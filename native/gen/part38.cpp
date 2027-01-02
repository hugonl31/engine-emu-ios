#include "game.hpp"
// function 9283
Value w29(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_8829 = num(c.fn->held_()[0]); Box* y02_8705 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_8701 = c.fn->held_()[2];  Value p_8837 = c[0]; 
return (truthy(({ Value t418 = element(p_8837, 0.0); f18(t418, element(p_8837, 1.0), y02_8705, leafy_8701); })) ? p_8837 : listed({({ const Value t416[] = {element(p_8837, 0.0), Value(mid6_8829), Value(0.12)}; call(G.mix3_265, undefined, t416, uint32_t(3)); }), Value(({ Value t417 = y02_8705->v; Jmax(num(t417), num(element(p_8837, 1.0))); }))}));
}
// edge8 9445
bool f41(Value i_8983, Value j_8984, Value d_8985, double a2_8971, double b_8972, Value M7_8968, double W9_8969) { 
return (equal(d_8985, Value(0.0)) ? (f40(i_8983, j_8984, a2_8971, b_8972, M7_8968, W9_8969) && !f40(i_8983, Value((num(j_8984) - 1.0)), a2_8971, b_8972, M7_8968, W9_8969)) : (equal(d_8985, Value(1.0)) ? (f40(Value((num(i_8983) - 1.0)), j_8984, a2_8971, b_8972, M7_8968, W9_8969) && !f40(i_8983, j_8984, a2_8971, b_8972, M7_8968, W9_8969)) : (equal(d_8985, Value(2.0)) ? (({ double t559 = (num(i_8983) - 1.0); f40(Value(t559), Value((num(j_8984) - 1.0)), a2_8971, b_8972, M7_8968, W9_8969); }) && !f40(Value((num(i_8983) - 1.0)), j_8984, a2_8971, b_8972, M7_8968, W9_8969)) : (f40(i_8983, Value((num(j_8984) - 1.0)), a2_8971, b_8972, M7_8968, W9_8969) && !({ double t560 = (num(i_8983) - 1.0); f40(Value(t560), Value((num(j_8984) - 1.0)), a2_8971, b_8972, M7_8968, W9_8969); })))));
}
// draw 37314
Value w374(const Call& c) { Globals& G = *now_; (void)c;   const Value near14_11272 = c.fn->held_()[0]; const Value far8_11273 = c.fn->held_()[1]; const Value q2_11270 = c.fn->held_()[2]; const Value P15_11268 = c.fn->held_()[3];  Value tall2_11287 = c[0]; 
(void)({ const Value t5793 = tall2_11287; set(near14_11272, NM(294), t5793, SITE(3488)); t5793; });
if (truthy(far8_11273)) {
(void)({ const Value t5794 = tall2_11287; set(far8_11273, NM(294), t5794, SITE(3489)); t5794; });
}
(void)({ Value t5796; t5796 = ({ const Value t5797 = q2_11270; const Value t5798 = get(t5797, NM(453), SITE(3490)); if (t5798.none()) goto L5795; ({ const Value t5799[] = {P15_11268, near14_11272, far8_11273}; call(t5798, t5797, t5799, uint32_t(3)); }); }); L5795: t5796; });
if (truthy(far8_11273)) {
(void)({ const Value t5800[] = {far8_11273, q2_11270, P15_11268, Value(true)}; call(G.wall_972, undefined, t5800, uint32_t(4)); });
}
(void)({ const Value t5801[] = {near14_11272, q2_11270, P15_11268, Value(false)}; call(G.wall_972, undefined, t5801, uint32_t(4)); });
return undefined;
}
// function 38445
Value w455(const Call& c) { (void)c;   const Value o_11816 = c.fn->held_()[0];  Value R6_11836 = c[0]; 
return Value((truthy(({ const Value t6692 = o_11816; ({ const Value t6693[] = {R6_11836}; invoke(t6692, NM(84), SITE(4022), t6693, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 39184
Value w478(const Call& c) { (void)c;   const Value c2_12017 = c.fn->held_()[0];  Value p_12076 = c[0]; Value i_12077 = c[1]; 
return ({ const Value t7170 = c2_12017; const Value t7171 = element(t7170, (truthy(i_12077) ? TX(257) : TX(258))); ({ const Value t7172[] = {element(p_12076, 2.0), element(p_12076, 3.0)}; call(t7171, t7170, t7172, uint32_t(2)); }); });
}
// line10 42491
Value f550(double u0_12638, double u1_12639, Value up6_12640, Value c2_12615, Value X_12619, double d_12622, double W9_12624, Value m3_12618, Value y_12620, double H7_12625, Value i_12612) { 
{ double e_12641 = 0.0;
for (; (e_12641 <= 26.0); (e_12641 = (e_12641 + 1.0))) {
{
double u_12642 = (u0_12638 + (((u1_12639 - u0_12638) * e_12641) / 26.0));
(void)({ const Value t8509 = c2_12615; ({ const Value t8510[] = {add(X_12619, Value((((d_12622 * W9_12624) * u_12642) * num(m3_12618)))), Value((num(y_12620) - (num(({ double t8512 = f549(u_12642, H7_12625, i_12612); add(Value(t8512), ({ const Value t8511[] = {Value(u_12642)}; call(up6_12640, undefined, t8511, uint32_t(1)); })); })) * num(m3_12618))))}; invoke(t8509, NM(276), SITE(5219), t8510, uint32_t(2)); }); });
}
} }
return undefined;
}
// near14 47522
Value f612(double a2_13137, double b_13138, Value d_13092) { 
return ({ const Value t9454 = d_13092; ({ const Value t9455[] = {Value(a2_13137), Value(b_13138)}; invoke(t9454, NM(638), SITE(5771), t9455, uint32_t(2)); }); });
}
// function 47837
Value w648(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13225 = c.fn->held_()[0]; const Value high4_13252 = c.fn->held_()[1]; const Value taken2_13265 = c.fn->held_()[2]; const Value R6_13222 = c.fn->held_()[3]; const Value put7_13267 = c.fn->held_()[4]; const Value r4_13223 = c.fn->held_()[5]; const Value c2_13221 = c.fn->held_()[6]; const bool first4_13271 = truthy(c.fn->held_()[7]); const Value nth2_13269 = c.fn->held_()[8]; const Value out10_13228 = c.fn->held_()[9]; Box* land3_13154 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* NAMES14_13157 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value towny_13270 = c.fn->held_()[12]; Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value items_13264 = c.fn->held_()[17]; const Value humps_13250 = c.fn->held_()[18]; const double m3_13241 = num(c.fn->held_()[19]); const Value X_13239 = c.fn->held_()[20]; const Value E2_13247 = c.fn->held_()[21]; const Value H7_13245 = c.fn->held_()[22]; const Value G23_13246 = c.fn->held_()[23];  Value x02_13413 = c[0]; Value i_13414 = c[1]; 
Value x2_13415 = x02_13413; double low9_13416 = 9.0;
{ double q2_13419 = (-8.0);
for (; (q2_13419 <= 8.0); (q2_13419 = (q2_13419 + 1.0))) {
{
Value a2_13420 = ({ const Value t10107[] = {add(x02_13413, Value((q2_13419 * 220.0))), Value(1200.0), Value((num(L5_13225) - 700.0))}; call(G.clamp4_264, undefined, t10107, uint32_t(3)); }); double v_13421 = num(({ Value t10112 = ({ const Value t10108 = global(NM(14), SITE(6163)); ({ Arr* t10109 = array(1); spread(t10109, ({ const Value t10110 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t10111[] = {Value(function(w649, "", 1, {high4_13252, a2_13420, humps_13250, Value(m3_13241), X_13239, E2_13247, H7_13245, G23_13246}, 2))}; invoke(t10110, NM(16), SITE(6164), t10111, uint32_t(1)); }); })); const Value t10109r = invoke(t10108, NM(130), SITE(6165), t10109->a, uint32_t(t10109->n)); keep(t10109); t10109r; }); }); add(t10112, Value((std::fabs(q2_13419) * 0.0004))); }));
if ((v_13421 < low9_13416)) {
{
(void)(low9_13416 = v_13421);
(void)(x2_13415 = a2_13420);
}
}
}
} }
if ((low9_13416 > 0.055)) {
{ Box* a2_13423 = box(Value(1200.0));
for (bool t10113 = false;; t10113 = true) { if (t10113) { a2_13423 = box(a2_13423->v); (void)(a2_13423->v = add(a2_13423->v, Value(160.0)));
 } if (!({ Value t10114 = a2_13423->v; less(t10114, Value((num(L5_13225) - 700.0)), 0); })) break;
{
double v_13424 = num(({ Value t10119 = ({ const Value t10115 = global(NM(14), SITE(6166)); ({ Arr* t10116 = array(1); spread(t10116, ({ const Value t10117 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t10118[] = {Value(function(w650, "", 1, {high4_13252, Value(reinterpret_cast<uint64_t>(a2_13423), 0), humps_13250, Value(m3_13241), X_13239, E2_13247, H7_13245, G23_13246}, 2))}; invoke(t10117, NM(16), SITE(6167), t10118, uint32_t(1)); }); })); const Value t10116r = invoke(t10115, NM(130), SITE(6168), t10116->a, uint32_t(t10116->n)); keep(t10116); t10116r; }); }); add(t10119, Value((std::fabs((num(a2_13423->v) - num(x02_13413))) * 0.000002))); }));
if (((v_13424 < low9_13416) && !truthy(({ const Value t10120 = taken2_13265; ({ const Value t10121[] = {Value(function(w651, "", 1, {Value(reinterpret_cast<uint64_t>(a2_13423), 0)}, 2))}; invoke(t10120, NM(73), SITE(6169), t10121, uint32_t(1)); }); })))) {
{
(void)(low9_13416 = v_13424);
(void)(x2_13415 = a2_13423->v);
}
}
}
} }
}
Value near15_13417 = (truthy(({ const Value t10123 = get(R6_13222, NM(674), SITE(6170)); !truthy(t10123) ? t10123 : Value(({ Value t10122 = x2_13415; less(t10122, Value((num(L5_13225) / 2.0)), 0); })); })) ? TX(607) : TX(2));
(void)({ const Value t10124 = taken2_13265; ({ const Value t10125[] = {listed({Value((num(x2_13415) - 1100.0)), add(x2_13415, Value(350.0))})}; invoke(t10124, NM(2), SITE(6171), t10125, uint32_t(1)); }); });
Value it_13418 = ({ Value t10134 = x2_13415; f642(TX(54), t10134, made(SHAPE(103), {f698(r4_13223, get(c2_13221, NM(199), SITE(6172)), NAMES14_13157), get(c2_13221, NM(199), SITE(6173)), Value((first4_13271 && !truthy(i_13414))), Value(f646(i_13414, towny_13270, c2_13221, journeys9_13162, JOURNEYS_13156, seed2_13152, REG_13155)), add(nth2_13269, i_13414), (equal(get(out10_13228, NM(671), SITE(6177)), TX(593)) ? TX(525) : (truthy(get(R6_13222, NM(719), SITE(6176))) ? TX(608) : (truthy(({ const Value t10128 = get(R6_13222, NM(674), SITE(6174)); truthy(t10128) ? t10128 : ({ const Value t10126 = r4_13223; ({ const Value t10127[] = {Value(0.5)}; invoke(t10126, NM(642), SITE(6175), t10127, uint32_t(1)); }); }); })) ? TX(609) : TX(610)))), Value(std::floor((num(call(r4_13223, undefined, nullptr, uint32_t(0))) * 1000000.0))), near15_13417, Value((Jround((num(({ double t10133 = ({ double t10130 = (1.68 + (equal(get(out10_13228, NM(671), SITE(6178)), TX(593)) ? 0.22 : 0.0)); (t10130 + (truthy(({ const Value t10129 = get(R6_13222, NM(719), SITE(6179)); truthy(t10129) ? t10129 : get(R6_13222, NM(674), SITE(6180)); })) ? 0.12 : 0.0)); }); add(Value(t10133), ({ const Value t10131 = r4_13223; ({ const Value t10132[] = {Value((-0.05)), Value(0.05)}; invoke(t10131, NM(638), SITE(6181), t10132, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_13221, items_13264); });
if (truthy(({ Value t10136; t10136 = ({ const Value t10137 = land3_13154->v; const Value t10138 = get(t10137, NM(720), SITE(6182)); if (t10138.none()) goto L10135; ({ const Value t10139[] = {it_13418}; call(t10138, t10137, t10139, uint32_t(1)); }); }); L10135: t10136; }))) {
(void)({ Value t10140 = add(x2_13415, Value(40.0)); f642(TX(587), t10140, made(SHAPE(104), {TX(611), Value(66.0), Value(1.0), get(it_13418, NM(516), SITE(6183)), TX(2)}), c2_13221, items_13264); });
(void)({ Value t10141 = add(x2_13415, Value(62.0)); f642(TX(587), t10141, made(SHAPE(104), {TX(612), Value(68.0), Value(1.0), get(it_13418, NM(516), SITE(6184)), TX(2)}), c2_13221, items_13264); });
}
return undefined;
}
// open_ 47898
Value f662(Value sights9_13275, Value seen4_13274, Box* x2_13457, Value was_13276, Value put__13277) { 
Value l_13464 = ({ const Value t10163 = sights9_13275; ({ const Value t10164[] = {Value(function(w663, "", 1, {seen4_13274, Value(reinterpret_cast<uint64_t>(x2_13457), 0), put__13277}, 2))}; invoke(t10163, NM(70), SITE(6205), t10164, uint32_t(1)); }); }); Value n4_13465 = ({ const Value t10165 = l_13464; ({ const Value t10166[] = {Value(function(w664, "", 1, {was_13276}, 2))}; invoke(t10165, NM(70), SITE(6206), t10166, uint32_t(1)); }); });
return (truthy(lengthOf(n4_13465, SITE(6207))) ? n4_13465 : l_13464);
}
// inside13 48157
Value f763(Value c2_13775, Value kind4_13776, Value s2_13777) { 
for (Walk t10568(get(c2_13775, NM(637), SITE(6547))); t10568.next();) { Value i_13778 = t10568.now();
if (((equal(get(i_13778, NM(83), SITE(6548)), kind4_13776) && less(s2_13777, get(i_13778, NM(103), SITE(6549)), 3)) && less(s2_13777, get(i_13778, NM(101), SITE(6550)), 0))) {
return i_13778;
}
}
return null;
}
// F6 48572
Value f799(Value s2_14006, Value C7_13997, Value sc_13985, Value out10_13987) { 
Value p_14007 = ({ const Value t10838 = C7_13997; ({ const Value t10839[] = {s2_14006}; invoke(t10838, NM(75), SITE(6733), t10839, uint32_t(1)); }); });
if (!truthy(p_14007)) {
(void)({ const Value t10840 = C7_13997; ({ const Value t10841[] = {s2_14006, (p_14007 = ({ const Value t10842 = sc_13985; ({ const Value t10843[] = {s2_14006, out10_13987}; invoke(t10842, NM(178), SITE(6734), t10843, uint32_t(2)); }); }))}; invoke(t10840, NM(76), SITE(6735), t10841, uint32_t(2)); }); });
}
return p_14007;
}
// on14 50837
Value f888(Value w2_14720, Value o_14721) { if (missing(o_14721)) o_14721 = Value(0.0); 
Value x_14722 = (less(lengthOf(w2_14720, SITE(7630)), Value(1.0), 1) ? ({ const Value t12015 = w2_14720; ({ const Value t12016[] = {Value(function(w889, "", 1, {o_14721}, 2))}; invoke(t12015, NM(16), SITE(7629), t12016, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t12020 = ({ Value t12018; t12018 = ({ const Value t12019 = element(w2_14720, 0.0); if (t12019.none()) goto L12017; element(t12019, 0.0); }); L12017: t12018; }); !t12020.none() ? t12020 : Value(0.0); }), o_14721)) - 0.6)), add(add(({ const Value t12024 = ({ Value t12022; t12022 = ({ const Value t12023 = element(w2_14720, 0.0); if (t12023.none()) goto L12021; element(t12023, 0.0); }); L12021: t12022; }); !t12024.none() ? t12024 : Value(0.0); }), o_14721), Value(0.6))}));
return listed({({ const Value t12025 = global(NM(14), SITE(7631)); ({ Arr* t12026 = array(1); spread(t12026, x_14722); const Value t12026r = invoke(t12025, NM(134), SITE(7632), t12026->a, uint32_t(t12026->n)); keep(t12026); t12026r; }); }), ({ const Value t12027 = global(NM(14), SITE(7633)); ({ Arr* t12028 = array(1); spread(t12028, x_14722); const Value t12028r = invoke(t12027, NM(130), SITE(7634), t12028->a, uint32_t(t12028->n)); keep(t12028); t12028r; }); })});
}
// paintwork 51130
Value f899(Value c2_14817, Value o_14818, Value q2_14819, Value al_14820, double w_14821) { 
Value T6_14822 = ({ const Value t12296 = get(o_14818, NM(372), SITE(7904)); truthy(t12296) ? t12296 : Value(function(w900, "", 1, {}, 2)); }); Value a2_14823 = get(q2_14819, NM(158), SITE(7905)); Value b_14824 = get(q2_14819, NM(166), SITE(7906));
Value word5_14826 = TX(714); Value ink2_14827 = TX(715); double y_14828 = 0.66; double x_14829 = (-0.4); double size2_14830 = 0.24;
(void)({ const Value t12297 = c2_14817; invoke(t12297, NM(35), SITE(7907), nullptr, uint32_t(0)); });
(void)({ const Value t12298 = c2_14817; ({ const Value t12299[] = {get(q2_14819, NM(129), SITE(7908))}; invoke(t12298, NM(121), SITE(7909), t12299, uint32_t(1)); }); });
if (equal(get(o_14818, NM(829), SITE(7910)), TX(716))) {
{
(void)f901(a2_14823, b_14824, 0.56, 0.94, TX(717), MISSING, al_14820, c2_14817, T6_14822);
(void)f901(a2_14823, b_14824, 0.47, 0.56, TX(718), MISSING, al_14820, c2_14817, T6_14822);
(void)f901(a2_14823, add(a2_14823, Value(0.5)), 0.56, 0.94, TX(718), MISSING, al_14820, c2_14817, T6_14822);
(void)f901(Value(1.15), b_14824, 0.9, 1.1, TX(717), MISSING, al_14820, c2_14817, T6_14822);
(void)(word5_14826 = TX(719));
}
} else {
if (equal(get(o_14818, NM(829), SITE(7911)), TX(720))) {
{
(void)f901(a2_14823, b_14824, 0.62, 0.8, TX(721), MISSING, al_14820, c2_14817, T6_14822);
(void)f901(a2_14823, b_14824, 0.53, 0.61, TX(722), MISSING, al_14820, c2_14817, T6_14822);
(void)(word5_14826 = TX(719));
(void)(ink2_14827 = TX(723));
(void)(size2_14830 = 0.19);
(void)(y_14828 = 0.83);
}
} else {
if (equal(get(o_14818, NM(829), SITE(7912)), TX(724))) {
{
(void)f901(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(725), MISSING, al_14820, c2_14817, T6_14822);
(void)(ink2_14827 = TX(726));
(void)(y_14828 = 0.64);
(void)(x_14829 = (-0.2));
}
} else {
if (equal(get(o_14818, NM(829), SITE(7913)), TX(727))) {
{
(void)f901(a2_14823, b_14824, 0.0, 0.74, TX(728), MISSING, al_14820, c2_14817, T6_14822);
(void)(ink2_14827 = TX(725));
(void)(y_14828 = 0.52);
(void)(x_14829 = (-0.3));
}
} else {
if (equal(get(o_14818, NM(829), SITE(7914)), TX(729))) {
{
(void)f901(a2_14823, b_14824, 0.66, 0.92, TX(721), MISSING, al_14820, c2_14817, T6_14822);
(void)f901(a2_14823, b_14824, 0.58, 0.66, TX(730), MISSING, al_14820, c2_14817, T6_14822);
(void)(y_14828 = 0.72);
}
} else {
if (equal(get(o_14818, NM(829), SITE(7915)), TX(731))) {
{
(void)f901(a2_14823, b_14824, 0.55, 0.79, TX(732), MISSING, al_14820, c2_14817, T6_14822);
(void)(word5_14826 = TX(733));
(void)(size2_14830 = 0.165);
(void)(y_14828 = 0.595);
(void)(x_14829 = 0.0);
}
} else {
if (equal(get(o_14818, NM(829), SITE(7916)), TX(734))) {
{
(void)f901(a2_14823, b_14824, 0.95, 2.0, TX(735), MISSING, al_14820, c2_14817, T6_14822);
(void)(y_14828 = 0.62);
(void)(x_14829 = (-0.2));
}
} else {
if (equal(get(o_14818, NM(829), SITE(7917)), TX(736))) {
{
(void)f901(a2_14823, b_14824, 0.52, 0.56, TX(737), MISSING, al_14820, c2_14817, T6_14822);
(void)(y_14828 = 0.66);
(void)(x_14829 = (-0.2));
}
} else {
if (equal(get(o_14818, NM(829), SITE(7918)), TX(738))) {
{
(void)f901(a2_14823, b_14824, 0.4, 0.6, TX(739), MISSING, al_14820, c2_14817, T6_14822);
(void)(word5_14826 = TX(740));
(void)(y_14828 = 0.7);
}
} else {
if (equal(get(o_14818, NM(829), SITE(7919)), TX(741))) {
{
(void)f901(a2_14823, b_14824, 0.56, 0.9, TX(742), MISSING, al_14820, c2_14817, T6_14822);
(void)(word5_14826 = TX(719));
(void)(ink2_14827 = TX(726));
(void)(y_14828 = 0.64);
}
} else {
if (equal(get(o_14818, NM(829), SITE(7920)), TX(743))) {
{
(void)f901(a2_14823, b_14824, 0.0, 0.7, TX(744), MISSING, al_14820, c2_14817, T6_14822);
(void)(y_14828 = 0.5);
}
} else {
if (equal(get(o_14818, NM(829), SITE(7921)), TX(745))) {
{
(void)f901(a2_14823, b_14824, 0.6, 0.74, TX(721), MISSING, al_14820, c2_14817, T6_14822);
(void)f901(a2_14823, b_14824, 0.52, 0.6, TX(722), MISSING, al_14820, c2_14817, T6_14822);
(void)(ink2_14827 = TX(723));
(void)(y_14828 = 0.78);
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
(void)({ const Value t12300 = c2_14817; invoke(t12300, NM(40), SITE(7922), nullptr, uint32_t(0)); });
(void)({ const Value t12301 = al_14820; set(c2_14817, NM(30), t12301, SITE(7923)); t12301; });
(void)({ const double t12302 = w_14821; set(c2_14817, NM(290), Value(t12302), SITE(7924)); t12302; });
(void)({ const Value t12303 = c2_14817; ({ const Value t12304[] = {get(q2_14819, NM(129), SITE(7925))}; invoke(t12303, NM(291), SITE(7926), t12304, uint32_t(1)); }); });
if (truthy(get(q2_14819, NM(146), SITE(7927)))) {
{
const Value t12305 = listOf(get(q2_14819, NM(146), SITE(7928))); Value x02_14838 = element(t12305, 0.0); Value x12_14839 = element(t12305, 1.0); Value h4_14840 = element(t12305, 2.0);
(void)({ const Value t12306 = c2_14817; invoke(t12306, NM(119), SITE(7929), nullptr, uint32_t(0)); });
(void)({ const Value t12307 = c2_14817; ({ const Value t12308[] = {x02_14838, Value((num(h4_14840) - 0.03)), Value((num(x12_14839) - num(x02_14838))), Value(0.12)}; invoke(t12307, NM(120), SITE(7930), t12308, uint32_t(4)); }); });
(void)({ const Value t12309 = TX(746); set(c2_14817, NM(27), t12309, SITE(7931)); t12309; });
(void)({ const Value t12310 = c2_14817; invoke(t12310, NM(204), SITE(7932), nullptr, uint32_t(0)); });
(void)({ const double t12311 = (w_14821 * 0.7); set(c2_14817, NM(290), Value(t12311), SITE(7933)); t12311; });
(void)({ const Value t12312 = c2_14817; invoke(t12312, NM(291), SITE(7934), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12313 = c2_14817; invoke(t12313, NM(35), SITE(7935), nullptr, uint32_t(0)); });
(void)({ const Value t12314 = c2_14817; ({ const Value t12315[] = {Value(x_14829), Value(y_14828)}; invoke(t12314, NM(187), SITE(7936), t12315, uint32_t(2)); }); });
(void)({ const Value t12316 = c2_14817; ({ const Value t12317[] = {get(o_14818, NM(370), SITE(7937)), Value((-1.0))}; invoke(t12316, NM(188), SITE(7938), t12317, uint32_t(2)); }); });
(void)({ const Value t12318 = glue({TX(747), Value(size2_14830), TX(748)}); set(c2_14817, NM(26), t12318, SITE(7939)); t12318; });
(void)({ const Value t12319 = TX(11); set(c2_14817, NM(31), t12319, SITE(7940)); t12319; });
(void)({ const Value t12321 = ({ const Value t12320[] = {ink2_14827}; call(T6_14822, undefined, t12320, uint32_t(1)); }); set(c2_14817, NM(27), t12321, SITE(7941)); t12321; });
(void)({ const double t12322 = (num(al_14820) * 0.95); set(c2_14817, NM(30), Value(t12322), SITE(7942)); t12322; });
(void)({ const Value t12323 = c2_14817; ({ const Value t12324[] = {word5_14826, Value(0.0), Value(0.0)}; invoke(t12323, NM(33), SITE(7943), t12324, uint32_t(3)); }); });
if (less(get(o_14818, NM(549), SITE(7944)), Value(0.3), 1)) {
{
(void)({ const double t12326 = ({ double t12325 = (num(al_14820) * 0.55); (t12325 * num(get(o_14818, NM(549), SITE(7945)))); }); set(c2_14817, NM(30), Value(t12326), SITE(7946)); t12326; });
(void)({ const Value t12327 = TX(749); set(c2_14817, NM(27), t12327, SITE(7947)); t12327; });
(void)({ const Value t12328 = c2_14817; ({ const Value t12329[] = {word5_14826, Value(0.0), Value(0.0)}; invoke(t12328, NM(33), SITE(7948), t12329, uint32_t(3)); }); });
}
}
(void)({ const Value t12330 = c2_14817; invoke(t12330, NM(40), SITE(7949), nullptr, uint32_t(0)); });
return undefined;
}
// function 58193
Value w996(const Call& c) { (void)c;   const Value q2_15617 = c.fn->held_()[0]; const Value c2_15582 = c.fn->held_()[1]; const Value X_15615 = c.fn->held_()[2]; const double Y_15616 = num(c.fn->held_()[3]);  const Value t14265 = listOf(c[0]); Value a2_15618 = element(t14265, 0.0); Value b_15619 = element(t14265, 1.0); Value i_15620 = c[1]; 
Value n3_15621 = element(q2_15617, ({ Value t14266 = add(i_15620, Value(1.0)); Jmod(num(t14266), num(lengthOf(q2_15617, SITE(9345)))); }));
if (!truthy(i_15620)) {
(void)({ const Value t14267 = c2_15582; ({ const Value t14268[] = {add(X_15615, Value((num(add(a2_15618, element(n3_15621, 0.0))) / 2.0))), Value((Y_15616 + (num(add(b_15619, element(n3_15621, 1.0))) / 2.0)))}; invoke(t14267, NM(326), SITE(9346), t14268, uint32_t(2)); }); });
} else {
(void)({ const Value t14269 = c2_15582; ({ const Value t14270[] = {add(X_15615, a2_15618), add(Value(Y_15616), b_15619), add(X_15615, Value((num(add(a2_15618, element(n3_15621, 0.0))) / 2.0))), Value((Y_15616 + (num(add(b_15619, element(n3_15621, 1.0))) / 2.0)))}; invoke(t14269, NM(327), SITE(9347), t14270, uint32_t(4)); }); });
}
return undefined;
}
// pouch 58213
Value w998(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value it_15595 = c.fn->held_()[3]; const Value S44_15590 = c.fn->held_()[4]; const Value tint4_15585 = c.fn->held_()[5]; const Value c2_15582 = c.fn->held_()[6]; const Value w_15583 = c.fn->held_()[7]; const Value line10_15586 = c.fn->held_()[8];   
(void)({ const Value t14276[] = {listed({listed({Value((num(x_15593) - 0.05)), Value((num(y_15594) - 0.07))}), listed({add(x_15593, Value(0.07)), Value((num(y_15594) - 0.07))}), listed({add(x_15593, Value(0.055)), add(y_15594, Value(0.07))}), listed({add(x_15593, Value(0.025)), add(y_15594, Value(0.1))}), listed({Value((num(x_15593) - 0.005)), add(y_15594, Value(0.1))}), listed({Value((num(x_15593) - 0.035)), add(y_15594, Value(0.07))})}), it_15595}; call(area6_15588, undefined, t14276, uint32_t(2)); });
(void)({ Value t14277 = add(x_15593, Value(0.01)); f994(t14277, add(y_15594, Value(0.1)), S44_15590, tint4_15585, c2_15582, w_15583, line10_15586); });
return undefined;
}
// rag 58320
Value w1024(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value o_15591 = c.fn->held_()[4];   
return ({ const Value t14400[] = {listed({listed({Value((num(x_15593) - 0.02)), add(y_15594, Value(0.06))}), listed({add(x_15593, Value(0.1)), add(y_15594, Value(0.04))}), listed({add(x_15593, Value(0.08)), Value((num(y_15594) - 0.1))}), listed({Value((num(x_15593) - 0.03)), Value((num(y_15594) - 0.08))})}), ({ const Value t14401[] = {({ const Value t14402 = get(o_15591, NM(792), SITE(9376)); truthy(t14402) ? t14402 : TX(834); })}; call(tint4_15585, undefined, t14401, uint32_t(1)); })}; call(area6_15588, undefined, t14400, uint32_t(2)); });
}
// function 59229
Value w1110(const Call& c) { (void)c;   const Value R6_15729 = c.fn->held_()[0];  Value p2_15932 = c[0]; 
return ({ Arr* t15599 = array(1); spread(t15599, p2_15932); const Value t15599r = call(R6_15729, undefined, t15599->a, uint32_t(t15599->n)); keep(t15599); t15599r; });
}
// bird 61569
Value f1177(Value c2_16551, Value x_16552, Value y_16553, Value r4_16554, Value f3_16555, Value up6_16556, Value bank7_16557, Value kind3_16558, Value way4_16559, Value neck_16560) { if (missing(up6_16556)) up6_16556 = Value(1.0); if (missing(bank7_16557)) bank7_16557 = Value(0.0); if (missing(kind3_16558)) kind3_16558 = Value(0.0); if (missing(way4_16559)) way4_16559 = Value(0.0); if (missing(neck_16560)) neck_16560 = Value(0.42); 
if (truthy(({ const Value t18223 = way4_16559; !truthy(t18223) ? t18223 : Value(less(r4_16554, Value(1.6), 1)); }))) {
{
double q2_16563 = std::fabs(num(way4_16559)); double g_16564 = Jsign(num(way4_16559)); double d_16565 = ((g_16564 * num(r4_16554)) * (0.35 + (0.65 * q2_16563))); double a3_16566 = (({ double t18224 = ((std::sin(num(f3_16555)) * 0.8) * num(up6_16556)); (t18224 - (0.26 * (1.0 - num(up6_16556)))); }) * num(r4_16554)); double t2_16567 = ((num(bank7_16557) * num(r4_16554)) * 0.3); double open11_16568 = (num(r4_16554) * (0.95 - (0.75 * q2_16563))); double root_16569 = (num(r4_16554) * 0.17); double bow4_16570 = ((-num(r4_16554)) * 0.16);
for (Walk t18225(listed({Value((-1.0)), Value(1.0)})); t18225.next();) { Value e_16574 = t18225.now();
{
double k2_16575 = (less(e_16574, Value(0.0), 1) ? 0.86 : 1.0); double tx_16576 = ({ double t18227 = ({ Value t18226 = add(x_16552, Value((num(e_16574) * open11_16568))); (num(t18226) - (((g_16564 * num(r4_16554)) * 0.3) * q2_16563)); }); (t18227 + (less(e_16574, Value(0.0), 1) ? (((g_16564 * num(r4_16554)) * 0.26) * q2_16563) : 0.0)); }); Value ty_16577 = ({ Value t18228 = add(y_16553, Value((a3_16566 * k2_16575))); add(t18228, Value((num(e_16574) * (-t2_16567)))); });
(void)({ const Value t18229 = c2_16551; ({ const Value t18230[] = {add(x_16552, Value(((g_16564 * root_16569) * 1.2))), y_16553}; invoke(t18229, NM(326), SITE(11582), t18230, uint32_t(2)); }); });
(void)({ const Value t18231 = c2_16551; ({ const Value t18232[] = {Value(({ double t18233 = (num(add(add(x_16552, Value((g_16564 * root_16569))), Value(tx_16576))) / 2.0); (t18233 + ((g_16564 * num(r4_16554)) * 0.1)); })), Value(((num(add(y_16553, ty_16577)) / 2.0) + bow4_16570)), Value(tx_16576), ty_16577}; invoke(t18231, NM(327), SITE(11583), t18232, uint32_t(4)); }); });
if (less(r4_16554, Value(3.0), 1)) {
(void)({ const Value t18234 = c2_16551; ({ const Value t18235[] = {Value(({ double t18236 = (((num(x_16552) - (g_16564 * root_16569)) + tx_16576) / 2.0); (t18236 - ((g_16564 * num(r4_16554)) * 0.04)); })), Value(((num(add(y_16553, ty_16577)) / 2.0) + (bow4_16570 * 0.3))), Value((num(x_16552) - ((g_16564 * root_16569) * 1.3))), y_16553}; invoke(t18234, NM(327), SITE(11584), t18235, uint32_t(4)); }); });
}
}
}
double n3_16571 = (d_16565 * num(neck_16560)); double l_16572 = (d_16565 * 0.5); double k_16573 = (num(r4_16554) * 0.1);
(void)({ const Value t18237 = c2_16551; ({ const Value t18238[] = {Value((num(x_16552) - l_16572)), add(y_16553, Value((num(r4_16554) * 0.04)))}; invoke(t18237, NM(326), SITE(11585), t18238, uint32_t(2)); }); });
(void)({ const Value t18239 = c2_16551; ({ const Value t18240[] = {x_16552, Value((num(y_16553) - (k_16573 * 0.6))), add(x_16552, Value(n3_16571)), Value((num(y_16553) - (num(r4_16554) * 0.05)))}; invoke(t18239, NM(327), SITE(11586), t18240, uint32_t(4)); }); });
if (less(r4_16554, Value(3.0), 1)) {
(void)({ const Value t18241 = c2_16551; ({ const Value t18242[] = {add(x_16552, Value((d_16565 * 0.05))), add(y_16553, Value((k_16573 * 1.5))), Value((num(x_16552) - l_16572)), add(y_16553, Value((num(r4_16554) * 0.04)))}; invoke(t18241, NM(327), SITE(11587), t18242, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_16561 = ({ double t18244 = (((std::sin(num(f3_16555)) * num(r4_16554)) * 0.6) * num(up6_16556)); (t18244 - ({ double t18243 = (num(r4_16554) * (equal(kind3_16558, Value(2.0)) ? 0.16 : 0.22)); (t18243 * (1.0 - num(up6_16556))); })); }); double t_16562 = ((num(bank7_16557) * num(r4_16554)) * 0.3);
(void)({ const Value t18245 = c2_16551; ({ const Value t18246[] = {Value((num(x_16552) - num(r4_16554))), add(add(y_16553, Value(a2_16561)), Value(t_16562))}; invoke(t18245, NM(326), SITE(11588), t18246, uint32_t(2)); }); });
(void)({ const Value t18247 = c2_16551; ({ const Value t18248[] = {Value((num(x_16552) - (num(r4_16554) * 0.45))), Value((({ double t18249 = (num(y_16553) - (num(r4_16554) * 0.3)); (t18249 - (truthy(up6_16556) ? ((std::sin(num(f3_16555)) * num(r4_16554)) * 0.12) : 0.0)); }) + (t_16562 * 0.4))), x_16552, y_16553}; invoke(t18247, NM(327), SITE(11589), t18248, uint32_t(4)); }); });
(void)({ const Value t18250 = c2_16551; ({ const Value t18251[] = {add(x_16552, Value((num(r4_16554) * 0.45))), Value((({ double t18252 = (num(y_16553) - (num(r4_16554) * 0.3)); (t18252 - (truthy(up6_16556) ? ((std::sin(num(f3_16555)) * num(r4_16554)) * 0.12) : 0.0)); }) - (t_16562 * 0.4))), add(x_16552, r4_16554), Value((num(add(y_16553, Value(a2_16561))) - t_16562))}; invoke(t18250, NM(327), SITE(11590), t18251, uint32_t(4)); }); });
if ((equal(kind3_16558, Value(2.0)) && less(r4_16554, Value(4.0), 1))) {
{
(void)({ const Value t18253 = c2_16551; ({ const Value t18254[] = {x_16552, Value((num(y_16553) - (num(r4_16554) * 0.05)))}; invoke(t18253, NM(326), SITE(11591), t18254, uint32_t(2)); }); });
(void)({ const Value t18255 = c2_16551; ({ const Value t18256[] = {add(x_16552, Value((num(r4_16554) * 0.02))), add(y_16553, Value((num(r4_16554) * 0.2)))}; invoke(t18255, NM(276), SITE(11592), t18256, uint32_t(2)); }); });
(void)({ const Value t18257 = c2_16551; ({ const Value t18258[] = {Value((num(x_16552) - num(r4_16554))), add(add(y_16553, Value(a2_16561)), Value(t_16562))}; invoke(t18257, NM(326), SITE(11593), t18258, uint32_t(2)); }); });
(void)({ const Value t18259 = c2_16551; ({ const Value t18260[] = {Value((num(x_16552) - (num(r4_16554) * 1.08))), Value(({ Value t18261 = add(add(y_16553, Value(a2_16561)), Value(t_16562)); (num(t18261) - (num(r4_16554) * 0.1)); }))}; invoke(t18259, NM(276), SITE(11594), t18260, uint32_t(2)); }); });
(void)({ const Value t18262 = c2_16551; ({ const Value t18263[] = {add(x_16552, r4_16554), Value((num(add(y_16553, Value(a2_16561))) - t_16562))}; invoke(t18262, NM(326), SITE(11595), t18263, uint32_t(2)); }); });
(void)({ const Value t18264 = c2_16551; ({ const Value t18265[] = {add(x_16552, Value((num(r4_16554) * 1.08))), Value(({ double t18266 = (num(add(y_16553, Value(a2_16561))) - t_16562); (t18266 - (num(r4_16554) * 0.1)); }))}; invoke(t18264, NM(276), SITE(11596), t18265, uint32_t(2)); }); });
}
}
return undefined;
}
Value w1177(const Call& c) { (void)c;  return Value(f1177(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// function 64570
Value w1416(const Call& c) { (void)c;     Value S44_17644 = c[0]; 
return ({ Obj* t21384 = object(5); copyInto(t21384, ({ const Value t21385 = S44_17644; ({ const Value t21386[] = {TX(53)}; invoke(t21385, NM(425), SITE(13512), t21386, uint32_t(1)); }); })); t21384->put(NM(786), Value(2.0)); t21384->put(NM(297), Value(2.0)); t21384->put(NM(597), TX(1450)); t21384->put(NM(84), ({ 0.0; undefined; })); Value{t21384}; });
}
// function 64808
Value w1446(const Call& c) { (void)c;     Value S44_17710 = c[0]; 
return ({ Obj* t21852 = object(5); copyInto(t21852, ({ const Value t21853 = S44_17710; ({ const Value t21854[] = {TX(1123)}; invoke(t21853, NM(425), SITE(13855), t21854, uint32_t(1)); }); })); t21852->put(NM(297), Value(2.0)); t21852->put(NM(597), TX(1480)); t21852->put(NM(286), Value(1.0)); t21852->put(NM(906), TX(1481)); Value{t21852}; });
}
// function 65439
Value w1558(const Call& c) { (void)c;   const Value S44_17938 = c.fn->held_()[0];  Value b_17941 = c[0]; Value i_17942 = c[1]; 
return ({ const Value t23341 = b_17941; ({ const Value t23342[] = {({ Value t23343 = add(get(S44_17938, NM(7), SITE(14817)), Value(1.5)); add(t23343, Value((num(i_17942) * 0.7))); }), get(S44_17938, NM(522), SITE(14818))}; invoke(t23341, NM(1136), SITE(14819), t23342, uint32_t(2)); }); });
}
// function 66274
static Sleeper g1649(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18146 = c.fn->held_()[0]; const Value a2_18152 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25090 = S44_18146; ({ const Value t25091[] = {Value(6.0)}; invoke(t25090, NM(859), SITE(16057), t25091, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25092 = a2_18152; ({ const Value t25093[] = {Value(1.0)}; invoke(t25092, NM(143), SITE(16058), t25093, uint32_t(1)); }); })});
co_return undefined;
}
Value w1649(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1649(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66837
Value w1712(const Call& c) { (void)c;   const Value S44_18307 = c.fn->held_()[0];  Value __18309 = c[0]; Value i_18310 = c[1]; 
return ({ const Value t26141 = S44_18307; ({ const Value t26142[] = {({ const Value t26143 = S44_18307; ({ const Value t26144[] = {TX(1123), TX(1346), TX(53), TX(1169)}; invoke(t26143, NM(1137), SITE(16734), t26144, uint32_t(4)); }); }), TX(13)}; invoke(t26141, NM(1138), SITE(16735), t26142, uint32_t(2)); }); });
}
// idle 67837
static Sleeper g1824(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18647 = c[0]; Value a2_18648 = c[1]; Value secs2_18649 = c[2]; 
Value t_18650 = secs2_18649;
while (less(t_18650, Value(0.0), 1)) {
{
Value s2_18651 = ({ const Value t28245 = S44_18647; ({ const Value t28246[] = {Value(2.5), Value(7.0)}; invoke(t28245, NM(126), SITE(18098), t28246, uint32_t(2)); }); }); Value k_18652 = ({ const Value t28247 = S44_18647; ({ const Value t28248[] = {TX(637), TX(637), TX(636), TX(636), TX(1213), TX(1400), TX(1446), TX(1673), TX(1182), TX(1187), TX(1133)}; invoke(t28247, NM(1137), SITE(18099), t28248, uint32_t(11)); }); });
(void)(t_18650 = Value((num(t_18650) - num(s2_18651))));
if (truthy(({ const bool t28249 = less(get(get(S44_18647, NM(219), SITE(18100)), NM(1162), SITE(18101)), Value(0.55), 1); !t28249 ? Value(t28249) : get(S44_18647, NM(1077), SITE(18102)); }))) {
{
(void)({ const Value t28250 = a2_18648; ({ const Value t28251[] = {get(S44_18647, NM(1077), SITE(18103))}; invoke(t28250, NM(256), SITE(18104), t28251, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28252 = a2_18648; ({ const Value t28253[] = {({ const Value t28254 = S44_18647; ({ const Value t28255[] = {TX(1265), TX(1213), TX(1386), TX(929)}; invoke(t28254, NM(1137), SITE(18105), t28255, uint32_t(4)); }); }), Value(2.4)}; invoke(t28252, NM(1140), SITE(18106), t28253, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_18652, TX(1673))) {
(void)({ const Value t28256 = a2_18648; ({ const Value t28257[] = {TX(1673), Value((-24.0))}; invoke(t28256, NM(1182), SITE(18107), t28257, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t28258 = a2_18648; ({ const Value t28259[] = {k_18652, ((equal(k_18652, TX(1673)) || equal(k_18652, TX(1182))) ? Value(3.3) : s2_18651), made(SHAPE(299), {((equal(k_18652, TX(636)) || equal(k_18652, TX(1187))) ? TX(636) : get(a2_18648, NM(84), SITE(18108))), (truthy(({ const Value t28260 = S44_18647; ({ const Value t28261[] = {Value(0.3)}; invoke(t28260, NM(124), SITE(18111), t28261, uint32_t(1)); }); })) ? Value((-num(get(a2_18648, NM(370), SITE(18109))))) : get(a2_18648, NM(370), SITE(18110)))})}; invoke(t28258, NM(1140), SITE(18112), t28259, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1824(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1824(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70855
Value w1938(const Call& c) { (void)c;     Value e_19080 = c[0]; 
return ({ const Value t30128 = ({ const Value t30126 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_19080))))); ({ const Value t30127[] = {Value(16.0)}; invoke(t30126, NM(1202), SITE(19401), t30127, uint32_t(1)); }); }); ({ const Value t30129[] = {Value(2.0), TX(10)}; invoke(t30128, NM(1203), SITE(19402), t30129, uint32_t(2)); }); });
}
// function 80380
Value w2206(const Call& c) { (void)c;   Box* mid6_21346 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_21318 = c.fn->held_()[1]; const Value e_21456 = c.fn->held_()[2];  Value i_21457 = c[0]; 
return Value(({ double t34673 = f2197(element(Q6_21318, i_21457)); (t34673 + (num(e_21456) * Jmax(0.16, (num(get(element(Q6_21318, i_21457), NM(1430), SITE(22323))) * 0.36)))); }));
}
// ocean 82707
bool f2294(Value world_22181, Box* s2_22202, Box* L5_22237, Box* here3_22207, Box* c2_22179, Box* yh_22212, Box* bot_22213, Value box11_22180, Box* w_22184, Box* sunEl_22219, Box* right3_22214, Box* k_22199, Box* pale2_22275, Box* view10_22217, Box* f3_22200, Value st6_22182, Box* sky3_22218, Box* PX_22215, Box* PY_22216, Box* dz_22192, Box* time_22194, Box* WX_22238, Box* H0_22209, Box* carX_22210) { Globals& G = *now_; 
const Value t37637 = listOf(({ const Value t37635 = world_22181; ({ const Value t37636[] = {s2_22202->v}; invoke(t37635, NM(658), SITE(24110), t37636, uint32_t(1)); }); })); Value a2_22605 = element(t37637, 0.0); Value b_22606 = element(t37637, 1.0); Value t_22607 = element(t37637, 2.0);
Value W_2_22608 = get(get(world_22181, NM(104), SITE(24111)), NM(561), SITE(24112));
Value deep5_22609 = ({ const Value t37638[] = {get(L5_22237->v, NM(104), SITE(24113)), (truthy(W_2_22608) ? ({ const Value t37639[] = {({ const Value t37641 = ({ const Value t37640 = element(W_2_22608, a2_22605); truthy(t37640) ? t37640 : element(W_2_22608, b_22606); }); truthy(t37641) ? t37641 : element(W_2_22608, TX(2)); }), ({ const Value t37643 = ({ const Value t37642 = element(W_2_22608, b_22606); truthy(t37642) ? t37642 : element(W_2_22608, a2_22605); }); truthy(t37643) ? t37643 : element(W_2_22608, TX(2)); }), t_22607}; call(G.mixc3_2579, undefined, t37639, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t37644 = get(L5_22237->v, NM(502), SITE(24114)); (num(t37644) * (0.9 - (0.45 * num(get(here3_22207->v, NM(551), SITE(24115)))))); }))}; call(G.mixc3_2579, undefined, t37638, uint32_t(3)); });
{
Value a__22617 = ({ Value t37646; t37646 = ({ const Value t37648 = get(({ const Value t37647[] = {world_22181}; call(G.heavenOf_2359, undefined, t37647, uint32_t(1)); }), NM(329), SITE(24116)); if (t37648.none()) goto L37645; get(t37648, NM(60), SITE(24117)); }); L37645: t37646; }); double shut3_22618 = (truthy(a__22617) ? ({ Value t37651 = ({ const Value t37649[] = {get(here3_22207->v, NM(551), SITE(24118)), Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t37649, uint32_t(3)); }); (num(t37651) * (1.0 - num(({ const Value t37650[] = {a__22617}; call(G.openOf_2323, undefined, t37650, uint32_t(1)); })))); }) : 0.0);
if ((shut3_22618 > 0.02)) {
(void)(deep5_22609 = ({ const Value t37652[] = {deep5_22609, ({ const Value t37653[] = {get(L5_22237->v, NM(104), SITE(24119)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L5_22237->v, NM(502), SITE(24120)))))}; call(G.mixc3_2579, undefined, t37653, uint32_t(3)); }), Value((0.72 * shut3_22618))}; call(G.mixc3_2579, undefined, t37652, uint32_t(3)); }));
}
}
Value g_22610 = ({ const Value t37654 = c2_22179->v; ({ const Value t37655[] = {Value(0.0), yh_22212->v, Value(0.0), bot_22213->v}; invoke(t37654, NM(301), SITE(24121), t37655, uint32_t(4)); }); });
(void)({ const Value t37656 = g_22610; ({ const Value t37657[] = {Value(0.0), ({ const Value t37658[] = {({ const Value t37659[] = {({ const Value t37660[] = {get(L5_22237->v, NM(506), SITE(24122)), get(L5_22237->v, NM(13), SITE(24123)), Value(0.3)}; call(G.mixc3_2579, undefined, t37660, uint32_t(3)); }), deep5_22609, Value((0.3 * num(get(L5_22237->v, NM(502), SITE(24124)))))}; call(G.mixc3_2579, undefined, t37659, uint32_t(3)); })}; call(G.css2_2578, undefined, t37658, uint32_t(1)); })}; invoke(t37656, NM(45), SITE(24125), t37657, uint32_t(2)); }); });
(void)({ const Value t37661 = g_22610; ({ const Value t37662[] = {Value(0.3), ({ const Value t37663[] = {({ const Value t37664[] = {get(L5_22237->v, NM(13), SITE(24126)), deep5_22609, Value((0.35 + (0.5 * num(get(L5_22237->v, NM(502), SITE(24127))))))}; call(G.mixc3_2579, undefined, t37664, uint32_t(3)); })}; call(G.css2_2578, undefined, t37663, uint32_t(1)); })}; invoke(t37661, NM(45), SITE(24128), t37662, uint32_t(2)); }); });
(void)({ const Value t37665 = g_22610; ({ const Value t37666[] = {Value(1.0), ({ const Value t37667[] = {({ const Value t37668[] = {({ const Value t37669[] = {get(L5_22237->v, NM(104), SITE(24129)), deep5_22609, get(L5_22237->v, NM(502), SITE(24130))}; call(G.mixc3_2579, undefined, t37669, uint32_t(3)); }), get(L5_22237->v, NM(104), SITE(24131)), Value(0.35)}; call(G.mixc3_2579, undefined, t37668, uint32_t(3)); })}; call(G.css2_2578, undefined, t37667, uint32_t(1)); })}; invoke(t37665, NM(45), SITE(24132), t37666, uint32_t(2)); }); });
(void)({ const Value t37670 = g_22610; set(c2_22179->v, NM(27), t37670, SITE(24133)); t37670; });
(void)({ const Value t37671 = c2_22179->v; ({ const Value t37672[] = {get(box11_22180, NM(7), SITE(24134)), yh_22212->v, w_22184->v, Value((num(bot_22213->v) - num(yh_22212->v)))}; invoke(t37671, NM(46), SITE(24135), t37672, uint32_t(4)); }); });
{
double q2_22619 = (0.74 * (1.0 - (0.6 * num(({ const Value t37673[] = {sunEl_22219->v, Value(4.0), Value(22.0)}; call(G.ease_267, undefined, t37673, uint32_t(3)); }))))); Value g2_22620 = ({ const Value t37674 = c2_22179->v; ({ const Value t37675[] = {get(box11_22180, NM(7), SITE(24136)), Value(0.0), right3_22214->v, Value(0.0)}; invoke(t37674, NM(301), SITE(24137), t37675, uint32_t(4)); }); });
{ double i_22622 = 0.0;
for (; (i_22622 <= 4.0); (i_22622 = (i_22622 + 1.0))) {
(void)({ const Value t37677 = g2_22620; ({ const Value t37678[] = {Value((i_22622 / 4.0)), ({ const Value t37679[] = {({ const Value t37680[] = {({ const Value t37681 = L5_22237->v; ({ const Value t37682[] = {Value((i_22622 / 4.0))}; invoke(t37681, NM(573), SITE(24138), t37682, uint32_t(1)); }); }), get(L5_22237->v, NM(104), SITE(24139)), Value((0.3 - (0.16 * num(get(L5_22237->v, NM(879), SITE(24140))))))}; call(G.mixc3_2579, undefined, t37680, uint32_t(3)); }), Value((q2_22619 + (0.2 * num(get(L5_22237->v, NM(879), SITE(24141))))))}; call(G.css2_2578, undefined, t37679, uint32_t(2)); })}; invoke(t37677, NM(45), SITE(24142), t37678, uint32_t(2)); }); });
} }
(void)({ const Value t37683 = g2_22620; set(c2_22179->v, NM(27), t37683, SITE(24143)); t37683; });
double deepY_22621 = Jmin(num(bot_22213->v), num(add(yh_22212->v, Value(((26.0 * num(k_22199->v)) / 14.0)))));
(void)({ const double t37684 = 0.127; set(c2_22179->v, NM(30), Value(t37684), SITE(24144)); t37684; });
{ double e_22623 = 1.0;
for (; (e_22623 < 13.0); (e_22623 = (e_22623 + 1.0))) {
(void)({ const Value t37686 = c2_22179->v; ({ const Value t37687[] = {get(box11_22180, NM(7), SITE(24145)), yh_22212->v, w_22184->v, Value(((({ double t37688 = (deepY_22621 - num(yh_22212->v)); (t37688 * e_22623); }) / 12.0) * 1.15))}; invoke(t37686, NM(46), SITE(24146), t37687, uint32_t(4)); }); });
} }
(void)({ const double t37689 = 1.0; set(c2_22179->v, NM(30), Value(t37689), SITE(24147)); t37689; });
}
(void)({ Value t37692 = c2_22179->v; ({ const Value t37691 = ({ const Value t37690[] = {pale2_22275->v, Value(0.5)}; call(G.css2_2578, undefined, t37690, uint32_t(2)); }); set(t37692, NM(27), t37691, SITE(24148)); t37691; }); });
(void)({ const Value t37693 = c2_22179->v; ({ const Value t37694[] = {get(box11_22180, NM(7), SITE(24149)), Value((num(yh_22212->v) - 0.4)), w_22184->v, Value(0.8)}; invoke(t37693, NM(46), SITE(24150), t37694, uint32_t(4)); }); });
const Value t37697 = listOf(({ Value t37696 = get(sky3_22218->v, NM(501), SITE(24151)); f2295(t37696, (0.8 * num(({ const Value t37695[] = {sunEl_22219->v, Value((-0.6)), Value(1.0)}; call(G.ease_267, undefined, t37695, uint32_t(3)); }))), view10_22217, box11_22180, w_22184, f3_22200, st6_22182, here3_22207); })); Value gx_22612 = element(t37697, 0.0); Value on14_22613 = element(t37697, 1.0); const Value t37702 = listOf(({ Value t37701 = get(sky3_22218->v, NM(548), SITE(24152)); f2295(t37701, ({ double t37700 = ({ Value t37698 = get(get(sky3_22218->v, NM(548), SITE(24153)), NM(66), SITE(24154)); (num(t37698) * num(get(L5_22237->v, NM(549), SITE(24155)))); }); (t37700 * num(({ const Value t37699[] = {get(get(sky3_22218->v, NM(548), SITE(24156)), NM(547), SITE(24157)), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t37699, uint32_t(3)); }))); }), view10_22217, box11_22180, w_22184, f3_22200, st6_22182, here3_22207); })); Value gm_22614 = element(t37702, 0.0); Value om_22615 = element(t37702, 1.0); Value wave2_22616 = ({ const Value t37703[] = {get(L5_22237->v, NM(49), SITE(24158)), G.WHITE10_2655, Value((0.25 + (0.3 * num(get(L5_22237->v, NM(502), SITE(24159))))))}; call(G.mixc3_2579, undefined, t37703, uint32_t(3)); });
if (((num(on14_22613) * num(get(L5_22237->v, NM(879), SITE(24160)))) > 0.02)) {
{
double R6_22627 = (num(w_22184->v) * 0.16); Value g3_22628 = ({ const Value t37704 = c2_22179->v; ({ const Value t37705[] = {Value((num(gx_22612) - R6_22627)), Value(0.0), add(gx_22612, Value(R6_22627)), Value(0.0)}; invoke(t37704, NM(301), SITE(24161), t37705, uint32_t(4)); }); });
for (Walk t37706(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t37706.next();) { const Value t37707 = listOf(t37706.now()); Value u_22629 = element(t37707, 0.0); Value q2_22630 = element(t37707, 1.0);
(void)({ const Value t37708 = g3_22628; ({ const Value t37709[] = {u_22629, ({ const Value t37710[] = {({ const Value t37711[] = {get(L5_22237->v, NM(349), SITE(24162)), G.WHITE10_2655, Value(0.2)}; call(G.mixc3_2579, undefined, t37711, uint32_t(3)); }), Value(({ double t37712 = ((0.55 * num(q2_22630)) * num(on14_22613)); (t37712 * num(get(L5_22237->v, NM(879), SITE(24163)))); }))}; call(G.css2_2578, undefined, t37710, uint32_t(2)); })}; invoke(t37708, NM(45), SITE(24164), t37709, uint32_t(2)); }); });
}
(void)({ const Value t37713 = g3_22628; set(c2_22179->v, NM(27), t37713, SITE(24165)); t37713; });
(void)({ const Value t37714 = c2_22179->v; ({ const Value t37715[] = {Value((num(gx_22612) - R6_22627)), yh_22212->v, Value((2.0 * R6_22627)), Value((num(bot_22213->v) - num(yh_22212->v)))}; invoke(t37714, NM(46), SITE(24166), t37715, uint32_t(4)); }); });
}
}
(void)({ Value t37717 = made(SHAPE(458), {c2_22179->v, box11_22180, right3_22214->v, yh_22212->v}); f1994(t37717, ({ const Value t37716[] = {world_22181}; call(G.heavenOf_2359, undefined, t37716, uint32_t(1)); }), bot_22213->v); });
{
Value K2_22631 = made(SHAPE(459), {c2_22179->v, G.css2_2578, G.mixc3_2579, L5_22237->v, PX_22215->v, PY_22216->v, box11_22180, right3_22214->v, s2_22202->v, f3_22200->v, dz_22192->v, time_22194->v, here3_22207->v, st6_22182, sky3_22218->v, view10_22217->v, sunEl_22219->v, world_22181}); double r4_22632 = Jmax(0.14, num(({ const Value t37718[] = {K2_22631}; call(G.roughOf_1092, undefined, t37718, uint32_t(1)); })));
(void)({ const Value t37719 = c2_22179->v; invoke(t37719, NM(119), SITE(24167), nullptr, uint32_t(0)); });
(void)({ const Value t37720 = c2_22179->v; ({ const Value t37721[] = {get(box11_22180, NM(7), SITE(24168)), yh_22212->v, w_22184->v, Value((num(bot_22213->v) - num(yh_22212->v)))}; invoke(t37720, NM(120), SITE(24169), t37721, uint32_t(4)); }); });
(void)f472(K2_22631, 0.8);
(void)({ const Value t37722[] = {K2_22631, made(SHAPE(460), {(truthy(WX_22238->v) ? ({ const Value t37723 = get(WX_22238->v, NM(627), SITE(24170)); truthy(t37723) ? t37723 : Value(0.0); }) : Value(0.0)), ({ const Value t37724[] = {Value(({ double t37725 = (num(H0_22209->v) * num(f3_22200->v)); (t37725 / Jmax(4.0, (num(bot_22213->v) - num(yh_22212->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp4_264, undefined, t37724, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r4_22632), (truthy(W_2_22608) ? ({ const Value t37728 = ({ const Value t37727 = ({ const Value t37726 = element(W_2_22608, a2_22605); truthy(t37726) ? t37726 : element(W_2_22608, b_22606); }); truthy(t37727) ? t37727 : element(W_2_22608, TX(2)); }); truthy(t37728) ? t37728 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_7376, undefined, t37722, uint32_t(2)); });
}
if ((less(get(L5_22237->v, NM(65), SITE(24171)), Value(0.95), 0) && less(get(here3_22207->v, NM(551), SITE(24172)), Value(0.97), 0))) {
{ double i_22633 = 0.0;
for (; (i_22633 < 2.0); (i_22633 = (i_22633 + 1.0))) {
{
double z_22634 = (900.0 + (1500.0 * num(({ const Value t37730[] = {get(world_22181, NM(516), SITE(24173)), Value(870.0), Value(i_22633)}; call(G.hash_268, undefined, t37730, uint32_t(3)); })))); double gap3_22635 = (z_22634 * 1.9); double sway2_22636 = (60.0 + (0.35 * gap3_22635));
{ double n3_22637 = std::floor((((num(s2_22202->v) - (({ double t37732 = ((num(carX_22210->v) - num(get(box11_22180, NM(7), SITE(24174)))) + 30.0); (t37732 * num(add(Value(z_22634), dz_22192->v))); }) / num(f3_22200->v))) - sway2_22636) / gap3_22635));
for (; ({ double t37734 = n3_22637; (t37734 <= std::ceil((num(add(add(s2_22202->v, Value((({ double t37733 = ((num(right3_22214->v) - num(carX_22210->v)) + 30.0); (t37733 * num(add(Value(z_22634), dz_22192->v))); }) / num(f3_22200->v)))), Value(sway2_22636))) / gap3_22635))); }); (n3_22637 = (n3_22637 + 1.0))) {
{
Value X_22638 = f2590(Value(({ double t37738 = (({ double t37736 = n3_22637; (t37736 + ((num(({ const Value t37735[] = {get(world_22181, NM(516), SITE(24175)), Value((871.0 + i_22633)), Value(n3_22637)}; call(G.hash_268, undefined, t37735, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_22635); (t37738 + (std::sin(({ double t37737 = (num(time_22194->v) * 0.02); (t37737 + i_22633); })) * 60.0)); })), Value(z_22634), carX_22210, s2_22202, f3_22200, dz_22192); double y_22639 = num(add(yh_22212->v, Value(({ double t37739 = (num(H0_22209->v) * num(f3_22200->v)); (t37739 / num(add(Value(z_22634), dz_22192->v))); })))); double q2_22640 = Jmax(4.5, ({ double t37740 = (11.0 * num(f3_22200->v)); (t37740 / num(add(Value(z_22634), dz_22192->v))); }));
if ((less(({ const Value t37741[] = {get(world_22181, NM(516), SITE(24176)), Value((873.0 + i_22633)), Value(n3_22637)}; call(G.hash_268, undefined, t37741, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_22639), bot_22213->v, 1))) {
continue;
}
double sail2_22641 = ({ double t37744 = (0.9 * (1.0 - num(({ const Value t37742[] = {get(L5_22237->v, NM(65), SITE(24177)), Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t37742, uint32_t(3)); })))); (t37744 * (1.0 - num(({ const Value t37743[] = {get(here3_22207->v, NM(551), SITE(24178)), Value(0.85), Value(0.97)}; call(G.ease_267, undefined, t37743, uint32_t(3)); })))); });
(void)({ Value t37750 = c2_22179->v; ({ const Value t37749 = ({ const Value t37745[] = {({ const Value t37746[] = {({ const Value t37747 = L5_22237->v; ({ const Value t37748[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t37747, NM(66), SITE(24179), t37748, uint32_t(1)); }); }), G.WHITE10_2655, Value((0.3 * num(get(L5_22237->v, NM(502), SITE(24180)))))}; call(G.mixc3_2579, undefined, t37746, uint32_t(3)); }), Value(sail2_22641)}; call(G.css2_2578, undefined, t37745, uint32_t(2)); }); set(t37750, NM(27), t37749, SITE(24181)); t37749; }); });
(void)({ const Value t37751 = c2_22179->v; invoke(t37751, NM(119), SITE(24182), nullptr, uint32_t(0)); });
(void)({ const Value t37752 = c2_22179->v; ({ const Value t37753[] = {X_22638, Value((y_22639 - 1.0))}; invoke(t37752, NM(326), SITE(24183), t37753, uint32_t(2)); }); });
(void)({ const Value t37754 = c2_22179->v; ({ const Value t37755[] = {X_22638, Value((y_22639 - (q2_22640 * 1.5)))}; invoke(t37754, NM(276), SITE(24184), t37755, uint32_t(2)); }); });
(void)({ const Value t37756 = c2_22179->v; ({ const Value t37757[] = {add(X_22638, Value((q2_22640 * 0.62))), Value((y_22639 - 1.0))}; invoke(t37756, NM(276), SITE(24185), t37757, uint32_t(2)); }); });
(void)({ const Value t37758 = c2_22179->v; ({ const Value t37759[] = {Value((num(X_22638) - 0.8)), Value((y_22639 - 1.0))}; invoke(t37758, NM(326), SITE(24186), t37759, uint32_t(2)); }); });
(void)({ const Value t37760 = c2_22179->v; ({ const Value t37761[] = {Value((num(X_22638) - 0.8)), Value((y_22639 - (q2_22640 * 1.2)))}; invoke(t37760, NM(276), SITE(24187), t37761, uint32_t(2)); }); });
(void)({ const Value t37762 = c2_22179->v; ({ const Value t37763[] = {Value((num(X_22638) - (q2_22640 * 0.4))), Value((y_22639 - 1.0))}; invoke(t37762, NM(276), SITE(24188), t37763, uint32_t(2)); }); });
(void)({ const Value t37764 = c2_22179->v; invoke(t37764, NM(204), SITE(24189), nullptr, uint32_t(0)); });
(void)({ Value t37767 = c2_22179->v; ({ const Value t37766 = ({ const Value t37765[] = {get(L5_22237->v, NM(104), SITE(24190)), Value((sail2_22641 / 0.9))}; call(G.css2_2578, undefined, t37765, uint32_t(2)); }); set(t37767, NM(27), t37766, SITE(24191)); t37766; }); });
(void)({ const Value t37768 = c2_22179->v; ({ const Value t37769[] = {Value((num(X_22638) - (q2_22640 * 0.5))), Value((y_22639 - 1.0)), Value((q2_22640 * 1.15)), Value(1.3)}; invoke(t37768, NM(46), SITE(24192), t37769, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// cliffsides 83297
Value f2315(double n3_22753, Value z_22754, double dx_22755, double i0_22756, double N8_22757, Value x02_22758, Value Y2_22759, Value world_22181, Box* land3_22197, Value FRONT5_22329, Box* f3_22200, Box* tone3_22280, Box* frost_22270, Box* L5_22237, Box* c2_22179, Box* SP_22282, Box* dz_22192, Box* PX_22215, Box* PY_22216, Value box11_22180, Box* right3_22214, Box* sunD_22220, Box* bot_22213, Box* ground9_22273, Box* rock3_22274, Box* snowy7_22269, Box* white2_22231, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
(void)({ const double t37972 = n3_22753; set(G.ROCK_2650, NM(126), Value(t37972), SITE(24328)); t37972; });
(void)({ Value t37974 = G.ROCK_2650; ({ const Value t37973 = Value(array()); set(t37974, NM(117), t37973, SITE(24329)); t37973; }); });
Value id_22760 = get(get(world_22181, NM(104), SITE(24330)), NM(80), SITE(24331)); bool dry7_22761 = equal(id_22760, TX(48)); Value from4_22762 = ({ const Value t37975 = element(G.STEEP__2646, id_22760); truthy(t37975) ? t37975 : Value(0.84); }); Value R6_22763 = element(get(land3_22197->v, NM(871), SITE(24332)), n3_22753); double gap3_22764 = Jmax(1.0, Jround((15.0 / dx_22755))); bool wet__22765 = (equal(id_22760, TX(527)) || equal(id_22760, TX(531))); Value warm__22766 = f2303(id_22760, rock3_22274, ground9_22273);
for (Walk t37976(get(land3_22197->v, NM(1503), SITE(24333))); t37976.next();) { Value b_22767 = t37976.now();
{
if (truthy(({ const Value t37977 = get(b_22767, NM(137), SITE(24334)); truthy(t37977) ? t37977 : Value(less(get(b_22767, NM(693), SITE(24335)), Value((dry7_22761 ? 5.0 : 15.0)), 0)); }))) {
continue;
}
double a2_22768 = Jmax(1.0, (std::ceil((({ double t37978 = (num(get(b_22767, NM(103), SITE(24336))) - 60.0); (t37978 - (num(z_22754) * 0.16)); }) / dx_22755)) - i0_22756)); double e_22769 = Jmin((N8_22757 - 2.0), (std::floor((num(({ Value t37979 = add(get(b_22767, NM(101), SITE(24337)), Value(60.0)); add(t37979, Value((num(z_22754) * 0.16))); })) / dx_22755)) - i0_22756));
if ((e_22769 <= a2_22768)) {
continue;
}
Value z2_22770 = (less(Value((n3_22753 + 1.0)), lengthOf(G.Z3_2648, SITE(24338)), 0) ? element(G.Z3_2648, (n3_22753 + 1.0)) : FRONT5_22329); double dx2_22771 = ((G.STEP8_2649 * num(z2_22770)) / num(f3_22200->v)); Value R22_22772 = (less(Value((n3_22753 + 1.0)), lengthOf(G.Z3_2648, SITE(24340)), 0) ? element(get(land3_22197->v, NM(871), SITE(24339)), (n3_22753 + 1.0)) : null);
if ((equal(id_22760, TX(56)) && less(get(b_22767, NM(693), SITE(24341)), Value(18.0), 1))) {
{
Value scrub3_22775 = ({ const Value t37980[] = {f2611(z_22754, f2607(({ const Value t37981 = L5_22237->v; ({ const Value t37982[] = {listed({Value(99.0), Value(106.0), Value(62.0)})}; invoke(t37981, NM(193), SITE(24342), t37982, uint32_t(1)); }); }), Value(0.7), snowy7_22269, white2_22231), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207)}; call(G.css2_2578, undefined, t37980, uint32_t(1)); });
double from__22776 = (-1.0);
{ double i_22777 = a2_22768;
for (; (i_22777 <= (e_22769 + 1.0)); (i_22777 = (i_22777 + 1.0))) {
{
bool in__22778 = ((i_22777 <= e_22769) && less(({ const Value t37984 = land3_22197->v; ({ const Value t37985[] = {Value(((i0_22756 + i_22777) * dx_22755)), z_22754}; invoke(t37984, NM(531), SITE(24343), t37985, uint32_t(2)); }); }), Value(14.0), 1));
if ((in__22778 && (from__22776 < 0.0))) {
(void)(from__22776 = i_22777);
}
if ((!in__22778 && (from__22776 >= 0.0))) {
{
if ((({ double t37986 = i_22777; (t37986 - from__22776); }) > 1.0)) {
{
(void)({ const Value t37987 = c2_22179->v; invoke(t37987, NM(119), SITE(24344), nullptr, uint32_t(0)); });
{ double j_22779 = from__22776;
for (; ({ double t37989 = j_22779; (t37989 < i_22777); }); (j_22779 = (j_22779 + 1.0))) {
{
double X_22780 = ((i0_22756 + j_22779) * dx_22755);
(void)({ const Value t37990 = c2_22179->v; ({ const Value t37991[] = {add(x02_22758, Value(({ double t37992 = j_22779; (t37992 * num(SP_22282->v)); }))), Value(({ Value t38002 = element(Y2_22759, j_22779); (num(t38002) - (less(z_22754, Value(700.0), 0) ? ({ double t38001 = ({ double t37997 = (num(f3_22200->v) / num(add(z_22754, dz_22192->v))); (t37997 * num(({ const Value t37993[] = {Value((({ double t37996 = ({ double t37994 = j_22779; (t37994 - from__22776); }); Jmin(t37996, ({ double t37995 = (i_22777 - 1.0); (t37995 - j_22779); })); }) * dx_22755)), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t37993, uint32_t(3)); }))); }); (t38001 * Jmax(0.0, ({ double t38000 = (1.3 + (2.2 * num(({ const Value t37998[] = {get(world_22181, NM(516), SITE(24345)), Value((1754.0 + n3_22753)), Value((X_22780 / 6.5))}; call(G.noise_269, undefined, t37998, uint32_t(3)); })))); (t38000 + (1.1 * num(({ const Value t37999[] = {get(world_22181, NM(516), SITE(24346)), Value((1755.0 + n3_22753)), Value((X_22780 / 1.7))}; call(G.noise_269, undefined, t37999, uint32_t(3)); })))); }))); }) : 0.0)); }))}; invoke(t37990, NM(276), SITE(24347), t37991, uint32_t(2)); }); });
}
} }
{ double j_22781 = (i_22777 - 1.0);
for (; ({ double t38004 = j_22781; (t38004 >= from__22776); }); (j_22781 = (j_22781 - 1.0))) {
{
double X_22782 = ((i0_22756 + j_22781) * dx_22755);
(void)({ const Value t38005 = c2_22179->v; ({ const Value t38006[] = {f2590(Value(X_22782), z2_22770, carX_22210, s2_22202, f3_22200, dz_22192), Value((({ Value t38007 = element(Y2_22759, j_22781); Jmax(num(t38007), f2591(f2316(X_22782, R22_22772, land3_22197, n3_22753, f3_22200, dx2_22771, world_22181), z2_22770, yh_22212, H0_22209, f3_22200, dz_22192)); }) + 1.0))}; invoke(t38005, NM(276), SITE(24348), t38006, uint32_t(2)); }); });
}
} }
(void)({ const Value t38008 = c2_22179->v; invoke(t38008, NM(277), SITE(24349), nullptr, uint32_t(0)); });
(void)({ const Value t38009 = scrub3_22775; set(c2_22179->v, NM(27), t38009, SITE(24350)); t38009; });
(void)({ const Value t38010 = c2_22179->v; invoke(t38010, NM(204), SITE(24351), nullptr, uint32_t(0)); });
}
}
(void)(from__22776 = (-1.0));
}
}
}
} }
}
}
if (((less(z_22754, Value(300.0), 0) && (equal(id_22760, TX(56)) || equal(id_22760, TX(49)))) && less(get(b_22767, NM(693), SITE(24352)), Value(18.0), 1))) {
{
double G23_22783 = 3.2; double m3_22784 = (num(f3_22200->v) / num(add(z_22754, dz_22192->v))); Value bushes2_22785 = Value(array()); Value blocks4_22786 = Value(array());
{ Box* q2_22788 = box(Value(std::floor((((i0_22756 + a2_22768) * dx_22755) / G23_22783))));
for (bool t38011 = false;; t38011 = true) { if (t38011) { q2_22788 = box(q2_22788->v); (q2_22788->v = Value((num(q2_22788->v) + 1.0)));
 } if (!((num(q2_22788->v) * G23_22783) < ((i0_22756 + e_22769) * dx_22755))) break;
{ Box* k2_22789 = box(Value(0.0));
for (bool t38012 = false;; t38012 = true) { if (t38012) { k2_22789 = box(k2_22789->v); (k2_22789->v = Value((num(k2_22789->v) + 1.0)));
 } if (!less(k2_22789->v, Value(2.0), 0)) break;
{
Value h5_22790 = Value(function(w2317, "h5", 1, {world_22181, Value(n3_22753), Value(reinterpret_cast<uint64_t>(k2_22789), 0), Value(reinterpret_cast<uint64_t>(q2_22788), 0)}, 2)); double X_22791 = (num(({ Value t38013 = q2_22788->v; add(t38013, f2317(Value(0.0), world_22181, n3_22753, k2_22789, q2_22788)); })) * G23_22783); Value r4_22792 = f2317(Value(1.0), world_22181, n3_22753, k2_22789, q2_22788);
if ((less(r4_22792, Value(0.62), 1) || ({ Value t38016 = ({ const Value t38014 = land3_22197->v; ({ const Value t38015[] = {Value(X_22791), z_22754}; invoke(t38014, NM(531), SITE(24353), t38015, uint32_t(2)); }); }); less(t38016, Value((num(get(b_22767, NM(693), SITE(24354))) * 0.6)), 0); }))) {
continue;
}
double y12_22793 = f2591(({ Value t38019 = get(R6_22763, NM(140), SITE(24355)); element(t38019, ({ const Value t38017 = land3_22197->v; ({ const Value t38018[] = {Value(n3_22753), f3_22200->v, Value(Jround((X_22791 / dx_22755)))}; invoke(t38017, NM(1502), SITE(24356), t38018, uint32_t(3)); }); })); }), z_22754, yh_22212, H0_22209, f3_22200, dz_22192); double y2_22794 = f2591(f2316(X_22791, R22_22772, land3_22197, n3_22753, f3_22200, dx2_22771, world_22181), z2_22770, yh_22212, H0_22209, f3_22200, dz_22192); Value u_22795 = (truthy(k2_22789->v) ? f2317(Value(2.0), world_22181, n3_22753, k2_22789, q2_22788) : Value((0.1 * num(f2317(Value(2.0), world_22181, n3_22753, k2_22789, q2_22788))))); Value x_22796 = ({ const Value t38020[] = {f2590(Value(X_22791), z_22754, carX_22210, s2_22202, f3_22200, dz_22192), f2590(Value(X_22791), z2_22770, carX_22210, s2_22202, f3_22200, dz_22192), u_22795}; call(G.mix3_265, undefined, t38020, uint32_t(3)); }); Value y_22797 = ({ const Value t38021[] = {Value(y12_22793), Value(Jmax(y12_22793, y2_22794)), u_22795}; call(G.mix3_265, undefined, t38021, uint32_t(3)); }); Value M8_22798 = ({ const Value t38022[] = {Value(m3_22784), Value((num(f3_22200->v) / num(add(z2_22770, dz_22192->v)))), u_22795}; call(G.mix3_265, undefined, t38022, uint32_t(3)); });
if (((({ double t38026 = (y12_22793 - f2591(({ Value t38025 = get(R6_22763, NM(140), SITE(24357)); element(t38025, ({ const Value t38023 = land3_22197->v; ({ const Value t38024[] = {Value(n3_22753), f3_22200->v, Value(Jround(((X_22791 + 5.0) / dx_22755)))}; invoke(t38023, NM(1502), SITE(24358), t38024, uint32_t(3)); }); })); }), z_22754, yh_22212, H0_22209, f3_22200, dz_22192)); (t38026 > (6.0 * num(M8_22798))); }) || less(x_22796, Value((num(get(box11_22180, NM(7), SITE(24359))) - 20.0)), 0)) || less(x_22796, add(right3_22214->v, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t38027 = (less(r4_22792, Value(0.44), 0) ? bushes2_22785 : blocks4_22786); ({ const Value t38028[] = {listed({x_22796, y_22797, Value(((less(r4_22792, Value(0.44), 0) ? (0.7 + (1.1 * num(f2317(Value(3.0), world_22181, n3_22753, k2_22789, q2_22788)))) : (0.4 + ({ double t38029 = (0.9 * num(f2317(Value(3.0), world_22181, n3_22753, k2_22789, q2_22788))); (t38029 * num(f2317(Value(3.0), world_22181, n3_22753, k2_22789, q2_22788))); }))) * num(M8_22798))), h5_22790})}; invoke(t38027, NM(2), SITE(24360), t38028, uint32_t(1)); }); });
}
} }
} }

(void)f2318(bushes2_22785, listed({Value(74.0), Value(86.0), Value(50.0)}), 1.15, c2_22179, tone3_22280, z_22754, frost_22270, L5_22237, snowy7_22269, white2_22231, ground9_22273, airy2_22278, st6_22182, here3_22207);
(void)f2318(blocks4_22786, listed({Value(150.0), Value(147.0), Value(136.0)}), 0.8, c2_22179, tone3_22280, z_22754, frost_22270, L5_22237, snowy7_22269, white2_22231, ground9_22273, airy2_22278, st6_22182, here3_22207);
}
}
for (Walk t38030(listed({Value((-1.0)), Value(1.0)})); t38030.next();) { Value way4_22807 = t38030.now();
{
Value runs5_22808 = Value(array());
double run9_22810 = (-1.0); double last4_22811 = (-1.0);
{ double i_22830 = a2_22768;
for (; (i_22830 <= (e_22769 + 1.0)); (i_22830 = (i_22830 + 1.0))) {
{
double X_22831 = ((i0_22756 + i_22830) * dx_22755); double k2_22832 = ((i_22830 > e_22769) ? 0.0 : f2319(X_22831, Value(i_22830), way4_22807, R6_22763, land3_22197, n3_22753, f3_22200, i0_22756, dx_22755, z_22754, z2_22770, R22_22772, dx2_22771, world_22181));
if ((((i_22830 <= e_22769) && less(Value(k2_22832), add(from4_22762, Value((0.3 * num(({ const Value t38032[] = {get(world_22181, NM(516), SITE(24361)), Value((1744.0 + n3_22753)), Value((X_22831 / 9.0))}; call(G.noise_269, undefined, t38032, uint32_t(3)); }))))), 1)) && (less(({ const Value t38033 = land3_22197->v; ({ const Value t38034[] = {Value(X_22831), z_22754}; invoke(t38033, NM(531), SITE(24362), t38034, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t38035 = land3_22197->v; ({ const Value t38036[] = {Value(X_22831), z2_22770}; invoke(t38035, NM(531), SITE(24363), t38036, uint32_t(2)); }); }), Value(6.0), 1)))) {
{
if ((run9_22810 < 0.0)) {
(void)(run9_22810 = i_22830);
}
(void)(last4_22811 = i_22830);
}
} else {
if (((run9_22810 >= 0.0) && ((i_22830 > e_22769) || (({ double t38037 = i_22830; (t38037 - last4_22811); }) > gap3_22764)))) {
{
if (({ double t38039 = (({ double t38038 = last4_22811; (t38038 - run9_22810); }) * dx_22755); (t38039 > (equal(id_22760, TX(56)) ? 4.0 : 14.0)); })) {
(void)({ const Value t38040 = runs5_22808; ({ const Value t38041[] = {listed({Value(run9_22810), Value(last4_22811)})}; invoke(t38040, NM(2), SITE(24364), t38041, uint32_t(1)); }); });
}
(void)(run9_22810 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_22808, SITE(24365)))) {
continue;
}
double lit8_22812 = (0.955 - ({ double t38043 = (0.095 * num(way4_22807)); (t38043 * num(({ const Value t38042[] = {Value(std::sin(num(sunD_22220->v)))}; call(G.sunLean_1026, undefined, t38042, uint32_t(1)); }))); }));
double G23_22814 = 6.0;
double M_2_22817 = (num(f3_22200->v) / num(add(z_22754, dz_22192->v))); bool rough_22818 = (less(z_22754, Value(300.0), 0) && (equal(id_22760, TX(56)) || equal(id_22760, TX(49))));

Value thin4_22821 = Value(array());
Box* some2_22822 = box(Value(array()));
for (Walk t38044(runs5_22808); t38044.next();) { Value r4_22870 = t38044.now();
{
const Value t38045 = listOf(r4_22870); Value p_22871 = element(t38045, 0.0); Value q2_22872 = element(t38045, 1.0); Value o_22873 = Value(array());
double wide4_22874 = 0.0; double len__22875 = 0.0; Value P_4_22876 = null;
{ Value j_22878 = p_22871;
for (; less(j_22878, q2_22872, 2); (j_22878 = Value((num(j_22878) + 1.0)))) {
{
Value A4_22879 = listed({add(x02_22758, Value(({ Value t38047 = j_22878; (num(t38047) * num(SP_22282->v)); }))), element(Y2_22759, j_22878)}); Value B15_22880 = f2322(j_22878, 1.0, i0_22756, dx_22755, way4_22807, from4_22762, world_22181, n3_22753, x02_22758, SP_22282, PX_22215, z2_22770, Y2_22759, PY_22216, R6_22763, land3_22197, f3_22200, z_22754, R22_22772, dx2_22771, G23_22814, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209);
(void)({ const Value t38048 = o_22873; ({ const Value t38049[] = {Value((num(j_22878) - num(p_22871))), Value(0.0), A4_22879}; invoke(t38048, NM(540), SITE(24366), t38049, uint32_t(3)); }); });
(void)({ const Value t38050 = o_22873; ({ const Value t38051[] = {Value(({ Value t38052 = lengthOf(o_22873, SITE(24367)); (num(t38052) - (num(j_22878) - num(p_22871))); })), Value(0.0), B15_22880}; invoke(t38050, NM(540), SITE(24368), t38051, uint32_t(3)); }); });
if (truthy(P_4_22876)) {
{
const Value t38053 = listOf(P_4_22876); Value C7_22881 = element(t38053, 0.0); Value D11_22882 = element(t38053, 1.0);
(void)(wide4_22874 = ({ double t38061 = wide4_22874; (t38061 + std::fabs(({ double t38060 = ({ double t38056 = ({ Value t38054 = element(B15_22880, 0.0); (num(t38054) - num(element(C7_22881, 0.0))); }); (t38056 * ({ Value t38055 = element(A4_22879, 1.0); (num(t38055) - num(element(D11_22882, 1.0))); })); }); (t38060 - ({ double t38059 = ({ Value t38057 = element(A4_22879, 0.0); (num(t38057) - num(element(D11_22882, 0.0))); }); (t38059 * ({ Value t38058 = element(B15_22880, 1.0); (num(t38058) - num(element(C7_22881, 1.0))); })); })); }))); }));
(void)(len__22875 = ({ double t38069 = len__22875; (t38069 + ({ double t38068 = ({ double t38064 = ({ Value t38062 = element(A4_22879, 0.0); (num(t38062) - num(element(C7_22881, 0.0))); }); Jhypot(t38064, ({ Value t38063 = element(A4_22879, 1.0); (num(t38063) - num(element(C7_22881, 1.0))); })); }); (t38068 + ({ double t38067 = ({ Value t38065 = element(B15_22880, 0.0); (num(t38065) - num(element(D11_22882, 0.0))); }); Jhypot(t38067, ({ Value t38066 = element(B15_22880, 1.0); (num(t38066) - num(element(D11_22882, 1.0))); })); })); })); }));
}
} else {
(void)(len__22875 = ({ double t38073 = len__22875; (t38073 + ({ double t38072 = ({ Value t38070 = element(A4_22879, 0.0); (num(t38070) - num(element(B15_22880, 0.0))); }); Jhypot(t38072, ({ Value t38071 = element(A4_22879, 1.0); (num(t38071) - num(element(B15_22880, 1.0))); })); })); }));
}
if (equal(j_22878, q2_22872)) {
(void)(len__22875 = ({ double t38077 = len__22875; (t38077 + ({ double t38076 = ({ Value t38074 = element(A4_22879, 0.0); (num(t38074) - num(element(B15_22880, 0.0))); }); Jhypot(t38076, ({ Value t38075 = element(A4_22879, 1.0); (num(t38075) - num(element(B15_22880, 1.0))); })); })); }));
}
(void)(P_4_22876 = listed({A4_22879, B15_22880}));
}
} }
Value al_22877 = ({ const Value t38078[] = {Value(((({ double t38080 = wide4_22874; (t38080 / ({ const double t38079 = len__22875; truthy(t38079) ? t38079 : 1.0; })); }) - 3.0) / 3.0))}; call(G.clamp4_264, undefined, t38078, uint32_t(1)); });
if (less(al_22877, Value(0.0), 2)) {
continue;
}
(void)({ const Value t38081 = get(G.ROCK_2650, NM(117), SITE(24369)); ({ const Value t38082[] = {o_22873}; invoke(t38081, NM(2), SITE(24370), t38082, uint32_t(1)); }); });
if (less(al_22877, Value(1.0), 0)) {
(void)({ const Value t38083 = thin4_22821; ({ const Value t38084[] = {listed({r4_22870, al_22877})}; invoke(t38083, NM(2), SITE(24371), t38084, uint32_t(1)); }); });
} else {
(void)({ const Value t38085 = some2_22822->v; ({ const Value t38086[] = {r4_22870}; invoke(t38085, NM(2), SITE(24372), t38086, uint32_t(1)); }); });
}
}
}
Value solid3_22823 = some2_22822->v; Value al0_22824 = get(c2_22179->v, NM(30), SITE(24373));
{ double t__22883 = (-1.0);
for (; ({ double t38088 = t__22883; less(Value(t38088), lengthOf(thin4_22821, SITE(24374)), 0); }); (t__22883 = (t__22883 + 1.0))) {
{
(void)(some2_22822->v = ((t__22883 < 0.0) ? solid3_22823 : listed({element(element(thin4_22821, t__22883), 0.0)})));
if (!truthy(lengthOf(some2_22822->v, SITE(24375)))) {
continue;
}
(void)({ Value t38090 = c2_22179->v; ({ const double t38089 = (num(al0_22824) * num(((t__22883 < 0.0) ? Value(1.0) : element(element(thin4_22821, t__22883), 1.0)))); set(t38090, NM(30), Value(t38089), SITE(24376)); t38089; }); });
double lip_22884 = ((n3_22753 == (num(lengthOf(G.Z3_2648, SITE(24377))) - 1.0)) ? 0.05 : 0.0);
if (rough_22818) {
{
(void)f2324(lip_22884, 1.03, 2.2, c2_22179, some2_22822, x02_22758, SP_22282, Y2_22759, land3_22197, i0_22756, dx_22755, z_22754, M_2_22817, world_22181, n3_22753, way4_22807, from4_22762, PX_22215, z2_22770, PY_22216, R6_22763, f3_22200, R22_22772, dx2_22771, G23_22814, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209, bot_22213);
(void)({ Value t38097 = c2_22179->v; ({ const Value t38096 = ({ const Value t38091[] = {f2611(z_22754, ({ const Value t38094 = ({ const Value t38092[] = {({ const Value t38093[] = {warm__22766, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc3_2579, undefined, t38093, uint32_t(3)); }), ground9_22273->v, Value(0.25)}; call(G.mixc3_2579, undefined, t38092, uint32_t(3)); }); ({ const Value t38095[] = {Value(function(w2326, "", 1, {Value(lit8_22812)}, 2))}; invoke(t38094, NM(16), SITE(24378), t38095, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207)}; call(G.css2_2578, undefined, t38091, uint32_t(1)); }); set(t38097, NM(27), t38096, SITE(24379)); t38096; }); });
(void)({ const Value t38098 = c2_22179->v; invoke(t38098, NM(204), SITE(24380), nullptr, uint32_t(0)); });
}
}
(void)f2324(lip_22884, 1.0, (rough_22818 ? 0.8 : 0.0), c2_22179, some2_22822, x02_22758, SP_22282, Y2_22759, land3_22197, i0_22756, dx_22755, z_22754, M_2_22817, world_22181, n3_22753, way4_22807, from4_22762, PX_22215, z2_22770, PY_22216, R6_22763, f3_22200, R22_22772, dx2_22771, G23_22814, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209, bot_22213);
(void)({ Value t38103 = c2_22179->v; ({ const Value t38102 = ({ const Value t38099[] = {f2611(z_22754, ({ const Value t38100 = warm__22766; ({ const Value t38101[] = {Value(function(w2327, "", 1, {Value(lit8_22812)}, 2))}; invoke(t38100, NM(16), SITE(24381), t38101, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207)}; call(G.css2_2578, undefined, t38099, uint32_t(1)); }); set(t38103, NM(27), t38102, SITE(24382)); t38102; }); });
(void)({ const Value t38104 = c2_22179->v; invoke(t38104, NM(204), SITE(24383), nullptr, uint32_t(0)); });
(void)f2324(0.74, 1.12, MISSING, c2_22179, some2_22822, x02_22758, SP_22282, Y2_22759, land3_22197, i0_22756, dx_22755, z_22754, M_2_22817, world_22181, n3_22753, way4_22807, from4_22762, PX_22215, z2_22770, PY_22216, R6_22763, f3_22200, R22_22772, dx2_22771, G23_22814, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209, bot_22213);
(void)({ Value t38110 = c2_22179->v; ({ const Value t38109 = ({ const Value t38105[] = {f2611(z_22754, ({ const Value t38107 = ({ const Value t38106[] = {warm__22766, (wet__22765 ? listed({Value(96.0), Value(84.0), Value(58.0)}) : ground9_22273->v), Value((wet__22765 ? 0.5 : 0.3))}; call(G.mixc3_2579, undefined, t38106, uint32_t(3)); }); ({ const Value t38108[] = {Value(function(w2328, "", 2, {Value(lit8_22812), Value(wet__22765)}, 2))}; invoke(t38107, NM(16), SITE(24384), t38108, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), Value(0.7)}; call(G.css2_2578, undefined, t38105, uint32_t(2)); }); set(t38110, NM(27), t38109, SITE(24385)); t38109; }); });
if (!rough_22818) {
(void)({ const Value t38111 = c2_22179->v; invoke(t38111, NM(204), SITE(24386), nullptr, uint32_t(0)); });
}
if (less(z_22754, Value(600.0), 0)) {
{
(void)({ const Value t38112 = c2_22179->v; invoke(t38112, NM(119), SITE(24387), nullptr, uint32_t(0)); });
for (Walk t38113(some2_22822->v); t38113.next();) { const Value t38114 = listOf(t38113.now()); Value p_22889 = element(t38114, 0.0); Value q2_22890 = element(t38114, 1.0);
{ Value j_22891 = p_22889;
for (; less(j_22891, q2_22890, 2); (j_22891 = Value((num(j_22891) + 1.0)))) {
{
Value h5_22892 = ({ const Value t38116[] = {get(world_22181, NM(516), SITE(24388)), Value((1746.0 + n3_22753)), add(Value(i0_22756), j_22891)}; call(G.hash_268, undefined, t38116, uint32_t(3)); });
if (less(h5_22892, Value(0.16), 1)) {
continue;
}
Value x_22893 = add(x02_22758, Value(({ Value t38117 = j_22891; (num(t38117) * num(SP_22282->v)); }))); Value y_22894 = ({ Value t38118 = element(Y2_22759, j_22891); add(t38118, Value((60.0 * num(h5_22892)))); }); Value foot_2_22895 = f2322(j_22891, 0.9, i0_22756, dx_22755, way4_22807, from4_22762, world_22181, n3_22753, x02_22758, SP_22282, PX_22215, z2_22770, Y2_22759, PY_22216, R6_22763, land3_22197, f3_22200, z_22754, R22_22772, dx2_22771, G23_22814, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209); double t_22896 = ({ double t38119 = (14.0 + (260.0 * num(h5_22892))); Jmin(t38119, (num(element(foot_2_22895, 1.0)) - num(y_22894))); });
if (((t_22896 < 12.0) || (((num(way4_22807) * (num(element(foot_2_22895, 0.0)) - num(x_22893))) < 0.0) && (std::fabs((num(element(foot_2_22895, 0.0)) - num(x_22893))) > t_22896)))) {
continue;
}
(void)({ const Value t38120 = c2_22179->v; ({ const Value t38121[] = {x_22893, y_22894}; invoke(t38120, NM(326), SITE(24389), t38121, uint32_t(2)); }); });
(void)({ const Value t38122 = c2_22179->v; ({ const Value t38123[] = {({ Value t38124 = add(x_22893, Value(((num(way4_22807) * t_22896) * 0.1))); add(t38124, Value(f2320(j_22891, world_22181, n3_22753))); }), add(y_22894, Value((t_22896 * 0.55)))}; invoke(t38122, NM(276), SITE(24390), t38123, uint32_t(2)); }); });
(void)({ const Value t38125 = c2_22179->v; ({ const Value t38126[] = {add(x_22893, Value(((num(way4_22807) * t_22896) * 0.16))), add(y_22894, Value(t_22896))}; invoke(t38125, NM(276), SITE(24391), t38126, uint32_t(2)); }); });
}
} }
}
(void)({ Value t38131 = c2_22179->v; ({ const Value t38130 = ({ const Value t38127[] = {f2611(z_22754, ({ const Value t38128 = warm__22766; ({ const Value t38129[] = {Value(function(w2329, "", 1, {Value(lit8_22812)}, 2))}; invoke(t38128, NM(16), SITE(24392), t38129, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), Value(0.7)}; call(G.css2_2578, undefined, t38127, uint32_t(2)); }); set(t38131, NM(289), t38130, SITE(24393)); t38130; }); });
(void)({ const double t38132 = 1.0; set(c2_22179->v, NM(290), Value(t38132), SITE(24394)); t38132; });
(void)({ const Value t38133 = c2_22179->v; invoke(t38133, NM(291), SITE(24395), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t38134 = al0_22824; set(c2_22179->v, NM(30), t38134, SITE(24396)); t38134; });
}
}
}
}
return undefined;
}
// function 84180
Value w2397(const Call& c) { (void)c;   const Value u_23397 = c.fn->held_()[0];  Value e_23400 = c[0]; 
return Value(less(u_23397, element(e_23400, 1.0), 0));
}
// sign4 86115
Value f2532(Value i_24372, Value hot4_24373, Value world_22181, Box* f3_22200, Box* dz_22192, Box* PX_22215, Value box11_22180, Box* right3_22214, Box* L5_22237, Box* c2_22179, Box* near14_22331, Box* board10_22437, Value st6_22182, Box* PY_22216, Box* line10_22276, Box* pale2_22275, Box* smear_22281, Box* RG_22193, Box* land3_22197, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* v_22189, Box* vel_22188, Box* k_22199, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* white2_22231, Box* here3_22207, Box* here__22235, Box* time_22194, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* tone3_22280, Box* across4_22363, Box* airy2_22278, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* clearOf_22338, Box* kit__22287) { Globals& G = *now_; 
bool US3_24374 = equal(get(get(world_22181, NM(104), SITE(26626)), NM(1435), SITE(26627)), TX(623));
Value z_24375 = f2636(get(i_24372, NM(103), SITE(26628)), world_22181, land3_22197); double K2_24376 = (num(f3_22200->v) / num(add(z_24375, dz_22192->v))); Value txt_24379 = Value(function(w2535, "txt", 4, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2));
if (equal(get(i_24372, NM(83), SITE(26629)), TX(54))) {
for (Walk t42119(({ const Value t42120[] = {get(world_22181, NM(104), SITE(26630))}; call(G.boardsOf_1427, undefined, t42120, uint32_t(1)); })); t42119.next();) { Value d_24391 = t42119.now();
{
Box* X_24392 = box(Value((({ Value t42121 = get(i_24372, NM(103), SITE(26631)); (num(t42121) - num(get(G.STOP_1423, NM(123), SITE(26632)))); }) - num(d_24391))));
if (truthy(({ const Value t42122 = near14_22331->v; ({ const Value t42123[] = {Value(function(w2536, "", 1, {Value(reinterpret_cast<uint64_t>(X_24392), 0)}, 2))}; invoke(t42122, NM(73), SITE(26633), t42123, uint32_t(1)); }); }))) {
(void)(X_24392->v = Value((num(X_24392->v) - 26.0)));
}
if (!f2533(X_24392->v, MISSING, PX_22215, z_24375, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192)) {
continue;
}
Value a2_24393 = f2534(X_24392->v, L5_22237, hot4_24373); bool last4_24394 = (equal(d_24391, Value(300.0)) && !truthy(({ const Value t42124[] = {get(world_22181, NM(104), SITE(26634))}; call(G.countsDown_1426, undefined, t42124, uint32_t(1)); }))); double W9_24395 = (less(d_24391, Value(300.0), 1) ? 44.0 : (last4_24394 ? (US3_24374 ? 58.0 : 34.0) : 13.0)); const Value t42130 = listOf(({ Value t42128 = X_24392->v; Value t42129 = ({ const Value t42125[] = {({ const Value t42126[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_24393}; call(G.mixc3_2579, undefined, t42126, uint32_t(3)); })}; call(G.css2_2578, undefined, t42125, uint32_t(1)); }); f2530(t42128, z_24375, Value(1.5), Value(W9_24395), Value(((last4_24394 && US3_24374) ? 26.0 : 17.0)), t42129, ({ const Value t42127[] = {G.WHITE10_2655, Value((0.8 * num(a2_24393)))}; call(G.css2_2578, undefined, t42127, uint32_t(2)); }), undefined, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, smear_22281, line10_22276, c2_22179, carX_22210, s2_22202, yh_22212, H0_22209); })); Value x_24396 = element(t42130, 0.0); Value y_24397 = element(t42130, 1.0);
if (less(d_24391, Value(300.0), 1)) {
{
(void)f2539((num(x_24396) - 15.0), y_24397, a2_24393, c2_22179);
(void)({ Value t42132 = (equal(get(st6_22182, NM(1087), SITE(26635)), TX(1110)) ? add((equal(d_24391, Value(2000.0)) ? TX(2036) : TX(2037)), TX(2038)) : add(Value((num(d_24391) / 1000.0)), TX(2039))); Value t42133 = add(x_24396, Value(7.0)); Value t42134 = add(y_24397, Value(4.0)); f2535(t42132, t42133, t42134, ({ const Value t42131[] = {G.WHITE10_2655, a2_24393}; call(G.css2_2578, undefined, t42131, uint32_t(2)); }), Value(10.5), undefined, c2_22179); });
}
} else {
if (last4_24394) {
{
double h5_24399 = (US3_24374 ? (-5.0) : 0.0); Value q2_24400 = add(x_24396, Value((US3_24374 ? 10.0 : 7.0)));
(void)({ double t42135 = (US3_24374 ? (num(x_24396) - 9.0) : (num(x_24396) - 8.0)); f2539(t42135, add(y_24397, Value(h5_24399)), a2_24393, c2_22179); });
(void)({ Value t42138 = c2_22179->v; ({ const Value t42137 = ({ const Value t42136[] = {G.WHITE10_2655, a2_24393}; call(G.css2_2578, undefined, t42136, uint32_t(2)); }); set(t42138, NM(289), t42137, SITE(26636)); t42137; }); });
(void)({ const double t42139 = 1.8; set(c2_22179->v, NM(290), Value(t42139), SITE(26637)); t42139; });
(void)({ const Value t42140 = c2_22179->v; invoke(t42140, NM(119), SITE(26638), nullptr, uint32_t(0)); });
(void)({ const Value t42141 = c2_22179->v; ({ const Value t42142[] = {Value((num(q2_24400) - 4.0)), add(add(y_24397, Value(h5_24399)), Value(4.0))}; invoke(t42141, NM(326), SITE(26639), t42142, uint32_t(2)); }); });
(void)({ const Value t42143 = c2_22179->v; ({ const Value t42144[] = {add(q2_24400, Value(4.0)), Value((num(add(y_24397, Value(h5_24399))) - 4.0))}; invoke(t42143, NM(276), SITE(26640), t42144, uint32_t(2)); }); });
(void)({ const Value t42145 = c2_22179->v; ({ const Value t42146[] = {Value((num(q2_24400) - 1.5)), Value((num(add(y_24397, Value(h5_24399))) - 4.0))}; invoke(t42145, NM(326), SITE(26641), t42146, uint32_t(2)); }); });
(void)({ const Value t42147 = c2_22179->v; ({ const Value t42148[] = {add(q2_24400, Value(4.0)), Value((num(add(y_24397, Value(h5_24399))) - 4.0))}; invoke(t42147, NM(276), SITE(26642), t42148, uint32_t(2)); }); });
(void)({ const Value t42149 = c2_22179->v; ({ const Value t42150[] = {add(q2_24400, Value(4.0)), add(add(y_24397, Value(h5_24399)), Value(1.5))}; invoke(t42149, NM(276), SITE(26643), t42150, uint32_t(2)); }); });
(void)({ const Value t42151 = c2_22179->v; invoke(t42151, NM(291), SITE(26644), nullptr, uint32_t(0)); });
if (US3_24374) {
(void)({ Value t42153 = add(y_24397, Value(9.5)); f2535(TX(2040), x_24396, t42153, ({ const Value t42152[] = {G.WHITE10_2655, a2_24393}; call(G.css2_2578, undefined, t42152, uint32_t(2)); }), Value(9.5), undefined, c2_22179); });
}
}
} else {
{
(void)({ Value t42156 = c2_22179->v; ({ const Value t42155 = ({ const Value t42154[] = {G.WHITE10_2655, a2_24393}; call(G.css2_2578, undefined, t42154, uint32_t(2)); }); set(t42156, NM(289), t42155, SITE(26645)); t42155; }); });
(void)({ const double t42157 = 1.5; set(c2_22179->v, NM(290), Value(t42157), SITE(26646)); t42157; });
(void)({ const Value t42158 = c2_22179->v; invoke(t42158, NM(119), SITE(26647), nullptr, uint32_t(0)); });
{ double e_24401 = 0.0;
for (; ({ double t42160 = e_24401; (t42160 < (num(d_24391) / 100.0)); }); (e_24401 = (e_24401 + 1.0))) {
{
(void)({ const Value t42161 = c2_22179->v; ({ const Value t42162[] = {Value((num(x_24396) - 3.5)), Value(({ Value t42163 = add(y_24397, Value(5.0)); (num(t42163) - (e_24401 * 4.4)); }))}; invoke(t42161, NM(326), SITE(26648), t42162, uint32_t(2)); }); });
(void)({ const Value t42164 = c2_22179->v; ({ const Value t42165[] = {add(x_24396, Value(3.5)), Value(({ Value t42166 = add(y_24397, Value(2.0)); (num(t42166) - (e_24401 * 4.4)); }))}; invoke(t42164, NM(276), SITE(26649), t42165, uint32_t(2)); }); });
}
} }
(void)({ const Value t42167 = c2_22179->v; invoke(t42167, NM(291), SITE(26650), nullptr, uint32_t(0)); });
}
}
}
(void)({ const double t42168 = 1.0; set(c2_22179->v, NM(30), Value(t42168), SITE(26651)); t42168; });
}
}
}
if ((equal(get(i_24372, NM(83), SITE(26652)), TX(614)) && US3_24374)) {
{
if (!f2533(get(i_24372, NM(103), SITE(26653)), MISSING, PX_22215, z_24375, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192)) {
return undefined;
}
Value a2_24402 = f2534(get(i_24372, NM(103), SITE(26654)), L5_22237, hot4_24373); Value n3_24403 = (equal(get(st6_22182, NM(1087), SITE(26657)), TX(1110)) ? Value((Jround(((num(get(i_24372, NM(296), SITE(26655))) / 1.609) / 5.0)) * 5.0)) : get(i_24372, NM(296), SITE(26656))); const Value t42172 = listOf(({ Value t42171 = get(i_24372, NM(103), SITE(26658)); f2530(t42171, z_24375, Value(1.9), Value(19.0), Value(24.0), ({ const Value t42169[] = {({ const Value t42170[] = {get(L5_22237->v, NM(104), SITE(26659)), G.WHITE10_2655, Value((0.82 * num(a2_24402)))}; call(G.mixc3_2579, undefined, t42170, uint32_t(3)); })}; call(G.css2_2578, undefined, t42169, uint32_t(1)); }), TX(2041), undefined, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, smear_22281, line10_22276, c2_22179, carX_22210, s2_22202, yh_22212, H0_22209); })); Value x_24404 = element(t42172, 0.0); Value y_24405 = element(t42172, 1.0);
(void)f2535(TX(2042), x_24404, Value((num(y_24405) - 5.4)), TX(2041), Value(5.0), Value(700.0), c2_22179);
(void)f2535(TX(2043), x_24404, Value((num(y_24405) - 0.6)), TX(2041), Value(5.0), Value(700.0), c2_22179);
(void)({ Value t42173 = add(y_24405, Value(9.4)); f2535(n3_24403, x_24404, t42173, TX(2041), Value((less(n3_24403, Value(99.0), 1) ? 9.6 : 11.5)), Value(700.0), c2_22179); });
(void)({ const double t42174 = 1.0; set(c2_22179->v, NM(30), Value(t42174), SITE(26660)); t42174; });
return undefined;
}
}
if ((equal(get(i_24372, NM(83), SITE(26661)), TX(614)) && f2533(get(i_24372, NM(103), SITE(26662)), MISSING, PX_22215, z_24375, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192))) {
{
Value a2_24406 = f2534(get(i_24372, NM(103), SITE(26663)), L5_22237, hot4_24373); Value x_24407 = f2590(get(i_24372, NM(103), SITE(26664)), z_24375, carX_22210, s2_22202, f3_22200, dz_22192); double y_24408 = f2591(({ const Value t42175 = world_22181; ({ const Value t42176[] = {get(i_24372, NM(103), SITE(26665))}; invoke(t42175, NM(42), SITE(26666), t42176, uint32_t(1)); }); }), z_24375, yh_22212, H0_22209, f3_22200, dz_22192); double yy_24409 = (y_24408 - (2.5 * K2_24376)); double R6_24410 = 8.6;
(void)({ Value t42180 = c2_22179->v; ({ const Value t42179 = ({ const Value t42177[] = {({ const Value t42178[] = {line10_22276->v, pale2_22275->v, Value(0.45)}; call(G.mixc3_2579, undefined, t42178, uint32_t(3)); }), Value(0.9)}; call(G.css2_2578, undefined, t42177, uint32_t(2)); }); set(t42180, NM(289), t42179, SITE(26667)); t42179; }); });
(void)({ const double t42181 = Jmax(1.4, (0.07 * K2_24376)); set(c2_22179->v, NM(290), Value(t42181), SITE(26668)); t42181; });
(void)({ const Value t42182 = c2_22179->v; invoke(t42182, NM(119), SITE(26669), nullptr, uint32_t(0)); });
(void)({ const Value t42183 = c2_22179->v; ({ const Value t42184[] = {x_24407, Value(y_24408)}; invoke(t42183, NM(326), SITE(26670), t42184, uint32_t(2)); }); });
(void)({ const Value t42185 = c2_22179->v; ({ const Value t42186[] = {x_24407, Value((yy_24409 + R6_24410))}; invoke(t42185, NM(276), SITE(26671), t42186, uint32_t(2)); }); });
(void)({ const Value t42187 = c2_22179->v; invoke(t42187, NM(291), SITE(26672), nullptr, uint32_t(0)); });
(void)({ Value t42190 = c2_22179->v; ({ const double t42189 = (1.0 - (0.5 * num(({ const Value t42188[] = {Value(((num(smear_22281->v) * K2_24376) / 30.0))}; call(G.clamp4_264, undefined, t42188, uint32_t(1)); })))); set(t42190, NM(30), Value(t42189), SITE(26673)); t42189; }); });
(void)({ const Value t42191 = c2_22179->v; invoke(t42191, NM(119), SITE(26674), nullptr, uint32_t(0)); });
(void)({ const Value t42192 = c2_22179->v; ({ const Value t42193[] = {x_24407, Value(yy_24409), Value(R6_24410), Value(0.0), Value(G.TAU35_2641)}; invoke(t42192, NM(275), SITE(26675), t42193, uint32_t(5)); }); });
(void)({ Value t42197 = c2_22179->v; ({ const Value t42196 = ({ const Value t42194[] = {({ const Value t42195[] = {get(L5_22237->v, NM(104), SITE(26676)), G.WHITE10_2655, Value((0.82 * num(a2_24406)))}; call(G.mixc3_2579, undefined, t42195, uint32_t(3)); })}; call(G.css2_2578, undefined, t42194, uint32_t(1)); }); set(t42197, NM(27), t42196, SITE(26677)); t42196; }); });
(void)({ const Value t42198 = c2_22179->v; invoke(t42198, NM(204), SITE(26678), nullptr, uint32_t(0)); });
if (truthy(get(i_24372, NM(296), SITE(26679)))) {
{
(void)({ Value t42202 = c2_22179->v; ({ const Value t42201 = ({ const Value t42199[] = {({ const Value t42200[] = {get(L5_22237->v, NM(104), SITE(26680)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_24406}; call(G.mixc3_2579, undefined, t42200, uint32_t(3)); })}; call(G.css2_2578, undefined, t42199, uint32_t(1)); }); set(t42202, NM(289), t42201, SITE(26681)); t42201; }); });
(void)({ const double t42203 = 2.2; set(c2_22179->v, NM(290), Value(t42203), SITE(26682)); t42203; });
(void)({ const Value t42204 = c2_22179->v; invoke(t42204, NM(119), SITE(26683), nullptr, uint32_t(0)); });
(void)({ const Value t42205 = c2_22179->v; ({ const Value t42206[] = {x_24407, Value(yy_24409), Value((R6_24410 - 1.2)), Value(0.0), Value(G.TAU35_2641)}; invoke(t42205, NM(275), SITE(26684), t42206, uint32_t(5)); }); });
(void)({ const Value t42207 = c2_22179->v; invoke(t42207, NM(291), SITE(26685), nullptr, uint32_t(0)); });
(void)({ Value t42210 = (equal(get(st6_22182, NM(1087), SITE(26688)), TX(1110)) ? Value((Jround(((num(get(i_24372, NM(296), SITE(26686))) / 1.609) / 5.0)) * 5.0)) : get(i_24372, NM(296), SITE(26687))); Value t42211 = ({ const Value t42208[] = {({ const Value t42209[] = {world_22181, get(i_24372, NM(103), SITE(26689))}; call(G.figureAt_1461, undefined, t42209, uint32_t(2)); })}; call(G.css2_2578, undefined, t42208, uint32_t(1)); }); f2535(t42210, x_24407, Value((yy_24409 + 3.8)), t42211, Value((less(get(i_24372, NM(296), SITE(26690)), Value(99.0), 1) ? 10.0 : 11.5)), Value(700.0), c2_22179); });
}
} else {
{
(void)({ const Value t42212 = TX(796); set(c2_22179->v, NM(289), t42212, SITE(26691)); t42212; });
(void)({ const double t42213 = 1.0; set(c2_22179->v, NM(290), Value(t42213), SITE(26692)); t42213; });
(void)({ const Value t42214 = c2_22179->v; invoke(t42214, NM(119), SITE(26693), nullptr, uint32_t(0)); });
for (Walk t42215(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t42215.next();) { Value q2_24411 = t42215.now();
{
(void)({ const Value t42216 = c2_22179->v; ({ const Value t42217[] = {add(Value((num(x_24407) - 5.0)), q2_24411), Value(((yy_24409 + 5.0) + (num(q2_24411) * 0.5)))}; invoke(t42216, NM(326), SITE(26694), t42217, uint32_t(2)); }); });
(void)({ const Value t42218 = c2_22179->v; ({ const Value t42219[] = {add(add(x_24407, Value(5.0)), q2_24411), Value(((yy_24409 - 5.0) + (num(q2_24411) * 0.5)))}; invoke(t42218, NM(276), SITE(26695), t42219, uint32_t(2)); }); });
}
}
(void)({ const Value t42220 = c2_22179->v; invoke(t42220, NM(291), SITE(26696), nullptr, uint32_t(0)); });
}
}
(void)({ const double t42221 = 1.0; set(c2_22179->v, NM(30), Value(t42221), SITE(26697)); t42221; });
}
}
if (equal(get(i_24372, NM(83), SITE(26698)), TX(627))) {
{
if (f2533(get(i_24372, NM(103), SITE(26699)), MISSING, PX_22215, z_24375, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192)) {
(void)({ Value t42224 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); Value t42225 = f2590(get(i_24372, NM(103), SITE(26700)), z_24375, carX_22210, s2_22202, f3_22200, dz_22192); double t42226 = f2591(({ const Value t42222 = world_22181; ({ const Value t42223[] = {get(i_24372, NM(103), SITE(26701))}; invoke(t42222, NM(42), SITE(26702), t42223, uint32_t(1)); }); }), z_24375, yh_22212, H0_22209, f3_22200, dz_22192); Value t42227 = get(i_24372, NM(126), SITE(26703)); f1972(t42224, t42225, t42226, K2_24376, t42227, f2534(get(i_24372, NM(103), SITE(26704)), L5_22237, hot4_24373), txt_24379); });
}
return undefined;
}
}

if (equal(get(i_24372, NM(83), SITE(26705)), TX(594))) {
(void)({ Value t42232 = get(i_24372, NM(103), SITE(26706)); Value t42233 = get(i_24372, NM(91), SITE(26707)); f2537(t42232, t42233, (equal(get(st6_22182, NM(1087), SITE(26712)), TX(1110)) ? add(({ const Value t42228 = Value(Jround((num(get(i_24372, NM(42), SITE(26708))) * 3.281))); ({ const Value t42229[] = {TX(2044)}; invoke(t42228, NM(1585), SITE(26709), t42229, uint32_t(1)); }); }), TX(2045)) : add(({ const Value t42230 = get(i_24372, NM(42), SITE(26710)); ({ const Value t42231[] = {TX(2044)}; invoke(t42230, NM(1585), SITE(26711), t42231, uint32_t(1)); }); }), TX(1967))), undefined, undefined, US3_24374, world_22181, c2_22179, board10_22437, z_24375, L5_22237, txt_24379, PX_22215, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192, hot4_24373, PY_22216, smear_22281, line10_22276, yh_22212, H0_22209); });
}
if (equal(get(i_24372, NM(83), SITE(26713)), TX(486))) {
(void)({ Value t42234 = get(i_24372, NM(103), SITE(26714)); f2537(t42234, get(i_24372, NM(91), SITE(26715)), null, Value(true), undefined, US3_24374, world_22181, c2_22179, board10_22437, z_24375, L5_22237, txt_24379, PX_22215, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192, hot4_24373, PY_22216, smear_22281, line10_22276, yh_22212, H0_22209); });
}
if (equal(get(i_24372, NM(83), SITE(26716)), TX(369))) {
(void)({ Value t42239 = get(i_24372, NM(103), SITE(26717)); Value t42240 = Value(toStr(get(i_24372, NM(126), SITE(26718)))); f2537(t42239, t42240, (equal(get(st6_22182, NM(1087), SITE(26723)), TX(1110)) ? add(({ const Value t42235 = Value(Jround((num(get(i_24372, NM(42), SITE(26719))) * 3.281))); ({ const Value t42236[] = {TX(2044)}; invoke(t42235, NM(1585), SITE(26720), t42236, uint32_t(1)); }); }), TX(2045)) : add(({ const Value t42237 = get(i_24372, NM(42), SITE(26721)); ({ const Value t42238[] = {TX(2044)}; invoke(t42237, NM(1585), SITE(26722), t42238, uint32_t(1)); }); }), TX(1967))), Value(false), Value(true), US3_24374, world_22181, c2_22179, board10_22437, z_24375, L5_22237, txt_24379, PX_22215, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192, hot4_24373, PY_22216, smear_22281, line10_22276, yh_22212, H0_22209); });
}
if (equal(get(i_24372, NM(83), SITE(26724)), TX(592))) {
(void)({ double t42241 = (num(get(i_24372, NM(103), SITE(26725))) - 45.0); f2537(Value(t42241), get(i_24372, NM(91), SITE(26726)), undefined, undefined, undefined, US3_24374, world_22181, c2_22179, board10_22437, z_24375, L5_22237, txt_24379, PX_22215, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192, hot4_24373, PY_22216, smear_22281, line10_22276, yh_22212, H0_22209); });
}
if (equal(get(i_24372, NM(83), SITE(26727)), TX(61))) {
(void)({ double t42246 = (num(get(i_24372, NM(103), SITE(26728))) - 130.0); Value t42247 = get(i_24372, NM(91), SITE(26729)); f2537(Value(t42246), t42247, (equal(get(st6_22182, NM(1087), SITE(26736)), TX(1110)) ? add(({ const Value t42242 = Value((num(get(i_24372, NM(85), SITE(26730))) / 1609.0)); ({ const Value t42243[] = {Value(1.0)}; invoke(t42242, NM(437), SITE(26731), t42243, uint32_t(1)); }); }), TX(2038)) : (less(get(i_24372, NM(85), SITE(26735)), Value(950.0), 1) ? add(({ const Value t42244 = Value((num(get(i_24372, NM(85), SITE(26732))) / 1000.0)); ({ const Value t42245[] = {Value(1.0)}; invoke(t42244, NM(437), SITE(26733), t42245, uint32_t(1)); }); }), TX(2039)) : add(Value((Jround((num(get(i_24372, NM(85), SITE(26734))) / 10.0)) * 10.0)), TX(1967)))), undefined, undefined, US3_24374, world_22181, c2_22179, board10_22437, z_24375, L5_22237, txt_24379, PX_22215, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192, hot4_24373, PY_22216, smear_22281, line10_22276, yh_22212, H0_22209); });
}
if (equal(get(i_24372, NM(83), SITE(26737)), TX(55))) {
for (Walk t42248(listed({Value(1000.0), Value(300.0)})); t42248.next();) { Value e_24426 = t42248.now();
{
double X_24427 = (({ Value t42249 = get(i_24372, NM(103), SITE(26738)); (num(t42249) - num(get(G.STOP_1423, NM(123), SITE(26739)))); }) - num(e_24426));
if (!f2533(Value(X_24427), 90.0, PX_22215, z_24375, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192)) {
continue;
}
Value q2_24428 = f2534(Value(X_24427), L5_22237, hot4_24373); Value t_24429 = (equal(e_24426, Value(1000.0)) ? (equal(get(st6_22182, NM(1087), SITE(26740)), TX(1110)) ? TX(2046) : TX(2047)) : (equal(get(st6_22182, NM(1087), SITE(26741)), TX(1110)) ? TX(2048) : TX(2049))); const Value t42254 = listOf(({ Value t42253 = ({ const Value t42250[] = {({ const Value t42251[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_24428}; call(G.mixc3_2579, undefined, t42251, uint32_t(3)); })}; call(G.css2_2578, undefined, t42250, uint32_t(1)); }); f2530(Value(X_24427), z_24375, Value(1.6), Value((US3_24374 ? 66.0 : 56.0)), Value((US3_24374 ? 26.0 : 17.0)), t42253, ({ const Value t42252[] = {G.WHITE10_2655, Value((0.7 * num(q2_24428)))}; call(G.css2_2578, undefined, t42252, uint32_t(2)); }), undefined, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, smear_22281, line10_22276, c2_22179, carX_22210, s2_22202, yh_22212, H0_22209); })); Value x_24430 = element(t42254, 0.0); Value y_24431 = element(t42254, 1.0);
if (US3_24374) {
{
(void)({ double t42256 = (num(y_24431) - 1.0); f2535(TX(2050), x_24430, Value(t42256), ({ const Value t42255[] = {G.WHITE10_2655, q2_24428}; call(G.css2_2578, undefined, t42255, uint32_t(2)); }), Value(10.5), undefined, c2_22179); });
(void)({ Value t42258 = add(y_24431, Value(9.5)); f2535(t_24429, x_24430, t42258, ({ const Value t42257[] = {G.WHITE10_2655, q2_24428}; call(G.css2_2578, undefined, t42257, uint32_t(2)); }), Value(9.5), undefined, c2_22179); });
}
} else {
{
(void)({ double t42260 = (num(x_24430) - 20.0); Value t42261 = add(y_24431, Value(4.8)); f2535(TX(304), Value(t42260), t42261, ({ const Value t42259[] = {G.WHITE10_2655, q2_24428}; call(G.css2_2578, undefined, t42259, uint32_t(2)); }), Value(13.0), Value(700.0), c2_22179); });
(void)f2538((num(x_24430) - 6.0), y_24431, q2_24428, c2_22179);
(void)({ Value t42263 = add(x_24430, Value(14.0)); Value t42264 = add(y_24431, Value(4.0)); f2535(t_24429, t42263, t42264, ({ const Value t42262[] = {G.WHITE10_2655, q2_24428}; call(G.css2_2578, undefined, t42262, uint32_t(2)); }), Value(10.0), undefined, c2_22179); });
}
}
(void)({ const double t42265 = 1.0; set(c2_22179->v, NM(30), Value(t42265), SITE(26742)); t42265; });
}
}
}
if ((((equal(get(i_24372, NM(83), SITE(26743)), TX(55)) || equal(get(i_24372, NM(83), SITE(26744)), TX(595))) && f2533(Value((num(get(i_24372, NM(103), SITE(26745))) - 20.0)), MISSING, PX_22215, z_24375, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192)) && !truthy(get(element(RG_22193->v, get(({ const Value t42266 = world_22181; ({ const Value t42267[] = {get(i_24372, NM(103), SITE(26746))}; invoke(t42266, NM(455), SITE(26747), t42267, uint32_t(1)); }); }), NM(199), SITE(26748))), NM(64), SITE(26749))))) {
{
bool wide4_24432 = (US3_24374 && equal(get(i_24372, NM(83), SITE(26750)), TX(55))); const Value t42274 = listOf(({ double t42271 = (num(get(i_24372, NM(103), SITE(26751))) - 20.0); double t42272 = (equal(get(i_24372, NM(83), SITE(26752)), TX(55)) ? 2.9 : 1.5); Value t42273 = ({ const Value t42268[] = {({ const Value t42269[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2534(get(i_24372, NM(103), SITE(26753)), L5_22237, hot4_24373)}; call(G.mixc3_2579, undefined, t42269, uint32_t(3)); })}; call(G.css2_2578, undefined, t42268, uint32_t(1)); }); f2530(Value(t42271), z_24375, Value(t42272), Value((wide4_24432 ? 54.0 : 15.0)), Value(15.0), t42273, ({ const Value t42270[] = {G.WHITE10_2655, Value(0.7)}; call(G.css2_2578, undefined, t42270, uint32_t(2)); }), undefined, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, smear_22281, line10_22276, c2_22179, carX_22210, s2_22202, yh_22212, H0_22209); })); Value x_24433 = element(t42274, 0.0); Value y_24434 = element(t42274, 1.0);
if (equal(get(i_24372, NM(83), SITE(26754)), TX(55))) {
(void)({ Value t42276 = add(y_24434, Value((wide4_24432 ? 3.8 : 4.6))); f2535((wide4_24432 ? TX(2050) : TX(304)), x_24433, t42276, ({ const Value t42275[] = {G.WHITE10_2655, Value(0.95)}; call(G.css2_2578, undefined, t42275, uint32_t(2)); }), Value((wide4_24432 ? 10.5 : 13.0)), undefined, c2_22179); });
} else {
{
(void)({ Value t42279 = c2_22179->v; ({ const Value t42278 = ({ const Value t42277[] = {G.WHITE10_2655, Value(0.95)}; call(G.css2_2578, undefined, t42277, uint32_t(2)); }); set(t42279, NM(289), t42278, SITE(26755)); t42278; }); });
(void)({ const double t42280 = 1.1; set(c2_22179->v, NM(290), Value(t42280), SITE(26756)); t42280; });
(void)({ const Value t42281 = c2_22179->v; invoke(t42281, NM(119), SITE(26757), nullptr, uint32_t(0)); });
(void)({ const Value t42282 = c2_22179->v; ({ const Value t42283[] = {Value((num(x_24433) - 5.0)), add(y_24434, Value(3.5))}; invoke(t42282, NM(326), SITE(26758), t42283, uint32_t(2)); }); });
(void)({ const Value t42284 = c2_22179->v; ({ const Value t42285[] = {Value((num(x_24433) - 1.5)), Value((num(y_24434) - 2.5))}; invoke(t42284, NM(276), SITE(26759), t42285, uint32_t(2)); }); });
(void)({ const Value t42286 = c2_22179->v; ({ const Value t42287[] = {add(x_24433, Value(1.0)), add(y_24434, Value(1.0))}; invoke(t42286, NM(276), SITE(26760), t42287, uint32_t(2)); }); });
(void)({ const Value t42288 = c2_22179->v; ({ const Value t42289[] = {add(x_24433, Value(2.8)), Value((num(y_24434) - 1.0))}; invoke(t42288, NM(276), SITE(26761), t42289, uint32_t(2)); }); });
(void)({ const Value t42290 = c2_22179->v; ({ const Value t42291[] = {add(x_24433, Value(5.4)), add(y_24434, Value(3.5))}; invoke(t42290, NM(276), SITE(26762), t42291, uint32_t(2)); }); });
(void)({ const Value t42292 = c2_22179->v; invoke(t42292, NM(291), SITE(26763), nullptr, uint32_t(0)); });
}
}
(void)({ const double t42293 = 1.0; set(c2_22179->v, NM(30), Value(t42293), SITE(26764)); t42293; });
}
}
return undefined;
}
Value w2532(const Call& c) { (void)c; const Value world_22181 = c.fn->held_()[0]; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22180 = c.fn->held_()[4]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board10_22437 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st6_22182 = c.fn->held_()[10]; Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2532(c[0], c[1], world_22181, f3_22200, dz_22192, PX_22215, box11_22180, right3_22214, L5_22237, c2_22179, near14_22331, board10_22437, st6_22182, PY_22216, line10_22276, pale2_22275, smear_22281, RG_22193, land3_22197, carX_22210, s2_22202, yh_22212, H0_22209, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, clearOf_22338, kit__22287)); }
// lamp 86724
Value w2577(const Call& c) { (void)c;   Box* LIT6_22322 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22181 = c.fn->held_()[4]; Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value X_24726 = c[0]; Value z2_24727 = c[1]; 
return Value(Jround((32.0 * f2639(X_24726, z2_24727, LIT6_22322, near14_22331, L5_22237, doy_22226, world_22181, now5_22262, RG_22193))));
}
// lit 86724
Value w2578(const Call& c) { (void)c;   Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v2_24728 = c[0]; Value n3_24729 = c[1]; 
return ({ Value t43208 = ({ const Value t43202 = L5_22237->v; ({ const Value t43203[] = {v2_24728}; invoke(t43202, NM(193), SITE(27311), t43203, uint32_t(1)); }); }); Value t43209 = add(TX(1791), ({ const Value t43206 = ({ const Value t43204 = v2_24728; ({ const Value t43205[] = {Value(function(w2579, "", 1, {}, 2))}; invoke(t43204, NM(16), SITE(27312), t43205, uint32_t(1)); }); }); ({ const Value t43207[] = {TX(2)}; invoke(t43206, NM(17), SITE(27313), t43207, uint32_t(1)); }); })); f2638(t43208, t43209, (num(n3_24729) / 32.0)); });
}
// time 82315
Value w2618(const Call& c) { (void)c;   Box* moves_24853 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_24853->v = Value(true));
return time_22194->v;
}
// function 82893
Value w2652(const Call& c) { (void)c;   Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_25012 = c[0]; 
return ({ const Value t43567 = get(element(RG_22193->v, q2_25012), NM(699), SITE(27533)); !truthy(t43567) ? t43567 : get(element(RG_22193->v, q2_25012), NM(676), SITE(27534)); });
}
// function 82894
Value w2654(const Call& c) { (void)c;   Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22181 = c.fn->held_()[1]; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22180 = c.fn->held_()[4]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_25014 = c[0]; 
Value X_25015 = ({ Value t43570 = get(i_25014, NM(103), SITE(27536)); f2590(t43570, get(i_25014, NM(522), SITE(27537)), carX_22210, s2_22202, f3_22200, dz_22192); }); double far8_25016 = Jmax(260.0, ({ double t43575 = (num(add(Value(150.0), ({ const Value t43574 = ({ Value t43572; t43572 = ({ const Value t43573 = get(get(world_22181, NM(104), SITE(27538)), NM(1622), SITE(27539)); if (t43573.none()) goto L43571; element(t43573, get(i_25014, NM(603), SITE(27540))); }); L43571: t43572; }); truthy(t43574) ? t43574 : Value(0.0); }))) * num(f3_22200->v)); (t43575 / num(add(get(i_25014, NM(522), SITE(27541)), dz_22192->v))); }));
return Value(((less(X_25015, Value((num(get(box11_22180, NM(7), SITE(27542))) - far8_25016)), 1) && less(X_25015, add(right3_22214->v, Value(far8_25016)), 0)) || ({ double t43580 = std::fabs((num(get(i_25014, NM(103), SITE(27543))) - num(s2_22202->v))); less(Value(t43580), (equal(get(i_25014, NM(603), SITE(27547)), TX(1993)) ? Value(3200.0) : ({ const Value t43579 = ({ Value t43577; t43577 = ({ const Value t43578 = get(get(world_22181, NM(104), SITE(27544)), NM(1622), SITE(27545)); if (t43578.none()) goto L43576; element(t43578, get(i_25014, NM(603), SITE(27546))); }); L43576: t43577; }); truthy(t43579) ? t43579 : Value(0.0); })), 0); })));
}
// function 86882
Value w2715(const Call& c) { (void)c;   const Value T7_25311 = c.fn->held_()[0]; const double y_25303 = num(c.fn->held_()[1]); const double up6_25313 = num(c.fn->held_()[2]);  Value a2_25335 = c[0]; 
return ({ const Value t43870 = listed({get(T7_25311, NM(368), SITE(27744)), get(T7_25311, NM(369), SITE(27745))}); ({ const Value t43871[] = {Value(function(w2716, "", 1, {Value(y_25303), Value(up6_25313), a2_25335}, 2))}; invoke(t43870, NM(16), SITE(27746), t43871, uint32_t(1)); }); });
}
// no 87111
Value f2742(Value m4_25490, Value signs_25407, double half6_25487) { 
return ({ const Value t44176 = signs_25407; ({ const Value t44177[] = {Value(function(w2743, "", 1, {m4_25490, Value(half6_25487)}, 2))}; invoke(t44176, NM(73), SITE(28020), t44177, uint32_t(1)); }); });
}
// sun 88582
Value f2756(Value q2_25581, Value K2_25556, Value dim15_25568, Value css12_25562, Value mixc18_25563, Value o_25560, Value L5_25564) { 
return (less(get(K2_25556, NM(559), SITE(28187)), Value(0.3), 1) ? f2755(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564) : ({ const Value t44448[] = {({ const Value t44449[] = {({ const Value t44450 = K2_25556; ({ const Value t44451[] = {get(o_25560, NM(522), SITE(28182)), ({ const Value t44452 = L5_25564; ({ const Value t44453[] = {q2_25581}; invoke(t44452, NM(624), SITE(28183), t44453, uint32_t(1)); }); })}; invoke(t44450, NM(372), SITE(28184), t44451, uint32_t(2)); }); }), get(L5_25564, NM(104), SITE(28185)), Value((0.2 + (0.5 * (1.0 - num(get(L5_25564, NM(502), SITE(28186)))))))}; call(mixc18_25563, undefined, t44449, uint32_t(3)); })}; call(css12_25562, undefined, t44448, uint32_t(1)); }));
}
// dim15 89950
Value f2779(Value v_25680, Value K2_25668, Value L5_25675) { 
return ({ const Value t44632 = K2_25668; ({ const Value t44633[] = {({ const Value t44634 = K2_25668; ({ const Value t44635[] = {({ const Value t44636 = K2_25668; ({ const Value t44637[] = {({ const Value t44638 = L5_25675; ({ const Value t44639[] = {v_25680}; invoke(t44638, NM(193), SITE(28326), t44639, uint32_t(1)); }); }), get(L5_25675, NM(104), SITE(28327)), Value(0.1)}; invoke(t44636, NM(480), SITE(28328), t44637, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L5_25675, NM(65), SITE(28329)))))}; invoke(t44634, NM(480), SITE(28330), t44635, uint32_t(3)); }); })}; invoke(t44632, NM(479), SITE(28331), t44633, uint32_t(1)); }); });
}
Value w2779(const Call& c) { (void)c; const Value K2_25668 = c.fn->held_()[0]; const Value L5_25675 = c.fn->held_()[1]; return Value(f2779(c[0], K2_25668, L5_25675)); }
// strata 91944
Value f2844(Value K2_26117, Value z_26118, Value i0_26119, Value N8_26120, Value x02_26121, Value dx_26122, Value SP_26123, Value Y_26124, Value want_26125, Value bands_26126, double al_26127, double wave2_26128) { Globals& G = *now_; if (missing(al_26127)) al_26127 = 1.0; if (missing(wave2_26128)) wave2_26128 = 1.0; 
const Value t45604 = K2_26117; needObject(t45604); Value c2_26129 = get(t45604, NM(186), SITE(28894)); Value css12_26130 = get(t45604, NM(479), SITE(28895)); Value sd_26131 = get(get(K2_26117, NM(515), SITE(28896)), NM(516), SITE(28897)); Value W9_26132 = get(K2_26117, NM(515), SITE(28898)); double m3_26133 = ({ Value t45605 = get(K2_26117, NM(116), SITE(28899)); (num(t45605) / num(add(z_26118, get(K2_26117, NM(517), SITE(28900))))); });
(void)({ const Value t45606[] = {N8_26120, Value(function(w2845, "", 1, {W9_26132, i0_26119, dx_26122, want_26125}, 2)), Value(function(w2846, "", 2, {c2_26129, x02_26121, SP_26123, Y_26124, K2_26117, bands_26126, z_26118, Value(wave2_26128), Value(m3_26133), sd_26131, i0_26119, dx_26122, css12_26130, Value(al_26127)}, 2))}; call(G.runs_2932, undefined, t45606, uint32_t(3)); });
return undefined;
}
// function 92380
Value w2886(const Call& c) { Globals& G = *now_; (void)c;   const double C7_26431 = num(c.fn->held_()[0]); const Value k_26425 = c.fn->held_()[1]; const Value W9_26423 = c.fn->held_()[2]; const Value H7_26424 = c.fn->held_()[3]; const Value tops2_26433 = c.fn->held_()[4];  Value K3_26473 = c[0]; Value P16_26474 = c[1]; 
return f2884(K3_26473, P16_26474, ({ const Value t46202[] = {K3_26473, Value(C7_26431)}; call(G.hue2_2936, undefined, t46202, uint32_t(2)); }), k_26425, W9_26423, H7_26424, tops2_26433);
}
// function 92415
Value w2896(const Call& c) { (void)c;   const double X_26512 = num(c.fn->held_()[0]); const Value W9_26513 = c.fn->held_()[1];  Value t_26519 = c[0]; 
return Value(((X_26512 > (num(get(t_26519, NM(103), SITE(29326))) - 160.0)) && ({ Value t46275 = add(Value(X_26512), W9_26513); less(t46275, add(get(t_26519, NM(101), SITE(29327)), Value(200.0)), 0); })));
}
// function 97365
Value w2984(const Call& c) { (void)c;   const Value K2_27065 = c.fn->held_()[0];  Value X_27092 = c[0]; 
return listed({Value((num(X_27092) - num(get(K2_27065, NM(103), SITE(30141))))), Value(({ double t47655 = f2982(X_27092, K2_27065); (t47655 + f2980(X_27092, K2_27065)); }))});
}
// q2 98072
Value f2989(double n3_27136, Value s2_27122) { Globals& G = *now_; 
return ({ const Value t47753[] = {s2_27122, Value(n3_27136)}; call(G.hash_268, undefined, t47753, uint32_t(2)); });
}
// hung2 100326
Value f3070(Value S44_27747, double x_27748, double y_27749, double w_27750, double n3_27751, Value cols3_27752, double h4_27753) { Globals& G = *now_; if (missing(h4_27753)) h4_27753 = 0.8; 
const Value t48998 = S44_27747; needObject(t48998); Value P15_27754 = get(t48998, NM(892), SITE(30939)); Value mat5_27755 = get(t48998, NM(484), SITE(30940)); Value K2_27756 = get(t48998, NM(1204), SITE(30941)); Value i_27757 = get(t48998, NM(532), SITE(30942));
{ double e_27758 = 0.0;
for (; (e_27758 < n3_27751); (e_27758 = (e_27758 + 1.0))) {
{
double a2_27759 = ((x_27748 - (w_27750 / 2.0)) + ((w_27750 * (e_27758 + 0.5)) / n3_27751)); double b_27760 = ((w_27750 / n3_27751) * 0.84); double s2_27761 = ({ double t49003 = (0.03 * std::sin(num(add(Value(({ double t49000 = (num(get(K2_27756, NM(507), SITE(30943))) * 1.4); (t49000 + e_27758); })), i_27757)))); (t49003 * num(({ const Value t49001[] = {Value((num(({ const Value t49002 = get(get(K2_27756, NM(504), SITE(30944)), NM(505), SITE(30945)); truthy(t49002) ? t49002 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp4_264, undefined, t49001, uint32_t(3)); }))); }); double hh_27762 = (h4_27753 * (0.8 + (0.35 * num(({ const Value t49004[] = {i_27757, Value(e_27758), Value(7.0)}; call(G.hash_268, undefined, t49004, uint32_t(3)); })))));
(void)({ const Value t49005 = P15_27754; ({ const Value t49006[] = {listed({listed({Value((a2_27759 - (b_27760 / 2.0))), Value(y_27749)}), listed({Value(((a2_27759 - (b_27760 / 2.0)) + s2_27761)), Value((y_27749 - hh_27762))}), listed({Value(((a2_27759 + (b_27760 / 2.0)) + s2_27761)), Value((y_27749 - hh_27762))}), listed({Value((a2_27759 + (b_27760 / 2.0))), Value(y_27749)})}), ({ const Value t49007[] = {element(cols3_27752, ({ double t49008 = double(i32(num(add(Value((e_27758 * 3.0)), i_27757))) & i32(1023.0)); Jmod(t49008, num(lengthOf(cols3_27752, SITE(30946)))); }))}; call(mat5_27755, undefined, t49007, uint32_t(1)); })}; invoke(t49005, NM(487), SITE(30947), t49006, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 101313
Value w3099(const Call& c) { (void)c;     Value q2_27942 = c[0]; 
return Value((truthy(get(q2_27942, NM(1676), SITE(31204))) ? 1.0 : 0.0));
}
// function 103787
Value w3185(const Call& c) { (void)c;   const double X_28697 = num(c.fn->held_()[0]); const Value z_28671 = c.fn->held_()[1];  Value q2_28706 = c[0]; 
return Value(({ double t51063 = std::fabs((num(get(q2_28706, NM(103), SITE(32152))) - X_28697)); (t51063 < (45.0 + (num(z_28671) * 0.1))); }));
}
// function 108466
Value w3281(const Call& c) { (void)c;   const double G23_29537 = num(c.fn->held_()[0]);  Value y_29563 = c[0]; 
return listed({listed({Value(0.25), y_29563}), listed({Value((G23_29537 - 0.25)), y_29563})});
}
// coastline 109801
Value f3286(Value K2_29621, Value n3_29622, Value z_29623, Value i0_29624, Value N8_29625, Value x02_29626, Value dx_29627, Value SP_29628, Value Y_29629) { Globals& G = *now_; 
const Value t53079 = K2_29621; needObject(t53079); Value c2_29630 = get(t53079, NM(186), SITE(33199)); Value css12_29631 = get(t53079, NM(479), SITE(33200)); Value mixc18_29632 = get(t53079, NM(480), SITE(33201)); Value L5_29633 = get(t53079, NM(207), SITE(33202)); Value f3_29634 = get(t53079, NM(116), SITE(33203)); Value dz_29635 = get(t53079, NM(517), SITE(33204)); Value land3_29636 = get(t53079, NM(104), SITE(33205)); Value world_29637 = get(t53079, NM(515), SITE(33206)); Value PY_29638 = get(t53079, NM(524), SITE(33207)); double m3_29639 = (num(f3_29634) / num(add(z_29623, dz_29635))); double G23_29640 = (less(z_29623, Value(5000.0), 1) ? 90.0 : 62.0); Value col_29641 = ({ const Value t53080 = K2_29621; ({ const Value t53081[] = {z_29623, ({ const Value t53082 = L5_29633; ({ const Value t53083[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t53082, NM(193), SITE(33208), t53083, uint32_t(1)); }); })}; invoke(t53080, NM(372), SITE(33209), t53081, uint32_t(2)); }); }); Value side8_29642 = ({ const Value t53084[] = {col_29641, get(L5_29633, NM(104), SITE(33210)), Value(0.28)}; call(mixc18_29632, undefined, t53084, uint32_t(3)); }); Value one11_29643 = Value(array()); Value two11_29644 = Value(array()); Value lit8_29645 = listed({Value(array()), Value(array()), Value(array())}); double a2_29646 = std::floor(((num(i0_29624) * num(dx_29627)) / G23_29640)); double b_29647 = std::ceil(((num(add(i0_29624, N8_29625)) * num(dx_29627)) / G23_29640));
{ Box* i_29649 = box(Value(a2_29646));
for (bool t53085 = false;; t53085 = true) { if (t53085) { i_29649 = box(i_29649->v); (i_29649->v = Value((num(i_29649->v) + 1.0)));
 } if (!less(i_29649->v, Value(b_29647), 2)) break;
{
double X_29651 = (num(i_29649->v) * G23_29640);
if ((((less(f3287(0.0, world_29637, n3_29622, i_29649), Value(0.72), 1) || (less(({ const Value t53086[] = {K2_29621, Value(X_29651), TX(618)}; call(G.share5_3469, undefined, t53086, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t53087[] = {K2_29621, TX(486)}; call(G.either_3468, undefined, t53087, uint32_t(2)); })))) || less(({ const Value t53088[] = {K2_29621, Value(X_29651), TX(2236)}; call(G.share5_3469, undefined, t53088, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t53089[] = {K2_29621, Value(X_29651), TX(2238)}; call(G.share5_3469, undefined, t53089, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_29652 = ({ Value t53092 = get(element(get(land3_29636, NM(871), SITE(33211)), n3_29622), NM(140), SITE(33212)); element(t53092, ({ const Value t53090 = land3_29636; ({ const Value t53091[] = {n3_29622, f3_29634, Value(Jround((X_29651 / num(dx_29627))))}; invoke(t53090, NM(1502), SITE(33213), t53091, uint32_t(3)); }); })); });
if (less(h0_29652, Value(1.0), 0)) {
continue;
}
double much2_29653 = (0.3 + (0.9 * num(({ const Value t53093[] = {({ const Value t53094[] = {get(world_29637, NM(516), SITE(33214)), Value(1669.0), Value((X_29651 / 2600.0))}; call(G.noise_269, undefined, t53094, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t53093, uint32_t(3)); })))); double w_29654 = ((18.0 + (26.0 * num(f3287(1.0, world_29637, n3_29622, i_29649)))) * m3_29639); double h4_29655 = ((16.0 + ((95.0 * Jpow(num(f3287(2.0, world_29637, n3_29622, i_29649)), 1.6)) * much2_29653)) * m3_29639); Value x_29656 = ({ const Value t53095 = K2_29621; ({ const Value t53096[] = {Value(X_29651), z_29623}; invoke(t53095, NM(523), SITE(33215), t53096, uint32_t(2)); }); }); Value y_29657 = ({ const Value t53097[] = {h0_29652, z_29623}; call(PY_29638, undefined, t53097, uint32_t(2)); });
if ((h4_29655 < 2.0)) {
continue;
}
(void)({ const Value t53098 = (less(f3287(3.0, world_29637, n3_29622, i_29649), Value(0.5), 0) ? one11_29643 : two11_29644); ({ const Value t53099[] = {listed({x_29656, y_29657, Value(w_29654), Value(h4_29655)})}; invoke(t53098, NM(2), SITE(33216), t53099, uint32_t(1)); }); });
if (less(get(L5_29633, NM(65), SITE(33217)), Value(0.02), 1)) {
{ double e_29659 = 0.0;
for (; (e_29659 < Jmin(9.0, ((h4_29655 * w_29654) / 26.0))); (e_29659 = (e_29659 + 1.0))) {
{
Value g_29660 = ({ const Value t53101[] = {i_29649->v, Value(e_29659), n3_29622}; call(G.hash_268, undefined, t53101, uint32_t(3)); }); Value on14_29661 = (less(g_29660, Value(0.55), 0) ? ({ const Value t53102 = L5_29633; ({ const Value t53103[] = {g_29660, ({ const Value t53104[] = {i_29649->v, Value(e_29659), Value(5.0)}; call(G.hash_268, undefined, t53104, uint32_t(3)); })}; invoke(t53102, NM(154), SITE(33218), t53103, uint32_t(2)); }); }) : Value(0.0));
if (less(on14_29661, Value(0.06), 1)) {
(void)({ const Value t53105 = element(lit8_29645, Jmin(2.0, double(i32((num(on14_29661) * 3.0)) | i32(0.0)))); ({ const Value t53106[] = {({ Value t53108 = add(x_29656, Value(1.0)); add(t53108, Value(((w_29654 - 2.0) * num(({ const Value t53107[] = {i_29649->v, Value(e_29659), Value(7.0)}; call(G.hash_268, undefined, t53107, uint32_t(3)); }))))); }), Value(({ double t53110 = ((num(y_29657) - h4_29655) + 1.0); (t53110 + ((h4_29655 - 2.0) * num(({ const Value t53109[] = {i_29649->v, Value(e_29659), Value(8.0)}; call(G.hash_268, undefined, t53109, uint32_t(3)); })))); }))}; invoke(t53105, NM(2), SITE(33219), t53106, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_29648 = ({ Arr* t53111 = array(2); spread(t53111, one11_29643); spread(t53111, two11_29644); Value{t53111}; });
if (!truthy(lengthOf(all6_29648, SITE(33220)))) {
return undefined;
}
for (Walk t53112(listed({listed({one11_29643, col_29641}), listed({two11_29644, ({ const Value t53114[] = {col_29641, get(L5_29633, NM(506), SITE(33221)), Value(0.2)}; call(mixc18_29632, undefined, t53114, uint32_t(3)); })})})); t53112.next();) { const Value t53113 = listOf(t53112.now()); Value l_29662 = element(t53113, 0.0); Value q2_29663 = element(t53113, 1.0);
{
(void)({ const Value t53115 = c2_29630; invoke(t53115, NM(119), SITE(33222), nullptr, uint32_t(0)); });
for (Walk t53116(l_29662); t53116.next();) { const Value t53117 = listOf(t53116.now()); Value x_29664 = element(t53117, 0.0); Value y_29665 = element(t53117, 1.0); Value w_29666 = element(t53117, 2.0); Value h4_29667 = element(t53117, 3.0);
(void)({ const Value t53118 = c2_29630; ({ const Value t53119[] = {x_29664, Value((num(y_29665) - num(h4_29667))), w_29666, add(h4_29667, Value(1.0))}; invoke(t53118, NM(120), SITE(33223), t53119, uint32_t(4)); }); });
}
(void)({ const Value t53121 = ({ const Value t53120[] = {q2_29663}; call(css12_29631, undefined, t53120, uint32_t(1)); }); set(c2_29630, NM(27), t53121, SITE(33224)); t53121; });
(void)({ const Value t53122 = c2_29630; invoke(t53122, NM(204), SITE(33225), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53123 = c2_29630; invoke(t53123, NM(119), SITE(33226), nullptr, uint32_t(0)); });
for (Walk t53124(all6_29648); t53124.next();) { const Value t53125 = listOf(t53124.now()); Value x_29668 = element(t53125, 0.0); Value y_29669 = element(t53125, 1.0); Value w_29670 = element(t53125, 2.0); Value h4_29671 = element(t53125, 3.0);
(void)({ const Value t53126 = c2_29630; ({ const Value t53127[] = {add(x_29668, Value((num(w_29670) * 0.72))), Value((num(y_29669) - num(h4_29671))), Value((num(w_29670) * 0.28)), h4_29671}; invoke(t53126, NM(120), SITE(33227), t53127, uint32_t(4)); }); });
}
(void)({ const Value t53129 = ({ const Value t53128[] = {side8_29642, Value(0.8)}; call(css12_29631, undefined, t53128, uint32_t(2)); }); set(c2_29630, NM(27), t53129, SITE(33228)); t53129; });
(void)({ const Value t53130 = c2_29630; invoke(t53130, NM(204), SITE(33229), nullptr, uint32_t(0)); });
if (less(z_29623, Value(5000.0), 0)) {
{
(void)({ const Value t53131 = c2_29630; invoke(t53131, NM(119), SITE(33230), nullptr, uint32_t(0)); });
for (Walk t53132(all6_29648); t53132.next();) { const Value t53133 = listOf(t53132.now()); Value x_29672 = element(t53133, 0.0); Value y_29673 = element(t53133, 1.0); Value w_29674 = element(t53133, 2.0); Value h4_29675 = element(t53133, 3.0);
{
(void)({ const Value t53134 = c2_29630; ({ const Value t53135[] = {x_29672, y_29673}; invoke(t53134, NM(326), SITE(33231), t53135, uint32_t(2)); }); });
(void)({ const Value t53136 = c2_29630; ({ const Value t53137[] = {x_29672, Value((num(y_29673) - num(h4_29675)))}; invoke(t53136, NM(276), SITE(33232), t53137, uint32_t(2)); }); });
(void)({ const Value t53138 = c2_29630; ({ const Value t53139[] = {add(x_29672, w_29674), Value((num(y_29673) - num(h4_29675)))}; invoke(t53138, NM(276), SITE(33233), t53139, uint32_t(2)); }); });
(void)({ const Value t53140 = c2_29630; ({ const Value t53141[] = {add(x_29672, w_29674), y_29673}; invoke(t53140, NM(276), SITE(33234), t53141, uint32_t(2)); }); });
}
}
(void)({ const double t53142 = 0.7; set(c2_29630, NM(290), Value(t53142), SITE(33235)); t53142; });
(void)({ const Value t53147 = ({ const Value t53143[] = {({ const Value t53144[] = {get(K2_29621, NM(49), SITE(33236)), get(L5_29633, NM(506), SITE(33237)), Value((0.3 + (0.7 * num(({ const Value t53145 = K2_29621; ({ const Value t53146[] = {z_29623}; invoke(t53145, NM(519), SITE(33238), t53146, uint32_t(1)); }); })))))}; call(mixc18_29632, undefined, t53144, uint32_t(3)); }), Value(0.55)}; call(css12_29631, undefined, t53143, uint32_t(2)); }); set(c2_29630, NM(289), t53147, SITE(33239)); t53147; });
(void)({ const Value t53148 = c2_29630; invoke(t53148, NM(291), SITE(33240), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53149 = lit8_29645; ({ const Value t53150[] = {Value(function(w3288, "", 2, {c2_29630, css12_29631, mixc18_29632}, 2))}; invoke(t53149, NM(21), SITE(33241), t53150, uint32_t(1)); }); });
return undefined;
}
// function 111576
Value w3312(const Call& c) { (void)c;   const Value f3_29948 = c.fn->held_()[0];  Value c2_29949 = c[0]; Value dim15_29950 = c[1]; Value x02_29951 = c[2]; Value q2_29952 = c[3]; 
(void)({ const Value t53659 = c2_29949; ({ const Value t53660[] = {Value((-num(x02_29951))), Value(0.0)}; invoke(t53659, NM(187), SITE(33603), t53660, uint32_t(2)); }); });
(void)({ const Value t53661[] = {c2_29949, dim15_29950, Value(function(w3313, "", 2, {dim15_29950, c2_29949}, 2)), q2_29952}; call(f3_29948, undefined, t53661, uint32_t(4)); });
return undefined;
}
// downs 115546
Value f3407(Box* S44_30700) { 
return ({ const Value t55789 = get(S44_30700->v, NM(171), SITE(34777)); ({ const Value t55790[] = {Value(function(w3408, "", 3, {Value(reinterpret_cast<uint64_t>(S44_30700), 0)}, 2)), Value(0.0)}; invoke(t55789, NM(132), SITE(34778), t55790, uint32_t(2)); }); });
}
// function 115548
Value w3409(const Call& c) { (void)c;   const Value q2_30699 = c.fn->held_()[0]; Box* k_30788 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_30789 = c[0]; 
return Value(({ double t55797 = ({ double t55794 = ({ double t55793 = ({ Value t55792 = ({ Value t55791 = get(q2_30699, NM(1718), SITE(34779)); element(t55791, k_30788->v); }); (num(t55792) - num(get(o_30789, NM(103), SITE(34780)))); }); (t55793 * num(get(o_30789, NM(370), SITE(34781)))); }); (t55794 - (num(get(o_30789, NM(85), SITE(34782))) / 2.0)); }); (t55797 < ({ double t55796 = (14.0 + (num(get(o_30789, NM(296), SITE(34783))) * 2.0)); (t55796 + (({ Value t55795 = get(o_30789, NM(296), SITE(34784)); (num(t55795) * num(get(o_30789, NM(296), SITE(34785)))); }) / 3.0)); })); }));
}
// litAt 118039
Value f3546(double u_31650, Value mixc18_31632, Value day17_31639) { 
return ({ const Value t57781[] = {({ const Value t57782[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_31650)}; call(mixc18_31632, undefined, t57782, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_31639))))}; call(mixc18_31632, undefined, t57781, uint32_t(3)); });
}
// pools2 118329
Value f3569(Value K2_31816, Value Q6_31817, double z_31818) { Globals& G = *now_; 
if (truthy(get(K2_31816, NM(1728), SITE(36223)))) {
{
(void)({ const Value t58166 = K2_31816; ({ const Value t58167[] = {TX(2344), made(SHAPE(561), {Value(z_31818)})}; invoke(t58166, NM(1728), SITE(36224), t58167, uint32_t(2)); }); });
return undefined;
}
}
double G23_31819 = 90.0; const Value t58169 = listOf(({ const Value t58168[] = {K2_31816, Value(z_31818), Value(30.0)}; call(G.span3_3705, undefined, t58168, uint32_t(3)); })); Value x02_31820 = element(t58169, 0.0); Value x12_31821 = element(t58169, 1.0);
{ double i_31822 = std::floor((num(x02_31820) / G23_31819));
for (; ({ double t58171 = i_31822; (t58171 <= std::ceil((num(x12_31821) / G23_31819))); }); (i_31822 = (i_31822 + 1.0))) {
{
if (less(({ const Value t58172[] = {get(Q6_31817, NM(516), SITE(36225)), Value(7660.0), Value(i_31822)}; call(G.hash_268, undefined, t58172, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_31823 = ((i_31822 + 0.5) * G23_31819); double m3_31824 = ({ Value t58173 = get(K2_31816, NM(116), SITE(36226)); (num(t58173) / num(add(Value(z_31818), get(K2_31816, NM(517), SITE(36227))))); }); Value x_31825 = ({ const Value t58174 = K2_31816; ({ const Value t58175[] = {Value(X_31823), Value(z_31818)}; invoke(t58174, NM(523), SITE(36228), t58175, uint32_t(2)); }); }); Value y_31826 = ({ const Value t58176 = K2_31816; ({ const Value t58177[] = {({ const Value t58178 = Q6_31817; ({ const Value t58179[] = {Value(X_31823)}; invoke(t58178, NM(611), SITE(36229), t58179, uint32_t(1)); }); }), Value(z_31818)}; invoke(t58176, NM(524), SITE(36230), t58177, uint32_t(2)); }); }); double w_31827 = (16.0 + (12.0 * num(({ const Value t58180[] = {get(Q6_31817, NM(516), SITE(36231)), Value(7661.0), Value(i_31822)}; call(G.hash_268, undefined, t58180, uint32_t(3)); }))));
if ((less(Value((X_31823 - w_31827)), ({ const Value t58181 = Q6_31817; ({ const Value t58182[] = {Value(z_31818)}; invoke(t58181, NM(60), SITE(36232), t58182, uint32_t(1)); }); }), 0) || less(Value((X_31823 + w_31827)), ({ const Value t58183 = Q6_31817; ({ const Value t58184[] = {Value(z_31818)}; invoke(t58183, NM(129), SITE(36233), t58184, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_31828 = ({ const Value t58186 = ({ Value t58185 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t58185, double(i32(Jmod(i_31822, 3.0)) & i32(3.0))); }); truthy(t58186) ? t58186 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_31829 = (0.5 + (0.12 * std::sin(({ double t58187 = (num(get(K2_31816, NM(507), SITE(36234))) * 0.4); (t58187 + i_31822); }))));
(void)({ Value t58193 = get(K2_31816, NM(186), SITE(36237)); ({ const Value t58192 = ({ const Value t58188 = K2_31816; ({ const Value t58189[] = {({ const Value t58190 = K2_31816; ({ const Value t58191[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_31828, Value((a2_31829 * 0.6))}; invoke(t58190, NM(480), SITE(36235), t58191, uint32_t(3)); }); })}; invoke(t58188, NM(479), SITE(36236), t58189, uint32_t(1)); }); }); set(t58193, NM(27), t58192, SITE(36238)); t58192; }); });
(void)({ const Value t58194 = get(K2_31816, NM(186), SITE(36239)); invoke(t58194, NM(119), SITE(36240), nullptr, uint32_t(0)); });
(void)({ const Value t58195 = get(K2_31816, NM(186), SITE(36241)); ({ const Value t58196[] = {x_31825, y_31826, Value((w_31827 * m3_31824)), Value(Jmax(1.5, (2.2 * m3_31824))), Value(0.0), Value(0.0), Value(G.TAU49_3701)}; invoke(t58195, NM(324), SITE(36242), t58196, uint32_t(7)); }); });
(void)({ const Value t58197 = get(K2_31816, NM(186), SITE(36243)); invoke(t58197, NM(204), SITE(36244), nullptr, uint32_t(0)); });
(void)({ Value t58203 = get(K2_31816, NM(186), SITE(36247)); ({ const Value t58202 = ({ const Value t58198 = K2_31816; ({ const Value t58199[] = {({ const Value t58200 = K2_31816; ({ const Value t58201[] = {col_31828, G.WHITE20_3702, Value(0.4)}; invoke(t58200, NM(480), SITE(36245), t58201, uint32_t(3)); }); }), Value(0.7)}; invoke(t58198, NM(479), SITE(36246), t58199, uint32_t(2)); }); }); set(t58203, NM(289), t58202, SITE(36248)); t58202; }); });
(void)({ const double t58204 = 0.8; set(get(K2_31816, NM(186), SITE(36249)), NM(290), Value(t58204), SITE(36250)); t58204; });
(void)({ const Value t58205 = get(K2_31816, NM(186), SITE(36251)); invoke(t58205, NM(291), SITE(36252), nullptr, uint32_t(0)); });
(void)({ const Value t58206[] = {K2_31816, x_31825, y_31826, Value(((w_31827 * m3_31824) * 1.6)), col_31828, Value((0.3 * a2_31829))}; call(G.glow3_3199, undefined, t58206, uint32_t(6)); });
}
} }
return undefined;
}
// function 118816
Value w3633(const Call& c) { (void)c;   const Value cl_32179 = c.fn->held_()[0];  Value x_32189 = c[0]; Value e_32190 = c[1]; Value y_32191 = c[2]; 
return ({ const Value t58991 = ({ const Value t58990[] = {x_32189, e_32190, y_32191}; call(cl_32179, undefined, t58990, uint32_t(3)); }); ({ const Value t58992[] = {Value(function(w3634, "", 0, {e_32190}, 2))}; invoke(t58991, NM(16), SITE(36801), t58992, uint32_t(1)); }); });
}
// nebula 118986
Value f3646(Value sd_32289) { Globals& G = *now_; 
if (!equal(({ Value t59170; t59170 = ({ const Value t59171 = G.cloudy2_3763; if (t59171.none()) goto L59169; get(t59171, NM(1731), SITE(36914)); }); L59169: t59170; }), sd_32289)) {
{
(void)(G.cloudy2_3763 = null);
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value el2_32293 = ({ const Value t59172 = global(NM(5), SITE(36915)); ({ const Value t59173[] = {TX(19)}; invoke(t59172, NM(41), SITE(36916), t59173, uint32_t(1)); }); });
(void)({ const double t59174 = G.NW_3764; set(el2_32293, NM(29), Value(t59174), SITE(36917)); t59174; });
(void)({ const double t59175 = G.NT_3766; set(el2_32293, NM(42), Value(t59175), SITE(36918)); t59175; });
Value g_32294 = ({ const Value t59176 = el2_32293; ({ const Value t59177[] = {TX(20)}; invoke(t59176, NM(43), SITE(36919), t59177, uint32_t(1)); }); }); Value im2_32295 = ({ Value t59179; t59179 = ({ const Value t59180 = g_32294; if (t59180.none()) goto L59178; const Value t59181 = get(t59180, NM(887), SITE(36920)); if (t59181.none()) goto L59178; ({ const Value t59182[] = {Value(G.NW_3764), Value(G.NT_3766)}; call(t59181, t59180, t59182, uint32_t(2)); }); }); L59178: t59179; });
if (!truthy(({ Value t59184; t59184 = ({ const Value t59185 = im2_32295; if (t59185.none()) goto L59183; get(t59185, NM(235), SITE(36921)); }); L59183: t59184; }))) {
return null;
}
(void)(G.cloudy2_3763 = made(SHAPE(585), {sd_32289, el2_32293, g_32294, im2_32295, Value(0.0)}));
}
}
Value q2_32290 = G.cloudy2_3763;
if (({ Value t59186 = get(q2_32290, NM(580), SITE(36922)); less(t59186, Value(G.NT_3766), 3); })) {
return get(q2_32290, NM(547), SITE(36923));
}
Value im_32292 = get(q2_32290, NM(1756), SITE(36924));
{ double n3_32305 = 0.0;
for (; ((n3_32305 < 6.0) && ({ Value t59192 = get(q2_32290, NM(580), SITE(36927)); less(t59192, Value(G.NT_3766), 0); })); (n3_32305 = (n3_32305 + 1.0)), ({ const Value t59187 = q2_32290; const Value t59189 = get(t59187, NM(580), SITE(36925)); const double t59190 = (num(t59189) + 1.0); set(t59187, NM(580), Value(t59190), SITE(36926)); t59190; })) {
{ double i_32306 = 0.0;
for (; ({ double t59194 = i_32306; (t59194 < G.NW_3764); }); (i_32306 = (i_32306 + 1.0))) {
{
Value j_32307 = get(q2_32290, NM(580), SITE(36928)); double x_32308 = ({ double t59196 = ({ double t59195 = i_32306; (t59195 / G.NW_3764); }); (t59196 * G.TAU50_3750); }); double y_32309 = (((num(j_32307) / G.NH_3765) - 0.5) * 2.0); double line10_32310 = ((y_32309 + 0.42) - (0.52 * std::sin((x_32308 + 1.0)))); double o_32311 = (({ double t59197 = (num(j_32307) * G.NW_3764); (t59197 + i_32306); }) * 4.0);
if ((std::fabs(line10_32310) > 0.75)) {
{
(void)({ const double t59198 = 0.0; put(get(im_32292, NM(235), SITE(36929)), Value((o_32311 + 3.0)), Value(t59198)); t59198; });
continue;
}
}
double f1_32312 = f3647(3300.0, (x_32308 * 1.4), (y_32309 * 2.4), sd_32289); double f22_32313 = f3647(3330.0, ((x_32308 * 2.0) + 2.0), (y_32309 * 3.0), sd_32289); double w_32314 = (line10_32310 + (0.07 * f1_32312)); double band7_32315 = ((0.62 * std::exp((-Jpow((w_32314 / 0.1), 2.0)))) + (0.16 * std::exp((-Jpow((line10_32310 / 0.3), 2.0))))); double core2_32316 = (std::exp((-Jpow((w_32314 / 0.075), 2.0))) * std::exp((-Jpow((std::sin(((x_32308 - 1.2) / 2.0)) / 0.3), 2.0)))); double dust2_32317 = (num(({ const Value t59199[] = {Value((f22_32313 + (0.3 * f1_32312))), Value((-0.2)), Value(0.35)}; call(G.ease_267, undefined, t59199, uint32_t(3)); })) * std::exp((-Jpow(((line10_32310 - (0.06 * f22_32313)) / 0.07), 2.0)))); double k_32318 = (((band7_32315 + (0.45 * core2_32316)) * ({ double t59202 = (0.22 + (0.55 * num(({ const Value t59200[] = {Value(f1_32312), Value((-0.5)), Value(0.6)}; call(G.ease_267, undefined, t59200, uint32_t(3)); })))); (t59202 + (0.5 * num(({ const Value t59201[] = {Value(f22_32313), Value((-0.1)), Value(0.6)}; call(G.ease_267, undefined, t59201, uint32_t(3)); })))); })) * (1.0 - (0.8 * dust2_32317)));
(void)({ const double t59203 = 150.0; put(get(im_32292, NM(235), SITE(36930)), Value(o_32311), Value(t59203)); t59203; });
(void)({ const double t59204 = (152.0 - (6.0 * core2_32316)); put(get(im_32292, NM(235), SITE(36931)), Value((o_32311 + 1.0)), Value(t59204)); t59204; });
(void)({ const double t59205 = (170.0 - (40.0 * core2_32316)); put(get(im_32292, NM(235), SITE(36932)), Value((o_32311 + 2.0)), Value(t59205)); t59205; });
(void)({ const double t59206 = (215.0 * (1.0 - std::exp(((-1.3) * k_32318)))); put(get(im_32292, NM(235), SITE(36933)), Value((o_32311 + 3.0)), Value(t59206)); t59206; });
}
} }
} }
if (({ Value t59207 = get(q2_32290, NM(580), SITE(36934)); less(t59207, Value(G.NT_3766), 3); })) {
(void)({ const Value t59208 = get(q2_32290, NM(127), SITE(36935)); ({ const Value t59209[] = {im_32292, Value(0.0), Value(0.0)}; invoke(t59208, NM(243), SITE(36936), t59209, uint32_t(3)); }); });
}
return null;
}
// trail 121068
Value f3733(Value K2_33072, Value o_33073, Value x_33074, Value y_33075, Value m3_33076) { Globals& G = *now_; 
double v_33077 = std::fabs(num(({ const Value t60845 = get(o_33073, NM(296), SITE(37911)); truthy(t60845) ? t60845 : Value(0.0); })));
if (truthy(({ const Value t60847 = ({ const bool t60846 = (v_33077 < 4.0); t60846 ? Value(t60846) : get(o_33073, NM(442), SITE(37912)); }); truthy(t60847) ? t60847 : get(K2_33072, NM(528), SITE(37913)); }))) {
return undefined;
}
Value X_33078 = get(o_33073, NM(103), SITE(37914)); Value roof6_33079 = ({ const Value t60848[] = {get(K2_33072, NM(515), SITE(37915)), X_33078}; call(G.roofOver_3633, undefined, t60848, uint32_t(2)); });
if (truthy(({ const Value t60858 = ({ const Value t60855 = ({ const Value t60851 = roof6_33079; truthy(t60851) ? t60851 : ({ const Value t60849 = G.FLOATS_3816; ({ const Value t60850[] = {get(o_33073, NM(152), SITE(37916))}; invoke(t60849, NM(84), SITE(37917), t60850, uint32_t(1)); }); }); }); truthy(t60855) ? t60855 : get(({ Value t60854 = get(K2_33072, NM(619), SITE(37918)); element(t60854, get(({ const Value t60852 = get(K2_33072, NM(515), SITE(37919)); ({ const Value t60853[] = {X_33078}; invoke(t60852, NM(455), SITE(37920), t60853, uint32_t(1)); }); }), NM(199), SITE(37921))); }), NM(462), SITE(37922)); }); truthy(t60858) ? t60858 : ({ const Value t60856 = get(K2_33072, NM(450), SITE(37923)); ({ const Value t60857[] = {Value(function(w3734, "", 1, {X_33078}, 2))}; invoke(t60856, NM(73), SITE(37924), t60857, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t60859 = K2_33072; needObject(t60859); Value c2_33080 = get(t60859, NM(186), SITE(37925)); Value L5_33081 = get(t60859, NM(207), SITE(37926)); Value css12_33082 = get(t60859, NM(479), SITE(37927)); Value mixc18_33083 = get(t60859, NM(480), SITE(37928)); Value time_33084 = get(t60859, NM(507), SITE(37929)); Value len3_33085 = ({ const Value t60860 = get(o_33073, NM(85), SITE(37930)); truthy(t60860) ? t60860 : Value(4.5); }); Value d_33086 = ({ const Value t60861 = get(o_33073, NM(370), SITE(37931)); truthy(t60861) ? t60861 : Value(1.0); }); double much2_33087 = ({ Value t60864 = ({ const Value t60862[] = {Value((v_33077 / 32.0))}; call(G.clamp4_264, undefined, t60862, uint32_t(1)); }); (num(t60864) * (0.55 + (0.45 * num(({ const Value t60863[] = {get(get(K2_33072, NM(515), SITE(37932)), NM(516), SITE(37933)), Value(3600.0), Value((num(X_33078) / 90.0))}; call(G.noise_269, undefined, t60863, uint32_t(3)); }))))); }); Value col_33088 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_33089 = (Jsign(num(({ const Value t60865 = get(o_33073, NM(296), SITE(37934)); truthy(t60865) ? t60865 : Value(1.0); }))) * num(d_33086)); Value H7_33090 = get(get(K2_33072, NM(515), SITE(37935)), NM(42), SITE(37936)); bool own9_33091 = !!truthy(get(o_33073, NM(459), SITE(37937))); Value l_33092 = ({ const Value t60866[] = {get(K2_33072, NM(515), SITE(37938)), (own9_33091 ? TX(195) : ({ const Value t60867 = get(o_33073, NM(80), SITE(37939)); !t60867.none() ? t60867 : Value(5.0); })), Value((num(X_33078) - ((dir_33089 * num(len3_33085)) * 0.36))), Value((dir_33089 * v_33077)), time_33084, made(SHAPE(601), {Value((own9_33091 ? 90.0 : 36.0)), Value((own9_33091 ? 40.0 : 22.0)), Value(function(w3735, "much", 1, {Value(v_33077), K2_33072}, 2)), Value(function(w3736, "r", 2, {o_33073}, 2))})}; call(G.fly2_7821, undefined, t60866, uint32_t(6)); }); Value y02_33093 = ({ const Value t60868[] = {X_33078}; call(H7_33090, undefined, t60868, uint32_t(1)); });
(void)({ const Value t60869 = c2_33080; invoke(t60869, NM(119), SITE(37940), nullptr, uint32_t(0)); });
for (Walk t60870(l_33092); t60870.next();) { Value g_33098 = t60870.now();
{
const Value t60872 = listOf(({ const Value t60871[] = {g_33098, time_33084}; call(G.place3_3603, undefined, t60871, uint32_t(2)); })); Value gx_33099 = element(t60872, 0.0); Value gh_33100 = element(t60872, 1.0); double e_33101 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_33098, NM(472), SITE(37941))))) * num(m3_33076)));
(void)({ const Value t60873 = c2_33080; ({ const Value t60874[] = {Value((num(add(x_33074, Value(((num(gx_33099) - num(X_33078)) * num(m3_33076))))) - (e_33101 / 2.0))), Value(((num(y_33075) - ((num(add(({ const Value t60875[] = {gx_33099}; call(H7_33090, undefined, t60875, uint32_t(1)); }), gh_33100)) - num(y02_33093)) * num(m3_33076))) - (e_33101 / 2.0))), Value((e_33101 * 1.3)), Value(e_33101)}; invoke(t60873, NM(120), SITE(37942), t60874, uint32_t(4)); }); });
}
}
(void)({ const Value t60880 = ({ const Value t60876[] = {({ const Value t60877[] = {({ const Value t60878 = L5_33081; ({ const Value t60879[] = {col_33088}; invoke(t60878, NM(193), SITE(37943), t60879, uint32_t(1)); }); }), G.WHITE24_3852, Value(0.1)}; call(mixc18_33083, undefined, t60877, uint32_t(3)); }), Value(0.8)}; call(css12_33082, undefined, t60876, uint32_t(2)); }); set(c2_33080, NM(27), t60880, SITE(37944)); t60880; });
(void)({ const Value t60881 = c2_33080; invoke(t60881, NM(204), SITE(37945), nullptr, uint32_t(0)); });
return undefined;
}
Value w3733(const Call& c) { (void)c;  return Value(f3733(c[0], c[1], c[2], c[3], c[4])); }
// h4 122688
Value f3778(double q2_33401, Value sd_33369, Box* i_33382, Value n3_33350) { Globals& G = *now_; 
return ({ const Value t61558[] = {sd_33369, Value((3400.0 + q2_33401)), i_33382->v, n3_33350}; call(G.hash_268, undefined, t61558, uint32_t(4)); });
}
// function 123518
Value w3850(const Call& c) { (void)c;     Value v_34009 = c[0]; 
return Value((num(v_34009) * 0.55));
}
// ok2 124041
Value f3911(double X_34388, Value K2_34373) { Globals& G = *now_; 
Value q2_34389 = ({ const Value t63925[] = {K2_34373, Value(X_34388)}; call(G.lookAt2_3985, undefined, t63925, uint32_t(2)); });
return ({ const Value t63931 = ({ const Value t63928 = q2_34389; !truthy(t63928) ? t63928 : ({ const Value t63926 = listed({TX(2396), TX(2106), TX(2395)}); ({ const Value t63927[] = {get(q2_34389, NM(256), SITE(39522))}; invoke(t63926, NM(443), SITE(39523), t63927, uint32_t(1)); }); }); }); !truthy(t63931) ? t63931 : ({ const Value t63929 = K2_34373; ({ const Value t63930[] = {Value(X_34388), Value(14.0)}; invoke(t63929, NM(530), SITE(39524), t63930, uint32_t(2)); }); }); });
}
// area6 124088
Value f3918(Value l_34439, Value col_34440, Value c2_34406) { 
(void)({ const Value t64027 = c2_34406; invoke(t64027, NM(119), SITE(39595), nullptr, uint32_t(0)); });
(void)({ const Value t64028 = l_34439; ({ const Value t64029[] = {Value(function(w3919, "", 2, {c2_34406}, 2))}; invoke(t64028, NM(21), SITE(39596), t64029, uint32_t(1)); }); });
(void)({ const Value t64030 = c2_34406; invoke(t64030, NM(277), SITE(39597), nullptr, uint32_t(0)); });
(void)({ const Value t64031 = col_34440; set(c2_34406, NM(27), t64031, SITE(39598)); t64031; });
(void)({ const Value t64032 = c2_34406; invoke(t64032, NM(204), SITE(39599), nullptr, uint32_t(0)); });
return undefined;
}
// nakamise 124835
Value f3979(Value K2_34859, Value i_34860, Value T6_34861) { Globals& G = *now_; 
Value P15_34862 = ({ const Value t65189[] = {K2_34859, T6_34861}; call(G.at10_4036, undefined, t65189, uint32_t(2)); }); Value f3_34863 = ({ const Value t65190[] = {K2_34859}; call(G.near6_3195, undefined, t65190, uint32_t(1)); }); const Value t65191 = K2_34859; needObject(t65191); Value L5_34864 = get(t65191, NM(207), SITE(40146)); Value s2_34865 = get(i_34860, NM(516), SITE(40147)); double n3_34866 = 6.0; double w_34867 = 3.6; Value GOODS4_34868 = listed({listed({TX(2503), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2504), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2505), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2506), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2507), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2508), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2509), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2510), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_34869 = ({ const Value t65192[] = {K2_34859}; call(G.hourOf_3917, undefined, t65192, uint32_t(1)); }); bool open11_34870 = (less(t_34869, Value(9.0), 1) && less(t_34869, Value(19.5), 0));
{ double e_34871 = 0.0;
for (; (e_34871 < n3_34866); (e_34871 = (e_34871 + 1.0))) {
{
double a2_34872 = ((e_34871 - (n3_34866 / 2.0)) * w_34867); const Value t65195 = listOf(element(GOODS4_34868, ({ const Value t65194[] = {add(s2_34865, Value(e_34871)), Value(8.0)}; call(G.mod2_3982, undefined, t65194, uint32_t(2)); }))); Value name_34873 = element(t65195, 0.0); Value q2_34874 = element(t65195, 1.0);
(void)({ const Value t65196 = P15_34862; ({ const Value t65197[] = {Value(a2_34872), Value(0.0), Value(w_34867), Value(4.4), ({ const Value t65198[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_34863, undefined, t65198, uint32_t(1)); })}; invoke(t65196, NM(488), SITE(40148), t65197, uint32_t(5)); }); });
if (open11_34870) {
{
(void)({ const Value t65199 = P15_34862; ({ const Value t65200[] = {Value((a2_34872 + 0.25)), Value(0.0), Value((w_34867 - 0.5)), Value(2.6), ({ const Value t65201 = K2_34859; ({ const Value t65202[] = {({ const Value t65203 = K2_34859; ({ const Value t65204[] = {({ const Value t65205 = L5_34864; ({ const Value t65206[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t65205, NM(193), SITE(40149), t65206, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t65207[] = {K2_34859}; call(G.eve3_3928, undefined, t65207, uint32_t(1)); })))))}; invoke(t65203, NM(480), SITE(40150), t65204, uint32_t(3)); }); })}; invoke(t65201, NM(479), SITE(40151), t65202, uint32_t(1)); }); })}; invoke(t65199, NM(488), SITE(40152), t65200, uint32_t(5)); }); });
{ double k_34875 = 0.0;
for (; (k_34875 < 10.0); (k_34875 = (k_34875 + 1.0))) {
(void)({ const Value t65209 = P15_34862; ({ const Value t65210[] = {Value(((a2_34872 + 0.35) + (Jmod(k_34875, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_34875 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t65211[] = {({ const Value t65212 = K2_34859; ({ const Value t65213[] = {q2_34874, ({ Value t65216 = G.BAND_3915; element(t65216, ({ const Value t65214[] = {Value(({ double t65215 = k_34875; (t65215 + e_34871); })), Value(8.0)}; call(G.mod2_3982, undefined, t65214, uint32_t(2)); })); }), Value(0.35)}; invoke(t65212, NM(480), SITE(40153), t65213, uint32_t(3)); }); })}; call(f3_34863, undefined, t65211, uint32_t(1)); }), Value(false)}; invoke(t65209, NM(488), SITE(40154), t65210, uint32_t(6)); }); });
} }
(void)({ const Value t65217 = P15_34862; ({ const Value t65218[] = {Value((a2_34872 + 0.2)), Value(0.1), Value((w_34867 - 0.4)), Value(0.5), ({ const Value t65219[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_34863, undefined, t65219, uint32_t(1)); })}; invoke(t65217, NM(488), SITE(40155), t65218, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t65220 = P15_34862; ({ const Value t65221[] = {Value((a2_34872 + 0.2)), Value(0.0), Value((w_34867 - 0.4)), Value(2.7), ({ const Value t65222[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_34863, undefined, t65222, uint32_t(1)); })}; invoke(t65220, NM(488), SITE(40156), t65221, uint32_t(5)); }); });
(void)({ const Value t65223 = P15_34862; ({ const Value t65224[] = {({ const Value t65225 = global(NM(122), SITE(40157)); ({ const Value t65226[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3980, "", 2, {Value(a2_34872), Value(w_34867)}, 2))}; invoke(t65225, NM(123), SITE(40158), t65226, uint32_t(2)); }); }), ({ const Value t65227[] = {K2_34859, Value(0.2)}; call(G.shade9_3936, undefined, t65227, uint32_t(2)); }), Value(0.8)}; invoke(t65223, NM(210), SITE(40159), t65224, uint32_t(3)); }); });
}
}
(void)({ const Value t65228[] = {K2_34859, P15_34862, Value((a2_34872 + 0.2)), Value(2.8), Value((w_34867 - 0.4)), Value(0.8), name_34873, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(614), {Value((open11_34870 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate5_3934, undefined, t65228, uint32_t(9)); });
(void)({ const Value t65229 = P15_34862; ({ const Value t65230[] = {listed({listed({Value((a2_34872 - 0.1)), Value(4.3)}), listed({Value((a2_34872 + 0.2)), Value(5.1)}), listed({Value(((a2_34872 + w_34867) - 0.2)), Value(5.1)}), listed({Value(((a2_34872 + w_34867) + 0.1)), Value(4.3)})}), ({ const Value t65231[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_34863, undefined, t65231, uint32_t(1)); })}; invoke(t65229, NM(487), SITE(40160), t65230, uint32_t(2)); }); });
(void)({ const Value t65232[] = {K2_34859, P15_34862, Value((a2_34872 + (w_34867 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(2)}; call(G.chochin_3941, undefined, t65232, uint32_t(7)); });
}
} }
if (open11_34870) {
{ double e_34878 = 0.0;
for (; (e_34878 < 5.0); (e_34878 = (e_34878 + 1.0))) {
(void)({ const Value t65234[] = {K2_34859, get(i_34860, NM(103), SITE(40161)), Value((num(get(i_34860, NM(522), SITE(40162))) - 0.7)), Value(({ double t65235 = (num(s2_34865) * 11.0); (t65235 + e_34878); })), Value(26.0), Value((0.6 + (0.1 * e_34878))), (truthy(Jmod(e_34878, 2.0)) ? Value(object()) : made(SHAPE(249), {({ Value t65236 = listed({TX(2511), TX(2512), TX(2513)}); element(t65236, Jmod(e_34878, 3.0)); }), ({ Value t65237 = listed({TX(2511), TX(2512), TX(2513)}); element(t65237, Jmod(e_34878, 3.0)); })}))}; call(G.goes_4040, undefined, t65234, uint32_t(7)); });
} }
}
return undefined;
}
Value w3979(const Call& c) { (void)c;  return Value(f3979(c[0], c[1], c[2])); }
// function 126309
Value w4025(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_35288 = c.fn->held_()[0];  Value X_35295 = c[0]; 
return ({ const Value t66462[] = {K2_35288, X_35295}; call(G.deckAt2_4067, undefined, t66462, uint32_t(2)); });
}
// walls 129326
Value f4043(Value c2_35455, double W9_35456, double H7_35457, double k_35458, double k2_35459, Value m3_35460, double ox_35461, double oy_35462) { 
Value d_35463 = get(({ const Value t66799 = c2_35455; ({ const Value t66800[] = {Value(0.0), Value(0.0), Value(W9_35456), Value(H7_35457)}; invoke(t66799, NM(242), SITE(41012), t66800, uint32_t(4)); }); }), NM(235), SITE(41013)); double step5_35464 = Jmax(1.0, Jround(((k_35458 * num(m3_35460)) * 0.5))); double foot8_35465 = std::floor(Jmin((H7_35457 - 1.0), Jround((oy_35462 * k2_35459)))); Value top3_35466 = Value(array()); Value out10_35467 = Value(array());
{ double x_35473 = 0.0;
for (; (x_35473 < W9_35456); (void)(x_35473 = (x_35473 + step5_35464))) {
{
double y_35474 = 0.0;
while (((y_35474 < foot8_35465) && less(element(d_35463, ((({ double t66802 = (y_35474 * W9_35456); (t66802 + x_35473); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_35474 = (y_35474 + 1.0));
}
double full_35475 = 0.0;
{ double e_35477 = y_35474;
for (; (e_35477 < foot8_35465); (void)(e_35477 = (e_35477 + 4.0))) {
if (less(element(d_35463, ((({ double t66804 = (e_35477 * W9_35456); (t66804 + x_35473); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_35475 = (full_35475 + 1.0));
}
} }
bool solid3_35476 = ({ double t66805 = (full_35475 * 4.0); (t66805 > ((foot8_35465 - y_35474) * 0.8)); });
(void)({ const Value t66806 = top3_35466; ({ const Value t66807[] = {Value((solid3_35476 ? (((foot8_35465 - y_35474) / k2_35459) / num(m3_35460)) : 0.0))}; invoke(t66806, NM(2), SITE(41014), t66807, uint32_t(1)); }); });
}
} }
Value raw_35468 = ({ const Value t66808 = top3_35466; invoke(t66808, NM(74), SITE(41015), nullptr, uint32_t(0)); }); double n3_35469 = Jmax(2.0, Jround((((2.6 * k_35458) * num(m3_35460)) / step5_35464))); Value low9_35470 = ({ const Value t66809 = top3_35466; ({ const Value t66810[] = {Value(function(w4044, "", 2, {Value(n3_35469), top3_35466}, 2))}; invoke(t66809, NM(16), SITE(41016), t66810, uint32_t(1)); }); });
{ double i_35482 = 0.0;
for (; ({ double t66812 = i_35482; less(Value(t66812), lengthOf(top3_35466, SITE(41017)), 0); }); (i_35482 = (i_35482 + 1.0))) {
{
double v_35483 = 0.0;
{ double e_35484 = Jmax(0.0, ((i_35482 - n3_35469) + 1.0));
for (; ({ double t66814 = e_35484; (t66814 <= i_35482); }); (e_35484 = (e_35484 + 1.0))) {
(void)(v_35483 = ({ double t66815 = v_35483; Jmax(t66815, num(element(low9_35470, e_35484))); }));
} }
(void)({ double t66817 = i_35482; ({ const double t66816 = v_35483; put(top3_35466, Value(t66817), Value(t66816)); t66816; }); });
}
} }
Value thin4_35471 = Value(array());
{ double i_35485 = 0.0;
for (; ({ double t66819 = i_35485; less(Value(t66819), lengthOf(raw_35468, SITE(41018)), 0); }); (i_35485 = (i_35485 + 1.0))) {
if ((less(element(raw_35468, i_35485), Value(3.5), 1) && less(element(top3_35466, i_35485), Value(2.0), 0))) {
{
double e_35486 = i_35485;
while (((({ double t66820 = (e_35486 + 1.0); less(Value(t66820), lengthOf(raw_35468, SITE(41019)), 0); }) && less(element(raw_35468, (e_35486 + 1.0)), Value(3.5), 1)) && less(element(top3_35466, (e_35486 + 1.0)), Value(2.0), 0))) {
(e_35486 = (e_35486 + 1.0));
}
(void)({ const Value t66821 = thin4_35471; ({ const Value t66822[] = {listed({Value(((((((({ double t66823 = i_35485; (t66823 + e_35486); }) + 1.0) / 2.0) * step5_35464) / k_35458) - ox_35461) / num(m3_35460))), ({ const Value t66824 = global(NM(14), SITE(41020)); ({ Arr* t66825 = array(1); spread(t66825, ({ const Value t66826 = raw_35468; ({ const Value t66827[] = {Value(i_35485), Value((e_35486 + 1.0))}; invoke(t66826, NM(74), SITE(41021), t66827, uint32_t(2)); }); })); const Value t66825r = invoke(t66824, NM(130), SITE(41022), t66825->a, uint32_t(t66825->n)); keep(t66825); t66825r; }); })})}; invoke(t66821, NM(2), SITE(41023), t66822, uint32_t(1)); }); });
(void)(i_35485 = e_35486);
}
}
} }
(void)({ const Value t66829 = made(SHAPE(650), {Value(((-ox_35461) / num(m3_35460))), Value(((step5_35464 / k_35458) / num(m3_35460))), ({ const Value t66828 = top3_35466; invoke(t66828, NM(74), SITE(41024), nullptr, uint32_t(0)); }), thin4_35471}); set(out10_35467, NM(663), t66829, SITE(41025)); t66829; });

{ double i_35501 = 1.0;
for (; ({ double t66831 = i_35501; less(Value(t66831), lengthOf(top3_35466, SITE(41026)), 0); }); (i_35501 = (i_35501 + 1.0))) {
for (Walk t66832(listed({Value(1.0), Value((-1.0))})); t66832.next();) { Value s2_35502 = t66832.now();
{
Value a2_35503 = (less(s2_35502, Value(0.0), 1) ? element(top3_35466, (i_35501 - 1.0)) : element(top3_35466, i_35501)); Value b_35504 = (less(s2_35502, Value(0.0), 1) ? element(top3_35466, i_35501) : element(top3_35466, (i_35501 - 1.0)));
if ((((num(b_35504) - num(a2_35503)) < 1.6) || less(b_35504, Value(2.5), 0))) {
continue;
}
double x_35505 = Jmin((W9_35456 - 1.0), Jmax(0.0, ((less(s2_35502, Value(0.0), 1) ? (i_35501 + 1.0) : (i_35501 - 2.0)) * step5_35464)));
Value up6_35506 = f4045(x_35505, s2_35502, 3.4, (num(b_35504) * 0.85), k_35458, m3_35460, k2_35459, foot8_35465, W9_35456, d_35463);
if (truthy(f4046(up6_35506))) {
continue;
}
Value l0_35508 = f4045(x_35505, s2_35502, 0.7, 2.5, k_35458, m3_35460, k2_35459, foot8_35465, W9_35456, d_35463); Value low10_35510 = (truthy(({ const bool t66841 = !truthy(up6_35506); t66841 ? Value(t66841) : ({ const Value t66840 = ({ const Value t66834 = l0_35508; !truthy(t66834) ? t66834 : Value(({ Value t66833 = f4047(l0_35508); less(t66833, add(f4047(up6_35506), Value(20.0)), 1); })); }); !truthy(t66840) ? t66840 : Value((({ Value t66839 = ({ const Value t66835 = global(NM(14), SITE(41027)); ({ Arr* t66836 = array(1); spread(t66836, l0_35508); const Value t66836r = invoke(t66835, NM(130), SITE(41028), t66836->a, uint32_t(t66836->n)); keep(t66836); t66836r; }); }); (num(t66839) - num(({ const Value t66837 = global(NM(14), SITE(41029)); ({ Arr* t66838 = array(1); spread(t66838, l0_35508); const Value t66838r = invoke(t66837, NM(134), SITE(41030), t66838->a, uint32_t(t66838->n)); keep(t66838); t66838r; }); }))); }) < 90.0)); }); })) ? l0_35508 : up6_35506);
if (truthy(low10_35510)) {
(void)({ const Value t66842 = out10_35467; ({ const Value t66843[] = {listed({Value(((((i_35501 * step5_35464) / k_35458) - ox_35461) / num(m3_35460))), b_35504, ({ const Value t66844 = up6_35506; truthy(t66844) ? t66844 : low10_35510; }), s2_35502, low10_35510})}; invoke(t66842, NM(2), SITE(41031), t66843, uint32_t(1)); }); });
}
}
}
} }
return out10_35467;
}
// function 129455
Value w4053(const Call& c) { (void)c;     Value q2_35550 = c[0]; 
return ({ const Value t66940 = get(q2_35550, NM(1688), SITE(41057)); truthy(t66940) ? t66940 : Value(0.0); });
}
// function 129590
Value w4080(const Call& c) { (void)c;     Value v_35744 = c[0]; 
return Value((num(v_35744) * 0.93));
}
// function 130560
Value w4246(const Call& c) { (void)c;     Value q2_36835 = c[0]; 
return Value(less(element(q2_36835, 1.0), Value(190.0), 0));
}
// at19 130851
Value f4301(double q2_37287, double k2_37288, Value p_37269, Value v_37280, double y_37283) { 
return listed({({ Value t69720 = ({ Value t69719 = get(p_37269, NM(7), SITE(43029)); add(t69719, element(v_37280, 0.0)); }); add(t69720, Value((num(get(p_37269, NM(126), SITE(43030))) * q2_37287))); }), Value((y_37283 + k2_37288)), Value(({ Value t69722 = ({ Value t69721 = get(p_37269, NM(522), SITE(43031)); add(t69721, element(v_37280, 1.0)); }); (num(t69722) - (num(get(p_37269, NM(186), SITE(43032))) * q2_37287)); }))});
}
// face7 131396
Value f4351(Value l_37634, double d_37635, Value c3_37636, Value e_37630, Value a2_37616, Value dock_37613, Value L5_37611) { Globals& G = *now_; 
double o_37637 = ({ double t70291 = G.P13_4294; (t70291 + (num(e_37630) * d_37635)); }); Value g_37638 = ({ const Value t70292 = l_37634; ({ const Value t70293[] = {Value(function(w4352, "", 1, {a2_37616, dock_37613, Value(o_37637)}, 2))}; invoke(t70292, NM(16), SITE(43440), t70293, uint32_t(1)); }); });
(void)({ const Value t70294 = L5_37611; ({ Arr* t70295 = array(3); spread(t70295, (less(e_37630, Value(0.0), 0) ? listed({element(g_37638, 1.0), element(g_37638, 0.0), element(g_37638, 3.0), element(g_37638, 2.0)}) : g_37638)); t70295->push(c3_37636); t70295->push(Value(3.0)); const Value t70295r = invoke(t70294, NM(767), SITE(43441), t70295->a, uint32_t(t70295->n)); keep(t70295); t70295r; }); });
return undefined;
}
// wordMesh 131531
Value f4360(Value sc_37695, Value i_37696, Value out10_37697) { Globals& G = *now_; 
Value c2_37698 = get(i_37696, NM(778), SITE(43523)); Value V5_37699 = Value(array()); Value k_37700 = ({ const Value t70392[] = {get(get(get(sc_37695, NM(4), SITE(43524)), NM(104), SITE(43525)), NM(80), SITE(43526)), get(i_37696, NM(532), SITE(43527))}; call(G.kindOf2_1242, undefined, t70392, uint32_t(2)); });
Value S44_37702 = element(G.SLABS_1177, k_37700); Value own9_37703 = ({ const Value t70394 = S44_37702; !truthy(t70394) ? t70394 : ({ const Value t70393 = Value(function(w4362, "", 0, {S44_37702}, 2)); call(t70393, undefined, nullptr, uint32_t(0)); }); });
for (Walk t70395(({ const Value t70400 = ({ const Value t70399 = ({ const Value t70397 = own9_37703; truthy(t70397) ? t70397 : element(G.HANG_4321, k_37700); }); truthy(t70399) ? t70399 : ({ Value t70398 = G.HANG_4321; element(t70398, get(get(get(sc_37695, NM(4), SITE(43528)), NM(104), SITE(43529)), NM(80), SITE(43530))); }); }); truthy(t70400) ? t70400 : G.FLAT_4322; })); t70395.next();) { const Value t70396 = listOf(t70395.now()); Value road7_37712 = element(t70396, 0.0); Value x_37713 = element(t70396, 1.0); Value o_37714 = element(t70396, 2.0); Value h4_37715 = element(t70396, 3.0); Value z_37716 = element(t70396, 4.0);
{
Value p_37718 = ({ Value t70401 = get(c2_37698, NM(321), SITE(43531)); f4363(t70401, get(c2_37698, NM(368), SITE(43532)), road7_37712, i_37696, x_37713, z_37716, o_37714, h4_37715, sc_37695, out10_37697); }); Value q2_37719 = ({ Value t70402 = get(c2_37698, NM(322), SITE(43533)); f4363(t70402, get(c2_37698, NM(368), SITE(43534)), road7_37712, i_37696, x_37713, z_37716, o_37714, h4_37715, sc_37695, out10_37697); }); Value r4_37720 = ({ Value t70403 = get(c2_37698, NM(322), SITE(43535)); f4363(t70403, get(c2_37698, NM(369), SITE(43536)), road7_37712, i_37696, x_37713, z_37716, o_37714, h4_37715, sc_37695, out10_37697); }); Value t_37721 = ({ Value t70404 = get(c2_37698, NM(321), SITE(43537)); f4363(t70404, get(c2_37698, NM(369), SITE(43538)), road7_37712, i_37696, x_37713, z_37716, o_37714, h4_37715, sc_37695, out10_37697); });
for (Walk t70405(listed({listed({p_37718, Value(0.0), Value(1.0)}), listed({q2_37719, Value(1.0), Value(1.0)}), listed({r4_37720, Value(1.0), Value(0.0)}), listed({p_37718, Value(0.0), Value(1.0)}), listed({r4_37720, Value(1.0), Value(0.0)}), listed({t_37721, Value(0.0), Value(0.0)})})); t70405.next();) { const Value t70406 = listOf(t70405.now()); Value v_37724 = element(t70406, 0.0); Value u_37725 = element(t70406, 1.0); Value w_37726 = element(t70406, 2.0);
(void)({ const Value t70407 = V5_37699; ({ Arr* t70408 = array(3); spread(t70408, v_37724); t70408->push(u_37725); t70408->push(w_37726); const Value t70408r = invoke(t70407, NM(2), SITE(43539), t70408->a, uint32_t(t70408->n)); keep(t70408); t70408r; }); });
}
}
}
return ({ const Value t70409[] = {V5_37699}; construct(global(NM(205), SITE(43540)), t70409, uint32_t(1)); });
}
// function 132859
Value w4442(const Call& c) { (void)c;   const Value c2_38348 = c.fn->held_()[0];  const Value t71576 = listOf(c[0]); Value x_38476 = element(t71576, 0.0); Value y_38477 = element(t71576, 1.0); Value i_38478 = c[1]; 
return (truthy(i_38478) ? ({ const Value t71577 = c2_38348; ({ const Value t71578[] = {x_38476, y_38477}; invoke(t71577, NM(276), SITE(44095), t71578, uint32_t(2)); }); }) : ({ const Value t71579 = c2_38348; ({ const Value t71580[] = {x_38476, y_38477}; invoke(t71579, NM(326), SITE(44096), t71580, uint32_t(2)); }); }));
}
// along4 134851
Value f4457(Value o_38570, double f3_38571, double w_38572, Value out10_38548, Value a2_38545, Value b_38546) { if (missing(f3_38571)) f3_38571 = 0.66; if (missing(w_38572)) w_38572 = 0.05; 
return ({ const Value t71860 = out10_38548; ({ const Value t71861[] = {made(SHAPE(684), {listed({listed({Value((std::floor((num(a2_38545) / 50.0)) * 50.0)), o_38570}), listed({Value((std::ceil((num(b_38546) / 50.0)) * 50.0)), o_38570})}), Value(w_38572), listed({Value(f3_38571), Value(f3_38571), Value(f3_38571)})})}; invoke(t71860, NM(2), SITE(44228), t71861, uint32_t(1)); }); });
}
// function 134968
Value w4478(const Call& c) { (void)c;   const Value L5_38549 = c.fn->held_()[0]; const Value R6_38550 = c.fn->held_()[1]; const Value out10_38548 = c.fn->held_()[2];  Value i_38708 = c[0]; Value X_38709 = c[1]; Value h4_38710 = c[2]; 
for (Walk t72022(listed({listed({L5_38549, Value(1.0), Value(0.0)}), listed({R6_38550, Value((-1.0)), Value(1.0)})})); t72022.next();) { const Value t72023 = listOf(t72022.now()); Value e_38711 = element(t72023, 0.0); Value g_38712 = element(t72023, 1.0); Value j_38713 = element(t72023, 2.0);
if (less(({ const Value t72024[] = {j_38713}; call(h4_38710, undefined, t72024, uint32_t(1)); }), Value(0.7), 0)) {
{
double w_38714 = ((0.7 + (1.3 * num(({ const Value t72025[] = {j_38713, Value(1.0)}; call(h4_38710, undefined, t72025, uint32_t(2)); })))) * num(g_38712)); double l_38715 = (5.0 + (7.0 * num(({ const Value t72026[] = {j_38713, Value(2.0)}; call(h4_38710, undefined, t72026, uint32_t(2)); })))); Value x_38716 = add(X_38709, Value((4.0 * num(({ const Value t72027[] = {j_38713, Value(3.0)}; call(h4_38710, undefined, t72027, uint32_t(2)); })))));
for (Walk t72028(listed({listed({Value(1.0), listed({Value(138.0), Value(119.0), Value(92.0)}), Value(5.0)}), listed({Value(0.66), listed({Value(172.0), Value(146.0), Value(106.0)}), Value(6.0)})})); t72028.next();) { const Value t72029 = listOf(t72028.now()); Value k_38717 = element(t72029, 0.0); Value c2_38718 = element(t72029, 1.0); Value z_38719 = element(t72029, 2.0);
{
(void)({ const Value t72030 = out10_38548; ({ const Value t72031[] = {made(SHAPE(686), {listed({listed({add(x_38716, Value(((l_38715 * (1.0 - num(k_38717))) * 0.4))), e_38711}), listed({add(x_38716, Value((l_38715 * num(k_38717)))), e_38711}), listed({add(x_38716, Value(((l_38715 * num(k_38717)) * 0.74))), add(e_38711, Value(((w_38714 * num(k_38717)) * 0.7)))}), listed({add(x_38716, Value((l_38715 * (0.2 + (0.2 * (1.0 - num(k_38717))))))), add(e_38711, Value((w_38714 * num(k_38717))))})}), c2_38718, z_38719, j_38713})}; invoke(t72030, NM(2), SITE(44247), t72031, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// function 137908
Value w4611(const Call& c) { (void)c;     Value q2_39728 = c[0]; 
return get(q2_39728, NM(140), SITE(45653));
}
// body 138601
Value w4744(const Call& c) { (void)c;   const Value at19_40450 = c.fn->held_()[0]; const Value ex_40448 = c.fn->held_()[1]; const Value eb_40449 = c.fn->held_()[2]; const Value H7_40440 = c.fn->held_()[3];  Value s2_40454 = c[0]; 
return made(SHAPE(708), {at19_40450, ex_40448, eb_40449, get(H7_40440, NM(566), SITE(46487)), Value((truthy(({ const Value t74945 = ({ const Value t74944 = get(s2_40454, NM(176), SITE(46488)); truthy(t74944) ? t74944 : Value(equal(get(s2_40454, NM(1870), SITE(46489)), TX(2612))); }); truthy(t74945) ? t74945 : Value(equal(get(s2_40454, NM(1870), SITE(46490)), TX(2301))); })) ? 0.0 : 8.0))});
}
// rise 138617
Value f4750(Value x_40488, Value lots_40471, Value drawn2_40463, Value ground9_40462, Value off3_40461, Value sg_40465, Value M7_40466, Value cols3_40467, Value sc_40457, Value out10_40459) { 
(void)(x_40488 = Value((Jround((num(x_40488) * 2.0)) / 2.0)));
Value v_40489 = ({ const Value t74972 = lots_40471; ({ const Value t74973[] = {x_40488}; invoke(t74972, NM(75), SITE(46518), t74973, uint32_t(1)); }); });
if (({ Value t74974 = v_40489; equal(t74974, ({ 0.0; undefined; })); })) {
{
Value a2_40490 = f4749(x_40488, 0.0, ground9_40462, off3_40461, sg_40465, M7_40466, cols3_40467, sc_40457, out10_40459);
(void)({ const Value t74975 = lots_40471; ({ const Value t74976[] = {x_40488, (v_40489 = listed({Value((num(a2_40490) - num(({ const Value t74977[] = {x_40488}; call(drawn2_40463, undefined, t74977, uint32_t(1)); })))), Value(std::fabs(({ Value t74978 = f4749(add(x_40488, Value(5.0)), 0.0, ground9_40462, off3_40461, sg_40465, M7_40466, cols3_40467, sc_40457, out10_40459); (num(t74978) - num(f4749(Value((num(x_40488) - 5.0)), 0.0, ground9_40462, off3_40461, sg_40465, M7_40466, cols3_40467, sc_40457, out10_40459))); })))}))}; invoke(t74975, NM(76), SITE(46519), t74976, uint32_t(2)); }); });
}
}
return v_40489;
}
// crew 138989
Value f4786(Value c2_40712, double m3_40713, Value H7_40714, Value tone3_40715) { Globals& G = *now_; if (missing(tone3_40715)) tone3_40715 = Value(function(w4787, "tone3", 1, {}, 2)); 
Value P15_40717 = get(H7_40714, NM(892), SITE(46878));
if (!truthy(P15_40717)) {
return undefined;
}
double w_40718 = (1.5 / m3_40713); double st6_40719 = (truthy(get(H7_40714, NM(784), SITE(46880))) ? std::sin(num(get(H7_40714, NM(784), SITE(46879)))) : 0.0); double up6_40720 = (0.02 * std::fabs(st6_40719));
(void)({ const Value t75352 = c2_40712; invoke(t75352, NM(35), SITE(46881), nullptr, uint32_t(0)); });
(void)({ const Value t75353 = c2_40712; ({ const Value t75354[] = {Value(m3_40713), Value((-m3_40713))}; invoke(t75353, NM(188), SITE(46882), t75354, uint32_t(2)); }); });
(void)({ const Value t75356 = ({ const Value t75355 = TX(225); set(c2_40712, NM(303), t75355, SITE(46883)); t75355; }); set(c2_40712, NM(325), t75356, SITE(46884)); t75356; });

for (Walk t75357(listed({Value((-1.0)), Value(1.0)})); t75357.next();) { Value s2_40730 = t75357.now();
{
double l_40731 = (Jmax(0.0, (num(s2_40730) * st6_40719)) * 0.1);
(void)({ Value t75359 = listed({listed({Value((num(s2_40730) * 0.085)), Value((0.9 + up6_40720))}), listed({Value((num(s2_40730) * 0.11)), Value((0.48 + l_40731))}), listed({Value((num(s2_40730) * 0.125)), Value((0.07 + l_40731))})}); f4788(t75359, 0.135, ({ const Value t75358[] = {G.LEGS7_4567}; call(tone3_40715, undefined, t75358, uint32_t(1)); }), tone3_40715, w_40718, c2_40712); });
(void)({ Value t75361 = listed({listed({Value((num(s2_40730) * 0.125)), Value((0.045 + l_40731))}), listed({Value((num(s2_40730) * 0.16)), Value((0.035 + l_40731))})}); f4788(t75361, 0.085, ({ const Value t75360[] = {TX(2642)}; call(tone3_40715, undefined, t75360, uint32_t(1)); }), tone3_40715, w_40718, c2_40712); });
}
}
double y_40722 = (1.42 + up6_40720);
(void)({ const Value t75362 = c2_40712; invoke(t75362, NM(119), SITE(46885), nullptr, uint32_t(0)); });
(void)({ const Value t75363 = c2_40712; ({ const Value t75364[] = {Value((-0.21)), Value(y_40722)}; invoke(t75363, NM(326), SITE(46886), t75364, uint32_t(2)); }); });
(void)({ const Value t75365 = c2_40712; ({ const Value t75366[] = {Value(0.0), Value((y_40722 + 0.07)), Value(0.21), Value(y_40722)}; invoke(t75365, NM(327), SITE(46887), t75366, uint32_t(4)); }); });
(void)({ const Value t75367 = c2_40712; ({ const Value t75368[] = {Value(0.165), Value((0.88 + up6_40720))}; invoke(t75367, NM(276), SITE(46888), t75368, uint32_t(2)); }); });
(void)({ const Value t75369 = c2_40712; ({ const Value t75370[] = {Value((-0.165)), Value((0.88 + up6_40720))}; invoke(t75369, NM(276), SITE(46889), t75370, uint32_t(2)); }); });
(void)({ const Value t75371 = c2_40712; invoke(t75371, NM(277), SITE(46890), nullptr, uint32_t(0)); });
(void)({ const Value t75373 = ({ const Value t75372[] = {G.SHIRT2_4565}; call(tone3_40715, undefined, t75372, uint32_t(1)); }); set(c2_40712, NM(27), t75373, SITE(46891)); t75373; });
(void)({ const Value t75375 = ({ const Value t75374[] = {G.DARK10_4569}; call(tone3_40715, undefined, t75374, uint32_t(1)); }); set(c2_40712, NM(289), t75375, SITE(46892)); t75375; });
(void)({ const double t75376 = w_40718; set(c2_40712, NM(290), Value(t75376), SITE(46893)); t75376; });
(void)({ const Value t75377 = c2_40712; invoke(t75377, NM(291), SITE(46894), nullptr, uint32_t(0)); });
(void)({ const Value t75378 = c2_40712; invoke(t75378, NM(204), SITE(46895), nullptr, uint32_t(0)); });
(void)({ const Value t75380 = ({ const Value t75379[] = {G.BAND2_4566}; call(tone3_40715, undefined, t75379, uint32_t(1)); }); set(c2_40712, NM(27), t75380, SITE(46896)); t75380; });
(void)({ const Value t75381 = c2_40712; ({ const Value t75382[] = {Value((-0.172)), Value((1.02 + up6_40720)), Value(0.344), Value(0.05)}; invoke(t75381, NM(46), SITE(46897), t75382, uint32_t(4)); }); });
for (Walk t75383(listed({Value((-1.0)), Value(1.0)})); t75383.next();) { Value s2_40732 = t75383.now();
(void)({ const Value t75384 = c2_40712; ({ const Value t75385[] = {Value(((num(s2_40732) * 0.115) - 0.022)), Value((1.07 + up6_40720)), Value(0.044), Value(0.36)}; invoke(t75384, NM(46), SITE(46898), t75385, uint32_t(4)); }); });
}
(void)({ const Value t75387 = ({ const Value t75386[] = {G.SKIN8_4568}; call(tone3_40715, undefined, t75386, uint32_t(1)); }); set(c2_40712, NM(27), t75387, SITE(46899)); t75387; });
(void)({ const Value t75388 = c2_40712; ({ const Value t75389[] = {Value((-0.045)), Value(y_40722), Value(0.09), Value(0.12)}; invoke(t75388, NM(46), SITE(46900), t75389, uint32_t(4)); }); });
(void)({ const Value t75390 = c2_40712; invoke(t75390, NM(119), SITE(46901), nullptr, uint32_t(0)); });
(void)({ const Value t75391 = c2_40712; ({ const Value t75392[] = {Value(0.0), Value((1.62 + up6_40720)), Value(0.088), Value(0.115), Value(0.0), Value(0.0), Value(G.TAU57_4556)}; invoke(t75391, NM(324), SITE(46902), t75392, uint32_t(7)); }); });
(void)({ const Value t75393 = c2_40712; invoke(t75393, NM(291), SITE(46903), nullptr, uint32_t(0)); });
(void)({ const Value t75394 = c2_40712; invoke(t75394, NM(204), SITE(46904), nullptr, uint32_t(0)); });
(void)({ const Value t75395 = c2_40712; invoke(t75395, NM(119), SITE(46905), nullptr, uint32_t(0)); });
(void)({ const Value t75396 = c2_40712; ({ const Value t75397[] = {Value(0.0), Value((1.655 + up6_40720)), Value(0.098), Value(0.092), Value(0.0), Value(0.0), Value(M_PI)}; invoke(t75396, NM(324), SITE(46906), t75397, uint32_t(7)); }); });
(void)({ const Value t75398 = c2_40712; invoke(t75398, NM(277), SITE(46907), nullptr, uint32_t(0)); });
(void)({ const Value t75400 = ({ const Value t75399[] = {G.CAP2_4570}; call(tone3_40715, undefined, t75399, uint32_t(1)); }); set(c2_40712, NM(27), t75400, SITE(46908)); t75400; });
(void)({ const Value t75401 = c2_40712; invoke(t75401, NM(204), SITE(46909), nullptr, uint32_t(0)); });
(void)({ const Value t75402 = c2_40712; ({ const Value t75403[] = {Value((-0.1)), Value((1.635 + up6_40720)), Value(0.2), Value(0.025)}; invoke(t75402, NM(46), SITE(46910), t75403, uint32_t(4)); }); });
(void)({ const Value t75405 = ({ const Value t75404[] = {TX(2643)}; call(tone3_40715, undefined, t75404, uint32_t(1)); }); set(c2_40712, NM(289), t75405, SITE(46911)); t75405; });
(void)({ const double t75406 = 0.012; set(c2_40712, NM(290), Value(t75406), SITE(46912)); t75406; });
(void)({ const Value t75407 = c2_40712; invoke(t75407, NM(119), SITE(46913), nullptr, uint32_t(0)); });
(void)({ const Value t75408 = c2_40712; ({ const Value t75409[] = {Value((-0.028)), Value((1.565 + up6_40720))}; invoke(t75408, NM(326), SITE(46914), t75409, uint32_t(2)); }); });
(void)({ const Value t75410 = c2_40712; ({ const Value t75411[] = {Value(0.028), Value((1.565 + up6_40720))}; invoke(t75410, NM(276), SITE(46915), t75411, uint32_t(2)); }); });
(void)({ const Value t75412 = c2_40712; invoke(t75412, NM(291), SITE(46916), nullptr, uint32_t(0)); });
for (Walk t75413(listed({Value((-1.0)), Value(1.0)})); t75413.next();) { Value s2_40733 = t75413.now();
{
Value S44_40734 = listed({Value((num(s2_40733) * 0.2)), Value((y_40722 - 0.045))}); Value e_40735 = listed({({ Value t75414 = element(S44_40734, 0.0); add(t75414, Value((num(s2_40733) * num(element(get(P15_40717, NM(472), SITE(46917)), 0.0))))); }), ({ Value t75415 = element(S44_40734, 1.0); add(t75415, element(get(P15_40717, NM(472), SITE(46918)), 1.0)); })}); Value h4_40736 = listed({({ Value t75416 = element(S44_40734, 0.0); add(t75416, Value((num(s2_40733) * num(element(get(P15_40717, NM(140), SITE(46919)), 0.0))))); }), ({ Value t75417 = element(S44_40734, 1.0); add(t75417, element(get(P15_40717, NM(140), SITE(46920)), 1.0)); })});
(void)({ Value t75419 = listed({S44_40734, e_40735, h4_40736}); f4788(t75419, 0.092, ({ const Value t75418[] = {G.SHIRT2_4565}; call(tone3_40715, undefined, t75418, uint32_t(1)); }), tone3_40715, w_40718, c2_40712); });
Value f3_40737 = get(H7_40714, NM(116), SITE(46921));
(void)({ const Value t75421 = ({ const Value t75420[] = {(equal(f3_40737, Value(1.0)) ? TX(2644) : TX(2645))}; call(tone3_40715, undefined, t75420, uint32_t(1)); }); set(c2_40712, NM(27), t75421, SITE(46922)); t75421; });
(void)({ const Value t75423 = ({ const Value t75422[] = {G.DARK10_4569}; call(tone3_40715, undefined, t75422, uint32_t(1)); }); set(c2_40712, NM(289), t75423, SITE(46923)); t75423; });
(void)({ const double t75424 = w_40718; set(c2_40712, NM(290), Value(t75424), SITE(46924)); t75424; });
(void)({ const Value t75425 = c2_40712; invoke(t75425, NM(119), SITE(46925), nullptr, uint32_t(0)); });
if (equal(f3_40737, Value(1.0))) {
(void)({ const Value t75426 = c2_40712; ({ const Value t75427[] = {element(h4_40736, 0.0), add(element(h4_40736, 1.0), Value(0.035)), Value(0.068), Value(0.066), Value(0.0), Value(0.0), Value(G.TAU57_4556)}; invoke(t75426, NM(324), SITE(46926), t75427, uint32_t(7)); }); });
} else {
if (equal(f3_40737, Value(2.0))) {
(void)({ const Value t75428 = c2_40712; ({ const Value t75429[] = {element(h4_40736, 0.0), add(element(h4_40736, 1.0), Value(0.05)), Value(0.038), Value(0.105), Value(0.0), Value(0.0), Value(G.TAU57_4556)}; invoke(t75428, NM(324), SITE(46927), t75429, uint32_t(7)); }); });
} else {
if (equal(f3_40737, Value(3.0))) {
(void)({ const Value t75430 = c2_40712; ({ const Value t75431[] = {element(h4_40736, 0.0), add(element(h4_40736, 1.0), Value(0.05)), Value(0.075), Value(0.095), Value(0.0), Value(0.0), Value(G.TAU57_4556)}; invoke(t75430, NM(324), SITE(46928), t75431, uint32_t(7)); }); });
} else {
(void)({ const Value t75432 = c2_40712; ({ const Value t75433[] = {element(h4_40736, 0.0), add(element(h4_40736, 1.0), Value(0.045)), Value(0.058), Value((0.088 - (0.03 * num(get(P15_40717, NM(473), SITE(46929)))))), Value(0.0), Value(0.0), Value(G.TAU57_4556)}; invoke(t75432, NM(324), SITE(46930), t75433, uint32_t(7)); }); });
}
}
}
(void)({ const Value t75434 = c2_40712; invoke(t75434, NM(291), SITE(46931), nullptr, uint32_t(0)); });
(void)({ const Value t75435 = c2_40712; invoke(t75435, NM(204), SITE(46932), nullptr, uint32_t(0)); });
if (equal(f3_40737, Value(1.0))) {
{
(void)({ const double t75436 = (w_40718 * 0.7); set(c2_40712, NM(290), Value(t75436), SITE(46933)); t75436; });
(void)({ const Value t75437 = c2_40712; invoke(t75437, NM(119), SITE(46934), nullptr, uint32_t(0)); });
for (Walk t75438(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t75438.next();) { Value i_40738 = t75438.now();
{
(void)({ const Value t75439 = c2_40712; ({ const Value t75440[] = {({ Value t75441 = element(h4_40736, 0.0); add(t75441, Value((num(i_40738) * 0.028))); }), add(element(h4_40736, 1.0), Value(0.05))}; invoke(t75439, NM(326), SITE(46935), t75440, uint32_t(2)); }); });
(void)({ const Value t75442 = c2_40712; ({ const Value t75443[] = {({ Value t75444 = element(h4_40736, 0.0); add(t75444, Value((num(i_40738) * 0.028))); }), add(element(h4_40736, 1.0), Value(0.085))}; invoke(t75442, NM(276), SITE(46936), t75443, uint32_t(2)); }); });
}
}
(void)({ const Value t75445 = c2_40712; invoke(t75445, NM(291), SITE(46937), nullptr, uint32_t(0)); });
}
}
if ((equal(f3_40737, Value(3.0)) || equal(f3_40737, Value(0.0)))) {
{
(void)({ const double t75446 = (w_40718 * 0.7); set(c2_40712, NM(290), Value(t75446), SITE(46938)); t75446; });
(void)({ const Value t75447 = c2_40712; invoke(t75447, NM(119), SITE(46939), nullptr, uint32_t(0)); });
for (Walk t75448(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t75448.next();) { Value i_40739 = t75448.now();
{
(void)({ const Value t75449 = c2_40712; ({ const Value t75450[] = {({ Value t75451 = element(h4_40736, 0.0); add(t75451, Value((num(i_40739) * 0.022))); }), add(element(h4_40736, 1.0), Value(0.075))}; invoke(t75449, NM(326), SITE(46940), t75450, uint32_t(2)); }); });
(void)({ const Value t75452 = c2_40712; ({ const Value t75453[] = {({ Value t75454 = element(h4_40736, 0.0); add(t75454, Value((num(i_40739) * 0.024))); }), add(element(h4_40736, 1.0), Value(0.125))}; invoke(t75452, NM(276), SITE(46941), t75453, uint32_t(2)); }); });
}
}
(void)({ const Value t75455 = c2_40712; invoke(t75455, NM(291), SITE(46942), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t75456 = c2_40712; invoke(t75456, NM(40), SITE(46943), nullptr, uint32_t(0)); });
return undefined;
}
// blaze 139161
Value f4791(Value x_40751, Value base11_40752, double y_40753, Value k_40754, Value f3_40755, Value T6_40756, double lean6_40757, double glow4_40758, Value v_40759) { Globals& G = *now_; if (missing(glow4_40758)) glow4_40758 = 1.0; if (missing(v_40759)) v_40759 = Value(0.0); 
double press3_40760 = (1.0 / (1.0 + (std::fabs(num(v_40759)) / 16.0))); double w_40761 = ((0.3 + (0.62 * num(f3_40755))) * num(k_40754)); double tall2_40762 = (((0.45 + (1.25 * num(f3_40755))) * num(k_40754)) * (0.34 + (0.66 * press3_40760))); double n3_40763 = (30.0 + double(i32((num(f3_40755) * 34.0)) | i32(0.0)));
(void)({ const Value t75470 = x_40751; invoke(t75470, NM(35), SITE(46958), nullptr, uint32_t(0)); });
if (truthy(glow4_40758)) {
{
Value G23_40768 = ({ const Value t75471 = x_40751; ({ const Value t75472[] = {base11_40752, Value((y_40753 - (tall2_40762 * 0.3))), Value(0.0), base11_40752, Value((y_40753 - (tall2_40762 * 0.3))), Value(((tall2_40762 * 1.5) + w_40761))}; invoke(t75471, NM(44), SITE(46959), t75472, uint32_t(6)); }); });
(void)({ const Value t75473 = G23_40768; ({ const Value t75474[] = {Value(0.0), glue({TX(2648), Value((0.42 * num(({ const Value t75475[] = {Value((num(f3_40755) * 3.0))}; call(G.clamp14_4573, undefined, t75475, uint32_t(1)); })))), TX(22)})}; invoke(t75473, NM(45), SITE(46960), t75474, uint32_t(2)); }); });
(void)({ const Value t75476 = G23_40768; ({ const Value t75477[] = {Value(1.0), TX(2649)}; invoke(t75476, NM(45), SITE(46961), t75477, uint32_t(2)); }); });
(void)({ const Value t75478 = TX(751); set(x_40751, NM(468), t75478, SITE(46962)); t75478; });
(void)({ const Value t75479 = G23_40768; set(x_40751, NM(27), t75479, SITE(46963)); t75479; });
(void)({ const Value t75480 = x_40751; ({ const Value t75481[] = {Value((num(base11_40752) - (3.0 * num(k_40754)))), Value((y_40753 - (4.0 * num(k_40754)))), Value((6.0 * num(k_40754))), Value((5.0 * num(k_40754)))}; invoke(t75480, NM(46), SITE(46964), t75481, uint32_t(4)); }); });
(void)({ const Value t75482 = TX(493); set(x_40751, NM(468), t75482, SITE(46965)); t75482; });
}
}
Value L5_40765 = Value(array());
{ double i_40769 = 0.0;
for (; (i_40769 < n3_40763); (i_40769 = (i_40769 + 1.0))) {
{
double p_40770 = ({ double t75484 = ((num(T6_40756) * (1.25 + (0.9 * f4792(i_40769)))) * (1.0 + (std::fabs(num(v_40759)) / 40.0))); (t75484 + f4792((i_40769 + 40.0))); }); double c2_40771 = std::floor(p_40770); double u_40772 = (p_40770 - c2_40771);
(void)({ const Value t75485 = L5_40765; ({ const Value t75486[] = {listed({Value(u_40772), Value(((f4792(((i_40769 * 3.1) + (c2_40771 * 7.7))) * 2.0) - 1.0)), Value(f4792(((i_40769 * 5.3) + (c2_40771 * 3.9)))), Value(i_40769)})}; invoke(t75485, NM(2), SITE(46966), t75486, uint32_t(1)); }); });
}
} }
(void)({ const Value t75487 = L5_40765; ({ const Value t75488[] = {Value(function(w4793, "", 2, {}, 2))}; invoke(t75487, NM(78), SITE(46967), t75488, uint32_t(1)); }); });
for (Walk t75489(L5_40765); t75489.next();) { const Value t75490 = listOf(t75489.now()); Value u_40775 = element(t75490, 0.0); Value q2_40776 = element(t75490, 1.0); Value h4_40777 = element(t75490, 2.0); Value i_40778 = element(t75490, 3.0);
{
double up6_40779 = (({ double t75491 = (tall2_40762 * (0.45 + (0.75 * num(h4_40777)))); (t75491 * (1.0 - ((0.45 * num(q2_40776)) * num(q2_40776)))); }) * Jpow(num(u_40775), 0.85)); double r4_40780 = ({ double t75494 = ({ double t75493 = ({ double t75492 = ((0.115 + (0.1 * num(f3_40755))) * num(k_40754)); (t75492 * (0.55 + (0.6 * num(h4_40777)))); }); (t75493 * (1.0 - (0.72 * num(u_40775)))); }); (t75494 * Jmin(1.0, (0.45 + (num(u_40775) * 5.0)))); }); Value a2_40781 = ({ Value t75499 = add(add(base11_40752, Value(({ double t75495 = (num(q2_40776) * w_40761); (t75495 * (1.0 - (0.42 * num(u_40775)))); }))), Value((lean6_40757 * up6_40779))); add(t75499, Value(({ double t75498 = (((std::sin(({ double t75497 = ({ double t75496 = (num(T6_40756) * 7.3); (t75496 + (num(i_40778) * 1.9)); }); (t75497 - (num(u_40775) * 5.0)); })) * 0.06) * num(k_40754)) * num(u_40775)); (t75498 * num(add(Value(1.0), f3_40755))); }))); }); double b_40782 = ((y_40753 - up6_40779) - (r4_40780 * 0.4)); double t_40783 = Jmin(3.99, (num(u_40775) * 4.3)); double j_40784 = double(i32(t_40783) | i32(0.0)); double m3_40785 = (t_40783 - j_40784); Value C7_40786 = ({ const Value t75500 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t75501[] = {Value(function(w4794, "", 1, {Value(j_40784), Value(m3_40785)}, 2))}; invoke(t75500, NM(16), SITE(46968), t75501, uint32_t(1)); }); }); double al_40787 = ({ double t75503 = (less(u_40775, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_40775) - 0.72) / 0.28)))); (t75503 * num(({ const Value t75502[] = {Value((num(f3_40755) * 6.0))}; call(G.clamp14_4573, undefined, t75502, uint32_t(1)); }))); });
(void)({ const Value t75504 = x_40751; invoke(t75504, NM(35), SITE(46969), nullptr, uint32_t(0)); });
(void)({ const Value t75505 = x_40751; ({ const Value t75506[] = {a2_40781, Value(b_40782)}; invoke(t75505, NM(187), SITE(46970), t75506, uint32_t(2)); }); });
(void)({ const Value t75507 = x_40751; ({ const Value t75508[] = {Value(({ double t75510 = (num(({ const Value t75509[] = {Value(lean6_40757), Value((-1.0)), Value(1.0)}; call(G.clamp14_4573, undefined, t75509, uint32_t(3)); })) * 0.5); (t75510 + (std::sin(num(add(Value((num(T6_40756) * 6.1)), i_40778))) * 0.16)); }))}; invoke(t75507, NM(279), SITE(46971), t75508, uint32_t(1)); }); });
(void)({ const Value t75511 = x_40751; ({ const Value t75512[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_40775)) * (0.4 + (0.6 * press3_40760)))))}; invoke(t75511, NM(188), SITE(46972), t75512, uint32_t(2)); }); });
Value G23_40788 = ({ const Value t75513 = x_40751; ({ const Value t75514[] = {Value(0.0), Value((r4_40780 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r4_40780)}; invoke(t75513, NM(44), SITE(46973), t75514, uint32_t(6)); }); });
(void)({ const Value t75515 = G23_40788; ({ const Value t75516[] = {Value(0.0), glue({TX(218), C7_40786, TX(1), Value(al_40787), TX(22)})}; invoke(t75515, NM(45), SITE(46974), t75516, uint32_t(2)); }); });
(void)({ const Value t75517 = G23_40788; ({ const Value t75518[] = {Value(0.5), glue({TX(218), C7_40786, TX(1), Value((al_40787 * 0.72)), TX(22)})}; invoke(t75517, NM(45), SITE(46975), t75518, uint32_t(2)); }); });
(void)({ const Value t75519 = G23_40788; ({ const Value t75520[] = {Value(1.0), glue({TX(218), element(C7_40786, 0.0), TX(1), Value(double(i32((num(element(C7_40786, 1.0)) * 0.7)) | i32(0.0))), TX(1), Value(double(i32((num(element(C7_40786, 2.0)) * 0.6)) | i32(0.0))), TX(469)})}; invoke(t75519, NM(45), SITE(46976), t75520, uint32_t(2)); }); });
(void)({ const Value t75521 = G23_40788; set(x_40751, NM(27), t75521, SITE(46977)); t75521; });
(void)({ const Value t75522 = x_40751; invoke(t75522, NM(119), SITE(46978), nullptr, uint32_t(0)); });
(void)({ const Value t75523 = x_40751; ({ const Value t75524[] = {Value(0.0), Value(((-r4_40780) * 1.25))}; invoke(t75523, NM(326), SITE(46979), t75524, uint32_t(2)); }); });
(void)({ const Value t75525 = x_40751; ({ const Value t75526[] = {Value((r4_40780 * 0.55)), Value(((-r4_40780) * 0.5)), Value(r4_40780), Value(((-r4_40780) * 0.1)), Value((r4_40780 * 0.72)), Value((r4_40780 * 0.6))}; invoke(t75525, NM(338), SITE(46980), t75526, uint32_t(6)); }); });
(void)({ const Value t75527 = x_40751; ({ const Value t75528[] = {Value((r4_40780 * 0.4)), Value(r4_40780), Value(((-r4_40780) * 0.4)), Value(r4_40780), Value(((-r4_40780) * 0.72)), Value((r4_40780 * 0.6))}; invoke(t75527, NM(338), SITE(46981), t75528, uint32_t(6)); }); });
(void)({ const Value t75529 = x_40751; ({ const Value t75530[] = {Value((-r4_40780)), Value(((-r4_40780) * 0.1)), Value(((-r4_40780) * 0.55)), Value(((-r4_40780) * 0.5)), Value(0.0), Value(((-r4_40780) * 1.25))}; invoke(t75529, NM(338), SITE(46982), t75530, uint32_t(6)); }); });
(void)({ const Value t75531 = x_40751; invoke(t75531, NM(204), SITE(46983), nullptr, uint32_t(0)); });
(void)({ const Value t75532 = x_40751; invoke(t75532, NM(40), SITE(46984), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75533 = x_40751; invoke(t75533, NM(40), SITE(46985), nullptr, uint32_t(0)); });
return undefined;
}
// z 139835
Value w4826(const Call& c) { Globals& G = *now_; (void)c;   const Value WAY7_40946 = c.fn->held_()[0];  Value s2_40955 = c[0]; Value at19_40956 = c[1]; Value t75939 = c[2]; if (t75939.undef()) t75939 = Value(1.0); Value dir_40957 = t75939; 
return ({ const Value t75940[] = {WAY7_40946, at19_40956, dir_40957}; call(G.zOf_296, undefined, t75940, uint32_t(3)); });
}
// blind 139838
Value w4829(const Call& c) { (void)c;      
return Value(false);
}
// function 144392
Value w5064(const Call& c) { (void)c;   const double k_42466 = num(c.fn->held_()[0]);  Value v_42467 = c[0]; 
return Value((num(v_42467) * k_42466));
}
// top3 144619
Value f5098(double m4_42655, Value Ol_42570, Value len3_42562) { Globals& G = *now_; 
return element(({ const Value t79297 = Ol_42570; ({ const Value t79298[] = {({ const Value t79299[] = {Value((num(len3_42562) - m4_42655)), Value(1.0), Value((num(len3_42562) - 1.0))}; call(G.clamp4_264, undefined, t79299, uint32_t(3)); })}; invoke(t79297, NM(81), SITE(49266), t79298, uint32_t(1)); }); }), 0.0);
}
// function 144839
Value w5143(const Call& c) { (void)c;   const double tw_42566 = num(c.fn->held_()[0]); const double kE_42568 = num(c.fn->held_()[1]); const double S44_42556 = num(c.fn->held_()[2]); const double sideY_42565 = num(c.fn->held_()[3]); const double th2_42567 = num(c.fn->held_()[4]); const double TT_42558 = num(c.fn->held_()[5]);  Value p_42929 = c[0]; 
return ({ Value t79554 = element(p_42929, 0.0); f5116(t79554, element(p_42929, 1.0), Value(0.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); });
}
// function 145028
Value w5192(const Call& c) { (void)c;     Value a2_43115 = c[0]; 
return Value((({ Value t79728 = get(a2_43115, NM(7), SITE(49465)); (num(t79728) - num(get(a2_43115, NM(61), SITE(49466)))); }) - 1.0));
}
// function 145348
Value w5265(const Call& c) { (void)c;     Value q2_43600 = c[0]; 
return Value(equal(get(q2_43600, NM(83), SITE(49561)), TX(144)));
}
// of 146186
Value w5284(const Call& c) { (void)c;   const Value span7_43696 = c.fn->held_()[0];  Value i_43697 = c[0]; 
Value n3_43698 = ({ const Value t80123[] = {i_43697}; call(span7_43696, undefined, t80123, uint32_t(1)); });
return (less(n3_43698, Value(1.0), 1) ? glue({TX(2763), n3_43698}) : TX(2));
}
// strip6 151240
Value f5354(Value r4_44236, Value w_44237, double a0_44238, double a1_44239, Value fill_44240, double side8_44241, double inner_44242, Value x_44206, Value P15_44214, Value B14_44209) { if (missing(side8_44241)) side8_44241 = 1.0; if (missing(inner_44242)) inner_44242 = 0.0; 
(void)({ const Value t81374 = x_44206; invoke(t81374, NM(119), SITE(50603), nullptr, uint32_t(0)); });
{ double a2_44243 = a0_44238;
for (; (a2_44243 <= (a1_44239 + 0.1)); (void)(a2_44243 = (a2_44243 + 4.0))) {
{
const Value t81376 = listOf(f5353(r4_44236, a2_44243, B14_44209)); Value h4_44244 = element(t81376, 0.0); Value z_44245 = element(t81376, 1.0);
(void)({ const Value t81377 = x_44206; ({ Arr* t81378 = array(1); spread(t81378, ({ const Value t81379[] = {Value((side8_44241 * num(w_44237))), h4_44244, z_44245}; call(P15_44214, undefined, t81379, uint32_t(3)); })); const Value t81378r = invoke(t81377, NM(276), SITE(50604), t81378->a, uint32_t(t81378->n)); keep(t81378); t81378r; }); });
}
} }
{ double a2_44246 = a1_44239;
for (; (a2_44246 >= (a0_44238 - 0.1)); (void)(a2_44246 = (a2_44246 - 4.0))) {
{
const Value t81381 = listOf(f5353(r4_44236, a2_44246, B14_44209)); Value h4_44247 = element(t81381, 0.0); Value z_44248 = element(t81381, 1.0);
(void)({ const Value t81382 = x_44206; ({ Arr* t81383 = array(1); spread(t81383, ({ const Value t81384[] = {Value(((side8_44241 * inner_44242) - num((truthy(inner_44242) ? Value(0.0) : w_44237)))), h4_44247, z_44248}; call(P15_44214, undefined, t81384, uint32_t(3)); })); const Value t81383r = invoke(t81382, NM(276), SITE(50605), t81383->a, uint32_t(t81383->n)); keep(t81383); t81383r; }); });
}
} }
(void)({ const Value t81385 = x_44206; invoke(t81385, NM(277), SITE(50606), nullptr, uint32_t(0)); });
(void)({ const Value t81386 = fill_44240; set(x_44206, NM(27), t81386, SITE(50607)); t81386; });
(void)({ const Value t81387 = x_44206; invoke(t81387, NM(204), SITE(50608), nullptr, uint32_t(0)); });
return undefined;
}
// function 156119
Value w5405(const Call& c) { (void)c;     Value g2_44659 = c[0]; 
return lengthOf(get(g2_44659, NM(1516), SITE(51082)), SITE(51083));
}
// function 162471
Value w5468(const Call& c) { (void)c;   const Value k_45195 = c.fn->held_()[0];  Value q2_45196 = c[0]; 
return Value(equal(q2_45196, k_45195));
}
// heights 165427
Value f5503(Value h4_45385, Value world_45386) { 
Value c2_45387 = get(h4_45385, NM(1831), SITE(52073));
if ((equal(({ Value t83501; t83501 = ({ const Value t83502 = get(h4_45385, NM(1469), SITE(52074)); if (t83502.none()) goto L83500; get(t83502, NM(186), SITE(52075)); }); L83500: t83501; }), c2_45387) && equal(get(get(h4_45385, NM(1469), SITE(52076)), NM(4), SITE(52077)), world_45386))) {
return get(get(h4_45385, NM(1469), SITE(52078)), NM(117), SITE(52079));
}
double n3_45388 = 96.0; Value l_45389 = ({ const Value t83503 = global(NM(122), SITE(52080)); ({ const Value t83504[] = {({ const Value t83505 = world_45386; ({ const Value t83506[] = {get(c2_45387, NM(103), SITE(52081)), ({ Value t83507 = get(c2_45387, NM(103), SITE(52082)); add(t83507, get(c2_45387, NM(85), SITE(52083))); }), Value(n3_45388)}; invoke(t83505, NM(657), SITE(52084), t83506, uint32_t(3)); }); })}; invoke(t83503, NM(123), SITE(52085), t83504, uint32_t(1)); }); });
(void)({ const Value t83508 = made(SHAPE(822), {c2_45387, world_45386, l_45389}); set(h4_45385, NM(1469), t83508, SITE(52086)); t83508; });
return l_45389;
}
// function 165650
Value w5520(const Call& c) { (void)c;     Value q2_45496 = c[0]; 
return element(q2_45496, 1.0);
}
// function 171724
Value w5609(const Call& c) { (void)c;     Value x_45921 = c[0]; 
return get(x_45921, NM(400), SITE(53244));
}
// newCareer 173814
Value w5771(const Call& c) { Globals& G = *now_; (void)c;     Value t85832 = c[0]; if (t85832.undef()) t85832 = Value(1.0); Value seed2_46426 = t85832; Value t85833 = c[1]; if (t85833.undef()) t85833 = Value(object()); const Value t85834 = t85833; needObject(t85834); Value t85835 = get(t85834, NM(677), SITE(54432)); if (t85835.undef()) t85835 = Value(2.0); Value level2_46427 = t85835; Value t85836 = get(t85834, NM(91), SITE(54433)); if (t85836.undef()) t85836 = TX(2); Value name_46428 = t85836; Value t85837 = get(t85834, NM(1293), SITE(54434)); if (t85837.undef()) t85837 = TX(3344); Value begin4_46429 = t85837; Value t85838 = get(t85834, NM(1148), SITE(54435)); if (t85838.undef()) t85838 = ({ const Value t85839 = element(made(SHAPE(907), {Value(3600.0), Value(8000.0)}), begin4_46429); truthy(t85839) ? t85839 : Value(5000.0); }); Value start3_46430 = t85838; Value t85840 = get(t85834, NM(833), SITE(54436)); if (t85840.undef()) t85840 = Value(5.0); Value fame_46431 = t85840; 
Value s2_46432 = made(SHAPE(908), {Value(G.VERSION_5749), seed2_46426, Value(double(i32((num(seed2_46426) * 2654435761.0)) | i32(0.0))), name_46428, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_46430, fame_46431, Value(25.0), level2_46427, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), call(G.tunedNow_5703, undefined, nullptr, uint32_t(0)), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(909), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t85841(({ const Value t85843 = global(NM(50), SITE(54437)); ({ const Value t85844[] = {G.RIVALS_5820}; invoke(t85843, NM(71), SITE(54438), t85844, uint32_t(1)); }); })); t85841.next();) { const Value t85842 = listOf(t85841.now()); Value id_46436 = element(t85842, 0.0); Value r4_46437 = element(t85842, 1.0);
(void)({ Value t85846 = get(s2_46432, NM(2181), SITE(54440)); ({ const Value t85845 = made(SHAPE(910), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r4_46437, NM(2248), SITE(54439)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t85846, id_46436, t85845); t85845; }); });
}
Value f3_46433 = ({ const Value t85847[] = {s2_46432, G.FIRST5_5823}; call(G.shuffle_5764, undefined, t85847, uint32_t(2)); }); Value l_46434 = ({ const Value t85848[] = {s2_46432, G.LAST2_5824}; call(G.shuffle_5764, undefined, t85848, uint32_t(2)); });
Box* n3_46435 = box(Value(0.0));
for (Walk t85849(({ const Value t85850 = global(NM(50), SITE(54441)); ({ const Value t85851[] = {G.CLASSES_5803}; invoke(t85850, NM(112), SITE(54442), t85851, uint32_t(1)); }); })); t85849.next();) { Value c2_46438 = t85849.now();
(void)({ Value t85855 = get(s2_46432, NM(2175), SITE(54445)); ({ const Value t85854 = ({ const Value t85852 = global(NM(122), SITE(54443)); ({ const Value t85853[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w5772, "", 2, {c2_46438, Value(reinterpret_cast<uint64_t>(n3_46435), 0), f3_46433, l_46434, s2_46432}, 2))}; invoke(t85852, NM(123), SITE(54444), t85853, uint32_t(2)); }); }); put(t85855, c2_46438, t85854); t85854; }); });
}
(void)({ const Value t85858 = ({ const Value t85856 = global(NM(50), SITE(54446)); ({ const Value t85857[] = {G.CLASSES_5803}; invoke(t85856, NM(112), SITE(54447), t85857, uint32_t(1)); }); }); ({ const Value t85859[] = {Value(function(w5773, "", 1, {s2_46432}, 2))}; invoke(t85858, NM(21), SITE(54448), t85859, uint32_t(1)); }); });
(void)({ const Value t85860 = listed({f5824(s2_46432, Value(19.0), undefined), f5824(s2_46432, Value(14.0), undefined), f5824(s2_46432, Value(22.0), Value(0.2)), (equal(begin4_46429, TX(3345)) ? f5826(f5824(s2_46432, Value(9.0), Value(0.6)), 7400.0) : f5824(s2_46432, Value(9.0), Value(0.15))), f5824(s2_46432, Value(61.0), undefined)}); set(s2_46432, NM(1318), t85860, SITE(54449)); t85860; });
if (equal(begin4_46429, TX(3346))) {
{
Value c2_46444 = f5776(s2_46432, Value(19.0), Value(0.75));
(void)({ const Value t85861 = global(NM(50), SITE(54450)); ({ const Value t85862[] = {c2_46444, made(SHAPE(911), {Value(0.0), Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(912), {TX(590), Value(64.0)}), listed({made(SHAPE(838), {TX(1214), Value(false)})})})}; invoke(t85861, NM(55), SITE(54451), t85862, uint32_t(2)); }); });
(void)({ const Value t85863 = get(s2_46432, NM(1516), SITE(54452)); ({ const Value t85864[] = {c2_46444}; invoke(t85863, NM(2), SITE(54453), t85864, uint32_t(1)); }); });
}
}
if (equal(begin4_46429, TX(3345))) {
(void)({ const Value t85865 = made(SHAPE(913), {Value(3400.0), Value(3000.0)}); set(s2_46432, NM(2190), t85865, SITE(54454)); t85865; });
}
(void)f5833(s2_46432);
(void)({ const Value t85866[] = {s2_46432, (equal(begin4_46429, TX(3346)) ? TX(3347) : (equal(begin4_46429, TX(3345)) ? TX(3348) : ({ const Value t85867[] = {s2_46432, TX(265), listed({TX(3349), TX(3350), TX(3351)})}; call(G.say3_5765, undefined, t85867, uint32_t(3)); })))}; call(G.note_5833, undefined, t85866, uint32_t(2)); });
return s2_46432;
}
// function 176250
Value w5935(const Call& c) { (void)c;     Value x_47061 = c[0]; 
return ({ const Value t88337 = regex(TX(3816), ""); ({ const Value t88338[] = {x_47061}; invoke(t88337, NM(72), SITE(56834), t88338, uint32_t(1)); }); });
}
// function 176557
Value w5988(const Call& c) { (void)c;     Value g_47207 = c[0]; 
return ({ const Value t88955 = get(g_47207, NM(107), SITE(57411)); ({ const Value t88956[] = {TX(3972)}; invoke(t88955, NM(201), SITE(57412), t88956, uint32_t(1)); }); });
}
// function 176560
Value w5992(const Call& c) { (void)c;     Value r4_47211 = c[0]; 
return Value((equal(get(get(r4_47211, NM(779), SITE(57417)), NM(83), SITE(57418)), TX(3555)) && !truthy(get(r4_47211, NM(442), SITE(57419)))));
}
// function 177627
Value w6039(const Call& c) { (void)c;     Value p2_47442 = c[0]; 
(void)({ const Value t89527 = p2_47442; ({ const Value t89528[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(4131), Value(0.05)}; invoke(t89527, NM(496), SITE(57806), t89528, uint32_t(3)); }); });
(void)({ const Value t89529 = p2_47442; ({ const Value t89530[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(4132), Value(1.0), Value(0.05)}; invoke(t89529, NM(61), SITE(57807), t89530, uint32_t(7)); }); });
return undefined;
}
// function 177689
Value w6058(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47473 = c[0]; 
return ({ const Value t89581[] = {p2_47473}; call(G.extinguisher_2472, undefined, t89581, uint32_t(1)); });
}
// view 178615
Value w6131(const Call& c) { (void)c;   const double cut3_47720 = num(c.fn->held_()[0]); const Value ex_47721 = c.fn->held_()[1]; const double d_47722 = num(c.fn->held_()[2]); const Value a2_47717 = c.fn->held_()[3];  Value t_47725 = c[0]; 
return (less(t_47725, Value(cut3_47720), 0) ? listed({add(ex_47721, Value((d_47722 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t90101 = a2_47717; ({ const Value t90102[] = {t_47725}; invoke(t90101, NM(545), SITE(58196), t90102, uint32_t(1)); }); }));
}
// box10 179496
Value f6216(Value c2_47994, Value what_47995) { Globals& G = *now_; 
const Value t90755 = c2_47994; needObject(t90755); Value G23_47996 = get(t90755, NM(678), SITE(58537)); double up6_47997 = 1.62; Value X_47998 = ({ const Value t90756[] = {get(G23_47996, NM(488), SITE(58538)), Value((num(get(G23_47996, NM(186), SITE(58539))) - 1.3)), add(get(G23_47996, NM(186), SITE(58540)), Value(1.3))}; call(G.clamp49_6100, undefined, t90756, uint32_t(3)); }); double y02_47999 = (num(add(Value(up6_47997), get(G23_47996, NM(813), SITE(58541)))) - 0.03); double y12_48000 = 1.0; Value mx_48001 = add(X_47998, Value((({ Value t90757 = get(G23_47996, NM(488), SITE(58542)); less(t90757, get(G23_47996, NM(186), SITE(58543)), 1); }) ? (-0.62) : 0.62))); double dir_48002 = Jsign((num(X_47998) - num(mx_48001))); bool clu_48003 = equal(what_47995, TX(3007));
return made(SHAPE(1005), {what_47995, listed({X_47998, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(3160), what_47995})}), listed({listed({Value(0.02), TX(4242)}), listed({Value(0.86), TX(4243), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(622)}), listed({Value(3.92), TX(622)}), listed({Value(4.27), TX(4242)})}), Value(function(w6217, "at", 1, {Value(y02_47999), Value(y12_48000), mx_48001, Value(dir_48002), X_47998, Value(up6_47997), G23_47996, Value(clu_48003)}, 0))});
}
// function 179994
Value w6260(const Call& c) { Globals& G = *now_; (void)c;     Value p3_48188 = c[0]; 
return ({ const Value t91312[] = {p3_48188}; call(G.silencer_2453, undefined, t91312, uint32_t(1)); });
}
// function 181880
Value w6389(const Call& c) { (void)c;   const Value t_48526 = c.fn->held_()[0]; const Value X_48522 = c.fn->held_()[1]; const Value u_48527 = c.fn->held_()[2];  Value p_48531 = c[0]; 
if (less(t_48526, Value(12.2), 1)) {
(void)({ const Value t92522 = p_48531; ({ const Value t92523[] = {add(X_48522, Value(1.5)), Value(0.0), Value(function(w6390, "", 1, {}, 2))}; invoke(t92522, NM(638), SITE(59425), t92523, uint32_t(3)); }); });
} else {
(void)({ const Value t92524 = p_48531; ({ const Value t92525[] = {X_48522, Value(0.19), Value(function(w6391, "", 1, {u_48527, t_48526}, 2))}; invoke(t92524, NM(638), SITE(59426), t92525, uint32_t(3)); }); });
}
return undefined;
}
// silence 182077
Value f6426(Value c2_48657, Value d_48658) { 
const Value t92729 = c2_48657; needObject(t92729); Value P15_48659 = get(t92729, NM(892), SITE(59592)); Value G23_48660 = get(t92729, NM(678), SITE(59593)); bool v_48661 = equal(get(d_48658, NM(152), SITE(59594)), TX(4686)); Value X_48662 = ({ Value t92730 = get(G23_48660, NM(166), SITE(59595)); add(t92730, Value((equal(get(d_48658, NM(152), SITE(59596)), TX(2748)) ? 0.95 : 0.45))); }); bool hall5_48663 = equal(get(c2_48657, NM(647), SITE(59597)), TX(3161)); double len3_48664 = 7.5; bool mute_48665 = (v_48661 || equal(get(d_48658, NM(152), SITE(59598)), TX(2748)));
return made(SHAPE(1064), {Value(len3_48664), Value((mute_48665 ? 0.0 : (len3_48664 - 0.1))), (mute_48665 ? null : listed({Value(0.62)})), (equal(get(d_48658, NM(152), SITE(59602)), TX(4700)) ? listed({Value((num(add(add(Value((num(get(G23_48660, NM(394), SITE(59599))) - 1.1)), X_48662), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall5_48663 ? listed({Value((num(add(add(get(G23_48660, NM(394), SITE(59600)), X_48662), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G23_48660, NM(394), SITE(59601)), X_48662), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w6427, "at", 1, {X_48662, Value(v_48661), d_48658, G23_48660}, 2))});
}
// function 182716
Value w6588(const Call& c) { Globals& G = *now_; (void)c;   const Value what_49221 = c.fn->held_()[0]; const Value t_49228 = c.fn->held_()[1];  Value p2_49237 = c[0]; 
return (equal(what_49221, TX(3007)) ? ({ const Value t93769[] = {p2_49237, made(SHAPE(1008), {Value(less(t_49228, Value(2.3), 1))})}; call(G.clutch_2451, undefined, t93769, uint32_t(2)); }) : (equal(what_49221, TX(2876)) ? ({ const Value t93770 = p2_49237; ({ const Value t93771[] = {Value(0.0), Value((-0.1)), Value(function(w6589, "", 1, {t_49228}, 2))}; invoke(t93770, NM(638), SITE(60269), t93771, uint32_t(3)); }); }) : ({ const Value t93772[] = {p2_49237, t_49228}; call(G.gears_2488, undefined, t93772, uint32_t(2)); })));
}
// function 182786
Value w6607(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49301 = c.fn->held_()[0];  Value p2_49310 = c[0]; 
return ({ const Value t93880[] = {p2_49310, made(SHAPE(1131), {Value(less(t_49301, Value(2.18), 1)), Value((less(t_49301, Value(2.1), 0) ? (num(t_49301) * 9.0) : (num(t_49301) * 3.0)))})}; call(G.turbo_2452, undefined, t93880, uint32_t(2)); });
}
// function 188154
Value w6776(const Call& c) { (void)c;   const Value P15_50012 = c.fn->held_()[0]; Box* t_50014 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t95159 = listOf(c[0]); Value a2_50022 = element(t95159, 0.0); Value x_50023 = element(t95159, 1.0); Value i_50024 = c[1]; 
return ({ const Value t95160 = get(P15_50012, NM(2358), SITE(61271)); ({ const Value t95161[] = {listed({add(t_50014->v, a2_50022), TX(1442), Value((1.0 - (Jmod(num(i_50024), 2.0) * 2.0))), Value((0.3 + (num(x_50023) * 0.05))), Value(0.9)})}; invoke(t95160, NM(2), SITE(61272), t95161, uint32_t(1)); }); });
}
// heatCard 197523
Value f6896() { Globals& G = *now_; 
Value h4_50430 = get(G.tour_7129, NM(2540), SITE(62943)); Value f3_50431 = Value(function(w6897, "f3", 0, {h4_50430}, 2));
(void)({ const Value t96784 = get(get(h4_50430, NM(219), SITE(62944)), NM(2087), SITE(62945)); set(h4_50430, NM(1311), t96784, SITE(62946)); t96784; });
if (truthy(({ const Value t96785 = get(G.pad2_7200, NM(220), SITE(62947)); !truthy(t96785) ? t96785 : call(G.open9_7168, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t96786[] = {f3_50431}; call(G.keep3_7190, undefined, t96786, uint32_t(1)); });
} else {
(void)f6897(h4_50430);
}
return undefined;
}
Value w6896(const Call& c) { (void)c;  return Value(f6896()); }
// f3 197524
Value f6897(Value h4_50430) { Globals& G = *now_; 
(void)({ Value t96796 = ({ const Value t96794[] = {TX(5066)}; call(G.__6783, undefined, t96794, uint32_t(1)); }); ({ const Value t96795 = ({ const Value t96787[] = {h4_50430, made(SHAPE(1243), {f6895(h4_50430), ({ const Value t96788[] = {get(get(h4_50430, NM(1831), SITE(62948)), NM(80), SITE(62949))}; call(G.nextCourse_7160, undefined, t96788, uint32_t(1)); }), Value(!!truthy(get(h4_50430, NM(2085), SITE(62950)))), (truthy(get(h4_50430, NM(2609), SITE(62953))) ? ({ const Value t96789 = get(G.evening2_7047, NM(670), SITE(62951)); invoke(t96789, NM(219), SITE(62952), nullptr, uint32_t(0)); }) : null), ({ Value t96793 = (truthy(get(h4_50430, NM(2085), SITE(62957))) ? get(({ Value t96790 = G.LEVELS3_4808; element(t96790, get(G.S43_6810, NM(677), SITE(62954))); }), NM(91), SITE(62955)) : ({ const Value t96791[] = {get(G.S43_6810, NM(677), SITE(62956)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.levelName_4810, undefined, t96791, uint32_t(2)); })); add(t96793, (truthy(({ const Value t96792 = get(h4_50430, NM(1316), SITE(62958)); !truthy(t96792) ? t96792 : get(G.S43_6810, NM(677), SITE(62959)); })) ? TX(5202) : TX(2))); })})}; call(G.card2_8279, undefined, t96787, uint32_t(2)); }); set(t96796, NM(108), t96795, SITE(62960)); t96795; }); });
return undefined;
}
Value w6897(const Call& c) { (void)c; const Value h4_50430 = c.fn->held_()[0]; return Value(f6897(h4_50430)); }
// under 31
Value w6952(const Call& c) { Globals& G = *now_; (void)c;      
return G.under_234;
}
// F 149
Value w6968(const Call& c) { (void)c;     Value px3_50627 = c[0]; Value t98055 = c[1]; if (t98055.undef()) t98055 = Value(500.0); Value w_50628 = t98055; 
return glue({w_50628, TX(67), px3_50627, TX(5375)});
}
// pos 1225
double f7121(Value q2_51246, Value lowest_51234, Value top3_51231, Value cw_51189) { Globals& G = *now_; 
return (num(({ const Value t99540[] = {Value(({ double t99541 = (num(q2_51246) - num(lowest_51234)); (t99541 / (num(top3_51231) - num(lowest_51234))); }))}; call(G.clamp_34, undefined, t99540, uint32_t(1)); })) * num(cw_51189));
}
// function 1560
Value w7173(const Call& c) { (void)c;   const double room9_51518 = num(c.fn->held_()[0]); const Value top3_51513 = c.fn->held_()[1]; const double h4_51517 = num(c.fn->held_()[2]);  Value e_51520 = c[0]; 
return Value(((room9_51518 / (num(top3_51513) / num(e_51520))) > (2.25 * h4_51517)));
}
// back 2951
Value w7280(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value SANS3_51416 = c.fn->held_()[1]; const Value U2_51413 = c.fn->held_()[2];  Value p_52266 = c[0]; Value S44_52267 = c[1]; Value D11_52268 = c[2]; 
Value W9_52269 = TX(5987);
(void)({ const Value t102037 = p_52266; ({ const Value t102038[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t102039 = p_52266; ({ const Value t102040[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5988), TX(5985), TX(5541)}; invoke(t102039, NM(335), SITE(67302), t102040, uint32_t(7)); }); }), TX(5989), Value(1.2)}; invoke(t102037, NM(488), SITE(67303), t102038, uint32_t(8)); }); });
(void)({ const Value t102041 = p_52266; ({ const Value t102042[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t102043 = p_52266; ({ const Value t102044[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5990), TX(5991), TX(5992)}; invoke(t102043, NM(335), SITE(67304), t102044, uint32_t(7)); }); }), TX(5993), Value(0.6)}; invoke(t102041, NM(488), SITE(67305), t102042, uint32_t(8)); }); });
{ double x_52275 = (-160.0);
for (; (x_52275 < 170.0); (void)(x_52275 = (x_52275 + 20.0))) {
{
(void)({ const Value t102046 = p_52266; ({ const Value t102047[] = {Value(x_52275), Value(89.0), Value(2.2), TX(4417)}; invoke(t102046, NM(349), SITE(67306), t102047, uint32_t(4)); }); });
(void)({ const Value t102048 = p_52266; ({ const Value t102049[] = {Value((x_52275 - 0.5)), Value(88.4), Value(1.1), TX(1838)}; invoke(t102048, NM(349), SITE(67307), t102049, uint32_t(4)); }); });
}
} }
for (Walk t102050(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t102050.next();) { const Value t102051 = listOf(t102050.now()); Value a2_52276 = element(t102051, 0.0); Value b_52277 = element(t102051, 1.0);
(void)({ const Value t102052 = p_52266; ({ const Value t102053[] = {a2_52276, b_52277, Value(3.8), Value((num(a2_52276) - num(b_52277)))}; invoke(t102052, NM(2759), SITE(67308), t102053, uint32_t(4)); }); });
}
(void)({ const Value t102054 = p_52266; ({ const Value t102055[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t102056 = p_52266; ({ const Value t102057[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5994), TX(417)}; invoke(t102056, NM(335), SITE(67309), t102057, uint32_t(6)); }); })}; invoke(t102054, NM(349), SITE(67310), t102055, uint32_t(4)); }); });
(void)({ const Value t102058 = p_52266; ({ const Value t102059[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(5551)}; invoke(t102058, NM(349), SITE(67311), t102059, uint32_t(4)); }); });
(void)({ const Value t102060 = p_52266; ({ const Value t102061[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5995), TX(5849)}; invoke(t102060, NM(930), SITE(67312), t102061, uint32_t(5)); }); });
(void)({ const Value t102062 = p_52266; ({ const Value t102063[] = {S44_52267, get(S44_52267, NM(24), SITE(67313)), get(S44_52267, NM(130), SITE(67314)), Value(84.0), Value(5.0), TX(5964)}; invoke(t102062, NM(1121), SITE(67315), t102063, uint32_t(6)); }); });
(void)({ const Value t102064 = p_52266; ({ const Value t102065[] = {S44_52267, Value(84.0), made(SHAPE(1326), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W9_52269, W9_52269, TX(5996)}), Value(5.0), TX(5795)})}; invoke(t102064, NM(2748), SITE(67316), t102065, uint32_t(3)); }); });
(void)({ const Value t102066 = p_52266; ({ const Value t102067[] = {S44_52267, Value(57.0), Value(17.0), W9_52269, made(SHAPE(1298), {made(SHAPE(1271), {Value(0.54), Value(0.15), Value(1.0)}), TX(5892)})}; invoke(t102066, NM(2749), SITE(67317), t102067, uint32_t(5)); }); });
(void)({ const Value t102068 = p_52266; ({ const Value t102069[] = {add(TX(5584), get(S44_52267, NM(2750), SITE(67318))), Value((-66.0)), Value(34.0), Value(7.0), TX(5996), made(SHAPE(1301), {Value(54.0)})}; invoke(t102068, NM(440), SITE(67319), t102069, uint32_t(6)); }); });
(void)({ const Value t102070 = p_52266; ({ const Value t102071[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t102072 = p_52266; ({ const Value t102073[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5994), TX(417)}; invoke(t102072, NM(335), SITE(67320), t102073, uint32_t(6)); }); })}; invoke(t102070, NM(349), SITE(67321), t102071, uint32_t(4)); }); });
(void)({ const Value t102074 = p_52266; ({ const Value t102075[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(5551)}; invoke(t102074, NM(349), SITE(67322), t102075, uint32_t(4)); }); });
(void)({ const Value t102076 = p_52266; ({ const Value t102077[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5995), TX(5849)}; invoke(t102076, NM(930), SITE(67323), t102077, uint32_t(5)); }); });
{ double k_52278 = 0.0;
for (; (k_52278 <= 20.0); (k_52278 = (k_52278 + 1.0))) {
{
Value w_52279 = ({ const Value t102079[] = {Value(((-120.0) + (12.0 * k_52278)))}; call(clk2_51402, undefined, t102079, uint32_t(1)); }); double c2_52280 = std::cos(num(w_52279)); double s2_52281 = std::sin(num(w_52279)); bool b_52282 = (Jmod(k_52278, 5.0) == 0.0);
(void)({ const Value t102080 = p_52266; ({ const Value t102081[] = {((k_52278 > 12.0) ? TX(5964) : W9_52269), Value((b_52282 ? 2.8 : 1.2)), Value((98.0 + (c2_52280 * 48.0))), Value(((-22.0) + (s2_52281 * 48.0))), Value((98.0 + (c2_52280 * (b_52282 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_52281 * (b_52282 ? 39.0 : 43.0))))}; invoke(t102080, NM(49), SITE(67324), t102081, uint32_t(6)); }); });
if ((Jmod(k_52278, 10.0) == 0.0)) {
(void)({ const Value t102082 = p_52266; ({ const Value t102083[] = {Value(toStr(Value((k_52278 / 10.0)))), Value((98.0 + (c2_52280 * 26.0))), Value(((-22.0) + (s2_52281 * 26.0))), Value(13.0), W9_52269, ({ Obj* t102084 = object(2); copyInto(t102084, SANS3_51416); t102084->put(NM(1961), Value(20.0)); Value{t102084}; })}; invoke(t102082, NM(2747), SITE(67325), t102083, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t102085 = p_52266; ({ const Value t102086[] = {TX(3365), Value(98.0), Value(6.0), Value(7.0), TX(5996)}; invoke(t102085, NM(440), SITE(67326), t102086, uint32_t(5)); }); });
(void)f7281(TX(5997), 7.0, (-86.0), 54.0, p_52266);
(void)f7281(TX(5491), 124.0, (-86.0), 30.0, p_52266);
(void)({ const Value t102087 = p_52266; ({ const Value t102088[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5998), TX(5999), Value(1.4)}; invoke(t102087, NM(488), SITE(67327), t102088, uint32_t(8)); }); });
(void)({ const Value t102089 = p_52266; ({ const Value t102090[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5998), TX(5999), Value(1.4)}; invoke(t102089, NM(488), SITE(67328), t102090, uint32_t(8)); }); });
(void)({ const Value t102091 = p_52266; ({ const Value t102092[] = {get(U2_51413, NM(126), SITE(67329)), Value(113.0), Value(66.0), Value(6.0), TX(6000), made(SHAPE(1311), {Value(5.0), Value(18.0)})}; invoke(t102091, NM(440), SITE(67330), t102092, uint32_t(6)); }); });
return undefined;
}
// function 3387
Value w7321(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value p_52533 = c.fn->held_()[1]; const Value W9_52536 = c.fn->held_()[2]; const Value dim15_52538 = c.fn->held_()[3];  const Value t102723 = listOf(c[0]); Value X_52548 = element(t102723, 0.0); Value y_52549 = element(t102723, 1.0); Value i_52550 = c[1]; 
{ double k_52551 = 0.0;
for (; (k_52551 <= 4.0); (k_52551 = (k_52551 + 1.0))) {
{
Value w_52552 = ({ const Value t102725[] = {Value(((-52.0) + (k_52551 * 26.0)))}; call(clk2_51402, undefined, t102725, uint32_t(1)); }); double c2_52553 = std::cos(num(w_52552)); double s2_52554 = std::sin(num(w_52552));
(void)({ const Value t102726 = p_52533; ({ const Value t102727[] = {((truthy(i_52550) ? (k_52551 == 0.0) : (k_52551 == 4.0)) ? TX(6081) : W9_52536), Value((truthy(Jmod(k_52551, 2.0)) ? 1.0 : 2.0)), add(X_52548, Value((c2_52553 * 24.0))), add(add(y_52549, Value(5.0)), Value((s2_52554 * 24.0))), add(X_52548, Value((c2_52553 * 18.5))), add(add(y_52549, Value(5.0)), Value((s2_52554 * 18.5)))}; invoke(t102726, NM(49), SITE(67685), t102727, uint32_t(6)); }); });
}
} }
(void)({ const Value t102728 = p_52533; ({ const Value t102729[] = {(truthy(i_52550) ? TX(5491) : TX(5494)), X_52548, add(y_52549, Value(17.0)), Value(6.0), dim15_52538}; invoke(t102728, NM(440), SITE(67686), t102729, uint32_t(5)); }); });
return undefined;
}
// pump 4345
Value w7360(const Call& c) { (void)c;     Value p_52766 = c[0]; Value x_52767 = c[1]; Value y_52768 = c[2]; Value h4_52769 = c[3]; Value c2_52770 = c[4]; Value w_52771 = c[5]; 
double q2_52772 = (num(h4_52769) / 2.0);
(void)({ const Value t103253 = p_52766; ({ const Value t103254[] = {c2_52770, w_52771, Value((num(x_52767) - (q2_52772 * 0.62))), add(y_52768, Value(q2_52772)), add(x_52767, Value((q2_52772 * 0.3))), add(y_52768, Value(q2_52772))}; invoke(t103253, NM(49), SITE(68003), t103254, uint32_t(6)); }); });
(void)({ const Value t103255 = get(p_52766, NM(7), SITE(68004)); ({ const Value t103256[] = {Value((num(x_52767) - (q2_52772 * 0.5))), Value((num(y_52768) - q2_52772)), Value((q2_52772 * 0.68)), Value((q2_52772 * 2.0))}; invoke(t103255, NM(607), SITE(68005), t103256, uint32_t(4)); }); });
(void)({ const Value t103257 = p_52766; ({ const Value t103258[] = {c2_52770, w_52771, Value((num(x_52767) - (q2_52772 * 0.5))), Value((num(y_52768) - (q2_52772 * 0.2))), add(x_52767, Value((q2_52772 * 0.18))), Value((num(y_52768) - (q2_52772 * 0.2)))}; invoke(t103257, NM(49), SITE(68006), t103258, uint32_t(6)); }); });
(void)({ const Value t103259 = p_52766; ({ const Value t103260[] = {c2_52770, w_52771, add(x_52767, Value((q2_52772 * 0.18))), Value((num(y_52768) - (q2_52772 * 0.1))), add(x_52767, Value((q2_52772 * 0.5))), y_52768, add(x_52767, Value((q2_52772 * 0.5))), add(y_52768, Value((q2_52772 * 0.6))), add(x_52767, Value((q2_52772 * 0.82))), add(y_52768, Value((q2_52772 * 0.6))), add(x_52767, Value((q2_52772 * 0.82))), Value((num(y_52768) - (q2_52772 * 0.45))), add(x_52767, Value((q2_52772 * 0.45))), Value((num(y_52768) - (q2_52772 * 0.85)))}; invoke(t103259, NM(49), SITE(68007), t103260, uint32_t(14)); }); });
return undefined;
}
// function 4545
Value w7380(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52931 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52932 = c.fn->held_()[1]; const Value py2_52933 = c.fn->held_()[2]; const Value h4_52934 = c.fn->held_()[3]; const Value on14_52935 = c.fn->held_()[4]; const Value o_52937 = c.fn->held_()[5];   
return ({ const Value t103539 = self; ({ const Value t103540[] = {s2_52931->v, px3_52932, py2_52933, h4_52934, on14_52935, null, o_52937}; invoke(t103539, NM(343), SITE(68195), t103540, uint32_t(7)); }); });
}
// function 4704
Value w7398(const Call& c) { (void)c;   const Value g_53044 = c.fn->held_()[0];  Value s2_53045 = c[0]; 
return ({ const Value t103680 = g_53044; ({ Arr* t103681 = array(1); spread(t103681, s2_53045); const Value t103681r = invoke(t103680, NM(45), SITE(68296), t103681->a, uint32_t(t103681->n)); keep(t103681); t103681r; }); });
}
// bowl 4984
Value w7439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53281 = c[0]; Value py2_53282 = c[1]; Value r4_53283 = c[2]; Value c0_53284 = c[3]; Value c1_53285 = c[4]; 
Value h4_53286 = ({ const Value t104111[] = {c0_53284}; call(G.hue_149, undefined, t104111, uint32_t(1)); });
if ((less(get(h4_53286, NM(117), SITE(68580)), Value(0.5), 0) && !truthy(({ const Value t104114 = ({ const Value t104113 = ({ const Value t104112 = get(self, NM(116), SITE(68581)); !truthy(t104112) ? t104112 : Value(less(get(h4_53286, NM(103), SITE(68582)), Value(0.5), 1)); }); !truthy(t104113) ? t104113 : Value(less(get(h4_53286, NM(117), SITE(68583)), Value(0.1), 1)); }); !truthy(t104114) ? t104114 : Value(less(r4_53283, Value(20.0), 1)); })))) {
return undefined;
}
(void)({ const Value t104117 = ({ const Value t104116 = self; Value t104115 = get(t104116, NM(36), SITE(68584)); if (!truthy(t104115)) { t104115 = Value(array()); set(t104116, NM(36), t104115, SITE(68585)); } t104115; }); ({ const Value t104118[] = {listed({px3_53281, py2_53282, r4_53283})}; invoke(t104117, NM(2), SITE(68586), t104118, uint32_t(1)); }); });
(void)({ const bool t104119 = true; set(self, NM(2773), Value(t104119), SITE(68587)); t104119; });
Value n3_53287 = ({ const Value t104123 = get(self, NM(116), SITE(68588)); truthy(t104123) ? t104123 : ({ const Value t104120[] = {({ const Value t104121[] = {c0_53284, ({ const Value t104122 = get(self, NM(126), SITE(68589)); truthy(t104122) ? t104122 : TX(6163); }), Value((less(get(h4_53286, NM(103), SITE(68590)), Value(0.4), 1) ? 0.0 : 0.5))}; call(G.toward_152, undefined, t104121, uint32_t(3)); }), TX(365), Value(0.2)}; call(G.toward_152, undefined, t104120, uint32_t(3)); }); });
(void)({ const Value t104124[] = {px3_53281, py2_53282, r4_53283, n3_53287, ({ const Value t104125[] = {n3_53287, TX(365), Value(0.17)}; call(G.toward_152, undefined, t104125, uint32_t(3)); })}; call(superGet(HOMECLASS, NM(930), false, self), self, t104124, uint32_t(5)); });
(void)({ const bool t104126 = false; set(self, NM(2773), Value(t104126), SITE(68591)); t104126; });
return undefined;
}
// weave 5001
Value w7443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// band 5627
Value w7494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53530 = c[0]; Value f0_53531 = c[1]; Value f1_53532 = c[2]; Value c2_53533 = c[3]; 
Value x_53534 = get(p_53530, NM(7), SITE(69208));
if (less(f1_53532, f0_53531, 2)) {
return undefined;
}
(void)({ const Value t105102 = x_53534; invoke(t105102, NM(119), SITE(69209), nullptr, uint32_t(0)); });
double n3_53535 = Jmax(2.0, std::ceil(((num(f1_53532) - num(f0_53531)) * 34.0)));
{ double i_53536 = 0.0;
for (; (i_53536 <= n3_53535); (i_53536 = (i_53536 + 1.0))) {
{
Value f3_53537 = ({ const Value t105104[] = {f0_53531, f1_53532, Value((i_53536 / n3_53535))}; call(G.mix_138, undefined, t105104, uint32_t(3)); });
(void)({ const Value t105105 = x_53534; ({ const Value t105106[] = {({ const Value t105107 = self; ({ const Value t105108[] = {f3_53537}; invoke(t105107, NM(481), SITE(69210), t105108, uint32_t(1)); }); }), ({ const Value t105109 = self; ({ const Value t105110[] = {f3_53537}; invoke(t105109, NM(13), SITE(69211), t105110, uint32_t(1)); }); })}; invoke(t105105, NM(276), SITE(69212), t105106, uint32_t(2)); }); });
}
} }
{ double i_53538 = n3_53535;
for (; (i_53538 >= 0.0); (i_53538 = (i_53538 - 1.0))) {
{
Value f3_53539 = ({ const Value t105112[] = {f0_53531, f1_53532, Value((i_53538 / n3_53535))}; call(G.mix_138, undefined, t105112, uint32_t(3)); });
(void)({ const Value t105113 = x_53534; ({ const Value t105114[] = {Value((num(({ const Value t105115 = self; ({ const Value t105116[] = {f3_53539}; invoke(t105115, NM(481), SITE(69213), t105116, uint32_t(1)); }); })) - 3.0)), ({ Value t105120 = add(({ const Value t105117 = self; ({ const Value t105118[] = {f3_53539}; invoke(t105117, NM(13), SITE(69214), t105118, uint32_t(1)); }); }), Value(11.0)); add(t105120, Value((9.0 * num(({ const Value t105119[] = {Value((num(f3_53539) * 3.0))}; call(G.clamp2_136, undefined, t105119, uint32_t(1)); }))))); })}; invoke(t105113, NM(276), SITE(69215), t105114, uint32_t(2)); }); });
}
} }
(void)({ const Value t105121 = x_53534; invoke(t105121, NM(277), SITE(69216), nullptr, uint32_t(0)); });
(void)({ const Value t105122 = c2_53533; set(x_53534, NM(27), t105122, SITE(69217)); t105122; });
(void)({ const Value t105123 = x_53534; invoke(t105123, NM(204), SITE(69218), nullptr, uint32_t(0)); });
return undefined;
}
// live 5901
Value w7516(const Call& c) { Globals& G = *now_; (void)c;     Value p_53657 = c[0]; Value S44_53658 = c[1]; Value D11_53659 = c[2]; Value v_53660 = c[3]; 
Value J4_53661 = made(SHAPE(1367), {Value(0.62), Value(0.12), Value(0.9), TX(225), Value(0.06)});
(void)({ const Value t105504 = p_53657; ({ const Value t105505[] = {get(v_53660, NM(38), SITE(69459)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t105506 = v_53660; ({ const Value t105507[] = {TX(6429), TX(6437)}; invoke(t105506, NM(190), SITE(69460), t105507, uint32_t(2)); }); }), ({ Obj* t105508 = object(2); copyInto(t105508, J4_53661); t105508->put(NM(1961), Value(32.0)); Value{t105508}; })}; invoke(t105504, NM(2747), SITE(69461), t105505, uint32_t(6)); }); });
(void)({ const Value t105509 = p_53657; ({ const Value t105510[] = {get(v_53660, NM(1119), SITE(69462)), Value(14.0), Value(73.0), Value(20.0), TX(6429), ({ Obj* t105511 = object(2); copyInto(t105511, J4_53661); t105511->put(NM(1961), Value(38.0)); Value{t105511}; })}; invoke(t105509, NM(2747), SITE(69463), t105510, uint32_t(6)); }); });
(void)({ const Value t105512 = p_53657; ({ const Value t105513[] = {get(v_53660, NM(2755), SITE(69464)), Value(52.0), Value(76.0), Value(9.0), TX(6429), made(SHAPE(1345), {TX(4928), Value(700.0), Value(26.0)})}; invoke(t105512, NM(39), SITE(69465), t105513, uint32_t(6)); }); });
Value x_53662 = get(p_53657, NM(7), SITE(69466)); Value on14_53663 = get(v_53660, NM(224), SITE(69467));
if (truthy(on14_53663)) {
{
(void)({ const double t105514 = 0.3; set(x_53662, NM(30), Value(t105514), SITE(69468)); t105514; });
(void)({ const Value t105515 = p_53657; ({ const Value t105516[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(6130)}; invoke(t105515, NM(349), SITE(69469), t105516, uint32_t(4)); }); });
(void)({ const double t105517 = 1.0; set(x_53662, NM(30), Value(t105517), SITE(69470)); t105517; });
}
}
(void)({ const Value t105518 = (truthy(on14_53663) ? TX(5856) : TX(4133)); set(x_53662, NM(27), t105518, SITE(69471)); t105518; });
(void)({ const Value t105519 = x_53662; invoke(t105519, NM(119), SITE(69472), nullptr, uint32_t(0)); });
(void)({ const Value t105520 = x_53662; ({ const Value t105521[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU2_135)}; invoke(t105520, NM(324), SITE(69473), t105521, uint32_t(7)); }); });
(void)({ const Value t105522 = x_53662; invoke(t105522, NM(204), SITE(69474), nullptr, uint32_t(0)); });
(void)({ const Value t105523 = p_53657; ({ const Value t105524[] = {TX(6438), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t105523, NM(49), SITE(69475), t105524, uint32_t(6)); }); });
(void)({ const Value t105525 = x_53662; invoke(t105525, NM(35), SITE(69476), nullptr, uint32_t(0)); });
(void)({ const Value t105526 = x_53662; ({ const Value t105527[] = {Value((-2.0)), Value((-8.0))}; invoke(t105526, NM(187), SITE(69477), t105527, uint32_t(2)); }); });

double a2_53665 = (num(({ const Value t105528 = p_53657; ({ const Value t105529[] = {S44_53658, get(v_53660, NM(0), SITE(69478))}; invoke(t105528, NM(1510), SITE(69479), t105529, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t105530 = x_53662; invoke(t105530, NM(35), SITE(69480), nullptr, uint32_t(0)); });
(void)({ const Value t105531 = x_53662; ({ const Value t105532[] = {Value(1.4), Value(2.4)}; invoke(t105531, NM(187), SITE(69481), t105532, uint32_t(2)); }); });
(void)({ const Value t105533 = x_53662; ({ const Value t105534[] = {Value(a2_53665)}; invoke(t105533, NM(279), SITE(69482), t105534, uint32_t(1)); }); });
(void)f7517(TX(6439), x_53662);
(void)({ const Value t105535 = x_53662; invoke(t105535, NM(40), SITE(69483), nullptr, uint32_t(0)); });
(void)({ const Value t105536 = x_53662; ({ const Value t105537[] = {Value(a2_53665)}; invoke(t105536, NM(279), SITE(69484), t105537, uint32_t(1)); }); });
(void)f7517(TX(6440), x_53662);
(void)({ const Value t105538 = x_53662; invoke(t105538, NM(40), SITE(69485), nullptr, uint32_t(0)); });
(void)({ const Value t105539 = p_53657; ({ const Value t105540[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(6441)}; invoke(t105539, NM(349), SITE(69486), t105540, uint32_t(4)); }); });
(void)({ const Value t105541 = p_53657; ({ const Value t105542[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(6442)}; invoke(t105541, NM(349), SITE(69487), t105542, uint32_t(4)); }); });
return undefined;
}
// pos 6628
Value w7595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_54006 = c[0]; Value r4_54007 = c[1]; 
return listed({({ const Value t106560 = self; ({ const Value t106561[] = {({ const Value t106562[] = {Value((num(r4_54007) / num(get(S44_54006, NM(130), SITE(70156)))))}; call(G.clamp2_136, undefined, t106562, uint32_t(1)); })}; invoke(t106560, NM(481), SITE(70157), t106561, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// live 6773
Value w7611(const Call& c) { Globals& G = *now_; (void)c;     Value p_54072 = c[0]; Value S44_54073 = c[1]; Value D11_54074 = c[2]; Value v_54075 = c[3]; 
if (!truthy(get(v_54075, NM(220), SITE(70294)))) {
return undefined;
}
Value G23_54076 = TX(6664); Value g_54077 = TX(6662); Value t_54078 = get(v_54075, NM(174), SITE(70295)); Value f3_54079 = (truthy(get(v_54075, NM(72), SITE(70298))) ? Value(1.0) : ({ const Value t106759[] = {Value(({ Value t106760 = get(v_54075, NM(0), SITE(70296)); (num(t106760) / num(get(S44_54073, NM(130), SITE(70297)))); }))}; call(G.clamp2_136, undefined, t106759, uint32_t(1)); }));
(void)({ const Value t106761 = p_54072; ({ const Value t106762[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_54079)))), Value(22.0), Value((108.0 * num(f3_54079))), G23_54076}; invoke(t106761, NM(120), SITE(70299), t106762, uint32_t(5)); }); });
(void)({ const Value t106763 = p_54072; ({ const Value t106764[] = {get(v_54075, NM(1119), SITE(70300)), Value(31.0), Value((-22.0)), Value(38.0), G23_54076, Value(0.0), made(SHAPE(1376), {Value(60.0), Value(0.1)})}; invoke(t106763, NM(2754), SITE(70301), t106764, uint32_t(7)); }); });
(void)({ const Value t106765 = p_54072; ({ const Value t106766[] = {get(v_54075, NM(2755), SITE(70302)), Value(28.0), Value(9.0), Value(9.4), g_54077, made(SHAPE(1373), {TX(5979)})}; invoke(t106765, NM(39), SITE(70303), t106766, uint32_t(6)); }); });
(void)({ const Value t106767 = p_54072; ({ const Value t106768[] = {get(v_54075, NM(38), SITE(70304)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t106769 = v_54075; ({ const Value t106770[] = {G23_54076, TX(6665)}; invoke(t106769, NM(190), SITE(70305), t106770, uint32_t(2)); }); }), Value(0.0), made(SHAPE(929), {Value(0.11)})}; invoke(t106767, NM(2754), SITE(70306), t106768, uint32_t(7)); }); });

(void)f7612((-115.0), listed({listed({TX(4147), Value(toStr(Value(Jround(num(({ const Value t106771 = G.U_21; ({ const Value t106772[] = {TX(5297), get(t_54078, NM(2544), SITE(70307))}; invoke(t106771, NM(267), SITE(70308), t106772, uint32_t(2)); }); })))))), ({ const Value t106773[] = {t_54078}; call(G.oilT_155, undefined, t106773, uint32_t(1)); })}), listed({({ const Value t106776 = ({ const Value t106774 = G.U_21; ({ const Value t106775[] = {TX(5388)}; invoke(t106774, NM(91), SITE(70309), t106775, uint32_t(1)); }); }); invoke(t106776, NM(1697), SITE(70310), nullptr, uint32_t(0)); }), ({ const Value t106780 = ({ const Value t106777 = G.U_21; ({ const Value t106778[] = {TX(5388), ({ const Value t106779 = get(t_54078, NM(2711), SITE(70311)); truthy(t106779) ? t106779 : Value(0.0); })}; invoke(t106777, NM(267), SITE(70312), t106778, uint32_t(2)); }); }); ({ const Value t106781[] = {({ const Value t106782 = G.U_21; ({ const Value t106783[] = {TX(5388), Value(1.0)}; invoke(t106782, NM(2680), SITE(70313), t106783, uint32_t(2)); }); })}; invoke(t106780, NM(437), SITE(70314), t106781, uint32_t(1)); }); }), ({ const Value t106784[] = {t_54078}; call(G.oilP_154, undefined, t106784, uint32_t(1)); })}), (truthy(({ const Value t106793 = G.AIR_4; ({ const Value t106794[] = {get(get(D11_54074, NM(1146), SITE(70320)), NM(532), SITE(70321))}; invoke(t106793, NM(84), SITE(70322), t106794, uint32_t(1)); }); })) ? listed({TX(6666), Value(toStr(Value(Jround(num(({ const Value t106785 = G.U_21; ({ const Value t106786[] = {TX(5297), ({ const Value t106787 = get(t_54078, NM(2776), SITE(70315)); truthy(t106787) ? t106787 : Value(20.0); })}; invoke(t106785, NM(267), SITE(70316), t106786, uint32_t(2)); }); })))))), ({ const Value t106788[] = {Value((num(({ const Value t106789 = get(t_54078, NM(2776), SITE(70317)); truthy(t106789) ? t106789 : Value(20.0); })) / 700.0))}; call(G.clamp2_136, undefined, t106788, uint32_t(1)); })}) : listed({TX(5495), Value(toStr(Value(Jround(num(({ const Value t106790 = G.U_21; ({ const Value t106791[] = {TX(5297), get(t_54078, NM(2710), SITE(70318))}; invoke(t106790, NM(267), SITE(70319), t106791, uint32_t(2)); }); })))))), ({ const Value t106792[] = {t_54078}; call(G.water_156, undefined, t106792, uint32_t(1)); })})), listed({TX(5491), Value(toStr(Value(Jround((100.0 * num(({ const Value t106795[] = {t_54078, D11_54074}; call(G.fuel_157, undefined, t106795, uint32_t(2)); }))))))), ({ const Value t106796[] = {t_54078, D11_54074}; call(G.fuel_157, undefined, t106796, uint32_t(2)); })})}), p_54072, g_54077, G23_54076);
(void)f7612(115.0, listed({listed({TX(5532), Value(toStr(get(v_54075, NM(2775), SITE(70323)))), f3_54079}), listed({(equal(get(get(D11_54074, NM(1146), SITE(70324)), NM(2073), SITE(70325)), TX(1330)) ? TX(6667) : TX(5505)), Value(toStr(Value(Jround((100.0 * num(({ const Value t106797[] = {({ const Value t106798[] = {t_54078, D11_54074}; call(G.press_158, undefined, t106798, uint32_t(2)); })}; call(G.clamp2_136, undefined, t106797, uint32_t(1)); }))))))), ({ const Value t106799[] = {t_54078, D11_54074}; call(G.press_158, undefined, t106799, uint32_t(2)); })}), listed({TX(518), Value(toStr(Value(Jround((100.0 * num(({ const Value t106800 = get(t_54078, NM(820), SITE(70326)); truthy(t106800) ? t106800 : Value(0.0); }))))))), ({ const Value t106801 = get(t_54078, NM(820), SITE(70327)); truthy(t106801) ? t106801 : Value(0.0); })}), listed({TX(6668), Value(toStr(Value(Jround(num(({ const Value t106802 = G.U_21; ({ const Value t106803[] = {TX(5297), ({ const Value t106804 = get(t_54078, NM(2635), SITE(70328)); truthy(t106804) ? t106804 : Value(20.0); })}; invoke(t106802, NM(267), SITE(70329), t106803, uint32_t(2)); }); })))))), Value(((num(({ const Value t106805 = get(t_54078, NM(2635), SITE(70330)); truthy(t106805) ? t106805 : Value(20.0); })) - 20.0) / 130.0))})}), p_54072, g_54077, G23_54076);
return undefined;
}
// function 7998
Value w7728(const Call& c) { (void)c;     Value c2_54675 = c[0]; 
return ({ Arr* t108107 = array(4); t108107->push(get(c2_54675, NM(7), SITE(71591))); t108107->push(get(c2_54675, NM(8), SITE(71592))); t108107->push((truthy(get(c2_54675, NM(1100), SITE(71594))) ? Value(1.4) : get(c2_54675, NM(61), SITE(71593)))); spread(t108107, (truthy(get(c2_54675, NM(1100), SITE(71596))) ? listed({Value(0.0), Value(360.0)}) : get(c2_54675, NM(60), SITE(71595)))); Value{t108107}; });
}
// function 8038
Value w7749(const Call& c) { (void)c;     Value c3_54733 = c[0]; 
return ({ const bool t108203 = equal(get(c3_54733, NM(152), SITE(71718)), TX(6760)); !t108203 ? Value(t108203) : get(c3_54733, NM(2191), SITE(71719)); });
}
// calmer 9678
Value w7908(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t109878; t109878 = ({ const Value t109879 = G.quiet_324; if (t109879.none()) goto L109877; get(t109879, NM(2579), SITE(73194)); }); L109877: t109878; })));
}
// put 11542
Value w8103(const Call& c) { Globals& G = *now_; (void)c;     Value o_56405 = c[0]; 
return ({ const Value t111748 = global(NM(50), SITE(74250)); ({ const Value t111749[] = {G.KINDS_471, o_56405}; invoke(t111748, NM(55), SITE(74251), t111749, uint32_t(2)); }); });
}
// nose 12192
Value w8154(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56519 = c[0]; 
Value d_56520 = ({ const Value t112315[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan_447, undefined, t112315, uint32_t(7)); });
(void)({ const Value t112316 = P15_56519; ({ const Value t112317[] = {d_56520, TX(116)}; invoke(t112316, NM(116), SITE(74429), t112317, uint32_t(2)); }); });
(void)({ const Value t112318 = P15_56519; ({ const Value t112319[] = {d_56520, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t112318, NM(127), SITE(74430), t112319, uint32_t(4)); }); });
(void)({ const Value t112320[] = {P15_56519, ({ const Value t112321[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan_447, undefined, t112321, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole_470, undefined, t112320, uint32_t(4)); });
for (Walk t112322(listed({Value(80.5), Value(89.5)})); t112322.next();) { Value y_56521 = t112322.now();
(void)({ const Value t112323 = P15_56519; ({ const Value t112324[] = {glue({TX(6989), y_56521, TX(6990), y_56521}), Value(2.0), TX(116), Value(0.9)}; invoke(t112323, NM(117), SITE(74431), t112324, uint32_t(4)); }); });
}
{ double x_56522 = 9.0;
for (; (x_56522 < 54.0); (void)(x_56522 = (x_56522 + 9.0))) {
(void)({ const Value t112326 = P15_56519; ({ const Value t112327[] = {glue({TX(89), Value(x_56522), TX(6919), Value(x_56522), TX(6991)}), Value(0.7), TX(129), Value(0.8)}; invoke(t112326, NM(128), SITE(74432), t112327, uint32_t(4)); }); });
} }
(void)({ Value t112329 = ({ const Value t112328[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx3_445, undefined, t112328, uint32_t(5)); }); f97(P15_56519, t112329, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t112330 = P15_56519; ({ const Value t112331[] = {TX(143), ({ const Value t112332[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_444, undefined, t112332, uint32_t(6)); })}; invoke(t112330, NM(133), SITE(74433), t112331, uint32_t(2)); }); });
(void)({ const Value t112333 = P15_56519; ({ const Value t112334[] = {({ const Value t112335[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t112335, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t112333, NM(129), SITE(74434), t112334, uint32_t(3)); }); });
(void)({ const Value t112336 = P15_56519; ({ const Value t112337[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t112336, NM(136), SITE(74435), t112337, uint32_t(4)); }); });
return undefined;
}
// nose 14782
Value w8348(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56972 = c[0]; 
(void)({ Value t115100 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f115(P15_56972, t115100, made(SHAPE(11), {Value(0.0), Value(3.0)})); });
(void)({ const Value t115101 = P15_56972; ({ const Value t115102[] = {TX(7151), Value(2.4), TX(70), Value(1.0)}; invoke(t115101, NM(117), SITE(75239), t115102, uint32_t(4)); }); });
(void)({ const Value t115103 = P15_56972; ({ const Value t115104[] = {TX(7152), Value(1.6), TX(70), Value(1.0)}; invoke(t115103, NM(128), SITE(75240), t115104, uint32_t(4)); }); });
for (Walk t115105(listed({Value(0.0)})); t115105.next();) { Value x_56974 = t115105.now();
(void)({ const Value t115106 = P15_56972; ({ const Value t115107[] = {({ const Value t115108[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx3_445, undefined, t115108, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t115106, NM(116), SITE(75241), t115107, uint32_t(3)); }); });
}
for (Walk t115109(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t115109.next();) { Value x_56975 = t115109.now();
(void)({ const Value t115110 = P15_56972; ({ const Value t115111[] = {({ const Value t115112[] = {Value((num(x_56975) - 5.0)), Value(346.0), add(x_56975, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx3_445, undefined, t115112, uint32_t(5)); }), TX(149)}; invoke(t115110, NM(116), SITE(75242), t115111, uint32_t(2)); }); });
}
(void)({ Value t115114 = ({ const Value t115113[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_444, undefined, t115113, uint32_t(4)); }); f97(P15_56972, t115114, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t115115 = P15_56972; ({ const Value t115116[] = {({ const Value t115117[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov3_446, undefined, t115117, uint32_t(3)); }), Value(0.7), TX(152), Value(0.7)}; invoke(t115115, NM(128), SITE(75243), t115116, uint32_t(4)); }); });
(void)({ const Value t115118 = P15_56972; ({ const Value t115119[] = {TX(143), ({ const Value t115120[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_444, undefined, t115120, uint32_t(4)); })}; invoke(t115118, NM(133), SITE(75244), t115119, uint32_t(2)); }); });
Value g_56973 = ({ const Value t115121[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t115121, uint32_t(7)); });
(void)({ const Value t115122[] = {P15_56972, g_56973, Value(74.0), Value(105.0)}; call(G.hole_470, undefined, t115122, uint32_t(4)); });
(void)({ const Value t115123[] = {P15_56972, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(152), Value(0.7), Value(2.0)}; call(G.slats_469, undefined, t115123, uint32_t(9)); });
(void)({ const Value t115124 = P15_56972; ({ const Value t115125[] = {g_56973, Value(1.2), TX(152), Value(0.9)}; invoke(t115124, NM(117), SITE(75245), t115125, uint32_t(4)); }); });
(void)({ const Value t115126[] = {P15_56972, Value(36.0), Value(66.0), TX(120), Value(126.0), Value(121.0)}; call(G.bump_7286, undefined, t115126, uint32_t(6)); });
(void)({ const Value t115127 = P15_56972; ({ const Value t115128[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t115127, NM(136), SITE(75246), t115128, uint32_t(4)); }); });
(void)({ const Value t115129 = P15_56972; ({ const Value t115130[] = {({ const Value t115131[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov3_446, undefined, t115131, uint32_t(4)); }), TX(70)}; invoke(t115129, NM(129), SITE(75247), t115130, uint32_t(2)); }); });
(void)f107(P15_56972, 94.0, 50.0, 4.4);
return undefined;
}
// first 15736
Value w8411(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57176 = c[0]; 
(void)({ const Value t116253[] = {P15_57176, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire_562, undefined, t116253, uint32_t(4)); });
Value d_57177 = ({ const Value t116254[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx3_445, undefined, t116254, uint32_t(5)); });
(void)({ const Value t116255 = P15_57176; ({ const Value t116256[] = {d_57177, TX(129)}; invoke(t116255, NM(116), SITE(75678), t116256, uint32_t(2)); }); });
(void)({ const Value t116257 = P15_57176; ({ const Value t116258[] = {d_57177, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116257, NM(127), SITE(75679), t116258, uint32_t(4)); }); });
(void)({ const Value t116259 = P15_57176; ({ const Value t116260[] = {d_57177, Value(0.6), TX(70), Value(0.7)}; invoke(t116259, NM(117), SITE(75680), t116260, uint32_t(4)); }); });
(void)({ const Value t116261 = P15_57176; ({ const Value t116262[] = {({ const Value t116263[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx3_445, undefined, t116263, uint32_t(4)); }), TX(152)}; invoke(t116261, NM(129), SITE(75681), t116262, uint32_t(2)); }); });
(void)({ const Value t116264 = P15_57176; ({ const Value t116265[] = {({ const Value t116266[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov3_446, undefined, t116266, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t116264, NM(129), SITE(75682), t116265, uint32_t(3)); }); });
return undefined;
}
// dash 17613
Value w8511(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57599 = c[0]; 
(void)({ const Value t119652 = P15_57599; ({ const Value t119653[] = {({ const Value t119654[] = {TX(7879)}; call(G.s_576, undefined, t119654, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t119652, NM(116), SITE(76826), t119653, uint32_t(2)); }); });
(void)({ const Value t119655 = P15_57599; ({ const Value t119656[] = {({ const Value t119657[] = {TX(7880)}; call(G.s_576, undefined, t119657, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t119655, NM(116), SITE(76827), t119656, uint32_t(2)); }); });
(void)({ const Value t119658 = P15_57599; ({ const Value t119659[] = {({ const Value t119660[] = {TX(7880)}; call(G.s_576, undefined, t119660, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t119658, NM(127), SITE(76828), t119659, uint32_t(4)); }); });
(void)({ const Value t119661 = P15_57599; ({ const Value t119662[] = {({ const Value t119663[] = {TX(7881)}; call(G.s_576, undefined, t119663, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t119661, NM(117), SITE(76829), t119662, uint32_t(4)); }); });
Value R6_57600 = ({ const Value t119664[] = {TX(7882)}; call(G.s_576, undefined, t119664, uint32_t(1)); });
(void)({ const Value t119665 = P15_57599; ({ const Value t119666[] = {R6_57600, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t119665, NM(116), SITE(76830), t119666, uint32_t(2)); }); });
(void)({ const Value t119667 = P15_57599; ({ const Value t119668[] = {R6_57600, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t119667, NM(127), SITE(76831), t119668, uint32_t(4)); }); });
for (Walk t119669(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t119669.next();) { Value x_57602 = t119669.now();
(void)({ const Value t119670 = P15_57599; ({ const Value t119671[] = {glue({TX(89), x_57602, TX(7883)}), Value(0.3), TX(70), Value(0.6)}; invoke(t119670, NM(117), SITE(76832), t119671, uint32_t(4)); }); });
}
Value A3_57601 = ({ const Value t119672[] = {TX(7884)}; call(G.s_576, undefined, t119672, uint32_t(1)); });
(void)({ const Value t119673 = P15_57599; ({ const Value t119674[] = {A3_57601, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t119673, NM(116), SITE(76833), t119674, uint32_t(2)); }); });
(void)({ const Value t119675 = P15_57599; ({ const Value t119676[] = {A3_57601, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t119675, NM(127), SITE(76834), t119676, uint32_t(4)); }); });
(void)({ const Value t119677 = P15_57599; ({ const Value t119678[] = {A3_57601, Value(0.4), TX(70), Value(0.7)}; invoke(t119677, NM(117), SITE(76835), t119678, uint32_t(4)); }); });
(void)({ const Value t119679 = P15_57599; ({ const Value t119680[] = {({ const Value t119681[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box3_580, undefined, t119681, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t119679, NM(116), SITE(76836), t119680, uint32_t(2)); }); });
(void)({ const Value t119682 = P15_57599; ({ const Value t119683[] = {({ const Value t119684[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box3_580, undefined, t119684, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t119682, NM(127), SITE(76837), t119683, uint32_t(4)); }); });
(void)({ const Value t119685 = P15_57599; ({ const Value t119686[] = {({ const Value t119687[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring_579, undefined, t119687, uint32_t(3)); }), TX(70)}; invoke(t119685, NM(116), SITE(76838), t119686, uint32_t(2)); }); });
(void)({ const Value t119688 = P15_57599; ({ const Value t119689[] = {({ const Value t119690[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring_579, undefined, t119690, uint32_t(3)); }), TX(59)}; invoke(t119688, NM(116), SITE(76839), t119689, uint32_t(2)); }); });
(void)({ const Value t119691 = P15_57599; ({ const Value t119692[] = {({ const Value t119693[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring_579, undefined, t119693, uint32_t(3)); }), TX(70)}; invoke(t119691, NM(116), SITE(76840), t119692, uint32_t(2)); }); });
(void)({ const Value t119694 = P15_57599; ({ const Value t119695[] = {TX(7885), Value(0.9), TX(116), Value(1.0)}; invoke(t119694, NM(117), SITE(76841), t119695, uint32_t(4)); }); });
(void)({ const Value t119696 = P15_57599; ({ const Value t119697[] = {({ const Value t119698[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring_579, undefined, t119698, uint32_t(3)); }), TX(70)}; invoke(t119696, NM(116), SITE(76842), t119697, uint32_t(2)); }); });
(void)({ const Value t119699 = P15_57599; ({ const Value t119700[] = {({ const Value t119701[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring_579, undefined, t119701, uint32_t(3)); }), TX(116)}; invoke(t119699, NM(116), SITE(76843), t119700, uint32_t(2)); }); });
for (Walk t119702(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t119702.next();) { const Value t119703 = listOf(t119702.now()); Value x_57603 = element(t119703, 0.0); Value y_57604 = element(t119703, 1.0);
(void)({ const Value t119704 = P15_57599; ({ const Value t119705[] = {({ const Value t119706[] = {x_57603, y_57604, Value(0.5)}; call(G.ring_579, undefined, t119706, uint32_t(3)); }), TX(70)}; invoke(t119704, NM(116), SITE(76844), t119705, uint32_t(2)); }); });
}
for (Walk t119707(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t119707.next();) { Value x_57605 = t119707.now();
{
(void)({ const Value t119708 = P15_57599; ({ const Value t119709[] = {({ const Value t119710[] = {x_57605, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119710, uint32_t(5)); }), TX(70)}; invoke(t119708, NM(116), SITE(76845), t119709, uint32_t(2)); }); });
(void)({ const Value t119711 = P15_57599; ({ const Value t119712[] = {({ const Value t119713[] = {x_57605, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119713, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t119711, NM(117), SITE(76846), t119712, uint32_t(4)); }); });
}
}
(void)({ const Value t119714 = P15_57599; ({ const Value t119715[] = {({ const Value t119716[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring_579, undefined, t119716, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t119714, NM(116), SITE(76847), t119715, uint32_t(2)); }); });
(void)({ const Value t119717 = P15_57599; ({ const Value t119718[] = {({ const Value t119719[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring_579, undefined, t119719, uint32_t(3)); }), TX(70)}; invoke(t119717, NM(116), SITE(76848), t119718, uint32_t(2)); }); });
(void)({ const Value t119720 = P15_57599; ({ const Value t119721[] = {({ const Value t119722[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring_579, undefined, t119722, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t119720, NM(117), SITE(76849), t119721, uint32_t(4)); }); });
(void)({ const Value t119723 = P15_57599; ({ const Value t119724[] = {({ const Value t119725[] = {TX(7886)}; call(G.s_576, undefined, t119725, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119723, NM(116), SITE(76850), t119724, uint32_t(2)); }); });
(void)({ const Value t119726 = P15_57599; ({ const Value t119727[] = {({ const Value t119728[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box3_580, undefined, t119728, uint32_t(5)); }), TX(128)}; invoke(t119726, NM(116), SITE(76851), t119727, uint32_t(2)); }); });
(void)({ const Value t119729 = P15_57599; ({ const Value t119730[] = {({ const Value t119731[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box3_580, undefined, t119731, uint32_t(5)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t119729, NM(117), SITE(76852), t119730, uint32_t(4)); }); });
(void)({ const Value t119732 = P15_57599; ({ const Value t119733[] = {({ const Value t119734[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119734, uint32_t(3)); }), TX(116)}; invoke(t119732, NM(116), SITE(76853), t119733, uint32_t(2)); }); });
(void)({ const Value t119735 = P15_57599; ({ const Value t119736[] = {({ const Value t119737[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119737, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.4), TX(70), Value(0.15)}), listed({Value(0.62), TX(92), Value(0.5)}), listed({Value(0.78), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t119735, NM(127), SITE(76854), t119736, uint32_t(4)); }); });
(void)({ const Value t119738 = P15_57599; ({ const Value t119739[] = {({ const Value t119740[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119740, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119738, NM(117), SITE(76855), t119739, uint32_t(4)); }); });
(void)({ const Value t119741 = P15_57599; ({ const Value t119742[] = {({ const Value t119743[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring_579, undefined, t119743, uint32_t(3)); }), TX(70)}; invoke(t119741, NM(116), SITE(76856), t119742, uint32_t(2)); }); });
(void)({ const Value t119744 = P15_57599; ({ const Value t119745[] = {({ const Value t119746[] = {TX(7887)}; call(G.s_576, undefined, t119746, uint32_t(1)); }), TX(70)}; invoke(t119744, NM(116), SITE(76857), t119745, uint32_t(2)); }); });
(void)({ const Value t119747 = P15_57599; ({ const Value t119748[] = {({ const Value t119749[] = {TX(7888)}; call(G.s_576, undefined, t119749, uint32_t(1)); }), TX(70)}; invoke(t119747, NM(116), SITE(76858), t119748, uint32_t(2)); }); });
(void)({ const Value t119750 = P15_57599; ({ const Value t119751[] = {({ const Value t119752[] = {TX(7889)}; call(G.s_576, undefined, t119752, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t119750, NM(116), SITE(76859), t119751, uint32_t(2)); }); });
return undefined;
}
// bonnet 17811
Value w8516(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57648 = c[0]; 
Value T6_57649 = ({ const Value t120063[] = {TX(7937)}; call(G.s_576, undefined, t120063, uint32_t(1)); }); Value G23_57650 = ({ const Value t120064[] = {TX(7938)}; call(G.s_576, undefined, t120064, uint32_t(1)); });
for (Walk t120065(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t120065.next();) { const Value t120066 = listOf(t120065.now()); Value a2_57652 = element(t120066, 0.0); Value b_57653 = element(t120066, 1.0); Value c2_57654 = element(t120066, 2.0); Value d_57655 = element(t120066, 3.0); Value w_57656 = element(t120066, 4.0);
{
(void)({ const Value t120067 = P15_57648; ({ const Value t120068[] = {glue({TX(89), a2_57652, TX(1), b_57653, TX(69), c2_57654, TX(1), d_57655}), w_57656, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t120067, NM(128), SITE(76973), t120068, uint32_t(4)); }); });
(void)({ const Value t120069 = P15_57648; ({ const Value t120070[] = {glue({TX(89), a2_57652, TX(1), add(b_57653, Value((num(w_57656) * 0.25))), TX(69), c2_57654, TX(1), add(d_57655, Value((num(w_57656) * 0.25)))}), Value((num(w_57656) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t120069, NM(128), SITE(76974), t120070, uint32_t(4)); }); });
}
}
(void)({ const Value t120071 = P15_57648; ({ const Value t120072[] = {G23_57650, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t120071, NM(129), SITE(76975), t120072, uint32_t(2)); }); });
(void)({ const Value t120073 = P15_57648; ({ const Value t120074[] = {T6_57649, TX(154)}; invoke(t120073, NM(129), SITE(76976), t120074, uint32_t(2)); }); });
(void)({ const Value t120075 = P15_57648; ({ const Value t120076[] = {T6_57649, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t120075, NM(135), SITE(76977), t120076, uint32_t(4)); }); });
for (Walk t120077(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t120077.next();) { Value x_57657 = t120077.now();
(void)({ const Value t120078 = P15_57648; ({ const Value t120079[] = {glue({TX(89), x_57657, TX(7939)}), Value(0.6), TX(70), Value(0.85)}; invoke(t120078, NM(128), SITE(76978), t120079, uint32_t(4)); }); });
}
(void)({ const Value t120080 = P15_57648; ({ const Value t120081[] = {({ const Value t120082[] = {TX(7940)}; call(G.s_576, undefined, t120082, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t120080, NM(128), SITE(76979), t120081, uint32_t(4)); }); });
Value N8_57651 = ({ const Value t120083[] = {TX(7941)}; call(G.m_577, undefined, t120083, uint32_t(1)); });
(void)({ const Value t120084 = P15_57648; ({ const Value t120085[] = {N8_57651}; invoke(t120084, NM(116), SITE(76980), t120085, uint32_t(1)); }); });
(void)({ const Value t120086 = P15_57648; ({ const Value t120087[] = {N8_57651, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.6), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120086, NM(127), SITE(76981), t120087, uint32_t(4)); }); });
(void)({ const Value t120088 = P15_57648; ({ const Value t120089[] = {N8_57651, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1974), Value(0.45)}), listed({Value(0.25), TX(1974), Value(0.04)}), listed({Value(0.5), TX(113), Value(0.12)}), listed({Value(0.75), TX(1974), Value(0.04)}), listed({Value(1.0), TX(1974), Value(0.45)})})}; invoke(t120088, NM(131), SITE(76982), t120089, uint32_t(4)); }); });
(void)({ const Value t120090 = P15_57648; ({ const Value t120091[] = {({ const Value t120092[] = {TX(7942)}; call(G.s_576, undefined, t120092, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t120090, NM(117), SITE(76983), t120091, uint32_t(4)); }); });
(void)({ const Value t120093 = P15_57648; ({ const Value t120094[] = {TX(7943), Value(0.5), TX(70), Value(0.9)}; invoke(t120093, NM(117), SITE(76984), t120094, uint32_t(4)); }); });
return undefined;
}
// rear 17897
Value w8521(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57677 = c[0]; 
Value B14_57678 = ({ const Value t120176[] = {G.S8_590, TX(7954)}; call(G.hull_578, undefined, t120176, uint32_t(2)); });
(void)({ const Value t120177 = P15_57677; ({ const Value t120178[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t120177, NM(150), SITE(77013), t120178, uint32_t(3)); }); });
(void)({ const Value t120179 = P15_57677; ({ const Value t120180[] = {({ const Value t120181[] = {TX(7955)}; call(G.m_577, undefined, t120181, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t120179, NM(116), SITE(77014), t120180, uint32_t(2)); }); });
(void)({ const Value t120182 = P15_57677; ({ const Value t120183[] = {({ const Value t120184[] = {TX(7955)}; call(G.m_577, undefined, t120184, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t120182, NM(127), SITE(77015), t120183, uint32_t(4)); }); });
(void)({ const Value t120185 = P15_57677; ({ const Value t120186[] = {B14_57678}; invoke(t120185, NM(116), SITE(77016), t120186, uint32_t(1)); }); });
(void)({ const Value t120187[] = {P15_57677, B14_57678, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round3_581, undefined, t120187, uint32_t(6)); });
(void)({ const Value t120188 = P15_57677; ({ const Value t120189[] = {({ const Value t120190[] = {TX(7956)}; call(G.m_577, undefined, t120190, uint32_t(1)); }), TX(70)}; invoke(t120188, NM(116), SITE(77017), t120189, uint32_t(2)); }); });
(void)({ const Value t120191 = P15_57677; ({ const Value t120192[] = {({ const Value t120193[] = {TX(7957)}; call(G.m_577, undefined, t120193, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t120191, NM(127), SITE(77018), t120192, uint32_t(4)); }); });
(void)({ const Value t120194 = P15_57677; ({ const Value t120195[] = {({ const Value t120196[] = {TX(7958)}; call(G.s_576, undefined, t120196, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.28)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120194, NM(135), SITE(77019), t120195, uint32_t(4)); }); });
Value G23_57679 = ({ const Value t120197[] = {TX(7959)}; call(G.s_576, undefined, t120197, uint32_t(1)); });
(void)({ const Value t120198 = P15_57677; ({ const Value t120199[] = {G23_57679, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t120198, NM(129), SITE(77020), t120199, uint32_t(2)); }); });
(void)({ const Value t120200 = P15_57677; ({ const Value t120201[] = {G23_57679, Value(0.35), TX(70), Value(0.7)}; invoke(t120200, NM(128), SITE(77021), t120201, uint32_t(4)); }); });
(void)({ const Value t120202 = P15_57677; ({ const Value t120203[] = {({ const Value t120204[] = {TX(7960)}; call(G.s_576, undefined, t120204, uint32_t(1)); }), TX(70)}; invoke(t120202, NM(129), SITE(77022), t120203, uint32_t(2)); }); });
{ double y_57683 = 45.0;
for (; (y_57683 < 82.0); (void)(y_57683 = (y_57683 + 1.7))) {
(void)({ const Value t120206 = P15_57677; ({ const Value t120207[] = {glue({TX(7961), Value(y_57683), TX(69), Value((88.0 + ((y_57683 - 45.0) * 0.1))), TX(1), Value(y_57683)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t120206, NM(128), SITE(77023), t120207, uint32_t(4)); }); });
} }
for (Walk t120208(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t120208.next();) { const Value t120209 = listOf(t120208.now()); Value x_57684 = element(t120209, 0.0); Value y_57685 = element(t120209, 1.0);
(void)({ const Value t120210 = P15_57677; ({ const Value t120211[] = {({ const Value t120212[] = {x_57684, y_57685, Value(0.55)}; call(G.ring_579, undefined, t120212, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120210, NM(129), SITE(77024), t120211, uint32_t(3)); }); });
}
(void)({ const Value t120213 = P15_57677; ({ const Value t120214[] = {({ const Value t120215[] = {TX(7962)}; call(G.m_577, undefined, t120215, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t120213, NM(127), SITE(77025), t120214, uint32_t(4)); }); });
(void)({ const Value t120216 = P15_57677; ({ const Value t120217[] = {TX(7963), Value(0.45), TX(123), Value(0.7)}; invoke(t120216, NM(128), SITE(77026), t120217, uint32_t(4)); }); });
(void)({ const Value t120218 = P15_57677; ({ const Value t120219[] = {TX(7964), Value(0.3), TX(123), Value(0.4)}; invoke(t120218, NM(128), SITE(77027), t120219, uint32_t(4)); }); });
(void)({ const Value t120220 = P15_57677; ({ const Value t120221[] = {({ const Value t120222[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box3_580, undefined, t120222, uint32_t(5)); }), TX(70)}; invoke(t120220, NM(129), SITE(77028), t120221, uint32_t(2)); }); });
(void)({ const Value t120223 = P15_57677; ({ const Value t120224[] = {({ const Value t120225[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box3_580, undefined, t120225, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t120223, NM(128), SITE(77029), t120224, uint32_t(4)); }); });
{ double y_57686 = 67.2;
for (; (y_57686 < 86.0); (void)(y_57686 = (y_57686 + 1.75))) {
{
double e_57687 = ((y_57686 < 70.0) ? ((70.0 - y_57686) * 1.0) : ((y_57686 > 82.0) ? ((y_57686 - 82.0) * 1.0) : 0.0));
(void)({ const Value t120227 = P15_57677; ({ const Value t120228[] = {glue({TX(89), Value((3.0 + e_57687)), TX(1), Value(y_57686), TX(69), Value((60.2 - e_57687)), TX(1), Value(y_57686)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t120227, NM(128), SITE(77030), t120228, uint32_t(4)); }); });
}
} }
for (Walk t120229(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t120229.next();) { const Value t120230 = listOf(t120229.now()); Value x_57688 = element(t120230, 0.0); Value y_57689 = element(t120230, 1.0);
(void)({ const Value t120231 = P15_57677; ({ const Value t120232[] = {({ const Value t120233[] = {x_57688, y_57689, Value(0.5)}; call(G.ring_579, undefined, t120233, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120231, NM(129), SITE(77031), t120232, uint32_t(3)); }); });
}
Value L5_57680 = ({ const Value t120234[] = {TX(7965)}; call(G.s_576, undefined, t120234, uint32_t(1)); });
(void)({ const Value t120235 = P15_57677; ({ const Value t120236[] = {TX(60), ({ const Value t120237[] = {TX(7966)}; call(G.s_576, undefined, t120237, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t120235, NM(133), SITE(77032), t120236, uint32_t(3)); }); });
(void)({ const Value t120238 = P15_57677; ({ const Value t120239[] = {TX(143), ({ const Value t120240[] = {TX(7967)}; call(G.s_576, undefined, t120240, uint32_t(1)); })}; invoke(t120238, NM(133), SITE(77033), t120239, uint32_t(2)); }); });
(void)({ const Value t120241 = P15_57677; ({ const Value t120242[] = {TX(144), ({ const Value t120243[] = {TX(7968)}; call(G.s_576, undefined, t120243, uint32_t(1)); })}; invoke(t120241, NM(133), SITE(77034), t120242, uint32_t(2)); }); });
(void)({ const Value t120244 = P15_57677; ({ const Value t120245[] = {L5_57680, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t120244, NM(135), SITE(77035), t120245, uint32_t(4)); }); });
(void)({ const Value t120246 = P15_57677; ({ const Value t120247[] = {TX(7969), Value(0.5), TX(70), Value(0.7)}; invoke(t120246, NM(128), SITE(77036), t120247, uint32_t(4)); }); });
(void)({ const Value t120248 = P15_57677; ({ const Value t120249[] = {L5_57680, Value(0.7), TX(70), Value(0.9)}; invoke(t120248, NM(128), SITE(77037), t120249, uint32_t(4)); }); });
(void)({ const Value t120250 = P15_57677; ({ const Value t120251[] = {({ const Value t120252[] = {TX(7970)}; call(G.s_576, undefined, t120252, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t120250, NM(135), SITE(77038), t120251, uint32_t(4)); }); });
(void)({ const Value t120253 = P15_57677; ({ const Value t120254[] = {TX(7971), Value(0.3), TX(123), Value(0.4)}; invoke(t120253, NM(128), SITE(77039), t120254, uint32_t(4)); }); });
Value U2_57681 = ({ const Value t120255[] = {TX(7972)}; call(G.m_577, undefined, t120255, uint32_t(1)); });
(void)({ const Value t120256 = P15_57677; ({ const Value t120257[] = {U2_57681}; invoke(t120256, NM(116), SITE(77040), t120257, uint32_t(1)); }); });
(void)({ const Value t120258 = P15_57677; ({ const Value t120259[] = {U2_57681, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.35), TX(281), Value(0.45)}), listed({Value(0.8), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t120258, NM(127), SITE(77041), t120259, uint32_t(4)); }); });
(void)({ const Value t120260 = P15_57677; ({ const Value t120261[] = {U2_57681, Value(0.4), TX(123), Value(0.65)}; invoke(t120260, NM(117), SITE(77042), t120261, uint32_t(4)); }); });
(void)({ const Value t120262 = P15_57677; ({ const Value t120263[] = {({ const Value t120264[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box3_580, undefined, t120264, uint32_t(5)); }), TX(281), Value(0.35)}; invoke(t120262, NM(116), SITE(77043), t120263, uint32_t(3)); }); });
{ double y_57690 = 46.9; double q2_57691 = 0.0;
for (; (y_57690 < 54.4); (void)(y_57690 = (y_57690 + 0.95)), (q2_57691 = (q2_57691 + 1.0))) {
{ double x_57692 = (0.55 + (Jmod(q2_57691, 2.0) * 0.55));
for (; (x_57692 < 67.6); (void)(x_57692 = (x_57692 + 1.1))) {
(void)({ const Value t120267 = P15_57677; ({ const Value t120268[] = {({ const Value t120269[] = {Value(x_57692), Value(y_57690), Value(0.34)}; call(G.ring_579, undefined, t120269, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t120267, NM(129), SITE(77044), t120268, uint32_t(3)); }); });
} }
} }
(void)({ const Value t120270 = P15_57677; ({ const Value t120271[] = {({ const Value t120272[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box3_580, undefined, t120272, uint32_t(5)); }), Value(0.25), TX(123), Value(0.5)}; invoke(t120270, NM(128), SITE(77045), t120271, uint32_t(4)); }); });
(void)({ const Value t120273 = P15_57677; ({ const Value t120274[] = {TX(7973), Value(0.3), TX(123), Value(0.4)}; invoke(t120273, NM(128), SITE(77046), t120274, uint32_t(4)); }); });
(void)({ const Value t120275 = P15_57677; ({ const Value t120276[] = {Value(17.0), Value(30.0), Value(4.0), Value(4.0), Value(false)}; invoke(t120275, NM(153), SITE(77047), t120276, uint32_t(5)); }); });
Value T6_57682 = ({ const Value t120277[] = {TX(7974)}; call(G.m_577, undefined, t120277, uint32_t(1)); });
(void)({ const Value t120278 = P15_57677; ({ const Value t120279[] = {T6_57682}; invoke(t120278, NM(116), SITE(77048), t120279, uint32_t(1)); }); });
(void)({ const Value t120280 = P15_57677; ({ const Value t120281[] = {T6_57682, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(281), Value(0.18)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(0.62), TX(281), Value(0.5)}), listed({Value(0.8), TX(281), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t120280, NM(127), SITE(77049), t120281, uint32_t(4)); }); });
(void)({ const Value t120282 = P15_57677; ({ const Value t120283[] = {TX(7975), Value(0.45), TX(123), Value(0.8)}; invoke(t120282, NM(117), SITE(77050), t120283, uint32_t(4)); }); });
(void)({ const Value t120284 = P15_57677; ({ const Value t120285[] = {TX(7976), Value(0.25), TX(123), Value(0.3)}; invoke(t120284, NM(117), SITE(77051), t120285, uint32_t(4)); }); });
(void)({ const Value t120286 = P15_57677; ({ const Value t120287[] = {({ const Value t120288[] = {TX(7977)}; call(G.m_577, undefined, t120288, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t120286, NM(116), SITE(77052), t120287, uint32_t(3)); }); });
if (!truthy(get(get(P15_57677, NM(171), SITE(77053)), NM(1194), SITE(77054)))) {
{
Value W9_57693 = ({ const Value t120289[] = {TX(7978)}; call(G.m_577, undefined, t120289, uint32_t(1)); });
(void)({ const Value t120290 = P15_57677; ({ const Value t120291[] = {W9_57693}; invoke(t120290, NM(116), SITE(77055), t120291, uint32_t(1)); }); });
(void)({ const Value t120292 = P15_57677; ({ const Value t120293[] = {W9_57693, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.75)}), listed({Value(0.5), TX(281), Value(0.38)}), listed({Value(0.85), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120292, NM(127), SITE(77056), t120293, uint32_t(4)); }); });
(void)({ const Value t120294 = P15_57677; ({ const Value t120295[] = {TX(7979), Value(0.35), TX(123), Value(0.5)}; invoke(t120294, NM(117), SITE(77057), t120295, uint32_t(4)); }); });
(void)({ const Value t120296 = P15_57677; ({ const Value t120297[] = {TX(7980), Value(0.5), TX(113), Value(0.7)}; invoke(t120296, NM(117), SITE(77058), t120297, uint32_t(4)); }); });
(void)({ const Value t120298 = P15_57677; ({ const Value t120299[] = {TX(7981), Value(0.4), TX(123), Value(0.6)}; invoke(t120298, NM(117), SITE(77059), t120299, uint32_t(4)); }); });
Value V5_57694 = ({ const Value t120300[] = {TX(7982)}; call(G.s_576, undefined, t120300, uint32_t(1)); });
(void)({ const Value t120301 = P15_57677; ({ const Value t120302[] = {V5_57694}; invoke(t120301, NM(129), SITE(77060), t120302, uint32_t(1)); }); });
(void)({ const Value t120303 = P15_57677; ({ const Value t120304[] = {V5_57694, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t120303, NM(135), SITE(77061), t120304, uint32_t(4)); }); });
(void)({ const Value t120305 = P15_57677; ({ const Value t120306[] = {V5_57694, Value(0.35), TX(123), Value(0.6)}; invoke(t120305, NM(128), SITE(77062), t120306, uint32_t(4)); }); });
Value E2_57695 = ({ const Value t120307[] = {TX(7983)}; call(G.s_576, undefined, t120307, uint32_t(1)); });
(void)({ const Value t120308 = P15_57677; ({ const Value t120309[] = {E2_57695}; invoke(t120308, NM(129), SITE(77063), t120309, uint32_t(1)); }); });
(void)({ const Value t120310 = P15_57677; ({ const Value t120311[] = {E2_57695, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120310, NM(135), SITE(77064), t120311, uint32_t(4)); }); });
(void)({ const Value t120312 = P15_57677; ({ const Value t120313[] = {E2_57695, Value(0.35), TX(123), Value(0.7)}; invoke(t120312, NM(128), SITE(77065), t120313, uint32_t(4)); }); });
}
}
(void)({ const Value t120314 = P15_57677; ({ const Value t120315[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t120314, NM(136), SITE(77066), t120315, uint32_t(4)); }); });
return undefined;
}
// edge2 19834
Value w8589(const Call& c) { Globals& G = *now_; (void)c;     Value r4_58000 = c[0]; Value w_58001 = c[1]; 
double n3_58002 = Jmax(1.0, Jround((num(w_58001) / 0.15)));
Value p_58003 = ({ const Value t121558 = get(r4_58000, NM(884), SITE(77594)); ({ const Value t121559[] = {Value(n3_58002)}; invoke(t121558, NM(75), SITE(77595), t121559, uint32_t(1)); }); });
if (!truthy(p_58003)) {
{
if (less(get(get(r4_58000, NM(884), SITE(77596)), NM(111), SITE(77597)), Value(11.0), 1)) {
(void)({ const Value t121560 = get(r4_58000, NM(884), SITE(77598)); invoke(t121560, NM(478), SITE(77599), nullptr, uint32_t(0)); });
}
(void)({ const Value t121561 = get(r4_58000, NM(884), SITE(77600)); ({ const Value t121562[] = {Value(n3_58002), (p_58003 = ({ const Value t121563[] = {({ const Value t121564 = get(r4_58000, NM(268), SITE(77601)); ({ const Value t121565[] = {Value(function(w8590, "", 1, {Value(n3_58002)}, 2))}; invoke(t121564, NM(16), SITE(77602), t121565, uint32_t(1)); }); })}; call(G.over_645, undefined, t121563, uint32_t(1)); }))}; invoke(t121561, NM(76), SITE(77603), t121562, uint32_t(2)); }); });
}
}
return p_58003;
}
// stalks 25484
Value w8730(const Call& c) { (void)c;     Value P15_58430 = c[0]; Value y_58431 = c[1]; Value t122393 = c[2]; if (t122393.undef()) t122393 = Value(24.0); Value l_58432 = t122393; Value t122394 = c[3]; if (t122394.undef()) t122394 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_58433 = t122394; 
(void)({ const Value t122395 = P15_58430; ({ const Value t122396[] = {glue({TX(8181), y_58431, TX(69), Value((-num(l_58432))), TX(1), add(y_58431, Value(2.6))}), Value(1.7), col_58433, Value(1.0)}; invoke(t122395, NM(117), SITE(77990), t122396, uint32_t(4)); }); });
(void)({ const Value t122397 = P15_58430; ({ const Value t122398[] = {glue({TX(8182), y_58431, TX(69), l_58432, TX(1), add(y_58431, Value(2.6))}), Value(1.7), col_58433, Value(1.0)}; invoke(t122397, NM(117), SITE(77991), t122398, uint32_t(4)); }); });
return undefined;
}
// dash 26564
Value w8766(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58624 = c[0]; 
(void)({ const Value t124674 = P15_58624; ({ const Value t124675[] = {({ const Value t124676[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box4_742, undefined, t124676, uint32_t(5)); }), TX(70)}; invoke(t124674, NM(116), SITE(78746), t124675, uint32_t(2)); }); });
(void)({ const Value t124677 = P15_58624; ({ const Value t124678[] = {({ const Value t124679[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box4_742, undefined, t124679, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124677, NM(127), SITE(78747), t124678, uint32_t(4)); }); });
(void)({ const Value t124680 = P15_58624; ({ const Value t124681[] = {({ const Value t124682[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124682, uint32_t(4)); }), TX(70)}; invoke(t124680, NM(116), SITE(78748), t124681, uint32_t(2)); }); });
Value g_58625 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_58626 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t124683 = P15_58624; ({ const Value t124684[] = {({ const Value t124685[] = {TX(8639)}; call(G.shut_739, undefined, t124685, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_58626}), listed({Value(0.75), g_58625}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t124683, NM(127), SITE(78749), t124684, uint32_t(4)); }); });
(void)({ const Value t124686 = P15_58624; ({ const Value t124687[] = {({ const Value t124688[] = {TX(8640)}; call(G.shut_739, undefined, t124688, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t124686, NM(127), SITE(78750), t124687, uint32_t(4)); }); });
(void)({ const Value t124689 = P15_58624; ({ const Value t124690[] = {({ const Value t124691[] = {TX(8641)}; call(G.shut_739, undefined, t124691, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124689, NM(127), SITE(78751), t124690, uint32_t(4)); }); });
(void)({ const Value t124692 = P15_58624; ({ const Value t124693[] = {({ const Value t124694[] = {TX(8642)}; call(G.run2_740, undefined, t124694, uint32_t(1)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t124692, NM(117), SITE(78752), t124693, uint32_t(4)); }); });
(void)({ const Value t124695 = P15_58624; ({ const Value t124696[] = {({ const Value t124697[] = {TX(8643)}; call(G.shut_739, undefined, t124697, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t124695, NM(127), SITE(78753), t124696, uint32_t(4)); }); });
(void)({ const Value t124698 = P15_58624; ({ const Value t124699[] = {({ const Value t124700[] = {TX(8644)}; call(G.shut_739, undefined, t124700, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t124698, NM(127), SITE(78754), t124699, uint32_t(4)); }); });
(void)({ const Value t124701 = P15_58624; ({ const Value t124702[] = {({ const Value t124703[] = {TX(8645)}; call(G.run2_740, undefined, t124703, uint32_t(1)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t124701, NM(117), SITE(78755), t124702, uint32_t(4)); }); });
for (Walk t124704(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t124704.next();) { Value x_58627 = t124704.now();
(void)({ const Value t124705 = P15_58624; ({ const Value t124706[] = {glue({TX(89), x_58627, TX(8646)}), Value(0.3), TX(70), Value(0.7)}; invoke(t124705, NM(117), SITE(78756), t124706, uint32_t(4)); }); });
}
for (Walk t124707(listed({Value((-35.4)), Value(28.4)})); t124707.next();) { Value x_58628 = t124707.now();
{
(void)({ const Value t124708 = P15_58624; ({ const Value t124709[] = {({ const Value t124710[] = {x_58628, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124710, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124708, NM(116), SITE(78757), t124709, uint32_t(2)); }); });
(void)({ const Value t124711 = P15_58624; ({ const Value t124712[] = {({ const Value t124713[] = {x_58628, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124713, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124711, NM(116), SITE(78758), t124712, uint32_t(2)); }); });
(void)({ const Value t124714 = P15_58624; ({ const Value t124715[] = {({ const Value t124716[] = {x_58628, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124716, uint32_t(5)); }), Value(0.3), TX(129), Value(0.4)}; invoke(t124714, NM(117), SITE(78759), t124715, uint32_t(4)); }); });
(void)({ const Value t124717 = P15_58624; ({ const Value t124718[] = {({ const Value t124719[] = {x_58628, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124719, uint32_t(5)); }), Value(0.3), TX(129), Value(0.4)}; invoke(t124717, NM(117), SITE(78760), t124718, uint32_t(4)); }); });
(void)({ const Value t124720 = P15_58624; ({ const Value t124721[] = {({ const Value t124722[] = {add(x_58628, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box4_742, undefined, t124722, uint32_t(4)); }), TX(152), Value(0.5)}; invoke(t124720, NM(116), SITE(78761), t124721, uint32_t(3)); }); });
}
}
(void)({ const Value t124723[] = {P15_58624, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124723, uint32_t(7)); });
(void)({ const Value t124724 = P15_58624; ({ const Value t124725[] = {({ const Value t124726[] = {TX(8647)}; call(G.shut_739, undefined, t124726, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_58626}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t124724, NM(127), SITE(78762), t124725, uint32_t(4)); }); });
(void)({ const Value t124727[] = {P15_58624, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124727, uint32_t(7)); });
(void)({ const Value t124728[] = {P15_58624, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124728, uint32_t(7)); });
(void)({ const Value t124729 = P15_58624; ({ const Value t124730[] = {({ const Value t124731[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box4_742, undefined, t124731, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t124729, NM(116), SITE(78763), t124730, uint32_t(2)); }); });
for (Walk t124732(listed({Value(45.0), Value(52.4), Value(59.8)})); t124732.next();) { Value x_58629 = t124732.now();
{
(void)({ const Value t124733 = P15_58624; ({ const Value t124734[] = {({ const Value t124735[] = {x_58629, Value((-41.0)), Value(2.6)}; call(G.ov4_741, undefined, t124735, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t124733, NM(116), SITE(78764), t124734, uint32_t(2)); }); });
(void)({ const Value t124736 = P15_58624; ({ const Value t124737[] = {glue({TX(89), x_58629, TX(8648)}), Value(0.6), TX(92), Value(0.7)}; invoke(t124736, NM(117), SITE(78765), t124737, uint32_t(4)); }); });
}
}
(void)({ const Value t124738 = P15_58624; ({ const Value t124739[] = {({ const Value t124740[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box4_742, undefined, t124740, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t124738, NM(116), SITE(78766), t124739, uint32_t(2)); }); });
(void)({ const Value t124741 = P15_58624; ({ const Value t124742[] = {({ const Value t124743[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box4_742, undefined, t124743, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t124741, NM(116), SITE(78767), t124742, uint32_t(3)); }); });
(void)({ const Value t124744 = P15_58624; ({ const Value t124745[] = {({ const Value t124746[] = {TX(8649)}; call(G.run2_740, undefined, t124746, uint32_t(1)); }), Value(0.4), TX(70), Value(0.35)}; invoke(t124744, NM(117), SITE(78768), t124745, uint32_t(4)); }); });
(void)({ const Value t124747 = P15_58624; ({ const Value t124748[] = {({ const Value t124749[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box4_742, undefined, t124749, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t124747, NM(116), SITE(78769), t124748, uint32_t(2)); }); });
return undefined;
}
// draw 27281
Value w8796(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58751 = c[0]; 
for (Walk t126070(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t126070.next();) { const Value t126071 = listOf(t126070.now()); Value x_58752 = element(t126071, 0.0); Value y_58753 = element(t126071, 1.0);
(void)({ const Value t126072 = P15_58751; ({ const Value t126073[] = {({ const Value t126074[] = {glue({x_58752, TX(1), y_58753, TX(8869)})}; call(G.run2_740, undefined, t126074, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t126072, NM(128), SITE(79218), t126073, uint32_t(4)); }); });
}
(void)({ const Value t126075[] = {P15_58751, ({ const Value t126076[] = {TX(8870)}; call(G.run2_740, undefined, t126076, uint32_t(1)); }), Value(2.8), TX(128)}; call(G.tube4_756, undefined, t126075, uint32_t(4)); });
(void)({ const Value t126077 = P15_58751; ({ const Value t126078[] = {TX(8871), Value(2.0), TX(70), Value(0.8)}; invoke(t126077, NM(117), SITE(79219), t126078, uint32_t(4)); }); });
(void)({ const Value t126079 = P15_58751; ({ const Value t126080[] = {TX(8871), Value(1.5), TX(128), Value(1.0)}; invoke(t126079, NM(117), SITE(79220), t126080, uint32_t(4)); }); });
(void)({ const Value t126081[] = {P15_58751, ({ const Value t126082[] = {TX(8872)}; call(G.run2_740, undefined, t126082, uint32_t(1)); }), Value(1.2), TX(128), Value(0.4)}; call(G.tube4_756, undefined, t126081, uint32_t(5)); });
(void)({ const Value t126083 = P15_58751; ({ const Value t126084[] = {({ const Value t126085[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box4_742, undefined, t126085, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t126083, NM(129), SITE(79221), t126084, uint32_t(2)); }); });
(void)({ const Value t126086 = P15_58751; ({ const Value t126087[] = {({ const Value t126088[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov4_741, undefined, t126088, uint32_t(3)); }), TX(59)}; invoke(t126086, NM(129), SITE(79222), t126087, uint32_t(2)); }); });
(void)({ const Value t126089[] = {P15_58751, TX(8873), Value(5.2), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t126089, uint32_t(5)); });
{ double x_58754 = 41.0;
for (; (x_58754 < 57.0); (void)(x_58754 = (x_58754 + 2.0))) {
(void)({ const Value t126091 = P15_58751; ({ const Value t126092[] = {glue({TX(89), Value(x_58754), TX(1), ({ const Value t126093[] = {Value((6.2 - ((x_58754 - 39.0) * 0.21)))}; call(G.R_733, undefined, t126093, uint32_t(1)); }), TX(8874)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t126091, NM(128), SITE(79223), t126092, uint32_t(4)); }); });
} }
return undefined;
}
// function 27377
Value w8811(const Call& c) { (void)c;     Value v_58796 = c[0]; 
return element(v_58796, 1.0);
}
// draw 28439
Value w8870(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59067 = c[0]; 
Value o_59068 = ({ const Value t127240[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t127240, uint32_t(3)); });
(void)({ const Value t127241 = P15_59067; ({ const Value t127242[] = {o_59068, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t127241, NM(117), SITE(79661), t127242, uint32_t(4)); }); });
(void)({ const Value t127243 = P15_59067; ({ const Value t127244[] = {({ const Value t127245[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t127245, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t127243, NM(117), SITE(79662), t127244, uint32_t(4)); }); });
(void)({ const Value t127246 = P15_59067; ({ const Value t127247[] = {({ const Value t127248[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t127248, uint32_t(3)); }), Value(0.3), TX(59), Value(0.7)}; invoke(t127246, NM(117), SITE(79663), t127247, uint32_t(4)); }); });
(void)({ const Value t127249 = P15_59067; ({ const Value t127250[] = {TX(9039), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t127249, NM(129), SITE(79664), t127250, uint32_t(2)); }); });
(void)({ const Value t127251 = P15_59067; ({ const Value t127252[] = {TX(9040), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t127251, NM(116), SITE(79665), t127252, uint32_t(2)); }); });
Value H7_59069 = TX(9041);
(void)({ const Value t127253 = P15_59067; ({ const Value t127254[] = {H7_59069, TX(119)}; invoke(t127253, NM(116), SITE(79666), t127254, uint32_t(2)); }); });
(void)({ const Value t127255 = P15_59067; ({ const Value t127256[] = {H7_59069, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t127255, NM(127), SITE(79667), t127256, uint32_t(4)); }); });
(void)({ const Value t127257 = P15_59067; ({ const Value t127258[] = {H7_59069, Value(0.4), TX(70), Value(0.8)}; invoke(t127257, NM(117), SITE(79668), t127258, uint32_t(4)); }); });
(void)({ const Value t127259 = P15_59067; ({ const Value t127260[] = {({ const Value t127261[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box5_806, undefined, t127261, uint32_t(5)); }), TX(59)}; invoke(t127259, NM(116), SITE(79669), t127260, uint32_t(2)); }); });
return undefined;
}
// draw 29544
Value w8909(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59285 = c[0]; 
(void)({ const Value t129099 = P15_59285; ({ const Value t129100[] = {({ const Value t129101[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t129101, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t129099, NM(117), SITE(80412), t129100, uint32_t(4)); }); });
(void)({ const Value t129102 = P15_59285; ({ const Value t129103[] = {({ const Value t129104[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t129104, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t129102, NM(117), SITE(80413), t129103, uint32_t(4)); }); });
Value H7_59286 = TX(9468);
(void)({ const Value t129105 = P15_59285; ({ const Value t129106[] = {H7_59286, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t129105, NM(116), SITE(80414), t129106, uint32_t(2)); }); });
(void)({ const Value t129107 = P15_59285; ({ const Value t129108[] = {H7_59286, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t129107, NM(127), SITE(80415), t129108, uint32_t(4)); }); });
(void)({ const Value t129109 = P15_59285; ({ const Value t129110[] = {H7_59286, Value(0.4), TX(70), Value(0.7)}; invoke(t129109, NM(117), SITE(80416), t129110, uint32_t(4)); }); });
(void)({ const Value t129111 = P15_59285; ({ const Value t129112[] = {({ const Value t129113[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box5_806, undefined, t129113, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t129111, NM(117), SITE(80417), t129112, uint32_t(4)); }); });
(void)({ const Value t129114 = P15_59285; ({ const Value t129115[] = {({ const Value t129116[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_805, undefined, t129116, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t129114, NM(116), SITE(80418), t129115, uint32_t(2)); }); });
return undefined;
}
// seg 29752
Value w8919(const Call& c) { (void)c;     Value p_59354 = c[0]; 
Value s2_59355 = TX(2);
{ double i_59356 = 0.0;
for (; ({ double t129440 = (i_59356 + 1.0); less(Value(t129440), lengthOf(p_59354, SITE(80554)), 0); }); (i_59356 = (i_59356 + 1.0))) {
{
Value b_59357 = element(p_59354, i_59356); Value c2_59358 = element(p_59354, (i_59356 + 1.0)); Value a2_59359 = (truthy(element(b_59357, 2.0)) ? null : element(p_59354, (i_59356 - 1.0))); Value d_59360 = (truthy(element(c2_59358, 2.0)) ? null : element(p_59354, (i_59356 + 2.0))); double L5_59361 = ({ double t129443 = ({ Value t129441 = element(c2_59358, 0.0); (num(t129441) - num(element(b_59357, 0.0))); }); Jhypot(t129443, ({ Value t129442 = element(c2_59358, 1.0); (num(t129442) - num(element(b_59357, 1.0))); })); }); Value u_59363 = f8920(a2_59359, b_59357, c2_59358, L5_59361); Value v_59364 = f8920(b_59357, c2_59358, d_59360, L5_59361);
(void)(s2_59355 = ({ Value t129452 = s2_59355; add(t129452, glue({TX(1391), ({ const Value t129450 = ({ const Value t129448 = listed({({ Value t129444 = element(b_59357, 0.0); add(t129444, element(u_59363, 0.0)); }), ({ Value t129445 = element(b_59357, 1.0); add(t129445, element(u_59363, 1.0)); }), Value(({ Value t129446 = element(c2_59358, 0.0); (num(t129446) - num(element(v_59364, 0.0))); })), Value(({ Value t129447 = element(c2_59358, 1.0); (num(t129447) - num(element(v_59364, 1.0))); })), element(c2_59358, 0.0), element(c2_59358, 1.0)}); ({ const Value t129449[] = {Value(function(w8921, "", 1, {}, 2))}; invoke(t129448, NM(16), SITE(80555), t129449, uint32_t(1)); }); }); ({ const Value t129451[] = {TX(1)}; invoke(t129450, NM(17), SITE(80556), t129451, uint32_t(1)); }); })})); }));
}
} }
return s2_59355;
}
// dash 30420
Value w8960(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59550 = c[0]; 
(void)({ const Value t130650[] = {P15_59550, TX(9755), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid2_849, undefined, t130650, uint32_t(6)); });
(void)({ const Value t130651 = P15_59550; ({ const Value t130652[] = {TX(9756), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t130651, NM(127), SITE(81011), t130652, uint32_t(4)); }); });
(void)({ const Value t130653 = P15_59550; ({ const Value t130654[] = {({ const Value t130655[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_837, undefined, t130655, uint32_t(5)); }), TX(70)}; invoke(t130653, NM(116), SITE(81012), t130654, uint32_t(2)); }); });
{ double i_59552 = 0.0;
for (; (i_59552 < 11.0); (i_59552 = (i_59552 + 1.0))) {
for (Walk t130657(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t130657.next();) { Value y_59553 = t130657.now();
(void)({ const Value t130658 = P15_59550; ({ const Value t130659[] = {({ const Value t130660[] = {Value((39.8 + (i_59552 * 1.36))), y_59553, Value(0.34)}; call(G.el_838, undefined, t130660, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t130658, NM(116), SITE(81013), t130659, uint32_t(2)); }); });
}
} }
Value b_59551 = TX(9757);
(void)({ const Value t130661 = P15_59550; ({ const Value t130662[] = {b_59551, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t130661, NM(116), SITE(81014), t130662, uint32_t(2)); }); });
(void)({ const Value t130663 = P15_59550; ({ const Value t130664[] = {b_59551, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t130663, NM(127), SITE(81015), t130664, uint32_t(4)); }); });
(void)({ const Value t130665 = P15_59550; ({ const Value t130666[] = {b_59551, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t130665, NM(117), SITE(81016), t130666, uint32_t(4)); }); });
for (Walk t130667(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t130667.next();) { Value x_59554 = t130667.now();
{
(void)({ const Value t130668 = P15_59550; ({ const Value t130669[] = {({ const Value t130670[] = {x_59554, Value((-40.6)), Value(1.5)}; call(G.el_838, undefined, t130670, uint32_t(3)); }), TX(70)}; invoke(t130668, NM(116), SITE(81017), t130669, uint32_t(2)); }); });
(void)({ const Value t130671 = P15_59550; ({ const Value t130672[] = {({ const Value t130673[] = {x_59554, Value((-40.4)), Value(0.9)}; call(G.el_838, undefined, t130673, uint32_t(3)); }), TX(116)}; invoke(t130671, NM(116), SITE(81018), t130672, uint32_t(2)); }); });
}
}
(void)({ const Value t130674 = P15_59550; ({ const Value t130675[] = {({ const Value t130676[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_838, undefined, t130676, uint32_t(3)); }), TX(128)}; invoke(t130674, NM(116), SITE(81019), t130675, uint32_t(2)); }); });
(void)({ const Value t130677 = P15_59550; ({ const Value t130678[] = {({ const Value t130679[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_838, undefined, t130679, uint32_t(3)); }), TX(70)}; invoke(t130677, NM(116), SITE(81020), t130678, uint32_t(2)); }); });
(void)({ const Value t130680 = P15_59550; ({ const Value t130681[] = {TX(9758), Value(0.5), TX(70), Value(0.8)}; invoke(t130680, NM(117), SITE(81021), t130681, uint32_t(4)); }); });
(void)({ const Value t130682[] = {P15_59550, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror2_850, undefined, t130682, uint32_t(5)); });
return undefined;
}
// function 31164
Value w8989(const Call& c) { (void)c;   Box* x_59736 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_59737 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t131993 = listOf(c[0]); Value a3_59739 = element(t131993, 0.0); Value b_59740 = element(t131993, 1.0); 
return glue({({ const Value t131994 = add(x_59736->v, a3_59739); ({ const Value t131995[] = {Value(1.0)}; invoke(t131994, NM(437), SITE(81536), t131995, uint32_t(1)); }); }), TX(1), ({ const Value t131996 = add(y_59737->v, b_59740); ({ const Value t131997[] = {Value(1.0)}; invoke(t131996, NM(437), SITE(81537), t131997, uint32_t(1)); }); })});
}
// draw 32227
Value w9034(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60041 = c[0]; 
(void)({ const Value t133679 = P15_60041; ({ const Value t133680[] = {({ const Value t133681[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t133681, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t133679, NM(117), SITE(82201), t133680, uint32_t(4)); }); });
(void)({ const Value t133682 = P15_60041; ({ const Value t133683[] = {({ const Value t133684[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_805, undefined, t133684, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t133682, NM(117), SITE(82202), t133683, uint32_t(4)); }); });
(void)({ const Value t133685 = P15_60041; ({ const Value t133686[] = {({ const Value t133687[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_805, undefined, t133687, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t133685, NM(117), SITE(82203), t133686, uint32_t(4)); }); });
(void)({ const Value t133688 = P15_60041; ({ const Value t133689[] = {({ const Value t133690[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_805, undefined, t133690, uint32_t(3)); }), Value(0.2), TX(123), Value(0.6)}; invoke(t133688, NM(117), SITE(82204), t133689, uint32_t(4)); }); });
{ double i_60042 = 0.0;
for (; (i_60042 < 48.0); (i_60042 = (i_60042 + 1.0))) {
{
double a2_60043 = (i_60042 * 0.131); double r4_60044 = (18.9 + (Jmod(i_60042, 3.0) * 0.4));
(void)({ const Value t133692 = P15_60041; ({ const Value t133693[] = {glue({TX(89), ({ const Value t133694 = Value((r4_60044 * std::cos(a2_60043))); ({ const Value t133695[] = {Value(2.0)}; invoke(t133694, NM(437), SITE(82205), t133695, uint32_t(1)); }); }), TX(1), ({ const Value t133696 = Value((r4_60044 * std::sin(a2_60043))); ({ const Value t133697[] = {Value(2.0)}; invoke(t133696, NM(437), SITE(82206), t133697, uint32_t(1)); }); }), TX(69), ({ const Value t133698 = Value((r4_60044 * std::cos((a2_60043 + 0.1)))); ({ const Value t133699[] = {Value(2.0)}; invoke(t133698, NM(437), SITE(82207), t133699, uint32_t(1)); }); }), TX(1), ({ const Value t133700 = Value((r4_60044 * std::sin((a2_60043 + 0.1)))); ({ const Value t133701[] = {Value(2.0)}; invoke(t133700, NM(437), SITE(82208), t133701, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t133692, NM(117), SITE(82209), t133693, uint32_t(4)); }); });
}
} }
for (Walk t133702(listed({Value(3.0), Value(177.0), Value(270.0)})); t133702.next();) { Value a2_60045 = t133702.now();
{
double c2_60046 = std::cos(((num(a2_60045) * M_PI) / 180.0)); double s2_60047 = std::sin(((num(a2_60045) * M_PI) / 180.0)); Value S44_60049 = glue({TX(89), f9035(Value(4.0), 3.4, c2_60046, s2_60047), TX(69), f9035(Value(12.0), 2.0, c2_60046, s2_60047), TX(69), f9035(Value(16.4), 1.7, c2_60046, s2_60047), TX(69), f9035(Value(18.3), 3.0, c2_60046, s2_60047), TX(69), f9035(Value(18.3), (-3.0), c2_60046, s2_60047), TX(69), f9035(Value(16.4), (-1.7), c2_60046, s2_60047), TX(69), f9035(Value(12.0), (-2.0), c2_60046, s2_60047), TX(69), f9035(Value(4.0), (-3.4), c2_60046, s2_60047), TX(91)});
(void)({ const Value t133703 = P15_60041; ({ const Value t133704[] = {S44_60049, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t133703, NM(116), SITE(82210), t133704, uint32_t(2)); }); });
(void)({ const Value t133705 = P15_60041; ({ const Value t133706[] = {S44_60049, Value(0.3), TX(123), Value(0.6)}; invoke(t133705, NM(117), SITE(82211), t133706, uint32_t(4)); }); });
(void)({ const Value t133707 = P15_60041; ({ const Value t133708[] = {glue({TX(89), f9035(Value(6.0), 2.7, c2_60046, s2_60047), TX(69), f9035(Value(12.0), 1.65, c2_60046, s2_60047), TX(69), f9035(Value(16.4), 1.35, c2_60046, s2_60047)}), Value(0.3), TX(92), Value(0.8)}; invoke(t133707, NM(117), SITE(82212), t133708, uint32_t(4)); }); });
for (Walk t133709(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t133709.next();) { const Value t133710 = listOf(t133709.now()); Value r4_60052 = element(t133710, 0.0); Value q2_60053 = element(t133710, 1.0);
{
const Value t133715 = listOf(({ const Value t133713 = ({ const Value t133711 = f9035(r4_60052, 0.0, c2_60046, s2_60047); ({ const Value t133712[] = {TX(1)}; invoke(t133711, NM(20), SITE(82213), t133712, uint32_t(1)); }); }); ({ const Value t133714[] = {global(NM(305), SITE(82214))}; invoke(t133713, NM(16), SITE(82215), t133714, uint32_t(1)); }); })); Value x_60054 = element(t133715, 0.0); Value y_60055 = element(t133715, 1.0);
(void)({ const Value t133716 = P15_60041; ({ const Value t133717[] = {({ const Value t133718[] = {x_60054, y_60055, q2_60053}; call(G.ell_805, undefined, t133718, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t133716, NM(116), SITE(82216), t133717, uint32_t(2)); }); });
(void)({ const Value t133719 = P15_60041; ({ const Value t133720[] = {({ const Value t133721[] = {x_60054, y_60055, q2_60053}; call(G.ell_805, undefined, t133721, uint32_t(3)); }), Value(0.2), TX(123), Value(0.8)}; invoke(t133719, NM(117), SITE(82217), t133720, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t133722 = P15_60041; ({ const Value t133723[] = {({ const Value t133724[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133724, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t133722, NM(116), SITE(82218), t133723, uint32_t(2)); }); });
(void)({ const Value t133725 = P15_60041; ({ const Value t133726[] = {({ const Value t133727[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133727, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t133725, NM(127), SITE(82219), t133726, uint32_t(4)); }); });
(void)({ const Value t133728 = P15_60041; ({ const Value t133729[] = {({ const Value t133730[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133730, uint32_t(3)); }), Value(0.3), TX(70), Value(0.9)}; invoke(t133728, NM(117), SITE(82220), t133729, uint32_t(4)); }); });
(void)({ const Value t133731 = P15_60041; ({ const Value t133732[] = {({ const Value t133733[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_805, undefined, t133733, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t133731, NM(116), SITE(82221), t133732, uint32_t(2)); }); });
(void)({ const Value t133734 = P15_60041; ({ const Value t133735[] = {({ const Value t133736[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_805, undefined, t133736, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t133734, NM(116), SITE(82222), t133735, uint32_t(2)); }); });
{ double i_60056 = (-2.0);
for (; (i_60056 < 2.0); (i_60056 = (i_60056 + 1.0))) {
{ double k_60057 = (-2.0);
for (; (k_60057 < 2.0); (k_60057 = (k_60057 + 1.0))) {
if (truthy(Jmod(({ double t133739 = i_60056; (t133739 + k_60057); }), 2.0))) {
(void)({ const Value t133740 = P15_60041; ({ const Value t133741[] = {glue({TX(89), Value(i_60056), TX(1), Value(k_60057), TX(10367)}), TX(92), Value(0.9)}; invoke(t133740, NM(116), SITE(82223), t133741, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t133742 = P15_60041; ({ const Value t133743[] = {({ const Value t133744[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_805, undefined, t133744, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t133742, NM(117), SITE(82224), t133743, uint32_t(4)); }); });
return undefined;
}
// front 32774
Value w9049(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60190 = c[0]; 
Value D11_60191 = ({ const Value t134643[] = {G.F42_886}; call(G.sym_803, undefined, t134643, uint32_t(1)); });
(void)({ const Value t134644 = P15_60190; ({ const Value t134645[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t134644, NM(150), SITE(82582), t134645, uint32_t(3)); }); });
(void)({ const Value t134646 = P15_60190; ({ const Value t134647[] = {TX(10551), TX(120)}; invoke(t134646, NM(129), SITE(82583), t134647, uint32_t(2)); }); });
(void)({ const Value t134648 = P15_60190; ({ const Value t134649[] = {TX(10551), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t134648, NM(135), SITE(82584), t134649, uint32_t(4)); }); });
(void)({ const Value t134650[] = {P15_60190, Value(126.0), Value(12.0), Value(20.0)}; call(G.under2_809, undefined, t134650, uint32_t(4)); });
(void)({ const Value t134651 = P15_60190; ({ const Value t134652[] = {D11_60191}; invoke(t134651, NM(116), SITE(82585), t134652, uint32_t(1)); }); });
(void)({ const Value t134653[] = {P15_60190, D11_60191, Value(91.0), Value(13.0), Value(113.6)}; call(G.round6_807, undefined, t134653, uint32_t(5)); });
Value W9_60192 = TX(10552);
(void)({ const Value t134654[] = {P15_60190, W9_60192, TX(10553), Value(72.0), Value(109.0)}; call(G.pane3_810, undefined, t134654, uint32_t(5)); });
(void)({ const Value t134655 = P15_60190; ({ const Value t134656[] = {W9_60192, Value(0.5), TX(119), Value(0.9)}; invoke(t134655, NM(117), SITE(82586), t134656, uint32_t(4)); }); });
Value R6_60193 = TX(10554);
(void)({ const Value t134657 = P15_60190; ({ const Value t134658[] = {R6_60193}; invoke(t134657, NM(116), SITE(82587), t134658, uint32_t(1)); }); });
(void)({ const Value t134659 = P15_60190; ({ const Value t134660[] = {R6_60193, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134659, NM(127), SITE(82588), t134660, uint32_t(4)); }); });
(void)({ const Value t134661 = P15_60190; ({ const Value t134662[] = {TX(10555), TX(70)}; invoke(t134661, NM(116), SITE(82589), t134662, uint32_t(2)); }); });
(void)({ const Value t134663 = P15_60190; ({ const Value t134664[] = {R6_60193, Value(0.4), TX(123), Value(0.6)}; invoke(t134663, NM(117), SITE(82590), t134664, uint32_t(4)); }); });
(void)({ const Value t134665 = P15_60190; ({ const Value t134666[] = {TX(10556), Value(1.5), TX(70), Value(1.0)}; invoke(t134665, NM(117), SITE(82591), t134666, uint32_t(4)); }); });
(void)({ const Value t134667 = P15_60190; ({ const Value t134668[] = {TX(10557), Value(0.5), TX(129), Value(0.7)}; invoke(t134667, NM(117), SITE(82592), t134668, uint32_t(4)); }); });
(void)({ const Value t134669 = P15_60190; ({ const Value t134670[] = {({ const Value t134671[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_805, undefined, t134671, uint32_t(3)); }), TX(70)}; invoke(t134669, NM(116), SITE(82593), t134670, uint32_t(2)); }); });
(void)({ const Value t134672 = P15_60190; ({ const Value t134673[] = {TX(10558), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134672, NM(135), SITE(82594), t134673, uint32_t(4)); }); });
(void)({ const Value t134674 = P15_60190; ({ const Value t134675[] = {TX(10559), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.34)})})}; invoke(t134674, NM(135), SITE(82595), t134675, uint32_t(4)); }); });
Value N8_60194 = TX(10560);
(void)({ const Value t134676 = P15_60190; ({ const Value t134677[] = {N8_60194, Value(0.55), TX(123), Value(0.8)}; invoke(t134676, NM(117), SITE(82596), t134677, uint32_t(4)); }); });
(void)({ const Value t134678 = P15_60190; ({ const Value t134679[] = {add(N8_60194, TX(91)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.06)})})}; invoke(t134678, NM(127), SITE(82597), t134679, uint32_t(4)); }); });
Value H7_60195 = TX(10561);
(void)({ const Value t134680 = P15_60190; ({ const Value t134681[] = {H7_60195, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(0.7), TX(1974), Value(0.4)}), listed({Value(1.0), TX(1974), Value(0.9)})})}; invoke(t134680, NM(127), SITE(82598), t134681, uint32_t(4)); }); });
(void)({ const Value t134682 = P15_60190; ({ const Value t134683[] = {TX(10562), TX(70), Value(0.9)}; invoke(t134682, NM(116), SITE(82599), t134683, uint32_t(3)); }); });
(void)({ const Value t134684 = P15_60190; ({ const Value t134685[] = {H7_60195, Value(0.4), TX(123), Value(0.65)}; invoke(t134684, NM(117), SITE(82600), t134685, uint32_t(4)); }); });
Value L5_60196 = TX(10563);
(void)({ const Value t134686 = P15_60190; ({ const Value t134687[] = {L5_60196, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t134686, NM(129), SITE(82601), t134687, uint32_t(2)); }); });
(void)({ const Value t134688 = P15_60190; ({ const Value t134689[] = {L5_60196, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t134688, NM(135), SITE(82602), t134689, uint32_t(4)); }); });
for (Walk t134690(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(117)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(117)})})); t134690.next();) { const Value t134691 = listOf(t134690.now()); Value x_60199 = element(t134691, 0.0); Value y_60200 = element(t134691, 1.0); Value r4_60201 = element(t134691, 2.0); Value k_60202 = element(t134691, 3.0);
{
(void)({ const Value t134692 = P15_60190; ({ const Value t134693[] = {({ const Value t134694[] = {x_60199, y_60200, add(r4_60201, Value(0.7))}; call(G.ell_805, undefined, t134694, uint32_t(3)); }), TX(70)}; invoke(t134692, NM(129), SITE(82603), t134693, uint32_t(2)); }); });
(void)({ const Value t134695 = P15_60190; ({ const Value t134696[] = {({ const Value t134697[] = {x_60199, y_60200, r4_60201}; call(G.ell_805, undefined, t134697, uint32_t(3)); }), TX(116)}; invoke(t134695, NM(129), SITE(82604), t134696, uint32_t(2)); }); });
(void)({ const Value t134698 = P15_60190; ({ const Value t134699[] = {k_60202, ({ const Value t134700[] = {x_60199, y_60200, Value((num(r4_60201) - 1.0))}; call(G.ell_805, undefined, t134700, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t134698, NM(133), SITE(82605), t134699, uint32_t(3)); }); });
{ double i_60203 = (-4.0);
for (; (i_60203 < 5.0); (void)(i_60203 = (i_60203 + 1.6))) {
(void)({ const Value t134702 = P15_60190; ({ const Value t134703[] = {glue({TX(89), add(x_60199, Value(i_60203)), TX(1), Value((num(y_60200) - std::sqrt((33.0 - ({ double t134704 = i_60203; (t134704 * i_60203); }))))), TX(69), add(x_60199, Value(i_60203)), TX(1), add(y_60200, Value(std::sqrt((33.0 - ({ double t134705 = i_60203; (t134705 * i_60203); })))))}), Value(0.16), TX(129), Value(0.5)}; invoke(t134702, NM(128), SITE(82606), t134703, uint32_t(4)); }); });
} }
(void)({ const Value t134706 = P15_60190; ({ const Value t134707[] = {({ const Value t134708[] = {x_60199, y_60200, Value(1.9)}; call(G.ell_805, undefined, t134708, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t134706, NM(129), SITE(82607), t134707, uint32_t(3)); }); });
(void)({ const Value t134709 = P15_60190; ({ const Value t134710[] = {({ const Value t134711[] = {x_60199, y_60200, r4_60201}; call(G.ell_805, undefined, t134711, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134709, NM(128), SITE(82608), t134710, uint32_t(4)); }); });
}
}
(void)({ const Value t134712 = P15_60190; ({ const Value t134713[] = {L5_60196, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t134712, NM(135), SITE(82609), t134713, uint32_t(4)); }); });
(void)({ const Value t134714 = P15_60190; ({ const Value t134715[] = {L5_60196, Value(0.5), TX(123), Value(0.85)}; invoke(t134714, NM(128), SITE(82610), t134715, uint32_t(4)); }); });
Value I2_60197 = TX(10564);
(void)({ const Value t134716 = P15_60190; ({ const Value t134717[] = {I2_60197, TX(70)}; invoke(t134716, NM(129), SITE(82611), t134717, uint32_t(2)); }); });
(void)({ const Value t134718 = P15_60190; ({ const Value t134719[] = {TX(143), TX(10565), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t134718, NM(133), SITE(82612), t134719, uint32_t(3)); }); });
(void)({ const Value t134720 = P15_60190; ({ const Value t134721[] = {TX(7020), TX(10566), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t134720, NM(133), SITE(82613), t134721, uint32_t(3)); }); });
(void)({ const Value t134722 = P15_60190; ({ const Value t134723[] = {I2_60197, Value(0.35), TX(123), Value(0.7)}; invoke(t134722, NM(128), SITE(82614), t134723, uint32_t(4)); }); });
(void)({ const Value t134724 = P15_60190; ({ const Value t134725[] = {({ const Value t134726[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box5_806, undefined, t134726, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t134724, NM(116), SITE(82615), t134725, uint32_t(2)); }); });
(void)({ const Value t134727 = P15_60190; ({ const Value t134728[] = {({ const Value t134729[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box5_806, undefined, t134729, uint32_t(5)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t134727, NM(117), SITE(82616), t134728, uint32_t(4)); }); });
(void)({ const Value t134730 = P15_60190; ({ const Value t134731[] = {TX(10567), Value(0.4), TX(123), Value(0.6)}; invoke(t134730, NM(128), SITE(82617), t134731, uint32_t(4)); }); });
(void)({ const Value t134732 = P15_60190; ({ const Value t134733[] = {({ const Value t134734[] = {TX(10568)}; call(G.sym_803, undefined, t134734, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134732, NM(127), SITE(82618), t134733, uint32_t(4)); }); });
Value O2_60198 = TX(10569);
(void)({ const Value t134735 = P15_60190; ({ const Value t134736[] = {O2_60198, TX(70)}; invoke(t134735, NM(129), SITE(82619), t134736, uint32_t(2)); }); });
{ double y_60204 = 23.6;
for (; (y_60204 < 30.6); (void)(y_60204 = (y_60204 + 1.5))) {
(void)({ const Value t134738 = P15_60190; ({ const Value t134739[] = {glue({TX(10570), Value(y_60204), TX(10571), Value(y_60204)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t134738, NM(128), SITE(82620), t134739, uint32_t(4)); }); });
} }
(void)({ const Value t134740 = P15_60190; ({ const Value t134741[] = {O2_60198, Value(0.5), TX(123), Value(0.8)}; invoke(t134740, NM(128), SITE(82621), t134741, uint32_t(4)); }); });
(void)({ const Value t134742 = P15_60190; ({ const Value t134743[] = {TX(10572), TX(70)}; invoke(t134742, NM(129), SITE(82622), t134743, uint32_t(2)); }); });
(void)({ const Value t134744 = P15_60190; ({ const Value t134745[] = {TX(10573), TX(70)}; invoke(t134744, NM(129), SITE(82623), t134745, uint32_t(2)); }); });
(void)({ const Value t134746 = P15_60190; ({ const Value t134747[] = {({ const Value t134748[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_805, undefined, t134748, uint32_t(4)); }), TX(70)}; invoke(t134746, NM(116), SITE(82624), t134747, uint32_t(2)); }); });
for (Walk t134749(listed({Value(13.0), Value(21.0)})); t134749.next();) { Value x_60205 = t134749.now();
(void)({ const Value t134750 = P15_60190; ({ const Value t134751[] = {({ const Value t134752[] = {x_60205, Value(28.6), Value(0.7)}; call(G.ell_805, undefined, t134752, uint32_t(3)); }), TX(70)}; invoke(t134750, NM(129), SITE(82625), t134751, uint32_t(2)); }); });
}
(void)({ const Value t134753 = P15_60190; ({ const Value t134754[] = {TX(10574), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t134753, NM(135), SITE(82626), t134754, uint32_t(4)); }); });
if (!truthy(get(get(P15_60190, NM(171), SITE(82627)), NM(1194), SITE(82628)))) {
{
Value T6_60206 = TX(10575);
(void)({ const Value t134755 = P15_60190; ({ const Value t134756[] = {TX(10576), TX(120)}; invoke(t134755, NM(129), SITE(82629), t134756, uint32_t(2)); }); });
(void)({ const Value t134757 = P15_60190; ({ const Value t134758[] = {T6_60206, TX(120)}; invoke(t134757, NM(129), SITE(82630), t134758, uint32_t(2)); }); });
(void)({ const Value t134759 = P15_60190; ({ const Value t134760[] = {T6_60206, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1974), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134759, NM(135), SITE(82631), t134760, uint32_t(4)); }); });
(void)({ const Value t134761 = P15_60190; ({ const Value t134762[] = {T6_60206, Value(0.4), TX(123), Value(0.6)}; invoke(t134761, NM(128), SITE(82632), t134762, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 33983
Value w9093(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60458 = c[0]; 
Value d_60459 = ({ const Value t136918[] = {TX(10975)}; call(G.shut_739, undefined, t136918, uint32_t(1)); });
(void)({ const Value t136919 = P15_60458; ({ const Value t136920[] = {d_60459}; invoke(t136919, NM(116), SITE(83394), t136920, uint32_t(1)); }); });
(void)({ const Value t136921 = P15_60458; ({ const Value t136922[] = {d_60459, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136921, NM(127), SITE(83395), t136922, uint32_t(4)); }); });
(void)({ const Value t136923 = P15_60458; ({ const Value t136924[] = {({ const Value t136925[] = {TX(10976)}; call(G.run2_740, undefined, t136925, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136923, NM(117), SITE(83396), t136924, uint32_t(4)); }); });
(void)({ const Value t136926 = P15_60458; ({ const Value t136927[] = {({ const Value t136928[] = {TX(10977)}; call(G.run2_740, undefined, t136928, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136926, NM(117), SITE(83397), t136927, uint32_t(4)); }); });
for (Walk t136929(listed({Value(6.0), Value(42.0)})); t136929.next();) { Value x_60460 = t136929.now();
{
(void)({ const Value t136930 = P15_60458; ({ const Value t136931[] = {({ const Value t136932[] = {glue({Value((num(x_60460) - 4.0)), TX(10978), add(x_60460, Value(4.0)), TX(10978), add(x_60460, Value(1.0)), TX(10979), x_60460, TX(10980), Value((num(x_60460) - 1.0)), TX(10981)})}; call(G.shut_739, undefined, t136932, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t136930, NM(116), SITE(83398), t136931, uint32_t(3)); }); });
}
}
return undefined;
}
// box6 35128
Value w9148(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60831 = c[0]; Value y02_60832 = c[1]; Value x12_60833 = c[2]; Value y12_60834 = c[3]; Value t139058 = c[4]; if (t139058.undef()) t139058 = Value(2.0); Value r4_60835 = t139058; 
return glue({TX(89), ({ const Value t139059[] = {add(x02_60831, r4_60835)}; call(G.N3_922, undefined, t139059, uint32_t(1)); }), TX(1), ({ const Value t139060[] = {y02_60832}; call(G.N3_922, undefined, t139060, uint32_t(1)); }), TX(69), ({ const Value t139061[] = {Value((num(x12_60833) - num(r4_60835)))}; call(G.N3_922, undefined, t139061, uint32_t(1)); }), TX(1), ({ const Value t139062[] = {y02_60832}; call(G.N3_922, undefined, t139062, uint32_t(1)); }), TX(90), ({ const Value t139063[] = {x12_60833}; call(G.N3_922, undefined, t139063, uint32_t(1)); }), TX(1), ({ const Value t139064[] = {y02_60832}; call(G.N3_922, undefined, t139064, uint32_t(1)); }), TX(67), ({ const Value t139065[] = {x12_60833}; call(G.N3_922, undefined, t139065, uint32_t(1)); }), TX(1), ({ const Value t139066[] = {add(y02_60832, r4_60835)}; call(G.N3_922, undefined, t139066, uint32_t(1)); }), TX(69), ({ const Value t139067[] = {x12_60833}; call(G.N3_922, undefined, t139067, uint32_t(1)); }), TX(1), ({ const Value t139068[] = {Value((num(y12_60834) - num(r4_60835)))}; call(G.N3_922, undefined, t139068, uint32_t(1)); }), TX(90), ({ const Value t139069[] = {x12_60833}; call(G.N3_922, undefined, t139069, uint32_t(1)); }), TX(1), ({ const Value t139070[] = {y12_60834}; call(G.N3_922, undefined, t139070, uint32_t(1)); }), TX(67), ({ const Value t139071[] = {Value((num(x12_60833) - num(r4_60835)))}; call(G.N3_922, undefined, t139071, uint32_t(1)); }), TX(1), ({ const Value t139072[] = {y12_60834}; call(G.N3_922, undefined, t139072, uint32_t(1)); }), TX(69), ({ const Value t139073[] = {add(x02_60831, r4_60835)}; call(G.N3_922, undefined, t139073, uint32_t(1)); }), TX(1), ({ const Value t139074[] = {y12_60834}; call(G.N3_922, undefined, t139074, uint32_t(1)); }), TX(90), ({ const Value t139075[] = {x02_60831}; call(G.N3_922, undefined, t139075, uint32_t(1)); }), TX(1), ({ const Value t139076[] = {y12_60834}; call(G.N3_922, undefined, t139076, uint32_t(1)); }), TX(67), ({ const Value t139077[] = {x02_60831}; call(G.N3_922, undefined, t139077, uint32_t(1)); }), TX(1), ({ const Value t139078[] = {Value((num(y12_60834) - num(r4_60835)))}; call(G.N3_922, undefined, t139078, uint32_t(1)); }), TX(69), ({ const Value t139079[] = {x02_60831}; call(G.N3_922, undefined, t139079, uint32_t(1)); }), TX(1), ({ const Value t139080[] = {add(y02_60832, r4_60835)}; call(G.N3_922, undefined, t139080, uint32_t(1)); }), TX(90), ({ const Value t139081[] = {x02_60831}; call(G.N3_922, undefined, t139081, uint32_t(1)); }), TX(1), ({ const Value t139082[] = {y02_60832}; call(G.N3_922, undefined, t139082, uint32_t(1)); }), TX(67), ({ const Value t139083[] = {add(x02_60831, r4_60835)}; call(G.N3_922, undefined, t139083, uint32_t(1)); }), TX(1), ({ const Value t139084[] = {y02_60832}; call(G.N3_922, undefined, t139084, uint32_t(1)); }), TX(91)});
}
// draw 35557
Value w9208(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61152 = c[0]; Value L5_61153 = c[1]; Value X_61154 = c[2]; 
const Value t139820 = listOf(({ const Value t139819[] = {P15_61152, L5_61153, X_61154, made(SHAPE(1479), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap_926, undefined, t139819, uint32_t(4)); })); Value x_61155 = element(t139820, 0.0); Value y_61156 = element(t139820, 1.0); double a2_61157 = (num(x_61155) * 0.66); double b_61158 = (num(x_61155) * 0.52);
(void)({ const Value t139821[] = {P15_61152, ({ const Value t139822[] = {Value(a2_61157), Value(0.0), Value(b_61158), Value((num(y_61156) - 3.0))}; call(G.between_937, undefined, t139822, uint32_t(4)); }), Value(0.0), y_61156, Value(0.11)}; call(G.raise_929, undefined, t139821, uint32_t(5)); });
(void)({ const Value t139823[] = {P15_61152, ({ const Value t139824[] = {Value(a2_61157), Value(0.0), Value(b_61158), Value((num(y_61156) - 3.0))}; call(G.two3_935, undefined, t139824, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139823, uint32_t(4)); });
(void)({ const Value t139825[] = {P15_61152, ({ const Value t139826[] = {Value((a2_61157 + 2.4)), Value(0.0), Value((b_61158 + 2.4)), Value((num(y_61156) - 3.0))}; call(G.two3_935, undefined, t139826, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim2_925, undefined, t139825, uint32_t(4)); });
(void)({ const Value t139827[] = {P15_61152, Value(a2_61157), Value(b_61158), Value(0.0), Value((num(y_61156) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_923, undefined, t139827, uint32_t(7)); });
(void)({ const Value t139828[] = {P15_61152, Value(0.0), Value((num(y_61156) * 0.07)), Value((num(y_61156) * 0.19)), Value((num(x_61155) * 0.64)), Value(5.0), Value(false)}; call(G.slits_931, undefined, t139828, uint32_t(7)); });
(void)({ const Value t139829[] = {P15_61152, Value(0.0), Value((num(y_61156) * 0.66)), Value((num(y_61156) * 0.82)), Value((num(x_61155) * 0.6)), Value(6.0), Value(false)}; call(G.slits_931, undefined, t139829, uint32_t(7)); });
(void)({ const Value t139830[] = {P15_61152, Value((num(x_61155) * 0.76)), Value((num(y_61156) * 0.72)), Value((num(y_61156) * 0.84)), Value((num(x_61155) * 0.1)), Value(4.0)}; call(G.slits_931, undefined, t139830, uint32_t(6)); });
(void)({ const Value t139831[] = {P15_61152, Value((num(x_61155) * 0.3)), Value(2.6)}; call(G.jets_934, undefined, t139831, uint32_t(3)); });
return undefined;
}
// function 35668
Value w9233(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_61250 = c.fn->held_()[0];  const Value t139984 = listOf(c[0]); Value b_61252 = element(t139984, 0.0); Value h4_61253 = element(t139984, 1.0); 
return element(({ const Value t139985 = self; ({ const Value t139986[] = {b_61252, h4_61253, o_61250}; invoke(t139985, NM(81), SITE(84317), t139986, uint32_t(3)); }); }), 1.0);
}
// function 35717
Value w9245(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t140083 = listOf(c[0]); Value u_61319 = element(t140083, 0.0); Value v_61320 = element(t140083, 1.0); Value c2_61321 = element(t140083, 2.0); 
return listed({Value((num(u_61319) * num(get(self, NM(103), SITE(84362))))), v_61320, c2_61321});
}
// after 36596
Value w9316(const Call& c) { (void)c;     Value D11_61597 = c[0]; Value P15_61598 = c[1]; Value far8_61599 = c[2]; 

if (truthy(far8_61599)) {
return f9317(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P15_61598, D11_61597);
}
(void)f9317(listed({({ const Value t141301 = D11_61597; ({ const Value t141302[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t141301, NM(81), SITE(84983), t141302, uint32_t(3)); }); }), ({ const Value t141303 = D11_61597; ({ const Value t141304[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t141303, NM(81), SITE(84984), t141304, uint32_t(3)); }); })}), 3.4, P15_61598, D11_61597);
(void)f9317(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P15_61598, D11_61597);
return undefined;
}
// to 37691
Value w9389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61872 = c[0]; 
double d_61873 = (num(t_61872) - num(({ const Value t142399 = get(self, NM(174), SITE(85586)); !t142399.none() ? t142399 : t_61872; })));
(void)({ const Value t142400 = t_61872; set(self, NM(174), t142400, SITE(85587)); t142400; });
(void)({ const double t142401 = (((d_61873 > 0.0) && (d_61873 < 0.3)) ? d_61873 : 0.0); set(self, NM(2649), Value(t142401), SITE(85588)); t142401; });
({ const Value t142402 = self; const Value t142404 = get(t142402, NM(126), SITE(85589)); const double t142405 = (num(t142404) + 1.0); set(t142402, NM(126), Value(t142405), SITE(85590)); t142405; });
if (less(get(get(self, NM(302), SITE(85591)), NM(111), SITE(85592)), Value(400.0), 1)) {
(void)({ const Value t142406 = get(self, NM(302), SITE(85593)); invoke(t142406, NM(478), SITE(85594), nullptr, uint32_t(0)); });
}
return self;
}
// lamp2 41687
Value w9761(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63560 = c[0]; Value off3_63561 = c[1]; Value a2_63562 = c[2]; Value t146454 = c[3]; if (t146454.undef()) t146454 = G.WARM6_1283; Value col_63563 = t146454; 
return ({ const Value t146455 = K2_63560; ({ const Value t146456[] = {({ const Value t146457 = get(K2_63560, NM(207), SITE(88224)); ({ const Value t146458[] = {off3_63561}; invoke(t146457, NM(193), SITE(88225), t146458, uint32_t(1)); }); }), col_63563, a2_63562}; invoke(t146455, NM(480), SITE(88226), t146456, uint32_t(3)); }); });
}
// loop 41688
Value w9762(const Call& c) { (void)c;     Value K2_63564 = c[0]; Value i_63565 = c[1]; Value reach9_63566 = c[2]; Value speed_63567 = c[3]; Value t146459 = c[4]; if (t146459.undef()) t146459 = Value(0.0); Value ph_63568 = t146459; 
double T6_63569 = ((num(reach9_63566) * 2.0) / num(speed_63567)); double u_63570 = Jmod(num(add(Value((num(get(K2_63564, NM(507), SITE(88227))) / T6_63569)), ph_63568)), 2.0); double go4_63571 = ((u_63570 < 1.0) ? u_63570 : (2.0 - u_63570));
return made(SHAPE(1511), {Value((((go4_63571 - 0.5) * 2.0) * num(reach9_63566))), Value(((u_63570 < 1.0) ? 1.0 : (-1.0))), Value(((go4_63571 * num(reach9_63566)) * 2.0))});
}
// cap 42475
Value w9827(const Call& c) { (void)c;     Value K2_63969 = c[0]; Value P15_63970 = c[1]; Value l_63971 = c[2]; Value down5_63972 = c[3]; 
if (less(lengthOf(l_63971, SITE(88922)), Value(3.0), 0)) {
return undefined;
}
Value low9_63973 = Value(array());
{ double e_63974 = (num(lengthOf(l_63971, SITE(88923))) - 1.0);
for (; (e_63974 >= 0.0); (e_63974 = (e_63974 - 1.0))) {
{
(void)({ const Value t147448 = low9_63973; ({ const Value t147449[] = {listed({element(element(l_63971, e_63974), 0.0), ({ const Value t147450[] = {element(l_63971, e_63974)}; call(down5_63972, undefined, t147450, uint32_t(1)); })})}; invoke(t147448, NM(2), SITE(88924), t147449, uint32_t(1)); }); });
if (truthy(e_63974)) {
{
double a2_63975 = (num(({ Value t147451 = element(element(l_63971, e_63974), 0.0); add(t147451, element(element(l_63971, (e_63974 - 1.0)), 0.0)); })) / 2.0);
double y_63976 = (num(({ Value t147452 = element(element(l_63971, e_63974), 1.0); add(t147452, element(element(l_63971, (e_63974 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t147453 = low9_63973; ({ const Value t147454[] = {listed({Value(a2_63975), Value(Jmin((y_63976 - 3.0), ((num(({ Value t147457 = ({ const Value t147455[] = {element(l_63971, e_63974)}; call(down5_63972, undefined, t147455, uint32_t(1)); }); add(t147457, ({ const Value t147456[] = {element(l_63971, (e_63974 - 1.0))}; call(down5_63972, undefined, t147456, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t147453, NM(2), SITE(88925), t147454, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t147458 = P15_63970; ({ const Value t147459[] = {({ Arr* t147460 = array(2); spread(t147460, l_63971); spread(t147460, low9_63973); Value{t147460}; }), ({ const Value t147461 = K2_63969; ({ const Value t147462[] = {({ const Value t147463 = K2_63969; ({ const Value t147464[] = {get(get(K2_63969, NM(207), SITE(88926)), NM(104), SITE(88927)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K2_63969, NM(207), SITE(88928)), NM(502), SITE(88929))))))}; invoke(t147463, NM(480), SITE(88930), t147464, uint32_t(3)); }); })}; invoke(t147461, NM(479), SITE(88931), t147462, uint32_t(1)); }); }), Value(false)}; invoke(t147458, NM(487), SITE(88932), t147459, uint32_t(3)); }); });
return undefined;
}
// villagers 43096
Value w9857(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64205 = c[0]; Value q2_64206 = c[1]; Value T6_64207 = c[2]; 
(void)({ const Value t148301 = K2_64205; ({ const Value t148302[] = {q2_64206, Value(45.0), Value(1.25), ({ Obj* t148303 = object(3); copyInto(t148303, ({ const Value t148304 = K2_64205; ({ const Value t148305[] = {get(q2_64206, NM(532), SITE(89578))}; invoke(t148304, NM(578), SITE(89579), t148305, uint32_t(1)); }); })); t148303->put(NM(297), Value((less(get(K2_64205, NM(559), SITE(89581)), Value(0.4), 1) ? 3.0 : (less(({ const Value t148306 = T6_64207; ({ const Value t148307[] = {Value(3.0)}; invoke(t148306, NM(61), SITE(89580), t148307, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t148303->put(NM(597), ({ Value t148308 = G.HATS_1298; element(t148308, Jmod(std::fabs(num(get(q2_64206, NM(532), SITE(89582)))), 5.0)); })); Value{t148303}; }), (less(({ const Value t148309 = T6_64207; ({ const Value t148310[] = {Value(4.0)}; invoke(t148309, NM(61), SITE(89583), t148310, uint32_t(1)); }); }), Value(0.3), 0) ? TX(970) : null), (less(({ const Value t148313 = T6_64207; ({ const Value t148314[] = {Value(5.0)}; invoke(t148313, NM(61), SITE(89586), t148314, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t148311 = K2_64205; ({ const Value t148312[] = {add(get(q2_64206, NM(532), SITE(89584)), Value(9.0))}; invoke(t148311, NM(578), SITE(89585), t148312, uint32_t(1)); }); }) : null)}; invoke(t148301, NM(1606), SITE(89587), t148302, uint32_t(6)); }); });
if (less(({ const Value t148315 = T6_64207; ({ const Value t148316[] = {Value(6.0)}; invoke(t148315, NM(61), SITE(89588), t148316, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t148317 = K2_64205; ({ const Value t148318[] = {add(get(q2_64206, NM(103), SITE(89589)), Value(7.0)), get(q2_64206, NM(522), SITE(89590)), ({ Obj* t148319 = object(3); copyInto(t148319, ({ const Value t148320 = K2_64205; ({ const Value t148321[] = {add(get(q2_64206, NM(532), SITE(89591)), Value(4.0))}; invoke(t148320, NM(578), SITE(89592), t148321, uint32_t(1)); }); })); t148319->put(NM(361), TX(509)); t148319->put(NM(370), Value((-1.0))); Value{t148319}; })}; invoke(t148317, NM(579), SITE(89593), t148318, uint32_t(3)); }); });
(void)({ const Value t148322 = K2_64205; ({ const Value t148323[] = {add(get(q2_64206, NM(103), SITE(89594)), Value(8.1)), get(q2_64206, NM(522), SITE(89595)), ({ Obj* t148324 = object(3); copyInto(t148324, ({ const Value t148325 = K2_64205; ({ const Value t148326[] = {add(get(q2_64206, NM(532), SITE(89596)), Value(5.0))}; invoke(t148325, NM(578), SITE(89597), t148326, uint32_t(1)); }); })); t148324->put(NM(361), TX(636)); t148324->put(NM(370), Value((-1.0))); Value{t148324}; })}; invoke(t148322, NM(579), SITE(89598), t148323, uint32_t(3)); }); });
}
return undefined;
}
// hops 45067
Value w9985(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65256 = c[0]; Value l_65257 = c[1]; Value T6_65258 = c[2]; 
const Value t151483 = K2_65256; needObject(t151483); Value c2_65259 = get(t151483, NM(186), SITE(91548)); Value css12_65260 = get(t151483, NM(479), SITE(91549)); Value mixc18_65261 = get(t151483, NM(480), SITE(91550)); Value L5_65262 = get(t151483, NM(207), SITE(91551)); const Value t151484 = T6_65258; needObject(t151484); Value m3_65263 = get(t151484, NM(302), SITE(91552)); Value doy_65264 = ({ const Value t151485[] = {K2_65256}; call(G.doyOf_1039, undefined, t151485, uint32_t(1)); }); Value up6_65265 = ({ const Value t151486[] = {doy_65264, Value(118.0), Value(190.0)}; call(G.ease_267, undefined, t151486, uint32_t(3)); }); double on14_65266 = (num(up6_65265) * (1.0 - num(({ const Value t151487[] = {doy_65264, Value((236.0 + (20.0 * num(({ const Value t151488 = T6_65258; ({ const Value t151489[] = {Value(1.0)}; invoke(t151488, NM(61), SITE(91553), t151489, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t151490 = T6_65258; ({ const Value t151491[] = {Value(1.0)}; invoke(t151490, NM(61), SITE(91554), t151491, uint32_t(1)); }); })))))}; call(G.ease_267, undefined, t151487, uint32_t(3)); })))); double H7_65267 = 7.0;
(void)({ const Value t151492 = c2_65259; invoke(t151492, NM(119), SITE(91555), nullptr, uint32_t(0)); });
for (Walk t151493(l_65257); t151493.next();) { Value p_65269 = t151493.now();
if ((Jmod(num(get(p_65269, NM(532), SITE(91556))), 4.0) == 0.0)) {
{
(void)({ const Value t151494 = c2_65259; ({ const Value t151495[] = {get(p_65269, NM(7), SITE(91557)), get(p_65269, NM(8), SITE(91558))}; invoke(t151494, NM(326), SITE(91559), t151495, uint32_t(2)); }); });
(void)({ const Value t151496 = c2_65259; ({ const Value t151497[] = {get(p_65269, NM(7), SITE(91560)), Value(({ Value t151498 = get(p_65269, NM(8), SITE(91561)); (num(t151498) - (H7_65267 * num(m3_65263))); }))}; invoke(t151496, NM(276), SITE(91562), t151497, uint32_t(2)); }); });
}
}
}
(void)({ const Value t151501 = ({ const Value t151499 = T6_65258; ({ const Value t151500[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t151499, NM(204), SITE(91563), t151500, uint32_t(1)); }); }); set(c2_65259, NM(289), t151501, SITE(91564)); t151501; });
(void)({ const double t151502 = Jmax(0.9, (0.16 * num(m3_65263))); set(c2_65259, NM(290), Value(t151502), SITE(91565)); t151502; });
(void)({ const Value t151503 = c2_65259; invoke(t151503, NM(291), SITE(91566), nullptr, uint32_t(0)); });
(void)({ const Value t151504 = c2_65259; invoke(t151504, NM(119), SITE(91567), nullptr, uint32_t(0)); });
(void)({ const Value t151505 = c2_65259; ({ const Value t151506[] = {get(element(l_65257, 0.0), NM(7), SITE(91568)), Value(({ Value t151507 = get(element(l_65257, 0.0), NM(8), SITE(91569)); (num(t151507) - (H7_65267 * num(m3_65263))); }))}; invoke(t151505, NM(326), SITE(91570), t151506, uint32_t(2)); }); });
for (Walk t151508(l_65257); t151508.next();) { Value p_65270 = t151508.now();
(void)({ const Value t151509 = c2_65259; ({ const Value t151510[] = {get(p_65270, NM(7), SITE(91571)), Value(({ Value t151511 = get(p_65270, NM(8), SITE(91572)); (num(t151511) - (H7_65267 * num(m3_65263))); }))}; invoke(t151509, NM(276), SITE(91573), t151510, uint32_t(2)); }); });
}
if (equal(get(element(l_65257, 0.0), NM(532), SITE(91574)), Value(0.0))) {
{
(void)({ const Value t151512 = c2_65259; ({ const Value t151513[] = {get(element(l_65257, 0.0), NM(7), SITE(91575)), Value(({ Value t151514 = get(element(l_65257, 0.0), NM(8), SITE(91576)); (num(t151514) - (H7_65267 * num(m3_65263))); }))}; invoke(t151512, NM(326), SITE(91577), t151513, uint32_t(2)); }); });
(void)({ const Value t151515 = c2_65259; ({ const Value t151516[] = {Value(({ Value t151517 = get(element(l_65257, 0.0), NM(7), SITE(91578)); (num(t151517) - (3.0 * num(m3_65263))); })), get(element(l_65257, 0.0), NM(8), SITE(91579))}; invoke(t151515, NM(276), SITE(91580), t151516, uint32_t(2)); }); });
}
}
(void)({ const Value t151518 = get(T6_65258, NM(190), SITE(91581)); set(c2_65259, NM(289), t151518, SITE(91582)); t151518; });
(void)({ const double t151519 = 0.7; set(c2_65259, NM(290), Value(t151519), SITE(91583)); t151519; });
(void)({ const Value t151520 = c2_65259; invoke(t151520, NM(291), SITE(91584), nullptr, uint32_t(0)); });
if ((on14_65266 < 0.04)) {
return undefined;
}
double h4_65268 = (H7_65267 * Jmin(1.0, (on14_65266 * 1.05)));
(void)({ const Value t151521 = c2_65259; invoke(t151521, NM(119), SITE(91585), nullptr, uint32_t(0)); });
for (Walk t151522(l_65257); t151522.next();) { Value p_65271 = t151522.now();
{
double w_65272 = ((0.16 + (0.3 * on14_65266)) * num(m3_65263)); double lean6_65273 = (((truthy(double(i32(num(get(p_65271, NM(532), SITE(91586)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_65263)); double n3_65274 = 7.0;
{ double e_65275 = 0.0;
for (; (e_65275 <= n3_65274); (e_65275 = (e_65275 + 1.0))) {
{
double u_65276 = (e_65275 / n3_65274);
(void)({ const Value t151524 = c2_65259; const Value t151525 = element(t151524, (truthy(e_65275) ? TX(257) : TX(258))); ({ const Value t151526[] = {Value(({ Value t151528 = add(get(p_65271, NM(7), SITE(91587)), Value((lean6_65273 * u_65276))); (num(t151528) - ((w_65272 * (0.55 + (0.5 * num(({ const Value t151527[] = {get(p_65271, NM(532), SITE(91588)), Value(e_65275), get(T6_65258, NM(127), SITE(91589))}; call(G.hash_268, undefined, t151527, uint32_t(3)); }))))) * (0.6 + (0.6 * u_65276)))); })), Value(({ Value t151529 = get(p_65271, NM(8), SITE(91590)); (num(t151529) - ((u_65276 * h4_65268) * num(m3_65263))); }))}; call(t151525, t151524, t151526, uint32_t(2)); }); });
}
} }
{ double e_65277 = n3_65274;
for (; (e_65277 >= 0.0); (e_65277 = (e_65277 - 1.0))) {
{
double u_65278 = (e_65277 / n3_65274);
(void)({ const Value t151531 = c2_65259; ({ const Value t151532[] = {({ Value t151534 = add(get(p_65271, NM(7), SITE(91591)), Value((lean6_65273 * u_65278))); add(t151534, Value(((w_65272 * (0.55 + (0.5 * num(({ const Value t151533[] = {get(p_65271, NM(532), SITE(91592)), Value(e_65277), add(get(T6_65258, NM(127), SITE(91593)), Value(1.0))}; call(G.hash_268, undefined, t151533, uint32_t(3)); }))))) * (0.6 + (0.6 * u_65278))))); }), Value(({ Value t151535 = get(p_65271, NM(8), SITE(91594)); (num(t151535) - ((u_65278 * h4_65268) * num(m3_65263))); }))}; invoke(t151531, NM(276), SITE(91595), t151532, uint32_t(2)); }); });
}
} }
(void)({ const Value t151536 = c2_65259; invoke(t151536, NM(277), SITE(91596), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151545 = ({ const Value t151537[] = {({ const Value t151538[] = {({ const Value t151539 = K2_65256; ({ const Value t151540[] = {get(T6_65258, NM(522), SITE(91597)), ({ const Value t151541 = L5_65262; ({ const Value t151542[] = {({ const Value t151543[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t151544[] = {doy_65264, Value(215.0), Value(245.0)}; call(G.ease_267, undefined, t151544, uint32_t(3)); })}; call(mixc18_65261, undefined, t151543, uint32_t(3)); })}; invoke(t151541, NM(193), SITE(91598), t151542, uint32_t(1)); }); })}; invoke(t151539, NM(372), SITE(91599), t151540, uint32_t(2)); }); }), get(L5_65262, NM(104), SITE(91600)), Value((0.35 * num(get(L5_65262, NM(65), SITE(91601)))))}; call(mixc18_65261, undefined, t151538, uint32_t(3)); })}; call(css12_65260, undefined, t151537, uint32_t(1)); }); set(c2_65259, NM(27), t151545, SITE(91602)); t151545; });
(void)({ const Value t151546 = c2_65259; invoke(t151546, NM(204), SITE(91603), nullptr, uint32_t(0)); });
if (less(m3_65263, Value(3.0), 1)) {
{
(void)({ const Value t151547 = get(T6_65258, NM(190), SITE(91604)); set(c2_65259, NM(289), t151547, SITE(91605)); t151547; });
(void)({ const double t151548 = 0.6; set(c2_65259, NM(290), Value(t151548), SITE(91606)); t151548; });
(void)({ const Value t151549 = c2_65259; invoke(t151549, NM(35), SITE(91607), nullptr, uint32_t(0)); });
(void)({ const Value t151550 = c2_65259; const Value t151552 = get(t151550, NM(30), SITE(91608)); const double t151553 = (num(t151552) * 0.35); set(t151550, NM(30), Value(t151553), SITE(91609)); t151553; });
(void)({ const Value t151554 = c2_65259; invoke(t151554, NM(291), SITE(91610), nullptr, uint32_t(0)); });
(void)({ const Value t151555 = c2_65259; invoke(t151555, NM(40), SITE(91611), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// has 45307
Value w10014(const Call& c) { (void)c;   const Value k_65431 = c.fn->held_()[0];  Value R6_65437 = c[0]; 
return element(R6_65437, k_65431);
}
// species 46031
Value w10066(const Call& c) { (void)c;     Value r4_65609 = c[0]; 
return (less(r4_65609, Value(0.55), 0) ? listed({TX(499), Value(12.0), Value(22.0)}) : (less(r4_65609, Value(0.85), 0) ? listed({TX(225), Value(9.0), Value(17.0)}) : listed({TX(24), Value(1.5), Value(3.0)})));
}
// plough 46899
Value w10132(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65995 = c[0]; Value q2_65996 = c[1]; Value T6_65997 = c[2]; 
Value doy_65998 = ({ const Value t153198[] = {K2_65995}; call(G.doyOf_1039, undefined, t153198, uint32_t(1)); }); bool on14_65999 = ((less(doy_65998, Value(250.0), 1) && less(doy_65998, Value(330.0), 0)) || (less(doy_65998, Value(66.0), 1) && less(doy_65998, Value(118.0), 0))); Value g_66000 = ({ const Value t153199[] = {K2_65995, Value(80.0), Value(2.0), Value((num(({ const Value t153200 = T6_65997; ({ const Value t153201[] = {Value(1.0)}; invoke(t153200, NM(61), SITE(92688), t153201, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t153199, uint32_t(4)); }); Value X_66001 = ((on14_65999 && less(get(get(K2_65995, NM(504), SITE(92692)), NM(729), SITE(92693)), Value(0.4), 0)) ? ({ Value t153202 = get(q2_65996, NM(103), SITE(92689)); add(t153202, get(g_66000, NM(7), SITE(92690))); }) : get(q2_65996, NM(103), SITE(92691))); Value d_66002 = get(g_66000, NM(370), SITE(92694));
(void)({ const Value t153203 = K2_65995; ({ const Value t153204[] = {made(SHAPE(1548), {TX(180), X_66001, d_66002, Value((on14_65999 ? 2.0 : 0.0)), Value(4.6), ({ Value t153205 = listed({TX(1419), TX(11772), TX(11773)}); element(t153205, Jmod(std::fabs(num(get(q2_65996, NM(532), SITE(92695)))), 3.0)); }), get(g_66000, NM(762), SITE(92696)), Value(less(get(get(K2_65995, NM(207), SITE(92697)), NM(577), SITE(92698)), Value(1.0), 1))}), get(q2_65996, NM(522), SITE(92699)), get(T6_65997, NM(1567), SITE(92700))}; invoke(t153203, NM(1604), SITE(92701), t153204, uint32_t(3)); }); });
const Value t153208 = listOf(({ const Value t153206 = T6_65997; ({ const Value t153207[] = {Value((num(X_66001) - (num(d_66002) * 3.4)))}; invoke(t153206, NM(81), SITE(92702), t153207, uint32_t(1)); }); })); Value x_66003 = element(t153208, 0.0); Value y_66004 = element(t153208, 1.0); Value P15_66005 = ({ Value t153210 = ({ Obj* t153209 = object(3); copyInto(t153209, T6_65997); t153209->put(NM(7), x_66003); t153209->put(NM(8), y_66004); Value{t153209}; }); f419(K2_65995, t153210, made(SHAPE(273), {d_66002})); });
(void)({ const Value t153211 = P15_66005; ({ const Value t153212[] = {({ Arr* t153213 = array(3); t153213->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t153213->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t153213, ({ const Value t153214 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t153215[] = {Value(function(w10133, "", 1, {}, 2))}; invoke(t153214, NM(16), SITE(92703), t153215, uint32_t(1)); }); })); Value{t153213}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t153211, NM(210), SITE(92704), t153212, uint32_t(3)); }); });
if ((on14_65999 && less(get(get(K2_65995, NM(207), SITE(92705)), NM(577), SITE(92706)), Value((-2.0)), 1))) {
{
const Value t153216 = K2_65995; needObject(t153216); Value c2_66007 = get(t153216, NM(186), SITE(92707));
(void)({ const Value t153217 = c2_66007; invoke(t153217, NM(119), SITE(92708), nullptr, uint32_t(0)); });
{ double e_66008 = 0.0;
for (; (e_66008 < 11.0); (e_66008 = (e_66008 + 1.0))) {
(void)({ const Value t153219 = K2_65995; ({ const Value t153220[] = {c2_66007, ({ const Value t153221 = P15_66005; ({ const Value t153222[] = {Value(({ double t153224 = ((-4.0) - (1.5 * e_66008)); (t153224 + (1.4 * std::sin(({ double t153223 = (num(get(K2_65995, NM(507), SITE(92709))) * 0.9); (t153223 + (e_66008 * 2.0)); })))); }))}; invoke(t153221, NM(481), SITE(92710), t153222, uint32_t(1)); }); }), ({ const Value t153225 = P15_66005; ({ const Value t153226[] = {Value(({ double t153229 = (1.4 + (1.6 * num(({ const Value t153227[] = {get(q2_65996, NM(532), SITE(92711)), Value(e_66008)}; call(G.hash_268, undefined, t153227, uint32_t(2)); })))); (t153229 + (0.8 * std::sin(({ double t153228 = (num(get(K2_65995, NM(507), SITE(92712))) * 1.3); (t153228 + e_66008); })))); }))}; invoke(t153225, NM(485), SITE(92713), t153226, uint32_t(1)); }); }), Value((0.5 * num(get(T6_65997, NM(302), SITE(92714))))), Value(({ double t153230 = (num(get(K2_65995, NM(507), SITE(92715))) * 19.0); (t153230 + (e_66008 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t153219, NM(1612), SITE(92716), t153220, uint32_t(8)); }); });
} }
(void)({ const Value t153235 = ({ const Value t153231 = K2_65995; ({ const Value t153232[] = {({ const Value t153233 = K2_65995; ({ const Value t153234[] = {get(get(K2_65995, NM(207), SITE(92717)), NM(49), SITE(92718)), G.WHITE3_1030, Value((0.5 * num(get(get(K2_65995, NM(207), SITE(92719)), NM(502), SITE(92720)))))}; invoke(t153233, NM(480), SITE(92721), t153234, uint32_t(3)); }); })}; invoke(t153231, NM(479), SITE(92722), t153232, uint32_t(1)); }); }); set(c2_66007, NM(289), t153235, SITE(92723)); t153235; });
(void)({ const double t153236 = 1.1; set(c2_66007, NM(290), Value(t153236), SITE(92724)); t153236; });
(void)({ const Value t153237 = c2_66007; invoke(t153237, NM(291), SITE(92725), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 48831
Value w10222(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_66315 = c.fn->held_()[0]; const Value side8_66316 = c.fn->held_()[1];  Value z_66331 = c[0]; 
return ({ const Value t153899 = self; ({ const Value t153900[] = {X_66315, side8_66316, z_66331}; invoke(t153899, NM(729), SITE(93139), t153900, uint32_t(3)); }); });
}
// function 49609
Value w10301(const Call& c) { (void)c;   const Value b_66742 = c.fn->held_()[0]; const Value a2_66741 = c.fn->held_()[1];  const Value t154734 = listOf(c[0]); Value p_66743 = element(t154734, 0.0); Value q2_66744 = element(t154734, 1.0); 
return ((less(b_66742, p_66743, 2) || less(a2_66741, q2_66744, 3)) ? listed({listed({p_66743, q2_66744})}) : ({ const Value t154735 = listed({listed({p_66743, a2_66741}), listed({b_66742, q2_66744})}); ({ const Value t154736[] = {Value(function(w10302, "", 1, {}, 2))}; invoke(t154735, NM(70), SITE(93697), t154736, uint32_t(1)); }); }));
}
// function 52224
Value w10524(const Call& c) { (void)c;     Value q2_67628 = c[0]; 
return Value(!truthy(get(q2_67628, NM(838), SITE(95232))));
}
// step 52582
Value w10576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67792 = c[0]; Value s2_67793 = c[1]; Value v_67794 = c[2]; Value q2_67795 = c[3]; Value N8_67796 = c[4]; Value st6_67797 = c[5]; Value here3_67798 = c[6]; 
Value T6_67799 = get(self, NM(807), SITE(95552)); Value l_67800 = get(T6_67799, NM(117), SITE(95553)); Value time_67801 = get(T6_67799, NM(507), SITE(95554));
(void)({ const Value t156930 = s2_67793; set(T6_67799, NM(103), t156930, SITE(95555)); t156930; });
(void)({ const Value t156931 = v_67794; set(T6_67799, NM(296), t156931, SITE(95556)); t156931; });
(void)({ const double t156932 = 1.0; set(T6_67799, NM(370), Value(t156932), SITE(95557)); t156932; });
(void)({ const Value t156933 = q2_67795; set(T6_67799, NM(779), t156933, SITE(95558)); t156933; });
(void)({ const Value t156934 = get(T6_67799, NM(143), SITE(95559)); set(T6_67799, NM(81), t156934, SITE(95560)); t156934; });
Value was_67802 = get(self, NM(3006), SITE(95561));
(void)({ const Value t156935 = null; set(self, NM(3006), t156935, SITE(95562)); t156935; });
for (Walk t156936(l_67800); t156936.next();) { Value o_67805 = t156936.now();
if (less(get(o_67805, NM(3007), SITE(95563)), Value(0.0), 1)) {
(void)({ const Value t156937 = o_67805; const Value t156939 = get(t156937, NM(3007), SITE(95564)); const double t156940 = (num(t156939) - num(dt_67792)); set(t156937, NM(3007), Value(t156940), SITE(95565)); t156940; });
} else {
if (({ Value t156941 = get(o_67805, NM(2222), SITE(95566)); !equal(t156941, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t156942 = ({ 0.0; undefined; }); set(o_67805, NM(2222), t156942, SITE(95567)); t156942; });
(void)({ const bool t156943 = false; set(o_67805, NM(1233), Value(t156943), SITE(95568)); t156943; });
}
}
}
}
bool open11_67803 = ((((((equal(N8_67796, Value(1.0)) && !truthy(get(here3_67798, NM(462), SITE(95569)))) && !truthy(get(here3_67798, NM(695), SITE(95570)))) && !truthy(get(st6_67797, NM(442), SITE(95571)))) && less(v_67794, Value(13.0), 1)) && !truthy(get(get(T6_67799, NM(765), SITE(95572)), NM(2993), SITE(95573)))) && !truthy(lengthOf(get(T6_67799, NM(3008), SITE(95574)), SITE(95575))));
if (equal(get(self, NM(113), SITE(95576)), null)) {
{
(void)({ const double t156948 = ({ Value t156947 = ({ const Value t156944 = self; ({ const Value t156945[] = {st6_67797}; invoke(t156944, NM(529), SITE(95577), t156945, uint32_t(1)); }); }); (num(t156947) * (0.3 + (0.7 * num(({ const Value t156946 = self; invoke(t156946, NM(1391), SITE(95578), nullptr, uint32_t(0)); }))))); }); set(self, NM(113), Value(t156948), SITE(95579)); t156948; });
(void)({ const Value t156951 = ({ const Value t156949 = self; ({ const Value t156950[] = {st6_67797, Value(2.2)}; invoke(t156949, NM(529), SITE(95580), t156950, uint32_t(2)); }); }); set(self, NM(1563), t156951, SITE(95581)); t156951; });
}
}
if ((open11_67803 && less(get(T6_67799, NM(1141), SITE(95582)), Value(0.02), 1))) {
{
(void)({ const Value t156952 = self; const Value t156954 = get(t156952, NM(113), SITE(95583)); const double t156955 = (num(t156954) - num(dt_67792)); set(t156952, NM(113), Value(t156955), SITE(95584)); t156955; });
(void)({ const Value t156956 = self; const Value t156958 = get(t156956, NM(1563), SITE(95585)); const double t156959 = (num(t156958) - num(dt_67792)); set(t156956, NM(1563), Value(t156959), SITE(95586)); t156959; });
}
}
if (((equal(N8_67796, Value(1.0)) && !truthy(get(st6_67797, NM(442), SITE(95587)))) && !truthy(get(get(T6_67799, NM(1520), SITE(95588)), NM(220), SITE(95589))))) {
(void)({ const Value t156960 = self; ({ const Value t156961[] = {dt_67792, s2_67793, v_67794, st6_67797, Value(open11_67803), time_67801}; invoke(t156960, NM(656), SITE(95590), t156961, uint32_t(6)); }); });
} else {
(void)({ const Value t156962 = null; set(self, NM(1254), t156962, SITE(95591)); t156962; });
}
if (((((equal(N8_67796, Value(1.0)) && !truthy(get(st6_67797, NM(442), SITE(95592)))) && !truthy(get(get(T6_67799, NM(1520), SITE(95593)), NM(220), SITE(95594)))) && less(v_67794, Value(3.0), 2)) && less(get(T6_67799, NM(143), SITE(95595)), Value(0.3), 1))) {
{
for (Walk t156963(l_67800); t156963.next();) { Value o_67806 = t156963.now();
if ((less(get(o_67806, NM(370), SITE(95596)), Value(0.0), 0) && !truthy(get(o_67806, NM(757), SITE(95597))))) {
{
double d_67807 = (num(get(o_67806, NM(103), SITE(95598))) - num(s2_67793));
if (((d_67807 > (((-num(({ Value t156964 = get(o_67806, NM(85), SITE(95599)); add(t156964, get(T6_67799, NM(85), SITE(95600))); }))) / 2.0) - 1.0)) && (d_67807 < (40.0 + (num(get(o_67806, NM(296), SITE(95601))) * 3.2))))) {
{
(void)({ const Value t156965 = self; ({ const Value t156966[] = {o_67806, Value((-0.72)), Value(0.5), Value(true)}; invoke(t156965, NM(2222), SITE(95602), t156966, uint32_t(4)); }); });
if ((less(get(o_67806, NM(296), SITE(95603)), Value(6.0), 1) && (d_67807 > 0.0))) {
(void)({ const double t156968 = Jmax(num(({ const Value t156967 = get(o_67806, NM(2153), SITE(95604)); truthy(t156967) ? t156967 : Value(0.0); })), 0.2); set(o_67806, NM(2153), Value(t156968), SITE(95605)); t156968; });
}
}
}
}
}
}
}
}
for (Walk t156969(l_67800); t156969.next();) { Value o_67808 = t156969.now();
if ((((((!truthy(get(o_67808, NM(757), SITE(95606))) && !less(get(o_67808, NM(3009), SITE(95607)), Value(0.0), 1)) && (({ Value t156970 = get(o_67808, NM(3010), SITE(95608)); equal(t156970, ({ 0.0; undefined; })); }) || (less(get(o_67808, NM(3011), SITE(95609)), time_67801, 1) && less(({ const Value t156971 = self; ({ const Value t156972[] = {o_67808}; invoke(t156971, NM(753), SITE(95610), t156972, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_67808, NM(296), SITE(95611)), Value(4.0), 1) || !truthy(get(get(get(T6_67799, NM(4), SITE(95612)), NM(104), SITE(95613)), NM(3012), SITE(95614))))) && less((less(get(o_67808, NM(370), SITE(95619)), Value(0.0), 1) ? get(get(o_67808, NM(779), SITE(95615)), NM(126), SITE(95616)) : get(get(o_67808, NM(779), SITE(95617)), NM(302), SITE(95618))), Value(1.5), 0)) && less(({ const Value t156973 = self; ({ const Value t156974[] = {o_67808}; invoke(t156973, NM(753), SITE(95620), t156974, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t156975 = self; ({ const Value t156976[] = {o_67808, dt_67792, st6_67797, s2_67793, v_67794}; invoke(t156975, NM(3013), SITE(95621), t156976, uint32_t(5)); }); });
}
}
if (((((equal(N8_67796, Value(1.0)) && !truthy(get(st6_67797, NM(442), SITE(95622)))) && !truthy(get(get(T6_67799, NM(1520), SITE(95623)), NM(220), SITE(95624)))) && less(v_67794, Value(3.0), 1)) && (less(get(T6_67799, NM(143), SITE(95625)), Value(0.15), 1) || less(get(T6_67799, NM(809), SITE(95626)), Value(0.3), 1)))) {
(void)({ const Value t156977 = self; ({ const Value t156978[] = {T6_67799, dt_67792, st6_67797, s2_67793, v_67794}; invoke(t156977, NM(3013), SITE(95627), t156978, uint32_t(5)); }); });
}
if (truthy(({ const Value t156980 = ({ const Value t156979 = was_67802; !truthy(t156979) ? t156979 : Value(!truthy(get(self, NM(3006), SITE(95628)))); }); !truthy(t156980) ? t156980 : Value(less(get(was_67802, NM(81), SITE(95629)), Value(0.0), 0)); }))) {
(void)({ const Value t156983 = ((({ const double t156982 = (num(({ const Value t156981 = get(was_67802, NM(12), SITE(95630)); !t156981.none() ? t156981 : Value(0.5); })) - num(dt_67792)); set(was_67802, NM(12), Value(t156982), SITE(95631)); t156982; }) > 0.0) ? was_67802 : null); set(self, NM(3006), t156983, SITE(95632)); t156983; });
}
if (truthy(({ const Value t156988 = get(self, NM(1850), SITE(95633)); !truthy(t156988) ? t156988 : Value((({ const Value t156984 = get(self, NM(1850), SITE(95634)); const Value t156986 = get(t156984, NM(174), SITE(95635)); const double t156987 = (num(t156986) - num(dt_67792)); set(t156984, NM(174), Value(t156987), SITE(95636)); t156987; }) < 0.0)); }))) {
(void)({ const Value t156989 = null; set(self, NM(1850), t156989, SITE(95637)); t156989; });
}
for (Walk t156990(get(self, NM(2251), SITE(95638))); t156990.next();) { const Value t156991 = listOf(t156990.now()); Value o_67809 = element(t156991, 0.0); Value e_67810 = element(t156991, 1.0);
if ((!truthy(({ const Value t156992 = l_67800; ({ const Value t156993[] = {o_67809}; invoke(t156992, NM(443), SITE(95639), t156993, uint32_t(1)); }); })) || ((num(time_67801) - num(get(e_67810, NM(174), SITE(95640)))) > 30.0))) {
(void)({ const Value t156994 = get(self, NM(2251), SITE(95641)); ({ const Value t156995[] = {o_67809}; invoke(t156994, NM(115), SITE(95642), t156995, uint32_t(1)); }); });
}
}
for (Walk t156996(l_67800); t156996.next();) { Value o_67811 = t156996.now();
if (!truthy(get(o_67811, NM(757), SITE(95643)))) {
{
Value z2_67812 = ({ const Value t156997 = get(T6_67799, NM(4), SITE(95644)); ({ const Value t156998[] = {get(o_67811, NM(103), SITE(95645)), get(o_67811, NM(81), SITE(95646)), get(o_67811, NM(370), SITE(95647))}; invoke(t156997, NM(522), SITE(95648), t156998, uint32_t(3)); }); });
(void)({ const Value t157005 = ({ const Value t156999[] = {Value((less(get(o_67811, NM(370), SITE(95653)), Value(0.0), 1) ? ((num(({ const Value t157000 = T6_67799; ({ const Value t157001[] = {get(o_67811, NM(779), SITE(95649))}; invoke(t157000, NM(3014), SITE(95650), t157001, uint32_t(1)); }); })) - num(z2_67812)) + 0.85) : ({ Value t157004 = add(z2_67812, Value(0.85)); (num(t157004) - num(({ const Value t157002 = T6_67799; ({ const Value t157003[] = {get(o_67811, NM(779), SITE(95651))}; invoke(t157002, NM(3015), SITE(95652), t157003, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t156999, uint32_t(3)); }); set(o_67811, NM(1415), t157005, SITE(95654)); t157005; });
}
}
}
Value z_67804 = add(Value(30.0), ({ const Value t157006[] = {q2_67795, get(T6_67799, NM(143), SITE(95655))}; call(G.oursAt_297, undefined, t157006, uint32_t(2)); }));
(void)({ const Value t157017 = (truthy(get(st6_67797, NM(442), SITE(95661))) ? Value((num(({ const Value t157007 = get(st6_67797, NM(1413), SITE(95656)); truthy(t157007) ? t157007 : Value(0.0); })) * 0.9)) : (truthy(({ const bool t157016 = less(v_67794, Value(2.0), 0); t157016 ? Value(t157016) : ({ const Value t157014 = self; ({ const Value t157015[] = {get(T6_67799, NM(4), SITE(95659)), s2_67793, z_67804}; invoke(t157014, NM(1801), SITE(95660), t157015, uint32_t(3)); }); }); })) ? Value(0.0) : ({ const Value t157008[] = {Value((({ double t157013 = (num(({ const Value t157009 = T6_67799; ({ const Value t157010[] = {q2_67795}; invoke(t157009, NM(3014), SITE(95657), t157010, uint32_t(1)); }); })) - num(z_67804)); Jmax(t157013, (num(z_67804) - num(({ const Value t157011 = T6_67799; ({ const Value t157012[] = {q2_67795}; invoke(t157011, NM(3015), SITE(95658), t157012, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t157008, uint32_t(3)); }))); set(self, NM(1415), t157017, SITE(95662)); t157017; });
(void)({ const double t157023 = ((less(get(self, NM(1415), SITE(95665)), Value(0.0), 1) && !truthy(get(st6_67797, NM(442), SITE(95666)))) ? (({ double t157022 = (num(({ const Value t157018 = T6_67799; ({ const Value t157019[] = {q2_67795}; invoke(t157018, NM(3014), SITE(95663), t157019, uint32_t(1)); }); })) - num(z_67804)); Jmax(Jmax(0.0, t157022), (num(z_67804) - num(({ const Value t157020 = T6_67799; ({ const Value t157021[] = {q2_67795}; invoke(t157020, NM(3015), SITE(95664), t157021, uint32_t(1)); }); })))); }) + 0.85) : 0.0); set(self, NM(64), Value(t157023), SITE(95667)); t157023; });
return undefined;
}
// asphalt 53369
Value w10643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68170 = c[0]; Value W9_68171 = c[1]; 
Value w_68172 = get(get(self, NM(807), SITE(96576)), NM(4), SITE(96577)); double X_68173 = (({ Value t157878 = get(o_68170, NM(370), SITE(96578)); (num(t157878) * num(get(o_68170, NM(296), SITE(96579)))); }) * Jmin(num(W9_68171), 4.0)); Value l_68174 = listed({({ const Value t157879 = w_68172; ({ const Value t157880[] = {get(o_68170, NM(103), SITE(96580))}; invoke(t157879, NM(661), SITE(96581), t157880, uint32_t(1)); }); }), ({ const Value t157881 = w_68172; ({ const Value t157882[] = {add(get(o_68170, NM(103), SITE(96582)), Value((X_68173 / 2.0)))}; invoke(t157881, NM(661), SITE(96583), t157882, uint32_t(1)); }); }), ({ const Value t157883 = w_68172; ({ const Value t157884[] = {add(get(o_68170, NM(103), SITE(96584)), Value(X_68173))}; invoke(t157883, NM(661), SITE(96585), t157884, uint32_t(1)); }); })});
double lo_68175 = 0.0; double hi_68176 = 99.0; bool rail4_68177 = false;
for (Walk t157885(l_68174); t157885.next();) { Value q3_68179 = t157885.now();
{
(void)(lo_68175 = ({ double t157887 = lo_68175; Jmax(t157887, num(({ const Value t157886[] = {q3_68179}; call(G.nearOf_298, undefined, t157886, uint32_t(1)); }))); }));
(void)(hi_68176 = ({ double t157889 = hi_68176; Jmin(t157889, num(({ const Value t157888[] = {q3_68179}; call(G.farOf_299, undefined, t157888, uint32_t(1)); }))); }));
if (less(get(q3_68179, NM(740), SITE(96586)), Value(0.02), 1)) {
(void)(rail4_68177 = true);
}
}
}
if (rail4_68177) {
for (Walk t157890(l_68174); t157890.next();) { Value q3_68180 = t157890.now();
if (less(get(o_68170, NM(370), SITE(96587)), Value(0.0), 1)) {
(void)(hi_68176 = ({ double t157893 = hi_68176; Jmin(t157893, (({ double t157892 = G.OURS_289; (t157892 + ({ double t157891 = G.LANE_288; (t157891 * (num(get(q3_68180, NM(126), SITE(96588))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_68175 = ({ double t157895 = lo_68175; Jmax(t157895, (num(({ const Value t157894[] = {q3_68180}; call(G.base_295, undefined, t157894, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_68178 = element(l_68174, 0.0);
return made(SHAPE(1655), {Value(lo_68175), Value(hi_68176), Value(rail4_68177), q2_68178, Value((num(({ double t157899 = ({ double t157897 = G.OURS_289; (t157897 + ({ double t157896 = G.LANE_288; (t157896 * (num(get(q2_68178, NM(126), SITE(96589))) - 1.0)); })); }); add(Value(t157899), ({ const Value t157898[] = {q2_68178}; call(G.base_295, undefined, t157898, uint32_t(1)); })); })) / 2.0))});
}
// function 53486
Value w10656(const Call& c) { (void)c;   const Value o_68260 = c.fn->held_()[0];  Value a2_68268 = c[0]; Value b_68269 = c[1]; 
return Value(({ double t158084 = std::fabs(({ Value t158082 = get(a2_68268, NM(103), SITE(96735)); (num(t158082) - num(get(o_68260, NM(103), SITE(96736)))); })); (t158084 - std::fabs(({ Value t158083 = get(b_68269, NM(103), SITE(96737)); (num(t158083) - num(get(o_68260, NM(103), SITE(96738)))); }))); }));
}
// at19 53519
Value f10663(Value k_68304, Value L5_68297, Value o_68284, Value m3_68299, Value e_68292, Value W9_68287) { 
return ({ Arr* t158129 = array(2); spread(t158129, L5_68297); t158129->push(({ Obj* t158130 = object(4); t158130->put(NM(779), o_68284); copyInto(t158130, ({ const Value t158131[] = {k_68304}; call(m3_68299, undefined, t158131, uint32_t(1)); })); t158130->put(NM(1246), get(e_68292, NM(1246), SITE(96777))); t158130->put(NM(1247), W9_68287); Value{t158130}; })); Value{t158129}; });
}
// beside 54879
Value w10757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68935 = c[0]; Value at0_68936 = c[1]; 
Value T6_68937 = get(self, NM(807), SITE(98841)); Value w_68938 = add(({ const Value t160126[] = {o_68935}; call(G.halfOf_1802, undefined, t160126, uint32_t(1)); }), Value(0.03)); Value near14_68939 = Value(function(w10758, "near14", 1, {w_68938, self}, 2));
if ((({ Value t160127 = get(self, NM(12), SITE(98842)); less(t160127, Value((G.GONE_1829 + 1.0)), 2); }) || ({ double t160133 = std::fabs(({ Value t160128 = get(T6_68937, NM(103), SITE(98843)); (num(t160128) - num(get(o_68935, NM(103), SITE(98844)))); })); (t160133 > ({ double t160132 = ((num(({ Value t160129 = get(T6_68937, NM(85), SITE(98845)); add(t160129, get(o_68935, NM(85), SITE(98846))); })) / 2.0) + 0.3); (t160132 + (({ Value t160131 = get(o_68935, NM(103), SITE(98849)); less(t160131, get(T6_68937, NM(103), SITE(98850)), 0); }) ? (Jmax(0.0, ({ Value t160130 = get(o_68935, NM(296), SITE(98847)); (num(t160130) - num(get(T6_68937, NM(296), SITE(98848)))); })) * 0.5) : 0.0)); })); }))) {
return Value(false);
}
Value n3_68940 = ({ const Value t160134[] = {get(o_68935, NM(81), SITE(98851))}; call(near14_68939, undefined, t160134, uint32_t(1)); });
if (((less(get(T6_68937, NM(296), SITE(98852)), Value((-0.3)), 0) && less(get(o_68935, NM(296), SITE(98853)), Value(3.0), 0)) && less(n3_68940, Value((-0.4)), 1))) {
return Value(true);
}
return Value((less(n3_68940, Value(0.0), 1) && less(n3_68940, ({ const Value t160135[] = {at0_68936}; call(near14_68939, undefined, t160135, uint32_t(1)); }), 1)));
}
// want 55762
Value w10843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69322 = c[0]; Value v_69323 = c[1]; Value st6_69324 = c[2]; Value N8_69325 = c[3]; 
bool moto2_69326 = less(N8_69325, Value(1.0), 1);
if (less(get(self, NM(1163), SITE(100181)), Value((-0.2)), 1)) {
(void)({ const double t161274 = 0.0; set(self, NM(3112), Value(t161274), SITE(100182)); t161274; });
}
(void)({ const double t161275 = 99.0; set(self, NM(1322), Value(t161275), SITE(100183)); t161275; });
(void)({ const Value t161276 = null; set(self, NM(2059), t161276, SITE(100184)); t161276; });
(void)({ const bool t161277 = false; set(self, NM(1164), Value(t161277), SITE(100185)); t161277; });
if (truthy(get(st6_69324, NM(442), SITE(100186)))) {
{
(void)({ const double t161278 = 0.0; set(self, NM(1931), Value(t161278), SITE(100187)); t161278; });
(void)({ const bool t161279 = false; set(self, NM(12), Value(t161279), SITE(100188)); t161279; });
(void)({ const double t161280 = 0.0; set(self, NM(1136), Value(t161280), SITE(100189)); t161280; });
(void)({ const Value t161281 = null; set(self, NM(1642), t161281, SITE(100190)); t161281; });
(void)({ const Value t161282 = null; set(get(self, NM(1520), SITE(100191)), NM(152), t161282, SITE(100192)); t161282; });
(void)({ const double t161283 = 0.0; set(get(self, NM(1520), SITE(100193)), NM(117), Value(t161283), SITE(100194)); t161283; });
return Value(0.0);
}
}
if (truthy(({ const Value t161287 = ({ const Value t161284 = get(get(self, NM(1520), SITE(100195)), NM(220), SITE(100196)); !truthy(t161284) ? t161284 : get(get(self, NM(1520), SITE(100197)), NM(3039), SITE(100198)); }); !truthy(t161287) ? t161287 : Value(!truthy(({ const Value t161285 = get(self, NM(765), SITE(100199)); ({ const Value t161286[] = {s2_69322}; invoke(t161285, NM(2038), SITE(100200), t161286, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t161288 = false; set(self, NM(271), Value(t161288), SITE(100201)); t161288; });
return ({ const Value t161289 = get(self, NM(1520), SITE(100202)); ({ const Value t161290[] = {({ const Value t161291 = get(self, NM(3031), SITE(100203)); truthy(t161291) ? t161291 : Value(0.0); }), s2_69322, v_69323, N8_69325}; invoke(t161289, NM(2537), SITE(100204), t161290, uint32_t(4)); }); });
}
}
(void)({ const Value t161294 = ({ const Value t161292 = self; ({ const Value t161293[] = {v_69323}; invoke(t161292, NM(3113), SITE(100205), t161293, uint32_t(1)); }); }); set(self, NM(271), t161294, SITE(100206)); t161294; });
if ((less(v_69323, Value((-0.3)), 0) && !truthy(get(self, NM(271), SITE(100207))))) {
return ({ const Value t161295 = get(self, NM(1520), SITE(100208)); ({ const Value t161296[] = {({ const Value t161297 = get(self, NM(3031), SITE(100209)); truthy(t161297) ? t161297 : Value(0.0); }), s2_69322, v_69323, N8_69325}; invoke(t161295, NM(2537), SITE(100210), t161296, uint32_t(4)); }); });
}
if (truthy(({ const Value t161300 = get(self, NM(271), SITE(100211)); !truthy(t161300) ? t161300 : Value(!truthy(({ const Value t161298 = get(self, NM(765), SITE(100212)); ({ const Value t161299[] = {s2_69322}; invoke(t161298, NM(2038), SITE(100213), t161299, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(143), SITE(100214)), Value(0.3), 1)) {
{
for (Walk t161301(get(self, NM(117), SITE(100215))); t161301.next();) { Value o_69335 = t161301.now();
if ((((less(get(o_69335, NM(370), SITE(100216)), Value(0.0), 1) && !truthy(get(o_69335, NM(757), SITE(100217)))) && less(get(o_69335, NM(81), SITE(100218)), Value(0.6), 0)) && ({ double t161304 = std::fabs((num(get(o_69335, NM(103), SITE(100219))) - num(s2_69322))); (t161304 < ({ double t161303 = ((num(({ Value t161302 = get(o_69335, NM(85), SITE(100220)); add(t161302, get(self, NM(85), SITE(100221))); })) / 2.0) + 2.0); (t161303 + (num(get(o_69335, NM(296), SITE(100222))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
Value g_69334 = ({ const Value t161305 = self; ({ const Value t161306[] = {s2_69322, v_69323, ({ const Value t161309 = ({ const Value t161307 = self; ({ const Value t161308[] = {s2_69322, v_69323}; invoke(t161307, NM(3105), SITE(100223), t161308, uint32_t(2)); }); }); set(self, NM(3108), t161309, SITE(100224)); t161309; })}; invoke(t161305, NM(3048), SITE(100225), t161306, uint32_t(3)); }); });
if (truthy(get(get(self, NM(1520), SITE(100226)), NM(220), SITE(100227)))) {
(void)({ const Value t161310 = get(self, NM(1520), SITE(100228)); ({ const Value t161311[] = {({ const Value t161312 = get(self, NM(3031), SITE(100229)); truthy(t161312) ? t161312 : Value(0.0); }), s2_69322, v_69323, N8_69325, g_69334}; invoke(t161310, NM(432), SITE(100230), t161311, uint32_t(5)); }); });
}
return g_69334;
}
}
if ((less(get(self, NM(143), SITE(100231)), Value((-0.35)), 0) && !truthy(({ const Value t161313 = get(self, NM(765), SITE(100232)); ({ const Value t161314[] = {s2_69322}; invoke(t161313, NM(2038), SITE(100233), t161314, uint32_t(1)); }); })))) {
{
for (Walk t161315(get(self, NM(117), SITE(100234))); t161315.next();) { Value o_69336 = t161315.now();
if (((less(get(o_69336, NM(370), SITE(100235)), Value(0.0), 1) && !truthy(get(o_69336, NM(757), SITE(100236)))) && (less(get(o_69336, NM(81), SITE(100237)), Value(0.5), 0) || equal(get(o_69336, NM(753), SITE(100238)), Value(0.0))))) {
{
double d_69337 = (num(get(o_69336, NM(103), SITE(100239))) - num(s2_69322)); double g_69338 = (std::fabs(d_69337) - (num(({ Value t161316 = get(o_69336, NM(85), SITE(100240)); add(t161316, get(self, NM(85), SITE(100241))); })) / 2.0));
if (((g_69338 < 3.0) || (((d_69337 < 0.0) && less(get(o_69336, NM(296), SITE(100242)), v_69323, 1)) && ((g_69338 / (num(get(o_69336, NM(296), SITE(100243))) - num(v_69323))) < 3.0)))) {
return Value(({ Value t161319 = get(self, NM(143), SITE(100244)); Jmax(num(t161319), num(({ const Value t161317 = self; ({ const Value t161318[] = {s2_69322, v_69323}; invoke(t161317, NM(611), SITE(100245), t161318, uint32_t(2)); }); }))); }));
}
}
}
}
}
}
if (truthy(({ const Value t161320 = get(get(self, NM(1520), SITE(100246)), NM(220), SITE(100247)); truthy(t161320) ? t161320 : get(self, NM(1149), SITE(100248)); }))) {
return ({ const Value t161321 = get(self, NM(1520), SITE(100249)); ({ const Value t161322[] = {({ const Value t161323 = get(self, NM(3031), SITE(100250)); truthy(t161323) ? t161323 : Value(0.0); }), s2_69322, v_69323, N8_69325}; invoke(t161321, NM(2537), SITE(100251), t161322, uint32_t(4)); }); });
}
bool need3_69327 = false; bool slip3_69328 = less(get(self, NM(143), SITE(100252)), Value(0.6), 0); double t_69329 = 99.0; Value hit3_69330 = null;
for (Walk t161324(get(self, NM(117), SITE(100253))); t161324.next();) { Value o_69339 = t161324.now();
if (((((less(get(o_69339, NM(370), SITE(100254)), Value(0.0), 1) && !truthy(get(o_69339, NM(757), SITE(100255)))) && !less(get(o_69339, NM(3009), SITE(100256)), Value(1.0), 1)) && (less(get(o_69339, NM(81), SITE(100257)), Value(0.7), 0) || ((equal(get(o_69339, NM(753), SITE(100258)), Value(0.0)) && less(get(o_69339, NM(81), SITE(100259)), Value(1.1), 0)) && less(get(o_69339, NM(103), SITE(100260)), s2_69322, 1)))) && ((equal(get(o_69339, NM(753), SITE(100261)), Value(0.0)) || less(get(o_69339, NM(81), SITE(100262)), Value(0.3), 0)) || ((less(get(o_69339, NM(81), SITE(100263)), Value(0.62), 0) && ({ Value t161325 = get(o_69339, NM(103), SITE(100264)); less(t161325, Value((num(s2_69322) - 6.0)), 1); })) && ((num(get(o_69339, NM(103), SITE(100265))) - num(s2_69322)) < 14.0))))) {
{
double half6_69340 = (num(({ Value t161326 = get(o_69339, NM(85), SITE(100266)); add(t161326, get(self, NM(85), SITE(100267))); })) / 2.0); double gap3_69341 = ((num(get(o_69339, NM(103), SITE(100268))) - num(s2_69322)) - half6_69340); double rel_69342 = ({ double t161327 = Jmax(num(v_69323), num(get(self, NM(1233), SITE(100269)))); (t161327 - num(get(o_69339, NM(296), SITE(100270)))); });
if ((gap3_69341 > 0.0)) {
{
if ((rel_69342 > 0.6)) {
{
double q2_69343 = (gap3_69341 / rel_69342);
if (less(Value((q2_69343 - 2.8)), get(self, NM(1322), SITE(100271)), 0)) {
(void)({ const double t161328 = Jmax(0.0, (q2_69343 - 2.8)); set(self, NM(1322), Value(t161328), SITE(100272)); t161328; });
}
if ((gap3_69341 < ({ double t161329 = (rel_69342 * ((less(get(self, NM(1136), SITE(100273)), Value(0.0), 1) && !moto2_69326) ? 5.0 : 2.8)); Jmax(Jmax(13.0, t161329), (truthy(get(self, NM(1233), SITE(100274))) ? (5.0 + (num(v_69323) * 2.2)) : 0.0)); }))) {
{
(void)(need3_69327 = true);
(void)(slip3_69328 = false);
if ((q2_69343 < t_69329)) {
{
(void)(t_69329 = q2_69343);
(void)(hit3_69330 = o_69339);
}
}
}
}
}
} else {
if ((((rel_69342 > 0.02) && (gap3_69341 < 2.5)) || (less(get(self, NM(143), SITE(100275)), Value(0.3), 1) && (gap3_69341 < (2.0 + (num(v_69323) * 0.05)))))) {
{
(void)(need3_69327 = true);
(void)(slip3_69328 = false);
}
}
}
}
} else {
if ((gap3_69341 > ((-2.0) * half6_69340))) {
{
if ((less(get(self, NM(143), SITE(100276)), Value(0.12), 1) || less(get(o_69339, NM(81), SITE(100277)), Value((-0.25)), 0))) {
{
(void)(need3_69327 = true);
(void)(t_69329 = 0.0);
(void)(hit3_69330 = o_69339);
}
}
}
} else {
if ((less(get(self, NM(143), SITE(100278)), Value(0.3), 1) && (gap3_69341 > ((((-2.0) * half6_69340) - 2.0) - (Jmax(0.0, num(v_69323)) * 0.08))))) {
(void)(need3_69327 = true);
}
}
}
}
}
}
if (truthy(({ const bool t161330 = !moto2_69326; t161330 ? Value(t161330) : get(self, NM(271), SITE(100279)); }))) {
(void)({ const bool t161331 = false; set(self, NM(12), Value(t161331), SITE(100280)); t161331; });
}
if ((less(v_69323, Value(3.0), 1) && !less(get(self, NM(1233), SITE(100281)), Value(0.0), 1))) {
{
Value a2_69344 = ({ const Value t161332 = get(self, NM(1064), SITE(100282)); ({ const Value t161333[] = {s2_69322, v_69323, N8_69325}; invoke(t161332, NM(1171), SITE(100283), t161333, uint32_t(3)); }); });
if (!equal(a2_69344, null)) {
return a2_69344;
}
}
}
if ((!need3_69327 && !truthy(get(self, NM(12), SITE(100284))))) {
return Value(0.0);
}
if (truthy(({ const bool t161337 = (need3_69327 && slip3_69328); !t161337 ? Value(t161337) : ({ const bool t161336 = less(get(self, NM(143), SITE(100285)), Value(0.3), 1); t161336 ? Value(t161336) : ({ const Value t161335 = ({ const Value t161334 = hit3_69330; !truthy(t161334) ? t161334 : Value(less(get(hit3_69330, NM(81), SITE(100286)), Value((-0.25)), 0)); }); !truthy(t161335) ? t161335 : Value((t_69329 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t161338 = hit3_69330; !truthy(t161338) ? t161338 : Value(less(get(hit3_69330, NM(81), SITE(100287)), Value((-0.2)), 0)); }))) {
(void)({ Value t161341 = hit3_69330; ({ const double t161340 = Jmax(num(({ const Value t161339 = get(hit3_69330, NM(2467), SITE(100288)); truthy(t161339) ? t161339 : Value(0.0); })), 0.5); set(t161341, NM(2467), Value(t161340), SITE(100289)); t161340; }); });
}
return Value(0.42);
}
}
bool over25_69331 = less(get(self, NM(143), SITE(100290)), Value(0.75), 1); double more8_69332 = (truthy(hit3_69330) ? Jmax(0.0, (num(({ const Value t161342 = get(get(self, NM(1520), SITE(100291)), NM(863), SITE(100292)); ({ const Value t161343[] = {hit3_69330, Value(1.85)}; invoke(t161342, NM(166), SITE(100293), t161343, uint32_t(2)); }); })) - 1.05)) : 0.0);
bool block8_69333 = false;
for (Walk t161344(get(self, NM(117), SITE(100294))); t161344.next();) { Value q2_69345 = t161344.now();
if (((less(get(q2_69345, NM(370), SITE(100295)), Value(0.0), 1) && !truthy(get(q2_69345, NM(757), SITE(100296)))) && ((less(get(q2_69345, NM(81), SITE(100297)), Value(0.45), 1) && less(get(q2_69345, NM(81), SITE(100298)), Value(1.5), 0)) || equal(get(q2_69345, NM(753), SITE(100299)), Value(1.0))))) {
{
double d_69346 = (num(get(q2_69345, NM(103), SITE(100300))) - num(s2_69322)); double g_69347 = (std::fabs(d_69346) - (num(({ Value t161345 = get(q2_69345, NM(85), SITE(100301)); add(t161345, get(self, NM(85), SITE(100302))); })) / 2.0)); double dv3_69348 = ((d_69346 > 0.0) ? (num(v_69323) - num(get(q2_69345, NM(296), SITE(100303)))) : (num(get(q2_69345, NM(296), SITE(100304))) - num(v_69323)));
if ((over25_69331 ? ((d_69346 > 0.0) && ((g_69347 < 0.8) || ((dv3_69348 > 0.0) && ((g_69347 / dv3_69348) < 1.5)))) : ((g_69347 < 2.5) || ((dv3_69348 > 0.0) && ((g_69347 / dv3_69348) < ((d_69346 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block8_69333 = true);
}
}
}
}
if ((!moto2_69326 && !over25_69331)) {
{
for (Walk t161346(get(self, NM(117), SITE(100305))); t161346.next();) { Value q2_69349 = t161346.now();
if ((((((less(get(q2_69349, NM(370), SITE(100306)), Value(0.0), 0) && !truthy(get(q2_69349, NM(757), SITE(100307)))) && less(get(q2_69349, NM(296), SITE(100308)), Value(4.0), 0)) && less(get(q2_69349, NM(81), SITE(100309)), Value((-1.45)), 1)) && ({ Value t161347 = get(q2_69349, NM(103), SITE(100310)); less(t161347, Value((num(s2_69322) - 6.0)), 1); })) && ({ double t161348 = (num(get(q2_69349, NM(103), SITE(100311))) - num(s2_69322)); (t161348 < (40.0 + (num(v_69323) * 7.0))); }))) {
(void)(block8_69333 = true);
}
}
}
}
if (truthy(({ const Value t161350 = ({ const bool t161349 = (less(get(self, NM(1132), SITE(100312)), Value(0.0), 1) && !moto2_69326); !t161349 ? Value(t161349) : hit3_69330; }); !truthy(t161350) ? t161350 : Value((t_69329 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_69326 && !over25_69331) && !block8_69333) && need3_69327) && less(get(self, NM(143), SITE(100313)), Value(0.3), 0)) && !less(get(self, NM(1136), SITE(100314)), Value(0.0), 1)) && !truthy(({ const Value t161351 = get(self, NM(1064), SITE(100315)); ({ const Value t161352[] = {s2_69322, (less(get(self, NM(1233), SITE(100317)), v_69323, 1) ? Value((num(add(v_69323, get(self, NM(1233), SITE(100316)))) / 2.0)) : v_69323), hit3_69330, Value(t_69329)}; invoke(t161351, NM(1933), SITE(100318), t161352, uint32_t(4)); }); })))) {
{
if ((t_69329 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t161359 = ({ const Value t161358 = ({ const Value t161357 = ({ const Value t161355 = ({ const Value t161354 = ({ const bool t161353 = moto2_69326; !t161353 ? Value(t161353) : hit3_69330; }); !truthy(t161354) ? t161354 : Value(less(get(hit3_69330, NM(753), SITE(100319)), Value(0.0), 1)); }); !truthy(t161355) ? t161355 : Value(less(get(hit3_69330, NM(81), SITE(100320)), Value(0.25), 1)); }); !truthy(t161357) ? t161357 : Value(({ Value t161356 = get(hit3_69330, NM(81), SITE(100321)); less(t161356, add(get(self, NM(143), SITE(100322)), Value(0.1)), 1); })); }); !truthy(t161358) ? t161358 : Value(less(get(self, NM(143), SITE(100323)), Value(0.5), 0)); }); !truthy(t161359) ? t161359 : Value((t_69329 < (1.7 + more8_69332))); }))) {
{
(void)({ const bool t161360 = true; set(self, NM(1164), Value(t161360), SITE(100324)); t161360; });
(void)({ const double t161361 = 1.0; set(hit3_69330, NM(2222), Value(t161361), SITE(100325)); t161361; });
(void)({ Value t161364 = hit3_69330; ({ const double t161363 = Jmax(num(({ const Value t161362 = get(hit3_69330, NM(3007), SITE(100326)); truthy(t161362) ? t161362 : Value(0.0); })), 0.5); set(t161364, NM(3007), Value(t161363), SITE(100327)); t161363; }); });
(void)({ const bool t161365 = true; set(hit3_69330, NM(1233), Value(t161365), SITE(100328)); t161365; });
return Value(0.0);
}
}
if (truthy(({ const Value t161367 = ({ const Value t161366 = hit3_69330; !truthy(t161366) ? t161366 : Value((less(get(self, NM(143), SITE(100329)), Value(0.6), 0) || block8_69333)); }); !truthy(t161367) ? t161367 : Value((t_69329 < (1.7 + more8_69332))); }))) {
{
(void)({ const bool t161368 = true; set(self, NM(1164), Value(t161368), SITE(100330)); t161368; });
for (Walk t161369(get(self, NM(117), SITE(100331))); t161369.next();) { Value o_69350 = t161369.now();
if (((((((less(get(o_69350, NM(370), SITE(100332)), Value(0.0), 1) && !truthy(get(o_69350, NM(757), SITE(100333)))) && less(get(o_69350, NM(81), SITE(100334)), Value(0.45), 0)) && less(get(o_69350, NM(81), SITE(100335)), Value((-0.45)), 1)) && less(get(o_69350, NM(103), SITE(100336)), s2_69322, 1)) && less(v_69323, get(o_69350, NM(296), SITE(100337)), 1)) && (({ double t161372 = ({ double t161371 = (num(get(o_69350, NM(103), SITE(100338))) - num(s2_69322)); (t161371 - (num(({ Value t161370 = get(o_69350, NM(85), SITE(100339)); add(t161370, get(self, NM(85), SITE(100340))); })) / 2.0)); }); (t161372 / (num(v_69323) - num(get(o_69350, NM(296), SITE(100341))))); }) < (1.7 + more8_69332)))) {
{
(void)({ const double t161373 = (-0.5); set(o_69350, NM(2222), Value(t161373), SITE(100342)); t161373; });
(void)({ const double t161375 = Jmax(num(({ const Value t161374 = get(o_69350, NM(3007), SITE(100343)); truthy(t161374) ? t161374 : Value(0.0); })), 0.5); set(o_69350, NM(3007), Value(t161375), SITE(100344)); t161375; });
(void)({ const bool t161376 = true; set(o_69350, NM(1233), Value(t161376), SITE(100345)); t161376; });
}
}
}
}
}
if (!block8_69333) {
return ((less(N8_69325, Value(2.0), 1) && need3_69327) ? ({ const Value t161377 = self; ({ const Value t161378[] = {s2_69322, v_69323}; invoke(t161377, NM(3114), SITE(100346), t161378, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_69325, Value(2.0), 1) && less(get(self, NM(143), SITE(100347)), Value(1.4), 1))) {
return ({ const Value t161379 = self; ({ const Value t161380[] = {s2_69322, v_69323}; invoke(t161379, NM(3114), SITE(100348), t161380, uint32_t(2)); }); });
}
if (!need3_69327) {
{
if (over25_69331) {
(void)({ const bool t161381 = false; set(self, NM(12), Value(t161381), SITE(100349)); t161381; });
}
return Value(0.0);
}
}
if (truthy(({ const bool t161388 = !over25_69331; !t161388 ? Value(t161388) : ({ const bool t161387 = (t_69329 > 1.15); t161387 ? Value(t161387) : ({ const Value t161386 = ({ const bool t161382 = less(get(self, NM(1233), SITE(100350)), Value(0.0), 1); !t161382 ? Value(t161382) : hit3_69330; }); !truthy(t161386) ? t161386 : Value(({ double t161385 = ({ double t161384 = (num(get(hit3_69330, NM(103), SITE(100351))) - num(s2_69322)); (t161384 - (num(({ Value t161383 = get(hit3_69330, NM(85), SITE(100352)); add(t161383, get(self, NM(85), SITE(100353))); })) / 2.0)); }); (t161385 > (1.15 * (num(v_69323) - num(get(hit3_69330, NM(296), SITE(100354)))))); })); }); }); }))) {
return Value(0.0);
}
if (over25_69331) {
(void)({ const bool t161389 = true; set(self, NM(1164), Value(t161389), SITE(100355)); t161389; });
}
if (truthy(hit3_69330)) {
{
if (less(get(hit3_69330, NM(81), SITE(100356)), Value(0.45), 0)) {
(void)({ const double t161390 = 0.8; set(hit3_69330, NM(2467), Value(t161390), SITE(100357)); t161390; });
}
(void)({ const Value t161391 = hit3_69330; set(self, NM(2059), t161391, SITE(100358)); t161391; });
for (Walk t161392(get(self, NM(117), SITE(100359))); t161392.next();) { Value o_69351 = t161392.now();
if (((((((less(get(o_69351, NM(370), SITE(100360)), Value(0.0), 1) && !truthy(get(o_69351, NM(757), SITE(100361)))) && less(get(o_69351, NM(81), SITE(100362)), Value(0.45), 0)) && equal(get(o_69351, NM(753), SITE(100363)), Value(0.0))) && less(get(o_69351, NM(103), SITE(100364)), s2_69322, 1)) && less(v_69323, get(o_69351, NM(296), SITE(100365)), 1)) && (({ double t161395 = ({ double t161394 = (num(get(o_69351, NM(103), SITE(100366))) - num(s2_69322)); (t161394 - (num(({ Value t161393 = get(o_69351, NM(85), SITE(100367)); add(t161393, get(self, NM(85), SITE(100368))); })) / 2.0)); }); (t161395 / (num(v_69323) - num(get(o_69351, NM(296), SITE(100369))))); }) < 2.6))) {
(void)({ const double t161397 = Jmax(num(({ const Value t161396 = get(o_69351, NM(2467), SITE(100370)); truthy(t161396) ? t161396 : Value(0.0); })), 0.8); set(o_69351, NM(2467), Value(t161397), SITE(100371)); t161397; });
}
}
}
}
return Value(0.42);
}
// function 57164
Value w10936(const Call& c) { Globals& G = *now_; (void)c;   const double S03_69742 = num(c.fn->held_()[0]); const Value someLane_69756 = c.fn->held_()[1]; const Value on14_69768 = c.fn->held_()[2]; const Value pit3_69757 = c.fn->held_()[3]; const Value D11_69765 = c.fn->held_()[4]; const Value w_69740 = c.fn->held_()[5]; const Value free4_69750 = c.fn->held_()[6]; const Value N8_69743 = c.fn->held_()[7];  Value h4_69895 = c[0]; Value i_69896 = c[1]; 
double X_69897 = (S03_69742 + ({ Value t162959 = ({ const Value t162958[] = {Value(0.0)}; call(h4_69895, undefined, t162958, uint32_t(1)); }); (num(t162959) * G.CELL8_1903); })); double o_69898 = ({ double t162965 = f10923(Value(X_69897), ({ const Value t162960[] = {Value(1.0)}; call(h4_69895, undefined, t162960, uint32_t(1)); }), w_69740); (t162965 + ({ double t162964 = ({ double t162962 = (less(({ const Value t162961[] = {Value(2.0)}; call(h4_69895, undefined, t162961, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t162962 * G.TRACK_313); }); (t162964 * (0.8 + (0.4 * num(({ const Value t162963[] = {Value(3.0)}; call(h4_69895, undefined, t162963, uint32_t(1)); }))))); })); }); double n3_69899 = (less(({ const Value t162966[] = {Value(4.0)}; call(h4_69895, undefined, t162966, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f10930(Value((X_69897 - 3.0)), Value((X_69897 + 5.0)), free4_69750, N8_69743))) {
{ Box* e_69900 = box(Value(0.0));
for (bool t162967 = false;; t162967 = true) { if (t162967) { e_69900 = box(e_69900->v); (e_69900->v = Value((num(e_69900->v) + 1.0)));
 } if (!less(e_69900->v, Value(n3_69899), 0)) break;
(void)({ const Value t162968[] = {Value(1.0), Value((X_69897 + ({ Value t162970 = e_69900->v; (num(t162970) * (1.1 + (1.3 * num(({ const Value t162969[] = {Value(5.0)}; call(h4_69895, undefined, t162969, uint32_t(1)); }))))); }))), Value((o_69898 + (({ Value t162972 = e_69900->v; (num(t162972) * (num(({ const Value t162971[] = {Value(6.0)}; call(h4_69895, undefined, t162971, uint32_t(1)); })) - 0.5)); }) * 0.8))), ({ Value t162976 = Value(function(w10937, "", 1, {h4_69895, Value(reinterpret_cast<uint64_t>(e_69900), 0)}, 2)); double t162977 = (0.26 + ({ double t162974 = (0.3 * num(({ const Value t162973[] = {Value(7.0)}; call(h4_69895, undefined, t162973, uint32_t(1)); }))); (t162974 / num(add(Value(1.0), e_69900->v))); })); f10927(t162976, t162977, (1.0 + (0.7 * num(({ const Value t162975[] = {Value(8.0)}; call(h4_69895, undefined, t162975, uint32_t(1)); }))))); }), made(SHAPE(1491), {Value(({ double t162979 = (num(D11_69765) * 0.86); (t162979 + (0.16 * num(({ const Value t162978[] = {Value(10.0)}; call(h4_69895, undefined, t162978, uint32_t(1)); })))); }))})}; call(pit3_69757, undefined, t162968, uint32_t(5)); });
} }
}
return undefined;
}
// function 57181
Value w10941(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_69742 = num(c.fn->held_()[0]); const Value on14_69768 = c.fn->held_()[1]; const Value w_69740 = c.fn->held_()[2]; const Value far8_69752 = c.fn->held_()[3]; const Value near14_69751 = c.fn->held_()[4]; const Value j_69738 = c.fn->held_()[5]; const Value line10_69749 = c.fn->held_()[6]; const double wide4_69863 = num(c.fn->held_()[7]); const Value free4_69750 = c.fn->held_()[8]; const Value N8_69743 = c.fn->held_()[9]; const Value out10_69739 = c.fn->held_()[10];  Value h4_69914 = c[0]; 
double X_69915 = (S03_69742 + ({ Value t163011 = ({ const Value t163010[] = {Value(0.0)}; call(h4_69914, undefined, t163010, uint32_t(1)); }); (num(t163011) * G.CELL8_1903); }));
if (!truthy(({ double t163012 = (X_69915 - 3.0); f10930(Value(t163012), Value((X_69915 + 3.0)), free4_69750, N8_69743); }))) {
return undefined;
}
Value Q6_69916 = ({ const Value t163013 = w_69740; ({ const Value t163014[] = {Value(X_69915)}; invoke(t163013, NM(661), SITE(101932), t163014, uint32_t(1)); }); }); double e_69917 = (less(get(Q6_69916, NM(740), SITE(101934)), Value(0.5), 1) ? ({ double t163015 = G.LANE_288; (t163015 * (num(get(Q6_69916, NM(126), SITE(101933))) - 0.5)); }) : f10917(Value(X_69915), w_69740)); Value p_69918 = Value(array());
double o_69919 = (less(({ const Value t163016[] = {Value(1.0)}; call(h4_69914, undefined, t163016, uint32_t(1)); }), Value(0.7), 0) ? (f10916(Value(X_69915), w_69740) + 0.05) : (G.LANE_288 * 0.5));
double end2_69920 = (less(({ const Value t163020[] = {Value(2.0)}; call(h4_69914, undefined, t163020, uint32_t(1)); }), Value(0.5), 0) ? (e_69917 - 0.05) : ({ double t163019 = o_69919; (t163019 + ({ double t163018 = (e_69917 - o_69919); (t163018 * (0.35 + (0.5 * num(({ const Value t163017[] = {Value(3.0)}; call(h4_69914, undefined, t163017, uint32_t(1)); }))))); })); }));
{ double k_69921 = 0.0;
for (; ((k_69921 < 14.0) && (o_69919 < end2_69920)); (k_69921 = (k_69921 + 1.0))) {
{
(void)({ const Value t163022 = p_69918; ({ const Value t163023[] = {listed({Value(X_69915), ({ const Value t163024[] = {Value(o_69919), Value((f10917(Value(X_69915), w_69740) - 0.05))}; call(G.min3_1912, undefined, t163024, uint32_t(2)); })})}; invoke(t163022, NM(2), SITE(101935), t163023, uint32_t(1)); }); });
(void)(X_69915 = ({ double t163030 = X_69915; (t163030 + ((num(({ const Value t163025 = self; ({ const Value t163026[] = {Value(200.0), Value(({ double t163027 = (num(j_69738) * 16.0); (t163027 + k_69921); })), ({ const Value t163028[] = {Value((num(({ const Value t163029[] = {Value(4.0)}; call(h4_69914, undefined, t163029, uint32_t(1)); })) * 999.0))}; call(G.floor_1910, undefined, t163028, uint32_t(1)); })}; invoke(t163025, NM(140), SITE(101936), t163026, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_69919 = ({ double t163036 = o_69919; (t163036 + (0.45 + (0.6 * num(({ const Value t163031 = self; ({ const Value t163032[] = {Value(201.0), Value(({ double t163033 = (num(j_69738) * 16.0); (t163033 + k_69921); })), ({ const Value t163034[] = {Value((num(({ const Value t163035[] = {Value(4.0)}; call(h4_69914, undefined, t163035, uint32_t(1)); })) * 999.0))}; call(G.floor_1910, undefined, t163034, uint32_t(1)); })}; invoke(t163031, NM(140), SITE(101937), t163032, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t163037 = p_69918; ({ const Value t163038[] = {listed({Value(X_69915), ({ const Value t163039[] = {Value(o_69919), Value(end2_69920), Value((f10917(Value(X_69915), w_69740) - 0.05))}; call(G.min3_1912, undefined, t163039, uint32_t(3)); })})}; invoke(t163037, NM(2), SITE(101938), t163038, uint32_t(1)); }); });
(void)({ double t163041 = (wide4_69863 * (0.8 + (0.5 * num(({ const Value t163040[] = {Value(5.0)}; call(h4_69914, undefined, t163040, uint32_t(1)); }))))); f10914(p_69918, Value(t163041), Value(0.46), made(SHAPE(1693), {Value(1.0)}), out10_69739); });
return undefined;
}
// backache 57475
Value w11010(const Call& c) { Globals& G = *now_; (void)c;     Value t_70209 = c[0]; 
Value a2_70210 = ({ const Value t163515[] = {t_70209, Value(0.1), Value(0.8)}; call(G.ease3_1942, undefined, t163515, uint32_t(3)); });
return made(SHAPE(1712), {Value((num(({ const Value t163516[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t163517[] = {Value((num(t_70209) * 1.4))}; call(G.sin4_1932, undefined, t163517, uint32_t(1)); })))))}; call(G.mix6_1941, undefined, t163516, uint32_t(3)); })) * num(a2_70210))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// warrior 57600
Value w11083(const Call& c) { Globals& G = *now_; (void)c;     Value t_70295 = c[0]; 
return made(SHAPE(1738), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t163654[] = {t_70295}; call(G.sin4_1932, undefined, t163654, uint32_t(1)); }))))});
}
// ride 57623
Value w11097(const Call& c) { Globals& G = *now_; (void)c;     Value t_70311 = c[0]; 
return made(SHAPE(1743), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t163690[] = {Value((num(t_70311) * 5.0))}; call(G.cos3_1933, undefined, t163690, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t163691[] = {Value((num(t_70311) * 5.0))}; call(G.sin4_1932, undefined, t163691, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t163692[] = {Value((num(t_70311) * 5.0))}; call(G.cos3_1933, undefined, t163692, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t163693[] = {Value((num(t_70311) * 5.0))}; call(G.sin4_1932, undefined, t163693, uint32_t(1)); })))))})})});
}
// torque 57648
Value w11112(const Call& c) { Globals& G = *now_; (void)c;     Value t_70329 = c[0]; 
double u_70330 = (0.5 - (0.5 * num(({ const Value t163711[] = {Value((num(t_70329) * 3.0))}; call(G.cos3_1933, undefined, t163711, uint32_t(1)); }))));
return made(SHAPE(1716), {Value(0.5), Value((0.2 + (0.1 * u_70330))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_70330)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// veil 61324
Value w11171(const Call& c) { (void)c;     Value c2_70592 = c[0]; Value q2_70593 = c[1]; 
if (!truthy(get(q2_70593, NM(1067), SITE(102290)))) {
{
Value H7_70594 = get(q2_70593, NM(227), SITE(102291)); Value g_70595 = ({ const Value t164152 = ({ const Value t164150 = c2_70592; ({ const Value t164151[] = {Value(0.0), Value(0.0), Value(0.0), H7_70594}; invoke(t164150, NM(301), SITE(102292), t164151, uint32_t(4)); }); }); set(q2_70593, NM(1067), t164152, SITE(102293)); t164152; });
(void)({ const Value t164153 = g_70595; ({ const Value t164154[] = {Value(0.0), TX(11878)}; invoke(t164153, NM(45), SITE(102294), t164154, uint32_t(2)); }); });
(void)({ const Value t164155 = g_70595; ({ const Value t164156[] = {Value(0.42), TX(11879)}; invoke(t164155, NM(45), SITE(102295), t164156, uint32_t(2)); }); });
(void)({ const Value t164157 = g_70595; ({ const Value t164158[] = {Value(0.62), TX(11880)}; invoke(t164157, NM(45), SITE(102296), t164158, uint32_t(2)); }); });
(void)({ const Value t164159 = g_70595; ({ const Value t164160[] = {Value(1.0), TX(11881)}; invoke(t164159, NM(45), SITE(102297), t164160, uint32_t(2)); }); });
}
}
return get(q2_70593, NM(1067), SITE(102298));
}
// rows3 62270
Value w11224(const Call& c) { (void)c;     Value x02_70745 = c[0]; Value x12_70746 = c[1]; Value l_70747 = c[2]; 
return ({ const Value t164697 = l_70747; ({ const Value t164698[] = {Value(function(w11225, "", 1, {x02_70745, x12_70746}, 2))}; invoke(t164697, NM(16), SITE(102747), t164698, uint32_t(1)); }); });
}
// function 63142
Value w11283(const Call& c) { (void)c;     Value y_71092 = c[0]; 
return listed({listed({Value((-5.2)), y_71092}), listed({Value((-1.8)), y_71092})});
}
// door 65298
Value w11380(const Call& c) { (void)c;     Value S44_71449 = c[0]; 
return ({ const Value t167191 = get(get(S44_71449, NM(1145), SITE(104564)), NM(1083), SITE(104565)); !t167191.none() ? t167191 : get(S44_71449, NM(7), SITE(104566)); });
}
// function 66665
Value w11395(const Call& c) { (void)c;   const Value from4_71468 = c.fn->held_()[0];  Value a2_71487 = c[0]; 
return ({ const Value t167350 = a2_71487; ({ const Value t167351[] = {Value((equal(from4_71468, TX(13)) ? (-1.0) : 1.0))}; invoke(t167350, NM(143), SITE(104679), t167351, uint32_t(1)); }); });
}
// function 68480
static Sleeper g11438(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71615 = c[0]; 
Value a2_71616 = ({ const Value t168156 = S44_71615; ({ const Value t168157[] = {TX(1403), TX(13)}; invoke(t168156, NM(1138), SITE(105284), t168157, uint32_t(2)); }); }); Value b_71617 = ({ const Value t168158 = S44_71615; ({ const Value t168159[] = {TX(1172), TX(13)}; invoke(t168158, NM(1138), SITE(105285), t168159, uint32_t(2)); }); });
(void)({ const Value t168160 = b_71617; const Value t168162 = get(t168160, NM(7), SITE(105286)); const double t168163 = (num(t168162) - 1.0); set(t168160, NM(7), Value(t168163), SITE(105287)); t168163; });
Value m3_71618 = ({ const Value t168164 = S44_71615; ({ const Value t168165[] = {({ const Value t168166 = S44_71615; ({ const Value t168167[] = {TX(1346), TX(1123), TX(1122)}; invoke(t168166, NM(1137), SITE(105288), t168167, uint32_t(3)); }); }), TX(13)}; invoke(t168164, NM(1138), SITE(105289), t168165, uint32_t(2)); }); });
(void)({ const Value t168168 = m3_71618; const Value t168170 = get(t168168, NM(7), SITE(105290)); const double t168171 = (num(t168170) - 2.4); set(t168168, NM(7), Value(t168171), SITE(105291)); t168171; });
(void)({ const Value t168172 = S44_71615; ({ const Value t168173[] = {({ const Value t168174 = m3_71618; ({ const Value t168175[] = {Value((num(get(S44_71615, NM(7), SITE(105292))) - 2.0)), get(S44_71615, NM(522), SITE(105293))}; invoke(t168174, NM(1136), SITE(105294), t168175, uint32_t(2)); }); })}; invoke(t168172, NM(453), SITE(105295), t168173, uint32_t(1)); }); });
{ double i_71619 = 0.0;
for (; (i_71619 < 6.0); (i_71619 = (i_71619 + 1.0))) {
{
Value x_71620 = ({ Value t168179 = get(S44_71615, NM(7), SITE(105296)); add(t168179, ({ const Value t168177 = S44_71615; ({ const Value t168178[] = {Value((-3.0)), Value(3.0)}; invoke(t168177, NM(126), SITE(105297), t168178, uint32_t(2)); }); })); });
if (truthy(({ const Value t168180 = S44_71615; ({ const Value t168181[] = {Value(0.35)}; invoke(t168180, NM(124), SITE(105298), t168181, uint32_t(1)); }); }))) {
(void)({ const Value t168182 = S44_71615; ({ const Value t168183[] = {TX(1416), Value((-18.0)), a2_71616}; invoke(t168182, NM(1122), SITE(105299), t168183, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t168184 = S44_71615; ({ const Value t168185[] = {({ const Value t168186 = a2_71616; ({ const Value t168187[] = {x_71620, get(S44_71615, NM(522), SITE(105300)), made(SHAPE(282), {Value(true)})}; invoke(t168186, NM(1136), SITE(105301), t168187, uint32_t(3)); }); }), ({ const Value t168188 = b_71617; ({ const Value t168189[] = {add(x_71620, Value((truthy(double(i32(i_71619) & i32(1.0))) ? 0.8 : (-0.8)))), get(S44_71615, NM(522), SITE(105302)), made(SHAPE(282), {Value(true)})}; invoke(t168188, NM(1136), SITE(105303), t168189, uint32_t(3)); }); })}; invoke(t168184, NM(292), SITE(105304), t168185, uint32_t(2)); }); })});
if (truthy(({ const Value t168190 = S44_71615; ({ const Value t168191[] = {Value(0.12)}; invoke(t168190, NM(124), SITE(105305), t168191, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168192 = a2_71616; ({ const Value t168193[] = {TX(1463), Value(1.6)}; invoke(t168192, NM(1140), SITE(105306), t168193, uint32_t(2)); }); })});
(void)({ const Value t168194 = S44_71615; ({ const Value t168195[] = {TX(1678), Value((-18.0)), a2_71616}; invoke(t168194, NM(1122), SITE(105307), t168195, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168196 = S44_71615; ({ const Value t168197[] = {({ const Value t168198 = m3_71618; ({ const Value t168199[] = {Value((num(get(a2_71616, NM(7), SITE(105308))) - 0.5)), get(S44_71615, NM(522), SITE(105309)), made(SHAPE(282), {Value(true)})}; invoke(t168198, NM(1136), SITE(105310), t168199, uint32_t(3)); }); }), ({ const Value t168200 = a2_71616; ({ const Value t168201[] = {TX(1574), Value(2.0)}; invoke(t168200, NM(1140), SITE(105311), t168201, uint32_t(2)); }); })}; invoke(t168196, NM(292), SITE(105312), t168197, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168202 = S44_71615; ({ const Value t168203[] = {({ const Value t168204 = m3_71618; ({ const Value t168205[] = {TX(1573), Value(4.0)}; invoke(t168204, NM(1140), SITE(105313), t168205, uint32_t(2)); }); }), ({ const Value t168206 = a2_71616; ({ const Value t168207[] = {TX(1574), Value(3.5)}; invoke(t168206, NM(1140), SITE(105314), t168207, uint32_t(2)); }); })}; invoke(t168202, NM(292), SITE(105315), t168203, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t168208 = m3_71618; ({ const Value t168209[] = {a2_71616}; invoke(t168208, NM(256), SITE(105316), t168209, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168210 = m3_71618; ({ const Value t168211[] = {TX(1417), Value(2.0)}; invoke(t168210, NM(1140), SITE(105317), t168211, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168212 = S44_71615; ({ const Value t168213[] = {({ const Value t168214 = m3_71618; ({ const Value t168215[] = {Value(1.0)}; invoke(t168214, NM(143), SITE(105318), t168215, uint32_t(1)); }); }), ({ const Value t168216 = a2_71616; ({ const Value t168217[] = {Value(1.0)}; invoke(t168216, NM(143), SITE(105319), t168217, uint32_t(1)); }); }), ({ const Value t168218 = b_71617; ({ const Value t168219[] = {Value(1.0)}; invoke(t168218, NM(143), SITE(105320), t168219, uint32_t(1)); }); })}; invoke(t168212, NM(292), SITE(105321), t168213, uint32_t(3)); }); })});
co_return undefined;
}
Value w11438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 69772
Value w11513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_71828 = c[0]; Value o_71829 = c[1]; Value x_71830 = c[2]; Value z_71831 = c[3]; 
(void)({ const Value t169489 = global(NM(50), SITE(106213)); ({ const Value t169490[] = {self, made(SHAPE(1772), {S44_71828, x_71830, z_71831, Value(1.0), TX(509), Value(0.0), Value(({ const Value t169491 = get(S44_71828, NM(1093), SITE(106214)); const Value t169493 = get(t169491, NM(3151), SITE(106215)); const double t169494 = (num(t169493) + 1.0); set(t169491, NM(3151), Value(t169494), SITE(106216)); t169494; }))}), o_71829}; invoke(t169489, NM(55), SITE(106217), t169490, uint32_t(3)); }); });
return self;
}
// toner 70826
Value w11670(const Call& c) { (void)c;     Value K2_72357 = c[0]; Value t171164 = c[1]; if (t171164.undef()) t171164 = Value(0.0); Value k_72358 = t171164; 
return (truthy(get(K2_72357, NM(1092), SITE(107758))) ? Value(function(w11671, "", 1, {K2_72357}, 2)) : Value(function(w11672, "", 1, {K2_72357, k_72358}, 2)));
}
// handcart 71190
Value w11732(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72778 = c[0]; Value a2_72779 = c[1]; Value x_72780 = c[2]; Value y_72781 = c[3]; Value m3_72782 = c[4]; Value t_72783 = c[5]; Value line10_72784 = c[6]; 
Value P15_72785 = ({ const Value t171712[] = {K2_72778, a2_72779, x_72780, y_72781, m3_72782, line10_72784}; call(G.pen2_2236, undefined, t171712, uint32_t(6)); });
(void)({ const Value t171713 = P15_72785; ({ const Value t171714[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t171715[] = {TX(1162)}; call(t_72783, undefined, t171715, uint32_t(1)); }), Value(0.045)}; invoke(t171713, NM(49), SITE(108019), t171714, uint32_t(3)); }); });
(void)({ const Value t171716[] = {P15_72785, t_72783, Value((-0.08)), Value(0.12)}; call(G.wheel3_2237, undefined, t171716, uint32_t(4)); });
{ double i_72786 = 0.0;
for (; ({ double t171719 = i_72786; less(Value(t171719), ({ const Value t171718 = get(a2_72779, NM(126), SITE(108020)); truthy(t171718) ? t171718 : Value(3.0); }), 0); }); (i_72786 = (i_72786 + 1.0))) {
(void)({ const Value t171720 = P15_72785; ({ const Value t171721[] = {Value(((-0.08) + (i_72786 * 0.02))), Value((0.1 + (i_72786 * 0.31))), Value(0.4), Value(0.3), ({ const Value t171722[] = {({ Value t171723 = listed({TX(889), TX(514), TX(12004)}); element(t171723, Jmod(i_72786, 3.0)); })}; call(t_72783, undefined, t171722, uint32_t(1)); })}; invoke(t171720, NM(488), SITE(108021), t171721, uint32_t(5)); }); });
} }
return undefined;
}
// dust 71235
Value w11735(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72809 = c[0]; Value a2_72810 = c[1]; Value x_72811 = c[2]; Value y_72812 = c[3]; Value m3_72813 = c[4]; Value t_72814 = c[5]; 
Value P15_72815 = ({ const Value t171797[] = {K2_72809, a2_72810, x_72811, y_72812, m3_72813}; call(G.pen2_2236, undefined, t171797, uint32_t(5)); }); double al_72816 = (1.0 - num(({ const Value t171798[] = {Value(({ Value t171800 = get(a2_72810, NM(174), SITE(108070)); (num(t171800) / num(({ const Value t171799 = get(a2_72810, NM(159), SITE(108071)); truthy(t171799) ? t171799 : Value(1.6); }))); }))}; call(G.clamp8_2218, undefined, t171798, uint32_t(1)); })));
(void)({ const Value t171801 = get(K2_72809, NM(186), SITE(108072)); invoke(t171801, NM(35), SITE(108073), nullptr, uint32_t(0)); });
{ double i_72817 = 0.0;
for (; (i_72817 < 7.0); (i_72817 = (i_72817 + 1.0))) {
{
(void)({ const double t171803 = (0.34 * al_72816); set(get(K2_72809, NM(186), SITE(108074)), NM(30), Value(t171803), SITE(108075)); t171803; });
(void)({ const Value t171804 = P15_72815; ({ const Value t171805[] = {Value(({ double t171808 = ({ double t171806 = ((i_72817 - 3.0) * 0.22); (t171806 * (1.0 + (num(get(a2_72810, NM(174), SITE(108076))) * 0.5))); }); (t171808 + (0.06 * std::sin(({ double t171807 = (num(get(K2_72809, NM(507), SITE(108077))) * 20.0); (t171807 + i_72817); })))); })), Value(({ double t171809 = (0.16 + (0.12 * Jmod(i_72817, 3.0))); (t171809 + (num(get(a2_72810, NM(174), SITE(108078))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_72810, NM(174), SITE(108079)))))), ({ const Value t171810[] = {TX(12006)}; call(t_72814, undefined, t171810, uint32_t(1)); }), Value(false)}; invoke(t171804, NM(349), SITE(108080), t171805, uint32_t(5)); }); });
}
} }
(void)({ const Value t171811 = get(K2_72809, NM(186), SITE(108081)); invoke(t171811, NM(40), SITE(108082), nullptr, uint32_t(0)); });
return undefined;
}
// mower 71297
Value w11743(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72876 = c[0]; Value a2_72877 = c[1]; Value x_72878 = c[2]; Value y_72879 = c[3]; Value m3_72880 = c[4]; Value t_72881 = c[5]; Value line10_72882 = c[6]; 
Value P15_72883 = ({ const Value t171895[] = {K2_72876, a2_72877, x_72878, y_72879, m3_72880, line10_72882}; call(G.pen2_2236, undefined, t171895, uint32_t(6)); });
(void)({ const Value t171896 = P15_72883; ({ const Value t171897[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t171898[] = {TX(1281)}; call(t_72881, undefined, t171898, uint32_t(1)); })}; invoke(t171896, NM(488), SITE(108139), t171897, uint32_t(5)); }); });
(void)({ const Value t171899[] = {P15_72883, t_72881, Value((-0.26)), Value(0.11)}; call(G.wheel3_2237, undefined, t171899, uint32_t(4)); });
(void)({ const Value t171900[] = {P15_72883, t_72881, Value(0.26), Value(0.11)}; call(G.wheel3_2237, undefined, t171900, uint32_t(4)); });
(void)({ const Value t171901 = P15_72883; ({ const Value t171902[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t171903[] = {TX(655)}; call(t_72881, undefined, t171903, uint32_t(1)); }), Value(0.035)}; invoke(t171901, NM(49), SITE(108140), t171902, uint32_t(3)); }); });
return undefined;
}
// bench 72924
Value w11828(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_2461;
}
// draw 76326
Value w12088(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K2_74562 = c.fn->held_()[0]; const Value y_74567 = c.fn->held_()[1]; const Value x_74568 = c.fn->held_()[2]; const double m3_74569 = num(c.fn->held_()[3]);   
return ({ const Value t176207 = self; ({ const Value t176208[] = {K2_74562, y_74567, x_74568, Value(m3_74569)}; invoke(t176207, NM(3234), SITE(111300), t176208, uint32_t(4)); }); });
}
// function 77111
Value w12154(const Call& c) { (void)c;     Value p_74964 = c[0]; 
return ({ const Value t177355 = ({ const Value t177353 = p_74964; ({ const Value t177354[] = {TX(1)}; invoke(t177353, NM(20), SITE(112246), t177354, uint32_t(1)); }); }); ({ const Value t177356[] = {Value(function(w12155, "", 1, {}, 2))}; invoke(t177355, NM(16), SITE(112247), t177356, uint32_t(1)); }); });
}
// track3 77181
Value f12158(Value z_75041, double w_75042, Value c2_75021, Value R6_75020) { 
(void)({ const Value t177547 = c2_75021; invoke(t177547, NM(119), SITE(112419), nullptr, uint32_t(0)); });
(void)({ const Value t177548 = R6_75020; ({ const Value t177549[] = {({ const Value t177550 = z_75041; ({ const Value t177551[] = {Value(function(w12159, "", 1, {Value(w_75042)}, 2))}; invoke(t177550, NM(16), SITE(112420), t177551, uint32_t(1)); }); })}; invoke(t177548, NM(452), SITE(112421), t177549, uint32_t(1)); }); });
(void)({ const Value t177552 = R6_75020; ({ const Value t177553[] = {({ const Value t177554 = z_75041; ({ const Value t177555[] = {Value(function(w12160, "", 1, {Value(w_75042)}, 2))}; invoke(t177554, NM(16), SITE(112422), t177555, uint32_t(1)); }); })}; invoke(t177552, NM(158), SITE(112423), t177553, uint32_t(1)); }); });
(void)({ const Value t177556 = c2_75021; invoke(t177556, NM(277), SITE(112424), nullptr, uint32_t(0)); });
return undefined;
}
// function 78658
Value w12297(const Call& c) { (void)c;     Value p2_76093 = c[0]; 
(void)({ const Value t179619 = p2_76093; ({ const Value t179620[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2784)}; invoke(t179619, NM(61), SITE(113886), t179620, uint32_t(5)); }); });
return undefined;
}
// frac3 81091
Value w12466(const Call& c) { (void)c;     Value x_76836 = c[0]; 
return Value((num(x_76836) - std::floor(num(x_76836))));
}
// pine 82018
Value w12531(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77249 = c[0]; 
double b_77250 = (0.06 * (num(({ const Value t181913[] = {s2_77249, Value(1.0)}; call(G.hash_268, undefined, t181913, uint32_t(2)); })) - 0.3)); Value l_77251 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_77250)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_77250)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t181914 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_77250)), Value(0.66)}), listed({Value((0.018 + b_77250)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_77251, NM(52), t181914, SITE(115321)); t181914; });
return l_77251;
}
// topOf 82102
Value w12545(const Call& c) { Globals& G = *now_; (void)c;     Value l_77325 = c[0]; 
Value y_77326 = ({ const Value t182004 = G.TOPS3_2682; ({ const Value t182005[] = {l_77325}; invoke(t182004, NM(75), SITE(115356), t182005, uint32_t(1)); }); });
if (({ Value t182006 = y_77326; equal(t182006, ({ 0.0; undefined; })); })) {
{
(void)(y_77326 = Value(1.0));
for (Walk t182007(({ const Value t182008 = get(l_77325, NM(51), SITE(115357)); truthy(t182008) ? t182008 : Value(array()); })); t182007.next();) { Value q2_77327 = t182007.now();
if (less(lengthOf(q2_77327, SITE(115358)), Value(5.0), 1)) {
{ double i_77328 = 0.0;
for (; ({ double t182010 = i_77328; less(Value(t182010), lengthOf(q2_77327, SITE(115359)), 0); }); (i_77328 = (i_77328 + 1.0))) {
{
Value a2_77329 = element(q2_77327, i_77328); Value b_77330 = element(q2_77327, ({ double t182011 = (i_77328 + 1.0); Jmod(t182011, num(lengthOf(q2_77327, SITE(115360)))); }));
if (({ bool t182012 = less(element(a2_77329, 0.0), Value(0.0), 2); !(t182012 == less(element(b_77330, 0.0), Value(0.0), 2)); })) {
{
Value v_77331 = ({ Value t182017 = element(a2_77329, 1.0); add(t182017, Value(({ double t182016 = ({ double t182014 = ({ Value t182013 = element(b_77330, 1.0); (num(t182013) - num(element(a2_77329, 1.0))); }); (t182014 * (0.0 - num(element(a2_77329, 0.0)))); }); (t182016 / ({ Value t182015 = element(b_77330, 0.0); (num(t182015) - num(element(a2_77329, 0.0))); })); }))); });
if (less(v_77331, Value(0.1), 1)) {
(void)(y_77326 = Value(Jmin(num(y_77326), num(v_77331))));
}
}
}
}
} }
}
}
(void)({ const Value t182018 = G.TOPS3_2682; ({ const Value t182019[] = {l_77325, (y_77326 = (less(y_77326, Value(1.0), 0) ? add(y_77326, Value(0.015)) : Value(0.42)))}; invoke(t182018, NM(76), SITE(115361), t182019, uint32_t(2)); }); });
}
}
return y_77326;
}
// function 88417
Value w12694(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_78225 = c.fn->held_()[0]; const Value soft9_78228 = c.fn->held_()[1]; const Value low9_78226 = c.fn->held_()[2]; const Value more8_78227 = c.fn->held_()[3];  Value X_78229 = c[0]; Value z_78230 = c[1]; Value base11_78231 = c[2]; Value k_78232 = c[3]; Value sd_78233 = c[4]; Value w_78234 = c[5]; 
Value B14_78235 = ({ const Value t184438[] = {w_78234, X_78229}; call(G.shoreAt_2776, undefined, t184438, uint32_t(2)); }); double R6_78236 = (0.5 + (0.5 * num(({ const Value t184439[] = {sd_78233, add(Value(1430.0), k_78232), Value((num(X_78229) / ((num(z_78230) * 0.9) + 400.0)))}; call(G.noise_269, undefined, t184439, uint32_t(3)); })))); Value q2_78237 = ({ const Value t184440[] = {sd_78233, add(Value(1440.0), k_78232), Value((num(X_78229) / ((num(z_78230) * 0.16) + 80.0)))}; call(G.noise_269, undefined, t184440, uint32_t(3)); });
if (less(z_78230, Value(62.0), 0)) {
return Value(({ Value t184442 = add(V5_78225, Value(1.6)); Jmax(num(t184442), ({ double t184441 = (num(base11_78231) - 1.4); (t184441 + (0.3 * num(q2_78237))); })); }));
}
if (less(z_78230, Value(78.0), 0)) {
return Value((less(B14_78235, Value(90.0), 0) ? ({ Value t184443 = add(V5_78225, Value(1.4)); Jmax(num(t184443), (num(base11_78231) - 2.0)); }) : ({ Value t184444 = add(V5_78225, Value(0.9)); Jmax(num(t184444), (num(base11_78231) - 3.4)); })));
}
double L5_78239 = (200.0 * num(({ const Value t184445[] = {z_78230, Value(78.0), Value(110.0)}; call(G.ease_267, undefined, t184445, uint32_t(3)); })));
Value y_78240 = f12695(B14_78235, base11_78231, V5_78225, z_78230, soft9_78228, low9_78226, more8_78227, R6_78236);
if ((L5_78239 > 20.0)) {
{
Value b0_78242 = ({ const Value t184446[] = {w_78234, Value((num(X_78229) - L5_78239))}; call(G.shoreAt_2776, undefined, t184446, uint32_t(2)); }); Value b1_78243 = ({ const Value t184447[] = {w_78234, add(X_78229, Value(L5_78239))}; call(G.shoreAt_2776, undefined, t184447, uint32_t(2)); });
if ((std::fabs((num(b1_78243) - num(b0_78242))) > 60.0)) {
{
(void)(y_78240 = ({ double t184449 = (num(({ Value t184448 = f12695(b0_78242, base11_78231, V5_78225, z_78230, soft9_78228, low9_78226, more8_78227, R6_78236); add(t184448, f12695(b1_78243, base11_78231, V5_78225, z_78230, soft9_78228, low9_78226, more8_78227, R6_78236)); })) / 2.0); add(Value(t184449), y_78240); }));
for (Walk t184450(listed({Value(0.25), Value(0.5), Value(0.75)})); t184450.next();) { Value e_78244 = t184450.now();
(void)(y_78240 = ({ Value t184454 = y_78240; add(t184454, ({ Value t184453 = f12695(({ const Value t184451[] = {w_78234, Value((num(X_78229) - (L5_78239 * num(e_78244))))}; call(G.shoreAt_2776, undefined, t184451, uint32_t(2)); }), base11_78231, V5_78225, z_78230, soft9_78228, low9_78226, more8_78227, R6_78236); add(t184453, f12695(({ const Value t184452[] = {w_78234, add(X_78229, Value((L5_78239 * num(e_78244))))}; call(G.shoreAt_2776, undefined, t184452, uint32_t(2)); }), base11_78231, V5_78225, z_78230, soft9_78228, low9_78226, more8_78227, R6_78236)); })); }));
}
(void)(y_78240 = Value((num(y_78240) / 8.0)));
}
}
}
}
return ({ const Value t184455[] = {Value((num(V5_78225) - 3.0)), ({ Value t184456 = y_78240; add(t184456, Value(((2.0 + (num(z_78230) * 0.003)) * num(q2_78237)))); }), ({ const Value t184457[] = {Value((num(z_78230) - num(B14_78235))), Value(((-12.0) - (num(z_78230) * 0.05))), Value((8.0 + (num(z_78230) * 0.05)))}; call(G.ease_267, undefined, t184457, uint32_t(3)); })}; call(G.mix3_265, undefined, t184455, uint32_t(3)); });
}
// wet3 88767
Value w12735(const Call& c) { (void)c;     Value K2_78448 = c[0]; Value i_78449 = c[1]; 
Value R6_78450 = ({ const Value t184824 = get(({ Value t184822 = get(K2_78448, NM(619), SITE(117054)); element(t184822, get(K2_78448, NM(620), SITE(117055))); }), NM(676), SITE(117056)); truthy(t184824) ? t184824 : get(({ Value t184823 = get(K2_78448, NM(619), SITE(117057)); element(t184823, get(K2_78448, NM(622), SITE(117058))); }), NM(676), SITE(117059)); });
return ({ const Value t184829 = ({ const Value t184825 = R6_78450; !truthy(t184825) ? t184825 : Value(less(get(i_78449, NM(522), SITE(117060)), Value(70.0), 1)); }); !truthy(t184829) ? t184829 : Value(({ Value t184828 = ({ const Value t184826 = get(K2_78448, NM(104), SITE(117061)); ({ const Value t184827[] = {get(i_78449, NM(103), SITE(117062)), get(i_78449, NM(522), SITE(117063))}; invoke(t184826, NM(81), SITE(117064), t184827, uint32_t(2)); }); }); less(t184828, add(get(R6_78450, NM(677), SITE(117065)), Value(0.3)), 0); })); });
}
// function 90803
Value w12924(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_79244 = c.fn->held_()[0]; const double h4_79246 = num(c.fn->held_()[1]); const double w_79245 = num(c.fn->held_()[2]); const Value css12_79240 = c.fn->held_()[3]; const Value L5_79242 = c.fn->held_()[4];  Value d_79251 = c[0]; Value share9_79252 = c[1]; 
return ({ const Value t186531 = P15_79244; ({ const Value t186532[] = {listed({listed({Value((num(d_79251) * (-6.0))), Value((h4_79246 - 13.0))}), listed({Value((num(d_79251) * (-70.0))), Value((h4_79246 - 4.0))}), listed({Value((num(d_79251) * (-84.0))), Value((h4_79246 - 6.0))}), listed({Value((num(d_79251) * (-150.0))), Value(26.0)}), listed({Value((num(d_79251) * (-w_79245))), Value(4.0)}), listed({Value((num(d_79251) * (-40.0))), Value(6.0)}), listed({Value((num(d_79251) * (-30.0))), Value(40.0)})}), ({ const Value t186533[] = {G.BLACK9_2844, Value(((0.26 * num(add(Value(0.3), get(L5_79242, NM(501), SITE(118048))))) * num(share9_79252)))}; call(css12_79240, undefined, t186533, uint32_t(2)); }), Value(false)}; invoke(t186531, NM(487), SITE(118049), t186532, uint32_t(3)); }); });
}
// function 91311
Value w12980(const Call& c) { (void)c;     Value a2_79603 = c[0]; 
return listed({listed({a2_79603, Value(0.0)}), listed({add(a2_79603, Value(0.1)), Value(0.34)}), listed({add(a2_79603, Value(0.3)), Value(0.4)})});
}
// lights 91505
Value w13004(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79752 = c[0]; Value q2_79753 = c[1]; Value T6_79754 = c[2]; 
const Value t188215 = K2_79752; needObject(t188215); Value c2_79755 = get(t188215, NM(186), SITE(119173)); const Value t188216 = T6_79754; needObject(t188216); Value x_79756 = get(t188216, NM(7), SITE(119174)); Value y_79757 = get(t188216, NM(8), SITE(119175)); Value m3_79758 = get(t188216, NM(302), SITE(119176)); double t_79759 = Jmod(num(get(K2_79752, NM(507), SITE(119177))), 40.0); double n3_79760 = 3.0; Value go4_79761 = ({ const Value t188217[] = {Value(t_79759), Value(30.0), Value(31.2)}; call(G.ease_267, undefined, t188217, uint32_t(3)); }); double a2_79762 = ({ double t188220 = ({ Value t188218 = get(get(K2_79752, NM(207), SITE(119178)), NM(549), SITE(119179)); (num(t188218) * (1.0 - num(go4_79761))); }); (t188220 * num(({ const Value t188219[] = {Value(t_79759), Value(0.0), Value(4.0)}; call(G.ease_267, undefined, t188219, uint32_t(3)); }))); });
if ((a2_79762 < 0.02)) {
return undefined;
}
{ double j_79763 = 0.0;
for (; (j_79763 < n3_79760); (j_79763 = (j_79763 + 1.0))) {
{
Value X_79764 = ({ Value t188224 = ({ Value t188223 = add(x_79756, Value(((j_79763 - 1.0) * 13.0))); add(t188223, Value((5.0 * std::sin(({ double t188222 = (num(get(K2_79752, NM(507), SITE(119180))) * 0.4); (t188222 + j_79763); }))))); }); add(t188224, Value((num(go4_79761) * 300.0))); }); double Y_79765 = ({ double t188227 = ({ double t188226 = (num(y_79757) - 34.0); (t188226 - (8.0 * std::sin(({ double t188225 = (num(get(K2_79752, NM(507), SITE(119181))) * 0.3); (t188225 + (j_79763 * 2.0)); })))); }); (t188227 - (num(go4_79761) * 60.0)); });
(void)({ const Value t188228[] = {K2_79752, X_79764, Value(Y_79765), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_79762))}; call(G.glow2_2850, undefined, t188228, uint32_t(6)); });
(void)({ const Value t188231 = ({ const Value t188229 = K2_79752; ({ const Value t188230[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_79762)}; invoke(t188229, NM(479), SITE(119182), t188230, uint32_t(2)); }); }); set(c2_79755, NM(27), t188231, SITE(119183)); t188231; });
(void)({ const Value t188232 = c2_79755; invoke(t188232, NM(119), SITE(119184), nullptr, uint32_t(0)); });
(void)({ const Value t188233 = c2_79755; ({ const Value t188234[] = {X_79764, Value(Y_79765), Value(1.7), Value(0.0), Value(G.TAU36_2841)}; invoke(t188233, NM(275), SITE(119185), t188234, uint32_t(5)); }); });
(void)({ const Value t188235 = c2_79755; invoke(t188235, NM(204), SITE(119186), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_79758; undefined; });
return undefined;
}
// function 92477
Value w13082(const Call& c) { Globals& G = *now_; (void)c;   const Value p_80095 = c.fn->held_()[0]; const Value T6_80094 = c.fn->held_()[1];  Value K4_80098 = c[0]; Value P16_80099 = c[1]; 
return ({ const Value t188832 = P16_80099; ({ const Value t188833[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t188834[] = {K4_80098, Value((double(i32(num(({ Value t188835 = get(p_80095, NM(532), SITE(119502)); add(t188835, get(T6_80094, NM(127), SITE(119503))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue2_2936, undefined, t188834, uint32_t(3)); }), Value(0.16)}; invoke(t188832, NM(498), SITE(119504), t188833, uint32_t(5)); }); });
}
// megachurch 94395
Value w13221(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80733 = c[0]; Value i_80734 = c[1]; Value T6_80735 = c[2]; 
(void)({ const Value t190249[] = {K2_80733, i_80734, Value(function(w13222, "", 0, {K2_80733, T6_80735, i_80734}, 2))}; call(G.rooted_3011, undefined, t190249, uint32_t(3)); });
(void)({ const Value t190250[] = {K2_80733, i_80734, Value(Jmax(53.0, (num(get(i_80734, NM(522), SITE(120345))) - 5.0))), ({ const Value t190251 = global(NM(122), SITE(120346)); ({ const Value t190252[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13224, "", 2, {i_80734}, 2))}; invoke(t190251, NM(123), SITE(120347), t190252, uint32_t(2)); }); })}; call(G.cars2_3009, undefined, t190250, uint32_t(4)); });
return undefined;
}
// pylonline 94524
Value w13232(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80792 = c[0]; Value i_80793 = c[1]; Value T6_80794 = c[2]; 
Value P15_80795 = ({ const Value t190447[] = {K2_80792, T6_80794}; call(G.kit3_3002, undefined, t190447, uint32_t(2)); });
{ double e_80797 = 0.0;
for (; (e_80797 < 3.0); (e_80797 = (e_80797 + 1.0))) {
{
double a2_80798 = ((-34.0) + (e_80797 * 32.0)); double l_80799 = 4.0;
(void)({ const Value t190449 = P15_80795; ({ const Value t190450[] = {listed({listed({Value((a2_80798 - 2.6)), Value(0.0)}), listed({Value((a2_80798 + l_80799)), Value(22.0)})}), listed({listed({Value((a2_80798 + 2.0)), Value(0.0)}), listed({Value(((a2_80798 + l_80799) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t190449, NM(497), SITE(120475), t190450, uint32_t(5)); }); });
for (Walk t190451(listed({Value(15.0), Value(19.0)})); t190451.next();) { Value b_80800 = t190451.now();
{
(void)({ const Value t190452 = P15_80795; ({ const Value t190453[] = {listed({listed({listed({Value(((a2_80798 + l_80799) - 5.6)), b_80800}), listed({Value(((a2_80798 + l_80799) + 5.6)), b_80800})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t190452, NM(210), SITE(120476), t190453, uint32_t(3)); }); });
for (Walk t190454(listed({Value((-5.0)), Value(5.0)})); t190454.next();) { Value d_80801 = t190454.now();
(void)({ const Value t190455 = P15_80795; ({ const Value t190456[] = {listed({listed({listed({add(Value((a2_80798 + l_80799)), d_80801), b_80800}), listed({add(Value((a2_80798 + l_80799)), d_80801), Value((num(b_80800) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t190455, NM(210), SITE(120477), t190456, uint32_t(3)); }); });
}
}
}
}
} }
Value w_80796 = Value(array());
for (Walk t190457(listed({Value(13.5), Value(17.5)})); t190457.next();) { Value b_80802 = t190457.now();
for (Walk t190458(listed({Value((-5.0)), Value(5.0)})); t190458.next();) { Value d_80803 = t190458.now();
{ double e_80804 = (-1.0);
for (; (e_80804 < 3.0); (e_80804 = (e_80804 + 1.0))) {
{
Value a2_80805 = add(Value((((-34.0) + (e_80804 * 32.0)) + 4.0)), d_80803); Value l_80806 = Value(array());
{ double q2_80807 = 0.0;
for (; (q2_80807 <= 8.0); (q2_80807 = (q2_80807 + 1.0))) {
(void)({ const Value t190461 = l_80806; ({ const Value t190462[] = {listed({add(a2_80805, Value((q2_80807 * 4.0))), Value((num(b_80802) - (2.6 * std::sin(((M_PI * q2_80807) / 8.0)))))})}; invoke(t190461, NM(2), SITE(120478), t190462, uint32_t(1)); }); });
} }
(void)({ const Value t190463 = w_80796; ({ const Value t190464[] = {l_80806}; invoke(t190463, NM(2), SITE(120479), t190464, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t190465 = get(K2_80792, NM(186), SITE(120480)); invoke(t190465, NM(35), SITE(120481), nullptr, uint32_t(0)); });
{
Value g_80808 = ({ const Value t190466 = get(K2_80792, NM(186), SITE(120482)); ({ const Value t190467[] = {({ const Value t190468 = P15_80795; ({ const Value t190469[] = {Value((-66.0))}; invoke(t190468, NM(481), SITE(120483), t190469, uint32_t(1)); }); }), Value(0.0), ({ const Value t190470 = P15_80795; ({ const Value t190471[] = {Value(72.0)}; invoke(t190470, NM(481), SITE(120484), t190471, uint32_t(1)); }); }), Value(0.0)}; invoke(t190466, NM(301), SITE(120485), t190467, uint32_t(4)); }); }); Value q2_80809 = ({ const Value t190472 = K2_80792; ({ const Value t190473[] = {({ const Value t190474 = get(K2_80792, NM(207), SITE(120486)); ({ const Value t190475[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t190474, NM(193), SITE(120487), t190475, uint32_t(1)); }); }), get(get(K2_80792, NM(207), SITE(120488)), NM(104), SITE(120489)), Value(0.2)}; invoke(t190472, NM(480), SITE(120490), t190473, uint32_t(3)); }); });
(void)({ const Value t190476 = g_80808; ({ const Value t190477[] = {Value(0.0), ({ const Value t190478 = K2_80792; ({ const Value t190479[] = {q2_80809, Value(0.0)}; invoke(t190478, NM(479), SITE(120491), t190479, uint32_t(2)); }); })}; invoke(t190476, NM(45), SITE(120492), t190477, uint32_t(2)); }); });
(void)({ const Value t190480 = g_80808; ({ const Value t190481[] = {Value(0.22), ({ const Value t190482 = K2_80792; ({ const Value t190483[] = {q2_80809}; invoke(t190482, NM(479), SITE(120493), t190483, uint32_t(1)); }); })}; invoke(t190480, NM(45), SITE(120494), t190481, uint32_t(2)); }); });
(void)({ const Value t190484 = g_80808; ({ const Value t190485[] = {Value(0.78), ({ const Value t190486 = K2_80792; ({ const Value t190487[] = {q2_80809}; invoke(t190486, NM(479), SITE(120495), t190487, uint32_t(1)); }); })}; invoke(t190484, NM(45), SITE(120496), t190485, uint32_t(2)); }); });
(void)({ const Value t190488 = g_80808; ({ const Value t190489[] = {Value(1.0), ({ const Value t190490 = K2_80792; ({ const Value t190491[] = {q2_80809, Value(0.0)}; invoke(t190490, NM(479), SITE(120497), t190491, uint32_t(2)); }); })}; invoke(t190488, NM(45), SITE(120498), t190489, uint32_t(2)); }); });
(void)({ const Value t190492 = get(K2_80792, NM(186), SITE(120499)); invoke(t190492, NM(119), SITE(120500), nullptr, uint32_t(0)); });
for (Walk t190493(w_80796); t190493.next();) { Value l_80810 = t190493.now();
(void)({ const Value t190494 = l_80810; ({ const Value t190495[] = {Value(function(w13233, "", 2, {K2_80792, P15_80795}, 2))}; invoke(t190494, NM(21), SITE(120501), t190495, uint32_t(1)); }); });
}
(void)({ const Value t190496 = g_80808; set(get(K2_80792, NM(186), SITE(120502)), NM(289), t190496, SITE(120503)); t190496; });
(void)({ const double t190497 = 0.7; set(get(K2_80792, NM(186), SITE(120504)), NM(290), Value(t190497), SITE(120505)); t190497; });
(void)({ const Value t190498 = get(K2_80792, NM(186), SITE(120506)); invoke(t190498, NM(291), SITE(120507), nullptr, uint32_t(0)); });
}
(void)({ const Value t190499 = get(K2_80792, NM(186), SITE(120508)); invoke(t190499, NM(40), SITE(120509), nullptr, uint32_t(0)); });
return undefined;
}
// function 94704
Value w13247(const Call& c) { (void)c;   const Value b_80898 = c.fn->held_()[0];  Value __80899 = c[0]; Value e_80900 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_80900) * 3.0))), Value((equal(b_80898, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_80900) * 3.0))), add(b_80898, Value(0.9))})});
}
// grainbins 95135
Value w13290(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81175 = c[0]; Value i_81176 = c[1]; Value T6_81177 = c[2]; 
Value P15_81178 = ({ const Value t191553[] = {K2_81175, T6_81177, made(SHAPE(273), {Value((less(({ const Value t191554 = T6_81177; ({ const Value t191555[] = {Value(1.0)}; invoke(t191554, NM(61), SITE(121116), t191555, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191553, uint32_t(3)); }); Value q2_81179 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_81180 = 0.0;
for (; (e_81180 < 4.0); (e_81180 = (e_81180 + 1.0))) {
{
double a2_81181 = ((-20.0) + (e_81180 * 8.6)); double w_81182 = 7.6; Value h4_81183 = ({ Value t191557 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t191557, e_81180); });
(void)({ const Value t191558 = P15_81178; ({ const Value t191559[] = {Value(a2_81181), Value((-0.5)), Value(w_81182), h4_81183, q2_81179}; invoke(t191558, NM(496), SITE(121117), t191559, uint32_t(5)); }); });
(void)({ const Value t191560 = P15_81178; ({ const Value t191561[] = {({ const Value t191562 = global(NM(122), SITE(121118)); ({ const Value t191563[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13291, "", 2, {Value(a2_81181), h4_81183, Value(w_81182)}, 2))}; invoke(t191562, NM(123), SITE(121119), t191563, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t191560, NM(210), SITE(121120), t191561, uint32_t(3)); }); });
(void)({ const Value t191564 = P15_81178; ({ const Value t191565[] = {listed({listed({Value((a2_81181 - 0.2)), Value((num(h4_81183) - 0.5))}), listed({Value((a2_81181 + (w_81182 * 0.42))), add(h4_81183, Value(2.6))}), listed({Value((a2_81181 + (w_81182 * 0.58))), add(h4_81183, Value(2.6))}), listed({Value(((a2_81181 + w_81182) + 0.2)), Value((num(h4_81183) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t191564, NM(487), SITE(121121), t191565, uint32_t(2)); }); });
}
} }
(void)({ const Value t191566 = P15_81178; ({ const Value t191567[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t191566, NM(488), SITE(121122), t191567, uint32_t(5)); }); });
(void)({ const Value t191568 = P15_81178; ({ const Value t191569[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t191568, NM(210), SITE(121123), t191569, uint32_t(3)); }); });
(void)({ const Value t191570 = P15_81178; ({ const Value t191571[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t191570, NM(133), SITE(121124), t191571, uint32_t(4)); }); });
(void)({ const Value t191572 = P15_81178; ({ const Value t191573[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t191572, NM(488), SITE(121125), t191573, uint32_t(5)); }); });
(void)({ const Value t191574 = P15_81178; ({ const Value t191575[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t191576 = P15_81178; ({ const Value t191577[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t191576, NM(491), SITE(121126), t191577, uint32_t(1)); }); })}; invoke(t191574, NM(487), SITE(121127), t191575, uint32_t(2)); }); });
(void)({ const Value t191578 = K2_81175; ({ const Value t191579[] = {made(SHAPE(1548), {TX(12528), Value((num(get(i_81176, NM(103), SITE(121128))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(2083), Value(0.0), Value(1.0)}), Value((num(get(i_81176, NM(522), SITE(121129))) - 1.0)), Value(function(w13292, "", 1, {K2_81175, i_81176}, 2))}; invoke(t191578, NM(1604), SITE(121130), t191579, uint32_t(3)); }); });
return undefined;
}
// function 95148
Value w13292(const Call& c) { (void)c;   const Value K2_81175 = c.fn->held_()[0]; const Value i_81176 = c.fn->held_()[1];  Value X_81186 = c[0]; 
return ({ const Value t191580 = get(K2_81175, NM(104), SITE(121131)); ({ const Value t191581[] = {X_81186, Value((num(get(i_81176, NM(522), SITE(121132))) - 1.0))}; invoke(t191580, NM(81), SITE(121133), t191581, uint32_t(2)); }); });
}
// function 95240
Value w13301(const Call& c) { (void)c;   const Value c2_81224 = c.fn->held_()[0]; const Value x_81226 = c.fn->held_()[1]; const Value d_81222 = c.fn->held_()[2]; const double m3_81225 = num(c.fn->held_()[3]); const Value y_81227 = c.fn->held_()[4];  const Value t191744 = listOf(c[0]); Value a2_81233 = element(t191744, 0.0); Value b_81234 = element(t191744, 1.0); Value e_81235 = c[1]; 
return ({ const Value t191745 = c2_81224; const Value t191746 = element(t191745, (truthy(e_81235) ? TX(257) : TX(258))); ({ const Value t191747[] = {add(x_81226, Value(((num(a2_81233) * num(d_81222)) * m3_81225))), Value((num(y_81227) - (num(b_81234) * m3_81225)))}; call(t191746, t191745, t191747, uint32_t(2)); }); });
}
// lying2 95294
Value w13312(const Call& c) { (void)c;     Value K2_81287 = c[0]; Value q2_81288 = c[1]; Value d_81289 = c[2]; Value k_81290 = c[3]; Value len3_81291 = c[4]; Value paint4_81292 = c[5]; Value t191838 = c[6]; if (t191838.undef()) t191838 = Value(1.0); Value dir_81293 = t191838; Value t191839 = c[7]; if (t191839.undef()) t191839 = Value(object()); Value o_81294 = t191839; 
return ({ const Value t191840 = K2_81287; ({ const Value t191841[] = {({ Obj* t191842 = object(10); t191842->put(NM(152), k_81290); t191842->put(NM(103), add(get(q2_81288, NM(103), SITE(121326)), d_81289)); t191842->put(NM(370), dir_81293); t191842->put(NM(296), Value(0.0)); t191842->put(NM(85), len3_81291); t191842->put(NM(193), paint4_81292); t191842->put(NM(374), Value(0.0)); t191842->put(NM(442), Value(1.0)); t191842->put(NM(172), Value(true)); copyInto(t191842, o_81294); Value{t191842}; }), get(q2_81288, NM(522), SITE(121327)), Value(function(w13313, "", 1, {q2_81288, K2_81287}, 2))}; invoke(t191840, NM(1604), SITE(121328), t191841, uint32_t(3)); }); });
}
// function 96121
Value w13411(const Call& c) { (void)c;   const Value K2_81805 = c.fn->held_()[0]; const Value q2_81806 = c.fn->held_()[1];  Value X_81812 = c[0]; 
return ({ const Value t193074 = get(K2_81805, NM(104), SITE(122099)); ({ const Value t193075[] = {X_81812, get(q2_81806, NM(522), SITE(122100))}; invoke(t193074, NM(81), SITE(122101), t193075, uint32_t(2)); }); });
}
// kit4 96489
Value w13451(const Call& c) { (void)c;     Value K2_82045 = c[0]; Value T6_82046 = c[1]; Value o_82047 = c[2]; 
return ({ const Value t193690 = global(NM(50), SITE(122490)); ({ const Value t193691[] = {f419(K2_82045, T6_82046, o_82047), made(SHAPE(508), {K2_82045})}; invoke(t193690, NM(55), SITE(122491), t193691, uint32_t(2)); }); });
}
// LIGHTS 97278
Value w13515(const Call& c) { (void)c;      
return Value(function(w13516, "", 1, {}, 2));
}
// hot 97389
Value w13519(const Call& c) { (void)c;     Value e_82494 = c[0]; 
return Value((((less(get(e_82494, NM(65), SITE(123243)), Value(0.3), 0) && less(get(e_82494, NM(546), SITE(123244)), Value(22.0), 1)) && less(get(get(e_82494, NM(504), SITE(123245)), NM(608), SITE(123246)), Value(17.0), 1)) && less(get(get(e_82494, NM(504), SITE(123247)), NM(729), SITE(123248)), Value(0.2), 0)));
}
// guineas 98450
Value w13648(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83036 = c[0]; Value q2_83037 = c[1]; Value T6_83038 = c[2]; 
(void)({ Value t195607 = ({ const Value t195606[] = {T6_83038, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_3122, undefined, t195606, uint32_t(4)); }); f3004(K2_83036, q2_83037, T6_83038, TX(1331), t195607, 0.55, 0.55, 26.0, made(SHAPE(2020), {Value(function(w13649, "each", 1, {K2_83036}, 2))})); });
return undefined;
}
// fireside 98659
Value w13690(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83217 = c[0]; Value q2_83218 = c[1]; Value T6_83219 = c[2]; 
Value P15_83220 = ({ const Value t196078[] = {K2_83217, q2_83218, T6_83219}; call(G.straight3_3121, undefined, t196078, uint32_t(3)); });
(void)({ const Value t196079[] = {K2_83217, P15_83220, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_3117, undefined, t196079, uint32_t(6)); });
{ double j_83221 = 0.0;
for (; (j_83221 < 3.0); (j_83221 = (j_83221 + 1.0))) {
(void)({ const Value t196081 = K2_83217; ({ const Value t196082[] = {({ Value t196084 = get(q2_83218, NM(103), SITE(123808)); add(t196084, ({ Value t196083 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t196083, j_83221); })); }), ({ Value t196086 = get(q2_83218, NM(522), SITE(123809)); add(t196086, ({ Value t196085 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t196085, j_83221); })); }), ({ Obj* t196087 = object(4); copyInto(t196087, ({ const Value t196088 = K2_83217; ({ const Value t196089[] = {({ Value t196090 = get(q2_83218, NM(532), SITE(123810)); add(t196090, Value(j_83221)); })}; invoke(t196088, NM(578), SITE(123811), t196089, uint32_t(1)); }); })); t196087->put(NM(361), TX(1324)); t196087->put(NM(818), TX(2173)); t196087->put(NM(370), Value((truthy(j_83221) ? (-1.0) : 1.0))); Value{t196087}; })}; invoke(t196081, NM(579), SITE(123812), t196082, uint32_t(3)); }); });
} }
(void)f3000(K2_83217, P15_83220, 0.0, 1.0);
(void)({ const Value t196091 = P15_83220; ({ const Value t196092[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t196093 = K2_83217; ({ const Value t196094[] = {G.BLACK10_3111, Value(0.85)}; invoke(t196093, NM(479), SITE(123813), t196094, uint32_t(2)); }); })}; invoke(t196091, NM(487), SITE(123814), t196092, uint32_t(2)); }); });
if (less(({ const Value t196095 = T6_83219; ({ const Value t196096[] = {Value(3.0)}; invoke(t196095, NM(61), SITE(123815), t196096, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t196097 = K2_83217; ({ const Value t196098[] = {Value((num(get(q2_83218, NM(103), SITE(123816))) - 2.9)), add(get(q2_83218, NM(522), SITE(123817)), Value(0.3)), ({ Obj* t196099 = object(2); copyInto(t196099, ({ const Value t196100 = K2_83217; ({ const Value t196101[] = {add(get(q2_83218, NM(532), SITE(123818)), Value(6.0))}; invoke(t196100, NM(578), SITE(123819), t196101, uint32_t(1)); }); })); t196099->put(NM(361), TX(1417)); Value{t196099}; })}; invoke(t196097, NM(579), SITE(123820), t196098, uint32_t(3)); }); });
}
return undefined;
}
// lanterns 100686
Value w13898(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84225 = c[0]; 
const Value t199256 = S44_84225; needObject(t199256); Value P15_84226 = get(t199256, NM(892), SITE(125886)); Value mat5_84227 = get(t199256, NM(484), SITE(125887)); Value K2_84228 = get(t199256, NM(1204), SITE(125888));
(void)({ const Value t199257 = P15_84226; ({ const Value t199258[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S44_84225, NM(53), SITE(125889)), get(S44_84225, NM(407), SITE(125890))}; invoke(t199257, NM(210), SITE(125891), t199258, uint32_t(3)); }); });
{ double e_84229 = 0.0;
for (; (e_84229 < 5.0); (e_84229 = (e_84229 + 1.0))) {
{
double x_84230 = ((-1.5) + (e_84229 * 0.76)); double h4_84231 = (1.9 - (0.28 * double(i32(e_84229) & i32(1.0)))); Value q2_84232 = ({ Value t199260 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t199260, Jmod(e_84229, 3.0)); });
(void)({ const Value t199261 = P15_84226; ({ const Value t199262[] = {listed({listed({listed({Value(x_84230), Value(2.35)}), listed({Value(x_84230), Value((h4_84231 + 0.26))})})}), get(S44_84225, NM(190), SITE(125892)), Value(0.8)}; invoke(t199261, NM(210), SITE(125893), t199262, uint32_t(3)); }); });
(void)({ const Value t199263 = P15_84226; ({ const Value t199264[] = {listed({listed({Value((x_84230 - 0.09)), Value((h4_84231 - 0.3))}), listed({Value((x_84230 - 0.2)), Value(h4_84231)}), listed({Value((x_84230 - 0.1)), Value((h4_84231 + 0.26))}), listed({Value((x_84230 + 0.1)), Value((h4_84231 + 0.26))}), listed({Value((x_84230 + 0.2)), Value(h4_84231)}), listed({Value((x_84230 + 0.09)), Value((h4_84231 - 0.3))})}), ({ const Value t199265 = K2_84228; ({ const Value t199266[] = {({ const Value t199267 = K2_84228; ({ const Value t199268[] = {({ const Value t199269 = get(K2_84228, NM(207), SITE(125894)); ({ const Value t199270[] = {q2_84232}; invoke(t199269, NM(193), SITE(125895), t199270, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t199271 = (0.8 * num(get(S44_84225, NM(66), SITE(125896)))); (t199271 * num(get(S44_84225, NM(143), SITE(125897)))); }))}; invoke(t199267, NM(480), SITE(125898), t199268, uint32_t(3)); }); })}; invoke(t199265, NM(479), SITE(125899), t199266, uint32_t(1)); }); })}; invoke(t199263, NM(487), SITE(125900), t199264, uint32_t(2)); }); });
if (less(get(S44_84225, NM(66), SITE(125901)), Value(0.03), 1)) {
(void)({ const Value t199272[] = {K2_84228, ({ const Value t199273 = P15_84226; ({ const Value t199274[] = {Value(x_84230)}; invoke(t199273, NM(481), SITE(125902), t199274, uint32_t(1)); }); }), ({ const Value t199275 = P15_84226; ({ const Value t199276[] = {Value(h4_84231)}; invoke(t199275, NM(485), SITE(125903), t199276, uint32_t(1)); }); }), Value((1.3 * num(get(S44_84225, NM(302), SITE(125904))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t199277 = (0.34 * num(get(S44_84225, NM(66), SITE(125905)))); (t199277 * num(get(S44_84225, NM(143), SITE(125906)))); }))}; call(G.glow2_2850, undefined, t199272, uint32_t(6)); });
}
}
} }
(void)({ const Value t199278 = S44_84225; ({ const Value t199279[] = {Value(function(w13899, "", 0, {P15_84226, mat5_84227, S44_84225}, 2))}; invoke(t199278, NM(233), SITE(125907), t199279, uint32_t(1)); }); });
(void)({ const Value t199280[] = {S44_84225, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_3167, undefined, t199280, uint32_t(4)); });
(void)({ const Value t199281[] = {S44_84225, Value(2.5)}; call(G.seller_3176, undefined, t199281, uint32_t(2)); });
(void)({ const Value t199282[] = {S44_84225, listed({Value((-0.6))})}; call(G.buyers_3177, undefined, t199282, uint32_t(2)); });
return undefined;
}
// mats 100702
Value w13900(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84234 = c[0]; 
const Value t199289 = S44_84234; needObject(t199289); Value P15_84235 = get(t199289, NM(892), SITE(125910)); Value mat5_84236 = get(t199289, NM(484), SITE(125911));
{ double e_84237 = 0.0;
for (; (e_84237 < 5.0); (e_84237 = (e_84237 + 1.0))) {
{
double x_84238 = ((-1.8) + (e_84237 * 0.5)); double h4_84239 = (1.5 + (0.3 * num(({ const Value t199291 = S44_84234; ({ const Value t199292[] = {Value((10.0 + e_84237))}; invoke(t199291, NM(61), SITE(125912), t199292, uint32_t(1)); }); }))));
(void)({ const Value t199293 = P15_84235; ({ const Value t199294[] = {listed({listed({Value((x_84238 - 0.17)), Value(0.0)}), listed({Value((x_84238 - 0.13)), Value(h4_84239)}), listed({Value((x_84238 + 0.15)), Value(h4_84239)}), listed({Value((x_84238 + 0.19)), Value(0.0)})}), ({ const Value t199295[] = {({ Value t199297 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t199297, Jmod(num(({ double t199296 = e_84237; add(Value(t199296), get(S44_84234, NM(532), SITE(125913))); })), 4.0)); })}; call(mat5_84236, undefined, t199295, uint32_t(1)); })}; invoke(t199293, NM(487), SITE(125914), t199294, uint32_t(2)); }); });
}
} }
(void)({ const Value t199298 = S44_84234; ({ const Value t199299[] = {Value(function(w13901, "", 0, {P15_84235, mat5_84236, S44_84234}, 2))}; invoke(t199298, NM(233), SITE(125915), t199299, uint32_t(1)); }); });
(void)({ const Value t199300[] = {S44_84234, Value(0.4)}; call(G.seller_3176, undefined, t199300, uint32_t(2)); });
(void)({ const Value t199301[] = {S44_84234, listed({Value(3.0)})}; call(G.buyers_3177, undefined, t199301, uint32_t(2)); });
return undefined;
}
// areca 101068
Value w13949(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84456 = c[0]; 
Value m3_84457 = listed({({ const Value t199737[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_3208, undefined, t199737, uint32_t(6)); })});
{ double i_84459 = 0.0;
for (; (i_84459 < 7.0); (i_84459 = (i_84459 + 1.0))) {
{
double u_84460 = (i_84459 / 6.0); Value a2_84461 = ({ const Value t199739[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_84460)}; call(G.mix3_265, undefined, t199739, uint32_t(3)); });
(void)({ const Value t199740 = m3_84457; ({ const Value t199741[] = {({ const Value t199742[] = {Value(0.0), Value(0.8), a2_84461, Value((0.17 + (0.03 * num(({ const Value t199743[] = {s2_84456, Value(i_84459)}; call(G.hash_268, undefined, t199743, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_3212, undefined, t199742, uint32_t(6)); })}; invoke(t199740, NM(2), SITE(126165), t199741, uint32_t(1)); }); });
}
} }
(void)({ const Value t199744 = m3_84457; ({ const Value t199745[] = {({ const Value t199746[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_3208, undefined, t199746, uint32_t(5)); })}; invoke(t199744, NM(2), SITE(126166), t199745, uint32_t(1)); }); });
Value g_84458 = ({ const Value t199747[] = {m3_84457}; call(G.many3_3207, undefined, t199747, uint32_t(1)); });
(void)({ const Value t199748 = element(m3_84457, 0.0); set(g_84458, NM(52), t199748, SITE(126167)); t199748; });
return g_84458;
}
// nets 102350
Value w14034(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84973 = c[0]; Value i_84974 = c[1]; Value T6_84975 = c[2]; 
const Value t200989 = T6_84975; needObject(t200989); Value r4_84976 = get(t200989, NM(61), SITE(126854)); Value lev_84977 = ({ const Value t200996 = ({ Value t200991; t200991 = ({ const Value t200995 = get(({ Value t200994 = get(K2_84973, NM(619), SITE(126855)); element(t200994, get(({ const Value t200992 = get(K2_84973, NM(515), SITE(126856)); ({ const Value t200993[] = {get(i_84974, NM(103), SITE(126857)), Value(12.0)}; invoke(t200992, NM(81), SITE(126858), t200993, uint32_t(2)); }); }), NM(623), SITE(126859))); }), NM(676), SITE(126860)); if (t200995.none()) goto L200990; get(t200995, NM(677), SITE(126861)); }); L200990: t200991; }); !t200996.none() ? t200996 : Value(0.0); }); Value y_84978 = ({ const Value t200997 = K2_84973; ({ const Value t200998[] = {lev_84977, get(i_84974, NM(522), SITE(126862))}; invoke(t200997, NM(524), SITE(126863), t200998, uint32_t(2)); }); }); const Value t200999 = K2_84973; needObject(t200999); Value c2_84979 = get(t200999, NM(186), SITE(126864)); Value css12_84980 = get(t200999, NM(479), SITE(126865)); Value L5_84981 = get(t200999, NM(207), SITE(126866));
{ double j_84982 = 0.0;
for (; (j_84982 < 2.0); (j_84982 = (j_84982 + 1.0))) {
{
Value P15_84983 = ({ const Value t201001[] = {K2_84973, ({ Value t201003 = get(T6_84975, NM(481), SITE(126867)); add(t201003, Value(({ double t201002 = (j_84982 * 26.0); (t201002 * num(get(T6_84975, NM(302), SITE(126868)))); }))); }), y_84978, get(T6_84975, NM(302), SITE(126869)), get(T6_84975, NM(49), SITE(126870)), Value((truthy(j_84982) ? (-1.0) : 1.0))}; call(G.pen5_3198, undefined, t201001, uint32_t(6)); }); double lift6_84984 = (0.5 + (0.5 * std::sin(({ double t201006 = ({ double t201005 = (num(get(K2_84973, NM(507), SITE(126871))) * 0.13); (t201005 + (num(({ const Value t201004[] = {Value(1.0)}; call(r4_84976, undefined, t201004, uint32_t(1)); })) * 6.0)); }); (t201006 + (j_84982 * 2.0)); })))); double h4_84985 = (0.4 + (5.4 * num(({ const Value t201007[] = {Value(lift6_84984), Value(0.2), Value(0.8)}; call(G.ease_267, undefined, t201007, uint32_t(3)); })))); Value wood5_84986 = ({ const Value t201008 = T6_84975; ({ const Value t201009[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t201008, NM(484), SITE(126872), t201009, uint32_t(1)); }); });
(void)({ const double t201010 = 0.9; set(c2_84979, NM(290), Value(t201010), SITE(126873)); t201010; });
(void)({ const Value t201011 = P15_84983; ({ const Value t201012[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_84985 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood5_84986, Value(Jmax(1.1, (0.2 * num(get(T6_84975, NM(302), SITE(126874))))))}; invoke(t201011, NM(210), SITE(126875), t201012, uint32_t(3)); }); });
(void)({ const Value t201013 = P15_84983; ({ const Value t201014[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood5_84986}; invoke(t201013, NM(488), SITE(126876), t201014, uint32_t(5)); }); });
(void)({ const Value t201015 = P15_84983; ({ const Value t201016[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t201017 = T6_84975; ({ const Value t201018[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t201017, NM(484), SITE(126877), t201018, uint32_t(1)); }); })}; invoke(t201015, NM(487), SITE(126878), t201016, uint32_t(2)); }); });
(void)({ const Value t201019 = P15_84983; ({ const Value t201020[] = {listed({listed({Value((-6.4)), Value((h4_84985 + 1.0))}), listed({Value((-4.0)), Value((h4_84985 + 5.4)), Value(0.0), Value((h4_84985 + 6.0))}), listed({Value(4.0), Value((h4_84985 + 5.4)), Value(6.4), Value((h4_84985 + 1.0))})}), null, wood5_84986}; invoke(t201019, NM(722), SITE(126879), t201020, uint32_t(3)); }); });
(void)({ const Value t201021 = P15_84983; ({ const Value t201022[] = {listed({listed({Value((-4.0)), Value((h4_84985 + 1.6))}), listed({Value((-2.0)), Value((h4_84985 + 5.0)), Value(0.0), Value((h4_84985 + 6.0))}), listed({Value(2.0), Value((h4_84985 + 5.0)), Value(4.0), Value((h4_84985 + 1.6))})}), null, wood5_84986}; invoke(t201021, NM(722), SITE(126880), t201022, uint32_t(3)); }); });
(void)({ const Value t201023 = P15_84983; ({ const Value t201024[] = {listed({listed({Value((-6.4)), Value((h4_84985 + 1.0))}), listed({Value(0.0), Value((h4_84985 - 2.4)), Value(6.4), Value((h4_84985 + 1.0))}), listed({Value(0.0), Value((h4_84985 + 0.4)), Value((-6.4)), Value((h4_84985 + 1.0))})}), ({ const Value t201025[] = {({ const Value t201026 = K2_84973; ({ const Value t201027[] = {get(L5_84981, NM(506), SITE(126881)), get(L5_84981, NM(49), SITE(126882)), Value(0.3)}; invoke(t201026, NM(480), SITE(126883), t201027, uint32_t(3)); }); }), Value(0.28)}; call(css12_84980, undefined, t201025, uint32_t(2)); })}; invoke(t201023, NM(722), SITE(126884), t201024, uint32_t(2)); }); });
if (less(get(T6_84975, NM(302), SITE(126885)), Value(1.6), 1)) {
{
Value l_84987 = Value(array());
{ double e_84988 = 1.0;
for (; (e_84988 < 8.0); (e_84988 = (e_84988 + 1.0))) {
(void)({ const Value t201029 = l_84987; ({ const Value t201030[] = {listed({listed({Value(((-6.4) + (e_84988 * 1.6))), Value(((h4_84985 + 0.8) - (std::sin(((e_84988 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_84988 * 1.6))), Value(((h4_84985 + 1.0) - (std::sin(((e_84988 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t201029, NM(2), SITE(126886), t201030, uint32_t(1)); }); });
} }
(void)({ const Value t201031 = P15_84983; ({ const Value t201032[] = {l_84987, ({ const Value t201033[] = {get(K2_84973, NM(49), SITE(126887)), Value(0.3)}; call(css12_84980, undefined, t201033, uint32_t(2)); }), Value(0.6)}; invoke(t201031, NM(210), SITE(126888), t201032, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// mat5 103547
Value f14117(Value q2_85724, Value K2_85711, Value T6_85714) { 
return ({ const Value t203256 = K2_85711; ({ const Value t203257[] = {({ const Value t203258 = T6_85714; ({ const Value t203259[] = {q2_85724}; invoke(t203258, NM(892), SITE(128431), t203259, uint32_t(1)); }); })}; invoke(t203256, NM(479), SITE(128432), t203257, uint32_t(1)); }); });
}
// function 106391
Value w14307(const Call& c) { (void)c;     Value __87119 = c[0]; Value e_87120 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_87120) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_87120) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_87120), 3.0))))})});
}
// folk4 106497
Value f14319(Value X_87198, Value z_87199, Value q2_87200, Value c2_87193, Value P15_87191, Value K2_87188) { 
(void)({ const Value t207507 = c2_87193; invoke(t207507, NM(35), SITE(130901), nullptr, uint32_t(0)); });
(void)({ const Value t207508 = c2_87193; ({ const Value t207509[] = {Value(0.0), Value(({ double t207516 = (num(({ const Value t207510 = P15_87191; ({ const Value t207511[] = {Value(0.0)}; invoke(t207510, NM(485), SITE(130902), t207511, uint32_t(1)); }); })) - 1.0); (t207516 - num(({ const Value t207512 = K2_87188; ({ const Value t207513[] = {({ const Value t207514 = get(K2_87188, NM(104), SITE(130903)); ({ const Value t207515[] = {X_87198, z_87199}; invoke(t207514, NM(81), SITE(130904), t207515, uint32_t(2)); }); }), z_87199}; invoke(t207512, NM(524), SITE(130905), t207513, uint32_t(2)); }); }))); }))}; invoke(t207508, NM(187), SITE(130906), t207509, uint32_t(2)); }); });
(void)({ const Value t207517 = K2_87188; ({ const Value t207518[] = {X_87198, z_87199, q2_87200}; invoke(t207517, NM(579), SITE(130907), t207518, uint32_t(3)); }); });
(void)({ const Value t207519 = c2_87193; invoke(t207519, NM(40), SITE(130908), nullptr, uint32_t(0)); });
return undefined;
}
// pace2 106616
Value w14329(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87256 = c[0]; Value T6_87257 = c[1]; Value v_87258 = c[2]; Value far8_87259 = c[3]; Value t207694 = c[4]; if (t207694.undef()) t207694 = Value(3.0); Value n3_87260 = t207694; 
double u_87261 = (({ double t207701 = ({ double t207700 = ({ double t207699 = ({ double t207698 = (num(get(K2_87256, NM(507), SITE(131025))) * num(v_87258)); (t207698 + ({ double t207697 = (num(far8_87259) * 2.0); (t207697 * num(({ const Value t207695 = T6_87257; ({ const Value t207696[] = {n3_87260}; invoke(t207695, NM(61), SITE(131026), t207696, uint32_t(1)); }); }))); })); }); Jmod(t207699, (num(far8_87259) * 2.0)); }); (t207700 + (num(far8_87259) * 2.0)); }); Jmod(t207701, (num(far8_87259) * 2.0)); }) - num(far8_87259));
return listed({Value(u_87261), ({ const Value t207702[] = {Value(std::fabs(u_87261)), far8_87259, Value((num(far8_87259) * 0.85))}; call(G.ease_267, undefined, t207702, uint32_t(3)); })});
}
// minttea 106733
Value w14345(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87355 = c[0]; Value q2_87356 = c[1]; Value T6_87357 = c[2]; 
Value P15_87358 = ({ const Value t207912[] = {K2_87355, get(T6_87357, NM(7), SITE(131178)), get(T6_87357, NM(8), SITE(131179)), get(T6_87357, NM(302), SITE(131180)), get(T6_87357, NM(190), SITE(131181))}; call(G.pen5_3198, undefined, t207912, uint32_t(5)); }); Value f3_87359 = get(T6_87357, NM(204), SITE(131182));
(void)({ const Value t207913 = T6_87357; ({ const Value t207914[] = {get(T6_87357, NM(7), SITE(131183)), get(T6_87357, NM(8), SITE(131184)), Value(2.2)}; invoke(t207913, NM(239), SITE(131185), t207914, uint32_t(3)); }); });
(void)({ const Value t207915 = P15_87358; ({ const Value t207916[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t207917[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_87359, undefined, t207917, uint32_t(1)); })}; invoke(t207915, NM(487), SITE(131186), t207916, uint32_t(2)); }); });
(void)({ const Value t207918 = P15_87358; ({ const Value t207919[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t207920[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_87359, undefined, t207920, uint32_t(1)); }), Value(1.3)}; invoke(t207918, NM(210), SITE(131187), t207919, uint32_t(3)); }); });
(void)({ const Value t207921 = P15_87358; ({ const Value t207922[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t207923[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_87359, undefined, t207923, uint32_t(1)); })}; invoke(t207921, NM(488), SITE(131188), t207922, uint32_t(5)); }); });
(void)({ const Value t207924 = P15_87358; ({ const Value t207925[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T6_87357, NM(190), SITE(131189)), Value(0.8)}; invoke(t207924, NM(210), SITE(131190), t207925, uint32_t(3)); }); });
(void)({ const Value t207926 = P15_87358; ({ const Value t207927[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t207928[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_87359, undefined, t207928, uint32_t(1)); })}; invoke(t207926, NM(487), SITE(131191), t207927, uint32_t(2)); }); });
(void)({ const Value t207929 = P15_87358; ({ const Value t207930[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t207931[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_87359, undefined, t207931, uint32_t(1)); })}; invoke(t207929, NM(349), SITE(131192), t207930, uint32_t(4)); }); });
for (Walk t207932(listed({Value(0.18), Value(0.3)})); t207932.next();) { Value a2_87360 = t207932.now();
(void)({ const Value t207933 = P15_87358; ({ const Value t207934[] = {a2_87360, Value(0.56), Value(0.08), Value(0.16), ({ const Value t207935[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_87359, undefined, t207935, uint32_t(1)); }), Value(false)}; invoke(t207933, NM(488), SITE(131193), t207934, uint32_t(6)); }); });
}
(void)({ const Value t207936 = K2_87355; ({ const Value t207937[] = {Value((num(get(q2_87356, NM(103), SITE(131194))) - 1.2)), get(q2_87356, NM(522), SITE(131195)), ({ Obj* t207938 = object(3); copyInto(t207938, ({ const Value t207939 = K2_87355; ({ const Value t207940[] = {get(q2_87356, NM(532), SITE(131196))}; invoke(t207939, NM(578), SITE(131197), t207940, uint32_t(1)); }); })); t207938->put(NM(361), TX(1324)); t207938->put(NM(370), Value(1.0)); Value{t207938}; })}; invoke(t207936, NM(579), SITE(131198), t207937, uint32_t(3)); }); });
(void)({ const Value t207941 = K2_87355; ({ const Value t207942[] = {add(get(q2_87356, NM(103), SITE(131199)), Value(1.3)), get(q2_87356, NM(522), SITE(131200)), ({ Obj* t207943 = object(4); copyInto(t207943, ({ const Value t207944 = K2_87355; ({ const Value t207945[] = {add(get(q2_87356, NM(532), SITE(131201)), Value(1.0))}; invoke(t207944, NM(578), SITE(131202), t207945, uint32_t(1)); }); })); t207943->put(NM(361), TX(1324)); t207943->put(NM(370), Value((-1.0))); t207943->put(NM(84), TX(1078)); Value{t207943}; })}; invoke(t207941, NM(579), SITE(131203), t207942, uint32_t(3)); }); });
(void)({ Value t207946 = add(get(q2_87356, NM(103), SITE(131204)), Value(3.3)); Value t207947 = get(q2_87356, NM(522), SITE(131205)); f3276(K2_87355, t207946, t207947, add(get(q2_87356, NM(532), SITE(131206)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// species 109080
Value w14535(const Call& c) { (void)c;     Value r4_87984 = c[0]; 
return (less(r4_87984, Value(0.5), 0) ? listed({TX(12610), Value(7.0), Value(12.0)}) : (less(r4_87984, Value(0.7), 0) ? listed({TX(1494), Value(2.4), Value(4.0)}) : listed({TX(34), Value(7.0), Value(12.0)})));
}
// function 109565
Value w14558(const Call& c) { (void)c;   const Value z_88033 = c.fn->held_()[0]; const Value K2_88031 = c.fn->held_()[1];  Value X_88039 = c[0]; 
return (less(z_88033, Value(52.0), 0) ? ({ const Value t209316 = get(K2_88031, NM(515), SITE(131969)); ({ const Value t209317[] = {X_88039}; invoke(t209316, NM(42), SITE(131970), t209317, uint32_t(1)); }); }) : ({ const Value t209318 = get(K2_88031, NM(104), SITE(131971)); ({ const Value t209319[] = {X_88039, z_88033}; invoke(t209318, NM(81), SITE(131972), t209319, uint32_t(2)); }); }));
}
// function 110325
Value w14612(const Call& c) { (void)c;     Value y_88374 = c[0]; 
return listed({listed({Value((-17.0)), y_88374}), listed({Value((-13.0)), add(y_88374, Value(4.0))})});
}
// beachcart 111075
Value w14673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88868 = c[0]; Value q2_88869 = c[1]; Value T6_88870 = c[2]; 
Value P15_88871 = ({ const Value t211852[] = {K2_88868, T6_88870}; call(G.small6_3446, undefined, t211852, uint32_t(2)); }); Value f3_88872 = get(T6_88870, NM(204), SITE(133421)); const Value t211853 = T6_88870; needObject(t211853); Value r4_88873 = get(t211853, NM(61), SITE(133422));
(void)({ const Value t211854[] = {K2_88868, P15_88871, Value(0.2), Value(3.0), ({ const Value t211855[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_88872, undefined, t211855, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_3481, undefined, t211854, uint32_t(6)); });
(void)({ const Value t211856 = P15_88871; ({ const Value t211857[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t211858[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_88872, undefined, t211858, uint32_t(1)); })}; invoke(t211856, NM(488), SITE(133423), t211857, uint32_t(5)); }); });
(void)({ const Value t211859 = P15_88871; ({ const Value t211860[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t211861[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_88872, undefined, t211861, uint32_t(1)); }), Value(false)}; invoke(t211859, NM(488), SITE(133424), t211860, uint32_t(6)); }); });
(void)({ const Value t211862 = P15_88871; ({ const Value t211863[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t211864[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_88872, undefined, t211864, uint32_t(1)); })}; invoke(t211862, NM(349), SITE(133425), t211863, uint32_t(4)); }); });
(void)({ const Value t211865 = P15_88871; ({ const Value t211866[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t211867[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_88872, undefined, t211867, uint32_t(1)); })}; invoke(t211865, NM(349), SITE(133426), t211866, uint32_t(4)); }); });
(void)({ const Value t211868 = P15_88871; ({ const Value t211869[] = {({ Value t211871 = listed({TX(13397), TX(13398), TX(13399)}); element(t211871, double(i32((num(({ const Value t211870[] = {Value(1.0)}; call(r4_88873, undefined, t211870, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t211872 = K2_88868; ({ const Value t211873[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t211872, NM(479), SITE(133427), t211873, uint32_t(1)); }); })}; invoke(t211868, NM(39), SITE(133428), t211869, uint32_t(5)); }); });
(void)({ const Value t211874 = K2_88868; ({ const Value t211875[] = {Value((num(get(q2_88869, NM(103), SITE(133429))) - 2.2)), get(q2_88869, NM(522), SITE(133430)), ({ Obj* t211876 = object(3); copyInto(t211876, ({ const Value t211877 = K2_88868; ({ const Value t211878[] = {get(q2_88869, NM(532), SITE(133431))}; invoke(t211877, NM(578), SITE(133432), t211878, uint32_t(1)); }); })); t211876->put(NM(297), Value(2.0)); t211876->put(NM(597), TX(13204)); Value{t211876}; })}; invoke(t211874, NM(579), SITE(133433), t211875, uint32_t(3)); }); });
(void)({ const Value t211879[] = {K2_88868, add(get(q2_88869, NM(103), SITE(133434)), Value(2.4)), get(q2_88869, NM(522), SITE(133435)), add(get(q2_88869, NM(532), SITE(133436)), Value(7.0)), made(SHAPE(1959), {Value(0.7), Value((-1.0))})}; call(G.swim_3452, undefined, t211879, uint32_t(5)); });
return undefined;
}
// vulturemeal 111381
Value w14710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89126 = c[0]; Value q2_89127 = c[1]; Value T6_89128 = c[2]; 
{ double j_89129 = 0.0;
for (; (j_89129 < 4.0); (j_89129 = (j_89129 + 1.0))) {
{
Value P15_89130 = ({ const Value t212560[] = {K2_89126, ({ Value t212562 = get(T6_89128, NM(7), SITE(133920)); add(t212562, Value(({ double t212561 = ((j_89129 - 1.5) * 0.8); (t212561 * num(get(T6_89128, NM(302), SITE(133921)))); }))); }), get(T6_89128, NM(8), SITE(133922)), get(T6_89128, NM(302), SITE(133923)), get(T6_89128, NM(190), SITE(133924)), Value((truthy(double(i32(j_89129) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3198, undefined, t212560, uint32_t(6)); }); double peck_89131 = (Jmax(0.0, std::sin(({ double t212563 = (num(get(K2_89126, NM(507), SITE(133925))) * 2.0); (t212563 + (j_89129 * 2.0)); }))) * 0.2);
(void)({ const Value t212564 = P15_89130; ({ const Value t212565[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_89131))})})}), ({ const Value t212566 = T6_89128; ({ const Value t212567[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t212566, NM(204), SITE(133926), t212567, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T6_89128, NM(302), SITE(133927))))))}; invoke(t212564, NM(210), SITE(133928), t212565, uint32_t(3)); }); });
(void)({ const Value t212568 = P15_89130; ({ const Value t212569[] = {Value(0.38), Value((0.52 - peck_89131)), Value(0.06), ({ const Value t212570 = T6_89128; ({ const Value t212571[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t212570, NM(204), SITE(133929), t212571, uint32_t(1)); }); }), Value(false)}; invoke(t212568, NM(349), SITE(133930), t212569, uint32_t(5)); }); });
(void)({ const Value t212572 = P15_89130; ({ const Value t212573[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_89131))}), listed({Value(0.52), Value((0.45 - peck_89131))})})}), ({ const Value t212574 = T6_89128; ({ const Value t212575[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t212574, NM(204), SITE(133931), t212575, uint32_t(1)); }); }), Value(1.1)}; invoke(t212572, NM(210), SITE(133932), t212573, uint32_t(3)); }); });
(void)({ const Value t212576 = P15_89130; ({ const Value t212577[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t212578 = T6_89128; ({ const Value t212579[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t212578, NM(204), SITE(133933), t212579, uint32_t(1)); }); })}; invoke(t212576, NM(722), SITE(133934), t212577, uint32_t(2)); }); });
(void)({ const Value t212580 = P15_89130; ({ const Value t212581[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T6_89128, NM(190), SITE(133935))}; invoke(t212580, NM(210), SITE(133936), t212581, uint32_t(2)); }); });
}
} }
return undefined;
}
// tortoise 111432
Value w14718(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89169 = c[0]; Value q2_89170 = c[1]; Value T6_89171 = c[2]; 
const Value t212703 = listOf(({ const Value t212702[] = {get(K2_89169, NM(507), SITE(134017)), Value(0.06), Value(3.0)}; call(G.turn_3477, undefined, t212702, uint32_t(3)); })); Value at19_89172 = element(t212703, 0.0); Value dir_89173 = element(t212703, 1.0);
(void)({ const Value t212704 = K2_89169; ({ const Value t212705[] = {TX(1477), add(get(q2_89170, NM(103), SITE(134018)), at19_89172), get(q2_89170, NM(522), SITE(134019)), made(SHAPE(2126), {dir_89173, TX(758), Value(1.7)})}; invoke(t212704, NM(1161), SITE(134020), t212705, uint32_t(4)); }); });
return undefined;
}
// bikesrow 111521
Value w14730(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89249 = c[0]; Value q2_89250 = c[1]; Value T6_89251 = c[2]; 
Value P15_89252 = ({ const Value t212935[] = {K2_89249, T6_89251}; call(G.small6_3446, undefined, t212935, uint32_t(2)); });
{ double e_89253 = 0.0;
for (; (e_89253 < 6.0); (e_89253 = (e_89253 + 1.0))) {
(void)({ const Value t212937[] = {({ const Value t212938[] = {K2_89249, ({ const Value t212939 = P15_89252; ({ const Value t212940[] = {Value(((-0.9) + (e_89253 * 0.92)))}; invoke(t212939, NM(481), SITE(134176), t212940, uint32_t(1)); }); }), ({ const Value t212941 = P15_89252; ({ const Value t212942[] = {Value(0.0)}; invoke(t212941, NM(485), SITE(134177), t212942, uint32_t(1)); }); }), get(P15_89252, NM(302), SITE(134178)), get(P15_89252, NM(190), SITE(134179))}; call(G.pen5_3198, undefined, t212938, uint32_t(5)); }), Value(std::fabs(num(({ Value t212943 = get(q2_89250, NM(532), SITE(134180)); add(t212943, Value((e_89253 * 2.0))); })))), get(T6_89251, NM(204), SITE(134181))}; call(G.rear_3264, undefined, t212937, uint32_t(3)); });
} }
(void)({ const Value t212944 = P15_89252; ({ const Value t212945[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t212946 = T6_89251; ({ const Value t212947[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t212946, NM(204), SITE(134182), t212947, uint32_t(1)); }); })}; invoke(t212944, NM(488), SITE(134183), t212945, uint32_t(5)); }); });
(void)({ const Value t212948 = P15_89252; ({ const Value t212949[] = {TX(13445), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t212950 = K2_89249; ({ const Value t212951[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t212950, NM(479), SITE(134184), t212951, uint32_t(1)); }); })}; invoke(t212948, NM(39), SITE(134185), t212949, uint32_t(5)); }); });
return undefined;
}
// function 112580
Value w14778(const Call& c) { (void)c;   const Value a2_89476 = c.fn->held_()[0]; const Value b_89477 = c.fn->held_()[1]; const Value n3_89478 = c.fn->held_()[2]; const Value y02_89479 = c.fn->held_()[3]; const Value y12_89480 = c.fn->held_()[4];  Value __89481 = c[0]; Value e_89482 = c[1]; 
return listed({listed({add(a2_89476, Value((((num(b_89477) - num(a2_89476)) * num(e_89482)) / num(n3_89478)))), y02_89479}), listed({add(a2_89476, Value((((num(b_89477) - num(a2_89476)) * num(e_89482)) / num(n3_89478)))), y12_89480})});
}
// stadiumbowl 112706
Value w14787(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89567 = c[0]; Value i_89568 = c[1]; Value T6_89569 = c[2]; 
Value P15_89570 = ({ const Value t213710[] = {K2_89567, i_89568, T6_89569}; call(G.PT3_3509, undefined, t213710, uint32_t(3)); }); const Value t213711 = T6_89569; needObject(t213711); Value r4_89571 = get(t213711, NM(61), SITE(134616)); Value mat5_89572 = get(T6_89569, NM(484), SITE(134617)); double W9_89573 = 64.0; Value w_89574 = ({ const Value t213712[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_89572, undefined, t213712, uint32_t(1)); }); Value gl_89575 = ({ const Value t213713 = K2_89567; ({ const Value t213714[] = {({ const Value t213715 = K2_89567; ({ const Value t213716[] = {({ const Value t213717 = get(K2_89567, NM(207), SITE(134618)); ({ const Value t213718[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t213717, NM(193), SITE(134619), t213718, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K2_89567, NM(207), SITE(134620)), NM(65), SITE(134621)))))}; invoke(t213715, NM(480), SITE(134622), t213716, uint32_t(3)); }); })}; invoke(t213713, NM(479), SITE(134623), t213714, uint32_t(1)); }); });
(void)({ const Value t213719 = P15_89570; ({ const Value t213720[] = {listed({listed({Value((-W9_89573)), Value(0.0)}), listed({Value(((-W9_89573) - 3.0)), Value(14.0)}), listed({Value(((-W9_89573) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W9_89573 - 4.0)), Value(24.0), Value((W9_89573 + 3.0)), Value(14.0)}), listed({Value(W9_89573), Value(0.0)})}), w_89574}; invoke(t213719, NM(722), SITE(134624), t213720, uint32_t(2)); }); });
(void)({ const Value t213721 = P15_89570; ({ const Value t213722[] = {listed({listed({Value(((-W9_89573) + 5.0)), Value(3.0)}), listed({Value(((-W9_89573) + 3.0)), Value(14.0)}), listed({Value(((-W9_89573) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W9_89573 - 8.0)), Value(20.0), Value((W9_89573 - 3.0)), Value(14.0)}), listed({Value((W9_89573 - 5.0)), Value(3.0)})}), gl_89575}; invoke(t213721, NM(722), SITE(134625), t213722, uint32_t(2)); }); });
(void)({ const Value t213723 = P15_89570; ({ const Value t213724[] = {({ const Value t213725 = global(NM(122), SITE(134626)); ({ const Value t213726[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w14788, "", 2, {Value(W9_89573)}, 2))}; invoke(t213725, NM(123), SITE(134627), t213726, uint32_t(2)); }); }), w_89574, Value(Jmax(1.4, (1.0 * num(get(P15_89570, NM(302), SITE(134628))))))}; invoke(t213723, NM(210), SITE(134629), t213724, uint32_t(3)); }); });
(void)({ const Value t213727 = P15_89570; ({ const Value t213728[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t213729[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_89572, undefined, t213729, uint32_t(1)); })}; invoke(t213727, NM(488), SITE(134630), t213728, uint32_t(5)); }); });
Value on14_89576 = ({ Value t213731 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t213731, Jmod(std::floor(num(({ double t213730 = (num(get(K2_89567, NM(507), SITE(134631))) / 6.0); add(Value(t213730), get(i_89568, NM(516), SITE(134632))); }))), 3.0)); });
(void)({ const Value t213732 = P15_89570; ({ const Value t213733[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t213734 = K2_89567; ({ const Value t213735[] = {({ const Value t213736 = K2_89567; ({ const Value t213737[] = {({ const Value t213738 = get(K2_89567, NM(207), SITE(134633)); ({ const Value t213739[] = {on14_89576}; invoke(t213738, NM(193), SITE(134634), t213739, uint32_t(1)); }); }), on14_89576, get(get(K2_89567, NM(207), SITE(134635)), NM(65), SITE(134636))}; invoke(t213736, NM(480), SITE(134637), t213737, uint32_t(3)); }); })}; invoke(t213734, NM(479), SITE(134638), t213735, uint32_t(1)); }); }), Value(false)}; invoke(t213732, NM(488), SITE(134639), t213733, uint32_t(6)); }); });
(void)({ const Value t213740 = P15_89570; ({ const Value t213741[] = {({ Value t213743 = listed({TX(13454), TX(13455), TX(13456)}); element(t213743, Jmod(std::floor(num(({ double t213742 = (num(get(K2_89567, NM(507), SITE(134640))) / 6.0); add(Value(t213742), get(i_89568, NM(516), SITE(134641))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t213744 = K2_89567; ({ const Value t213745[] = {G.WHITE18_3500, Value(0.95)}; invoke(t213744, NM(479), SITE(134642), t213745, uint32_t(2)); }); })}; invoke(t213740, NM(39), SITE(134643), t213741, uint32_t(5)); }); });
(void)({ const Value t213746[] = {K2_89567, P15_89570, i_89568, Value(((-W9_89573) - 8.0)), Value((W9_89573 + 8.0)), mat5_89572}; call(G.quay2_3514, undefined, t213746, uint32_t(6)); });
(void)({ const Value t213747 = P15_89570; ({ const Value t213748[] = {Value(((-W9_89573) - 8.0)), Value(0.0), Value(((W9_89573 * 2.0) + 16.0)), Value(1.0), ({ const Value t213749[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_89572, undefined, t213749, uint32_t(1)); })}; invoke(t213747, NM(488), SITE(134644), t213748, uint32_t(5)); }); });
for (Walk t213750(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t213750.next();) { Value x_89581 = t213750.now();
(void)({ double t213753 = (9.0 + (3.0 * num(({ const Value t213751[] = {add(x_89581, Value(90.0))}; call(r4_89571, undefined, t213751, uint32_t(1)); })))); double t213754 = double(i32(num(add(get(i_89568, NM(516), SITE(134645)), x_89581))) & i32(1023.0)); f3305(K2_89567, P15_89570, x_89581, Value(t213753), Value(t213754), ({ const Value t213752[] = {G.LEAF2_3504}; call(mat5_89572, undefined, t213752, uint32_t(1)); }), TX(2242)); });
}
double n3_89577 = ((less(get(get(K2_89567, NM(268), SITE(134646)), NM(174), SITE(134647)), Value(16.0), 1) && less(get(get(K2_89567, NM(268), SITE(134648)), NM(174), SITE(134649)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_89582 = 0.0;
for (; (e_89582 < n3_89577); (e_89582 = (e_89582 + 1.0))) {
{
Value X_89583 = ({ Value t213757 = get(i_89568, NM(103), SITE(134650)); add(t213757, Value(((num(({ const Value t213756[] = {Value((20.0 + e_89582))}; call(r4_89571, undefined, t213756, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_89584 = (num(get(i_89568, NM(522), SITE(134651))) - 1.0);
(void)({ const Value t213758 = get(K2_89567, NM(186), SITE(134652)); invoke(t213758, NM(35), SITE(134653), nullptr, uint32_t(0)); });
(void)({ const Value t213759 = get(K2_89567, NM(186), SITE(134654)); ({ const Value t213760[] = {Value(0.0), Value(({ double t213768 = ({ Value t213767 = ({ const Value t213761 = P15_89570; ({ const Value t213762[] = {Value(0.0)}; invoke(t213761, NM(485), SITE(134655), t213762, uint32_t(1)); }); }); (num(t213767) - num(({ const Value t213763 = K2_89567; ({ const Value t213764[] = {({ const Value t213765 = get(K2_89567, NM(104), SITE(134656)); ({ const Value t213766[] = {X_89583, Value(z_89584)}; invoke(t213765, NM(81), SITE(134657), t213766, uint32_t(2)); }); }), Value(z_89584)}; invoke(t213763, NM(524), SITE(134658), t213764, uint32_t(2)); }); }))); }); (t213768 + Jmod(e_89582, 3.0)); }))}; invoke(t213759, NM(187), SITE(134659), t213760, uint32_t(2)); }); });
(void)({ const Value t213769[] = {K2_89567, X_89583, Value(z_89584), ({ Value t213770 = get(i_89568, NM(516), SITE(134660)); add(t213770, Value(e_89582)); }), Value((less(({ const Value t213771[] = {Value((40.0 + e_89582))}; call(r4_89571, undefined, t213771, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t213772[] = {({ Value t213774 = get(K2_89567, NM(507), SITE(134661)); add(t213774, Value((30.0 * num(({ const Value t213773[] = {Value((60.0 + e_89582))}; call(r4_89571, undefined, t213773, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_3477, undefined, t213772, uint32_t(3)); }), 0.0)}; call(G.walk2_3451, undefined, t213769, uint32_t(6)); });
(void)({ const Value t213775 = get(K2_89567, NM(186), SITE(134662)); invoke(t213775, NM(40), SITE(134663), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K2_89567, NM(207), SITE(134664)), NM(65), SITE(134665)), Value(0.01), 1)) {
(void)({ const Value t213776[] = {K2_89567, ({ const Value t213777 = P15_89570; ({ const Value t213778[] = {Value((-11.0))}; invoke(t213777, NM(481), SITE(134666), t213778, uint32_t(1)); }); }), ({ const Value t213779 = P15_89570; ({ const Value t213780[] = {Value(14.0)}; invoke(t213779, NM(485), SITE(134667), t213780, uint32_t(1)); }); }), Value((26.0 * num(get(P15_89570, NM(302), SITE(134668))))), on14_89576, Value((0.35 * num(get(get(K2_89567, NM(207), SITE(134669)), NM(65), SITE(134670)))))}; call(G.glow3_3199, undefined, t213776, uint32_t(6)); });
}
return undefined;
}
// f3 112835
Value f14803(Value q2_89664, bool s2_89665, Value mat5_89660) { 
return listed({({ const Value t214070[] = {q2_89664}; call(mat5_89660, undefined, t214070, uint32_t(1)); }), Value(s2_89665)});
}
// S02 113727
Value w14887(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90279 = c[0]; Value T6_90280 = c[1]; Value t216158 = c[2]; if (t216158.undef()) t216158 = Value(1.0); Value dir_90281 = t216158; 
(void)({ const double t216159 = 0.9; set(get(K2_90279, NM(186), SITE(135913)), NM(290), Value(t216159), SITE(135914)); t216159; });
return ({ const Value t216160[] = {K2_90279, get(T6_90280, NM(7), SITE(135915)), get(T6_90280, NM(8), SITE(135916)), get(T6_90280, NM(302), SITE(135917)), get(T6_90280, NM(190), SITE(135918)), dir_90281}; call(G.pen5_3198, undefined, t216160, uint32_t(6)); });
}
// S16 114070
Value w14927(const Call& c) { (void)c;     Value w_90545 = c[0]; Value d_90546 = c[1]; Value h4_90547 = c[2]; Value m3_90548 = restArgs(c, 3); 
return made(SHAPE(2094), {listed({w_90545, d_90546, h4_90547}), Value(1.0), m3_90548});
}
// beach3 114433
Value w14968(const Call& c) { Globals& G = *now_; (void)c;     Value X_90682 = c[0]; Value z_90683 = c[1]; Value base11_90684 = c[2]; Value k_90685 = c[3]; Value sd_90686 = c[4]; 
Value shore6_90687 = add(({ const Value t217201[] = {sd_90686, X_90682}; call(G.SHORE_3202, undefined, t217201, uint32_t(2)); }), Value(6.0)); Value n3_90688 = ({ const Value t217202[] = {sd_90686, k_90685, X_90682, Value(((num(z_90683) * 0.42) + 230.0)), Value(((num(z_90683) * 0.15) + 70.0)), Value(((num(z_90683) * 0.05) + 22.0))}; call(G.N33_3588, undefined, t217202, uint32_t(6)); });
if (less(z_90683, shore6_90687, 0)) {
return ({ Value t217207 = ({ const Value t217203[] = {Value((num(base11_90684) - 0.6)), ({ const Value t217204[] = {Value(Jmax(2.3, (num(base11_90684) - 3.2))), Value(0.9), ({ const Value t217205[] = {z_90683, Value(58.0), shore6_90687}; call(G.ease_267, undefined, t217205, uint32_t(3)); })}; call(G.mix3_265, undefined, t217204, uint32_t(3)); }), ({ const Value t217206[] = {z_90683, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t217206, uint32_t(3)); })}; call(G.mix3_265, undefined, t217203, uint32_t(3)); }); add(t217207, Value((0.25 * num(n3_90688)))); });
}
return Value(((less(z_90683, Value(1500.0), 1) && less(({ const Value t217208[] = {sd_90686, k_90685, X_90682, z_90683, Value(0.3)}; call(G.key_3589, undefined, t217208, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_90683))) : (-8.0)));
}
// function 114642
Value w14983(const Call& c) { Globals& G = *now_; (void)c;     Value e_90723 = c[0]; 
return ({ const Value t217235 = ({ const Value t217234[] = {e_90723}; call(G.day15_3583, undefined, t217234, uint32_t(1)); }); !truthy(t217235) ? t217235 : Value(less(get(get(e_90723, NM(504), SITE(136528)), NM(608), SITE(136529)), Value(14.0), 1)); });
}
// function 114801
Value w14992(const Call& c) { (void)c;     Value e_90732 = c[0]; 
return Value(less(get(get(e_90732, NM(504), SITE(136537)), NM(542), SITE(136538)), Value(0.3), 0));
}
// drum 116019
Value w15096(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91076 = c[0]; Value w_91077 = c[1]; Value h4_91078 = c[2]; Value sd_91079 = c[3]; 
Value st6_91081 = ({ Value t217768 = G.METAL2_3656; element(t217768, Jmod(num(sd_91079), 3.0)); });
(void)({ const Value t217769 = B14_91076; ({ const Value t217770[] = {listed({listed({Value(((-num(w_91077)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_91077)) / 2.0)), Value((num(h4_91078) - 6.0))}), listed({Value(((-num(w_91077)) * 0.4)), h4_91078, Value(0.0), h4_91078}), listed({Value((num(w_91077) * 0.4)), h4_91078, Value((num(w_91077) / 2.0)), Value((num(h4_91078) - 6.0))}), listed({Value((num(w_91077) / 2.0)), Value(0.0)})}), st6_91081}; invoke(t217769, NM(487), SITE(136929), t217770, uint32_t(2)); }); });
(void)({ const Value t217771 = B14_91076; ({ const Value t217772[] = {Value((((-num(w_91077)) / 2.0) + 0.8)), Value(((num(w_91077) / 2.0) - 0.8)), Value(6.0), Value((num(h4_91078) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_91079, Value(0.66), (less(f15097(4.0, sd_91079), Value(0.3), 0) ? G.TEAL_3651 : G.WARM21_3648)}; invoke(t217771, NM(1738), SITE(136930), t217772, uint32_t(11)); }); });
(void)({ const Value t217773 = B14_91076; ({ const Value t217774[] = {Value(((-num(w_91077)) / 2.0)), Value(0.0), w_91077, Value((num(h4_91078) - 3.0)), Value(0.42)}; invoke(t217773, NM(15), SITE(136931), t217774, uint32_t(5)); }); });
{ double y_91083 = (18.0 + (14.0 * num(f15097(1.0, sd_91079))));
for (; ({ double t217777 = y_91083; (t217777 < (num(h4_91078) - 10.0)); }); (void)(y_91083 = ({ double t217775 = y_91083; (t217775 + (22.0 + (22.0 * num(f15097(double(i32(y_91083) | i32(0.0)), sd_91079))))); }))) {
{
double W9_91084 = (num(w_91077) * (1.24 + (0.3 * num(f15097(double(i32((y_91083 + 3.0)) | i32(0.0)), sd_91079)))));
(void)({ const Value t217778 = B14_91076; ({ const Value t217779[] = {listed({listed({Value(((-W9_91084) / 2.0)), Value(y_91083)}), listed({Value(((-W9_91084) * 0.4)), Value((y_91083 + 3.2))}), listed({Value((W9_91084 * 0.4)), Value((y_91083 + 3.2))}), listed({Value((W9_91084 / 2.0)), Value(y_91083)}), listed({Value((W9_91084 * 0.44)), Value((y_91083 - 1.6))}), listed({Value(((-W9_91084) * 0.44)), Value((y_91083 - 1.6))})}), element(G.STONE3_3655, 2.0)}; invoke(t217778, NM(487), SITE(136932), t217779, uint32_t(2)); }); });
(void)({ const Value t217780 = B14_91076; ({ const Value t217781[] = {Value(((-W9_91084) * 0.42)), Value((y_91083 + 0.7)), Value((W9_91084 * 0.84)), Value(1.3), ({ const Value t217782 = B14_91076; ({ const Value t217783[] = {G.WARM21_3648, Value(0.95), Value(0.3)}; invoke(t217782, NM(220), SITE(136933), t217783, uint32_t(3)); }); }), Value(0.0)}; invoke(t217780, NM(488), SITE(136934), t217781, uint32_t(6)); }); });
if (less(f15097(double(i32(y_91083) | i32(0.0)), sd_91079), Value(0.6), 0)) {
(void)({ const Value t217784 = B14_91076; ({ const Value t217785[] = {Value(((-W9_91084) * 0.4)), Value((y_91083 + 3.1)), Value((W9_91084 * 0.8)), Value(1.7), add(sd_91079, Value(double(i32(y_91083) | i32(0.0))))}; invoke(t217784, NM(97), SITE(136935), t217785, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t217786 = B14_91076; ({ const Value t217787[] = {listed({listed({Value(0.0), h4_91078}), listed({Value(0.0), add(h4_91078, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t217786, NM(49), SITE(136936), t217787, uint32_t(3)); }); });
return undefined;
}
// function 116980
Value w15213(const Call& c) { (void)c;   const Value e_91668 = c.fn->held_()[0];  Value q2_91670 = c[0]; 
return Value(equal(element(q2_91670, 0.0), e_91668));
}
// a 117838
Value w15269(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// function 121589
Value w15469(const Call& c) { (void)c;   const Value q2_92862 = c.fn->held_()[0]; const Value K2_92861 = c.fn->held_()[1];  Value X_92863 = c[0]; 
return (less(get(q2_92862, NM(522), SITE(139420)), Value(52.0), 0) ? ({ const Value t222156 = get(K2_92861, NM(515), SITE(139415)); ({ const Value t222157[] = {X_92863}; invoke(t222156, NM(42), SITE(139416), t222157, uint32_t(1)); }); }) : ({ const Value t222158 = get(K2_92861, NM(104), SITE(139417)); ({ const Value t222159[] = {X_92863, get(q2_92862, NM(522), SITE(139418))}; invoke(t222158, NM(81), SITE(139419), t222159, uint32_t(2)); }); }));
}
// susuki 122135
Value w15518(const Call& c) { Globals& G = *now_; (void)c;     Value d_93058 = c[0]; 
return ({ const Value t222548[] = {d_93058, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_3920, undefined, t222548, uint32_t(5)); });
}
// lovehotel 125472
Value w15699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94095 = c[0]; Value i_94096 = c[1]; Value T6_94097 = c[2]; 
Value P15_94098 = ({ const Value t224527[] = {K2_94095, T6_94097}; call(G.at10_4036, undefined, t224527, uint32_t(2)); }); Value f3_94099 = ({ const Value t224528[] = {K2_94095}; call(G.near6_3195, undefined, t224528, uint32_t(1)); }); Value s2_94100 = get(i_94096, NM(516), SITE(140607)); Value q2_94101 = ({ Value t224530 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t224530, ({ const Value t224529[] = {s2_94100, Value(3.0)}; call(G.mod2_3982, undefined, t224529, uint32_t(2)); })); }); Value wall6_94102 = ({ const Value t224531[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_94099, undefined, t224531, uint32_t(1)); }); Value top3_94103 = ({ const Value t224532[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_94099, undefined, t224532, uint32_t(1)); });
(void)({ const Value t224533 = P15_94098; ({ const Value t224534[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall6_94102}; invoke(t224533, NM(488), SITE(140608), t224534, uint32_t(5)); }); });
(void)({ const Value t224535[] = {K2_94095, P15_94098, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_94100, made(SHAPE(619), {Value(0.34), Value(0.5)})}; call(G.panes4_3935, undefined, t224535, uint32_t(10)); });
for (Walk t224536(listed({Value((-13.0)), Value(13.0)})); t224536.next();) { Value x_94104 = t224536.now();
{
(void)({ const Value t224537 = P15_94098; ({ const Value t224538[] = {Value((num(x_94104) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall6_94102}; invoke(t224537, NM(488), SITE(140609), t224538, uint32_t(5)); }); });
(void)({ const Value t224539 = P15_94098; ({ const Value t224540[] = {listed({listed({Value((num(x_94104) - 3.0)), Value(17.0)}), listed({x_94104, Value(24.0)}), listed({add(x_94104, Value(3.0)), Value(17.0)})}), top3_94103}; invoke(t224539, NM(487), SITE(140610), t224540, uint32_t(2)); }); });
}
}
(void)({ const Value t224541 = P15_94098; ({ const Value t224542[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall6_94102}; invoke(t224541, NM(488), SITE(140611), t224542, uint32_t(5)); }); });
(void)({ const Value t224543 = P15_94098; ({ const Value t224544[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top3_94103}; invoke(t224543, NM(487), SITE(140612), t224544, uint32_t(2)); }); });
{ double e_94105 = 0.0;
for (; (e_94105 < 8.0); (e_94105 = (e_94105 + 1.0))) {
(void)({ const Value t224546 = P15_94098; ({ const Value t224547[] = {Value(((-12.0) + (e_94105 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall6_94102, Value(false)}; invoke(t224546, NM(488), SITE(140613), t224547, uint32_t(6)); }); });
} }
(void)({ const Value t224548[] = {K2_94095, P15_94098, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(13697), q2_94101, Value(object())}; call(G.plate5_3934, undefined, t224548, uint32_t(9)); });
(void)({ const Value t224549[] = {K2_94095, P15_94098, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_94101, Value(1.4)}; call(G.tube6_3200, undefined, t224549, uint32_t(5)); });
return undefined;
}
// band5 126206
Value w15765(const Call& c) { (void)c;     Value K2_94622 = c[0]; Value a2_94623 = c[1]; Value b_94624 = c[2]; Value z_94625 = c[3]; Value h0_94626 = c[4]; Value h1_94627 = c[5]; Value col_94628 = c[6]; 
const Value t226087 = K2_94622; needObject(t226087); Value c2_94629 = get(t226087, NM(186), SITE(141394)); Value PX_94630 = get(t226087, NM(523), SITE(141395)); Value PY_94631 = get(t226087, NM(524), SITE(141396)); Value world_94632 = get(t226087, NM(515), SITE(141397));
(void)({ const Value t226088 = c2_94629; invoke(t226088, NM(119), SITE(141398), nullptr, uint32_t(0)); });
{ Value X_94633 = a2_94623;
for (; less(X_94633, b_94624, 2); (void)(X_94633 = add(X_94633, Value(10.0)))) {
(void)({ const Value t226090 = c2_94629; ({ const Value t226091[] = {({ const Value t226092[] = {X_94633, z_94625}; call(PX_94630, undefined, t226092, uint32_t(2)); }), ({ const Value t226093[] = {add(({ const Value t226094 = world_94632; ({ const Value t226095[] = {X_94633}; invoke(t226094, NM(42), SITE(141399), t226095, uint32_t(1)); }); }), h1_94627), z_94625}; call(PY_94631, undefined, t226093, uint32_t(2)); })}; invoke(t226090, NM(276), SITE(141400), t226091, uint32_t(2)); }); });
} }
(void)({ const Value t226096 = c2_94629; ({ const Value t226097[] = {({ const Value t226098[] = {b_94624, z_94625}; call(PX_94630, undefined, t226098, uint32_t(2)); }), ({ const Value t226099[] = {add(({ const Value t226100 = world_94632; ({ const Value t226101[] = {b_94624}; invoke(t226100, NM(42), SITE(141401), t226101, uint32_t(1)); }); }), h1_94627), z_94625}; call(PY_94631, undefined, t226099, uint32_t(2)); })}; invoke(t226096, NM(276), SITE(141402), t226097, uint32_t(2)); }); });
{ Value X_94634 = b_94624;
for (; less(X_94634, a2_94623, 3); (void)(X_94634 = Value((num(X_94634) - 10.0)))) {
(void)({ const Value t226103 = c2_94629; ({ const Value t226104[] = {({ const Value t226105[] = {X_94634, z_94625}; call(PX_94630, undefined, t226105, uint32_t(2)); }), ({ const Value t226106[] = {add(({ const Value t226107 = world_94632; ({ const Value t226108[] = {X_94634}; invoke(t226107, NM(42), SITE(141403), t226108, uint32_t(1)); }); }), h0_94626), z_94625}; call(PY_94631, undefined, t226106, uint32_t(2)); })}; invoke(t226103, NM(276), SITE(141404), t226104, uint32_t(2)); }); });
} }
(void)({ const Value t226109 = c2_94629; ({ const Value t226110[] = {({ const Value t226111[] = {a2_94623, z_94625}; call(PX_94630, undefined, t226111, uint32_t(2)); }), ({ const Value t226112[] = {add(({ const Value t226113 = world_94632; ({ const Value t226114[] = {a2_94623}; invoke(t226113, NM(42), SITE(141405), t226114, uint32_t(1)); }); }), h0_94626), z_94625}; call(PY_94631, undefined, t226112, uint32_t(2)); })}; invoke(t226109, NM(276), SITE(141406), t226110, uint32_t(2)); }); });
(void)({ const Value t226115 = c2_94629; invoke(t226115, NM(277), SITE(141407), nullptr, uint32_t(0)); });
(void)({ const Value t226116 = col_94628; set(c2_94629, NM(27), t226116, SITE(141408)); t226116; });
(void)({ const Value t226117 = c2_94629; invoke(t226117, NM(204), SITE(141409), nullptr, uint32_t(0)); });
return undefined;
}
// taxirank 126877
Value w15830(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95024 = c[0]; Value q2_95025 = c[1]; Value T6_95026 = c[2]; 
Value P15_95027 = ({ const Value t227184[] = {K2_95024, T6_95026}; call(G.at11_4075, undefined, t227184, uint32_t(2)); });
(void)({ const Value t227185[] = {K2_95024, P15_95027, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_4086, undefined, t227185, uint32_t(6)); });
(void)({ const Value t227186 = P15_95027; ({ const Value t227187[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t227189 = ({ const Value t227188[] = {K2_95024}; call(G.near6_3195, undefined, t227188, uint32_t(1)); }); ({ const Value t227190[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t227189, undefined, t227190, uint32_t(1)); }); }), Value(1.4)}; invoke(t227186, NM(210), SITE(142023), t227187, uint32_t(3)); }); });
(void)({ const Value t227191 = P15_95027; ({ const Value t227192[] = {TX(13765), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t227194 = ({ const Value t227193[] = {K2_95024}; call(G.near6_3195, undefined, t227193, uint32_t(1)); }); ({ const Value t227195[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t227194, undefined, t227195, uint32_t(1)); }); })}; invoke(t227191, NM(39), SITE(142024), t227192, uint32_t(5)); }); });
{ double e_95028 = 0.0;
for (; (e_95028 < 2.0); (e_95028 = (e_95028 + 1.0))) {
(void)({ const Value t227197[] = {K2_95024, Value(({ double t227198 = (num(get(q2_95025, NM(103), SITE(142025))) - 2.0); (t227198 + (e_95028 * 5.0)); })), get(q2_95025, NM(522), SITE(142026)), TX(2495), Value(1.0), ({ Value t227199 = get(q2_95025, NM(532), SITE(142027)); add(t227199, Value(e_95028)); })}; call(G.park3_4039, undefined, t227197, uint32_t(6)); });
} }
(void)({ const Value t227200 = K2_95024; ({ const Value t227201[] = {Value((num(get(q2_95025, NM(103), SITE(142028))) - 5.8)), Value((num(get(q2_95025, NM(522), SITE(142029))) - 0.2)), ({ Obj* t227202 = object(2); copyInto(t227202, ({ const Value t227203 = K2_95024; ({ const Value t227204[] = {get(q2_95025, NM(532), SITE(142030))}; invoke(t227203, NM(578), SITE(142031), t227204, uint32_t(1)); }); })); t227202->put(NM(361), TX(636)); Value{t227202}; })}; invoke(t227200, NM(579), SITE(142032), t227201, uint32_t(3)); }); });
return undefined;
}
// sospost 127273
Value w15873(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95308 = c[0]; Value q2_95309 = c[1]; Value T6_95310 = c[2]; 
Value P15_95311 = ({ const Value t228079[] = {K2_95308, T6_95310}; call(G.at11_4075, undefined, t228079, uint32_t(2)); }); Value f3_95312 = ({ const Value t228080[] = {K2_95308}; call(G.near6_3195, undefined, t228080, uint32_t(1)); });
(void)({ const Value t228081 = P15_95311; ({ const Value t228082[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t228083[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_95312, undefined, t228083, uint32_t(1)); })}; invoke(t228081, NM(488), SITE(142545), t228082, uint32_t(5)); }); });
(void)({ const Value t228084 = P15_95311; ({ const Value t228085[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t228086[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_95312, undefined, t228086, uint32_t(1)); })}; invoke(t228084, NM(488), SITE(142546), t228085, uint32_t(5)); }); });
(void)({ const Value t228087 = P15_95311; ({ const Value t228088[] = {TX(13800), Value(0.0), Value(1.68), Value(0.36), ({ const Value t228089[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_95312, undefined, t228089, uint32_t(1)); })}; invoke(t228087, NM(39), SITE(142547), t228088, uint32_t(5)); }); });
(void)({ const Value t228090 = P15_95311; ({ const Value t228091[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t228092[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_95312, undefined, t228092, uint32_t(1)); })}; invoke(t228090, NM(488), SITE(142548), t228091, uint32_t(5)); }); });
(void)({ const Value t228093 = P15_95311; ({ const Value t228094[] = {TX(13800), Value(0.0), Value(1.72), Value(0.34), ({ const Value t228095[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_95312, undefined, t228095, uint32_t(1)); })}; invoke(t228093, NM(39), SITE(142549), t228094, uint32_t(5)); }); });
(void)({ const Value t228096 = P15_95311; ({ const Value t228097[] = {TX(13801), Value(0.0), Value(0.98), Value(0.15), ({ const Value t228098[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_95312, undefined, t228098, uint32_t(1)); })}; invoke(t228096, NM(39), SITE(142550), t228097, uint32_t(5)); }); });
return undefined;
}
// valley3 127948
Value w15950(const Call& c) { Globals& G = *now_; (void)c;     Value X_95678 = c[0]; Value z_95679 = c[1]; Value base11_95680 = c[2]; Value k_95681 = c[3]; Value sd_95682 = c[4]; 
Value n3_95683 = ({ const Value t228838[] = {sd_95682, k_95681, X_95678, Value(((num(z_95679) * 0.42) + 200.0)), Value(((num(z_95679) * 0.15) + 60.0)), Value(((num(z_95679) * 0.05) + 20.0))}; call(G.N35_4125, undefined, t228838, uint32_t(6)); }); double edge8_95684 = (210.0 + (90.0 * num(({ const Value t228839[] = {sd_95682, Value(611.0), Value((num(X_95678) / 1100.0))}; call(G.noise_269, undefined, t228839, uint32_t(3)); })))); double off3_95685 = Jmax(0.0, (num(z_95679) - edge8_95684)); Value r4_95686 = ({ const Value t228840[] = {sd_95682, add(k_95681, Value(100.0)), X_95678, Value(((num(z_95679) * 0.24) + 260.0))}; call(G.ribs2_4127, undefined, t228840, uint32_t(4)); });
return Value(({ double t228845 = ({ double t228844 = ({ double t228843 = ({ double t228842 = ({ double t228841 = (num(base11_95680) - 0.5); (t228841 + ((Jmin(num(z_95679), 260.0) * 0.006) * num(n3_95683))); }); (t228842 + ((Jmin(off3_95685, 900.0) * 0.5) * (0.3 + (1.0 * num(r4_95686))))); }); (t228843 + (less(z_95679, Value(1500.0), 1) ? (200.0 * num(r4_95686)) : 0.0)); }); (t228844 + (less(z_95679, Value(5000.0), 1) ? (460.0 * num(r4_95686)) : 0.0)); }); (t228845 + (less(z_95679, Value(12000.0), 1) ? (700.0 * num(r4_95686)) : 0.0)); }));
}
// fanned 129964
Value w16095(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96251 = c[0]; Value p_96252 = c[1]; Value o_96253 = c[2]; Value step5_96254 = c[3]; Value t229897 = c[4]; if (t229897.undef()) t229897 = ({ const Value t229898[] = {sc_96251, p_96252, step5_96254}; call(G.fanOf_4227, undefined, t229898, uint32_t(3)); }); Value f3_96255 = t229897; 
return Value(Jmax(1.0, num(({ const Value t229899[] = {sc_96251, p_96252, o_96253, step5_96254, f3_96255}; call(G.spread2_4230, undefined, t229899, uint32_t(5)); }))));
}
// function 131951
Value w16231(const Call& c) { (void)c;   const Value f3_97048 = c.fn->held_()[0]; const Value b_97049 = c.fn->held_()[1];  Value i_97079 = c[0]; 
return Value((num(({ Value t231097 = element(f3_97048, i_97079); add(t231097, element(b_97049, i_97079)); })) / 2.0));
}
// front5 132123
Value w16246(const Call& c) { Globals& G = *now_; (void)c;     Value w_97179 = c[0]; Value X_97180 = c[1]; 
for (Walk t231145(({ const Value t231146[] = {w_97179, X_97180}; call(G.near9_4355, undefined, t231146, uint32_t(2)); })); t231145.next();) { Value t_97181 = t231145.now();
{
double e_97182 = ({ double t231147 = (num(X_97180) - num(get(t_97181, NM(103), SITE(144433)))); Jmin(t231147, (num(get(t_97181, NM(101), SITE(144434))) - num(X_97180))); });
if (((e_97182 < 0.0) && (e_97182 >= ((-G.RUN3_4347) - 0.01)))) {
return Value(e_97182);
}
}
}
return null;
}
// ball 133284
Value w16307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97522 = c[0]; Value y_97523 = c[1]; Value d_97524 = c[2]; Value r4_97525 = c[3]; Value c2_97526 = c[4]; Value t231719 = c[5]; if (t231719.undef()) t231719 = Value(0.82); Value flat12_97527 = t231719; 
if (!truthy(get(self, NM(1850), SITE(144755)))) {
{
double a2_97530 = (std::sin(({ double t231720 = (num(X_97522) * 7.0); (t231720 + (num(y_97523) * 3.0)); })) * 0.5);
(void)({ const Value t231721 = self; ({ const Value t231722[] = {X_97522, y_97523, Value((num(r4_97525) * 0.9)), d_97524, ({ const Value t231723[] = {c2_97526, Value(0.8)}; call(G.dim10_4391, undefined, t231723, uint32_t(2)); })}; invoke(t231721, NM(349), SITE(144756), t231722, uint32_t(5)); }); });
for (Walk t231724(listed({Value(0.2), Value(1.9), Value(3.3)})); t231724.next();) { Value t_97531 = t231724.now();
(void)({ const Value t231725 = self; ({ const Value t231726[] = {add(X_97522, Value(((std::cos(num(add(t_97531, Value(a2_97530)))) * num(r4_97525)) * 0.55))), add(y_97523, Value((((std::sin(num(add(t_97531, Value(a2_97530)))) * num(r4_97525)) * 0.5) * num(flat12_97527)))), Value((num(r4_97525) * 0.52)), Value((num(d_97524) - 0.01)), ({ const Value t231727[] = {c2_97526, Value(0.88)}; call(G.dim10_4391, undefined, t231727, uint32_t(2)); })}; invoke(t231725, NM(349), SITE(144757), t231726, uint32_t(5)); }); });
}
(void)({ const Value t231728 = self; ({ const Value t231729[] = {add(X_97522, Value((num(r4_97525) * 0.12))), add(y_97523, Value(((num(r4_97525) * 0.34) * num(flat12_97527)))), Value((num(r4_97525) * 0.5)), Value((num(d_97524) - 0.02)), ({ const Value t231730[] = {c2_97526, Value(1.1)}; call(G.dim10_4391, undefined, t231730, uint32_t(2)); })}; invoke(t231728, NM(349), SITE(144758), t231729, uint32_t(5)); }); });
return undefined;
}
}
Value R6_97528 = listed({listed({Value(0.62), Value((-0.74))}), listed({Value(1.0), Value((-0.1))}), listed({Value(0.82), Value(0.52)}), listed({Value(0.1), Value(0.96)})}); double n3_97529 = 7.0;
{ double k_97532 = 0.0;
for (; (k_97532 < 3.0); (k_97532 = (k_97532 + 1.0))) {
{ double i_97533 = 0.0;
for (; (i_97533 < n3_97529); (i_97533 = (i_97533 + 1.0))) {
{
double a2_97534 = (((({ double t231733 = i_97533; (t231733 + (k_97532 * 0.5)); }) / n3_97529) * M_PI) * 2.0); double b_97535 = (a2_97534 + ((M_PI * 2.0) / n3_97529)); Value P15_97536 = Value(function(w16308, "P15", 2, {X_97522, r4_97525, y_97523, flat12_97527, d_97524}, 2));
(void)({ const Value t231734 = self; ({ const Value t231735[] = {listed({({ const Value t231736[] = {element(R6_97528, k_97532), Value(a2_97534)}; call(P15_97536, undefined, t231736, uint32_t(2)); }), ({ const Value t231737[] = {element(R6_97528, k_97532), Value(b_97535)}; call(P15_97536, undefined, t231737, uint32_t(2)); }), ({ const Value t231738[] = {element(R6_97528, (k_97532 + 1.0)), Value(b_97535)}; call(P15_97536, undefined, t231738, uint32_t(2)); }), ({ const Value t231739[] = {element(R6_97528, (k_97532 + 1.0)), Value(a2_97534)}; call(P15_97536, undefined, t231739, uint32_t(2)); })}), ({ const Value t231740[] = {c2_97526, Value(({ Value t231742 = ({ Value t231741 = listed({Value(0.66), Value(0.86), Value(1.08)}); element(t231741, k_97532); }); (num(t231742) * (1.0 + (0.09 * std::sin(num(add(Value((i_97533 * 2.4)), X_97522)))))); }))}; call(G.dim10_4391, undefined, t231740, uint32_t(2)); }), Value(3.0), Value(((k_97532 == 2.0) ? 1.0 : 0.0))}; invoke(t231734, NM(169), SITE(144759), t231735, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// blocks 133671
Value w16337(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97800 = c[0]; Value a2_97801 = c[1]; Value b_97802 = c[2]; 
{ double X_97803 = (std::ceil((num(a2_97801) / 4.0)) * 4.0);
for (; less(Value(X_97803), b_97802, 0); (void)(X_97803 = (X_97803 + 4.0))) {
{
Value c2_97804 = ({ const Value t232333[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t232334[] = {Value(78.0), Value(X_97803), add(get(K2_97800, NM(103), SITE(145016)), Value(2.0))}; call(G.hash_268, undefined, t232334, uint32_t(3)); })))))}; call(G.dim10_4391, undefined, t232333, uint32_t(2)); });
(void)({ const Value t232335 = K2_97800; ({ const Value t232336[] = {listed({listed({Value((X_97803 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_97803 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_97803 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_97803 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t232337[] = {c2_97804, Value(0.74)}; call(G.dim10_4391, undefined, t232337, uint32_t(2)); })}; invoke(t232335, NM(169), SITE(145017), t232336, uint32_t(2)); }); });
(void)({ const Value t232338 = K2_97800; ({ const Value t232339[] = {listed({listed({Value((X_97803 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_97803 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_97803 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_97803 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t232340[] = {c2_97804, Value(0.92)}; call(G.dim10_4391, undefined, t232340, uint32_t(2)); })}; invoke(t232338, NM(169), SITE(145018), t232339, uint32_t(2)); }); });
(void)({ const Value t232341 = K2_97800; ({ const Value t232342[] = {Value((X_97803 + 0.04)), Value((X_97803 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t232343[] = {c2_97804, Value(1.1)}; call(G.dim10_4391, undefined, t232343, uint32_t(2)); })}; invoke(t232341, NM(675), SITE(145019), t232342, uint32_t(7)); }); });
(void)({ const Value t232344 = K2_97800; ({ const Value t232345[] = {Value((X_97803 + 0.04)), Value((X_97803 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t232346[] = {c2_97804, Value(0.6)}; call(G.dim10_4391, undefined, t232346, uint32_t(2)); })}; invoke(t232344, NM(568), SITE(145020), t232345, uint32_t(6)); }); });
if (truthy(({ const Value t232347 = get(get(K2_97800, NM(1903), SITE(145021)), NM(184), SITE(145022)); !truthy(t232347) ? t232347 : Value((Jmod(X_97803, 16.0) == 0.0)); }))) {
{ double i_97805 = 0.0;
for (; (i_97805 < 5.0); (i_97805 = (i_97805 + 1.0))) {
(void)({ const Value t232349 = K2_97800; ({ const Value t232350[] = {listed({listed({Value(({ double t232351 = (X_97803 + 0.3); (t232351 + (i_97805 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t232352 = (X_97803 + 0.66); (t232352 + (i_97805 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t232353 = (X_97803 + 0.96); (t232353 + (i_97805 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t232354 = (X_97803 + 0.6); (t232354 + (i_97805 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_97805) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t232349, NM(169), SITE(145023), t232350, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// line10 136306
Value f16531(Value a2_98791, Value b_98792, Value every2_98793, Value more8_98794) { if (missing(more8_98794)) more8_98794 = Value(array()); 
Value l_98795 = listed({a2_98791});
{ Value s2_98796 = Value((std::floor(((num(a2_98791) / num(every2_98793)) + 1.001)) * num(every2_98793)));
for (; ({ Value t234809 = s2_98796; less(t234809, Value((num(b_98792) - 0.01)), 0); }); (void)(s2_98796 = add(s2_98796, every2_98793))) {
(void)({ const Value t234810 = l_98795; ({ const Value t234811[] = {s2_98796}; invoke(t234810, NM(2), SITE(146500), t234811, uint32_t(1)); }); });
} }
(void)({ const Value t234812 = l_98795; ({ const Value t234813[] = {b_98792}; invoke(t234812, NM(2), SITE(146501), t234813, uint32_t(1)); }); });
for (Walk t234814(more8_98794); t234814.next();) { Value m3_98797 = t234814.now();
if ((less(m3_98797, add(a2_98791, Value(0.3)), 1) && less(m3_98797, Value((num(b_98792) - 0.3)), 0))) {
(void)({ const Value t234815 = l_98795; ({ const Value t234816[] = {m3_98797}; invoke(t234815, NM(2), SITE(146502), t234816, uint32_t(1)); }); });
}
}
return ({ const Value t234819 = ({ const Value t234817 = l_98795; ({ const Value t234818[] = {Value(function(w16532, "", 2, {}, 2))}; invoke(t234817, NM(78), SITE(146503), t234818, uint32_t(1)); }); }); ({ const Value t234820[] = {Value(function(w16533, "", 3, {}, 2))}; invoke(t234819, NM(70), SITE(146504), t234820, uint32_t(1)); }); });
}
Value w16531(const Call& c) { (void)c;  return Value(f16531(c[0], c[1], c[2], c[3])); }
// top3 136509
Value f16583(Value o_99043, Value P15_99034) { Globals& G = *now_; 
{ double i_99044 = 1.0;
for (; ({ double t235294 = (i_99044 + 2.0); less(Value(t235294), lengthOf(P15_99034, SITE(146697)), 0); }); (i_99044 = (i_99044 + 1.0))) {
if (((less(o_99043, Value((num(element(element(P15_99034, i_99044), 0.0)) - 0.000001)), 3) && less(o_99043, add(element(element(P15_99034, (i_99044 + 1.0)), 0.0), Value(0.000001)), 2)) && ({ Value t235295 = element(element(P15_99034, (i_99044 + 1.0)), 0.0); less(t235295, element(element(P15_99034, i_99044), 0.0), 1); }))) {
return ({ const Value t235296[] = {element(element(P15_99034, i_99044), 1.0), element(element(P15_99034, (i_99044 + 1.0)), 1.0), Value(({ double t235298 = (num(o_99043) - num(element(element(P15_99034, i_99044), 0.0))); (t235298 / ({ Value t235297 = element(element(P15_99034, (i_99044 + 1.0)), 0.0); (num(t235297) - num(element(element(P15_99034, i_99044), 0.0))); })); }))}; call(G.mix3_265, undefined, t235296, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// off3 136747
Value f16638(Value q2_99387, Value side8_99375, Value stopNear_99370) { 
return Value(function(w16639, "", 2, {side8_99375, stopNear_99370, q2_99387}, 2));
}
// at19 136771
Value f16641(Value p_99415, Value o_99416, Value h4_99417, Value pt_99403) { 
return ({ const Value t235714[] = {p_99415, o_99416, Value((num(h4_99417) - num(get(p_99415, NM(552), SITE(146913)))))}; call(pt_99403, undefined, t235714, uint32_t(3)); });
}
Value w16641(const Call& c) { (void)c; const Value pt_99403 = c.fn->held_()[0]; return Value(f16641(c[0], c[1], c[2], pt_99403)); }
// leafy_ 137410
Value w16784(const Call& c) { (void)c;     Value c2_100083 = c[0]; 
return ({ const Value t236633 = ({ const Value t236631 = c2_100083; !truthy(t236631) ? t236631 : Value(({ Value t236630 = element(c2_100083, 1.0); less(t236630, Value((num(element(c2_100083, 0.0)) * 1.005)), 1); })); }); !truthy(t236633) ? t236633 : Value(({ Value t236632 = element(c2_100083, 1.0); less(t236632, Value((num(element(c2_100083, 2.0)) * 1.12)), 1); })); });
}
// make4 137617
Value w16788(const Call& c) { (void)c;     Value q2_100102 = c[0]; Value roof6_100103 = c[1]; Value how_100104 = c[2]; 
return made(SHAPE(2298), {get(q2_100102, NM(1874), SITE(147760)), get(q2_100102, NM(124), SITE(147761)), get(q2_100102, NM(321), SITE(147762)), get(q2_100102, NM(322), SITE(147763)), get(q2_100102, NM(368), SITE(147764)), get(q2_100102, NM(369), SITE(147765)), get(q2_100102, NM(4), SITE(147766)), get(q2_100102, NM(140), SITE(147767)), get(q2_100102, NM(186), SITE(147768)), get(q2_100102, NM(863), SITE(147769)), get(q2_100102, NM(204), SITE(147770)), get(q2_100102, NM(13), SITE(147771)), get(q2_100102, NM(433), SITE(147772)), get(q2_100102, NM(15), SITE(147773)), get(q2_100102, NM(496), SITE(147774)), get(q2_100102, NM(126), SITE(147775)), ({ const Value t236665 = roof6_100103; truthy(t236665) ? t236665 : null; }), how_100104, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// function 141150
Value w16941(const Call& c) { (void)c;   const Value stamps_100564 = c.fn->held_()[0];  Value K2_100566 = c[0]; 
(void)({ const Value t237769 = get(K2_100566, NM(104), SITE(148566)); set(stamps_100564, NM(104), t237769, SITE(148567)); t237769; });
(void)({ const Value t237770 = get(K2_100566, NM(508), SITE(148568)); set(stamps_100564, NM(3399), t237770, SITE(148569)); t237770; });
return Value(1.0);
}
// rills 142277
Value w17114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101476 = c[0]; Value at19_101477 = c[1]; Value P15_101478 = c[2]; Value S03_101479 = c[3]; Value len3_101480 = c[4]; 
Value W9_101481 = get(get(self, NM(104), SITE(150239)), NM(561), SITE(150240));
for (Walk t239690(({ const Value t239691 = W9_101481; ({ const Value t239692[] = {S03_101479, add(S03_101479, len3_101480)}; invoke(t239691, NM(100), SITE(150241), t239692, uint32_t(2)); }); })); t239690.next();) { Value b_101482 = t239690.now();
{
if ((!truthy(get(get(b_101482, NM(152), SITE(150242)), NM(563), SITE(150243))) || less(get(b_101482, NM(207), SITE(150244)), Value(1.0), 0))) {
continue;
}
Value was_101483 = null;
{ double i_101484 = 0.0;
for (; ({ double t239694 = i_101484; less(Value(t239694), lengthOf(P15_101478, SITE(150245)), 2); }); (i_101484 = (i_101484 + 1.0))) {
{
Value p_101485 = element(P15_101478, i_101484); Value S44_101486 = ({ const Value t239697 = p_101485; !truthy(t239697) ? t239697 : ({ const Value t239695 = W9_101481; ({ const Value t239696[] = {b_101482, get(p_101485, NM(103), SITE(150246))}; invoke(t239695, NM(572), SITE(150247), t239696, uint32_t(2)); }); }); });
Value now5_101487 = null;
if (truthy(({ const Value t239701 = ({ const Value t239700 = ({ const Value t239698 = S44_101486; !truthy(t239698) ? t239698 : Value(less(element(S44_101486, 0.0), Value(45.0), 1)); }); !truthy(t239700) ? t239700 : Value((({ Value t239699 = element(S44_101486, 1.0); (num(t239699) - num(element(S44_101486, 0.0))); }) < 110.0)); }); !truthy(t239701) ? t239701 : Value(less(element(S44_101486, 1.0), Value(700.0), 0)); }))) {
{
(void)(now5_101487 = ({ const Value t239702 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t239703[] = {Value(function(w17115, "", 1, {S44_101486, p_101485, at19_101477, b_101482, S03_101479, self}, 2))}; invoke(t239702, NM(16), SITE(150248), t239703, uint32_t(1)); }); }));
if (truthy(({ const Value t239704 = now5_101487; ({ const Value t239705[] = {Value(function(w17116, "", 1, {b_101482}, 2))}; invoke(t239704, NM(73), SITE(150249), t239705, uint32_t(1)); }); }))) {
(void)(now5_101487 = null);
}
}
}
if (truthy(({ const Value t239706 = was_101483; !truthy(t239706) ? t239706 : now5_101487; }))) {
{ double e_101492 = 0.0;
for (; (e_101492 < 2.0); (e_101492 = (e_101492 + 1.0))) {
{
const Value t239712 = listOf(listed({({ Value t239708 = was_101483; element(t239708, (e_101492 + 1.0)); }), ({ Value t239709 = was_101483; element(t239709, e_101492); }), ({ Value t239710 = now5_101487; element(t239710, e_101492); }), ({ Value t239711 = now5_101487; element(t239711, (e_101492 + 1.0)); })})); Value q2_101493 = element(t239712, 0.0); Value r4_101494 = element(t239712, 1.0); Value t_101495 = element(t239712, 2.0); Value v_101496 = element(t239712, 3.0);
(void)({ const Value t239713 = L5_101476; ({ const Value t239714[] = {get(q2_101493, NM(124), SITE(150250)), get(r4_101494, NM(124), SITE(150251)), get(t_101495, NM(124), SITE(150252)), get(v_101496, NM(124), SITE(150253)), ({ const Value t239715 = self; ({ const Value t239716[] = {get(p_101485, NM(103), SITE(150254))}; invoke(t239715, NM(3499), SITE(150255), t239716, uint32_t(1)); }); }), Value(1.0), listed({get(q2_101493, NM(103), SITE(150256)), Value((-num(get(q2_101493, NM(522), SITE(150257)))))}), listed({get(r4_101494, NM(103), SITE(150258)), Value((-num(get(r4_101494, NM(522), SITE(150259)))))}), listed({get(t_101495, NM(103), SITE(150260)), Value((-num(get(t_101495, NM(522), SITE(150261)))))}), listed({get(v_101496, NM(103), SITE(150262)), Value((-num(get(v_101496, NM(522), SITE(150263)))))})}; invoke(t239713, NM(767), SITE(150264), t239714, uint32_t(10)); }); });
}
} }
}
(void)(was_101483 = now5_101487);
}
} }
}
}
return undefined;
}
// function 142395
Value w17134(const Call& c) { (void)c;   Box* X_101626 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_101628 = c[0]; 
return Value((({ Value t240021 = X_101626->v; less(t240021, Value((num(get(i_101628, NM(103), SITE(150454))) - 5.0)), 1); }) && ({ Value t240022 = X_101626->v; less(t240022, add(get(i_101628, NM(101), SITE(150455)), Value(5.0)), 0); })));
}
// up 142462
Value w17155(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_101694 = c.fn->held_()[0];  Value X_101700 = c[0]; 
return ({ const Value t240197[] = {Value((16.0 - std::fabs((num(X_101700) - num(s2_101694))))), Value(0.0), Value(7.0)}; call(G.ease_267, undefined, t240197, uint32_t(3)); });
}
// function 142779
Value w17203(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_102067 = c.fn->held_()[0]; const Value W9_102062 = c.fn->held_()[1];  Value e_102068 = c[0]; 
return Value(({ double t240790 = std::fabs((num(get(e_102068, NM(103), SITE(151143))) - num(m3_102067))); less(Value(t240790), ({ Value t240789 = get(G.STOP_1423, NM(123), SITE(151144)); add(t240789, Value((num(W9_102062) / 2.0))); }), 0); }));
}
// relight 142832
Value w17211(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4922(self);
for (Walk t240850(({ const Value t240851 = get(self, NM(450), SITE(151219)); invoke(t240851, NM(1419), SITE(151220), nullptr, uint32_t(0)); })); t240850.next();) { Value q2_102106 = t240850.now();
for (Walk t240852(get(q2_102106, NM(637), SITE(151221))); t240852.next();) { Value i_102107 = t240852.now();
if (truthy(get(i_102107, NM(862), SITE(151222)))) {
(void)({ const Value t240856 = ({ const bool t240855 = !equal(get(i_102107, NM(83), SITE(151223)), TX(132)); t240855 ? Value(t240855) : ({ const Value t240853 = get(self, NM(548), SITE(151224)); ({ const Value t240854[] = {i_102107}; invoke(t240853, NM(2580), SITE(151225), t240854, uint32_t(1)); }); }); }); set(i_102107, NM(584), t240856, SITE(151226)); t240856; });
}
}
}
for (Walk t240857(({ const Value t240858 = get(self, NM(696), SITE(151227)); invoke(t240858, NM(1419), SITE(151228), nullptr, uint32_t(0)); })); t240857.next();) { Value q2_102108 = t240857.now();
if (truthy(get(q2_102108, NM(862), SITE(151229)))) {
(void)({ const bool t240859 = true; set(q2_102108, NM(584), Value(t240859), SITE(151230)); t240859; });
}
}
return undefined;
}
// lat2 143314
Value f17269(Value e_102561, Value i_102548, Value off3_102555) { 
return (less(get(i_102548, NM(271), SITE(152417)), Value(0.0), 0) ? Value(((-num(get(e_102561, NM(768), SITE(152415)))) - num(off3_102555))) : add(get(e_102561, NM(774), SITE(152416)), off3_102555));
}
// constructor 143622
Value w17298(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_102722 = c[0]; 
(void)({ const Value t242249 = ask2_102722; set(self, NM(751), t242249, SITE(152867)); t242249; });
(void)({ const Value t242250 = listed({null, null}); set(self, NM(152), t242250, SITE(152868)); t242250; });
(void)({ const double t242251 = 1.0; set(self, NM(174), Value(t242251), SITE(152869)); t242251; });
(void)({ const double t242252 = 0.0; set(self, NM(1245), Value(t242252), SITE(152870)); t242252; });
(void)({ const double t242253 = 0.0; set(self, NM(126), Value(t242253), SITE(152871)); t242253; });
(void)({ const double t242254 = 14.0; set(self, NM(159), Value(t242254), SITE(152872)); t242254; });
(void)({ const bool t242255 = true; set(self, NM(1398), Value(t242255), SITE(152873)); t242255; });
return self;
}
// draw 143861
Value w17312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102797 = c[0]; const Value t242629 = c[1]; needObject(t242629); Value yaw_102798 = get(t242629, NM(857), SITE(153269)); Value f3_102799 = get(t242629, NM(116), SITE(153270)); Value w_102800 = get(t242629, NM(4), SITE(153271)); Value h4_102801 = get(t242629, NM(140), SITE(153272)); Value yh_102802 = get(t242629, NM(872), SITE(153273)); Value t242630 = get(t242629, NM(374), SITE(153274)); if (t242630.undef()) t242630 = Value(0.0); Value roll6_102803 = t242630; Value t242631 = get(t242629, NM(58), SITE(153275)); if (t242631.undef()) t242631 = Value(0.0); Value mid6_102804 = t242631; Value hor_102805 = get(t242629, NM(506), SITE(153276)); Value t242632 = get(t242629, NM(1450), SITE(153277)); if (t242632.undef()) t242632 = Value(0.0); Value mist5_102806 = t242632; Value t242633 = get(t242629, NM(507), SITE(153278)); if (t242633.undef()) t242633 = Value(0.0); Value time_102807 = t242633; Value t242634 = get(t242629, NM(65), SITE(153279)); if (t242634.undef()) t242634 = Value(0.0); Value dark5_102808 = t242634; Value t242635 = get(t242629, NM(478), SITE(153280)); if (t242635.undef()) t242635 = Value(1.0); Value clear2_102809 = t242635; 
(void)({ const double t242636 = std::atan(((num(w_102800) / 2.0) / num(f3_102799))); set(self, NM(295), Value(t242636), SITE(153281)); t242636; });
const Value t242637 = listOf(get(self, NM(152), SITE(153282))); Value p_102810 = element(t242637, 0.0); Value q2_102811 = element(t242637, 1.0);
Value A3_102814 = ({ Value t242639; t242639 = ({ const Value t242640 = p_102810; if (t242640.none()) goto L242638; get(t242640, NM(174), SITE(153283)); }); L242638: t242639; }); Value B14_102815 = ({ Value t242642; t242642 = ({ const Value t242643 = q2_102811; if (t242643.none()) goto L242641; get(t242643, NM(174), SITE(153284)); }); L242641: t242642; });
if (!truthy(A3_102814)) {
return Value(false);
}
Value g_102816 = get(gl_102797, NM(127), SITE(153285)); Value lean6_102817 = listed({Value(std::sin(num(roll6_102803))), Value(std::cos(num(roll6_102803))), Value((num(w_102800) / num(h4_102801))), mid6_102804});
(void)({ const Value t242644 = g_102816; ({ const Value t242645[] = {get(g_102816, NM(3546), SITE(153286))}; invoke(t242644, NM(1984), SITE(153287), t242645, uint32_t(1)); }); });
(void)({ const Value t242646 = g_102816; ({ const Value t242647[] = {get(g_102816, NM(1826), SITE(153288))}; invoke(t242646, NM(1984), SITE(153289), t242647, uint32_t(1)); }); });
(void)({ const Value t242648 = gl_102797; ({ const Value t242649[] = {A3_102814, Value(0.0)}; invoke(t242648, NM(1137), SITE(153290), t242649, uint32_t(2)); }); });
(void)({ const Value t242650 = gl_102797; ({ const Value t242651[] = {({ const Value t242652 = B14_102815; truthy(t242652) ? t242652 : A3_102814; }), Value(1.0)}; invoke(t242650, NM(1137), SITE(153291), t242651, uint32_t(2)); }); });
(void)({ const Value t242653 = gl_102797; ({ const Value t242654[] = {TX(1721), made(SHAPE(2362), {Value(0.0), Value(1.0), (truthy(B14_102815) ? get(self, NM(174), SITE(153292)) : Value(0.0)), f17313(p_102810, yaw_102798), f17313((truthy(B14_102815) ? q2_102811 : p_102810), yaw_102798), listed({Value(f17314(p_102810)), Value(f17314((truthy(B14_102815) ? q2_102811 : p_102810)))}), listed({Value(((num(w_102800) / 2.0) / num(f3_102799))), Value(((num(h4_102801) / 2.0) / num(f3_102799))), Value((1.0 - ((2.0 * num(yh_102802)) / num(h4_102801))))}), hor_102805, listed({Value((1.0 - ((2.0 * num(yh_102802)) / num(h4_102801)))), mist5_102806}), lean6_102817})}; invoke(t242653, NM(855), SITE(153293), t242654, uint32_t(2)); }); });
(void)({ const Value t242655 = g_102816; ({ const Value t242656[] = {get(get(gl_102797, NM(767), SITE(153294)), NM(296), SITE(153295))}; invoke(t242655, NM(3547), SITE(153296), t242656, uint32_t(1)); }); });
(void)({ const Value t242657 = g_102816; ({ const Value t242658[] = {get(g_102816, NM(3548), SITE(153297)), Value(0.0), Value(4.0)}; invoke(t242657, NM(3549), SITE(153298), t242658, uint32_t(3)); }); });
(void)({ const Value t242659 = g_102816; ({ const Value t242660[] = {get(g_102816, NM(1826), SITE(153299))}; invoke(t242659, NM(1827), SITE(153300), t242660, uint32_t(1)); }); });
(void)({ const Value t242661 = g_102816; ({ const Value t242662[] = {get(g_102816, NM(3558), SITE(153301)), get(g_102816, NM(3559), SITE(153302)), get(g_102816, NM(3560), SITE(153303)), get(g_102816, NM(3558), SITE(153304))}; invoke(t242661, NM(3561), SITE(153305), t242662, uint32_t(4)); }); });
Value see3_102818 = made(SHAPE(2363), {listed({Value(((num(w_102800) / 2.0) / num(f3_102799))), Value(((num(h4_102801) / 2.0) / num(f3_102799))), Value((1.0 - ((2.0 * num(yh_102802)) / num(h4_102801))))}), hor_102805, listed({Value((1.0 - ((2.0 * num(yh_102802)) / num(h4_102801)))), mist5_102806}), lean6_102817});
if (truthy(({ Value t242664; t242664 = ({ const Value t242665 = get(self, NM(3539), SITE(153306)); if (t242665.none()) goto L242663; get(t242665, NM(111), SITE(153307)); }); L242663: t242664; }))) {
{
Value net5_102821 = ({ const Value t242667 = self; Value t242666 = get(t242667, NM(1400), SITE(153308)); if (!truthy(t242666)) { t242666 = ({ const Value t242668 = Value(function(w17315, "", 0, {gl_102797}, 2)); call(t242668, undefined, nullptr, uint32_t(0)); }); set(t242667, NM(1400), t242666, SITE(153309)); } t242666; });
(void)({ const Value t242669 = gl_102797; ({ const Value t242670[] = {TX(12057), ({ Obj* t242671 = object(3); copyInto(t242671, see3_102818); t242671->put(NM(60), Value(0.0)); t242671->put(NM(129), Value(1.0)); Value{t242671}; })}; invoke(t242669, NM(855), SITE(153310), t242670, uint32_t(2)); }); });
for (Walk t242672(({ const Value t242675 = ({ Arr* t242673 = array(1); spread(t242673, ({ const Value t242674 = get(self, NM(3539), SITE(153311)); invoke(t242674, NM(1419), SITE(153312), nullptr, uint32_t(0)); })); Value{t242673}; }); ({ const Value t242676[] = {Value(function(w17316, "", 2, {}, 2))}; invoke(t242675, NM(78), SITE(153313), t242676, uint32_t(1)); }); })); t242672.next();) { Value e_102827 = t242672.now();
{
Value d_102828 = ({ const Value t242677[] = {Value((num(get(e_102827, NM(1510), SITE(153314))) - num(yaw_102798)))}; call(G.wrap_4736, undefined, t242677, uint32_t(1)); }); double g1_102829 = (0.8 + (0.2 * num(get(e_102827, NM(1093), SITE(153315))))); double wide4_102830 = (({ Value t242678 = get(e_102827, NM(4), SITE(153316)); (num(t242678) / num(get(e_102827, NM(522), SITE(153317)))); }) * g1_102829); double o_102831 = (({ Value t242679 = get(e_102827, NM(171), SITE(153318)); (num(t242679) * num(get(e_102827, NM(1093), SITE(153319)))); }) * num(clear2_102809));
if (((o_102831 < 0.004) || less(Value((std::fabs(num(d_102828)) - (wide4_102830 / 2.0))), add(get(self, NM(295), SITE(153320)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t242680 = gl_102797; ({ const Value t242681[] = {get(e_102827, NM(174), SITE(153321)), Value(0.0)}; invoke(t242680, NM(1137), SITE(153322), t242681, uint32_t(2)); }); });
(void)({ const Value t242682 = gl_102797; ({ const Value t242683[] = {({ const Value t242684 = get(e_102827, NM(2078), SITE(153323)); truthy(t242684) ? t242684 : get(e_102827, NM(174), SITE(153324)); }), Value(1.0)}; invoke(t242682, NM(1137), SITE(153325), t242683, uint32_t(2)); }); });
(void)({ const Value t242685 = gl_102797; ({ const Value t242686[] = {TX(12057), made(SHAPE(2364), {listed({d_102828, Value(({ Value t242687 = get(e_102827, NM(1305), SITE(153326)); (num(t242687) / num(get(e_102827, NM(522), SITE(153327)))); })), Value(wide4_102830), Value((({ Value t242688 = get(e_102827, NM(140), SITE(153328)); (num(t242688) / num(get(e_102827, NM(522), SITE(153329)))); }) * g1_102829))}), get(e_102827, NM(302), SITE(153330)), Value(o_102831), (truthy(get(e_102827, NM(1280), SITE(153332))) ? ({ const Value t242689 = self; ({ const Value t242690[] = {e_102827, time_102807, dark5_102808}; invoke(t242689, NM(3466), SITE(153331), t242690, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t242685, NM(855), SITE(153333), t242686, uint32_t(2)); }); });
(void)({ const Value t242691 = gl_102797; ({ const Value t242692[] = {net5_102821}; invoke(t242691, NM(451), SITE(153334), t242692, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t242693 = get(p_102810, NM(140), SITE(153335)); !truthy(t242693) ? t242693 : Value(less(clear2_102809, Value(0.01), 1)); }))) {
{
Value q22_102834 = (truthy(({ Value t242695; t242695 = ({ const Value t242696 = q2_102811; if (t242696.none()) goto L242694; get(t242696, NM(140), SITE(153336)); }); L242694: t242695; })) ? q2_102811 : p_102810);
(void)({ const Value t242697 = gl_102797; ({ const Value t242698[] = {get(p_102810, NM(140), SITE(153337)), Value(0.0)}; invoke(t242697, NM(1137), SITE(153338), t242698, uint32_t(2)); }); });
(void)({ const Value t242699 = gl_102797; ({ const Value t242700[] = {get(q22_102834, NM(140), SITE(153339)), Value(1.0)}; invoke(t242699, NM(1137), SITE(153340), t242700, uint32_t(2)); }); });
(void)({ const Value t242701 = gl_102797; ({ const Value t242702[] = {TX(13074), ({ Obj* t242703 = object(8); copyInto(t242703, see3_102818); t242703->put(NM(60), Value(0.0)); t242703->put(NM(129), Value(1.0)); t242703->put(NM(174), (truthy(q2_102811) ? get(self, NM(174), SITE(153341)) : Value(0.0))); t242703->put(NM(2554), f17317(p_102810, yaw_102798)); t242703->put(NM(3556), f17317(q22_102834, yaw_102798)); t242703->put(NM(3557), listed({Value(f17318(p_102810)), Value(f17318(q22_102834))})); t242703->put(NM(478), clear2_102809); Value{t242703}; })}; invoke(t242701, NM(855), SITE(153342), t242702, uint32_t(2)); }); });
(void)({ const Value t242704 = g_102816; ({ const Value t242705[] = {get(get(gl_102797, NM(767), SITE(153343)), NM(296), SITE(153344))}; invoke(t242704, NM(3547), SITE(153345), t242705, uint32_t(1)); }); });
(void)({ const Value t242706 = g_102816; ({ const Value t242707[] = {get(g_102816, NM(3548), SITE(153346)), Value(0.0), Value(4.0)}; invoke(t242706, NM(3549), SITE(153347), t242707, uint32_t(3)); }); });
}
}
return Value(true);
}
// behind 144005
Value w17339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102907 = c[0]; Value y02_102908 = c[1]; Value y12_102909 = c[2]; const Value t242855 = listOf(c[3]); Value col_102910 = element(t242855, 1.0); Value t242856 = element(t242855, 2.0); if (t242856.undef()) t242856 = Value(1.0); Value a2_102911 = t242856; 
Value k_102912 = (equal(Value(kindOf(col_102910)), TX(495)) ? element(get(self, NM(152), SITE(153455)), col_102910) : col_102910);
if ((((less(y12_102909, Value(Jmax(70.0, (num(get(get(get(self, NM(171), SITE(153456)), NM(426), SITE(153457)), NM(287), SITE(153458))) - 11.0))), 0) || ((num(y12_102909) - num(y02_102908)) < 9.0)) || less(a2_102911, Value(0.9), 0)) || less(({ const Value t242857 = global(NM(14), SITE(153459)); ({ Arr* t242858 = array(1); spread(t242858, k_102912); const Value t242858r = invoke(t242857, NM(130), SITE(153460), t242858->a, uint32_t(t242858->n)); keep(t242858); t242858r; }); }), Value(76.0), 1))) {
return undefined;
}
Value b_102913 = ({ const Value t242859 = self; ({ const Value t242860[] = {d_102907}; invoke(t242859, NM(488), SITE(153461), t242860, uint32_t(1)); }); });
if (((!truthy(b_102913) || less(element(b_102913, 0.0), Value((-20.0)), 1)) || less(element(b_102913, 2.0), Value(20.0), 0))) {
return undefined;
}
(void)({ Value t242862 = get(self, NM(186), SITE(153462)); Value t242863 = element(({ const Value t242861[] = {d_102907}; call(G.path3_4750, undefined, t242861, uint32_t(1)); }), 0.0); Value t242864 = get(get(self, NM(171), SITE(153463)), NM(426), SITE(153464)); f220(t242862, t242863, t242864, 1.0, 1.0, get(get(get(self, NM(171), SITE(153465)), NM(426), SITE(153466)), NM(287), SITE(153467))); });
(void)({ Value t242866; t242866 = ({ const Value t242867 = get(get(get(self, NM(171), SITE(153468)), NM(426), SITE(153469)), NM(220), SITE(153470)); if (t242867.none()) goto L242865; ({ const Value t242868[] = {d_102907}; invoke(t242867, NM(2), SITE(153471), t242868, uint32_t(1)); }); }); L242865: t242866; });
return undefined;
}
// function 144032
Value w17345(const Call& c) { (void)c;     Value n3_102935 = c[0]; 
return Value((num(n3_102935) * 0.86));
}
// plate 144099
Value w17354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102977 = c[0]; Value y_102978 = c[1]; Value w_102979 = c[2]; Value h4_102980 = c[3]; 
Value d_102981 = glue({TX(89), Value((num(x_102977) - (num(w_102979) / 2.0))), TX(1), Value((num(y_102978) - (num(h4_102980) / 2.0))), TX(2726), w_102979, TX(2727), h4_102980, TX(2726), Value((-num(w_102979))), TX(91)});
(void)({ const Value t243000 = self; ({ const Value t243001[] = {d_102981, TX(2612)}; invoke(t243000, NM(116), SITE(153573), t243001, uint32_t(2)); }); });
(void)({ const Value t243002 = self; ({ const Value t243003[] = {d_102981, Value(0.5), TX(70), Value(0.7)}; invoke(t243002, NM(117), SITE(153574), t243003, uint32_t(4)); }); });
return undefined;
}
// function 145439
Value w17394(const Call& c) { (void)c;   const Value m3_103107 = c.fn->held_()[0];  Value r4_103109 = c[0]; 
return ({ const Value t243217 = r4_103109; ({ const Value t243218[] = {Value(function(w17395, "", 2, {m3_103107}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243217, NM(132), SITE(153680), t243218, uint32_t(2)); }); });
}
// function 145491
Value w17415(const Call& c) { Globals& G = *now_; (void)c;   const Value top3_103183 = c.fn->held_()[0];  Value z_103191 = c[0]; 
return ({ const Value t243332[] = {Value(47.0), Value((num(({ const Value t243333[] = {z_103191}; call(top3_103183, undefined, t243333, uint32_t(1)); })) - 6.0)), add(({ const Value t243334[] = {z_103191}; call(top3_103183, undefined, t243334, uint32_t(1)); }), Value(4.2)), z_103191, Value(0.12)}; call(G.rounded_4778, undefined, t243332, uint32_t(5)); });
}
// constructor 145919
Value w17469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103386 = c[0]; Value world_103387 = c[1]; Value t243753 = c[2]; if (t243753.undef()) t243753 = Value(object()); const Value t243754 = t243753; needObject(t243754); Value t243755 = get(t243754, NM(3579), SITE(154179)); if (t243755.undef()) t243755 = Value(false); Value local2_103388 = t243755; 
(void)({ const Value t243756 = gl_103386; set(self, NM(537), t243756, SITE(154180)); t243756; });
(void)({ const Value t243757 = world_103387; set(self, NM(4), t243757, SITE(154181)); t243757; });
(void)({ const Value t243758 = construct(global(NM(653), SITE(154182)), nullptr, uint32_t(0)); set(self, NM(171), t243758, SITE(154183)); t243758; });
(void)({ const Value t243759 = Value(array()); set(self, NM(779), t243759, SITE(154184)); t243759; });
(void)({ const Value t243760 = Value(array()); set(self, NM(1771), t243760, SITE(154185)); t243760; });
(void)({ const Value t243761 = construct(global(NM(653), SITE(154186)), nullptr, uint32_t(0)); set(self, NM(1516), t243761, SITE(154187)); t243761; });
(void)({ const Value t243762 = construct(global(NM(653), SITE(154188)), nullptr, uint32_t(0)); set(self, NM(450), t243762, SITE(154189)); t243762; });
(void)({ const Value t243763 = construct(global(NM(653), SITE(154190)), nullptr, uint32_t(0)); set(self, NM(62), t243763, SITE(154191)); t243763; });
(void)({ const Value t243764 = construct(global(NM(653), SITE(154192)), nullptr, uint32_t(0)); set(self, NM(53), t243764, SITE(154193)); t243764; });
(void)({ const Value t243765 = construct(global(NM(653), SITE(154194)), nullptr, uint32_t(0)); set(self, NM(57), t243765, SITE(154195)); t243765; });
(void)({ const double t243766 = 0.0; set(self, NM(1974), Value(t243766), SITE(154196)); t243766; });
(void)({ const Value t243767 = null; set(self, NM(2866), t243767, SITE(154197)); t243767; });
(void)({ const Value t243768 = null; set(self, NM(544), t243768, SITE(154198)); t243768; });
(void)({ const Value t243769 = made(SHAPE(495), {Value(function(w17470, "get", 1, {self}, 2))}); set(self, NM(1442), t243769, SITE(154199)); t243769; });
(void)({ const double t243770 = 0.0; set(self, NM(3580), Value(t243770), SITE(154200)); t243770; });
Value set8_103389 = made(SHAPE(2383), {get(world_103387, NM(516), SITE(154201)), get(get(world_103387, NM(104), SITE(154202)), NM(80), SITE(154203)), get(world_103387, NM(576), SITE(154204)), get(world_103387, NM(652), SITE(154205)), get(world_103387, NM(457), SITE(154206)), get(world_103387, NM(654), SITE(154207)), ({ const Value t243772 = get(world_103387, NM(1933), SITE(154208)); !truthy(t243772) ? t243772 : ({ Obj* t243771 = object(1); copyInto(t243771, get(world_103387, NM(1933), SITE(154209))); Value{t243771}; }); }), get(world_103387, NM(3389), SITE(154210))});
if (((!truthy(local2_103388) && !equal(Value(kindOf(globalOr(NM(3576)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2095)))), TX(0)))) {
{ try {
(void)({ const Value t243774[] = {G.tired_4795}; call(global(NM(1335), SITE(154211)), undefined, t243774, uint32_t(1)); });
(void)({ const Value t243776 = ({ const Value t243775 = G.spare2_4792; truthy(t243775) ? t243775 : call(G.born_4791, undefined, nullptr, uint32_t(0)); }); set(self, NM(152), t243776, SITE(154212)); t243776; });
(void)(G.spare2_4792 = null);
(void)({ const double t243777 = (G.calls_4794 = (G.calls_4794 + 1.0)); set(set8_103389, NM(126), Value(t243777), SITE(154213)); t243777; });
(void)({ const Value t243778[] = {get(self, NM(152), SITE(154214)), get(set8_103389, NM(126), SITE(154215)), get(self, NM(779), SITE(154216))}; call(G.hear_4796, undefined, t243778, uint32_t(3)); });
(void)({ Value t243780 = get(self, NM(152), SITE(154217)); ({ const Value t243779 = Value(function(w17471, "", 1, {self}, 2)); set(t243780, NM(3581), t243779, SITE(154218)); t243779; }); });
(void)({ const Value t243781 = get(self, NM(152), SITE(154219)); ({ const Value t243782[] = {made(SHAPE(1165), {set8_103389})}; invoke(t243781, NM(2819), SITE(154220), t243782, uint32_t(1)); }); });
(void)({ const Value t243784 = ({ const Value t243783 = G.spare22_4793; truthy(t243783) ? t243783 : call(G.born_4791, undefined, nullptr, uint32_t(0)); }); set(self, NM(145), t243784, SITE(154221)); t243784; });
(void)(G.spare22_4793 = null);
(void)({ const Value t243785[] = {get(self, NM(145), SITE(154222)), get(set8_103389, NM(126), SITE(154223)), get(self, NM(779), SITE(154224)), Value(true)}; call(G.hear_4796, undefined, t243785, uint32_t(4)); });
(void)({ Value t243787 = get(self, NM(145), SITE(154225)); ({ const Value t243786 = Value(function(w17472, "", 0, {self}, 2)); set(t243787, NM(3581), t243786, SITE(154226)); t243786; }); });
(void)({ const Value t243788 = get(self, NM(145), SITE(154227)); ({ const Value t243789[] = {made(SHAPE(1165), {({ Obj* t243790 = object(2); copyInto(t243790, set8_103389); t243790->put(NM(544), Value(true)); Value{t243790}; })})}; invoke(t243788, NM(2819), SITE(154228), t243789, uint32_t(1)); }); });
}
 catch (Thrown& t243773) { (void)t243773; 
(void)({ Value t243792; t243792 = ({ const Value t243793 = get(self, NM(145), SITE(154229)); if (t243793.none()) goto L243791; invoke(t243793, NM(3578), SITE(154230), nullptr, uint32_t(0)); }); L243791: t243792; });
(void)({ const Value t243794 = null; set(self, NM(145), t243794, SITE(154231)); t243794; });
if (truthy(({ const Value t243795 = get(self, NM(152), SITE(154232)); !truthy(t243795) ? t243795 : Value(!truthy(get(self, NM(779), SITE(154233)))); }))) {
(void)({ const Value t243796 = null; set(self, NM(152), t243796, SITE(154234)); t243796; });
}
} }
}
if (!truthy(get(self, NM(152), SITE(154235)))) {
(void)({ const Value t243797 = self; invoke(t243797, NM(690), SITE(154236), nullptr, uint32_t(0)); });
}
return self;
}
// stopsFor 146248
Value w17495(const Call& c) { (void)c;     Value level2_103466 = c[0]; 
return Value(less(level2_103466, Value(1.0), 2));
}
// unlit 148077
Value w17635(const Call& c) { (void)c;     Value o_104343 = c[0]; 
return Value((equal(get(o_104343, NM(442), SITE(156221)), Value(1.0)) || equal(get(o_104343, NM(442), SITE(156222)), Value(true))));
}
// function 149016
Value w17707(const Call& c) { Globals& G = *now_; (void)c;     Value o_104785 = c[0]; 
return ({ const Value t247334[] = {o_104785, Value(0.84)}; call(G.put5_4965, undefined, t247334, uint32_t(2)); });
}
// canAhead 149041
Value w17712(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_4974, null)) {
{
(void)({ const Value t247341 = G.GL2_4867; invoke(t247341, NM(743), SITE(157295), nullptr, uint32_t(0)); });
(void)(G.can4_4974 = Value(!!truthy(get(G.GL2_4867, NM(830), SITE(157296)))));
}
}
return G.can4_4974;
}
// function 149559
Value w17773(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value st6_104942 = c.fn->held_()[0]; const Value lit8_104992 = c.fn->held_()[1];   
return f4366(self, st6_104942, lit8_104992);
}
// put7 149844
Value w17800(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value e_105267 = c.fn->held_()[0]; const double sx_105269 = num(c.fn->held_()[1]); const double cx_105268 = num(c.fn->held_()[2]); const Value c2_105272 = c.fn->held_()[3];  Value z_105274 = c[0]; Value o_105275 = c[1]; Value y_105276 = c[2]; Value r4_105277 = c[3]; Value a2_105278 = c[4]; 
return ({ const Value t249046 = self; ({ const Value t249047[] = {listed({({ Value t249049 = ({ Value t249048 = element(e_105267, 0.0); add(t249048, Value((sx_105269 * num(z_105274)))); }); add(t249049, Value((cx_105268 * num(o_105275)))); }), y_105276, Value(({ double t249051 = ({ Value t249050 = element(e_105267, 2.0); (num(t249050) - (cx_105268 * num(z_105274))); }); (t249051 + (sx_105269 * num(o_105275))); }))}), r4_105277, c2_105272, a2_105278, listed({Value(0.0), Value(0.0)})}; invoke(t249046, NM(1059), SITE(158888), t249047, uint32_t(5)); }); });
}
// function 150608
Value w17879(const Call& c) { (void)c;     Value g_105811 = c[0]; 
return get(g_105811, NM(150), SITE(160018));
}
// function 151058
Value w17909(const Call& c) { (void)c;     Value s2_106095 = c[0]; Value a2_106096 = c[1]; 
return add(s2_106095, element(a2_106096, 0.0));
}
// SOFT6 151463
Value w17933(const Call& c) { (void)c;     Value v_106221 = c[0]; 
return Value((less(v_106221, Value(0.35), 0) ? ((num(v_106221) / 0.35) * 0.9) : (less(v_106221, Value(0.9), 0) ? (0.9 + (((num(v_106221) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_106221)) * 10.0))));
}
// fx 152136
Value w17994(const Call& c) { Globals& G = *now_; (void)c;     Value f3_106508 = c[0]; Value r4_106509 = c[1]; 
return ({ Value t251742 = G.Fx_5080; add(t251742, Value(({ double t251741 = ({ double t251740 = (num(f3_106508) * G.Fc_5083); (t251740 - (num(r4_106509) * G.Fs_5084)); }); (t251741 * num(G.Fk_5082)); }))); });
}
// busy 155334
Value w18217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(2217), SITE(165145)), NM(1141), SITE(165146));
}
// use 156163
Value w18295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_108425 = c[0]; 
if (!truthy(({ const Value t257686 = get(G.D8_5169, NM(100), SITE(166493)); ({ const Value t257687[] = {Value(function(w18296, "", 1, {id_108425}, 2))}; invoke(t257686, NM(73), SITE(166494), t257687, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t257688 = id_108425; set(G.D8_5169, NM(219), t257688, SITE(166495)); t257688; });
(void)({ Value t257691 = get(self, NM(219), SITE(166498)); ({ const Value t257690 = ({ const Value t257689 = global(NM(745), SITE(166496)); invoke(t257689, NM(219), SITE(166497), nullptr, uint32_t(0)); }); set(t257691, NM(81), t257690, SITE(166499)); t257690; }); });
return ({ const Value t257692 = self; invoke(t257692, NM(35), SITE(166500), nullptr, uint32_t(0)); });
}
// clamp25 156902
Value w18386(const Call& c) { (void)c;     Value x_108661 = c[0]; Value t258434 = c[1]; if (t258434.undef()) t258434 = Value(0.0); Value a2_108662 = t258434; Value t258435 = c[2]; if (t258435.undef()) t258435 = Value(1.0); Value b_108663 = t258435; 
return (less(x_108661, a2_108662, 0) ? a2_108662 : (less(x_108661, b_108663, 1) ? b_108663 : x_108661));
}
// struck 157299
Value w18410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108730 = c[0]; Value a2_108731 = c[1]; 
Value by3_108732 = ({ const Value t258636 = self; ({ const Value t258637[] = {element(a2_108731, 2.0)}; invoke(t258636, NM(425), SITE(167421), t258637, uint32_t(1)); }); }); bool me_108733 = ({ Value t258638 = element(a2_108731, 3.0); equal(t258638, get(self, NM(1291), SITE(167422))); }); Value o_108734 = (me_108733 ? get(H7_108730, NM(1077), SITE(167423)) : (truthy(get(self, NM(2428), SITE(167428))) ? (({ Value t258643 = element(a2_108731, 3.0); less(t258643, Value(G.CAR0_5231), 3); }) ? ({ const Value t258639 = get(get(H7_108730, NM(1195), SITE(167424)), NM(117), SITE(167425)); ({ const Value t258640[] = {Value(function(w18411, "", 1, {a2_108731}, 2))}; invoke(t258639, NM(208), SITE(167426), t258640, uint32_t(1)); }); }) : ({ const Value t258641 = self; ({ const Value t258642[] = {element(a2_108731, 3.0)}; invoke(t258641, NM(425), SITE(167427), t258642, uint32_t(1)); }); })) : null));
if (truthy(({ const Value t258649 = ({ const Value t258648 = ({ const bool t258647 = (!truthy(({ Value t258645; t258645 = ({ const Value t258646 = by3_108732; if (t258646.none()) goto L258644; get(t258646, NM(2039), SITE(167429)); }); L258644: t258645; })) || !truthy(o_108734)); t258647 ? Value(t258647) : get(o_108734, NM(2039), SITE(167430)); }); truthy(t258648) ? t258648 : Value(equal(get(get(H7_108730, NM(219), SITE(167431)), NM(1913), SITE(167432)), TX(2398))); }); truthy(t258649) ? t258649 : Value(equal(get(get(H7_108730, NM(219), SITE(167433)), NM(1913), SITE(167434)), TX(616))); }))) {
return undefined;
}
bool side8_108735 = equal(element(a2_108731, 4.0), Value(1.0)); double sign4_108736 = (less(element(a2_108731, 5.0), Value(0.0), 0) ? (-1.0) : 1.0); Value u_108737 = ({ const Value t258650[] = {a2_108731, Value(6.0), Value(0.0), Value(60.0), Value(100.0)}; call(G.num5_5247, undefined, t258650, uint32_t(5)); }); Value all6_108738 = ({ Value t258651 = get(by3_108732, NM(2011), SITE(167435)); add(t258651, get(o_108734, NM(2011), SITE(167436))); }); Value seen4_108739 = ({ const Value t258652[] = {o_108734, by3_108732}; call(G.recent_5225, undefined, t258652, uint32_t(2)); }); bool late3_108740 = less(({ const Value t258653 = self; ({ const Value t258654[] = {element(a2_108731, 7.0)}; invoke(t258653, NM(1245), SITE(167437), t258654, uint32_t(1)); }); }), Value(0.6), 1);
if (truthy(get(o_108734, NM(3936), SITE(167438)))) {
{
if (truthy(({ const Value t258657 = ({ const Value t258656 = ({ const bool t258655 = less(u_108737, get(H7_108730, NM(710), SITE(167439)), 3); !t258655 ? Value(t258655) : get(H7_108730, NM(1136), SITE(167440)); }); !truthy(t258656) ? t258656 : Value(f5439(o_108734, by3_108732, u_108737, get(H7_108730, NM(3904), SITE(167441)))); }); !truthy(t258657) ? t258657 : Value(me_108733); }))) {
({ const Value t258658 = get(H7_108730, NM(860), SITE(167442)); const Value t258660 = get(t258658, NM(126), SITE(167443)); const double t258661 = (num(t258660) + 1.0); set(t258658, NM(126), Value(t258661), SITE(167444)); t258661; });
}
}
} else {
(void)({ const Value t258662 = o_108734; const Value t258664 = get(t258662, NM(3811), SITE(167445)); const Value t258665 = add(t258664, Value((truthy(seen4_108739) ? 0.0 : (2.0 * Jpow(((num(u_108737) * num(get(by3_108732, NM(2011), SITE(167446)))) / num(all6_108738)), 2.0))))); set(t258662, NM(3811), t258665, SITE(167447)); t258665; });
}
if (me_108733) {
(void)({ const Value t258666 = made(SHAPE(2536), {by3_108732, get(get(self, NM(153), SITE(167448)), NM(2227), SITE(167449))}); set(self, NM(2269), t258666, SITE(167450)); t258666; });
}
if (truthy(({ const Value t258667 = seen4_108739; truthy(t258667) ? t258667 : Value(late3_108740); }))) {
return undefined;
}
if (!me_108733) {
(void)({ const Value t258668[] = {o_108734, by3_108732}; call(G.mark2_5226, undefined, t258668, uint32_t(2)); });
}
double dv3_108741 = (side8_108735 ? 0.0 : (sign4_108736 * ({ double t258670 = G.FULL2_5238; Jmin(t258670, (({ double t258669 = ((1.0 + (less(u_108737, Value(1.0), 1) ? G.BOUNCE2_5213 : 0.0)) * num(u_108737)); (t258669 * num(get(by3_108732, NM(2011), SITE(167451)))); }) / num(all6_108738))); }))); double dvy_108742 = (side8_108735 ? (sign4_108736 * ({ double t258672 = G.SIDE6_5239; Jmin(t258672, (({ double t258671 = ((1.0 + (less(u_108737, Value(0.6), 1) ? 0.22 : 0.0)) * num(u_108737)); (t258671 * num(get(by3_108732, NM(2011), SITE(167452)))); }) / num(all6_108738))); })) : 0.0);
if (me_108733) {
(void)({ const Value t258673 = get(self, NM(2), SITE(167453)); ({ const Value t258674[] = {made(SHAPE(2537), {Value(dv3_108741), Value(dvy_108742), Value(G.OVER4_5240), u_108737, Value((side8_108735 ? (-sign4_108736) : 0.0)), by3_108732, get(by3_108732, NM(91), SITE(167454))})}; invoke(t258673, NM(2), SITE(167455), t258674, uint32_t(1)); }); });
} else {
{
(void)({ const double t258675 = Jmax(0.0, num(add(get(o_108734, NM(296), SITE(167456)), Value(dv3_108741)))); set(o_108734, NM(296), Value(t258675), SITE(167457)); t258675; });
(void)({ const Value t258676 = o_108734; const Value t258678 = get(t258676, NM(866), SITE(167458)); const Value t258679 = add(t258678, Value(dvy_108742)); set(t258676, NM(866), t258679, SITE(167459)); t258679; });
}
}
return undefined;
}
// highY 158174
Value w18477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109023 = c[0]; 
return Value((({ Value t259536 = element(get(get(self, NM(1565), SITE(168234)), NM(12), SITE(168235)), k_109023); (num(t259536) - (num(get(self, NM(4), SITE(168236))) / 2.0)); }) - 0.1));
}
// function 159988
Value w18653(const Call& c) { (void)c;     Value v_109739 = c[0]; 
(void)({ const Value t262038 = null; set(v_109739, NM(886), t262038, SITE(170856)); t262038; });
return undefined;
}
// function 160039
Value w18658(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_109746 = c.fn->held_()[0];  Value ok2_109747 = c[0]; Value no_109748 = c[1]; 
Value p_109749 = ({ const Value t262052 = get(self, NM(2220), SITE(170868)); ({ const Value t262053[] = {({ const Value t262054 = b_109746; ({ const Value t262055[] = {Value(0.0)}; invoke(t262054, NM(74), SITE(170869), t262055, uint32_t(1)); }); }), ok2_109747, no_109748}; invoke(t262052, NM(4069), SITE(170870), t262053, uint32_t(3)); }); });
(void)({ Value t262057; t262057 = ({ const Value t262058 = p_109749; if (t262058.none()) goto L262056; const Value t262059 = get(t262058, NM(1340), SITE(170871)); if (t262059.none()) goto L262056; ({ const Value t262060[] = {ok2_109747, no_109748}; call(t262059, t262058, t262060, uint32_t(2)); }); }); L262056: t262057; });
return undefined;
}
// function 160356
Value w18809(const Call& c) { Globals& G = *now_; (void)c;     Value e_109950 = c[0]; 
return Value((({ Value t263271 = ({ Value t263269 = ({ const Value t263257[] = {e_109950, TX(14470)}; call(G.at16_5367, undefined, t263257, uint32_t(2)); }); add(t263269, ({ const Value t263268 = ({ const Value t263265 = ({ const Value t263262 = ({ const Value t263258 = e_109950; ({ const Value t263259[] = {TX(14481), Value(600.0)}; invoke(t263258, NM(2429), SITE(171583), t263259, uint32_t(2)); }); }); truthy(t263262) ? t263262 : ({ const Value t263260 = e_109950; ({ const Value t263261[] = {TX(14482), Value(600.0)}; invoke(t263260, NM(2429), SITE(171584), t263261, uint32_t(2)); }); }); }); truthy(t263265) ? t263265 : ({ const Value t263263 = e_109950; ({ const Value t263264[] = {TX(13235), Value(600.0)}; invoke(t263263, NM(2429), SITE(171585), t263264, uint32_t(2)); }); }); }); truthy(t263268) ? t263268 : ({ const Value t263266 = e_109950; ({ const Value t263267[] = {TX(13231), Value(500.0)}; invoke(t263266, NM(2429), SITE(171586), t263267, uint32_t(2)); }); }); })); }); (num(t263271) * num(({ const Value t263270[] = {e_109950, Value(1.0), Value(2.6)}; call(G.airy_5372, undefined, t263270, uint32_t(3)); }))); }) * 0.9));
}
// function 160570
Value w18959(const Call& c) { (void)c;     Value e_110108 = c[0]; 
return Value(({ Value t264211 = ({ const Value t264207 = e_110108; ({ const Value t264208[] = {TX(24), TX(2103), TX(13074), TX(2057), TX(179)}; invoke(t264207, NM(81), SITE(172043), t264208, uint32_t(5)); }); }); (num(t264211) * ({ double t264210 = ({ double t264209 = (num(get(e_110108, NM(4086), SITE(172044))) * 1.6); (t264209 + (num(get(e_110108, NM(426), SITE(172045))) * 1.3)); }); (t264210 + (0.2 * num(get(e_110108, NM(502), SITE(172046))))); })); }));
}
// sounding 161375
Value w19130(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t266048 = ({ const Value t266046 = get(self, NM(1482), SITE(173566)); ({ const Value t266047[] = {Value(function(w19131, "", 1, {}, 2))}; invoke(t266046, NM(70), SITE(173567), t266047, uint32_t(1)); }); }); ({ const Value t266049[] = {Value(function(w19132, "", 1, {}, 2))}; invoke(t266048, NM(16), SITE(173568), t266049, uint32_t(1)); }); });
}
// function 161551
Value w19154(const Call& c) { (void)c;   const Value name_110619 = c.fn->held_()[0];  Value k_110621 = c[0]; 
return ({ const bool t266435 = equal(k_110621, name_110619); t266435 ? Value(t266435) : ({ const Value t266434 = ({ const Value t266428 = k_110621; ({ const Value t266429[] = {name_110619}; invoke(t266428, NM(201), SITE(173901), t266429, uint32_t(1)); }); }); !truthy(t266434) ? t266434 : ({ const Value t266430 = regex(TX(14536), ""); ({ const Value t266431[] = {({ const Value t266432 = k_110621; ({ const Value t266433[] = {lengthOf(name_110619, SITE(173902))}; invoke(t266432, NM(74), SITE(173903), t266433, uint32_t(1)); }); })}; invoke(t266430, NM(72), SITE(173904), t266431, uint32_t(1)); }); }); }); });
}
// function 161742
Value w19176(const Call& c) { (void)c;   const Value late3_110682 = c.fn->held_()[0];  Value k2_110698 = c[0]; 
return Value(!equal(k2_110698, element(late3_110682, 0.0)));
}
// cue 161797
Value w19181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110710 = c[0]; Value wait_110711 = c[1]; Value dB_110712 = c[2]; Value t266765 = c[3]; if (t266765.undef()) t266765 = Value(object()); const Value t266766 = t266765; needObject(t266766); Value t266767 = get(t266766, NM(987), SITE(174225)); if (t266767.undef()) t266767 = Value(0.0); Value pan3_110713 = t266767; Value t266768 = get(t266766, NM(57), SITE(174226)); if (t266768.undef()) t266768 = Value(0.0); Value far8_110714 = t266768; Value t266769 = get(t266766, NM(1723), SITE(174227)); if (t266769.undef()) t266769 = null; Value rate_110715 = t266769; Value t266770 = get(t266766, NM(2342), SITE(174228)); if (t266770.undef()) t266770 = TX(2); Value group8_110716 = t266770; Value t266771 = get(t266766, NM(4032), SITE(174229)); if (t266771.undef()) t266771 = Value(1.0); Value pri_110717 = t266771; Value t266772 = get(t266766, NM(473), SITE(174230)); if (t266772.undef()) t266772 = Value(0.0); Value d_110718 = t266772; Value t266773 = get(t266766, NM(683), SITE(174231)); if (t266773.undef()) t266773 = Value(0.0); Value bend4_110719 = t266773; Value t266774 = get(t266766, NM(2553), SITE(174232)); if (t266774.undef()) t266774 = Value(false); Value radio3_110720 = t266774; 
if ((!truthy(element(get(self, NM(4001), SITE(174233)), k_110710)) || less(get(self, NM(515), SITE(174234)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t266775 = get(self, NM(142), SITE(174235)); ({ const Value t266776[] = {made(SHAPE(2637), {k_110710, add(get(self, NM(174), SITE(174236)), wait_110711), dB_110712, ({ const Value t266777[] = {pan3_110713, Value((-1.0)), Value(1.0)}; call(G.lim5_5399, undefined, t266777, uint32_t(3)); }), far8_110714, ({ const Value t266779 = rate_110715; !t266779.none() ? t266779 : Value((0.985 + (0.03 * num(({ const Value t266778 = self; invoke(t266778, NM(1391), SITE(174237), nullptr, uint32_t(0)); }))))); }), group8_110716, pri_110717, d_110718, bend4_110719, radio3_110720})}; invoke(t266775, NM(2), SITE(174238), t266776, uint32_t(1)); }); });
if (truthy(({ const Value t266781 = ({ const Value t266780 = self; invoke(t266780, NM(4052), SITE(174239), nullptr, uint32_t(0)); }); !truthy(t266781) ? t266781 : Value(equal(get(get(get(self, NM(140), SITE(174240)), NM(2220), SITE(174241)), NM(754), SITE(174242)), TX(14443))); }))) {
(void)({ const Value t266782 = self; ({ const Value t266783[] = {k_110710}; invoke(t266782, NM(1329), SITE(174243), t266783, uint32_t(1)); }); });
}
return undefined;
}
// sound 162032
static Sleeper g19210(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_110802 = c[0]; 
if (!truthy(({ const Value t267116 = self; invoke(t267116, NM(780), SITE(174624), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t267117 = self; invoke(t267117, NM(3792), SITE(174625), nullptr, uint32_t(0)); });
Value c2_110803 = get(self, NM(2220), SITE(174626)); Value p_110804 = get(v_110802, NM(124), SITE(174627)); Value t0_110805 = get(self, NM(174), SITE(174628)); Value buf2_110806 = (co_await Wait{({ const Value t267118 = self; ({ const Value t267119[] = {get(v_110802, NM(152), SITE(174629))}; invoke(t267118, NM(4070), SITE(174630), t267119, uint32_t(1)); }); })});
if (truthy(({ const Value t267123 = ({ const Value t267121 = ({ const bool t267120 = (!truthy(buf2_110806) || !equal(c2_110803, get(self, NM(2220), SITE(174631)))); t267120 ? Value(t267120) : get(v_110802, NM(2373), SITE(174632)); }); truthy(t267121) ? t267121 : Value(((num(get(self, NM(174), SITE(174633))) - num(t0_110805)) > 0.8)); }); truthy(t267123) ? t267123 : Value(!truthy(({ const Value t267122 = self; invoke(t267122, NM(780), SITE(174634), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_110807 = ({ const Value t267124 = c2_110803; invoke(t267124, NM(4071), SITE(174635), nullptr, uint32_t(0)); }); Value f3_110808 = ({ const Value t267125 = c2_110803; invoke(t267125, NM(4067), SITE(174636), nullptr, uint32_t(0)); }); Value g_110809 = ({ const Value t267126 = c2_110803; invoke(t267126, NM(4066), SITE(174637), nullptr, uint32_t(0)); }); Value a2_110810 = add(get(c2_110803, NM(4048), SITE(174638)), Value(0.005));
(void)({ const Value t267127 = buf2_110806; set(s2_110807, NM(1788), t267127, SITE(174639)); t267127; });
(void)({ const Value t267128 = TX(14441); set(f3_110808, NM(199), t267128, SITE(174640)); t267128; });
(void)({ const Value t267129 = s2_110807; ({ const Value t267130[] = {f3_110808}; invoke(t267129, NM(4058), SITE(174641), t267130, uint32_t(1)); }); });
(void)({ const Value t267131 = s2_110807; set(v_110802, NM(1076), t267131, SITE(174642)); t267131; });
(void)({ const Value t267132 = g_110809; set(v_110802, NM(886), t267132, SITE(174643)); t267132; });
Value last4_110811 = f3_110808; Box* extra2_110812 = box(Value(array()));
if (truthy(get(p_110804, NM(81), SITE(174644)))) {
{
Value w_110813 = ({ const Value t267133 = self; ({ const Value t267134[] = {v_110802}; invoke(t267133, NM(4158), SITE(174645), t267134, uint32_t(1)); }); }); Value f22_110814 = ({ const Value t267135 = c2_110803; invoke(t267135, NM(4067), SITE(174646), nullptr, uint32_t(0)); }); Value n3_110815 = ({ Value t267137; t267137 = ({ const Value t267138 = c2_110803; const Value t267139 = get(t267138, NM(4076), SITE(174647)); if (t267139.none()) goto L267136; call(t267139, t267138, nullptr, uint32_t(0)); }); L267136: t267137; }); Value e_110816 = ({ const Value t267140 = c2_110803; invoke(t267140, NM(4066), SITE(174648), nullptr, uint32_t(0)); }); Value i_110817 = ({ const Value t267141 = get(p_110804, NM(707), SITE(174649)); truthy(t267141) ? t267141 : Value(0.004); }); Value gr_110818 = ({ const Value t267142 = c2_110803; invoke(t267142, NM(4067), SITE(174650), nullptr, uint32_t(0)); });
(void)({ const Value t267143 = TX(14441); set(f22_110814, NM(199), t267143, SITE(174651)); t267143; });
(void)({ const Value t267144 = TX(14549); set(gr_110818, NM(199), t267144, SITE(174652)); t267144; });
(void)({ Value t267149 = get(gr_110818, NM(4068), SITE(174656)); ({ const double t267148 = (truthy(({ Value t267146; t267146 = ({ const Value t267147 = get(get(self, NM(4128), SITE(174653)), NM(472), SITE(174654)); if (t267147.none()) goto L267145; get(t267147, NM(4097), SITE(174655)); }); L267145: t267146; })) ? 260.0 : 420.0); set(t267149, NM(114), Value(t267148), SITE(174657)); t267148; }); });
(void)({ const double t267150 = 0.8; set(get(gr_110818, NM(1262), SITE(174658)), NM(114), Value(t267150), SITE(174659)); t267150; });
(void)({ Value t267152 = get(gr_110818, NM(886), SITE(174661)); ({ const Value t267151 = get(w_110813, NM(4155), SITE(174660)); set(t267152, NM(114), t267151, SITE(174662)); t267151; }); });
(void)({ Value t267155 = get(f3_110808, NM(1262), SITE(174665)); ({ const double t267154 = ({ const double t267153 = (-6.02); set(get(f22_110814, NM(1262), SITE(174663)), NM(114), Value(t267153), SITE(174664)); t267153; }); set(t267155, NM(114), Value(t267154), SITE(174666)); t267154; }); });
(void)({ Value t267159 = get(f3_110808, NM(4068), SITE(174670)); ({ const Value t267158 = ({ Value t267157 = get(f22_110814, NM(4068), SITE(174668)); ({ const Value t267156 = get(w_110813, NM(116), SITE(174667)); set(t267157, NM(114), t267156, SITE(174669)); t267156; }); }); set(t267159, NM(114), t267158, SITE(174671)); t267158; }); });
(void)({ const Value t267160 = f3_110808; ({ const Value t267161[] = {f22_110814}; invoke(t267160, NM(4058), SITE(174672), t267161, uint32_t(1)); }); });
(void)({ const Value t267162 = f22_110814; ({ const Value t267163[] = {gr_110818}; invoke(t267162, NM(4058), SITE(174673), t267163, uint32_t(1)); }); });
(void)({ const Value t267164 = gr_110818; ({ const Value t267165[] = {g_110809}; invoke(t267164, NM(4058), SITE(174674), t267165, uint32_t(1)); }); });
(void)({ Value t267167 = get(s2_110807, NM(4072), SITE(174676)); ({ const Value t267166 = get(w_110813, NM(1723), SITE(174675)); set(t267167, NM(114), t267166, SITE(174677)); t267166; }); });
(void)({ const Value t267168 = get(g_110809, NM(886), SITE(174678)); ({ const Value t267169[] = {Value(0.0), a2_110810}; invoke(t267168, NM(4073), SITE(174679), t267169, uint32_t(2)); }); });
(void)({ const Value t267170 = get(g_110809, NM(886), SITE(174680)); ({ const Value t267171[] = {({ const Value t267172[] = {get(w_110813, NM(1123), SITE(174681))}; call(G.db2_5400, undefined, t267172, uint32_t(1)); }), add(a2_110810, i_110817)}; invoke(t267170, NM(4074), SITE(174682), t267171, uint32_t(2)); }); });
if (truthy(get(p_110804, NM(707), SITE(174683)))) {
{
Value end2_110819 = add(a2_110810, Value(({ Value t267173 = get(buf2_110806, NM(4075), SITE(174684)); (num(t267173) / num(get(w_110813, NM(1723), SITE(174685)))); })));
(void)({ const Value t267174 = get(g_110809, NM(886), SITE(174686)); ({ const Value t267175[] = {Value(0.0), Value((num(end2_110819) - num(i_110817))), Value((num(i_110817) / 3.0))}; invoke(t267174, NM(4050), SITE(174687), t267175, uint32_t(3)); }); });
(void)({ const double t267176 = (num(end2_110819) - num(i_110817)); set(v_110802, NM(4159), Value(t267176), SITE(174688)); t267176; });
}
}
if (truthy(n3_110815)) {
(void)({ Value t267178 = get(n3_110815, NM(987), SITE(174690)); ({ const Value t267177 = get(w_110813, NM(987), SITE(174689)); set(t267178, NM(114), t267177, SITE(174691)); t267177; }); });
}
(void)({ Value t267181 = get(e_110816, NM(886), SITE(174693)); ({ const Value t267180 = ({ const Value t267179[] = {get(w_110813, NM(729), SITE(174692))}; call(G.db2_5400, undefined, t267179, uint32_t(1)); }); set(t267181, NM(114), t267180, SITE(174694)); t267180; }); });
if (truthy(n3_110815)) {
(void)({ const Value t267182 = g_110809; ({ const Value t267183[] = {n3_110815}; invoke(t267182, NM(4058), SITE(174695), t267183, uint32_t(1)); }); });
}
(void)({ const Value t267185 = ({ const Value t267184 = n3_110815; truthy(t267184) ? t267184 : g_110809; }); ({ const Value t267186[] = {get(self, NM(2393), SITE(174696))}; invoke(t267185, NM(4058), SITE(174697), t267186, uint32_t(1)); }); });
(void)({ const Value t267187 = g_110809; ({ const Value t267188[] = {e_110816}; invoke(t267187, NM(4058), SITE(174698), t267188, uint32_t(1)); }); });
(void)({ const Value t267189 = e_110816; ({ const Value t267190[] = {({ const Value t267191 = self; invoke(t267191, NM(1717), SITE(174699), nullptr, uint32_t(0)); })}; invoke(t267189, NM(4058), SITE(174700), t267190, uint32_t(1)); }); });
(void)({ const Value t267192 = made(SHAPE(2643), {f3_110808, f22_110814, n3_110815, e_110816}); set(v_110802, NM(4161), t267192, SITE(174701)); t267192; });
(void)({ const Value t267193 = add(add(get(self, NM(174), SITE(174702)), i_110817), Value(0.05)); set(v_110802, NM(2113), t267193, SITE(174703)); t267193; });
(void)(extra2_110812->v = listed({f22_110814, gr_110818, n3_110815, e_110816}));
}
} else {
{
(void)({ Value t267195 = get(s2_110807, NM(4072), SITE(174705)); ({ const Value t267194 = get(p_110804, NM(1723), SITE(174704)); set(t267195, NM(114), t267194, SITE(174706)); t267194; }); });
if (truthy(get(p_110804, NM(683), SITE(174707)))) {
{
(void)({ const Value t267196 = get(s2_110807, NM(4072), SITE(174708)); ({ const Value t267197[] = {Value((num(get(p_110804, NM(1723), SITE(174709))) * 1.12)), a2_110810}; invoke(t267196, NM(4073), SITE(174710), t267197, uint32_t(2)); }); });
(void)({ const Value t267198 = get(s2_110807, NM(4072), SITE(174711)); ({ const Value t267199[] = {Value((num(get(p_110804, NM(1723), SITE(174712))) * 0.84)), add(a2_110810, Value((num(get(buf2_110806, NM(4075), SITE(174713))) * 0.8)))}; invoke(t267198, NM(4074), SITE(174714), t267199, uint32_t(2)); }); });
}
}
(void)({ Value t267202 = get(f3_110808, NM(4068), SITE(174721)); ({ const double t267201 = (truthy(get(self, NM(1135), SITE(174720))) ? (truthy(({ const Value t267200 = get(p_110804, NM(2553), SITE(174715)); truthy(t267200) ? t267200 : Value(equal(get(p_110804, NM(152), SITE(174716)), TX(1587))); })) ? 2700.0 : 420.0) : (truthy(get(p_110804, NM(473), SITE(174719))) ? f5460(get(p_110804, NM(473), SITE(174717)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_110804, NM(57), SITE(174718)))), 1.7)) + 900.0))); set(t267202, NM(114), Value(t267201), SITE(174722)); t267201; }); });
(void)({ const Value t267203 = get(g_110809, NM(886), SITE(174723)); ({ const Value t267204[] = {Value(0.0), a2_110810}; invoke(t267203, NM(4073), SITE(174724), t267204, uint32_t(2)); }); });
(void)({ const Value t267205 = get(g_110809, NM(886), SITE(174725)); ({ const Value t267206[] = {({ const Value t267207[] = {get(p_110804, NM(1123), SITE(174726))}; call(G.db2_5400, undefined, t267207, uint32_t(1)); }), add(a2_110810, Value(0.004))}; invoke(t267205, NM(4074), SITE(174727), t267206, uint32_t(2)); }); });
(void)({ const Value t267208 = f3_110808; ({ const Value t267209[] = {g_110809}; invoke(t267208, NM(4058), SITE(174728), t267209, uint32_t(1)); }); });
Value end2_110820 = g_110809;
if (truthy(({ const Value t267210 = get(c2_110803, NM(4076), SITE(174729)); !truthy(t267210) ? t267210 : Value((std::fabs(num(get(p_110804, NM(987), SITE(174730)))) > 0.04)); }))) {
{
(void)(end2_110820 = ({ const Value t267211 = c2_110803; invoke(t267211, NM(4076), SITE(174731), nullptr, uint32_t(0)); }));
(void)({ Value t267213 = get(end2_110820, NM(987), SITE(174733)); ({ const Value t267212 = get(p_110804, NM(987), SITE(174732)); set(t267213, NM(114), t267212, SITE(174734)); t267212; }); });
(void)({ const Value t267214 = g_110809; ({ const Value t267215[] = {end2_110820}; invoke(t267214, NM(4058), SITE(174735), t267215, uint32_t(1)); }); });
(void)(extra2_110812->v = listed({end2_110820}));
}
}
(void)({ const Value t267216 = end2_110820; ({ const Value t267217[] = {get(self, NM(2393), SITE(174736))}; invoke(t267216, NM(4058), SITE(174737), t267217, uint32_t(1)); }); });
Value hall5_110821 = ({ const Value t267218 = regex(TX(14551), ""); ({ const Value t267219[] = {({ Value t267221; t267221 = ({ const Value t267222 = get(get(self, NM(4128), SITE(174738)), NM(472), SITE(174739)); if (t267222.none()) goto L267220; get(t267222, NM(4098), SITE(174740)); }); L267220: t267221; })}; invoke(t267218, NM(72), SITE(174741), t267219, uint32_t(1)); }); });
if (truthy(({ const Value t267224 = ({ const bool t267223 = less(get(p_110804, NM(473), SITE(174742)), Value(40.0), 1); t267223 ? Value(t267223) : hall5_110821; }); !truthy(t267224) ? t267224 : Value(!truthy(get(self, NM(1135), SITE(174743)))); }))) {
{
Value e_110822 = ({ const Value t267225 = c2_110803; invoke(t267225, NM(4066), SITE(174744), nullptr, uint32_t(0)); });
(void)({ Value t267235 = get(e_110822, NM(886), SITE(174750)); ({ const Value t267234 = ({ const Value t267226[] = {({ Value t267233 = get(({ Value t267231 = G.ECHO_5391; element(t267231, ({ const Value t267230 = ({ Value t267228; t267228 = ({ const Value t267229 = get(get(self, NM(4128), SITE(174745)), NM(472), SITE(174746)); if (t267229.none()) goto L267227; get(t267229, NM(4098), SITE(174747)); }); L267227: t267228; }); truthy(t267230) ? t267230 : TX(265); })); }), NM(729), SITE(174748)); add(t267233, Value((7.0 * std::log10((({ double t267232 = (truthy(hall5_110821) ? 14.0 : 1.0); Jmax(t267232, num(get(p_110804, NM(473), SITE(174749)))); }) / 300.0))))); })}; call(G.db2_5400, undefined, t267226, uint32_t(1)); }); set(t267235, NM(114), t267234, SITE(174751)); t267234; }); });
(void)({ const Value t267236 = g_110809; ({ const Value t267237[] = {e_110822}; invoke(t267236, NM(4058), SITE(174752), t267237, uint32_t(1)); }); });
(void)({ const Value t267238 = e_110822; ({ const Value t267239[] = {({ const Value t267240 = self; invoke(t267240, NM(1717), SITE(174753), nullptr, uint32_t(0)); })}; invoke(t267238, NM(4058), SITE(174754), t267239, uint32_t(1)); }); });
(void)({ const Value t267241 = extra2_110812->v; ({ const Value t267242[] = {e_110822}; invoke(t267241, NM(2), SITE(174755), t267242, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t267243 = Value(function(w19211, "", 0, {s2_110807, f3_110808, g_110809, Value(reinterpret_cast<uint64_t>(extra2_110812), 0)}, 2)); set(s2_110807, NM(4078), t267243, SITE(174756)); t267243; });
(void)({ const Value t267244 = s2_110807; ({ const Value t267245[] = {a2_110810}; invoke(t267244, NM(1148), SITE(174757), t267245, uint32_t(1)); }); });
co_return undefined;
}
Value w19210(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19210(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// four3 164274
Value w19453(const Call& c) { (void)c;     Value c2_111868 = c[0]; Value a2_111869 = c[1]; Value p_111870 = c[2]; Value b_111871 = c[3]; Value q2_111872 = c[4]; Value g_111873 = c[5]; Value r4_111874 = c[6]; Value h4_111875 = c[7]; Value s2_111876 = c[8]; 
double u_111877 = ({ double t270371 = ({ double t270369 = (num(b_111871) - num(a2_111869)); (t270369 * (num(r4_111874) - num(p_111870))); }); (t270371 - ({ double t270370 = (num(g_111873) - num(a2_111869)); (t270370 * (num(q2_111872) - num(p_111870))); })); }); double v_111878 = ({ double t270374 = ({ double t270372 = (num(g_111873) - num(a2_111869)); (t270372 * (num(s2_111876) - num(p_111870))); }); (t270374 - ({ double t270373 = (num(h4_111875) - num(a2_111869)); (t270373 * (num(r4_111874) - num(p_111870))); })); });
if (((u_111877 + v_111878) > 0.0)) {
{
if ((equal(get(c2_111868, NM(537), SITE(177366)), Value(true)) && ((u_111877 * v_111878) >= 0.0))) {
return ({ const Value t270375 = c2_111868; ({ const Value t270376[] = {a2_111869, p_111870, b_111871, q2_111872, g_111873, r4_111874, h4_111875, s2_111876}; invoke(t270375, NM(4189), SITE(177367), t270376, uint32_t(8)); }); });
}
(void)({ const Value t270377 = c2_111868; ({ const Value t270378[] = {a2_111869, p_111870}; invoke(t270377, NM(326), SITE(177368), t270378, uint32_t(2)); }); });
(void)({ const Value t270379 = c2_111868; ({ const Value t270380[] = {b_111871, q2_111872}; invoke(t270379, NM(276), SITE(177369), t270380, uint32_t(2)); }); });
(void)({ const Value t270381 = c2_111868; ({ const Value t270382[] = {g_111873, r4_111874}; invoke(t270381, NM(276), SITE(177370), t270382, uint32_t(2)); }); });
(void)({ const Value t270383 = c2_111868; ({ const Value t270384[] = {h4_111875, s2_111876}; invoke(t270383, NM(276), SITE(177371), t270384, uint32_t(2)); }); });
}
} else {
{
if ((equal(get(c2_111868, NM(537), SITE(177372)), Value(true)) && ((u_111877 * v_111878) >= 0.0))) {
return ({ const Value t270385 = c2_111868; ({ const Value t270386[] = {a2_111869, p_111870, h4_111875, s2_111876, g_111873, r4_111874, b_111871, q2_111872}; invoke(t270385, NM(4189), SITE(177373), t270386, uint32_t(8)); }); });
}
(void)({ const Value t270387 = c2_111868; ({ const Value t270388[] = {a2_111869, p_111870}; invoke(t270387, NM(326), SITE(177374), t270388, uint32_t(2)); }); });
(void)({ const Value t270389 = c2_111868; ({ const Value t270390[] = {h4_111875, s2_111876}; invoke(t270389, NM(276), SITE(177375), t270390, uint32_t(2)); }); });
(void)({ const Value t270391 = c2_111868; ({ const Value t270392[] = {g_111873, r4_111874}; invoke(t270391, NM(276), SITE(177376), t270392, uint32_t(2)); }); });
(void)({ const Value t270393 = c2_111868; ({ const Value t270394[] = {b_111871, q2_111872}; invoke(t270393, NM(276), SITE(177377), t270394, uint32_t(2)); }); });
}
}
(void)({ const Value t270395 = c2_111868; invoke(t270395, NM(277), SITE(177378), nullptr, uint32_t(0)); });
return undefined;
}
// clouds 164571
Value w19497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_112032 = c[0]; 
const Value t270914 = K2_112032; needObject(t270914); Value c2_112033 = get(t270914, NM(186), SITE(177866)); Value box11_112034 = get(t270914, NM(488), SITE(177867)); Value right3_112035 = get(t270914, NM(526), SITE(177868)); Value L5_112036 = get(t270914, NM(207), SITE(177869)); Value yh_112037 = get(t270914, NM(872), SITE(177870)); Value here3_112038 = get(t270914, NM(504), SITE(177871)); double H7_112039 = (num(yh_112037) - num(get(box11_112034, NM(8), SITE(177872)))); double n3_112040 = 9.0; Value body3_112041 = ({ const Value t270915[] = {({ const Value t270916[] = {get(L5_112036, NM(506), SITE(177873)), get(L5_112036, NM(13), SITE(177874)), Value(0.35)}; call(G.mixc3_2579, undefined, t270916, uint32_t(3)); }), G.WHITE34_5457, Value((0.3 * num(get(L5_112036, NM(502), SITE(177875)))))}; call(G.mixc3_2579, undefined, t270915, uint32_t(3)); }); double a2_112042 = ({ double t270919 = (0.55 * num(({ const Value t270917[] = {get(here3_112038, NM(551), SITE(177876)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t270917, uint32_t(3)); }))); (t270919 * (1.0 - (0.6 * num(({ const Value t270918[] = {get(here3_112038, NM(551), SITE(177877)), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t270918, uint32_t(3)); }))))); });
if ((a2_112042 < 0.02)) {
return undefined;
}
{ double i_112043 = 0.0;
for (; (i_112043 < n3_112040); (i_112043 = (i_112043 + 1.0))) {
{
if (({ Value t270922 = ({ const Value t270921[] = {Value(5.0), Value(31.0), Value(i_112043)}; call(G.hash_268, undefined, t270921, uint32_t(3)); }); less(t270922, add(Value(0.25), get(here3_112038, NM(551), SITE(177878))), 1); })) {
continue;
}
double G23_112044 = (num(get(box11_112034, NM(4), SITE(177879))) * 1.9); double sp_112045 = (0.4 + (0.6 * num(({ const Value t270923[] = {Value(5.0), Value(32.0), Value(i_112043)}; call(G.hash_268, undefined, t270923, uint32_t(3)); })))); Value x_112046 = ({ double t270932 = ({ double t270931 = Jmod((Jmod(({ double t270930 = ({ double t270929 = (num(({ const Value t270924[] = {Value(5.0), Value(33.0), Value(i_112043)}; call(G.hash_268, undefined, t270924, uint32_t(3)); })) * G23_112044); (t270929 + (num(({ const Value t270927 = ({ const Value t270926 = self; Value t270925 = get(t270926, NM(1144), SITE(177880)); if (!truthy(t270925)) { t270925 = construct(G.Gone_1001, nullptr, uint32_t(0)); set(t270926, NM(1144), t270925, SITE(177881)); } t270925; }); ({ const Value t270928[] = {TX(1721), Value((num(get(here3_112038, NM(541), SITE(177882))) * 0.5))}; invoke(t270927, NM(610), SITE(177883), t270928, uint32_t(2)); }); })) * sp_112045)); }); (t270930 - ((num(get(K2_112032, NM(103), SITE(177884))) * 0.02) * sp_112045)); }), G23_112044) + G23_112044), G23_112044); (t270931 - (num(get(box11_112034, NM(4), SITE(177885))) * 0.45)); }); add(Value(t270932), get(box11_112034, NM(7), SITE(177886))); }); Value y_112047 = ({ Value t270934 = get(box11_112034, NM(8), SITE(177887)); add(t270934, Value((H7_112039 * (0.12 + (0.6 * num(({ const Value t270933[] = {Value(5.0), Value(34.0), Value(i_112043)}; call(G.hash_268, undefined, t270933, uint32_t(3)); }))))))); }); double r4_112048 = ({ Value t270936 = get(box11_112034, NM(4), SITE(177888)); (num(t270936) * (0.09 + (0.13 * num(({ const Value t270935[] = {Value(5.0), Value(35.0), Value(i_112043)}; call(G.hash_268, undefined, t270935, uint32_t(3)); }))))); });
{ double e_112049 = 0.0;
for (; (e_112049 < 5.0); (e_112049 = (e_112049 + 1.0))) {
{
Value q2_112050 = ({ const Value t270938[] = {Value(i_112043), Value(36.0), Value(e_112049)}; call(G.hash_268, undefined, t270938, uint32_t(3)); });
(void)({ Value t270939 = add(x_112046, Value((((e_112049 - 2.0) * r4_112048) * 0.5))); double t270940 = (num(y_112047) - ((r4_112048 * 0.1) * num(q2_112050))); double t270941 = (r4_112048 * (0.45 + (0.4 * num(q2_112050)))); double t270942 = (r4_112048 * (0.1 + (0.1 * num(q2_112050)))); f2046(c2_112033, t270939, Value(t270940), Value(t270941), Value(t270942), body3_112041, Value((a2_112042 * (0.5 + (0.4 * num(q2_112050)))))); });
}
} }
}
} }
(void)({ right3_112035; undefined; });
return undefined;
}
// part 164736
Value w19512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_112165 = c[0]; Value finish2_112166 = c[1]; 
Value S44_112167 = get(get(self, NM(1204), SITE(178078)), NM(1903), SITE(178079)); Value key7_112168 = n3_112165;
Value M7_112169 = get(self, NM(1316), SITE(178080));
if (((!truthy(M7_112169) || !equal(get(M7_112169, NM(1903), SITE(178081)), S44_112167)) || !equal(get(M7_112169, NM(1853), SITE(178082)), finish2_112166))) {
{
(void)(M7_112169 = ({ const Value t271188 = construct(global(NM(653), SITE(178083)), nullptr, uint32_t(0)); set(self, NM(1316), t271188, SITE(178084)); t271188; }));
(void)({ const Value t271189 = S44_112167; set(M7_112169, NM(1903), t271189, SITE(178085)); t271189; });
(void)({ const Value t271190 = finish2_112166; set(M7_112169, NM(1853), t271190, SITE(178086)); t271190; });
}
}
Value q2_112170 = ({ const Value t271191 = M7_112169; ({ const Value t271192[] = {key7_112168}; invoke(t271191, NM(75), SITE(178087), t271192, uint32_t(1)); }); });
if (!truthy(q2_112170)) {
{
Value k_112171 = f4451(S44_112167, n3_112165, Value((-1.0)), finish2_112166, MISSING);
(void)({ const Value t271193 = get(k_112171, NM(116), SITE(178088)); ({ const Value t271194[] = {Value(function(w19513, "", 2, {}, 2))}; invoke(t271193, NM(21), SITE(178089), t271194, uint32_t(1)); }); });
Value l_112172 = ({ const Value t271195 = get(k_112171, NM(116), SITE(178090)); ({ const Value t271196[] = {Value(function(w19514, "", 2, {}, 2))}; invoke(t271195, NM(78), SITE(178091), t271196, uint32_t(1)); }); });
(void)(q2_112170 = made(SHAPE(2693), {({ const Value t271197 = l_112172; ({ const Value t271198[] = {Value(function(w19515, "", 1, {}, 2))}; invoke(t271197, NM(70), SITE(178092), t271198, uint32_t(1)); }); }), ({ const Value t271199 = l_112172; ({ const Value t271200[] = {Value(function(w19516, "", 1, {}, 2))}; invoke(t271199, NM(70), SITE(178093), t271200, uint32_t(1)); }); }), ({ const Value t271201 = get(k_112171, NM(579), SITE(178094)); ({ const Value t271202[] = {Value(function(w19517, "", 2, {}, 2))}; invoke(t271201, NM(78), SITE(178095), t271202, uint32_t(1)); }); }), get(k_112171, NM(197), SITE(178096)), get(k_112171, NM(1920), SITE(178097))}));
(void)({ const Value t271203 = M7_112169; ({ const Value t271204[] = {key7_112168, q2_112170}; invoke(t271203, NM(76), SITE(178098), t271204, uint32_t(2)); }); });
if (less(get(M7_112169, NM(111), SITE(178099)), Value(60.0), 1)) {
(void)({ const Value t271205 = M7_112169; ({ const Value t271206[] = {get(({ const Value t271208 = ({ const Value t271207 = M7_112169; invoke(t271207, NM(112), SITE(178100), nullptr, uint32_t(0)); }); invoke(t271208, NM(113), SITE(178101), nullptr, uint32_t(0)); }), NM(114), SITE(178102))}; invoke(t271205, NM(115), SITE(178103), t271206, uint32_t(1)); }); });
}
}
}
return q2_112170;
}
// function 165247
Value w19589(const Call& c) { (void)c;     Value q2_112587 = c[0]; 
return element(q2_112587, 1.0);
}
// function 165262
Value w19593(const Call& c) { (void)c;   const Value to2_112580 = c.fn->held_()[0]; const Value x_112554 = c.fn->held_()[1];  Value q2_112595 = c[0]; Value i_112596 = c[1]; 
const Value t271968 = listOf(({ const Value t271967[] = {q2_112595}; call(to2_112580, undefined, t271967, uint32_t(1)); })); Value u_112597 = element(t271968, 0.0); Value v_112598 = element(t271968, 1.0);
if (truthy(i_112596)) {
(void)({ const Value t271969 = x_112554; ({ const Value t271970[] = {u_112597, v_112598}; invoke(t271969, NM(276), SITE(178705), t271970, uint32_t(2)); }); });
} else {
(void)({ const Value t271971 = x_112554; ({ const Value t271972[] = {u_112597, v_112598}; invoke(t271971, NM(326), SITE(178706), t271972, uint32_t(2)); }); });
}
return undefined;
}
// wideOf2 165341
Value w19598(const Call& c) { Globals& G = *now_; (void)c;     Value x_112623 = c[0]; Value q2_112624 = c[1]; Value fz_112625 = c[2]; Value nz_112626 = c[3]; Value short2_112627 = c[4]; 
(void)({ const Value t272004 = ({ const Value t272003[] = {nz_112626, Value(500.0)}; call(G.F_31, undefined, t272003, uint32_t(2)); }); set(x_112623, NM(26), t272004, SITE(178733)); t272004; });
Value a2_112628 = (truthy(({ const Value t272012 = short2_112627; !truthy(t272012) ? t272012 : get(q2_112624, NM(302), SITE(178744)); })) ? get(({ const Value t272005 = x_112623; ({ const Value t272006[] = {get(q2_112624, NM(302), SITE(178734))}; invoke(t272005, NM(28), SITE(178735), t272006, uint32_t(1)); }); }), NM(29), SITE(178736)) : Value(({ Value t272011 = get(({ const Value t272007 = x_112623; ({ const Value t272008[] = {get(q2_112624, NM(126), SITE(178737))}; invoke(t272007, NM(28), SITE(178738), t272008, uint32_t(1)); }); }), NM(29), SITE(178739)); Jmax(num(t272011), num((truthy(get(q2_112624, NM(556), SITE(178743))) ? get(({ const Value t272009 = x_112623; ({ const Value t272010[] = {get(q2_112624, NM(556), SITE(178740))}; invoke(t272009, NM(28), SITE(178741), t272010, uint32_t(1)); }); }), NM(29), SITE(178742)) : Value(0.0)))); })));
(void)({ const Value t272014 = ({ const Value t272013[] = {fz_112625, Value(600.0)}; call(G.F_31, undefined, t272013, uint32_t(2)); }); set(x_112623, NM(26), t272014, SITE(178745)); t272014; });
Value b_112629 = get(({ const Value t272015 = x_112623; ({ const Value t272016[] = {get(q2_112624, NM(4), SITE(178746))}; invoke(t272015, NM(28), SITE(178747), t272016, uint32_t(1)); }); }), NM(29), SITE(178748));
(void)({ const Value t272018 = ({ const Value t272017[] = {Value((num(nz_112626) - 0.5)), Value(500.0)}; call(G.F_31, undefined, t272017, uint32_t(2)); }); set(x_112623, NM(26), t272018, SITE(178749)); t272018; });
return listed({Value(Jmax(num(a2_112628), num(add(b_112629, Value((truthy(get(q2_112624, NM(125), SITE(178757))) ? (3.0 + ({ Value t272023 = get(({ const Value t272019 = x_112623; ({ const Value t272020[] = {get(q2_112624, NM(125), SITE(178750))}; invoke(t272019, NM(28), SITE(178751), t272020, uint32_t(1)); }); }), NM(29), SITE(178752)); Jmax(num(t272023), num((truthy(get(q2_112624, NM(1013), SITE(178756))) ? get(({ const Value t272021 = x_112623; ({ const Value t272022[] = {get(q2_112624, NM(1013), SITE(178753))}; invoke(t272021, NM(28), SITE(178754), t272022, uint32_t(1)); }); }), NM(29), SITE(178755)) : Value(0.0)))); })) : 0.0)))))), b_112629});
}
// function 165773
Value w19631(const Call& c) { (void)c;     Value p_112741 = c[0]; Value q2_112742 = c[1]; 
return Value(({ Value t272416 = get(p_112741, NM(103), SITE(179238)); (num(t272416) - num(get(q2_112742, NM(103), SITE(179239)))); }));
}
// change 166743
Value w19696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value free4_113094 = c[0]; Value v_113095 = c[1]; 
Value W9_113096 = get(self, NM(150), SITE(180267));
(void)({ const Value t273507 = free4_113094; set(W9_113096, NM(710), t273507, SITE(180268)); t273507; });
(void)({ const Value t273508 = null; set(W9_113096, NM(610), t273508, SITE(180269)); t273508; });
(void)({ const double t273514 = ({ const double t273513 = ({ const double t273512 = ({ const double t273511 = ({ const double t273510 = ({ const double t273509 = 0.0; set(W9_113096, NM(1447), Value(t273509), SITE(180270)); t273509; }); set(W9_113096, NM(4), Value(t273510), SITE(180271)); t273510; }); set(W9_113096, NM(2077), Value(t273511), SITE(180272)); t273511; }); set(W9_113096, NM(394), Value(t273512), SITE(180273)); t273512; }); set(W9_113096, NM(268), Value(t273513), SITE(180274)); t273513; }); set(W9_113096, NM(125), Value(t273514), SITE(180275)); t273514; });
(void)({ const double t273515 = 1.0; set(W9_113096, NM(762), Value(t273515), SITE(180276)); t273515; });
(void)({ const bool t273516 = false; set(W9_113096, NM(245), Value(t273516), SITE(180277)); t273516; });
(void)({ const double t273518 = (truthy(({ const Value t273517 = free4_113094; !truthy(t273517) ? t273517 : Value((std::fabs(num(v_113095)) > 2.0)); })) ? (-std::atan2(num(get(W9_113096, NM(866), SITE(180278))), std::fabs(num(v_113095)))) : 0.0); set(W9_113096, NM(645), Value(t273518), SITE(180279)); t273518; });
(void)({ const double t273521 = (truthy(free4_113094) ? (num(v_113095) * num(({ const Value t273519 = self; ({ const Value t273520[] = {get(get(self, NM(3870), SITE(180280)), NM(1912), SITE(180281))}; invoke(t273519, NM(81), SITE(180282), t273520, uint32_t(1)); }); }))) : 0.0); set(W9_113096, NM(61), Value(t273521), SITE(180283)); t273521; });
(void)({ const Value t273522 = get(W9_113096, NM(645), SITE(180284)); set(W9_113096, NM(857), t273522, SITE(180285)); t273522; });
(void)({ const double t273523 = 0.0; set(get(self, NM(112), SITE(180286)), NM(7), Value(t273523), SITE(180287)); t273523; });
return undefined;
}
// giveUp 167983
Value w19789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_113570 = c[0]; 
(void)({ const Value t275282 = global(NM(2510), SITE(182077)); ({ const Value t275283[] = {TX(14692), why_113570}; invoke(t275282, NM(32), SITE(182078), t275283, uint32_t(2)); }); });
(void)({ const bool t275284 = true; set(self, NM(1771), Value(t275284), SITE(182079)); t275284; });
(void)({ const Value t275285 = TX(2); set(self, NM(2604), t275285, SITE(182080)); t275285; });
(void)({ Value t275287; t275287 = ({ const Value t275288 = get(self, NM(1603), SITE(182081)); if (t275288.none()) goto L275286; ({ const Value t275289[] = {Value(0.0)}; invoke(t275288, NM(698), SITE(182082), t275289, uint32_t(1)); }); }); L275286: t275287; });
return undefined;
}
// function 169347
Value w19927(const Call& c) { (void)c;     Value q2_114200 = c[0]; 
return get(q2_114200, NM(140), SITE(184759));
}
// function 169555
Value w19955(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_114333 = c.fn->held_()[0];   
return ({ const Value t277850 = self; ({ const Value t277851[] = {Value(num(get(get(b_114333, NM(105), SITE(184955)), NM(103), SITE(184956))))}; invoke(t277850, NM(2625), SITE(184957), t277851, uint32_t(1)); }); });
}
// function 169724
Value w19983(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_114385 = c[0]; 
return ({ const Value t278032 = ({ Value t278031 = get(self, NM(4294), SITE(185174)); element(t278031, get(self, NM(2140), SITE(185175))); }); ({ const Value t278033[] = {glue({TX(14856), element(q2_114385, 0.0), TX(14283)})}; invoke(t278032, NM(2586), SITE(185176), t278033, uint32_t(1)); }); });
}
// add 171082
Value w20087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value no_114898 = c[0]; Value q2_114899 = c[1]; 
if (truthy(({ const Value t279583 = ({ const Value t279582 = get(self, NM(4016), SITE(186618)); truthy(t279582) ? t279582 : ({ const Value t279580 = get(self, NM(1633), SITE(186619)); ({ const Value t279581[] = {no_114898}; invoke(t279580, NM(84), SITE(186620), t279581, uint32_t(1)); }); }); }); truthy(t279583) ? t279583 : Value(less(lengthOf(get(self, NM(117), SITE(186621)), SITE(186622)), Value(60.0), 3)); }))) {
return null;
}
Value T6_114900 = get(self, NM(807), SITE(186623)); Value k_114901 = (truthy(({ const Value t279588 = ({ const Value t279584[] = {get(q2_114899, NM(152), SITE(186625))}; call(G.isCar_1686, undefined, t279584, uint32_t(1)); }); !truthy(t279588) ? t279588 : ({ const bool t279587 = (!equal(get(q2_114899, NM(152), SITE(186626)), TX(176)) && !equal(get(q2_114899, NM(152), SITE(186627)), TX(185))); t279587 ? Value(t279587) : ({ const Value t279585 = G.REAR3_5677; ({ const Value t279586[] = {get(q2_114899, NM(148), SITE(186628))}; invoke(t279585, NM(72), SITE(186629), t279586, uint32_t(1)); }); }); }); })) ? get(q2_114899, NM(152), SITE(186624)) : TX(139)); Value rear2_114902 = ((equal(k_114901, TX(176)) || equal(k_114901, TX(185))) ? get(q2_114899, NM(148), SITE(186630)) : TX(2));
(void)({ const Value t279589 = Value(array()); set(T6_114900, NM(117), t279589, SITE(186631)); t279589; });
Value s2_114903 = ({ const Value t279590[] = {get(q2_114899, NM(103), SITE(186632)), Value((num(get(get(self, NM(1565), SITE(186633)), NM(461), SITE(186634))) - 500.0)), add(({ Value t279591 = get(get(self, NM(1565), SITE(186635)), NM(461), SITE(186636)); add(t279591, get(get(self, NM(1565), SITE(186637)), NM(85), SITE(186638))); }), Value(4000.0))}; call(G.clamp4_264, undefined, t279590, uint32_t(3)); }); Value o_114904 = ({ const Value t279592 = T6_114900; ({ const Value t279593[] = {s2_114903, Value(1.0), ({ const Value t279594 = get(T6_114900, NM(4), SITE(186639)); ({ const Value t279595[] = {s2_114903, Value(12.0)}; invoke(t279594, NM(81), SITE(186640), t279595, uint32_t(2)); }); }), Value(0.0), null, listed({k_114901, Value(1.0), Value(1.0), null}), Value(function(w20088, "", 1, {rear2_114902, k_114901, q2_114899}, 2))}; invoke(t279592, NM(307), SITE(186641), t279593, uint32_t(7)); }); });
if (!truthy(o_114904)) {
return null;
}
(void)({ const Value t279598 = (truthy(({ const Value t279596 = G.LOAD_5678; ({ const Value t279597[] = {get(q2_114899, NM(834), SITE(186643))}; invoke(t279596, NM(72), SITE(186644), t279597, uint32_t(1)); }); })) ? get(q2_114899, NM(834), SITE(186642)) : null); set(o_114904, NM(834), t279598, SITE(186645)); t279598; });
(void)({ const Value t279599 = no_114898; set(o_114904, NM(80), t279599, SITE(186646)); t279599; });
(void)({ const Value t279600 = global(NM(50), SITE(186647)); ({ const Value t279601[] = {o_114904, made(SHAPE(2791), {no_114898, Value(true), get(q2_114899, NM(8), SITE(186648)), Value(0.0), get(q2_114899, NM(4), SITE(186649)), get(q2_114899, NM(2011), SITE(186650)), Value(0.0), s2_114903, get(q2_114899, NM(8), SITE(186651)), Value((({ Value t279603 = get(q2_114899, NM(8), SITE(186653)); less(t279603, Value((G.LANE_288 / 2.0)), 1); }) ? Jround(({ Value t279602 = get(q2_114899, NM(8), SITE(186652)); (num(t279602) / G.LANE_288); })) : 0.0)), get(q2_114899, NM(8), SITE(186654)), get(q2_114899, NM(296), SITE(186655)), Value(0.0), get(q2_114899, NM(296), SITE(186656)), Value(0.0), Value(0.0), Value(0.0), Value(30.0), get(q2_114899, NM(296), SITE(186657)), get(self, NM(507), SITE(186658))})}; invoke(t279600, NM(55), SITE(186659), t279601, uint32_t(2)); }); });
(void)({ const Value t279604[] = {o_114904, s2_114903, get(q2_114899, NM(8), SITE(186660)), get(q2_114899, NM(296), SITE(186661))}; call(G.blank3_5673, undefined, t279604, uint32_t(4)); });
(void)({ const Value t279605 = get(self, NM(1633), SITE(186662)); ({ const Value t279606[] = {no_114898, o_114904}; invoke(t279605, NM(76), SITE(186663), t279606, uint32_t(2)); }); });
(void)({ const Value t279607 = get(self, NM(117), SITE(186664)); ({ const Value t279608[] = {o_114904}; invoke(t279607, NM(2), SITE(186665), t279608, uint32_t(1)); }); });
return o_114904;
}
// none 172592
Value w20264(const Call& c) { (void)c;      
return TX(15419);
}
// then 172611
Value w20269(const Call& c) { (void)c;     Value x_115225 = c[0]; Value k_115226 = c[1]; 
return (equal(k_115226, TX(2897)) ? listed({listed({TX(3493), TX(15432), TX(3249)}), listed({TX(2), TX(15433)})}) : listed({listed({TX(3493), TX(15434), TX(3249)})}));
}
// log 172616
Value w20271(const Call& c) { (void)c;     Value x_115229 = c[0]; Value k_115230 = c[1]; 
return glue({TX(15435), (equal(k_115230, TX(2897)) ? TX(15436) : TX(15437))});
}
// tease 172740
Value w20313(const Call& c) { (void)c;      
return TX(15586);
}
// function 173849
Value w20488(const Call& c) { (void)c;     Value o_115493 = c[0]; const Value t280669 = listOf(c[1]); Value k_115494 = element(t280669, 0.0); Value v_115495 = element(t280669, 1.0); 
return ({ ({ const Value t280671 = add(({ const Value t280670 = element(o_115493, k_115494); truthy(t280670) ? t280670 : Value(0.0); }), v_115495); put(o_115493, k_115494, t280671); t280671; }); (o_115493); });
}
// lastRuns 173954
Value w20518(const Call& c) { (void)c;     Value car3_115556 = c[0]; Value t280769 = c[1]; if (t280769.undef()) t280769 = Value(2.0); Value dist_115557 = t280769; Value t280770 = c[2]; if (t280770.undef()) t280770 = TX(2); Value ground9_115558 = t280770; 
return ({ const Value t280775 = ({ const Value t280773 = ({ const Value t280771 = get(car3_115556, NM(2104), SITE(188091)); ({ const Value t280772[] = {Value(function(w20519, "", 1, {dist_115557, ground9_115558, car3_115556}, 2))}; invoke(t280771, NM(70), SITE(188092), t280772, uint32_t(1)); }); }); ({ const Value t280774[] = {Value((-5.0))}; invoke(t280773, NM(74), SITE(188093), t280774, uint32_t(1)); }); }); ({ const Value t280776[] = {Value(function(w20520, "", 1, {}, 2))}; invoke(t280775, NM(16), SITE(188094), t280776, uint32_t(1)); }); });
}
// function 173954
Value w20519(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_115557 = c.fn->held_()[0]; const Value ground9_115558 = c.fn->held_()[1]; const Value car3_115556 = c.fn->held_()[2];  Value l_115559 = c[0]; 
return Value((((equal(get(l_115559, NM(473), SITE(188095)), dist_115557) && !truthy(get(l_115559, NM(126), SITE(188096)))) && equal(({ const Value t280777 = get(l_115559, NM(127), SITE(188097)); truthy(t280777) ? t280777 : TX(2); }), ground9_115558)) && ({ Value t280779 = get(l_115559, NM(103), SITE(188098)); equal(t280779, ({ const Value t280778[] = {car3_115556}; call(G.setting_5853, undefined, t280778, uint32_t(1)); })); })));
}
// dealer 174096
Value w20562(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115641 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t280934[] = {car3_115641}; call(G.told4_5893, undefined, t280934, uint32_t(1)); })))));
}
// shownPace 174419
Value w20604(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115702 = c[0]; Value i_115703 = c[1]; Value dist_115704 = c[2]; 
Value t_115705 = element(get(s2_115702, NM(555), SITE(188309)), i_115703);
return (truthy(t_115705) ? Value(({ double t281073 = (num(t_115705) * num(element(get(element(G.T5_5772, i_115703), NM(2022), SITE(188310)), dist_115704))); (t281073 / num(element(get(element(G.T5_5772, i_115703), NM(2022), SITE(188311)), 2.0))); })) : null);
}
// ok 174530
Value w20642(const Call& c) { (void)c;     Value s2_115748 = c[0]; 
return ({ const bool t281134 = less(get(s2_115748, NM(2121), SITE(188356)), Value(300.0), 1); !t281134 ? Value(t281134) : lengthOf(get(s2_115748, NM(1516), SITE(188357)), SITE(188358)); });
}
// ok 174533
Value w20652(const Call& c) { (void)c;     Value s2_115751 = c[0]; 
return Value(less(get(s2_115751, NM(2136), SITE(188366)), Value(2.0), 1));
}
// function 174538
Value w20671(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115761 = c.fn->held_()[0];  Value c2_115762 = c[0]; 
return ({ const Value t281163 = ({ const Value t281162 = ({ const Value t281160[] = {s2_115761, c2_115762}; call(G.fit2_5935, undefined, t281160, uint32_t(2)); }); !truthy(t281162) ? t281162 : Value(equal(get(({ Value t281161 = G.CARS6_5767; element(t281161, get(c2_115762, NM(532), SITE(188381))); }), NM(83), SITE(188382)), TX(2744))); }); !truthy(t281163) ? t281163 : Value(less(get(get(c2_115762, NM(1845), SITE(188383)), NM(12), SITE(188384)), Value(20.0), 1)); });
}
// loan 175045
Value w20754(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115962 = c[0]; Value v_115963 = c[1]; 
(void)({ const Value t281867[] = {s2_115962}; call(G.free2_5944, undefined, t281867, uint32_t(1)); });
(void)(v_115963 = Value(num(v_115963)));
(void)({ const Value t281868[] = {Value(!truthy(get(s2_115962, NM(2190), SITE(188872)))), TX(16116)}; call(G.need2_5943, undefined, t281868, uint32_t(2)); });
(void)({ const Value t281869[] = {Value((!truthy(get(get(s2_115962, NM(2158), SITE(188873)), NM(4365), SITE(188874))) || ({ Value t281871 = get(get(s2_115962, NM(2158), SITE(188875)), NM(4365), SITE(188876)); less(t281871, ({ const Value t281870[] = {s2_115962}; call(G.stamp2_5870, undefined, t281870, uint32_t(1)); }), 2); }))), TX(16117)}; call(G.need2_5943, undefined, t281869, uint32_t(2)); });
(void)({ const Value t281872[] = {({ const Value t281874 = ({ const Value t281873[] = {s2_115962}; call(G.loanSizes_5959, undefined, t281873, uint32_t(1)); }); ({ const Value t281875[] = {v_115963}; invoke(t281874, NM(443), SITE(188877), t281875, uint32_t(1)); }); }), TX(16118)}; call(G.need2_5943, undefined, t281872, uint32_t(2)); });
(void)({ const Value t281876 = made(SHAPE(913), {Value(Jround((num(v_115963) * 1.12))), v_115963}); set(s2_115962, NM(2190), t281876, SITE(188878)); t281876; });
(void)f5774(s2_115962, v_115963, TX(3354));
(void)({ const Value t281877[] = {s2_115962, glue({TX(16119), ({ const Value t281878[] = {v_115963}; call(G.money_5756, undefined, t281878, uint32_t(1)); }), TX(16120)})}; call(G.note_5833, undefined, t281877, uint32_t(2)); });
return undefined;
}
// function 176707
Value w20917(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116322 = c.fn->held_()[0];  Value c3_116334 = c[0]; 
return ({ const Value t283305[] = {s2_116322, c3_116334}; call(G.ready6_5868, undefined, t283305, uint32_t(2)); });
}
// diary 176824
Value w21021(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116508 = c[0]; 
Value k_116509 = ({ const Value t284081 = G.TALE_6025; ({ const Value t284082[] = {s2_116508}; invoke(t284081, NM(833), SITE(191031), t284082, uint32_t(1)); }); }); Value t_116510 = ({ const Value t284086 = ({ Value t284084; t284084 = ({ const Value t284085 = get(s2_116508, NM(2212), SITE(191032)); if (t284085.none()) goto L284083; get(t284085, NM(1485), SITE(191033)); }); L284083: t284084; }); truthy(t284086) ? t284086 : Value(array()); });
return made(SHAPE(2912), {TX(3932), TX(3967), TX(2), G.SCREENS_6016, get(s2_116508, NM(2293), SITE(191034)), ({ Arr* t284087 = array(2); spread(t284087, (truthy(lengthOf(k_116509, SITE(191036))) ? listed({made(SHAPE(2913), {Value(1.0), TX(16725), Value(toStr(lengthOf(k_116509, SITE(191035)))), k_116509, Value(array())})}) : Value(array()))); spread(t284087, (truthy(lengthOf(t_116510, SITE(191039))) ? listed({made(SHAPE(2913), {Value(1.0), TX(16726), Value(toStr(lengthOf(t_116510, SITE(191037)))), ({ const Value t284088 = t_116510; ({ const Value t284089[] = {Value(function(w21022, "", 1, {}, 2))}; invoke(t284088, NM(16), SITE(191038), t284089, uint32_t(1)); }); }), Value(array())})}) : Value(array()))); Value{t284087}; })});
}
// function 176894
Value w21052(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t284145 = self; invoke(t284145, NM(1315), SITE(191087), nullptr, uint32_t(0)); });
}
// function 177820
Value w21137(const Call& c) { (void)c;   const Value on14_116765 = c.fn->held_()[0]; const Value n3_116768 = c.fn->held_()[1];  Value p_116769 = c[0]; 
Value u_116770 = element(on14_116765, n3_116768);
for (Walk t284807(listed({Value((-0.5)), Value(0.5)})); t284807.next();) { Value a2_116771 = t284807.now();
(void)({ const Value t284808 = p_116769; ({ const Value t284809[] = {listed({listed({a2_116771, Value(0.09)}), listed({a2_116771, Value(0.5)})}), TX(1843), Value(0.012)}; invoke(t284808, NM(117), SITE(191975), t284809, uint32_t(3)); }); });
}
(void)({ const Value t284810 = p_116769; ({ const Value t284811[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(16781), Value(1.0)}; invoke(t284810, NM(61), SITE(191976), t284811, uint32_t(6)); }); });
(void)({ const Value t284812 = p_116769; ({ const Value t284813[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_116770, Value(0.5), 1) ? TX(16782) : TX(16783))}; invoke(t284812, NM(61), SITE(191977), t284813, uint32_t(5)); }); });
if (less(u_116770, Value(0.06), 1)) {
{
(void)({ const Value t284814 = p_116769; ({ const Value t284815[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_116770))), Value(0.55)}; invoke(t284814, NM(470), SITE(191978), t284815, uint32_t(6)); }); });
(void)({ const Value t284816 = p_116769; ({ const Value t284817[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_116770))), Value(1.5)}; invoke(t284816, NM(470), SITE(191979), t284817, uint32_t(6)); }); });
}
}
return undefined;
}
// inside 178119
Value w21189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116926 = c[0]; Value v_116927 = c[1]; Value k_116928 = c[2]; Value s2_116929 = c[3]; 
Value d_116930 = get(({ Value t285233 = G.ART2_708; element(t285233, get(self, NM(532), SITE(192404))); }), NM(228), SITE(192405)); Value a2_116931 = ({ Value t285234 = G.ART2_708; element(t285234, get(self, NM(532), SITE(192406))); });
if (!truthy(d_116930)) {
return undefined;
}
(void)({ const Value t285235 = x_116926; invoke(t285235, NM(35), SITE(192407), nullptr, uint32_t(0)); });
(void)({ const Value t285236 = x_116926; ({ const Value t285237[] = {({ const Value t285238 = v_116927; ({ const Value t285239[] = {get(get(self, NM(1254), SITE(192408)), NM(321), SITE(192409))}; invoke(t285238, NM(481), SITE(192410), t285239, uint32_t(1)); }); }), get(v_116927, NM(8), SITE(192411))}; invoke(t285236, NM(187), SITE(192412), t285237, uint32_t(2)); }); });
(void)({ const Value t285240 = x_116926; ({ const Value t285241[] = {Value((num(k_116928) / 100.0)), Value(((-num(k_116928)) / 100.0))}; invoke(t285240, NM(188), SITE(192413), t285241, uint32_t(2)); }); });
Value q2_116932 = ({ const Value t285242[] = {({ Value t285244; t285244 = ({ const Value t285246 = ({ const Value t285245[] = {get(self, NM(532), SITE(192414))}; call(G.panes_710, undefined, t285245, uint32_t(1)); }); if (t285246.none()) goto L285243; get(t285246, NM(314), SITE(192415)); }); L285243: t285244; })}; construct(global(NM(274), SITE(192416)), t285242, uint32_t(1)); }); Value lf_116933 = get(get(self, NM(1254), SITE(192417)), NM(1082), SITE(192418));
if (truthy(({ const Value t285251 = ({ const Value t285250 = get(s2_116929, NM(1083), SITE(192419)); !truthy(t285250) ? t285250 : ({ Value t285248; t285248 = ({ const Value t285249 = lf_116933; if (t285249.none()) goto L285247; get(t285249, NM(117), SITE(192420)); }); L285247: t285248; }); }); !truthy(t285251) ? t285251 : get(lf_116933, NM(61), SITE(192421)); }))) {
(void)({ const Value t285252 = q2_116932; ({ const Value t285253[] = {({ const Value t285254[] = {add(add(TX(89), ({ const Value t285260 = ({ const Value t285258 = ({ Arr* t285255 = array(2); spread(t285255, get(lf_116933, NM(117), SITE(192422))); spread(t285255, ({ const Value t285257 = ({ Arr* t285256 = array(1); spread(t285256, get(lf_116933, NM(61), SITE(192423))); Value{t285256}; }); invoke(t285257, NM(59), SITE(192424), nullptr, uint32_t(0)); })); Value{t285255}; }); ({ const Value t285259[] = {Value(function(w21190, "", 1, {}, 2))}; invoke(t285258, NM(16), SITE(192425), t285259, uint32_t(1)); }); }); ({ const Value t285261[] = {TX(473)}; invoke(t285260, NM(17), SITE(192426), t285261, uint32_t(1)); }); })), TX(4008))}; construct(global(NM(274), SITE(192427)), t285254, uint32_t(1)); })}; invoke(t285252, NM(379), SITE(192428), t285253, uint32_t(1)); }); });
}
(void)({ const Value t285262 = x_116926; invoke(t285262, NM(35), SITE(192429), nullptr, uint32_t(0)); });
(void)({ const Value t285263 = x_116926; ({ const Value t285264[] = {q2_116932}; invoke(t285263, NM(121), SITE(192430), t285264, uint32_t(1)); }); });
double sx_116934 = ({ double t285272 = ((num(get(get(a2_116931, NM(818), SITE(192431)), NM(7), SITE(192432))) * 100.0) - 42.0); Jmax(t285272, (truthy(({ Value t285270; t285270 = ({ const Value t285271 = lf_116933; if (t285271.none()) goto L285269; get(t285271, NM(117), SITE(192437)); }); L285269: t285270; })) ? ((num(({ const Value t285265 = global(NM(14), SITE(192433)); ({ Arr* t285266 = array(1); spread(t285266, ({ const Value t285267 = get(lf_116933, NM(117), SITE(192434)); ({ const Value t285268[] = {Value(function(w21192, "", 1, {}, 2))}; invoke(t285267, NM(16), SITE(192435), t285268, uint32_t(1)); }); })); const Value t285266r = invoke(t285265, NM(134), SITE(192436), t285266->a, uint32_t(t285266->n)); keep(t285266); t285266r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_116935 = (num(get(a2_116931, NM(42), SITE(192438))) * 100.0); Value g_116936 = ({ const Value t285273 = get(s2_116929, NM(470), SITE(192439)); truthy(t285273) ? t285273 : Value(0.0); }); Value dk_116937 = (less(g_116936, Value(0.3), 1) ? TX(387) : null);
if (less(g_116936, Value(0.01), 1)) {
{
(void)({ const Value t285274 = glue({TX(16813), Value((0.55 * num(g_116936))), TX(22)}); set(x_116926, NM(27), t285274, SITE(192440)); t285274; });
(void)({ const Value t285275 = x_116926; ({ const Value t285276[] = {Value((sx_116934 - 200.0)), Value(0.0), Value(420.0), Value((hi_116935 + 20.0))}; invoke(t285275, NM(46), SITE(192441), t285276, uint32_t(4)); }); });
Value G23_116941 = ({ const Value t285277 = x_116926; ({ const Value t285278[] = {Value((sx_116934 + 6.0)), Value((hi_116935 * 0.66)), Value(0.0), Value((sx_116934 + 6.0)), Value((hi_116935 * 0.66)), Value(95.0)}; invoke(t285277, NM(44), SITE(192442), t285278, uint32_t(6)); }); });
(void)({ const Value t285279 = G23_116941; ({ const Value t285280[] = {Value(0.0), glue({TX(400), g_116936, TX(22)})}; invoke(t285279, NM(45), SITE(192443), t285280, uint32_t(2)); }); });
(void)({ const Value t285281 = G23_116941; ({ const Value t285282[] = {Value(0.25), glue({TX(16814), Value((0.8 * num(g_116936))), TX(22)})}; invoke(t285281, NM(45), SITE(192444), t285282, uint32_t(2)); }); });
(void)({ const Value t285283 = G23_116941; ({ const Value t285284[] = {Value(1.0), TX(16815)}; invoke(t285283, NM(45), SITE(192445), t285284, uint32_t(2)); }); });
(void)({ const Value t285285 = G23_116941; set(x_116926, NM(27), t285285, SITE(192446)); t285285; });
(void)({ const Value t285286 = x_116926; ({ const Value t285287[] = {Value((sx_116934 - 120.0)), Value(0.0), Value(260.0), Value((hi_116935 + 20.0))}; invoke(t285286, NM(46), SITE(192447), t285287, uint32_t(4)); }); });
}
}
if (truthy(get(s2_116929, NM(146), SITE(192448)))) {
{
(void)({ const Value t285288 = TX(225); set(x_116926, NM(325), t285288, SITE(192449)); t285288; });

Value u_116943 = (equal(get(s2_116929, NM(146), SITE(192451)), Value(true)) ? Value(1.0) : get(s2_116929, NM(146), SITE(192450)));
(void)({ Value t285290 = listed({listed({Value(sx_116934), Value(30.0)}), listed({Value((sx_116934 + 3.0)), Value((hi_116935 - 11.0))})}); f21193(t285290, ({ const Value t285289[] = {Value((num(u_116943) * 2.0))}; call(G.clamp45_6058, undefined, t285289, uint32_t(1)); }), dk_116937, x_116926); });
(void)({ Value t285292 = listed({listed({Value((sx_116934 + 2.0)), Value((hi_116935 - 14.0))}), listed({Value((sx_116934 - 62.0)), Value((hi_116935 * 0.5))})}); f21193(t285292, ({ const Value t285291[] = {Value(((num(u_116943) * 2.0) - 1.0))}; call(G.clamp45_6058, undefined, t285291, uint32_t(1)); }), dk_116937, x_116926); });
if (truthy(get(s2_116929, NM(2303), SITE(192452)))) {
{
(void)({ Value t285294 = listed({listed({Value((sx_116934 + 3.0)), Value((hi_116935 - 11.0))}), listed({Value((sx_116934 + 78.0)), Value((hi_116935 - 13.0))})}); f21193(t285294, ({ const Value t285293[] = {Value(((num(u_116943) * 2.0) - 0.6))}; call(G.clamp45_6058, undefined, t285293, uint32_t(1)); }), dk_116937, x_116926); });
(void)({ Value t285296 = listed({listed({Value((sx_116934 + 78.0)), Value((hi_116935 - 13.0))}), listed({Value((sx_116934 + 128.0)), Value((hi_116935 * 0.62))})}); f21193(t285296, ({ const Value t285295[] = {Value(((num(u_116943) * 2.0) - 1.0))}; call(G.clamp45_6058, undefined, t285295, uint32_t(1)); }), dk_116937, x_116926); });
}
}
}
}
(void)({ const Value t285297 = x_116926; invoke(t285297, NM(40), SITE(192453), nullptr, uint32_t(0)); });
(void)({ const Value t285298 = x_116926; invoke(t285298, NM(40), SITE(192454), nullptr, uint32_t(0)); });
return undefined;
}
// function 178347
Value w21209(const Call& c) { (void)c;   const Value c2_116988 = c.fn->held_()[0];  Value p_116989 = c[0]; 
if (({ double t285397 = (3.5 * num(get(get(c2_116988, NM(806), SITE(192563)), NM(152), SITE(192564)))); less(Value(t285397), get(get(c2_116988, NM(806), SITE(192565)), NM(456), SITE(192566)), 1); })) {
return undefined;
}
(void)({ const Value t285398 = p_116989; ({ const Value t285399[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(798), Value(1.0), Value(0.03)}; invoke(t285398, NM(61), SITE(192567), t285399, uint32_t(7)); }); });
(void)({ const Value t285400 = p_116989; ({ const Value t285401[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1832), Value(0.012)}; invoke(t285400, NM(117), SITE(192568), t285401, uint32_t(3)); }); });
(void)({ const Value t285402 = p_116989; ({ const Value t285403[] = {Value(0.82), Value(0.2), Value(0.012), TX(12229), Value(0.0)}; invoke(t285402, NM(171), SITE(192569), t285403, uint32_t(5)); }); });
(void)({ const Value t285404 = get(p_116989, NM(7), SITE(192570)); invoke(t285404, NM(119), SITE(192571), nullptr, uint32_t(0)); });
(void)({ const Value t285405 = get(p_116989, NM(7), SITE(192572)); ({ const Value t285406[] = {Value(0.3), Value(0.02)}; invoke(t285405, NM(326), SITE(192573), t285406, uint32_t(2)); }); });
{ double n3_116990 = 1.0;
for (; (n3_116990 < 6.0); (n3_116990 = (n3_116990 + 1.0))) {
(void)({ const Value t285408 = get(p_116989, NM(7), SITE(192574)); ({ const Value t285409[] = {Value((0.3 + ({ double t285411 = (std::sin(({ double t285410 = (num(get(c2_116988, NM(174), SITE(192575))) * 6.0); (t285410 - n3_116990); })) * 0.012); (t285411 * n3_116990); }))), Value((0.02 - (n3_116990 * 0.045)))}; invoke(t285408, NM(276), SITE(192576), t285409, uint32_t(2)); }); });
} }
(void)({ const Value t285412 = p_116989; ({ const Value t285413[] = {TX(1941), Value(0.014)}; invoke(t285412, NM(190), SITE(192577), t285413, uint32_t(2)); }); });
return undefined;
}
// function 178361
Value w21212(const Call& c) { (void)c;     Value c2_116993 = c[0]; 
return ({ const Value t285417 = c2_116993; ({ const Value t285418[] = {TX(4215), Value(function(w21213, "", 1, {c2_116993}, 2))}; invoke(t285417, NM(2445), SITE(192583), t285418, uint32_t(2)); }); });
}
// function 178404
Value w21224(const Call& c) { (void)c;     Value p2_117022 = c[0]; 
return ({ const Value t285465 = p2_117022; ({ const Value t285466[] = {Value((-0.21)), Value((-0.3)), Value(function(w21225, "", 1, {}, 2))}; invoke(t285465, NM(638), SITE(192653), t285466, uint32_t(3)); }); });
}
// ALWAYS 178505
Value w21244(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_6165;
}
// blockAt 179378
Value w21368(const Call& c) { (void)c;     Value p_117327 = c[0]; Value hook_117328 = c[1]; Value t286222 = c[2]; if (t286222.undef()) t286222 = Value(0.0); Value a2_117329 = t286222; Value t286223 = c[3]; if (t286223.undef()) t286223 = Value(0.0); Value t_117330 = t286223; Value t286224 = c[4]; if (t286224.undef()) t286224 = Value(0.0); Value pull2_117331 = t286224; Value t286225 = c[5]; if (t286225.undef()) t286225 = Value(1.0); Value side8_117332 = t286225; 
for (Walk t286226(listed({Value((-0.07)), Value(0.07)})); t286226.next();) { Value d_117333 = t286226.now();
(void)({ const Value t286227 = p_117327; ({ const Value t286228[] = {d_117333, Value(0.035), Value(0.035), TX(1832)}; invoke(t286227, NM(171), SITE(193167), t286228, uint32_t(4)); }); });
}
(void)({ const Value t286229 = p_117327; ({ const Value t286230[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(4290)}; invoke(t286229, NM(61), SITE(193168), t286230, uint32_t(5)); }); });
(void)({ const Value t286231 = p_117327; ({ const Value t286232[] = {Value(0.0), Value(0.0), Value(function(w21369, "", 1, {hook_117328, t_117330, pull2_117331, side8_117332}, 2)), a2_117329}; invoke(t286231, NM(638), SITE(193169), t286232, uint32_t(4)); }); });
return undefined;
}
// function 179647
Value w21416(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117462 = c[0]; 
const Value t286525 = c2_117462; needObject(t286525); Value P15_117463 = get(t286525, NM(892), SITE(193391)); Value x_117464 = add(get(get(get(P15_117463, NM(81), SITE(193392)), NM(2442), SITE(193393)), NM(7), SITE(193394)), Value(0.1)); Value w_117465 = ({ const Value t286526[] = {TX(3160), get(P15_117463, NM(690), SITE(193395)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t286526, uint32_t(3)); });
(void)({ const Value t286529 = ({ const Value t286527 = w_117465; ({ const Value t286528[] = {x_117464, Value(1.0)}; invoke(t286527, NM(1136), SITE(193396), t286528, uint32_t(2)); }); }); ({ const Value t286530[] = {Value(1.0)}; invoke(t286529, NM(169), SITE(193397), t286530, uint32_t(1)); }); });
Value t0_117466 = get(w_117465, NM(174), SITE(193398));
(void)({ const Value t286535 = ({ const Value t286533 = ({ const Value t286531 = w_117465; ({ const Value t286532[] = {TX(4392), Value(1.5), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.2), Value(0.24)})})})}; invoke(t286531, NM(1140), SITE(193399), t286532, uint32_t(3)); }); }); ({ const Value t286534[] = {add(x_117464, Value(0.5)), Value(0.8)}; invoke(t286533, NM(1136), SITE(193400), t286534, uint32_t(2)); }); }); ({ const Value t286536[] = {Value(1.0)}; invoke(t286535, NM(169), SITE(193401), t286536, uint32_t(1)); }); });
Value t2_117467 = get(w_117465, NM(174), SITE(193402));
(void)({ const Value t286541 = ({ const Value t286539 = ({ const Value t286537 = w_117465; ({ const Value t286538[] = {TX(4392), Value(1.5), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.2), Value(0.1)})})})}; invoke(t286537, NM(1140), SITE(193403), t286538, uint32_t(3)); }); }); ({ const Value t286540[] = {add(x_117464, Value(0.95)), Value(0.8)}; invoke(t286539, NM(1136), SITE(193404), t286540, uint32_t(2)); }); }); ({ const Value t286542[] = {Value(1.0)}; invoke(t286541, NM(169), SITE(193405), t286542, uint32_t(1)); }); });
Value t3_117468 = get(w_117465, NM(174), SITE(193406));
(void)({ const Value t286543 = w_117465; ({ const Value t286544[] = {TX(4392), Value(1.4), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.2), Value(0.3)})})})}; invoke(t286543, NM(1140), SITE(193407), t286544, uint32_t(3)); }); });
Value t1_117469 = get(w_117465, NM(174), SITE(193408));
(void)({ const Value t286549 = ({ const Value t286547 = ({ const Value t286545 = w_117465; ({ const Value t286546[] = {TX(1265), Value(1.6)}; invoke(t286545, NM(1140), SITE(193409), t286546, uint32_t(2)); }); }); ({ const Value t286548[] = {get(P15_117463, NM(690), SITE(193410)), Value(1.0)}; invoke(t286547, NM(1136), SITE(193411), t286548, uint32_t(2)); }); }); invoke(t286549, NM(101), SITE(193412), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117465, NM(174), SITE(193413)), listed({listed({Value((num(t1_117469) - 3.2)), TX(3160), TX(16960)})}), ({ const Value t286550 = listed({add(t0_117466, Value(0.02)), add(t0_117466, Value(1.5)), t2_117467, add(t2_117467, Value(1.5)), t3_117468, t1_117469}); ({ const Value t286551[] = {Value(function(w21417, "", 2, {}, 2))}; invoke(t286550, NM(16), SITE(193414), t286551, uint32_t(1)); }); }), Value(function(w21418, "at", 1, {w_117465, t0_117466, t1_117469}, 2))});
}
// plan 179745
Value w21463(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan8_8404;
}
// function 180156
Value w21501(const Call& c) { (void)c;   const Value s2_117547 = c.fn->held_()[0]; const Value p_117546 = c.fn->held_()[1]; const double j_117550 = num(c.fn->held_()[2]);  const Value t286798 = listOf(c[0]); Value q2_117551 = element(t286798, 0.0); Value a2_117552 = element(t286798, 1.0); Value n3_117553 = c[1]; 
return ((equal(n3_117553, Value(2.0)) && less(get(s2_117547, NM(2473), SITE(193606)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t286799 = p_117546; ({ const Value t286800[] = {({ Value t286802 = add(a2_117552, Value((truthy(get(s2_117547, NM(784), SITE(193601))) ? Jmin(0.14, ({ double t286801 = (num(get(s2_117547, NM(784), SITE(193600))) * 0.01); (t286801 * (1.0 + Jmod(num(n3_117553), 3.0))); })) : 0.0))); add(t286802, Value((j_117550 * (truthy(double(i32(num(n3_117553)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_117553, Value(2.0)) && less(get(s2_117547, NM(2473), SITE(193604)), Value(0.0), 1)) ? ({ double t286803 = (4.9 * num(get(s2_117547, NM(2473), SITE(193602)))); (t286803 * num(get(s2_117547, NM(2473), SITE(193603)))); }) : 0.0))), Value(function(w21502, "", 1, {q2_117551}, 2))}; invoke(t286799, NM(638), SITE(193605), t286800, uint32_t(3)); }); }));
}
// key 181586
Value w21706(const Call& c) { (void)c;      
return TX(17186);
}
// function 181778
Value w21739(const Call& c) { (void)c;   const double top3_118185 = num(c.fn->held_()[0]);  Value q2_118195 = c[0]; 
return Value(less(element(q2_118195, 1.0), Value((top3_118185 - 0.06)), 1));
}
// standing4 181899
Value w21771(const Call& c) { Globals& G = *now_; (void)c;     Value k_118249 = c[0]; Value G23_118250 = c[1]; Value dead2_118251 = c[2]; 
Value d_118252 = made(SHAPE(230), {k_118249}); Value at19_118253 = (truthy(dead2_118251) ? ({ const Value t288791[] = {d_118252, G23_118250}; call(G.wrecked_6277, undefined, t288791, uint32_t(2)); }) : ({ const Value t288792[] = {d_118252}; call(G.low7_6264, undefined, t288792, uint32_t(1)); })); const Value t288793 = at19_118253; needObject(t288793); Value hood_118254 = get(t288793, NM(164), SITE(194943)); Value car3_118255 = restOf(t288793, {NM(164)});
return made(SHAPE(2978), {car3_118255, listed({({ const Value t288794[] = {d_118252, G23_118250, ({ const Value t288795 = get(at19_118253, NM(380), SITE(194944)); truthy(t288795) ? t288795 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2979), {dead2_118251, Value((truthy(dead2_118251) ? 0.25 : 0.0))})}; call(G.ghost_6267, undefined, t288794, uint32_t(6)); })})});
}
// function 183599
Value w21927(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118698 = c[0]; 
const Value t289732 = c2_118698; needObject(t289732); Value P15_118699 = get(t289732, NM(892), SITE(195649)); Value x_118700 = add(get(get(get(P15_118699, NM(81), SITE(195650)), NM(3436), SITE(195651)), NM(7), SITE(195652)), Value(0.62)); Value w_118701 = ({ const Value t289733[] = {TX(3161), get(P15_118699, NM(690), SITE(195653)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289733, uint32_t(3)); });
(void)({ const Value t289736 = ({ const Value t289734 = w_118701; ({ const Value t289735[] = {x_118700, Value(1.1)}; invoke(t289734, NM(1136), SITE(195654), t289735, uint32_t(2)); }); }); ({ const Value t289737[] = {Value((-1.0))}; invoke(t289736, NM(169), SITE(195655), t289737, uint32_t(1)); }); });
Value t0_118702 = get(w_118701, NM(174), SITE(195656));
(void)({ const Value t289742 = ({ const Value t289740 = ({ const Value t289738 = w_118701; ({ const Value t289739[] = {TX(490), Value(3.2), made(SHAPE(1041), {made(SHAPE(2948), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t289738, NM(1140), SITE(195657), t289739, uint32_t(3)); }); }); ({ const Value t289741[] = {get(P15_118699, NM(690), SITE(195658)), Value(1.1)}; invoke(t289740, NM(1136), SITE(195659), t289741, uint32_t(2)); }); }); invoke(t289742, NM(101), SITE(195660), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118701, NM(174), SITE(195661)), listed({listed({add(t0_118702, Value(1.4)), TX(3161), TX(17289)})}), listed({listed({t0_118702, TX(1661), Value(0.0), Value(0.75), add(t0_118702, Value(3.2))})}), Value(function(w21928, "at", 1, {w_118701, t0_118702, x_118700}, 2))});
}
// save 184460
Value w22044(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t290687; t290687 = ({ const Value t290688 = get(self, NM(2428), SITE(196540)); const Value t290689 = get(t290688, NM(35), SITE(196541)); if (t290689.none()) goto L290686; ({ const Value t290690[] = {get(self, NM(2855), SITE(196542))}; call(t290689, t290688, t290690, uint32_t(1)); }); }); L290686: t290687; });
return undefined;
}
// S41 185206
Value w22189(const Call& c) { Globals& G = *now_; (void)c;     Value t_119404 = c[0]; Value a2_119405 = c[1]; Value b_119406 = c[2]; 
return ({ const Value t292187[] = {Value(({ double t292188 = (num(t_119404) - num(a2_119405)); (t292188 / (num(b_119406) - num(a2_119405))); }))}; call(G.ease26_6384, undefined, t292187, uint32_t(1)); });
}
// function 185394
Value w22228(const Call& c) { (void)c;   const Value G23_119508 = c.fn->held_()[0]; const Value m3_119509 = c.fn->held_()[1]; const Value t_119510 = c.fn->held_()[2];  Value p_119513 = c[0]; 
return f6676(p_119513, G23_119508, m3_119509, t_119510);
}
// go 185798
Value w22279(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t292588 = null; set(self, NM(563), t292588, SITE(198365)); t292588; });
(void)({ const double t292589 = 1.0; set(self, NM(862), Value(t292589), SITE(198366)); t292589; });
(void)({ Value t292591; t292591 = ({ const Value t292592 = get(self, NM(4045), SITE(198367)); const Value t292593 = get(t292592, NM(862), SITE(198368)); if (t292593.none()) goto L292590; call(t292593, t292592, nullptr, uint32_t(0)); }); L292590: t292591; });
return undefined;
}
// smoke4 185974
Value w22314(const Call& c) { Globals& G = *now_; (void)c;     Value p_119702 = c[0]; Value a2_119703 = c[1]; Value b_119704 = c[2]; Value r4_119705 = c[3]; Value col_119706 = c[4]; Value al_119707 = c[5]; Value n3_119708 = c[6]; 
return ({ const Value t292856[] = {p_119702, a2_119703, b_119704, Value(function(w22315, "", 2, {r4_119705, col_119706, al_119707, n3_119708}, 2))}; call(G.px2_6449, undefined, t292856, uint32_t(4)); });
}
// function 186252
Value w22343(const Call& c) { Globals& G = *now_; (void)c;   const Value b_119849 = c.fn->held_()[0]; const Value y_119885 = c.fn->held_()[1];  Value __119886 = c[0]; Value i_119887 = c[1]; 
return listed({({ const Value t293248[] = {element(b_119849, 0.0), element(b_119849, 1.0), Value((num(i_119887) / 23.0))}; call(G.mix31_6440, undefined, t293248, uint32_t(3)); }), add(y_119885, Value((0.05 * std::sin(num(add(Value((num(i_119887) * 1.3)), y_119885))))))});
}
// constructor 186727
Value w22418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_120178 = c[0]; Value take3_120179 = c[1]; 
(void)({ const Value t293964 = app_120178; set(self, NM(3876), t293964, SITE(199169)); t293964; });
(void)({ const Value t293965 = take3_120179; set(self, NM(304), t293965, SITE(199170)); t293965; });
(void)({ const double t293966 = 40.0; set(self, NM(807), Value(t293966), SITE(199171)); t293966; });
(void)({ const Value t293967 = null; set(self, NM(220), t293967, SITE(199172)); t293967; });
(void)({ const double t293968 = 0.0; set(self, NM(174), Value(t293968), SITE(199173)); t293968; });
(void)({ const Value t293969 = null; set(self, NM(1294), t293969, SITE(199174)); t293969; });
(void)({ const Value t293970 = Value(object()); set(self, NM(4016), t293970, SITE(199175)); t293970; });
(void)({ const Value t293971 = made(SHAPE(3069), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1464), t293971, SITE(199176)); t293971; });
(void)({ const Value t293972 = made(SHAPE(3070), {TX(17610), null, Value(1.0)}); set(self, NM(446), t293972, SITE(199177)); t293972; });
Value b_120180 = ({ const Value t293975 = ({ const Value t293973 = global(NM(5), SITE(199178)); ({ const Value t293974[] = {TX(17422)}; invoke(t293973, NM(41), SITE(199179), t293974, uint32_t(1)); }); }); set(self, NM(488), t293975, SITE(199180)); t293975; });
(void)({ const Value t293976 = TX(17611); set(b_120180, NM(2566), t293976, SITE(199181)); t293976; });
(void)({ const Value t293977 = b_120180; ({ const Value t293978[] = {TX(64), TX(17612)}; invoke(t293977, NM(106), SITE(199182), t293978, uint32_t(2)); }); });
(void)({ const Value t293979 = TX(17613); set(b_120180, NM(108), t293979, SITE(199183)); t293979; });
(void)({ const Value t293982 = ({ const Value t293980 = b_120180; ({ const Value t293981[] = {TX(19)}; invoke(t293980, NM(2586), SITE(199184), t293981, uint32_t(1)); }); }); set(self, NM(186), t293982, SITE(199185)); t293982; });
(void)({ const Value t293985 = ({ const Value t293983 = get(self, NM(186), SITE(199186)); ({ const Value t293984[] = {TX(20), made(SHAPE(2777), {Value(true)})}; invoke(t293983, NM(43), SITE(199187), t293984, uint32_t(2)); }); }); set(self, NM(7), t293985, SITE(199188)); t293985; });
(void)({ const Value t293988 = ({ const Value t293986 = b_120180; ({ const Value t293987[] = {TX(3005)}; invoke(t293986, NM(2586), SITE(199189), t293987, uint32_t(1)); }); }); set(self, NM(2323), t293988, SITE(199190)); t293988; });
(void)({ const Value t293989 = Value(object()); set(self, NM(4457), t293989, SITE(199191)); t293989; });
for (Walk t293990(listed({TX(3346), TX(3344), TX(3345)})); t293990.next();) { Value id_120181 = t293990.now();
{
Value q2_120182 = ({ Value t293994 = get(self, NM(4457), SITE(199194)); ({ const Value t293993 = ({ const Value t293991 = global(NM(5), SITE(199192)); ({ const Value t293992[] = {TX(14147)}; invoke(t293991, NM(41), SITE(199193), t293992, uint32_t(1)); }); }); put(t293994, id_120181, t293993); t293993; }); });
(void)({ const Value t293995 = TX(14147); set(q2_120182, NM(199), t293995, SITE(199195)); t293995; });
(void)({ const Value t293996 = id_120181; set(get(q2_120182, NM(105), SITE(199196)), NM(1293), t293996, SITE(199197)); t293996; });
(void)({ const Value t293997 = q2_120182; ({ const Value t293998[] = {TX(5170), TX(17614)}; invoke(t293997, NM(106), SITE(199198), t293998, uint32_t(2)); }); });
(void)({ const Value t293999 = b_120180; ({ const Value t294000[] = {q2_120182}; invoke(t293999, NM(2565), SITE(199199), t294000, uint32_t(1)); }); });
}
}
(void)({ const Value t294003 = ({ const Value t294001 = global(NM(5), SITE(199200)); ({ const Value t294002[] = {TX(2594)}; invoke(t294001, NM(41), SITE(199201), t294002, uint32_t(1)); }); }); set(self, NM(2338), t294003, SITE(199202)); t294003; });
(void)({ const Value t294004 = get(self, NM(2338), SITE(199203)); ({ const Value t294005[] = {TX(17615), TX(17616)}; invoke(t294004, NM(106), SITE(199204), t294005, uint32_t(2)); }); });
(void)({ const Value t294006 = b_120180; ({ const Value t294007[] = {get(self, NM(2338), SITE(199205))}; invoke(t294006, NM(2565), SITE(199206), t294007, uint32_t(1)); }); });
(void)({ const Value t294008 = b_120180; ({ const Value t294009[] = {TX(4714), Value(function(w22419, "", 1, {self}, 2))}; invoke(t294008, NM(2572), SITE(199207), t294009, uint32_t(2)); }); });
(void)({ Value t294011; t294011 = ({ const Value t294013 = ({ const Value t294012 = get(global(NM(421), SITE(199208)), NM(5), SITE(199209)); if (t294012.none()) goto L294010; get(t294012, NM(4458), SITE(199210)); }); if (t294013.none()) goto L294010; const Value t294014 = get(t294013, NM(2572), SITE(199211)); if (t294014.none()) goto L294010; ({ const Value t294015[] = {TX(17345), Value(function(w22420, "", 0, {self}, 2))}; call(t294014, t294013, t294015, uint32_t(2)); }); }); L294010: t294011; });
return self;
}
// function 186755
Value w22419(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_120183 = c[0]; 
(void)({ const Value t294016 = e_120183; invoke(t294016, NM(3917), SITE(199212), nullptr, uint32_t(0)); });
Value q2_120184 = ({ const Value t294017 = get(e_120183, NM(3895), SITE(199213)); ({ const Value t294018[] = {TX(14147)}; invoke(t294017, NM(2615), SITE(199214), t294018, uint32_t(1)); }); });
if (truthy(q2_120184)) {
(void)({ const Value t294019 = self; ({ const Value t294020[] = {get(get(q2_120184, NM(105), SITE(199215)), NM(1293), SITE(199216))}; invoke(t294019, NM(4301), SITE(199217), t294020, uint32_t(1)); }); });
} else {
(void)({ const Value t294021 = self; invoke(t294021, NM(1764), SITE(199218), nullptr, uint32_t(0)); });
}
return undefined;
}
// skip 186837
Value w22429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(220), SITE(199308))) || ({ Value t294103 = get(self, NM(174), SITE(199309)); less(t294103, ({ Value t294102 = G.END_6504; element(t294102, get(self, NM(220), SITE(199310))); }), 3); }))) {
return undefined;
}
(void)({ Value t294105; t294105 = ({ const Value t294106 = get(get(self, NM(3876), SITE(199311)), NM(1122), SITE(199312)); if (t294106.none()) goto L294104; invoke(t294106, NM(4435), SITE(199313), nullptr, uint32_t(0)); }); L294104: t294105; });
(void)({ const Value t294108 = ({ Value t294107 = G.END_6504; element(t294107, get(self, NM(220), SITE(199314))); }); set(self, NM(174), t294108, SITE(199315)); t294108; });
(void)({ const double t294109 = 99.0; set(self, NM(4045), Value(t294109), SITE(199316)); t294109; });
if ((equal(get(self, NM(220), SITE(199317)), TX(3346)) && !truthy(get(self, NM(563), SITE(199318))))) {
{
(void)({ const bool t294110 = true; set(self, NM(563), Value(t294110), SITE(199319)); t294110; });
(void)({ const double t294111 = (G.START5_6466 + 0.4); set(self, NM(4463), Value(t294111), SITE(199320)); t294111; });
(void)({ const double t294112 = 6.0; set(self, NM(2377), Value(t294112), SITE(199321)); t294112; });
}
}
(void)({ const bool t294113 = true; set(self, NM(1398), Value(t294113), SITE(199322)); t294113; });
(void)({ const Value t294114 = self; invoke(t294114, NM(2184), SITE(199323), nullptr, uint32_t(0)); });
return undefined;
}
// function 186972
Value w22442(const Call& c) { (void)c;   const Value t_120226 = c.fn->held_()[0];  const Value t294304 = listOf(c[0]); Value a2_120227 = element(t294304, 0.0); Value d_120228 = element(t294304, 1.0); 
return Value((less(t_120226, a2_120227, 3) && less(t_120226, add(a2_120227, d_120228), 0)));
}
// function 187409
Value w22477(const Call& c) { Globals& G = *now_; (void)c;   const double y_120507 = num(c.fn->held_()[0]); const Value q2_120506 = c.fn->held_()[1];  Value p2_120510 = c[0]; 
(void)({ const Value t295005 = p2_120510; ({ const Value t295006[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM28_6501, Value(0.3)}; invoke(t295005, NM(470), SITE(200200), t295006, uint32_t(5)); }); });
(void)({ const Value t295007 = p2_120510; ({ const Value t295008[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_120507 + 60.0) / num(get(q2_120506, NM(61), SITE(200201))))), TX(17681), Value(0.0)}; invoke(t295007, NM(61), SITE(200202), t295008, uint32_t(6)); }); });
(void)({ const Value t295009 = p2_120510; ({ const Value t295010[] = {TX(17682), TX(16829)}; invoke(t295009, NM(473), SITE(200203), t295010, uint32_t(2)); }); });
(void)({ const Value t295011 = p2_120510; ({ const Value t295012[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(17683), G.INK18_6494, Value(0.02)}; invoke(t295011, NM(472), SITE(200204), t295012, uint32_t(7)); }); });
(void)({ const Value t295013 = p2_120510; ({ const Value t295014[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(17684), Value(0.0)}; invoke(t295013, NM(171), SITE(200205), t295014, uint32_t(5)); }); });
(void)({ const Value t295015 = p2_120510; ({ const Value t295016[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t295015, NM(470), SITE(200206), t295016, uint32_t(5)); }); });
(void)({ const Value t295017 = get(p2_120510, NM(7), SITE(200207)); invoke(t295017, NM(119), SITE(200208), nullptr, uint32_t(0)); });
(void)({ const Value t295018 = get(p2_120510, NM(7), SITE(200209)); ({ const Value t295019[] = {Value((-1.0)), Value((-0.05))}; invoke(t295018, NM(326), SITE(200210), t295019, uint32_t(2)); }); });
(void)({ const Value t295020 = get(p2_120510, NM(7), SITE(200211)); ({ const Value t295021[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t295020, NM(338), SITE(200212), t295021, uint32_t(6)); }); });
(void)({ const Value t295022 = get(p2_120510, NM(7), SITE(200213)); ({ const Value t295023[] = {Value(0.16), Value(0.52)}; invoke(t295022, NM(276), SITE(200214), t295023, uint32_t(2)); }); });
(void)({ const Value t295024 = get(p2_120510, NM(7), SITE(200215)); ({ const Value t295025[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t295024, NM(338), SITE(200216), t295025, uint32_t(6)); }); });
(void)({ const Value t295026 = get(p2_120510, NM(7), SITE(200217)); ({ const Value t295027[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t295026, NM(338), SITE(200218), t295027, uint32_t(6)); }); });
(void)({ const Value t295028 = get(p2_120510, NM(7), SITE(200219)); invoke(t295028, NM(277), SITE(200220), nullptr, uint32_t(0)); });
(void)({ Value t295032 = get(p2_120510, NM(7), SITE(200222)); ({ const Value t295031 = ({ const Value t295029 = p2_120510; ({ const Value t295030[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(17685)}), listed({Value(0.32), TX(17686)}), listed({Value(0.55), TX(17687)}), listed({Value(1.0), TX(17688)})}; invoke(t295029, NM(127), SITE(200221), t295030, uint32_t(8)); }); }); set(t295032, NM(27), t295031, SITE(200223)); t295031; }); });
(void)({ const Value t295033 = get(p2_120510, NM(7), SITE(200224)); invoke(t295033, NM(204), SITE(200225), nullptr, uint32_t(0)); });
(void)({ const Value t295034 = p2_120510; ({ const Value t295035[] = {Value(1.0), Value(0.02)}; invoke(t295034, NM(190), SITE(200226), t295035, uint32_t(2)); }); });
return undefined;
}
// function 187445
Value w22481(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_120532 = c.fn->held_()[0]; const double H7_120539 = num(c.fn->held_()[1]);  Value p2_120540 = c[0]; 
Value A3_120541 = (truthy(low9_120532) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t295076 = p2_120540; ({ Arr* t295077 = array(6); t295077->push(Value((0.05 * H7_120539))); t295077->push(Value(0.05)); t295077->push(Value(0.026)); spread(t295077, A3_120541); t295077->push(G.INK18_6494); t295077->push(Value(0.016)); const Value t295077r = invoke(t295076, NM(275), SITE(200257), t295077->a, uint32_t(t295077->n)); keep(t295077); t295077r; }); });
(void)({ const Value t295078 = p2_120540; ({ Arr* t295079 = array(6); t295079->push(Value((0.05 * H7_120539))); t295079->push(Value(0.05)); t295079->push(Value(0.026)); spread(t295079, A3_120541); t295079->push(TX(17689)); t295079->push(Value(0.01)); const Value t295079r = invoke(t295078, NM(275), SITE(200258), t295079->a, uint32_t(t295079->n)); keep(t295079); t295079r; }); });
(void)({ const Value t295080 = p2_120540; ({ const Value t295081[] = {TX(17690), ({ const Value t295082 = p2_120540; ({ const Value t295083[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(17691)}), listed({Value(0.45), TX(17692)}), listed({Value(1.0), TX(17693)})}; invoke(t295082, NM(127), SITE(200259), t295083, uint32_t(7)); }); })}; invoke(t295080, NM(473), SITE(200260), t295081, uint32_t(2)); }); });
(void)({ const Value t295084 = p2_120540; ({ const Value t295085[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(17694)}; invoke(t295084, NM(472), SITE(200261), t295085, uint32_t(5)); }); });
(void)({ const Value t295086 = p2_120540; ({ const Value t295087[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(17695), Value(0.0)}; invoke(t295086, NM(472), SITE(200262), t295087, uint32_t(6)); }); });
return undefined;
}
// land3 187507
Value f22494(double i_120591) { Globals& G = *now_; 
double s2_120592 = double(i32((i_120591 / 10.0)) | i32(0.0)); double q2_120593 = Jmod(i_120591, 10.0);
return ({ const Value t295210[] = {f22493(s2_120592), Value((num(element(G.LOTTIME_6490, s2_120592)) - 0.02)), Value(((q2_120593 + 1.0) / 10.0))}; call(G.mix34_6496, undefined, t295210, uint32_t(3)); });
}
// function 187541
Value w22506(const Call& c) { Globals& G = *now_; (void)c;   const double w_120584 = num(c.fn->held_()[0]); const double h4_120585 = num(c.fn->held_()[1]); const double mouth2_120588 = num(c.fn->held_()[2]);  Value p2_120618 = c[0]; 
(void)({ const Value t295252 = p2_120618; ({ const Value t295253[] = {listed({listed({Value(((-w_120584) / 2.0)), Value((h4_120585 / 2.0))}), listed({Value((w_120584 / 2.0)), Value((h4_120585 / 2.0))}), listed({Value(((w_120584 / 2.0) - 0.012)), Value((((h4_120585 / 2.0) - 0.02) + (0.055 * mouth2_120588)))}), listed({Value((((-w_120584) / 2.0) + 0.012)), Value((((h4_120585 / 2.0) - 0.02) + (0.055 * mouth2_120588)))})}), ((mouth2_120588 > 0.4) ? TX(17712) : TX(17713)), Value(1.0), Value(0.0011)}; invoke(t295252, NM(124), SITE(200341), t295253, uint32_t(4)); }); });
(void)({ const Value t295254 = p2_120618; ({ const Value t295255[] = {listed({listed({Value((((-w_120584) / 2.0) + 0.01)), Value((((-h4_120585) / 2.0) + 0.02))}), listed({Value((((-w_120584) / 2.0) + 0.034)), Value((((-h4_120585) / 2.0) + 0.004))})}), TX(17714), Value(0.0012)}; invoke(t295254, NM(117), SITE(200342), t295255, uint32_t(3)); }); });
(void)({ const Value t295256 = p2_120618; ({ const Value t295257[] = {listed({listed({Value(((w_120584 / 2.0) - 0.03)), Value(((h4_120585 / 2.0) - 0.03))}), listed({Value(((w_120584 / 2.0) - 0.008)), Value(((h4_120585 / 2.0) - 0.05))})}), TX(17715), Value(0.0012)}; invoke(t295256, NM(117), SITE(200343), t295257, uint32_t(3)); }); });
(void)({ const Value t295258 = p2_120618; ({ const Value t295259[] = {listed({listed({Value((((-w_120584) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_120584 / 2.0) - 0.004)), Value((-0.016))})}), TX(17716), Value(0.003)}; invoke(t295258, NM(117), SITE(200344), t295259, uint32_t(3)); }); });
(void)({ const Value t295260 = p2_120618; ({ const Value t295261[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(17717), Value(0.0016)}; invoke(t295260, NM(472), SITE(200345), t295261, uint32_t(7)); }); });
(void)({ const Value t295262[] = {p2_120618, TX(4396), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(17718), Value(0.0021)}; call(G.hand3_6515, undefined, t295262, uint32_t(7)); });
return undefined;
}
// function 190674
Value w22964(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122171 = c[0]; 
return ({ const Value t299167[] = {p2_122171, Value(0.0), Value(0.0), Value(0.5)}; call(G.thistle_6646, undefined, t299167, uint32_t(4)); });
}
// function 190928
Value w23009(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122265 = c[0]; 
(void)({ const Value t299522 = p3_122265; ({ const Value t299523[] = {listed({listed({Value((-0.09)), Value(0.0)}), listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value(0.035)}), listed({Value(0.045), Value(0.035)}), listed({Value(0.045), Value(0.11)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.045)), Value(0.035)}), listed({Value((-0.09)), Value(0.035)})}), TX(4354)}; invoke(t299522, NM(124), SITE(202555), t299523, uint32_t(2)); }); });
for (Walk t299524(listed({Value((-0.07)), Value(0.07)})); t299524.next();) { Value a3_122266 = t299524.now();
(void)({ const Value t299525 = p3_122265; ({ const Value t299526[] = {a3_122266, Value(0.018), Value(0.008), TX(1843), Value(0.0)}; invoke(t299525, NM(171), SITE(202556), t299526, uint32_t(5)); }); });
}
(void)({ const Value t299527 = p3_122265; ({ const Value t299528[] = {Value((-0.035)), Value(0.04), Value(0.07), Value(0.26), TX(17848), G.INK22_6622, Value(0.015)}; invoke(t299527, NM(61), SITE(202557), t299528, uint32_t(7)); }); });
(void)({ const Value t299529 = p3_122265; ({ const Value t299530[] = {Value((-0.03)), Value(0.3), Value(0.06), Value(0.05), TX(1867)}; invoke(t299529, NM(61), SITE(202558), t299530, uint32_t(5)); }); });
return undefined;
}
// function 191062
Value w23032(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122319 = c.fn->held_()[0]; const Value go4_122321 = c.fn->held_()[1];  Value x_122323 = c[0]; Value k_122324 = c[1]; 
return ({ double t299691 = (num(k_122324) * 0.92); f1089(x_122323, TX(1563), Value(0.0), Value(0.0), Value(t299691), ({ Obj* t299689 = object(5); t299689->put(NM(507), t_122319); t299689->put(NM(370), Value((-1.0))); t299689->put(NM(168), Value(function(w23033, "tint", 1, {}, 2))); t299689->put(NM(80), Value(5.0)); copyInto(t299689, ((less(go4_122321, Value(0.0), 1) && less(go4_122321, Value(9.0), 0)) ? made(SHAPE(2676), {Value((num(go4_122321) * 2.6))}) : made(SHAPE(3168), {Value((0.4 * num(({ const Value t299690[] = {t_122319, Value(2.0), Value(3.0)}; call(G.st5_6524, undefined, t299690, uint32_t(3)); }))))}))); Value{t299689}; })); });
}
// back 191223
Value w23061(const Call& c) { Globals& G = *now_; (void)c;   const Value e_122385 = c.fn->held_()[0];  Value p_122386 = c[0]; Value w_122387 = c[1]; Value h4_122388 = c[2]; 
(void)({ const Value t299888[] = {p_122386, w_122387, h4_122388, made(SHAPE(3180), {listed({TX(18383), TX(18384)}), listed({TX(18385), TX(18386)}), TX(18387), TX(18388), TX(18389)})}; call(G.strip3_6659, undefined, t299888, uint32_t(4)); });
(void)({ const Value t299889[] = {p_122386, Value(1.75), Value(0.3), Value(0.72), made(SHAPE(3134), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6642, undefined, t299889, uint32_t(5)); });
for (Walk t299890(listed({Value(4.4), Value(6.6)})); t299890.next();) { Value a2_122389 = t299890.now();
(void)({ const Value t299891[] = {p_122386, a2_122389, Value(0.4), Value(2.5)}; call(G.lamppost_6640, undefined, t299891, uint32_t(4)); });
}
if (equal(e_122385, TX(3240))) {
{
(void)({ const Value t299892 = p_122386; ({ const Value t299893[] = {Value(6.95), Value(0.3), Value(0.3), Value(0.5), TX(1843)}; invoke(t299892, NM(61), SITE(202708), t299893, uint32_t(5)); }); });
(void)({ const Value t299894 = p_122386; ({ const Value t299895[] = {Value(6.92), Value(0.8), Value(0.36), Value(0.26), TX(12176)}; invoke(t299894, NM(61), SITE(202709), t299895, uint32_t(5)); }); });
(void)({ const Value t299896 = p_122386; ({ const Value t299897[] = {TX(18390), Value(7.1), Value(0.89), Value(0.07), TX(17878)}; invoke(t299896, NM(174), SITE(202710), t299897, uint32_t(5)); }); });
}
}
return undefined;
}
// live 191963
Value w23205(const Call& c) { Globals& G = *now_; (void)c;     Value p_122844 = c[0]; Value t_122845 = c[1]; Value q3_122846 = c[2]; 
double y_122847 = (num(get(q3_122846, NM(552), SITE(203232))) / 2.0); double d_122848 = (0.003 * num(({ const Value t301008[] = {Value((num(t_122845) * 1.4))}; call(G.sin12_6625, undefined, t301008, uint32_t(1)); })));
(void)f6786(p_122844, TX(4985), Value(0.16), Value((y_122847 - 0.1)), Value(0.25), 1.05, get(G.CUFF_6675, NM(2234), SITE(203233)));
{ Box* i_122849 = box(Value(3.0));
for (bool t301009 = false;; t301009 = true) { if (t301009) { i_122849 = box(i_122849->v); (i_122849->v = Value((num(i_122849->v) - 1.0)));
 } if (!less(i_122849->v, Value(0.0), 3)) break;
(void)({ const Value t301010 = p_122844; ({ const Value t301011[] = {Value((0.4 - (num(i_122849->v) * 0.008))), Value((((y_122847 + 0.01) + (num(i_122849->v) * 0.02)) + d_122848)), Value(function(w23206, "", 1, {Value(reinterpret_cast<uint64_t>(i_122849), 0)}, 2)), Value((0.05 - (num(i_122849->v) * 0.035)))}; invoke(t301010, NM(638), SITE(203234), t301011, uint32_t(4)); }); });
} }
(void)f6786(p_122844, TX(5017), Value(0.66), Value(((y_122847 - 0.06) + d_122848)), Value(0.1), 1.0, ({ Obj* t301012 = object(2); copyInto(t301012, get(G.CUFF_6675, NM(2234), SITE(203235))); t301012->put(NM(370), Value((-1.0))); Value{t301012}; }));
return undefined;
}
// function 192122
Value w23235(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_122936 = c.fn->held_()[0]; const Value a2_122937 = c.fn->held_()[1]; const Value o_122938 = c.fn->held_()[2];  Value p2_122939 = c[0]; 
return ({ const Value t301249[] = {p2_122939, Value(0.0), who3_122936, ({ Obj* t301250 = object(6); copyInto(t301250, ({ const Value t301251[] = {who3_122936}; call(G.LOOK9_6629, undefined, t301251, uint32_t(1)); })); t301250->put(NM(361), TX(637)); t301250->put(NM(174), Value((num(a2_122937) * 7.0))); t301250->put(NM(370), Value((less(a2_122937, Value(1.05), 0) ? 1.0 : (-1.0)))); t301250->put(NM(239), Value(0.0)); copyInto(t301250, o_122938); Value{t301250}; })}; call(G.man2_6577, undefined, t301249, uint32_t(4)); });
}
// back 192990
Value w23389(const Call& c) { Globals& G = *now_; (void)c;     Value p_123441 = c[0]; Value w_123442 = c[1]; Value h4_123443 = c[2]; Value o_123444 = c[3]; 
(void)({ const Value t302638[] = {p_123441, w_123442, Value(1.0), Value(1.35), TX(18802), Value(31.0), Value(5.0), Value(1.0)}; call(G.ridge8_6735, undefined, t302638, uint32_t(8)); });
(void)({ const Value t302639[] = {p_123441, w_123442, Value(0.6), Value(0.8), TX(18803), Value(32.0), Value(6.0)}; call(G.ridge8_6735, undefined, t302639, uint32_t(7)); });
(void)({ const Value t302640 = p_123441; ({ const Value t302641[] = {Value((-0.1)), Value(0.4), add(w_123442, Value(0.2)), Value(0.46), TX(18804), Value(0.0)}; invoke(t302640, NM(61), SITE(204520), t302641, uint32_t(6)); }); });
{ double i_123445 = 0.0;
for (; (i_123445 < 26.0); (i_123445 = (i_123445 + 1.0))) {
(void)({ const Value t302643 = p_123441; ({ const Value t302644[] = {Value((num(({ const Value t302645[] = {Value(33.0), Value(i_123445)}; call(G.hash_268, undefined, t302645, uint32_t(2)); })) * num(w_123442))), Value((0.46 + (0.36 * num(({ const Value t302646[] = {Value(34.0), Value(i_123445)}; call(G.hash_268, undefined, t302646, uint32_t(2)); }))))), Value(0.1), Value(0.035), (truthy(Jmod(i_123445, 3.0)) ? TX(18805) : TX(18806)), Value(0.0)}; invoke(t302643, NM(472), SITE(204521), t302644, uint32_t(6)); }); });
} }
for (Walk t302647(listed({listed({Value((num(w_123442) * 0.44)), Value(1.1)}), listed({Value((num(w_123442) * 0.9)), Value(1.35)}), listed({Value(0.6), Value(0.9)})})); t302647.next();) { const Value t302648 = listOf(t302647.now()); Value a2_123446 = element(t302648, 0.0); Value s2_123447 = element(t302648, 1.0);
{
(void)({ const Value t302649 = p_123441; ({ const Value t302650[] = {listed({listed({a2_123446, Value(0.55)}), listed({add(a2_123446, Value((0.05 * num(s2_123447)))), Value((0.55 + (0.6 * num(s2_123447))))}), listed({Value((num(a2_123446) - (0.2 * num(s2_123447)))), Value((0.55 + (0.98 * num(s2_123447))))})}), TX(16891), Value((0.05 * num(s2_123447)))}; invoke(t302649, NM(496), SITE(204522), t302650, uint32_t(3)); }); });
(void)({ const Value t302651 = p_123441; ({ const Value t302652[] = {listed({listed({add(a2_123446, Value((0.05 * num(s2_123447)))), Value((0.55 + (0.6 * num(s2_123447))))}), listed({add(a2_123446, Value((0.3 * num(s2_123447)))), Value((0.55 + (0.98 * num(s2_123447))))})}), TX(16891), Value((0.045 * num(s2_123447)))}; invoke(t302651, NM(117), SITE(204523), t302652, uint32_t(3)); }); });
for (Walk t302653(listed({listed({Value((-0.3)), Value(1.05), Value(0.46)}), listed({Value(0.3), Value(1.08), Value(0.5)}), listed({Value(0.0), Value(1.18), Value(0.5)})})); t302653.next();) { const Value t302654 = listOf(t302653.now()); Value x_123448 = element(t302654, 0.0); Value y_123449 = element(t302654, 1.0); Value r4_123450 = element(t302654, 2.0);
(void)({ const Value t302655 = p_123441; ({ const Value t302656[] = {add(a2_123446, Value((num(x_123448) * num(s2_123447)))), Value((0.55 + (num(y_123449) * num(s2_123447)))), Value((num(r4_123450) * num(s2_123447))), Value((0.13 * num(s2_123447))), TX(18807), Value(0.0)}; invoke(t302655, NM(472), SITE(204524), t302656, uint32_t(6)); }); });
}
}
}
return undefined;
}
// asia 193045
Value w23395(const Call& c) { Globals& G = *now_; (void)c;     Value p_123472 = c[0]; 
(void)({ const Value t302717 = p_123472; ({ const Value t302718[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.2), TX(18829), G.INK23_6705, Value(0.006), Value(0.01)}; invoke(t302717, NM(61), SITE(204547), t302718, uint32_t(8)); }); });
(void)({ const Value t302719 = p_123472; ({ const Value t302720[] = {Value((-0.17)), Value(0.07), Value(0.34), Value(0.05), TX(18801), Value(0.0)}; invoke(t302719, NM(61), SITE(204548), t302720, uint32_t(6)); }); });
(void)({ const Value t302721 = p_123472; ({ const Value t302722[] = {Value(0.1), Value(0.15), Value(0.018), TX(18796), Value(0.0)}; invoke(t302721, NM(171), SITE(204549), t302722, uint32_t(5)); }); });
return undefined;
}
// cone5 193078
Value w23403(const Call& c) { (void)c;     Value p_123496 = c[0]; Value a2_123497 = c[1]; Value t302758 = c[2]; if (t302758.undef()) t302758 = Value(0.0); Value y_123498 = t302758; Value t302759 = c[3]; if (t302759.undef()) t302759 = Value(1.0); Value s2_123499 = t302759; 
return ({ const Value t302760 = p_123496; ({ const Value t302761[] = {a2_123497, y_123498, Value(function(w23404, "", 1, {}, 2)), Value(0.0), s2_123499}; invoke(t302760, NM(638), SITE(204564), t302761, uint32_t(5)); }); });
}
// back 193148
Value w23424(const Call& c) { Globals& G = *now_; (void)c;     Value p_123566 = c[0]; 
(void)({ const Value t302890[] = {p_123566, Value(7.95), Value(0.02)}; call(G.cone5_6748, undefined, t302890, uint32_t(3)); });
(void)({ const Value t302891[] = {p_123566, Value(7.45)}; call(G.line8_6747, undefined, t302891, uint32_t(2)); });
return undefined;
}
// function 193191
Value w23434(const Call& c) { Globals& G = *now_; (void)c;   const double W9_123576 = num(c.fn->held_()[0]); const Value q2_123571 = c.fn->held_()[1]; const Value t_123580 = c.fn->held_()[2];  Value p2_123591 = c[0]; 
double a2_123592 = (W9_123576 - 1.19); double b_123593 = (1.88 * num(({ const Value t302940 = get(({ Value t302939 = G.HOST2_6729; element(t302939, get(q2_123571, NM(104), SITE(204636))); }), NM(152), SITE(204637)); truthy(t302940) ? t302940 : Value(1.0); }))); double v_123594 = (0.04 * num(({ const Value t302941[] = {Value((num(t_123580) * 6.0))}; call(G.sin13_6708, undefined, t302941, uint32_t(1)); })));
(void)({ const Value t302942 = p2_123591; ({ const Value t302943[] = {listed({listed({Value(a2_123592), Value(b_123593)}), listed({Value(a2_123592), Value((b_123593 + 0.62))})}), TX(18045), Value(0.022)}; invoke(t302942, NM(117), SITE(204638), t302943, uint32_t(3)); }); });
{ double i_123595 = 0.0;
for (; (i_123595 < 12.0); (i_123595 = (i_123595 + 1.0))) {
{
double x_123596 = Jmod(i_123595, 4.0); double y_123597 = double(i32((i_123595 / 4.0)) | i32(0.0));
(void)({ const Value t302945 = p2_123591; ({ const Value t302946[] = {listed({listed({Value((a2_123592 - (0.12 * x_123596))), Value((((b_123593 + 0.6) - (y_123597 * 0.11)) + ((v_123594 * x_123596) * 0.3)))}), listed({Value((a2_123592 - (0.12 * (x_123596 + 1.0)))), Value((((b_123593 + 0.6) - (y_123597 * 0.11)) + ((v_123594 * (x_123596 + 1.0)) * 0.3)))}), listed({Value((a2_123592 - (0.12 * (x_123596 + 1.0)))), Value((((b_123593 + 0.49) - (y_123597 * 0.11)) + ((v_123594 * (x_123596 + 1.0)) * 0.3)))}), listed({Value((a2_123592 - (0.12 * x_123596))), Value((((b_123593 + 0.49) - (y_123597 * 0.11)) + ((v_123594 * x_123596) * 0.3)))})}), (truthy(Jmod((x_123596 + y_123597), 2.0)) ? TX(18841) : TX(6411)), Value(0.0)}; invoke(t302945, NM(124), SITE(204639), t302946, uint32_t(3)); }); });
}
} }
return undefined;
}
// live 193300
Value w23457(const Call& c) { Globals& G = *now_; (void)c;   const double W9_123648 = num(c.fn->held_()[0]); const double b0_123651 = num(c.fn->held_()[1]); const double bed3_123647 = num(c.fn->held_()[2]); const double X_123652 = num(c.fn->held_()[3]); const Value q2_123645 = c.fn->held_()[4]; const Value l_123646 = c.fn->held_()[5]; const Value pull2_123650 = c.fn->held_()[6];  Value p_123653 = c[0]; Value t_123654 = c[1]; 
double s2_123655 = (num(t_123654) * 5.4);
{ double a2_123658 = ((2.0 - Jmod(s2_123655, 4.2)) - 4.2);
for (; (a2_123658 < (W9_123648 + 2.0)); (void)(a2_123658 = (a2_123658 + 4.2))) {
{
(void)({ const Value t303045 = p_123653; ({ const Value t303046[] = {Value(a2_123658), Value(G.FAR16_6711), Value(0.07), Value(0.62), TX(18854), Value(0.0)}; invoke(t303045, NM(61), SITE(204678), t303046, uint32_t(6)); }); });
(void)({ const Value t303047 = p_123653; ({ const Value t303048[] = {Value(a2_123658), Value((G.FAR16_6711 + 0.42)), Value(0.07), Value(0.1), TX(18785), Value(0.0)}; invoke(t303047, NM(61), SITE(204679), t303048, uint32_t(6)); }); });
}
} }

(void)({ const Value t303049 = p_123653; ({ const Value t303050[] = {Value((b0_123651 + (bed3_123647 / 2.0))), Value((bed3_123647 * 0.56)), Value(0.5), Value(0.07)}; invoke(t303049, NM(239), SITE(204680), t303050, uint32_t(4)); }); });

(void)({ const Value t303051 = p_123653; ({ const Value t303052[] = {Value(b0_123651), Value((0.5 + f23458(0.0, MISSING, t_123654))), Value(bed3_123647), Value(0.13), TX(1843), G.INK23_6705, Value(0.014)}; invoke(t303051, NM(61), SITE(204681), t303052, uint32_t(7)); }); });
(void)({ const Value t303053 = p_123653; ({ const Value t303054[] = {Value(b0_123651), Value((0.55 + f23458(0.0, MISSING, t_123654))), Value(0.07), Value(0.1), TX(6105), Value(0.0)}; invoke(t303053, NM(61), SITE(204682), t303054, uint32_t(6)); }); });
{ double a2_123665 = (b0_123651 + 0.3);
for (; (a2_123665 < X_123652); (void)(a2_123665 = (a2_123665 + 0.5))) {
(void)({ const Value t303056 = p_123653; ({ const Value t303057[] = {Value(a2_123665), Value((0.505 + f23458(0.0, MISSING, t_123654))), Value(0.25), Value(0.035), TX(18173), Value(0.0)}; invoke(t303056, NM(61), SITE(204683), t303057, uint32_t(6)); }); });
} }
for (Walk t303058(listed({Value((b0_123651 + (bed3_123647 * 0.36))), Value(((b0_123651 + (bed3_123647 * 0.36)) + 0.66))})); t303058.next();) { Value a2_123666 = t303058.now();
(void)f23459(a2_123666, 0.27, undefined, p_123653, s2_123655);
}
(void)({ const Value t303059 = p_123653; ({ const Value t303060[] = {Value((b0_123651 + (bed3_123647 / 2.0))), Value((0.63 + f23458(1.0, MISSING, t_123654))), Value(function(w23460, "", 1, {q2_123645}, 2))}; invoke(t303059, NM(638), SITE(204684), t303060, uint32_t(3)); }); });
for (Walk t303061(listed({Value(((b0_123651 + (bed3_123647 / 2.0)) - (num(l_123646) * 0.42))), Value(((b0_123651 + (bed3_123647 / 2.0)) + (num(l_123646) * 0.42)))})); t303061.next();) { Value a2_123668 = t303061.now();
(void)({ const Value t303062 = p_123653; ({ const Value t303063[] = {listed({listed({a2_123668, Value((0.63 + f23458(1.0, MISSING, t_123654)))}), listed({add(a2_123668, Value((less(a2_123668, Value((b0_123651 + (bed3_123647 / 2.0))), 0) ? (-0.15) : 0.15))), Value((0.6 + f23458(0.0, MISSING, t_123654)))})}), TX(18855), Value(0.03)}; invoke(t303062, NM(496), SITE(204685), t303063, uint32_t(3)); }); });
}
if (truthy(get(q2_123645, NM(2161), SITE(204686)))) {
(void)({ const Value t303064[] = {p_123653, t_123654, Value(((b0_123651 + (bed3_123647 / 2.0)) + (num(l_123646) * 0.3))), Value(1.35), Value(6.0), Value(0.5), Value(0.2), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.3), Value((-1.2)), Value(0.7)}; call(G.smoke5_6584, undefined, t303064, uint32_t(11)); });
}
(void)({ const Value t303065 = p_123653; ({ const Value t303066[] = {Value((X_123652 + 1.9)), Value(2.1), Value(0.5), Value(0.07)}; invoke(t303065, NM(239), SITE(204687), t303066, uint32_t(4)); }); });
(void)({ const Value t303067 = p_123653; ({ const Value t303068[] = {listed({listed({Value((X_123652 - 0.05)), Value((0.56 + f23458(0.0, MISSING, t_123654)))}), listed({Value((X_123652 + 0.55)), Value(0.52)})}), TX(5932), Value(0.07)}; invoke(t303067, NM(496), SITE(204688), t303068, uint32_t(3)); }); });
(void)({ const Value t303069 = p_123653; ({ const Value t303070[] = {Value((X_123652 + 0.45)), Value(f23458(5.0, MISSING, t_123654)), Value(function(w23461, "", 1, {pull2_123650, t_123654, q2_123645, p_123653, Value(s2_123655)}, 2))}; invoke(t303069, NM(638), SITE(204689), t303070, uint32_t(3)); }); });
return undefined;
}
// function 193759
Value w23538(const Call& c) { (void)c;   const double id_123810 = num(c.fn->held_()[0]);  Value l_123815 = c[0]; 
return Value(equal(get(l_123815, NM(80), SITE(205157)), Value(id_123810)));
}
// known 194201
Value w23658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(103), SITE(206263)), NM(2104), SITE(206264)), NM(293), SITE(206265)), Value(0.0), 1));
}
// function 195370
Value w23817(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_124364 = G.owed_6887;
(void)(G.owed_6887 = null);
if (!truthy(q2_124364)) {
return undefined;
}
(void)({ const Value t305833 = q2_124364; invoke(t305833, NM(4495), SITE(207374), nullptr, uint32_t(0)); });
(void)(G.given2_6888 = q2_124364);
(void)(G.givenAt_6889 = ({ const Value t305834 = global(NM(218), SITE(207375)); invoke(t305834, NM(219), SITE(207376), nullptr, uint32_t(0)); }));
return undefined;
}
// byHand 195681
Value w23859(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S43_6810, NM(2548), SITE(207626)), NM(4523), SITE(207627))));
}
// aDown 195820
Value w23879(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_6964 = (truthy(call(G.off2_6962, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S43_6810, NM(1230), SITE(207755)), TX(52)) && equal(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_6964 == 4.0)) {
(void)({ const Value t306211[] = {Value(!less(get(get(G.host4_6791, NM(219), SITE(207756)), NM(449), SITE(207757)), Value(0.0), 1))}; call(G.power_6963, undefined, t306211, uint32_t(1)); });
}
if ((G.holdA_6964 == 1.0)) {
{
if ((equal(get(get(G.host4_6791, NM(219), SITE(207758)), NM(38), SITE(207759)), Value(0.0)) && less(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t306212 = G.host4_6791; ({ const Value t306213[] = {TX(5200), made(SHAPE(107), {Value(1.0)})}; invoke(t306212, NM(2539), SITE(207760), t306213, uint32_t(2)); }); });
}
(void)({ const Value t306214 = G.host4_6791; ({ const Value t306215[] = {TX(3010), made(SHAPE(1211), {Value(6.0), Value(1.0)})}; invoke(t306214, NM(2539), SITE(207761), t306215, uint32_t(2)); }); });
(void)({ const Value t306216 = G.pa_6792; ({ const Value t306217[] = {Value(0.0), Value(0.8), TX(14434)}; invoke(t306216, NM(1182), SITE(207762), t306217, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t306219 = (G.holdA_6964 == 3.0); !t306219 ? Value(t306219) : ({ const Value t306218[] = {get(G.host4_6791, NM(219), SITE(207763))}; call(G.isHand_6965, undefined, t306218, uint32_t(1)); }); }))) {
{
(void)(G.holdA_6964 = 5.0);
(void)call(G.handDown_6924, undefined, nullptr, uint32_t(0));
}
} else {
if ((((G.holdA_6964 == 3.0) && !equal(get(G.S43_6810, NM(1230), SITE(207764)), TX(52))) && (({ Value t306221 = ({ const Value t306220 = global(NM(218), SITE(207765)); invoke(t306220, NM(219), SITE(207766), nullptr, uint32_t(0)); }); (num(t306221) - num(G.handAt_6910)); }) > 600.0))) {
(void)({ const Value t306222[] = {Value(false)}; call(G.power_6963, undefined, t306222, uint32_t(1)); });
}
}
return undefined;
}
// bDown 195907
Value w23899(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ (G.downFoot_6982 = Value(false)); (call(G.live2_6907, undefined, nullptr, uint32_t(0))); })) ? (truthy(call(G.auto2_6985, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6986, undefined, nullptr, uint32_t(0)) : call(G.downDown_6983, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_6962, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t306284 = less(get(get(G.host4_6791, NM(219), SITE(207830)), NM(449), SITE(207831)), Value(0.0), 1); t306284 ? Value(t306284) : ({ const Value t306283[] = {Value(true)}; call(G.power_6963, undefined, t306283, uint32_t(1)); }); }); (({ const Value t306285[] = {Value(true)}; call(G.crank7_6971, undefined, t306285, uint32_t(1)); })); }) : (truthy(({ const Value t306289 = ({ const bool t306288 = equal(get(G.S43_6810, NM(1230), SITE(207833)), TX(52)); !t306288 ? Value(t306288) : get(get(get(G.S43_6810, NM(1146), SITE(207834)), NM(1565), SITE(207835)), NM(2629), SITE(207836)); }); !truthy(t306289) ? t306289 : Value(less(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t306286 = G.host4_6791; ({ const Value t306287[] = {TX(3366)}; invoke(t306286, NM(2539), SITE(207832), t306287, uint32_t(1)); }); }) : (truthy(call(G.auto2_6985, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6986, undefined, nullptr, uint32_t(0)) : call(G.downDown_6983, undefined, nullptr, uint32_t(0))))));
}
// function 195927
Value w23906(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306314 = G.tour_7129; ({ const Value t306315[] = {TX(1971), Value(({ Value t306316 = add(get(get(G.tour_7129, NM(76), SITE(207854)), NM(104), SITE(207855)), Value(1.0)); Jmod(num(t306316), num(lengthOf(G.LANDS6_5590, SITE(207856)))); }))}; invoke(t306314, NM(691), SITE(207857), t306315, uint32_t(2)); }); });
(void)({ const Value t306317 = G.tour_7129; invoke(t306317, NM(137), SITE(207858), nullptr, uint32_t(0)); });
(void)call(G.homeland_6991, undefined, nullptr, uint32_t(0));
(void)({ const Value t306318[] = {({ Value t306321 = add(({ Value t306319 = G.LANDS6_5590; element(t306319, get(get(G.tour_7129, NM(76), SITE(207859)), NM(104), SITE(207860))); }), TX(3039)); add(t306321, ({ Value t306320 = G.LINES7_5591; element(t306320, get(get(G.tour_7129, NM(76), SITE(207861)), NM(104), SITE(207862))); })); }), TX(2), Value(4000.0)}; call(G.say4_8514, undefined, t306318, uint32_t(3)); });
if (equal(G.sheet9_7036, TX(3063))) {
(void)f6869(TX(3063), Value(true));
}
return undefined;
}
// function 196412
Value w23990(const Call& c) { Globals& G = *now_; (void)c;   const Value item_124547 = c.fn->held_()[0]; const Value q2_124543 = c.fn->held_()[1]; const Value k_124542 = c.fn->held_()[2]; const bool many4_124544 = truthy(c.fn->held_()[3]);  Value v_124556 = c[0]; 
return (!truthy(({ const Value t306714 = global(NM(122), SITE(208191)); ({ const Value t306715[] = {v_124556}; invoke(t306714, NM(773), SITE(208192), t306715, uint32_t(1)); }); })) ? f23988(f23985(v_124556, q2_124543), k_124542, many4_124544, q2_124543) : glue({TX(19351), element(v_124556, 0.0), TX(19352), (({ Value t306703 = G.openG_7042; equal(t306703, element(v_124556, 0.0)); }) ? TX(286) : TX(2)), TX(18974), Value(({ Value t306704 = G.openG_7042; equal(t306704, element(v_124556, 0.0)); })), TX(14163), element(v_124556, 0.0), TX(19353), ({ const Value t306707 = ({ const Value t306705 = element(v_124556, 1.0); ({ const Value t306706[] = {Value(function(w23991, "", 1, {q2_124543}, 2))}; invoke(t306705, NM(16), SITE(208187), t306706, uint32_t(1)); }); }); ({ const Value t306708[] = {TX(2835)}; invoke(t306707, NM(17), SITE(208188), t306708, uint32_t(1)); }); }), TX(2965), G.CHEV_7045, TX(5149), (({ Value t306713 = G.openG_7042; equal(t306713, element(v_124556, 0.0)); }) ? glue({TX(19354), ({ const Value t306711 = ({ const Value t306709 = element(v_124556, 1.0); ({ const Value t306710[] = {Value(function(w23992, "", 1, {item_124547, q2_124543, k_124542, Value(many4_124544)}, 2))}; invoke(t306709, NM(16), SITE(208189), t306710, uint32_t(1)); }); }); ({ const Value t306712[] = {TX(2)}; invoke(t306711, NM(17), SITE(208190), t306712, uint32_t(1)); }); }), TX(2849)}) : TX(2))}));
}
// placeRow 196449
Value w24000(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306772[] = {TX(5044), TX(2899), ({ Arr* t306773 = array(2); t306773->push(listed({TX(2), TX(19373)})); spread(t306773, ({ const Value t306774 = G.WHERES_6811; ({ const Value t306775[] = {Value(function(w24001, "", 1, {}, 2))}; invoke(t306774, NM(16), SITE(208258), t306775, uint32_t(1)); }); })); Value{t306773}; }), get(G.S43_6810, NM(1903), SITE(208259)), add(({ const Value t306778 = ({ const Value t306776 = G.WHERES_6811; ({ const Value t306777[] = {Value(function(w24002, "", 1, {}, 2))}; invoke(t306776, NM(16), SITE(208260), t306777, uint32_t(1)); }); }); ({ const Value t306779[] = {TX(3039)}; invoke(t306778, NM(17), SITE(208261), t306779, uint32_t(1)); }); }), TX(19374))}; call(G.ask_7059, undefined, t306772, uint32_t(5)); });
}
// function 196461
Value w24012(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_124591 = c.fn->held_()[0]; const Value m3_124590 = c.fn->held_()[1];  const Value t306875 = listOf(c[0]); Value g_124593 = element(t306875, 0.0); Value ks_124594 = element(t306875, 1.0); 
Value q2_124595 = ({ const Value t306880 = ({ const Value t306878 = ({ const Value t306876 = ks_124594; ({ const Value t306877[] = {Value(function(w24013, "", 1, {}, 2))}; invoke(t306876, NM(70), SITE(208361), t306877, uint32_t(1)); }); }); ({ const Value t306879[] = {Value(function(w24014, "", 1, {fr_124591, m3_124590}, 2))}; invoke(t306878, NM(16), SITE(208362), t306879, uint32_t(1)); }); }); ({ const Value t306881[] = {TX(2)}; invoke(t306880, NM(17), SITE(208363), t306881, uint32_t(1)); }); });
return ({ const Value t306882[] = {(equal(g_124593, TX(19439)) ? TX(2832) : g_124593), q2_124595}; call(G.group7_7062, undefined, t306882, uint32_t(2)); });
}
// rumbleAsk 196516
Value w24043(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t307067[] = {TX(19601), TX(19602), listed({listed({Value(0.0), TX(19328)}), listed({Value(2.0), TX(19603)}), listed({Value(1.0), TX(19449)}), listed({Value(3.0), TX(19604)})}), get(get(G.S43_6810, NM(2577), SITE(208537)), NM(3626), SITE(208538)), (truthy(get(G.pad2_7200, NM(220), SITE(208539))) ? TX(2) : call(G.RUMBLES_7083, undefined, nullptr, uint32_t(0)))}; call(G.ask_7059, undefined, t307067, uint32_t(5)); }), (truthy(({ const Value t307070 = get(G.pad2_7200, NM(220), SITE(208542)); !truthy(t307070) ? t307070 : get(get(G.S43_6810, NM(2577), SITE(208543)), NM(3626), SITE(208544)); })) ? glue({TX(19605), (truthy(({ const Value t307069 = get(G.rum_7199, NM(2332), SITE(208540)); truthy(t307069) ? t307069 : Value(equal(({ const Value t307068 = G.rum_7199; invoke(t307068, NM(923), SITE(208541), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(2964), call(G.RUMBLES_7083, undefined, nullptr, uint32_t(0)), TX(2965)}) : TX(2))}) : TX(2))});
}
// function 196525
Value w24051(const Call& c) { (void)c;     const Value t307158 = listOf(c[0]); Value n3_124652 = element(t307158, 0.0); Value i_124653 = element(t307158, 1.0); 
return glue({TX(2855), n3_124652, TX(2856), ({ const Value t307165 = ({ const Value t307163 = ({ const Value t307161 = ({ const Value t307159 = listed({listed({TX(13), i_124653, TX(114)}), listed({TX(9), i_124653, TX(2974)}), listed({TX(286), add(i_124653, Value(1.0)), TX(114)}), listed({TX(3003), add(i_124653, Value(1.0)), TX(2974)})}); ({ const Value t307160[] = {Value(function(w24052, "", 1, {}, 2))}; invoke(t307159, NM(16), SITE(208619), t307160, uint32_t(1)); }); }); ({ const Value t307162[] = {Value(function(w24053, "", 1, {}, 2))}; invoke(t307161, NM(70), SITE(208620), t307162, uint32_t(1)); }); }); ({ const Value t307164[] = {Value(function(w24054, "", 1, {}, 2))}; invoke(t307163, NM(16), SITE(208621), t307164, uint32_t(1)); }); }); ({ const Value t307166[] = {TX(2)}; invoke(t307165, NM(17), SITE(208622), t307166, uint32_t(1)); }); }), TX(2857)});
}
// rolling 196656
Value w24100(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307382 = ({ const Value t307381 = get(G.S43_6810, NM(2558), SITE(208795)); !truthy(t307381) ? t307381 : Value((equal(get(G.S43_6810, NM(545), SITE(208796)), TX(3063)) || equal(get(G.S43_6810, NM(545), SITE(208797)), TX(52)))); }); !truthy(t307382) ? t307382 : Value((std::fabs(num(get(get(G.host4_6791, NM(219), SITE(208798)), NM(1992), SITE(208799)))) > 3.0)); });
}
// toTab 197059
Value w24133(const Call& c) { Globals& G = *now_; (void)c;     Value v_124749 = c[0]; 
(void)({ const Value t307790 = v_124749; set(G.S43_6810, NM(2589), t307790, SITE(209125)); t307790; });
(void)({ const Value t307791 = G.store4_5170; ({ const Value t307792[] = {TX(19763), v_124749}; invoke(t307791, NM(76), SITE(209126), t307792, uint32_t(2)); }); });
(void)f6873();
return undefined;
}
// rebuild 197275
Value w24160(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6830();
if (equal(get(G.S43_6810, NM(1230), SITE(209177)), TX(52))) {
(void)f6850();
}
return undefined;
}
// function 198894
Value w24343(const Call& c) { (void)c;     Value b_124987 = c[0]; 
return ({ const Value t308766 = Value(function(w24344, "", 0, {b_124987}, 2)); set(b_124987, NM(3893), t308766, SITE(209977)); t308766; });
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)w29, "leafwork.js:49 function"},
{(const void*)f41, "leafwork.js:90 edge8"},
{(const void*)w374, "sides.js:11 draw"},
{(const void*)w455, "germanykit.js:64 function"},
{(const void*)w478, "waterface.js:36 function"},
{(const void*)f550, "alpsview.js:115 line10"},
{(const void*)f612, "bends.js:18 near14"},
{(const void*)w648, "road.js:129 function"},
{(const void*)f662, "road.js:143 open_"},
{(const void*)f763, "road.js:208 inside13"},
{(const void*)f799, "gallery.js:15 F6"},
{(const void*)f888, "roadcars.js:75 on14"},
{(const void*)f899, "roadcars.js:120 paintwork"},
{(const void*)w996, "figure.js:204 function"},
{(const void*)w998, "figure.js:205 pouch"},
{(const void*)w1024, "figure.js:210 rag"},
{(const void*)w1110, "fauna.js:189 function"},
{(const void*)f1177, "roadbeasts.js:72 bird"}, {(const void*)w1177, "roadbeasts.js:72 bird"},
{(const void*)w1416, "stationlocal.js:94 function"},
{(const void*)w1446, "stationlocal.js:115 function"},
{(const void*)w1558, "stationwild.js:19 function"},
{(const void*)g1649, "stationwild.js:56 function"}, {(const void*)w1649, "stationwild.js:56 function"},
{(const void*)w1712, "stationrest.js:54 function"},
{(const void*)g1824, "stationplays.js:30 idle"}, {(const void*)w1824, "stationplays.js:30 idle"},
{(const void*)w1938, "stationlife.js:238 function"},
{(const void*)w2206, "roadpaint.js:80 function"},
{(const void*)f2294, "roadview.js:279 ocean"},
{(const void*)f2315, "roadview.js:388 cliffsides"},
{(const void*)w2397, "roadview.js:527 function"},
{(const void*)f2532, "roadview.js:789 sign4"}, {(const void*)w2532, "roadview.js:789 sign4"},
{(const void*)w2577, "roadview.js:891 lamp"},
{(const void*)w2578, "roadview.js:891 lit"},
{(const void*)w2618, "roadview.js:218 time"},
{(const void*)w2652, "roadview.js:319 function"},
{(const void*)w2654, "roadview.js:320 function"},
{(const void*)w2715, "roadview.js:916 function"},
{(const void*)f2742, "roadview.js:968 no"},
{(const void*)f2756, "alpsland.js:50 sun"},
{(const void*)f2779, "tow.js:14 dim15"}, {(const void*)w2779, "tow.js:14 dim15"},
{(const void*)f2844, "nevadaland.js:39 strata"},
{(const void*)w2886, "nevadaland.js:118 function"},
{(const void*)w2896, "nevadaland.js:130 function"},
{(const void*)w2984, "nevadacity.js:161 function"},
{(const void*)f2989, "africahouses.js:16 q2"},
{(const void*)f3070, "stalls.js:45 hung2"},
{(const void*)w3099, "asiaview.js:101 function"},
{(const void*)w3185, "asiaplaces.js:50 function"},
{(const void*)w3281, "asiabazaar.js:47 function"},
{(const void*)f3286, "floridaview.js:75 coastline"},
{(const void*)w3312, "floridaview.js:304 function"},
{(const void*)f3407, "moonlock.js:61 downs"},
{(const void*)w3409, "moonlock.js:62 function"},
{(const void*)f3546, "mooncity.js:147 litAt"},
{(const void*)f3569, "mooncity.js:184 pools2"},
{(const void*)w3633, "moonsky.js:16 function"},
{(const void*)f3646, "moonsky.js:54 nebula"},
{(const void*)f3733, "dreamview.js:56 trail"}, {(const void*)w3733, "dreamview.js:56 trail"},
{(const void*)f3778, "japankit.js:143 h4"},
{(const void*)w3850, "japantokyo.js:124 function"},
{(const void*)f3911, "japantokyo.js:206 ok2"},
{(const void*)f3918, "japantokyo.js:217 area6"},
{(const void*)f3979, "japansights.js:55 nakamise"}, {(const void*)w3979, "japansights.js:55 nakamise"},
{(const void*)w4025, "japanroad.js:31 function"},
{(const void*)f4043, "stamps.js:66 walls"},
{(const void*)w4053, "coarse.js:25 function"},
{(const void*)w4080, "coarse.js:79 function"},
{(const void*)w4246, "gorge.js:62 function"},
{(const void*)f4301, "sown.js:45 at19"},
{(const void*)f4351, "roofs.js:106 face7"},
{(const void*)f4360, "roofs.js:152 wordMesh"},
{(const void*)w4442, "fans.js:60 function"},
{(const void*)f4457, "sites.js:312 along4"},
{(const void*)w4478, "sites.js:330 function"},
{(const void*)w4611, "form3.js:102 function"},
{(const void*)w4744, "houses.js:28 body"},
{(const void*)f4750, "houses.js:32 rise"},
{(const void*)f4786, "lineup.js:41 crew"},
{(const void*)f4791, "loose.js:31 blaze"},
{(const void*)w4826, "meet.js:10 z"},
{(const void*)w4829, "meet.js:10 blind"},
{(const void*)w5064, "solid.js:10 function"},
{(const void*)f5098, "solid.js:44 top3"},
{(const void*)w5143, "solid.js:73 function"},
{(const void*)w5192, "solid.js:95 function"},
{(const void*)w5265, "solid.js:162 function"},
{(const void*)w5284, "rows.js:7 of"},
{(const void*)f5354, "fork.js:17 strip6"},
{(const void*)w5405, "order.js:12 function"},
{(const void*)w5468, "radio.js:24 function"},
{(const void*)f5503, "board.js:77 heights"},
{(const void*)w5520, "board.js:131 function"},
{(const void*)w5609, "builder.js:15 function"},
{(const void*)w5771, "career.js:177 newCareer"},
{(const void*)w5935, "career.js:846 function"},
{(const void*)w5988, "career.js:931 function"},
{(const void*)w5992, "career.js:934 function"},
{(const void*)w6039, "shoprudy.js:25 function"},
{(const void*)w6058, "shoprudy.js:35 function"},
{(const void*)w6131, "shopunder.js:33 view"},
{(const void*)f6216, "shopollie.js:139 box10"},
{(const void*)w6260, "shopdrive.js:42 function"},
{(const void*)w6389, "shopshed.js:145 function"},
{(const void*)f6426, "shopshed.js:206 silence"},
{(const void*)w6588, "shopacts.js:56 function"},
{(const void*)w6607, "shopacts.js:84 function"},
{(const void*)w6776, "lastweek.js:19 function"},
{(const void*)f6896, "main.js:586 heatCard"}, {(const void*)w6896, "main.js:586 heatCard"},
{(const void*)f6897, "main.js:586 f3"}, {(const void*)w6897, "main.js:586 f3"},
{(const void*)w6952, "clocks.js:1 under"},
{(const void*)w6968, "draw.js:6 F"},
{(const void*)f7121, "draw.js:308 pos"},
{(const void*)w7173, "dials2.js:20 function"},
{(const void*)w7280, "dials2.js:309 back"},
{(const void*)w7321, "dials2.js:399 function"},
{(const void*)w7360, "dials.js:24 pump"},
{(const void*)w7380, "dials.js:66 function"},
{(const void*)w7398, "dials.js:87 function"},
{(const void*)w7439, "dials.js:147 bowl"},
{(const void*)w7443, "dials.js:148 weave"},
{(const void*)w7494, "dials.js:277 band"},
{(const void*)w7516, "dials.js:323 live"},
{(const void*)w7595, "dials.js:433 pos"},
{(const void*)w7611, "dials.js:452 live"},
{(const void*)w7728, "clocks.js:210 function"},
{(const void*)w7749, "clocks.js:227 function"},
{(const void*)w7908, "motion.js:18 calmer"},
{(const void*)w8103, "traffic.js:65 put"},
{(const void*)w8154, "traffic.js:174 nose"},
{(const void*)w8348, "traffic.js:512 nose"},
{(const void*)w8411, "traffic.js:633 first"},
{(const void*)w8511, "eight.js:495 dash"},
{(const void*)w8516, "eight.js:561 bonnet"},
{(const void*)w8521, "eight.js:586 rear"},
{(const void*)w8589, "bones.js:60 edge2"},
{(const void*)w8730, "young.js:28 stalks"},
{(const void*)w8766, "young.js:424 dash"},
{(const void*)w8796, "young.js:650 draw"},
{(const void*)w8811, "bikes.js:13 function"},
{(const void*)w8870, "street.js:102 draw"},
{(const void*)w8909, "street.js:475 draw"},
{(const void*)w8919, "icons.js:3 seg"},
{(const void*)w8960, "icons.js:298 dash"},
{(const void*)w8989, "icons.js:596 function"},
{(const void*)w9034, "cars3.js:214 draw"},
{(const void*)w9049, "cars3.js:357 front"},
{(const void*)w9093, "cars2.js:308 bonnet"},
{(const void*)w9148, "hoods.js:23 box6"},
{(const void*)w9208, "hoods.js:106 draw"},
{(const void*)w9233, "room.js:27 function"},
{(const void*)w9245, "room.js:39 function"},
{(const void*)w9316, "eight.js:94 after"},
{(const void*)w9389, "flow.js:21 to"},
{(const void*)w9761, "alpsview.js:7 lamp2"},
{(const void*)w9762, "alpsview.js:8 loop"},
{(const void*)w9827, "alpsview.js:109 cap"},
{(const void*)w9857, "alpsview.js:154 villagers"},
{(const void*)w9985, "germanyland.js:33 hops"},
{(const void*)w10014, "germanyland.js:67 has"},
{(const void*)w10066, "germanyregions.js:33 species"},
{(const void*)w10132, "germanylittles.js:101 plough"},
{(const void*)w10222, "roadside.js:46 function"},
{(const void*)w10301, "townside.js:28 function"},
{(const void*)w10524, "roadfast.js:77 function"},
{(const void*)w10576, "roadclose.js:23 step"},
{(const void*)w10643, "roadroom.js:34 asphalt"},
{(const void*)w10656, "roadroom.js:62 function"},
{(const void*)f10663, "roadroom.js:68 at19"},
{(const void*)w10757, "roadpast.js:62 beside"},
{(const void*)w10843, "traffic.js:164 want"},
{(const void*)w10936, "roadage.js:118 function"},
{(const void*)w10941, "roadage.js:123 function"},
{(const void*)w11010, "figure.js:32 backache"},
{(const void*)w11083, "figure.js:106 warrior"},
{(const void*)w11097, "figure.js:120 ride"},
{(const void*)w11112, "figure.js:136 torque"},
{(const void*)w11171, "roadbeasts.js:40 veil"},
{(const void*)w11224, "stationkinds.js:21 rows3"},
{(const void*)w11283, "roadstop.js:98 function"},
{(const void*)w11380, "stationwild.js:4 door"},
{(const void*)w11395, "stationrest.js:32 function"},
{(const void*)g11438, "stationplays.js:95 function"}, {(const void*)w11438, "stationplays.js:95 function"},
{(const void*)w11513, "stationlife.js:25 constructor"},
{(const void*)w11670, "stationlife.js:229 toner"},
{(const void*)w11732, "stationlife.js:264 handcart"},
{(const void*)w11735, "stationlife.js:267 dust"},
{(const void*)w11743, "stationlife.js:267 mower"},
{(const void*)w11828, "shopthings.js:1 bench"},
{(const void*)w12088, "wild.js:80 draw"},
{(const void*)w12154, "weatherview.js:69 function"},
{(const void*)f12158, "weatherview.js:83 track3"},
{(const void*)w12297, "shopthings.js:135 function"},
{(const void*)w12466, "light.js:155 frac3"},
{(const void*)w12531, "roadview.js:141 pine"},
{(const void*)w12545, "roadview.js:157 topOf"},
{(const void*)w12694, "alpsland.js:12 function"},
{(const void*)w12735, "alpsland.js:93 wet3"},
{(const void*)w12924, "nevadaview.js:194 function"},
{(const void*)w12980, "nevadaview.js:278 function"},
{(const void*)w13004, "nevadaview.js:302 lights"},
{(const void*)w13082, "nevadaland.js:142 function"},
{(const void*)w13221, "nevadasights.js:81 megachurch"},
{(const void*)w13232, "nevadasights.js:94 pylonline"},
{(const void*)w13247, "nevadasights.js:112 function"},
{(const void*)w13290, "nevadasights.js:159 grainbins"},
{(const void*)w13292, "nevadasights.js:159 function"},
{(const void*)w13301, "nevadalittles.js:9 function"},
{(const void*)w13312, "nevadalittles.js:19 lying2"},
{(const void*)w13411, "nevadalittles.js:138 function"},
{(const void*)w13451, "nevadacity.js:5 kit4"},
{(const void*)w13515, "nevadacity.js:146 LIGHTS"},
{(const void*)w13519, "nevada.js:4 hot"},
{(const void*)w13648, "africalittles.js:43 guineas"},
{(const void*)w13690, "africalittles.js:73 fireside"},
{(const void*)w13898, "africamarket.js:43 lanterns"},
{(const void*)w13900, "africamarket.js:44 mats"},
{(const void*)w13949, "asiaview.js:43 areca"},
{(const void*)w14034, "asiaview.js:297 nets"},
{(const void*)f14117, "asiaview.js:463 mat5"},
{(const void*)w14307, "africaplaces.js:172 function"},
{(const void*)f14319, "africaplaces.js:184 folk4"},
{(const void*)w14329, "africaplaces.js:200 pace2"},
{(const void*)w14345, "africaplaces.js:219 minttea"},
{(const void*)w14535, "asia.js:74 species"},
{(const void*)w14558, "floridaview.js:13 function"},
{(const void*)w14612, "floridaview.js:157 function"},
{(const void*)w14673, "floridaview.js:233 beachcart"},
{(const void*)w14710, "floridaview.js:271 vulturemeal"},
{(const void*)w14718, "floridaview.js:280 tortoise"},
{(const void*)w14730, "floridaview.js:293 bikesrow"},
{(const void*)w14778, "floridaplaces.js:142 function"},
{(const void*)w14787, "floridaplaces.js:156 stadiumbowl"},
{(const void*)f14803, "floridaplaces.js:167 f3"},
{(const void*)w14887, "floridaplaces.js:251 S02"},
{(const void*)w14927, "floridaplaces.js:300 S16"},
{(const void*)w14968, "florida.js:11 beach3"},
{(const void*)w14983, "florida.js:46 function"},
{(const void*)w14992, "florida.js:65 function"},
{(const void*)w15096, "moonstamp.js:58 drum"},
{(const void*)w15213, "moontown.js:134 function"},
{(const void*)w15269, "mooncity.js:127 a"},
{(const void*)w15469, "dreamview.js:146 function"},
{(const void*)w15518, "japankit.js:16 susuki"},
{(const void*)w15699, "japanplaces.js:38 lovehotel"},
{(const void*)w15765, "japanroad.js:12 band5"},
{(const void*)w15830, "japanlittles.js:86 taxirank"},
{(const void*)w15873, "japanlittles.js:128 sospost"},
{(const void*)w15950, "japan.js:28 valley3"},
{(const void*)w16095, "earth.js:37 fanned"},
{(const void*)w16231, "rails.js:74 function"},
{(const void*)w16246, "portal.js:9 front5"},
{(const void*)w16307, "sites.js:78 ball"},
{(const void*)w16337, "sites.js:127 blocks"},
{(const void*)f16531, "moon.js:51 line10"}, {(const void*)w16531, "moon.js:51 line10"},
{(const void*)f16583, "moon.js:96 top3"},
{(const void*)f16638, "moon.js:139 off3"},
{(const void*)f16641, "moon.js:145 at19"}, {(const void*)w16641, "moon.js:145 at19"},
{(const void*)w16784, "form3.js:11 leafy_"},
{(const void*)w16788, "form3.js:47 make4"},
{(const void*)w16941, "scene.js:45 function"},
{(const void*)w17114, "scene.js:258 rills"},
{(const void*)w17134, "scene.js:280 function"},
{(const void*)w17155, "scene.js:294 up"},
{(const void*)w17203, "scene.js:358 function"},
{(const void*)w17211, "scene.js:371 relight"},
{(const void*)f17269, "scene.js:456 lat2"},
{(const void*)w17298, "sky.js:28 constructor"},
{(const void*)w17312, "sky.js:68 draw"},
{(const void*)w17339, "pen.js:32 behind"},
{(const void*)w17345, "pen.js:38 function"},
{(const void*)w17354, "pen.js:49 plate"},
{(const void*)w17394, "out.js:21 function"},
{(const void*)w17415, "out.js:43 function"},
{(const void*)w17469, "mirror.js:10 constructor"},
{(const void*)w17495, "rules.js:43 stopsFor"},
{(const void*)w17635, "others.js:4 unlit"},
{(const void*)w17707, "hall.js:10 function"},
{(const void*)w17712, "view.js:6 canAhead"},
{(const void*)w17773, "view.js:83 function"},
{(const void*)w17800, "view.js:134 put7"},
{(const void*)w17879, "cab.js:79 function"},
{(const void*)w17909, "glass.js:86 function"},
{(const void*)w17933, "heat.js:5 SOFT6"},
{(const void*)w17994, "scene.js:199 fx"},
{(const void*)w18217, "strip.js:17 busy"},
{(const void*)w18295, "profile.js:15 use"},
{(const void*)w18386, "body.js:4 clamp25"},
{(const void*)w18410, "link.js:42 struck"},
{(const void*)w18477, "rivals.js:78 highY"},
{(const void*)w18653, "crowd.js:270 function"},
{(const void*)w18658, "crowd.js:278 function"},
{(const void*)w18809, "surroundlife.js:147 function"},
{(const void*)w18959, "surround.js:94 function"},
{(const void*)w19130, "station.js:37 sounding"},
{(const void*)w19154, "station.js:85 function"},
{(const void*)w19176, "station.js:127 function"},
{(const void*)w19181, "station.js:138 cue"},
{(const void*)g19210, "station.js:182 sound"}, {(const void*)w19210, "station.js:182 sound"},
{(const void*)w19453, "venue.js:12 four3"},
{(const void*)w19497, "venue.js:93 clouds"},
{(const void*)w19512, "venue.js:119 part"},
{(const void*)w19589, "board.js:39 function"},
{(const void*)w19593, "board.js:40 function"},
{(const void*)w19598, "board.js:58 wideOf2"},
{(const void*)w19631, "roaddock.js:33 function"},
{(const void*)w19696, "reins.js:20 change"},
{(const void*)w19789, "tour.js:68 giveUp"},
{(const void*)w19927, "jpg.js:24 function"},
{(const void*)w19955, "hello.js:32 function"},
{(const void*)w19983, "hello.js:55 function"},
{(const void*)w20087, "fed.js:36 add"},
{(const void*)w20264, "story.js:249 none"},
{(const void*)w20269, "story.js:258 then"},
{(const void*)w20271, "story.js:260 log"},
{(const void*)w20313, "story.js:326 tease"},
{(const void*)w20488, "career.js:191 function"},
{(const void*)w20518, "career.js:240 lastRuns"},
{(const void*)w20519, "career.js:240 function"},
{(const void*)w20562, "career.js:317 dealer"},
{(const void*)w20604, "career.js:434 shownPace"},
{(const void*)w20642, "career.js:493 ok"},
{(const void*)w20652, "career.js:496 ok"},
{(const void*)w20671, "career.js:501 function"},
{(const void*)w20754, "career.js:590 loan"},
{(const void*)w20917, "career.js:1007 function"},
{(const void*)w21021, "career.js:1057 diary"},
{(const void*)w21052, "careerrun.js:18 function"},
{(const void*)w21137, "shoprudy.js:63 function"},
{(const void*)w21189, "shopcar.js:39 inside"},
{(const void*)w21209, "shopmarta.js:38 function"},
{(const void*)w21212, "shopmarta.js:40 function"},
{(const void*)w21224, "shopmarta.js:50 function"},
{(const void*)w21244, "shopollie.js:1 ALWAYS"},
{(const void*)w21368, "shopollie.js:116 blockAt"},
{(const void*)w21416, "shopollie.js:183 function"},
{(const void*)w21463, "shophome.js:1 plan"},
{(const void*)w21501, "shopdrive.js:60 function"},
{(const void*)w21706, "shopshed.js:66 key"},
{(const void*)w21739, "shopshed.js:101 function"},
{(const void*)w21771, "shopshed.js:158 standing4"},
{(const void*)w21927, "shoplife.js:46 function"},
{(const void*)w22044, "shop.js:24 save"},
{(const void*)w22189, "shopdeal.js:6 S41"},
{(const void*)w22228, "shopdeal.js:60 function"},
{(const void*)w22279, "shopfilm.js:26 go"},
{(const void*)w22314, "firstplaces.js:13 smoke4"},
{(const void*)w22343, "firstplaces.js:73 function"},
{(const void*)w22418, "firstevening.js:36 constructor"},
{(const void*)w22419, "firstevening.js:40 function"},
{(const void*)w22429, "firstevening.js:52 skip"},
{(const void*)w22442, "firstevening.js:77 function"},
{(const void*)w22477, "firstevening.js:156 function"},
{(const void*)w22481, "firstevening.js:163 function"},
{(const void*)f22494, "firstevening.js:175 land3"},
{(const void*)w22506, "firstevening.js:179 function"},
{(const void*)w22964, "storyart.js:95 function"},
{(const void*)w23009, "storyart.js:120 function"},
{(const void*)w23032, "storyart.js:131 function"},
{(const void*)w23061, "storyart.js:141 back"},
{(const void*)w23205, "storyart.js:209 live"},
{(const void*)w23235, "storyart.js:219 function"},
{(const void*)w23389, "roadcards.js:38 back"},
{(const void*)w23395, "roadcards.js:46 asia"},
{(const void*)w23403, "roadcards.js:52 cone5"},
{(const void*)w23424, "roadcards.js:65 back"},
{(const void*)w23434, "roadcards.js:73 function"},
{(const void*)w23457, "roadcards.js:86 live"},
{(const void*)w23538, "careerview.js:95 function"},
{(const void*)w23658, "careerview.js:227 known"},
{(const void*)w23817, "main.js:239 function"},
{(const void*)w23859, "main.js:284 byHand"},
{(const void*)w23879, "main.js:301 aDown"},
{(const void*)w23899, "main.js:311 bDown"},
{(const void*)w23906, "main.js:314 function"},
{(const void*)w23990, "main.js:401 function"},
{(const void*)w24000, "main.js:413 placeRow"},
{(const void*)w24012, "main.js:423 function"},
{(const void*)w24043, "main.js:442 rumbleAsk"},
{(const void*)w24051, "main.js:448 function"},
{(const void*)w24100, "main.js:477 rolling"},
{(const void*)w24133, "main.js:522 toTab"},
{(const void*)w24160, "main.js:548 rebuild"},
{(const void*)w24343, "main.js:824 function"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
