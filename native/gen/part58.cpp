#include "game.hpp"
// function 10902
Value w82(const Call& c) { (void)c;     Value v_9266 = c[0]; 
return Value((num(v_9266) * 0.84));
}
// lean 18548
Value f154(Value folds3_9624, Value axles_9625, double W9_9626, double H7_9627, double s2_9628, double x02_9629, Value high4_9630) { Globals& G = *now_; 
Value E2_9631 = ({ const Value t2059[] = {Value((W9_9626 * H7_9627))}; construct(global(NM(205), SITE(939)), t2059, uint32_t(1)); });
if (!truthy(({ Value t2061; t2061 = ({ const Value t2062 = folds3_9624; if (t2062.none()) goto L2060; lengthOf(t2062, SITE(940)); }); L2060: t2061; }))) {
return E2_9631;
}
Value all6_9632 = ({ const Value t2065 = ({ const Value t2063 = folds3_9624; ({ const Value t2064[] = {Value(function(w155, "", 1, {}, 2))}; invoke(t2063, NM(206), SITE(941), t2064, uint32_t(1)); }); }); ({ const Value t2066[] = {Value(function(w157, "", 2, {}, 2))}; invoke(t2065, NM(78), SITE(942), t2066, uint32_t(1)); }); }); Value one11_9633 = Value(array());
for (Walk t2067(all6_9632); t2067.next();) { Value f3_9638 = t2067.now();
{
const Value t2068 = listOf(element(get(f3_9638, NM(207), SITE(943)), 0.0)); Value x_9639 = element(t2068, 0.0); Value y_9640 = element(t2068, 1.0); Value g_9641 = ({ const Value t2069 = one11_9633; ({ const Value t2070[] = {Value(function(w158, "", 1, {f3_9638, x_9639, y_9640}, 2))}; invoke(t2069, NM(208), SITE(944), t2070, uint32_t(1)); }); });
if (truthy(g_9641)) {
{
(void)({ const Value t2074 = ({ Arr* t2071 = array(2); spread(t2071, ({ const Value t2072 = get(g_9641, NM(207), SITE(945)); ({ const Value t2073[] = {Value(function(w159, "", 1, {x_9639}, 2))}; invoke(t2072, NM(70), SITE(946), t2073, uint32_t(1)); }); })); spread(t2071, get(f3_9638, NM(207), SITE(947))); Value{t2071}; }); set(g_9641, NM(207), t2074, SITE(948)); t2074; });
(void)({ const double t2076 = (num(({ Value t2075 = get(g_9641, NM(152), SITE(949)); add(t2075, get(f3_9638, NM(152), SITE(950))); })) / 2.0); set(g_9641, NM(152), Value(t2076), SITE(951)); t2076; });
}
} else {
(void)({ const Value t2077 = one11_9633; ({ const Value t2078[] = {({ Obj* t2079 = object(1); copyInto(t2079, f3_9638); Value{t2079}; })}; invoke(t2077, NM(2), SITE(952), t2078, uint32_t(1)); }); });
}
}
}
for (Walk t2080(one11_9633); t2080.next();) { const Value t2081 = t2080.now(); needObject(t2081); Value L5_9644 = get(t2081, NM(207), SITE(953)); Value k_9645 = get(t2081, NM(152), SITE(954)); Value arch4_9646 = get(t2081, NM(209), SITE(955));
{
if (less(lengthOf(L5_9644, SITE(956)), Value(2.0), 0)) {
continue;
}
Value xs_9647 = ({ const Value t2082 = L5_9644; ({ const Value t2083[] = {Value(function(w160, "", 1, {}, 2))}; invoke(t2082, NM(16), SITE(957), t2083, uint32_t(1)); }); }); double lo_9648 = num(({ const Value t2084 = global(NM(14), SITE(958)); ({ Arr* t2085 = array(1); spread(t2085, xs_9647); const Value t2085r = invoke(t2084, NM(134), SITE(959), t2085->a, uint32_t(t2085->n)); keep(t2085); t2085r; }); })); double hi_9649 = num(({ const Value t2086 = global(NM(14), SITE(960)); ({ Arr* t2087 = array(1); spread(t2087, xs_9647); const Value t2087r = invoke(t2086, NM(130), SITE(961), t2087->a, uint32_t(t2087->n)); keep(t2087); t2087r; }); })); double fade_9650 = ({ const double t2088 = Jmin(16.0, ((hi_9649 - lo_9648) * 0.3)); truthy(t2088) ? t2088 : 1.0; }); Value best2_9651 = ({ const Value t2090 = ({ const Value t2089[] = {Value((W9_9626 * H7_9627))}; construct(global(NM(205), SITE(962)), t2089, uint32_t(1)); }); ({ const Value t2091[] = {Value(0.0)}; invoke(t2090, NM(204), SITE(963), t2091, uint32_t(1)); }); }); Value D11_9652 = ({ const Value t2093 = ({ const Value t2092[] = {Value((W9_9626 * H7_9627))}; construct(global(NM(205), SITE(964)), t2092, uint32_t(1)); }); ({ const Value t2094[] = {Value(1000000000.0)}; invoke(t2093, NM(204), SITE(965), t2094, uint32_t(1)); }); });
{ double n3_9654 = 1.0;
for (; ({ double t2096 = n3_9654; less(Value(t2096), lengthOf(L5_9644, SITE(966)), 0); }); (n3_9654 = (n3_9654 + 1.0))) {
{
const Value t2097 = listOf(element(L5_9644, (n3_9654 - 1.0))); Value a2_9655 = element(t2097, 0.0); Value b_9656 = element(t2097, 1.0); const Value t2098 = listOf(element(L5_9644, n3_9654)); Value c2_9657 = element(t2098, 0.0); Value d_9658 = element(t2098, 1.0);
if (({ Value t2099 = a2_9655; less(t2099, c2_9657, 1); })) {
(void)({ const Value t2100 = listed({c2_9657, d_9658, a2_9655, b_9656}); const Value t2101 = listOf(t2100); a2_9655 = element(t2101, 0.0); b_9656 = element(t2101, 1.0); c2_9657 = element(t2101, 2.0); d_9658 = element(t2101, 3.0); t2100; });
}
double w_9659 = ({ Value t2102 = c2_9657; (num(t2102) - num(a2_9655)); });
if ((w_9659 < 0.02)) {
continue;
}
double cos13_9660 = (w_9659 / Jhypot(w_9659, ({ Value t2103 = d_9658; (num(t2103) - num(b_9656)); })));
if ((cos13_9660 < 0.3)) {
continue;
}
{ double X_9661 = Jmax(0.0, std::ceil(((num(a2_9655) - x02_9629) * s2_9628)));
for (; ({ double t2105 = X_9661; (t2105 <= Jmin((W9_9626 - 1.0), std::floor(((num(c2_9657) - x02_9629) * s2_9628)))); }); (X_9661 = (X_9661 + 1.0))) {
{
double x_9662 = (x02_9629 + (X_9661 / s2_9628)); Value y_9663 = ({ Value t2108 = b_9656; add(t2108, Value((({ double t2107 = ({ Value t2106 = d_9658; (num(t2106) - num(b_9656)); }); (t2107 * (x_9662 - num(a2_9655))); }) / w_9659))); });
double K2_9664 = ({ double t2114 = ({ double t2112 = ({ double t2110 = (num(k_9645) * G.HOW2_602); (t2110 * num(({ const Value t2109[] = {Value(((cos13_9660 - 0.3) / 0.5))}; call(G.soft_604, undefined, t2109, uint32_t(1)); }))); }); (t2112 * num(({ const Value t2111[] = {Value(((x_9662 - lo_9648) / fade_9650))}; call(G.soft_604, undefined, t2111, uint32_t(1)); }))); }); (t2114 * num(({ const Value t2113[] = {Value(((hi_9649 - x_9662) / fade_9650))}; call(G.soft_604, undefined, t2113, uint32_t(1)); }))); });
if (truthy(arch4_9646)) {
for (Walk t2115(axles_9625); t2115.next();) { const Value t2116 = listOf(t2115.now()); Value wx_9667 = element(t2116, 0.0); Value r4_9668 = element(t2116, 2.0);
{
double q2_9669 = (std::fabs((x_9662 - num(wx_9667))) / num(r4_9668));
if ((q2_9669 < 1.25)) {
(void)(K2_9664 = ({ double t2118 = K2_9664; (t2118 * (1.0 - (2.0 * num(({ const Value t2117[] = {Value(((1.25 - q2_9669) / 0.25))}; call(G.soft_604, undefined, t2117, uint32_t(1)); }))))); }));
}
}
}
}
double y02_9665 = Jmax(0.0, std::floor((((num(high4_9630) - num(y_9663)) - 30.0) * s2_9628))); double y12_9666 = Jmin((H7_9627 - 1.0), std::ceil((((num(high4_9630) - num(y_9663)) + 30.0) * s2_9628)));
{ double Y_9670 = y02_9665;
for (; (Y_9670 <= y12_9666); (Y_9670 = (Y_9670 + 1.0))) {
{
double e_9671 = (((num(high4_9630) - (Y_9670 / s2_9628)) - num(y_9663)) * cos13_9660); double m3_9672 = std::fabs(e_9671); double at19_9673 = ({ double t2120 = (Y_9670 * W9_9626); (t2120 + X_9661); });
if (less(Value(m3_9672), element(D11_9652, at19_9673), 0)) {
{
(void)({ const double t2121 = m3_9672; put(D11_9652, Value(at19_9673), Value(t2121)); t2121; });
(void)({ const double t2125 = ({ double t2124 = ({ double t2122 = (K2_9664 * std::tanh((e_9671 / 0.55))); (t2122 * std::exp(((-m3_9672) / G.REACH_603))); }); (t2124 * num(({ const Value t2123[] = {Value(((30.0 - m3_9672) / 12.0))}; call(G.soft_604, undefined, t2123, uint32_t(1)); }))); }); put(best2_9651, Value(at19_9673), Value(t2125)); t2125; });
}
}
}
} }
}
} }
}
} }
{ double n3_9674 = 0.0;
for (; ({ double t2127 = n3_9674; less(Value(t2127), lengthOf(E2_9631, SITE(967)), 0); }); (n3_9674 = (n3_9674 + 1.0))) {
(void)({ const Value t2128 = E2_9631; const Value t2129 = Value(n3_9674); const Value t2130 = element(t2128, t2129); const Value t2131 = add(t2130, element(best2_9651, n3_9674)); put(t2128, t2129, t2131); t2131; });
} }
}
}
return E2_9631;
}
// shape2 19379
Value f171(Value i_9789, Value d_9790, Value p_9791, Value foot8_9792, double s2_9793, Value now4_9794, Value gloss_9795) { Globals& G = *now_; 
Value key7_9796 = ({ Value t2287 = add(add(i_9789, TX(67)), Value(s2_9793)); add(t2287, (truthy(gloss_9795) ? TX(199) : TX(2))); });
Value m3_9797 = ({ const Value t2288 = G.kept3_617; ({ const Value t2289[] = {key7_9796}; invoke(t2288, NM(75), SITE(1059), t2289, uint32_t(1)); }); });
if (truthy(m3_9797)) {
{
(void)({ const Value t2290 = G.kept3_617; ({ const Value t2291[] = {key7_9796}; invoke(t2290, NM(115), SITE(1060), t2291, uint32_t(1)); }); });
(void)({ const Value t2292 = G.kept3_617; ({ const Value t2293[] = {key7_9796, m3_9797}; invoke(t2292, NM(76), SITE(1061), t2293, uint32_t(2)); }); });
(void)({ const double t2296 = (truthy(get(m3_9797, NM(81), SITE(1065))) ? Jmin(1.0, (({ Value t2295 = ({ const Value t2294 = global(NM(218), SITE(1062)); invoke(t2294, NM(219), SITE(1063), nullptr, uint32_t(0)); }); (num(t2295) - num(get(m3_9797, NM(81), SITE(1064)))); }) / 450.0)) : 1.0); set(m3_9797, NM(220), Value(t2296), SITE(1066)); t2296; });
return m3_9797;
}
}
if ((equal(m3_9797, null) || equal(Value(kindOf(globalOr(NM(5)))), TX(0)))) {
return null;
}
Value make6_9798 = Value(function(w172, "make6", 1, {d_9790, p_9791, foot8_9792, Value(s2_9793), gloss_9795, key7_9796}, 2));
if (truthy(now4_9794)) {
return f172(Value(false), d_9790, p_9791, foot8_9792, s2_9793, gloss_9795, key7_9796);
}
if (!truthy(({ const Value t2297 = G.queue_618; ({ const Value t2298[] = {Value(function(w173, "", 1, {key7_9796}, 2))}; invoke(t2297, NM(73), SITE(1067), t2298, uint32_t(1)); }); }))) {
(void)({ const Value t2299 = G.queue_618; ({ const Value t2300[] = {made(SHAPE(14), {key7_9796, make6_9798})}; invoke(t2299, NM(2), SITE(1068), t2300, uint32_t(1)); }); });
}
if (!G.busy_622) {
{
(void)(G.busy_622 = true);
(void)({ const Value t2301[] = {G.next_7293, Value(40.0)}; call(global(NM(223), SITE(1069)), undefined, t2301, uint32_t(2)); });
}
}
return null;
}
// ball4 19916
Value f211(Value R6_10157, Value m3_10158, Value E2_10159, Value A4_10160, Value col_10161, Value keep4_10162, Value o_10147, Value M7_10151, Value face7_10146, Value J4_10145, double ca_10149, double sa_10150) { 

{ double e_10170 = 0.0;
for (; ({ double t2904 = e_10170; (t2904 < (num(lengthOf(E2_10159, SITE(1373))) - 1.0)); }); (e_10170 = (e_10170 + 1.0))) {
{ double g_10171 = 0.0;
for (; ({ double t2906 = g_10171; less(Value(t2906), lengthOf(A4_10160, SITE(1374)), 0); }); (g_10171 = (g_10171 + 1.0))) {
{
double mid6_10172 = (num(({ Value t2908 = element(A4_10160, g_10171); add(t2908, ({ const Value t2907 = element(A4_10160, (g_10171 + 1.0)); !t2907.none() ? t2907 : Value(360.0); })); })) / 2.0); double h4_10173 = ((mid6_10172 > 180.0) ? (mid6_10172 - 360.0) : mid6_10172); double v_10174 = (num(({ Value t2909 = element(E2_10159, e_10170); add(t2909, element(E2_10159, (e_10170 + 1.0))); })) / 2.0);
if (truthy(({ const Value t2911 = keep4_10162; !truthy(t2911) ? t2911 : Value(!truthy(({ const Value t2910[] = {Value(h4_10173), Value(v_10174)}; call(keep4_10162, undefined, t2910, uint32_t(2)); }))); }))) {
continue;
}
Value p_10175 = ({ double t2912 = e_10170; f212(t2912, g_10171, E2_10159, A4_10160, o_10147, M7_10151, m3_10158, R6_10157, J4_10145, ca_10149, sa_10150); }); Value q2_10176 = ({ double t2913 = (e_10170 + 1.0); f212(t2913, g_10171, E2_10159, A4_10160, o_10147, M7_10151, m3_10158, R6_10157, J4_10145, ca_10149, sa_10150); }); Value r4_10177 = ({ double t2914 = (e_10170 + 1.0); f212(t2914, (g_10171 + 1.0), E2_10159, A4_10160, o_10147, M7_10151, m3_10158, R6_10157, J4_10145, ca_10149, sa_10150); }); Value s2_10178 = ({ double t2915 = e_10170; f212(t2915, (g_10171 + 1.0), E2_10159, A4_10160, o_10147, M7_10151, m3_10158, R6_10157, J4_10145, ca_10149, sa_10150); }); Value k_10179 = ({ const Value t2916[] = {Value(h4_10173), Value(v_10174)}; call(col_10161, undefined, t2916, uint32_t(2)); });
(void)({ const Value t2917[] = {element(p_10175, 0.0), element(q2_10176, 0.0), element(r4_10177, 0.0), element(p_10175, 1.0), element(q2_10176, 1.0), element(r4_10177, 1.0), k_10179}; call(face7_10146, undefined, t2917, uint32_t(7)); });
(void)({ const Value t2918[] = {element(p_10175, 0.0), element(r4_10177, 0.0), element(s2_10178, 0.0), element(p_10175, 1.0), element(r4_10177, 1.0), element(s2_10178, 1.0), k_10179}; call(face7_10146, undefined, t2918, uint32_t(7)); });
}
} }
} }
return undefined;
}
// function 19934
Value w217(const Call& c) { (void)c;      
return TX(209);
}
// plate2 20285
Value f233(Value c2_10299, Value q2_10300, Value A3_10301, Value tone3_10302) { 
const Value t3194 = listOf(get(q2_10300, NM(8), SITE(1570))); Value y02_10303 = element(t3194, 0.0); Value y12_10304 = element(t3194, 1.0); Value g_10305 = ({ const Value t3195 = c2_10299; ({ const Value t3196[] = {Value(0.0), y12_10304, Value(0.0), y02_10303}; invoke(t3195, NM(301), SITE(1571), t3196, uint32_t(4)); }); });
for (Walk t3197(listed({listed({Value(0.0), TX(235)}), listed({Value(0.3), TX(236)}), listed({Value(0.5), TX(237)}), listed({Value(0.6), TX(238)}), listed({Value(0.78), TX(239)}), listed({Value(1.0), TX(240)})})); t3197.next();) { const Value t3198 = listOf(t3197.now()); Value t_10306 = element(t3198, 0.0); Value n3_10307 = element(t3198, 1.0);
(void)({ const Value t3199 = g_10305; ({ const Value t3200[] = {t_10306, ({ const Value t3201[] = {n3_10307}; call(tone3_10302, undefined, t3201, uint32_t(1)); })}; invoke(t3199, NM(45), SITE(1572), t3200, uint32_t(2)); }); });
}
(void)({ const Value t3202 = A3_10301; set(c2_10299, NM(30), t3202, SITE(1573)); t3202; });
(void)({ const Value t3203 = g_10305; set(c2_10299, NM(27), t3203, SITE(1574)); t3203; });
(void)({ const Value t3204 = c2_10299; ({ const Value t3205[] = {get(q2_10300, NM(124), SITE(1575))}; invoke(t3204, NM(204), SITE(1576), t3205, uint32_t(1)); }); });
return undefined;
}
// f3 23428
Value f240(double u_10374, double v_10375, Value x_10363, double c2_10370, double d_10371, Value y_10364) { 
return listed({Value((num(add(x_10363, Value((u_10374 * c2_10370)))) - (v_10375 * d_10371))), add(add(y_10364, Value((u_10374 * d_10371))), Value((v_10375 * c2_10370)))});
}
// function 23900
Value w288(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10690 = c.fn->held_()[0];  Value q2_10706 = c[0]; 
Value P15_10707 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10707, get(q2_10706, NM(314), SITE(2048)), ax2_10690, undefined);
Value n3_10708 = ({ const Value t3957 = get(P15_10707, NM(292), SITE(2049)); invoke(t3957, NM(212), SITE(2050), nullptr, uint32_t(0)); }); Value X_10709 = ({ const Value t3958 = n3_10708; ({ const Value t3959[] = {Value(function(w289, "", 1, {}, 2))}; invoke(t3958, NM(16), SITE(2051), t3959, uint32_t(1)); }); }); Value Y_10710 = ({ const Value t3960 = n3_10708; ({ const Value t3961[] = {Value(function(w290, "", 1, {}, 2))}; invoke(t3960, NM(16), SITE(2052), t3961, uint32_t(1)); }); }); Value b_10711 = listed({({ const Value t3962 = global(NM(14), SITE(2053)); ({ Arr* t3963 = array(1); spread(t3963, X_10709); const Value t3963r = invoke(t3962, NM(134), SITE(2054), t3963->a, uint32_t(t3963->n)); keep(t3963); t3963r; }); }), ({ const Value t3964 = global(NM(14), SITE(2055)); ({ Arr* t3965 = array(1); spread(t3965, Y_10710); const Value t3965r = invoke(t3964, NM(134), SITE(2056), t3965->a, uint32_t(t3965->n)); keep(t3965); t3965r; }); }), ({ const Value t3966 = global(NM(14), SITE(2057)); ({ Arr* t3967 = array(1); spread(t3967, X_10709); const Value t3967r = invoke(t3966, NM(130), SITE(2058), t3967->a, uint32_t(t3967->n)); keep(t3967); t3967r; }); }), ({ const Value t3968 = global(NM(14), SITE(2059)); ({ Arr* t3969 = array(1); spread(t3969, Y_10710); const Value t3969r = invoke(t3968, NM(130), SITE(2060), t3969->a, uint32_t(t3969->n)); keep(t3969); t3969r; }); })}); Value p_10712 = f283(get(q2_10706, NM(314), SITE(2061)), ax2_10690); Value o_10713 = ({ const Value t3970[] = {p_10712}; construct(global(NM(274), SITE(2062)), t3970, uint32_t(1)); });
(void)({ const Value t3971 = o_10713; ({ const Value t3972[] = {Value((num(element(b_10711, 0.0)) - 60.0)), Value((num(element(b_10711, 1.0)) - 60.0)), Value((({ Value t3973 = element(b_10711, 2.0); (num(t3973) - num(element(b_10711, 0.0))); }) + 120.0)), Value((({ Value t3974 = element(b_10711, 3.0); (num(t3974) - num(element(b_10711, 1.0))); }) + 120.0))}; invoke(t3971, NM(120), SITE(2063), t3972, uint32_t(4)); }); });
return ({ Obj* t3975 = object(4); copyInto(t3975, q2_10706); t3975->put(NM(124), p_10712); t3975->put(NM(171), o_10713); t3975->put(NM(129), b_10711); Value{t3975}; });
}
// dots3 24924
Value f349(double n3_11078, double R6_11079, double h4_11080, Value c2_11081, double off3_11082, Value ctx_10745, Value tone3_10763, Value base11_10773, Value blur3_11069) { Globals& G = *now_; if (missing(off3_11082)) off3_11082 = 0.0; 
(void)({ const Value t5403 = ctx_10745; invoke(t5403, NM(119), SITE(3230), nullptr, uint32_t(0)); });
{ double k2_11083 = 0.0;
for (; (k2_11083 < n3_11078); (k2_11083 = (k2_11083 + 1.0))) {
{
double t_11084 = (({ double t5405 = (k2_11083 + off3_11082); (t5405 * G.TAU6_678); }) / n3_11078);
(void)({ const Value t5406 = ctx_10745; ({ const Value t5407[] = {Value(((R6_11079 * std::cos(t_11084)) + h4_11080)), Value((R6_11079 * std::sin(t_11084)))}; invoke(t5406, NM(326), SITE(3231), t5407, uint32_t(2)); }); });
(void)({ const Value t5408 = ctx_10745; ({ const Value t5409[] = {Value((R6_11079 * std::cos(t_11084))), Value((R6_11079 * std::sin(t_11084))), Value(h4_11080), Value(0.0), Value(G.TAU6_678)}; invoke(t5408, NM(275), SITE(3232), t5409, uint32_t(5)); }); });
}
} }
(void)({ const Value t5411 = ({ const Value t5410[] = {c2_11081}; call(tone3_10763, undefined, t5410, uint32_t(1)); }); set(ctx_10745, NM(27), t5411, SITE(3233)); t5411; });
(void)({ const double t5412 = (num(base11_10773) * (1.0 - (num(blur3_11069) * 0.8))); set(ctx_10745, NM(30), Value(t5412), SITE(3234)); t5412; });
(void)({ const Value t5413 = ctx_10745; invoke(t5413, NM(204), SITE(3235), nullptr, uint32_t(0)); });
(void)({ const Value t5414 = base11_10773; set(ctx_10745, NM(30), t5414, SITE(3236)); t5414; });
return undefined;
}
// wheel6 24956
Value f351(Value w_11085, Value n3_11086, Value o_10750, Value ctx_10745, Value roll6_10772, Value dir_10754, Value p_10753, Value lv_10758, double W9_10770, double u_10771, Value base11_10773, Value P15_10762, Value rubber2_10785, Value ink2_10764, Value tone3_10763, double fin2_10760, Value a2_10751, bool bare6_10761, bool tiny_10769) { Globals& G = *now_; 
if (truthy(({ const bool t5419 = (less(n3_11086, Value(0.0), 1) && equal(n3_11086, get(o_10750, NM(441), SITE(3238)))); t5419 ? Value(t5419) : ({ Value t5416; t5416 = ({ const Value t5417 = get(o_10750, NM(442), SITE(3239)); if (t5417.none()) goto L5415; ({ const Value t5418[] = {n3_11086}; invoke(t5417, NM(443), SITE(3240), t5418, uint32_t(1)); }); }); L5415: t5416; }); }))) {
return undefined;
}
bool burst_11087 = equal(n3_11086, get(o_10750, NM(212), SITE(3241))); double low9_11088 = (burst_11087 ? (Jmax(0.0, (({ Value t5420 = get(w_11085, NM(61), SITE(3242)); (num(t5420) - num(get(w_11085, NM(68), SITE(3243)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t5421 = ctx_10745; invoke(t5421, NM(35), SITE(3244), nullptr, uint32_t(0)); });
(void)({ const Value t5422 = ctx_10745; ({ const Value t5423[] = {Value((num(get(w_11085, NM(7), SITE(3245))) * 100.0)), Value(((num(get(w_11085, NM(61), SITE(3246))) * 100.0) - low9_11088))}; invoke(t5422, NM(187), SITE(3247), t5423, uint32_t(2)); }); });
double R6_11089 = (num(get(w_11085, NM(61), SITE(3248))) * 100.0); double r4_11090 = (num(get(w_11085, NM(68), SITE(3249))) * 100.0);
(void)({ const Value t5424 = ctx_10745; invoke(t5424, NM(119), SITE(3250), nullptr, uint32_t(0)); });
if (burst_11087) {
{
double N8_11101 = 26.0; double q2_11102 = (num((truthy(n3_11086) ? ({ const Value t5425 = get(o_10750, NM(444), SITE(3251)); !t5425.none() ? t5425 : roll6_10772; }) : roll6_10772)) * num(dir_10754)); double floor9_11103 = (low9_11088 - R6_11089);
{ double m3_11107 = 0.0;
for (; (m3_11107 < N8_11101); (m3_11107 = (m3_11107 + 1.0))) {
{
double e_11108 = ((-q2_11102) + (({ double t5427 = m3_11107; (t5427 * G.TAU6_678); }) / N8_11101)); double l2_11109 = (r4_11090 + ((R6_11089 - r4_11090) * ((Jmod(m3_11107, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f352(m3_11107))))));
(void)({ const Value t5428 = ctx_10745; ({ const Value t5429[] = {Value((std::cos(e_11108) * l2_11109)), Value(Jmax(floor9_11103, (std::sin(e_11108) * l2_11109)))}; invoke(t5428, NM(276), SITE(3252), t5429, uint32_t(2)); }); });
}
} }
(void)({ const Value t5430 = ctx_10745; invoke(t5430, NM(277), SITE(3253), nullptr, uint32_t(0)); });
(void)({ const Value t5431 = ctx_10745; ({ const Value t5432[] = {Value(((-r4_11090) * 1.02)), Value(floor9_11103)}; invoke(t5431, NM(326), SITE(3254), t5432, uint32_t(2)); }); });
(void)({ const Value t5433 = ctx_10745; ({ const Value t5434[] = {Value(((-r4_11090) * 1.06)), Value((floor9_11103 + 5.5)), Value(((-r4_11090) * 0.7)), Value((floor9_11103 + 6.0))}; invoke(t5433, NM(327), SITE(3255), t5434, uint32_t(4)); }); });
(void)({ const Value t5435 = ctx_10745; ({ const Value t5436[] = {Value((r4_11090 * 0.7)), Value((floor9_11103 + 6.0))}; invoke(t5435, NM(276), SITE(3256), t5436, uint32_t(2)); }); });
(void)({ const Value t5437 = ctx_10745; ({ const Value t5438[] = {Value((r4_11090 * 1.06)), Value((floor9_11103 + 5.5)), Value((r4_11090 * 1.02)), Value(floor9_11103)}; invoke(t5437, NM(327), SITE(3257), t5438, uint32_t(4)); }); });
(void)({ const Value t5439 = ctx_10745; invoke(t5439, NM(277), SITE(3258), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t5441 = ({ const Value t5440 = get(element(get(p_10753, NM(367), SITE(3259)), n3_11086), NM(346), SITE(3260)); !truthy(t5440) ? t5440 : Value(equal(get(w_11085, NM(83), SITE(3261)), TX(442))); }); !truthy(t5441) ? t5441 : lv_10758; }))) {
{
(void)({ const Value t5442 = ctx_10745; invoke(t5442, NM(35), SITE(3262), nullptr, uint32_t(0)); });
(void)({ const Value t5443 = ctx_10745; ({ const Value t5444[] = {Value(((-num(roll6_10772)) * num(dir_10754)))}; invoke(t5443, NM(279), SITE(3263), t5444, uint32_t(1)); }); });
(void)({ const Value t5445[] = {ctx_10745, Value(R6_11089)}; call(G.knobs_705, undefined, t5445, uint32_t(2)); });
(void)({ const Value t5446 = ctx_10745; invoke(t5446, NM(40), SITE(3264), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t5447 = ctx_10745; ({ const Value t5448[] = {Value(0.0), Value(0.0), Value(Jmax(r4_11090, (R6_11089 - ((W9_10770 / u_10771) / 2.0)))), Value(0.0), Value(G.TAU6_678)}; invoke(t5447, NM(275), SITE(3265), t5448, uint32_t(5)); }); });
}
}
Value see3_11091 = get(element(get(p_10753, NM(367), SITE(3266)), n3_11086), NM(346), SITE(3267));
if (truthy(see3_11091)) {
{
(void)({ const Value t5449 = ctx_10745; ({ const Value t5450[] = {Value((r4_11090 - 0.4)), Value(0.0)}; invoke(t5449, NM(326), SITE(3268), t5450, uint32_t(2)); }); });
(void)({ const Value t5451 = ctx_10745; ({ const Value t5452[] = {Value(0.0), Value(0.0), Value((r4_11090 - 0.4)), Value(0.0), Value(G.TAU6_678)}; invoke(t5451, NM(275), SITE(3269), t5452, uint32_t(5)); }); });
}
}
(void)({ const Value t5453 = G.TYRE_682; set(ctx_10745, NM(27), t5453, SITE(3270)); t5453; });
(void)({ const Value t5454 = base11_10773; set(ctx_10745, NM(30), t5454, SITE(3271)); t5454; });
(void)({ const Value t5455 = ctx_10745; ({ const Value t5456[] = {(truthy(see3_11091) ? TX(194) : TX(443))}; invoke(t5455, NM(204), SITE(3272), t5456, uint32_t(1)); }); });
(void)({ const Value t5458 = (truthy(P15_10762) ? ({ const Value t5457[] = {Value(R6_11089)}; call(rubber2_10785, undefined, t5457, uint32_t(1)); }) : ink2_10764); set(ctx_10745, NM(289), t5458, SITE(3273)); t5458; });
(void)f303(Value((W9_10770 * 0.85)), Value(0.8), u_10771, ctx_10745, base11_10773);
(void)({ const Value t5459 = ctx_10745; invoke(t5459, NM(291), SITE(3274), nullptr, uint32_t(0)); });
(void)({ const Value t5462 = (truthy(P15_10762) ? ({ const Value t5460[] = {({ const Value t5461[] = {get(P15_10762, NM(68), SITE(3275)), TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5461, uint32_t(3)); })}; call(tone3_10763, undefined, t5460, uint32_t(1)); }) : ink2_10764); set(ctx_10745, NM(289), t5462, SITE(3276)); t5462; });
if (truthy(({ const Value t5465 = ({ const Value t5464 = ({ const Value t5463 = P15_10762; !truthy(t5463) ? t5463 : lv_10758; }); !truthy(t5464) ? t5464 : Value(!burst_11087); }); !truthy(t5465) ? t5465 : Value(((R6_11089 - r4_11090) > 2.0)); }))) {
{
Value g_11110 = ({ const Value t5466 = ctx_10745; ({ const Value t5467[] = {Value(0.0), Value(0.0), Value(r4_11090), Value(0.0), Value(0.0), Value(R6_11089)}; invoke(t5466, NM(44), SITE(3277), t5467, uint32_t(6)); }); });
for (Walk t5468(listed({listed({Value(0.0), TX(444)}), listed({Value(0.12), TX(414)}), listed({Value(0.42), TX(445)}), listed({Value(0.66), TX(446)}), listed({Value(0.8), TX(447)}), listed({Value(0.9), TX(448)}), listed({Value(1.0), TX(404)})})); t5468.next();) { const Value t5469 = listOf(t5468.now()); Value t_11111 = element(t5469, 0.0); Value h4_11112 = element(t5469, 1.0);
(void)({ const Value t5470 = g_11110; ({ const Value t5471[] = {t_11111, ({ const Value t5472[] = {h4_11112}; call(tone3_10763, undefined, t5472, uint32_t(1)); })}; invoke(t5470, NM(45), SITE(3278), t5471, uint32_t(2)); }); });
}
(void)({ const Value t5473 = ctx_10745; invoke(t5473, NM(119), SITE(3279), nullptr, uint32_t(0)); });
(void)({ const Value t5474 = ctx_10745; ({ const Value t5475[] = {Value(0.0), Value(0.0), Value((R6_11089 - 0.4)), Value(0.0), Value(G.TAU6_678)}; invoke(t5474, NM(275), SITE(3280), t5475, uint32_t(5)); }); });
(void)({ const Value t5476 = ctx_10745; ({ const Value t5477[] = {Value(r4_11090), Value(0.0)}; invoke(t5476, NM(326), SITE(3281), t5477, uint32_t(2)); }); });
(void)({ const Value t5478 = ctx_10745; ({ const Value t5479[] = {Value(0.0), Value(0.0), Value(r4_11090), Value(0.0), Value(G.TAU6_678)}; invoke(t5478, NM(275), SITE(3282), t5479, uint32_t(5)); }); });
(void)({ const double t5481 = ({ double t5480 = (num(base11_10773) * (equal(lv_10758, Value(2.0)) ? 1.0 : 0.8)); (t5480 * (truthy(see3_11091) ? 0.8 : 1.0)); }); set(ctx_10745, NM(30), Value(t5481), SITE(3283)); t5481; });
(void)({ const Value t5482 = g_11110; set(ctx_10745, NM(27), t5482, SITE(3284)); t5482; });
(void)({ const Value t5483 = ctx_10745; ({ const Value t5484[] = {TX(194)}; invoke(t5483, NM(204), SITE(3285), t5484, uint32_t(1)); }); });
if (equal(lv_10758, Value(2.0))) {
{
(void)({ const Value t5485 = ctx_10745; invoke(t5485, NM(119), SITE(3286), nullptr, uint32_t(0)); });
(void)({ const Value t5486 = ctx_10745; ({ const Value t5487[] = {Value(0.0), Value(0.0), Value((r4_11090 + ((R6_11089 - r4_11090) * 0.72))), Value(0.0), Value(G.TAU6_678)}; invoke(t5486, NM(275), SITE(3287), t5487, uint32_t(5)); }); });
(void)f303(Value(0.7), Value((0.3 * fin2_10760)), u_10771, ctx_10745, base11_10773);
(void)({ const Value t5489 = ({ const Value t5488[] = {TX(449)}; call(tone3_10763, undefined, t5488, uint32_t(1)); }); set(ctx_10745, NM(289), t5489, SITE(3288)); t5489; });
(void)({ const Value t5490 = ctx_10745; invoke(t5490, NM(291), SITE(3289), nullptr, uint32_t(0)); });
(void)({ const Value t5493 = ({ const Value t5491[] = {({ const Value t5492[] = {get(P15_10762, NM(68), SITE(3290)), TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5492, uint32_t(3)); })}; call(tone3_10763, undefined, t5491, uint32_t(1)); }); set(ctx_10745, NM(289), t5493, SITE(3291)); t5493; });
}
}
}
}
if (truthy(({ const Value t5495 = ({ const bool t5494 = equal(get(w_11085, NM(83), SITE(3292)), TX(92)); !t5494 ? Value(t5494) : P15_10762; }); !truthy(t5495) ? t5495 : Value(!burst_11087); }))) {
{
(void)({ const Value t5496 = ctx_10745; invoke(t5496, NM(119), SITE(3293), nullptr, uint32_t(0)); });
(void)({ const Value t5497 = ctx_10745; ({ const Value t5498[] = {Value(0.0), Value(0.0), Value((((R6_11089 * 0.86) + r4_11090) / 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t5497, NM(275), SITE(3294), t5498, uint32_t(5)); }); });
(void)({ const double t5499 = ((R6_11089 * 0.86) - r4_11090); set(ctx_10745, NM(290), Value(t5499), SITE(3295)); t5499; });
(void)({ const Value t5500 = base11_10773; set(ctx_10745, NM(30), t5500, SITE(3296)); t5500; });
(void)({ const Value t5502 = ({ const Value t5501[] = {TX(450)}; call(tone3_10763, undefined, t5501, uint32_t(1)); }); set(ctx_10745, NM(289), t5502, SITE(3297)); t5502; });
(void)({ const Value t5503 = ctx_10745; invoke(t5503, NM(291), SITE(3298), nullptr, uint32_t(0)); });
(void)({ const Value t5506 = ({ const Value t5504[] = {({ const Value t5505[] = {get(P15_10762, NM(68), SITE(3299)), TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5505, uint32_t(3)); })}; call(tone3_10763, undefined, t5504, uint32_t(1)); }); set(ctx_10745, NM(289), t5506, SITE(3300)); t5506; });
}
} else {
if (truthy(({ const Value t5508 = ({ const bool t5507 = equal(get(w_11085, NM(83), SITE(3301)), TX(92)); !t5507 ? Value(t5507) : lv_10758; }); !truthy(t5508) ? t5508 : Value(!burst_11087); }))) {
{
(void)({ const Value t5509 = ctx_10745; invoke(t5509, NM(119), SITE(3302), nullptr, uint32_t(0)); });
(void)({ const Value t5510 = ctx_10745; ({ const Value t5511[] = {Value(0.0), Value(0.0), Value((((R6_11089 * 0.86) + r4_11090) / 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t5510, NM(275), SITE(3303), t5511, uint32_t(5)); }); });
(void)({ const double t5512 = ((R6_11089 * 0.86) - r4_11090); set(ctx_10745, NM(290), Value(t5512), SITE(3304)); t5512; });
(void)({ const double t5513 = (num(base11_10773) * 0.2); set(ctx_10745, NM(30), Value(t5513), SITE(3305)); t5513; });
(void)({ const Value t5514 = ctx_10745; invoke(t5514, NM(291), SITE(3306), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t5517 = ({ const Value t5516 = ({ const bool t5515 = equal(get(w_11085, NM(83), SITE(3307)), TX(442)); !t5515 ? Value(t5515) : lv_10758; }); !truthy(t5516) ? t5516 : Value(!burst_11087); }); !truthy(t5517) ? t5517 : Value(!truthy(see3_11091)); }))) {
{
(void)({ const Value t5518 = ctx_10745; invoke(t5518, NM(35), SITE(3308), nullptr, uint32_t(0)); });
(void)({ const Value t5519 = ctx_10745; ({ const Value t5520[] = {Value(((-num(roll6_10772)) * num(dir_10754)))}; invoke(t5519, NM(279), SITE(3309), t5520, uint32_t(1)); }); });
(void)({ const Value t5521 = ctx_10745; invoke(t5521, NM(119), SITE(3310), nullptr, uint32_t(0)); });
(void)({ const Value t5522 = ctx_10745; ({ const Value t5523[] = {Value(0.0), Value(0.0), Value((R6_11089 - 1.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t5522, NM(275), SITE(3311), t5523, uint32_t(5)); }); });
(void)({ const Value t5524 = ctx_10745; ({ const Value t5525[] = {listed({Value(2.2), Value(3.4)})}; invoke(t5524, NM(445), SITE(3312), t5525, uint32_t(1)); }); });
(void)({ const double t5526 = 2.6; set(ctx_10745, NM(290), Value(t5526), SITE(3313)); t5526; });
(void)({ const Value t5527 = TX(241); set(ctx_10745, NM(325), t5527, SITE(3314)); t5527; });
(void)({ const double t5528 = (num(base11_10773) * 0.45); set(ctx_10745, NM(30), Value(t5528), SITE(3315)); t5528; });
(void)({ const Value t5529 = ctx_10745; invoke(t5529, NM(291), SITE(3316), nullptr, uint32_t(0)); });
(void)({ const Value t5530 = ctx_10745; invoke(t5530, NM(40), SITE(3317), nullptr, uint32_t(0)); });
}
}
bool lead_11092 = (less(n3_11086, Value(0.0), 1) && equal(n3_11086, Value((num(lengthOf(get(a2_10751, NM(236), SITE(3318)), SITE(3319))) - 1.0)))); Value angle_11093 = ((lead_11092 && ({ Value t5532 = get(o_10750, NM(444), SITE(3324)); !equal(t5532, ({ 0.0; undefined; })); })) ? get(o_10750, NM(444), SITE(3320)) : Value(({ double t5531 = (num(roll6_10772) * num(get(element(get(a2_10751, NM(236), SITE(3321)), 0.0), NM(61), SITE(3322)))); (t5531 / num(get(w_11085, NM(61), SITE(3323)))); })));
(void)({ Value t5534; t5534 = ({ const Value t5535 = G.drawCar_7320; const Value t5536 = get(t5535, NM(446), SITE(3325)); if (t5536.none()) goto L5533; ({ const Value t5537[] = {n3_11086, angle_11093, (lead_11092 ? ({ const Value t5538 = get(o_10750, NM(447), SITE(3326)); !t5538.none() ? t5538 : get(o_10750, NM(448), SITE(3327)); }) : get(o_10750, NM(448), SITE(3328)))}; call(t5536, t5535, t5537, uint32_t(3)); }); }); L5533: t5534; });
(void)({ const Value t5539 = ctx_10745; ({ const Value t5540[] = {Value(((-num(angle_11093)) * num(dir_10754)))}; invoke(t5539, NM(279), SITE(3329), t5540, uint32_t(1)); }); });
if (truthy(({ const Value t5541 = see3_11091; !truthy(t5541) ? t5541 : P15_10762; }))) {
{
(void)({ Value t5544 = element(get(p_10753, NM(367), SITE(3330)), n3_11086); Value t5545 = ({ const Value t5543 = (lead_11092 ? ({ const Value t5542 = get(o_10750, NM(447), SITE(3331)); !t5542.none() ? t5542 : get(o_10750, NM(448), SITE(3332)); }) : get(o_10750, NM(448), SITE(3333))); truthy(t5543) ? t5543 : Value(0.0); }); f338(t5544, r4_11090, t5545, (num(angle_11093) * num(dir_10754)), ctx_10745, tone3_10763, u_10771, base11_10773, lv_10758, fin2_10760, P15_10762); });
(void)({ const Value t5546 = ctx_10745; invoke(t5546, NM(40), SITE(3334), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t5547 = ctx_10745; ({ const Value t5548[] = {Value(r4_11090), Value(r4_11090)}; invoke(t5547, NM(188), SITE(3335), t5548, uint32_t(2)); }); });
double l_11094 = (1.0 / (u_10771 * r4_11090)); Value metal_11095 = ({ const Value t5549 = P15_10762; !truthy(t5549) ? t5549 : (truthy(get(P15_10762, NM(110), SITE(3338))) ? get(P15_10762, NM(68), SITE(3336)) : get(P15_10762, NM(68), SITE(3337))); });
if (((r4_11090 * u_10771) > 1.6)) {
{
(void)({ const Value t5550 = ctx_10745; invoke(t5550, NM(119), SITE(3339), nullptr, uint32_t(0)); });
(void)({ const Value t5551 = ctx_10745; ({ const Value t5552[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5551, NM(275), SITE(3340), t5552, uint32_t(5)); }); });
(void)({ const double t5553 = ((equal(lv_10758, Value(2.0)) ? 0.9 : 0.8) * l_11094); set(ctx_10745, NM(290), Value(t5553), SITE(3341)); t5553; });
(void)({ const double t5554 = (num(base11_10773) * 0.7); set(ctx_10745, NM(30), Value(t5554), SITE(3342)); t5554; });
(void)({ const Value t5555 = ctx_10745; invoke(t5555, NM(291), SITE(3343), nullptr, uint32_t(0)); });
}
}
Value sp_11096 = element(get(p_10753, NM(367), SITE(3344)), n3_11086); bool fine2_11097 = (equal(lv_10758, Value(2.0)) || ((r4_11090 * u_10771) > G.NEAR_677));
if (truthy(({ const Value t5557 = ({ const Value t5556 = P15_10762; !truthy(t5556) ? t5556 : element(sp_11096, 2.0); }); !truthy(t5557) ? t5557 : Value(fine2_11097); }))) {
(void)f334(sp_11096, metal_11095, roll6_10772, dir_10754, base11_10773, ctx_10745, o_10750, tone3_10763, lv_10758, fin2_10760, P15_10762);
} else {
if (truthy(({ const Value t5559 = ({ const Value t5558 = P15_10762; !truthy(t5558) ? t5558 : Value(fine2_11097); }); !truthy(t5559) ? t5559 : get(sp_11096, NM(345), SITE(3345)); }))) {
(void)f331(sp_11096, metal_11095, l_11094, ({ const Value t5561 = (lead_11092 ? ({ const Value t5560 = get(o_10750, NM(447), SITE(3346)); !t5560.none() ? t5560 : get(o_10750, NM(448), SITE(3347)); }) : get(o_10750, NM(448), SITE(3348))); truthy(t5561) ? t5561 : Value(0.0); }), ctx_10745, tone3_10763, base11_10773, o_10750, roll6_10772, dir_10754);
} else {
if (truthy(({ const Value t5562 = P15_10762; !truthy(t5562) ? t5562 : Value(fine2_11097); }))) {
{
(void)({ const Value t5563 = ctx_10745; invoke(t5563, NM(119), SITE(3349), nullptr, uint32_t(0)); });
(void)({ const Value t5564 = ctx_10745; ({ const Value t5565[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5564, NM(275), SITE(3350), t5565, uint32_t(5)); }); });
(void)({ const Value t5568 = ({ const Value t5566[] = {({ const Value t5567[] = {TX(451), metal_11095, Value(0.16)}; call(G.mix4_712, undefined, t5567, uint32_t(3)); })}; call(tone3_10763, undefined, t5566, uint32_t(1)); }); set(ctx_10745, NM(27), t5568, SITE(3351)); t5568; });
(void)({ const Value t5569 = base11_10773; set(ctx_10745, NM(30), t5569, SITE(3352)); t5569; });
(void)({ const Value t5570 = ctx_10745; invoke(t5570, NM(204), SITE(3353), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t5572 = ({ const Value t5571 = P15_10762; !truthy(t5571) ? t5571 : element(sp_11096, 2.0); }); !truthy(t5572) ? t5572 : Value(fine2_11097); }))) {
} else {
if (truthy(({ const Value t5573 = element(sp_11096, 2.0); !truthy(t5573) ? t5573 : Value(fine2_11097); }))) {
{
(void)({ const Value t5574 = ctx_10745; invoke(t5574, NM(119), SITE(3354), nullptr, uint32_t(0)); });
(void)({ const Value t5575 = ctx_10745; ({ const Value t5576[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5575, NM(275), SITE(3355), t5576, uint32_t(5)); }); });
(void)({ const Value t5577 = base11_10773; set(ctx_10745, NM(30), t5577, SITE(3356)); t5577; });
(void)({ const Value t5578 = (bare6_10761 ? TX(308) : G.RIM_684); set(ctx_10745, NM(27), t5578, SITE(3357)); t5578; });
(void)({ const Value t5579 = ctx_10745; invoke(t5579, NM(204), SITE(3358), nullptr, uint32_t(0)); });
if ((!bare6_10761 && less(element(sp_11096, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t5580 = G.VOID_683; set(ctx_10745, NM(27), t5580, SITE(3359)); t5580; });
(void)({ const Value t5581 = ctx_10745; ({ const Value t5582[] = {element(sp_11096, 0.0)}; invoke(t5581, NM(204), SITE(3360), t5582, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t5586 = ({ const Value t5584 = ({ const Value t5583 = P15_10762; !truthy(t5583) ? t5583 : element(sp_11096, 2.0); }); !truthy(t5584) ? t5584 : Value(fine2_11097); }); !truthy(t5586) ? t5586 : Value(!truthy((lead_11092 ? ({ const Value t5585 = get(o_10750, NM(447), SITE(3361)); !t5585.none() ? t5585 : get(o_10750, NM(448), SITE(3362)); }) : get(o_10750, NM(448), SITE(3363))))); }))) {
(void)({ const Value t5587 = TX(397); set(ctx_10745, NM(289), t5587, SITE(3364)); t5587; });
}
(void)({ const double t5588 = ((equal(lv_10758, Value(2.0)) ? 0.8 : 0.75) * l_11094); set(ctx_10745, NM(290), Value(t5588), SITE(3365)); t5588; });
double strong_11098 = (num(base11_10773) * (truthy(lv_10758) ? (truthy(element(sp_11096, 2.0)) ? 0.8 : 0.7) : (tiny_10769 ? 0.4 : 0.55))); Value blur3_11099 = ({ const Value t5590 = (lead_11092 ? ({ const Value t5589 = get(o_10750, NM(447), SITE(3366)); !t5589.none() ? t5589 : get(o_10750, NM(448), SITE(3367)); }) : get(o_10750, NM(448), SITE(3368))); truthy(t5590) ? t5590 : Value(0.0); });
double small11_11100 = (truthy(({ const Value t5594 = ({ const Value t5593 = P15_10762; !truthy(t5593) ? t5593 : Value(!fine2_11097); }); !truthy(t5594) ? t5594 : Value(((r4_11090 * u_10771) > 1.6)); })) ? (truthy(({ const Value t5591 = regex(TX(453), ""); ({ const Value t5592[] = {get(w_11085, NM(83), SITE(3371))}; invoke(t5591, NM(72), SITE(3372), t5592, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_11085, NM(83), SITE(3370)), TX(452)) ? 2.0 : (truthy(get(sp_11096, NM(345), SITE(3369))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t5596 = ({ const Value t5595 = P15_10762; !truthy(t5595) ? t5595 : Value(fine2_11097); }); !truthy(t5596) ? t5596 : get(sp_11096, NM(345), SITE(3373)); }))) {
} else {
if (truthy(blur3_11099)) {
{
(void)({ const Value t5597 = ctx_10745; invoke(t5597, NM(119), SITE(3374), nullptr, uint32_t(0)); });
(void)({ const Value t5598 = ctx_10745; ({ const Value t5599[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU6_678)}; invoke(t5598, NM(275), SITE(3375), t5599, uint32_t(5)); }); });
(void)({ const Value t5600 = ink2_10764; set(ctx_10745, NM(27), t5600, SITE(3376)); t5600; });
(void)({ const double t5601 = ((num(base11_10773) * 0.13) * num(blur3_11099)); set(ctx_10745, NM(30), Value(t5601), SITE(3377)); t5601; });
(void)({ const Value t5602 = ctx_10745; invoke(t5602, NM(204), SITE(3378), nullptr, uint32_t(0)); });
(void)({ const Value t5603 = ctx_10745; invoke(t5603, NM(119), SITE(3379), nullptr, uint32_t(0)); });
for (Walk t5604(listed({Value(0.34), Value(0.66)})); t5604.next();) { Value q2_11113 = t5604.now();
{
(void)({ const Value t5605 = ctx_10745; ({ const Value t5606[] = {q2_11113, Value(0.0)}; invoke(t5605, NM(326), SITE(3380), t5606, uint32_t(2)); }); });
(void)({ const Value t5607 = ctx_10745; ({ const Value t5608[] = {Value(0.0), Value(0.0), q2_11113, Value(0.0), Value(G.TAU6_678)}; invoke(t5607, NM(275), SITE(3381), t5608, uint32_t(5)); }); });
}
}
(void)({ const double t5609 = ((strong_11098 * 0.34) * num(blur3_11099)); set(ctx_10745, NM(30), Value(t5609), SITE(3382)); t5609; });
(void)({ const Value t5610 = ctx_10745; invoke(t5610, NM(291), SITE(3383), nullptr, uint32_t(0)); });
if (less(blur3_11099, Value(0.99), 0)) {
for (Walk t5611(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t5611.next();) { const Value t5612 = listOf(t5611.now()); Value a3_11114 = element(t5612, 0.0); Value q2_11115 = element(t5612, 1.0);
{
(void)({ const Value t5613 = ctx_10745; invoke(t5613, NM(35), SITE(3384), nullptr, uint32_t(0)); });
(void)({ const Value t5614 = ctx_10745; ({ const Value t5615[] = {Value(((num(a3_11114) * num(dir_10754)) * num(blur3_11099)))}; invoke(t5614, NM(279), SITE(3385), t5615, uint32_t(1)); }); });
(void)({ const double t5617 = ({ double t5616 = (strong_11098 * (1.0 - num(blur3_11099))); (t5616 * num((truthy(a3_11114) ? q2_11115 : Value((1.0 - (0.4 * num(blur3_11099))))))); }); set(ctx_10745, NM(30), Value(t5617), SITE(3386)); t5617; });
(void)({ const Value t5618 = ctx_10745; ({ const Value t5619[] = {element(sp_11096, (fine2_11097 ? 0.0 : 1.0))}; invoke(t5618, NM(291), SITE(3387), t5619, uint32_t(1)); }); });
(void)({ const Value t5620 = ctx_10745; invoke(t5620, NM(40), SITE(3388), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t5623 = P15_10762; !truthy(t5623) ? t5623 : ({ const Value t5622 = ({ const Value t5621 = element(sp_11096, 4.0); !truthy(t5621) ? t5621 : Value(fine2_11097); }); truthy(t5622) ? t5622 : Value(small11_11100); }); }))) {
{
(void)({ const double t5624 = strong_11098; set(ctx_10745, NM(30), Value(t5624), SITE(3389)); t5624; });
(void)({ const Value t5625 = ctx_10745; ({ const Value t5626[] = {element(sp_11096, (fine2_11097 ? 0.0 : 1.0))}; invoke(t5625, NM(291), SITE(3390), t5626, uint32_t(1)); }); });
}
}
}
}
if (truthy(small11_11100)) {
{
bool L5_11116 = (small11_11100 == 1.0);
for (Walk t5627((L5_11116 ? listed({listed({Value(0.93), TX(454)}), listed({Value(0.62), TX(421)}), listed({Value(0.5), TX(455)}), listed({Value(0.2), TX(456)})}) : ((small11_11100 == 3.0) ? listed({listed({Value(0.98), TX(457)}), listed({Value(0.8), TX(421)}), listed({Value(0.2), TX(457)})}) : listed({listed({Value(0.95), TX(395)}), listed({Value(0.6), TX(454)})})))); t5627.next();) { const Value t5628 = listOf(t5627.now()); Value q2_11117 = element(t5628, 0.0); Value h4_11118 = element(t5628, 1.0);
{
(void)({ const Value t5629 = ctx_10745; invoke(t5629, NM(119), SITE(3391), nullptr, uint32_t(0)); });
(void)({ const Value t5630 = ctx_10745; ({ const Value t5631[] = {Value(0.0), Value(0.0), q2_11117, Value(0.0), Value(G.TAU6_678)}; invoke(t5630, NM(275), SITE(3392), t5631, uint32_t(5)); }); });
(void)({ const Value t5633 = ({ const Value t5632[] = {h4_11118}; call(tone3_10763, undefined, t5632, uint32_t(1)); }); set(ctx_10745, NM(27), t5633, SITE(3393)); t5633; });
(void)({ const Value t5634 = base11_10773; set(ctx_10745, NM(30), t5634, SITE(3394)); t5634; });
(void)({ const Value t5635 = ctx_10745; invoke(t5635, NM(204), SITE(3395), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t5639 = ({ const Value t5638 = ({ const Value t5636 = regex(TX(453), ""); ({ const Value t5637[] = {get(w_11085, NM(83), SITE(3396))}; invoke(t5636, NM(72), SITE(3397), t5637, uint32_t(1)); }); }); !truthy(t5638) ? t5638 : P15_10762; }); !truthy(t5639) ? t5639 : Value(fine2_11097); }))) {
(void)({ bool t5640 = equal(get(w_11085, NM(83), SITE(3398)), TX(458)); f346(t5640, l_11094, (num(angle_11093) * num(dir_10754)), blur3_11099, ctx_10745, tone3_10763, base11_10773); });
}
if (truthy(({ const Value t5642 = ({ const bool t5641 = equal(get(w_11085, NM(83), SITE(3399)), TX(452)); !t5641 ? Value(t5641) : P15_10762; }); !truthy(t5642) ? t5642 : Value(fine2_11097); }))) {
{
Value g_11119 = ({ const Value t5643 = ctx_10745; ({ const Value t5644[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t5643, NM(44), SITE(3400), t5644, uint32_t(6)); }); });
(void)({ const Value t5645 = g_11119; ({ const Value t5646[] = {Value(0.0), ({ const Value t5647[] = {TX(459)}; call(tone3_10763, undefined, t5647, uint32_t(1)); })}; invoke(t5645, NM(45), SITE(3401), t5646, uint32_t(2)); }); });
(void)({ const Value t5648 = g_11119; ({ const Value t5649[] = {Value(0.42), ({ const Value t5650[] = {TX(460)}; call(tone3_10763, undefined, t5650, uint32_t(1)); })}; invoke(t5648, NM(45), SITE(3402), t5649, uint32_t(2)); }); });
(void)({ const Value t5651 = g_11119; ({ const Value t5652[] = {Value(0.8), ({ const Value t5653[] = {TX(461)}; call(tone3_10763, undefined, t5653, uint32_t(1)); })}; invoke(t5651, NM(45), SITE(3403), t5652, uint32_t(2)); }); });
(void)({ const Value t5654 = g_11119; ({ const Value t5655[] = {Value(1.0), ({ const Value t5656[] = {TX(455)}; call(tone3_10763, undefined, t5656, uint32_t(1)); })}; invoke(t5654, NM(45), SITE(3404), t5655, uint32_t(2)); }); });
(void)({ const Value t5657 = base11_10773; set(ctx_10745, NM(30), t5657, SITE(3405)); t5657; });
(void)({ const Value t5658 = g_11119; set(ctx_10745, NM(27), t5658, SITE(3406)); t5658; });
(void)({ const Value t5659 = ctx_10745; invoke(t5659, NM(119), SITE(3407), nullptr, uint32_t(0)); });
(void)({ const Value t5660 = ctx_10745; ({ const Value t5661[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU6_678)}; invoke(t5660, NM(275), SITE(3408), t5661, uint32_t(5)); }); });
(void)({ const Value t5662 = ctx_10745; invoke(t5662, NM(204), SITE(3409), nullptr, uint32_t(0)); });
(void)({ const Value t5663 = TX(430); set(ctx_10745, NM(289), t5663, SITE(3410)); t5663; });
(void)({ const double t5664 = (0.8 * l_11094); set(ctx_10745, NM(290), Value(t5664), SITE(3411)); t5664; });
(void)({ const Value t5665 = ctx_10745; invoke(t5665, NM(291), SITE(3412), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5666 = ctx_10745; invoke(t5666, NM(40), SITE(3413), nullptr, uint32_t(0)); });
return undefined;
}
Value w351(const Call& c) { (void)c; const Value o_10750 = c.fn->held_()[0]; const Value ctx_10745 = c.fn->held_()[1]; const Value roll6_10772 = c.fn->held_()[2]; const Value dir_10754 = c.fn->held_()[3]; const Value p_10753 = c.fn->held_()[4]; const Value lv_10758 = c.fn->held_()[5]; const double W9_10770 = num(c.fn->held_()[6]); const double u_10771 = num(c.fn->held_()[7]); const Value base11_10773 = c.fn->held_()[8]; const Value P15_10762 = c.fn->held_()[9]; const Value rubber2_10785 = c.fn->held_()[10]; const Value ink2_10764 = c.fn->held_()[11]; const Value tone3_10763 = c.fn->held_()[12]; const double fin2_10760 = num(c.fn->held_()[13]); const Value a2_10751 = c.fn->held_()[14]; const bool bare6_10761 = truthy(c.fn->held_()[15]); const bool tiny_10769 = truthy(c.fn->held_()[16]); return Value(f351(c[0], c[1], o_10750, ctx_10745, roll6_10772, dir_10754, p_10753, lv_10758, W9_10770, u_10771, base11_10773, P15_10762, rubber2_10785, ink2_10764, tone3_10763, fin2_10760, a2_10751, bare6_10761, tiny_10769)); }
// function 38400
Value w414(const Call& c) { (void)c;     Value v_11537 = c[0]; 
return Value(double(i32(num(v_11537)) | i32(0.0)));
}
// icon 39134
Value f427(Value c2_11607, Value name_11608, Value x_11609, double y_11610, Value col_11611, Value back6_11612) { Globals& G = *now_; 
(void)({ const Value t6330 = c2_11607; invoke(t6330, NM(35), SITE(3945), nullptr, uint32_t(0)); });
(void)({ const Value t6331 = c2_11607; ({ const Value t6332[] = {x_11609, Value(y_11610)}; invoke(t6331, NM(187), SITE(3946), t6332, uint32_t(2)); }); });
if (equal(name_11608, TX(527))) {
{
(void)({ const Value t6333 = col_11611; set(c2_11607, NM(27), t6333, SITE(3947)); t6333; });
(void)({ const Value t6334 = TX(11); set(c2_11607, NM(31), t6334, SITE(3948)); t6334; });
(void)({ const Value t6335 = c2_11607; ({ const Value t6336[] = {TX(528), Value(0.0), Value((-1.0))}; invoke(t6335, NM(33), SITE(3949), t6336, uint32_t(3)); }); });
(void)({ const Value t6337 = c2_11607; invoke(t6337, NM(40), SITE(3950), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_11613 = element(G.ICON_1122, name_11608);
(void)({ const Value t6339 = ({ const Value t6338 = col_11611; set(c2_11607, NM(289), t6338, SITE(3951)); t6338; }); set(c2_11607, NM(27), t6339, SITE(3952)); t6339; });
(void)({ const double t6340 = 1.2; set(c2_11607, NM(290), Value(t6340), SITE(3953)); t6340; });
(void)({ const Value t6342 = ({ const Value t6341 = TX(225); set(c2_11607, NM(325), t6341, SITE(3954)); t6341; }); set(c2_11607, NM(303), t6342, SITE(3955)); t6342; });
if (truthy(get(I2_11613, NM(116), SITE(3956)))) {
{
(void)({ const Value t6344 = ({ const Value t6343[] = {get(I2_11613, NM(116), SITE(3957))}; call(G.say_1120, undefined, t6343, uint32_t(1)); }); ({ const Value t6345[] = {c2_11607}; call(t6344, undefined, t6345, uint32_t(1)); }); });
(void)({ const Value t6346 = c2_11607; invoke(t6346, NM(204), SITE(3958), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_11613, NM(171), SITE(3959)))) {
for (Walk t6347(get(I2_11613, NM(171), SITE(3960))); t6347.next();) { const Value t6348 = listOf(t6347.now()); Value a2_11614 = element(t6348, 0.0); Value b_11615 = element(t6348, 1.0); Value r4_11616 = element(t6348, 2.0);
{
(void)({ const Value t6349 = c2_11607; invoke(t6349, NM(119), SITE(3961), nullptr, uint32_t(0)); });
(void)({ const Value t6350 = c2_11607; ({ const Value t6351[] = {a2_11614, b_11615, r4_11616, Value(0.0), Value(7.0)}; invoke(t6350, NM(275), SITE(3962), t6351, uint32_t(5)); }); });
(void)({ const Value t6352 = c2_11607; invoke(t6352, NM(204), SITE(3963), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_11613, NM(61), SITE(3964)))) {
for (Walk t6353(get(I2_11613, NM(61), SITE(3965))); t6353.next();) { const Value t6354 = listOf(t6353.now()); Value a2_11617 = element(t6354, 0.0); Value b_11618 = element(t6354, 1.0); Value r4_11619 = element(t6354, 2.0);
{
(void)({ const Value t6355 = c2_11607; invoke(t6355, NM(119), SITE(3966), nullptr, uint32_t(0)); });
(void)({ const Value t6356 = c2_11607; ({ const Value t6357[] = {a2_11617, b_11618, r4_11619, Value(0.0), Value(7.0)}; invoke(t6356, NM(275), SITE(3967), t6357, uint32_t(5)); }); });
(void)({ const Value t6358 = c2_11607; invoke(t6358, NM(291), SITE(3968), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_11613, NM(140), SITE(3969)))) {
{
(void)({ const Value t6359 = back6_11612; set(c2_11607, NM(27), t6359, SITE(3970)); t6359; });
(void)({ const Value t6361 = ({ const Value t6360[] = {get(I2_11613, NM(140), SITE(3971))}; call(G.say_1120, undefined, t6360, uint32_t(1)); }); ({ const Value t6362[] = {c2_11607}; call(t6361, undefined, t6362, uint32_t(1)); }); });
(void)({ const Value t6363 = c2_11607; invoke(t6363, NM(204), SITE(3972), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_11613, NM(117), SITE(3973)))) {
{
(void)({ const Value t6365 = ({ const Value t6364[] = {get(I2_11613, NM(117), SITE(3974))}; call(G.say_1120, undefined, t6364, uint32_t(1)); }); ({ const Value t6366[] = {c2_11607}; call(t6365, undefined, t6366, uint32_t(1)); }); });
(void)({ const Value t6367 = c2_11607; invoke(t6367, NM(291), SITE(3975), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6368 = c2_11607; invoke(t6368, NM(40), SITE(3976), nullptr, uint32_t(0)); });
return undefined;
}
// function 48595
Value w769(const Call& c) { (void)c;     Value a2_13950 = c[0]; Value q2_13951 = c[1]; 
return Value(Jmod(num(({ double t10826 = (num(a2_13950) * 31.0); add(Value(t10826), ({ const Value t10824 = q2_13951; ({ const Value t10825[] = {Value(0.0)}; invoke(t10824, NM(513), SITE(6760), t10825, uint32_t(1)); }); })); })), 99991.0));
}
// sky3 49097
Value f799(Value s2_14050, Value t_14051, Box* seed2_13456, Box* of4_13511, Box* day0_13464, Box* blend4_13501, Box* REG_13459, Box* find2_13497, Box* EDGE8_13500, Box* here3_13496, Box* journeys9_13466, Box* JOURNEYS_13460, Box* N8_13474, Box* chapters_13468, Box* build9_13492) { Globals& G = *now_; 
Value q2_14052 = ({ double t10970 = ({ double t10969 = (num(({ const Value t10965[] = {seed2_13456->v, Value(71.0), Value((({ double t10966 = (num(s2_14050) / 52000.0); (t10966 + (num(t_14051) * 0.21)); }) + 500.0))}; call(G.noise_269, undefined, t10965, uint32_t(3)); })) * 0.72); (t10969 + (num(({ const Value t10967[] = {seed2_13456->v, Value(72.0), Value((({ double t10968 = (num(s2_14050) / 17000.0); (t10968 - (num(t_14051) * 0.33)); }) + 900.0))}; call(G.noise_269, undefined, t10967, uint32_t(3)); })) * 0.28)); }); add(Value(t10970), f798(s2_14050, Value(function(w800, "", 1, {Value(reinterpret_cast<uint64_t>(day0_13464), 0), t_14051}, 2)), blend4_13501, REG_13459, find2_13497, EDGE8_13500, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492)); });
return made(SHAPE(125), {({ const Value t10971[] = {q2_14052, Value((-0.35)), Value(0.45)}; call(G.ease_267, undefined, t10971, uint32_t(3)); }), ({ const Value t10972[] = {q2_14052, Value(0.42), Value(0.72)}; call(G.ease_267, undefined, t10972, uint32_t(3)); }), ({ const Value t10973[] = {q2_14052, Value(0.36), Value(0.5)}; call(G.ease_267, undefined, t10973, uint32_t(3)); }), ({ double t10979 = ({ Value t10978 = ({ const Value t10974[] = {Value(({ Value t10977 = ({ const Value t10975[] = {seed2_13456->v, Value(73.0), Value(({ double t10976 = (num(s2_14050) / 38000.0); (t10976 + (num(t_14051) * 0.11)); }))}; call(G.noise_269, undefined, t10975, uint32_t(3)); }); (num(t10977) - (0.25 * num(q2_14052))); })), Value(0.25), Value(0.85)}; call(G.ease_267, undefined, t10974, uint32_t(3)); }); (num(t10978) * (1.0 - num(f798(s2_14050, Value(function(w801, "", 1, {}, 2)), blend4_13501, REG_13459, find2_13497, EDGE8_13500, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492)))); }); add(Value(t10979), f798(s2_14050, Value(function(w802, "", 1, {}, 2)), blend4_13501, REG_13459, find2_13497, EDGE8_13500, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492)); })});
}
Value w799(const Call& c) { (void)c; Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of4_13511 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_13464 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend4_13501 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find2_13497 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE8_13500 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_13496 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_13474 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_13468 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build9_13492 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f799(c[0], c[1], seed2_13456, of4_13511, day0_13464, blend4_13501, REG_13459, find2_13497, EDGE8_13500, here3_13496, journeys9_13466, JOURNEYS_13460, N8_13474, chapters_13468, build9_13492)); }
// function 50294
Value w868(const Call& c) { (void)c;     Value x2_14595 = c[0]; 
return x2_14595;
}
// at19 51113
Value f886(double j_14747, Value w_14737) { 
double s2_14748 = ((j_14747 + 0.5) * 10.0); Value c2_14749 = ({ const Value t12392 = w_14737; ({ const Value t12393[] = {Value(s2_14748)}; invoke(t12392, NM(480), SITE(8032), t12393, uint32_t(1)); }); });
return element(({ const Value t12394 = c2_14749; ({ const Value t12395[] = {Value((s2_14748 - num(get(c2_14749, NM(486), SITE(8033)))))}; invoke(t12394, NM(708), SITE(8034), t12395, uint32_t(1)); }); }), 0.0);
}
// skyline 55621
Value f905(Value K2_14879, double n3_14880, Value z_14881, double dx_14882, double i0_14883, double N8_14884, Value Y_14885) { Globals& G = *now_; 
Value M7_14886 = get(get(get(K2_14879, NM(500), SITE(8247)), NM(104), SITE(8248)), NM(854), SITE(8249)); Value R6_14887 = element(get(M7_14886, NM(855), SITE(8250)), z_14881); Value key7_14888 = get(K2_14879, NM(104), SITE(8251));
Value m3_14889 = ({ const Value t12679 = G.store2_1774; ({ const Value t12680[] = {key7_14888}; invoke(t12679, NM(75), SITE(8252), t12680, uint32_t(1)); }); });
if (!truthy(m3_14889)) {
(void)({ const Value t12681 = G.store2_1774; ({ const Value t12682[] = {key7_14888, (m3_14889 = Value(object()))}; invoke(t12681, NM(76), SITE(8253), t12682, uint32_t(2)); }); });
}
Value r4_14890 = element(m3_14889, z_14881);
if ((!truthy(r4_14890) || !equal(get(r4_14890, NM(557), SITE(8254)), Value(dx_14882)))) {
(void)(r4_14890 = ({ Value t12688 = m3_14889; ({ const Value t12687 = ({ const Value t12683[] = {get(get(K2_14879, NM(500), SITE(8255)), NM(492), SITE(8256)), Value(n3_14880), ({ Obj* t12684 = object(2); t12684->put(NM(191), Value((({ Value t12686 = get(R6_14887, NM(433), SITE(8257)); (num(t12686) - (({ Value t12685 = get(R6_14887, NM(227), SITE(8258)); (num(t12685) - num(get(R6_14887, NM(433), SITE(8259)))); }) * 1.1)); }) - 500.0))); copyInto(t12684, R6_14887); Value{t12684}; }), Value(dx_14882)}; construct(G.Row_1775, t12683, uint32_t(4)); }); put(t12688, z_14881, t12687); t12687; }); }));
}
double g_14891 = ({ double t12690 = ({ Value t12689 = get(R6_14887, NM(127), SITE(8260)); (num(t12689) * num(get(K2_14879, NM(116), SITE(8261)))); }); (t12690 / num(add(z_14881, get(K2_14879, NM(587), SITE(8262))))); }); Value yh_14892 = get(K2_14879, NM(856), SITE(8263));
{ double i_14893 = 0.0;
for (; (i_14893 < N8_14884); (i_14893 = (i_14893 + 1.0))) {
(void)({ double t12696 = i_14893; ({ const double t12695 = (num(yh_14892) - (({ Value t12694 = ({ const Value t12692 = r4_14890; ({ const Value t12693[] = {Value((i0_14883 + i_14893))}; invoke(t12692, NM(81), SITE(8264), t12693, uint32_t(1)); }); }); (num(t12694) - num(get(K2_14879, NM(857), SITE(8265)))); }) * g_14891)); put(Y_14885, Value(t12696), Value(t12695)); t12695; }); });
} }
return r4_14890;
}
// outline2 55989
Value f929(Value p_15165, double n3_15166) { if (missing(n3_15166)) n3_15166 = 22.0; 
Value out10_15167 = Value(array());
{ double i_15168 = 0.0;
for (; (i_15168 < n3_15166); (i_15168 = (i_15168 + 1.0))) {
{
double a2_15169 = ((i_15168 / n3_15166) * 6.283185); double c2_15170 = (std::cos(a2_15169) * num(get(p_15165, NM(4), SITE(8565)))); double s2_15171 = (std::sin(a2_15169) * num(get(p_15165, NM(85), SITE(8566))));
double lo_15172 = 0.0; double hi_15173 = 0.125;
{ double u_15174 = 1.0;
for (; (u_15174 > 0.0); (void)(u_15174 = (u_15174 - 0.125))) {
if (({ double t13166 = (c2_15170 * u_15174); double t13167 = (s2_15171 * u_15174); f927(p_15165, t13166, t13167, get(p_15165, NM(365), SITE(8567))); })) {
{
(void)(lo_15172 = u_15174);
(void)(hi_15173 = Jmin(1.0, (u_15174 + 0.125)));
break;
}
}
} }
{ double k_15175 = 0.0;
for (; (k_15175 < 3.0); (k_15175 = (k_15175 + 1.0))) {
{
double u_15176 = (({ double t13169 = lo_15172; (t13169 + hi_15173); }) / 2.0);
if (f927(p_15165, (c2_15170 * u_15176), (s2_15171 * u_15176), get(p_15165, NM(365), SITE(8568)))) {
(void)(lo_15172 = u_15176);
} else {
(void)(hi_15173 = u_15176);
}
}
} }
(void)({ const Value t13170 = out10_15167; ({ const Value t13171[] = {listed({Value((c2_15170 * lo_15172)), Value((s2_15171 * lo_15172))})}; invoke(t13170, NM(2), SITE(8569), t13171, uint32_t(1)); }); });
}
} }
return out10_15167;
}
// ball 57521
Value w1010(const Call& c) { (void)c;   const Value disc2_15357 = c.fn->held_()[0]; const Value x_15361 = c.fn->held_()[1]; const Value y_15362 = c.fn->held_()[2]; const Value tint4_15353 = c.fn->held_()[3]; const Value o_15359 = c.fn->held_()[4];   
return ({ const Value t14063[] = {add(x_15361, Value(0.06)), add(y_15362, Value(0.02)), Value(0.11), ({ const Value t14064[] = {({ const Value t14065 = get(o_15359, NM(512), SITE(9125)); truthy(t14065) ? t14065 : TX(841); })}; call(tint4_15353, undefined, t14064, uint32_t(1)); })}; call(disc2_15357, undefined, t14063, uint32_t(4)); });
}
// tray 57590
Value w1029(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value area6_15356 = c.fn->held_()[3];   
(void)({ double t14139 = (num(x_15361) - 0.1); Value t14140 = add(y_15362, Value(0.03)); f963(Value(t14139), t14140, 0.4, 0.03, ({ const Value t14138[] = {TX(520)}; call(tint4_15353, undefined, t14138, uint32_t(1)); }), undefined, area6_15356); });
for (Walk t14141(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t14141.next();) { Value a2_15410 = t14141.now();
(void)({ Value t14143 = add(x_15361, a2_15410); Value t14144 = add(y_15362, Value(0.06)); f963(t14143, t14144, 0.06, 0.1, ({ const Value t14142[] = {TX(861)}; call(tint4_15353, undefined, t14142, uint32_t(1)); }), Value(false), area6_15356); });
}
return undefined;
}
// function 61996
Value w1213(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16613 = c.fn->held_()[0]; const Value p_16618 = c.fn->held_()[1]; const Value T6_16608 = c.fn->held_()[2]; const Value css12_16615 = c.fn->held_()[3]; const Value I2_16630 = c.fn->held_()[4]; const Value n3_16620 = c.fn->held_()[5]; const Value r4_16628 = c.fn->held_()[6]; const Value heap5_16656 = c.fn->held_()[7]; const Value c2_16614 = c.fn->held_()[8]; const Value G23_16627 = c.fn->held_()[9];   
Value V5_16743 = ({ const Value t18823[] = {get(G.IN_2068, NM(1085), SITE(11883))}; call(box11_16613, undefined, t18823, uint32_t(1)); }); const Value t18824 = listOf(get(p_16618, NM(703), SITE(11884))); Value x_16744 = element(t18824, 0.0); Value e_16745 = element(t18824, 1.0); double w_16746 = (num(e_16745) - num(x_16744));
(void)({ const Value t18825 = V5_16743; ({ const Value t18826[] = {x_16744, Value(0.0), Value(w_16746), Value(1.32), f1196(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620)}; invoke(t18825, NM(120), SITE(11885), t18826, uint32_t(5)); }); });
(void)f1209(V5_16743, add(x_16744, Value(0.03)), 0.1, (w_16746 - 0.06), 1.18, 3.0, Value(90.0), undefined, r4_16628, heap5_16656);
(void)f1206(MISSING, heap5_16656, c2_16614, G23_16627, css12_16615, I2_16630, T6_16608, n3_16620);
(void)({ const Value t18827 = V5_16743; ({ const Value t18828[] = {({ const Value t18829 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t18830[] = {Value(function(w1214, "", 1, {x_16744, Value(w_16746)}, 2))}; invoke(t18829, NM(16), SITE(11886), t18830, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t18827, NM(210), SITE(11887), t18828, uint32_t(3)); }); });
(void)({ const Value t18831 = V5_16743; ({ const Value t18832[] = {Value((num(x_16744) - 0.04)), Value(1.32), Value((w_16746 + 0.08)), Value(0.06), f1196(get(T6_16608, NM(1084), SITE(11888)), undefined, css12_16615, I2_16630, T6_16608, n3_16620), Value(false)}; invoke(t18831, NM(120), SITE(11889), t18832, uint32_t(6)); }); });
return undefined;
}
// lanes 62706
Value f1246(Value K2_16947, Value i_16948, Value slab4_16949, Value mark3_16950, Value lines7_16951, Value arrows2_16952, double reach9_16953) { if (missing(reach9_16953)) reach9_16953 = 46.0; 
const Value t19217 = K2_16947; needObject(t19217); Value c2_16954 = get(t19217, NM(186), SITE(12170)); Value world_16955 = get(t19217, NM(500), SITE(12171)); Value css12_16956 = get(t19217, NM(555), SITE(12172)); Value PX_16957 = get(t19217, NM(592), SITE(12173)); Value PY_16958 = get(t19217, NM(593), SITE(12174)); Value X0_16959 = get(t19217, NM(498), SITE(12175)); Value X1_16960 = get(t19217, NM(499), SITE(12176));
for (Walk t19218(lines7_16951); t19218.next();) { const Value t19219 = listOf(t19218.now()); Value z_16961 = element(t19219, 0.0); Value al_16962 = element(t19219, 1.0);
{ double X_16963 = (num(get(i_16948, NM(103), SITE(12177))) - reach9_16953);
for (; ({ double t19221 = X_16963; less(Value(t19221), add(get(i_16948, NM(103), SITE(12178)), Value(reach9_16953)), 0); }); (void)(X_16963 = (X_16963 + 4.5))) {
(void)({ const Value t19222[] = {Value(X_16963), Value((X_16963 + 2.4)), Value((num(z_16961) - 0.06)), add(z_16961, Value(0.06)), mark3_16950, Value((0.62 * num(al_16962)))}; call(slab4_16949, undefined, t19222, uint32_t(6)); });
} }
}
for (Walk t19223(arrows2_16952); t19223.next();) { Value z_16964 = t19223.now();
for (Walk t19224(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t19224.next();) { Value x_16965 = t19224.now();
{
Value X_16966 = add(get(i_16948, NM(103), SITE(12179)), x_16965);
if ((less(X_16966, Value((num(X0_16959) - 3.0)), 0) || less(X_16966, add(X1_16960, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t19225 = c2_16954; invoke(t19225, NM(119), SITE(12180), nullptr, uint32_t(0)); });
(void)({ const Value t19226 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t19227[] = {Value(function(w1248, "", 2, {c2_16954, PX_16957, X_16966, z_16964, PY_16958, world_16955}, 2))}; invoke(t19226, NM(21), SITE(12181), t19227, uint32_t(1)); }); });
(void)({ const Value t19228 = c2_16954; invoke(t19228, NM(277), SITE(12182), nullptr, uint32_t(0)); });
(void)({ const Value t19230 = ({ const Value t19229[] = {mark3_16950, Value(0.5)}; call(css12_16956, undefined, t19229, uint32_t(2)); }); set(c2_16954, NM(27), t19230, SITE(12183)); t19230; });
(void)({ const Value t19231 = c2_16954; invoke(t19231, NM(204), SITE(12184), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// when 64402
Value w1405(const Call& c) { (void)c;     Value N8_17575 = c[0]; 
return Value(less(get(N8_17575, NM(578), SITE(13403)), Value(8.0), 1));
}
// function 64519
static Sleeper g1425(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17612 = c[0]; 
(void)(co_await Each{({ const Value t21519 = ({ const Value t21518[] = {TX(1451), made(SHAPE(194), {(equal(get(get(S44_17612, NM(219), SITE(13593)), NM(104), SITE(13594)), TX(49)) ? listed({TX(1453)}) : listed({TX(1454)}))})}; call(G.roofBird_2139, undefined, t21518, uint32_t(2)); }); ({ const Value t21520[] = {S44_17612}; call(t21519, undefined, t21520, uint32_t(1)); }); })});
co_return undefined;
}
Value w1425(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1425(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64770
static Sleeper g1470(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_17703 = c.fn->held_()[0]; const Value S44_17701 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22036 = m3_17703; ({ const Value t22037[] = {add(element(get(S44_17701, NM(603), SITE(13968)), 1.0), Value(1.0)), get(m3_17703, NM(493), SITE(13969)), made(SHAPE(271), {Value(3.0)})}; invoke(t22036, NM(1131), SITE(13970), t22037, uint32_t(3)); }); })});
(void)({ const bool t22038 = true; set(m3_17703, NM(1139), Value(t22038), SITE(13971)); t22038; });
co_return undefined;
}
Value w1470(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1470(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64875
Value w1489(const Call& c) { (void)c;   const Value S44_17739 = c.fn->held_()[0];  Value a2_17745 = c[0]; Value i_17746 = c[1]; 
return ({ const Value t22289 = a2_17745; ({ const Value t22290[] = {Value(({ Value t22291 = add(get(S44_17739, NM(7), SITE(14149)), Value(1.2)); (num(t22291) - (num(i_17746) * 0.8)); })), get(S44_17739, NM(493), SITE(14150))}; invoke(t22289, NM(1131), SITE(14151), t22290, uint32_t(2)); }); });
}
// function 65467
static Sleeper g1575(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17938 = c[0]; 
Value v_17939 = (co_await Each{({ const Value t23640 = S44_17938; ({ const Value t23641[] = {made(SHAPE(319), {TX(1561)})}; invoke(t23640, NM(1141), SITE(15011), t23641, uint32_t(1)); }); })});
if (!truthy(v_17939)) {
co_return undefined;
}
Value a2_17940 = ({ const Value t23642 = v_17939; ({ const Value t23643[] = {TX(1131)}; invoke(t23642, NM(143), SITE(15012), t23643, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23644 = a2_17940; ({ const Value t23645[] = {({ const Value t23646 = S44_17938; ({ const Value t23647[] = {Value(8.0), Value(14.0)}; invoke(t23646, NM(126), SITE(15013), t23647, uint32_t(2)); }); })}; invoke(t23644, NM(636), SITE(15014), t23645, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23648 = a2_17940; ({ const Value t23649[] = {add(get(v_17939, NM(7), SITE(15015)), Value(0.3)), get(v_17939, NM(271), SITE(15016))}; invoke(t23648, NM(1131), SITE(15017), t23649, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23650 = a2_17940; ({ const Value t23651[] = {TX(1383), Value(2.0)}; invoke(t23650, NM(1135), SITE(15018), t23651, uint32_t(2)); }); })});
(void)({ const Value t23652 = S44_17938; ({ const Value t23653[] = {TX(1438), Value((-18.0)), a2_17940}; invoke(t23652, NM(1117), SITE(15019), t23653, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23654 = a2_17940; ({ const Value t23655[] = {TX(1442), Value(2.0)}; invoke(t23654, NM(1135), SITE(15020), t23655, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23656 = a2_17940; ({ const Value t23657[] = {TX(1382), Value(2.0)}; invoke(t23656, NM(1135), SITE(15021), t23657, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23658 = a2_17940; ({ const Value t23659[] = {TX(117), Value(3.0)}; invoke(t23658, NM(1135), SITE(15022), t23659, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23660 = a2_17940; ({ const Value t23661[] = {TX(1183), Value(8.0), made(SHAPE(182), {TX(498)})}; invoke(t23660, NM(1135), SITE(15023), t23661, uint32_t(3)); }); })});
Value b_17941 = ({ const Value t23662 = S44_17938; ({ const Value t23663[] = {TX(1441), ({ const Value t23664 = S44_17938; ({ const Value t23665[] = {TX(13), TX(9)}; invoke(t23664, NM(1132), SITE(15024), t23665, uint32_t(2)); }); })}; invoke(t23662, NM(1133), SITE(15025), t23663, uint32_t(2)); }); });
(void)({ const Value t23666 = TX(1579); set(b_17941, NM(84), t23666, SITE(15026)); t23666; });
(void)(co_await Each{({ const Value t23667 = b_17941; ({ const Value t23668[] = {add(get(v_17939, NM(7), SITE(15027)), Value(1.2)), get(v_17939, NM(271), SITE(15028))}; invoke(t23667, NM(1131), SITE(15029), t23668, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23669 = S44_17938; ({ const Value t23670[] = {({ const Value t23671 = b_17941; ({ const Value t23672[] = {TX(117), Value(7.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t23671, NM(1135), SITE(15030), t23672, uint32_t(3)); }); }), ({ const Value t23673 = a2_17940; ({ const Value t23674[] = {TX(278), Value(7.0)}; invoke(t23673, NM(1135), SITE(15031), t23674, uint32_t(2)); }); })}; invoke(t23669, NM(292), SITE(15032), t23670, uint32_t(2)); }); })});
(void)({ const Value t23675 = S44_17938; ({ const Value t23676[] = {TX(1580), Value((-14.0)), v_17939}; invoke(t23675, NM(1117), SITE(15033), t23676, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23677 = S44_17938; ({ const Value t23678[] = {({ const Value t23679 = a2_17940; ({ const Value t23680[] = {TX(1236), Value(2.0)}; invoke(t23679, NM(1135), SITE(15034), t23680, uint32_t(2)); }); }), ({ const Value t23681 = b_17941; ({ const Value t23682[] = {TX(1261), Value(2.0)}; invoke(t23681, NM(1135), SITE(15035), t23682, uint32_t(2)); }); })}; invoke(t23677, NM(292), SITE(15036), t23678, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23683 = S44_17938; ({ const Value t23684[] = {({ const Value t23685 = a2_17940; ({ const Value t23686[] = {TX(1564), Value(1.6)}; invoke(t23685, NM(1135), SITE(15037), t23686, uint32_t(2)); }); }), ({ const Value t23687 = b_17941; ({ const Value t23688[] = {TX(1564), Value(1.6)}; invoke(t23687, NM(1135), SITE(15038), t23688, uint32_t(2)); }); })}; invoke(t23683, NM(292), SITE(15039), t23684, uint32_t(2)); }); })});
(void)({ const Value t23689 = S44_17938; ({ const Value t23690[] = {({ const Value t23691 = b_17941; invoke(t23691, NM(143), SITE(15040), nullptr, uint32_t(0)); })}; invoke(t23689, NM(453), SITE(15041), t23690, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23692 = v_17939; ({ const Value t23693[] = {a2_17940}; invoke(t23692, NM(1142), SITE(15042), t23693, uint32_t(1)); }); })});
(void)({ const Value t23694 = v_17939; invoke(t23694, NM(1143), SITE(15043), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23695 = S44_17938; ({ const Value t23696[] = {Value(1.4)}; invoke(t23695, NM(1074), SITE(15044), t23696, uint32_t(1)); }); })});
(void)({ const Value t23697 = v_17939; invoke(t23697, NM(1144), SITE(15045), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1575(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1575(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65672
Value w1606(const Call& c) { (void)c;   const Value n3_17993 = c.fn->held_()[0]; const Value l_17994 = c.fn->held_()[1];  Value a2_18010 = c[0]; 
(void)({ const double t24192 = 0.0; set(a2_18010, NM(723), Value(t24192), SITE(15407)); t24192; });
(void)({ const Value t24193 = ((equal(n3_17993, Value(1.0)) || !equal(a2_18010, element(l_17994, 0.0))) ? TX(1595) : TX(1591)); set(a2_18010, NM(84), t24193, SITE(15408)); t24193; });
return undefined;
}
// function 66822
static Sleeper g1730(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18310 = c[0]; 
Value a2_18311 = ({ const Value t26387 = S44_18310; ({ const Value t26388[] = {TX(1342), TX(13)}; invoke(t26387, NM(1133), SITE(16869), t26388, uint32_t(2)); }); }); Value b_18312 = ({ const Value t26389 = S44_18310; ({ const Value t26390[] = {TX(1119), TX(13)}; invoke(t26389, NM(1133), SITE(16870), t26390, uint32_t(2)); }); });
(void)({ const Value t26391 = b_18312; const Value t26393 = get(t26391, NM(7), SITE(16871)); const double t26394 = (num(t26393) - 0.9); set(t26391, NM(7), Value(t26394), SITE(16872)); t26394; });
Value p_18313 = ({ const Value t26395 = S44_18310; ({ const Value t26396[] = {TX(1673), add(get(a2_18311, NM(7), SITE(16873)), Value(0.8)), Value((num(get(S44_18310, NM(493), SITE(16874))) - 0.03))}; invoke(t26395, NM(411), SITE(16875), t26396, uint32_t(3)); }); });
(void)({ const Value t26397 = S44_18310; ({ const Value t26398[] = {TX(1674), Value((-21.0)), p_18313}; invoke(t26397, NM(1117), SITE(16876), t26398, uint32_t(3)); }); });
(void)({ const Value t26399 = S44_18310; ({ const Value t26400[] = {({ const Value t26401 = Value(function(w1731, "", 0, {a2_18311, p_18313}, 0)); call(t26401, undefined, nullptr, uint32_t(0)); })}; invoke(t26399, NM(453), SITE(16877), t26400, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26402 = S44_18310; ({ const Value t26403[] = {({ const Value t26404 = a2_18311; ({ const Value t26405[] = {get(S44_18310, NM(7), SITE(16878)), get(S44_18310, NM(493), SITE(16879)), made(SHAPE(271), {Value(0.9)})}; invoke(t26404, NM(1131), SITE(16880), t26405, uint32_t(3)); }); }), ({ const Value t26406 = b_18312; ({ const Value t26407[] = {Value((num(get(S44_18310, NM(7), SITE(16881))) - 1.0)), get(S44_18310, NM(493), SITE(16882)), made(SHAPE(271), {Value(0.9)})}; invoke(t26406, NM(1131), SITE(16883), t26407, uint32_t(3)); }); })}; invoke(t26402, NM(292), SITE(16884), t26403, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26408 = S44_18310; ({ const Value t26409[] = {({ const Value t26410 = a2_18311; ({ const Value t26411[] = {TX(117), Value(5.0)}; invoke(t26410, NM(1135), SITE(16885), t26411, uint32_t(2)); }); }), ({ const Value t26412 = b_18312; ({ const Value t26413[] = {TX(1675), Value(5.0)}; invoke(t26412, NM(1135), SITE(16886), t26413, uint32_t(2)); }); })}; invoke(t26408, NM(292), SITE(16887), t26409, uint32_t(2)); }); })});
(void)({ const Value t26414 = S44_18310; ({ const Value t26415[] = {TX(1674), Value((-24.0)), p_18313}; invoke(t26414, NM(1117), SITE(16888), t26415, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26416 = b_18312; ({ const Value t26417[] = {TX(1675), Value(9.0)}; invoke(t26416, NM(1135), SITE(16889), t26417, uint32_t(2)); }); })});
if (truthy(({ const Value t26418 = S44_18310; ({ const Value t26419[] = {Value(0.5)}; invoke(t26418, NM(124), SITE(16890), t26419, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26420 = b_18312; ({ const Value t26421[] = {TX(1427), Value(5.0)}; invoke(t26420, NM(1135), SITE(16891), t26421, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t26422 = S44_18310; ({ const Value t26423[] = {({ const Value t26424 = a2_18311; ({ const Value t26425[] = {Value(1.0), made(SHAPE(271), {Value(0.9)})}; invoke(t26424, NM(143), SITE(16892), t26425, uint32_t(2)); }); }), ({ const Value t26426 = b_18312; ({ const Value t26427[] = {Value(1.0), made(SHAPE(271), {Value(0.9)})}; invoke(t26426, NM(143), SITE(16893), t26427, uint32_t(2)); }); })}; invoke(t26422, NM(292), SITE(16894), t26423, uint32_t(2)); }); })});
co_return undefined;
}
Value w1730(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1730(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67069
static Sleeper g1757(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18385 = c[0]; 
Value T6_18386 = ({ const Value t26912 = get(S44_18385, NM(1088), SITE(17234)); ({ const Value t26913[] = {S44_18385, get(S44_18385, NM(7), SITE(17235))}; invoke(t26912, NM(1169), SITE(17236), t26913, uint32_t(2)); }); });
if (!truthy(T6_18386)) {
co_return undefined;
}
double z_18387 = (G.TZ_2118 - 0.05); Value o_18388 = ({ const Value t26914 = S44_18385; ({ const Value t26915[] = {({ const Value t26916 = S44_18385; ({ const Value t26917[] = {TX(53), TX(1119), TX(1168)}; invoke(t26916, NM(1132), SITE(17237), t26917, uint32_t(3)); }); }), TX(13)}; invoke(t26914, NM(1133), SITE(17238), t26915, uint32_t(2)); }); }); Value g_18389 = ({ const Value t26918 = S44_18385; ({ const Value t26919[] = {TX(1142), null, made(SHAPE(296), {add(get(o_18388, NM(7), SITE(17239)), Value(2.4)), Value(z_18387), Value(1.0)})}; invoke(t26918, NM(1134), SITE(17240), t26919, uint32_t(3)); }); });
(void)({ const Value t26920 = S44_18385; ({ const Value t26921[] = {TX(1142), Value((-18.0)), g_18389}; invoke(t26920, NM(1117), SITE(17241), t26921, uint32_t(3)); }); });
(void)({ const Value t26922 = S44_18385; ({ const Value t26923[] = {({ const Value t26924 = o_18388; ({ const Value t26925[] = {Value((num(get(T6_18386, NM(7), SITE(17242))) - 3.4)), Value(z_18387), made(SHAPE(271), {Value(0.75)})}; invoke(t26924, NM(1131), SITE(17243), t26925, uint32_t(3)); }); })}; invoke(t26922, NM(453), SITE(17244), t26923, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26926 = g_18389; ({ const Value t26927[] = {Value((num(get(T6_18386, NM(7), SITE(17245))) - 1.75)), Value(z_18387), made(SHAPE(271), {Value(0.95)})}; invoke(t26926, NM(1131), SITE(17246), t26927, uint32_t(3)); }); })});
(void)({ const double t26928 = 1.0; set(g_18389, NM(256), Value(t26928), SITE(17247)); t26928; });
(void)(co_await Each{({ const Value t26929 = S44_18385; ({ const Value t26930[] = {Value(1.6)}; invoke(t26929, NM(1074), SITE(17248), t26930, uint32_t(1)); }); })});
(void)({ const Value t26931 = ({ 0.0; undefined; }); set(g_18389, NM(256), t26931, SITE(17249)); t26931; });
(void)(co_await Each{({ const Value t26932[] = {S44_18385, g_18389, Value((num(get(T6_18386, NM(7), SITE(17250))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_7509, undefined, t26932, uint32_t(5)); })});
(void)(co_await Each{({ const Value t26933 = S44_18385; ({ const Value t26934[] = {Value(1.2)}; invoke(t26933, NM(1074), SITE(17251), t26934, uint32_t(1)); }); })});
(void)({ const double t26935 = 1.0; set(g_18389, NM(256), Value(t26935), SITE(17252)); t26935; });
(void)({ const Value t26936 = S44_18385; ({ const Value t26937[] = {TX(1142), Value((-14.0)), g_18389}; invoke(t26936, NM(1117), SITE(17253), t26937, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26938 = S44_18385; ({ const Value t26939[] = {({ const Value t26940 = S44_18385; ({ const Value t26941[] = {Value(2.5), Value(4.0)}; invoke(t26940, NM(126), SITE(17254), t26941, uint32_t(2)); }); })}; invoke(t26938, NM(1074), SITE(17255), t26939, uint32_t(1)); }); })});
(void)({ const Value t26942 = ({ 0.0; undefined; }); set(g_18389, NM(256), t26942, SITE(17256)); t26942; });
Value b_18390 = ({ const Value t26943 = S44_18385; ({ const Value t26944[] = {TX(1131), TX(9)}; invoke(t26943, NM(1133), SITE(17257), t26944, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26945 = b_18390; ({ const Value t26946[] = {add(get(T6_18386, NM(7), SITE(17258)), Value(2.7)), Value(z_18387)}; invoke(t26945, NM(1131), SITE(17259), t26946, uint32_t(2)); }); })});
(void)({ const double t26947 = (-1.0); set(b_18390, NM(370), Value(t26947), SITE(17260)); t26947; });
(void)(co_await Each{({ const Value t26948 = S44_18385; ({ const Value t26949[] = {({ const Value t26950 = b_18390; ({ const Value t26951[] = {TX(1071), ({ const Value t26952 = S44_18385; ({ const Value t26953[] = {Value(4.0), Value(7.0)}; invoke(t26952, NM(126), SITE(17261), t26953, uint32_t(2)); }); }), made(SHAPE(182), {TX(498)})}; invoke(t26950, NM(1135), SITE(17262), t26951, uint32_t(3)); }); }), ({ const Value t26954 = Value(function(w1758, "", 0, {S44_18385, g_18389}, 0)); call(t26954, undefined, nullptr, uint32_t(0)); })}; invoke(t26948, NM(292), SITE(17263), t26949, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26955 = o_18388; ({ const Value t26956[] = {TX(1183), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t26955, NM(1135), SITE(17264), t26956, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26957 = S44_18385; ({ const Value t26958[] = {({ const Value t26959 = S44_18385; ({ const Value t26960[] = {Value(2.0), Value(5.0)}; invoke(t26959, NM(126), SITE(17265), t26960, uint32_t(2)); }); })}; invoke(t26957, NM(1074), SITE(17266), t26958, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26961 = o_18388; ({ const Value t26962[] = {TX(1413), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t26961, NM(1135), SITE(17267), t26962, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26963 = o_18388; ({ const Value t26964[] = {TX(1237), Value(1.5)}; invoke(t26963, NM(1135), SITE(17268), t26964, uint32_t(2)); }); })});
(void)({ const double t26965 = (-1.0); set(g_18389, NM(370), Value(t26965), SITE(17269)); t26965; });
(void)(co_await Each{({ const Value t26966 = S44_18385; ({ const Value t26967[] = {Value(0.6)}; invoke(t26966, NM(1074), SITE(17270), t26967, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26968[] = {S44_18385, g_18389, Value((num(get(T6_18386, NM(7), SITE(17271))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_7509, undefined, t26968, uint32_t(5)); })});
(void)(co_await Each{({ const Value t26969 = S44_18385; ({ const Value t26970[] = {Value(0.5)}; invoke(t26969, NM(1074), SITE(17272), t26970, uint32_t(1)); }); })});
(void)({ const Value t26971 = S44_18385; ({ const Value t26972[] = {({ const Value t26973 = b_18390; ({ const Value t26974[] = {Value(1.0)}; invoke(t26973, NM(143), SITE(17273), t26974, uint32_t(1)); }); })}; invoke(t26971, NM(453), SITE(17274), t26972, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26975 = S44_18385; ({ const Value t26976[] = {({ const Value t26977 = o_18388; ({ const Value t26978[] = {Value((-1.0)), made(SHAPE(271), {Value(0.9)})}; invoke(t26977, NM(143), SITE(17275), t26978, uint32_t(2)); }); }), ({ const Value t26979 = Value(function(w1759, "", 0, {S44_18385, g_18389}, 0)); call(t26979, undefined, nullptr, uint32_t(0)); })}; invoke(t26975, NM(292), SITE(17276), t26976, uint32_t(2)); }); })});
co_return undefined;
}
Value w1757(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1757(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67198
static Sleeper g1773(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18445 = c[0]; 
Value a2_18446 = ({ const Value t27160 = S44_18445; ({ const Value t27161[] = {({ const Value t27162 = S44_18445; ({ const Value t27163[] = {TX(1342), TX(1119)}; invoke(t27162, NM(1132), SITE(17379), t27163, uint32_t(2)); }); }), TX(13)}; invoke(t27160, NM(1133), SITE(17380), t27161, uint32_t(2)); }); }); Value b_18447 = ({ const Value t27164 = S44_18445; ({ const Value t27165[] = {({ const Value t27166 = S44_18445; ({ const Value t27167[] = {TX(53), TX(1118), TX(1165)}; invoke(t27166, NM(1132), SITE(17381), t27167, uint32_t(3)); }); }), TX(9)}; invoke(t27164, NM(1133), SITE(17382), t27165, uint32_t(2)); }); }); Value p_18448 = ({ const Value t27168 = S44_18445; ({ const Value t27169[] = {({ const Value t27170 = S44_18445; ({ const Value t27171[] = {G.DOGS_2158}; invoke(t27170, NM(1132), SITE(17383), t27171, uint32_t(1)); }); }), a2_18446}; invoke(t27168, NM(1134), SITE(17384), t27169, uint32_t(2)); }); }); Value q2_18449 = ({ const Value t27172 = S44_18445; ({ const Value t27173[] = {({ const Value t27174 = S44_18445; ({ const Value t27175[] = {G.DOGS_2158}; invoke(t27174, NM(1132), SITE(17385), t27175, uint32_t(1)); }); }), b_18447}; invoke(t27172, NM(1134), SITE(17386), t27173, uint32_t(2)); }); });
(void)({ const Value t27177 = ({ const Value t27176 = ({ 0.0; undefined; }); set(b_18447, NM(84), t27176, SITE(17387)); t27176; }); set(a2_18446, NM(84), t27177, SITE(17388)); t27177; });
(void)(co_await Each{({ const Value t27178 = S44_18445; ({ const Value t27179[] = {({ const Value t27180 = a2_18446; ({ const Value t27181[] = {Value((num(get(S44_18445, NM(7), SITE(17389))) - 1.2)), get(S44_18445, NM(493), SITE(17390)), G.slow2_2157}; invoke(t27180, NM(1131), SITE(17391), t27181, uint32_t(3)); }); }), ({ const Value t27182 = b_18447; ({ const Value t27183[] = {add(get(S44_18445, NM(7), SITE(17392)), Value(1.2)), get(S44_18445, NM(493), SITE(17393)), G.slow2_2157}; invoke(t27182, NM(1131), SITE(17394), t27183, uint32_t(3)); }); })}; invoke(t27178, NM(292), SITE(17395), t27179, uint32_t(2)); }); })});
(void)({ const bool t27185 = ({ const bool t27184 = true; set(q2_18449, NM(1136), Value(t27184), SITE(17396)); t27184; }); set(p_18448, NM(1136), Value(t27185), SITE(17397)); t27185; });
(void)(co_await Each{({ const Value t27186 = S44_18445; ({ const Value t27187[] = {({ const Value t27188 = p_18448; ({ const Value t27189[] = {Value((num(get(S44_18445, NM(7), SITE(17398))) - 0.45)), Value((num(get(S44_18445, NM(493), SITE(17399))) - 0.1)), made(SHAPE(271), {Value(0.7)})}; invoke(t27188, NM(1131), SITE(17400), t27189, uint32_t(3)); }); }), ({ const Value t27190 = q2_18449; ({ const Value t27191[] = {add(get(S44_18445, NM(7), SITE(17401)), Value(0.45)), Value((num(get(S44_18445, NM(493), SITE(17402))) - 0.1)), made(SHAPE(271), {Value(0.7)})}; invoke(t27190, NM(1131), SITE(17403), t27191, uint32_t(3)); }); })}; invoke(t27186, NM(292), SITE(17404), t27187, uint32_t(2)); }); })});
(void)({ const double t27192 = 1.0; set(p_18448, NM(370), Value(t27192), SITE(17405)); t27192; });
(void)({ const double t27193 = (-1.0); set(q2_18449, NM(370), Value(t27193), SITE(17406)); t27193; });
(void)({ const double t27195 = ({ const double t27194 = 9.0; set(q2_18449, NM(983), Value(t27194), SITE(17407)); t27194; }); set(p_18448, NM(983), Value(t27195), SITE(17408)); t27195; });
(void)(co_await Each{({ const Value t27196[] = {S44_18445, a2_18446, b_18447, ({ const Value t27197 = S44_18445; ({ const Value t27198[] = {Value(9.0), Value(18.0)}; invoke(t27197, NM(126), SITE(17409), t27198, uint32_t(2)); }); })}; call(G.chat_7530, undefined, t27196, uint32_t(4)); })});
(void)({ const bool t27200 = ({ const bool t27199 = false; set(q2_18449, NM(1136), Value(t27199), SITE(17410)); t27199; }); set(p_18448, NM(1136), Value(t27200), SITE(17411)); t27200; });
(void)({ const double t27202 = ({ const double t27201 = 5.0; set(q2_18449, NM(983), Value(t27201), SITE(17412)); t27201; }); set(p_18448, NM(983), Value(t27202), SITE(17413)); t27202; });
(void)(co_await Each{({ const Value t27203 = S44_18445; ({ const Value t27204[] = {({ const Value t27205 = a2_18446; ({ const Value t27206[] = {Value(1.0), G.slow2_2157}; invoke(t27205, NM(143), SITE(17414), t27206, uint32_t(2)); }); }), ({ const Value t27207 = b_18447; ({ const Value t27208[] = {Value((-1.0)), G.slow2_2157}; invoke(t27207, NM(143), SITE(17415), t27208, uint32_t(2)); }); })}; invoke(t27203, NM(292), SITE(17416), t27204, uint32_t(2)); }); })});
co_return undefined;
}
Value w1773(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1773(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67342
static Sleeper g1780(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18485 = c[0]; 
Value a2_18486 = ({ const Value t27473 = S44_18485; ({ const Value t27474[] = {TX(1131), ({ const Value t27475 = S44_18485; ({ const Value t27476[] = {TX(13), TX(9)}; invoke(t27475, NM(1132), SITE(17591), t27476, uint32_t(2)); }); })}; invoke(t27473, NM(1133), SITE(17592), t27474, uint32_t(2)); }); });
(void)({ const Value t27477 = ({ 0.0; undefined; }); set(a2_18486, NM(84), t27477, SITE(17593)); t27477; });
(void)(co_await Each{({ const Value t27478 = a2_18486; ({ const Value t27479[] = {({ Value t27482 = get(G.WC_2119, NM(1078), SITE(17594)); add(t27482, Value((num(({ const Value t27480 = S44_18485; ({ const Value t27481[] = {Value((-1.0)), Value(1.0)}; invoke(t27480, NM(1132), SITE(17595), t27481, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow2_2157}; invoke(t27478, NM(1131), SITE(17596), t27479, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27483[] = {S44_18485, a2_18486}; call(G.toilet_7517, undefined, t27483, uint32_t(2)); })});
if (truthy(({ const Value t27484 = S44_18485; ({ const Value t27485[] = {Value(0.4)}; invoke(t27484, NM(124), SITE(17597), t27485, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27486 = a2_18486; ({ const Value t27487[] = {TX(1178), Value(3.0)}; invoke(t27486, NM(1135), SITE(17598), t27487, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t27488 = a2_18486; ({ const Value t27489[] = {Value(0.0), G.slow2_2157}; invoke(t27488, NM(143), SITE(17599), t27489, uint32_t(2)); }); })});
co_return undefined;
}
Value w1780(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1780(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// visit 67730
static Sleeper g1824(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18608 = c[0]; Value car3_18609 = c[1]; 
Value N8_18610 = get(S44_18608, NM(219), SITE(18072)); Value work2_18611 = ({ const Value t28220 = listed({TX(1735), TX(768), TX(766), TX(1736), TX(1737)}); ({ const Value t28221[] = {get(get(car3_18609, NM(127), SITE(18073)), NM(152), SITE(18074))}; invoke(t28220, NM(443), SITE(18075), t28221, uint32_t(1)); }); }); Value who3_18612 = (truthy(({ const Value t28228 = work2_18611; !truthy(t28228) ? t28228 : ({ const Value t28226 = S44_18608; ({ const Value t28227[] = {Value(0.6)}; invoke(t28226, NM(124), SITE(18078), t28227, uint32_t(1)); }); }); })) ? ({ const Value t28222 = S44_18608; ({ const Value t28223[] = {TX(1126), TX(1135), TX(1441)}; invoke(t28222, NM(1132), SITE(18076), t28223, uint32_t(3)); }); }) : ({ const Value t28224 = S44_18608; ({ const Value t28225[] = {TX(1119), TX(1342), TX(1119), TX(1342), TX(53), TX(1118), TX(1165), TX(1368)}; invoke(t28224, NM(1132), SITE(18077), t28225, uint32_t(8)); }); })); Value d_18613 = ({ const Value t28229 = car3_18609; ({ const Value t28230[] = {who3_18612}; invoke(t28229, NM(143), SITE(18079), t28230, uint32_t(1)); }); }); Value others_18614 = (((equal(get(get(car3_18609, NM(127), SITE(18081)), NM(152), SITE(18082)), TX(259)) || equal(get(get(car3_18609, NM(127), SITE(18083)), NM(152), SITE(18084)), TX(1738))) || equal(get(get(car3_18609, NM(127), SITE(18085)), NM(152), SITE(18086)), TX(1614))) ? Value(0.0) : ({ const Value t28231 = S44_18608; ({ const Value t28232[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t28231, NM(1132), SITE(18080), t28232, uint32_t(7)); }); })); Value more8_18615 = Value(array());
{ double i_18618 = 0.0;
for (; less(Value(i_18618), others_18614, 0); (i_18618 = (i_18618 + 1.0))) {
(void)({ const Value t28234 = more8_18615; ({ const Value t28235[] = {({ const Value t28236 = S44_18608; ({ const Value t28237[] = {({ const Value t28238[] = {S44_18608, car3_18609, Value(i_18618), d_18613}; call(G.rider2_7535, undefined, t28238, uint32_t(4)); })}; invoke(t28236, NM(453), SITE(18087), t28237, uint32_t(1)); }); })}; invoke(t28234, NM(2), SITE(18088), t28235, uint32_t(1)); }); });
} }
if (truthy(({ const Value t28242 = ({ const Value t28241 = ({ const Value t28239 = S44_18608; ({ const Value t28240[] = {Value(0.22)}; invoke(t28239, NM(124), SITE(18089), t28240, uint32_t(1)); }); }); !truthy(t28241) ? t28241 : Value(!truthy(work2_18611)); }); !truthy(t28242) ? t28242 : Value(!truthy(get(get(S44_18608, NM(1088), SITE(18090)), NM(1130), SITE(18091)))); }))) {
(void)({ const Value t28243 = more8_18615; ({ const Value t28244[] = {({ const Value t28245 = S44_18608; ({ const Value t28246[] = {({ const Value t28247[] = {S44_18608, car3_18609}; call(G.walkies_7536, undefined, t28247, uint32_t(2)); })}; invoke(t28245, NM(453), SITE(18092), t28246, uint32_t(1)); }); })}; invoke(t28243, NM(2), SITE(18093), t28244, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t28248 = d_18613; ({ const Value t28249[] = {({ const Value t28250 = S44_18608; ({ const Value t28251[] = {TX(1178), TX(1507), TX(499), TX(500)}; invoke(t28250, NM(1132), SITE(18094), t28251, uint32_t(4)); }); }), ({ const Value t28252 = S44_18608; ({ const Value t28253[] = {Value(1.0), Value(3.0)}; invoke(t28252, NM(126), SITE(18095), t28253, uint32_t(2)); }); })}; invoke(t28248, NM(1135), SITE(18096), t28249, uint32_t(2)); }); })});
Value X_18616 = add(get(car3_18609, NM(158), SITE(18097)), Value(0.5)); Value F6_18617 = (less(get(car3_18609, NM(493), SITE(18100)), Value(18.0), 1) ? get(car3_18609, NM(271), SITE(18098)) : get(car3_18609, NM(271), SITE(18099)));
if (!equal(get(get(S44_18608, NM(1140), SITE(18101)), NM(83), SITE(18102)), TX(55))) {
{
(void)(co_await Each{({ const Value t28254 = d_18613; ({ const Value t28255[] = {X_18616, F6_18617}; invoke(t28254, NM(1131), SITE(18103), t28255, uint32_t(2)); }); })});
(void)({ const double t28256 = (-1.0); set(d_18613, NM(370), Value(t28256), SITE(18104)); t28256; });
(void)(co_await Each{({ const Value t28257 = d_18613; ({ const Value t28258[] = {TX(530), Value(1.5)}; invoke(t28257, NM(1135), SITE(18105), t28258, uint32_t(2)); }); })});
Value T6_18619 = ({ const Value t28259 = S44_18608; ({ const Value t28260[] = {Value(16.0), Value(44.0)}; invoke(t28259, NM(126), SITE(18106), t28260, uint32_t(2)); }); });
if (truthy(({ const Value t28261 = S44_18608; ({ const Value t28262[] = {Value(0.3)}; invoke(t28261, NM(124), SITE(18107), t28262, uint32_t(1)); }); }))) {
{
Value t0_18620 = get(S44_18608, NM(174), SITE(18108));
(void)(co_await Each{({ const Value t28263 = d_18613; ({ const Value t28264[] = {Value((num(get(car3_18609, NM(149), SITE(18109))) - 0.8)), F6_18617}; invoke(t28263, NM(1131), SITE(18110), t28264, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28265[] = {S44_18608, d_18613, car3_18609}; call(G.wash_7532, undefined, t28265, uint32_t(3)); })});
(void)(co_await Each{({ const Value t28266 = S44_18608; ({ const Value t28267[] = {Value(function(w1825, "", 0, {S44_18608, t0_18620, T6_18619}, 2)), Value(60.0)}; invoke(t28266, NM(1146), SITE(18111), t28267, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t28268 = S44_18608; ({ const Value t28269[] = {Value(0.2)}; invoke(t28268, NM(124), SITE(18112), t28269, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28270 = d_18613; ({ const Value t28271[] = {TX(530), Value((num(T6_18619) * 0.4)), made(SHAPE(182), {TX(1535)})}; invoke(t28270, NM(1135), SITE(18113), t28271, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28272 = d_18613; ({ const Value t28273[] = {Value((num(get(car3_18609, NM(149), SITE(18114))) - 0.4)), F6_18617}; invoke(t28272, NM(1131), SITE(18115), t28273, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28274[] = {S44_18608, d_18613, car3_18609}; call(G.oil_7533, undefined, t28274, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t28275 = d_18613; ({ const Value t28276[] = {TX(530), T6_18619, made(SHAPE(361), {TX(1535), Value(60.0)})}; invoke(t28275, NM(1135), SITE(18116), t28276, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t28277 = S44_18608; ({ const Value t28278[] = {Value(0.12)}; invoke(t28277, NM(124), SITE(18117), t28278, uint32_t(1)); }); }))) {
{
(void)({ const Value t28279 = S44_18608; ({ const Value t28280[] = {TX(1440), Value((-22.0)), d_18613}; invoke(t28279, NM(1117), SITE(18118), t28280, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28281 = d_18613; ({ const Value t28282[] = {TX(1382), Value(2.2)}; invoke(t28281, NM(1135), SITE(18119), t28282, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t28283 = S44_18608; ({ const Value t28284[] = {Value(0.1)}; invoke(t28283, NM(124), SITE(18120), t28284, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28285 = d_18613; ({ const Value t28286[] = {TX(1133), Value(2.0)}; invoke(t28285, NM(1135), SITE(18121), t28286, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t28287 = S44_18608; ({ const Value t28288[] = {Value(0.75)}; invoke(t28287, NM(124), SITE(18122), t28288, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28289 = d_18613; ({ const Value t28290[] = {({ const Value t28291 = S44_18608; ({ const Value t28292[] = {Value(9.0), Value(34.0)}; invoke(t28291, NM(126), SITE(18123), t28292, uint32_t(2)); }); })}; invoke(t28289, NM(636), SITE(18124), t28290, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t28293[] = {S44_18608, d_18613, car3_18609}; call(G.bought_7534, undefined, t28293, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t28294 = S44_18608; ({ const Value t28295[] = {Value(0.5)}; invoke(t28294, NM(124), SITE(18125), t28295, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28296 = d_18613; ({ const Value t28297[] = {({ const Value t28298 = S44_18608; ({ const Value t28299[] = {Value(14.0), Value(40.0)}; invoke(t28298, NM(126), SITE(18126), t28299, uint32_t(2)); }); })}; invoke(t28296, NM(636), SITE(18127), t28297, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t28300[] = {S44_18608, d_18613, ({ const Value t28301 = S44_18608; ({ const Value t28302[] = {Value(20.0), Value(60.0)}; invoke(t28301, NM(126), SITE(18128), t28302, uint32_t(2)); }); })}; call(G.idle_7529, undefined, t28300, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t28303 = S44_18608; ({ const Value t28304[] = {Value(function(w1826, "", 0, {more8_18615}, 2)), Value(150.0)}; invoke(t28303, NM(1146), SITE(18129), t28304, uint32_t(2)); }); })});
if (truthy(({ const Value t28305 = S44_18608; ({ const Value t28306[] = {Value(0.15)}; invoke(t28305, NM(124), SITE(18130), t28306, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28307 = d_18613; ({ const Value t28308[] = {Value((num(get(car3_18609, NM(158), SITE(18131))) - 0.5)), F6_18617}; invoke(t28307, NM(1131), SITE(18132), t28308, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28309 = d_18613; ({ const Value t28310[] = {TX(1212), Value(1.6)}; invoke(t28309, NM(1135), SITE(18133), t28310, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28311 = d_18613; ({ const Value t28312[] = {TX(1209), Value(1.5)}; invoke(t28311, NM(1135), SITE(18134), t28312, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28313 = car3_18609; ({ const Value t28314[] = {d_18613}; invoke(t28313, NM(1142), SITE(18135), t28314, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t28315 = S44_18608; ({ const Value t28316[] = {Value(1.0)}; invoke(t28315, NM(1074), SITE(18136), t28316, uint32_t(1)); }); })});
(void)({ const Value t28317 = car3_18609; invoke(t28317, NM(1143), SITE(18137), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t28318 = S44_18608; ({ const Value t28319[] = {Value(1.4)}; invoke(t28318, NM(1074), SITE(18138), t28319, uint32_t(1)); }); })});
(void)({ const Value t28320 = car3_18609; invoke(t28320, NM(1144), SITE(18139), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1824(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1824(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69312
Value w1893(const Call& c) { (void)c;     Value a2_18825 = c[0]; 
return ({ const Value t29557 = a2_18825; ({ const Value t29558[] = {TX(1235), Value(3.0)}; invoke(t29557, NM(1135), SITE(18947), t29558, uint32_t(2)); }); });
}
// lay5 83982
Value f2386(Value n3_23290, Value z_23291, Box* CASTS_22187, Box* c2_22125, Box* ROW8_22188, Box* smear_22227, Box* f3_22146, Box* dz_22138, Box* L5_22183, Box* SUN2_22185, Box* SOFT11_22186, Box* carX_22156, Box* s2_22148, Box* yh_22158, Box* H0_22155) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_22187->v, SITE(24901)))) {
return undefined;
}
Value next3_23292 = ({ const Value t39218 = ({ Value t39217 = G.Z3_2636; element(t39217, add(n3_23290, Value(1.0))); }); !t39218.none() ? t39218 : Value((-1000000000.0)); }); Value far8_23293 = ({ const Value t39219 = CASTS_22187->v; ({ const Value t39220[] = {Value(function(w2387, "", 1, {}, 2))}; invoke(t39219, NM(73), SITE(24902), t39220, uint32_t(1)); }); });
if (truthy(far8_23293)) {
{
(void)({ const Value t39221 = c2_22125->v; invoke(t39221, NM(35), SITE(24903), nullptr, uint32_t(0)); });
(void)({ const Value t39222 = c2_22125->v; invoke(t39222, NM(119), SITE(24904), nullptr, uint32_t(0)); });
Value T7_23297 = get(ROW8_22188->v, NM(13), SITE(24905));
(void)call(T7_23297, undefined, nullptr, uint32_t(0));
(void)({ const Value t39223 = c2_22125->v; invoke(t39223, NM(121), SITE(24906), nullptr, uint32_t(0)); });
}
}
double N8_23294 = 1.0;
for (Walk t39224(CASTS_22187->v); t39224.next();) { Value q2_23298 = t39224.now();
(void)(N8_23294 = ({ double t39225 = N8_23294; Jmax(t39225, num(lengthOf(get(q2_23298, NM(541), SITE(24907)), SITE(24908)))); }));
}
(void)(N8_23294 = ({ double t39227 = N8_23294; Jmin(t39227, Jmax(3.0, Jround((8.0 - ({ double t39226 = ((1.2 * num(smear_22227->v)) * num(f3_22146->v)); (t39226 / num(add(z_23291, dz_22138->v))); }))))); }));
(void)({ Value t39241 = c2_22125->v; ({ const Value t39240 = ({ const Value t39228[] = {({ const Value t39229[] = {({ const Value t39230[] = {G.BLACK8_2646, G.SKYDARK_2647, get(L5_22183->v, NM(576), SITE(24909))}; call(G.mixc3_2567, undefined, t39230, uint32_t(3)); }), get(L5_22183->v, NM(104), SITE(24910)), Value((0.3 * num(get(L5_22183->v, NM(1443), SITE(24911)))))}; call(G.mixc3_2567, undefined, t39229, uint32_t(3)); }), ({ const Value t39231[] = {Value(({ double t39239 = ({ double t39238 = ({ double t39234 = (0.3 + (0.16 * num(get(L5_22183->v, NM(1443), SITE(24912))))); (t39234 * ({ double t39233 = (0.8 * num(get(L5_22183->v, NM(1443), SITE(24913)))); Jmax(t39233, ({ double t39232 = (num(get(L5_22183->v, NM(575), SITE(24914))) * 1.5); Jmin(t39232, (0.25 + (0.75 * num(get(L5_22183->v, NM(575), SITE(24915)))))); })); })); }); (t39238 * num(({ const Value t39235[] = {Value(0.62), Value(1.0), Value(({ Value t39237 = get(SUN2_22185->v, NM(117), SITE(24916)); (num(t39237) / num(({ const Value t39236 = get(get(L5_22183->v, NM(234), SITE(24917)), NM(85), SITE(24918)); truthy(t39236) ? t39236 : Value(1.0); }))); }))}; call(G.mix3_265, undefined, t39235, uint32_t(3)); }))); }); (t39239 * num(get(SOFT11_22186->v, NM(36), SITE(24919)))); })), Value(N8_23294)}; call(G.each_1126, undefined, t39231, uint32_t(2)); })}; call(G.css2_2566, undefined, t39228, uint32_t(2)); }); set(t39241, NM(27), t39240, SITE(24920)); t39240; }); });
{ double e_23299 = 0.0;
for (; ({ double t39243 = e_23299; (t39243 < N8_23294); }); (e_23299 = (e_23299 + 1.0))) {
{
(void)({ const Value t39244 = c2_22125->v; invoke(t39244, NM(119), SITE(24921), nullptr, uint32_t(0)); });
for (Walk t39245(CASTS_22187->v); t39245.next();) { Value o_23300 = t39245.now();
{
Value q2_23301 = ({ Value t39249 = get(o_23300, NM(541), SITE(24922)); element(t39249, (({ double t39248 = N8_23294; equal(Value(t39248), lengthOf(get(o_23300, NM(541), SITE(24925)), SITE(24926))); }) ? e_23299 : double(i32(({ double t39247 = ({ double t39246 = (e_23299 + 0.5); (t39246 * num(lengthOf(get(o_23300, NM(541), SITE(24923)), SITE(24924)))); }); (t39247 / N8_23294); })) | i32(0.0)))); }); Value n__23302 = lengthOf(q2_23301, SITE(24927));
{ double i_23303 = 0.0;
for (; less(Value(i_23303), n__23302, 0); (void)(i_23303 = (i_23303 + 3.0))) {
{
double k3_23304 = (num(f3_22146->v) / num(add(element(q2_23301, (i_23303 + 2.0)), dz_22138->v))); Value x_23305 = add(carX_22156->v, Value(((num(element(q2_23301, i_23303)) - num(s2_22148->v)) * k3_23304))); double y_23306 = ((num(yh_22158->v) - ((num(element(q2_23301, (i_23303 + 1.0))) - num(H0_22155->v)) * k3_23304)) + 0.8);
if (truthy(i_23303)) { (void)({ const Value t39251 = c2_22125->v; ({ const Value t39252[] = {x_23305, Value(y_23306)}; invoke(t39251, NM(276), SITE(24928), t39252, uint32_t(2)); }); });
 } else { (void)({ const Value t39253 = c2_22125->v; ({ const Value t39254[] = {x_23305, Value(y_23306)}; invoke(t39253, NM(326), SITE(24929), t39254, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t39255 = c2_22125->v; invoke(t39255, NM(277), SITE(24930), nullptr, uint32_t(0)); });
(void)({ const Value t39256 = n3_23290; set(o_23300, NM(1498), t39256, SITE(24931)); t39256; });
}
}
(void)({ const Value t39257 = c2_22125->v; invoke(t39257, NM(204), SITE(24932), nullptr, uint32_t(0)); });
}
} }
if (truthy(far8_23293)) {
(void)({ const Value t39258 = c2_22125->v; invoke(t39258, NM(40), SITE(24933), nullptr, uint32_t(0)); });
}
double k2_23295 = 0.0;
for (Walk t39259(CASTS_22187->v); t39259.next();) { Value q2_23307 = t39259.now();
if (less(get(q2_23307, NM(101), SITE(24934)), next3_23292, 0)) {
(void)({ const Value t39261 = q2_23307; put(CASTS_22187->v, Value(({ const double t39260 = k2_23295; k2_23295 = (t39260 + 1.0); t39260; })), t39261); t39261; });
}
}
(void)({ const double t39262 = k2_23295; set(CASTS_22187->v, NM(82), Value(t39262), SITE(24935)); t39262; });
return undefined;
}
// onGround 82141
Value f2595(Value X_24769, Value z_24770, Box* land2_22143, Value world_22127) { Globals& G = *now_; 
return (less(z_24770, Value(53.0), 3) ? ({ const Value t43205 = land2_22143->v; ({ const Value t43206[] = {X_24769, z_24770}; invoke(t43205, NM(81), SITE(27275), t43206, uint32_t(2)); }); }) : (less(z_24770, Value(45.0), 2) ? ({ const Value t43207 = world_22127; ({ const Value t43208[] = {X_24769}; invoke(t43207, NM(42), SITE(27276), t43208, uint32_t(1)); }); }) : ({ const Value t43209[] = {({ const Value t43210 = world_22127; ({ const Value t43211[] = {X_24769}; invoke(t43210, NM(42), SITE(27277), t43211, uint32_t(1)); }); }), ({ const Value t43212 = land2_22143->v; ({ const Value t43213[] = {X_24769, Value(53.0)}; invoke(t43212, NM(81), SITE(27278), t43213, uint32_t(2)); }); }), Value(((num(z_24770) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t43209, uint32_t(3)); })));
}
Value w2595(const Call& c) { (void)c; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22127 = c.fn->held_()[1]; return Value(f2595(c[0], c[1], land2_22143, world_22127)); }
// unlit2 82142
bool f2598(Value o_24775) { 
return (equal(get(o_24775, NM(442), SITE(27282)), Value(1.0)) || equal(get(o_24775, NM(442), SITE(27283)), Value(true)));
}
// wetter 82907
Value f2670(Value k2_25049, Value R6_25006, Box* land2_22143, Box* n3_25000, Box* f3_22146, double i0_25003, Value R22_25037, double u2_25041, double q2_25042) { 
return ({ const Value t43590 = f2668(k2_25049, R6_25006, land2_22143, n3_25000, f3_22146, i0_25003); truthy(t43590) ? t43590 : f2669(k2_25049, R22_25037, land2_22143, n3_25000, f3_22146, u2_25041, q2_25042); });
}
Value w2670(const Call& c) { (void)c; const Value R6_25006 = c.fn->held_()[0]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_25000 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_25003 = num(c.fn->held_()[4]); const Value R22_25037 = c.fn->held_()[5]; const double u2_25041 = num(c.fn->held_()[6]); const double q2_25042 = num(c.fn->held_()[7]); return Value(f2670(c[0], R6_25006, land2_22143, n3_25000, f3_22146, i0_25003, R22_25037, u2_25041, q2_25042)); }
// function 86740
Value w2712(const Call& c) { (void)c;   const Value x_25248 = c.fn->held_()[0]; const Value dir_25241 = c.fn->held_()[1]; const Value a2_25279 = c.fn->held_()[2]; const double lean6_25260 = num(c.fn->held_()[3]);  Value b_25280 = c[0]; 
return ({ Value t43805 = add(x_25248, Value((num(dir_25241) * num(a2_25279)))); add(t43805, Value((lean6_25260 * num(b_25280)))); });
}
// googie 90448
Value f2822(Value K2_25916, Value P15_25917, double a2_25918, Value o_25919) { Globals& G = *now_; 
const Value t45135 = K2_25916; needObject(t45135); Value c2_25920 = get(t45135, NM(186), SITE(28635)); Value L5_25921 = get(t45135, NM(207), SITE(28636)); Value mat5_25922 = ({ const Value t45136[] = {K2_25916}; call(G.near5_2835, undefined, t45136, uint32_t(1)); }); Value n3_25923 = ({ Value t45137 = G.COLS2_2869; element(t45137, Jmod(num(get(o_25919, NM(492), SITE(28637))), 6.0)); }); Value n22_25924 = ({ Value t45138 = G.COLS2_2869; element(t45138, Jmod(num(add(get(o_25919, NM(492), SITE(28638)), Value(3.0))), 6.0)); }); Value on14_25925 = ({ const Value t45139[] = {K2_25916, get(o_25919, NM(492), SITE(28639))}; call(G.flick2_2841, undefined, t45139, uint32_t(2)); }); Value H7_25926 = ({ const Value t45140 = get(o_25919, NM(140), SITE(28640)); truthy(t45140) ? t45140 : Value(13.0); }); Value panel_25927 = ({ const Value t45141[] = {({ Value t45142 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t45142, double(i32(num(get(o_25919, NM(492), SITE(28641)))) & i32(3.0))); })}; call(mat5_25922, undefined, t45141, uint32_t(1)); }); Value cream_25928 = ({ const Value t45143[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_25922, undefined, t45143, uint32_t(1)); });
(void)({ const Value t45144 = P15_25917; ({ const Value t45145[] = {Value((a2_25918 - 1.3)), Value(0.0), Value(0.34), Value((num(H7_25926) - 1.0)), ({ const Value t45146[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_25922, undefined, t45146, uint32_t(1)); })}; invoke(t45144, NM(476), SITE(28642), t45145, uint32_t(5)); }); });
(void)({ const Value t45147 = P15_25917; ({ const Value t45148[] = {Value((a2_25918 + 1.0)), Value(0.0), Value(0.34), add(H7_25926, Value(0.6)), ({ const Value t45149[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_25922, undefined, t45149, uint32_t(1)); })}; invoke(t45147, NM(476), SITE(28643), t45148, uint32_t(5)); }); });
(void)({ const Value t45150[] = {K2_25916, ({ const Value t45151 = P15_25917; ({ const Value t45152[] = {Value(a2_25918)}; invoke(t45151, NM(477), SITE(28644), t45152, uint32_t(1)); }); }), ({ const Value t45153 = P15_25917; ({ const Value t45154[] = {Value((num(H7_25926) - 2.6))}; invoke(t45153, NM(560), SITE(28645), t45154, uint32_t(1)); }); }), Value((11.0 * num(get(P15_25917, NM(302), SITE(28646))))), element(G.NEON2_2834, n3_25923), Value(((0.34 * num(get(L5_25921, NM(65), SITE(28647)))) * num(on14_25925)))}; call(G.glow2_2838, undefined, t45150, uint32_t(6)); });
(void)({ const Value t45155 = P15_25917; ({ const Value t45156[] = {listed({listed({Value((a2_25918 - 5.2)), Value((num(H7_25926) - 1.5))}), listed({Value((a2_25918 - 4.4)), Value((num(H7_25926) - 0.1))}), listed({Value((a2_25918 + 4.6)), add(H7_25926, Value(1.1))}), listed({Value((a2_25918 + 5.6)), Value((num(H7_25926) - 0.2))}), listed({Value((a2_25918 + 4.9)), Value((num(H7_25926) - 1.5))}), listed({Value((a2_25918 - 1.0)), Value((num(H7_25926) - 2.9))})}), panel_25927}; invoke(t45155, NM(562), SITE(28648), t45156, uint32_t(2)); }); });
(void)({ const Value t45157[] = {K2_25916, P15_25917, get(o_25919, NM(91), SITE(28649)), Value((a2_25918 + 0.1)), Value((num(H7_25926) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_25919, NM(91), SITE(28650)), SITE(28651))))))), get(G.NEON2_2834, NM(613), SITE(28652)), on14_25925}; call(G.neonText_2840, undefined, t45157, uint32_t(8)); });
(void)({ const Value t45158 = P15_25917; ({ const Value t45159[] = {Value((a2_25918 - 3.6)), Value((num(H7_25926) - 5.4)), Value(7.2), Value(2.3), cream_25928}; invoke(t45158, NM(476), SITE(28653), t45159, uint32_t(5)); }); });
(void)({ const Value t45160[] = {K2_25916, P15_25917, ({ const Value t45161 = get(o_25919, NM(1639), SITE(28654)); truthy(t45161) ? t45161 : TX(2084); }), Value(a2_25918), Value((num(H7_25926) - 4.95)), Value(1.7), element(G.NEON2_2834, n3_25923), on14_25925}; call(G.neonText_2840, undefined, t45160, uint32_t(8)); });
(void)({ const Value t45162 = P15_25917; ({ const Value t45163[] = {Value((a2_25918 - 2.6)), Value((num(H7_25926) - 7.0)), Value(5.2), Value(1.2), ({ const Value t45164[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_25922, undefined, t45164, uint32_t(1)); })}; invoke(t45162, NM(476), SITE(28655), t45163, uint32_t(5)); }); });
(void)({ const Value t45165[] = {K2_25916, P15_25917, ({ const Value t45167 = get(o_25919, NM(1640), SITE(28656)); truthy(t45167) ? t45167 : ({ Value t45166 = listed({TX(2085), TX(2086), TX(2087), TX(2088)}); element(t45166, Jmod(num(get(o_25919, NM(492), SITE(28657))), 4.0)); }); }), Value(a2_25918), Value((num(H7_25926) - 6.7)), Value(0.8), element(G.NEON2_2834, n22_25924)}; call(G.neonText_2840, undefined, t45165, uint32_t(7)); });
Value A3_25929 = listed({listed({Value((a2_25918 + 5.6)), Value((num(H7_25926) - 1.2))}), listed({Value((a2_25918 + 6.6)), Value((num(H7_25926) - 3.6))}), listed({Value((a2_25918 + 5.2)), Value((num(H7_25926) - 6.6))}), listed({Value((a2_25918 + 1.4)), Value((num(H7_25926) - 8.6))}), listed({Value((a2_25918 - 3.0)), Value((num(H7_25926) - 9.4))})});
(void)({ const Value t45168[] = {K2_25916, P15_25917, listed({A3_25929}), get(G.NEON2_2834, NM(1111), SITE(28658)), Value(1.5)}; call(G.tube5_2839, undefined, t45168, uint32_t(5)); });
(void)({ const Value t45169[] = {K2_25916, P15_25917, listed({listed({listed({Value((a2_25918 - 1.6)), Value((num(H7_25926) - 8.4))}), listed({Value((a2_25918 - 3.2)), Value((num(H7_25926) - 9.4))}), listed({Value((a2_25918 - 1.8)), Value((num(H7_25926) - 10.4))})})}), get(G.NEON2_2834, NM(1111), SITE(28659)), Value(1.5)}; call(G.tube5_2839, undefined, t45169, uint32_t(5)); });
if ((less(get(L5_25921, NM(65), SITE(28660)), Value(0.01), 1) && less(get(P15_25917, NM(302), SITE(28661)), Value(3.0), 1))) {
{ double e_25932 = 0.0;
for (; (e_25932 < 12.0); (e_25932 = (e_25932 + 1.0))) {
{
double u_25933 = ((e_25932 / 11.0) * 3.999); double q2_25934 = double(i32(u_25933) | i32(0.0)); Value x_25935 = ({ const Value t45171[] = {element(element(A3_25929, q2_25934), 0.0), element(element(A3_25929, (q2_25934 + 1.0)), 0.0), Value((u_25933 - q2_25934))}; call(G.mix3_265, undefined, t45171, uint32_t(3)); }); Value y_25936 = ({ const Value t45172[] = {element(element(A3_25929, q2_25934), 1.0), element(element(A3_25929, (q2_25934 + 1.0)), 1.0), Value((u_25933 - q2_25934))}; call(G.mix3_265, undefined, t45172, uint32_t(3)); });
if ((Jmod(({ double t45173 = e_25932; (t45173 + std::floor((num(get(K2_25916, NM(502), SITE(28662))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t45176 = ({ const Value t45174 = K2_25916; ({ const Value t45175[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L5_25921, NM(65), SITE(28663))}; invoke(t45174, NM(555), SITE(28664), t45175, uint32_t(2)); }); }); set(c2_25920, NM(27), t45176, SITE(28665)); t45176; });
(void)({ const Value t45177 = c2_25920; ({ const Value t45178[] = {Value((num(({ const Value t45179 = P15_25917; ({ const Value t45180[] = {x_25935}; invoke(t45179, NM(477), SITE(28666), t45180, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t45181 = P15_25917; ({ const Value t45182[] = {y_25936}; invoke(t45181, NM(560), SITE(28667), t45182, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t45177, NM(46), SITE(28668), t45178, uint32_t(4)); }); });
}
}
}
} }
}
Value S44_25930 = Value(array()); double S210_25931 = 1.5;
{ double e_25937 = 0.0;
for (; (e_25937 < 8.0); (e_25937 = (e_25937 + 1.0))) {
{
double t_25938 = (({ double t45184 = (e_25937 / 8.0); (t45184 * G.TAU36_2829); }) + 0.2); double r4_25939 = (truthy(double(i32(e_25937) & i32(1.0))) ? 0.8 : S210_25931);
(void)({ const Value t45185 = S44_25930; ({ const Value t45186[] = {listed({listed({Value((a2_25918 + 1.2)), add(H7_25926, Value(2.4))}), listed({Value(((a2_25918 + 1.2) + (std::cos(t_25938) * r4_25939))), add(add(H7_25926, Value(2.4)), Value((std::sin(t_25938) * r4_25939)))})})}; invoke(t45185, NM(2), SITE(28669), t45186, uint32_t(1)); }); });
}
} }
(void)({ const Value t45187[] = {K2_25916, P15_25917, S44_25930, get(G.NEON2_2834, NM(1111), SITE(28670)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t45188 = (num(get(K2_25916, NM(502), SITE(28671))) * 2.2); add(Value(t45188), get(o_25919, NM(492), SITE(28672))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube5_2839, undefined, t45187, uint32_t(6)); });
return undefined;
}
// tinhouse 97950
Value w2989(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27087 = c[0]; Value P15_27088 = c[1]; Value mat5_27089 = c[2]; Value s2_27090 = c[3]; Value t47690 = c[4]; if (t47690.undef()) t47690 = Value(object()); const Value t47691 = t47690; needObject(t47691); Value t47692 = get(t47691, NM(7), SITE(30125)); if (t47692.undef()) t47692 = Value(0.0); Value x_27091 = t47692; Value t47693 = get(t47691, NM(4), SITE(30126)); if (t47693.undef()) t47693 = Value(7.0); Value w_27092 = t47693; Value t47694 = get(t47691, NM(140), SITE(30127)); if (t47694.undef()) t47694 = Value(2.6); Value h4_27093 = t47694; Value t47695 = get(t47691, NM(621), SITE(30128)); if (t47695.undef()) t47695 = ({ Value t47697 = G.STRONG_3100; element(t47697, double(i32((num(({ const Value t47696[] = {s2_27090, Value(1.0)}; call(G.hash_268, undefined, t47696, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall6_27094 = t47695; Value roof6_27095 = get(t47691, NM(565), SITE(30129)); Value t47698 = get(t47691, NM(66), SITE(30130)); if (t47698.undef()) t47698 = Value(0.0); Value lit8_27096 = t47698; Value t47699 = get(t47691, NM(1666), SITE(30131)); if (t47699.undef()) t47699 = Value(less(({ const Value t47700[] = {s2_27090, Value(2.0)}; call(G.hash_268, undefined, t47700, uint32_t(2)); }), Value(0.5), 0)); Value veranda_27097 = t47699; 
Value rc_27099 = ({ const Value t47702 = roof6_27095; truthy(t47702) ? t47702 : ({ Value t47701 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t47701, double(i32((num(f2990(3.0, s2_27090)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t47703 = P15_27088; ({ const Value t47704[] = {x_27091, Value(0.0), w_27092, h4_27093, ({ const Value t47705[] = {wall6_27094}; call(mat5_27089, undefined, t47705, uint32_t(1)); })}; invoke(t47703, NM(476), SITE(30132), t47704, uint32_t(5)); }); });
if (truthy(({ const Value t47706[] = {P15_27088}; call(G.all2_3104, undefined, t47706, uint32_t(1)); }))) {
(void)({ const Value t47707 = P15_27088; ({ const Value t47708[] = {x_27091, Value(0.0), w_27092, Value(0.45), ({ const Value t47709 = K2_27087; ({ const Value t47710[] = {G.BLACK10_3099, Value(0.16)}; invoke(t47709, NM(555), SITE(30133), t47710, uint32_t(2)); }); }), Value(false)}; invoke(t47707, NM(476), SITE(30134), t47708, uint32_t(6)); }); });
}
(void)f2991((num(w_27092) * 0.12), 11.0, K2_27087, P15_27088, x_27091, mat5_27089, s2_27090, lit8_27096);
if (less(w_27092, Value(6.0), 1)) {
(void)f2991((num(w_27092) * 0.72), 12.0, K2_27087, P15_27088, x_27091, mat5_27089, s2_27090, lit8_27096);
}
(void)({ const Value t47711 = P15_27088; ({ const Value t47712[] = {add(x_27091, Value((num(w_27092) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t47713[] = {({ Value t47714 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t47714, double(i32((num(f2990(5.0, s2_27090)) * 3.0)) | i32(0.0))); })}; call(mat5_27089, undefined, t47713, uint32_t(1)); })}; invoke(t47711, NM(476), SITE(30135), t47712, uint32_t(5)); }); });
(void)({ const Value t47715 = P15_27088; ({ const Value t47716[] = {listed({listed({Value((num(x_27091) - 0.4)), Value((num(h4_27093) - 0.05))}), listed({add(x_27091, Value(0.5)), add(h4_27093, Value(1.15))}), listed({Value((num(add(x_27091, w_27092)) - 0.5)), add(h4_27093, Value(1.15))}), listed({add(add(x_27091, w_27092), Value(0.4)), Value((num(h4_27093) - 0.05))})}), ({ const Value t47717[] = {rc_27099}; call(mat5_27089, undefined, t47717, uint32_t(1)); })}; invoke(t47715, NM(562), SITE(30136), t47716, uint32_t(2)); }); });
if (truthy(({ const Value t47718[] = {P15_27088}; call(G.all2_3104, undefined, t47718, uint32_t(1)); }))) {
{
Value l_27104 = Value(array());
{ double a2_27105 = 1.0;
for (; less(Value(a2_27105), w_27092, 0); (void)(a2_27105 = (a2_27105 + 0.7))) {
(void)({ const Value t47720 = l_27104; ({ const Value t47721[] = {listed({listed({add(x_27091, Value(a2_27105)), h4_27093}), listed({add(x_27091, ({ const Value t47722[] = {Value(0.5), Value((num(w_27092) - 0.5)), Value((a2_27105 / num(w_27092)))}; call(G.mix3_265, undefined, t47722, uint32_t(3)); })), add(h4_27093, Value(1.1))})})}; invoke(t47720, NM(2), SITE(30137), t47721, uint32_t(1)); }); });
} }
(void)({ const Value t47723 = P15_27088; ({ const Value t47724[] = {l_27104, ({ const Value t47725 = K2_27087; ({ const Value t47726[] = {G.BLACK10_3099, Value(0.17)}; invoke(t47725, NM(555), SITE(30138), t47726, uint32_t(2)); }); }), Value(0.6)}; invoke(t47723, NM(210), SITE(30139), t47724, uint32_t(3)); }); });
if (less(f2990(6.0, s2_27090), Value(0.5), 0)) {
(void)({ const Value t47727 = P15_27088; ({ const Value t47728[] = {listed({listed({add(x_27091, Value((num(w_27092) * 0.3))), add(h4_27093, Value(0.5))}), listed({add(x_27091, Value((num(w_27092) * 0.34))), add(h4_27093, Value(0.85))}), listed({add(x_27091, Value((num(w_27092) * 0.46))), add(h4_27093, Value(0.8))}), listed({add(x_27091, Value((num(w_27092) * 0.42))), add(h4_27093, Value(0.45))})}), ({ const Value t47729 = K2_27087; ({ const Value t47730[] = {G.BLACK10_3099, Value(0.14)}; invoke(t47729, NM(555), SITE(30140), t47730, uint32_t(2)); }); }), Value(false)}; invoke(t47727, NM(562), SITE(30141), t47728, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_27097)) {
{
(void)({ const Value t47731 = P15_27088; ({ const Value t47732[] = {listed({listed({Value((num(x_27091) - 0.3)), Value((num(h4_27093) - 0.3))}), listed({add(x_27091, Value(0.1)), add(h4_27093, Value(0.15))}), listed({Value((num(add(x_27091, w_27092)) - 0.1)), add(h4_27093, Value(0.15))}), listed({add(add(x_27091, w_27092), Value(0.3)), Value((num(h4_27093) - 0.3))})}), ({ const Value t47733[] = {rc_27099}; call(mat5_27089, undefined, t47733, uint32_t(1)); })}; invoke(t47731, NM(562), SITE(30142), t47732, uint32_t(2)); }); });
(void)({ const Value t47734 = P15_27088; ({ const Value t47735[] = {({ const Value t47736 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t47737[] = {Value(function(w2992, "", 1, {x_27091, w_27092, h4_27093}, 2))}; invoke(t47736, NM(16), SITE(30143), t47737, uint32_t(1)); }); }), ({ const Value t47738[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_27089, undefined, t47738, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_27088, NM(302), SITE(30144))))))}; invoke(t47734, NM(210), SITE(30145), t47735, uint32_t(3)); }); });
}
}
return undefined;
}
// win3 97951
Value f2991(double a2_27102, double n3_27103, Value K2_27087, Value P15_27088, Value x_27091, Value mat5_27089, Value s2_27090, Value lit8_27096) { Globals& G = *now_; 
(void)({ const Value t47740[] = {K2_27087, P15_27088, add(x_27091, Value(a2_27102)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t47741[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_27089, undefined, t47741, uint32_t(1)); }), Value(((num(s2_27090) * 3.0) + n3_27103)), lit8_27096, ({ const Value t47742[] = {P15_27088}; call(G.all2_3104, undefined, t47742, uint32_t(1)); })}; call(G.window2_3095, undefined, t47740, uint32_t(10)); });
if (truthy(({ const Value t47743[] = {P15_27088}; call(G.all2_3104, undefined, t47743, uint32_t(1)); }))) {
(void)({ const Value t47744 = P15_27088; ({ const Value t47745[] = {listed({listed({listed({add(add(x_27091, Value(a2_27102)), Value(0.55)), Value(1.0)}), listed({add(add(x_27091, Value(a2_27102)), Value(0.55)), Value(1.95)})})}), ({ const Value t47746 = K2_27087; ({ const Value t47747[] = {G.BLACK10_3099, Value(0.4)}; invoke(t47746, NM(555), SITE(30146), t47747, uint32_t(2)); }); }), Value(0.6)}; invoke(t47744, NM(210), SITE(30147), t47745, uint32_t(3)); }); });
}
return undefined;
}
// l 97978
Value f2995(double y_27120, double k_27121, double x_27115, double r4_27116, Value s2_27117, Value P15_27113, Value wood5_27118) { Globals& G = *now_; 
Value t_27122 = Value(array());
{ double i_27123 = 0.0;
for (; (i_27123 <= 18.0); (i_27123 = (i_27123 + 1.0))) {
{
double u_27124 = (((i_27123 / 18.0) * 2.0) - 1.0); double a2_27125 = (x_27115 + (u_27124 * r4_27116));
(void)({ const Value t47761 = t_27122; ({ const Value t47762[] = {listed({listed({Value((a2_27125 + (0.2 * (num(({ const Value t47763[] = {s2_27117, Value(i_27123), Value(k_27121)}; call(G.hash_268, undefined, t47763, uint32_t(3)); })) - 0.5)))), Value((y_27120 * (1.0 - (u_27124 * u_27124))))}), listed({Value((a2_27125 + (0.35 * (num(({ const Value t47764[] = {s2_27117, Value(i_27123), Value((k_27121 + 1.0))}; call(G.hash_268, undefined, t47764, uint32_t(3)); })) - 0.5)))), Value((((y_27120 * (1.0 - (u_27124 * u_27124))) + 1.0) + (0.4 * num(({ const Value t47765[] = {s2_27117, Value(i_27123), Value((k_27121 + 2.0))}; call(G.hash_268, undefined, t47765, uint32_t(3)); })))))})})}; invoke(t47761, NM(2), SITE(30153), t47762, uint32_t(1)); }); });
}
} }
(void)({ const Value t47766 = P15_27113; ({ const Value t47767[] = {t_27122, wood5_27118, Value(Jmax(1.0, (0.1 * num(get(P15_27113, NM(302), SITE(30154))))))}; invoke(t47766, NM(210), SITE(30155), t47767, uint32_t(3)); }); });
(void)({ const Value t47768 = P15_27113; ({ const Value t47769[] = {listed({listed({listed({Value((x_27115 - r4_27116)), Value(0.7)}), listed({Value((x_27115 - (r4_27116 * 0.5))), Value((0.7 + (y_27120 * 0.75)))}), listed({Value(x_27115), Value((0.7 + y_27120))}), listed({Value((x_27115 + (r4_27116 * 0.5))), Value((0.7 + (y_27120 * 0.75)))}), listed({Value((x_27115 + r4_27116)), Value(0.7)})})}), wood5_27118, Value(Jmax(1.0, (0.09 * num(get(P15_27113, NM(302), SITE(30156))))))}; invoke(t47768, NM(210), SITE(30157), t47769, uint32_t(3)); }); });
return undefined;
}
// file 98170
Value f3002(Value K2_27203, Value q2_27204, Value T6_27205, Value kind3_27206, Value n3_27207, double gap3_27208, double v_27209, double far8_27210, Value o_27211) { Globals& G = *now_; if (missing(o_27211)) o_27211 = Value(object()); 
double u_27212 = Jmod(num(({ double t47932 = ((num(get(K2_27203, NM(502), SITE(30261))) * v_27209) / far8_27210); add(Value(t47932), ({ const Value t47930 = T6_27205; ({ const Value t47931[] = {Value(33.0)}; invoke(t47930, NM(61), SITE(30262), t47931, uint32_t(1)); }); })); })), 2.0); double dir_27213 = ((u_27212 < 1.0) ? 1.0 : (-1.0)); double a2_27214 = ((((u_27212 < 1.0) ? u_27212 : (2.0 - u_27212)) * far8_27210) - (far8_27210 / 2.0));
{ double j_27215 = 0.0;
for (; less(Value(j_27215), n3_27207, 0); (j_27215 = (j_27215 + 1.0))) {
{
double X_27216 = ({ Value t47937 = add(get(q2_27204, NM(103), SITE(30263)), Value(a2_27214)); (num(t47937) - ({ double t47936 = ((dir_27213 * j_27215) * gap3_27208); (t47936 * (1.0 + (0.2 * (num(({ const Value t47934 = T6_27205; ({ const Value t47935[] = {Value((50.0 + j_27215))}; invoke(t47934, NM(61), SITE(30264), t47935, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_27217 = ({ Value t47940 = get(q2_27204, NM(493), SITE(30265)); add(t47940, Value((1.2 * (num(({ const Value t47938 = T6_27205; ({ const Value t47939[] = {Value((60.0 + j_27215))}; invoke(t47938, NM(61), SITE(30266), t47939, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t47941[] = {K2_27203, Value(X_27216), z_27217}; call(G.sees_3112, undefined, t47941, uint32_t(3)); }))) {
(void)({ const Value t47942 = K2_27203; ({ const Value t47943[] = {(truthy(({ const Value t47945 = global(NM(122), SITE(30268)); ({ const Value t47946[] = {kind3_27206}; invoke(t47945, NM(785), SITE(30269), t47946, uint32_t(1)); }); })) ? element(kind3_27206, ({ double t47944 = j_27215; Jmin(t47944, (num(lengthOf(kind3_27206, SITE(30267))) - 1.0)); })) : kind3_27206), Value(X_27216), z_27217, ({ Obj* t47947 = object(5); t47947->put(NM(370), Value(dir_27213)); t47947->put(NM(496), Value(({ double t47948 = (num(get(K2_27203, NM(502), SITE(30270))) * v_27209); (t47948 + (j_27215 * 1.7)); }))); t47947->put(NM(617), get(o_27211, NM(617), SITE(30271))); t47947->put(NM(983), Value(({ double t47949 = (num(get(K2_27203, NM(502), SITE(30272))) * 2.0); (t47949 + j_27215); }))); copyInto(t47947, ({ const Value t47955 = ({ Value t47951; t47951 = ({ const Value t47952 = o_27211; const Value t47953 = get(t47952, NM(1174), SITE(30273)); if (t47953.none()) goto L47950; ({ const Value t47954[] = {Value(j_27215)}; call(t47953, t47952, t47954, uint32_t(1)); }); }); L47950: t47951; }); truthy(t47955) ? t47955 : Value(object()); })); Value{t47947}; })}; invoke(t47942, NM(1156), SITE(30274), t47943, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_27204, NM(103), SITE(30275)), Value(a2_27214)), Value(dir_27213)});
}
// name 99559
Value f3019(double y_27301, double h4_27302, Value on14_27303, Value P15_27284, Value word5_27293, double W9_27296, Value K2_27283, Value lit8_27290) { Globals& G = *now_; 
return ({ const Value t48208 = P15_27284; ({ const Value t48209[] = {word5_27293, Value((W9_27296 / 2.0)), Value(y_27301), ({ const Value t48210[] = {word5_27293, Value((W9_27296 * 0.86)), Value(h4_27302)}; call(G.fitOf_1007, undefined, t48210, uint32_t(3)); }), ({ const Value t48211 = K2_27283; ({ const Value t48212[] = {(f3018(on14_27303) ? ({ const Value t48213 = K2_27283; ({ const Value t48214[] = {G.WHITE12_3097, G.WARM13_3098, Value((0.2 * num(lit8_27290)))}; invoke(t48213, NM(556), SITE(30413), t48214, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t48215 = get(get(K2_27283, NM(207), SITE(30414)), NM(576), SITE(30415)); Jmax(num(t48215), (0.6 * num(lit8_27290))); }))))}; invoke(t48211, NM(555), SITE(30416), t48212, uint32_t(2)); }); })}; invoke(t48208, NM(39), SITE(30417), t48209, uint32_t(5)); }); });
}
// path4 99661
Value f3036(Value c2_27361, Value top3_27375, Value y12_27378) { 
(void)({ const Value t48397 = c2_27361; invoke(t48397, NM(119), SITE(30542), nullptr, uint32_t(0)); });
(void)({ const Value t48398 = c2_27361; ({ const Value t48399[] = {element(element(top3_27375, 0.0), 0.0), y12_27378}; invoke(t48398, NM(326), SITE(30543), t48399, uint32_t(2)); }); });
for (Walk t48400(top3_27375); t48400.next();) { const Value t48401 = listOf(t48400.now()); Value x_27395 = element(t48401, 0.0); Value y_27396 = element(t48401, 1.0);
(void)({ const Value t48402 = c2_27361; ({ const Value t48403[] = {x_27395, y_27396}; invoke(t48402, NM(276), SITE(30544), t48403, uint32_t(2)); }); });
}
(void)({ const Value t48404 = c2_27361; ({ const Value t48405[] = {element(({ const Value t48406 = top3_27375; ({ const Value t48407[] = {Value((-1.0))}; invoke(t48406, NM(81), SITE(30545), t48407, uint32_t(1)); }); }), 0.0), y12_27378}; invoke(t48404, NM(276), SITE(30546), t48405, uint32_t(2)); }); });
(void)({ const Value t48408 = c2_27361; invoke(t48408, NM(277), SITE(30547), nullptr, uint32_t(0)); });
return undefined;
}
// path4 101176
Value f3099(double a0_27891, double a1_27892, double v0_27893, double v1_27894, Value c2_27845, Value l1_27874, Value r12_27875, Value l2_27876, Value r22_27877, Value ya_27878, Value yb_27879, Value yc_27880, Value yd_27881) { 
(void)({ const Value t49361 = c2_27845; invoke(t49361, NM(119), SITE(31149), nullptr, uint32_t(0)); });
(void)({ const Value t49362 = c2_27845; ({ Arr* t49363 = array(1); spread(t49363, f3098(a0_27891, v0_27893, l1_27874, r12_27875, l2_27876, r22_27877, ya_27878, yb_27879, yc_27880, yd_27881)); const Value t49363r = invoke(t49362, NM(326), SITE(31150), t49363->a, uint32_t(t49363->n)); keep(t49363); t49363r; }); });
(void)({ const Value t49364 = c2_27845; ({ Arr* t49365 = array(1); spread(t49365, f3098(a1_27892, v0_27893, l1_27874, r12_27875, l2_27876, r22_27877, ya_27878, yb_27879, yc_27880, yd_27881)); const Value t49365r = invoke(t49364, NM(276), SITE(31151), t49365->a, uint32_t(t49365->n)); keep(t49365); t49365r; }); });
(void)({ const Value t49366 = c2_27845; ({ Arr* t49367 = array(1); spread(t49367, f3098(a1_27892, v1_27894, l1_27874, r12_27875, l2_27876, r22_27877, ya_27878, yb_27879, yc_27880, yd_27881)); const Value t49367r = invoke(t49366, NM(276), SITE(31152), t49367->a, uint32_t(t49367->n)); keep(t49367); t49367r; }); });
(void)({ const Value t49368 = c2_27845; ({ Arr* t49369 = array(1); spread(t49369, f3098(a0_27891, v1_27894, l1_27874, r12_27875, l2_27876, r22_27877, ya_27878, yb_27879, yc_27880, yd_27881)); const Value t49369r = invoke(t49368, NM(276), SITE(31153), t49369->a, uint32_t(t49369->n)); keep(t49369); t49369r; }); });
(void)({ const Value t49370 = c2_27845; invoke(t49370, NM(277), SITE(31154), nullptr, uint32_t(0)); });
return undefined;
}
// function 101196
Value w3102(const Call& c) { (void)c;   const Value c2_27845 = c.fn->held_()[0];   
return ({ const Value t49373 = c2_27845; invoke(t49373, NM(204), SITE(31157), nullptr, uint32_t(0)); });
}
// tower3 101234
Value f3103(Value K2_27907, Value x_27908, Value y_27909, double w_27910, Value h4_27911, Value o_27912) { Globals& G = *now_; 
const Value t49374 = K2_27907; needObject(t49374); Value c2_27913 = get(t49374, NM(186), SITE(31158)); Value L5_27914 = get(t49374, NM(207), SITE(31159)); Value css12_27915 = get(t49374, NM(555), SITE(31160)); Value mixc18_27916 = get(t49374, NM(556), SITE(31161)); double air_27918 = ({ double t49378 = (num(({ const Value t49375 = K2_27907; ({ const Value t49376[] = {get(o_27912, NM(493), SITE(31162))}; invoke(t49375, NM(589), SITE(31163), t49376, uint32_t(1)); }); })) * 0.82); (t49378 + (0.1 * num(({ const Value t49377[] = {get(o_27912, NM(493), SITE(31164)), Value(1500.0), Value(8000.0)}; call(G.ease_267, undefined, t49377, uint32_t(3)); })))); }); double n3_27920 = (less(h4_27911, Value(26.0), 1) ? 26.0 : 16.0); Value l_27921 = Value(array()); Value sh4_27922 = ({ const Value t49379[] = {Value(2.2), Value(5.0), f3104(1.0, MISSING, o_27912)}; call(G.mix3_265, undefined, t49379, uint32_t(3)); }); double lean6_27923 = ((num(f3104(2.0, MISSING, o_27912)) - 0.5) * 0.3); double step5_27924 = (less(f3104(3.0, MISSING, o_27912), Value(0.5), 0) ? (0.3 + (0.3 * num(f3104(4.0, MISSING, o_27912)))) : 0.0);
{ double i_27932 = 0.0;
for (; (i_27932 <= n3_27920); (i_27932 = (i_27932 + 1.0))) {
{
double a2_27933 = ((-1.0) + ((2.0 * i_27932) / n3_27920));
double v_27934 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_27933), num(sh4_27922)))), 0.62);
if (truthy(({ const double t49381 = step5_27924; !truthy(t49381) ? Value(t49381) : Value(((a2_27933 * (less(f3104(5.0, MISSING, o_27912), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_27934 = (v_27934 * (1.0 - step5_27924)));
}
(void)({ const Value t49382 = l_27921; ({ const Value t49383[] = {listed({add(x_27908, Value((((a2_27933 + ((lean6_27923 * v_27934) * 0.5)) * w_27910) / 2.0))), Value(({ double t49385 = (num(y_27909) - ({ double t49384 = (num(h4_27911) * v_27934); (t49384 * (1.0 + (0.07 * (num(f3104(10.0, i_27932, o_27912)) - 0.5)))); })); (t49385 - (truthy(double(i32(i_27932) & i32(1.0))) ? Jmin(1.8, (num(h4_27911) * 0.03)) : 0.0)); }))})}; invoke(t49382, NM(2), SITE(31165), t49383, uint32_t(1)); }); });
}
} }

(void)f3106(c2_27913, l_27921);
Value leaf4_27926 = f3105(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc18_27916, L5_27914, air_27918);
(void)({ const Value t49387 = ({ const Value t49386[] = {leaf4_27926}; call(css12_27915, undefined, t49386, uint32_t(1)); }); set(c2_27913, NM(27), t49387, SITE(31166)); t49387; });
(void)({ const Value t49388 = c2_27913; invoke(t49388, NM(204), SITE(31167), nullptr, uint32_t(0)); });
if (less(h4_27911, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t49389 = c2_27913; invoke(t49389, NM(35), SITE(31168), nullptr, uint32_t(0)); });
(void)f3106(c2_27913, l_27921);
(void)({ const Value t49390 = c2_27913; invoke(t49390, NM(121), SITE(31169), nullptr, uint32_t(0)); });
(void)({ const Value t49391 = c2_27913; invoke(t49391, NM(119), SITE(31170), nullptr, uint32_t(0)); });
Value m3_27927 = ({ const Value t49392[] = {Value(Jround((w_27910 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp4_264, undefined, t49392, uint32_t(3)); });
{ double i_27937 = 0.0;
for (; less(Value(i_27937), m3_27927, 0); (i_27937 = (i_27937 + 1.0))) {
{
double a2_27938 = ((-0.86) + ((1.72 * ({ double t49394 = (i_27937 + 0.5); (t49394 + (0.5 * (num(f3104(20.0, i_27937, o_27912)) - 0.5))); })) / num(m3_27927))); double top3_27939 = ((0.8 - ((0.34 * a2_27938) * a2_27938)) - (0.22 * num(f3104(21.0, i_27937, o_27912)))); double bot_27940 = (0.1 + (0.3 * num(f3104(22.0, i_27937, o_27912)))); double b_27941 = (w_27910 * (0.045 + (0.05 * num(f3104(23.0, i_27937, o_27912))))); Value X_27942 = add(x_27908, Value((((a2_27938 + (lean6_27923 * 0.3)) * w_27910) / 2.0)));
if (less(f3104(24.0, i_27937, o_27912), Value(0.2), 0)) {
continue;
}
(void)({ const Value t49395 = c2_27913; ({ const Value t49396[] = {Value((num(X_27942) - (b_27941 * 0.7))), Value((num(y_27909) - (num(h4_27911) * top3_27939)))}; invoke(t49395, NM(326), SITE(31171), t49396, uint32_t(2)); }); });
(void)({ const Value t49397 = c2_27913; ({ const Value t49398[] = {add(X_27942, Value((b_27941 * 0.4))), Value((num(y_27909) - (num(h4_27911) * (top3_27939 + 0.06))))}; invoke(t49397, NM(276), SITE(31172), t49398, uint32_t(2)); }); });
(void)({ const Value t49399 = c2_27913; ({ const Value t49400[] = {add(X_27942, Value(b_27941)), Value((num(y_27909) - (num(h4_27911) * num(({ const Value t49401[] = {Value(top3_27939), Value(bot_27940), Value(0.35)}; call(G.mix3_265, undefined, t49401, uint32_t(3)); })))))}; invoke(t49399, NM(276), SITE(31173), t49400, uint32_t(2)); }); });
(void)({ const Value t49402 = c2_27913; ({ const Value t49403[] = {add(X_27942, Value((b_27941 * 0.7))), Value((num(y_27909) - (num(h4_27911) * num(({ const Value t49404[] = {Value(top3_27939), Value(bot_27940), Value(0.6)}; call(G.mix3_265, undefined, t49404, uint32_t(3)); })))))}; invoke(t49402, NM(276), SITE(31174), t49403, uint32_t(2)); }); });
(void)({ const Value t49405 = c2_27913; ({ const Value t49406[] = {add(X_27942, Value((b_27941 * 0.9))), Value((num(y_27909) - (num(h4_27911) * bot_27940)))}; invoke(t49405, NM(276), SITE(31175), t49406, uint32_t(2)); }); });
(void)({ const Value t49407 = c2_27913; ({ const Value t49408[] = {Value((num(X_27942) - (b_27941 * 0.5))), Value((num(y_27909) - (num(h4_27911) * (bot_27940 - 0.03))))}; invoke(t49407, NM(276), SITE(31176), t49408, uint32_t(2)); }); });
(void)({ const Value t49409 = c2_27913; ({ const Value t49410[] = {Value((num(X_27942) - (b_27941 * 1.1))), Value((num(y_27909) - (num(h4_27911) * num(({ const Value t49411[] = {Value(top3_27939), Value(bot_27940), Value(0.7)}; call(G.mix3_265, undefined, t49411, uint32_t(3)); })))))}; invoke(t49409, NM(276), SITE(31177), t49410, uint32_t(2)); }); });
(void)({ const Value t49412 = c2_27913; ({ const Value t49413[] = {Value((num(X_27942) - (b_27941 * 0.5))), Value((num(y_27909) - (num(h4_27911) * num(({ const Value t49414[] = {Value(top3_27939), Value(bot_27940), Value(0.3)}; call(G.mix3_265, undefined, t49414, uint32_t(3)); })))))}; invoke(t49412, NM(276), SITE(31178), t49413, uint32_t(2)); }); });
(void)({ const Value t49415 = c2_27913; invoke(t49415, NM(277), SITE(31179), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t49417 = ({ const Value t49416[] = {f3105(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc18_27916, L5_27914, air_27918), Value(0.92)}; call(css12_27915, undefined, t49416, uint32_t(2)); }); set(c2_27913, NM(27), t49417, SITE(31180)); t49417; });
(void)({ const Value t49418 = c2_27913; invoke(t49418, NM(204), SITE(31181), nullptr, uint32_t(0)); });
if (less(h4_27911, Value(16.0), 1)) {
{
(void)({ const Value t49420 = ({ const Value t49419[] = {f3105(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc18_27916, L5_27914, air_27918), Value(0.5)}; call(css12_27915, undefined, t49419, uint32_t(2)); }); set(c2_27913, NM(289), t49420, SITE(31182)); t49420; });
(void)({ const double t49421 = 0.7; set(c2_27913, NM(290), Value(t49421), SITE(31183)); t49421; });
(void)({ const Value t49422 = c2_27913; invoke(t49422, NM(291), SITE(31184), nullptr, uint32_t(0)); });
}
}
if (less(h4_27911, Value(16.0), 1)) {
{
(void)({ const Value t49423 = c2_27913; invoke(t49423, NM(119), SITE(31185), nullptr, uint32_t(0)); });
{ double i_27943 = 0.0;
for (; ({ double t49425 = i_27943; (t49425 < (num(m3_27927) * 3.0)); }); (i_27943 = (i_27943 + 1.0))) {
{
Value X_27944 = add(x_27908, Value(((((-0.9) + (1.8 * num(f3104(30.0, i_27943, o_27912)))) * w_27910) / 2.0))); double y02_27945 = (num(y_27909) - (num(h4_27911) * (0.2 + (0.55 * num(f3104(31.0, i_27943, o_27912))))));
(void)({ const Value t49426 = c2_27913; ({ const Value t49427[] = {X_27944, Value(y02_27945)}; invoke(t49426, NM(326), SITE(31186), t49427, uint32_t(2)); }); });
(void)({ const Value t49428 = c2_27913; ({ const Value t49429[] = {add(X_27944, Value(((num(f3104(32.0, i_27943, o_27912)) - 0.5) * 2.0))), Value((y02_27945 + (num(h4_27911) * (0.08 + (0.16 * num(f3104(33.0, i_27943, o_27912)))))))}; invoke(t49428, NM(276), SITE(31187), t49429, uint32_t(2)); }); });
}
} }
(void)({ const Value t49431 = ({ const Value t49430[] = {f3105(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc18_27916, L5_27914, air_27918), Value(0.45)}; call(css12_27915, undefined, t49430, uint32_t(2)); }); set(c2_27913, NM(289), t49431, SITE(31188)); t49431; });
(void)({ const double t49432 = 0.8; set(c2_27913, NM(290), Value(t49432), SITE(31189)); t49432; });
(void)({ const Value t49433 = c2_27913; invoke(t49433, NM(291), SITE(31190), nullptr, uint32_t(0)); });
}
}
double hard_27928 = ({ double t49434 = (0.2 + (0.5 * num(get(L5_27914, NM(575), SITE(31191))))); (t49434 * (0.35 + (0.65 * num(get(L5_27914, NM(576), SITE(31192)))))); });
(void)({ const Value t49435[] = {get(o_27912, NM(575), SITE(31193)), Value(function(w3108, "", 2, {c2_27913, x_27908, Value(w_27910), y_27909, h4_27911, css12_27915, mixc18_27916, L5_27914, Value(hard_27928), Value(air_27918)}, 2))}; call(G.halves_1154, undefined, t49435, uint32_t(2)); });
(void)({ const Value t49436 = c2_27913; invoke(t49436, NM(119), SITE(31194), nullptr, uint32_t(0)); });
{ double i_27948 = 0.0;
for (; (i_27948 <= 12.0); (i_27948 = (i_27948 + 1.0))) {
(void)({ const Value t49438 = c2_27913; ({ const Value t49439[] = {Value(({ double t49440 = (num(x_27908) - (w_27910 * 0.6)); (t49440 + (((w_27910 * 1.2) * i_27948) / 12.0)); })), Value((num(y_27909) - (num(h4_27911) * (0.09 + (0.07 * num(f3104(40.0, i_27948, o_27912)))))))}; invoke(t49438, NM(276), SITE(31195), t49439, uint32_t(2)); }); });
} }
(void)({ const Value t49441 = c2_27913; ({ const Value t49442[] = {add(x_27908, Value(w_27910)), add(y_27909, Value(3.0))}; invoke(t49441, NM(276), SITE(31196), t49442, uint32_t(2)); }); });
(void)({ const Value t49443 = c2_27913; ({ const Value t49444[] = {Value((num(x_27908) - w_27910)), add(y_27909, Value(3.0))}; invoke(t49443, NM(276), SITE(31197), t49444, uint32_t(2)); }); });
(void)({ const Value t49445 = c2_27913; invoke(t49445, NM(277), SITE(31198), nullptr, uint32_t(0)); });
(void)({ const Value t49447 = ({ const Value t49446[] = {f3105((truthy(get(o_27912, NM(724), SITE(31199))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc18_27916, L5_27914, air_27918)}; call(css12_27915, undefined, t49446, uint32_t(1)); }); set(c2_27913, NM(27), t49447, SITE(31200)); t49447; });
(void)({ const Value t49448 = c2_27913; invoke(t49448, NM(204), SITE(31201), nullptr, uint32_t(0)); });
(void)({ const Value t49449 = c2_27913; invoke(t49449, NM(40), SITE(31202), nullptr, uint32_t(0)); });
(void)({ const Value t49450 = c2_27913; invoke(t49450, NM(119), SITE(31203), nullptr, uint32_t(0)); });
(void)({ const Value t49451 = l_27921; ({ const Value t49452[] = {Value(function(w3109, "", 2, {c2_27913}, 2))}; invoke(t49451, NM(21), SITE(31204), t49452, uint32_t(1)); }); });
(void)({ const Value t49455 = ({ const Value t49453[] = {({ const Value t49454[] = {get(K2_27907, NM(49), SITE(31205)), get(L5_27914, NM(579), SITE(31206)), Value(air_27918)}; call(mixc18_27916, undefined, t49454, uint32_t(3)); }), Value(0.6)}; call(css12_27915, undefined, t49453, uint32_t(2)); }); set(c2_27913, NM(289), t49455, SITE(31207)); t49455; });
(void)({ const double t49456 = 0.9; set(c2_27913, NM(290), Value(t49456), SITE(31208)); t49456; });
(void)({ const Value t49457 = c2_27913; invoke(t49457, NM(291), SITE(31209), nullptr, uint32_t(0)); });
return undefined;
}
// railway 104076
Value f3216(Value K2_28969, Value t_28970) { Globals& G = *now_; 
const Value t51764 = K2_28969; needObject(t51764); Value c2_28971 = get(t51764, NM(186), SITE(32470)); Value L5_28972 = get(t51764, NM(207), SITE(32471)); Value css12_28973 = get(t51764, NM(555), SITE(32472)); Value world_28974 = get(t51764, NM(500), SITE(32473)); Value PX_28975 = get(t51764, NM(592), SITE(32474)); Value PY_28976 = get(t51764, NM(593), SITE(32475)); Value f3_28977 = get(t51764, NM(116), SITE(32476)); Value dz_28978 = get(t51764, NM(587), SITE(32477)); Value time_28979 = get(t51764, NM(502), SITE(32478)); double z_28980 = 57.0; double m3_28981 = (num(f3_28977) / num(add(Value(z_28980), dz_28978))); Value a2_28982 = add(get(t_28970, NM(103), SITE(32479)), Value(170.0)); double b_28983 = (num(get(t_28970, NM(101), SITE(32480))) - 190.0); double len3_28984 = (b_28983 - num(a2_28982)); Value mat5_28985 = ({ const Value t51765[] = {K2_28969}; call(G.near6_3183, undefined, t51765, uint32_t(1)); }); Value ink2_28986 = ({ const Value t51766 = K2_28969; ({ const Value t51767[] = {get(K2_28969, NM(49), SITE(32481)), Value(0.7)}; invoke(t51766, NM(555), SITE(32482), t51767, uint32_t(2)); }); }); Value con_28987 = ({ const Value t51768[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_28985, undefined, t51768, uint32_t(1)); }); Value dk_28988 = ({ const Value t51769[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_28985, undefined, t51769, uint32_t(1)); }); double x02_28990 = Jmax(num(a2_28982), (num(get(K2_28969, NM(498), SITE(32483))) - 40.0)); double x12_28991 = Jmin(b_28983, num(add(get(K2_28969, NM(499), SITE(32484)), Value(40.0))));
if ((x12_28991 < x02_28990)) {
return undefined;
}
(void)({ const double t51770 = 0.9; set(c2_28971, NM(290), Value(t51770), SITE(32485)); t51770; });
{ double i_28999 = std::ceil(((x02_28990 - 30.0) / 30.0));
for (; (i_28999 <= ((x12_28991 + 30.0) / 30.0)); (i_28999 = (i_28999 + 1.0))) {
{
double X_29000 = (i_28999 * 30.0);
if ((less(Value(X_29000), a2_28982, 0) || (X_29000 > b_28983))) {
continue;
}
Value P15_29001 = ({ const Value t51772[] = {K2_28969, ({ const Value t51773[] = {Value(X_29000), Value(z_28980)}; call(PX_28975, undefined, t51773, uint32_t(2)); }), add(({ const Value t51774[] = {({ const Value t51775 = world_28974; ({ const Value t51776[] = {Value(X_29000)}; invoke(t51775, NM(42), SITE(32486), t51776, uint32_t(1)); }); }), Value(z_28980)}; call(PY_28976, undefined, t51774, uint32_t(2)); }), Value(1.0)), Value(m3_28981), ink2_28986}; call(G.pen5_3186, undefined, t51772, uint32_t(5)); });
(void)({ const Value t51777 = P15_29001; ({ const Value t51778[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_3286 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_3286 - 1.6))}), listed({Value(2.6), Value((G.DECK_3286 - 1.6))}), listed({Value(0.8), Value((G.DECK_3286 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_28987}; invoke(t51777, NM(562), SITE(32487), t51778, uint32_t(2)); }); });
if (less(({ const Value t51779[] = {get(world_28974, NM(492), SITE(32488)), Value(2470.0), Value(i_28999)}; call(G.hash_268, undefined, t51779, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t51780 = P15_29001; ({ const Value t51781[] = {({ const Value t51782[] = {Value(double(i32(i_28999) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_3199, undefined, t51782, uint32_t(7)); }), ({ const Value t51783[] = {listed({Value(99.0), Value(118.0), Value(73.0)})}; call(mat5_28985, undefined, t51783, uint32_t(1)); }), Value(false)}; invoke(t51780, NM(562), SITE(32489), t51781, uint32_t(3)); }); });
}
}
} }
double n3_28992 = 4.0; double car3_28993 = 21.6; double cycle_28994 = (2.0 * ((len3_28984 / 14.0) + 26.0)); double way4_28995 = ((len3_28984 - 90.0) / 14.0);
for (Walk t51784(listed({Value(0.0), Value(1.0)})); t51784.next();) { Value k2_29002 = t51784.now();
{
double u_29003 = Jmod((Jmod(num(add(time_28979, Value(((num(k2_29002) * cycle_28994) * 0.47)))), cycle_28994) + cycle_28994), cycle_28994); double half6_29004 = (cycle_28994 / 2.0); double v_29005 = ((u_29003 < half6_29004) ? u_29003 : (u_29003 - half6_29004)); double dir_29006 = ((u_29003 < half6_29004) ? 1.0 : (-1.0)); Value p_29007 = ({ const Value t51785[] = {Value(v_29005), Value(13.0), Value((13.0 + way4_28995))}; call(G.ease_267, undefined, t51785, uint32_t(3)); }); Value X_29008 = ({ Value t51786 = add(a2_28982, Value(45.0)); add(t51786, Value((num(((dir_29006 > 0.0) ? p_29007 : Value((1.0 - num(p_29007))))) * (len3_28984 - 90.0)))); }); Value q2_29009 = (truthy(k2_29002) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_29010 = 0.0;
for (; (e_29010 < n3_28992); (e_29010 = (e_29010 + 1.0))) {
{
Value Xc_29011 = add(X_29008, Value(((dir_29006 * (1.5 - e_29010)) * (car3_28993 + 0.5)))); Value x_29012 = ({ const Value t51788[] = {Xc_29011, Value(z_28980)}; call(PX_28975, undefined, t51788, uint32_t(2)); });
if ((less(x_29012, Value((num(get(get(K2_28969, NM(476), SITE(32490)), NM(7), SITE(32491))) - (car3_28993 * m3_28981))), 0) || less(x_29012, add(get(K2_28969, NM(595), SITE(32492)), Value((car3_28993 * m3_28981))), 1))) {
continue;
}
Value P15_29013 = ({ const Value t51789[] = {K2_28969, x_29012, Value(({ double t51790 = f3217(Xc_29011, PY_28976, world_28974, z_28980, m3_28981); (t51790 - ((0.5 + (num(k2_29002) * 0.2)) * m3_28981)); })), Value(m3_28981), ink2_28986, Value(dir_29006)}; call(G.pen5_3186, undefined, t51789, uint32_t(6)); });
(void)({ const Value t51791 = P15_29013; ({ const Value t51792[] = {Value(((-car3_28993) / 2.0)), Value(0.3), Value(car3_28993), Value(3.1), ({ const Value t51793[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_28985, undefined, t51793, uint32_t(1)); })}; invoke(t51791, NM(476), SITE(32493), t51792, uint32_t(5)); }); });
(void)({ const Value t51794 = P15_29013; ({ const Value t51795[] = {Value(((-car3_28993) / 2.0)), Value(0.5), Value(car3_28993), Value(0.5), ({ const Value t51796[] = {q2_29009}; call(mat5_28985, undefined, t51796, uint32_t(1)); }), Value(false)}; invoke(t51794, NM(476), SITE(32494), t51795, uint32_t(6)); }); });
if (!truthy(e_29010)) {
(void)({ const Value t51797 = P15_29013; ({ const Value t51798[] = {listed({listed({Value(((car3_28993 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_28993 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_28993 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_28993 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t51799[] = {q2_29009}; call(mat5_28985, undefined, t51799, uint32_t(1)); })}; invoke(t51797, NM(562), SITE(32495), t51798, uint32_t(2)); }); });
}
Value w_29014 = ({ const Value t51800 = K2_28969; ({ const Value t51801[] = {({ const Value t51802 = K2_28969; ({ const Value t51803[] = {({ const Value t51804 = L5_28972; ({ const Value t51805[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t51804, NM(193), SITE(32496), t51805, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L5_28972, NM(65), SITE(32497)))))}; invoke(t51802, NM(556), SITE(32498), t51803, uint32_t(3)); }); })}; invoke(t51800, NM(555), SITE(32499), t51801, uint32_t(1)); }); });
(void)({ const Value t51806 = c2_28971; invoke(t51806, NM(119), SITE(32500), nullptr, uint32_t(0)); });
{ double j_29015 = 0.0;
for (; (j_29015 < 7.0); (j_29015 = (j_29015 + 1.0))) {
(void)({ const Value t51808 = c2_28971; ({ const Value t51809[] = {Value((num(({ const Value t51810 = P15_29013; ({ const Value t51811[] = {Value(((((-car3_28993) / 2.0) + 1.0) + (j_29015 * 2.9)))}; invoke(t51810, NM(477), SITE(32501), t51811, uint32_t(1)); }); })) - ((dir_29006 < 0.0) ? (2.1 * m3_28981) : 0.0))), ({ const Value t51812 = P15_29013; ({ const Value t51813[] = {Value(2.8)}; invoke(t51812, NM(560), SITE(32502), t51813, uint32_t(1)); }); }), Value((2.1 * m3_28981)), Value((1.35 * m3_28981))}; invoke(t51808, NM(120), SITE(32503), t51809, uint32_t(4)); }); });
} }
(void)({ const Value t51814 = w_29014; set(c2_28971, NM(27), t51814, SITE(32504)); t51814; });
(void)({ const Value t51815 = c2_28971; invoke(t51815, NM(204), SITE(32505), nullptr, uint32_t(0)); });
if ((less(get(L5_28972, NM(65), SITE(32506)), Value(0.01), 1) && !truthy(e_29010))) {
(void)({ const Value t51816[] = {K2_28969, ({ const Value t51817 = P15_29013; ({ const Value t51818[] = {Value((car3_28993 / 2.0))}; invoke(t51817, NM(477), SITE(32507), t51818, uint32_t(1)); }); }), ({ const Value t51819 = P15_29013; ({ const Value t51820[] = {Value(1.0)}; invoke(t51819, NM(560), SITE(32508), t51820, uint32_t(1)); }); }), Value((3.0 * m3_28981)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L5_28972, NM(65), SITE(32509)))))}; call(G.glow3_3187, undefined, t51816, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t51821 = c2_28971; invoke(t51821, NM(119), SITE(32510), nullptr, uint32_t(0)); });
Value l_28996 = Value(array());
{ double X_29016 = x02_28990;
for (; (X_29016 < x12_28991); (void)(X_29016 = (X_29016 + 12.0))) {
(void)({ const Value t51823 = l_28996; ({ const Value t51824[] = {Value(X_29016)}; invoke(t51823, NM(2), SITE(32511), t51824, uint32_t(1)); }); });
} }
(void)({ const Value t51825 = l_28996; ({ const Value t51826[] = {Value(x12_28991)}; invoke(t51825, NM(2), SITE(32512), t51826, uint32_t(1)); }); });
(void)({ const Value t51827 = l_28996; ({ const Value t51828[] = {Value(function(w3218, "", 2, {c2_28971, PX_28975, Value(z_28980), Value(m3_28981), PY_28976, world_28974}, 2))}; invoke(t51827, NM(21), SITE(32513), t51828, uint32_t(1)); }); });
for (Walk t51829(({ const Value t51831 = ({ const Value t51830 = l_28996; invoke(t51830, NM(74), SITE(32514), nullptr, uint32_t(0)); }); invoke(t51831, NM(59), SITE(32515), nullptr, uint32_t(0)); })); t51829.next();) { Value X_29019 = t51829.now();
(void)({ const Value t51832 = c2_28971; ({ const Value t51833[] = {({ const Value t51834[] = {X_29019, Value(z_28980)}; call(PX_28975, undefined, t51834, uint32_t(2)); }), Value((f3217(X_29019, PY_28976, world_28974, z_28980, m3_28981) + (1.7 * m3_28981)))}; invoke(t51832, NM(276), SITE(32516), t51833, uint32_t(2)); }); });
}
(void)({ const Value t51835 = c2_28971; invoke(t51835, NM(277), SITE(32517), nullptr, uint32_t(0)); });
(void)({ const Value t51836 = con_28987; set(c2_28971, NM(27), t51836, SITE(32518)); t51836; });
(void)({ const Value t51837 = c2_28971; invoke(t51837, NM(204), SITE(32519), nullptr, uint32_t(0)); });
(void)({ const Value t51838 = ink2_28986; set(c2_28971, NM(289), t51838, SITE(32520)); t51838; });
(void)({ const Value t51839 = c2_28971; invoke(t51839, NM(291), SITE(32521), nullptr, uint32_t(0)); });
(void)({ const Value t51840 = c2_28971; invoke(t51840, NM(119), SITE(32522), nullptr, uint32_t(0)); });
(void)({ const Value t51841 = l_28996; ({ const Value t51842[] = {Value(function(w3219, "", 2, {c2_28971, PX_28975, Value(z_28980), Value(m3_28981), PY_28976, world_28974}, 2))}; invoke(t51841, NM(21), SITE(32523), t51842, uint32_t(1)); }); });
(void)({ const Value t51844 = ({ const Value t51843[] = {K2_28969, Value(0.3)}; call(G.shade7_3267, undefined, t51843, uint32_t(2)); }); set(c2_28971, NM(289), t51844, SITE(32524)); t51844; });
(void)({ const Value t51845 = c2_28971; invoke(t51845, NM(291), SITE(32525), nullptr, uint32_t(0)); });
double k_28997 = Jmax(2.0, (Jround((len3_28984 / 1100.0)) + 1.0));
{ double i_29022 = 0.0;
for (; (i_29022 < k_28997); (i_29022 = (i_29022 + 1.0))) {
{
Value X_29023 = ({ Value t51848 = add(a2_28982, Value((G.STOPS_3287 / 2.0))); add(t51848, Value((({ double t51847 = (len3_28984 - G.STOPS_3287); (t51847 * i_29022); }) / (k_28997 - 1.0)))); }); Value x_29024 = ({ const Value t51849[] = {X_29023, Value(z_28980)}; call(PX_28975, undefined, t51849, uint32_t(2)); }); double h4_29025 = (G.STOPS_3287 / 2.0);
if ((less(x_29024, Value((num(get(get(K2_28969, NM(476), SITE(32526)), NM(7), SITE(32527))) - (h4_29025 * m3_28981))), 0) || less(x_29024, add(get(K2_28969, NM(595), SITE(32528)), Value((h4_29025 * m3_28981))), 1))) {
continue;
}
Value P15_29026 = ({ const Value t51850[] = {K2_28969, x_29024, ({ const Value t51851[] = {({ const Value t51852 = world_28974; ({ const Value t51853[] = {X_29023}; invoke(t51852, NM(42), SITE(32529), t51853, uint32_t(1)); }); }), Value(z_28980)}; call(PY_28976, undefined, t51851, uint32_t(2)); }), Value(m3_28981), ink2_28986}; call(G.pen5_3186, undefined, t51850, uint32_t(5)); }); double D11_29027 = G.DECK_3286;
(void)({ const Value t51854 = P15_29026; ({ const Value t51855[] = {Value((-h4_29025)), Value((D11_29027 - 1.8)), Value(G.STOPS_3287), Value(3.0), ({ const Value t51856[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_28985, undefined, t51856, uint32_t(1)); })}; invoke(t51854, NM(476), SITE(32530), t51855, uint32_t(5)); }); });
(void)({ const Value t51857 = P15_29026; ({ const Value t51858[] = {listed({listed({Value(((-h4_29025) - 1.0)), Value((D11_29027 + 5.4))}), listed({Value(((-h4_29025) * 0.5)), Value((D11_29027 + 7.6)), Value(0.0), Value((D11_29027 + 7.6))}), listed({Value((h4_29025 * 0.5)), Value((D11_29027 + 7.6)), Value((h4_29025 + 1.0)), Value((D11_29027 + 5.4))}), listed({Value((h4_29025 * 0.5)), Value((D11_29027 + 6.7)), Value(0.0), Value((D11_29027 + 6.7))}), listed({Value(((-h4_29025) * 0.5)), Value((D11_29027 + 6.7)), Value(((-h4_29025) - 1.0)), Value((D11_29027 + 5.4))})}), ({ const Value t51859[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_28985, undefined, t51859, uint32_t(1)); })}; invoke(t51857, NM(747), SITE(32531), t51858, uint32_t(2)); }); });
(void)({ const Value t51860 = P15_29026; ({ const Value t51861[] = {({ const Value t51862 = global(NM(122), SITE(32532)); ({ const Value t51863[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3220, "", 2, {Value(h4_29025), Value(D11_29027)}, 2))}; invoke(t51862, NM(123), SITE(32533), t51863, uint32_t(2)); }); }), ({ const Value t51864[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_28985, undefined, t51864, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_28981)))}; invoke(t51860, NM(210), SITE(32534), t51861, uint32_t(3)); }); });
(void)({ const Value t51865 = P15_29026; ({ const Value t51866[] = {Value((-6.0)), Value((D11_29027 - 0.9)), Value(12.0), Value(1.4), ({ const Value t51867[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_28985, undefined, t51867, uint32_t(1)); })}; invoke(t51865, NM(476), SITE(32535), t51866, uint32_t(5)); }); });
(void)({ const Value t51868 = P15_29026; ({ const Value t51869[] = {({ Value t51871 = listed({TX(2206), TX(2207), TX(2208), TX(2209), TX(2210)}); element(t51871, Jmod(({ double t51870 = i_29022; (t51870 + std::floor((num(get(t_28970, NM(103), SITE(32536))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D11_29027 - 0.62)), Value(0.85), ({ const Value t51872[] = {G.WHITE15_3262, Value(0.95)}; call(css12_28973, undefined, t51872, uint32_t(2)); })}; invoke(t51868, NM(39), SITE(32537), t51869, uint32_t(5)); }); });
for (Walk t51873(listed({Value((-1.0)), Value(1.0)})); t51873.next();) { Value d_29030 = t51873.now();
{
(void)({ const Value t51874 = P15_29026; ({ const Value t51875[] = {listed({listed({Value(((num(d_29030) * h4_29025) * 0.72)), Value((D11_29027 - 1.8))}), listed({Value((num(d_29030) * ((h4_29025 * 0.72) + 2.4))), Value((D11_29027 - 1.8))}), listed({Value((num(d_29030) * ((h4_29025 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_29030) * ((h4_29025 * 0.72) - 12.4))), Value(0.0)})}), dk_28988}; invoke(t51874, NM(562), SITE(32538), t51875, uint32_t(2)); }); });
}
}
if (less(get(L5_28972, NM(65), SITE(32539)), Value(0.01), 1)) {
(void)({ const Value t51876[] = {K2_28969, P15_29026, ({ const Value t51877 = global(NM(122), SITE(32540)); ({ const Value t51878[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3221, "", 2, {Value(h4_29025), Value(D11_29027)}, 2))}; invoke(t51877, NM(123), SITE(32541), t51878, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_3246, undefined, t51876, uint32_t(6)); });
}
{ double e_29033 = 0.0;
for (; (e_29033 < 5.0); (e_29033 = (e_29033 + 1.0))) {
if (less(({ const Value t51880[] = {Value(i_29022), Value(e_29033), Value(double(i32(num(get(t_28970, NM(103), SITE(32542)))) | i32(0.0)))}; call(G.hash_268, undefined, t51880, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t51881 = P15_29026; ({ const Value t51882[] = {listed({listed({listed({Value((((-h4_29025) + 8.0) + (e_29033 * 10.0))), Value((D11_29027 + 1.2))}), listed({Value((((-h4_29025) + 8.0) + (e_29033 * 10.0))), Value((D11_29027 + 2.4))})})}), ({ const Value t51883[] = {({ Value t51884 = G.FRUIT3_3248; element(t51884, e_29033); })}; call(mat5_28985, undefined, t51883, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_28981)))}; invoke(t51881, NM(210), SITE(32543), t51882, uint32_t(3)); }); });
(void)({ const Value t51885 = P15_29026; ({ const Value t51886[] = {Value((((-h4_29025) + 8.0) + (e_29033 * 10.0))), Value((D11_29027 + 2.6)), Value(0.14), ({ const Value t51887[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_28985, undefined, t51887, uint32_t(1)); }), Value(false)}; invoke(t51885, NM(349), SITE(32544), t51886, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// function 104147
Value w3225(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_29057 = c.fn->held_()[0]; Box* i_29055 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G23_29048 = num(c.fn->held_()[2]); const double X_29056 = num(c.fn->held_()[3]);  Value K3_29063 = c[0]; Value P15_29064 = c[1]; 
(void)({ const double t51924 = 0.9; set(get(K3_29063, NM(186), SITE(32569)), NM(290), Value(t51924), SITE(32570)); t51924; });
(void)({ Value t51926 = ({ const Value t51925[] = {K3_29063}; call(G.near6_3183, undefined, t51925, uint32_t(1)); }); f3208(K3_29063, P15_29064, r4_29057, t51926, num(i_29055->v), G23_29048, X_29056); });
return undefined;
}
// barerows 105487
Value f3242(Value c2_29206, Value rows6_29207, double m3_29208, double mb_29209, Value col_29210) { 
(void)({ const Value t52164 = col_29210; set(c2_29206, NM(289), t52164, SITE(32727)); t52164; });
(void)({ const Value t52165 = c2_29206; invoke(t52165, NM(119), SITE(32728), nullptr, uint32_t(0)); });
for (Walk t52166(rows6_29207); t52166.next();) { const Value t52167 = listOf(t52166.now()); Value x_29211 = element(t52167, 0.0); Value y_29212 = element(t52167, 1.0); Value xb_29213 = element(t52167, 2.0); Value yb_29214 = element(t52167, 3.0);
{
(void)({ const Value t52168 = c2_29206; ({ const Value t52169[] = {x_29211, y_29212}; invoke(t52168, NM(326), SITE(32729), t52169, uint32_t(2)); }); });
(void)({ const Value t52170 = c2_29206; ({ const Value t52171[] = {x_29211, Value((num(y_29212) - (1.5 * m3_29208)))}; invoke(t52170, NM(276), SITE(32730), t52171, uint32_t(2)); }); });
(void)({ const Value t52172 = c2_29206; ({ const Value t52173[] = {xb_29213, yb_29214}; invoke(t52172, NM(326), SITE(32731), t52173, uint32_t(2)); }); });
(void)({ const Value t52174 = c2_29206; ({ const Value t52175[] = {xb_29213, Value((num(yb_29214) - (1.5 * mb_29209)))}; invoke(t52174, NM(276), SITE(32732), t52175, uint32_t(2)); }); });
}
}
(void)({ const double t52176 = Jmax(0.7, (0.11 * m3_29208)); set(c2_29206, NM(290), Value(t52176), SITE(32733)); t52176; });
(void)({ const Value t52177 = c2_29206; invoke(t52177, NM(291), SITE(32734), nullptr, uint32_t(0)); });
(void)({ const Value t52178 = c2_29206; invoke(t52178, NM(119), SITE(32735), nullptr, uint32_t(0)); });
for (Walk t52179(rows6_29207); t52179.next();) { const Value t52180 = listOf(t52179.now()); Value x_29215 = element(t52180, 0.0); Value y_29216 = element(t52180, 1.0); Value xb_29217 = element(t52180, 2.0); Value yb_29218 = element(t52180, 3.0);
for (Walk t52181(((m3_29208 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t52181.next();) { Value h4_29219 = t52181.now();
{
(void)({ const Value t52182 = c2_29206; ({ const Value t52183[] = {x_29215, Value((num(y_29216) - (num(h4_29219) * m3_29208)))}; invoke(t52182, NM(326), SITE(32736), t52183, uint32_t(2)); }); });
(void)({ const Value t52184 = c2_29206; ({ const Value t52185[] = {xb_29217, Value((num(yb_29218) - (num(h4_29219) * mb_29209)))}; invoke(t52184, NM(276), SITE(32737), t52185, uint32_t(2)); }); });
}
}
}
(void)({ const double t52186 = Jmax(0.4, (0.025 * m3_29208)); set(c2_29206, NM(290), Value(t52186), SITE(32738)); t52186; });
(void)({ const Value t52187 = c2_29206; invoke(t52187, NM(291), SITE(32739), nullptr, uint32_t(0)); });
(void)({ const Value t52188 = c2_29206; invoke(t52188, NM(119), SITE(32740), nullptr, uint32_t(0)); });
for (Walk t52189(rows6_29207); t52189.next();) { const Value t52190 = listOf(t52189.now()); Value x_29220 = element(t52190, 0.0); Value y_29221 = element(t52190, 1.0); Value xb_29222 = element(t52190, 2.0); Value yb_29223 = element(t52190, 3.0);
{ double e_29224 = 1.0;
for (; (e_29224 < 9.0); (e_29224 = (e_29224 + 1.0))) {
{
double u_29225 = (e_29224 / 9.0); double w_29226 = ((u_29225 * mb_29209) / ((m3_29208 * (1.0 - u_29225)) + (u_29225 * mb_29209))); double s2_29227 = ((m3_29208 * (1.0 - w_29226)) + (mb_29209 * w_29226)); Value X_29228 = add(x_29220, Value(((num(xb_29222) - num(x_29220)) * w_29226))); Value Y_29229 = add(y_29221, Value(((num(yb_29223) - num(y_29221)) * w_29226))); double d_29230 = ((truthy(double(i32(e_29224) & i32(1.0))) ? 0.16 : (-0.16)) * s2_29227);
(void)({ const Value t52192 = c2_29206; ({ const Value t52193[] = {X_29228, Y_29229}; invoke(t52192, NM(326), SITE(32741), t52193, uint32_t(2)); }); });
(void)({ const Value t52194 = c2_29206; ({ const Value t52195[] = {Value((num(X_29228) - (d_29230 * 0.4))), Value((num(Y_29229) - (0.45 * s2_29227)))}; invoke(t52194, NM(276), SITE(32742), t52195, uint32_t(2)); }); });
(void)({ const Value t52196 = c2_29206; ({ const Value t52197[] = {add(X_29228, Value(d_29230)), Value((num(Y_29229) - (0.8 * s2_29227)))}; invoke(t52196, NM(276), SITE(32743), t52197, uint32_t(2)); }); });
}
} }
}
(void)({ const double t52198 = Jmax(0.5, (0.08 * m3_29208)); set(c2_29206, NM(290), Value(t52198), SITE(32744)); t52198; });
(void)({ const Value t52199 = c2_29206; invoke(t52199, NM(291), SITE(32745), nullptr, uint32_t(0)); });
return undefined;
}
// oldbridge 109706
Value f3287(Value K2_29625) { Globals& G = *now_; 
const Value t53097 = K2_29625; needObject(t53097); Value c2_29626 = get(t53097, NM(186), SITE(33193)); Value css12_29627 = get(t53097, NM(555), SITE(33194)); Value mixc18_29628 = get(t53097, NM(556), SITE(33195)); Value L5_29629 = get(t53097, NM(207), SITE(33196)); Value PX_29630 = get(t53097, NM(592), SITE(33197)); Value PY_29631 = get(t53097, NM(593), SITE(33198)); Value f3_29632 = get(t53097, NM(116), SITE(33199)); Value dz_29633 = get(t53097, NM(587), SITE(33200)); Value box11_29634 = get(t53097, NM(476), SITE(33201)); Value right2_29635 = get(t53097, NM(595), SITE(33202)); double z_29636 = 104.0; double m3_29637 = (num(f3_29632) / num(add(Value(z_29636), dz_29633))); double deck4_29638 = 4.6; double G23_29639 = 13.0; Value near__29640 = ({ const Value t53098 = get(K2_29625, NM(450), SITE(33203)); ({ const Value t53099[] = {Value(function(w3288, "", 1, {}, 2))}; invoke(t53098, NM(70), SITE(33204), t53099, uint32_t(1)); }); });
if (!truthy(lengthOf(near__29640, SITE(33205)))) {
return undefined;
}
for (Walk t53100(near__29640); t53100.next();) { Value b_29642 = t53100.now();
{
double a0_29643 = ({ Value t53104 = add(get(b_29642, NM(103), SITE(33206)), Value(40.0)); Jmax(num(t53104), (num(({ Value t53103 = get(K2_29625, NM(103), SITE(33207)); add(t53103, Value((({ Value t53102 = get(box11_29634, NM(7), SITE(33208)); (num(t53102) - num(({ const Value t53101[] = {get(K2_29625, NM(103), SITE(33209)), Value(z_29636)}; call(PX_29630, undefined, t53101, uint32_t(2)); }))); }) / m3_29637))); })) - 20.0)); }); double b0_29644 = ({ double t53107 = (num(get(b_29642, NM(101), SITE(33210))) - 40.0); Jmin(t53107, num(add(({ Value t53106 = get(K2_29625, NM(103), SITE(33211)); add(t53106, Value(((num(right2_29635) - num(({ const Value t53105[] = {get(K2_29625, NM(103), SITE(33212)), Value(z_29636)}; call(PX_29630, undefined, t53105, uint32_t(2)); }))) / m3_29637))); }), Value(20.0)))); });
if ((b0_29644 <= a0_29643)) {
continue;
}
Value gone2_29645 = ({ Value t53110 = get(b_29642, NM(103), SITE(33213)); add(t53110, Value(({ Value t53109 = get(b_29642, NM(85), SITE(33214)); (num(t53109) * (0.38 + (0.24 * num(({ const Value t53108[] = {Value(double(i32(num(get(b_29642, NM(103), SITE(33215)))) | i32(0.0))), Value(9.0)}; call(G.hash_268, undefined, t53108, uint32_t(2)); }))))); }))); }); Value col_29647 = ({ const Value t53111 = K2_29625; ({ const Value t53112[] = {Value(z_29636), ({ const Value t53113 = L5_29629; ({ const Value t53114[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t53113, NM(193), SITE(33216), t53114, uint32_t(1)); }); })}; invoke(t53111, NM(372), SITE(33217), t53112, uint32_t(2)); }); }); Value y_29648 = ({ const Value t53115[] = {Value(deck4_29638), Value(z_29636)}; call(PY_29631, undefined, t53115, uint32_t(2)); }); Value y02_29649 = ({ const Value t53116[] = {Value(0.0), Value(z_29636)}; call(PY_29631, undefined, t53116, uint32_t(2)); });
(void)({ const Value t53117 = c2_29626; invoke(t53117, NM(119), SITE(33218), nullptr, uint32_t(0)); });
{ double i_29651 = std::floor((a0_29643 / G23_29639));
for (; (i_29651 <= (b0_29644 / G23_29639)); (i_29651 = (i_29651 + 1.0))) {
{
double X_29652 = (i_29651 * G23_29639);
if ((less(Value(X_29652), add(get(b_29642, NM(103), SITE(33219)), Value(40.0)), 0) || (X_29652 > (num(get(b_29642, NM(101), SITE(33220))) - 40.0)))) {
continue;
}
Value x_29653 = ({ const Value t53119[] = {Value(X_29652), Value(z_29636)}; call(PX_29630, undefined, t53119, uint32_t(2)); }); double w_29654 = (1.5 * m3_29637);
if (!f3289(X_29652, gone2_29645, G23_29639)) {
(void)({ const Value t53120 = c2_29626; ({ const Value t53121[] = {Value((num(x_29653) - (w_29654 / 2.0))), add(y_29648, Value((0.9 * m3_29637))), Value(w_29654), Value(((num(y02_29649) - num(y_29648)) - (0.9 * m3_29637)))}; invoke(t53120, NM(120), SITE(33221), t53121, uint32_t(4)); }); });
} else {
(void)({ const Value t53122 = c2_29626; ({ const Value t53123[] = {Value((num(x_29653) - (w_29654 / 2.0))), add(y_29648, Value((2.6 * m3_29637))), Value(w_29654), Value(((num(y02_29649) - num(y_29648)) - (2.6 * m3_29637)))}; invoke(t53122, NM(120), SITE(33222), t53123, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t53126 = ({ const Value t53124[] = {({ const Value t53125[] = {col_29647, G.BLACK15_3424, Value(0.22)}; call(mixc18_29628, undefined, t53125, uint32_t(3)); })}; call(css12_29627, undefined, t53124, uint32_t(1)); }); set(c2_29626, NM(27), t53126, SITE(33223)); t53126; });
(void)({ const Value t53127 = c2_29626; invoke(t53127, NM(204), SITE(33224), nullptr, uint32_t(0)); });
(void)({ const Value t53129 = ({ const Value t53128[] = {get(K2_29625, NM(49), SITE(33225)), Value(0.5)}; call(css12_29627, undefined, t53128, uint32_t(2)); }); set(c2_29626, NM(289), t53129, SITE(33226)); t53129; });
(void)({ const double t53130 = 0.8; set(c2_29626, NM(290), Value(t53130), SITE(33227)); t53130; });
(void)({ const Value t53131 = c2_29626; invoke(t53131, NM(291), SITE(33228), nullptr, uint32_t(0)); });
(void)({ const Value t53132 = c2_29626; invoke(t53132, NM(119), SITE(33229), nullptr, uint32_t(0)); });
for (Walk t53133(listed({listed({Value(a0_29643), Value(Jmin(b0_29644, (num(gone2_29645) - (G23_29639 * 1.5))))}), listed({Value(Jmax(a0_29643, num(add(gone2_29645, Value((G23_29639 * 1.5)))))), Value(b0_29644)})})); t53133.next();) { const Value t53134 = listOf(t53133.now()); Value p_29655 = element(t53134, 0.0); Value q2_29656 = element(t53134, 1.0);
if (less(q2_29656, p_29655, 1)) {
(void)({ const Value t53135 = c2_29626; ({ const Value t53136[] = {({ const Value t53137[] = {p_29655, Value(z_29636)}; call(PX_29630, undefined, t53137, uint32_t(2)); }), y_29648, Value(((num(q2_29656) - num(p_29655)) * m3_29637)), Value((1.0 * m3_29637))}; invoke(t53135, NM(120), SITE(33230), t53136, uint32_t(4)); }); });
}
}
(void)({ const Value t53139 = ({ const Value t53138[] = {col_29647}; call(css12_29627, undefined, t53138, uint32_t(1)); }); set(c2_29626, NM(27), t53139, SITE(33231)); t53139; });
(void)({ const Value t53140 = c2_29626; invoke(t53140, NM(204), SITE(33232), nullptr, uint32_t(0)); });
(void)({ const Value t53141 = c2_29626; invoke(t53141, NM(291), SITE(33233), nullptr, uint32_t(0)); });
(void)({ const Value t53142 = c2_29626; invoke(t53142, NM(119), SITE(33234), nullptr, uint32_t(0)); });
{ double i_29657 = std::floor((a0_29643 / 6.5));
for (; (i_29657 <= (b0_29644 / 6.5)); (i_29657 = (i_29657 + 1.0))) {
{
double X_29658 = (i_29657 * 6.5);
if ((((f3289(X_29658, gone2_29645, G23_29639) || f3289((X_29658 + 6.5), gone2_29645, G23_29639)) || less(Value(X_29658), add(get(b_29642, NM(103), SITE(33235)), Value(40.0)), 0)) || (X_29658 > (num(get(b_29642, NM(101), SITE(33236))) - 46.0)))) {
continue;
}
Value x_29659 = ({ const Value t53144[] = {Value(X_29658), Value(z_29636)}; call(PX_29630, undefined, t53144, uint32_t(2)); }); Value x2_29660 = ({ const Value t53145[] = {Value((X_29658 + 6.5)), Value(z_29636)}; call(PX_29630, undefined, t53145, uint32_t(2)); });
(void)({ const Value t53146 = c2_29626; ({ const Value t53147[] = {x_29659, y_29648}; invoke(t53146, NM(326), SITE(33237), t53147, uint32_t(2)); }); });
(void)({ const Value t53148 = c2_29626; ({ const Value t53149[] = {x_29659, Value((num(y_29648) - (1.1 * m3_29637)))}; invoke(t53148, NM(276), SITE(33238), t53149, uint32_t(2)); }); });
(void)({ const Value t53150 = c2_29626; ({ const Value t53151[] = {x_29659, Value((num(y_29648) - (1.0 * m3_29637)))}; invoke(t53150, NM(326), SITE(33239), t53151, uint32_t(2)); }); });
(void)({ const Value t53152 = c2_29626; ({ const Value t53153[] = {x2_29660, Value((num(y_29648) - (1.0 * m3_29637)))}; invoke(t53152, NM(276), SITE(33240), t53153, uint32_t(2)); }); });
(void)({ const Value t53154 = c2_29626; ({ const Value t53155[] = {x_29659, Value((num(y_29648) - (0.55 * m3_29637)))}; invoke(t53154, NM(326), SITE(33241), t53155, uint32_t(2)); }); });
(void)({ const Value t53156 = c2_29626; ({ const Value t53157[] = {x2_29660, Value((num(y_29648) - (0.55 * m3_29637)))}; invoke(t53156, NM(276), SITE(33242), t53157, uint32_t(2)); }); });
}
} }
(void)({ const Value t53162 = ({ const Value t53158[] = {({ const Value t53159[] = {({ const Value t53160 = L5_29629; ({ const Value t53161[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t53160, NM(193), SITE(33243), t53161, uint32_t(1)); }); }), get(L5_29629, NM(49), SITE(33244)), Value(0.3)}; call(mixc18_29628, undefined, t53159, uint32_t(3)); }), Value(0.75)}; call(css12_29627, undefined, t53158, uint32_t(2)); }); set(c2_29626, NM(289), t53162, SITE(33245)); t53162; });
(void)({ const double t53163 = 0.9; set(c2_29626, NM(290), Value(t53163), SITE(33246)); t53163; });
(void)({ const Value t53164 = c2_29626; invoke(t53164, NM(291), SITE(33247), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ring7 111913
Value f3338(double k_30084, Value c2_30066, Box* i_30080, Value PX_30071, Value q2_30081, Value PY_30072, Value H7_30082) { Globals& G = *now_; 
(void)({ const Value t54005 = c2_30066; invoke(t54005, NM(119), SITE(33764), nullptr, uint32_t(0)); });
{ double e_30085 = 0.0;
for (; (e_30085 <= 40.0); (e_30085 = (e_30085 + 1.0))) {
{
double g_30086 = ({ double t54007 = (e_30085 / 40.0); (t54007 * G.TAU45_3487); }); double w_30087 = ({ double t54008 = (1.0 + (0.1 * std::sin(num(add(Value((g_30086 * 3.0)), i_30080->v))))); (t54008 + (0.06 * std::sin(((g_30086 * 5.0) + (num(i_30080->v) * 2.0))))); }); Value z_30088 = ({ const Value t54009[] = {Value((63.2 + (((6.2 * k_30084) * w_30087) * std::sin(g_30086)))), Value(57.0), Value(71.0)}; call(G.clamp4_264, undefined, t54009, uint32_t(3)); });
(void)({ const Value t54010 = c2_30066; const Value t54011 = element(t54010, (truthy(e_30085) ? TX(257) : TX(258))); ({ const Value t54012[] = {({ const Value t54013[] = {({ Value t54014 = element(q2_30081, 0.0); add(t54014, Value((((num(element(q2_30081, 1.0)) * k_30084) * w_30087) * std::cos(g_30086)))); }), z_30088}; call(PX_30071, undefined, t54013, uint32_t(2)); }), ({ const Value t54015[] = {H7_30082, z_30088}; call(PY_30072, undefined, t54015, uint32_t(2)); })}; call(t54011, t54010, t54012, uint32_t(2)); }); });
}
} }
(void)({ const Value t54016 = c2_30066; invoke(t54016, NM(277), SITE(33765), nullptr, uint32_t(0)); });
return undefined;
}
// fronts12 112396
Value f3375(Value K2_30481) { Globals& G = *now_; 
Value t_30482 = ({ const Value t54924 = get(K2_30481, NM(450), SITE(34170)); ({ const Value t54925[] = {Value(function(w3376, "", 1, {K2_30481}, 2))}; invoke(t54924, NM(208), SITE(34171), t54925, uint32_t(1)); }); }); Value look7_30483 = ({ const Value t54929 = t_30482; !truthy(t54929) ? t54929 : get(get(({ const Value t54926 = get(K2_30481, NM(500), SITE(34172)); ({ const Value t54927[] = {Value((num(({ Value t54928 = get(t_30482, NM(103), SITE(34173)); add(t54928, get(t_30482, NM(101), SITE(34174))); })) / 2.0))}; invoke(t54926, NM(480), SITE(34175), t54927, uint32_t(1)); }); }), NM(329), SITE(34176)), NM(256), SITE(34177)); });
if (equal(look7_30483, TX(2273))) {
{
(void)f3262(K2_30481, 24.0, G.bayblock_7778, 0.95, G.ROOM8_3533);
(void)f3371(K2_30481, t_30482);
}
} else {
if (equal(look7_30483, TX(2274))) {
(void)f3262(K2_30481, 9.4, G.spanishhouse_7779, 0.95, G.ROOM8_3533);
} else {
if (equal(look7_30483, TX(2275))) {
(void)f3262(K2_30481, 9.0, G.callehouse_7780, 0.95, G.ROOM8_3533);
} else {
(void)({ const Value t54930 = G.view6_3482; ({ const Value t54931[] = {K2_30481}; invoke(t54930, NM(1487), SITE(34178), t54931, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w3375(const Call& c) { (void)c;  return Value(f3375(c[0])); }
// function 117601
Value w3503(const Call& c) { (void)c;   const Value K2_31254 = c.fn->held_()[0]; const Value Q6_31255 = c.fn->held_()[1]; const Value v_31362 = c.fn->held_()[2]; const Value st6_31256 = c.fn->held_()[3]; const Value G23_31363 = c.fn->held_()[4]; const Value busy3_31261 = c.fn->held_()[5]; const Value k_31364 = c.fn->held_()[6];   
return ({ double t57035 = (less(v_31362, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st6_31256, NM(1741), SITE(35591))) ? 1.0 : 0.0))); f3508(K2_31254, Q6_31255, t57035, v_31362, G23_31363, ((num(get(st6_31256, NM(1744), SITE(35592))) * num(busy3_31261)) * 0.8), k_31364); });
}
// r4 118020
Value f3552(double n3_31638, Value Q6_31626, double z_31627, Box* i_31632) { Globals& G = *now_; 
return ({ const Value t57744[] = {get(Q6_31626, NM(492), SITE(35959)), Value((7600.0 + n3_31638)), Value(double(i32(z_31627) | i32(0.0))), i_31632->v}; call(G.hash_268, undefined, t57744, uint32_t(4)); });
}
// function 118085
Value w3559(const Call& c) { Globals& G = *now_; (void)c;   const double sd_31698 = num(c.fn->held_()[0]);  Value B14_31699 = c[0]; 
return ({ const Value t57893 = G.TOWER2_3653; ({ const Value t57894[] = {B14_31699, Value(6.0), Value(9.0), Value(sd_31698)}; invoke(t57893, NM(574), SITE(36042), t57894, uint32_t(4)); }); });
}
// function 118275
Value w3575(const Call& c) { (void)c;     Value v_31833 = c[0]; 
return Value((num(v_31833) * 0.5));
}
// G23 118293
Value f3577(Value X_31856, Value world_31842) { 
return ({ const Value t58343 = world_31842; ({ const Value t58344[] = {X_31856}; invoke(t58343, NM(42), SITE(36329), t58344, uint32_t(1)); }); });
}
// function 118674
Value w3631(const Call& c) { (void)c;   const Value cl_32125 = c.fn->held_()[0];  Value x_32135 = c[0]; Value e_32136 = c[1]; Value y_32137 = c[2]; 
return ({ const Value t58927 = ({ const Value t58926[] = {x_32135, e_32136, y_32137}; call(cl_32125, undefined, t58926, uint32_t(3)); }); ({ const Value t58928[] = {Value(function(w3632, "", 0, {e_32136}, 2))}; invoke(t58927, NM(16), SITE(36745), t58928, uint32_t(1)); }); });
}
// guests 118952
Value f3650(Value E2_32313, double view10_32314, Value turn8_32315, double big4_32316) { Globals& G = *now_; 
const Value t59201 = E2_32313; needObject(t59201); Value w_32317 = get(t59201, NM(500), SITE(36937)); Value c2_32318 = get(t59201, NM(186), SITE(36938)); Value L5_32319 = get(t59201, NM(207), SITE(36939)); Value box11_32320 = get(t59201, NM(476), SITE(36940)); Value right2_32321 = get(t59201, NM(595), SITE(36941)); Value yh_32322 = get(t59201, NM(856), SITE(36942)); Value f3_32323 = get(t59201, NM(116), SITE(36943)); Value time_32324 = get(t59201, NM(502), SITE(36944)); Value seed2_32325 = get(w_32317, NM(492), SITE(36945)); double wide4_32326 = (truthy(get(get(E2_32313, NM(268), SITE(36948)), NM(15), SITE(36949))) ? Jmin(1.0, (((num(right2_32321) - num(get(box11_32320, NM(7), SITE(36946)))) / 2.0) / num(f3_32323))) : std::atan((((num(right2_32321) - num(get(box11_32320, NM(7), SITE(36947)))) / 2.0) / num(f3_32323)))); double bright3_32327 = (0.75 + (0.25 * num(get(L5_32319, NM(607), SITE(36950)))));
{
Value e_32328 = f3634(seed2_32325, TX(638), time_32324);
if (truthy(e_32328)) {
{
Value v0_32329 = ({ const Value t59202[] = {w_32317, TX(638), get(e_32328, NM(126), SITE(36951)), Value(view10_32314)}; call(G.start_3756, undefined, t59202, uint32_t(4)); }); double d_32330 = (less(({ const Value t59203 = e_32328; ({ const Value t59204[] = {Value(4.0)}; invoke(t59203, NM(61), SITE(36952), t59204, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_32331 = ({ const Value t59205[] = {add(v0_32329, Value(((d_32330 * ((1.3 * wide4_32326) + 0.3)) * ((2.0 * num(get(e_32328, NM(125), SITE(36953)))) - 1.0)))), Value(({ double t59208 = (0.3 + (0.14 * num(({ const Value t59206 = e_32328; ({ const Value t59207[] = {Value(5.0)}; invoke(t59206, NM(61), SITE(36954), t59207, uint32_t(1)); }); })))); (t59208 - (0.1 * Jpow(((2.0 * num(get(e_32328, NM(125), SITE(36955)))) - 1.0), 2.0))); }))}; call(turn8_32315, undefined, t59205, uint32_t(2)); });
if (truthy(p_32331)) {
{
(void)({ const Value t59209[] = {c2_32318, element(p_32331, 0.0), element(p_32331, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright3_32327)}; call(G.dot2_3758, undefined, t59209, uint32_t(6)); });
(void)({ const Value t59211 = ({ const Value t59210[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright3_32327))}; call(G.css2_2566, undefined, t59210, uint32_t(2)); }); set(c2_32318, NM(27), t59211, SITE(36956)); t59211; });
(void)({ const Value t59212 = c2_32318; ({ const Value t59213[] = {Value((num(element(p_32331, 0.0)) - 4.5)), Value((num(element(p_32331, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t59212, NM(46), SITE(36957), t59213, uint32_t(4)); }); });
(void)({ const Value t59214 = c2_32318; ({ const Value t59215[] = {add(element(p_32331, 0.0), Value(1.5)), Value((num(element(p_32331, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t59214, NM(46), SITE(36958), t59215, uint32_t(4)); }); });
if ((Jmod(num(time_32324), 2.4) < 0.16)) {
(void)({ const Value t59216[] = {c2_32318, element(p_32331, 0.0), element(p_32331, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_3757, undefined, t59216, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_32332 = f3634(seed2_32325, TX(2350), time_32324);
if (truthy(e_32332)) {
{
Value v0_32333 = ({ const Value t59217[] = {w_32317, TX(2350), get(e_32332, NM(126), SITE(36959)), Value(view10_32314)}; call(G.start_3756, undefined, t59217, uint32_t(4)); }); Value t_32334 = get(e_32332, NM(174), SITE(36960)); double h4_32335 = ((1.9 * num(t_32334)) * num(t_32334)); double d_32336 = (less(({ const Value t59218 = e_32332; ({ const Value t59219[] = {Value(4.0)}; invoke(t59218, NM(61), SITE(36961), t59219, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_32337 = ((d_32336 * num(({ const Value t59220[] = {t_32334, Value(18.0), Value(95.0)}; call(G.ease_267, undefined, t59220, uint32_t(3)); }))) * 7600.0); double D11_32338 = 17000.0; Value p_32339 = ({ const Value t59221[] = {add(add(v0_32333, Value((((num(({ const Value t59222 = e_32332; ({ const Value t59223[] = {Value(5.0)}; invoke(t59222, NM(61), SITE(36962), t59223, uint32_t(1)); }); })) - 0.5) * wide4_32326) * 0.9))), Value(std::atan((X_32337 / D11_32338)))), Value(std::atan((h4_32335 / D11_32338)))}; call(turn8_32315, undefined, t59221, uint32_t(2)); });
if (truthy(({ const Value t59225 = p_32339; !truthy(t59225) ? t59225 : Value(({ Value t59224 = element(p_32339, 1.0); less(t59224, Value((num(get(box11_32320, NM(8), SITE(36963))) - 40.0)), 1); })); }))) {
{
const Value t59226 = listOf(p_32339); Value x_32340 = element(t59226, 0.0); Value y_32341 = element(t59226, 1.0); double a2_32342 = Jmin(1.0, (num(t_32334) / 2.0)); double lean6_32343 = ((d_32336 * num(({ const Value t59227[] = {t_32334, Value(14.0), Value(80.0)}; call(G.ease_267, undefined, t59227, uint32_t(3)); }))) * 1.05);
(void)({ const Value t59228 = c2_32318; invoke(t59228, NM(35), SITE(36964), nullptr, uint32_t(0)); });
(void)({ const Value t59229 = c2_32318; ({ const Value t59230[] = {x_32340, y_32341}; invoke(t59229, NM(187), SITE(36965), t59230, uint32_t(2)); }); });
(void)({ const Value t59231 = c2_32318; ({ const Value t59232[] = {Value(((-lean6_32343) * (-1.0)))}; invoke(t59231, NM(279), SITE(36966), t59232, uint32_t(1)); }); });
Value g_32344 = ({ const Value t59233 = c2_32318; ({ const Value t59234[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_32334))) * big4_32316))}; invoke(t59233, NM(301), SITE(36967), t59234, uint32_t(4)); }); }); double W9_32345 = ((3.0 + (0.22 * num(t_32334))) * big4_32316); double l_32346 = ((20.0 + (0.5 * num(t_32334))) * big4_32316);
(void)({ const Value t59235 = g_32344; ({ const Value t59236[] = {Value(0.0), ({ const Value t59237[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_32342))}; call(G.css2_2566, undefined, t59237, uint32_t(2)); })}; invoke(t59235, NM(45), SITE(36968), t59236, uint32_t(2)); }); });
(void)({ const Value t59238 = g_32344; ({ const Value t59239[] = {Value(1.0), ({ const Value t59240[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css2_2566, undefined, t59240, uint32_t(2)); })}; invoke(t59238, NM(45), SITE(36969), t59239, uint32_t(2)); }); });
(void)({ const Value t59241 = g_32344; set(c2_32318, NM(27), t59241, SITE(36970)); t59241; });
(void)({ const Value t59242 = c2_32318; invoke(t59242, NM(119), SITE(36971), nullptr, uint32_t(0)); });
(void)({ const Value t59243 = c2_32318; ({ const Value t59244[] = {Value((-1.0)), Value(0.0)}; invoke(t59243, NM(326), SITE(36972), t59244, uint32_t(2)); }); });
(void)({ const Value t59245 = c2_32318; ({ const Value t59246[] = {Value(((-W9_32345) * 0.8)), Value((l_32346 * 0.3)), Value((-W9_32345)), Value(l_32346)}; invoke(t59245, NM(327), SITE(36973), t59246, uint32_t(4)); }); });
(void)({ const Value t59247 = c2_32318; ({ const Value t59248[] = {Value(W9_32345), Value(l_32346)}; invoke(t59247, NM(276), SITE(36974), t59248, uint32_t(2)); }); });
(void)({ const Value t59249 = c2_32318; ({ const Value t59250[] = {Value((W9_32345 * 0.8)), Value((l_32346 * 0.3)), Value(1.0), Value(0.0)}; invoke(t59249, NM(327), SITE(36975), t59250, uint32_t(4)); }); });
(void)({ const Value t59251 = c2_32318; invoke(t59251, NM(204), SITE(36976), nullptr, uint32_t(0)); });
(void)({ const Value t59252 = c2_32318; invoke(t59252, NM(40), SITE(36977), nullptr, uint32_t(0)); });
(void)({ const Value t59253[] = {c2_32318, x_32340, y_32341, Value((12.0 * big4_32316)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_32342))}; call(G.lamp6_3757, undefined, t59253, uint32_t(6)); });
(void)({ const Value t59254[] = {c2_32318, x_32340, y_32341, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_32342)}; call(G.dot2_3758, undefined, t59254, uint32_t(6)); });
if (less(t_32334, Value(26.0), 0)) {
(void)({ const Value t59255[] = {c2_32318, element(p_32339, 0.0), Value((num(yh_32322) - 2.0)), Value((60.0 * big4_32316)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_32334) / 26.0))))}; call(G.lamp6_3757, undefined, t59255, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_32347 = f3634(seed2_32325, TX(1536), time_32324);
if (truthy(e_32347)) {
{
Value v0_32348 = ({ const Value t59256[] = {w_32317, TX(1536), get(e_32347, NM(126), SITE(36978)), Value(view10_32314)}; call(G.start_3756, undefined, t59256, uint32_t(4)); }); Value way4_32349 = ({ Value t59260 = G.WAYS_3746; element(t59260, std::floor(({ Value t59259 = ({ const Value t59257 = e_32347; ({ const Value t59258[] = {Value(3.0)}; invoke(t59257, NM(61), SITE(36979), t59258, uint32_t(1)); }); }); (num(t59259) * num(lengthOf(G.WAYS_3746, SITE(36980)))); }))); }); double d_32350 = (less(({ const Value t59261 = e_32347; ({ const Value t59262[] = {Value(4.0)}; invoke(t59261, NM(61), SITE(36981), t59262, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_32351 = (0.2 + (0.16 * num(({ const Value t59263 = e_32347; ({ const Value t59264[] = {Value(5.0)}; invoke(t59263, NM(61), SITE(36982), t59264, uint32_t(1)); }); })))); Value u_32352 = get(e_32347, NM(125), SITE(36983));
if (equal(way4_32349, TX(113))) {
{
Value p_32356 = ({ double t59266 = ((d_32350 * (wide4_32326 + 0.06)) * ((2.0 * num(u_32352)) - 1.0)); f3651(Value(t59266), ({ double t59265 = (el2_32351 + (0.02 * std::sin((num(u_32352) * 9.0)))); (t59265 + (0.012 * std::sin((num(time_32324) * 0.7)))); }), turn8_32315, v0_32348); }); double a2_32357 = (bright3_32327 * (0.62 + (0.38 * std::sin(({ double t59267 = (num(time_32324) * 0.9); (t59267 + (2.0 * std::sin((num(time_32324) * 0.23)))); })))));
if (truthy(p_32356)) {
{
(void)({ const Value t59268[] = {c2_32318, element(p_32356, 0.0), element(p_32356, 1.0), Value((15.0 * big4_32316)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_32357))}; call(G.lamp6_3757, undefined, t59268, uint32_t(6)); });
(void)({ const Value t59269[] = {c2_32318, element(p_32356, 0.0), element(p_32356, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_32357)}; call(G.dot2_3758, undefined, t59269, uint32_t(6)); });
}
}
}
} else {
if (equal(way4_32349, TX(620))) {
for (Walk t59270(listed({Value(0.0), Value(1.0)})); t59270.next();) { Value k_32358 = t59270.now();
{
double q2_32359 = ({ double t59271 = (num(time_32324) * 0.5); (t59271 + (num(k_32358) * M_PI)); }); Value p_32360 = ({ double t59272 = (((d_32350 * (wide4_32326 + 0.06)) * ((2.0 * num(u_32352)) - 1.0)) + (0.022 * std::cos(q2_32359))); f3651(Value(t59272), ((el2_32351 + (0.012 * std::sin(q2_32359))) + (0.03 * num(u_32352))), turn8_32315, v0_32348); });
if (truthy(p_32360)) {
{
(void)({ const Value t59273[] = {c2_32318, element(p_32360, 0.0), element(p_32360, 1.0), Value((11.0 * big4_32316)), (truthy(k_32358) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright3_32327))}; call(G.lamp6_3757, undefined, t59273, uint32_t(6)); });
(void)({ const Value t59274[] = {c2_32318, element(p_32360, 0.0), element(p_32360, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright3_32327)}; call(G.dot2_3758, undefined, t59274, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way4_32349, TX(2351))) {
{
Value m3_32361 = f3651(Value(((d_32350 * (wide4_32326 + 0.2)) * ((2.0 * num(u_32352)) - 1.0))), (el2_32351 + 0.06), turn8_32315, v0_32348); double R6_32362 = (21.0 * big4_32316);
if (truthy(m3_32361)) {
{
double q2_32363 = ((-0.12) * d_32350); Value l_32364 = ({ const Value t59275 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t59276[] = {Value(function(w3652, "", 1, {Value(q2_32363), Value(d_32350), m3_32361, Value(R6_32362)}, 2))}; invoke(t59275, NM(16), SITE(36984), t59276, uint32_t(1)); }); });
(void)({ const Value t59277 = c2_32318; invoke(t59277, NM(119), SITE(36985), nullptr, uint32_t(0)); });
(void)({ const Value t59278 = l_32364; ({ const Value t59279[] = {Value(function(w3653, "", 2, {c2_32318}, 2))}; invoke(t59278, NM(21), SITE(36986), t59279, uint32_t(1)); }); });
(void)({ const Value t59280 = c2_32318; invoke(t59280, NM(277), SITE(36987), nullptr, uint32_t(0)); });
(void)({ const Value t59281 = TX(2352); set(c2_32318, NM(27), t59281, SITE(36988)); t59281; });
(void)({ const Value t59282 = c2_32318; invoke(t59282, NM(204), SITE(36989), nullptr, uint32_t(0)); });
(void)({ const Value t59284 = ({ const Value t59283[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css2_2566, undefined, t59283, uint32_t(2)); }); set(c2_32318, NM(289), t59284, SITE(36990)); t59284; });
(void)({ const double t59285 = 0.8; set(c2_32318, NM(290), Value(t59285), SITE(36991)); t59285; });
(void)({ const Value t59286 = c2_32318; invoke(t59286, NM(291), SITE(36992), nullptr, uint32_t(0)); });
for (Walk t59287(l_32364); t59287.next();) { Value p_32369 = t59287.now();
{
(void)({ const Value t59288[] = {c2_32318, element(p_32369, 0.0), element(p_32369, 1.0), Value((8.0 * big4_32316)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright3_32327))}; call(G.lamp6_3757, undefined, t59288, uint32_t(6)); });
(void)({ const Value t59289[] = {c2_32318, element(p_32369, 0.0), element(p_32369, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright3_32327))}; call(G.dot2_3758, undefined, t59289, uint32_t(6)); });
}
}
(void)({ const Value t59290[] = {c2_32318, element(m3_32361, 0.0), element(m3_32361, 1.0), Value((10.0 * big4_32316)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_32324) * 1.1)))))}; call(G.lamp6_3757, undefined, t59290, uint32_t(6)); });
}
}
}
} else {
{
Value t_32370 = get(e_32347, NM(174), SITE(36993)); Value T6_32371 = get(e_32347, NM(1290), SITE(36994)); double off3_32372 = ({ double t59293 = (M_PI - num(v0_32348)); (t59293 - ({ double t59292 = G.TAU50_3738; (t59292 * Jround(({ double t59291 = (M_PI - num(v0_32348)); (t59291 / G.TAU50_3738); }))); })); }); double stay_32373 = ((((((off3_32372 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t59294 = e_32347; ({ const Value t59295[] = {Value(6.0)}; invoke(t59294, NM(61), SITE(36995), t59295, uint32_t(1)); }); }))))) * wide4_32326); double go4_32374 = (num(T6_32371) - 1.1); double k_32375 = (less(t_32370, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_32370) / 9.0)), 3.0)) : 1.0); double q2_32376 = (less(t_32370, Value(go4_32374), 1) ? Jpow(((num(t_32370) - go4_32374) / 1.1), 2.4) : 0.0); Value p_32377 = ({ Value t59297 = add(({ const Value t59296[] = {Value(((-d_32350) * (wide4_32326 + 0.1))), Value(stay_32373), Value(k_32375)}; call(G.mix3_265, undefined, t59296, uint32_t(3)); }), Value((((d_32350 * q2_32376) * 2.2) * wide4_32326))); f3651(t59297, (((el2_32351 + ((0.012 * std::sin((num(time_32324) * 0.6))) * (1.0 - q2_32376))) + (0.14 * (1.0 - k_32375))) + (0.5 * q2_32376)), turn8_32315, v0_32348); });
if (truthy(p_32377)) {
{
double r4_32378 = (11.0 * big4_32316); const Value t59298 = listOf(p_32377); Value x_32379 = element(t59298, 0.0); Value y_32380 = element(t59298, 1.0);
if ((q2_32376 > 0.0)) {
{
(void)({ const Value t59300 = ({ const Value t59299[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css2_2566, undefined, t59299, uint32_t(2)); }); set(c2_32318, NM(289), t59300, SITE(36996)); t59300; });
(void)({ const double t59301 = 2.0; set(c2_32318, NM(290), Value(t59301), SITE(36997)); t59301; });
(void)({ const Value t59302 = c2_32318; invoke(t59302, NM(119), SITE(36998), nullptr, uint32_t(0)); });
(void)({ const Value t59303 = c2_32318; ({ const Value t59304[] = {x_32379, y_32380}; invoke(t59303, NM(326), SITE(36999), t59304, uint32_t(2)); }); });
(void)({ const Value t59305 = c2_32318; ({ const Value t59306[] = {Value((num(x_32379) - (((d_32350 * 90.0) * big4_32316) * Jmin(1.0, (q2_32376 * 6.0))))), add(y_32380, Value(((22.0 * big4_32316) * Jmin(1.0, (q2_32376 * 6.0)))))}; invoke(t59305, NM(276), SITE(37000), t59306, uint32_t(2)); }); });
(void)({ const Value t59307 = c2_32318; invoke(t59307, NM(291), SITE(37001), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59308[] = {c2_32318, x_32379, add(y_32380, Value(2.0)), Value((r4_32378 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_32324) * 1.7)))))}; call(G.lamp6_3757, undefined, t59308, uint32_t(6)); });
(void)({ const Value t59309 = c2_32318; invoke(t59309, NM(35), SITE(37002), nullptr, uint32_t(0)); });
(void)({ const Value t59310 = c2_32318; ({ const Value t59311[] = {x_32379, y_32380}; invoke(t59310, NM(187), SITE(37003), t59311, uint32_t(2)); }); });
(void)({ const Value t59312 = c2_32318; ({ const Value t59313[] = {Value(((-0.06) * d_32350))}; invoke(t59312, NM(279), SITE(37004), t59313, uint32_t(1)); }); });
(void)({ const Value t59314 = c2_32318; invoke(t59314, NM(119), SITE(37005), nullptr, uint32_t(0)); });
(void)({ const Value t59315 = c2_32318; ({ const Value t59316[] = {Value((-r4_32378)), Value(0.0)}; invoke(t59315, NM(326), SITE(37006), t59316, uint32_t(2)); }); });
(void)({ const Value t59317 = c2_32318; ({ const Value t59318[] = {Value(((-r4_32378) * 0.4)), Value(((-r4_32378) * 0.34)), Value(0.0), Value(((-r4_32378) * 0.36))}; invoke(t59317, NM(327), SITE(37007), t59318, uint32_t(4)); }); });
(void)({ const Value t59319 = c2_32318; ({ const Value t59320[] = {Value((r4_32378 * 0.4)), Value(((-r4_32378) * 0.34)), Value(r4_32378), Value(0.0)}; invoke(t59319, NM(327), SITE(37008), t59320, uint32_t(4)); }); });
(void)({ const Value t59321 = c2_32318; ({ const Value t59322[] = {Value((r4_32378 * 0.4)), Value((r4_32378 * 0.2)), Value(0.0), Value((r4_32378 * 0.21))}; invoke(t59321, NM(327), SITE(37009), t59322, uint32_t(4)); }); });
(void)({ const Value t59323 = c2_32318; ({ const Value t59324[] = {Value(((-r4_32378) * 0.4)), Value((r4_32378 * 0.2)), Value((-r4_32378)), Value(0.0)}; invoke(t59323, NM(327), SITE(37010), t59324, uint32_t(4)); }); });
(void)({ const Value t59327 = ({ const Value t59325[] = {({ const Value t59326[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L5_32319, NM(576), SITE(37011)))))}; call(G.mixc3_2567, undefined, t59326, uint32_t(3)); })}; call(G.css2_2566, undefined, t59325, uint32_t(1)); }); set(c2_32318, NM(27), t59327, SITE(37012)); t59327; });
(void)({ const Value t59328 = c2_32318; invoke(t59328, NM(204), SITE(37013), nullptr, uint32_t(0)); });
(void)({ const Value t59330 = ({ const Value t59329[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css2_2566, undefined, t59329, uint32_t(2)); }); set(c2_32318, NM(289), t59330, SITE(37014)); t59330; });
(void)({ const double t59331 = 0.8; set(c2_32318, NM(290), Value(t59331), SITE(37015)); t59331; });
(void)({ const Value t59332 = c2_32318; invoke(t59332, NM(291), SITE(37016), nullptr, uint32_t(0)); });
{ double i_32381 = 0.0;
for (; (i_32381 < 5.0); (i_32381 = (i_32381 + 1.0))) {
{
double a2_32382 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t59334 = (num(time_32324) * 2.2); (t59334 - (i_32381 * 1.1)); })))));
(void)({ const Value t59336 = ({ const Value t59335[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_32382)}; call(G.css2_2566, undefined, t59335, uint32_t(2)); }); set(c2_32318, NM(27), t59336, SITE(37017)); t59336; });
(void)({ const Value t59337 = c2_32318; ({ const Value t59338[] = {Value(((((i_32381 - 2.0) * r4_32378) * 0.34) - 0.7)), Value((r4_32378 * 0.06)), Value(1.4), Value(1.4)}; invoke(t59337, NM(46), SITE(37018), t59338, uint32_t(4)); }); });
}
} }
(void)({ const Value t59339 = c2_32318; invoke(t59339, NM(40), SITE(37019), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
return undefined;
}
// function 119013
Value w3652(const Call& c) { Globals& G = *now_; (void)c;   const double q2_32363 = num(c.fn->held_()[0]); const double d_32350 = num(c.fn->held_()[1]); const Value m3_32361 = c.fn->held_()[2]; const double R6_32362 = num(c.fn->held_()[3]);  Value i_32365 = c[0]; 
double a2_32366 = ((q2_32363 + ((d_32350 > 0.0) ? 0.0 : M_PI)) + ((num(i_32365) * G.TAU50_3738) / 3.0));
return listed({add(element(m3_32361, 0.0), Value(((std::cos(a2_32366) * R6_32362) * 1.25))), add(element(m3_32361, 1.0), Value(((std::sin(a2_32366) * R6_32362) * 0.52)))});
}
// at19 122552
Value f3778(double a2_33349, double v_33350, Value l1_33334, Value r12_33335, Value l2_33336, Value r22_33337, Value ya_33338, Value yb_33339, Value yc_33340, Value yd_33341) { Globals& G = *now_; 
return listed({({ const Value t61495[] = {({ const Value t61496[] = {l1_33334, r12_33335, Value(a2_33349)}; call(G.mix3_265, undefined, t61496, uint32_t(3)); }), ({ const Value t61497[] = {l2_33336, r22_33337, Value(a2_33349)}; call(G.mix3_265, undefined, t61497, uint32_t(3)); }), Value(v_33350)}; call(G.mix3_265, undefined, t61495, uint32_t(3)); }), ({ const Value t61498[] = {({ const Value t61499[] = {ya_33338, yb_33339, Value(a2_33349)}; call(G.mix3_265, undefined, t61499, uint32_t(3)); }), ({ const Value t61500[] = {yc_33340, yd_33341, Value(a2_33349)}; call(G.mix3_265, undefined, t61500, uint32_t(3)); }), Value(v_33350)}; call(G.mix3_265, undefined, t61498, uint32_t(3)); })});
}
// back6 123680
double f3892(double Zf_34133) { 
return Zf_34133;
}
Value w3892(const Call& c) { (void)c; const double Zf_34133 = num(c.fn->held_()[0]); return Value(f3892(Zf_34133)); }
// step5 129844
double f4128(double q2_36132, Value N8_36078, Value LG_36070, Value X_36086, Value col_36071, Box* j_36093, Value h4_36097) { 
return ((((q2_36132 >= 0.0) && less(Value(q2_36132), N8_36078, 0)) && (std::fabs((num(get(element(LG_36070, q2_36132), NM(103), SITE(41700))) - num(X_36086))) < 1.0)) ? f4127(get(({ Value t67955 = element(col_36071, q2_36132); element(t67955, j_36093->v); }), NM(140), SITE(41699)), h4_36097, Value(0.0)) : 0.0);
}
// function 130042
Value w4170(const Call& c) { (void)c;   const double sg_36281 = num(c.fn->held_()[0]); const double m3_36283 = num(c.fn->held_()[1]);  Value v_36287 = c[0]; 
return Value((0.5 + (((0.49 * sg_36281) * num(v_36287)) / m3_36283)));
}
// N36 130135
Value f4210(double k_36420, double x_36421, Value sd_36382) { Globals& G = *now_; 
return ({ const Value t68432[] = {sd_36382, Value(k_36420), Value(x_36421)}; call(G.noise_269, undefined, t68432, uint32_t(3)); });
}
// function 130250
Value w4221(const Call& c) { (void)c;   const Value C7_36534 = c.fn->held_()[0];  Value v_36555 = c[0]; Value i_36556 = c[1]; 
return Value((({ double t68561 = (0.74 * num(v_36555)); (t68561 + (0.26 * num(element(get(C7_36534, NM(186), SITE(42281)), i_36556)))); }) * 0.92));
}
// brush2 130445
Value w4254(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36868 = c[0]; Value out10_36869 = c[1]; Value S03_36870 = c[2]; Value S110_36871 = c[3]; Value all6_36872 = c[4]; const Value t69056 = c[5]; needObject(t69056); Value tun_36873 = get(t69056, NM(1795), SITE(42597)); Value bri_36874 = get(t69056, NM(1812), SITE(42598)); Value town2_36875 = get(t69056, NM(487), SITE(42599)); Value stops2_36876 = get(t69056, NM(1813), SITE(42600)); Value rl2_36877 = c[6]; 
Value w_36878 = get(sc_36868, NM(4), SITE(42601)); Value sd_36879 = get(w_36878, NM(492), SITE(42602)); Value was_36880 = ({ const Value t69057 = get(out10_36869, NM(1808), SITE(42603)); truthy(t69057) ? t69057 : Value(0.0); }); Value keep4_36881 = ({ const Value t69066 = ({ const Value t69060 = ({ const Value t69059 = out10_36869; Value t69058 = get(t69059, NM(400), SITE(42604)); if (!truthy(t69058)) { t69058 = construct(global(NM(679), SITE(42606)), nullptr, uint32_t(0)); set(t69059, NM(400), t69058, SITE(42605)); } t69058; }); ({ const Value t69061[] = {S03_36870}; invoke(t69060, NM(75), SITE(42607), t69061, uint32_t(1)); }); }); truthy(t69066) ? t69066 : ({ const Value t69064 = ({ const Value t69062 = get(out10_36869, NM(400), SITE(42608)); ({ const Value t69063[] = {S03_36870, f4241(sc_36868, S03_36870, S110_36871)}; invoke(t69062, NM(76), SITE(42609), t69063, uint32_t(2)); }); }); ({ const Value t69065[] = {S03_36870}; invoke(t69064, NM(75), SITE(42610), t69065, uint32_t(1)); }); }); }); Value look7_36882 = ({ Value t69068 = (less(get(sc_36868, NM(613), SITE(42611)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t69068, ({ const Value t69067 = get(get(sc_36868, NM(268), SITE(42612)), NM(1464), SITE(42613)); truthy(t69067) ? t69067 : TX(2); })); });
for (Walk t69069(bri_36874); t69069.next();) { Value b_36883 = t69069.now();
{
if (truthy(({ const Value t69072 = ({ const Value t69071 = ({ const Value t69070 = get(b_36883, NM(137), SITE(42614)); truthy(t69070) ? t69070 : Value(less(get(b_36883, NM(718), SITE(42615)), Value(7.0), 0)); }); truthy(t69071) ? t69071 : Value(less(S110_36871, Value((num(get(b_36883, NM(103), SITE(42616))) - 45.0)), 0)); }); truthy(t69072) ? t69072 : Value(less(S03_36870, add(get(b_36883, NM(101), SITE(42617)), Value(45.0)), 1)); }))) {
continue;
}
const Value t69076 = listOf(({ const Value t69073 = w_36878; ({ const Value t69074[] = {Value((num(({ Value t69075 = get(b_36883, NM(103), SITE(42618)); add(t69075, get(b_36883, NM(101), SITE(42619))); })) / 2.0))}; invoke(t69073, NM(684), SITE(42620), t69074, uint32_t(1)); }); })); Value ra_36884 = element(t69076, 0.0); Value rb_36885 = element(t69076, 1.0); Value rt_36886 = element(t69076, 2.0); Value L5_36887 = ({ Value t69079 = G.BRUSH_4255; element(t69079, (truthy(({ const bool t69078 = equal(get(get(w_36878, NM(104), SITE(42623)), NM(80), SITE(42624)), TX(509)); !t69078 ? Value(t69078) : get(({ Value t69077 = get(get(sc_36868, NM(104), SITE(42625)), NM(646), SITE(42626)); element(t69077, (less(rt_36886, Value(0.5), 0) ? ra_36884 : rb_36885)); }), NM(1676), SITE(42627)); })) ? TX(1289) : get(get(w_36878, NM(104), SITE(42621)), NM(80), SITE(42622)))); });
{ Box* j_36888 = box(Value(0.0)); double d_36889 = 3.6;
for (bool t69081 = false;; t69081 = true) { if (t69081) { j_36888 = box(j_36888->v); (j_36888->v = Value((num(j_36888->v) + 1.0)));
(void)(d_36889 = ({ double t69080 = d_36889; (t69080 + (1.8 + (d_36889 * 0.1))); }));
 } if (!(d_36889 < 27.0)) break;
for (Walk t69082(listed({Value((-1.0)), Value(1.0)})); t69082.next();) { Value side8_36890 = t69082.now();
{
double G23_36891 = (1.8 + (d_36889 * 0.07));
{ Box* i_36892 = box(Value(std::ceil((Jmax(num(S03_36870), (num(get(b_36883, NM(103), SITE(42628))) - 45.0)) / G23_36891))));
for (bool t69083 = false;; t69083 = true) { if (t69083) { i_36892 = box(i_36892->v); (i_36892->v = Value((num(i_36892->v) + 1.0)));
 } if (!({ double t69084 = (num(i_36892->v) * G23_36891); (t69084 < Jmin(num(S110_36871), num(add(get(b_36883, NM(101), SITE(42629)), Value(45.0))))); })) break;
{
if (((num(({ const Value t69085 = get(out10_36869, NM(1808), SITE(42630)); truthy(t69085) ? t69085 : Value(0.0); })) - num(was_36880)) > 1000.0)) {
return undefined;
}
Value r4_36893 = Value(function(w4255, "r4", 1, {sd_36879, Value(reinterpret_cast<uint64_t>(i_36892), 0), Value(reinterpret_cast<uint64_t>(j_36888), 0), side8_36890}, 2)); double X_36894 = ({ double t69087 = (num(S110_36871) - 0.01); Jmin(t69087, (num(({ Value t69086 = i_36892->v; add(t69086, Value((0.9 * num(f4255(Value(0.0), sd_36879, i_36892, j_36888, side8_36890))))); })) * G23_36891)); }); double D11_36895 = ({ double t69088 = d_36889; (t69088 + ((num(f4255(Value(1.0), sd_36879, i_36892, j_36888, side8_36890)) - 0.3) * 1.4)); }); double away3_36896 = ({ double t69089 = (num(get(b_36883, NM(103), SITE(42631))) - X_36894); Jmax(t69089, (X_36894 - num(get(b_36883, NM(101), SITE(42632))))); }); double z_36897 = ((less(side8_36890, Value(0.0), 0) ? 36.0 : 49.0) + D11_36895);
if (truthy(({ const Value t69106 = ({ const Value t69104 = ({ const Value t69101 = ({ const bool t69097 = (((away3_36896 < 1.5) && (D11_36895 < 7.0)) || ({ Value t69094 = f4255(Value(2.0), sd_36879, i_36892, j_36888, side8_36890); less(t69094, Value(({ double t69093 = (0.9 * (1.0 - num(({ const Value t69090[] = {Value(away3_36896), Value(25.0), Value(45.0)}; call(G.ease_267, undefined, t69090, uint32_t(3)); })))); (t69093 * num(({ const Value t69091[] = {({ const Value t69092[] = {sd_36879, Value(1731.0), Value((X_36894 / 13.0)), Value((z_36897 / 9.0))}; call(G.noise2_270, undefined, t69092, uint32_t(4)); }), Value((-1.1)), Value((-0.4))}; call(G.ease_267, undefined, t69091, uint32_t(3)); }))); })), 1); })); t69097 ? Value(t69097) : ({ const Value t69095 = tun_36873; ({ const Value t69096[] = {Value(function(w4256, "", 1, {Value(X_36894)}, 2))}; invoke(t69095, NM(73), SITE(42633), t69096, uint32_t(1)); }); }); }); truthy(t69101) ? t69101 : ({ const bool t69100 = less(side8_36890, Value(0.0), 1); !t69100 ? Value(t69100) : ({ const Value t69098 = stops2_36876; ({ const Value t69099[] = {Value(function(w4257, "", 1, {Value(X_36894)}, 2))}; invoke(t69098, NM(73), SITE(42634), t69099, uint32_t(1)); }); }); }); }); truthy(t69104) ? t69104 : ({ const Value t69102 = town2_36875; ({ const Value t69103[] = {Value(function(w4258, "", 1, {Value(X_36894)}, 2))}; invoke(t69102, NM(73), SITE(42635), t69103, uint32_t(1)); }); }); }); truthy(t69106) ? t69106 : ({ const Value t69105[] = {keep4_36881, Value(X_36894), Value(D11_36895), side8_36890}; call(G.held3_4254, undefined, t69105, uint32_t(4)); }); }))) {
continue;
}
Value p_36898 = ({ const Value t69107 = sc_36868; ({ const Value t69108[] = {Value(X_36894), out10_36869}; invoke(t69107, NM(178), SITE(42636), t69108, uint32_t(2)); }); }); Value o_36899 = add((less(side8_36890, Value(0.0), 0) ? get(p_36898, NM(1070), SITE(42637)) : get(p_36898, NM(1788), SITE(42638))), Value(D11_36895)); Value h4_36900 = ({ const Value t69109 = sc_36868; ({ const Value t69110[] = {p_36898, side8_36890, o_36899, Value(X_36894)}; invoke(t69109, NM(1268), SITE(42639), t69110, uint32_t(4)); }); }); double hx7_36901 = (num(({ const Value t69111 = sc_36868; ({ const Value t69112[] = {({ const Value t69113 = sc_36868; ({ const Value t69114[] = {Value((X_36894 + 2.0)), out10_36869}; invoke(t69113, NM(178), SITE(42640), t69114, uint32_t(2)); }); }), side8_36890, o_36899, Value((X_36894 + 2.0))}; invoke(t69111, NM(1268), SITE(42641), t69112, uint32_t(4)); }); })) - num(h4_36900)); double hd_36902 = (num(({ const Value t69115 = sc_36868; ({ const Value t69116[] = {p_36898, side8_36890, add(o_36899, Value(2.0)), Value(X_36894)}; invoke(t69115, NM(1268), SITE(42642), t69116, uint32_t(4)); }); })) - num(h4_36900)); Value at19_36903 = f4105(get(sc_36868, NM(104), SITE(42643)), b_36883, z_36897, side8_36890);
if (truthy(({ const Value t69129 = ({ const bool t69126 = (((Jhypot(hx7_36901, hd_36902) > 3.0) || ((!equal(at19_36903, null) && (std::fabs((X_36894 - num(at19_36903))) < 9.0)) && ({ double t69117 = (num(get(p_36898, NM(542), SITE(42644))) - num(h4_36900)); (t69117 > (num(get(b_36883, NM(718), SITE(42645))) * 0.5)); }))) || !equal(({ const Value t69118 = sc_36868; ({ const Value t69119[] = {Value(X_36894), ({ const Value t69120 = sc_36868; ({ const Value t69121[] = {p_36898, Value((num(side8_36890) * num(o_36899)))}; invoke(t69120, NM(1809), SITE(42646), t69121, uint32_t(2)); }); }), h4_36900}; invoke(t69118, NM(1597), SITE(42647), t69119, uint32_t(3)); }); }), null)); t69126 ? Value(t69126) : ({ const Value t69125 = ({ const bool t69122 = less(side8_36890, Value(0.0), 0); !t69122 ? Value(t69122) : lengthOf(rl2_36877, SITE(42648)); }); !truthy(t69125) ? t69125 : Value(less(({ const Value t69123 = get(sc_36868, NM(342), SITE(42649)); ({ const Value t69124[] = {rl2_36877, Value(X_36894), add(Value(30.0), o_36899)}; invoke(t69123, NM(530), SITE(42650), t69124, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t69129) ? t69129 : get(({ const Value t69127 = sc_36868; ({ const Value t69128[] = {Value(X_36894), Value(z_36897), h4_36900, side8_36890}; invoke(t69127, NM(1790), SITE(42651), t69128, uint32_t(4)); }); }), NM(586), SITE(42652)); }))) {
continue;
}
Value hb_36904 = ({ const Value t69130 = sc_36868; ({ const Value t69131[] = {p_36898, side8_36890, o_36899, Value(X_36894)}; invoke(t69130, NM(1811), SITE(42653), t69131, uint32_t(4)); }); });
if (equal(hb_36904, null)) {
continue;
}
Value u_36905 = f4255(Value(4.0), sd_36879, i_36892, j_36888, side8_36890); const Value t69134 = listOf(({ const Value t69132 = L5_36887; ({ const Value t69133[] = {Value(function(w4259, "", 1, {u_36905}, 2))}; invoke(t69132, NM(208), SITE(42654), t69133, uint32_t(1)); }); })); Value name_36906 = element(t69134, 0.0); Value low9_36907 = element(t69134, 2.0);
for (Walk t69135(((Jhypot(hx7_36901, hd_36902) < 1.1) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t69135.next();) { Value cross6_36913 = t69135.now();
(void)({ Value t69140 = get(sc_36868, NM(268), SITE(42655)); double t69141 = ({ double t69137 = (num(low9_36907) * (1.0 + (0.9 * num(f4255(Value(5.0), sd_36879, i_36892, j_36888, side8_36890))))); (t69137 * (0.75 + (0.5 * num(({ const Value t69136[] = {Value(D11_36895), Value(4.0), Value(14.0)}; call(G.ease_267, undefined, t69136, uint32_t(3)); }))))); }); double t69142 = (truthy(({ const Value t69138 = G.SHRUB_4248; ({ const Value t69139[] = {name_36906}; invoke(t69138, NM(84), SITE(42656), t69139, uint32_t(1)); }); })) ? 0.16 : (equal(name_36906, TX(2387)) ? 0.1 : 0.04)); f4245(out10_36869, all6_36872, t69140, p_36898, side8_36890, o_36899, Value(X_36894), hb_36904, (hx7_36901 * 1.5), (hd_36902 * 1.5), name_36906, Value(t69141), Value(t69142), r4_36893, num(i_36892->v), look7_36882, cross6_36913, undefined, undefined); });
}
}
} }
}
}
} }
}
}
return undefined;
}
// m3 130622
Value f4284(double al_37093, double y_37094, Box* a2_37060, Value b_37065, double u_37090) { Globals& G = *now_; 
Value A3_37095 = ({ const Value t69467 = a2_37060->v; ({ const Value t69468[] = {Value(al_37093), Value(y_37094)}; invoke(t69467, NM(81), SITE(42878), t69468, uint32_t(2)); }); }); Value B14_37096 = ({ const Value t69469 = b_37065; ({ const Value t69470[] = {Value(al_37093), Value(y_37094)}; invoke(t69469, NM(81), SITE(42879), t69470, uint32_t(2)); }); });
return listed({({ const Value t69471[] = {element(A3_37095, 0.0), element(B14_37096, 0.0), Value(u_37090)}; call(G.mix3_265, undefined, t69471, uint32_t(3)); }), ({ const Value t69472[] = {element(A3_37095, 1.0), element(B14_37096, 1.0), Value(u_37090)}; call(G.mix3_265, undefined, t69472, uint32_t(3)); }), ({ const Value t69473[] = {element(A3_37095, 2.0), element(B14_37096, 2.0), Value(u_37090)}; call(G.mix3_265, undefined, t69473, uint32_t(3)); })});
}
// W9 130759
Value f4320(Value X_37304, Value d_37305) { 
return listed({X_37304, d_37305});
}
// function 130839
Value w4328(const Call& c) { (void)c;   const bool fresh5_37392 = truthy(c.fn->held_()[0]);  Value v_37412 = c[0]; 
return Value((num(v_37412) * (fresh5_37392 ? 1.3 : 1.14)));
}
// glow4 132233
double f4406(double o_38064, double h4_38065, Value s2_38066, Value t_37940, Value rowsOf2_37971) { Globals& G = *now_; 
double ds_38067 = std::fabs(({ double t71348 = ({ double t71347 = ({ double t71346 = ({ double t71345 = (num(s2_38066) - num(get(t_37940, NM(103), SITE(43957)))); Jmod(t71345, G.LAMPS2_1018); }); (t71346 + (G.LAMPS2_1018 * 1.5)); }); Jmod(t71347, G.LAMPS2_1018); }); (t71348 - (G.LAMPS2_1018 / 2.0)); }));
double g_38068 = 0.0;
for (Walk t71349(rowsOf2_37971); t71349.next();) { Value r4_38069 = t71349.now();
(void)(g_38068 = ({ double t71350 = g_38068; (t71350 + (1.0 / (1.0 + (((Jpow((o_38064 - num(r4_38069)), 2.0) + Jpow((h4_38065 - 5.2), 2.0)) + (ds_38067 * ds_38067)) / 3.2)))); }));
}
return g_38068;
}
// dk 132522
Value f4428(Value v_38340, double f3_38341) { 
return ({ const Value t71496 = v_38340; ({ const Value t71497[] = {Value(function(w4429, "", 1, {Value(f3_38341)}, 2))}; invoke(t71496, NM(16), SITE(44034), t71497, uint32_t(1)); }); });
}
// function 137636
Value w4601(const Call& c) { (void)c;     Value q2_39638 = c[0]; 
return get(q2_39638, NM(129), SITE(45546));
}
// function 137753
Value w4616(const Call& c) { (void)c;   const Value xs_39666 = c.fn->held_()[0];  Value x_39684 = c[0]; Value i_39685 = c[1]; 
return Value((truthy(i_39685) ? (num(x_39684) - num(element(xs_39666, (num(i_39685) - 1.0)))) : 0.0));
}
// bb 137802
double f4627(Value y_39752, Box* B14_39723, Box* D11_39724, Value o_39738, Value r5_39732, Value rise_39739, Value rear2_39741) { Globals& G = *now_; 
return ({ Value t74088 = add(add(B14_39723->v, D11_39724->v), o_39738); (num(t74088) - (num(({ const Value t74087[] = {Value(((num(y_39752) - num(get(r5_39732, NM(368), SITE(45813)))) / num(rise_39739)))}; call(G.clamp4_264, undefined, t74087, uint32_t(1)); })) * num(rear2_39741))); });
}
Value w4627(const Call& c) { (void)c; Box* B14_39723 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39724 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_39738 = c.fn->held_()[2]; const Value r5_39732 = c.fn->held_()[3]; const Value rise_39739 = c.fn->held_()[4]; const Value rear2_39741 = c.fn->held_()[5]; return Value(f4627(c[0], B14_39723, D11_39724, o_39738, r5_39732, rise_39739, rear2_39741)); }
// function 137810
Value w4631(const Call& c) { (void)c;     Value a2_39758 = c[0]; Value b_39759 = c[1]; 
return Value((num(a2_39758) - num(b_39759)));
}
// function 138577
Value w4767(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_40551 = c.fn->held_()[0]; const Value o_40552 = c.fn->held_()[1];  Value v_40558 = c[0]; Value k_40559 = c[1]; 
return (truthy(({ const Value t75043 = a2_40551; !truthy(t75043) ? t75043 : o_40552; })) ? Value(Jmin(255.0, (num(v_40558) * num(({ const Value t75041[] = {Value(({ Value t75042 = element(a2_40551, k_40559); (num(t75042) / Jmax(1.0, num(element(o_40552, k_40559)))); })), Value(0.5), Value(6.0)}; call(G.clamp4_264, undefined, t75041, uint32_t(3)); }))))) : v_40558);
}
// lamps2 138684
double f4778(Value x_40610, double X_40611, Value Y_40612, Value H7_40613, Value q2_40614) { Globals& G = *now_; 
double W9_40615 = Jround((num(H7_40613) * 0.37)); double s2_40616 = (num(H7_40613) / 7.3); double r4_40617 = (s2_40616 * 0.36); Value a2_40618 = ({ const Value t75141 = get(q2_40614, NM(396), SITE(46715)); truthy(t75141) ? t75141 : Value(0.0); }); double cx_40620 = (X_40611 + (W9_40615 / 2.0)); double d_40621 = (W9_40615 * 0.235); Value on14_40622 = TX(2618); Value M7_40623 = get(q2_40614, NM(1892), SITE(46716)); Value T6_40624 = get(q2_40614, NM(1893), SITE(46717));
(void)({ const Value t75142 = TX(2619); set(x_40610, NM(27), t75142, SITE(46718)); t75142; });
(void)({ const Value t75143 = TX(2620); set(x_40610, NM(289), t75143, SITE(46719)); t75143; });
(void)({ const double t75144 = 1.0; set(x_40610, NM(290), Value(t75144), SITE(46720)); t75144; });
(void)({ const Value t75145 = x_40610; invoke(t75145, NM(119), SITE(46721), nullptr, uint32_t(0)); });
(void)({ const Value t75146 = x_40610; ({ const Value t75147[] = {Value((X_40611 + 0.5)), add(Y_40612, Value(0.5)), Value(W9_40615), H7_40613, Value(5.0)}; invoke(t75146, NM(1631), SITE(46722), t75147, uint32_t(5)); }); });
(void)({ const Value t75148 = x_40610; invoke(t75148, NM(204), SITE(46723), nullptr, uint32_t(0)); });
(void)({ const Value t75149 = x_40610; invoke(t75149, NM(291), SITE(46724), nullptr, uint32_t(0)); });
(void)({ const Value t75150 = TX(2621); set(x_40610, NM(27), t75150, SITE(46725)); t75150; });
(void)({ const Value t75151 = x_40610; ({ const Value t75152[] = {Value((cx_40620 - 0.5)), add(Y_40612, Value(6.0)), Value(1.0), Value((num(H7_40613) - 12.0))}; invoke(t75151, NM(46), SITE(46726), t75152, uint32_t(4)); }); });

for (Walk t75153(listed({listed({Value((-d_40621)), T6_40624}), listed({Value(d_40621), M7_40623})})); t75153.next();) { const Value t75154 = listOf(t75153.now()); Value e_40633 = element(t75154, 0.0); Value l_40634 = element(t75154, 1.0);
{
(void)({ const double t75157 = (truthy(({ const Value t75156 = ({ const Value t75155 = get(q2_40614, NM(145), SITE(46727)); !truthy(t75155) ? t75155 : T6_40624; }); !truthy(t75156) ? t75156 : Value(less(e_40633, Value(0.0), 0)); })) ? 0.35 : 1.0); set(x_40610, NM(30), Value(t75157), SITE(46728)); t75157; });
(void)({ Value t75161 = add(Value(cx_40620), e_40633); Value t75162 = f4779(Value(0.0), Y_40612, s2_40616); f4780(t75161, t75162, Value(!!truthy(({ Value t75159; t75159 = ({ const Value t75160 = l_40634; if (t75160.none()) goto L75158; get(t75160, NM(1894), SITE(46729)); }); L75158: t75159; }))), on14_40622, 0.86, x_40610, r4_40617); });
(void)({ Value t75166 = add(Value(cx_40620), e_40633); Value t75167 = f4779(Value(1.0), Y_40612, s2_40616); f4780(t75166, t75167, Value(!!truthy(({ Value t75164; t75164 = ({ const Value t75165 = l_40634; if (t75165.none()) goto L75163; get(t75165, NM(1618), SITE(46730)); }); L75163: t75164; }))), on14_40622, 0.86, x_40610, r4_40617); });
{ double i_40635 = 0.0;
for (; (i_40635 < 3.0); (i_40635 = (i_40635 + 1.0))) {
(void)({ Value t75171 = add(Value(cx_40620), e_40633); Value t75172 = f4779(Value((i_40635 + 2.0)), Y_40612, s2_40616); Value t75173 = ({ const Value t75170 = ({ const bool t75169 = less(e_40633, Value(0.0), 1); t75169 ? Value(t75169) : T6_40624; }); !truthy(t75170) ? t75170 : Value((truthy(get(q2_40614, NM(1895), SITE(46731))) ? equal(a2_40618, Value(3.0)) : equal(a2_40618, Value((i_40635 + 1.0))))); }); f4780(t75171, t75172, t75173, get(G.C_30, NM(32), SITE(46732)), MISSING, x_40610, r4_40617); });
} }
(void)({ Value t75174 = add(Value(cx_40620), e_40633); Value t75175 = f4779(Value(5.0), Y_40612, s2_40616); f4780(t75174, t75175, Value((less(a2_40618, Value(4.0), 3) && (less(e_40633, Value(0.0), 0) ? !!truthy(T6_40624) : !truthy(get(M7_40623, NM(159), SITE(46733)))))), TX(2622), MISSING, x_40610, r4_40617); });
(void)({ Value t75179 = add(Value(cx_40620), e_40633); Value t75180 = f4779(Value(6.0), Y_40612, s2_40616); bool t75181 = !!truthy(({ Value t75177; t75177 = ({ const Value t75178 = l_40634; if (t75178.none()) goto L75176; get(t75178, NM(159), SITE(46734)); }); L75176: t75177; })); f4780(t75179, t75180, Value(t75181), get(G.C_30, NM(24), SITE(46735)), MISSING, x_40610, r4_40617); });
}
}
(void)({ const double t75182 = 1.0; set(x_40610, NM(30), Value(t75182), SITE(46736)); t75182; });
if (truthy(({ const Value t75183 = get(q2_40614, NM(145), SITE(46737)); !truthy(t75183) ? t75183 : T6_40624; }))) {
{
double g_40636 = Jmin(4.0, (r4_40617 * 0.6));
(void)({ const Value t75184 = TX(200); set(x_40610, NM(289), t75184, SITE(46738)); t75184; });
(void)({ const double t75185 = 1.5; set(x_40610, NM(290), Value(t75185), SITE(46739)); t75185; });
(void)({ const Value t75186 = x_40610; invoke(t75186, NM(119), SITE(46740), nullptr, uint32_t(0)); });
(void)({ const Value t75187 = x_40610; ({ const Value t75188[] = {Value((((cx_40620 + d_40621) - r4_40617) - g_40636)), Value(((num(f4779(Value(0.0), Y_40612, s2_40616)) - r4_40617) - g_40636)), Value((2.0 * (r4_40617 + g_40636))), Value((s2_40616 + (2.0 * (r4_40617 + g_40636)))), Value(5.0)}; invoke(t75187, NM(1631), SITE(46741), t75188, uint32_t(5)); }); });
(void)({ const Value t75189 = x_40610; invoke(t75189, NM(291), SITE(46742), nullptr, uint32_t(0)); });
if (less(get(q2_40614, NM(145), SITE(46743)), Value(1.0), 1)) {
{
(void)({ const Value t75191 = ({ const Value t75190[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t75190, uint32_t(2)); }); set(x_40610, NM(26), t75191, SITE(46744)); t75191; });
(void)({ const Value t75192 = TX(11); set(x_40610, NM(31), t75192, SITE(46745)); t75192; });
(void)({ const double t75193 = 3.0; set(x_40610, NM(290), Value(t75193), SITE(46746)); t75193; });
(void)({ const Value t75194 = TX(225); set(x_40610, NM(303), t75194, SITE(46747)); t75194; });
(void)({ const Value t75195 = TX(2623); set(x_40610, NM(289), t75195, SITE(46748)); t75195; });
(void)({ const Value t75196 = x_40610; ({ const Value t75197[] = {TX(2624), Value((cx_40620 + d_40621)), Value((num(Y_40612) - 4.0))}; invoke(t75196, NM(1896), SITE(46749), t75197, uint32_t(3)); }); });
(void)({ const Value t75198 = get(G.C_30, NM(39), SITE(46750)); set(x_40610, NM(27), t75198, SITE(46751)); t75198; });
(void)({ const Value t75199 = x_40610; ({ const Value t75200[] = {TX(2624), Value((cx_40620 + d_40621)), Value((num(Y_40612) - 4.0))}; invoke(t75199, NM(33), SITE(46752), t75200, uint32_t(3)); }); });
(void)({ const Value t75201 = TX(13); set(x_40610, NM(31), t75201, SITE(46753)); t75201; });
}
}
}
}
if (truthy(get(q2_40614, NM(659), SITE(46754)))) {
{
(void)({ const Value t75202 = TX(9); set(x_40610, NM(31), t75202, SITE(46755)); t75202; });
(void)({ const Value t75203 = TX(2625); set(x_40610, NM(1897), t75203, SITE(46756)); t75203; });

(void)({ const Value t75205 = ({ const Value t75204[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t75204, uint32_t(2)); }); set(x_40610, NM(26), t75205, SITE(46757)); t75205; });
(void)f4781(0.0, 2.0, get(({ const Value t75206 = x_40610; ({ const Value t75207[] = {TX(2626)}; invoke(t75206, NM(28), SITE(46758), t75207, uint32_t(1)); }); }), NM(29), SITE(46759)), x_40610, X_40611, s2_40616, Y_40612);
if (truthy(get(M7_40623, NM(159), SITE(46760)))) {
(void)f4781(6.0, 1.0, get(({ const Value t75208 = x_40610; ({ const Value t75209[] = {TX(2627)}; invoke(t75208, NM(28), SITE(46761), t75209, uint32_t(1)); }); }), NM(29), SITE(46762)), x_40610, X_40611, s2_40616, Y_40612);
}
for (Walk t75210(({ Arr* t75212 = array(3); t75212->push(listed({Value(0.0), TX(2626), get(M7_40623, NM(1894), SITE(46763))})); t75212->push(listed({Value(1.0), TX(2628), get(M7_40623, NM(1618), SITE(46764))})); spread(t75212, (truthy(get(M7_40623, NM(159), SITE(46765))) ? listed({listed({Value(6.0), TX(2627), Value(1.0)})}) : Value(array()))); Value{t75212}; })); t75210.next();) { const Value t75211 = listOf(t75210.now()); Value i_40641 = element(t75211, 0.0); Value s22_40642 = element(t75211, 1.0); Value lit8_40643 = element(t75211, 2.0);
{
(void)({ const Value t75214 = ({ const Value t75213[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t75213, uint32_t(2)); }); set(x_40610, NM(26), t75214, SITE(46766)); t75214; });
(void)({ const double t75215 = 3.0; set(x_40610, NM(290), Value(t75215), SITE(46767)); t75215; });
(void)({ const Value t75216 = TX(225); set(x_40610, NM(303), t75216, SITE(46768)); t75216; });
(void)({ const Value t75217 = TX(2623); set(x_40610, NM(289), t75217, SITE(46769)); t75217; });
(void)({ const Value t75218 = x_40610; ({ const Value t75219[] = {s22_40642, Value((X_40611 - 7.0)), f4779(i_40641, Y_40612, s2_40616)}; invoke(t75218, NM(1896), SITE(46770), t75219, uint32_t(3)); }); });
(void)({ const Value t75220 = (equal(i_40641, Value(6.0)) ? get(G.C_30, NM(24), SITE(46771)) : (truthy(lit8_40643) ? TX(2618) : get(G.C_30, NM(211), SITE(46772)))); set(x_40610, NM(27), t75220, SITE(46773)); t75220; });
(void)({ const Value t75221 = x_40610; ({ const Value t75222[] = {s22_40642, Value((X_40611 - 7.0)), f4779(i_40641, Y_40612, s2_40616)}; invoke(t75221, NM(33), SITE(46774), t75222, uint32_t(3)); }); });
}
}
(void)({ const Value t75223 = TX(13); set(x_40610, NM(31), t75223, SITE(46775)); t75223; });
(void)({ const Value t75224 = TX(2629); set(x_40610, NM(1897), t75224, SITE(46776)); t75224; });
}
}
return W9_40615;
}
// Y 139385
double f4809(Value y_40829, Value d_40830, Value V5_40809) { 
return ({ double t75699 = ({ Value t75697 = get(V5_40809, NM(8), SITE(47105)); (num(t75697) - ({ Value t75696 = get(V5_40809, NM(882), SITE(47106)); (num(t75696) * (1.0 - f4808(d_40830))); })); }); (t75699 - ({ double t75698 = (num(y_40829) * num(get(V5_40809, NM(302), SITE(47107)))); (t75698 * f4808(d_40830)); })); });
}
// f3 144682
Value w5145(const Call& c) { (void)c;   const double tw_42512 = num(c.fn->held_()[0]); const double kE_42514 = num(c.fn->held_()[1]); const double S44_42502 = num(c.fn->held_()[2]); const double sideY_42511 = num(c.fn->held_()[3]); const double th2_42513 = num(c.fn->held_()[4]); const double TT_42504 = num(c.fn->held_()[5]);  Value p_42878 = c[0]; 
return ({ Value t79493 = element(p_42878, 0.0); f5114(t79493, element(p_42878, 1.0), Value(0.0), tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504); });
}
// function 146013
Value w5284(const Call& c) { Globals& G = *now_; (void)c;     const Value t80065 = listOf(c[0]); Value t_43647 = element(t80065, 1.0); 
return ({ const Value t80066[] = {Value(toStr(t_43647))}; call(G.widthOf_4791, undefined, t80066, uint32_t(1)); });
}
// splashes 147779
Value f5316(Value A3_43919, Value C7_43920, Value K2_43921, Value L5_43922, Value s2_43923, Value time_43924) { Globals& G = *now_; 
Value l_43925 = get(A3_43919, NM(1980), SITE(49876)); Value O2_43926 = get(A3_43919, NM(1190), SITE(49877)); Value H7_43927 = ({ const Value t80528 = A3_43919; Value t80527 = get(t80528, NM(1985), SITE(49878)); if (!truthy(t80527)) { t80527 = construct(global(NM(679), SITE(49880)), nullptr, uint32_t(0)); set(t80528, NM(1985), t80527, SITE(49879)); } t80527; });
if (truthy(({ const Value t80529 = get(get(A3_43919, NM(4), SITE(49881)), NM(482), SITE(49882)); truthy(t80529) ? t80529 : get(A3_43919, NM(606), SITE(49883)); }))) {
return undefined;
}
if (truthy(({ Value t80531; t80531 = ({ const Value t80532 = l_43925; if (t80532.none()) goto L80530; lengthOf(t80532, SITE(49884)); }); L80530: t80531; }))) {
for (Walk t80533((truthy(get(O2_43926, NM(1062), SITE(49888))) ? ({ Arr* t80534 = array(2); spread(t80534, get(O2_43926, NM(117), SITE(49885))); t80534->push(get(O2_43926, NM(1062), SITE(49886))); Value{t80534}; }) : get(O2_43926, NM(117), SITE(49887)))); t80533.next();) { Value q2_43929 = t80533.now();
{
Value o_43930 = get(q2_43929, NM(171), SITE(49889));
if (truthy(({ const bool t80538 = (less(get(q2_43929, NM(550), SITE(49890)), Value((-8.0)), 0) || less(get(q2_43929, NM(550), SITE(49891)), Value(110.0), 1)); t80538 ? Value(t80538) : ({ Value t80536; t80536 = ({ const Value t80537 = o_43930; if (t80537.none()) goto L80535; get(t80537, NM(780), SITE(49892)); }); L80535: t80536; }); }))) {
continue;
}
Value v_43931 = (truthy(o_43930) ? Value(({ Value t80539 = get(o_43930, NM(296), SITE(49893)); (num(t80539) * num(get(o_43930, NM(370), SITE(49894)))); })) : ({ const Value t80540 = get(A3_43919, NM(746), SITE(49895)); truthy(t80540) ? t80540 : Value(0.0); })); Value at19_43932 = (truthy(o_43930) ? get(o_43930, NM(103), SITE(49896)) : s2_43923); Value x_43933 = (truthy(o_43930) ? Value(({ double t80543 = G.OURS_289; (t80543 - num(({ const Value t80541 = get(A3_43919, NM(4), SITE(49897)); ({ const Value t80542[] = {get(o_43930, NM(103), SITE(49898)), get(o_43930, NM(81), SITE(49899)), get(o_43930, NM(370), SITE(49900))}; invoke(t80541, NM(493), SITE(49901), t80542, uint32_t(3)); }); }))); })) : get(O2_43926, NM(271), SITE(49902)));
if ((std::fabs(num(v_43931)) < 5.0)) {
continue;
}
for (Walk t80544(l_43925); t80544.next();) { Value p_43934 = t80544.now();
{
if (({ double t80546 = std::fabs(({ Value t80545 = add(at19_43932, Value(((Jsign(num(v_43931)) * 0.28) * num(get(get(q2_43929, NM(124), SITE(49903)), NM(85), SITE(49904)))))); (num(t80545) - num(get(p_43934, NM(103), SITE(49905)))); })); less(Value(t80546), get(p_43934, NM(85), SITE(49906)), 1); })) {
continue;
}
for (Walk t80547(listed({Value((-1.0)), Value(1.0)})); t80547.next();) { Value e_43935 = t80547.now();
if (truthy(({ const Value t80548 = G.TREAD2_2370; ({ const Value t80549[] = {Value(function(w5317, "", 1, {p_43934, x_43933, e_43935, q2_43929, at19_43932, v_43931}, 2))}; invoke(t80548, NM(73), SITE(49907), t80549, uint32_t(1)); }); }))) {
{
Value key7_43937 = add(Value(({ double t80550 = (num((truthy(o_43930) ? get(o_43930, NM(80), SITE(49908)) : Value((-1.0)))) * 4000.0); (t80550 + (Jmod(num(get(p_43934, NM(495), SITE(49909))), 1000.0) * 4.0)); })), e_43935);
if (!truthy(({ const Value t80551 = H7_43927; ({ const Value t80552[] = {key7_43937}; invoke(t80551, NM(84), SITE(49910), t80552, uint32_t(1)); }); }))) {
(void)({ const Value t80553 = H7_43927; ({ const Value t80554[] = {key7_43937, made(SHAPE(788), {time_43924, add(at19_43932, Value(((Jsign(num(v_43931)) * 0.28) * num(get(get(q2_43929, NM(124), SITE(49911)), NM(85), SITE(49912)))))), add(x_43933, Value(((num(e_43935) * num(get(get(q2_43929, NM(124), SITE(49913)), NM(4), SITE(49914)))) * 0.5))), e_43935, v_43931, Value(Jmin(0.5, ((1.9 * num(get(p_43934, NM(85), SITE(49915)))) / std::fabs(num(v_43931))))), Value((less(get(q2_43929, NM(550), SITE(49916)), Value(45.0), 1) ? 8.0 : 22.0)), Value(({ Value t80556 = ({ const Value t80555[] = {Value(std::fabs(num(v_43931))), Value(5.0), Value(26.0)}; call(G.ease_267, undefined, t80555, uint32_t(3)); }); (num(t80556) * (0.5 + (0.5 * num(get(p_43934, NM(280), SITE(49917)))))); })), ({ const Value t80557[] = {get(p_43934, NM(495), SITE(49918)), Value(7.0), e_43935}; call(G.hash_268, undefined, t80557, uint32_t(3)); })})}; invoke(t80553, NM(76), SITE(49919), t80554, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
}
if (!truthy(get(H7_43927, NM(111), SITE(49920)))) {
return undefined;
}
Value col_43928 = ({ const Value t80558 = K2_43921; ({ const Value t80559[] = {get(L5_43922, NM(579), SITE(49921)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.3 + (0.25 * num(get(L5_43922, NM(576), SITE(49922))))))}; invoke(t80558, NM(556), SITE(49923), t80559, uint32_t(3)); }); });
for (Walk t80560(H7_43927); t80560.next();) { const Value t80561 = listOf(t80560.now()); Value k_43938 = element(t80561, 0.0); Value h4_43939 = element(t80561, 1.0);
{
double now4_43940 = (num(time_43924) - num(get(h4_43939, NM(174), SITE(49924))));
if ((less(Value(now4_43940), ({ Value t80562 = get(h4_43939, NM(790), SITE(49925)); add(t80562, Value(G.LIFE2_4886)); }), 1) || (now4_43940 < 0.0))) {
{
(void)({ const Value t80563 = H7_43927; ({ const Value t80564[] = {k_43938}; invoke(t80563, NM(115), SITE(49926), t80564, uint32_t(1)); }); });
continue;
}
}
{ double i_43941 = 0.0;
for (; ({ double t80566 = i_43941; less(Value(t80566), get(h4_43939, NM(126), SITE(49927)), 0); }); (i_43941 = (i_43941 + 1.0))) {
{
double go4_43942 = ({ double t80568 = ({ Value t80567 = get(h4_43939, NM(790), SITE(49928)); (num(t80567) * i_43941); }); (t80568 / num(get(h4_43939, NM(126), SITE(49929)))); }); double t_43943 = (now4_43940 - go4_43942);
if (((t_43943 < 0.0) || (t_43943 > G.LIFE2_4886))) {
continue;
}
Value a2_43944 = ({ const Value t80569[] = {get(h4_43939, NM(492), SITE(49930)), Value(i_43941)}; call(G.hash_268, undefined, t80569, uint32_t(2)); }); Value b_43945 = ({ const Value t80570[] = {get(h4_43939, NM(492), SITE(49931)), Value(i_43941), Value(5.0)}; call(G.hash_268, undefined, t80570, uint32_t(3)); }); double up6_43946 = ({ double t80571 = (0.8 + (2.6 * num(a2_43944))); (t80571 * num(get(h4_43939, NM(152), SITE(49932)))); }); double out10_43947 = ({ double t80572 = (1.2 + (3.2 * num(b_43945))); (t80572 * num(get(h4_43939, NM(152), SITE(49933)))); }); double r4_43948 = ({ double t80573 = (0.1 + ((0.22 + (0.38 * num(b_43945))) * std::sqrt(t_43943))); (t80573 * (0.5 + (0.5 * num(get(h4_43939, NM(152), SITE(49934)))))); }); double y_43949 = Jmax((r4_43948 * 0.8), ((0.08 + (up6_43946 * t_43943)) - ((4.9 * t_43943) * t_43943))); Value p_43950 = ({ const Value t80574 = get(A3_43919, NM(1561), SITE(49935)); ({ const Value t80575[] = {({ Value t80577 = get(h4_43939, NM(103), SITE(49936)); add(t80577, Value(({ Value t80576 = get(h4_43939, NM(296), SITE(49937)); (num(t80576) * (go4_43942 + (t_43943 * (0.35 + (0.45 * num(a2_43944)))))); }))); }), G.Q4_4882}; invoke(t80574, NM(81), SITE(49938), t80575, uint32_t(2)); }); }); Value x_43951 = ({ Value t80578 = get(h4_43939, NM(7), SITE(49939)); add(t80578, Value(((num(get(h4_43939, NM(549), SITE(49940))) * out10_43947) * t_43943))); });
(void)({ const Value t80579 = C7_43920; ({ const Value t80580[] = {({ Value t80581 = get(p_43950, NM(7), SITE(49941)); add(t80581, Value((std::cos(num(get(p_43950, NM(60), SITE(49942)))) * num(x_43951)))); }), add(get(p_43950, NM(8), SITE(49943)), Value(y_43949)), ({ Value t80582 = get(p_43950, NM(493), SITE(49944)); add(t80582, Value((std::sin(num(get(p_43950, NM(60), SITE(49945)))) * num(x_43951)))); }), Value(r4_43948), col_43928, Value((({ double t80583 = (0.62 * num(get(h4_43939, NM(152), SITE(49946)))); (t80583 * Jpow((1.0 - (t_43943 / G.LIFE2_4886)), 1.3)); }) * Jmin(1.0, (t_43943 * 25.0))))}; invoke(t80579, NM(261), SITE(49947), t80580, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// lit8 148386
Value f5324(Value v_44004, Value k_44002) { 
return ({ const Value t80756 = v_44004; ({ const Value t80757[] = {Value(function(w5325, "", 2, {k_44002}, 2))}; invoke(t80756, NM(16), SITE(50121), t80757, uint32_t(1)); }); });
}
// X 148582
Value f5339(Value lat2_44085, Value d_44086, Value G23_44077, double F6_44078, double hand7_44073, Value R6_44070, double off3_44080) { Globals& G = *now_; 
return ({ Value t81076 = get(G23_44077, NM(7), SITE(50385)); add(t81076, Value(((F6_44078 * ((hand7_44073 * num(add(lat2_44085, ({ const Value t81075[] = {R6_44070, get(R6_44070, NM(7), SITE(50386)), d_44086}; call(G.lay4_4938, undefined, t81075, uint32_t(3)); })))) - off3_44080)) / num(d_44086)))); });
}
Value w5339(const Call& c) { (void)c; const Value G23_44077 = c.fn->held_()[0]; const double F6_44078 = num(c.fn->held_()[1]); const double hand7_44073 = num(c.fn->held_()[2]); const Value R6_44070 = c.fn->held_()[3]; const double off3_44080 = num(c.fn->held_()[4]); return Value(f5339(c[0], c[1], G23_44077, F6_44078, hand7_44073, R6_44070, off3_44080)); }
// sheet7 154568
Value w5369(const Call& c) { Globals& G = *now_; (void)c;     Value x_44437 = c[0]; Value w_44438 = c[1]; const Value t81731 = c[2]; needObject(t81731); Value k_44439 = get(t81731, NM(152), SITE(50791)); Value cx_44440 = get(t81731, NM(331), SITE(50792)); Value cy_44441 = get(t81731, NM(330), SITE(50793)); Value mid6_44442 = get(t81731, NM(58), SITE(50794)); Value light5_44443 = get(t81731, NM(189), SITE(50795)); 
Value f3_44444 = get(get(w_44438, NM(124), SITE(50796)), NM(1991), SITE(50797));
if (less(f3_44444, Value(0.08), 0)) {
return undefined;
}
Value s2_44445 = get(w_44438, NM(492), SITE(50798)); double up6_44446 = (num(f3_44444) * 24.0); double y02_44447 = (-19.0); double N8_44448 = 7.0; double half6_44449 = 62.0; Value top3_44450 = Value(array()); Value c2_44451 = get(w_44438, NM(193), SITE(50799)); Value P15_44452 = Value(function(w5370, "P15", 2, {cx_44440, k_44439, cy_44441}, 2));
{ double i_44459 = 0.0;
for (; (i_44459 <= N8_44448); (i_44459 = (i_44459 + 1.0))) {
{
double u_44460 = (((i_44459 / N8_44448) * 2.0) - 1.0);
(void)({ const Value t81733 = top3_44450; ({ const Value t81734[] = {listed({add(mid6_44442, Value(((u_44460 * half6_44449) * (1.0 - (0.1 * num(f3_44444)))))), Value(({ double t81737 = (y02_44447 + ((up6_44446 * (1.0 - ((0.55 * u_44460) * u_44460))) * (0.82 + (0.3 * num(({ const Value t81735[] = {Value(({ double t81736 = i_44459; (t81736 + (num(element(s2_44445, 5.0)) * 50.0)); }))}; call(G.rand_5096, undefined, t81735, uint32_t(1)); })))))); (t81737 + (((num(element(s2_44445, 0.0)) * u_44460) * 5.0) * num(f3_44444))); }))})}; invoke(t81733, NM(2), SITE(50800), t81734, uint32_t(1)); }); });
}
} }
Value fold2_44454 = ({ const Value t81738 = top3_44450; ({ const Value t81739[] = {Value(function(w5373, "", 2, {mid6_44442, s2_44445, Value(y02_44447)}, 2))}; invoke(t81738, NM(16), SITE(50801), t81739, uint32_t(1)); }); });
(void)({ const Value t81740 = TX(225); set(x_44437, NM(303), t81740, SITE(50802)); t81740; });
{ double i_44464 = 0.0;
for (; (i_44464 < N8_44448); (i_44464 = (i_44464 + 1.0))) {
{
Value n3_44466 = ({ const Value t81742[] = {Value(({ double t81743 = (i_44464 * 7.0); (t81743 + (num(element(s2_44445, 5.0)) * 20.0)); }))}; call(G.rand_5096, undefined, t81742, uint32_t(1)); });
(void)({ Value t81744 = listed({element(top3_44450, i_44464), element(top3_44450, (i_44464 + 1.0)), element(fold2_44454, (i_44464 + 1.0)), element(fold2_44454, i_44464)}); f5374(t81744, (0.62 + (0.34 * num(n3_44466))), x_44437, P15_44452, light5_44443, c2_44451); });
(void)({ Value t81746 = listed({element(fold2_44454, i_44464), element(fold2_44454, (i_44464 + 1.0)), listed({element(element(top3_44450, (i_44464 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top3_44450, i_44464), 0.0), Value((-40.0))})}); f5374(t81746, (0.34 + (0.22 * num(({ const Value t81745[] = {Value(((i_44464 * 11.0) + 3.0))}; call(G.rand_5096, undefined, t81745, uint32_t(1)); })))), x_44437, P15_44452, light5_44443, c2_44451); });
}
} }
(void)({ const Value t81747 = TX(2786); set(x_44437, NM(289), t81747, SITE(50803)); t81747; });
(void)({ const double t81748 = Jmax(1.0, (0.28 * num(k_44439))); set(x_44437, NM(290), Value(t81748), SITE(50804)); t81748; });
(void)({ const Value t81749 = x_44437; invoke(t81749, NM(119), SITE(50805), nullptr, uint32_t(0)); });
(void)({ const Value t81750 = top3_44450; ({ const Value t81751[] = {Value(function(w5376, "", 2, {x_44437, P15_44452}, 2))}; invoke(t81750, NM(21), SITE(50806), t81751, uint32_t(1)); }); });
(void)({ const Value t81752 = x_44437; invoke(t81752, NM(291), SITE(50807), nullptr, uint32_t(0)); });
(void)({ const double t81753 = Jmax(0.8, (0.18 * num(k_44439))); set(x_44437, NM(290), Value(t81753), SITE(50808)); t81753; });
(void)({ const Value t81754 = x_44437; invoke(t81754, NM(119), SITE(50809), nullptr, uint32_t(0)); });
(void)({ const Value t81755 = fold2_44454; ({ const Value t81756[] = {Value(function(w5377, "", 2, {x_44437, P15_44452}, 2))}; invoke(t81755, NM(21), SITE(50810), t81756, uint32_t(1)); }); });
{ double i_44475 = 1.0;
for (; (i_44475 < N8_44448); (i_44475 = (i_44475 + 1.0))) {
if (truthy(Jmod(i_44475, 2.0))) {
{
(void)({ const Value t81758 = x_44437; ({ Arr* t81759 = array(1); spread(t81759, ({ Arr* t81760 = array(1); spread(t81760, element(top3_44450, i_44475)); const Value t81760r = call(P15_44452, undefined, t81760->a, uint32_t(t81760->n)); keep(t81760); t81760r; })); const Value t81759r = invoke(t81758, NM(326), SITE(50811), t81759->a, uint32_t(t81759->n)); keep(t81759); t81759r; }); });
(void)({ const Value t81761 = x_44437; ({ Arr* t81762 = array(1); spread(t81762, ({ Arr* t81763 = array(1); spread(t81763, element(fold2_44454, i_44475)); const Value t81763r = call(P15_44452, undefined, t81763->a, uint32_t(t81763->n)); keep(t81763); t81763r; })); const Value t81762r = invoke(t81761, NM(276), SITE(50812), t81762->a, uint32_t(t81762->n)); keep(t81762); t81762r; }); });
}
}
} }
(void)({ const Value t81764 = x_44437; invoke(t81764, NM(291), SITE(50813), nullptr, uint32_t(0)); });
(void)({ const Value t81766 = ({ const Value t81765[] = {f5371(1.25, light5_44443, c2_44451), Value(0.8)}; call(G.css8_5101, undefined, t81765, uint32_t(2)); }); set(x_44437, NM(289), t81766, SITE(50814)); t81766; });
(void)({ const double t81767 = Jmax(0.7, (0.16 * num(k_44439))); set(x_44437, NM(290), Value(t81767), SITE(50815)); t81767; });
(void)({ const Value t81768 = x_44437; invoke(t81768, NM(119), SITE(50816), nullptr, uint32_t(0)); });
(void)({ const Value t81769 = top3_44450; ({ const Value t81770[] = {Value(function(w5378, "", 2, {x_44437, P15_44452}, 2))}; invoke(t81769, NM(21), SITE(50817), t81770, uint32_t(1)); }); });
(void)({ const Value t81771 = x_44437; invoke(t81771, NM(291), SITE(50818), nullptr, uint32_t(0)); });
return undefined;
}
// function 162173
Value w5468(const Call& c) { (void)c;   const Value said2_45115 = c.fn->held_()[0];  Value a2_45139 = c[0]; Value b_45140 = c[1]; 
return Value(({ Value t83075 = f5465(a2_45139, said2_45115); (num(t83075) - num(f5465(b_45140, said2_45115))); }));
}
// function 165095
Value w5498(const Call& c) { (void)c;   Box* z_45311 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* short2_45312 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x_45293 = c.fn->held_()[2];  Value q2_45315 = c[0]; 
return ({ Value t83401 = z_45311->v; f5496(q2_45315, t83401, short2_45312->v, x_45293); });
}
// at19 165137
Value f5504(Value s2_45354, Value c2_45336, double n3_45338, Value L5_45337) { Globals& G = *now_; 
double q2_45355 = (num(({ const Value t83502[] = {Value(({ double t83503 = (num(s2_45354) - num(get(c2_45336, NM(103), SITE(52111)))); (t83503 / num(get(c2_45336, NM(85), SITE(52112)))); }))}; call(G.clamp28_5445, undefined, t83502, uint32_t(1)); })) * n3_45338); double i_45356 = Jmin((n3_45338 - 1.0), double(i32(q2_45355) | i32(0.0)));
return ({ Value t83505 = element(L5_45337, i_45356); add(t83505, Value((({ Value t83504 = element(L5_45337, (i_45356 + 1.0)); (num(t83504) - num(element(L5_45337, i_45356))); }) * (q2_45355 - i_45356)))); });
}
// feed 170499
Value f5537(Value o_45550, Value age2_45551, Value q2_45552) { Globals& G = *now_; 
Value g_45553 = get(o_45550, NM(127), SITE(52401));
(void)({ const Value t83861 = get(q2_45552, NM(103), SITE(52402)); set(g_45553, NM(103), t83861, SITE(52403)); t83861; });
(void)({ const Value t83862 = get(q2_45552, NM(8), SITE(52404)); set(g_45553, NM(8), t83862, SITE(52405)); t83862; });
(void)({ const Value t83863 = get(q2_45552, NM(296), SITE(52406)); set(g_45553, NM(296), t83863, SITE(52407)); t83863; });
(void)({ const Value t83864 = get(q2_45552, NM(850), SITE(52408)); set(g_45553, NM(850), t83864, SITE(52409)); t83864; });
(void)({ const Value t83866 = ({ const Value t83865 = get(q2_45552, NM(60), SITE(52410)); truthy(t83865) ? t83865 : Value(0.0); }); set(g_45553, NM(60), t83866, SITE(52411)); t83866; });
(void)({ const double t83867 = 0.0; set(g_45553, NM(1240), Value(t83867), SITE(52412)); t83867; });
if (!truthy(get(o_45550, NM(817), SITE(52413)))) {
{
(void)({ const bool t83868 = true; set(o_45550, NM(817), Value(t83868), SITE(52414)); t83868; });
(void)({ const Value t83869 = get(q2_45552, NM(103), SITE(52415)); set(o_45550, NM(103), t83869, SITE(52416)); t83869; });
(void)({ const Value t83870 = get(q2_45552, NM(8), SITE(52417)); set(o_45550, NM(8), t83870, SITE(52418)); t83870; });
(void)({ const Value t83872 = ({ const Value t83871 = get(q2_45552, NM(296), SITE(52419)); set(o_45550, NM(2097), t83871, SITE(52420)); t83871; }); set(o_45550, NM(296), t83872, SITE(52421)); t83872; });
(void)({ const Value t83874 = ({ const Value t83873 = get(q2_45552, NM(850), SITE(52422)); set(o_45550, NM(2098), t83873, SITE(52423)); t83873; }); set(o_45550, NM(850), t83874, SITE(52424)); t83874; });
}
}
if (less(age2_45551, Value(0.0), 0)) {
{
(void)({ const Value t83875 = g_45553; const Value t83877 = get(t83875, NM(103), SITE(52425)); const Value t83878 = add(t83877, Value((num(get(g_45553, NM(296), SITE(52426))) * num(age2_45551)))); set(t83875, NM(103), t83878, SITE(52427)); t83878; });
(void)({ const Value t83879 = g_45553; const Value t83881 = get(t83879, NM(8), SITE(52428)); const Value t83882 = add(t83881, Value((num(get(g_45553, NM(850), SITE(52429))) * num(age2_45551)))); set(t83879, NM(8), t83882, SITE(52430)); t83882; });
}
}
{ double t_45554 = Jmin(num(age2_45551), 1.0);
for (; (t_45554 > 0.000001); (void)(t_45554 = (t_45554 - 0.05))) {
(void)({ const Value t83884[] = {g_45553, Value(Jmin(t_45554, 0.05))}; call(G.on3_5646, undefined, t83884, uint32_t(2)); });
} }
return undefined;
}
// open11 171254
bool f5604(Value s2_45857, Value k_45858) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_130, k_45858), NM(1768), SITE(53174))) || ({ Value t84524 = get(s2_45857, NM(91), SITE(53175)); less(t84524, Value((12.0 * num(get(element(G.KITS_130, k_45858), NM(2177), SITE(53176))))), 3); }));
}
// function 171393
Value w5633(const Call& c) { (void)c;     Value x_45927 = c[0]; 
return Value(!equal(x_45927, TX(3020)));
}
// cheese2 172757
Value f5679(Value s2_46072, Value x_46073, Value D11_46019) { 
Value r4_46074 = get(get(x_46073, NM(116), SITE(53661)), NM(90), SITE(53662));
(void)({ const double t85059 = 0.0; set(get(x_46073, NM(116), SITE(53663)), NM(2224), Value(t85059), SITE(53664)); t85059; });
if (equal(r4_46074, ({ 0.0; undefined; }))) {
(void)({ const Value t85060 = D11_46019; ({ const Value t85061[] = {s2_46072, TX(3252)}; invoke(t85060, NM(742), SITE(53665), t85061, uint32_t(2)); }); });
} else {
if (less(r4_46074, Value(0.0), 1)) {
{
(void)({ const Value t85062 = D11_46019; ({ const Value t85063[] = {s2_46072, TX(3253), TX(3254)}; invoke(t85062, NM(1147), SITE(53666), t85063, uint32_t(3)); }); });
(void)({ const Value t85064 = D11_46019; ({ const Value t85065[] = {s2_46072, TX(3255), TX(3061)}; invoke(t85064, NM(742), SITE(53667), t85065, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t85066 = D11_46019; ({ const Value t85067[] = {s2_46072, Value((-18.0)), TX(3050)}; invoke(t85066, NM(1080), SITE(53668), t85067, uint32_t(3)); }); });
(void)({ const Value t85068 = D11_46019; ({ const Value t85069[] = {s2_46072, TX(3256), TX(3030)}; invoke(t85068, NM(742), SITE(53669), t85069, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 172938
Value w5733(const Call& c) { (void)c;   const Value l2_46250 = c.fn->held_()[0];  Value c2_46251 = c[0]; 
return Value(equal(get(c2_46251, NM(104), SITE(53980)), l2_46250));
}
// function 173890
Value w5826(const Call& c) { Globals& G = *now_; (void)c;   const Value i_46592 = c.fn->held_()[0];  Value l_46600 = c[0]; 
return ({ const Value t86536[] = {i_46592, l_46600}; call(G.sellsFor_5897, undefined, t86536, uint32_t(2)); });
}
// function 175794
Value w5935(const Call& c) { (void)c;     Value x_47006 = c[0]; 
return ({ const Value t88259 = regex(TX(3814), ""); ({ const Value t88260[] = {x_47006}; invoke(t88259, NM(72), SITE(56777), t88260, uint32_t(1)); }); });
}
// function 176085
Value w5985(const Call& c) { (void)c;   const Value can5_47143 = c.fn->held_()[0];  Value r4_47147 = c[0]; 
return Value(!equal(r4_47147, element(can5_47143, 0.0)));
}
// hang3 177780
Value f6100(Value id_47563, Value f3_47564, Value P15_47555, Value p_47561, Value X_47559, Value B14_47560, Value k_47558) { 
Value q2_47565 = element(get(P15_47555, NM(81), SITE(58008)), id_47563);
if (truthy(q2_47565)) {
(void)({ const Value t89825 = p_47561; ({ const Value t89826[] = {({ const Value t89827[] = {get(q2_47565, NM(7), SITE(58009))}; call(X_47559, undefined, t89827, uint32_t(1)); }), Value((num(B14_47560) - (num(get(q2_47565, NM(8), SITE(58010))) * num(k_47558)))), f3_47564}; invoke(t89825, NM(81), SITE(58011), t89826, uint32_t(3)); }); });
}
return undefined;
}
// function 177794
Value w6104(const Call& c) { (void)c;   const Value s2_47556 = c.fn->held_()[0];  Value p2_47572 = c[0]; 
(void)({ const Value t89840 = p2_47572; ({ const Value t89841[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2780), Value(1.0), Value(0.02)}; invoke(t89840, NM(61), SITE(58028), t89841, uint32_t(7)); }); });
(void)({ const Value t89842 = p2_47572; ({ const Value t89843[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(4218), Value(1.0), Value(0.02)}; invoke(t89842, NM(61), SITE(58029), t89843, uint32_t(7)); }); });
(void)({ const Value t89844 = p2_47572; ({ const Value t89845[] = {TX(4219), Value(0.31), Value(0.335), Value(0.066), TX(309)}; invoke(t89844, NM(174), SITE(58030), t89845, uint32_t(5)); }); });
(void)({ const Value t89846 = p2_47572; ({ const Value t89847[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2783), Value(1.0), Value(0.01)}; invoke(t89846, NM(61), SITE(58031), t89847, uint32_t(7)); }); });
(void)({ const Value t89848 = p2_47572; ({ const Value t89849[] = {Value(toStr(({ const Value t89850 = get(s2_47556, NM(1983), SITE(58032)); !t89850.none() ? t89850 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(4220)}; invoke(t89848, NM(174), SITE(58033), t89849, uint32_t(5)); }); });
return undefined;
}
// at 178163
Value w6135(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_47676 = c.fn->held_()[0]; const double x_47682 = num(c.fn->held_()[1]); const double d_47681 = num(c.fn->held_()[2]); const double y02_47680 = num(c.fn->held_()[3]); const double X_47679 = num(c.fn->held_()[4]); const Value HITS_47684 = c.fn->held_()[5]; const Value up6_47678 = c.fn->held_()[6]; const double fl_47683 = num(c.fn->held_()[7]);  Value t_47685 = c[0]; 
Value f3_47686 = ({ const Value t90051[] = {Value(((num(t_47685) - 0.75) / 0.33))}; call(G.clamp46_6059, undefined, t90051, uint32_t(1)); }); Value u_47687 = ({ const Value t90052[] = {t_47685, Value(1.9), Value(2.8)}; call(G.S24_6061, undefined, t90052, uint32_t(3)); }); Value m3_47688 = ({ const Value t90053[] = {t_47685, get(c2_47676, NM(425), SITE(58157)), Value(x_47682), Value(d_47681), made(SHAPE(182), {(less(t_47685, Value(0.75), 0) ? TX(4247) : (less(t_47685, Value(2.9), 1) ? TX(4241) : ({ 0.0; undefined; })))})}; call(G.lies2_6068, undefined, t90053, uint32_t(5)); }); Value y_47689 = (less(t_47685, Value(1.7), 0) ? ({ const Value t90054[] = {Value(y02_47680), Value(0.02), Value((num(f3_47686) * num(f3_47686)))}; call(G.mix20_6058, undefined, t90054, uint32_t(3)); }) : ({ const Value t90055[] = {Value(0.1), Value(y02_47680), u_47687}; call(G.mix20_6058, undefined, t90055, uint32_t(3)); }));
if (less(t_47685, Value(0.75), 0)) {
(void)({ const Value t90056[] = {m3_47688, Value((X_47679 + 0.3)), Value(((y02_47680 - 0.04) - num(({ const Value t90057[] = {t_47685, HITS_47684, Value(0.14)}; call(G.blow2_6053, undefined, t90057, uint32_t(3)); }))))}; call(G.reach7_6064, undefined, t90056, uint32_t(3)); });
} else {
if (less(t_47685, Value(2.9), 1)) {
(void)({ const Value t90058[] = {m3_47688, Value((X_47679 + 0.3)), Value(((y02_47680 + 0.04) + (0.03 * num(({ const Value t90059[] = {t_47685, Value(2.95)}; call(G.swing2_6049, undefined, t90059, uint32_t(2)); })))))}; call(G.reach7_6064, undefined, t90058, uint32_t(3)); });
} else {
if (less(t_47685, Value(1.7), 0)) {
(void)({ const Value t90060[] = {m3_47688, Value((X_47679 + 0.36)), Value(0.34)}; call(G.reach7_6064, undefined, t90060, uint32_t(3)); });
} else {
(void)({ const Value t90061[] = {m3_47688, Value((X_47679 + 0.34)), add(y_47689, Value(0.08)), Value(1.0)}; call(G.reach7_6064, undefined, t90061, uint32_t(4)); });
}
}
}
return made(SHAPE(1006), {made(SHAPE(8), {up6_47678}), listed({m3_47688}), listed({({ const Value t90062[] = {Value(x_47682), Value(d_47681)}; call(G.board8_6065, undefined, t90062, uint32_t(2)); })}), listed({Value(function(w6136, "", 1, {Value(X_47679), Value(fl_47683), t_47685, y_47689, f3_47686, HITS_47684}, 2))})});
}
// function 181355
Value w6361(const Call& c) { (void)c;   const Value X_48421 = c.fn->held_()[0];  Value p_48429 = c[0]; 
return ({ const Value t92258 = p_48429; ({ const Value t92259[] = {X_48421, Value(0.122), Value(function(w6362, "", 1, {}, 2))}; invoke(t92258, NM(664), SITE(59293), t92259, uint32_t(3)); }); });
}
// function 181376
Value w6370(const Call& c) { (void)c;     Value p2_48443 = c[0]; 
return f6351(p2_48443, undefined);
}
// view 181454
Value w6393(const Call& c) { Globals& G = *now_; (void)c;   const double t1_48480 = num(c.fn->held_()[0]); const Value P15_48478 = c.fn->held_()[1];  Value t_48492 = c[0]; 
return (less(t_48492, Value(t1_48480), 0) ? listed({({ const Value t92484[] = {Value((num(get(P15_48478, NM(186), SITE(59400))) - 1.4)), Value((num(get(P15_48478, NM(186), SITE(59401))) - 0.3)), ({ const Value t92485[] = {t_48492, Value(2.0), Value(t1_48480)}; call(G.S37_6214, undefined, t92485, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92484, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P15_48478, NM(186), SITE(59402))) - 0.2)), Value(1.15), Value(1.35)}));
}
// fx 181595
Value w6422(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48588 = c.fn->held_()[0]; const bool v_48579 = truthy(c.fn->held_()[1]); const Value G23_48578 = c.fn->held_()[2]; const Value d_48576 = c.fn->held_()[3]; const double dx_48589 = num(c.fn->held_()[4]); const double dead2_48581 = num(c.fn->held_()[5]);  Value x__48594 = c[0]; Value V5_48595 = c[1]; 
if ((less(t_48588, Value(4.5), 0) || !v_48579)) {
(void)({ const Value t92634[] = {x__48594, V5_48595, G23_48578, get(d_48576, NM(495), SITE(59524)), t_48588, Value(dx_48589), (v_48579 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_48579 ? (0.7 * (1.0 - num(({ const Value t92635[] = {t_48588, Value(2.5), Value(4.5)}; call(G.S37_6214, undefined, t92635, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_6246, undefined, t92634, uint32_t(8)); });
}
if (truthy(({ const bool t92637 = !v_48579; !t92637 ? Value(t92637) : ({ const Value t92636[] = {t_48588, Value((dead2_48581 + 0.5)), Value(4.0)}; call(G.on7_6215, undefined, t92636, uint32_t(3)); }); }))) {
(void)({ const Value t92638[] = {x__48594, ({ const Value t92639 = V5_48595; ({ const Value t92640[] = {Value(((num(get(G23_48578, NM(166), SITE(59525))) - 0.3) + dx_48589))}; invoke(t92639, NM(477), SITE(59526), t92640, uint32_t(1)); }); }), Value(({ Value t92641 = get(V5_48595, NM(8), SITE(59527)); (num(t92641) - (0.05 * num(get(V5_48595, NM(152), SITE(59528))))); })), get(V5_48595, NM(152), SITE(59529)), t_48588, Value(14.0), Value(0.8)}; call(G.sparks2_6034, undefined, t92638, uint32_t(7)); });
}
return undefined;
}
// function 185031
Value w6702(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49705 = c[0]; 
(void)({ const Value t94613 = p2_49705; ({ const Value t94614[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4886), G.INK15_6357, Value(0.02)}; invoke(t94613, NM(61), SITE(60852), t94614, uint32_t(7)); }); });
(void)({ const Value t94615 = p2_49705; ({ const Value t94616[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4887), G.INK15_6357, Value(0.01)}; invoke(t94615, NM(61), SITE(60853), t94616, uint32_t(7)); }); });
return undefined;
}
// function 185034
Value w6703(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49681 = c.fn->held_()[0]; const Value d_49679 = c.fn->held_()[1];  Value p_49706 = c[0]; 
return ({ const Value t94617[] = {p_49706, G23_49681, get(d_49679, NM(302), SITE(60854))}; call(G.floor8_6362, undefined, t94617, uint32_t(3)); });
}
// add11 187188
Value f6772(Value m3_49947, Value k_49948, Value P15_49924, Box* t_49940) { 
(void)({ const Value t95033 = get(P15_49924, NM(777), SITE(61182)); ({ const Value t95034[] = {listed({t_49940->v, m3_49947})}; invoke(t95033, NM(2), SITE(61183), t95034, uint32_t(1)); }); });
(void)({ const Value t95035 = get(P15_49924, NM(2357), SITE(61184)); ({ const Value t95036[] = {listed({t_49940->v, k_49948, Value((equal(k_49948, TX(1405)) ? 0.0 : (equal(k_49948, TX(1120)) ? (-5.0) : 4.0))), Value((equal(k_49948, TX(1120)) ? 0.5 : 0.75))})}; invoke(t95035, NM(2), SITE(61185), t95036, uint32_t(1)); }); });
return undefined;
}
// function 194071
Value w6819(const Call& c) { (void)c;   const Value t_50135 = c.fn->held_()[0];  Value r4_50142 = c[0]; Value g_50143 = c[1]; 
return Value(({ double t95524 = (num(r4_50142) * num(get(t_50135, NM(2377), SITE(61555)))); (t95524 * num(({ const Value t95523 = element(get(t_50135, NM(2067), SITE(61556)), g_50143); !t95523.none() ? t95523 : Value(1.0); }))); }));
}
// frameUp 197195
Value f6896(Value now4_50373) { Globals& G = *now_; 
Value on14_50374 = ({ const Value t96714 = get(G.pad2_7170, NM(220), SITE(62898)); !truthy(t96714) ? t96714 : call(G.inMenu_7139, undefined, nullptr, uint32_t(0)); });
if (truthy(({ const Value t96728 = ({ const Value t96727 = on14_50374; !truthy(t96727) ? t96727 : Value(!truthy(({ const Value t96726 = ({ const Value t96719 = ({ const Value t96718 = ({ Value t96716; t96716 = ({ const Value t96717 = G.focusOn_7142; if (t96717.none()) goto L96715; get(t96717, NM(2017), SITE(62899)); }); L96715: t96716; }); !truthy(t96718) ? t96718 : Value(!truthy(get(G.focusOn_7142, NM(2611), SITE(62900)))); }); !truthy(t96719) ? t96719 : get(G.focusOn_7142, NM(2612), SITE(62901)); }); !truthy(t96726) ? t96726 : ({ const Value t96725 = ({ const Value t96720 = call(G.room8_7140, undefined, nullptr, uint32_t(0)); ({ const Value t96721[] = {G.focusOn_7142}; invoke(t96720, NM(2096), SITE(62902), t96721, uint32_t(1)); }); }); truthy(t96725) ? t96725 : ({ const Value t96724 = G.sheet9_7007; !truthy(t96724) ? t96724 : ({ const Value t96722 = G.focusOn_7142; ({ const Value t96723[] = {TX(5202)}; invoke(t96722, NM(2613), SITE(62903), t96723, uint32_t(1)); }); }); }); }); }))); }); !truthy(t96728) ? t96728 : Value(((num(now4_50373) - num(G.lostAt_7150)) > 120.0)); }))) {
{
(void)(G.lostAt_7150 = now4_50373);
Value d_50382 = ({ const Value t96732 = G.focusOn_7142; !truthy(t96732) ? t96732 : ({ const Value t96729 = global(NM(2614), SITE(62904)); ({ const Value t96730[] = {({ Obj* t96731 = object(1); copyInto(t96731, get(G.focusOn_7142, NM(105), SITE(62905))); Value{t96731}; })}; invoke(t96729, NM(2615), SITE(62906), t96730, uint32_t(1)); }); }); }); bool g_50383 = G.grip_7143;
(void)({ const Value t96733[] = {({ const Value t96738 = ({ const Value t96737 = ({ const Value t96736 = G.focusOn_7142; !truthy(t96736) ? t96736 : ({ const Value t96734 = call(G.things20_7141, undefined, nullptr, uint32_t(0)); ({ const Value t96735[] = {Value(function(w6897, "", 1, {d_50382}, 2))}; invoke(t96734, NM(208), SITE(62907), t96735, uint32_t(1)); }); }); }); truthy(t96737) ? t96737 : call(G.first3_7155, undefined, nullptr, uint32_t(0)); }); truthy(t96738) ? t96738 : null; })}; call(G.point_7151, undefined, t96733, uint32_t(1)); });
(void)(G.grip_7143 = ((g_50383 && !!truthy(G.focusOn_7142)) && equal(get(G.focusOn_7142, NM(199), SITE(62908)), TX(5203))));
}
}
Value w_50375 = TX(2);
if (truthy(({ const Value t96742 = on14_50374; !truthy(t96742) ? t96742 : ({ Value t96740; t96740 = ({ const Value t96741 = G.focusOn_7142; if (t96741.none()) goto L96739; get(t96741, NM(2017), SITE(62909)); }); L96739: t96740; }); }))) {
{
Value r4_50385 = ({ const Value t96743 = G.focusOn_7142; invoke(t96743, NM(11), SITE(62910), nullptr, uint32_t(0)); }); Value q2_50386 = ({ Value t96745; t96745 = ({ const Value t96747 = ({ const Value t96746[] = {G.focusOn_7142}; call(G.rollOf_7146, undefined, t96746, uint32_t(1)); }); if (t96747.none()) goto L96744; invoke(t96747, NM(11), SITE(62911), nullptr, uint32_t(0)); }); L96744: t96745; }); double x02_50387 = Jmax(1.0, (num(get(r4_50385, NM(12), SITE(62912))) - 4.0)); double x12_50388 = ({ double t96748 = (num(global(NM(9), SITE(62913))) - 1.0); Jmin(t96748, num(add(get(r4_50385, NM(595), SITE(62914)), Value(4.0)))); }); double y02_50389 = ({ double t96750 = ({ Value t96749 = get(r4_50385, NM(13), SITE(62915)); (num(t96749) - (equal(get(G.focusOn_7142, NM(199), SITE(62916)), TX(5203)) ? 0.0 : 4.0)); }); Jmax(Jmax(1.0, t96750), (truthy(q2_50386) ? (num(get(q2_50386, NM(13), SITE(62917))) - 4.0) : 0.0)); }); double y12_50390 = ({ double t96752 = (num(global(NM(10), SITE(62918))) - 1.0); Value t96753 = ({ Value t96751 = get(r4_50385, NM(2095), SITE(62919)); add(t96751, Value((equal(get(G.focusOn_7142, NM(199), SITE(62920)), TX(5203)) ? 0.0 : 4.0))); }); Jmin(Jmin(t96752, num(t96753)), num((truthy(q2_50386) ? add(get(q2_50386, NM(2095), SITE(62921)), Value(4.0)) : Value(1000000000.0)))); });
if (truthy(({ const Value t96755 = ({ const Value t96754 = get(r4_50385, NM(29), SITE(62922)); !truthy(t96754) ? t96754 : Value(((x12_50388 - x02_50387) > 8.0)); }); !truthy(t96755) ? t96755 : Value(((y12_50390 - y02_50389) > 8.0)); }))) {
(void)(w_50375 = ({ Value t96760 = ({ const Value t96758 = ({ const Value t96756 = listed({Value(x02_50387), Value(y02_50389), Value((x12_50388 - x02_50387)), Value((y12_50390 - y02_50389))}); ({ const Value t96757[] = {get(global(NM(14), SITE(62923)), NM(15), SITE(62924))}; invoke(t96756, NM(16), SITE(62925), t96757, uint32_t(1)); }); }); ({ const Value t96759[] = {TX(67)}; invoke(t96758, NM(17), SITE(62926), t96759, uint32_t(1)); }); }); add(t96760, (G.grip_7143 ? TX(5204) : TX(2))); }));
}
}
}
if (({ Value t96761 = w_50375; equal(t96761, G.framed_7149); })) {
return undefined;
}
(void)(G.framed_7149 = w_50375);
(void)({ Value t96763 = G.FRAME_7148; ({ const bool t96762 = !truthy(w_50375); set(t96763, NM(1162), Value(t96762), SITE(62927)); t96762; }); });
if (!truthy(w_50375)) {
return undefined;
}
const Value t96766 = listOf(({ const Value t96764 = w_50375; ({ const Value t96765[] = {TX(67)}; invoke(t96764, NM(20), SITE(62928), t96765, uint32_t(1)); }); })); Value x_50376 = element(t96766, 0.0); Value y_50377 = element(t96766, 1.0); Value W9_50378 = element(t96766, 2.0); Value H7_50379 = element(t96766, 3.0);
(void)({ const Value t96767 = global(NM(50), SITE(62929)); ({ const Value t96768[] = {get(G.FRAME_7148, NM(22), SITE(62930)), made(SHAPE(1244), {add(x_50376, TX(8)), add(y_50377, TX(8)), add(W9_50378, TX(8)), add(H7_50379, TX(8))})}; invoke(t96767, NM(55), SITE(62931), t96768, uint32_t(2)); }); });
(void)({ const Value t96769 = get(G.FRAME_7148, NM(18), SITE(62932)); ({ const Value t96770[] = {TX(4984), Value(!!G.grip_7143)}; invoke(t96769, NM(19), SITE(62933), t96770, uint32_t(2)); }); });
(void)({ const Value t96771 = get(G.FRAME_7148, NM(18), SITE(62934)); ({ const Value t96772[] = {TX(117), Value(less(y_50377, Value(60.0), 0))}; invoke(t96771, NM(19), SITE(62935), t96772, uint32_t(2)); }); });
(void)({ const Value t96773 = get(G.FRAME_7148, NM(18), SITE(62936)); ({ const Value t96774[] = {TX(2392), Value(equal(get(G.focusOn_7142, NM(199), SITE(62937)), TX(5203)))}; invoke(t96773, NM(19), SITE(62938), t96774, uint32_t(2)); }); });
Value yes_50380 = ({ const Value t96775 = G.pad2_7170; ({ const Value t96776[] = {add(TX(74), ({ const Value t96777 = G.pad2_7170; invoke(t96777, NM(2175), SITE(62939), nullptr, uint32_t(0)); }))}; invoke(t96775, NM(91), SITE(62940), t96776, uint32_t(1)); }); }); Value t_50381 = (truthy(({ const Value t96780[] = {G.focusOn_7142}; call(G.typing_7145, undefined, t96780, uint32_t(1)); })) ? (G.grip_7143 ? glue({TX(5205), yes_50380, TX(5206)}) : glue({yes_50380, TX(5207)})) : ((equal(get(G.focusOn_7142, NM(199), SITE(62941)), TX(5203)) && less(({ const Value t96778 = G.store4_5148; ({ const Value t96779[] = {TX(5210), Value(0.0)}; invoke(t96778, NM(75), SITE(62942), t96779, uint32_t(2)); }); }), Value(3.0), 0)) ? (G.grip_7143 ? glue({TX(5208), yes_50380, TX(5206)}) : glue({yes_50380, TX(5209)})) : TX(2)));
if (!equal(get(get(G.FRAME_7148, NM(2616), SITE(62943)), NM(109), SITE(62944)), t_50381)) {
(void)({ const Value t96781 = t_50381; set(get(G.FRAME_7148, NM(2616), SITE(62945)), NM(109), t96781, SITE(62946)); t96781; });
}
return undefined;
}
// text 197592
Value f6905(Value el2_50414, Value s2_50415) { 
if (!equal(get(get(el2_50414, NM(105), SITE(63087)), NM(103), SITE(63088)), s2_50415)) {
{
(void)({ const Value t96917 = s2_50415; set(get(el2_50414, NM(105), SITE(63089)), NM(103), t96917, SITE(63090)); t96917; });
(void)({ const Value t96918 = s2_50415; set(el2_50414, NM(109), t96918, SITE(63091)); t96918; });
(void)({ const Value t96919 = el2_50414; ({ const Value t96920[] = {({ const Value t96921 = global(NM(5), SITE(63092)); ({ const Value t96922[] = {TX(2583)}; invoke(t96921, NM(41), SITE(63093), t96922, uint32_t(1)); }); })}; invoke(t96919, NM(2564), SITE(63094), t96920, uint32_t(1)); }); });
}
}
return undefined;
}
// frame4 198123
Value f6913(Value now4_50494) { Globals& G = *now_; 
(void)({ const Value t97555[] = {G.frame4_8525}; call(global(NM(2646), SITE(63838)), undefined, t97555, uint32_t(1)); });
if ((((num(now4_50494) - num(G.drawnAt_7214)) < 11.5) && less(now4_50494, G.drawnAt_7214, 3))) {
return undefined;
}
(void)(G.drawnAt_7214 = now4_50494);
if (truthy(({ const Value t97557 = G.sheet9_7007; !truthy(t97557) ? t97557 : Value(({ Value t97556 = G.laid2_7008; !equal(t97556, call(G.flatWay_7022, undefined, nullptr, uint32_t(0))); })); }))) {
(void)f6867(G.sheet9_7007, Value(true));
}
(void)({ const Value t97558 = G.report_247; ({ const Value t97559[] = {now4_50494}; invoke(t97558, NM(1143), SITE(63839), t97559, uint32_t(1)); }); });
{ Finally fin_97560([&] {
(void)({ const Value t97561 = G.report_247; invoke(t97561, NM(1154), SITE(63840), nullptr, uint32_t(0)); });
});
{
(void)f6914(now4_50494);
(void)f6896(now4_50494);
}
}
return undefined;
}
Value w6913(const Call& c) { (void)c;  return Value(f6913(c[0])); }
// angle 198308
Value w6922(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.tilt_7004, NM(2663), SITE(64141));
}
// begin3 198390
static Sleeper g6928(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t97880 = c[0]; if (t97880.undef()) t97880 = Value(true); Value sound_50519 = t97880; 
if (truthy(get(G.S43_6782, NM(2557), SITE(64182)))) {
co_return undefined;
}
(void)({ const bool t97881 = true; set(G.S43_6782, NM(2557), Value(t97881), SITE(64183)); t97881; });
(void)({ const bool t97883 = true; set(({ const Value t97882[] = {TX(5362)}; call(G.__6755, undefined, t97882, uint32_t(1)); }), NM(1162), Value(t97883), SITE(64184)); t97883; });
(void)({ const Value t97884 = get(G.body2_6756, NM(18), SITE(64185)); ({ const Value t97885[] = {TX(3560)}; invoke(t97884, NM(2592), SITE(64186), t97885, uint32_t(1)); }); });
(void)({ const Value t97886 = G.host4_6763; ({ const Value t97887[] = {TX(5364), made(SHAPE(119), {Value(false)})}; invoke(t97886, NM(2538), SITE(64187), t97887, uint32_t(2)); }); });
if (truthy(get(G.host4_6763, NM(2219), SITE(64188)))) {
(void)({ const Value t97888 = G.host4_6763; ({ const Value t97889[] = {Value(false)}; invoke(t97888, NM(1573), SITE(64189), t97889, uint32_t(1)); }); });
} else {
if (truthy(sound_50519)) {
{
(void)(co_await Wait{({ const Value t97890 = G.host4_6763; invoke(t97890, NM(2665), SITE(64190), nullptr, uint32_t(0)); })});
(void)({ const bool t97891 = true; set(G.pa_6764, NM(1310), Value(t97891), SITE(64191)); t97891; });
(void)({ const Value t97893 = ({ const Value t97892 = G.stand8_6765; invoke(t97892, NM(818), SITE(64192), nullptr, uint32_t(0)); }); ({ const Value t97894[] = {G.sets_8474}; invoke(t97893, NM(1336), SITE(64193), t97894, uint32_t(1)); }); });
}
}
}
{ bool t97897 = false; Value t97896; try {
(void)({ Value t97903 = G.S43_6782; ({ const Value t97902 = (co_await Wait{({ Value t97899; t97899 = ({ const Value t97900 = get(global(NM(2666), SITE(64194)), NM(2667), SITE(64195)); if (t97900.none()) goto L97898; ({ const Value t97901[] = {TX(396)}; invoke(t97900, NM(2668), SITE(64196), t97901, uint32_t(1)); }); }); L97898: t97899; })}); set(t97903, NM(1188), t97902, SITE(64197)); t97902; }); });
}
 catch (Thrown& t97895) { t97897 = true; t97896 = t97895.v; } if (t97897) { 
} }
co_return undefined;
}
Value w6928(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g6928(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// watch 128
Value w6965(const Call& c) { (void)c;      
return undefined;
}
// function 599
Value w7015(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_50723 = c.fn->held_()[0]; const Value cw_50721 = c.fn->held_()[1]; const double pad3_50724 = num(c.fn->held_()[2]); const Value row9_50722 = c.fn->held_()[3]; const double base11_50729 = num(c.fn->held_()[4]); const Value small11_50727 = c.fn->held_()[5]; const double foot8_50728 = num(c.fn->held_()[6]);  Value b_50730 = c[0]; 
for (Walk t98507(out10_50723); t98507.next();) { Value i_50731 = t98507.now();
{
double px3_50732 = ((num(get(i_50731, NM(178), SITE(64800))) * num(cw_50721)) + pad3_50724); double W9_50733 = (num(cw_50721) - (pad3_50724 * 2.0)); Value y_50734 = get(i_50731, NM(8), SITE(64801));
if (truthy(get(i_50731, NM(126), SITE(64802)))) {
{
(void)({ const Value t98508[] = {b_50730, get(i_50731, NM(126), SITE(64803)), Value(px3_50732), Value((num(add(y_50734, Value((num(row9_50722) * 0.72)))) - 6.0)), Value(12.0), get(G.C_30, NM(39), SITE(64804)), TX(13), Value(600.0)}; call(G.label_60, undefined, t98508, uint32_t(8)); });
continue;
}
}
(void)({ const Value t98509[] = {b_50730, element(get(i_50731, NM(186), SITE(64805)), 1.0), Value(px3_50732), Value((num(add(y_50734, row9_50722)) - base11_50729)), small11_50727, get(G.C_30, NM(215), SITE(64806))}; call(G.label_60, undefined, t98509, uint32_t(6)); });
(void)({ const Value t98511 = ({ const Value t98510[] = {Value(Jmin(11.0, num(small11_50727))), Value(500.0)}; call(G.F_31, undefined, t98510, uint32_t(2)); }); set(b_50730, NM(26), t98511, SITE(64807)); t98511; });
(void)({ const Value t98512 = get(G.C_30, NM(215), SITE(64808)); set(b_50730, NM(27), t98512, SITE(64809)); t98512; });
(void)({ const Value t98513 = TX(9); set(b_50730, NM(31), t98513, SITE(64810)); t98513; });
(void)({ const Value t98514 = b_50730; ({ const Value t98515[] = {element(get(i_50731, NM(186), SITE(64811)), 2.0), Value((px3_50732 + W9_50733)), Value((num(add(y_50734, row9_50722)) - base11_50729))}; invoke(t98514, NM(33), SITE(64812), t98515, uint32_t(3)); }); });
(void)({ const Value t98516 = TX(13); set(b_50730, NM(31), t98516, SITE(64813)); t98516; });
(void)({ const Value t98517 = get(G.C_30, NM(49), SITE(64814)); set(b_50730, NM(27), t98517, SITE(64815)); t98517; });
(void)({ const Value t98518 = b_50730; ({ const Value t98519[] = {Value(px3_50732), Value((num(add(y_50734, row9_50722)) - foot8_50728)), Value(W9_50733), Value(2.0)}; invoke(t98518, NM(46), SITE(64816), t98519, uint32_t(4)); }); });
{ double k_50735 = 0.0;
for (; (k_50735 <= 10.0); (k_50735 = (k_50735 + 1.0))) {
{
(void)({ const Value t98521 = (truthy(Jmod(k_50735, 5.0)) ? TX(5437) : TX(2925)); set(b_50730, NM(27), t98521, SITE(64817)); t98521; });
(void)({ const Value t98522 = b_50730; ({ const Value t98523[] = {Value((px3_50732 + (((W9_50733 - 1.0) * k_50735) / 10.0))), Value(((num(add(y_50734, row9_50722)) - foot8_50728) + 2.0)), Value(1.0), Value((truthy(Jmod(k_50735, 5.0)) ? 1.0 : 2.0))}; invoke(t98522, NM(46), SITE(64818), t98523, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 792
Value w7045(const Call& c) { (void)c;   const Value but_50821 = c.fn->held_()[0];  Value c2_50823 = c[0]; 
return Value(!truthy(({ Value t98705; t98705 = ({ const Value t98706 = but_50821; if (t98706.none()) goto L98704; ({ const Value t98707[] = {element(c2_50823, 0.0)}; invoke(t98706, NM(443), SITE(64993), t98707, uint32_t(1)); }); }); L98704: t98705; })));
}
// function 840
Value w7054(const Call& c) { (void)c;   const Value had_50861 = c.fn->held_()[0];  Value c2_50862 = c[0]; 
return Value(!truthy(({ const Value t98772 = had_50861; ({ const Value t98773[] = {element(c2_50862, 0.0)}; invoke(t98772, NM(443), SITE(65039), t98773, uint32_t(1)); }); })));
}
// back 1717
Value w7184(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_51359 = c.fn->held_()[0];  Value p_51525 = c[0]; Value S44_51526 = c[1]; 
(void)({ const Value t100119 = p_51525; ({ const Value t100120[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(5593), TX(5594), Value(1.3)}; invoke(t100119, NM(581), SITE(66168), t100120, uint32_t(5)); }); });
(void)({ const Value t100121 = p_51525; ({ const Value t100122[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(5595)}; invoke(t100121, NM(2756), SITE(66169), t100122, uint32_t(5)); }); });
(void)({ const Value t100123 = p_51525; ({ const Value t100124[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(5550)}; invoke(t100123, NM(349), SITE(66170), t100124, uint32_t(4)); }); });
(void)({ const Value t100125 = p_51525; ({ const Value t100126[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t100127 = p_51525; ({ const Value t100128[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t100127, NM(312), SITE(66171), t100128, uint32_t(3)); }); })}; invoke(t100125, NM(48), SITE(66172), t100126, uint32_t(5)); }); });
(void)({ const Value t100129 = p_51525; ({ const Value t100130[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(5596), TX(5597)}; invoke(t100129, NM(914), SITE(66173), t100130, uint32_t(5)); }); });
(void)({ const Value t100131 = p_51525; ({ const Value t100132[] = {S44_51526, Value(88.0), made(SHAPE(1297), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5598), TX(5598), TX(5599)}), TX(5600)})}; invoke(t100131, NM(2747), SITE(66174), t100132, uint32_t(3)); }); });
(void)({ const Value t100133 = p_51525; ({ const Value t100134[] = {S44_51526, Value(63.0), Value(14.5), TX(5598), made(SHAPE(1298), {ITAL_51359, TX(5530)})}; invoke(t100133, NM(2748), SITE(66175), t100134, uint32_t(5)); }); });
(void)({ const Value t100135 = p_51525; ({ const Value t100136[] = {add(TX(5601), get(S44_51526, NM(2749), SITE(66176))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(5602)}; invoke(t100135, NM(440), SITE(66177), t100136, uint32_t(5)); }); });
(void)({ const Value t100137 = p_51525; ({ const Value t100138[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(5603), TX(5604)}; invoke(t100137, NM(154), SITE(66178), t100138, uint32_t(7)); }); });
Value names6_51527 = listed({TX(5605), TX(5606), TX(5607), TX(5608), TX(5609)});
(void)({ const Value t100139 = get(self, NM(542), SITE(66179)); ({ const Value t100140[] = {Value(function(w7185, "", 2, {p_51525, names6_51527}, 2))}; invoke(t100139, NM(21), SITE(66180), t100140, uint32_t(1)); }); });
{ double i_51531 = 0.0;
for (; (i_51531 < 3.0); (i_51531 = (i_51531 + 1.0))) {
{
(void)({ const Value t100142 = p_51525; ({ const Value t100143[] = {Value((84.0 + (i_51531 * 17.0))), Value(84.0), Value(4.6), ({ const Value t100144 = p_51525; ({ const Value t100145[] = {Value((84.0 + (i_51531 * 17.0))), Value(84.0), Value(5.0)}; invoke(t100144, NM(1848), SITE(66181), t100145, uint32_t(3)); }); })}; invoke(t100142, NM(349), SITE(66182), t100143, uint32_t(4)); }); });
(void)({ const Value t100146 = p_51525; ({ const Value t100147[] = {TX(415), Value(2.4), Value((84.0 + (i_51531 * 17.0))), Value(84.0), Value((84.0 + (i_51531 * 17.0))), Value(77.0)}; invoke(t100146, NM(49), SITE(66183), t100147, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 2378
Value w7231(const Call& c) { (void)c;   const Value p_51837 = c.fn->held_()[0];  const Value t101089 = listOf(c[0]); Value c2_51848 = element(t101089, 0.0); Value on14_51849 = element(t101089, 1.0); Value i_51850 = c[1]; 
return ({ const Value t101090 = p_51837; ({ const Value t101091[] = {Value(((-64.0) + (num(i_51850) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on14_51849) ? c2_51848 : TX(5834))}; invoke(t101090, NM(476), SITE(66730), t101091, uint32_t(6)); }); });
}
// max 2565
Value w7247(const Call& c) { (void)c;      
return Value(10000.0);
}
// weave 4748
Value w7403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53027 = c[0]; Value t_53028 = c[1]; Value w_53029 = c[2]; Value h4_53030 = c[3]; Value t103641 = c[4]; if (t103641.undef()) t103641 = Value(4.0); Value k_53031 = t103641; 
Value x_53032 = get(self, NM(7), SITE(68258));
(void)({ const Value t103642 = x_53032; invoke(t103642, NM(35), SITE(68259), nullptr, uint32_t(0)); });
(void)({ const Value t103643 = x_53032; invoke(t103643, NM(121), SITE(68260), nullptr, uint32_t(0)); });
(void)({ const Value t103644 = self; ({ const Value t103645[] = {l_53027, t_53028, w_53029, h4_53030, TX(676)}; invoke(t103644, NM(120), SITE(68261), t103645, uint32_t(5)); }); });
{ double j_53033 = 0.0;
for (; less(Value((j_53033 * num(k_53031))), h4_53030, 0); (j_53033 = (j_53033 + 1.0))) {
{ double i_53034 = double(i32(j_53033) & i32(1.0));
for (; less(Value((i_53034 * num(k_53031))), w_53029, 0); (void)(i_53034 = (i_53034 + 2.0))) {
(void)({ const Value t103648 = self; ({ const Value t103649[] = {add(l_53027, Value((i_53034 * num(k_53031)))), add(t_53028, Value((j_53033 * num(k_53031)))), k_53031, k_53031, (truthy(double(i32(j_53033) & i32(2.0))) ? TX(6096) : TX(6155))}; invoke(t103648, NM(120), SITE(68262), t103649, uint32_t(5)); }); });
} }
} }
(void)({ const Value t103650 = x_53032; invoke(t103650, NM(40), SITE(68263), nullptr, uint32_t(0)); });
return undefined;
}
// small 4888
Value w7414(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53116 = c[0]; Value py2_53117 = c[1]; Value r4_53118 = c[2]; Value a0_53119 = c[3]; Value a1_53120 = c[4]; Value t103861 = c[5]; if (t103861.undef()) t103861 = Value(object()); Value o_53121 = t103861; 
Value n3_53122 = ({ const Value t103862 = get(o_53121, NM(126), SITE(68417)); truthy(t103862) ? t103862 : Value(4.0); });
(void)({ const Value t103863 = self; ({ const Value t103864[] = {px3_53116, py2_53117, r4_53118, ({ const Value t103865 = get(o_53121, NM(68), SITE(68418)); truthy(t103865) ? t103865 : TX(5517); })}; invoke(t103863, NM(349), SITE(68419), t103864, uint32_t(4)); }); });
(void)({ const Value t103866 = self; ({ Arr* t103867 = array(4); t103867->push(px3_53116); t103867->push(py2_53117); t103867->push(Value((num(r4_53118) - num(({ const Value t103868 = get(o_53121, NM(2750), SITE(68420)); truthy(t103868) ? t103868 : Value(1.6); }))))); spread(t103867, ({ const Value t103869 = get(o_53121, NM(169), SITE(68421)); truthy(t103869) ? t103869 : listed({TX(5538), TX(5526)}); })); const Value t103867r = invoke(t103866, NM(914), SITE(68422), t103867->a, uint32_t(t103867->n)); keep(t103867); t103867r; }); });
{ double i_53123 = 0.0;
for (; less(Value(i_53123), n3_53122, 2); (i_53123 = (i_53123 + 1.0))) {
{
Value a2_53124 = ({ const Value t103871[] = {({ const Value t103872[] = {a0_53119, a1_53120, Value((i_53123 / num(n3_53122)))}; call(G.mix_138, undefined, t103872, uint32_t(3)); })}; call(G.clk_137, undefined, t103871, uint32_t(1)); }); double c2_53125 = std::cos(num(a2_53124)); double s2_53126 = std::sin(num(a2_53124)); double R6_53127 = ({ double t103874 = (num(r4_53118) - num(({ const Value t103873 = get(o_53121, NM(2750), SITE(68423)); truthy(t103873) ? t103873 : Value(1.6); }))); (t103874 - (num(r4_53118) * 0.07)); });
(void)({ const Value t103875 = self; ({ const Value t103876[] = {(truthy(({ const Value t103880 = get(o_53121, NM(457), SITE(68426)); !truthy(t103880) ? t103880 : Value(({ double t103879 = i_53123; (t103879 >= (num(n3_53122) - num(({ const Value t103878 = get(o_53121, NM(2770), SITE(68427)); !t103878.none() ? t103878 : Value(1.0); })))); })); })) ? get(o_53121, NM(457), SITE(68424)) : ({ const Value t103877 = get(o_53121, NM(190), SITE(68425)); truthy(t103877) ? t103877 : TX(6160); })), Value((truthy(Jmod(i_53123, 2.0)) ? (num(r4_53118) * 0.035) : (num(r4_53118) * 0.06))), add(px3_53116, Value((c2_53125 * R6_53127))), add(py2_53117, Value((s2_53126 * R6_53127))), add(px3_53116, Value(((c2_53125 * R6_53127) * 0.8))), add(py2_53117, Value(((s2_53126 * R6_53127) * 0.8)))}; invoke(t103875, NM(49), SITE(68428), t103876, uint32_t(6)); }); });
}
} }
if (truthy(get(o_53121, NM(91), SITE(68429)))) {
(void)({ const Value t103881 = self; ({ const Value t103882[] = {get(o_53121, NM(91), SITE(68430)), px3_53116, add(py2_53117, Value((num(r4_53118) * num(({ const Value t103883 = get(o_53121, NM(318), SITE(68431)); truthy(t103883) ? t103883 : Value(0.52); }))))), ({ const Value t103884 = get(o_53121, NM(2751), SITE(68432)); truthy(t103884) ? t103884 : Value((num(r4_53118) * 0.34)); }), ({ const Value t103886 = ({ const Value t103885 = get(o_53121, NM(1640), SITE(68433)); truthy(t103885) ? t103885 : get(o_53121, NM(190), SITE(68434)); }); truthy(t103886) ? t103886 : TX(5522); }), (truthy(({ Value t103887 = G.SIGN_146; element(t103887, get(o_53121, NM(91), SITE(68435))); })) ? made(SHAPE(186), {Value(6.6)}) : made(SHAPE(1311), {Value(0.1), Value((num(r4_53118) * 1.2))}))}; invoke(t103881, NM(440), SITE(68436), t103882, uint32_t(6)); }); });
}
return undefined;
}
// live 6082
Value w7525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53683 = c[0]; Value S44_53684 = c[1]; Value D11_53685 = c[2]; Value v_53686 = c[3]; 
Value t_53687 = get(v_53686, NM(174), SITE(69550)); Value V5_53688 = ({ const Value t105671 = self; ({ const Value t105672[] = {D11_53685}; invoke(t105671, NM(789), SITE(69551), t105672, uint32_t(1)); }); }); Value R6_53689 = TX(6479);
for (Walk t105673(listed({listed({Value((-74.0)), ({ const Value t105675[] = {t_53687}; call(G.water_156, undefined, t105675, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t105676[] = {t_53687, D11_53685}; call(G.fuel_157, undefined, t105676, uint32_t(2)); })})})); t105673.next();) { const Value t105674 = listOf(t105673.now()); Value m3_53690 = element(t105674, 0.0); Value f3_53691 = element(t105674, 1.0);
{
Value w_53692 = ({ const Value t105677[] = {Value((212.0 - (64.0 * num(({ const Value t105678[] = {f3_53691, Value((-0.02)), Value(1.02)}; call(G.clamp2_136, undefined, t105678, uint32_t(3)); })))))}; call(G.clk_137, undefined, t105677, uint32_t(1)); }); double c2_53693 = std::cos(num(w_53692)); double s2_53694 = std::sin(num(w_53692));
(void)({ const Value t105679 = p_53683; ({ const Value t105680[] = {R6_53689, Value(2.0), add(m3_53690, Value((c2_53693 * 59.0))), Value((s2_53694 * 59.0)), add(m3_53690, Value((c2_53693 * 51.0))), Value((s2_53694 * 51.0))}; invoke(t105679, NM(49), SITE(69552), t105680, uint32_t(6)); }); });
}
}
(void)({ const Value t105681 = p_53683; ({ const Value t105682[] = {get(v_53686, NM(38), SITE(69553)), Value((-74.0)), Value(27.0), Value(19.0), ({ const Value t105683 = v_53686; ({ const Value t105684[] = {TX(6471), TX(439)}; invoke(t105683, NM(190), SITE(69554), t105684, uint32_t(2)); }); }), made(SHAPE(1346), {Value(600.0), Value(26.0)})}; invoke(t105681, NM(39), SITE(69555), t105682, uint32_t(6)); }); });
(void)({ const Value t105685[] = {p_53683, get(v_53686, NM(1114), SITE(69556)), Value(74.0), Value(27.0), Value(17.0), TX(6471), Value(34.0)}; call(G.num2_173, undefined, t105685, uint32_t(7)); });
(void)({ const Value t105691 = listed({listed({TX(5832), ({ const Value t105686 = get(v_53686, NM(220), SITE(69557)); !truthy(t105686) ? t105686 : Value(!truthy(get(t_53687, NM(2542), SITE(69558)))); })}), listed({TX(5832), ({ const Value t105689 = ({ const Value t105687 = get(v_53686, NM(220), SITE(69559)); !truthy(t105687) ? t105687 : get(t_53687, NM(2542), SITE(69560)); }); !truthy(t105689) ? t105689 : Value(less(({ const Value t105688 = get(t_53687, NM(2710), SITE(69561)); truthy(t105688) ? t105688 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5556), ({ const Value t105690 = get(v_53686, NM(220), SITE(69562)); !truthy(t105690) ? t105690 : Value(!!truthy(get(t_53687, NM(2711), SITE(69563)))); })})}); ({ const Value t105692[] = {Value(function(w7526, "", 2, {p_53683}, 2))}; invoke(t105691, NM(21), SITE(69564), t105692, uint32_t(1)); }); });
for (Walk t105693(listed({listed({Value((-74.0)), ({ const Value t105695 = p_53683; ({ const Value t105696[] = {S44_53684, get(v_53686, NM(0), SITE(69565))}; invoke(t105695, NM(1506), SITE(69566), t105696, uint32_t(2)); }); })}), listed({Value(74.0), ({ const Value t105697 = p_53683; ({ const Value t105698[] = {V5_53688, Value(({ Value t105699 = get(v_53686, NM(1992), SITE(69567)); (num(t105699) * num(get(G.U_21, NM(152), SITE(69568)))); }))}; invoke(t105697, NM(1506), SITE(69569), t105698, uint32_t(2)); }); })})})); t105693.next();) { const Value t105694 = listOf(t105693.now()); Value m3_53698 = element(t105694, 0.0); Value w_53699 = element(t105694, 1.0);
{
(void)({ const Value t105700 = p_53683; ({ const Value t105701[] = {m3_53698, Value(0.0), w_53699, TX(5536), Value(55.0), Value(3.6), R6_53689, Value(0.0)}; invoke(t105700, NM(1516), SITE(69570), t105701, uint32_t(8)); }); });
(void)({ const Value t105702 = p_53683; ({ const Value t105703[] = {m3_53698, Value(0.0), Value(10.0), TX(5567)}; invoke(t105702, NM(349), SITE(69571), t105703, uint32_t(4)); }); });
(void)({ const Value t105704 = p_53683; ({ const Value t105705[] = {m3_53698, Value(0.0), Value(10.0), Value(0.9), TX(6480)}; invoke(t105704, NM(48), SITE(69572), t105705, uint32_t(5)); }); });
}
}
return undefined;
}
// back 6877
Value w7616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54055 = c[0]; Value S44_54056 = c[1]; 
(void)({ const Value t106829 = p_54055; ({ const Value t106830[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(4357), TX(5882), Value(1.4)}; invoke(t106829, NM(476), SITE(70333), t106830, uint32_t(8)); }); });
(void)({ const Value t106831 = p_54055; ({ const Value t106832[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(6679), TX(6680)}; invoke(t106831, NM(476), SITE(70334), t106832, uint32_t(7)); }); });
(void)({ const Value t106833 = self; ({ const Value t106834[] = {p_54055, S44_54056, Value(function(w7617, "", 1, {S44_54056}, 2))}; invoke(t106833, NM(275), SITE(70335), t106834, uint32_t(3)); }); });
(void)({ const Value t106835 = p_54055; ({ const Value t106836[] = {S44_54056, Value(104.0), Value(10.5), TX(6681), made(SHAPE(1378), {({ Obj* t106837 = object(2); copyInto(t106837, G.SQUARE_169); t106837->put(NM(174), Value(0.13)); Value{t106837}; }), TX(6634), Value(((({ Value t106838 = get(S44_54056, NM(130), SITE(70336)); (num(t106838) / num(get(S44_54056, NM(2769), SITE(70337)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t106835, NM(2748), SITE(70338), t106836, uint32_t(5)); }); });
(void)({ const Value t106839 = p_54055; ({ const Value t106840[] = {add(TX(5583), get(S44_54056, NM(2749), SITE(70339))), Value(0.0), Value((-23.0)), Value(7.8), TX(6682)}; invoke(t106839, NM(440), SITE(70340), t106840, uint32_t(5)); }); });
(void)({ const Value t106841 = p_54055; ({ const Value t106842[] = {TX(5493), Value((-123.0)), Value(74.0), Value(7.6), TX(6682), made(SHAPE(1379), {Value(0.0)})}; invoke(t106841, NM(440), SITE(70341), t106842, uint32_t(6)); }); });
(void)({ const Value t106843 = p_54055; ({ const Value t106844[] = {TX(5490), Value(18.0), Value(74.0), Value(7.6), TX(6682)}; invoke(t106843, NM(440), SITE(70342), t106844, uint32_t(5)); }); });
(void)({ const Value t106845 = p_54055; ({ const Value t106846[] = {TX(6683), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t106845, NM(49), SITE(70343), t106846, uint32_t(6)); }); });
return undefined;
}
// fits3 7388
double f7661(Value s3_54349, Value x_54339, double room9_54346) { Globals& G = *now_; 
(void)({ const Value t107564 = ({ const Value t107563[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t107563, uint32_t(2)); }); set(x_54339, NM(26), t107564, SITE(71173)); t107564; });
return Jmin(13.0, ((13.0 * room9_54346) / num(get(({ const Value t107565 = x_54339; ({ const Value t107566[] = {s3_54349}; invoke(t107565, NM(28), SITE(71174), t107566, uint32_t(1)); }); }), NM(29), SITE(71175)))));
}
// trip 8123
Value w7759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_54715 = ({ Value t108211 = get(self, NM(474), SITE(71749)); (num(t108211) * num(get(G.U_21, NM(152), SITE(71750)))); });
return ((w_54715 < 1000.0) ? ({ const Value t108212 = Value(w_54715); ({ const Value t108213[] = {Value(1.0)}; invoke(t108212, NM(437), SITE(71751), t108213, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_54715)))));
}
// shine 8241
Value w7768(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54765 = c[0]; Value glow4_54766 = c[1]; Value D11_54767 = c[2]; 
if (!less(glow4_54766, Value(0.02), 1)) {
return undefined;
}
Value l_54768 = ({ const Value t108372 = ({ const Value t108370 = get(self, NM(207), SITE(71900)); ({ const Value t108371[] = {Value(function(w7769, "", 1, {}, 2))}; invoke(t108370, NM(70), SITE(71901), t108371, uint32_t(1)); }); }); ({ const Value t108373[] = {Value(function(w7770, "", 1, {}, 2))}; invoke(t108372, NM(16), SITE(71902), t108373, uint32_t(1)); }); });
if (truthy(({ const Value t108374 = D11_54767; !truthy(t108374) ? t108374 : Value(!truthy(get(D11_54767, NM(150), SITE(71903)))); }))) {
(void)({ const Value t108375 = l_54768; ({ const Value t108376[] = {listed({get(D11_54767, NM(7), SITE(71904)), Value((-num(get(D11_54767, NM(8), SITE(71905))))), get(D11_54767, NM(61), SITE(71906)), ({ const Value t108385 = ({ const Value t108384 = ({ Value t108378; t108378 = ({ const Value t108379 = element(get(self, NM(207), SITE(71907)), 0.0); if (t108379.none()) goto L108377; get(t108379, NM(126), SITE(71908)); }); L108377: t108378; }); truthy(t108384) ? t108384 : ({ Value t108381; t108381 = ({ const Value t108383 = ({ const Value t108382 = element(get(self, NM(207), SITE(71909)), 0.0); if (t108382.none()) goto L108380; get(t108382, NM(2794), SITE(71910)); }); if (t108383.none()) goto L108380; element(t108383, 0.0); }); L108380: t108381; }); }); truthy(t108385) ? t108385 : TX(6611); })})}; invoke(t108375, NM(2), SITE(71911), t108376, uint32_t(1)); }); });
}
(void)({ const Value t108386 = x_54765; invoke(t108386, NM(35), SITE(71912), nullptr, uint32_t(0)); });
(void)({ const Value t108387 = TX(533); set(x_54765, NM(517), t108387, SITE(71913)); t108387; });
for (Walk t108388(l_54768); t108388.next();) { const Value t108389 = listOf(t108388.now()); Value X_54771 = element(t108389, 0.0); Value Y_54772 = element(t108389, 1.0); Value r4_54773 = element(t108389, 2.0); Value n3_54774 = element(t108389, 3.0);
{
Value q2_54775 = ({ const Value t108390[] = {n3_54774}; call(G.rgb_192, undefined, t108390, uint32_t(1)); }); Value y_54776 = add(Y_54772, Value((num(r4_54773) * 0.22))); double R6_54777 = (num(r4_54773) * 1.9); Value g_54778 = ({ const Value t108391 = x_54765; ({ const Value t108392[] = {X_54771, y_54776, Value((num(r4_54773) * 0.7)), X_54771, y_54776, Value(R6_54777)}; invoke(t108391, NM(44), SITE(71914), t108392, uint32_t(6)); }); });
for (Walk t108393(listed({listed({Value(0.0), Value(0.115)}), listed({Value(0.35), Value(0.072)}), listed({Value(0.7), Value(0.022)}), listed({Value(1.0), Value(0.0)})})); t108393.next();) { const Value t108394 = listOf(t108393.now()); Value at19_54779 = element(t108394, 0.0); Value a2_54780 = element(t108394, 1.0);
(void)({ const Value t108395 = g_54778; ({ const Value t108396[] = {at19_54779, ({ const Value t108397[] = {q2_54775, Value((num(a2_54780) * num(glow4_54766)))}; call(G.css_193, undefined, t108397, uint32_t(2)); })}; invoke(t108395, NM(45), SITE(71915), t108396, uint32_t(2)); }); });
}
(void)({ const Value t108398 = x_54765; invoke(t108398, NM(35), SITE(71916), nullptr, uint32_t(0)); });
(void)({ const Value t108399 = x_54765; invoke(t108399, NM(119), SITE(71917), nullptr, uint32_t(0)); });
(void)({ const Value t108400 = x_54765; ({ const Value t108401[] = {Value((num(X_54771) - R6_54777)), Value((num(Y_54772) - (num(r4_54773) * 1.36))), Value((2.0 * R6_54777)), Value((num(r4_54773) * 3.6))}; invoke(t108400, NM(120), SITE(71918), t108401, uint32_t(4)); }); });
(void)({ const Value t108402 = x_54765; invoke(t108402, NM(121), SITE(71919), nullptr, uint32_t(0)); });
(void)({ const Value t108403 = g_54778; set(x_54765, NM(27), t108403, SITE(71920)); t108403; });
(void)({ const Value t108404 = x_54765; invoke(t108404, NM(119), SITE(71921), nullptr, uint32_t(0)); });
(void)({ const Value t108405 = x_54765; ({ const Value t108406[] = {X_54771, y_54776, Value(R6_54777), Value(0.0), Value(G.TAU3_187)}; invoke(t108405, NM(275), SITE(71922), t108406, uint32_t(5)); }); });
(void)({ const Value t108407 = x_54765; invoke(t108407, NM(204), SITE(71923), nullptr, uint32_t(0)); });
(void)({ const Value t108408 = x_54765; invoke(t108408, NM(40), SITE(71924), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t108409 = x_54765; invoke(t108409, NM(40), SITE(71925), nullptr, uint32_t(0)); });
return undefined;
}
// needle 8463
Value w7794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54960 = c[0]; Value c2_54961 = c[1]; Value col_54962 = c[2]; Value a2_54963 = c[3]; 
Value x_54964 = get(p_54960, NM(7), SITE(72289)); Value r4_54965 = get(c2_54961, NM(61), SITE(72290)); Value X_54966 = ({ Value t108807 = get(c2_54961, NM(7), SITE(72291)); add(t108807, element(get(c2_54961, NM(442), SITE(72292)), 0.0)); }); Value Y_54967 = ({ Value t108808 = get(c2_54961, NM(560), SITE(72293)); add(t108808, element(get(c2_54961, NM(442), SITE(72294)), 1.0)); }); double L5_54968 = (truthy(get(c2_54961, NM(2190), SITE(72297))) ? (num(r4_54965) * (equal(get(c2_54961, NM(2806), SITE(72295)), TX(1389)) ? 0.84 : 0.87)) : (num(r4_54965) * num(({ const Value t108809 = get(c2_54961, NM(2803), SITE(72296)); truthy(t108809) ? t108809 : Value(0.74); })))); double T6_54969 = (equal(get(c2_54961, NM(350), SITE(72298)), Value(0.0)) ? 0.0 : (num(r4_54965) * 0.1)); double w_54970 = ({ double t108810 = (truthy(get(c2_54961, NM(2190), SITE(72300))) ? (num(r4_54965) * (equal(get(c2_54961, NM(2806), SITE(72299)), TX(1389)) ? 0.036 : 0.062)) : (num(r4_54965) * 0.085)); Jmax(t108810, (1.2 / num(get(p_54960, NM(2788), SITE(72301))))); }); double h4_54971 = (w_54970 / 2.0);
(void)({ const Value t108811 = x_54964; invoke(t108811, NM(35), SITE(72302), nullptr, uint32_t(0)); });
(void)({ const Value t108812 = x_54964; ({ const Value t108813[] = {X_54966, Y_54967}; invoke(t108812, NM(187), SITE(72303), t108813, uint32_t(2)); }); });
(void)({ const Value t108814 = x_54964; ({ const Value t108815[] = {a2_54963}; invoke(t108814, NM(279), SITE(72304), t108815, uint32_t(1)); }); });
(void)({ const Value t108816 = x_54964; invoke(t108816, NM(119), SITE(72305), nullptr, uint32_t(0)); });
if (equal(get(c2_54961, NM(2806), SITE(72306)), TX(1389))) {
(void)({ const Value t108817 = x_54964; ({ const Value t108818[] = {Value((-T6_54969)), Value((-h4_54971)), Value((L5_54968 + T6_54969)), Value(w_54970)}; invoke(t108817, NM(120), SITE(72307), t108818, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t108819 = equal(get(c2_54961, NM(2806), SITE(72308)), TX(5612)); !t108819 ? Value(t108819) : get(c2_54961, NM(2190), SITE(72309)); }))) {
{
(void)({ const Value t108820 = x_54964; ({ const Value t108821[] = {Value((-T6_54969)), Value((-h4_54971))}; invoke(t108820, NM(326), SITE(72310), t108821, uint32_t(2)); }); });
(void)({ const Value t108822 = x_54964; ({ const Value t108823[] = {Value((L5_54968 * 0.58)), Value(((-h4_54971) * 0.45))}; invoke(t108822, NM(276), SITE(72311), t108823, uint32_t(2)); }); });
(void)({ const Value t108824 = x_54964; ({ const Value t108825[] = {Value((L5_54968 * 0.68)), Value(((-h4_54971) * 1.5))}; invoke(t108824, NM(276), SITE(72312), t108825, uint32_t(2)); }); });
(void)({ const Value t108826 = x_54964; ({ const Value t108827[] = {Value(L5_54968), Value(0.0)}; invoke(t108826, NM(276), SITE(72313), t108827, uint32_t(2)); }); });
(void)({ const Value t108828 = x_54964; ({ const Value t108829[] = {Value((L5_54968 * 0.68)), Value((h4_54971 * 1.5))}; invoke(t108828, NM(276), SITE(72314), t108829, uint32_t(2)); }); });
(void)({ const Value t108830 = x_54964; ({ const Value t108831[] = {Value((L5_54968 * 0.58)), Value((h4_54971 * 0.45))}; invoke(t108830, NM(276), SITE(72315), t108831, uint32_t(2)); }); });
(void)({ const Value t108832 = x_54964; ({ const Value t108833[] = {Value((-T6_54969)), Value(h4_54971)}; invoke(t108832, NM(276), SITE(72316), t108833, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t108834 = x_54964; ({ const Value t108835[] = {Value((-T6_54969)), Value((-h4_54971))}; invoke(t108834, NM(326), SITE(72317), t108835, uint32_t(2)); }); });
(void)({ const Value t108836 = x_54964; ({ const Value t108837[] = {Value(L5_54968), Value(((-h4_54971) * 0.42))}; invoke(t108836, NM(276), SITE(72318), t108837, uint32_t(2)); }); });
(void)({ const Value t108838 = x_54964; ({ const Value t108839[] = {Value(L5_54968), Value((h4_54971 * 0.42))}; invoke(t108838, NM(276), SITE(72319), t108839, uint32_t(2)); }); });
(void)({ const Value t108840 = x_54964; ({ const Value t108841[] = {Value((-T6_54969)), Value(h4_54971)}; invoke(t108840, NM(276), SITE(72320), t108841, uint32_t(2)); }); });
}
}
}
(void)({ const Value t108842 = x_54964; invoke(t108842, NM(277), SITE(72321), nullptr, uint32_t(0)); });
(void)({ const Value t108843 = col_54962; set(x_54964, NM(27), t108843, SITE(72322)); t108843; });
(void)({ const Value t108844 = x_54964; invoke(t108844, NM(204), SITE(72323), nullptr, uint32_t(0)); });
(void)({ const Value t108845 = x_54964; invoke(t108845, NM(40), SITE(72324), nullptr, uint32_t(0)); });
return undefined;
}
// push 8691
Value w7827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55049 = c[0]; 
(void)({ const Value t109135 = get(self, NM(855), SITE(72628)); ({ const Value t109136[] = {({ Obj* t109137 = object(3); t109137->put(NM(495), Value(({ const Value t109138 = self; const Value t109140 = get(t109138, NM(126), SITE(72629)); const double t109141 = (num(t109140) + 1.0); set(t109138, NM(126), Value(t109141), SITE(72630)); t109141; }))); t109137->put(NM(174), ({ const Value t109142 = global(NM(768), SITE(72631)); invoke(t109142, NM(219), SITE(72632), nullptr, uint32_t(0)); })); copyInto(t109137, o_55049); Value{t109137}; })}; invoke(t109135, NM(2), SITE(72633), t109136, uint32_t(1)); }); });
if (({ Value t109143 = lengthOf(get(self, NM(855), SITE(72634)), SITE(72635)); less(t109143, Value(G.MOST_241), 1); })) {
(void)({ const Value t109144 = get(self, NM(855), SITE(72636)); ({ const Value t109145[] = {Value(0.0), Value(({ Value t109146 = lengthOf(get(self, NM(855), SITE(72637)), SITE(72638)); (num(t109146) - G.MOST_241); }))}; invoke(t109144, NM(526), SITE(72639), t109145, uint32_t(2)); }); });
}
return undefined;
}
// parts2 8912
Value w7854(const Call& c) { Globals& G = *now_; (void)c;     Value A3_55130 = c[0]; Value s2_55131 = c[1]; Value key7_55132 = c[2]; 
if (!truthy(A3_55130)) {
return G.START_252;
}
Value M7_55133 = get(A3_55130, NM(173), SITE(72922)); Value sky3_55134 = get(M7_55133, NM(602), SITE(72923)); double land2_55135 = ({ double t109424 = (0.67 * num(({ const Value t109422[] = {get(M7_55133, NM(450), SITE(72924)), Value((num(s2_55131) - 30.0)), add(s2_55131, Value(700.0)), Value(100.0)}; call(G.span_256, undefined, t109422, uint32_t(4)); }))); (t109424 + (0.33 * num(({ const Value t109423[] = {get(M7_55133, NM(53), SITE(72925)), Value((num(s2_55131) - 30.0)), add(s2_55131, Value(700.0)), Value(200.0)}; call(G.span_256, undefined, t109423, uint32_t(4)); })))); }); bool up6_55136 = less(get(M7_55133, NM(1974), SITE(72926)), Value(0.0), 1);
Value v_55137 = listed({Value((equal(get(M7_55133, NM(2865), SITE(72927)), null) ? 0.0 : 1.0)), Value((up6_55136 ? land2_55135 : 0.0)), (up6_55136 ? ({ const Value t109425[] = {get(M7_55133, NM(450), SITE(72928)), Value((num(s2_55131) - 30.0)), add(s2_55131, Value(260.0)), Value(100.0), G.built_257}; call(G.span_256, undefined, t109425, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky3_55134) ? 0.0 : (truthy(element(get(sky3_55134, NM(152), SITE(72930)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t109426 = get(sky3_55134, NM(2866), SITE(72929)); truthy(t109426) ? t109426 : Value(0.0); })))))), Value((truthy(({ Value t109428; t109428 = ({ const Value t109431 = ({ const Value t109429 = get(M7_55133, NM(1512), SITE(72931)); ({ const Value t109430[] = {key7_55132}; invoke(t109429, NM(75), SITE(72932), t109430, uint32_t(1)); }); }); if (t109431.none()) goto L109427; get(t109431, NM(798), SITE(72933)); }); L109427: t109428; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_55130, NM(4), SITE(72934)), NM(482), SITE(72935)))) {
return ({ const Value t109432 = G.WORDS_251; ({ const Value t109433[] = {Value(function(w7855, "", 2, {v_55137}, 2))}; invoke(t109432, NM(16), SITE(72936), t109433, uint32_t(1)); }); });
}
return ({ const Value t109434 = G.WORDS_251; ({ const Value t109435[] = {Value(function(w7856, "", 2, {v_55137}, 2))}; invoke(t109434, NM(16), SITE(72937), t109435, uint32_t(1)); }); });
}
// function 9387
Value w7888(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55272 = c[0]; Value i_55273 = c[1]; 
Value way4_55274 = (less(({ const Value t109707[] = {q2_55272}; call(G.turnOf_282, undefined, t109707, uint32_t(1)); }), Value(0.0), 1) ? ({ const Value t109706 = ({ const Value t109705 = q2_55272; invoke(t109705, NM(74), SITE(73077), nullptr, uint32_t(0)); }); invoke(t109706, NM(59), SITE(73078), nullptr, uint32_t(0)); }) : q2_55272);
return (truthy(i_55273) ? ({ Arr* t109708 = array(2); t109708->push(G.GAP_281); spread(t109708, way4_55274); Value{t109708}; }) : way4_55274);
}
// zOf 9536
Value w7893(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55296 = c[0]; Value at19_55297 = c[1]; Value dir_55298 = c[2]; 
return (less(dir_55298, Value(0.0), 1) ? Value(({ double t109728 = G.OURS_289; (t109728 + (G.LANE_288 * num(at19_55297))); })) : ({ Value t109731 = ({ const Value t109729[] = {q2_55296}; call(G.base_295, undefined, t109729, uint32_t(1)); }); add(t109731, Value(({ double t109730 = G.LANE_288; (t109730 * ((-num(at19_55297)) - 1.0)); }))); }));
}
// reset 9747
Value w7916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109860 = null; set(self, NM(2593), t109860, SITE(73176)); t109860; });
return undefined;
}
// built 11107
Value w8049(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56171 = c[0]; 
(void)({ const Value t111239 = K2_56171; ({ const Value t111240[] = {listed({Value(54.0), Value(55.0), Value(12.0)}), listed({Value(266.0), Value(0.0), Value(10.0)})}; invoke(t111239, NM(1854), SITE(74070), t111240, uint32_t(2)); }); });
(void)({ const Value t111241[] = {K2_56171, Value(112.0), Value(24.0), Value(0.0), Value(10.0)}; call(G.roll_435, undefined, t111241, uint32_t(5)); });
(void)({ const Value t111242[] = {Value(function(w8050, "", 1, {K2_56171}, 2))}; call(G.both_434, undefined, t111242, uint32_t(1)); });
Value arc2_56172 = Value(array()); double R6_56173 = 28.0;
{ double i_56175 = 0.0;
for (; (i_56175 <= 6.0); (i_56175 = (i_56175 + 1.0))) {
{
double a2_56176 = (((15.0 + (i_56175 * 26.0)) * M_PI) / 180.0);
(void)({ const Value t111244 = arc2_56172; ({ const Value t111245[] = {listed({Value((112.0 + (R6_56173 * std::cos(a2_56176)))), listed({listed({Value((-7.5)), Value((24.0 + (R6_56173 * std::sin(a2_56176))))}), listed({Value(7.5), Value((24.0 + (R6_56173 * std::sin(a2_56176))))})})})}; invoke(t111244, NM(2), SITE(74071), t111245, uint32_t(1)); }); });
}
} }
(void)({ const Value t111246[] = {K2_56171, arc2_56172, TX(120), listed({Value(112.0), Value(24.0)})}; call(G.skin_436, undefined, t111246, uint32_t(4)); });
(void)({ const Value t111247 = K2_56171; ({ const Value t111248[] = {listed({listed({Value(104.0), Value(50.0), Value(0.0), Value(7.0), Value(15.0)}), listed({Value(103.0), Value(60.0), Value(0.0), Value(9.0), Value(25.0)}), listed({Value(98.0), Value(78.0), Value(0.0), Value(10.0), Value(41.0)}), listed({Value(90.0), Value(98.0), Value(0.0), Value(8.0), Value(55.0)}), listed({Value(87.0), Value(103.0), Value(0.0), Value(5.0), Value(55.0)})}), TX(120), Value(16.0), Value(1.0), Value(0.3)}; invoke(t111247, NM(570), SITE(74072), t111248, uint32_t(5)); }); });
(void)({ const Value t111249 = K2_56171; ({ const Value t111250[] = {listed({listed({Value(108.0), Value(82.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(117.0), Value(82.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_417, Value(14.0), Value(1.0), Value(0.1)}; invoke(t111249, NM(570), SITE(74073), t111250, uint32_t(5)); }); });
(void)({ const Value t111251 = K2_56171; ({ const Value t111252[] = {listed({listed({Value(118.4), Value(74.0), Value((-8.0))}), listed({Value(118.4), Value(74.0), Value(8.0)}), listed({Value(118.4), Value(90.0), Value(8.0)}), listed({Value(118.4), Value(90.0), Value((-8.0))})}), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t111251, NM(1962), SITE(74074), t111252, uint32_t(3)); }); });
(void)({ const Value t111253[] = {Value(function(w8051, "", 1, {K2_56171}, 2))}; call(G.both_434, undefined, t111253, uint32_t(1)); });
(void)({ const Value t111254[] = {Value(function(w8052, "", 1, {K2_56171}, 2))}; call(G.both_434, undefined, t111254, uint32_t(1)); });
(void)({ const Value t111255[] = {K2_56171, listed({Value(89.0), Value(104.0), Value((-53.0))}), listed({Value(89.0), Value(104.0), Value(53.0)}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t111255, uint32_t(5)); });
(void)({ const Value t111256[] = {K2_56171, listed({Value(71.0), Value(178.0), Value((-55.0))}), listed({Value(71.0), Value(178.0), Value(55.0)}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t111256, uint32_t(5)); });
(void)({ const Value t111257[] = {K2_56171, Value((-146.0)), Value(30.0), Value((-58.0)), Value(92.0), Value(37.0), Value(58.0), G.FLOOR_422}; call(G.box2_432, undefined, t111257, uint32_t(8)); });
(void)({ const Value t111258[] = {Value(function(w8053, "", 1, {K2_56171}, 2))}; call(G.both_434, undefined, t111258, uint32_t(1)); });
(void)({ const Value t111259[] = {Value(function(w8054, "", 1, {K2_56171}, 2))}; call(G.both_434, undefined, t111259, uint32_t(1)); });
(void)({ const Value t111260[] = {K2_56171, Value((-146.0)), Value(38.0), Value((-60.0)), Value((-141.0)), Value(98.0), Value(60.0), TX(120)}; call(G.box2_432, undefined, t111260, uint32_t(8)); });
(void)({ const Value t111261 = K2_56171; ({ const Value t111262[] = {listed({listed({Value((-146.6)), Value(39.0), Value((-66.0))}), listed({Value((-146.6)), Value(39.0), Value(66.0)}), listed({Value((-146.6)), Value(98.0), Value(66.0)}), listed({Value((-146.6)), Value(98.0), Value((-66.0))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111261, NM(1962), SITE(74075), t111262, uint32_t(3)); }); });
(void)({ const Value t111263 = K2_56171; ({ const Value t111264[] = {listed({listed({Value((-68.0)), Value(66.0), Value((-58.0)), Value(6.0), Value(23.0)}), listed({Value((-68.0)), Value(66.0), Value(58.0), Value(6.0), Value(23.0)})}), G.RED4_420, Value(10.0), Value(1.0), Value(0.1)}; invoke(t111263, NM(570), SITE(74076), t111264, uint32_t(5)); }); });
(void)({ const Value t111265 = K2_56171; ({ const Value t111266[] = {listed({listed({Value((-100.0)), Value(72.0), Value(0.0), Value(6.0), Value(57.0)}), listed({Value((-106.0)), Value(120.0), Value(0.0), Value(5.0), Value(57.0)})}), G.RED4_420, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111265, NM(570), SITE(74077), t111266, uint32_t(5)); }); });
(void)({ const Value t111267[] = {K2_56171, Value((-98.0)), Value(38.0), Value((-58.0)), Value((-52.0)), Value(62.0), Value(58.0), G.DARK3_418}; call(G.box2_432, undefined, t111267, uint32_t(8)); });
(void)({ const Value t111268[] = {K2_56171, Value(18.0), Value(37.0), Value((-13.0)), Value(48.0), Value(66.0), Value(13.0), G.DARK3_418}; call(G.box2_432, undefined, t111268, uint32_t(8)); });
(void)({ const Value t111269 = K2_56171; ({ const Value t111270[] = {listed({listed({Value(14.0), Value(72.0), Value(0.0), Value(5.0), Value(18.0)}), listed({Value(52.0), Value(72.0), Value(0.0), Value(5.0), Value(17.0)})}), G.RED4_420, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111269, NM(570), SITE(74078), t111270, uint32_t(5)); }); });
(void)({ const Value t111271[] = {K2_56171, listed({Value(97.0), Value(80.0), Value(0.0)}), listed({Value(86.0), Value(104.0), Value(0.0)}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111271, uint32_t(5)); });
(void)({ const Value t111272[] = {K2_56171, listed({Value(82.0), Value(104.0), Value((-33.0))}), listed({Value(82.0), Value(104.0), Value(33.0)}), Value(1.7), G.DARK3_418}; call(G.rod_433, undefined, t111272, uint32_t(5)); });
(void)({ const Value t111273[] = {K2_56171, listed({Value((-150.0)), Value(34.0), Value((-60.0))}), listed({Value((-150.0)), Value(34.0), Value(60.0)}), Value(3.0), G.CHROME_417, Value(8.0)}; call(G.rod_433, undefined, t111273, uint32_t(6)); });
(void)({ const Value t111274[] = {K2_56171, Value((-152.0)), Value(86.0), Value(182.0), Value(65.0), Value(13.0), TX(120), Value(9.0), G.GOLD2_421}; call(G.roof_437, undefined, t111274, uint32_t(9)); });
(void)({ const Value t111275[] = {K2_56171, Value(58.0), Value(194.0), Value((-21.0)), Value(64.0), Value(207.0), Value(21.0), TX(6921)}; call(G.box2_432, undefined, t111275, uint32_t(8)); });
return undefined;
}
// lid 12041
Value w8139(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56414 = c[0]; 
(void)({ const Value t112094[] = {P15_56414, G.PATOKA_485, ({ const Value t112095 = get(get(P15_56414, NM(171), SITE(74318)), NM(813), SITE(74319)); truthy(t112095) ? t112095 : TX(718); })}; call(G.livery_478, undefined, t112094, uint32_t(3)); });
(void)({ const Value t112096 = P15_56414; ({ const Value t112097[] = {({ const Value t112098[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t112098, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t112096, NM(127), SITE(74320), t112097, uint32_t(4)); }); });
return undefined;
}
// bigear 12127
Value w8146(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56439 = c[0]; Value x_56440 = c[1]; Value y_56441 = c[2]; Value w_56442 = c[3]; Value h4_56443 = c[4]; Value back6_56444 = c[5]; Value t112153 = c[6]; if (t112153.undef()) t112153 = Value(6.0); Value arm3_56445 = t112153; 
(void)({ const Value t112154 = P15_56439; ({ const Value t112155[] = {glue({TX(89), Value((num(x_56440) - 6.0)), TX(1), add(y_56441, Value((num(h4_56443) * 0.42))), TX(69), add(add(x_56440, arm3_56445), Value(3.0)), TX(1), add(y_56441, Value((num(h4_56443) * 0.42)))}), Value(2.6), TX(119), Value(1.0)}; invoke(t112154, NM(128), SITE(74341), t112155, uint32_t(4)); }); });
(void)({ const Value t112156 = P15_56439; ({ const Value t112157[] = {glue({TX(89), Value((num(x_56440) - 6.0)), TX(1), Value((num(y_56441) - (num(h4_56443) * 0.42))), TX(69), add(add(x_56440, arm3_56445), Value(3.0)), TX(1), Value((num(y_56441) - (num(h4_56443) * 0.4)))}), Value(2.2), TX(119), Value(1.0)}; invoke(t112156, NM(128), SITE(74342), t112157, uint32_t(4)); }); });
Value d_56446 = ({ const Value t112158[] = {add(x_56440, arm3_56445), Value((num(y_56441) - (num(h4_56443) / 2.0))), add(add(x_56440, arm3_56445), w_56442), add(y_56441, Value((num(h4_56443) / 2.0))), Value(4.0)}; call(G.bx3_445, undefined, t112158, uint32_t(5)); });
(void)({ const Value t112159 = P15_56439; ({ const Value t112160[] = {d_56446, TX(119)}; invoke(t112159, NM(129), SITE(74343), t112160, uint32_t(2)); }); });
if (truthy(back6_56444)) {
{
(void)({ const Value t112161 = P15_56439; ({ const Value t112162[] = {({ const Value t112163[] = {add(add(x_56440, arm3_56445), Value(2.0)), Value((num(y_56441) - (num(h4_56443) * 0.12))), Value((num(add(add(x_56440, arm3_56445), w_56442)) - 2.0)), Value((num(add(y_56441, Value((num(h4_56443) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx3_445, undefined, t112163, uint32_t(5)); }), Value((num(y_56441) - (num(h4_56443) * 0.12))), add(y_56441, Value((num(h4_56443) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t112161, NM(135), SITE(74344), t112162, uint32_t(4)); }); });
(void)({ const Value t112164 = P15_56439; ({ const Value t112165[] = {({ const Value t112166[] = {add(add(x_56440, arm3_56445), Value(2.0)), Value(((num(y_56441) - (num(h4_56443) / 2.0)) + 2.4)), Value((num(add(add(x_56440, arm3_56445), w_56442)) - 2.0)), Value((num(y_56441) - (num(h4_56443) * 0.16))), Value(2.0)}; call(G.bx3_445, undefined, t112166, uint32_t(5)); }), Value((num(y_56441) - (num(h4_56443) / 2.0))), Value((num(y_56441) - (num(h4_56443) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t112164, NM(135), SITE(74345), t112165, uint32_t(4)); }); });
}
} else {
(void)({ const Value t112167 = P15_56439; ({ const Value t112168[] = {d_56446, Value((num(y_56441) - (num(h4_56443) / 2.0))), add(y_56441, Value((num(h4_56443) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t112167, NM(135), SITE(74346), t112168, uint32_t(4)); }); });
}
return undefined;
}
// back 13870
Value w8271(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56725 = c[0]; 
(void)({ const Value t113985 = P15_56725; ({ const Value t113986[] = {({ const Value t113987[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx3_445, undefined, t113987, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t113985, NM(116), SITE(74849), t113986, uint32_t(2)); }); });
(void)({ const Value t113988 = P15_56725; ({ const Value t113989[] = {({ const Value t113990[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx3_445, undefined, t113990, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t113988, NM(117), SITE(74850), t113989, uint32_t(4)); }); });
for (Walk t113991(listed({Value(40.0), Value(78.0)})); t113991.next();) { Value x_56726 = t113991.now();
(void)({ const Value t113992 = P15_56725; ({ const Value t113993[] = {glue({TX(89), x_56726, TX(7084), x_56726, TX(7085)}), Value(0.8), TX(123), Value(0.4)}; invoke(t113992, NM(128), SITE(74851), t113993, uint32_t(4)); }); });
}
(void)({ const Value t113994 = P15_56725; ({ const Value t113995[] = {({ const Value t113996[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov3_446, undefined, t113996, uint32_t(4)); }), TX(129)}; invoke(t113994, NM(116), SITE(74852), t113995, uint32_t(2)); }); });
(void)({ const Value t113997 = P15_56725; ({ const Value t113998[] = {({ const Value t113999[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx3_445, undefined, t113999, uint32_t(4)); }), TX(70)}; invoke(t113997, NM(116), SITE(74853), t113998, uint32_t(2)); }); });
(void)({ const Value t114000 = P15_56725; ({ const Value t114001[] = {({ const Value t114002[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov3_446, undefined, t114002, uint32_t(3)); }), TX(119)}; invoke(t114000, NM(129), SITE(74854), t114001, uint32_t(2)); }); });
(void)f131(P15_56725, 96.0, made(SHAPE(9), {Value(0.0)}));
(void)({ const Value t114003 = P15_56725; ({ const Value t114004[] = {TX(7086), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t114003, NM(117), SITE(74855), t114004, uint32_t(4)); }); });
(void)({ const Value t114005 = P15_56725; ({ const Value t114006[] = {TX(7087), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t114005, NM(117), SITE(74856), t114006, uint32_t(4)); }); });
(void)({ const Value t114007[] = {P15_56725, Value(104.0), Value(364.0)}; call(G.tops_524, undefined, t114007, uint32_t(3)); });
return undefined;
}
// first 13992
Value w8280(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56744 = c[0]; Value back6_56745 = c[1]; 
if (truthy(back6_56745)) {
{
Value c2_56746 = ({ const Value t114118[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx3_445, undefined, t114118, uint32_t(5)); });
(void)({ const Value t114119 = P15_56744; ({ const Value t114120[] = {c2_56746, TX(165)}; invoke(t114119, NM(116), SITE(74892), t114120, uint32_t(2)); }); });
(void)({ const Value t114121 = P15_56744; ({ const Value t114122[] = {c2_56746, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114121, NM(127), SITE(74893), t114122, uint32_t(4)); }); });
(void)({ const Value t114123[] = {P15_56744, ({ const Value t114124[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx3_445, undefined, t114124, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one_488, undefined, t114123, uint32_t(5)); });
Value b_56747 = ({ const Value t114125[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx3_445, undefined, t114125, uint32_t(5)); });
(void)({ const Value t114126 = P15_56744; ({ const Value t114127[] = {b_56747, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t114126, NM(116), SITE(74894), t114127, uint32_t(2)); }); });
(void)({ const Value t114128 = P15_56744; ({ const Value t114129[] = {b_56747, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t114128, NM(127), SITE(74895), t114129, uint32_t(4)); }); });
}
}
for (Walk t114130(listed({Value(60.0)})); t114130.next();) { Value x_56748 = t114130.now();
{
(void)({ const Value t114131 = P15_56744; ({ const Value t114132[] = {({ const Value t114133[] = {Value((num(x_56748) - 7.0)), Value(296.0), add(x_56748, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx3_445, undefined, t114133, uint32_t(5)); }), TX(119)}; invoke(t114131, NM(129), SITE(74896), t114132, uint32_t(2)); }); });
(void)({ const Value t114134 = P15_56744; ({ const Value t114135[] = {({ const Value t114136[] = {Value((num(x_56748) - 6.0)), Value(301.0), add(x_56748, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx3_445, undefined, t114136, uint32_t(5)); }), TX(149)}; invoke(t114134, NM(129), SITE(74897), t114135, uint32_t(2)); }); });
(void)({ const Value t114137 = P15_56744; ({ const Value t114138[] = {({ const Value t114139[] = {Value((num(x_56748) - 6.0)), Value(301.0), add(x_56748, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx3_445, undefined, t114139, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t114137, NM(135), SITE(74898), t114138, uint32_t(4)); }); });
}
}
if (!truthy(back6_56745)) {
(void)({ const Value t114140 = P15_56744; ({ const Value t114141[] = {({ const Value t114142[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx3_445, undefined, t114142, uint32_t(4)); }), TX(120)}; invoke(t114140, NM(116), SITE(74899), t114141, uint32_t(2)); }); });
}
return undefined;
}
// nose 14079
Value w8285(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56769 = c[0]; 
(void)f130(P15_56769, made(SHAPE(1428), {Value(118.0), Value(50.0), Value(276.0), TX(9), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(152), listed({Value(50.0), Value(88.0), TX(116)}), Value(function(w8286, "lamps", 1, {}, 0)), TX(53), Value(1.0)}));
(void)({ const Value t114243 = P15_56769; ({ const Value t114244[] = {({ const Value t114245[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx3_445, undefined, t114245, uint32_t(5)); }), TX(165)}; invoke(t114243, NM(116), SITE(74933), t114244, uint32_t(2)); }); });
(void)({ const Value t114246 = P15_56769; ({ const Value t114247[] = {({ const Value t114248[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx3_445, undefined, t114248, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t114246, NM(127), SITE(74934), t114247, uint32_t(4)); }); });
(void)({ const Value t114249 = P15_56769; ({ const Value t114250[] = {({ const Value t114251[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx3_445, undefined, t114251, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t114249, NM(116), SITE(74935), t114250, uint32_t(2)); }); });
{ double x_56772 = 12.0;
for (; (x_56772 < 96.0); (void)(x_56772 = (x_56772 + 21.0))) {
(void)({ const Value t114253 = P15_56769; ({ const Value t114254[] = {({ const Value t114255[] = {Value(x_56772), Value(308.0), Value(3.0)}; call(G.ov3_446, undefined, t114255, uint32_t(3)); }), (truthy(Jmod(x_56772, 2.0)) ? TX(149) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t114253, NM(129), SITE(74936), t114254, uint32_t(2)); }); });
} }
(void)({ const Value t114256 = P15_56769; ({ const Value t114257[] = {({ const Value t114258[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx3_445, undefined, t114258, uint32_t(5)); }), TX(165), Value(0.9)}; invoke(t114256, NM(116), SITE(74937), t114257, uint32_t(3)); }); });
return undefined;
}
// back 14409
Value w8309(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56837 = c[0]; 
(void)f117(P15_56837, 123.0, 118.0, 402.0, made(SHAPE(1434), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t114546 = P15_56837; ({ const Value t114547[] = {({ const Value t114548[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx3_445, undefined, t114548, uint32_t(4)); }), TX(128)}; invoke(t114546, NM(129), SITE(75032), t114547, uint32_t(2)); }); });
(void)f134(P15_56837, Value(112.0), MISSING);
(void)({ const Value t114549[] = {P15_56837, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_534, undefined, t114549, uint32_t(4)); });
for (Walk t114550(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t114550.next();) { Value x_56838 = t114550.now();
(void)({ const Value t114551 = P15_56837; ({ const Value t114552[] = {({ const Value t114553[] = {Value((num(x_56838) - 4.0)), Value(406.0), add(x_56838, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx3_445, undefined, t114553, uint32_t(5)); }), TX(59)}; invoke(t114551, NM(116), SITE(75033), t114552, uint32_t(2)); }); });
}
(void)({ const Value t114554[] = {P15_56837, Value(122.0), Value(406.0)}; call(G.tops_524, undefined, t114554, uint32_t(3)); });
return undefined;
}
// first 14438
Value w8313(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56843 = c[0]; 
(void)({ const Value t114593[] = {P15_56843, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_536, undefined, t114593, uint32_t(4)); });
return undefined;
}
// lid 15548
Value w8390(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57071 = c[0]; 
(void)({ const Value t116013 = P15_57071; ({ const Value t116014[] = {({ const Value t116015[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx3_445, undefined, t116015, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116013, NM(116), SITE(75572), t116014, uint32_t(3)); }); });
return undefined;
}
// back 15862
Value w8420(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57139 = c[0]; 
(void)({ const Value t116325[] = {P15_57139, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_569, undefined, t116325, uint32_t(5)); });
(void)({ const Value t116326 = P15_57139; ({ const Value t116327[] = {TX(7235), Value(1.6), TX(281), Value(0.9)}; invoke(t116326, NM(117), SITE(75663), t116327, uint32_t(4)); }); });
(void)({ const Value t116328[] = {P15_57139, ({ const Value t116329[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t116329, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one_488, undefined, t116328, uint32_t(5)); });
(void)({ const Value t116330 = P15_57139; ({ const Value t116331[] = {({ const Value t116332[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx3_445, undefined, t116332, uint32_t(5)); }), Value(0.8), TX(123), Value(0.7)}; invoke(t116330, NM(117), SITE(75664), t116331, uint32_t(4)); }); });
(void)({ const Value t116333[] = {P15_57139, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents_508, undefined, t116333, uint32_t(6)); });
(void)({ const Value t116334[] = {P15_57139, TX(60), ({ const Value t116335[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx3_445, undefined, t116335, uint32_t(5)); })}; call(G.strip_564, undefined, t116334, uint32_t(3)); });
(void)({ const Value t116336[] = {P15_57139, TX(143), ({ const Value t116337[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx3_445, undefined, t116337, uint32_t(5)); })}; call(G.strip_564, undefined, t116336, uint32_t(3)); });
(void)({ const Value t116338 = P15_57139; ({ const Value t116339[] = {TX(287), ({ const Value t116340[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx3_445, undefined, t116340, uint32_t(5)); })}; invoke(t116338, NM(133), SITE(75665), t116339, uint32_t(2)); }); });
(void)({ const Value t116341[] = {P15_57139, Value(66.0), Value(100.0), TX(129), Value(125.0), Value(118.0)}; call(G.bump_7256, undefined, t116341, uint32_t(6)); });
(void)({ const Value t116342 = P15_57139; ({ const Value t116343[] = {TX(144), ({ const Value t116344[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx3_445, undefined, t116344, uint32_t(5)); })}; invoke(t116342, NM(133), SITE(75666), t116343, uint32_t(2)); }); });
(void)({ const Value t116345 = P15_57139; ({ const Value t116346[] = {({ const Value t116347[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx3_445, undefined, t116347, uint32_t(4)); }), TX(119)}; invoke(t116345, NM(129), SITE(75667), t116346, uint32_t(2)); }); });
return undefined;
}
// function 15913
Value w8424(const Call& c) { (void)c;   const Value P15_57143 = c.fn->held_()[0];   
return f132(P15_57143, 46.0, 58.0, 82.0);
}
// face 15951
Value w8429(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57152 = c[0]; 
(void)({ const Value t116418 = P15_57152; ({ const Value t116419[] = {({ const Value t116420[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx3_445, undefined, t116420, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116418, NM(116), SITE(75686), t116419, uint32_t(3)); }); });
return undefined;
}
// rear 16286
Value w8470(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57240 = c[0]; 
Value B14_57241 = ({ const Value t116735[] = {G.S0_583, TX(7252)}; call(G.hull_578, undefined, t116735, uint32_t(2)); });
(void)({ const Value t116736 = P15_57240; ({ const Value t116737[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t116736, NM(150), SITE(75783), t116737, uint32_t(3)); }); });
(void)({ const Value t116738 = P15_57240; ({ const Value t116739[] = {({ const Value t116740[] = {TX(7253)}; call(G.m_577, undefined, t116740, uint32_t(1)); }), TX(70)}; invoke(t116738, NM(116), SITE(75784), t116739, uint32_t(2)); }); });
(void)({ const Value t116741 = P15_57240; ({ const Value t116742[] = {B14_57241}; invoke(t116741, NM(116), SITE(75785), t116742, uint32_t(1)); }); });
(void)({ const Value t116743[] = {P15_57240, B14_57241, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round3_581, undefined, t116743, uint32_t(6)); });
(void)({ const Value t116744 = P15_57240; ({ const Value t116745[] = {({ const Value t116746[] = {TX(7254)}; call(G.m_577, undefined, t116746, uint32_t(1)); }), TX(70)}; invoke(t116744, NM(116), SITE(75786), t116745, uint32_t(2)); }); });
(void)({ const Value t116747 = P15_57240; ({ const Value t116748[] = {({ const Value t116749[] = {TX(7255)}; call(G.m_577, undefined, t116749, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t116747, NM(127), SITE(75787), t116748, uint32_t(4)); }); });
(void)({ const Value t116750 = P15_57240; ({ const Value t116751[] = {({ const Value t116752[] = {TX(7256)}; call(G.s_576, undefined, t116752, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(113), Value(0.06)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t116750, NM(135), SITE(75788), t116751, uint32_t(4)); }); });
(void)({ const Value t116753 = P15_57240; ({ const Value t116754[] = {({ const Value t116755[] = {TX(7257)}; call(G.s_576, undefined, t116755, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116753, NM(128), SITE(75789), t116754, uint32_t(4)); }); });
(void)({ const Value t116756 = P15_57240; ({ const Value t116757[] = {({ const Value t116758[] = {TX(7258)}; call(G.s_576, undefined, t116758, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t116756, NM(135), SITE(75790), t116757, uint32_t(4)); }); });
(void)({ const Value t116759 = P15_57240; ({ const Value t116760[] = {({ const Value t116761[] = {TX(7259)}; call(G.m_577, undefined, t116761, uint32_t(1)); }), TX(120)}; invoke(t116759, NM(116), SITE(75791), t116760, uint32_t(2)); }); });
(void)({ const Value t116762 = P15_57240; ({ const Value t116763[] = {({ const Value t116764[] = {TX(7259)}; call(G.m_577, undefined, t116764, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.15)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t116762, NM(127), SITE(75792), t116763, uint32_t(4)); }); });
(void)({ const Value t116765 = P15_57240; ({ const Value t116766[] = {({ const Value t116767[] = {TX(7260)}; call(G.m_577, undefined, t116767, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t116765, NM(127), SITE(75793), t116766, uint32_t(4)); }); });
(void)({ const Value t116768 = P15_57240; ({ const Value t116769[] = {({ const Value t116770[] = {TX(7261)}; call(G.s_576, undefined, t116770, uint32_t(1)); }), Value(0.4), TX(123), Value(0.75)}; invoke(t116768, NM(117), SITE(75794), t116769, uint32_t(4)); }); });
Value H7_57242 = ({ const Value t116771[] = {TX(7262)}; call(G.m_577, undefined, t116771, uint32_t(1)); });
(void)({ const Value t116772 = P15_57240; ({ const Value t116773[] = {H7_57242, TX(281), Value(0.5)}; invoke(t116772, NM(116), SITE(75795), t116773, uint32_t(3)); }); });
(void)({ const Value t116774 = P15_57240; ({ const Value t116775[] = {H7_57242, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1971), Value(0.15)}), listed({Value(0.3), TX(281), Value(0.0)}), listed({Value(0.75), TX(1971), Value(0.25)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t116774, NM(127), SITE(75796), t116775, uint32_t(4)); }); });
(void)({ const Value t116776[] = {P15_57240, B14_57241, Value(74.0), Value(81.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t116776, uint32_t(6)); });
(void)({ const Value t116777 = P15_57240; ({ const Value t116778[] = {({ const Value t116779[] = {TX(7263)}; call(G.s_576, undefined, t116779, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t116777, NM(128), SITE(75797), t116778, uint32_t(4)); }); });
(void)({ const Value t116780 = P15_57240; ({ const Value t116781[] = {TX(7264), Value(0.5), TX(123), Value(0.8)}; invoke(t116780, NM(117), SITE(75798), t116781, uint32_t(4)); }); });
(void)({ const Value t116782 = P15_57240; ({ const Value t116783[] = {TX(7265), Value(0.4), TX(123), Value(0.7)}; invoke(t116782, NM(128), SITE(75799), t116783, uint32_t(4)); }); });
(void)({ const Value t116784 = P15_57240; ({ const Value t116785[] = {({ const Value t116786[] = {TX(7266)}; call(G.s_576, undefined, t116786, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116784, NM(128), SITE(75800), t116785, uint32_t(4)); }); });
for (Walk t116787(listed({TX(7267), TX(7268)})); t116787.next();) { Value L5_57244 = t116787.now();
{
(void)({ const Value t116788 = P15_57240; ({ const Value t116789[] = {({ const Value t116790[] = {L5_57244}; call(G.s_576, undefined, t116790, uint32_t(1)); }), TX(152)}; invoke(t116788, NM(129), SITE(75801), t116789, uint32_t(2)); }); });
(void)({ const Value t116791 = P15_57240; ({ const Value t116792[] = {({ const Value t116793[] = {L5_57244}; call(G.s_576, undefined, t116793, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t116791, NM(128), SITE(75802), t116792, uint32_t(4)); }); });
}
}
for (Walk t116794(listed({TX(7269), TX(7270)})); t116794.next();) { Value L5_57245 = t116794.now();
{
(void)({ const Value t116795 = P15_57240; ({ const Value t116796[] = {TX(60), ({ const Value t116797[] = {L5_57245}; call(G.s_576, undefined, t116797, uint32_t(1)); })}; invoke(t116795, NM(133), SITE(75803), t116796, uint32_t(2)); }); });
(void)({ const Value t116798 = P15_57240; ({ const Value t116799[] = {({ const Value t116800[] = {L5_57245}; call(G.s_576, undefined, t116800, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(6946), Value(0.85)}), listed({Value(0.35), TX(6946), Value(0.2)}), listed({Value(0.8), TX(6946), Value(0.0)}), listed({Value(1.0), TX(6946), Value(0.6)})})}; invoke(t116798, NM(135), SITE(75804), t116799, uint32_t(4)); }); });
}
}
for (Walk t116801(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t116801.next();) { const Value t116802 = listOf(t116801.now()); Value a2_57246 = element(t116802, 0.0); Value b_57247 = element(t116802, 1.0);
(void)({ const Value t116803 = P15_57240; ({ const Value t116804[] = {glue({TX(89), a2_57246, TX(7271), add(a2_57246, Value(1.2)), TX(7272), add(a2_57246, Value(3.4)), TX(7273), Value((num(add(a2_57246, b_57247)) / 2.0)), TX(7274), Value((num(b_57247) - 3.4)), TX(7273), Value((num(b_57247) - 1.2)), TX(7272), b_57247, TX(7275)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t116803, NM(128), SITE(75805), t116804, uint32_t(4)); }); });
}
(void)({ const Value t116805 = P15_57240; ({ const Value t116806[] = {TX(287), ({ const Value t116807[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box3_580, undefined, t116807, uint32_t(5)); }), TX(6946)}; invoke(t116805, NM(133), SITE(75806), t116806, uint32_t(3)); }); });
(void)({ const Value t116808 = P15_57240; ({ const Value t116809[] = {({ const Value t116810[] = {TX(7276)}; call(G.m_577, undefined, t116810, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.7), TX(281), Value(0.35)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t116808, NM(127), SITE(75807), t116809, uint32_t(4)); }); });
(void)({ const Value t116811 = P15_57240; ({ const Value t116812[] = {TX(7277), Value(0.4), TX(123), Value(0.7)}; invoke(t116811, NM(117), SITE(75808), t116812, uint32_t(4)); }); });
(void)({ const Value t116813 = P15_57240; ({ const Value t116814[] = {TX(7278), Value(0.35), TX(123), Value(0.4)}; invoke(t116813, NM(128), SITE(75809), t116814, uint32_t(4)); }); });
(void)({ const Value t116815 = P15_57240; ({ const Value t116816[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t116815, NM(136), SITE(75810), t116816, uint32_t(4)); }); });
(void)({ const Value t116817 = P15_57240; ({ const Value t116818[] = {({ const Value t116819[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box3_580, undefined, t116819, uint32_t(5)); }), TX(70)}; invoke(t116817, NM(129), SITE(75811), t116818, uint32_t(2)); }); });
(void)({ const Value t116820 = P15_57240; ({ const Value t116821[] = {TX(144), ({ const Value t116822[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box3_580, undefined, t116822, uint32_t(5)); })}; invoke(t116820, NM(133), SITE(75812), t116821, uint32_t(2)); }); });
(void)({ const Value t116823 = P15_57240; ({ const Value t116824[] = {({ const Value t116825[] = {TX(7279)}; call(G.s_576, undefined, t116825, uint32_t(1)); }), TX(6946)}; invoke(t116823, NM(129), SITE(75813), t116824, uint32_t(2)); }); });
(void)({ const Value t116826 = P15_57240; ({ const Value t116827[] = {({ const Value t116828[] = {TX(7279)}; call(G.s_576, undefined, t116828, uint32_t(1)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t116826, NM(128), SITE(75814), t116827, uint32_t(4)); }); });
(void)({ const Value t116829[] = {P15_57240, B14_57241, Value(50.0), Value(58.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t116829, uint32_t(6)); });
(void)({ const Value t116830 = P15_57240; ({ const Value t116831[] = {({ const Value t116832[] = {TX(7280)}; call(G.s_576, undefined, t116832, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t116830, NM(117), SITE(75815), t116831, uint32_t(4)); }); });
Value D11_57243 = ({ const Value t116833[] = {TX(7281)}; call(G.m_577, undefined, t116833, uint32_t(1)); });
(void)({ const Value t116834 = P15_57240; ({ const Value t116835[] = {D11_57243, TX(119)}; invoke(t116834, NM(116), SITE(75816), t116835, uint32_t(2)); }); });
(void)({ const Value t116836 = P15_57240; ({ const Value t116837[] = {D11_57243, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t116836, NM(127), SITE(75817), t116837, uint32_t(4)); }); });
(void)({ const Value t116838 = P15_57240; ({ const Value t116839[] = {({ const Value t116840[] = {TX(7282)}; call(G.m_577, undefined, t116840, uint32_t(1)); }), TX(70)}; invoke(t116838, NM(116), SITE(75818), t116839, uint32_t(2)); }); });
{ double x_57248 = 1.5;
for (; (x_57248 < 77.0); (void)(x_57248 = (x_57248 + 2.6))) {
(void)({ const Value t116842 = P15_57240; ({ const Value t116843[] = {glue({TX(89), Value(x_57248), TX(1), Value((43.8 - (x_57248 * 0.012))), TX(69), Value(x_57248), TX(1), Value((46.6 - (x_57248 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t116842, NM(128), SITE(75819), t116843, uint32_t(4)); }); });
} }
(void)({ const Value t116844 = P15_57240; ({ const Value t116845[] = {({ const Value t116846[] = {TX(7283)}; call(G.s_576, undefined, t116846, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t116844, NM(117), SITE(75820), t116845, uint32_t(4)); }); });
for (Walk t116847(listed({Value(15.0), Value(44.0)})); t116847.next();) { Value x_57249 = t116847.now();
{
(void)({ const Value t116848 = P15_57240; ({ const Value t116849[] = {({ const Value t116850[] = {glue({Value((num(x_57249) - 1.1)), TX(7284), add(x_57249, Value(1.1)), TX(7284), add(x_57249, Value(0.4)), TX(7285), Value((num(x_57249) - 1.6)), TX(7286)})}; call(G.s_576, undefined, t116850, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t116848, NM(129), SITE(75821), t116849, uint32_t(2)); }); });
(void)({ const Value t116851 = P15_57240; ({ const Value t116852[] = {glue({TX(89), add(x_57249, Value(1.1)), TX(7207), add(x_57249, Value(0.4)), TX(7287)}), Value(0.5), TX(70), Value(0.8)}; invoke(t116851, NM(128), SITE(75822), t116852, uint32_t(4)); }); });
}
}
(void)({ const Value t116853 = P15_57240; ({ const Value t116854[] = {({ const Value t116855[] = {Value(60.4), Value(37.4), Value(9.6), Value(7.6)}; call(G.ring_579, undefined, t116855, uint32_t(4)); }), TX(70)}; invoke(t116853, NM(129), SITE(75823), t116854, uint32_t(2)); }); });
(void)({ const Value t116856 = P15_57240; ({ const Value t116857[] = {Value(60.4), Value(37.4), Value(6.8), Value(5.2)}; invoke(t116856, NM(153), SITE(75824), t116857, uint32_t(4)); }); });
(void)({ const Value t116858 = P15_57240; ({ const Value t116859[] = {({ const Value t116860[] = {Value(60.4), Value(37.4), Value(6.3), Value(4.7)}; call(G.ring_579, undefined, t116860, uint32_t(4)); }), Value(0.9), TX(116), Value(0.95)}; invoke(t116858, NM(128), SITE(75825), t116859, uint32_t(4)); }); });
(void)({ const Value t116861 = P15_57240; ({ const Value t116862[] = {({ const Value t116863[] = {TX(7288)}; call(G.s_576, undefined, t116863, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t116861, NM(128), SITE(75826), t116862, uint32_t(4)); }); });
return undefined;
}
// round5 20257
Value w8632(const Call& c) { (void)c;     Value g_58051 = c[0]; Value M7_58052 = c[1]; Value tone3_58053 = c[2]; 
for (Walk t121707(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t121707.next();) { const Value t121708 = listOf(t121707.now()); Value t_58054 = element(t121708, 0.0); Value n3_58055 = element(t121708, 1.0);
(void)({ const Value t121709 = g_58051; ({ const Value t121710[] = {t_58054, ({ const Value t121711[] = {element(M7_58052, n3_58055)}; call(tone3_58053, undefined, t121711, uint32_t(1)); })}; invoke(t121709, NM(45), SITE(77640), t121710, uint32_t(2)); }); });
}
return g_58051;
}
// rear 25759
Value w8738(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58434 = c[0]; 
(void)({ const Value t122848 = P15_58434; ({ const Value t122849[] = {({ const Value t122850[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t122850, uint32_t(4)); }), TX(70)}; invoke(t122848, NM(116), SITE(78111), t122849, uint32_t(2)); }); });
(void)({ const Value t122851 = P15_58434; ({ const Value t122852[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t122851, NM(150), SITE(78112), t122852, uint32_t(3)); }); });
(void)({ const Value t122853 = P15_58434; ({ const Value t122854[] = {({ const Value t122855[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box4_742, undefined, t122855, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t122853, NM(116), SITE(78113), t122854, uint32_t(2)); }); });
(void)({ const Value t122856[] = {P15_58434, ({ const Value t122857[] = {G.E53r_759}; call(G.half_737, undefined, t122857, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint_744, undefined, t122856, uint32_t(6)); });
(void)({ const Value t122858 = P15_58434; ({ const Value t122859[] = {({ const Value t122860[] = {TX(8283)}; call(G.shut_739, undefined, t122860, uint32_t(1)); }), TX(70), Value(0.6)}; invoke(t122858, NM(129), SITE(78114), t122859, uint32_t(3)); }); });
(void)({ const Value t122861 = P15_58434; ({ const Value t122862[] = {({ const Value t122863[] = {TX(8284)}; call(G.run2_740, undefined, t122863, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t122861, NM(128), SITE(78115), t122862, uint32_t(4)); }); });
(void)({ const Value t122864[] = {P15_58434, ({ const Value t122865[] = {TX(8285)}; call(G.half_737, undefined, t122865, uint32_t(1)); }), ({ const Value t122866[] = {TX(8286)}; call(G.half_737, undefined, t122866, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane2_746, undefined, t122864, uint32_t(5)); });
(void)({ const Value t122867 = P15_58434; ({ const Value t122868[] = {({ const Value t122869[] = {TX(8287)}; call(G.half_737, undefined, t122869, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t122867, NM(127), SITE(78116), t122868, uint32_t(4)); }); });
(void)({ const Value t122870 = P15_58434; ({ const Value t122871[] = {({ const Value t122872[] = {TX(8288)}; call(G.shut_739, undefined, t122872, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t122870, NM(116), SITE(78117), t122871, uint32_t(3)); }); });
(void)({ const Value t122873 = P15_58434; ({ const Value t122874[] = {TX(8289), Value(1.2), TX(70)}; invoke(t122873, NM(117), SITE(78118), t122874, uint32_t(3)); }); });
(void)({ const Value t122875 = P15_58434; ({ const Value t122876[] = {({ const Value t122877[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov4_741, undefined, t122877, uint32_t(4)); }), TX(70)}; invoke(t122875, NM(116), SITE(78119), t122876, uint32_t(2)); }); });
(void)({ const Value t122878 = P15_58434; ({ const Value t122879[] = {({ const Value t122880[] = {TX(8290)}; call(G.half_737, undefined, t122880, uint32_t(1)); }), TX(152)}; invoke(t122878, NM(116), SITE(78120), t122879, uint32_t(2)); }); });
(void)({ const Value t122881 = P15_58434; ({ const Value t122882[] = {({ const Value t122883[] = {TX(8291)}; call(G.half_737, undefined, t122883, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t122881, NM(116), SITE(78121), t122882, uint32_t(2)); }); });
(void)({ const Value t122884 = P15_58434; ({ const Value t122885[] = {({ const Value t122886[] = {TX(8292)}; call(G.shut_739, undefined, t122886, uint32_t(1)); }), TX(281)}; invoke(t122884, NM(129), SITE(78122), t122885, uint32_t(2)); }); });
(void)({ const Value t122887 = P15_58434; ({ const Value t122888[] = {({ const Value t122889[] = {TX(8293)}; call(G.shut_739, undefined, t122889, uint32_t(1)); }), TX(70), Value(0.4)}; invoke(t122887, NM(129), SITE(78123), t122888, uint32_t(3)); }); });
(void)({ const Value t122890 = P15_58434; ({ const Value t122891[] = {({ const Value t122892[] = {TX(8294)}; call(G.half_737, undefined, t122892, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t122890, NM(116), SITE(78124), t122891, uint32_t(3)); }); });
Value W9_58435 = ({ const Value t122893[] = {TX(8295)}; call(G.half_737, undefined, t122893, uint32_t(1)); });
(void)({ const Value t122894 = P15_58434; ({ const Value t122895[] = {W9_58435}; invoke(t122894, NM(116), SITE(78125), t122895, uint32_t(1)); }); });
(void)({ const Value t122896 = P15_58434; ({ const Value t122897[] = {W9_58435, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t122896, NM(127), SITE(78126), t122897, uint32_t(4)); }); });
(void)({ const Value t122898 = P15_58434; ({ const Value t122899[] = {W9_58435, Value(0.4), TX(123), Value(0.7)}; invoke(t122898, NM(117), SITE(78127), t122899, uint32_t(4)); }); });
(void)({ const Value t122900 = P15_58434; ({ const Value t122901[] = {({ const Value t122902[] = {TX(8296)}; call(G.half_737, undefined, t122902, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.26)}), listed({Value(0.7), TX(281), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t122900, NM(127), SITE(78128), t122901, uint32_t(4)); }); });
(void)({ const Value t122903 = P15_58434; ({ const Value t122904[] = {({ const Value t122905[] = {TX(8297)}; call(G.half_737, undefined, t122905, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122903, NM(127), SITE(78129), t122904, uint32_t(4)); }); });
(void)({ const Value t122906 = P15_58434; ({ const Value t122907[] = {({ const Value t122908[] = {TX(8298)}; call(G.arch_738, undefined, t122908, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t122906, NM(117), SITE(78130), t122907, uint32_t(4)); }); });
Value H7_58436 = ({ const Value t122909[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box4_742, undefined, t122909, uint32_t(5)); });
(void)({ const Value t122910 = P15_58434; ({ const Value t122911[] = {H7_58436}; invoke(t122910, NM(116), SITE(78131), t122911, uint32_t(1)); }); });
(void)({ const Value t122912 = P15_58434; ({ const Value t122913[] = {H7_58436, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.25), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t122912, NM(127), SITE(78132), t122913, uint32_t(4)); }); });
(void)({ const Value t122914 = P15_58434; ({ const Value t122915[] = {H7_58436, Value(0.4), TX(123), Value(0.6)}; invoke(t122914, NM(117), SITE(78133), t122915, uint32_t(4)); }); });
(void)({ const Value t122916 = P15_58434; ({ const Value t122917[] = {({ const Value t122918[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box4_742, undefined, t122918, uint32_t(5)); }), TX(1971), Value(0.55)}; invoke(t122916, NM(116), SITE(78134), t122917, uint32_t(3)); }); });
(void)({ const Value t122919 = P15_58434; ({ const Value t122920[] = {TX(144), ({ const Value t122921[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box4_742, undefined, t122921, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t122919, NM(133), SITE(78135), t122920, uint32_t(3)); }); });
for (Walk t122922(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t122922.next();) { Value y_58438 = t122922.now();
(void)({ const Value t122923 = P15_58434; ({ const Value t122924[] = {glue({TX(8299), y_58438, TX(8300)}), Value(0.25), TX(70), Value(0.3)}; invoke(t122923, NM(128), SITE(78136), t122924, uint32_t(4)); }); });
}
(void)({ const Value t122925 = P15_58434; ({ const Value t122926[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t122925, NM(136), SITE(78137), t122926, uint32_t(4)); }); });
(void)({ const Value t122927 = P15_58434; ({ const Value t122928[] = {({ const Value t122929[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t122929, uint32_t(5)); }), TX(70)}; invoke(t122927, NM(116), SITE(78138), t122928, uint32_t(2)); }); });
(void)({ const Value t122930 = P15_58434; ({ const Value t122931[] = {({ const Value t122932[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t122932, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t122930, NM(117), SITE(78139), t122931, uint32_t(4)); }); });
(void)({ const Value t122933 = P15_58434; ({ const Value t122934[] = {({ const Value t122935[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box4_742, undefined, t122935, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t122933, NM(116), SITE(78140), t122934, uint32_t(2)); }); });
(void)({ const Value t122936 = P15_58434; ({ const Value t122937[] = {({ const Value t122938[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov4_741, undefined, t122938, uint32_t(3)); }), TX(152)}; invoke(t122936, NM(116), SITE(78141), t122937, uint32_t(2)); }); });
(void)({ const Value t122939 = P15_58434; ({ const Value t122940[] = {({ const Value t122941[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box4_742, undefined, t122941, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t122939, NM(116), SITE(78142), t122940, uint32_t(2)); }); });
(void)({ const Value t122942 = P15_58434; ({ const Value t122943[] = {({ const Value t122944[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box4_742, undefined, t122944, uint32_t(5)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t122942, NM(117), SITE(78143), t122943, uint32_t(4)); }); });
(void)({ const Value t122945 = P15_58434; ({ const Value t122946[] = {({ const Value t122947[] = {TX(8301)}; call(G.shut_739, undefined, t122947, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t122945, NM(129), SITE(78144), t122946, uint32_t(3)); }); });
(void)({ const Value t122948 = P15_58434; ({ const Value t122949[] = {TX(279), ({ const Value t122950[] = {TX(8302)}; call(G.shut_739, undefined, t122950, uint32_t(1)); }), listed({Value(186.0), Value(34.0), Value(26.0)})}; invoke(t122948, NM(133), SITE(78145), t122949, uint32_t(3)); }); });
(void)({ const Value t122951 = P15_58434; ({ const Value t122952[] = {TX(143), ({ const Value t122953[] = {TX(8303)}; call(G.shut_739, undefined, t122953, uint32_t(1)); }), listed({Value(232.0), Value(78.0), Value(28.0)})}; invoke(t122951, NM(133), SITE(78146), t122952, uint32_t(3)); }); });
(void)({ const Value t122954 = P15_58434; ({ const Value t122955[] = {TX(60), ({ const Value t122956[] = {TX(8304)}; call(G.shut_739, undefined, t122956, uint32_t(1)); }), listed({Value(186.0), Value(24.0), Value(26.0)})}; invoke(t122954, NM(133), SITE(78147), t122955, uint32_t(3)); }); });
for (Walk t122957(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t122957.next();) { Value y_58439 = t122957.now();
(void)({ const Value t122958 = P15_58434; ({ const Value t122959[] = {glue({TX(133), y_58439, TX(8305)}), Value(0.22), TX(70), Value(0.32)}; invoke(t122958, NM(128), SITE(78148), t122959, uint32_t(4)); }); });
}
(void)({ const Value t122960 = P15_58434; ({ const Value t122961[] = {({ const Value t122962[] = {TX(8306)}; call(G.shut_739, undefined, t122962, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t122960, NM(135), SITE(78149), t122961, uint32_t(4)); }); });
Value B14_58437 = ({ const Value t122963[] = {TX(8307)}; call(G.half_737, undefined, t122963, uint32_t(1)); });
(void)({ const Value t122964 = P15_58434; ({ const Value t122965[] = {B14_58437}; invoke(t122964, NM(116), SITE(78150), t122965, uint32_t(1)); }); });
(void)({ const Value t122966 = P15_58434; ({ const Value t122967[] = {B14_58437, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.53), TX(281), Value(0.55)}), listed({Value(0.55), TX(281), Value(0.16)}), listed({Value(0.88), TX(113), Value(0.06)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t122966, NM(127), SITE(78151), t122967, uint32_t(4)); }); });
(void)({ const Value t122968 = P15_58434; ({ const Value t122969[] = {({ const Value t122970[] = {TX(8308)}; call(G.arch_738, undefined, t122970, uint32_t(1)); }), Value(0.6), TX(123), Value(0.95)}; invoke(t122968, NM(117), SITE(78152), t122969, uint32_t(4)); }); });
(void)({ const Value t122971 = P15_58434; ({ const Value t122972[] = {({ const Value t122973[] = {TX(8309)}; call(G.arch_738, undefined, t122973, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t122971, NM(117), SITE(78153), t122972, uint32_t(4)); }); });
(void)({ const Value t122974 = P15_58434; ({ const Value t122975[] = {({ const Value t122976[] = {TX(8310)}; call(G.run2_740, undefined, t122976, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t122974, NM(128), SITE(78154), t122975, uint32_t(4)); }); });
(void)({ const Value t122977 = P15_58434; ({ const Value t122978[] = {({ const Value t122979[] = {TX(8311)}; call(G.half_737, undefined, t122979, uint32_t(1)); }), TX(70)}; invoke(t122977, NM(116), SITE(78155), t122978, uint32_t(2)); }); });
(void)({ const Value t122980 = P15_58434; ({ const Value t122981[] = {TX(8312), Value(1.2), TX(281)}; invoke(t122980, NM(117), SITE(78156), t122981, uint32_t(3)); }); });
(void)({ const Value t122982 = P15_58434; ({ const Value t122983[] = {({ const Value t122984[] = {TX(8313)}; call(G.shut_739, undefined, t122984, uint32_t(1)); }), TX(70)}; invoke(t122982, NM(116), SITE(78157), t122983, uint32_t(2)); }); });
(void)({ const Value t122985 = P15_58434; ({ const Value t122986[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t122985, NM(153), SITE(78158), t122986, uint32_t(5)); }); });
(void)({ const Value t122987 = P15_58434; ({ const Value t122988[] = {({ const Value t122989[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov4_741, undefined, t122989, uint32_t(4)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t122987, NM(117), SITE(78159), t122988, uint32_t(4)); }); });
(void)({ const Value t122990 = P15_58434; ({ const Value t122991[] = {({ const Value t122992[] = {TX(8314)}; call(G.run2_740, undefined, t122992, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t122990, NM(128), SITE(78160), t122991, uint32_t(4)); }); });
(void)({ const Value t122993 = P15_58434; ({ const Value t122994[] = {({ const Value t122995[] = {TX(8315)}; call(G.shut_739, undefined, t122995, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122993, NM(135), SITE(78161), t122994, uint32_t(4)); }); });
(void)({ const Value t122996 = P15_58434; ({ const Value t122997[] = {({ const Value t122998[] = {TX(8316)}; call(G.run2_740, undefined, t122998, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t122996, NM(128), SITE(78162), t122997, uint32_t(4)); }); });
return undefined;
}
// dash 27138
Value w8787(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58660 = c[0]; 
(void)({ const Value t125747 = P15_58660; ({ const Value t125748[] = {({ const Value t125749[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box4_742, undefined, t125749, uint32_t(5)); }), TX(116)}; invoke(t125747, NM(129), SITE(79069), t125748, uint32_t(2)); }); });
(void)({ const Value t125750 = P15_58660; ({ const Value t125751[] = {({ const Value t125752[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box4_742, undefined, t125752, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125750, NM(135), SITE(79070), t125751, uint32_t(4)); }); });
Value t_58661 = ({ const Value t125753[] = {TX(8835)}; call(G.half_737, undefined, t125753, uint32_t(1)); });
(void)({ const Value t125754 = P15_58660; ({ const Value t125755[] = {t_58661}; invoke(t125754, NM(116), SITE(79071), t125755, uint32_t(1)); }); });
(void)({ const Value t125756 = P15_58660; ({ const Value t125757[] = {t_58661, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.5), TX(1971), Value(0.1)}), listed({Value(0.85), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125756, NM(127), SITE(79072), t125757, uint32_t(4)); }); });
(void)({ const Value t125758 = P15_58660; ({ const Value t125759[] = {t_58661, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1971), Value(0.9)}), listed({Value(0.24), TX(1971), Value(0.0)}), listed({Value(0.33), TX(113), Value(0.35)}), listed({Value(0.42), TX(1971), Value(0.0)}), listed({Value(0.58), TX(1971), Value(0.0)}), listed({Value(0.67), TX(113), Value(0.35)}), listed({Value(0.76), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t125758, NM(131), SITE(79073), t125759, uint32_t(4)); }); });
(void)({ const Value t125760 = P15_58660; ({ const Value t125761[] = {t_58661, Value(0.5), TX(123), Value(0.8)}; invoke(t125760, NM(117), SITE(79074), t125761, uint32_t(4)); }); });
Value c2_58662 = ({ const Value t125762[] = {TX(8836)}; call(G.half_737, undefined, t125762, uint32_t(1)); });
(void)({ const Value t125763 = P15_58660; ({ const Value t125764[] = {c2_58662, TX(116)}; invoke(t125763, NM(116), SITE(79075), t125764, uint32_t(2)); }); });
(void)({ const Value t125765 = P15_58660; ({ const Value t125766[] = {c2_58662, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(116)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125765, NM(127), SITE(79076), t125766, uint32_t(4)); }); });
(void)({ const Value t125767 = P15_58660; ({ const Value t125768[] = {c2_58662, Value(0.45), TX(70), Value(0.6)}; invoke(t125767, NM(117), SITE(79077), t125768, uint32_t(4)); }); });
Value in__58663 = ({ const Value t125769[] = {TX(8837)}; call(G.half_737, undefined, t125769, uint32_t(1)); });
(void)({ const Value t125770 = P15_58660; ({ const Value t125771[] = {in__58663, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t125770, NM(116), SITE(79078), t125771, uint32_t(2)); }); });
(void)({ const Value t125772 = P15_58660; ({ const Value t125773[] = {in__58663, Value((-70.0)), Value((-46.8)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125772, NM(127), SITE(79079), t125773, uint32_t(4)); }); });
(void)({ const Value t125774 = P15_58660; ({ const Value t125775[] = {in__58663, Value(0.35), TX(70), Value(0.7)}; invoke(t125774, NM(117), SITE(79080), t125775, uint32_t(4)); }); });
(void)({ const Value t125776 = P15_58660; ({ const Value t125777[] = {TX(8838), Value(0.5), TX(70), Value(0.8)}; invoke(t125776, NM(128), SITE(79081), t125777, uint32_t(4)); }); });
(void)({ const Value t125778 = P15_58660; ({ const Value t125779[] = {({ const Value t125780[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125780, uint32_t(4)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t125778, NM(116), SITE(79082), t125779, uint32_t(2)); }); });
(void)({ const Value t125781 = P15_58660; ({ const Value t125782[] = {({ const Value t125783[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125783, uint32_t(4)); }), Value((-40.4)), Value((-34.4)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(0.6), TX(92), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125781, NM(127), SITE(79083), t125782, uint32_t(4)); }); });
(void)({ const Value t125784 = P15_58660; ({ const Value t125785[] = {({ const Value t125786[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125786, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t125784, NM(117), SITE(79084), t125785, uint32_t(4)); }); });
(void)({ const Value t125787 = P15_58660; ({ const Value t125788[] = {({ const Value t125789[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov4_741, undefined, t125789, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t125787, NM(116), SITE(79085), t125788, uint32_t(2)); }); });
(void)({ const Value t125790 = P15_58660; ({ const Value t125791[] = {({ const Value t125792[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov4_741, undefined, t125792, uint32_t(3)); }), TX(70)}; invoke(t125790, NM(116), SITE(79086), t125791, uint32_t(2)); }); });
for (Walk t125793(listed({listed({Value((-8.9)), Value((-28.8)), TX(59)}), listed({Value(8.9), Value((-28.8)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(10.5), Value((-39.0)), TX(149)})})); t125793.next();) { const Value t125794 = listOf(t125793.now()); Value x_58664 = element(t125794, 0.0); Value y_58665 = element(t125794, 1.0); Value q2_58666 = element(t125794, 2.0);
(void)({ const Value t125795 = P15_58660; ({ const Value t125796[] = {({ const Value t125797[] = {x_58664, y_58665, Value(0.9)}; call(G.ov4_741, undefined, t125797, uint32_t(3)); }), q2_58666}; invoke(t125795, NM(116), SITE(79087), t125796, uint32_t(2)); }); });
}
return undefined;
}
// at19 27432
double f8812(double y_58764, Value r4_58757) { 
return (1.0 - (0.3 * std::fabs(((y_58764 / num(r4_58757)) - 1.0))));
}
// race 27463
Value w8817(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58795 = c[0]; Value kind3_58796 = c[1]; Value x_58797 = c[2]; Value y_58798 = c[3]; Value r4_58799 = c[4]; 
Value l_58800 = get(get(P15_58795, NM(171), SITE(79279)), NM(66), SITE(79280)); bool on14_58801 = (equal(l_58800, TX(8182)) || less((equal(kind3_58796, TX(117)) ? ({ Value t126272; t126272 = ({ const Value t126273 = l_58800; if (t126273.none()) goto L126271; get(t126273, NM(433), SITE(79281)); }); L126271: t126272; }) : Value(({ Value t126282 = ({ const Value t126277 = ({ Value t126275; t126275 = ({ const Value t126276 = l_58800; if (t126276.none()) goto L126274; get(t126276, NM(394), SITE(79282)); }); L126274: t126275; }); truthy(t126277) ? t126277 : Value(0.0); }); Jmax(num(t126282), num(({ const Value t126281 = ({ Value t126279; t126279 = ({ const Value t126280 = l_58800; if (t126280.none()) goto L126278; get(t126280, NM(392), SITE(79283)); }); L126278: t126279; }); truthy(t126281) ? t126281 : Value(0.0); }))); }))), Value(0.0), 1));
if (!on14_58801) {
{
if (truthy(get(get(P15_58795, NM(171), SITE(79284)), NM(742), SITE(79285)))) {
(void)({ const Value t126283 = get(get(P15_58795, NM(171), SITE(79286)), NM(742), SITE(79287)); ({ const Value t126284[] = {made(SHAPE(1463), {kind3_58796, listed({x_58797, Value((num(y_58798) - num(r4_58799))), add(x_58797, r4_58799), add(y_58798, r4_58799)})})}; invoke(t126283, NM(2), SITE(79288), t126284, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t126285 = P15_58795; ({ const Value t126286[] = {({ const Value t126287[] = {x_58797, y_58798, add(r4_58799, Value(0.7))}; call(G.ov4_741, undefined, t126287, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t126285, NM(116), SITE(79289), t126286, uint32_t(2)); }); });
(void)({ const Value t126288 = P15_58795; ({ const Value t126289[] = {kind3_58796, glue({TX(89), x_58797, TX(1), Value((num(y_58798) - num(r4_58799))), TX(6901), r4_58799, TX(1), r4_58799, TX(8178), x_58797, TX(1), add(y_58798, r4_58799), TX(91)}), element(G.LENS_787, kind3_58796)}; invoke(t126288, NM(133), SITE(79290), t126289, uint32_t(3)); }); });
return undefined;
}
// function 29104
Value w8892(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_59128 = c.fn->held_()[0]; const double c2_59130 = num(c.fn->held_()[1]); const double s2_59131 = num(c.fn->held_()[2]);  const Value t128277 = listOf(c[0]); Value r4_59136 = element(t128277, 0.0); Value q2_59137 = element(t128277, 1.0); 
return ({ const Value t128278 = P15_59128; ({ const Value t128279[] = {({ Arr* t128280 = array(2); spread(t128280, ({ const Value t128283 = ({ const Value t128281 = f8891(r4_59136, 0.0, c2_59130, s2_59131); ({ const Value t128282[] = {TX(1)}; invoke(t128281, NM(20), SITE(80050), t128282, uint32_t(1)); }); }); ({ const Value t128284[] = {global(NM(305), SITE(80051))}; invoke(t128283, NM(16), SITE(80052), t128284, uint32_t(1)); }); })); t128280->push(q2_59137); const Value t128280r = call(G.ell_805, undefined, t128280->a, uint32_t(t128280->n)); keep(t128280); t128280r; }), TX(70)}; invoke(t128278, NM(116), SITE(80053), t128279, uint32_t(2)); }); });
}
// function 29370
Value w8901(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_59187 = c.fn->held_()[0];  const Value t128734 = listOf(c[0]); Value c2_59189 = element(t128734, 0.0); Value x_59190 = element(t128734, 1.0); Value i_59191 = c[1]; 
(void)({ const Value t128735 = P15_59187; ({ const Value t128736[] = {glue({TX(89), x_59190, TX(9394)}), Value(0.5), TX(129), Value(0.7)}; invoke(t128735, NM(117), SITE(80232), t128736, uint32_t(4)); }); });
(void)({ const Value t128737 = P15_59187; ({ const Value t128738[] = {({ const Value t128739[] = {x_59190, Value(((-22.2) - (Jmod(num(i_59191), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box5_806, undefined, t128739, uint32_t(5)); }), c2_59189}; invoke(t128737, NM(116), SITE(80233), t128738, uint32_t(2)); }); });
return undefined;
}
// front 32564
Value w9042(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60072 = c[0]; 
Value D11_60073 = ({ const Value t134173[] = {G.F40_881}; call(G.sym_803, undefined, t134173, uint32_t(1)); }); Value Q6_60074 = TX(10461);
(void)({ const Value t134174 = P15_60072; ({ const Value t134175[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t134174, NM(150), SITE(82371), t134175, uint32_t(3)); }); });
(void)({ const Value t134176[] = {P15_60072, Value(116.0), Value(13.0), Value(24.0)}; call(G.under2_809, undefined, t134176, uint32_t(4)); });
(void)({ const Value t134177 = P15_60072; ({ const Value t134178[] = {Q6_60074, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t134177, NM(129), SITE(82372), t134178, uint32_t(2)); }); });
(void)({ const Value t134179 = P15_60072; ({ const Value t134180[] = {D11_60073}; invoke(t134179, NM(116), SITE(82373), t134180, uint32_t(1)); }); });
(void)({ const Value t134181[] = {P15_60072, D11_60073, Value(88.0), Value(22.0), Value(141.6)}; call(G.round6_807, undefined, t134181, uint32_t(5)); });
(void)({ const Value t134182 = P15_60072; ({ const Value t134183[] = {Q6_60074, Value(0.3), TX(123), Value(0.7)}; invoke(t134182, NM(128), SITE(82374), t134183, uint32_t(4)); }); });
Value W9_60075 = TX(10478);
(void)({ const Value t134184[] = {P15_60072, W9_60075, TX(10479), Value(96.0), Value(134.0)}; call(G.pane3_810, undefined, t134184, uint32_t(5)); });
(void)({ const Value t134185 = P15_60072; ({ const Value t134186[] = {TX(10480), Value(1.0), TX(70)}; invoke(t134185, NM(117), SITE(82375), t134186, uint32_t(3)); }); });
(void)({ const Value t134187 = P15_60072; ({ const Value t134188[] = {({ const Value t134189[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_805, undefined, t134189, uint32_t(3)); }), TX(70)}; invoke(t134187, NM(116), SITE(82376), t134188, uint32_t(2)); }); });
(void)({ const Value t134190 = P15_60072; ({ const Value t134191[] = {({ const Value t134192[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_805, undefined, t134192, uint32_t(3)); }), TX(70)}; invoke(t134190, NM(116), SITE(82377), t134191, uint32_t(2)); }); });
Value N8_60076 = TX(10481);
(void)({ const Value t134193 = P15_60072; ({ const Value t134194[] = {N8_60076, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t134193, NM(127), SITE(82378), t134194, uint32_t(4)); }); });
(void)({ const Value t134195 = P15_60072; ({ const Value t134196[] = {TX(10482), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(0.6), TX(281), Value(0.18)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t134195, NM(135), SITE(82379), t134196, uint32_t(4)); }); });
(void)({ const Value t134197 = P15_60072; ({ const Value t134198[] = {TX(10483), Value(0.45), TX(113), Value(0.65)}; invoke(t134197, NM(128), SITE(82380), t134198, uint32_t(4)); }); });
(void)({ const Value t134199 = P15_60072; ({ const Value t134200[] = {TX(10484), Value(0.5), TX(123), Value(0.8)}; invoke(t134199, NM(128), SITE(82381), t134200, uint32_t(4)); }); });
(void)({ const Value t134201 = P15_60072; ({ const Value t134202[] = {TX(10485), Value(0.45), TX(123), Value(0.7)}; invoke(t134201, NM(117), SITE(82382), t134202, uint32_t(4)); }); });
(void)({ const Value t134203 = P15_60072; ({ const Value t134204[] = {TX(10486), Value(0.5), TX(123), Value(0.8)}; invoke(t134203, NM(128), SITE(82383), t134204, uint32_t(4)); }); });
Value G23_60077 = TX(10487);
(void)({ const Value t134205 = P15_60072; ({ const Value t134206[] = {TX(10488), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t134205, NM(127), SITE(82384), t134206, uint32_t(4)); }); });
(void)({ const Value t134207 = P15_60072; ({ const Value t134208[] = {G23_60077, TX(116)}; invoke(t134207, NM(116), SITE(82385), t134208, uint32_t(2)); }); });
(void)({ const Value t134209 = P15_60072; ({ const Value t134210[] = {G23_60077, Value(0.4), TX(123), Value(0.8)}; invoke(t134209, NM(117), SITE(82386), t134210, uint32_t(4)); }); });
Value V5_60078 = TX(10489);
(void)({ const Value t134211 = P15_60072; ({ const Value t134212[] = {V5_60078, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t134211, NM(116), SITE(82387), t134212, uint32_t(2)); }); });
{ double x_60082 = (-26.0);
for (; (x_60082 < 27.0); (void)(x_60082 = (x_60082 + 2.2))) {
(void)({ const Value t134214 = P15_60072; ({ const Value t134215[] = {glue({TX(89), Value((x_60082 * 0.98)), TX(10490), Value((x_60082 * 1.05)), TX(9252)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t134214, NM(117), SITE(82388), t134215, uint32_t(4)); }); });
} }
(void)({ const Value t134216 = P15_60072; ({ const Value t134217[] = {TX(10491), Value(1.7), TX(116)}; invoke(t134216, NM(117), SITE(82389), t134217, uint32_t(3)); }); });
(void)({ const Value t134218 = P15_60072; ({ const Value t134219[] = {({ const Value t134220[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box5_806, undefined, t134220, uint32_t(5)); }), TX(116)}; invoke(t134218, NM(116), SITE(82390), t134219, uint32_t(2)); }); });
(void)({ const Value t134221 = P15_60072; ({ const Value t134222[] = {({ const Value t134223[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box5_806, undefined, t134223, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t134221, NM(116), SITE(82391), t134222, uint32_t(2)); }); });
(void)({ const Value t134224 = P15_60072; ({ const Value t134225[] = {({ const Value t134226[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box5_806, undefined, t134226, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134224, NM(117), SITE(82392), t134225, uint32_t(4)); }); });
Value L5_60079 = TX(10492);
(void)({ const Value t134227 = P15_60072; ({ const Value t134228[] = {L5_60079, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t134227, NM(129), SITE(82393), t134228, uint32_t(2)); }); });
(void)({ const Value t134229 = P15_60072; ({ const Value t134230[] = {TX(10493), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t134229, NM(129), SITE(82394), t134230, uint32_t(2)); }); });
(void)({ const Value t134231 = P15_60072; ({ const Value t134232[] = {TX(7019), ({ const Value t134233[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box5_806, undefined, t134233, uint32_t(5)); })}; invoke(t134231, NM(133), SITE(82395), t134232, uint32_t(2)); }); });
(void)({ const Value t134234 = P15_60072; ({ const Value t134235[] = {TX(117), ({ const Value t134236[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box5_806, undefined, t134236, uint32_t(5)); })}; invoke(t134234, NM(133), SITE(82396), t134235, uint32_t(2)); }); });
(void)({ const Value t134237 = P15_60072; ({ const Value t134238[] = {({ const Value t134239[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_805, undefined, t134239, uint32_t(3)); }), TX(92), Value(0.6)}; invoke(t134237, NM(129), SITE(82397), t134238, uint32_t(3)); }); });
{ double x_60083 = 36.6;
for (; (x_60083 < 66.0); (void)(x_60083 = (x_60083 + 1.5))) {
(void)({ const Value t134241 = P15_60072; ({ const Value t134242[] = {glue({TX(89), Value(x_60083), TX(10494), Value(x_60083), TX(10495)}), Value(0.18), TX(129), Value(0.5)}; invoke(t134241, NM(128), SITE(82398), t134242, uint32_t(4)); }); });
} }
(void)({ const Value t134243 = P15_60072; ({ const Value t134244[] = {TX(143), TX(10496), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t134243, NM(133), SITE(82399), t134244, uint32_t(3)); }); });
(void)({ const Value t134245 = P15_60072; ({ const Value t134246[] = {TX(10497), Value(0.5), TX(70), Value(0.8)}; invoke(t134245, NM(128), SITE(82400), t134246, uint32_t(4)); }); });
(void)({ const Value t134247 = P15_60072; ({ const Value t134248[] = {L5_60079, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t134247, NM(135), SITE(82401), t134248, uint32_t(4)); }); });
(void)({ const Value t134249 = P15_60072; ({ const Value t134250[] = {L5_60079, Value(0.5), TX(123), Value(0.85)}; invoke(t134249, NM(128), SITE(82402), t134250, uint32_t(4)); }); });
(void)({ const Value t134251 = P15_60072; ({ const Value t134252[] = {TX(10498), Value(0.4), TX(123), Value(0.5)}; invoke(t134251, NM(128), SITE(82403), t134252, uint32_t(4)); }); });
Value U2_60080 = TX(10499);
(void)({ const Value t134253 = P15_60072; ({ const Value t134254[] = {U2_60080, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t134253, NM(116), SITE(82404), t134254, uint32_t(2)); }); });
(void)({ const Value t134255 = P15_60072; ({ const Value t134256[] = {U2_60080, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t134255, NM(127), SITE(82405), t134256, uint32_t(4)); }); });
(void)({ const Value t134257 = P15_60072; ({ const Value t134258[] = {U2_60080, Value(0.4), TX(123), Value(0.8)}; invoke(t134257, NM(117), SITE(82406), t134258, uint32_t(4)); }); });
(void)({ const Value t134259 = P15_60072; ({ const Value t134260[] = {TX(10500), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t134259, NM(127), SITE(82407), t134260, uint32_t(4)); }); });
(void)({ const Value t134261 = P15_60072; ({ const Value t134262[] = {TX(10501), Value(0.35), TX(123), Value(0.4)}; invoke(t134261, NM(117), SITE(82408), t134262, uint32_t(4)); }); });
(void)({ const Value t134263 = P15_60072; ({ const Value t134264[] = {({ const Value t134265[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box5_806, undefined, t134265, uint32_t(5)); }), TX(70)}; invoke(t134263, NM(116), SITE(82409), t134264, uint32_t(2)); }); });
{ double y_60084 = 30.0;
for (; (y_60084 < 36.0); (void)(y_60084 = (y_60084 + 1.4))) {
(void)({ const Value t134267 = P15_60072; ({ const Value t134268[] = {glue({TX(9345), Value(y_60084), TX(10502), Value(y_60084)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t134267, NM(117), SITE(82410), t134268, uint32_t(4)); }); });
} }
Value O2_60081 = TX(10503);
(void)({ const Value t134269 = P15_60072; ({ const Value t134270[] = {O2_60081, TX(70)}; invoke(t134269, NM(129), SITE(82411), t134270, uint32_t(2)); }); });
(void)({ const Value t134271 = P15_60072; ({ const Value t134272[] = {O2_60081, Value(0.45), TX(123), Value(0.7)}; invoke(t134271, NM(128), SITE(82412), t134272, uint32_t(4)); }); });
(void)({ const Value t134273 = P15_60072; ({ const Value t134274[] = {({ const Value t134275[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box5_806, undefined, t134275, uint32_t(5)); }), TX(116)}; invoke(t134273, NM(129), SITE(82413), t134274, uint32_t(2)); }); });
(void)({ const Value t134276 = P15_60072; ({ const Value t134277[] = {TX(7019), ({ const Value t134278[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box5_806, undefined, t134278, uint32_t(5)); })}; invoke(t134276, NM(133), SITE(82414), t134277, uint32_t(2)); }); });
{ double y_60085 = 30.2;
for (; (y_60085 < 36.0); (void)(y_60085 = (y_60085 + 1.4))) {
(void)({ const Value t134280 = P15_60072; ({ const Value t134281[] = {glue({TX(10504), Value(y_60085), TX(10505), Value(y_60085)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t134280, NM(128), SITE(82415), t134281, uint32_t(4)); }); });
} }
(void)({ const Value t134282 = P15_60072; ({ const Value t134283[] = {TX(10506), Value(0.5), TX(123), Value(0.6)}; invoke(t134282, NM(117), SITE(82416), t134283, uint32_t(4)); }); });
(void)({ const Value t134284 = P15_60072; ({ const Value t134285[] = {TX(10507), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t134284, NM(127), SITE(82417), t134285, uint32_t(4)); }); });
(void)({ const Value t134286 = P15_60072; ({ const Value t134287[] = {({ const Value t134288[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t134288, uint32_t(5)); }), TX(70)}; invoke(t134286, NM(116), SITE(82418), t134287, uint32_t(2)); }); });
(void)({ const Value t134289 = P15_60072; ({ const Value t134290[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t134289, NM(136), SITE(82419), t134290, uint32_t(4)); }); });
(void)({ const Value t134291 = P15_60072; ({ const Value t134292[] = {({ const Value t134293[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_805, undefined, t134293, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t134291, NM(129), SITE(82420), t134292, uint32_t(2)); }); });
return undefined;
}
// function 33596
Value w9077(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60319 = c.fn->held_()[0];   
return ({ const Value t136115 = P15_60319; ({ const Value t136116[] = {({ const Value t136117[] = {TX(10847)}; call(G.shut_739, undefined, t136117, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t136115, NM(135), SITE(83090), t136116, uint32_t(4)); }); });
}
// function 35080
Value w9141(const Call& c) { (void)c;     Value q2_60735 = c[0]; 
return element(q2_60735, 1.0);
}
// draw 35440
Value w9187(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60998 = c[0]; Value L5_60999 = c[1]; Value X_61000 = c[2]; 

(void)({ const Value t139497[] = {P15_60998, glue({TX(89), ({ const Value t139498[] = {Value((num(({ const Value t139499[] = {Value(2.0)}; call(X_61000, undefined, t139499, uint32_t(1)); })) * 0.78))}; call(G.N3_922, undefined, t139498, uint32_t(1)); }), TX(11328), ({ const Value t139500[] = {Value((num(({ const Value t139501[] = {Value(9.0)}; call(X_61000, undefined, t139501, uint32_t(1)); })) * 0.66))}; call(G.N3_922, undefined, t139500, uint32_t(1)); }), TX(1), ({ const Value t139502[] = {Value((num(L5_60999) * 0.3))}; call(G.N3_922, undefined, t139502, uint32_t(1)); }), TX(67), ({ const Value t139503[] = {Value((num(({ const Value t139504[] = {Value((num(L5_60999) * 0.6))}; call(X_61000, undefined, t139504, uint32_t(1)); })) * 0.56))}; call(G.N3_922, undefined, t139503, uint32_t(1)); }), TX(1), ({ const Value t139505[] = {Value((num(L5_60999) * 0.5))}; call(G.N3_922, undefined, t139505, uint32_t(1)); }), TX(10138), ({ const Value t139506[] = {Value((num(L5_60999) - 26.0))}; call(G.N3_922, undefined, t139506, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_928, undefined, t139497, uint32_t(4)); });
(void)({ const Value t139507[] = {P15_60998, Value((num(({ const Value t139508[] = {Value(8.0)}; call(X_61000, undefined, t139508, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L5_60999, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(1475), {Value(4.0)})}; call(G.wing2_924, undefined, t139507, uint32_t(8)); });
(void)({ const Value t139509[] = {P15_60998, Value((num(({ const Value t139510[] = {Value(2.0)}; call(X_61000, undefined, t139510, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L5_60999) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(1475), {Value((-6.0))})}; call(G.swell_923, undefined, t139509, uint32_t(8)); });
(void)({ const Value t139511 = P15_60998; ({ const Value t139512[] = {glue({TX(89), ({ const Value t139513[] = {Value((num(({ const Value t139514[] = {Value(2.0)}; call(X_61000, undefined, t139514, uint32_t(1)); })) * 0.62))}; call(G.N3_922, undefined, t139513, uint32_t(1)); }), TX(11328), ({ const Value t139515[] = {Value((num(({ const Value t139516[] = {Value(9.0)}; call(X_61000, undefined, t139516, uint32_t(1)); })) * 0.6))}; call(G.N3_922, undefined, t139515, uint32_t(1)); }), TX(1), ({ const Value t139517[] = {Value((num(L5_60999) * 0.3))}; call(G.N3_922, undefined, t139517, uint32_t(1)); }), TX(10750), ({ const Value t139518[] = {Value((num(L5_60999) * 0.5))}; call(G.N3_922, undefined, t139518, uint32_t(1)); }), TX(11329), ({ const Value t139519[] = {Value((num(L5_60999) - 24.0))}; call(G.N3_922, undefined, t139519, uint32_t(1)); }), TX(11330), ({ const Value t139520[] = {Value((num(L5_60999) - 14.0))}; call(G.N3_922, undefined, t139520, uint32_t(1)); }), TX(160), ({ const Value t139521[] = {Value((num(L5_60999) - 12.0))}; call(G.N3_922, undefined, t139521, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t139511, NM(128), SITE(84162), t139512, uint32_t(4)); }); });
(void)({ const Value t139522[] = {P15_60998, Value(4.0), Value(7.0), Value(0.0), Value((num(L5_60999) - 30.0)), Value(1.5), Value(4.0), made(SHAPE(1491), {Value(10.0)})}; call(G.swell_923, undefined, t139522, uint32_t(8)); });
(void)({ const Value t139523[] = {P15_60998, f9190(listed({listed({Value(4.6), Value(46.0)}), listed({Value(16.0), Value(48.0)}), listed({Value(27.0), Value(55.0)}), listed({Value(36.0), Value(65.0)}), listed({Value(41.0), Value(74.0)}), listed({Value(41.0), Value(84.0)}), listed({Value(30.0), Value(78.0)}), listed({Value(18.0), Value(73.0)}), listed({Value(5.4), Value(71.0)})}), X_61000, L5_60999), made(SHAPE(1500), {Value(2.0), Value(0.25)})}; call(G.hole3_930, undefined, t139523, uint32_t(3)); });
{ double k_61013 = 1.0;
for (; (k_61013 < 5.0); (k_61013 = (k_61013 + 1.0))) {
{
double e_61014 = (k_61013 * 4.9); Value a2_61015 = glue({TX(10676), ({ const Value t139525[] = {Value(((num(L5_60999) - 47.0) - e_61014))}; call(G.N3_922, undefined, t139525, uint32_t(1)); }), TX(11331), ({ const Value t139526[] = {Value(((num(L5_60999) - 50.0) - e_61014))}; call(G.N3_922, undefined, t139526, uint32_t(1)); }), TX(67), ({ const Value t139527[] = {Value((34.0 + (k_61013 * 1.4)))}; call(G.N3_922, undefined, t139527, uint32_t(1)); }), TX(1), ({ const Value t139528[] = {Value(((num(L5_60999) - 61.0) - (e_61014 * 0.9)))}; call(G.N3_922, undefined, t139528, uint32_t(1)); })});
(void)({ const Value t139529 = P15_60998; ({ const Value t139530[] = {a2_61015, Value(1.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t139529, NM(128), SITE(84163), t139530, uint32_t(4)); }); });
(void)({ const Value t139531 = P15_60998; ({ const Value t139532[] = {a2_61015, Value(0.4), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t139531, NM(128), SITE(84164), t139532, uint32_t(4)); }); });
}
} }
(void)({ const Value t139533[] = {P15_60998, f9190(listed({listed({Value(42.4), Value(72.0)}), listed({Value(47.0), Value(70.0)}), listed({Value(52.0), Value(84.0)}), listed({Value(51.0), Value(96.0)}), listed({Value(46.0), Value(88.0)})}), X_61000, L5_60999), made(SHAPE(1501), {Value(1.2)})}; call(G.hole3_930, undefined, t139533, uint32_t(3)); });
(void)({ Value t139534 = f9188(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_61000, L5_60999); f9192(t139534, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_60998); });
(void)({ Value t139535 = f9188(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_61000, L5_60999); f9192(t139535, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P15_60998); });
(void)({ Value t139538 = glue({TX(89), ({ const Value t139536[] = {Value((58.0 + 4.0))}; call(G.N3_922, undefined, t139536, uint32_t(1)); }), TX(1), ({ const Value t139537[] = {Value((num(L5_60999) - 33.0))}; call(G.N3_922, undefined, t139537, uint32_t(1)); }), TX(11332)}); f9192(t139538, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P15_60998); });
(void)({ Value t139539 = f9188(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_61000, L5_60999); f9192(t139539, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_60998); });
(void)({ Value t139540 = f9188(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_61000, L5_60999); f9192(t139540, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_60998); });
(void)({ Value t139541 = f9188(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_61000, L5_60999); f9192(t139541, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_60998); });
(void)({ Value t139542 = f9188(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_61000, L5_60999); f9192(t139542, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P15_60998); });
return undefined;
}
// door 35880
Value w9271(const Call& c) { (void)c;     Value D11_61408 = c[0]; 
(void)({ const Value t140312 = D11_61408; ({ const Value t140313[] = {TX(11338), Value(0.4), TX(70), Value(0.7)}; invoke(t140312, NM(117), SITE(84491), t140313, uint32_t(4)); }); });
Value I2_61409 = TX(11339);
(void)({ const Value t140314 = D11_61408; ({ const Value t140315[] = {I2_61409, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t140314, NM(116), SITE(84492), t140315, uint32_t(2)); }); });
(void)({ const Value t140316 = D11_61408; ({ const Value t140317[] = {I2_61409, listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(92), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t140316, NM(127), SITE(84493), t140317, uint32_t(2)); }); });
{ double b_61410 = 8.0;
for (; (b_61410 < 60.0); (void)(b_61410 = (b_61410 + 2.6))) {
(void)({ const Value t140319 = D11_61408; ({ const Value t140320[] = {listed({listed({Value(b_61410), Value(8.0)}), listed({Value((b_61410 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t140319, NM(117), SITE(84494), t140320, uint32_t(4)); }); });
} }
(void)({ const Value t140321 = D11_61408; ({ const Value t140322[] = {I2_61409, Value(0.4), TX(70), Value(0.8)}; invoke(t140321, NM(48), SITE(84495), t140322, uint32_t(4)); }); });
(void)({ const Value t140323 = D11_61408; ({ const Value t140324[] = {({ const Value t140325 = D11_61408; ({ const Value t140326[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t140325, NM(476), SITE(84496), t140326, uint32_t(5)); }); }), TX(70)}; invoke(t140323, NM(116), SITE(84497), t140324, uint32_t(2)); }); });
(void)({ const Value t140327 = D11_61408; ({ const Value t140328[] = {({ const Value t140329 = D11_61408; ({ const Value t140330[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t140329, NM(476), SITE(84498), t140330, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t140327, NM(116), SITE(84499), t140328, uint32_t(4)); }); });
(void)({ const Value t140331 = D11_61408; ({ const Value t140332[] = {TX(11340), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t140331, NM(117), SITE(84500), t140332, uint32_t(5)); }); });
(void)({ const Value t140333 = D11_61408; ({ const Value t140334[] = {TX(11341), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t140333, NM(117), SITE(84501), t140334, uint32_t(5)); }); });
for (Walk t140335(listed({Value(27.0), Value(45.0)})); t140335.next();) { Value b_61411 = t140335.now();
(void)({ const Value t140336 = D11_61408; ({ const Value t140337[] = {({ const Value t140338 = D11_61408; ({ const Value t140339[] = {b_61411, Value(12.8), Value(0.9)}; invoke(t140338, NM(15), SITE(84502), t140339, uint32_t(3)); }); }), TX(152), Value(1.0), Value(3.0)}; invoke(t140336, NM(116), SITE(84503), t140337, uint32_t(4)); }); });
}
(void)({ const Value t140340 = D11_61408; ({ const Value t140341[] = {TX(11342), Value(0.4), TX(70), Value(0.7)}; invoke(t140340, NM(48), SITE(84504), t140341, uint32_t(4)); }); });
return undefined;
}
// door 36127
Value w9284(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61447 = c[0]; 
(void)({ const Value t140615 = D11_61447; ({ const Value t140616[] = {TX(11383), Value(0.5), TX(70), Value(0.7)}; invoke(t140615, NM(117), SITE(84635), t140616, uint32_t(4)); }); });
Value I2_61448 = TX(11384);
(void)({ const Value t140617 = D11_61447; ({ const Value t140618[] = {I2_61448, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t140617, NM(116), SITE(84636), t140618, uint32_t(2)); }); });
(void)({ const Value t140619 = D11_61447; ({ const Value t140620[] = {I2_61448, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140619, NM(127), SITE(84637), t140620, uint32_t(2)); }); });
(void)({ const Value t140621 = D11_61447; ({ const Value t140622[] = {I2_61448, Value(0.4), TX(70), Value(0.7)}; invoke(t140621, NM(48), SITE(84638), t140622, uint32_t(4)); }); });
(void)({ const Value t140623[] = {D11_61447, Value(5.0), Value(10.0)}; call(G.opener_957, undefined, t140623, uint32_t(3)); });
(void)({ const Value t140624 = D11_61447; ({ const Value t140625[] = {TX(11385), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t140624, NM(116), SITE(84639), t140625, uint32_t(4)); }); });
(void)({ const Value t140626 = D11_61447; ({ const Value t140627[] = {TX(11386), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t140626, NM(117), SITE(84640), t140627, uint32_t(5)); }); });
(void)({ const Value t140628 = D11_61447; ({ const Value t140629[] = {({ const Value t140630 = D11_61447; ({ const Value t140631[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t140630, NM(476), SITE(84641), t140631, uint32_t(5)); }); }), TX(70), Value(0.8), Value(5.4)}; invoke(t140628, NM(116), SITE(84642), t140629, uint32_t(4)); }); });
(void)({ const Value t140632[] = {D11_61447, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_956, undefined, t140632, uint32_t(4)); });
return undefined;
}
// band7 38680
Value f9487(Value a2_62156, Value b_62157, Value d0_62158, Value d1_62159, Value u0_62160, Value u1_62161, Value X0_62124, Value Xe_62125, Value c2_62113, Value zb_62106, Value edge8_62120, Value PX_62118, Value PY_62119, Value high4_62121, Value dX_62122, Value O2_62123) { if (missing(u0_62160)) u0_62160 = Value(0.0); if (missing(u1_62161)) u1_62161 = Value(0.0); 
(void)(a2_62156 = Value(Jmax(num(a2_62156), num(X0_62124))));
(void)(b_62157 = Value(Jmin(num(b_62157), num(Xe_62125))));
if ((({ Value t142923 = b_62157; (num(t142923) - num(a2_62156)); }) < 0.05)) {
return undefined;
}
(void)({ Value t142924 = a2_62156; f9485(t142924, b_62157, d0_62158, u0_62160, false, zb_62106, edge8_62120, c2_62113, PX_62118, PY_62119, high4_62121, dX_62122, X0_62124, O2_62123); });
(void)({ Value t142925 = b_62157; f9485(t142925, a2_62156, d1_62159, u1_62161, true, zb_62106, edge8_62120, c2_62113, PX_62118, PY_62119, high4_62121, dX_62122, X0_62124, O2_62123); });
(void)({ const Value t142926 = c2_62113; invoke(t142926, NM(277), SITE(85915), nullptr, uint32_t(0)); });
return undefined;
}
Value w9487(const Call& c) { (void)c; const Value X0_62124 = c.fn->held_()[0]; const Value Xe_62125 = c.fn->held_()[1]; const Value c2_62113 = c.fn->held_()[2]; const Value zb_62106 = c.fn->held_()[3]; const Value edge8_62120 = c.fn->held_()[4]; const Value PX_62118 = c.fn->held_()[5]; const Value PY_62119 = c.fn->held_()[6]; const Value high4_62121 = c.fn->held_()[7]; const Value dX_62122 = c.fn->held_()[8]; const Value O2_62123 = c.fn->held_()[9]; return Value(f9487(c[0], c[1], c[2], c[3], c[4], c[5], X0_62124, Xe_62125, c2_62113, zb_62106, edge8_62120, PX_62118, PY_62119, high4_62121, dX_62122, O2_62123)); }
// to 38912
Value w9515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_62326 = c[0]; 
double d_62327 = (num(t_62326) - num(({ const Value t143140 = get(self, NM(174), SITE(86125)); !t143140.none() ? t143140 : t_62326; })));
(void)({ const Value t143141 = t_62326; set(self, NM(174), t143141, SITE(86126)); t143141; });
(void)({ const double t143142 = (((d_62327 > 0.0) && (d_62327 < 0.3)) ? d_62327 : 0.0); set(self, NM(2647), Value(t143142), SITE(86127)); t143142; });
({ const Value t143143 = self; const Value t143145 = get(t143143, NM(126), SITE(86128)); const double t143146 = (num(t143145) + 1.0); set(t143143, NM(126), Value(t143146), SITE(86129)); t143146; });
if (less(get(get(self, NM(302), SITE(86130)), NM(111), SITE(86131)), Value(400.0), 1)) {
(void)({ const Value t143147 = get(self, NM(302), SITE(86132)); invoke(t143147, NM(530), SITE(86133), nullptr, uint32_t(0)); });
}
return self;
}
// wet 40181
Value w9579(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62607 = c[0]; Value z_62608 = c[1]; 
if (((({ Value t143585 = get(self, NM(60), SITE(86488)); equal(t143585, ({ 0.0; undefined; })); }) || less(X_62607, get(self, NM(60), SITE(86489)), 0)) || less(X_62607, get(self, NM(129), SITE(86490)), 1))) {
(void)({ const Value t143586 = self; ({ const Value t143587[] = {X_62607, X_62607}; invoke(t143586, NM(100), SITE(86491), t143587, uint32_t(2)); }); });
}
for (Walk t143588(get(self, NM(117), SITE(86492))); t143588.next();) { Value b_62609 = t143588.now();
{
Value S44_62610 = ({ const Value t143589 = self; ({ const Value t143590[] = {b_62609, X_62607}; invoke(t143589, NM(625), SITE(86493), t143590, uint32_t(2)); }); });
if (truthy(({ const Value t143592 = ({ const Value t143591 = S44_62610; !truthy(t143591) ? t143591 : Value(less(z_62608, Value((num(get(b_62609, NM(450), SITE(86494))) * 0.93)), 1)); }); !truthy(t143592) ? t143592 : Value(less(z_62608, Value((num(element(S44_62610, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// blocks 41604
Value w9689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63242 = c[0]; Value l_63243 = c[1]; Value T6_63244 = c[2]; 
Value p_63245 = element(l_63243, 0.0); Value P15_63246 = f477(K2_63242, made(SHAPE(88), {get(p_63245, NM(7), SITE(87499)), get(p_63245, NM(8), SITE(87500)), get(T6_63244, NM(302), SITE(87501)), ({ const Value t145212[] = {K2_63242, get(T6_63244, NM(493), SITE(87502))}; call(G.matAt_1241, undefined, t145212, uint32_t(2)); }), get(T6_63244, NM(190), SITE(87503)), get(T6_63244, NM(61), SITE(87504))}), undefined); Value k_63247 = ({ const Value t145213 = T6_63244; ({ const Value t145214[] = {Value(4.0)}; invoke(t145213, NM(61), SITE(87505), t145214, uint32_t(1)); }); }); Value church3_63248 = ({ const bool t145216 = !truthy(get(K2_63242, NM(1724), SITE(87506))); !t145216 ? Value(t145216) : ({ const Value t145215[] = {K2_63242, get(T6_63244, NM(493), SITE(87507)), get(T6_63244, NM(127), SITE(87508)), Value(104.0)}; call(G.kindAt_1233, undefined, t145215, uint32_t(4)); }); });
if (truthy(church3_63248)) {
(void)({ const Value t145217[] = {P15_63246, church3_63248, Value(104.0), get(T6_63244, NM(61), SITE(87509)), Value(double(i32(num(get(T6_63244, NM(127), SITE(87510)))) & i32(511.0)))}; call(G.paintChurch_1231, undefined, t145217, uint32_t(5)); });
} else {
if (less(k_63247, Value(0.1), 0)) {
{
(void)({ const Value t145218 = P15_63246; ({ const Value t145219[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t145218, NM(476), SITE(87511), t145219, uint32_t(5)); }); });
(void)({ const Value t145220 = P15_63246; ({ const Value t145221[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T6_63244, NM(127), SITE(87512)))) & i32(511.0))), made(SHAPE(1528), {Value(0.92)})}; invoke(t145220, NM(569), SITE(87513), t145221, uint32_t(10)); }); });
(void)({ const Value t145222 = P15_63246; ({ const Value t145223[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t145222, NM(133), SITE(87514), t145223, uint32_t(4)); }); });
}
} else {
{ Box* e_63249 = box(Value(0.0));
for (bool t145224 = false;; t145224 = true) { if (t145224) { e_63249 = box(e_63249->v); (e_63249->v = Value((num(e_63249->v) + 1.0)));
 } if (!less(e_63249->v, Value(4.0), 0)) break;
{
double a2_63251 = (num(e_63249->v) * 24.0); double H7_63252 = (17.0 + (7.0 * num(f9690(1.0, T6_63244, e_63249)))); Value q2_63253 = ({ Value t145225 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t145225, double(i32((num(f9690(2.0, T6_63244, e_63249)) * 4.0)) | i32(0.0))); });
(void)({ const Value t145226 = P15_63246; ({ const Value t145227[] = {Value(a2_63251), Value((-3.0)), Value(23.6), Value((H7_63252 + 3.0)), q2_63253}; invoke(t145226, NM(476), SITE(87515), t145227, uint32_t(5)); }); });
if (less(f9690(3.0, T6_63244, e_63249), Value(0.6), 0)) {
(void)({ const Value t145228 = P15_63246; ({ const Value t145229[] = {listed({listed({Value((a2_63251 - 0.4)), Value(H7_63252)}), listed({Value((a2_63251 + 3.0)), Value((H7_63252 + 5.0))}), listed({Value((a2_63251 + 20.6)), Value((H7_63252 + 5.0))}), listed({Value((a2_63251 + 24.0)), Value(H7_63252)})}), ({ const Value t145230 = P15_63246; ({ const Value t145231[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t145230, NM(565), SITE(87516), t145231, uint32_t(1)); }); })}; invoke(t145228, NM(562), SITE(87517), t145229, uint32_t(2)); }); });
}
(void)({ const Value t145232 = P15_63246; ({ const Value t145233[] = {Value((a2_63251 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H7_63252 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t145234 = (num(get(T6_63244, NM(127), SITE(87518))) * 5.0); add(Value(t145234), e_63249->v); }))) & i32(1023.0)))}; invoke(t145232, NM(569), SITE(87519), t145233, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// function 42160
Value w9769(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_63578 = c.fn->held_()[0];   
return (truthy(get(S44_63578, NM(654), SITE(88084))) ? ({ const Value t146057[] = {S44_63578, Value((num(({ Value t146058 = get(S44_63578, NM(1090), SITE(88081)); add(t146058, get(S44_63578, NM(1091), SITE(88082))); })) / 2.0))}; call(G.slabTop_1271, undefined, t146057, uint32_t(2)); }) : ({ const Value t146059[] = {S44_63578, get(S44_63578, NM(1090), SITE(88083))}; call(G.slabTop_1271, undefined, t146059, uint32_t(2)); }));
}
// function 45298
Value w10003(const Call& c) { (void)c;     const Value t150705 = listOf(c[0]); Value a2_65140 = element(t150705, 0.0); Value b_65141 = element(t150705, 1.0); 
return listed({a2_65140, Value((num(b_65141) - 7.0))});
}
// foothills 45950
Value w10059(const Call& c) { Globals& G = *now_; (void)c;     Value X_65550 = c[0]; Value z_65551 = c[1]; Value base11_65552 = c[2]; Value k_65553 = c[3]; Value sd_65554 = c[4]; 
Value q2_65555 = ({ const Value t151940[] = {sd_65554, add(k_65553, Value(40.0)), Value((num(X_65550) / ((num(z_65551) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t151940, uint32_t(3)); }); Value R6_65556 = ({ const Value t151941[] = {sd_65554, k_65553, Value((num(X_65550) / ((num(z_65551) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t151941, uint32_t(3)); }); double off3_65557 = Jmax(0.0, (num(z_65551) - 36.0));
if (less(z_65551, Value(5000.0), 0)) {
return Value(({ Value t151943 = add(base11_65552, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_65557)) / 92.0)))) * (({ double t151942 = (num(R6_65556) * 1.05); (t151942 + (num(q2_65555) * 0.3)); }) + 0.2)))); (num(t151943) - (num(z_65551) * 0.0015)); }));
}
double r4_65558 = (1.0 - std::fabs(num(({ const Value t151944[] = {sd_65554, k_65553, Value((num(X_65550) / ((num(z_65551) * 0.3) + 1300.0)))}; call(G.noise_269, undefined, t151944, uint32_t(3)); })))); double r22_65559 = (1.0 - std::fabs(num(({ const Value t151945[] = {sd_65554, add(k_65553, Value(40.0)), Value((num(X_65550) / ((num(z_65551) * 0.09) + 420.0)))}; call(G.noise_269, undefined, t151945, uint32_t(3)); })))); double r32_65560 = (1.0 - std::fabs(num(({ const Value t151946[] = {sd_65554, add(k_65553, Value(60.0)), Value((num(X_65550) / ((num(z_65551) * 0.03) + 120.0)))}; call(G.noise_269, undefined, t151946, uint32_t(3)); }))));
return add(base11_65552, Value((less(z_65551, Value(9000.0), 0) ? ((210.0 + ((420.0 * r4_65558) * r4_65558)) + (120.0 * r22_65559)) : (less(z_65551, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r4_65558) * r4_65558)) + ((460.0 * r22_65559) * r22_65559)) + (110.0 * r32_65560)) : (((1250.0 + ((1650.0 * r4_65558) * r4_65558)) + ((620.0 * r22_65559) * r22_65559)) + (170.0 * r32_65560))))));
}
// W9 46104
double f10069(double b_65661, double w_65648) { 
return (w_65648 * (1.12 - (0.1 * b_65661)));
}
// shed 46188
Value w10077(const Call& c) { (void)c;     Value P15_65714 = c[0]; Value r4_65715 = c[1]; Value s2_65716 = c[2]; 
double w_65717 = (60.0 + (50.0 * num(({ const Value t152325[] = {Value(2.0)}; call(r4_65715, undefined, t152325, uint32_t(1)); })))); Value q2_65718 = ({ Value t152327 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t152327, double(i32((num(({ const Value t152326[] = {Value(3.0)}; call(r4_65715, undefined, t152326, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t152328 = P15_65714; ({ const Value t152329[] = {Value(((-w_65717) / 2.0)), Value((-1.0)), Value(w_65717), Value(10.0), Value(2.4), q2_65718, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t152328, NM(282), SITE(92167), t152329, uint32_t(8)); }); });
(void)({ const Value t152330 = P15_65714; ({ const Value t152331[] = {Value((((-w_65717) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_65717 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_65716, made(SHAPE(1571), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t152330, NM(569), SITE(92168), t152331, uint32_t(10)); }); });
if (less(({ const Value t152332[] = {Value(4.0)}; call(r4_65715, undefined, t152332, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t152333 = P15_65714; ({ const Value t152334[] = {Value(((w_65717 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t152333, NM(570), SITE(92169), t152334, uint32_t(6)); }); });
}
return undefined;
}
// function 46625
Value w10115(const Call& c) { (void)c;   const double mid6_65886 = num(c.fn->held_()[0]);  Value e_65887 = c[0]; 
return add(Value(mid6_65886), e_65887);
}
// function 49758
Value w10296(const Call& c) { (void)c;   const Value x_66664 = c.fn->held_()[0]; const Value y_66665 = c.fn->held_()[1];  Value a2_66668 = c[0]; 
return ({ Obj* t154390 = object(5); copyInto(t154390, a2_66668); t154390->put(NM(259), f10295(get(a2_66668, NM(259), SITE(93440)), x_66664, y_66665)); t154390->put(NM(605), f10295(get(a2_66668, NM(605), SITE(93441)), x_66664, y_66665)); t154390->put(NM(2892), f10295(get(a2_66668, NM(2892), SITE(93442)), x_66664, y_66665)); t154390->put(NM(183), f10295(get(a2_66668, NM(183), SITE(93443)), x_66664, y_66665)); Value{t154390}; });
}
// out 52884
Value w10562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_67835 = c[0]; Value t157225 = c[1]; if (t157225.undef()) t157225 = get(get(self, NM(790), SITE(96206)), NM(732), SITE(96207)); Value q2_67836 = t157225; 
double e_67837 = ({ Value t157226 = get(q2_67836, NM(1426), SITE(96208)); (num(t157226) / G.LANE_288); }); double n3_67838 = (num(get(q2_67836, NM(126), SITE(96209))) - 1.0);
return (less(y_67835, Value(n3_67838), 2) ? y_67835 : Value((less(y_67835, Value(((n3_67838 + 1.0) + e_67837)), 3) ? (num(y_67835) - e_67837) : (num(add(y_67835, Value((e_67837 * n3_67838)))) / (1.0 + e_67837)))));
}
// react 53435
Value w10601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68114 = c[0]; Value s2_68115 = c[1]; Value v_68116 = c[2]; Value N8_68117 = c[3]; Value t158075 = c[4]; if (t158075.undef()) t158075 = ({ const Value t158076 = self; ({ const Value t158077[] = {get(self, NM(776), SITE(97082))}; invoke(t158076, NM(8), SITE(97083), t158077, uint32_t(1)); }); }); Value goal_68118 = t158075; 
Value T6_68119 = get(self, NM(790), SITE(97084)); Value me_68120 = ({ const Value t158078 = self; ({ const Value t158079[] = {get(T6_68119, NM(143), SITE(97085))}; invoke(t158078, NM(8), SITE(97086), t158079, uint32_t(1)); }); });
(void)({ const double t158080 = Jmax(0.0, (num(get(self, NM(2449), SITE(97087))) - num(dt_68114))); set(self, NM(2449), Value(t158080), SITE(97088)); t158080; });
for (Walk t158081(get(T6_68119, NM(117), SITE(97089))); t158081.next();) { Value o_68123 = t158081.now();
if (((less(get(o_68123, NM(3030), SITE(97090)), Value(0.0), 1) && less(get(o_68123, NM(370), SITE(97091)), Value(0.0), 1)) && !truthy(get(o_68123, NM(780), SITE(97092))))) {
{
for (Walk t158082(get(T6_68119, NM(117), SITE(97093))); t158082.next();) { Value q2_68124 = t158082.now();
if (((((((!equal(q2_68124, o_68123) && less(get(q2_68124, NM(370), SITE(97094)), Value(0.0), 1)) && !truthy(get(q2_68124, NM(780), SITE(97095)))) && ({ Value t158083 = get(q2_68124, NM(103), SITE(97096)); less(t158083, get(o_68123, NM(103), SITE(97097)), 1); })) && (std::fabs(({ Value t158084 = get(q2_68124, NM(81), SITE(97098)); (num(t158084) - num(get(o_68123, NM(81), SITE(97099)))); })) < 0.58)) && ({ double t158089 = ({ double t158087 = ({ Value t158085 = get(q2_68124, NM(103), SITE(97100)); (num(t158085) - num(get(o_68123, NM(103), SITE(97101)))); }); (t158087 - (num(({ Value t158086 = get(q2_68124, NM(85), SITE(97102)); add(t158086, get(o_68123, NM(85), SITE(97103))); })) / 2.0)); }); (t158089 < (5.0 + (Jmax(0.0, ({ Value t158088 = get(o_68123, NM(296), SITE(97104)); (num(t158088) - num(get(q2_68124, NM(296), SITE(97105)))); })) * 2.4))); })) && !less(get(q2_68124, NM(3030), SITE(97106)), Value(0.3), 1))) {
(void)({ const Value t158090 = add(get(o_68123, NM(3030), SITE(97107)), Value(0.4)); set(q2_68124, NM(3030), t158090, SITE(97108)); t158090; });
}
}
}
}
}
bool shut3_68121 = (equal(N8_68117, Value(1.0)) && !truthy(({ const Value t158091 = self; ({ const Value t158092[] = {add(s2_68115, Value((num(v_68116) * 1.5)))}; invoke(t158091, NM(211), SITE(97109), t158092, uint32_t(1)); }); })));
bool shoved_68122 = false;
for (Walk t158093(get(T6_68119, NM(117), SITE(97110))); t158093.next();) { Value o_68125 = t158093.now();
{
if (truthy(({ const Value t158095 = get(o_68125, NM(780), SITE(97111)); truthy(t158095) ? t158095 : ({ const Value t158094 = get(o_68125, NM(822), SITE(97112)); !truthy(t158094) ? t158094 : Value(less(get(o_68125, NM(370), SITE(97113)), Value(0.0), 1)); }); }))) {
continue;
}
double d_68126 = (num(get(o_68125, NM(103), SITE(97114))) - num(s2_68115)); double half6_68127 = (num(({ Value t158096 = get(o_68125, NM(85), SITE(97115)); add(t158096, get(T6_68119, NM(85), SITE(97116))); })) / 2.0); double g_68128 = (std::fabs(d_68126) - half6_68127);
if ((g_68128 > 700.0)) {
continue;
}
Value NEAR8_68129 = ({ const Value t158097 = self; ({ const Value t158098[] = {o_68125}; invoke(t158097, NM(450), SITE(97117), t158098, uint32_t(1)); }); });
if (less(get(o_68125, NM(370), SITE(97118)), Value(0.0), 1)) {
{
double lat2_68130 = std::fabs((num(get(o_68125, NM(81), SITE(97119))) - num(me_68120))); bool path4_68131 = less(Value(Jmin(lat2_68130, std::fabs((num(get(o_68125, NM(81), SITE(97120))) - num(goal_68118))))), NEAR8_68129, 0); double rel_68132 = (num(v_68116) - num(get(o_68125, NM(296), SITE(97121))));
if (!path4_68131) {
{
(void)({ const double t158099 = 0.0; set(o_68125, NM(3030), Value(t158099), SITE(97122)); t158099; });
if (({ Value t158100 = get(o_68125, NM(3021), SITE(97123)); !equal(t158100, ({ 0.0; undefined; })); })) {
{
Value low9_68136 = ((less(get(o_68125, NM(776), SITE(97128)), Value(0.0), 1) && (d_68126 > 0.0)) ? Value(({ Value t158102 = get(o_68125, NM(3021), SITE(97124)); Jmax(num(t158102), ({ Value t158101 = get(o_68125, NM(2536), SITE(97125)); Jmin(num(t158101), num(get(o_68125, NM(296), SITE(97126)))); })); })) : get(o_68125, NM(3021), SITE(97127)));
(void)({ const double t158104 = Jmax(num(low9_68136), ({ Value t158103 = get(o_68125, NM(296), SITE(97129)); (num(t158103) - (((d_68126 < 0.0) ? 22.0 : 10.0) * num(dt_68114))); })); set(o_68125, NM(296), Value(t158104), SITE(97130)); t158104; });
if (less(get(o_68125, NM(296), SITE(97131)), low9_68136, 2)) {
(void)({ const Value t158105 = ({ 0.0; undefined; }); set(o_68125, NM(3021), t158105, SITE(97132)); t158105; });
}
}
}
}
}
if (((((({ Value t158106 = get(o_68125, NM(2998), SITE(97133)); !equal(t158106, ({ 0.0; undefined; })); }) && (d_68126 > 0.0)) && less(Value(lat2_68130), add(NEAR8_68129, Value(0.1)), 0)) && less(get(o_68125, NM(296), SITE(97134)), Value(9.0), 0)) && (rel_68132 > 3.0))) {
(void)({ const Value t158107 = o_68125; const Value t158109 = get(t158107, NM(296), SITE(97135)); const Value t158110 = add(t158109, Value(((((g_68128 > 14.0) || (lat2_68130 > 0.3)) ? 6.0 : 4.0) * num(dt_68114)))); set(t158107, NM(296), t158110, SITE(97136)); t158110; });
}
double t0_68133 = ((g_68128 < 0.0) ? 0.0 : ((rel_68132 > 0.3) ? (g_68128 / rel_68132) : 99.0));
if (less(get(o_68125, NM(3030), SITE(97137)), Value(0.0), 1)) {
{
(void)({ const Value t158111 = o_68125; const Value t158113 = get(t158111, NM(3030), SITE(97138)); const double t158114 = (num(t158113) - num(dt_68114)); set(t158111, NM(3030), Value(t158114), SITE(97139)); t158114; });
if ((({ Value t158115 = get(o_68125, NM(296), SITE(97140)); less(t158115, add(v_68116, Value(3.0)), 0); }) && !equal(get(o_68125, NM(152), SITE(97141)), TX(2164)))) {
(void)({ const Value t158116 = o_68125; const Value t158118 = get(t158116, NM(296), SITE(97142)); const Value t158119 = add(t158118, Value(((truthy(({ const Value t158122 = get(o_68125, NM(3056), SITE(97147)); !truthy(t158122) ? t158122 : Value((t0_68133 > 1.0)); })) ? (2.4 + (less(get(o_68125, NM(60), SITE(97144)), Value(0.0), 0) ? (-num(get(o_68125, NM(60), SITE(97143)))) : 0.0)) : (truthy(({ const Value t158120 = G.TRACTOR_1703; ({ const Value t158121[] = {get(o_68125, NM(152), SITE(97145))}; invoke(t158120, NM(84), SITE(97146), t158121, uint32_t(1)); }); })) ? 1.5 : (shut3_68121 ? 11.0 : 6.5))) * num(dt_68114)))); set(t158116, NM(296), t158119, SITE(97148)); t158119; });
}
}
} else {
(void)({ const bool t158123 = false; set(o_68125, NM(3056), Value(t158123), SITE(97149)); t158123; });
}
double t_68134 = ((g_68128 < 0.0) ? 0.0 : ((rel_68132 > 0.3) ? (g_68128 / rel_68132) : 99.0)); double far8_68135 = Jmin(1.5, ((2.0 * half6_68127) / Jmax(1.0, rel_68132)));
if (((({ Value t158124 = get(o_68125, NM(2998), SITE(97150)); !equal(t158124, ({ 0.0; undefined; })); }) && (d_68126 > (-half6_68127))) && (t_68134 < 2.8))) {
{
Value B14_68137 = ({ const Value t158125 = self; ({ const Value t158126[] = {Value(t_68134), Value((t_68134 + far8_68135)), o_68125}; invoke(t158125, NM(1270), SITE(97151), t158126, uint32_t(3)); }); }); Value z_68138 = ({ const Value t158127 = get(T6_68119, NM(4), SITE(97152)); ({ const Value t158128[] = {get(o_68125, NM(103), SITE(97153)), get(o_68125, NM(2998), SITE(97154)), Value(1.0)}; invoke(t158127, NM(493), SITE(97155), t158128, uint32_t(3)); }); });
if (truthy(({ const Value t158132 = ({ const Value t158129 = self; ({ const Value t158130[] = {o_68125, B14_68137, z_68138, Value(0.05)}; invoke(t158129, NM(1985), SITE(97156), t158130, uint32_t(4)); }); }); !truthy(t158132) ? t158132 : Value(!({ Value t158131 = get(o_68125, NM(1760), SITE(97157)); less(t158131, get(T6_68119, NM(502), SITE(97158)), 1); })); }))) {
{
Value r4_68139 = ({ const Value t158133 = self; ({ const Value t158134[] = {o_68125, Value(t_68134), B14_68137, Value(Jmin(9.0, ((t_68134 + far8_68135) + 1.5)))}; invoke(t158133, NM(474), SITE(97159), t158134, uint32_t(4)); }); });
if (truthy(r4_68139)) {
{
(void)({ const Value t158135 = add(get(T6_68119, NM(502), SITE(97160)), Value(0.25)); set(o_68125, NM(1760), t158135, SITE(97161)); t158135; });
(void)({ const Value t158136 = self; ({ const Value t158137[] = {o_68125, r4_68139, Value(t_68134), (truthy(get(r4_68139, NM(442), SITE(97162))) ? TX(11843) : TX(1404))}; invoke(t158136, NM(3051), SITE(97163), t158137, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t158138 = get(o_68125, NM(2998), SITE(97164)); !equal(t158138, ({ 0.0; undefined; })); }) && ({ Value t158139 = get(o_68125, NM(2998), SITE(97165)); less(t158139, Value((num(get(get(T6_68119, NM(732), SITE(97166)), NM(126), SITE(97167))) - 0.7)), 1); }))) {
(void)({ const Value t158140 = self; ({ const Value t158141[] = {o_68125, me_68120}; invoke(t158140, NM(706), SITE(97168), t158141, uint32_t(2)); }); });
}
if (({ Value t158142 = get(o_68125, NM(2998), SITE(97169)); !equal(t158142, ({ 0.0; undefined; })); })) {
{
if (((((g_68128 > 1.0) && ({ Value t158143 = get(o_68125, NM(2999), SITE(97170)); less(t158143, get(T6_68119, NM(502), SITE(97171)), 1); })) && equal(({ Value t158145; t158145 = ({ const Value t158146 = get(get(T6_68119, NM(1049), SITE(97172)), NM(1850), SITE(97173)); if (t158146.none()) goto L158144; get(t158146, NM(1420), SITE(97174)); }); L158144: t158145; }), o_68125)) && ({ Value t158147 = get(o_68125, NM(81), SITE(97175)); less(t158147, add(get(get(T6_68119, NM(732), SITE(97176)), NM(126), SITE(97177)), Value(0.15)), 0); }))) {
continue;
}
if ((((d_68126 > ((-half6_68127) - 1.0)) && (((d_68126 < (half6_68127 + 5.0)) || ((rel_68132 > 0.0) && (t_68134 < 2.6))) || ({ Value t158148 = get(o_68125, NM(3057), SITE(97178)); less(t158148, get(T6_68119, NM(502), SITE(97179)), 1); }))) || (less(v_68116, Value((-0.3)), 0) && (d_68126 < (half6_68127 + 2.0))))) {
(void)({ const Value t158149 = get(T6_68119, NM(1049), SITE(97180)); ({ const Value t158150[] = {o_68125, get(o_68125, NM(2998), SITE(97181)), Value(0.7), Value(true)}; invoke(t158149, NM(2221), SITE(97182), t158150, uint32_t(4)); }); });
} else {
(void)({ const Value t158151 = self; ({ const Value t158152[] = {o_68125}; invoke(t158151, NM(715), SITE(97183), t158152, uint32_t(1)); }); });
}
}
}
if (((((d_68126 < 0.0) && path4_68131) && less(v_68116, Value((-0.3)), 0)) && ({ Value t158153 = get(o_68125, NM(2998), SITE(97184)); equal(t158153, ({ 0.0; undefined; })); }))) {
{
double u_68140 = (num(get(o_68125, NM(296), SITE(97185))) - num(v_68116)); double tb_68141 = (g_68128 / Jmax(0.5, u_68140));
if (less(Value(tb_68141), add(Value(4.0), ({ const Value t158154[] = {o_68125}; call(G.tailOf_1690, undefined, t158154, uint32_t(1)); })), 0)) {
(void)({ const Value t158155 = self; ({ const Value t158156[] = {o_68125, Value(tb_68141), ({ const Value t158157 = self; ({ const Value t158158[] = {Value(Jmin(tb_68141, 4.0)), Value((tb_68141 + ((2.0 * half6_68127) / Jmax(1.0, u_68140)))), o_68125}; invoke(t158157, NM(1270), SITE(97186), t158158, uint32_t(3)); }); }), Value(g_68128), Value(u_68140)}; invoke(t158155, NM(3058), SITE(97187), t158156, uint32_t(5)); }); });
}
}
}
if (((((((((d_68126 > 0.0) && path4_68131) && less(v_68116, Value(3.0), 1)) && less(v_68116, Value(24.0), 0)) && ({ Value t158159 = get(o_68125, NM(2998), SITE(97188)); equal(t158159, ({ 0.0; undefined; })); })) && !equal(get(o_68125, NM(152), SITE(97189)), TX(2164))) && (g_68128 < ((num(v_68116) * 2.3) + 3.0))) && (rel_68132 > (-1.5)))) {
{
(void)({ const Value t158162 = ({ Value t158161 = ({ const Value t158160 = get(o_68125, NM(3059), SITE(97190)); truthy(t158160) ? t158160 : Value(0.0); }); add(t158161, Value((num(dt_68114) * ((g_68128 < ((num(v_68116) * 0.9) + 2.0)) ? 1.0 : 0.55)))); }); set(o_68125, NM(3059), t158162, SITE(97191)); t158162; });
if (((({ Value t158166 = get(o_68125, NM(3059), SITE(97192)); less(t158166, ({ const Value t158164 = o_68125; Value t158163 = get(t158164, NM(3060), SITE(97193)); if (t158163.none()) { t158163 = Value((3.5 + (3.0 * num(({ const Value t158165 = T6_68119; invoke(t158165, NM(1387), SITE(97195), nullptr, uint32_t(0)); }))))); set(t158164, NM(3060), t158163, SITE(97194)); } t158163; }), 1); }) && !({ Value t158167 = get(o_68125, NM(3050), SITE(97196)); less(t158167, get(T6_68119, NM(502), SITE(97197)), 1); })) && ({ Value t158172 = get(({ const Value t158168 = T6_68119; ({ const Value t158169[] = {o_68125, get(o_68125, NM(81), SITE(97198)), ({ const Value t158171 = self; Value t158170 = get(t158171, NM(61), SITE(97199)); if (!truthy(t158170)) { t158170 = Value(object()); set(t158171, NM(61), t158170, SITE(97200)); } t158170; })}; invoke(t158168, NM(256), SITE(97201), t158169, uint32_t(3)); }); }), NM(149), SITE(97202)); less(t158172, Value((25.0 + (2.0 * num(get(o_68125, NM(296), SITE(97203)))))), 1); }))) {
{
(void)({ const Value t158173 = add(get(T6_68119, NM(502), SITE(97204)), Value(0.7)); set(o_68125, NM(3050), t158173, SITE(97205)); t158173; });
Value B14_68142 = ({ const Value t158174 = self; ({ const Value t158175[] = {Value(1.0), Value(4.0), o_68125}; invoke(t158174, NM(1270), SITE(97206), t158175, uint32_t(3)); }); });
(void)({ const double t158176 = 1.0; set(get(self, NM(846), SITE(97207)), NM(989), Value(t158176), SITE(97208)); t158176; });
Value r4_68143 = ({ const Value t158177 = self; ({ const Value t158178[] = {o_68125, Value(2.4), B14_68142, Value(7.0)}; invoke(t158177, NM(474), SITE(97209), t158178, uint32_t(4)); }); });
(void)({ const double t158179 = 0.0; set(get(self, NM(846), SITE(97210)), NM(989), Value(t158179), SITE(97211)); t158179; });
if (truthy(({ const Value t158181 = ({ const Value t158180 = r4_68143; !truthy(t158180) ? t158180 : Value(!less(get(r4_68143, NM(1074), SITE(97212)), Value(0.0), 1)); }); !truthy(t158181) ? t158181 : Value(!truthy(get(r4_68143, NM(3028), SITE(97213)))); }))) {
{
(void)({ const double t158182 = 0.0; set(o_68125, NM(3059), Value(t158182), SITE(97214)); t158182; });
(void)({ const double t158183 = 0.0; set(o_68125, NM(3030), Value(t158183), SITE(97215)); t158183; });
(void)({ const Value t158184 = add(get(T6_68119, NM(502), SITE(97216)), Value(7.0)); set(o_68125, NM(3057), t158184, SITE(97217)); t158184; });
(void)({ const double t158185 = 7.0; set(o_68125, NM(2969), Value(t158185), SITE(97218)); t158185; });
(void)({ const Value t158186 = self; ({ const Value t158187[] = {o_68125, r4_68143, Value(2.4), (truthy(get(r4_68143, NM(442), SITE(97219))) ? TX(11843) : TX(1404))}; invoke(t158186, NM(3051), SITE(97220), t158187, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(get(o_68125, NM(3059), SITE(97221)), Value(0.0), 1)) {
(void)({ const Value t158188 = o_68125; const Value t158190 = get(t158188, NM(3059), SITE(97222)); const double t158191 = (num(t158190) - num(dt_68114)); set(t158188, NM(3059), Value(t158191), SITE(97223)); t158191; });
}
}
if ((((d_68126 > 0.0) && path4_68131) && less(v_68116, Value(2.0), 1))) {
{
if ((t_68134 < 2.2)) {
(void)({ const bool t158192 = true; set(T6_68119, NM(1159), Value(t158192), SITE(97224)); t158192; });
}
if ((((less(N8_68117, Value(1.0), 1) && less(get(o_68125, NM(776), SITE(97225)), Value(0.0), 1)) && less(Value(t_68134), ({ const Value t158193 = self; ({ const Value t158194[] = {o_68125}; invoke(t158193, NM(1768), SITE(97226), t158194, uint32_t(1)); }); }), 0)) && ({ Value t158195 = get(o_68125, NM(3061), SITE(97227)); equal(t158195, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t158197 = less(({ const Value t158196 = T6_68119; invoke(t158196, NM(1387), SITE(97228), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_68125, NM(3061), Value(t158197), SITE(97229)); t158197; });
if (truthy(get(o_68125, NM(3061), SITE(97230)))) {
{
(void)({ const double t158198 = 4.0; set(o_68125, NM(2969), Value(t158198), SITE(97231)); t158198; });
(void)({ const double t158199 = 0.0; set(o_68125, NM(2970), Value(t158199), SITE(97232)); t158199; });
}
}
}
}
if ((((less(Value(t_68134), ({ Value t158203 = ({ double t158202 = (3.7 + (1.7 * num(({ const Value t158200 = self; invoke(t158200, NM(1318), SITE(97233), nullptr, uint32_t(0)); })))); add(Value(t158202), ({ const Value t158201[] = {o_68125}; call(G.tailOf_1690, undefined, t158201, uint32_t(1)); })); }); add(t158203, Value((less(get(o_68125, NM(85), SITE(97234)), Value(7.0), 1) ? G.SOONER_1713 : 0.0))); }), 0) || ((g_68128 < 1.6) && (rel_68132 > (-0.4)))) && ({ Value t158204 = get(o_68125, NM(2998), SITE(97235)); equal(t158204, ({ 0.0; undefined; })); })) && !(less(get(o_68125, NM(3030), SITE(97236)), Value(0.0), 1) && (rel_68132 < 9.0)))) {
{
Value B14_68144 = ({ const Value t158205 = self; ({ const Value t158206[] = {Value(Jmin(t_68134, 4.0)), Value((t_68134 + far8_68135)), o_68125}; invoke(t158205, NM(1270), SITE(97237), t158206, uint32_t(3)); }); });
if (truthy(({ const Value t158210 = ({ const Value t158207 = self; ({ const Value t158208[] = {o_68125, B14_68144}; invoke(t158207, NM(1985), SITE(97238), t158208, uint32_t(2)); }); }); !truthy(t158210) ? t158210 : Value(!truthy(({ const Value t158209 = get(T6_68119, NM(2217), SITE(97239)); !truthy(t158209) ? t158209 : Value((rel_68132 < 9.0)); }))); }))) {
(void)({ const Value t158211 = self; ({ const Value t158212[] = {o_68125, v_68116, N8_68117, Value(t_68134), B14_68144, Value(rel_68132)}; invoke(t158211, NM(2267), SITE(97240), t158212, uint32_t(6)); }); });
}
}
}
if ((((lat2_68130 < (num(NEAR8_68129) - 0.06)) && (rel_68132 < 12.0)) && (({ Value t158213 = get(o_68125, NM(2998), SITE(97241)); equal(t158213, ({ 0.0; undefined; })); }) || (g_68128 < 4.0)))) {
{
double g0_68145 = (1.2 + (0.22 * Jmin(num(v_68116), 14.0))); double b_68146 = ((rel_68132 > 0.0) ? ((rel_68132 * rel_68132) / (2.0 * Jmax(0.4, (g_68128 - g0_68145)))) : 0.0); double a2_68147 = Jmax(((b_68146 > 1.6) ? (b_68146 * 1.15) : 0.0), ((g_68128 < g0_68145) ? ((g0_68145 - g_68128) * 2.5) : 0.0));
if ((a2_68147 > 0.0)) {
{
(void)({ const Value t158215 = o_68125; Value t158214 = get(t158215, NM(3021), SITE(97242)); if (t158214.none()) { t158214 = get(o_68125, NM(296), SITE(97244)); set(t158215, NM(3021), t158214, SITE(97243)); } t158214; });
(void)({ const double t158220 = ({ Value t158219 = get(o_68125, NM(296), SITE(97245)); Jmax(num(t158219), ({ Value t158218 = add(v_68116, Value(1.5)); Jmin(num(t158218), num(({ Value t158217 = get(o_68125, NM(296), SITE(97246)); add(t158217, Value(((Jmin(6.0, a2_68147) + Jmax(0.0, (-num(({ const Value t158216 = get(o_68125, NM(60), SITE(97247)); truthy(t158216) ? t158216 : Value(0.0); }))))) * num(dt_68114)))); }))); })); }); set(o_68125, NM(296), Value(t158220), SITE(97248)); t158220; });
(void)(shoved_68122 = true);
}
}
}
}
if (((lat2_68130 < (num(NEAR8_68129) - 0.06)) && (g_68128 < ((rel_68132 < 12.0) ? 0.3 : 0.9)))) {
{
(void)({ const Value t158222 = o_68125; Value t158221 = get(t158222, NM(3021), SITE(97249)); if (t158221.none()) { t158221 = get(o_68125, NM(296), SITE(97251)); set(t158222, NM(3021), t158221, SITE(97250)); } t158221; });
(void)({ const double t158224 = ({ Value t158223 = get(o_68125, NM(296), SITE(97252)); Jmax(num(t158223), num(add(v_68116, Value(1.2)))); }); set(o_68125, NM(296), Value(t158224), SITE(97253)); t158224; });
(void)({ const double t158228 = ({ Value t158227 = get(o_68125, NM(103), SITE(97254)); Jmax(num(t158227), ({ Value t158226 = add(add(s2_68115, Value(half6_68127)), Value(0.9)); Jmin(num(t158226), num(({ Value t158225 = get(o_68125, NM(103), SITE(97255)); add(t158225, Value((9.0 * num(dt_68114)))); }))); })); }); set(o_68125, NM(103), Value(t158228), SITE(97256)); t158228; });
(void)(shoved_68122 = true);
}
}
}
} else {
if ((((((d_68126 < 0.0) && less(Value(lat2_68130), NEAR8_68129, 0)) && ({ Value t158229 = get(o_68125, NM(296), SITE(97257)); less(t158229, add(v_68116, Value(4.0)), 1); })) && ((g_68128 / (num(get(o_68125, NM(296), SITE(97258))) - num(v_68116))) < 1.1)) && !({ Value t158230 = get(o_68125, NM(732), SITE(97259)); less(t158230, get(T6_68119, NM(502), SITE(97260)), 1); }))) {
{
(void)({ const Value t158231 = add(get(T6_68119, NM(502), SITE(97261)), Value(5.0)); set(o_68125, NM(732), t158231, SITE(97262)); t158231; });
({ const Value t158232 = get(self, NM(1973), SITE(97263)); const Value t158234 = get(t158232, NM(485), SITE(97264)); const double t158235 = (num(t158234) + 1.0); set(t158232, NM(485), Value(t158235), SITE(97265)); t158235; });
(void)({ const Value t158236 = self; ({ const Value t158237[] = {o_68125, Value(((rel_68132 < (-8.0)) ? G.LONG2_1620 : G.DOUBLE_1621)), TX(11845)}; invoke(t158236, NM(2355), SITE(97266), t158237, uint32_t(3)); }); });
}
}
}
if (((((((((g_68128 < 0.6) && !truthy(({ const Value t158238 = self; ({ const Value t158239[] = {Value(d_68126), Value(half6_68127), Value(rel_68132)}; invoke(t158238, NM(1139), SITE(97267), t158239, uint32_t(3)); }); }))) && (lat2_68130 > 0.02)) && (lat2_68130 < 1.3)) && less(Value(std::fabs((num(goal_68118) - num(get(o_68125, NM(81), SITE(97268)))))), NEAR8_68129, 0)) && (std::fabs((num(goal_68118) - num(me_68120))) > 0.06)) && ({ double t158240 = Jsign((num(goal_68118) - num(me_68120))); (t158240 == Jsign((num(get(o_68125, NM(81), SITE(97269))) - num(me_68120)))); })) && !({ Value t158241 = get(o_68125, NM(3050), SITE(97270)); less(t158241, get(T6_68119, NM(502), SITE(97271)), 1); }))) {
{
(void)({ const Value t158242 = add(get(T6_68119, NM(502), SITE(97272)), Value(2.0)); set(o_68125, NM(3050), t158242, SITE(97273)); t158242; });
({ const Value t158243 = get(self, NM(1973), SITE(97274)); const Value t158245 = get(t158243, NM(3031), SITE(97275)); const double t158246 = (num(t158245) + 1.0); set(t158243, NM(3031), Value(t158246), SITE(97276)); t158246; });
(void)({ const double t158247 = 1.0; set(self, NM(2449), Value(t158247), SITE(97277)); t158247; });
(void)({ const Value t158248 = TX(1195); set(self, NM(1290), t158248, SITE(97278)); t158248; });
(void)({ const Value t158249 = self; ({ const Value t158250[] = {o_68125, Value(G.LONG2_1620), TX(11840), Value(0.05), Value(true)}; invoke(t158249, NM(2355), SITE(97279), t158250, uint32_t(5)); }); });
double up6_68148 = (less(goal_68118, me_68120, 1) ? 1.0 : (-1.0)); Value h4_68149 = ({ const Value t158251[] = {T6_68119}; call(G.halfOf_1700, undefined, t158251, uint32_t(1)); }); double z0_68150 = ({ double t158252 = G.OURS_289; (t158252 + (G.LANE_288 * num(goal_68118))); });
(void)({ const Value t158253 = o_68125; set(get(self, NM(846), SITE(97280)), NM(382), t158253, SITE(97281)); t158253; });
Value r4_68151 = ({ const Value t158254 = get(self, NM(846), SITE(97282)); ({ const Value t158255[] = {o_68125, Value(0.35), made(SHAPE(1649), {Value((z0_68150 - num(h4_68149))), add(Value(z0_68150), h4_68149)}), Value(2.5)}; invoke(t158254, NM(208), SITE(97283), t158255, uint32_t(4)); }); });
(void)({ const Value t158256 = null; set(get(self, NM(846), SITE(97284)), NM(382), t158256, SITE(97285)); t158256; });
if (truthy(({ const Value t158260 = r4_68151; !truthy(t158260) ? t158260 : Value(((({ Value t158259 = get(r4_68151, NM(493), SITE(97286)); (num(t158259) - num(({ const Value t158257 = get(self, NM(846), SITE(97287)); ({ const Value t158258[] = {o_68125}; invoke(t158257, NM(493), SITE(97288), t158258, uint32_t(1)); }); }))); }) * up6_68148) > 0.0)); }))) {
(void)({ const Value t158261 = self; ({ const Value t158262[] = {o_68125, r4_68151, Value(0.35), TX(1404)}; invoke(t158261, NM(3051), SITE(97289), t158262, uint32_t(4)); }); });
} else {
(void)({ const double t158263 = ((d_68126 > 0.0) ? 1.0 : (-1.0)); set(o_68125, NM(3062), Value(t158263), SITE(97290)); t158263; });
}
}
}
if (truthy(get(o_68125, NM(3062), SITE(97291)))) {
{
if (((g_68128 > 1.6) || ((lat2_68130 > 1.3) && (std::fabs((num(goal_68118) - num(get(o_68125, NM(81), SITE(97292))))) > 1.0)))) {
(void)({ const double t158264 = 0.0; set(o_68125, NM(3062), Value(t158264), SITE(97293)); t158264; });
} else {
if (less(get(o_68125, NM(3062), SITE(97294)), Value(0.0), 1)) {
(void)({ const Value t158265 = o_68125; const Value t158267 = get(t158265, NM(296), SITE(97295)); const Value t158268 = add(t158267, Value((Jmax(0.0, ({ double t158270 = (less(get(o_68125, NM(296), SITE(97296)), Value(6.0), 0) ? 4.5 : 8.0); (t158270 - Jmax(0.0, num(({ const Value t158269 = get(o_68125, NM(60), SITE(97297)); truthy(t158269) ? t158269 : Value(0.0); })))); })) * num(dt_68114)))); set(t158265, NM(296), t158268, SITE(97298)); t158268; });
} else {
(void)({ const double t158274 = Jmax(0.0, ({ Value t158273 = get(o_68125, NM(296), SITE(97299)); (num(t158273) - (num(({ const Value t158271[] = {Value((9.2 + Jmin(0.0, num(({ const Value t158272 = get(o_68125, NM(60), SITE(97300)); truthy(t158272) ? t158272 : Value(0.0); }))))), Value(0.0), Value(8.0)}; call(G.clamp4_264, undefined, t158271, uint32_t(3)); })) * num(dt_68114))); })); set(o_68125, NM(296), Value(t158274), SITE(97301)); t158274; });
}
}
}
}
}
} else {
(void)({ const Value t158275 = self; ({ const Value t158276[] = {o_68125, dt_68114, s2_68115, v_68116, Value(d_68126), Value(half6_68127)}; invoke(t158275, NM(3063), SITE(97302), t158276, uint32_t(6)); }); });
}
}
}
if (shoved_68122) {
{
Value l_68152 = ({ const Value t158279 = ({ const Value t158277 = get(T6_68119, NM(117), SITE(97303)); ({ const Value t158278[] = {Value(function(w10602, "", 1, {s2_68115, me_68120}, 2))}; invoke(t158277, NM(70), SITE(97304), t158278, uint32_t(1)); }); }); ({ const Value t158280[] = {Value(function(w10603, "", 2, {}, 2))}; invoke(t158279, NM(78), SITE(97305), t158280, uint32_t(1)); }); });
{ double i_68156 = 1.0;
for (; ({ double t158282 = i_68156; less(Value(t158282), lengthOf(l_68152, SITE(97306)), 0); }); (i_68156 = (i_68156 + 1.0))) {
{
Value p_68157 = element(l_68152, (i_68156 - 1.0)); Value q2_68158 = element(l_68152, i_68156); Value need3_68159 = add(({ Value t158284 = get(p_68157, NM(103), SITE(97307)); add(t158284, Value((num(({ Value t158283 = get(p_68157, NM(85), SITE(97308)); add(t158283, get(q2_68158, NM(85), SITE(97309))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_68158, NM(103), SITE(97310)), need3_68159, 0)) {
{
(void)({ const double t158286 = Jmin(num(need3_68159), num(({ Value t158285 = get(q2_68158, NM(103), SITE(97311)); add(t158285, Value((9.0 * num(dt_68114)))); }))); set(q2_68158, NM(103), Value(t158286), SITE(97312)); t158286; });
(void)({ const Value t158288 = q2_68158; Value t158287 = get(t158288, NM(3021), SITE(97313)); if (t158287.none()) { t158287 = get(q2_68158, NM(296), SITE(97315)); set(t158288, NM(3021), t158287, SITE(97314)); } t158287; });
(void)({ const double t158290 = ({ Value t158289 = get(q2_68158, NM(296), SITE(97316)); Jmax(num(t158289), num(get(p_68157, NM(296), SITE(97317)))); }); set(q2_68158, NM(296), Value(t158290), SITE(97318)); t158290; });
(void)({ const double t158292 = Jmax(num(({ const Value t158291 = get(q2_68158, NM(3030), SITE(97319)); truthy(t158291) ? t158291 : Value(0.0); })), 1.0); set(q2_68158, NM(3030), Value(t158292), SITE(97320)); t158292; });
}
}
}
} }
}
}
return undefined;
}
// within2 54143
Value w10648(const Call& c) { (void)c;     Value d_68408 = c[0]; Value l_68409 = c[1]; 
return Value((({ Value t159080 = element(l_68409, 0.0); less(t159080, element(l_68409, 1.0), 2); }) ? (less(d_68408, element(l_68409, 0.0), 3) && less(d_68408, element(l_68409, 1.0), 2)) : (less(d_68408, element(l_68409, 0.0), 3) || less(d_68408, element(l_68409, 1.0), 2))));
}
// function 54145
Value w10650(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_68411 = c.fn->held_()[0];  Value e_68415 = c[0]; 
return ({ const Value t159090[] = {({ const Value t159091 = get(now4_68411, NM(614), SITE(98171)); !t159091.none() ? t159091 : Value(200.0); }), e_68415}; call(G.within2_1748, undefined, t159090, uint32_t(2)); });
}
// function 56322
Value w10821(const Call& c) { (void)c;   const Value h4_69325 = c.fn->held_()[0]; Box* e_69330 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_69331 = c[0]; 
return ({ const Value t161846[] = {add(q2_69331, Value((20.0 * num(e_69330->v))))}; call(h4_69325, undefined, t161846, uint32_t(1)); });
}
// function 56556
Value w10863(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_69581 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_69582 = ({ const Value t162296 = ({ const Value t162294 = ({ const Value t162292 = ({ const Value t162290 = self; ({ const Value t162291[] = {j_69581->v}; invoke(t162290, NM(1219), SITE(101272), t162291, uint32_t(1)); }); }); ({ const Value t162293[] = {Value(function(w10864, "", 1, {}, 2))}; invoke(t162292, NM(70), SITE(101273), t162293, uint32_t(1)); }); }); ({ const Value t162295[] = {Value(function(w10865, "", 1, {}, 2))}; invoke(t162294, NM(16), SITE(101274), t162295, uint32_t(1)); }); }); ({ const Value t162297[] = {Value(function(w10866, "", 2, {}, 2))}; invoke(t162296, NM(78), SITE(101275), t162297, uint32_t(1)); }); }); Value keep4_69583 = Value(array());
for (Walk t162298(l_69582); t162298.next();) { Value s3_69588 = t162298.now();
if ((!truthy(lengthOf(keep4_69583, SITE(101276))) || ((num(s3_69588) - num(({ const Value t162299 = keep4_69583; ({ const Value t162300[] = {Value((-1.0))}; invoke(t162299, NM(81), SITE(101277), t162300, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t162301 = keep4_69583; ({ const Value t162302[] = {s3_69588}; invoke(t162301, NM(2), SITE(101278), t162302, uint32_t(1)); }); });
}
}
return keep4_69583;
}
// phone 56594
Value w10878(const Call& c) { Globals& G = *now_; (void)c;     Value t_69615 = c[0]; 
return made(SHAPE(1699), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t162333[] = {Value((num(t_69615) * 7.0))}; call(G.sin3_1842, undefined, t162333, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// far8 61001
Value w11080(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H7_70117 = c.fn->held_()[0]; const Value X_70109 = c.fn->held_()[1]; const Value side8_70110 = c.fn->held_()[2];  Value z_70124 = c[0]; 
return Value((num(H7_70117) - num(({ const Value t163213 = self; ({ const Value t163214[] = {X_70109, z_70124, side8_70110}; invoke(t163213, NM(640), SITE(101649), t163214, uint32_t(3)); }); }))));
}
// fork 61291
Value w11132(const Call& c) { Globals& G = *now_; (void)c;     Value d_70345 = c[0]; 
return ({ const Value t163702[] = {Value(28.1), Value((31.75 - ({ Value t163704 = ({ const Value t163703[] = {d_70345}; call(G.slip_1485, undefined, t163703, uint32_t(1)); }); (num(t163704) * num(get(G.YARD_2012, NM(794), SITE(101983)))); })))}; call(G.min6_2007, undefined, t163702, uint32_t(2)); });
}
// coat 61549
Value w11166(const Call& c) { Globals& G = *now_; (void)c;     Value id_70447 = c[0]; 
return made(SHAPE(1750), {({ const Value t163922[] = {({ const Value t163923 = G.KIDS_2049; ({ const Value t163924[] = {G.TOPS_2047}; invoke(t163923, NM(358), SITE(102163), t163924, uint32_t(1)); }); }), id_70447, Value(8120.0)}; call(G.q_2052, undefined, t163922, uint32_t(3)); }), ({ const Value t163925[] = {G.BOOTS_2050, id_70447, Value(8121.0)}; call(G.q_2052, undefined, t163925, uint32_t(3)); }), ({ const Value t163926[] = {G.PACKS_2051, id_70447, Value(8122.0)}; call(G.q_2052, undefined, t163926, uint32_t(3)); }), (less(({ const Value t163927[] = {id_70447, Value(8123.0)}; call(G.hash_268, undefined, t163927, uint32_t(2)); }), Value(0.5), 0) ? TX(1085) : Value(0.0))});
}
// function 61550
Value w11168(const Call& c) { (void)c;   const Value v_70448 = c.fn->held_()[0];  Value i_70449 = c[0]; 
return ({ const Value t163930[] = {({ const Value t163931 = v_70448; ({ const Value t163932[] = {i_70449, add(i_70449, Value(2.0))}; invoke(t163931, NM(74), SITE(102166), t163932, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(102165)), undefined, t163930, uint32_t(2)); });
}
// begin 61730
static Sleeper g11195(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70521 = c[0]; 
Value p_70522 = get(self, NM(124), SITE(102396)); Value N8_70523 = get(S44_70521, NM(219), SITE(102397)); Value k_70524 = ({ const Value t164164 = S44_70521; ({ const Value t164165[] = {({ Obj* t164166 = object(8); copyInto(t164166, ({ const Value t164167 = S44_70521; ({ const Value t164168[] = {({ const Value t164169 = S44_70521; ({ const Value t164170[] = {TX(1363), TX(1342), TX(1119), TX(1161)}; invoke(t164169, NM(1132), SITE(102398), t164170, uint32_t(4)); }); })}; invoke(t164167, NM(425), SITE(102399), t164168, uint32_t(1)); }); })); t164166->put(NM(84), ({ 0.0; undefined; })); t164166->put(NM(297), ({ const Value t164171 = S44_70521; ({ const Value t164172[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t164171, NM(1132), SITE(102400), t164172, uint32_t(3)); }); })); t164166->put(NM(286), Value(0.0)); t164166->put(NM(462), Value(0.0)); t164166->put(NM(510), Value(0.0)); t164166->put(NM(891), ({ const Value t164173 = S44_70521; ({ const Value t164174[] = {TX(1158), TX(11885), TX(1678), TX(513)}; invoke(t164173, NM(1132), SITE(102401), t164174, uint32_t(4)); }); })); t164166->put(NM(152), Value(1.0)); Value{t164166}; }), get(p_70522, NM(1081), SITE(102402)), get(G.IN_2068, NM(1086), SITE(102403))}; invoke(t164164, NM(716), SITE(102404), t164165, uint32_t(3)); }); });
(void)({ const bool t164175 = true; set(k_70524, NM(664), Value(t164175), SITE(102405)); t164175; });
(void)({ const double t164176 = (-num(get(p_70522, NM(103), SITE(102406)))); set(k_70524, NM(370), Value(t164176), SITE(102407)); t164176; });
(void)({ const Value t164177 = k_70524; set(self, NM(3136), t164177, SITE(102408)); t164177; });
(void)({ const Value t164178 = S44_70521; ({ const Value t164179[] = {({ const Value t164180 = self; ({ const Value t164181[] = {S44_70521, k_70524}; invoke(t164180, NM(400), SITE(102409), t164181, uint32_t(2)); }); })}; invoke(t164178, NM(453), SITE(102410), t164179, uint32_t(1)); }); });
bool wide4_70525 = (({ Value t164182 = get(get(self, NM(2443), SITE(102411)), NM(129), SITE(102412)); (num(t164182) - num(get(get(self, NM(2443), SITE(102413)), NM(60), SITE(102414)))); }) > 12.5);

{ double i_70530 = 0.0; Value n3_70531 = (f11197(S44_70521) ? ({ const Value t164184 = S44_70521; ({ const Value t164185[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t164184, NM(1132), SITE(102415), t164185, uint32_t(3)); }); }) : (wide4_70525 ? ({ const Value t164186 = S44_70521; ({ const Value t164187[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t164186, NM(1132), SITE(102416), t164187, uint32_t(3)); }); }) : ({ const Value t164188 = S44_70521; ({ const Value t164189[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t164188, NM(1132), SITE(102417), t164189, uint32_t(3)); }); })));
for (; less(Value(i_70530), n3_70531, 0); (i_70530 = (i_70530 + 1.0))) {
(void)({ const Value t164190 = S44_70521; ({ const Value t164191[] = {({ const Value t164192 = self; ({ const Value t164193[] = {S44_70521, Value(true), Value(i_70530)}; invoke(t164192, NM(1123), SITE(102418), t164193, uint32_t(3)); }); })}; invoke(t164190, NM(453), SITE(102419), t164191, uint32_t(1)); }); });
} }
if (wide4_70525) {
(void)({ const Value t164194 = S44_70521; ({ const Value t164195[] = {({ const Value t164196 = self; ({ const Value t164197[] = {S44_70521}; invoke(t164196, NM(1516), SITE(102420), t164197, uint32_t(1)); }); })}; invoke(t164194, NM(453), SITE(102421), t164195, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t164199 = S44_70521; ({ const Value t164200[] = {Value(({ Value t164203 = ({ const Value t164201 = S44_70521; ({ const Value t164202[] = {Value(40.0), Value(120.0)}; invoke(t164201, NM(126), SITE(102422), t164202, uint32_t(2)); }); }); (num(t164203) / std::sqrt(num(get(get(self, NM(1088), SITE(102423)), NM(746), SITE(102424))))); }))}; invoke(t164199, NM(1074), SITE(102425), t164200, uint32_t(1)); }); })});
if (truthy(({ const bool t164206 = (({ Value t164204 = f11198(S44_70521, k_70524); less(t164204, Value(f11196(wide4_70525, S44_70521)), 0); }) && !truthy(get(self, NM(3134), SITE(102426)))); !t164206 ? Value(t164206) : ({ const Value t164205 = get(self, NM(1088), SITE(102427)); invoke(t164205, NM(2348), SITE(102428), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t164207 = S44_70521; ({ const Value t164208[] = {({ const Value t164209 = self; ({ const Value t164210[] = {S44_70521, Value(false)}; invoke(t164209, NM(1123), SITE(102429), t164210, uint32_t(2)); }); })}; invoke(t164207, NM(453), SITE(102430), t164208, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w11195(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11195(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at19 62417
Value f11234(double u_70756, double v_70757, Value x_70752, Value d_70753, double a2_70754) { 
return listed({add(x_70752, Value((num(d_70753) * (u_70756 + (a2_70754 * v_70757))))), Value((0.26 + v_70757))});
}
// function 63781
static Sleeper g11329(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who3_71162 = c.fn->held_()[0]; const Value o_71164 = c.fn->held_()[1]; const Value list5_71163 = c.fn->held_()[2]; Value S44_71165 = c[0]; 
Value a2_71166 = ({ const Value t166343 = S44_71165; ({ const Value t166344[] = {(equal(Value(kindOf(who3_71162)), TX(543)) ? ({ const Value t166345[] = {S44_71165}; call(who3_71162, undefined, t166345, uint32_t(1)); }) : (truthy(({ const Value t166348 = global(NM(122), SITE(103989)); ({ const Value t166349[] = {who3_71162}; invoke(t166348, NM(785), SITE(103990), t166349, uint32_t(1)); }); })) ? ({ const Value t166346 = S44_71165; ({ const Value t166347[] = {who3_71162}; invoke(t166346, NM(1132), SITE(103988), t166347, uint32_t(1)); }); }) : who3_71162)), get(o_71164, NM(123), SITE(103991))}; invoke(t166343, NM(1133), SITE(103992), t166344, uint32_t(2)); }); });
if (truthy(get(o_71164, NM(84), SITE(103993)))) {
(void)({ const Value t166352 = (equal(Value(kindOf(get(o_71164, NM(84), SITE(103996)))), TX(543)) ? ({ const Value t166350 = o_71164; ({ const Value t166351[] = {S44_71165}; invoke(t166350, NM(84), SITE(103994), t166351, uint32_t(1)); }); }) : get(o_71164, NM(84), SITE(103995))); set(a2_71166, NM(84), t166352, SITE(103997)); t166352; });
}
Value t_71167 = ({ const Value t166360 = get(o_71164, NM(411), SITE(103998)); !truthy(t166360) ? t166360 : ({ const Value t166353 = S44_71165; ({ const Value t166354[] = {element(get(o_71164, NM(411), SITE(103999)), 0.0), ({ Value t166356 = get(S44_71165, NM(7), SITE(104000)); add(t166356, ({ const Value t166355 = element(get(o_71164, NM(411), SITE(104001)), 1.0); !t166355.none() ? t166355 : Value(0.8); })); }), ({ Value t166358 = get(S44_71165, NM(493), SITE(104002)); add(t166358, ({ const Value t166357 = element(get(o_71164, NM(411), SITE(104003)), 2.0); !t166357.none() ? t166357 : Value((-0.05)); })); }), ({ const Value t166359 = element(get(o_71164, NM(411), SITE(104004)), 3.0); truthy(t166359) ? t166359 : Value(object()); })}; invoke(t166353, NM(411), SITE(104005), t166354, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t166361 = a2_71166; ({ const Value t166362[] = {get(S44_71165, NM(7), SITE(104006)), get(S44_71165, NM(493), SITE(104007)), get(o_71164, NM(1131), SITE(104008))}; invoke(t166361, NM(1131), SITE(104009), t166362, uint32_t(3)); }); })});
for (Walk t166363(list5_71163); t166363.next();) { const Value t166364 = listOf(t166363.now()); Value pose4_71168 = element(t166364, 0.0); Value p_71169 = element(t166364, 1.0); Value q2_71170 = element(t166364, 2.0); Value t166365 = element(t166364, 3.0); if (t166365.undef()) t166365 = Value(object()); Value m3_71171 = t166365;
{
if (truthy(({ const Value t166368 = get(m3_71171, NM(1129), SITE(104010)); !truthy(t166368) ? t166368 : Value(!truthy(({ const Value t166366 = S44_71165; ({ const Value t166367[] = {get(m3_71171, NM(1129), SITE(104011))}; invoke(t166366, NM(124), SITE(104012), t166367, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t166369 = m3_71171; needObject(t166369); Value snd_71172 = get(t166369, NM(1117), SITE(104013)); Value t166370 = get(t166369, NM(1118), SITE(104014)); if (t166370.undef()) t166370 = Value((-20.0)); Value dB_71173 = t166370; Value chance_71174 = get(t166369, NM(1129), SITE(104015)); Value rest5_71175 = restOf(t166369, {NM(1117), NM(1118), NM(1129)});
if (truthy(snd_71172)) {
(void)({ const Value t166371 = S44_71165; ({ const Value t166372[] = {snd_71172, dB_71173, a2_71166, Value(0.3)}; invoke(t166371, NM(1117), SITE(104016), t166372, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t166373 = a2_71166; ({ const Value t166374[] = {pose4_71168, ({ const Value t166375 = S44_71165; ({ const Value t166376[] = {p_71169, q2_71170}; invoke(t166375, NM(126), SITE(104017), t166376, uint32_t(2)); }); }), ({ Obj* t166377 = object(2); copyInto(t166377, ((isIn(TX(11912), rest5_71175) || !truthy(get(o_71164, NM(84), SITE(104019)))) ? Value(object()) : made(SHAPE(182), {get(a2_71166, NM(84), SITE(104018))}))); copyInto(t166377, rest5_71175); Value{t166377}; })}; invoke(t166373, NM(1135), SITE(104020), t166374, uint32_t(3)); }); })});
}
}
if (truthy(t_71167)) {
(void)({ const bool t166378 = true; set(t_71167, NM(1139), Value(t166378), SITE(104021)); t166378; });
}
if (truthy(get(o_71164, NM(1126), SITE(104022)))) {
(void)({ const Value t166379 = ({ 0.0; undefined; }); set(a2_71166, NM(84), t166379, SITE(104023)); t166379; });
}
(void)(co_await Each{({ const Value t166380 = a2_71166; ({ const Value t166381[] = {({ const Value t166382 = get(o_71164, NM(428), SITE(104024)); truthy(t166382) ? t166382 : Value(0.0); }), get(o_71164, NM(1131), SITE(104025))}; invoke(t166380, NM(143), SITE(104026), t166381, uint32_t(2)); }); })});
co_return undefined;
}
Value w11329(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11329(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68648
static Sleeper g11453(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_71526 = c.fn->held_()[0]; const Value S44_71511 = c.fn->held_()[1];  
{ double i_71527 = 0.0;
for (; (i_71527 < 6.0); (i_71527 = (i_71527 + 1.0))) {
{
(void)(co_await Each{({ const Value t168552 = b_71526; ({ const Value t168553[] = {({ Value t168556 = get(b_71526, NM(7), SITE(105578)); add(t168556, ({ const Value t168554 = S44_71511; ({ const Value t168555[] = {Value((-0.8)), Value(0.8)}; invoke(t168554, NM(126), SITE(105579), t168555, uint32_t(2)); }); })); }), get(b_71526, NM(493), SITE(105580)), made(SHAPE(271), {Value(0.5)})}; invoke(t168552, NM(1131), SITE(105581), t168553, uint32_t(3)); }); })});
(void)({ const double t168557 = 1.0; set(b_71526, NM(990), Value(t168557), SITE(105582)); t168557; });
(void)(co_await Each{({ const Value t168558 = S44_71511; ({ const Value t168559[] = {({ const Value t168560 = S44_71511; ({ const Value t168561[] = {Value(0.6), Value(2.0)}; invoke(t168560, NM(126), SITE(105583), t168561, uint32_t(2)); }); })}; invoke(t168558, NM(1074), SITE(105584), t168559, uint32_t(1)); }); })});
(void)({ const double t168562 = 0.0; set(b_71526, NM(990), Value(t168562), SITE(105585)); t168562; });
(void)(co_await Each{({ const Value t168563 = S44_71511; ({ const Value t168564[] = {({ const Value t168565 = S44_71511; ({ const Value t168566[] = {Value(0.2), Value(1.0)}; invoke(t168565, NM(126), SITE(105586), t168566, uint32_t(2)); }); })}; invoke(t168563, NM(1074), SITE(105587), t168564, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w11453(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11453(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70482
Value w11609(const Call& c) { (void)c;   const Value L5_71996 = c.fn->held_()[0];  Value q2_72009 = c[0]; 
return Value(({ Value t170498 = element(get(q2_72009, NM(140), SITE(107246)), 0.0); equal(t170498, element(get(element(L5_71996, 0.0), NM(140), SITE(107247)), 0.0)); }));
}
// like 70483
Value w11613(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_72014 = c[0]; 
double h4_72015 = double(i32((num(({ const Value t170502 = get(get(self, NM(1140), SITE(107252)), NM(492), SITE(107253)); truthy(t170502) ? t170502 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t170503(get(get(q2_72014, NM(124), SITE(107254)), NM(80), SITE(107255))); t170503.next();) { Value c2_72016 = t170503.now();
(void)(h4_72015 = Jimul(({ double t170506 = h4_72015; double(i32(t170506) ^ i32(num(({ const Value t170504 = c2_72016; ({ const Value t170505[] = {Value(0.0)}; invoke(t170504, NM(513), SITE(107256), t170505, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_72015) >> (u32(0.0) & 31)), 997.0));
}
// function 70502
Value w11616(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_72038 = c[0]; 
return Value(((!truthy(get(t_72038, NM(1630), SITE(107319))) && ({ Value t170564 = get(t_72038, NM(7), SITE(107320)); less(t170564, Value((num(element(get(self, NM(603), SITE(107321)), 0.0)) - 1.0)), 1); })) && ({ Value t170565 = get(t_72038, NM(7), SITE(107322)); less(t170565, add(element(get(self, NM(603), SITE(107323)), 1.0), Value(1.0)), 0); })));
}
// function 70536
Value w11620(const Call& c) { Globals& G = *now_; (void)c;   const Value x_72044 = c.fn->held_()[0]; const Value h4_72048 = c.fn->held_()[1]; const Value z_72045 = c.fn->held_()[2];  Value s2_72049 = c[0]; 
return Value(((!equal(get(s2_72049, NM(91), SITE(107338)), TX(1779)) && ({ Value t170582 = ({ const Value t170581[] = {Value((num(get(s2_72049, NM(7), SITE(107339))) - num(x_72044)))}; call(G.abs8_2202, undefined, t170581, uint32_t(1)); }); less(t170582, add(get(s2_72049, NM(4), SITE(107340)), h4_72048), 0); })) && ({ Value t170584 = ({ const Value t170583[] = {Value((num(get(s2_72049, NM(493), SITE(107341))) - num(z_72045)))}; call(G.abs8_2202, undefined, t170583, uint32_t(1)); }); less(t170584, add(get(s2_72049, NM(550), SITE(107342)), Value(0.22)), 0); })));
}
// oval 70790
Value w11670(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72196 = c.fn->held_()[0]; const Value X_72198 = c.fn->held_()[1]; const Value Y_72199 = c.fn->held_()[2]; const Value m3_72194 = c.fn->held_()[3]; const Value x_72192 = c.fn->held_()[4]; const Value d_72197 = c.fn->held_()[5]; const Value y_72193 = c.fn->held_()[6];  Value u_72225 = c[0]; Value v_72226 = c[1]; Value w_72227 = c[2]; Value h4_72228 = c[3]; Value col_72229 = c[4]; 
(void)({ const Value t170960 = c2_72196; invoke(t170960, NM(119), SITE(107649), nullptr, uint32_t(0)); });
(void)({ const Value t170961 = c2_72196; ({ const Value t170962[] = {f11662(u_72225, x_72192, m3_72194, d_72197), Value(f11663(v_72226, y_72193, m3_72194)), Value((num(w_72227) * num(m3_72194))), Value((num(h4_72228) * num(m3_72194))), Value(0.0), Value(0.0), Value(G.TAU20_2205)}; invoke(t170961, NM(324), SITE(107650), t170962, uint32_t(7)); }); });
(void)({ const Value t170963 = col_72229; set(c2_72196, NM(27), t170963, SITE(107651)); t170963; });
(void)({ const Value t170964 = c2_72196; invoke(t170964, NM(204), SITE(107652), nullptr, uint32_t(0)); });
return undefined;
}
// smoke 71084
Value w11718(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72621 = c[0]; Value a2_72622 = c[1]; Value x_72623 = c[2]; Value y_72624 = c[3]; Value m3_72625 = c[4]; Value t_72626 = c[5]; 
Value P15_72627 = ({ const Value t171493[] = {K2_72621, a2_72622, x_72623, y_72624, m3_72625}; call(G.pen2_2224, undefined, t171493, uint32_t(5)); });
(void)({ const Value t171494 = get(K2_72621, NM(186), SITE(107892)); invoke(t171494, NM(35), SITE(107893), nullptr, uint32_t(0)); });
{ double i_72628 = 0.0;
for (; (i_72628 < 7.0); (i_72628 = (i_72628 + 1.0))) {
{
Value u_72629 = ({ Value t171496 = get(K2_72621, NM(502), SITE(107894)); f417(t171496, 0.3, i_72628, Value(7.0), undefined); });
(void)({ Value t171500 = get(K2_72621, NM(186), SITE(107896)); ({ const double t171499 = ({ Value t171498 = ({ const Value t171497 = get(a2_72622, NM(1161), SITE(107895)); truthy(t171497) ? t171497 : Value(0.35); }); (num(t171498) * (1.0 - num(u_72629))); }); set(t171500, NM(30), Value(t171499), SITE(107897)); t171499; }); });
(void)({ const Value t171501 = P15_72627; ({ const Value t171502[] = {Value(({ double t171504 = (0.25 * std::sin(({ double t171503 = (num(u_72629) * 5.0); (t171503 + (i_72628 * 2.0)); }))); (t171504 + (num(u_72629) * 0.5)); })), ({ Value t171506 = ({ const Value t171505 = get(a2_72622, NM(140), SITE(107898)); truthy(t171505) ? t171505 : Value(0.9); }); add(t171506, Value((num(u_72629) * 2.0))); }), Value((0.12 + (0.35 * num(u_72629)))), ({ const Value t171507[] = {({ const Value t171508 = get(a2_72622, NM(512), SITE(107899)); truthy(t171508) ? t171508 : TX(817); })}; call(t_72626, undefined, t171507, uint32_t(1)); }), Value(false)}; invoke(t171501, NM(349), SITE(107900), t171502, uint32_t(5)); }); });
}
} }
(void)({ const Value t171509 = get(K2_72621, NM(186), SITE(107901)); invoke(t171509, NM(40), SITE(107902), nullptr, uint32_t(0)); });
return undefined;
}
// kite 71150
Value w11726(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72686 = c[0]; Value a2_72687 = c[1]; Value x_72688 = c[2]; Value y_72689 = c[3]; Value m3_72690 = c[4]; Value t_72691 = c[5]; Value line10_72692 = c[6]; 
Value P15_72693 = ({ const Value t171597[] = {K2_72686, a2_72687, x_72688, y_72689, m3_72690, line10_72692}; call(G.pen2_2224, undefined, t171597, uint32_t(6)); }); double s2_72694 = std::sin((num(get(K2_72686, NM(502), SITE(107966))) * 1.4)); double X_72695 = (2.6 + (0.5 * s2_72694)); double Y_72696 = (4.2 + (0.3 * std::cos((num(get(K2_72686, NM(502), SITE(107967))) * 1.9))));
(void)({ const Value t171598 = P15_72693; ({ const Value t171599[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_72695), Value(Y_72696)})}), ({ const Value t171600 = K2_72686; ({ const Value t171601[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t171600, NM(555), SITE(107968), t171601, uint32_t(2)); }); }), Value(0.008)}; invoke(t171598, NM(49), SITE(107969), t171599, uint32_t(3)); }); });
(void)({ const Value t171602 = P15_72693; ({ const Value t171603[] = {listed({listed({Value(X_72695), Value((Y_72696 + 0.45))}), listed({Value((X_72695 + 0.3)), Value(Y_72696)}), listed({Value(X_72695), Value((Y_72696 - 0.5))}), listed({Value((X_72695 - 0.3)), Value(Y_72696)})}), ({ const Value t171604[] = {TX(1284)}; call(t_72691, undefined, t171604, uint32_t(1)); })}; invoke(t171602, NM(581), SITE(107970), t171603, uint32_t(2)); }); });
(void)({ const Value t171605 = P15_72693; ({ const Value t171606[] = {listed({listed({Value(X_72695), Value((Y_72696 - 0.5))}), listed({Value(((X_72695 - 0.25) + (0.1 * s2_72694))), Value((Y_72696 - 0.95))}), listed({Value((X_72695 - 0.1)), Value((Y_72696 - 1.4))})}), ({ const Value t171607[] = {TX(846)}; call(t_72691, undefined, t171607, uint32_t(1)); })}; invoke(t171605, NM(49), SITE(107971), t171606, uint32_t(2)); }); });
return undefined;
}
// ice 71189
Value w11734(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72748 = c[0]; Value a2_72749 = c[1]; Value x_72750 = c[2]; Value y_72751 = c[3]; Value m3_72752 = c[4]; 
return ({ const Value t171673 = ({ const Value t171672[] = {K2_72748, a2_72749, x_72750, y_72751, m3_72752}; call(G.pen2_2224, undefined, t171672, uint32_t(5)); }); ({ const Value t171674[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t171675 = K2_72748; ({ const Value t171676[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t171675, NM(555), SITE(107996), t171676, uint32_t(2)); }); }), Value(false)}; invoke(t171673, NM(476), SITE(107997), t171674, uint32_t(6)); }); });
}
// foot2 71971
Value w11760(const Call& c) { (void)c;     Value u_72891 = c[0]; Value duty_72892 = c[1]; Value reach9_72893 = c[2]; Value up6_72894 = c[3]; 
(void)(u_72891 = Value(({ Value t172332 = u_72891; (num(t172332) - std::floor(num(u_72891))); })));
if (less(u_72891, duty_72892, 0)) {
return listed({Value((num(reach9_72893) * (1.0 - ((2.0 * num(u_72891)) / num(duty_72892))))), Value(0.0)});
}
double t_72895 = ({ double t172333 = (num(u_72891) - num(duty_72892)); (t172333 / (1.0 - num(duty_72892))); }); double e_72896 = ((t_72895 * t_72895) * (3.0 - (2.0 * t_72895)));
return listed({Value((num(reach9_72893) * ((2.0 * e_72896) - 1.0))), Value((num(up6_72894) * std::sin((M_PI * t_72895))))});
}
// spanner 72826
Value w11855(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_2451;
}
// function 73338
Value w11901(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_73395 = c.fn->held_()[0]; const Value ph_73390 = c.fn->held_()[1]; const Value l_73392 = c.fn->held_()[2];  Value x_73397 = c[0]; Value y_73398 = c[1]; 
Value m3_73399 = ({ const Value t173194[] = {add(Value((num(x_73397) * 0.1)), q0_73395), Value(({ double t173195 = (num(y_73398) * 0.1); (t173195 + (num(ph_73390) * 0.008)); }))}; call(G.fb_2276, undefined, t173194, uint32_t(2)); }); Value m22_73400 = ({ const Value t173196[] = {Value((num(x_73397) * 0.5)), add(Value((num(y_73398) * 0.5)), q0_73395)}; call(G.fb_2276, undefined, t173196, uint32_t(2)); });
double a2_73401 = 0.0;
for (Walk t173197(l_73392); t173197.next();) { const Value t173198 = listOf(t173197.now()); Value cx_73402 = element(t173198, 0.0); Value cy_73403 = element(t173198, 1.0); Value L5_73404 = element(t173198, 2.0); Value w_73405 = element(t173198, 3.0); Value an2_73406 = element(t173198, 4.0); Value bow4_73407 = element(t173198, 5.0); Value k_73408 = element(t173198, 6.0); Value s2_73409 = element(t173198, 7.0); Value fan2_73410 = element(t173198, 8.0);
{
double dx_73411 = (num(x_73397) - num(cx_73402)); double dy_73412 = (num(y_73398) - num(cy_73403)); double c2_73413 = std::cos(num(an2_73406)); double q2_73414 = std::sin(num(an2_73406)); double u_73415 = (((dx_73411 * c2_73413) + (dy_73412 * q2_73414)) / num(L5_73404));
if (((u_73415 < (-1.2)) || (u_73415 > 1.2))) {
continue;
}
double v_73416 = ({ double t173200 = ({ double t173199 = ((((-dx_73411) * q2_73414) + (dy_73412 * c2_73413)) - (((num(bow4_73407) * num(w_73405)) * 1.6) * ((u_73415 * u_73415) - 0.3))); (t173199 + (0.05 * num(m3_73399))); }); (t173200 / (num(w_73405) * (1.0 + (num(fan2_73410) * u_73415)))); });
if (((v_73416 < (-2.4)) || (v_73416 > 2.4))) {
continue;
}
Value th2_73417 = ({ const Value t173201[] = {add(Value((u_73415 * 0.055)), s2_73409), Value(((v_73416 * 0.16) + (num(s2_73409) * 0.7)))}; call(G.fb_2276, undefined, t173201, uint32_t(2)); }); Value t2_73418 = ({ const Value t173202[] = {Value(((u_73415 * 0.08) - num(s2_73409))), Value(((v_73416 * 0.46) + (0.012 * num(m22_73400))))}; call(G.fb_2276, undefined, t173202, uint32_t(2)); }); Value t3_73419 = ({ const Value t173203[] = {add(Value((u_73415 * 0.13)), s2_73409), Value(((v_73416 * 1.05) + (0.02 * num(m22_73400))))}; call(G.fb_2276, undefined, t173203, uint32_t(2)); }); double e_73420 = (std::exp((((-v_73416) * v_73416) * 1.3)) * (1.0 - num(({ const Value t173204[] = {Value(({ double t173205 = (std::fabs(u_73415) + (0.5 * num(th2_73417))); (t173205 + (0.35 * num(m22_73400))); })), Value(0.3), Value(1.0)}; call(G.ease_267, undefined, t173204, uint32_t(3)); }))));
(void)(a2_73401 = ({ double t173211 = a2_73401; (t173211 + ({ double t173210 = (e_73420 * num(k_73408)); (t173210 * num(({ const Value t173206[] = {Value(({ double t173209 = ({ double t173208 = ({ double t173207 = (0.3 + (1.15 * num(th2_73417))); (t173207 + (0.85 * num(t2_73418))); }); (t173208 + (0.5 * num(t3_73419))); }); (t173209 + (0.35 * num(m22_73400))); }))}; call(G.clamp4_264, undefined, t173206, uint32_t(1)); }))); })); }));
}
}
(void)(a2_73401 = (1.0 - std::exp(((-1.7) * a2_73401))));
(void)(G.A_2278 = Value(a2_73401));
(void)(G.H3_2279 = Value(0.0));
(void)(G.O_2280 = Value((0.22 * (1.0 - a2_73401))));
return undefined;
}
// size 73621
Value w11931(const Call& c) { (void)c;     Value q2_73700 = c[0]; 
return Value(({ Value t173519 = get(get(q2_73700, NM(907), SITE(108899)), NM(29), SITE(108900)); (num(t173519) * num(get(get(q2_73700, NM(907), SITE(108901)), NM(42), SITE(108902)))); }));
}
// function 74374
Value w11967(const Call& c) { (void)c;     Value __73853 = c[0]; Value i_73854 = c[1]; 
return Value((Jmod(num(i_73854), 32.0) == 0.0));
}
// share2 75721
Value w12028(const Call& c) { Globals& G = *now_; (void)c;     Value R6_74201 = c[0]; Value name_74202 = c[1]; 
Value m3_74203 = ({ const Value t175286 = G.known2_2389; ({ const Value t175287[] = {R6_74201}; invoke(t175286, NM(75), SITE(110635), t175287, uint32_t(1)); }); });
if (!truthy(m3_74203)) {
(void)({ const Value t175288 = G.known2_2389; ({ const Value t175289[] = {R6_74201, (m3_74203 = Value(object()))}; invoke(t175288, NM(76), SITE(110636), t175289, uint32_t(2)); }); });
}
if (({ Value t175290 = element(m3_74203, name_74202); equal(t175290, ({ 0.0; undefined; })); })) {
{
double n3_74204 = 0.0;
if (truthy(get(R6_74201, NM(1109), SITE(110637)))) {
{ double i_74205 = 0.0;
for (; (i_74205 < 40.0); (i_74205 = (i_74205 + 1.0))) {
{
Value q2_74206 = null;
{ try {
(void)(q2_74206 = ({ const Value t175293 = R6_74201; ({ const Value t175294[] = {Value(((i_74205 + 0.5) / 40.0)), Value(0.0), Value(100.0)}; invoke(t175293, NM(1109), SITE(110638), t175294, uint32_t(3)); }); }));
}
 catch (Thrown& t175292) { (void)t175292; 
} }
if (truthy(({ const Value t175295 = q2_74206; !truthy(t175295) ? t175295 : Value(equal(element(q2_74206, 0.0), name_74202)); }))) {
(n3_74204 = (n3_74204 + 1.0));
}
}
} }
}
(void)({ Value t175297 = m3_74203; ({ const double t175296 = (n3_74204 / 40.0); put(t175297, name_74202, Value(t175296)); t175296; }); });
}
}
return element(m3_74203, name_74202);
}
// function 77053
Value w12146(const Call& c) { (void)c;     Value a2_74871 = c[0]; Value b_74872 = c[1]; 
return add(a2_74871, b_74872);
}
// pieces 77263
Value w12159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75048 = c[0]; Value A3_75049 = c[1]; 
const Value t177556 = K2_75048; needObject(t177556); Value c2_75050 = get(t177556, NM(186), SITE(112474)); Value css12_75051 = get(t177556, NM(555), SITE(112475)); Value mixc18_75052 = get(t177556, NM(556), SITE(112476)); Value L5_75053 = get(t177556, NM(207), SITE(112477)); Value here3_75054 = get(t177556, NM(501), SITE(112478)); Value PX_75055 = get(t177556, NM(592), SITE(112479)); Value PY_75056 = get(t177556, NM(593), SITE(112480)); Value world_75057 = get(t177556, NM(500), SITE(112481)); Value f3_75058 = get(t177556, NM(116), SITE(112482)); Value dz_75059 = get(t177556, NM(587), SITE(112483)); Value time_75060 = get(t177556, NM(502), SITE(112484)); Value LAMP11_75061 = get(t177556, NM(1447), SITE(112485)); Value RED22_75062 = get(t177556, NM(1449), SITE(112486)); Value WHITE36_75063 = get(t177556, NM(1229), SITE(112487)); Value out10_75064 = Value(array()); Value W9_75065 = get(self, NM(997), SITE(112488));
(void)({ const Value t177557 = A3_75049; set(self, NM(1506), t177557, SITE(112489)); t177557; });
if (((less(get(here3_75054, NM(754), SITE(112490)), Value(0.3), 1) && less(get(here3_75054, NM(1389), SITE(112491)), Value(0.5), 0)) || less(get(here3_75054, NM(1389), SITE(112492)), Value(0.3), 1))) {
{
Value cloud3_75066 = ({ const Value t177558[] = {get(L5_75053, NM(579), SITE(112493)), WHITE36_75063, Value((0.3 * num(get(L5_75053, NM(576), SITE(112494)))))}; call(mixc18_75052, undefined, t177558, uint32_t(3)); }); Value wetish_75067 = (less(get(here3_75054, NM(1389), SITE(112496)), Value(0.3), 1) ? Value(0.7) : ({ const Value t177559[] = {get(here3_75054, NM(754), SITE(112495)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t177559, uint32_t(3)); }));
for (Walk t177560(get(A3_75049, NM(1190), SITE(112497))); t177560.next();) { Value o_75068 = t177560.now();
{
if (less(get(o_75068, NM(296), SITE(112498)), Value(8.0), 0)) {
continue;
}
Value z_75069 = ({ const Value t177561 = A3_75049; ({ const Value t177562[] = {o_75068}; invoke(t177561, NM(1521), SITE(112499), t177562, uint32_t(1)); }); }); double m3_75070 = (num(f3_75058) / num(add(z_75069, dz_75059))); Value x_75071 = ({ const Value t177563[] = {Value(({ Value t177565 = get(o_75068, NM(103), SITE(112500)); (num(t177565) - (({ Value t177564 = get(o_75068, NM(370), SITE(112501)); (num(t177564) * num(get(o_75068, NM(85), SITE(112502)))); }) * 0.4)); })), z_75069}; call(PX_75055, undefined, t177563, uint32_t(2)); }); double big4_75072 = (less(get(o_75068, NM(85), SITE(112503)), Value(9.0), 1) ? 1.9 : 1.0); double a2_75073 = (num(({ const Value t177566[] = {Value((num(get(o_75068, NM(296), SITE(112504))) / 30.0))}; call(G.clamp4_264, undefined, t177566, uint32_t(1)); })) * num(wetish_75067));
if ((less(x_75071, Value((num(get(get(K2_75048, NM(476), SITE(112505)), NM(7), SITE(112506))) - 90.0)), 0) || less(x_75071, add(get(K2_75048, NM(595), SITE(112507)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t177567 = out10_75064; ({ const Value t177568[] = {listed({Value((num(z_75069) - 0.01)), Value(function(w12160, "", 0, {PY_75056, world_75057, o_75068, z_75069, time_75060, c2_75050, x_75071, Value(m3_75070), Value(big4_75072), cloud3_75066, Value(a2_75073)}, 2))})}; invoke(t177567, NM(2), SITE(112508), t177568, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_75054, NM(754), SITE(112509)), Value(0.25), 1) && less(get(L5_75053, NM(65), SITE(112510)), Value(0.02), 1)) && less(get(here3_75054, NM(1389), SITE(112511)), Value(0.4), 0))) {
for (Walk t177569(get(A3_75049, NM(1190), SITE(112512))); t177569.next();) { Value o_75079 = t177569.now();
{
Value z_75080 = ({ const Value t177570 = A3_75049; ({ const Value t177571[] = {o_75079}; invoke(t177570, NM(1521), SITE(112513), t177571, uint32_t(1)); }); }); double m3_75081 = (num(f3_75058) / num(add(z_75080, dz_75059))); Value x_75082 = ({ const Value t177572[] = {get(o_75079, NM(103), SITE(112514)), z_75080}; call(PX_75055, undefined, t177572, uint32_t(2)); });
if (truthy(({ const bool t177573 = (less(x_75082, Value((num(get(get(K2_75048, NM(476), SITE(112515)), NM(7), SITE(112516))) - 40.0)), 0) || less(x_75082, add(get(K2_75048, NM(595), SITE(112517)), Value(40.0)), 1)); t177573 ? Value(t177573) : get(o_75079, NM(442), SITE(112518)); }))) {
continue;
}
(void)({ const Value t177574 = out10_75064; ({ const Value t177575[] = {listed({Value((num(z_75080) - 0.02)), Value(function(w12161, "", 0, {K2_75048, x_75082, o_75079, Value(m3_75081), PY_75056, world_75057, z_75080, self}, 2))})}; invoke(t177574, NM(2), SITE(112519), t177575, uint32_t(1)); }); });
}
}
}
(void)({ const Value t177576 = out10_75064; ({ Arr* t177577 = array(1); spread(t177577, ({ const Value t177578 = get(self, NM(110), SITE(112520)); ({ const Value t177579[] = {K2_75048, A3_75049}; invoke(t177578, NM(1480), SITE(112521), t177579, uint32_t(2)); }); })); const Value t177577r = invoke(t177576, NM(2), SITE(112522), t177577->a, uint32_t(t177577->n)); keep(t177577); t177577r; }); });
if (less(get(get(get(self, NM(997), SITE(112523)), NM(640), SITE(112524)), NM(567), SITE(112525)), Value(3.0), 1)) {
for (Walk t177580(({ const Value t177581 = get(self, NM(1978), SITE(112526)); truthy(t177581) ? t177581 : Value(array()); })); t177580.next();) { Value q2_75083 = t177580.now();
(void)({ const Value t177582 = out10_75064; ({ const Value t177583[] = {listed({Value(33.4), Value(function(w12162, "", 0, {K2_75048, q2_75083, self}, 2))})}; invoke(t177582, NM(2), SITE(112527), t177583, uint32_t(1)); }); });
}
}
for (Walk t177584(({ const Value t177585 = get(self, NM(1978), SITE(112528)); truthy(t177585) ? t177585 : Value(array()); })); t177584.next();) { Value q2_75084 = t177584.now();
{
double X_75085 = (num(get(q2_75084, NM(123), SITE(112529))) - 45.0);
if (less(get(get(get(self, NM(997), SITE(112530)), NM(640), SITE(112531)), NM(567), SITE(112532)), Value(3.0), 1)) {
(void)({ const Value t177586 = out10_75064; ({ const Value t177587[] = {listed({Value(26.6), Value(function(w12163, "", 0, {K2_75048, Value(X_75085), self}, 2))})}; invoke(t177586, NM(2), SITE(112533), t177587, uint32_t(1)); }); });
}
}
}
return out10_75064;
}
// function 77287
Value w12162(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_75048 = c.fn->held_()[0]; const Value q2_75083 = c.fn->held_()[1];   
return ({ const Value t177612 = get(self, NM(110), SITE(112545)); ({ const Value t177613[] = {K2_75048, q2_75083}; invoke(t177612, NM(3243), SITE(112546), t177613, uint32_t(2)); }); });
}
// function 78406
Value w12262(const Call& c) { (void)c;   const Value p_75849 = c.fn->held_()[0];  const Value t179143 = listOf(c[0]); Value a2_75851 = element(t179143, 0.0); Value w_75852 = element(t179143, 1.0); Value h4_75853 = element(t179143, 2.0); Value c2_75854 = element(t179143, 3.0); Value t_75855 = element(t179143, 4.0); 
(void)({ const Value t179144 = p_75849; ({ const Value t179145[] = {a2_75851, Value(0.0), w_75852, h4_75853, ({ const Value t179146 = p_75849; ({ const Value t179147[] = {a2_75851, Value(0.0), add(a2_75851, w_75852), Value(0.0), listed({Value(0.0), TX(5518)}), listed({Value(0.3), c2_75854}), listed({Value(1.0), TX(2710)})}; invoke(t179146, NM(127), SITE(113609), t179147, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t179144, NM(61), SITE(113610), t179145, uint32_t(7)); }); });
if (truthy(t_75855)) {
{
(void)({ const Value t179148 = p_75849; ({ const Value t179149[] = {add(a2_75851, Value(0.008)), Value((num(h4_75853) * 0.3)), Value((num(w_75852) - 0.016)), Value((num(h4_75853) * 0.36)), TX(4165), Value(0.0)}; invoke(t179148, NM(61), SITE(113611), t179149, uint32_t(6)); }); });
(void)({ const Value t179150 = p_75849; ({ const Value t179151[] = {t_75855, add(a2_75851, Value((num(w_75852) / 2.0))), Value((num(h4_75853) * 0.38)), Value((num(h4_75853) * 0.22)), TX(4309)}; invoke(t179150, NM(174), SITE(113612), t179151, uint32_t(5)); }); });
}
}
return undefined;
}
// function 78470
Value w12271(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75872 = c.fn->held_()[0]; const Value f3_75873 = c.fn->held_()[1]; const Value d_75874 = c.fn->held_()[2]; const Value w_75875 = c.fn->held_()[3];  Value p2_75887 = c[0]; 
return ({ const Value t179246[] = {p2_75887, s2_75872, f3_75873, d_75874, w_75875}; call(G.head3_2468, undefined, t179246, uint32_t(5)); });
}
// torquecase 78507
Value w12278(const Call& c) { (void)c;     Value p_75910 = c[0]; Value t179317 = c[1]; if (t179317.undef()) t179317 = Value(object()); Value s2_75911 = t179317; 
(void)({ const Value t179318 = p_75910; ({ const Value t179319[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(4218), Value(1.0), Value(0.012)}; invoke(t179318, NM(61), SITE(113710), t179319, uint32_t(7)); }); });
if (truthy(get(s2_75911, NM(137), SITE(113711)))) {
{
(void)({ const Value t179320 = p_75910; ({ const Value t179321[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(825)}; invoke(t179320, NM(61), SITE(113712), t179321, uint32_t(5)); }); });
(void)({ const Value t179322 = p_75910; ({ const Value t179323[] = {Value(0.0), Value(0.055), Value(function(w12279, "", 1, {}, 2)), Value(1.2)}; invoke(t179322, NM(664), SITE(113713), t179323, uint32_t(4)); }); });
}
}
if (!equal(get(s2_75911, NM(664), SITE(113714)), Value(0.0))) {
(void)({ const Value t179324 = p_75910; ({ const Value t179325[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(4068), Value(0.022)}; invoke(t179324, NM(117), SITE(113715), t179325, uint32_t(3)); }); });
}
return undefined;
}
// function 87109
Value w12563(const Call& c) { (void)c;     const Value t182132 = listOf(c[0]); Value x_77345 = element(t182132, 0.0); Value y_77346 = element(t182132, 1.0); 
return listed({x_77345, y_77346});
}
// out4 88912
Value w12751(const Call& c) { (void)c;     Value K2_78324 = c[0]; 
return Value((less(get(get(K2_78324, NM(207), SITE(116960)), NM(630), SITE(116961)), Value((-4.0)), 1) && less(get(get(K2_78324, NM(501), SITE(116962)), NM(489), SITE(116963)), Value(0.3), 0)));
}
// applecrates 89120
Value w12775(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78457 = c[0]; Value q2_78458 = c[1]; Value T6_78459 = c[2]; 
Value P15_78460 = f477(K2_78457, T6_78459, undefined);
{ double e_78461 = 0.0;
for (; (e_78461 < 5.0); (e_78461 = (e_78461 + 1.0))) {
{ double u_78462 = 0.0;
for (; ({ double t184876 = u_78462; (t184876 < ((e_78461 < 2.0) ? 3.0 : ((e_78461 < 4.0) ? 2.0 : 1.0))); }); (u_78462 = (u_78462 + 1.0))) {
{
(void)({ const Value t184877 = P15_78460; ({ const Value t184878[] = {Value(((-3.0) + (e_78461 * 1.35))), Value((u_78462 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t184877, NM(476), SITE(117122), t184878, uint32_t(5)); }); });
(void)({ const Value t184879 = P15_78460; ({ const Value t184880[] = {Value(((-2.9) + (e_78461 * 1.35))), Value(((u_78462 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_78461) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t184879, NM(476), SITE(117123), t184880, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t184881[] = {K2_78457}; call(G.out4_2801, undefined, t184881, uint32_t(1)); }))) {
{
(void)({ const Value t184882[] = {K2_78457, q2_78458, Value((-4.4)), made(SHAPE(1911), {Value(1.0), TX(1076), Value(2.0), TX(11763)})}; call(G.one6_2804, undefined, t184882, uint32_t(4)); });
(void)({ const Value t184883 = K2_78457; ({ const Value t184884[] = {made(SHAPE(1912), {TX(180), add(get(q2_78458, NM(103), SITE(117124)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(12466), Value(0.0)}), get(q2_78458, NM(493), SITE(117125)), Value(function(w12776, "", 1, {K2_78457, q2_78458}, 2))}; invoke(t184883, NM(1601), SITE(117126), t184884, uint32_t(3)); }); });
}
}
return undefined;
}
// function 89577
Value w12817(const Call& c) { Globals& G = *now_; (void)c;     Value e_78650 = c[0]; 
return ({ const Value t185272 = ({ const Value t185271[] = {e_78650}; call(G.open4_2815, undefined, t185271, uint32_t(1)); }); !truthy(t185272) ? t185272 : Value(less(get(get(e_78650, NM(501), SITE(117363)), NM(42), SITE(117364)), Value(1450.0), 1)); });
}
// function 90859
Value w12920(const Call& c) { (void)c;   const double b_79193 = num(c.fn->held_()[0]);  Value a2_79195 = c[0]; 
return listed({listed({a2_79195, Value(0.0)}), listed({a2_79195, Value(b_79193)})});
}
// post 91110
Value w12950(const Call& c) { (void)c;     Value K2_79360 = c[0]; Value P15_79361 = c[1]; Value a2_79362 = c[2]; Value h4_79363 = c[3]; 
double w_79364 = Jmax((1.4 / num(get(P15_79361, NM(302), SITE(118597)))), 0.09);
(void)({ const Value t187324 = P15_79361; ({ const Value t187325[] = {Value((num(a2_79362) - (w_79364 / 2.0))), Value(0.0), Value(w_79364), h4_79363, ({ const Value t187326 = K2_79360; ({ const Value t187327[] = {({ const Value t187328 = K2_79360; ({ const Value t187329[] = {({ const Value t187330 = get(K2_79360, NM(207), SITE(118598)); ({ const Value t187331[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t187330, NM(193), SITE(118599), t187331, uint32_t(1)); }); }), get(get(K2_79360, NM(207), SITE(118600)), NM(104), SITE(118601)), Value(0.15)}; invoke(t187328, NM(556), SITE(118602), t187329, uint32_t(3)); }); })}; invoke(t187326, NM(555), SITE(118603), t187327, uint32_t(1)); }); })}; invoke(t187324, NM(476), SITE(118604), t187325, uint32_t(5)); }); });
return undefined;
}
// pronghorn 91140
Value w12955(const Call& c) { (void)c;     Value K2_79381 = c[0]; Value q2_79382 = c[1]; Value T6_79383 = c[2]; 
(void)({ const Value t187383 = K2_79381; ({ const Value t187384[] = {q2_79382, TX(12557), made(SHAPE(1524), {Value(double(i32((3.0 + (num(({ const Value t187385 = T6_79383; ({ const Value t187386[] = {Value(1.0)}; invoke(t187385, NM(61), SITE(118638), t187386, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(12558), TX(12559)}), listed({TX(12560), TX(12561)})})})}; invoke(t187383, NM(1575), SITE(118639), t187384, uint32_t(3)); }); });
return undefined;
}
// shoetree 91332
Value w12984(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79542 = c[0]; Value q2_79543 = c[1]; Value T6_79544 = c[2]; 
Value P15_79545 = ({ const Value t187841[] = {K2_79542, q2_79543, T6_79544}; call(G.straight2_2876, undefined, t187841, uint32_t(3)); }); const Value t187842 = K2_79542; needObject(t187842); Value c2_79546 = get(t187842, NM(186), SITE(118961)); Value wood5_79547 = ({ const Value t187843 = T6_79544; ({ const Value t187844[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t187843, NM(204), SITE(118962), t187844, uint32_t(1)); }); });
(void)({ const Value t187845 = T6_79544; ({ const Value t187846[] = {get(T6_79544, NM(7), SITE(118963)), get(T6_79544, NM(8), SITE(118964)), Value(3.4)}; invoke(t187845, NM(239), SITE(118965), t187846, uint32_t(3)); }); });
Value B14_79548 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t187847 = TX(225); set(c2_79546, NM(325), t187847, SITE(118966)); t187847; });
(void)({ const Value t187848 = P15_79545; ({ const Value t187849[] = {listed({({ const Value t187850 = element(B14_79548, 0.0); ({ const Value t187851[] = {Value(0.0), Value(3.0)}; invoke(t187850, NM(74), SITE(118967), t187851, uint32_t(2)); }); })}), wood5_79547, Value(Jmax(3.0, (0.5 * num(get(T6_79544, NM(302), SITE(118968))))))}; invoke(t187848, NM(210), SITE(118969), t187849, uint32_t(3)); }); });
(void)({ const Value t187852 = P15_79545; ({ const Value t187853[] = {B14_79548, wood5_79547, Value(Jmax(1.5, (0.16 * num(get(T6_79544, NM(302), SITE(118970))))))}; invoke(t187852, NM(210), SITE(118971), t187853, uint32_t(3)); }); });
(void)({ const Value t187854 = TX(241); set(c2_79546, NM(325), t187854, SITE(118972)); t187854; });
{ double j_79549 = 0.0;
for (; (j_79549 < 34.0); (j_79549 = (j_79549 + 1.0))) {
{
Value b_79550 = element(B14_79548, Jmod(j_79549, 7.0)); double e_79551 = double(i32((1.0 + ({ Value t187858 = ({ const Value t187856 = T6_79544; ({ const Value t187857[] = {Value((10.0 + j_79549))}; invoke(t187856, NM(61), SITE(118973), t187857, uint32_t(1)); }); }); (num(t187858) * (num(lengthOf(b_79550, SITE(118974))) - 1.0)); }))) | i32(0.0)); Value u_79552 = ({ const Value t187859 = T6_79544; ({ const Value t187860[] = {Value((50.0 + j_79549))}; invoke(t187859, NM(61), SITE(118975), t187860, uint32_t(1)); }); }); Value a2_79553 = ({ const Value t187861[] = {element(element(b_79550, (e_79551 - 1.0)), 0.0), element(({ const Value t187862 = element(b_79550, e_79551); truthy(t187862) ? t187862 : element(b_79550, (e_79551 - 1.0)); }), 0.0), u_79552}; call(G.mix3_265, undefined, t187861, uint32_t(3)); }); Value h4_79554 = ({ const Value t187863[] = {element(element(b_79550, (e_79551 - 1.0)), 1.0), element(({ const Value t187864 = element(b_79550, e_79551); truthy(t187864) ? t187864 : element(b_79550, (e_79551 - 1.0)); }), 1.0), u_79552}; call(G.mix3_265, undefined, t187863, uint32_t(3)); }); double l_79555 = (0.25 + (0.5 * num(({ const Value t187865 = T6_79544; ({ const Value t187866[] = {Value((90.0 + j_79549))}; invoke(t187865, NM(61), SITE(118976), t187866, uint32_t(1)); }); }))));
if (less(h4_79554, Value(1.8), 0)) {
continue;
}
double sw_79556 = (0.06 * std::sin(({ double t187867 = (num(get(K2_79542, NM(502), SITE(118977))) * 1.3); (t187867 + j_79549); })));
(void)({ const Value t187868 = P15_79545; ({ const Value t187869[] = {listed({listed({listed({a2_79553, h4_79554}), listed({add(a2_79553, Value(sw_79556)), Value((num(h4_79554) - l_79555))})})}), ({ const Value t187870 = K2_79542; ({ const Value t187871[] = {G.BLACK9_2832, Value(0.4)}; invoke(t187870, NM(555), SITE(118978), t187871, uint32_t(2)); }); }), Value(0.6)}; invoke(t187868, NM(210), SITE(118979), t187869, uint32_t(3)); }); });
(void)({ const Value t187872 = P15_79545; ({ const Value t187873[] = {listed({listed({Value((num(add(a2_79553, Value(sw_79556))) - 0.07)), Value((num(h4_79554) - l_79555))}), listed({Value((num(add(a2_79553, Value(sw_79556))) - 0.07)), Value(((num(h4_79554) - l_79555) - 0.2))}), listed({add(add(a2_79553, Value(sw_79556)), Value(0.22)), Value(((num(h4_79554) - l_79555) - 0.2))}), listed({add(add(a2_79553, Value(sw_79556)), Value(0.2)), Value(((num(h4_79554) - l_79555) - 0.12))}), listed({add(add(a2_79553, Value(sw_79556)), Value(0.06)), Value((num(h4_79554) - l_79555))})}), ({ const Value t187874 = T6_79544; ({ const Value t187875[] = {({ Value t187878 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t187878, double(i32((num(({ const Value t187876 = T6_79544; ({ const Value t187877[] = {Value((130.0 + j_79549))}; invoke(t187876, NM(61), SITE(118980), t187877, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t187874, NM(204), SITE(118981), t187875, uint32_t(1)); }); }), Value(false)}; invoke(t187872, NM(562), SITE(118982), t187873, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 92594
Value w13092(const Call& c) { (void)c;     Value r4_79982 = c[0]; 
return (less(r4_79982, Value(0.7), 0) ? listed({TX(2014), Value(0.3), Value(0.8)}) : listed({TX(26), Value(0.3), Value(0.7)}));
}
// species 92665
Value w13095(const Call& c) { (void)c;     Value r4_79985 = c[0]; 
return (less(r4_79985, Value(0.4), 0) ? listed({TX(2567), Value(2.2), Value(5.0)}) : (less(r4_79985, Value(0.66), 0) ? listed({TX(26), Value(0.4), Value(1.1)}) : (less(r4_79985, Value(0.8), 0) ? listed({TX(12809), Value(7.0), Value(13.0)}) : listed({TX(542), Value(0.7), Value(3.0)}))));
}
// function 94231
Value w13203(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80541 = c.fn->held_()[0]; const Value T6_80543 = c.fn->held_()[1]; const Value i_80542 = c.fn->held_()[2];   
Value P15_80544 = ({ const Value t189900[] = {K2_80541, T6_80543}; call(G.kit3_2990, undefined, t189900, uint32_t(2)); }); Value Q6_80545 = ({ const Value t189901[] = {K2_80541, get(T6_80543, NM(477), SITE(120140)), get(T6_80543, NM(8), SITE(120141)), get(T6_80543, NM(302), SITE(120142)), get(T6_80543, NM(49), SITE(120143))}; call(G.pen4_2837, undefined, t189901, uint32_t(5)); }); Value C7_80546 = ({ Value t189903 = G.NEON2_2834; element(t189903, ({ Value t189902 = listed({TX(2255), TX(2180), TX(2253)}); element(t189902, Jmod(num(get(i_80542, NM(492), SITE(120144))), 3.0)); })); }); Value q2_80547 = ({ Value t189904 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t189904, Jmod(num(get(i_80542, NM(492), SITE(120145))), 3.0)); });
(void)({ const Value t189905 = P15_80544; ({ const Value t189906[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_80547}; invoke(t189905, NM(476), SITE(120146), t189906, uint32_t(5)); }); });
(void)({ const Value t189907 = P15_80544; ({ const Value t189908[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t189907, NM(476), SITE(120147), t189908, uint32_t(5)); }); });
(void)({ const Value t189909 = P15_80544; ({ const Value t189910[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_80547}; invoke(t189909, NM(476), SITE(120148), t189910, uint32_t(5)); }); });
(void)({ const Value t189911 = P15_80544; ({ const Value t189912[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t189911, NM(566), SITE(120149), t189912, uint32_t(5)); }); });
(void)({ const Value t189913 = P15_80544; ({ const Value t189914[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_80542, NM(492), SITE(120150))}; invoke(t189913, NM(569), SITE(120151), t189914, uint32_t(9)); }); });
(void)({ const Value t189915 = P15_80544; ({ const Value t189916[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t189915, NM(476), SITE(120152), t189916, uint32_t(5)); }); });
(void)({ const Value t189917 = P15_80544; ({ const Value t189918[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t189917, NM(476), SITE(120153), t189918, uint32_t(5)); }); });
(void)({ const Value t189919[] = {K2_80541, Q6_80545, ({ Value t189920 = listed({TX(12860), TX(12861), TX(12862)}); element(t189920, Jmod(num(get(i_80542, NM(492), SITE(120154))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C7_80546, Value(1.0)}; call(G.neonText_2840, undefined, t189919, uint32_t(8)); });
(void)({ const Value t189921 = P15_80544; ({ const Value t189922[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t189923 = K2_80541; ({ const Value t189924[] = {({ const Value t189925 = K2_80541; ({ const Value t189926[] = {({ const Value t189927 = get(K2_80541, NM(207), SITE(120155)); ({ const Value t189928[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t189927, NM(193), SITE(120156), t189928, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t189929 = get(K2_80541, NM(207), SITE(120157)); ({ const Value t189930[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t189929, NM(220), SITE(120158), t189930, uint32_t(4)); }); }))))}; invoke(t189925, NM(556), SITE(120159), t189926, uint32_t(3)); }); })}; invoke(t189923, NM(555), SITE(120160), t189924, uint32_t(1)); }); })}; invoke(t189921, NM(476), SITE(120161), t189922, uint32_t(5)); }); });
{ double e_80548 = 0.0;
for (; (e_80548 < 12.0); (e_80548 = (e_80548 + 1.0))) {
(void)({ const Value t189932 = P15_80544; ({ const Value t189933[] = {Value(((-9.4) + (e_80548 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t189934 = (num(get(K2_80541, NM(502), SITE(120162))) * 2.0); (t189934 - e_80548); })))))}; invoke(t189932, NM(133), SITE(120163), t189933, uint32_t(5)); }); });
} }
for (Walk t189935(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t189935.next();) { Value a2_80549 = t189935.now();
(void)({ const Value t189936[] = {P15_80544, a2_80549, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_80549)) & i32(15.0)))}; call(G.palm2_2715, undefined, t189936, uint32_t(5)); });
}
(void)({ const Value t189937 = P15_80544; ({ const Value t189938[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P15_80544, NM(190), SITE(120164))}; invoke(t189937, NM(476), SITE(120165), t189938, uint32_t(5)); }); });
(void)({ const Value t189939 = P15_80544; ({ const Value t189940[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P15_80544, NM(190), SITE(120166))}; invoke(t189939, NM(476), SITE(120167), t189940, uint32_t(5)); }); });
(void)({ const Value t189941 = P15_80544; ({ const Value t189942[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t189941, NM(476), SITE(120168), t189942, uint32_t(5)); }); });
(void)({ const Value t189943[] = {K2_80541, Q6_80545, TX(12863), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_2834, NM(1111), SITE(120169))}; call(G.neonText_2840, undefined, t189943, uint32_t(7)); });
(void)({ const Value t189944[] = {K2_80541, Q6_80545, TX(12864), Value(47.2), Value(14.6), Value(2.4), C7_80546, ({ const Value t189945[] = {K2_80541, get(i_80542, NM(492), SITE(120170))}; call(G.flick2_2841, undefined, t189945, uint32_t(2)); })}; call(G.neonText_2840, undefined, t189944, uint32_t(8)); });
return undefined;
}
// function 94766
Value w13252(const Call& c) { (void)c;   Box* e_80838 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_80849 = c[0]; 
return Value((num(v_80849) * (1.03 - (0.02 * num(e_80838->v)))));
}
// function 94962
Value w13270(const Call& c) { (void)c;     Value a2_80981 = c[0]; 
return listed({listed({a2_80981, Value(0.0)}), listed({a2_80981, Value(8.4)})});
}
// rockOf 95177
Value w13305(const Call& c) { Globals& G = *now_; (void)c;     Value P15_81147 = c[0]; Value a2_81148 = c[1]; Value b_81149 = c[2]; Value w_81150 = c[3]; Value h4_81151 = c[4]; Value s2_81152 = c[5]; Value t191587 = c[6]; if (t191587.undef()) t191587 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_81153 = t191587; 
Value l_81154 = Value(array());
{ double e_81155 = 0.0;
for (; (e_81155 < 26.0); (e_81155 = (e_81155 + 1.0))) {
{
double t_81156 = ({ double t191589 = (e_81155 / 26.0); (t191589 * G.TAU8_1155); }); double u_81157 = std::cos(t_81156); double v_81158 = std::sin(t_81156); double k_81159 = (({ double t191591 = ({ double t191590 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_81156)), s2_81152))))); (t191590 + (0.04 * std::sin(((3.0 * t_81156) + (num(s2_81152) * 1.7))))); }); (t191591 + (0.02 * std::sin(((5.0 * t_81156) + (num(s2_81152) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_81157), 1.4) + Jpow(std::fabs(v_81158), 1.4)), 0.55));
(void)({ const Value t191592 = l_81154; ({ const Value t191593[] = {listed({add(a2_81148, Value((((u_81157 * num(w_81150)) / 2.0) * k_81159))), Value(({ Value t191595 = add(b_81149, Value((num(h4_81151) * 0.08))); Jmax(num(t191595), num(({ Value t191594 = add(b_81149, Value((num(h4_81151) / 2.0))); add(t191594, Value((((v_81158 * num(h4_81151)) / 2.0) * k_81159))); }))); }))})}; invoke(t191592, NM(2), SITE(121192), t191593, uint32_t(1)); }); });
}
} }
(void)({ const Value t191596 = P15_81147; ({ const Value t191597[] = {l_81154, q2_81153}; invoke(t191596, NM(562), SITE(121193), t191597, uint32_t(2)); }); });
(void)({ const Value t191598 = get(P15_81147, NM(186), SITE(121194)); invoke(t191598, NM(35), SITE(121195), nullptr, uint32_t(0)); });
(void)({ const Value t191599 = P15_81147; ({ const Value t191600[] = {l_81154}; invoke(t191599, NM(314), SITE(121196), t191600, uint32_t(1)); }); });
(void)({ const Value t191601 = get(P15_81147, NM(186), SITE(121197)); invoke(t191601, NM(121), SITE(121198), nullptr, uint32_t(0)); });
(void)({ const Value t191602 = P15_81147; ({ const Value t191603[] = {listed({listed({add(a2_81148, Value((num(w_81150) * 0.06))), add(b_81149, Value((num(h4_81151) * 1.02)))}), listed({add(a2_81148, Value((num(w_81150) * 0.6))), add(b_81149, Value((num(h4_81151) * 1.02)))}), listed({add(a2_81148, Value((num(w_81150) * 0.6))), b_81149}), listed({add(a2_81148, Value((num(w_81150) * 0.1))), b_81149}), listed({add(a2_81148, Value((num(w_81150) * 0.26))), add(b_81149, Value((num(h4_81151) * 0.45)))})}), Value(0.16)}; invoke(t191602, NM(215), SITE(121199), t191603, uint32_t(2)); }); });
(void)({ const Value t191604 = get(P15_81147, NM(186), SITE(121200)); invoke(t191604, NM(40), SITE(121201), nullptr, uint32_t(0)); });
return undefined;
}
// mascots 95553
Value w13346(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81380 = c[0]; Value q2_81381 = c[1]; Value T6_81382 = c[2]; 
if (less(get(get(K2_81380, NM(501), SITE(121538)), NM(489), SITE(121539)), Value(0.3), 1)) {
return undefined;
}
Value P15_81383 = f477(K2_81380, T6_81382, undefined); Value c2_81384 = ({ Value t192115 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t192115, Jmod(std::fabs(num(get(q2_81381, NM(495), SITE(121540)))), 3.0)); });
(void)({ const Value t192116 = P15_81383; ({ const Value t192117[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_81384}; invoke(t192116, NM(562), SITE(121541), t192117, uint32_t(2)); }); });
(void)({ const Value t192118 = P15_81383; ({ const Value t192119[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_81384}; invoke(t192118, NM(349), SITE(121542), t192119, uint32_t(4)); }); });
(void)({ const Value t192120 = P15_81383; ({ const Value t192121[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_81384}; invoke(t192120, NM(349), SITE(121543), t192121, uint32_t(4)); }); });
(void)({ const Value t192122 = P15_81383; ({ const Value t192123[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_81384}; invoke(t192122, NM(349), SITE(121544), t192123, uint32_t(4)); }); });
(void)({ const Value t192124 = P15_81383; ({ const Value t192125[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t192124, NM(564), SITE(121545), t192125, uint32_t(6)); }); });
(void)({ const Value t192126 = P15_81383; ({ const Value t192127[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t192126, NM(349), SITE(121546), t192127, uint32_t(5)); }); });
(void)({ const Value t192128 = P15_81383; ({ const Value t192129[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t192128, NM(476), SITE(121547), t192129, uint32_t(5)); }); });
(void)({ const Value t192130 = P15_81383; ({ const Value t192131[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t192130, NM(476), SITE(121548), t192131, uint32_t(5)); }); });
(void)({ const Value t192132 = P15_81383; ({ const Value t192133[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t192132, NM(133), SITE(121549), t192133, uint32_t(6)); }); });
(void)({ const Value t192134 = P15_81383; ({ const Value t192135[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t192134, NM(133), SITE(121550), t192135, uint32_t(6)); }); });
(void)({ const Value t192136[] = {K2_81380, q2_81381, Value(0.0), made(SHAPE(1981), {Value(0.7), Value(1.0), TX(1413)})}; call(G.one7_3016, undefined, t192136, uint32_t(4)); });
(void)({ const Value t192137[] = {K2_81380, q2_81381, Value(3.2), made(SHAPE(299), {TX(1075), Value((-1.0))}), Value(1.0)}; call(G.one7_3016, undefined, t192137, uint32_t(5)); });
return undefined;
}
// function 97136
Value w13500(const Call& c) { (void)c;     Value R6_82310 = c[0]; 
return Value((truthy(({ const Value t194603 = get(R6_82310, NM(821), SITE(123067)); truthy(t194603) ? t194603 : get(R6_82310, NM(3317), SITE(123068)); })) ? 1.0 : 0.0));
}
// dryDay 97248
Value w13504(const Call& c) { Globals& G = *now_; (void)c;     Value e_82314 = c[0]; 
return ({ const Value t194605 = ({ const Value t194604[] = {e_82314}; call(G.day9_3052, undefined, t194604, uint32_t(1)); }); !truthy(t194605) ? t194605 : Value(less(get(get(e_82314, NM(501), SITE(123077)), NM(489), SITE(123078)), Value(0.1), 0)); });
}
// sees 98166
Value w13600(const Call& c) { (void)c;     Value K2_82720 = c[0]; Value X_82721 = c[1]; Value z_82722 = c[2]; 
Value x_82723 = ({ const Value t195110 = K2_82720; ({ const Value t195111[] = {X_82721, z_82722}; invoke(t195110, NM(592), SITE(123222), t195111, uint32_t(2)); }); });
return Value((less(x_82723, Value((num(get(get(K2_82720, NM(476), SITE(123223)), NM(7), SITE(123224))) - 60.0)), 1) && less(x_82723, add(get(K2_82720, NM(595), SITE(123225)), Value(60.0)), 0)));
}
// function 98323
Value w13639(const Call& c) { (void)c;   const Value T6_82872 = c.fn->held_()[0];  Value o_82874 = c[0]; 
return ({ const Value t195329 = T6_82872; ({ const Value t195330[] = {o_82874}; invoke(t195329, NM(204), SITE(123357), t195330, uint32_t(1)); }); });
}
// fruitstall 98438
Value w13662(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82986 = c[0]; Value q2_82987 = c[1]; Value T6_82988 = c[2]; 
Value P15_82989 = ({ const Value t195586[] = {K2_82986, q2_82987, T6_82988}; call(G.straight3_3109, undefined, t195586, uint32_t(3)); }); Value wood5_82990 = ({ const Value t195587 = T6_82988; ({ const Value t195588[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t195587, NM(204), SITE(123515), t195588, uint32_t(1)); }); }); Value cl_82991 = ({ const Value t195589 = T6_82988; ({ const Value t195590[] = {({ Value t195593 = G.STRONG_3100; element(t195593, double(i32((num(({ const Value t195591 = T6_82988; ({ const Value t195592[] = {Value(2.0)}; invoke(t195591, NM(61), SITE(123516), t195592, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t195589, NM(204), SITE(123517), t195590, uint32_t(1)); }); });
if (less(({ const Value t195594 = T6_82988; ({ const Value t195595[] = {Value(3.0)}; invoke(t195594, NM(61), SITE(123518), t195595, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195596[] = {K2_82986, P15_82989, Value(0.0), Value(3.6), Value(2.15), cl_82991}; call(G.shade6_3119, undefined, t195596, uint32_t(6)); });
} else {
(void)({ const Value t195597[] = {K2_82986, P15_82989, Value(0.2), cl_82991}; call(G.parasol_3120, undefined, t195597, uint32_t(4)); });
}
(void)({ const Value t195598[] = {K2_82986, P15_82989, T6_82988, Value(0.0), Value(3.0), wood5_82990}; call(G.table6_3118, undefined, t195598, uint32_t(6)); });
(void)({ const Value t195599[] = {T6_82988, P15_82989, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_3122, undefined, t195599, uint32_t(6)); });
{ double e_82992 = 0.0;
for (; (e_82992 < 3.0); (e_82992 = (e_82992 + 1.0))) {
{
(void)({ const Value t195601 = P15_82989; ({ const Value t195602[] = {Value(((-1.4) + (e_82992 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t195603 = T6_82988; ({ const Value t195604[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t195603, NM(204), SITE(123519), t195604, uint32_t(1)); }); })}; invoke(t195601, NM(476), SITE(123520), t195602, uint32_t(5)); }); });
(void)({ const Value t195605[] = {T6_82988, P15_82989, Value(((-1.38) + (e_82992 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_3122, undefined, t195605, uint32_t(7)); });
}
} }
(void)({ Value t195606 = add(get(q2_82987, NM(103), SITE(123521)), Value(0.5)); Value t195607 = add(get(q2_82987, NM(493), SITE(123522)), Value(0.6)); Value t195608 = get(q2_82987, NM(495), SITE(123523)); f3003(K2_82986, t195606, t195607, t195608, made(SHAPE(636), {((Jmod(num(get(K2_82986, NM(502), SITE(123524))), 9.0) < 2.0) ? TX(1413) : TX(500))})); });
if (less(({ const Value t195609 = T6_82988; ({ const Value t195610[] = {Value(5.0)}; invoke(t195609, NM(61), SITE(123525), t195610, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t195611 = K2_82986; ({ const Value t195612[] = {Value((num(get(q2_82987, NM(103), SITE(123526))) - 2.6)), get(q2_82987, NM(493), SITE(123527)), ({ Obj* t195613 = object(2); copyInto(t195613, ({ const Value t195614 = K2_82986; ({ const Value t195615[] = {add(get(q2_82987, NM(495), SITE(123528)), Value(4.0))}; invoke(t195614, NM(631), SITE(123529), t195615, uint32_t(1)); }); })); t195613->put(NM(370), Value(1.0)); Value{t195613}; })}; invoke(t195611, NM(505), SITE(123530), t195612, uint32_t(3)); }); });
}
}
if (less(({ const Value t195616 = T6_82988; ({ const Value t195617[] = {Value(6.0)}; invoke(t195616, NM(61), SITE(123531), t195617, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t195618[] = {K2_82986, q2_82987, made(SHAPE(2045), {TX(1737), add(get(q2_82987, NM(103), SITE(123532)), Value(6.4)), Value(5.0), TX(13051)})}; call(G.van_3123, undefined, t195618, uint32_t(3)); });
}
return undefined;
}
// q2 99551
Value f13786(double a2_83724, double h4_83725, double x_83718, double d_83720, double k_83722, double b_83719) { 
return listed({Value((x_83718 + ((a2_83724 * d_83720) * k_83722))), Value((b_83719 + (h4_83725 * k_83722)))});
}
// function 100404
Value w13864(const Call& c) { (void)c;   const Value P15_83982 = c.fn->held_()[0]; const Value mat5_83983 = c.fn->held_()[1]; const Value S44_83981 = c.fn->held_()[2];   
{ double k_83985 = 0.0;
for (; (k_83985 < 2.0); (k_83985 = (k_83985 + 1.0))) {
{ double e_83986 = 0.0;
for (; (e_83986 < 9.0); (e_83986 = (e_83986 + 1.0))) {
{
double x_83987 = ({ double t198758 = ((-1.75) + (e_83986 * 0.43)); (t198758 + (k_83985 * 0.06)); }); double y_83988 = (0.08 + (k_83985 * 0.22));
(void)({ const Value t198759 = P15_83982; ({ const Value t198760[] = {listed({listed({Value((x_83987 - 0.15)), Value(y_83988)}), listed({Value((x_83987 - 0.15)), Value((y_83988 + 0.13))}), listed({Value(x_83987), Value((y_83988 + 0.1))}), listed({Value((x_83987 + 0.16)), Value((y_83988 + 0.05))}), listed({Value((x_83987 + 0.16)), Value(y_83988)})}), ({ const Value t198761[] = {({ Value t198764 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t198764, Jmod(double(i32(num(({ double t198763 = ({ double t198762 = (e_83986 * 2.0); (t198762 + k_83985); }); add(Value(t198763), get(S44_83981, NM(495), SITE(125613))); }))) & i32(31.0)), 5.0)); })}; call(mat5_83983, undefined, t198761, uint32_t(1)); }), Value(false)}; invoke(t198759, NM(562), SITE(125614), t198760, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// bark2 101000
Value f13942(double x_84354, double w_84355, double l_84356, double foot8_84357, Value s__84358, Value leafy_84338) { Globals& G = *now_; 
Box* y_84359 = box(Value(0.12));
{ for (; less(y_84359->v, Value(0.9), 0); (void)(y_84359->v = add(y_84359->v, Value(0.01)))) {
if (truthy(({ const Value t199557 = listed({Value(0.0), Value(0.02)}); ({ const Value t199558[] = {Value(function(w13943, "", 1, {leafy_84338, Value(x_84354), Value(l_84356), Value(reinterpret_cast<uint64_t>(y_84359), 0)}, 2))}; invoke(t199557, NM(597), SITE(126019), t199558, uint32_t(1)); }); }))) {
break;
}
} }
return ({ const Value t199559[] = {Value(x_84354), Value(w_84355), add(y_84359->v, Value(0.012)), Value(l_84356), Value(foot8_84357), s__84358, Value(0.6)}; call(G.stemOf_3206, undefined, t199559, uint32_t(7)); });
}
// wetbush 101122
Value w13971(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199720[] = {Value(4.0), G.thicket_3213}; call(G.set7_3193, undefined, t199720, uint32_t(2)); });
}
// function 102193
Value w14017(const Call& c) { (void)c;   const Value q2_84786 = c.fn->held_()[0]; Box* j_84783 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_84787 = c[0]; Value e_84788 = c[1]; 
return ({ const Value t200688[] = {add(s2_84787, Value((num(j_84783->v) * 7.0))), e_84788}; call(q2_84786, undefined, t200688, uint32_t(2)); });
}
// caverock 104234
Value w14129(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85699 = c[0]; Value i_85700 = c[1]; Value T6_85701 = c[2]; 
const Value t203293 = T6_85701; needObject(t203293); Value r4_85702 = get(t203293, NM(61), SITE(128447)); Value P15_85703 = ({ const Value t203294[] = {K2_85699, T6_85701, Value((less(({ const Value t203295[] = {Value(1.0)}; call(r4_85702, undefined, t203295, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3266, undefined, t203294, uint32_t(4)); }); const Value t203296 = K2_85699; needObject(t203296); Value c2_85704 = get(t203296, NM(186), SITE(128448)); double W9_85705 = (17.0 + (5.0 * num(({ const Value t203297[] = {Value(2.0)}; call(r4_85702, undefined, t203297, uint32_t(1)); })))); double H7_85706 = (20.0 + (9.0 * num(({ const Value t203298[] = {Value(3.0)}; call(r4_85702, undefined, t203298, uint32_t(1)); })))); Value st6_85707 = ({ const Value t203299 = T6_85701; ({ const Value t203300[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t203299, NM(559), SITE(128449), t203300, uint32_t(1)); }); }); Value dk_85708 = ({ const Value t203301 = T6_85701; ({ const Value t203302[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t203301, NM(559), SITE(128450), t203302, uint32_t(1)); }); }); Value leaf4_85709 = ({ const Value t203303 = T6_85701; ({ const Value t203304[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t203303, NM(559), SITE(128451), t203304, uint32_t(1)); }); }); Value leaf22_85710 = ({ const Value t203305 = T6_85701; ({ const Value t203306[] = {listed({Value(100.0), Value(118.0), Value(74.0)})}; invoke(t203305, NM(559), SITE(128452), t203306, uint32_t(1)); }); }); Value l_85711 = listed({listed({Value(((-W9_85705) - 2.0)), Value((-1.0))})});
{ double e_85715 = 0.0;
for (; (e_85715 <= 14.0); (e_85715 = (e_85715 + 1.0))) {
{
double u_85716 = (((e_85715 / 14.0) * 2.0) - 1.0); double h4_85717 = ((H7_85706 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_85716), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t203308[] = {Value((20.0 + e_85715))}; call(r4_85702, undefined, t203308, uint32_t(1)); })) - 0.5))));
(void)({ const Value t203309 = l_85711; ({ const Value t203310[] = {listed({Value((u_85716 * W9_85705)), Value(Jmax(0.4, h4_85717))})}; invoke(t203309, NM(2), SITE(128453), t203310, uint32_t(1)); }); });
}
} }
(void)({ const Value t203311 = l_85711; ({ const Value t203312[] = {listed({Value((W9_85705 + 2.0)), Value((-1.0))})}; invoke(t203311, NM(2), SITE(128454), t203312, uint32_t(1)); }); });
(void)({ const Value t203313 = P15_85703; ({ const Value t203314[] = {l_85711, st6_85707}; invoke(t203313, NM(562), SITE(128455), t203314, uint32_t(2)); }); });
{ double e_85718 = 0.0;
for (; (e_85718 < 7.0); (e_85718 = (e_85718 + 1.0))) {
{
double a2_85719 = (((num(({ const Value t203316[] = {Value((40.0 + e_85718))}; call(r4_85702, undefined, t203316, uint32_t(1)); })) - 0.5) * 1.6) * W9_85705); double b_85720 = (H7_85706 * (0.35 + (0.5 * num(({ const Value t203317[] = {Value((50.0 + e_85718))}; call(r4_85702, undefined, t203317, uint32_t(1)); })))));
(void)({ const Value t203318 = P15_85703; ({ const Value t203319[] = {listed({listed({Value(a2_85719), Value(b_85720)}), listed({Value((a2_85719 + 1.4)), Value((b_85720 + 1.0))}), listed({Value((a2_85719 + 2.0)), Value((b_85720 - 3.0))}), listed({Value((a2_85719 + 1.2)), Value((b_85720 - 6.4))}), listed({Value((a2_85719 + 0.3)), Value((b_85720 - 4.0))})}), dk_85708, Value(false)}; invoke(t203318, NM(562), SITE(128456), t203319, uint32_t(3)); }); });
}
} }
(void)({ const Value t203320 = P15_85703; ({ const Value t203321[] = {({ const Value t203322 = global(NM(122), SITE(128457)); ({ const Value t203323[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w14130, "", 2, {r4_85702, Value(W9_85705), Value(H7_85706)}, 2))}; invoke(t203322, NM(123), SITE(128458), t203323, uint32_t(2)); }); }), ({ const Value t203324[] = {K2_85699, Value(0.32)}; call(G.shade7_3267, undefined, t203324, uint32_t(2)); }), Value(0.9)}; invoke(t203320, NM(210), SITE(128459), t203321, uint32_t(3)); }); });
{ double e_85725 = 0.0;
for (; (e_85725 < 11.0); (e_85725 = (e_85725 + 1.0))) {
{
double u_85726 = (((e_85725 / 10.0) * 2.0) - 1.0); double h4_85727 = (H7_85706 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_85726), 3.4))), 0.6));
(void)({ const Value t203326 = P15_85703; ({ const Value t203327[] = {({ const Value t203328[] = {({ Value t203329 = get(i_85700, NM(492), SITE(128460)); add(t203329, Value(e_85725)); }), Value((u_85726 * W9_85705)), Value(Jmax(1.4, (h4_85727 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t203330[] = {Value((100.0 + e_85725))}; call(r4_85702, undefined, t203330, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t203331[] = {Value((112.0 + e_85725))}; call(r4_85702, undefined, t203331, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_3199, undefined, t203328, uint32_t(7)); }), (truthy(double(i32(e_85725) & i32(1.0))) ? leaf4_85709 : leaf22_85710)}; invoke(t203326, NM(562), SITE(128461), t203327, uint32_t(2)); }); });
}
} }
double cy_85712 = 5.4;
(void)({ const Value t203332 = P15_85703; ({ const Value t203333[] = {listed({listed({Value((-4.4)), Value(cy_85712)}), listed({Value((-5.0)), Value((cy_85712 + 4.6)), Value((-1.6)), Value((cy_85712 + 6.0))}), listed({Value(1.4), Value((cy_85712 + 6.8)), Value(3.6), Value((cy_85712 + 4.0))}), listed({Value(4.6), Value((cy_85712 + 2.0)), Value(3.8), Value(cy_85712)})}), ({ const Value t203334 = K2_85699; ({ const Value t203335[] = {({ const Value t203336 = K2_85699; ({ const Value t203337[] = {G.BLACK13_3264, get(get(K2_85699, NM(207), SITE(128462)), NM(104), SITE(128463)), Value(0.4)}; invoke(t203336, NM(556), SITE(128464), t203337, uint32_t(3)); }); }), Value(0.92)}; invoke(t203334, NM(555), SITE(128465), t203335, uint32_t(2)); }); })}; invoke(t203332, NM(747), SITE(128466), t203333, uint32_t(2)); }); });
{ double e_85728 = 0.0;
for (; (e_85728 < 5.0); (e_85728 = (e_85728 + 1.0))) {
(void)({ const Value t203339 = P15_85703; ({ const Value t203340[] = {listed({listed({Value(((-3.0) + (e_85728 * 1.4))), Value(((cy_85712 + 5.6) - (0.3 * std::fabs((e_85728 - 2.0)))))}), listed({Value(((-2.7) + (e_85728 * 1.4))), add(Value((cy_85712 + 3.8)), ({ const Value t203341[] = {Value((130.0 + e_85728))}; call(r4_85702, undefined, t203341, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_85728 * 1.4))), Value(((cy_85712 + 5.6) - (0.3 * std::fabs((e_85728 - 2.0)))))})}), st6_85707, Value(false)}; invoke(t203339, NM(562), SITE(128467), t203340, uint32_t(3)); }); });
} }
Value gold2_85713 = ({ const Value t203342 = T6_85701; ({ const Value t203343[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t203342, NM(559), SITE(128468), t203343, uint32_t(1)); }); });
(void)({ const Value t203344 = P15_85703; ({ const Value t203345[] = {listed({listed({Value((-1.4)), Value(cy_85712)}), listed({Value((-1.5)), Value((cy_85712 + 0.6)), Value((-0.6)), Value((cy_85712 + 0.7))}), listed({Value((-0.8)), Value((cy_85712 + 1.7)), Value((-0.3)), Value((cy_85712 + 1.9))}), listed({Value((-0.4)), Value((cy_85712 + 2.5)), Value(0.0), Value((cy_85712 + 2.8))}), listed({Value(0.4), Value((cy_85712 + 2.5)), Value(0.3), Value((cy_85712 + 1.9))}), listed({Value(0.8), Value((cy_85712 + 1.7)), Value(0.6), Value((cy_85712 + 0.7))}), listed({Value(1.5), Value((cy_85712 + 0.6)), Value(1.4), Value(cy_85712)})}), gold2_85713}; invoke(t203344, NM(747), SITE(128469), t203345, uint32_t(2)); }); });
if (less(get(get(K2_85699, NM(207), SITE(128470)), NM(65), SITE(128471)), Value(0.01), 1)) {
{
(void)({ const Value t203346[] = {K2_85699, ({ const Value t203347 = P15_85703; ({ const Value t203348[] = {Value(0.0)}; invoke(t203347, NM(477), SITE(128472), t203348, uint32_t(1)); }); }), ({ const Value t203349 = P15_85703; ({ const Value t203350[] = {Value((cy_85712 + 1.6))}; invoke(t203349, NM(560), SITE(128473), t203350, uint32_t(1)); }); }), Value((5.0 * num(get(T6_85701, NM(302), SITE(128474))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K2_85699, NM(207), SITE(128475)), NM(65), SITE(128476)))))}; call(G.glow3_3187, undefined, t203346, uint32_t(6)); });
(void)({ const Value t203351[] = {K2_85699, P15_85703, listed({listed({Value((-3.0)), Value((cy_85712 + 0.5))}), listed({Value(3.0), Value((cy_85712 + 0.5))})}), G.WARM16_3263, Value(1.0), Value(1.2)}; call(G.lampRow_3246, undefined, t203351, uint32_t(6)); });
}
}
(void)({ const Value t203352 = P15_85703; ({ const Value t203353[] = {listed({listed({Value(3.6), Value((cy_85712 + 0.1))}), listed({Value((-4.6)), Value((cy_85712 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t203354 = T6_85701; ({ const Value t203355[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t203354, NM(559), SITE(128477), t203355, uint32_t(1)); }); })}; invoke(t203352, NM(562), SITE(128478), t203353, uint32_t(2)); }); });
(void)({ const Value t203356 = P15_85703; ({ const Value t203357[] = {({ Arr* t203358 = array(2); t203358->push(listed({listed({Value((-4.6)), Value((cy_85712 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t203358, ({ const Value t203359 = global(NM(122), SITE(128479)); ({ const Value t203360[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14131, "", 2, {Value(cy_85712)}, 2))}; invoke(t203359, NM(123), SITE(128480), t203360, uint32_t(2)); }); })); Value{t203358}; }), ({ const Value t203361 = T6_85701; ({ const Value t203362[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t203361, NM(559), SITE(128481), t203362, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_85701, NM(302), SITE(128482))))))}; invoke(t203356, NM(210), SITE(128483), t203357, uint32_t(3)); }); });
Value f3_85714 = Value(array());
{ double e_85731 = 0.0;
for (; (e_85731 <= 8.0); (e_85731 = (e_85731 + 1.0))) {
(void)({ const Value t203364 = f3_85714; ({ const Value t203365[] = {listed({Value((4.0 + (e_85731 * 1.1))), Value(({ double t203366 = ((cy_85712 + 4.0) - (e_85731 * 0.55)); (t203366 - (0.7 * std::sin(((e_85731 / 8.0) * M_PI)))); }))})}; invoke(t203364, NM(2), SITE(128484), t203365, uint32_t(1)); }); });
} }
(void)({ const Value t203367 = P15_85703; ({ const Value t203368[] = {listed({f3_85714}), get(T6_85701, NM(49), SITE(128485)), Value(0.7)}; invoke(t203367, NM(210), SITE(128486), t203368, uint32_t(3)); }); });
(void)({ const Value t203369 = f3_85714; ({ const Value t203370[] = {Value(function(w14132, "", 2, {P15_85703, K2_85699, T6_85701}, 2))}; invoke(t203369, NM(21), SITE(128487), t203370, uint32_t(1)); }); });
if ((less(get(T6_85701, NM(302), SITE(128488)), Value(3.0), 1) && less(get(get(K2_85699, NM(207), SITE(128489)), NM(65), SITE(128490)), Value(0.7), 0))) {
{
(void)({ const Value t203371 = K2_85699; ({ const Value t203372[] = {Value(({ Value t203373 = get(i_85700, NM(103), SITE(128491)); (num(t203373) - (num(get(P15_85703, NM(370), SITE(128492))) * 13.5)); })), Value((num(get(i_85700, NM(493), SITE(128493))) - 1.6)), ({ Obj* t203374 = object(3); copyInto(t203374, ({ const Value t203375 = K2_85699; ({ const Value t203376[] = {get(i_85700, NM(492), SITE(128494))}; invoke(t203375, NM(631), SITE(128495), t203376, uint32_t(1)); }); })); t203374->put(NM(370), get(P15_85703, NM(370), SITE(128496))); t203374->put(NM(84), TX(1075)); Value{t203374}; })}; invoke(t203371, NM(505), SITE(128497), t203372, uint32_t(3)); }); });
(void)({ const Value t203377 = K2_85699; ({ const Value t203378[] = {Value(({ Value t203379 = get(i_85700, NM(103), SITE(128498)); (num(t203379) - (num(get(P15_85703, NM(370), SITE(128499))) * 14.6)); })), Value((num(get(i_85700, NM(493), SITE(128500))) - 1.6)), ({ Obj* t203380 = object(3); copyInto(t203380, ({ const Value t203381 = K2_85699; ({ const Value t203382[] = {add(get(i_85700, NM(492), SITE(128501)), Value(3.0))}; invoke(t203381, NM(631), SITE(128502), t203382, uint32_t(1)); }); })); t203380->put(NM(370), get(P15_85703, NM(370), SITE(128503))); t203380->put(NM(152), Value(0.64)); Value{t203380}; })}; invoke(t203377, NM(505), SITE(128504), t203378, uint32_t(3)); }); });
}
}
(void)({ c2_85704; undefined; });
return undefined;
}
// function 104644
Value w14168(const Call& c) { (void)c;     Value __86022 = c[0]; Value e_86023 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_86023) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_86023) * 1.54))), Value(4.0)})});
}
// plain6 106737
Value w14354(const Call& c) { (void)c;     Value t207925 = c[0]; if (t207925.undef()) t207925 = Value(object()); const Value t207926 = t207925; needObject(t207926); Value t207927 = get(t207926, NM(433), SITE(131228)); if (t207927.undef()) t207927 = Value(260.0); Value low9_87300 = t207927; Value t207928 = get(t207926, NM(3333), SITE(131229)); if (t207928.undef()) t207928 = Value(1.4); Value bumps_87301 = t207928; Value t207929 = get(t207926, NM(882), SITE(131230)); if (t207929.undef()) t207929 = Value(0.002); Value lift6_87302 = t207929; 
return Value(function(w14355, "", 5, {bumps_87301, lift6_87302, low9_87300}, 2));
}
// dry 107471
Value w14391(const Call& c) { Globals& G = *now_; (void)c;     Value d_87422 = c[0]; 
return Value(((0.2 * num(({ const Value t208043[] = {d_87422}; call(G.capeGreen_3356, undefined, t208043, uint32_t(1)); }))) - 0.04));
}
// function 108220
Value w14439(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87529 = c.fn->held_()[0]; const Value P15_87530 = c.fn->held_()[1]; const Value mat5_87531 = c.fn->held_()[2]; const Value r4_87532 = c.fn->held_()[3];   
{ double e_87533 = 0.0;
for (; (e_87533 < 7.0); (e_87533 = (e_87533 + 1.0))) {
{
double x_87534 = ((-1.8) + (e_87533 * 0.6)); double h4_87535 = (0.34 + (0.3 * double(i32(e_87533) & i32(1.0)))); Value q2_87536 = ({ Value t208376 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t208376, Jmod(double(i32(num(({ double t208375 = e_87533; add(Value(t208375), get(S44_87529, NM(495), SITE(131427))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t208377 = P15_87530; ({ const Value t208378[] = {listed({listed({Value((x_87534 - 0.17)), Value((h4_87535 - 0.34))}), listed({Value((x_87534 - 0.22)), Value(h4_87535)}), listed({Value((x_87534 + 0.22)), Value(h4_87535)}), listed({Value((x_87534 + 0.17)), Value((h4_87535 - 0.34))})}), ({ const Value t208379[] = {({ Value t208381 = G.PLASTIC_3149; element(t208381, Jmod(double(i32(num(({ double t208380 = e_87533; add(Value(t208380), get(S44_87529, NM(495), SITE(131428))); }))) & i32(31.0)), 6.0)); })}; call(mat5_87531, undefined, t208379, uint32_t(1)); })}; invoke(t208377, NM(562), SITE(131429), t208378, uint32_t(2)); }); });
(void)({ const Value t208382 = P15_87530; ({ const Value t208383[] = {({ const Value t208384[] = {Value(({ double t208385 = (e_87533 * 3.0); (t208385 + double(i32(num(get(S44_87529, NM(495), SITE(131430)))) & i32(255.0))); })), Value(x_87534), Value((h4_87535 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3199, undefined, t208384, uint32_t(7)); }), ({ const Value t208386[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_87531, undefined, t208386, uint32_t(1)); }), Value(false)}; invoke(t208382, NM(562), SITE(131431), t208383, uint32_t(3)); }); });
{ double k_87537 = 0.0;
for (; (k_87537 < 6.0); (k_87537 = (k_87537 + 1.0))) {
(void)({ const Value t208388 = P15_87530; ({ const Value t208389[] = {Value(((x_87534 - 0.2) + (0.4 * num(({ const Value t208390[] = {Value(({ double t208391 = (20.0 + (e_87533 * 6.0)); (t208391 + k_87537); }))}; call(r4_87532, undefined, t208390, uint32_t(1)); }))))), Value(((h4_87535 + 0.18) + (0.28 * num(({ const Value t208392[] = {Value(({ double t208393 = (21.0 + (e_87533 * 5.0)); (t208393 + k_87537); }))}; call(r4_87532, undefined, t208392, uint32_t(1)); }))))), Value(0.085), ({ const Value t208394[] = {q2_87536}; call(mat5_87531, undefined, t208394, uint32_t(1)); }), Value(false)}; invoke(t208388, NM(349), SITE(131432), t208389, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 109378
Value w14534(const Call& c) { (void)c;   const Value K2_87823 = c.fn->held_()[0];  Value q2_87826 = c[0]; 
return Value(((equal(get(q2_87826, NM(83), SITE(131738)), TX(492)) && ({ double t208968 = (num(get(q2_87826, NM(103), SITE(131739))) - 60.0); less(Value(t208968), add(get(K2_87823, NM(103), SITE(131740)), Value(400.0)), 0); })) && ({ Value t208969 = add(get(q2_87826, NM(101), SITE(131741)), Value(400.0)); less(t208969, get(K2_87823, NM(103), SITE(131742)), 1); })));
}
// barnrow 112913
Value w14802(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89608 = c[0]; Value i_89609 = c[1]; Value T6_89610 = c[2]; 
Value P15_89611 = ({ const Value t214200[] = {K2_89608, T6_89610}; call(G.P04_3496, undefined, t214200, uint32_t(2)); }); const Value t214201 = T6_89610; needObject(t214201); Value mat5_89612 = get(t214201, NM(559), SITE(134854)); Value r4_89613 = get(t214201, NM(61), SITE(134855)); double k_89614 = Jmod(num(get(i_89609, NM(492), SITE(134856))), 3.0); Value wall6_89615 = ({ const Value t214202[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_89614)}; call(mat5_89612, undefined, t214202, uint32_t(1)); }); Value roof6_89616 = ({ const Value t214203[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_89614)}; call(mat5_89612, undefined, t214203, uint32_t(1)); }); Value trim2_89617 = ({ const Value t214204[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_89614)}; call(mat5_89612, undefined, t214204, uint32_t(1)); });
(void)({ const Value t214205 = P15_89611; ({ const Value t214206[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall6_89615}; invoke(t214205, NM(476), SITE(134857), t214206, uint32_t(5)); }); });
(void)({ const Value t214207 = P15_89611; ({ const Value t214208[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof6_89616}; invoke(t214207, NM(562), SITE(134858), t214208, uint32_t(2)); }); });
for (Walk t214209(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t214209.next();) { Value x_89619 = t214209.now();
{
(void)({ const Value t214210 = P15_89611; ({ const Value t214211[] = {Value((num(x_89619) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall6_89615}; invoke(t214210, NM(476), SITE(134859), t214211, uint32_t(5)); }); });
(void)({ const Value t214212 = P15_89611; ({ const Value t214213[] = {listed({listed({listed({Value((num(x_89619) - 1.1)), Value(8.0)}), listed({add(x_89619, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_89619) - 1.1)), Value(8.6)}), listed({add(x_89619, Value(1.1)), Value(8.6)})})}), trim2_89617, Value(1.0)}; invoke(t214212, NM(210), SITE(134860), t214213, uint32_t(3)); }); });
(void)({ const Value t214214 = P15_89611; ({ const Value t214215[] = {listed({listed({Value((num(x_89619) - 2.1)), Value(9.4)}), listed({x_89619, Value(11.3)}), listed({add(x_89619, Value(2.1)), Value(9.4)})}), roof6_89616}; invoke(t214214, NM(562), SITE(134861), t214215, uint32_t(2)); }); });
}
}
(void)({ const Value t214216 = P15_89611; ({ const Value t214217[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t214218[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_89612, undefined, t214218, uint32_t(1)); }), Value(1.2)}; invoke(t214216, NM(210), SITE(134862), t214217, uint32_t(3)); }); });
(void)({ const Value t214219 = P15_89611; ({ const Value t214220[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t214221 = K2_89608; ({ const Value t214222[] = {({ const Value t214223 = K2_89608; ({ const Value t214224[] = {({ const Value t214225 = get(K2_89608, NM(207), SITE(134863)); ({ const Value t214226[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t214225, NM(193), SITE(134864), t214226, uint32_t(1)); }); }), G.WARM19_3489, Value((0.5 * num(get(get(K2_89608, NM(207), SITE(134865)), NM(65), SITE(134866)))))}; invoke(t214223, NM(556), SITE(134867), t214224, uint32_t(3)); }); })}; invoke(t214221, NM(555), SITE(134868), t214222, uint32_t(1)); }); })}; invoke(t214219, NM(476), SITE(134869), t214220, uint32_t(5)); }); });
{ double e_89620 = 0.0;
for (; (e_89620 < 14.0); (e_89620 = (e_89620 + 1.0))) {
{
double x_89621 = ({ double t214228 = ((-30.6) + (e_89620 * 4.5)); (t214228 + ((e_89620 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_89621 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t214229 = P15_89611; ({ const Value t214230[] = {Value((x_89621 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim2_89617}; invoke(t214229, NM(476), SITE(134870), t214230, uint32_t(5)); }); });
(void)({ const Value t214231 = P15_89611; ({ const Value t214232[] = {Value((x_89621 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t214233[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_89612, undefined, t214233, uint32_t(1)); })}; invoke(t214231, NM(476), SITE(134871), t214232, uint32_t(5)); }); });
if (((less(({ const Value t214234[] = {Value(e_89620)}; call(r4_89613, undefined, t214234, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K2_89608, NM(268), SITE(134872)), NM(174), SITE(134873)), Value(6.0), 1)) && less(get(get(K2_89608, NM(268), SITE(134874)), NM(174), SITE(134875)), Value(20.0), 0))) {
{
Value n3_89622 = ({ const Value t214235[] = {({ Value t214237 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t214237, double(i32((num(({ const Value t214236[] = {Value((e_89620 + 20.0))}; call(r4_89613, undefined, t214236, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_89612, undefined, t214235, uint32_t(1)); }); double d_89623 = (less(({ const Value t214238[] = {Value((e_89620 + 40.0))}; call(r4_89613, undefined, t214238, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t214239 = P15_89611; ({ const Value t214240[] = {listed({listed({Value((x_89621 - (0.3 * d_89623))), Value(1.3)}), listed({Value((x_89621 - (0.1 * d_89623))), Value(2.3)}), listed({Value((x_89621 + (0.2 * d_89623))), Value(2.5)}), listed({Value((x_89621 + (0.8 * d_89623))), Value(1.9)}), listed({Value((x_89621 + (0.7 * d_89623))), Value(1.7)}), listed({Value((x_89621 + (0.3 * d_89623))), Value(1.8)}), listed({Value((x_89621 + (0.4 * d_89623))), Value(1.3)})}), n3_89622}; invoke(t214239, NM(562), SITE(134876), t214240, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t214241 = P15_89611; ({ const Value t214242[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim2_89617, Value(false)}; invoke(t214241, NM(476), SITE(134877), t214242, uint32_t(6)); }); });
(void)({ const Value t214243[] = {K2_89608, P15_89611, ({ const Value t214244 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t214245[] = {Value(function(w14803, "", 1, {}, 2))}; invoke(t214244, NM(16), SITE(134878), t214245, uint32_t(1)); }); }), G.WARM19_3489, Value(1.0), Value(3.0)}; call(G.lampRow_3246, undefined, t214243, uint32_t(6)); });
(void)({ Value t214247 = get(i_89609, NM(492), SITE(134879)); f3303(K2_89608, P15_89611, Value((-42.0)), Value(13.0), t214247, ({ const Value t214246[] = {G.OAK_3493}; call(mat5_89612, undefined, t214246, uint32_t(1)); }), TX(2241)); });
(void)({ Value t214249 = add(get(i_89609, NM(492), SITE(134880)), Value(3.0)); f3303(K2_89608, P15_89611, Value(43.0), Value(15.0), t214249, ({ const Value t214248[] = {G.OAK_3493}; call(mat5_89612, undefined, t214248, uint32_t(1)); }), TX(2241)); });
Value t2_89618 = ({ const Value t214250[] = {K2_89608, ({ const Value t214251 = P15_89611; ({ const Value t214252[] = {Value(0.0)}; invoke(t214251, NM(477), SITE(134881), t214252, uint32_t(1)); }); }), ({ const Value t214253 = P15_89611; ({ const Value t214254[] = {Value((-0.1))}; invoke(t214253, NM(560), SITE(134882), t214254, uint32_t(1)); }); }), get(P15_89611, NM(302), SITE(134883)), get(P15_89611, NM(190), SITE(134884))}; call(G.pen5_3186, undefined, t214250, uint32_t(5)); });
{ double e_89625 = 0.0;
for (; (e_89625 < 4.0); (e_89625 = (e_89625 + 1.0))) {
(void)({ const Value t214256 = t2_89618; ({ const Value t214257[] = {Value((33.8 + (e_89625 * 1.4))), Value((double(i32(e_89625) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t214258[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_89612, undefined, t214258, uint32_t(1)); })}; invoke(t214256, NM(476), SITE(134885), t214257, uint32_t(5)); }); });
} }
(void)({ const Value t214259 = K2_89608; ({ const Value t214260[] = {add(get(i_89609, NM(103), SITE(134886)), Value(5.0)), Value((num(get(i_89609, NM(493), SITE(134887))) - 1.0)), ({ Obj* t214261 = object(3); copyInto(t214261, ({ const Value t214262 = K2_89608; ({ const Value t214263[] = {get(i_89609, NM(492), SITE(134888))}; invoke(t214262, NM(631), SITE(134889), t214263, uint32_t(1)); }); })); t214261->put(NM(361), TX(1076)); t214261->put(NM(370), Value(1.0)); Value{t214261}; })}; invoke(t214259, NM(505), SITE(134890), t214260, uint32_t(3)); }); });
(void)({ const Value t214264 = K2_89608; ({ const Value t214265[] = {TX(1431), add(get(i_89609, NM(103), SITE(134891)), Value(9.0)), Value((num(get(i_89609, NM(493), SITE(134892))) - 1.6)), made(SHAPE(1929), {Value((-1.0)), Value(0.0), ({ Value t214266 = listed({TX(12512), TX(12513), TX(13369)}); element(t214266, Jmod(num(get(i_89609, NM(492), SITE(134893))), 3.0)); }), TX(1022), get(K2_89608, NM(502), SITE(134894))})}; invoke(t214264, NM(1156), SITE(134895), t214265, uint32_t(4)); }); });
return undefined;
}
// species 114945
Value w14995(const Call& c) { (void)c;     Value r4_90570 = c[0]; 
return (less(r4_90570, Value(0.34), 0) ? listed({TX(2241), Value(11.0), Value(19.0)}) : (less(r4_90570, Value(0.62), 0) ? listed({TX(2247), Value(8.0), Value(16.0)}) : (less(r4_90570, Value(0.84), 0) ? listed({TX(13514), Value(16.0), Value(26.0)}) : listed({TX(13481), Value(13.0), Value(22.0)}))));
}
// function 116119
Value w15106(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91076 = c.fn->held_()[0];  Value k_91078 = c[0]; Value i_91079 = c[1]; 
return listed({({ const Value t217824[] = {get(w_91076, NM(492), SITE(136894)), Value(7900.0), i_91079}; call(G.hash_268, undefined, t217824, uint32_t(3)); }), k_91078});
}
// haze 117077
Value w15228(const Call& c) { (void)c;     Value K2_91568 = c[0]; Value col_91569 = c[1]; Value a2_91570 = c[2]; 
if (truthy(get(K2_91568, NM(1725), SITE(137529)))) {
return undefined;
}
(void)({ Value t218942 = get(K2_91568, NM(186), SITE(137531)); ({ const Value t218941 = ({ const Value t218939 = K2_91568; ({ const Value t218940[] = {col_91569, a2_91570}; invoke(t218939, NM(555), SITE(137530), t218940, uint32_t(2)); }); }); set(t218942, NM(27), t218941, SITE(137532)); t218941; }); });
(void)({ const Value t218943 = get(K2_91568, NM(186), SITE(137533)); ({ const Value t218944[] = {get(get(K2_91568, NM(476), SITE(137534)), NM(7), SITE(137535)), get(get(K2_91568, NM(476), SITE(137536)), NM(8), SITE(137537)), Value(({ Value t218945 = get(K2_91568, NM(595), SITE(137538)); (num(t218945) - num(get(get(K2_91568, NM(476), SITE(137539)), NM(7), SITE(137540)))); })), Value(({ Value t218946 = get(K2_91568, NM(591), SITE(137541)); (num(t218946) - num(get(get(K2_91568, NM(476), SITE(137542)), NM(8), SITE(137543)))); }))}; invoke(t218943, NM(46), SITE(137544), t218944, uint32_t(4)); }); });
return undefined;
}
// place32 118605
Value w15261(const Call& c) { Globals& G = *now_; (void)c;     Value w_91665 = c[0]; Value q2_91666 = c[1]; Value side8_91667 = c[2]; 
return ({ const Value t219130[] = {w_91665, ({ Value t219132 = (less(side8_91667, Value(0.0), 1) ? TX(17) : TX(473)); add(t219132, Value(Jround(num(({ const Value t219131 = get(q2_91666, NM(60), SITE(137667)); !t219131.none() ? t219131 : get(q2_91666, NM(103), SITE(137668)); }))))); }), Value(function(w15262, "", 0, {q2_91666, w_91665, side8_91667}, 2))}; call(G.remember_3699, undefined, t219130, uint32_t(3)); });
}
// door 119218
Value w15300(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91787 = c[0]; 
(void)({ const Value t219367[] = {B14_91787, G.HULL2_3776, G.DADO_3777}; call(G.base5_3775, undefined, t219367, uint32_t(3)); });
(void)({ const Value t219368 = B14_91787; ({ const Value t219369[] = {({ const Value t219370 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t219371[] = {Value(function(w15301, "", 1, {}, 2))}; invoke(t219370, NM(16), SITE(137799), t219371, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t219368, NM(562), SITE(137800), t219369, uint32_t(3)); }); });
(void)({ const Value t219372 = B14_91787; ({ const Value t219373[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t219372, NM(476), SITE(137801), t219373, uint32_t(6)); }); });
(void)({ const Value t219374 = B14_91787; ({ const Value t219375[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t219374, NM(349), SITE(137802), t219375, uint32_t(5)); }); });
(void)({ const Value t219376 = B14_91787; ({ const Value t219377[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t219376, NM(349), SITE(137803), t219377, uint32_t(5)); }); });
(void)({ const Value t219378 = B14_91787; ({ const Value t219379[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t219378, NM(49), SITE(137804), t219379, uint32_t(3)); }); });
(void)({ const Value t219380 = B14_91787; ({ const Value t219381[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t219380, NM(49), SITE(137805), t219381, uint32_t(3)); }); });
for (Walk t219382(listed({Value(0.4), Value(1.2), Value(2.0)})); t219382.next();) { Value y_91789 = t219382.now();
(void)({ const Value t219383 = B14_91787; ({ const Value t219384[] = {Value((-1.36)), y_91789, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t219383, NM(476), SITE(137806), t219384, uint32_t(5)); }); });
}
(void)({ const Value t219385 = B14_91787; ({ const Value t219386[] = {TX(13629), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t219385, NM(39), SITE(137807), t219386, uint32_t(5)); }); });
(void)({ const Value t219387 = B14_91787; ({ const Value t219388[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t219387, NM(476), SITE(137808), t219388, uint32_t(6)); }); });
(void)({ const Value t219389 = B14_91787; ({ const Value t219390[] = {TX(2383), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t219389, NM(39), SITE(137809), t219390, uint32_t(5)); }); });
(void)({ const Value t219391 = B14_91787; ({ const Value t219392[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H4_3761)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t219391, NM(49), SITE(137810), t219392, uint32_t(3)); }); });
(void)({ const Value t219393 = B14_91787; ({ const Value t219394[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H4_3761)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t219393, NM(49), SITE(137811), t219394, uint32_t(3)); }); });
{ double y_91790 = 0.3;
for (; ({ double t219396 = y_91790; (t219396 < G.H4_3761); }); (void)(y_91790 = (y_91790 + 0.34))) {
(void)({ const Value t219397 = B14_91787; ({ const Value t219398[] = {listed({listed({Value(4.4), Value(y_91790)}), listed({Value(4.9), Value(y_91790)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t219397, NM(49), SITE(137812), t219398, uint32_t(3)); }); });
} }
(void)({ const Value t219399 = B14_91787; ({ const Value t219400[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t219399, NM(476), SITE(137813), t219400, uint32_t(6)); }); });
{ double e_91791 = 0.0;
for (; (e_91791 < 4.0); (e_91791 = (e_91791 + 1.0))) {
(void)({ const Value t219402 = B14_91787; ({ const Value t219403[] = {Value((-5.0)), Value((3.3 - (e_91791 * 0.42))), Value((2.2 - (0.4 * double(i32(e_91791) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t219402, NM(476), SITE(137814), t219403, uint32_t(6)); }); });
} }
(void)({ const Value t219404[] = {B14_91787, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe2_3778, undefined, t219404, uint32_t(4)); });
(void)({ const Value t219405[] = {B14_91787, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3774, undefined, t219405, uint32_t(2)); });
return undefined;
}
// open 120425
Value w15375(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92235 = c[0]; Value i_92236 = c[1]; Value B14_92237 = c[2]; Value T6_92238 = c[3]; Value P15_92239 = c[4]; Value mat5_92240 = c[5]; Value F6_92241 = c[6]; 
const Value t220758 = K2_92235; needObject(t220758); Value c2_92242 = get(t220758, NM(186), SITE(138573)); Value L5_92243 = get(t220758, NM(207), SITE(138574)); Value H7_92244 = Value(function(w15376, "H7", 1, {}, 2));
for (Walk t220759(listed({Value((-9.0)), Value(9.0)})); t220759.next();) { Value a2_92246 = t220759.now();
{
(void)({ const Value t220760 = P15_92239; ({ const Value t220761[] = {Value((num(a2_92246) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_92246)) / 14.0))), ({ const Value t220762[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_92240, undefined, t220762, uint32_t(1)); })}; invoke(t220760, NM(476), SITE(138575), t220761, uint32_t(5)); }); });
(void)({ const Value t220763 = P15_92239; ({ const Value t220764[] = {listed({listed({listed({a2_92246, Value(3.7)}), listed({Value((num(a2_92246) - 3.0)), Value(f15376(Value(((num(a2_92246) - 3.0) / 14.0))))})}), listed({listed({a2_92246, Value(3.7)}), listed({add(a2_92246, Value(3.0)), Value(f15376(Value((num(add(a2_92246, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t220763, NM(210), SITE(138576), t220764, uint32_t(3)); }); });
}
}
(void)({ const Value t220765 = c2_92242; invoke(t220765, NM(119), SITE(138577), nullptr, uint32_t(0)); });
(void)({ const Value t220766 = c2_92242; ({ const Value t220767[] = {({ const Value t220768 = B14_92237; ({ const Value t220769[] = {Value((-14.0))}; invoke(t220768, NM(477), SITE(138578), t220769, uint32_t(1)); }); }), ({ const Value t220770 = B14_92237; ({ const Value t220771[] = {Value(f15376(Value((-1.0))))}; invoke(t220770, NM(560), SITE(138579), t220771, uint32_t(1)); }); })}; invoke(t220766, NM(326), SITE(138580), t220767, uint32_t(2)); }); });
(void)({ const Value t220772 = c2_92242; ({ const Value t220773[] = {({ const Value t220774 = B14_92237; ({ const Value t220775[] = {Value(14.0)}; invoke(t220774, NM(477), SITE(138581), t220775, uint32_t(1)); }); }), ({ const Value t220776 = B14_92237; ({ const Value t220777[] = {Value(f15376(Value(1.0)))}; invoke(t220776, NM(560), SITE(138582), t220777, uint32_t(1)); }); })}; invoke(t220772, NM(276), SITE(138583), t220773, uint32_t(2)); }); });
(void)({ const Value t220778 = c2_92242; ({ const Value t220779[] = {({ const Value t220780 = F6_92241; ({ const Value t220781[] = {Value(14.0)}; invoke(t220780, NM(477), SITE(138584), t220781, uint32_t(1)); }); }), ({ const Value t220782 = F6_92241; ({ const Value t220783[] = {Value(f15376(Value(1.0)))}; invoke(t220782, NM(560), SITE(138585), t220783, uint32_t(1)); }); })}; invoke(t220778, NM(276), SITE(138586), t220779, uint32_t(2)); }); });
(void)({ const Value t220784 = c2_92242; ({ const Value t220785[] = {({ const Value t220786 = F6_92241; ({ const Value t220787[] = {Value((-14.0))}; invoke(t220786, NM(477), SITE(138587), t220787, uint32_t(1)); }); }), ({ const Value t220788 = F6_92241; ({ const Value t220789[] = {Value(f15376(Value((-1.0))))}; invoke(t220788, NM(560), SITE(138588), t220789, uint32_t(1)); }); })}; invoke(t220784, NM(276), SITE(138589), t220785, uint32_t(2)); }); });
(void)({ const Value t220790 = c2_92242; invoke(t220790, NM(277), SITE(138590), nullptr, uint32_t(0)); });
(void)({ const Value t220797 = ({ const Value t220791 = K2_92235; ({ const Value t220792[] = {({ const Value t220793 = K2_92235; ({ const Value t220794[] = {({ const Value t220795 = T6_92238; ({ const Value t220796[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t220795, NM(876), SITE(138591), t220796, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L5_92243, NM(65), SITE(138592)))))}; invoke(t220793, NM(556), SITE(138593), t220794, uint32_t(3)); }); })}; invoke(t220791, NM(555), SITE(138594), t220792, uint32_t(1)); }); }); set(c2_92242, NM(27), t220797, SITE(138595)); t220797; });
(void)({ const Value t220798 = c2_92242; invoke(t220798, NM(204), SITE(138596), nullptr, uint32_t(0)); });
(void)({ const Value t220799 = P15_92239; ({ const Value t220800[] = {listed({listed({Value((-14.4)), Value((f15376(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f15376(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f15376(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f15376(Value((-1.0))) + 0.62))})}), ({ const Value t220801[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_92240, undefined, t220801, uint32_t(1)); })}; invoke(t220799, NM(562), SITE(138597), t220800, uint32_t(2)); }); });
(void)({ const Value t220802 = P15_92239; ({ const Value t220803[] = {listed({listed({Value((-14.4)), Value((f15376(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f15376(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f15376(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f15376(Value((-1.0))) + 0.38))})}), ({ const Value t220804[] = {get(T6_92238, NM(1084), SITE(138598))}; call(mat5_92240, undefined, t220804, uint32_t(1)); })}; invoke(t220802, NM(562), SITE(138599), t220803, uint32_t(2)); }); });
{ double e_92247 = (-7.0);
for (; (e_92247 < 7.0); (e_92247 = (e_92247 + 1.0))) {
(void)({ const Value t220806 = P15_92239; ({ const Value t220807[] = {listed({listed({Value(((e_92247 * 2.0) + 0.1)), Value((f15376(Value((e_92247 / 7.0))) + 0.66))}), listed({Value(((e_92247 * 2.0) + 1.9)), Value((f15376(Value(((e_92247 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_92247 * 2.0) + 2.2)), Value((f15376(Value(((e_92247 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_92247 * 2.0) + 0.4)), Value((f15376(Value((e_92247 / 7.0))) + 1.15))})}), ({ const Value t220808[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_92240, undefined, t220808, uint32_t(1)); })}; invoke(t220806, NM(562), SITE(138600), t220807, uint32_t(2)); }); });
} }
(void)({ const Value t220809[] = {K2_92235, B14_92237, H7_92244, Value(14.0)}; call(G.lampsUnder_3824, undefined, t220809, uint32_t(4)); });
return undefined;
}
// function 120456
Value w15378(const Call& c) { (void)c;   const double y_92257 = num(c.fn->held_()[0]);  Value __92260 = c[0]; Value e_92261 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_92261) * 2.0))), Value((y_92257 + (truthy(double(i32(num(e_92261)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_92261) * 2.0))), Value((y_92257 + (truthy(double(i32(num(e_92261)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// resting2 120692
Value w15395(const Call& c) { Globals& G = *now_; (void)c;     Value world_92353 = c[0]; Value i_92354 = c[1]; 
Value o_92355 = ({ const Value t221035[] = {world_92353, get(i_92354, NM(103), SITE(138731))}; call(G.roofOver_3621, undefined, t221035, uint32_t(2)); });
return (equal(o_92355, TX(273)) ? G.GLASS8_3835 : (equal(o_92355, TX(1966)) ? G.ROCK2_3834 : G.OPEN5_3833));
}
// oldrover 121446
Value w15452(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92680 = c[0]; Value q2_92681 = c[1]; 
(void)({ const Value t221849 = K2_92680; ({ const Value t221850[] = {made(SHAPE(563), {TX(2384), get(q2_92681, NM(495), SITE(139235)), get(q2_92681, NM(103), SITE(139236)), Value((less(({ const Value t221851 = q2_92681; ({ const Value t221852[] = {Value(1.0)}; invoke(t221851, NM(61), SITE(139237), t221852, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(13644), Value(0.0), Value(1.0), Value(true)}), get(q2_92681, NM(493), SITE(139238)), Value(function(w15453, "", 1, {q2_92681, K2_92680}, 2))}; invoke(t221849, NM(1601), SITE(139239), t221850, uint32_t(3)); }); });
if (less(({ const Value t221853 = q2_92681; ({ const Value t221854[] = {Value(2.0)}; invoke(t221853, NM(61), SITE(139240), t221854, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t221855[] = {K2_92680, add(get(q2_92681, NM(103), SITE(139241)), Value(3.4)), get(q2_92681, NM(493), SITE(139242)), made(SHAPE(1581), {Value((-1.0)), TX(1076)})}; call(G.who_3860, undefined, t221855, uint32_t(4)); });
}
return undefined;
}
// suitrack 121550
Value w15461(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92753 = c[0]; Value q2_92754 = c[1]; Value T6_92755 = c[2]; 
Value P15_92756 = ({ const Value t222067[] = {K2_92753, T6_92755}; call(G.small8_3851, undefined, t222067, uint32_t(2)); }); Value f3_92757 = get(T6_92755, NM(204), SITE(139406));
(void)({ const Value t222068 = P15_92756; ({ const Value t222069[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t222070[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_92757, undefined, t222070, uint32_t(1)); })}; invoke(t222068, NM(476), SITE(139407), t222069, uint32_t(5)); }); });
(void)({ const Value t222071 = P15_92756; ({ const Value t222072[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t222073[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_92757, undefined, t222073, uint32_t(1)); })}; invoke(t222071, NM(476), SITE(139408), t222072, uint32_t(5)); }); });
(void)({ const Value t222074 = P15_92756; ({ const Value t222075[] = {TX(13654), Value(0.0), Value(2.58), Value(0.3), ({ const Value t222076 = K2_92753; ({ const Value t222077[] = {G.WHITE24_3840, Value(0.9)}; invoke(t222076, NM(555), SITE(139409), t222077, uint32_t(2)); }); })}; invoke(t222074, NM(39), SITE(139410), t222075, uint32_t(5)); }); });
for (Walk t222078(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t222078.next();) { Value x_92758 = t222078.now();
(void)({ Value t222084 = ({ const Value t222079 = P15_92756; ({ const Value t222080[] = {x_92758}; invoke(t222079, NM(477), SITE(139411), t222080, uint32_t(1)); }); }); Value t222085 = ({ const Value t222081 = P15_92756; ({ const Value t222082[] = {Value(0.25)}; invoke(t222081, NM(560), SITE(139412), t222082, uint32_t(1)); }); }); double t222086 = (num(get(T6_92755, NM(302), SITE(139413))) * 0.95); f3711(K2_92753, t222084, t222085, t222086, made(SHAPE(2205), {Value(1.0), Value(({ double t222083 = (num(get(q2_92754, NM(495), SITE(139414))) * 5.0); (t222083 + (num(x_92758) * 10.0)); })), TX(499), Value(true)})); });
}
return undefined;
}
// alley 123568
Value w15615(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93504 = c[0]; Value P15_93505 = c[1]; Value r4_93506 = c[2]; Value i_93507 = c[3]; Value G23_93508 = c[4]; Value X_93509 = c[5]; 
Value u_93510 = ({ const Value t223292[] = {Value(1.0)}; call(r4_93506, undefined, t223292, uint32_t(1)); }); double n3_93511 = ((std::fabs(num(i_93507)) * 4.0) + 5.0);
if (less(u_93510, Value(0.06), 0)) {
{
(void)({ const Value t223293[] = {K2_93504, P15_93505, r4_93506, i_93507, G23_93508, X_93509}; call(G.cornershrineOr_4000, undefined, t223293, uint32_t(6)); });
return undefined;
}
}
if (less(u_93510, Value(0.3), 0)) {
(void)({ const Value t223294[] = {K2_93504, P15_93505, Value(0.3), Value((num(G23_93508) - 0.8)), Value(n3_93511), X_93509, Value((2.0 + double(i32((num(({ const Value t223295[] = {Value(2.0)}; call(r4_93506, undefined, t223295, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3995, undefined, t223294, uint32_t(7)); });
} else {
if (less(u_93510, Value(0.6), 0)) {
(void)({ const Value t223296[] = {K2_93504, X_93509, G23_93508, Value(function(w15616, "", 0, {K2_93504, P15_93505, G23_93508, Value(n3_93511), X_93509}, 2)), Value(function(w15617, "", 0, {K2_93504, P15_93505, G23_93508, Value(n3_93511), X_93509}, 2))}; call(G.pair2_3998, undefined, t223296, uint32_t(5)); });
} else {
(void)({ const Value t223297[] = {K2_93504, X_93509, G23_93508, Value(function(w15618, "", 0, {K2_93504, P15_93505, G23_93508, Value(n3_93511), X_93509}, 2)), Value(function(w15619, "", 0, {K2_93504, P15_93505, G23_93508, Value(n3_93511), X_93509}, 2))}; call(G.pair2_3998, undefined, t223297, uint32_t(5)); });
}
}
return undefined;
}
// function 125548
Value w15702(const Call& c) { (void)c;   const Value d_94086 = c.fn->held_()[0];  Value q2_94090 = c[0]; 
return Value((less(d_94086, element(q2_94090, 0.0), 3) && less(d_94086, element(q2_94090, 1.0), 0)));
}
// band5 126064
Value w15749(const Call& c) { (void)c;     Value K2_94441 = c[0]; Value a2_94442 = c[1]; Value b_94443 = c[2]; Value z_94444 = c[3]; Value h0_94445 = c[4]; Value h1_94446 = c[5]; Value col_94447 = c[6]; 
const Value t225787 = K2_94441; needObject(t225787); Value c2_94448 = get(t225787, NM(186), SITE(141222)); Value PX_94449 = get(t225787, NM(592), SITE(141223)); Value PY_94450 = get(t225787, NM(593), SITE(141224)); Value world_94451 = get(t225787, NM(500), SITE(141225));
(void)({ const Value t225788 = c2_94448; invoke(t225788, NM(119), SITE(141226), nullptr, uint32_t(0)); });
{ Value X_94452 = a2_94442;
for (; less(X_94452, b_94443, 2); (void)(X_94452 = add(X_94452, Value(10.0)))) {
(void)({ const Value t225790 = c2_94448; ({ const Value t225791[] = {({ const Value t225792[] = {X_94452, z_94444}; call(PX_94449, undefined, t225792, uint32_t(2)); }), ({ const Value t225793[] = {add(({ const Value t225794 = world_94451; ({ const Value t225795[] = {X_94452}; invoke(t225794, NM(42), SITE(141227), t225795, uint32_t(1)); }); }), h1_94446), z_94444}; call(PY_94450, undefined, t225793, uint32_t(2)); })}; invoke(t225790, NM(276), SITE(141228), t225791, uint32_t(2)); }); });
} }
(void)({ const Value t225796 = c2_94448; ({ const Value t225797[] = {({ const Value t225798[] = {b_94443, z_94444}; call(PX_94449, undefined, t225798, uint32_t(2)); }), ({ const Value t225799[] = {add(({ const Value t225800 = world_94451; ({ const Value t225801[] = {b_94443}; invoke(t225800, NM(42), SITE(141229), t225801, uint32_t(1)); }); }), h1_94446), z_94444}; call(PY_94450, undefined, t225799, uint32_t(2)); })}; invoke(t225796, NM(276), SITE(141230), t225797, uint32_t(2)); }); });
{ Value X_94453 = b_94443;
for (; less(X_94453, a2_94442, 3); (void)(X_94453 = Value((num(X_94453) - 10.0)))) {
(void)({ const Value t225803 = c2_94448; ({ const Value t225804[] = {({ const Value t225805[] = {X_94453, z_94444}; call(PX_94449, undefined, t225805, uint32_t(2)); }), ({ const Value t225806[] = {add(({ const Value t225807 = world_94451; ({ const Value t225808[] = {X_94453}; invoke(t225807, NM(42), SITE(141231), t225808, uint32_t(1)); }); }), h0_94445), z_94444}; call(PY_94450, undefined, t225806, uint32_t(2)); })}; invoke(t225803, NM(276), SITE(141232), t225804, uint32_t(2)); }); });
} }
(void)({ const Value t225809 = c2_94448; ({ const Value t225810[] = {({ const Value t225811[] = {a2_94442, z_94444}; call(PX_94449, undefined, t225811, uint32_t(2)); }), ({ const Value t225812[] = {add(({ const Value t225813 = world_94451; ({ const Value t225814[] = {a2_94442}; invoke(t225813, NM(42), SITE(141233), t225814, uint32_t(1)); }); }), h0_94445), z_94444}; call(PY_94450, undefined, t225812, uint32_t(2)); })}; invoke(t225809, NM(276), SITE(141234), t225810, uint32_t(2)); }); });
(void)({ const Value t225815 = c2_94448; invoke(t225815, NM(277), SITE(141235), nullptr, uint32_t(0)); });
(void)({ const Value t225816 = col_94447; set(c2_94448, NM(27), t225816, SITE(141236)); t225816; });
(void)({ const Value t225817 = c2_94448; invoke(t225817, NM(204), SITE(141237), nullptr, uint32_t(0)); });
return undefined;
}
// ama 127046
Value w15848(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95063 = c[0]; Value q2_95064 = c[1]; Value T6_95065 = c[2]; 
Value P15_95066 = ({ const Value t227603[] = {K2_95063, T6_95065}; call(G.at11_4063, undefined, t227603, uint32_t(2)); }); Value f3_95067 = ({ const Value t227604[] = {K2_95063}; call(G.near6_3183, undefined, t227604, uint32_t(1)); });
(void)({ const Value t227605 = T6_95065; ({ const Value t227606[] = {get(T6_95065, NM(7), SITE(142300)), get(T6_95065, NM(8), SITE(142301)), Value(2.0)}; invoke(t227605, NM(239), SITE(142302), t227606, uint32_t(3)); }); });
(void)({ const Value t227607[] = {K2_95063, P15_95066, Value(0.0), get(q2_95064, NM(495), SITE(142303))}; call(G.fire3_4049, undefined, t227607, uint32_t(4)); });
for (Walk t227608(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t227608.next();) { const Value t227609 = listOf(t227608.now()); Value a2_95068 = element(t227609, 0.0); Value d_95069 = element(t227609, 1.0);
(void)({ const Value t227610 = K2_95063; ({ const Value t227611[] = {add(get(q2_95064, NM(103), SITE(142304)), a2_95068), get(q2_95064, NM(493), SITE(142305)), ({ Obj* t227612 = object(7); copyInto(t227612, ({ const Value t227613 = K2_95063; ({ const Value t227614[] = {Value(double(i32(num(({ Value t227615 = get(q2_95064, NM(495), SITE(142306)); add(t227615, Value((num(a2_95068) * 10.0))); }))) | i32(0.0)))}; invoke(t227613, NM(631), SITE(142307), t227614, uint32_t(1)); }); })); t227612->put(NM(460), TX(12966)); t227612->put(NM(258), TX(12966)); t227612->put(NM(283), TX(12966)); t227612->put(NM(361), TX(1320)); t227612->put(NM(801), TX(1384)); t227612->put(NM(370), d_95069); Value{t227612}; })}; invoke(t227610, NM(505), SITE(142308), t227611, uint32_t(3)); }); });
}
(void)({ const Value t227616 = P15_95066; ({ const Value t227617[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t227618[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_95067, undefined, t227618, uint32_t(1)); })}; invoke(t227616, NM(476), SITE(142309), t227617, uint32_t(5)); }); });
(void)({ const Value t227619 = P15_95066; ({ const Value t227620[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t227621[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_95067, undefined, t227621, uint32_t(1)); })}; invoke(t227619, NM(349), SITE(142310), t227620, uint32_t(4)); }); });
(void)({ const Value t227622[] = {K2_95063, P15_95066, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_95064, NM(495), SITE(142311)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_3965, undefined, t227622, uint32_t(9)); });
return undefined;
}
// boars 127161
Value w15861(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95151 = c[0]; Value q2_95152 = c[1]; Value T6_95153 = c[2]; 
(void)({ const Value t227853[] = {K2_95151, get(q2_95152, NM(103), SITE(142410)), get(q2_95152, NM(493), SITE(142411)), get(q2_95152, NM(495), SITE(142412)), Value(30.0), Value(0.9), Value(object()), Value(function(w15862, "", 3, {K2_95151, q2_95152}, 2))}; call(G.goes_4028, undefined, t227853, uint32_t(8)); });
return undefined;
}
// function 129137
Value w16045(const Call& c) { (void)c;   const Value faces3_95953 = c.fn->held_()[0];  Value g_95962 = c[0]; Value i_95963 = c[1]; 
if (truthy(get(g_95962, NM(1970), SITE(143444)))) {
(void)({ const Value t229466 = get(g_95962, NM(1970), SITE(143445)); put(faces3_95953, i_95963, t229466); t229466; });
}
return undefined;
}
// dim7 130920
Value w16110(const Call& c) { (void)c;     Value c2_96161 = c[0]; Value k_96162 = c[1]; 
return listed({Value((num(element(c2_96161, 0.0)) * num(k_96162))), Value((num(element(c2_96161, 1.0)) * num(k_96162))), Value((num(element(c2_96161, 2.0)) * num(k_96162)))});
}
// box11 131810
Value f16220(double u0_96913, double u1_96914, double y02_96915, double y12_96916, double w2_96917, Value c3_96918, Value roof6_96919, double back6_96881, Value L5_96872, double near14_96880, Value m3_96877, Value U2_96875, Value V5_96876) { if (missing(roof6_96919)) roof6_96919 = f16217(c3_96918, 1.12); 
(void)f16219(Value(u0_96913), Value(u1_96914), y02_96915, y12_96916, w2_96917, c3_96918, MISSING, MISSING, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
double u_96920 = ((back6_96881 > 0.0) ? u1_96914 : u0_96913);
(void)({ const Value t230807 = L5_96872; ({ const Value t230808[] = {f16216(Value(u_96920), Value(y02_96915), Value((-w2_96917)), m3_96877, U2_96875, V5_96876), f16216(Value(u_96920), Value(y02_96915), Value(w2_96917), m3_96877, U2_96875, V5_96876), f16216(Value(u_96920), Value(y12_96916), Value(w2_96917), m3_96877, U2_96875, V5_96876), f16216(Value(u_96920), Value(y12_96916), Value((-w2_96917)), m3_96877, U2_96875, V5_96876), f16217(c3_96918, 0.8), Value(3.0)}; invoke(t230807, NM(1069), SITE(144243), t230808, uint32_t(6)); }); });
(void)({ const Value t230809 = L5_96872; ({ const Value t230810[] = {f16216(Value(u0_96913), Value(y12_96916), Value((-w2_96917)), m3_96877, U2_96875, V5_96876), f16216(Value(u1_96914), Value(y12_96916), Value((-w2_96917)), m3_96877, U2_96875, V5_96876), f16216(Value(u1_96914), Value(y12_96916), Value(w2_96917), m3_96877, U2_96875, V5_96876), f16216(Value(u0_96913), Value(y12_96916), Value(w2_96917), m3_96877, U2_96875, V5_96876), roof6_96919, Value(3.0)}; invoke(t230809, NM(1069), SITE(144244), t230810, uint32_t(6)); }); });
return undefined;
}
// over19 131988
Value w16231(const Call& c) { Globals& G = *now_; (void)c;     Value w_97002 = c[0]; Value X_97003 = c[1]; 
return ({ const Value t230849 = ({ const Value t230848[] = {w_97002, X_97003}; call(G.near9_4343, undefined, t230848, uint32_t(2)); }); ({ const Value t230850[] = {Value(function(w16232, "", 1, {X_97003}, 2))}; invoke(t230849, NM(73), SITE(144263), t230850, uint32_t(1)); }); });
}
// truck 133013
Value w16271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97219 = c[0]; Value d_97220 = c[1]; Value c2_97221 = c[2]; 
(void)({ const Value t231227 = self; ({ const Value t231228[] = {X_97219, d_97220}; invoke(t231227, NM(81), SITE(144483), t231228, uint32_t(2)); }); });
(void)({ const Value t231229 = self; ({ const Value t231230[] = {X_97219, d_97220, c2_97221, Value(6.2), Value(2.75)}; invoke(t231229, NM(1843), SITE(144484), t231230, uint32_t(5)); }); });
(void)({ const Value t231231 = self; ({ const Value t231232[] = {add(X_97219, Value(0.9)), add(X_97219, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_97220) - 0.025)), ({ const Value t231233[] = {get(G.C2_4380, NM(65), SITE(144485)), Value(1.1)}; call(G.dim10_4379, undefined, t231233, uint32_t(2)); })}; invoke(t231231, NM(621), SITE(144486), t231232, uint32_t(6)); }); });
(void)({ const Value t231234 = self; ({ const Value t231235[] = {add(X_97219, Value(0.9)), add(X_97219, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_97220) - 0.035)), get(G.C2_4380, NM(133), SITE(144487)), Value(2.0)}; invoke(t231234, NM(621), SITE(144488), t231235, uint32_t(7)); }); });
(void)({ const Value t231236 = self; ({ const Value t231237[] = {add(X_97219, Value(0.8)), add(X_97219, Value(3.8)), Value((num(d_97220) - 1.0)), Value((num(d_97220) - 0.02)), Value(2.3), Value(2.45), ({ const Value t231238[] = {({ const Value t231239 = self; ({ const Value t231240[] = {G.TENTS_4381}; invoke(t231239, NM(1132), SITE(144489), t231240, uint32_t(1)); }); }), Value(1.0)}; call(G.dim10_4379, undefined, t231238, uint32_t(2)); })}; invoke(t231236, NM(700), SITE(144490), t231237, uint32_t(7)); }); });
(void)({ const Value t231241 = self; ({ const Value t231242[] = {add(X_97219, Value(0.8)), add(X_97219, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_97220) - 0.22)), get(G.C2_4380, NM(1848), SITE(144491))}; invoke(t231241, NM(621), SITE(144492), t231242, uint32_t(6)); }); });
(void)({ const Value t231243 = self; ({ const Value t231244[] = {add(X_97219, Value(1.7)), add(d_97220, Value(0.1)), Value(0.92)}; invoke(t231243, NM(1782), SITE(144493), t231244, uint32_t(3)); }); });
(void)({ const Value t231245 = get(self, NM(197), SITE(144494)); ({ const Value t231246[] = {made(SHAPE(2253), {add(X_97219, Value(2.3)), Value((num(d_97220) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t231245, NM(2), SITE(144495), t231246, uint32_t(1)); }); });
return undefined;
}
// P15 133152
Value w16292(const Call& c) { (void)c;   const Value X_97341 = c.fn->held_()[0]; const Value r4_97344 = c.fn->held_()[1]; const Value y_97342 = c.fn->held_()[2]; const Value flat12_97346 = c.fn->held_()[3]; const Value d_97343 = c.fn->held_()[4];  const Value t231443 = listOf(c[0]); Value w_97356 = element(t231443, 0.0); Value h4_97357 = element(t231443, 1.0); Value t_97358 = c[1]; 
return listed({add(X_97341, Value(((std::cos(num(t_97358)) * num(r4_97344)) * num(w_97356)))), add(y_97342, Value(((num(h4_97357) * num(r4_97344)) * num(flat12_97346)))), add(d_97343, Value(((std::sin(num(t_97358)) * num(r4_97344)) * num(w_97356))))});
}
// scaffold 133329
Value w16303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97481 = c[0]; Value w_97482 = c[1]; Value d_97483 = c[2]; Value t231739 = c[3]; if (t231739.undef()) t231739 = Value(2.0); Value levels_97484 = t231739; 
(void)({ const Value t231740 = self; ({ const Value t231741[] = {add(X_97481, Value((num(w_97482) / 2.0))), d_97483}; invoke(t231740, NM(81), SITE(144706), t231741, uint32_t(2)); }); });
Value bam_97485 = listed({Value(176.0), Value(148.0), Value(92.0)}); double n3_97486 = std::ceil((num(w_97482) / 2.2)); double H7_97487 = ((num(levels_97484) * 1.75) + 1.1);
for (Walk t231742(listed({d_97483, add(d_97483, Value(1.3))})); t231742.next();) { Value e_97488 = t231742.now();
{ double i_97489 = 0.0;
for (; (i_97489 <= n3_97486); (i_97489 = (i_97489 + 1.0))) {
{
Value x_97490 = add(X_97481, Value(((i_97489 * num(w_97482)) / n3_97486)));
(void)({ const Value t231744 = self; ({ const Value t231745[] = {x_97490, e_97488, Value(0.0), Value((H7_97487 + (0.25 * std::sin(num(add(Value((i_97489 * 5.3)), e_97488)))))), Value(0.085), ({ const Value t231746[] = {bam_97485, Value((equal(e_97488, d_97483) ? 1.0 : 0.84))}; call(G.dim10_4379, undefined, t231746, uint32_t(2)); })}; invoke(t231744, NM(725), SITE(144707), t231745, uint32_t(6)); }); });
}
} }
}
{ double l_97491 = 0.0;
for (; less(Value(l_97491), levels_97484, 0); (l_97491 = (l_97491 + 1.0))) {
{
double y_97492 = (1.75 + (l_97491 * 1.75));
for (Walk t231748(listed({Value((num(d_97483) - 0.05)), add(d_97483, Value(1.35))})); t231748.next();) { Value e_97493 = t231748.now();
{
(void)({ const Value t231749 = self; ({ const Value t231750[] = {Value((num(X_97481) - 0.4)), Value((y_97492 - 0.12)), e_97493, add(add(X_97481, w_97482), Value(0.35)), Value((y_97492 - 0.08)), e_97493, Value(0.08), ({ const Value t231751[] = {bam_97485, Value(0.94)}; call(G.dim10_4379, undefined, t231751, uint32_t(2)); })}; invoke(t231749, NM(146), SITE(144708), t231750, uint32_t(8)); }); });
(void)({ const Value t231752 = self; ({ const Value t231753[] = {Value((num(X_97481) - 0.3)), Value((y_97492 + 0.82)), e_97493, add(add(X_97481, w_97482), Value(0.4)), Value((y_97492 + 0.86)), e_97493, Value(0.07), ({ const Value t231754[] = {bam_97485, Value(0.9)}; call(G.dim10_4379, undefined, t231754, uint32_t(2)); })}; invoke(t231752, NM(146), SITE(144709), t231753, uint32_t(8)); }); });
}
}
(void)({ const Value t231755 = self; ({ const Value t231756[] = {Value((num(X_97481) - 0.1)), add(add(X_97481, w_97482), Value(0.1)), add(d_97483, Value(0.05)), add(d_97483, Value(1.2)), Value((y_97492 - 0.04)), Value((y_97492 + 0.03)), ({ const Value t231757[] = {get(G.C2_4380, NM(53), SITE(144710)), Value((1.0 + (0.1 * l_97491)))}; call(G.dim10_4379, undefined, t231757, uint32_t(2)); })}; invoke(t231755, NM(476), SITE(144711), t231756, uint32_t(7)); }); });
{ Value x_97494 = add(X_97481, Value(0.4));
for (; ({ Value t231759 = x_97494; less(t231759, Value((num(add(X_97481, w_97482)) - 0.2)), 0); }); (void)(x_97494 = add(x_97494, Value(0.78)))) {
if (less(({ const Value t231760 = self; invoke(t231760, NM(61), SITE(144712), nullptr, uint32_t(0)); }), Value(0.86), 0)) {
(void)({ const Value t231761 = self; ({ const Value t231762[] = {x_97494, add(d_97483, Value(0.5)), Value((y_97492 + 0.04)), Value((less(({ const Value t231763 = self; invoke(t231763, NM(61), SITE(144713), nullptr, uint32_t(0)); }), Value(0.55), 0) ? 1.0 : 0.0))}; invoke(t231761, NM(1782), SITE(144714), t231762, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t231764 = self; ({ const Value t231765[] = {X_97481, Value(0.2), Value((num(d_97483) - 0.07)), add(X_97481, Value((num(w_97482) * 0.5))), Value((H7_97487 - 0.9)), Value((num(d_97483) - 0.07)), Value(0.07), ({ const Value t231766[] = {bam_97485, Value(0.96)}; call(G.dim10_4379, undefined, t231766, uint32_t(2)); })}; invoke(t231764, NM(146), SITE(144715), t231765, uint32_t(8)); }); });
return undefined;
}
// up 133913
Value w16366(const Call& c) { (void)c;     Value X_97886 = c[0]; 
return (less(X_97886, Value(60.0), 0) ? TX(13860) : TX(13861));
}
// ridge7 135186
Value w16420(const Call& c) { Globals& G = *now_; (void)c;     Value sd_98170 = c[0]; Value k_98171 = c[1]; Value x_98172 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t233732[] = {sd_98170, k_98171, x_98172}; call(G.noise_269, undefined, t233732, uint32_t(3)); })))));
}
// MOUTH 136211
Value w16528(const Call& c) { (void)c;   Box* _Moon_98467 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_98654 = c[0]; Value t234548 = c[1]; if (t234548.undef()) t234548 = Value(24.0); Value n3_98655 = t234548; 
Value l_98656 = listed({listed({Value((-8.3)), Value((-0.02))})});
{ double j_98657 = 0.0;
for (; less(Value(j_98657), n3_98655, 2); (j_98657 = (j_98657 + 1.0))) {
(void)({ const Value t234550 = l_98656; ({ const Value t234551[] = {({ const Value t234552 = _Moon_98467->v; ({ const Value t234553[] = {f3_98654, Value((j_98657 / num(n3_98655)))}; invoke(t234552, NM(3442), SITE(146347), t234553, uint32_t(2)); }); })}; invoke(t234550, NM(2), SITE(146348), t234551, uint32_t(1)); }); });
} }
(void)({ const Value t234554 = l_98656; ({ const Value t234555[] = {listed({add(get(f3_98654, NM(1072), SITE(146349)), Value(1.4)), Value((-0.02))})}; invoke(t234554, NM(2), SITE(146350), t234555, uint32_t(1)); }); });
return l_98656;
}
// Q6 136494
Value f16593(Value A3_99033, Value B14_99034, Value col_99035, Value L5_98929, Value pt_98931, double h1_99026) { 
return ({ const Value t235174 = L5_98929; ({ const Value t235175[] = {({ const Value t235176[] = {element(A3_99033, 0.0), element(A3_99033, 1.0), element(A3_99033, 2.0)}; call(pt_98931, undefined, t235176, uint32_t(3)); }), ({ const Value t235177[] = {element(B14_99034, 0.0), element(B14_99034, 1.0), element(A3_99033, 2.0)}; call(pt_98931, undefined, t235177, uint32_t(3)); }), ({ const Value t235178[] = {element(B14_99034, 0.0), element(B14_99034, 1.0), Value(h1_99026)}; call(pt_98931, undefined, t235178, uint32_t(3)); }), ({ const Value t235179[] = {element(A3_99033, 0.0), element(A3_99033, 1.0), Value(h1_99026)}; call(pt_98931, undefined, t235179, uint32_t(3)); }), col_99035, Value(3.0)}; invoke(t235174, NM(1069), SITE(146588), t235175, uint32_t(6)); }); });
}
// sub3 136535
Value f16603(Value p_99098, Value q2_99099) { 
return listed({Value(({ Value t235268 = element(p_99098, 0.0); (num(t235268) - num(element(q2_99099, 0.0))); })), Value(({ Value t235269 = element(p_99098, 1.0); (num(t235269) - num(element(q2_99099, 1.0))); })), Value(({ Value t235270 = element(p_99098, 2.0); (num(t235270) - num(element(q2_99099, 2.0))); }))});
}
// at19 136675
Value f16643(Value p_99307, Value o2_99308, Value y_99309, Value pt_99298) { 
return ({ const Value t235526[] = {p_99307, o2_99308, Value((num(y_99309) - num(get(p_99307, NM(542), SITE(146840)))))}; call(pt_99298, undefined, t235526, uint32_t(3)); });
}
Value w16643(const Call& c) { (void)c; const Value pt_99298 = c.fn->held_()[0]; return Value(f16643(c[0], c[1], c[2], pt_99298)); }
// function 136678
Value w16645(const Call& c) { (void)c;   const Value o_99301 = c.fn->held_()[0]; const double e_99305 = num(c.fn->held_()[1]);  Value f3_99311 = c[0]; 
return Value((num(({ const Value t235527[] = {f3_99311}; call(o_99301, undefined, t235527, uint32_t(1)); })) - e_99305));
}
// step 136925
Value w16717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t235884 = !truthy(get(self, NM(1079), SITE(147145))); !t235884 ? Value(t235884) : get(self, NM(3450), SITE(147146)); }))) {
{
(void)({ const Value t235885 = self; invoke(t235885, NM(256), SITE(147147), nullptr, uint32_t(0)); });
(void)({ const Value t235887 = ({ const Value t235886 = self; invoke(t235886, NM(3450), SITE(147148), nullptr, uint32_t(0)); }); set(self, NM(1079), t235887, SITE(147149)); t235887; });
(void)({ const Value t235890 = ({ Arr* t235888 = array(1); spread(t235888, ({ const Value t235889 = get(self, NM(1079), SITE(147150)); invoke(t235889, NM(1415), SITE(147151), nullptr, uint32_t(0)); })); Value{t235888}; }); set(self, NM(100), t235890, SITE(147152)); t235890; });
(void)({ const double t235891 = 0.0; set(self, NM(81), Value(t235891), SITE(147153)); t235891; });
return undefined;
}
}
if (!truthy(get(self, NM(1079), SITE(147154)))) {
{
(void)({ const Value t235892 = self; invoke(t235892, NM(256), SITE(147155), nullptr, uint32_t(0)); });
(void)({ const Value t235893 = get(self, NM(126), SITE(147156)); set(self, NM(3451), t235893, SITE(147157)); t235893; });
Value D11_99604 = ({ const Value t235894 = construct(global(NM(679), SITE(147158)), nullptr, uint32_t(0)); set(self, NM(1079), t235894, SITE(147159)); t235894; }); Value w_99605 = get(get(self, NM(1420), SITE(147160)), NM(4), SITE(147161)); Value q2_99606 = get(self, NM(806), SITE(147162)); Value a2_99607 = ({ const Value t235896 = get(q2_99606, NM(60), SITE(147163)); !t235896.none() ? t235896 : Value(({ Value t235895 = get(q2_99606, NM(331), SITE(147164)); (num(t235895) - num(get(q2_99606, NM(329), SITE(147165)))); })); }); Value b_99608 = ({ const Value t235898 = get(q2_99606, NM(129), SITE(147166)); !t235898.none() ? t235898 : ({ Value t235897 = get(q2_99606, NM(331), SITE(147167)); add(t235897, get(q2_99606, NM(329), SITE(147168))); }); });
(void)({ const Value t235899 = construct(global(NM(679), SITE(147169)), nullptr, uint32_t(0)); set(self, NM(425), t235899, SITE(147170)); t235899; });
for (Walk t235900(listed({Value((-1.0)), Value(1.0)})); t235900.next();) { Value side8_99609 = t235900.now();
{
Value Q6_99610 = ({ const Value t235901[] = {w_99605, q2_99606, side8_99609}; call(G.place32_3735, undefined, t235901, uint32_t(3)); });
(void)f3616(w_99605, Q6_99610, a2_99607, b_99608, Value(function(w16718, "", 2, {Q6_99610, D11_99604, side8_99609, self}, 2)), undefined);
}
}
if (!equal(get(q2_99606, NM(83), SITE(147171)), TX(1992))) {
(void)({ const Value t235902 = self; ({ const Value t235903[] = {a2_99607, b_99608}; invoke(t235902, NM(1838), SITE(147172), t235903, uint32_t(2)); }); });
}
(void)({ const Value t235906 = ({ Arr* t235904 = array(1); spread(t235904, ({ const Value t235905 = D11_99604; invoke(t235905, NM(1415), SITE(147173), nullptr, uint32_t(0)); })); Value{t235904}; }); set(self, NM(100), t235906, SITE(147174)); t235906; });
(void)({ const double t235907 = 0.0; set(self, NM(81), Value(t235907), SITE(147175)); t235907; });
return undefined;
}
}
if (({ Value t235908 = get(self, NM(81), SITE(147176)); less(t235908, lengthOf(get(self, NM(100), SITE(147177)), SITE(147178)), 0); })) {
{
(void)({ const Value t235909 = self; ({ const Value t235910[] = {({ Value t235915 = get(self, NM(100), SITE(147179)); element(t235915, ({ const Value t235911 = self; const double t235913 = num(get(t235911, NM(81), SITE(147180))); const double t235914 = (t235913 + 1.0); set(t235911, NM(81), Value(t235914), SITE(147181)); t235913; })); })}; invoke(t235909, NM(3452), SITE(147182), t235910, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(174), SITE(147183)))) {
{
(void)({ const Value t235918 = ({ const Value t235916 = get(self, NM(100), SITE(147184)); ({ const Value t235917[] = {Value(function(w16719, "", 1, {}, 2))}; invoke(t235916, NM(70), SITE(147185), t235917, uint32_t(1)); }); }); set(self, NM(100), t235918, SITE(147186)); t235918; });
(void)({ const Value t235919 = self; invoke(t235919, NM(510), SITE(147187), nullptr, uint32_t(0)); });
(void)({ const Value t235922 = ({ const Value t235920 = get(get(self, NM(1420), SITE(147188)), NM(522), SITE(147189)); ({ const Value t235921[] = {get(self, NM(3448), SITE(147190)), get(self, NM(3449), SITE(147191))}; invoke(t235920, NM(1438), SITE(147192), t235921, uint32_t(2)); }); }); set(self, NM(174), t235922, SITE(147193)); t235922; });
(void)({ const Value t235924 = ({ const Value t235923 = get(self, NM(100), SITE(147194)); invoke(t235923, NM(74), SITE(147195), nullptr, uint32_t(0)); }); set(self, NM(3453), t235924, SITE(147196)); t235924; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(3453), SITE(147197)), SITE(147198)))) {
{
(void)({ const Value t235925 = self; ({ const Value t235926[] = {({ const Value t235927 = get(self, NM(3453), SITE(147199)); invoke(t235927, NM(79), SITE(147200), nullptr, uint32_t(0)); })}; invoke(t235925, NM(716), SITE(147201), t235926, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t235928 = get(get(self, NM(1420), SITE(147202)), NM(522), SITE(147203)); ({ const Value t235929[] = {get(self, NM(174), SITE(147204))}; invoke(t235928, NM(3397), SITE(147205), t235929, uint32_t(1)); }); });
(void)({ const bool t235930 = true; set(self, NM(2112), Value(t235930), SITE(147206)); t235930; });
return undefined;
}
// function 137785
Value w16793(const Call& c) { (void)c;   const Value k_99989 = c.fn->held_()[0];  Value v_99990 = c[0]; 
return Value((num(v_99990) * num(k_99989)));
}
// doors 138652
Value w16821(const Call& c) { Globals& G = *now_; (void)c;      
return G.doors3_8140;
}
// function 141673
Value w17019(const Call& c) { (void)c;     Value a2_100965 = c[0]; Value b_100966 = c[1]; 
return Value(({ Value t238972 = get(a2_100965, NM(103), SITE(149625)); (num(t238972) - num(get(b_100966, NM(103), SITE(149626)))); }));
}
// below 142155
Value w17105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101319 = c[0]; Value o_101320 = c[1]; 
Value e_101321 = (less(o_101320, Value(0.0), 0) ? get(p_101319, NM(1070), SITE(150100)) : get(p_101319, NM(1788), SITE(150101))); double q2_101322 = std::fabs(num(o_101320));
if (truthy(({ const Value t239425 = ({ const Value t239423 = ({ const Value t239421 = ({ const Value t239420 = get(self, NM(606), SITE(150102)); truthy(t239420) ? t239420 : Value(less(Value(q2_101322), e_101321, 2)); }); truthy(t239421) ? t239421 : get(p_101319, NM(1795), SITE(150103)); }); truthy(t239423) ? t239423 : Value(({ Value t239422 = get(p_101319, NM(103), SITE(150104)); equal(t239422, ({ 0.0; undefined; })); })); }); truthy(t239425) ? t239425 : ({ const Value t239424[] = {get(self, NM(4), SITE(150105)), get(p_101319, NM(103), SITE(150106))}; call(G.at12_4200, undefined, t239424, uint32_t(2)); }); }))) {
return Value(0.0);
}
return ({ const Value t239426[] = {Value(({ Value t239429 = ({ const Value t239427 = self; ({ const Value t239428[] = {p_101319, Value((less(o_101320, Value(0.0), 0) ? (-1.0) : 1.0)), Value(q2_101322), get(p_101319, NM(103), SITE(150107))}; invoke(t239427, NM(1268), SITE(150108), t239428, uint32_t(4)); }); }); (num(t239429) - num(get(p_101319, NM(542), SITE(150109)))); })), Value((-14.0)), Value(0.0)}; call(G.clamp4_264, undefined, t239426, uint32_t(3)); });
}
// function 142780
Value w17215(const Call& c) { (void)c;     Value p2_101977 = c[0]; 
return get(p2_101977, NM(542), SITE(151638));
}
// quad2 143039
Value f17237(Value a2_102200, Value b_102201, Value d_102202, Value e_102203, double k_102204, Value L5_102173, Value pt_102182, Value C7_102179, Value W9_102183) { 
return ({ const Value t241243 = L5_102173; ({ const Value t241244[] = {({ Arr* t241245 = array(1); spread(t241245, a2_102200); const Value t241245r = call(pt_102182, undefined, t241245->a, uint32_t(t241245->n)); keep(t241245); t241245r; }), ({ Arr* t241246 = array(1); spread(t241246, b_102201); const Value t241246r = call(pt_102182, undefined, t241246->a, uint32_t(t241246->n)); keep(t241246); t241246r; }), ({ Arr* t241247 = array(1); spread(t241247, d_102202); const Value t241247r = call(pt_102182, undefined, t241247->a, uint32_t(t241247->n)); keep(t241247); t241247r; }), ({ Arr* t241248 = array(1); spread(t241248, e_102203); const Value t241248r = call(pt_102182, undefined, t241248->a, uint32_t(t241248->n)); keep(t241248); t241248r; }), ({ const Value t241249 = C7_102179; ({ const Value t241250[] = {Value(function(w17238, "", 1, {Value(k_102204)}, 2))}; invoke(t241249, NM(16), SITE(151967), t241250, uint32_t(1)); }); }), Value(0.0), ({ Arr* t241251 = array(1); spread(t241251, a2_102200); const Value t241251r = call(W9_102183, undefined, t241251->a, uint32_t(t241251->n)); keep(t241251); t241251r; }), ({ Arr* t241252 = array(1); spread(t241252, b_102201); const Value t241252r = call(W9_102183, undefined, t241252->a, uint32_t(t241252->n)); keep(t241252); t241252r; }), ({ Arr* t241253 = array(1); spread(t241253, d_102202); const Value t241253r = call(W9_102183, undefined, t241253->a, uint32_t(t241253->n)); keep(t241253); t241253r; }), ({ Arr* t241254 = array(1); spread(t241254, e_102203); const Value t241254r = call(W9_102183, undefined, t241254->a, uint32_t(t241254->n)); keep(t241254); t241254r; })}; invoke(t241243, NM(1069), SITE(151968), t241244, uint32_t(10)); }); });
}
// css 143794
Value w17312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102671 = c[0]; Value t242438 = c[1]; if (t242438.undef()) t242438 = Value(1.0); Value a2_102672 = t242438; 
Value w_102673 = (equal(Value(kindOf(q2_102671)), TX(523)) ? element(get(self, NM(152), SITE(153184)), q2_102671) : q2_102671);
if (!truthy(w_102673)) {
throw Thrown{({ const Value t242439[] = {add(TX(13925), q2_102671)}; call(global(NM(1616), SITE(153185)), undefined, t242439, uint32_t(1)); })};
}
Value v_102674 = (truthy(({ const Value t242444 = ({ const Value t242443 = ({ const Value t242442 = get(get(self, NM(171), SITE(153190)), NM(394), SITE(153191)); !truthy(t242442) ? t242442 : Value(!truthy(get(self, NM(524), SITE(153192)))); }); !truthy(t242443) ? t242443 : Value(!equal(w_102673, get(get(self, NM(152), SITE(153193)), NM(6), SITE(153194)))); }); !truthy(t242444) ? t242444 : Value(!((equal(Value(kindOf(q2_102671)), TX(523)) && !equal(q2_102671, TX(59))) && !equal(q2_102671, TX(6946)))); })) ? ({ const Value t242440[] = {w_102673, ({ const Value t242441 = get(get(self, NM(171), SITE(153186)), NM(6), SITE(153187)); truthy(t242441) ? t242441 : get(get(self, NM(152), SITE(153188)), NM(6), SITE(153189)); })}; call(G.ruby_390, undefined, t242440, uint32_t(2)); }) : w_102673);
return glue({TX(218), ({ const Value t242445 = v_102674; ({ const Value t242446[] = {Value(function(w17313, "", 1, {}, 2))}; invoke(t242445, NM(16), SITE(153195), t242446, uint32_t(1)); }); }), TX(1), a2_102672, TX(22)});
}
// quad 145267
Value w17374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102898 = c[0]; Value n3_102899 = c[1]; Value col_102900 = c[2]; Value uv_102901 = c[3]; 
if (!truthy(({ const Value t242828 = global(NM(122), SITE(153444)); ({ const Value t242829[] = {element(n3_102899, 0.0)}; invoke(t242828, NM(785), SITE(153445), t242829, uint32_t(1)); }); }))) {
(void)(n3_102899 = listed({n3_102899, n3_102899, n3_102899, n3_102899}));
}

(void)({ const Value t242830 = self; ({ const Value t242831[] = {f17375(p_102898), f17375(n3_102899), col_102900, f17375(uv_102901)}; invoke(t242830, NM(3563), SITE(153446), t242831, uint32_t(4)); }); });
(void)({ const Value t242832 = self; ({ const Value t242833[] = {f17376(p_102898), f17376(n3_102899), col_102900, f17376(uv_102901)}; invoke(t242832, NM(3563), SITE(153447), t242833, uint32_t(4)); }); });
return undefined;
}
// function 149351
Value w17752(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value st6_104688 = c.fn->held_()[0]; const Value gl_104693 = c.fn->held_()[1]; const Value w_104689 = c.fn->held_()[2]; const Value h4_104691 = c.fn->held_()[3]; const double hy2_104726 = num(c.fn->held_()[4]); const Value here3_104731 = c.fn->held_()[5]; const Value J4_104721 = c.fn->held_()[6];   
return ({ const Value t248101 = get(st6_104688, NM(2950), SITE(158053)); ({ const Value t248102[] = {gl_104693, made(SHAPE(2427), {w_104689, h4_104691, Value(hy2_104726), here3_104731, get(self, NM(126), SITE(158054)), get(self, NM(12), SITE(158055)), J4_104721})}; invoke(t248101, NM(754), SITE(158056), t248102, uint32_t(2)); }); });
}
// function 150068
Value w17834(const Call& c) { (void)c;   const double a2_105398 = num(c.fn->held_()[0]); const Value v_105399 = c.fn->held_()[1]; const Value L5_105397 = c.fn->held_()[2];  Value n3_105401 = c[0]; Value i_105402 = c[1]; 
return Value(({ double t249242 = (num(n3_105401) * a2_105398); (t249242 + ({ Value t249241 = element(v_105399, i_105402); (num(t249241) * (0.035 + (0.05 * num(({ const Value t249240 = get(L5_105397, NM(65), SITE(159013)); truthy(t249240) ? t249240 : Value(0.0); }))))); })); }));
}
// hop 151583
Value w17947(const Call& c) { Globals& G = *now_; (void)c;     Value o_106156 = c[0]; Value u_106157 = c[1]; 
double h4_106158 = (std::fabs(std::sin(((num(u_106157) * G.TAU63_5012) * 1.05))) * 0.07);
(void)({ const Value t250941[] = {o_106156, Value(((G.STAND2_5036 - 0.03) + h4_106158)), Value(10.0), Value(18.0), TX(14025), TX(14025)}; call(G.pose3_5052, undefined, t250941, uint32_t(6)); });
(void)({ const double t250942 = (G.AN_5032 + h4_106158); put(o_106156, Value(4.0), Value(t250942)); t250942; });
(void)({ const double t250943 = 0.24; put(o_106156, Value(6.0), Value(t250943)); t250943; });
(void)({ const double t250944 = (0.5 + h4_106158); put(o_106156, Value(7.0), Value(t250944)); t250944; });
(void)({ const double t250945 = ((-20.0) * G.D6_5013); put(o_106156, Value(8.0), Value(t250945)); t250945; });
return undefined;
}
// can 151606
Value w17950(const Call& c) { Globals& G = *now_; (void)c;     Value o_106165 = c[0]; Value u_106166 = c[1]; 
(void)({ const Value t250961[] = {o_106165, Value(G.STAND2_5036), Value(3.0), Value(16.0), TX(2299), TX(1375)}; call(G.pose3_5052, undefined, t250961, uint32_t(6)); });
(void)({ const Value t250962 = o_106165; const Value t250963 = Value(12.0); const Value t250964 = element(t250962, t250963); const Value t250965 = add(t250964, Value((0.04 * std::sin(((num(u_106166) * G.TAU63_5012) * 2.4))))); put(t250962, t250963, t250965); t250965; });
return undefined;
}
// arms 153650
Value w18073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_107027 = get(self, NM(495), SITE(162850)); Value k_107028 = get(self, NM(83), SITE(162851));
return ((equal(k_107028, TX(772)) || equal(k_107028, TX(4197))) ? TX(195) : (truthy(({ const Value t253777 = ({ Value t253772; t253772 = ({ const Value t253773 = element(G.ART2_708, i_107027); if (t253773.none()) goto L253771; get(t253773, NM(137), SITE(162852)); }); L253771: t253772; }); truthy(t253777) ? t253777 : ({ Value t253775; t253775 = ({ const Value t253776 = element(G.ART2_708, i_107027); if (t253776.none()) goto L253774; get(t253776, NM(378), SITE(162853)); }); L253774: t253775; }); })) ? TX(1779) : TX(2)));
}
// clamp22 155015
Value w18181(const Call& c) { (void)c;     Value x_107778 = c[0]; Value t255788 = c[1]; if (t255788.undef()) t255788 = Value(0.0); Value a2_107779 = t255788; Value t255789 = c[2]; if (t255789.undef()) t255789 = Value(1.0); Value b_107780 = t255789; 
return (less(x_107778, a2_107779, 0) ? a2_107779 : (less(x_107778, b_107780, 1) ? b_107780 : x_107778));
}
// mine3 155868
Value w18254(const Call& c) { Globals& G = *now_; (void)c;     Value id_108148 = c[0]; Value k_108149 = c[1]; 
return ({ const Value t257129 = ({ const Value t257125 = ({ const Value t257124 = ({ const Value t257121 = k_108149; ({ const Value t257122[] = {({ const Value t257123[] = {id_108148}; call(G.pre_5143, undefined, t257123, uint32_t(1)); })}; invoke(t257121, NM(201), SITE(166073), t257122, uint32_t(1)); }); }); !truthy(t257124) ? t257124 : Value(!equal(k_108149, G.G18_5138)); }); !truthy(t257125) ? t257125 : Value(!equal(k_108149, G.HI_5139)); }); !truthy(t257129) ? t257129 : ({ const Value t257128 = id_108148; truthy(t257128) ? t257128 : Value(!truthy(({ const Value t257126 = regex(TX(14127), ""); ({ const Value t257127[] = {k_108149}; invoke(t257126, NM(72), SITE(166074), t257127, uint32_t(1)); }); }))); }); });
}
// function 155910
Value w18270(const Call& c) { (void)c;   const Value id_108169 = c.fn->held_()[0];  Value p_108171 = c[0]; 
return Value(!equal(get(p_108171, NM(80), SITE(166135)), id_108169));
}
// move3 156088
Value f18289(double px3_108221, double ms_108222, Value at19_108207) { if (missing(ms_108222)) ms_108222 = 0.0; 
Value t_108223 = call(at19_108207, undefined, nullptr, uint32_t(0));
if (!truthy(t_108223)) {
return undefined;
}
for (Walk t257343(get(t_108223, NM(3889), SITE(166294))); t257343.next();) { Value c2_108224 = t257343.now();
{
(void)({ Value t257345 = get(c2_108224, NM(22), SITE(166295)); ({ const Value t257344 = (truthy(ms_108222) ? glue({TX(14147), Value(ms_108222), TX(14148)}) : TX(305)); set(t257345, NM(3890), t257344, SITE(166296)); t257344; }); });
(void)({ Value t257347 = get(c2_108224, NM(22), SITE(166297)); ({ const Value t257346 = (truthy(px3_108221) ? glue({TX(14149), Value(px3_108221), TX(14150)}) : TX(305)); set(t257347, NM(1532), t257346, SITE(166298)); t257346; }); });
}
}
return undefined;
}
// coatText 156567
Value w18348(const Call& c) { (void)c;     Value v_108376 = c[0]; 
return (equal(Value(kindOf(v_108376)), TX(523)) ? (truthy(({ const Value t257851 = v_108376; ({ const Value t257852[] = {TX(1788)}; invoke(t257851, NM(201), SITE(166820), t257852, uint32_t(1)); }); })) ? ({ const Value t257849 = v_108376; ({ const Value t257850[] = {Value(1.0)}; invoke(t257849, NM(74), SITE(166819), t257850, uint32_t(1)); }); }) : v_108376) : Value(toStr(({ const Value t257853 = v_108376; truthy(t257853) ? t257853 : Value(0.0); }))));
}
// unready 156907
Value w18369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t257956 = true; set(self, NM(3913), Value(t257956), SITE(166894)); t257956; });
(void)({ Value t257958 = get(self, NM(1851), SITE(166895)); ({ const bool t257957 = false; put(t257958, get(self, NM(1287), SITE(166896)), Value(t257957)); t257957; }); });
(void)({ const Value t257959 = self; invoke(t257959, NM(1126), SITE(166897), nullptr, uint32_t(0)); });
return undefined;
}
// give 157406
Value w18403(const Call& c) { Globals& G = *now_; (void)c;     Value x_108576 = c[0]; 
return (less(x_108576, Value(G.LINEAR_5252), 0) ? x_108576 : Value(({ double t258445 = G.LINEAR_5252; (t258445 + ({ double t258444 = (1.0 - G.LINEAR_5252); (t258444 * (1.0 - std::exp(({ double t258443 = (-(num(x_108576) - G.LINEAR_5252)); (t258443 / (1.0 - G.LINEAR_5252)); })))); })); })));
}
// function 158694
Value w18522(const Call& c) { (void)c;   const Value n3_109128 = c.fn->held_()[0];  Value q2_109142 = c[0]; 
return Value((std::fabs(({ Value t260049 = get(q2_109142, NM(302), SITE(168934)); (num(t260049) - num(get(n3_109128, NM(1853), SITE(168935)))); })) < 1.0));
}
// unhurt 159303
Value w18565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260702 = c[0]; if (t260702.undef()) t260702 = Value(object()); const Value t260703 = t260702; needObject(t260703); Value t260704 = get(t260703, NM(3803), SITE(169670)); if (t260704.undef()) t260704 = Value(false); Value hurt_109269 = t260704; Value t260705 = get(t260703, NM(446), SITE(169671)); if (t260705.undef()) t260705 = Value(false); Value seen4_109270 = t260705; 
Value n3_109271 = get(self, NM(219), SITE(169672));
if (truthy(({ const Value t260706 = hurt_109269; truthy(t260706) ? t260706 : get(n3_109271, NM(2073), SITE(169673)); }))) {
return undefined;
}
if (truthy(({ const Value t260709 = get(n3_109271, NM(1075), SITE(169674)); !truthy(t260709) ? t260709 : Value(({ double t260708 = ({ Value t260707 = get(self, NM(174), SITE(169675)); (num(t260707) - num(get(n3_109271, NM(1075), SITE(169676)))); }); (t260708 < G.CALM5_5331); })); }))) {
{
(void)({ const Value t260711 = n3_109271; Value t260710 = get(t260711, NM(4024), SITE(169677)); if (t260710.none()) { t260710 = ({ Value t260714 = add(({ Value t260712 = get(n3_109271, NM(1075), SITE(169679)); add(t260712, Value(G.CALM5_5331)); }), Value(0.1)); add(t260714, Value((0.6 * num(({ const Value t260713 = self; invoke(t260713, NM(1387), SITE(169680), nullptr, uint32_t(0)); }))))); }); set(t260711, NM(4024), t260710, SITE(169678)); } t260710; });
return undefined;
}
}
(void)({ const Value t260715 = null; set(n3_109271, NM(4024), t260715, SITE(169681)); t260715; });
Value bad_109272 = ({ const Value t260717 = ({ const bool t260716 = less(get(self, NM(2378), SITE(169682)), Value(0.0), 1); t260716 ? Value(t260716) : get(n3_109271, NM(1164), SITE(169683)); }); truthy(t260717) ? t260717 : get(n3_109271, NM(1322), SITE(169684)); });
(void)({ const bool t260718 = true; set(n3_109271, NM(2073), Value(t260718), SITE(169685)); t260718; });
(void)({ const Value t260719 = null; set(n3_109271, NM(4025), t260719, SITE(169686)); t260719; });
Value was_109273 = get(self, NM(2378), SITE(169687));
(void)({ const double t260720 = 0.0; set(self, NM(2378), Value(t260720), SITE(169688)); t260720; });
(void)({ const Value t260721 = self; ({ const Value t260722[] = {Value(0.35)}; invoke(t260721, NM(3671), SITE(169689), t260722, uint32_t(1)); }); });
if (!truthy(bad_109272)) {
return ({ const Value t260723 = self; ({ const Value t260724[] = {Value(0.4), Value(1.0), TX(1428), made(SHAPE(2565), {Value(0.2)})}; invoke(t260723, NM(4010), SITE(169690), t260724, uint32_t(4)); }); });
}
(void)({ const Value t260725 = self; ({ const Value t260726[] = {Value((truthy(({ const Value t260727 = was_109273; truthy(t260727) ? t260727 : get(n3_109271, NM(1075), SITE(169691)); })) ? 3.0 : 2.0)), listed({TX(14420), TX(1428), TX(14420)}), made(SHAPE(2570), {Value(0.8), Value(0.3)})}; invoke(t260725, NM(3044), SITE(169692), t260726, uint32_t(3)); }); });
if (truthy(({ const Value t260728 = get(n3_109271, NM(1075), SITE(169693)); truthy(t260728) ? t260728 : get(n3_109271, NM(1322), SITE(169694)); }))) {
(void)({ const Value t260729 = self; ({ const Value t260730[] = {Value(0.8), Value(3.0), TX(14421), made(SHAPE(2567), {add(Value(0.8), ({ const Value t260731 = self; invoke(t260731, NM(1387), SITE(169695), nullptr, uint32_t(0)); }))})}; invoke(t260729, NM(4010), SITE(169696), t260730, uint32_t(4)); }); });
}
(void)({ const Value t260732 = self; ({ const Value t260733[] = {Value(0.7), Value(2.0), listed({TX(1236), TX(1428)}), made(SHAPE(2570), {Value(0.7), Value(2.2)})}; invoke(t260732, NM(4010), SITE(169697), t260733, uint32_t(4)); }); });
(void)({ const Value t260734 = self; ({ const Value t260735[] = {Value((0.25 + (num(get(self, NM(110), SITE(169698))) * 0.5))), Value(2.0), listed({TX(1672), TX(14407)}), made(SHAPE(2567), {Value(3.4)})}; invoke(t260734, NM(4010), SITE(169699), t260735, uint32_t(4)); }); });
return undefined;
}
// up3 159906
Value w18641(const Call& c) { Globals& G = *now_; (void)c;     Value x_109529 = c[0]; Value a2_109530 = c[1]; Value b_109531 = c[2]; 
Value t_109532 = ({ const Value t261736[] = {Value(({ double t261737 = (num(x_109529) - num(a2_109530)); (t261737 / (num(b_109531) - num(a2_109530))); }))}; call(G.lim3_5340, undefined, t261736, uint32_t(1)); });
return Value(({ double t261738 = (num(t_109532) * num(t_109532)); (t261738 * (3.0 - (2.0 * num(t_109532)))); }));
}
// function 160028
Value w18750(const Call& c) { (void)c;     Value e_109647 = c[0]; 
return Value((({ Value t262501 = ({ const Value t262497 = e_109647; ({ const Value t262498[] = {TX(3653), TX(496)}; invoke(t262497, NM(81), SITE(171067), t262498, uint32_t(2)); }); }); (num(t262501) * num(({ const Value t262499 = e_109647; ({ const Value t262500[] = {Value(0.0), Value(5.0)}; invoke(t262499, NM(651), SITE(171068), t262500, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160216
Value w18874(const Call& c) { (void)c;     Value e_109779 = c[0]; 
return Value(({ double t263255 = ({ Value t263252 = ({ const Value t263246 = e_109779; ({ const Value t263247[] = {TX(2054), TX(179), TX(492), TX(14433)}; invoke(t263246, NM(81), SITE(171404), t263247, uint32_t(4)); }); }); (num(t263252) * ({ double t263251 = ({ double t263249 = ({ double t263248 = (num(get(e_109779, NM(426), SITE(171405))) * 2.6); (t263248 + (num(get(e_109779, NM(4076), SITE(171406))) * 2.2)); }); (t263249 + (0.25 * num(get(e_109779, NM(576), SITE(171407))))); }); (t263251 + ({ double t263250 = (truthy(get(e_109779, NM(1445), SITE(171408))) ? 0.9 : 0.0); (t263250 * num(get(e_109779, NM(576), SITE(171409)))); })); })); }); (t263255 * num(({ const Value t263253 = e_109779; ({ const Value t263254[] = {Value(60.0), Value(200.0)}; invoke(t263253, NM(678), SITE(171410), t263254, uint32_t(2)); }); }))); }));
}
// function 160250
Value w18907(const Call& c) { (void)c;     Value e_109812 = c[0]; 
return Value(({ double t263516 = ({ double t263515 = ({ Value t263512 = ({ const Value t263510 = e_109812; ({ const Value t263511[] = {TX(14439), TX(636)}; invoke(t263510, NM(81), SITE(171545), t263511, uint32_t(2)); }); }); (num(t263512) * (equal(get(e_109812, NM(650), SITE(171546)), TX(14444)) ? 0.4 : 1.0)); }); (t263515 * num(({ const Value t263513 = e_109812; ({ const Value t263514[] = {Value((-2.0)), Value(3.0)}; invoke(t263513, NM(651), SITE(171547), t263514, uint32_t(2)); }); }))); }); (t263516 * (truthy(get(e_109812, NM(1886), SITE(171548))) ? 0.4 : 1.2)); }));
}
// function 160342
Value w19001(const Call& c) { (void)c;     Value e_109906 = c[0]; 
return Value((({ Value t264157 = ({ Value t264154 = ({ double t264153 = (0.35 * num(get(e_109906, NM(576), SITE(171898)))); add(Value(t264153), get(e_109906, NM(426), SITE(171899))); }); add(t264154, get(e_109906, NM(607), SITE(171900))); }); (num(t264157) * num(({ const Value t264155 = e_109906; ({ const Value t264156[] = {TX(3653), TX(628), TX(34), TX(496), TX(492)}; invoke(t264155, NM(81), SITE(171901), t264156, uint32_t(5)); }); }))); }) * 0.9));
}
// drone 160870
Value w19081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110178 = c[0]; Value k_110179 = c[1]; Value x_110180 = c[2]; Value z_110181 = c[3]; Value L5_110182 = c[4]; Value t265202 = c[5]; if (t265202.undef()) t265202 = Value(1.0); Value on14_110183 = t265202; Value t265203 = c[6]; if (t265203.undef()) t265203 = Value(object()); Value more8_110184 = t265203; 
Value T6_110185 = (equal(k_110179, TX(4091)) ? listed({TX(4091)}) : ({ const Value t265204 = self; ({ const Value t265205[] = {k_110179}; invoke(t265204, NM(4101), SITE(172837), t265205, uint32_t(1)); }); }));
if ((less(on14_110183, Value(0.02), 2) || !truthy(lengthOf(T6_110185, SITE(172838))))) {
return ({ ({ const Value t265206 = get(self, NM(4079), SITE(172839)); ({ const Value t265207[] = {id_110178}; invoke(t265206, NM(115), SITE(172840), t265207, uint32_t(1)); }); }); undefined; });
}
double spl_110186 = ({ Value t265212 = ({ const Value t265208 = get(more8_110184, NM(13), SITE(172841)); !t265208.none() ? t265208 : Value(99.0); }); Jmin(num(t265212), num(add(({ const Value t265209 = self; ({ const Value t265210[] = {L5_110182, x_110180, z_110181, ({ const Value t265211 = get(more8_110184, NM(140), SITE(172842)); truthy(t265211) ? t265211 : Value(6.0); })}; invoke(t265209, NM(4100), SITE(172843), t265210, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on14_110183))))))); });
if ((spl_110186 < 17.0)) {
return ({ ({ const Value t265213 = get(self, NM(4079), SITE(172844)); ({ const Value t265214[] = {id_110178}; invoke(t265213, NM(115), SITE(172845), t265214, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t265215 = get(self, NM(446), SITE(172846)); ({ const Value t265216[] = {id_110178}; invoke(t265215, NM(307), SITE(172847), t265216, uint32_t(1)); }); });
Value d_110187 = ({ const Value t265217 = get(self, NM(4079), SITE(172848)); ({ const Value t265218[] = {id_110178}; invoke(t265217, NM(75), SITE(172849), t265218, uint32_t(1)); }); });
if (truthy(d_110187)) {
(void)({ const Value t265219 = global(NM(50), SITE(172850)); ({ const Value t265220[] = {d_110187, made(SHAPE(2606), {x_110180, z_110181, Value(spl_110186), ({ const Value t265221 = get(more8_110184, NM(2876), SITE(172851)); truthy(t265221) ? t265221 : Value(0.0); }), ({ const Value t265222 = get(more8_110184, NM(62), SITE(172852)); truthy(t265222) ? t265222 : Value(0.0); })})}; invoke(t265219, NM(55), SITE(172853), t265220, uint32_t(2)); }); });
} else {
(void)({ const Value t265223 = get(self, NM(4079), SITE(172854)); ({ const Value t265224[] = {id_110178, made(SHAPE(2607), {id_110178, element(T6_110185, ({ double t265227 = double(i32(({ Value t265226 = ({ const Value t265225[] = {Value(double(i32(Jround(num(x_110180))) & i32(65535.0))), Value(48.0)}; call(G.hash_268, undefined, t265225, uint32_t(2)); }); (num(t265226) * num(lengthOf(T6_110185, SITE(172855)))); })) | i32(0.0)); Jmod(t265227, num(lengthOf(T6_110185, SITE(172856)))); })), x_110180, z_110181, ({ const Value t265228 = get(more8_110184, NM(140), SITE(172857)); truthy(t265228) ? t265228 : Value(6.0); }), Value(spl_110186), ({ const Value t265229 = get(more8_110184, NM(2876), SITE(172858)); truthy(t265229) ? t265229 : Value(0.0); }), ({ const Value t265230 = get(more8_110184, NM(62), SITE(172859)); truthy(t265230) ? t265230 : Value(0.0); }), ({ const Value t265231 = get(more8_110184, NM(1720), SITE(172860)); truthy(t265231) ? t265231 : Value(1.0); }), ({ const Value t265232 = get(more8_110184, NM(372), SITE(172861)); truthy(t265232) ? t265232 : Value(0.0); })})}; invoke(t265223, NM(76), SITE(172862), t265224, uint32_t(2)); }); });
}
return undefined;
}
// eddies 161722
Value w19175(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_110512 = c[0]; Value seed2_110513 = c[1]; Value t266509 = c[2]; if (t266509.undef()) t266509 = Value(0.0); Value h4_110514 = t266509; 
Value t_110515 = get(self, NM(174), SITE(174150)); double n3_110516 = ({ double t266514 = ({ double t266512 = (std::sin(({ double t266510 = (num(t_110515) * 1.27); (t266510 + (num(seed2_110513) * 5.0)); })) * 0.4); (t266512 + (std::sin(({ double t266511 = (num(t_110515) * 3.1); (t266511 + (num(seed2_110513) * 11.0)); })) * 0.3)); }); (t266514 + (std::sin(({ double t266513 = (num(t_110515) * 0.43); (t266513 + (num(seed2_110513) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t266519 = Jmin(1.0, (num(d_110512) / 800.0)); (t266519 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t266518 = ({ Value t266516; t266516 = ({ const Value t266517 = get(get(self, NM(4118), SITE(174151)), NM(549), SITE(174152)); if (t266517.none()) goto L266515; get(t266517, NM(578), SITE(174153)); }); L266515: t266516; }); !t266518.none() ? t266518 : Value(3.0); })))))); }) * ((0.9 * n3_110516) - 0.35))));
}
// function 162210
Value w19218(const Call& c) { (void)c;   const Value m3_110746 = c.fn->held_()[0];  Value k_110752 = c[0]; 
return element(m3_110746, k_110752);
}
// function 162461
Value w19255(const Call& c) { (void)c;   const Value H7_110854 = c.fn->held_()[0];  Value a2_110864 = c[0]; Value b_110865 = c[1]; 
return Value(({ Value t267606 = element(H7_110854, get(a2_110864, NM(80), SITE(175165))); (num(t267606) - num(element(H7_110854, get(b_110865, NM(80), SITE(175166))))); }));
}
// function 163661
Value w19403(const Call& c) { (void)c;   const Value x_111443 = c.fn->held_()[0]; const double a3_111471 = num(c.fn->held_()[1]); const double d_111470 = num(c.fn->held_()[2]); const Value k_111445 = c.fn->held_()[3]; const double y2_111472 = num(c.fn->held_()[4]); const double shake_111452 = num(c.fn->held_()[5]); const Value g_111447 = c.fn->held_()[6];   
(void)({ const Value t269405 = x_111443; invoke(t269405, NM(119), SITE(176619), nullptr, uint32_t(0)); });
(void)({ const Value t269406 = x_111443; ({ const Value t269407[] = {Value((a3_111471 - ((0.16 * d_111470) * num(k_111445)))), Value(y2_111472)}; invoke(t269406, NM(326), SITE(176620), t269407, uint32_t(2)); }); });
(void)({ const Value t269408 = x_111443; ({ const Value t269409[] = {Value((a3_111471 - ((0.36 * d_111470) * num(k_111445)))), Value((y2_111472 + shake_111452)), Value((a3_111471 - ((0.36 * d_111470) * num(k_111445)))), Value((num(g_111447) - (0.02 * num(k_111445))))}; invoke(t269408, NM(327), SITE(176621), t269409, uint32_t(4)); }); });
return undefined;
}
// function 164256
Value w19462(const Call& c) { (void)c;   const Value q2_111734 = c.fn->held_()[0]; const double e_111738 = num(c.fn->held_()[1]);  Value v_111742 = c[0]; Value i_111743 = c[1]; 
return Value(Jmin(255.0, num(add(v_111742, Value(({ double t270328 = (({ Value t270327 = element(q2_111734, i_111743); (num(t270327) * num(element(listed({Value(1.0), Value(0.93), Value(0.8)}), i_111743))); }) * e_111738); (t270328 * (1.0 - ((num(v_111742) / 255.0) * 0.75))); }))))));
}
// function 167110
Value w19714(const Call& c) { (void)c;     Value q2_113103 = c[0]; 
return Value(!truthy(get(q2_113103, NM(1077), SITE(180879))));
}
// id 167316
Value w19727(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t274238 = G.LANDS2_4141; element(t274238, get(get(self, NM(76), SITE(181083)), NM(104), SITE(181084))); }), NM(80), SITE(181085));
}
// function 167479
Value w19744(const Call& c) { (void)c;   const Value w_113205 = c.fn->held_()[0];  Value d_113206 = c[0]; 
return ({ const Value t274490 = w_113205; ({ const Value t274491[] = {d_113206}; invoke(t274490, NM(1335), SITE(181430), t274491, uint32_t(1)); }); });
}
// function 167927
Value w19785(const Call& c) { (void)c;   const Value o_113333 = c.fn->held_()[0];  Value q3_113334 = c[0]; Value i2_113335 = c[1]; 
return Value((std::fabs((num(q3_113334) - num(({ const Value t275186 = element(o_113333, i2_113335); !t275186.none() ? t275186 : Value((-1.0)); })))) > 0.004));
}
// function 168394
Value w19836(const Call& c) { (void)c;   const Value x_113515 = c.fn->held_()[0];  Value q2_113664 = c[0]; 
return ({ double t276460 = (truthy(element(q2_113664, 3.0)) ? 16.0 : 0.0); add(Value(t276460), get(({ const Value t276458 = x_113515; ({ const Value t276459[] = {element(q2_113664, 1.0)}; invoke(t276458, NM(28), SITE(183894), t276459, uint32_t(1)); }); }), NM(29), SITE(183895))); });
}
// function 169060
Value w19902(const Call& c) { (void)c;   const Value n3_113954 = c.fn->held_()[0];  Value k_113955 = c[0]; 
return glue({TX(2999), Value(((num(k_113955) * 6.0) + 1.0)), TX(2987), Value((15.0 - (3.4 * num(k_113955)))), TX(14778), Value((6.0 + (3.4 * num(k_113955)))), TX(14779), (less(k_113955, n3_113954, 2) ? TX(6168) : TX(14780)), TX(3001)});
}
// rpm 170567
Value w20036(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(185911)), NM(0), SITE(185912));
}
// weather 170901
Value w20071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mu_114637 = c[0]; Value t279167 = c[1]; if (t279167.undef()) t279167 = Value(0.0); Value mm_114638 = t279167; 
(void)({ const Value t279170 = ({ const Value t279168[] = {Value((num(mu_114637) / num(({ const Value t279169 = get(get(self, NM(1561), SITE(186460)), NM(2020), SITE(186461)); truthy(t279169) ? t279169 : Value(1.0); })))), Value(0.1), Value(1.5)}; call(G.clamp4_264, undefined, t279168, uint32_t(3)); }); set(self, NM(2360), t279170, SITE(186462)); t279170; });
(void)({ const Value t279171 = mm_114638; set(self, NM(1597), t279171, SITE(186463)); t279171; });
return undefined;
}
// act 172028
Value w20187(const Call& c) { (void)c;     Value x_114835 = c[0]; Value k_114836 = c[1]; Value D11_114837 = c[2]; 
return f5671(x_114835, k_114836, D11_114837);
}
// then 172226
Value w20254(const Call& c) { (void)c;     Value x_114891 = c[0]; Value k_114892 = c[1]; 
return (equal(k_114892, TX(3231)) ? listed({listed({TX(248), TX(15507)}), listed({TX(3247), TX(15508), TX(15509)}), listed({TX(3247), TX(15510), TX(15511)}), listed({TX(2), TX(15512)}), listed({TX(3247), TX(15513), TX(15514)})}) : ({ Arr* t279611 = array(4); t279611->push(listed({TX(248), TX(15507)})); spread(t279611, (equal(k_114892, TX(15502)) ? listed({listed({TX(3247), TX(15515), TX(5063)}), listed({TX(2), TX(15516)})}) : Value(array()))); t279611->push(listed({TX(3247), TX(15517), TX(15518)})); t279611->push(listed({TX(2), TX(15519)})); Value{t279611}; }));
}
// then 172255
Value w20262(const Call& c) { (void)c;     Value x_114898 = c[0]; Value k_114899 = c[1]; 
return (equal(k_114899, TX(3238)) ? listed({listed({TX(3159), TX(15551), TX(2579)})}) : (equal(k_114899, TX(3237)) ? listed({listed({TX(2649), TX(15552), TX(138)}), listed({TX(15115), TX(15553), TX(15554)})}) : (equal(k_114899, TX(2593)) ? listed({listed({TX(2649), TX(15555), TX(117)}), listed({TX(15115), TX(15556), TX(15557)})}) : listed({listed({TX(2649), TX(15558), TX(14306)}), listed({TX(2), TX(15559)})}))));
}
// function 172608
Value w20360(const Call& c) { (void)c;     Value x_115000 = c[0]; 
return Value((equal(get(get(get(x_115000, NM(103), SITE(187243)), NM(2211), SITE(187244)), NM(101), SITE(187245)), TX(3237)) || equal(get(get(get(x_115000, NM(103), SITE(187246)), NM(2211), SITE(187247)), NM(101), SITE(187248)), TX(2593))));
}
// function 172626
Value w20369(const Call& c) { (void)c;     Value x_115010 = c[0]; 
return Value((less(get(x_115010, NM(126), SITE(187270)), Value(3.0), 1) && less(get(x_115010, NM(126), SITE(187271)), Value(9.0), 0)));
}
// mixPace 173473
Value w20462(const Call& c) { (void)c;     Value car3_115175 = c[0]; 
return Value((!truthy(get(car3_115175, NM(829), SITE(187418))) ? 1.0 : (!truthy(get(get(car3_115175, NM(829), SITE(187416)), NM(1332), SITE(187417))) ? 1.004 : (equal(get(get(car3_115175, NM(829), SITE(187414)), NM(152), SITE(187415)), TX(15139)) ? 0.994 : 1.002))));
}
// shortK 173481
Value w20468(const Call& c) { Globals& G = *now_; (void)c;     Value i_115185 = c[0]; 
return Value((truthy(element(G.T5_5744, i_115185)) ? (1.0 - ({ double t279961 = ({ double t279960 = G.SHORT5_5830; (t279960 / (num(element(get(element(G.T5_5744, i_115185), NM(2023), SITE(187439)), 2.0)) / 3.6)); }); (t279961 / num(element(get(element(G.T5_5744, i_115185), NM(2022), SITE(187440)), 2.0))); })) : 1.0));
}
// builtHorn 173611
Value w20509(const Call& c) { Globals& G = *now_; (void)c;     Value i_115271 = c[0]; 
return made(SHAPE(842), {(truthy(({ Value t280113; t280113 = ({ const Value t280114 = element(G.BUILT_5853, i_115271); if (t280114.none()) goto L280112; get(t280114, NM(126), SITE(187539)); }); L280112: t280113; })) ? ({ const Value t280111 = ({ Value t280108; t280108 = ({ const Value t280110 = ({ const Value t280109[] = {get(element(G.BUILT_5853, i_115271), NM(126), SITE(187537))}; call(G.hornAt_5855, undefined, t280109, uint32_t(1)); }); if (t280110.none()) goto L280107; get(t280110, NM(91), SITE(187538)); }); L280107: t280108; }); truthy(t280111) ? t280111 : TX(15934); }) : (truthy(element(G.BUILT_5853, i_115271)) ? TX(305) : TX(15934))), ({ const Value t280118 = ({ Value t280116; t280116 = ({ const Value t280117 = element(G.BUILT_5853, i_115271); if (t280117.none()) goto L280115; get(t280117, NM(39), SITE(187540)); }); L280115: t280116; }); truthy(t280118) ? t280118 : TX(15935); })});
}
// function 173619
Value w20511(const Call& c) { (void)c;   const Value car3_115272 = c.fn->held_()[0];  Value l_115273 = c[0]; 
return Value(({ Value t280122 = ({ const Value t280121 = get(car3_115272, NM(2200), SITE(187542)); truthy(t280121) ? t280121 : Value(0.0); }); less(t280122, get(l_115273, NM(81), SITE(187543)), 3); }));
}
// function 173880
Value w20540(const Call& c) { (void)c;     Value q2_115317 = c[0]; 
return Value(equal(get(q2_115317, NM(152), SITE(187616)), TX(772)));
}
// function 174071
Value w20640(const Call& c) { (void)c;     Value x_115410 = c[0]; 
return Value(!truthy(get(x_115410, NM(817), SITE(187761))));
}
// hear 174211
Value w20660(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115436 = c[0]; Value id_115437 = c[1]; 
Value l_115438 = ({ const Value t280432 = get(s2_115436, NM(1314), SITE(187791)); ({ const Value t280433[] = {Value(function(w20661, "", 1, {id_115437}, 2))}; invoke(t280432, NM(208), SITE(187792), t280433, uint32_t(1)); }); });
(void)({ const Value t280434[] = {l_115438, TX(16004)}; call(G.need2_5915, undefined, t280434, uint32_t(2)); });
(void)({ const Value t280442 = ({ Arr* t280435 = array(1); spread(t280435, ({ const Value t280436[] = {({ Arr* t280437 = array(2); spread(t280437, get(l_115438, NM(2130), SITE(187793))); spread(t280437, ({ const Value t280440 = ({ const Value t280438 = get(get(l_115438, NM(1141), SITE(187794)), NM(2146), SITE(187795)); ({ const Value t280439[] = {Value(function(w20662, "", 1, {}, 2))}; invoke(t280438, NM(70), SITE(187796), t280439, uint32_t(1)); }); }); ({ const Value t280441[] = {Value(function(w20663, "", 1, {}, 2))}; invoke(t280440, NM(16), SITE(187797), t280441, uint32_t(1)); }); })); Value{t280437}; })}; construct(global(NM(306), SITE(187798)), t280436, uint32_t(1)); })); Value{t280435}; }); set(l_115438, NM(2130), t280442, SITE(187799)); t280442; });
(void)({ const bool t280443 = true; set(l_115438, NM(4346), Value(t280443), SITE(187800)); t280443; });
return undefined;
}
// work 174345
Value w20689(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115507 = c[0]; Value id_115508 = c[1]; Value what_115509 = c[2]; Value who3_115510 = c[3]; 
(void)({ const Value t280692[] = {s2_115507}; call(G.free2_5916, undefined, t280692, uint32_t(1)); });
Value c2_115511 = ({ const Value t280693[] = {s2_115507, id_115508}; call(G.own8_5843, undefined, t280693, uint32_t(2)); });
(void)({ const Value t280694[] = {c2_115511, TX(16047)}; call(G.need2_5915, undefined, t280694, uint32_t(2)); });
Value q2_115512 = f5857(s2_115507, c2_115511, what_115509, who3_115510);
(void)({ const Value t280695[] = {Value(!truthy(get(q2_115512, NM(442), SITE(187981)))), get(q2_115512, NM(442), SITE(187982))}; call(G.need2_5915, undefined, t280695, uint32_t(2)); });
(void)({ double t280696 = (-num(get(q2_115512, NM(781), SITE(187983)))); f5772(s2_115507, Value(t280696), (equal(who3_115510, TX(3154)) ? TX(3193) : TX(3205))); });
if (equal(who3_115510, TX(3154))) {
{
(void)({ const Value t280697 = made(SHAPE(836), {what_115509, get(q2_115512, NM(2187), SITE(187984)), get(q2_115512, NM(1129), SITE(187985))}); set(c2_115511, NM(2147), t280697, SITE(187986)); t280697; });
(void)({ const Value t280698 = G.A2_5919; ({ const Value t280699[] = {s2_115507, id_115508}; invoke(t280698, NM(2205), SITE(187987), t280699, uint32_t(2)); }); });
return undefined;
}
}
Value was_115513 = made(SHAPE(2834), {get(c2_115511, NM(2001), SITE(187988)), get(c2_115511, NM(2008), SITE(187989)), get(c2_115511, NM(2151), SITE(187990)), get(c2_115511, NM(2153), SITE(187991))}); Value t_115514 = f5859(s2_115507, c2_115511, what_115509, get(q2_115512, NM(1129), SITE(187992)), who3_115510);
if (truthy(get(q2_115512, NM(2191), SITE(187993)))) {
{
(void)({ const Value t280700 = was_115513; set(c2_115511, NM(2333), t280700, SITE(187994)); t280700; });
(void)({ const Value t280703 = ({ Value t280702 = ({ const Value t280701[] = {s2_115507}; call(G.stamp2_5842, undefined, t280701, uint32_t(1)); }); add(t280702, get(q2_115512, NM(2191), SITE(187995))); }); set(c2_115511, NM(143), t280703, SITE(187996)); t280703; });
(void)({ const Value t280704 = listed({who3_115510, get(c2_115511, NM(143), SITE(187997))}); set(c2_115511, NM(81), t280704, SITE(187998)); t280704; });
(void)({ const Value t280706 = glue({get(element(G.HANDS_5773, who3_115510), NM(91), SITE(187999)), TX(16048), ({ const Value t280705[] = {get(c2_115511, NM(495), SITE(188000))}; call(G.the_5749, undefined, t280705, uint32_t(1)); }), TX(16049), t_115514}); set(c2_115511, NM(2112), t280706, SITE(188001)); t280706; });
(void)({ const Value t280707[] = {s2_115507, glue({({ const Value t280708[] = {get(c2_115511, NM(495), SITE(188002))}; call(G.The_5750, undefined, t280708, uint32_t(1)); }), TX(16050), get(element(G.HANDS_5773, who3_115510), NM(91), SITE(188003)), TX(3038), get(({ const Value t280709[] = {what_115509, get(c2_115511, NM(495), SITE(188004))}; call(G.jobOf_5772, undefined, t280709, uint32_t(2)); }), NM(91), SITE(188005)), TX(2834), ({ const Value t280710[] = {get(q2_115512, NM(781), SITE(188006))}; call(G.money_5728, undefined, t280710, uint32_t(1)); }), TX(2883)})}; call(G.note_5805, undefined, t280707, uint32_t(2)); });
}
} else {
(void)({ const Value t280711[] = {s2_115507, glue({get(element(G.HANDS_5773, who3_115510), NM(91), SITE(188007)), TX(16051), ({ const Value t280712[] = {get(q2_115512, NM(781), SITE(188008))}; call(G.money_5728, undefined, t280712, uint32_t(1)); }), TX(3038), t_115514})}; call(G.note_5805, undefined, t280711, uint32_t(2)); });
}
return undefined;
}
// function 176172
Value w20851(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115907 = c[0]; 
return ({ const Value t282080[] = {glue({TX(16308), ({ const Value t282081[] = {get(c2_115907, NM(495), SITE(189174))}; call(G.the_5749, undefined, t282081, uint32_t(1)); })}), listed({TX(3139), get(c2_115907, NM(80), SITE(189175))}), made(SHAPE(2851), {glue({get(get(c2_115907, NM(2147), SITE(189176)), NM(12), SITE(189177)), TX(3222), (less(get(get(c2_115907, NM(2147), SITE(189178)), NM(12), SITE(189179)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3137)}), Value(1.0)})}; call(G.ch_5985, undefined, t282080, uint32_t(3)); });
}
// function 176290
Value w20928(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116015 = c.fn->held_()[0]; const Value c2_116018 = c.fn->held_()[1]; const Value m3_116063 = c.fn->held_()[2];  Value h4_116064 = c[0]; 
Value q2_116065 = ({ const Value t282970[] = {s2_116015, c2_116018, h4_116064}; call(G.mixJob_5923, undefined, t282970, uint32_t(3)); });
return ({ const Value t282971[] = {glue({({ const Value t282972[] = {m3_116063}; call(G.cap3_5802, undefined, t282972, uint32_t(1)); }), TX(3850), (equal(h4_116064, TX(3154)) ? TX(16586) : element(({ const Value t282973 = get(element(G.HANDS_5773, h4_116064), NM(91), SITE(190048)); ({ const Value t282974[] = {TX(67)}; invoke(t282973, NM(20), SITE(190049), t282974, uint32_t(1)); }); }), 0.0))}), listed({TX(4837), get(c2_116018, NM(80), SITE(190050)), m3_116063, h4_116064}), made(SHAPE(858), {get(q2_116065, NM(781), SITE(190051)), Value((equal(h4_116064, TX(3154)) ? 1.0 : 0.0)), ({ const Value t282976 = glue({(equal(m3_116063, TX(15139)) ? glue({TX(3101), ({ const Value t282975[] = {Value((f5777(c2_116018, undefined, undefined) * 0.006))}; call(G.sec5_5730, undefined, t282975, uint32_t(1)); }), TX(16587)}) : TX(16588)), TX(67), (equal(h4_116064, TX(3154)) ? (truthy(get(c2_116018, NM(2065), SITE(190053))) ? TX(16589) : glue({TX(16590), Value(Jround((num(get(q2_116065, NM(1129), SITE(190052))) * 100.0))), TX(16591)})) : TX(2))}); invoke(t282976, NM(328), SITE(190054), nullptr, uint32_t(0)); }), (truthy(({ const Value t282982[] = {s2_116015, c2_116018}; call(G.ready6_5840, undefined, t282982, uint32_t(2)); })) ? (truthy(({ const Value t282981 = ({ const bool t282980 = equal(({ Value t282978; t282978 = ({ const Value t282979 = get(c2_116018, NM(829), SITE(190055)); if (t282979.none()) goto L282977; get(t282979, NM(152), SITE(190056)); }); L282977: t282978; }), m3_116063); !t282980 ? Value(t282980) : get(get(c2_116018, NM(829), SITE(190057)), NM(1332), SITE(190058)); }); !truthy(t282981) ? t282981 : get(get(c2_116018, NM(829), SITE(190059)), NM(2250), SITE(190060)); })) ? TX(16087) : TX(2)) : TX(3421))})}; call(G.ch_5985, undefined, t282971, uint32_t(3)); });
}
// trap 176360
Value w20978(const Call& c) { Globals& G = *now_; (void)c;     Value i_116151 = c[0]; 
return element(get(element(G.T5_5744, i_116151), NM(2023), SITE(190397)), 2.0);
}
// waiting 176406
Value w20990(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116173 = c[0]; 
return ({ const Value t283314 = G.TALE_5997; ({ const Value t283315[] = {s2_116173}; invoke(t283314, NM(2215), SITE(190420), t283315, uint32_t(1)); }); });
}
// word 176747
Value w21053(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_116347 = c[0]; 
Value run9_116348 = get(self, NM(617), SITE(191126));
if ((!truthy(run9_116348) || !equal(get(t_116347, NM(1913), SITE(191127)), Value(1.0)))) {
return null;
}
Value d_116349 = (truthy(get(run9_116348, NM(2210), SITE(191129))) ? ({ const Value t283847 = self; ({ const Value t283848[] = {run9_116348}; invoke(t283847, NM(1074), SITE(191128), t283848, uint32_t(1)); }); }) : Value(0.0)); bool on14_116350 = ({ Value t283849 = get(t_116347, NM(97), SITE(191130)); less(t283849, Value((-(equal(get(run9_116348, NM(574), SITE(191131)), TX(3654)) ? 0.4 : 0.5))), 3); });
return (on14_116350 ? TX(3092) : (((less(d_116349, Value((-0.6)), 0) && less(get(t_116347, NM(97), SITE(191135)), Value(0.0), 0)) && less(get(t_116347, NM(97), SITE(191136)), d_116349, 3)) ? glue({get(get(run9_116348, NM(2210), SITE(191132)), NM(91), SITE(191133)), TX(16742)}) : (equal(get(run9_116348, NM(574), SITE(191134)), TX(3654)) ? TX(5310) : TX(5311))));
}
// blip 176806
Value w21064(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_116382 = c[0]; 
if (truthy(({ Value t283964; t283964 = ({ const Value t283965 = get(get(get(self, NM(3866), SITE(191282)), NM(846), SITE(191283)), NM(680), SITE(191284)); if (t283965.none()) goto L283963; get(t283965, NM(2193), SITE(191285)); }); L283963: t283964; }))) {
(void)({ const Value t283966 = get(get(self, NM(3866), SITE(191286)), NM(2427), SITE(191287)); ({ const Value t283967[] = {TX(5053), made(SHAPE(1217), {Value((truthy(on14_116382) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t283966, NM(2538), SITE(191288), t283967, uint32_t(2)); }); });
}
return undefined;
}
// LOW 176825
Value w21069(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_6022);
}
// function 178791
Value w21287(const Call& c) { (void)c;     Value c2_116879 = c[0]; 
return ({ const Value t285215 = c2_116879; ({ const Value t285216[] = {TX(4251), Value(function(w21288, "", 1, {c2_116879}, 2))}; invoke(t285215, NM(2444), SITE(192316), t285216, uint32_t(2)); }); });
}
// function 178872
Value w21314(const Call& c) { (void)c;     Value c2_116940 = c[0]; 
return ({ const Value t285359 = get(c2_116940, NM(124), SITE(192457)); ({ const Value t285360[] = {({ const Value t285361 = c2_116940; ({ const Value t285362[] = {get(get(c2_116940, NM(876), SITE(192458)), NM(2435), SITE(192459))}; invoke(t285361, NM(477), SITE(192460), t285362, uint32_t(1)); }); }), ({ Value t285363 = get(get(c2_116940, NM(789), SITE(192461)), NM(8), SITE(192462)); add(t285363, Value((0.47 * num(get(get(c2_116940, NM(789), SITE(192463)), NM(152), SITE(192464)))))); }), Value(function(w21315, "", 1, {c2_116940}, 2))}; invoke(t285359, NM(81), SITE(192465), t285360, uint32_t(3)); }); });
}
// function 179239
Value w21389(const Call& c) { (void)c;     Value c2_117148 = c[0]; 
return ({ const Value t285903 = get(c2_117148, NM(1188), SITE(192864)); truthy(t285903) ? t285903 : get(get(c2_117148, NM(703), SITE(192865)), NM(461), SITE(192866)); });
}
// function 179717
Value w21459(const Call& c) { (void)c;     Value c2_117198 = c[0]; 
if (!equal(get(get(c2_117198, NM(876), SITE(192988)), NM(1140), SITE(192989)), TX(3637))) {
return undefined;
}
const Value t286033 = get(c2_117198, NM(789), SITE(192990)); needObject(t286033); Value k_117199 = get(t286033, NM(152), SITE(192991)); Value B14_117200 = get(t286033, NM(481), SITE(192992)); Value w_117201 = get(t286033, NM(4), SITE(192993)); double L5_117202 = (num(w_117201) / num(k_117199)); double S03_117203 = (L5_117202 * 0.1); double T03_117204 = (L5_117202 * 0.56); Value u_117205 = ({ const Value t286034 = get(get(c2_117198, NM(103), SITE(192994)), NM(403), SITE(192995)); truthy(t286034) ? t286034 : Value(0.0); });
if (truthy(u_117205)) {
(void)({ const Value t286035 = get(c2_117198, NM(124), SITE(192996)); ({ const Value t286036[] = {Value(0.0), B14_117200, Value(function(w21460, "", 1, {Value(S03_117203), u_117205, c2_117198}, 2))}; invoke(t286035, NM(81), SITE(192997), t286036, uint32_t(3)); }); });
}
if (({ Value t286037 = get(get(c2_117198, NM(103), SITE(192998)), NM(1868), SITE(192999)); !equal(t286037, ({ 0.0; undefined; })); })) {
(void)({ const Value t286038 = get(c2_117198, NM(124), SITE(193000)); ({ const Value t286039[] = {Value(((T03_117204 + 0.1) * num(k_117199))), Value((num(B14_117200) - (2.4 * num(k_117199)))), Value(function(w21461, "", 1, {c2_117198}, 2))}; invoke(t286038, NM(81), SITE(193001), t286039, uint32_t(3)); }); });
}
return undefined;
}
// function 179776
Value w21471(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117241 = c[0]; 
const Value t286122 = c2_117241; needObject(t286122); Value P15_117242 = get(t286122, NM(876), SITE(193090)); Value V5_117243 = get(t286122, NM(789), SITE(193091)); Value s2_117244 = get(c2_117241, NM(103), SITE(193092));
if (equal(get(s2_117244, NM(1464), SITE(193093)), TX(4369))) {
{ Box* n3_117245 = box(Value(0.0));
for (bool t286123 = false;; t286123 = true) { if (t286123) { n3_117245 = box(n3_117245->v); (n3_117245->v = Value((num(n3_117245->v) + 1.0)));
 } if (!less(n3_117245->v, Value(5.0), 0)) break;
{
const Value t286125 = listOf(({ Value t286124 = get(c2_117241, NM(174), SITE(193094)); f418(t286124, Value(0.09), n3_117245->v, Value(7.0)); })); Value u_117246 = element(t286125, 0.0); Value r4_117247 = element(t286125, 1.0); Value a2_117248 = ({ Value t286130 = ({ const Value t286126[] = {get(P15_117242, NM(12), SITE(193095)), get(P15_117242, NM(595), SITE(193096)), Value(({ double t286128 = (num(({ const Value t286127[] = {Value(1.0)}; call(r4_117247, undefined, t286127, uint32_t(1)); })) * 0.8); (t286128 + (num(u_117246) * 0.2)); }))}; call(G.mix22_6142, undefined, t286126, uint32_t(3)); }); add(t286130, Value((0.2 * std::sin(num(({ Value t286129 = get(c2_117241, NM(174), SITE(193097)); add(t286129, n3_117245->v); })))))); }); double y_117249 = (3.4 * (1.0 - num(u_117246)));
(void)({ const Value t286131 = get(c2_117241, NM(124), SITE(193098)); ({ const Value t286132[] = {({ const Value t286133 = c2_117241; ({ const Value t286134[] = {a2_117248}; invoke(t286133, NM(477), SITE(193099), t286134, uint32_t(1)); }); }), Value(({ Value t286135 = get(V5_117243, NM(8), SITE(193100)); (num(t286135) - (y_117249 * num(get(V5_117243, NM(152), SITE(193101))))); })), Value(function(w21472, "", 1, {r4_117247, c2_117241, Value(reinterpret_cast<uint64_t>(n3_117245), 0)}, 2))}; invoke(t286131, NM(81), SITE(193102), t286132, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 179879
Value w21491(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117284 = c.fn->held_()[0]; const Value s2_117285 = c.fn->held_()[1];  Value p2_117287 = c[0]; 
(void)({ const Value t286217 = p2_117287; ({ const Value t286218[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t286219 = p2_117287; ({ const Value t286220[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(2715)}), listed({Value(0.3), TX(16981)}), listed({Value(1.0), TX(5808)})}; invoke(t286219, NM(127), SITE(193165), t286220, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t286217, NM(61), SITE(193166), t286218, uint32_t(7)); }); });
(void)({ const Value t286221 = p2_117287; ({ const Value t286222[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(16982), TX(16983), Value(0.01)}; invoke(t286221, NM(61), SITE(193167), t286222, uint32_t(7)); }); });
(void)({ const Value t286223 = p2_117287; ({ const Value t286224[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(16984), TX(4460), Value(0.008)}; invoke(t286223, NM(61), SITE(193168), t286224, uint32_t(7)); }); });
(void)({ const Value t286225 = p2_117287; ({ const Value t286226[] = {Value(0.49), Value(0.765), Value(0.033), TX(16984)}; invoke(t286225, NM(171), SITE(193169), t286226, uint32_t(4)); }); });
(void)({ const Value t286227 = p2_117287; ({ const Value t286228[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_117284) * (truthy(get(s2_117285, NM(1722), SITE(193170))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_117284) * (truthy(get(s2_117285, NM(1722), SITE(193171))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK13_6164, Value(0.008)}; invoke(t286227, NM(117), SITE(193172), t286228, uint32_t(3)); }); });
(void)({ const Value t286229 = p2_117287; ({ const Value t286230[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_117285, NM(1722), SITE(193173))) ? TX(12228) : TX(16985)), Value(0.0)}; invoke(t286229, NM(171), SITE(193174), t286230, uint32_t(5)); }); });
(void)({ const Value t286231 = p2_117287; ({ const Value t286232[] = {Value(0.3), Value(0.38), Value(0.22), TX(1864)}; invoke(t286231, NM(171), SITE(193175), t286232, uint32_t(4)); }); });
(void)({ const Value t286233 = p2_117287; ({ const Value t286234[] = {Value(0.3), Value(0.38), Value(0.175), TX(16986)}; invoke(t286233, NM(171), SITE(193176), t286234, uint32_t(4)); }); });
(void)({ const Value t286235 = get(p2_117287, NM(7), SITE(193177)); invoke(t286235, NM(35), SITE(193178), nullptr, uint32_t(0)); });
(void)({ const Value t286236 = get(p2_117287, NM(7), SITE(193179)); invoke(t286236, NM(119), SITE(193180), nullptr, uint32_t(0)); });
(void)({ const Value t286237 = get(p2_117287, NM(7), SITE(193181)); ({ const Value t286238[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU75_6160}; invoke(t286237, NM(275), SITE(193182), t286238, uint32_t(5)); }); });
(void)({ const Value t286239 = get(p2_117287, NM(7), SITE(193183)); invoke(t286239, NM(121), SITE(193184), nullptr, uint32_t(0)); });
if (truthy(get(s2_117285, NM(1722), SITE(193185)))) {
(void)({ const Value t286240 = p2_117287; ({ const Value t286241[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_117284) * 5.0))))), TX(16987), Value(0.0)}; invoke(t286240, NM(61), SITE(193186), t286241, uint32_t(6)); }); });
}
double a2_117288 = (truthy(get(s2_117285, NM(1722), SITE(193187))) ? (num(t_117284) * 5.4) : 0.6);
for (Walk t286242(listed({listed({Value(0.0), TX(4142)}), listed({Value(1.0), TX(4526)}), listed({Value(2.0), TX(4578)}), listed({Value(3.0), TX(4524)})})); t286242.next();) { const Value t286243 = listOf(t286242.now()); Value n3_117289 = element(t286243, 0.0); Value c2_117290 = element(t286243, 1.0);
(void)({ const Value t286244 = p2_117287; ({ const Value t286245[] = {Value((0.3 + (0.1 * std::cos((a2_117288 + (num(n3_117289) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_117288 + (num(n3_117289) * 1.6)))))), Value(0.07), Value(0.045), c2_117290, Value(0.0)}; invoke(t286244, NM(549), SITE(193188), t286245, uint32_t(6)); }); });
}
if (truthy(get(s2_117285, NM(2409), SITE(193189)))) {
(void)({ const Value t286246 = p2_117287; ({ const Value t286247[] = {Value((0.3 + (0.1 * std::cos((a2_117288 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_117288 + 3.0))))), Value(function(w21492, "", 1, {}, 2)), Value(a2_117288)}; invoke(t286246, NM(664), SITE(193190), t286247, uint32_t(4)); }); });
}
(void)({ const Value t286248 = get(p2_117287, NM(7), SITE(193191)); invoke(t286248, NM(40), SITE(193192), nullptr, uint32_t(0)); });
(void)({ const Value t286249 = p2_117287; ({ const Value t286250[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1910), Value(0.016)}; invoke(t286249, NM(275), SITE(193193), t286250, uint32_t(7)); }); });
(void)({ const Value t286251 = p2_117287; ({ const Value t286252[] = {TX(16988), Value(0.3), Value(0.06), Value(0.035), TX(4431)}; invoke(t286251, NM(174), SITE(193194), t286252, uint32_t(5)); }); });
return undefined;
}
// function 180657
Value w21571(const Call& c) { (void)c;   const Value a2_117495 = c.fn->held_()[0]; const Value t_117492 = c.fn->held_()[1]; const Value run9_117494 = c.fn->held_()[2]; const Value t1_117491 = c.fn->held_()[3];  Value p_117496 = c[0]; 
return ({ const Value t286886 = p_117496; ({ const Value t286887[] = {a2_117495, Value(0.0), Value(function(w21572, "", 1, {t_117492, run9_117494}, 2)), Value(0.0), Value((less(t_117492, t1_117491, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t286886, NM(664), SITE(193630), t286887, uint32_t(6)); }); });
}
// function 181166
Value w21666(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117731 = c[0]; 
return ({ const Value t287645[] = {p2_117731, Value(0.8)}; call(G.shadesOn_6221, undefined, t287645, uint32_t(2)); });
}
// function 182904
Value w21815(const Call& c) { (void)c;   const Value x_118136 = c.fn->held_()[0]; const Value t_118133 = c.fn->held_()[1]; const bool sit2_118137 = truthy(c.fn->held_()[2]); const Value u_118135 = c.fn->held_()[3]; const bool back6_118134 = truthy(c.fn->held_()[4]);  Value p_118138 = c[0]; 
return ({ const Value t288402 = p_118138; ({ const Value t288403[] = {x_118136, Value(0.0), Value(function(w21816, "", 1, {t_118133, Value(sit2_118137), u_118135}, 2)), Value(0.0), Value((back6_118134 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t288402, NM(664), SITE(194572), t288403, uint32_t(6)); }); });
}
// function 182953
Value w21830(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118177 = c[0]; 
const Value t288500 = c2_118177; needObject(t288500); Value P15_118178 = get(t288500, NM(876), SITE(194661)); Value G23_118179 = get(t288500, NM(703), SITE(194662)); double d_118180 = (truthy(get(G23_118179, NM(148), SITE(194663))) ? (-1.0) : 1.0); double x_118181 = (truthy(get(G23_118179, NM(148), SITE(194668))) ? ({ double t288501 = (num(get(G23_118179, NM(2148), SITE(194664))) - 0.55); Jmax(t288501, num(get(P15_118178, NM(715), SITE(194665)))); }) : ({ double t288502 = (num(get(G23_118179, NM(166), SITE(194666))) - 0.15); Jmin(t288502, num(add(get(G23_118179, NM(2148), SITE(194667)), Value(0.62)))); })); Value w_118182 = ({ const Value t288503[] = {TX(3158), get(P15_118178, NM(715), SITE(194669))}; construct(G.Way2_6055, t288503, uint32_t(2)); });
(void)({ const Value t288506 = ({ const Value t288504 = w_118182; ({ const Value t288505[] = {Value(x_118181)}; invoke(t288504, NM(1131), SITE(194670), t288505, uint32_t(1)); }); }); ({ const Value t288507[] = {Value((-d_118180))}; invoke(t288506, NM(169), SITE(194671), t288507, uint32_t(1)); }); });
Value t0_118183 = get(w_118182, NM(174), SITE(194672));
(void)({ const Value t288516 = ({ const Value t288514 = ({ const Value t288512 = ({ const Value t288510 = ({ const Value t288508 = w_118182; ({ const Value t288509[] = {TX(1563), Value(2.6), made(SHAPE(1041), {made(SHAPE(1137), {Value(0.62)})})}; invoke(t288508, NM(1135), SITE(194673), t288509, uint32_t(3)); }); }); ({ const Value t288511[] = {TX(1382), Value(1.8), made(SHAPE(1041), {made(SHAPE(1137), {Value(0.1)})})}; invoke(t288510, NM(1135), SITE(194674), t288511, uint32_t(3)); }); }); ({ const Value t288513[] = {TX(1442), Value(1.8)}; invoke(t288512, NM(1135), SITE(194675), t288513, uint32_t(2)); }); }); ({ const Value t288515[] = {get(P15_118178, NM(715), SITE(194676))}; invoke(t288514, NM(1131), SITE(194677), t288515, uint32_t(1)); }); }); invoke(t288516, NM(101), SITE(194678), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_118182, NM(174), SITE(194679)), listed({listed({add(t0_118183, Value(2.9)), TX(3158), TX(17244)})}), listed({listed({add(t0_118183, Value(2.7)), TX(4246), Value(0.0), Value(0.6)})}), Value(function(w21831, "at", 1, {w_118182, t0_118183}, 2))});
}
// function 183118
Value w21877(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118325 = c[0]; 
const Value t288914 = c2_118325; needObject(t288914); Value P15_118326 = get(t288914, NM(876), SITE(194985)); Value x_118327 = add(get(get(get(P15_118326, NM(81), SITE(194986)), NM(875), SITE(194987)), NM(7), SITE(194988)), Value(0.5)); Value w_118328 = ({ const Value t288915[] = {TX(3160), get(P15_118326, NM(715), SITE(194989)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6055, t288915, uint32_t(3)); });
(void)({ const Value t288918 = ({ const Value t288916 = w_118328; ({ const Value t288917[] = {add(x_118327, Value(0.4)), Value(1.15), made(SHAPE(182), {TX(3364)})}; invoke(t288916, NM(1131), SITE(194990), t288917, uint32_t(3)); }); }); ({ const Value t288919[] = {Value((-1.0))}; invoke(t288918, NM(169), SITE(194991), t288919, uint32_t(1)); }); });
Value t0_118329 = get(w_118328, NM(174), SITE(194992)); Value SHUT2_118330 = add(t0_118329, Value(1.9));
(void)({ const Value t288926 = ({ const Value t288924 = ({ const Value t288922 = ({ const Value t288920 = w_118328; ({ const Value t288921[] = {TX(1234), Value(2.6)}; invoke(t288920, NM(1135), SITE(194993), t288921, uint32_t(2)); }); }); ({ const Value t288923[] = {TX(1133), Value(1.4)}; invoke(t288922, NM(1135), SITE(194994), t288923, uint32_t(2)); }); }); ({ const Value t288925[] = {get(P15_118326, NM(715), SITE(194995)), Value(1.15)}; invoke(t288924, NM(1131), SITE(194996), t288925, uint32_t(2)); }); }); invoke(t288926, NM(101), SITE(194997), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_118328, NM(174), SITE(194998)), Value(array()), listed({listed({SHUT2_118330, TX(597), Value(0.0), Value(0.2)})}), Value(function(w21878, "at", 1, {w_118328, SHUT2_118330, t0_118329, x_118327}, 2))});
}
// at 183152
Value w21886(const Call& c) { (void)c;   const Value w_118348 = c.fn->held_()[0];  Value t_118349 = c[0]; 
return made(SHAPE(2943), {({ const Value t288965 = w_118348; ({ const Value t288966[] = {t_118349}; invoke(t288965, NM(81), SITE(195028), t288966, uint32_t(1)); }); })});
}
// function 183192
Value w21911(const Call& c) { (void)c;      
return Value(1.0);
}
// open 183639
Value w21955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room9_118491 = c[0]; Value t289376 = c[1]; if (t289376.undef()) t289376 = null; Value only2_118492 = t289376; 
(void)({ const Value t289377 = room9_118491; set(self, NM(673), t289377, SITE(195402)); t289377; });
Value c2_118493 = get(self, NM(2219), SITE(195403));
if ((!truthy(c2_118493) || !truthy(get(self, NM(870), SITE(195404))))) {
return get(self, NM(4419), SITE(195405));
}
if (!equal(get(self, NM(2192), SITE(195406)), c2_118493)) {
{
(void)({ const Value t289378 = c2_118493; set(self, NM(2192), t289378, SITE(195407)); t289378; });
(void)({ const Value t289379 = get(self, NM(4417), SITE(195408)); invoke(t289379, NM(530), SITE(195409), nullptr, uint32_t(0)); });
(void)({ const Value t289380 = get(self, NM(280), SITE(195410)); invoke(t289380, NM(530), SITE(195411), nullptr, uint32_t(0)); });
(void)({ const Value t289381 = construct(global(NM(306), SITE(195412)), nullptr, uint32_t(0)); set(self, NM(2268), t289381, SITE(195413)); t289381; });
}
}
Value id_118494 = (truthy(only2_118492) ? ({ const Value t289384 = ({ const Value t289383 = ({ Arr* t289382 = array(1); spread(t289382, only2_118492); Value{t289382}; }); invoke(t289383, NM(78), SITE(195414), nullptr, uint32_t(0)); }); invoke(t289384, NM(17), SITE(195415), nullptr, uint32_t(0)); }) : room9_118491);
if (truthy(({ const Value t289389 = ({ const Value t289385 = get(self, NM(280), SITE(195416)); ({ const Value t289386[] = {id_118494}; invoke(t289385, NM(84), SITE(195417), t289386, uint32_t(1)); }); }); truthy(t289389) ? t289389 : Value(({ Value t289388 = get(self, NM(1688), SITE(195418)); less(t289388, ({ const Value t289387 = global(NM(768), SITE(195419)); invoke(t289387, NM(219), SITE(195420), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(4419), SITE(195421));
}
(void)({ const Value t289390 = get(self, NM(280), SITE(195422)); ({ const Value t289391[] = {id_118494}; invoke(t289390, NM(307), SITE(195423), t289391, uint32_t(1)); }); });
return ({ const Value t289396 = ({ const Value t289394 = ({ const Value t289392 = self; ({ const Value t289393[] = {c2_118493, room9_118491, only2_118492}; invoke(t289392, NM(818), SITE(195424), t289393, uint32_t(3)); }); }); ({ const Value t289395[] = {Value(function(w21956, "", 1, {id_118494, self}, 2))}; invoke(t289394, NM(2829), SITE(195425), t289395, uint32_t(1)); }); }); set(self, NM(4419), t289396, SITE(195426)); t289396; });
}
// function 183652
Value w21956(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_118494 = c.fn->held_()[0];  Value e_118495 = c[0]; 
(void)({ const Value t289397 = get(self, NM(280), SITE(195427)); ({ const Value t289398[] = {id_118494}; invoke(t289397, NM(115), SITE(195428), t289398, uint32_t(1)); }); });
(void)({ const Value t289400 = add(({ const Value t289399 = global(NM(768), SITE(195429)); invoke(t289399, NM(219), SITE(195430), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1688), t289400, SITE(195431)); t289400; });
(void)({ const Value t289401 = global(NM(2509), SITE(195432)); ({ const Value t289402[] = {TX(17278), e_118495}; invoke(t289401, NM(32), SITE(195433), t289402, uint32_t(2)); }); });
return undefined;
}
// speak 183994
Value w21999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118635 = c[0]; Value id_118636 = c[1]; Value t289892 = c[2]; if (t289892.undef()) t289892 = Value(0.0); Value wait_118637 = t289892; 
(void)({ const Value t289901 = made(SHAPE(3017), {who3_118635, id_118636, ({ const Value t289896 = ({ Value t289894; t289894 = ({ const Value t289895 = element(G.BY_6293, id_118636); if (t289895.none()) goto L289893; element(t289895, 3.0); }); L289893: t289894; }); truthy(t289896) ? t289896 : TX(2); }), Value((-num(wait_118637))), Value((1.5 + (num(lengthOf(({ const Value t289900 = ({ Value t289898; t289898 = ({ const Value t289899 = element(G.BY_6293, id_118636); if (t289899.none()) goto L289897; element(t289899, 3.0); }); L289897: t289898; }); truthy(t289900) ? t289900 : TX(2); }), SITE(195897))) * 0.055)))}); set(self, NM(2252), t289901, SITE(195898)); t289901; });
(void)({ Value t289903; t289903 = ({ const Value t289904 = self; const Value t289905 = get(t289904, NM(2784), SITE(195899)); if (t289905.none()) goto L289902; ({ const Value t289906[] = {id_118636}; call(t289905, t289904, t289906, uint32_t(1)); }); }); L289902: t289903; });
return undefined;
}
// function 184174
Value w22031(const Call& c) { (void)c;   const Value V5_118701 = c.fn->held_()[0];  Value q2_118704 = c[0]; 
return made(SHAPE(2937), {get(q2_118704, NM(80), SITE(196288)), ({ const Value t290277 = V5_118701; ({ const Value t290278[] = {get(q2_118704, NM(7), SITE(196289))}; invoke(t290277, NM(477), SITE(196290), t290278, uint32_t(1)); }); }), Value(({ Value t290281 = get(V5_118701, NM(481), SITE(196291)); (num(t290281) - ({ Value t290280 = ({ Value t290279 = get(q2_118704, NM(8), SITE(196292)); add(t290279, get(q2_118704, NM(140), SITE(196293))); }); (num(t290280) * num(get(V5_118701, NM(152), SITE(196294)))); })); })), Value(({ Value t290282 = get(q2_118704, NM(4), SITE(196295)); (num(t290282) * num(get(V5_118701, NM(152), SITE(196296)))); })), Value(({ Value t290283 = get(q2_118704, NM(140), SITE(196297)); (num(t290283) * num(get(V5_118701, NM(152), SITE(196298)))); }))});
}
// function 184197
Value w22037(const Call& c) { (void)c;     Value a2_118718 = c[0]; Value b_118719 = c[1]; 
return Value(({ Value t290319 = element(a2_118718, 0.0); (num(t290319) - num(element(b_118719, 0.0))); }));
}
// function 184332
Value w22058(const Call& c) { (void)c;   const Value P15_118770 = c.fn->held_()[0];  Value p2_118811 = c[0]; 
return f6088(p2_118811, P15_118770, undefined);
}
// carton 184835
Value w22155(const Call& c) { (void)c;     Value p_119080 = c[0]; Value x_119081 = c[1]; Value y_119082 = c[2]; Value w_119083 = c[3]; Value h4_119084 = c[4]; Value s2_119085 = c[5]; 
return ({ const Value t291444 = p_119080; ({ const Value t291445[] = {x_119081, y_119082, Value(function(w22156, "", 1, {w_119083, h4_119084, s2_119085}, 2))}; invoke(t291444, NM(664), SITE(197451), t291445, uint32_t(3)); }); });
}
// function 184874
Value w22165(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119103 = c[0]; 
(void)({ const Value t291489 = p2_119103; ({ const Value t291490[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4622), G.INK15_6357, Value(0.02)}; invoke(t291489, NM(61), SITE(197476), t291490, uint32_t(7)); }); });
(void)({ const Value t291491 = p2_119103; ({ const Value t291492[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(17357), G.INK15_6357, Value(0.01)}; invoke(t291491, NM(61), SITE(197477), t291492, uint32_t(7)); }); });
return undefined;
}
// walkRound 185470
Value w22256(const Call& c) { Globals& G = *now_; (void)c;     Value s2_119310 = c[0]; Value id_119311 = c[1]; 
Value l_119312 = ({ const Value t292030 = get(s2_119310, NM(1314), SITE(197915)); ({ const Value t292031[] = {Value(function(w22257, "", 1, {id_119311}, 2))}; invoke(t292030, NM(208), SITE(197916), t292031, uint32_t(1)); }); });
return (truthy(l_119312) ? made(SHAPE(1096), {TX(225), ({ const Value t292032[] = {s2_119310, l_119312, G.coatOf2_5818}; call(G.dataOf_6378, undefined, t292032, uint32_t(3)); })}) : null);
}
// cam 185896
Value w22317(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119614 = c[0]; 
Value l_119615 = ({ const Value t292601 = G.lot3_6451; ({ const Value t292602[] = {c2_119614}; invoke(t292601, NM(1022), SITE(198176), t292602, uint32_t(1)); }); }); Value e_119616 = ({ const Value t292603 = G.lot3_6451; ({ const Value t292604[] = {l_119615}; invoke(t292603, NM(101), SITE(198177), t292604, uint32_t(1)); }); }); double f3_119617 = Jmin(1.0, ({ Value t292605 = get(c2_119614, NM(296), SITE(198178)); (num(t292605) / num(add(e_119616, Value(2.4)))); }));
if (truthy(get(c2_119614, NM(433), SITE(198179)))) {
return made(SHAPE(288), {Value((num(e_119616) / 2.0)), Value(f3_119617)});
}
Value at19_119618 = ({ const Value t292606 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t292607[] = {Value(function(w22318, "", 2, {l_119615, c2_119614}, 2)), Value(0.0)}; invoke(t292606, NM(132), SITE(198180), t292607, uint32_t(2)); }); }); Value u_119619 = ({ const Value t292608[] = {get(c2_119614, NM(174), SITE(198181)), Value((G.SIGN3_6449 + 0.1)), Value((G.SIGN3_6449 + 1.9))}; call(G.st3_6414, undefined, t292608, uint32_t(3)); }); double z_119620 = Jmax(0.6, f3_119617);
return made(SHAPE(288), {({ const Value t292609[] = {at19_119618, ({ const Value t292610[] = {Value((num(get(element(l_119615, 3.0), NM(302), SITE(198182))) - 0.6)), Value(0.0), e_119616}; call(G.clamp58_6411, undefined, t292610, uint32_t(3)); }), u_119619}; call(G.mix31_6412, undefined, t292609, uint32_t(3)); }), ({ const Value t292611[] = {Value(1.0), Value(z_119620), u_119619}; call(G.mix31_6412, undefined, t292611, uint32_t(3)); })});
}
// function 187525
Value w22525(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_120468 = c.fn->held_()[0]; const Value h4_120469 = c.fn->held_()[1]; const Value i_120463 = c.fn->held_()[2]; const Value what_120461 = c.fn->held_()[3]; const Value size2_120459 = c.fn->held_()[4]; const Value v_120462 = c.fn->held_()[5];  Value p2_120472 = c[0]; 
(void)({ const Value t294987 = p2_120472; ({ const Value t294988[] = {({ Arr* t294989 = array(5); t294989->push(listed({Value(((-num(w_120468)) / 2.0)), Value(0.006)})); t294989->push(listed({Value((num(w_120468) / 2.0)), Value(0.006)})); t294989->push(listed({Value((num(w_120468) / 2.0)), Value(((-num(h4_120469)) + 0.004))})); spread(t294989, ({ const Value t294990 = global(NM(122), SITE(200110)); ({ const Value t294991[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w22526, "", 2, {w_120468, h4_120469}, 2))}; invoke(t294990, NM(123), SITE(200111), t294991, uint32_t(2)); }); })); t294989->push(listed({Value(((-num(w_120468)) / 2.0)), Value(((-num(h4_120469)) + 0.004))})); Value{t294989}; }), ({ Value t294992 = listed({TX(17758), TX(17759), TX(17760)}); element(t294992, Jmod(num(i_120463), 3.0)); }), G.INK19_6492, Value(0.0014)}; invoke(t294987, NM(124), SITE(200112), t294988, uint32_t(4)); }); });
(void)({ const Value t294993 = self; ({ const Value t294994[] = {p2_120472, (equal(what_120461, TX(17756)) ? TX(17761) : ({ const Value t294995 = get(self, NM(550), SITE(200113)); ({ const Value t294996[] = {what_120461}; invoke(t294995, NM(554), SITE(200114), t294996, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_120459, Value((num(w_120468) * 0.92)), TX(17762), Value(600.0)}; invoke(t294993, NM(39), SITE(200115), t294994, uint32_t(8)); }); });
(void)({ const Value t294997 = self; ({ const Value t294998[] = {p2_120472, ({ Value t295001 = (less(v_120462, Value(0.0), 1) ? TX(2973) : (equal(what_120461, TX(17756)) ? TX(2) : TX(5095))); add(t295001, ({ const Value t294999 = get(self, NM(550), SITE(200116)); ({ const Value t295000[] = {Value(std::fabs(num(v_120462)))}; invoke(t294999, NM(2120), SITE(200117), t295000, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_120459) * 1.12)), Value((num(w_120468) * 0.92)), (less(v_120462, Value(0.0), 1) ? TX(17763) : TX(17764)), Value(700.0)}; invoke(t294997, NM(39), SITE(200118), t294998, uint32_t(8)); }); });
for (Walk t295002(listed({Value((-0.004)), Value(0.004)})); t295002.next();) { Value d_120475 = t295002.now();
(void)({ const Value t295003 = p2_120472; ({ const Value t295004[] = {Value((num(d_120475) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_120475, Value(0.0), 0) ? TX(17765) : TX(17766)), G.INK19_6492, Value(0.002), Value(0.0012)}; invoke(t295003, NM(61), SITE(200119), t295004, uint32_t(8)); }); });
}
(void)({ const Value t295005 = p2_120472; ({ const Value t295006[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(12099), Value(0.0)}; invoke(t295005, NM(61), SITE(200120), t295006, uint32_t(6)); }); });
return undefined;
}
// function 188055
Value w22599(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_120820 = c.fn->held_()[0];  Value p2_120821 = c[0]; 
return ({ const Value t295737[] = {p2_120821, made(SHAPE(1035), {c2_120820})}; call(G.mug_2453, undefined, t295737, uint32_t(2)); });
}
// page3 188167
Value w22613(const Call& c) { Globals& G = *now_; (void)c;     Value p_120895 = c[0]; Value W9_120896 = c[1]; Value h4_120897 = c[2]; Value no_120898 = c[3]; Value f3_120899 = c[4]; 
(void)({ const Value t295938 = p_120895; ({ const Value t295939[] = {Value(0.0), Value(0.0), W9_120896, h4_120897, TX(17861), G.INK21_6539, Value(0.003), Value(0.0025)}; invoke(t295938, NM(61), SITE(200644), t295939, uint32_t(8)); }); });
(void)({ const Value t295940 = p_120895; ({ const Value t295941[] = {Value(0.012), Value((num(h4_120897) - 0.02)), Value((num(W9_120896) - 0.024)), Value(0.0016), TX(17862), Value(0.0)}; invoke(t295940, NM(61), SITE(200645), t295941, uint32_t(6)); }); });
(void)({ const Value t295942 = p_120895; ({ const Value t295943[] = {Value(toStr(no_120898)), Value((num(W9_120896) / 2.0)), Value((num(h4_120897) - 0.0165)), Value(0.011), TX(17863), TX(11), Value(600.0)}; invoke(t295942, NM(174), SITE(200646), t295943, uint32_t(7)); }); });
(void)({ const Value t295944[] = {p_120895}; call(f3_120899, undefined, t295944, uint32_t(1)); });
return undefined;
}
// function 188375
Value w22637(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120983 = c[0]; 
(void)({ const Value t296227 = p2_120983; ({ const Value t296228[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(17912), G.INK21_6539, Value(0.004)}; invoke(t296227, NM(61), SITE(200761), t296228, uint32_t(7)); }); });
(void)({ const Value t296229 = p2_120983; ({ const Value t296230[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(17913)}; invoke(t296229, NM(124), SITE(200762), t296230, uint32_t(2)); }); });
return undefined;
}
// function 188873
Value w22721(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121201 = c[0]; 
(void)({ const Value t296769 = p2_121201; ({ const Value t296770[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(12120), G.INK21_6539, Value(0.01)}; invoke(t296769, NM(61), SITE(200992), t296770, uint32_t(7)); }); });
{ Box* i_121202 = box(Value(0.0));
for (bool t296771 = false;; t296771 = true) { if (t296771) { i_121202 = box(i_121202->v); (i_121202->v = Value((num(i_121202->v) + 1.0)));
 } if (!less(i_121202->v, Value(7.0), 0)) break;
(void)({ const Value t296772 = p2_121201; ({ const Value t296773[] = {Value((0.12 + (num(i_121202->v) * 0.15))), Value(0.16), Value(function(w22722, "", 1, {Value(reinterpret_cast<uint64_t>(i_121202), 0)}, 2)), Value(0.0)}; invoke(t296772, NM(664), SITE(200993), t296773, uint32_t(4)); }); });
} }
return undefined;
}
// pick5 189326
Value w22799(const Call& c) { (void)c;     Value d_121389 = c[0]; 
return (equal(get(d_121389, NM(152), SITE(201212)), TX(3039)) ? add(TX(3039), ({ const Value t297392 = get(d_121389, NM(474), SITE(201210)); truthy(t297392) ? t297392 : TX(650); })) : get(d_121389, NM(152), SITE(201211)));
}
// lamppost 189766
Value w22840(const Call& c) { (void)c;     Value p_121562 = c[0]; Value a2_121563 = c[1]; Value y_121564 = c[2]; Value h4_121565 = c[3]; 
(void)({ const Value t297687 = p_121562; ({ const Value t297688[] = {listed({listed({a2_121563, y_121564}), listed({a2_121563, add(y_121564, h4_121565)}), listed({add(a2_121563, Value(0.5)), add(add(y_121564, h4_121565), Value(0.1))})}), TX(1840), Value(0.06)}; invoke(t297687, NM(570), SITE(201435), t297688, uint32_t(3)); }); });
(void)({ const Value t297689 = p_121562; ({ const Value t297690[] = {add(a2_121563, Value(0.36)), add(add(y_121564, h4_121565), Value(0.02)), Value(0.34), Value(0.1), TX(5931)}; invoke(t297689, NM(61), SITE(201436), t297690, uint32_t(5)); }); });
(void)({ const Value t297691 = p_121562; ({ const Value t297692[] = {add(a2_121563, Value(0.4)), add(y_121564, h4_121565), Value(0.26), Value(0.03), TX(18116), Value(0.0)}; invoke(t297691, NM(61), SITE(201437), t297692, uint32_t(6)); }); });
return undefined;
}
// live 190024
Value w22886(const Call& c) { Globals& G = *now_; (void)c;   const Value o_121727 = c.fn->held_()[0];  Value p_121731 = c[0]; Value t_121732 = c[1]; Value q2_121733 = c[2]; 
if (truthy(({ const Value t298085 = q2_121733; ({ const Value t298086[] = {TX(2649)}; invoke(t298085, NM(84), SITE(201638), t298086, uint32_t(1)); }); }))) {
(void)({ const Value t298087 = q2_121733; ({ const Value t298088[] = {p_121731, t_121732, TX(2649), Value(1.2), made(SHAPE(636), {TX(499)})}; invoke(t298087, NM(2204), SITE(201639), t298088, uint32_t(5)); }); });
}
(void)({ const Value t298089 = q2_121733; ({ const Value t298090[] = {p_121731, t_121732, TX(2651), Value(3.55), made(SHAPE(1196), {TX(4997), Value(1.0)})}; invoke(t298089, NM(2204), SITE(201640), t298090, uint32_t(5)); }); });
if (truthy(get(o_121727, NM(1141), SITE(201641)))) {
{
(void)({ const Value t298091 = o_121727; ({ const Value t298092[] = {p_121731, t_121732, q2_121733}; invoke(t298091, NM(1141), SITE(201642), t298092, uint32_t(3)); }); });
}
}
(void)({ const Value t298093[] = {p_121731, Value((-0.2)), Value(3.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_6610, undefined, t298093, uint32_t(5)); });
(void)({ const Value t298094[] = {p_121731, Value(4.5), Value(6.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_6610, undefined, t298094, uint32_t(5)); });
if (truthy(get(o_121727, NM(1015), SITE(201643)))) {
(void)({ const Value t298095 = o_121727; ({ const Value t298096[] = {p_121731, t_121732, q2_121733}; invoke(t298095, NM(1015), SITE(201644), t298096, uint32_t(3)); }); });
}
return undefined;
}
// function 190167
Value w22911(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121781 = c.fn->held_()[0];  Value p2_121791 = c[0]; 
(void)({ const Value t298287 = p2_121791; ({ const Value t298288[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4700), G.INK22_6594, Value(0.002), Value(0.0015)}; invoke(t298287, NM(61), SITE(201732), t298288, uint32_t(8)); }); });
(void)({ const Value t298289 = p2_121791; ({ const Value t298290[] = {Value(0.015), Value(0.04), Value(0.27), Value(0.185), ({ const Value t298291 = p2_121791; ({ const Value t298292[] = {Value(0.0), Value(0.04), Value(0.0), Value(0.225), listed({Value(0.0), TX(18163)}), listed({Value(0.4), TX(18216)}), listed({Value(1.0), TX(18217)})}; invoke(t298291, NM(127), SITE(201733), t298292, uint32_t(7)); }); }), Value(0.0)}; invoke(t298289, NM(61), SITE(201734), t298290, uint32_t(6)); }); });
(void)({ const Value t298293 = p2_121791; ({ const Value t298294[] = {Value(0.15), Value(0.055), Value(function(w22912, "", 1, {q2_121781}, 2))}; invoke(t298293, NM(664), SITE(201735), t298294, uint32_t(3)); }); });
(void)({ const Value t298295[] = {p2_121791, Value(0.15), Value(0.225), TX(18124)}; call(G.magnet_6639, undefined, t298295, uint32_t(4)); });
return undefined;
}
// function 190621
Value w22994(const Call& c) { (void)c;     Value p2_121976 = c[0]; 
(void)({ const Value t298933 = p2_121976; ({ const Value t298934[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.015), TX(17421)}; invoke(t298933, NM(61), SITE(201990), t298934, uint32_t(5)); }); });
(void)({ const Value t298935 = p2_121976; ({ const Value t298936[] = {Value(0.05), Value(0.015), Value(0.22), Value(0.012), TX(17421)}; invoke(t298935, NM(61), SITE(201991), t298936, uint32_t(5)); }); });
return undefined;
}
// dawn 190715
Value w23008(const Call& c) { (void)c;      
return f6796(0.0);
}
// ruled 190991
Value w23043(const Call& c) { Globals& G = *now_; (void)c;     Value p_122106 = c[0]; Value w_122107 = c[1]; Value h4_122108 = c[2]; Value n3_122109 = c[3]; Value t299333 = c[4]; if (t299333.undef()) t299333 = TX(18196); Value c2_122110 = t299333; 
(void)({ const Value t299334 = p_122106; ({ const Value t299335[] = {Value(0.0), Value(0.0), w_122107, h4_122108, TX(18195), G.INK22_6594, Value(0.002), Value(0.0016)}; invoke(t299334, NM(61), SITE(202178), t299335, uint32_t(8)); }); });
{ double i_122111 = 1.0;
for (; less(Value(i_122111), n3_122109, 0); (i_122111 = (i_122111 + 1.0))) {
(void)({ const Value t299337 = p_122106; ({ const Value t299338[] = {listed({listed({Value(0.008), Value(((i_122111 * num(h4_122108)) / num(n3_122109)))}), listed({Value((num(w_122107) - 0.008)), Value(((i_122111 * num(h4_122108)) / num(n3_122109)))})}), c2_122110, Value(0.0008)}; invoke(t299337, NM(117), SITE(202179), t299338, uint32_t(3)); }); });
} }
return undefined;
}
// live 191579
Value w23173(const Call& c) { Globals& G = *now_; (void)c;     Value p_122527 = c[0]; Value t_122528 = c[1]; Value q3_122529 = c[2]; 
Value h4_122530 = get(q3_122529, NM(542), SITE(202645)); bool later_122531 = less(({ Value t300333; t300333 = ({ const Value t300334 = get(q3_122529, NM(550), SITE(202646)); if (t300334.none()) goto L300332; get(t300334, NM(126), SITE(202647)); }); L300332: t300333; }), Value(20.0), 1);
(void)({ const Value t300335 = p_122527; ({ const Value t300336[] = {Value(0.42), Value((num(h4_122530) * 0.13)), Value(0.34), Value((num(h4_122530) * 0.42)), ({ const Value t300337 = p_122527; ({ const Value t300338[] = {Value(0.42), Value(0.0), Value(0.76), Value(0.0), listed({Value(0.0), TX(4470)}), listed({Value(0.5), TX(1864)}), listed({Value(1.0), TX(4470)})}; invoke(t300337, NM(127), SITE(202648), t300338, uint32_t(7)); }); }), G.INK22_6594, Value(0.012), Value(0.003)}; invoke(t300335, NM(61), SITE(202649), t300336, uint32_t(8)); }); });
(void)({ const Value t300339 = p_122527; ({ const Value t300340[] = {Value(0.53), Value((num(h4_122530) * 0.24)), Value(0.12), Value((num(h4_122530) * 0.2)), TX(4785), G.INK22_6594, Value(0.01), Value(0.003)}; invoke(t300339, NM(61), SITE(202650), t300340, uint32_t(8)); }); });
(void)({ const Value t300341 = p_122527; ({ const Value t300342[] = {Value(0.59), Value((num(h4_122530) * 0.34)), Value(0.028), TX(4132), G.INK22_6594, Value(0.003)}; invoke(t300341, NM(171), SITE(202651), t300342, uint32_t(6)); }); });
(void)({ const Value t300343 = p_122527; ({ const Value t300344[] = {Value(0.582), Value(((num(h4_122530) * 0.34) + 0.008)), Value(0.008), TX(18561), Value(0.0)}; invoke(t300343, NM(171), SITE(202652), t300344, uint32_t(5)); }); });
for (Walk t300345(listed({listed({Value(0.455), Value(0.19)}), listed({Value(0.725), Value(0.19)}), listed({Value(0.455), Value(0.49)}), listed({Value(0.725), Value(0.49)})})); t300345.next();) { const Value t300346 = listOf(t300345.now()); Value a2_122533 = element(t300346, 0.0); Value b_122534 = element(t300346, 1.0);
(void)({ const Value t300347[] = {p_122527, a2_122533, Value((num(h4_122530) * num(b_122534))), Value(0.015)}; call(G.bolt_6652, undefined, t300347, uint32_t(4)); });
}
if (later_122531) {
{
if (!equal(get(q3_122529, NM(1132), SITE(202653)), TX(2680))) {
for (Walk t300348(listed({listed({Value(0.12), Value(1.0)}), listed({Value(0.3), Value(1.0)})})); t300348.next();) { const Value t300349 = listOf(t300348.now()); Value a2_122535 = element(t300349, 0.0); Value s2_122536 = element(t300349, 1.0);
(void)({ const Value t300350 = p_122527; ({ const Value t300351[] = {add(a2_122535, Value(0.02)), Value((num(h4_122530) * 0.82)), Value(function(w23174, "", 1, {}, 2)), Value(0.0), s2_122536}; invoke(t300350, NM(664), SITE(202654), t300351, uint32_t(5)); }); });
}
}
return undefined;
}
}
double r4_122532 = (truthy(get(q3_122529, NM(780), SITE(202655))) ? 0.0 : (0.3 * Jmax(0.0, num(({ const Value t300352[] = {Value((num(t_122528) * 2.4))}; call(G.sin12_6597, undefined, t300352, uint32_t(1)); })))));
(void)({ const Value t300353 = p_122527; ({ const Value t300354[] = {Value(0.725), Value((num(h4_122530) * 0.49)), Value(function(w23175, "", 1, {}, 2)), Value(((-0.2) + r4_122532))}; invoke(t300353, NM(664), SITE(202656), t300354, uint32_t(4)); }); });
(void)({ const Value t300355 = p_122527; ({ const Value t300356[] = {Value(0.42), Value((num(h4_122530) * 0.6)), Value(0.26), Value(0.035), TX(4161), G.INK22_6594, Value(0.004), Value(0.0025)}; invoke(t300355, NM(61), SITE(202657), t300356, uint32_t(8)); }); });
(void)({ const Value t300357 = p_122527; ({ const Value t300358[] = {Value(0.52), Value(((num(h4_122530) * 0.6) + 0.006)), Value(0.06), Value(0.022), TX(18562), G.INK22_6594, Value(0.008), Value(0.002)}; invoke(t300357, NM(61), SITE(202658), t300358, uint32_t(8)); }); });
(void)({ const Value t300359 = p_122527; ({ const Value t300360[] = {Value((0.55 + (0.006 * num(({ const Value t300361[] = {Value((num(t_122528) * 0.8))}; call(G.sin12_6597, undefined, t300361, uint32_t(1)); }))))), Value(((num(h4_122530) * 0.6) + 0.017)), Value(0.009), Value(0.007), TX(17321), TX(18563), Value(0.0014)}; invoke(t300359, NM(549), SITE(202659), t300360, uint32_t(7)); }); });
(void)({ const Value t300362[] = {p_122527, t_122528, Value(0.9), h4_122530, Value(34.0)}; call(G.drops2_6616, undefined, t300362, uint32_t(5)); });
return undefined;
}
// live 191607
Value w23179(const Call& c) { Globals& G = *now_; (void)c;     Value p_122550 = c[0]; Value t_122551 = c[1]; Value q3_122552 = c[2]; 
double y_122553 = ((num(get(q3_122552, NM(542), SITE(202669))) / 2.0) - 0.09);
(void)({ const Value t300381 = p_122550; ({ const Value t300382[] = {Value(0.27), Value(y_122553), Value(0.15), Value(0.15), ({ const Value t300383 = p_122550; ({ const Value t300384[] = {Value(0.27), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(4470)}), listed({Value(0.4), TX(18502)}), listed({Value(1.0), TX(4470)})}; invoke(t300383, NM(127), SITE(202670), t300384, uint32_t(7)); }); }), G.INK22_6594, Value(0.008), Value(0.0025)}; invoke(t300381, NM(61), SITE(202671), t300382, uint32_t(8)); }); });
(void)({ const Value t300385 = p_122550; ({ const Value t300386[] = {Value(0.27), Value((y_122553 + 0.03)), Value(0.15), Value(0.085), TX(18239), G.INK22_6594, Value(0.0), Value(0.0018)}; invoke(t300385, NM(61), SITE(202672), t300386, uint32_t(8)); }); });
(void)({ const Value t300387 = p_122550; ({ const Value t300388[] = {TX(4461), Value(0.345), Value((y_122553 + 0.08)), Value(0.026), TX(18145)}; invoke(t300387, NM(174), SITE(202673), t300388, uint32_t(5)); }); });
(void)({ const Value t300389 = p_122550; ({ const Value t300390[] = {TX(2383), Value(0.345), Value((y_122553 + 0.04)), Value(0.04), TX(18123)}; invoke(t300389, NM(174), SITE(202674), t300390, uint32_t(5)); }); });
(void)({ const Value t300391 = p_122550; ({ const Value t300392[] = {Value(0.345), Value((y_122553 + 0.15)), Value(0.075), Value(0.014), TX(4785), G.INK22_6594, Value(0.002)}; invoke(t300391, NM(549), SITE(202675), t300392, uint32_t(7)); }); });
(void)({ const Value t300393 = p_122550; ({ const Value t300394[] = {Value(0.42), Value((y_122553 + 0.152)), Value(function(w23180, "", 1, {}, 2)), Value((-0.35))}; invoke(t300393, NM(664), SITE(202676), t300394, uint32_t(4)); }); });
{ double i_122555 = 0.0;
for (; (i_122555 < 5.0); (i_122555 = (i_122555 + 1.0))) {
{
double u_122556 = Jmod(({ double t300396 = (num(t_122551) * 0.22); (t300396 + (i_122555 / 5.0)); }), 1.0);
(void)({ const Value t300397 = p_122550; ({ const Value t300398[] = {Value(({ double t300400 = (0.12 + (i_122555 * 0.115)); (t300400 + (0.02 * num(({ const Value t300399[] = {add(t_122551, Value(i_122555))}; call(G.sin12_6597, undefined, t300399, uint32_t(1)); })))); })), Value(((y_122553 + 0.2) + (0.1 * u_122556))), Value((0.03 + (0.04 * u_122556))), Value((0.016 + (0.02 * u_122556))), glue({TX(18568), Value((0.3 * (1.0 - u_122556))), TX(22)}), Value(0.0)}; invoke(t300397, NM(549), SITE(202677), t300398, uint32_t(6)); }); });
}
} }
(void)f6784(p_122550, TX(4984), Value(0.16), Value((y_122553 + 0.05)), Value(0.05), 1.0, get(G.CUFF_6647, NM(2310), SITE(202678)));
(void)({ const Value t300401[] = {p_122550, t_122551, Value(0.7), get(q3_122552, NM(542), SITE(202679)), Value(14.0)}; call(G.drops2_6616, undefined, t300401, uint32_t(5)); });
return undefined;
}
// live 191723
Value w23206(const Call& c) { Globals& G = *now_; (void)c;     Value p_122621 = c[0]; Value t_122622 = c[1]; Value q3_122623 = c[2]; 
Value s2_122624 = ({ const Value t300551 = ({ Value t300548; t300548 = ({ const Value t300550 = ({ const Value t300549 = get(q3_122623, NM(267), SITE(202741)); if (t300549.none()) goto L300547; get(t300549, NM(103), SITE(202742)); }); if (t300550.none()) goto L300547; get(t300550, NM(2211), SITE(202743)); }); L300547: t300548; }); truthy(t300551) ? t300551 : Value(object()); }); double all6_122625 = (truthy(({ const Value t300552 = get(s2_122624, NM(101), SITE(202744)); !truthy(t300552) ? t300552 : Value(!equal(get(s2_122624, NM(101), SITE(202745)), TX(3239))); })) ? 402.34 : 400.0); Value u_122626 = ({ const Value t300553[] = {q3_122623, t_122622, Value(0.1), Value(3.6)}; call(G.since_6643, undefined, t300553, uint32_t(4)); }); double v_122627 = (all6_122625 - ((1.0 - num(u_122626)) * 9.6)); double y_122628 = (num(get(q3_122623, NM(542), SITE(202746))) / 2.0);
(void)({ const Value t300554 = p_122621; ({ const Value t300555[] = {Value(0.36), Value((y_122628 - 0.3)), Value(0.24), Value(0.0), TX(18360), Value(0.028)}; invoke(t300554, NM(171), SITE(202747), t300555, uint32_t(6)); }); });
(void)({ const Value t300556 = p_122621; ({ const Value t300557[] = {Value(0.36), Value((y_122628 - 0.3)), Value(0.24), Value(0.0), TX(18603), Value(0.003)}; invoke(t300556, NM(171), SITE(202748), t300557, uint32_t(6)); }); });
{ double i_122631 = 0.0;
for (; (i_122631 < 6.0); (i_122631 = (i_122631 + 1.0))) {
{
double a3_122632 = (((-v_122627) * 4.0) + ((i_122631 * M_PI) / 3.0));
(void)({ const Value t300559 = p_122621; ({ const Value t300560[] = {listed({listed({Value(0.36), Value((y_122628 - 0.3))}), listed({Value((0.36 + (0.225 * num(({ const Value t300561[] = {Value(a3_122632)}; call(G.cos11_6598, undefined, t300561, uint32_t(1)); }))))), Value(((y_122628 - 0.3) + (0.225 * num(({ const Value t300562[] = {Value(a3_122632)}; call(G.sin12_6597, undefined, t300562, uint32_t(1)); })))))})}), TX(4470), Value(0.008)}; invoke(t300559, NM(117), SITE(202749), t300560, uint32_t(3)); }); });
}
} }
(void)({ const Value t300563 = p_122621; ({ const Value t300564[] = {listed({listed({Value(0.36), Value((y_122628 - 0.3))}), listed({Value(0.4), Value((y_122628 + 0.5))})}), TX(1840), Value(0.03)}; invoke(t300563, NM(570), SITE(202750), t300564, uint32_t(3)); }); });
(void)({ const Value t300565 = p_122621; ({ const Value t300566[] = {Value(0.2), Value((y_122628 - 0.035)), Value(0.34), Value(0.13), TX(4785), G.INK22_6594, Value(0.016), Value(0.003)}; invoke(t300565, NM(61), SITE(202751), t300566, uint32_t(8)); }); });
Value T6_122629 = ({ const Value t300569 = ({ const Value t300567 = Value(v_122627); ({ const Value t300568[] = {Value(2.0)}; invoke(t300567, NM(437), SITE(202752), t300568, uint32_t(1)); }); }); ({ const Value t300570[] = {Value(6.0), TX(10)}; invoke(t300569, NM(1198), SITE(202753), t300570, uint32_t(2)); }); });
double a2_122630 = 0.222;
for (Walk t300571(T6_122629); t300571.next();) { Value c2_122633 = t300571.now();
{
if (equal(c2_122633, TX(2883))) {
{
(void)({ const Value t300572 = p_122621; ({ const Value t300573[] = {Value((a2_122630 + 0.004)), Value((y_122628 - 0.004)), Value(0.005), TX(18145), Value(0.0)}; invoke(t300572, NM(171), SITE(202754), t300573, uint32_t(5)); }); });
(void)(a2_122630 = (a2_122630 + 0.014));
continue;
}
}
(void)({ const Value t300574 = p_122621; ({ const Value t300575[] = {Value(a2_122630), Value((y_122628 - 0.015)), Value(0.05), Value(0.09), ({ const Value t300576 = p_122621; ({ const Value t300577[] = {Value(0.0), Value((y_122628 - 0.015)), Value(0.0), Value((y_122628 + 0.075)), listed({Value(0.0), TX(16760)}), listed({Value(0.5), TX(16875)}), listed({Value(1.0), TX(16760)})}; invoke(t300576, NM(127), SITE(202755), t300577, uint32_t(7)); }); }), G.INK22_6594, Value(0.003), Value(0.002)}; invoke(t300574, NM(61), SITE(202756), t300575, uint32_t(8)); }); });
(void)({ const Value t300578 = p_122621; ({ const Value t300579[] = {c2_122633, Value((a2_122630 + 0.025)), Value((y_122628 + 0.004)), Value(0.076), ((a2_122630 > 0.4) ? TX(18205) : TX(5699))}; invoke(t300578, NM(174), SITE(202757), t300579, uint32_t(5)); }); });
(void)(a2_122630 = (a2_122630 + 0.055));
}
}
(void)f6784(p_122621, TX(4984), Value(0.64), Value((y_122628 + 0.19)), Value(0.3), 0.95, ({ Obj* t300580 = object(2); copyInto(t300580, get(G.CUFF_6647, NM(4466), SITE(202758))); t300580->put(NM(370), Value((-1.0))); Value{t300580}; }));
return undefined;
}
// say 191868
Value w23235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_122708 = c[0]; Value s2_122709 = c[1]; 
(void)({ const double t300761 = 0.0; set(self, NM(2025), Value(t300761), SITE(202874)); t300761; });
(void)({ const bool t300762 = true; set(self, NM(1394), Value(t300762), SITE(202875)); t300762; });
(void)({ const Value t300763 = who3_122708; set(self, NM(425), t300763, SITE(202876)); t300763; });
(void)({ const Value t300764 = get(self, NM(174), SITE(202877)); set(self, NM(123), t300764, SITE(202878)); t300764; });
(void)({ const Value t300765 = add(get(self, NM(174), SITE(202879)), s2_122709); set(self, NM(1086), t300765, SITE(202880)); t300765; });
if (truthy(({ const Value t300767 = who3_122708; !truthy(t300767) ? t300767 : Value(({ Value t300766 = element(get(self, NM(177), SITE(202881)), who3_122708); equal(t300766, ({ 0.0; undefined; })); })); }))) {
(void)({ Value t300769 = get(self, NM(177), SITE(202883)); ({ const Value t300768 = get(self, NM(174), SITE(202882)); put(t300769, who3_122708, t300768); t300768; }); });
}
if ((!truthy(who3_122708) && ({ Value t300770 = get(get(self, NM(177), SITE(202884)), NM(2229), SITE(202885)); !equal(t300770, ({ 0.0; undefined; })); }))) {
(void)({ const Value t300772 = self; Value t300771 = get(t300772, NM(2348), SITE(202886)); if (t300771.none()) { t300771 = get(self, NM(174), SITE(202888)); set(t300772, NM(2348), t300771, SITE(202887)); } t300771; });
}
return undefined;
}
// has 191899
Value w23240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_122716 = c[0]; 
return Value(!!truthy(({ Value t300795; t300795 = ({ const Value t300796 = get(self, NM(234), SITE(202906)); if (t300796.none()) goto L300794; ({ const Value t300797[] = {who3_122716}; invoke(t300796, NM(84), SITE(202907), t300797, uint32_t(1)); }); }); L300794: t300795; })));
}
// function 193403
Value w23505(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own9_123471 = c.fn->held_()[0];   
if (({ Value t303015 = get(self, NM(220), SITE(204691)); equal(t303015, get(own9_123471, NM(80), SITE(204692))); })) {
{
(void)({ const Value t303016 = self; invoke(t303016, NM(2348), SITE(204693), nullptr, uint32_t(0)); });
(void)({ const Value t303017 = self; ({ const Value t303018[] = {listed({TX(3178), get(own9_123471, NM(80), SITE(204694))})}; invoke(t303017, NM(1135), SITE(204695), t303018, uint32_t(1)); }); });
}
}
return undefined;
}
// known 193732
Value w23612(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(103), SITE(205617)), NM(2103), SITE(205618)), NM(293), SITE(205619)), Value(0.0), 1));
}
// justUp 194638
Value w23747(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!truthy(get(({ const Value t304849[] = {TX(5065)}; call(G.__6755, undefined, t304849, uint32_t(1)); }), NM(1162), SITE(206558))) && (({ Value t304851 = ({ const Value t304850 = global(NM(218), SITE(206559)); invoke(t304850, NM(219), SITE(206560), nullptr, uint32_t(0)); }); (num(t304851) - num(G.cardAt_6828)); }) < 700.0)));
}
// unseen 194786
Value w23758(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304980 = ({ const Value t304976 = get(G.body2_6756, NM(18), SITE(206675)); ({ const Value t304977[] = {TX(1949)}; invoke(t304976, NM(2096), SITE(206676), t304977, uint32_t(1)); }); }); truthy(t304980) ? t304980 : ({ const Value t304978 = get(G.body2_6756, NM(18), SITE(206677)); ({ const Value t304979[] = {TX(2594)}; invoke(t304978, NM(2096), SITE(206678), t304979, uint32_t(1)); }); }); });
}
// foot7 195029
Value w23783(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t305161 = G.S43_6782; ({ const double t305160 = ({ double t305157 = G.byUp_6871; double t305158 = G.byDown_6872; Value t305159 = G.byPad_6873; Jmax(Jmax(Jmax(t305157, t305158), num(t305159)), G.byKey2_6874); }); set(t305161, NM(2151), Value(t305160), SITE(206879)); t305160; }); });
(void)call(G.pedals_6837, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 195058
Value w23787(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.shotHeld_6849 = true);
(void)f6856(Value(true));
return undefined;
}
// handName 195073
Value w23791(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t305176 = G.BIKE_6878; ({ const Value t305177[] = {get(G.S43_6782, NM(495), SITE(206903))}; invoke(t305176, NM(443), SITE(206904), t305177, uint32_t(1)); }); })) ? TX(19235) : (equal(get(G.S43_6782, NM(495), SITE(206902)), Value(1.0)) ? TX(19236) : (equal(get(G.S43_6782, NM(495), SITE(206901)), Value(15.0)) ? TX(19237) : TX(19238))));
}
// function 195200
Value w23808(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305251[] = {Value(false)}; call(G.horn2_6908, undefined, t305251, uint32_t(1)); });
}
// function 195203
Value w23809(const Call& c) { Globals& G = *now_; (void)c;     Value m3_124039 = c[0]; 
(void)(G.panels_6909 = get(m3_124039, NM(4505), SITE(206971)));
return undefined;
}
// unfold 195917
Value w23928(const Call& c) { Globals& G = *now_; (void)c;     Value k_124165 = c[0]; Value name_124166 = c[1]; 
return glue({TX(19312), name_124166, TX(19311), ({ const Value t305848[] = {TX(18637), k_124165, TX(2), name_124166}; call(G.hit2_7028, undefined, t305848, uint32_t(4)); }), TX(2848)});
}
// start 197447
Value w24262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(call(G.justUp_6829, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if (truthy(G.hello_7003)) {
return ({ const Value t307714 = G.hello_7003; invoke(t307714, NM(1049), SITE(209018), nullptr, uint32_t(0)); });
}
if (!truthy(G.sheet9_7007)) {
return (truthy(({ const Value t307717 = get(G.S43_6782, NM(2557), SITE(209020)); !truthy(t307717) ? t307717 : call(G.away2_7096, undefined, nullptr, uint32_t(0)); })) ? ({ (G.beneath2_7161 = G.focusOn_7142); f6867(TX(5092), undefined); (({ const Value t307715[] = {call(G.first3_7155, undefined, nullptr, uint32_t(0))}; call(G.point_7151, undefined, t307715, uint32_t(1)); })); }) : ({ const Value t307716 = self; invoke(t307716, NM(158), SITE(209019), nullptr, uint32_t(0)); }));
}
(void)(G.asking_7045 = (G.chosen_7046 = null));
(void)(G.openK_7012 = TX(2));
(void)f6867(G.sheet9_7007, undefined);
(void)call(G.settle4_7163, undefined, nullptr, uint32_t(0));
return undefined;
}
// par 198462
Value w24305(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307985 = ({ Value t307983; t307983 = get(({ const Value t307984 = get(G.S43_6782, NM(1141), SITE(209345)); if (t307984.none()) goto L307982; get(t307984, NM(1561), SITE(209346)); }), NM(2022), SITE(209347)); L307982: t307983; }); truthy(t307985) ? t307985 : Value(0.0); });
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)w82, "loads.js:62 function"},
{(const void*)f154, "carlines.js:75 lean"},
{(const void*)f171, "bodylight.js:16 shape2"},
{(const void*)f211, "bones.js:87 ball4"},
{(const void*)w217, "bones.js:90 function"},
{(const void*)f233, "carpipes.js:41 plate2"},
{(const void*)f240, "carart.js:1342 f3"},
{(const void*)w288, "carart.js:1458 function"},
{(const void*)f349, "carart.js:1605 dots3"},
{(const void*)f351, "carart.js:1609 wheel6"}, {(const void*)w351, "carart.js:1609 wheel6"},
{(const void*)w414, "form.js:50 function"},
{(const void*)f427, "sightnames.js:81 icon"},
{(const void*)w769, "road.js:48 function"},
{(const void*)f799, "road.js:201 sky3"}, {(const void*)w799, "road.js:201 sky3"},
{(const void*)w868, "roadcars.js:121 function"},
{(const void*)f886, "roadkit.js:46 at19"},
{(const void*)f905, "massif.js:18 skyline"},
{(const void*)f929, "blobs.js:10 outline2"},
{(const void*)w1010, "figure.js:211 ball"},
{(const void*)w1029, "figure.js:212 tray"},
{(const void*)w1213, "stationroom.js:97 function"},
{(const void*)f1246, "roadstop.js:27 lanes"},
{(const void*)w1405, "stationlocal.js:90 when"},
{(const void*)g1425, "stationlocal.js:103 function"}, {(const void*)w1425, "stationlocal.js:103 function"},
{(const void*)g1470, "stationlocal.js:127 function"}, {(const void*)w1470, "stationlocal.js:127 function"},
{(const void*)w1489, "stationlocal.js:139 function"},
{(const void*)g1575, "stationwild.js:27 function"}, {(const void*)w1575, "stationwild.js:27 function"},
{(const void*)w1606, "stationwild.js:39 function"},
{(const void*)g1730, "stationrest.js:62 function"}, {(const void*)w1730, "stationrest.js:62 function"},
{(const void*)g1757, "stationrest.js:73 function"}, {(const void*)w1757, "stationrest.js:73 function"},
{(const void*)g1773, "stationmoonrest.js:16 function"}, {(const void*)w1773, "stationmoonrest.js:16 function"},
{(const void*)g1780, "stationmoonrest.js:29 function"}, {(const void*)w1780, "stationmoonrest.js:29 function"},
{(const void*)g1824, "stationplays.js:34 visit"}, {(const void*)w1824, "stationplays.js:34 visit"},
{(const void*)w1893, "stationmoon.js:33 function"},
{(const void*)f2386, "roadview.js:515 lay5"},
{(const void*)f2595, "roadview.js:202 onGround"}, {(const void*)w2595, "roadview.js:202 onGround"},
{(const void*)f2598, "roadview.js:204 unlit2"},
{(const void*)f2670, "roadview.js:342 wetter"}, {(const void*)w2670, "roadview.js:342 wetter"},
{(const void*)w2712, "roadview.js:916 function"},
{(const void*)f2822, "nevadaview.js:147 googie"},
{(const void*)w2989, "africahouses.js:23 tinhouse"},
{(const void*)f2991, "africahouses.js:24 win3"},
{(const void*)f2995, "africahouses.js:31 l"},
{(const void*)f3002, "africalittles.js:13 file"},
{(const void*)f3019, "africaview.js:87 name"},
{(const void*)f3036, "africaview.js:110 path4"},
{(const void*)f3099, "asiaview.js:103 path4"},
{(const void*)w3102, "asiaview.js:105 function"},
{(const void*)f3103, "asiaview.js:113 tower3"},
{(const void*)f3216, "asiaplaces.js:126 railway"},
{(const void*)w3225, "asiaplaces.js:137 function"},
{(const void*)f3242, "africaplaces.js:56 barerows"},
{(const void*)f3287, "floridaview.js:83 oldbridge"},
{(const void*)f3338, "floridaplaces.js:50 ring7"},
{(const void*)f3375, "floridaplaces.js:133 fronts12"}, {(const void*)w3375, "floridaplaces.js:133 fronts12"},
{(const void*)w3503, "mooncity.js:111 function"},
{(const void*)f3552, "mooncity.js:172 r4"},
{(const void*)w3559, "mooncity.js:178 function"},
{(const void*)w3575, "mooncity.js:188 function"},
{(const void*)f3577, "mooncity.js:192 G23"},
{(const void*)w3631, "moonsky.js:16 function"},
{(const void*)f3650, "moonsky.js:71 guests"},
{(const void*)w3652, "moonsky.js:80 function"},
{(const void*)f3778, "japankit.js:144 at19"},
{(const void*)f3892, "japantokyo.js:176 back6"}, {(const void*)w3892, "japantokyo.js:176 back6"},
{(const void*)f4128, "earth.js:41 step5"},
{(const void*)w4170, "earth.js:82 function"},
{(const void*)f4210, "earth.js:119 N36"},
{(const void*)w4221, "gorge.js:13 function"},
{(const void*)w4254, "gorge.js:79 brush2"},
{(const void*)f4284, "sown.js:18 m3"},
{(const void*)f4320, "terraces.js:6 W9"},
{(const void*)w4328, "craters.js:12 function"},
{(const void*)f4406, "borewall.js:30 glow4"},
{(const void*)f4428, "fans.js:31 dk"},
{(const void*)w4601, "form3.js:84 function"},
{(const void*)w4616, "form3.js:102 function"},
{(const void*)f4627, "form3.js:144 bb"}, {(const void*)w4627, "form3.js:144 bb"},
{(const void*)w4631, "form3.js:146 function"},
{(const void*)w4767, "houses.js:52 function"},
{(const void*)f4778, "lineup.js:10 lamps2"},
{(const void*)f4809, "storypeople.js:36 Y"},
{(const void*)w5145, "solid.js:73 f3"},
{(const void*)w5284, "rows.js:8 function"},
{(const void*)f5316, "pools.js:19 splashes"},
{(const void*)f5324, "rear.js:31 lit8"},
{(const void*)f5339, "rear.js:71 X"}, {(const void*)w5339, "rear.js:71 X"},
{(const void*)w5369, "crash.js:128 sheet7"},
{(const void*)w5468, "radio.js:24 function"},
{(const void*)w5498, "board.js:69 function"},
{(const void*)f5504, "board.js:79 at19"},
{(const void*)f5537, "fed.js:11 feed"},
{(const void*)f5604, "builder.js:14 open11"},
{(const void*)w5633, "builder.js:46 function"},
{(const void*)f5679, "story.js:562 cheese2"},
{(const void*)w5733, "careerroad.js:32 function"},
{(const void*)w5826, "career.js:415 function"},
{(const void*)w5935, "career.js:849 function"},
{(const void*)w5985, "career.js:930 function"},
{(const void*)f6100, "shopmarta.js:16 hang3"},
{(const void*)w6104, "shopmarta.js:20 function"},
{(const void*)w6135, "shopunder.js:37 at"},
{(const void*)w6361, "shopshed.js:123 function"},
{(const void*)w6370, "shopshed.js:130 function"},
{(const void*)w6393, "shopshed.js:164 view"},
{(const void*)w6422, "shopshed.js:201 fx"},
{(const void*)w6702, "shopdeal.js:100 function"},
{(const void*)w6703, "shopdeal.js:100 function"},
{(const void*)f6772, "tin.js:23 add11"},
{(const void*)w6819, "main.js:51 function"},
{(const void*)f6896, "main.js:611 frameUp"},
{(const void*)f6905, "main.js:663 text"},
{(const void*)f6913, "main.js:782 frame4"}, {(const void*)w6913, "main.js:782 frame4"},
{(const void*)w6922, "main.js:814 angle"},
{(const void*)g6928, "main.js:822 begin3"}, {(const void*)w6928, "main.js:822 begin3"},
{(const void*)w6965, "flat.js:2 watch"},
{(const void*)w7015, "draw.js:141 function"},
{(const void*)w7045, "draw.js:210 function"},
{(const void*)w7054, "draw.js:225 function"},
{(const void*)w7184, "dials2.js:53 back"},
{(const void*)w7231, "dials2.js:183 function"},
{(const void*)w7247, "dials2.js:224 max"},
{(const void*)w7403, "dials.js:96 weave"},
{(const void*)w7414, "dials.js:124 small"},
{(const void*)w7525, "dials.js:351 live"},
{(const void*)w7616, "dials.js:462 back"},
{(const void*)f7661, "dials.js:600 fits3"},
{(const void*)w7759, "clocks.js:242 trip"},
{(const void*)w7768, "clocks.js:267 shine"},
{(const void*)w7794, "clocks.js:323 needle"},
{(const void*)w7827, "report.js:25 push"},
{(const void*)w7854, "ready.js:10 parts2"},
{(const void*)w7888, "leafwork.js:73 function"},
{(const void*)w7893, "roadshape.js:18 zOf"},
{(const void*)w7916, "motion.js:41 reset"},
{(const void*)w8049, "threewheel.js:31 built"},
{(const void*)w8139, "traffic.js:141 lid"},
{(const void*)w8146, "traffic.js:160 bigear"},
{(const void*)w8271, "traffic.js:401 back"},
{(const void*)w8280, "traffic.js:414 first"},
{(const void*)w8285, "traffic.js:421 nose"},
{(const void*)w8309, "traffic.js:466 back"},
{(const void*)w8313, "traffic.js:469 first"},
{(const void*)w8390, "traffic.js:606 lid"},
{(const void*)w8420, "traffic.js:646 back"},
{(const void*)w8424, "traffic.js:650 function"},
{(const void*)w8429, "traffic.js:654 face"},
{(const void*)w8470, "eight.js:34 rear"},
{(const void*)w8632, "carpipes.js:32 round5"},
{(const void*)w8738, "young.js:128 rear"},
{(const void*)w8787, "young.js:614 dash"},
{(const void*)f8812, "bikes.js:24 at19"},
{(const void*)w8817, "bikes.js:37 race"},
{(const void*)w8892, "street.js:318 function"},
{(const void*)w8901, "street.js:416 function"},
{(const void*)w9042, "cars3.js:300 front"},
{(const void*)w9077, "cars2.js:176 function"},
{(const void*)w9141, "hoods.js:16 function"},
{(const void*)w9187, "hoods.js:87 draw"},
{(const void*)w9271, "young.js:9 door"},
{(const void*)w9284, "street.js:11 door"},
{(const void*)f9487, "townside.js:61 band7"}, {(const void*)w9487, "townside.js:61 band7"},
{(const void*)w9515, "flow.js:21 to"},
{(const void*)w9579, "water.js:81 wet"},
{(const void*)w9689, "germanydom.js:40 blocks"},
{(const void*)w9769, "pumproofs.js:40 function"},
{(const void*)w10003, "germanysights.js:97 function"},
{(const void*)w10059, "germanyland.js:21 foothills"},
{(const void*)f10069, "germanyland.js:37 W9"},
{(const void*)w10077, "germanyland.js:48 shed"},
{(const void*)w10115, "germanyland.js:145 function"},
{(const void*)w10296, "roadfine.js:40 function"},
{(const void*)w10562, "roadhand.js:51 out"},
{(const void*)w10601, "roadhand.js:155 react"},
{(const void*)w10648, "roadcount.js:30 within2"},
{(const void*)w10650, "roadcount.js:31 function"},
{(const void*)w10821, "roadage.js:118 function"},
{(const void*)w10863, "roadage.js:174 function"},
{(const void*)w10878, "figure.js:16 phone"},
{(const void*)w11080, "roadside.js:46 far8"},
{(const void*)w11132, "roadyard.js:13 fork"},
{(const void*)w11166, "moonsuit.js:17 coat"},
{(const void*)w11168, "moonsuit.js:18 function"},
{(const void*)g11195, "stationroom.js:45 begin"}, {(const void*)w11195, "stationroom.js:45 begin"},
{(const void*)f11234, "stationkinds.js:104 at19"},
{(const void*)g11329, "stationlocal.js:6 function"}, {(const void*)w11329, "stationlocal.js:6 function"},
{(const void*)g11453, "stationplays.js:112 function"}, {(const void*)w11453, "stationplays.js:112 function"},
{(const void*)w11609, "stationlife.js:178 function"},
{(const void*)w11613, "stationlife.js:179 like"},
{(const void*)w11616, "stationlife.js:185 function"},
{(const void*)w11620, "stationlife.js:190 function"},
{(const void*)w11670, "stationlife.js:248 oval"},
{(const void*)w11718, "stationlife.js:267 smoke"},
{(const void*)w11726, "stationlife.js:267 kite"},
{(const void*)w11734, "stationlife.js:267 ice"},
{(const void*)w11760, "africabeasts.js:81 foot2"},
{(const void*)w11855, "shopthings.js:1 spanner"},
{(const void*)w11901, "cloudpaint.js:158 function"},
{(const void*)w11931, "leaf.js:5 size"},
{(const void*)w11967, "clouds.js:175 function"},
{(const void*)w12028, "drift.js:7 share2"},
{(const void*)w12146, "weatherview.js:84 function"},
{(const void*)w12159, "weatherview.js:113 pieces"},
{(const void*)w12162, "weatherview.js:118 function"},
{(const void*)w12262, "shopthings.js:119 function"},
{(const void*)w12271, "shopthings.js:128 function"},
{(const void*)w12278, "shopthings.js:134 torquecase"},
{(const void*)w12563, "alpssights.js:24 function"},
{(const void*)w12751, "alpslittles.js:4 out4"},
{(const void*)w12775, "alpslittles.js:40 applecrates"},
{(const void*)w12817, "alps.js:45 function"},
{(const void*)w12920, "nevadaview.js:222 function"},
{(const void*)w12950, "nevadaview.js:264 post"},
{(const void*)w12955, "nevadaview.js:272 pronghorn"},
{(const void*)w12984, "nevadaview.js:300 shoetree"},
{(const void*)w13092, "nevadaregions.js:12 species"},
{(const void*)w13095, "nevadaregions.js:22 species"},
{(const void*)w13203, "nevadasights.js:79 function"},
{(const void*)w13252, "nevadasights.js:133 function"},
{(const void*)w13270, "nevadasights.js:155 function"},
{(const void*)w13305, "nevadalittles.js:24 rockOf"},
{(const void*)w13346, "nevadalittles.js:86 mascots"},
{(const void*)w13500, "nevadacity.js:146 function"},
{(const void*)w13504, "nevada.js:4 dryDay"},
{(const void*)w13600, "africalittles.js:11 sees"},
{(const void*)w13639, "africalittles.js:46 function"},
{(const void*)w13662, "africalittles.js:64 fruitstall"},
{(const void*)f13786, "africaview.js:81 q2"},
{(const void*)w13864, "africamarket.js:28 function"},
{(const void*)f13942, "asiaview.js:50 bark2"},
{(const void*)w13971, "asiaview.js:65 wetbush"},
{(const void*)w14017, "asiaview.js:293 function"},
{(const void*)w14129, "asiaplaces.js:155 caverock"},
{(const void*)w14168, "asiaplaces.js:197 function"},
{(const void*)w14354, "africa.js:14 plain6"},
{(const void*)w14391, "africa.js:117 dry"},
{(const void*)w14439, "asiabazaar.js:30 function"},
{(const void*)w14534, "asia.js:152 function"},
{(const void*)w14802, "floridaplaces.js:188 barnrow"},
{(const void*)w14995, "florida.js:93 species"},
{(const void*)w15106, "moontown.js:9 function"},
{(const void*)w15228, "mooncity.js:43 haze"},
{(const void*)w15261, "mooncity.js:239 place32"},
{(const void*)w15300, "moonlockview.js:25 door"},
{(const void*)w15375, "moonstation.js:62 open"},
{(const void*)w15378, "moonstation.js:64 function"},
{(const void*)w15395, "moonrest.js:46 resting2"},
{(const void*)w15452, "dreamview.js:146 oldrover"},
{(const void*)w15461, "dreamview.js:161 suitrack"},
{(const void*)w15615, "japantokyo.js:156 alley"},
{(const void*)w15702, "japanplaces.js:55 function"},
{(const void*)w15749, "japanroad.js:12 band5"},
{(const void*)w15848, "japanlittles.js:119 ama"},
{(const void*)w15861, "japanlittles.js:133 boars"},
{(const void*)w16045, "stamps.js:59 function"},
{(const void*)w16110, "roofs.js:6 dim7"},
{(const void*)f16220, "rails.js:76 box11"},
{(const void*)w16231, "portal.js:10 over19"},
{(const void*)w16271, "sites.js:55 truck"},
{(const void*)w16292, "sites.js:78 P15"},
{(const void*)w16303, "sites.js:100 scaffold"},
{(const void*)w16366, "sites.js:189 up"},
{(const void*)w16420, "canyon.js:10 ridge7"},
{(const void*)w16528, "moon.js:66 MOUTH"},
{(const void*)f16593, "moon.js:120 Q6"},
{(const void*)f16603, "moon.js:130 sub3"},
{(const void*)f16643, "moon.js:155 at19"}, {(const void*)w16643, "moon.js:155 at19"},
{(const void*)w16645, "moon.js:155 function"},
{(const void*)w16717, "moon.js:192 step"},
{(const void*)w16793, "form3.js:106 function"},
{(const void*)w16821, "meet.js:1 doors"},
{(const void*)w17019, "scene.js:194 function"},
{(const void*)w17105, "scene.js:268 below"},
{(const void*)w17215, "scene.js:384 function"},
{(const void*)f17237, "scene.js:427 quad2"},
{(const void*)w17312, "pen.js:23 css"},
{(const void*)w17374, "out.js:18 quad"},
{(const void*)w17752, "view.js:89 function"},
{(const void*)w17834, "cab.js:47 function"},
{(const void*)w17947, "scene.js:143 hop"},
{(const void*)w17950, "scene.js:146 can"},
{(const void*)w18073, "scene.js:616 arms"},
{(const void*)w18181, "strip.js:4 clamp22"},
{(const void*)w18254, "profile.js:4 mine3"},
{(const void*)w18270, "profile.js:17 function"},
{(const void*)f18289, "garage.js:34 move3"},
{(const void*)w18348, "together.js:8 coatText"},
{(const void*)w18369, "link.js:19 unready"},
{(const void*)w18403, "wheel.js:24 give"},
{(const void*)w18522, "evening.js:79 function"},
{(const void*)w18565, "crowd.js:148 unhurt"},
{(const void*)w18641, "surroundlife.js:6 up3"},
{(const void*)w18750, "surroundlife.js:118 function"},
{(const void*)w18874, "surround.js:39 function"},
{(const void*)w18907, "surround.js:73 function"},
{(const void*)w19001, "surround.js:164 function"},
{(const void*)w19081, "surround.js:278 drone"},
{(const void*)w19175, "station.js:175 eddies"},
{(const void*)w19218, "radio.js:34 function"},
{(const void*)w19255, "announcer.js:48 function"},
{(const void*)w19403, "stage.js:146 function"},
{(const void*)w19462, "venue.js:89 function"},
{(const void*)w19714, "jolt.js:24 function"},
{(const void*)w19727, "tour.js:23 id"},
{(const void*)w19744, "tour.js:52 function"},
{(const void*)w19785, "tour.js:136 function"},
{(const void*)w19836, "tour.js:260 function"},
{(const void*)w19902, "hello.js:19 function"},
{(const void*)w20036, "fed.js:22 rpm"},
{(const void*)w20071, "heat.js:60 weather"},
{(const void*)w20187, "story.js:193 act"},
{(const void*)w20254, "story.js:305 then"},
{(const void*)w20262, "story.js:319 then"},
{(const void*)w20360, "story.js:490 function"},
{(const void*)w20369, "story.js:509 function"},
{(const void*)w20462, "career.js:232 mixPace"},
{(const void*)w20468, "career.js:239 shortK"},
{(const void*)w20509, "career.js:303 builtHorn"},
{(const void*)w20511, "career.js:314 function"},
{(const void*)w20540, "career.js:408 function"},
{(const void*)w20640, "career.js:503 function"},
{(const void*)w20660, "career.js:554 hear"},
{(const void*)w20689, "career.js:567 work"},
{(const void*)w20851, "career.js:974 function"},
{(const void*)w20928, "career.js:1029 function"},
{(const void*)w20978, "career.js:1060 trap"},
{(const void*)w20990, "career.js:1075 waiting"},
{(const void*)w21053, "careerrun.js:111 word"},
{(const void*)w21064, "careerrun.js:130 blip"},
{(const void*)w21069, "shoprudy.js:1 LOW"},
{(const void*)w21287, "shopollie.js:100 function"},
{(const void*)w21314, "shopollie.js:110 function"},
{(const void*)w21389, "shopollie.js:188 function"},
{(const void*)w21459, "shopdrive.js:62 function"},
{(const void*)w21471, "shopdrive.js:67 function"},
{(const void*)w21491, "shophome.js:25 function"},
{(const void*)w21571, "shophome.js:130 function"},
{(const void*)w21666, "shopshed.js:72 function"},
{(const void*)w21815, "shoplife.js:25 function"},
{(const void*)w21830, "shoplife.js:30 function"},
{(const void*)w21877, "shoplife.js:45 function"},
{(const void*)w21886, "shoplife.js:47 at"},
{(const void*)w21911, "shoplife.js:57 function"},
{(const void*)w21955, "shopsound.js:25 open"},
{(const void*)w21956, "shopsound.js:27 function"},
{(const void*)w21999, "shop.js:25 speak"},
{(const void*)w22031, "shop.js:57 function"},
{(const void*)w22037, "shop.js:59 function"},
{(const void*)w22058, "shop.js:86 function"},
{(const void*)w22155, "shopdeal.js:39 carton"},
{(const void*)w22165, "shopdeal.js:48 function"},
{(const void*)w22256, "shopfilm.js:55 walkRound"},
{(const void*)w22317, "firstplaces.js:106 cam"},
{(const void*)w22525, "tin.js:99 function"},
{(const void*)w22599, "weekcard.js:33 function"},
{(const void*)w22613, "weekcard.js:55 page3"},
{(const void*)w22637, "weekcard.js:88 function"},
{(const void*)w22721, "weekcard.js:146 function"},
{(const void*)w22799, "weekcard.js:196 pick5"},
{(const void*)w22840, "storyart.js:33 lamppost"},
{(const void*)w22886, "storyart.js:76 live"},
{(const void*)w22911, "storyart.js:94 function"},
{(const void*)w22994, "storyart.js:132 function"},
{(const void*)w23008, "storyart.js:138 dawn"},
{(const void*)w23043, "storyart.js:162 ruled"},
{(const void*)w23173, "storyart.js:214 live"},
{(const void*)w23179, "storyart.js:215 live"},
{(const void*)w23206, "storyart.js:226 live"},
{(const void*)w23235, "storyart.js:248 say"},
{(const void*)w23240, "storyart.js:255 has"},
{(const void*)w23505, "careerview.js:115 function"},
{(const void*)w23612, "careerview.js:227 known"},
{(const void*)w23747, "main.js:179 justUp"},
{(const void*)w23758, "main.js:216 unseen"},
{(const void*)w23783, "main.js:265 foot7"},
{(const void*)w23787, "main.js:268 function"},
{(const void*)w23791, "main.js:270 handName"},
{(const void*)w23808, "main.js:280 function"},
{(const void*)w23809, "main.js:282 function"},
{(const void*)w23928, "main.js:392 unfold"},
{(const void*)w24262, "main.js:643 start"},
{(const void*)w24305, "main.js:830 par"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
