#include "game.hpp"
// function 11384
Value w91(const Call& c) { (void)c;     Value q2_9311 = c[0]; Value e_9312 = c[1]; 
return add(q2_9311, Value(num(element(e_9312, 1.0))));
}
// lean 18548
Value f154(Value folds3_9636, Value axles_9637, double W9_9638, double H7_9639, double s2_9640, double x02_9641, Value high4_9642) { Globals& G = *now_; 
Value E2_9643 = ({ const Value t2059[] = {Value((W9_9638 * H7_9639))}; construct(global(NM(205), SITE(939)), t2059, uint32_t(1)); });
if (!truthy(({ Value t2061; t2061 = ({ const Value t2062 = folds3_9636; if (t2062.none()) goto L2060; lengthOf(t2062, SITE(940)); }); L2060: t2061; }))) {
return E2_9643;
}
Value all6_9644 = ({ const Value t2065 = ({ const Value t2063 = folds3_9636; ({ const Value t2064[] = {Value(function(w155, "", 1, {}, 2))}; invoke(t2063, NM(206), SITE(941), t2064, uint32_t(1)); }); }); ({ const Value t2066[] = {Value(function(w157, "", 2, {}, 2))}; invoke(t2065, NM(78), SITE(942), t2066, uint32_t(1)); }); }); Value one11_9645 = Value(array());
for (Walk t2067(all6_9644); t2067.next();) { Value f3_9650 = t2067.now();
{
const Value t2068 = listOf(element(get(f3_9650, NM(207), SITE(943)), 0.0)); Value x_9651 = element(t2068, 0.0); Value y_9652 = element(t2068, 1.0); Value g_9653 = ({ const Value t2069 = one11_9645; ({ const Value t2070[] = {Value(function(w158, "", 1, {f3_9650, x_9651, y_9652}, 2))}; invoke(t2069, NM(208), SITE(944), t2070, uint32_t(1)); }); });
if (truthy(g_9653)) {
{
(void)({ const Value t2074 = ({ Arr* t2071 = array(2); spread(t2071, ({ const Value t2072 = get(g_9653, NM(207), SITE(945)); ({ const Value t2073[] = {Value(function(w159, "", 1, {x_9651}, 2))}; invoke(t2072, NM(70), SITE(946), t2073, uint32_t(1)); }); })); spread(t2071, get(f3_9650, NM(207), SITE(947))); Value{t2071}; }); set(g_9653, NM(207), t2074, SITE(948)); t2074; });
(void)({ const double t2076 = (num(({ Value t2075 = get(g_9653, NM(152), SITE(949)); add(t2075, get(f3_9650, NM(152), SITE(950))); })) / 2.0); set(g_9653, NM(152), Value(t2076), SITE(951)); t2076; });
}
} else {
(void)({ const Value t2077 = one11_9645; ({ const Value t2078[] = {({ Obj* t2079 = object(1); copyInto(t2079, f3_9650); Value{t2079}; })}; invoke(t2077, NM(2), SITE(952), t2078, uint32_t(1)); }); });
}
}
}
for (Walk t2080(one11_9645); t2080.next();) { const Value t2081 = t2080.now(); needObject(t2081); Value L5_9656 = get(t2081, NM(207), SITE(953)); Value k_9657 = get(t2081, NM(152), SITE(954)); Value arch4_9658 = get(t2081, NM(209), SITE(955));
{
if (less(lengthOf(L5_9656, SITE(956)), Value(2.0), 0)) {
continue;
}
Value xs_9659 = ({ const Value t2082 = L5_9656; ({ const Value t2083[] = {Value(function(w160, "", 1, {}, 2))}; invoke(t2082, NM(16), SITE(957), t2083, uint32_t(1)); }); }); double lo_9660 = num(({ const Value t2084 = global(NM(14), SITE(958)); ({ Arr* t2085 = array(1); spread(t2085, xs_9659); const Value t2085r = invoke(t2084, NM(134), SITE(959), t2085->a, uint32_t(t2085->n)); keep(t2085); t2085r; }); })); double hi_9661 = num(({ const Value t2086 = global(NM(14), SITE(960)); ({ Arr* t2087 = array(1); spread(t2087, xs_9659); const Value t2087r = invoke(t2086, NM(130), SITE(961), t2087->a, uint32_t(t2087->n)); keep(t2087); t2087r; }); })); double fade_9662 = ({ const double t2088 = Jmin(16.0, ((hi_9661 - lo_9660) * 0.3)); truthy(t2088) ? t2088 : 1.0; }); Value best2_9663 = ({ const Value t2090 = ({ const Value t2089[] = {Value((W9_9638 * H7_9639))}; construct(global(NM(205), SITE(962)), t2089, uint32_t(1)); }); ({ const Value t2091[] = {Value(0.0)}; invoke(t2090, NM(204), SITE(963), t2091, uint32_t(1)); }); }); Value D11_9664 = ({ const Value t2093 = ({ const Value t2092[] = {Value((W9_9638 * H7_9639))}; construct(global(NM(205), SITE(964)), t2092, uint32_t(1)); }); ({ const Value t2094[] = {Value(1000000000.0)}; invoke(t2093, NM(204), SITE(965), t2094, uint32_t(1)); }); });
{ double n3_9666 = 1.0;
for (; ({ double t2096 = n3_9666; less(Value(t2096), lengthOf(L5_9656, SITE(966)), 0); }); (n3_9666 = (n3_9666 + 1.0))) {
{
const Value t2097 = listOf(element(L5_9656, (n3_9666 - 1.0))); Value a2_9667 = element(t2097, 0.0); Value b_9668 = element(t2097, 1.0); const Value t2098 = listOf(element(L5_9656, n3_9666)); Value c2_9669 = element(t2098, 0.0); Value d_9670 = element(t2098, 1.0);
if (({ Value t2099 = a2_9667; less(t2099, c2_9669, 1); })) {
(void)({ const Value t2100 = listed({c2_9669, d_9670, a2_9667, b_9668}); const Value t2101 = listOf(t2100); a2_9667 = element(t2101, 0.0); b_9668 = element(t2101, 1.0); c2_9669 = element(t2101, 2.0); d_9670 = element(t2101, 3.0); t2100; });
}
double w_9671 = ({ Value t2102 = c2_9669; (num(t2102) - num(a2_9667)); });
if ((w_9671 < 0.02)) {
continue;
}
double cos13_9672 = (w_9671 / Jhypot(w_9671, ({ Value t2103 = d_9670; (num(t2103) - num(b_9668)); })));
if ((cos13_9672 < 0.3)) {
continue;
}
{ double X_9673 = Jmax(0.0, std::ceil(((num(a2_9667) - x02_9641) * s2_9640)));
for (; ({ double t2105 = X_9673; (t2105 <= Jmin((W9_9638 - 1.0), std::floor(((num(c2_9669) - x02_9641) * s2_9640)))); }); (X_9673 = (X_9673 + 1.0))) {
{
double x_9674 = (x02_9641 + (X_9673 / s2_9640)); Value y_9675 = ({ Value t2108 = b_9668; add(t2108, Value((({ double t2107 = ({ Value t2106 = d_9670; (num(t2106) - num(b_9668)); }); (t2107 * (x_9674 - num(a2_9667))); }) / w_9671))); });
double K2_9676 = ({ double t2114 = ({ double t2112 = ({ double t2110 = (num(k_9657) * G.HOW2_602); (t2110 * num(({ const Value t2109[] = {Value(((cos13_9672 - 0.3) / 0.5))}; call(G.soft_604, undefined, t2109, uint32_t(1)); }))); }); (t2112 * num(({ const Value t2111[] = {Value(((x_9674 - lo_9660) / fade_9662))}; call(G.soft_604, undefined, t2111, uint32_t(1)); }))); }); (t2114 * num(({ const Value t2113[] = {Value(((hi_9661 - x_9674) / fade_9662))}; call(G.soft_604, undefined, t2113, uint32_t(1)); }))); });
if (truthy(arch4_9658)) {
for (Walk t2115(axles_9637); t2115.next();) { const Value t2116 = listOf(t2115.now()); Value wx_9679 = element(t2116, 0.0); Value r4_9680 = element(t2116, 2.0);
{
double q2_9681 = (std::fabs((x_9674 - num(wx_9679))) / num(r4_9680));
if ((q2_9681 < 1.25)) {
(void)(K2_9676 = ({ double t2118 = K2_9676; (t2118 * (1.0 - (2.0 * num(({ const Value t2117[] = {Value(((1.25 - q2_9681) / 0.25))}; call(G.soft_604, undefined, t2117, uint32_t(1)); }))))); }));
}
}
}
}
double y02_9677 = Jmax(0.0, std::floor((((num(high4_9642) - num(y_9675)) - 30.0) * s2_9640))); double y12_9678 = Jmin((H7_9639 - 1.0), std::ceil((((num(high4_9642) - num(y_9675)) + 30.0) * s2_9640)));
{ double Y_9682 = y02_9677;
for (; (Y_9682 <= y12_9678); (Y_9682 = (Y_9682 + 1.0))) {
{
double e_9683 = (((num(high4_9642) - (Y_9682 / s2_9640)) - num(y_9675)) * cos13_9672); double m3_9684 = std::fabs(e_9683); double at19_9685 = ({ double t2120 = (Y_9682 * W9_9638); (t2120 + X_9673); });
if (less(Value(m3_9684), element(D11_9664, at19_9685), 0)) {
{
(void)({ const double t2121 = m3_9684; put(D11_9664, Value(at19_9685), Value(t2121)); t2121; });
(void)({ const double t2125 = ({ double t2124 = ({ double t2122 = (K2_9676 * std::tanh((e_9683 / 0.55))); (t2122 * std::exp(((-m3_9684) / G.REACH_603))); }); (t2124 * num(({ const Value t2123[] = {Value(((30.0 - m3_9684) / 12.0))}; call(G.soft_604, undefined, t2123, uint32_t(1)); }))); }); put(best2_9663, Value(at19_9685), Value(t2125)); t2125; });
}
}
}
} }
}
} }
}
} }
{ double n3_9686 = 0.0;
for (; ({ double t2127 = n3_9686; less(Value(t2127), lengthOf(E2_9643, SITE(967)), 0); }); (n3_9686 = (n3_9686 + 1.0))) {
(void)({ const Value t2128 = E2_9643; const Value t2129 = Value(n3_9686); const Value t2130 = element(t2128, t2129); const Value t2131 = add(t2130, element(best2_9663, n3_9686)); put(t2128, t2129, t2131); t2131; });
} }
}
}
return E2_9643;
}
// bodyMesh 19867
Value f199(Value J4_10065, Value face7_10066, Value o_10067) { if (missing(o_10067)) o_10067 = Value(object()); 
Value N8_10068 = ({ const Value t2803 = get(o_10067, NM(126), SITE(1343)); truthy(t2803) ? t2803 : Value(8.0); });
for (Walk t2804(f188(J4_10065, o_10067)); t2804.next();) { Value q2_10069 = t2804.now();
(void)({ Value t2806 = get(q2_10069, NM(268), SITE(1344)); Value t2807 = get(q2_10069, NM(267), SITE(1345)); Value t2808 = (truthy(({ const Value t2805 = get(q2_10069, NM(269), SITE(1346)); truthy(t2805) ? t2805 : get(q2_10069, NM(272), SITE(1347)); })) ? add(N8_10068, Value(4.0)) : N8_10068); f200(t2806, t2807, face7_10066, t2808, Value((truthy(get(q2_10069, NM(269), SITE(1348))) ? 2.0 : 1.0)), undefined); });
}
(void)f208(J4_10065, face7_10066, o_10067);
return undefined;
}
// set8 48007
Value f687(Value x_13515, Value z_13516, double e_13517, Value i_13518, Value was_13506, Value put7_13499, Value what_13500, Box* seed2_13132, Value out10_13498) { 
(void)({ const Value t10221 = was_13506; ({ const Value t10222[] = {x_13515}; invoke(t10221, NM(2), SITE(6251), t10222, uint32_t(1)); }); });
(void)({ const Value t10223[] = {TX(587), x_13515, made(SHAPE(94), {what_13500, z_13516, Value(std::floor((1000000.0 * num(f683(e_13517, i_13518, seed2_13132, out10_13498))))), TX(2)})}; call(put7_13499, undefined, t10223, uint32_t(3)); });
return undefined;
}
// height 48044
Value f738(Value s2_13657, Box* find2_13173, Box* here3_13172, Box* journeys9_13142, Box* JOURNEYS_13136, Box* seed2_13132, Box* N8_13150, Box* chapters_13144, Box* build9_13168) { 
Value c2_13658 = f736(s2_13657, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168);
return element(({ const Value t10425 = c2_13658; ({ const Value t10426[] = {Value((num(s2_13657) - num(get(c2_13658, NM(461), SITE(6417)))))}; invoke(t10425, NM(227), SITE(6418), t10426, uint32_t(1)); }); }), 0.0);
}
Value w738(const Call& c) { (void)c; Box* find2_13173 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13172 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13150 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13144 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13168 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f738(c[0], find2_13173, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168)); }
// seek 48233
Value w772(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_13785 = c[0]; Value from4_13786 = c[1]; 
{ double j_13787 = std::floor((num(from4_13786) / G.J2_1413)); double n3_13788 = 0.0;
for (; (n3_13788 < 60.0); (j_13787 = (j_13787 + 1.0)), (n3_13788 = (n3_13788 + 1.0))) {
for (Walk t10593(f699(Value(j_13787), journeys9_13142, JOURNEYS_13136, seed2_13132)); t10593.next();) { Value c2_13789 = t10593.now();
if ((equal(get(c2_13789, NM(199), SITE(6572)), type_13785) && less(get(c2_13789, NM(461), SITE(6573)), from4_13786, 1))) {
return get(c2_13789, NM(461), SITE(6574));
}
}
} }
return null;
}
// heading 48239
Value w777(const Call& c) { Globals& G = *now_; (void)c;   Box* find2_13173 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13172 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13150 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13144 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13168 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_13798 = c[0]; 
Value c2_13799 = f736(s2_13798, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168); double u_13800 = ({ double t10600 = (num(s2_13798) - num(get(c2_13799, NM(461), SITE(6580)))); (t10600 / num(get(c2_13799, NM(207), SITE(6581)))); });
return ({ const Value t10601[] = {Value(f734(c2_13799, seed2_13132)), Value(f734(f706(c2_13799, journeys9_13142, JOURNEYS_13136, seed2_13132), seed2_13132)), ({ const Value t10602[] = {Value(u_13800)}; call(G.S2_266, undefined, t10602, uint32_t(1)); })}; call(G.mix3_265, undefined, t10601, uint32_t(3)); });
}
// every 48337
Value f786(Value w_13884, Value X_13885, Value kind3_13886) { Globals& G = *now_; 
Value p_13887 = ({ const Value t10656 = w_13884; ({ const Value t10657[] = {X_13885, Value(12.0)}; invoke(t10656, NM(81), SITE(6617), t10657, uint32_t(2)); }); }); double r4_13888 = (1.0 / Jmax(0.00001, std::fabs(num(get(p_13887, NM(722), SITE(6618))))));
{ const Value t10658 = kind3_13886; int t10659 = -1; if (t10659 < 0 && equal(t10658, TX(623))) t10659 = 0; if (t10659 < 0 && equal(t10658, TX(624))) t10659 = 1; if (t10659 < 0 && equal(t10658, TX(625))) t10659 = 2; if (t10659 < 0 && equal(t10658, TX(126))) t10659 = 3; if (t10659 < 0 && equal(t10658, TX(25))) t10659 = 4; if (t10659 < 0 && equal(t10658, TX(452))) t10659 = 5; if (t10659 < 0 && equal(t10658, TX(626))) t10659 = 6; if (t10659 < 0) t10659 = 7; switch (t10659) {
case 0: {
return Value(((r4_13888 < 400.0) ? 50.0 : 100.0));
}
case 1: {
return Value(((r4_13888 < 200.0) ? (50.0 / 3.0) : (100.0 / 3.0)));
}
case 2: {
for (Walk t10660(G.TIGHT_1444); t10660.next();) { const Value t10661 = listOf(t10660.now()); Value a2_13889 = element(t10661, 0.0); Value e_13890 = element(t10661, 1.0);
if (less(Value(r4_13888), a2_13889, 2)) {
return e_13890;
}
}
return Value(50.0);
}
case 3: {
return Value((equal(get(p_13887, NM(670), SITE(6619)), TX(593)) ? 50.0 : ((r4_13888 < 200.0) ? 20.0 : (100.0 / 3.0))));
}
case 4: {
return Value(((r4_13888 < 30.0) ? (10.0 / 3.0) : (((r4_13888 < 100.0) || (std::fabs(num(get(p_13887, NM(648), SITE(6620)))) >= 0.03)) ? 5.0 : 10.0)));
}
case 5: {
return Value(((r4_13888 < 700.0) ? 25.0 : 50.0));
}
case 6: {
return Value(((r4_13888 < 260.0) ? 20.0 : 0.0));
}
case 7: {
return Value(((r4_13888 < 200.0) ? 25.0 : 50.0));
}
} }
return undefined;
}
// apart2 49308
Value f824(Value l_14158) { Globals& G = *now_; 
(void)({ const Value t11065 = l_14158; ({ const Value t11066[] = {Value(function(w825, "", 2, {}, 2))}; invoke(t11065, NM(78), SITE(6904), t11066, uint32_t(1)); }); });
for (Walk t11067(l_14158); t11067.next();) { Value p_14161 = t11067.now();
(void)({ const Value t11068 = get(p_14161, NM(522), SITE(6905)); set(p_14161, NM(553), t11068, SITE(6906)); t11068; });
}
{ double k_14162 = 0.0;
for (; (k_14162 < 3.0); (k_14162 = (k_14162 + 1.0))) {
{ double i_14163 = 0.0;
for (; ({ double t11071 = i_14163; less(Value(t11071), lengthOf(l_14158, SITE(6907)), 0); }); (i_14163 = (i_14163 + 1.0))) {
{ double j_14164 = (i_14163 + 1.0);
for (; (({ double t11073 = j_14164; less(Value(t11073), lengthOf(l_14158, SITE(6908)), 0); }) && ({ double t11075 = ({ Value t11074 = get(element(l_14158, j_14164), NM(481), SITE(6909)); (num(t11074) - num(get(element(l_14158, i_14163), NM(481), SITE(6910)))); }); (t11075 < G.SOON_1551); })); (j_14164 = (j_14164 + 1.0))) {
{
Value p_14165 = element(l_14158, i_14163); Value q2_14166 = element(l_14158, j_14164);
if ((({ Value t11076 = get(p_14165, NM(271), SITE(6911)); !equal(t11076, get(q2_14166, NM(271), SITE(6912))); }) || ({ double t11077 = std::floor(num(get(p_14165, NM(532), SITE(6913)))); (t11077 == std::floor(num(get(q2_14166, NM(532), SITE(6914))))); }))) {
continue;
}
double e_14167 = ({ Value t11078 = get(q2_14166, NM(553), SITE(6915)); (num(t11078) - num(get(p_14165, NM(553), SITE(6916)))); }); double g_14168 = ((std::fabs(e_14167) > 0.000001) ? Jsign(e_14167) : (({ Value t11079 = get(p_14165, NM(532), SITE(6917)); less(t11079, get(q2_14166, NM(532), SITE(6918)), 0); }) ? 1.0 : (-1.0))); double d_14169 = (({ Value t11080 = get(q2_14166, NM(522), SITE(6919)); (num(t11080) - num(get(p_14165, NM(522), SITE(6920)))); }) * g_14168); double need3_14170 = ({ double t11084 = G.ROOM3_1550; (t11084 * num(({ const Value t11081[] = {Value(({ double t11083 = G.SOON_1551; (t11083 - std::fabs(({ Value t11082 = get(q2_14166, NM(481), SITE(6921)); (num(t11082) - num(get(p_14165, NM(481), SITE(6922)))); }))); })), Value(0.0), Value((G.SOON_1551 - 0.6))}; call(G.ease_267, undefined, t11081, uint32_t(3)); }))); });
if ((d_14169 >= need3_14170)) {
continue;
}
double m3_14171 = ((need3_14170 - d_14169) * g_14168); double a2_14172 = (({ Value t11086 = get(p_14165, NM(784), SITE(6924)); equal(t11086, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t11085 = get(q2_14166, NM(784), SITE(6923)); equal(t11085, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t11087 = p_14165; const Value t11089 = get(t11087, NM(522), SITE(6925)); const double t11090 = (num(t11089) - (m3_14171 * a2_14172)); set(t11087, NM(522), Value(t11090), SITE(6926)); t11090; });
(void)({ const Value t11091 = p_14165; const Value t11093 = get(t11091, NM(171), SITE(6927)); const double t11094 = (num(t11093) - ((num(get(p_14165, NM(271), SITE(6928))) * m3_14171) * a2_14172)); set(t11091, NM(171), Value(t11094), SITE(6929)); t11094; });
(void)({ const Value t11095 = q2_14166; const Value t11097 = get(t11095, NM(522), SITE(6930)); const Value t11098 = add(t11097, Value((m3_14171 * (1.0 - a2_14172)))); set(t11095, NM(522), t11098, SITE(6931)); t11098; });
(void)({ const Value t11099 = q2_14166; const Value t11101 = get(t11099, NM(171), SITE(6932)); const Value t11102 = add(t11101, Value(((num(get(q2_14166, NM(271), SITE(6933))) * m3_14171) * (1.0 - a2_14172)))); set(t11099, NM(171), t11102, SITE(6934)); t11102; });
}
} }
} }
} }
return l_14158;
}
// function 49381
Value w838(const Call& c) { (void)c;   const double X_14236 = num(c.fn->held_()[0]);  Value q2_14246 = c[0]; 
return Value((std::fabs((num(get(q2_14246, NM(103), SITE(7001))) - X_14236)) < 200.0));
}
// disc2 50435
Value f875(Value R6_14568, Value col_14569, Value c2_14551, Value x_14554, Value r4_14555) { Globals& G = *now_; 
(void)({ const Value t11756 = col_14569; set(c2_14551, NM(27), t11756, SITE(7461)); t11756; });
(void)({ const Value t11757 = c2_14551; invoke(t11757, NM(119), SITE(7462), nullptr, uint32_t(0)); });
(void)({ const Value t11758 = c2_14551; ({ const Value t11759[] = {x_14554, r4_14555, R6_14568, Value(0.0), Value(G.TAU13_1622)}; invoke(t11758, NM(275), SITE(7463), t11759, uint32_t(5)); }); });
(void)({ const Value t11760 = c2_14551; invoke(t11760, NM(204), SITE(7464), nullptr, uint32_t(0)); });
return undefined;
}
// cone 57989
Value w996(const Call& c) { (void)c;   const Value area6_15491 = c.fn->held_()[0]; const Value x_15496 = c.fn->held_()[1]; const Value y_15497 = c.fn->held_()[2]; const Value tint4_15488 = c.fn->held_()[3]; const Value disc2_15492 = c.fn->held_()[4]; const Value o_15494 = c.fn->held_()[5];   
(void)({ const Value t14122[] = {listed({listed({Value((num(x_15496) - 0.03)), add(y_15497, Value(0.06))}), listed({add(x_15496, Value(0.045)), add(y_15497, Value(0.06))}), listed({add(x_15496, Value(0.008)), Value((num(y_15497) - 0.08))})}), ({ const Value t14123[] = {TX(811)}; call(tint4_15488, undefined, t14123, uint32_t(1)); })}; call(area6_15491, undefined, t14122, uint32_t(2)); });
(void)({ const Value t14124[] = {add(x_15496, Value(0.008)), add(y_15497, Value(0.1)), Value(0.055), ({ const Value t14125[] = {({ const Value t14126 = get(o_15494, NM(792), SITE(9215)); truthy(t14126) ? t14126 : TX(812); })}; call(tint4_15488, undefined, t14125, uint32_t(1)); })}; call(disc2_15492, undefined, t14124, uint32_t(4)); });
return undefined;
}
// flowers 58126
Value w1034(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value disc2_15492 = c.fn->held_()[3]; const Value line10_15489 = c.fn->held_()[4]; const Value c2_15485 = c.fn->held_()[5]; const Value w_15486 = c.fn->held_()[6];   
(void)({ Value t14274 = listed({listed({x_15496, Value((num(y_15497) - 0.12))}), listed({add(x_15496, Value(0.04)), add(y_15497, Value(0.12))})}); f984(t14274, 0.03, ({ const Value t14273[] = {TX(847)}; call(tint4_15488, undefined, t14273, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
for (Walk t14275(listed({listed({Value(0.0), Value(0.16), TX(848)}), listed({Value(0.07), Value(0.2), TX(849)}), listed({Value(0.12), Value(0.13), TX(848)}), listed({Value(0.05), Value(0.12), TX(850)})})); t14275.next();) { const Value t14276 = listOf(t14275.now()); Value a2_15542 = element(t14276, 0.0); Value b_15543 = element(t14276, 1.0); Value q2_15544 = element(t14276, 2.0);
(void)({ const Value t14277[] = {add(x_15496, a2_15542), add(y_15497, b_15543), Value(0.05), ({ const Value t14278[] = {q2_15544}; call(tint4_15488, undefined, t14278, uint32_t(1)); }), Value(false)}; call(disc2_15492, undefined, t14277, uint32_t(5)); });
}
return undefined;
}
// toe 58888
Value f1094(Value l_15789, Value q2_15583, Box* c2_15577, Value suit2_15597, Value L42_15606, bool close3_15594, double down5_15623, Value o_15582, Value base11_15600) { Globals& G = *now_; 
const Value t15247 = listOf(element(get(l_15789, NM(124), SITE(9699)), 4.0)); Value fx2_15790 = element(t15247, 0.0); Value fy2_15791 = element(t15247, 1.0); Value w_15792 = element(get(l_15789, NM(4), SITE(9700)), 4.0);
if (truthy(get(q2_15583, NM(1006), SITE(9701)))) {
{
(void)({ const Value t15248 = c2_15577->v; invoke(t15248, NM(119), SITE(9702), nullptr, uint32_t(0)); });
(void)({ const Value t15249 = c2_15577->v; ({ const Value t15250[] = {add(fx2_15790, Value(0.022)), add(fy2_15791, Value(0.004)), Value((num(w_15792) * 1.5)), Value((num(w_15792) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU17_1908)}; invoke(t15249, NM(324), SITE(9703), t15250, uint32_t(7)); }); });
(void)({ Value t15253 = c2_15577->v; ({ const Value t15252 = (truthy(suit2_15597) ? get(suit2_15597, NM(408), SITE(9704)) : (truthy(get(l_15789, NM(57), SITE(9705))) ? ({ const Value t15251[] = {L42_15606, TX(914), Value(0.34)}; call(G.blend3_1923, undefined, t15251, uint32_t(3)); }) : L42_15606)); set(t15253, NM(27), t15252, SITE(9706)); t15252; }); });
(void)({ const Value t15254 = c2_15577->v; invoke(t15254, NM(204), SITE(9707), nullptr, uint32_t(0)); });
if (((close3_15594 && !truthy(get(l_15789, NM(57), SITE(9708)))) && !truthy(suit2_15597))) {
{
(void)({ const Value t15255 = c2_15577->v; invoke(t15255, NM(119), SITE(9709), nullptr, uint32_t(0)); });
for (Walk t15256(listed({Value(0.0), Value(0.032)})); t15256.next();) { Value d_15794 = t15256.now();
{
(void)({ const Value t15257 = c2_15577->v; ({ const Value t15258[] = {add(add(fx2_15790, d_15794), Value(0.012)), add(fy2_15791, Value(0.012))}; invoke(t15257, NM(326), SITE(9710), t15258, uint32_t(2)); }); });
(void)({ const Value t15259 = c2_15577->v; ({ const Value t15260[] = {add(add(fx2_15790, d_15794), Value(0.022)), Value((num(fy2_15791) - 0.016))}; invoke(t15259, NM(276), SITE(9711), t15260, uint32_t(2)); }); });
}
}
(void)({ const Value t15261 = TX(943); set(c2_15577->v, NM(289), t15261, SITE(9712)); t15261; });
(void)({ const double t15262 = 0.008; set(c2_15577->v, NM(290), Value(t15262), SITE(9713)); t15262; });
(void)({ const Value t15263 = c2_15577->v; invoke(t15263, NM(291), SITE(9714), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_15793 = (less(fy2_15791, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t15264 = c2_15577->v; invoke(t15264, NM(35), SITE(9715), nullptr, uint32_t(0)); });
(void)({ const Value t15265 = c2_15577->v; ({ const Value t15266[] = {fx2_15790, fy2_15791}; invoke(t15265, NM(187), SITE(9716), t15266, uint32_t(2)); }); });
(void)({ const Value t15267 = c2_15577->v; ({ const Value t15268[] = {Value((truthy(down5_15623) ? (-1.2) : up6_15793))}; invoke(t15267, NM(279), SITE(9717), t15268, uint32_t(1)); }); });
(void)({ const Value t15269 = c2_15577->v; invoke(t15269, NM(119), SITE(9718), nullptr, uint32_t(0)); });
(void)({ const Value t15270 = c2_15577->v; ({ const Value t15271[] = {Value(((-num(w_15792)) * 0.85)), Value(0.035)}; invoke(t15270, NM(326), SITE(9719), t15271, uint32_t(2)); }); });
(void)({ const Value t15272 = c2_15577->v; ({ const Value t15273[] = {Value((num(w_15792) * 0.8)), Value(0.035)}; invoke(t15272, NM(276), SITE(9720), t15273, uint32_t(2)); }); });
(void)({ const Value t15274 = c2_15577->v; ({ const Value t15275[] = {Value((num(w_15792) * 1.55)), Value((-0.02))}; invoke(t15274, NM(276), SITE(9721), t15275, uint32_t(2)); }); });
(void)({ const Value t15276 = c2_15577->v; ({ const Value t15277[] = {Value(((-num(w_15792)) * 1.05)), Value((-0.02))}; invoke(t15276, NM(276), SITE(9722), t15277, uint32_t(2)); }); });
(void)({ const Value t15278 = c2_15577->v; invoke(t15278, NM(277), SITE(9723), nullptr, uint32_t(0)); });
(void)({ Value t15284 = c2_15577->v; ({ const Value t15283 = (truthy(suit2_15597) ? get(suit2_15597, NM(408), SITE(9724)) : (truthy(({ const Value t15282 = get(o_15582, NM(168), SITE(9727)); !truthy(t15282) ? t15282 : get(q2_15583, NM(1029), SITE(9728)); })) ? ({ const Value t15279 = o_15582; ({ const Value t15280[] = {get(q2_15583, NM(1029), SITE(9725))}; invoke(t15279, NM(168), SITE(9726), t15280, uint32_t(1)); }); }) : ({ const Value t15281[] = {base11_15600, TX(944), Value(0.75)}; call(G.blend3_1923, undefined, t15281, uint32_t(3)); }))); set(t15284, NM(27), t15283, SITE(9729)); t15283; }); });
if (truthy(get(l_15789, NM(57), SITE(9730)))) {
(void)({ Value t15287 = c2_15577->v; ({ const Value t15286 = ({ const Value t15285[] = {get(c2_15577->v, NM(27), SITE(9731)), TX(914), Value(0.3)}; call(G.blend3_1923, undefined, t15285, uint32_t(3)); }); set(t15287, NM(27), t15286, SITE(9732)); t15286; }); });
}
(void)({ const Value t15288 = c2_15577->v; invoke(t15288, NM(204), SITE(9733), nullptr, uint32_t(0)); });
(void)({ const Value t15289 = c2_15577->v; invoke(t15289, NM(40), SITE(9734), nullptr, uint32_t(0)); });
return undefined;
}
Value w1094(const Call& c) { (void)c; const Value q2_15583 = c.fn->held_()[0]; Box* c2_15577 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_15597 = c.fn->held_()[2]; const Value L42_15606 = c.fn->held_()[3]; const bool close3_15594 = truthy(c.fn->held_()[4]); const double down5_15623 = num(c.fn->held_()[5]); const Value o_15582 = c.fn->held_()[6]; const Value base11_15600 = c.fn->held_()[7]; return Value(f1094(c[0], q2_15583, c2_15577, suit2_15597, L42_15606, close3_15594, down5_15623, o_15582, base11_15600)); }
// function 60238
Value w1134(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_16124 = c.fn->held_()[0];  Value h4_16133 = c[0]; 
return ({ const Value t16848[] = {base11_16124, h4_16133, Value(0.75)}; call(G.blend3_1923, undefined, t16848, uint32_t(3)); });
}
// function 60485
Value w1149(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_16152 = c.fn->held_()[0]; Box* A3_16182 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_16154 = c.fn->held_()[2]; Box* c2_16147 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine2_16160 = c.fn->held_()[4]; const Value base11_16157 = c.fn->held_()[5]; const Value m0_16150 = c.fn->held_()[6]; const Value skin4_16165 = c.fn->held_()[7]; const Value near14_16159 = c.fn->held_()[8];   
if (truthy(get(q2_16152, NM(1017), SITE(10847)))) {
{
(void)({ Value t17153 = c2_16147->v; ({ const double t17152 = ({ Value t17151 = A3_16182->v; (num(t17151) * num(get(K2_16154, NM(452), SITE(10848)))); }); set(t17153, NM(30), Value(t17152), SITE(10849)); t17152; }); });
(void)({ Value t17155 = c2_16147->v; ({ const Value t17154 = get(K2_16154, NM(49), SITE(10850)); set(t17155, NM(289), t17154, SITE(10851)); t17154; }); });
(void)({ Value t17157 = c2_16147->v; ({ const double t17156 = (num(get(K2_16154, NM(1058), SITE(10852))) * 2.0); set(t17157, NM(290), Value(t17156), SITE(10853)); t17156; }); });
if (truthy(fine2_16160)) {
{
(void)({ const Value t17158 = c2_16147->v; ({ const Value t17159[] = {get(q2_16152, NM(329), SITE(10854))}; invoke(t17158, NM(291), SITE(10855), t17159, uint32_t(1)); }); });
(void)({ const Value t17160 = c2_16147->v; ({ const Value t17161[] = {get(q2_16152, NM(552), SITE(10856))}; invoke(t17160, NM(291), SITE(10857), t17161, uint32_t(1)); }); });
}
}
(void)({ Value t17163 = c2_16147->v; ({ const Value t17162 = A3_16182->v; set(t17163, NM(30), t17162, SITE(10858)); t17162; }); });
(void)({ const Value t17164 = base11_16157; set(c2_16147->v, NM(27), t17164, SITE(10859)); t17164; });
(void)({ const Value t17165 = c2_16147->v; ({ const Value t17166[] = {get(q2_16152, NM(552), SITE(10860))}; invoke(t17165, NM(204), SITE(10861), t17166, uint32_t(1)); }); });
(void)({ Value t17169 = c2_16147->v; ({ const Value t17168 = ({ const Value t17167[] = {base11_16157, TX(1038), Value(0.2)}; call(G.blend3_1923, undefined, t17167, uint32_t(3)); }); set(t17169, NM(27), t17168, SITE(10862)); t17168; }); });
(void)({ const Value t17170 = c2_16147->v; ({ const Value t17171[] = {get(q2_16152, NM(329), SITE(10863))}; invoke(t17170, NM(204), SITE(10864), t17171, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine2_16160)) {
{
(void)({ Value t17174 = c2_16147->v; ({ const double t17173 = ({ Value t17172 = A3_16182->v; (num(t17172) * num(get(K2_16154, NM(452), SITE(10865)))); }); set(t17174, NM(30), Value(t17173), SITE(10866)); t17173; }); });
(void)({ Value t17176 = c2_16147->v; ({ const Value t17175 = get(K2_16154, NM(49), SITE(10867)); set(t17176, NM(289), t17175, SITE(10868)); t17175; }); });
(void)({ Value t17178 = c2_16147->v; ({ const double t17177 = (num(get(K2_16154, NM(1058), SITE(10869))) * 2.0); set(t17178, NM(290), Value(t17177), SITE(10870)); t17177; }); });
(void)({ const Value t17179 = c2_16147->v; ({ const Value t17180[] = {get(q2_16152, NM(552), SITE(10871))}; invoke(t17179, NM(291), SITE(10872), t17180, uint32_t(1)); }); });
(void)({ Value t17182 = c2_16147->v; ({ const Value t17181 = A3_16182->v; set(t17182, NM(30), t17181, SITE(10873)); t17181; }); });
}
}
(void)({ const Value t17183 = base11_16157; set(c2_16147->v, NM(27), t17183, SITE(10874)); t17183; });
(void)({ const Value t17184 = c2_16147->v; ({ const Value t17185[] = {get(q2_16152, NM(552), SITE(10875))}; invoke(t17184, NM(204), SITE(10876), t17185, uint32_t(1)); }); });
}
}
if ((!truthy(fine2_16160) && less(m0_16150, Value(5.0), 1))) {
{
(void)({ const Value t17186 = skin4_16165; set(c2_16147->v, NM(27), t17186, SITE(10877)); t17186; });
(void)({ const Value t17187 = c2_16147->v; ({ const Value t17188[] = {get(q2_16152, NM(514), SITE(10878))}; invoke(t17187, NM(204), SITE(10879), t17188, uint32_t(1)); }); });
}
}
if (truthy(fine2_16160)) {
{
if (!truthy(get(q2_16152, NM(1017), SITE(10880)))) {
{
(void)({ const Value t17189 = c2_16147->v; invoke(t17189, NM(119), SITE(10881), nullptr, uint32_t(0)); });
(void)({ const Value t17190[] = {c2_16147->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace3_1970, undefined, t17190, uint32_t(2)); });
(void)({ const Value t17191 = K2_16154; ({ const Value t17192[] = {({ const Value t17193[] = {base11_16157, TX(1038), Value(0.28)}; call(G.blend3_1923, undefined, t17193, uint32_t(3)); })}; invoke(t17191, NM(204), SITE(10882), t17192, uint32_t(1)); }); });
}
}
(void)({ const Value t17194 = skin4_16165; set(c2_16147->v, NM(27), t17194, SITE(10883)); t17194; });
(void)({ const Value t17195 = c2_16147->v; ({ const Value t17196[] = {get(q2_16152, NM(514), SITE(10884))}; invoke(t17195, NM(204), SITE(10885), t17196, uint32_t(1)); }); });
(void)({ const Value t17197 = c2_16147->v; invoke(t17197, NM(119), SITE(10886), nullptr, uint32_t(0)); });
(void)({ const Value t17198 = c2_16147->v; ({ const Value t17199[] = {Value(0.052), Value(0.124)}; invoke(t17198, NM(326), SITE(10887), t17199, uint32_t(2)); }); });
(void)({ const Value t17200 = c2_16147->v; ({ const Value t17201[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t17200, NM(327), SITE(10888), t17201, uint32_t(4)); }); });
(void)({ const Value t17202 = K2_16154; ({ const Value t17203[] = {({ const Value t17204[] = {base11_16157, TX(903), Value(0.5)}; call(G.blend3_1923, undefined, t17204, uint32_t(3)); }), Value(0.011)}; invoke(t17202, NM(451), SITE(10889), t17203, uint32_t(2)); }); });
}
}
(void)({ Value t17206 = c2_16147->v; ({ const Value t17205 = A3_16182->v; set(t17206, NM(30), t17205, SITE(10890)); t17205; }); });
double ex_16230 = (truthy(get(q2_16152, NM(1017), SITE(10891))) ? (-0.012) : (-0.006)); double ey_16231 = (truthy(get(q2_16152, NM(1017), SITE(10892))) ? 0.082 : 0.078); double er_16232 = (truthy(get(q2_16152, NM(1017), SITE(10893))) ? 0.019 : 0.026);
if (truthy(fine2_16160)) {
{
(void)({ const Value t17207 = c2_16147->v; invoke(t17207, NM(119), SITE(10894), nullptr, uint32_t(0)); });
(void)({ const Value t17208 = c2_16147->v; ({ const Value t17209[] = {Value(ex_16230), Value(ey_16231), Value((er_16232 * 0.82)), Value(er_16232), Value(0.25), Value(0.0), Value(G.TAU18_1960)}; invoke(t17208, NM(324), SITE(10895), t17209, uint32_t(7)); }); });
(void)({ const Value t17210 = K2_16154; ({ const Value t17211[] = {(truthy(get(q2_16152, NM(1017), SITE(10896))) ? ({ const Value t17212[] = {base11_16157, TX(1039), Value(0.3)}; call(G.blend3_1923, undefined, t17212, uint32_t(3)); }) : ({ const Value t17213[] = {skin4_16165, base11_16157, Value(0.25)}; call(G.blend3_1923, undefined, t17213, uint32_t(3)); }))}; invoke(t17210, NM(204), SITE(10897), t17211, uint32_t(1)); }); });
}
}
if (truthy(near14_16159)) {
{
(void)({ const Value t17214 = K2_16154; ({ const Value t17215[] = {TX(1040), get(K2_16154, NM(1058), SITE(10898))}; invoke(t17214, NM(451), SITE(10899), t17215, uint32_t(2)); }); });
(void)({ const Value t17216 = c2_16147->v; invoke(t17216, NM(119), SITE(10900), nullptr, uint32_t(0)); });
(void)({ const Value t17217 = c2_16147->v; ({ const Value t17218[] = {Value((ex_16230 + 0.003)), Value((ey_16231 - 0.002)), Value((er_16232 * 0.42)), Value((er_16232 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU18_1960)}; invoke(t17217, NM(324), SITE(10901), t17218, uint32_t(7)); }); });
(void)({ const Value t17219 = K2_16154; ({ const Value t17220[] = {({ const Value t17221[] = {skin4_16165, TX(1041), Value(0.4)}; call(G.blend3_1923, undefined, t17221, uint32_t(3)); })}; invoke(t17219, NM(204), SITE(10902), t17220, uint32_t(1)); }); });
}
}
return undefined;
}
// ear 60924
Value f1162(double a2_16381, double d_16382, Value K2_16324, Value o_16323, Value c2_16319, Value base11_16327, Value fine2_16329, Value tip2_16339, Value near14_16328) { Globals& G = *now_; 
double L5_16383 = (truthy(({ const Value t17732 = get(K2_16324, NM(1060), SITE(11155)); truthy(t17732) ? t17732 : get(o_16323, NM(1066), SITE(11156)); })) ? 0.13 : 0.185); Value dx_16384 = ({ const Value t17733[] = {Value(a2_16381)}; call(G.cos4_1962, undefined, t17733, uint32_t(1)); }); Value dy_16385 = ({ const Value t17734[] = {Value(a2_16381)}; call(G.sin5_1961, undefined, t17734, uint32_t(1)); }); double nx_16386 = (-num(dy_16385)); Value ny_16387 = dx_16384; double X_16388 = ((-0.012) + d_16382); double Y_16389 = 0.058; double w_16390 = 0.0265; Value g_16392 = Value(function(w1164, "g", 1, {c2_16319}, 2));
(void)({ const Value t17735 = c2_16319; invoke(t17735, NM(119), SITE(11157), nullptr, uint32_t(0)); });
(void)({ const Value t17736[] = {TX(258), f1163(0.0, (-0.45), X_16388, dx_16384, L5_16383, nx_16386, w_16390, Y_16389, dy_16385, ny_16387)}; call(g_16392, undefined, t17736, uint32_t(2)); });
(void)({ const Value t17737[] = {TX(1067), f1163(0.3, (-1.15), X_16388, dx_16384, L5_16383, nx_16386, w_16390, Y_16389, dy_16385, ny_16387), f1163(0.75, (-1.1), X_16388, dx_16384, L5_16383, nx_16386, w_16390, Y_16389, dy_16385, ny_16387), f1163(1.0, (-0.05), X_16388, dx_16384, L5_16383, nx_16386, w_16390, Y_16389, dy_16385, ny_16387)}; call(g_16392, undefined, t17737, uint32_t(4)); });
(void)({ const Value t17738[] = {TX(1067), f1163(0.8, 0.95, X_16388, dx_16384, L5_16383, nx_16386, w_16390, Y_16389, dy_16385, ny_16387), f1163(0.35, 1.1, X_16388, dx_16384, L5_16383, nx_16386, w_16390, Y_16389, dy_16385, ny_16387), f1163(0.0, 0.5, X_16388, dx_16384, L5_16383, nx_16386, w_16390, Y_16389, dy_16385, ny_16387)}; call(g_16392, undefined, t17738, uint32_t(4)); });
(void)({ const Value t17739 = c2_16319; invoke(t17739, NM(277), SITE(11158), nullptr, uint32_t(0)); });
(void)({ const Value t17740 = K2_16324; invoke(t17740, NM(48), SITE(11159), nullptr, uint32_t(0)); });
(void)({ const Value t17741 = K2_16324; ({ const Value t17742[] = {(truthy(d_16382) ? ({ const Value t17743[] = {base11_16327, TX(914), Value(0.26)}; call(G.blend3_1923, undefined, t17743, uint32_t(3)); }) : base11_16327)}; invoke(t17741, NM(204), SITE(11160), t17742, uint32_t(1)); }); });
if (truthy(fine2_16329)) {
{
if (!truthy(get(o_16323, NM(1066), SITE(11161)))) {
{
(void)({ const Value t17744 = c2_16319; invoke(t17744, NM(119), SITE(11162), nullptr, uint32_t(0)); });
(void)({ const Value t17745[] = {TX(258), f1163(0.74, (-0.98), X_16388, dx_16384, L5_16383, nx_16386, w_16390, Y_16389, dy_16385, ny_16387)}; call(g_16392, undefined, t17745, uint32_t(2)); });
(void)({ const Value t17746[] = {TX(1068), f1163(0.92, (-0.62), X_16388, dx_16384, L5_16383, nx_16386, w_16390, Y_16389, dy_16385, ny_16387), f1163(1.0, (-0.05), X_16388, dx_16384, L5_16383, nx_16386, w_16390, Y_16389, dy_16385, ny_16387)}; call(g_16392, undefined, t17746, uint32_t(3)); });
(void)({ const Value t17747[] = {TX(1068), f1163(0.9, 0.5, X_16388, dx_16384, L5_16383, nx_16386, w_16390, Y_16389, dy_16385, ny_16387), f1163(0.74, 0.8, X_16388, dx_16384, L5_16383, nx_16386, w_16390, Y_16389, dy_16385, ny_16387)}; call(g_16392, undefined, t17747, uint32_t(3)); });
(void)({ const Value t17748[] = {TX(1068), f1163(0.82, 0.0, X_16388, dx_16384, L5_16383, nx_16386, w_16390, Y_16389, dy_16385, ny_16387), f1163(0.74, (-0.98), X_16388, dx_16384, L5_16383, nx_16386, w_16390, Y_16389, dy_16385, ny_16387)}; call(g_16392, undefined, t17748, uint32_t(3)); });
(void)({ const Value t17749 = K2_16324; ({ const Value t17750[] = {tip2_16339}; invoke(t17749, NM(204), SITE(11163), t17750, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t17751 = near14_16328; !truthy(t17751) ? t17751 : Value(!truthy(d_16382)); }))) {
{
(void)({ const Value t17752 = c2_16319; invoke(t17752, NM(119), SITE(11164), nullptr, uint32_t(0)); });
(void)({ const Value t17753[] = {TX(258), f1163(0.08, (-0.1), X_16388, dx_16384, L5_16383, nx_16386, w_16390, Y_16389, dy_16385, ny_16387)}; call(g_16392, undefined, t17753, uint32_t(2)); });
(void)({ const Value t17754[] = {TX(1068), f1163(0.45, (-0.85), X_16388, dx_16384, L5_16383, nx_16386, w_16390, Y_16389, dy_16385, ny_16387), f1163(0.8, (-0.1), X_16388, dx_16384, L5_16383, nx_16386, w_16390, Y_16389, dy_16385, ny_16387)}; call(g_16392, undefined, t17754, uint32_t(3)); });
(void)({ const Value t17755[] = {TX(1068), f1163(0.45, 0.35, X_16388, dx_16384, L5_16383, nx_16386, w_16390, Y_16389, dy_16385, ny_16387), f1163(0.08, (-0.1), X_16388, dx_16384, L5_16383, nx_16386, w_16390, Y_16389, dy_16385, ny_16387)}; call(g_16392, undefined, t17755, uint32_t(3)); });
(void)({ const Value t17756 = K2_16324; ({ const Value t17757[] = {({ const Value t17758[] = {base11_16327, TX(1069), Value(0.45)}; call(G.blend3_1923, undefined, t17758, uint32_t(3)); })}; invoke(t17756, NM(204), SITE(11165), t17757, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 62099
Value w1214(const Call& c) { Globals& G = *now_; (void)c;   const double f3_16766 = num(c.fn->held_()[0]);  Value v_16767 = c[0]; 
return Value((num(v_16767) * (0.7 + (0.3 * num(({ const Value t18868[] = {Value(f3_16766), Value(2.0)}; call(G.hash2_2079, undefined, t18868, uint32_t(2)); }))))));
}
// slab4 62802
Value f1247(Value xa_16970, Value xb_16971, Value za_16972, Value zb_16973, Value q2_16974, Value al_16975, Value X0_16939, Value X1_16940, Value c2_16932, Value PX_16937, Value PY_16938, Value world_16933, Value css12_16934) { if (missing(al_16975)) al_16975 = Value(1.0); 
if ((less(xb_16971, X0_16939, 0) || less(xa_16970, X1_16940, 1))) {
return undefined;
}
(void)({ const Value t19234 = c2_16932; invoke(t19234, NM(119), SITE(12206), nullptr, uint32_t(0)); });
(void)({ const Value t19235 = c2_16932; ({ const Value t19236[] = {({ const Value t19237[] = {xa_16970, za_16972}; call(PX_16937, undefined, t19237, uint32_t(2)); }), ({ const Value t19238[] = {({ const Value t19239 = world_16933; ({ const Value t19240[] = {xa_16970}; invoke(t19239, NM(42), SITE(12207), t19240, uint32_t(1)); }); }), za_16972}; call(PY_16938, undefined, t19238, uint32_t(2)); })}; invoke(t19235, NM(326), SITE(12208), t19236, uint32_t(2)); }); });
(void)({ const Value t19241 = c2_16932; ({ const Value t19242[] = {({ const Value t19243[] = {xb_16971, za_16972}; call(PX_16937, undefined, t19243, uint32_t(2)); }), ({ const Value t19244[] = {({ const Value t19245 = world_16933; ({ const Value t19246[] = {xb_16971}; invoke(t19245, NM(42), SITE(12209), t19246, uint32_t(1)); }); }), za_16972}; call(PY_16938, undefined, t19244, uint32_t(2)); })}; invoke(t19241, NM(276), SITE(12210), t19242, uint32_t(2)); }); });
(void)({ const Value t19247 = c2_16932; ({ const Value t19248[] = {({ const Value t19249[] = {xb_16971, zb_16973}; call(PX_16937, undefined, t19249, uint32_t(2)); }), ({ const Value t19250[] = {({ const Value t19251 = world_16933; ({ const Value t19252[] = {xb_16971}; invoke(t19251, NM(42), SITE(12211), t19252, uint32_t(1)); }); }), zb_16973}; call(PY_16938, undefined, t19250, uint32_t(2)); })}; invoke(t19247, NM(276), SITE(12212), t19248, uint32_t(2)); }); });
(void)({ const Value t19253 = c2_16932; ({ const Value t19254[] = {({ const Value t19255[] = {xa_16970, zb_16973}; call(PX_16937, undefined, t19255, uint32_t(2)); }), ({ const Value t19256[] = {({ const Value t19257 = world_16933; ({ const Value t19258[] = {xa_16970}; invoke(t19257, NM(42), SITE(12213), t19258, uint32_t(1)); }); }), zb_16973}; call(PY_16938, undefined, t19256, uint32_t(2)); })}; invoke(t19253, NM(276), SITE(12214), t19254, uint32_t(2)); }); });
(void)({ const Value t19259 = c2_16932; invoke(t19259, NM(277), SITE(12215), nullptr, uint32_t(0)); });
(void)({ const Value t19261 = ({ const Value t19260[] = {q2_16974, al_16975}; call(css12_16934, undefined, t19260, uint32_t(2)); }); set(c2_16932, NM(27), t19261, SITE(12216)); t19261; });
(void)({ const Value t19262 = c2_16932; invoke(t19262, NM(204), SITE(12217), nullptr, uint32_t(0)); });
return undefined;
}
Value w1247(const Call& c) { (void)c; const Value X0_16939 = c.fn->held_()[0]; const Value X1_16940 = c.fn->held_()[1]; const Value c2_16932 = c.fn->held_()[2]; const Value PX_16937 = c.fn->held_()[3]; const Value PY_16938 = c.fn->held_()[4]; const Value world_16933 = c.fn->held_()[5]; const Value css12_16934 = c.fn->held_()[6]; return Value(f1247(c[0], c[1], c[2], c[3], c[4], c[5], X0_16939, X1_16940, c2_16932, PX_16937, PY_16938, world_16933, css12_16934)); }
// function 63669
Value w1308(const Call& c) { (void)c;   const Value P15_17247 = c.fn->held_()[0]; const Value css12_17238 = c.fn->held_()[1]; const Value mixc18_17239 = c.fn->held_()[2]; const Value n3_17249 = c.fn->held_()[3]; const Value c2_17236 = c.fn->held_()[4]; const Value look7_17246 = c.fn->held_()[5]; const Value K2_17234 = c.fn->held_()[6]; const Value box11_17244 = c.fn->held_()[7]; const Value out10_17245 = c.fn->held_()[8];  Value x_17284 = c[0]; Value q2_17285 = c[1]; 
return ({ double t19875 = (num(x_17284) - 1.0); Value t19876 = add(x_17284, Value(1.0)); f1296(24.55, t19875, t19876, Value(function(w1309, "", 1, {x_17284, P15_17247, q2_17285, css12_17238, mixc18_17239, n3_17249, c2_17236, look7_17246, K2_17234}, 2)), box11_17244, out10_17245, c2_17236); });
}
// function 63707
Value w1318(const Call& c) { (void)c;   const Value K2_17234 = c.fn->held_()[0];  Value q2_17305 = c[0]; 
return ({ const Value t19948 = ({ const Value t19945 = ({ const Value t19943 = q2_17305; !truthy(t19943) ? t19943 : Value(less(element(q2_17305, 2.0), Value(4.4), 3)); }); !truthy(t19945) ? t19945 : ({ Value t19944 = get(K2_17234, NM(508), SITE(12685)); element(t19944, element(q2_17305, 0.0)); }); }); !truthy(t19948) ? t19948 : Value(!truthy(({ const Value t19946 = regex(TX(1113), ""); ({ const Value t19947[] = {element(q2_17305, 0.0)}; invoke(t19946, NM(72), SITE(12686), t19947, uint32_t(1)); }); }))); });
}
// function 64538
Value w1413(const Call& c) { (void)c;   const Value S44_17616 = c.fn->held_()[0];  Value b_17619 = c[0]; Value i_17620 = c[1]; 
return ({ const Value t21360 = b_17619; ({ const Value t21361[] = {({ Value t21362 = add(get(S44_17616, NM(7), SITE(13499)), Value(0.8)); add(t21362, Value((num(i_17620) * 0.7))); }), get(S44_17616, NM(522), SITE(13500))}; invoke(t21360, NM(1136), SITE(13501), t21361, uint32_t(2)); }); });
}
// function 64557
Value w1420(const Call& c) { (void)c;   const Value S44_17624 = c.fn->held_()[0];  Value b_17630 = c[0]; 
return ({ const Value t21409 = b_17630; ({ const Value t21410[] = {({ const Value t21411 = S44_17624; ({ const Value t21412[] = {TX(1239), TX(1431), TX(1074)}; invoke(t21411, NM(1137), SITE(13528), t21412, uint32_t(3)); }); }), Value(7.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t21409, NM(1140), SITE(13529), t21410, uint32_t(3)); }); });
}
// function 64801
Value w1452(const Call& c) { (void)c;     Value a2_17700 = c[0]; 
return ({ const Value t21897 = TX(1282); set(a2_17700, NM(84), t21897, SITE(13887)); t21897; });
}
// function 66231
static Sleeper g1645(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18129 = c.fn->held_()[0]; const Value S44_18125 = c.fn->held_()[1]; const Value i_18130 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t25055 = a2_18129; ({ const Value t25056[] = {({ Value t25057 = add(get(S44_18125, NM(7), SITE(16034)), Value(4.0)); add(t25057, Value((num(i_18130) * 0.8))); }), get(G.Z_2173, NM(784), SITE(16035))}; invoke(t25055, NM(1136), SITE(16036), t25056, uint32_t(2)); }); })});
(void)({ const double t25058 = (-1.0); set(a2_18129, NM(370), Value(t25058), SITE(16037)); t25058; });
(void)(co_await Each{({ const Value t25059 = a2_18129; ({ const Value t25060[] = {({ const Value t25061 = S44_18125; ({ const Value t25062[] = {TX(1074), TX(1385), TX(928)}; invoke(t25061, NM(1137), SITE(16038), t25062, uint32_t(3)); }); }), Value(12.0), made(SHAPE(182), {(truthy(({ const Value t25063 = S44_18125; ({ const Value t25064[] = {Value(0.5)}; invoke(t25063, NM(124), SITE(16039), t25064, uint32_t(1)); }); })) ? TX(635) : ({ 0.0; undefined; }))})}; invoke(t25059, NM(1140), SITE(16040), t25060, uint32_t(3)); }); })});
co_return undefined;
}
Value w1645(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1645(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66985
static Sleeper g1740(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on14_18350 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_18348 = c.fn->held_()[1]; const Value b_18349 = c.fn->held_()[2];  
while (truthy(on14_18350->v)) {
{
(void)({ const Value t26536 = l_18348; ({ const Value t26537[] = {Value(function(w1741, "", 2, {b_18349}, 2))}; invoke(t26536, NM(21), SITE(16986), t26537, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1740(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1740(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67180
Value w1756(const Call& c) { (void)c;     Value a2_18415 = c[0]; 
(void)({ const double t26952 = 0.0; set(a2_18415, NM(698), Value(t26952), SITE(17278)); t26952; });
(void)({ const Value t26953 = TX(509); set(a2_18415, NM(361), t26953, SITE(17279)); t26953; });
return undefined;
}
// O2 69098
Value f1837(Value id_18711, double r4_18712, Value o_18713, Value f3_18714, Value P15_18706, Value MO_18707) { 
return ({ const Value t28748[] = {id_18711, Value(r4_18712), ({ Obj* t28749 = object(5); t28749->put(NM(1120), MO_18707); t28749->put(NM(548), Value(1.0)); t28749->put(NM(1135), Value(1.0)); t28749->put(NM(729), Value(true)); copyInto(t28749, o_18713); Value{t28749}; }), f3_18714}; call(P15_18706, undefined, t28748, uint32_t(4)); });
}
// function 69158
Value w1848(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18745 = c[0]; 
return ({ const Value t28930 = a2_18745; ({ const Value t28931[] = {Value(1.0), G.slow3_2185}; invoke(t28930, NM(143), SITE(18543), t28931, uint32_t(2)); }); });
}
// function 69310
static Sleeper g1875(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18800 = c[0]; 
Value r4_18801 = ({ const Value t29295 = S44_18800; ({ const Value t29296[] = {TX(1729), Value((num(element(get(S44_18800, NM(545), SITE(18785)), 0.0)) - 2.0)), get(S44_18800, NM(522), SITE(18786)), made(SHAPE(273), {Value(1.0)})}; invoke(t29295, NM(411), SITE(18787), t29296, uint32_t(4)); }); }); Value a2_18802 = ({ const Value t29297 = S44_18800; ({ const Value t29298[] = {TX(1134), TX(9)}; invoke(t29297, NM(1138), SITE(18788), t29298, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t29299 = S44_18800; ({ const Value t29300[] = {({ const Value t29301 = S44_18800; ({ const Value t29302[] = {r4_18801, Value((num(get(S44_18800, NM(7), SITE(18789))) - 0.6)), Value(1.4)}; invoke(t29301, NM(1184), SITE(18790), t29302, uint32_t(3)); }); }), ({ const Value t29303 = a2_18802; ({ const Value t29304[] = {add(get(S44_18800, NM(7), SITE(18791)), Value(0.4)), get(S44_18800, NM(522), SITE(18792))}; invoke(t29303, NM(1136), SITE(18793), t29304, uint32_t(2)); }); })}; invoke(t29299, NM(292), SITE(18794), t29300, uint32_t(2)); }); })});
(void)({ const double t29305 = (-1.0); set(a2_18802, NM(370), Value(t29305), SITE(18795)); t29305; });
(void)(co_await Each{({ const Value t29306 = a2_18802; ({ const Value t29307[] = {TX(1237), Value(1.6)}; invoke(t29306, NM(1140), SITE(18796), t29307, uint32_t(2)); }); })});
(void)({ const Value t29308 = TX(178); set(a2_18802, NM(84), t29308, SITE(18797)); t29308; });
(void)(co_await Each{({ const Value t29309 = a2_18802; ({ const Value t29310[] = {TX(117), Value(2.4)}; invoke(t29309, NM(1140), SITE(18798), t29310, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29311 = a2_18802; ({ const Value t29312[] = {({ const Value t29313 = S44_18800; ({ const Value t29314[] = {TX(1264), TX(1416), TX(1367)}; invoke(t29313, NM(1137), SITE(18799), t29314, uint32_t(3)); }); }), Value(1.6)}; invoke(t29311, NM(1140), SITE(18800), t29312, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29315 = S44_18800; ({ const Value t29316[] = {({ const Value t29317 = S44_18800; ({ const Value t29318[] = {r4_18801, Value((num(element(get(S44_18800, NM(545), SITE(18801)), 0.0)) - 3.0)), Value(1.4)}; invoke(t29317, NM(1184), SITE(18802), t29318, uint32_t(3)); }); }), ({ const Value t29319 = a2_18802; ({ const Value t29320[] = {Value(1.0), made(SHAPE(278), {Value(true)})}; invoke(t29319, NM(143), SITE(18803), t29320, uint32_t(2)); }); })}; invoke(t29315, NM(292), SITE(18804), t29316, uint32_t(2)); }); })});
(void)({ const bool t29321 = true; set(r4_18801, NM(1144), Value(t29321), SITE(18805)); t29321; });
co_return undefined;
}
Value w1875(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1875(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69430
Value w1895(const Call& c) { (void)c;     Value a2_18858 = c[0]; 
return ({ const Value t29603 = a2_18858; ({ const Value t29604[] = {TX(1238), Value(3.0)}; invoke(t29603, NM(1140), SITE(18995), t29604, uint32_t(2)); }); });
}
// shadow 70809
Value f1932(Value K2_19040, Value x_19041, Value y_19042, double w_19043) { Globals& G = *now_; 
if ((less(get(get(K2_19040, NM(207), SITE(19267)), NM(501), SITE(19268)), Value(0.05), 1) && !truthy(get(K2_19040, NM(1092), SITE(19269))))) {
(void)({ Value t29988 = get(K2_19040, NM(186), SITE(19270)); Value t29989 = ({ const Value t29987[] = {Value(1.1), Value((w_19043 * 0.09))}; call(G.max9_2211, undefined, t29987, uint32_t(2)); }); Value t29990 = Value(function(w1933, "", 1, {K2_19040}, 2)); f853(t29988, x_19041, y_19042, w_19043, t29989, t29990, (0.28 * num(get(get(K2_19040, NM(207), SITE(19271)), NM(501), SITE(19272))))); });
}
return undefined;
}
// paintMarks 72272
Value f1957(Value where_19220, Value q2_19123, bool big4_19128, Value name_19118, Value c2_19117, Value C7_19126) { 
if ((!truthy(get(q2_19123, NM(1224), SITE(19768))) || ((!big4_19128 && !equal(name_19118, TX(1794))) && !equal(name_19118, TX(1793))))) {
return undefined;
}
(void)({ const Value t30490 = c2_19117; invoke(t30490, NM(35), SITE(19769), nullptr, uint32_t(0)); });
(void)({ const Value t30491 = c2_19117; ({ const Value t30492[] = {(equal(where_19220, TX(74)) ? get(q2_19123, NM(129), SITE(19770)) : get(q2_19123, NM(140), SITE(19771)))}; invoke(t30491, NM(121), SITE(19772), t30492, uint32_t(1)); }); });
for (Walk t30493(get(q2_19123, NM(1224), SITE(19773))); t30493.next();) { const Value t30494 = listOf(t30493.now()); Value W9_19221 = element(t30494, 0.0); Value how_19222 = element(t30494, 1.0); Value p_19223 = element(t30494, 2.0); Value col_19224 = element(t30494, 3.0); Value T6_19225 = element(t30494, 4.0);
if (equal(W9_19221, where_19220)) {
{
if (equal(how_19222, TX(250))) {
{
(void)({ const Value t30495 = element(C7_19126, col_19224); set(c2_19117, NM(27), t30495, SITE(19774)); t30495; });
(void)({ const Value t30496 = c2_19117; ({ const Value t30497[] = {p_19223}; invoke(t30496, NM(204), SITE(19775), t30497, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t30498 = element(C7_19126, col_19224); set(c2_19117, NM(289), t30498, SITE(19776)); t30498; });
(void)({ const Value t30499 = T6_19225; set(c2_19117, NM(290), t30499, SITE(19777)); t30499; });
(void)({ const Value t30500 = c2_19117; ({ const Value t30501[] = {p_19223}; invoke(t30500, NM(291), SITE(19778), t30501, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t30502 = c2_19117; invoke(t30502, NM(40), SITE(19779), nullptr, uint32_t(0)); });
return undefined;
}
// tint3 73705
Value w1988(const Call& c) { Globals& G = *now_; (void)c;     Value a2_19662 = c[0]; Value b_19663 = c[1]; Value u_19664 = c[2]; Value dst_19665 = c[3]; Value lut_19666 = c[4]; const Value t31380 = c[5]; needObject(t31380); Value lx2_19667 = get(t31380, NM(1249), SITE(20261)); Value ly2_19668 = get(t31380, NM(1250), SITE(20262)); Value lz_19669 = get(t31380, NM(1251), SITE(20263)); Value t31381 = get(t31380, NM(459), SITE(20264)); if (t31381.undef()) t31381 = Value(1.0); Value own9_19670 = t31381; Value t31382 = get(t31380, NM(68), SITE(20265)); if (t31382.undef()) t31382 = Value(0.0); Value rim4_19671 = t31382; Value t31383 = get(t31380, NM(1252), SITE(20266)); if (t31383.undef()) t31383 = Value(0.5); Value amb_19672 = t31383; Value t31384 = get(t31380, NM(881), SITE(20267)); if (t31384.undef()) t31384 = Value(0.5); Value gain2_19673 = t31384; Value t31385 = get(t31380, NM(162), SITE(20268)); if (t31385.undef()) t31385 = Value(1.0); Value thin4_19674 = t31385; Value from4_19675 = c[6]; Value to2_19676 = c[7]; 
double amp_19677 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin4_19674)))); double U2_19678 = (truthy(b_19663) ? double(i32((num(u_19664) * 256.0)) | i32(0.0)) : 0.0); double V5_19679 = (256.0 - U2_19678); double kx2_19680 = ((num(lx2_19667) * num(gain2_19673)) * 2.0); double ky2_19681 = ((num(ly2_19668) * num(gain2_19673)) * 2.0); double kz_19682 = ((num(lz_19669) * num(gain2_19673)) * 2.0); double k0_19683 = (num(amb_19672) * 256.0); Value ko_19684 = own9_19670; Value kr_19685 = rim4_19671;
{ double i_19686 = (num(from4_19675) * 4.0); double e_19687 = (num(to2_19676) * 4.0);
for (; (i_19686 < e_19687); (void)(i_19686 = (i_19686 + 4.0))) {
{
Value A3_19688 = element(a2_19662, i_19686); Value x_19689 = element(a2_19662, (i_19686 + 1.0)); Value y_19690 = element(a2_19662, (i_19686 + 2.0)); Value o_19691 = element(a2_19662, (i_19686 + 3.0));
if (truthy(U2_19678)) {
{
(void)(A3_19688 = Value(double(i32(({ double t31387 = (num(A3_19688) * V5_19679); (t31387 + (num(element(b_19663, i_19686)) * U2_19678)); })) >> (u32(8.0) & 31))));
(void)(x_19689 = Value(double(i32(({ double t31388 = (num(x_19689) * V5_19679); (t31388 + (num(element(b_19663, (i_19686 + 1.0))) * U2_19678)); })) >> (u32(8.0) & 31))));
(void)(y_19690 = Value(double(i32(({ double t31389 = (num(y_19690) * V5_19679); (t31389 + (num(element(b_19663, (i_19686 + 2.0))) * U2_19678)); })) >> (u32(8.0) & 31))));
(void)(o_19691 = Value(double(i32(({ double t31390 = (num(o_19691) * V5_19679); (t31390 + (num(element(b_19663, (i_19686 + 3.0))) * U2_19678)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_19688)) {
{
(void)({ const double t31391 = 0.0; put(dst_19665, Value((i_19686 + 3.0)), Value(t31391)); t31391; });
continue;
}
}
(void)({ double t31399 = (i_19686 + 3.0); ({ const Value t31398 = (less(A3_19688, Value(250.0), 1) ? A3_19688 : ({ Value t31397 = A3_19688; add(t31397, Value(({ double t31396 = (num(({ Value t31393 = G.GRAIN_271; element(t31393, double(i32(({ double t31392 = (double(i32(i_19686) >> (u32(2.0) & 31)) * 5.0); (t31392 + (double(i32(i_19686) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t31396 * num((less(({ Value t31395 = A3_19688; add(t31395, A3_19688); }), Value(amp_19677), 0) ? ({ Value t31394 = A3_19688; add(t31394, A3_19688); }) : Value(amp_19677)))); }))); })); put(dst_19665, Value(t31399), t31398); t31398; }); });
(void)(x_19689 = Value((num(x_19689) - 128.0)));
(void)(y_19690 = Value((num(y_19690) - 128.0)));
Value n3_19692 = ({ Value t31401 = G.NZ_2303; element(t31401, ({ double t31400 = (num((less(y_19690, Value(0.0), 0) ? Value((-num(y_19690))) : y_19690)) * 129.0); add(Value(t31400), (less(x_19689, Value(0.0), 0) ? Value((-num(x_19689))) : x_19689)); })); });
double v_19693 = double(i32(({ double t31405 = ({ double t31404 = ({ double t31403 = ({ double t31402 = (k0_19683 + (num(x_19689) * kx2_19680)); (t31402 + (num(y_19690) * ky2_19681)); }); (t31403 + (num(n3_19692) * kz_19682)); }); (t31404 - (num(o_19691) * num(ko_19684))); }); (t31405 + ((255.0 - num(A3_19688)) * num(kr_19685))); })) | i32(0.0));
(void)(v_19693 = ((v_19693 < 0.0) ? 0.0 : ((v_19693 > 255.0) ? 255.0 : v_19693)));
(void)(v_19693 = (v_19693 * 3.0));
(void)({ double t31407 = i_19686; ({ const Value t31406 = element(lut_19666, v_19693); put(dst_19665, Value(t31407), t31406); t31406; }); });
(void)({ double t31409 = (i_19686 + 1.0); ({ const Value t31408 = element(lut_19666, (v_19693 + 1.0)); put(dst_19665, Value(t31409), t31408); t31408; }); });
(void)({ double t31411 = (i_19686 + 2.0); ({ const Value t31410 = element(lut_19666, (v_19693 + 2.0)); put(dst_19665, Value(t31411), t31410); t31410; }); });
}
} }
return undefined;
}
// heaven 74715
Value f2001(Value K2_19992) { Globals& G = *now_; 
const Value t32072 = K2_19992; needObject(t32072); Value c2_19993 = get(t32072, NM(186), SITE(20574)); Value L5_19994 = get(t32072, NM(207), SITE(20575)); Value box11_19995 = get(t32072, NM(488), SITE(20576)); Value right2_19996 = get(t32072, NM(526), SITE(20577)); Value w_19997 = get(t32072, NM(4), SITE(20578)); Value yh_19998 = get(t32072, NM(867), SITE(20579)); Value f3_19999 = get(t32072, NM(116), SITE(20580)); Value dz_20000 = get(t32072, NM(517), SITE(20581)); Value s2_20001 = get(t32072, NM(103), SITE(20582)); Value st6_20002 = get(t32072, NM(268), SITE(20583)); Value time_20003 = get(t32072, NM(507), SITE(20584)); Value here3_20004 = get(t32072, NM(504), SITE(20585)); Value world_20005 = get(t32072, NM(515), SITE(20586)); Value carX_20006 = get(t32072, NM(1292), SITE(20587)); Value H7_20007 = ({ const Value t32073[] = {world_20005}; call(G.heavenOf_2357, undefined, t32073, uint32_t(1)); });
(void)({ const Value t32075 = K2_19992; Value t32074 = get(t32075, NM(545), SITE(20588)); if (t32074.none()) { t32074 = Value((num(({ const Value t32076 = world_20005; ({ const Value t32077[] = {s2_20001}; invoke(t32076, NM(669), SITE(20590), t32077, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t32075, NM(545), t32074, SITE(20589)); } t32074; });
(void)({ const Value t32078 = H7_20007; ({ const Value t32079[] = {K2_19992}; invoke(t32078, NM(1293), SITE(20591), t32079, uint32_t(1)); }); });
(void)({ const Value t32080 = H7_20007; ({ const Value t32081[] = {K2_19992}; invoke(t32080, NM(674), SITE(20592), t32081, uint32_t(1)); }); });
Value a2_20008 = get(get(H7_20007, NM(329), SITE(20593)), NM(60), SITE(20594)); Value cx_20009 = ({ Value t32082 = get(box11_19995, NM(7), SITE(20595)); add(t32082, Value((num(w_19997) / 2.0))); }); double sandy2_20010 = (1.0 - num(({ const Value t32083[] = {({ const Value t32084 = get(here3_20004, NM(564), SITE(20596)); truthy(t32084) ? t32084 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t32083, uint32_t(3)); }))); double clear2_20011 = ((1.0 - num(get(L5_19994, NM(1255), SITE(20597)))) * sandy2_20010); Value rain2_20012 = ({ const Value t32085 = get(here3_20004, NM(542), SITE(20598)); truthy(t32085) ? t32085 : Value(0.0); });
if ((clear2_20011 < 0.02)) {
{
(void)({ const Value t32086 = null; set(H7_20007, NM(1294), t32086, SITE(20599)); t32086; });
(void)({ const Value t32087 = Value(array()); set(H7_20007, NM(1295), t32087, SITE(20600)); t32087; });
(void)({ const Value t32088 = H7_20007; invoke(t32088, NM(1296), SITE(20601), nullptr, uint32_t(0)); });
return get(H7_20007, NM(329), SITE(20602));
}
}
if (less(get(get(H7_20007, NM(329), SITE(20603)), NM(1289), SITE(20604)), Value(0.02), 1)) {
(void)f2019(K2_19992, (num(get(get(H7_20007, NM(329), SITE(20605)), NM(1289), SITE(20606))) * clear2_20011));
}
Value stay_20013 = get(st6_20002, NM(1132), SITE(20607)); Value S03_20014 = (truthy(stay_20013) ? get(stay_20013, NM(103), SITE(20608)) : s2_20001); Value da_20015 = (truthy(stay_20013) ? get(stay_20013, NM(1297), SITE(20609)) : Value(0.0)); Value STILL2_20016 = made(SHAPE(383), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)}); bool begun_20017 = (!!truthy(stay_20013) && !truthy(get(get(stay_20013, NM(866), SITE(20610)), NM(111), SITE(20611))));

double soon2_20019 = (num(w_19997) * 0.3); double up6_20020 = (((num(yh_19998) - num(get(box11_19995, NM(8), SITE(20612)))) / num(f3_19999)) * 1.16); double tall2_20022 = ({ const double t32092 = (({ double t32091 = f2003(up6_20020); less(Value(t32091), ({ const Value t32090 = get(H7_20007, NM(226), SITE(20614)); !t32090.none() ? t32090 : Value((-1.0)); }), 1); }) ? f2003(up6_20020) : ({ Value t32089 = get(H7_20007, NM(226), SITE(20613)); Jmin(num(t32089), f2003((up6_20020 * 1.15))); })); set(H7_20007, NM(226), Value(t32092), SITE(20615)); t32092; });
Box* drawn2_20023 = box(Value(0.0));
(void)({ const Value t32093 = Value(array()); set(H7_20007, NM(1295), t32093, SITE(20616)); t32093; });
(void)({ const Value t32094 = get(H7_20007, NM(1298), SITE(20617)); set(H7_20007, NM(1299), t32094, SITE(20618)); t32094; });
(void)({ const Value t32095 = Value(array()); set(H7_20007, NM(1298), t32095, SITE(20619)); t32095; });
Value calm2_20024 = Value(array());
bool swift_20026 = less(({ const Value t32099 = ({ Value t32097; t32097 = ({ const Value t32098 = get(world_20005, NM(668), SITE(20620)); if (t32098.none()) goto L32096; get(t32098, NM(1300), SITE(20621)); }); L32096: t32097; }); truthy(t32099) ? t32099 : Value(0.0); }), Value(0.0), 1); double half0_20027 = (truthy(stay_20013) ? ({ double t32100 = (num(w_19997) / 2.0); (t32100 - (0.4 * num(f3_19999))); }) : 0.0);



Value near14_20032 = ({ const Value t32103 = ({ const Value t32101 = G.ROWS3_2337; ({ const Value t32102[] = {Value(function(w2011, "", 1, {}, 2))}; invoke(t32101, NM(70), SITE(20622), t32102, uint32_t(1)); }); }); ({ const Value t32104[] = {Value((-1.0))}; invoke(t32103, NM(81), SITE(20623), t32104, uint32_t(1)); }); }); Value front7_20033 = (truthy(stay_20013) ? listed({f2008(near14_20032, 0.0, undefined, stay_20013, swift_20026, a2_20008, H7_20007, f3_19999, dz_20000, st6_20002, S03_20014, w_19997, soon2_20019, carX_20006, box11_19995, right2_19996, begun_20017, STILL2_20016, da_20015, calm2_20024, half0_20027), f2008(near14_20032, 1.0, undefined, stay_20013, swift_20026, a2_20008, H7_20007, f3_19999, dz_20000, st6_20002, S03_20014, w_19997, soon2_20019, carX_20006, box11_19995, right2_19996, begun_20017, STILL2_20016, da_20015, calm2_20024, half0_20027)}) : listed({f2008(near14_20032, 0.0, undefined, stay_20013, swift_20026, a2_20008, H7_20007, f3_19999, dz_20000, st6_20002, S03_20014, w_19997, soon2_20019, carX_20006, box11_19995, right2_19996, begun_20017, STILL2_20016, da_20015, calm2_20024, half0_20027)})); Value ahead__20034 = ({ const Value t32105 = front7_20033; ({ const Value t32106[] = {Value(function(w2012, "", 1, {}, 2))}; invoke(t32105, NM(206), SITE(20624), t32106, uint32_t(1)); }); });
(void)({ const Value t32107 = Value(array()); set(H7_20007, NM(446), t32107, SITE(20625)); t32107; });
(void)f1991(K2_19992, (num(({ const Value t32108[] = {Value(({ double t32110 = (({ Value t32109 = get(a2_20008, NM(1253), SITE(20626)); Jmax(num(t32109), num(get(a2_20008, NM(417), SITE(20627)))); }) * 1.1); (t32110 + (0.35 * num(get(a2_20008, NM(1254), SITE(20628))))); }))}; call(G.clamp4_264, undefined, t32108, uint32_t(1)); })) * clear2_20011), rain2_20012);
Box* SPOT2_20035 = box(STILL2_20016);

for (Walk t32111(G.ROWS3_2337); t32111.next();) { Value r4_20153 = t32111.now();
{ double gen_20154 = 0.0;
for (; ({ double t32114 = gen_20154; (t32114 < (truthy(({ const Value t32113 = stay_20013; !truthy(t32113) ? t32113 : Value(!truthy(get(r4_20153, NM(775), SITE(20629)))); })) ? 2.0 : 1.0)); }); (gen_20154 = (gen_20154 + 1.0))) {
{
if (truthy(get(r4_20153, NM(1301), SITE(20630)))) {
{
bool cb_20169 = equal(get(r4_20153, NM(83), SITE(20631)), TX(1799)); Value S44_20170 = (equal(r4_20153, near14_20032) ? element(front7_20033, gen_20154) : f2008(r4_20153, gen_20154, ahead__20034, stay_20013, swift_20026, a2_20008, H7_20007, f3_19999, dz_20000, st6_20002, S03_20014, w_19997, soon2_20019, carX_20006, box11_19995, right2_19996, begun_20017, STILL2_20016, da_20015, calm2_20024, half0_20027));
(void)(SPOT2_20035->v = made(SHAPE(384), {get(S44_20170, NM(124), SITE(20632)), get(S44_20170, NM(604), SITE(20633))}));
for (Walk t32115(get(S44_20170, NM(117), SITE(20644))); t32115.next();) { const Value t32116 = t32115.now(); needObject(t32116); Value g_20171 = get(t32116, NM(780), SITE(20634)); Value id_20172 = get(t32116, NM(80), SITE(20635)); Value I2_20173 = get(t32116, NM(1302), SITE(20636)); Value X_20174 = get(t32116, NM(481), SITE(20637)); Value ww_20175 = get(t32116, NM(1303), SITE(20638)); Value hh_20176 = get(t32116, NM(1304), SITE(20639)); Value m4_20177 = get(t32116, NM(302), SITE(20640)); Value z2_20178 = get(t32116, NM(522), SITE(20641)); Value kin5_20179 = get(t32116, NM(1067), SITE(20642)); Value h4_20180 = get(t32116, NM(140), SITE(20643));
{
double seed2_20181 = double(i32((num(({ const Value t32117[] = {get(H7_20007, NM(516), SITE(20645)), add(Value(3190.0), get(r4_20153, NM(1291), SITE(20646))), I2_20173}; call(G.hash_268, undefined, t32117, uint32_t(3)); })) * 60000.0)) | i32(0.0)); Value alt_20182 = ({ const Value t32118[] = {element(get(r4_20153, NM(1305), SITE(20647)), 0.0), element(get(r4_20153, NM(1305), SITE(20648)), 1.0), ({ const Value t32119[] = {Value(4.0)}; call(h4_20180, undefined, t32119, uint32_t(1)); })}; call(G.mix3_265, undefined, t32118, uint32_t(3)); }); double come_20183 = ({ Value t32120 = get(g_20171, NM(296), SITE(20649)); (num(t32120) * num(get(g_20171, NM(116), SITE(20650)))); }); double on14_20184 = (((come_20183 > 0.0) && !truthy(get(g_20171, NM(1306), SITE(20651)))) ? 1.0 : 0.0);

Value old3_20186 = ({ const Value t32121[] = {Value(6.0)}; call(h4_20180, undefined, t32121, uint32_t(1)); }); double hour_20187 = Jmod((Jmod(num(get(st6_20002, NM(174), SITE(20652))), 24.0) + 24.0), 24.0); Value full_20188 = (cb_20169 ? ({ const Value t32122[] = {({ Value t32128 = ({ const Value t32123[] = {Value(0.05), Value(1.15), ({ const Value t32124[] = {old3_20186, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t32125[] = {Value(hour_20187), Value(13.0), Value(17.0)}; call(G.ease_267, undefined, t32125, uint32_t(3)); })))))}; call(G.ease_267, undefined, t32124, uint32_t(3)); })}; call(G.mix3_265, undefined, t32123, uint32_t(3)); }); add(t32128, Value((0.85 * num(({ const Value t32126[] = {old3_20186, Value((0.97 - (0.3 * num(({ const Value t32127[] = {Value(hour_20187), Value(17.0), Value(20.5)}; call(G.ease_267, undefined, t32127, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_267, undefined, t32126, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t32122, uint32_t(3)); }) : Value(0.0));
Value age2_20189 = (equal(get(g_20171, NM(692), SITE(20655)), Value(1.0)) ? Value((Jmin(num(full_20188), 1.9) * 0.62)) : (equal(get(g_20171, NM(692), SITE(20654)), Value(2.0)) ? Value(Jmin((num(full_20188) * 0.25), 0.28)) : (equal(get(g_20171, NM(692), SITE(20653)), Value(3.0)) ? Value(Jmax(0.86, num(full_20188))) : full_20188)));
(void)({ const Value t32129 = get(kin5_20179, NM(117), SITE(20656)); ({ const Value t32130[] = {Value(function(w2016, "", 2, {z2_20178, f3_19999, dz_20000, id_20172, stay_20013, X_20174, m4_20177, carX_20006, S44_20170, Value(come_20183), H7_20007, Value(on14_20184), Value(swift_20026), r4_20153, Value(seed2_20181), Value(half0_20027), box11_19995, right2_19996, yh_19998, Value(soon2_20019), here3_20004, Value(clear2_20011), L5_19994, K2_19992, cx_20009, rain2_20012, Value(reinterpret_cast<uint64_t>(SPOT2_20035), 0), Value(reinterpret_cast<uint64_t>(drawn2_20023), 0), time_20003, c2_19993}, 2))}; invoke(t32129, NM(21), SITE(20657), t32130, uint32_t(1)); }); });
(void)({ Value t32131 = get(r4_20153, NM(83), SITE(20658)); Value t32132 = get(r4_20153, NM(1307), SITE(20659)); Value t32133 = (cb_20169 ? made(SHAPE(385), {Value(1.0), age2_20189, get(g_20171, NM(692), SITE(20660))}) : Value(object())); Value t32134 = ({ 0.0; undefined; }); f2013(r4_20153, t32131, id_20172, seed2_20181, z2_20178, m4_20177, X_20174, ww_20175, hh_20176, alt_20182, Value(come_20183), t32132, t32133, t32134, ({ 0.0; undefined; }), g_20171, f3_19999, yh_19998, dz_20000, box11_19995, soon2_20019, right2_19996, here3_20004, clear2_20011, L5_19994, H7_20007, K2_19992, cx_20009, stay_20013, rain2_20012, carX_20006, SPOT2_20035, drawn2_20023, time_20003, c2_19993); });
(void)({ const Value t32135 = get(kin5_20179, NM(117), SITE(20661)); ({ const Value t32136[] = {Value(function(w2017, "", 2, {z2_20178, f3_19999, dz_20000, id_20172, stay_20013, X_20174, m4_20177, carX_20006, S44_20170, Value(come_20183), H7_20007, Value(on14_20184), Value(swift_20026), r4_20153, Value(seed2_20181), Value(half0_20027), box11_19995, right2_19996, yh_19998, Value(soon2_20019), here3_20004, Value(clear2_20011), L5_19994, K2_19992, cx_20009, rain2_20012, Value(reinterpret_cast<uint64_t>(SPOT2_20035), 0), Value(reinterpret_cast<uint64_t>(drawn2_20023), 0), time_20003, c2_19993}, 2))}; invoke(t32135, NM(21), SITE(20662), t32136, uint32_t(1)); }); });
double half6_20190 = ((cb_20169 ? (Jmax(num(ww_20175), 25000.0) * 0.62) : (num(ww_20175) * 0.9)) * num(m4_20177));
(void)({ const Value t32137 = calm2_20024; ({ const Value t32138[] = {listed({add(X_20174, Value((cb_20169 ? ({ double t32140 = (num(ww_20175) * num(m4_20177)); (t32140 * num(get(({ Value t32139 = G.BUILD_2338; element(t32139, get(g_20171, NM(692), SITE(20663))); }), NM(58), SITE(20664)))); }) : 0.0))), Value((half6_20190 * (cb_20169 ? 1.25 : 1.5))), z2_20178, Value((come_20183 * (cb_20169 ? 1.0 : 0.55)))})}; invoke(t32137, NM(2), SITE(20665), t32138, uint32_t(1)); }); });
}
}
continue;
}
}
bool plane2_20155 = !!truthy(get(r4_20153, NM(775), SITE(20666))); Value am_20156 = element(a2_20008, get(r4_20153, NM(83), SITE(20667)));
if ((!less(am_20156, Value(0.015), 1) && (plane2_20155 || !({ Value t32142 = ({ Value t32141 = get(H7_20007, NM(779), SITE(20668)); element(t32141, get(r4_20153, NM(1291), SITE(20669))); }); less(t32142, Value((num(get(H7_20007, NM(610), SITE(20670))) - 2.0)), 3); })))) {
continue;
}
Value N8_20157 = (SPOT2_20035->v = f2002(r4_20153, gen_20154, stay_20013, STILL2_20016, da_20015, dz_20000, H7_20007));
if (truthy(({ const double t32144 = gen_20154; !truthy(t32144) ? Value(t32144) : Value((({ Value t32143 = get(N8_20157, NM(124), SITE(20671)); (num(t32143) * num(get(N8_20157, NM(604), SITE(20672)))); }) < (-1100.0))); }))) {
continue;
}
Value z_20158 = (plane2_20155 ? Value((num(get(r4_20153, NM(775), SITE(20673))) / 0.3)) : get(N8_20157, NM(878), SITE(20674))); double m3_20159 = (num(f3_19999) / num(add(z_20158, dz_20000))); Value gap3_20160 = (plane2_20155 ? Value((({ Value t32145 = get(r4_20153, NM(62), SITE(20675)); (num(t32145) * num(get(r4_20153, NM(655), SITE(20676)))); }) * num(z_20158))) : get(r4_20153, NM(359), SITE(20677))); double t1_20161 = (plane2_20155 ? ({ Value t32146 = element(get(r4_20153, NM(174), SITE(20678)), 1.0); Jmax(num(t32146), (equal(get(r4_20153, NM(83), SITE(20679)), TX(1808)) ? 0.0 : tall2_20022)); }) : 0.0); double wide4_20162 = (plane2_20155 ? ((num(get(r4_20153, NM(62), SITE(20680))) * 2.0) * num(f3_19999)) : (num(element(get(r4_20153, NM(4), SITE(20681)), 1.0)) * m3_20159)); double dr_20163 = ({ double t32155 = ({ double t32153 = ({ Value t32149 = ({ Value t32147 = get(H7_20007, NM(1308), SITE(20682)); element(t32147, get(r4_20153, NM(1309), SITE(20683))); }); (num(t32149) * num(({ const Value t32148 = get(r4_20153, NM(765), SITE(20684)); truthy(t32148) ? t32148 : Value(1.0); }))); }); (t32153 + ({ double t32152 = (({ Value t32151 = get(st6_20002, NM(174), SITE(20685)); (num(t32151) * num((truthy(({ const Value t32150 = stay_20013; !truthy(t32150) ? t32150 : Value(!plane2_20155); })) ? Value((num(get(r4_20153, NM(522), SITE(20686))) * 0.12)) : z_20158))); }) * 0.5); (t32152 * (truthy(get(r4_20153, NM(1309), SITE(20687))) ? 1.0 : 0.8)); })); }); (t32155 + (num(gap3_20160) * num(({ const Value t32154[] = {get(H7_20007, NM(516), SITE(20688)), add(Value(3100.0), get(r4_20153, NM(1291), SITE(20689)))}; call(G.hash_268, undefined, t32154, uint32_t(2)); })))); }); double more8_20164 = (1.0 + std::ceil(((((wide4_20162 * 0.5) + soon2_20019) / m3_20159) / num(gap3_20160))));
Value s1_20165 = add(S03_20014, (plane2_20155 ? Value((num(da_20015) * num(add(z_20158, dz_20000)))) : get(N8_20157, NM(171), SITE(20690)))); double i0_20166 = (std::floor((({ Value t32156 = add(s1_20165, Value(dr_20163)); (num(t32156) - ((num(carX_20006) - num(get(box11_19995, NM(7), SITE(20691)))) / m3_20159)); }) / num(gap3_20160))) - more8_20164); double i1_20167 = (std::ceil((num(({ Value t32157 = add(s1_20165, Value(dr_20163)); add(t32157, Value(((num(right2_19996) - num(carX_20006)) / m3_20159))); })) / num(gap3_20160))) + more8_20164); bool seen__20168 = (!truthy(stay_20013) || (less(get(N8_20157, NM(124), SITE(20692)), Value(0.02), 1) && less(get(N8_20157, NM(124), SITE(20693)), Value(0.98), 0)));
{ double i_20204 = i0_20166;
for (; (i_20204 <= i1_20167); (i_20204 = (i_20204 + 1.0))) {
{
double I2_20205 = ({ double t32159 = i_20204; (t32159 + (num(get(N8_20157, NM(126), SITE(20694))) * 7919.0)); }); bool heap5_20207 = (equal(get(r4_20153, NM(83), SITE(20695)), TX(1807)) || equal(get(r4_20153, NM(83), SITE(20696)), TX(1806))); double at19_20208 = ({ double t32162 = (i_20204 * num(gap3_20160)); (t32162 + (plane2_20155 ? 0.0 : ({ double t32161 = ((num(f2018(1.0, H7_20007, r4_20153, I2_20205)) - 0.5) * num(gap3_20160)); (t32161 * num(({ const Value t32160 = get(r4_20153, NM(1310), SITE(20697)); truthy(t32160) ? t32160 : Value(0.85); }))); }))); }); Value thick_20209 = (heap5_20207 ? ({ const Value t32163[] = {Value(0.35), Value(1.2), ({ const Value t32164[] = {({ const Value t32165[] = {get(H7_20007, NM(516), SITE(20698)), Value(3305.0), Value(((at19_20208 / 10500.0) + (num(z_20158) / 6100.0)))}; call(G.noise_269, undefined, t32165, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_267, undefined, t32164, uint32_t(3)); })}; call(G.mix3_265, undefined, t32163, uint32_t(3)); }) : Value(1.0)); double die2_20210 = ({ Value t32167 = f2018(0.0, H7_20007, r4_20153, I2_20205); (num(t32167) / (num(({ const Value t32166 = get(r4_20153, NM(87), SITE(20699)); truthy(t32166) ? t32166 : Value(1.0); })) * num(thick_20209))); });
if ((die2_20210 > 1.0)) {
continue;
}
Value X_20211 = add(carX_20006, Value((((at19_20208 - dr_20163) - num(s1_20165)) * m3_20159))); double id_20212 = ((num(get(r4_20153, NM(1291), SITE(20700))) * 1000000.0) + Jmod((Jmod(I2_20205, 100000.0) + 100000.0), 100000.0)); double seed2_20213 = double(i32((num(({ const Value t32168[] = {get(H7_20007, NM(516), SITE(20701)), add(Value(3190.0), get(r4_20153, NM(1291), SITE(20702))), Value(I2_20205)}; call(G.hash_268, undefined, t32168, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_20155) {
{
Value come2_20220 = ({ const Value t32169[] = {am_20156, Value((die2_20210 * 0.28)), Value(((die2_20210 * 0.28) + 0.42))}; call(G.ease_267, undefined, t32169, uint32_t(3)); });
if (less(come2_20220, Value(0.0), 1)) {
(void)({ Value t32172 = get(r4_20153, NM(83), SITE(20703)); Value t32173 = get(r4_20153, NM(1307), SITE(20704)); f2013(r4_20153, t32172, Value(id_20212), seed2_20213, z_20158, Value(m3_20159), X_20211, Value(0.0), Value(0.0), Value(0.0), come2_20220, t32173, ({ Obj* t32170 = object(6); t32170->put(NM(1246), element(get(r4_20153, NM(174), SITE(20705)), 0.0)); t32170->put(NM(1247), Value(t1_20161)); t32170->put(NM(62), get(r4_20153, NM(62), SITE(20706))); t32170->put(NM(111), ({ const Value t32171 = get(r4_20153, NM(111), SITE(20707)); truthy(t32171) ? t32171 : Value(1.0); })); t32170->put(NM(225), Value(0.2)); copyInto(t32170, get(r4_20153, NM(124), SITE(20708))); Value{t32170}; }), Value(wide4_20162), Value(t1_20161), undefined, f3_19999, yh_19998, dz_20000, box11_19995, soon2_20019, right2_19996, here3_20004, clear2_20011, L5_19994, H7_20007, K2_19992, cx_20009, stay_20013, rain2_20012, carX_20006, SPOT2_20035, drawn2_20023, time_20003, c2_19993); });
}
continue;
}
}
Value u_20214 = f2018(2.0, H7_20007, r4_20153, I2_20205); Value ww_20215 = (heap5_20207 ? Value(({ Value t32175 = element(get(r4_20153, NM(4), SITE(20709)), 0.0); (num(t32175) / (1.0 - (num(u_20214) * (1.0 - ({ Value t32174 = element(get(r4_20153, NM(4), SITE(20710)), 0.0); (num(t32174) / num(element(get(r4_20153, NM(4), SITE(20711)), 1.0))); }))))); })) : ({ const Value t32176[] = {element(get(r4_20153, NM(4), SITE(20712)), 0.0), element(get(r4_20153, NM(4), SITE(20713)), 1.0), Value(Jpow(num(u_20214), 1.5))}; call(G.mix3_265, undefined, t32176, uint32_t(3)); })); double hh_20216 = ({ Value t32178 = get(r4_20153, NM(140), SITE(20714)); (num(t32178) * num((heap5_20207 ? ({ const Value t32177[] = {Value(0.72), Value(1.22), f2018(3.0, H7_20007, r4_20153, I2_20205)}; call(G.mix3_265, undefined, t32177, uint32_t(3)); }) : Value(1.0)))); }); Value alt_20217 = ({ const Value t32179[] = {element(get(r4_20153, NM(1305), SITE(20715)), 0.0), element(get(r4_20153, NM(1305), SITE(20716)), 1.0), f2018(4.0, H7_20007, r4_20153, I2_20205)}; call(G.mix3_265, undefined, t32179, uint32_t(3)); });
Value come_20218 = ({ const Value t32180 = H7_20007; ({ const Value t32181[] = {Value(id_20212), Value(({ Value t32183 = ({ const Value t32182[] = {Value((((num(am_20156) * 1.12) - die2_20210) / 0.16))}; call(G.clamp4_264, undefined, t32182, uint32_t(1)); }); (num(t32183) * (heap5_20207 ? f2004(X_20211, z_20158, get(r4_20153, NM(83), SITE(20717)), calm2_20024, stay_20013) : 1.0)); })), Value((seen__20168 && ({ double t32184 = (num(X_20211) - ((num(ww_20215) * m3_20159) / 2.0)); f2005(t32184, add(X_20211, Value(((num(ww_20215) * m3_20159) / 2.0))), stay_20013, carX_20006, half0_20027, box11_19995, right2_19996); }))), Value(swift_20026)}; invoke(t32180, NM(589), SITE(20718), t32181, uint32_t(4)); }); });
if (less(come_20218, Value(0.0), 2)) {
continue;
}
(void)({ Value t32186 = get(H7_20007, NM(779), SITE(20720)); Value t32187 = get(r4_20153, NM(1291), SITE(20721)); ({ const Value t32185 = get(H7_20007, NM(610), SITE(20719)); put(t32186, t32187, t32185); t32185; }); });
(void)({ Value t32188 = get(r4_20153, NM(83), SITE(20722)); double t32189 = (truthy(get(r4_20153, NM(226), SITE(20724))) ? (num(get(r4_20153, NM(226), SITE(20723))) / num(ww_20215)) : hh_20216); Value t32190 = get(r4_20153, NM(1307), SITE(20725)); f2013(r4_20153, t32188, Value(id_20212), seed2_20213, z_20158, Value(m3_20159), X_20211, ww_20215, Value(t32189), alt_20217, come_20218, t32190, ((equal(get(r4_20153, NM(83), SITE(20726)), TX(1807)) && less(element(get(r4_20153, NM(4), SITE(20727)), 0.0), Value(4000.0), 1)) ? made(SHAPE(386), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, undefined, f3_19999, yh_19998, dz_20000, box11_19995, soon2_20019, right2_19996, here3_20004, clear2_20011, L5_19994, H7_20007, K2_19992, cx_20009, stay_20013, rain2_20012, carX_20006, SPOT2_20035, drawn2_20023, time_20003, c2_19993); });
}
} }
}
} }
}
(void)({ const double t32191 = 1.0; set(c2_19993, NM(30), Value(t32191), SITE(20728)); t32191; });
(void)({ const Value t32192 = drawn2_20023->v; set(H7_20007, NM(1311), t32192, SITE(20729)); t32192; });
(void)({ const Value t32193 = H7_20007; invoke(t32193, NM(1296), SITE(20730), nullptr, uint32_t(0)); });
return get(H7_20007, NM(329), SITE(20731));
}
// function 80116
Value w2147(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_21066 = c.fn->held_()[0]; const Value world_21071 = c.fn->held_()[1]; const Value open11_21109 = c.fn->held_()[2]; const Value wet7_21083 = c.fn->held_()[3];  Value v_21164 = c[0]; Value i_21165 = c[1]; 
return Value(({ Value t34257 = ({ const Value t34253[] = {Value((num(v_21164) * num(element(listed({Value(1.22), Value(1.18), Value(1.1)}), i_21165)))), (truthy(get(K2_21066, NM(207), SITE(22081))) ? Value((num(element(({ const Value t34254[] = {get(world_21071, NM(104), SITE(22078)), ({ const Value t34255 = world_21071; ({ const Value t34256[] = {get(element(open11_21109, 0.0), NM(60), SITE(22079))}; invoke(t34255, NM(665), SITE(22080), t34256, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t34254, uint32_t(2)); }), i_21165)) * 0.8)) : v_21164), Value((truthy(get(get(element(open11_21109, 0.0), NM(621), SITE(22082)), NM(452), SITE(22083))) ? 0.8 : 0.25))}; call(G.mix__2560, undefined, t34253, uint32_t(3)); }); (num(t34257) * (1.0 - (0.4 * num(wet7_21083)))); }));
}
// lo 83550
Value f2343(double X_22964, Box* land2_22176, double n3_22948, Box* f3_22179, double dx2_22959) { 
return ({ Value t38466 = get(element(get(land2_22176->v, NM(866), SITE(24573)), (n3_22948 + 1.0)), NM(140), SITE(24574)); element(t38466, ({ const Value t38464 = land2_22176->v; ({ const Value t38465[] = {Value((n3_22948 + 1.0)), f3_22179->v, Value(Jround((X_22964 / dx2_22959)))}; invoke(t38464, NM(1502), SITE(24575), t38465, uint32_t(3)); }); })); });
}
// H7 84003
Value f2384(Value X_23281, Box* X0_22294, double dX_22293, double M7_22296, Value P15_22297) { Globals& G = *now_; 
Value u_23282 = ({ const Value t39155[] = {Value(((num(X_23281) - num(X0_22294->v)) / dX_22293)), Value(0.0), Value((M7_22296 - 0.001))}; call(G.clamp4_264, undefined, t39155, uint32_t(3)); }); double i_23283 = double(i32(num(u_23282)) | i32(0.0));
return ({ Value t39158 = element(P15_22297, i_23283); add(t39158, Value(({ double t39157 = ({ Value t39156 = element(P15_22297, (i_23283 + 1.0)); (num(t39156) - num(element(P15_22297, i_23283))); }); (t39157 * (num(u_23282) - i_23283)); }))); });
}
// on14 84480
Value f2429(double X_23606, Value world_22160, bool pole3_23593, Value st6_22161) { 
Value q2_23607 = ({ const Value t39940 = world_22160; ({ const Value t39941[] = {Value(X_23606)}; invoke(t39940, NM(156), SITE(25379), t39941, uint32_t(1)); }); });
return ({ const Value t39945 = ({ const Value t39942 = q2_23607; !truthy(t39942) ? t39942 : Value(equal(get(q2_23607, NM(700), SITE(25380)), Value(pole3_23593))); }); !truthy(t39945) ? t39945 : Value(!truthy(get(({ const Value t39943 = world_22160; ({ const Value t39944[] = {Value(X_23606), get(st6_22161, NM(174), SITE(25381))}; invoke(t39943, NM(81), SITE(25382), t39944, uint32_t(2)); }); }), NM(695), SITE(25383)))); });
}
// r 85081
Value w2453(const Call& c) { Globals& G = *now_; (void)c;   const Value world_22160 = c.fn->held_()[0]; Box* i_23816 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_23836 = c[0]; 
return ({ const Value t40792[] = {get(world_22160, NM(516), SITE(25863)), add(Value(964.0), n3_23836), i_23816->v}; call(G.hash_268, undefined, t40792, uint32_t(3)); });
}
// function 85399
Value w2482(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24059 = c[0]; Value i_24060 = c[1]; 
return ({ const Value t41435 = c2_22158->v; const Value t41436 = element(t41435, (truthy(i_24060) ? TX(257) : TX(258))); ({ const Value t41437[] = {element(p_24059, 0.0), Value(({ Value t41438 = element(p_24059, 1.0); (num(t41438) - num(element(p_24059, 2.0))); }))}; call(t41436, t41435, t41437, uint32_t(2)); }); });
}
// track3 85754
Value f2499(Value q2_24144, Value world_22160, Box* land2_22176, Box* PX_22194, Box* PY_22195, Box* L5_22216, Box* ground8_22252, Box* c2_22158, Box* frost_22249, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Box* yh_22191, Box* H0_22188, Box* snowy7_22248, Box* white2_22210) { Globals& G = *now_; 
double z0_24145 = (num(f2634(get(q2_24144, NM(103), SITE(26343)), world_22160)) - 0.02); Value z1_24146 = add(get(q2_24144, NM(522), SITE(26344)), Value(1.5));
Value col_24148 = ({ const Value t41596[] = {({ const Value t41597 = L5_22216->v; ({ const Value t41598[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t41597, NM(193), SITE(26345), t41598, uint32_t(1)); }); }), ground8_22252->v, Value(0.45)}; call(G.mixc3_2577, undefined, t41596, uint32_t(3)); });
(void)f2501((-1.0), (-0.32), 0.85, c2_22158, z0_24145, z1_24146, frost_22249, col_24148, q2_24144, world_22160, land2_22176, PX_22194, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188, snowy7_22248, white2_22210);
(void)f2501(0.32, 1.0, 0.85, c2_22158, z0_24145, z1_24146, frost_22249, col_24148, q2_24144, world_22160, land2_22176, PX_22194, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188, snowy7_22248, white2_22210);
(void)f2501((-0.32), 0.32, 0.4, c2_22158, z0_24145, z1_24146, frost_22249, col_24148, q2_24144, world_22160, land2_22176, PX_22194, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188, snowy7_22248, white2_22210);
return undefined;
}
// function 86263
Value w2542(const Call& c) { (void)c;     Value a2_24439 = c[0]; Value q2_24440 = c[1]; 
return Value(Jmax(num(a2_24439), num(element(q2_24440, 1.0))));
}
// turn8 82252
Value f2589(Value key7_24787, Value rate_24788, Box* gone__22174) { 
return ({ const Value t43239 = gone__22174->v; ({ const Value t43240[] = {key7_24787, rate_24788}; invoke(t43239, NM(610), SITE(27322), t43240, uint32_t(2)); }); });
}
Value w2589(const Call& c) { (void)c; Box* gone__22174 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2589(c[0], c[1], gone__22174)); }
// tone3 82267
Value f2611(Value z_24821, Value q2_24822, Box* ground8_22252, Box* L5_22216, Box* airy2_22257, Value st6_22161, Box* here3_22186) { Globals& G = *now_; if (missing(q2_24822)) q2_24822 = ground8_22252->v; 
return ({ const Value t43280[] = {q2_24822, get(L5_22216->v, NM(57), SITE(27345)), Value(f2610(z_24821, airy2_22257, L5_22216, st6_22161, here3_22186))}; call(G.mixc3_2577, undefined, t43280, uint32_t(3)); });
}
Value w2611(const Call& c) { (void)c; Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st6_22161 = c.fn->held_()[3]; Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2611(c[0], c[1], ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186)); }
// function 82289
Value w2616(const Call& c) { (void)c;   Box* moves_24832 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_24836 = c.fn->held_()[1];  Value a2_24837 = restArgs(c, 0); 
(void)(moves_24832->v = Value(true));
return ({ Arr* t43299 = array(1); spread(t43299, a2_24837); const Value t43299r = call(q2_24836, undefined, t43299->a, uint32_t(t43299->n)); keep(t43299); t43299r; });
}
// fore2 83026
Value f2671(Value k2_25081, Value R22_25070, Box* land2_22176, Box* n3_25033, Box* f3_22179, double u2_25074, double q2_25075) { 
return ({ Value t43635 = get(R22_25070, NM(699), SITE(27574)); element(t43635, ({ const Value t43633 = land2_22176->v; ({ const Value t43634[] = {add(n3_25033->v, Value(1.0)), f3_22179->v, Value(Jround((u2_25074 + (num(k2_25081) * q2_25075))))}; invoke(t43633, NM(1502), SITE(27575), t43634, uint32_t(3)); }); })); });
}
// function 90330
Value w2794(const Call& c) { (void)c;     Value q2_25759 = c[0]; 
return ({ const Value t44829 = get(q2_25759, NM(1640), SITE(28454)); truthy(t44829) ? t44829 : Value(0.0); });
}
// suburbWall 92649
Value f2924(Value K2_26631) { Globals& G = *now_; 
double z_26632 = 92.0; double m3_26633 = ({ Value t46674 = get(K2_26631, NM(116), SITE(29527)); (num(t46674) / num(add(Value(z_26632), get(K2_26631, NM(517), SITE(29528))))); }); Value sd_26634 = get(get(K2_26631, NM(515), SITE(29529)), NM(516), SITE(29530)); double G23_26635 = 23.0; Value xl_26636 = ({ const Value t46675 = K2_26631; ({ const Value t46676[] = {get(K2_26631, NM(103), SITE(29531)), Value(z_26632)}; invoke(t46675, NM(523), SITE(29532), t46676, uint32_t(2)); }); }); double a2_26637 = (std::floor((({ Value t46677 = get(K2_26631, NM(103), SITE(29533)); (num(t46677) - ((num(xl_26636) - num(get(get(K2_26631, NM(488), SITE(29534)), NM(7), SITE(29535)))) / m3_26633)); }) / G23_26635)) - 1.0); double b_26638 = std::ceil((num(({ Value t46678 = get(K2_26631, NM(103), SITE(29536)); add(t46678, Value(((num(get(K2_26631, NM(526), SITE(29537))) - num(xl_26636)) / m3_26633))); })) / G23_26635)); Value on14_26639 = ({ const Value t46679[] = {K2_26631, TX(2138)}; call(G.share3_2915, undefined, t46679, uint32_t(2)); });
{ Box* i_26640 = box(Value(a2_26637));
for (bool t46680 = false;; t46680 = true) { if (t46680) { i_26640 = box(i_26640->v); (i_26640->v = Value((num(i_26640->v) + 1.0)));
 } if (!less(i_26640->v, Value(b_26638), 2)) break;
{
double X_26641 = (num(i_26640->v) * G23_26635);
if (truthy(({ const bool t46688 = ((less(({ const Value t46681[] = {Value(X_26641)}; call(on14_26639, undefined, t46681, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t46682 = get(K2_26631, NM(450), SITE(29538)); ({ const Value t46683[] = {Value(function(w2925, "", 1, {Value(X_26641), Value(G23_26635)}, 2))}; invoke(t46682, NM(73), SITE(29539), t46683, uint32_t(1)); }); }))) || !truthy(({ const Value t46684 = K2_26631; ({ const Value t46685[] = {Value(X_26641), Value(40.0)}; invoke(t46684, NM(530), SITE(29540), t46685, uint32_t(2)); }); }))); t46688 ? Value(t46688) : ({ const Value t46686 = get(K2_26631, NM(450), SITE(29541)); ({ const Value t46687[] = {Value(function(w2926, "", 1, {Value(X_26641), Value(G23_26635)}, 2))}; invoke(t46686, NM(73), SITE(29542), t46687, uint32_t(1)); }); }); }))) {
continue;
}
Value r4_26642 = Value(function(w2927, "r4", 1, {sd_26634, Value(reinterpret_cast<uint64_t>(i_26640), 0)}, 2)); Value P15_26643 = ({ const Value t46689 = global(NM(50), SITE(29543)); ({ const Value t46690[] = {f419(K2_26631, made(SHAPE(76), {({ const Value t46691 = K2_26631; ({ const Value t46692[] = {Value(X_26641), Value(z_26632)}; invoke(t46691, NM(523), SITE(29544), t46692, uint32_t(2)); }); }), add(({ const Value t46693 = K2_26631; ({ const Value t46694[] = {({ const Value t46695 = get(K2_26631, NM(104), SITE(29545)); ({ const Value t46696[] = {Value((X_26641 + (G23_26635 / 2.0))), Value(z_26632)}; invoke(t46695, NM(81), SITE(29546), t46696, uint32_t(2)); }); }), Value(z_26632)}; invoke(t46693, NM(524), SITE(29547), t46694, uint32_t(2)); }); }), Value(2.0)), Value(m3_26633), ({ const Value t46697[] = {K2_26631, Value(z_26632)}; call(G.near23_2778, undefined, t46697, uint32_t(2)); }), ({ const Value t46698 = K2_26631; ({ const Value t46699[] = {get(K2_26631, NM(49), SITE(29548)), Value(0.5)}; invoke(t46698, NM(479), SITE(29549), t46699, uint32_t(2)); }); }), r4_26642}), undefined), made(SHAPE(508), {K2_26631})}; invoke(t46689, NM(55), SITE(29550), t46690, uint32_t(2)); }); });
if (less(f2927(Value(0.0), sd_26634, i_26640), Value(0.84), 0)) {
(void)({ double t46700 = double(i32(num(i_26640->v)) & i32(1023.0)); f2915(P15_26643, 19.0, t46700, less(f2927(Value(2.0), sd_26634, i_26640), Value(0.5), 0)); });
} else {
(void)({ const Value t46701[] = {P15_26643, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_26640->v)) & i32(15.0)))}; call(G.palm2_2725, undefined, t46701, uint32_t(5)); });
}
(void)({ const Value t46702 = P15_26643; ({ const Value t46703[] = {Value((-0.5)), Value((-0.6)), Value((G23_26635 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t46702, NM(488), SITE(29551), t46703, uint32_t(5)); }); });
}
} }
return undefined;
}
// r4 93366
Value f2940(double e_26780, Value sd_26663, Value at20_26767) { Globals& G = *now_; 
return ({ const Value t46979[] = {sd_26663, Value((1738.0 + e_26780)), at20_26767}; call(G.hash_268, undefined, t46979, uint32_t(3)); });
}
// stand3 100225
Value f3056(Value K2_27629, Value X_27630, Value z_27631, double i_27632, Value o_27633) { Globals& G = *now_; if (missing(o_27633)) o_27633 = Value(object()); 
double m3_27634 = ({ Value t48837 = get(K2_27629, NM(116), SITE(30842)); (num(t48837) / num(add(z_27631, get(K2_27629, NM(517), SITE(30843))))); }); Value y_27635 = ({ const Value t48844 = get(o_27633, NM(8), SITE(30844)); !t48844.none() ? t48844 : add(({ const Value t48838 = K2_27629; ({ const Value t48839[] = {(less(z_27631, Value(52.0), 0) ? ({ const Value t48840 = get(K2_27629, NM(515), SITE(30845)); ({ const Value t48841[] = {X_27630}; invoke(t48840, NM(42), SITE(30846), t48841, uint32_t(1)); }); }) : ({ const Value t48842 = get(K2_27629, NM(104), SITE(30847)); ({ const Value t48843[] = {X_27630, z_27631}; invoke(t48842, NM(81), SITE(30848), t48843, uint32_t(2)); }); })), z_27631}; invoke(t48838, NM(524), SITE(30849), t48839, uint32_t(2)); }); }), Value(1.0)); }); Value ink2_27636 = ({ const Value t48845 = K2_27629; ({ const Value t48846[] = {get(K2_27629, NM(49), SITE(30850)), Value((0.72 * (1.0 - num(({ const Value t48847 = K2_27629; ({ const Value t48848[] = {z_27631}; invoke(t48847, NM(519), SITE(30851), t48848, uint32_t(1)); }); })))))}; invoke(t48845, NM(479), SITE(30852), t48846, uint32_t(2)); }); }); Value P15_27637 = ({ const Value t48849[] = {K2_27629, ({ const Value t48850 = K2_27629; ({ const Value t48851[] = {X_27630, z_27631}; invoke(t48850, NM(523), SITE(30853), t48851, uint32_t(2)); }); }), y_27635, Value(m3_27634), ink2_27636, ({ const Value t48852 = get(o_27633, NM(370), SITE(30854)); truthy(t48852) ? t48852 : Value(1.0); })}; call(G.pen4_2847, undefined, t48849, uint32_t(6)); }); Value mat5_27638 = (less(z_27631, Value(100.0), 0) ? ({ const Value t48853[] = {K2_27629}; call(G.near5_2845, undefined, t48853, uint32_t(1)); }) : Value(function(w3057, "", 1, {K2_27629, z_27631}, 2))); Value r4_27639 = Value(function(w3058, "r4", 1, {Value(i_27632)}, 2)); Value L5_27640 = get(K2_27629, NM(207), SITE(30855)); Value area6_27641 = get(P15_27637, NM(487), SITE(30856));
(void)({ const Value t48854 = Value(function(w3059, "", 2, {area6_27641, P15_27637, Value(m3_27634)}, 2)); set(P15_27637, NM(487), t48854, SITE(30857)); t48854; });
double out10_27642 = (1.0 - num(({ const Value t48855 = L5_27640; ({ const Value t48856[] = {f3058(Value(90.0), i_27632), ({ const Value t48857 = get(o_27633, NM(629), SITE(30858)); !t48857.none() ? t48857 : Value((-3.0)); }), Value((num(({ const Value t48858 = get(o_27633, NM(629), SITE(30859)); !t48858.none() ? t48858 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t48855, NM(220), SITE(30860), t48856, uint32_t(4)); }); }))); Value S44_27643 = made(SHAPE(526), {K2_27629, P15_27637, mat5_27638, r4_27639, X_27630, z_27631, Value(i_27632), Value(m3_27634), Value(out10_27642), get(L5_27640, NM(65), SITE(30861)), ink2_27636, ({ const Value t48859[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_27638, undefined, t48859, uint32_t(1)); }), Value((m3_27634 > 4.5)), Value(function(w3060, "pick", 2, {r4_27639, Value(i_27632)}, 2))});
(void)({ const Value t48860 = Value(function(w3061, "", 1, {Value(out10_27642), K2_27629}, 2)); set(S44_27643, NM(233), t48860, SITE(30862)); t48860; });
(void)({ const Value t48861 = Value(function(w3062, "", 1, {K2_27629, Value(i_27632), o_27633, S44_27643, X_27630, z_27631}, 2)); set(S44_27643, NM(579), t48861, SITE(30863)); t48861; });
(void)({ const Value t48862 = Value(function(w3063, "", 2, {L5_27640, Value(out10_27642), P15_27637, K2_27629, Value(m3_27634)}, 2)); set(S44_27643, NM(1672), t48862, SITE(30864)); t48862; });
(void)({ const double t48863 = Jmax(1.0, (0.07 * m3_27634)); set(S44_27643, NM(407), Value(t48863), SITE(30865)); t48863; });
return S44_27643;
}
// hi 101284
Value f3096(double X_27898, Value dx_27875, Value i0_27872, Value N8_27873, Value Y_27877) { Globals& G = *now_; 
Value u_27899 = ({ const Value t49391[] = {Value(((X_27898 / num(dx_27875)) - num(i0_27872))), Value(0.0), Value((num(N8_27873) - 1.001))}; call(G.clamp4_264, undefined, t49391, uint32_t(3)); }); double j_27900 = double(i32(num(u_27899)) | i32(0.0));
return ({ const Value t49392[] = {element(Y_27877, j_27900), element(Y_27877, (j_27900 + 1.0)), Value((num(u_27899) - j_27900))}; call(G.mix3_265, undefined, t49392, uint32_t(3)); });
}
// function 103418
Value w3171(const Call& c) { (void)c;   const double w_28539 = num(c.fn->held_()[0]);  Value y_28551 = c[0]; 
return listed({listed({Value(0.3), y_28551}), listed({Value((w_28539 - 0.3)), y_28551})});
}
// f3 105543
double f3239(double j_29184, Value D11_29156, Value sd_29151, Value n3_29138, Value i0_29140, Value dx_29143, Value z_29139, Value S44_29157) { Globals& G = *now_; 
return (less(element(D11_29156, j_29184), Value(40.0), 1) ? ({ double t52140 = (Jmax(0.0, (num(({ const Value t52138[] = {sd_29151, add(Value(2520.0), n3_29138), Value(({ double t52139 = (num(add(i0_29140, Value(j_29184))) * num(dx_29143)); (t52139 / (num(z_29139) * 0.021)); }))}; call(G.noise_269, undefined, t52138, uint32_t(3)); })) - 0.22)) * 46.0); (t52140 * num(element(S44_29157, j_29184))); }) : 0.0);
}
// robed 106575
Value f3276(Value K2_29494, Value X_29495, Value z_29496, Value i_29497, Value dir_29498, Value walk6_29499) { Globals& G = *now_; if (missing(dir_29498)) dir_29498 = Value(1.0); 
double s2_29500 = (equal(walk6_29499, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_29499)) * 0.07)); Value q2_29501 = ({ Value t52804 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t52804, Jmod(double(i32(num(i_29497)) & i32(255.0)), 6.0)); });
(void)({ const Value t52805 = K2_29494; ({ const Value t52806[] = {X_29495, z_29496, ({ Obj* t52807 = object(4); copyInto(t52807, ({ const Value t52808 = K2_29494; ({ const Value t52809[] = {i_29497}; invoke(t52808, NM(578), SITE(33046), t52809, uint32_t(1)); }); })); t52807->put(NM(370), dir_29498); t52807->put(NM(784), walk6_29499); t52807->put(NM(258), TX(2234)); Value{t52807}; })}; invoke(t52805, NM(579), SITE(33047), t52806, uint32_t(3)); }); });
Value P15_29502 = ({ const Value t52810[] = {K2_29494, X_29495, z_29496, dir_29498, listed({listed({Value(((-0.27) - s2_29500)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_29500)), Value(0.1)})}), q2_29501}; call(G.cloth_3337, undefined, t52810, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_29497)) & i32(255.0)), 3.0) == 1.0) && less(get(P15_29502, NM(302), SITE(33048)), Value(3.0), 1))) {
(void)({ const Value t52811 = P15_29502; ({ const Value t52812[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t52813 = K2_29494; ({ const Value t52814[] = {({ const Value t52815 = K2_29494; ({ const Value t52816[] = {({ const Value t52817 = get(K2_29494, NM(207), SITE(33049)); ({ const Value t52818[] = {(truthy(Jmod(double(i32(num(i_29497)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_29501)}; invoke(t52817, NM(193), SITE(33050), t52818, uint32_t(1)); }); }), get(get(K2_29494, NM(207), SITE(33051)), NM(104), SITE(33052)), Value((0.3 * num(get(get(K2_29494, NM(207), SITE(33053)), NM(65), SITE(33054)))))}; invoke(t52815, NM(480), SITE(33055), t52816, uint32_t(3)); }); })}; invoke(t52813, NM(479), SITE(33056), t52814, uint32_t(1)); }); })}; invoke(t52811, NM(487), SITE(33057), t52812, uint32_t(2)); }); });
}
return undefined;
}
// grass 109967
Value f3301(Value K2_29802, Value n3_29803, Value z_29804, Value i0_29805, Value N8_29806, Value x02_29807, Value dx_29808, Value SP_29809, Value Y_29810) { Globals& G = *now_; 
const Value t53391 = K2_29802; needObject(t53391); Value c2_29811 = get(t53391, NM(186), SITE(33434)); Value css12_29812 = get(t53391, NM(479), SITE(33435)); Value L5_29813 = get(t53391, NM(207), SITE(33436)); Value world_29814 = get(t53391, NM(515), SITE(33437)); Value PX_29815 = get(t53391, NM(523), SITE(33438)); Value PY_29816 = get(t53391, NM(524), SITE(33439)); Value land2_29817 = get(t53391, NM(104), SITE(33440)); Value G23_29818 = element(G.BLADES_3470, z_29804); double m3_29819 = ({ Value t53392 = get(K2_29802, NM(116), SITE(33441)); (num(t53392) / num(add(z_29804, get(K2_29802, NM(517), SITE(33442))))); }); double a2_29820 = std::floor(((num(i0_29805) * num(dx_29808)) / num(G23_29818))); double b_29821 = std::ceil(((num(add(i0_29805, N8_29806)) * num(dx_29808)) / num(G23_29818))); double deep4_29822 = ({ Value t53395 = ({ const Value t53393[] = {Value(0.0), Value((num(z_29804) * 0.7))}; call(PY_29816, undefined, t53393, uint32_t(2)); }); (num(t53395) - num(({ const Value t53394[] = {Value(0.0), z_29804}; call(PY_29816, undefined, t53394, uint32_t(2)); }))); }); double wind_29823 = ({ double t53396 = (std::sin((num(get(K2_29802, NM(507), SITE(33443))) * 0.9)) * 0.06); (t53396 + ((0.05 * num(get(get(K2_29802, NM(504), SITE(33444)), NM(505), SITE(33445)))) / 10.0)); });
for (Walk t53397(listed({Value(0.0), Value(1.0)})); t53397.next();) { Value two11_29824 = t53397.now();
{
(void)({ const Value t53398 = c2_29811; invoke(t53398, NM(119), SITE(33446), nullptr, uint32_t(0)); });
{ double i_29825 = a2_29820;
for (; (i_29825 <= b_29821); (i_29825 = (i_29825 + 1.0))) {
{
if (!equal(Value(double(i32(i_29825) & i32(1.0))), two11_29824)) {
continue;
}
Value r4_29826 = ({ const Value t53400[] = {get(world_29814, NM(516), SITE(33447)), add(Value(1720.0), n3_29803), Value(i_29825)}; call(G.hash_268, undefined, t53400, uint32_t(3)); }); double X_29827 = (num(add(Value(i_29825), r4_29826)) * num(G23_29818));
if ((({ Value t53402 = ({ const Value t53401[] = {get(world_29814, NM(516), SITE(33448)), add(Value(1724.0), n3_29803), Value((X_29827 / (num(G23_29818) * 9.0)))}; call(G.noise_269, undefined, t53401, uint32_t(3)); }); less(t53402, Value(((num(r4_29826) * 1.1) - 0.5)), 0); }) || less(({ const Value t53403[] = {K2_29802, Value(X_29827), TX(2238)}; call(G.share5_3467, undefined, t53403, uint32_t(3)); }), r4_29826, 0))) {
continue;
}
Value h0_29828 = ({ Value t53406 = get(element(get(land2_29817, NM(866), SITE(33449)), n3_29803), NM(140), SITE(33450)); element(t53406, ({ const Value t53404 = land2_29817; ({ const Value t53405[] = {n3_29803, get(K2_29802, NM(116), SITE(33451)), Value(Jround((X_29827 / num(dx_29808))))}; invoke(t53404, NM(1502), SITE(33452), t53405, uint32_t(3)); }); })); }); Value lev_29829 = ({ const Value t53411 = ({ Value t53408; t53408 = ({ const Value t53410 = get(({ Value t53409 = get(K2_29802, NM(619), SITE(33453)); element(t53409, get(K2_29802, NM(620), SITE(33454))); }), NM(676), SITE(33455)); if (t53410.none()) goto L53407; get(t53410, NM(677), SITE(33456)); }); L53407: t53408; }); truthy(t53411) ? t53411 : Value(0.0); });
if (less(h0_29828, add(lev_29829, Value(0.1)), 0)) {
continue;
}
Value x_29830 = ({ const Value t53412[] = {Value(X_29827), z_29804}; call(PX_29815, undefined, t53412, uint32_t(2)); }); Value y_29831 = ({ Value t53415 = ({ const Value t53413[] = {h0_29828, z_29804}; call(PY_29816, undefined, t53413, uint32_t(2)); }); add(t53415, Value(((deep4_29822 * Jpow(num(({ const Value t53414[] = {Value(i_29825), Value(5.0), n3_29803}; call(G.hash_268, undefined, t53414, uint32_t(3)); })), 1.3)) * 0.8))); }); double T6_29832 = ({ double t53417 = ((0.55 + (1.1 * num(({ const Value t53416[] = {Value(i_29825), Value(3.0), n3_29803}; call(G.hash_268, undefined, t53416, uint32_t(3)); })))) * m3_29819); (t53417 * (less(z_29804, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t53418 = c2_29811; ({ const Value t53419[] = {x_29830, y_29831}; invoke(t53418, NM(326), SITE(33457), t53419, uint32_t(2)); }); });
(void)({ const Value t53420 = c2_29811; ({ const Value t53421[] = {add(x_29830, Value((T6_29832 * ((wind_29823 * 3.0) + (0.5 * (num(({ const Value t53422[] = {Value(i_29825), Value(7.0), n3_29803}; call(G.hash_268, undefined, t53422, uint32_t(3)); })) - 0.5)))))), Value((num(y_29831) - T6_29832))}; invoke(t53420, NM(276), SITE(33458), t53421, uint32_t(2)); }); });
if (less(z_29804, Value(200.0), 0)) {
{
(void)({ const Value t53423 = c2_29811; ({ const Value t53424[] = {add(x_29830, Value(1.5)), y_29831}; invoke(t53423, NM(326), SITE(33459), t53424, uint32_t(2)); }); });
(void)({ const Value t53425 = c2_29811; ({ const Value t53426[] = {({ Value t53428 = add(x_29830, Value(1.5)); add(t53428, Value((T6_29832 * ((wind_29823 * 3.0) + (0.7 * (num(({ const Value t53427[] = {Value(i_29825), Value(8.0), n3_29803}; call(G.hash_268, undefined, t53427, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_29831) - (T6_29832 * 0.7)))}; invoke(t53425, NM(276), SITE(33460), t53426, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t53438 = ({ const Value t53429[] = {(truthy(two11_29824) ? ({ const Value t53430 = K2_29802; ({ const Value t53431[] = {z_29804, ({ const Value t53432 = L5_29813; ({ const Value t53433[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t53432, NM(193), SITE(33461), t53433, uint32_t(1)); }); })}; invoke(t53430, NM(372), SITE(33462), t53431, uint32_t(2)); }); }) : ({ const Value t53434 = K2_29802; ({ const Value t53435[] = {z_29804, ({ const Value t53436 = L5_29813; ({ const Value t53437[] = {listed({Value(105.0), Value(104.0), Value(68.0)})}; invoke(t53436, NM(193), SITE(33463), t53437, uint32_t(1)); }); })}; invoke(t53434, NM(372), SITE(33464), t53435, uint32_t(2)); }); })), Value(0.8)}; call(css12_29812, undefined, t53429, uint32_t(2)); }); set(c2_29811, NM(289), t53438, SITE(33465)); t53438; });
(void)({ const double t53439 = 0.9; set(c2_29811, NM(290), Value(t53439), SITE(33466)); t53439; });
(void)({ const Value t53440 = c2_29811; invoke(t53440, NM(291), SITE(33467), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 111565
Value w3315(const Call& c) { Globals& G = *now_; (void)c;     Value c2_29938 = c[0]; Value dim15_29939 = c[1]; Value put7_29940 = c[2]; 
(void)({ const Value t53653[] = {G.HEAP_3485, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put7_29940, undefined, t53653, uint32_t(2)); });
(void)({ const Value t53654[] = {G.TUB_3486, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put7_29940, undefined, t53654, uint32_t(2)); });
(void)({ const Value t53655 = c2_29938; invoke(t53655, NM(119), SITE(33599), nullptr, uint32_t(0)); });
{ double x_29941 = (-6.0);
for (; (x_29941 < 3.0); (void)(x_29941 = (x_29941 + 1.8))) {
{
(void)({ const Value t53657 = c2_29938; ({ const Value t53658[] = {Value(x_29941), Value(1.3)}; invoke(t53657, NM(326), SITE(33600), t53658, uint32_t(2)); }); });
(void)({ const Value t53659 = c2_29938; ({ const Value t53660[] = {Value(x_29941), Value(3.0)}; invoke(t53659, NM(276), SITE(33601), t53660, uint32_t(2)); }); });
}
} }
(void)({ const Value t53661 = c2_29938; invoke(t53661, NM(291), SITE(33602), nullptr, uint32_t(0)); });
return undefined;
}
// function 112192
Value w3353(const Call& c) { (void)c;   const Value c2_30222 = c.fn->held_()[0];   
return ({ const Value t54317 = c2_30222; invoke(t54317, NM(204), SITE(33962), nullptr, uint32_t(0)); });
}
// seacow 112536
Value f3380(Value K2_30534, Value x_30535, Value y_30536, double m3_30537, Value dir_30538, double k_30539, Value T6_30540) { Globals& G = *now_; 
Value f3_30541 = ({ const Value t55009 = get(T6_30540, NM(484), SITE(34244)); truthy(t55009) ? t55009 : get(T6_30540, NM(204), SITE(34245)); }); Value P15_30542 = ({ const Value t55010[] = {K2_30534, x_30535, y_30536, Value((m3_30537 * k_30539)), TX(308), dir_30538}; call(G.pen5_3196, undefined, t55010, uint32_t(6)); }); const Value t55011 = K2_30534; needObject(t55011); Value c2_30543 = get(t55011, NM(186), SITE(34246)); double a2_30544 = (num(get(K2_30534, NM(507), SITE(34247))) * 0.8); Value g0_30545 = get(c2_30543, NM(30), SITE(34248));
(void)({ const double t55012 = (num(g0_30545) * 0.85); set(c2_30543, NM(30), Value(t55012), SITE(34249)); t55012; });
(void)({ const Value t55013 = P15_30542; ({ const Value t55014[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_30544)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t55015[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_30541, undefined, t55015, uint32_t(1)); }), Value(false)}; invoke(t55013, NM(722), SITE(34250), t55014, uint32_t(3)); }); });
(void)({ const Value t55016 = P15_30542; ({ const Value t55017[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t55018[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_30541, undefined, t55018, uint32_t(1)); }), Value(false)}; invoke(t55016, NM(722), SITE(34251), t55017, uint32_t(3)); }); });
(void)({ const Value t55019 = g0_30545; set(c2_30543, NM(30), t55019, SITE(34252)); t55019; });
if ((std::sin(((num(get(K2_30534, NM(507), SITE(34253))) * 0.4) + (k_30539 * 9.0))) > 0.5)) {
{
(void)({ const Value t55020 = P15_30542; ({ const Value t55021[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t55022[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_30541, undefined, t55022, uint32_t(1)); }), Value(false)}; invoke(t55020, NM(722), SITE(34254), t55021, uint32_t(3)); }); });
(void)({ const Value t55027 = ({ const Value t55023 = K2_30534; ({ const Value t55024[] = {({ const Value t55025 = K2_30534; ({ const Value t55026[] = {get(get(K2_30534, NM(207), SITE(34255)), NM(506), SITE(34256)), G.WHITE18_3498, Value(0.4)}; invoke(t55025, NM(480), SITE(34257), t55026, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K2_30534, NM(207), SITE(34258)), NM(502), SITE(34259)))) + 0.1))}; invoke(t55023, NM(479), SITE(34260), t55024, uint32_t(2)); }); }); set(c2_30543, NM(27), t55027, SITE(34261)); t55027; });
(void)({ const Value t55028 = c2_30543; invoke(t55028, NM(119), SITE(34262), nullptr, uint32_t(0)); });
(void)({ const Value t55029 = c2_30543; ({ const Value t55030[] = {({ const Value t55031 = P15_30542; ({ const Value t55032[] = {Value(1.6)}; invoke(t55031, NM(481), SITE(34263), t55032, uint32_t(1)); }); }), ({ const Value t55033 = P15_30542; ({ const Value t55034[] = {Value(0.02)}; invoke(t55033, NM(485), SITE(34264), t55034, uint32_t(1)); }); }), Value((0.9 * m3_30537)), Value((0.14 * m3_30537)), Value(0.0), Value(0.0), Value(G.TAU45_3497)}; invoke(t55029, NM(324), SITE(34265), t55030, uint32_t(7)); }); });
(void)({ const Value t55035 = c2_30543; invoke(t55035, NM(204), SITE(34266), nullptr, uint32_t(0)); });
(void)({ const Value t55036 = P15_30542; ({ const Value t55037[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t55038[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_30541, undefined, t55038, uint32_t(1)); }), Value(false)}; invoke(t55036, NM(722), SITE(34267), t55037, uint32_t(3)); }); });
}
}
return undefined;
}
// t 117394
Value f3464(Value q2_31206, Value K2_31196, Value n3_31204) { Globals& G = *now_; 
Value v_31207 = ({ const Value t56610[] = {q2_31206}; call(G.hx5_3702, undefined, t56610, uint32_t(1)); });
return ({ const Value t56611 = K2_31196; ({ const Value t56612[] = {({ const Value t56613 = K2_31196; ({ const Value t56614[] = {({ const Value t56615 = K2_31196; ({ const Value t56616[] = {({ const Value t56617 = get(K2_31196, NM(207), SITE(35361)); ({ const Value t56618[] = {v_31207}; invoke(t56617, NM(193), SITE(35362), t56618, uint32_t(1)); }); }), listed({Value(((num(element(v_31207, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_31207, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_31207, 2.0)) * 0.68) + 3.0))}), n3_31204}; invoke(t56615, NM(480), SITE(35363), t56616, uint32_t(3)); }); }), get(get(K2_31196, NM(207), SITE(35364)), NM(104), SITE(35365)), Value(0.06)}; invoke(t56613, NM(480), SITE(35366), t56614, uint32_t(3)); }); })}; invoke(t56611, NM(479), SITE(35367), t56612, uint32_t(1)); }); });
}
Value w3464(const Call& c) { (void)c; const Value K2_31196 = c.fn->held_()[0]; const Value n3_31204 = c.fn->held_()[1]; return Value(f3464(c[0], K2_31196, n3_31204)); }
// function 117661
Value w3491(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31287 = c.fn->held_()[0]; const Value Q6_31288 = c.fn->held_()[1]; const Value U2_31302 = c.fn->held_()[2]; const Value st6_31289 = c.fn->held_()[3]; const double C7_31380 = num(c.fn->held_()[4]); const Value r4_31374 = c.fn->held_()[5]; const Value i_31373 = c.fn->held_()[6];   
return ({ Value t57036 = get(st6_31289, NM(34), SITE(35623)); f3420(K2_31287, Q6_31288, U2_31302, t57036, C7_31380, 54.0, r4_31374, i_31373, G.KIOSK_3727); });
}
// rock3 118029
Value f3550(double z_31643, double u_31644, Value K2_31606, Value Q6_31607, Value mixc18_31611, Value fog_31623, Value day17_31618) { 
return ({ Value t57772 = ({ const Value t57770[] = {f3545(u_31644, mixc18_31611, day17_31618), fog_31623, Value((u_31644 * 0.4))}; call(mixc18_31611, undefined, t57770, uint32_t(3)); }); f3450(K2_31606, Q6_31607, Value(z_31643), t57772, ({ const Value t57771[] = {f3546(u_31644, mixc18_31611, day17_31618), fog_31623, Value((u_31644 * 0.3))}; call(mixc18_31611, undefined, t57771, uint32_t(3)); })); });
}
// lattice 121174
Value f3745(Value P15_33140, Value x_33141, double w0_33142, double w1_33143, Value h4_33144, double n3_33145) { 
Value l_33146 = listed({listed({listed({Value((num(x_33141) - w0_33142)), Value(0.0)}), listed({Value((num(x_33141) - w1_33143)), h4_33144})}), listed({listed({add(x_33141, Value(w0_33142)), Value(0.0)}), listed({add(x_33141, Value(w1_33143)), h4_33144})})});
{ double i_33147 = 0.0;
for (; (i_33147 < n3_33145); (i_33147 = (i_33147 + 1.0))) {
{
double a2_33148 = ((num(h4_33144) * i_33147) / n3_33145); double b_33149 = ((num(h4_33144) * (i_33147 + 1.0)) / n3_33145);
(void)({ const Value t61027 = l_33146; ({ const Value t61028[] = {listed({listed({Value((num(x_33141) - num(f3746(a2_33148, w0_33142, w1_33143, h4_33144)))), Value(a2_33148)}), listed({add(x_33141, f3746(b_33149, w0_33142, w1_33143, h4_33144)), Value(b_33149)})}), listed({listed({add(x_33141, f3746(a2_33148, w0_33142, w1_33143, h4_33144)), Value(a2_33148)}), listed({Value((num(x_33141) - num(f3746(b_33149, w0_33142, w1_33143, h4_33144)))), Value(b_33149)})}), listed({listed({Value((num(x_33141) - num(f3746(b_33149, w0_33142, w1_33143, h4_33144)))), Value(b_33149)}), listed({add(x_33141, f3746(b_33149, w0_33142, w1_33143, h4_33144)), Value(b_33149)})})}; invoke(t61027, NM(2), SITE(38043), t61028, uint32_t(3)); }); });
}
} }
return l_33146;
}
// lo 122663
Value f3777(double X_33360, Value PY_33344, Value n3_33329, Value land2_33342, Value K2_33328, double dx2_33350, Value z2_33347) { 
return ({ const Value t61533[] = {(less(n3_33329, Value(11.0), 0) ? ({ Value t61537 = get(({ Value t61534 = get(land2_33342, NM(866), SITE(38351)); element(t61534, add(n3_33329, Value(1.0))); }), NM(140), SITE(38352)); element(t61537, ({ const Value t61535 = land2_33342; ({ const Value t61536[] = {add(n3_33329, Value(1.0)), get(K2_33328, NM(116), SITE(38353)), Value(Jround((X_33360 / dx2_33350)))}; invoke(t61535, NM(1502), SITE(38354), t61536, uint32_t(3)); }); })); }) : ({ const Value t61538 = land2_33342; ({ const Value t61539[] = {Value(X_33360), z2_33347}; invoke(t61538, NM(81), SITE(38355), t61539, uint32_t(2)); }); })), z2_33347}; call(PY_33344, undefined, t61533, uint32_t(2)); });
}
// function 123003
Value w3811(const Call& c) { (void)c;   const double G23_33628 = num(c.fn->held_()[0]); const Value s2_33639 = c.fn->held_()[1];  Value p_33652 = c[0]; Value q2_33653 = c[1]; 
return Value(({ double t62036 = std::fabs(((num(add(q2_33653, Value(0.5))) * G23_33628) - num(s2_33639))); (t62036 - std::fabs(((num(add(p_33652, Value(0.5))) * G23_33628) - num(s2_33639)))); }));
}
// function 125204
Value w4011(const Call& c) { (void)c;   const double h4_35126 = num(c.fn->held_()[0]); const Value w_35129 = c.fn->held_()[1]; const Value K2_35123 = c.fn->held_()[2]; const Value s2_35127 = c.fn->held_()[3]; const double a2_35125 = num(c.fn->held_()[4]); const Value P15_35124 = c.fn->held_()[5]; const Value f3_35128 = c.fn->held_()[6];  const Value t66129 = listOf(c[0]); Value q2_35132 = element(t66129, 0.0); Value L__35133 = element(t66129, 1.0); Value e_35134 = c[1]; 
double y_35135 = ((h4_35126 - 0.9) - (num(e_35134) * 1.5)); double d_35136 = ((1.0 - num(w_35129)) * 0.9); Value up6_35139 = Value(array()); Value lo_35140 = Value(array());
{ double i_35143 = 0.0;
for (; (i_35143 <= 6.0); (i_35143 = (i_35143 + 1.0))) {
{
double u_35144 = (i_35143 / 6.0); double k_35145 = ((0.46 * (1.0 - (0.55 * u_35144))) * (0.8 + (0.2 * num(w_35129))));
(void)({ const Value t66131 = up6_35139; ({ const Value t66132[] = {listed({Value(f4013(u_35144, a2_35125, L__35133, w_35129)), Value(((y_35135 + f4012(u_35144, K2_35123, e_35134, s2_35127, d_35136, L__35133)) + k_35145))})}; invoke(t66131, NM(2), SITE(40606), t66132, uint32_t(1)); }); });
(void)({ const Value t66133 = lo_35140; ({ const Value t66134[] = {listed({Value(f4013(u_35144, a2_35125, L__35133, w_35129)), Value(((y_35135 + f4012(u_35144, K2_35123, e_35134, s2_35127, d_35136, L__35133)) - k_35145))})}; invoke(t66133, NM(2), SITE(40607), t66134, uint32_t(1)); }); });
}
} }
(void)({ const Value t66135 = P15_35124; ({ const Value t66136[] = {({ Arr* t66137 = array(5); spread(t66137, up6_35139); t66137->push(listed({Value(f4013(1.12, a2_35125, L__35133, w_35129)), Value(((y_35135 + f4012(1.0, K2_35123, e_35134, s2_35127, d_35136, L__35133)) + 0.42))})); t66137->push(listed({Value(f4013(1.05, a2_35125, L__35133, w_35129)), Value((y_35135 + f4012(1.0, K2_35123, e_35134, s2_35127, d_35136, L__35133)))})); t66137->push(listed({Value(f4013(1.12, a2_35125, L__35133, w_35129)), Value(((y_35135 + f4012(1.0, K2_35123, e_35134, s2_35127, d_35136, L__35133)) - 0.42))})); spread(t66137, ({ const Value t66138 = lo_35140; invoke(t66138, NM(59), SITE(40608), nullptr, uint32_t(0)); })); Value{t66137}; }), ({ const Value t66139[] = {q2_35132}; call(f3_35128, undefined, t66139, uint32_t(1)); })}; invoke(t66135, NM(487), SITE(40609), t66136, uint32_t(2)); }); });
(void)({ const Value t66140 = P15_35124; ({ const Value t66141[] = {Value(f4013(0.12, a2_35125, L__35133, w_35129)), Value(((y_35135 + f4012(0.12, K2_35123, e_35134, s2_35127, d_35136, L__35133)) + 0.08)), Value(0.15), ({ const Value t66142[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_35128, undefined, t66142, uint32_t(1)); }), Value(false)}; invoke(t66140, NM(349), SITE(40610), t66141, uint32_t(5)); }); });
if (less(get(P15_35124, NM(302), SITE(40611)), Value(4.0), 1)) {
(void)({ const Value t66143 = P15_35124; ({ const Value t66144[] = {({ const Value t66145 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t66146[] = {Value(function(w4014, "", 1, {Value(y_35135), Value(a2_35125), L__35133, w_35129, K2_35123, e_35134, s2_35127, Value(d_35136)}, 2))}; invoke(t66145, NM(16), SITE(40612), t66146, uint32_t(1)); }); }), ({ const Value t66147[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_35128, undefined, t66147, uint32_t(1)); }), Value(0.8)}; invoke(t66143, NM(210), SITE(40613), t66144, uint32_t(3)); }); });
}
return undefined;
}
// function 125213
Value w4014(const Call& c) { (void)c;   const double y_35135 = num(c.fn->held_()[0]); const double a2_35125 = num(c.fn->held_()[1]); const Value L__35133 = c.fn->held_()[2]; const Value w_35129 = c.fn->held_()[3]; const Value K2_35123 = c.fn->held_()[4]; const Value e_35134 = c.fn->held_()[5]; const Value s2_35127 = c.fn->held_()[6]; const double d_35136 = num(c.fn->held_()[7]);  Value i_35146 = c[0]; 
return listed({listed({Value(f4013((0.2 + (num(i_35146) * 0.17)), a2_35125, L__35133, w_35129)), Value(((y_35135 + f4012((0.2 + (num(i_35146) * 0.17)), K2_35123, e_35134, s2_35127, d_35136, L__35133)) + 0.28))}), listed({Value(f4013((0.24 + (num(i_35146) * 0.17)), a2_35125, L__35133, w_35129)), Value((y_35135 + f4012((0.2 + (num(i_35146) * 0.17)), K2_35123, e_35134, s2_35127, d_35136, L__35133)))}), listed({Value(f4013((0.2 + (num(i_35146) * 0.17)), a2_35125, L__35133, w_35129)), Value(((y_35135 + f4012((0.2 + (num(i_35146) * 0.17)), K2_35123, e_35134, s2_35127, d_35136, L__35133)) - 0.28))})});
}
// function 129567
Value w4079(const Call& c) { (void)c;     Value v_35722 = c[0]; 
return Value((num(v_35722) * 1.04));
}
// function 130217
Value w4204(const Call& c) { (void)c;     Value e_36399 = c[0]; 
return ({ const Value t68322 = get(e_36399, NM(58), SITE(42149)); truthy(t68322) ? t68322 : Value(equal(get(e_36399, NM(729), SITE(42150)), null)); });
}
// scrub2 130634
Value w4271(const Call& c) { Globals& G = *now_; (void)c;     Value sc_37001 = c[0]; Value out10_37002 = c[1]; Value S03_37003 = c[2]; Value S110_37004 = c[3]; Value all6_37005 = c[4]; const Value t69284 = c[5]; needObject(t69284); Value tun_37006 = get(t69284, NM(1797), SITE(42776)); Value bri_37007 = get(t69284, NM(1813), SITE(42777)); Value town2_37008 = get(t69284, NM(462), SITE(42778)); Value stops2_37009 = get(t69284, NM(1814), SITE(42779)); Value rl2_37010 = c[6]; 
Value w_37011 = get(sc_37001, NM(4), SITE(42780)); Value land2_37012 = get(sc_37001, NM(104), SITE(42781)); Value sd_37013 = get(w_37011, NM(516), SITE(42782)); Value mid6_37014 = ({ const Value t69285[] = {w_37011, Value((num(add(S03_37003, S110_37004)) / 2.0))}; call(G.shrubsAt_1499, undefined, t69285, uint32_t(2)); });
if (!truthy(mid6_37014)) {
return undefined;
}
Value keep4_37015 = ({ const Value t69294 = ({ const Value t69288 = ({ const Value t69287 = out10_37002; Value t69286 = get(t69287, NM(400), SITE(42783)); if (!truthy(t69286)) { t69286 = construct(global(NM(653), SITE(42785)), nullptr, uint32_t(0)); set(t69287, NM(400), t69286, SITE(42784)); } t69286; }); ({ const Value t69289[] = {S03_37003}; invoke(t69288, NM(75), SITE(42786), t69289, uint32_t(1)); }); }); truthy(t69294) ? t69294 : ({ const Value t69292 = ({ const Value t69290 = get(out10_37002, NM(400), SITE(42787)); ({ const Value t69291[] = {S03_37003, f4243(sc_37001, S03_37003, S110_37004)}; invoke(t69290, NM(76), SITE(42788), t69291, uint32_t(2)); }); }); ({ const Value t69293[] = {S03_37003}; invoke(t69292, NM(75), SITE(42789), t69293, uint32_t(1)); }); }); }); Value look7_37016 = ({ Value t69296 = (less(get(sc_37001, NM(559), SITE(42790)), Value(0.25), 1) ? TX(2289) : TX(2)); add(t69296, ({ const Value t69295 = get(get(sc_37001, NM(268), SITE(42791)), NM(1468), SITE(42792)); truthy(t69295) ? t69295 : TX(2); })); });
{ Box* j_37017 = box(Value(0.0)); double d_37018 = 2.6;
for (bool t69297 = false;; t69297 = true) { if (t69297) { j_37017 = box(j_37017->v); (j_37017->v = Value((num(j_37017->v) + 1.0)));
 } if (!(d_37018 < 78.0)) break;
{
double G23_37019 = ({ Value t69298 = element(mid6_37014, 0.0); (num(t69298) * (1.0 + (d_37018 * 0.035))); });
(void)(d_37018 = (d_37018 + (G23_37019 * 0.9)));
for (Walk t69299(listed({Value((-1.0)), Value(1.0)})); t69299.next();) { Value side8_37020 = t69299.now();
{ Box* i_37021 = box(Value(std::ceil((num(S03_37003) / G23_37019))));
for (bool t69300 = false;; t69300 = true) { if (t69300) { i_37021 = box(i_37021->v); (i_37021->v = Value((num(i_37021->v) + 1.0)));
 } if (!less(Value((num(i_37021->v) * G23_37019)), S110_37004, 0)) break;
{
if (less(({ const Value t69301 = get(out10_37002, NM(1810), SITE(42793)); truthy(t69301) ? t69301 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
double X_37023 = ({ double t69304 = (num(S110_37004) - 0.01); Jmin(t69304, (num(({ Value t69303 = ({ Value t69302 = i_37021->v; add(t69302, Value((double(i32(num(j_37017->v)) & i32(1.0)) * 0.5))); }); add(t69303, Value((0.55 * (num(f4272(Value(0.0), sd_37013, i_37021, j_37017, side8_37020)) - 0.5)))); })) * G23_37019)); }); double D11_37024 = ({ double t69305 = d_37018; (t69305 + ((0.55 * G23_37019) * (num(f4272(Value(1.0), sd_37013, i_37021, j_37017, side8_37020)) - 0.5))); }); Value T6_37025 = ({ const Value t69306[] = {w_37011, Value(X_37023)}; call(G.shrubsAt_1499, undefined, t69306, uint32_t(2)); });
if ((((!truthy(T6_37025) || less(Value(X_37023), S03_37003, 0)) || (D11_37024 < 2.3)) || less(f4272(Value(2.0), sd_37013, i_37021, j_37017, side8_37020), Value(0.9), 1))) {
continue;
}
if (truthy(({ const Value t69327 = ({ const Value t69321 = ({ const Value t69319 = ({ const Value t69315 = ({ const Value t69311 = ({ const Value t69307 = tun_37006; ({ const Value t69308[] = {Value(function(w4273, "", 1, {Value(X_37023)}, 2))}; invoke(t69307, NM(73), SITE(42794), t69308, uint32_t(1)); }); }); truthy(t69311) ? t69311 : ({ const Value t69309 = bri_37007; ({ const Value t69310[] = {Value(function(w4274, "", 1, {Value(X_37023)}, 2))}; invoke(t69309, NM(73), SITE(42795), t69310, uint32_t(1)); }); }); }); truthy(t69315) ? t69315 : ({ const bool t69314 = less(side8_37020, Value(0.0), 1); !t69314 ? Value(t69314) : ({ const Value t69312 = stops2_37009; ({ const Value t69313[] = {Value(function(w4275, "", 1, {Value(X_37023)}, 2))}; invoke(t69312, NM(73), SITE(42796), t69313, uint32_t(1)); }); }); }); }); truthy(t69319) ? t69319 : ({ const bool t69318 = (D11_37024 < 60.0); !t69318 ? Value(t69318) : ({ const Value t69316 = town2_37008; ({ const Value t69317[] = {Value(function(w4276, "", 1, {Value(X_37023)}, 2))}; invoke(t69316, NM(73), SITE(42797), t69317, uint32_t(1)); }); }); }); }); truthy(t69321) ? t69321 : ({ const Value t69320[] = {keep4_37015, Value(X_37023), Value(D11_37024), side8_37020}; call(G.held3_4264, undefined, t69320, uint32_t(4)); }); }); truthy(t69327) ? t69327 : Value(less(({ const Value t69326 = ({ Value t69323; t69323 = ({ const Value t69324 = get(sc_37001, NM(271), SITE(42798)); if (t69324.none()) goto L69322; ({ const Value t69325[] = {Value(X_37023), side8_37020}; invoke(t69324, NM(1508), SITE(42799), t69325, uint32_t(2)); }); }); L69322: t69323; }); truthy(t69326) ? t69326 : Value(0.0); }), Value(0.0), 1)); }))) {
continue;
}
Value p_37026 = ({ const Value t69328 = sc_37001; ({ const Value t69329[] = {Value(X_37023), out10_37002}; invoke(t69328, NM(178), SITE(42800), t69329, uint32_t(2)); }); }); Value o_37027 = add((less(side8_37020, Value(0.0), 0) ? get(p_37026, NM(768), SITE(42801)) : get(p_37026, NM(774), SITE(42802))), Value(D11_37024)); Value z_37028 = ({ const Value t69330 = sc_37001; ({ const Value t69331[] = {p_37026, Value((num(side8_37020) * num(o_37027)))}; invoke(t69330, NM(776), SITE(42803), t69331, uint32_t(2)); }); }); Value h4_37029 = ({ const Value t69332 = sc_37001; ({ const Value t69333[] = {p_37026, side8_37020, o_37027, Value(X_37023)}; invoke(t69332, NM(775), SITE(42804), t69333, uint32_t(4)); }); });
if (truthy(({ const bool t69342 = (less(({ const Value t69334 = land2_37012; ({ const Value t69335[] = {Value(X_37023), z_37028, side8_37020}; invoke(t69334, NM(531), SITE(42805), t69335, uint32_t(3)); }); }), Value(1.4), 1) || !equal(({ const Value t69336 = sc_37001; ({ const Value t69337[] = {Value(X_37023), z_37028, h4_37029}; invoke(t69336, NM(777), SITE(42806), t69337, uint32_t(3)); }); }), null)); t69342 ? Value(t69342) : ({ const Value t69341 = ({ const bool t69338 = less(side8_37020, Value(0.0), 0); !t69338 ? Value(t69338) : lengthOf(rl2_37010, SITE(42807)); }); !truthy(t69341) ? t69341 : Value(less(({ const Value t69339 = get(sc_37001, NM(342), SITE(42808)); ({ const Value t69340[] = {rl2_37010, Value(X_37023), add(Value(30.0), o_37027)}; invoke(t69339, NM(478), SITE(42809), t69340, uint32_t(3)); }); }), Value(3.0), 0)); }); }))) {
continue;
}
double hx7_37030 = (num(({ const Value t69343 = sc_37001; ({ const Value t69344[] = {({ const Value t69345 = sc_37001; ({ const Value t69346[] = {Value((X_37023 + 2.0)), out10_37002}; invoke(t69345, NM(178), SITE(42810), t69346, uint32_t(2)); }); }), side8_37020, o_37027, Value((X_37023 + 2.0))}; invoke(t69343, NM(775), SITE(42811), t69344, uint32_t(4)); }); })) - num(h4_37029)); double hd_37031 = (num(({ const Value t69347 = sc_37001; ({ const Value t69348[] = {p_37026, side8_37020, add(o_37027, Value(2.0)), Value(X_37023)}; invoke(t69347, NM(775), SITE(42812), t69348, uint32_t(4)); }); })) - num(h4_37029));
if ((Jhypot(hx7_37030, hd_37031) > 1.3)) {
continue;
}
Value u_37032 = f4272(Value(4.0), sd_37013, i_37021, j_37017, side8_37020); Value q2_37033 = ({ const Value t69349 = element(T6_37025, 1.0); ({ const Value t69350[] = {Value(function(w4277, "", 1, {u_37032}, 2))}; invoke(t69349, NM(208), SITE(42813), t69350, uint32_t(1)); }); });
if (((D11_37024 < 7.0) && less(element(q2_37033, 3.0), Value(2.3), 1))) {
continue;
}
(void)({ Value t69352 = get(sc_37001, NM(268), SITE(42814)); Value t69353 = element(q2_37033, 0.0); Value t69354 = ({ const Value t69351[] = {element(q2_37033, 2.0), element(q2_37033, 3.0), f4272(Value(5.0), sd_37013, i_37021, j_37017, side8_37020)}; call(G.mix3_265, undefined, t69351, uint32_t(3)); }); Value t69355 = Value(function(w4278, "", 1, {sd_37013, Value(reinterpret_cast<uint64_t>(i_37021), 0), Value(reinterpret_cast<uint64_t>(j_37017), 0), side8_37020}, 2)); f4247(out10_37002, all6_37005, t69352, p_37026, side8_37020, o_37027, Value(X_37023), h4_37029, (hx7_37030 * 0.8), (hd_37031 * 0.8), t69353, t69354, Value(0.03), t69355, num(i_37021->v), look7_37016, Value(0.0), Value(true), Value((D11_37024 < 17.0))); });
}
} }
}
}
} }
return undefined;
}
// sheet2 132852
Value f4443(Value c2_38458, double w_38459, Value tone3_38460, Value set8_38461) { Globals& G = *now_; if (missing(set8_38461)) set8_38461 = null; 
{ double n3_38462 = 0.0;
for (; ({ double t71564 = n3_38462; (t71564 < G.FANS_4368); }); (n3_38462 = (n3_38462 + 1.0))) {
{ double f3_38463 = 0.0;
for (; ({ double t71566 = f3_38463; (t71566 < G.FRAMES_4369); }); (f3_38463 = (f3_38463 + 1.0))) {
{
(void)({ const Value t71567 = c2_38458; invoke(t71567, NM(35), SITE(44089), nullptr, uint32_t(0)); });
(void)({ const Value t71568 = c2_38458; ({ const Value t71569[] = {Value((w_38459 / num(element(G.CELL14_4370, 0.0)))), Value(0.0), Value(0.0), Value(((-w_38459) / num(element(G.CELL14_4370, 0.0)))), Value(((n3_38462 + 0.5) * w_38459)), Value(((((f3_38463 + 1.0) * 2.0) * w_38459) - (w_38459 * 0.02)))}; invoke(t71568, NM(118), SITE(44090), t71569, uint32_t(6)); }); });
(void)({ const Value t71570 = c2_38458; invoke(t71570, NM(119), SITE(44091), nullptr, uint32_t(0)); });
(void)({ const Value t71571 = c2_38458; ({ const Value t71572[] = {Value((((-num(element(G.CELL14_4370, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL14_4370, 0.0)) - 0.024)), Value((num(element(G.CELL14_4370, 1.0)) - 0.012))}; invoke(t71571, NM(120), SITE(44092), t71572, uint32_t(4)); }); });
(void)({ const Value t71573 = c2_38458; invoke(t71573, NM(121), SITE(44093), nullptr, uint32_t(0)); });
(void)({ double t71574 = n3_38462; f4427(c2_38458, t71574, f3_38463, tone3_38460, set8_38461); });
(void)({ const Value t71575 = c2_38458; invoke(t71575, NM(40), SITE(44094), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// tint4 135123
Value f4502(Value f3_38835, Value t_38836) { Globals& G = *now_; if (missing(t_38836)) t_38836 = Value(1.0); 
return ({ Arr* t72222 = array(2); spread(t72222, ({ const Value t72223 = f3_38835; ({ const Value t72224[] = {Value(function(w4503, "", 1, {t_38836}, 2))}; invoke(t72223, NM(16), SITE(44337), t72224, uint32_t(1)); }); })); t72222->push(Value(250.0)); const Value t72222r = call(G.four2_4422, undefined, t72222->a, uint32_t(t72222->n)); keep(t72222); t72222r; });
}
// function 135239
Value w4521(const Call& c) { (void)c;   const Value w_38806 = c.fn->held_()[0];  Value q2_38960 = c[0]; 
return listed({({ Value t72356 = element(q2_38960, 0.0); add(t72356, get(get(w_38806, NM(457), SITE(44376)), NM(103), SITE(44377))); }), Value((-num(element(q2_38960, 1.0))))});
}
// ground4 135521
Value f4546(Value sc_39216, Value L5_39217, Value i_39218, Value at19_39219, Value out10_39220) { Globals& G = *now_; 
Value T6_39221 = ({ const Value t72648[] = {sc_39216, L5_39217, at19_39219, out10_39220}; call(G.tools_4465, undefined, t72648, uint32_t(4)); }); const Value t72649 = T6_39221; needObject(t72649); Value a2_39222 = get(t72649, NM(60), SITE(44548)); Value flat12_39223 = get(t72649, NM(212), SITE(44549)); Value box11_39224 = get(t72649, NM(488), SITE(44550)); Value S03_39225 = get(out10_39220, NM(103), SITE(44551)); Value S110_39226 = ({ Value t72650 = get(out10_39220, NM(103), SITE(44552)); add(t72650, get(out10_39220, NM(85), SITE(44553))); }); bool fuel2_39227 = equal(get(i_39218, NM(83), SITE(44554)), TX(54)); bool seen4_39230 = less(get(sc_39216, NM(559), SITE(44555)), Value(0.3), 0);
Value C7_39233 = get(({ const Value t72651 = sc_39216; ({ const Value t72652[] = {get(i_39218, NM(103), SITE(44556)), Value(36.0), ({ const Value t72653 = sc_39216; ({ const Value t72654[] = {get(i_39218, NM(103), SITE(44557)), Value(36.0)}; invoke(t72653, NM(526), SITE(44558), t72654, uint32_t(2)); }); }), Value(1.0)}; invoke(t72651, NM(1792), SITE(44559), t72652, uint32_t(4)); }); }), NM(186), SITE(44560));
Value was_39234 = null;
{ double s2_39251 = Jmax(num(S03_39225), ({ Value t72656 = get(i_39218, NM(103), SITE(44561)); (num(t72656) - num(get(G.STOP_1423, NM(123), SITE(44562)))); })); double e_39252 = Jmin(num(S110_39226), num(({ Value t72657 = get(i_39218, NM(103), SITE(44563)); add(t72657, get(G.STOP_1423, NM(123), SITE(44564))); })));
for (; (s2_39251 <= e_39252); (void)(s2_39251 = ((s2_39251 < e_39252) ? Jmin((s2_39251 + 5.0), e_39252) : (e_39252 + 1.0)))) {
{
Value v_39253 = f4550(s2_39251, i_39218, sc_39216, out10_39220); bool on14_39254 = (({ Value t72658 = element(v_39253, 1.0); (num(t72658) - num(element(v_39253, 0.0))); }) > 0.5);
if (truthy(({ const Value t72660 = was_39234; !truthy(t72660) ? t72660 : ({ const bool t72659 = on14_39254; t72659 ? Value(t72659) : get(was_39234, NM(220), SITE(44565)); }); }))) {
{
const Value t72661 = listOf(get(was_39234, NM(296), SITE(44566))); Value x02_39255 = element(t72661, 0.0); Value y02_39256 = element(t72661, 1.0); const Value t72662 = listOf(v_39253); Value x12_39257 = element(t72662, 0.0); Value y12_39258 = element(t72662, 1.0); Value g_39259 = ({ const Value t72663 = sc_39216; ({ const Value t72664[] = {listed({Value((num(element(C7_39233, 0.0)) * 0.95)), Value((num(element(C7_39233, 1.0)) * 0.95)), Value((num(element(C7_39233, 2.0)) * 0.95))})}; invoke(t72663, NM(512), SITE(44567), t72664, uint32_t(1)); }); }); double h4_39260 = 0.13;
(void)({ const Value t72665 = L5_39217; ({ const Value t72666[] = {({ const Value t72667[] = {get(was_39234, NM(103), SITE(44568)), x02_39255, Value(h4_39260)}; call(a2_39222, undefined, t72667, uint32_t(3)); }), ({ const Value t72668[] = {get(was_39234, NM(103), SITE(44569)), y02_39256, Value(h4_39260)}; call(a2_39222, undefined, t72668, uint32_t(3)); }), ({ const Value t72669[] = {Value(s2_39251), y12_39258, Value(h4_39260)}; call(a2_39222, undefined, t72669, uint32_t(3)); }), ({ const Value t72670[] = {Value(s2_39251), x12_39257, Value(h4_39260)}; call(a2_39222, undefined, t72670, uint32_t(3)); }), g_39259, Value(0.0), listed({Value((({ Value t72671 = get(was_39234, NM(103), SITE(44570)); (num(t72671) - num(get(i_39218, NM(103), SITE(44571)))); }) + 500.0)), add(Value(30.0), x02_39255)}), listed({Value((({ Value t72672 = get(was_39234, NM(103), SITE(44572)); (num(t72672) - num(get(i_39218, NM(103), SITE(44573)))); }) + 500.0)), add(Value(30.0), y02_39256)}), listed({Value((({ double t72673 = s2_39251; (t72673 - num(get(i_39218, NM(103), SITE(44574)))); }) + 500.0)), add(Value(30.0), y12_39258)}), listed({Value((({ double t72674 = s2_39251; (t72674 - num(get(i_39218, NM(103), SITE(44575)))); }) + 500.0)), add(Value(30.0), x12_39257)})}; invoke(t72665, NM(767), SITE(44576), t72666, uint32_t(10)); }); });
for (Walk t72675(listed({listed({x02_39255, x12_39257, Value(1.0)}), listed({y02_39256, y12_39258, Value((-1.0))})})); t72675.next();) { const Value t72676 = listOf(t72675.now()); Value p_39261 = element(t72676, 0.0); Value q2_39262 = element(t72676, 1.0); Value e2_39263 = element(t72676, 2.0);
{
(void)({ const Value t72677 = L5_39217; ({ const Value t72678[] = {({ const Value t72679[] = {get(was_39234, NM(103), SITE(44577)), p_39261, Value(0.0)}; call(a2_39222, undefined, t72679, uint32_t(3)); }), ({ const Value t72680[] = {Value(s2_39251), q2_39262, Value(0.0)}; call(a2_39222, undefined, t72680, uint32_t(3)); }), ({ const Value t72681[] = {Value(s2_39251), q2_39262, Value((h4_39260 + 0.01))}; call(a2_39222, undefined, t72681, uint32_t(3)); }), ({ const Value t72682[] = {get(was_39234, NM(103), SITE(44578)), p_39261, Value((h4_39260 + 0.01))}; call(a2_39222, undefined, t72682, uint32_t(3)); }), listed({Value((num(element(G.KERB5_4451, 0.0)) * 0.8)), Value((num(element(G.KERB5_4451, 1.0)) * 0.8)), Value((num(element(G.KERB5_4451, 2.0)) * 0.8))}), Value(3.0)}; invoke(t72677, NM(767), SITE(44579), t72678, uint32_t(6)); }); });
(void)({ const Value t72683 = L5_39217; ({ const Value t72684[] = {({ const Value t72685[] = {get(was_39234, NM(103), SITE(44580)), p_39261, Value((h4_39260 + 0.012))}; call(a2_39222, undefined, t72685, uint32_t(3)); }), ({ const Value t72686[] = {get(was_39234, NM(103), SITE(44581)), add(p_39261, Value((num(e2_39263) * 0.16))), Value((h4_39260 + 0.012))}; call(a2_39222, undefined, t72686, uint32_t(3)); }), ({ const Value t72687[] = {Value(s2_39251), add(q2_39262, Value((num(e2_39263) * 0.16))), Value((h4_39260 + 0.012))}; call(a2_39222, undefined, t72687, uint32_t(3)); }), ({ const Value t72688[] = {Value(s2_39251), q2_39262, Value((h4_39260 + 0.012))}; call(a2_39222, undefined, t72688, uint32_t(3)); }), G.KERB5_4451, Value(3.0)}; invoke(t72683, NM(767), SITE(44582), t72684, uint32_t(6)); }); });
}
}
}
}
(void)(was_39234 = made(SHAPE(694), {Value(s2_39251), v_39253, Value(on14_39254)}));
}
} }
(void)({ double t72691 = (({ Value t72689 = get(i_39218, NM(103), SITE(44583)); (num(t72689) - num(get(G.STOP_1423, NM(123), SITE(44584)))); }) - 28.0); Value t72692 = add(({ Value t72690 = get(i_39218, NM(103), SITE(44585)); add(t72690, get(G.STOP_1423, NM(123), SITE(44586))); }), Value(28.0)); f4549(t72691, t72692, Value(function(w4551, "", 1, {i_39218, Value(fuel2_39227), sc_39216, out10_39220}, 2)), 0.08, undefined, seen4_39230, S03_39225, S110_39226, flat12_39223); });
if (seen4_39230) {
for (Walk t72693(listed({Value((-1.0)), Value(1.0)})); t72693.next();) { Value e_39267 = t72693.now();
{ double q2_39268 = 104.0;
for (; ({ double t72695 = q2_39268; less(Value(t72695), add(get(G.STOP_1423, NM(123), SITE(44587)), Value(20.0)), 0); }); (void)(q2_39268 = (q2_39268 + 6.0))) {
{
Value s2_39269 = ({ Value t72696 = get(i_39218, NM(103), SITE(44588)); add(t72696, Value((num(e_39267) * q2_39268))); });
if (((f4548(s2_39269, S03_39225, S110_39226) && ({ double t72699 = (({ Value t72698 = ({ const Value t72697[] = {Value(q2_39268)}; call(G.slip_1428, undefined, t72697, uint32_t(1)); }); (num(t72698) * num(get(G.YARD_2022, NM(811), SITE(44589)))); }) - 1.75); less(Value(t72699), add(f4547(s2_39269, sc_39216, out10_39220), Value(1.0)), 0); })) && ({ double t72703 = ({ Value t72702 = ({ const Value t72700[] = {i_39218, s2_39269}; call(G.tar4_4461, undefined, t72700, uint32_t(2)); }); Jmin(num(t72702), num(({ const Value t72701[] = {i_39218, add(s2_39269, Value(3.0))}; call(G.tar4_4461, undefined, t72701, uint32_t(2)); }))); }); less(Value(t72703), add(f4547(s2_39269, sc_39216, out10_39220), Value(0.25)), 1); }))) {
(void)({ const Value t72704[] = {s2_39269, add(s2_39269, Value(3.0)), Value((num(f4547(s2_39269, sc_39216, out10_39220)) - 0.1)), add(f4547(s2_39269, sc_39216, out10_39220), Value(0.22)), G.WHITE29_4450}; call(flat12_39223, undefined, t72704, uint32_t(5)); });
}
}
} }
}
}
if (seen4_39230) {
for (Walk t72705((fuel2_39227 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t72705.next();) { Value o_39270 = t72705.now();
{ double q2_39271 = (-58.0);
for (; (q2_39271 < 58.0); (void)(q2_39271 = (q2_39271 + 4.5))) {
{
Value s2_39272 = ({ Value t72707 = get(i_39218, NM(103), SITE(44590)); add(t72707, Value(q2_39271)); });
if (f4548(s2_39272, S03_39225, S110_39226)) {
(void)({ const Value t72708[] = {s2_39272, add(s2_39272, Value(2.4)), Value((num(({ const Value t72709[] = {Value(q2_39271), o_39270}; call(G.lat_2030, undefined, t72709, uint32_t(2)); })) - 0.06)), add(({ const Value t72710[] = {Value(q2_39271), o_39270}; call(G.lat_2030, undefined, t72710, uint32_t(2)); }), Value(0.06)), G.WHITE29_4450, Value(0.03), Value(3.0), Value((num(({ const Value t72711[] = {Value((q2_39271 + 2.4)), o_39270}; call(G.lat_2030, undefined, t72711, uint32_t(2)); })) - 0.06)), add(({ const Value t72712[] = {Value((q2_39271 + 2.4)), o_39270}; call(G.lat_2030, undefined, t72712, uint32_t(2)); }), Value(0.06))}; call(flat12_39223, undefined, t72708, uint32_t(9)); });
}
}
} }
}
}
if (seen4_39230) {
for (Walk t72713((fuel2_39227 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t72713.next();) { Value o_39273 = t72713.now();
for (Walk t72714(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t72714.next();) { Value q2_39274 = t72714.now();
{
Value s2_39275 = add(get(i_39218, NM(103), SITE(44591)), q2_39274); Value z_39276 = ({ const Value t72715[] = {q2_39274, o_39273}; call(G.lat_2030, undefined, t72715, uint32_t(2)); });
if (!f4548(s2_39275, S03_39225, S110_39226)) {
continue;
}
(void)({ const Value t72716[] = {Value((num(s2_39275) - 1.9)), add(s2_39275, Value(0.4)), Value((num(z_39276) - 0.1)), add(z_39276, Value(0.1)), G.WHITE29_4450}; call(flat12_39223, undefined, t72716, uint32_t(5)); });
(void)({ const Value t72717 = L5_39217; ({ const Value t72718[] = {({ const Value t72719[] = {add(s2_39275, Value(0.4)), Value((num(z_39276) - 0.48)), Value(0.03)}; call(a2_39222, undefined, t72719, uint32_t(3)); }), ({ const Value t72720[] = {add(s2_39275, Value(0.4)), add(z_39276, Value(0.48)), Value(0.03)}; call(a2_39222, undefined, t72720, uint32_t(3)); }), ({ const Value t72721[] = {add(s2_39275, Value(2.0)), ({ const Value t72722[] = {add(q2_39274, Value(2.0)), o_39273}; call(G.lat_2030, undefined, t72722, uint32_t(2)); }), Value(0.03)}; call(a2_39222, undefined, t72721, uint32_t(3)); }), ({ const Value t72723[] = {add(s2_39275, Value(2.0)), ({ const Value t72724[] = {add(q2_39274, Value(2.0)), o_39273}; call(G.lat_2030, undefined, t72724, uint32_t(2)); }), Value(0.03)}; call(a2_39222, undefined, t72723, uint32_t(3)); }), G.WHITE29_4450, Value(3.0)}; invoke(t72717, NM(767), SITE(44592), t72718, uint32_t(6)); }); });
}
}
}
}
if (fuel2_39227) {
{
if (seen4_39230) {
{
for (Walk t72725(G.BAYS_4457); t72725.next();) { const Value t72726 = listOf(t72725.now()); Value b0_39277 = element(t72726, 0.0); Value b1_39278 = element(t72726, 1.0);
{ Value q2_39279 = b0_39277;
for (; ({ Value t72729 = q2_39279; less(t72729, add(b1_39278, Value(0.1)), 2); }); (void)(q2_39279 = ({ Value t72727 = q2_39279; add(t72727, Value(G.BAY3_4454)); }))) {
if (f4548(({ Value t72730 = get(i_39218, NM(103), SITE(44593)); add(t72730, q2_39279); }), S03_39225, S110_39226)) {
{
Value s2_39280 = ({ Value t72731 = get(i_39218, NM(103), SITE(44594)); add(t72731, q2_39279); }); double e_39281 = ({ double t72734 = (num(({ const Value t72732[] = {i_39218, Value((num(s2_39280) - 0.1))}; call(G.tar4_4461, undefined, t72732, uint32_t(2)); })) - 0.12); Jmin(Jmin(24.0, t72734), (num(({ const Value t72733[] = {i_39218, add(s2_39280, Value(0.1))}; call(G.tar4_4461, undefined, t72733, uint32_t(2)); })) - 0.12)); });
if ((e_39281 > 20.0)) {
(void)({ const Value t72735[] = {Value((num(s2_39280) - 0.05)), add(s2_39280, Value(0.05)), Value(19.1), Value(e_39281), G.WHITE29_4450}; call(flat12_39223, undefined, t72735, uint32_t(5)); });
}
}
}
} }
}
}
}
{ double q2_39282 = (-70.0);
for (; (q2_39282 < 70.0); (void)(q2_39282 = (q2_39282 + 5.0))) {
if (f4548(({ Value t72737 = get(i_39218, NM(103), SITE(44595)); add(t72737, Value(q2_39282)); }), S03_39225, S110_39226)) {
{
Value t_39283 = listed({({ const Value t72738[] = {i_39218, ({ Value t72739 = get(i_39218, NM(103), SITE(44596)); add(t72739, Value(q2_39282)); })}; call(G.tar4_4461, undefined, t72738, uint32_t(2)); }), ({ const Value t72740[] = {i_39218, add(({ Value t72741 = get(i_39218, NM(103), SITE(44597)); add(t72741, Value(q2_39282)); }), Value(5.0))}; call(G.tar4_4461, undefined, t72740, uint32_t(2)); })});
if (less(({ const Value t72742 = global(NM(14), SITE(44598)); ({ Arr* t72743 = array(1); spread(t72743, t_39283); const Value t72743r = invoke(t72742, NM(134), SITE(44599), t72743->a, uint32_t(t72743->n)); keep(t72743); t72743r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t72744[] = {({ Value t72745 = get(i_39218, NM(103), SITE(44600)); add(t72745, Value(q2_39282)); }), add(({ Value t72746 = get(i_39218, NM(103), SITE(44601)); add(t72746, Value(q2_39282)); }), Value(5.0)), element(t_39283, 0.0), add(element(t_39283, 0.0), Value(1.9)), G.WALK3_4452, Value(0.14), Value(5.0), element(t_39283, 1.0), add(element(t_39283, 1.0), Value(1.9))}; call(flat12_39223, undefined, t72744, uint32_t(9)); });
(void)({ const Value t72747 = L5_39217; ({ const Value t72748[] = {({ const Value t72749[] = {({ Value t72750 = get(i_39218, NM(103), SITE(44602)); add(t72750, Value(q2_39282)); }), element(t_39283, 0.0), Value(0.0)}; call(a2_39222, undefined, t72749, uint32_t(3)); }), ({ const Value t72751[] = {add(({ Value t72752 = get(i_39218, NM(103), SITE(44603)); add(t72752, Value(q2_39282)); }), Value(5.0)), element(t_39283, 1.0), Value(0.0)}; call(a2_39222, undefined, t72751, uint32_t(3)); }), ({ const Value t72753[] = {add(({ Value t72754 = get(i_39218, NM(103), SITE(44604)); add(t72754, Value(q2_39282)); }), Value(5.0)), element(t_39283, 1.0), Value(0.14)}; call(a2_39222, undefined, t72753, uint32_t(3)); }), ({ const Value t72755[] = {({ Value t72756 = get(i_39218, NM(103), SITE(44605)); add(t72756, Value(q2_39282)); }), element(t_39283, 0.0), Value(0.14)}; call(a2_39222, undefined, t72755, uint32_t(3)); }), G.KERB5_4451, Value(3.0)}; invoke(t72747, NM(767), SITE(44606), t72748, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t72757(({ const Value t72759[] = {i_39218}; call(G.yardLamps_2034, undefined, t72759, uint32_t(1)); })); t72757.next();) { const Value t72758 = t72757.now(); needObject(t72758); Value q2_39284 = get(t72758, NM(780), SITE(44607)); Value z_39285 = get(t72758, NM(522), SITE(44608));
{
Value s2_39286 = add(get(i_39218, NM(103), SITE(44609)), q2_39284); double o_39287 = (30.0 - num(z_39285));
if (!f4548(s2_39286, S03_39225, S110_39226)) {
continue;
}
Value p_39288 = ({ const Value t72760 = sc_39216; ({ const Value t72761[] = {s2_39286, out10_39220}; invoke(t72760, NM(178), SITE(44610), t72761, uint32_t(2)); }); });
(void)({ const Value t72762 = sc_39216; ({ const Value t72763[] = {L5_39217, p_39288, at19_39219, Value(o_39287), Value(0.16), Value(7.7), Value(0.16), G.POLE3_4453, Value((-0.1))}; invoke(t72762, NM(766), SITE(44611), t72763, uint32_t(9)); }); });
(void)({ const Value t72764 = sc_39216; ({ const Value t72765[] = {L5_39217, p_39288, at19_39219, Value((o_39287 - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE3_4453, Value(7.5)}; invoke(t72764, NM(766), SITE(44612), t72765, uint32_t(9)); }); });
(void)({ const Value t72766 = sc_39216; ({ const Value t72767[] = {L5_39217, p_39288, at19_39219, Value((o_39287 - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t72766, NM(766), SITE(44613), t72767, uint32_t(9)); }); });
(void)({ const Value t72768 = get(out10_39220, NM(197), SITE(44614)); ({ const Value t72769[] = {made(SHAPE(695), {({ const Value t72770[] = {s2_39286, Value((o_39287 - 1.7)), Value(7.36)}; call(a2_39222, undefined, t72770, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), Value(0.8), add(Value(40.0), ({ const Value t72771[] = {q2_39284}; call(G.abs9_4455, undefined, t72771, uint32_t(1)); })), ({ const Value t72772[] = {s2_39286, Value((o_39287 - 3.0)), Value(0.05)}; call(a2_39222, undefined, t72772, uint32_t(3)); })})}; invoke(t72768, NM(2), SITE(44615), t72769, uint32_t(1)); }); });
}
}
return undefined;
}
// H7 135681
Value f4561(double q2_39391, Value up6_39295, Value m3_39298, double o_39387) { 
return ({ const Value t72933[] = {add(m3_39298, Value(f4560(q2_39391))), Value(o_39387)}; call(up6_39295, undefined, t72933, uint32_t(2)); });
}
// function 138076
Value w4666(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39744 = c.fn->held_()[0]; Box* B14_39756 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_39981 = c[0]; 
return Value(((((((!equal(q2_39981, s2_39744) && ({ Value t74278 = get(q2_39981, NM(126), SITE(45945)); less(t74278, get(s2_39744, NM(126), SITE(45946)), 1); })) && ({ Value t74280 = ({ const Value t74279[] = {get(q2_39981, NM(321), SITE(45947)), get(q2_39981, NM(322), SITE(45948)), get(s2_39744, NM(321), SITE(45949)), get(s2_39744, NM(322), SITE(45950))}; call(G.cross4_4516, undefined, t74279, uint32_t(4)); }); less(t74280, Value((less(get(s2_39744, NM(140), SITE(45952)), Value(30.0), 1) ? (0.25 * num(get(s2_39744, NM(4), SITE(45951)))) : 0.1)), 1); })) && ({ Value t74281 = get(q2_39981, NM(369), SITE(45953)); less(t74281, add(get(s2_39744, NM(368), SITE(45954)), Value(2.0)), 1); })) && ({ Value t74282 = get(q2_39981, NM(129), SITE(45955)); less(t74282, add(B14_39756->v, Value(0.2)), 0); })) && less(get(q2_39981, NM(140), SITE(45956)), Value(2.0), 1)) && !(less(get(s2_39744, NM(140), SITE(45957)), Value(20.0), 1) && ({ Value t74284 = get(q2_39981, NM(368), SITE(45958)); less(t74284, ({ Value t74283 = get(s2_39744, NM(368), SITE(45959)); add(t74283, Value((0.8 * num(get(s2_39744, NM(140), SITE(45960)))))); }), 1); }))));
}
// settle 138506
Value f4731(Value sc_40330, Value i_40331, Value out10_40332, Value p_40333, Value what_40334, Value swim2_40335) { Globals& G = *now_; 
Value f3_40336 = get(i_40331, NM(628), SITE(46375)); Value c2_40337 = get(i_40331, NM(778), SITE(46376)); Value sg_40338 = get(i_40331, NM(271), SITE(46377)); Value q2_40339 = get(i_40331, NM(780), SITE(46378)); Value H7_40340 = ({ const Value t74793[] = {what_40334}; call(G.hintOf_4549, undefined, t74793, uint32_t(1)); }); Value edge8_40341 = (less(sg_40338, Value(0.0), 0) ? get(p_40333, NM(768), SITE(46379)) : get(p_40333, NM(774), SITE(46380)));
(void)f4727(f3_40336);
double wide4_40342 = ({ double t74794 = (-num(get(f3_40336, NM(321), SITE(46381)))); Jmax(t74794, num(get(f3_40336, NM(322), SITE(46382)))); }); Value z0_40343 = (less(sg_40338, Value(0.0), 0) ? add(Value(30.0), get(p_40333, NM(768), SITE(46383))) : Value(35.6));
Value off3_40344 = Value(Jmax(2.5, (num(get(q2_40339, NM(522), SITE(46384))) - num(z0_40343))));
double room9_40345 = Jmax(4.0, (num(off3_40344) - 3.0));
Box* phi_40346 = box(({ const Value t74795 = get(H7_40340, NM(610), SITE(46385)); !t74795.none() ? t74795 : Value(0.62); }));
if (((wide4_40342 * std::sin(num(phi_40346->v))) > room9_40345)) {
(void)(phi_40346->v = Value(std::asin(num(({ const Value t74796[] = {Value((room9_40345 / wide4_40342))}; call(G.clamp4_264, undefined, t74796, uint32_t(1)); })))));
}
if (less(sg_40338, Value(0.0), 0)) {
for (Walk t74797(({ const Value t74802 = ({ Value t74799; t74799 = ({ const Value t74800 = get(sc_40330, NM(342), SITE(46386)); if (t74800.none()) goto L74798; ({ const Value t74801[] = {Value((num(get(i_40331, NM(481), SITE(46387))) - 60.0)), add(get(i_40331, NM(481), SITE(46388)), Value(60.0))}; invoke(t74800, NM(450), SITE(46389), t74801, uint32_t(2)); }); }); L74798: t74799; }); truthy(t74802) ? t74802 : Value(array()); })); t74797.next();) { Value l_40370 = t74797.now();
{
bool back6_40371 = ({ Value t74803 = get(l_40370, NM(522), SITE(46390)); less(t74803, get(q2_40339, NM(522), SITE(46391)), 1); }); double gap3_40372 = (({ double t74805 = std::fabs(({ Value t74804 = get(l_40370, NM(522), SITE(46392)); (num(t74804) - num(get(q2_40339, NM(522), SITE(46393)))); })); (t74805 - num(get(l_40370, NM(62), SITE(46394)))); }) - 2.0);
while ((less(phi_40346->v, Value(0.05), 1) && less(({ const Value t74806 = global(NM(14), SITE(46395)); ({ Arr* t74807 = array(1); spread(t74807, ({ const Value t74808 = get(f3_40336, NM(117), SITE(46396)); ({ const Value t74809[] = {Value(function(w4732, "", 1, {Value(reinterpret_cast<uint64_t>(phi_40346), 0), Value(back6_40371)}, 2))}; invoke(t74808, NM(16), SITE(46397), t74809, uint32_t(1)); }); })); const Value t74807r = invoke(t74806, NM(130), SITE(46398), t74807->a, uint32_t(t74807->n)); keep(t74807); t74807r; }); }), Value(gap3_40372), 1))) {
(void)(phi_40346->v = Value((num(phi_40346->v) * 0.7)));
}
if ((back6_40371 && less(phi_40346->v, Value(0.05), 2))) {
{
Value o_40374 = add(({ double t74810 = (num(get(l_40370, NM(522), SITE(46399))) - num(z0_40343)); add(Value(t74810), get(l_40370, NM(62), SITE(46400))); }), Value(3.0)); Value h4_40375 = ({ const Value t74811 = sc_40330; ({ const Value t74812[] = {get(i_40331, NM(481), SITE(46401)), add(({ Value t74813 = get(l_40370, NM(522), SITE(46402)); add(t74813, get(l_40370, NM(62), SITE(46403))); }), Value(14.0))}; invoke(t74811, NM(12), SITE(46404), t74812, uint32_t(2)); }); });
if (equal(({ const Value t74814 = sc_40330; ({ const Value t74815[] = {get(i_40331, NM(481), SITE(46405)), add(({ Value t74816 = get(l_40370, NM(522), SITE(46406)); add(t74816, get(l_40370, NM(62), SITE(46407))); }), Value(14.0)), h4_40375}; invoke(t74814, NM(777), SITE(46408), t74815, uint32_t(3)); }); }), null)) {
(void)(off3_40344 = o_40374);
} else {
{
Value k_40376 = ({ const Value t74817[] = {Value((gap3_40372 / num(({ const Value t74818 = global(NM(14), SITE(46409)); ({ Arr* t74819 = array(1); spread(t74819, ({ const Value t74820 = get(f3_40336, NM(117), SITE(46410)); ({ const Value t74821[] = {Value(function(w4733, "", 1, {}, 2))}; invoke(t74820, NM(16), SITE(46411), t74821, uint32_t(1)); }); })); const Value t74819r = invoke(t74818, NM(130), SITE(46412), t74819->a, uint32_t(t74819->n)); keep(t74819); t74819r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp4_264, undefined, t74817, uint32_t(3)); });
if (!truthy(get(f3_40336, NM(1010), SITE(46413)))) {
for (Walk t74822(get(f3_40336, NM(117), SITE(46414))); t74822.next();) { Value s2_40378 = t74822.now();
{
(void)({ const Value t74823 = s2_40378; const Value t74825 = get(t74823, NM(129), SITE(46415)); const double t74826 = (num(t74825) * num(k_40376)); set(t74823, NM(129), Value(t74826), SITE(46416)); t74826; });
(void)({ const Value t74827 = s2_40378; const Value t74829 = get(t74827, NM(1084), SITE(46417)); const double t74830 = (num(t74829) * num(k_40376)); set(t74827, NM(1084), Value(t74830), SITE(46418)); t74830; });
}
}
}
(void)({ const bool t74831 = true; set(f3_40336, NM(1010), Value(t74831), SITE(46419)); t74831; });
}
}
}
}
}
}
}
double cs2_40347 = std::cos(num(phi_40346->v)); double sn_40348 = std::sin(num(phi_40346->v));
double near14_40351 = (-1000000000.0);
for (Walk t74832(get(f3_40336, NM(117), SITE(46420))); t74832.next();) { Value s2_40383 = t74832.now();
for (Walk t74833(listed({get(s2_40383, NM(321), SITE(46421)), get(s2_40383, NM(322), SITE(46422))})); t74833.next();) { Value x_40384 = t74833.now();
for (Walk t74834(listed({get(s2_40383, NM(129), SITE(46423)), ({ Value t74835 = get(s2_40383, NM(129), SITE(46424)); add(t74835, get(s2_40383, NM(1084), SITE(46425))); })})); t74834.next();) { Value b_40385 = t74834.now();
(void)(near14_40351 = ({ double t74837 = near14_40351; Jmax(t74837, ({ double t74836 = (-num(sg_40338)); (t74836 * f4735(x_40384, b_40385, sn_40348, sg_40338, cs2_40347)); })); }));
}
}
}
for (Walk t74838(get(f3_40336, NM(1538), SITE(46426))); t74838.next();) { Value l_40386 = t74838.now();
for (Walk t74839(listed({element(l_40386, 0.0), element(l_40386, 2.0)})); t74839.next();) { Value x_40387 = t74839.now();
(void)(near14_40351 = ({ double t74841 = near14_40351; Jmax(t74841, ({ double t74840 = (-num(sg_40338)); (t74840 * f4735(x_40387, element(l_40386, 4.0), sn_40348, sg_40338, cs2_40347)); })); }));
}
}
double free4_40352 = 2.8;
{ double x_40388 = (-24.0);
for (; (x_40388 <= 24.0); (void)(x_40388 = (x_40388 + 8.0))) {
(void)(free4_40352 = ({ double t74854 = free4_40352; double t74855 = (truthy(({ Value t74844; t74844 = ({ const Value t74845 = get(sc_40330, NM(271), SITE(46427)); if (t74845.none()) goto L74843; ({ const Value t74846[] = {({ Value t74847 = get(i_40331, NM(481), SITE(46428)); add(t74847, Value(x_40388)); }), sg_40338}; invoke(t74845, NM(740), SITE(46429), t74846, uint32_t(2)); }); }); L74843: t74844; })) ? 4.2 : 0.0); Jmax(Jmax(t74854, t74855), num(add(({ const Value t74853 = ({ Value t74849; t74849 = ({ const Value t74850 = get(sc_40330, NM(271), SITE(46430)); if (t74850.none()) goto L74848; ({ const Value t74851[] = {({ Value t74852 = get(i_40331, NM(481), SITE(46431)); add(t74852, Value(x_40388)); }), sg_40338}; invoke(t74850, NM(1508), SITE(46432), t74851, uint32_t(2)); }); }); L74848: t74849; }); truthy(t74853) ? t74853 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_40353 = (num(sg_40338) * num(add(edge8_40341, Value(({ Value t74857 = off3_40344; Jmax(num(t74857), ({ double t74856 = near14_40351; (t74856 + free4_40352); })); }))))); Value l0_40354 = ({ const Value t74858[] = {p_40333, Value(lat2_40353)}; call(G.lay3_4169, undefined, t74858, uint32_t(2)); }); Value X_40355 = ({ Value t74859 = get(p_40333, NM(7), SITE(46433)); add(t74859, element(l0_40354, 0.0)); }); Value Z7_40356 = ({ Value t74860 = get(p_40333, NM(522), SITE(46434)); add(t74860, element(l0_40354, 1.0)); }); Value fx2_40357 = get(p_40333, NM(126), SITE(46435)); double fz_40358 = (-num(get(p_40333, NM(186), SITE(46436)))); Value rx_40359 = get(p_40333, NM(186), SITE(46437)); Value rz_40360 = get(p_40333, NM(126), SITE(46438));
Value ex_40361 = listed({Value(({ double t74861 = ((less(sg_40338, Value(0.0), 0) ? cs2_40347 : (-cs2_40347)) * num(fx2_40357)); (t74861 + (sn_40348 * num(rx_40359))); })), Value(({ double t74862 = ((less(sg_40338, Value(0.0), 0) ? cs2_40347 : (-cs2_40347)) * fz_40358); (t74862 + (sn_40348 * num(rz_40360))); }))}); Value eb_40362 = listed({Value(({ double t74863 = ((less(sg_40338, Value(0.0), 0) ? (-cs2_40347) : cs2_40347) * num(rx_40359)); (t74863 + (sn_40348 * num(fx2_40357))); })), Value((((less(sg_40338, Value(0.0), 0) ? (-cs2_40347) : cs2_40347) * num(rz_40360)) + (sn_40348 * fz_40358)))});
Value lots_40364 = construct(global(NM(653), SITE(46439)), nullptr, uint32_t(0));
for (Walk t74864(get(f3_40336, NM(117), SITE(46440))); t74864.next();) { Value s2_40391 = t74864.now();
if (!truthy(get(s2_40391, NM(176), SITE(46441)))) {
{
Value e_40392 = ({ const Value t74865 = lots_40364; ({ const Value t74866[] = {get(s2_40391, NM(1318), SITE(46442))}; invoke(t74865, NM(75), SITE(46443), t74866, uint32_t(1)); }); });
if (!truthy(e_40392)) {
(void)({ const Value t74867 = lots_40364; ({ const Value t74868[] = {get(s2_40391, NM(1318), SITE(46444)), (e_40392 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t74867, NM(76), SITE(46445), t74868, uint32_t(2)); }); });
}
for (Walk t74869(listed({Value(0.0), Value(0.5), Value(1.0)})); t74869.next();) { Value u_40393 = t74869.now();
for (Walk t74870(listed({Value(0.0), Value(0.5), Value(1.0)})); t74870.next();) { Value v_40394 = t74870.now();
{
Value h4_40395 = ({ Value t74873 = ({ const Value t74871[] = {get(s2_40391, NM(321), SITE(46446)), get(s2_40391, NM(322), SITE(46447)), u_40393}; call(G.mix3_265, undefined, t74871, uint32_t(3)); }); f4736(t74873, ({ Value t74872 = get(s2_40391, NM(129), SITE(46448)); add(t74872, Value((num(get(s2_40391, NM(1084), SITE(46449))) * num(v_40394)))); }), swim2_40335, sc_40330, out10_40332, X_40355, ex_40361, eb_40362, Z7_40356, i_40331, sg_40338, cs2_40347, sn_40348); });
(void)({ Value t74875 = e_40392; ({ const double t74874 = Jmin(num(element(e_40392, 0.0)), num(h4_40395)); put(t74875, Value(0.0), Value(t74874)); t74874; }); });
(void)({ Value t74877 = e_40392; ({ const double t74876 = Jmax(num(element(e_40392, 1.0)), num(h4_40395)); put(t74877, Value(1.0), Value(t74876)); t74876; }); });
}
}
}
}
}
}
for (Walk t74878(({ const Value t74879 = lots_40364; invoke(t74879, NM(1419), SITE(46450), nullptr, uint32_t(0)); })); t74878.next();) { Value e_40396 = t74878.now();
{
(void)({ const double t74882 = ({ Value t74881 = element(e_40396, 1.0); (num(t74881) - Jmin(0.6, (({ Value t74880 = element(e_40396, 1.0); (num(t74880) - num(element(e_40396, 0.0))); }) * 0.3))); }); put(e_40396, Value(2.0), Value(t74882)); t74882; });
}
}

Value sa_40367 = f4738(4.0, 0.0, swim2_40335, sc_40330, out10_40332, X_40355, ex_40361, eb_40362, Z7_40356, i_40331, sg_40338, cs2_40347, sn_40348); Value sb_40368 = f4738(0.0, 4.0, swim2_40335, sc_40330, out10_40332, X_40355, ex_40361, eb_40362, Z7_40356, i_40331, sg_40338, cs2_40347, sn_40348); Value lean6_40369 = listed({Value(({ double t74883 = (num(element(ex_40361, 0.0)) * num(sa_40367)); (t74883 + (num(element(eb_40362, 0.0)) * num(sb_40368))); })), Value(({ double t74884 = (num(element(ex_40361, 1.0)) * num(sa_40367)); (t74884 + (num(element(eb_40362, 1.0)) * num(sb_40368))); }))});
return made(SHAPE(707), {Value(std::fabs(lat2_40353)), Value(near14_40351), phi_40346->v, Value(lat2_40353), ex_40361, eb_40362, lean6_40369, listed({rx_40359, rz_40360}), Value(function(w4739, "body", 1, {lots_40364, out10_40332, ex_40361, eb_40362, H7_40340, swim2_40335, sc_40330, X_40355, Z7_40356, i_40331, sg_40338, Value(cs2_40347), Value(sn_40348)}, 2)), Value(function(w4741, "sheet", 3, {f3_40336, lots_40364, out10_40332, X_40355, ex_40361, eb_40362, Z7_40356, swim2_40335, sc_40330, i_40331, sg_40338, Value(cs2_40347), Value(sn_40348)}, 2))});
}
// street7 138580
Value f4746(Value sc_40436, Value i_40437, Value out10_40438, Value W9_40439, Value off3_40440, Value ground8_40441, Value drawn2_40442) { 
Value f3_40443 = get(i_40437, NM(628), SITE(46483)); Value sg_40444 = get(i_40437, NM(271), SITE(46484)); Value M7_40445 = ({ Value t74928 = get(i_40437, NM(481), SITE(46485)); add(t74928, Value((num(W9_40439) / 2.0))); }); Value cols3_40446 = construct(global(NM(653), SITE(46486)), nullptr, uint32_t(0)); Value at19_40448 = Value(function(w4748, "at19", 2, {off3_40440, sg_40444, cols3_40446, sc_40436, M7_40445, out10_40438}, 2));
(void)f4727(f3_40443);
Value lots_40450 = construct(global(NM(653), SITE(46487)), nullptr, uint32_t(0)); Value mid6_40452 = construct(global(NM(653), SITE(46488)), nullptr, uint32_t(0));
for (Walk t74929(get(f3_40443, NM(117), SITE(46489))); t74929.next();) { Value s2_40470 = t74929.now();
if (!truthy(get(s2_40470, NM(176), SITE(46490)))) {
{
Value e_40471 = ({ const Value t74930 = mid6_40452; ({ const Value t74931[] = {get(s2_40470, NM(1318), SITE(46491))}; invoke(t74930, NM(75), SITE(46492), t74931, uint32_t(1)); }); });
if (!truthy(e_40471)) {
(void)({ const Value t74932 = mid6_40452; ({ const Value t74933[] = {get(s2_40470, NM(1318), SITE(46493)), listed({get(s2_40470, NM(321), SITE(46494)), get(s2_40470, NM(322), SITE(46495))})}; invoke(t74932, NM(76), SITE(46496), t74933, uint32_t(2)); }); });
} else {
{
(void)({ const double t74935 = ({ Value t74934 = element(e_40471, 0.0); Jmin(num(t74934), num(get(s2_40470, NM(321), SITE(46497)))); }); put(e_40471, Value(0.0), Value(t74935)); t74935; });
(void)({ const double t74937 = ({ Value t74936 = element(e_40471, 1.0); Jmax(num(t74936), num(get(s2_40470, NM(322), SITE(46498)))); }); put(e_40471, Value(1.0), Value(t74937)); t74937; });
}
}
}
}
}

Value p0_40455 = f4747(Value(0.0), cols3_40446, sc_40436, M7_40445, sg_40444, out10_40438); Value side8_40456 = listed({get(p0_40455, NM(186), SITE(46499)), get(p0_40455, NM(126), SITE(46500))});
return made(SHAPE(710), {Value(std::fabs(num(({ const Value t74938[] = {p0_40455}; call(off3_40440, undefined, t74938, uint32_t(1)); })))), listed({Value(((-num(W9_40439)) / 2.0)), Value((num(W9_40439) / 2.0))}), side8_40456, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t74939 = (-num(sg_40444)); (t74939 * num(get(p0_40455, NM(126), SITE(46501)))); })), Value((num(sg_40444) * num(get(p0_40455, NM(186), SITE(46502)))))}), listed({Value((num(sg_40444) * num(get(p0_40455, NM(186), SITE(46503))))), Value((num(sg_40444) * num(get(p0_40455, NM(126), SITE(46504)))))}), Value(function(w4753, "body", 1, {at19_40448, out10_40438, sg_40444, lots_40450, drawn2_40442, ground8_40441, off3_40440, M7_40445, cols3_40446, sc_40436}, 2)), at19_40448, Value(function(w4755, "sheet", 2, {at19_40448, out10_40438, off3_40440, sg_40444, cols3_40446, sc_40436, M7_40445, lots_40450, drawn2_40442, ground8_40441}, 2))});
}
// lanesEach 139814
Value w4828(const Call& c) { (void)c;      
return Value(2.0);
}
// any2 140923
bool f4987(Value k_42013, Value S03_41973, Value S110_41974, Value w_41971) { 
return less(({ Value t77685 = ({ Value t77684 = f4985(S03_41973, k_42013, w_41971); add(t77684, f4985(Value((num(add(S03_41973, S110_41974)) / 2.0)), k_42013, w_41971)); }); add(t77685, f4985(S110_41974, k_42013, w_41971)); }), Value(0.4), 1);
}
// pond2 140941
Value f4994(double X_42041, double z_42042, Value side8_42043, double r4_42044, double b_42045, Value c2_42046, Value rim4_42047, Value L5_41965, Value sc_41964, Value out10_41968) { 
double M7_42048 = 12.0; double y_42049 = (0.12 + (z_42042 * 0.0012)); Value s2_42050 = f4988(X_42041, Value(z_42042), side8_42043, sc_41964, out10_41968); Value mid6_42051 = ({ const Value t77697 = s2_42050; ({ const Value t77698[] = {add(add(get(s2_42050, NM(140), SITE(48318)), Value(y_42049)), Value(0.06))}; invoke(t77697, NM(472), SITE(48319), t77698, uint32_t(1)); }); }); Value edge8_42052 = ({ const Value t77699 = global(NM(122), SITE(48320)); ({ const Value t77700[] = {made(SHAPE(6), {Value(M7_42048)}), Value(function(w4995, "", 2, {Value(M7_42048), Value(X_42041), Value(r4_42044), Value(z_42042), Value(b_42045), side8_42043, Value(y_42049), sc_41964, out10_41968}, 2))}; invoke(t77699, NM(123), SITE(48321), t77700, uint32_t(2)); }); }); double at0_42053 = Jmod(X_42041, 4000.0);
for (Walk t77701(listed({listed({Value(1.0), rim4_42047, Value(0.0)}), listed({Value(0.9), c2_42046, Value(1.0)})})); t77701.next();) { const Value t77702 = listOf(t77701.now()); Value k_42060 = element(t77702, 0.0); Value col_42061 = element(t77702, 1.0); Value kind3_42062 = element(t77702, 2.0);
{
Value l_42063 = ({ const Value t77703 = edge8_42052; ({ const Value t77704[] = {Value(function(w4996, "", 1, {k_42060, mid6_42051, Value(at0_42053), side8_42043, Value(z_42042)}, 2))}; invoke(t77703, NM(16), SITE(48322), t77704, uint32_t(1)); }); });
{ double i_42069 = 1.0;
for (; ((i_42069 + 2.0) < M7_42048); (void)(i_42069 = (i_42069 + 2.0))) {
(void)({ const Value t77706 = L5_41965; ({ const Value t77707[] = {element(element(l_42063, 0.0), 0.0), element(element(l_42063, i_42069), 0.0), element(element(l_42063, (i_42069 + 1.0)), 0.0), element(element(l_42063, (i_42069 + 2.0)), 0.0), col_42061, kind3_42062, element(element(l_42063, 0.0), 1.0), element(element(l_42063, i_42069), 1.0), element(element(l_42063, (i_42069 + 1.0)), 1.0), element(element(l_42063, (i_42069 + 2.0)), 1.0)}; invoke(t77706, NM(767), SITE(48323), t77707, uint32_t(10)); }); });
} }
}
}
return undefined;
}
// draw 144349
Value w5057(const Call& c) { Globals& G = *now_; (void)c;   const Value o_42414 = c.fn->held_()[0]; const Value A3_42427 = c.fn->held_()[1];  Value c2_42431 = c[0]; Value k_42432 = c[1]; 
(void)({ const Value t78158 = c2_42431; invoke(t78158, NM(35), SITE(48598), nullptr, uint32_t(0)); });
(void)({ Value t78160 = get(o_42414, NM(1518), SITE(48599)); double t78161 = (((-num(get(A3_42427, NM(394), SITE(48600)))) * 100.0) * num(k_42432)); double t78162 = (100.0 * num(k_42432)); f301(c2_42431, t78160, Value(t78161), Value(0.0), Value(t78162), made(SHAPE(756), {Value(1.0), get(o_42414, NM(193), SITE(48601)), Value(function(w5058, "tone", 1, {}, 2)), TX(748), Value(false), Value(true), Value(!truthy(get(o_42414, NM(172), SITE(48602)))), (equal(get(o_42414, NM(1518), SITE(48603)), Value(18.0)) ? listed({Value(0.0), Value(1.0)}) : ({ 0.0; undefined; })), (truthy(get(o_42414, NM(654), SITE(48607))) ? ({ const Value t78159[] = {get(o_42414, NM(1518), SITE(48604)), get(get(o_42414, NM(193), SITE(48605)), NM(186), SITE(48606))}; call(G.racer_729, undefined, t78159, uint32_t(2)); }) : ({ 0.0; undefined; })), Value(2.0)})); });
(void)({ const Value t78163 = c2_42431; invoke(t78163, NM(40), SITE(48608), nullptr, uint32_t(0)); });
return undefined;
}
// function 144357
Value w5059(const Call& c) { (void)c;   const Value p2_42435 = c.fn->held_()[0];  Value w_42438 = c[0]; 
return made(SHAPE(754), {Value((({ Value t78164 = element(w_42438, 0.0); (num(t78164) - num(get(p2_42435, NM(158), SITE(48609)))); }) * 100.0)), Value((num(element(w_42438, 1.0)) * 100.0))});
}
// function 144506
Value w5091(const Call& c) { (void)c;     Value v_42603 = c[0]; 
return Value((num(v_42603) * 0.5));
}
// function 145008
Value w5194(const Call& c) { (void)c;   const Value a2_43102 = c.fn->held_()[0];  Value q2_43110 = c[0]; 
return Value(std::fabs(({ Value t79742 = element(q2_43110, 1.0); (num(t79742) - num(get(a2_43102, NM(61), SITE(49476)))); })));
}
// most2 146160
double f5285(Value l_43678, Value pad3_43679, double room9_43667) { 
return Jmax(1.0, ({ Value t80110 = lengthOf(l_43678, SITE(49660)); Jmin(num(t80110), std::floor(((room9_43667 + 6.0) / num(add(add(({ const Value t80106 = global(NM(14), SITE(49661)); ({ Arr* t80107 = array(1); spread(t80107, ({ const Value t80108 = l_43678; ({ const Value t80109[] = {Value(function(w5286, "", 1, {}, 2))}; invoke(t80108, NM(16), SITE(49662), t80109, uint32_t(1)); }); })); const Value t80107r = invoke(t80106, NM(130), SITE(49663), t80107->a, uint32_t(t80107->n)); keep(t80107); t80107r; }); }), pad3_43679), Value(6.0)))))); }));
}
// moonFolk 146498
Value f5293(Value w_43691, Value a2_43692, Value b_43693, Value time_43694, Value hour_43695) { Globals& G = *now_; 
Value out10_43696 = Value(array()); Value T6_43697 = ({ const Value t80122 = get(({ const Value t80118 = w_43691; ({ const Value t80119[] = {Value((num(add(a2_43692, b_43693)) / 2.0))}; invoke(t80118, NM(455), SITE(49668), t80119, uint32_t(1)); }); }), NM(176), SITE(49669)); truthy(t80122) ? t80122 : get(({ const Value t80120 = w_43691; ({ const Value t80121[] = {b_43693}; invoke(t80120, NM(455), SITE(49670), t80121, uint32_t(1)); }); }), NM(176), SITE(49671)); }); double day17_43698 = (0.25 + ({ double t80125 = (0.75 * num(({ const Value t80123[] = {hour_43695, Value(5.5), Value(8.5)}; call(G.ease_267, undefined, t80123, uint32_t(3)); }))); (t80125 * (1.0 - num(({ const Value t80124[] = {hour_43695, Value(20.0), Value(24.0)}; call(G.ease_267, undefined, t80124, uint32_t(3)); })))); })); Value places2_43699 = ({ Arr* t80126 = array(2); spread(t80126, ({ const Value t80129 = ({ const Value t80127 = (truthy(T6_43697) ? get(T6_43697, NM(102), SITE(49672)) : Value(array())); ({ const Value t80128[] = {Value(function(w5294, "", 1, {b_43693, a2_43692}, 2))}; invoke(t80127, NM(70), SITE(49673), t80128, uint32_t(1)); }); }); ({ const Value t80130[] = {Value(function(w5295, "", 1, {w_43691}, 2))}; invoke(t80129, NM(16), SITE(49674), t80130, uint32_t(1)); }); })); spread(t80126, ({ const Value t80132 = ({ const Value t80131[] = {w_43691, a2_43692, b_43693}; call(G.domesNear_3639, undefined, t80131, uint32_t(3)); }); ({ const Value t80133[] = {Value(function(w5296, "", 1, {w_43691}, 2))}; invoke(t80132, NM(16), SITE(49675), t80133, uint32_t(1)); }); })); Value{t80126}; });
for (Walk t80134(places2_43699); t80134.next();) { const Value t80135 = listOf(t80134.now()); Value x_43703 = element(t80135, 0.0); Value y_43704 = element(t80135, 1.0); Value many4_43705 = element(t80135, 2.0); Value tram2_43706 = element(t80135, 3.0);
{ Box* f3_43707 = box(Value((std::floor((Jmax(num(a2_43692), num(x_43703)) / 60.0)) - 1.0)));
for (bool t80136 = false;; t80136 = true) { if (t80136) { f3_43707 = box(f3_43707->v); (f3_43707->v = Value((num(f3_43707->v) + 1.0)));
 } if (!((num(f3_43707->v) * 60.0) < (Jmin(num(b_43693), num(y_43704)) + 60.0))) break;
for (Walk t80137(listed({Value((-1.0)), Value(1.0)})); t80137.next();) { Value side8_43708 = t80137.now();
{
double e_43709 = (less(side8_43708, Value(0.0), 1) ? 40.0 : 0.0); double n3_43710 = std::floor(num(({ double t80141 = ({ double t80139 = (num(many4_43705) * day17_43698); (t80139 * (0.4 + (1.2 * num(({ const Value t80138[] = {get(w_43691, NM(516), SITE(49676)), Value((7840.0 + e_43709)), f3_43707->v}; call(G.hash_268, undefined, t80138, uint32_t(3)); }))))); }); add(Value(t80141), ({ const Value t80140[] = {get(w_43691, NM(516), SITE(49677)), Value((7841.0 + e_43709)), f3_43707->v}; call(G.hash_268, undefined, t80140, uint32_t(3)); })); })));
{ Box* j_43711 = box(Value(0.0));
for (bool t80142 = false;; t80142 = true) { if (t80142) { j_43711 = box(j_43711->v); (j_43711->v = Value((num(j_43711->v) + 1.0)));
 } if (!less(j_43711->v, Value(n3_43710), 0)) break;
{
double L5_43713 = (40.0 + (90.0 * Jpow(num(f5297(0.0, w_43691, e_43709, f3_43707, j_43711)), 2.0))); double x02_43714 = (({ double t80143 = (num(f3_43707->v) * 60.0); (t80143 + (60.0 * num(f5297(1.0, w_43691, e_43709, f3_43707, j_43711)))); }) - (L5_43713 / 2.0)); double x12_43715 = (x02_43714 + L5_43713);
if (truthy(({ const Value t80148 = ({ const bool t80145 = (((less(Value(x02_43714), x_43703, 0) || less(Value(x12_43715), y_43704, 1)) || less(Value(x12_43715), a2_43692, 0)) || less(Value(x02_43714), b_43693, 1)); t80145 ? Value(t80145) : lengthOf(({ const Value t80144[] = {w_43691, Value((x02_43714 - 4.0)), Value((x12_43715 + 4.0))}; call(G.locksNear_3612, undefined, t80144, uint32_t(3)); }), SITE(49678)); }); truthy(t80148) ? t80148 : ({ const bool t80147 = less(side8_43708, Value(0.0), 1); !t80147 ? Value(t80147) : ({ const Value t80146[] = {w_43691, Value(x02_43714), Value(x12_43715)}; call(G.placeNear_1553, undefined, t80146, uint32_t(3)); }); }); }))) {
continue;
}
double n12_43716 = std::floor((num(f5297(2.0, w_43691, e_43709, f3_43707, j_43711)) * 16.0)); bool kid3_43717 = (Jmod(n12_43716, 8.0) == 7.0); Value v_43718 = (kid3_43717 ? Value(1.1) : ({ const Value t80149[] = {Value(1.0), Value(1.5), f5297(3.0, w_43691, e_43709, f3_43707, j_43711)}; call(G.mix3_265, undefined, t80149, uint32_t(3)); })); double u_43719 = Jmod(({ double t80150 = ((num(time_43694) * num(v_43718)) / L5_43713); (t80150 + (num(f5297(4.0, w_43691, e_43709, f3_43707, j_43711)) * 2.0)); }), 2.0); double dir_43720 = ((u_43719 < 1.0) ? 1.0 : (-1.0)); double X_43721 = (x02_43714 + (L5_43713 * ((u_43719 < 1.0) ? u_43719 : (2.0 - u_43719)))); Value m3_43722 = f5297(5.0, w_43691, e_43709, f3_43707, j_43711); double z_43723 = (truthy(({ const Value t80151 = tram2_43706; !truthy(t80151) ? t80151 : Value(less(side8_43708, Value(0.0), 0)); })) ? (less(m3_43722, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_43722))) : (50.4 + (4.0 * (num(m3_43722) - 0.7)))) : (41.0 + (9.5 * num(m3_43722)))); double id_43724 = num(({ Value t80153 = ({ double t80152 = (num(f3_43707->v) * 16.0); add(Value(t80152), j_43711->v); }); add(t80153, Value((less(side8_43708, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_43721), a2_43692, 0) || less(Value(X_43721), b_43693, 1))) {
continue;
}
double walk6_43726 = ((((Jmod(u_43719, 1.0) * L5_43713) / (0.72 * (kid3_43717 ? 0.66 : 1.0))) * M_PI) + (num(f5297(6.0, w_43691, e_43709, f3_43707, j_43711)) * 6.0));
(void)f5298(X_43721, z_43723, made(SHAPE(783), {Value(n12_43716), Value(walk6_43726), TX(637)}), side8_43708, w_43691, out10_43696, id_43724, dir_43720);
if (less(f5297(7.0, w_43691, e_43709, f3_43707, j_43711), Value(0.72), 1)) {
(void)f5298((X_43721 - (dir_43720 * 0.2)), (z_43723 + 0.75), made(SHAPE(784), {Value(Jmod((n12_43716 + 5.0), 16.0)), Value((walk6_43726 + 1.1)), TX(637), Value((id_43724 + 0.5))}), side8_43708, w_43691, out10_43696, id_43724, dir_43720);
}
}
} }
}
}
} }
}
return out10_43696;
}
// function 148528
Value w5324(const Call& c) { (void)c;     Value a2_44029 = c[0]; Value b2_44030 = c[1]; 
return Value(({ Value t80800 = get(b2_44030, NM(473), SITE(50165)); (num(t80800) - num(get(a2_44029, NM(473), SITE(50166)))); }));
}
// at20 148756
Value f5344(double v_44141, Value l_44129, Value r4_44131, Value a2_44128, Value b_44130) { 
return add(l_44129, Value(({ double t81127 = ({ double t81125 = (num(r4_44131) - num(l_44129)); (t81125 * (v_44141 - num(a2_44128))); }); (t81127 / ({ const double t81126 = (num(b_44130) - num(a2_44128)); truthy(t81126) ? t81126 : 1.0; })); })));
}
// function 151118
Value w5350(const Call& c) { Globals& G = *now_; (void)c;     Value n3_44206 = c[0]; 
return Value(Jround(num(({ const Value t81347[] = {n3_44206, Value(0.0), Value(255.0)}; call(G.clamp18_5007, undefined, t81347, uint32_t(3)); }))));
}
// leg2 152058
Value f5364(Value c2_44376, Value a2_44377, double i_44378, Value tint4_44379) { Globals& G = *now_; 
Value cloth4_44380 = (({ Value t81492 = tint4_44379; equal(t81492, get(get(a2_44377, NM(256), SITE(50642)), NM(49), SITE(50643))); }) ? get(get(a2_44377, NM(256), SITE(50638)), NM(204), SITE(50639)) : get(get(a2_44377, NM(256), SITE(50640)), NM(57), SITE(50641)));
(void)(tint4_44379 = get(get(a2_44377, NM(256), SITE(50644)), NM(49), SITE(50645)));
Value s2_44381 = get(a2_44377, NM(103), SITE(50646)); double r4_44382 = (truthy(i_44378) ? 1.0 : (-1.0)); double b_44383 = (3.0 + (i_44378 * 3.0)); Value f3_44384 = element(s2_44381, (b_44383 + 2.0)); double C1_44385 = std::cos(num(f3_44384)); double S110_44386 = std::sin(num(f3_44384)); double sp_44387 = (r4_44382 * 0.1);
(void)({ Value t81493 = element(s2_44381, 0.0); Value t81494 = element(s2_44381, b_44383); Value t81495 = element(s2_44381, (b_44383 + 1.0)); double t81496 = G.TH_5040; f5361(Value(0.0), t81493, t81494, t81495, Value(t81496), Value(G.SH2_5041), Value(1.0)); });
(void)({ Value t81503 = ({ const Value t81497[] = {Value(0.0), Value((r4_44382 * 0.08))}; call(G.fx_5075, undefined, t81497, uint32_t(2)); }); Value t81504 = ({ const Value t81498[] = {Value((num(element(s2_44381, 0.0)) - 0.02))}; call(G.fy_5076, undefined, t81498, uint32_t(1)); }); Value t81505 = ({ const Value t81499[] = {element(G.J3_5069, 0.0), Value(sp_44387)}; call(G.fx_5075, undefined, t81499, uint32_t(2)); }); Value t81506 = ({ const Value t81500[] = {element(G.J3_5069, 1.0)}; call(G.fy_5076, undefined, t81500, uint32_t(1)); }); Value t81507 = ({ const Value t81501[] = {element(G.J3_5069, 2.0), Value(sp_44387)}; call(G.fx_5075, undefined, t81501, uint32_t(2)); }); Value t81508 = ({ const Value t81502[] = {element(G.J3_5069, 3.0)}; call(G.fy_5076, undefined, t81502, uint32_t(1)); }); f5362(c2_44376, 0.125, t81503, t81504, t81505, t81506, t81507, t81508, tint4_44379, cloth4_44380); });
double q2_44388 = (G.AN_5042 * 0.55); Value bx4_44389 = add(({ Value t81509 = element(G.J3_5069, 2.0); add(t81509, Value((G.BALL_5051 * C1_44385))); }), Value((q2_44388 * S110_44386))); double by3_44390 = (num(({ Value t81510 = element(G.J3_5069, 3.0); add(t81510, Value((G.BALL_5051 * S110_44386))); })) - (q2_44388 * C1_44385)); Value bend4_44391 = ((less(f3_44384, Value((-0.05)), 0) && (by3_44390 < 0.07)) ? Value(0.0) : f3_44384);
(void)({ const Value t81511 = c2_44376; invoke(t81511, NM(119), SITE(50647), nullptr, uint32_t(0)); });
(void)({ const Value t81512 = c2_44376; ({ const Value t81513[] = {({ const Value t81514[] = {add(({ Value t81515 = element(G.J3_5069, 2.0); add(t81515, Value((G.HEEL2_5047 * C1_44385))); }), Value((q2_44388 * S110_44386))), Value(sp_44387)}; call(G.fx_5075, undefined, t81514, uint32_t(2)); }), ({ const Value t81516[] = {Value((num(({ Value t81517 = element(G.J3_5069, 3.0); add(t81517, Value((G.HEEL2_5047 * S110_44386))); })) - (q2_44388 * C1_44385)))}; call(G.fy_5076, undefined, t81516, uint32_t(1)); })}; invoke(t81512, NM(326), SITE(50648), t81513, uint32_t(2)); }); });
(void)({ const Value t81518 = c2_44376; ({ const Value t81519[] = {({ const Value t81520[] = {bx4_44389, Value((sp_44387 + (r4_44382 * 0.02)))}; call(G.fx_5075, undefined, t81520, uint32_t(2)); }), ({ const Value t81521[] = {Value(by3_44390)}; call(G.fy_5076, undefined, t81521, uint32_t(1)); })}; invoke(t81518, NM(276), SITE(50649), t81519, uint32_t(2)); }); });
(void)({ const Value t81522 = c2_44376; ({ const Value t81523[] = {({ const Value t81524[] = {add(bx4_44389, Value((({ double t81525 = G.TOE_5048; (t81525 - G.BALL_5051); }) * std::cos(num(bend4_44391))))), Value((sp_44387 + (r4_44382 * 0.03)))}; call(G.fx_5075, undefined, t81524, uint32_t(2)); }), ({ const Value t81526[] = {Value((by3_44390 + (({ double t81527 = G.TOE_5048; (t81527 - G.BALL_5051); }) * std::sin(num(bend4_44391)))))}; call(G.fy_5076, undefined, t81526, uint32_t(1)); })}; invoke(t81522, NM(276), SITE(50650), t81523, uint32_t(2)); }); });
(void)({ const double t81530 = ({ double t81529 = ({ double t81528 = (less(G.Fk_5072, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t81528, (0.075 * num(G.Fk_5072))); }); (t81529 + (less(G.Fk_5072, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_44376, NM(290), Value(t81530), SITE(50651)); t81530; });
(void)({ const Value t81531 = (less(G.Fk_5072, Value(14.0), 0) ? get(get(a2_44377, NM(256), SITE(50652)), NM(1898), SITE(50653)) : tint4_44379); set(c2_44376, NM(289), t81531, SITE(50654)); t81531; });
(void)({ const Value t81532 = c2_44376; invoke(t81532, NM(291), SITE(50655), nullptr, uint32_t(0)); });
if (less(G.Fk_5072, Value(14.0), 3)) {
{
(void)({ const double t81533 = (0.075 * num(G.Fk_5072)); set(c2_44376, NM(290), Value(t81533), SITE(50656)); t81533; });
(void)({ const Value t81534 = get(get(a2_44377, NM(256), SITE(50657)), NM(1898), SITE(50658)); set(c2_44376, NM(289), t81534, SITE(50659)); t81534; });
(void)({ const Value t81535 = c2_44376; invoke(t81535, NM(291), SITE(50660), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// D11 156622
Value f5427(Value x2_44749, Value n3_44742, double hold4_44741) { 
Value o_44750 = ({ const Value t82385[] = {n3_44742}; construct(global(NM(213), SITE(51225)), t82385, uint32_t(1)); });
{ double i_44751 = 0.0;
for (; ({ double t82387 = i_44751; (t82387 < (num(n3_44742) - 3.0)); }); (i_44751 = (i_44751 + 1.0))) {
{
double e_44752 = (hold4_44741 * ({ double t82390 = ({ double t82389 = ({ Value t82388 = element(x2_44749, (i_44751 + 3.0)); (num(t82388) - (3.0 * num(element(x2_44749, (i_44751 + 2.0))))); }); (t82389 + (3.0 * num(element(x2_44749, (i_44751 + 1.0))))); }); (t82390 - num(element(x2_44749, i_44751))); }));
(void)({ const Value t82391 = o_44750; const Value t82392 = Value(i_44751); const Value t82393 = element(t82391, t82392); const double t82394 = (num(t82393) - e_44752); put(t82391, t82392, Value(t82394)); t82394; });
(void)({ const Value t82395 = o_44750; const Value t82396 = Value((i_44751 + 1.0)); const Value t82397 = element(t82395, t82396); const Value t82398 = add(t82397, Value((3.0 * e_44752))); put(t82395, t82396, t82398); t82398; });
(void)({ const Value t82399 = o_44750; const Value t82400 = Value((i_44751 + 2.0)); const Value t82401 = element(t82399, t82400); const double t82402 = (num(t82401) - (3.0 * e_44752)); put(t82399, t82400, Value(t82402)); t82402; });
(void)({ const Value t82403 = o_44750; const Value t82404 = Value((i_44751 + 3.0)); const Value t82405 = element(t82403, t82404); const Value t82406 = add(t82405, Value(e_44752)); put(t82403, t82404, t82406); t82406; });
}
} }
{ double i_44753 = 0.0;
for (; less(Value(i_44753), n3_44742, 0); (i_44753 = (i_44753 + 1.0))) {
(void)({ const Value t82408 = o_44750; const Value t82409 = Value(i_44753); const Value t82410 = element(t82408, t82409); const Value t82411 = add(t82410, element(x2_44749, i_44753)); put(t82408, t82409, t82411); t82411; });
} }
return o_44750;
}
// function 162332
Value w5470(const Call& c) { (void)c;   const Value said2_45151 = c.fn->held_()[0];  Value a2_45175 = c[0]; Value b_45176 = c[1]; 
return Value(({ Value t83135 = f5467(a2_45175, said2_45151); (num(t83135) - num(f5467(b_45176, said2_45151))); }));
}
// function 171851
Value w5579(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45806 = c.fn->held_()[0]; const Value s2_45805 = c.fn->held_()[1];  Value k2_45814 = c[0]; 
return Value(((({ Value t84362 = get(element(G.KITS_130, k2_45814), NM(6), SITE(52977)); equal(t84362, get(c2_45806, NM(532), SITE(52978))); }) && !truthy(element(f5605(s2_45805), k2_45814))) && f5606(s2_45805, k2_45814)));
}
// engine 171556
Value w5627(const Call& c) { (void)c;   const Value free4_45675 = c.fn->held_()[0]; Box* own9_45650 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45646 = c.fn->held_()[2]; Box* ready7_45651 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening3_45645 = c.fn->held_()[4]; Box* FAULTS2_45639 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show4_45678 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_45642 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_45661 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_45644 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay3_45643 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_45653 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_45677 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit3_45652 = c.fn->held_()[13]; Box* pick7_45654 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap5_45667 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_45669 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_45649 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_45936 = c[0]; Value id_45937 = c[1]; Value k_45938 = c[2]; Value from4_45939 = c[3]; 
(void)({ const Value t84666[] = {s2_45936}; call(free4_45675, undefined, t84666, uint32_t(1)); });
Value c2_45940 = ({ const Value t84667[] = {s2_45936, id_45937}; call(own9_45650->v, undefined, t84667, uint32_t(2)); }); Value q2_45941 = f5624(s2_45936, c2_45940, k_45938, need3_45646, stamp3_45649); const Value t84670 = listOf(({ const Value t84668 = Value(toStr(from4_45939)); ({ const Value t84669[] = {TX(115)}; invoke(t84668, NM(20), SITE(53305), t84669, uint32_t(1)); }); })); Value w_45942 = element(t84670, 0.0); Value donor_45943 = element(t84670, 1.0); Value f3_45944 = element(get(q2_45941, NM(123), SITE(53306)), w_45942);
(void)({ const Value t84671[] = {f3_45944, TX(3188)}; call(need3_45646, undefined, t84671, uint32_t(2)); });
(void)({ const Value t84672[] = {Value(less(lengthOf(f5598(s2_45936), SITE(53307)), Value(2.0), 0)), TX(3189)}; call(need3_45646, undefined, t84672, uint32_t(2)); });
Value e_45945 = made(SHAPE(866), {Value(({ const Value t84673 = s2_45936; const double t84675 = num(get(t84673, NM(80), SITE(53308))); const double t84676 = (t84675 + 1.0); set(t84673, NM(80), Value(t84676), SITE(53309)); t84675; })), k_45938, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_45942, TX(195))) {
{
Value d_45946 = ({ const Value t84677[] = {s2_45936, donor_45943}; call(own9_45650->v, undefined, t84677, uint32_t(2)); });
(void)({ const Value t84678[] = {({ const Value t84689 = ({ const Value t84684 = ({ const Value t84683 = ({ const Value t84681 = ({ const Value t84679 = f5602(s2_45936, d_45946, stamp3_45649); !truthy(t84679) ? t84679 : Value(!equal(d_45946, c2_45940)); }); !truthy(t84681) ? t84681 : Value(({ Value t84680 = get(d_45946, NM(532), SITE(53310)); equal(t84680, get(q2_45941, NM(2001), SITE(53311))); })); }); !truthy(t84683) ? t84683 : ({ const Value t84682[] = {s2_45936, d_45946}; call(ready7_45651->v, undefined, t84682, uint32_t(2)); }); }); !truthy(t84684) ? t84684 : Value(!truthy(get(d_45946, NM(2189), SITE(53312)))); }); !truthy(t84689) ? t84689 : Value(({ Value t84688 = ({ Value t84686; t84686 = ({ const Value t84687 = get(s2_45936, NM(2190), SITE(53313)); if (t84687.none()) goto L84685; get(t84687, NM(220), SITE(53314)); }); L84685: t84686; }); !equal(t84688, get(d_45946, NM(80), SITE(53315))); })); }), TX(3190)}; call(need3_45646, undefined, t84678, uint32_t(2)); });
(void)({ const Value t84690[] = {s2_45936}; call(evening3_45645, undefined, t84690, uint32_t(1)); });
Value mine7_45947 = Value(function(w5628, "mine7", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45639), 0)}, 2));
(void)({ const Value t84691 = global(NM(50), SITE(53316)); ({ const Value t84692[] = {e_45945, made(SHAPE(867), {Value(Jround(num(get(d_45946, NM(2001), SITE(53317))))), Value(Jround(num(get(d_45946, NM(2154), SITE(53318))))), get(d_45946, NM(1628), SITE(53319)), get(d_45946, NM(2153), SITE(53320)), ({ const Value t84693 = get(d_45946, NM(2147), SITE(53321)); ({ const Value t84694[] = {mine7_45947}; invoke(t84693, NM(70), SITE(53322), t84694, uint32_t(1)); }); }), Value(1.0)})}; invoke(t84691, NM(55), SITE(53323), t84692, uint32_t(2)); }); });
(void)({ const Value t84697 = ({ const Value t84695 = get(d_45946, NM(2147), SITE(53324)); ({ const Value t84696[] = {Value(function(w5629, "", 1, {mine7_45947, Value(reinterpret_cast<uint64_t>(FAULTS2_45639), 0)}, 2))}; invoke(t84695, NM(70), SITE(53325), t84696, uint32_t(1)); }); }); set(d_45946, NM(2147), t84697, SITE(53326)); t84697; });
(void)({ const Value t84698 = global(NM(50), SITE(53327)); ({ const Value t84699[] = {d_45946, made(SHAPE(868), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t84698, NM(55), SITE(53328), t84699, uint32_t(2)); }); });
(void)({ const Value t84702 = ({ const Value t84700 = get(s2_45936, NM(2166), SITE(53329)); ({ const Value t84701[] = {Value(function(w5630, "", 1, {d_45946}, 2))}; invoke(t84700, NM(70), SITE(53330), t84701, uint32_t(1)); }); }); set(s2_45936, NM(2166), t84702, SITE(53331)); t84702; });
(void)({ const Value t84703[] = {s2_45936, TX(3155), get(d_45946, NM(532), SITE(53332)), TX(3191), listed({TX(1566)}), Value(3.0)}; call(show4_45678->v, undefined, t84703, uint32_t(6)); });
(void)({ const Value t84704[] = {s2_45936, glue({TX(3192), ({ const Value t84705[] = {get(d_45946, NM(532), SITE(53333))}; call(the2_45661->v, undefined, t84705, uint32_t(1)); }), TX(3193)})}; call(note2_45642->v, undefined, t84704, uint32_t(2)); });
}
} else {
{
(void)({ const Value t84706[] = {s2_45936, get(f3_45944, NM(718), SITE(53334))}; call(cash3_45644->v, undefined, t84706, uint32_t(2)); });
(void)({ const Value t84707[] = {s2_45936, Value((-num(get(f3_45944, NM(718), SITE(53335))))), TX(3194)}; call(pay3_45643->v, undefined, t84707, uint32_t(3)); });
const Value t84708 = listOf(get(f3_45944, NM(2150), SITE(53336))); Value l_45951 = element(t84708, 0.0); Value h4_45952 = element(t84708, 1.0);
(void)({ const double t84710 = Jround(num(({ const Value t84709[] = {s2_45936, l_45951, h4_45952}; call(between6_45653->v, undefined, t84709, uint32_t(3)); }))); set(e_45945, NM(2150), Value(t84710), SITE(53337)); t84710; });
if (truthy(get(f3_45944, NM(2204), SITE(53338)))) {
(void)({ const double t84711 = 0.0; set(e_45945, NM(1628), Value(t84711), SITE(53339)); t84711; });
} else {
{
(void)({ const double t84712 = 1.0; set(e_45945, NM(662), Value(t84712), SITE(53340)); t84712; });
(void)({ const double t84714 = Jround(num(({ const Value t84713[] = {s2_45936, Value(35.0), Value(90.0)}; call(between6_45653->v, undefined, t84713, uint32_t(3)); }))); set(e_45945, NM(2151), Value(t84714), SITE(53341)); t84714; });
Value can5_45953 = ({ const Value t84716 = ({ const Value t84715[] = {get(q2_45941, NM(1145), SITE(53342))}; call(canHave2_45677->v, undefined, t84715, uint32_t(1)); }); ({ const Value t84717[] = {Value(function(w5631, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45639), 0)}, 2))}; invoke(t84716, NM(70), SITE(53343), t84717, uint32_t(1)); }); });
if (truthy(({ const Value t84718[] = {s2_45936, Value(0.4)}; call(hit3_45652, undefined, t84718, uint32_t(2)); }))) {
(void)({ const Value t84719 = get(e_45945, NM(2147), SITE(53344)); ({ const Value t84720[] = {made(SHAPE(838), {({ const Value t84721[] = {s2_45936, can5_45953}; call(pick7_45654->v, undefined, t84721, uint32_t(2)); }), Value(false)})}; invoke(t84719, NM(2), SITE(53345), t84720, uint32_t(1)); }); });
}
}
}
(void)({ const Value t84722[] = {s2_45936, (truthy(get(f3_45944, NM(2204), SITE(53350))) ? glue({({ const Value t84723[] = {get(q2_45941, NM(594), SITE(53346))}; call(cap5_45667->v, undefined, t84723, uint32_t(1)); }), TX(3195), ({ const Value t84724[] = {get(f3_45944, NM(718), SITE(53347))}; call(money2_45669->v, undefined, t84724, uint32_t(1)); }), TX(3196)}) : glue({({ const Value t84725[] = {get(q2_45941, NM(594), SITE(53348))}; call(cap5_45667->v, undefined, t84725, uint32_t(1)); }), TX(3197), ({ const Value t84726[] = {get(f3_45944, NM(718), SITE(53349))}; call(money2_45669->v, undefined, t84726, uint32_t(1)); }), TX(3198)}))}; call(note2_45642->v, undefined, t84722, uint32_t(2)); });
}
}
(void)f5600(s2_45936, TX(3017), e_45945);
return undefined;
}
// function 173012
Value w5689(const Call& c) { (void)c;   const Value q2_46129 = c.fn->held_()[0];  Value k2_46137 = c[0]; 
return Value(!truthy(({ const Value t85198 = q2_46129; ({ const Value t85199[] = {k2_46137}; invoke(t85198, NM(443), SITE(53780), t85199, uint32_t(1)); }); })));
}
// function 172865
Value w5696(const Call& c) { (void)c;     const Value t85238 = listOf(c[0]); Value i_46154 = element(t85238, 0.0); Value v_46155 = element(t85238, 1.0); 
return listed({i_46154, v_46155});
}
// function 173418
Value w5766(const Call& c) { (void)c;     Value d_46387 = c[0]; 
return get(d_46387, NM(2023), SITE(54419));
}
// function 173909
Value w5806(const Call& c) { (void)c;   const Value id2_46550 = c.fn->held_()[0];  Value g_46551 = c[0]; 
return Value(equal(get(g_46551, NM(1914), SITE(54765)), id2_46550));
}
// function 173996
Value w5821(const Call& c) { (void)c;   const Value did_46565 = c.fn->held_()[0];  Value w_46604 = c[0]; 
return ({ const Value t86542 = did_46565; ({ const Value t86543[] = {w_46604}; invoke(t86542, NM(443), SITE(55014), t86543, uint32_t(1)); }); });
}
// leftovers 174249
Value f5855(Value s2_46711) { 
Value jobs_46712 = Value(array());
Value n3_46713 = get(s2_46711, NM(2188), SITE(55271));
for (Walk t86840(get(s2_46711, NM(1516), SITE(55272))); t86840.next();) { Value c2_46714 = t86840.now();
if (truthy(get(c2_46714, NM(2148), SITE(55273)))) {
{ double k_46715 = 0.0;
for (; (({ double t86842 = k_46715; less(Value(t86842), get(get(c2_46714, NM(2148), SITE(55274)), NM(12), SITE(55275)), 0); }) && less(n3_46713, Value(0.0), 1)); (k_46715 = (k_46715 + 1.0)), (n3_46713 = Value((num(n3_46713) - 1.0)))) {
(void)({ const Value t86843 = jobs_46712; ({ const Value t86844[] = {get(c2_46714, NM(80), SITE(55276))}; invoke(t86843, NM(2), SITE(55277), t86844, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(940), {jobs_46712, Value(({ Value t86845 = n3_46713; Jmin(num(t86845), (3.0 - num(get(s2_46711, NM(2283), SITE(55278))))); }))});
}
// page 177049
Value f6013(Value p_47229, Value m3_47230, Value o_47231) { Globals& G = *now_; if (missing(o_47231)) o_47231 = Value(object()); 
const Value t89059 = listOf(element(G.PAGES2_6020, m3_47230)); Value i_47232 = element(t89059, 0.0); Value coat3_47233 = element(t89059, 1.0); Value words2_47234 = element(t89059, 2.0); Value A3_47235 = element(G.ART2_708, i_47232); double S44_47236 = ({ double t89060 = (0.33 / num(lengthOf(A3_47235, SITE(57544)))); Jmin(t89060, (0.17 / num(get(A3_47235, NM(42), SITE(57545))))); }); double W9_47237 = 0.374; double H7_47238 = 0.285; double x02_47239 = 0.023; double y02_47240 = 0.3;
(void)({ const Value t89061 = p_47229; ({ const Value t89062[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3993)}; invoke(t89061, NM(61), SITE(57546), t89062, uint32_t(5)); }); });
{ double n4_47244 = 0.0;
for (; (n4_47244 < 9.0); (n4_47244 = (n4_47244 + 1.0))) {
(void)({ const Value t89064 = p_47229; ({ const Value t89065[] = {Value((0.05 + (n4_47244 * 0.04))), Value(0.607), Value(0.006), TX(1842), Value(0.0)}; invoke(t89064, NM(171), SITE(57547), t89065, uint32_t(5)); }); });
} }
(void)({ const Value t89066 = p_47229; ({ const Value t89067[] = {Value(0.21), Value(0.632), Value(0.009), TX(1902)}; invoke(t89066, NM(171), SITE(57548), t89067, uint32_t(4)); }); });
(void)({ const Value t89068 = p_47229; ({ const Value t89069[] = {Value(x02_47239), Value(y02_47240), Value(W9_47237), Value(H7_47238), Value(function(w6014, "", 1, {A3_47235, Value(x02_47239), Value(W9_47237), Value(S44_47236), Value(y02_47240), Value(H7_47238), i_47232, coat3_47233, m3_47230}, 2))}; invoke(t89068, NM(121), SITE(57549), t89069, uint32_t(5)); }); });
(void)({ const Value t89070 = p_47229; ({ const Value t89071[] = {Value(x02_47239), Value(y02_47240), Value(W9_47237), Value(H7_47238), Value(0.0), TX(3994), Value(0.0), Value(0.003)}; invoke(t89070, NM(61), SITE(57550), t89071, uint32_t(8)); }); });
(void)({ const Value t89072 = p_47229; ({ const Value t89073[] = {add(TX(3995), ({ const Value t89074 = element(G.MONTHS_6019, m3_47230); invoke(t89074, NM(1697), SITE(57551), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3996)}; invoke(t89072, NM(174), SITE(57552), t89073, uint32_t(5)); }); });
(void)({ const Value t89075 = p_47229; ({ const Value t89076[] = {words2_47234, Value(0.21), Value(0.222), Value(0.0235), TX(3997), TX(11), Value(500.0)}; invoke(t89075, NM(174), SITE(57553), t89076, uint32_t(7)); }); });
Value n3_47241 = element(G.DAYS_6021, m3_47230); double first4_47242 = Jmod(num(add(({ const Value t89079 = ({ const Value t89077[] = {({ const Value t89078 = get(o_47231, NM(652), SITE(57554)); truthy(t89078) ? t89078 : Value(2026.0); }), m3_47230, Value(1.0)}; construct(global(NM(745), SITE(57555)), t89077, uint32_t(3)); }); invoke(t89079, NM(2406), SITE(57556), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_47243 = ({ const Value t89080 = get(o_47231, NM(502), SITE(57557)); truthy(t89080) ? t89080 : Value(12.0); });
{ double d_47298 = 1.0;
for (; less(Value(d_47298), n3_47241, 2); (d_47298 = (d_47298 + 1.0))) {
{
double q2_47299 = ((d_47298 + first4_47242) - 1.0); double a2_47300 = (0.057 + (Jmod(q2_47299, 7.0) * 0.051)); double b_47301 = (0.178 - (double(i32((q2_47299 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t89082 = p_47229; ({ const Value t89083[] = {Value(toStr(Value(d_47298))), Value(a2_47300), Value(b_47301), Value(0.022), ((Jmod(q2_47299, 7.0) == 6.0) ? TX(3998) : TX(3999)), TX(11), Value(600.0)}; invoke(t89082, NM(174), SITE(57558), t89083, uint32_t(7)); }); });
if (less(Value(d_47298), t_47243, 0)) {
(void)({ const Value t89084 = p_47229; ({ const Value t89085[] = {listed({listed({Value((a2_47300 - 0.012)), Value((b_47301 - 0.001))}), listed({Value((a2_47300 + 0.012)), Value((b_47301 + 0.016))})}), TX(4000), Value(0.0025)}; invoke(t89084, NM(117), SITE(57559), t89085, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 177215
Value w6027(const Call& c) { (void)c;   const Value d_47308 = c.fn->held_()[0];  Value q2_47320 = c[0]; 
return Value(double(i32((num(q2_47320) * (0.22 + (0.78 * num(d_47308))))) | i32(0.0)));
}
// function 177500
Value w6083(const Call& c) { (void)c;     Value p2_47498 = c[0]; 
(void)({ const Value t89683 = p2_47498; ({ const Value t89684[] = {TX(4181), TX(4182)}; invoke(t89683, NM(473), SITE(57895), t89684, uint32_t(2)); }); });
return undefined;
}
// function 177988
Value w6099(const Call& c) { (void)c;     Value q2_47587 = c[0]; 
return Value(!equal(get(q2_47587, NM(220), SITE(58047)), TX(305)));
}
// function 178729
Value w6165(const Call& c) { (void)c;     Value p2_47843 = c[0]; 
(void)({ const Value t90376 = p2_47843; ({ const Value t90377[] = {TX(4296), TX(4180), TX(4297), Value(0.006)}; invoke(t90376, NM(473), SITE(58341), t90377, uint32_t(4)); }); });
return undefined;
}
// hang3 178733
Value f6167(Value id_47845, Value f3_47846, Value p_47796, Value X_47791, Value B14_47795, Value k_47790, Value P15_47788) { 
Value q3_47847 = f6166(id_47845, P15_47788);
if (truthy(q3_47847)) {
(void)({ const Value t90378 = p_47796; ({ const Value t90379[] = {({ const Value t90380[] = {get(q3_47847, NM(7), SITE(58343))}; call(X_47791, undefined, t90380, uint32_t(1)); }), Value((num(B14_47795) - (num(get(q3_47847, NM(8), SITE(58344))) * num(k_47790)))), f3_47846}; invoke(t90378, NM(81), SITE(58345), t90379, uint32_t(3)); }); });
}
return undefined;
}
// function 180487
Value w6308(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48235 = c.fn->held_()[0];  Value p2_48305 = c[0]; 
if (truthy(({ const Value t91861[] = {H7_48235, TX(4490)}; call(G.has9_6188, undefined, t91861, uint32_t(2)); }))) {
{
(void)({ const Value t91862 = p2_48305; ({ const Value t91863[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(4582)}; invoke(t91862, NM(61), SITE(59111), t91863, uint32_t(5)); }); });
if (less(get(p2_48305, NM(152), SITE(59112)), Value(40.0), 1)) {
{ double a2_48307 = 0.06;
for (; (a2_48307 < 1.24); (void)(a2_48307 = (a2_48307 + 0.08))) {
{ double b_48308 = 0.06;
for (; (b_48308 < 0.76); (void)(b_48308 = (b_48308 + 0.08))) {
(void)({ const Value t91866 = p2_48305; ({ const Value t91867[] = {Value(a2_48307), Value(b_48308), Value(0.011), Value(0.011), TX(4583), Value(0.0)}; invoke(t91866, NM(61), SITE(59113), t91867, uint32_t(6)); }); });
} }
} }
}
Value n3_48306 = ({ const Value t91868[] = {Value(std::floor(((num(get(H7_48235, NM(260), SITE(59114))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp50_6171, undefined, t91868, uint32_t(3)); });
{ double i_48309 = 0.0;
for (; (i_48309 < 11.0); (i_48309 = (i_48309 + 1.0))) {
{
double a2_48310 = (0.08 + (i_48309 * 0.072)); double L5_48311 = (0.13 + (i_48309 * 0.017));
if ((i_48309 == 3.0)) {
{
(void)({ const Value t91870 = p2_48305; ({ const Value t91871[] = {Value(a2_48310), Value((0.68 - L5_48311)), Value(function(w6309, "", 1, {Value(L5_48311)}, 2))}; invoke(t91870, NM(638), SITE(59115), t91871, uint32_t(3)); }); });
(void)({ const Value t91872 = p2_48305; ({ const Value t91873[] = {TX(4584), Value(a2_48310), Value(((0.69 - L5_48311) - 0.06)), Value(0.035), TX(4485)}; invoke(t91872, NM(174), SITE(59116), t91873, uint32_t(5)); }); });
}
} else {
if (({ double t91874 = i_48309; less(Value(t91874), add(n3_48306, Value(1.0)), 0); })) {
(void)({ const Value t91875 = p2_48305; ({ const Value t91876[] = {Value(a2_48310), Value((0.68 - L5_48311)), Value(function(w6311, "", 1, {Value(L5_48311)}, 2))}; invoke(t91875, NM(638), SITE(59117), t91876, uint32_t(3)); }); });
} else {
(void)({ const Value t91877 = p2_48305; ({ const Value t91878[] = {Value(a2_48310), Value((0.68 - L5_48311)), Value(function(w6312, "", 1, {Value(L5_48311)}, 2))}; invoke(t91877, NM(638), SITE(59118), t91878, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t91879 = p2_48305; ({ const Value t91880[] = {Value(1.0), Value(0.3), Value(function(w6314, "", 1, {}, 2))}; invoke(t91879, NM(638), SITE(59119), t91880, uint32_t(3)); }); });
(void)({ const Value t91881 = p2_48305; ({ const Value t91882[] = {Value(1.14), Value(0.32), Value(function(w6315, "", 1, {}, 2))}; invoke(t91881, NM(638), SITE(59120), t91882, uint32_t(3)); }); });
(void)({ const Value t91883 = p2_48305; ({ const Value t91884[] = {Value(0.5), Value(0.16), Value(function(w6316, "", 1, {}, 2))}; invoke(t91883, NM(638), SITE(59121), t91884, uint32_t(3)); }); });
(void)({ const Value t91885 = p2_48305; ({ const Value t91886[] = {TX(4585), Value(0.3), Value(0.06), Value(0.035), TX(4485)}; invoke(t91885, NM(174), SITE(59122), t91886, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t91887 = p2_48305; ({ const Value t91888[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(4298), Value(0.03)}; invoke(t91887, NM(496), SITE(59123), t91888, uint32_t(3)); }); });
for (Walk t91889(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t91889.next();) { const Value t91890 = listOf(t91889.now()); Value a2_48318 = element(t91890, 0.0); Value L5_48319 = element(t91890, 1.0);
{
(void)({ const Value t91891 = p2_48305; ({ const Value t91892[] = {listed({listed({a2_48318, Value(0.5)}), listed({a2_48318, Value(0.46)})}), G.INK13_6174, Value(0.008)}; invoke(t91891, NM(117), SITE(59124), t91892, uint32_t(3)); }); });
(void)({ const Value t91893 = p2_48305; ({ const Value t91894[] = {a2_48318, Value((0.44 - num(L5_48319))), Value(function(w6317, "", 1, {L5_48319}, 2))}; invoke(t91893, NM(638), SITE(59125), t91894, uint32_t(3)); }); });
}
}
(void)({ const Value t91895 = p2_48305; ({ const Value t91896[] = {Value(0.7), Value(0.16), Value(function(w6318, "", 1, {}, 2))}; invoke(t91895, NM(638), SITE(59126), t91896, uint32_t(3)); }); });
(void)({ const Value t91897 = p2_48305; ({ const Value t91898[] = {Value(0.98), Value(0.2), Value(function(w6319, "", 1, {}, 2))}; invoke(t91897, NM(638), SITE(59127), t91898, uint32_t(3)); }); });
}
}
return undefined;
}
// view 181777
Value w6412(const Call& c) { (void)c;   const double mid6_48591 = num(c.fn->held_()[0]); const Value f3_48590 = c.fn->held_()[1];  Value t_48592 = c[0]; 
return ((less(t_48592, Value(4.3), 0) || less(t_48592, Value(8.2), 1)) ? listed({Value(mid6_48591), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_48590, NM(7), SITE(59526))) - 0.2)), Value(0.62), Value(3.0)}));
}
// fx 181870
Value w6444(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48679 = c.fn->held_()[0]; const Value t_48687 = c.fn->held_()[1]; const double len3_48682 = num(c.fn->held_()[2]); const double dx_48688 = num(c.fn->held_()[3]);  Value x__48691 = c[0]; Value V5_48692 = c[1]; 
return ({ const Value t92775[] = {x__48691, V5_48692, G23_48679, t_48687, Value((0.6 * (1.0 - (0.5 * num(({ const Value t92776[] = {t_48687, Value(6.0), Value(len3_48682)}; call(G.S37_6224, undefined, t92776, uint32_t(3)); })))))), Value(dx_48688)}; call(G.fumes2_6257, undefined, t92775, uint32_t(6)); });
}
// fx 181937
Value w6472(const Call& c) { (void)c;   const double hit3_48756 = num(c.fn->held_()[0]); const Value t_48764 = c.fn->held_()[1]; const Value G23_48755 = c.fn->held_()[2]; const Value P15_48754 = c.fn->held_()[3];  Value x__48776 = c[0]; Value V5_48777 = c[1]; 
{ double n3_48778 = 0.0;
for (; (n3_48778 < 9.0); (n3_48778 = (n3_48778 + 1.0))) {
{
double s2_48779 = ((n3_48778 / 9.0) * hit3_48756); double u_48780 = ((num(t_48764) - s2_48779) / 1.8);
if (((u_48780 > 0.0) && (u_48780 < 1.0))) {
(void)({ Value t92926 = ({ const Value t92922 = V5_48777; ({ const Value t92923[] = {add(({ Value t92924 = get(G23_48755, NM(186), SITE(59749)); add(t92924, f6464(Value(s2_48779), hit3_48756)); }), Value(0.5))}; invoke(t92922, NM(481), SITE(59750), t92923, uint32_t(1)); }); }); double t92927 = ({ Value t92925 = get(V5_48777, NM(8), SITE(59751)); (num(t92925) - ((0.15 + (u_48780 * 0.7)) * num(get(V5_48777, NM(152), SITE(59752))))); }); double t92928 = ((0.2 + (u_48780 * 0.6)) * num(get(V5_48777, NM(152), SITE(59753)))); Value t92929 = listed({Value(196.0), Value(186.0), Value(164.0)}); f417(x__48776, t92926, Value(t92927), t92928, t92929, Value((0.55 * (1.0 - u_48780))), Value(n3_48778)); });
}
}
} }
if (less(t_48764, Value(hit3_48756), 1)) {
{ double n3_48781 = 0.0;
for (; (n3_48781 < 14.0); (n3_48781 = (n3_48781 + 1.0))) {
{
double u_48782 = ({ double t92931 = ((num(t_48764) - hit3_48756) * 1.4); (t92931 - (n3_48781 * 0.02)); });
if (((u_48782 < 0.0) || (u_48782 > 1.0))) {
continue;
}
(void)({ const Value t92932 = TX(4726); set(x__48776, NM(27), t92932, SITE(59754)); t92932; });
(void)({ const Value t92933 = x__48776; ({ const Value t92934[] = {({ const Value t92935 = V5_48777; ({ const Value t92936[] = {({ Value t92937 = add(get(P15_48754, NM(568), SITE(59755)), Value(0.6)); add(t92937, Value((((Jmod(n3_48781, 7.0) - 3.0) * 0.22) * u_48782))); })}; invoke(t92935, NM(481), SITE(59756), t92936, uint32_t(1)); }); }), Value(({ Value t92939 = get(V5_48777, NM(8), SITE(59757)); (num(t92939) - ({ double t92938 = ((((1.5 * u_48782) - ((1.6 * u_48782) * u_48782)) + 0.1) * (0.6 + (Jmod(n3_48781, 4.0) * 0.3))); (t92938 * num(get(V5_48777, NM(152), SITE(59758)))); })); })), Value(3.0), Value(3.0)}; invoke(t92933, NM(46), SITE(59759), t92934, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// on52 182343
Value f6557(double n4_49121, bool one11_49100) { Globals& G = *now_; 
return (one11_49100 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t93567[] = {({ Value t93569 = G.STAR2_6287; element(t93569, double(i32(num(({ const Value t93568[] = {Value(n4_49121), Value(0.0), Value(4.0)}; call(G.clamp53_6279, undefined, t93568, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_6286, undefined, t93567, uint32_t(1)); }));
}
// function 182377
Value w6565(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49137 = c.fn->held_()[0]; const Value y_49138 = c.fn->held_()[1]; const double u_49136 = num(c.fn->held_()[2]); const Value t_49135 = c.fn->held_()[3]; const Value f3_49139 = c.fn->held_()[4];  Value p_49141 = c[0]; 
(void)({ const Value t93604[] = {p_49141, x_49137, y_49138, Value((0.5 + (0.5 * u_49136)))}; call(G.caliper_2437, undefined, t93604, uint32_t(4)); });
if (less(t_49135, Value(1.4), 1)) {
for (Walk t93605(listed({Value(0.0), Value(1.0)})); t93605.next();) { Value n3_49142 = t93605.now();
(void)({ const Value t93606 = p_49141; ({ const Value t93607[] = {Value(({ double t93609 = (num(x_49137) - 0.02); (t93609 + ({ double t93608 = (num(n3_49142) * 0.07); (t93608 * num(add(Value(1.0), f3_49139))); })); })), ({ const Value t93610[] = {Value((num(y_49138) - 0.04)), Value(0.0), Value((num(f3_49139) * num(f3_49139)))}; call(G.mix26_6278, undefined, t93610, uint32_t(3)); }), Value(0.045), Value((less(f3_49139, Value(1.0), 0) ? 0.03 : 0.008)), TX(4807), Value(0.6)}; invoke(t93606, NM(61), SITE(60194), t93607, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t93611[] = {t_49135, Value(2.0), Value(2.6)}; call(G.on9_6283, undefined, t93611, uint32_t(3)); }))) {
(void)({ const Value t93612 = p_49141; ({ const Value t93613[] = {({ const Value t93614[] = {add(x_49137, Value(0.12)), Value((num(x_49137) - 0.02)), ({ const Value t93615[] = {t_49135, Value(2.0), Value(2.5)}; call(G.S39_6282, undefined, t93615, uint32_t(3)); })}; call(G.mix26_6278, undefined, t93614, uint32_t(3)); }), Value((num(y_49138) - 0.02)), Value(0.04), Value(0.045), TX(4808), Value(0.8)}; invoke(t93612, NM(61), SITE(60195), t93613, uint32_t(6)); }); });
}
return undefined;
}
// function 185677
Value w6769(const Call& c) { (void)c;   const Value f3_49945 = c.fn->held_()[0];  Value c3_49948 = c[0]; 
return Value(({ Value t95011 = get(c3_49948, NM(532), SITE(61179)); equal(t95011, get(get(f3_49945, NM(473), SITE(61180)), NM(532), SITE(61181))); }));
}
// starters 192432
Value f6803(Value me_50128, Value track3_50129, Value e_50130, Value level2_50131, Value prices_50132) { Globals& G = *now_; 
double n3_50133 = (truthy(get(e_50130, NM(2250), SITE(61504))) ? 1.0 : 3.0); Value time_50134 = ({ const Value t95475[] = {me_50128, track3_50129}; call(G.timeFor_6675, undefined, t95475, uint32_t(2)); }); Value who3_50135 = ({ Obj* t95476 = object(2); copyInto(t95476, me_50128); t95476->put(NM(507), time_50134); Value{t95476}; }); Value P15_50136 = ({ const Value t95477 = element(prices_50132, get(me_50128, NM(532), SITE(61505))); truthy(t95477) ? t95477 : Value(1.0); }); Value all6_50137 = ({ const Value t95482 = ({ const Value t95480 = ({ const Value t95478 = global(NM(50), SITE(61506)); ({ const Value t95479[] = {prices_50132}; invoke(t95478, NM(112), SITE(61507), t95479, uint32_t(1)); }); }); ({ const Value t95481[] = {global(NM(305), SITE(61508))}; invoke(t95480, NM(16), SITE(61509), t95481, uint32_t(1)); }); }); ({ const Value t95483[] = {Value(function(w6804, "", 1, {prices_50132}, 2))}; invoke(t95482, NM(70), SITE(61510), t95483, uint32_t(1)); }); }); Value out10_50139 = Value(array());
Box* m3_50140 = box(Value(0.0));
Value r4_50141 = Value(function(w6807, "r4", 0, {e_50130, Value(reinterpret_cast<uint64_t>(m3_50140), 0)}, 2));
Value q2_50142 = ({ const Value t95485 = get(e_50130, NM(1914), SITE(61511)); !truthy(t95485) ? t95485 : ({ Value t95484 = G.RIVALS_5802; element(t95484, get(e_50130, NM(1914), SITE(61512))); }); });
if (truthy(q2_50142)) {
{
Value l_50147 = element(f5454(who3_50135, track3_50129, listed({get(q2_50142, NM(532), SITE(61513))}), 1.0, level2_50131, r4_50141), 0.0);
if (truthy(({ const Value t95487 = l_50147; !truthy(t95487) ? t95487 : Value(({ Value t95486 = get(l_50147, NM(532), SITE(61514)); equal(t95486, get(q2_50142, NM(532), SITE(61515))); })); }))) {
(void)({ const Value t95488 = out10_50139; ({ const Value t95489[] = {({ Obj* t95490 = object(3); copyInto(t95490, l_50147); t95490->put(NM(80), get(e_50130, NM(1914), SITE(61516))); t95490->put(NM(425), ({ Obj* t95491 = object(3); t95491->put(NM(91), get(q2_50142, NM(126), SITE(61517))); copyInto(t95491, ({ Value t95492 = G.MANNER_6674; element(t95492, get(e_50130, NM(1914), SITE(61518))); })); t95491->put(NM(49), get(({ Value t95493 = G.MEET_5716; element(t95493, get(e_50130, NM(1914), SITE(61519))); }), NM(1299), SITE(61520))); Value{t95491}; })); Value{t95490}; })}; invoke(t95488, NM(2), SITE(61521), t95489, uint32_t(1)); }); });
}
}
}

for (Walk t95494(listed({Value(2.5), Value(8.0)})); t95494.next();) { Value k_50149 = t95494.now();
if (less(lengthOf(out10_50139, SITE(61522)), Value(n3_50133), 0)) {
{
(void)(m3_50140->v = Value((100.0 * num(k_50149))));
(void)({ const Value t95495 = out10_50139; ({ Arr* t95496 = array(1); spread(t95496, ({ const Value t95500 = ({ Value t95499 = ({ const Value t95497 = f6805(k_50149, all6_50137, prices_50132, P15_50136); ({ const Value t95498[] = {Value(function(w6809, "", 1, {out10_50139}, 2))}; invoke(t95497, NM(70), SITE(61523), t95498, uint32_t(1)); }); }); f5454(who3_50135, track3_50129, t95499, (n3_50133 - num(lengthOf(out10_50139, SITE(61524)))), level2_50131, r4_50141); }); ({ const Value t95501[] = {Value(function(w6811, "", 1, {out10_50139}, 2))}; invoke(t95500, NM(70), SITE(61525), t95501, uint32_t(1)); }); })); const Value t95496r = invoke(t95495, NM(2), SITE(61526), t95496->a, uint32_t(t95496->n)); keep(t95496); t95496r; }); });
}
}
}
while (less(lengthOf(out10_50139, SITE(61527)), Value(n3_50133), 0)) {
{
Value o_50154 = element(f5454(who3_50135, track3_50129, Value(array()), 1.0, level2_50131, r4_50141), 0.0);
if (!truthy(({ const Value t95502 = out10_50139; ({ const Value t95503[] = {Value(function(w6813, "", 1, {o_50154}, 2))}; invoke(t95502, NM(73), SITE(61528), t95503, uint32_t(1)); }); }))) {
(void)({ const Value t95504 = out10_50139; ({ const Value t95505[] = {o_50154}; invoke(t95504, NM(2), SITE(61529), t95505, uint32_t(1)); }); });
}
}
}
return out10_50139;
}
// ring6 198276
Value f6912() { Globals& G = *now_; 
Value e_50522 = (truthy(({ const bool t97590 = (equal(get(G.S43_6792, NM(545), SITE(63868)), TX(52)) && equal(get(G.S43_6792, NM(1230), SITE(63869)), TX(52))); !t97590 ? Value(t97590) : get(G.venue_7110, NM(504), SITE(63870)); })) ? get(G.venue_7110, NM(802), SITE(63867)) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})); Value k_50523 = ({ const Value t97591 = e_50522; invoke(t97591, NM(17), SITE(63871), nullptr, uint32_t(0)); });
if (truthy(({ const bool t97593 = equal(k_50523, G.rung_7218); !t97593 ? Value(t97593) : ({ const bool t97592 = !truthy(element(e_50522, 0.0)); t97592 ? Value(t97592) : Value(Jmod((G.rings3_7219 = (G.rings3_7219 + 1.0)), 60.0)); }); }))) {
return undefined;
}
if (truthy(({ const bool t97594 = !equal(k_50523, G.rung_7218); t97594 ? Value(t97594) : element(e_50522, 0.0); }))) {
{
if ((equal(get(G.S43_6792, NM(1230), SITE(63872)), TX(3063)) && !truthy(element(e_50522, 0.0)))) {
(void)({ const Value t97595 = null; set(G.tour_7109, NM(802), t97595, SITE(63873)); t97595; });
}
(void)({ const Value t97596 = G.host4_6773; ({ const Value t97597[] = {TX(5350), made(SHAPE(1247), {element(e_50522, 0.0), element(e_50522, 1.0), element(e_50522, 2.0), element(e_50522, 3.0)})}; invoke(t97596, NM(2539), SITE(63874), t97597, uint32_t(2)); }); });
}
}
(void)(G.rung_7218 = k_50523);
return undefined;
}
// nitrous 724
Value w7031(const Call& c) { Globals& G = *now_; (void)c;     Value t_50805 = c[0]; 
return listed({TX(2916), Value(toStr(Value(std::ceil((num(({ const Value t98642[] = {Value((num(({ const Value t98643 = get(t_50805, NM(919), SITE(64959)); !t98643.none() ? t98643 : Value(0.0); })) / 100.0))}; call(G.clamp_34, undefined, t98642, uint32_t(1)); })) * 100.0))))), TX(5114), (less(get(t_50805, NM(919), SITE(64962)), Value(15.0), 1) ? get(G.C_30, NM(39), SITE(64960)) : get(G.C_30, NM(32), SITE(64961))), TX(2919)});
}
// wear 910
Value w7069(const Call& c) { Globals& G = *now_; (void)c;     Value x_50961 = c[0]; Value name_50962 = c[1]; Value l_50963 = c[2]; Value y_50964 = c[3]; Value w_50965 = c[4]; Value v_50966 = c[5]; 
Value c2_50967 = (less(v_50966, Value(60.0), 1) ? get(G.C_30, NM(211), SITE(65168)) : (less(v_50966, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(65169)) : get(G.C_30, NM(24), SITE(65170))));
(void)({ const Value t98952[] = {x_50961, name_50962, l_50963, Value((num(y_50964) - 18.2)), Value(11.5), TX(2923)}; call(G.label_60, undefined, t98952, uint32_t(6)); });
(void)({ double t98954 = (num(y_50964) - 4.5); Value t98955 = ({ const Value t98953[] = {Value(15.5), Value(600.0)}; call(G.F_31, undefined, t98953, uint32_t(2)); }); f4(x_50961, Value(std::ceil(num(v_50966))), l_50963, Value(t98954), t98955, (equal(c2_50967, get(G.C_30, NM(211), SITE(65172))) ? get(G.C_30, NM(39), SITE(65171)) : c2_50967), TX(13)); });
(void)({ const Value t98956 = TX(5448); set(x_50961, NM(27), t98956, SITE(65173)); t98956; });
(void)({ const Value t98957 = x_50961; ({ const Value t98958[] = {l_50963, y_50964, w_50965, Value(2.0)}; invoke(t98957, NM(46), SITE(65174), t98958, uint32_t(4)); }); });
(void)({ const Value t98959 = c2_50967; set(x_50961, NM(27), t98959, SITE(65175)); t98959; });
(void)({ const Value t98960 = x_50961; ({ const Value t98961[] = {l_50963, y_50964, Value((num(w_50965) * num(({ const Value t98962[] = {Value((num(v_50966) / 100.0))}; call(G.clamp_34, undefined, t98962, uint32_t(1)); })))), Value(2.0)}; invoke(t98960, NM(46), SITE(65176), t98961, uint32_t(4)); }); });
(void)({ const Value t98963 = get(G.C_30, NM(39), SITE(65177)); set(x_50961, NM(27), t98963, SITE(65178)); t98963; });
(void)({ const Value t98964 = x_50961; ({ const Value t98965[] = {Value((num(add(l_50963, Value((num(w_50965) * num(({ const Value t98966[] = {Value((num(v_50966) / 100.0))}; call(G.clamp_34, undefined, t98966, uint32_t(1)); })))))) - 1.0)), Value((num(y_50964) - 1.5)), Value(2.0), Value(5.0)}; invoke(t98964, NM(46), SITE(65179), t98965, uint32_t(4)); }); });
return undefined;
}
// function 1277
Value w7127(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L5_51236 = num(c.fn->held_()[0]); const double lh_51235 = num(c.fn->held_()[1]); const Value w_51233 = c.fn->held_()[2]; const double R6_51237 = num(c.fn->held_()[3]); const double W9_51238 = num(c.fn->held_()[4]); const Value h4_51234 = c.fn->held_()[5];  Value b_51241 = c[0]; 
(void)({ const Value t99556 = get(self, NM(659), SITE(65781)); ({ const Value t99557[] = {Value(function(w7128, "", 2, {b_51241, Value(L5_51236), Value(lh_51235), w_51233, Value(R6_51237)}, 2))}; invoke(t99556, NM(21), SITE(65782), t99557, uint32_t(1)); }); });
(void)({ const Value t99558 = TX(5471); set(b_51241, NM(27), t99558, SITE(65783)); t99558; });
{ double s2_51244 = 1.0;
for (; (s2_51244 < 11.0); (s2_51244 = (s2_51244 + 1.0))) {
(void)({ const Value t99560 = b_51241; ({ const Value t99561[] = {Value((W9_51238 - ((W9_51238 * s2_51244) / 11.7))), Value(0.0), Value(1.0), h4_51234}; invoke(t99560, NM(46), SITE(65784), t99561, uint32_t(4)); }); });
} }
return undefined;
}
// live 1596
Value w7175(const Call& c) { (void)c;   const Value fuel2_51384 = c.fn->held_()[0]; const Value oilP2_51381 = c.fn->held_()[1]; const Value water5_51383 = c.fn->held_()[2]; const Value num22_51387 = c.fn->held_()[3]; const Value clk2_51378 = c.fn->held_()[4]; const Value SOFT11_51396 = c.fn->held_()[5]; const Value TOP17_51400 = c.fn->held_()[6]; const Value bodyOf3_51390 = c.fn->held_()[7]; const Value clamp66_51380 = c.fn->held_()[8]; const Value U2_51389 = c.fn->held_()[9];  Value p_51506 = c[0]; Value S44_51507 = c[1]; Value D11_51508 = c[2]; Value v_51509 = c[3]; 
Value t_51510 = get(v_51509, NM(174), SITE(66102));
(void)({ const Value t99984 = listed({({ const Value t99981[] = {t_51510, D11_51508}; call(fuel2_51384, undefined, t99981, uint32_t(2)); }), ({ const Value t99982[] = {t_51510}; call(oilP2_51381, undefined, t99982, uint32_t(1)); }), ({ const Value t99983[] = {t_51510}; call(water5_51383, undefined, t99983, uint32_t(1)); })}); ({ const Value t99985[] = {Value(function(w7176, "", 2, {p_51506}, 2))}; invoke(t99984, NM(21), SITE(66103), t99985, uint32_t(1)); }); });
(void)({ const Value t99986[] = {p_51506, get(v_51509, NM(1119), SITE(66104)), Value(69.0), Value(63.0), Value(18.0), TX(5528), Value(40.0)}; call(num22_51387, undefined, t99986, uint32_t(7)); });
(void)({ Value t99989 = get(v_51509, NM(38), SITE(66105)); f7160(p_51506, t99989, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t99987 = v_51509; ({ const Value t99988[] = {TX(5528), TX(5536)}; invoke(t99987, NM(190), SITE(66106), t99988, uint32_t(2)); }); }), undefined, SOFT11_51396); });
(void)({ const Value t99990 = p_51506; ({ const Value t99991[] = {Value(69.0), Value(27.0), ({ const Value t99992[] = {Value(((-130.0) + (260.0 * num(f7165(v_51509, f7161(D11_51508, TOP17_51400, bodyOf3_51390), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t99992, uint32_t(1)); }), TX(5537), Value(56.0), Value(4.0), TX(5538), Value(10.0)}; invoke(t99990, NM(1520), SITE(66107), t99991, uint32_t(8)); }); });
(void)({ const Value t99993 = p_51506; ({ const Value t99994[] = {Value(69.0), Value(27.0), Value(9.0), TX(5539)}; invoke(t99993, NM(349), SITE(66108), t99994, uint32_t(4)); }); });
(void)({ const Value t99995 = p_51506; ({ const Value t99996[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(5540)}; invoke(t99995, NM(48), SITE(66109), t99996, uint32_t(5)); }); });
(void)({ const Value t99997 = p_51506; ({ const Value t99998[] = {Value((-69.0)), Value(27.0), ({ const Value t99999 = p_51506; ({ const Value t100000[] = {S44_51507, get(v_51509, NM(0), SITE(66110))}; invoke(t99999, NM(1510), SITE(66111), t100000, uint32_t(2)); }); }), TX(5537), Value(56.0), Value(4.0), TX(5538), Value(10.0)}; invoke(t99997, NM(1520), SITE(66112), t99998, uint32_t(8)); }); });
(void)({ const Value t100001 = p_51506; ({ const Value t100002[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(5539)}; invoke(t100001, NM(349), SITE(66113), t100002, uint32_t(4)); }); });
(void)({ const Value t100003 = p_51506; ({ const Value t100004[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(5540)}; invoke(t100003, NM(48), SITE(66114), t100004, uint32_t(5)); }); });
return undefined;
}
// back 1619
Value w7179(const Call& c) { (void)c;   const Value LEAN4_51394 = c.fn->held_()[0];  Value p_51516 = c[0]; Value S44_51517 = c[1]; Value D11_51518 = c[2]; 
(void)({ const Value t100007 = p_51516; ({ const Value t100008[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -101.0, 44.0, -84.0, 150.0, -78.0, 154.0, 70.0, 44.0, 84.0, -56.0, 101.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(5541), TX(5542), Value(1.4)}; invoke(t100007, NM(509), SITE(66116), t100008, uint32_t(5)); }); });
(void)({ const Value t100009 = p_51516; ({ const Value t100010[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(5517)}; invoke(t100009, NM(349), SITE(66117), t100010, uint32_t(4)); }); });
(void)({ const Value t100011 = p_51516; ({ const Value t100012[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(1842)}; invoke(t100011, NM(48), SITE(66118), t100012, uint32_t(5)); }); });
(void)({ const Value t100013 = p_51516; ({ const Value t100014[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(5543), TX(5544)}; invoke(t100013, NM(925), SITE(66119), t100014, uint32_t(5)); }); });
(void)({ const Value t100015 = p_51516; ({ const Value t100016[] = {S44_51517, get(S44_51517, NM(24), SITE(66120)), get(S44_51517, NM(130), SITE(66121)), Value(87.0), Value(8.0), TX(5545)}; invoke(t100015, NM(1121), SITE(66122), t100016, uint32_t(6)); }); });
(void)({ const Value t100017 = p_51516; ({ const Value t100018[] = {S44_51517, Value(91.0), made(SHAPE(1300), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5546), TX(5546), TX(710)})})}; invoke(t100017, NM(2748), SITE(66123), t100018, uint32_t(3)); }); });
(void)({ const Value t100019 = p_51516; ({ const Value t100020[] = {S44_51517, Value(65.0), Value(14.5), TX(5546), made(SHAPE(1298), {LEAN4_51394, TX(5547)})}; invoke(t100019, NM(2749), SITE(66124), t100020, uint32_t(5)); }); });
(void)({ const Value t100021 = p_51516; ({ const Value t100022[] = {add(add(TX(5534), get(S44_51517, NM(2750), SITE(66125))), TX(2829)), Value((-56.0)), Value(32.0), Value(8.0), TX(5548), made(SHAPE(1222), {Value(1.0)})}; invoke(t100021, NM(440), SITE(66126), t100022, uint32_t(6)); }); });
(void)({ const Value t100023 = p_51516; ({ const Value t100024[] = {TX(5549), Value((-56.0)), Value((-30.0)), Value(6.6), TX(5550), made(SHAPE(1222), {Value(1.0)})}; invoke(t100023, NM(440), SITE(66127), t100024, uint32_t(6)); }); });
(void)({ const Value t100025 = p_51516; ({ const Value t100026[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(5551), TX(5552)}; invoke(t100025, NM(154), SITE(66128), t100026, uint32_t(7)); }); });
(void)({ const Value t100027 = p_51516; ({ const Value t100028[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(2711), TX(5553), Value(1.2)}; invoke(t100027, NM(488), SITE(66129), t100028, uint32_t(8)); }); });
(void)({ const Value t100029 = p_51516; ({ const Value t100030[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(5554), TX(5555)}; invoke(t100029, NM(488), SITE(66130), t100030, uint32_t(7)); }); });
{ double i_51519 = 0.0;
for (; (i_51519 < 5.0); (i_51519 = (i_51519 + 1.0))) {
(void)({ const Value t100032 = p_51516; ({ const Value t100033[] = {Value((58.0 + (i_51519 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(5556)}; invoke(t100032, NM(488), SITE(66131), t100033, uint32_t(6)); }); });
} }
return undefined;
}
// function 1767
Value w7191(const Call& c) { (void)c;   const Value p_51575 = c.fn->held_()[0];  Value n3_51579 = c[0]; Value i_51580 = c[1]; 
double x_51581 = ((-99.0) + (num(i_51580) * 66.0));
(void)({ const Value t100264 = p_51575; ({ const Value t100265[] = {Value((x_51581 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(684), TX(5622)}; invoke(t100264, NM(488), SITE(66268), t100265, uint32_t(7)); }); });
(void)({ const Value t100266 = p_51575; ({ const Value t100267[] = {n3_51579, Value(x_51581), Value(66.0), Value(7.0), TX(5629), made(SHAPE(1311), {Value(5.6), Value(44.0)})}; invoke(t100266, NM(440), SITE(66269), t100267, uint32_t(6)); }); });
{ double k_51582 = 0.0;
for (; (k_51582 <= 5.0); (k_51582 = (k_51582 + 1.0))) {
(void)({ const Value t100269 = p_51575; ({ const Value t100270[] = {((less(i_51580, Value(3.0), 0) && (k_51582 > 3.0)) ? TX(5624) : TX(5625)), Value(1.3), Value(((x_51581 - 20.0) + (k_51582 * 8.0))), Value(81.0), Value(((x_51581 - 20.0) + (k_51582 * 8.0))), Value((truthy(Jmod(k_51582, 5.0)) ? 77.5 : 75.0))}; invoke(t100269, NM(49), SITE(66270), t100270, uint32_t(6)); }); });
} }
return undefined;
}
// function 1776
Value w7193(const Call& c) { (void)c;   const Value clamp66_51380 = c.fn->held_()[0]; const Value p_51583 = c.fn->held_()[1];  Value f3_51588 = c[0]; Value i_51589 = c[1]; 
double x_51590 = ({ double t100295 = ((-119.0) + (num(i_51589) * 66.0)); (t100295 + (40.0 * num(({ const Value t100294[] = {f3_51588}; call(clamp66_51380, undefined, t100294, uint32_t(1)); })))); });
(void)({ const Value t100296 = p_51583; ({ const Value t100297[] = {TX(5636), Value(2.4), Value(x_51590), Value(71.0), Value(x_51590), Value(83.0)}; invoke(t100296, NM(49), SITE(66282), t100297, uint32_t(6)); }); });
return undefined;
}
// function 3014
Value w7286(const Call& c) { (void)c;     Value q2_52277 = c[0]; 
return listed({element(q2_52277, 0.0), element(q2_52277, 1.0), add(element(q2_52277, 5.0), Value(2.0))});
}
// function 3289
Value w7311(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52458 = c.fn->held_()[0]; const Value clk2_51378 = c.fn->held_()[1]; const Value clamp66_51380 = c.fn->held_()[2]; const Value N8_52463 = c.fn->held_()[3]; const Value hub2_52464 = c.fn->held_()[4];  Value f3_52465 = c[0]; Value i_52466 = c[1]; 
const Value t102564 = listOf(element(get(self, NM(1262), SITE(67597)), i_52466)); Value X_52467 = element(t102564, 0.0); Value y_52468 = element(t102564, 1.0); Value d_52469 = element(t102564, 2.0);
(void)({ const Value t102565 = p_52458; ({ const Value t102566[] = {X_52467, y_52468, ({ const Value t102567[] = {Value((num(d_52469) * ((-52.0) + (80.0 * num(({ const Value t102568[] = {f3_52465, Value((-0.02)), Value(1.02)}; call(clamp66_51380, undefined, t102568, uint32_t(3)); }))))))}; call(clk2_51378, undefined, t102567, uint32_t(1)); }), TX(5566), Value(17.0), Value(2.0), N8_52463, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102565, NM(1520), SITE(67598), t102566, uint32_t(9)); }); });
(void)({ const Value t102569 = p_52458; ({ const Value t102570[] = {X_52467, y_52468, Value(4.4), hub2_52464}; invoke(t102569, NM(349), SITE(67599), t102570, uint32_t(4)); }); });
(void)({ const Value t102571 = p_52458; ({ const Value t102572[] = {X_52467, y_52468, Value(4.4), Value(0.7), TX(6063)}; invoke(t102571, NM(48), SITE(67600), t102572, uint32_t(5)); }); });
return undefined;
}
// back 3470
Value w7331(const Call& c) { (void)c; Value self = c.self;  const Value figured_51408 = c.fn->held_()[0]; const Value clk2_51378 = c.fn->held_()[1]; const Value TOP17_51400 = c.fn->held_()[2]; const Value bodyOf3_51390 = c.fn->held_()[3]; const Value U2_51389 = c.fn->held_()[4];  Value p_52577 = c[0]; Value S44_52578 = c[1]; Value D11_52579 = c[2]; 
Value W9_52580 = TX(6092); Value R6_52581 = TX(6093); Value Y_52582 = TX(6094); Value st6_52583 = made(SHAPE(1271), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t102819 = p_52577; ({ const Value t102820[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t102821 = p_52577; ({ const Value t102822[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(6095), TX(6096), TX(5725)}; invoke(t102821, NM(335), SITE(67747), t102822, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102819, NM(488), SITE(67748), t102820, uint32_t(8)); }); });
(void)({ const Value t102823 = p_52577; ({ const Value t102824[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(5699), TX(5517), Value(1.2)}; invoke(t102823, NM(488), SITE(67749), t102824, uint32_t(8)); }); });
for (Walk t102825(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t102825.next();) { const Value t102826 = listOf(t102825.now()); Value l_52585 = element(t102826, 0.0); Value w_52586 = element(t102826, 1.0);
(void)({ const Value t102827 = p_52577; ({ const Value t102828[] = {l_52585, Value((-75.0)), w_52586, Value(150.0), Value(2.0), (equal(l_52585, Value((-5.0))) ? TX(5597) : ({ const Value t102829 = p_52577; ({ const Value t102830[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(6097), TX(5905)}; invoke(t102829, NM(335), SITE(67750), t102830, uint32_t(6)); }); })), TX(1915), Value(0.8)}; invoke(t102827, NM(488), SITE(67751), t102828, uint32_t(8)); }); });
}
(void)({ const Value t102831 = p_52577; ({ const Value t102832[] = {S44_52578, Value(58.0), made(SHAPE(1300), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W9_52580, W9_52580, W9_52580})})}; invoke(t102831, NM(2748), SITE(67752), t102832, uint32_t(3)); }); });

(void)({ double t102833 = (num(get(S44_52578, NM(24), SITE(67753))) - 1000.0); f7332(Value(t102833), get(S44_52578, NM(24), SITE(67754)), Y_52582, p_52577, S44_52578); });
(void)({ Value t102834 = get(S44_52578, NM(24), SITE(67755)); f7332(t102834, get(S44_52578, NM(130), SITE(67756)), R6_52581, p_52577, S44_52578); });
(void)({ const Value t102835 = p_52577; ({ const Value t102836[] = {S44_52578, Value(42.5), Value(10.0), W9_52580, made(SHAPE(1313), {st6_52583})}; invoke(t102835, NM(2749), SITE(67757), t102836, uint32_t(5)); }); });
(void)({ const Value t102837 = p_52577; ({ const Value t102838[] = {TX(5532), Value((-67.0)), Value((-15.0)), Value(6.8), W9_52580}; invoke(t102837, NM(440), SITE(67758), t102838, uint32_t(5)); }); });
(void)({ const Value t102839 = p_52577; ({ const Value t102840[] = {add(TX(5534), get(S44_52578, NM(2750), SITE(67759))), Value((-67.0)), Value((-7.0)), Value(6.2), W9_52580}; invoke(t102839, NM(440), SITE(67760), t102840, uint32_t(5)); }); });
(void)({ const Value t102841 = p_52577; ({ const Value t102842[] = {TX(6098), Value((-67.0)), Value(56.0), Value(5.4), W9_52580, made(SHAPE(1316), {Value(62.0), Value(5.0)})}; invoke(t102841, NM(440), SITE(67761), t102842, uint32_t(6)); }); });
(void)({ const Value t102843[] = {p_52577, Value(67.0), Value(6.0), Value(58.0), f7161(D11_52579, TOP17_51400, bodyOf3_51390), made(SHAPE(1324), {Value((-118.0)), Value(118.0), Value(8.8), st6_52583, listed({Value(0.12), Value(0.075)}), listed({Value(2.8), Value(1.5)}), Value(0.71), Value(0.28)})}; call(figured_51408, undefined, t102843, uint32_t(6)); });
if (f7163(U2_51389)) {
{
Value a2_52591 = ({ const Value t102844[] = {Value(((-118.0) + ((236.0 * 55.0) / num(f7164(f7161(D11_52579, TOP17_51400, bodyOf3_51390), U2_51389)))))}; call(clk2_51378, undefined, t102844, uint32_t(1)); }); double c2_52592 = std::cos(num(a2_52591)); double s2_52593 = std::sin(num(a2_52591));
(void)({ const Value t102845 = p_52577; ({ const Value t102846[] = {R6_52581, Value(3.0), Value((67.0 + (c2_52592 * 58.0))), Value((6.0 + (s2_52593 * 58.0))), Value((67.0 + (c2_52592 * 50.0))), Value((6.0 + (s2_52593 * 50.0)))}; invoke(t102845, NM(49), SITE(67762), t102846, uint32_t(6)); }); });
}
}
(void)({ const Value t102847 = p_52577; ({ const Value t102848[] = {(f7163(U2_51389) ? TX(6099) : TX(6100)), Value(67.0), Value(29.0), Value(6.8), W9_52580}; invoke(t102847, NM(440), SITE(67763), t102848, uint32_t(5)); }); });
for (Walk t102849(get(self, NM(1262), SITE(67764))); t102849.next();) { const Value t102850 = listOf(t102849.now()); Value X_52594 = element(t102850, 0.0); Value y_52595 = element(t102850, 1.0); Value d_52596 = element(t102850, 2.0); Value hi_52597 = element(t102850, 3.0); Value lo_52598 = element(t102850, 4.0); Value n3_52599 = element(t102850, 5.0);
{
{ double k_52600 = 0.0;
for (; (k_52600 <= 8.0); (k_52600 = (k_52600 + 1.0))) {
{
Value w_52601 = ({ const Value t102852[] = {Value((num(d_52596) * (46.0 + (11.0 * k_52600))))}; call(clk2_51378, undefined, t102852, uint32_t(1)); }); double c2_52602 = std::cos(num(w_52601)); double s2_52603 = std::sin(num(w_52601)); bool e_52604 = ((k_52600 == 0.0) || (k_52600 == 8.0)); bool hot3_52605 = (equal(n3_52599, TX(1828)) ? ((k_52600 == 8.0) || (k_52600 == 0.0)) : (equal(n3_52599, TX(5514)) ? (k_52600 == 0.0) : (k_52600 == 8.0)));
(void)({ const Value t102853 = p_52577; ({ const Value t102854[] = {(hot3_52605 ? R6_52581 : W9_52580), Value((e_52604 ? 2.4 : 1.2)), add(X_52594, Value((c2_52602 * 33.0))), add(y_52595, Value((s2_52603 * 33.0))), add(X_52594, Value((c2_52602 * (e_52604 ? 27.5 : (truthy(Jmod(k_52600, 4.0)) ? 30.5 : 28.5))))), add(y_52595, Value((s2_52603 * (e_52604 ? 27.5 : (truthy(Jmod(k_52600, 4.0)) ? 30.5 : 28.5)))))}; invoke(t102853, NM(49), SITE(67765), t102854, uint32_t(6)); }); });
}
} }
(void)({ const Value t102855 = p_52577; ({ const Value t102856[] = {hi_52597, add(X_52594, Value((num(d_52596) * 32.0))), Value((num(y_52595) - 29.0)), Value(5.2), W9_52580, st6_52583}; invoke(t102855, NM(2747), SITE(67766), t102856, uint32_t(6)); }); });
(void)({ const Value t102857 = p_52577; ({ const Value t102858[] = {lo_52598, add(X_52594, Value((num(d_52596) * 32.0))), add(y_52595, Value(29.0)), Value(5.2), W9_52580, st6_52583}; invoke(t102857, NM(2747), SITE(67767), t102858, uint32_t(6)); }); });
(void)({ const Value t102859 = p_52577; ({ const Value t102860[] = {n3_52599, add(X_52594, Value((num(d_52596) * 40.0))), add(y_52595, Value(2.0)), Value(5.2), TX(6101), made(SHAPE(1316), {Value(12.0), Value(5.0)})}; invoke(t102859, NM(440), SITE(67768), t102860, uint32_t(6)); }); });
}
}
return undefined;
}
// rnd5 4741
double f7404(Box* s2_53060) { 
return (num((s2_53060->v = Value(Jmod((num(s2_53060->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// live 5273
Value w7474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53379 = c[0]; Value S44_53380 = c[1]; Value D11_53381 = c[2]; Value v_53382 = c[3]; 
{ double i_53383 = 0.0;
for (; (i_53383 < 9.0); (i_53383 = (i_53383 + 1.0))) {
{
Value c2_53384 = ((i_53383 < 3.0) ? TX(6255) : ((i_53383 < 6.0) ? TX(6256) : TX(6257))); Value on14_53385 = ({ const bool t104518 = ({ Value t104517 = get(v_53382, NM(204), SITE(68845)); less(t104517, Value(((i_53383 + 0.5) / 9.0)), 1); }); t104518 ? Value(t104518) : get(v_53382, NM(224), SITE(68846)); });
(void)({ const Value t104519 = p_53379; ({ const Value t104520[] = {Value(((-72.0) + (i_53383 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on14_53385) ? c2_53384 : TX(6258))}; invoke(t104519, NM(349), SITE(68847), t104520, uint32_t(4)); }); });
if (truthy(on14_53385)) {
(void)({ const Value t104521 = p_53379; ({ const Value t104522[] = {Value(((-73.4) + (i_53383 * 18.0))), Value((-83.6)), Value(2.0), TX(786)}; invoke(t104521, NM(349), SITE(68848), t104522, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t104523 = TX(6259); set(get(p_53379, NM(7), SITE(68849)), NM(27), t104523, SITE(68850)); t104523; });
{ double i_53386 = 0.0;
for (; (i_53386 < 44.0); (i_53386 = (i_53386 + 1.0))) {
if (truthy(({ const Value t104525 = v_53382; ({ const Value t104526[] = {Value(({ double t104527 = ((i_53386 + 0.5) / 44.0); (t104527 * num(get(S44_53380, NM(130), SITE(68851)))); }))}; invoke(t104525, NM(66), SITE(68852), t104526, uint32_t(1)); }); }))) {
(void)({ const Value t104528 = get(p_53379, NM(7), SITE(68853)); ({ const Value t104529[] = {({ const Value t104530 = self; ({ const Value t104531[] = {Value((i_53386 / 44.0))}; invoke(t104530, NM(481), SITE(68854), t104531, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t104528, NM(46), SITE(68855), t104529, uint32_t(4)); }); });
}
} }
if (({ Value t104532 = get(p_53379, NM(152), SITE(68856)); less(t104532, Value(G.SMALL_184), 0); })) {
{
(void)({ const Value t104533 = p_53379; ({ const Value t104534[] = {get(v_53382, NM(38), SITE(68857)), Value(46.0), Value(7.0), Value(50.0), ({ const Value t104535 = v_53382; ({ const Value t104536[] = {TX(6259), TX(6260)}; invoke(t104535, NM(190), SITE(68858), t104536, uint32_t(2)); }); }), TX(5969), made(SHAPE(1301), {Value(44.0)})}; invoke(t104533, NM(2754), SITE(68859), t104534, uint32_t(7)); }); });
if (truthy(get(p_53379, NM(2349), SITE(68860)))) {
(void)({ const Value t104537 = p_53379; ({ const Value t104538[] = {get(v_53382, NM(2775), SITE(68861)), Value((truthy(get(p_53379, NM(1891), SITE(68862))) ? 0.0 : (-34.0))), Value(3.0), Value(30.0), TX(6259), TX(5969), made(SHAPE(1302), {Value(5.0), Value((truthy(get(p_53379, NM(1891), SITE(68863))) ? 130.0 : 84.0))})}; invoke(t104537, NM(2754), SITE(68864), t104538, uint32_t(7)); }); });
} else {
(void)({ const Value t104539 = p_53379; ({ const Value t104540[] = {get(v_53382, NM(1119), SITE(68865)), Value((-36.0)), Value(3.0), Value(36.0), TX(6259), TX(5969), made(SHAPE(1302), {Value(3.0), Value(78.0)})}; invoke(t104539, NM(2754), SITE(68866), t104540, uint32_t(7)); }); });
}
return undefined;
}
}
(void)({ const Value t104541 = p_53379; ({ const Value t104542[] = {get(v_53382, NM(38), SITE(68867)), Value(0.0), Value(9.0), Value(54.0), ({ const Value t104543 = v_53382; ({ const Value t104544[] = {TX(6259), TX(6260)}; invoke(t104543, NM(190), SITE(68868), t104544, uint32_t(2)); }); }), TX(5969), made(SHAPE(1301), {Value(44.0)})}; invoke(t104541, NM(2754), SITE(68869), t104542, uint32_t(7)); }); });
(void)({ const Value t104545 = p_53379; ({ const Value t104546[] = {get(v_53382, NM(1119), SITE(68870)), Value((-54.0)), Value(6.0), Value(30.0), TX(6259), TX(5969), made(SHAPE(1302), {Value(3.0), Value(54.0)})}; invoke(t104545, NM(2754), SITE(68871), t104546, uint32_t(7)); }); });
(void)({ const Value t104547 = p_53379; ({ const Value t104548[] = {get(v_53382, NM(2775), SITE(68872)), Value(54.0), Value(7.0), Value(21.0), TX(6259), TX(5969), made(SHAPE(1302), {Value(5.0), Value(54.0)})}; invoke(t104547, NM(2754), SITE(68873), t104548, uint32_t(7)); }); });
return undefined;
}
// function 6730
Value w7607(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_54031 = c.fn->held_()[0]; const Value S44_54029 = c.fn->held_()[1]; const Value p_54028 = c.fn->held_()[2];  Value i_54033 = c[0]; Value f4_54034 = c[1]; 
if (truthy(({ const Value t106691 = v_54031; ({ const Value t106692[] = {Value((num(f4_54034) * num(get(S44_54029, NM(130), SITE(70242)))))}; invoke(t106691, NM(66), SITE(70243), t106692, uint32_t(1)); }); }))) {
(void)({ const Value t106693 = self; ({ const Value t106694[] = {p_54028, f4_54034, (({ double t106695 = (num(f4_54034) * num(get(S44_54029, NM(130), SITE(70244)))); less(Value(t106695), get(S44_54029, NM(24), SITE(70245)), 3); }) ? TX(6651) : TX(6652))}; invoke(t106693, NM(1734), SITE(70246), t106694, uint32_t(3)); }); });
}
return undefined;
}
// function 7075
Value w7638(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value L5_54213 = c.fn->held_()[0]; const Value quiet4_54209 = c.fn->held_()[1]; const Value none2_54211 = c.fn->held_()[2]; const Value D11_54201 = c.fn->held_()[3]; const Value S44_54202 = c.fn->held_()[4];  Value b_54239 = c[0]; 
(void)({ const Value t107330 = self; ({ const Value t107331[] = {b_54239, L5_54213, Value(function(w7639, "", 1, {b_54239, quiet4_54209, none2_54211, D11_54201, S44_54202, self}, 2))}; invoke(t107330, NM(1179), SITE(70866), t107331, uint32_t(3)); }); });
for (Walk t107332(get(L5_54213, NM(2781), SITE(70867))); t107332.next();) { Value q2_54242 = t107332.now();
if (truthy(get(q2_54242, NM(61), SITE(70868)))) {
{
(void)({ const double t107333 = 1.6; set(b_54239, NM(290), Value(t107333), SITE(70869)); t107333; });
(void)({ const Value t107334 = TX(6690); set(b_54239, NM(289), t107334, SITE(70870)); t107334; });
(void)({ const Value t107335 = b_54239; invoke(t107335, NM(119), SITE(70871), nullptr, uint32_t(0)); });
(void)({ const Value t107336 = b_54239; ({ const Value t107337[] = {get(q2_54242, NM(302), SITE(70872)), get(q2_54242, NM(186), SITE(70873)), Value((num(get(q2_54242, NM(61), SITE(70874))) - 0.8)), Value(0.0), Value(G.TAU2_135)}; invoke(t107336, NM(275), SITE(70875), t107337, uint32_t(5)); }); });
(void)({ const Value t107338 = b_54239; invoke(t107338, NM(291), SITE(70876), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 7096
Value w7641(const Call& c) { (void)c;   const double m3_54244 = num(c.fn->held_()[0]);  Value n3_54245 = c[0]; 
return Value(Jround(((9.0 * num(n3_54245)) / m3_54244)));
}
// css 7475
Value w7672(const Call& c) { (void)c;     Value v_54433 = c[0]; Value t107706 = c[1]; if (t107706.undef()) t107706 = Value(1.0); Value a2_54434 = t107706; 
return glue({TX(218), ({ const Value t107707 = v_54433; ({ const Value t107708[] = {Value(function(w7673, "", 1, {}, 2))}; invoke(t107707, NM(16), SITE(71288), t107708, uint32_t(1)); }); }), TX(1), a2_54434, TX(22)});
}
// function 7785
Value w7715(const Call& c) { Globals& G = *now_; (void)c;   const Value v_54598 = c.fn->held_()[0]; const Value p_54597 = c.fn->held_()[1];  const Value t107972 = listOf(c[0]); Value n3_54600 = element(t107972, 0.0); Value f3_54601 = element(t107972, 1.0); Value i_54602 = c[1]; 
bool hot3_54603 = ((equal(i_54602, Value(2.0)) && less(get(v_54598, NM(777), SITE(71494)), Value(112.0), 1)) || (equal(i_54602, Value(1.0)) && less(get(v_54598, NM(2544), SITE(71495)), Value(135.0), 1)));
(void)({ const Value t107973 = p_54597; ({ const Value t107974[] = {n3_54600, Value((-7.4)), Value(((-2.6) + (num(i_54602) * 2.6))), Value(1.1), TX(6749), TX(13)}; invoke(t107973, NM(2791), SITE(71496), t107974, uint32_t(6)); }); });
(void)({ const Value t107975[] = {p_54597, Value((-0.8)), Value(((-3.0) + (num(i_54602) * 2.6))), Value(8.2), Value(0.9), f3_54601, (hot3_54603 ? TX(6717) : element(listed({TX(6750), TX(6751), TX(6752)}), i_54602))}; call(G.bar_214, undefined, t107975, uint32_t(7)); });
return undefined;
}
// r1 8580
Value w7805(const Call& c) { (void)c;     Value v_55053 = c[0]; 
return Value((Jround((num(v_55053) * 10.0)) / 10.0));
}
// line 8782
Value w7837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(72809)))) {
return undefined;
}
Value G23_55114 = get(self, NM(1429), SITE(72810)); Value n3_55115 = lengthOf(G23_55114, SITE(72811));
if (less(n3_55115, Value(3.0), 1)) {
{
Value s2_55117 = ({ const Value t109335 = G23_55114; ({ const Value t109336[] = {Value(function(w7838, "", 2, {}, 2)), Value(0.0)}; invoke(t109335, NM(132), SITE(72812), t109336, uint32_t(2)); }); });
Value at19_55118 = undefined; Value chip3_55119 = Value(object());
{ try {
(void)(at19_55118 = ({ const Value t109338 = self; invoke(t109338, NM(754), SITE(72813), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t109337) { (void)t109337; 
} }
{ try {
const Value t109341 = ({ const Value t109340 = self; invoke(t109340, NM(2818), SITE(72814), nullptr, uint32_t(0)); }); needObject(t109341); Value F6_55122 = get(t109341, NM(514), SITE(72815)); Value A3_55123 = get(t109341, NM(1510), SITE(72816)); Value ride6_55124 = get(t109341, NM(1603), SITE(72817)); Value pace5_55125 = get(t109341, NM(721), SITE(72818));
double tex2_55126 = 0.0;
if (truthy(F6_55122)) {
for (Walk t109342(({ const Value t109343 = get(F6_55122, NM(1442), SITE(72819)); invoke(t109343, NM(1419), SITE(72820), nullptr, uint32_t(0)); })); t109342.next();) { Value q2_55127 = t109342.now();
(void)(tex2_55126 = ({ double t109346 = tex2_55126; (t109346 + ({ double t109345 = (({ Value t109344 = get(q2_55127, NM(1008), SITE(72821)); (num(t109344) * num(get(q2_55127, NM(552), SITE(72822)))); }) * 4.0); (t109345 * (truthy(get(q2_55127, NM(2853), SITE(72823))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_55119 = made(SHAPE(1404), {({ const Value t109347[] = {({ const Value t109348 = pace5_55125; !t109348.none() ? t109348 : Value(0.0); })}; call(G.r1_244, undefined, t109347, uint32_t(1)); }), (truthy(({ Value t109351; t109351 = ({ const Value t109352 = F6_55122; if (t109352.none()) goto L109350; get(t109352, NM(2428), SITE(72834)); }); L109350: t109351; })) ? listed({get(get(F6_55122, NM(883), SITE(72824)), NM(29), SITE(72825)), get(get(F6_55122, NM(883), SITE(72826)), NM(42), SITE(72827)), get(get(F6_55122, NM(2844), SITE(72828)), NM(2686), SITE(72829)), get(get(F6_55122, NM(2844), SITE(72830)), NM(296), SITE(72831)), get(get(F6_55122, NM(1442), SITE(72832)), NM(111), SITE(72833)), ({ const Value t109349[] = {Value((tex2_55126 / 1000000.0))}; call(G.r1_244, undefined, t109349, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_55123) ? listed({get(get(A3_55123, NM(883), SITE(72835)), NM(29), SITE(72836)), get(get(A3_55123, NM(883), SITE(72837)), NM(42), SITE(72838)), get(get(A3_55123, NM(537), SITE(72839)), NM(2854), SITE(72840)), lengthOf(get(get(A3_55123, NM(173), SITE(72841)), NM(780), SITE(72842)), SITE(72843)), get(get(get(A3_55123, NM(173), SITE(72844)), NM(171), SITE(72845)), NM(111), SITE(72846)), get(get(get(A3_55123, NM(173), SITE(72847)), NM(1516), SITE(72848)), NM(111), SITE(72849)), ({ const Value t109353[] = {Value((num(({ const Value t109354 = get(get(A3_55123, NM(537), SITE(72850)), NM(2855), SITE(72851)); truthy(t109354) ? t109354 : Value(0.0); })) / 1000000.0))}; call(G.r1_244, undefined, t109353, uint32_t(1)); }), Value((truthy(({ Value t109356; t109356 = ({ const Value t109357 = ride6_55124; if (t109357.none()) goto L109355; get(t109357, NM(2641), SITE(72852)); }); L109355: t109356; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t109339) { (void)t109339; 
} }
(void)({ const Value t109358 = self; ({ const Value t109359[] = {({ Obj* t109360 = object(15); t109360->put(NM(152), TX(4769)); t109360->put(NM(81), at19_55118); t109360->put(NM(2856), ({ const Value t109361[] = {Value(((num(n3_55115) / num(s2_55117)) * 1000.0))}; call(G.r1_244, undefined, t109361, uint32_t(1)); })); t109360->put(NM(1771), lengthOf(({ const Value t109362 = G23_55114; ({ const Value t109363[] = {Value(function(w7839, "", 1, {}, 2))}; invoke(t109362, NM(70), SITE(72853), t109363, uint32_t(1)); }); }), SITE(72854))); t109360->put(NM(126), n3_55115); t109360->put(NM(140), ({ const Value t109364 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t109365[] = {Value(function(w7840, "", 3, {G23_55114}, 2))}; invoke(t109364, NM(16), SITE(72855), t109365, uint32_t(1)); }); })); t109360->put(NM(130), Value(Jround(num(({ const Value t109366 = global(NM(14), SITE(72856)); ({ Arr* t109367 = array(1); spread(t109367, G23_55114); const Value t109367r = invoke(t109366, NM(130), SITE(72857), t109367->a, uint32_t(t109367->n)); keep(t109367); t109367r; }); }))))); t109360->put(NM(459), listed({({ const Value t109368[] = {get(self, NM(459), SITE(72858)), Value(0.5)}; call(G.mid_245, undefined, t109368, uint32_t(2)); }), ({ const Value t109369[] = {get(self, NM(459), SITE(72859)), Value(0.95)}; call(G.mid_245, undefined, t109369, uint32_t(2)); }), ({ const Value t109370[] = {get(self, NM(459), SITE(72860)), Value(1.0)}; call(G.mid_245, undefined, t109370, uint32_t(2)); })})); t109360->put(NM(815), ({ const Value t109371 = global(NM(50), SITE(72861)); ({ const Value t109372[] = {({ const Value t109375 = ({ const Value t109373 = global(NM(50), SITE(72862)); ({ const Value t109374[] = {get(self, NM(815), SITE(72863))}; invoke(t109373, NM(71), SITE(72864), t109374, uint32_t(1)); }); }); ({ const Value t109376[] = {Value(function(w7842, "", 1, {self}, 2))}; invoke(t109375, NM(16), SITE(72865), t109376, uint32_t(1)); }); })}; invoke(t109371, NM(1388), SITE(72866), t109372, uint32_t(1)); }); })); t109360->put(NM(2809), (truthy(lengthOf(get(self, NM(2809), SITE(72869)), SITE(72870))) ? listed({({ const Value t109377[] = {get(self, NM(2809), SITE(72867)), Value(0.5)}; call(G.mid_245, undefined, t109377, uint32_t(2)); }), ({ const Value t109378[] = {get(self, NM(2809), SITE(72868)), Value(1.0)}; call(G.mid_245, undefined, t109378, uint32_t(2)); })}) : Value(0.0))); t109360->put(NM(1507), get(self, NM(1507), SITE(72871))); t109360->put(NM(145), ({ const Value t109379[] = {Value((num(get(self, NM(145), SITE(72872))) / 1000000.0))}; call(G.r1_244, undefined, t109379, uint32_t(1)); })); t109360->put(NM(2810), get(self, NM(2810), SITE(72873))); t109360->put(NM(1163), get(self, NM(1163), SITE(72874))); copyInto(t109360, chip3_55119); Value{t109360}; })}; invoke(t109358, NM(2), SITE(72875), t109359, uint32_t(1)); }); });
}
}
Value held6_55116 = get(self, NM(1576), SITE(72876));
(void)({ const Value t109380 = self; invoke(t109380, NM(478), SITE(72877), nullptr, uint32_t(0)); });
(void)({ const Value t109381 = held6_55116; set(self, NM(1576), t109381, SITE(72878)); t109381; });
return undefined;
}
// function 8799
Value w7841(const Call& c) { (void)c;   const Value b_55129 = c.fn->held_()[0]; const Value a2_55131 = c.fn->held_()[1]; const Value i_55130 = c.fn->held_()[2];  Value v_55132 = c[0]; 
return Value((less(v_55132, b_55129, 2) && less(v_55132, ({ const Value t109384 = element(a2_55131, (num(i_55130) - 1.0)); truthy(t109384) ? t109384 : Value(0.0); }), 1)));
}
// step 9765
Value w7921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_55399 = c[0]; Value dt_55400 = c[1]; Value t109937 = c[2]; if (t109937.undef()) t109937 = Value(object()); Value o_55401 = t109937; 
if ((less(dt_55400, Value(0.004), 1) && less(dt_55400, Value(0.2), 0))) {
(void)({ const Value t109942 = ({ Value t109941 = ({ const Value t109938 = get(self, NM(1173), SITE(73241)); truthy(t109938) ? t109938 : Value((1.0 / 60.0)); }); add(t109941, Value((({ Value t109940 = dt_55400; (num(t109940) - num(({ const Value t109939 = get(self, NM(1173), SITE(73242)); truthy(t109939) ? t109939 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(1173), t109942, SITE(73243)); t109942; });
}
(void)({ const Value t109943 = t_55399; set(self, NM(174), t109943, SITE(73244)); t109943; });
(void)(dt_55400 = ({ const Value t109944[] = {dt_55400, Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t109944, uint32_t(3)); }));
Value vel_55402 = ({ const Value t109946 = get(t_55399, NM(1527), SITE(73245)); !t109946.none() ? t109946 : Value((num(({ const Value t109945 = get(t_55399, NM(1992), SITE(73246)); truthy(t109945) ? t109945 : Value(0.0); })) / 3.6)); }); Value want_55403 = ({ const Value t109948 = ({ Value t109947 = G.HOW_330; element(t109947, get(G.set_325, NM(2872), SITE(73247))); }); !t109948.none() ? t109948 : Value(1.0); }); double q2_55404 = (equal(get(self, NM(2594), SITE(73250)), null) ? 0.0 : ({ Value t109949 = get(t_55399, NM(174), SITE(73248)); (num(t109949) - num(get(self, NM(2594), SITE(73249)))); })); bool fresh5_55405 = (((equal(get(self, NM(2594), SITE(73251)), null) || (q2_55404 < 0.0)) || (q2_55404 > 2.5)) || (std::fabs((num(vel_55402) - num(get(self, NM(429), SITE(73252))))) > ((60.0 * Jmax(q2_55404, 0.02)) + 4.0)));
(void)({ const Value t109950 = get(t_55399, NM(174), SITE(73253)); set(self, NM(2594), t109950, SITE(73254)); t109950; });
if ((equal(get(self, NM(152), SITE(73255)), null) || fresh5_55405)) {
(void)({ const Value t109951 = want_55403; set(self, NM(152), t109951, SITE(73256)); t109951; });
} else {
{
(void)({ const Value t109952 = self; const Value t109954 = get(t109952, NM(152), SITE(73257)); const Value t109955 = add(t109954, Value(({ double t109956 = (num(want_55403) - num(get(self, NM(152), SITE(73258)))); (t109956 * (1.0 - std::exp(((-num(dt_55400)) * 3.0)))); }))); set(t109952, NM(152), t109955, SITE(73259)); t109955; });
if ((std::fabs((num(get(self, NM(152), SITE(73260))) - num(want_55403))) < 0.004)) {
(void)({ const Value t109957 = want_55403; set(self, NM(152), t109957, SITE(73261)); t109957; });
}
}
}
Value k_55406 = get(self, NM(152), SITE(73262));
if (!truthy(k_55406)) {
{
(void)({ const Value t109958 = vel_55402; set(self, NM(429), t109958, SITE(73263)); t109958; });
Value l_55436 = get(self, NM(2594), SITE(73264));
(void)({ const Value t109959 = self; invoke(t109959, NM(2873), SITE(73265), nullptr, uint32_t(0)); });
(void)({ const Value t109960 = l_55436; set(self, NM(2594), t109960, SITE(73266)); t109960; });
(void)({ const Value t109961 = vel_55402; set(self, NM(296), t109961, SITE(73267)); t109961; });
return self;
}
}
(void)({ const bool t109962 = true; set(self, NM(220), Value(t109962), SITE(73268)); t109962; });
Value a2_55407 = (fresh5_55405 ? Value(0.0) : ((q2_55404 > 0.0001) ? ({ const Value t109963[] = {Value(({ double t109964 = ((num(vel_55402) - num(get(self, NM(429), SITE(73269)))) / q2_55404); (t109964 / G.G_317); })), Value((-6.0)), Value(6.0)}; call(G.clamp4_264, undefined, t109963, uint32_t(3)); }) : ({ const Value t109965 = get(self, NM(60), SITE(73270)); truthy(t109965) ? t109965 : Value(0.0); }))); double v_55408 = std::fabs(num(vel_55402)); double dir_55409 = (less(vel_55402, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t109966 = vel_55402; set(self, NM(429), t109966, SITE(73271)); t109966; });
(void)({ const Value t109967 = a2_55407; set(self, NM(60), t109967, SITE(73272)); t109967; });
(void)({ const Value t109968 = vel_55402; set(self, NM(296), t109968, SITE(73273)); t109968; });
const Value t109969 = self; needObject(t109969); Value P15_55410 = get(t109969, NM(887), SITE(73274)); Value B14_55411 = get(t109969, NM(365), SITE(73275)); Value L5_55412 = get(t109969, NM(207), SITE(73276)); Value N8_55413 = get(t109969, NM(556), SITE(73277)); Value S44_55414 = get(t109969, NM(857), SITE(73278));
double wheel6_55415 = (num(({ const Value t109970 = get(t_55399, NM(2788), SITE(73279)); truthy(t109970) ? t109970 : Value(0.0); })) / 3.6); Value turn8_55416 = ({ const Value t109971[] = {Value((((wheel6_55415 - v_55408) - 0.8) / (3.0 + (v_55408 * 0.25))))}; call(G.clamp4_264, undefined, t109971, uint32_t(1)); });
(void)({ const Value t109972 = self; const Value t109974 = get(t109972, NM(412), SITE(73280)); const Value t109975 = add(t109974, Value(({ double t109976 = (num(turn8_55416) - num(get(self, NM(412), SITE(73281)))); (t109976 * (1.0 - std::exp(((-num(dt_55400)) * 7.0)))); }))); set(t109972, NM(412), t109975, SITE(73282)); t109975; });
bool wrecked2_55417 = (equal(get(t_55399, NM(1913), SITE(73283)), Value(5.0)) && less(get(t_55399, NM(1912), SITE(73284)), Value(0.0), 1));
double nos_55418 = (less(({ const Value t109977 = get(t_55399, NM(2304), SITE(73285)); truthy(t109977) ? t109977 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_55419 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_55407))))); double way4_55420 = (wrecked2_55417 ? 0.0 : ({ Value t109979 = ({ const Value t109978[] = {a2_55407}; call(G.place_335, undefined, t109978, uint32_t(1)); }); (num(t109979) * (1.0 - (0.6 * num(get(self, NM(412), SITE(73286)))))); }));
if (fresh5_55405) {
{
(void)({ const double t109985 = ({ const double t109984 = ({ const double t109983 = ({ const double t109982 = ({ const double t109981 = ({ const double t109980 = 0.0; set(S44_55414, NM(296), Value(t109980), SITE(73287)); t109980; }); set(N8_55413, NM(296), Value(t109981), SITE(73288)); t109981; }); set(L5_55412, NM(296), Value(t109982), SITE(73289)); t109982; }); set(B14_55411, NM(296), Value(t109983), SITE(73290)); t109983; }); set(P15_55410, NM(296), Value(t109984), SITE(73291)); t109984; }); set(P15_55410, NM(7), Value(t109985), SITE(73292)); t109985; });
(void)({ const double t109987 = ({ const double t109986 = nos_55418; set(S44_55414, NM(7), Value(t109986), SITE(73293)); t109986; }); set(N8_55413, NM(7), Value(t109987), SITE(73294)); t109987; });
(void)({ const Value t109988 = turn8_55416; set(self, NM(412), t109988, SITE(73295)); t109988; });
(void)({ const double t109989 = 9.0; set(self, NM(1245), Value(t109989), SITE(73296)); t109989; });
(void)({ const Value t109990 = get(o_55401, NM(520), SITE(73297)); set(self, NM(520), t109990, SITE(73298)); t109990; });
(void)({ const double t109991 = 0.0; set(get(self, NM(117), SITE(73299)), NM(82), Value(t109991), SITE(73300)); t109991; });
}
}
(void)({ const Value t109992[] = {P15_55410, Value(way4_55420), Value(w_55419), dt_55400}; call(G.spring_334, undefined, t109992, uint32_t(4)); });
(void)({ const Value t109993[] = {N8_55413, Value(nos_55418), Value(7.0), dt_55400}; call(G.spring_334, undefined, t109993, uint32_t(4)); });
(void)({ const Value t109994[] = {S44_55414, Value(nos_55418), Value(1.3), dt_55400}; call(G.spring_334, undefined, t109994, uint32_t(4)); });
(void)({ const Value t109997 = ({ const Value t109995[] = {Value(({ Value t109996 = get(N8_55413, NM(7), SITE(73301)); (num(t109996) - num(get(S44_55414, NM(7), SITE(73302)))); }))}; call(G.clamp4_264, undefined, t109995, uint32_t(1)); }); set(self, NM(2), t109997, SITE(73303)); t109997; });
Value fast_55421 = ({ const Value t109998[] = {Value(v_55408), Value(14.0), Value(76.0)}; call(G.ease_267, undefined, t109998, uint32_t(3)); }); double ahead3_55422 = (equal(get(o_55401, NM(1143), SITE(73304)), Value(false)) ? 0.0 : 1.0); double to2_55423 = ({ double t110000 = (3.6 * num(fast_55421)); (t110000 - (1.6 * (1.0 - num(({ const Value t109999[] = {Value(v_55408), Value(0.5), Value(14.0)}; call(G.ease_267, undefined, t109999, uint32_t(3)); }))))); }); double lead_55424 = ((((-0.06) * num(fast_55421)) * dir_55409) * ahead3_55422);
if (fresh5_55405) {
{
(void)({ const double t110001 = to2_55423; set(B14_55411, NM(7), Value(t110001), SITE(73305)); t110001; });
(void)({ const double t110002 = lead_55424; set(L5_55412, NM(7), Value(t110002), SITE(73306)); t110002; });
}
}
(void)({ const Value t110003[] = {B14_55411, Value(to2_55423), Value(1.6), dt_55400}; call(G.spring_334, undefined, t110003, uint32_t(4)); });
(void)({ const Value t110004[] = {L5_55412, Value(lead_55424), Value(1.1), dt_55400}; call(G.spring_334, undefined, t110004, uint32_t(4)); });
(void)({ const double t110006 = (num(({ Value t110005 = get(B14_55411, NM(7), SITE(73307)); add(t110005, Value((2.2 * num(get(N8_55413, NM(7), SITE(73308)))))); })) * num(k_55406)); set(self, NM(158), Value(t110006), SITE(73309)); t110006; });
(void)({ const double t110007 = (30.0 / num(add(Value(30.0), get(self, NM(158), SITE(73310))))); set(self, NM(57), Value(t110007), SITE(73311)); t110007; });
Value at19_55425 = ({ const Value t110008 = get(o_55401, NM(81), SITE(73312)); !t110008.none() ? t110008 : Value(0.34); }); double low9_55426 = ({ double t110010 = G.LOW_331; Jmax(t110010, Jmin(num(at19_55425), num(add(({ const Value t110009 = get(o_55401, NM(148), SITE(73313)); truthy(t110009) ? t110009 : Value(0.0); }), Value(0.02))))); }); double high4_55427 = Jmax(num(at19_55425), ({ double t110012 = G.HIGH_332; Jmin(t110012, (1.0 - num(({ const Value t110011 = get(o_55401, NM(149), SITE(73314)); truthy(t110011) ? t110011 : Value(0.0); })))); }));
Value x_55428 = add(at19_55425, Value((num(({ Value t110014 = ({ Value t110013 = get(P15_55410, NM(7), SITE(73315)); add(t110013, get(L5_55412, NM(7), SITE(73316))); }); add(t110014, Value((0.035 * num(get(self, NM(2), SITE(73317)))))); })) * num(k_55406))));
double soft9_55429 = 0.05;
if (less(x_55428, Value((low9_55426 + soft9_55429)), 0)) {
(void)(x_55428 = Value((low9_55426 + (soft9_55429 * std::exp((((num(x_55428) - low9_55426) - soft9_55429) / soft9_55429))))));
}
if (less(x_55428, Value((high4_55427 - soft9_55429)), 1)) {
(void)(x_55428 = Value((high4_55427 - (soft9_55429 * std::exp((((high4_55427 - soft9_55429) - num(x_55428)) / soft9_55429))))));
}
double near14_55430 = ((less(at19_55425, Value((low9_55426 + soft9_55429)), 0) || less(at19_55425, Value((high4_55427 - soft9_55429)), 1)) ? 0.0 : (num(x_55428) - num(at19_55425)));
(void)({ const Value t110019 = (fresh5_55405 ? Value(near14_55430) : ({ Value t110018 = get(self, NM(124), SITE(73318)); add(t110018, ({ const Value t110015[] = {Value((near14_55430 - num(get(self, NM(124), SITE(73319))))), Value(({ double t110016 = (-G.MOST2_333); (t110016 * num(dt_55400)); })), Value(({ double t110017 = G.MOST2_333; (t110017 * num(dt_55400)); }))}; call(G.clamp4_264, undefined, t110015, uint32_t(3)); })); })); set(self, NM(124), t110019, SITE(73320)); t110019; });
(void)({ const Value t110020 = self; const Value t110022 = get(t110020, NM(2875), SITE(73321)); const Value t110023 = add(t110022, Value(({ Value t110024 = dt_55400; (num(t110024) * (8.0 + (5.0 * num(fast_55421)))); }))); set(t110020, NM(2875), t110023, SITE(73322)); t110023; });
Value rough_55431 = ({ const Value t110025 = get(o_55401, NM(92), SITE(73323)); !t110025.none() ? t110025 : Value(0.2); }); Value sh4_55432 = (truthy(({ const Value t110026[] = {TX(1567)}; call(G.lively_327, undefined, t110026, uint32_t(1)); })) ? k_55406 : Value(0.0)); double amp_55433 = ({ double t110038 = ({ double t110033 = ({ double t110029 = ({ double t110028 = (1.5 * num(sh4_55432)); (t110028 * num(({ const Value t110027[] = {Value(v_55408), Value((46.0 - (14.0 * num(rough_55431)))), Value(86.0)}; call(G.ease_267, undefined, t110027, uint32_t(3)); }))); }); (t110029 * (0.55 + (0.75 * num(rough_55431)))); }); (t110033 + ({ double t110032 = ({ double t110030 = (0.5 * num(sh4_55432)); (t110030 * num(get(N8_55413, NM(7), SITE(73324)))); }); (t110032 * num(({ const Value t110031[] = {Value(v_55408), Value(5.0), Value(30.0)}; call(G.ease_267, undefined, t110031, uint32_t(3)); }))); })); }); (t110038 + ({ double t110037 = ({ double t110035 = (1.7 * num(sh4_55432)); (t110035 * num(({ const Value t110034 = get(o_55401, NM(611), SITE(73325)); truthy(t110034) ? t110034 : Value(0.0); }))); }); (t110037 * num(({ const Value t110036[] = {Value(v_55408), Value(3.0), Value(22.0)}; call(G.ease_267, undefined, t110036, uint32_t(3)); }))); })); });
if (({ Value t110039 = get(o_55401, NM(520), SITE(73326)); !equal(t110039, get(self, NM(520), SITE(73327))); })) {
{
(void)({ const Value t110040 = get(o_55401, NM(520), SITE(73328)); set(self, NM(520), t110040, SITE(73329)); t110040; });
if ((v_55408 > 12.0)) {
(void)({ const Value t110041 = self; ({ const Value t110042[] = {Value(1.1)}; invoke(t110041, NM(1080), SITE(73330), t110042, uint32_t(1)); }); });
}
}
}
(void)({ const Value t110043 = self; const Value t110045 = get(t110043, NM(1245), SITE(73331)); const Value t110046 = add(t110045, dt_55400); set(t110043, NM(1245), t110046, SITE(73332)); t110046; });
double kn_55434 = (truthy(({ const Value t110050 = sh4_55432; !truthy(t110050) ? t110050 : Value(less(get(self, NM(1245), SITE(73336)), Value(0.3), 0)); })) ? ({ double t110049 = ({ double t110048 = (num(get(self, NM(2874), SITE(73333))) * num(sh4_55432)); (t110048 * std::sin(({ double t110047 = (G.TAU5_316 * 7.0); (t110047 * num(get(self, NM(1245), SITE(73334)))); }))); }); (t110049 * std::exp(((-num(get(self, NM(1245), SITE(73335)))) / 0.055))); }) : 0.0);
(void)({ const Value t110053 = ({ const Value t110051[] = {Value((((amp_55433 * num(({ const Value t110052[] = {Value(3.0), Value(1.0), get(self, NM(2875), SITE(73337))}; call(G.noise_269, undefined, t110052, uint32_t(3)); }))) * 1.25) + kn_55434)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t110051, uint32_t(3)); }); set(self, NM(483), t110053, SITE(73338)); t110053; });
(void)({ const double t110055 = (((amp_55433 * 0.5) * num(({ const Value t110054[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2875), SITE(73339))) * 0.9))}; call(G.noise_269, undefined, t110054, uint32_t(3)); }))) - (kn_55434 * 0.4)); set(self, NM(482), Value(t110055), SITE(73340)); t110055; });
double bl_55435 = (truthy(({ const Value t110056[] = {TX(6830)}; call(G.lively_327, undefined, t110056, uint32_t(1)); })) ? Jmin(1.3, num(k_55406)) : 0.0);
(void)({ const double t110061 = (bl_55435 * ({ Value t110060 = ({ const Value t110057[] = {Value(v_55408), Value(48.0), Value(80.0)}; call(G.ease_267, undefined, t110057, uint32_t(3)); }); Jmax(num(t110060), ({ double t110059 = (0.85 * num(get(N8_55413, NM(7), SITE(73341)))); (t110059 * num(({ const Value t110058[] = {Value(v_55408), Value(8.0), Value(25.0)}; call(G.ease_267, undefined, t110058, uint32_t(3)); }))); })); })); set(self, NM(452), Value(t110061), SITE(73342)); t110061; });
(void)({ const double t110063 = (truthy(bl_55435) ? ({ double t110062 = (0.07 * num(k_55406)); (t110062 * (1.0 + (0.7 * num(get(N8_55413, NM(7), SITE(73343)))))); }) : 0.0); set(self, NM(1588), Value(t110063), SITE(73344)); t110063; });
(void)({ const Value t110066 = ({ const Value t110064 = self; ({ const Value t110065[] = {Value(Jmax(v_55408, wheel6_55415)), get(o_55401, NM(61), SITE(73345))}; invoke(t110064, NM(1589), SITE(73346), t110065, uint32_t(2)); }); }); set(self, NM(448), t110066, SITE(73347)); t110066; });
(void)({ const Value t110069 = ({ const Value t110067 = self; ({ const Value t110068[] = {Value(v_55408), get(o_55401, NM(61), SITE(73348))}; invoke(t110067, NM(1589), SITE(73349), t110068, uint32_t(2)); }); }); set(self, NM(698), t110069, SITE(73350)); t110069; });
{ Value i_55437 = lengthOf(get(self, NM(117), SITE(73351)), SITE(73352));
for (; truthy(({ const double t110071 = num(i_55437); i_55437 = Value((t110071 - 1.0)); t110071; })); ) {
{
Value l_55438 = ({ Value t110072 = get(self, NM(117), SITE(73353)); element(t110072, i_55437); });
(void)({ const Value t110073 = l_55438; const Value t110075 = get(t110073, NM(174), SITE(73354)); const Value t110076 = add(t110075, dt_55400); set(t110073, NM(174), t110076, SITE(73355)); t110076; });
(void)({ const Value t110077 = l_55438; const Value t110079 = get(t110077, NM(2877), SITE(73356)); const double t110080 = (num(t110079) * std::exp(((-num(dt_55400)) * 1.5))); set(t110077, NM(2877), Value(t110080), SITE(73357)); t110080; });
(void)({ const Value t110081 = l_55438; const Value t110083 = get(t110081, NM(861), SITE(73358)); const Value t110084 = add(t110083, Value(({ double t110085 = ((-1.6) - num(get(l_55438, NM(861), SITE(73359)))); (t110085 * (1.0 - std::exp(((-num(dt_55400)) * 1.8)))); }))); set(t110081, NM(861), t110084, SITE(73360)); t110084; });
(void)({ const Value t110086 = l_55438; const Value t110088 = get(t110086, NM(481), SITE(73361)); const Value t110089 = add(t110088, Value(({ Value t110090 = get(l_55438, NM(2877), SITE(73362)); (num(t110090) * num(dt_55400)); }))); set(t110086, NM(481), t110089, SITE(73363)); t110089; });
(void)({ const Value t110091 = l_55438; const Value t110093 = get(t110091, NM(552), SITE(73364)); const Value t110094 = add(t110093, Value(({ double t110098 = ({ Value t110095 = get(l_55438, NM(861), SITE(73365)); (num(t110095) * num(dt_55400)); }); (t110098 + ({ double t110097 = (std::sin(num(({ double t110096 = (num(get(l_55438, NM(174), SITE(73366))) * 9.0); add(Value(t110096), get(l_55438, NM(60), SITE(73367))); }))) * 0.6); (t110097 * num(dt_55400)); })); }))); set(t110091, NM(552), t110094, SITE(73368)); t110094; });
(void)({ const Value t110099 = l_55438; const Value t110101 = get(t110099, NM(60), SITE(73369)); const Value t110102 = add(t110101, Value(({ Value t110103 = get(l_55438, NM(4), SITE(73370)); (num(t110103) * num(dt_55400)); }))); set(t110099, NM(60), t110102, SITE(73371)); t110102; });
if ((({ Value t110104 = get(l_55438, NM(174), SITE(73372)); less(t110104, get(l_55438, NM(101), SITE(73373)), 1); }) || (less(get(l_55438, NM(552), SITE(73374)), Value(0.02), 0) && less(get(l_55438, NM(174), SITE(73375)), Value(0.3), 1)))) {
(void)({ const Value t110105 = get(self, NM(117), SITE(73376)); ({ const Value t110106[] = {i_55437, Value(1.0)}; invoke(t110105, NM(540), SITE(73377), t110106, uint32_t(2)); }); });
}
}
} }
return self;
}
// draw 10571
Value w7979(const Call& c) { (void)c;     Value x_55911 = c[0]; Value w_55912 = c[1]; Value h4_55913 = c[2]; 
Value g_55914 = ({ const Value t110926 = x_55911; ({ const Value t110927[] = {Value(0.0), h4_55913, w_55912, Value(0.0)}; invoke(t110926, NM(301), SITE(74002), t110927, uint32_t(4)); }); });
{ double i_55915 = 0.0;
for (; (i_55915 <= 12.0); (i_55915 = (i_55915 + 1.0))) {
(void)({ const Value t110929 = g_55914; ({ const Value t110930[] = {Value((i_55915 / 12.0)), glue({TX(6895), Value((i_55915 * 30.0)), TX(6900)})}; invoke(t110929, NM(45), SITE(74003), t110930, uint32_t(2)); }); });
} }
(void)({ const Value t110931 = g_55914; set(x_55911, NM(27), t110931, SITE(74004)); t110931; });
(void)({ const Value t110932 = x_55911; ({ const Value t110933[] = {Value(0.0), Value(0.0), w_55912, h4_55913}; invoke(t110932, NM(46), SITE(74005), t110933, uint32_t(4)); }); });
return undefined;
}
// f3 10927
Value f8027(Value p_56082, double r5_56083, Value s2_56078) { 
return listed({element(p_56082, 0.0), element(p_56082, 1.0), Value((num(s2_56078) * num(element(p_56082, 2.0)))), Value(r5_56083), Value((r5_56083 * 1.2))});
}
// lid 12674
Value w8183(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56575 = c[0]; 
(void)({ const Value t112906 = P15_56575; ({ const Value t112907[] = {({ const Value t112908[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_444, undefined, t112908, uint32_t(5)); }), TX(165), Value(0.85)}; invoke(t112906, NM(116), SITE(74582), t112907, uint32_t(3)); }); });
return undefined;
}
// face 13208
Value w8227(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56661 = c[0]; 
(void)({ const Value t113542 = P15_56661; ({ const Value t113543[] = {({ const Value t113544[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx3_445, undefined, t113544, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113542, NM(116), SITE(74763), t113543, uint32_t(3)); }); });
return undefined;
}
// leg 14934
Value w8356(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56975 = c[0]; Value h4_56976 = c[1]; Value k_56977 = c[2]; Value f3_56978 = c[3]; Value col_56979 = c[4]; Value t115235 = c[5]; if (t115235.undef()) t115235 = Value(15.0); Value w_56980 = t115235; Value t115236 = c[6]; if (t115236.undef()) t115236 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_56981 = t115236; 
if (truthy(({ const Value t115237 = P15_56975; invoke(t115237, NM(200), SITE(75281), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t115238 = P15_56975; ({ const Value t115239[] = {glue({TX(89), element(f3_56978, 0.0), TX(1), add(element(f3_56978, 1.0), Value(5.0)), TX(69), element(k_56977, 0.0), TX(1), element(k_56977, 1.0)}), Value((num(w_56980) * 0.82)), col_56979, Value(1.0)}; invoke(t115238, NM(128), SITE(75282), t115239, uint32_t(4)); }); });
(void)({ const Value t115240 = P15_56975; ({ const Value t115241[] = {glue({TX(89), element(h4_56976, 0.0), TX(1), element(h4_56976, 1.0), TX(69), element(k_56977, 0.0), TX(1), element(k_56977, 1.0)}), w_56980, col_56979, Value(1.0)}; invoke(t115240, NM(128), SITE(75283), t115241, uint32_t(4)); }); });
(void)({ const Value t115242 = P15_56975; ({ const Value t115243[] = {glue({TX(89), ({ Value t115244 = element(f3_56978, 0.0); add(t115244, Value((num(w_56980) * 0.2))); }), TX(1), add(element(f3_56978, 1.0), Value(6.0)), TX(69), ({ Value t115245 = element(k_56977, 0.0); add(t115245, Value((num(w_56980) * 0.22))); }), TX(1), element(k_56977, 1.0), TX(69), ({ Value t115246 = element(h4_56976, 0.0); add(t115246, Value((num(w_56980) * 0.2))); }), TX(1), add(element(h4_56976, 1.0), Value(2.0))}), Value((num(w_56980) * 0.3)), TX(70), Value(0.22)}; invoke(t115242, NM(128), SITE(75284), t115243, uint32_t(4)); }); });
(void)({ const Value t115247 = P15_56975; ({ const Value t115248[] = {({ const Value t115249[] = {Value((num(element(f3_56978, 0.0)) - 5.0)), Value((num(element(f3_56978, 1.0)) - 4.0)), add(element(f3_56978, 0.0), Value(6.0)), add(element(f3_56978, 1.0), Value(7.0)), Value(3.4)}; call(G.bx3_445, undefined, t115249, uint32_t(5)); }), shoe_56981}; invoke(t115247, NM(129), SITE(75285), t115248, uint32_t(2)); }); });
return undefined;
}
// clad 14975
Value w8362(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57007 = c[0]; 
Value w_57008 = get(get(P15_57007, NM(171), SITE(75308)), NM(785), SITE(75309));
return (truthy(w_57008) ? made(SHAPE(1437), {({ const Value t115309[] = {get(w_57008, NM(284), SITE(75310))}; call(G.rgb3_553, undefined, t115309, uint32_t(1)); }), ({ const Value t115310[] = {get(w_57008, NM(406), SITE(75311))}; call(G.rgb3_553, undefined, t115310, uint32_t(1)); }), ({ const Value t115311[] = {get(w_57008, NM(407), SITE(75312))}; call(G.rgb3_553, undefined, t115311, uint32_t(1)); }), ({ const Value t115312[] = {get(w_57008, NM(281), SITE(75313))}; call(G.rgb3_553, undefined, t115312, uint32_t(1)); })}) : made(SHAPE(1437), {listed({Value(146.0), Value(102.0), Value(74.0)}), TX(165), G.JEANS_548, listed({Value(190.0), Value(60.0), Value(48.0)})}));
}
// vent6 18301
Value f8531(double x_57770, double y_57771, double r4_57772, Value P15_57761) { Globals& G = *now_; 
(void)({ const Value t121095 = P15_57761; ({ const Value t121096[] = {({ const Value t121097[] = {Value(x_57770), Value(y_57771), Value((r4_57772 + 1.2))}; call(G.ring_579, undefined, t121097, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t121095, NM(116), SITE(77327), t121096, uint32_t(2)); }); });
(void)({ const Value t121098 = P15_57761; ({ const Value t121099[] = {({ const Value t121100[] = {Value(x_57770), Value(y_57771), Value((r4_57772 + 0.9))}; call(G.ring_579, undefined, t121100, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t121098, NM(117), SITE(77328), t121099, uint32_t(4)); }); });
(void)({ const Value t121101 = P15_57761; ({ const Value t121102[] = {({ const Value t121103[] = {Value(x_57770), Value(y_57771), Value((r4_57772 + 0.1))}; call(G.ring_579, undefined, t121103, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t121101, NM(116), SITE(77329), t121102, uint32_t(2)); }); });
(void)({ const Value t121104 = P15_57761; ({ const Value t121105[] = {({ const Value t121106[] = {Value(x_57770), Value(y_57771), Value((r4_57772 - 0.7))}; call(G.ring_579, undefined, t121106, uint32_t(3)); }), TX(152)}; invoke(t121104, NM(116), SITE(77330), t121105, uint32_t(2)); }); });
(void)({ const Value t121107 = P15_57761; ({ const Value t121108[] = {({ const Value t121109[] = {Value(x_57770), Value(y_57771), Value((r4_57772 - 1.4))}; call(G.ring_579, undefined, t121109, uint32_t(3)); }), TX(70)}; invoke(t121107, NM(116), SITE(77331), t121108, uint32_t(2)); }); });
{ double q2_57773 = 0.0;
for (; (q2_57773 < 5.0); (q2_57773 = (q2_57773 + 1.0))) {
{
double a2_57774 = (((q2_57773 * M_PI) * 0.4) + 0.3);
(void)({ const Value t121111 = P15_57761; ({ const Value t121112[] = {glue({TX(89), Value(x_57770), TX(1), Value(y_57771), TX(69), Value((x_57770 + (std::cos(a2_57774) * (r4_57772 - 1.6)))), TX(1), Value((y_57771 + (std::sin(a2_57774) * (r4_57772 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t121111, NM(117), SITE(77332), t121112, uint32_t(4)); }); });
}
} }
return undefined;
}
// w 27075
Value f8785(Value d_58680, double y02_58681, double y12_58682, Value P15_58677) { 
(void)({ const Value t125750 = P15_58677; ({ const Value t125751[] = {d_58680, TX(2056)}; invoke(t125750, NM(116), SITE(79099), t125751, uint32_t(2)); }); });
(void)({ const Value t125752 = P15_58677; ({ const Value t125753[] = {d_58680, Value(y02_58681), Value(y12_58682), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t125752, NM(127), SITE(79100), t125753, uint32_t(4)); }); });
(void)({ const Value t125754 = P15_58677; ({ const Value t125755[] = {d_58680, Value(0.5), TX(70), Value(0.8)}; invoke(t125754, NM(117), SITE(79101), t125755, uint32_t(4)); }); });
return undefined;
}
// dash 29691
Value w8917(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59313 = c[0]; 
Value H7_59314 = TX(9528);
(void)({ const Value t129313 = P15_59313; ({ const Value t129314[] = {H7_59314, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t129313, NM(116), SITE(80506), t129314, uint32_t(2)); }); });
(void)({ const Value t129315 = P15_59313; ({ const Value t129316[] = {H7_59314, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t129315, NM(127), SITE(80507), t129316, uint32_t(4)); }); });
(void)({ const Value t129317 = P15_59313; ({ const Value t129318[] = {TX(9529), Value(0.4), TX(70), Value(0.8)}; invoke(t129317, NM(117), SITE(80508), t129318, uint32_t(4)); }); });
Value F6_59315 = TX(9530);
(void)({ const Value t129319 = P15_59313; ({ const Value t129320[] = {F6_59315, TX(70)}; invoke(t129319, NM(116), SITE(80509), t129320, uint32_t(2)); }); });
(void)({ const Value t129321 = P15_59313; ({ const Value t129322[] = {F6_59315, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t129321, NM(117), SITE(80510), t129322, uint32_t(4)); }); });
for (Walk t129323(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(59)})})); t129323.next();) { const Value t129324 = listOf(t129323.now()); Value y_59317 = element(t129324, 0.0); Value c2_59318 = element(t129324, 1.0);
{
(void)({ const Value t129325 = P15_59313; ({ const Value t129326[] = {({ const Value t129327[] = {Value((-14.0)), y_59317, Value(3.6), Value(2.0), Value(0.4)}; call(G.box5_806, undefined, t129327, uint32_t(5)); }), TX(119)}; invoke(t129325, NM(116), SITE(80511), t129326, uint32_t(2)); }); });
(void)({ const Value t129328 = P15_59313; ({ const Value t129329[] = {({ const Value t129330[] = {Value((-14.0)), y_59317, Value(0.8)}; call(G.ell_805, undefined, t129330, uint32_t(3)); }), c2_59318}; invoke(t129328, NM(116), SITE(80512), t129329, uint32_t(2)); }); });
}
}
for (Walk t129331(listed({Value((-22.0)), Value((-26.0))})); t129331.next();) { Value y_59319 = t129331.now();
{
(void)({ const Value t129332 = P15_59313; ({ const Value t129333[] = {({ const Value t129334[] = {Value(14.0), y_59319, Value(1.1)}; call(G.ell_805, undefined, t129334, uint32_t(3)); }), TX(59)}; invoke(t129332, NM(116), SITE(80513), t129333, uint32_t(2)); }); });
(void)({ const Value t129335 = P15_59313; ({ const Value t129336[] = {({ const Value t129337[] = {Value(14.0), y_59319, Value(1.1)}; call(G.ell_805, undefined, t129337, uint32_t(3)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t129335, NM(117), SITE(80514), t129336, uint32_t(4)); }); });
}
}
Value Q6_59316 = TX(9531);
(void)({ const Value t129338 = P15_59313; ({ const Value t129339[] = {Q6_59316, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t129338, NM(116), SITE(80515), t129339, uint32_t(2)); }); });
(void)({ const Value t129340 = P15_59313; ({ const Value t129341[] = {Q6_59316, Value(0.6), TX(70), Value(0.8)}; invoke(t129340, NM(117), SITE(80516), t129341, uint32_t(4)); }); });
(void)({ const Value t129342 = P15_59313; ({ const Value t129343[] = {({ const Value t129344[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box5_806, undefined, t129344, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t129342, NM(116), SITE(80517), t129343, uint32_t(2)); }); });
{ double i_59320 = 0.0;
for (; (i_59320 < 5.0); (i_59320 = (i_59320 + 1.0))) {
{
(void)({ const Value t129346 = P15_59313; ({ const Value t129347[] = {({ const Value t129348[] = {Value((-56.2)), Value(((-26.4) - (i_59320 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t129348, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t129346, NM(116), SITE(80518), t129347, uint32_t(2)); }); });
(void)({ const Value t129349 = P15_59313; ({ const Value t129350[] = {({ const Value t129351[] = {Value((-53.8)), Value(((-26.4) - (i_59320 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t129351, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t129349, NM(116), SITE(80519), t129350, uint32_t(2)); }); });
}
} }
for (Walk t129352(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t129352.next();) { Value x_59321 = t129352.now();
for (Walk t129353(listed({Value((-26.6)), Value((-30.6))})); t129353.next();) { Value y_59322 = t129353.now();
{
(void)({ const Value t129354 = P15_59313; ({ const Value t129355[] = {({ const Value t129356[] = {x_59321, y_59322, Value(1.0)}; call(G.ell_805, undefined, t129356, uint32_t(3)); }), TX(70)}; invoke(t129354, NM(116), SITE(80520), t129355, uint32_t(2)); }); });
(void)({ const Value t129357 = P15_59313; ({ const Value t129358[] = {glue({TX(89), x_59321, TX(1), y_59322, TX(9532)}), Value(0.6), TX(152), Value(0.9)}; invoke(t129357, NM(117), SITE(80521), t129358, uint32_t(4)); }); });
}
}
}
for (Walk t129359(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t129359.next();) { const Value t129360 = listOf(t129359.now()); Value x_59323 = element(t129360, 0.0); Value y_59324 = element(t129360, 1.0);
{
(void)({ const Value t129361 = P15_59313; ({ const Value t129362[] = {({ const Value t129363[] = {x_59323, y_59324, Value(1.9)}; call(G.ell_805, undefined, t129363, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t129361, NM(116), SITE(80522), t129362, uint32_t(2)); }); });
(void)({ const Value t129364 = P15_59313; ({ const Value t129365[] = {({ const Value t129366[] = {x_59323, y_59324, Value(1.2)}; call(G.ell_805, undefined, t129366, uint32_t(3)); }), TX(70)}; invoke(t129364, NM(116), SITE(80523), t129365, uint32_t(2)); }); });
}
}
(void)({ const Value t129367 = P15_59313; ({ const Value t129368[] = {({ const Value t129369[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_805, undefined, t129369, uint32_t(3)); }), TX(59)}; invoke(t129367, NM(116), SITE(80524), t129368, uint32_t(2)); }); });
(void)({ const Value t129370 = P15_59313; ({ const Value t129371[] = {({ const Value t129372[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box5_806, undefined, t129372, uint32_t(5)); }), TX(59)}; invoke(t129370, NM(116), SITE(80525), t129371, uint32_t(2)); }); });
(void)({ const Value t129373 = P15_59313; ({ const Value t129374[] = {({ const Value t129375[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box5_806, undefined, t129375, uint32_t(5)); }), TX(59)}; invoke(t129373, NM(116), SITE(80526), t129374, uint32_t(2)); }); });
(void)({ const Value t129376 = P15_59313; ({ const Value t129377[] = {({ const Value t129378[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_805, undefined, t129378, uint32_t(3)); }), TX(59)}; invoke(t129376, NM(116), SITE(80527), t129377, uint32_t(2)); }); });
(void)({ const Value t129379 = P15_59313; ({ const Value t129380[] = {TX(9533), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t129379, NM(116), SITE(80528), t129380, uint32_t(2)); }); });
(void)({ const Value t129381 = P15_59313; ({ const Value t129382[] = {TX(9534), Value(1.6), TX(152), Value(0.9)}; invoke(t129381, NM(117), SITE(80529), t129382, uint32_t(4)); }); });
(void)({ const Value t129383 = P15_59313; ({ const Value t129384[] = {({ const Value t129385[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box5_806, undefined, t129385, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t129383, NM(116), SITE(80530), t129384, uint32_t(2)); }); });
(void)({ const Value t129386[] = {P15_59313, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror_811, undefined, t129386, uint32_t(5)); });
return undefined;
}
// function 29760
Value w8921(const Call& c) { (void)c;     Value n3_59348 = c[0]; 
return Value(num(({ const Value t129437 = n3_59348; ({ const Value t129438[] = {Value(2.0)}; invoke(t129437, NM(437), SITE(80543), t129438, uint32_t(1)); }); })));
}
// rear 30964
Value w8982(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59659 = c[0]; 
(void)({ const Value t131531 = P15_59659; ({ const Value t131532[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t131531, NM(150), SITE(81350), t131532, uint32_t(3)); }); });
(void)({ const Value t131533 = P15_59659; ({ const Value t131534[] = {TX(9934), TX(70)}; invoke(t131533, NM(116), SITE(81351), t131534, uint32_t(2)); }); });
(void)({ const Value t131535[] = {P15_59659, ({ const Value t131536[] = {G.S32_860}; call(G.hull2_835, undefined, t131536, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(1471), {Value(0.3)})}; call(G.shell2_839, undefined, t131535, uint32_t(5)); });
(void)({ const Value t131537[] = {P15_59659, ({ const Value t131538[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull2_835, undefined, t131538, uint32_t(1)); }), ({ const Value t131539[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull2_835, undefined, t131539, uint32_t(1)); }), Value(91.0), Value(126.0)}; call(G.pane4_840, undefined, t131537, uint32_t(5)); });
Value l_59660 = ({ const Value t131540[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull2_835, undefined, t131540, uint32_t(1)); });
(void)({ const Value t131541 = P15_59659; ({ const Value t131542[] = {l_59660, TX(120)}; invoke(t131541, NM(116), SITE(81352), t131542, uint32_t(2)); }); });
(void)({ const Value t131543 = P15_59659; ({ const Value t131544[] = {l_59660, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1973), Value(0.7)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t131543, NM(127), SITE(81353), t131544, uint32_t(4)); }); });
(void)({ const Value t131545 = P15_59659; ({ const Value t131546[] = {l_59660, Value(0.4), TX(123), Value(0.7)}; invoke(t131545, NM(117), SITE(81354), t131546, uint32_t(4)); }); });
(void)({ const Value t131547 = P15_59659; ({ const Value t131548[] = {({ const Value t131549[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull2_835, undefined, t131549, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t131547, NM(127), SITE(81355), t131548, uint32_t(4)); }); });
(void)({ const Value t131550 = P15_59659; ({ const Value t131551[] = {TX(9935), Value(0.5), TX(123), Value(0.8)}; invoke(t131550, NM(128), SITE(81356), t131551, uint32_t(4)); }); });
(void)({ const Value t131552 = P15_59659; ({ const Value t131553[] = {TX(9936), Value(0.45), TX(123), Value(0.6)}; invoke(t131552, NM(117), SITE(81357), t131553, uint32_t(4)); }); });
(void)({ const Value t131554 = P15_59659; ({ const Value t131555[] = {({ const Value t131556[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_838, undefined, t131556, uint32_t(3)); }), TX(70)}; invoke(t131554, NM(116), SITE(81358), t131555, uint32_t(2)); }); });
(void)({ const Value t131557 = P15_59659; ({ const Value t131558[] = {({ const Value t131559[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_838, undefined, t131559, uint32_t(3)); }), TX(152)}; invoke(t131557, NM(116), SITE(81359), t131558, uint32_t(2)); }); });
(void)({ const Value t131560 = P15_59659; ({ const Value t131561[] = {({ const Value t131562[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull2_835, undefined, t131562, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(1.0), TX(1973), Value(0.1)})})}; invoke(t131560, NM(127), SITE(81360), t131561, uint32_t(4)); }); });
(void)({ const Value t131563 = P15_59659; ({ const Value t131564[] = {TX(9937), TX(281)}; invoke(t131563, NM(116), SITE(81361), t131564, uint32_t(2)); }); });
(void)({ const Value t131565 = P15_59659; ({ const Value t131566[] = {TX(9937), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(1973), Value(0.85)})})}; invoke(t131565, NM(127), SITE(81362), t131566, uint32_t(4)); }); });
(void)({ const Value t131567 = P15_59659; ({ const Value t131568[] = {TX(9938), Value(0.4), TX(123), Value(0.6)}; invoke(t131567, NM(128), SITE(81363), t131568, uint32_t(4)); }); });
(void)({ const Value t131569 = P15_59659; ({ const Value t131570[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t131569, NM(136), SITE(81364), t131570, uint32_t(4)); }); });
Value L5_59661 = TX(9939);
(void)({ const Value t131571 = P15_59659; ({ const Value t131572[] = {L5_59661, TX(70)}; invoke(t131571, NM(129), SITE(81365), t131572, uint32_t(2)); }); });
(void)({ const Value t131573 = P15_59659; ({ const Value t131574[] = {TX(9940), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t131573, NM(129), SITE(81366), t131574, uint32_t(2)); }); });
(void)({ const Value t131575 = P15_59659; ({ const Value t131576[] = {TX(279), TX(9941), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t131575, NM(133), SITE(81367), t131576, uint32_t(3)); }); });
(void)({ const Value t131577 = P15_59659; ({ const Value t131578[] = {TX(144), TX(9942), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t131577, NM(133), SITE(81368), t131578, uint32_t(3)); }); });
(void)({ const Value t131579 = P15_59659; ({ const Value t131580[] = {TX(5218), TX(9943)}; invoke(t131579, NM(133), SITE(81369), t131580, uint32_t(2)); }); });
(void)({ const Value t131581 = P15_59659; ({ const Value t131582[] = {TX(143), TX(9944)}; invoke(t131581, NM(133), SITE(81370), t131582, uint32_t(2)); }); });
for (Walk t131583(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t131583.next();) { Value y_59663 = t131583.now();
{
(void)({ const Value t131584 = P15_59659; ({ const Value t131585[] = {glue({TX(9945), y_59663, TX(7205), y_59663}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t131584, NM(128), SITE(81371), t131585, uint32_t(4)); }); });
(void)({ const Value t131586 = P15_59659; ({ const Value t131587[] = {glue({TX(9945), add(y_59663, Value(0.55)), TX(7205), add(y_59663, Value(0.55))}), Value(0.25), TX(92), Value(0.22)}; invoke(t131586, NM(128), SITE(81372), t131587, uint32_t(4)); }); });
}
}
(void)({ const Value t131588 = P15_59659; ({ const Value t131589[] = {L5_59661, Value(0.4), TX(70), Value(0.8)}; invoke(t131588, NM(128), SITE(81373), t131589, uint32_t(4)); }); });
(void)({ const Value t131590 = P15_59659; ({ const Value t131591[] = {({ const Value t131592[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull2_835, undefined, t131592, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.05)}), listed({Value(0.85), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t131590, NM(127), SITE(81374), t131591, uint32_t(4)); }); });
(void)({ const Value t131593 = P15_59659; ({ const Value t131594[] = {TX(9946), Value(0.8), TX(70), Value(0.8)}; invoke(t131593, NM(117), SITE(81375), t131594, uint32_t(4)); }); });
(void)({ const Value t131595 = P15_59659; ({ const Value t131596[] = {TX(9947), Value(0.7), TX(123), Value(0.8)}; invoke(t131595, NM(117), SITE(81376), t131596, uint32_t(4)); }); });
(void)({ const Value t131597 = P15_59659; ({ const Value t131598[] = {({ const Value t131599[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull2_835, undefined, t131599, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1973), Value(0.15)}), listed({Value(1.0), TX(1973), Value(0.75)})})}; invoke(t131597, NM(127), SITE(81377), t131598, uint32_t(4)); }); });
Value s2_59662 = TX(9948);
(void)({ const Value t131600 = P15_59659; ({ const Value t131601[] = {s2_59662, TX(281)}; invoke(t131600, NM(116), SITE(81378), t131601, uint32_t(2)); }); });
(void)({ const Value t131602 = P15_59659; ({ const Value t131603[] = {s2_59662, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1973), Value(0.8)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t131602, NM(127), SITE(81379), t131603, uint32_t(4)); }); });
(void)({ const Value t131604 = P15_59659; ({ const Value t131605[] = {TX(9949), Value(0.4), TX(123), Value(0.6)}; invoke(t131604, NM(117), SITE(81380), t131605, uint32_t(4)); }); });
(void)({ const Value t131606 = P15_59659; ({ const Value t131607[] = {TX(9950), TX(70)}; invoke(t131606, NM(116), SITE(81381), t131607, uint32_t(2)); }); });
(void)({ const Value t131608 = P15_59659; ({ const Value t131609[] = {({ const Value t131610[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_838, undefined, t131610, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t131608, NM(116), SITE(81382), t131609, uint32_t(2)); }); });
(void)({ const Value t131611 = P15_59659; ({ const Value t131612[] = {({ const Value t131613[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_838, undefined, t131613, uint32_t(4)); }), TX(70)}; invoke(t131611, NM(116), SITE(81383), t131612, uint32_t(2)); }); });
(void)({ const Value t131614 = P15_59659; ({ const Value t131615[] = {({ const Value t131616[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_838, undefined, t131616, uint32_t(4)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t131614, NM(117), SITE(81384), t131615, uint32_t(4)); }); });
(void)({ const Value t131617 = P15_59659; ({ const Value t131618[] = {TX(9951), Value(0.4), TX(123), Value(0.4)}; invoke(t131617, NM(128), SITE(81385), t131618, uint32_t(4)); }); });
(void)({ const Value t131619[] = {P15_59659, TX(9952), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.3)})})}; call(G.side3_843, undefined, t131619, uint32_t(5)); });
if (!truthy(get(get(P15_59659, NM(171), SITE(81386)), NM(1194), SITE(81387)))) {
{
Value u_59664 = TX(9953);
(void)({ const Value t131620 = P15_59659; ({ const Value t131621[] = {u_59664, TX(120)}; invoke(t131620, NM(129), SITE(81388), t131621, uint32_t(2)); }); });
(void)({ const Value t131622 = P15_59659; ({ const Value t131623[] = {u_59664, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.2), TX(281), Value(0.1)}), listed({Value(1.0), TX(1973), Value(0.4)})})}; invoke(t131622, NM(135), SITE(81389), t131623, uint32_t(4)); }); });
(void)({ const Value t131624 = P15_59659; ({ const Value t131625[] = {u_59664, Value(0.45), TX(123), Value(0.8)}; invoke(t131624, NM(128), SITE(81390), t131625, uint32_t(4)); }); });
(void)({ const Value t131626 = P15_59659; ({ const Value t131627[] = {TX(9954), Value(0.5), TX(113), Value(0.45)}; invoke(t131626, NM(128), SITE(81391), t131627, uint32_t(4)); }); });
Value b_59665 = TX(9955);
(void)({ const Value t131628 = P15_59659; ({ const Value t131629[] = {b_59665, TX(120)}; invoke(t131628, NM(116), SITE(81392), t131629, uint32_t(2)); }); });
(void)({ const Value t131630 = P15_59659; ({ const Value t131631[] = {b_59665, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1973), Value(0.75)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t131630, NM(127), SITE(81393), t131631, uint32_t(4)); }); });
(void)({ const Value t131632 = P15_59659; ({ const Value t131633[] = {b_59665, Value(0.45), TX(123), Value(0.8)}; invoke(t131632, NM(117), SITE(81394), t131633, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 31729
Value w9019(const Call& c) { (void)c;     Value P15_59884 = c[0]; 
Value N8_59885 = TX(10179);
(void)({ const Value t132753 = P15_59884; ({ const Value t132754[] = {N8_59885, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132753, NM(127), SITE(81835), t132754, uint32_t(4)); }); });
(void)({ const Value t132755 = P15_59884; ({ const Value t132756[] = {TX(10180), Value(0.4), TX(123), Value(0.6)}; invoke(t132755, NM(117), SITE(81836), t132756, uint32_t(4)); }); });
(void)({ const Value t132757 = P15_59884; ({ const Value t132758[] = {TX(10181), Value(0.9), TX(281), Value(0.3)}; invoke(t132757, NM(117), SITE(81837), t132758, uint32_t(4)); }); });
(void)({ const Value t132759 = P15_59884; ({ const Value t132760[] = {TX(10182), Value(0.4), TX(123), Value(0.4)}; invoke(t132759, NM(117), SITE(81838), t132760, uint32_t(4)); }); });
for (Walk t132761(listed({Value(6.0), Value(46.0)})); t132761.next();) { Value x_59886 = t132761.now();
(void)({ const Value t132762 = P15_59884; ({ const Value t132763[] = {glue({TX(89), Value((num(x_59886) - 6.0)), TX(10183), add(x_59886, Value(6.0)), TX(10183), add(x_59886, Value(7.0)), TX(10184), Value((num(x_59886) - 7.0)), TX(10185)}), TX(70), Value(0.55)}; invoke(t132762, NM(116), SITE(81839), t132763, uint32_t(3)); }); });
}
return undefined;
}
// dash 32418
Value w9039(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60063 = c[0]; 
(void)({ const Value t133990 = P15_60063; ({ const Value t133991[] = {TX(10444), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t133990, NM(116), SITE(82328), t133991, uint32_t(2)); }); });
(void)({ const Value t133992 = P15_60063; ({ const Value t133993[] = {TX(10445), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(70), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t133992, NM(127), SITE(82329), t133993, uint32_t(4)); }); });
Value H7_60064 = TX(10446);
(void)({ const Value t133994 = P15_60063; ({ const Value t133995[] = {H7_60064, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t133994, NM(116), SITE(82330), t133995, uint32_t(2)); }); });
(void)({ const Value t133996 = P15_60063; ({ const Value t133997[] = {TX(10447), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t133996, NM(117), SITE(82331), t133997, uint32_t(4)); }); });
Value Z7_60065 = TX(10448);
(void)({ const Value t133998 = P15_60063; ({ const Value t133999[] = {Z7_60065, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t133998, NM(127), SITE(82332), t133999, uint32_t(4)); }); });
(void)({ const Value t134000 = P15_60063; ({ const Value t134001[] = {Z7_60065, Value(0.3), TX(70), Value(0.7)}; invoke(t134000, NM(117), SITE(82333), t134001, uint32_t(4)); }); });
(void)({ const Value t134002 = P15_60063; ({ const Value t134003[] = {TX(10449), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t134002, NM(116), SITE(82334), t134003, uint32_t(2)); }); });
for (Walk t134004(listed({Value((-6.2)), Value(7.6)})); t134004.next();) { Value x_60068 = t134004.now();
(void)({ const Value t134005 = P15_60063; ({ const Value t134006[] = {glue({TX(89), Value((num(x_60068) - 1.2)), TX(10450)}), TX(70), Value(0.85)}; invoke(t134005, NM(116), SITE(82335), t134006, uint32_t(3)); }); });
}
Value M7_60066 = TX(10451);
(void)({ const Value t134007 = P15_60063; ({ const Value t134008[] = {M7_60066, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t134007, NM(127), SITE(82336), t134008, uint32_t(4)); }); });
(void)({ const Value t134009 = P15_60063; ({ const Value t134010[] = {M7_60066, Value(0.4), TX(70), Value(0.7)}; invoke(t134009, NM(117), SITE(82337), t134010, uint32_t(4)); }); });
for (Walk t134011(listed({Value(35.6), Value(48.4)})); t134011.next();) { Value x_60069 = t134011.now();
{
(void)({ const Value t134012 = P15_60063; ({ const Value t134013[] = {({ const Value t134014[] = {x_60069, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box5_806, undefined, t134014, uint32_t(5)); }), TX(70)}; invoke(t134012, NM(116), SITE(82338), t134013, uint32_t(2)); }); });
{ double k_60070 = 0.0;
for (; (k_60070 < 5.0); (k_60070 = (k_60070 + 1.0))) {
(void)({ const Value t134016 = P15_60063; ({ const Value t134017[] = {glue({TX(89), Value((num(x_60069) - 5.2)), TX(1), Value(((-27.0) + (k_60070 * 1.2))), TX(69), add(x_60069, Value(5.2)), TX(1), Value(((-27.0) + (k_60070 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t134016, NM(117), SITE(82339), t134017, uint32_t(4)); }); });
} }
(void)({ const Value t134018 = P15_60063; ({ const Value t134019[] = {glue({TX(89), x_60069, TX(10452), x_60069, TX(10453)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t134018, NM(117), SITE(82340), t134019, uint32_t(4)); }); });
}
}
(void)({ const Value t134020 = P15_60063; ({ const Value t134021[] = {({ const Value t134022[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box5_806, undefined, t134022, uint32_t(5)); }), TX(70)}; invoke(t134020, NM(116), SITE(82341), t134021, uint32_t(2)); }); });
(void)({ const Value t134023 = P15_60063; ({ const Value t134024[] = {({ const Value t134025[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t134025, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t134023, NM(116), SITE(82342), t134024, uint32_t(2)); }); });
(void)({ const Value t134026 = P15_60063; ({ const Value t134027[] = {({ const Value t134028[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_805, undefined, t134028, uint32_t(3)); }), TX(70)}; invoke(t134026, NM(116), SITE(82343), t134027, uint32_t(2)); }); });
(void)({ const Value t134029 = P15_60063; ({ const Value t134030[] = {TX(10454), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t134029, NM(116), SITE(82344), t134030, uint32_t(3)); }); });
(void)({ const Value t134031 = P15_60063; ({ const Value t134032[] = {({ const Value t134033[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box5_806, undefined, t134033, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t134031, NM(116), SITE(82345), t134032, uint32_t(2)); }); });
for (Walk t134034(listed({Value(35.4), Value(42.4), Value(49.4)})); t134034.next();) { Value x_60071 = t134034.now();
{
(void)({ const Value t134035 = P15_60063; ({ const Value t134036[] = {({ const Value t134037[] = {x_60071, Value((-36.4)), Value(2.7)}; call(G.ell_805, undefined, t134037, uint32_t(3)); }), TX(70)}; invoke(t134035, NM(116), SITE(82346), t134036, uint32_t(2)); }); });
(void)({ const Value t134038 = P15_60063; ({ const Value t134039[] = {({ const Value t134040[] = {x_60071, Value((-36.4)), Value(2.7)}; call(G.ell_805, undefined, t134040, uint32_t(3)); }), Value(0.35), TX(152), Value(0.7)}; invoke(t134038, NM(117), SITE(82347), t134039, uint32_t(4)); }); });
(void)({ const Value t134041 = P15_60063; ({ const Value t134042[] = {glue({TX(89), x_60071, TX(10455)}), Value(0.5), TX(152), Value(0.9)}; invoke(t134041, NM(117), SITE(82348), t134042, uint32_t(4)); }); });
}
}
(void)({ const Value t134043 = P15_60063; ({ const Value t134044[] = {({ const Value t134045[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box5_806, undefined, t134045, uint32_t(5)); }), TX(70)}; invoke(t134043, NM(116), SITE(82349), t134044, uint32_t(2)); }); });
(void)({ const Value t134046 = P15_60063; ({ const Value t134047[] = {({ const Value t134048[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box5_806, undefined, t134048, uint32_t(5)); }), Value(0.3), TX(129), Value(0.7)}; invoke(t134046, NM(117), SITE(82350), t134047, uint32_t(4)); }); });
for (Walk t134049(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t134049.next();) { const Value t134050 = listOf(t134049.now()); Value x_60072 = element(t134050, 0.0); Value w_60073 = element(t134050, 1.0);
{
(void)({ const Value t134051 = P15_60063; ({ const Value t134052[] = {({ const Value t134053[] = {x_60072, Value((-31.0)), add(w_60073, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box5_806, undefined, t134053, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t134051, NM(116), SITE(82351), t134052, uint32_t(2)); }); });
for (Walk t134054(listed({Value((-27.4)), Value((-34.4))})); t134054.next();) { Value y_60074 = t134054.now();
{
(void)({ const Value t134055 = P15_60063; ({ const Value t134056[] = {({ const Value t134057[] = {x_60072, y_60074, w_60073, Value(6.0), Value(0.8)}; call(G.box5_806, undefined, t134057, uint32_t(5)); }), TX(70)}; invoke(t134055, NM(116), SITE(82352), t134056, uint32_t(2)); }); });
{ double k_60075 = 0.0;
for (; (k_60075 < 4.0); (k_60075 = (k_60075 + 1.0))) {
(void)({ const Value t134059 = P15_60063; ({ const Value t134060[] = {glue({TX(89), Value(((num(x_60072) - (num(w_60073) / 2.0)) + 0.6)), TX(1), Value(({ double t134061 = (num(y_60074) - 2.0); (t134061 + (k_60075 * 1.3)); })), TX(69), Value((num(add(x_60072, Value((num(w_60073) / 2.0)))) - 0.6)), TX(1), Value(({ double t134062 = (num(y_60074) - 2.0); (t134062 + (k_60075 * 1.3)); }))}), Value(0.4), TX(129), Value(0.8)}; invoke(t134059, NM(117), SITE(82353), t134060, uint32_t(4)); }); });
} }
}
}
}
}
Value G23_60067 = TX(10456);
(void)({ const Value t134063 = P15_60063; ({ const Value t134064[] = {G23_60067, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t134063, NM(127), SITE(82354), t134064, uint32_t(4)); }); });
(void)({ const Value t134065 = P15_60063; ({ const Value t134066[] = {G23_60067, Value(0.45), TX(70), Value(0.85)}; invoke(t134065, NM(117), SITE(82355), t134066, uint32_t(4)); }); });
(void)({ const Value t134067 = P15_60063; ({ const Value t134068[] = {TX(10457), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t134067, NM(117), SITE(82356), t134068, uint32_t(4)); }); });
(void)({ const Value t134069[] = {P15_60063, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror_811, undefined, t134069, uint32_t(5)); });
return undefined;
}
// front 33005
Value w9057(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60240 = c[0]; 
Value D11_60241 = ({ const Value t135004[] = {G.F43_888}; call(G.sym_803, undefined, t135004, uint32_t(1)); });
(void)({ const Value t135005 = P15_60240; ({ const Value t135006[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t135005, NM(150), SITE(82728), t135006, uint32_t(3)); }); });
(void)({ const Value t135007[] = {P15_60240, Value(126.0), Value(12.0), Value(18.0)}; call(G.under2_809, undefined, t135007, uint32_t(4)); });
(void)({ const Value t135008 = P15_60240; ({ const Value t135009[] = {D11_60241}; invoke(t135008, NM(116), SITE(82729), t135009, uint32_t(1)); }); });
(void)({ const Value t135010[] = {P15_60240, D11_60241, Value(94.8), Value(14.0), Value(121.8)}; call(G.round6_807, undefined, t135010, uint32_t(5)); });
(void)({ const Value t135011[] = {P15_60240, D11_60241, Value(24.0), Value(34.0), Value(48.0), TX(281), Value(0.1)}; call(G.band3_808, undefined, t135011, uint32_t(7)); });
Value W9_60242 = TX(10616);
(void)({ const Value t135012[] = {P15_60240, W9_60242, TX(10617), Value(87.0), Value(117.0)}; call(G.pane3_810, undefined, t135012, uint32_t(5)); });
(void)({ const Value t135013 = P15_60240; ({ const Value t135014[] = {TX(10618), Value(1.2), TX(70), Value(1.0)}; invoke(t135013, NM(117), SITE(82730), t135014, uint32_t(4)); }); });
(void)({ const Value t135015 = P15_60240; ({ const Value t135016[] = {W9_60242, Value(0.5), TX(119), Value(0.9)}; invoke(t135015, NM(117), SITE(82731), t135016, uint32_t(4)); }); });
Value N8_60243 = TX(10619);
(void)({ const Value t135017 = P15_60240; ({ const Value t135018[] = {N8_60243, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.55), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t135017, NM(127), SITE(82732), t135018, uint32_t(4)); }); });
(void)({ const Value t135019 = P15_60240; ({ const Value t135020[] = {TX(10620), Value(0.5), TX(123), Value(0.75)}; invoke(t135019, NM(128), SITE(82733), t135020, uint32_t(4)); }); });
(void)({ const Value t135021 = P15_60240; ({ const Value t135022[] = {TX(10621), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t135021, NM(135), SITE(82734), t135022, uint32_t(4)); }); });
Value V5_60244 = TX(10622);
(void)({ const Value t135023 = P15_60240; ({ const Value t135024[] = {V5_60244, TX(70)}; invoke(t135023, NM(129), SITE(82735), t135024, uint32_t(2)); }); });
{ double x_60248 = 26.0;
for (; (x_60248 < 43.0); (void)(x_60248 = (x_60248 + 1.8))) {
(void)({ const Value t135026 = P15_60240; ({ const Value t135027[] = {glue({TX(89), Value(x_60248), TX(10623), Value(x_60248), TX(10624)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t135026, NM(128), SITE(82736), t135027, uint32_t(4)); }); });
} }
(void)({ const Value t135028 = P15_60240; ({ const Value t135029[] = {V5_60244, Value(0.45), TX(123), Value(0.8)}; invoke(t135028, NM(128), SITE(82737), t135029, uint32_t(4)); }); });
(void)({ const Value t135030 = P15_60240; ({ const Value t135031[] = {TX(10625), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t135030, NM(135), SITE(82738), t135031, uint32_t(4)); }); });
(void)({ const Value t135032 = P15_60240; ({ const Value t135033[] = {TX(10626), TX(70)}; invoke(t135032, NM(116), SITE(82739), t135033, uint32_t(2)); }); });
(void)({ const Value t135034 = P15_60240; ({ const Value t135035[] = {TX(10627), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t135034, NM(127), SITE(82740), t135035, uint32_t(4)); }); });
(void)({ const Value t135036 = P15_60240; ({ const Value t135037[] = {({ const Value t135038[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_805, undefined, t135038, uint32_t(4)); }), TX(116)}; invoke(t135036, NM(116), SITE(82741), t135037, uint32_t(2)); }); });
(void)({ const Value t135039 = P15_60240; ({ const Value t135040[] = {({ const Value t135041[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_805, undefined, t135041, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135039, NM(116), SITE(82742), t135040, uint32_t(2)); }); });
(void)({ const Value t135042 = P15_60240; ({ const Value t135043[] = {({ const Value t135044[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_805, undefined, t135044, uint32_t(4)); }), TX(116)}; invoke(t135042, NM(116), SITE(82743), t135043, uint32_t(2)); }); });
(void)({ const Value t135045 = P15_60240; ({ const Value t135046[] = {({ const Value t135047[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_805, undefined, t135047, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t135045, NM(117), SITE(82744), t135046, uint32_t(4)); }); });
Value L5_60245 = TX(10628);
(void)({ const Value t135048 = P15_60240; ({ const Value t135049[] = {L5_60245, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t135048, NM(129), SITE(82745), t135049, uint32_t(2)); }); });
(void)({ const Value t135050 = P15_60240; ({ const Value t135051[] = {L5_60245, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t135050, NM(135), SITE(82746), t135051, uint32_t(4)); }); });
(void)({ const Value t135052 = P15_60240; ({ const Value t135053[] = {({ const Value t135054[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_805, undefined, t135054, uint32_t(3)); }), TX(70)}; invoke(t135052, NM(129), SITE(82747), t135053, uint32_t(2)); }); });
(void)({ const Value t135055 = P15_60240; ({ const Value t135056[] = {({ const Value t135057[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_805, undefined, t135057, uint32_t(3)); }), TX(116)}; invoke(t135055, NM(129), SITE(82748), t135056, uint32_t(2)); }); });
(void)({ const Value t135058 = P15_60240; ({ const Value t135059[] = {TX(117), ({ const Value t135060[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_805, undefined, t135060, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t135058, NM(133), SITE(82749), t135059, uint32_t(3)); }); });
(void)({ const Value t135061 = P15_60240; ({ const Value t135062[] = {({ const Value t135063[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_805, undefined, t135063, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t135061, NM(129), SITE(82750), t135062, uint32_t(3)); }); });
(void)({ const Value t135064 = P15_60240; ({ const Value t135065[] = {TX(10629), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t135064, NM(129), SITE(82751), t135065, uint32_t(2)); }); });
(void)({ const Value t135066 = P15_60240; ({ const Value t135067[] = {TX(143), TX(10630), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t135066, NM(133), SITE(82752), t135067, uint32_t(3)); }); });
(void)({ const Value t135068 = P15_60240; ({ const Value t135069[] = {TX(7020), TX(10631), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t135068, NM(133), SITE(82753), t135069, uint32_t(3)); }); });
(void)({ const Value t135070 = P15_60240; ({ const Value t135071[] = {L5_60245, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t135070, NM(135), SITE(82754), t135071, uint32_t(4)); }); });
(void)({ const Value t135072 = P15_60240; ({ const Value t135073[] = {L5_60245, Value(0.5), TX(123), Value(0.85)}; invoke(t135072, NM(128), SITE(82755), t135073, uint32_t(4)); }); });
Value O2_60246 = TX(10632);
(void)({ const Value t135074 = P15_60240; ({ const Value t135075[] = {TX(10633), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.4), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t135074, NM(135), SITE(82756), t135075, uint32_t(4)); }); });
(void)({ const Value t135076 = P15_60240; ({ const Value t135077[] = {O2_60246, TX(70)}; invoke(t135076, NM(129), SITE(82757), t135077, uint32_t(2)); }); });
(void)({ const Value t135078[] = {P15_60240, O2_60246, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_889, undefined, t135078, uint32_t(10)); });
(void)({ const Value t135079[] = {P15_60240, TX(10634), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_889, undefined, t135079, uint32_t(10)); });
(void)({ const Value t135080 = P15_60240; ({ const Value t135081[] = {O2_60246, Value(0.55), TX(123), Value(0.8)}; invoke(t135080, NM(128), SITE(82758), t135081, uint32_t(4)); }); });
(void)({ const Value t135082 = P15_60240; ({ const Value t135083[] = {TX(10635), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t135082, NM(135), SITE(82759), t135083, uint32_t(4)); }); });
Value G23_60247 = TX(10636);
(void)({ const Value t135084 = P15_60240; ({ const Value t135085[] = {G23_60247, TX(70)}; invoke(t135084, NM(116), SITE(82760), t135085, uint32_t(2)); }); });
(void)({ const Value t135086[] = {P15_60240, G23_60247, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_889, undefined, t135086, uint32_t(10)); });
(void)({ const Value t135087 = P15_60240; ({ const Value t135088[] = {G23_60247, Value(0.55), TX(123), Value(0.8)}; invoke(t135087, NM(117), SITE(82761), t135088, uint32_t(4)); }); });
(void)({ const Value t135089 = P15_60240; ({ const Value t135090[] = {TX(10637), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135089, NM(116), SITE(82762), t135090, uint32_t(2)); }); });
(void)({ const Value t135091 = P15_60240; ({ const Value t135092[] = {TX(10638), Value(0.4), TX(70), Value(0.8)}; invoke(t135091, NM(117), SITE(82763), t135092, uint32_t(4)); }); });
(void)({ const Value t135093 = P15_60240; ({ const Value t135094[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t135093, NM(136), SITE(82764), t135094, uint32_t(4)); }); });
return undefined;
}
// bonnet 34358
Value w9103(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60519 = c[0]; 
Value d_60520 = ({ const Value t137652[] = {TX(11106)}; call(G.shut_739, undefined, t137652, uint32_t(1)); });
(void)({ const Value t137653 = P15_60519; ({ const Value t137654[] = {d_60520}; invoke(t137653, NM(116), SITE(83632), t137654, uint32_t(1)); }); });
(void)({ const Value t137655 = P15_60519; ({ const Value t137656[] = {d_60520, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t137655, NM(127), SITE(83633), t137656, uint32_t(4)); }); });
(void)({ const Value t137657 = P15_60519; ({ const Value t137658[] = {({ const Value t137659[] = {TX(11107)}; call(G.run2_740, undefined, t137659, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t137657, NM(117), SITE(83634), t137658, uint32_t(4)); }); });
(void)({ const Value t137660 = P15_60519; ({ const Value t137661[] = {({ const Value t137662[] = {TX(11108)}; call(G.run2_740, undefined, t137662, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t137660, NM(117), SITE(83635), t137661, uint32_t(4)); }); });
return undefined;
}
// box6 35128
Value w9148(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60807 = c[0]; Value y02_60808 = c[1]; Value x12_60809 = c[2]; Value y12_60810 = c[3]; Value t139032 = c[4]; if (t139032.undef()) t139032 = Value(2.0); Value r4_60811 = t139032; 
return glue({TX(89), ({ const Value t139033[] = {add(x02_60807, r4_60811)}; call(G.N3_922, undefined, t139033, uint32_t(1)); }), TX(1), ({ const Value t139034[] = {y02_60808}; call(G.N3_922, undefined, t139034, uint32_t(1)); }), TX(69), ({ const Value t139035[] = {Value((num(x12_60809) - num(r4_60811)))}; call(G.N3_922, undefined, t139035, uint32_t(1)); }), TX(1), ({ const Value t139036[] = {y02_60808}; call(G.N3_922, undefined, t139036, uint32_t(1)); }), TX(90), ({ const Value t139037[] = {x12_60809}; call(G.N3_922, undefined, t139037, uint32_t(1)); }), TX(1), ({ const Value t139038[] = {y02_60808}; call(G.N3_922, undefined, t139038, uint32_t(1)); }), TX(67), ({ const Value t139039[] = {x12_60809}; call(G.N3_922, undefined, t139039, uint32_t(1)); }), TX(1), ({ const Value t139040[] = {add(y02_60808, r4_60811)}; call(G.N3_922, undefined, t139040, uint32_t(1)); }), TX(69), ({ const Value t139041[] = {x12_60809}; call(G.N3_922, undefined, t139041, uint32_t(1)); }), TX(1), ({ const Value t139042[] = {Value((num(y12_60810) - num(r4_60811)))}; call(G.N3_922, undefined, t139042, uint32_t(1)); }), TX(90), ({ const Value t139043[] = {x12_60809}; call(G.N3_922, undefined, t139043, uint32_t(1)); }), TX(1), ({ const Value t139044[] = {y12_60810}; call(G.N3_922, undefined, t139044, uint32_t(1)); }), TX(67), ({ const Value t139045[] = {Value((num(x12_60809) - num(r4_60811)))}; call(G.N3_922, undefined, t139045, uint32_t(1)); }), TX(1), ({ const Value t139046[] = {y12_60810}; call(G.N3_922, undefined, t139046, uint32_t(1)); }), TX(69), ({ const Value t139047[] = {add(x02_60807, r4_60811)}; call(G.N3_922, undefined, t139047, uint32_t(1)); }), TX(1), ({ const Value t139048[] = {y12_60810}; call(G.N3_922, undefined, t139048, uint32_t(1)); }), TX(90), ({ const Value t139049[] = {x02_60807}; call(G.N3_922, undefined, t139049, uint32_t(1)); }), TX(1), ({ const Value t139050[] = {y12_60810}; call(G.N3_922, undefined, t139050, uint32_t(1)); }), TX(67), ({ const Value t139051[] = {x02_60807}; call(G.N3_922, undefined, t139051, uint32_t(1)); }), TX(1), ({ const Value t139052[] = {Value((num(y12_60810) - num(r4_60811)))}; call(G.N3_922, undefined, t139052, uint32_t(1)); }), TX(69), ({ const Value t139053[] = {x02_60807}; call(G.N3_922, undefined, t139053, uint32_t(1)); }), TX(1), ({ const Value t139054[] = {add(y02_60808, r4_60811)}; call(G.N3_922, undefined, t139054, uint32_t(1)); }), TX(90), ({ const Value t139055[] = {x02_60807}; call(G.N3_922, undefined, t139055, uint32_t(1)); }), TX(1), ({ const Value t139056[] = {y02_60808}; call(G.N3_922, undefined, t139056, uint32_t(1)); }), TX(67), ({ const Value t139057[] = {add(x02_60807, r4_60811)}; call(G.N3_922, undefined, t139057, uint32_t(1)); }), TX(1), ({ const Value t139058[] = {y02_60808}; call(G.N3_922, undefined, t139058, uint32_t(1)); }), TX(91)});
}
// draw 35341
Value w9178(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60965 = c[0]; Value L5_60966 = c[1]; Value X_60967 = c[2]; 
const Value t139406 = listOf(({ const Value t139405[] = {P15_60965, L5_60966, X_60967, made(SHAPE(1479), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap_926, undefined, t139405, uint32_t(4)); })); Value x_60968 = element(t139406, 0.0); Value y_60969 = element(t139406, 1.0);
(void)({ const Value t139407[] = {P15_60965, ({ const Value t139408[] = {Value((num(x_60968) * 0.5)), Value(0.0), Value((num(x_60968) * 0.38)), y_60969}; call(G.between_937, undefined, t139408, uint32_t(4)); }), Value(0.0), y_60969, Value(0.06)}; call(G.raise_929, undefined, t139407, uint32_t(5)); });
(void)({ const Value t139409[] = {P15_60965, ({ const Value t139410[] = {Value((num(x_60968) * 0.5)), Value(0.0), Value((num(x_60968) * 0.38)), y_60969}; call(G.two3_935, undefined, t139410, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139409, uint32_t(3)); });
(void)({ const Value t139411 = P15_60965; ({ const Value t139412[] = {({ const Value t139413[] = {Value(((-num(x_60968)) * 0.36)), Value((num(y_60969) - 1.5)), Value((num(x_60968) * 0.36)), add(y_60969, Value(2.0)), Value(0.8)}; call(G.box6_932, undefined, t139413, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t139411, NM(116), SITE(84198), t139412, uint32_t(3)); }); });
return undefined;
}
// mix5 35609
Value w9218(const Call& c) { (void)c;     Value a2_61166 = c[0]; Value b_61167 = c[1]; Value t_61168 = c[2]; 
return add(a2_61166, Value(((num(b_61167) - num(a2_61166)) * num(t_61168))));
}
// round 35698
Value w9239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_61262 = c[0]; Value h4_61263 = c[1]; Value r4_61264 = c[2]; Value t140007 = c[3]; if (t140007.undef()) t140007 = Value(1.0); Value k_61265 = t140007; 
Value q2_61266 = Value(array());
{ double i_61267 = 0.0;
for (; (i_61267 < 10.0); (i_61267 = (i_61267 + 1.0))) {
(void)({ const Value t140009 = q2_61266; ({ const Value t140010[] = {listed({add(b_61262, Value((num(r4_61264) * std::cos(((i_61267 * M_PI) / 5.0))))), add(h4_61263, Value(({ double t140011 = (num(r4_61264) * num(k_61265)); (t140011 * std::sin(((i_61267 * M_PI) / 5.0))); })))})}; invoke(t140009, NM(2), SITE(84324), t140010, uint32_t(1)); }); });
} }
return q2_61266;
}
// S44 35800
Value w9264(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_61398 = c.fn->held_()[0]; const Value u_61391 = c.fn->held_()[1]; const Value v_61392 = c.fn->held_()[2];  Value m3_61408 = c[0]; 
return ({ const Value t140330 = self; ({ const Value t140331[] = {({ const Value t140332 = f366(a2_61398, m3_61408); ({ const Value t140333[] = {Value(function(w9265, "", 1, {u_61391, v_61392}, 2))}; invoke(t140332, NM(16), SITE(84522), t140333, uint32_t(1)); }); })}; invoke(t140330, NM(124), SITE(84523), t140331, uint32_t(1)); }); });
}
// constructor 37479
Value w9360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61730 = c[0]; const Value t142180 = listOf(c[1]); Value B14_61731 = element(t142180, 0.0); Value T6_61732 = element(t142180, 1.0); Value G23_61733 = element(t142180, 2.0); Value steep3_61734 = element(t142180, 3.0); Value W9_61735 = element(t142180, 4.0); 
Value C7_61736 = get(element(G.ENDS_940, i_61730), NM(1582), SITE(85396)); Value S44_61737 = element(G.SIDES_971, i_61730); double s2_61738 = (equal(get(C7_61736, NM(271), SITE(85397)), TX(9)) ? 1.0 : (-1.0)); Value n3_61739 = get(S44_61737, NM(450), SITE(85398)); Value f3_61740 = ((!truthy(get(S44_61737, NM(57), SITE(85401))) || equal(get(S44_61737, NM(57), SITE(85402)), TX(472))) ? (truthy(get(S44_61737, NM(57), SITE(85399))) ? n3_61739 : made(SHAPE(1506), {listed({Value(71.0), Value((-22.0))}), listed({Value(98.0), Value(24.0)})})) : get(S44_61737, NM(57), SITE(85400)));
(void)({ const Value t142181 = i_61730; set(self, NM(1146), t142181, SITE(85403)); t142181; });
(void)({ const double t142182 = s2_61738; set(self, NM(103), Value(t142182), SITE(85404)); t142182; });
(void)({ const Value t142183 = B14_61731; set(self, NM(365), t142183, SITE(85405)); t142183; });
(void)({ const Value t142184 = T6_61732; set(self, NM(807), t142184, SITE(85406)); t142184; });
(void)({ const Value t142185 = G23_61733; set(self, NM(678), t142185, SITE(85407)); t142185; });
(void)({ const double t142186 = std::sin((num(steep3_61734) * G.RAD2_974)); set(self, NM(2063), Value(t142186), SITE(85408)); t142186; });
(void)({ const double t142187 = std::cos((num(steep3_61734) * G.RAD2_974)); set(self, NM(2908), Value(t142187), SITE(85409)); t142187; });
Value edge8_61741 = Value(function(w9361, "edge8", 2, {}, 2)); double y02_61742 = (num(({ Value t142188 = element(get(n3_61739, NM(191), SITE(85410)), 1.0); add(t142188, element(get(f3_61740, NM(191), SITE(85411)), 1.0)); })) / 2.0);
(void)({ const double t142189 = y02_61742; set(self, NM(368), Value(t142189), SITE(85412)); t142189; });
(void)({ const Value t142190 = Value(function(w9362, "", 1, {Value(s2_61738), edge8_61741, n3_61739}, 2)); set(self, NM(450), t142190, SITE(85413)); t142190; });
(void)({ const Value t142191 = Value(function(w9363, "", 1, {Value(s2_61738), edge8_61741, f3_61740}, 2)); set(self, NM(57), t142191, SITE(85414)); t142191; });
Value P15_61743 = listed({listed({Value(((-num(B14_61731)) / 2.0)), Value(0.0)}), listed({Value((num(B14_61731) / 2.0)), Value(0.0)}), listed({Value((num(T6_61732) / 2.0)), G23_61733}), listed({Value(((-num(T6_61732)) / 2.0)), G23_61733})}); Value Q6_61744 = listed({listed({({ const Value t142192 = self; ({ const Value t142193[] = {Value(y02_61742)}; invoke(t142192, NM(450), SITE(85415), t142193, uint32_t(1)); }); }), Value(y02_61742)}), listed({({ const Value t142194 = self; ({ const Value t142195[] = {Value(y02_61742)}; invoke(t142194, NM(57), SITE(85416), t142195, uint32_t(1)); }); }), Value(y02_61742)}), listed({({ const Value t142196 = self; ({ const Value t142197[] = {Value(G.HEAD_975)}; invoke(t142196, NM(57), SITE(85417), t142197, uint32_t(1)); }); }), Value(G.HEAD_975)}), listed({({ const Value t142198 = self; ({ const Value t142199[] = {Value(G.HEAD_975)}; invoke(t142198, NM(450), SITE(85418), t142199, uint32_t(1)); }); }), Value(G.HEAD_975)})});
(void)({ const Value t142201 = ({ const Value t142200[] = {P15_61743, Q6_61744}; call(G.lay_979, undefined, t142200, uint32_t(2)); }); set(self, NM(552), t142201, SITE(85419)); t142201; });
(void)({ const Value t142203 = ({ const Value t142202[] = {Q6_61744, P15_61743}; call(G.lay_979, undefined, t142202, uint32_t(2)); }); set(self, NM(1302), t142203, SITE(85420)); t142203; });
(void)({ const double t142205 = ({ const double t142204 = 1.0; set(self, NM(2909), Value(t142204), SITE(85421)); t142204; }); set(self, NM(2910), Value(t142205), SITE(85422)); t142205; });
(void)({ const double t142207 = ({ const double t142206 = 0.0; set(self, NM(485), Value(t142206), SITE(85423)); t142206; }); set(self, NM(481), Value(t142207), SITE(85424)); t142207; });
Value X_61745 = Value(array()); double lo_61746 = ({ Value t142208 = element(element(Q6_61744, 0.0), 0.0); Jmin(num(t142208), num(element(element(Q6_61744, 1.0), 0.0))); }); double hi_61747 = ({ Value t142209 = element(element(Q6_61744, 0.0), 0.0); Jmax(num(t142209), num(element(element(Q6_61744, 1.0), 0.0))); });
{ double x_61755 = lo_61746;
for (; (x_61755 < hi_61747); (void)(x_61755 = (x_61755 + 2.0))) {
(void)({ const Value t142211 = X_61745; ({ const Value t142212[] = {listed({Value(x_61755), ({ const Value t142213 = self; ({ const Value t142214[] = {Value(x_61755)}; invoke(t142213, NM(813), SITE(85425), t142214, uint32_t(1)); }); })})}; invoke(t142211, NM(2), SITE(85426), t142212, uint32_t(1)); }); });
} }
(void)({ const Value t142215 = X_61745; ({ const Value t142216[] = {listed({Value(hi_61747), ({ const Value t142217 = self; ({ const Value t142218[] = {Value(hi_61747)}; invoke(t142217, NM(813), SITE(85427), t142218, uint32_t(1)); }); })})}; invoke(t142215, NM(2), SITE(85428), t142216, uint32_t(1)); }); });
(void)({ const Value t142220 = ({ Arr* t142219 = array(2); spread(t142219, X_61745); spread(t142219, ((s2_61738 < 0.0) ? listed({element(Q6_61744, 2.0), element(Q6_61744, 3.0)}) : listed({element(Q6_61744, 3.0), element(Q6_61744, 2.0)}))); Value{t142219}; }); set(self, NM(192), t142220, SITE(85429)); t142220; });
(void)({ const Value t142223 = ({ const Value t142221 = self; ({ const Value t142222[] = {W9_61735}; invoke(t142221, NM(1961), SITE(85430), t142222, uint32_t(1)); }); }); set(self, NM(257), t142223, SITE(85431)); t142223; });
return self;
}
// to 37513
Value w9366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61765 = c[0]; Value w_61766 = c[1]; 
Value H7_61767 = get(self, NM(552), SITE(85438)); double d_61768 = (({ double t142239 = (num(element(H7_61767, 6.0)) * num(u_61765)); (t142239 + (num(element(H7_61767, 7.0)) * num(w_61766))); }) + 1.0); double x_61769 = ({ const double t142242 = (num(({ double t142241 = ({ double t142240 = (num(element(H7_61767, 0.0)) * num(u_61765)); (t142240 + (num(element(H7_61767, 1.0)) * num(w_61766))); }); add(Value(t142241), element(H7_61767, 2.0)); })) / d_61768); set(self, NM(481), Value(t142242), SITE(85439)); t142242; }); double y_61770 = ({ const double t142245 = (num(({ double t142244 = ({ double t142243 = (num(element(H7_61767, 3.0)) * num(u_61765)); (t142243 + (num(element(H7_61767, 4.0)) * num(w_61766))); }); add(Value(t142244), element(H7_61767, 5.0)); })) / d_61768); set(self, NM(485), Value(t142245), SITE(85440)); t142245; });
(void)({ const double t142247 = std::fabs((({ Value t142246 = element(H7_61767, 0.0); (num(t142246) - (x_61769 * num(element(H7_61767, 6.0)))); }) / d_61768)); set(self, NM(2910), Value(t142247), SITE(85441)); t142247; });
(void)({ const double t142249 = std::fabs((({ Value t142248 = element(H7_61767, 4.0); (num(t142248) - (y_61770 * num(element(H7_61767, 7.0)))); }) / d_61768)); set(self, NM(2909), Value(t142249), SITE(85442)); t142249; });
return undefined;
}
// put7 37535
Value w9371(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G23_61784 = c.fn->held_()[0]; const Value L5_61785 = c.fn->held_()[1];  Value u_61787 = c[0]; Value d_61788 = c[1]; Value q2_61789 = c[2]; 
double a0_61790 = ({ Value t142278 = ({ const Value t142277 = get(q2_61789, NM(2745), SITE(85472)); !t142277.none() ? t142277 : Value(2.0); }); (num(t142278) * G.RAD2_974); });
double r12_61791 = (num(d_61788) * 1.27);
double w_61792 = (less(get(q2_61789, NM(2745), SITE(85475)), Value(45.0), 1) ? (-2.0) : ({ Value t142281 = ({ const Value t142279 = self; ({ const Value t142280[] = {u_61787, add(u_61787, Value((r12_61791 * 0.95))), get(q2_61789, NM(433), SITE(85473))}; invoke(t142279, NM(698), SITE(85474), t142280, uint32_t(3)); }); }); (num(t142281) - (0.035 * num(d_61788))); }));
(void)(r12_61791 = ({ double t142283 = r12_61791; Jmin(t142283, ({ double t142282 = ((num(G23_61784) - w_61792) - 1.5); (t142282 / (truthy(get(q2_61789, NM(1543), SITE(85476))) ? 1.06 : 1.0)); })); }));
Value arm3_61793 = made(SHAPE(1507), {u_61787, Value(w_61792), Value(({ double t142284 = r12_61791; (t142284 - Jmin(num(d_61788), (r12_61791 - 5.0))); })), Value(r12_61791), Value(a0_61790), Value(0.0), ({ const Value t142285 = get(q2_61789, NM(1543), SITE(85477)); truthy(t142285) ? t142285 : Value(0.0); }), ({ const Value t142286 = get(q2_61789, NM(2911), SITE(85478)); truthy(t142286) ? t142286 : Value(0.0); }), ({ const Value t142287 = get(q2_61789, NM(1848), SITE(85479)); truthy(t142287) ? t142287 : Value(0.0); }), Value(((num(u_61787) * 0.7) + 50.0))});
Value fits3_61794 = Value(function(w9372, "fits3", 1, {arm3_61793, u_61787, Value(w_61792), self}, 2));
while ((less(get(arm3_61793, NM(1684), SITE(85480)), Value(20.0), 1) && !truthy(({ const Value t142294 = ({ const Value t142292 = ({ const Value t142290 = ({ const Value t142288[] = {Value(a0_61790)}; call(fits3_61794, undefined, t142288, uint32_t(1)); }); !truthy(t142290) ? t142290 : ({ const Value t142289[] = {Value((25.0 * G.RAD2_974))}; call(fits3_61794, undefined, t142289, uint32_t(1)); }); }); !truthy(t142292) ? t142292 : ({ const Value t142291[] = {Value((45.0 * G.RAD2_974))}; call(fits3_61794, undefined, t142291, uint32_t(1)); }); }); !truthy(t142294) ? t142294 : ({ const Value t142293[] = {Value((65.0 * G.RAD2_974))}; call(fits3_61794, undefined, t142293, uint32_t(1)); }); })))) {
{
(void)({ const Value t142295 = arm3_61793; const Value t142297 = get(t142295, NM(1684), SITE(85481)); const double t142298 = (num(t142297) - 1.0); set(t142295, NM(1684), Value(t142298), SITE(85482)); t142298; });
(void)({ const double t142299 = Jmax(5.0, (num(get(arm3_61793, NM(1683), SITE(85483))) - 1.0)); set(arm3_61793, NM(1683), Value(t142299), SITE(85484)); t142299; });
}
}
double most2_61795 = ({ Value t142301 = ({ const Value t142300 = get(q2_61789, NM(2746), SITE(85485)); !t142300.none() ? t142300 : Value(112.0); }); (num(t142301) * G.RAD2_974); });
double a2_61796 = Jmin(most2_61795, (80.0 * G.RAD2_974));
while (truthy(({ const bool t142304 = (a2_61796 < most2_61795); !t142304 ? Value(t142304) : ({ const Value t142302[] = {Value(({ double t142303 = a2_61796; (t142303 + G.RAD2_974); }))}; call(fits3_61794, undefined, t142302, uint32_t(1)); }); }))) {
(void)(a2_61796 = ({ double t142305 = a2_61796; (t142305 + G.RAD2_974); }));
}
(void)({ const double t142306 = a2_61796; set(arm3_61793, NM(2746), Value(t142306), SITE(85486)); t142306; });
(void)({ const Value t142307 = L5_61785; ({ const Value t142308[] = {arm3_61793}; invoke(t142307, NM(2), SITE(85487), t142308, uint32_t(1)); }); });
return undefined;
}
// lotOf 37616
Value w9379(const Call& c) { Globals& G = *now_; (void)c;     Value look7_61820 = c[0]; 
return ({ const Value t142337 = element(G.CELL2_993, look7_61820); truthy(t142337) ? t142337 : Value(15.0); });
}
// near 41150
Value w9660(const Call& c) { Globals& G = *now_; (void)c;     Value x_63163 = c[0]; 
return ({ const Value t145394[] = {Value(5.4), Value(7.0), Value((num(add(x_63163, Value(19.0))) / 35.0))}; call(G.mix3_265, undefined, t145394, uint32_t(3)); });
}
// shop 41320
Value w9706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63315 = c[0]; Value i_63316 = c[1]; Value B14_63317 = c[2]; Value T6_63318 = c[3]; 
Value P15_63319 = get(T6_63318, NM(887), SITE(87823)); Value c2_63320 = get(T6_63318, NM(1089), SITE(87824)); Value tile2_63321 = (truthy(double(i32(num(get(i_63316, NM(516), SITE(87825)))) & i32(1.0))) ? listed({Value(122.0), Value(63.0), Value(50.0)}) : listed({Value(214.0), Value(212.0), Value(202.0)}));
(void)({ const Value t145729 = B14_63317; ({ const Value t145730[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(4.2), ({ const Value t145731[] = {G.CREAM3_1222}; call(P15_63319, undefined, t145731, uint32_t(1)); })}; invoke(t145729, NM(120), SITE(87826), t145730, uint32_t(5)); }); });
(void)({ const Value t145732 = B14_63317; ({ const Value t145733[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(0.42), ({ const Value t145734[] = {tile2_63321}; call(P15_63319, undefined, t145734, uint32_t(1)); }), Value(false)}; invoke(t145732, NM(120), SITE(87827), t145733, uint32_t(6)); }); });
if (less(get(B14_63317, NM(302), SITE(87828)), Value(6.0), 1)) {
(void)({ const Value t145735 = B14_63317; ({ const Value t145736[] = {({ const Value t145739 = ({ const Value t145737 = global(NM(122), SITE(87829)); ({ const Value t145738[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w9707, "", 2, {}, 2))}; invoke(t145737, NM(123), SITE(87830), t145738, uint32_t(2)); }); }); ({ const Value t145740[] = {listed({listed({listed({Value((-4.8)), Value(0.21)}), listed({Value(4.8), Value(0.21)})})})}; invoke(t145739, NM(358), SITE(87831), t145740, uint32_t(1)); }); }), Value(0.5), Value(0.35)}; invoke(t145735, NM(210), SITE(87832), t145736, uint32_t(3)); }); });
}
(void)({ const Value t145741 = T6_63318; ({ const Value t145742[] = {B14_63317}; invoke(t145741, NM(647), SITE(87833), t145742, uint32_t(1)); }); });
(void)({ const Value t145743 = B14_63317; ({ const Value t145744[] = {Value((-5.7)), Value(4.15), Value(11.1), Value(0.3), ({ const Value t145745[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_63319, undefined, t145745, uint32_t(1)); })}; invoke(t145743, NM(120), SITE(87834), t145744, uint32_t(5)); }); });
(void)({ const Value t145746 = B14_63317; ({ const Value t145747[] = {Value((-5.7)), Value(4.25), Value(11.1), Value(0.1), ({ const Value t145748[] = {K2_63315, T6_63318, c2_63320, Value(0.95)}; call(G.glow_1269, undefined, t145748, uint32_t(4)); }), Value(false)}; invoke(t145746, NM(120), SITE(87835), t145747, uint32_t(6)); }); });
(void)({ const Value t145749 = B14_63317; ({ const Value t145750[] = {Value((-4.8)), Value(2.78), Value(9.6), Value(0.12), ({ const Value t145751[] = {c2_63320}; call(P15_63319, undefined, t145751, uint32_t(1)); }), Value(false)}; invoke(t145749, NM(120), SITE(87836), t145750, uint32_t(6)); }); });
(void)({ const Value t145752 = B14_63317; ({ const Value t145753[] = {Value(4.8), Value(0.0), Value(8.4), Value(3.5), ({ const Value t145754[] = {G.CREAM3_1222}; call(P15_63319, undefined, t145754, uint32_t(1)); })}; invoke(t145752, NM(120), SITE(87837), t145753, uint32_t(5)); }); });
(void)({ const Value t145755 = B14_63317; ({ const Value t145756[] = {Value(4.6), Value(3.5), Value(8.8), Value(0.24), ({ const Value t145757[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_63319, undefined, t145757, uint32_t(1)); })}; invoke(t145755, NM(120), SITE(87838), t145756, uint32_t(5)); }); });
(void)({ const Value t145758 = B14_63317; ({ const Value t145759[] = {Value(4.8), Value(0.0), Value(8.4), Value(0.5), ({ const Value t145760[] = {tile2_63321}; call(P15_63319, undefined, t145760, uint32_t(1)); }), Value(false)}; invoke(t145758, NM(120), SITE(87839), t145759, uint32_t(6)); }); });
for (Walk t145761(listed({Value(5.4), Value(9.3)})); t145761.next();) { Value x_63324 = t145761.now();
{
(void)({ const Value t145762 = B14_63317; ({ const Value t145763[] = {x_63324, Value(0.0), Value(3.3), Value(2.95), ({ const Value t145764[] = {(less(x_63324, Value(9.0), 1) ? c2_63320 : listed({Value(54.0), Value(58.0), Value(60.0)}))}; call(P15_63319, undefined, t145764, uint32_t(1)); })}; invoke(t145762, NM(120), SITE(87840), t145763, uint32_t(5)); }); });
if (less(x_63324, Value(9.0), 1)) {
{
{ double u_63325 = 0.0;
for (; (u_63325 < 4.0); (u_63325 = (u_63325 + 1.0))) {
{ double v_63326 = 0.0;
for (; (v_63326 < 2.0); (v_63326 = (v_63326 + 1.0))) {
(void)({ const Value t145767 = B14_63317; ({ const Value t145768[] = {({ Value t145769 = add(x_63324, Value(0.14)); add(t145769, Value((u_63325 * 0.79))); }), Value((1.55 + (v_63326 * 0.66))), Value(0.64), Value(0.54), ({ const Value t145770 = K2_63315; ({ const Value t145771[] = {({ const Value t145772 = K2_63315; ({ const Value t145773[] = {({ const Value t145774[] = {G.GLASS3_1265}; call(P15_63319, undefined, t145774, uint32_t(1)); }), G.WARM5_1266, Value((0.5 * num(get(get(K2_63315, NM(207), SITE(87841)), NM(65), SITE(87842)))))}; invoke(t145772, NM(480), SITE(87843), t145773, uint32_t(3)); }); })}; invoke(t145770, NM(479), SITE(87844), t145771, uint32_t(1)); }); }), Value(false)}; invoke(t145767, NM(120), SITE(87845), t145768, uint32_t(6)); }); });
} }
} }
(void)({ const Value t145775 = B14_63317; ({ const Value t145776[] = {listed({listed({listed({add(x_63324, Value(1.65)), Value(0.0)}), listed({add(x_63324, Value(1.65)), Value(2.95)})})}), Value(0.9)}; invoke(t145775, NM(210), SITE(87846), t145776, uint32_t(2)); }); });
}
}
}
}
if (!truthy(get(T6_63318, NM(656), SITE(87847)))) {
{
Value q2_63327 = ({ const Value t145777[] = {({ Value t145778 = listed({listed({Value(126.0), Value(150.0), Value(146.0)}), listed({Value(168.0), Value(74.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}); element(t145778, Jmod(num(get(i_63316, NM(516), SITE(87848))), 3.0)); })}; call(P15_63319, undefined, t145777, uint32_t(1)); });
(void)({ const Value t145779 = B14_63317; ({ const Value t145780[] = {listed({listed({Value(6.0), Value(0.34)}), listed({Value(5.92), Value(0.8)}), listed({Value(6.15), Value(1.05)}), listed({Value(6.4), Value(1.5)}), listed({Value(6.8), Value(1.62)}), listed({Value(7.4), Value(1.62)}), listed({Value(7.8), Value(1.5)}), listed({Value(8.05), Value(1.05)}), listed({Value(8.28), Value(0.8)}), listed({Value(8.2), Value(0.34)})}), q2_63327}; invoke(t145779, NM(509), SITE(87849), t145780, uint32_t(2)); }); });
(void)({ const Value t145781 = B14_63317; ({ const Value t145782[] = {listed({listed({Value(6.5), Value(1.1)}), listed({Value(6.65), Value(1.45)}), listed({Value(7.55), Value(1.45)}), listed({Value(7.7), Value(1.1)})}), ({ const Value t145783[] = {listed({Value(70.0), Value(82.0), Value(88.0)})}; call(P15_63319, undefined, t145783, uint32_t(1)); })}; invoke(t145781, NM(509), SITE(87850), t145782, uint32_t(2)); }); });
for (Walk t145784(listed({Value(6.12), Value(7.82)})); t145784.next();) { Value x_63328 = t145784.now();
{
(void)({ const Value t145785 = B14_63317; ({ const Value t145786[] = {x_63328, Value(0.1), Value(0.3), Value(0.3), ({ const Value t145787[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_63319, undefined, t145787, uint32_t(1)); }), Value(false)}; invoke(t145785, NM(120), SITE(87851), t145786, uint32_t(6)); }); });
(void)({ const Value t145788 = B14_63317; ({ const Value t145789[] = {add(x_63328, Value(0.02)), Value(0.78), Value(0.2), Value(0.13), ({ const Value t145790[] = {listed({Value(176.0), Value(50.0), Value(42.0)})}; call(P15_63319, undefined, t145790, uint32_t(1)); }), Value(false)}; invoke(t145788, NM(120), SITE(87852), t145789, uint32_t(6)); }); });
}
}
(void)({ const Value t145791 = B14_63317; ({ const Value t145792[] = {Value(6.75), Value(0.5), Value(0.7), Value(0.16), ({ const Value t145793[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_63319, undefined, t145793, uint32_t(1)); }), Value(false)}; invoke(t145791, NM(120), SITE(87853), t145792, uint32_t(6)); }); });
}
}
(void)({ const Value t145794[] = {K2_63315, B14_63317, T6_63318, TX(11670), Value(9.0), Value(3.02), Value(0.36), listed({Value(90.0), Value(84.0), Value(74.0)})}; call(G.word_1268, undefined, t145794, uint32_t(8)); });
(void)({ const Value t145795 = B14_63317; ({ const Value t145796[] = {Value((-6.9)), Value(0.0), Value(1.3), Value(0.55), ({ const Value t145797[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(P15_63319, undefined, t145797, uint32_t(1)); })}; invoke(t145795, NM(120), SITE(87854), t145796, uint32_t(5)); }); });
{ double e_63329 = 0.0;
for (; (e_63329 < 6.0); (e_63329 = (e_63329 + 1.0))) {
(void)({ const Value t145799 = B14_63317; ({ const Value t145800[] = {Value(((-6.75) + (e_63329 * 0.2))), Value((0.68 + (0.08 * double(i32(e_63329) & i32(1.0))))), Value(0.13), ({ const Value t145801[] = {(truthy(Jmod(e_63329, 3.0)) ? listed({Value(94.0), Value(122.0), Value(72.0)}) : listed({Value(196.0), Value(70.0), Value(62.0)}))}; call(P15_63319, undefined, t145801, uint32_t(1)); })}; invoke(t145799, NM(349), SITE(87855), t145800, uint32_t(4)); }); });
} }
(void)({ const Value t145802 = B14_63317; ({ const Value t145803[] = {Value((-8.1)), Value(0.0), Value(0.42), Value(1.25), ({ const Value t145804[] = {c2_63320}; call(P15_63319, undefined, t145804, uint32_t(1)); })}; invoke(t145802, NM(120), SITE(87856), t145803, uint32_t(5)); }); });
(void)({ const Value t145805 = B14_63317; ({ const Value t145806[] = {Value((-7.89)), Value(1.42), Value(0.24), ({ const Value t145807[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; call(P15_63319, undefined, t145807, uint32_t(1)); })}; invoke(t145805, NM(349), SITE(87857), t145806, uint32_t(4)); }); });
(void)({ const Value t145808 = B14_63317; ({ const Value t145809[] = {listed({listed({listed({Value((-7.7)), Value(0.9)}), listed({Value((-7.45)), Value(0.4)}), listed({Value((-7.7)), Value(0.25)})})}), Value(1.2), Value(0.8)}; invoke(t145808, NM(210), SITE(87858), t145809, uint32_t(3)); }); });
return undefined;
}
// n 41655
Value w9750(const Call& c) { (void)c;     Value r4_63525 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t146405[] = {Value(4.0)}; call(r4_63525, undefined, t146405, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// function 42163
Value w9790(const Call& c) { (void)c;   const Value K2_63709 = c.fn->held_()[0]; const Value i_63710 = c.fn->held_()[1]; const Value P15_63712 = c.fn->held_()[2];  Value q2_63742 = c[0]; 
return Value(({ Value t146941 = element(q2_63742, 1.0); less(t146941, Value((f9787(element(q2_63742, 0.0), K2_63709, i_63710, P15_63712) + 24.0)), 1); }));
}
// dam 42392
Value w9822(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63903 = c[0]; Value i_63904 = c[1]; Value T6_63905 = c[2]; 
const Value t147285 = K2_63903; needObject(t147285); Value c2_63906 = get(t147285, NM(186), SITE(88803)); Value css12_63907 = get(t147285, NM(479), SITE(88804)); Value L5_63908 = get(t147285, NM(207), SITE(88805)); const Value t147286 = T6_63905; needObject(t147286); Value m3_63909 = get(t147286, NM(302), SITE(88806)); Value X_63910 = get(t147286, NM(481), SITE(88807)); Value y_63911 = get(t147286, NM(8), SITE(88808)); double w_63912 = (95.0 + (60.0 * num(({ const Value t147287 = T6_63905; ({ const Value t147288[] = {Value(1.0)}; invoke(t147287, NM(61), SITE(88809), t147288, uint32_t(1)); }); })))); double h4_63913 = 62.0; double top3_63914 = (num(y_63911) - (h4_63913 * num(m3_63909)));

(void)({ const Value t147289 = c2_63906; invoke(t147289, NM(119), SITE(88810), nullptr, uint32_t(0)); });
(void)({ const Value t147290 = c2_63906; ({ const Value t147291[] = {Value((num(X_63910) - (w_63912 * num(m3_63909)))), Value(top3_63914)}; invoke(t147290, NM(326), SITE(88811), t147291, uint32_t(2)); }); });
(void)({ const Value t147292 = c2_63906; ({ const Value t147293[] = {X_63910, Value((top3_63914 + (5.0 * num(m3_63909)))), add(X_63910, Value((w_63912 * num(m3_63909)))), Value(top3_63914)}; invoke(t147292, NM(327), SITE(88812), t147293, uint32_t(4)); }); });
(void)({ const Value t147294 = c2_63906; ({ const Value t147295[] = {add(X_63910, Value(((w_63912 * 0.6) * num(m3_63909)))), add(y_63911, Value((6.0 * num(m3_63909))))}; invoke(t147294, NM(276), SITE(88813), t147295, uint32_t(2)); }); });
(void)({ const Value t147296 = c2_63906; ({ const Value t147297[] = {Value((num(X_63910) - ((w_63912 * 0.6) * num(m3_63909)))), add(y_63911, Value((6.0 * num(m3_63909))))}; invoke(t147296, NM(276), SITE(88814), t147297, uint32_t(2)); }); });
(void)({ const Value t147298 = c2_63906; invoke(t147298, NM(277), SITE(88815), nullptr, uint32_t(0)); });
(void)({ const Value t147301 = ({ const Value t147299 = T6_63905; ({ const Value t147300[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t147299, NM(484), SITE(88816), t147300, uint32_t(1)); }); }); set(c2_63906, NM(27), t147301, SITE(88817)); t147301; });
(void)({ const Value t147302 = c2_63906; invoke(t147302, NM(204), SITE(88818), nullptr, uint32_t(0)); });
(void)({ const Value t147303 = get(T6_63905, NM(49), SITE(88819)); set(c2_63906, NM(289), t147303, SITE(88820)); t147303; });
(void)({ const double t147304 = 0.8; set(c2_63906, NM(290), Value(t147304), SITE(88821)); t147304; });
(void)({ const Value t147305 = c2_63906; invoke(t147305, NM(291), SITE(88822), nullptr, uint32_t(0)); });
(void)({ const Value t147306 = c2_63906; invoke(t147306, NM(35), SITE(88823), nullptr, uint32_t(0)); });
(void)({ const double t147307 = 0.3; set(c2_63906, NM(30), Value(t147307), SITE(88824)); t147307; });
(void)({ const Value t147308 = c2_63906; invoke(t147308, NM(119), SITE(88825), nullptr, uint32_t(0)); });
{ double e_63920 = (-5.0);
for (; (e_63920 <= 5.0); (e_63920 = (e_63920 + 1.0))) {
{
(void)({ const Value t147310 = c2_63906; ({ const Value t147311[] = {add(X_63910, Value((((e_63920 * w_63912) * 0.17) * num(m3_63909)))), Value((top3_63914 + (3.0 * num(m3_63909))))}; invoke(t147310, NM(326), SITE(88826), t147311, uint32_t(2)); }); });
(void)({ const Value t147312 = c2_63906; ({ const Value t147313[] = {add(X_63910, Value((((e_63920 * w_63912) * 0.11) * num(m3_63909)))), add(y_63911, Value((4.0 * num(m3_63909))))}; invoke(t147312, NM(276), SITE(88827), t147313, uint32_t(2)); }); });
}
} }
(void)({ const Value t147314 = c2_63906; invoke(t147314, NM(291), SITE(88828), nullptr, uint32_t(0)); });
(void)({ const Value t147315 = c2_63906; invoke(t147315, NM(40), SITE(88829), nullptr, uint32_t(0)); });
(void)({ const Value t147319 = ({ const Value t147316[] = {({ const Value t147317 = K2_63903; ({ const Value t147318[] = {get(L5_63908, NM(506), SITE(88830)), G.WHITE6_1282, Value((0.3 + (0.5 * num(get(L5_63908, NM(502), SITE(88831))))))}; invoke(t147317, NM(480), SITE(88832), t147318, uint32_t(3)); }); }), Value(0.75)}; call(css12_63907, undefined, t147316, uint32_t(2)); }); set(c2_63906, NM(27), t147319, SITE(88833)); t147319; });
if (less(({ const Value t147320 = T6_63905; ({ const Value t147321[] = {Value(2.0)}; invoke(t147320, NM(61), SITE(88834), t147321, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147322 = c2_63906; ({ const Value t147323[] = {Value((num(X_63910) - 1.0)), Value((top3_63914 + (3.0 * num(m3_63909)))), Value(2.2), Value((h4_63913 * num(m3_63909)))}; invoke(t147322, NM(46), SITE(88835), t147323, uint32_t(4)); }); });
}
(void)f9823((-1.0), c2_63906, X_63910, w_63912, m3_63909, y_63911, h4_63913, top3_63914, i_63904, K2_63903, L5_63908, T6_63905, css12_63907);
(void)f9823(1.0, c2_63906, X_63910, w_63912, m3_63909, y_63911, h4_63913, top3_63914, i_63904, K2_63903, L5_63908, T6_63905, css12_63907);
{ double e_63921 = (-6.0);
for (; (e_63921 <= 6.0); (e_63921 = (e_63921 + 1.0))) {
{
Value a2_63922 = ({ const Value t147325 = L5_63908; ({ const Value t147326[] = {Value(((e_63921 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t147325, NM(220), SITE(88836), t147326, uint32_t(4)); }); });
if (less(a2_63922, Value(0.01), 1)) {
(void)({ const Value t147328 = ({ const Value t147327[] = {G.WARM6_1283, Value((0.8 * num(a2_63922)))}; call(css12_63907, undefined, t147327, uint32_t(2)); }); set(c2_63906, NM(27), t147328, SITE(88837)); t147328; });
(void)({ const Value t147329 = c2_63906; ({ const Value t147330[] = {add(X_63910, Value((((e_63921 * w_63912) * 0.15) * num(m3_63909)))), Value((top3_63914 - 1.5)), Value(1.2), Value(1.2)}; invoke(t147329, NM(46), SITE(88838), t147330, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// cap 42475
Value w9827(const Call& c) { (void)c;     Value K2_63945 = c[0]; Value P15_63946 = c[1]; Value l_63947 = c[2]; Value down5_63948 = c[3]; 
if (less(lengthOf(l_63947, SITE(88908)), Value(3.0), 0)) {
return undefined;
}
Value low9_63949 = Value(array());
{ double e_63950 = (num(lengthOf(l_63947, SITE(88909))) - 1.0);
for (; (e_63950 >= 0.0); (e_63950 = (e_63950 - 1.0))) {
{
(void)({ const Value t147422 = low9_63949; ({ const Value t147423[] = {listed({element(element(l_63947, e_63950), 0.0), ({ const Value t147424[] = {element(l_63947, e_63950)}; call(down5_63948, undefined, t147424, uint32_t(1)); })})}; invoke(t147422, NM(2), SITE(88910), t147423, uint32_t(1)); }); });
if (truthy(e_63950)) {
{
double a2_63951 = (num(({ Value t147425 = element(element(l_63947, e_63950), 0.0); add(t147425, element(element(l_63947, (e_63950 - 1.0)), 0.0)); })) / 2.0);
double y_63952 = (num(({ Value t147426 = element(element(l_63947, e_63950), 1.0); add(t147426, element(element(l_63947, (e_63950 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t147427 = low9_63949; ({ const Value t147428[] = {listed({Value(a2_63951), Value(Jmin((y_63952 - 3.0), ((num(({ Value t147431 = ({ const Value t147429[] = {element(l_63947, e_63950)}; call(down5_63948, undefined, t147429, uint32_t(1)); }); add(t147431, ({ const Value t147430[] = {element(l_63947, (e_63950 - 1.0))}; call(down5_63948, undefined, t147430, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t147427, NM(2), SITE(88911), t147428, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t147432 = P15_63946; ({ const Value t147433[] = {({ Arr* t147434 = array(2); spread(t147434, l_63947); spread(t147434, low9_63949); Value{t147434}; }), ({ const Value t147435 = K2_63945; ({ const Value t147436[] = {({ const Value t147437 = K2_63945; ({ const Value t147438[] = {get(get(K2_63945, NM(207), SITE(88912)), NM(104), SITE(88913)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K2_63945, NM(207), SITE(88914)), NM(502), SITE(88915))))))}; invoke(t147437, NM(480), SITE(88916), t147438, uint32_t(3)); }); })}; invoke(t147435, NM(479), SITE(88917), t147436, uint32_t(1)); }); }), Value(false)}; invoke(t147432, NM(487), SITE(88918), t147433, uint32_t(3)); }); });
return undefined;
}
// dogsled 43059
Value w9855(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64159 = c[0]; Value q2_64160 = c[1]; Value T6_64161 = c[2]; 
Value a2_64162 = ({ const Value t148197[] = {K2_64159, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t148198 = T6_64161; ({ const Value t148199[] = {Value(1.0)}; invoke(t148198, NM(61), SITE(89505), t148199, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t148197, uint32_t(5)); }); const Value t148200 = K2_64159; needObject(t148200); Value c2_64163 = get(t148200, NM(186), SITE(89506)); const Value t148201 = T6_64161; needObject(t148201); Value m3_64164 = get(t148201, NM(302), SITE(89507)); Value d_64165 = get(a2_64162, NM(370), SITE(89508));
{ double j_64168 = 0.0;
for (; (j_64168 < 6.0); (j_64168 = (j_64168 + 1.0))) {
(void)({ const Value t148203 = K2_64159; ({ const Value t148204[] = {TX(969), ({ Value t148207 = ({ Value t148205 = get(q2_64160, NM(103), SITE(89509)); add(t148205, get(a2_64162, NM(7), SITE(89510))); }); add(t148207, Value((num(d_64165) * ({ double t148206 = (2.4 + (double(i32(j_64168) >> (u32(1.0) & 31)) * 1.5)); (t148206 + (double(i32(j_64168) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t148208 = get(q2_64160, NM(522), SITE(89511)); (num(t148208) - (double(i32(j_64168) & i32(1.0)) * 0.5)); })), made(SHAPE(482), {d_64165, Value(({ double t148209 = (num(get(a2_64162, NM(762), SITE(89512))) * 4.0); (t148209 + j_64168); })), (truthy(double(i32(j_64168) & i32(1.0))) ? TX(11712) : TX(11713)), Value((num(get(K2_64159, NM(507), SITE(89513))) * 6.0))})}; invoke(t148203, NM(1161), SITE(89514), t148204, uint32_t(4)); }); });
} }
const Value t148213 = listOf(({ const Value t148210 = T6_64161; ({ const Value t148211[] = {({ Value t148212 = get(q2_64160, NM(103), SITE(89515)); add(t148212, get(a2_64162, NM(7), SITE(89516))); })}; invoke(t148210, NM(81), SITE(89517), t148211, uint32_t(1)); }); })); Value x_64166 = element(t148213, 0.0); Value y_64167 = element(t148213, 1.0);
(void)({ const Value t148216 = ({ const Value t148214 = T6_64161; ({ const Value t148215[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t148214, NM(204), SITE(89518), t148215, uint32_t(1)); }); }); set(c2_64163, NM(289), t148216, SITE(89519)); t148216; });
(void)({ const double t148217 = Jmax(1.2, (0.1 * num(m3_64164))); set(c2_64163, NM(290), Value(t148217), SITE(89520)); t148217; });
(void)({ const Value t148218 = c2_64163; invoke(t148218, NM(119), SITE(89521), nullptr, uint32_t(0)); });
(void)({ const Value t148219 = c2_64163; ({ const Value t148220[] = {Value((num(x_64166) - ((num(d_64165) * 1.4) * num(m3_64164)))), y_64167}; invoke(t148219, NM(326), SITE(89522), t148220, uint32_t(2)); }); });
(void)({ const Value t148221 = c2_64163; ({ const Value t148222[] = {add(x_64166, Value(((num(d_64165) * 1.0) * num(m3_64164)))), y_64167}; invoke(t148221, NM(276), SITE(89523), t148222, uint32_t(2)); }); });
(void)({ const Value t148223 = c2_64163; ({ const Value t148224[] = {add(x_64166, Value(((num(d_64165) * 1.5) * num(m3_64164)))), Value((num(y_64167) - (0.1 * num(m3_64164)))), add(x_64166, Value(((num(d_64165) * 1.3) * num(m3_64164)))), Value((num(y_64167) - (0.6 * num(m3_64164))))}; invoke(t148223, NM(327), SITE(89524), t148224, uint32_t(4)); }); });
(void)({ const Value t148225 = c2_64163; ({ const Value t148226[] = {Value((num(x_64166) - ((num(d_64165) * 1.0) * num(m3_64164)))), Value((num(y_64167) - (0.4 * num(m3_64164))))}; invoke(t148225, NM(276), SITE(89525), t148226, uint32_t(2)); }); });
(void)({ const Value t148227 = c2_64163; ({ const Value t148228[] = {Value((num(x_64166) - ((num(d_64165) * 1.0) * num(m3_64164)))), y_64167}; invoke(t148227, NM(326), SITE(89526), t148228, uint32_t(2)); }); });
(void)({ const Value t148229 = c2_64163; ({ const Value t148230[] = {Value((num(x_64166) - ((num(d_64165) * 1.2) * num(m3_64164)))), Value((num(y_64167) - (1.1 * num(m3_64164))))}; invoke(t148229, NM(276), SITE(89527), t148230, uint32_t(2)); }); });
(void)({ const Value t148231 = c2_64163; invoke(t148231, NM(291), SITE(89528), nullptr, uint32_t(0)); });
(void)({ const Value t148232 = K2_64159; ({ const Value t148233[] = {Value(({ Value t148235 = ({ Value t148234 = get(q2_64160, NM(103), SITE(89529)); add(t148234, get(a2_64162, NM(7), SITE(89530))); }); (num(t148235) - (num(d_64165) * 1.4)); })), get(q2_64160, NM(522), SITE(89531)), ({ Obj* t148236 = object(4); copyInto(t148236, ({ const Value t148237 = K2_64159; ({ const Value t148238[] = {get(q2_64160, NM(532), SITE(89532))}; invoke(t148237, NM(578), SITE(89533), t148238, uint32_t(1)); }); })); t148236->put(NM(370), d_64165); t148236->put(NM(297), Value(3.0)); t148236->put(NM(597), element(G.HATS_1298, 0.0)); Value{t148236}; })}; invoke(t148232, NM(579), SITE(89534), t148233, uint32_t(3)); }); });
return undefined;
}
// function 43546
Value w9877(const Call& c) { (void)c;   const Value name_64342 = c.fn->held_()[0];  Value q2_64344 = c[0]; 
return ({ const Value t148898 = element(q2_64344, 0.0); ({ const Value t148899[] = {({ const Value t148900 = name_64342; truthy(t148900) ? t148900 : TX(2); })}; invoke(t148898, NM(72), SITE(90054), t148899, uint32_t(1)); }); });
}
// heap 46325
Value w10086(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65650 = c[0]; Value a2_65651 = c[1]; Value b_65652 = c[2]; Value n3_65653 = c[3]; Value cols3_65654 = c[4]; Value t152254 = c[5]; if (t152254.undef()) t152254 = Value(0.16); Value s2_65655 = t152254; 
{ double e_65656 = 0.0;
for (; less(Value(e_65656), n3_65653, 0); (e_65656 = (e_65656 + 1.0))) {
(void)({ const Value t152256 = P15_65650; ({ const Value t152257[] = {add(a2_65651, Value((num(({ const Value t152258[] = {Value(e_65656), n3_65653}; call(G.hash_268, undefined, t152258, uint32_t(2)); })) * num(b_65652)))), Value((0.35 + (0.35 * num(({ const Value t152259[] = {Value(e_65656), n3_65653, Value(2.0)}; call(G.hash_268, undefined, t152259, uint32_t(3)); }))))), s2_65655, element(cols3_65654, ({ double t152260 = e_65656; Jmod(t152260, num(lengthOf(cols3_65654, SITE(92091)))); })), Value(false)}; invoke(t152256, NM(349), SITE(92092), t152257, uint32_t(5)); }); });
} }
return undefined;
}
// function 47087
Value w10149(const Call& c) { Globals& G = *now_; (void)c;   const Value g_66076 = c.fn->held_()[0]; const Value late3_66073 = c.fn->held_()[1]; const Value b_66075 = c.fn->held_()[2]; const double on14_66072 = num(c.fn->held_()[3]);  Value v_66077 = c[0]; Value q2_66078 = c[1]; 
return ({ const Value t153529[] = {({ const Value t153530[] = {v_66077, element(g_66076, q2_66078), Value((0.6 * num(late3_66073)))}; call(G.mix3_265, undefined, t153530, uint32_t(3)); }), element(b_66075, q2_66078), Value(on14_66072)}; call(G.mix3_265, undefined, t153529, uint32_t(3)); });
}
// kitOf3 48297
Value w10184(const Call& c) { Globals& G = *now_; (void)c;     Value land2_66164 = c[0]; Value type_66165 = c[1]; 
return ({ const Value t153628 = ({ const Value t153627 = ({ const bool t153625 = equal(get(land2_66164, NM(80), SITE(92930)), TX(56)); !t153625 ? Value(t153625) : element(G.ALPS_1431, type_66165); }); truthy(t153627) ? t153627 : ({ Value t153626 = G.LAND_1432; element(t153626, get(land2_66164, NM(80), SITE(92931))); }); }); truthy(t153628) ? t153628 : TX(1117); });
}
// noiseAt 48513
Value w10195(const Call& c) { Globals& G = *now_; (void)c;     Value w_66203 = c[0]; Value X_66204 = c[1]; 
return Value(((less(({ const Value t153699[] = {get(w_66203, NM(516), SITE(92987)), Value(4811.0), Value((num(X_66204) / 260.0))}; call(G.noise_269, undefined, t153699, uint32_t(3)); }), Value((-0.05)), 1) && !truthy(({ const Value t153703 = get(w_66203, NM(654), SITE(92988)); !truthy(t153703) ? t153703 : Value((std::fabs(num(({ const Value t153702 = get(({ const Value t153700 = w_66203; ({ const Value t153701[] = {X_66204, Value(12.0)}; invoke(t153700, NM(81), SITE(92989), t153701, uint32_t(2)); }); }), NM(722), SITE(92990)); truthy(t153702) ? t153702 : Value(0.0); }))) > (1.0 / 900.0))); }))) ? 1.0 : 0.0));
}
// function 49598
Value w10303(const Call& c) { (void)c;     Value i_66713 = c[0]; 
return Value(equal(get(i_66713, NM(83), SITE(93668)), TX(61)));
}
// function 50578
Value w10388(const Call& c) { (void)c;   const Value x_67134 = c.fn->held_()[0]; const Value y_67135 = c.fn->held_()[1];  Value a2_67138 = c[0]; 
return ({ Obj* t155315 = object(5); copyInto(t155315, a2_67138); t155315->put(NM(259), f10387(get(a2_67138, NM(259), SITE(94076)), x_67134, y_67135)); t155315->put(NM(547), f10387(get(a2_67138, NM(547), SITE(94077)), x_67134, y_67135)); t155315->put(NM(2893), f10387(get(a2_67138, NM(2893), SITE(94078)), x_67134, y_67135)); t155315->put(NM(183), f10387(get(a2_67138, NM(183), SITE(94079)), x_67134, y_67135)); Value{t155315}; });
}
// function 50748
Value w10419(const Call& c) { (void)c;     Value i_67208 = c[0]; 
return glue({TX(89), Value(((-10.8) + (num(i_67208) * 0.61))), TX(11816)});
}
// near14 54626
Value w10721(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_68795 = c.fn->held_()[0];  Value at19_68798 = c[0]; 
return Value(({ Value t159856 = add(Value(({ Value t159854 = get(self, NM(12), SITE(98636)); (num(t159854) - (num(at19_68798) * G.LANE4_1780)); })), w_68795); Jmin(num(t159856), ({ Value t159855 = add(Value((num(at19_68798) * G.LANE4_1780)), w_68795); (num(t159855) - num(get(self, NM(526), SITE(98637)))); })); }));
}
// forget 55340
Value w10791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_69107 = get(self, NM(1520), SITE(99708)); double x_69108 = Jmax(0.0, Jround(num(get(self, NM(143), SITE(99709))))); Value n3_69109 = ({ const Value t160812 = ({ Value t160810; t160810 = ({ const Value t160811 = get(H7_69107, NM(780), SITE(99710)); if (t160811.none()) goto L160809; get(t160811, NM(126), SITE(99711)); }); L160809: t160810; }); !t160812.none() ? t160812 : get(H7_69107, NM(126), SITE(99712)); });
(void)({ const Value t160813 = null; set(self, NM(1642), t160813, SITE(99713)); t160813; });
(void)({ const Value t160815 = (less(get(self, NM(143), SITE(99715)), Value((-0.35)), 0) ? ({ const Value t160814 = get(self, NM(1931), SITE(99714)); truthy(t160814) ? t160814 : Value(1.0); }) : Value(0.0)); set(self, NM(1931), t160815, SITE(99716)); t160815; });
if (truthy(({ const Value t160819 = get(self, NM(3043), SITE(99717)); !truthy(t160819) ? t160819 : Value(({ Value t160818 = get(self, NM(143), SITE(99718)); less(t160818, Value((num(({ const Value t160816 = self; ({ const Value t160817[] = {get(self, NM(103), SITE(99719)), get(self, NM(296), SITE(99720)), Value(false)}; invoke(t160816, NM(3103), SITE(99721), t160817, uint32_t(3)); }); })) - 0.3)), 1); })); }))) {
(void)({ const bool t160820 = false; set(self, NM(3043), Value(t160820), SITE(99722)); t160820; });
}
if (!truthy(get(H7_69107, NM(220), SITE(99723)))) {
{
(void)({ const bool t160821 = ((x_69108 > 0.0) && less(get(self, NM(1517), SITE(99724)), Value(1.0), 1)); set(self, NM(12), Value(t160821), SITE(99725)); t160821; });
(void)({ const double t160822 = 0.0; set(self, NM(1136), Value(t160822), SITE(99726)); t160822; });
}
} else {
if ((!(!equal(get(H7_69107, NM(146), SITE(99727)), null) && equal(get(H7_69107, NM(152), SITE(99728)), null)) && !truthy(get(H7_69107, NM(629), SITE(99729))))) {
{
if (truthy(({ const Value t160827 = ({ const Value t160825 = get(H7_69107, NM(3028), SITE(99730)); !truthy(t160825) ? t160825 : Value(({ Value t160824 = get(self, NM(143), SITE(99731)); less(t160824, Value(({ Value t160823 = get(H7_69107, NM(753), SITE(99732)); (num(t160823) - (num(get(H7_69107, NM(62), SITE(99733))) * 0.6)); })), 1); })); }); truthy(t160827) ? t160827 : ({ const Value t160826 = H7_69107; invoke(t160826, NM(3105), SITE(99734), nullptr, uint32_t(0)); }); }))) {
return undefined;
}
(void)({ const bool t160828 = false; set(H7_69107, NM(3028), Value(t160828), SITE(99735)); t160828; });
if ((x_69108 > (num(n3_69109) - 0.5))) {
(void)({ const double t160829 = Jround((x_69108 - num(n3_69109))); set(H7_69107, NM(152), Value(t160829), SITE(99736)); t160829; });
} else {
{
(void)({ const Value t160830 = null; set(H7_69107, NM(152), t160830, SITE(99737)); t160830; });
(void)({ const double t160831 = Jmax(0.0, Jmin(x_69108, (std::floor(num(add(n3_69109, Value(0.02)))) - 1.0))); set(H7_69107, NM(117), Value(t160831), SITE(99738)); t160831; });
}
}
}
}
}
return undefined;
}
// guitar 57281
Value w10999(const Call& c) { Globals& G = *now_; (void)c;     Value t_70103 = c[0]; 
return made(SHAPE(1720), {listed({Value((0.1 + (0.02 * num(({ const Value t163290[] = {Value((num(t_70103) * 9.0))}; call(G.sin3_1887, undefined, t163290, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t163291[] = {Value((num(t_70103) * 9.0))}; call(G.sin3_1887, undefined, t163291, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t163292[] = {Value((num(t_70103) * 2.0))}; call(G.sin3_1887, undefined, t163292, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t163293[] = {Value((num(t_70103) * 4.5))}; call(G.sin3_1887, undefined, t163293, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// gunup 57382
Value w11066(const Call& c) { Globals& G = *now_; (void)c;     Value t_70176 = c[0]; 
return made(SHAPE(1743), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t163421[] = {Value((num(t_70176) * 70.0))}; call(G.sin3_1887, undefined, t163421, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// steady 57393
Value w11074(const Call& c) { Globals& G = *now_; (void)c;     Value t_70185 = c[0]; 
return made(SHAPE(1743), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t163428[] = {Value((num(t_70185) * 3.0))}; call(G.sin3_1887, undefined, t163428, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// roof 63127
Value w11281(const Call& c) { (void)c;     Value K2_71053 = c[0]; Value i_71054 = c[1]; Value B14_71055 = c[2]; Value T6_71056 = c[3]; 
(void)({ const Value t165711 = B14_71055; ({ const Value t165712[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t165713 = T6_71056; ({ const Value t165714[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t165713, NM(887), SITE(103205), t165714, uint32_t(1)); }); })}; invoke(t165711, NM(509), SITE(103206), t165712, uint32_t(2)); }); });
return undefined;
}
// move 63285
Value w11313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71157 = c[0]; Value i_71158 = c[1]; Value st6_71159 = c[2]; Value f3_71160 = c[3]; Value dt_71161 = c[4]; Value n3_71162 = c[5]; Value walkers4_71163 = c[6]; 
if (truthy(({ const Value t166069 = get(g_71157, NM(1594), SITE(103567)); truthy(t166069) ? t166069 : Value(!truthy(dt_71161)); }))) {
return undefined;
}
double hot3_71164 = (truthy(get(g_71157, NM(1164), SITE(103568))) ? 2.6 : 1.0); bool still13_71165 = (less(get(g_71157, NM(174), SITE(103569)), Value(0.0), 3) && !truthy(get(g_71157, NM(1144), SITE(103570)))); double d_71166 = ({ Value t166070 = get(g_71157, NM(103), SITE(103571)); (num(t166070) - num(get(i_71158, NM(103), SITE(103572)))); }); bool rest5_71167 = equal(get(i_71158, NM(83), SITE(103573)), TX(55)); Value home2_71168 = (rest5_71167 ? TX(17) : get(g_71157, NM(690), SITE(103574)));
if (still13_71165) {
{
(void)({ const Value t166071 = g_71157; const Value t166073 = get(t166071, NM(174), SITE(103575)); const Value t166074 = add(t166073, dt_71161); set(t166071, NM(174), t166074, SITE(103576)); t166074; });
(void)({ const bool t166075 = (!truthy(get(g_71157, NM(1175), SITE(103577))) && less(get(g_71157, NM(174), SITE(103578)), Value(0.8), 1)); set(g_71157, NM(172), Value(t166075), SITE(103579)); t166075; });
if ((!truthy(get(g_71157, NM(737), SITE(103580))) && ({ Value t166076 = get(g_71157, NM(174), SITE(103581)); less(t166076, get(g_71157, NM(101), SITE(103582)), 1); }))) {
{
(void)({ const bool t166077 = true; set(g_71157, NM(1144), Value(t166077), SITE(103583)); t166077; });
(void)({ const bool t166078 = false; set(g_71157, NM(172), Value(t166078), SITE(103584)); t166078; });
(void)({ const double t166082 = ({ const double t166081 = ({ const double t166080 = ({ const double t166079 = 0.0; set(g_71157, NM(1078), Value(t166079), SITE(103585)); t166079; }); set(g_71157, NM(1877), Value(t166080), SITE(103586)); t166080; }); set(g_71157, NM(3144), Value(t166081), SITE(103587)); t166081; }); set(g_71157, NM(1079), Value(t166082), SITE(103588)); t166082; });
}
}
(void)({ const double t166083 = 0.0; set(g_71157, NM(296), Value(t166083), SITE(103589)); t166083; });
(void)({ const double t166084 = (less(get(g_71157, NM(174), SITE(103590)), Value(0.8), 0) ? 1.0 : 0.0); set(g_71157, NM(392), Value(t166084), SITE(103591)); t166084; });
(void)({ const bool t166085 = false; set(g_71157, NM(626), Value(t166085), SITE(103592)); t166085; });
return undefined;
}
}
Value bodies8_71169 = ({ Arr* t166086 = array(1); spread(t166086, get(self, NM(996), SITE(103593))); Value{t166086}; }); Value own9_71170 = Value(array());
double ahead3_71171 = 1000000000.0;
for (Walk t166087(get(self, NM(117), SITE(103594))); t166087.next();) { Value q2_71187 = t166087.now();
{
if (equal(q2_71187, g_71157)) {
continue;
}
Value same_71188 = ({ const bool t166088 = ((std::fabs(d_71166) > 60.0) && !truthy(get(q2_71187, NM(1594), SITE(103595)))); !t166088 ? Value(t166088) : ((d_71166 > 0.0) ? get(q2_71187, NM(1144), SITE(103596)) : Value((!truthy(get(q2_71187, NM(1144), SITE(103597))) && less(get(q2_71187, NM(174), SITE(103598)), Value(0.0), 0)))); }); bool first4_71189 = (({ Value t166089 = get(q2_71187, NM(103), SITE(103599)); less(t166089, get(g_71157, NM(103), SITE(103600)), 1); }) || (({ Value t166090 = get(q2_71187, NM(103), SITE(103601)); equal(t166090, get(g_71157, NM(103), SITE(103602))); }) && ({ Value t166091 = get(q2_71187, NM(516), SITE(103603)); less(t166091, get(g_71157, NM(516), SITE(103604)), 1); })));
if (truthy(({ const Value t166092 = same_71188; !truthy(t166092) ? t166092 : Value(first4_71189); }))) {
(void)(ahead3_71171 = ({ double t166096 = ahead3_71171; Jmin(t166096, (({ double t166095 = ({ Value t166093 = get(q2_71187, NM(103), SITE(103605)); (num(t166093) - num(get(g_71157, NM(103), SITE(103606)))); }); (t166095 - (num(({ Value t166094 = get(q2_71187, NM(85), SITE(103607)); add(t166094, get(g_71157, NM(85), SITE(103608))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t166098 = ({ const Value t166097 = same_71188; !truthy(t166097) ? t166097 : Value(!first4_71189); }); !truthy(t166098) ? t166098 : Value(!less(get(g_71157, NM(158), SITE(103609)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t166099 = bodies8_71169; ({ const Value t166100[] = {q2_71187}; invoke(t166099, NM(2), SITE(103610), t166100, uint32_t(1)); }); });
if (truthy(get(q2_71187, NM(610), SITE(103611)))) {
for (Walk t166101(get(get(q2_71187, NM(610), SITE(103612)), NM(117), SITE(103613))); t166101.next();) { Value e_71190 = t166101.now();
(void)({ const Value t166102 = own9_71170; ({ const Value t166103[] = {e_71190}; invoke(t166102, NM(2), SITE(103614), t166103, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(1072), SITE(103615)))) {
(void)({ const Value t166104 = bodies8_71169; ({ const Value t166105[] = {get(self, NM(1072), SITE(103616))}; invoke(t166104, NM(2), SITE(103617), t166105, uint32_t(1)); }); });
}
Value all6_71172 = ({ Arr* t166106 = array(2); spread(t166106, bodies8_71169); spread(t166106, walkers4_71163); Value{t166106}; }); Value U2_71173 = ({ Value t166107 = G.YARD_2022; element(t166107, get(g_71157, NM(428), SITE(103618))); }); bool straight4_71174 = ((!truthy(get(g_71157, NM(610), SITE(103619))) && (std::fabs((num(get(g_71157, NM(442), SITE(103620))) - num(U2_71173))) < 0.21)) && (std::fabs(num(get(g_71157, NM(858), SITE(103621)))) < 0.065)); Value goal_71175 = (truthy(get(g_71157, NM(1144), SITE(103625))) ? add(({ Value t166108 = get(i_71158, NM(103), SITE(103622)); add(t166108, get(G.STOP_1423, NM(123), SITE(103623))); }), Value(300.0)) : get(g_71157, NM(1132), SITE(103624))); double near14_71176 = Jmax(0.0, (num(goal_71175) - num(get(g_71157, NM(103), SITE(103626)))));
if (less(get(g_71157, NM(158), SITE(103627)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t166109 = self; ({ const Value t166110[] = {g_71157, i_71158, all6_71172, Value(0.7)}; invoke(t166109, NM(1507), SITE(103628), t166110, uint32_t(4)); }); }))) {
{
(void)({ const double t166111 = 0.0; set(g_71157, NM(158), Value(t166111), SITE(103629)); t166111; });
(void)({ const double t166112 = 0.0; set(g_71157, NM(296), Value(t166112), SITE(103630)); t166112; });
(void)({ const double t166113 = 0.3; set(g_71157, NM(3145), Value(t166113), SITE(103631)); t166113; });
}
} else {
{
(void)({ const double t166116 = ({ double t166115 = ({ Value t166114 = get(g_71157, NM(296), SITE(103632)); (num(t166114) - (1.2 * num(dt_71161))); }); Jmax(Jmax((-1.1), t166115), (-std::sqrt(((2.0 * 0.9) * num(get(g_71157, NM(158), SITE(103633))))))); }); set(g_71157, NM(296), Value(t166116), SITE(103634)); t166116; });
double q2_71191 = (num(get(g_71157, NM(296), SITE(103635))) * num(dt_71161));
(void)({ const Value t166117 = g_71157; const Value t166119 = get(t166117, NM(158), SITE(103636)); const Value t166120 = add(t166119, Value(q2_71191)); set(t166117, NM(158), t166120, SITE(103637)); t166120; });
(void)({ const double t166121 = 0.0; set(g_71157, NM(392), Value(t166121), SITE(103638)); t166121; });
if (!truthy(({ const Value t166122 = self; ({ const Value t166123[] = {g_71157, get(g_71157, NM(442), SITE(103639)), Value(q2_71191), Value(1.0), i_71158, all6_71172, dt_71161}; invoke(t166122, NM(691), SITE(103640), t166123, uint32_t(7)); }); }))) {
{
(void)({ const double t166124 = 0.0; set(g_71157, NM(158), Value(t166124), SITE(103641)); t166124; });
(void)({ const double t166125 = 0.0; set(g_71157, NM(296), Value(t166125), SITE(103642)); t166125; });
(void)({ const double t166126 = 0.4; set(g_71157, NM(3145), Value(t166126), SITE(103643)); t166126; });
return undefined;
}
}
if (less(get(g_71157, NM(158), SITE(103644)), Value(0.03), 0)) {
{
(void)({ const double t166127 = 0.0; set(g_71157, NM(158), Value(t166127), SITE(103645)); t166127; });
(void)({ const double t166128 = 0.0; set(g_71157, NM(296), Value(t166128), SITE(103646)); t166128; });
(void)({ const double t166129 = 0.0; set(g_71157, NM(3145), Value(t166129), SITE(103647)); t166129; });
}
}
return undefined;
}
}
}
}
Value p_71177 = (truthy(get(g_71157, NM(610), SITE(103656))) ? ({ Value t166130 = get(i_71158, NM(103), SITE(103648)); f1183(g_71157, U2_71173, t166130, all6_71172, Value(9.0), 0.0, get(get(g_71157, NM(610), SITE(103649)), NM(2059), SITE(103650)), null, Value(true)); }) : (straight4_71174 ? ({ Value t166134 = get(i_71158, NM(103), SITE(103651)); Value t166135 = ({ Arr* t166131 = array(3); spread(t166131, bodies8_71169); spread(t166131, own9_71170); spread(t166131, walkers4_71163); Value{t166131}; }); Value t166136 = ({ const Value t166132[] = {Value(((({ Value t166133 = get(g_71157, NM(296), SITE(103652)); (num(t166133) * num(get(g_71157, NM(296), SITE(103653)))); }) / (3.0 * hot3_71164)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp4_264, undefined, t166132, uint32_t(3)); }); Value t166137 = ({ 0.0; undefined; }); f1183(g_71157, U2_71173, t166134, t166135, t166136, 0.0, t166137, null, Value(less(get(g_71157, NM(1078), SITE(103654)), Value(3.0), 1))); }) : made(SHAPE(1763), {Value(0.0), ({ const Value t166138 = get(g_71157, NM(1080), SITE(103655)); truthy(t166138) ? t166138 : null; })})));
Value hit3_71178 = get(p_71177, NM(1080), SITE(103657)); Value stands5_71179 = ({ const Value t166140 = hit3_71178; !truthy(t166140) ? t166140 : Value((std::fabs(num(({ const Value t166139 = get(hit3_71178, NM(296), SITE(103658)); truthy(t166139) ? t166139 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t166141 = get(p_71177, NM(710), SITE(103659)); set(g_71157, NM(710), t166141, SITE(103660)); t166141; });
(void)({ const Value t166142 = hit3_71178; set(g_71157, NM(1080), t166142, SITE(103661)); t166142; });
(void)({ const Value t166147 = (truthy(({ const bool t166146 = !straight4_71174; t166146 ? Value(t166146) : ({ const Value t166145 = ({ const Value t166144 = hit3_71178; !truthy(t166144) ? t166144 : Value(less(get(p_71177, NM(710), SITE(103663)), Value(Jmin(near14_71176, 26.0)), 0)); }); !truthy(t166145) ? t166145 : stands5_71179; }); })) ? add(({ const Value t166143 = get(g_71157, NM(1877), SITE(103662)); truthy(t166143) ? t166143 : Value(0.0); }), dt_71161) : Value(0.0)); set(g_71157, NM(1877), t166147, SITE(103664)); t166147; });
(void)({ const double t166149 = (num(({ const Value t166148 = get(g_71157, NM(3145), SITE(103665)); truthy(t166148) ? t166148 : Value(0.0); })) - num(dt_71161)); set(g_71157, NM(3145), Value(t166149), SITE(103666)); t166149; });
if ((less(get(g_71157, NM(1877), SITE(103667)), Value(0.1), 1) && less(get(g_71157, NM(296), SITE(103668)), Value(0.5), 0))) {
{
(void)({ const Value t166151 = add(({ const Value t166150 = get(g_71157, NM(1078), SITE(103669)); truthy(t166150) ? t166150 : Value(0.0); }), dt_71161); set(g_71157, NM(1078), t166151, SITE(103670)); t166151; });
(void)({ const Value t166153 = g_71157; Value t166152 = get(t166153, NM(3146), SITE(103671)); if (t166152.none()) { t166152 = get(g_71157, NM(374), SITE(103673)); set(t166153, NM(3146), t166152, SITE(103672)); } t166152; });
}
} else {
if ((({ Value t166154 = get(g_71157, NM(3146), SITE(103674)); equal(t166154, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t166155 = get(g_71157, NM(374), SITE(103675)); (num(t166155) - num(get(g_71157, NM(3146), SITE(103676)))); })) > 3.0))) {
{
(void)({ const double t166156 = 0.0; set(g_71157, NM(1078), Value(t166156), SITE(103677)); t166156; });
(void)({ const Value t166157 = ({ 0.0; undefined; }); set(g_71157, NM(3146), t166157, SITE(103678)); t166157; });
}
}
}
if (truthy(get(g_71157, NM(610), SITE(103679)))) {
{
if (truthy(({ const Value t166163 = ({ const Value t166159 = ({ const bool t166158 = less(get(g_71157, NM(296), SITE(103680)), Value(0.05), 0); !t166158 ? Value(t166158) : stands5_71179; }); !truthy(t166159) ? t166159 : Value(!truthy(get(hit3_71178, NM(211), SITE(103681)))); }); !truthy(t166163) ? t166163 : Value(less(({ Value t166162 = get(g_71157, NM(610), SITE(103684)); ({ const Value t166161 = add(({ const Value t166160 = get(get(g_71157, NM(610), SITE(103682)), NM(1576), SITE(103683)); truthy(t166160) ? t166160 : Value(0.0); }), dt_71161); set(t166162, NM(1576), t166161, SITE(103685)); t166161; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t166164 = null; set(g_71157, NM(610), t166164, SITE(103686)); t166164; });
(void)({ const double t166165 = 0.0; set(g_71157, NM(3145), Value(t166165), SITE(103687)); t166165; });
}
}
}
} else {
if (((less(get(g_71157, NM(3145), SITE(103688)), Value(0.0), 2) && less(get(g_71157, NM(296), SITE(103689)), Value(3.4), 0)) && (std::fabs(d_71166) < 170.0))) {
{
(void)({ const double t166166 = 0.2; set(g_71157, NM(3145), Value(t166166), SITE(103690)); t166166; });
(void)({ const Value t166167 = null; set(g_71157, NM(1521), t166167, SITE(103691)); t166167; });
Value solid3_71192 = ({ Arr* t166168 = array(2); spread(t166168, bodies8_71169); spread(t166168, own9_71170); Value{t166168}; }); Value l_71193 = (rest5_71167 ? listed({TX(17), TX(89)}) : (equal(get(g_71157, NM(690), SITE(103694)), TX(11873)) ? listed({TX(11873), TX(392)}) : ((equal(get(g_71157, NM(690), SITE(103692)), TX(1390)) && !truthy(get(g_71157, NM(1144), SITE(103693)))) ? listed({TX(1390)}) : listed({TX(1564), TX(1390)}))));
if (truthy(({ const Value t166171 = ({ const Value t166170 = ({ const bool t166169 = (std::fabs(d_71166) > (num(get(G.STOP_1423, NM(428), SITE(103695))) - 20.0)); !t166169 ? Value(t166169) : get(g_71157, NM(1144), SITE(103696)); }); !truthy(t166170) ? t166170 : Value(!rest5_71167); }); truthy(t166171) ? t166171 : Value((rest5_71167 && (d_71166 > 30.0))); }))) {
(void)({ const Value t166172 = l_71193; ({ const Value t166173[] = {TX(11873), TX(392)}; invoke(t166172, NM(2), SITE(103697), t166173, uint32_t(2)); }); });
}
if ((less(get(g_71157, NM(3144), SITE(103698)), Value(11.0), 1) && (equal(get(g_71157, NM(690), SITE(103699)), TX(11873)) || (std::fabs(d_71166) > (num(get(G.STOP_1423, NM(428), SITE(103700))) - 20.0))))) {
(void)({ const bool t166174 = true; set(g_71157, NM(452), Value(t166174), SITE(103701)); t166174; });
}
if (truthy(get(g_71157, NM(452), SITE(103702)))) {
(void)({ const Value t166175 = l_71193; ({ const Value t166176[] = {TX(1847), TX(11912)}; invoke(t166175, NM(2), SITE(103703), t166176, uint32_t(2)); }); });
}

Box* plan9_71195 = box(null);
double far_2_71196 = Jmax(24.0, (3.5 * num(get(g_71157, NM(85), SITE(103704)))));
if ((!truthy(get(g_71157, NM(1144), SITE(103705))) && !equal(get(g_71157, NM(428), SITE(103706)), home2_71168))) {
{
Value q2_71203 = f11314(home2_71168, 40.0, 0.0, undefined, g_71157, i_71158, solid3_71192);
if (truthy(({ const Value t166183 = ({ const Value t166178 = q2_71203; !truthy(t166178) ? t166178 : Value(({ Value t166177 = get(get(q2_71203, NM(117), SITE(103707)), NM(101), SITE(103708)); less(t166177, add(get(g_71157, NM(1132), SITE(103709)), Value(1.2)), 2); })); }); !truthy(t166183) ? t166183 : Value(!truthy(({ const Value t166182 = get(q2_71203, NM(1080), SITE(103710)); !truthy(t166182) ? t166182 : Value(({ Value t166181 = get(q2_71203, NM(710), SITE(103711)); less(t166181, Value(({ double t166180 = ({ Value t166179 = get(g_71157, NM(1132), SITE(103712)); Jmax(num(t166179), num(get(get(q2_71203, NM(117), SITE(103713)), NM(101), SITE(103714)))); }); (t166180 - num(get(g_71157, NM(103), SITE(103715)))); })), 0); })); }))); }))) {
{
(void)(plan9_71195->v = q2_71203);
(void)({ Value t166186 = plan9_71195->v; ({ const double t166185 = ({ Value t166184 = get(g_71157, NM(1132), SITE(103716)); Jmax(num(t166184), num(add(get(get(q2_71203, NM(117), SITE(103717)), NM(101), SITE(103718)), Value(0.1)))); }); set(t166186, NM(1132), Value(t166185), SITE(103719)); t166185; }); });
}
}
}
}
if ((!truthy(plan9_71195->v) && ((!straight4_71174 || less(get(g_71157, NM(1877), SITE(103720)), Value(0.5), 1)) || less(get(g_71157, NM(3144), SITE(103721)), Value(3.0), 1)))) {
{
Value tights_71205 = (less(get(g_71157, NM(1078), SITE(103723)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t166187[] = {get(g_71157, NM(85), SITE(103722))}; call(G.tight_2040, undefined, t166187, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach9_71206 = (truthy(({ const bool t166191 = less(get(g_71157, NM(296), SITE(103724)), Value(0.1), 0); !t166191 ? Value(t166191) : ({ const Value t166190 = ({ const Value t166189 = ({ const Value t166188 = get(g_71157, NM(1144), SITE(103725)); truthy(t166188) ? t166188 : Value(!straight4_71174); }); truthy(t166189) ? t166189 : Value(!equal(get(g_71157, NM(428), SITE(103726)), home2_71168)); }); truthy(t166190) ? t166190 : Value(less(get(g_71157, NM(1877), SITE(103727)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r4_71208 = box(Value(0.0));
for (bool t166192 = false;; t166192 = true) { if (t166192) { r4_71208 = box(r4_71208->v); (void)(r4_71208->v = add(r4_71208->v, Value(0.4)));
 } if (!(less(r4_71208->v, Value(reach9_71206), 0) && !truthy(plan9_71195->v))) break;
{
if (truthy(({ const Value t166195 = r4_71208->v; !truthy(t166195) ? t166195 : Value(!truthy(({ const Value t166193 = self; ({ const Value t166194[] = {g_71157, i_71158, all6_71172, add(r4_71208->v, Value(0.5))}; invoke(t166193, NM(1507), SITE(103728), t166194, uint32_t(4)); }); }))); }))) {
{
Value q2_71209 = ({ const bool t166198 = (less(r4_71208->v, Value(2.0), 0) && less(get(g_71157, NM(1078), SITE(103729)), Value(8.0), 1)); !t166198 ? Value(t166198) : ({ const Value t166196 = get(self, NM(117), SITE(103730)); ({ const Value t166197[] = {Value(function(w11316, "", 1, {g_71157, i_71158, Value(reinterpret_cast<uint64_t>(r4_71208), 0), self}, 2))}; invoke(t166196, NM(208), SITE(103731), t166197, uint32_t(1)); }); }); });
if (truthy(({ const Value t166204 = q2_71209; !truthy(t166204) ? t166204 : ({ const Value t166199 = self; ({ const Value t166200[] = {q2_71209, i_71158, ({ Arr* t166201 = array(4); spread(t166201, get(self, NM(996), SITE(103732))); spread(t166201, ({ const Value t166202 = get(self, NM(117), SITE(103733)); ({ const Value t166203[] = {Value(function(w11317, "", 1, {q2_71209}, 2))}; invoke(t166202, NM(70), SITE(103734), t166203, uint32_t(1)); }); })); spread(t166201, walkers4_71163); spread(t166201, (truthy(get(self, NM(1072), SITE(103736))) ? listed({get(self, NM(1072), SITE(103735))}) : Value(array()))); Value{t166201}; }), Value(2.2)}; invoke(t166199, NM(1507), SITE(103737), t166200, uint32_t(4)); }); }); }))) {
{
(void)({ const double t166205 = 1.7; set(q2_71209, NM(158), Value(t166205), SITE(103738)); t166205; });
(void)({ const double t166206 = 0.0; set(q2_71209, NM(296), Value(t166206), SITE(103739)); t166206; });
}
}
break;
}
}
for (Walk t166207(({ const Value t166208[] = {l_71193}; construct(global(NM(306), SITE(103740)), t166208, uint32_t(1)); })); t166207.next();) { Value V5_71212 = t166207.now();
{
if ((equal(V5_71212, get(g_71157, NM(428), SITE(103741))) && straight4_71174)) {
continue;
}
for (Walk t166209(tights_71205); t166209.next();) { Value T6_71213 = t166209.now();
if (!truthy(plan9_71195->v)) {
{
Value q2_71214 = f11314(V5_71212, far_2_71196, num(r4_71208->v), T6_71213, g_71157, i_71158, solid3_71192);
if (truthy(({ const Value t166213 = ({ const Value t166210 = q2_71214; !truthy(t166210) ? t166210 : Value(f11315(q2_71214, hit3_71178, g_71157)); }); !truthy(t166213) ? t166213 : ({ const Value t166211 = self; ({ const Value t166212[] = {g_71157, element(G.YARD_2022, V5_71212)}; invoke(t166211, NM(359), SITE(103742), t166212, uint32_t(2)); }); }); }))) {
(void)(plan9_71195->v = q2_71214);
}
}
}
}
}
}
}
} }
if ((!truthy(plan9_71195->v) && !straight4_71174)) {
{
for (Walk t166214(({ const Value t166215[] = {l_71193}; construct(global(NM(306), SITE(103743)), t166215, uint32_t(1)); })); t166214.next();) { Value V5_71215 = t166214.now();
if (!truthy(plan9_71195->v)) {
{
Value q2_71216 = f11314(V5_71215, far_2_71196, 0.0, undefined, g_71157, i_71158, solid3_71192);
if (truthy(({ const Value t166221 = ({ const Value t166218 = q2_71216; !truthy(t166218) ? t166218 : Value((!truthy(get(q2_71216, NM(1080), SITE(103744))) || ({ Value t166217 = get(q2_71216, NM(710), SITE(103745)); less(t166217, add(({ Value t166216 = get(q2_71216, NM(1082), SITE(103746)); add(t166216, Value(G.KEEP6_2024)); }), Value(0.6)), 1); }))); }); !truthy(t166221) ? t166221 : ({ const Value t166219 = self; ({ const Value t166220[] = {g_71157, element(G.YARD_2022, V5_71215)}; invoke(t166219, NM(359), SITE(103747), t166220, uint32_t(2)); }); }); }))) {
(void)(plan9_71195->v = q2_71216);
}
}
}
}
}
}
}
}
if (truthy(plan9_71195->v)) {
{
Value on14_71217 = ({ const Value t166222 = walkers4_71163; ({ const Value t166223[] = {Value(function(w11318, "", 1, {Value(reinterpret_cast<uint64_t>(plan9_71195), 0), g_71157}, 2))}; invoke(t166222, NM(70), SITE(103748), t166223, uint32_t(1)); }); });
for (Walk t166224(on14_71217); t166224.next();) { Value t_71220 = t166224.now();
(void)({ Value t166226; t166226 = ({ const Value t166227 = self; const Value t166228 = get(t166227, NM(2467), SITE(103749)); if (t166228.none()) goto L166225; ({ const Value t166229[] = {get(t_71220, NM(60), SITE(103750)), Value((30.0 - num(({ const Value t166230[] = {Value(d_71166), ({ Value t166231 = G.YARD_2022; element(t166231, get(plan9_71195->v, NM(428), SITE(103751))); })}; call(G.lat_2030, undefined, t166230, uint32_t(2)); })))), Value(0.2), Value(less(get(g_71157, NM(1078), SITE(103752)), Value(6.0), 1)), Value((30.0 - num(({ const Value t166232[] = {Value(d_71166), get(g_71157, NM(442), SITE(103753))}; call(G.lat_2030, undefined, t166232, uint32_t(2)); }))))}; call(t166228, t166227, t166229, uint32_t(5)); }); }); L166225: t166226; });
}
if (truthy(({ const Value t166233 = lengthOf(on14_71217, SITE(103754)); !truthy(t166233) ? t166233 : Value(less(get(g_71157, NM(1078), SITE(103755)), Value(15.0), 0)); }))) {
{
(void)({ const Value t166234 = plan9_71195->v; set(g_71157, NM(1521), t166234, SITE(103756)); t166234; });
(void)({ const Value t166235 = element(on14_71217, 0.0); set(g_71157, NM(2399), t166235, SITE(103757)); t166235; });
}
} else {
if (truthy(get(plan9_71195->v, NM(158), SITE(103758)))) {
(void)({ const Value t166236 = get(plan9_71195->v, NM(158), SITE(103759)); set(g_71157, NM(158), t166236, SITE(103760)); t166236; });
} else {
{
(void)({ const Value t166237 = made(SHAPE(1764), {get(plan9_71195->v, NM(117), SITE(103761)), get(plan9_71195->v, NM(2059), SITE(103762)), get(g_71157, NM(374), SITE(103763))}); set(g_71157, NM(610), t166237, SITE(103764)); t166237; });
(void)({ const Value t166238 = get(plan9_71195->v, NM(428), SITE(103765)); set(g_71157, NM(428), t166238, SITE(103766)); t166238; });
if (truthy(get(plan9_71195->v, NM(1132), SITE(103767)))) {
(void)({ const Value t166239 = get(plan9_71195->v, NM(1132), SITE(103768)); set(g_71157, NM(1132), t166239, SITE(103769)); t166239; });
}
(void)({ const double t166240 = 0.0; set(g_71157, NM(1877), Value(t166240), SITE(103770)); t166240; });
(void)({ const double t166241 = 0.0; set(g_71157, NM(1078), Value(t166241), SITE(103771)); t166241; });
(void)({ const Value t166242 = ({ 0.0; undefined; }); set(g_71157, NM(3146), t166242, SITE(103772)); t166242; });
(void)(p_71177 = ({ Value t166244 = ({ Value t166243 = G.YARD_2022; element(t166243, get(g_71157, NM(428), SITE(103773))); }); Value t166245 = get(i_71158, NM(103), SITE(103774)); f1183(g_71157, t166244, t166245, all6_71172, Value(9.0), 0.0, get(plan9_71195->v, NM(2059), SITE(103775)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_71180 = (!truthy(get(p_71177, NM(1080), SITE(103792))) ? 0.0 : (truthy(get(get(p_71177, NM(1080), SITE(103790)), NM(211), SITE(103791))) ? 0.6 : (truthy(({ const Value t166253 = get(g_71157, NM(610), SITE(103787)); truthy(t166253) ? t166253 : get(get(p_71177, NM(1080), SITE(103788)), NM(568), SITE(103789)); })) ? 0.1 : (truthy(({ const Value t166252 = ({ const bool t166250 = less(get(get(p_71177, NM(1080), SITE(103779)), NM(174), SITE(103780)), Value(0.0), 3); t166250 ? Value(t166250) : get(get(p_71177, NM(1080), SITE(103781)), NM(1072), SITE(103782)); }); truthy(t166252) ? t166252 : Value((!truthy(get(get(p_71177, NM(1080), SITE(103783)), NM(610), SITE(103784))) && (std::fabs(num(({ const Value t166251 = get(get(p_71177, NM(1080), SITE(103785)), NM(296), SITE(103786)); truthy(t166251) ? t166251 : Value(0.0); }))) < 0.3))); })) ? ({ double t166249 = ({ double t166248 = ({ double t166247 = G.KEEP6_2024; Jmax(t166247, num(add(({ const Value t166246[] = {get(g_71157, NM(85), SITE(103776))}; call(G.need_2049, undefined, t166246, uint32_t(1)); }), Value(0.1)))); }); (t166248 + (truthy(get(g_71157, NM(1144), SITE(103777))) ? 0.5 : 0.0)); }); (t166249 + ((std::fabs(d_71166) > 60.0) ? (0.7 * num(get(g_71157, NM(85), SITE(103778)))) : 0.0)); }) : 1.6))));
double left_71181 = ({ double t166255 = (truthy(({ const Value t166254 = get(g_71157, NM(610), SITE(103793)); truthy(t166254) ? t166254 : Value(!equal(get(g_71157, NM(428), SITE(103794)), home2_71168)); })) ? 1000000000.0 : near14_71176); double t166256 = (num(get(p_71177, NM(710), SITE(103795))) - keep4_71180); Jmin(Jmin(t166255, t166256), ahead3_71171); });
if (truthy(({ const Value t166261 = ({ const Value t166260 = ({ const Value t166259 = ({ const Value t166258 = ({ const Value t166257 = get(g_71157, NM(1144), SITE(103796)); !truthy(t166257) ? t166257 : Value(!truthy(get(g_71157, NM(610), SITE(103797)))); }); !truthy(t166258) ? t166258 : Value(less(get(g_71157, NM(296), SITE(103798)), Value(0.1), 0)); }); !truthy(t166259) ? t166259 : stands5_71179; }); !truthy(t166260) ? t166260 : Value(!truthy(get(hit3_71178, NM(211), SITE(103799)))); }); !truthy(t166261) ? t166261 : Value((left_71181 < 2.0)); }))) {
(void)(left_71181 = 0.0);
}
if (truthy(({ const bool t166264 = !truthy(get(g_71157, NM(610), SITE(103800))); !t166264 ? Value(t166264) : ({ const bool t166263 = !straight4_71174; t166263 ? Value(t166263) : ({ const Value t166262 = get(g_71157, NM(1521), SITE(103801)); !truthy(t166262) ? t166262 : stands5_71179; }); }); }))) {
(void)(left_71181 = 0.0);
}
if (truthy(({ const Value t166268 = ({ const Value t166265 = get(g_71157, NM(1144), SITE(103802)); !truthy(t166265) ? t166265 : Value((d_71166 > 120.0)); }); !truthy(t166268) ? t166268 : Value(equal(({ const Value t166266 = self; ({ const Value t166267[] = {g_71157, i_71158, dt_71161}; invoke(t166266, NM(3121), SITE(103803), t166267, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_71181 = ({ double t166278 = left_71181; Jmin(t166278, ({ double t166277 = ({ Value t166276 = add(get(i_71158, NM(103), SITE(103804)), Value(152.0)); Jmin(num(t166276), (truthy(({ const Value t166275 = ({ const Value t166273 = get(self, NM(1072), SITE(103811)); !truthy(t166273) ? t166273 : Value(({ Value t166272 = get(get(self, NM(1072), SITE(103812)), NM(103), SITE(103813)); less(t166272, add(get(i_71158, NM(103), SITE(103814)), Value(100.0)), 1); })); }); !truthy(t166275) ? t166275 : Value(({ Value t166274 = get(get(self, NM(1072), SITE(103815)), NM(103), SITE(103816)); less(t166274, get(g_71157, NM(103), SITE(103817)), 1); })); })) ? (({ double t166271 = ({ Value t166270 = get(get(self, NM(1072), SITE(103805)), NM(103), SITE(103806)); (num(t166270) - (num(({ Value t166269 = get(get(self, NM(1072), SITE(103807)), NM(85), SITE(103808)); add(t166269, get(g_71157, NM(85), SITE(103809))); })) / 2.0)); }); (t166271 - (1.3 * num(get(g_71157, NM(85), SITE(103810))))); }) - 3.0) : 1000000000000.0)); }); (t166277 - num(get(g_71157, NM(103), SITE(103818)))); })); }));
}
Value slow5_71182 = ({ const Value t166283 = ({ const Value t166279 = get(g_71157, NM(610), SITE(103819)); truthy(t166279) ? t166279 : Value((!truthy(get(g_71157, NM(1144), SITE(103820))) && !equal(get(g_71157, NM(428), SITE(103821)), home2_71168))); }); truthy(t166283) ? t166283 : ({ const Value t166282 = ({ const Value t166281 = ({ const Value t166280 = hit3_71178; !truthy(t166280) ? t166280 : stands5_71179; }); !truthy(t166281) ? t166281 : Value(!truthy(get(hit3_71178, NM(211), SITE(103822)))); }); !truthy(t166282) ? t166282 : Value((d_71166 > (-num(get(G.STOP_1423, NM(428), SITE(103823)))))); }); }); double top3_71183 = ({ double t166289 = (truthy(({ const bool t166287 = (d_71166 < (-num(get(G.STOP_1423, NM(428), SITE(103826))))); t166287 ? Value(t166287) : ({ const Value t166286 = get(g_71157, NM(1144), SITE(103827)); !truthy(t166286) ? t166286 : Value((d_71166 > 20.0)); }); })) ? ({ double t166285 = (truthy(({ const Value t166284 = get(g_71157, NM(1144), SITE(103824)); !truthy(t166284) ? t166284 : Value((d_71166 > 150.0)); })) ? 24.0 : 15.0); (t166285 * (truthy(get(g_71157, NM(1164), SITE(103825))) ? 1.7 : 1.0)); }) : (5.5 * hot3_71164)); double t166290 = (truthy(({ const Value t166288 = slow5_71182; !truthy(t166288) ? t166288 : Value((std::fabs(d_71166) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_71157, NM(85), SITE(103828))))) : 99.0); Jmin(Jmin(t166289, t166290), std::sqrt((((2.0 * 1.6) * hot3_71164) * Jmax(0.0, left_71181)))); }); Value was_71184 = get(g_71157, NM(296), SITE(103829));
(void)({ const double t166296 = Jmax(0.0, num(({ Value t166295 = get(g_71157, NM(296), SITE(103830)); add(t166295, ({ const Value t166291[] = {Value((top3_71183 - num(get(g_71157, NM(296), SITE(103831))))), Value((((-(({ Value t166293 = get(p_71177, NM(710), SITE(103832)); less(t166293, Value((1.0 + (({ Value t166292 = get(g_71157, NM(296), SITE(103833)); (num(t166292) * num(get(g_71157, NM(296), SITE(103834)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_71164) * num(dt_71161))), Value((((truthy(({ const Value t166294 = get(g_71157, NM(1144), SITE(103835)); !truthy(t166294) ? t166294 : Value((d_71166 > 150.0)); })) ? 2.6 : 1.7) * hot3_71164) * num(dt_71161)))}; call(G.clamp4_264, undefined, t166291, uint32_t(3)); })); }))); set(g_71157, NM(296), Value(t166296), SITE(103836)); t166296; });
if ((left_71181 < 0.05)) {
(void)({ const double t166297 = 0.0; set(g_71157, NM(296), Value(t166297), SITE(103837)); t166297; });
}
double go4_71185 = ({ double t166298 = (num(get(g_71157, NM(296), SITE(103838))) * num(dt_71161)); Jmin(t166298, Jmax(0.0, num(get(p_71177, NM(710), SITE(103839))))); });
if (((go4_71185 > 0.0) && !truthy(({ const Value t166299 = self; ({ const Value t166300[] = {g_71157, ({ Value t166301 = G.YARD_2022; element(t166301, get(g_71157, NM(428), SITE(103840))); }), Value(go4_71185), get(g_71157, NM(296), SITE(103841)), i_71158, all6_71172, dt_71161}; invoke(t166299, NM(691), SITE(103842), t166300, uint32_t(7)); }); })))) {
(void)({ const double t166302 = 0.0; set(g_71157, NM(296), Value(t166302), SITE(103843)); t166302; });
}
(void)({ const double t166304 = ((({ Value t166303 = get(g_71157, NM(296), SITE(103844)); less(t166303, Value((num(was_71184) - (0.4 * num(dt_71161)))), 0); }) || (!truthy(get(g_71157, NM(1144), SITE(103845))) && less(get(g_71157, NM(296), SITE(103846)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_71157, NM(392), Value(t166304), SITE(103847)); t166304; });
(void)({ const Value t166308 = ({ const Value t166307 = ({ const bool t166306 = (d_71166 < ((-num(get(G.STOP_1423, NM(428), SITE(103848)))) - 20.0)); t166306 ? Value(t166306) : ({ const Value t166305 = get(g_71157, NM(1144), SITE(103849)); !truthy(t166305) ? t166305 : Value(less(Value(d_71166), get(G.STOP_1423, NM(428), SITE(103850)), 1)); }); }); truthy(t166307) ? t166307 : Value(!!truthy(get(g_71157, NM(610), SITE(103851)))); }); set(g_71157, NM(626), t166308, SITE(103852)); t166308; });
if (truthy(get(g_71157, NM(610), SITE(103853)))) {
{
double gone2_71221 = ({ Value t166309 = get(g_71157, NM(374), SITE(103854)); (num(t166309) - num(get(get(g_71157, NM(610), SITE(103855)), NM(123), SITE(103856)))); });
(void)({ Value t166313 = get(g_71157, NM(610), SITE(103860)); ({ const Value t166312 = ({ const Value t166310 = get(get(g_71157, NM(610), SITE(103857)), NM(117), SITE(103858)); ({ const Value t166311[] = {Value(function(w11320, "", 1, {Value(gone2_71221)}, 2))}; invoke(t166310, NM(70), SITE(103859), t166311, uint32_t(1)); }); }); set(t166313, NM(117), t166312, SITE(103861)); t166312; }); });
if (truthy(({ const Value t166314[] = {Value(({ Value t166316 = get(g_71157, NM(442), SITE(103862)); (num(t166316) - num(({ Value t166315 = G.YARD_2022; element(t166315, get(g_71157, NM(428), SITE(103863))); }))); })), get(g_71157, NM(858), SITE(103864))}; call(G.inLane_2045, undefined, t166314, uint32_t(2)); }))) {
(void)({ const Value t166317 = null; set(g_71157, NM(610), t166317, SITE(103865)); t166317; });
}
}
}
bool waits_71186 = less(get(g_71157, NM(296), SITE(103866)), Value(0.1), 0);
(void)({ const Value t166319 = (waits_71186 ? add(({ const Value t166318 = get(g_71157, NM(1079), SITE(103867)); truthy(t166318) ? t166318 : Value(0.0); }), dt_71161) : Value(0.0)); set(g_71157, NM(1079), t166319, SITE(103868)); t166319; });
(void)({ const Value t166328 = (truthy(({ const bool t166327 = waits_71186; !t166327 ? Value(t166327) : ({ Value t166325; t166325 = ({ const Value t166326 = get(p_71177, NM(1080), SITE(103872)); if (t166326.none()) goto L166324; get(t166326, NM(1072), SITE(103873)); }); L166324: t166325; }); })) ? add(({ const Value t166320 = get(g_71157, NM(3144), SITE(103869)); truthy(t166320) ? t166320 : Value(0.0); }), dt_71161) : (waits_71186 ? ({ const Value t166321 = get(g_71157, NM(3144), SITE(103870)); truthy(t166321) ? t166321 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t166323 = ({ const Value t166322 = get(g_71157, NM(3144), SITE(103871)); truthy(t166322) ? t166322 : Value(0.0); }); (num(t166323) - (num(dt_71161) * 0.5)); }))))); set(g_71157, NM(3144), t166328, SITE(103874)); t166328; });
if (truthy(({ const Value t166340 = ({ const Value t166339 = ({ const Value t166337 = ({ const Value t166333 = ({ const Value t166332 = ({ Value t166330; t166330 = ({ const Value t166331 = get(p_71177, NM(1080), SITE(103875)); if (t166331.none()) goto L166329; get(t166331, NM(1072), SITE(103876)); }); L166329: t166330; }); !truthy(t166332) ? t166332 : Value(waits_71186); }); !truthy(t166333) ? t166333 : Value(!truthy(get(g_71157, NM(3147), SITE(103877)))); }); !truthy(t166337) ? t166337 : Value(({ Value t166336 = get(g_71157, NM(3144), SITE(103878)); less(t166336, ({ const Value t166335 = ({ Value t166334 = G.PATIENCE2_2122; element(t166334, get(get(get(self, NM(4), SITE(103879)), NM(104), SITE(103880)), NM(80), SITE(103881))); }); truthy(t166335) ? t166335 : Value(4.0); }), 1); })); }); !truthy(t166339) ? t166339 : Value(({ Value t166338 = get(self, NM(507), SITE(103882)); less(t166338, get(self, NM(2349), SITE(103883)), 1); })); }); !truthy(t166340) ? t166340 : Value((std::fabs(num(get(get(self, NM(1072), SITE(103884)), NM(296), SITE(103885)))) < 0.5)); }))) {
{
if (!equal(({ Value t166342; t166342 = ({ const Value t166343 = self; const Value t166344 = get(t166343, NM(1023), SITE(103886)); if (t166344.none()) goto L166341; ({ const Value t166345[] = {g_71157, Value((30.0 - num(({ const Value t166346[] = {Value(d_71166), get(g_71157, NM(442), SITE(103887))}; call(G.lat_2030, undefined, t166346, uint32_t(2)); }))))}; call(t166344, t166343, t166345, uint32_t(2)); }); }); L166341: t166342; }), Value(false))) {
{
(void)({ const bool t166347 = true; set(g_71157, NM(3147), Value(t166347), SITE(103888)); t166347; });
(void)({ const Value t166348 = add(get(self, NM(507), SITE(103889)), Value(9.0)); set(self, NM(2349), t166348, SITE(103890)); t166348; });
}
}
}
}
if (waits_71186) {
{
for (Walk t166349(walkers4_71163); t166349.next();) { Value t_71223 = t166349.now();
if (({ Value t166350 = get(g_71157, NM(488), SITE(103891)); f1181(t166350, get(t_71223, NM(488), SITE(103892)), Value((-0.1)), undefined); })) {
(void)({ Value t166352; t166352 = ({ const Value t166353 = self; const Value t166354 = get(t166353, NM(2467), SITE(103893)); if (t166354.none()) goto L166351; ({ const Value t166355[] = {get(t_71223, NM(60), SITE(103894)), Value((30.0 - num(({ const Value t166356[] = {Value(d_71166), get(g_71157, NM(442), SITE(103895))}; call(G.lat_2030, undefined, t166356, uint32_t(2)); })))), dt_71161, Value(true)}; call(t166354, t166353, t166355, uint32_t(4)); }); }); L166351: t166352; });
}
}
if (truthy(({ const Value t166362 = ({ const Value t166361 = ({ Value t166358; t166358 = ({ const Value t166359 = get(p_71177, NM(1080), SITE(103896)); if (t166359.none()) goto L166357; get(t166359, NM(211), SITE(103897)); }); L166357: t166358; }); !truthy(t166361) ? t166361 : Value(({ Value t166360 = get(g_71157, NM(1079), SITE(103898)); less(t166360, Value((truthy(get(g_71157, NM(610), SITE(103899))) ? 0.3 : 2.5)), 1); })); }); !truthy(t166362) ? t166362 : get(get(p_71177, NM(1080), SITE(103900)), NM(60), SITE(103901)); }))) {
(void)({ Value t166364; t166364 = ({ const Value t166365 = self; const Value t166366 = get(t166365, NM(2467), SITE(103902)); if (t166366.none()) goto L166363; ({ const Value t166367[] = {get(get(p_71177, NM(1080), SITE(103903)), NM(60), SITE(103904)), Value((30.0 - num(({ const Value t166368[] = {Value(d_71166), ({ Value t166369 = G.YARD_2022; element(t166369, get(g_71157, NM(428), SITE(103905))); })}; call(G.lat_2030, undefined, t166368, uint32_t(2)); })))), dt_71161, Value(less(get(g_71157, NM(1078), SITE(103906)), Value(8.0), 1)), Value((30.0 - num(({ const Value t166370[] = {Value(d_71166), get(g_71157, NM(442), SITE(103907))}; call(G.lat_2030, undefined, t166370, uint32_t(2)); }))))}; call(t166366, t166365, t166367, uint32_t(5)); }); }); L166363: t166364; });
}
}
}
if ((!truthy(get(g_71157, NM(1144), SITE(103908))) && !truthy(get(g_71157, NM(610), SITE(103909))))) {
{
bool row9_71224 = (equal(get(g_71157, NM(428), SITE(103910)), home2_71168) && straight4_71174);
if (((row9_71224 && less(get(g_71157, NM(296), SITE(103911)), Value(0.05), 0)) && (({ Value t166371 = get(g_71157, NM(1132), SITE(103912)); (num(t166371) - num(get(g_71157, NM(103), SITE(103913)))); }) < 0.4))) {
{
(void)({ const double t166372 = 0.0; set(g_71157, NM(174), Value(t166372), SITE(103914)); t166372; });
(void)({ const bool t166373 = false; set(g_71157, NM(1164), Value(t166373), SITE(103915)); t166373; });
(void)({ const double t166374 = 0.0; set(g_71157, NM(1079), Value(t166374), SITE(103916)); t166374; });
}
} else {
if ((!equal(get(g_71157, NM(753), SITE(103917)), TX(1390)) && ((!equal(get(g_71157, NM(428), SITE(103918)), home2_71168) && (near14_71176 < 2.5)) || less(get(g_71157, NM(1079), SITE(103919)), Value(3.0), 1)))) {
{
Value q2_71226 = ({ const Value t166375 = self; ({ const Value t166376[] = {get(g_71157, NM(753), SITE(103920)), get(g_71157, NM(85), SITE(103921)), Value(true), g_71157}; invoke(t166375, NM(3143), SITE(103922), t166376, uint32_t(4)); }); });
if ((row9_71224 && (std::fabs(({ Value t166377 = get(g_71157, NM(1132), SITE(103923)); (num(t166377) - num(get(g_71157, NM(103), SITE(103924)))); })) < 2.4))) {
(void)({ const Value t166378 = get(g_71157, NM(103), SITE(103925)); set(g_71157, NM(1132), t166378, SITE(103926)); t166378; });
} else {
if (truthy(({ const Value t166385 = ({ const Value t166383 = q2_71226; !truthy(t166383) ? t166383 : Value(({ Value t166382 = get(q2_71226, NM(1132), SITE(103927)); less(t166382, ({ Value t166381 = get(g_71157, NM(103), SITE(103928)); add(t166381, (row9_71224 ? Value((-0.3)) : ({ Value t166380 = get(g_71157, NM(85), SITE(103929)); add(t166380, ({ const Value t166379[] = {get(g_71157, NM(85), SITE(103930))}; call(G.into_2047, undefined, t166379, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t166385) ? t166385 : Value((std::fabs(({ Value t166384 = get(q2_71226, NM(1132), SITE(103931)); (num(t166384) - num(get(g_71157, NM(1132), SITE(103932)))); })) > 0.3)); }))) {
{
(void)({ const Value t166386 = get(q2_71226, NM(1132), SITE(103933)); set(g_71157, NM(1132), t166386, SITE(103934)); t166386; });
(void)({ const Value t166387 = get(q2_71226, NM(1107), SITE(103935)); set(g_71157, NM(1107), t166387, SITE(103936)); t166387; });
}
} else {
if ((!equal(get(g_71157, NM(428), SITE(103937)), home2_71168) || less(get(g_71157, NM(1079), SITE(103938)), Value(25.0), 1))) {
(void)f11321(g_71157);
}
}
}
}
} else {
if ((equal(get(g_71157, NM(753), SITE(103939)), TX(1390)) && less(get(g_71157, NM(1079), SITE(103940)), Value(25.0), 1))) {
(void)({ const Value t166388 = get(g_71157, NM(103), SITE(103941)); set(g_71157, NM(1132), t166388, SITE(103942)); t166388; });
}
}
}
(void)({ const bool t166389 = false; set(g_71157, NM(172), Value(t166389), SITE(103943)); t166389; });
}
}
if (({ Value t166391 = get(g_71157, NM(103), SITE(103944)); less(t166391, add(({ Value t166390 = get(i_71158, NM(103), SITE(103945)); add(t166390, get(G.STOP_1423, NM(123), SITE(103946))); }), Value(90.0)), 1); })) {
(void)({ const Value t166392 = get(self, NM(117), SITE(103947)); ({ const Value t166393[] = {n3_71162, Value(1.0)}; invoke(t166392, NM(540), SITE(103948), t166393, uint32_t(2)); }); });
}
return undefined;
}
// function 63507
Value w11328(const Call& c) { Globals& G = *now_; (void)c;   const Value i_71258 = c.fn->held_()[0]; const Value K2_71257 = c.fn->held_()[1];  Value g_71259 = c[0]; 
Value z_71260 = ({ const Value t166474[] = {Value(({ Value t166475 = get(g_71259, NM(103), SITE(104047)); (num(t166475) - num(get(i_71258, NM(103), SITE(104048)))); })), get(g_71259, NM(442), SITE(104049))}; call(G.laneZ_2101, undefined, t166474, uint32_t(2)); }); double k_71261 = std::cos(num(({ const Value t166476 = get(g_71259, NM(858), SITE(104050)); truthy(t166476) ? t166476 : Value(0.0); })));
(void)({ const double t166481 = ({ Value t166480 = ({ const Value t166477[] = {Value(((20.0 - std::fabs(({ Value t166478 = get(g_71259, NM(103), SITE(104051)); (num(t166478) - num(get(i_71258, NM(103), SITE(104052)))); }))) / 6.0))}; call(G.clamp4_264, undefined, t166477, uint32_t(1)); }); (num(t166480) * num(({ const Value t166479[] = {Value(((num(get(g_71259, NM(442), SITE(104053))) - 3.0) / 5.0))}; call(G.clamp4_264, undefined, t166479, uint32_t(1)); }))); }); set(g_71259, NM(470), Value(t166481), SITE(104054)); t166481; });
Value ride6_71262 = ((k_71261 > 0.998) ? Value(function(w11329, "", 0, {K2_71257, g_71259, z_71260}, 2)) : Value(function(w11330, "", 0, {K2_71257, g_71259, z_71260, Value(k_71261)}, 2)));
return listed({z_71260, (truthy(get(g_71259, NM(1594), SITE(104055))) ? Value(function(w11331, "", 0, {K2_71257, g_71259, z_71260}, 2)) : ride6_71262)});
}
// lookOf3 63568
Value w11333(const Call& c) { Globals& G = *now_; (void)c;     Value world_71265 = c[0]; Value i_71266 = c[1]; 
return ({ const Value t166508 = ({ const Value t166507 = ({ const Value t166505 = ({ Value t166499; t166499 = ({ const Value t166500 = get(world_71265, NM(104), SITE(104071)); const Value t166501 = get(t166500, NM(2598), SITE(104072)); if (t166501.none()) goto L166498; ({ const Value t166502[] = {world_71265, i_71266}; call(t166501, t166500, t166502, uint32_t(2)); }); }); L166498: t166499; }); truthy(t166505) ? t166505 : ({ Value t166504 = G.HERE_2137; element(t166504, ({ const Value t166503[] = {world_71265, get(i_71266, NM(103), SITE(104073))}; call(G.peopleAt_1189, undefined, t166503, uint32_t(2)); })); }); }); truthy(t166507) ? t166507 : ({ Value t166506 = G.LOOK5_2134; element(t166506, get(get(world_71265, NM(104), SITE(104074)), NM(80), SITE(104075))); }); }); truthy(t166508) ? t166508 : get(G.LOOK5_2134, NM(816), SITE(104076)); });
}
// heard 68649
bool f11452(Value S44_71615) { 
return less(get(get(S44_71615, NM(219), SITE(105539)), NM(1162), SITE(105540)), Value(0.5), 1);
}
// function 68821
static Sleeper g11474(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71679 = c[0]; 
Value a2_71680 = ({ const Value t168868 = S44_71679; ({ const Value t168869[] = {TX(1134), ({ const Value t168870 = S44_71679; ({ const Value t168871[] = {TX(13), TX(9)}; invoke(t168870, NM(1137), SITE(105776), t168871, uint32_t(2)); }); })}; invoke(t168868, NM(1138), SITE(105777), t168869, uint32_t(2)); }); });
(void)({ const Value t168872 = TX(278); set(a2_71680, NM(698), t168872, SITE(105778)); t168872; });
(void)({ const Value t168873 = TX(278); set(a2_71680, NM(361), t168873, SITE(105779)); t168873; });
(void)({ const Value t168876 = (truthy(({ const Value t168874 = S44_71679; ({ const Value t168875[] = {Value(0.5)}; invoke(t168874, NM(124), SITE(105780), t168875, uint32_t(1)); }); })) ? TX(1142) : ({ 0.0; undefined; })); set(a2_71680, NM(84), t168876, SITE(105781)); t168876; });
(void)({ const Value t168877 = S44_71679; ({ const Value t168878[] = {TX(1619), Value((-24.0)), a2_71680}; invoke(t168877, NM(1122), SITE(105782), t168878, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168879 = a2_71680; ({ const Value t168880[] = {get(get(S44_71679, NM(1145), SITE(105783)), NM(1083), SITE(105784)), get(G.Z_2173, NM(568), SITE(105785)), made(SHAPE(305), {Value(true), Value(true)})}; invoke(t168879, NM(1136), SITE(105786), t168880, uint32_t(3)); }); })});
(void)({ const double t168881 = 0.0; set(a2_71680, NM(698), Value(t168881), SITE(105787)); t168881; });
(void)(co_await Each{({ const Value t168882 = a2_71680; ({ const Value t168883[] = {TX(1136), Value(2.6)}; invoke(t168882, NM(1140), SITE(105788), t168883, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168884 = a2_71680; invoke(t168884, NM(690), SITE(105789), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11474(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11474(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69004
static Sleeper g11494(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71732 = c[0]; 
Value a2_71733 = ({ const Value t169253 = S44_71732; ({ const Value t169254[] = {({ const Value t169255 = S44_71732; ({ const Value t169256[] = {TX(1122), TX(1345), TX(1366)}; invoke(t169255, NM(1137), SITE(106041), t169256, uint32_t(3)); }); })}; invoke(t169253, NM(1138), SITE(106042), t169254, uint32_t(1)); }); });
(void)({ const Value t169257 = TX(1439); set(a2_71733, NM(84), t169257, SITE(106043)); t169257; });
(void)(co_await Each{({ const Value t169258 = a2_71733; ({ const Value t169259[] = {get(S44_71732, NM(7), SITE(106044)), get(S44_71732, NM(522), SITE(106045)), made(SHAPE(271), {Value(1.0)})}; invoke(t169258, NM(1136), SITE(106046), t169259, uint32_t(3)); }); })});
Value f3_71734 = ({ const Value t169260 = S44_71732; ({ const Value t169261[] = {TX(1569), add(get(S44_71732, NM(7), SITE(106047)), Value(1.0)), get(S44_71732, NM(522), SITE(106048))}; invoke(t169260, NM(411), SITE(106049), t169261, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169262 = a2_71733; ({ const Value t169263[] = {TX(117), Value(4.0), made(SHAPE(273), {Value(1.0)})}; invoke(t169262, NM(1140), SITE(106050), t169263, uint32_t(3)); }); })});
(void)({ const Value t169264 = S44_71732; ({ const Value t169265[] = {TX(1440), Value((-24.0)), a2_71733}; invoke(t169264, NM(1122), SITE(106051), t169265, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169266 = a2_71733; ({ const Value t169267[] = {TX(1212), Value(3.0)}; invoke(t169266, NM(1140), SITE(106052), t169267, uint32_t(2)); }); })});
if (truthy(({ const Value t169268 = S44_71732; ({ const Value t169269[] = {Value(0.4)}; invoke(t169268, NM(124), SITE(106053), t169269, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t169270 = a2_71733; ({ const Value t169271[] = {TX(1238), Value(5.0), made(SHAPE(273), {Value(1.0)})}; invoke(t169270, NM(1140), SITE(106054), t169271, uint32_t(3)); }); })});
}
(void)({ const Value t169272 = TX(1439); set(a2_71733, NM(84), t169272, SITE(106055)); t169272; });
(void)(co_await Each{({ const Value t169273 = a2_71733; invoke(t169273, NM(143), SITE(106056), nullptr, uint32_t(0)); })});
(void)({ const bool t169274 = true; set(f3_71734, NM(1144), Value(t169274), SITE(106057)); t169274; });
co_return undefined;
}
Value w11494(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11494(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70528
Value w11605(const Call& c) { (void)c;     Value x_72099 = c[0]; 
return made(SHAPE(1802), {x_72099, null});
}
// function 70740
Value w11649(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_72247 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_72246 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_72248 = c.fn->held_()[2];  const Value t170999 = listOf(c[0]); Value zb_72269 = element(t170999, 0.0); Value a3_72270 = element(t170999, 1.0); Value b_72271 = element(t170999, 2.0); 
return Value((less(({ const Value t171000[] = {Value((num(zb_72269) - num(z0_72247->v)))}; call(G.abs8_2212, undefined, t171000, uint32_t(1)); }), Value(0.85), 0) && (less(x02_72246->v, a3_72270, 2) ? (({ Value t171001 = x02_72246->v; less(t171001, Value((num(a3_72270) - 1.0)), 1); }) && less(x12_72248, a3_72270, 1)) : (({ Value t171002 = x02_72246->v; less(t171002, add(b_72271, Value(1.0)), 0); }) && less(x12_72248, b_72271, 0)))));
}
// ridge 72884
Value w11813(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_2509;
}
// FIRES 72895
Value w11819(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_2444;
}
// umbrella 76021
Value w12065(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74419 = c[0]; Value e_74420 = c[1]; Value c2_74421 = c[2]; Value P15_74422 = c[3]; Value t_74423 = c[4]; 
Value g_74424 = ({ const Value t175721[] = {({ Value t175722 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t175722, double(i32((num(get(e_74420, NM(1206), SITE(110972))) * 4.0)) | i32(0.0))); })}; call(P15_74422, undefined, t175721, uint32_t(1)); });
(void)({ const Value t175723 = c2_74421; ({ const Value t175724[] = {Value(({ double t175725 = ((num(t_74423) * num(get(e_74420, NM(412), SITE(110973)))) * 0.7); (t175725 + (0.6 * std::sin((num(t_74423) * 3.0)))); }))}; invoke(t175723, NM(279), SITE(110974), t175724, uint32_t(1)); }); });
(void)({ const Value t175726 = self; ({ const Value t175727[] = {c2_74421, g_74424, Value(0.0)}; invoke(t175726, NM(705), SITE(110975), t175727, uint32_t(3)); }); });
return undefined;
}
// yard 76284
Value w12081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74510 = c[0]; Value i_74511 = c[1]; 
Value y_74512 = ({ const Value t176097 = get(self, NM(3224), SITE(111199)); ({ const Value t176098[] = {i_74511}; invoke(t176097, NM(75), SITE(111200), t176098, uint32_t(1)); }); });
if (({ Value t176099 = y_74512; !equal(t176099, ({ 0.0; undefined; })); })) {
return y_74512;
}
double G23_74513 = 620.0; Value S44_74514 = get(get(self, NM(4), SITE(111201)), NM(516), SITE(111202)); double X_74515 = (num(({ Value t176101 = add(i_74511, Value(0.15)); add(t176101, Value((0.7 * num(({ const Value t176100[] = {S44_74514, Value(1301.0), i_74511}; call(G.hash_268, undefined, t176100, uint32_t(3)); }))))); })) * G23_74513); Value p_74516 = ({ const Value t176102 = get(self, NM(4), SITE(111203)); ({ const Value t176103[] = {Value(X_74515), Value(12.0)}; invoke(t176102, NM(81), SITE(111204), t176103, uint32_t(2)); }); }); Value R6_74517 = ({ const Value t176105 = ({ Value t176104 = get(K2_74510, NM(619), SITE(111205)); element(t176104, get(p_74516, NM(623), SITE(111206))); }); truthy(t176105) ? t176105 : Value(object()); }); bool far8_74518 = less(({ const Value t176106[] = {({ const Value t176107 = get(self, NM(4), SITE(111207)); ({ const Value t176108[] = {Value(X_74515)}; invoke(t176107, NM(661), SITE(111208), t176108, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t176106, uint32_t(1)); }), Value(41.0), 1); double z_74519 = (far8_74518 ? (62.0 + (6.0 * num(({ const Value t176109[] = {S44_74514, Value(1303.0), i_74511}; call(G.hash_268, undefined, t176109, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t176110[] = {S44_74514, Value(1303.0), i_74511}; call(G.hash_268, undefined, t176110, uint32_t(3)); })))));
(void)(y_74512 = null);
if (truthy(({ const bool t176114 = (((((((less(({ const Value t176111[] = {S44_74514, Value(1302.0), i_74511}; call(G.hash_268, undefined, t176111, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_74516, NM(695), SITE(111209)))) && !truthy(get(p_74516, NM(726), SITE(111210)))) && !truthy(get(p_74516, NM(462), SITE(111211)))) && !truthy(get(R6_74517, NM(699), SITE(111212)))) && !truthy(get(R6_74517, NM(674), SITE(111213)))) && !truthy(get(R6_74517, NM(462), SITE(111214)))) && less(get(p_74516, NM(42), SITE(111215)), Value(1500.0), 0)); !t176114 ? Value(t176114) : ({ const Value t176112 = K2_74510; ({ const Value t176113[] = {Value(X_74515), Value(75.0)}; invoke(t176112, NM(530), SITE(111216), t176113, uint32_t(2)); }); }); }))) {
(void)(y_74512 = made(SHAPE(1862), {Value(X_74515), Value(z_74519), i_74511, ({ const Value t176115[] = {get(get(self, NM(4), SITE(111217)), NM(104), SITE(111218))}; call(G.LANDSCAPE_2405, undefined, t176115, uint32_t(1)); }), Value(function(w12082, "h", 1, {S44_74514, i_74511}, 2))}));
}
if (less(get(get(self, NM(3224), SITE(111219)), NM(111), SITE(111220)), Value(80.0), 1)) {
(void)({ const Value t176116 = get(self, NM(3224), SITE(111221)); invoke(t176116, NM(478), SITE(111222), nullptr, uint32_t(0)); });
}
(void)({ const Value t176117 = get(self, NM(3224), SITE(111223)); ({ const Value t176118[] = {i_74511, y_74512}; invoke(t176117, NM(76), SITE(111224), t176118, uint32_t(2)); }); });
return y_74512;
}
// lay5 77203
Value f12160(Value z0_75021, Value z1_75022, Value k_75023, Value c2_74980, Value K2_74978, Value dX_75018, Value n3_75017, Value PX_74987, Value PY_74988, Value world_74989) { Globals& G = *now_; 
bool on14_75024 = false;
(void)({ const Value t177498 = c2_74980; invoke(t177498, NM(119), SITE(112388), nullptr, uint32_t(0)); });
{ double X_75025 = (std::floor((num(get(K2_74978, NM(613), SITE(112389))) / 10.0)) * 10.0);
for (; ({ double t177500 = X_75025; less(Value(t177500), get(K2_74978, NM(614), SITE(112390)), 0); }); (void)(X_75025 = (X_75025 + 10.0))) {
{
Value q3_75026 = ({ const Value t177501[] = {Value((X_75025 + 5.0))}; call(k_75023, undefined, t177501, uint32_t(1)); });
if (less(q3_75026, Value(0.3), 0)) {
continue;
}
(void)(on14_75024 = true);
Value i0_75027 = ({ const Value t177502[] = {Value(Jround((({ double t177503 = X_75025; (t177503 - num(get(K2_74978, NM(613), SITE(112391)))); }) / num(dX_75018)))), Value(0.0), n3_75017}; call(G.clamp4_264, undefined, t177502, uint32_t(3)); }); Value i1_75028 = ({ const Value t177504[] = {Value(Jround((({ double t177505 = (X_75025 + 10.0); (t177505 - num(get(K2_74978, NM(613), SITE(112392)))); }) / num(dX_75018)))), Value(0.0), n3_75017}; call(G.clamp4_264, undefined, t177504, uint32_t(3)); }); Value a2_75029 = ({ Value t177506 = get(K2_74978, NM(613), SITE(112393)); add(t177506, Value((num(i0_75027) * num(dX_75018)))); }); Value b_75030 = ({ Value t177507 = get(K2_74978, NM(613), SITE(112394)); add(t177507, Value((num(i1_75028) * num(dX_75018)))); });
(void)({ const Value t177508 = c2_74980; ({ const Value t177509[] = {({ const Value t177510[] = {a2_75029, ({ const Value t177511[] = {i0_75027}; call(z0_75021, undefined, t177511, uint32_t(1)); })}; call(PX_74987, undefined, t177510, uint32_t(2)); }), ({ const Value t177512[] = {({ const Value t177513 = world_74989; ({ const Value t177514[] = {a2_75029}; invoke(t177513, NM(42), SITE(112395), t177514, uint32_t(1)); }); }), ({ const Value t177515[] = {i0_75027}; call(z0_75021, undefined, t177515, uint32_t(1)); })}; call(PY_74988, undefined, t177512, uint32_t(2)); })}; invoke(t177508, NM(326), SITE(112396), t177509, uint32_t(2)); }); });
(void)({ const Value t177516 = c2_74980; ({ const Value t177517[] = {({ const Value t177518[] = {b_75030, ({ const Value t177519[] = {i1_75028}; call(z0_75021, undefined, t177519, uint32_t(1)); })}; call(PX_74987, undefined, t177518, uint32_t(2)); }), ({ const Value t177520[] = {({ const Value t177521 = world_74989; ({ const Value t177522[] = {b_75030}; invoke(t177521, NM(42), SITE(112397), t177522, uint32_t(1)); }); }), ({ const Value t177523[] = {i1_75028}; call(z0_75021, undefined, t177523, uint32_t(1)); })}; call(PY_74988, undefined, t177520, uint32_t(2)); })}; invoke(t177516, NM(276), SITE(112398), t177517, uint32_t(2)); }); });
(void)({ const Value t177524 = c2_74980; ({ const Value t177525[] = {({ const Value t177526[] = {b_75030, ({ const Value t177527[] = {i1_75028}; call(z1_75022, undefined, t177527, uint32_t(1)); })}; call(PX_74987, undefined, t177526, uint32_t(2)); }), ({ const Value t177528[] = {({ const Value t177529 = world_74989; ({ const Value t177530[] = {b_75030}; invoke(t177529, NM(42), SITE(112399), t177530, uint32_t(1)); }); }), ({ const Value t177531[] = {i1_75028}; call(z1_75022, undefined, t177531, uint32_t(1)); })}; call(PY_74988, undefined, t177528, uint32_t(2)); })}; invoke(t177524, NM(276), SITE(112400), t177525, uint32_t(2)); }); });
(void)({ const Value t177532 = c2_74980; ({ const Value t177533[] = {({ const Value t177534[] = {a2_75029, ({ const Value t177535[] = {i0_75027}; call(z1_75022, undefined, t177535, uint32_t(1)); })}; call(PX_74987, undefined, t177534, uint32_t(2)); }), ({ const Value t177536[] = {({ const Value t177537 = world_74989; ({ const Value t177538[] = {a2_75029}; invoke(t177537, NM(42), SITE(112401), t177538, uint32_t(1)); }); }), ({ const Value t177539[] = {i0_75027}; call(z1_75022, undefined, t177539, uint32_t(1)); })}; call(PY_74988, undefined, t177536, uint32_t(2)); })}; invoke(t177532, NM(276), SITE(112402), t177533, uint32_t(2)); }); });
}
} }
if (on14_75024) {
(void)({ const Value t177540 = c2_74980; invoke(t177540, NM(204), SITE(112403), nullptr, uint32_t(0)); });
}
return undefined;
}
// stones 77685
Value w12192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75521 = c[0]; Value A3_75522 = c[1]; 
const Value t178309 = K2_75521; needObject(t178309); Value c2_75523 = get(t178309, NM(186), SITE(113081)); Value box11_75524 = get(t178309, NM(488), SITE(113082)); Value css12_75525 = get(t178309, NM(479), SITE(113083)); Value mixc18_75526 = get(t178309, NM(480), SITE(113084)); Value L5_75527 = get(t178309, NM(207), SITE(113085)); Value here3_75528 = get(t178309, NM(504), SITE(113086)); Value f3_75529 = get(t178309, NM(116), SITE(113087)); Value dz_75530 = get(t178309, NM(517), SITE(113088)); Value WHITE36_75531 = get(t178309, NM(1234), SITE(113089)); Value PX_75532 = get(t178309, NM(523), SITE(113090)); Value PY_75533 = get(t178309, NM(524), SITE(113091)); Value world_75534 = get(t178309, NM(515), SITE(113092)); Value time_75535 = get(t178309, NM(507), SITE(113093)); Value h4_75536 = get(here3_75528, NM(1376), SITE(113094)); Value own9_75537 = ({ const Value t178310 = get(get(K2_75521, NM(268), SITE(113095)), NM(296), SITE(113096)); truthy(t178310) ? t178310 : Value(0.0); }); Value speed_75538 = ({ Value t178313 = ({ const Value t178311 = self; ({ const Value t178312[] = {own9_75537}; invoke(t178311, NM(446), SITE(113097), t178312, uint32_t(1)); }); }); add(t178313, get(here3_75528, NM(505), SITE(113098))); }); double climb_75539 = (num(own9_75537) * num(({ const Value t178314 = get(here3_75528, NM(648), SITE(113099)); truthy(t178314) ? t178314 : Value(0.0); }))); Value sky3_75540 = ({ const Value t178315 = self; ({ const Value t178316[] = {K2_75521}; invoke(t178315, NM(3251), SITE(113100), t178316, uint32_t(1)); }); }); double big4_75541 = ({ double t178318 = std::sqrt((({ Value t178317 = get(box11_75524, NM(4), SITE(113101)); (num(t178317) * num(get(box11_75524, NM(140), SITE(113102)))); }) / 100000.0)); (t178318 * num(get(self, NM(819), SITE(113103)))); }); double fall3_75542 = 14.0; double fast_75543 = (fall3_75542 / 8.5); Value expo_75544 = ({ const Value t178319[] = {Value((1.15 * num(({ const Value t178320 = get(self, NM(1173), SITE(113104)); truthy(t178320) ? t178320 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp4_264, undefined, t178319, uint32_t(3)); }); Value ice_75545 = ({ const Value t178321[] = {get(L5_75527, NM(49), SITE(113105)), WHITE36_75531, Value(0.75)}; call(mixc18_75526, undefined, t178321, uint32_t(3)); });
(void)({ const Value t178322 = TX(225); set(c2_75523, NM(325), t178322, SITE(113106)); t178322; });
for (Walk t178323(listed({listed({Value(((120.0 * num(h4_75536)) * big4_75541)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_75536)) * big4_75541)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t178323.next();) { const Value t178324 = listOf(t178323.now()); Value n3_75549 = element(t178324, 0.0); Value z0_75550 = element(t178324, 1.0); Value z1_75551 = element(t178324, 2.0); Value w_75552 = element(t178324, 3.0); Value al_75553 = element(t178324, 4.0);
{
(void)({ const Value t178325 = c2_75523; invoke(t178325, NM(119), SITE(113107), nullptr, uint32_t(0)); });
double N8_75554 = Jround((num(n3_75549) * num(({ const Value t178326 = sky3_75540; ({ const Value t178327[] = {Value((num(add(z0_75550, z1_75551)) / 2.0))}; invoke(t178326, NM(147), SITE(113108), t178327, uint32_t(1)); }); }))));
{ double i_75555 = 0.0;
for (; (i_75555 < N8_75554); (i_75555 = (i_75555 + 1.0))) {
{
double k_75556 = (0.75 + (0.5 * num(({ const Value t178329[] = {Value(63.0), Value(i_75555), z0_75550}; call(G.hash_268, undefined, t178329, uint32_t(3)); })))); Value p_75557 = ({ const Value t178330 = sky3_75540; ({ const Value t178331[] = {add(z0_75550, Value(({ double t178333 = (num(z1_75551) - num(z0_75550)); (t178333 * num(({ const Value t178332[] = {Value(61.0), Value(i_75555), z0_75550}; call(G.hash_268, undefined, t178332, uint32_t(3)); }))); }))), ({ const Value t178334[] = {Value(62.0), Value(i_75555), z0_75550}; call(G.hash_268, undefined, t178334, uint32_t(3)); }), add(add(Value((i_75555 * 200.0)), z0_75550), Value(13.0)), Value((fast_75543 * k_75556)), Value(0.0), Value(0.0)}; invoke(t178330, NM(81), SITE(113109), t178331, uint32_t(6)); }); });
if (!truthy(p_75557)) {
continue;
}
double dx_75558 = ({ double t178335 = (num(speed_75538) * num(expo_75544)); (t178335 * num(get(p_75557, NM(302), SITE(113110)))); }); double dy_75559 = ({ double t178336 = (((fall3_75542 * k_75556) + climb_75539) * num(expo_75544)); (t178336 * num(get(p_75557, NM(302), SITE(113111)))); }); Value l_75560 = ({ const Value t178337[] = {Value(dx_75558), Value(dy_75559), Value(34.0)}; call(G.cut2_2410, undefined, t178337, uint32_t(3)); });
(void)({ const Value t178338 = c2_75523; ({ const Value t178339[] = {get(p_75557, NM(7), SITE(113112)), get(p_75557, NM(8), SITE(113113))}; invoke(t178338, NM(326), SITE(113114), t178339, uint32_t(2)); }); });
(void)({ const Value t178340 = c2_75523; ({ const Value t178341[] = {({ Value t178342 = get(p_75557, NM(7), SITE(113115)); add(t178342, Value((dx_75558 * num(l_75560)))); }), Value(({ Value t178343 = get(p_75557, NM(8), SITE(113116)); (num(t178343) - (dy_75559 * num(l_75560))); }))}; invoke(t178340, NM(276), SITE(113117), t178341, uint32_t(2)); }); });
}
} }
(void)({ const Value t178345 = ({ const Value t178344[] = {ice_75545, Value((num(al_75553) * (0.5 + (0.5 * num(get(L5_75527, NM(502), SITE(113118)))))))}; call(css12_75525, undefined, t178344, uint32_t(2)); }); set(c2_75523, NM(289), t178345, SITE(113119)); t178345; });
(void)({ const Value t178346 = w_75552; set(c2_75523, NM(290), t178346, SITE(113120)); t178346; });
(void)({ const Value t178347 = c2_75523; invoke(t178347, NM(291), SITE(113121), nullptr, uint32_t(0)); });
}
}
double P15_75546 = (((num(get(box11_75524, NM(4), SITE(113122))) * 62.0) / num(f3_75529)) + 6.0);
(void)({ const Value t178348 = c2_75523; invoke(t178348, NM(119), SITE(113123), nullptr, uint32_t(0)); });
{ double i_75564 = 0.0; double n3_75565 = Jround(({ double t178351 = ((90.0 * num(h4_75536)) * big4_75541); (t178351 * Jmax(1.0, (P15_75546 / ({ Value t178350 = get(K2_75521, NM(614), SITE(113124)); (num(t178350) - num(get(K2_75521, NM(613), SITE(113125)))); })))); }));
for (; (i_75564 < n3_75565); (i_75564 = (i_75564 + 1.0))) {
{
double top3_75566 = (0.06 + (0.42 * Jpow(num(({ const Value t178352[] = {Value(64.0), Value(i_75564)}; call(G.hash_268, undefined, t178352, uint32_t(2)); })), 2.0))); double T6_75567 = (2.0 * std::sqrt(((2.0 * top3_75566) / 9.81))); Value u_75568 = ({ double t178354 = (num(time_75535) / (T6_75567 + 0.25)); add(Value(t178354), ({ const Value t178353[] = {Value(65.0), Value(i_75564)}; call(G.hash_268, undefined, t178353, uint32_t(2)); })); }); double j_75569 = std::floor(num(u_75568)); double t_75570 = ((num(u_75568) - j_75569) * (T6_75567 + 0.25));
if ((t_75570 > T6_75567)) {
continue;
}
double z_75571 = (23.0 + (16.0 * num(({ const Value t178355[] = {Value(66.0), Value(i_75564), Value(j_75569)}; call(G.hash_268, undefined, t178355, uint32_t(3)); })))); Value X_75572 = ({ Value t178361 = ({ Value t178358 = get(K2_75521, NM(613), SITE(113126)); add(t178358, Value(Jmod((Jmod(({ double t178357 = (num(({ const Value t178356[] = {Value(67.0), Value(i_75564), Value(j_75569)}; call(G.hash_268, undefined, t178356, uint32_t(3)); })) * P15_75546); (t178357 - num(get(K2_75521, NM(613), SITE(113127)))); }), P15_75546) + P15_75546), P15_75546))); }); add(t178361, Value((({ double t178360 = (num(({ const Value t178359[] = {Value(68.0), Value(i_75564), Value(j_75569)}; call(G.hash_268, undefined, t178359, uint32_t(3)); })) - 0.5); (t178360 + (num(get(here3_75528, NM(505), SITE(113128))) * 0.04)); }) * t_75570))); }); double m3_75573 = (num(f3_75529) / num(add(Value(z_75571), dz_75530)));
(void)({ Value t178366 = ({ const Value t178362[] = {X_75572, Value(z_75571)}; call(PX_75532, undefined, t178362, uint32_t(2)); }); f12193(t178366, ({ const Value t178363[] = {Value((num(add(({ const Value t178364 = world_75534; ({ const Value t178365[] = {X_75572}; invoke(t178364, NM(42), SITE(113129), t178365, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top3_75566)) * t_75570)))) - ((4.905 * t_75570) * t_75570))), Value(z_75571)}; call(PY_75533, undefined, t178363, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_75573)), c2_75523); });
}
} }
Value B14_75548 = ({ Value t178367 = G.ART2_708; element(t178367, get(get(K2_75521, NM(268), SITE(113130)), NM(83), SITE(113131))); });
if (truthy(({ const Value t178368 = B14_75548; !truthy(t178368) ? t178368 : Value(less(lengthOf(B14_75548, SITE(113132)), Value(2.9), 1)); }))) {
{ double i_75574 = 0.0; double n3_75575 = Jround((16.0 * num(h4_75536)));
for (; (i_75574 < n3_75575); (i_75574 = (i_75574 + 1.0))) {
{
double top3_75576 = (0.1 + (0.5 * num(({ const Value t178370[] = {Value(71.0), Value(i_75574)}; call(G.hash_268, undefined, t178370, uint32_t(2)); })))); double vy_75577 = std::sqrt(((2.0 * 9.81) * top3_75576)); double T6_75578 = (0.42 + (0.2 * num(({ const Value t178371[] = {Value(72.0), Value(i_75574)}; call(G.hash_268, undefined, t178371, uint32_t(2)); })))); Value u_75579 = ({ double t178373 = (num(time_75535) / T6_75578); add(Value(t178373), ({ const Value t178372[] = {Value(73.0), Value(i_75574)}; call(G.hash_268, undefined, t178372, uint32_t(2)); })); }); double j_75580 = std::floor(num(u_75579)); double t_75581 = ((num(u_75579) - j_75580) * T6_75578); double q2_75582 = (num(({ const Value t178374[] = {Value(74.0), Value(i_75574), Value(j_75580)}; call(G.hash_268, undefined, t178374, uint32_t(3)); })) - 0.5); double y_75583 = ({ Value t178376 = get(B14_75548, NM(42), SITE(113133)); (num(t178376) * num(((q2_75582 > 0.2) ? ({ const Value t178375[] = {Value(0.7), Value(0.56), Value(((q2_75582 - 0.2) / 0.3))}; call(G.mix3_265, undefined, t178375, uint32_t(3)); }) : Value(((q2_75582 > 0.08) ? 0.84 : ((q2_75582 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t178383 = ({ Value t178381 = get(A3_75522, NM(1292), SITE(113134)); add(t178381, Value(({ double t178380 = ({ double t178379 = ({ double t178378 = (q2_75582 * num(get(A3_75522, NM(85), SITE(113135)))); (t178378 + (((num(({ const Value t178377[] = {Value(75.0), Value(i_75574), Value(j_75580)}; call(G.hash_268, undefined, t178377, uint32_t(3)); })) - 0.5) * 1.6) * t_75581)); }); (t178379 - (((num(speed_75538) * 0.35) * t_75581) * t_75581)); }); (t178380 * num(get(A3_75522, NM(1072), SITE(113136)))); }))); }); double t178384 = ({ Value t178382 = get(A3_75522, NM(1627), SITE(113137)); (num(t178382) - (Jmax(0.0, ((y_75583 + (vy_75577 * t_75581)) - ((4.905 * t_75581) * t_75581))) * num(get(A3_75522, NM(1072), SITE(113138))))); }); f12193(t178383, Value(t178384), Jmax(0.6, (0.015 * num(get(A3_75522, NM(1072), SITE(113139))))), c2_75523); });
}
} }
}
(void)({ const Value t178386 = ({ const Value t178385[] = {ice_75545, Value((0.9 * (0.45 + (0.55 * num(get(L5_75527, NM(502), SITE(113140)))))))}; call(css12_75525, undefined, t178385, uint32_t(2)); }); set(c2_75523, NM(27), t178386, SITE(113141)); t178386; });
(void)({ const Value t178387 = c2_75523; invoke(t178387, NM(204), SITE(113142), nullptr, uint32_t(0)); });
(void)({ const Value t178388 = c2_75523; invoke(t178388, NM(119), SITE(113143), nullptr, uint32_t(0)); });
for (Walk t178389(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t178389.next();) { Value z_75584 = t178389.now();
{
double m3_75585 = (num(f3_75529) / num(add(z_75584, dz_75530))); double G23_75586 = 0.42;
if (less(get(K2_75521, NM(618), SITE(113144)), Value(14.0), 1)) {
break;
}
{ double i_75587 = std::floor((num(get(K2_75521, NM(613), SITE(113145))) / G23_75586));
for (; ({ double t178391 = i_75587; (t178391 <= (num(get(K2_75521, NM(614), SITE(113146))) / G23_75586)); }); (i_75587 = (i_75587 + 1.0))) {
{
Value q2_75588 = ({ const Value t178392[] = {get(world_75534, NM(516), SITE(113147)), Value(double(i32((2150.0 + (num(z_75584) * 10.0))) | i32(0.0))), Value(i_75587)}; call(G.hash_268, undefined, t178392, uint32_t(3)); });
if (less(q2_75588, Value((0.75 * num(h4_75536))), 1)) {
continue;
}
double X_75589 = ({ double t178393 = (i_75587 * G23_75586); (t178393 + ((G23_75586 * num(q2_75588)) * 1.3)); }); double r4_75590 = Jmax(0.45, (0.012 * m3_75585));
(void)({ const Value t178394 = c2_75523; ({ const Value t178395[] = {Value((num(({ const Value t178396[] = {Value(X_75589), z_75584}; call(PX_75532, undefined, t178396, uint32_t(2)); })) - r4_75590)), Value((num(({ const Value t178397[] = {({ const Value t178398 = world_75534; ({ const Value t178399[] = {Value(X_75589)}; invoke(t178398, NM(42), SITE(113148), t178399, uint32_t(1)); }); }), add(z_75584, Value((0.8 * (num(({ const Value t178400[] = {get(world_75534, NM(516), SITE(113149)), Value(2151.0), Value(i_75587), z_75584}; call(G.hash_268, undefined, t178400, uint32_t(4)); })) - 0.5))))}; call(PY_75533, undefined, t178397, uint32_t(2)); })) - r4_75590)), Value((2.0 * r4_75590)), Value((1.6 * r4_75590))}; invoke(t178394, NM(120), SITE(113150), t178395, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t178402 = ({ const Value t178401[] = {ice_75545, Value((0.55 * (0.45 + (0.55 * num(get(L5_75527, NM(502), SITE(113151)))))))}; call(css12_75525, undefined, t178401, uint32_t(2)); }); set(c2_75523, NM(27), t178402, SITE(113152)); t178402; });
(void)({ const Value t178403 = c2_75523; invoke(t178403, NM(204), SITE(113153), nullptr, uint32_t(0)); });
(void)({ const Value t178404 = TX(241); set(c2_75523, NM(325), t178404, SITE(113154)); t178404; });
return undefined;
}
// caliper 78048
Value w12226(const Call& c) { (void)c;     Value p_75821 = c[0]; Value x_75822 = c[1]; Value y_75823 = c[2]; Value t178734 = c[3]; if (t178734.undef()) t178734 = Value(0.5); Value rot_75824 = t178734; Value t178735 = c[4]; if (t178735.undef()) t178735 = TX(461); Value col_75825 = t178735; 
return ({ const Value t178736 = p_75821; ({ const Value t178737[] = {x_75822, y_75823, Value(function(w12227, "", 1, {col_75825}, 2)), rot_75824}; invoke(t178736, NM(638), SITE(113397), t178737, uint32_t(4)); }); });
}
// silencer 78255
Value w12242(const Call& c) { Globals& G = *now_; (void)c;     Value p_75870 = c[0]; Value t178915 = c[1]; if (t178915.undef()) t178915 = Value(object()); Value s2_75871 = t178915; 
Value C7_75872 = (truthy(get(s2_75871, NM(1398), SITE(113495))) ? TX(1866) : TX(4132));
(void)({ const Value t178916 = p_75870; ({ const Value t178917[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_75871, NM(1398), SITE(113496))) ? TX(4613) : G.RUST_2429), Value(0.05)}; invoke(t178916, NM(496), SITE(113497), t178917, uint32_t(3)); }); });
(void)({ const Value t178918 = p_75870; ({ const Value t178919[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t178920 = p_75870; ({ const Value t178921[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(12104)}), listed({Value(0.6), C7_75872}), listed({Value(1.0), (truthy(get(s2_75871, NM(1398), SITE(113498))) ? TX(12105) : TX(12106))})}; invoke(t178920, NM(127), SITE(113499), t178921, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t178918, NM(61), SITE(113500), t178919, uint32_t(7)); }); });
(void)({ const Value t178922 = p_75870; ({ const Value t178923[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C7_75872, Value(0.055)}; invoke(t178922, NM(496), SITE(113501), t178923, uint32_t(3)); }); });
if (!truthy(get(s2_75871, NM(1398), SITE(113502)))) {
{
(void)({ const Value t178924 = p_75870; ({ const Value t178925[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(12107), Value(0.0)}; invoke(t178924, NM(171), SITE(113503), t178925, uint32_t(5)); }); });
(void)({ const Value t178926 = p_75870; ({ const Value t178927[] = {Value(0.12), Value(0.06), Value(0.016), TX(12107), Value(0.0)}; invoke(t178926, NM(171), SITE(113504), t178927, uint32_t(5)); }); });
}
}
return undefined;
}
// mesh2 79045
Value w12354(const Call& c) { Globals& G = *now_; (void)c;     Value p_76214 = c[0]; Value x_76215 = c[1]; Value push_76216 = c[2]; Value near14_76217 = c[3]; 
double y12_76218 = 2.0;
for (Walk t179903((truthy(near14_76217) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t179903.next();) { Value q2_76221 = t179903.now();
{
Value l_76222 = Value(array());
{ double y_76223 = 0.0;
for (; (y_76223 <= (y12_76218 + 0.01)); (void)(y_76223 = (y_76223 + 0.1))) {
(void)({ const Value t179905 = l_76222; ({ const Value t179906[] = {listed({({ Value t179907 = f12355(y_76223, x_76215, push_76216, y12_76218, near14_76217); add(t179907, Value((num(q2_76221) * (1.0 - (0.25 * num(push_76216)))))); }), Value(y_76223)})}; invoke(t179905, NM(2), SITE(114043), t179906, uint32_t(1)); }); });
} }
(void)({ const Value t179908 = p_76214; ({ const Value t179909[] = {l_76222, TX(12324), Value(0.04)}; invoke(t179908, NM(117), SITE(114044), t179909, uint32_t(3)); }); });
(void)({ const Value t179910 = p_76214; ({ const Value t179911[] = {l_76222, TX(1924), Value(0.026)}; invoke(t179910, NM(117), SITE(114045), t179911, uint32_t(3)); }); });
}
}
{ double y_76224 = 0.12;
for (; (y_76224 < y12_76218); (void)(y_76224 = (y_76224 + 0.22))) {
(void)({ const Value t179913 = p_76214; ({ const Value t179914[] = {listed({listed({f12355(y_76224, x_76215, push_76216, y12_76218, near14_76217), Value(y_76224)}), listed({({ Value t179916 = f12355(y_76224, x_76215, push_76216, y12_76218, near14_76217); add(t179916, Value(({ double t179915 = (truthy(near14_76217) ? 0.52 : 0.4); (t179915 * (1.0 - (0.25 * num(push_76216)))); }))); }), Value((y_76224 + 0.02))})}), TX(1925), Value(0.02)}; invoke(t179913, NM(117), SITE(114046), t179914, uint32_t(3)); }); });
} }
if (truthy(near14_76217)) {
{
(void)({ const Value t179917 = p_76214; ({ const Value t179918[] = {add(x_76215, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(1939), G.INK5_2492, Value(0.02)}; invoke(t179917, NM(61), SITE(114047), t179918, uint32_t(7)); }); });
{ double y_76225 = 0.2;
for (; (y_76225 < 2.1); (void)(y_76225 = (y_76225 + 0.4))) {
(void)({ const Value t179920 = p_76214; ({ const Value t179921[] = {add(x_76215, Value(0.56)), Value(y_76225), Value(0.1), Value(0.16), TX(1915), Value(0.0)}; invoke(t179920, NM(61), SITE(114048), t179921, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// dustOf 79661
Value w12392(const Call& c) { Globals& G = *now_; (void)c;     Value w_76339 = c[0]; 
Value d_76340 = ({ const Value t180069 = G.all_2547; ({ const Value t180070[] = {w_76339}; invoke(t180069, NM(75), SITE(114086), t180070, uint32_t(1)); }); });
if (!truthy(d_76340)) {
(void)({ const Value t180071 = G.all_2547; ({ const Value t180072[] = {w_76339, (d_76340 = construct(G.Dust_2554, nullptr, uint32_t(0)))}; invoke(t180071, NM(76), SITE(114087), t180072, uint32_t(2)); }); });
}
return d_76340;
}
// spans 81651
Value w12494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_76957 = c[0]; 
if ((({ Value t181337 = get(self, NM(1857), SITE(114912)); equal(t181337, ({ 0.0; undefined; })); }) || (std::fabs((num(s2_76957) - num(get(self, NM(1857), SITE(114913))))) > 1000.0))) {
{
(void)({ const Value t181338 = s2_76957; set(self, NM(1857), t181338, SITE(114914)); t181338; });
(void)({ const Value t181341 = ({ const Value t181339 = get(self, NM(4), SITE(114915)); ({ const Value t181340[] = {Value((num(s2_76957) - 6200.0)), add(s2_76957, Value(6200.0)), TX(592)}; invoke(t181339, NM(100), SITE(114916), t181340, uint32_t(3)); }); }); set(self, NM(1503), t181341, SITE(114917)); t181341; });
}
}
return undefined;
}
// afloat2 87138
Value w12565(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77372 = c[0]; Value i_77373 = c[1]; Value T6_77374 = c[2]; Value v_77375 = c[3]; Value way4_77376 = c[4]; Value t182161 = c[5]; if (t182161.undef()) t182161 = get(i_77373, NM(522), SITE(115440)); Value z_77377 = t182161; 
Value R6_77378 = ({ const Value t182162[] = {K2_77372}; call(G.river3_2715, undefined, t182162, uint32_t(1)); });
if (!truthy(R6_77378)) {
return null;
}
double dir_77379 = (less(({ const Value t182163 = T6_77374; ({ const Value t182164[] = {Value(2.0)}; invoke(t182163, NM(61), SITE(115441), t182164, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_77380 = ({ Value t182168 = get(i_77373, NM(103), SITE(115442)); add(t182168, (truthy(v_77375) ? ({ const Value t182165[] = {K2_77372, way4_77376, v_77375, ({ const Value t182166 = T6_77374; ({ const Value t182167[] = {Value(3.0)}; invoke(t182166, NM(61), SITE(115443), t182167, uint32_t(1)); }); }), Value(dir_77379)}; call(G.run3_1037, undefined, t182165, uint32_t(5)); }) : Value(0.0))); }); Value deep4_77381 = ({ const Value t182169[] = {Value(({ Value t182172 = get(R6_77378, NM(677), SITE(115444)); (num(t182172) - num(({ const Value t182170 = get(K2_77372, NM(104), SITE(115445)); ({ const Value t182171[] = {x_77380, z_77377}; invoke(t182170, NM(81), SITE(115446), t182171, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_267, undefined, t182169, uint32_t(3)); }); double m3_77382 = ({ Value t182173 = get(K2_77372, NM(116), SITE(115447)); (num(t182173) / num(add(z_77377, get(K2_77372, NM(517), SITE(115448))))); }); Value X_77383 = ({ const Value t182174 = K2_77372; ({ const Value t182175[] = {x_77380, z_77377}; invoke(t182174, NM(523), SITE(115449), t182175, uint32_t(2)); }); });
if (less(deep4_77381, Value(0.03), 0)) {
return null;
}
(void)({ const Value t182176 = get(K2_77372, NM(186), SITE(115450)); const Value t182178 = get(t182176, NM(30), SITE(115451)); const double t182179 = (num(t182178) * num(deep4_77381)); set(t182176, NM(30), Value(t182179), SITE(115452)); t182179; });
return made(SHAPE(1888), {Value(dir_77379), X_77383, Value(m3_77382), ({ Obj* t182180 = object(4); copyInto(t182180, T6_77374); t182180->put(NM(481), X_77383); t182180->put(NM(8), ({ const Value t182181 = K2_77372; ({ const Value t182182[] = {get(R6_77378, NM(677), SITE(115453)), z_77377}; invoke(t182181, NM(524), SITE(115454), t182182, uint32_t(2)); }); })); t182180->put(NM(302), Value(m3_77382)); Value{t182180}; })});
}
// bathing 89174
Value w12783(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78565 = c[0]; Value q2_78566 = c[1]; Value T6_78567 = c[2]; 
if ((!less(get(get(K2_78565, NM(504), SITE(117196)), NM(608), SITE(117197)), Value(20.0), 1) || !truthy(({ const Value t185011[] = {K2_78565}; call(G.out4_2811, undefined, t185011, uint32_t(1)); })))) {
return undefined;
}
Value P15_78568 = f419(K2_78565, T6_78567, undefined);
(void)({ const Value t185012 = P15_78568; ({ const Value t185013[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t185012, NM(488), SITE(117198), t185013, uint32_t(5)); }); });
{ double e_78569 = 0.0;
for (; (e_78569 < 4.0); (e_78569 = (e_78569 + 1.0))) {
{
(void)({ const Value t185015 = P15_78568; ({ const Value t185016[] = {Value(((-4.6) + (e_78569 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t185017 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t185017, e_78569); }), Value(false)}; invoke(t185015, NM(488), SITE(117199), t185016, uint32_t(6)); }); });
if (less(({ const Value t185018 = T6_78567; ({ const Value t185019[] = {Value(e_78569)}; invoke(t185018, NM(61), SITE(117200), t185019, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_78570 = (truthy(double(i32(e_78569) & i32(1.0))) ? 1.0 : (-1.0)); double a2_78571 = ((-3.6) + (e_78569 * 2.2)); Value col_78572 = ({ Value t185020 = listed({TX(11737), TX(12462), TX(12463), TX(12464)}); element(t185020, e_78569); });
(void)({ const Value t185021 = K2_78565; ({ const Value t185022[] = {add(get(q2_78566, NM(103), SITE(117201)), Value(a2_78571)), get(q2_78566, NM(522), SITE(117202)), ({ Obj* t185023 = object(6); copyInto(t185023, ({ const Value t185024 = K2_78565; ({ const Value t185025[] = {({ Value t185026 = get(q2_78566, NM(532), SITE(117203)); add(t185026, Value(e_78569)); })}; invoke(t185024, NM(578), SITE(117204), t185025, uint32_t(1)); }); })); t185023->put(NM(361), TX(1323)); t185023->put(NM(588), (truthy(Jmod(e_78569, 3.0)) ? col_78572 : TX(374))); t185023->put(NM(258), TX(374)); t185023->put(NM(284), TX(374)); t185023->put(NM(370), Value(d_78570)); Value{t185023}; })}; invoke(t185021, NM(579), SITE(117205), t185022, uint32_t(3)); }); });
if ((Jmod(e_78569, 3.0) == 0.0)) {
(void)({ const Value t185027 = P15_78568; ({ const Value t185028[] = {Value(Jmin((a2_78571 - (d_78570 * 0.11)), (a2_78571 + (d_78570 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t185029 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t185029, e_78569); }), Value(false)}; invoke(t185027, NM(488), SITE(117206), t185028, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t185030[] = {P15_78568, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_2815, undefined, t185030, uint32_t(5)); });
return undefined;
}
// milkbench 89303
Value w12796(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78639 = c[0]; Value q2_78640 = c[1]; Value T6_78641 = c[2]; 
Value P15_78642 = f419(K2_78639, T6_78641, undefined);
(void)({ const Value t185191 = P15_78642; ({ const Value t185192[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t185191, NM(488), SITE(117308), t185192, uint32_t(5)); }); });
(void)({ const Value t185193 = P15_78642; ({ const Value t185194[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P15_78642, NM(190), SITE(117309)), Value(1.2)}; invoke(t185193, NM(210), SITE(117310), t185194, uint32_t(3)); }); });
{ double e_78643 = 0.0;
for (; (e_78643 < 3.0); (e_78643 = (e_78643 + 1.0))) {
{
(void)({ const Value t185196 = P15_78642; ({ const Value t185197[] = {Value(((-1.4) + (e_78643 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t185196, NM(496), SITE(117311), t185197, uint32_t(5)); }); });
(void)({ const Value t185198 = P15_78642; ({ const Value t185199[] = {Value(((-1.27) + (e_78643 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t185198, NM(488), SITE(117312), t185199, uint32_t(5)); }); });
}
} }
(void)({ const Value t185200 = P15_78642; ({ const Value t185201[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t185200, NM(488), SITE(117313), t185201, uint32_t(5)); }); });
(void)({ const Value t185202[] = {P15_78642, TX(12475), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_2820, undefined, t185202, uint32_t(7)); });
return undefined;
}
// pen4 89949
Value w12856(const Call& c) { (void)c;     Value K2_78864 = c[0]; Value x_78865 = c[1]; Value y_78866 = c[2]; Value m3_78867 = c[3]; Value ink2_78868 = c[4]; Value t185732 = c[5]; if (t185732.undef()) t185732 = Value(1.0); Value dir_78869 = t185732; 
const Value t185733 = K2_78864; needObject(t185733); Value c2_78870 = get(t185733, NM(186), SITE(117637)); Value X_78871 = Value(function(w12857, "X", 1, {x_78865, m3_78867, dir_78869}, 2)); Value Y_78872 = Value(function(w12858, "Y", 1, {y_78866, m3_78867}, 2));
return made(SHAPE(1924), {X_78871, Y_78872, m3_78867, ink2_78868, dir_78869, Value(function(w12859, "area", 2, {c2_78870, X_78871, Y_78872, ink2_78868, x_78865, m3_78867, dir_78869, y_78866}, 0)), Value(function(w12860, "lines", 3, {c2_78870, X_78871, Y_78872, ink2_78868, x_78865, m3_78867, dir_78869, y_78866}, 0)), Value(function(w12861, "box", 6, {}, 0)), Value(function(w12862, "disc", 5, {c2_78870, X_78871, Y_78872, m3_78867, ink2_78868, x_78865, dir_78869, y_78866}, 0)), Value(function(w12863, "text", 5, {m3_78867, K2_78864, c2_78870, X_78871, Y_78872, x_78865, dir_78869, y_78866}, 0))});
}
// function 90038
Value w12870(const Call& c) { (void)c;   const Value f3_78939 = c.fn->held_()[0];  Value __78940 = c[0]; Value i_78941 = c[1]; 
return ({ const Value t185869[] = {add(i_78941, Value(1.0))}; call(f3_78939, undefined, t185869, uint32_t(1)); });
}
// rig 90193
Value w12901(const Call& c) { Globals& G = *now_; (void)c;     Value name_79082 = c[0]; Value high4_79083 = c[1]; Value box11_79084 = c[2]; Value ribs3_79085 = c[3]; 
(void)({ Value t186042 = G.RIG_2873; ({ const Value t186041 = listed({({ const Value t186039[] = {box11_79084}; call(G.P24_2843, undefined, t186039, uint32_t(1)); }), ({ const Value t186040[] = {ribs3_79085}; call(G.P24_2843, undefined, t186040, uint32_t(1)); })}); put(t186042, name_79082, t186041); t186041; }); });
(void)({ Value t186047 = made(SHAPE(1925), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(12497), TX(12498), TX(12499), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_2870, TX(12500)}); f2775(name_79082, t186047, made(SHAPE(1926), {Value(3.4), Value((-12.3)), high4_79083, ({ const Value t186043[] = {({ const Value t186044[] = {box11_79084, Value((-3.0))}; call(G.slide2_2835, undefined, t186044, uint32_t(2)); })}; call(G.P24_2843, undefined, t186043, uint32_t(1)); }), ({ const Value t186045[] = {({ const Value t186046[] = {ribs3_79085, Value((-3.0))}; call(G.slide2_2835, undefined, t186046, uint32_t(2)); })}; call(G.P24_2843, undefined, t186045, uint32_t(1)); }), TX(12501), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// drivein 90975
Value w12932(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79322 = c[0]; Value i_79323 = c[1]; Value T6_79324 = c[2]; 
const Value t186913 = T6_79324; needObject(t186913); Value r4_79325 = get(t186913, NM(61), SITE(118263)); const Value t186914 = K2_79322; needObject(t186914); Value c2_79326 = get(t186914, NM(186), SITE(118264)); Value css12_79327 = get(t186914, NM(479), SITE(118265)); Value L5_79328 = get(t186914, NM(207), SITE(118266)); Value time_79329 = get(t186914, NM(507), SITE(118267)); Value P15_79330 = ({ const Value t186915[] = {K2_79322, get(T6_79324, NM(481), SITE(118268)), add(get(T6_79324, NM(8), SITE(118269)), Value(1.0)), get(T6_79324, NM(302), SITE(118270)), get(T6_79324, NM(49), SITE(118271))}; call(G.pen4_2847, undefined, t186915, uint32_t(5)); }); double W9_79331 = 24.0; double H7_79332 = 11.0; double b_79333 = 5.0; double on14_79334 = ({ Value t186917 = ({ const Value t186916[] = {get(L5_79328, NM(65), SITE(118272)), Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t186916, uint32_t(3)); }); (num(t186917) * (less(get(get(K2_79322, NM(504), SITE(118273)), NM(542), SITE(118274)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t186918 = 0.9; set(c2_79326, NM(290), Value(t186918), SITE(118275)); t186918; });
(void)({ const Value t186919 = P15_79330; ({ const Value t186920[] = {({ const Value t186923 = ({ const Value t186921 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t186922[] = {Value(function(w12933, "", 1, {Value(b_79333)}, 2))}; invoke(t186921, NM(16), SITE(118276), t186922, uint32_t(1)); }); }); ({ const Value t186924[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_79333)})}), listed({listed({Value(5.0), Value(b_79333)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t186923, NM(358), SITE(118277), t186924, uint32_t(1)); }); }), get(T6_79324, NM(49), SITE(118278)), Value(1.0)}; invoke(t186919, NM(210), SITE(118279), t186920, uint32_t(3)); }); });
(void)({ const Value t186925 = P15_79330; ({ const Value t186926[] = {Value(((-W9_79331) / 2.0)), Value(b_79333), Value(W9_79331), Value(H7_79332), (truthy(on14_79334) ? ({ const Value t186927[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css12_79327, undefined, t186927, uint32_t(1)); }) : ({ const Value t186928 = T6_79324; ({ const Value t186929[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t186928, NM(484), SITE(118280), t186929, uint32_t(1)); }); }))}; invoke(t186925, NM(488), SITE(118281), t186926, uint32_t(5)); }); });
if ((on14_79334 > 0.05)) {
{
(void)({ const Value t186930 = c2_79326; invoke(t186930, NM(35), SITE(118282), nullptr, uint32_t(0)); });
(void)({ const Value t186931 = c2_79326; invoke(t186931, NM(119), SITE(118283), nullptr, uint32_t(0)); });
(void)({ const Value t186932 = c2_79326; ({ const Value t186933[] = {add(({ const Value t186934 = P15_79330; ({ const Value t186935[] = {Value(((-W9_79331) / 2.0))}; invoke(t186934, NM(481), SITE(118284), t186935, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t186936 = P15_79330; ({ const Value t186937[] = {Value((b_79333 + H7_79332))}; invoke(t186936, NM(485), SITE(118285), t186937, uint32_t(1)); }); }), Value(1.0)), Value(((W9_79331 * num(get(T6_79324, NM(302), SITE(118286)))) - 2.0)), Value(((H7_79332 * num(get(T6_79324, NM(302), SITE(118287)))) - 2.0))}; invoke(t186932, NM(120), SITE(118288), t186933, uint32_t(4)); }); });
(void)({ const Value t186938 = c2_79326; invoke(t186938, NM(121), SITE(118289), nullptr, uint32_t(0)); });
Value n3_79336 = ({ double t186939 = std::floor((num(time_79329) / 7.0)); add(Value(t186939), get(i_79323, NM(516), SITE(118290))); }); double k_79337 = Jmod(num(n3_79336), 4.0); double u_79338 = Jmod((num(time_79329) / 7.0), 1.0); Value g_79339 = ({ const Value t186940 = c2_79326; ({ const Value t186941[] = {Value(0.0), ({ const Value t186942 = P15_79330; ({ const Value t186943[] = {Value((b_79333 + H7_79332))}; invoke(t186942, NM(485), SITE(118291), t186943, uint32_t(1)); }); }), Value(0.0), ({ const Value t186944 = P15_79330; ({ const Value t186945[] = {Value(b_79333)}; invoke(t186944, NM(485), SITE(118292), t186945, uint32_t(1)); }); })}; invoke(t186940, NM(301), SITE(118293), t186941, uint32_t(4)); }); }); Value col_79340 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_79337);
(void)({ const Value t186946 = g_79339; ({ const Value t186947[] = {Value(0.0), ({ const Value t186948[] = {element(col_79340, 0.0), Value(on14_79334)}; call(css12_79327, undefined, t186948, uint32_t(2)); })}; invoke(t186946, NM(45), SITE(118294), t186947, uint32_t(2)); }); });
(void)({ const Value t186949 = g_79339; ({ const Value t186950[] = {Value(1.0), ({ const Value t186951[] = {element(col_79340, 1.0), Value(on14_79334)}; call(css12_79327, undefined, t186951, uint32_t(2)); })}; invoke(t186949, NM(45), SITE(118295), t186950, uint32_t(2)); }); });
(void)({ const Value t186952 = g_79339; set(c2_79326, NM(27), t186952, SITE(118296)); t186952; });
(void)({ const Value t186953 = c2_79326; ({ const Value t186954[] = {({ const Value t186955 = P15_79330; ({ const Value t186956[] = {Value((-12.0))}; invoke(t186955, NM(481), SITE(118297), t186956, uint32_t(1)); }); }), ({ const Value t186957 = P15_79330; ({ const Value t186958[] = {Value((b_79333 + H7_79332))}; invoke(t186957, NM(485), SITE(118298), t186958, uint32_t(1)); }); }), Value((W9_79331 * num(get(T6_79324, NM(302), SITE(118299))))), Value((H7_79332 * num(get(T6_79324, NM(302), SITE(118300)))))}; invoke(t186953, NM(46), SITE(118301), t186954, uint32_t(4)); }); });
Value B14_79341 = ({ const Value t186959[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css12_79327, undefined, t186959, uint32_t(2)); });
if ((k_79337 == 0.0)) {
{
(void)({ const Value t186960 = P15_79330; ({ const Value t186961[] = {listed({listed({Value((-12.0)), Value(b_79333)}), listed({Value((-12.0)), Value((b_79333 + 3.0))}), listed({Value((-6.0)), Value((b_79333 + 5.5))}), listed({Value((-3.0)), Value((b_79333 + 3.0))}), listed({Value(2.0), Value((b_79333 + 6.4))}), listed({Value(6.0), Value((b_79333 + 3.0))}), listed({Value(12.0), Value((b_79333 + 4.4))}), listed({Value(12.0), Value(b_79333)})}), B14_79341, Value(false)}; invoke(t186960, NM(487), SITE(118302), t186961, uint32_t(3)); }); });
(void)({ const Value t186962 = P15_79330; ({ const Value t186963[] = {Value(4.0), Value((b_79333 + 8.0)), Value(1.2), ({ const Value t186964[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on14_79334)}; call(css12_79327, undefined, t186964, uint32_t(2)); })}; invoke(t186962, NM(349), SITE(118303), t186963, uint32_t(4)); }); });
}
} else {
if ((k_79337 == 1.0)) {
{
(void)({ const Value t186965 = P15_79330; ({ const Value t186966[] = {Value(((-3.4) + u_79338)), Value((b_79333 + 6.0)), Value(1.7), B14_79341}; invoke(t186965, NM(349), SITE(118304), t186966, uint32_t(4)); }); });
(void)({ const Value t186967 = P15_79330; ({ const Value t186968[] = {Value((2.6 - u_79338)), Value((b_79333 + 5.6)), Value(1.6), B14_79341}; invoke(t186967, NM(349), SITE(118305), t186968, uint32_t(4)); }); });
(void)({ const Value t186969 = P15_79330; ({ const Value t186970[] = {listed({listed({Value(((-6.0) + u_79338)), Value(b_79333)}), listed({Value(((-5.0) + u_79338)), Value((b_79333 + 4.4))}), listed({Value(((-1.6) + u_79338)), Value((b_79333 + 4.4))}), listed({Value(((-1.0) + u_79338)), Value(b_79333)})}), B14_79341, Value(false)}; invoke(t186969, NM(487), SITE(118306), t186970, uint32_t(3)); }); });
(void)({ const Value t186971 = P15_79330; ({ const Value t186972[] = {listed({listed({Value((0.6 - u_79338)), Value(b_79333)}), listed({Value((1.2 - u_79338)), Value((b_79333 + 4.0))}), listed({Value((4.4 - u_79338)), Value((b_79333 + 4.0))}), listed({Value((5.4 - u_79338)), Value(b_79333)})}), B14_79341, Value(false)}; invoke(t186971, NM(487), SITE(118307), t186972, uint32_t(3)); }); });
}
} else {
if ((k_79337 == 2.0)) {
{
(void)({ const Value t186973 = B14_79341; set(c2_79326, NM(27), t186973, SITE(118308)); t186973; });
(void)({ const Value t186974 = c2_79326; ({ const Value t186975[] = {({ const Value t186976 = P15_79330; ({ const Value t186977[] = {Value((-12.0))}; invoke(t186976, NM(481), SITE(118309), t186977, uint32_t(1)); }); }), ({ const Value t186978 = P15_79330; ({ const Value t186979[] = {Value((b_79333 + 2.0))}; invoke(t186978, NM(485), SITE(118310), t186979, uint32_t(1)); }); }), Value((W9_79331 * num(get(T6_79324, NM(302), SITE(118311))))), Value((2.0 * num(get(T6_79324, NM(302), SITE(118312)))))}; invoke(t186974, NM(46), SITE(118313), t186975, uint32_t(4)); }); });
(void)({ Value t186984 = ({ const Value t186980 = P15_79330; ({ const Value t186981[] = {Value(((-9.0) + (17.0 * u_79338)))}; invoke(t186980, NM(481), SITE(118314), t186981, uint32_t(1)); }); }); Value t186985 = ({ const Value t186982 = P15_79330; ({ const Value t186983[] = {Value((b_79333 + 1.8))}; invoke(t186982, NM(485), SITE(118315), t186983, uint32_t(1)); }); }); double t186986 = (2.2 * num(get(T6_79324, NM(302), SITE(118316)))); f1165(c2_79326, TX(1434), t186984, t186985, Value(t186986), made(SHAPE(1930), {Value(1.0), Value((num(time_79329) * 9.0)), B14_79341, B14_79341})); });
(void)({ const Value t186987 = P15_79330; ({ const Value t186988[] = {Value(((-8.9) + (17.0 * u_79338))), Value((b_79333 + 7.4)), Value(0.6), B14_79341}; invoke(t186987, NM(349), SITE(118317), t186988, uint32_t(4)); }); });
(void)({ const Value t186989 = P15_79330; ({ const Value t186990[] = {listed({listed({Value(((-9.5) + (17.0 * u_79338))), Value((b_79333 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_79338))), Value((b_79333 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_79338))), Value((b_79333 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_79338))), Value((b_79333 + 5.0))})}), B14_79341, Value(false)}; invoke(t186989, NM(487), SITE(118318), t186990, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t186991 = P15_79330; ({ const Value t186992[] = {listed({listed({Value(((-3.0) + (2.0 * u_79338))), Value((b_79333 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_79338))), Value((b_79333 + 8.4))}), listed({Value((1.0 + (2.0 * u_79338))), Value((b_79333 + 8.4))}), listed({Value((3.0 + (2.0 * u_79338))), Value((b_79333 + 7.0))}), listed({Value((1.0 + (2.0 * u_79338))), Value((b_79333 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_79338))), Value((b_79333 + 6.4))})}), B14_79341, Value(false)}; invoke(t186991, NM(487), SITE(118319), t186992, uint32_t(3)); }); });
(void)({ const Value t186993 = P15_79330; ({ const Value t186994[] = {listed({listed({Value(((-1.0) + (2.0 * u_79338))), Value((b_79333 + 6.4))}), listed({Value((1.0 + (2.0 * u_79338))), Value((b_79333 + 6.4))}), listed({Value((3.0 + (2.0 * u_79338))), Value(b_79333)}), listed({Value(((-3.0) + (2.0 * u_79338))), Value(b_79333)})}), ({ const Value t186995[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css12_79327, undefined, t186995, uint32_t(2)); }), Value(false)}; invoke(t186993, NM(487), SITE(118320), t186994, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t186996 = c2_79326; invoke(t186996, NM(40), SITE(118321), nullptr, uint32_t(0)); });
(void)({ const Value t186997[] = {K2_79322, get(T6_79324, NM(481), SITE(118322)), ({ const Value t186998 = P15_79330; ({ const Value t186999[] = {Value(b_79333)}; invoke(t186998, NM(485), SITE(118323), t186999, uint32_t(1)); }); }), Value((26.0 * num(get(T6_79324, NM(302), SITE(118324))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on14_79334) * (0.8 + (0.2 * num(({ const Value t187000[] = {Value(4.0), Value(1.0), Value((num(time_79329) * 5.0))}; call(G.noise_269, undefined, t187000, uint32_t(3)); }))))))}; call(G.glow2_2848, undefined, t186997, uint32_t(6)); });
}
}
if ((on14_79334 > 0.3)) {
{
{ double e_79342 = 0.0;
for (; (e_79342 < 7.0); (e_79342 = (e_79342 + 1.0))) {
if (less(({ const Value t187002[] = {Value((20.0 + e_79342))}; call(r4_79325, undefined, t187002, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_79343 = ({ double t187003 = (num(get(i_79323, NM(103), SITE(118325))) - 22.0); (t187003 + (e_79342 * 7.0)); });
(void)({ const Value t187004 = K2_79322; ({ const Value t187005[] = {made(SHAPE(1548), {({ Value t187007 = listed({TX(139), TX(1737), TX(186), TX(187), TX(11707)}); element(t187007, double(i32((num(({ const Value t187006[] = {Value((30.0 + e_79342))}; call(r4_79325, undefined, t187006, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_79343), Value(((e_79342 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t187009 = listed({TX(2160), TX(2157), TX(823), TX(12506)}); element(t187009, double(i32((num(({ const Value t187008[] = {Value((40.0 + e_79342))}; call(r4_79325, undefined, t187008, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_79323, NM(522), SITE(118326))) - 9.0)), Value(function(w12934, "", 1, {K2_79322, i_79323}, 2))}; invoke(t187004, NM(1604), SITE(118327), t187005, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t187010 = P15_79330; ({ const Value t187011[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t187012 = T6_79324; ({ const Value t187013[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t187012, NM(484), SITE(118328), t187013, uint32_t(1)); }); })}; invoke(t187010, NM(488), SITE(118329), t187011, uint32_t(5)); }); });
(void)({ const Value t187014 = P15_79330; ({ const Value t187015[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t187016 = T6_79324; ({ const Value t187017[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t187016, NM(484), SITE(118330), t187017, uint32_t(1)); }); })}; invoke(t187014, NM(488), SITE(118331), t187015, uint32_t(5)); }); });
(void)({ const Value t187018[] = {K2_79322, P15_79330, TX(12516), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_2844, NM(1116), SITE(118332)), ({ const Value t187019[] = {K2_79322, get(i_79323, NM(516), SITE(118333))}; call(G.flick2_2851, undefined, t187019, uint32_t(2)); })}; call(G.neonText_2850, undefined, t187018, uint32_t(8)); });
return undefined;
}
// col 91053
Value f12938(Value q3_79369, Value K2_79356, Value i_79357, Value L5_79361, Value g_79365) { 
return ({ const Value t187125 = K2_79356; ({ const Value t187126[] = {({ const Value t187127 = K2_79356; ({ const Value t187128[] = {({ const Value t187129 = K2_79356; ({ const Value t187130[] = {get(i_79357, NM(522), SITE(118401)), ({ const Value t187131 = K2_79356; ({ const Value t187132[] = {({ const Value t187133 = L5_79361; ({ const Value t187134[] = {q3_79369}; invoke(t187133, NM(193), SITE(118402), t187134, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_79365)))}; invoke(t187131, NM(480), SITE(118403), t187132, uint32_t(3)); }); })}; invoke(t187129, NM(372), SITE(118404), t187130, uint32_t(2)); }); }), get(L5_79361, NM(104), SITE(118405)), Value((0.3 * (1.0 - num(get(L5_79361, NM(502), SITE(118406))))))}; invoke(t187127, NM(480), SITE(118407), t187128, uint32_t(3)); }); })}; invoke(t187125, NM(479), SITE(118408), t187126, uint32_t(1)); }); });
}
// mat5 91763
Value f13020(Value q2_79804, Value K2_79792, Value T6_79795) { 
return ({ const Value t188440 = K2_79792; ({ const Value t188441[] = {({ const Value t188442 = T6_79795; ({ const Value t188443[] = {q2_79804}; invoke(t188442, NM(887), SITE(119328), t188443, uint32_t(1)); }); })}; invoke(t188440, NM(479), SITE(119329), t188441, uint32_t(1)); }); });
}
// floors 92247
Value w13067(const Call& c) { (void)c;     Value K2_79996 = c[0]; Value P15_79997 = c[1]; Value a2_79998 = c[2]; Value b_79999 = c[3]; Value w_80000 = c[4]; Value h4_80001 = c[5]; Value t188660 = c[6]; if (t188660.undef()) t188660 = Value(3.5); Value fl_80002 = t188660; 
if ((({ Value t188661 = get(P15_79997, NM(302), SITE(119374)); (num(t188661) * num(fl_80002)); }) < 1.6)) {
(void)(fl_80002 = Value((num(fl_80002) * 2.0)));
}
const Value t188662 = K2_79996; needObject(t188662); Value c2_80003 = get(t188662, NM(186), SITE(119375)); double q2_80004 = (1.15 * num(fl_80002)); double n3_80005 = Jmax(1.0, Jround(((num(w_80000) - 1.2) / q2_80004))); double d_80006 = ((num(w_80000) - 1.2) / n3_80005); bool far8_80007 = ((d_80006 * num(get(P15_79997, NM(302), SITE(119376)))) < 3.0);
(void)({ const Value t188665 = ({ const Value t188663 = K2_79996; ({ const Value t188664[] = {listed({Value(22.0), Value(30.0), Value(40.0)}), Value(((far8_80007 ? 0.3 : 0.42) * (0.4 + (0.6 * num(get(get(K2_79996, NM(207), SITE(119377)), NM(502), SITE(119378)))))))}; invoke(t188663, NM(479), SITE(119379), t188664, uint32_t(2)); }); }); set(c2_80003, NM(27), t188665, SITE(119380)); t188665; });
{ Value y_80008 = add(b_79999, fl_80002);
for (; ({ Value t188668 = y_80008; less(t188668, Value((num(add(b_79999, h4_80001)) - 1.0)), 0); }); (void)(y_80008 = ({ Value t188666 = y_80008; add(t188666, fl_80002); }))) {
{
Value v_80009 = ({ const Value t188669 = P15_79997; ({ const Value t188670[] = {Value(({ Value t188671 = y_80008; (num(t188671) - (num(fl_80002) * 0.16)); }))}; invoke(t188669, NM(485), SITE(119381), t188670, uint32_t(1)); }); }); double H7_80010 = ({ double t188672 = (num(fl_80002) * 0.52); (t188672 * num(get(P15_79997, NM(302), SITE(119382)))); });
(void)({ const Value t188673 = c2_80003; invoke(t188673, NM(119), SITE(119383), nullptr, uint32_t(0)); });
if (far8_80007) {
(void)({ const Value t188674 = c2_80003; ({ const Value t188675[] = {Value(({ Value t188680 = ({ const Value t188676 = P15_79997; ({ const Value t188677[] = {add(a2_79998, Value(0.6))}; invoke(t188676, NM(481), SITE(119384), t188677, uint32_t(1)); }); }); Jmin(num(t188680), num(({ const Value t188678 = P15_79997; ({ const Value t188679[] = {Value((num(add(a2_79998, w_80000)) - 0.6))}; invoke(t188678, NM(481), SITE(119385), t188679, uint32_t(1)); }); }))); })), v_80009, Value(({ double t188681 = (num(w_80000) - 1.2); (t188681 * num(get(P15_79997, NM(302), SITE(119386)))); })), Value(H7_80010)}; invoke(t188674, NM(120), SITE(119387), t188675, uint32_t(4)); }); });
} else {
{ double e_80011 = 0.0;
for (; (e_80011 < n3_80005); (e_80011 = (e_80011 + 1.0))) {
(void)({ const Value t188683 = c2_80003; ({ const Value t188684[] = {Value(({ Value t188691 = ({ const Value t188685 = P15_79997; ({ const Value t188686[] = {add(({ Value t188687 = add(a2_79998, Value(0.6)); add(t188687, Value((e_80011 * d_80006))); }), Value((d_80006 * 0.14)))}; invoke(t188685, NM(481), SITE(119388), t188686, uint32_t(1)); }); }); Jmin(num(t188691), num(({ const Value t188688 = P15_79997; ({ const Value t188689[] = {add(({ Value t188690 = add(a2_79998, Value(0.6)); add(t188690, Value((e_80011 * d_80006))); }), Value((d_80006 * 0.86)))}; invoke(t188688, NM(481), SITE(119389), t188689, uint32_t(1)); }); }))); })), v_80009, Value(((d_80006 * 0.72) * num(get(P15_79997, NM(302), SITE(119390))))), Value(H7_80010)}; invoke(t188683, NM(120), SITE(119391), t188684, uint32_t(4)); }); });
} }
}
(void)({ const Value t188692 = c2_80003; invoke(t188692, NM(204), SITE(119392), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// summer2 92677
Value w13101(const Call& c) { Globals& G = *now_; (void)c;     Value e_80109 = c[0]; 
return ({ const bool t188852 = (less(get(e_80109, NM(560), SITE(119537)), Value(130.0), 1) && less(get(e_80109, NM(560), SITE(119538)), Value(270.0), 0)); !t188852 ? Value(t188852) : ({ const Value t188851[] = {e_80109}; call(G.dry_2961, undefined, t188851, uint32_t(1)); }); });
}
// species 93061
Value w13118(const Call& c) { (void)c;     Value r4_80137 = c[0]; 
return (less(r4_80137, Value(0.5), 0) ? listed({TX(2568), Value(2.0), Value(4.6)}) : (less(r4_80137, Value(0.74), 0) ? listed({TX(12632), Value(0.8), Value(1.8)}) : (less(r4_80137, Value(0.88), 0) ? listed({TX(12633), Value(0.8), Value(1.6)}) : listed({TX(504), Value(0.7), Value(2.4)}))));
}
// shade5 93790
Value w13161(const Call& c) { (void)c;     Value K2_80316 = c[0]; Value P15_80317 = c[1]; Value l_80318 = c[2]; Value d_80319 = c[3]; Value al_80320 = c[4]; 
Value c2_80321 = get(K2_80316, NM(186), SITE(119700));
(void)({ const Value t189137 = c2_80321; invoke(t189137, NM(35), SITE(119701), nullptr, uint32_t(0)); });
(void)({ const Value t189138 = P15_80317; ({ const Value t189139[] = {l_80318}; invoke(t189138, NM(314), SITE(119702), t189139, uint32_t(1)); }); });
(void)({ const Value t189140 = c2_80321; invoke(t189140, NM(121), SITE(119703), nullptr, uint32_t(0)); });
(void)({ const Value t189141 = P15_80317; ({ const Value t189142[] = {d_80319, al_80320}; invoke(t189141, NM(215), SITE(119704), t189142, uint32_t(2)); }); });
(void)({ const Value t189143 = c2_80321; invoke(t189143, NM(40), SITE(119705), nullptr, uint32_t(0)); });
return undefined;
}
// W9 94882
double f13262(double u_80986) { 
return (110.0 + (420.0 * Jpow(u_80986, 0.7)));
}
// function 95059
Value w13280(const Call& c) { Globals& G = *now_; (void)c;   const double a2_81101 = num(c.fn->held_()[0]); const double W9_81091 = num(c.fn->held_()[1]);  Value q2_81104 = c[0]; 
return listed({listed({Value((a2_81101 + ((num(q2_81104) * W9_81091) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_81104)) / 6.0)))))}), listed({Value((a2_81101 + (W9_81091 * num(({ const Value t191403[] = {Value((num(q2_81104) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp4_264, undefined, t191403, uint32_t(3)); }))))), Value(3.0)})});
}
// function 95081
Value w13283(const Call& c) { (void)c;     Value a2_81121 = c[0]; 
return listed({listed({a2_81121, Value(0.0)}), listed({a2_81121, Value(8.4)})});
}
// h4 97980
Value f13567(Value n3_82742, Value s2_82737) { Globals& G = *now_; 
return ({ const Value t195152[] = {s2_82737, n3_82742}; call(G.hash_268, undefined, t195152, uint32_t(2)); });
}
// grow3 97980
Value f13568(double x_82743, double y_82744, double a2_82745, double r4_82746, double deep4_82747, Value W9_82740, Value L5_82739, Value s2_82737) { Globals& G = *now_; 
double X_82748 = (x_82743 + (std::sin(a2_82745) * r4_82746)); double Y_82749 = (y_82744 + (std::cos(a2_82745) * r4_82746));
(void)({ const Value t195153 = W9_82740; ({ const Value t195154[] = {({ const Value t195155[] = {Value(x_82743), Value(y_82744), Value(X_82748), Value(Y_82749), Value((0.012 + (0.009 * deep4_82747))), Value((0.009 + (0.007 * deep4_82747)))}; call(G.stick2_3077, undefined, t195155, uint32_t(6)); })}; invoke(t195153, NM(2), SITE(123277), t195154, uint32_t(1)); }); });
if (truthy(deep4_82747)) {
for (Walk t195156(listed({Value((-1.0)), Value(1.0)})); t195156.next();) { Value d_82750 = t195156.now();
(void)f13568(X_82748, Y_82749, ((a2_82745 * 0.8) + (num(d_82750) * (0.34 + (0.12 * num(f13567(lengthOf(W9_82740, SITE(123278)), s2_82737)))))), (r4_82746 * 0.74), (deep4_82747 - 1.0), W9_82740, L5_82739, s2_82737);
}
} else {
{ double e_82751 = 0.0;
for (; (e_82751 < 7.0); (e_82751 = (e_82751 + 1.0))) {
{
double q2_82752 = ((-1.6) + ((3.2 * e_82751) / 6.0));
(void)({ const Value t195158 = L5_82739; ({ const Value t195159[] = {listed({listed({Value((X_82748 - 0.012)), Value(Y_82749)}), listed({Value((X_82748 + (std::sin(q2_82752) * 0.1))), Value((Y_82749 + (std::cos(q2_82752) * 0.09)))}), listed({Value((X_82748 + 0.012)), Value(Y_82749)})})}; invoke(t195158, NM(2), SITE(123279), t195159, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// ferry 99301
Value w13766(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83619 = c[0]; Value i_83620 = c[1]; Value T6_83621 = c[2]; 
if (!truthy(({ const Value t197430[] = {K2_83619, i_83620, Value((-230.0)), Value(230.0)}; call(G.wide2_3140, undefined, t197430, uint32_t(4)); }))) {
return undefined;
}
double t_83622 = Jmod(num(({ double t197433 = (num(get(K2_83619, NM(507), SITE(124729))) / 130.0); add(Value(t197433), ({ const Value t197431 = T6_83621; ({ const Value t197432[] = {Value(1.0)}; invoke(t197431, NM(61), SITE(124730), t197432, uint32_t(1)); }); })); })), 2.0); Value u_83623 = ({ const Value t197434[] = {Value(((t_83622 < 1.0) ? t_83622 : (2.0 - t_83622))), Value(0.06), Value(0.94)}; call(G.ease_267, undefined, t197434, uint32_t(3)); }); double a2_83624 = ((num(u_83623) - 0.5) * 380.0); Value y_83625 = ({ const Value t197435 = K2_83619; ({ const Value t197436[] = {Value(G.RIVER2_3148), get(i_83620, NM(522), SITE(124731))}; invoke(t197435, NM(524), SITE(124732), t197436, uint32_t(2)); }); }); Value P15_83626 = ({ const Value t197437[] = {K2_83619, ({ const Value t197438 = K2_83619; ({ const Value t197439[] = {add(get(i_83620, NM(103), SITE(124733)), Value(a2_83624)), get(i_83620, NM(522), SITE(124734))}; invoke(t197438, NM(523), SITE(124735), t197439, uint32_t(2)); }); }), y_83625, get(T6_83621, NM(302), SITE(124736)), get(T6_83621, NM(49), SITE(124737))}; call(G.pen4_2847, undefined, t197437, uint32_t(5)); });
(void)({ const Value t197440[] = {K2_83619, ({ const Value t197441 = P15_83626; ({ const Value t197442[] = {Value(0.0)}; invoke(t197441, NM(481), SITE(124738), t197442, uint32_t(1)); }); }), add(y_83625, Value(2.0)), Value((10.0 * num(get(T6_83621, NM(302), SITE(124739))))), Value(3.0)}; call(G.ripple_3146, undefined, t197440, uint32_t(5)); });
(void)({ const Value t197443 = P15_83626; ({ const Value t197444[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t197445 = T6_83621; ({ const Value t197446[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t197445, NM(484), SITE(124740), t197446, uint32_t(1)); }); })}; invoke(t197443, NM(487), SITE(124741), t197444, uint32_t(2)); }); });
for (Walk t197447(listed({listed({TX(1507), Value((-4.6)), TX(12836)}), listed({TX(1739), Value(2.2), TX(13062)})})); t197447.next();) { const Value t197448 = listOf(t197447.now()); Value k_83627 = element(t197448, 0.0); Value x_83628 = element(t197448, 1.0); Value c2_83629 = element(t197448, 2.0);
(void)({ const Value t197449 = K2_83619; ({ const Value t197450[] = {made(SHAPE(2057), {k_83627, add(add(get(i_83620, NM(103), SITE(124742)), Value(a2_83624)), x_83628), Value(1.0), Value(0.0), Value(5.0), c2_83629, Value(0.0), Value(1.0), Value(true), (equal(k_83627, TX(1507)) ? TX(13066) : TX(13063))}), get(i_83620, NM(522), SITE(124743)), Value(function(w13767, "", 0, {}, 2))}; invoke(t197449, NM(1604), SITE(124744), t197450, uint32_t(3)); }); });
}
(void)({ const Value t197451 = P15_83626; ({ const Value t197452[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t197453 = T6_83621; ({ const Value t197454[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t197453, NM(484), SITE(124745), t197454, uint32_t(1)); }); })}; invoke(t197451, NM(488), SITE(124746), t197452, uint32_t(5)); }); });
(void)({ const Value t197455 = P15_83626; ({ const Value t197456[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t197457 = T6_83621; ({ const Value t197458[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t197457, NM(484), SITE(124747), t197458, uint32_t(1)); }); })}; invoke(t197455, NM(488), SITE(124748), t197456, uint32_t(5)); }); });
(void)({ const Value t197459 = P15_83626; ({ const Value t197460[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t197461 = K2_83619; ({ const Value t197462[] = {G.WARM13_3108, Value((0.85 * num(({ const Value t197463[] = {K2_83619, get(i_83620, NM(516), SITE(124749))}; call(G.lamp4_3103, undefined, t197463, uint32_t(2)); }))))}; invoke(t197461, NM(479), SITE(124750), t197462, uint32_t(2)); }); }), Value(false)}; invoke(t197459, NM(488), SITE(124751), t197460, uint32_t(6)); }); });
(void)({ const Value t197464 = P15_83626; ({ const Value t197465[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T6_83621, NM(49), SITE(124752)), Value(0.9)}; invoke(t197464, NM(210), SITE(124753), t197465, uint32_t(3)); }); });
return undefined;
}
// taxirank 99511
Value w13782(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83737 = c[0]; Value i_83738 = c[1]; Value T6_83739 = c[2]; 
if (!truthy(({ const Value t197826[] = {K2_83737, i_83738, Value((-30.0)), Value(30.0)}; call(G.wide2_3140, undefined, t197826, uint32_t(4)); }))) {
return undefined;
}
Value P15_83740 = ({ const Value t197827[] = {K2_83737, i_83738, T6_83739}; call(G.at9_3139, undefined, t197827, uint32_t(3)); }); Value n3_83741 = ({ const Value t197828[] = {K2_83737, get(i_83738, NM(516), SITE(125031))}; call(G.lamp4_3103, undefined, t197828, uint32_t(2)); });
{ double e_83742 = 0.0;
for (; (e_83742 < 7.0); (e_83742 = (e_83742 + 1.0))) {
(void)({ const Value t197830 = K2_83737; ({ const Value t197831[] = {made(SHAPE(2057), {TX(1507), Value(({ double t197833 = ({ double t197832 = (num(get(i_83738, NM(103), SITE(125032))) - 21.0); (t197832 + (e_83742 * 6.4)); }); (t197833 + double(i32(e_83742) & i32(1.0))); })), Value(((Jmod(e_83742, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t197836 = listed({TX(12836), TX(12836), TX(13089), TX(13090)}); element(t197836, double(i32((num(({ const Value t197834 = T6_83739; ({ const Value t197835[] = {Value(e_83742)}; invoke(t197834, NM(61), SITE(125033), t197835, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t197837 = T6_83739; ({ const Value t197838[] = {Value((e_83742 + 10.0))}; invoke(t197837, NM(61), SITE(125034), t197838, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13066) : null)}), ({ Value t197839 = add(get(i_83738, NM(522), SITE(125035)), Value(1.0)); add(t197839, Value((Jmod(e_83742, 2.0) * 3.0))); }), get(get(K2_83737, NM(515), SITE(125036)), NM(42), SITE(125037))}; invoke(t197830, NM(1604), SITE(125038), t197831, uint32_t(3)); }); });
} }
(void)({ const Value t197840 = P15_83740; ({ const Value t197841[] = {({ const Value t197842 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t197843[] = {Value(function(w13783, "", 1, {}, 2))}; invoke(t197842, NM(16), SITE(125039), t197843, uint32_t(1)); }); }), ({ const Value t197844 = T6_83739; ({ const Value t197845[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t197844, NM(484), SITE(125040), t197845, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_83740, NM(302), SITE(125041))))))}; invoke(t197840, NM(210), SITE(125042), t197841, uint32_t(3)); }); });
(void)({ const Value t197846 = P15_83740; ({ const Value t197847[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t197848 = T6_83739; ({ const Value t197849[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t197848, NM(484), SITE(125043), t197849, uint32_t(1)); }); })}; invoke(t197846, NM(487), SITE(125044), t197847, uint32_t(2)); }); });
if (less(n3_83741, Value(0.01), 1)) {
for (Walk t197850(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t197850.next();) { Value a2_83744 = t197850.now();
(void)({ const Value t197851[] = {K2_83737, ({ const Value t197852 = P15_83740; ({ const Value t197853[] = {a2_83744}; invoke(t197852, NM(481), SITE(125045), t197853, uint32_t(1)); }); }), ({ const Value t197854 = P15_83740; ({ const Value t197855[] = {Value(4.1)}; invoke(t197854, NM(485), SITE(125046), t197855, uint32_t(1)); }); }), Value((4.0 * num(get(P15_83740, NM(302), SITE(125047))))), G.WARM13_3108, Value((0.4 * num(n3_83741)))}; call(G.glow2_2848, undefined, t197851, uint32_t(6)); });
}
}
(void)({ const Value t197856 = P15_83740; ({ const Value t197857[] = {TX(13091), Value(0.0), Value(4.5), Value(0.66), ({ const Value t197858 = K2_83737; ({ const Value t197859[] = {G.WHITE12_3107, Value(0.9)}; invoke(t197858, NM(479), SITE(125048), t197859, uint32_t(2)); }); })}; invoke(t197856, NM(39), SITE(125049), t197857, uint32_t(5)); }); });
{ double j_83745 = 0.0;
for (; (j_83745 < 9.0); (j_83745 = (j_83745 + 1.0))) {
(void)({ const Value t197861 = K2_83737; ({ const Value t197862[] = {Value(({ double t197866 = ({ double t197863 = (num(get(i_83738, NM(103), SITE(125050))) - 22.0); (t197863 + (j_83745 * 5.2)); }); (t197866 + (num(({ const Value t197864 = T6_83739; ({ const Value t197865[] = {Value((30.0 + j_83745))}; invoke(t197864, NM(61), SITE(125051), t197865, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_83738, NM(522), SITE(125052))) - 1.0)), ({ Obj* t197867 = object(4); copyInto(t197867, ({ const Value t197868 = K2_83737; ({ const Value t197869[] = {Value(Jmod(num(({ Value t197870 = get(i_83738, NM(516), SITE(125053)); add(t197870, Value(j_83745)); })), 97.0))}; invoke(t197868, NM(578), SITE(125054), t197869, uint32_t(1)); }); })); t197867->put(NM(361), ({ Value t197871 = listed({TX(509), TX(1416), TX(635), TX(509), TX(1323)}); element(t197871, Jmod(j_83745, 5.0)); })); t197867->put(NM(84), ((Jmod(j_83745, 4.0) == 3.0) ? TX(510) : ({ 0.0; undefined; }))); t197867->put(NM(370), Value((truthy(double(i32(j_83745) & i32(1.0))) ? (-1.0) : 1.0))); Value{t197867}; })}; invoke(t197861, NM(579), SITE(125055), t197862, uint32_t(3)); }); });
} }
return undefined;
}
// function 100214
Value w13838(const Call& c) { (void)c;   const Value K3_84007 = c.fn->held_()[0]; const Value n3_84003 = c.fn->held_()[1]; const Value X_84004 = c.fn->held_()[2]; const Value z_84005 = c.fn->held_()[3]; const Value o_84006 = c.fn->held_()[4];   
return ({ const Value t198623 = K3_84007; ({ const Value t198624[] = {n3_84003, X_84004, z_84005, o_84006}; invoke(t198623, NM(1161), SITE(125531), t198624, uint32_t(4)); }); });
}
// washing 101966
Value w14004(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84656 = c[0]; Value P15_84657 = c[1]; Value a2_84658 = c[2]; Value b_84659 = c[3]; Value h4_84660 = c[4]; Value seed2_84661 = c[5]; Value fill_84662 = c[6]; 
double n3_84663 = Jmax(3.0, double(i32(((num(b_84659) - num(a2_84658)) / 0.8)) | i32(0.0)));
(void)({ const Value t200099 = P15_84657; ({ const Value t200100[] = {listed({listed({listed({a2_84658, Value(0.0)}), listed({a2_84658, h4_84660})}), listed({listed({b_84659, Value(0.0)}), listed({b_84659, h4_84660})}), listed({listed({a2_84658, h4_84660}), listed({Value((num(add(a2_84658, b_84659)) / 2.0)), Value((num(h4_84660) - 0.2))}), listed({b_84659, h4_84660})})})}; invoke(t200099, NM(210), SITE(126302), t200100, uint32_t(1)); }); });
if (less(get(get(K2_84656, NM(504), SITE(126303)), NM(542), SITE(126304)), Value(0.3), 1)) {
return undefined;
}
{ double e_84664 = 0.0;
for (; (e_84664 < n3_84663); (e_84664 = (e_84664 + 1.0))) {
{
Value x_84665 = ({ Value t200103 = add(a2_84658, Value(0.4)); add(t200103, Value((({ double t200102 = ((num(b_84659) - num(a2_84658)) - 0.8); (t200102 * e_84664); }) / n3_84663))); }); double s2_84666 = (0.06 * std::sin(({ double t200104 = (num(get(K2_84656, NM(507), SITE(126305))) * 1.7); (t200104 + e_84664); })));
(void)({ const Value t200105 = P15_84657; ({ const Value t200106[] = {listed({listed({x_84665, Value((num(h4_84660) - 0.12))}), listed({add(x_84665, Value(0.5)), Value((num(h4_84660) - 0.12))}), listed({add(add(x_84665, Value(0.5)), Value(s2_84666)), Value(({ double t200108 = (num(h4_84660) - 0.8); (t200108 - (0.3 * num(({ const Value t200107[] = {seed2_84661, Value(e_84664)}; call(G.hash_268, undefined, t200107, uint32_t(2)); })))); }))}), listed({add(x_84665, Value(s2_84666)), Value(({ double t200110 = (num(h4_84660) - 0.8); (t200110 - (0.3 * num(({ const Value t200109[] = {seed2_84661, Value(e_84664)}; call(G.hash_268, undefined, t200109, uint32_t(2)); })))); }))})}), ({ const Value t200111[] = {({ Value t200113 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t200113, double(i32((num(({ const Value t200112[] = {seed2_84661, Value(e_84664), Value(3.0)}; call(G.hash_268, undefined, t200112, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_84662, undefined, t200111, uint32_t(1)); })}; invoke(t200105, NM(487), SITE(126306), t200106, uint32_t(2)); }); });
}
} }
return undefined;
}
// glow 103003
Value w14082(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85443 = c[0]; Value q2_85444 = c[1]; Value T6_85445 = c[2]; 
const Value t202490 = K2_85443; needObject(t202490); Value c2_85446 = get(t202490, NM(186), SITE(127872)); Value css12_85447 = get(t202490, NM(479), SITE(127873)); Value L5_85448 = get(t202490, NM(207), SITE(127874)); Value time_85449 = get(t202490, NM(507), SITE(127875));
if (less(get(get(K2_85443, NM(504), SITE(127876)), NM(542), SITE(127877)), Value(0.3), 1)) {
return undefined;
}
{ double j_85450 = 0.0;
for (; (j_85450 < 26.0); (j_85450 = (j_85450 + 1.0))) {
{
double p_85451 = Jpow(Jmax(0.0, std::sin(({ double t202495 = ({ double t202492 = (num(time_85449) * 1.9); (t202492 + (truthy(Jmod(j_85450, 5.0)) ? 0.0 : 1.6)); }); (t202495 + (0.3 * num(({ const Value t202493 = T6_85445; ({ const Value t202494[] = {Value((60.0 + j_85450))}; invoke(t202493, NM(61), SITE(127878), t202494, uint32_t(1)); }); })))); }))), 3.0);
if ((p_85451 < 0.05)) {
continue;
}
const Value t202503 = listOf(({ const Value t202496 = T6_85445; ({ const Value t202497[] = {({ Value t202502 = ({ Value t202500 = get(q2_85444, NM(103), SITE(127879)); add(t202500, Value(((num(({ const Value t202498 = T6_85445; ({ const Value t202499[] = {Value((3.0 + j_85450))}; invoke(t202498, NM(61), SITE(127880), t202499, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t202502, Value((0.8 * std::sin(({ double t202501 = (num(time_85449) * 0.3); (t202501 + j_85450); }))))); })}; invoke(t202496, NM(81), SITE(127881), t202497, uint32_t(1)); }); })); Value x_85452 = element(t202503, 0.0); Value y_85453 = element(t202503, 1.0); double h4_85454 = ({ double t202508 = ({ double t202506 = (0.6 + (5.5 * num(({ const Value t202504 = T6_85445; ({ const Value t202505[] = {Value((30.0 + j_85450))}; invoke(t202504, NM(61), SITE(127882), t202505, uint32_t(1)); }); })))); (t202506 * num(get(T6_85445, NM(302), SITE(127883)))); }); (t202508 + (std::sin(({ double t202507 = (num(time_85449) * 0.5); (t202507 + (j_85450 * 2.0)); })) * 2.0)); });
(void)({ const Value t202510 = ({ const Value t202509[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_85451) * num(get(L5_85448, NM(65), SITE(127884)))))}; call(css12_85447, undefined, t202509, uint32_t(2)); }); set(c2_85446, NM(27), t202510, SITE(127885)); t202510; });
(void)({ const Value t202511 = c2_85446; invoke(t202511, NM(119), SITE(127886), nullptr, uint32_t(0)); });
(void)({ const Value t202512 = c2_85446; ({ const Value t202513[] = {x_85452, Value((num(y_85453) - h4_85454)), Value(2.8), Value(0.0), Value(G.TAU41_3185)}; invoke(t202512, NM(275), SITE(127887), t202513, uint32_t(5)); }); });
(void)({ const Value t202514 = c2_85446; invoke(t202514, NM(204), SITE(127888), nullptr, uint32_t(0)); });
(void)({ const Value t202516 = ({ const Value t202515[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_85451) * num(get(L5_85448, NM(65), SITE(127889)))))}; call(css12_85447, undefined, t202515, uint32_t(2)); }); set(c2_85446, NM(27), t202516, SITE(127890)); t202516; });
(void)({ const Value t202517 = c2_85446; ({ const Value t202518[] = {Value((num(x_85452) - 0.7)), Value(((num(y_85453) - h4_85454) - 0.7)), Value(1.4), Value(1.4)}; invoke(t202517, NM(46), SITE(127891), t202518, uint32_t(4)); }); });
}
} }
return undefined;
}
// buffalojam 103031
Value w14084(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85467 = c[0]; Value q2_85468 = c[1]; Value T6_85469 = c[2]; 
double dir_85470 = (less(({ const Value t202551 = T6_85469; ({ const Value t202552[] = {Value(1.0)}; invoke(t202551, NM(61), SITE(127910), t202552, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85471 = (Jmod(({ double t202555 = (num(get(K2_85467, NM(507), SITE(127911))) * 0.7); (t202555 + (num(({ const Value t202553 = T6_85469; ({ const Value t202554[] = {Value(2.0)}; invoke(t202553, NM(61), SITE(127912), t202554, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_85472 = 6.0;
for (; (j_85472 >= 0.0); (j_85472 = (j_85472 - 1.0))) {
(void)({ const Value t202557 = K2_85467; ({ const Value t202558[] = {TX(1562), ({ Value t202562 = get(q2_85468, NM(103), SITE(127913)); add(t202562, Value((dir_85470 * ({ double t202561 = (u_85471 - (j_85472 * 2.7)); (t202561 + (0.5 * num(({ const Value t202559 = T6_85469; ({ const Value t202560[] = {Value((5.0 + j_85472))}; invoke(t202559, NM(61), SITE(127914), t202560, uint32_t(1)); }); })))); })))); }), Value(({ Value t202563 = get(q2_85468, NM(522), SITE(127915)); (num(t202563) - (0.5 * Jmod(j_85472, 2.0))); })), made(SHAPE(2087), {Value(dir_85470), Value(((u_85471 * 1.7) + (j_85472 * 1.3))), ((Jmod(j_85472, 4.0) == 3.0) ? TX(13154) : TX(13155)), Value(({ double t202564 = (num(get(K2_85467, NM(507), SITE(127916))) * 1.5); (t202564 + j_85472); })), TX(13145)})}; invoke(t202557, NM(1161), SITE(127917), t202558, uint32_t(4)); }); });
} }
(void)({ const Value t202565[] = {K2_85467, add(get(q2_85468, NM(103), SITE(127918)), Value((dir_85470 * (u_85471 - 21.0)))), get(q2_85468, NM(522), SITE(127919)), get(q2_85468, NM(532), SITE(127920)), made(SHAPE(2088), {Value((num(get(K2_85467, NM(507), SITE(127921))) * 3.0)), Value(dir_85470), Value(0.7), TX(1392)})}; call(G.farmer_3249, undefined, t202565, uint32_t(5)); });
return undefined;
}
// verge3 104979
Value w14201(const Call& c) { (void)c;     Value K2_86321 = c[0]; Value q2_86322 = c[1]; 
return Value(function(w14202, "", 1, {q2_86322, K2_86321}, 2));
}
// function 105433
Value w14246(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_86643 = c.fn->held_()[0];  Value j_86647 = c[0]; 
return Value(less(({ const Value t205860[] = {sd_86643, Value(2510.0), j_86647}; call(G.hash_268, undefined, t205860, uint32_t(3)); }), Value(0.9), 0));
}
// function 106145
Value w14282(const Call& c) { (void)c;   const Value K2_86885 = c.fn->held_()[0]; const Value P15_86889 = c.fn->held_()[1];   
return f3000(K2_86885, P15_86889, 0.0, 1.0);
}
// citygate 106231
Value w14291(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86968 = c[0]; Value i_86969 = c[1]; Value T6_86970 = c[2]; 
Value P15_86971 = ({ const Value t206760[] = {K2_86968, i_86969, T6_86970}; call(G.PT2_3313, undefined, t206760, uint32_t(3)); }); Value q2_86972 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_86973 = ({ const Value t206761 = T6_86970; ({ const Value t206762[] = {q2_86972}; invoke(t206761, NM(484), SITE(130461), t206762, uint32_t(1)); }); }); Value pale2_86974 = ({ const Value t206763 = T6_86970; ({ const Value t206764[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t206763, NM(484), SITE(130462), t206764, uint32_t(1)); }); });
(void)({ const Value t206765 = P15_86971; ({ const Value t206766[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_86973}; invoke(t206765, NM(488), SITE(130463), t206766, uint32_t(5)); }); });
(void)({ const Value t206767 = P15_86971; ({ const Value t206768[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_86973}; invoke(t206767, NM(488), SITE(130464), t206768, uint32_t(5)); }); });

(void)f14292((-16.0), (-7.0), 7.0, P15_86971, col_86973);
(void)f14292(7.0, 16.0, 7.0, P15_86971, col_86973);
(void)f14292((-7.0), 7.0, 10.4, P15_86971, col_86973);
{ double e_86980 = 0.0;
for (; (e_86980 < 3.0); (e_86980 = (e_86980 + 1.0))) {
(void)({ const Value t206770 = P15_86971; ({ const Value t206771[] = {listed({listed({Value(((-3.4) - (e_86980 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_86980 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_86980 * 0.7))), Value((7.0 + (e_86980 * 0.6))), Value(0.0), Value((7.6 + (e_86980 * 0.6)))}), listed({Value((4.7 + (e_86980 * 0.7))), Value((7.0 + (e_86980 * 0.6))), Value((3.4 + (e_86980 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_86980 * 0.7))), Value(0.0)})}), (truthy(e_86980) ? null : ({ const Value t206772 = K2_86968; ({ const Value t206773[] = {({ const Value t206774 = K2_86968; ({ const Value t206775[] = {({ const Value t206776 = get(K2_86968, NM(207), SITE(130465)); ({ const Value t206777[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t206776, NM(193), SITE(130466), t206777, uint32_t(1)); }); }), G.OIL_3311, Value((0.4 * num(get(get(K2_86968, NM(207), SITE(130467)), NM(65), SITE(130468)))))}; invoke(t206774, NM(480), SITE(130469), t206775, uint32_t(3)); }); })}; invoke(t206772, NM(479), SITE(130470), t206773, uint32_t(1)); }); })), pale2_86974}; invoke(t206770, NM(722), SITE(130471), t206771, uint32_t(3)); }); });
} }
(void)({ const Value t206778 = P15_86971; ({ const Value t206779[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_86974, Value(1.0)}; invoke(t206778, NM(210), SITE(130472), t206779, uint32_t(3)); }); });
for (Walk t206780(listed({Value((-12.0)), Value(12.0)})); t206780.next();) { Value a2_86981 = t206780.now();
(void)({ Value t206783 = add(get(i_86969, NM(103), SITE(130473)), a2_86981); double t206784 = (num(get(i_86969, NM(522), SITE(130474))) - 0.4); double t206785 = double(i32(num(a2_86981)) & i32(7.0)); Value t206786 = get(T6_86970, NM(484), SITE(130475)); Value t206787 = ({ 0.0; undefined; }); f3001(K2_86968, TX(13190), t206783, Value(t206784), Value(8.0), Value(t206785), t206786, t206787, ({ const Value t206781 = P15_86971; ({ const Value t206782[] = {Value(0.0)}; invoke(t206781, NM(485), SITE(130476), t206782, uint32_t(1)); }); })); });
}
if (less(get(get(K2_86968, NM(207), SITE(130477)), NM(65), SITE(130478)), Value(0.01), 1)) {
(void)({ const Value t206788[] = {K2_86968, P15_86971, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_3311, Value(1.0), Value(4.0)}; call(G.lampRow_3256, undefined, t206788, uint32_t(6)); });
}
return undefined;
}
// dunes 106865
Value w14369(const Call& c) { Globals& G = *now_; (void)c;     Value X_87453 = c[0]; Value z_87454 = c[1]; Value base11_87455 = c[2]; Value k_87456 = c[3]; Value sd_87457 = c[4]; 
if (less(z_87454, Value(60.0), 0)) {
return base11_87455;
}
Value n3_87458 = ({ const Value t208175[] = {sd_87457, k_87456, X_87453, z_87454}; call(G.roll3_3355, undefined, t208175, uint32_t(4)); }); double W9_87459 = 410.0; double u_87460 = (({ double t208180 = ({ double t208178 = ({ double t208176 = (num(z_87454) * 0.86); (t208176 + (num(X_87453) * 0.62)); }); (t208178 + (60.0 * num(({ const Value t208177[] = {sd_87457, Value(612.0), Value((num(X_87453) / 900.0))}; call(G.noise_269, undefined, t208177, uint32_t(3)); })))); }); (t208180 + (46.0 * num(({ const Value t208179[] = {sd_87457, Value(613.0), Value((num(z_87454) / 700.0))}; call(G.noise_269, undefined, t208179, uint32_t(3)); })))); }) / W9_87459); double a2_87461 = (1.0 - std::fabs((((u_87460 - std::floor(u_87460)) * 2.0) - 1.0))); double tall2_87462 = (14.0 + (7.0 * num(({ const Value t208181[] = {sd_87457, Value(614.0), Value(((std::floor(u_87460) * 3.7) + (num(X_87453) / 5200.0)))}; call(G.noise_269, undefined, t208181, uint32_t(3)); })))); double far8_87463 = (less(z_87454, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t208186 = (num(add(base11_87455, Value(({ double t208185 = ({ double t208184 = ((tall2_87462 * far8_87463) * num(({ const Value t208182[] = {z_87454, Value(60.0), Value(130.0)}; call(G.ease_267, undefined, t208182, uint32_t(3)); }))); (t208184 * num(({ const Value t208183[] = {Value(a2_87461), Value(0.16), Value(1.0)}; call(G.ease_267, undefined, t208183, uint32_t(3)); }))); }); (t208185 * (0.84 + (0.22 * num(n3_87458)))); })))) - 2.0); (t208186 + (less(z_87454, Value(9000.0), 1) ? (30.0 * num(n3_87458)) : 0.0)); }));
}
// capeGreen 106906
Value w14376(const Call& c) { Globals& G = *now_; (void)c;     Value d_87529 = c[0]; 
return Value(({ Value t208258 = ({ const Value t208256[] = {d_87529, Value(110.0), Value(165.0)}; call(G.ease_267, undefined, t208256, uint32_t(3)); }); (num(t208258) * (1.0 - num(({ const Value t208257[] = {d_87529, Value(285.0), Value(330.0)}; call(G.ease_267, undefined, t208257, uint32_t(3)); })))); }));
}
// dry 107878
Value w14414(const Call& c) { Globals& G = *now_; (void)c;     Value d_87574 = c[0]; 
return Value(((0.2 * num(({ const Value t208282[] = {d_87574}; call(G.rainNorth_3367, undefined, t208282, uint32_t(1)); }))) - 0.4));
}
// grill 108260
Value w14439(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87639 = c[0]; 
const Value t208467 = S44_87639; needObject(t208467); Value P15_87640 = get(t208467, NM(887), SITE(131475)); Value mat5_87641 = get(t208467, NM(484), SITE(131476)); Value K2_87642 = get(t208467, NM(1204), SITE(131477));
(void)({ const Value t208468[] = {S44_87639, Value(0.2), ({ const Value t208469 = S44_87639; ({ const Value t208470[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t208469, NM(1137), SITE(131478), t208470, uint32_t(2)); }); }), made(SHAPE(2070), {G.WHITE13_3157})}; call(G.sunshade_7712, undefined, t208468, uint32_t(4)); });
(void)({ const Value t208471[] = {S44_87639, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_3383, undefined, t208471, uint32_t(4)); });
(void)({ const Value t208472 = P15_87640; ({ const Value t208473[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t208474[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_87641, undefined, t208474, uint32_t(1)); })}; invoke(t208472, NM(488), SITE(131479), t208473, uint32_t(5)); }); });
(void)({ const Value t208475 = S44_87639; ({ const Value t208476[] = {Value(function(w14440, "", 0, {P15_87640, K2_87642, S44_87639, mat5_87641}, 2))}; invoke(t208475, NM(233), SITE(131480), t208476, uint32_t(1)); }); });
(void)f3071(S44_87639, 0.0, 1.4, 5.0, 0.26);
if (less(get(S44_87639, NM(66), SITE(131481)), Value(0.03), 1)) {
(void)({ const Value t208477[] = {K2_87642, ({ const Value t208478 = P15_87640; ({ const Value t208479[] = {Value(0.0)}; invoke(t208478, NM(481), SITE(131482), t208479, uint32_t(1)); }); }), ({ const Value t208480 = P15_87640; ({ const Value t208481[] = {Value(1.3)}; invoke(t208480, NM(485), SITE(131483), t208481, uint32_t(1)); }); }), Value((3.4 * num(get(S44_87639, NM(302), SITE(131484))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t208482 = (0.3 * num(get(S44_87639, NM(66), SITE(131485)))); (t208482 * num(get(S44_87639, NM(143), SITE(131486)))); }))}; call(G.glow3_3197, undefined, t208477, uint32_t(6)); });
}
(void)({ const Value t208483[] = {S44_87639, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_3381, undefined, t208483, uint32_t(2)); });
(void)({ const Value t208484 = S44_87639; ({ const Value t208485[] = {Value(0.2), Value(2.0)}; invoke(t208484, NM(1672), SITE(131487), t208485, uint32_t(2)); }); });
return undefined;
}
// function 108494
Value w14477(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87741 = c.fn->held_()[0]; const Value sd_87743 = c.fn->held_()[1];  Value i_87749 = c[0]; Value X_87750 = c[1]; Value m3_87751 = c[2]; 
if ((!truthy(({ const Value t208779[] = {K2_87741, X_87750, Value(40.0)}; call(G.isTown_3387, undefined, t208779, uint32_t(3)); })) || !truthy(({ const Value t208780[] = {K2_87741, add(X_87750, Value(2.6)), Value(2.4)}; call(G.room3_3390, undefined, t208780, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t208791 = ({ const Value t208781[] = {K2_87741, ({ const Value t208782 = K2_87741; ({ const Value t208783[] = {X_87750, Value(60.0)}; invoke(t208782, NM(523), SITE(131674), t208783, uint32_t(2)); }); }), add(({ const Value t208784 = K2_87741; ({ const Value t208785[] = {({ const Value t208786 = get(K2_87741, NM(515), SITE(131675)); ({ const Value t208787[] = {add(X_87750, Value(2.6))}; invoke(t208786, NM(42), SITE(131676), t208787, uint32_t(1)); }); }), Value(60.0)}; invoke(t208784, NM(524), SITE(131677), t208785, uint32_t(2)); }); }), Value(2.0)), m3_87751, ({ const Value t208788 = K2_87741; ({ const Value t208789[] = {get(K2_87741, NM(49), SITE(131678)), Value(0.7)}; invoke(t208788, NM(479), SITE(131679), t208789, uint32_t(2)); }); })}; call(G.pen5_3196, undefined, t208781, uint32_t(5)); }); Value t208792 = Value(function(w14478, "", 1, {sd_87743, i_87749}, 2)); f3170(K2_87741, t208791, t208792, ({ const Value t208790[] = {K2_87741}; call(G.near6_3193, undefined, t208790, uint32_t(1)); }), i_87749, 5.2, X_87750); });
return undefined;
}
// function 109487
Value w14543(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87954 = c[0]; Value n3_87955 = c[1]; Value z_87956 = c[2]; Value l_87957 = restArgs(c, 3); 
(void)({ const Value t209176 = G.more4_3302; ({ Arr* t209177 = array(4); t209177->push(K2_87954); t209177->push(n3_87955); t209177->push(z_87956); spread(t209177, l_87957); const Value t209177r = invoke(t209176, NM(159), SITE(131838), t209177->a, uint32_t(t209177->n)); keep(t209177); t209177r; }); });
if ((equal(get(({ Value t209178 = get(K2_87954, NM(619), SITE(131839)); element(t209178, get(K2_87954, NM(620), SITE(131840))); }), NM(256), SITE(131841)), TX(2179)) || equal(get(({ Value t209179 = get(K2_87954, NM(619), SITE(131842)); element(t209179, get(K2_87954, NM(622), SITE(131843))); }), NM(256), SITE(131844)), TX(2179)))) {
(void)({ const Value t209180[] = {K2_87954, z_87956}; call(G.back2_3392, undefined, t209180, uint32_t(2)); });
}
return undefined;
}
// chickees 110530
Value w14629(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88484 = c[0]; Value i_88485 = c[1]; Value T6_88486 = c[2]; 
const Value t210614 = T6_88486; needObject(t210614); Value r4_88487 = get(t210614, NM(61), SITE(132681)); Value P15_88488 = ({ const Value t210615[] = {K2_88484, i_88485, T6_88486}; call(G.begin_3443, undefined, t210615, uint32_t(3)); }); Value straw3_88489 = ({ const Value t210616 = T6_88486; ({ const Value t210617[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t210616, NM(484), SITE(132682), t210617, uint32_t(1)); }); }); Value dk_88490 = ({ const Value t210618 = T6_88486; ({ const Value t210619[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t210618, NM(484), SITE(132683), t210619, uint32_t(1)); }); }); Value wood5_88491 = ({ const Value t210620 = T6_88486; ({ const Value t210621[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t210620, NM(484), SITE(132684), t210621, uint32_t(1)); }); });
for (Walk t210622(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t210622.next();) { const Value t210623 = listOf(t210622.now()); Value a2_88492 = element(t210623, 0.0); Value w_88493 = element(t210623, 1.0); Value h4_88494 = element(t210623, 2.0);
{
(void)({ const Value t210624 = P15_88488; ({ const Value t210625[] = {listed({listed({listed({Value((num(a2_88492) - (num(w_88493) * 0.4))), Value(0.0)}), listed({Value((num(a2_88492) - (num(w_88493) * 0.4))), Value(3.0)})}), listed({listed({add(a2_88492, Value((num(w_88493) * 0.4))), Value(0.0)}), listed({add(a2_88492, Value((num(w_88493) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_88492) - (num(w_88493) * 0.12))), Value(0.0)}), listed({Value((num(a2_88492) - (num(w_88493) * 0.12))), Value(3.0)})}), listed({listed({add(a2_88492, Value((num(w_88493) * 0.16))), Value(0.0)}), listed({add(a2_88492, Value((num(w_88493) * 0.16))), Value(3.0)})})}), wood5_88491, Value(Jmax(1.2, (0.2 * num(get(P15_88488, NM(302), SITE(132685))))))}; invoke(t210624, NM(210), SITE(132686), t210625, uint32_t(3)); }); });
(void)({ const Value t210626 = P15_88488; ({ const Value t210627[] = {Value((num(a2_88492) - (num(w_88493) * 0.42))), Value(0.7), Value((num(w_88493) * 0.84)), Value(0.2), wood5_88491}; invoke(t210626, NM(488), SITE(132687), t210627, uint32_t(5)); }); });
(void)({ const Value t210628 = P15_88488; ({ const Value t210629[] = {listed({listed({Value((num(a2_88492) - (num(w_88493) * 0.62))), Value((2.4 * num(h4_88494)))}), listed({Value((num(a2_88492) - (num(w_88493) * 0.3))), Value((4.6 * num(h4_88494)))}), listed({Value((num(a2_88492) - (num(w_88493) * 0.12))), Value((5.7 * num(h4_88494)))}), listed({add(a2_88492, Value((num(w_88493) * 0.12))), Value((5.7 * num(h4_88494)))}), listed({add(a2_88492, Value((num(w_88493) * 0.3))), Value((4.6 * num(h4_88494)))}), listed({add(a2_88492, Value((num(w_88493) * 0.62))), Value((2.4 * num(h4_88494)))})}), straw3_88489}; invoke(t210628, NM(487), SITE(132688), t210629, uint32_t(2)); }); });
if (less(get(P15_88488, NM(302), SITE(132689)), Value(2.0), 1)) {
(void)({ const Value t210630 = P15_88488; ({ const Value t210631[] = {({ const Value t210634 = ({ const Value t210632 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t210633[] = {Value(function(w14630, "", 1, {a2_88492, w_88493, h4_88494}, 2))}; invoke(t210632, NM(16), SITE(132690), t210633, uint32_t(1)); }); }); ({ const Value t210635[] = {({ const Value t210636 = global(NM(122), SITE(132691)); ({ const Value t210637[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14631, "", 2, {a2_88492, w_88493, h4_88494}, 2))}; invoke(t210636, NM(123), SITE(132692), t210637, uint32_t(2)); }); })}; invoke(t210634, NM(358), SITE(132693), t210635, uint32_t(1)); }); }), dk_88490, Value(0.7)}; invoke(t210630, NM(210), SITE(132694), t210631, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t210638[] = {Value(1.0)}; call(r4_88487, undefined, t210638, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t210639 = K2_88484; ({ const Value t210640[] = {Value((num(get(i_88485, NM(103), SITE(132695))) - 2.0)), Value((num(get(i_88485, NM(522), SITE(132696))) - 1.0)), ({ Obj* t210641 = object(2); copyInto(t210641, ({ const Value t210642 = K2_88484; ({ const Value t210643[] = {get(i_88485, NM(516), SITE(132697))}; invoke(t210642, NM(578), SITE(132698), t210643, uint32_t(1)); }); })); t210641->put(NM(361), TX(1323)); Value{t210641}; })}; invoke(t210639, NM(579), SITE(132699), t210640, uint32_t(3)); }); });
(void)({ const Value t210644 = K2_88484; ({ const Value t210645[] = {add(get(i_88485, NM(103), SITE(132700)), Value(5.0)), Value((num(get(i_88485, NM(522), SITE(132701))) - 1.0)), ({ Obj* t210646 = object(2); copyInto(t210646, ({ const Value t210647 = K2_88484; ({ const Value t210648[] = {add(get(i_88485, NM(516), SITE(132702)), Value(1.0))}; invoke(t210647, NM(578), SITE(132703), t210648, uint32_t(1)); }); })); t210646->put(NM(361), TX(1079)); Value{t210646}; })}; invoke(t210644, NM(579), SITE(132704), t210645, uint32_t(3)); }); });
}
}
{ double e_88498 = 0.0;
for (; (e_88498 < 3.0); (e_88498 = (e_88498 + 1.0))) {
{
Value u_88499 = ({ Value t210650 = get(K2_88484, NM(507), SITE(132705)); f379(t210650, 0.1, e_88498, Value(3.0), undefined); });
(void)({ Value t210658 = get(K2_88484, NM(186), SITE(132706)); Value t210659 = ({ const Value t210651 = P15_88488; ({ const Value t210652[] = {Value((4.6 + (num(u_88499) * 3.0)))}; invoke(t210651, NM(481), SITE(132707), t210652, uint32_t(1)); }); }); Value t210660 = ({ const Value t210653 = P15_88488; ({ const Value t210654[] = {Value((0.8 + (num(u_88499) * 5.0)))}; invoke(t210653, NM(485), SITE(132708), t210654, uint32_t(1)); }); }); double t210661 = ({ double t210655 = (0.25 + (0.8 * num(u_88499))); (t210655 * num(get(P15_88488, NM(302), SITE(132709)))); }); Value t210662 = ({ const Value t210656 = K2_88484; ({ const Value t210657[] = {get(get(K2_88484, NM(207), SITE(132710)), NM(506), SITE(132711)), G.WHITE17_3432, Value(0.25)}; invoke(t210656, NM(480), SITE(132712), t210657, uint32_t(3)); }); }); double t210663 = (0.4 * (1.0 - num(u_88499))); f417(t210658, t210659, t210660, t210661, t210662, Value(t210663), Value(e_88498)); });
}
} }
if (less(get(get(K2_88484, NM(207), SITE(132713)), NM(65), SITE(132714)), Value(0.02), 1)) {
(void)({ const Value t210664[] = {K2_88484, ({ const Value t210665 = P15_88488; ({ const Value t210666[] = {Value(4.6)}; invoke(t210665, NM(481), SITE(132715), t210666, uint32_t(1)); }); }), ({ const Value t210667 = P15_88488; ({ const Value t210668[] = {Value(0.4)}; invoke(t210667, NM(485), SITE(132716), t210668, uint32_t(1)); }); }), Value((4.6 * num(get(P15_88488, NM(302), SITE(132717))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K2_88484, NM(207), SITE(132718)), NM(65), SITE(132719)))))}; call(G.glow3_3197, undefined, t210664, uint32_t(6)); });
}
(void)({ const Value t210669[] = {K2_88484, P15_88488, Value(19.0), Value(6.0), wood5_88491, made(SHAPE(575), {Value(0.5)})}; call(G.boat2_3430, undefined, t210669, uint32_t(6)); });
return undefined;
}
// function 111002
Value w14666(const Call& c) { (void)c;     Value __88786 = c[0]; Value e_88787 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_88787) * 0.175))), Value((1.6 - (num(e_88787) * 0.025)))}), listed({Value(((-0.7) + (num(e_88787) * 0.175))), Value((2.5 - (num(e_88787) * 0.025)))})});
}
// birdwatchers 113787
Value w14896(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90310 = c[0]; Value q2_90311 = c[1]; Value T6_90312 = c[2]; 
{ double e_90315 = 0.0;
for (; (e_90315 < 4.0); (e_90315 = (e_90315 + 1.0))) {
(void)({ const Value t216233 = K2_90310; ({ const Value t216234[] = {({ Value t216235 = get(q2_90311, NM(103), SITE(135950)); add(t216235, Value((e_90315 * 1.3))); }), ({ Value t216236 = get(q2_90311, NM(522), SITE(135951)); add(t216236, Value((double(i32(e_90315) & i32(1.0)) * 0.5))); }), ({ Obj* t216237 = object(6); copyInto(t216237, ({ const Value t216238 = K2_90310; ({ const Value t216239[] = {({ Value t216240 = get(q2_90311, NM(532), SITE(135952)); add(t216240, Value(e_90315)); })}; invoke(t216238, NM(578), SITE(135953), t216239, uint32_t(1)); }); })); t216237->put(NM(370), Value(1.0)); t216237->put(NM(297), Value(1.0)); t216237->put(NM(597), ({ Value t216241 = listed({TX(12600), TX(11718), TX(12602)}); element(t216241, Jmod(e_90315, 3.0)); })); t216237->put(NM(84), ((e_90315 < 3.0) ? TX(1078) : ({ 0.0; undefined; }))); t216237->put(NM(258), TX(1053)); Value{t216237}; })}; invoke(t216233, NM(579), SITE(135954), t216234, uint32_t(3)); }); });
} }
Value P15_90313 = ({ const Value t216242[] = {K2_90310, T6_90312}; call(G.S02_3548, undefined, t216242, uint32_t(2)); }); Value f3_90314 = get(T6_90312, NM(204), SITE(135955));
(void)({ const Value t216243 = P15_90313; ({ const Value t216244[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t216245[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_90314, undefined, t216245, uint32_t(1)); }), Value(1.3)}; invoke(t216243, NM(210), SITE(135956), t216244, uint32_t(3)); }); });
(void)({ const Value t216246 = P15_90313; ({ const Value t216247[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t216248[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_90314, undefined, t216248, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P15_90313, NM(302), SITE(135957))))))}; invoke(t216246, NM(210), SITE(135958), t216247, uint32_t(3)); }); });
return undefined;
}
// launchcrowd 113963
Value w14916(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90446 = c[0]; Value q2_90447 = c[1]; Value T6_90448 = c[2]; 
Value P15_90449 = ({ const Value t216654[] = {K2_90446, T6_90448}; call(G.S02_3548, undefined, t216654, uint32_t(2)); }); Value f3_90450 = get(T6_90448, NM(204), SITE(136196));
{ double e_90452 = 0.0;
for (; (e_90452 < 5.0); (e_90452 = (e_90452 + 1.0))) {
{
double a2_90453 = ((-4.5) + (e_90452 * 2.1));
(void)({ const Value t216656 = P15_90449; ({ const Value t216657[] = {listed({listed({listed({Value((a2_90453 - 0.3)), Value(0.0)}), listed({Value((a2_90453 + 0.2)), Value(0.5)}), listed({Value((a2_90453 - 0.3)), Value(0.5)}), listed({Value((a2_90453 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_90453 - 0.3)), Value(0.5)}), listed({Value((a2_90453 - 0.42)), Value(1.05)})})}), ({ const Value t216658[] = {({ Value t216660 = G.SHADE_3439; element(t216660, Jmod(double(i32(num(({ double t216659 = e_90452; add(Value(t216659), get(q2_90447, NM(532), SITE(136197))); }))) & i32(1023.0)), 6.0)); })}; call(f3_90450, undefined, t216658, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T6_90448, NM(302), SITE(136198))))))}; invoke(t216656, NM(210), SITE(136199), t216657, uint32_t(3)); }); });
(void)({ const Value t216661 = K2_90446; ({ const Value t216662[] = {add(get(q2_90447, NM(103), SITE(136200)), Value(a2_90453)), get(q2_90447, NM(522), SITE(136201)), ({ Obj* t216663 = object(6); copyInto(t216663, ({ const Value t216664 = K2_90446; ({ const Value t216665[] = {({ Value t216666 = get(q2_90447, NM(532), SITE(136202)); add(t216666, Value(e_90452)); })}; invoke(t216664, NM(578), SITE(136203), t216665, uint32_t(1)); }); })); t216663->put(NM(361), ((e_90452 == 2.0) ? TX(509) : TX(1323))); t216663->put(NM(818), TX(1500)); t216663->put(NM(370), Value(1.0)); t216663->put(NM(84), ((e_90452 == 2.0) ? TX(1078) : ((e_90452 == 3.0) ? TX(1077) : ({ 0.0; undefined; })))); t216663->put(NM(152), Value(((e_90452 == 4.0) ? 0.7 : 1.0))); Value{t216663}; })}; invoke(t216661, NM(579), SITE(136204), t216662, uint32_t(3)); }); });
}
} }
(void)({ const Value t216667 = P15_90449; ({ const Value t216668[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t216669[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_90450, undefined, t216669, uint32_t(1)); })}; invoke(t216667, NM(488), SITE(136205), t216668, uint32_t(5)); }); });
(void)({ const Value t216670 = P15_90449; ({ const Value t216671[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t216672[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_90450, undefined, t216672, uint32_t(1)); }), Value(1.2)}; invoke(t216670, NM(210), SITE(136206), t216671, uint32_t(3)); }); });
(void)({ const Value t216673 = P15_90449; ({ const Value t216674[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t216675[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_90450, undefined, t216675, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T6_90448, NM(302), SITE(136207))))))}; invoke(t216673, NM(210), SITE(136208), t216674, uint32_t(3)); }); });
(void)({ const Value t216676 = P15_90449; ({ const Value t216677[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t216678[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_90450, undefined, t216678, uint32_t(1)); }), Value(1.3)}; invoke(t216676, NM(210), SITE(136209), t216677, uint32_t(3)); }); });
double s2_90451 = (0.1 * std::sin((num(get(K2_90446, NM(507), SITE(136210))) * 2.6)));
(void)({ const Value t216679 = P15_90449; ({ const Value t216680[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_90451))}), listed({Value((-5.0)), Value((2.0 + s2_90451))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t216681[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_90450, undefined, t216681, uint32_t(1)); })}; invoke(t216679, NM(487), SITE(136211), t216680, uint32_t(2)); }); });
return undefined;
}
// r4 114265
Value f14945(Value n3_90570, Value K2_90562, Value i_90563) { Globals& G = *now_; 
return ({ const Value t216946[] = {get(get(K2_90562, NM(515), SITE(136372)), NM(516), SITE(136373)), add(Value(2780.0), n3_90570), i_90563}; call(G.hash_268, undefined, t216946, uint32_t(3)); });
}
// airAt 115689
Value w15056(const Call& c) { Globals& G = *now_; (void)c;     Value w_90853 = c[0]; Value s2_90854 = c[1]; 
return Value(!!truthy(({ const Value t217399[] = {w_90853, s2_90854}; call(G.roofOver_3631, undefined, t217399, uint32_t(2)); })));
}
// function 116259
Value w15129(const Call& c) { (void)c;     Value p_91254 = c[0]; 
return element(p_91254, 1.0);
}
// add7 121060
Value w15426(const Call& c) { Globals& G = *now_; (void)c;     Value name_92540 = c[0]; Value q2_92541 = c[1]; Value can5_92542 = c[2]; 
for (Walk t221327(listed({TX(74), TX(11818), TX(199), TX(2563), TX(2398), TX(11819), TX(11820)})); t221327.next();) { Value k_92543 = t221327.now();
if (equal(Value(kindOf(element(q2_92541, k_92543))), TX(495))) {
(void)({ const Value t221329 = ({ const Value t221328[] = {element(q2_92541, k_92543)}; call(G.P23_2834, undefined, t221328, uint32_t(1)); }); put(q2_92541, k_92543, t221329); t221329; });
}
}
(void)({ const Value t221331 = G.CARS_1680; const Value t221332 = name_92540; Value t221330 = element(t221331, t221332); if (!truthy(t221330)) { t221330 = q2_92541; put(t221331, t221332, t221330); } t221330; });
(void)({ const Value t221334 = G.CAN_1714; const Value t221335 = name_92540; Value t221333 = element(t221334, t221335); if (!truthy(t221333)) { t221333 = can5_92542; put(t221334, t221335, t221333); } t221333; });
return undefined;
}
// suitrack 121669
Value w15474(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92893 = c[0]; Value q2_92894 = c[1]; Value T6_92895 = c[2]; 
Value P15_92896 = ({ const Value t222302[] = {K2_92893, T6_92895}; call(G.small8_3861, undefined, t222302, uint32_t(2)); }); Value f3_92897 = get(T6_92895, NM(204), SITE(139537));
(void)({ const Value t222303 = P15_92896; ({ const Value t222304[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t222305[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_92897, undefined, t222305, uint32_t(1)); })}; invoke(t222303, NM(488), SITE(139538), t222304, uint32_t(5)); }); });
(void)({ const Value t222306 = P15_92896; ({ const Value t222307[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t222308[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_92897, undefined, t222308, uint32_t(1)); })}; invoke(t222306, NM(488), SITE(139539), t222307, uint32_t(5)); }); });
(void)({ const Value t222309 = P15_92896; ({ const Value t222310[] = {TX(13655), Value(0.0), Value(2.58), Value(0.3), ({ const Value t222311 = K2_92893; ({ const Value t222312[] = {G.WHITE24_3850, Value(0.9)}; invoke(t222311, NM(479), SITE(139540), t222312, uint32_t(2)); }); })}; invoke(t222309, NM(39), SITE(139541), t222310, uint32_t(5)); }); });
for (Walk t222313(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t222313.next();) { Value x_92898 = t222313.now();
(void)({ Value t222319 = ({ const Value t222314 = P15_92896; ({ const Value t222315[] = {x_92898}; invoke(t222314, NM(481), SITE(139542), t222315, uint32_t(1)); }); }); Value t222320 = ({ const Value t222316 = P15_92896; ({ const Value t222317[] = {Value(0.25)}; invoke(t222316, NM(485), SITE(139543), t222317, uint32_t(1)); }); }); double t222321 = (num(get(T6_92895, NM(302), SITE(139544))) * 0.95); f3713(K2_92893, t222319, t222320, t222321, made(SHAPE(2205), {Value(1.0), Value(({ double t222318 = (num(get(q2_92894, NM(532), SITE(139545))) * 5.0); (t222318 + (num(x_92898) * 10.0)); })), TX(636), Value(true)})); });
}
return undefined;
}
// function 121685
Value w15476(const Call& c) { (void)c;   const Value K2_92899 = c.fn->held_()[0];  Value X_92904 = c[0]; 
return ({ const Value t222340 = get(K2_92899, NM(515), SITE(139569)); ({ const Value t222341[] = {X_92904}; invoke(t222340, NM(42), SITE(139570), t222341, uint32_t(1)); }); });
}
// function 122126
Value w15525(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_93029 = c.fn->held_()[0]; const Value b_93030 = c.fn->held_()[1]; const Value t_93031 = c.fn->held_()[2];  Value i_93032 = c[0]; 
return ({ const Value t222492[] = {element(a2_93029, i_93032), element(b_93030, i_93032), t_93031}; call(G.mix3_265, undefined, t222492, uint32_t(3)); });
}
// function 124434
Value w15655(const Call& c) { Globals& G = *now_; (void)c;   const Value l_93756 = c.fn->held_()[0]; const Value K2_93755 = c.fn->held_()[1];  Value X_93757 = c[0]; 
return ({ const Value t223678 = l_93756; ({ const Value t223679[] = {({ Value t223681; t223681 = ({ const Value t223683 = ({ const Value t223682[] = {K2_93755, X_93757}; call(G.lookAt2_3983, undefined, t223682, uint32_t(2)); }); if (t223683.none()) goto L223680; get(t223683, NM(256), SITE(140155)); }); L223680: t223681; })}; invoke(t223678, NM(443), SITE(140156), t223679, uint32_t(1)); }); });
}
// neon 126447
Value w15785(const Call& c) { Globals& G = *now_; (void)c;     Value t_94697 = c[0]; 
return Value(Jmin(1.0, ({ double t226223 = (0.1 + (0.5 * num(({ const Value t226221[] = {t_94697, Value(13.0), Value(3.0)}; call(G.bump2_4090, undefined, t226221, uint32_t(3)); })))); (t226223 + (0.95 * num(({ const Value t226222[] = {t_94697, Value(20.5), Value(2.6)}; call(G.bump2_4090, undefined, t226222, uint32_t(3)); })))); })));
}
// function 129136
Value w16041(const Call& c) { (void)c;      
return undefined;
}
// function 129378
Value w16063(const Call& c) { (void)c;   const Value a2_96117 = c.fn->held_()[0]; const Value b_96118 = c.fn->held_()[1]; const Value out10_96119 = c.fn->held_()[2];  Value K2_96120 = c[0]; 
for (Walk t229718(get(K2_96120, NM(589), SITE(143588))); t229718.next();) { Value q2_96121 = t229718.now();
if ((less(get(q2_96121, NM(103), SITE(143589)), a2_96117, 3) && less(get(q2_96121, NM(103), SITE(143590)), b_96118, 0))) {
(void)({ const Value t229719 = out10_96119; ({ const Value t229720[] = {q2_96121}; invoke(t229719, NM(2), SITE(143591), t229720, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// stream 131417
Value w16178(const Call& c) { Globals& G = *now_; (void)c;     Value l_96727 = c[0]; 
double s2_96728 = (-12.2); double t_96729 = (-5.8); Value cream_96730 = listed({Value(238.0), Value(224.0), Value(192.0)});
(void)({ const Value t230556[] = {l_96727, Value(s2_96728), Value(27.4), Value(0.0), Value(7.0), Value(3.2), cream_96730}; call(G.onEnd_4308, undefined, t230556, uint32_t(7)); });
(void)({ const Value t230557[] = {l_96727, Value(s2_96728), Value(27.4), Value(0.0), Value(7.0), Value(0.42), listed({Value(125.0), Value(181.0), Value(174.0)}), Value(0.07)}; call(G.onEnd_4308, undefined, t230557, uint32_t(8)); });
(void)({ const Value t230558[] = {l_96727, Value(t_96729), Value(27.4), Value(3.2), Value(8.4), Value(0.9), cream_96730}; call(G.onEnd_4308, undefined, t230558, uint32_t(7)); });
for (Walk t230559(listed({listed({Value(s2_96728), Value(2.45), Value(7.0), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(s2_96728), Value(2.72), Value(7.0), listed({Value(125.0), Value(181.0), Value(174.0)})}), listed({Value(t_96729), Value(3.4), Value(8.4), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(t_96729), Value(3.68), Value(8.4), listed({Value(125.0), Value(181.0), Value(174.0)})})})); t230559.next();) { const Value t230560 = listOf(t230559.now()); Value o_96731 = element(t230560, 0.0); Value y_96732 = element(t230560, 1.0); Value w_96733 = element(t230560, 2.0); Value c2_96734 = element(t230560, 3.0);
(void)({ const Value t230561[] = {l_96727, o_96731, Value(27.4), y_96732, w_96733, Value(0.13), c2_96734, Value(0.07)}; call(G.onEnd_4308, undefined, t230561, uint32_t(8)); });
}
return undefined;
}
// place9 131911
Value f16224(Value X_96992, Value h4_96983, Value o_96984, Value l_96982, Value T6_96985, Value k_96989, Value E2_96986) { Globals& G = *now_; 
double n3_96993 = std::floor((num(X_96992) / 100.0)); Value H7_96994 = ({ const Value t230954 = h4_96983; ({ const Value t230955[] = {Value(n3_96993)}; invoke(t230954, NM(75), SITE(144351), t230955, uint32_t(1)); }); }); Value O2_96995 = ({ const Value t230956 = o_96984; ({ const Value t230957[] = {Value(n3_96993)}; invoke(t230956, NM(75), SITE(144352), t230957, uint32_t(1)); }); });
if ((((!truthy(H7_96994) || !truthy(O2_96995)) || less(X_96992, get(l_96982, NM(123), SITE(144353)), 0)) || less(X_96992, get(l_96982, NM(428), SITE(144354)), 1))) {
return null;
}
double u_96996 = ({ double t230958 = (num(X_96992) - (n3_96993 * 100.0)); (t230958 / G.PACE3_4337); }); double i_96997 = Jmin((num(lengthOf(H7_96994, SITE(144355))) - 2.0), std::floor(u_96996)); Value p_96998 = ({ const Value t230959 = T6_96985; ({ const Value t230960[] = {X_96992, Value(object())}; invoke(t230959, NM(81), SITE(144356), t230960, uint32_t(2)); }); }); Value b_96999 = ({ const Value t230961 = T6_96985; ({ const Value t230962[] = {p_96998, X_96992, Value(({ Value t230964 = ({ const Value t230963[] = {element(O2_96995, i_96997), element(O2_96995, (i_96997 + 1.0)), Value((u_96996 - i_96997))}; call(G.mix3_265, undefined, t230963, uint32_t(3)); }); (num(t230964) - num(element(get(l_96982, NM(1565), SITE(144357)), k_96989))); }))}; invoke(t230961, NM(2467), SITE(144358), t230962, uint32_t(3)); }); });
return listed({Value(({ Value t230966 = ({ Value t230965 = get(p_96998, NM(7), SITE(144359)); add(t230965, element(b_96999, 0.0)); }); (num(t230966) - num(element(E2_96986, 0.0))); })), Value(({ Value t230968 = ({ const Value t230967[] = {element(H7_96994, i_96997), element(H7_96994, (i_96997 + 1.0)), Value((u_96996 - i_96997))}; call(G.mix3_265, undefined, t230967, uint32_t(3)); }); (num(t230968) - num(element(E2_96986, 1.0))); })), Value(({ Value t230970 = ({ Value t230969 = get(p_96998, NM(522), SITE(144360)); add(t230969, element(b_96999, 1.0)); }); (num(t230970) - num(element(E2_96986, 2.0))); }))});
}
// side8 131929
Value f16232(Value u0_97045, Value u1_97046, double y02_97047, double y12_97048, double w2_97049, Value c3_97050, double k_97051, double e_97052, Value L5_97012, double near14_97020, Value m3_97017, Value U2_97015, Value V5_97016) { if (missing(k_97051)) k_97051 = 3.0; if (missing(e_97052)) e_97052 = 0.0; 
return ({ const Value t231040 = L5_97012; ({ const Value t231041[] = {f16229(u0_97045, Value(y02_97047), Value((near14_97020 * (w2_97049 + e_97052))), m3_97017, U2_97015, V5_97016), f16229(u1_97046, Value(y02_97047), Value((near14_97020 * (w2_97049 + e_97052))), m3_97017, U2_97015, V5_97016), f16229(u1_97046, Value(y12_97048), Value((near14_97020 * (w2_97049 + e_97052))), m3_97017, U2_97015, V5_97016), f16229(u0_97045, Value(y12_97048), Value((near14_97020 * (w2_97049 + e_97052))), m3_97017, U2_97015, V5_97016), c3_97050, Value(k_97051)}; invoke(t231040, NM(767), SITE(144373), t231041, uint32_t(6)); }); });
}
// wheels 133007
Value w16274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_97274 = c[0]; Value d_97275 = c[1]; Value r4_97276 = c[2]; 
for (Walk t231231(l_97274); t231231.next();) { Value X_97277 = t231231.now();
{
(void)({ const Value t231232 = self; ({ const Value t231233[] = {X_97277, r4_97276, r4_97276, d_97275, get(G.C2_4390, NM(990), SITE(144494))}; invoke(t231232, NM(349), SITE(144495), t231233, uint32_t(5)); }); });
(void)({ const Value t231234 = self; ({ const Value t231235[] = {X_97277, r4_97276, Value((num(r4_97276) * 0.52)), Value((num(d_97275) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t231234, NM(349), SITE(144496), t231235, uint32_t(5)); }); });
}
}
return undefined;
}
// power 133467
Value w16317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97635 = c[0]; Value d_97636 = c[1]; 
(void)({ const Value t232002 = self; ({ const Value t232003[] = {X_97635, d_97636}; invoke(t232002, NM(81), SITE(144847), t232003, uint32_t(2)); }); });
(void)({ const Value t232004 = self; ({ const Value t232005[] = {X_97635, add(X_97635, Value(1.5)), d_97636, add(d_97636, Value(0.8)), Value(0.3), Value(1.05), listed({Value(84.0), Value(108.0), Value(82.0)})}; invoke(t232004, NM(488), SITE(144848), t232005, uint32_t(7)); }); });
(void)({ const Value t232006 = self; ({ const Value t232007[] = {add(X_97635, Value(0.15)), add(X_97635, Value(0.7)), add(d_97636, Value(0.1)), add(d_97636, Value(0.7)), Value(1.05), Value(1.3), listed({Value(70.0), Value(74.0), Value(74.0)})}; invoke(t232006, NM(488), SITE(144849), t232007, uint32_t(7)); }); });
(void)({ const Value t232008 = self; ({ const Value t232009[] = {add(X_97635, Value(0.82)), add(X_97635, Value(1.35)), Value(0.5), Value(0.9), Value((num(d_97636) - 0.015)), listed({Value(58.0), Value(62.0), Value(62.0)})}; invoke(t232008, NM(568), SITE(144850), t232009, uint32_t(6)); }); });
(void)({ const Value t232010 = self; ({ const Value t232011[] = {add(X_97635, Value(1.08)), Value(0.7), Value(0.17), Value((num(d_97636) - 0.02)), listed({Value(150.0), Value(146.0), Value(128.0)})}; invoke(t232010, NM(349), SITE(144851), t232011, uint32_t(5)); }); });
for (Walk t232012(listed({add(X_97635, Value(0.3)), add(X_97635, Value(1.2))})); t232012.next();) { Value q2_97637 = t232012.now();
(void)({ const Value t232013 = self; ({ const Value t232014[] = {q2_97637, Value(0.2), Value(0.2), add(d_97636, Value(0.05)), get(G.C2_4390, NM(990), SITE(144852))}; invoke(t232013, NM(349), SITE(144853), t232014, uint32_t(5)); }); });
}
(void)({ const Value t232015 = self; ({ const Value t232016[] = {add(X_97635, Value(0.35)), add(d_97636, Value(0.3)), Value(1.3), Value(1.95), Value(0.07), get(G.C2_4390, NM(2491), SITE(144854))}; invoke(t232015, NM(700), SITE(144855), t232016, uint32_t(6)); }); });
(void)({ const Value t232017 = self; ({ const Value t232018[] = {add(X_97635, Value(1.75)), add(X_97635, Value(2.1)), add(d_97636, Value(0.2)), add(d_97636, Value(0.5)), Value(0.0), Value(0.46), listed({Value(150.0), Value(60.0), Value(46.0)})}; invoke(t232017, NM(488), SITE(144856), t232018, uint32_t(7)); }); });
(void)({ const Value t232019 = get(self, NM(1920), SITE(144857)); ({ const Value t232020[] = {made(SHAPE(2255), {add(X_97635, Value(0.35)), add(d_97636, Value(0.3)), Value(1.95), listed({Value(86.0), Value(86.0), Value(88.0)}), Value(0.34), Value(0.16), Value(1.7)})}; invoke(t232019, NM(2), SITE(144858), t232020, uint32_t(1)); }); });
return undefined;
}
// function 134366
Value w16395(const Call& c) { (void)c;   const Value K2_98091 = c.fn->held_()[0]; const Value SHEET4_98099 = c.fn->held_()[1];  Value q2_98138 = c[0]; 
return ({ const Value t233497 = K2_98091; ({ const Value t233498[] = {q2_98138, Value(3.1), element(SHEET4_98099, 3.0)}; invoke(t233497, NM(1679), SITE(145567), t233498, uint32_t(3)); }); });
}
// toFro2 135314
Value w16432(const Call& c) { (void)c;     Value X_98319 = c[0]; 
double m3_98320 = Jmod((Jmod(num(X_98319), 8000.0) + 8000.0), 8000.0);
return Value(((m3_98320 > 4000.0) ? (8000.0 - m3_98320) : m3_98320));
}
// function 136302
Value w16533(const Call& c) { (void)c;     Value p_98770 = c[0]; Value q2_98771 = c[1]; 
return Value(({ Value t234767 = get(p_98770, NM(60), SITE(146477)); (num(t234767) - num(get(q2_98771, NM(60), SITE(146478)))); }));
}
// function 136379
Value w16552(const Call& c) { (void)c;     Value f3_98856 = c[0]; 
return Value((-num(get(f3_98856, NM(768), SITE(146549)))));
}
// cross6 136667
Value f16617(Value p_99251, Value q2_99252) { 
return listed({Value(({ double t235526 = ({ Value t235524 = element(p_99251, 1.0); (num(t235524) * num(element(q2_99252, 2.0))); }); (t235526 - ({ Value t235525 = element(p_99251, 2.0); (num(t235525) * num(element(q2_99252, 1.0))); })); })), Value(({ double t235529 = ({ Value t235527 = element(p_99251, 2.0); (num(t235527) * num(element(q2_99252, 0.0))); }); (t235529 - ({ Value t235528 = element(p_99251, 0.0); (num(t235528) * num(element(q2_99252, 2.0))); })); })), Value(({ double t235532 = ({ Value t235530 = element(p_99251, 0.0); (num(t235530) * num(element(q2_99252, 1.0))); }); (t235532 - ({ Value t235531 = element(p_99251, 1.0); (num(t235531) * num(element(q2_99252, 0.0))); })); }))});
}
// function 136810
Value w16659(const Call& c) { (void)c;   const Value o_99452 = c.fn->held_()[0]; const double e_99456 = num(c.fn->held_()[1]);  Value f3_99463 = c[0]; 
return Value((num(({ const Value t235781[] = {f3_99463}; call(o_99452, undefined, t235781, uint32_t(1)); })) - e_99456));
}
// falls 136848
Value w16684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99528 = c[0]; Value h4_99529 = c[1]; Value Q6_99530 = c[2]; Value l_99531 = c[3]; const Value t235853 = c[4]; needObject(t235853); Value X_99532 = get(t235853, NM(481), SITE(147026)); Value wide4_99533 = get(t235853, NM(4), SITE(147027)); Value H7_99534 = get(t235853, NM(552), SITE(147028)); Value a2_99535 = c[5]; Value b_99536 = c[6]; 
Value s2_99537 = ({ const Value t235854 = Q6_99530; ({ const Value t235855[] = {X_99532}; invoke(t235854, NM(103), SITE(147029), t235855, uint32_t(1)); }); }); const Value t235856 = k_99528; needObject(t235856); Value F6_99538 = get(t235856, NM(514), SITE(147030)); Value pt_99539 = get(t235856, NM(3443), SITE(147031));
if (((less(s2_99537, a2_99535, 0) || less(s2_99537, b_99536, 3)) || !truthy(get(self, NM(211), SITE(147032))))) {
return undefined;
}
Value f3_99540 = ({ const Value t235857[] = {s2_99537}; call(F6_99538, undefined, t235857, uint32_t(1)); }); double last4_99541 = (num(get(h4_99529, NM(64), SITE(147033))) - 34.0); double e_99542 = (num(wide4_99533) / 2.0); Value side8_99543 = get(Q6_99530, NM(271), SITE(147034)); Value col_99545 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t235858(listed({listed({Value((e_99542 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_99542 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_99542 * 1.1)), Value(2.0), Value(0.3)})})); t235858.next();) { const Value t235859 = listOf(t235858.now()); Value d_99550 = element(t235859, 0.0); Value x_99551 = element(t235859, 1.0); Value c2_99552 = element(t235859, 2.0);
(void)({ const Value t235860 = self; ({ const Value t235861[] = {f16685(Value((-num(d_99550))), x_99551, H7_99534, pt_99539, f3_99540, side8_99543, last4_99541), f16685(d_99550, x_99551, H7_99534, pt_99539, f3_99540, side8_99543, last4_99541), ({ double t235862 = (num(d_99550) * 1.5); f16685(Value(t235862), add(x_99551, Value(3.0)), Value((-0.3)), pt_99539, f3_99540, side8_99543, last4_99541); }), ({ double t235863 = ((-num(d_99550)) * 1.5); f16685(Value(t235863), add(x_99551, Value(3.0)), Value((-0.3)), pt_99539, f3_99540, side8_99543, last4_99541); }), col_99545, c2_99552, c2_99552, Value((num(c2_99552) * 0.45)), Value((num(c2_99552) * 0.45))}; invoke(t235860, NM(1062), SITE(147035), t235861, uint32_t(9)); }); });
}
return undefined;
}
// P15 136890
Value f16702(Value e_99611, double r4_99612, double u_99613, Value pt_99599, Value f3_99607, Value o_99608) { 
Value p_99614 = ({ const Value t235937[] = {f3_99607, add(o_99608, Value(((std::sin(num(e_99611)) * r4_99612) * 0.5))), Value(u_99613)}; call(pt_99599, undefined, t235937, uint32_t(3)); }); double d_99615 = (std::cos(num(e_99611)) * r4_99612);
return listed({({ Value t235938 = element(p_99614, 0.0); add(t235938, Value((num(get(f3_99607, NM(126), SITE(147093))) * d_99615))); }), element(p_99614, 1.0), Value(({ Value t235939 = element(p_99614, 2.0); (num(t235939) - (num(get(f3_99607, NM(186), SITE(147094))) * d_99615)); }))});
}
// step 137057
Value w16730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t236137 = !truthy(get(self, NM(1084), SITE(147292))); !t236137 ? Value(t236137) : get(self, NM(3454), SITE(147293)); }))) {
{
(void)({ const Value t236138 = self; invoke(t236138, NM(256), SITE(147294), nullptr, uint32_t(0)); });
(void)({ const Value t236140 = ({ const Value t236139 = self; invoke(t236139, NM(3454), SITE(147295), nullptr, uint32_t(0)); }); set(self, NM(1084), t236140, SITE(147296)); t236140; });
(void)({ const Value t236143 = ({ Arr* t236141 = array(1); spread(t236141, ({ const Value t236142 = get(self, NM(1084), SITE(147297)); invoke(t236142, NM(1419), SITE(147298), nullptr, uint32_t(0)); })); Value{t236141}; }); set(self, NM(100), t236143, SITE(147299)); t236143; });
(void)({ const double t236144 = 0.0; set(self, NM(81), Value(t236144), SITE(147300)); t236144; });
return undefined;
}
}
if (!truthy(get(self, NM(1084), SITE(147301)))) {
{
(void)({ const Value t236145 = self; invoke(t236145, NM(256), SITE(147302), nullptr, uint32_t(0)); });
(void)({ const Value t236146 = get(self, NM(126), SITE(147303)); set(self, NM(3455), t236146, SITE(147304)); t236146; });
Value D11_99755 = ({ const Value t236147 = construct(global(NM(653), SITE(147305)), nullptr, uint32_t(0)); set(self, NM(1084), t236147, SITE(147306)); t236147; }); Value w_99756 = get(get(self, NM(1424), SITE(147307)), NM(4), SITE(147308)); Value q2_99757 = get(self, NM(780), SITE(147309)); Value a2_99758 = ({ const Value t236149 = get(q2_99757, NM(60), SITE(147310)); !t236149.none() ? t236149 : Value(({ Value t236148 = get(q2_99757, NM(331), SITE(147311)); (num(t236148) - num(get(q2_99757, NM(329), SITE(147312)))); })); }); Value b_99759 = ({ const Value t236151 = get(q2_99757, NM(129), SITE(147313)); !t236151.none() ? t236151 : ({ Value t236150 = get(q2_99757, NM(331), SITE(147314)); add(t236150, get(q2_99757, NM(329), SITE(147315))); }); });
(void)({ const Value t236152 = construct(global(NM(653), SITE(147316)), nullptr, uint32_t(0)); set(self, NM(425), t236152, SITE(147317)); t236152; });
for (Walk t236153(listed({Value((-1.0)), Value(1.0)})); t236153.next();) { Value side8_99760 = t236153.now();
{
Value Q6_99761 = ({ const Value t236154[] = {w_99756, q2_99757, side8_99760}; call(G.place32_3745, undefined, t236154, uint32_t(3)); });
(void)f3618(w_99756, Q6_99761, a2_99758, b_99759, Value(function(w16731, "", 2, {Q6_99761, D11_99755, side8_99760, self}, 2)), undefined);
}
}
if (!equal(get(q2_99757, NM(83), SITE(147318)), TX(1994))) {
(void)({ const Value t236155 = self; ({ const Value t236156[] = {a2_99758, b_99759}; invoke(t236155, NM(1838), SITE(147319), t236156, uint32_t(2)); }); });
}
(void)({ const Value t236159 = ({ Arr* t236157 = array(1); spread(t236157, ({ const Value t236158 = D11_99755; invoke(t236158, NM(1419), SITE(147320), nullptr, uint32_t(0)); })); Value{t236157}; }); set(self, NM(100), t236159, SITE(147321)); t236159; });
(void)({ const double t236160 = 0.0; set(self, NM(81), Value(t236160), SITE(147322)); t236160; });
return undefined;
}
}
if (({ Value t236161 = get(self, NM(81), SITE(147323)); less(t236161, lengthOf(get(self, NM(100), SITE(147324)), SITE(147325)), 0); })) {
{
(void)({ const Value t236162 = self; ({ const Value t236163[] = {({ Value t236168 = get(self, NM(100), SITE(147326)); element(t236168, ({ const Value t236164 = self; const double t236166 = num(get(t236164, NM(81), SITE(147327))); const double t236167 = (t236166 + 1.0); set(t236164, NM(81), Value(t236167), SITE(147328)); t236166; })); })}; invoke(t236162, NM(3456), SITE(147329), t236163, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(174), SITE(147330)))) {
{
(void)({ const Value t236171 = ({ const Value t236169 = get(self, NM(100), SITE(147331)); ({ const Value t236170[] = {Value(function(w16732, "", 1, {}, 2))}; invoke(t236169, NM(70), SITE(147332), t236170, uint32_t(1)); }); }); set(self, NM(100), t236171, SITE(147333)); t236171; });
(void)({ const Value t236172 = self; invoke(t236172, NM(790), SITE(147334), nullptr, uint32_t(0)); });
(void)({ const Value t236175 = ({ const Value t236173 = get(get(self, NM(1424), SITE(147335)), NM(537), SITE(147336)); ({ const Value t236174[] = {get(self, NM(3452), SITE(147337)), get(self, NM(3453), SITE(147338))}; invoke(t236173, NM(1442), SITE(147339), t236174, uint32_t(2)); }); }); set(self, NM(174), t236175, SITE(147340)); t236175; });
(void)({ const Value t236177 = ({ const Value t236176 = get(self, NM(100), SITE(147341)); invoke(t236176, NM(74), SITE(147342), nullptr, uint32_t(0)); }); set(self, NM(3457), t236177, SITE(147343)); t236177; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(3457), SITE(147344)), SITE(147345)))) {
{
(void)({ const Value t236178 = self; ({ const Value t236179[] = {({ const Value t236180 = get(self, NM(3457), SITE(147346)); invoke(t236180, NM(79), SITE(147347), nullptr, uint32_t(0)); })}; invoke(t236178, NM(691), SITE(147348), t236179, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t236181 = get(get(self, NM(1424), SITE(147349)), NM(537), SITE(147350)); ({ const Value t236182[] = {get(self, NM(174), SITE(147351))}; invoke(t236181, NM(3400), SITE(147352), t236182, uint32_t(1)); }); });
(void)({ const bool t236183 = true; set(self, NM(2113), Value(t236183), SITE(147353)); t236183; });
return undefined;
}
// span5 137359
Value w16774(const Call& c) { Globals& G = *now_; (void)c;     Value p_100017 = c[0]; Value y_100018 = c[1]; 
double a2_100019 = 1000000000.0; double b_100020 = (-1000000000.0);
{ double i_100021 = 0.0; double j_100022 = (num(lengthOf(p_100017, SITE(147683))) - 1.0);
for (; ({ double t236532 = i_100021; less(Value(t236532), lengthOf(p_100017, SITE(147684)), 0); }); (void)(j_100022 = ({ const double t236530 = i_100021; i_100021 = (t236530 + 1.0); t236530; }))) {
{
const Value t236533 = listOf(element(p_100017, j_100022)); Value x02_100023 = element(t236533, 0.0); Value y02_100024 = element(t236533, 1.0); const Value t236534 = listOf(element(p_100017, i_100021)); Value x12_100025 = element(t236534, 0.0); Value y12_100026 = element(t236534, 1.0);
if (equal(y02_100024, y12_100026)) {
{
if (less(({ const Value t236535[] = {Value((num(y02_100024) - num(y_100018)))}; call(G.abs10_4507, undefined, t236535, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_100019 = Jmin(Jmin(a2_100019, num(x02_100023)), num(x12_100025)));
(void)(b_100020 = Jmax(Jmax(b_100020, num(x02_100023)), num(x12_100025)));
}
}
continue;
}
}
double t_100027 = ({ double t236536 = (num(y_100018) - num(y02_100024)); (t236536 / (num(y12_100026) - num(y02_100024))); });
if (((t_100027 < 0.0) || (t_100027 > 1.0))) {
continue;
}
Value x_100028 = add(x02_100023, Value(((num(x12_100025) - num(x02_100023)) * t_100027)));
(void)(a2_100019 = Jmin(a2_100019, num(x_100028)));
(void)(b_100020 = Jmax(b_100020, num(x_100028)));
}
} }
return (({ double t236537 = a2_100019; (t236537 > b_100020); }) ? null : listed({Value(a2_100019), Value(b_100020)}));
}
// cross4 137388
Value w16782(const Call& c) { (void)c;     Value a0_100043 = c[0]; Value a1_100044 = c[1]; Value b0_100045 = c[2]; Value b1_100046 = c[3]; 
return Value((Jmin(num(a1_100044), num(b1_100046)) - Jmax(num(a0_100043), num(b0_100045))));
}
// recolour 138440
Value w16813(const Call& c) { Globals& G = *now_; (void)c;     Value f3_100163 = c[0]; Value c2_100164 = c[1]; 
if (!truthy(get(c2_100164, NM(1884), SITE(147869)))) {
return undefined;
}
Value m3_100165 = construct(global(NM(653), SITE(147870)), nullptr, uint32_t(0));
for (Walk t236793(get(c2_100164, NM(1884), SITE(147871))); t236793.next();) { Value q2_100166 = t236793.now();
if (truthy(get(q2_100166, NM(186), SITE(147872)))) {
(void)({ const Value t236794 = m3_100165; ({ const Value t236795[] = {({ const Value t236796[] = {q2_100166}; call(G.key2_4546, undefined, t236796, uint32_t(1)); }), get(q2_100166, NM(186), SITE(147873))}; invoke(t236794, NM(76), SITE(147874), t236795, uint32_t(2)); }); });
}
}
for (Walk t236797(get(f3_100163, NM(117), SITE(147875))); t236797.next();) { Value s2_100167 = t236797.now();
for (Walk t236798(listed({s2_100167, get(s2_100167, NM(491), SITE(147876)), get(s2_100167, NM(1274), SITE(147877))})); t236798.next();) { Value q2_100168 = t236798.now();
if (truthy(q2_100168)) {
(void)({ const Value t236806 = ({ const Value t236805 = ({ const Value t236799 = m3_100165; ({ const Value t236800[] = {({ const Value t236801[] = {q2_100168}; call(G.key2_4546, undefined, t236801, uint32_t(1)); })}; invoke(t236799, NM(75), SITE(147878), t236800, uint32_t(1)); }); }); truthy(t236805) ? t236805 : (truthy(({ const Value t236804 = get(q2_100168, NM(1886), SITE(147882)); !truthy(t236804) ? t236804 : get(c2_100164, NM(1206), SITE(147883)); })) ? ({ const Value t236802 = c2_100164; ({ const Value t236803[] = {get(q2_100168, NM(1886), SITE(147879))}; invoke(t236802, NM(1206), SITE(147880), t236803, uint32_t(1)); }); }) : get(q2_100168, NM(186), SITE(147881))); }); set(q2_100168, NM(186), t236806, SITE(147884)); t236806; });
}
}
}
return undefined;
}
// asia 140829
Value w16910(const Call& c) { Globals& G = *now_; (void)c;     Value K2_100452 = c[0]; Value n3_100453 = c[1]; Value l_100454 = restArgs(c, 2); 
return ({ Arr* t237501 = array(2); t237501->push(K2_100452); spread(t237501, l_100454); const Value t237501r = call(G.skyline3_7741, undefined, t237501->a, uint32_t(t237501->n)); keep(t237501); t237501r; });
}
// data 141101
Value w16932(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t237643[] = {get(self, NM(129), SITE(148453)), Value(0.0), Value((num(get(self, NM(126), SITE(148454))) * 28.0))}; construct(global(NM(77), SITE(148455)), t237643, uint32_t(3)); });
}
// wall 141286
Value w16960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100589 = c[0]; Value t237899 = c[1]; if (t237899.undef()) t237899 = Value(0.0); Value d_100590 = t237899; 
if (truthy(({ const Value t237900 = get(self, NM(548), SITE(148693)); truthy(t237900) ? t237900 : get(get(self, NM(4), SITE(148694)), NM(457), SITE(148695)); }))) {
return Value(0.0);
}
Value l_100591 = get(self, NM(1986), SITE(148696));
if (((!truthy(l_100591) || less(X_100589, get(l_100591, NM(60), SITE(148697)), 0)) || less(X_100589, get(l_100591, NM(129), SITE(148698)), 1))) {
{
double a2_100592 = (num(X_100589) - 400.0); Value b_100593 = add(X_100589, Value(1600.0));
(void)(l_100591 = ({ const Value t237903 = made(SHAPE(2312), {Value(a2_100592), b_100593, ({ const Value t237901 = get(self, NM(104), SITE(148699)); ({ const Value t237902[] = {Value(a2_100592), b_100593}; invoke(t237901, NM(1480), SITE(148700), t237902, uint32_t(2)); }); })}); set(self, NM(1986), t237903, SITE(148701)); t237903; }));
}
}
for (Walk t237904(get(l_100591, NM(117), SITE(148702))); t237904.next();) { Value q2_100594 = t237904.now();
if ((less(X_100589, get(q2_100594, NM(60), SITE(148703)), 1) && less(X_100589, get(q2_100594, NM(129), SITE(148704)), 0))) {
return Value((({ double t237910 = ({ Value t237908 = get(q2_100594, NM(227), SITE(148705)); (num(t237908) * num(({ const Value t237905[] = {Value(({ double t237907 = ({ double t237906 = (num(X_100589) - num(get(q2_100594, NM(60), SITE(148706)))); Jmin(t237906, (num(get(q2_100594, NM(129), SITE(148707))) - num(X_100589))); }); (t237907 - (0.5 * num(d_100590))); })), Value(0.0), Value((26.0 + (1.1 * num(d_100590))))}; call(G.ease_267, undefined, t237905, uint32_t(3)); }))); }); (t237910 * (1.0 + (0.22 * num(({ const Value t237909[] = {get(get(self, NM(4), SITE(148708)), NM(516), SITE(148709)), Value(985.0), Value((num(X_100589) / 7.0))}; call(G.noise_269, undefined, t237909, uint32_t(3)); }))))); }) + 0.15));
}
}
return Value(0.0);
}
// line10 141583
Value w16994(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const double n3_100844 = num(c.fn->held_()[0]); const Value j_100840 = c.fn->held_()[1]; const Value v_100841 = c.fn->held_()[2]; const Value side8_100833 = c.fn->held_()[3];  Value q2_100849 = c[0]; Value w0_100850 = c[1]; Value w1_100851 = c[2]; 
Value y02_100852 = element(element(get(q2_100849, NM(140), SITE(149062)), n3_100844), j_100840); Value y12_100853 = ({ Value t238379 = element(get(q2_100849, NM(140), SITE(149063)), n3_100844); element(t238379, add(j_100840, Value(1.0))); });
if ((equal(w0_100850, null) && equal(w1_100851, null))) {
return ({ const Value t238380[] = {y02_100852, y12_100853, v_100841}; call(G.mix3_265, undefined, t238380, uint32_t(3)); });
}
if ((!equal(w0_100850, null) && !equal(w1_100851, null))) {
return null;
}
Value wet7_100854 = ({ const Value t238381 = w0_100850; !t238381.none() ? t238381 : w1_100851; }); Value dry6_100855 = (equal(w0_100850, null) ? y02_100852 : y12_100853); Value p2_100856 = get(q2_100849, NM(124), SITE(149064)); Value e_100857 = (less(side8_100833, Value(0.0), 0) ? get(p2_100856, NM(768), SITE(149065)) : get(p2_100856, NM(774), SITE(149066))); Value z_100858 = ({ Value t238387 = ({ const Value t238382 = self; ({ const Value t238383[] = {p2_100856, Value((num(side8_100833) * num(add(e_100857, element(get(q2_100849, NM(1084), SITE(149067)), j_100840)))))}; invoke(t238382, NM(776), SITE(149068), t238383, uint32_t(2)); }); }); add(t238387, ({ const Value t238384 = self; ({ const Value t238385[] = {p2_100856, Value((num(side8_100833) * num(add(e_100857, ({ Value t238386 = get(q2_100849, NM(1084), SITE(149069)); element(t238386, add(j_100840, Value(1.0))); })))))}; invoke(t238384, NM(776), SITE(149070), t238385, uint32_t(2)); }); })); }); Value at19_100859 = ({ const Value t238388[] = {get(get(self, NM(4), SITE(149071)), NM(516), SITE(149072)), Value((2.0 * num(get(q2_100849, NM(103), SITE(149073))))), z_100858, Value((num(dry6_100855) - num(wet7_100854)))}; call(G.edgeOf3_4238, undefined, t238388, uint32_t(4)); }); Value t_100860 = (equal(w0_100850, null) ? Value((1.0 - num(v_100841))) : v_100841);
return (less(t_100860, at19_100859, 2) ? null : ({ const Value t238389[] = {wet7_100854, dry6_100855, Value(({ double t238390 = (num(t_100860) - num(at19_100859)); (t238390 / (1.0 - num(at19_100859))); }))}; call(G.mix3_265, undefined, t238389, uint32_t(3)); }));
}
// function 142557
Value w17177(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value X_101787 = c.fn->held_()[0]; const Value out10_101748 = c.fn->held_()[1]; const Value p_101788 = c.fn->held_()[2]; const Value side8_101774 = c.fn->held_()[3]; const Value lat2_101791 = c.fn->held_()[4]; const Value h4_101793 = c.fn->held_()[5]; const Value w_101754 = c.fn->held_()[6];  const Value t240336 = listOf(c[0]); Value a3_101817 = element(t240336, 0.0); Value b2_101818 = element(t240336, 1.0); 
return Value(({ double t240341 = std::fabs((num(({ const Value t240337 = self; ({ const Value t240338[] = {(truthy(b2_101818) ? ({ const Value t240339 = self; ({ const Value t240340[] = {add(X_101787, b2_101818), out10_101748}; invoke(t240339, NM(178), SITE(150757), t240340, uint32_t(2)); }); }) : p_101788), side8_101774, add(Value(std::fabs(num(lat2_101791))), a3_101817), add(X_101787, b2_101818)}; invoke(t240337, NM(775), SITE(150758), t240338, uint32_t(4)); }); })) - num(h4_101793))); (t240341 > (equal(get(get(w_101754, NM(104), SITE(150759)), NM(80), SITE(150760)), TX(48)) ? 4.0 : 7.0)); }));
}
// STREET2 142813
Value f17210(Value q2_102083, Value out10_102068, Value i_102067) { 
return ({ const bool t241193 = less(get(q2_102083, NM(522), SITE(151727)), Value(60.0), 0); !t241193 ? Value(t241193) : ({ const Value t241191 = get(out10_102068, NM(100), SITE(151728)); ({ const Value t241192[] = {Value(function(w17211, "", 1, {i_102067}, 2))}; invoke(t241191, NM(73), SITE(151729), t241192, uint32_t(1)); }); }); });
}
// got 143624
Value w17298(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_102695 = c[0]; Value q2_102696 = c[1]; 
if (equal(n3_102695, get(self, NM(2988), SITE(152832)))) {
{
(void)({ const Value t242201 = q2_102696; set(self, NM(1757), t242201, SITE(152833)); t242201; });
(void)({ const double t242202 = 0.0; set(self, NM(1502), Value(t242202), SITE(152834)); t242202; });
}
}
return undefined;
}
// function 144339
Value w17360(const Call& c) { (void)c;     Value v_102966 = c[0]; 
return Value(Jround(num(v_102966)));
}
// hex8 144340
Value w17361(const Call& c) { (void)c;     Value s2_102967 = c[0]; 
return ({ const Value t242967 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t242968[] = {Value(function(w17362, "", 1, {s2_102967}, 2))}; invoke(t242967, NM(16), SITE(153528), t242968, uint32_t(1)); }); });
}
// carries 145630
Value w17431(const Call& c) { Globals& G = *now_; (void)c;     Value o_103247 = c[0]; Value land2_103248 = c[1]; 
return (truthy(({ const Value t243356 = ({ const Value t243354 = ({ const Value t243353 = ({ const bool t243352 = (!equal(get(o_103247, NM(152), SITE(153717)), TX(1617)) || !equal(land2_103248, TX(527))); t243352 ? Value(t243352) : get(o_103247, NM(172), SITE(153718)); }); truthy(t243353) ? t243353 : get(o_103247, NM(442), SITE(153719)); }); truthy(t243354) ? t243354 : get(o_103247, NM(1693), SITE(153720)); }); truthy(t243356) ? t243356 : Value(({ Value t243355 = get(o_103247, NM(80), SITE(153721)); equal(t243355, ({ 0.0; undefined; })); })); })) ? null : (truthy(get(o_103247, NM(297), SITE(153716))) ? TX(88) : ({ const Value t243351[] = {Value(std::fabs(num(get(o_103247, NM(80), SITE(153715)))))}; call(G.hauls_398, undefined, t243351, uint32_t(1)); })));
}
// wears 145631
Value w17432(const Call& c) { Globals& G = *now_; (void)c;     Value o_103249 = c[0]; 
return ((equal(get(o_103249, NM(152), SITE(153722)), TX(1617)) && ({ Value t243358 = get(o_103249, NM(80), SITE(153723)); !equal(t243358, ({ 0.0; undefined; })); })) ? ({ const Value t243357[] = {o_103249}; call(G.clad2_1663, undefined, t243357, uint32_t(1)); }) : ({ 0.0; undefined; }));
}
// Ride 146231
Value w17501(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_5121;
}
// function 146252
Value w17507(const Call& c) { (void)c;   const Value size2_103446 = c.fn->held_()[0];  Value t_103448 = c[0]; 
return Value(equal(get(t_103448, NM(4), SITE(154503)), size2_103446));
}
// next 147681
Value w17614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104215 = c[0]; Value i_104216 = c[1]; 
double j_104217 = (num(i_104216) * G.RP_4866); Value P15_104218 = get(self, NM(887), SITE(156022));
return ({ const Value t245918 = self; ({ const Value t245919[] = {a2_104215, element(P15_104218, (j_104217 + 3.0)), element(P15_104218, (j_104217 + 4.0)), element(P15_104218, (j_104217 + 5.0))}; invoke(t245918, NM(691), SITE(156023), t245919, uint32_t(4)); }); });
}
// function 148901
Value w17689(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4954;
}
// end 149094
Value w17722(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t247426 = get(self, NM(173), SITE(157306)); invoke(t247426, NM(101), SITE(157307), nullptr, uint32_t(0)); });
(void)({ Value t247428; t247428 = ({ const Value t247431 = ({ const Value t247429 = get(get(self, NM(537), SITE(157308)), NM(127), SITE(157309)); ({ const Value t247430[] = {TX(6811)}; invoke(t247429, NM(2820), SITE(157310), t247430, uint32_t(1)); }); }); if (t247431.none()) goto L247427; invoke(t247431, NM(2823), SITE(157311), nullptr, uint32_t(0)); }); L247427: t247428; });
return undefined;
}
// health 150149
Value w17834(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// sweep 151780
Value w17967(const Call& c) { Globals& G = *now_; (void)c;     Value o_106331 = c[0]; Value u_106332 = c[1]; 
(void)({ const Value t251276[] = {o_106331, Value((G.STAND2_5046 - 0.05)), Value(20.0), Value(24.0), TX(14029), TX(1378)}; call(G.pose3_5062, undefined, t251276, uint32_t(6)); });
double s2_106333 = std::sin(((num(u_106332) * G.TAU63_5022) * 0.7));
(void)({ const Value t251277 = o_106331; const Value t251278 = Value(9.0); const Value t251279 = element(t251277, t251278); const Value t251280 = add(t251279, Value((0.12 * s2_106333))); put(t251277, t251278, t251280); t251280; });
(void)({ const Value t251281 = o_106331; const Value t251282 = Value(11.0); const Value t251283 = element(t251281, t251282); const Value t251284 = add(t251283, Value((0.1 * s2_106333))); put(t251281, t251282, t251284); t251284; });
(void)({ const double t251285 = 0.18; put(o_106331, Value(3.0), Value(t251285)); t251285; });
(void)({ const double t251286 = (-0.16); put(o_106331, Value(6.0), Value(t251286)); t251286; });
return undefined;
}
// fx 152018
Value w17980(const Call& c) { Globals& G = *now_; (void)c;     Value f3_106408 = c[0]; Value r4_106409 = c[1]; 
return ({ Value t251534 = G.Fx_5070; add(t251534, Value(({ double t251533 = ({ double t251532 = (num(f3_106408) * G.Fc_5073); (t251532 - (num(r4_106409) * G.Fs_5074)); }); (t251533 * num(G.Fk_5072)); }))); });
}
// act 152288
Value w17986(const Call& c) { (void)c;     Value n3_106418 = c[0]; Value d_106419 = c[1]; 
return made(SHAPE(2456), {TX(14031), n3_106418, d_106419});
}
// function 154085
Value w18101(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_107289 = c[0]; Value j_107290 = c[1]; 
Value own9_107291 = (truthy(({ const Value t254483 = get(self, NM(86), SITE(163368)); !truthy(t254483) ? t254483 : Value((equal(j_107290, Value(0.0)) || equal(j_107290, Value(5.0)))); })) ? get(self, NM(86), SITE(163367)) : element(m3_107289, 0.0)); Value t_107292 = (truthy(get(self, NM(372), SITE(163370))) ? ({ const Value t254484 = self; ({ const Value t254485[] = {own9_107291}; invoke(t254484, NM(372), SITE(163369), t254485, uint32_t(1)); }); }) : own9_107291);
return ((equal(element(t_107292, 0.0), TX(1790)) && less(lengthOf(t_107292, SITE(163373)), Value(6.0), 1)) ? add(TX(1790), ({ const Value t254488 = ({ const Value t254486 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t254487[] = {Value(function(w18102, "", 1, {t_107292}, 2))}; invoke(t254486, NM(16), SITE(163371), t254487, uint32_t(1)); }); }); ({ const Value t254489[] = {TX(2)}; invoke(t254488, NM(17), SITE(163372), t254489, uint32_t(1)); }); })) : own9_107291);
}
// look 154427
Value w18126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_107475 = c[0]; Value e_107476 = c[1]; Value t255009 = c[2]; if (t255009.undef()) t255009 = Value(object()); Value q2_107477 = t255009; 
Value p_107478 = get(self, NM(124), SITE(163873)); Value C7_107479 = get(self, NM(186), SITE(163874)); double u_107480 = Jmax(0.0, num(get(self, NM(174), SITE(163875)))); Value o_107481 = ({ const Value t255011 = self; Value t255010 = get(t255011, NM(580), SITE(163876)); if (!truthy(t255010)) { t255010 = Value(object()); set(t255011, NM(580), t255010, SITE(163877)); } t255010; });
(void)({ const Value t255012 = global(NM(50), SITE(163878)); ({ const Value t255013[] = {o_107481, made(SHAPE(2484), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t255012, NM(55), SITE(163879), t255013, uint32_t(2)); }); });
if ((less(get(self, NM(174), SITE(163880)), Value(0.0), 0) && !truthy(get(p_107478, NM(380), SITE(163881))))) {
return null;
}
Value crash2_107482 = ({ const bool t255017 = equal(get(self, NM(83), SITE(163882)), TX(2788)); t255017 ? Value(t255017) : ({ const Value t255016 = get(self, NM(459), SITE(163883)); !truthy(t255016) ? t255016 : ({ const Value t255014 = listed({TX(5321), TX(1534), TX(14075)}); ({ const Value t255015[] = {get(self, NM(83), SITE(163884))}; invoke(t255014, NM(443), SITE(163885), t255015, uint32_t(1)); }); }); }); });
if (equal(eye5_107475, TX(764))) {
{
if (!truthy(crash2_107482)) {
return null;
}
bool k_107500 = equal(get(self, NM(83), SITE(163886)), TX(2788)); Value s2_107501 = ({ const Value t255018[] = {Value(((u_107480 - (k_107500 ? 0.04 : 0.25)) / (k_107500 ? 1.05 : 2.2)))}; call(G.ease11_5102, undefined, t255018, uint32_t(1)); }); Value free4_107502 = ({ const Value t255019 = get(q2_107477, NM(710), SITE(163887)); truthy(t255019) ? t255019 : Value((-1.0)); }); Value deep4_107503 = (k_107500 ? ({ const Value t255020[] = {Value(((num(get(p_107478, NM(615), SITE(163888))) - 0.9) / 2.0))}; call(G.clamp21_5100, undefined, t255020, uint32_t(1)); }) : Value(0.0)); double al_107504 = (({ double t255021 = (num(s2_107501) * (k_107500 ? (64.0 - (26.0 * num(deep4_107503))) : 34.0)); (t255021 * G.D7_5104); }) * num(free4_107502)); Value far8_107505 = ({ const Value t255022[] = {Value((-num(element(e_107476, 2.0)))), Value((k_107500 ? (2.9 + (num(get(C7_107479, NM(85), SITE(163889))) * 0.5)) : (6.2 + (num(get(C7_107479, NM(85), SITE(163890))) * 0.25)))), s2_107501}; call(G.mix13_5101, undefined, t255022, uint32_t(3)); }); Value high4_107506 = ({ const Value t255023[] = {element(e_107476, 1.0), Value((k_107500 ? ({ double t255024 = (1.2 + (num(get(C7_107479, NM(140), SITE(163891))) * 0.55)); (t255024 + (1.0 * num(deep4_107503))); }) : 2.5)), s2_107501}; call(G.mix13_5101, undefined, t255023, uint32_t(3)); }); Value tz_107507 = ({ const Value t255025[] = {Value(0.0), Value((k_107500 ? (num(get(C7_107479, NM(85), SITE(163892))) * 0.2) : 0.0)), s2_107501}; call(G.mix13_5101, undefined, t255025, uint32_t(3)); });
(void)({ const double t255027 = ({ double t255026 = (num(tz_107507) - (std::cos(al_107504) * num(far8_107505))); (t255026 - num(element(e_107476, 2.0))); }); set(o_107481, NM(116), Value(t255027), SITE(163893)); t255027; });
(void)({ const double t255029 = ({ double t255028 = (std::sin(al_107504) * num(far8_107505)); (t255028 + (num(get(p_107478, NM(271), SITE(163894))) * (k_107500 ? 0.5 : 1.0))); }); set(o_107481, NM(61), Value(t255029), SITE(163895)); t255029; });
(void)({ const double t255030 = (num(high4_107506) - num(element(e_107476, 1.0))); set(o_107481, NM(125), Value(t255030), SITE(163896)); t255030; });
double df_107508 = (num(tz_107507) - num(({ Value t255031 = element(e_107476, 2.0); add(t255031, get(o_107481, NM(116), SITE(163897))); }))); double dr_107509 = ({ Value t255032 = get(p_107478, NM(271), SITE(163898)); (num(t255032) - num(get(o_107481, NM(61), SITE(163899)))); });
(void)({ const double t255033 = (num(s2_107501) * std::atan2(dr_107509, Jmax(0.5, df_107508))); set(o_107481, NM(858), Value(t255033), SITE(163900)); t255033; });
(void)({ const double t255035 = (({ double t255034 = (-num(s2_107501)); (t255034 * std::atan2((num(high4_107506) - (num(get(C7_107479, NM(140), SITE(163901))) * 0.45)), Jhypot(df_107508, dr_107509))); }) * 0.62); set(o_107481, NM(380), Value(t255035), SITE(163902)); t255035; });
return o_107481;
}
}
Value a2_107483 = get(p_107478, NM(858), SITE(163903)); double ca_107484 = std::cos(num(a2_107483)); double sa_107485 = std::sin(num(a2_107483)); double cp_107486 = std::cos(num(get(p_107478, NM(380), SITE(163904)))); double sp_107487 = std::sin(num(get(p_107478, NM(380), SITE(163905)))); double cr_107488 = std::cos(num(get(p_107478, NM(374), SITE(163906)))); double sr_107489 = std::sin(num(get(p_107478, NM(374), SITE(163907))));
const Value t255036 = listOf(e_107476); Value x_107490 = element(t255036, 0.0); Value y_107491 = element(t255036, 1.0); Value z_107492 = element(t255036, 2.0); double head6_107493 = 0.0; double hp_107494 = 0.0; double hy2_107495 = 0.0;
if (truthy(({ const Value t255037 = crash2_107482; !truthy(t255037) ? t255037 : Value(equal(eye5_107475, TX(13995))); }))) {
{
double T6_107510 = (truthy(get(self, NM(196), SITE(163910))) ? Jmax(0.09, (num(get(get(self, NM(196), SITE(163908)), NM(807), SITE(163909))) * 1.15)) : 0.12); double h4_107511 = Jmin(1.0, num(get(self, NM(203), SITE(163911)))); double w_107512 = (u_107480 - T6_107510);
(void)(head6_107493 = ((u_107480 < T6_107510) ? std::sin((((u_107480 / T6_107510) * M_PI) / 2.0)) : (std::exp(((-w_107512) * 5.5)) * std::cos((w_107512 * 7.5)))));
if (!truthy(get(self, NM(196), SITE(163912)))) {
(void)(head6_107493 = (head6_107493 * 0.25));
}
(void)(hp_107494 = (((-head6_107493) * 0.3) * h4_107511));
(void)(hy2_107495 = ((({ double t255038 = head6_107493; (t255038 * num(element(get(self, NM(516), SITE(163913)), 2.0))); }) * 0.1) * h4_107511));
(void)(head6_107493 = (head6_107493 * (0.24 * std::sqrt(h4_107511))));
(void)(z_107492 = ({ Value t255039 = z_107492; add(t255039, Value(head6_107493)); }));
(void)(y_107491 = Value(({ Value t255040 = y_107491; (num(t255040) - (std::fabs(head6_107493) * 0.25)); })));
}
}
double X_107496 = ({ double t255041 = (num(x_107490) * cr_107488); (t255041 - (num(y_107491) * sr_107489)); }); double Y_107497 = ({ double t255042 = (num(x_107490) * sr_107489); (t255042 + (num(y_107491) * cr_107488)); }); double F6_107498 = ((num(z_107492) * cp_107486) - (Y_107497 * sp_107487)); double U2_107499 = ((num(z_107492) * sp_107487) + (Y_107497 * cp_107486));
(void)({ const double t255043 = (((F6_107498 * ca_107484) - (X_107496 * sa_107485)) - num(element(e_107476, 2.0))); set(o_107481, NM(116), Value(t255043), SITE(163914)); t255043; });
(void)({ const double t255045 = ({ Value t255044 = add(Value(((F6_107498 * sa_107485) + (X_107496 * ca_107484))), get(p_107478, NM(271), SITE(163915))); (num(t255044) - num(element(e_107476, 0.0))); }); set(o_107481, NM(61), Value(t255045), SITE(163916)); t255045; });
(void)({ const double t255047 = ({ Value t255046 = add(Value(U2_107499), get(p_107478, NM(145), SITE(163917))); (num(t255046) - num(element(e_107476, 1.0))); }); set(o_107481, NM(125), Value(t255047), SITE(163918)); t255047; });
(void)({ const Value t255048 = add(a2_107483, Value(hy2_107495)); set(o_107481, NM(858), t255048, SITE(163919)); t255048; });
(void)({ const Value t255051 = ({ const Value t255049[] = {({ Value t255050 = get(p_107478, NM(380), SITE(163920)); add(t255050, Value(hp_107494)); }), Value((-1.15)), Value(1.15)}; call(G.clamp21_5100, undefined, t255049, uint32_t(3)); }); set(o_107481, NM(380), t255051, SITE(163921)); t255051; });
(void)({ const Value t255053 = ({ const Value t255052[] = {get(p_107478, NM(374), SITE(163922)), Value((-0.5)), Value(0.5)}; call(G.clamp21_5100, undefined, t255052, uint32_t(3)); }); set(o_107481, NM(374), t255053, SITE(163923)); t255053; });
if ((equal(eye5_107475, TX(2592)) && equal(get(self, NM(83), SITE(163924)), TX(2788)))) {
{
(void)({ const Value t255054 = o_107481; const Value t255056 = get(t255054, NM(125), SITE(163925)); const Value t255057 = add(t255056, Value((0.15 * num(get(p_107478, NM(1991), SITE(163926)))))); set(t255054, NM(125), t255057, SITE(163927)); t255057; });
(void)({ const Value t255058 = o_107481; const Value t255060 = get(t255058, NM(380), SITE(163928)); const double t255061 = (num(t255060) - (0.03 * num(get(p_107478, NM(1991), SITE(163929))))); set(t255058, NM(380), Value(t255061), SITE(163930)); t255061; });
}
}
(void)({ const Value t255063 = made(SHAPE(2485), {Value((-hy2_107495)), Value((-hp_107494)), Value(head6_107493), Value((truthy(crash2_107482) ? ((({ double t255062 = (num(element(get(self, NM(516), SITE(163931)), 3.0)) * 1.5); (t255062 * Jmin(1.0, num(get(self, NM(203), SITE(163932))))); }) * (1.0 - std::exp(((-u_107480) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_107480) * 3.0))))) : 0.0))}); set(o_107481, NM(1582), t255063, SITE(163933)); t255063; });
return o_107481;
}
// set8 154934
Value w18166(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S44_107788 = c.fn->held_()[0];  Value k_107793 = c[0]; Value v_107794 = c[1]; 
if (!equal(element(get(self, NM(3337), SITE(164449)), k_107793), v_107794)) {
(void)({ const Value t255646 = ({ const Value t255645 = v_107794; put(get(self, NM(3337), SITE(164450)), k_107793, t255645); t255645; }); put(S44_107788, k_107793, t255646); t255646; });
}
return undefined;
}
// constructor 155187
Value w18198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107946 = c[0]; 
(void)({ const Value t256113 = ({ const Value t256112[] = {el2_107946}; construct(G.Surface_53, t256112, uint32_t(1)); }); set(self, NM(103), t256113, SITE(164921)); t256113; });
(void)({ const bool t256114 = true; set(get(self, NM(103), SITE(164922)), NM(64), Value(t256114), SITE(164923)); t256114; });
(void)({ Value t256117 = get(self, NM(103), SITE(164924)); ({ const Value t256116 = ({ const Value t256115[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t256115, uint32_t(3)); }); set(t256117, NM(721), t256116, SITE(164925)); t256116; }); });
(void)({ const Value t256118 = construct(G.Scene3_5099, nullptr, uint32_t(0)); set(self, NM(2217), t256118, SITE(164926)); t256118; });
(void)({ const Value t256119 = construct(G.Motion_342, nullptr, uint32_t(0)); set(self, NM(1460), t256119, SITE(164927)); t256119; });
(void)({ const double t256120 = 0.0; set(self, NM(2450), Value(t256120), SITE(164928)); t256120; });
(void)({ const double t256121 = 0.0; set(self, NM(150), Value(t256121), SITE(164929)); t256121; });
(void)({ const Value t256122 = construct(G.Helper_4562, nullptr, uint32_t(0)); set(self, NM(1924), t256122, SITE(164930)); t256122; });
(void)({ const Value t256123 = made(SHAPE(2499), {Value(function(w18199, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(545), t256123, SITE(164931)); t256123; });
(void)({ const double t256124 = 0.0; set(self, NM(287), Value(t256124), SITE(164932)); t256124; });
return self;
}
// want 158484
Value w18490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value yes_109173 = c[0]; 
Value n3_109174 = get(get(self, NM(472), SITE(168578)), NM(1400), SITE(168579));
if ((!truthy(n3_109174) || equal(get(self, NM(1892), SITE(168580)), yes_109173))) {
return undefined;
}
if (truthy(yes_109173)) {
{
Value no_109175 = ({ const Value t259875 = self; ({ const Value t259876[] = {n3_109174}; invoke(t259875, NM(1165), SITE(168581), t259876, uint32_t(1)); }); });
if (truthy(no_109175)) {
return ({ const Value t259877 = get(self, NM(60), SITE(168582)); ({ const Value t259878[] = {no_109175, TX(5299), Value(4000.0)}; invoke(t259877, NM(1182), SITE(168583), t259878, uint32_t(3)); }); });
}
}
}
(void)({ const Value t259879 = yes_109173; set(self, NM(1892), t259879, SITE(168584)); t259879; });
(void)({ const Value t259880 = n3_109174; ({ const Value t259881[] = {listed({get(G.SAY4_5216, NM(3955), SITE(168585)), Value(0.0), Value((truthy(yes_109173) ? 1.0 : 0.0))})}; invoke(t259880, NM(2356), SITE(168586), t259881, uint32_t(1)); }); });
(void)({ const Value t259882 = get(self, NM(60), SITE(168587)); invoke(t259882, NM(3956), SITE(168588), nullptr, uint32_t(0)); });
(void)({ const Value t259883 = self; invoke(t259883, NM(778), SITE(168589), nullptr, uint32_t(0)); });
if (truthy(get(n3_109174, NM(3953), SITE(168590)))) {
(void)({ const Value t259884 = self; ({ const Value t259885[] = {n3_109174}; invoke(t259884, NM(99), SITE(168591), t259885, uint32_t(1)); }); });
}
return undefined;
}
// function 160090
Value w18673(const Call& c) { Globals& G = *now_; (void)c;     Value e_109719 = c[0]; 
return Value(({ double t262187 = (({ Value t262186 = ({ const Value t262183 = get(e_109719, NM(1751), SITE(170957)); truthy(t262183) ? t262183 : ({ const Value t262182[] = {e_109719, TX(2214), TX(11660), TX(581), TX(2076), TX(14436), TX(513)}; call(G.at16_5353, undefined, t262182, uint32_t(7)); }); }); (num(t262186) * num(({ Value t262185 = ({ Value t262184 = get(e_109719, NM(502), SITE(170958)); add(t262184, get(e_109719, NM(426), SITE(170959))); }); add(t262185, Value((0.25 * num(get(e_109719, NM(549), SITE(170960)))))); }))); }) * 0.7); (t262187 * double(less(get(e_109719, NM(140), SITE(170961)), Value(1500.0), 0))); }));
}
// function 160106
Value w18689(const Call& c) { Globals& G = *now_; (void)c;     Value e_109735 = c[0]; 
return Value(({ double t262330 = (({ double t262329 = ({ Value t262326 = ({ Value t262324 = ({ const Value t262321 = e_109735; ({ const Value t262322[] = {TX(1968)}; invoke(t262321, NM(81), SITE(171029), t262322, uint32_t(1)); }); }); add(t262324, Value((0.5 * num(({ const Value t262323[] = {e_109735, TX(11660), TX(11659), TX(14435)}; call(G.at16_5353, undefined, t262323, uint32_t(4)); }))))); }); (num(t262326) * num(({ Value t262325 = get(e_109735, NM(549), SITE(171030)); add(t262325, Value((0.7 * num(get(e_109735, NM(426), SITE(171031)))))); }))); }); (t262329 * num(add(Value(0.15), ({ const Value t262327 = e_109735; ({ const Value t262328[] = {Value(335.0), Value(100.0)}; invoke(t262327, NM(652), SITE(171032), t262328, uint32_t(2)); }); })))); }) * 0.8); (t262330 * double(less(get(e_109735, NM(140), SITE(171033)), Value(1700.0), 0))); }));
}
// function 160228
Value w18801(const Call& c) { Globals& G = *now_; (void)c;     Value e_109847 = c[0]; 
return Value(({ Value t263140 = ({ const Value t263137 = e_109847; ({ const Value t263138[] = {TX(14477), Value(1600.0)}; invoke(t263137, NM(2429), SITE(171408), t263138, uint32_t(2)); }); }); (num(t263140) * num(({ const Value t263139[] = {e_109847}; call(G.work_5356, undefined, t263139, uint32_t(1)); }))); }));
}
// function 160378
Value w18891(const Call& c) { (void)c;     Value e_109945 = c[0]; 
return Value((({ double t263601 = ({ Value t263598 = ({ const Value t263594 = e_109945; ({ const Value t263595[] = {TX(2056), TX(14434)}; invoke(t263594, NM(81), SITE(171624), t263595, uint32_t(2)); }); }); (num(t263598) * num(({ const Value t263596 = e_109945; ({ const Value t263597[] = {Value((-2.0)), Value(3.0)}; invoke(t263596, NM(624), SITE(171625), t263597, uint32_t(2)); }); }))); }); (t263601 * num(({ const Value t263599 = e_109945; ({ const Value t263600[] = {Value(78.0), Value(265.0)}; invoke(t263599, NM(652), SITE(171626), t263600, uint32_t(2)); }); }))); }) * 0.7));
}
// function 160413
Value w18925(const Call& c) { (void)c;     Value e_109979 = c[0]; 
return Value((({ double t263863 = ({ Value t263860 = ({ const Value t263856 = e_109979; ({ const Value t263857[] = {TX(1968)}; invoke(t263856, NM(81), SITE(171764), t263857, uint32_t(1)); }); }); (num(t263860) * num(({ const Value t263858 = e_109979; ({ const Value t263859[] = {Value((-2.0)), Value(4.0)}; invoke(t263858, NM(624), SITE(171765), t263859, uint32_t(2)); }); }))); }); (t263863 * num(add(Value(0.35), ({ const Value t263861 = e_109979; ({ const Value t263862[] = {Value(60.0), Value(215.0)}; invoke(t263861, NM(652), SITE(171766), t263862, uint32_t(2)); }); })))); }) * 1.7));
}
// function 160454
Value w18963(const Call& c) { (void)c;     Value e_110017 = c[0]; 
return Value((({ Value t264100 = ({ const Value t264096 = e_110017; ({ const Value t264097[] = {TX(3654), TX(600), TX(486)}; invoke(t264096, NM(81), SITE(171899), t264097, uint32_t(3)); }); }); (num(t264100) * num(({ const Value t264098 = e_110017; ({ const Value t264099[] = {Value((-1.0)), Value(3.0)}; invoke(t264098, NM(624), SITE(171900), t264099, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160456
Value w18965(const Call& c) { (void)c;     Value e_110019 = c[0]; 
return Value((({ Value t264110 = ({ const Value t264106 = e_110019; ({ const Value t264107[] = {TX(34)}; invoke(t264106, NM(81), SITE(171903), t264107, uint32_t(1)); }); }); (num(t264110) * ({ double t264109 = (num(get(e_110019, NM(4081), SITE(171904))) * 1.8); (t264109 + ({ double t264108 = (0.5 * num(get(e_110019, NM(4082), SITE(171905)))); (t264108 * num(get(e_110019, NM(502), SITE(171906)))); })); })); }) * 1.2));
}
// function 160488
Value w18994(const Call& c) { (void)c;     Value e_110048 = c[0]; 
return Value(({ double t264314 = ({ Value t264311 = ({ const Value t264307 = e_110048; ({ const Value t264308[] = {TX(2239), TX(486), TX(14446)}; invoke(t264307, NM(81), SITE(172015), t264308, uint32_t(3)); }); }); (num(t264311) * num(({ const Value t264309 = e_110048; ({ const Value t264310[] = {Value((-3.0)), Value(2.0)}; invoke(t264309, NM(624), SITE(172016), t264310, uint32_t(2)); }); }))); }); (t264314 * num(add(Value(0.3), ({ const Value t264312 = e_110048; ({ const Value t264313[] = {Value(35.0), Value(230.0)}; invoke(t264312, NM(652), SITE(172017), t264313, uint32_t(2)); }); })))); }));
}
// cools 160996
Value w19093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110332 = c[0]; Value dt_110333 = c[1]; 
Value t_110334 = get(self, NM(174), SITE(173004));
if (truthy(get(o_110332, NM(2543), SITE(173005)))) {
{
(void)({ const double t265476 = Jmin(1.0, num(({ Value t265475 = ({ const Value t265474 = get(self, NM(585), SITE(173006)); truthy(t265474) ? t265474 : Value(0.0); }); add(t265475, Value((num(dt_110333) / 90.0))); }))); set(self, NM(585), Value(t265476), SITE(173007)); t265476; });
(void)({ const Value t265479 = ({ Value t265478 = add(t_110334, Value(7.0)); add(t265478, Value((6.0 * num(({ const Value t265477 = self; invoke(t265477, NM(1391), SITE(173008), nullptr, uint32_t(0)); }))))); }); set(self, NM(4110), t265479, SITE(173009)); t265479; });
return undefined;
}
}
if (!less(get(self, NM(585), SITE(173010)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t265481 = Jmax(0.0, ({ Value t265480 = get(self, NM(585), SITE(173011)); (num(t265480) - (num(dt_110333) / 190.0)); })); set(self, NM(585), Value(t265481), SITE(173012)); t265481; });
if (((less(get(self, NM(757), SITE(173013)), Value(2.0), 0) || less(get(self, NM(585), SITE(173014)), Value(0.12), 0)) || less(t_110334, ({ const Value t265482 = get(self, NM(4110), SITE(173015)); !t265482.none() ? t265482 : Value(0.0); }), 0))) {
return undefined;
}
Value k_110335 = ({ Value t265485 = ({ const Value t265483 = self; ({ const Value t265484[] = {TX(14496)}; invoke(t265483, NM(4106), SITE(173016), t265484, uint32_t(1)); }); }); element(t265485, (less(get(self, NM(585), SITE(173017)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t265489 = ({ Value t265488 = add(t_110334, Value(15.0)); add(t265488, Value(({ double t265487 = (30.0 * (1.0 - num(get(self, NM(585), SITE(173018))))); (t265487 * num(add(Value(1.0), ({ const Value t265486 = self; invoke(t265486, NM(1391), SITE(173019), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(4110), t265489, SITE(173020)); t265489; });
if (truthy(k_110335)) {
{
(void)({ Value t265491; t265491 = ({ const Value t265492 = get(self, NM(171), SITE(173021)); const Value t265493 = get(t265492, NM(4040), SITE(173022)); if (t265493.none()) goto L265490; ({ const Value t265494[] = {k_110335, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(585), SITE(173023)))))))}; call(t265493, t265492, t265494, uint32_t(2)); }); }); L265490: t265491; });
(void)({ Value t265496; t265496 = ({ const Value t265497 = self; const Value t265498 = get(t265497, NM(2104), SITE(173024)); if (t265498.none()) goto L265495; ({ const Value t265499[] = {made(SHAPE(2603), {t_110334, k_110335})}; call(t265498, t265497, t265499, uint32_t(1)); }); }); L265495: t265496; });
}
}
return undefined;
}
// function 161236
Value w19113(const Call& c) { (void)c;     Value v_110414 = c[0]; 
return ({ const Value t265818 = get(get(v_110414, NM(124), SITE(173349)), NM(81), SITE(173350)); !truthy(t265818) ? t265818 : Value(!truthy(({ Value t265815; t265815 = ({ const Value t265816 = get(get(v_110414, NM(124), SITE(173351)), NM(296), SITE(173352)); if (t265816.none()) goto L265814; ({ const Value t265817[] = {TX(252)}; invoke(t265816, NM(202), SITE(173353), t265817, uint32_t(1)); }); }); L265814: t265815; }))); });
}
// function 161265
Value w19122(const Call& c) { (void)c;     Value r4_110433 = c[0]; 
return ({ const Value t265877 = r4_110433; invoke(t265877, NM(1337), SITE(173405), nullptr, uint32_t(0)); });
}
// add11 161973
Value f19195(Value from4_110721, double len3_110722, Value k2_110723, double tau_110724, double rise_110725, Value R6_110713, double n3_110714, Value G23_110715) { 
double q2_110726 = std::exp(((-1.0) / (num(R6_110713) * tau_110724)));
Value v_110727 = k2_110723;
{ double i_110728 = std::ceil((num(from4_110721) * num(R6_110713))); double j_110729 = 0.0; double m3_110730 = Jmin(n3_110714, (i_110728 + len3_110722));
for (; (i_110728 < m3_110730); (i_110728 = (i_110728 + 1.0)), (j_110729 = (j_110729 + 1.0))) {
{
(void)({ const Value t267056 = G23_110715; const Value t267057 = Value(i_110728); const Value t267058 = element(t267056, t267057); const Value t267059 = add(t267058, ((j_110729 < rise_110725) ? Value((({ Value t267060 = v_110727; (num(t267060) * j_110729); }) / rise_110725)) : v_110727)); put(t267056, t267057, t267059); t267059; });
(void)(v_110727 = Value((num(v_110727) * q2_110726)));
}
} }
return undefined;
}
// function 162537
Value w19248(const Call& c) { (void)c;   const Value w_110977 = c.fn->held_()[0];  Value n3_110978 = c[0]; 
return glue({element(w_110977, 1.0), TX(115), element(w_110977, 2.0), TX(2884), n3_110978});
}
// function 162670
Value w19280(const Call& c) { (void)c;   const Value d_111057 = c.fn->held_()[0]; const Value more8_111033 = c.fn->held_()[1]; const Value who3_111054 = c.fn->held_()[2]; const Value all6_111059 = c.fn->held_()[3];  Value f3_111067 = c[0]; Value n3_111068 = c[1]; 
return ({ const Value t268075 = ({ const Value t268066 = ({ const Value t268065 = get(d_111057, NM(1833), SITE(175455)); truthy(t268065) ? t268065 : Value(array()); }); ({ const Value t268067[] = {add(n3_111068, Value(1.0))}; invoke(t268066, NM(443), SITE(175456), t268067, uint32_t(1)); }); }); truthy(t268075) ? t268075 : ({ const Value t268068 = more8_111033; ({ const Value t268069[] = {listed({who3_111054, f3_111067, f19277(add(n3_111068, Value(1.0)), all6_111059), ({ const Value t268070 = get(d_111057, NM(1723), SITE(175457)); truthy(t268070) ? t268070 : Value(24000.0); }), ({ Value t268072; t268072 = ({ const Value t268073 = get(d_111057, NM(764), SITE(175458)); if (t268073.none()) goto L268071; ({ const Value t268074[] = {add(n3_111068, Value(1.0))}; invoke(t268073, NM(443), SITE(175459), t268074, uint32_t(1)); }); }); L268071: t268072; })})}; invoke(t268068, NM(2), SITE(175460), t268069, uint32_t(1)); }); }); });
}
// function 163240
Value w19386(const Call& c) { (void)c;   const Value l_111368 = c.fn->held_()[0];  Value n3_111374 = c[0]; 
return ({ const Value t268935 = l_111368; ({ const Value t268936[] = {Value(function(w19387, "", 3, {n3_111374}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t268935, NM(132), SITE(176265), t268936, uint32_t(2)); }); });
}
// function 163591
Value w19406(const Call& c) { (void)c;     Value q2_111543 = c[0]; 
return Value(less(element(q2_111543, 0.0), Value(300.0), 1));
}
// grade 164334
Value w19466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t270455 = (num(({ const Value t270449 = ({ const Value t270447 = global(NM(50), SITE(177426)); ({ const Value t270448[] = {G.GROUNDS_5171}; invoke(t270447, NM(1419), SITE(177427), t270448, uint32_t(1)); }); }); ({ const Value t270450[] = {get(self, NM(611), SITE(177428))}; invoke(t270449, NM(229), SITE(177429), t270450, uint32_t(1)); }); })) * 10000.0); (t270455 + (truthy(get(self, NM(575), SITE(177433))) ? 0.0 : ({ double t270454 = (1.0 + Jround((num(({ const Value t270451 = self; ({ const Value t270452[] = {Value(12.0)}; invoke(t270451, NM(87), SITE(177430), t270452, uint32_t(1)); }); })) * 12.0))); (t270454 + (100.0 * Jround((num(({ const Value t270453 = get(get(self, NM(504), SITE(177431)), NM(505), SITE(177432)); truthy(t270453) ? t270453 : Value(0.0); })) / 3.0)))); }))); }));
}
// tar 164418
Value w19477(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_111907 = c[0]; Value as_111908 = c[1]; Value need3_111909 = c[2]; Value snow2_111910 = c[3]; Value soil_111911 = c[4]; 
Value h4_111912 = get(self, NM(504), SITE(177624)); Value own9_111913 = ({ Value t270651; t270651 = ({ const Value t270652 = get(K2_111907, NM(1903), SITE(177625)); if (t270652.none()) goto L270650; get(t270652, NM(1565), SITE(177626)); }); L270650: t270651; }); double gy_111914 = ({ double t270654 = ({ double t270653 = (num(element(as_111908, 0.0)) * 0.3); (t270653 + (num(element(as_111908, 1.0)) * 0.59)); }); (t270654 + (num(element(as_111908, 2.0)) * 0.11)); }); bool race2_111915 = !equal(get(self, NM(1274), SITE(177627)), Value(false));
if (race2_111915) {
{
(void)(as_111908 = ({ const Value t270655 = self; ({ const Value t270656[] = {({ const Value t270657 = own9_111913; truthy(t270657) ? t270657 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t270655, NM(3186), SITE(177628), t270656, uint32_t(1)); }); }));
(void)({ const Value t270662 = ({ const Value t270658[] = {get(K2_111907, NM(36), SITE(177629)), ({ const Value t270659 = self; ({ const Value t270660[] = {listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t270659, NM(3186), SITE(177630), t270660, uint32_t(1)); }); }), ({ const Value t270661[] = {get(get(K2_111907, NM(207), SITE(177631)), NM(65), SITE(177632)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t270661, uint32_t(3)); })}; call(G.mixc3_2577, undefined, t270658, uint32_t(3)); }); set(K2_111907, NM(36), t270662, SITE(177633)); t270662; });
}
}
if (((race2_111915 && less(get(h4_111912, NM(1393), SITE(177634)), Value(0.0), 1)) && less(get(get(K2_111907, NM(207), SITE(177635)), NM(65), SITE(177636)), Value(0.15), 1))) {
{
Value w_111916 = ({ const Value t270663 = self; ({ const Value t270664[] = {listed({Value(208.0), Value(226.0), Value(255.0)})}; invoke(t270663, NM(3186), SITE(177637), t270664, uint32_t(1)); }); });
(void)(snow2_111910 = ({ const Value t270665 = snow2_111910; ({ const Value t270666[] = {Value(function(w19478, "", 2, {w_111916}, 2))}; invoke(t270665, NM(16), SITE(177638), t270666, uint32_t(1)); }); }));
}
}
(void)({ const Value t270671 = ({ const Value t270667[] = {(race2_111915 ? as_111908 : ({ const Value t270668[] = {({ const Value t270669[] = {as_111908, listed({Value(gy_111914), Value(gy_111914), Value((gy_111914 * 1.03))}), Value(0.6)}; call(G.mixc3_2577, undefined, t270669, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * num(need3_111909)))}; call(G.mixc3_2577, undefined, t270668, uint32_t(3)); })), snow2_111910, Value((0.8 * num(({ const Value t270670[] = {get(h4_111912, NM(1393), SITE(177639)), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t270670, uint32_t(3)); }))))}; call(G.mixc3_2577, undefined, t270667, uint32_t(3)); }); set(self, NM(1428), t270671, SITE(177640)); t270671; });
(void)({ const Value t270674 = ({ const Value t270672[] = {({ const Value t270673[] = {get(self, NM(1428), SITE(177641)), G.WHITE34_5443, Value((0.1 + (0.06 * num(get(get(K2_111907, NM(207), SITE(177642)), NM(502), SITE(177643))))))}; call(G.mixc3_2577, undefined, t270673, uint32_t(3)); }), Value(0.8)}; call(G.css2_2576, undefined, t270672, uint32_t(2)); }); set(self, NM(1170), t270674, SITE(177644)); t270674; });
(void)({ const Value t270677 = ({ const Value t270675[] = {({ const Value t270676[] = {soil_111911, G.WHITE34_5443, Value(0.08)}; call(G.mixc3_2577, undefined, t270676, uint32_t(3)); }), Value(0.8)}; call(G.css2_2576, undefined, t270675, uint32_t(2)); }); set(self, NM(4187), t270677, SITE(177645)); t270677; });
return undefined;
}
// turn6 165102
Value w19568(const Call& c) { Globals& G = *now_; (void)c;     Value x_112441 = c[0]; Value X_112442 = c[1]; Value y_112443 = c[2]; Value s2_112444 = c[3]; Value side8_112445 = c[4]; Value deg_112446 = c[5]; Value c2_112447 = c[6]; 
double a2_112448 = ((num(deg_112446) * M_PI) / 180.0); double r4_112449 = (num(s2_112444) * 0.34); Value P15_112450 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(s2_112444) * 0.3))})});
{ double i_112470 = 1.0;
for (; (i_112470 <= 8.0); (i_112470 = (i_112470 + 1.0))) {
{
double q2_112471 = ((a2_112448 * i_112470) / 8.0);
(void)({ const Value t271683 = P15_112450; ({ const Value t271684[] = {listed({Value((r4_112449 * (1.0 - std::cos(q2_112471)))), Value(((num(s2_112444) * 0.3) + (r4_112449 * std::sin(q2_112471))))})}; invoke(t271683, NM(2), SITE(178453), t271684, uint32_t(1)); }); });
}
} }
const Value t271685 = listOf(element(P15_112450, 9.0)); Value px3_112451 = element(t271685, 0.0); Value py2_112452 = element(t271685, 1.0); double dx_112453 = std::sin(a2_112448); double dy_112454 = std::cos(a2_112448); Value ex_112455 = add(px3_112451, Value(((dx_112453 * num(s2_112444)) * 0.12))); Value ey_112456 = add(py2_112452, Value(((dy_112454 * num(s2_112444)) * 0.12))); Value hx7_112457 = add(ex_112455, Value(((dx_112453 * num(s2_112444)) * 0.32))); Value hy2_112458 = add(ey_112456, Value(((dy_112454 * num(s2_112444)) * 0.32))); double W9_112459 = (num(s2_112444) * 0.24); Value H7_112460 = listed({listed({hx7_112457, hy2_112458}), listed({Value((num(ex_112455) - (dy_112454 * W9_112459))), add(ey_112456, Value((dx_112453 * W9_112459)))}), listed({add(ex_112455, Value((dy_112454 * W9_112459))), Value((num(ey_112456) - (dx_112453 * W9_112459)))})}); Value all6_112461 = ({ Arr* t271686 = array(2); spread(t271686, P15_112450); spread(t271686, H7_112460); Value{t271686}; }); double x02_112462 = num(({ const Value t271687 = global(NM(14), SITE(178454)); ({ Arr* t271688 = array(1); spread(t271688, ({ const Value t271689 = all6_112461; ({ const Value t271690[] = {Value(function(w19569, "", 1, {}, 2))}; invoke(t271689, NM(16), SITE(178455), t271690, uint32_t(1)); }); })); const Value t271688r = invoke(t271687, NM(134), SITE(178456), t271688->a, uint32_t(t271688->n)); keep(t271688); t271688r; }); })); double x12_112463 = num(({ const Value t271691 = global(NM(14), SITE(178457)); ({ Arr* t271692 = array(1); spread(t271692, ({ const Value t271693 = all6_112461; ({ const Value t271694[] = {Value(function(w19570, "", 1, {}, 2))}; invoke(t271693, NM(16), SITE(178458), t271694, uint32_t(1)); }); })); const Value t271692r = invoke(t271691, NM(130), SITE(178459), t271692->a, uint32_t(t271692->n)); keep(t271692); t271692r; }); })); double y02_112464 = num(({ const Value t271695 = global(NM(14), SITE(178460)); ({ Arr* t271696 = array(1); spread(t271696, ({ const Value t271697 = all6_112461; ({ const Value t271698[] = {Value(function(w19571, "", 1, {}, 2))}; invoke(t271697, NM(16), SITE(178461), t271698, uint32_t(1)); }); })); const Value t271696r = invoke(t271695, NM(134), SITE(178462), t271696->a, uint32_t(t271696->n)); keep(t271696); t271696r; }); })); double y12_112465 = num(({ const Value t271699 = global(NM(14), SITE(178463)); ({ Arr* t271700 = array(1); spread(t271700, ({ const Value t271701 = all6_112461; ({ const Value t271702[] = {Value(function(w19572, "", 1, {}, 2))}; invoke(t271701, NM(16), SITE(178464), t271702, uint32_t(1)); }); })); const Value t271700r = invoke(t271699, NM(130), SITE(178465), t271700->a, uint32_t(t271700->n)); keep(t271700); t271700r; }); })); double k_112466 = ((Jmin((1.0 / (y12_112465 - y02_112464)), (1.0 / (x12_112463 - x02_112462))) * num(s2_112444)) * 0.9); Value to2_112467 = Value(function(w19573, "to2", 1, {X_112442, s2_112444, side8_112445, Value(x02_112462), Value(x12_112463), Value(k_112466), y_112443, Value(y02_112464), Value(y12_112465)}, 2));
Value sh4_112468 = get(x_112441, NM(37), SITE(178466)); Value sb_112469 = get(x_112441, NM(25), SITE(178467));
(void)({ const Value t271703[] = {x_112441}; call(G.thin_5473, undefined, t271703, uint32_t(1)); });
(void)({ const Value t271705 = ({ const Value t271704 = c2_112447; set(x_112441, NM(27), t271704, SITE(178468)); t271704; }); set(x_112441, NM(289), t271705, SITE(178469)); t271705; });
(void)({ const double t271706 = ((num(s2_112444) * 0.15) * k_112466); set(x_112441, NM(290), Value(t271706), SITE(178470)); t271706; });
(void)({ const Value t271707 = TX(225); set(x_112441, NM(325), t271707, SITE(178471)); t271707; });
(void)({ const Value t271708 = TX(225); set(x_112441, NM(303), t271708, SITE(178472)); t271708; });
(void)({ const Value t271709 = x_112441; invoke(t271709, NM(119), SITE(178473), nullptr, uint32_t(0)); });
(void)({ const Value t271711 = ({ Arr* t271710 = array(2); spread(t271710, P15_112450); t271710->push(listed({ex_112455, ey_112456})); Value{t271710}; }); ({ const Value t271712[] = {Value(function(w19574, "", 2, {to2_112467, x_112441}, 2))}; invoke(t271711, NM(21), SITE(178474), t271712, uint32_t(1)); }); });
(void)({ const Value t271713 = x_112441; invoke(t271713, NM(291), SITE(178475), nullptr, uint32_t(0)); });
(void)({ const Value t271714 = x_112441; invoke(t271714, NM(119), SITE(178476), nullptr, uint32_t(0)); });
(void)({ const Value t271715 = H7_112460; ({ const Value t271716[] = {Value(function(w19575, "", 2, {to2_112467, x_112441}, 2))}; invoke(t271715, NM(21), SITE(178477), t271716, uint32_t(1)); }); });
(void)({ const Value t271717 = x_112441; invoke(t271717, NM(277), SITE(178478), nullptr, uint32_t(0)); });
(void)({ const Value t271718 = x_112441; invoke(t271718, NM(204), SITE(178479), nullptr, uint32_t(0)); });
(void)({ const Value t271719 = TX(241); set(x_112441, NM(325), t271719, SITE(178480)); t271719; });
(void)({ const Value t271720 = sh4_112468; set(x_112441, NM(37), t271720, SITE(178481)); t271720; });
(void)({ const Value t271721 = sb_112469; set(x_112441, NM(25), t271721, SITE(178482)); t271721; });
return undefined;
}
// say6 167365
Value w19735(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_113306 = c.fn->held_()[0];  Value k_113320 = c[0]; Value x_113321 = c[1]; Value t274557 = c[2]; if (t274557.undef()) t274557 = Value(0.0); Value near14_113322 = t274557; 
Value w_113323 = element(get(self, NM(2253), SITE(181265)), k_113320);
if (((equal(w_113323, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_113323) - num(x_113321)))), near14_113322, 1)) || (equal(x_113321, Value(0.0)) && !equal(w_113323, Value(0.0))))) {
{
(void)({ const Value t274558 = x_113321; put(get(self, NM(2253), SITE(181266)), k_113320, t274558); t274558; });
(void)({ const Value t274559[] = {k_113320, x_113321}; call(send2_113306, undefined, t274559, uint32_t(2)); });
}
}
return undefined;
}
// load 167806
Value w19775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t274966 = ({ const Value t274965 = get(self, NM(1850), SITE(181786)); !truthy(t274965) ? t274965 : Value(!truthy(get(self, NM(1603), SITE(181787)))); }); !truthy(t274966) ? t274966 : Value(!truthy(get(self, NM(2976), SITE(181788)))); }))) {
(void)({ const Value t274971 = ({ const Value t274969 = ({ const Value t274967 = global(NM(3256), SITE(181789)); ({ const Value t274968[] = {G.ride_exports_4814}; invoke(t274967, NM(3257), SITE(181790), t274968, uint32_t(1)); }); }); ({ const Value t274970[] = {Value(function(w19776, "", 1, {self}, 2)), Value(function(w19777, "", 1, {self}, 2))}; invoke(t274969, NM(1340), SITE(181791), t274970, uint32_t(2)); }); }); set(self, NM(2976), t274971, SITE(181792)); t274971; });
}
return undefined;
}
// codes 169823
Value w19972(const Call& c) { (void)c;     Value s2_114378 = c[0]; 
return (truthy(s2_114378) ? ({ const Value t277991 = s2_114378; ({ const Value t277992[] = {TX(1)}; invoke(t277991, NM(20), SITE(185118), t277992, uint32_t(1)); }); }) : Value(array()));
}
// function 171417
Value w20104(const Call& c) { (void)c;   const Value v_114923 = c.fn->held_()[0];  Value __114924 = c[0]; Value n3_114925 = c[1]; 
return glue({TX(3004), Value((num(add(Value(2.0), v_114923)) - num(n3_114925))), TX(2884)});
}
// ask 172140
Value w20171(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14012), TX(15130), TX(15131)}), listed({TX(13072), TX(15132), TX(15133)})})});
}
// none 172197
Value w20190(const Call& c) { (void)c;      
return TX(15202);
}
// tease 172367
Value w20243(const Call& c) { (void)c;      
return TX(15419);
}
// log 172755
Value w20355(const Call& c) { (void)c;      
return TX(15877);
}
// function 173716
Value w20496(const Call& c) { (void)c;     Value l2_115404 = c[0]; 
return Value(!looseEqual(get(l2_115404, NM(2105), SITE(187727)), null));
}
// ok 174276
Value w20621(const Call& c) { (void)c;     Value s2_115571 = c[0]; 
return Value(less(get(s2_115571, NM(2136), SITE(187963)), Value(2.0), 1));
}
// text 174277
Value w20626(const Call& c) { Globals& G = *now_; (void)c;     Value r4_115573 = c[0]; 
return glue({TX(15983), ({ const Value t280721[] = {({ const Value t280722[] = {r4_115573}; call(G.he_5810, undefined, t280722, uint32_t(1)); })}; call(G.cap3_5812, undefined, t280721, uint32_t(1)); }), TX(15984)});
}
// function 174888
Value w20738(const Call& c) { (void)c;     Value l_115815 = c[0]; 
return get(l_115815, NM(2105), SITE(188743));
}
// renamed 176226
Value w20824(const Call& c) { Globals& G = *now_; (void)c;     Value v_116008 = c[0]; 
return (equal(Value(kindOf(v_116008)), TX(495)) ? ({ const Value t282196 = G.WAS_5979; ({ const Value t282197[] = {Value(function(w20825, "", 2, {}, 2)), v_116008}; invoke(t282196, NM(132), SITE(189104), t282197, uint32_t(2)); }); }) : (truthy(({ const Value t282207 = global(NM(122), SITE(189111)); ({ const Value t282208[] = {v_116008}; invoke(t282207, NM(773), SITE(189112), t282208, uint32_t(1)); }); })) ? ({ const Value t282198 = v_116008; ({ const Value t282199[] = {G.renamed_5980}; invoke(t282198, NM(16), SITE(189105), t282199, uint32_t(1)); }); }) : (truthy(({ const Value t282206 = v_116008; !truthy(t282206) ? t282206 : Value(equal(Value(kindOf(v_116008)), TX(193))); })) ? ({ const Value t282200 = global(NM(50), SITE(189106)); ({ const Value t282201[] = {({ const Value t282204 = ({ const Value t282202 = global(NM(50), SITE(189107)); ({ const Value t282203[] = {v_116008}; invoke(t282202, NM(71), SITE(189108), t282203, uint32_t(1)); }); }); ({ const Value t282205[] = {Value(function(w20826, "", 1, {}, 2))}; invoke(t282204, NM(16), SITE(189109), t282205, uint32_t(1)); }); })}; invoke(t282200, NM(1388), SITE(189110), t282201, uint32_t(1)); }); }) : v_116008)));
}
// function 176390
Value w20873(const Call& c) { (void)c;     Value x_116098 = c[0]; 
return element(x_116098, 1.0);
}
// function 176502
Value w20942(const Call& c) { (void)c;   const Value s2_116197 = c.fn->held_()[0]; const Value c2_116200 = c.fn->held_()[1];  Value m3_116245 = c[0]; 
return ({ const Value t283346 = listed({TX(3155), TX(3159), TX(3161)}); ({ const Value t283347[] = {Value(function(w20943, "", 1, {s2_116197, c2_116200, m3_116245}, 2))}; invoke(t283346, NM(16), SITE(190290), t283347, uint32_t(1)); }); });
}
// wait 176938
Value w21064(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_116502 = c[0]; 
return Value(({ Value t284188 = get(get(run9_116502, NM(1079), SITE(191293)), NM(2211), SITE(191294)); (num(t284188) - num(get(get(run9_116502, NM(1079), SITE(191295)), NM(2311), SITE(191296)))); }));
}
// function 177646
Value w21131(const Call& c) { (void)c;     Value c2_116642 = c[0]; 
const Value t284516 = listOf(({ const Value t284515 = get(get(c2_116642, NM(103), SITE(191724)), NM(4379), SITE(191725)); truthy(t284515) ? t284515 : listed({get(get(c2_116642, NM(887), SITE(191726)), NM(1672), SITE(191727)), Value(2.0)}); })); Value a2_116643 = element(t284516, 0.0); Value b_116644 = element(t284516, 1.0); double u_116645 = (num(get(c2_116642, NM(174), SITE(191728))) * 2.1); Value X_116646 = add(add(a2_116643, Value((std::cos(u_116645) * 0.22))), Value((0.05 * std::sin((u_116645 * 3.7))))); Value Y_116647 = add(b_116644, Value((std::sin((u_116645 * 1.31)) * 0.15)));
(void)({ const Value t284517 = get(c2_116642, NM(124), SITE(191729)); ({ const Value t284518[] = {({ const Value t284519 = c2_116642; ({ const Value t284520[] = {X_116646}; invoke(t284519, NM(481), SITE(191730), t284520, uint32_t(1)); }); }), Value(({ Value t284521 = get(get(c2_116642, NM(806), SITE(191731)), NM(456), SITE(191732)); (num(t284521) - (num(Y_116647) * num(get(get(c2_116642, NM(806), SITE(191733)), NM(152), SITE(191734))))); })), Value(function(w21132, "", 1, {c2_116642}, 2))}; invoke(t284517, NM(81), SITE(191735), t284518, uint32_t(3)); }); });
return undefined;
}
// function 178064
Value w21171(const Call& c) { (void)c;     Value c2_116798 = c[0]; 
return ({ const Value t284939 = c2_116798; ({ const Value t284940[] = {TX(1092), Value(function(w21172, "", 1, {c2_116798}, 2))}; invoke(t284939, NM(2445), SITE(192114), t284940, uint32_t(2)); }); });
}
// function 179066
Value w21323(const Call& c) { Globals& G = *now_; (void)c;   const double a2_117105 = num(c.fn->held_()[0]); const double R6_117106 = num(c.fn->held_()[1]);  Value p_117108 = c[0]; 
(void)({ const Value t285717 = p_117108; ({ const Value t285718[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(4290)}; invoke(t285717, NM(61), SITE(192684), t285718, uint32_t(5)); }); });
Value l_117110 = ({ const Value t285719 = listed({Value(0.0), Value(M_PI)}); ({ const Value t285720[] = {Value(function(w21325, "", 2, {Value(a2_117105)}, 2))}; invoke(t285719, NM(78), SITE(192685), t285720, uint32_t(1)); }); });
(void)f21324(element(l_117110, 0.0), a2_117105, R6_117106, p_117108);
(void)({ const Value t285721 = p_117108; ({ const Value t285722[] = {Value(0.0), Value(0.0), Value(0.075), TX(16909)}; invoke(t285721, NM(171), SITE(192686), t285722, uint32_t(4)); }); });
(void)({ const Value t285723 = p_117108; ({ const Value t285724[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_6098}; invoke(t285723, NM(171), SITE(192687), t285724, uint32_t(4)); }); });
(void)f21324(element(l_117110, 1.0), a2_117105, R6_117106, p_117108);
return undefined;
}
// function 179120
Value w21336(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_117141 = c.fn->held_()[0]; const Value a2_117142 = c.fn->held_()[1]; const Value t_117143 = c.fn->held_()[2]; const Value pull2_117144 = c.fn->held_()[3]; const Value side8_117145 = c.fn->held_()[4];  Value p2_117146 = c[0]; 
return ({ const Value t285800[] = {p2_117146, hook_117141, a2_117142, t_117143, pull2_117144, side8_117145}; call(G.blockAt_6129, undefined, t285800, uint32_t(6)); });
}
// key4 179151
Value w21341(const Call& c) { (void)c;     Value s2_117175 = c[0]; 
return ({ const Value t285835 = listed({get(s2_117175, NM(294), SITE(192781)), get(s2_117175, NM(3462), SITE(192782)), get(s2_117175, NM(2437), SITE(192783)), get(s2_117175, NM(137), SITE(192784)), get(s2_117175, NM(2263), SITE(192785)), get(s2_117175, NM(2438), SITE(192786)), get(s2_117175, NM(167), SITE(192787))}); invoke(t285835, NM(17), SITE(192788), nullptr, uint32_t(0)); });
}
// function 179992
Value w21487(const Call& c) { (void)c;   const Value r4_117429 = c.fn->held_()[0]; const Value c2_117423 = c.fn->held_()[1]; Box* n3_117427 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_117432 = c[0]; 
return ({ const Value t286514 = p_117432; ({ const Value t286515[] = {Value(0.0), Value(0.0), Value(function(w21488, "", 1, {r4_117429}, 2)), ({ double t286518 = ({ Value t286517 = get(c2_117423, NM(174), SITE(193346)); (num(t286517) * (1.4 + (1.2 * num(({ const Value t286516[] = {Value(3.0)}; call(r4_117429, undefined, t286516, uint32_t(1)); }))))); }); add(Value(t286518), n3_117427->v); })}; invoke(t286514, NM(638), SITE(193347), t286515, uint32_t(4)); }); });
}
// function 180649
Value w21546(const Call& c) { (void)c;   const double o_117583 = num(c.fn->held_()[0]); const Value t_117581 = c.fn->held_()[1]; const Value s2_117580 = c.fn->held_()[2];  Value p_117586 = c[0]; 
return ({ const Value t287016 = p_117586; ({ const Value t287017[] = {Value(0.0), Value(0.0), Value(function(w21547, "", 1, {Value(o_117583)}, 2)), Value(({ double t287020 = (0.02 * std::sin((num(t_117581) * 0.8))); (t287020 + ({ double t287019 = (num(({ const Value t287018 = get(s2_117580, NM(2052), SITE(193643)); truthy(t287018) ? t287018 : Value(0.0); })) * 0.2); (t287019 * std::sin((num(t_117581) * 5.0))); })); }))}; invoke(t287016, NM(638), SITE(193644), t287017, uint32_t(4)); }); });
}
// at 180935
Value w21605(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_117727 = c.fn->held_()[0]; const Value w_117725 = c.fn->held_()[1]; const Value P15_117724 = c.fn->held_()[2];  Value t_117728 = c[0]; 
Value u_117729 = ({ const Value t287424[] = {Value(((num(t_117728) - num(t0_117727)) / 1.6))}; call(G.clamp50_6171, undefined, t287424, uint32_t(1)); }); double v_117730 = (num(t_117728) - num(t0_117727));
return made(SHAPE(2949), {({ const Value t287425 = w_117725; ({ const Value t287426[] = {t_117728}; invoke(t287425, NM(81), SITE(193980), t287426, uint32_t(1)); }); }), (truthy(({ const Value t287427[] = {t_117728, t0_117727, add(t0_117727, Value(2.2))}; call(G.on6_6177, undefined, t287427, uint32_t(3)); })) ? listed({Value(function(w21606, "", 1, {P15_117724, u_117729, Value(v_117730)}, 2))}) : Value(array()))});
}
// function 181223
Value w21655(const Call& c) { (void)c;     Value p4_117842 = c[0]; 
return ({ const Value t287828 = p4_117842; ({ const Value t287829[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(4304)}; invoke(t287828, NM(61), SITE(194206), t287829, uint32_t(5)); }); });
}
// on9 182323
Value w21772(const Call& c) { (void)c;     Value t_118177 = c[0]; Value a2_118178 = c[1]; Value b_118179 = c[2]; 
return Value((less(t_118177, a2_118178, 3) && less(t_118177, b_118179, 0)));
}
// S40 183015
Value w21800(const Call& c) { Globals& G = *now_; (void)c;     Value t_118245 = c[0]; Value a2_118246 = c[1]; Value b_118247 = c[2]; 
return ({ const Value t288626[] = {Value(({ double t288627 = (num(t_118245) - num(a2_118246)); (t288627 / (num(b_118247) - num(a2_118246))); }))}; call(G.ease24_6307, undefined, t288626, uint32_t(1)); });
}
// view 183047
Value w21806(const Call& c) { (void)c;   const Value P15_118254 = c.fn->held_()[0]; const double hole5_118256 = num(c.fn->held_()[1]); const Value a2_118255 = c.fn->held_()[2];  Value t_118260 = c[0]; 
return (less(t_118260, Value(1.5), 0) ? listed({Value((num(({ Value t288636 = get(P15_118254, NM(12), SITE(194702)); add(t288636, get(P15_118254, NM(526), SITE(194703))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_118260, Value(8.6), 0) ? listed({Value((num(f21805(t_118260, hole5_118256, a2_118255)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t288637 = get(P15_118254, NM(12), SITE(194704)); add(t288637, get(P15_118254, NM(526), SITE(194705))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// at 183098
Value w21818(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_118291 = c.fn->held_()[0]; const Value w_118290 = c.fn->held_()[1]; const double a2_118288 = num(c.fn->held_()[2]); const Value t2_118294 = c.fn->held_()[3]; const Value t1_118293 = c.fn->held_()[4]; const Value t3_118295 = c.fn->held_()[5]; const Value b_118289 = c.fn->held_()[6]; const Value P15_118286 = c.fn->held_()[7];  Value t_118296 = c[0]; 
if (less(t_118296, t0_118291, 0)) {
return made(SHAPE(2949), {({ const Value t288736 = w_118290; ({ const Value t288737[] = {t_118296}; invoke(t288736, NM(81), SITE(194781), t288737, uint32_t(1)); }); }), listed({Value(function(w21819, "", 1, {Value(a2_118288)}, 2))})});
}
Value u_118297 = (less(t_118296, t2_118294, 0) ? ({ const Value t288738[] = {t_118296, t0_118291, t1_118293}; call(G.S40_6309, undefined, t288738, uint32_t(3)); }) : Value((1.0 - num(({ const Value t288739[] = {t_118296, t2_118294, t3_118295}; call(G.S40_6309, undefined, t288739, uint32_t(3)); }))))); Value x_118298 = ({ const Value t288740[] = {Value((a2_118288 - 0.2)), b_118289, u_118297}; call(G.mix27_6306, undefined, t288740, uint32_t(3)); }); bool up6_118299 = less(t_118296, add(t3_118295, Value(0.8)), 1);
if (up6_118299) {
return made(SHAPE(2949), {({ double t288741 = ((num(t_118296) - num(t3_118295)) - 0.8); f6115(Value(t288741), TX(3159), listed({listed({Value(0.0), Value((a2_118288 - 0.3)), TX(509), made(SHAPE(273), {Value((-1.0))})}), listed({Value((std::fabs(((a2_118288 - 0.3) - num(get(P15_118286, NM(690), SITE(194782))))) / 1.15)), get(P15_118286, NM(690), SITE(194783)), TX(509), made(SHAPE(273), {Value(1.0)})})}), undefined); }), listed({Value(function(w21821, "", 1, {Value(a2_118288)}, 2))})});
}
return made(SHAPE(2985), {made(SHAPE(2986), {TX(3159), Value((num(x_118298) - 0.15)), Value(0.0), TX(16807), t_118296, Value((-1.0)), Value(1.0), TX(11938)}), listed({Value(function(w21823, "", 1, {x_118298}, 2))})});
}
// ends 184250
Value w22021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_118835 = c[0]; 
Value r4_118836 = get(self, NM(563), SITE(196224)); Value w_118837 = ({ const Value t290352[] = {get(self, NM(647), SITE(196225))}; call(G.HOST_6355, undefined, t290352, uint32_t(1)); });
if (truthy(get(r4_118836, NM(1148), SITE(196226)))) {
(void)({ Value t290354; t290354 = ({ const Value t290355 = get(r4_118836, NM(171), SITE(196227)); const Value t290356 = get(t290355, NM(2001), SITE(196228)); if (t290356.none()) goto L290353; ({ const Value t290357[] = {Value(false)}; call(t290356, t290355, t290357, uint32_t(1)); }); }); L290353: t290354; });
}
if (truthy(({ const Value t290358 = get(r4_118836, NM(12), SITE(196229)); !truthy(t290358) ? t290358 : get(self, NM(2584), SITE(196230)); }))) {
{
(void)({ const Value t290359 = null; set(self, NM(563), t290359, SITE(196231)); t290359; });
(void)({ const Value t290364 = made(SHAPE(3020), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(3159), ({ const Value t290363 = ({ Value t290362 = ({ const Value t290361 = get(self, NM(2855), SITE(196234)); Value t290360 = get(t290361, NM(2253), SITE(196232)); if (!truthy(t290360)) { t290360 = Value(object()); set(t290361, NM(2253), t290360, SITE(196233)); } t290360; }); f6655(t290362, TX(3159), TX(13), get(get(self, NM(296), SITE(196235)), NM(126), SITE(196236)), undefined); }); truthy(t290363) ? t290363 : TX(17286); })})}), Value(array()), Value(function(w22022, "view", 0, {self}, 2)), Value(function(w22023, "at", 1, {self}, 2))}); set(self, NM(2356), t290364, SITE(196237)); t290364; });
}
} else {
{
(void)({ const Value t290365 = null; set(self, NM(2356), t290365, SITE(196238)); t290365; });
Value l_118841 = (truthy(({ const Value t290369 = get(r4_118836, NM(34), SITE(196244)); truthy(t290369) ? t290369 : get(get(r4_118836, NM(171), SITE(196245)), NM(3111), SITE(196246)); })) ? null : ({ Value t290368 = ({ const Value t290367 = get(self, NM(2855), SITE(196241)); Value t290366 = get(t290367, NM(2253), SITE(196239)); if (!truthy(t290366)) { t290366 = Value(object()); set(t290367, NM(2253), t290366, SITE(196240)); } t290366; }); f6655(t290368, w_118837, TX(2896), get(get(self, NM(296), SITE(196242)), NM(126), SITE(196243)), undefined); }));
if (truthy(({ const Value t290370 = l_118841; !truthy(t290370) ? t290370 : Value(!truthy(cut3_118835)); }))) {
(void)({ const Value t290371 = self; ({ const Value t290372[] = {w_118837, l_118841, Value(0.3)}; invoke(t290371, NM(4397), SITE(196247), t290372, uint32_t(3)); }); });
}
}
}
(void)({ const Value t290373 = get(self, NM(174), SITE(196248)); set(self, NM(4008), t290373, SITE(196249)); t290373; });
(void)({ const Value t290374 = self; invoke(t290374, NM(35), SITE(196250), nullptr, uint32_t(0)); });
(void)({ const Value t290375 = r4_118836; invoke(t290375, NM(1136), SITE(196251), nullptr, uint32_t(0)); });
return undefined;
}
// function 184288
Value w22028(const Call& c) { (void)c;   const Value a2_118854 = c.fn->held_()[0]; const Value r4_118847 = c.fn->held_()[1];  Value b_118855 = c[0]; 
return Value((less(a2_118854, b_118855, 0) && less(get(r4_118847, NM(125), SITE(196391)), b_118855, 3)));
}
// function 184590
Value w22086(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G23_118961 = c.fn->held_()[0]; const Value car3_118968 = c.fn->held_()[1];  Value p2_119022 = c[0]; 
Value q2_119023 = get(G23_118961, NM(158), SITE(197046));
if (equal(get(self, NM(647), SITE(197047)), TX(2386))) {
{
if ((!truthy(get(car3_118968, NM(362), SITE(197048))) && !truthy(get(car3_118968, NM(482), SITE(197049))))) {
(void)({ const Value t291194 = p2_119022; ({ const Value t291195[] = {listed({listed({({ const Value t291196[] = {get(q2_119023, NM(7), SITE(197050)), get(get(G23_118961, NM(149), SITE(197051)), NM(7), SITE(197052)), Value(0.42)}; call(G.mix28_6348, undefined, t291196, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t291197[] = {get(q2_119023, NM(7), SITE(197053)), get(get(G23_118961, NM(149), SITE(197054)), NM(7), SITE(197055)), Value(0.37)}; call(G.mix28_6348, undefined, t291197, uint32_t(3)); }), Value(0.012)})}), TX(660), Value(0.02)}; invoke(t291194, NM(496), SITE(197056), t291195, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t291198(listed({Value((-1.0)), Value(1.0)})); t291198.next();) { Value d2_119024 = t291198.now();
(void)({ const Value t291199 = p2_119022; ({ const Value t291200[] = {listed({listed({get(q2_119023, NM(7), SITE(197057)), Value((num(get(q2_119023, NM(8), SITE(197058))) * 0.95))}), listed({Value((num(({ Value t291201 = get(q2_119023, NM(7), SITE(197059)); add(t291201, Value((num(d2_119024) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(12077), Value(0.024)}; invoke(t291199, NM(496), SITE(197060), t291200, uint32_t(3)); }); });
}
(void)({ const Value t291202 = p2_119022; ({ const Value t291203[] = {listed({listed({Value((num(get(q2_119023, NM(7), SITE(197061))) - 0.22)), Value(0.015)}), listed({add(get(q2_119023, NM(7), SITE(197062)), Value(0.18)), Value(0.015)})}), TX(12077), Value(0.026)}; invoke(t291202, NM(496), SITE(197063), t291203, uint32_t(3)); }); });
return undefined;
}
// engineOf 184794
Value w22119(const Call& c) { Globals& G = *now_; (void)c;     Value k_119140 = c[0]; 
return ({ Value t291458; t291458 = ({ const Value t291459 = element(G.KITS_130, k_119140); if (t291459.none()) goto L291457; get(t291459, NM(2001), SITE(197329)); }); L291457: t291458; });
}
// sec6 185349
Value w22222(const Call& c) { (void)c;     Value v_119387 = c[0]; 
return ({ const Value t292009 = Value(num(v_119387)); ({ const Value t292010[] = {Value(3.0)}; invoke(t292009, NM(437), SITE(197834), t292010, uint32_t(1)); }); });
}
// begin 185531
Value w22246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t292146 = ({ const Value t292145 = get(self, NM(563), SITE(197934)); truthy(t292145) ? t292145 : Value(!truthy(get(self, NM(780), SITE(197935)))); }); truthy(t292146) ? t292146 : get(self, NM(1082), SITE(197936)); }))) {
return Value(!!truthy(get(self, NM(563), SITE(197937))));
}
if (!truthy(get(self, NM(142), SITE(197938)))) {
{
if (!truthy(get(self, NM(4), SITE(197939)))) {
{
(void)({ Value t292148; t292148 = ({ const Value t292149 = get(self, NM(103), SITE(197940)); if (t292149.none()) goto L292147; invoke(t292149, NM(1293), SITE(197941), nullptr, uint32_t(0)); }); L292147: t292148; });
}
}
if (!truthy(get(self, NM(4), SITE(197942)))) {
return Value(false);
}
(void)({ const Value t292150 = self; ({ const Value t292151[] = {get(self, NM(4), SITE(197943)), get(self, NM(140), SITE(197944))}; invoke(t292150, NM(4298), SITE(197945), t292151, uint32_t(2)); }); });
}
}
Value a2_119452 = ({ const Value t292152 = get(self, NM(780), SITE(197946)); ({ const Value t292153[] = {({ Obj* t292154 = object(3); copyInto(t292154, ({ const Value t292155 = self; invoke(t292155, NM(2220), SITE(197947), nullptr, uint32_t(0)); })); t292154->put(NM(647), get(self, NM(647), SITE(197948))); t292154->put(NM(780), get(self, NM(780), SITE(197949))); Value{t292154}; })}; invoke(t292152, NM(1112), SITE(197950), t292153, uint32_t(1)); }); });
(void)({ const Value t292157 = ({ Obj* t292156 = object(10); t292156->put(NM(34), Value(1.0)); t292156->put(NM(460), listed({Value(0.0), get(a2_119452, NM(85), SITE(197951))})); t292156->put(NM(210), Value(array())); t292156->put(NM(2425), Value(array())); copyInto(t292156, a2_119452); t292156->put(NM(123), Value(0.0)); t292156->put(NM(428), get(a2_119452, NM(85), SITE(197952))); t292156->put(NM(125), Value(0.0)); t292156->put(NM(171), made(SHAPE(959), {Value(function(w22247, "engine", 1, {self}, 2))})); t292156->put(NM(1136), Value(function(w22248, "go", 0, {self}, 2))); Value{t292156}; }); set(self, NM(563), t292157, SITE(197953)); t292157; });
if (truthy(get(a2_119452, NM(545), SITE(197954)))) {
(void)({ const Value t292158 = global(NM(50), SITE(197955)); ({ const Value t292159[] = {get(self, NM(1464), SITE(197956)), ({ const Value t292160 = self; ({ const Value t292161[] = {get(self, NM(545), SITE(197957))}; invoke(t292160, NM(386), SITE(197958), t292161, uint32_t(1)); }); }), made(SHAPE(367), {Value(true)})}; invoke(t292158, NM(55), SITE(197959), t292159, uint32_t(3)); }); });
}
return Value(true);
}
// cam 185784
Value w22295(const Call& c) { (void)c;      
return made(SHAPE(288), {Value(0.0), Value(1.0)});
}
// place7 186092
Value w22327(const Call& c) { (void)c;     Value d_119783 = c[0]; 
Box* a2_119784 = box(Value(0.0));
return ({ const Value t292953 = ({ const Value t292951 = get(d_119783, NM(1318), SITE(198398)); ({ const Value t292952[] = {Value(0.0), Value(5.0)}; invoke(t292951, NM(74), SITE(198399), t292952, uint32_t(2)); }); }); ({ const Value t292954[] = {Value(function(w22328, "", 1, {Value(reinterpret_cast<uint64_t>(a2_119784), 0)}, 2))}; invoke(t292953, NM(16), SITE(198400), t292954, uint32_t(1)); }); });
}
// function 186427
Value w22376(const Call& c) { (void)c;     Value t_119964 = c[0]; Value n3_119965 = c[1]; 
return listed({listed({Value((num(t_119964) - 0.45)), TX(1142), Value((-3.0)), Value((0.3 + (num(n3_119965) * 0.1))), Value(0.0)}), listed({t_119964, TX(1667), Value((-3.0)), Value((0.15 + (num(n3_119965) * 0.16))), Value(0.6)})});
}
// grip 187827
Value w22558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120710 = c[0]; Value a2_120711 = c[1]; 
if (((({ double t295531 = (num(get(a2_120711, NM(8), SITE(200460))) - 0.156); (t295531 > G.TOP15_6512); }) || ({ Value t295532 = get(a2_120711, NM(7), SITE(200461)); less(t295532, Value((G.TIN6_6511 - 0.1)), 0); })) || ({ Value t295533 = get(a2_120711, NM(7), SITE(200462)); less(t295533, Value((G.TIN6_6511 + 0.1)), 1); }))) {
(void)({ const Value t295534 = self; ({ const Value t295535[] = {p_120710, a2_120711}; invoke(t295534, NM(1576), SITE(200463), t295535, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_120711, NM(737), SITE(200464)))), TX(1962))) {
{
(void)({ const Value t295536 = get(p_120710, NM(7), SITE(200465)); invoke(t295536, NM(35), SITE(200466), nullptr, uint32_t(0)); });
(void)({ const Value t295537 = get(p_120710, NM(7), SITE(200467)); invoke(t295537, NM(119), SITE(200468), nullptr, uint32_t(0)); });
(void)({ const Value t295538 = get(p_120710, NM(7), SITE(200469)); ({ const Value t295539[] = {Value((-1.0)), Value((G.TOP15_6512 + 0.004)), Value(4.0), Value(1.0)}; invoke(t295538, NM(120), SITE(200470), t295539, uint32_t(4)); }); });
(void)({ const Value t295540 = get(p_120710, NM(7), SITE(200471)); invoke(t295540, NM(121), SITE(200472), nullptr, uint32_t(0)); });
(void)({ const Value t295541 = self; ({ const Value t295542[] = {p_120710, a2_120711}; invoke(t295541, NM(1576), SITE(200473), t295542, uint32_t(2)); }); });
(void)({ const Value t295543 = get(p_120710, NM(7), SITE(200474)); invoke(t295543, NM(40), SITE(200475), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// trailer 188424
Value w22634(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121109 = c[0]; 
bool big4_121110 = less(({ const Value t296388[] = {get(q2_121109, NM(2938), SITE(200925))}; call(G.long3_6561, undefined, t296388, uint32_t(1)); }), Value(7.0), 1); double T6_121111 = (big4_121110 ? 1.1 : 3.3); double V5_121112 = (big4_121110 ? 3.5 : 6.95); double C7_121113 = (big4_121110 ? 0.0 : 1.0);
return made(SHAPE(3081), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big4_121110 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(12055), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(5031), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1967), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(5031), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w22635, "back", 3, {}, 2)), Value(function(w22636, "live", 2, {Value(T6_121111), Value(C7_121113), q2_121109, Value(big4_121110), Value(V5_121112)}, 2)), Value(function(w22639, "over", 2, {Value(V5_121112)}, 2))});
}
// live 188448
Value w22636(const Call& c) { Globals& G = *now_; (void)c;   const double T6_121111 = num(c.fn->held_()[0]); const double C7_121113 = num(c.fn->held_()[1]); const Value q2_121109 = c.fn->held_()[2]; const bool big4_121110 = truthy(c.fn->held_()[3]); const double V5_121112 = num(c.fn->held_()[4]);  Value p_121120 = c[0]; Value t_121121 = c[1]; 
for (Walk t296425(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t296425.next();) { const Value t296426 = listOf(t296425.now()); Value a2_121123 = element(t296426, 0.0); Value b_121124 = element(t296426, 1.0); Value i_121125 = element(t296426, 2.0); Value y_121126 = element(t296426, 3.0);
{
double u_121127 = ((num(t_121121) - num(a2_121123)) / 1.5);
if (((u_121127 > 0.0) && (u_121127 < 1.0))) {
(void)({ const Value t296427 = p_121120; ({ const Value t296428[] = {i_121125, (less(b_121124, Value(0.0), 1) ? ({ const Value t296429[] = {Value((-3.0)), Value(14.0), Value(u_121127)}; call(G.mix37_6551, undefined, t296429, uint32_t(3)); }) : ({ const Value t296430[] = {Value(14.0), Value((-3.0)), Value(u_121127)}; call(G.mix37_6551, undefined, t296430, uint32_t(3)); })), y_121126, Value(0.9), made(SHAPE(3082), {Value(1.0), b_121124, Value(1.0), Value((num(t_121121) * 40.0)), Value(1.0)})}; invoke(t296427, NM(1146), SITE(200939), t296428, uint32_t(5)); }); });
}
}
}
(void)({ const Value t296431 = p_121120; ({ const Value t296432[] = {Value(T6_121111), Value(2.4), Value(0.5), Value(0.07)}; invoke(t296431, NM(239), SITE(200940), t296432, uint32_t(4)); }); });
double lean6_121122 = 0.03;
(void)({ const Value t296433 = p_121120; ({ const Value t296434[] = {Value((T6_121111 + 0.3)), Value(0.3), Value(function(w22637, "", 1, {Value(C7_121113), q2_121109}, 2)), Value((-lean6_121122))}; invoke(t296433, NM(638), SITE(200941), t296434, uint32_t(4)); }); });
(void)({ const Value t296435 = p_121120; ({ const Value t296436[] = {Value((T6_121111 + 0.1)), Value(0.0), Value(function(w22638, "", 1, {}, 2))}; invoke(t296435, NM(638), SITE(200942), t296436, uint32_t(3)); }); });
if (big4_121110) {
(void)({ const Value t296437[] = {p_121120, get(q2_121109, NM(2938), SITE(200943)), Value((V5_121112 + (num(({ const Value t296438[] = {get(q2_121109, NM(2938), SITE(200944))}; call(G.long3_6561, undefined, t296438, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_6563, undefined, t296437, uint32_t(4)); });
} else {
{
(void)({ const Value t296439 = p_121120; ({ const Value t296440[] = {Value((V5_121112 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t296439, NM(239), SITE(200945), t296440, uint32_t(4)); }); });
(void)({ const Value t296441 = p_121120; ({ const Value t296442[] = {glue({TX(89), Value(V5_121112), TX(17882), Value((V5_121112 + 5.0)), TX(17883), Value((V5_121112 + 0.12)), TX(393), Value(V5_121112), TX(17884), Value(V5_121112), TX(17885)}), ({ const Value t296443 = p_121120; ({ const Value t296444[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(17886)}), listed({Value(0.6), TX(17140)}), listed({Value(1.0), TX(17846)})}; invoke(t296443, NM(127), SITE(200946), t296444, uint32_t(7)); }); })}; invoke(t296441, NM(473), SITE(200947), t296442, uint32_t(2)); }); });
(void)({ const Value t296445 = p_121120; ({ const Value t296446[] = {Value(V5_121112), Value(0.34), Value(5.0), Value(0.14), TX(5932)}; invoke(t296445, NM(61), SITE(200948), t296446, uint32_t(5)); }); });
(void)({ const Value t296447 = p_121120; ({ const Value t296448[] = {Value((V5_121112 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(17887), G.INK21_6549, Value(0.04)}; invoke(t296447, NM(61), SITE(200949), t296448, uint32_t(7)); }); });
(void)({ const Value t296449 = p_121120; ({ const Value t296450[] = {listed({listed({Value((V5_121112 + 1.7)), Value(0.5)}), listed({Value((V5_121112 + 1.7)), Value(2.1)})}), TX(4421), Value(0.015)}; invoke(t296449, NM(117), SITE(200950), t296450, uint32_t(3)); }); });
(void)({ const Value t296451 = p_121120; ({ const Value t296452[] = {Value((V5_121112 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(4133)}; invoke(t296451, NM(61), SITE(200951), t296452, uint32_t(5)); }); });
(void)({ const Value t296453 = p_121120; ({ const Value t296454[] = {Value((V5_121112 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(6923)}; invoke(t296453, NM(61), SITE(200952), t296454, uint32_t(5)); }); });
(void)({ const Value t296455 = p_121120; ({ const Value t296456[] = {Value((V5_121112 + 1.25)), Value(0.33), Value(0.33), TX(5519)}; invoke(t296455, NM(171), SITE(200953), t296456, uint32_t(4)); }); });
(void)({ const Value t296457 = p_121120; ({ const Value t296458[] = {Value((V5_121112 + 1.25)), Value(0.33), Value(0.18), TX(1902)}; invoke(t296457, NM(171), SITE(200954), t296458, uint32_t(4)); }); });
}
}
(void)({ const Value t296459[] = {p_121120, Value((big4_121110 ? 2.75 : 6.35)), get(q2_121109, NM(80), SITE(200955)), ({ Obj* t296460 = object(5); t296460->put(NM(174), t_121121); t296460->put(NM(361), ((less(t_121121, Value(4.1), 1) && less(t_121121, Value(6.2), 0)) ? TX(1158) : TX(1186))); t296460->put(NM(84), TX(635)); t296460->put(NM(370), Value((-1.0))); copyInto(t296460, ((less(t_121121, Value(4.1), 1) && less(t_121121, Value(6.2), 0)) ? made(SHAPE(3083), {TX(1186), made(SHAPE(3084), {Value(({ double t296463 = (0.3 * num(({ const Value t296461[] = {t_121121, Value(4.1), Value(4.6)}; call(G.st5_6506, undefined, t296461, uint32_t(3)); }))); (t296463 * (1.0 - num(({ const Value t296462[] = {t_121121, Value(5.7), Value(6.2)}; call(G.st5_6506, undefined, t296462, uint32_t(3)); })))); })), Value(({ double t296466 = (0.12 * num(({ const Value t296464[] = {t_121121, Value(4.1), Value(4.6)}; call(G.st5_6506, undefined, t296464, uint32_t(3)); }))); (t296466 * (1.0 - num(({ const Value t296465[] = {t_121121, Value(5.7), Value(6.2)}; call(G.st5_6506, undefined, t296465, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t296460}; })}; call(G.man2_6559, undefined, t296459, uint32_t(4)); });
(void)({ const Value t296467[] = {p_121120, t_121121, Value(11.0), Value(26.0)}; call(G.splash_6565, undefined, t296467, uint32_t(4)); });
(void)({ const Value t296468[] = {p_121120, t_121121, Value(11.0), Value(2.8), Value(90.0), get(q2_121109, NM(516), SITE(200956))}; call(G.rain_6564, undefined, t296468, uint32_t(6)); });
return undefined;
}
// function 188682
Value w22671(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121193 = c.fn->held_()[0];  Value p2_121203 = c[0]; 
(void)({ const Value t296692[] = {p2_121203}; call(G.bench_2459, undefined, t296692, uint32_t(1)); });
(void)({ const Value t296693 = p2_121203; ({ const Value t296694[] = {Value(0.5), Value(0.88), Value(function(w22672, "", 1, {q2_121193}, 2)), Value(0.0), Value(0.72)}; invoke(t296693, NM(638), SITE(201044), t296694, uint32_t(5)); }); });
(void)({ const Value t296695 = p2_121203; ({ const Value t296696[] = {Value(1.2), Value(0.88), Value(function(w22673, "", 1, {}, 2))}; invoke(t296695, NM(638), SITE(201045), t296696, uint32_t(3)); }); });
return undefined;
}
// live 188975
Value w22720(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121332 = c.fn->held_()[0];  Value p_121333 = c[0]; Value t_121334 = c[1]; 
(void)({ const Value t296999[] = {p_121333, get(q2_121332, NM(1072), SITE(201184)), Value(7.0)}; call(G.auto_6563, undefined, t296999, uint32_t(3)); });
Value u_121335 = ({ const Value t297000[] = {Value((num(t_121334) / 3.0))}; call(G.clamp63_6550, undefined, t297000, uint32_t(1)); }); Value x_121336 = ({ const Value t297001[] = {Value((-1.1)), Value(2.1), u_121335}; call(G.mix37_6551, undefined, t297001, uint32_t(3)); }); double tilt2_121337 = (less(t_121334, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t297002[] = {t_121334, Value(3.0), Value(3.25)}; call(G.st5_6506, undefined, t297002, uint32_t(3)); })))));
(void)({ const Value t297003[] = {p_121333, Value((num(x_121336) - 0.72)), TX(17948), ({ Obj* t297004 = object(3); t297004->put(NM(174), t_121334); t297004->put(NM(370), Value(1.0)); copyInto(t297004, (less(t_121334, Value(3.0), 0) ? made(SHAPE(3109), {Value((num(x_121336) * 4.8)), Value(1.0), made(SHAPE(714), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_121334, Value(5.8), 0) ? made(SHAPE(1041), {made(SHAPE(1716), {listed({Value((0.46 + ({ double t297006 = (0.05 * num(({ const Value t297005[] = {Value((num(t_121334) * 9.0))}; call(G.sin10_6554, undefined, t297005, uint32_t(1)); }))); (t297006 * (less(t_121334, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t297008 = (0.1 * num(({ const Value t297007[] = {Value((num(t_121334) * 6.0))}; call(G.sin10_6554, undefined, t297007, uint32_t(1)); }))); (t297008 * (less(t_121334, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(1041), {made(SHAPE(1705), {listed({({ const Value t297009[] = {Value(0.4), Value(0.46), ({ const Value t297010[] = {t_121334, Value(5.8), Value(6.3)}; call(G.st5_6506, undefined, t297010, uint32_t(3)); })}; call(G.mix37_6551, undefined, t297009, uint32_t(3)); }), ({ const Value t297011[] = {Value((-0.4)), Value(0.0), ({ const Value t297012[] = {t_121334, Value(5.8), Value(6.3)}; call(G.st5_6506, undefined, t297012, uint32_t(3)); })}; call(G.mix37_6551, undefined, t297011, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t297004}; })}; call(G.man2_6559, undefined, t297003, uint32_t(4)); });
(void)({ const Value t297013 = p_121333; ({ const Value t297014[] = {x_121336, Value(0.02), Value(function(w22721, "", 1, {}, 2)), Value(tilt2_121337)}; invoke(t297013, NM(638), SITE(201185), t297014, uint32_t(4)); }); });
return undefined;
}
// over 190200
Value w22895(const Call& c) { (void)c;     Value p_121898 = c[0]; 
return ({ const Value t298428 = p_121898; ({ const Value t298429[] = {Value(6.8), Value(0.3), Value(0.7), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.45)}; invoke(t298428, NM(470), SITE(201858), t298429, uint32_t(5)); }); });
}
// FENCE2 190222
Value w22899(const Call& c) { (void)c;     Value o_121909 = c[0]; 
return made(SHAPE(3132), {listed({Value(0.8), Value(0.55), Value(0.2)}), Value(5.6), Value(0.55), ({ const Value t298455 = get(o_121909, NM(1252), SITE(201877)); truthy(t298455) ? t298455 : listed({Value(228.0), Value(220.0), Value(208.0)}); }), get(o_121909, NM(197), SITE(201878)), ({ const Value t298456 = get(o_121909, NM(2358), SITE(201879)); truthy(t298456) ? t298456 : listed({listed({Value(0.8), TX(5032), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(3.4), TX(5031), Value((-15.0)), Value(0.1), Value(0.8)})}); }), Value(function(w22900, "back", 3, {o_121909}, 2)), Value(function(w22901, "live", 3, {o_121909}, 2))});
}
// live 190275
Value w22904(const Call& c) { Globals& G = *now_; (void)c;     Value p_121922 = c[0]; Value t_121923 = c[1]; Value q2_121924 = c[2]; 
Value all6_121925 = ({ const Value t298513 = q2_121924; ({ const Value t298514[] = {TX(15116)}; invoke(t298513, NM(84), SITE(201904), t298514, uint32_t(1)); }); });
if (truthy(({ const Value t298515 = q2_121924; ({ const Value t298516[] = {TX(18191), TX(3224)}; invoke(t298515, NM(4468), SITE(201905), t298516, uint32_t(2)); }); }))) {
{
(void)({ const Value t298517 = p_121922; ({ const Value t298518[] = {Value(2.12), Value(0.745), Value(function(w22905, "", 1, {}, 2))}; invoke(t298517, NM(638), SITE(201906), t298518, uint32_t(3)); }); });
(void)({ const Value t298519 = p_121922; ({ const Value t298520[] = {Value(2.62), Value(0.74), Value(0.3), Value(0.16), TX(4382), G.INK22_6604, Value(0.01)}; invoke(t298519, NM(61), SITE(201907), t298520, uint32_t(7)); }); });
(void)({ const Value t298521 = p_121922; ({ const Value t298522[] = {TX(18192), Value(2.77), Value(0.79), Value(0.07), TX(18193)}; invoke(t298521, NM(174), SITE(201908), t298522, uint32_t(5)); }); });
}
}
(void)({ const Value t298523 = q2_121924; ({ const Value t298524[] = {p_121922, t_121923, TX(15116), Value(0.62), made(SHAPE(636), {TX(1399)})}; invoke(t298523, NM(2205), SITE(201909), t298524, uint32_t(5)); }); });
(void)({ const Value t298525 = q2_121924; ({ const Value t298526[] = {p_121922, t_121923, TX(3160), Value(1.9), made(SHAPE(3134), {TX(1124), TX(1077), Value(1.0)})}; invoke(t298525, NM(2205), SITE(201910), t298526, uint32_t(5)); }); });
(void)({ const Value t298527 = q2_121924; ({ const Value t298528[] = {p_121922, t_121923, TX(2650), Value((truthy(all6_121925) ? 3.45 : 3.35)), made(SHAPE(1574), {Value((-1.0)), TX(636)})}; invoke(t298527, NM(2205), SITE(201911), t298528, uint32_t(5)); }); });
return undefined;
}
// outside 190752
Value w22995(const Call& c) { (void)c;     Value q2_122120 = c[0]; 
return made(SHAPE(3150), {listed({Value(4.9), Value(0.55), Value(0.34)}), Value(6.0), Value(0.5), listed({Value(224.0), Value(214.0), Value(200.0)}), listed({listed({Value(0.8), TX(4898), Value((-20.0)), Value(0.5), Value(0.9)}), listed({Value(2.0), TX(1583), Value((-14.0)), Value(0.5)}), listed({Value(3.4), TX(18319), Value((-17.0)), Value(0.2), Value(0.6)})}), Value(function(w22996, "back", 3, {}, 2)), Value(function(w22997, "live", 3, {}, 2))});
}
// over 190926
Value w23022(const Call& c) { (void)c;     Value p_122193 = c[0]; 
return ({ const Value t299426 = p_122193; ({ const Value t299427[] = {Value(0.2), Value(0.62), Value(0.7), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t299426, NM(470), SITE(202283), t299427, uint32_t(5)); }); });
}
// function 191104
Value w23051(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_122266 = c.fn->held_()[0]; const Value dir_122267 = c.fn->held_()[1]; const Value c2_122268 = c.fn->held_()[2];  Value p2_122270 = c[0]; 
return ({ const Value t299677[] = {p2_122270, a2_122266, dir_122267, c2_122268}; call(G.chair2_6629, undefined, t299677, uint32_t(4)); });
}
// hughnear 191429
Value w23110(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122466 = c[0]; 
return ({ const Value t300124[] = {Value(1.8), Value(0.0), Value(function(w23111, "", 4, {}, 2)), made(SHAPE(3194), {listed({Value(126.0), Value(122.0), Value(126.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(236.0), Value(204.0)}), Value(0.55)}), listed({Value(0.1), Value(0.1), Value(0.8), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4710), Value((-18.0)), Value(0.8), Value(0.6)})}), Value(function(w23112, "live", 3, {}, 2)), Value(function(w23116, "over", 1, {}, 2))})}; call(G.FLAT3_6647, undefined, t300124, uint32_t(4)); });
}
// function 191815
Value w23191(const Call& c) { (void)c;     Value p_122722 = c[0]; Value t_122723 = c[1]; Value q3_122724 = c[2]; 
return ({ const Value t300751 = p_122722; ({ const Value t300752[] = {Value(0.9), Value((num(get(q3_122724, NM(552), SITE(202908))) * 0.4)), Value(0.5), listed({Value(255.0), Value(246.0), Value(214.0)}), Value((equal(get(q3_122724, NM(1137), SITE(202909)), TX(3143)) ? 0.06 : 0.35))}; invoke(t300751, NM(470), SITE(202910), t300752, uint32_t(5)); }); });
}
// function 191826
Value w23195(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122736 = c[0]; 
return ({ const Value t300780 = p2_122736; ({ const Value t300781[] = {Value(0.0), Value(0.06), Value(0.012), Value(0.062), TX(1866), G.INK22_6604, Value(0.002)}; invoke(t300780, NM(472), SITE(202923), t300781, uint32_t(7)); }); });
}
// function 192299
Value w23277(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_122982 = c.fn->held_()[0];  const Value t301449 = listOf(c[0]); Value w_122983 = element(t301449, 0.0); Value t_122984 = element(t301449, 1.0); 
return glue({TX(2862), (truthy(w_122983) ? glue({TX(14161), ({ const Value t301450[] = {({ const Value t301451[] = {w_122983}; call(G.NAME3_6672, undefined, t301451, uint32_t(1)); })}; call(h4_122982, undefined, t301450, uint32_t(1)); }), TX(18632)}) : TX(2)), ({ const Value t301452[] = {t_122984}; call(h4_122982, undefined, t301452, uint32_t(1)); }), TX(2804)});
}
// function 192505
Value w23312(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123044 = c.fn->held_()[0]; Box* n3_123050 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t301737[] = {get(e_123044, NM(516), SITE(203739)), Value(771.0), (n3_123050->v = Value((num(n3_123050->v) + 1.0)))}; call(G.hash_268, undefined, t301737, uint32_t(3)); });
}
// live 193043
Value w23426(const Call& c) { Globals& G = *now_; (void)c;   const double W9_123468 = num(c.fn->held_()[0]); const double b0_123471 = num(c.fn->held_()[1]); const double bed3_123467 = num(c.fn->held_()[2]); const double X_123472 = num(c.fn->held_()[3]); const Value q2_123465 = c.fn->held_()[4]; const Value l_123466 = c.fn->held_()[5]; const Value pull2_123470 = c.fn->held_()[6];  Value p_123473 = c[0]; Value t_123474 = c[1]; 
double s2_123475 = (num(t_123474) * 5.4);
{ double a2_123478 = ((2.0 - Jmod(s2_123475, 4.2)) - 4.2);
for (; (a2_123478 < (W9_123468 + 2.0)); (void)(a2_123478 = (a2_123478 + 4.2))) {
{
(void)({ const Value t302624 = p_123473; ({ const Value t302625[] = {Value(a2_123478), Value(G.FAR16_6693), Value(0.07), Value(0.62), TX(18834), Value(0.0)}; invoke(t302624, NM(61), SITE(204275), t302625, uint32_t(6)); }); });
(void)({ const Value t302626 = p_123473; ({ const Value t302627[] = {Value(a2_123478), Value((G.FAR16_6693 + 0.42)), Value(0.07), Value(0.1), TX(18765), Value(0.0)}; invoke(t302626, NM(61), SITE(204276), t302627, uint32_t(6)); }); });
}
} }

(void)({ const Value t302628 = p_123473; ({ const Value t302629[] = {Value((b0_123471 + (bed3_123467 / 2.0))), Value((bed3_123467 * 0.56)), Value(0.5), Value(0.07)}; invoke(t302628, NM(239), SITE(204277), t302629, uint32_t(4)); }); });

(void)({ const Value t302630 = p_123473; ({ const Value t302631[] = {Value(b0_123471), Value((0.5 + f23427(0.0, MISSING, t_123474))), Value(bed3_123467), Value(0.13), TX(1842), G.INK23_6687, Value(0.014)}; invoke(t302630, NM(61), SITE(204278), t302631, uint32_t(7)); }); });
(void)({ const Value t302632 = p_123473; ({ const Value t302633[] = {Value(b0_123471), Value((0.55 + f23427(0.0, MISSING, t_123474))), Value(0.07), Value(0.1), TX(6105), Value(0.0)}; invoke(t302632, NM(61), SITE(204279), t302633, uint32_t(6)); }); });
{ double a2_123485 = (b0_123471 + 0.3);
for (; (a2_123485 < X_123472); (void)(a2_123485 = (a2_123485 + 0.5))) {
(void)({ const Value t302635 = p_123473; ({ const Value t302636[] = {Value(a2_123485), Value((0.505 + f23427(0.0, MISSING, t_123474))), Value(0.25), Value(0.035), TX(18153), Value(0.0)}; invoke(t302635, NM(61), SITE(204280), t302636, uint32_t(6)); }); });
} }
for (Walk t302637(listed({Value((b0_123471 + (bed3_123467 * 0.36))), Value(((b0_123471 + (bed3_123467 * 0.36)) + 0.66))})); t302637.next();) { Value a2_123486 = t302637.now();
(void)f23428(a2_123486, 0.27, undefined, p_123473, s2_123475);
}
(void)({ const Value t302638 = p_123473; ({ const Value t302639[] = {Value((b0_123471 + (bed3_123467 / 2.0))), Value((0.63 + f23427(1.0, MISSING, t_123474))), Value(function(w23429, "", 1, {q2_123465}, 2))}; invoke(t302638, NM(638), SITE(204281), t302639, uint32_t(3)); }); });
for (Walk t302640(listed({Value(((b0_123471 + (bed3_123467 / 2.0)) - (num(l_123466) * 0.42))), Value(((b0_123471 + (bed3_123467 / 2.0)) + (num(l_123466) * 0.42)))})); t302640.next();) { Value a2_123488 = t302640.now();
(void)({ const Value t302641 = p_123473; ({ const Value t302642[] = {listed({listed({a2_123488, Value((0.63 + f23427(1.0, MISSING, t_123474)))}), listed({add(a2_123488, Value((less(a2_123488, Value((b0_123471 + (bed3_123467 / 2.0))), 0) ? (-0.15) : 0.15))), Value((0.6 + f23427(0.0, MISSING, t_123474)))})}), TX(18835), Value(0.03)}; invoke(t302641, NM(496), SITE(204282), t302642, uint32_t(3)); }); });
}
if (truthy(get(q2_123465, NM(2161), SITE(204283)))) {
(void)({ const Value t302643[] = {p_123473, t_123474, Value(((b0_123471 + (bed3_123467 / 2.0)) + (num(l_123466) * 0.3))), Value(1.35), Value(6.0), Value(0.5), Value(0.2), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.3), Value((-1.2)), Value(0.7)}; call(G.smoke5_6566, undefined, t302643, uint32_t(11)); });
}
(void)({ const Value t302644 = p_123473; ({ const Value t302645[] = {Value((X_123472 + 1.9)), Value(2.1), Value(0.5), Value(0.07)}; invoke(t302644, NM(239), SITE(204284), t302645, uint32_t(4)); }); });
(void)({ const Value t302646 = p_123473; ({ const Value t302647[] = {listed({listed({Value((X_123472 - 0.05)), Value((0.56 + f23427(0.0, MISSING, t_123474)))}), listed({Value((X_123472 + 0.55)), Value(0.52)})}), TX(5932), Value(0.07)}; invoke(t302646, NM(496), SITE(204285), t302647, uint32_t(3)); }); });
(void)({ const Value t302648 = p_123473; ({ const Value t302649[] = {Value((X_123472 + 0.45)), Value(f23427(5.0, MISSING, t_123474)), Value(function(w23430, "", 1, {pull2_123470, t_123474, q2_123465, p_123473, Value(s2_123475)}, 2))}; invoke(t302648, NM(638), SITE(204286), t302649, uint32_t(3)); }); });
return undefined;
}
// back 193149
Value w23438(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123507 = c.fn->held_()[0];  Value p_123509 = c[0]; 
(void)({ const Value t302752[] = {p_123509, Value((-0.1)), Value(2.7), add(W9_123507, Value(0.1)), Value(2.85), Value(0.3)}; call(G.bunting2_6703, undefined, t302752, uint32_t(6)); });
return undefined;
}
// function 193248
Value w23459(const Call& c) { (void)c;   const Value E2_123554 = c.fn->held_()[0]; const Value W9_123555 = c.fn->held_()[1]; const double h4_123559 = num(c.fn->held_()[2]);  Value p_123561 = c[0]; 
return ({ const Value t302896 = E2_123554; ({ const Value t302897[] = {p_123561, W9_123555, Value(h4_123559)}; invoke(t302896, NM(158), SITE(204418), t302897, uint32_t(3)); }); });
}
// scene 193375
Value w23488(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_123606 = c[0]; 
return ({ const Value t303045 = G.tale_6008; ({ const Value t303046[] = {get(self, NM(103), SITE(204546)), id_123606}; invoke(t303045, NM(2217), SITE(204547), t303046, uint32_t(2)); }); });
}
// lands 193436
Value w23498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_123620 = get(G.Runs_6017, NM(219), SITE(204628));
if (truthy(r4_123620)) {
(void)({ const Value t303121[] = {get(r4_123620, NM(1120), SITE(204629)), get(r4_123620, NM(104), SITE(204630))}; call(G.useLands_5911, undefined, t303121, uint32_t(2)); });
}
return undefined;
}
// event_ 193781
Value w23539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123695 = c[0]; 
Value s2_123696 = get(self, NM(103), SITE(205214)); Value e_123697 = get(s2_123696, NM(244), SITE(205215));
if ((!truthy(e_123697) || !truthy(({ const Value t303592[] = {get(e_123697, NM(152), SITE(205216))}; call(G.shows3_6587, undefined, t303592, uint32_t(1)); })))) {
return TX(2);
}
Value mine7_123698 = ({ const Value t303593 = get(s2_123696, NM(1516), SITE(205217)); ({ const Value t303594[] = {Value(function(w23540, "", 1, {}, 2))}; invoke(t303593, NM(70), SITE(205218), t303594, uint32_t(1)); }); }); Value named_123699 = ({ const Value t303595 = mine7_123698; ({ const Value t303596[] = {Value(function(w23541, "", 1, {e_123697}, 2))}; invoke(t303595, NM(70), SITE(205219), t303596, uint32_t(1)); }); }); Value own9_123700 = ({ const Value t303609 = ({ const Value t303608 = ({ const Value t303607 = ({ const Value t303603 = ({ const Value t303599 = get(e_123697, NM(127), SITE(205220)); !truthy(t303599) ? t303599 : ({ const Value t303597 = mine7_123698; ({ const Value t303598[] = {Value(function(w23542, "", 1, {e_123697}, 2))}; invoke(t303597, NM(208), SITE(205221), t303598, uint32_t(1)); }); }); }); truthy(t303603) ? t303603 : ({ const Value t303602 = ({ const Value t303600 = listed({TX(3344), TX(5077)}); ({ const Value t303601[] = {get(e_123697, NM(152), SITE(205222))}; invoke(t303600, NM(443), SITE(205223), t303601, uint32_t(1)); }); }); !truthy(t303602) ? t303602 : element(named_123699, 0.0); }); }); truthy(t303607) ? t303607 : ({ const bool t303606 = equal(get(e_123697, NM(152), SITE(205224)), TX(16122)); !t303606 ? Value(t303606) : ({ const Value t303604 = mine7_123698; ({ const Value t303605[] = {Value(function(w23543, "", 1, {}, 2))}; invoke(t303604, NM(208), SITE(205225), t303605, uint32_t(1)); }); }); }); }); truthy(t303608) ? t303608 : get(f5970(s2_123696), NM(1146), SITE(205226)); }); truthy(t303609) ? t303609 : element(mine7_123698, 0.0); });
Value way4_123702 = ({ const Value t303619 = get(e_123697, NM(391), SITE(205227)); !truthy(t303619) ? t303619 : ({ const Value t303617 = ({ const Value t303610 = global(NM(50), SITE(205228)); ({ const Value t303611[] = {({ const Value t303616 = ({ Value t303613; t303613 = ({ const Value t303615 = ({ Value t303614 = G.KITS_130; element(t303614, get(e_123697, NM(391), SITE(205229))); }); if (t303615.none()) goto L303612; get(t303615, NM(2131), SITE(205230)); }); L303612: t303613; }); truthy(t303616) ? t303616 : Value(object()); })}; invoke(t303610, NM(112), SITE(205231), t303611, uint32_t(1)); }); }); ({ const Value t303618[] = {Value(function(w23545, "", 1, {e_123697}, 2))}; invoke(t303617, NM(208), SITE(205232), t303618, uint32_t(1)); }); }); }); Value id_123703 = ({ const Value t303626 = ({ const Value t303625 = get(e_123697, NM(80), SITE(205233)); truthy(t303625) ? t303625 : ({ const bool t303624 = equal(way4_123702, TX(3077)); !t303624 ? Value(t303624) : ({ const Value t303622 = ({ const Value t303620 = global(NM(50), SITE(205234)); ({ const Value t303621[] = {G.RIVALS_5802}; invoke(t303620, NM(112), SITE(205235), t303621, uint32_t(1)); }); }); ({ const Value t303623[] = {Value(function(w23547, "", 1, {e_123697}, 2))}; invoke(t303622, NM(208), SITE(205236), t303623, uint32_t(1)); }); }); }); }); truthy(t303626) ? t303626 : null; }); Value r4_123704 = element(G.RIVALS_5802, id_123703); Value job3_123705 = get(e_123697, NM(580), SITE(205237)); bool joke_123706 = (equal(get(e_123697, NM(152), SITE(205238)), TX(3377)) && !truthy(({ const Value t303627 = regex(TX(18921), ""); ({ const Value t303628[] = {get(e_123697, NM(39), SITE(205239))}; invoke(t303627, NM(72), SITE(205240), t303628, uint32_t(1)); }); })));
(void)({ const Value t303629 = get(self, NM(219), SITE(205241)); ({ const Value t303630[] = {made(SHAPE(3260), {({ const Value t303631 = listed({get(s2_123696, NM(516), SITE(205242)), get(s2_123696, NM(652), SITE(205243)), get(s2_123696, NM(2136), SITE(205244)), get(e_123697, NM(152), SITE(205245)), get(e_123697, NM(391), SITE(205246)), get(e_123697, NM(2161), SITE(205247)), id_123703}); invoke(t303631, NM(17), SITE(205248), nullptr, uint32_t(0)); }), get(e_123697, NM(152), SITE(205249)), way4_123702, id_123703, get(e_123697, NM(391), SITE(205250)), ({ Value t303633; t303633 = ({ const Value t303635 = ({ Value t303634 = G.KITS_130; element(t303634, get(e_123697, NM(391), SITE(205251))); }); if (t303635.none()) goto L303632; get(t303635, NM(6), SITE(205252)); }); L303632: t303633; }), ({ const Value t303636 = regex(TX(18922), ""); ({ const Value t303637[] = {get(e_123697, NM(39), SITE(205253))}; invoke(t303636, NM(72), SITE(205254), t303637, uint32_t(1)); }); }), Value(Jmod(num(get(s2_123696, NM(516), SITE(205255))), 997.0)), get(s2_123696, NM(2136), SITE(205256)), Value(joke_123706), Value(!truthy(own9_123700)), (truthy(own9_123700) ? f23544(own9_123700) : made(SHAPE(1201), {Value(9.0), Value(0.0)})), (truthy(get(e_123697, NM(117), SITE(205262))) ? f23544(get(get(e_123697, NM(117), SITE(205257)), NM(1146), SITE(205258))) : (truthy(r4_123704) ? made(SHAPE(3261), {get(r4_123704, NM(532), SITE(205259)), ({ const Value t303638[] = {get(r4_123704, NM(532), SITE(205260)), ({ const Value t303639[] = {get(r4_123704, NM(126), SITE(205261))}; call(G.idOf_384, undefined, t303639, uint32_t(1)); }), null}; call(G.other_387, undefined, t303638, uint32_t(3)); })}) : made(SHAPE(1201), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t303640 = regex(TX(3071), "i"); ({ const Value t303641[] = {get(e_123697, NM(107), SITE(205263))}; invoke(t303640, NM(72), SITE(205264), t303641, uint32_t(1)); }); })) ? TX(3071) : TX(3052)), get(e_123697, NM(2161), SITE(205265)), ({ const Value t303643 = job3_123705; !truthy(t303643) ? t303643 : made(SHAPE(3262), {(equal(get(job3_123705, NM(152), SITE(205267)), TX(2744)) ? get(job3_123705, NM(532), SITE(205266)) : null), ({ const Value t303642[] = {get(job3_123705, NM(1085), SITE(205268))}; call(G.__2_6752, undefined, t303642, uint32_t(1)); }), (equal(get(job3_123705, NM(152), SITE(205269)), TX(2744)) ? TX(18923) : TX(18924))}); }), ({ const Value t303644[] = {s2_123696}; call(G.homeOf_6185, undefined, t303644, uint32_t(1)); }), ({ const Value t303645[] = {get(s2_123696, NM(2136), SITE(205270))}; call(G.seasonOf_5681, undefined, t303645, uint32_t(1)); }), get(g_123695, NM(107), SITE(205271))})}; invoke(t303629, NM(691), SITE(205272), t303630, uint32_t(1)); }); });
return TX(18925);
}
// pits 193896
Value w23606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123843 = c[0]; 
Value e_123844 = get(get(self, NM(103), SITE(205696)), NM(2255), SITE(205697)); Value out10_123845 = listed({({ const Value t304086 = self; invoke(t304086, NM(2323), SITE(205698), nullptr, uint32_t(0)); }), (truthy(({ const Value t304089 = listed({TX(3307), TX(3306), TX(2896)}); ({ const Value t304090[] = {get(e_123844, NM(1913), SITE(205702))}; invoke(t304089, NM(443), SITE(205703), t304090, uint32_t(1)); }); })) ? ({ const Value t304087 = self; ({ const Value t304088[] = {(equal(get(e_123844, NM(1913), SITE(205700)), TX(3307)) ? TX(225) : (truthy(get(e_123844, NM(2266), SITE(205699))) ? TX(18998) : TX(3021))), Value(object())}; invoke(t304087, NM(4477), SITE(205701), t304088, uint32_t(2)); }); }) : TX(2))}); Value main_123846 = ({ const Value t304095 = ({ const Value t304093 = ({ const Value t304091 = get(v_123843, NM(2186), SITE(205704)); ({ const Value t304092[] = {Value(function(w23607, "", 1, {}, 2))}; invoke(t304091, NM(70), SITE(205705), t304092, uint32_t(1)); }); }); ({ const Value t304094[] = {Value(function(w23608, "", 1, {}, 2))}; invoke(t304093, NM(206), SITE(205706), t304094, uint32_t(1)); }); }); ({ const Value t304096[] = {Value(function(w23609, "", 1, {}, 2))}; invoke(t304095, NM(208), SITE(205707), t304096, uint32_t(1)); }); });
if (truthy(get(v_123843, NM(39), SITE(205708)))) {
(void)({ const Value t304097 = out10_123845; ({ const Value t304098[] = {glue({TX(18673), ({ const Value t304099[] = {get(v_123843, NM(39), SITE(205709))}; call(G.h3_6751, undefined, t304099, uint32_t(1)); }), TX(2804)})}; invoke(t304097, NM(2), SITE(205710), t304098, uint32_t(1)); }); });
}
Value say6_123847 = (truthy(({ const Value t304102 = ({ const Value t304100 = listed({TX(3307), TX(3306), TX(2896)}); ({ const Value t304101[] = {get(e_123844, NM(1913), SITE(205713))}; invoke(t304100, NM(443), SITE(205714), t304101, uint32_t(1)); }); }); truthy(t304102) ? t304102 : get(e_123844, NM(2265), SITE(205715)); })) ? get(e_123844, NM(2265), SITE(205711)) : get(e_123844, NM(2275), SITE(205712)));
if (truthy(({ const Value t304103 = say6_123847; !truthy(t304103) ? t304103 : get(e_123844, NM(2347), SITE(205716)); }))) {
{
(void)({ const Value t304104 = out10_123845; ({ const Value t304105[] = {({ const Value t304106 = self; ({ const Value t304107[] = {get(e_123844, NM(2347), SITE(205717)), say6_123847}; invoke(t304106, NM(69), SITE(205718), t304107, uint32_t(2)); }); })}; invoke(t304104, NM(2), SITE(205719), t304105, uint32_t(1)); }); });
(void)({ Value t304109; t304109 = ({ const Value t304110 = get(get(self, NM(3871), SITE(205720)), NM(2398), SITE(205721)); if (t304110.none()) goto L304108; ({ const Value t304111[] = {TX(11921), get(e_123844, NM(2347), SITE(205722)), say6_123847}; invoke(t304110, NM(423), SITE(205723), t304111, uint32_t(3)); }); }); L304108: t304109; });
}
}
(void)({ const Value t304112 = out10_123845; ({ const Value t304113[] = {({ const Value t304114 = self; ({ const Value t304115[] = {({ const Value t304116 = get(v_123843, NM(1998), SITE(205724)); ({ const Value t304117[] = {Value(function(w23610, "", 1, {}, 2))}; invoke(t304116, NM(70), SITE(205725), t304117, uint32_t(1)); }); })}; invoke(t304114, NM(1998), SITE(205726), t304115, uint32_t(1)); }); })}; invoke(t304112, NM(2), SITE(205727), t304113, uint32_t(1)); }); });
if (truthy(({ const Value t304118 = listed({TX(3307), TX(3306), TX(2896)}); ({ const Value t304119[] = {get(e_123844, NM(1913), SITE(205728))}; invoke(t304118, NM(443), SITE(205729), t304119, uint32_t(1)); }); }))) {
{
Value l_123854 = get(element(get(v_123843, NM(2186), SITE(205730)), 0.0), NM(2183), SITE(205731)); Value m3_123855 = ({ const Value t304122 = ({ const Value t304120 = l_123854; ({ const Value t304121[] = {Value(function(w23611, "", 1, {}, 2))}; invoke(t304120, NM(208), SITE(205732), t304121, uint32_t(1)); }); }); truthy(t304122) ? t304122 : element(l_123854, 0.0); }); Value o_123856 = ({ const Value t304123 = l_123854; ({ const Value t304124[] = {Value(function(w23612, "", 1, {m3_123855}, 2))}; invoke(t304123, NM(70), SITE(205733), t304124, uint32_t(1)); }); });
return made(SHAPE(3230), {get(v_123843, NM(107), SITE(205734)), get(e_123844, NM(91), SITE(205735)), ({ const Value t304125 = out10_123845; ({ const Value t304126[] = {TX(2)}; invoke(t304125, NM(17), SITE(205736), t304126, uint32_t(1)); }); }), ({ Value t304135 = ({ const Value t304129 = ({ const Value t304127 = o_123856; ({ const Value t304128[] = {Value(function(w23613, "", 1, {self}, 2))}; invoke(t304127, NM(16), SITE(205737), t304128, uint32_t(1)); }); }); ({ const Value t304130[] = {TX(2)}; invoke(t304129, NM(17), SITE(205738), t304130, uint32_t(1)); }); }); add(t304135, ({ const Value t304131 = self; ({ const Value t304132[] = {m3_123855, ((equal(element(get(m3_123855, NM(1140), SITE(205740)), 0.0), TX(3336)) && !truthy(({ const Value t304133 = regex(TX(1), ""); ({ const Value t304134[] = {get(m3_123855, NM(717), SITE(205741))}; invoke(t304133, NM(72), SITE(205742), t304134, uint32_t(1)); }); }))) ? TX(2) : get(m3_123855, NM(717), SITE(205739)))}; invoke(t304131, NM(2191), SITE(205743), t304132, uint32_t(2)); }); })); })});
}
}
Value foot8_123848 = TX(2);
Value home2_123849 = ({ const Value t304138 = ({ const Value t304136 = get(v_123843, NM(2186), SITE(205744)); ({ const Value t304137[] = {Value(function(w23614, "", 1, {}, 2))}; invoke(t304136, NM(206), SITE(205745), t304137, uint32_t(1)); }); }); ({ const Value t304139[] = {Value(function(w23615, "", 1, {}, 2))}; invoke(t304138, NM(208), SITE(205746), t304139, uint32_t(1)); }); });
for (Walk t304140(get(v_123843, NM(2186), SITE(205747))); t304140.next();) { Value g_123862 = t304140.now();
{
if (truthy(get(g_123862, NM(2306), SITE(205748)))) {
{
(void)({ const Value t304142 = self; Value t304141 = get(t304142, NM(2306), SITE(205749)); if (t304141.none()) { t304141 = ({ const Value t304146 = get(({ const Value t304145 = ({ const Value t304143 = get(g_123862, NM(2183), SITE(205751)); ({ const Value t304144[] = {Value(function(w23616, "", 1, {}, 2))}; invoke(t304143, NM(208), SITE(205752), t304144, uint32_t(1)); }); }); truthy(t304145) ? t304145 : Value(object()); }), NM(2306), SITE(205753)); !t304146.none() ? t304146 : get(get(g_123862, NM(2306), SITE(205754)), NM(114), SITE(205755)); }); set(t304142, NM(2306), t304141, SITE(205750)); } t304141; });
Value q2_123864 = get(self, NM(2306), SITE(205756)); Value near14_123865 = ({ const Value t304147 = get(g_123862, NM(2183), SITE(205757)); ({ const Value t304148[] = {Value(function(w23617, "", 2, {q2_123864}, 2))}; invoke(t304147, NM(132), SITE(205758), t304148, uint32_t(1)); }); });
(void)({ const Value t304149 = out10_123845; ({ const Value t304150[] = {glue({TX(18999), get(g_123862, NM(220), SITE(205759)), TX(18964), ({ const Value t304151[] = {get(g_123862, NM(39), SITE(205760))}; call(G.h3_6751, undefined, t304151, uint32_t(1)); }), TX(19000), ({ const Value t304152 = q2_123864; ({ const Value t304153[] = {Value(2.0)}; invoke(t304152, NM(437), SITE(205761), t304153, uint32_t(1)); }); }), TX(19001), ({ const Value t304156 = ({ const Value t304154 = get(g_123862, NM(2183), SITE(205762)); ({ const Value t304155[] = {Value(function(w23618, "", 1, {q2_123864}, 2))}; invoke(t304154, NM(16), SITE(205763), t304155, uint32_t(1)); }); }); ({ const Value t304157[] = {TX(2)}; invoke(t304156, NM(17), SITE(205764), t304157, uint32_t(1)); }); }), TX(18657), ({ const Value t304158[] = {get(near14_123865, NM(717), SITE(205765))}; call(G.h3_6751, undefined, t304158, uint32_t(1)); }), TX(18660)})}; invoke(t304149, NM(2), SITE(205766), t304150, uint32_t(1)); }); });
(void)(foot8_123848 = glue({TX(19002), (truthy(main_123846) ? TX(19003) : TX(5093)), TX(19004), ({ const Value t304159 = q2_123864; ({ const Value t304160[] = {Value(2.0)}; invoke(t304159, NM(437), SITE(205767), t304160, uint32_t(1)); }); }), TX(16108), get(g_123862, NM(220), SITE(205768)), TX(14222), (truthy(main_123846) ? ({ const Value t304161 = self; ({ const Value t304162[] = {main_123846, TX(19005)}; invoke(t304161, NM(2191), SITE(205769), t304162, uint32_t(2)); }); }) : TX(2))}));
continue;
}
}
if (!looseEqual(get(g_123862, NM(532), SITE(205770)), null)) {
{
(void)({ const Value t304163 = out10_123845; ({ const Value t304164[] = {glue({TX(19006), ({ const Value t304165[] = {g_123862}; call(G.pic3_6744, undefined, t304165, uint32_t(1)); }), TX(19007), ({ const Value t304166[] = {get(g_123862, NM(107), SITE(205771))}; call(G.h3_6751, undefined, t304166, uint32_t(1)); }), TX(18964), ({ const Value t304167[] = {get(g_123862, NM(39), SITE(205772))}; call(G.h3_6751, undefined, t304167, uint32_t(1)); }), TX(18660)})}; invoke(t304163, NM(2), SITE(205773), t304164, uint32_t(1)); }); });
continue;
}
}
Value l_123863 = ({ const Value t304168 = get(g_123862, NM(2183), SITE(205774)); ({ const Value t304169[] = {Value(function(w23619, "", 1, {main_123846, home2_123849}, 2))}; invoke(t304168, NM(70), SITE(205775), t304169, uint32_t(1)); }); });
if (truthy(get(g_123862, NM(2359), SITE(205776)))) {
{
(void)({ const Value t304170 = out10_123845; ({ const Value t304171[] = {({ const Value t304172 = self; ({ const Value t304173[] = {TX(3010), TX(19008), TX(2), TX(2), Value(function(w23620, "", 0, {l_123863, self}, 2))}; invoke(t304172, NM(4499), SITE(205777), t304173, uint32_t(5)); }); })}; invoke(t304170, NM(2), SITE(205778), t304171, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t304179 = get(g_123862, NM(107), SITE(205779)); !truthy(t304179) ? t304179 : ({ const Value t304178 = lengthOf(l_123863, SITE(205780)); truthy(t304178) ? t304178 : ({ const Value t304177 = ({ const Value t304176 = get(g_123862, NM(39), SITE(205781)); !truthy(t304176) ? t304176 : ({ const Value t304174 = get(g_123862, NM(2183), SITE(205782)); ({ const Value t304175[] = {main_123846}; invoke(t304174, NM(443), SITE(205783), t304175, uint32_t(1)); }); }); }); !truthy(t304177) ? t304177 : Value(less(lengthOf(get(v_123843, NM(2186), SITE(205784)), SITE(205785)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t304180 = out10_123845; ({ const Value t304181[] = {({ const Value t304182 = self; ({ const Value t304183[] = {g_123862, l_123863}; invoke(t304182, NM(488), SITE(205786), t304183, uint32_t(2)); }); })}; invoke(t304180, NM(2), SITE(205787), t304181, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t304184 = !truthy(foot8_123848); !t304184 ? Value(t304184) : main_123846; }))) {
(void)(foot8_123848 = ({ const Value t304185 = self; ({ const Value t304186[] = {main_123846}; invoke(t304185, NM(2191), SITE(205788), t304186, uint32_t(1)); }); }));
}
return made(SHAPE(3230), {get(v_123843, NM(107), SITE(205789)), ({ const Value t304187[] = {get(self, NM(103), SITE(205790))}; call(G.dayOf3_5983, undefined, t304187, uint32_t(1)); }), ({ Value t304192 = ({ const Value t304188 = out10_123845; ({ const Value t304189[] = {TX(2)}; invoke(t304188, NM(17), SITE(205791), t304189, uint32_t(1)); }); }); add(t304192, (truthy(home2_123849) ? glue({TX(18668), ({ const Value t304190 = self; ({ const Value t304191[] = {home2_123849}; invoke(t304190, NM(1502), SITE(205792), t304191, uint32_t(1)); }); }), TX(2849)}) : TX(2))); }), foot8_123848});
}
// function 194040
Value w23682(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_124006 = c.fn->held_()[0]; const Value main_124007 = c.fn->held_()[1]; const Value v_124004 = c.fn->held_()[2];  Value g_124012 = c[0]; Value k_124013 = c[1]; 
if (!looseEqual(get(g_124012, NM(1396), SITE(206251)), null)) {
{
(void)({ const Value t304626 = out10_124006; ({ const Value t304627[] = {glue({(truthy(get(g_124012, NM(107), SITE(206253))) ? glue({TX(19146), ({ const Value t304628[] = {get(g_124012, NM(107), SITE(206252))}; call(G.h3_6751, undefined, t304628, uint32_t(1)); }), TX(2849)}) : TX(2)), TX(19147), ({ const Value t304631 = ({ const Value t304629 = get(g_124012, NM(2183), SITE(206254)); ({ const Value t304630[] = {Value(function(w23683, "", 1, {g_124012, self}, 2))}; invoke(t304629, NM(16), SITE(206255), t304630, uint32_t(1)); }); }); ({ const Value t304632[] = {TX(2)}; invoke(t304631, NM(17), SITE(206256), t304632, uint32_t(1)); }); }), TX(2849)})}; invoke(t304626, NM(2), SITE(206257), t304627, uint32_t(1)); }); });
return undefined;
}
}
Value l_124014 = ({ const Value t304633 = get(g_124012, NM(2183), SITE(206258)); ({ const Value t304634[] = {Value(function(w23684, "", 1, {main_124007}, 2))}; invoke(t304633, NM(70), SITE(206259), t304634, uint32_t(1)); }); });
if (equal(get(g_124012, NM(83), SITE(206260)), TX(2744))) {
{
Value c2_124018 = element(l_124014, 0.0);
(void)({ const Value t304635 = out10_124006; ({ const Value t304636[] = {glue({TX(19148), Value((num(({ const Value t304637 = get(self, NM(100), SITE(206261)); ({ const Value t304638[] = {c2_124018}; invoke(t304637, NM(2), SITE(206262), t304638, uint32_t(1)); }); })) - 1.0)), TX(18625), ({ const Value t304639[] = {get(g_124012, NM(107), SITE(206263))}; call(G.h3_6751, undefined, t304639, uint32_t(1)); }), TX(6835), ({ const Value t304640[] = {g_124012}; call(G.pic3_6744, undefined, t304640, uint32_t(1)); }), TX(17600), ({ const Value t304641[] = {get(g_124012, NM(39), SITE(206264))}; call(G.h3_6751, undefined, t304641, uint32_t(1)); }), TX(66), (truthy(get(g_124012, NM(1065), SITE(206266))) ? ({ const Value t304642[] = {get(g_124012, NM(1065), SITE(206265))}; call(G.bars6_6757, undefined, t304642, uint32_t(1)); }) : TX(2)), TX(5149)})}; invoke(t304635, NM(2), SITE(206267), t304636, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_124012, NM(83), SITE(206268)), TX(4932))) {
{
(void)({ const Value t304643 = out10_124006; ({ const Value t304644[] = {glue({TX(19149), ({ const Value t304645[] = {get(g_124012, NM(107), SITE(206269))}; call(G.h3_6751, undefined, t304645, uint32_t(1)); }), TX(19150), ({ const Value t304646[] = {get(g_124012, NM(1146), SITE(206270))}; call(G.h3_6751, undefined, t304646, uint32_t(1)); }), TX(19151), ({ const Value t304647[] = {g_124012}; call(G.pic3_6744, undefined, t304647, uint32_t(1)); }), TX(19152), ({ const Value t304648[] = {get(g_124012, NM(39), SITE(206271))}; call(G.h3_6751, undefined, t304648, uint32_t(1)); }), TX(19023)})}; invoke(t304643, NM(2), SITE(206272), t304644, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_124012, NM(1991), SITE(206273)))) {
{
Value x_124019 = ({ const Value t304649 = self; ({ const Value t304650[] = {({ Value t304653 = ({ Value t304652 = get(v_124004, NM(2185), SITE(206274)); add(t304652, ({ const Value t304651 = get(v_124004, NM(532), SITE(206275)); !t304651.none() ? t304651 : TX(2); })); }); add(t304653, get(g_124012, NM(107), SITE(206276))); }), get(g_124012, NM(107), SITE(206277)), ({ const Value t304654 = get(g_124012, NM(526), SITE(206278)); truthy(t304654) ? t304654 : TX(2); }), get(g_124012, NM(39), SITE(206279)), Value(function(w23685, "", 0, {l_124014, self}, 2)), Value(true)}; invoke(t304649, NM(4499), SITE(206280), t304650, uint32_t(6)); }); });
if (truthy(({ Value t304656; t304656 = ({ const Value t304658 = ({ Value t304657 = get(v_124004, NM(2186), SITE(206281)); element(t304657, (num(k_124013) - 1.0)); }); if (t304658.none()) goto L304655; get(t304658, NM(1991), SITE(206282)); }); L304655: t304656; }))) {
(void)({ double t304664 = (num(lengthOf(out10_124006, SITE(206285))) - 1.0); ({ const Value t304663 = add(add(({ const Value t304661 = ({ const Value t304659 = out10_124006; ({ const Value t304660[] = {Value((-1.0))}; invoke(t304659, NM(81), SITE(206283), t304660, uint32_t(1)); }); }); ({ const Value t304662[] = {Value(0.0), Value((-6.0))}; invoke(t304661, NM(74), SITE(206284), t304662, uint32_t(2)); }); }), x_124019), TX(2849)); put(out10_124006, Value(t304664), t304663); t304663; }); });
} else {
(void)({ const Value t304665 = out10_124006; ({ const Value t304666[] = {glue({TX(18668), x_124019, TX(2849)})}; invoke(t304665, NM(2), SITE(206286), t304666, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t304668 = ({ const Value t304667 = get(g_124012, NM(39), SITE(206287)); truthy(t304667) ? t304667 : lengthOf(l_124014, SITE(206288)); }); truthy(t304668) ? t304668 : get(g_124012, NM(880), SITE(206289)); }))) {
(void)({ const Value t304669 = out10_124006; ({ const Value t304670[] = {({ const Value t304671 = self; ({ const Value t304672[] = {g_124012, l_124014}; invoke(t304671, NM(488), SITE(206290), t304672, uint32_t(2)); }); })}; invoke(t304669, NM(2), SITE(206291), t304670, uint32_t(1)); }); });
}
}
return undefined;
}
// keepTank 194424
Value w23734(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t304916 = get(G.tanks_6814, NM(81), SITE(206538)); !equal(t304916, ({ 0.0; undefined; })); })) {
{
(void)eraseName(G.tanks_6814, NM(81));
(void)({ const Value t304917 = G.store4_5158; ({ const Value t304918[] = {TX(19164), G.tanks_6814}; invoke(t304917, NM(76), SITE(206539), t304918, uint32_t(2)); }); });
}
}
return undefined;
}
// function 194535
Value w23746(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124103 = c.fn->held_()[0];  Value l_124104 = c[0]; 
return ({ const Value t304957 = G.store4_5158; ({ const Value t304958[] = {({ const Value t304959[] = {i_124103, l_124104}; call(G.bestKey_6798, undefined, t304959, uint32_t(2)); }), null}; invoke(t304957, NM(75), SITE(206583), t304958, uint32_t(2)); }); });
}
// function 195737
Value w23897(const Call& c) { (void)c;   const Value e_124275 = c.fn->held_()[0];   
return ({ const Value t305970 = get(e_124275, NM(18), SITE(207513)); ({ const Value t305971[] = {TX(770)}; invoke(t305970, NM(2593), SITE(207514), t305971, uint32_t(1)); }); });
}
// function 195980
Value w23918(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycBox_6997, undefined, nullptr, uint32_t(0));
(void)({ const Value t306129[] = {({ const Value t306132 = ({ Value t306130 = G.BOXES4_7002; element(t306130, get(call(G.ruled2_6876, undefined, nullptr, uint32_t(0)), NM(488), SITE(207693))); }); truthy(t306132) ? t306132 : ({ Value t306131 = G.AUTOS_7003; element(t306131, get(call(G.ruled2_6876, undefined, nullptr, uint32_t(0)), NM(1495), SITE(207694))); }); })}; call(G.spellOut_7004, undefined, t306129, uint32_t(1)); });
return undefined;
}
// worth2 196460
Value w24076(const Call& c) { (void)c;     Value i_124530 = c[0]; 
return Value((!equal(get(get(i_124530, NM(105), SITE(208436)), NM(103), SITE(208437)), TX(1195)) ? num(get(i_124530, NM(114), SITE(208432))) : (less(get(i_124530, NM(114), SITE(208435)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t307013 = Value(Jpow(2.0, num(get(i_124530, NM(114), SITE(208433))))); ({ const Value t307014[] = {Value(3.0)}; invoke(t307013, NM(437), SITE(208434), t307014, uint32_t(1)); }); })))));
}
// function 196550
Value w24083(const Call& c) { (void)c;   const Value code_124542 = c.fn->held_()[0];  Value c2_124546 = c[0]; 
return Value(!equal(c2_124546, code_124542));
}
// away2 196806
Value w24105(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6792, NM(545), SITE(208732)), TX(609)) || equal(get(G.S43_6792, NM(545), SITE(208733)), TX(5101))));
}
// function 197524
Value w24241(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_6887, undefined, nullptr, uint32_t(0));
}
// function 197557
Value w24263(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6792, NM(545), SITE(209204)), TX(3063)) ? f6881() : ({ const Value t307956 = G.host4_6773; ({ const Value t307957[] = {TX(19285)}; invoke(t307956, NM(2539), SITE(209203), t307957, uint32_t(1)); }); }));
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)w91, "traffic.js:26 function"},
{(const void*)f154, "carlines.js:75 lean"},
{(const void*)f199, "bones.js:66 bodyMesh"},
{(const void*)f687, "road.js:168 set8"},
{(const void*)f738, "road.js:177 height"}, {(const void*)w738, "road.js:177 height"},
{(const void*)w772, "road.js:222 seek"},
{(const void*)w777, "road.js:222 heading"},
{(const void*)f786, "roadkit.js:38 every"},
{(const void*)f824, "townfolk.js:24 apart2"},
{(const void*)w838, "townfolk.js:50 function"},
{(const void*)f875, "roadfine.js:20 disc2"},
{(const void*)w996, "figure.js:207 cone"},
{(const void*)w1034, "figure.js:212 flowers"},
{(const void*)f1094, "fauna.js:181 toe"}, {(const void*)w1094, "fauna.js:181 toe"},
{(const void*)w1134, "wildkin.js:14 function"},
{(const void*)w1149, "wildkin.js:65 function"},
{(const void*)f1162, "wildkin.js:132 ear"},
{(const void*)w1214, "stationroom.js:92 function"},
{(const void*)f1247, "roadstop.js:22 slab4"}, {(const void*)w1247, "roadstop.js:22 slab4"},
{(const void*)w1308, "restplace.js:44 function"},
{(const void*)w1318, "restplace.js:52 function"},
{(const void*)w1413, "stationlocal.js:93 function"},
{(const void*)w1420, "stationlocal.js:95 function"},
{(const void*)w1452, "stationlocal.js:123 function"},
{(const void*)g1645, "stationwild.js:56 function"}, {(const void*)w1645, "stationwild.js:56 function"},
{(const void*)g1740, "stationrest.js:63 function"}, {(const void*)w1740, "stationrest.js:63 function"},
{(const void*)w1756, "stationrest.js:71 function"},
{(const void*)f1837, "stationmoon.js:11 O2"},
{(const void*)w1848, "stationmoon.js:16 function"},
{(const void*)g1875, "stationmoon.js:27 function"}, {(const void*)w1875, "stationmoon.js:27 function"},
{(const void*)w1895, "stationmoon.js:33 function"},
{(const void*)f1932, "stationlife.js:234 shadow"},
{(const void*)f1957, "africabeasts.js:105 paintMarks"},
{(const void*)w1988, "cloudpaint.js:221 tint3"},
{(const void*)f2001, "clouds.js:213 heaven"},
{(const void*)w2147, "roadpaint.js:33 function"},
{(const void*)f2343, "roadview.js:422 lo"},
{(const void*)f2384, "roadview.js:505 H7"},
{(const void*)f2429, "roadview.js:579 on14"},
{(const void*)w2453, "roadview.js:627 r"},
{(const void*)w2482, "roadview.js:679 function"},
{(const void*)f2499, "roadview.js:739 track3"},
{(const void*)w2542, "roadview.js:810 function"},
{(const void*)f2589, "roadview.js:192 turn8"}, {(const void*)w2589, "roadview.js:192 turn8"},
{(const void*)f2611, "roadview.js:208 tone3"}, {(const void*)w2611, "roadview.js:208 tone3"},
{(const void*)w2616, "roadview.js:218 function"},
{(const void*)f2671, "roadview.js:342 fore2"},
{(const void*)w2794, "nevadaview.js:99 function"},
{(const void*)f2924, "nevadaland.js:180 suburbWall"},
{(const void*)f2940, "nevadacanyon.js:48 r4"},
{(const void*)f3056, "stalls.js:26 stand3"},
{(const void*)f3096, "asiaview.js:99 hi"},
{(const void*)w3171, "asiaview.js:445 function"},
{(const void*)f3239, "africaplaces.js:46 f3"},
{(const void*)f3276, "africaplaces.js:197 robed"},
{(const void*)f3301, "floridaview.js:108 grass"},
{(const void*)w3315, "floridaview.js:306 function"},
{(const void*)w3353, "floridaplaces.js:74 function"},
{(const void*)f3380, "floridaplaces.js:140 seacow"},
{(const void*)f3464, "mooncity.js:63 t"}, {(const void*)w3464, "mooncity.js:63 t"},
{(const void*)w3491, "mooncity.js:107 function"},
{(const void*)f3550, "mooncity.js:151 rock3"},
{(const void*)f3745, "dreamview.js:98 lattice"},
{(const void*)f3777, "japankit.js:141 lo"},
{(const void*)w3811, "japantokyo.js:15 function"},
{(const void*)w4011, "japanplaces.js:11 function"},
{(const void*)w4014, "japanplaces.js:11 function"},
{(const void*)w4079, "coarse.js:79 function"},
{(const void*)w4204, "earth.js:101 function"},
{(const void*)w4271, "stand.js:25 scrub2"},
{(const void*)f4443, "fans.js:63 sheet2"},
{(const void*)f4502, "mend.js:15 tint4"},
{(const void*)w4521, "mend.js:26 function"},
{(const void*)f4546, "stop.js:17 ground4"},
{(const void*)f4561, "stop.js:55 H7"},
{(const void*)w4666, "form3.js:127 function"},
{(const void*)f4731, "houses.js:15 settle"},
{(const void*)f4746, "houses.js:31 street7"},
{(const void*)w4828, "meet.js:10 lanesEach"},
{(const void*)f4987, "wetland.js:10 any2"},
{(const void*)f4994, "wetland.js:16 pond2"},
{(const void*)w5057, "solid.js:8 draw"},
{(const void*)w5059, "solid.js:9 function"},
{(const void*)w5091, "solid.js:39 function"},
{(const void*)w5194, "solid.js:98 function"},
{(const void*)f5285, "rows.js:8 most2"},
{(const void*)f5293, "moonview.js:27 moonFolk"},
{(const void*)w5324, "rear.js:30 function"},
{(const void*)f5344, "rear.js:76 at20"},
{(const void*)w5350, "fork.js:16 function"},
{(const void*)f5364, "scene.js:208 leg2"},
{(const void*)f5427, "rival.js:12 D11"},
{(const void*)w5470, "radio.js:24 function"},
{(const void*)w5579, "builder.js:104 function"},
{(const void*)w5627, "builder.js:40 engine"},
{(const void*)w5689, "story.js:573 function"},
{(const void*)w5696, "story.js:532 function"},
{(const void*)w5766, "career.js:75 function"},
{(const void*)w5806, "career.js:361 function"},
{(const void*)w5821, "career.js:384 function"},
{(const void*)f5855, "career.js:482 leftovers"},
{(const void*)f6013, "shopcal.js:7 page"},
{(const void*)w6027, "shopyard.js:7 function"},
{(const void*)w6083, "shoprudy.js:49 function"},
{(const void*)w6099, "shopmarta.js:13 function"},
{(const void*)w6165, "shopollie.js:62 function"},
{(const void*)f6167, "shopollie.js:64 hang3"},
{(const void*)w6308, "shophome.js:64 function"},
{(const void*)w6412, "shopshed.js:191 view"},
{(const void*)w6444, "shopshed.js:226 fx"},
{(const void*)w6472, "shopshed.js:254 fx"},
{(const void*)f6557, "shopacts.js:20 on52"},
{(const void*)w6565, "shopacts.js:31 function"},
{(const void*)w6769, "shopfilm.js:52 function"},
{(const void*)f6803, "careerfield.js:11 starters"},
{(const void*)f6912, "main.js:772 ring6"},
{(const void*)w7031, "draw.js:192 nitrous"},
{(const void*)w7069, "draw.js:244 wear"},
{(const void*)w7127, "draw.js:324 function"},
{(const void*)w7175, "dials2.js:29 live"},
{(const void*)w7179, "dials2.js:33 back"},
{(const void*)w7191, "dials2.js:63 function"},
{(const void*)w7193, "dials2.js:64 function"},
{(const void*)w7286, "dials2.js:323 function"},
{(const void*)w7311, "dials2.js:376 function"},
{(const void*)w7331, "dials2.js:418 back"},
{(const void*)f7404, "dials.js:95 rnd5"},
{(const void*)w7474, "dials.js:212 live"},
{(const void*)w7607, "dials.js:446 function"},
{(const void*)w7638, "dials.js:533 function"},
{(const void*)w7641, "dials.js:537 function"},
{(const void*)w7672, "clocks.js:7 css"},
{(const void*)w7715, "clocks.js:121 function"},
{(const void*)w7805, "report.js:6 r1"},
{(const void*)w7837, "report.js:40 line"},
{(const void*)w7841, "report.js:42 function"},
{(const void*)w7921, "motion.js:48 step"},
{(const void*)w7979, "paint.js:89 draw"},
{(const void*)f8027, "stands.js:16 f3"},
{(const void*)w8183, "traffic.js:235 lid"},
{(const void*)w8227, "traffic.js:293 face"},
{(const void*)w8356, "traffic.js:535 leg"},
{(const void*)w8362, "traffic.js:542 clad"},
{(const void*)f8531, "v12.js:70 vent6"},
{(const void*)f8785, "young.js:597 w"},
{(const void*)w8917, "street.js:532 dash"},
{(const void*)w8921, "icons.js:3 function"},
{(const void*)w8982, "icons.js:520 rear"},
{(const void*)w9019, "cars3.js:82 bonnet"},
{(const void*)w9039, "cars3.js:261 dash"},
{(const void*)w9057, "cars3.js:424 front"},
{(const void*)w9103, "cars2.js:427 bonnet"},
{(const void*)w9148, "hoods.js:23 box6"},
{(const void*)w9178, "hoods.js:72 draw"},
{(const void*)w9218, "room.js:9 mix5"},
{(const void*)w9239, "room.js:33 round"},
{(const void*)w9264, "room.js:65 S44"},
{(const void*)w9360, "blades.js:29 constructor"},
{(const void*)w9366, "blades.js:38 to"},
{(const void*)w9371, "blades.js:45 put7"},
{(const void*)w9379, "built.js:10 lotOf"},
{(const void*)w9660, "pumproofs.js:28 near"},
{(const void*)w9706, "germanystation.js:25 shop"},
{(const void*)w9750, "trains.js:7 n"},
{(const void*)w9790, "alpsview.js:61 function"},
{(const void*)w9822, "alpsview.js:96 dam"},
{(const void*)w9827, "alpsview.js:109 cap"},
{(const void*)w9855, "alpsview.js:152 dogsled"},
{(const void*)w9877, "window.js:6 function"},
{(const void*)w10086, "germanylittles.js:13 heap"},
{(const void*)w10149, "europe.js:14 function"},
{(const void*)w10184, "roadkit.js:8 kitOf3"},
{(const void*)w10195, "roadlamps.js:16 noiseAt"},
{(const void*)w10303, "townside.js:29 function"},
{(const void*)w10388, "roadfine.js:40 function"},
{(const void*)w10419, "roadcars.js:18 function"},
{(const void*)w10721, "roadpast.js:62 near14"},
{(const void*)w10791, "traffic.js:130 forget"},
{(const void*)w10999, "figure.js:59 guitar"},
{(const void*)w11066, "figure.js:127 gunup"},
{(const void*)w11074, "figure.js:135 steady"},
{(const void*)w11281, "roadstop.js:99 roof"},
{(const void*)w11313, "roadstop.js:148 move"},
{(const void*)w11328, "roadstop.js:189 function"},
{(const void*)w11333, "restplace.js:16 lookOf3"},
{(const void*)f11452, "stationplays.js:105 heard"},
{(const void*)g11474, "stationplays.js:115 function"}, {(const void*)w11474, "stationplays.js:115 function"},
{(const void*)g11494, "stationplays.js:128 function"}, {(const void*)w11494, "stationplays.js:128 function"},
{(const void*)w11605, "stationlife.js:160 function"},
{(const void*)w11649, "stationlife.js:210 function"},
{(const void*)w11813, "shopwrecks.js:1 ridge"},
{(const void*)w11819, "shopthings.js:1 FIRES"},
{(const void*)w12065, "wild.js:52 umbrella"},
{(const void*)w12081, "wild.js:77 yard"},
{(const void*)f12160, "weatherview.js:89 lay5"},
{(const void*)w12192, "weatherview.js:177 stones"},
{(const void*)w12226, "shopthings.js:48 caliper"},
{(const void*)w12242, "shopthings.js:87 silencer"},
{(const void*)w12354, "shopwrecks.js:116 mesh2"},
{(const void*)w12392, "roaddust.js:7 dustOf"},
{(const void*)w12494, "roadview.js:64 spans"},
{(const void*)w12565, "alpssights.js:7 afloat2"},
{(const void*)w12783, "alpslittles.js:31 bathing"},
{(const void*)w12796, "alpslittles.js:51 milkbench"},
{(const void*)w12856, "nevadaview.js:12 pen4"},
{(const void*)w12870, "nevadaview.js:25 function"},
{(const void*)w12901, "nevadaview.js:66 rig"},
{(const void*)w12932, "nevadaview.js:221 drivein"},
{(const void*)f12938, "nevadaview.js:233 col"},
{(const void*)f13020, "nevadaview.js:352 mat5"},
{(const void*)w13067, "nevadaland.js:102 floors"},
{(const void*)w13101, "nevadaregions.js:6 summer2"},
{(const void*)w13118, "nevadaregions.js:55 species"},
{(const void*)w13161, "nevadasights.js:19 shade5"},
{(const void*)f13262, "nevadasights.js:133 W9"},
{(const void*)w13280, "nevadasights.js:153 function"},
{(const void*)w13283, "nevadasights.js:155 function"},
{(const void*)f13567, "africaplants.js:32 h4"},
{(const void*)f13568, "africaplants.js:32 grow3"},
{(const void*)w13766, "africaview.js:54 ferry"},
{(const void*)w13782, "africaview.js:66 taxirank"},
{(const void*)w13838, "stalls.js:22 function"},
{(const void*)w14004, "asiaview.js:229 washing"},
{(const void*)w14082, "asiaview.js:381 glow"},
{(const void*)w14084, "asiaview.js:385 buffalojam"},
{(const void*)w14201, "asiaplaces.js:216 verge3"},
{(const void*)w14246, "africaplaces.js:24 function"},
{(const void*)w14282, "africaplaces.js:146 function"},
{(const void*)w14291, "africaplaces.js:158 citygate"},
{(const void*)w14369, "africa.js:16 dunes"},
{(const void*)w14376, "africa.js:32 capeGreen"},
{(const void*)w14414, "africa.js:152 dry"},
{(const void*)w14439, "asiabazaar.js:21 grill"},
{(const void*)w14477, "asiabazaar.js:58 function"},
{(const void*)w14543, "asia.js:150 function"},
{(const void*)w14629, "floridaview.js:184 chickees"},
{(const void*)w14666, "floridaview.js:228 function"},
{(const void*)w14896, "floridaplaces.js:264 birdwatchers"},
{(const void*)w14916, "floridaplaces.js:288 launchcrowd"},
{(const void*)f14945, "floridacity.js:42 r4"},
{(const void*)w15056, "moonplace.js:31 airAt"},
{(const void*)w15129, "moontown.js:16 function"},
{(const void*)w15426, "dreamview.js:63 add7"},
{(const void*)w15474, "dreamview.js:161 suitrack"},
{(const void*)w15476, "dreamview.js:163 function"},
{(const void*)w15525, "japankit.js:20 function"},
{(const void*)w15655, "japantowns.js:37 function"},
{(const void*)w15785, "japanlittles.js:40 neon"},
{(const void*)w16041, "stamps.js:39 function"},
{(const void*)w16063, "stamps.js:78 function"},
{(const void*)w16178, "roofs.js:119 stream"},
{(const void*)f16224, "rails.js:69 place9"},
{(const void*)f16232, "rails.js:76 side8"},
{(const void*)w16274, "sites.js:40 wheels"},
{(const void*)w16317, "sites.js:102 power"},
{(const void*)w16395, "sites.js:228 function"},
{(const void*)w16432, "canyon.js:9 toFro2"},
{(const void*)w16533, "moon.js:53 function"},
{(const void*)w16552, "moon.js:74 function"},
{(const void*)f16617, "moon.js:130 cross6"},
{(const void*)w16659, "moon.js:155 function"},
{(const void*)w16684, "moon.js:159 falls"},
{(const void*)f16702, "moon.js:163 P15"},
{(const void*)w16730, "moon.js:192 step"},
{(const void*)w16774, "form3.js:8 span5"},
{(const void*)w16782, "form3.js:12 cross4"},
{(const void*)w16813, "houses.js:6 recolour"},
{(const void*)w16910, "skyline.js:8 asia"},
{(const void*)w16932, "scene.js:39 data"},
{(const void*)w16960, "scene.js:71 wall"},
{(const void*)w16994, "scene.js:139 line10"},
{(const void*)w17177, "scene.js:313 function"},
{(const void*)f17210, "scene.js:373 STREET2"},
{(const void*)w17298, "sky.js:36 got"},
{(const void*)w17360, "solid.js:4 function"},
{(const void*)w17361, "solid.js:4 hex8"},
{(const void*)w17431, "fleet.js:14 carries"},
{(const void*)w17432, "fleet.js:15 wears"},
{(const void*)w17501, "ride.js:1 Ride"},
{(const void*)w17507, "herd.js:10 function"},
{(const void*)w17614, "rubber.js:21 next"},
{(const void*)w17689, "hall.js:9 function"},
{(const void*)w17722, "view.js:34 end"},
{(const void*)w17834, "cab.js:26 health"},
{(const void*)w17967, "scene.js:150 sweep"},
{(const void*)w17980, "scene.js:199 fx"},
{(const void*)w17986, "scene.js:250 act"},
{(const void*)w18101, "scene.js:666 function"},
{(const void*)w18126, "crash.js:68 look"},
{(const void*)w18166, "ride.js:27 set8"},
{(const void*)w18198, "strip.js:13 constructor"},
{(const void*)w18490, "eveningroad.js:15 want"},
{(const void*)w18673, "surroundlife.js:23 function"},
{(const void*)w18689, "surroundlife.js:39 function"},
{(const void*)w18801, "surroundlife.js:158 function"},
{(const void*)w18891, "surround.js:42 function"},
{(const void*)w18925, "surround.js:77 function"},
{(const void*)w18963, "surround.js:117 function"},
{(const void*)w18965, "surround.js:119 function"},
{(const void*)w18994, "surround.js:150 function"},
{(const void*)w19093, "surround.js:271 cools"},
{(const void*)w19113, "station.js:37 function"},
{(const void*)w19122, "station.js:44 function"},
{(const void*)f19195, "station.js:193 add11"},
{(const void*)w19248, "announcer.js:23 function"},
{(const void*)w19280, "announcer.js:62 function"},
{(const void*)w19386, "stage.js:75 function"},
{(const void*)w19406, "stage.js:120 function"},
{(const void*)w19466, "venue.js:66 grade"},
{(const void*)w19477, "venue.js:92 tar"},
{(const void*)w19568, "board.js:38 turn6"},
{(const void*)w19735, "roadfeel.js:11 say6"},
{(const void*)w19775, "tour.js:77 load"},
{(const void*)w19972, "pad.js:11 codes"},
{(const void*)w20104, "retuned.js:35 function"},
{(const void*)w20171, "story.js:132 ask"},
{(const void*)w20190, "story.js:164 none"},
{(const void*)w20243, "story.js:264 tease"},
{(const void*)w20355, "story.js:442 log"},
{(const void*)w20496, "career.js:247 function"},
{(const void*)w20621, "career.js:496 ok"},
{(const void*)w20626, "career.js:497 text"},
{(const void*)w20738, "career.js:601 function"},
{(const void*)w20824, "career.js:901 renamed"},
{(const void*)w20873, "career.js:977 function"},
{(const void*)w20942, "career.js:1029 function"},
{(const void*)w21064, "careerrun.js:101 wait"},
{(const void*)w21131, "shoprudy.js:73 function"},
{(const void*)w21171, "shopmarta.js:35 function"},
{(const void*)w21323, "shopollie.js:108 function"},
{(const void*)w21336, "shopollie.js:115 function"},
{(const void*)w21341, "shopollie.js:120 key4"},
{(const void*)w21487, "shopdrive.js:67 function"},
{(const void*)w21546, "shophome.js:89 function"},
{(const void*)w21605, "shophome.js:136 at"},
{(const void*)w21655, "shopshed.js:52 function"},
{(const void*)w21772, "shopacts.js:8 on9"},
{(const void*)w21800, "shoplife.js:4 S40"},
{(const void*)w21806, "shoplife.js:20 view"},
{(const void*)w21818, "shoplife.js:23 at"},
{(const void*)w22021, "shop.js:33 ends"},
{(const void*)w22028, "shop.js:39 function"},
{(const void*)w22086, "shop.js:93 function"},
{(const void*)w22119, "shopview.js:18 engineOf"},
{(const void*)w22222, "shopbig.js:38 sec6"},
{(const void*)w22246, "shopfilm.js:26 begin"},
{(const void*)w22295, "firstplaces.js:29 cam"},
{(const void*)w22327, "firstplaces.js:101 place7"},
{(const void*)w22376, "firstevening.js:23 function"},
{(const void*)w22558, "tin.js:116 grip"},
{(const void*)w22634, "weekcard.js:63 trailer"},
{(const void*)w22636, "weekcard.js:66 live"},
{(const void*)w22671, "weekcard.js:102 function"},
{(const void*)w22720, "weekcard.js:135 live"},
{(const void*)w22895, "storyart.js:69 over"},
{(const void*)w22899, "storyart.js:74 FENCE2"},
{(const void*)w22904, "storyart.js:79 live"},
{(const void*)w22995, "storyart.js:126 outside"},
{(const void*)w23022, "storyart.js:137 over"},
{(const void*)w23051, "storyart.js:150 function"},
{(const void*)w23110, "storyart.js:189 hughnear"},
{(const void*)w23191, "storyart.js:214 function"},
{(const void*)w23195, "storyart.js:215 function"},
{(const void*)w23277, "storyview.js:40 function"},
{(const void*)w23312, "roadpages.js:27 function"},
{(const void*)w23426, "roadcards.js:86 live"},
{(const void*)w23438, "roadcards.js:100 back"},
{(const void*)w23459, "roadcards.js:115 function"},
{(const void*)w23488, "careerview.js:72 scene"},
{(const void*)w23498, "careerview.js:80 lands"},
{(const void*)w23539, "careerview.js:145 event_"},
{(const void*)w23606, "careerview.js:209 pits"},
{(const void*)w23682, "careerview.js:280 function"},
{(const void*)w23734, "main.js:91 keepTank"},
{(const void*)w23746, "main.js:113 function"},
{(const void*)w23897, "main.js:320 function"},
{(const void*)w23918, "main.js:352 function"},
{(const void*)w24076, "main.js:490 worth2"},
{(const void*)w24083, "main.js:496 function"},
{(const void*)w24105, "main.js:523 away2"},
{(const void*)w24241, "main.js:633 function"},
{(const void*)w24263, "main.js:635 function"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
