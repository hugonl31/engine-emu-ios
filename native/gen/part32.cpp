#include "game.hpp"
// quad2 10788
Value f68(Value n3_9168, Value l_9169, Value nn_9170, double how_9171, double m3_9172, Value put7_9150, Value uv_9157) { if (missing(how_9171)) how_9171 = 0.0; if (missing(m3_9172)) m3_9172 = 0.0; 
Value U2_9173 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})});
for (Walk t825(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t825.next();) { Value i_9174 = t825.now();
(void)({ const Value t826[] = {element(l_9169, i_9174), ({ Arr* t827 = array(2); t827->push(n3_9168); spread(t827, element(U2_9173, i_9174)); const Value t827r = call(uv_9157, undefined, t827->a, uint32_t(t827->n)); keep(t827); t827r; }), Value(how_9171), Value(m3_9172), (truthy(lengthOf(element(nn_9170, 0.0), SITE(400))) ? element(nn_9170, (less(i_9174, Value(1.0), 1) ? 1.0 : 0.0)) : nn_9170)}; call(put7_9150, undefined, t826, uint32_t(5)); });
}
return undefined;
}
// stripes 14271
Value f132(Value P15_9533, double y02_9534, double y12_9535, double w_9536) { Globals& G = *now_; if (missing(w_9536)) w_9536 = 114.0; 
(void)({ const Value t1650[] = {P15_9533, ({ const Value t1651[] = {Value((-w_9536)), Value(y02_9534), Value(w_9536), Value(y12_9535)}; call(G.bx3_445, undefined, t1651, uint32_t(4)); }), Value(function(w133, "", 0, {P15_9533, Value(w_9536), Value(y02_9534), Value(y12_9535)}, 2))}; call(G.inside3_452, undefined, t1650, uint32_t(3)); });
return undefined;
}
// function 19498
Value w179(const Call& c) { (void)c;     Value f3_9913 = c[0]; 
return Value(equal(get(f3_9913, NM(83), SITE(1154)), TX(197)));
}
// function 24090
Value w308(const Call& c) { (void)c;     Value h4_10869 = c[0]; 
return ({ const Value t4355[] = {h4_10869, Value(16.0)}; call(global(NM(414), SITE(2424)), undefined, t4355, uint32_t(2)); });
}
// function 37790
Value w389(const Call& c) { (void)c; Value self = c.self;  const Value O2_11347 = c.fn->held_()[0]; const Value soft9_11349 = c.fn->held_()[1];  Value a2_11362 = restArgs(c, 0); 
Value g_11363 = ({ const Value t5879 = get(O2_11347, NM(44), SITE(3559)); ({ const Value t5880[] = {self, a2_11362}; invoke(t5879, NM(469), SITE(3560), t5880, uint32_t(2)); }); }); Value add11_11364 = get(g_11363, NM(45), SITE(3561));
(void)({ const Value t5881 = Value(function(w390, "", 2, {soft9_11349, add11_11364}, 0)); set(g_11363, NM(45), t5881, SITE(3562)); t5881; });
return g_11363;
}
// function 47825
Value w641(const Call& c) { (void)c;   const double a2_13397 = num(c.fn->held_()[0]); const Value b_13398 = c.fn->held_()[1];  Value t_13399 = c[0]; 
return Value((less(Value(a2_13397), element(t_13399, 1.0), 0) && less(b_13398, element(t_13399, 0.0), 1)));
}
// function 47836
Value w647(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13221 = c.fn->held_()[0]; Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_13411 = c[0]; Value q2_13412 = c[1]; 
return add(a2_13411, Value((truthy(({ const bool t10105 = ({ Value t10104 = get(q2_13412, NM(532), SITE(6161)); less(t10104, get(c2_13221, NM(532), SITE(6162)), 0); }); !t10105 ? Value(t10105) : f693(q2_13412, TX(486), REG_13155); })) ? Jmax(1.0, Jround((({ double t10103 = ({ Value t10101 = get(q2_13412, NM(207), SITE(6160)); (num(t10101) / G.KM_1410); }); (t10103 / num(({ const Value t10102 = f693(q2_13412, TX(54), REG_13155); truthy(t10102) ? t10102 : Value(9.0); }))); }) + 0.15))) : 0.0)));
}
// mirrorAt 48753
Value f817(Value w_14116, Value l_14117, Value X_14118, Value z_14119, Value moon3_14120) { Globals& G = *now_; 
double n3_14121 = 0.0;
while ((({ double t10967 = n3_14121; (t10967 < (num(lengthOf(G.RIGHTS_1515, SITE(6824))) - 1.0)); }) && less(({ Value t10968 = G.RIGHTS_1515; element(t10968, (n3_14121 + 1.0)); }), z_14119, 2))) {
(n3_14121 = (n3_14121 + 1.0));
}
double a2_14122 = f816(w_14116, l_14117, X_14118, ({ Value t10969 = G.RIGHTS_1515; element(t10969, n3_14121); }), moon3_14120);
return ((({ double t10977 = (n3_14121 + 1.0); less(Value(t10977), lengthOf(G.RIGHTS_1515, SITE(6825)), 0); }) && less(z_14119, add(({ Value t10978 = G.RIGHTS_1515; element(t10978, n3_14121); }), Value(0.01)), 1)) ? ({ const Value t10970[] = {Value(a2_14122), Value(f816(w_14116, l_14117, X_14118, ({ Value t10971 = G.RIGHTS_1515; element(t10971, (n3_14121 + 1.0)); }), moon3_14120)), Value(({ double t10976 = (num(z_14119) - num(({ Value t10972 = G.RIGHTS_1515; element(t10972, n3_14121); }))); (t10976 / ({ Value t10975 = ({ Value t10973 = G.RIGHTS_1515; element(t10973, (n3_14121 + 1.0)); }); (num(t10975) - num(({ Value t10974 = G.RIGHTS_1515; element(t10974, n3_14121); }))); })); }))}; call(G.mix3_265, undefined, t10970, uint32_t(3)); }) : Value(a2_14122));
}
// h4 49397
Value f836(double e_14265, Value w_14248, Value side8_14262, Box* i_14256) { Globals& G = *now_; 
return ({ const Value t11210[] = {get(w_14248, NM(516), SITE(7006)), Value(((5600.0 + e_14265) + (less(side8_14262, Value(0.0), 1) ? 40.0 : 0.0))), i_14256->v}; call(G.hash_268, undefined, t11210, uint32_t(3)); });
}
// r4 51230
double f903(double q2_14846, double t_14844) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_14844 + q2_14846) * G.TAU14_1669))), 2.0);
}
// crowd2 55047
Value f930(Value l_15095, Value id_15096, Value now5_15097, Value road7_15098) { Globals& G = *now_; 
if (equal(id_15096, TX(191))) {
return ({ const Value t13019[] = {Value(1.0), Value(0.75), ({ const Value t13020 = get(now5_15097, NM(65), SITE(8467)); truthy(t13020) ? t13020 : Value(0.0); })}; call(G.mix3_265, undefined, t13019, uint32_t(3)); });
}
double a2_15099 = 0.0; Value b_15100 = Value(0.0);
for (Walk t13021(l_15095); t13021.next();) { Value e_15101 = t13021.now();
{
if (truthy(({ const Value t13025 = element(e_15101, 4.0); !truthy(t13025) ? t13025 : Value(!truthy(({ const Value t13022 = e_15101; const Value t13023 = element(t13022, Value(4.0)); ({ const Value t13024[] = {now5_15097}; call(t13023, t13022, t13024, uint32_t(1)); }); }))); }))) {
continue;
}
(void)(a2_15099 = ({ double t13027 = a2_15099; (t13027 + ({ Value t13026 = element(e_15101, 1.0); (num(t13026) * num(f929(element(e_15101, 0.0), id_15096, now5_15097, road7_15098))); })); }));
(void)(b_15100 = ({ Value t13028 = b_15100; add(t13028, element(e_15101, 1.0)); }));
}
}
return Value(({ double t13030 = (less(b_15100, Value(0.0), 1) ? ({ double t13029 = a2_15099; (t13029 / num(b_15100)); }) : 1.0); Jmin(t13030, ((equal(road7_15098, TX(41)) || equal(road7_15098, TX(594))) ? 1.25 : 1.0)); }));
}
// function 56838
Value w955(const Call& c) { Globals& G = *now_; (void)c;   const Value b_15382 = c.fn->held_()[0]; const Value z_15383 = c.fn->held_()[1]; const Value a2_15381 = c.fn->held_()[2];  Value i_15385 = c[0]; Value j_15386 = c[1]; 
double d_15387 = ({ double t13539 = (((num(add(i_15385, Value(0.5))) / 96.0) * 2.0) - 1.0); (t13539 * G.APART3_1884); }); double y_15388 = ({ double t13540 = G.TALL4_1886; (t13540 * (1.0 - (num(add(j_15386, Value(0.5))) / 20.0))); });
return Value(({ double t13545 = ({ Value t13543 = ({ const Value t13541[] = {Value(d_15387)}; call(G.wave_1892, undefined, t13541, uint32_t(1)); }); (num(t13543) * f950(d_15387, add(b_15382, ({ const Value t13542[] = {Value((num(z_15383) - num(b_15382))), Value(8.0), Value(G.NEAR3_1901)}; call(G.clamp4_264, undefined, t13542, uint32_t(3)); })), y_15388, a2_15381, b_15382)); }); (t13545 * (1.0 - num(({ const Value t13544[] = {Value(y_15388), Value(2.4), Value(G.TALL4_1886)}; call(G.ease_267, undefined, t13544, uint32_t(3)); })))); }));
}
// function 58171
Value w993(const Call& c) { (void)c;   const Value c2_15582 = c.fn->held_()[0];  Value q2_15609 = c[0]; Value i_15610 = c[1]; 
return ({ const Value t14233 = c2_15582; const Value t14234 = element(t14233, (truthy(i_15610) ? TX(257) : TX(258))); ({ const Value t14235[] = {element(q2_15609, 0.0), element(q2_15609, 1.0)}; call(t14234, t14233, t14235, uint32_t(2)); }); });
}
// function 59564
Value w1125(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15680 = c.fn->held_()[0]; const bool near14_15690 = truthy(c.fn->held_()[1]); const double px3_15684 = num(c.fn->held_()[2]); const bool blink2_15707 = truthy(c.fn->held_()[3]); Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink2_15701 = c.fn->held_()[5]; const Value hcol_15700 = c.fn->held_()[6]; const Value pat_15698 = c.fn->held_()[7]; const Value face7_15748 = c.fn->held_()[8]; const bool fine2_15689 = truthy(c.fn->held_()[9]); const Value al_15712 = c.fn->held_()[10]; const Value line10_15693 = c.fn->held_()[11]; const double lw_15692 = num(c.fn->held_()[12]); const double hs_15739 = num(c.fn->held_()[13]); const Value id_15686 = c.fn->held_()[14]; const Value o_15679 = c.fn->held_()[15]; const Value pale2_15702 = c.fn->held_()[16]; const Value other2_15699 = c.fn->held_()[17]; const Value base11_15697 = c.fn->held_()[18]; const Value chew_15708 = c.fn->held_()[19]; const bool young2_15685 = truthy(c.fn->held_()[20]); const Value suit2_15694 = c.fn->held_()[21]; const Value T6_15687 = c.fn->held_()[22]; const Value itch_15706 = c.fn->held_()[23]; const Value eat_15713 = c.fn->held_()[24]; const Value name_15675 = c.fn->held_()[25]; const Value given3_15696 = c.fn->held_()[26]; const double m3_15683 = num(c.fn->held_()[27]); const bool close3_15691 = truthy(c.fn->held_()[28]); const double flick22_15710 = num(c.fn->held_()[29]); const double flick3_15709 = num(c.fn->held_()[30]); const Value ha_15742 = c.fn->held_()[31]; const bool step5_15688 = truthy(c.fn->held_()[32]); const double ph_15714 = num(c.fn->held_()[33]);   
Value iris_15987 = (truthy(get(q2_15680, NM(1039), SITE(10092))) ? TX(962) : (truthy(({ const Value t15794 = ({ const Value t15792 = ({ const Value t15791 = get(q2_15680, NM(1028), SITE(10087)); !truthy(t15791) ? t15791 : Value(!truthy(get(q2_15680, NM(387), SITE(10088)))); }); !truthy(t15792) ? t15792 : Value(!truthy(get(q2_15680, NM(1029), SITE(10089)))); }); truthy(t15794) ? t15794 : ({ const Value t15793 = get(q2_15680, NM(786), SITE(10090)); !truthy(t15793) ? t15793 : Value(!truthy(get(q2_15680, NM(1029), SITE(10091)))); }); })) ? TX(963) : TX(964))); Value eyeAt_15988 = Value(function(w1126, "eyeAt", 3, {Value(near14_15690), Value(px3_15684), Value(blink2_15707), Value(reinterpret_cast<uint64_t>(c2_15674), 0), ink2_15701, hcol_15700, iris_15987, q2_15680}, 2)); bool wmark_15989 = (((((equal(pat_15698, TX(910)) || equal(pat_15698, TX(965))) || equal(pat_15698, TX(917))) || equal(pat_15698, TX(966))) || equal(pat_15698, TX(967))) || equal(pat_15698, TX(201))); Value white2_15990 = (wmark_15989 ? (less(element(({ const Value t15795[] = {hcol_15700}; call(G.rgb6_1966, undefined, t15795, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(968)) : Value(0.0));
if (truthy(face7_15748)) {
{
const Value t15796 = listOf(get(q2_15680, NM(169), SITE(10093))); Value a2_15994 = element(t15796, 0.0); Value b_15995 = element(t15796, 1.0); Value l_15996 = element(t15796, 2.0); Value dy_15997 = element(get(q2_15680, NM(287), SITE(10094)), 1.0);
(void)f1097(true, q2_15680, young2_15685, o_15679, near14_15690, m3_15683, c2_15674, close3_15691, face7_15748, id_15686);
(void)f1097(false, q2_15680, young2_15685, o_15679, near14_15690, m3_15683, c2_15674, close3_15691, face7_15748, id_15686);
Value E2_15998 = get(q2_15680, NM(144), SITE(10095));
for (Walk t15797(listed({Value((-1.0)), Value(1.0)})); t15797.next();) { Value sg_16001 = t15797.now();
{
bool flap_16002 = (equal(element(E2_15998, 5.0), TX(927)) || equal(element(E2_15998, 5.0), TX(928))); bool up6_16003 = (equal(element(E2_15998, 5.0), TX(929)) || equal(element(E2_15998, 5.0), TX(225)));
(void)f1096(listed({Value(((num(sg_16001) * num(a2_15994)) * (up6_16003 ? 0.62 : 0.9))), Value((up6_16003 ? 0.13 : 0.075)), Value((num(element(E2_15998, 2.0)) * (up6_16003 ? 0.95 : 0.92))), element(E2_15998, 3.0), Value((up6_16003 ? 1.25 : (flap_16002 ? (-1.15) : (truthy(get(q2_15680, NM(1021), SITE(10096))) ? 1.25 : (0.12 + (less(element(E2_15998, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_15998, 5.0)}), false, sg_16001, undefined, hcol_15700, flick22_15710, flick3_15709, face7_15748, ha_15742, step5_15688, ph_15714, eat_15713, c2_15674, near14_15690, al_15712, line10_15693, lw_15692, hs_15739);
}
}
(void)({ const Value t15798 = c2_15674->v; invoke(t15798, NM(119), SITE(10097), nullptr, uint32_t(0)); });
(void)({ const Value t15799 = c2_15674->v; ({ const Value t15800[] = {Value(0.0), Value(0.15)}; invoke(t15799, NM(326), SITE(10098), t15800, uint32_t(2)); }); });
(void)({ const Value t15801 = c2_15674->v; ({ const Value t15802[] = {Value((num(a2_15994) * 1.05)), Value(0.16), Value((num(a2_15994) * 1.25)), Value(0.04), Value((num(a2_15994) * 0.95)), Value((-0.06))}; invoke(t15801, NM(338), SITE(10099), t15802, uint32_t(6)); }); });
(void)({ const Value t15803 = c2_15674->v; ({ const Value t15804[] = {Value((num(a2_15994) * 0.75)), Value(((-num(l_15996)) * 0.4)), Value((num(b_15995) * 1.25)), Value(((-num(l_15996)) * 0.5)), Value((num(b_15995) * 1.15)), Value(((-num(l_15996)) * 0.68))}; invoke(t15803, NM(338), SITE(10100), t15804, uint32_t(6)); }); });
(void)({ const Value t15805 = c2_15674->v; ({ const Value t15806[] = {Value((num(b_15995) * 1.05)), Value(((-num(l_15996)) * 0.86)), Value((num(b_15995) * 0.5)), Value(((-num(l_15996)) * 0.88)), Value(0.0), Value(((-num(l_15996)) * 0.88))}; invoke(t15805, NM(338), SITE(10101), t15806, uint32_t(6)); }); });
(void)({ const Value t15807 = c2_15674->v; ({ const Value t15808[] = {Value(((-num(b_15995)) * 0.5)), Value(((-num(l_15996)) * 0.88)), Value(((-num(b_15995)) * 1.05)), Value(((-num(l_15996)) * 0.86)), Value(((-num(b_15995)) * 1.15)), Value(((-num(l_15996)) * 0.68))}; invoke(t15807, NM(338), SITE(10102), t15808, uint32_t(6)); }); });
(void)({ const Value t15809 = c2_15674->v; ({ const Value t15810[] = {Value(((-num(b_15995)) * 1.25)), Value(((-num(l_15996)) * 0.5)), Value(((-num(a2_15994)) * 0.75)), Value(((-num(l_15996)) * 0.4)), Value(((-num(a2_15994)) * 0.95)), Value((-0.06))}; invoke(t15809, NM(338), SITE(10103), t15810, uint32_t(6)); }); });
(void)({ const Value t15811 = c2_15674->v; ({ const Value t15812[] = {Value(((-num(a2_15994)) * 1.25)), Value(0.04), Value(((-num(a2_15994)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t15811, NM(338), SITE(10104), t15812, uint32_t(6)); }); });
(void)({ const Value t15813 = c2_15674->v; invoke(t15813, NM(277), SITE(10105), nullptr, uint32_t(0)); });
if (fine2_15689) {
{
(void)({ Value t15815 = c2_15674->v; ({ const double t15814 = (num(al_15712) * 0.72); set(t15815, NM(30), Value(t15814), SITE(10106)); t15814; }); });
(void)({ const Value t15816 = line10_15693; set(c2_15674->v, NM(289), t15816, SITE(10107)); t15816; });
(void)({ const double t15817 = ((lw_15692 * 2.0) / hs_15739); set(c2_15674->v, NM(290), Value(t15817), SITE(10108)); t15817; });
(void)({ const Value t15818 = c2_15674->v; invoke(t15818, NM(291), SITE(10109), nullptr, uint32_t(0)); });
(void)({ const Value t15819 = al_15712; set(c2_15674->v, NM(30), t15819, SITE(10110)); t15819; });
}
}
(void)({ const Value t15820 = hcol_15700; set(c2_15674->v, NM(27), t15820, SITE(10111)); t15820; });
(void)({ const Value t15821 = c2_15674->v; invoke(t15821, NM(204), SITE(10112), nullptr, uint32_t(0)); });
(void)({ const Value t15822 = c2_15674->v; invoke(t15822, NM(35), SITE(10113), nullptr, uint32_t(0)); });
(void)({ const Value t15823 = c2_15674->v; invoke(t15823, NM(121), SITE(10114), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15826 = ({ const Value t15825 = get(q2_15680, NM(1040), SITE(10115)); !truthy(t15825) ? t15825 : Value(less(({ const Value t15824[] = {id_15686, Value(45.0)}; call(G.hash_268, undefined, t15824, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t15826) ? t15826 : white2_15990; }))) {
{
(void)({ const Value t15827 = c2_15674->v; invoke(t15827, NM(119), SITE(10116), nullptr, uint32_t(0)); });
(void)({ const Value t15828 = c2_15674->v; ({ const Value t15829[] = {Value((-0.02)), Value(0.16)}; invoke(t15828, NM(326), SITE(10117), t15829, uint32_t(2)); }); });
(void)({ const Value t15830 = c2_15674->v; ({ const Value t15831[] = {Value(0.02), Value(0.16)}; invoke(t15830, NM(276), SITE(10118), t15831, uint32_t(2)); }); });
(void)({ const Value t15832 = c2_15674->v; ({ const Value t15833[] = {Value((num(b_15995) * 0.5)), Value(((-num(l_15996)) * 0.8))}; invoke(t15832, NM(276), SITE(10119), t15833, uint32_t(2)); }); });
(void)({ const Value t15834 = c2_15674->v; ({ const Value t15835[] = {Value(((-num(b_15995)) * 0.5)), Value(((-num(l_15996)) * 0.8))}; invoke(t15834, NM(276), SITE(10120), t15835, uint32_t(2)); }); });
(void)({ const Value t15836 = c2_15674->v; invoke(t15836, NM(277), SITE(10121), nullptr, uint32_t(0)); });
(void)({ Value t15841 = c2_15674->v; ({ const Value t15840 = (truthy(({ const Value t15839 = white2_15990; !truthy(t15839) ? t15839 : get(o_15679, NM(168), SITE(10123)); })) ? ({ const Value t15837 = o_15679; ({ const Value t15838[] = {white2_15990}; invoke(t15837, NM(168), SITE(10122), t15838, uint32_t(1)); }); }) : pale2_15702); set(t15841, NM(27), t15840, SITE(10124)); t15840; }); });
(void)({ const Value t15842 = c2_15674->v; invoke(t15842, NM(204), SITE(10125), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15843 = get(q2_15680, NM(1029), SITE(10126)); truthy(t15843) ? t15843 : get(q2_15680, NM(36), SITE(10127)); }))) {
{
(void)({ const Value t15844 = c2_15674->v; invoke(t15844, NM(119), SITE(10128), nullptr, uint32_t(0)); });
(void)({ const Value t15845 = c2_15674->v; ({ const Value t15846[] = {Value(0.0), Value(((-num(l_15996)) * 0.74)), Value((num(b_15995) * 1.3)), Value((num(l_15996) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t15845, NM(324), SITE(10129), t15846, uint32_t(7)); }); });
(void)({ Value t15850 = c2_15674->v; ({ const Value t15849 = (truthy(get(q2_15680, NM(36), SITE(10130))) ? pale2_15702 : (equal(pat_15698, TX(910)) ? ({ const Value t15847[] = {pale2_15702, TX(931), Value(0.5)}; call(G.blend3_1968, undefined, t15847, uint32_t(3)); }) : ({ const Value t15848[] = {hcol_15700, TX(945), Value(0.55)}; call(G.blend3_1968, undefined, t15848, uint32_t(3)); }))); set(t15850, NM(27), t15849, SITE(10131)); t15849; }); });
(void)({ const Value t15851 = c2_15674->v; invoke(t15851, NM(204), SITE(10132), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t15852 = equal(pat_15698, TX(969)); t15852 ? Value(t15852) : get(q2_15680, NM(912), SITE(10133)); }))) {
{
(void)({ Value t15855 = c2_15674->v; ({ const Value t15854 = ({ const Value t15853[] = {hcol_15700, TX(904), Value(0.72)}; call(G.blend3_1968, undefined, t15853, uint32_t(3)); }); set(t15855, NM(27), t15854, SITE(10134)); t15854; }); });
for (Walk t15856(listed({Value((-1.0)), Value(1.0)})); t15856.next();) { Value sg_16004 = t15856.now();
{
(void)({ const Value t15857 = c2_15674->v; invoke(t15857, NM(119), SITE(10135), nullptr, uint32_t(0)); });
(void)({ const Value t15858 = c2_15674->v; ({ const Value t15859[] = {Value(((num(sg_16004) * num(a2_15994)) * 0.5)), Value(0.1)}; invoke(t15858, NM(326), SITE(10136), t15859, uint32_t(2)); }); });
(void)({ const Value t15860 = c2_15674->v; ({ const Value t15861[] = {Value(((num(sg_16004) * num(a2_15994)) * 0.95)), Value(0.02)}; invoke(t15860, NM(276), SITE(10137), t15861, uint32_t(2)); }); });
(void)({ const Value t15862 = c2_15674->v; ({ const Value t15863[] = {Value(((num(sg_16004) * num(b_15995)) * 0.95)), Value(((-num(l_15996)) * 0.6))}; invoke(t15862, NM(276), SITE(10138), t15863, uint32_t(2)); }); });
(void)({ const Value t15864 = c2_15674->v; ({ const Value t15865[] = {Value(((num(sg_16004) * num(b_15995)) * 0.4)), Value(((-num(l_15996)) * 0.55))}; invoke(t15864, NM(276), SITE(10139), t15865, uint32_t(2)); }); });
(void)({ const Value t15866 = c2_15674->v; invoke(t15866, NM(277), SITE(10140), nullptr, uint32_t(0)); });
(void)({ const Value t15867 = c2_15674->v; invoke(t15867, NM(204), SITE(10141), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t15869 = ((((equal(pat_15698, TX(918)) || equal(pat_15698, TX(919))) || equal(pat_15698, TX(970))) || equal(pat_15698, TX(920))) || equal(pat_15698, TX(971))); t15869 ? Value(t15869) : ({ const bool t15868 = equal(pat_15698, TX(952)); !t15868 ? Value(t15868) : get(q2_15680, NM(1011), SITE(10142)); }); }))) {
{
(void)({ const Value t15870 = c2_15674->v; invoke(t15870, NM(119), SITE(10143), nullptr, uint32_t(0)); });
(void)({ const Value t15871 = c2_15674->v; ({ const Value t15872[] = {Value(0.0), Value(((-num(l_15996)) * 0.7)), Value((num(a2_15994) * 0.8)), Value((num(l_15996) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t15871, NM(324), SITE(10144), t15872, uint32_t(7)); }); });
(void)({ const Value t15873 = other2_15699; set(c2_15674->v, NM(27), t15873, SITE(10145)); t15873; });
(void)({ const Value t15874 = c2_15674->v; invoke(t15874, NM(204), SITE(10146), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t15876 = (equal(pat_15698, TX(920)) || equal(pat_15698, TX(972))); t15876 ? Value(t15876) : ({ const Value t15875 = get(q2_15680, NM(1041), SITE(10147)); !truthy(t15875) ? t15875 : Value(equal(pat_15698, TX(2))); }); }))) {
{
(void)({ const Value t15877 = c2_15674->v; invoke(t15877, NM(119), SITE(10148), nullptr, uint32_t(0)); });
(void)({ const Value t15878 = c2_15674->v; ({ const Value t15879[] = {Value(0.0), Value(-0.0), Value((num(a2_15994) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t15878, NM(324), SITE(10149), t15879, uint32_t(7)); }); });
(void)({ Value t15882 = c2_15674->v; ({ const Value t15881 = ({ const Value t15880[] = {base11_15697, TX(904), Value(0.75)}; call(G.blend3_1968, undefined, t15880, uint32_t(3)); }); set(t15882, NM(27), t15881, SITE(10150)); t15881; }); });
(void)({ const Value t15883 = c2_15674->v; invoke(t15883, NM(204), SITE(10151), nullptr, uint32_t(0)); });
if (equal(pat_15698, TX(972))) {
{
(void)({ const Value t15884 = c2_15674->v; invoke(t15884, NM(119), SITE(10152), nullptr, uint32_t(0)); });
(void)({ const Value t15885 = c2_15674->v; ({ const Value t15886[] = {Value(0.0), Value(((-num(l_15996)) * 0.55)), Value((num(b_15995) * 1.3)), Value((num(l_15996) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t15885, NM(324), SITE(10153), t15886, uint32_t(7)); }); });
(void)({ const Value t15887 = c2_15674->v; invoke(t15887, NM(204), SITE(10154), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15888 = c2_15674->v; invoke(t15888, NM(40), SITE(10155), nullptr, uint32_t(0)); });
double ex_15999 = (num(a2_15994) * (truthy(get(q2_15680, NM(1011), SITE(10156))) ? 0.5 : 0.82)); double ey_16000 = (truthy(get(q2_15680, NM(1011), SITE(10157))) ? 0.02 : 0.025);
(void)({ const Value t15889[] = {Value((-ex_15999)), Value(ey_16000), Value((num(element(get(q2_15680, NM(287), SITE(10158)), 2.0)) * 1.05))}; call(eyeAt_15988, undefined, t15889, uint32_t(3)); });
(void)({ const Value t15890[] = {Value(ex_15999), Value(ey_16000), Value((num(element(get(q2_15680, NM(287), SITE(10159)), 2.0)) * 1.05))}; call(eyeAt_15988, undefined, t15890, uint32_t(3)); });
if (near14_15690) {
{
double ny_16005 = ({ double t15891 = (-num(l_15996)); (t15891 * (truthy(get(q2_15680, NM(1011), SITE(10160))) ? 0.52 : 0.7)); });
(void)({ Value t15893 = c2_15674->v; ({ const Value t15892 = (truthy(get(q2_15680, NM(1042), SITE(10161))) ? TX(973) : TX(945)); set(t15893, NM(27), t15892, SITE(10162)); t15892; }); });
if (truthy(({ const Value t15895 = ({ const Value t15894 = get(q2_15680, NM(387), SITE(10163)); truthy(t15894) ? t15894 : get(q2_15680, NM(1042), SITE(10164)); }); truthy(t15895) ? t15895 : get(q2_15680, NM(1011), SITE(10165)); }))) {
{
(void)({ const Value t15896 = c2_15674->v; invoke(t15896, NM(119), SITE(10166), nullptr, uint32_t(0)); });
(void)({ const Value t15897 = c2_15674->v; ({ const Value t15898[] = {Value(0.0), Value(ny_16005), Value((num(b_15995) * 0.42)), Value((num(b_15995) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t15897, NM(324), SITE(10167), t15898, uint32_t(7)); }); });
(void)({ const Value t15899 = c2_15674->v; invoke(t15899, NM(204), SITE(10168), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_15680, NM(349), SITE(10169)))) {
{
(void)({ const Value t15900 = c2_15674->v; invoke(t15900, NM(119), SITE(10170), nullptr, uint32_t(0)); });
(void)({ const Value t15901 = c2_15674->v; ({ const Value t15902[] = {Value(0.0), Value(ny_16005), Value((num(b_15995) * 0.8)), Value((num(b_15995) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t15901, NM(324), SITE(10171), t15902, uint32_t(7)); }); });
(void)({ Value t15905 = c2_15674->v; ({ const Value t15904 = ({ const Value t15903[] = {base11_15697, TX(974), Value(0.5)}; call(G.blend3_1968, undefined, t15903, uint32_t(3)); }); set(t15905, NM(27), t15904, SITE(10172)); t15904; }); });
(void)({ const Value t15906 = c2_15674->v; invoke(t15906, NM(204), SITE(10173), nullptr, uint32_t(0)); });
(void)({ const Value t15907 = TX(975); set(c2_15674->v, NM(27), t15907, SITE(10174)); t15907; });
}
}
for (Walk t15908(listed({Value((-1.0)), Value(1.0)})); t15908.next();) { Value sg_16007 = t15908.now();
{
(void)({ const Value t15909 = c2_15674->v; invoke(t15909, NM(119), SITE(10175), nullptr, uint32_t(0)); });
(void)({ const Value t15910 = c2_15674->v; ({ const Value t15911[] = {Value(((num(sg_16007) * num(b_15995)) * 0.42)), Value(ny_16005), Value((num(b_15995) * 0.17)), Value((num(b_15995) * 0.22)), Value((num(sg_16007) * 0.5)), Value(0.0), Value(G.TAU17_1953)}; invoke(t15910, NM(324), SITE(10176), t15911, uint32_t(7)); }); });
(void)({ const Value t15912 = c2_15674->v; invoke(t15912, NM(204), SITE(10177), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15913 = c2_15674->v; invoke(t15913, NM(119), SITE(10178), nullptr, uint32_t(0)); });
(void)({ const Value t15914 = c2_15674->v; ({ const Value t15915[] = {Value(0.0), Value((ny_16005 - (num(b_15995) * 0.3)))}; invoke(t15914, NM(326), SITE(10179), t15915, uint32_t(2)); }); });
(void)({ const Value t15916 = c2_15674->v; ({ const Value t15917[] = {Value(0.0), Value((ny_16005 - (num(b_15995) * 0.55)))}; invoke(t15916, NM(276), SITE(10180), t15917, uint32_t(2)); }); });
double w_16006 = (num(chew_15708) * 0.01);
(void)({ const Value t15918 = c2_15674->v; ({ const Value t15919[] = {Value((((-num(b_15995)) * 0.5) + w_16006)), Value((ny_16005 - (num(b_15995) * 0.8)))}; invoke(t15918, NM(326), SITE(10181), t15919, uint32_t(2)); }); });
(void)({ const Value t15920 = c2_15674->v; ({ const Value t15921[] = {Value(w_16006), Value((ny_16005 - (num(b_15995) * 0.52))), Value(((num(b_15995) * 0.5) + w_16006)), Value((ny_16005 - (num(b_15995) * 0.8)))}; invoke(t15920, NM(327), SITE(10182), t15921, uint32_t(4)); }); });
(void)({ const Value t15922 = TX(976); set(c2_15674->v, NM(289), t15922, SITE(10183)); t15922; });
(void)({ const double t15923 = 0.01; set(c2_15674->v, NM(290), Value(t15923), SITE(10184)); t15923; });
(void)({ const Value t15924 = c2_15674->v; invoke(t15924, NM(291), SITE(10185), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15925 = get(q2_15680, NM(786), SITE(10186)); !truthy(t15925) ? t15925 : Value(!young2_15685); }))) {
{
(void)({ const Value t15926 = c2_15674->v; invoke(t15926, NM(119), SITE(10187), nullptr, uint32_t(0)); });
(void)({ const Value t15927 = c2_15674->v; ({ const Value t15928[] = {Value(((-num(b_15995)) * 0.5)), Value(((-num(l_15996)) * 0.84))}; invoke(t15927, NM(326), SITE(10188), t15928, uint32_t(2)); }); });
(void)({ const Value t15929 = c2_15674->v; ({ const Value t15930[] = {Value(((-num(b_15995)) * 0.3)), Value(({ double t15931 = ((-num(l_15996)) * 0.84); (t15931 - (num(get(q2_15680, NM(786), SITE(10189))) * 0.8)); })), Value((num(b_15995) * 0.15)), Value(({ double t15932 = ((-num(l_15996)) * 0.84); (t15932 - num(get(q2_15680, NM(786), SITE(10190)))); }))}; invoke(t15929, NM(327), SITE(10191), t15930, uint32_t(4)); }); });
(void)({ const Value t15933 = c2_15674->v; ({ const Value t15934[] = {Value((num(b_15995) * 0.6)), Value(((-num(l_15996)) * 0.9)), Value((num(b_15995) * 0.5)), Value(((-num(l_15996)) * 0.84))}; invoke(t15933, NM(327), SITE(10192), t15934, uint32_t(4)); }); });
(void)({ const Value t15935 = c2_15674->v; invoke(t15935, NM(277), SITE(10193), nullptr, uint32_t(0)); });
(void)({ Value t15937 = c2_15674->v; ({ const Value t15936 = (truthy(get(q2_15680, NM(1029), SITE(10194))) ? ink2_15701 : pale2_15702); set(t15937, NM(27), t15936, SITE(10195)); t15936; }); });
(void)({ const Value t15938 = c2_15674->v; invoke(t15938, NM(204), SITE(10196), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15694)) {
{
(void)({ const Value t15939 = c2_15674->v; invoke(t15939, NM(119), SITE(10197), nullptr, uint32_t(0)); });
(void)({ const Value t15940 = c2_15674->v; ({ const Value t15941[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU17_1953)}; invoke(t15940, NM(275), SITE(10198), t15941, uint32_t(5)); }); });
(void)({ const Value t15942 = TX(977); set(c2_15674->v, NM(27), t15942, SITE(10199)); t15942; });
(void)({ const Value t15943 = c2_15674->v; invoke(t15943, NM(204), SITE(10200), nullptr, uint32_t(0)); });
(void)({ const Value t15944 = TX(786); set(c2_15674->v, NM(289), t15944, SITE(10201)); t15944; });
(void)({ const double t15945 = 0.012; set(c2_15674->v, NM(290), Value(t15945), SITE(10202)); t15945; });
(void)({ const Value t15946 = c2_15674->v; invoke(t15946, NM(291), SITE(10203), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t15948 = ({ const Value t15947 = get(q2_15680, NM(786), SITE(10204)); !truthy(t15947) ? t15947 : Value(!young2_15685); }); !truthy(t15948) ? t15948 : Value(!truthy(get(q2_15680, NM(1003), SITE(10205)))); }))) {
{
double s1_16008 = (0.02 * num(({ const Value t15949[] = {add(Value((num(T6_15687) * 1.9)), id_15686)}; call(G.sin5_1954, undefined, t15949, uint32_t(1)); })));
(void)({ const Value t15950 = c2_15674->v; invoke(t15950, NM(119), SITE(10206), nullptr, uint32_t(0)); });
(void)({ const Value t15951 = c2_15674->v; ({ const Value t15952[] = {Value(0.13), Value((-0.09))}; invoke(t15951, NM(326), SITE(10207), t15952, uint32_t(2)); }); });
(void)({ const Value t15953 = c2_15674->v; ({ const Value t15954[] = {Value((0.13 + s1_16008)), Value(((-0.09) - (num(get(q2_15680, NM(786), SITE(10208))) * 0.7))), Value((0.19 + (s1_16008 * 2.0))), Value(((-0.1) - num(get(q2_15680, NM(786), SITE(10209)))))}; invoke(t15953, NM(327), SITE(10210), t15954, uint32_t(4)); }); });
(void)({ const Value t15955 = c2_15674->v; ({ const Value t15956[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t15955, NM(327), SITE(10211), t15956, uint32_t(4)); }); });
(void)({ const Value t15957 = c2_15674->v; invoke(t15957, NM(277), SITE(10212), nullptr, uint32_t(0)); });
(void)({ Value t15959 = c2_15674->v; ({ const Value t15958 = (truthy(get(q2_15680, NM(1029), SITE(10213))) ? ink2_15701 : pale2_15702); set(t15959, NM(27), t15958, SITE(10214)); t15958; }); });
(void)({ const Value t15960 = c2_15674->v; invoke(t15960, NM(204), SITE(10215), nullptr, uint32_t(0)); });
if (fine2_15689) {
{
(void)({ Value t15962 = c2_15674->v; ({ const double t15961 = (num(al_15712) * 0.5); set(t15962, NM(30), Value(t15961), SITE(10216)); t15961; }); });
(void)({ const Value t15963 = line10_15693; set(c2_15674->v, NM(289), t15963, SITE(10217)); t15963; });
(void)({ const double t15964 = lw_15692; set(c2_15674->v, NM(290), Value(t15964), SITE(10218)); t15964; });
(void)({ const Value t15965 = c2_15674->v; invoke(t15965, NM(291), SITE(10219), nullptr, uint32_t(0)); });
(void)({ const Value t15966 = al_15712; set(c2_15674->v, NM(30), t15966, SITE(10220)); t15966; });
}
}
}
}
if (truthy(({ const bool t15972 = near14_15690; !t15972 ? Value(t15972) : ({ const Value t15971 = chew_15708; truthy(t15971) ? t15971 : ({ const Value t15970 = ({ const Value t15968 = ({ const Value t15967 = get(q2_15680, NM(1031), SITE(10221)); !truthy(t15967) ? t15967 : Value(!truthy(itch_15706)); }); !truthy(t15968) ? t15968 : Value(!truthy(eat_15713)); }); !truthy(t15970) ? t15970 : Value(less(({ const Value t15969[] = {T6_15687, id_15686, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_1993, undefined, t15969, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_16009 = (truthy(chew_15708) ? (0.012 + (0.012 * num(chew_15708))) : 0.035); const Value t15973 = listOf(get(q2_15680, NM(1043), SITE(10222))); Value a2_16010 = element(t15973, 0.0); Value b_16011 = element(t15973, 1.0); Value d_16012 = element(t15973, 2.0); Value e_16013 = element(t15973, 3.0);
(void)({ const Value t15974 = c2_15674->v; invoke(t15974, NM(119), SITE(10223), nullptr, uint32_t(0)); });
(void)({ const Value t15975 = c2_15674->v; ({ const Value t15976[] = {d_16012, add(e_16013, Value(0.01))}; invoke(t15975, NM(326), SITE(10224), t15976, uint32_t(2)); }); });
(void)({ const Value t15977 = c2_15674->v; ({ const Value t15978[] = {Value((num(a2_16010) - 0.02)), Value(((num(b_16011) - 0.05) - j_16009)), Value((num(a2_16010) - 0.012)), Value((num(b_16011) - (j_16009 * 0.6)))}; invoke(t15977, NM(327), SITE(10225), t15978, uint32_t(4)); }); });
(void)({ const Value t15979 = c2_15674->v; ({ const Value t15980[] = {Value((num(a2_16010) - 0.02)), add(b_16011, Value(0.01))}; invoke(t15979, NM(276), SITE(10226), t15980, uint32_t(2)); }); });
(void)({ const Value t15981 = c2_15674->v; invoke(t15981, NM(277), SITE(10227), nullptr, uint32_t(0)); });
(void)({ Value t15984 = c2_15674->v; ({ const Value t15983 = ({ const Value t15982[] = {hcol_15700, TX(930), Value(0.16)}; call(G.blend3_1968, undefined, t15982, uint32_t(3)); }); set(t15984, NM(27), t15983, SITE(10228)); t15983; }); });
(void)({ const Value t15985 = c2_15674->v; invoke(t15985, NM(204), SITE(10229), nullptr, uint32_t(0)); });
if (!truthy(chew_15708)) {
{
(void)({ const Value t15986 = c2_15674->v; invoke(t15986, NM(119), SITE(10230), nullptr, uint32_t(0)); });
(void)({ const Value t15987 = c2_15674->v; ({ const Value t15988[] = {Value((num(a2_16010) - 0.06)), Value(({ double t15990 = (num(b_16011) - 0.045); (t15990 - (0.008 * num(({ const Value t15989[] = {Value((num(T6_15687) * 16.0))}; call(G.sin5_1954, undefined, t15989, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU17_1953)}; invoke(t15987, NM(324), SITE(10231), t15988, uint32_t(7)); }); });
(void)({ const Value t15991 = TX(978); set(c2_15674->v, NM(27), t15991, SITE(10232)); t15991; });
(void)({ const Value t15992 = c2_15674->v; invoke(t15992, NM(204), SITE(10233), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15993[] = {c2_15674->v, glue({TX(979), name_15675, TX(254), hcol_15700, TX(254), base11_15697, TX(254), other2_15699, TX(254), pat_15698, TX(254), ({ const Value t15994 = white2_15990; truthy(t15994) ? t15994 : TX(2); }), TX(254), Value(fine2_15689), Value(near14_15690), TX(254), Value((truthy(given3_15696) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f1118(Value(function(w1127, "", 0, {hcol_15700, Value(reinterpret_cast<uint64_t>(c2_15674), 0), q2_15680, Value(fine2_15689), white2_15990, o_15679, pat_15698, other2_15699, pale2_15702, base11_15697, Value(near14_15690), suit2_15694}, 2)), c2_15674)}; call(G.still5_1974, undefined, t15993, uint32_t(4)); });
(void)({ Arr* t15995 = array(1); spread(t15995, get(q2_15680, NM(287), SITE(10234))); const Value t15995r = call(eyeAt_15988, undefined, t15995->a, uint32_t(t15995->n)); keep(t15995); t15995r; });
if (near14_15690) {
{
const Value t15996 = listOf(get(q2_15680, NM(166), SITE(10235))); Value nx_16026 = element(t15996, 0.0); Value ny_16027 = element(t15996, 1.0); double n3_16028 = 0.014;
(void)({ Value t15999 = c2_15674->v; ({ const Value t15998 = (truthy(get(q2_15680, NM(1042), SITE(10237))) ? TX(973) : (truthy(get(q2_15680, NM(349), SITE(10236))) ? ({ const Value t15997[] = {base11_15697, TX(974), Value(0.5)}; call(G.blend3_1968, undefined, t15997, uint32_t(3)); }) : TX(790))); set(t15999, NM(27), t15998, SITE(10238)); t15998; }); });
(void)({ const Value t16000 = c2_15674->v; invoke(t16000, NM(119), SITE(10239), nullptr, uint32_t(0)); });
if (truthy(get(q2_15680, NM(349), SITE(10240)))) {
{
(void)({ const Value t16001 = c2_15674->v; ({ const Value t16002[] = {add(nx_16026, Value(0.015)), Value((num(ny_16027) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU17_1953)}; invoke(t16001, NM(324), SITE(10241), t16002, uint32_t(7)); }); });
(void)({ const Value t16003 = c2_15674->v; invoke(t16003, NM(204), SITE(10242), nullptr, uint32_t(0)); });
(void)({ const Value t16004 = c2_15674->v; invoke(t16004, NM(119), SITE(10243), nullptr, uint32_t(0)); });
(void)({ const Value t16005 = TX(975); set(c2_15674->v, NM(27), t16005, SITE(10244)); t16005; });
(void)({ const Value t16006 = c2_15674->v; ({ const Value t16007[] = {add(nx_16026, Value(0.02)), add(ny_16027, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16006, NM(324), SITE(10245), t16007, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t16009 = ({ const Value t16008 = get(q2_15680, NM(387), SITE(10246)); truthy(t16008) ? t16008 : get(q2_15680, NM(1042), SITE(10247)); }); truthy(t16009) ? t16009 : get(q2_15680, NM(1011), SITE(10248)); }))) {
(void)({ const Value t16010 = c2_15674->v; ({ const Value t16011[] = {Value((num(nx_16026) - 0.004)), ny_16027, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16010, NM(324), SITE(10249), t16011, uint32_t(7)); }); });
} else {
(void)({ const Value t16012 = c2_15674->v; ({ const Value t16013[] = {Value((num(nx_16026) - 0.012)), ny_16027, Value((n3_16028 * 1.3)), Value((n3_16028 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16012, NM(324), SITE(10250), t16013, uint32_t(7)); }); });
}
}
(void)({ const Value t16014 = c2_15674->v; invoke(t16014, NM(204), SITE(10251), nullptr, uint32_t(0)); });
const Value t16015 = listOf(get(q2_15680, NM(1043), SITE(10252))); Value a2_16029 = element(t16015, 0.0); Value b_16030 = element(t16015, 1.0); Value d_16031 = element(t16015, 2.0); Value e_16032 = element(t16015, 3.0);
(void)({ const Value t16016 = c2_15674->v; invoke(t16016, NM(119), SITE(10253), nullptr, uint32_t(0)); });
(void)({ const Value t16017 = c2_15674->v; ({ const Value t16018[] = {a2_16029, b_16030}; invoke(t16017, NM(326), SITE(10254), t16018, uint32_t(2)); }); });
(void)({ const Value t16019 = c2_15674->v; ({ const Value t16020[] = {Value((num(add(a2_16029, d_16031)) / 2.0)), Value(({ double t16021 = (num(b_16030) - 0.012); (t16021 - (0.01 * num(chew_15708))); })), d_16031, e_16032}; invoke(t16019, NM(327), SITE(10255), t16020, uint32_t(4)); }); });
(void)({ const Value t16022 = TX(980); set(c2_15674->v, NM(289), t16022, SITE(10256)); t16022; });
(void)({ Value t16025 = c2_15674->v; ({ const Value t16024 = ({ const Value t16023[] = {Value(0.008), Value((0.6 / m3_15683))}; call(G.max5_1957, undefined, t16023, uint32_t(2)); }); set(t16025, NM(290), t16024, SITE(10257)); t16024; }); });
(void)({ const Value t16026 = c2_15674->v; invoke(t16026, NM(291), SITE(10258), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16027 = get(q2_15680, NM(1039), SITE(10259)); !truthy(t16027) ? t16027 : Value(close3_15691); }))) {
{
(void)({ const Value t16028 = c2_15674->v; invoke(t16028, NM(119), SITE(10260), nullptr, uint32_t(0)); });
for (Walk t16029(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t16029.next();) { Value e2_16033 = t16029.now();
{
(void)({ const Value t16030 = c2_15674->v; ({ const Value t16031[] = {Value(0.2), Value((0.0 + (num(e2_16033) * 0.4)))}; invoke(t16030, NM(326), SITE(10261), t16031, uint32_t(2)); }); });
(void)({ const Value t16032 = c2_15674->v; ({ const Value t16033[] = {Value(0.34), e2_16033}; invoke(t16032, NM(276), SITE(10262), t16033, uint32_t(2)); }); });
}
}
(void)({ const Value t16034 = TX(981); set(c2_15674->v, NM(289), t16034, SITE(10263)); t16034; });
(void)({ const double t16035 = 0.005; set(c2_15674->v, NM(290), Value(t16035), SITE(10264)); t16035; });
(void)({ const Value t16036 = c2_15674->v; invoke(t16036, NM(291), SITE(10265), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t16037 = get(q2_15680, NM(1044), SITE(10266)); !truthy(t16037) ? t16037 : Value(near14_15690); }))) {
{
(void)({ const Value t16038 = c2_15674->v; invoke(t16038, NM(119), SITE(10267), nullptr, uint32_t(0)); });
(void)({ const Value t16039 = c2_15674->v; ({ const Value t16040[] = {Value(0.27), Value((-0.08))}; invoke(t16039, NM(326), SITE(10268), t16040, uint32_t(2)); }); });
(void)({ const Value t16041 = c2_15674->v; ({ const Value t16042[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t16041, NM(327), SITE(10269), t16042, uint32_t(4)); }); });
(void)({ const Value t16043 = TX(982); set(c2_15674->v, NM(289), t16043, SITE(10270)); t16043; });
(void)({ const double t16044 = 0.02; set(c2_15674->v, NM(290), Value(t16044), SITE(10271)); t16044; });
(void)({ const Value t16045 = c2_15674->v; invoke(t16045, NM(291), SITE(10272), nullptr, uint32_t(0)); });
}
}
(void)f1097(false, q2_15680, young2_15685, o_15679, near14_15690, m3_15683, c2_15674, close3_15691, face7_15748, id_15686);
if (truthy(get(q2_15680, NM(144), SITE(10273)))) {
(void)({ Value t16046 = get(q2_15680, NM(144), SITE(10274)); f1096(t16046, false, Value(1.0), ((equal(pat_15698, TX(967)) || (equal(pat_15698, TX(983)) && !equal(element(get(q2_15680, NM(144), SITE(10275)), 5.0), TX(929)))) ? other2_15699 : (equal(pat_15698, TX(910)) ? hcol_15700 : hcol_15700)), hcol_15700, flick22_15710, flick3_15709, face7_15748, ha_15742, step5_15688, ph_15714, eat_15713, c2_15674, near14_15690, al_15712, line10_15693, lw_15692, hs_15739); });
}
if (truthy(({ const Value t16048 = ({ const Value t16047 = get(q2_15680, NM(1021), SITE(10276)); !truthy(t16047) ? t16047 : Value(fine2_15689); }); !truthy(t16048) ? t16048 : Value(!truthy(suit2_15694)); }))) {
{
(void)({ const Value t16049 = c2_15674->v; invoke(t16049, NM(119), SITE(10277), nullptr, uint32_t(0)); });
(void)({ const Value t16050 = c2_15674->v; ({ const Value t16051[] = {Value((-0.03)), Value(0.12)}; invoke(t16050, NM(326), SITE(10278), t16051, uint32_t(2)); }); });
(void)({ const Value t16052 = c2_15674->v; ({ const Value t16053[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t16052, NM(327), SITE(10279), t16053, uint32_t(4)); }); });
(void)({ const Value t16054 = c2_15674->v; ({ const Value t16055[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t16054, NM(327), SITE(10280), t16055, uint32_t(4)); }); });
(void)({ const Value t16056 = c2_15674->v; invoke(t16056, NM(277), SITE(10281), nullptr, uint32_t(0)); });
(void)({ Value t16059 = c2_15674->v; ({ const Value t16058 = (equal(pat_15698, TX(924)) ? other2_15699 : ({ const Value t16057[] = {base11_15697, TX(923), Value((equal(pat_15698, TX(909)) ? 0.15 : 0.72))}; call(G.blend3_1968, undefined, t16057, uint32_t(3)); })); set(t16059, NM(27), t16058, SITE(10282)); t16058; }); });
(void)({ const Value t16060 = c2_15674->v; invoke(t16060, NM(204), SITE(10283), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15694)) {
{
(void)({ const Value t16061 = c2_15674->v; invoke(t16061, NM(119), SITE(10284), nullptr, uint32_t(0)); });
(void)({ const Value t16062 = c2_15674->v; ({ const Value t16063[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU17_1953)}; invoke(t16062, NM(275), SITE(10285), t16063, uint32_t(5)); }); });
(void)({ const Value t16064 = TX(977); set(c2_15674->v, NM(27), t16064, SITE(10286)); t16064; });
(void)({ const Value t16065 = c2_15674->v; invoke(t16065, NM(204), SITE(10287), nullptr, uint32_t(0)); });
(void)({ const Value t16066 = TX(786); set(c2_15674->v, NM(289), t16066, SITE(10288)); t16066; });
(void)({ Value t16069 = c2_15674->v; ({ const Value t16068 = ({ const Value t16067[] = {Value(0.012), Value((0.8 / m3_15683))}; call(G.max5_1957, undefined, t16067, uint32_t(2)); }); set(t16069, NM(290), t16068, SITE(10289)); t16068; }); });
(void)({ const Value t16070 = c2_15674->v; invoke(t16070, NM(291), SITE(10290), nullptr, uint32_t(0)); });
if (near14_15690) {
{
(void)({ const Value t16071 = c2_15674->v; invoke(t16071, NM(119), SITE(10291), nullptr, uint32_t(0)); });
(void)({ const Value t16072 = c2_15674->v; ({ const Value t16073[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t16072, NM(275), SITE(10292), t16073, uint32_t(5)); }); });
(void)({ const Value t16074 = TX(787); set(c2_15674->v, NM(289), t16074, SITE(10293)); t16074; });
(void)({ const Value t16075 = c2_15674->v; invoke(t16075, NM(291), SITE(10294), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// veil 60539
Value w1147(const Call& c) { (void)c;   const bool fine2_16226 = truthy(c.fn->held_()[0]); Box* c2_16213 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top3_16235 = c[0]; Value t17056 = c[1]; if (t17056.undef()) t17056 = Value(0.26); Value low9_16236 = t17056; Value t17057 = c[2]; if (t17057.undef()) t17057 = Value(0.0); Value hi_16237 = t17057; 
if (!fine2_16226) {
return undefined;
}
Value g_16238 = ({ const Value t17058 = c2_16213->v; ({ const Value t17059[] = {Value(0.0), top3_16235, Value(0.0), Value(0.0)}; invoke(t17058, NM(301), SITE(10851), t17059, uint32_t(4)); }); });
(void)({ const Value t17060 = g_16238; ({ const Value t17061[] = {Value(0.0), glue({TX(1022), hi_16237, TX(22)})}; invoke(t17060, NM(45), SITE(10852), t17061, uint32_t(2)); }); });
(void)({ const Value t17062 = g_16238; ({ const Value t17063[] = {Value(0.34), TX(957)}; invoke(t17062, NM(45), SITE(10853), t17063, uint32_t(2)); }); });
(void)({ const Value t17064 = g_16238; ({ const Value t17065[] = {Value(0.45), TX(921)}; invoke(t17064, NM(45), SITE(10854), t17065, uint32_t(2)); }); });
(void)({ const Value t17066 = g_16238; ({ const Value t17067[] = {Value(1.0), glue({TX(1023), low9_16236, TX(22)})}; invoke(t17066, NM(45), SITE(10855), t17067, uint32_t(2)); }); });
(void)({ const Value t17068 = g_16238; set(c2_16213->v, NM(27), t17068, SITE(10856)); t17068; });
(void)({ const Value t17069 = c2_16213->v; invoke(t17069, NM(204), SITE(10857), nullptr, uint32_t(0)); });
return undefined;
}
// iguana 60921
Value f1159(Value c2_16347_p, Value x_16348, Value y_16349, Value m0_16350, Value o_16351) { Globals& G = *now_; Box* c2_16347 = box(c2_16347_p); 
(void)call(G.iguanaReady_2031, undefined, nullptr, uint32_t(0));
Value K2_16352 = f1141(c2_16347->v, x_16348, y_16349, m0_16350, o_16351); const Value t17480 = K2_16352; needObject(t17480); Value id_16353 = get(t17480, NM(80), SITE(11083)); Value T6_16354 = get(t17480, NM(807), SITE(11084)); Value base11_16355 = get(t17480, NM(456), SITE(11085)); Value near14_16356 = get(t17480, NM(450), SITE(11086)); Value fine2_16357 = get(t17480, NM(285), SITE(11087)); Value close3_16358 = get(t17480, NM(1064), SITE(11088)); Value al_16359 = get(t17480, NM(265), SITE(11089)); Value eat_16360 = get(t17480, NM(1006), SITE(11090)); bool go4_16361 = ({ Value t17481 = get(o_16351, NM(784), SITE(11091)); !equal(t17481, ({ 0.0; undefined; })); }); double ph_16362 = (go4_16361 ? ({ Value t17482 = get(o_16351, NM(784), SITE(11092)); (num(t17482) / G.TAU18_2005); }) : 0.0); Value bob_16363 = (truthy(({ const Value t17485 = ({ const Value t17484 = near14_16356; !truthy(t17484) ? t17484 : Value(!go4_16361); }); !truthy(t17485) ? t17485 : Value(!truthy(eat_16360)); })) ? ({ const Value t17483[] = {T6_16354, id_16353, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_1993, undefined, t17483, uint32_t(8)); }) : Value(0.0)); double flap_16364 = ({ double t17486 = (0.35 + (0.65 * num(bob_16363))); (t17486 * (1.0 - (0.8 * num(eat_16360)))); }); Value dark5_16365 = ({ const Value t17487[] = {base11_16355, TX(1043), Value(0.55)}; call(G.blend3_1968, undefined, t17487, uint32_t(3)); }); Value pale2_16366 = ({ const Value t17488[] = {base11_16355, TX(1044), Value(0.45)}; call(G.blend3_1968, undefined, t17488, uint32_t(3)); }); double up6_16367 = (go4_16361 ? (0.012 * num(({ const Value t17489[] = {({ const Value t17490[] = {Value((ph_16362 * G.TAU18_2005))}; call(G.sin6_2006, undefined, t17490, uint32_t(1)); })}; call(G.abs5_2010, undefined, t17489, uint32_t(1)); }))) : 0.0);

(void)f1160(1.0, go4_16361, ph_16362, c2_16347, fine2_16357, K2_16352, base11_16355);
if (truthy(up6_16367)) {
(void)({ const Value t17491 = c2_16347->v; ({ const Value t17492[] = {Value(0.0), Value(up6_16367)}; invoke(t17491, NM(187), SITE(11093), t17492, uint32_t(2)); }); });
}
Value N8_16369 = listed({({ const Value t17493[] = {Value(0.245), Value(0.275), eat_16360}; call(G.mix3_265, undefined, t17493, uint32_t(3)); }), ({ const Value t17494[] = {Value(0.262), Value(0.175), eat_16360}; call(G.mix3_265, undefined, t17494, uint32_t(3)); })}); double turn8_16370 = ({ double t17500 = ({ double t17497 = (0.1 - (0.5 * num(eat_16360))); (t17497 + ({ double t17496 = (0.16 * num(bob_16363)); (t17496 * num(({ const Value t17495[] = {Value((num(T6_16354) * 7.5))}; call(G.sin6_2006, undefined, t17495, uint32_t(1)); }))); })); }); (t17500 - (truthy(eat_16360) ? (0.08 * num(({ const Value t17498[] = {({ const Value t17499[] = {Value((num(T6_16354) * 5.0))}; call(G.sin6_2006, undefined, t17499, uint32_t(1)); })}; call(G.abs5_2010, undefined, t17498, uint32_t(1)); }))) : 0.0)); });
Box* A3_16371 = box(al_16359);

(void)({ Value t17501 = add(TX(74), get(K2_16352, NM(49), SITE(11094))); Value t17502 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f1162(t17501, t17502, Value(function(w1164, "", 0, {fine2_16357, Value(reinterpret_cast<uint64_t>(A3_16371), 0), K2_16352, Value(reinterpret_cast<uint64_t>(c2_16347), 0), base11_16355, close3_16358}, 2)), c2_16347, base11_16355, fine2_16357, near14_16356, close3_16358, al_16359, A3_16371, K2_16352); });
Value chin_16374 = f1165(0.135, (-0.036), N8_16369, turn8_16370); Value thr_16375 = f1165((-0.02), (-0.05), N8_16369, turn8_16370);
(void)({ const Value t17503 = c2_16347->v; invoke(t17503, NM(119), SITE(11095), nullptr, uint32_t(0)); });
(void)({ Value t17505 = c2_16347->v; Value t17506 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t17504[] = {Value(0.225), Value(0.17), eat_16360}; call(G.mix3_265, undefined, t17504, uint32_t(3)); })}), f1165((-0.005), 0.0, N8_16369, turn8_16370)}); f1088(t17505, t17506, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t17507 = K2_16352; ({ const Value t17508[] = {base11_16355}; invoke(t17507, NM(204), SITE(11096), t17508, uint32_t(1)); }); });
(void)({ const Value t17509 = c2_16347->v; invoke(t17509, NM(119), SITE(11097), nullptr, uint32_t(0)); });
(void)({ const Value t17510 = c2_16347->v; ({ const Value t17511[] = {element(chin_16374, 0.0), element(chin_16374, 1.0)}; invoke(t17510, NM(326), SITE(11098), t17511, uint32_t(2)); }); });
(void)({ const Value t17512 = c2_16347->v; ({ const Value t17513[] = {add(element(chin_16374, 0.0), Value(0.01)), ({ const Value t17514[] = {Value(0.03), Value(((num(element(chin_16374, 1.0)) - 0.06) - (0.05 * flap_16364)))}; call(G.max6_2008, undefined, t17514, uint32_t(2)); }), Value((num(element(chin_16374, 0.0)) - 0.045)), ({ const Value t17515[] = {Value(0.012), Value(((num(element(chin_16374, 1.0)) - 0.075) - (0.085 * flap_16364)))}; call(G.max6_2008, undefined, t17515, uint32_t(2)); })}; invoke(t17512, NM(327), SITE(11099), t17513, uint32_t(4)); }); });
(void)({ const Value t17516 = c2_16347->v; ({ const Value t17517[] = {Value((num(element(thr_16375, 0.0)) - 0.01)), ({ const Value t17518[] = {Value(0.02), Value(((num(element(thr_16375, 1.0)) - 0.05) - (0.05 * flap_16364)))}; call(G.max6_2008, undefined, t17518, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t17516, NM(327), SITE(11100), t17517, uint32_t(4)); }); });
(void)({ const Value t17519 = c2_16347->v; ({ const Value t17520[] = {element(thr_16375, 0.0), add(element(thr_16375, 1.0), Value(0.02))}; invoke(t17519, NM(276), SITE(11101), t17520, uint32_t(2)); }); });
(void)({ const Value t17521 = c2_16347->v; invoke(t17521, NM(277), SITE(11102), nullptr, uint32_t(0)); });
(void)({ const Value t17522 = K2_16352; invoke(t17522, NM(48), SITE(11103), nullptr, uint32_t(0)); });
(void)({ const Value t17523 = K2_16352; ({ const Value t17524[] = {({ const Value t17525[] = {base11_16355, TX(1045), Value(0.3)}; call(G.blend3_1968, undefined, t17525, uint32_t(3)); })}; invoke(t17523, NM(204), SITE(11104), t17524, uint32_t(1)); }); });
if (truthy(near14_16356)) {
{
(void)({ const Value t17526 = c2_16347->v; invoke(t17526, NM(119), SITE(11105), nullptr, uint32_t(0)); });
for (Walk t17527(listed({Value(0.2), Value(0.42), Value(0.64)})); t17527.next();) { Value k_16405 = t17527.now();
{
double X_16406 = ({ Value t17528 = add(element(chin_16374, 0.0), Value(0.004)); (num(t17528) - (0.02 * num(k_16405))); }); double Y_16407 = ({ Value t17529 = element(chin_16374, 1.0); (num(t17529) - ((0.09 + (0.1 * flap_16364)) * num(k_16405))); });
(void)({ const Value t17530 = c2_16347->v; ({ const Value t17531[] = {Value(X_16406), Value(Y_16407)}; invoke(t17530, NM(326), SITE(11106), t17531, uint32_t(2)); }); });
(void)({ const Value t17532 = c2_16347->v; ({ const Value t17533[] = {Value((X_16406 + 0.02)), Value((Y_16407 - 0.012))}; invoke(t17532, NM(276), SITE(11107), t17533, uint32_t(2)); }); });
(void)({ const Value t17534 = c2_16347->v; ({ const Value t17535[] = {Value((X_16406 - 0.003)), Value((Y_16407 - 0.02))}; invoke(t17534, NM(276), SITE(11108), t17535, uint32_t(2)); }); });
}
}
(void)({ const Value t17536 = K2_16352; ({ const Value t17537[] = {({ const Value t17538[] = {base11_16355, TX(1046), Value(0.4)}; call(G.blend3_1968, undefined, t17538, uint32_t(3)); })}; invoke(t17536, NM(204), SITE(11109), t17537, uint32_t(1)); }); });
}
}
if (truthy(fine2_16357)) {
{
Value a2_16408 = f1165(0.035, 0.08, N8_16369, turn8_16370); Value b_16409 = listed({Value(0.14), Value(0.296)}); double n3_16410 = 8.0;
(void)({ const Value t17539 = c2_16347->v; invoke(t17539, NM(119), SITE(11110), nullptr, uint32_t(0)); });
{ double i_16411 = 0.0;
for (; (i_16411 <= n3_16410); (i_16411 = (i_16411 + 1.0))) {
{
double u_16412 = (i_16411 / n3_16410); Value X_16413 = ({ const Value t17541[] = {element(a2_16408, 0.0), element(b_16409, 0.0), Value(u_16412)}; call(G.mix3_265, undefined, t17541, uint32_t(3)); }); Value Y_16414 = ({ Value t17544 = ({ const Value t17542[] = {element(a2_16408, 1.0), element(b_16409, 1.0), Value(u_16412)}; call(G.mix3_265, undefined, t17542, uint32_t(3)); }); add(t17544, Value((0.012 * num(({ const Value t17543[] = {Value((u_16412 * num(G.PI5_2011)))}; call(G.sin6_2006, undefined, t17543, uint32_t(1)); }))))); }); double h4_16415 = (0.034 + (0.03 * u_16412));
(void)({ const Value t17545 = c2_16347->v; ({ const Value t17546[] = {add(X_16413, Value(0.012)), Value((num(Y_16414) - 0.012))}; invoke(t17545, NM(326), SITE(11111), t17546, uint32_t(2)); }); });
(void)({ const Value t17547 = c2_16347->v; ({ const Value t17548[] = {add(X_16413, Value(0.002)), add(Y_16414, Value((h4_16415 * 0.6))), Value((num(X_16413) - (h4_16415 * 0.6))), add(Y_16414, Value(h4_16415))}; invoke(t17547, NM(327), SITE(11112), t17548, uint32_t(4)); }); });
(void)({ const Value t17549 = c2_16347->v; ({ const Value t17550[] = {Value((num(X_16413) - 0.012)), add(Y_16414, Value((h4_16415 * 0.3))), Value((num(X_16413) - 0.012)), Value((num(Y_16414) - 0.012))}; invoke(t17549, NM(327), SITE(11113), t17550, uint32_t(4)); }); });
}
} }
(void)({ const Value t17551 = K2_16352; ({ const Value t17552[] = {({ const Value t17553[] = {base11_16355, TX(1047), Value(0.5)}; call(G.blend3_1968, undefined, t17553, uint32_t(3)); })}; invoke(t17551, NM(204), SITE(11114), t17552, uint32_t(1)); }); });
}
}
(void)({ const Value t17554 = c2_16347->v; invoke(t17554, NM(35), SITE(11115), nullptr, uint32_t(0)); });
(void)({ const Value t17555 = c2_16347->v; ({ const Value t17556[] = {element(N8_16369, 0.0), element(N8_16369, 1.0)}; invoke(t17555, NM(187), SITE(11116), t17556, uint32_t(2)); }); });
(void)({ const Value t17557 = c2_16347->v; ({ const Value t17558[] = {Value(turn8_16370)}; invoke(t17557, NM(279), SITE(11117), t17558, uint32_t(1)); }); });
if (truthy(fine2_16357)) {
{
(void)({ Value t17560 = c2_16347->v; ({ const double t17559 = (num(al_16359) * num(get(K2_16352, NM(452), SITE(11118)))); set(t17560, NM(30), Value(t17559), SITE(11119)); t17559; }); });
(void)({ Value t17562 = c2_16347->v; ({ const Value t17561 = get(K2_16352, NM(49), SITE(11120)); set(t17562, NM(289), t17561, SITE(11121)); t17561; }); });
(void)({ Value t17564 = c2_16347->v; ({ const double t17563 = (num(get(K2_16352, NM(1063), SITE(11122))) * 2.0); set(t17564, NM(290), Value(t17563), SITE(11123)); t17563; }); });
(void)({ const Value t17565 = c2_16347->v; ({ const Value t17566[] = {get(G.IG_2030, NM(140), SITE(11124))}; invoke(t17565, NM(291), SITE(11125), t17566, uint32_t(1)); }); });
(void)({ const Value t17567 = al_16359; set(c2_16347->v, NM(30), t17567, SITE(11126)); t17567; });
}
}
Value hc_16376 = ({ const Value t17568[] = {base11_16355, TX(1048), Value(0.12)}; call(G.blend3_1968, undefined, t17568, uint32_t(3)); });
(void)({ const Value t17569 = hc_16376; set(c2_16347->v, NM(27), t17569, SITE(11127)); t17569; });
(void)({ const Value t17570 = c2_16347->v; ({ const Value t17571[] = {get(G.IG_2030, NM(140), SITE(11128))}; invoke(t17570, NM(204), SITE(11129), t17571, uint32_t(1)); }); });
(void)({ const Value t17572 = c2_16347->v; invoke(t17572, NM(119), SITE(11130), nullptr, uint32_t(0)); });
(void)({ const Value t17573 = c2_16347->v; ({ const Value t17574[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU18_2005)}; invoke(t17573, NM(324), SITE(11131), t17574, uint32_t(7)); }); });
(void)({ const Value t17575 = K2_16352; ({ const Value t17576[] = {base11_16355}; invoke(t17575, NM(204), SITE(11132), t17576, uint32_t(1)); }); });
if (truthy(near14_16356)) {
{
(void)({ const Value t17577 = c2_16347->v; invoke(t17577, NM(119), SITE(11133), nullptr, uint32_t(0)); });
(void)({ const Value t17578[] = {c2_16347->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace3_2015, undefined, t17578, uint32_t(2)); });
(void)({ const Value t17579 = K2_16352; ({ const Value t17580[] = {({ const Value t17581[] = {hc_16376, TX(1049), Value(0.16)}; call(G.blend3_1968, undefined, t17581, uint32_t(3)); })}; invoke(t17579, NM(204), SITE(11134), t17580, uint32_t(1)); }); });
(void)({ const Value t17582 = c2_16347->v; invoke(t17582, NM(119), SITE(11135), nullptr, uint32_t(0)); });
(void)({ const Value t17583 = c2_16347->v; ({ const Value t17584[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU18_2005)}; invoke(t17583, NM(275), SITE(11136), t17584, uint32_t(5)); }); });
(void)({ const Value t17585 = K2_16352; ({ const Value t17586[] = {pale2_16366}; invoke(t17585, NM(204), SITE(11137), t17586, uint32_t(1)); }); });
(void)({ const Value t17587 = K2_16352; ({ const Value t17588[] = {TX(1050), get(K2_16352, NM(1063), SITE(11138))}; invoke(t17587, NM(451), SITE(11139), t17588, uint32_t(2)); }); });
(void)({ const Value t17589 = c2_16347->v; invoke(t17589, NM(119), SITE(11140), nullptr, uint32_t(0)); });
(void)({ const Value t17590 = c2_16347->v; ({ const Value t17591[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU18_2005)}; invoke(t17590, NM(324), SITE(11141), t17591, uint32_t(7)); }); });
(void)({ const Value t17592 = K2_16352; ({ const Value t17593[] = {dark5_16365}; invoke(t17592, NM(204), SITE(11142), t17593, uint32_t(1)); }); });
(void)({ const Value t17594 = c2_16347->v; invoke(t17594, NM(119), SITE(11143), nullptr, uint32_t(0)); });
(void)({ const Value t17595 = c2_16347->v; ({ const Value t17596[] = {Value(0.205), Value(((-0.006) - (truthy(eat_16360) ? (0.004 * num(({ const Value t17597[] = {Value((num(T6_16354) * 9.0))}; call(G.sin6_2006, undefined, t17597, uint32_t(1)); }))) : 0.0)))}; invoke(t17595, NM(326), SITE(11144), t17596, uint32_t(2)); }); });
(void)({ const Value t17598 = c2_16347->v; ({ const Value t17599[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t17598, NM(327), SITE(11145), t17599, uint32_t(4)); }); });
(void)({ const Value t17600 = K2_16352; ({ const Value t17601[] = {TX(1051), Value(0.006)}; invoke(t17600, NM(451), SITE(11146), t17601, uint32_t(2)); }); });
(void)({ const Value t17602 = c2_16347->v; invoke(t17602, NM(119), SITE(11147), nullptr, uint32_t(0)); });
(void)({ const Value t17603 = c2_16347->v; ({ const Value t17604[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU18_2005)}; invoke(t17603, NM(275), SITE(11148), t17604, uint32_t(5)); }); });
(void)({ const Value t17605 = K2_16352; ({ const Value t17606[] = {TX(1052)}; invoke(t17605, NM(204), SITE(11149), t17606, uint32_t(1)); }); });
(void)({ const Value t17607 = c2_16347->v; invoke(t17607, NM(119), SITE(11150), nullptr, uint32_t(0)); });
(void)({ const Value t17608 = c2_16347->v; ({ const Value t17609[] = {Value(0.09), Value(0.058)}; invoke(t17608, NM(326), SITE(11151), t17609, uint32_t(2)); }); });
(void)({ const Value t17610 = c2_16347->v; ({ const Value t17611[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t17610, NM(327), SITE(11152), t17611, uint32_t(4)); }); });
(void)({ const Value t17612 = K2_16352; ({ const Value t17613[] = {dark5_16365, Value(0.008)}; invoke(t17612, NM(451), SITE(11153), t17613, uint32_t(2)); }); });
}
}
(void)({ const Value t17614 = K2_16352; ({ const Value t17615[] = {Value(0.114), Value(0.04), Value(0.0125), TX(1053)}; invoke(t17614, NM(287), SITE(11154), t17615, uint32_t(4)); }); });
(void)({ const Value t17616 = c2_16347->v; invoke(t17616, NM(40), SITE(11155), nullptr, uint32_t(0)); });
if (truthy(up6_16367)) {
(void)({ const Value t17617 = c2_16347->v; ({ const Value t17618[] = {Value(0.0), Value((-up6_16367))}; invoke(t17617, NM(187), SITE(11156), t17618, uint32_t(2)); }); });
}
(void)f1160(0.0, go4_16361, ph_16362, c2_16347, fine2_16357, K2_16352, base11_16355);
if (truthy(fine2_16357)) {
{
(void)({ const Value t17619 = c2_16347->v; invoke(t17619, NM(119), SITE(11157), nullptr, uint32_t(0)); });
(void)({ Value t17620 = c2_16347->v; Value t17621 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f1088(t17620, t17621, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t17622 = c2_16347->v; invoke(t17622, NM(40), SITE(11158), nullptr, uint32_t(0)); });
return undefined;
}
Value w1159(const Call& c) { (void)c;  return Value(f1159(c[0], c[1], c[2], c[3], c[4])); }
// at22 60999
Value f1165(double X_16403, double Y_16404, Value N8_16369, double turn8_16370) { Globals& G = *now_; 
return listed({Value(({ Value t17725 = ({ Value t17723 = element(N8_16369, 0.0); add(t17723, Value((X_16403 * num(({ const Value t17722[] = {Value(turn8_16370)}; call(G.cos5_2007, undefined, t17722, uint32_t(1)); }))))); }); (num(t17725) - (Y_16404 * num(({ const Value t17724[] = {Value(turn8_16370)}; call(G.sin6_2006, undefined, t17724, uint32_t(1)); })))); })), ({ Value t17729 = ({ Value t17727 = element(N8_16369, 1.0); add(t17727, Value((X_16403 * num(({ const Value t17726[] = {Value(turn8_16370)}; call(G.sin6_2006, undefined, t17726, uint32_t(1)); }))))); }); add(t17729, Value((Y_16404 * num(({ const Value t17728[] = {Value(turn8_16370)}; call(G.cos5_2007, undefined, t17728, uint32_t(1)); }))))); })});
}
// function 61370
Value w1174(const Call& c) { (void)c;     Value l_16511 = c[0]; 
return element(l_16511, 1.0);
}
// function 61650
Value w1185(const Call& c) { (void)c;     Value q2_16614 = c[0]; Value i_16615 = c[1]; 
return (equal(i_16615, Value(2.0)) ? f1179(q2_16614, false) : q2_16614);
}
// wear4 61663
Value f1186(Value id_16616, Value o_16617) { Globals& G = *now_; if (missing(o_16617)) o_16617 = Value(object()); 
bool kid3_16618 = less(({ const Value t18314 = get(o_16617, NM(152), SITE(11621)); truthy(t18314) ? t18314 : Value(1.0); }), Value(0.8), 0); double cut3_16619 = std::floor((num(({ const Value t18315[] = {id_16616, Value(8101.0)}; call(G.hash_268, undefined, t18315, uint32_t(2)); })) * 6.0)); Value top3_16620 = (equal(get(o_16617, NM(83), SITE(11623)), TX(1087)) ? TX(1086) : ({ const Value t18317 = get(o_16617, NM(13), SITE(11622)); truthy(t18317) ? t18317 : ({ const Value t18316[] = {(kid3_16618 ? G.KIDS_2061 : G.TOPS_2059), id_16616, Value(8102.0)}; call(G.q_2064, undefined, t18316, uint32_t(3)); }); })); Value legs_16621 = ((kid3_16618 && less(({ const Value t18319[] = {id_16616, Value(8103.0)}; call(G.hash_268, undefined, t18319, uint32_t(2)); }), Value(0.5), 0)) ? top3_16620 : ((cut3_16619 == 0.0) ? top3_16620 : ({ const Value t18318[] = {G.LEGS4_2060, id_16616, Value(8104.0)}; call(G.q_2064, undefined, t18318, uint32_t(3)); })));
return made(SHAPE(169), {top3_16620, legs_16621, ({ const Value t18320[] = {G.BOOTS_2062, id_16616, Value(8105.0)}; call(G.q_2064, undefined, t18320, uint32_t(3)); }), ({ const Value t18321[] = {G.PACKS_2063, id_16616, Value(8106.0)}; call(G.q_2064, undefined, t18321, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t18322 = get(o_16617, NM(138), SITE(11624)); truthy(t18322) ? t18322 : ((cut3_16619 == 1.0) ? TX(1088) : Value(0.0)); }), ({ const Value t18323 = get(o_16617, NM(909), SITE(11625)); truthy(t18323) ? t18323 : Value(0.0); }), get(o_16617, NM(789), SITE(11626)), Value((truthy(({ const Value t18326 = get(o_16617, NM(582), SITE(11627)); !truthy(t18326) ? t18326 : Value(less(({ const Value t18325[] = {id_16616, Value(8107.0)}; call(G.hash_268, undefined, t18325, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t18324[] = {id_16616, Value(8108.0)}; call(G.hash_268, undefined, t18324, uint32_t(2)); })))) : 0.0)), ({ const Value t18327[] = {(kid3_16618 ? G.KIDS_2061 : G.TOPS_2059), id_16616, Value(8109.0)}; call(G.q_2064, undefined, t18327, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t18329 = ({ const Value t18328 = get(o_16617, NM(794), SITE(11628)); truthy(t18328) ? t18328 : get(o_16617, NM(394), SITE(11629)); }); truthy(t18329) ? t18329 : Value(0.0); }), ({ const Value t18330 = get(o_16617, NM(282), SITE(11630)); truthy(t18330) ? t18330 : Value(0.0); }), made(SHAPE(170), {(less(({ const Value t18332[] = {id_16616, Value(8110.0)}; call(G.hash_268, undefined, t18332, uint32_t(2)); }), Value(0.5), 0) ? legs_16621 : ({ const Value t18331[] = {G.BOOTS_2062, id_16616, Value(8111.0)}; call(G.q_2064, undefined, t18331, uint32_t(3)); })), (((cut3_16619 == 2.0) || kid3_16618) ? ({ const Value t18333[] = {listed({TX(1089), TX(1090), TX(824), TX(1091)}), id_16616, Value(8112.0)}; call(G.q_2064, undefined, t18333, uint32_t(3)); }) : Value(0.0)), ((cut3_16619 == 3.0) ? ({ const Value t18334[] = {G.TOPS_2059, id_16616, Value(8113.0)}; call(G.q_2064, undefined, t18334, uint32_t(3)); }) : Value(0.0)), Value((((cut3_16619 == 1.0) || (cut3_16619 == 4.0)) || (cut3_16619 == 5.0))), Value((cut3_16619 == 4.0))})});
}
// function 62664
Value w1225(const Call& c) { (void)c;   const Value d_16862 = c.fn->held_()[0];  const Value t19068 = listOf(c[0]); Value V5_16866 = element(t19068, 0.0); Value x_16867 = element(t19068, 1.0); Value y_16868 = element(t19068, 2.0); 
return listed({({ const Value t19069 = V5_16866; ({ const Value t19070[] = {x_16867}; invoke(t19069, NM(481), SITE(12097), t19070, uint32_t(1)); }); }), ({ const Value t19071 = V5_16866; ({ const Value t19072[] = {add(y_16868, d_16862)}; invoke(t19071, NM(485), SITE(12098), t19072, uint32_t(1)); }); })});
}
// play 64206
Value f1347(Value a2_17506, Value home2_17507, Value S44_17498) { 
return ({ const Value t20596 = Value(function(w1348, "", 0, {S44_17498, a2_17506, home2_17507}, 0)); call(t20596, undefined, nullptr, uint32_t(0)); });
}
// function 66540
Value w1684(const Call& c) { (void)c;     Value a2_18226 = c[0]; 
return ({ const Value t25659 = a2_18226; ({ const Value t25660[] = {TX(117), Value(3.0)}; invoke(t25659, NM(1140), SITE(16455), t25660, uint32_t(2)); }); });
}
// function 66696
Value w1695(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18258 = c.fn->held_()[0]; const Value k_18261 = c.fn->held_()[1]; const Value T6_18260 = c.fn->held_()[2];  Value i_18263 = c[0]; 
return ({ const Value t25854 = S44_18258; ({ const Value t25855[] = {k_18261, null, made(SHAPE(275), {({ Value t25856 = add(get(T6_18260, NM(7), SITE(16553)), Value(2.4)); add(t25856, Value((num(i_18263) * 0.5))); }), Value(({ double t25857 = (G.TZ_2130 - 0.5); (t25857 + (num(i_18263) * 0.12)); })), Value((equal(k_18261, TX(1455)) ? 0.8 : 0.85))})}; invoke(t25854, NM(1139), SITE(16554), t25855, uint32_t(3)); }); });
}
// function 66985
Value w1735(const Call& c) { (void)c;   const Value S44_18368 = c.fn->held_()[0];  Value i_18372 = c[0]; 
Value a2_18373 = ({ const Value t26530 = S44_18368; ({ const Value t26531[] = {({ const Value t26532 = S44_18368; ({ const Value t26533[] = {TX(1123), TX(1346), TX(1169)}; invoke(t26532, NM(1137), SITE(16975), t26533, uint32_t(3)); }); }), TX(13)}; invoke(t26530, NM(1138), SITE(16976), t26531, uint32_t(2)); }); });
(void)({ const Value t26534 = a2_18373; const Value t26536 = get(t26534, NM(7), SITE(16977)); const double t26537 = (num(t26536) - (num(i_18372) * 1.8)); set(t26534, NM(7), Value(t26537), SITE(16978)); t26537; });
(void)({ const double t26538 = 4.0; set(a2_18373, NM(297), Value(t26538), SITE(16979)); t26538; });
(void)({ const Value t26539 = (truthy(i_18372) ? TX(1680) : TX(1303)); set(a2_18373, NM(597), t26539, SITE(16980)); t26539; });
return a2_18373;
}
// function 67125
static Sleeper g1750(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18411 = c[0]; 
Value a2_18412 = ({ const Value t26792 = S44_18411; ({ const Value t26793[] = {TX(1346), TX(13)}; invoke(t26792, NM(1138), SITE(17160), t26793, uint32_t(2)); }); }); Value b_18413 = ({ const Value t26794 = S44_18411; ({ const Value t26795[] = {TX(1123), TX(13)}; invoke(t26794, NM(1138), SITE(17161), t26795, uint32_t(2)); }); });
(void)({ const double t26796 = 0.0; set(b_18413, NM(900), Value(t26796), SITE(17162)); t26796; });
(void)({ const double t26797 = 0.0; set(b_18413, NM(916), Value(t26797), SITE(17163)); t26797; });
(void)(co_await Each{({ const Value t26798 = S44_18411; ({ const Value t26799[] = {({ const Value t26800 = a2_18412; ({ const Value t26801[] = {Value((num(get(S44_18411, NM(7), SITE(17164))) - 0.7)), get(S44_18411, NM(522), SITE(17165))}; invoke(t26800, NM(1136), SITE(17166), t26801, uint32_t(2)); }); }), ({ const Value t26802 = b_18413; ({ const Value t26803[] = {get(S44_18411, NM(7), SITE(17167)), get(S44_18411, NM(522), SITE(17168))}; invoke(t26802, NM(1136), SITE(17169), t26803, uint32_t(2)); }); })}; invoke(t26798, NM(292), SITE(17170), t26799, uint32_t(2)); }); })});
Value c2_18414 = ({ const Value t26804 = S44_18411; ({ const Value t26805[] = {TX(1501), get(S44_18411, NM(7), SITE(17171)), add(get(S44_18411, NM(522), SITE(17172)), Value(0.03))}; invoke(t26804, NM(411), SITE(17173), t26805, uint32_t(3)); }); });
(void)({ const double t26806 = 1.0; set(b_18413, NM(370), Value(t26806), SITE(17174)); t26806; });
(void)({ const Value t26808 = ({ const Value t26807 = TX(1324); set(b_18413, NM(361), t26807, SITE(17175)); t26807; }); set(b_18413, NM(698), t26808, SITE(17176)); t26808; });
(void)({ const Value t26809 = TX(1685); set(b_18413, NM(907), t26809, SITE(17177)); t26809; });
{ double i_18415 = 0.0;
for (; (i_18415 < 5.0); (i_18415 = (i_18415 + 1.0))) {
{
(void)({ const Value t26811 = S44_18411; ({ const Value t26812[] = {TX(1686), Value((-26.0)), a2_18412}; invoke(t26811, NM(1122), SITE(17178), t26812, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26813 = a2_18412; ({ const Value t26814[] = {TX(1142), ({ const Value t26815 = S44_18411; ({ const Value t26816[] = {Value(4.0), Value(7.0)}; invoke(t26815, NM(126), SITE(17179), t26816, uint32_t(2)); }); }), made(SHAPE(273), {Value(1.0)})}; invoke(t26813, NM(1140), SITE(17180), t26814, uint32_t(3)); }); })});
if ((i_18415 == 3.0)) {
{
(void)(co_await Each{({ const Value t26817 = a2_18412; ({ const Value t26818[] = {TX(1386), Value(1.6)}; invoke(t26817, NM(1140), SITE(17181), t26818, uint32_t(2)); }); })});
(void)({ const double t26819 = 1.0; set(b_18413, NM(916), Value(t26819), SITE(17182)); t26819; });
}
}
}
} }
(void)({ const double t26820 = 0.0; set(b_18413, NM(698), Value(t26820), SITE(17183)); t26820; });
(void)({ const Value t26821 = TX(509); set(b_18413, NM(361), t26821, SITE(17184)); t26821; });
(void)({ const bool t26822 = true; set(c2_18414, NM(1144), Value(t26822), SITE(17185)); t26822; });
(void)(co_await Each{({ const Value t26823 = b_18413; ({ const Value t26824[] = {TX(1446), Value(3.0)}; invoke(t26823, NM(1140), SITE(17186), t26824, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26825 = S44_18411; ({ const Value t26826[] = {({ const Value t26827 = a2_18412; ({ const Value t26828[] = {TX(1241), Value(2.0)}; invoke(t26827, NM(1140), SITE(17187), t26828, uint32_t(2)); }); }), ({ const Value t26829 = b_18413; ({ const Value t26830[] = {TX(1386), Value(2.0)}; invoke(t26829, NM(1140), SITE(17188), t26830, uint32_t(2)); }); })}; invoke(t26825, NM(292), SITE(17189), t26826, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26831 = S44_18411; ({ const Value t26832[] = {({ const Value t26833 = a2_18412; ({ const Value t26834[] = {Value((-1.0))}; invoke(t26833, NM(143), SITE(17190), t26834, uint32_t(1)); }); }), ({ const Value t26835 = b_18413; ({ const Value t26836[] = {Value((-1.0))}; invoke(t26835, NM(143), SITE(17191), t26836, uint32_t(1)); }); })}; invoke(t26831, NM(292), SITE(17192), t26832, uint32_t(2)); }); })});
co_return undefined;
}
Value w1750(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1750(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69236
static Sleeper g1858(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18789 = c[0]; 
Value l_18790 = ({ const Value t29075[] = {S44_18789, listed({TX(1123), TX(1346), TX(1130)}), Value(3.0), TX(13), Value(1.2)}; call(G.group5_2188, undefined, t29075, uint32_t(5)); });
(void)(co_await Each{({ const Value t29076 = S44_18789; ({ Arr* t29077 = array(1); spread(t29077, ({ const Value t29078 = l_18790; ({ const Value t29079[] = {Value(function(w1859, "", 2, {S44_18789}, 2))}; invoke(t29078, NM(16), SITE(18633), t29079, uint32_t(1)); }); })); const Value t29077r = invoke(t29076, NM(292), SITE(18634), t29077->a, uint32_t(t29077->n)); keep(t29077); t29077r; }); })});
(void)(co_await Each{({ const Value t29080 = element(l_18790, 0.0); ({ const Value t29081[] = {TX(929), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29080, NM(1140), SITE(18635), t29081, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29082 = S44_18789; ({ Arr* t29083 = array(1); spread(t29083, ({ const Value t29084 = l_18790; ({ const Value t29085[] = {Value(function(w1860, "", 1, {}, 2))}; invoke(t29084, NM(16), SITE(18636), t29085, uint32_t(1)); }); })); const Value t29083r = invoke(t29082, NM(292), SITE(18637), t29083->a, uint32_t(t29083->n)); keep(t29083); t29083r; }); })});
(void)(co_await Each{({ const Value t29086 = S44_18789; ({ const Value t29087[] = {({ const Value t29088 = element(l_18790, 0.0); ({ const Value t29089[] = {TX(929), Value(3.0)}; invoke(t29088, NM(1140), SITE(18638), t29089, uint32_t(2)); }); }), ({ const Value t29090 = element(l_18790, 1.0); ({ const Value t29091[] = {TX(1075), Value(5.0), made(SHAPE(182), {TX(1079)})}; invoke(t29090, NM(1140), SITE(18639), t29091, uint32_t(3)); }); }), ({ const Value t29092 = element(l_18790, 2.0); ({ const Value t29093[] = {TX(1241), Value(3.0)}; invoke(t29092, NM(1140), SITE(18640), t29093, uint32_t(2)); }); })}; invoke(t29086, NM(292), SITE(18641), t29087, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29094 = S44_18789; ({ Arr* t29095 = array(1); spread(t29095, ({ const Value t29096 = l_18790; ({ const Value t29097[] = {Value(function(w1861, "", 1, {}, 2))}; invoke(t29096, NM(16), SITE(18642), t29097, uint32_t(1)); }); })); const Value t29095r = invoke(t29094, NM(292), SITE(18643), t29095->a, uint32_t(t29095->n)); keep(t29095); t29095r; }); })});
(void)(co_await Each{({ const Value t29098[] = {S44_18789, element(l_18790, 0.0), element(l_18790, 1.0), Value(9.0)}; call(G.chat_7562, undefined, t29098, uint32_t(4)); })});
(void)(co_await Each{({ const Value t29099 = S44_18789; ({ Arr* t29100 = array(1); spread(t29100, ({ const Value t29101 = l_18790; ({ const Value t29102[] = {Value(function(w1862, "", 1, {}, 2))}; invoke(t29101, NM(16), SITE(18644), t29102, uint32_t(1)); }); })); const Value t29100r = invoke(t29099, NM(292), SITE(18645), t29100->a, uint32_t(t29100->n)); keep(t29100); t29100r; }); })});
co_return undefined;
}
Value w1858(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1858(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69388
Value w1879(const Call& c) { (void)c;     Value a2_18842 = c[0]; 
(void)({ const Value t29471 = ({ 0.0; undefined; }); set(a2_18842, NM(84), t29471, SITE(18907)); t29471; });
(void)({ const Value t29472 = a2_18842; const Value t29474 = get(t29472, NM(7), SITE(18908)); const double t29475 = (num(t29474) - 1.0); set(t29472, NM(7), Value(t29475), SITE(18909)); t29475; });
return undefined;
}
// function 72228
Value w1953(const Call& c) { (void)c;   const double W9_19224 = num(c.fn->held_()[0]); const Value c2_19138 = c.fn->held_()[1]; const Value q2_19144 = c.fn->held_()[2];   
(void)({ const double t30470 = W9_19224; set(c2_19138, NM(290), Value(t30470), SITE(19725)); t30470; });
(void)({ const Value t30471 = c2_19138; ({ const Value t30472[] = {get(q2_19144, NM(129), SITE(19726))}; invoke(t30471, NM(291), SITE(19727), t30472, uint32_t(1)); }); });
return undefined;
}
// high4 74889
double f2014(Value e_20171, Value plane2_20149, Value r4_20136, Value f3_20020, double T1_20157) { 
return (truthy(plane2_20149) ? (({ Value t32440 = get(get(e_20171, NM(124), SITE(20961)), NM(1247), SITE(20962)); (num(t32440) - num(element(get(r4_20136, NM(174), SITE(20963)), 0.0))); }) * num(f3_20020)) : T1_20157);
}
// liveAt 75799
Value f2031(Value place9_20400, Value done2_20401, Value get_20402, Value now5_20403) { Globals& G = *now_; if (missing(now5_20403)) now5_20403 = ({ const Value t32673 = global(NM(745), SITE(21147)); invoke(t32673, NM(219), SITE(21148), nullptr, uint32_t(0)); }); 
Value q2_20404 = ({ const Value t32674 = G.asked2_2390; ({ const Value t32675[] = {get(place9_20400, NM(91), SITE(21149))}; invoke(t32674, NM(75), SITE(21150), t32675, uint32_t(1)); }); });
if ((!truthy(q2_20404) || ({ double t32676 = (num(now5_20403) - num(get(q2_20404, NM(81), SITE(21151)))); (t32676 >= G.EVERY4_2373); }))) {
(void)({ const Value t32677 = G.asked2_2390; ({ const Value t32678[] = {get(place9_20400, NM(91), SITE(21152)), (q2_20404 = made(SHAPE(395), {now5_20403, ({ const Value t32679[] = {place9_20400, get_20402}; call(G.fetchLive_7611, undefined, t32679, uint32_t(2)); })}))}; invoke(t32677, NM(76), SITE(21153), t32678, uint32_t(2)); }); });
}
(void)({ const Value t32680 = get(q2_20404, NM(1339), SITE(21154)); ({ const Value t32681[] = {done2_20401}; invoke(t32680, NM(1340), SITE(21155), t32681, uint32_t(1)); }); });
return undefined;
}
// blob3 79431
Value f2106(Value s2_20861, double dx_20862, double dy_20863, double k_20864, Value m3_20710, Value c2_20699, Value PX_20703, Value z_20709, Value PY_20704, Value world_20705) { Globals& G = *now_; 
const Value t33760 = listOf(s2_20861); Value X_20865 = element(t33760, 0.0); Value v_20866 = element(t33760, 1.0); Value r4_20867 = element(t33760, 2.0); Value i_20868 = element(t33760, 3.0); const Value t33761 = listOf(f2101(X_20865, v_20866, PX_20703, z_20709, m3_20710, PY_20704, world_20705)); Value x_20869 = element(t33761, 0.0); Value y_20870 = element(t33761, 1.0); double n3_20871 = 6.0; double R6_20872 = ((num(r4_20867) * num(m3_20710)) * k_20864);
{ double e_20873 = 0.0;
for (; (e_20873 <= n3_20871); (e_20873 = (e_20873 + 1.0))) {
{
Value w_20874 = ({ double t33765 = ({ double t33763 = (e_20873 / n3_20871); (t33763 * G.TAU32_2539); }); add(Value(t33765), ({ const Value t33764[] = {i_20868, Value(5.0)}; call(G.hash_268, undefined, t33764, uint32_t(2)); })); }); double l_20875 = (R6_20872 * (0.82 + (0.3 * num(({ const Value t33766[] = {i_20868, Value(Jmod(e_20873, n3_20871))}; call(G.hash_268, undefined, t33766, uint32_t(2)); }))))); Value px3_20876 = add(add(x_20869, Value((dx_20862 * num(m3_20710)))), Value(((std::cos(num(w_20874)) * l_20875) * 1.25))); Value py2_20877 = add(add(y_20870, Value((dy_20863 * num(m3_20710)))), Value(((std::sin(num(w_20874)) * l_20875) * 0.82)));
if (truthy(e_20873)) { (void)({ const Value t33767 = c2_20699; ({ const Value t33768[] = {px3_20876, py2_20877}; invoke(t33767, NM(276), SITE(21674), t33768, uint32_t(2)); }); });
 } else { (void)({ const Value t33769 = c2_20699; ({ const Value t33770[] = {px3_20876, py2_20877}; invoke(t33769, NM(326), SITE(21675), t33770, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// stones 79603
Value f2122(Value p_21033, Value x_21034, Value y_21035, Value k_21036, double top3_21037, Value c2_20930) { Globals& G = *now_; 
double N8_21038 = (1.0 + double(i32((num(get(p_21033, NM(580), SITE(21794))) * 3.0)) | i32(0.0)));
{ double e_21039 = 0.0;
for (; (e_21039 < N8_21038); (e_21039 = (e_21039 + 1.0))) {
{
double r4_21040 = ((0.14 + (0.34 * Jpow(num(({ const Value t33955[] = {get(p_21033, NM(532), SITE(21795)), Value((41.0 + e_21039))}; call(G.hash_268, undefined, t33955, uint32_t(2)); })), 2.0))) * num(k_21036)); Value X_21041 = add(x_21034, Value((((num(({ const Value t33956[] = {get(p_21033, NM(532), SITE(21796)), Value((44.0 + e_21039))}; call(G.hash_268, undefined, t33956, uint32_t(2)); })) - 0.5) * 2.4) * num(k_21036)))); Value Y_21042 = add(y_21035, Value((((num(({ const Value t33957[] = {get(p_21033, NM(532), SITE(21797)), Value((47.0 + e_21039))}; call(G.hash_268, undefined, t33957, uint32_t(2)); })) - 0.5) * 0.5) * num(k_21036))));
if ((r4_21040 < 0.7)) {
continue;
}
if (truthy(top3_21037)) {
{
(void)({ const Value t33958 = c2_20930; ({ const Value t33959[] = {Value((num(X_21041) - (r4_21040 * 0.8))), Value((num(Y_21042) - (r4_21040 * 0.5)))}; invoke(t33958, NM(326), SITE(21798), t33959, uint32_t(2)); }); });
(void)({ const Value t33960 = c2_20930; ({ const Value t33961[] = {Value((num(X_21041) - (r4_21040 * 0.25))), Value((num(Y_21042) - (r4_21040 * 1.02)))}; invoke(t33960, NM(276), SITE(21799), t33961, uint32_t(2)); }); });
(void)({ const Value t33962 = c2_20930; ({ const Value t33963[] = {add(X_21041, Value((r4_21040 * 0.55))), Value((num(Y_21042) - (r4_21040 * 0.86)))}; invoke(t33962, NM(276), SITE(21800), t33963, uint32_t(2)); }); });
(void)({ const Value t33964 = c2_20930; ({ const Value t33965[] = {add(X_21041, Value((r4_21040 * 0.75))), Value((num(Y_21042) - (r4_21040 * 0.5)))}; invoke(t33964, NM(276), SITE(21801), t33965, uint32_t(2)); }); });
(void)({ const Value t33966 = c2_20930; invoke(t33966, NM(277), SITE(21802), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t33967 = c2_20930; ({ const Value t33968[] = {Value((num(X_21041) - r4_21040)), Y_21042}; invoke(t33967, NM(326), SITE(21803), t33968, uint32_t(2)); }); });
(void)({ const Value t33969 = c2_20930; ({ const Value t33970[] = {Value((num(X_21041) - (r4_21040 * 0.85))), Value((num(Y_21042) - (r4_21040 * 0.6)))}; invoke(t33969, NM(276), SITE(21804), t33970, uint32_t(2)); }); });
(void)({ const Value t33971 = c2_20930; ({ const Value t33972[] = {Value((num(X_21041) - (r4_21040 * 0.25))), Value((num(Y_21042) - (r4_21040 * 1.05)))}; invoke(t33971, NM(276), SITE(21805), t33972, uint32_t(2)); }); });
(void)({ const Value t33973 = c2_20930; ({ const Value t33974[] = {add(X_21041, Value((r4_21040 * 0.6))), Value((num(Y_21042) - (r4_21040 * 0.9)))}; invoke(t33973, NM(276), SITE(21806), t33974, uint32_t(2)); }); });
(void)({ const Value t33975 = c2_20930; ({ const Value t33976[] = {add(X_21041, Value((r4_21040 * 1.05))), Value((num(Y_21042) - (r4_21040 * 0.3)))}; invoke(t33975, NM(276), SITE(21807), t33976, uint32_t(2)); }); });
(void)({ const Value t33977 = c2_20930; ({ const Value t33978[] = {add(X_21041, Value((r4_21040 * 0.95))), add(Y_21042, Value((r4_21040 * 0.05)))}; invoke(t33977, NM(276), SITE(21808), t33978, uint32_t(2)); }); });
(void)({ const Value t33979 = c2_20930; invoke(t33979, NM(277), SITE(21809), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// lit8 80530
bool f2233(Value k_21585, Value now5_21582) { 
return (equal(k_21585, now5_21582) || (equal(now5_21582, TX(60)) && !equal(k_21585, TX(57))));
}
// function 81030
Value w2256(const Call& c) { (void)c;   const Value M22_21756 = c.fn->held_()[0]; const double grey2_21733 = num(c.fn->held_()[1]); const Value land3_21757 = c.fn->held_()[2]; const Value dusty2_21735 = c.fn->held_()[3]; const Value share__21742 = c.fn->held_()[4];  Value o_21894 = c[0]; 
return f2253(o_21894, M22_21756, grey2_21733, land3_21757, dusty2_21735, share__21742);
}
// sideStreets 83541
Value f2339(Value za_22961, Value zb_22962, Value Ha_22963, Value Hb_22964, Box* near14_22331, Value box11_22180, Box* right3_22214, Box* c2_22179, Box* tone3_22280, Box* line10_22276, Box* L5_22237, Box* airy2_22278, Box* PX_22215, Box* PY_22216, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209, Box* frost_22270, Box* snowy7_22269, Box* white2_22231, Box* ground9_22273, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
for (Walk t38357(near14_22331->v); t38357.next();) { Value i_22965 = t38357.now();
{
if (!equal(get(i_22965, NM(83), SITE(24515)), TX(616))) {
continue;
}
Value p_22966 = f2337(get(i_22965, NM(103), SITE(24516)), za_22961, zb_22962, Ha_22963, Hb_22964, PX_22215, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209);
if (((({ double t38359 = ({ Value t38358 = element(element(p_22966, 1.0), 0.0); Jmax(num(t38358), num(element(element(p_22966, 2.0), 0.0))); }); less(Value(t38359), get(box11_22180, NM(7), SITE(24517)), 0); }) || less(Value(({ Value t38360 = element(element(p_22966, 0.0), 0.0); Jmin(num(t38360), num(element(element(p_22966, 3.0), 0.0))); })), right3_22214->v, 1)) || ({ Value t38361 = element(element(p_22966, 2.0), 1.0); less(t38361, element(element(p_22966, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t38362 = c2_22179->v; invoke(t38362, NM(119), SITE(24518), nullptr, uint32_t(0)); });
(void)({ const Value t38363 = c2_22179->v; ({ Arr* t38364 = array(1); spread(t38364, element(p_22966, 0.0)); const Value t38364r = invoke(t38363, NM(326), SITE(24519), t38364->a, uint32_t(t38364->n)); keep(t38364); t38364r; }); });
{ double e_22967 = 1.0;
for (; (e_22967 < 4.0); (e_22967 = (e_22967 + 1.0))) {
(void)({ const Value t38366 = c2_22179->v; ({ Arr* t38367 = array(1); spread(t38367, element(p_22966, e_22967)); const Value t38367r = invoke(t38366, NM(276), SITE(24520), t38367->a, uint32_t(t38367->n)); keep(t38367); t38367r; }); });
} }
(void)({ const Value t38368 = c2_22179->v; invoke(t38368, NM(277), SITE(24521), nullptr, uint32_t(0)); });
if (less(za_22961, Value(60.5), 1)) {
{
Value g_22968 = ({ const Value t38369 = c2_22179->v; ({ const Value t38370[] = {Value(0.0), Value(({ Value t38371 = element(element(p_22966, 0.0), 1.0); Jmin(num(t38371), num(element(element(p_22966, 1.0), 1.0))); })), Value(0.0), Value(({ Value t38372 = element(element(p_22966, 2.0), 1.0); Jmax(num(t38372), num(element(element(p_22966, 3.0), 1.0))); }))}; invoke(t38369, NM(301), SITE(24522), t38370, uint32_t(4)); }); });
(void)({ const Value t38373 = g_22968; ({ const Value t38374[] = {Value(0.0), ({ const Value t38375[] = {f2611(za_22961, f2336(frost_22270, L5_22237, snowy7_22269, white2_22231), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207)}; call(G.css2_2578, undefined, t38375, uint32_t(1)); })}; invoke(t38373, NM(45), SITE(24523), t38374, uint32_t(2)); }); });
(void)({ const Value t38376 = g_22968; ({ const Value t38377[] = {Value(1.0), ({ const Value t38378[] = {(less(zb_22962, Value(60.0), 1) ? f2611(zb_22962, f2336(frost_22270, L5_22237, snowy7_22269, white2_22231), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207) : f2336(frost_22270, L5_22237, snowy7_22269, white2_22231))}; call(G.css2_2578, undefined, t38378, uint32_t(1)); })}; invoke(t38376, NM(45), SITE(24524), t38377, uint32_t(2)); }); });
(void)({ const Value t38379 = g_22968; set(c2_22179->v, NM(27), t38379, SITE(24525)); t38379; });
}
} else {
(void)({ Value t38382 = c2_22179->v; ({ const Value t38381 = ({ const Value t38380[] = {f2336(frost_22270, L5_22237, snowy7_22269, white2_22231)}; call(G.css2_2578, undefined, t38380, uint32_t(1)); }); set(t38382, NM(27), t38381, SITE(24526)); t38381; }); });
}
(void)({ const Value t38383[] = {Value(function(w2340, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; call(G.plain2_1077, undefined, t38383, uint32_t(1)); });
(void)({ const Value t38384 = c2_22179->v; invoke(t38384, NM(119), SITE(24527), nullptr, uint32_t(0)); });
(void)({ const Value t38385 = c2_22179->v; ({ Arr* t38386 = array(1); spread(t38386, element(p_22966, 0.0)); const Value t38386r = invoke(t38385, NM(326), SITE(24528), t38386->a, uint32_t(t38386->n)); keep(t38386); t38386r; }); });
(void)({ const Value t38387 = c2_22179->v; ({ Arr* t38388 = array(1); spread(t38388, element(p_22966, 3.0)); const Value t38388r = invoke(t38387, NM(276), SITE(24529), t38388->a, uint32_t(t38388->n)); keep(t38388); t38388r; }); });
(void)({ const Value t38389 = c2_22179->v; ({ Arr* t38390 = array(1); spread(t38390, element(p_22966, 1.0)); const Value t38390r = invoke(t38389, NM(326), SITE(24530), t38390->a, uint32_t(t38390->n)); keep(t38390); t38390r; }); });
(void)({ const Value t38391 = c2_22179->v; ({ Arr* t38392 = array(1); spread(t38392, element(p_22966, 2.0)); const Value t38392r = invoke(t38391, NM(276), SITE(24531), t38392->a, uint32_t(t38392->n)); keep(t38392); t38392r; }); });
(void)({ Value t38396 = c2_22179->v; ({ const Value t38395 = ({ const Value t38393[] = {({ const Value t38394[] = {line10_22276->v, get(L5_22237->v, NM(104), SITE(24532)), Value(0.3)}; call(G.mixc3_2579, undefined, t38394, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2609(za_22961, st6_22182, here3_22207)))))}; call(G.css2_2578, undefined, t38393, uint32_t(2)); }); set(t38396, NM(289), t38395, SITE(24533)); t38395; }); });
(void)({ const double t38397 = 1.0; set(c2_22179->v, NM(290), Value(t38397), SITE(24534)); t38397; });
(void)({ const Value t38398 = c2_22179->v; invoke(t38398, NM(291), SITE(24535), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// step5 84397
double f2414(double i_23538, Value l_23520) { 
return Jmin(5.0, std::ceil(((num(element(l_23520, (i_23538 + 3.0))) - 28.0) / 4.4)));
}
// function 84466
Value w2421(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39846 = c2_22179->v; invoke(t39846, NM(204), SITE(25323), nullptr, uint32_t(0)); });
}
// w2 84949
double f2444(double k2_23800, double m3_23659) { 
return ((3.4 - (2.5 * k2_23800)) * m3_23659);
}
// picnic2 86251
Value f2538(double x_24435, Value y_24436, Value a2_24437, Box* c2_22179) { Globals& G = *now_; 
(void)({ Value t42336 = c2_22179->v; ({ const Value t42335 = ({ const Value t42334[] = {G.WHITE10_2655, a2_24437}; call(G.css2_2578, undefined, t42334, uint32_t(2)); }); set(t42336, NM(289), t42335, SITE(26790)); t42335; }); });
(void)({ const double t42337 = 1.2; set(c2_22179->v, NM(290), Value(t42337), SITE(26791)); t42337; });
(void)({ const Value t42338 = c2_22179->v; invoke(t42338, NM(119), SITE(26792), nullptr, uint32_t(0)); });
(void)({ const Value t42339 = c2_22179->v; ({ const Value t42340[] = {Value((x_24435 - 4.0)), Value((num(y_24436) - 2.0))}; invoke(t42339, NM(326), SITE(26793), t42340, uint32_t(2)); }); });
(void)({ const Value t42341 = c2_22179->v; ({ const Value t42342[] = {Value((x_24435 + 4.0)), Value((num(y_24436) - 2.0))}; invoke(t42341, NM(276), SITE(26794), t42342, uint32_t(2)); }); });
(void)({ const Value t42343 = c2_22179->v; ({ const Value t42344[] = {Value((x_24435 - 6.0)), add(y_24436, Value(1.4))}; invoke(t42343, NM(326), SITE(26795), t42344, uint32_t(2)); }); });
(void)({ const Value t42345 = c2_22179->v; ({ const Value t42346[] = {Value((x_24435 + 6.0)), add(y_24436, Value(1.4))}; invoke(t42345, NM(276), SITE(26796), t42346, uint32_t(2)); }); });
(void)({ const Value t42347 = c2_22179->v; ({ const Value t42348[] = {Value((x_24435 - 2.4)), Value((num(y_24436) - 2.0))}; invoke(t42347, NM(326), SITE(26797), t42348, uint32_t(2)); }); });
(void)({ const Value t42349 = c2_22179->v; ({ const Value t42350[] = {Value((x_24435 - 4.4)), add(y_24436, Value(5.0))}; invoke(t42349, NM(276), SITE(26798), t42350, uint32_t(2)); }); });
(void)({ const Value t42351 = c2_22179->v; ({ const Value t42352[] = {Value((x_24435 + 2.4)), Value((num(y_24436) - 2.0))}; invoke(t42351, NM(326), SITE(26799), t42352, uint32_t(2)); }); });
(void)({ const Value t42353 = c2_22179->v; ({ const Value t42354[] = {Value((x_24435 + 4.4)), add(y_24436, Value(5.0))}; invoke(t42353, NM(276), SITE(26800), t42354, uint32_t(2)); }); });
(void)({ const Value t42355 = c2_22179->v; invoke(t42355, NM(291), SITE(26801), nullptr, uint32_t(0)); });
return undefined;
}
// function 86485
Value w2565(const Call& c) { (void)c;   const Value st6_22182 = c.fn->held_()[0]; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_22458 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_22457 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_22446 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_22459 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine7_22463 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t42760 = st6_22182; ({ const Value t42761[] = {c2_22179->v, myX_22458->v, carY_22457->v, me_22446->v, pitch_22459->v, mine7_22463->v}; invoke(t42760, NM(1146), SITE(27067), t42761, uint32_t(6)); }); });
}
// PX 82277
Value f2590(Value X_24810, Value z_24811, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192) { 
return add(carX_22210->v, Value(({ double t43259 = ((num(X_24810) - num(s2_22202->v)) * num(f3_22200->v)); (t43259 / num(add(z_24811, dz_22192->v))); })));
}
Value w2590(const Call& c) { (void)c; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2590(c[0], c[1], carX_22210, s2_22202, f3_22200, dz_22192)); }
// function 82278
Value w2592(const Call& c) { Globals& G = *now_; (void)c;     Value d_24814 = c[0]; 
return Value((num(d_24814) - ({ double t43261 = G.TAU35_2641; (t43261 * Jround((num(d_24814) / G.TAU35_2641))); })));
}
// isSea 82288
bool f2605(Value q2_24834, Box* RG_22193) { 
return !!truthy(get(element(RG_22193->v, q2_24834), NM(699), SITE(27343)));
}
// thing 82942
Value w2662(const Call& c) { (void)c;   Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22181 = c.fn->held_()[4]; Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value MATS_22267 = c.fn->held_()[8]; const Value line__22277 = c.fn->held_()[9]; Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box11_22180 = c.fn->held_()[18]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st6_22182 = c.fn->held_()[24]; Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__22195 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_25044 = c[0]; 
return f2433(q2_25044, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, airy2_22278, tone3_22280, L5_22237, MATS_22267, line__22277, win3_22259, c2_22179, time_22194, bot_22213, big4_22284, here3_22207, land3_22197, turn8_22196, box11_22180, right3_22214, hour_22255, k_22199, carX_22210, s2_22202, st6_22182, yh_22212, H0_22209, ground9_22273, gone__22195, keep4_22291, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, X0_22315, X1_22316, line10_22276, pale2_22275, white2_22231, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287);
}
// X 86431
double f2702(Value x_25261, Box* s2_22202, Box* carX_22210, Box* dz_22192, Box* f3_22200, Value at19_25257) { 
return ({ Value t43743 = add(s2_22202->v, Value((({ double t43738 = (num(x_25261) - num(carX_22210->v)); (t43738 * num(add(Value(21.5), dz_22192->v))); }) / num(f3_22200->v)))); (num(t43743) - num(({ const Value t43742 = ({ Value t43740; t43740 = ({ const Value t43741 = at19_25257; if (t43741.none()) goto L43739; get(t43741, NM(103), SITE(27622)); }); L43739: t43740; }); truthy(t43742) ? t43742 : Value(0.0); }))); });
}
// function 91573
Value w2827(const Call& c) { (void)c;   const Value l_25998 = c.fn->held_()[0]; Box* i_26001 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_26004 = c[0]; 
return Value((((!equal(q2_26004, element(l_25998, (num(i_26001->v) - 1.0))) && !equal(q2_26004, element(l_25998, (num(i_26001->v) - 2.0)))) && !equal(q2_26004, element(l_25998, add(i_26001->v, Value(1.0))))) && !equal(q2_26004, element(l_25998, add(i_26001->v, Value(2.0))))));
}
// X 92206
Value f2877(Value a2_26409, Value x_26390, Value m3_26392) { 
return add(x_26390, Value((num(a2_26409) * num(m3_26392))));
}
// function 92465
Value w2901(const Call& c) { (void)c;   const double a2_26532 = num(c.fn->held_()[0]); const double w_26533 = num(c.fn->held_()[1]);  Value K3_26552 = c[0]; Value P16_26553 = c[1]; 
(void)({ const Value t46363 = P16_26553; ({ const Value t46364[] = {Value(14.0), Value(function(w2902, "", 1, {Value(a2_26532), Value(w_26533), K3_26552}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t46363, NM(197), SITE(29379), t46364, uint32_t(4)); }); });
(void)({ const Value t46365 = P16_26553; ({ const Value t46366[] = {Value((a2_26532 + (w_26533 / 2.0))), Value(3.0), Value((w_26533 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t46365, NM(498), SITE(29380), t46366, uint32_t(5)); }); });
return undefined;
}
// path4 99803
Value f3038(Value c2_27415, Value top3_27429, Value y12_27432) { 
(void)({ const Value t48461 = c2_27415; invoke(t48461, NM(119), SITE(30598), nullptr, uint32_t(0)); });
(void)({ const Value t48462 = c2_27415; ({ const Value t48463[] = {element(element(top3_27429, 0.0), 0.0), y12_27432}; invoke(t48462, NM(326), SITE(30599), t48463, uint32_t(2)); }); });
for (Walk t48464(top3_27429); t48464.next();) { const Value t48465 = listOf(t48464.now()); Value x_27449 = element(t48465, 0.0); Value y_27450 = element(t48465, 1.0);
(void)({ const Value t48466 = c2_27415; ({ const Value t48467[] = {x_27449, y_27450}; invoke(t48466, NM(276), SITE(30600), t48467, uint32_t(2)); }); });
}
(void)({ const Value t48468 = c2_27415; ({ const Value t48469[] = {element(({ const Value t48470 = top3_27429; ({ const Value t48471[] = {Value((-1.0))}; invoke(t48470, NM(81), SITE(30601), t48471, uint32_t(1)); }); }), 0.0), y12_27432}; invoke(t48468, NM(276), SITE(30602), t48469, uint32_t(2)); }); });
(void)({ const Value t48472 = c2_27415; invoke(t48472, NM(277), SITE(30603), nullptr, uint32_t(0)); });
return undefined;
}
// water3 101640
Value f3124(Value K2_28159) { Globals& G = *now_; 
const Value t49843 = K2_28159; needObject(t49843); Value c2_28160 = get(t49843, NM(186), SITE(31429)); Value L5_28161 = get(t49843, NM(207), SITE(31430)); Value world_28162 = get(t49843, NM(515), SITE(31431)); Value PX_28163 = get(t49843, NM(523), SITE(31432)); Value PY_28164 = get(t49843, NM(524), SITE(31433)); Value css12_28165 = get(t49843, NM(479), SITE(31434)); Value mixc18_28166 = get(t49843, NM(480), SITE(31435)); Value tone3_28167 = get(t49843, NM(372), SITE(31436)); Value box11_28168 = get(t49843, NM(488), SITE(31437)); Value right3_28169 = get(t49843, NM(526), SITE(31438)); Value f3_28170 = get(t49843, NM(116), SITE(31439)); Value dz_28171 = get(t49843, NM(517), SITE(31440)); Value R6_28172 = get((less(({ Value t49847; t49847 = ({ const Value t49849 = get(({ Value t49848 = get(K2_28159, NM(619), SITE(31445)); element(t49848, get(K2_28159, NM(620), SITE(31446))); }), NM(676), SITE(31447)); if (t49849.none()) goto L49846; get(t49849, NM(677), SITE(31448)); }); L49846: t49847; }), Value(1.0), 1) ? ({ Value t49844 = get(K2_28159, NM(619), SITE(31441)); element(t49844, get(K2_28159, NM(620), SITE(31442))); }) : ({ Value t49845 = get(K2_28159, NM(619), SITE(31443)); element(t49845, get(K2_28159, NM(622), SITE(31444))); })), NM(676), SITE(31449)); Value top3_28173 = Value(array()); double step5_28174 = 8.0;
bool any2_28175 = false;
{ double i_28184 = std::floor((num(({ Value t49854 = get(K2_28159, NM(103), SITE(31450)); add(t49854, Value((({ double t49853 = ({ double t49852 = (num(get(box11_28168, NM(7), SITE(31451))) - 20.0); (t49852 - num(({ const Value t49851[] = {get(K2_28159, NM(103), SITE(31452)), Value(300.0)}; call(PX_28163, undefined, t49851, uint32_t(2)); }))); }); (t49853 * num(add(Value(300.0), dz_28171))); }) / num(f3_28170)))); })) / step5_28174)); Value x_28185 = Value((-9000000000.0));
for (; ({ Value t49855 = x_28185; less(t49855, add(right3_28169, Value(20.0)), 2); }); (i_28184 = (i_28184 + 1.0))) {
{
(void)(x_28185 = ({ const Value t49856[] = {Value((i_28184 * step5_28174)), Value(300.0)}; call(PX_28163, undefined, t49856, uint32_t(2)); }));
Value zf_28186 = Value(300.0);
{ double e_28187 = 0.0;
for (; (e_28187 < 2.0); (e_28187 = (e_28187 + 1.0))) {
(void)(zf_28186 = ({ const Value t49858[] = {world_28162, ({ Value t49862 = get(K2_28159, NM(103), SITE(31453)); add(t49862, Value((({ double t49861 = ({ Value t49860 = x_28185; (num(t49860) - num(({ const Value t49859[] = {get(K2_28159, NM(103), SITE(31454)), Value(30.0)}; call(PX_28163, undefined, t49859, uint32_t(2)); }))); }); (t49861 * num(add(zf_28186, dz_28171))); }) / num(f3_28170)))); })}; call(G.far3_1114, undefined, t49858, uint32_t(2)); }));
} }
if (less(({ const Value t49863 = world_28162; ({ const Value t49864[] = {({ Value t49868 = get(K2_28159, NM(103), SITE(31455)); add(t49868, Value((({ double t49867 = ({ Value t49866 = x_28185; (num(t49866) - num(({ const Value t49865[] = {get(K2_28159, NM(103), SITE(31456)), Value(30.0)}; call(PX_28163, undefined, t49865, uint32_t(2)); }))); }); (t49867 * num(add(Value(120.0), dz_28171))); }) / num(f3_28170)))); })}; invoke(t49863, NM(42), SITE(31457), t49864, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_28186 = Value(78.0));
}
if (less(zf_28186, Value(84.0), 1)) {
(void)(any2_28175 = true);
}
(void)({ const Value t49869 = top3_28173; ({ const Value t49870[] = {listed({x_28185, ({ const Value t49871[] = {get(R6_28172, NM(677), SITE(31458)), zf_28186}; call(PY_28164, undefined, t49871, uint32_t(2)); })})}; invoke(t49869, NM(2), SITE(31459), t49870, uint32_t(1)); }); });
}
} }
if (!any2_28175) {
return undefined;
}
Value y12_28176 = ({ const Value t49872[] = {get(R6_28172, NM(677), SITE(31460)), Value(78.0)}; call(PY_28164, undefined, t49872, uint32_t(2)); }); double y02_28177 = num(({ const Value t49873 = global(NM(14), SITE(31461)); ({ Arr* t49874 = array(1); spread(t49874, ({ const Value t49875 = top3_28173; ({ const Value t49876[] = {Value(function(w3125, "", 1, {}, 2))}; invoke(t49875, NM(16), SITE(31462), t49876, uint32_t(1)); }); })); const Value t49874r = invoke(t49873, NM(134), SITE(31463), t49874->a, uint32_t(t49874->n)); keep(t49874); t49874r; }); })); Value g_28178 = ({ const Value t49877 = c2_28160; ({ const Value t49878[] = {Value(0.0), Value(y02_28177), Value(0.0), Value(Jmax(num(y12_28176), (y02_28177 + 4.0)))}; invoke(t49877, NM(301), SITE(31464), t49878, uint32_t(4)); }); }); Value wood5_28179 = ({ const Value t49879[] = {({ const Value t49880[] = {Value(500.0), ({ const Value t49881 = L5_28161; ({ const Value t49882[] = {listed({Value(75.0), Value(89.0), Value(57.0)})}; invoke(t49881, NM(193), SITE(31465), t49882, uint32_t(1)); }); })}; call(tone3_28167, undefined, t49880, uint32_t(2)); }), get(L5_28161, NM(104), SITE(31466)), Value(0.3)}; call(mixc18_28166, undefined, t49879, uint32_t(3)); }); Value sky3_28180 = ({ const Value t49883[] = {get(L5_28161, NM(13), SITE(31467)), get(L5_28161, NM(506), SITE(31468)), Value(0.7)}; call(mixc18_28166, undefined, t49883, uint32_t(3)); }); Value deep4_28181 = ({ const Value t49884[] = {sky3_28180, ({ const Value t49885 = L5_28161; ({ const Value t49886[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t49885, NM(193), SITE(31469), t49886, uint32_t(1)); }); }), Value(0.42)}; call(mixc18_28166, undefined, t49884, uint32_t(3)); });
(void)({ const Value t49887 = g_28178; ({ const Value t49888[] = {Value(0.0), ({ const Value t49889[] = {({ const Value t49890[] = {wood5_28179, deep4_28181, Value(0.3)}; call(mixc18_28166, undefined, t49890, uint32_t(3)); })}; call(css12_28165, undefined, t49889, uint32_t(1)); })}; invoke(t49887, NM(45), SITE(31470), t49888, uint32_t(2)); }); });
(void)({ const Value t49891 = g_28178; ({ const Value t49892[] = {Value(0.28), ({ const Value t49893[] = {({ const Value t49894[] = {wood5_28179, deep4_28181, Value(0.75)}; call(mixc18_28166, undefined, t49894, uint32_t(3)); })}; call(css12_28165, undefined, t49893, uint32_t(1)); })}; invoke(t49891, NM(45), SITE(31471), t49892, uint32_t(2)); }); });
(void)({ const Value t49895 = g_28178; ({ const Value t49896[] = {Value(0.7), ({ const Value t49897[] = {deep4_28181}; call(css12_28165, undefined, t49897, uint32_t(1)); })}; invoke(t49895, NM(45), SITE(31472), t49896, uint32_t(2)); }); });
(void)({ const Value t49898 = g_28178; ({ const Value t49899[] = {Value(1.0), ({ const Value t49900[] = {({ const Value t49901[] = {deep4_28181, get(L5_28161, NM(104), SITE(31473)), Value(0.3)}; call(mixc18_28166, undefined, t49901, uint32_t(3)); })}; call(css12_28165, undefined, t49900, uint32_t(1)); })}; invoke(t49898, NM(45), SITE(31474), t49899, uint32_t(2)); }); });
(void)f3126(c2_28160, top3_28173, y12_28176);
(void)({ const Value t49902 = g_28178; set(c2_28160, NM(27), t49902, SITE(31475)); t49902; });
(void)({ const Value t49903 = c2_28160; invoke(t49903, NM(204), SITE(31476), nullptr, uint32_t(0)); });
(void)f472(K2_28159, 0.7);
(void)({ const Value t49904 = c2_28160; invoke(t49904, NM(119), SITE(31477), nullptr, uint32_t(0)); });
(void)({ const Value t49905 = top3_28173; ({ const Value t49906[] = {Value(function(w3127, "", 2, {c2_28160}, 2))}; invoke(t49905, NM(21), SITE(31478), t49906, uint32_t(1)); }); });
(void)({ const Value t49909 = ({ const Value t49907[] = {({ const Value t49908[] = {get(K2_28159, NM(49), SITE(31479)), wood5_28179, Value(0.3)}; call(mixc18_28166, undefined, t49908, uint32_t(3)); }), Value(0.6)}; call(css12_28165, undefined, t49907, uint32_t(2)); }); set(c2_28160, NM(289), t49909, SITE(31480)); t49909; });
(void)({ const double t49910 = 0.9; set(c2_28160, NM(290), Value(t49910), SITE(31481)); t49910; });
(void)({ const Value t49911 = c2_28160; invoke(t49911, NM(291), SITE(31482), nullptr, uint32_t(0)); });
(void)({ const Value t49912 = c2_28160; invoke(t49912, NM(35), SITE(31483), nullptr, uint32_t(0)); });
(void)f3126(c2_28160, top3_28173, y12_28176);
(void)({ const Value t49913 = c2_28160; invoke(t49913, NM(121), SITE(31484), nullptr, uint32_t(0)); });
(void)({ const Value t49914[] = {K2_28159, made(SHAPE(525), {get(R6_28172, NM(677), SITE(31485)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_7376, undefined, t49914, uint32_t(2)); });
(void)({ const Value t49915 = c2_28160; invoke(t49915, NM(119), SITE(31486), nullptr, uint32_t(0)); });
double T6_28183 = (num(get(K2_28159, NM(507), SITE(31487))) * 0.5);
for (Walk t49916(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t49916.next();) { Value zz_28194 = t49916.now();
{
double G23_28195 = (46.0 + (num(zz_28194) * 0.2)); double m3_28196 = (num(f3_28170) / num(add(zz_28194, dz_28171))); Value y_28197 = ({ const Value t49917[] = {get(R6_28172, NM(677), SITE(31488)), zz_28194}; call(PY_28164, undefined, t49917, uint32_t(2)); });
{ double i_28198 = (std::floor(((({ Value t49919 = get(K2_28159, NM(103), SITE(31489)); (num(t49919) - ((40.0 * num(zz_28194)) / 30.0)); }) - T6_28183) / G23_28195)) - 1.0);
for (; ({ double t49921 = i_28198; (t49921 <= (std::ceil(((num(({ Value t49920 = get(K2_28159, NM(103), SITE(31490)); add(t49920, Value(((60.0 * num(zz_28194)) / 30.0))); })) - T6_28183) / G23_28195)) + 1.0)); }); (i_28198 = (i_28198 + 1.0))) {
{
if (less(({ const Value t49922[] = {get(world_28162, NM(516), SITE(31491)), Value(1460.0), Value(i_28198), zz_28194}; call(G.hash_268, undefined, t49922, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_28199 = ((num(({ double t49924 = i_28198; add(Value(t49924), ({ const Value t49923[] = {get(world_28162, NM(516), SITE(31492)), Value(1461.0), Value(i_28198), zz_28194}; call(G.hash_268, undefined, t49923, uint32_t(4)); })); })) * G23_28195) + T6_28183); Value x_28200 = ({ const Value t49925[] = {Value(X_28199), zz_28194}; call(PX_28163, undefined, t49925, uint32_t(2)); }); double w_28201 = ((1.6 + (5.0 * num(({ const Value t49926[] = {get(world_28162, NM(516), SITE(31493)), Value(1462.0), Value(i_28198), zz_28194}; call(G.hash_268, undefined, t49926, uint32_t(4)); })))) * m3_28196);
if ((less(x_28200, Value((num(get(box11_28168, NM(7), SITE(31494))) - 60.0)), 0) || less(x_28200, add(right3_28169, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t49927 = c2_28160; ({ const Value t49928[] = {add(x_28200, Value(w_28201)), y_28197}; invoke(t49927, NM(326), SITE(31495), t49928, uint32_t(2)); }); });
(void)({ const Value t49929 = c2_28160; ({ const Value t49930[] = {x_28200, y_28197, Value(w_28201), Value(Jmax(0.9, (0.2 * m3_28196))), Value(0.0), Value(0.0), Value(G.TAU41_3187)}; invoke(t49929, NM(324), SITE(31496), t49930, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t49935 = ({ const Value t49931[] = {({ const Value t49932[] = {({ const Value t49933 = L5_28161; ({ const Value t49934[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t49933, NM(193), SITE(31497), t49934, uint32_t(1)); }); }), get(L5_28161, NM(104), SITE(31498)), Value(0.25)}; call(mixc18_28166, undefined, t49932, uint32_t(3)); }), Value(0.9)}; call(css12_28165, undefined, t49931, uint32_t(2)); }); set(c2_28160, NM(27), t49935, SITE(31499)); t49935; });
(void)({ const Value t49936 = c2_28160; invoke(t49936, NM(204), SITE(31500), nullptr, uint32_t(0)); });
(void)({ const Value t49937 = c2_28160; invoke(t49937, NM(40), SITE(31501), nullptr, uint32_t(0)); });
return undefined;
}
// function 101652
Value w3125(const Call& c) { (void)c;     Value q2_28188 = c[0]; 
return element(q2_28188, 1.0);
}
// open11 103799
Value f3189(double X_28732, Value world_28720, Value sd_28723, Value K2_28707, Value z_28708) { Globals& G = *now_; 
return ({ const Value t51232 = ({ const Value t51229 = ({ const Value t51226 = ({ const bool t51223 = (less(({ const Value t51218 = world_28720; ({ const Value t51219[] = {Value(X_28732), Value(function(w3190, "", 1, {}, 2))}; invoke(t51218, NM(267), SITE(32246), t51219, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t51220[] = {sd_28723, Value(2321.0), Value((X_28732 / 700.0))}; call(G.noise_269, undefined, t51220, uint32_t(3)); }), Value((-0.42)), 1)); !t51223 ? Value(t51223) : ({ const Value t51221 = K2_28707; ({ const Value t51222[] = {Value(X_28732), Value(26.0)}; invoke(t51221, NM(530), SITE(32247), t51222, uint32_t(2)); }); }); }); !truthy(t51226) ? t51226 : Value(!truthy(({ const Value t51224 = get(K2_28707, NM(450), SITE(32248)); ({ const Value t51225[] = {Value(function(w3191, "", 1, {Value(X_28732)}, 2))}; invoke(t51224, NM(73), SITE(32249), t51225, uint32_t(1)); }); }))); }); !truthy(t51229) ? t51229 : Value(less(({ const Value t51227 = get(K2_28707, NM(104), SITE(32250)); ({ const Value t51228[] = {Value(X_28732), z_28708}; invoke(t51227, NM(137), SITE(32251), t51228, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t51232) ? t51232 : Value(less(({ const Value t51230 = get(K2_28707, NM(104), SITE(32252)); ({ const Value t51231[] = {Value(X_28732), z_28708}; invoke(t51230, NM(531), SITE(32253), t51231, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// function 104275
Value w3223(const Call& c) { Globals& G = *now_; (void)c;   const double h4_29079 = num(c.fn->held_()[0]); const double D11_29081 = num(c.fn->held_()[1]);  Value __29085 = c[0]; Value e_29086 = c[1]; 
return listed({Value((((-h4_29079) + 5.0) + ((num(e_29086) * (G.STOPS_3299 - 10.0)) / 7.0))), Value((D11_29081 + 5.0))});
}
// function 105596
Value w3242(const Call& c) { (void)c;     Value q2_29245 = c[0]; 
return ({ const Value t52223 = get(q2_29245, NM(1710), SITE(32779)); truthy(t52223) ? t52223 : Value(0.0); });
}
// function 105892
Value w3272(const Call& c) { (void)c;     Value v_29500 = c[0]; 
return Value((num(v_29500) * 0.94));
}
// function 111578
Value w3313(const Call& c) { (void)c;   const Value dim15_29950 = c.fn->held_()[0]; const Value c2_29949 = c.fn->held_()[1];  Value p_29953 = c[0]; Value v_29954 = c[1]; Value t53662 = c[2]; if (t53662.undef()) t53662 = Value(true); Value s2_29955 = t53662; 
(void)({ const Value t53664 = ({ const Value t53663[] = {v_29954}; call(dim15_29950, undefined, t53663, uint32_t(1)); }); set(c2_29949, NM(27), t53664, SITE(33604)); t53664; });
(void)({ const Value t53665 = c2_29949; ({ const Value t53666[] = {p_29953}; invoke(t53665, NM(204), SITE(33605), t53666, uint32_t(1)); }); });
if (truthy(s2_29955)) {
(void)({ const Value t53667 = c2_29949; ({ const Value t53668[] = {p_29953}; invoke(t53667, NM(291), SITE(33606), t53668, uint32_t(1)); }); });
}
return undefined;
}
// function 111645
Value w3325(const Call& c) { (void)c;   const Value world_30000 = c.fn->held_()[0];  Value q2_30021 = c[0]; 
return ({ const Value t53751 = world_30000; ({ const Value t53752[] = {q2_30021}; invoke(t53751, NM(42), SITE(33686), t53752, uint32_t(1)); }); });
}
// boards9 112245
Value f3354(Value K2_30287, Value n3_30288, Value z_30289, Value i0_30290, Value N8_30291, Value x02_30292, Value dx_30293, Value SP_30294, Value Y_30295) { Globals& G = *now_; 
const Value t54336 = K2_30287; needObject(t54336); Value c2_30296 = get(t54336, NM(186), SITE(33971)); Value css12_30297 = get(t54336, NM(479), SITE(33972)); Value mixc18_30298 = get(t54336, NM(480), SITE(33973)); Value L5_30299 = get(t54336, NM(207), SITE(33974)); Value tone3_30300 = get(t54336, NM(372), SITE(33975)); Value world_30301 = get(t54336, NM(515), SITE(33976)); Value f3_30302 = get(t54336, NM(116), SITE(33977)); Value dz_30303 = get(t54336, NM(517), SITE(33978)); Value PX_30304 = get(t54336, NM(523), SITE(33979)); Value PY_30305 = get(t54336, NM(524), SITE(33980)); double m3_30306 = (num(f3_30302) / num(add(z_30289, dz_30303))); double F6_30307 = 260.0; Value sd_30308 = get(world_30301, NM(516), SITE(33981)); double D11_30309 = (less(z_30289, Value(200.0), 1) ? 5.0 : 2.6); double a2_30311 = std::floor(((num(i0_30290) * num(dx_30293)) / D11_30309)); double b_30312 = std::ceil(((num(add(i0_30290, N8_30291)) * num(dx_30293)) / D11_30309));
for (Walk t54337(listed({Value(1.0), Value(0.0)})); t54337.next();) { Value pale2_30314 = t54337.now();
{
Value post2_30315 = Value(array()); Value rail4_30316 = Value(array());
{ double i_30318 = a2_30311;
for (; (i_30318 < b_30312); (i_30318 = (i_30318 + 1.0))) {
{
double X_30319 = (i_30318 * D11_30309); double j_30320 = std::floor((X_30319 / F6_30307));
if (((((!equal(Value((less(({ const Value t54339[] = {sd_30308, add(Value(1770.0), n3_30288), Value(j_30320)}; call(G.hash_268, undefined, t54339, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_30314) || less(({ const Value t54340[] = {sd_30308, add(Value(1773.0), n3_30288), Value(j_30320)}; call(G.hash_268, undefined, t54340, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t54341[] = {K2_30287, Value(X_30319), TX(2253)}; call(G.share6_3538, undefined, t54341, uint32_t(3)); }), Value(0.6), 0)) || (less(z_30289, Value(130.0), 0) && !truthy(({ const Value t54342 = K2_30287; ({ const Value t54343[] = {Value(X_30319), Value(24.0)}; invoke(t54342, NM(530), SITE(33982), t54343, uint32_t(2)); }); })))) || less(({ const Value t54344 = get(K2_30287, NM(104), SITE(33983)); ({ const Value t54345[] = {Value(X_30319), z_30289}; invoke(t54344, NM(531), SITE(33984), t54345, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_30321 = ({ const Value t54346[] = {Value(X_30319), z_30289}; call(PX_30304, undefined, t54346, uint32_t(2)); }); Value y_30322 = f3355(X_30319, PY_30305, K2_30287, z_30289);
if ((less(x_30321, Value((num(get(get(K2_30287, NM(488), SITE(33985)), NM(7), SITE(33986))) - 20.0)), 0) || less(x_30321, add(get(K2_30287, NM(526), SITE(33987)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t54347 = post2_30315; ({ const Value t54348[] = {listed({x_30321, y_30322})}; invoke(t54347, NM(2), SITE(33988), t54348, uint32_t(1)); }); });
if ((less(({ const Value t54349[] = {sd_30308, add(Value(1776.0), n3_30288), Value(double(i32(i_30318) >> (u32(5.0) & 31)))}; call(G.hash_268, undefined, t54349, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t54350 = K2_30287; ({ const Value t54351[] = {Value((X_30319 + D11_30309)), Value(24.0)}; invoke(t54350, NM(530), SITE(33989), t54351, uint32_t(2)); }); })) && less(z_30289, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t54352 = rail4_30316; ({ const Value t54353[] = {listed({x_30321, y_30322, ({ const Value t54354[] = {Value((X_30319 + D11_30309)), z_30289}; call(PX_30304, undefined, t54354, uint32_t(2)); }), f3355((X_30319 + D11_30309), PY_30305, K2_30287, z_30289)})}; invoke(t54352, NM(2), SITE(33990), t54353, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_30315, SITE(33991)))) {
continue;
}
Value col_30317 = ({ const Value t54355[] = {({ const Value t54356[] = {z_30289, ({ const Value t54357 = L5_30299; ({ const Value t54358[] = {(truthy(pale2_30314) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t54357, NM(193), SITE(33992), t54358, uint32_t(1)); }); })}; call(tone3_30300, undefined, t54356, uint32_t(2)); }), get(L5_30299, NM(104), SITE(33993)), Value((0.1 + (0.4 * (1.0 - num(get(L5_30299, NM(502), SITE(33994)))))))}; call(mixc18_30298, undefined, t54355, uint32_t(3)); });
(void)({ const Value t54359 = c2_30296; invoke(t54359, NM(119), SITE(33995), nullptr, uint32_t(0)); });
for (Walk t54360(rail4_30316); t54360.next();) { const Value t54361 = listOf(t54360.now()); Value x_30323 = element(t54361, 0.0); Value y_30324 = element(t54361, 1.0); Value x2_30325 = element(t54361, 2.0); Value y2_30326 = element(t54361, 3.0);
for (Walk t54362((less(z_30289, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t54362.next();) { Value h4_30327 = t54362.now();
{
(void)({ const Value t54363 = c2_30296; ({ const Value t54364[] = {x_30323, Value((num(y_30324) - (num(h4_30327) * m3_30306)))}; invoke(t54363, NM(326), SITE(33996), t54364, uint32_t(2)); }); });
(void)({ const Value t54365 = c2_30296; ({ const Value t54366[] = {x2_30325, Value((num(y2_30326) - (num(h4_30327) * m3_30306)))}; invoke(t54365, NM(276), SITE(33997), t54366, uint32_t(2)); }); });
}
}
}
(void)({ const Value t54368 = ({ const Value t54367[] = {col_30317, Value(0.95)}; call(css12_30297, undefined, t54367, uint32_t(2)); }); set(c2_30296, NM(289), t54368, SITE(33998)); t54368; });
(void)({ const double t54369 = Jmax(0.8, (0.15 * m3_30306)); set(c2_30296, NM(290), Value(t54369), SITE(33999)); t54369; });
(void)({ const Value t54370 = c2_30296; invoke(t54370, NM(291), SITE(34000), nullptr, uint32_t(0)); });
(void)({ const Value t54371 = c2_30296; invoke(t54371, NM(119), SITE(34001), nullptr, uint32_t(0)); });
for (Walk t54372(post2_30315); t54372.next();) { const Value t54373 = listOf(t54372.now()); Value x_30328 = element(t54373, 0.0); Value y_30329 = element(t54373, 1.0);
{
(void)({ const Value t54374 = c2_30296; ({ const Value t54375[] = {x_30328, y_30329}; invoke(t54374, NM(326), SITE(34002), t54375, uint32_t(2)); }); });
(void)({ const Value t54376 = c2_30296; ({ const Value t54377[] = {x_30328, Value((num(y_30329) - (1.5 * m3_30306)))}; invoke(t54376, NM(276), SITE(34003), t54377, uint32_t(2)); }); });
}
}
(void)({ const double t54378 = Jmax(0.9, (0.14 * m3_30306)); set(c2_30296, NM(290), Value(t54378), SITE(34004)); t54378; });
(void)({ const Value t54379 = c2_30296; invoke(t54379, NM(291), SITE(34005), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// locksFor 115369
Value f3391(Value t_30669, Value kind3_30670) { Globals& G = *now_; 
Value l_30671 = Value(array()); Value n3_30672 = ({ const Value t55373 = get(t_30669, NM(91), SITE(34449)); truthy(t55373) ? t55373 : TX(2); });
if (equal(kind3_30670, TX(273))) {
{
(void)({ const Value t55374 = l_30671; ({ const Value t55375[] = {({ const Value t55376[] = {add(TX(199), Value(Jround(num(get(t_30669, NM(103), SITE(34450)))))), ({ const Value t55377[] = {Value((({ Value t55378 = get(t_30669, NM(103), SITE(34451)); (num(t55378) - (3.0 * G.ROOM10_3604)); }) + 14.0)), Value(4.0)}; call(G.row4_3610, undefined, t55377, uint32_t(2)); }), Value(1.0), TX(273), n3_30672}; call(G.lock_3611, undefined, t55376, uint32_t(5)); }), ({ const Value t55379[] = {add(TX(2289), Value(Jround(num(get(t_30669, NM(103), SITE(34452)))))), ({ const Value t55380[] = {Value((({ Value t55381 = get(t_30669, NM(101), SITE(34453)); (num(t55381) - G.ROOM10_3604); }) - 14.0)), Value(4.0)}; call(G.row4_3610, undefined, t55380, uint32_t(2)); }), Value((-1.0)), TX(273), n3_30672}; call(G.lock_3611, undefined, t55379, uint32_t(5)); })}; invoke(t55374, NM(2), SITE(34454), t55375, uint32_t(2)); }); });
return l_30671;
}
}
Value H7_30673 = get(t_30669, NM(102), SITE(34455));
(void)({ const Value t55382 = l_30671; ({ const Value t55383[] = {({ const Value t55384[] = {add(TX(246), Value(Jround(num(get(t_30669, NM(103), SITE(34456)))))), ({ const Value t55385[] = {add(get(t_30669, NM(103), SITE(34457)), Value(12.0)), Value(4.0)}; call(G.row4_3610, undefined, t55385, uint32_t(2)); }), Value(1.0), TX(1969), n3_30672, made(SHAPE(542), {element(H7_30673, 0.0)})}; call(G.lock_3611, undefined, t55384, uint32_t(6)); })}; invoke(t55382, NM(2), SITE(34458), t55383, uint32_t(1)); }); });
{ double i_30674 = 1.0;
for (; ({ double t55387 = i_30674; less(Value(t55387), lengthOf(H7_30673, SITE(34459)), 0); }); (i_30674 = (i_30674 + 1.0))) {
if (({ bool t55388 = equal(get(element(H7_30673, (i_30674 - 1.0)), NM(83), SITE(34460)), TX(1995)); !(t55388 == equal(get(element(H7_30673, i_30674), NM(83), SITE(34461)), TX(1995))); })) {
{
double m3_30675 = (num(({ Value t55389 = get(element(H7_30673, (i_30674 - 1.0)), NM(129), SITE(34462)); add(t55389, get(element(H7_30673, i_30674), NM(60), SITE(34463))); })) / 2.0);
(void)({ const Value t55390 = l_30671; ({ const Value t55391[] = {({ const Value t55392[] = {add(TX(2290), Value(Jround(m3_30675))), ({ const Value t55393[] = {Value((m3_30675 - 104.0)), Value(2.0), Value(104.0)}; call(G.row4_3610, undefined, t55393, uint32_t(3)); }), Value(0.0), TX(1824), n3_30672, made(SHAPE(543), {element(H7_30673, i_30674), element(H7_30673, (i_30674 - 1.0))})}; call(G.lock_3611, undefined, t55392, uint32_t(6)); })}; invoke(t55390, NM(2), SITE(34464), t55391, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t55394 = l_30671; ({ const Value t55395[] = {({ const Value t55396[] = {add(TX(17), Value(Jround(num(get(t_30669, NM(103), SITE(34465)))))), ({ const Value t55397[] = {Value(({ double t55398 = (num(get(t_30669, NM(101), SITE(34466))) - 12.0); (t55398 - G.CHAMBER_3607); })), Value(4.0)}; call(G.row4_3610, undefined, t55397, uint32_t(2)); }), Value((-1.0)), TX(1969), n3_30672, made(SHAPE(542), {({ const Value t55399 = H7_30673; ({ const Value t55400[] = {Value((-1.0))}; invoke(t55399, NM(81), SITE(34467), t55400, uint32_t(1)); }); })})}; call(G.lock_3611, undefined, t55396, uint32_t(6)); })}; invoke(t55394, NM(2), SITE(34468), t55395, uint32_t(1)); }); });
return l_30671;
}
// function 117729
Value w3499(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_31318 = c.fn->held_()[0]; const double X_31396 = num(c.fn->held_()[1]); const Value thing2_31320 = c.fn->held_()[2]; const Value r4_31395 = c.fn->held_()[3]; const Value busy3_31315 = c.fn->held_()[4]; const Value K2_31308 = c.fn->held_()[5]; const Value i_31394 = c.fn->held_()[6]; const Value Q6_31309 = c.fn->held_()[7];   
if (!f3478(Value(X_31396), Value(43.0), undefined, K2_31308, Q6_31309)) {
return undefined;
}
(void)f3481(TX(2021), Value(X_31396), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH2_3731, seen4_31318, K2_31308, Q6_31309);
if (less(({ const Value t57089[] = {Value(21.0)}; call(r4_31395, undefined, t57089, uint32_t(1)); }), busy3_31315, 0)) {
(void)f3463(K2_31308, Value((X_31396 - 0.4)), Value(42.9), ({ Obj* t57090 = object(4); copyInto(t57090, f3460(Value(std::floor((num(({ const Value t57091[] = {Value(22.0)}; call(r4_31395, undefined, t57091, uint32_t(1)); })) * 1000000.0))))); t57090->put(NM(361), ({ Value t57093 = listed({TX(1324), TX(1467), TX(1468), TX(1324)}); element(t57093, double(i32((num(({ const Value t57092[] = {Value(23.0)}; call(r4_31395, undefined, t57092, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t57090->put(NM(370), Value(1.0)); t57090->put(NM(80), i_31394); Value{t57090}; }), MISSING);
}
if (({ Value t57095 = ({ const Value t57094[] = {Value(24.0)}; call(r4_31395, undefined, t57094, uint32_t(1)); }); less(t57095, Value((num(busy3_31315) * 0.5)), 0); })) {
(void)f3463(K2_31308, Value((X_31396 + 0.5)), Value(42.9), ({ Obj* t57096 = object(4); copyInto(t57096, f3460(Value(std::floor((num(({ const Value t57097[] = {Value(25.0)}; call(r4_31395, undefined, t57097, uint32_t(1)); })) * 1000000.0))))); t57096->put(NM(361), TX(1468)); t57096->put(NM(370), Value((-1.0))); t57096->put(NM(80), add(i_31394, Value(4.0))); Value{t57096}; }), MISSING);
}
return undefined;
}
// function 117844
Value w3523(const Call& c) { (void)c;   const Value U2_31489 = c.fn->held_()[0]; const Value out10_31491 = c.fn->held_()[1]; const Value K2_31487 = c.fn->held_()[2]; const Value Q6_31488 = c.fn->held_()[3];  Value i_31492 = c[0]; Value r4_31493 = c[1]; 
double X_31494 = (num(add(i_31492, Value(0.5))) * 26.0);
if (!truthy(({ const Value t57276 = U2_31489; ({ const Value t57277[] = {Value(X_31494), Value(56.0), Value(16.0)}; invoke(t57276, NM(446), SITE(35746), t57277, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t57278[] = {Value(0.0)}; call(r4_31493, undefined, t57278, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t57279 = out10_31491; ({ const Value t57280[] = {listed({Value(56.0), Value(function(w3524, "", 0, {U2_31489, Value(X_31494), r4_31493}, 2))})}; invoke(t57279, NM(2), SITE(35747), t57280, uint32_t(1)); }); });
} else {
if (less(({ const Value t57281[] = {Value(0.0)}; call(r4_31493, undefined, t57281, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t57282 = out10_31491; ({ const Value t57283[] = {listed({Value(55.0), Value(function(w3525, "", 0, {r4_31493, K2_31487, Q6_31488, U2_31489, Value(X_31494), i_31492}, 2))})}; invoke(t57282, NM(2), SITE(35748), t57283, uint32_t(1)); }); });
} else {
(void)({ const Value t57284 = out10_31491; ({ const Value t57285[] = {listed({Value(55.0), Value(function(w3526, "", 0, {K2_31487, Q6_31488, U2_31489, Value(X_31494), i_31492}, 2))})}; invoke(t57284, NM(2), SITE(35749), t57285, uint32_t(1)); }); });
}
}
return undefined;
}
// farWall 118412
Value f3575(Value B14_31875, double T6_31876, Value kind3_31877, Value sd_31878) { Globals& G = *now_; 
Value q2_31880 = element(made(SHAPE(566), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_31877);
double n3_31881 = (equal(kind3_31877, TX(2297)) ? 3.0 : 9.0);
{ double j_31883 = 0.0;
for (; (j_31883 < n3_31881); (j_31883 = (j_31883 + 1.0))) {
{
double y_31884 = ({ double t58350 = (6.0 + (j_31883 * 13.0)); (t58350 + (5.0 * num(f3576(j_31883, sd_31878)))); }); double x_31885 = (((-T6_31876) / 2.0) + ((T6_31876 * 0.04) * num(f3576((j_31883 + 9.0), sd_31878)))); double W9_31886 = (T6_31876 * (0.5 + (0.5 * num(f3576((j_31883 + 20.0), sd_31878)))));
(void)({ const Value t58351 = B14_31875; ({ const Value t58352[] = {Value((x_31885 + ((T6_31876 - W9_31886) * num(f3576((j_31883 + 30.0), sd_31878))))), Value(y_31884), Value(W9_31886), Value(7.4), ({ const Value t58353 = q2_31880; ({ const Value t58354[] = {Value(function(w3577, "", 1, {}, 2))}; invoke(t58353, NM(16), SITE(36337), t58354, uint32_t(1)); }); }), Value(0.0)}; invoke(t58351, NM(488), SITE(36338), t58352, uint32_t(6)); }); });
(void)({ const Value t58355 = B14_31875; ({ const Value t58356[] = {Value(((x_31885 + ((T6_31876 - W9_31886) * num(f3576((j_31883 + 30.0), sd_31878)))) + 1.0)), Value((((x_31885 + ((T6_31876 - W9_31886) * num(f3576((j_31883 + 30.0), sd_31878)))) + W9_31886) - 1.0)), Value((y_31884 + 1.0)), Value((y_31884 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_31878, Value(j_31883)), Value((equal(kind3_31877, TX(2297)) ? 0.3 : 0.6)), ((Jmod(j_31883, 3.0) == 1.0) ? G.COOL2_3649 : G.WARM21_3648)}; invoke(t58355, NM(1738), SITE(36339), t58356, uint32_t(11)); }); });
if (!equal(kind3_31877, TX(1995))) {
(void)({ const Value t58357 = B14_31875; ({ const Value t58358[] = {Value((x_31885 + ((T6_31876 - W9_31886) * num(f3576((j_31883 + 30.0), sd_31878))))), Value((y_31884 - 0.6)), Value(W9_31886), Value(1.9), add(sd_31878, Value(j_31883)), Value(0.5)}; invoke(t58357, NM(97), SITE(36340), t58358, uint32_t(6)); }); });
}
}
} }
{ double i_31888 = 0.0;
for (; (i_31888 < 4.0); (i_31888 = (i_31888 + 1.0))) {
{
double x_31889 = (((-T6_31876) / 2.0) + (T6_31876 * num(f3576((50.0 + i_31888), sd_31878))));
(void)({ const Value t58360 = B14_31875; ({ const Value t58361[] = {listed({listed({Value(x_31889), Value(0.0)}), listed({Value(x_31889), Value(120.0)})}), ({ const Value t58362 = B14_31875; ({ const Value t58363[] = {(truthy(double(i32(i_31888) & i32(1.0))) ? G.COOL2_3649 : G.WARM21_3648), Value(0.8), Value(0.3)}; invoke(t58362, NM(220), SITE(36341), t58363, uint32_t(3)); }); }), Value(0.7)}; invoke(t58360, NM(49), SITE(36342), t58361, uint32_t(3)); }); });
}
} }
if (equal(kind3_31877, TX(1995))) {
{ double i_31890 = 0.0;
for (; (i_31890 < 4.0); (i_31890 = (i_31890 + 1.0))) {
(void)({ const Value t58365 = B14_31875; ({ const Value t58366[] = {listed({listed({Value(((-T6_31876) / 2.0)), Value((20.0 + (i_31890 * 26.0)))}), listed({Value((T6_31876 / 2.0)), Value((20.0 + (i_31890 * 26.0)))})}), ({ Value t58367 = G.METAL2_3656; element(t58367, Jmod(i_31890, 3.0)); }), Value(3.0)}; invoke(t58365, NM(49), SITE(36343), t58366, uint32_t(3)); }); });
} }
}
return undefined;
}
// earth 118895
Value f3643(Value c2_32245, double r4_32246, Value li_32247) { Globals& G = *now_; 
(void)({ const Value t59065 = c2_32245; invoke(t59065, NM(35), SITE(36866), nullptr, uint32_t(0)); });
Value h4_32248 = ({ const Value t59066 = c2_32245; ({ const Value t59067[] = {Value(0.0), Value(0.0), Value((r4_32246 * 0.9)), Value(0.0), Value(0.0), Value((r4_32246 * 1.35))}; invoke(t59066, NM(44), SITE(36867), t59067, uint32_t(6)); }); });
(void)({ const Value t59068 = h4_32248; ({ const Value t59069[] = {Value(0.0), ({ const Value t59070[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css2_2578, undefined, t59070, uint32_t(2)); })}; invoke(t59068, NM(45), SITE(36868), t59069, uint32_t(2)); }); });
(void)({ const Value t59071 = h4_32248; ({ const Value t59072[] = {Value(1.0), ({ const Value t59073[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css2_2578, undefined, t59073, uint32_t(2)); })}; invoke(t59071, NM(45), SITE(36869), t59072, uint32_t(2)); }); });
(void)({ const Value t59074 = h4_32248; set(c2_32245, NM(27), t59074, SITE(36870)); t59074; });
(void)({ const Value t59075 = c2_32245; ({ const Value t59076[] = {Value(((-r4_32246) * 1.4)), Value(((-r4_32246) * 1.4)), Value((r4_32246 * 2.8)), Value((r4_32246 * 2.8))}; invoke(t59075, NM(46), SITE(36871), t59076, uint32_t(4)); }); });
(void)({ const Value t59077[] = {c2_32245, Value(r4_32246)}; call(G.round10_3761, undefined, t59077, uint32_t(2)); });
(void)({ const Value t59078 = c2_32245; invoke(t59078, NM(35), SITE(36872), nullptr, uint32_t(0)); });
(void)({ const Value t59079 = c2_32245; invoke(t59079, NM(121), SITE(36873), nullptr, uint32_t(0)); });
(void)({ const Value t59081 = ({ const Value t59080[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css2_2578, undefined, t59080, uint32_t(1)); }); set(c2_32245, NM(27), t59081, SITE(36874)); t59081; });
(void)({ const Value t59082 = c2_32245; ({ const Value t59083[] = {Value((-r4_32246)), Value((-r4_32246)), Value((2.0 * r4_32246)), Value((2.0 * r4_32246))}; invoke(t59082, NM(46), SITE(36875), t59083, uint32_t(4)); }); });
for (Walk t59084(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t59084.next();) { const Value t59085 = listOf(t59084.now()); Value x_32249 = element(t59085, 0.0); Value y_32250 = element(t59085, 1.0); Value w_32251 = element(t59085, 2.0); Value hh_32252 = element(t59085, 3.0); Value a2_32253 = element(t59085, 4.0); Value col_32254 = element(t59085, 5.0);
{
(void)({ const Value t59086 = c2_32245; invoke(t59086, NM(119), SITE(36876), nullptr, uint32_t(0)); });
{ double i_32255 = 0.0;
for (; (i_32255 <= 18.0); (i_32255 = (i_32255 + 1.0))) {
{
double t_32256 = ({ double t59088 = (i_32255 / 18.0); (t59088 * G.TAU50_3750); }); double k_32257 = (1.0 + (0.28 * num(({ const Value t59089[] = {Value(77.0), Value(double(i32((num(x_32249) * 90.0)) | i32(0.0))), Value((Jmod(i_32255, 18.0) * 0.8))}; call(G.noise_269, undefined, t59089, uint32_t(3)); }))));
double px3_32258 = (({ Value t59090 = add(x_32249, Value((((std::cos(t_32256) * num(w_32251)) * k_32257) * std::cos(num(a2_32253))))); (num(t59090) - (((std::sin(t_32256) * num(hh_32252)) * k_32257) * std::sin(num(a2_32253)))); }) * r4_32246); double py2_32259 = (num(({ Value t59091 = add(y_32250, Value((((std::cos(t_32256) * num(w_32251)) * k_32257) * std::sin(num(a2_32253))))); add(t59091, Value((((std::sin(t_32256) * num(hh_32252)) * k_32257) * std::cos(num(a2_32253))))); })) * r4_32246);
if (truthy(i_32255)) { (void)({ const Value t59092 = c2_32245; ({ const Value t59093[] = {Value(px3_32258), Value(py2_32259)}; invoke(t59092, NM(276), SITE(36877), t59093, uint32_t(2)); }); });
 } else { (void)({ const Value t59094 = c2_32245; ({ const Value t59095[] = {Value(px3_32258), Value(py2_32259)}; invoke(t59094, NM(326), SITE(36878), t59095, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t59097 = ({ const Value t59096[] = {col_32254, Value(0.9)}; call(G.css2_2578, undefined, t59096, uint32_t(2)); }); set(c2_32245, NM(27), t59097, SITE(36879)); t59097; });
(void)({ const Value t59098 = c2_32245; invoke(t59098, NM(204), SITE(36880), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59099 = TX(225); set(c2_32245, NM(325), t59099, SITE(36881)); t59099; });
{ double i_32260 = 0.0;
for (; (i_32260 < 15.0); (i_32260 = (i_32260 + 1.0))) {
{
double y_32261 = (((num(({ const Value t59101[] = {Value(5.0), Value(i_32260)}; call(G.hash_268, undefined, t59101, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_32262 = (((num(({ const Value t59102[] = {Value(6.0), Value(i_32260)}; call(G.hash_268, undefined, t59102, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_32263 = (0.16 + (0.34 * num(({ const Value t59103[] = {Value(7.0), Value(i_32260)}; call(G.hash_268, undefined, t59103, uint32_t(2)); }))));
(void)({ const Value t59104 = c2_32245; invoke(t59104, NM(119), SITE(36882), nullptr, uint32_t(0)); });
(void)({ const Value t59105 = c2_32245; ({ const Value t59106[] = {Value(((x_32262 - w_32263) * r4_32246)), Value(((y_32261 + 0.04) * r4_32246))}; invoke(t59105, NM(326), SITE(36883), t59106, uint32_t(2)); }); });
(void)({ const Value t59107 = c2_32245; ({ const Value t59108[] = {Value((x_32262 * r4_32246)), Value(((y_32261 - 0.12) * r4_32246)), Value(((x_32262 + w_32263) * r4_32246)), Value(((y_32261 + (0.1 * (num(({ const Value t59109[] = {Value(8.0), Value(i_32260)}; call(G.hash_268, undefined, t59109, uint32_t(2)); })) - 0.4))) * r4_32246))}; invoke(t59107, NM(327), SITE(36884), t59108, uint32_t(4)); }); });
(void)({ const Value t59112 = ({ const Value t59110[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t59111[] = {Value(9.0), Value(i_32260)}; call(G.hash_268, undefined, t59111, uint32_t(2)); })))))}; call(G.css2_2578, undefined, t59110, uint32_t(2)); }); set(c2_32245, NM(289), t59112, SITE(36885)); t59112; });
(void)({ const double t59114 = ((0.05 + (0.09 * num(({ const Value t59113[] = {Value(10.0), Value(i_32260)}; call(G.hash_268, undefined, t59113, uint32_t(2)); })))) * r4_32246); set(c2_32245, NM(290), Value(t59114), SITE(36886)); t59114; });
(void)({ const Value t59115 = c2_32245; invoke(t59115, NM(291), SITE(36887), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t59116 = c2_32245; invoke(t59116, NM(40), SITE(36888), nullptr, uint32_t(0)); });
(void)({ const Value t59117[] = {c2_32245, Value(r4_32246), li_32247, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_7900, undefined, t59117, uint32_t(5)); });
(void)({ const Value t59118 = c2_32245; invoke(t59118, NM(40), SITE(36889), nullptr, uint32_t(0)); });
(void)({ const Value t59119 = c2_32245; invoke(t59119, NM(35), SITE(36890), nullptr, uint32_t(0)); });
(void)({ const Value t59120 = c2_32245; ({ const Value t59121[] = {element(li_32247, 0.0)}; invoke(t59120, NM(279), SITE(36891), t59121, uint32_t(1)); }); });
(void)({ const Value t59122 = c2_32245; invoke(t59122, NM(119), SITE(36892), nullptr, uint32_t(0)); });
(void)({ const Value t59123 = c2_32245; ({ const Value t59124[] = {Value(0.0), Value(0.0), Value(r4_32246), Value((-1.2)), Value(1.2)}; invoke(t59123, NM(275), SITE(36893), t59124, uint32_t(5)); }); });
(void)({ const Value t59126 = ({ const Value t59125[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css2_2578, undefined, t59125, uint32_t(2)); }); set(c2_32245, NM(289), t59126, SITE(36894)); t59126; });
(void)({ const double t59127 = 0.9; set(c2_32245, NM(290), Value(t59127), SITE(36895)); t59127; });
(void)({ const Value t59128 = c2_32245; invoke(t59128, NM(291), SITE(36896), nullptr, uint32_t(0)); });
(void)({ const Value t59129 = c2_32245; invoke(t59129, NM(40), SITE(36897), nullptr, uint32_t(0)); });
return undefined;
}
// squeeze2 119047
double f3649(double az_32335, double k_32336, double view10_32330) { Globals& G = *now_; if (missing(k_32336)) k_32336 = 0.3; 
double d_32337 = (az_32335 - view10_32330);
(void)(d_32337 = ({ double t59263 = d_32337; (t59263 - ({ double t59262 = G.TAU50_3750; (t59262 * Jround(({ double t59261 = d_32337; (t59261 / G.TAU50_3750); }))); })); }));
return (view10_32330 + (d_32337 * k_32336));
}
// r4 120998
Value f3726(double q2_33034, Value sd_32949, Value n3_32922, Box* e_33026, Box* i_33025) { Globals& G = *now_; 
return ({ const Value t60782[] = {sd_32949, add(({ double t60783 = (3030.0 + (num(n3_32922) * 4.0)); add(Value(t60783), e_33026->v); }), Value((q2_33034 * 50.0))), i_33025->v}; call(G.hash_268, undefined, t60782, uint32_t(3)); });
}
// function 121508
Value w3749(const Call& c) { (void)c;   const Value x_33183 = c.fn->held_()[0]; const double C7_33195 = num(c.fn->held_()[1]); const double S44_33196 = num(c.fn->held_()[2]); const double R6_33185 = num(c.fn->held_()[3]); const double y_33184 = num(c.fn->held_()[4]);  const Value t61118 = listOf(c[0]); Value u_33198 = element(t61118, 0.0); Value v_33199 = element(t61118, 1.0); 
return listed({add(x_33183, Value((({ double t61119 = (num(u_33198) * C7_33195); (t61119 - (num(v_33199) * S44_33196)); }) * R6_33185))), Value((y_33184 + (({ double t61120 = (num(u_33198) * S44_33196); (t61120 + (num(v_33199) * C7_33195)); }) * R6_33185)))});
}
// function 122854
Value w3799(const Call& c) { (void)c;   const Value z_33501 = c.fn->held_()[0];  Value q2_33555 = c[0]; 
return listed({get(q2_33555, NM(103), SITE(38563)), Value((60.0 + (num(z_33501) * 0.14)))});
}
// function 123737
Value w3875(const Call& c) { (void)c;     Value v_34148 = c[0]; 
return Value((num(v_34148) * 0.74));
}
// stationfront 124771
Value f3974(Value K2_34811, Value i_34812, Value T6_34813) { Globals& G = *now_; 
Value P15_34814 = ({ const Value t65067[] = {K2_34811, T6_34813}; call(G.at10_4036, undefined, t65067, uint32_t(2)); }); Value f3_34815 = ({ const Value t65068[] = {K2_34811}; call(G.near6_3195, undefined, t65068, uint32_t(1)); }); const Value t65069 = K2_34811; needObject(t65069); Value L5_34816 = get(t65069, NM(207), SITE(40099)); Value s2_34817 = get(i_34812, NM(516), SITE(40100)); Value wall6_34818 = ({ const Value t65070[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_34815, undefined, t65070, uint32_t(1)); }); Value band7_34819 = ({ const Value t65071[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_34815, undefined, t65071, uint32_t(1)); }); Value slate_34820 = ({ const Value t65072[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_34815, undefined, t65072, uint32_t(1)); });
(void)({ const Value t65073 = P15_34814; ({ const Value t65074[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall6_34818}; invoke(t65073, NM(488), SITE(40101), t65074, uint32_t(5)); }); });
for (Walk t65075(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t65075.next();) { Value y_34822 = t65075.now();
(void)({ const Value t65076 = P15_34814; ({ const Value t65077[] = {Value((-26.0)), y_34822, Value(52.0), Value(0.4), band7_34819, Value(false)}; invoke(t65076, NM(488), SITE(40102), t65077, uint32_t(6)); }); });
}
(void)({ const Value t65078[] = {K2_34811, P15_34814, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_34817, made(SHAPE(619), {Value(0.4), Value(0.7)})}; call(G.panes4_3935, undefined, t65078, uint32_t(10)); });
(void)({ const Value t65079 = P15_34814; ({ const Value t65080[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_34820}; invoke(t65079, NM(487), SITE(40103), t65080, uint32_t(2)); }); });
for (Walk t65081(listed({Value((-19.0)), Value(19.0)})); t65081.next();) { Value x_34823 = t65081.now();
{
(void)({ const Value t65082 = P15_34814; ({ const Value t65083[] = {Value((num(x_34823) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall6_34818}; invoke(t65082, NM(488), SITE(40104), t65083, uint32_t(5)); }); });
for (Walk t65084(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t65084.next();) { Value y_34824 = t65084.now();
(void)({ const Value t65085 = P15_34814; ({ const Value t65086[] = {Value((num(x_34823) - 5.6)), y_34824, Value(11.2), Value(0.4), band7_34819, Value(false)}; invoke(t65085, NM(488), SITE(40105), t65086, uint32_t(6)); }); });
}
(void)({ const Value t65087[] = {K2_34811, P15_34814, Value((num(x_34823) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_34817, x_34823), made(SHAPE(619), {Value(0.5), Value(0.66)})}; call(G.panes4_3935, undefined, t65087, uint32_t(10)); });
(void)({ const Value t65088 = P15_34814; ({ const Value t65089[] = {listed({listed({Value((num(x_34823) - 5.8)), Value(15.0)}), listed({Value((num(x_34823) - 5.4)), Value(19.0), Value((num(x_34823) - 1.6)), Value(20.6)}), listed({add(x_34823, Value(1.6)), Value(20.6)}), listed({add(x_34823, Value(5.4)), Value(19.0), add(x_34823, Value(5.8)), Value(15.0)})}), slate_34820}; invoke(t65088, NM(722), SITE(40106), t65089, uint32_t(2)); }); });
(void)({ const Value t65090 = P15_34814; ({ const Value t65091[] = {Value((num(x_34823) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band7_34819}; invoke(t65090, NM(488), SITE(40107), t65091, uint32_t(5)); }); });
(void)({ const Value t65092 = P15_34814; ({ const Value t65093[] = {listed({listed({Value((num(x_34823) - 1.6)), Value(22.0)}), listed({x_34823, Value(24.4)}), listed({add(x_34823, Value(1.6)), Value(22.0)})}), slate_34820}; invoke(t65092, NM(487), SITE(40108), t65093, uint32_t(2)); }); });
}
}
(void)({ const Value t65094 = P15_34814; ({ const Value t65095[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall6_34818}; invoke(t65094, NM(488), SITE(40109), t65095, uint32_t(5)); }); });
(void)({ const Value t65096 = P15_34814; ({ const Value t65097[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_34820}; invoke(t65096, NM(487), SITE(40110), t65097, uint32_t(2)); }); });
(void)({ const Value t65098 = P15_34814; ({ const Value t65099[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t65100 = K2_34811; ({ const Value t65101[] = {({ const Value t65102 = K2_34811; ({ const Value t65103[] = {({ const Value t65104 = L5_34816; ({ const Value t65105[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t65104, NM(193), SITE(40111), t65105, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t65106[] = {K2_34811}; call(G.eve3_3928, undefined, t65106, uint32_t(1)); })}; invoke(t65102, NM(480), SITE(40112), t65103, uint32_t(3)); }); })}; invoke(t65100, NM(479), SITE(40113), t65101, uint32_t(1)); }); })}; invoke(t65098, NM(349), SITE(40114), t65099, uint32_t(4)); }); });
Value h4_34821 = ({ const Value t65107[] = {K2_34811}; call(G.hourOf_3917, undefined, t65107, uint32_t(1)); });
(void)({ const Value t65108 = P15_34814; ({ const Value t65109[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t65110 = (num(h4_34821) / 12.0); (t65110 * G.TAU54_3907); })) * 0.6)), Value((11.0 + (std::cos(({ double t65111 = (num(h4_34821) / 12.0); (t65111 * G.TAU54_3907); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t65112 = Jmod(num(h4_34821), 1.0); (t65112 * G.TAU54_3907); })) * 0.95)), Value((11.0 + (std::cos(({ double t65113 = Jmod(num(h4_34821), 1.0); (t65113 * G.TAU54_3907); })) * 0.95)))})})}), ({ const Value t65114[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_34815, undefined, t65114, uint32_t(1)); }), Value(1.4)}; invoke(t65108, NM(210), SITE(40115), t65109, uint32_t(3)); }); });
(void)({ const Value t65115 = P15_34814; ({ const Value t65116[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t65117[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_34815, undefined, t65117, uint32_t(1)); })}; invoke(t65115, NM(488), SITE(40116), t65116, uint32_t(5)); }); });
(void)({ const Value t65118 = P15_34814; ({ const Value t65119[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t65120 = K2_34811; ({ const Value t65121[] = {({ const Value t65122 = K2_34811; ({ const Value t65123[] = {({ const Value t65124 = L5_34816; ({ const Value t65125[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t65124, NM(193), SITE(40117), t65125, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t65126[] = {K2_34811}; call(G.eve3_3928, undefined, t65126, uint32_t(1)); })))))}; invoke(t65122, NM(480), SITE(40118), t65123, uint32_t(3)); }); })}; invoke(t65120, NM(479), SITE(40119), t65121, uint32_t(1)); }); })}; invoke(t65118, NM(488), SITE(40120), t65119, uint32_t(5)); }); });
(void)({ const Value t65127[] = {K2_34811, P15_34814, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t65129 = listed({TX(2492), TX(2493), TX(2494)}); element(t65129, ({ const Value t65128[] = {s2_34817, Value(3.0)}; call(G.mod2_3982, undefined, t65128, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(613), {Value(0.9)})}; call(G.plate5_3934, undefined, t65127, uint32_t(9)); });
if (less(({ const Value t65130[] = {K2_34811}; call(G.eve3_3928, undefined, t65130, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t65131(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t65131.next();) { Value x_34825 = t65131.now();
(void)({ const Value t65132[] = {K2_34811, P15_34814, Value((num(x_34825) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_3933, undefined, t65132, uint32_t(8)); });
}
}
{ double e_34826 = 0.0;
for (; (e_34826 < 3.0); (e_34826 = (e_34826 + 1.0))) {
(void)({ const Value t65134[] = {K2_34811, Value(({ double t65135 = (num(get(i_34812, NM(103), SITE(40121))) - 14.0); (t65135 - (e_34826 * 5.4)); })), Value((num(get(i_34812, NM(522), SITE(40122))) - 3.4)), TX(2495), Value(1.0), add(s2_34817, Value(e_34826))}; call(G.park3_4039, undefined, t65134, uint32_t(6)); });
} }
if ((less(h4_34821, Value(5.0), 1) || less(h4_34821, Value(1.0), 0))) {
{ double e_34827 = 0.0;
for (; (e_34827 < 5.0); (e_34827 = (e_34827 + 1.0))) {
(void)({ const Value t65137[] = {K2_34811, add(get(i_34812, NM(103), SITE(40123)), Value(6.0)), Value((num(get(i_34812, NM(522), SITE(40124))) - 0.8)), Value(({ double t65138 = (num(s2_34817) * 7.0); (t65138 + e_34827); })), Value(40.0), Value((1.1 + (0.08 * e_34827))), made(SHAPE(182), {(truthy(double(i32(e_34827) & i32(1.0))) ? TX(510) : ({ 0.0; undefined; }))})}; call(G.goes_4040, undefined, t65137, uint32_t(7)); });
} }
}
return undefined;
}
Value w3974(const Call& c) { (void)c;  return Value(f3974(c[0], c[1], c[2])); }
// function 130190
Value w4174(const Call& c) { (void)c;   Box* I2_36318 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near14_36320 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_36278 = c.fn->held_()[2];  Value e_36346 = c[0]; 
return f4168(e_36346, (({ Value t68251 = get(get(e_36346, NM(1204), SITE(42022)), NM(116), SITE(42023)); equal(t68251, I2_36318->v); }) ? get(e_36346, NM(1204), SITE(42021)) : near14_36320->v), sc_36278);
}
// tone3 130397
Value f4225(double up6_36617, double dn_36618, double e_36619, double k_36597, Value lit8_36591, Value leaf4_36583, Value r4_36584, Value sc_36572, Value base11_36595, double top3_36593) { 
double s2_36620 = (({ double t68637 = ({ double t68636 = (k_36597 * num(lit8_36591)); (t68636 * (truthy(leaf4_36583) ? (0.84 + (0.32 * num(({ const Value t68635[] = {Value((41.0 + e_36619))}; call(r4_36584, undefined, t68635, uint32_t(1)); })))) : 1.0)); }); (t68637 * (truthy(leaf4_36583) ? (0.74 + (0.32 * up6_36617)) : (0.7 + (0.36 * up6_36617)))); }) * (1.0 - (0.1 * dn_36618)));
return ({ const Value t68638 = sc_36572; ({ const Value t68639[] = {listed({Value((num(element(base11_36595, 0.0)) * s2_36620)), Value((num(element(base11_36595, 1.0)) * s2_36620)), Value((num(element(base11_36595, 2.0)) * s2_36620))}), Value((top3_36593 * up6_36617))}; invoke(t68638, NM(512), SITE(42343), t68639, uint32_t(2)); }); });
}
// block5 130819
Value f4293(Value sc_37225, Value L5_37226, Value out10_37227, Value P15_37228, Value s2_37229, double end2_37230, Value side8_37231, Value c2_37232, Value F6_37233, Value cut3_37234, Value free4_37235, Value keep4_37236) { Globals& G = *now_; 
if (truthy(cut3_37234)) {
return undefined;
}
double H7_37237 = ({ Value t69627 = get(get(P15_37228, NM(1204), SITE(42976)), NM(227), SITE(42977)); (num(t69627) * num(get(F6_37233, NM(145), SITE(42978)))); }); Value T6_37238 = listed({get(get(P15_37228, NM(1204), SITE(42979)), NM(123), SITE(42980)), Value(20.0), Value(46.0), Value(86.0), get(get(P15_37228, NM(1204), SITE(42981)), NM(428), SITE(42982))}); double G23_37239 = 8.0;
Value last4_37240 = null;
{ Box* X_37241 = box(s2_37229);
for (bool t69628 = false;; t69628 = true) { if (t69628) { X_37241 = box(X_37241->v); (void)(X_37241->v = Value(Jmin(end2_37230, num(add(X_37241->v, Value(G23_37239))))));
 } 
{
Value l_37242 = (truthy(({ const Value t69633 = ({ const Value t69631[] = {X_37241->v, Value(6.0)}; call(free4_37235, undefined, t69631, uint32_t(2)); }); !truthy(t69633) ? t69633 : Value(!truthy(({ const Value t69632[] = {keep4_37236, X_37241->v, add(element(T6_37238, 0.0), Value(2.0)), side8_37231}; call(G.held3_4266, undefined, t69632, uint32_t(4)); }))); })) ? ({ const Value t69629 = T6_37238; ({ const Value t69630[] = {Value(function(w4294, "", 1, {sc_37225, out10_37227, Value(reinterpret_cast<uint64_t>(X_37241), 0), side8_37231}, 2))}; invoke(t69629, NM(16), SITE(42983), t69630, uint32_t(1)); }); }) : null); Value h4_37244 = ({ const Value t69634 = T6_37238; ({ const Value t69635[] = {Value(function(w4296, "", 2, {Value(H7_37237), sc_37225, Value(reinterpret_cast<uint64_t>(X_37241), 0)}, 2))}; invoke(t69634, NM(16), SITE(42984), t69635, uint32_t(1)); }); });
double n3_37245 = (truthy(l_37242) ? 1.0 : 0.0);
while (truthy(({ const Value t69639 = ({ const Value t69637 = l_37242; !truthy(t69637) ? t69637 : Value(({ double t69636 = n3_37245; less(Value(t69636), lengthOf(T6_37238, SITE(42985)), 0); })); }); !truthy(t69639) ? t69639 : ({ const Value t69638[] = {sc_37225, element(l_37242, (n3_37245 - 1.0)), element(l_37242, n3_37245), X_37241->v, side8_37231}; call(G.good_4277, undefined, t69638, uint32_t(5)); }); }))) {
(n3_37245 = (n3_37245 + 1.0));
}
Value now5_37246 = ((n3_37245 > 1.0) ? made(SHAPE(668), {l_37242, h4_37244, Value(n3_37245), X_37241->v}) : null);
Value low9_37248 = ({ const Value t69640[] = {c2_37232, Value(0.6)}; call(G.mul_4274, undefined, t69640, uint32_t(2)); });

if (truthy(({ const Value t69641 = now5_37246; !truthy(t69641) ? t69641 : last4_37240; }))) {
{
double m3_37265 = ({ Value t69642 = get(now5_37246, NM(126), SITE(42986)); Jmin(num(t69642), num(get(last4_37240, NM(126), SITE(42987)))); });
(void)({ Value t69643 = element(get(last4_37240, NM(117), SITE(42988)), 0.0); Value t69644 = element(get(last4_37240, NM(140), SITE(42989)), 0.0); Value t69645 = element(get(now5_37246, NM(117), SITE(42990)), 0.0); Value t69646 = element(get(now5_37246, NM(140), SITE(42991)), 0.0); f4298(t69643, t69644, t69645, t69646, listed({get(last4_37240, NM(481), SITE(42992)), X_37241->v}), 1.0, L5_37226, low9_37248, c2_37232); });
{ double j_37266 = 1.0;
for (; (j_37266 < m3_37265); (j_37266 = (j_37266 + 1.0))) {
(void)({ const Value t69648 = L5_37226; ({ const Value t69649[] = {({ const Value t69651 = ({ Value t69650 = get(last4_37240, NM(117), SITE(42993)); element(t69650, (j_37266 - 1.0)); }); ({ const Value t69652[] = {Value(0.0), ({ Value t69653 = get(last4_37240, NM(140), SITE(42994)); element(t69653, (j_37266 - 1.0)); })}; invoke(t69651, NM(81), SITE(42995), t69652, uint32_t(2)); }); }), ({ const Value t69655 = ({ Value t69654 = get(now5_37246, NM(117), SITE(42996)); element(t69654, (j_37266 - 1.0)); }); ({ const Value t69656[] = {Value(0.0), ({ Value t69657 = get(now5_37246, NM(140), SITE(42997)); element(t69657, (j_37266 - 1.0)); })}; invoke(t69655, NM(81), SITE(42998), t69656, uint32_t(2)); }); }), ({ const Value t69659 = ({ Value t69658 = get(now5_37246, NM(117), SITE(42999)); element(t69658, j_37266); }); ({ const Value t69660[] = {Value(0.0), ({ Value t69661 = get(now5_37246, NM(140), SITE(43000)); element(t69661, j_37266); })}; invoke(t69659, NM(81), SITE(43001), t69660, uint32_t(2)); }); }), ({ const Value t69663 = ({ Value t69662 = get(last4_37240, NM(117), SITE(43002)); element(t69662, j_37266); }); ({ const Value t69664[] = {Value(0.0), ({ Value t69665 = get(last4_37240, NM(140), SITE(43003)); element(t69665, j_37266); })}; invoke(t69663, NM(81), SITE(43004), t69664, uint32_t(2)); }); }), c2_37232, Value(4.0), ({ Value t69666 = get(last4_37240, NM(481), SITE(43005)); f4297(t69666, element(T6_37238, (j_37266 - 1.0))); }), ({ Value t69667 = X_37241->v; f4297(t69667, element(T6_37238, (j_37266 - 1.0))); }), ({ Value t69668 = X_37241->v; f4297(t69668, element(T6_37238, j_37266)); }), ({ Value t69669 = get(last4_37240, NM(481), SITE(43006)); f4297(t69669, element(T6_37238, j_37266)); })}; invoke(t69648, NM(767), SITE(43007), t69649, uint32_t(10)); }); });
} }
if ((less(X_37241->v, Value(end2_37230), 3) && (end2_37230 >= (num(get(P15_37228, NM(61), SITE(43008))) - 0.01)))) {
(void)f4299(now5_37246, T6_37238, L5_37226, low9_37248, c2_37232);
}
}
} else {
if (truthy(({ const Value t69671 = now5_37246; !truthy(t69671) ? t69671 : Value(({ Value t69670 = X_37241->v; less(t69670, add(get(P15_37228, NM(117), SITE(43009)), Value(0.01)), 2); })); }))) {
(void)f4299(now5_37246, T6_37238, L5_37226, low9_37248, c2_37232);
} else {
if (truthy(({ const Value t69673 = ({ const Value t69672 = now5_37246; !truthy(t69672) ? t69672 : Value(!truthy(last4_37240)); }); !truthy(t69673) ? t69673 : Value(less(X_37241->v, s2_37229, 1)); }))) {
(void)f4299(now5_37246, T6_37238, L5_37226, low9_37248, c2_37232);
} else {
if (truthy(({ const bool t69674 = !truthy(now5_37246); !t69674 ? Value(t69674) : last4_37240; }))) {
(void)f4299(last4_37240, T6_37238, L5_37226, low9_37248, c2_37232);
}
}
}
}
(void)(last4_37240 = now5_37246);
if (less(X_37241->v, Value(end2_37230), 3)) {
break;
}
}
} }
return undefined;
}
// r4 130824
Value f4295(Value e_37252, Value sc_37225, Box* X_37241) { Globals& G = *now_; 
return ({ const Value t69676[] = {get(get(sc_37225, NM(4), SITE(43010)), NM(516), SITE(43011)), add(Value(1860.0), e_37252), Value(Jround((num(X_37241->v) * 4.0)))}; call(G.hash_268, undefined, t69676, uint32_t(3)); });
}
// function 130868
Value w4305(const Call& c) { (void)c;   const Value X_37316 = c.fn->held_()[0]; const Value r4_37317 = c.fn->held_()[1];  Value q2_37318 = c[0]; 
return Value((less(X_37316, Value(((num(get(q2_37318, NM(103), SITE(43098))) - num(r4_37317)) - 20.0)), 1) && less(X_37316, add(add(get(q2_37318, NM(101), SITE(43099)), r4_37317), Value(20.0)), 0)));
}
// r4 130975
Value f4327(double e_37463, Value sd_37430, Box* n3_37433, Value side8_37432, Box* i_37440) { Globals& G = *now_; 
return ({ const Value t70072[] = {sd_37430, Value(({ double t70073 = ((1900.0 + (num(n3_37433->v) * 20.0)) + e_37463); (t70073 + (less(side8_37432, Value(0.0), 1) ? 10.0 : 0.0)); })), i_37440->v}; call(G.hash_268, undefined, t70072, uint32_t(3)); });
}
// function 132494
Value w4417(const Call& c) { Globals& G = *now_; (void)c;   const Value e_38228 = c.fn->held_()[0]; const Value s2_38227 = c.fn->held_()[1];  Value h4_38229 = c[0]; 
return Value((equal(get(h4_38229, NM(271), SITE(44017)), e_38228) && ({ double t71418 = std::fabs((num(get(h4_38229, NM(481), SITE(44018))) - num(s2_38227))); less(Value(t71418), add(get(({ const Value t71417[] = {h4_38229}; call(G.niche_1541, undefined, t71417, uint32_t(1)); }), NM(295), SITE(44019)), Value(0.2)), 0); })));
}
// function 135002
Value w4486(const Call& c) { (void)c;   const Value L5_38549 = c.fn->held_()[0]; const Value R6_38550 = c.fn->held_()[1]; const Value out10_38548 = c.fn->held_()[2];  Value i_38751 = c[0]; Value X_38752 = c[1]; Value h4_38753 = c[2]; 
(void)f4456(X_38752, 0.74, 0.035, out10_38548, L5_38549, R6_38550);
for (Walk t72050(({ const Value t72053 = listed({listed({L5_38549, Value((-1.85))}), listed({Value((-1.85)), R6_38550})}); invoke(t72053, NM(71), SITE(44251), nullptr, uint32_t(0)); })); t72050.next();) { const Value t72051 = listOf(t72050.now()); Value j_38754 = element(t72051, 0.0); const Value t72052 = listOf(element(t72051, 1.0)); Value o0_38755 = element(t72052, 0.0); Value o1_38756 = element(t72052, 1.0);
{
double v_38757 = (0.965 + (0.07 * num(({ const Value t72054[] = {j_38754}; call(h4_38753, undefined, t72054, uint32_t(1)); }))));
(void)({ const Value t72055 = out10_38548; ({ const Value t72056[] = {made(SHAPE(683), {listed({listed({X_38752, o0_38755}), listed({add(X_38752, Value(8.0)), o0_38755}), listed({add(X_38752, Value(8.0)), o1_38756}), listed({X_38752, o1_38756})}), listed({Value(v_38757), Value(v_38757), Value(v_38757)})})}; invoke(t72055, NM(2), SITE(44252), t72056, uint32_t(1)); }); });
if (less(({ const Value t72057[] = {j_38754, Value(1.0)}; call(h4_38753, undefined, t72057, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t72062 = add(X_38752, Value((6.0 * num(({ const Value t72058[] = {j_38754, Value(2.0)}; call(h4_38753, undefined, t72058, uint32_t(2)); }))))); Value t72063 = add(o0_38755, Value((3.6 * num(({ const Value t72059[] = {j_38754, Value(3.0)}; call(h4_38753, undefined, t72059, uint32_t(2)); }))))); double t72064 = (0.5 + (1.4 * num(({ const Value t72060[] = {j_38754, Value(4.0)}; call(h4_38753, undefined, t72060, uint32_t(2)); })))); double t72065 = (0.3 + (0.8 * num(({ const Value t72061[] = {j_38754, Value(5.0)}; call(h4_38753, undefined, t72061, uint32_t(2)); })))); f4453(t72062, t72063, t72064, t72065, listed({Value(0.86), Value(0.86), Value(0.87)}), MISSING, out10_38548); });
}
}
}
return undefined;
}
// over25 135151
Value f4505(Value f3_38861, double s2_38862, Value A3_38833, Value w_38827) { Globals& G = *now_; 
const Value t72250 = ({ const Value t72248 = A3_38833; ({ const Value t72249[] = {Value(s2_38862)}; invoke(t72248, NM(256), SITE(44350), t72249, uint32_t(1)); }); }); needObject(t72250); Value t_38863 = get(t72250, NM(168), SITE(44351)); Value paint4_38864 = get(t72250, NM(193), SITE(44352)); Value c2_38865 = ({ const Value t72252 = ({ Value t72251 = G.PAINT3_4417; element(t72251, get(f785(w_38827, Value(s2_38862)), NM(452), SITE(44353))); }); truthy(t72252) ? t72252 : get(G.PAINT3_4417, NM(559), SITE(44354)); }); double k_38866 = ((0.36 + (0.64 * num(({ const Value t72253[] = {Value(1.0), paint4_38864}; call(G.min10_4418, undefined, t72253, uint32_t(2)); })))) * 0.87);
return ({ const Value t72254 = f3_38861; ({ const Value t72255[] = {Value(function(w4506, "", 2, {t_38863, Value(k_38866), c2_38865}, 2))}; invoke(t72254, NM(16), SITE(44355), t72255, uint32_t(1)); }); });
}
// function 135271
Value w4522(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_38984 = c.fn->held_()[0];   
return ({ const Value t72375[] = {element(get(m3_38984, NM(116), SITE(44386)), 0.0)}; call(G.seamOn_4425, undefined, t72375, uint32_t(1)); });
}
// function 135826
Value w4569(const Call& c) { (void)c;     Value q2_39517 = c[0]; 
return Value(equal(Value(kindOf(element(q2_39517, 0.0))), TX(495)));
}
// function 137709
Value w4599(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39668 = c.fn->held_()[0]; const double G23_39651 = num(c.fn->held_()[1]);  Value e_39675 = c[0]; 
return (less(({ const Value t73752[] = {Value(({ Value t73753 = element(e_39675, 1.0); (num(t73753) - num(get(s2_39668, NM(369), SITE(45478)))); }))}; call(G.abs10_4509, undefined, t73752, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_39675, 0.0), Value((num(element(e_39675, 1.0)) - G23_39651))}) : e_39675);
}
// function 137965
Value w4633(const Call& c) { (void)c;     Value a2_39812 = c[0]; Value b_39813 = c[1]; 
return Value((num(a2_39812) - num(b_39813)));
}
// function 138015
Value w4648(const Call& c) { (void)c;     Value v_39901 = c[0]; 
return Value((Jround((num(v_39901) * 20.0)) / 20.0));
}
// function 139442
Value w4801(const Call& c) { (void)c;   const Value X_40813 = c.fn->held_()[0]; const Value d_40814 = c.fn->held_()[1]; const double e_40818 = num(c.fn->held_()[2]);  const Value t75615 = listOf(c[0]); Value a2_40821 = element(t75615, 0.0); Value y_40822 = element(t75615, 1.0); 
return listed({add(X_40813, a2_40821), y_40822, Value((num(d_40814) - e_40818))});
}
// bar4 140535
Value f4919(double h4_41589, double t_41590, Value c2_41591, Value L5_41464, Value X0_41583, Value o_41585, double y_41586, Value X1_41584, double e_41587, Value out10_41465, Value cache2_41470, Value sc_41463) { 
return ({ const Value t77124 = L5_41464; ({ const Value t77125[] = {f4904(X0_41583, o_41585, Value((y_41586 + h4_41589)), out10_41465, cache2_41470, sc_41463), f4904(X1_41584, o_41585, Value((e_41587 + h4_41589)), out10_41465, cache2_41470, sc_41463), f4904(X1_41584, o_41585, Value(((e_41587 + h4_41589) + t_41590)), out10_41465, cache2_41470, sc_41463), f4904(X0_41583, o_41585, Value(((y_41586 + h4_41589) + t_41590)), out10_41465, cache2_41470, sc_41463), c2_41591, Value(3.0)}; invoke(t77124, NM(767), SITE(47954), t77125, uint32_t(6)); }); });
}
// O2 140824
double f4958(Value p_41859) { 
return ((-num(get(p_41859, NM(768), SITE(48186)))) - 3.2);
}
// leaf4 140918
Value f4974(double i2_41964, Value sc_41897, Value l_41916, double z_41912, Value side8_41910, Value sd_41903) { 
return ({ const Value t77570 = ({ const Value t77566 = sc_41897; ({ const Value t77567[] = {({ const Value t77568 = sc_41897; ({ const Value t77569[] = {get(element(l_41916, i2_41964), NM(103), SITE(48259)), Value(z_41912), side8_41910}; invoke(t77568, NM(1542), SITE(48260), t77569, uint32_t(3)); }); }), Value(0.5)}; invoke(t77566, NM(512), SITE(48261), t77567, uint32_t(2)); }); }); ({ const Value t77571[] = {Value(function(w4975, "", 1, {sd_41903, l_41916, Value(i2_41964), Value(z_41912)}, 2))}; invoke(t77570, NM(16), SITE(48262), t77571, uint32_t(1)); }); });
}
// q2 140959
Value f4992(Value p_42058, Value z_42059, Value at19_41988, Value sc_41985) { 
return ({ const Value t77713[] = {p_42058, Value((30.0 - num(z_42059))), f4990(p_42058, sc_41985)}; call(at19_41988, undefined, t77713, uint32_t(3)); });
}
// function 144463
Value w5083(const Call& c) { (void)c;     Value p_42540 = c[0]; 
return listed({Value((-num(element(p_42540, 0.0)))), element(p_42540, 1.0)});
}
// wideH 144627
double f5102(Value y_42660, double zH_42585, Value E2_42547, Value w_42560, Value len3_42562, Value Ol_42570) { Globals& G = *now_; 
Value z_42661 = add(Value(zH_42585), y_42660); Value t_42662 = f5101(z_42661, Ol_42570, len3_42562); Value s2_42663 = get(E2_42547, NM(141), SITE(49268));
Value q2_42664 = Value(0.0);
{ double i_42665 = 1.0;
for (; ({ double t79305 = i_42665; less(Value(t79305), lengthOf(s2_42663, SITE(49269)), 0); }); (i_42665 = (i_42665 + 1.0))) {
if (({ double t79306 = (num(t_42662) - 3.0); less(Value(t79306), element(element(s2_42663, i_42665), 1.0), 2); })) {
{
(void)(q2_42664 = ({ const Value t79307[] = {element(element(s2_42663, (i_42665 - 1.0)), 0.0), element(element(s2_42663, i_42665), 0.0), ({ const Value t79308[] = {Value(({ double t79311 = ({ double t79309 = (num(t_42662) - 3.0); (t79309 - num(element(element(s2_42663, (i_42665 - 1.0)), 1.0))); }); (t79311 / Jmax(0.01, ({ Value t79310 = element(element(s2_42663, i_42665), 1.0); (num(t79310) - num(element(element(s2_42663, (i_42665 - 1.0)), 1.0))); }))); }))}; call(G.clamp4_264, undefined, t79308, uint32_t(1)); })}; call(G.mix3_265, undefined, t79307, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t79314 = ({ const Value t79312 = q2_42664; truthy(t79312) ? t79312 : Value((num(w_42560) / 2.0)); }); (num(t79314) * num(({ const Value t79313[] = {get(E2_42547, NM(142), SITE(49270)), Value((num(z_42661) / num(len3_42562)))}; call(G.line6_4765, undefined, t79313, uint32_t(2)); }))); });
}
Value w5102(const Call& c) { (void)c; const double zH_42585 = num(c.fn->held_()[0]); const Value E2_42547 = c.fn->held_()[1]; const Value w_42560 = c.fn->held_()[2]; const Value len3_42562 = c.fn->held_()[3]; const Value Ol_42570 = c.fn->held_()[4]; return Value(f5102(c[0], zH_42585, E2_42547, w_42560, len3_42562, Ol_42570)); }
// topH 144700
Value w5110(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_42698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_42699 = num(c.fn->held_()[1]); const double zH_42585 = num(c.fn->held_()[2]); const Value Ol_42570 = c.fn->held_()[3]; Box* a2_42700 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_42726 = c[0]; 
double v_42727 = (num(z_42726) - num(z0_42698->v));
if (((v_42727 >= n3_42699) || less(z_42726, Value((zH_42585 - 6.0)), 0))) {
return null;
}
if ((v_42727 <= 0.0)) {
return ({ const Value t79355 = Ol_42570; ({ const Value t79356[] = {z_42726}; invoke(t79355, NM(285), SITE(49291), t79356, uint32_t(1)); }); });
}
double i_42728 = std::floor(v_42727);
return ({ const Value t79357[] = {element(a2_42700->v, i_42728), element(a2_42700->v, (i_42728 + 1.0)), Value((v_42727 - i_42728))}; call(G.mix3_265, undefined, t79357, uint32_t(3)); });
}
// function 145612
Value w5277(const Call& c) { (void)c;   const double top3_43655 = num(c.fn->held_()[0]);  Value v_43656 = c[0]; 
return Value(Jround(num(add(v_43656, Value((Jmax(0.0, top3_43655) * 9.0))))));
}
// function 163086
Value w5473(const Call& c) { (void)c;   const Value x_45202 = c.fn->held_()[0];  Value l2_45218 = c[0]; 
return get(({ const Value t83214 = x_45202; ({ const Value t83215[] = {l2_45218}; invoke(t83214, NM(28), SITE(51837), t83215, uint32_t(1)); }); }), NM(29), SITE(51838));
}
// curve5 165323
Value w5488(const Call& c) { Globals& G = *now_; (void)c;     Value x_45298 = c[0]; Value L5_45299 = c[1]; Value l_45300 = c[2]; Value e_45301 = c[3]; Value y_45302 = c[4]; Value t83395 = c[5]; if (t83395.undef()) t83395 = Value(object()); const Value t83396 = t83395; needObject(t83396); Value t83397 = get(t83396, NM(522), SITE(52001)); if (t83397.undef()) t83397 = Value(23.0); Value z_45303 = t83397; Value t83398 = get(t83396, NM(1276), SITE(52002)); if (t83398.undef()) t83398 = TX(2923); Value grey2_45304 = t83398; Value inline_45305 = get(t83396, NM(2082), SITE(52003)); 
Value V5_45306 = ({ const Value t83399[] = {L5_45299, TX(1005)}; call(G.of3_5490, undefined, t83399, uint32_t(2)); });
(void)({ const Value t83401 = ({ const Value t83400[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t83400, uint32_t(2)); }); set(x_45298, NM(26), t83401, SITE(52004)); t83401; });
Value nw_45307 = (truthy(inline_45305) ? add(get(({ const Value t83402 = x_45298; ({ const Value t83403[] = {get(V5_45306, NM(302), SITE(52005))}; invoke(t83402, NM(28), SITE(52006), t83403, uint32_t(1)); }); }), NM(29), SITE(52007)), Value(6.0)) : Value(0.0));
while ((less(z_45303, Value(11.0), 1) && ({ Value t83405 = ({ const Value t83404[] = {x_45298, V5_45306, Value(0.0), Value(0.0), z_45303, grey2_45304, Value(0.0)}; call(G.sweep_5489, undefined, t83404, uint32_t(7)); }); less(t83405, Value(((num(e_45301) - num(l_45300)) - num(nw_45307))), 1); }))) {
(void)(z_45303 = Value((num(z_45303) - 0.5)));
}
(void)({ const Value t83406[] = {x_45298, (truthy(inline_45305) ? get(V5_45306, NM(302), SITE(52008)) : get(V5_45306, NM(126), SITE(52009))), l_45300, (truthy(inline_45305) ? y_45302 : Value(((num(y_45302) - (num(z_45303) * 1.05)) - 3.0))), Value(12.0), ({ const Value t83407 = get(V5_45306, NM(186), SITE(52010)); truthy(t83407) ? t83407 : grey2_45304; })}; call(G.label_60, undefined, t83406, uint32_t(6)); });
(void)({ const Value t83408[] = {x_45298, V5_45306, add(l_45300, nw_45307), y_45302, z_45303, grey2_45304}; call(G.sweep_5489, undefined, t83408, uint32_t(6)); });
return undefined;
}
// function 172148
Value w5594(const Call& c) { (void)c;   Box* ch2_45679 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS3_45661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_45874 = c.fn->held_()[2]; const Value x_45877 = c.fn->held_()[3]; const Value off3_45884 = c.fn->held_()[4]; const Value s2_45873 = c.fn->held_()[5]; Box* round53_45693 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp67_45694 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_45885 = c[0]; 
return ({ const Value t84554[] = {(equal(h4_45885, TX(3155)) ? TX(3154) : get(element(HANDS3_45661->v, h4_45885), NM(91), SITE(53173))), listed({TX(575), get(c2_45874, NM(80), SITE(53174)), get(x_45877, NM(80), SITE(53175)), h4_45885}), made(SHAPE(859), {f5616(x_45877, h4_45885, round53_45693, HANDS3_45661), (equal(h4_45885, TX(3155)) ? get(x_45877, NM(2188), SITE(53176)) : Value(0.0)), Value(1.0), off3_45884, (equal(h4_45885, TX(3155)) ? glue({TX(3102), Value(Jround((num(f5615(s2_45873, c2_45874, x_45877, h4_45885, clamp67_45694, HANDS3_45661)) * 100.0))), TX(3156)}) : (equal(h4_45885, TX(3159)) ? TX(3157) : TX(3158)))})}; call(ch2_45679->v, undefined, t84554, uint32_t(3)); });
}
// wonder 172159
Value f5597(Value s2_45898, Value c2_45899, Box* stamp3_45672, Box* ours3_45683, Value K2_45659, Box* ch2_45679) { Globals& G = *now_; 
Value D11_45900 = ({ Value t84566 = G.DOOMED_131; element(t84566, get(c2_45899, NM(2161), SITE(53193))); }); bool dead2_45901 = (less(get(c2_45899, NM(2001), SITE(53194)), Value(0.0), 2) || less(get(c2_45899, NM(2008), SITE(53195)), Value(0.0), 2)); Value off3_45902 = (({ Value t84568 = get(c2_45899, NM(143), SITE(53196)); less(t84568, ({ const Value t84567[] = {s2_45898}; call(stamp3_45672->v, undefined, t84567, uint32_t(1)); }), 1); }) ? TX(3165) : (dead2_45901 ? TX(3166) : TX(2)));
return made(SHAPE(861), {TX(609), ({ const Value t84569[] = {get(c2_45899, NM(532), SITE(53197))}; call(ours3_45683->v, undefined, t84569, uint32_t(1)); }), get(c2_45899, NM(532), SITE(53198)), ({ const Value t84570 = K2_45659; ({ const Value t84571[] = {c2_45899}; invoke(t84570, NM(2187), SITE(53199), t84571, uint32_t(1)); }); }), listed({TX(3167)}), (dead2_45901 ? glue({get(D11_45900, NM(2162), SITE(53200)), TX(3168)}) : (truthy(off3_45902) ? TX(3169) : get(D11_45900, NM(219), SITE(53201)))), (truthy(({ const bool t84574 = dead2_45901; t84574 ? Value(t84574) : off3_45902; })) ? null : ({ const Value t84572 = K2_45659; ({ const Value t84573[] = {s2_45898, c2_45899}; invoke(t84572, NM(2197), SITE(53202), t84573, uint32_t(2)); }); })), (truthy(({ const bool t84575 = dead2_45901; t84575 ? Value(t84575) : off3_45902; })) ? null : get(c2_45899, NM(80), SITE(53203))), get(D11_45900, NM(2198), SITE(53204)), listed({listed({TX(2814), ((dead2_45901 && less(get(c2_45899, NM(2001), SITE(53205)), Value(0.0), 2)) ? TX(3170) : TX(3171))}), listed({TX(2832), (less(get(c2_45899, NM(2008), SITE(53206)), Value(0.0), 2) ? TX(3172) : TX(3173))}), listed({TX(3174), TX(305)})}), listed({made(SHAPE(847), {TX(2), listed({made(SHAPE(848), {TX(3175), listed({TX(3063), get(c2_45899, NM(80), SITE(53207))}), TX(3176), off3_45902}), ({ const Value t84576[] = {TX(3177), listed({TX(3011), get(c2_45899, NM(80), SITE(53208))}), made(SHAPE(862), {Value(200.0), Value(1.0), off3_45902})}; call(ch2_45679->v, undefined, t84576, uint32_t(3)); }), ({ const Value t84577[] = {TX(3178), listed({TX(3179), get(c2_45899, NM(80), SITE(53209))}), made(SHAPE(860), {TX(3180), off3_45902})}; call(ch2_45679->v, undefined, t84577, uint32_t(3)); })})}), made(SHAPE(850), {TX(3181), TX(3182), Value(array())})})});
}
Value w5597(const Call& c) { (void)c; Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_45683 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_45659 = c.fn->held_()[2]; Box* ch2_45679 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5597(c[0], c[1], stamp3_45672, ours3_45683, K2_45659, ch2_45679)); }
// function 171825
Value w5629(const Call& c) { (void)c;   const Value mine7_45970 = c.fn->held_()[0]; Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_45972 = c[0]; 
return Value(!truthy(f5628(x_45972, FAULTS2_45662)));
}
// answer3 173197
Value f5679(Value s2_46118, Value id_46119, Value k_46120, Box* ctx_46080, Value D11_46078, Box* n3_46079) { Globals& G = *now_; 
Value c2_46121 = element(G.SCENES_5718, id_46119); Value x_46122 = f5695(s2_46118, n3_46079, D11_46078); bool was_46123 = !!truthy(get(get(s2_46118, NM(2212), SITE(53686)), NM(49), SITE(53687)));
if ((equal(id_46119, TX(3247)) || equal(id_46119, TX(773)))) {
(void)({ Value t85104 = get(x_46122, NM(116), SITE(53688)); ({ const double t85103 = (equal(id_46119, TX(3247)) ? 1.0 : 0.0); set(t85104, NM(154), Value(t85103), SITE(53689)); t85103; }); });
}
(void)({ const Value t85105 = k_46120; put(get(x_46122, NM(473), SITE(53690)), id_46119, t85105); t85105; });
(void)({ Value t85107; t85107 = ({ const Value t85108 = c2_46121; const Value t85109 = get(t85108, NM(2205), SITE(53691)); if (t85109.none()) goto L85106; ({ const Value t85110[] = {x_46122, k_46120, D11_46078}; call(t85109, t85108, t85110, uint32_t(3)); }); }); L85106: t85107; });
(void)({ const Value t85111 = D11_46078; ({ const Value t85112[] = {s2_46118, ({ const Value t85113 = c2_46121; ({ const Value t85114[] = {x_46122, k_46120, Value(was_46123)}; invoke(t85113, NM(2104), SITE(53692), t85114, uint32_t(3)); }); })}; invoke(t85111, NM(717), SITE(53693), t85112, uint32_t(2)); }); });
(void)({ const Value t85115 = TX(2); set(get(s2_46118, NM(2212), SITE(53694)), NM(2177), t85115, SITE(53695)); t85115; });
return undefined;
}
Value w5679(const Call& c) { (void)c; Box* ctx_46080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_46078 = c.fn->held_()[1]; Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5679(c[0], c[1], c[2], ctx_46080, D11_46078, n3_46079)); }
// run9 173125
Value w5699(const Call& c) { (void)c;     Value v_46182 = c[0]; Value a2_46183 = restArgs(c, 1); 
return (equal(Value(kindOf(v_46182)), TX(505)) ? ({ Arr* t85264 = array(1); spread(t85264, a2_46183); const Value t85264r = call(v_46182, undefined, t85264->a, uint32_t(t85264->n)); keep(t85264); t85264r; }) : v_46182);
}
// function 173410
Value w5737(const Call& c) { (void)c;   const Value land3_46304 = c.fn->held_()[0];  Value c2_46312 = c[0]; 
return Value(equal(get(c2_46312, NM(104), SITE(54040)), land3_46304));
}
// story 176302
Value f5941(Value s2_47077, Value e_47078, Value car3_47079, Value got_47080) { Globals& G = *now_; 
Value beat3_47081 = ({ const Value t88362 = ({ const Value t88360 = get(e_47078, NM(1054), SITE(56858)); ({ const Value t88361[] = {Value(function(w5942, "", 1, {}, 2))}; invoke(t88360, NM(70), SITE(56859), t88361, uint32_t(1)); }); }); ({ const Value t88363[] = {Value(function(w5943, "", 1, {s2_47077}, 2))}; invoke(t88362, NM(16), SITE(56860), t88363, uint32_t(1)); }); }); Value who3_47082 = (truthy(lengthOf(beat3_47081, SITE(56866))) ? glue({TX(3817), (less(lengthOf(beat3_47081, SITE(56865)), Value(2.0), 1) ? ({ Value t88370 = add(({ const Value t88366 = ({ const Value t88364 = beat3_47081; ({ const Value t88365[] = {Value(0.0), Value((-1.0))}; invoke(t88364, NM(74), SITE(56861), t88365, uint32_t(2)); }); }); ({ const Value t88367[] = {TX(2835)}; invoke(t88366, NM(17), SITE(56862), t88367, uint32_t(1)); }); }), TX(3818)); add(t88370, ({ const Value t88368 = beat3_47081; ({ const Value t88369[] = {Value((-1.0))}; invoke(t88368, NM(81), SITE(56863), t88369, uint32_t(1)); }); })); }) : ({ const Value t88371 = beat3_47081; ({ const Value t88372[] = {TX(3818)}; invoke(t88371, NM(17), SITE(56864), t88372, uint32_t(1)); }); }))}) : TX(2)); Value o_47083 = get(e_47078, NM(1320), SITE(56867)); Value opp_47084 = ({ const Value t88374 = get(e_47078, NM(2347), SITE(56868)); !truthy(t88374) ? t88374 : ({ const Value t88373[] = {s2_47077, get(e_47078, NM(2347), SITE(56869))}; call(G.nameOf2_5876, undefined, t88373, uint32_t(2)); }); }); Value t_47085 = ({ const Value t88377 = ({ const Value t88375 = get(e_47078, NM(2104), SITE(56870)); ({ const Value t88376[] = {Value((-1.0))}; invoke(t88375, NM(81), SITE(56871), t88376, uint32_t(1)); }); }); truthy(t88377) ? t88377 : Value(object()); }); Value whose2_47086 = (truthy(get(e_47078, NM(87), SITE(56881))) ? glue({TX(3788), get(({ Value t88378 = G.RIVALS_5820; element(t88378, get(e_47078, NM(1172), SITE(56872))); }), NM(126), SITE(56873)), TX(3410), ({ const Value t88379[] = {get(car3_47079, NM(532), SITE(56874))}; call(G.carName_5773, undefined, t88379, uint32_t(1)); })}) : (truthy(get(car3_47079, NM(2182), SITE(56880))) ? glue({TX(3819), ({ const Value t88380[] = {get(car3_47079, NM(532), SITE(56875))}; call(G.carName_5773, undefined, t88380, uint32_t(1)); })}) : (({ Value t88383 = get(get(s2_47077, NM(2158), SITE(56877)), NM(2392), SITE(56878)); !equal(t88383, get(car3_47079, NM(80), SITE(56879))); }) ? glue({TX(3788), ({ const Value t88381[] = {get(car3_47079, NM(532), SITE(56876)), ({ const Value t88382[] = {e_47078, car3_47079}; call(G.foreign_5779, undefined, t88382, uint32_t(2)); })}; call(G.the_5777, undefined, t88381, uint32_t(2)); })}) : TX(2)))); Value title_47087 = add((equal(get(e_47078, NM(83), SITE(56892)), TX(985)) ? glue({get(({ Value t88384 = G.CLASSES_5803; element(t88384, get(e_47078, NM(2310), SITE(56882))); }), NM(91), SITE(56883)), TX(3820), Value((num(get(s2_47077, NM(2136), SITE(56884))) / 2.0))}) : (equal(get(e_47078, NM(83), SITE(56891)), TX(3581)) ? get(e_47078, NM(91), SITE(56885)) : (equal(get(e_47078, NM(83), SITE(56890)), TX(3357)) ? get(e_47078, NM(91), SITE(56886)) : glue({TX(3569), ({ const Value t88386 = get(({ Value t88385 = G.GROUPS2_5805; element(t88385, get(e_47078, NM(2342), SITE(56887))); }), NM(91), SITE(56888)); invoke(t88386, NM(2208), SITE(56889), nullptr, uint32_t(0)); })})))), whose2_47086);
if (!truthy(get(car3_47079, NM(2182), SITE(56893)))) {
(void)({ Value t88388 = get(s2_47077, NM(2158), SITE(56895)); ({ const Value t88387 = get(car3_47079, NM(80), SITE(56894)); set(t88388, NM(2392), t88387, SITE(56896)); t88387; }); });
}
Value first4_47088 = (truthy(get(e_47078, NM(2362), SITE(56898))) ? glue({TX(3821), get(e_47078, NM(2362), SITE(56897)), TX(3822), ({ const Value t88389[] = {who3_47082}; call(G.low6_5831, undefined, t88389, uint32_t(1)); })}) : who3_47082);
Value m3_47089 = (truthy(({ const Value t88391[] = {get(e_47078, NM(2347), SITE(56901))}; call(G.isRival_5874, undefined, t88391, uint32_t(1)); })) ? ({ Value t88390 = get(s2_47077, NM(2181), SITE(56899)); element(t88390, get(e_47078, NM(2347), SITE(56900))); }) : null); Value bent2_47090 = (truthy(({ Value t88397; t88397 = ({ const Value t88398 = get(e_47078, NM(2210), SITE(56905)); if (t88398.none()) goto L88396; get(t88398, NM(203), SITE(56906)); }); L88396: t88397; })) ? (truthy(get(e_47078, NM(1144), SITE(56904))) ? glue({TX(3823), ({ const Value t88392[] = {get(car3_47079, NM(532), SITE(56902)), ({ const Value t88393[] = {e_47078, car3_47079}; call(G.foreign_5779, undefined, t88393, uint32_t(2)); })}; call(G.The_5778, undefined, t88392, uint32_t(2)); }), TX(3824)}) : glue({TX(3825), ({ const Value t88394[] = {get(car3_47079, NM(532), SITE(56903)), ({ const Value t88395[] = {e_47078, car3_47079}; call(G.foreign_5779, undefined, t88395, uint32_t(2)); })}; call(G.The_5778, undefined, t88394, uint32_t(2)); }), TX(3826)})) : TX(2)); Value again4_47091 = (truthy(({ const Value t88404 = ({ const Value t88403 = m3_47089; !truthy(t88403) ? t88403 : Value(!truthy(get(e_47078, NM(2266), SITE(56909)))); }); !truthy(t88404) ? t88404 : Value(less(get(m3_47089, NM(563), SITE(56910)), Value((-3.0)), 2)); })) ? glue({TX(3827), ({ const Value t88400 = ({ Value t88399 = G.WORD2_5985; element(t88399, (-num(get(m3_47089, NM(563), SITE(56907))))); }); truthy(t88400) ? t88400 : TX(3828); }), TX(3829), ({ const Value t88401[] = {({ Value t88402 = G.RIVALS_5820; element(t88402, get(e_47078, NM(2347), SITE(56908))); })}; call(G.him_5827, undefined, t88401, uint32_t(1)); }), TX(2884)}) : TX(2));
if (truthy(get(e_47078, NM(2266), SITE(56911)))) {
{
Value end3_47098 = ({ const Value t88405[] = {s2_47077, TX(264), listed({TX(3830), TX(3831), TX(3832), TX(3833)})}; call(G.say3_5765, undefined, t88405, uint32_t(3)); }); Value last4_47099 = ({ const Value t88406[] = {s2_47077, TX(3834), listed({({ const Value t88407[] = {get(car3_47079, NM(532), SITE(56912)), TX(3835), TX(3836)}; call(G.by2_5784, undefined, t88407, uint32_t(3)); }), TX(3837), TX(3838), TX(3839), TX(3840)})}; call(G.say3_5765, undefined, t88406, uint32_t(3)); });
return glue({title_47087, TX(3039), first4_47088, TX(3039), (truthy(bent2_47090) ? TX(3830) : end3_47098), TX(67), ({ const Value t88408[] = {got_47080}; call(G.money_5756, undefined, t88408, uint32_t(1)); }), (truthy(get(e_47078, NM(87), SITE(56913))) ? TX(3841) : TX(2)), TX(3039), ({ const Value t88409 = bent2_47090; truthy(t88409) ? t88409 : last4_47099; })});
}
}
Value end2_47092 = (!truthy(o_47083) ? (truthy(get(e_47078, NM(2388), SITE(56920))) ? TX(3842) : (truthy(get(e_47078, NM(2162), SITE(56919))) ? (truthy(get(e_47078, NM(1572), SITE(56918))) ? glue({TX(3843), ({ const Value t88410[] = {get(car3_47079, NM(532), SITE(56914))}; call(G.ride5_5782, undefined, t88410, uint32_t(1)); }), TX(3844)}) : (truthy(({ const Value t88413 = get(e_47078, NM(2253), SITE(56916)); ({ const Value t88414[] = {Value(function(w5944, "", 1, {}, 2))}; invoke(t88413, NM(73), SITE(56917), t88414, uint32_t(1)); }); })) ? TX(3845) : glue({({ const Value t88411[] = {get(car3_47079, NM(532), SITE(56915)), ({ const Value t88412[] = {e_47078, car3_47079}; call(G.foreign_5779, undefined, t88412, uint32_t(2)); })}; call(G.The_5778, undefined, t88411, uint32_t(2)); }), TX(3846)}))) : TX(2))) : (truthy(get(o_47083, NM(154), SITE(56936))) ? (truthy(get(e_47078, NM(2210), SITE(56923))) ? TX(3847) : (truthy(({ const Value t88415 = get(e_47078, NM(2162), SITE(56921)); truthy(t88415) ? t88415 : Value(equal(get(e_47078, NM(1913), SITE(56922)), TX(2896))); })) ? TX(3848) : TX(3849))) : ({ Value t88427 = made(SHAPE(972), {glue({TX(3850), opp_47084, TX(3851), ({ const Value t88416[] = {get(o_47083, NM(2308), SITE(56924)), Value(3.0)}; call(G.sec5_5758, undefined, t88416, uint32_t(2)); })}), glue({opp_47084, TX(3852)}), glue({({ const Value t88417[] = {get(car3_47079, NM(532), SITE(56925)), ({ const Value t88418[] = {e_47078, car3_47079}; call(G.foreign_5779, undefined, t88418, uint32_t(2)); })}; call(G.the_5777, undefined, t88417, uint32_t(2)); }), TX(3853), opp_47084}), glue({TX(3854), ({ const Value t88419[] = {({ const Value t88420 = get(t_47085, NM(2105), SITE(56926)); !t88420.none() ? t88420 : Value(0.0); })}; call(G.sec5_5758, undefined, t88419, uint32_t(1)); }), TX(3728), ({ const Value t88421[] = {get(t_47085, NM(2306), SITE(56927))}; call(G.an_5759, undefined, t88421, uint32_t(1)); }), TX(3855), opp_47084, TX(3856), ({ const Value t88422[] = {get(o_47083, NM(2308), SITE(56928)), Value(3.0)}; call(G.sec5_5758, undefined, t88422, uint32_t(2)); })}), glue({TX(3857), opp_47084}), (less(get(o_47083, NM(2308), SITE(56934)), Value(0.02), 0) ? glue({TX(3858), opp_47084, TX(3859), ({ const Value t88423[] = {get(o_47083, NM(2308), SITE(56929)), Value(3.0)}; call(G.sec5_5758, undefined, t88423, uint32_t(2)); }), TX(2835), ({ const Value t88424[] = {get(o_47083, NM(2308), SITE(56930)), t_47085, e_47078}; call(G.gapText_5986, undefined, t88424, uint32_t(3)); })}) : (less(get(o_47083, NM(2308), SITE(56933)), Value(0.1), 0) ? glue({TX(3858), opp_47084, TX(3859), ({ const Value t88425[] = {get(o_47083, NM(2308), SITE(56931))}; call(G.sec5_5758, undefined, t88425, uint32_t(1)); })}) : glue({opp_47084, TX(3860), ({ const Value t88426[] = {get(o_47083, NM(2308), SITE(56932))}; call(G.sec5_5758, undefined, t88426, uint32_t(1)); }), TX(3861)})))}); element(t88427, get(o_47083, NM(2307), SITE(56935))); })));
Value wall6_47093 = (truthy(({ const Value t88429 = ({ const Value t88428 = get(e_47078, NM(2210), SITE(56938)); !truthy(t88428) ? t88428 : o_47083; }); !truthy(t88429) ? t88429 : Value(!truthy(get(o_47083, NM(154), SITE(56939)))); })) ? glue({TX(3862), (truthy(get(e_47078, NM(1144), SITE(56937))) ? TX(3863) : TX(2))}) : TX(2)); Value tail4_47094 = (truthy(got_47080) ? glue({TX(67), ({ const Value t88430[] = {got_47080}; call(G.money_5756, undefined, t88430, uint32_t(1)); }), (truthy(get(e_47078, NM(87), SITE(56940))) ? TX(3841) : TX(2)), TX(2884)}) : TX(2));
if (truthy(({ const bool t88431 = !truthy(o_47083); t88431 ? Value(t88431) : get(o_47083, NM(154), SITE(56941)); }))) {
return glue({title_47087, TX(3039), (truthy(first4_47088) ? add(first4_47088, TX(3039)) : TX(2)), end2_47092, tail4_47094});
}
Value after_47095 = ((!truthy(who3_47082) && !truthy(get(e_47078, NM(2362), SITE(56948)))) ? ({ const Value t88432[] = {s2_47077, TX(3021), (equal(get(e_47078, NM(1903), SITE(56947)), TX(609)) ? listed({TX(2), TX(3864), TX(3865)}) : listed({TX(2), (truthy(({ Value t88434; t88434 = ({ const Value t88435 = get(e_47078, NM(544), SITE(56942)); if (t88435.none()) goto L88433; get(t88435, NM(542), SITE(56943)); }); L88433: t88434; })) ? TX(2) : TX(3866)), TX(3867), (equal(get(e_47078, NM(1177), SITE(56946)), Value(4.0)) ? (less(({ const Value t88439 = ({ Value t88437; t88437 = ({ const Value t88438 = get(e_47078, NM(544), SITE(56944)); if (t88438.none()) goto L88436; get(t88438, NM(140), SITE(56945)); }); L88436: t88437; }); !t88439.none() ? t88439 : Value(9.0); }), Value(13.0), 0) ? TX(3868) : TX(3869)) : TX(3870)), TX(2)}))}; call(G.say3_5765, undefined, t88432, uint32_t(3)); }) : TX(2));
return glue({title_47087, TX(3039), (truthy(get(e_47078, NM(2362), SITE(56952))) ? ({ Value t88442 = ({ const Value t88440[] = {s2_47077, TX(3871), listed({glue({TX(3872), get(e_47078, NM(2362), SITE(56949)), TX(3873)}), glue({get(e_47078, NM(2362), SITE(56950)), TX(3874)}), glue({TX(3821), get(e_47078, NM(2362), SITE(56951)), TX(3875)})})}; call(G.say3_5765, undefined, t88440, uint32_t(3)); }); add(t88442, (truthy(who3_47082) ? glue({TX(2835), ({ const Value t88441[] = {who3_47082}; call(G.low6_5831, undefined, t88441, uint32_t(1)); }), TX(3876), end2_47092}) : glue({TX(3877), end2_47092}))); }) : (truthy(who3_47082) ? glue({who3_47082, TX(3876), end2_47092}) : ({ const Value t88443[] = {end2_47092}; call(G.cap3_5830, undefined, t88443, uint32_t(1)); }))), TX(2884), tail4_47094, again4_47091, ({ const Value t88444 = wall6_47093; truthy(t88444) ? t88444 : after_47095; })});
}
// build 176406
Value w5955(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47127 = c.fn->held_()[0];   
Value c2_47130 = element(({ const Value t88631 = ({ const Value t88629 = get(s2_47127, NM(1516), SITE(57140)); ({ const Value t88630[] = {Value(function(w5956, "", 1, {}, 2))}; invoke(t88629, NM(70), SITE(57141), t88630, uint32_t(1)); }); }); ({ const Value t88632[] = {Value(function(w5957, "", 2, {}, 2))}; invoke(t88631, NM(78), SITE(57142), t88632, uint32_t(1)); }); }), 0.0);
(void)({ const Value t88633[] = {c2_47130, TX(3923)}; call(G.need2_5943, undefined, t88633, uint32_t(2)); });
Value p_47131 = ({ const Value t88634[] = {c2_47130}; call(G.buildPrice_5993, undefined, t88634, uint32_t(1)); });
(void)({ const Value t88635[] = {s2_47127, p_47131}; call(G.cash_5946, undefined, t88635, uint32_t(2)); });
(void)f5774(s2_47127, Value((-num(p_47131))), TX(3194));
(void)({ const double t88636 = Jmax(num(get(c2_47130, NM(2001), SITE(57143))), 95.0); set(c2_47130, NM(2001), Value(t88636), SITE(57144)); t88636; });
(void)({ const double t88637 = Jmax(num(get(c2_47130, NM(2008), SITE(57145))), 90.0); set(c2_47130, NM(2008), Value(t88637), SITE(57146)); t88637; });
(void)({ const double t88638 = Jmax(num(get(c2_47130, NM(2152), SITE(57147))), 90.0); set(c2_47130, NM(2152), Value(t88638), SITE(57148)); t88638; });
(void)({ const double t88640 = ({ Value t88639 = get(c2_47130, NM(6), SITE(57149)); Jmax(num(t88639), Jmin(92.0, num(add(get(c2_47130, NM(6), SITE(57150)), Value(20.0))))); }); set(c2_47130, NM(6), Value(t88640), SITE(57151)); t88640; });
(void)({ const Value t88641 = Value(array()); set(c2_47130, NM(2147), t88641, SITE(57152)); t88641; });
(void)eraseName(c2_47130, NM(662));
(void)({ const double t88642 = 0.8; set(c2_47130, NM(2153), Value(t88642), SITE(57153)); t88642; });
(void)({ const double t88643 = 0.0; set(c2_47130, NM(328), Value(t88643), SITE(57154)); t88643; });
(void)({ const Value t88644 = null; set(c2_47130, NM(845), t88644, SITE(57155)); t88644; });
(void)({ const double t88645 = 9999.0; set(c2_47130, NM(1628), Value(t88645), SITE(57156)); t88645; });
(void)({ const Value t88646 = null; set(c2_47130, NM(2148), t88646, SITE(57157)); t88646; });
(void)({ const Value t88647[] = {c2_47130, Value(0.35)}; call(G.learn_5889, undefined, t88647, uint32_t(2)); });
(void)({ const Value t88650 = ({ const Value t88648[] = {({ Value t88649 = get(s2_47127, NM(260), SITE(57158)); add(t88649, Value(((100.0 - num(get(s2_47127, NM(260), SITE(57159)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp43_5752, undefined, t88648, uint32_t(3)); }); set(s2_47127, NM(260), t88650, SITE(57160)); t88650; });
(void)({ const Value t88651[] = {s2_47127, glue({TX(3924), ({ const Value t88652[] = {get(c2_47130, NM(532), SITE(57161))}; call(G.the_5777, undefined, t88652, uint32_t(1)); }), TX(3925)})}; call(G.note_5833, undefined, t88651, uint32_t(2)); });
return undefined;
}
// function 176553
Value w5986(const Call& c) { (void)c;     Value r4_47205 = c[0]; 
return Value(!truthy(get(r4_47205, NM(442), SITE(57410))));
}
// plan4 177547
Value f6034(Value i_47391, Value wide4_47392, Value G23_47393) { Globals& G = *now_; if (missing(wide4_47392)) wide4_47392 = Value(0.0); 
Value A3_47394 = element(G.ART2_708, i_47391); double c2_47395 = (num(({ Value t89409 = get(A3_47394, NM(394), SITE(57733)); add(t89409, get(A3_47394, NM(166), SITE(57734))); })) / 2.0); double h4_47396 = Jmax(1.95, (num(lengthOf(A3_47394, SITE(57735))) / 2.0)); double l_47397 = ((c2_47395 - h4_47396) - 0.22); double r4_47398 = ((c2_47395 + h4_47396) + 0.2); Value W9_47399 = Value(array());
(void)f6035(TX(2021), (l_47397 - 1.66), 0.0, TX(2606), undefined, W9_47399);
(void)f6035(TX(4090), (l_47397 - 1.42), 0.155, TX(2021), undefined, W9_47399);
(void)f6035(TX(4091), (l_47397 - 0.52), 0.88, TX(2021), undefined, W9_47399);
(void)f6035(TX(4092), (l_47397 - 1.6), 0.88, TX(2021), undefined, W9_47399);
(void)f6035(TX(4093), (l_47397 - 1.2), 0.88, TX(2021), undefined, W9_47399);
(void)f6035(TX(4094), (l_47397 - 0.98), 0.88, TX(2021), made(SHAPE(287), {listed({Value(0.36), Value(0.15)})}), W9_47399);
(void)f6035(TX(4095), (l_47397 - 1.62), 1.3, TX(1535), undefined, W9_47399);
(void)f6035(TX(4096), (c2_47395 - 2.2), 1.62, TX(1535), undefined, W9_47399);
(void)f6035(TX(4097), (c2_47395 - 0.68), 1.7, TX(1535), undefined, W9_47399);
(void)f6035(TX(630), (c2_47395 - 0.08), 2.28, TX(1535), undefined, W9_47399);
(void)f6035(TX(4098), (c2_47395 - 0.02), 1.78, TX(1535), made(SHAPE(287), {listed({Value(0.62), Value(0.36)})}), W9_47399);
(void)f6035(TX(567), (c2_47395 + 0.92), 2.02, TX(1535), undefined, W9_47399);
(void)f6035(TX(4099), (c2_47395 + 0.96), 2.05, TX(567), made(SHAPE(287), {listed({Value(0.42), Value(0.27)})}), W9_47399);
(void)f6035(TX(4100), (c2_47395 + 1.44), 2.05, TX(567), made(SHAPE(287), {listed({Value(0.62), Value(0.2)})}), W9_47399);
(void)f6035(TX(4101), (c2_47395 + 1.12), 1.52, TX(1535), made(SHAPE(287), {listed({Value(0.38), Value(0.38)})}), W9_47399);
(void)f6035(TX(4102), (c2_47395 + 1.72), 1.52, TX(1535), made(SHAPE(287), {listed({Value(0.42), Value(0.3)})}), W9_47399);
(void)f6035(TX(1109), r4_47398, 0.0, TX(2606), undefined, W9_47399);
(void)f6035(TX(4103), (r4_47398 - 0.01), 0.88, TX(1109), undefined, W9_47399);
(void)f6035(TX(1246), (r4_47398 + 0.1), 2.2, TX(1535), undefined, W9_47399);
(void)f6035(TX(4104), (r4_47398 + 0.78), 1.12, TX(1535), undefined, W9_47399);
(void)f6035(TX(4105), (r4_47398 + 0.74), 1.0, TX(1535), made(SHAPE(287), {listed({Value(0.34), Value(0.03)})}), W9_47399);
(void)f6035(TX(4106), (r4_47398 + 0.87), 1.03, TX(4105), made(SHAPE(287), {listed({Value(0.082), Value(0.095)})}), W9_47399);
(void)f6035(TX(4107), (r4_47398 + 0.68), 0.0, TX(2606), undefined, W9_47399);
(void)f6035(TX(2341), (r4_47398 + 1.5), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.65), Value(0.41)})}), W9_47399);
(void)f6035(TX(4108), (r4_47398 + 1.55), 0.41, TX(2341), undefined, W9_47399);
(void)f6035(TX(4109), (r4_47398 + 1.97), 0.41, TX(2341), made(SHAPE(994), {TX(1144)}), W9_47399);
(void)f6035(TX(4110), (r4_47398 + 1.44), 1.1, TX(1535), undefined, W9_47399);
if (less(wide4_47392, Value(0.7), 1)) {
{
(void)f6035(TX(4111), (l_47397 - 2.42), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.65), Value(1.03)})}), W9_47399);
(void)f6035(TX(4112), (l_47397 - 2.36), 1.55, TX(1535), made(SHAPE(287), {listed({Value(0.52), Value(0.72)})}), W9_47399);
}
}
if (less(wide4_47392, Value(1.6), 1)) {
(void)f6035(TX(4113), (r4_47398 + 2.5), 0.0, TX(2606), undefined, W9_47399);
}
if (less(wide4_47392, Value(2.6), 1)) {
(void)f6035(TX(78), (r4_47398 + 2.95), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.92), Value(2.05)})}), W9_47399);
}
return made(SHAPE(995), {W9_47399, ({ const Value t89410 = global(NM(50), SITE(57736)); ({ const Value t89411[] = {({ const Value t89412 = W9_47399; ({ const Value t89413[] = {Value(function(w6036, "", 1, {}, 2))}; invoke(t89412, NM(16), SITE(57737), t89413, uint32_t(1)); }); })}; invoke(t89410, NM(1388), SITE(57738), t89411, uint32_t(1)); }); }), Value(l_47397), Value(r4_47398), Value(c2_47395), listed({Value(Jmin((c2_47395 - 1.65), (truthy(({ const Value t89417 = ({ Value t89415; t89415 = ({ const Value t89416 = G23_47393; if (t89416.none()) goto L89414; get(t89416, NM(1934), SITE(57740)); }); L89414: t89415; }); !truthy(t89417) ? t89417 : get(G23_47393, NM(1146), SITE(57741)); })) ? (num(get(G23_47393, NM(2149), SITE(57739))) - 0.75) : 9000000000.0))), Value(Jmax((c2_47395 + 1.65), num((truthy(({ const Value t89421 = ({ Value t89419; t89419 = ({ const Value t89420 = G23_47393; if (t89420.none()) goto L89418; get(t89420, NM(1934), SITE(57743)); }); L89418: t89419; }); !truthy(t89421) ? t89421 : get(G23_47393, NM(1146), SITE(57744)); })) ? add(get(G23_47393, NM(2149), SITE(57742)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_47395 - 1.35)), Value((c2_47395 + 1.15))}), Value((r4_47398 + 0.4))});
}
Value w6034(const Call& c) { (void)c;  return Value(f6034(c[0], c[1], c[2])); }
// still8 178247
Value f6101(Value x_47612, Value V5_47613, Value P15_47614, Value s2_47615, Value stage2_47616) { Globals& G = *now_; 
(void)({ const Value t89900 = stage2_47616; ({ const Value t89901[] = {x_47612, get(V5_47613, NM(4), SITE(58057)), get(V5_47613, NM(140), SITE(58058))}; invoke(t89900, NM(647), SITE(58059), t89901, uint32_t(3)); }); });
const Value t89902 = V5_47613; needObject(t89902); Value k_47617 = get(t89902, NM(152), SITE(58060)); Value X_47618 = get(t89902, NM(481), SITE(58061)); Value B14_47619 = get(V5_47613, NM(456), SITE(58062)); Value p_47620 = ({ const Value t89903[] = {x_47612, k_47617}; construct(G.Pen2_2429, t89903, uint32_t(2)); });
(void)({ const Value t89904 = p_47620; ({ const Value t89905[] = {({ const Value t89906[] = {get(P15_47614, NM(186), SITE(58063))}; call(X_47618, undefined, t89906, uint32_t(1)); }), get(V5_47613, NM(8), SITE(58064)), Value(function(w6103, "", 1, {V5_47613, k_47617}, 2))}; invoke(t89904, NM(81), SITE(58065), t89905, uint32_t(3)); }); });
(void)f6102(TX(4096), Value(function(w6104, "", 1, {P15_47614}, 2)), P15_47614, p_47620, X_47618, B14_47619, k_47617);
(void)f6102(TX(4212), Value(function(w6105, "", 1, {P15_47614}, 2)), P15_47614, p_47620, X_47618, B14_47619, k_47617);
(void)f6102(TX(4213), Value(function(w6106, "", 1, {s2_47615}, 2)), P15_47614, p_47620, X_47618, B14_47619, k_47617);
(void)f6102(TX(4214), Value(function(w6107, "", 1, {s2_47615}, 2)), P15_47614, p_47620, X_47618, B14_47619, k_47617);
(void)f6102(TX(509), Value(function(w6109, "", 1, {s2_47615}, 2)), P15_47614, p_47620, X_47618, B14_47619, k_47617);
(void)f6102(TX(4215), Value(function(w6110, "", 1, {}, 2)), P15_47614, p_47620, X_47618, B14_47619, k_47617);
if (less(get(s2_47615, NM(1952), SITE(58066)), Value(0.99), 1)) {
(void)f6102(TX(509), Value(function(w6111, "", 1, {}, 2)), P15_47614, p_47620, X_47618, B14_47619, k_47617);
}
return undefined;
}
Value w6101(const Call& c) { (void)c;  return Value(f6101(c[0], c[1], c[2], c[3], c[4])); }
// function 178581
Value w6122(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_47682 = c.fn->held_()[0]; const double v_47692 = num(c.fn->held_()[1]);  Value p2_47700 = c[0]; 
return ({ const Value t90064[] = {p2_47700, made(SHAPE(1007), {get(G23_47682, NM(661), SITE(58174)), Value((v_47692 > 0.5))})}; call(G.gearbox_2450, undefined, t90064, uint32_t(2)); });
}
// function 179472
Value w6210(const Call& c) { (void)c;     Value p3_47987 = c[0]; 
for (Walk t90737(listed({Value((-0.03)), Value(0.03)})); t90737.next();) { Value a2_47988 = t90737.now();
(void)({ const Value t90738 = p3_47987; ({ const Value t90739[] = {a2_47988, Value(0.018), Value(0.024), TX(4388), TX(4320), Value(0.006)}; invoke(t90738, NM(171), SITE(58529), t90739, uint32_t(6)); }); });
}
(void)({ const Value t90740 = p3_47987; ({ const Value t90741[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(4320), Value(0.006)}; invoke(t90740, NM(117), SITE(58530), t90741, uint32_t(3)); }); });
return undefined;
}
// function 180056
Value w6267(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p2_48207 = c[0]; 
(void)({ const Value t91429 = p2_48207; ({ const Value t91430[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t91429, NM(239), SITE(58864), t91430, uint32_t(3)); }); });
(void)({ const Value t91431 = p2_48207; ({ const Value t91432[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t91433[] = {TX(4473)}; call(dim15_48099, undefined, t91433, uint32_t(1)); }), G.INK12_6171, Value(0.03)}; invoke(t91431, NM(61), SITE(58865), t91432, uint32_t(7)); }); });
(void)({ const Value t91434 = p2_48207; ({ const Value t91435[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t91436[] = {TX(4474)}; call(dim15_48099, undefined, t91436, uint32_t(1)); }), G.INK12_6171, Value(0.02)}; invoke(t91434, NM(61), SITE(58866), t91435, uint32_t(7)); }); });
(void)({ const Value t91437 = p2_48207; ({ const Value t91438[] = {TX(4475), Value(0.26), Value(0.1), Value(0.07), ({ const Value t91439[] = {TX(4474)}; call(dim15_48099, undefined, t91439, uint32_t(1)); })}; invoke(t91437, NM(174), SITE(58867), t91438, uint32_t(5)); }); });
return undefined;
}
// function 180761
Value w6315(const Call& c) { (void)c;     Value p3_48339 = c[0]; 
(void)({ const Value t91932 = p3_48339; ({ const Value t91933[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(4382), Value(1.0), Value(0.012)}; invoke(t91932, NM(61), SITE(59140), t91933, uint32_t(7)); }); });
(void)({ const Value t91934 = p3_48339; ({ const Value t91935[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(1903), Value(0.012)}; invoke(t91934, NM(117), SITE(59141), t91935, uint32_t(3)); }); });
return undefined;
}
// function 182127
Value w6445(const Call& c) { (void)c;   const Value h4_48713 = c.fn->held_()[0];  Value p_48716 = c[0]; 
if (equal(get(h4_48713, NM(361), SITE(59642)), TX(1379))) {
(void)({ const Value t92799 = p_48716; ({ const Value t92800[] = {Value((num(get(h4_48713, NM(7), SITE(59643))) - 0.34)), Value(1.0), Value(function(w6446, "", 1, {}, 2))}; invoke(t92799, NM(638), SITE(59644), t92800, uint32_t(3)); }); });
}
return undefined;
}
// view 182137
Value w6448(const Call& c) { (void)c;   const double mid6_48728 = num(c.fn->held_()[0]); const Value G23_48722 = c.fn->held_()[1];  Value t_48729 = c[0]; 
return ((less(t_48729, Value(4.2), 0) || less(t_48729, Value(8.4), 1)) ? listed({Value(mid6_48728), Value(1.2), Value(1.0)}) : listed({Value((num(get(G23_48722, NM(394), SITE(59652))) - 0.1)), Value(0.8), Value(2.6)}));
}
// landed 182208
Value f6473(Value c2_48806) { 
const Value t92962 = c2_48806; needObject(t92962); Value P15_48807 = get(t92962, NM(892), SITE(59768)); Value G23_48808 = get(t92962, NM(678), SITE(59769)); Value X_48809 = add(get(P15_48807, NM(186), SITE(59770)), Value(1.0)); double hit3_48810 = 2.6; double half__48811 = 7.4; double len3_48812 = 14.4;
return made(SHAPE(1043), {Value(len3_48812), listed({Value(half__48811)}), Value(function(w6475, "view", 1, {Value(half__48811), P15_48807}, 2)), Value(array()), listed({listed({Value(0.0), TX(4722), Value(0.0), Value(0.6), Value(hit3_48810)}), listed({Value(hit3_48810), TX(4723), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(1423), Value(3.0)}), listed({Value((half__48811 + 0.3)), TX(4727), Value(0.0), Value(0.5), Value(len3_48812)}), listed({Value((half__48811 + 2.28)), TX(4728), Value(0.0), Value(0.7), Value((half__48811 + 4.2))})}), Value(function(w6476, "at", 1, {Value(half__48811), P15_48807, X_48809, Value(hit3_48810)}, 0))});
}
Value w6473(const Call& c) { (void)c;  return Value(f6473(c[0])); }
// function 182319
Value w6514(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48916 = c[0]; 
(void)({ const Value t93144 = p2_48916; ({ const Value t93145[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU76_6240, TX(4162), Value(0.007)}; invoke(t93144, NM(275), SITE(59890), t93145, uint32_t(7)); }); });
(void)({ const Value t93146 = p2_48916; ({ const Value t93147[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1867), Value(0.012)}; invoke(t93146, NM(117), SITE(59891), t93147, uint32_t(3)); }); });
return undefined;
}
// function 185406
Value w6688(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_49658 = c.fn->held_()[0]; const Value d_49653 = c.fn->held_()[1];  Value p_49676 = c[0]; 
return ({ const Value t94528[] = {p_49676, f3_49658, get(d_49653, NM(302), SITE(60772))}; call(G.tread_6391, undefined, t94528, uint32_t(3)); });
}
// at 185485
Value w6702(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49740 = c.fn->held_()[0]; const Value go4_49752 = c.fn->held_()[1]; const Value z_49745 = c.fn->held_()[2]; const Value a2_49741 = c.fn->held_()[3]; const Value t1_49748 = c.fn->held_()[4]; const Value kick_49747 = c.fn->held_()[5]; const Value t2_49749 = c.fn->held_()[6]; const bool back6_49750 = truthy(c.fn->held_()[7]); const bool dealer2_49742 = truthy(c.fn->held_()[8]); const Value len0_49751 = c.fn->held_()[9]; const Value d_49738 = c.fn->held_()[10]; const Value f3_49744 = c.fn->held_()[11]; const bool girls_49755 = truthy(c.fn->held_()[12]); const Value foot8_49754 = c.fn->held_()[13]; const Value b_49743 = c.fn->held_()[14]; const Value P15_49739 = c.fn->held_()[15];  Value t_49757 = c[0]; 
Value g_49758 = ({ const Value t94671[] = {G23_49740, Value((num(t_49757) - num(go4_49752)))}; call(G.away_6402, undefined, t94671, uint32_t(2)); }); Value m3_49759 = ({ const Value t94672 = z_49745; ({ const Value t94673[] = {t_49757}; invoke(t94672, NM(81), SITE(60894), t94673, uint32_t(1)); }); }); Value y_49760 = made(SHAPE(1079), {TX(3155), add(a2_49741, Value(1.0)), Value((-1.0)), (less(t_49757, Value((num(t1_49748) - 1.0)), 0) ? ((less(t_49757, kick_49747, 1) && less(t_49757, add(kick_49747, Value(1.6)), 0)) ? TX(1133) : TX(1400)) : TX(509)), t_49757}); Value it_49761 = Value(array());
if (truthy(({ const Value t94675 = ({ const Value t94674 = m3_49759; !truthy(t94674) ? t94674 : Value(less(t_49757, Value((num(t1_49748) - 0.6)), 1)); }); !truthy(t94675) ? t94675 : Value(less(t_49757, add(t2_49749, Value(1.6)), 0)); }))) {
{
(void)({ const Value t94676 = it_49761; ({ const Value t94677[] = {f6694(m3_49759, y_49760, t_49757, t1_49748, TX(3344)), f6694(y_49760, m3_49759, t_49757, t2_49749, TX(4879))}; invoke(t94676, NM(2), SITE(60895), t94677, uint32_t(2)); }); });
if (truthy(({ const Value t94678[] = {t_49757, add(t1_49748, Value(1.6)), Value((num(t2_49749) - 0.6))}; call(G.on11_6387, undefined, t94678, uint32_t(3)); }))) {
{
(void)({ const Value t94679 = TX(3344); set(y_49760, NM(84), t94679, SITE(60896)); t94679; });
(void)({ const Value t94680 = made(SHAPE(165), {listed({Value((0.3 + (0.03 * std::sin((num(t_49757) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_49760, NM(892), t94680, SITE(60897)); t94680; });
}
}
}
}
if (less(t_49757, go4_49752, 1)) {
{
(void)({ const Value t94681 = ((back6_49750 && less(t_49757, add(go4_49752, Value(2.0)), 0)) ? TX(509) : ((less(t_49757, add(go4_49752, Value(1.4)), 1) && !dealer2_49742) ? (back6_49750 ? TX(1386) : TX(1446)) : TX(1417))); set(y_49760, NM(361), t94681, SITE(60898)); t94681; });
if ((back6_49750 && less(t_49757, add(go4_49752, Value(2.0)), 0))) {
(void)({ const Value t94682 = made(SHAPE(1090), {listed({Value(0.34), Value(0.3)})}); set(y_49760, NM(892), t94682, SITE(60899)); t94682; });
}
}
}
if (truthy(({ const Value t94683 = m3_49759; !truthy(t94683) ? t94683 : Value(less(t_49757, len0_49751, 1)); }))) {
(void)({ const double t94684 = 1.0; set(m3_49759, NM(522), Value(t94684), SITE(60900)); t94684; });
}
Value girl_49762 = ((equal(get(d_49738, NM(425), SITE(60902)), TX(1172)) && less(t_49757, add(len0_49751, Value(1.0)), 0)) ? made(SHAPE(1169), {TX(1172), add(get(G23_49740, NM(166), SITE(60901)), Value(0.02)), Value((-1.0)), TX(4670), t_49757, Value(1.0)}) : null);
return made(SHAPE(1161), {made(SHAPE(1170), {g_49758, Value((num(g_49758) / num(get(f3_49744, NM(61), SITE(60903))))), Value((num(g_49758) / num(get(f3_49744, NM(61), SITE(60904))))), Value(0.0), Value(((less(t_49757, go4_49752, 1) || (girls_49755 && less(t_49757, add(kick_49747, Value(2.2)), 1))) && !truthy(foot8_49754))), Value((less(t_49757, add(kick_49747, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_49757) - num(kick_49747))) * 0.06))) : ((girls_49755 && less(t_49757, add(kick_49747, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_49757) * 90.0))) : 0.0))), Value(((less(t_49757, get(z_49745, NM(174), SITE(60905)), 1) && !truthy(foot8_49754)) ? 1.0 : 0.0))}), ({ Arr* t94685 = array(4); spread(t94685, (truthy(({ const Value t94687 = foot8_49754; !truthy(t94687) ? t94687 : Value(less(t_49757, get(z_49745, NM(174), SITE(60906)), 1)); })) ? listed({({ const Value t94686[] = {b_49743, G23_49740, t_49757, g_49758}; call(G.leads_6403, undefined, t94686, uint32_t(4)); })}) : Value(array()))); spread(t94685, (truthy(girl_49762) ? listed({girl_49762}) : Value(array()))); t94685->push(y_49760); spread(t94685, (truthy(m3_49759) ? listed({m3_49759}) : Value(array()))); Value{t94685}; }), (dealer2_49742 ? listed({Value(function(w6703, "", 1, {P15_49739}, 2))}) : Value(array())), listed({Value(function(w6705, "", 1, {G23_49740, d_49738}, 2))}), ({ Arr* t94688 = array(3); t94688->push(Value(function(w6706, "", 1, {g_49758, G23_49740, d_49738, t_49757}, 2))); spread(t94688, ({ const Value t94689 = it_49761; ({ const Value t94690[] = {global(NM(332), SITE(60907))}; invoke(t94689, NM(70), SITE(60908), t94690, uint32_t(1)); }); })); spread(t94688, (truthy(({ const bool t94692 = back6_49750; !t94692 ? Value(t94692) : ({ const Value t94691[] = {t_49757, go4_49752, add(go4_49752, Value(2.0))}; call(G.on11_6387, undefined, t94691, uint32_t(3)); }); })) ? listed({Value(function(w6708, "", 1, {y_49760}, 2))}) : Value(array()))); Value{t94688}; })});
}
// function 185669
Value w6755(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49911 = c.fn->held_()[0]; const double B14_49907 = num(c.fn->held_()[1]); const Value d_49900 = c.fn->held_()[2];  Value p2_49930 = c[0]; 
(void)({ const Value t94915 = p2_49930; ({ const Value t94916[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t94915, NM(239), SITE(61065), t94916, uint32_t(3)); }); });
(void)({ const Value t94917 = p2_49930; ({ const Value t94918[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4917), G.INK16_6411, Value(0.012)}; invoke(t94917, NM(61), SITE(61066), t94918, uint32_t(7)); }); });
for (Walk t94919(listed({Value(0.12), Value(0.26), Value(0.4)})); t94919.next();) { Value y_49931 = t94919.now();
(void)({ const Value t94920 = p2_49930; ({ const Value t94921[] = {listed({listed({Value((-0.24)), y_49931}), listed({Value(0.24), y_49931})}), TX(4918), Value(0.012)}; invoke(t94920, NM(117), SITE(61067), t94921, uint32_t(3)); }); });
}
(void)({ const Value t94922 = p2_49930; ({ const Value t94923[] = {TX(4919), Value(0.0), Value(0.3), Value(0.07), TX(4920)}; invoke(t94922, NM(174), SITE(61068), t94923, uint32_t(5)); }); });
(void)({ const Value t94924 = p2_49930; ({ const Value t94925[] = {Value(0.0), Value(0.5), Value(function(w6756, "", 1, {t_49911, Value(B14_49907), d_49900}, 2))}; invoke(t94924, NM(638), SITE(61069), t94925, uint32_t(3)); }); });
if (less(t_49911, Value(B14_49907), 1)) {
(void)({ const Value t94926 = p2_49930; ({ const Value t94927[] = {Value(0.02), Value(0.0), Value(function(w6757, "", 1, {t_49911}, 2))}; invoke(t94926, NM(638), SITE(61070), t94927, uint32_t(3)); }); });
}
return undefined;
}
// no 9
Value f6932() { 
return undefined;
}
Value w6932(const Call& c) { (void)c;  return Value(f6932()); }
// LEAST 22
Value w6943(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LEAST2_197);
}
// function 327
Value w6979(const Call& c) { (void)c;   const Value F6_50657 = c.fn->held_()[0];  Value id_50661 = c[0]; 
return ({ const Value t98261 = get(F6_50657, NM(888), SITE(64534)); ({ const Value t98262[] = {id_50661}; invoke(t98261, NM(2576), SITE(64535), t98262, uint32_t(1)); }); });
}
// function 590
Value w7015(const Call& c) { (void)c;   const double rows6_50771 = num(c.fn->held_()[0]); Box* row9_50756 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_50776 = c[0]; Value i_50777 = c[1]; 
return ({ Obj* t98550 = object(3); copyInto(t98550, it_50776); t98550->put(NM(178), Value(double(i32((num(i_50777) / rows6_50771)) | i32(0.0)))); t98550->put(NM(8), Value(({ double t98551 = Jmod(num(i_50777), rows6_50771); (t98551 * num(row9_50756->v)); }))); Value{t98550}; });
}
// back 1665
Value w7183(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51415 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4]; const Value figured_51432 = c.fn->held_()[5]; const Value LEAN0_51422 = c.fn->held_()[6];  Value p_51563 = c[0]; Value S44_51564 = c[1]; Value D11_51565 = c[2]; 
Value I2_51566 = get(self, NM(1302), SITE(66191)); Value dim15_51567 = TX(5574);
(void)({ const Value t100132 = p_51563; ({ const Value t100133[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5575), TX(5576), Value(1.4)}; invoke(t100132, NM(509), SITE(66192), t100133, uint32_t(5)); }); });
(void)({ const Value t100134 = p_51563; ({ const Value t100135[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(5527), TX(5577)}; invoke(t100134, NM(488), SITE(66193), t100135, uint32_t(7)); }); });
(void)({ const Value t100136 = p_51563; ({ const Value t100137[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(5527), TX(5577)}; invoke(t100136, NM(488), SITE(66194), t100137, uint32_t(7)); }); });
for (Walk t100138(listed({Value((-90.0)), Value(90.0)})); t100138.next();) { Value x_51568 = t100138.now();
{
(void)({ const Value t100139 = p_51563; ({ const Value t100140[] = {x_51568, Value((-14.0)), Value(65.0), TX(5578)}; invoke(t100139, NM(349), SITE(66195), t100140, uint32_t(4)); }); });
(void)({ const Value t100141 = p_51563; ({ const Value t100142[] = {x_51568, Value((-14.0)), Value(63.6), TX(5579), TX(5580)}; invoke(t100141, NM(930), SITE(66196), t100142, uint32_t(5)); }); });
(void)({ const Value t100143 = p_51563; ({ const Value t100144[] = {x_51568, Value((-14.0)), Value(55.0), Value(14.0), TX(5581)}; invoke(t100143, NM(48), SITE(66197), t100144, uint32_t(5)); }); });
}
}
(void)({ const Value t100145 = p_51563; ({ const Value t100146[] = {S44_51564, Value(61.0), made(SHAPE(1308), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_51566, I2_51566, I2_51566}), TX(5582)})}; invoke(t100145, NM(2748), SITE(66198), t100146, uint32_t(3)); }); });
(void)({ const Value t100147 = p_51563; ({ const Value t100148[] = {S44_51564, get(S44_51564, NM(24), SITE(66199)), get(S44_51564, NM(130), SITE(66200)), Value(58.0), Value(5.4), TX(5583)}; invoke(t100147, NM(1121), SITE(66201), t100148, uint32_t(6)); }); });
(void)({ const Value t100149 = p_51563; ({ const Value t100150[] = {S44_51564, Value(42.0), Value(13.0), I2_51566, made(SHAPE(1298), {DIN3_51415, I2_51566})}; invoke(t100149, NM(2749), SITE(66202), t100150, uint32_t(5)); }); });
(void)({ const Value t100151 = p_51563; ({ const Value t100152[] = {add(TX(5584), get(S44_51564, NM(2750), SITE(66203))), Value(90.0), Value((-33.0)), Value(7.6), dim15_51567}; invoke(t100151, NM(440), SITE(66204), t100152, uint32_t(5)); }); });
(void)({ Value t100153 = f7161(D11_51565, TOP17_51424, bodyOf3_51414); f7172(p_51563, (-90.0), (-14.0), 66.0, t100153, made(SHAPE(1309), {Value(20.0), I2_51566, Value((-126.0)), Value(126.0)}), figured_51432, LEAN0_51422, U2_51413); });
(void)({ const Value t100154 = p_51563; ({ const Value t100155[] = {get(U2_51413, NM(126), SITE(66205)), Value((-90.0)), Value((-33.0)), Value(8.0), dim15_51567}; invoke(t100154, NM(440), SITE(66206), t100155, uint32_t(5)); }); });
for (Walk t100156(({ const Value t100158 = listed({Value((-48.0)), Value(14.0)}); invoke(t100158, NM(71), SITE(66207), nullptr, uint32_t(0)); })); t100156.next();) { const Value t100157 = listOf(t100156.now()); Value i_51569 = element(t100157, 0.0); Value y_51570 = element(t100157, 1.0);
{
(void)({ const Value t100159 = p_51563; ({ const Value t100160[] = {Value(0.0), y_51570, Value(25.0), TX(5578)}; invoke(t100159, NM(349), SITE(66208), t100160, uint32_t(4)); }); });
(void)({ const Value t100161 = p_51563; ({ const Value t100162[] = {Value(0.0), y_51570, Value(23.8), TX(5579), TX(5580)}; invoke(t100161, NM(930), SITE(66209), t100162, uint32_t(5)); }); });
{ double k_51571 = 0.0;
for (; (k_51571 <= 4.0); (k_51571 = (k_51571 + 1.0))) {
{
Value w_51572 = ({ const Value t100164[] = {Value(((-60.0) + (k_51571 * 30.0)))}; call(clk2_51402, undefined, t100164, uint32_t(1)); }); double c2_51573 = std::cos(num(w_51572)); double s2_51574 = std::sin(num(w_51572));
(void)({ const Value t100165 = p_51563; ({ const Value t100166[] = {((truthy(i_51569) ? (k_51571 == 4.0) : (k_51571 == 0.0)) ? TX(5582) : I2_51566), Value((truthy(Jmod(k_51571, 2.0)) ? 1.1 : 2.0)), Value((c2_51573 * 20.5)), add(y_51570, Value((s2_51574 * 20.5))), Value((c2_51573 * 15.0)), add(y_51570, Value((s2_51574 * 15.0)))}; invoke(t100165, NM(49), SITE(66210), t100166, uint32_t(6)); }); });
}
} }
(void)({ const Value t100167 = p_51563; ({ const Value t100168[] = {(truthy(i_51569) ? TX(5494) : TX(5491)), Value(0.0), add(y_51570, Value(14.0)), Value(7.0), dim15_51567, made(SHAPE(186), {Value(5.4)})}; invoke(t100167, NM(440), SITE(66211), t100168, uint32_t(6)); }); });
}
}
{ double i_51575 = 0.0;
for (; (i_51575 < 7.0); (i_51575 = (i_51575 + 1.0))) {
(void)({ const Value t100170 = p_51563; ({ const Value t100171[] = {Value(((-146.0) + (i_51575 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(5519), TX(5585), Value(0.8)}; invoke(t100170, NM(488), SITE(66212), t100171, uint32_t(8)); }); });
} }
(void)({ const Value t100172 = p_51563; ({ const Value t100173[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(5519), TX(5585), Value(0.8)}; invoke(t100172, NM(488), SITE(66213), t100173, uint32_t(8)); }); });
return undefined;
}
// back 3419
Value w7325(const Call& c) { (void)c; Value self = c.self;  const Value figured_51432 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4];  Value p_52571 = c[0]; Value S44_52572 = c[1]; Value D11_52573 = c[2]; 
Value W9_52574 = TX(6085); Value st6_52575 = made(SHAPE(1271), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t102767 = p_52571; ({ const Value t102768[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t102769 = p_52571; ({ const Value t102770[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5939), TX(5957), TX(6086)}; invoke(t102769, NM(335), SITE(67712), t102770, uint32_t(7)); }); }), TX(5995), Value(1.4)}; invoke(t102767, NM(509), SITE(67713), t102768, uint32_t(5)); }); });
(void)({ const Value t102771 = p_52571; ({ const Value t102772[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(5527), TX(5517), Value(1.4)}; invoke(t102771, NM(488), SITE(67714), t102772, uint32_t(8)); }); });
(void)({ const Value t102773 = p_52571; ({ const Value t102774[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(5519), TX(409)}; invoke(t102773, NM(488), SITE(67715), t102774, uint32_t(7)); }); });
for (Walk t102775(listed({Value((-106.0)), Value(106.0)})); t102775.next();) { Value x_52576 = t102775.now();
(void)({ const Value t102776 = p_52571; ({ const Value t102777[] = {TX(6087), Value(1.0), x_52576, Value((-74.0)), x_52576, Value(64.0)}; invoke(t102776, NM(49), SITE(67716), t102777, uint32_t(6)); }); });
}
(void)({ const Value t102778 = p_52571; ({ const Value t102779[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(838), TX(5878), Value(0.9)}; invoke(t102778, NM(488), SITE(67717), t102779, uint32_t(8)); }); });
(void)({ const Value t102780[] = {p_52571, Value((-58.0)), Value((-4.0)), Value(52.0), (less(({ const Value t102781 = get(get(D11_52573, NM(1146), SITE(67718)), NM(2536), SITE(67719)); truthy(t102781) ? t102781 : Value(0.0); }), Value(215.0), 1) ? f7161(D11_52573, TOP17_51424, bodyOf3_51414) : Value(220.0)), made(SHAPE(1335), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st6_52575, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_51432, undefined, t102780, uint32_t(6)); });
(void)({ const Value t102782 = p_52571; ({ const Value t102783[] = {get(U2_51413, NM(126), SITE(67720)), Value((-58.0)), Value(40.0), Value(7.4), W9_52574}; invoke(t102782, NM(440), SITE(67721), t102783, uint32_t(5)); }); });
(void)({ const Value t102784 = p_52571; ({ const Value t102785[] = {S44_52572, Value(52.0), made(SHAPE(1297), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_52574, W9_52574, W9_52574}), TX(5868)})}; invoke(t102784, NM(2748), SITE(67722), t102785, uint32_t(3)); }); });
(void)({ const Value t102786 = p_52571; ({ const Value t102787[] = {S44_52572, get(S44_52572, NM(24), SITE(67723)), get(S44_52572, NM(130), SITE(67724)), Value(50.5), Value(3.4), TX(6088)}; invoke(t102786, NM(1121), SITE(67725), t102787, uint32_t(6)); }); });
(void)({ const Value t102788 = p_52571; ({ const Value t102789[] = {S44_52572, Value(37.0), Value(9.4), W9_52574, made(SHAPE(1298), {st6_52575, TX(6089)})}; invoke(t102788, NM(2749), SITE(67726), t102789, uint32_t(5)); }); });
(void)({ const Value t102790 = p_52571; ({ const Value t102791[] = {add(TX(5628), get(S44_52572, NM(2750), SITE(67727))), Value(62.0), Value(40.0), Value(7.4), W9_52574}; invoke(t102790, NM(440), SITE(67728), t102791, uint32_t(5)); }); });
(void)({ const Value t102792 = get(self, NM(1262), SITE(67729)); ({ const Value t102793[] = {Value(function(w7326, "", 2, {clk2_51402, p_52571, W9_52574}, 2))}; invoke(t102792, NM(21), SITE(67730), t102793, uint32_t(1)); }); });
(void)({ const Value t102794 = p_52571; ({ const Value t102795[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(4421)}; invoke(t102794, NM(488), SITE(67731), t102795, uint32_t(6)); }); });
(void)({ const Value t102796 = p_52571; ({ const Value t102797[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(6090)}; invoke(t102796, NM(120), SITE(67732), t102797, uint32_t(5)); }); });
return undefined;
}
// c 4925
Value w7424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53216 = c[0]; 
Value h4_53217 = ({ const Value t104017[] = {q2_53216}; call(G.hue_149, undefined, t104017, uint32_t(1)); });
return (((!truthy(get(self, NM(126), SITE(68524))) || less(get(h4_53217, NM(103), SITE(68525)), Value(0.26), 1)) || less(get(h4_53217, NM(117), SITE(68526)), Value(0.3), 0)) ? q2_53216 : ({ const Value t104018[] = {q2_53216, get(self, NM(126), SITE(68523)), Value(0.82)}; call(G.toward_152, undefined, t104018, uint32_t(3)); }));
}
// function 6568
Value w7586(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53972 = c.fn->held_()[0]; const Value S44_53973 = c.fn->held_()[1];  Value i_53978 = c[0]; Value f3_53979 = c[1]; 
return ({ const Value t106484 = self; ({ const Value t106485[] = {p_53972, f3_53979, (({ double t106486 = (num(f3_53979) * num(get(S44_53973, NM(130), SITE(70101)))); less(Value(t106486), get(S44_53973, NM(24), SITE(70102)), 3); }) ? TX(6613) : TX(6614))}; invoke(t106484, NM(1734), SITE(70103), t106485, uint32_t(3)); }); });
}
// alarms 7368
Value w7660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54386 = c[0]; Value t_54387 = c[1]; Value l_54388 = c[2]; Value y_54389 = c[3]; Value w_54390 = c[4]; 
if (!less(get(t_54387, NM(449), SITE(71163)), Value(0.0), 1)) {
return undefined;
}
Value race2_54391 = get(G.EYE_113, NM(654), SITE(71164)); Value seen4_54392 = ((equal(get(G.HUD_71, NM(474), SITE(71167)), Value(1.0)) && !truthy(race2_54391)) ? ({ const Value t107614 = ({ const Value t107613[] = {get(self, NM(1146), SITE(71165)), Value(0.0)}; call(G.suits_87, undefined, t107613, uint32_t(2)); }); ({ const Value t107615[] = {Value(function(w7661, "", 1, {}, 2))}; invoke(t107614, NM(16), SITE(71166), t107615, uint32_t(1)); }); }) : Value(array()));
(void)({ const Value t107617 = ({ const Value t107616[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t107616, uint32_t(2)); }); set(x_54386, NM(26), t107617, SITE(71168)); t107617; });
(void)({ const Value t107618 = TX(13); set(x_54386, NM(31), t107618, SITE(71169)); t107618; });
(void)({ const Value t107619 = TX(2630); set(x_54386, NM(1897), t107619, SITE(71170)); t107619; });
Value X_54393 = l_54388;
for (Walk t107620(listed({listed({TX(4147), Value(((!truthy(({ const Value t107622 = G.DRY_5; ({ const Value t107623[] = {get(get(self, NM(1146), SITE(71171)), NM(532), SITE(71172))}; invoke(t107622, NM(84), SITE(71173), t107623, uint32_t(1)); }); })) && (less(get(t_54387, NM(2711), SITE(71174)), Value(0.7), 0) || less(get(t_54387, NM(2544), SITE(71175)), Value(135.0), 1))) && !truthy(({ const Value t107624 = seen4_54392; ({ const Value t107625[] = {(less(get(t_54387, NM(2711), SITE(71176)), Value(0.7), 0) ? TX(5415) : TX(5413))}; invoke(t107624, NM(443), SITE(71177), t107625, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(71178))}), listed({TX(5492), Value(((!truthy(({ const Value t107626 = G.AIR_4; ({ const Value t107627[] = {get(get(self, NM(1146), SITE(71179)), NM(532), SITE(71180))}; invoke(t107626, NM(84), SITE(71181), t107627, uint32_t(1)); }); })) && less(get(t_54387, NM(2710), SITE(71182)), Value(108.0), 1)) && !truthy(({ const Value t107628 = seen4_54392; ({ const Value t107629[] = {TX(5417)}; invoke(t107628, NM(443), SITE(71183), t107629, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(71184))}), listed({TX(6666), Value(less(get(t_54387, NM(1520), SITE(71185)), Value(0.05), 1)), get(G.C_30, NM(24), SITE(71186))}), listed({TX(6696), Value(!truthy(get(t_54387, NM(2543), SITE(71187)))), get(G.C_30, NM(24), SITE(71188))}), listed({TX(6668), Value(less(get(t_54387, NM(1845), SITE(71189)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(71190))}), listed({TX(6697), Value(less(get(t_54387, NM(2544), SITE(71191)), Value(50.0), 0)), get(G.C_30, NM(1119), SITE(71192))}), listed({TX(5491), ({ const Value t107630 = race2_54391; !truthy(t107630) ? t107630 : get(t_54387, NM(2712), SITE(71193)); }), get(G.C_30, NM(32), SITE(71194))})})); t107620.next();) { const Value t107621 = listOf(t107620.now()); Value s2_54395 = element(t107621, 0.0); Value on14_54396 = element(t107621, 1.0); Value c2_54397 = element(t107621, 2.0);
{
if (!truthy(on14_54396)) {
continue;
}
Value W9_54398 = get(({ const Value t107631 = x_54386; ({ const Value t107632[] = {s2_54395}; invoke(t107631, NM(28), SITE(71195), t107632, uint32_t(1)); }); }), NM(29), SITE(71196));
if (({ Value t107633 = add(X_54393, W9_54398); less(t107633, add(l_54388, w_54390), 1); })) {
continue;
}
(void)({ const Value t107634 = (equal(c2_54397, get(G.C_30, NM(24), SITE(71197))) ? G.BLUSH_56 : c2_54397); set(x_54386, NM(27), t107634, SITE(71198)); t107634; });
(void)({ const Value t107635[] = {x_54386, s2_54395, X_54393, y_54389, Value(2.0)}; call(G.ink_55, undefined, t107635, uint32_t(5)); });
(void)(X_54393 = ({ Value t107636 = X_54393; add(t107636, add(W9_54398, Value(7.0))); }));
}
}
return undefined;
}
// edges 10105
Value w7941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55705 = c[0]; 
Value e_55706 = get(self, NM(452), SITE(73729));
if (less(e_55706, Value(0.02), 0)) {
return undefined;
}
const Value t110528 = K2_55705; needObject(t110528); Value c2_55707 = get(t110528, NM(186), SITE(73730)); Value f3_55708 = get(t110528, NM(116), SITE(73731)); Value dz_55709 = get(t110528, NM(517), SITE(73732)); Value PX_55710 = get(t110528, NM(523), SITE(73733)); Value world_55711 = get(t110528, NM(515), SITE(73734)); Value s2_55712 = get(t110528, NM(103), SITE(73735)); Value L5_55713 = get(t110528, NM(207), SITE(73736)); Value css12_55714 = get(t110528, NM(479), SITE(73737)); Value mixc18_55715 = get(t110528, NM(480), SITE(73738)); Value bot_55716 = get(t110528, NM(521), SITE(73739)); Value box11_55717 = get(t110528, NM(488), SITE(73740)); Value right3_55718 = get(t110528, NM(526), SITE(73741)); Value yh_55719 = get(t110528, NM(872), SITE(73742)); double w_55720 = (num(right3_55718) - num(get(box11_55717, NM(7), SITE(73743)))); double B14_55721 = Jmin(110.0, (w_55720 * 0.2)); Value leaf4_55722 = (truthy(get(get(K2_55705, NM(504), SITE(73752)), NM(695), SITE(73753))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t110529[] = {({ const Value t110530 = L5_55713; ({ const Value t110531[] = {({ const Value t110532 = K2_55705; ({ const Value t110533[] = {({ const Value t110537 = ({ const Value t110534 = K2_55705; ({ const Value t110535[] = {get(({ Value t110536 = get(K2_55705, NM(619), SITE(73744)); element(t110536, get(get(K2_55705, NM(504), SITE(73745)), NM(623), SITE(73746))); }), NM(1537), SITE(73747))}; invoke(t110534, NM(219), SITE(73748), t110535, uint32_t(1)); }); }); truthy(t110537) ? t110537 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t110532, NM(575), SITE(73749), t110533, uint32_t(1)); }); })}; invoke(t110530, NM(193), SITE(73750), t110531, uint32_t(1)); }); }), get(L5_55713, NM(104), SITE(73751)), Value(0.2)}; call(mixc18_55715, undefined, t110529, uint32_t(3)); })); double sm_55723 = (std::fabs(num(get(K2_55705, NM(296), SITE(73754)))) * 0.06);
for (Walk t110538(listed({Value(0.0), Value(1.0)})); t110538.next();) { Value sd_55724 = t110538.now();
{
Value x02_55725 = (truthy(sd_55724) ? right3_55718 : get(box11_55717, NM(7), SITE(73755))); Value x12_55726 = (truthy(sd_55724) ? Value((num(right3_55718) - B14_55721)) : add(get(box11_55717, NM(7), SITE(73756)), Value(B14_55721)));
for (Walk t110539(listed({Value(0.0), Value(1.0)})); t110539.next();) { Value pass2_55727 = t110539.now();
{
Value g_55728 = ({ const Value t110540 = c2_55707; ({ const Value t110541[] = {x02_55725, Value(0.0), x12_55726, Value(0.0)}; invoke(t110540, NM(301), SITE(73757), t110541, uint32_t(4)); }); }); Value col_55729 = (truthy(pass2_55727) ? ({ const Value t110542[] = {leaf4_55722, G.WHITE_319, Value(((0.22 * num(get(L5_55713, NM(502), SITE(73758)))) + 0.06))}; call(mixc18_55715, undefined, t110542, uint32_t(3)); }) : ({ const Value t110543[] = {leaf4_55722, G.BLACK_318, Value(0.6)}; call(mixc18_55715, undefined, t110543, uint32_t(3)); }));
(void)({ const Value t110544 = g_55728; ({ const Value t110545[] = {Value(0.0), ({ const Value t110546[] = {col_55729, Value((0.34 * num(e_55706)))}; call(css12_55714, undefined, t110546, uint32_t(2)); })}; invoke(t110544, NM(45), SITE(73759), t110545, uint32_t(2)); }); });
(void)({ const Value t110547 = g_55728; ({ const Value t110548[] = {Value(1.0), ({ const Value t110549[] = {col_55729, Value(0.0)}; call(css12_55714, undefined, t110549, uint32_t(2)); })}; invoke(t110547, NM(45), SITE(73760), t110548, uint32_t(2)); }); });
(void)({ const Value t110550 = g_55728; set(c2_55707, NM(289), t110550, SITE(73761)); t110550; });
(void)({ const double t110551 = (truthy(pass2_55727) ? 1.2 : 2.0); set(c2_55707, NM(290), Value(t110551), SITE(73762)); t110551; });
(void)({ const Value t110552 = c2_55707; invoke(t110552, NM(119), SITE(73763), nullptr, uint32_t(0)); });
{ Value n3_55730 = pass2_55727;
for (; less(n3_55730, Value(22.0), 0); (void)(n3_55730 = add(n3_55730, Value(2.0)))) {
{
Value y_55731 = ({ const Value t110554[] = {add(yh_55719, Value(10.0)), bot_55716, Value(({ double t110556 = (num(add(n3_55730, Value(0.5))) / 22.0); (t110556 + (0.02 * num(({ const Value t110555[] = {Value(5.0), n3_55730}; call(G.hash_268, undefined, t110555, uint32_t(2)); })))); }))}; call(G.mix3_265, undefined, t110554, uint32_t(3)); }); double z_55732 = Jmax(9.0, (({ double t110557 = (4.6 * num(f3_55708)); (t110557 / (num(y_55731) - num(yh_55719))); }) - num(dz_55709))); double m3_55733 = (num(f3_55708) / num(add(Value(z_55732), dz_55709))); double gap3_55734 = (7.0 + (sm_55723 * 1.6)); double i0_55735 = (std::floor((num(add(s2_55712, Value((truthy(sd_55724) ? ((num(x12_55726) - num(({ const Value t110558[] = {s2_55712, Value(z_55732)}; call(PX_55710, undefined, t110558, uint32_t(2)); }))) / m3_55733) : ((num(x02_55725) - num(({ const Value t110559[] = {s2_55712, Value(z_55732)}; call(PX_55710, undefined, t110559, uint32_t(2)); }))) / m3_55733))))) / gap3_55734)) - 1.0);
{ double i_55736 = i0_55735;
for (; (i_55736 <= ((i0_55735 + std::ceil(((B14_55721 / m3_55733) / gap3_55734))) + 2.0)); (i_55736 = (i_55736 + 1.0))) {
{
Value r4_55737 = ({ const Value t110561[] = {get(world_55711, NM(516), SITE(73764)), add(Value(1560.0), n3_55730), Value(i_55736)}; call(G.hash_268, undefined, t110561, uint32_t(3)); });
if (less(r4_55737, Value(0.7), 1)) {
continue;
}
double X_55738 = (({ double t110562 = i_55736; (t110562 + (num(r4_55737) / 0.7)); }) * gap3_55734); Value a2_55739 = ({ const Value t110563[] = {Value(X_55738), Value(z_55732)}; call(PX_55710, undefined, t110563, uint32_t(2)); }); Value b_55740 = add(a2_55739, Value(((1.5 + (sm_55723 * (0.5 + (0.7 * num(({ const Value t110564[] = {get(world_55711, NM(516), SITE(73765)), Value((1561.0 + (30.0 * num(n3_55730)))), Value(i_55736)}; call(G.hash_268, undefined, t110564, uint32_t(3)); })))))) * m3_55733))); double d_55741 = ({ Value t110569 = ({ const Value t110565 = world_55711; ({ const Value t110566[] = {Value(X_55738)}; invoke(t110565, NM(42), SITE(73766), t110566, uint32_t(1)); }); }); (num(t110569) - num(({ const Value t110567 = world_55711; ({ const Value t110568[] = {s2_55712}; invoke(t110567, NM(42), SITE(73767), t110568, uint32_t(1)); }); }))); }); double yy_55742 = (num(y_55731) - (d_55741 * m3_55733));
if (less(Value(yy_55742), add(yh_55719, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t110570 = c2_55707; ({ const Value t110571[] = {({ const Value t110572[] = {a2_55739, Value(Jmin(num(x02_55725), num(x12_55726))), Value(Jmax(num(x02_55725), num(x12_55726)))}; call(G.clamp4_264, undefined, t110572, uint32_t(3)); }), Value(yy_55742)}; invoke(t110570, NM(326), SITE(73768), t110571, uint32_t(2)); }); });
(void)({ const Value t110573 = c2_55707; ({ const Value t110574[] = {({ const Value t110575[] = {b_55740, Value(Jmin(num(x02_55725), num(x12_55726))), Value(Jmax(num(x02_55725), num(x12_55726)))}; call(G.clamp4_264, undefined, t110575, uint32_t(3)); }), Value(yy_55742)}; invoke(t110573, NM(276), SITE(73769), t110574, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110576 = c2_55707; invoke(t110576, NM(291), SITE(73770), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// nose 12312
Value w8161(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56537 = c[0]; 
(void)({ const Value t112457 = P15_56537; ({ const Value t112458[] = {({ const Value t112459[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx3_445, undefined, t112459, uint32_t(4)); }), TX(70), Value(0.28)}; invoke(t112457, NM(116), SITE(74466), t112458, uint32_t(3)); }); });
Value c2_56538 = ({ const Value t112460[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_444, undefined, t112460, uint32_t(8)); });
(void)({ const Value t112461 = P15_56537; ({ const Value t112462[] = {c2_56538, TX(120)}; invoke(t112461, NM(116), SITE(74467), t112462, uint32_t(2)); }); });
(void)({ const Value t112463 = P15_56537; ({ const Value t112464[] = {c2_56538, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.3), G.SH_453, Value(0.0)})})}; invoke(t112463, NM(127), SITE(74468), t112464, uint32_t(4)); }); });
(void)({ const Value t112465 = P15_56537; ({ const Value t112466[] = {c2_56538, Value(0.6), TX(123), Value(0.6)}; invoke(t112465, NM(117), SITE(74469), t112466, uint32_t(4)); }); });
Value a2_56539 = ({ const Value t112467[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan_447, undefined, t112467, uint32_t(7)); });
(void)({ const Value t112468 = P15_56537; ({ const Value t112469[] = {a2_56539, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.14), TX(120)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t112468, NM(127), SITE(74470), t112469, uint32_t(4)); }); });
(void)({ const Value t112470 = P15_56537; ({ const Value t112471[] = {({ const Value t112472[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan_447, undefined, t112472, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(1.0), TX(70), Value(0.25)})})}; invoke(t112470, NM(127), SITE(74471), t112471, uint32_t(4)); }); });
(void)({ const Value t112473 = P15_56537; ({ const Value t112474[] = {a2_56539, Value(0.5), TX(123), Value(0.5)}; invoke(t112473, NM(117), SITE(74472), t112474, uint32_t(4)); }); });
(void)({ const Value t112475[] = {P15_56537, ({ const Value t112476[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx3_445, undefined, t112476, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one_488, undefined, t112475, uint32_t(5)); });
(void)f115(P15_56537, listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}), undefined);
(void)({ const Value t112477 = P15_56537; ({ const Value t112478[] = {({ const Value t112479[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112479, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112477, NM(127), SITE(74473), t112478, uint32_t(4)); }); });
(void)({ const Value t112480[] = {P15_56537, Value(90.0)}; call(G.vanface_498, undefined, t112480, uint32_t(2)); });
(void)({ const Value t112481[] = {P15_56537, ({ const Value t112482[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112482, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole_470, undefined, t112481, uint32_t(4)); });
(void)({ const Value t112483[] = {P15_56537, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112483, uint32_t(9)); });
(void)({ const Value t112484[] = {P15_56537, Value(38.0), Value(70.0), TX(119), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump_7286, undefined, t112484, uint32_t(7)); });
(void)({ const Value t112485[] = {P15_56537, Value(56.0), TX(121)}; call(G.plate_7287, undefined, t112485, uint32_t(3)); });
(void)({ const Value t112486 = P15_56537; ({ const Value t112487[] = {({ const Value t112488[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx3_445, undefined, t112488, uint32_t(5)); }), TX(149)}; invoke(t112486, NM(129), SITE(74474), t112487, uint32_t(2)); }); });
return undefined;
}
// first 12814
Value w8193(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56612 = c[0]; 
(void)({ const Value t113043 = P15_56612; ({ const Value t113044[] = {({ const Value t113045[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx3_445, undefined, t113045, uint32_t(5)); }), TX(152)}; invoke(t113043, NM(116), SITE(74622), t113044, uint32_t(2)); }); });
(void)({ const Value t113046 = P15_56612; ({ const Value t113047[] = {({ const Value t113048[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_444, undefined, t113048, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t113046, NM(116), SITE(74623), t113047, uint32_t(2)); }); });
for (Walk t113049(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t113049.next();) { Value x_56613 = t113049.now();
(void)({ const Value t113050 = P15_56612; ({ const Value t113051[] = {glue({TX(89), x_56613, TX(7033), ({ const Value t113052[] = {Value((num(x_56613) * 0.3))}; call(G.N2_442, undefined, t113052, uint32_t(1)); }), TX(7034)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t113050, NM(117), SITE(74624), t113051, uint32_t(4)); }); });
}
(void)({ const Value t113053 = P15_56612; ({ const Value t113054[] = {TX(7035), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t113053, NM(116), SITE(74625), t113054, uint32_t(2)); }); });
(void)({ const Value t113055 = P15_56612; ({ const Value t113056[] = {TX(7035), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t113055, NM(127), SITE(74626), t113056, uint32_t(4)); }); });
return undefined;
}
// lid 13562
Value w8253(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56746 = c[0]; 
(void)({ const Value t113873 = P15_56746; ({ const Value t113874[] = {({ const Value t113875[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx3_445, undefined, t113875, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t113873, NM(116), SITE(74854), t113874, uint32_t(2)); }); });
return undefined;
}
// nose 14476
Value w8322(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56916 = c[0]; 
{ double x_56917 = 14.0;
for (; (x_56917 < 116.0); (void)(x_56917 = (x_56917 + 25.0))) {
(void)({ const Value t114726 = P15_56916; ({ const Value t114727[] = {glue({TX(89), Value(x_56917), TX(7127), ({ const Value t114728[] = {Value((x_56917 * 1.07))}; call(G.N2_442, undefined, t114728, uint32_t(1)); }), TX(7128)}), Value(3.0), TX(281), Value(0.8)}; invoke(t114726, NM(128), SITE(75124), t114727, uint32_t(4)); }); });
} }
(void)({ const Value t114729 = P15_56916; ({ const Value t114730[] = {({ const Value t114731[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114731, uint32_t(5)); }), TX(113)}; invoke(t114729, NM(116), SITE(75125), t114730, uint32_t(2)); }); });
return undefined;
}
// back 16060
Value w8441(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57235 = c[0]; 
(void)({ const Value t116628 = P15_57235; ({ const Value t116629[] = {({ const Value t116630[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx3_445, undefined, t116630, uint32_t(5)); }), Value(0.8), TX(123), Value(0.6)}; invoke(t116628, NM(117), SITE(75787), t116629, uint32_t(4)); }); });
(void)({ const Value t116631[] = {P15_57235, ({ const Value t116632[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx3_445, undefined, t116632, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one_488, undefined, t116631, uint32_t(5)); });
(void)({ const Value t116633 = P15_57235; ({ const Value t116634[] = {({ const Value t116635[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t116635, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t116633, NM(116), SITE(75788), t116634, uint32_t(2)); }); });
(void)({ const Value t116636 = P15_57235; ({ const Value t116637[] = {({ const Value t116638[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov3_446, undefined, t116638, uint32_t(4)); }), TX(129)}; invoke(t116636, NM(116), SITE(75789), t116637, uint32_t(2)); }); });
(void)({ const Value t116639 = P15_57235; ({ const Value t116640[] = {({ const Value t116641[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov3_446, undefined, t116641, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116639, NM(127), SITE(75790), t116640, uint32_t(4)); }); });
(void)({ const Value t116642 = P15_57235; ({ const Value t116643[] = {({ const Value t116644[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx3_445, undefined, t116644, uint32_t(4)); }), TX(70)}; invoke(t116642, NM(116), SITE(75791), t116643, uint32_t(2)); }); });
(void)({ const Value t116645[] = {P15_57235, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_508, undefined, t116645, uint32_t(6)); });
(void)({ const Value t116646[] = {P15_57235, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_508, undefined, t116646, uint32_t(6)); });
(void)({ const Value t116647[] = {P15_57235, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_569, undefined, t116647, uint32_t(5)); });
(void)({ const Value t116648[] = {P15_57235, Value(108.0), Value(82.0)}; call(G.moontail_567, undefined, t116648, uint32_t(3)); });
return undefined;
}
// rear 17009
Value w8494(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57446 = c[0]; 
Value B14_57447 = ({ const Value t118361[] = {G.S46_591, TX(7621)}; call(G.hull_578, undefined, t118361, uint32_t(2)); });
(void)({ const Value t118362 = P15_57446; ({ const Value t118363[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t118362, NM(150), SITE(76378), t118363, uint32_t(3)); }); });
(void)({ const Value t118364 = P15_57446; ({ const Value t118365[] = {({ const Value t118366[] = {TX(7622)}; call(G.m_577, undefined, t118366, uint32_t(1)); }), TX(70)}; invoke(t118364, NM(116), SITE(76379), t118365, uint32_t(2)); }); });
(void)({ const Value t118367 = P15_57446; ({ const Value t118368[] = {B14_57447}; invoke(t118367, NM(116), SITE(76380), t118368, uint32_t(1)); }); });
(void)({ const Value t118369[] = {P15_57446, B14_57447, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round3_581, undefined, t118369, uint32_t(6)); });
(void)({ const Value t118370[] = {P15_57446, B14_57447, Value(112.0), Value(126.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t118370, uint32_t(6)); });
Value K2_57448 = ({ const Value t118371[] = {TX(7623)}; call(G.m_577, undefined, t118371, uint32_t(1)); });
(void)({ const Value t118372 = P15_57446; ({ const Value t118373[] = {K2_57448, TX(70)}; invoke(t118372, NM(116), SITE(76381), t118373, uint32_t(2)); }); });
(void)({ const Value t118374 = P15_57446; ({ const Value t118375[] = {({ const Value t118376[] = {TX(7624)}; call(G.m_577, undefined, t118376, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(273)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t118374, NM(127), SITE(76382), t118375, uint32_t(4)); }); });
(void)({ const Value t118377 = P15_57446; ({ const Value t118378[] = {({ const Value t118379[] = {TX(7625)}; call(G.s_576, undefined, t118379, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t118377, NM(128), SITE(76383), t118378, uint32_t(4)); }); });
{ double i_57453 = 0.0;
for (; (i_57453 < 9.0); (i_57453 = (i_57453 + 1.0))) {
{
double f3_57454 = (i_57453 / 9.0); double x_57455 = ((50.6 - (f3_57454 * 9.6)) - ((f3_57454 * f3_57454) * 1.2)); double y_57456 = (95.4 + (f3_57454 * 22.0));
(void)({ const Value t118381 = P15_57446; ({ const Value t118382[] = {({ const Value t118383[] = {glue({Value(x_57455), TX(1), Value(y_57456), TX(7305), Value((x_57455 + 4.6)), TX(1), Value((y_57456 + 0.4)), TX(7305), Value((x_57455 + 3.9)), TX(1), Value((y_57456 + 1.7)), TX(7305), Value((x_57455 - 0.6)), TX(1), Value((y_57456 + 1.4)), TX(7306)})}; call(G.s_576, undefined, t118383, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t118381, NM(129), SITE(76384), t118382, uint32_t(2)); }); });
}
} }
(void)({ const Value t118384 = P15_57446; ({ const Value t118385[] = {({ const Value t118386[] = {TX(7626)}; call(G.m_577, undefined, t118386, uint32_t(1)); }), TX(70)}; invoke(t118384, NM(116), SITE(76385), t118385, uint32_t(2)); }); });
(void)({ const Value t118387 = P15_57446; ({ const Value t118388[] = {TX(287), ({ const Value t118389[] = {TX(7627)}; call(G.m_577, undefined, t118389, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t118387, NM(133), SITE(76386), t118388, uint32_t(3)); }); });
(void)({ const Value t118390 = P15_57446; ({ const Value t118391[] = {({ const Value t118392[] = {TX(7628)}; call(G.s_576, undefined, t118392, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118390, NM(135), SITE(76387), t118391, uint32_t(4)); }); });
(void)({ const Value t118393 = P15_57446; ({ const Value t118394[] = {({ const Value t118395[] = {TX(7629)}; call(G.m_577, undefined, t118395, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.55), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t118393, NM(127), SITE(76388), t118394, uint32_t(4)); }); });
(void)({ const Value t118396 = P15_57446; ({ const Value t118397[] = {({ const Value t118398[] = {TX(7630)}; call(G.s_576, undefined, t118398, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t118396, NM(128), SITE(76389), t118397, uint32_t(4)); }); });
Value G23_57449 = ({ const Value t118399[] = {TX(7631)}; call(G.m_577, undefined, t118399, uint32_t(1)); });
(void)({ const Value t118400 = P15_57446; ({ const Value t118401[] = {G23_57449, TX(70)}; invoke(t118400, NM(116), SITE(76390), t118401, uint32_t(2)); }); });
(void)({ const Value t118402 = P15_57446; ({ const Value t118403[] = {({ const Value t118404[] = {TX(7632)}; call(G.s_576, undefined, t118404, uint32_t(1)); }), Value(0.4), TX(113), Value(0.5)}; invoke(t118402, NM(117), SITE(76391), t118403, uint32_t(4)); }); });
(void)({ const Value t118405 = P15_57446; ({ const Value t118406[] = {({ const Value t118407[] = {TX(7633)}; call(G.s_576, undefined, t118407, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t118405, NM(117), SITE(76392), t118406, uint32_t(4)); }); });
Value L5_57450 = TX(7634);
(void)({ const Value t118408 = P15_57446; ({ const Value t118409[] = {({ const Value t118410[] = {L5_57450}; call(G.s_576, undefined, t118410, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t118408, NM(129), SITE(76393), t118409, uint32_t(2)); }); });
(void)({ const Value t118411 = P15_57446; ({ const Value t118412[] = {({ const Value t118413[] = {L5_57450}; call(G.s_576, undefined, t118413, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t118411, NM(135), SITE(76394), t118412, uint32_t(4)); }); });
(void)({ const Value t118414 = P15_57446; ({ const Value t118415[] = {({ const Value t118416[] = {L5_57450}; call(G.s_576, undefined, t118416, uint32_t(1)); }), Value(0.45), TX(123), Value(0.85)}; invoke(t118414, NM(128), SITE(76395), t118415, uint32_t(4)); }); });
(void)({ const Value t118417 = P15_57446; ({ const Value t118418[] = {TX(279), ({ const Value t118419[] = {TX(7635)}; call(G.s_576, undefined, t118419, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t118417, NM(133), SITE(76396), t118418, uint32_t(3)); }); });
for (Walk t118420(listed({Value(60.4), Value(73.4)})); t118420.next();) { Value x_57457 = t118420.now();
{
(void)({ const Value t118421 = P15_57446; ({ const Value t118422[] = {({ const Value t118423[] = {glue({Value((num(x_57457) - 5.0)), TX(7636), add(x_57457, Value(4.6)), TX(7636), add(x_57457, Value(5.6)), TX(7637), add(x_57457, Value(4.0)), TX(7638), Value((num(x_57457) - 4.0)), TX(7639), Value((num(x_57457) - 5.4)), TX(7640)})}; call(G.s_576, undefined, t118423, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t118421, NM(129), SITE(76397), t118422, uint32_t(2)); }); });
(void)({ const Value t118424 = P15_57446; ({ const Value t118425[] = {TX(5218), ({ const Value t118426[] = {glue({Value((num(x_57457) - 3.6)), TX(7641), add(x_57457, Value(3.4)), TX(7641), add(x_57457, Value(4.0)), TX(7642), add(x_57457, Value(2.8)), TX(7643), Value((num(x_57457) - 2.8)), TX(7644), Value((num(x_57457) - 3.8)), TX(7645)})}; call(G.s_576, undefined, t118426, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t118424, NM(133), SITE(76398), t118425, uint32_t(3)); }); });
(void)({ const Value t118427 = P15_57446; ({ const Value t118428[] = {({ const Value t118429[] = {glue({Value((num(x_57457) - 1.9)), TX(7646), add(x_57457, Value(1.8)), TX(7646), add(x_57457, Value(1.8)), TX(7647), Value((num(x_57457) - 1.8)), TX(7648)})}; call(G.s_576, undefined, t118429, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t118427, NM(129), SITE(76399), t118428, uint32_t(2)); }); });
}
}
(void)({ const Value t118430 = P15_57446; ({ const Value t118431[] = {TX(143), ({ const Value t118432[] = {TX(7649)}; call(G.s_576, undefined, t118432, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t118430, NM(133), SITE(76400), t118431, uint32_t(3)); }); });
(void)({ const Value t118433 = P15_57446; ({ const Value t118434[] = {TX(144), ({ const Value t118435[] = {TX(7650)}; call(G.s_576, undefined, t118435, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t118433, NM(133), SITE(76401), t118434, uint32_t(3)); }); });
Value D11_57451 = ({ const Value t118436[] = {TX(7651)}; call(G.m_577, undefined, t118436, uint32_t(1)); });
(void)({ const Value t118437 = P15_57446; ({ const Value t118438[] = {D11_57451, TX(70)}; invoke(t118437, NM(116), SITE(76402), t118438, uint32_t(2)); }); });
(void)({ const Value t118439 = P15_57446; ({ const Value t118440[] = {D11_57451, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t118439, NM(127), SITE(76403), t118440, uint32_t(4)); }); });
(void)({ const Value t118441 = P15_57446; ({ const Value t118442[] = {({ const Value t118443[] = {TX(7652)}; call(G.s_576, undefined, t118443, uint32_t(1)); }), Value(0.6), TX(116), Value(0.8)}; invoke(t118441, NM(117), SITE(76404), t118442, uint32_t(4)); }); });
(void)({ const Value t118444 = P15_57446; ({ const Value t118445[] = {({ const Value t118446[] = {TX(7653)}; call(G.m_577, undefined, t118446, uint32_t(1)); })}; invoke(t118444, NM(116), SITE(76405), t118445, uint32_t(1)); }); });
(void)({ const Value t118447 = P15_57446; ({ const Value t118448[] = {({ const Value t118449[] = {TX(7653)}; call(G.m_577, undefined, t118449, uint32_t(1)); }), Value(40.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t118447, NM(127), SITE(76406), t118448, uint32_t(4)); }); });
(void)({ const Value t118450 = P15_57446; ({ const Value t118451[] = {({ const Value t118452[] = {TX(7654)}; call(G.s_576, undefined, t118452, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t118450, NM(128), SITE(76407), t118451, uint32_t(4)); }); });
(void)({ const Value t118453 = P15_57446; ({ const Value t118454[] = {({ const Value t118455[] = {TX(7655)}; call(G.s_576, undefined, t118455, uint32_t(1)); }), Value(0.45), TX(113), Value(0.4)}; invoke(t118453, NM(128), SITE(76408), t118454, uint32_t(4)); }); });
(void)({ const Value t118456 = P15_57446; ({ const Value t118457[] = {({ const Value t118458[] = {TX(7656)}; call(G.s_576, undefined, t118458, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t118456, NM(129), SITE(76409), t118457, uint32_t(2)); }); });
{ double y_57458 = 45.0;
for (; (y_57458 < 65.0); (void)(y_57458 = (y_57458 + 2.1))) {
(void)({ const Value t118460 = P15_57446; ({ const Value t118461[] = {glue({TX(89), ({ const Value t118462[] = {Value((47.4 - ((y_57458 - 43.0) * 0.25)))}; call(G.n2_574, undefined, t118462, uint32_t(1)); }), TX(1), ({ const Value t118463[] = {Value(y_57458)}; call(G.n2_574, undefined, t118463, uint32_t(1)); }), TX(7341), ({ const Value t118464[] = {Value((80.0 + ((y_57458 - 45.0) * 0.36)))}; call(G.n2_574, undefined, t118464, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t118460, NM(128), SITE(76410), t118461, uint32_t(4)); }); });
} }
{ double x_57459 = 46.0;
for (; (x_57459 < 85.0); (void)(x_57459 = (x_57459 + 2.6))) {
(void)({ const Value t118466 = P15_57446; ({ const Value t118467[] = {glue({TX(89), ({ const Value t118468[] = {Value(x_57459)}; call(G.n2_574, undefined, t118468, uint32_t(1)); }), TX(7657), ({ const Value t118469[] = {Value((x_57459 + 1.6))}; call(G.n2_574, undefined, t118469, uint32_t(1)); }), TX(7658)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t118466, NM(128), SITE(76411), t118467, uint32_t(4)); }); });
} }
for (Walk t118470(listed({listed({Value(62.2), Value(41.6), Value(88.4)}), listed({Value(57.4), Value(43.0), Value(87.8)}), listed({Value(52.6), Value(44.3), Value(86.4)}), listed({Value(47.8), Value(45.6), Value(83.4)})})); t118470.next();) { const Value t118471 = listOf(t118470.now()); Value y_57460 = element(t118471, 0.0); Value a2_57461 = element(t118471, 1.0); Value b_57462 = element(t118471, 2.0);
{
(void)({ const Value t118472 = P15_57446; ({ const Value t118473[] = {({ const Value t118474[] = {glue({a2_57461, TX(1), y_57460, TX(7305), b_57462, TX(1), add(y_57460, Value(0.5)), TX(7305), Value((num(b_57462) - 0.6)), TX(1), Value((num(y_57460) - 1.7)), TX(7305), Value((num(a2_57461) - 0.3)), TX(1), Value((num(y_57460) - 1.9)), TX(7306)})}; call(G.s_576, undefined, t118474, uint32_t(1)); }), Value((num(y_57460) - 2.0)), add(y_57460, Value(0.5)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t118472, NM(135), SITE(76412), t118473, uint32_t(4)); }); });
}
}
(void)({ const Value t118475 = P15_57446; ({ const Value t118476[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t118475, NM(136), SITE(76413), t118476, uint32_t(4)); }); });
(void)({ const Value t118477 = P15_57446; ({ const Value t118478[] = {({ const Value t118479[] = {TX(7659)}; call(G.m_577, undefined, t118479, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(281), Value(0.12)}), listed({Value(0.85), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.38)})})}; invoke(t118477, NM(127), SITE(76414), t118478, uint32_t(4)); }); });
(void)({ const Value t118480 = P15_57446; ({ const Value t118481[] = {({ const Value t118482[] = {TX(7660)}; call(G.s_576, undefined, t118482, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t118480, NM(128), SITE(76415), t118481, uint32_t(4)); }); });
(void)({ const Value t118483 = P15_57446; ({ const Value t118484[] = {({ const Value t118485[] = {TX(7661)}; call(G.s_576, undefined, t118485, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t118483, NM(129), SITE(76416), t118484, uint32_t(2)); }); });
for (Walk t118486(listed({Value((-1.0)), Value(1.0)})); t118486.next();) { Value k_57463 = t118486.now();
{
(void)({ const Value t118487 = P15_57446; ({ const Value t118488[] = {({ const Value t118489[] = {Value((num(k_57463) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring_579, undefined, t118489, uint32_t(4)); }), TX(281), Value(0.8)}; invoke(t118487, NM(116), SITE(76417), t118488, uint32_t(3)); }); });
(void)({ const Value t118490 = P15_57446; ({ const Value t118491[] = {({ const Value t118492[] = {Value((num(k_57463) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring_579, undefined, t118492, uint32_t(4)); }), TX(70)}; invoke(t118490, NM(116), SITE(76418), t118491, uint32_t(2)); }); });
(void)({ const Value t118493 = P15_57446; ({ const Value t118494[] = {({ const Value t118495[] = {Value((num(k_57463) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring_579, undefined, t118495, uint32_t(4)); }), Value(1.3), TX(116), Value(1.0)}; invoke(t118493, NM(117), SITE(76419), t118494, uint32_t(4)); }); });
(void)({ const Value t118496 = P15_57446; ({ const Value t118497[] = {({ const Value t118498[] = {Value((num(k_57463) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring_579, undefined, t118498, uint32_t(4)); }), Value(0.35), TX(92), Value(0.7)}; invoke(t118496, NM(117), SITE(76420), t118497, uint32_t(4)); }); });
(void)({ const Value t118499 = P15_57446; ({ const Value t118500[] = {({ const Value t118501[] = {Value((num(k_57463) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring_579, undefined, t118501, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t118499, NM(127), SITE(76421), t118500, uint32_t(4)); }); });
}
}
Value U2_57452 = ({ const Value t118502[] = {TX(7662)}; call(G.m_577, undefined, t118502, uint32_t(1)); });
(void)({ const Value t118503 = P15_57446; ({ const Value t118504[] = {U2_57452, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t118503, NM(116), SITE(76422), t118504, uint32_t(2)); }); });
(void)({ const Value t118505 = P15_57446; ({ const Value t118506[] = {U2_57452, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t118505, NM(127), SITE(76423), t118506, uint32_t(4)); }); });
(void)({ const Value t118507 = P15_57446; ({ const Value t118508[] = {({ const Value t118509[] = {TX(7663)}; call(G.s_576, undefined, t118509, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t118507, NM(117), SITE(76424), t118508, uint32_t(4)); }); });
(void)({ const Value t118510 = P15_57446; ({ const Value t118511[] = {({ const Value t118512[] = {TX(7664)}; call(G.s_576, undefined, t118512, uint32_t(1)); }), Value(0.45), TX(70), Value(0.9)}; invoke(t118510, NM(117), SITE(76425), t118511, uint32_t(4)); }); });
for (Walk t118513(listed({Value(15.0), Value(34.0)})); t118513.next();) { Value x_57464 = t118513.now();
{
(void)({ const Value t118514 = P15_57446; ({ const Value t118515[] = {({ const Value t118516[] = {glue({Value((num(x_57464) - 0.9)), TX(7665), add(x_57464, Value(0.9)), TX(7665), add(x_57464, Value(1.1)), TX(7666), Value((num(x_57464) - 1.1)), TX(7667)})}; call(G.s_576, undefined, t118516, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t118514, NM(129), SITE(76426), t118515, uint32_t(2)); }); });
(void)({ const Value t118517 = P15_57446; ({ const Value t118518[] = {glue({TX(89), add(x_57464, Value(1.0)), TX(7668)}), Value(0.4), TX(70), Value(0.9)}; invoke(t118517, NM(128), SITE(76427), t118518, uint32_t(4)); }); });
}
}
for (Walk t118519(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t118519.next();) { const Value t118520 = listOf(t118519.now()); Value x_57465 = element(t118520, 0.0); Value y_57466 = element(t118520, 1.0);
(void)({ const Value t118521 = P15_57446; ({ const Value t118522[] = {({ const Value t118523[] = {x_57465, y_57466, Value(0.9)}; call(G.ring_579, undefined, t118523, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t118521, NM(128), SITE(76428), t118522, uint32_t(4)); }); });
}
return undefined;
}
// function 19772
Value w8582(const Call& c) { (void)c;     Value v_57984 = c[0]; 
return listed({element(v_57984, 0.0), element(v_57984, 1.0), element(v_57984, 2.0), add(element(v_57984, 3.0), Value(0.3)), element(v_57984, 4.0)});
}
// headOf 23955
Value w8656(const Call& c) { (void)c;     Value d_58211 = c[0]; 
return ({ const Value t121972 = ({ const Value t121970 = get(f185(({ const Value t121969 = get(d_58211, NM(311), SITE(77778)); truthy(t121969) ? t121969 : get(d_58211, NM(362), SITE(77779)); })), NM(255), SITE(77780)); ({ const Value t121971[] = {Value(0.0), Value(2.0)}; invoke(t121970, NM(74), SITE(77781), t121971, uint32_t(2)); }); }); ({ const Value t121973[] = {Value(function(w8657, "", 1, {}, 2))}; invoke(t121972, NM(16), SITE(77782), t121973, uint32_t(1)); }); });
}
// function 24004
Value w8676(const Call& c) { (void)c;   const Value h4_58247 = c.fn->held_()[0];  Value n3_58248 = c[0]; 
return ({ const Value t122079[] = {({ const Value t122080 = h4_58247; ({ const Value t122081[] = {n3_58248, add(n3_58248, Value(2.0))}; invoke(t122080, NM(74), SITE(77883), t122081, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77882)), undefined, t122079, uint32_t(2)); });
}
// bonnet 27052
Value w8783(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58698 = c[0]; 
for (Walk t125706(listed({Value((-25.0)), Value(53.0)})); t125706.next();) { Value x_58700 = t125706.now();
{
(void)({ const Value t125707 = P15_58698; ({ const Value t125708[] = {({ const Value t125709[] = {x_58700, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125709, uint32_t(5)); }), TX(116)}; invoke(t125707, NM(116), SITE(79091), t125708, uint32_t(2)); }); });
(void)({ const Value t125710 = P15_58698; ({ const Value t125711[] = {({ const Value t125712[] = {x_58700, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125712, uint32_t(5)); }), x_58700, add(x_58700, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(92)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t125710, NM(131), SITE(79092), t125711, uint32_t(4)); }); });
(void)({ const Value t125713 = P15_58698; ({ const Value t125714[] = {({ const Value t125715[] = {x_58700, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box4_742, undefined, t125715, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125713, NM(116), SITE(79093), t125714, uint32_t(2)); }); });
(void)({ const Value t125716 = P15_58698; ({ const Value t125717[] = {({ const Value t125718[] = {Value((num(x_58700) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box4_742, undefined, t125718, uint32_t(5)); }), TX(128)}; invoke(t125716, NM(116), SITE(79094), t125717, uint32_t(2)); }); });
(void)({ const Value t125719 = P15_58698; ({ const Value t125720[] = {({ const Value t125721[] = {x_58700, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125721, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125719, NM(117), SITE(79095), t125720, uint32_t(4)); }); });
}
}
Value b_58699 = ({ const Value t125722[] = {TX(8815)}; call(G.shut_739, undefined, t125722, uint32_t(1)); });
(void)({ const Value t125723 = P15_58698; ({ const Value t125724[] = {b_58699}; invoke(t125723, NM(116), SITE(79096), t125724, uint32_t(1)); }); });
(void)({ const Value t125725 = P15_58698; ({ const Value t125726[] = {b_58699, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125725, NM(127), SITE(79097), t125726, uint32_t(4)); }); });
(void)({ const Value t125727 = P15_58698; ({ const Value t125728[] = {b_58699, Value(0.5), TX(123), Value(0.7)}; invoke(t125727, NM(117), SITE(79098), t125728, uint32_t(4)); }); });
(void)({ const Value t125729 = P15_58698; ({ const Value t125730[] = {({ const Value t125731[] = {TX(8816)}; call(G.run2_740, undefined, t125731, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125729, NM(117), SITE(79099), t125730, uint32_t(4)); }); });
(void)({ const Value t125732 = P15_58698; ({ const Value t125733[] = {({ const Value t125734[] = {TX(8817)}; call(G.run2_740, undefined, t125734, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125732, NM(117), SITE(79100), t125733, uint32_t(4)); }); });
(void)({ const Value t125735 = P15_58698; ({ const Value t125736[] = {({ const Value t125737[] = {TX(8818)}; call(G.run2_740, undefined, t125737, uint32_t(1)); }), Value(0.9), TX(116), Value(1.0)}; invoke(t125735, NM(117), SITE(79101), t125736, uint32_t(4)); }); });
(void)({ const Value t125738 = P15_58698; ({ const Value t125739[] = {({ const Value t125740[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125740, uint32_t(5)); }), TX(116)}; invoke(t125738, NM(116), SITE(79102), t125739, uint32_t(2)); }); });
(void)({ const Value t125741 = P15_58698; ({ const Value t125742[] = {({ const Value t125743[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box4_742, undefined, t125743, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t125741, NM(127), SITE(79103), t125742, uint32_t(4)); }); });
(void)({ const Value t125744 = P15_58698; ({ const Value t125745[] = {({ const Value t125746[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125746, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125744, NM(117), SITE(79104), t125745, uint32_t(4)); }); });
return undefined;
}
// corner 27351
Value w8804(const Call& c) { (void)c;     Value t_58766 = c[0]; 
return (truthy(({ const Value t126178 = t_58766; ({ const Value t126179[] = {TX(253)}; invoke(t126178, NM(202), SITE(79256), t126179, uint32_t(1)); }); })) ? t_58766 : add(t_58766, TX(253)));
}
// three 27527
Value w8820(const Call& c) { (void)c;     Value t_58862 = c[0]; 
return ({ const Value t126378 = ({ const Value t126376 = t_58862; ({ const Value t126377[] = {TX(1)}; invoke(t126376, NM(20), SITE(79356), t126377, uint32_t(1)); }); }); ({ const Value t126379[] = {global(NM(305), SITE(79357))}; invoke(t126378, NM(16), SITE(79358), t126379, uint32_t(1)); }); });
}
// rear 29261
Value w8900(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59224 = c[0]; 
Value D11_59225 = ({ const Value t128587[] = {G.B22_825}; call(G.sym_803, undefined, t128587, uint32_t(1)); }); Value R6_59226 = ({ const Value t128588[] = {TX(9353)}; call(G.sym_803, undefined, t128588, uint32_t(1)); });
(void)({ const Value t128589 = P15_59224; ({ const Value t128590[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t128589, NM(150), SITE(80207), t128590, uint32_t(3)); }); });
(void)({ const Value t128591[] = {P15_59224, Value(124.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t128591, uint32_t(4)); });
(void)({ const Value t128592 = P15_59224; ({ const Value t128593[] = {TX(9354), TX(128)}; invoke(t128592, NM(116), SITE(80208), t128593, uint32_t(2)); }); });
(void)({ const Value t128594 = P15_59224; ({ const Value t128595[] = {({ const Value t128596[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_805, undefined, t128596, uint32_t(4)); }), TX(70)}; invoke(t128594, NM(116), SITE(80209), t128595, uint32_t(2)); }); });
(void)({ const Value t128597 = P15_59224; ({ const Value t128598[] = {D11_59225}; invoke(t128597, NM(116), SITE(80210), t128598, uint32_t(1)); }); });
(void)({ const Value t128599[] = {P15_59224, D11_59225, Value(86.0), Value(36.0), Value(182.0)}; call(G.round6_807, undefined, t128599, uint32_t(5)); });
(void)({ const Value t128600[] = {P15_59224, D11_59225, Value(90.0), Value(112.0), Value(125.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t128600, uint32_t(7)); });
(void)({ const Value t128601 = P15_59224; ({ const Value t128602[] = {R6_59226, TX(165)}; invoke(t128601, NM(116), SITE(80211), t128602, uint32_t(2)); }); });
(void)({ const Value t128603 = P15_59224; ({ const Value t128604[] = {R6_59226, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128603, NM(127), SITE(80212), t128604, uint32_t(4)); }); });
(void)({ const Value t128605 = P15_59224; ({ const Value t128606[] = {({ const Value t128607[] = {TX(9355)}; call(G.sym_803, undefined, t128607, uint32_t(1)); })}; invoke(t128605, NM(116), SITE(80213), t128606, uint32_t(1)); }); });
(void)({ const Value t128608 = P15_59224; ({ const Value t128609[] = {({ const Value t128610[] = {TX(9355)}; call(G.sym_803, undefined, t128610, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t128608, NM(127), SITE(80214), t128609, uint32_t(4)); }); });
Value m3_59227 = ({ const Value t128611[] = {TX(9356)}; call(G.sym_803, undefined, t128611, uint32_t(1)); });
(void)({ const Value t128612 = P15_59224; ({ const Value t128613[] = {m3_59227, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(0.25), TX(281), Value(0.1)}), listed({Value(0.7), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t128612, NM(127), SITE(80215), t128613, uint32_t(4)); }); });
(void)({ const Value t128614 = P15_59224; ({ const Value t128615[] = {TX(9357), Value(0.45), TX(123), Value(0.55)}; invoke(t128614, NM(117), SITE(80216), t128615, uint32_t(4)); }); });
(void)({ const Value t128616 = P15_59224; ({ const Value t128617[] = {TX(9358), Value(0.55), TX(123), Value(0.85)}; invoke(t128616, NM(128), SITE(80217), t128617, uint32_t(4)); }); });
Value W9_59228 = TX(9359);
(void)({ const Value t128618[] = {P15_59224, W9_59228, TX(9360), Value(136.0), Value(172.0)}; call(G.pane3_810, undefined, t128618, uint32_t(5)); });
(void)({ const Value t128619 = P15_59224; ({ const Value t128620[] = {W9_59228, Value(0.5), TX(123), Value(0.7)}; invoke(t128619, NM(117), SITE(80218), t128620, uint32_t(4)); }); });
(void)({ const Value t128621 = P15_59224; ({ const Value t128622[] = {({ const Value t128623[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box5_806, undefined, t128623, uint32_t(5)); }), TX(116)}; invoke(t128621, NM(116), SITE(80219), t128622, uint32_t(2)); }); });
(void)({ const Value t128624 = P15_59224; ({ const Value t128625[] = {({ const Value t128626[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box5_806, undefined, t128626, uint32_t(5)); }), TX(129), Value(0.8)}; invoke(t128624, NM(116), SITE(80220), t128625, uint32_t(3)); }); });
(void)({ const Value t128627 = P15_59224; ({ const Value t128628[] = {({ const Value t128629[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box5_806, undefined, t128629, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t128627, NM(117), SITE(80221), t128628, uint32_t(4)); }); });
(void)({ const Value t128630 = P15_59224; ({ const Value t128631[] = {TX(9361), Value(0.5), TX(123), Value(0.8)}; invoke(t128630, NM(128), SITE(80222), t128631, uint32_t(4)); }); });
Value N8_59229 = ({ const Value t128632[] = {TX(9362)}; call(G.sym_803, undefined, t128632, uint32_t(1)); });
(void)({ const Value t128633 = P15_59224; ({ const Value t128634[] = {N8_59229, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.15)}), listed({Value(0.88), TX(1974), Value(0.55)}), listed({Value(1.0), TX(1974), Value(0.8)})})}; invoke(t128633, NM(127), SITE(80223), t128634, uint32_t(4)); }); });
(void)({ const Value t128635 = P15_59224; ({ const Value t128636[] = {TX(9363), Value(0.4), TX(281), Value(0.7)}; invoke(t128635, NM(117), SITE(80224), t128636, uint32_t(4)); }); });
(void)({ const Value t128637 = P15_59224; ({ const Value t128638[] = {TX(9364), Value(0.5), TX(113), Value(0.35)}; invoke(t128637, NM(117), SITE(80225), t128638, uint32_t(4)); }); });
(void)({ const Value t128639 = P15_59224; ({ const Value t128640[] = {({ const Value t128641[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box5_806, undefined, t128641, uint32_t(5)); }), TX(129)}; invoke(t128639, NM(116), SITE(80226), t128640, uint32_t(2)); }); });
(void)({ const Value t128642 = P15_59224; ({ const Value t128643[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t128642, NM(136), SITE(80227), t128643, uint32_t(4)); }); });
Value T6_59230 = TX(9365); Value t_59231 = TX(9366);
(void)({ const Value t128644 = P15_59224; ({ const Value t128645[] = {T6_59230, TX(152)}; invoke(t128644, NM(129), SITE(80228), t128645, uint32_t(2)); }); });
(void)({ const Value t128646 = P15_59224; ({ const Value t128647[] = {T6_59230, Value(0.35), TX(123), Value(0.7)}; invoke(t128646, NM(128), SITE(80229), t128647, uint32_t(4)); }); });
(void)({ const Value t128648 = P15_59224; ({ const Value t128649[] = {TX(60), t_59231, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t128648, NM(133), SITE(80230), t128649, uint32_t(3)); }); });
(void)({ const Value t128650 = P15_59224; ({ const Value t128651[] = {TX(143), TX(9367), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t128650, NM(133), SITE(80231), t128651, uint32_t(3)); }); });
{ double x_59234 = 59.0;
for (; (x_59234 < 67.6); (void)(x_59234 = (x_59234 + 1.3))) {
(void)({ const Value t128653 = P15_59224; ({ const Value t128654[] = {glue({TX(89), Value(x_59234), TX(9368), Value(x_59234), TX(1), Value((77.8 - (Jpow(std::fabs((x_59234 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(6947), Value(0.7)}; invoke(t128653, NM(128), SITE(80232), t128654, uint32_t(4)); }); });
} }
Value V5_59232 = ({ const Value t128655[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box5_806, undefined, t128655, uint32_t(5)); });
(void)({ const Value t128656 = P15_59224; ({ const Value t128657[] = {V5_59232, TX(152)}; invoke(t128656, NM(129), SITE(80233), t128657, uint32_t(2)); }); });
(void)({ const Value t128658 = P15_59224; ({ const Value t128659[] = {V5_59232, Value(0.35), TX(123), Value(0.7)}; invoke(t128658, NM(128), SITE(80234), t128659, uint32_t(4)); }); });
(void)({ const Value t128660 = P15_59224; ({ const Value t128661[] = {TX(144), ({ const Value t128662[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box5_806, undefined, t128662, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t128660, NM(133), SITE(80235), t128661, uint32_t(3)); }); });
{ double x_59235 = 59.6;
for (; (x_59235 < 67.0); (void)(x_59235 = (x_59235 + 1.2))) {
(void)({ const Value t128664 = P15_59224; ({ const Value t128665[] = {glue({TX(89), Value(x_59235), TX(9369)}), Value(0.25), TX(129), Value(0.6)}; invoke(t128664, NM(128), SITE(80236), t128665, uint32_t(4)); }); });
} }
Value K2_59233 = ({ const Value t128666[] = {TX(9370)}; call(G.sym_803, undefined, t128666, uint32_t(1)); });
(void)({ const Value t128667 = P15_59224; ({ const Value t128668[] = {K2_59233, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t128667, NM(116), SITE(80237), t128668, uint32_t(2)); }); });
(void)({ const Value t128669 = P15_59224; ({ const Value t128670[] = {K2_59233, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(123), Value(0.6)}), listed({Value(0.25), TX(123), Value(0.22)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(0.66), TX(92), Value(0.5)}), listed({Value(0.8), TX(123), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t128669, NM(127), SITE(80238), t128670, uint32_t(4)); }); });
(void)({ const Value t128671 = P15_59224; ({ const Value t128672[] = {K2_59233, Value(0.4), TX(123), Value(0.7)}; invoke(t128671, NM(117), SITE(80239), t128672, uint32_t(4)); }); });
return undefined;
}
// front 29922
Value w8945(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59476 = c[0]; 
(void)({ const Value t129735 = P15_59476; ({ const Value t129736[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t129735, NM(150), SITE(80669), t129736, uint32_t(3)); }); });
(void)({ const Value t129737 = P15_59476; ({ const Value t129738[] = {TX(9569), TX(70)}; invoke(t129737, NM(116), SITE(80670), t129738, uint32_t(2)); }); });
Value O2_59477 = ({ const Value t129739[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull2_835, undefined, t129739, uint32_t(1)); });
(void)({ const Value t129740[] = {P15_59476, O2_59477, Value(84.0), Value(137.0)}; call(G.shell2_839, undefined, t129740, uint32_t(4)); });
(void)({ const Value t129741[] = {P15_59476, ({ const Value t129742[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull2_835, undefined, t129742, uint32_t(1)); }), ({ const Value t129743[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull2_835, undefined, t129743, uint32_t(1)); }), Value(89.0), Value(130.0)}; call(G.pane4_840, undefined, t129741, uint32_t(5)); });
(void)({ const Value t129744 = P15_59476; ({ const Value t129745[] = {TX(9570), Value(0.9), TX(70)}; invoke(t129744, NM(117), SITE(80671), t129745, uint32_t(3)); }); });
(void)({ const Value t129746 = P15_59476; ({ const Value t129747[] = {TX(9571), Value(0.9), TX(70)}; invoke(t129746, NM(117), SITE(80672), t129747, uint32_t(3)); }); });
(void)({ const Value t129748 = P15_59476; ({ const Value t129749[] = {({ const Value t129750[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull2_835, undefined, t129750, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.35), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t129748, NM(127), SITE(80673), t129749, uint32_t(4)); }); });
(void)({ const Value t129751 = P15_59476; ({ const Value t129752[] = {TX(9572), Value(0.55), TX(123), Value(0.8)}; invoke(t129751, NM(128), SITE(80674), t129752, uint32_t(4)); }); });
(void)({ const Value t129753 = P15_59476; ({ const Value t129754[] = {TX(9573), Value(0.6), TX(123), Value(0.5)}; invoke(t129753, NM(128), SITE(80675), t129754, uint32_t(4)); }); });
(void)({ const Value t129755 = P15_59476; ({ const Value t129756[] = {TX(9574), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.05)})})}; invoke(t129755, NM(135), SITE(80676), t129756, uint32_t(4)); }); });
(void)({ const Value t129757 = P15_59476; ({ const Value t129758[] = {TX(9575), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t129757, NM(135), SITE(80677), t129758, uint32_t(4)); }); });
Value G23_59478 = ({ const Value t129759[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull2_835, undefined, t129759, uint32_t(1)); });
(void)({ const Value t129760 = P15_59476; ({ const Value t129761[] = {G23_59478, TX(70)}; invoke(t129760, NM(116), SITE(80678), t129761, uint32_t(2)); }); });
{ double y_59479 = 54.0;
for (; (y_59479 < 70.0); (void)(y_59479 = (y_59479 + 2.0))) {
(void)({ const Value t129763 = P15_59476; ({ const Value t129764[] = {glue({TX(9576), Value(y_59479), TX(69), Value((((y_59479 < 57.0) || (y_59479 > 67.0)) ? 69.0 : 71.6)), TX(1), Value(y_59479)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t129763, NM(128), SITE(80679), t129764, uint32_t(4)); }); });
} }
(void)({ const Value t129765[] = {P15_59476, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_845, undefined, t129765, uint32_t(4)); });
(void)({ const Value t129766[] = {P15_59476, Value(61.4), Value(61.4), Value(7.5), TX(117)}; call(G.glassRound_845, undefined, t129766, uint32_t(5)); });
(void)({ const Value t129767 = P15_59476; ({ const Value t129768[] = {({ const Value t129769[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_837, undefined, t129769, uint32_t(5)); }), TX(116)}; invoke(t129767, NM(129), SITE(80680), t129768, uint32_t(2)); }); });
(void)({ const Value t129770 = P15_59476; ({ const Value t129771[] = {({ const Value t129772[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_837, undefined, t129772, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129770, NM(135), SITE(80681), t129771, uint32_t(4)); }); });
(void)({ const Value t129773 = P15_59476; ({ const Value t129774[] = {({ const Value t129775[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_837, undefined, t129775, uint32_t(5)); }), TX(70)}; invoke(t129773, NM(129), SITE(80682), t129774, uint32_t(2)); }); });
for (Walk t129776(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t129776.next();) { Value x_59480 = t129776.now();
(void)({ const Value t129777 = P15_59476; ({ const Value t129778[] = {glue({TX(89), x_59480, TX(9577), x_59480, TX(9578)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t129777, NM(128), SITE(80683), t129778, uint32_t(4)); }); });
}
(void)({ const Value t129779 = P15_59476; ({ const Value t129780[] = {TX(9579), Value(1.0), TX(123), Value(0.95)}; invoke(t129779, NM(117), SITE(80684), t129780, uint32_t(4)); }); });
(void)({ const Value t129781 = P15_59476; ({ const Value t129782[] = {({ const Value t129783[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull2_835, undefined, t129783, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(120), Value(0.0)}), listed({Value(0.75), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t129781, NM(127), SITE(80685), t129782, uint32_t(4)); }); });
(void)({ const Value t129784 = P15_59476; ({ const Value t129785[] = {TX(9580), TX(70)}; invoke(t129784, NM(116), SITE(80686), t129785, uint32_t(2)); }); });
(void)({ const Value t129786 = P15_59476; ({ const Value t129787[] = {TX(9581), TX(70)}; invoke(t129786, NM(129), SITE(80687), t129787, uint32_t(2)); }); });
(void)({ const Value t129788 = P15_59476; ({ const Value t129789[] = {({ const Value t129790[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_837, undefined, t129790, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t129788, NM(129), SITE(80688), t129789, uint32_t(3)); }); });
(void)({ const Value t129791 = P15_59476; ({ const Value t129792[] = {TX(143), ({ const Value t129793[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_837, undefined, t129793, uint32_t(5)); })}; invoke(t129791, NM(133), SITE(80689), t129792, uint32_t(2)); }); });
for (Walk t129794(listed({Value(57.0), Value(60.4), Value(63.8)})); t129794.next();) { Value x_59481 = t129794.now();
(void)({ const Value t129795 = P15_59476; ({ const Value t129796[] = {glue({TX(89), x_59481, TX(9582), x_59481, TX(9583)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t129795, NM(128), SITE(80690), t129796, uint32_t(4)); }); });
}
(void)({ const Value t129797 = P15_59476; ({ const Value t129798[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t129797, NM(136), SITE(80691), t129798, uint32_t(4)); }); });
(void)({ const Value t129799 = P15_59476; ({ const Value t129800[] = {TX(9584), Value(0.5), TX(123), Value(0.55)}; invoke(t129799, NM(117), SITE(80692), t129800, uint32_t(4)); }); });
(void)({ const Value t129801 = P15_59476; ({ const Value t129802[] = {({ const Value t129803[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_837, undefined, t129803, uint32_t(5)); }), TX(70)}; invoke(t129801, NM(129), SITE(80693), t129802, uint32_t(2)); }); });
(void)({ const Value t129804 = P15_59476; ({ const Value t129805[] = {({ const Value t129806[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_837, undefined, t129806, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t129804, NM(129), SITE(80694), t129805, uint32_t(2)); }); });
{ double x_59482 = 56.4;
for (; (x_59482 < 69.0); (void)(x_59482 = (x_59482 + 1.8))) {
(void)({ const Value t129808 = P15_59476; ({ const Value t129809[] = {glue({TX(89), Value(x_59482), TX(9585), Value(x_59482), TX(9586)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t129808, NM(128), SITE(80695), t129809, uint32_t(4)); }); });
} }
for (Walk t129810(listed({Value(28.0), Value(30.4), Value(32.8)})); t129810.next();) { Value y_59483 = t129810.now();
(void)({ const Value t129811 = P15_59476; ({ const Value t129812[] = {glue({TX(9587), y_59483, TX(8003), y_59483}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t129811, NM(128), SITE(80696), t129812, uint32_t(4)); }); });
}
(void)({ const Value t129813 = P15_59476; ({ const Value t129814[] = {({ const Value t129815[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_837, undefined, t129815, uint32_t(5)); }), TX(70)}; invoke(t129813, NM(116), SITE(80697), t129814, uint32_t(2)); }); });
(void)({ const Value t129816 = P15_59476; ({ const Value t129817[] = {({ const Value t129818[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_837, undefined, t129818, uint32_t(5)); }), TX(70)}; invoke(t129816, NM(116), SITE(80698), t129817, uint32_t(2)); }); });
for (Walk t129819(listed({Value((-7.6)), Value(7.6)})); t129819.next();) { Value x_59484 = t129819.now();
(void)({ const Value t129820 = P15_59476; ({ const Value t129821[] = {glue({TX(89), x_59484, TX(9588), x_59484, TX(9589)}), Value(0.7), TX(120), Value(0.9)}; invoke(t129820, NM(117), SITE(80699), t129821, uint32_t(4)); }); });
}
(void)({ const Value t129822 = P15_59476; ({ const Value t129823[] = {({ const Value t129824[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull2_835, undefined, t129824, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1974), Value(0.4)}), listed({Value(0.55), TX(120), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.32)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t129822, NM(127), SITE(80700), t129823, uint32_t(4)); }); });
(void)({ const Value t129825 = P15_59476; ({ const Value t129826[] = {({ const Value t129827[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_837, undefined, t129827, uint32_t(5)); }), TX(70)}; invoke(t129825, NM(116), SITE(80701), t129826, uint32_t(2)); }); });
for (Walk t129828(listed({Value((-7.6)), Value(7.6)})); t129828.next();) { Value x_59485 = t129828.now();
(void)({ const Value t129829 = P15_59476; ({ const Value t129830[] = {glue({TX(89), x_59485, TX(9588), x_59485, TX(9589)}), Value(0.7), TX(281), Value(1.0)}; invoke(t129829, NM(117), SITE(80702), t129830, uint32_t(4)); }); });
}
return undefined;
}
// draw 35489
Value w9198(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61094 = c[0]; Value L5_61095 = c[1]; Value X_61096 = c[2]; 
const Value t139674 = listOf(({ const Value t139673[] = {P15_61094, L5_61095, X_61096, made(SHAPE(1479), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap_926, undefined, t139673, uint32_t(4)); })); Value x_61097 = element(t139674, 0.0); Value y_61098 = element(t139674, 1.0);
(void)({ const Value t139675[] = {P15_61094, ({ const Value t139676[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_61098) - 3.0)), Value(0.0)}; call(G.two3_935, undefined, t139676, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_928, undefined, t139675, uint32_t(4)); });
(void)({ const Value t139677 = P15_61094; ({ const Value t139678[] = {glue({TX(122), ({ const Value t139679[] = {Value((num(L5_61095) * 0.13))}; call(G.N3_922, undefined, t139679, uint32_t(1)); }), TX(11334), ({ const Value t139680[] = {Value((num(L5_61095) * 0.13))}; call(G.N3_922, undefined, t139680, uint32_t(1)); }), TX(10506), ({ const Value t139681[] = {Value((num(y_61098) - 4.0))}; call(G.N3_922, undefined, t139681, uint32_t(1)); }), TX(127), ({ const Value t139682[] = {Value((num(y_61098) - 4.0))}; call(G.N3_922, undefined, t139682, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t139677, NM(128), SITE(84234), t139678, uint32_t(4)); }); });
Value q2_61099 = ({ const Value t139683[] = {Value((num(L5_61095) - 40.0))}; call(X_61096, undefined, t139683, uint32_t(1)); });
(void)({ const Value t139684[] = {P15_61094, Value((num(q2_61099) * 0.52)), Value((num(q2_61099) * 0.9)), Value((num(L5_61095) - 76.0)), Value((num(L5_61095) - 44.0))}; call(G.lid3_933, undefined, t139684, uint32_t(5)); });
(void)({ x_61097; undefined; });
return undefined;
}
// function 35748
Value w9255(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H7_61355 = num(c.fn->held_()[0]); const Value k_61365 = c.fn->held_()[1]; const Value base11_61357 = c.fn->held_()[2]; const Value g_61367 = c.fn->held_()[3]; const Value vf_61352 = c.fn->held_()[4]; const Value o_61366 = c.fn->held_()[5];  const Value t140197 = listOf(c[0]); Value h4_61368 = element(t140197, 0.0); Value m3_61369 = element(t140197, 1.0); 
Value e_61370 = ({ const Value t140198 = self; ({ const Value t140199[] = {Value((num(h4_61368) / H7_61355)), k_61365}; invoke(t140198, NM(861), SITE(84423), t140199, uint32_t(2)); }); }); Value y_61371 = (truthy(h4_61368) ? element(e_61370, 1.0) : ({ const Value t140200[] = {Value((num(element(e_61370, 0.0)) - num(g_61367)))}; call(base11_61357, undefined, t140200, uint32_t(1)); })); double u_61372 = ({ Value t140203 = add((truthy(h4_61368) ? element(e_61370, 0.0) : element(({ const Value t140201 = self; ({ const Value t140202[] = {Value(((num(y_61371) - num(vf_61352)) / H7_61355)), k_61365}; invoke(t140201, NM(861), SITE(84424), t140202, uint32_t(2)); }); }), 0.0)), o_61366); (num(t140203) - (num(g_61367) * num(m3_61369))); });
return listed({Value(u_61372), y_61371});
}
// crank3 36617
Value w9319(const Call& c) { (void)c;     Value D11_61608 = c[0]; Value b_61609 = c[1]; Value h4_61610 = c[2]; Value x_61611 = c[3]; Value y_61612 = c[4]; Value t141334 = c[5]; if (t141334.undef()) t141334 = TX(152); Value col_61613 = t141334; Value t141335 = c[6]; if (t141335.undef()) t141335 = TX(70); Value tip2_61614 = t141335; 
(void)({ const Value t141336 = D11_61608; ({ const Value t141337[] = {({ const Value t141338 = D11_61608; ({ const Value t141339[] = {b_61609, h4_61610, Value(2.4)}; invoke(t141338, NM(15), SITE(84999), t141339, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t141336, NM(116), SITE(85000), t141337, uint32_t(4)); }); });
(void)({ const Value t141340 = D11_61608; ({ const Value t141341[] = {({ const Value t141342 = D11_61608; ({ const Value t141343[] = {b_61609, h4_61610, Value(2.4)}; invoke(t141342, NM(15), SITE(85001), t141343, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141340, NM(48), SITE(85002), t141341, uint32_t(5)); }); });
(void)({ const Value t141344 = D11_61608; ({ const Value t141345[] = {listed({listed({b_61609, h4_61610}), listed({add(b_61609, x_61611), add(h4_61610, y_61612)})}), Value(1.8), col_61613, Value(1.0), Value(3.0)}; invoke(t141344, NM(117), SITE(85003), t141345, uint32_t(5)); }); });
(void)({ const Value t141346 = D11_61608; ({ const Value t141347[] = {listed({listed({Value((num(b_61609) - 0.3)), h4_61610}), listed({Value((num(add(b_61609, x_61611)) - 0.3)), add(h4_61610, y_61612)})}), Value(0.3), TX(92), Value(0.3), Value(3.0)}; invoke(t141346, NM(117), SITE(85004), t141347, uint32_t(5)); }); });
(void)({ const Value t141348 = D11_61608; ({ const Value t141349[] = {({ const Value t141350 = D11_61608; ({ const Value t141351[] = {add(b_61609, x_61611), add(h4_61610, y_61612), Value(2.0)}; invoke(t141350, NM(15), SITE(85005), t141351, uint32_t(3)); }); }), tip2_61614, Value(1.0), Value(6.0)}; invoke(t141348, NM(116), SITE(85006), t141349, uint32_t(4)); }); });
(void)({ const Value t141352 = D11_61608; ({ const Value t141353[] = {({ const Value t141354 = D11_61608; ({ const Value t141355[] = {add(b_61609, x_61611), add(h4_61610, y_61612), Value(2.0)}; invoke(t141354, NM(15), SITE(85007), t141355, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141352, NM(48), SITE(85008), t141353, uint32_t(5)); }); });
return undefined;
}
// door 37142
Value w9346(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61697 = c[0]; 
Value I2_61698 = TX(11569);
(void)({ const Value t141944 = D11_61697; ({ const Value t141945[] = {I2_61698, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t141944, NM(116), SITE(85285), t141945, uint32_t(2)); }); });
(void)({ const Value t141946 = D11_61697; ({ const Value t141947[] = {I2_61698, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t141946, NM(48), SITE(85286), t141947, uint32_t(4)); }); });
for (Walk t141948(listed({Value(20.0), Value(36.0), Value(52.0)})); t141948.next();) { Value b_61699 = t141948.now();
(void)({ const Value t141949 = D11_61697; ({ const Value t141950[] = {listed({listed({b_61699, Value(8.6)}), listed({Value((num(b_61699) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t141949, NM(117), SITE(85287), t141950, uint32_t(4)); }); });
}
(void)({ const Value t141951 = D11_61697; ({ const Value t141952[] = {TX(11570), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t141951, NM(116), SITE(85288), t141952, uint32_t(4)); }); });
(void)({ const Value t141953 = D11_61697; ({ const Value t141954[] = {TX(11571), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t141953, NM(117), SITE(85289), t141954, uint32_t(5)); }); });
(void)({ const Value t141955 = D11_61697; ({ const Value t141956[] = {({ const Value t141957 = D11_61697; ({ const Value t141958[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t141957, NM(488), SITE(85290), t141958, uint32_t(5)); }); }), TX(70)}; invoke(t141955, NM(116), SITE(85291), t141956, uint32_t(2)); }); });
(void)({ const Value t141959 = D11_61697; ({ const Value t141960[] = {({ const Value t141961 = D11_61697; ({ const Value t141962[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t141961, NM(488), SITE(85292), t141962, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141959, NM(116), SITE(85293), t141960, uint32_t(4)); }); });
(void)({ const Value t141963 = D11_61697; ({ const Value t141964[] = {TX(11572), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t141963, NM(117), SITE(85294), t141964, uint32_t(4)); }); });
(void)({ const Value t141965 = D11_61697; ({ const Value t141966[] = {TX(11573), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t141965, NM(116), SITE(85295), t141966, uint32_t(2)); }); });
(void)({ const Value t141967[] = {D11_61697, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_968, undefined, t141967, uint32_t(4)); });
return undefined;
}
// still3 37748
Value w9395(const Call& c) { Globals& G = *now_; (void)c;     Value v_61886 = c[0]; 
Value was_61887 = G.quiet2_1010;
(void)(G.quiet2_1010 = v_61886);
return was_61887;
}
// row 38580
Value w9416(const Call& c) { Globals& G = *now_; (void)c;     Value f3_62001 = c[0]; 
bool was_62002 = G.up_1072;
(void)(G.up_1072 = true);
(void)({ const Value t142614 = global(NM(539), SITE(85731)); ({ const Value t142615[] = {Value(true)}; invoke(t142614, NM(145), SITE(85732), t142615, uint32_t(1)); }); });
{ Finally fin_142616([&] {
(void)(G.up_1072 = was_62002);
(void)({ const Value t142617 = global(NM(539), SITE(85733)); ({ const Value t142618[] = {Value(was_62002)}; invoke(t142617, NM(145), SITE(85734), t142618, uint32_t(1)); }); });
});
{
return call(f3_62001, undefined, nullptr, uint32_t(0));
}
}
}
// gothic 39951
Value w9534(const Call& c) { (void)c;     Value P15_62638 = c[0]; Value l_62639 = c[1]; Value q2_62640 = c[2]; 
const Value t143967 = P15_62638; needObject(t143967); Value c2_62641 = get(t143967, NM(186), SITE(86734));
(void)({ const Value t143968 = c2_62641; invoke(t143968, NM(119), SITE(86735), nullptr, uint32_t(0)); });
for (Walk t143969(l_62639); t143969.next();) { const Value t143970 = listOf(t143969.now()); Value a2_62642 = element(t143970, 0.0); Value b_62643 = element(t143970, 1.0); Value w_62644 = element(t143970, 2.0); Value h4_62645 = element(t143970, 3.0);
{
(void)({ const Value t143971 = c2_62641; ({ const Value t143972[] = {({ const Value t143973 = P15_62638; ({ const Value t143974[] = {a2_62642}; invoke(t143973, NM(481), SITE(86736), t143974, uint32_t(1)); }); }), ({ const Value t143975 = P15_62638; ({ const Value t143976[] = {b_62643}; invoke(t143975, NM(485), SITE(86737), t143976, uint32_t(1)); }); })}; invoke(t143971, NM(326), SITE(86738), t143972, uint32_t(2)); }); });
(void)({ const Value t143977 = c2_62641; ({ const Value t143978[] = {({ const Value t143979 = P15_62638; ({ const Value t143980[] = {a2_62642}; invoke(t143979, NM(481), SITE(86739), t143980, uint32_t(1)); }); }), ({ const Value t143981 = P15_62638; ({ const Value t143982[] = {Value(({ Value t143983 = add(b_62643, h4_62645); (num(t143983) - (num(w_62644) * 0.8)); }))}; invoke(t143981, NM(485), SITE(86740), t143982, uint32_t(1)); }); })}; invoke(t143977, NM(276), SITE(86741), t143978, uint32_t(2)); }); });
(void)({ const Value t143984 = c2_62641; ({ const Value t143985[] = {({ const Value t143986 = P15_62638; ({ const Value t143987[] = {a2_62642}; invoke(t143986, NM(481), SITE(86742), t143987, uint32_t(1)); }); }), ({ const Value t143988 = P15_62638; ({ const Value t143989[] = {Value(({ Value t143990 = add(b_62643, h4_62645); (num(t143990) - (num(w_62644) * 0.2)); }))}; invoke(t143988, NM(485), SITE(86743), t143989, uint32_t(1)); }); }), ({ const Value t143991 = P15_62638; ({ const Value t143992[] = {add(a2_62642, Value((num(w_62644) / 2.0)))}; invoke(t143991, NM(481), SITE(86744), t143992, uint32_t(1)); }); }), ({ const Value t143993 = P15_62638; ({ const Value t143994[] = {add(b_62643, h4_62645)}; invoke(t143993, NM(485), SITE(86745), t143994, uint32_t(1)); }); })}; invoke(t143984, NM(327), SITE(86746), t143985, uint32_t(4)); }); });
(void)({ const Value t143995 = c2_62641; ({ const Value t143996[] = {({ const Value t143997 = P15_62638; ({ const Value t143998[] = {add(a2_62642, w_62644)}; invoke(t143997, NM(481), SITE(86747), t143998, uint32_t(1)); }); }), ({ const Value t143999 = P15_62638; ({ const Value t144000[] = {Value(({ Value t144001 = add(b_62643, h4_62645); (num(t144001) - (num(w_62644) * 0.2)); }))}; invoke(t143999, NM(485), SITE(86748), t144000, uint32_t(1)); }); }), ({ const Value t144002 = P15_62638; ({ const Value t144003[] = {add(a2_62642, w_62644)}; invoke(t144002, NM(481), SITE(86749), t144003, uint32_t(1)); }); }), ({ const Value t144004 = P15_62638; ({ const Value t144005[] = {Value(({ Value t144006 = add(b_62643, h4_62645); (num(t144006) - (num(w_62644) * 0.8)); }))}; invoke(t144004, NM(485), SITE(86750), t144005, uint32_t(1)); }); })}; invoke(t143995, NM(327), SITE(86751), t143996, uint32_t(4)); }); });
(void)({ const Value t144007 = c2_62641; ({ const Value t144008[] = {({ const Value t144009 = P15_62638; ({ const Value t144010[] = {add(a2_62642, w_62644)}; invoke(t144009, NM(481), SITE(86752), t144010, uint32_t(1)); }); }), ({ const Value t144011 = P15_62638; ({ const Value t144012[] = {b_62643}; invoke(t144011, NM(485), SITE(86753), t144012, uint32_t(1)); }); })}; invoke(t144007, NM(276), SITE(86754), t144008, uint32_t(2)); }); });
}
}
(void)({ const Value t144015 = ({ const Value t144013 = P15_62638; ({ const Value t144014[] = {q2_62640}; invoke(t144013, NM(178), SITE(86755), t144014, uint32_t(1)); }); }); set(c2_62641, NM(27), t144015, SITE(86756)); t144015; });
(void)({ const Value t144016 = c2_62641; invoke(t144016, NM(204), SITE(86757), nullptr, uint32_t(0)); });
return undefined;
}
// rib 40566
Value f9599(Value X_62940, Value col_62941, double w_62942, Value cut3_62924, double N8_62926, Value H7_62914, Value c2_62909, double z0_62912, Value B14_62911, Value K2_62905) { Globals& G = *now_; 
{ double a2_62943 = 0.0;
for (; (a2_62943 < 3.0); (a2_62943 = (a2_62943 + 1.0))) {
{
Value u0_62944 = element(cut3_62924, a2_62943); Value u1_62945 = element(cut3_62924, (a2_62943 + 1.0)); double rise_62946 = ((a2_62943 == 1.0) ? 15.0 : 11.0); Value up6_62947 = Value(array()); Value lo_62948 = Value(array()); Value bars7_62949 = Value(array());
{ double e_62950 = 0.0;
for (; (e_62950 <= N8_62926); (e_62950 = (e_62950 + 1.0))) {
{
double v_62951 = (e_62950 / N8_62926); Value z_62952 = f9598(({ const Value t144873[] = {u0_62944, u1_62945, Value(v_62951)}; call(G.mix3_265, undefined, t144873, uint32_t(3)); }), z0_62912, B14_62911); double h4_62953 = (((4.0 * v_62951) * (1.0 - v_62951)) * rise_62946);
(void)({ const Value t144874 = up6_62947; ({ const Value t144875[] = {f9595(X_62940, add(add(H7_62914, Value(h4_62953)), Value(1.6)), z_62952, K2_62905)}; invoke(t144874, NM(2), SITE(87253), t144875, uint32_t(1)); }); });
(void)({ const Value t144876 = lo_62948; ({ const Value t144877[] = {f9595(X_62940, Value((num(add(H7_62914, Value((h4_62953 * 0.9)))) - 0.2)), z_62952, K2_62905)}; invoke(t144876, NM(2), SITE(87254), t144877, uint32_t(1)); }); });
if (truthy(({ const double t144878 = e_62950; !truthy(t144878) ? Value(t144878) : Value((e_62950 < N8_62926)); }))) {
(void)({ const Value t144879 = bars7_62949; ({ const Value t144880[] = {listed({f9595(X_62940, H7_62914, z_62952, K2_62905), f9595(X_62940, add(H7_62914, Value(h4_62953)), z_62952, K2_62905)})}; invoke(t144879, NM(2), SITE(87255), t144880, uint32_t(1)); }); });
}
}
} }
(void)f9596(({ Arr* t144881 = array(2); spread(t144881, up6_62947); spread(t144881, ({ const Value t144882 = lo_62948; invoke(t144882, NM(59), SITE(87256), nullptr, uint32_t(0)); })); Value{t144881}; }), col_62941, undefined, c2_62909, K2_62905);
(void)({ const Value t144883 = c2_62909; invoke(t144883, NM(119), SITE(87257), nullptr, uint32_t(0)); });
for (Walk t144884(bars7_62949); t144884.next();) { const Value t144885 = listOf(t144884.now()); Value s2_62954 = element(t144885, 0.0); Value t_62955 = element(t144885, 1.0);
{
(void)({ const Value t144886 = c2_62909; ({ Arr* t144887 = array(1); spread(t144887, s2_62954); const Value t144887r = invoke(t144886, NM(326), SITE(87258), t144887->a, uint32_t(t144887->n)); keep(t144887); t144887r; }); });
(void)({ const Value t144888 = c2_62909; ({ Arr* t144889 = array(1); spread(t144889, t_62955); const Value t144889r = invoke(t144888, NM(276), SITE(87259), t144889->a, uint32_t(t144889->n)); keep(t144889); t144889r; }); });
}
}
(void)({ const Value t144890 = col_62941; set(c2_62909, NM(289), t144890, SITE(87260)); t144890; });
(void)({ const double t144891 = w_62942; set(c2_62909, NM(290), Value(t144891), SITE(87261)); t144891; });
(void)({ const Value t144892 = c2_62909; invoke(t144892, NM(291), SITE(87262), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// stadium 40734
Value w9604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63055 = c[0]; Value i_63056 = c[1]; Value T6_63057 = c[2]; 
Value P15_63058 = f419(K2_63055, T6_63057, made(SHAPE(1523), {Value(1.0)})); double W9_63059 = 104.0; bool day62_63060 = (Jmod(num(({ Value t145115 = get(get(K2_63055, NM(515), SITE(87386)), NM(576), SITE(87387)); add(t145115, Value(double(i32((num(get(get(K2_63055, NM(268), SITE(87388)), NM(174), SITE(87389))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_63061 = (((day62_63060 && less(get(K2_63055, NM(633), SITE(87390)), Value(13.0), 1)) && less(get(K2_63055, NM(633), SITE(87391)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K2_63055, NM(515), SITE(87392)), NM(576), SITE(87393)))) | i32(0.0)), 7.0) == 2.0) && less(get(K2_63055, NM(633), SITE(87394)), Value(18.0), 1)) && less(get(K2_63055, NM(633), SITE(87395)), Value(23.0), 0))); double on14_63062 = ({ double t145118 = (0.5 * num(get(get(K2_63055, NM(207), SITE(87396)), NM(65), SITE(87397)))); Jmax(t145118, num((game_63061 ? ({ const Value t145116 = get(K2_63055, NM(207), SITE(87398)); ({ const Value t145117[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t145116, NM(220), SITE(87399), t145117, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t145119(listed({Value(((-W9_63059) + 14.0)), Value((W9_63059 - 14.0))})); t145119.next();) { Value a2_63064 = t145119.now();
(void)f523(K2_63055, P15_63058, a2_63064, 66.0, (on14_63062 * 0.9));
}
(void)({ const Value t145120 = P15_63058; ({ const Value t145121[] = {Value((-W9_63059)), Value((-2.0)), Value((2.0 * W9_63059)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t145120, NM(488), SITE(87400), t145121, uint32_t(5)); }); });
(void)({ const Value t145122 = P15_63058; ({ const Value t145123[] = {listed({listed({Value((-W9_63059)), Value(12.0)}), listed({Value(((-W9_63059) - 3.0)), Value(27.0)}), listed({Value((W9_63059 + 3.0)), Value(27.0)}), listed({Value(W9_63059), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t145122, NM(487), SITE(87401), t145123, uint32_t(2)); }); });
(void)({ const Value t145124 = P15_63058; ({ const Value t145125[] = {listed({listed({Value((-W9_63059)), Value(12.0)}), listed({Value(((-W9_63059) - 3.0)), Value(27.0)}), listed({Value((W9_63059 + 3.0)), Value(27.0)}), listed({Value(W9_63059), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t145124, NM(493), SITE(87402), t145125, uint32_t(3)); }); });
Value l_63063 = Value(array());
{ double e_63065 = 1.0;
for (; (e_63065 < 26.0); (e_63065 = (e_63065 + 1.0))) {
(void)({ const Value t145127 = l_63063; ({ const Value t145128[] = {listed({listed({Value(((-W9_63059) + (e_63065 * 8.0))), Value(0.0)}), listed({({ Value t145130 = ({ const Value t145129[] = {Value((-W9_63059)), Value(((-W9_63059) - 3.0)), Value(0.9)}; call(G.mix3_265, undefined, t145129, uint32_t(3)); }); add(t145130, Value((e_63065 * 8.24))); }), Value(26.0)})})}; invoke(t145127, NM(2), SITE(87403), t145128, uint32_t(1)); }); });
} }
(void)({ const Value t145131 = P15_63058; ({ const Value t145132[] = {l_63063, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T6_63057, NM(302), SITE(87404))))))}; invoke(t145131, NM(210), SITE(87405), t145132, uint32_t(3)); }); });
(void)({ const Value t145133 = P15_63058; ({ const Value t145134[] = {Value(((-W9_63059) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_63056, NM(516), SITE(87406)), made(SHAPE(511), {Value(1.0), Value(0.7)})}; invoke(t145133, NM(495), SITE(87407), t145134, uint32_t(10)); }); });
(void)({ const Value t145135 = P15_63058; ({ const Value t145136[] = {listed({listed({Value(((-W9_63059) - 9.0)), Value(27.0)}), listed({Value(((-W9_63059) - 7.0)), Value(30.6)}), listed({Value((W9_63059 + 7.0)), Value(30.6)}), listed({Value((W9_63059 + 9.0)), Value(27.0)})}), ({ const Value t145137 = P15_63058; ({ const Value t145138[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t145137, NM(491), SITE(87408), t145138, uint32_t(1)); }); })}; invoke(t145135, NM(487), SITE(87409), t145136, uint32_t(2)); }); });
(void)({ const Value t145139 = P15_63058; ({ const Value t145140[] = {Value(((-W9_63059) - 9.0)), Value(26.2), Value(((2.0 * W9_63059) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t145139, NM(488), SITE(87410), t145140, uint32_t(6)); }); });
for (Walk t145141(listed({Value(((-W9_63059) - 4.0)), Value((W9_63059 + 4.0))})); t145141.next();) { Value a2_63066 = t145141.now();
(void)f523(K2_63055, P15_63058, a2_63066, 72.0, on14_63062);
}
if ((on14_63062 > 0.02)) {
(void)({ const Value t145142 = P15_63058; ({ const Value t145143[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on14_63062))}; invoke(t145142, NM(498), SITE(87411), t145143, uint32_t(5)); }); });
}
{ double e_63067 = 0.0;
for (; (e_63067 < 7.0); (e_63067 = (e_63067 + 1.0))) {
{
double a2_63068 = ((-84.0) + (e_63067 * 28.0)); double u_63069 = std::sin(({ double t145145 = (num(get(K2_63055, NM(507), SITE(87412))) * 2.4); (t145145 + e_63067); }));
(void)({ const Value t145146 = P15_63058; ({ const Value t145147[] = {listed({listed({listed({Value(a2_63068), Value(30.6)}), listed({Value(a2_63068), Value(39.0)})})}), get(P15_63058, NM(190), SITE(87413)), Value(0.9)}; invoke(t145146, NM(210), SITE(87414), t145147, uint32_t(3)); }); });
(void)({ const Value t145148 = P15_63058; ({ const Value t145149[] = {listed({listed({Value(a2_63068), Value(38.8)}), listed({Value((a2_63068 + 2.6)), Value((38.6 + (0.3 * u_63069)))}), listed({Value((a2_63068 + 5.0)), Value((38.8 - (0.3 * u_63069)))}), listed({Value((a2_63068 + 5.0)), Value((35.8 - (0.3 * u_63069)))}), listed({Value((a2_63068 + 2.6)), Value((35.6 + (0.3 * u_63069)))}), listed({Value(a2_63068), Value(35.8)})}), (truthy(double(i32(e_63067) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t145148, NM(487), SITE(87415), t145149, uint32_t(2)); }); });
}
} }
(void)({ const Value t145150 = P15_63058; ({ const Value t145151[] = {TX(11614), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t145150, NM(39), SITE(87416), t145151, uint32_t(5)); }); });
if ((game_63061 || day62_63060)) {
{ double e_63070 = 0.0;
for (; (e_63070 < 30.0); (e_63070 = (e_63070 + 1.0))) {
(void)({ const Value t145153 = K2_63055; ({ const Value t145154[] = {Value(({ double t145156 = ({ double t145155 = (num(get(i_63056, NM(103), SITE(87417))) - 80.0); (t145155 + (e_63070 * 5.4)); }); (t145156 + (3.0 * std::sin((e_63070 * 7.0)))); })), Value(({ double t145157 = (num(get(i_63056, NM(522), SITE(87418))) - 5.0); (t145157 - (Jmod(e_63070, 4.0) * 2.0)); })), ({ Obj* t145158 = object(4); copyInto(t145158, ({ const Value t145159 = K2_63055; ({ const Value t145160[] = {Value(double(i32(num(({ Value t145161 = get(i_63056, NM(516), SITE(87419)); add(t145161, Value(e_63070)); }))) & i32(4095.0)))}; invoke(t145159, NM(578), SITE(87420), t145160, uint32_t(1)); }); })); t145158->put(NM(588), (truthy(Jmod(e_63070, 3.0)) ? TX(11615) : TX(2287))); t145158->put(NM(370), Value((truthy(double(i32(e_63070) & i32(1.0))) ? 1.0 : (-1.0)))); t145158->put(NM(784), Value(({ double t145162 = (num(get(K2_63055, NM(507), SITE(87421))) * 4.6); (t145162 + e_63070); }))); Value{t145158}; })}; invoke(t145153, NM(579), SITE(87422), t145154, uint32_t(3)); }); });
} }
}
for (Walk t145163(listed({Value(((-W9_63059) - 22.0)), Value(((-W9_63059) - 32.0)), Value((W9_63059 + 24.0)), Value((W9_63059 + 34.0))})); t145163.next();) { Value a2_63071 = t145163.now();
(void)({ const Value t145164 = P15_63058; ({ const Value t145165[] = {a2_63071, Value(0.0), Value((13.0 + double(i32(num(a2_63071)) & i32(3.0)))), TX(225), Value(double(i32(num(a2_63071)) & i32(7.0)))}; invoke(t145164, NM(500), SITE(87423), t145165, uint32_t(5)); }); });
}
return undefined;
}
// function 41137
Value w9653(const Call& c) { (void)c;   const Value i_63177 = c.fn->held_()[0];  const Value t145383 = listOf(c[0]); Value s2_63179 = element(t145383, 1.0); 
return ({ const Value t145384 = s2_63179; ({ const Value t145385[] = {get(i_63177, NM(623), SITE(87588))}; invoke(t145384, NM(84), SITE(87589), t145385, uint32_t(1)); }); });
}
// function 41178
Value w9682(const Call& c) { Globals& G = *now_; (void)c;     Value x_63215 = c[0]; 
return ({ Value t145474 = get(G.PLANE_1244, NM(176), SITE(87641)); add(t145474, ({ const Value t145472 = G.PLANE_1244; ({ const Value t145473[] = {x_63215}; invoke(t145472, NM(1214), SITE(87642), t145473, uint32_t(1)); }); })); });
}
// rim4 41242
Value f9694(Value Q6_63268, Value l_63269, Value c2_63242, Value S44_63235, Value K2_63229, Value P15_63237, Value L5_63234) { 
(void)({ const Value t145587 = c2_63242; invoke(t145587, NM(119), SITE(87711), nullptr, uint32_t(0)); });
(void)({ const Value t145588 = l_63269; ({ const Value t145589[] = {Value(function(w9695, "", 2, {c2_63242, Q6_63268}, 2))}; invoke(t145588, NM(21), SITE(87712), t145589, uint32_t(1)); }); });
for (Walk t145590(({ const Value t145593 = ({ Arr* t145592 = array(1); spread(t145592, l_63269); Value{t145592}; }); invoke(t145593, NM(59), SITE(87713), nullptr, uint32_t(0)); })); t145590.next();) { const Value t145591 = listOf(t145590.now()); Value x_63273 = element(t145591, 0.0); Value y2_63274 = element(t145591, 1.0);
(void)({ const Value t145594 = c2_63242; ({ const Value t145595[] = {({ const Value t145596 = Q6_63268; ({ const Value t145597[] = {x_63273}; invoke(t145596, NM(481), SITE(87714), t145597, uint32_t(1)); }); }), ({ const Value t145598 = Q6_63268; ({ const Value t145599[] = {add(y2_63274, get(S44_63235, NM(68), SITE(87715)))}; invoke(t145598, NM(485), SITE(87716), t145599, uint32_t(1)); }); })}; invoke(t145594, NM(276), SITE(87717), t145595, uint32_t(2)); }); });
}
(void)({ const Value t145600 = c2_63242; invoke(t145600, NM(277), SITE(87718), nullptr, uint32_t(0)); });
(void)({ const Value t145606 = ({ const Value t145601 = K2_63229; ({ const Value t145602[] = {({ const Value t145603 = K2_63229; ({ const Value t145604[] = {({ const Value t145605[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; call(P15_63237, undefined, t145605, uint32_t(1)); }), listed({Value(200.0), Value(84.0), Value(58.0)}), Value((0.55 * num(get(L5_63234, NM(65), SITE(87719)))))}; invoke(t145603, NM(480), SITE(87720), t145604, uint32_t(3)); }); })}; invoke(t145601, NM(479), SITE(87721), t145602, uint32_t(1)); }); }); set(c2_63242, NM(27), t145606, SITE(87722)); t145606; });
(void)({ const Value t145607 = c2_63242; invoke(t145607, NM(204), SITE(87723), nullptr, uint32_t(0)); });
(void)({ const Value t145608 = c2_63242; invoke(t145608, NM(291), SITE(87724), nullptr, uint32_t(0)); });
return undefined;
}
// function 41528
Value w9737(const Call& c) { (void)c;     Value __63488 = c[0]; Value e_63489 = c[1]; 
return listed({listed({Value(((-0.25) + (num(e_63489) * 1.75))), Value(4.8)}), listed({Value(((-0.25) + (num(e_63489) * 1.75))), Value(6.9)})});
}
// function 44732
Value w9948(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65001 = c[0]; Value i_65002 = c[1]; Value T6_65003 = c[2]; 
if (less(({ const Value t150810 = get(K2_65001, NM(104), SITE(91189)); ({ const Value t150811[] = {get(i_65002, NM(103), SITE(91190)), get(i_65002, NM(522), SITE(91191))}; invoke(t150810, NM(81), SITE(91192), t150811, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P15_65004 = f419(K2_65001, T6_65003, made(SHAPE(965), {({ const Value t150812 = K2_65001; ({ const Value t150813[] = {Value(0.8), get(T6_65003, NM(302), SITE(91193))}; invoke(t150812, NM(34), SITE(91194), t150813, uint32_t(2)); }); })})); Value w_65005 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on14_65006 = ({ const Value t150814 = get(K2_65001, NM(207), SITE(91195)); ({ const Value t150815[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t150814, NM(220), SITE(91196), t150815, uint32_t(4)); }); });
(void)({ const Value t150816 = P15_65004; ({ const Value t150817[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t150816, NM(488), SITE(91197), t150817, uint32_t(5)); }); });
(void)({ const Value t150818 = P15_65004; ({ const Value t150819[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t150818, NM(488), SITE(91198), t150819, uint32_t(5)); }); });
(void)({ const Value t150820 = P15_65004; ({ const Value t150821[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t150820, NM(488), SITE(91199), t150821, uint32_t(5)); }); });
(void)({ const Value t150822 = P15_65004; ({ const Value t150823[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_65005, Value(5.4)}; invoke(t150822, NM(496), SITE(91200), t150823, uint32_t(6)); }); });
(void)({ const Value t150824 = P15_65004; ({ const Value t150825[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t150824, NM(488), SITE(91201), t150825, uint32_t(5)); }); });
(void)({ const Value t150826 = P15_65004; ({ const Value t150827[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t150828 = K2_65001; ({ const Value t150829[] = {({ const Value t150830 = K2_65001; ({ const Value t150831[] = {({ const Value t150832 = get(K2_65001, NM(207), SITE(91202)); ({ const Value t150833[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t150832, NM(193), SITE(91203), t150833, uint32_t(1)); }); }), G.WARM3_1031, on14_65006}; invoke(t150830, NM(480), SITE(91204), t150831, uint32_t(3)); }); })}; invoke(t150828, NM(479), SITE(91205), t150829, uint32_t(1)); }); })}; invoke(t150826, NM(488), SITE(91206), t150827, uint32_t(5)); }); });
(void)({ const Value t150834 = P15_65004; ({ const Value t150835[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t150834, NM(487), SITE(91207), t150835, uint32_t(2)); }); });
(void)({ const Value t150836 = P15_65004; ({ const Value t150837[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_1035, Value(1.0)}; invoke(t150836, NM(282), SITE(91208), t150837, uint32_t(8)); }); });
(void)({ const Value t150838 = P15_65004; ({ const Value t150839[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_65002, NM(516), SITE(91209))}; invoke(t150838, NM(495), SITE(91210), t150839, uint32_t(9)); }); });
if (less(on14_65006, Value(0.02), 1)) {
{
Value a2_65007 = ({ double t150841 = (({ Value t150840 = get(K2_65001, NM(507), SITE(91211)); (num(t150840) * G.TAU7_1029); }) / 12.0); add(Value(t150841), get(i_65002, NM(516), SITE(91212))); });
for (Walk t150842(listed({Value(0.0), Value(M_PI)})); t150842.next();) { Value q2_65008 = t150842.now();
{
double u_65009 = std::cos(num(add(a2_65007, q2_65008))); double len3_65010 = ((150.0 * std::fabs(u_65009)) + 6.0); Value x_65011 = ({ const Value t150843 = P15_65004; ({ const Value t150844[] = {Value(7.7)}; invoke(t150843, NM(481), SITE(91213), t150844, uint32_t(1)); }); }); Value y_65012 = ({ const Value t150845 = P15_65004; ({ const Value t150846[] = {Value(29.4)}; invoke(t150845, NM(485), SITE(91214), t150846, uint32_t(1)); }); }); Value g_65013 = ({ const Value t150847 = get(K2_65001, NM(186), SITE(91215)); ({ const Value t150848[] = {x_65011, Value(0.0), add(x_65011, Value((Jsign(u_65009) * len3_65010))), Value(0.0)}; invoke(t150847, NM(301), SITE(91216), t150848, uint32_t(4)); }); });
(void)({ const Value t150849 = g_65013; ({ const Value t150850[] = {Value(0.0), ({ const Value t150851 = K2_65001; ({ const Value t150852[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on14_65006)))}; invoke(t150851, NM(479), SITE(91217), t150852, uint32_t(2)); }); })}; invoke(t150849, NM(45), SITE(91218), t150850, uint32_t(2)); }); });
(void)({ const Value t150853 = g_65013; ({ const Value t150854[] = {Value(1.0), ({ const Value t150855 = K2_65001; ({ const Value t150856[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t150855, NM(479), SITE(91219), t150856, uint32_t(2)); }); })}; invoke(t150853, NM(45), SITE(91220), t150854, uint32_t(2)); }); });
(void)({ const Value t150857 = g_65013; set(get(K2_65001, NM(186), SITE(91221)), NM(27), t150857, SITE(91222)); t150857; });
(void)({ const Value t150858 = get(K2_65001, NM(186), SITE(91223)); invoke(t150858, NM(119), SITE(91224), nullptr, uint32_t(0)); });
(void)({ const Value t150859 = get(K2_65001, NM(186), SITE(91225)); ({ const Value t150860[] = {x_65011, y_65012}; invoke(t150859, NM(326), SITE(91226), t150860, uint32_t(2)); }); });
(void)({ const Value t150861 = get(K2_65001, NM(186), SITE(91227)); ({ const Value t150862[] = {add(x_65011, Value((Jsign(u_65009) * len3_65010))), Value((num(y_65012) - 5.0))}; invoke(t150861, NM(276), SITE(91228), t150862, uint32_t(2)); }); });
(void)({ const Value t150863 = get(K2_65001, NM(186), SITE(91229)); ({ const Value t150864[] = {add(x_65011, Value((Jsign(u_65009) * len3_65010))), add(y_65012, Value(5.0))}; invoke(t150863, NM(276), SITE(91230), t150864, uint32_t(2)); }); });
(void)({ const Value t150865 = get(K2_65001, NM(186), SITE(91231)); invoke(t150865, NM(204), SITE(91232), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t150866 = P15_65004; ({ const Value t150867[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t150866, NM(498), SITE(91233), t150867, uint32_t(6)); }); });
}
}
return undefined;
}
// function 44821
Value w9957(const Call& c) { (void)c;     Value v_65069 = c[0]; 
return Value((num(v_65069) * 0.9));
}
// sure 45307
Value w10013(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_65416 = c.fn->held_()[0]; const Value zz_65433 = c.fn->held_()[1]; const Value G23_65434 = c.fn->held_()[2];  Value g_65436 = c[0]; 
return ({ const Value t151926[] = {K2_65416, zz_65433, g_65436, G23_65434}; call(G.kindAt_1142, undefined, t151926, uint32_t(4)); });
}
// function 45336
Value w10023(const Call& c) { (void)c;   const Value barns_65470 = c.fn->held_()[0]; const Value gate3_65472 = c.fn->held_()[1]; const Value pane10_65471 = c.fn->held_()[2];  const Value t151955 = listOf(c[0]); Value a2_65473 = element(t151955, 0.0); Value w_65474 = element(t151955, 1.0); Value H7_65475 = element(t151955, 2.0); Value R6_65476 = element(t151955, 3.0); Value e_65477 = c[1]; 
if (truthy(({ const Value t151956 = e_65477; !truthy(t151956) ? t151956 : barns_65470; }))) {
{
(void)({ const Value t151957 = gate3_65472; ({ const Value t151958[] = {listed({add(a2_65473, Value((num(w_65474) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_65474) * 0.4))), Value(Jmin(3.6, (num(H7_65475) - 0.8)))})}; invoke(t151957, NM(2), SITE(91868), t151958, uint32_t(1)); }); });
if (less(w_65474, Value(10.0), 1)) {
(void)({ const Value t151959 = pane10_65471; ({ const Value t151960[] = {listed({add(a2_65473, Value((num(w_65474) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_65473, Value((num(w_65474) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t151959, NM(2), SITE(91869), t151960, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_65478 = Jmax(2.0, Jround((num(w_65474) / 2.9))); double d_65479 = (num(w_65474) / n3_65478); double q2_65480 = double(i32((n3_65478 / 2.0)) | i32(0.0));
{ double g_65481 = 0.0;
for (; (g_65481 < n3_65478); (g_65481 = (g_65481 + 1.0))) {
{
Value u_65482 = add(a2_65473, Value((d_65479 * (g_65481 + 0.5))));
if ((g_65481 == q2_65480)) {
(void)({ const Value t151962 = gate3_65472; ({ const Value t151963[] = {listed({Value((num(u_65482) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t151962, NM(2), SITE(91870), t151963, uint32_t(1)); }); });
} else {
(void)({ const Value t151964 = pane10_65471; ({ const Value t151965[] = {listed({Value((num(u_65482) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t151964, NM(2), SITE(91871), t151965, uint32_t(1)); }); });
}
{ double b_65483 = 3.5;
for (; less(Value((b_65483 + 1.6)), H7_65475, 0); (void)(b_65483 = (b_65483 + 2.8))) {
(void)({ const Value t151967 = pane10_65471; ({ const Value t151968[] = {listed({Value((num(u_65482) - 0.5)), Value(b_65483), Value(1.0), Value(1.2)})}; invoke(t151967, NM(2), SITE(91872), t151968, uint32_t(1)); }); });
} }
}
} }
if (less(R6_65476, Value(3.6), 1)) {
(void)({ const Value t151969 = pane10_65471; ({ const Value t151970[] = {listed({Value((num(add(a2_65473, Value((num(w_65474) / 2.0)))) - 0.5)), add(H7_65475, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t151969, NM(2), SITE(91873), t151970, uint32_t(1)); }); });
}
return undefined;
}
// roadworks 46994
Value w10139(const Call& c) { (void)c;     Value K2_66055 = c[0]; Value q2_66056 = c[1]; Value T6_66057 = c[2]; 
Value P15_66058 = f419(K2_66055, T6_66057, undefined);
{ double e_66059 = 0.0;
for (; (e_66059 < 7.0); (e_66059 = (e_66059 + 1.0))) {
{
double a2_66060 = ((-8.0) + (e_66059 * 2.6));
(void)({ const Value t153417 = P15_66058; ({ const Value t153418[] = {listed({listed({Value((a2_66060 - 0.24)), Value(0.0)}), listed({Value((a2_66060 - 0.06)), Value(0.7)}), listed({Value((a2_66060 + 0.06)), Value(0.7)}), listed({Value((a2_66060 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t153417, NM(487), SITE(92826), t153418, uint32_t(2)); }); });
(void)({ const Value t153419 = P15_66058; ({ const Value t153420[] = {Value((a2_66060 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t153419, NM(488), SITE(92827), t153420, uint32_t(6)); }); });
}
} }
(void)({ const Value t153421 = P15_66058; ({ const Value t153422[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t153421, NM(487), SITE(92828), t153422, uint32_t(2)); }); });
(void)({ const Value t153423 = P15_66058; ({ const Value t153424[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t153423, NM(488), SITE(92829), t153424, uint32_t(5)); }); });
(void)({ const Value t153425 = P15_66058; ({ const Value t153426[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t153425, NM(349), SITE(92830), t153426, uint32_t(4)); }); });
(void)({ const Value t153427 = P15_66058; ({ const Value t153428[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t153427, NM(349), SITE(92831), t153428, uint32_t(4)); }); });
(void)({ const Value t153429 = P15_66058; ({ const Value t153430[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P15_66058, NM(190), SITE(92832)), Value(1.4)}; invoke(t153429, NM(210), SITE(92833), t153430, uint32_t(3)); }); });
if (less(get(get(K2_66055, NM(207), SITE(92834)), NM(577), SITE(92835)), Value((-3.0)), 1)) {
{ double e_66061 = 0.0;
for (; (e_66061 < 3.0); (e_66061 = (e_66061 + 1.0))) {
(void)({ const Value t153432 = K2_66055; ({ const Value t153433[] = {Value(({ double t153434 = (num(get(q2_66056, NM(103), SITE(92836))) - 6.0); (t153434 + (e_66061 * 3.1)); })), get(q2_66056, NM(522), SITE(92837)), ({ Obj* t153435 = object(8); copyInto(t153435, ({ const Value t153436 = K2_66055; ({ const Value t153437[] = {({ Value t153438 = get(q2_66056, NM(532), SITE(92838)); add(t153438, Value(e_66061)); })}; invoke(t153436, NM(578), SITE(92839), t153437, uint32_t(1)); }); })); t153435->put(NM(588), TX(11779)); t153435->put(NM(258), TX(11779)); t153435->put(NM(297), Value(4.0)); t153435->put(NM(597), TX(11780)); t153435->put(NM(361), ({ Value t153439 = listed({TX(1080), TX(509), TX(1080)}); element(t153439, e_66061); })); t153435->put(NM(84), ({ Value t153440 = listed({TX(1081), TX(1078), TX(1393)}); element(t153440, e_66061); })); t153435->put(NM(370), Value((truthy(double(i32(e_66061) & i32(1.0))) ? (-1.0) : 1.0))); Value{t153435}; })}; invoke(t153432, NM(579), SITE(92840), t153433, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K2_66055, NM(507), SITE(92841))) * 6.0)) > 0.0)) {
(void)({ const Value t153441 = P15_66058; ({ const Value t153442[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t153441, NM(133), SITE(92842), t153442, uint32_t(6)); }); });
}
return undefined;
}
// g 48835
Value w10223(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H7_66323 = c.fn->held_()[0]; const Value X_66315 = c.fn->held_()[1]; const Value side8_66316 = c.fn->held_()[2];  Value z_66332 = c[0]; 
return Value((num(H7_66323) - num(({ const Value t153901 = self; ({ const Value t153902[] = {X_66315, z_66332, side8_66316}; invoke(t153901, NM(611), SITE(93140), t153902, uint32_t(3)); }); }))));
}
// nameOf 50935
Value w10440(const Call& c) { Globals& G = *now_; (void)c;     Value q2_67304 = c[0]; Value k_67305 = c[1]; 
return ({ const Value t155639 = q2_67304; Value t155638 = get(t155639, NM(833), SITE(94241)); if (t155638.none()) { t155638 = (equal(q2_67304, G.CAB_1673) ? TX(176) : ({ const Value t155644 = ({ const Value t155642 = ({ const Value t155640 = global(NM(50), SITE(94243)); ({ const Value t155641[] = {G.CARS_1682}; invoke(t155640, NM(112), SITE(94244), t155641, uint32_t(1)); }); }); ({ const Value t155643[] = {Value(function(w10441, "", 1, {q2_67304}, 2))}; invoke(t155642, NM(208), SITE(94245), t155643, uint32_t(1)); }); }); truthy(t155644) ? t155644 : k_67305; })); set(t155639, NM(833), t155638, SITE(94242)); } t155638; });
}
// do 51619
Value w10467(const Call& c) { (void)c;   const double n3_67390 = num(c.fn->held_()[0]); const Value T6_67386 = c.fn->held_()[1];  Value q2_67394 = c[0]; 
(void)({ const double t155917 = n3_67390; set(q2_67394, NM(2981), Value(t155917), SITE(94525)); t155917; });
(void)({ const double t155918 = 0.0; set(q2_67394, NM(2982), Value(t155918), SITE(94526)); t155918; });
if (truthy(({ const Value t155922 = ({ const Value t155919 = get(T6_67386, NM(346), SITE(94527)); !truthy(t155919) ? t155919 : Value(equal(get(q2_67394, NM(753), SITE(94528)), Value(0.0))); }); !truthy(t155922) ? t155922 : Value(!truthy(get(({ const Value t155920 = get(T6_67386, NM(762), SITE(94529)); ({ const Value t155921[] = {get(q2_67394, NM(103), SITE(94530))}; invoke(t155920, NM(81), SITE(94531), t155921, uint32_t(1)); }); }), NM(695), SITE(94532)))); }))) {
(void)({ const double t155923 = n3_67390; set(q2_67394, NM(2467), Value(t155923), SITE(94533)); t155923; });
}
return undefined;
}
// do 54120
Value w10706(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value beside8_68598 = c.fn->held_()[0]; const Value H7_68599 = c.fn->held_()[1]; const Value how_68595 = c.fn->held_()[2]; const Value why_68596 = c.fn->held_()[3];  Value q2_68600 = c[0]; 
if (truthy(({ const Value t158939 = beside8_68598; !truthy(t158939) ? t158939 : Value(({ Value t158938 = get(q2_68600, NM(103), SITE(97563)); less(t158938, Value(({ Value t158937 = get(get(self, NM(807), SITE(97564)), NM(103), SITE(97565)); (num(t158937) - (num(({ Value t158936 = get(q2_68600, NM(85), SITE(97566)); add(t158936, get(get(self, NM(807), SITE(97567)), NM(85), SITE(97568))); })) / 2.0)); })), 0); })); }))) {
return undefined;
}
(void)({ const Value t158940 = H7_68599; ({ const Value t158941[] = {q2_68600, ({ const Value t158942 = H7_68599; ({ const Value t158943[] = {how_68595}; invoke(t158942, NM(1445), SITE(97569), t158943, uint32_t(1)); }); }), why_68596}; invoke(t158940, NM(2966), SITE(97570), t158941, uint32_t(3)); }); });
(void)({ const double t158944 = Jmax(num(get(q2_68600, NM(66), SITE(97571))), 0.7); set(q2_68600, NM(66), Value(t158944), SITE(97572)); t158944; });
return undefined;
}
// fieldwork 55018
Value w10772(const Call& c) { Globals& G = *now_; (void)c;     Value id_68995 = c[0]; Value now5_68996 = c[1]; 
Value l_68997 = element(G.FIELDS2_1849, id_68995); double q2_68998 = (truthy(({ const Value t160255 = l_68997; !truthy(t160255) ? t160255 : ({ const Value t160253 = l_68997; ({ const Value t160254[] = {Value(function(w10773, "", 1, {now5_68996}, 2))}; invoke(t160253, NM(73), SITE(98995), t160254, uint32_t(1)); }); }); })) ? 1.0 : 0.3); Value h4_68999 = ({ const Value t160256 = get(now5_68996, NM(633), SITE(98996)); !t160256.none() ? t160256 : Value(12.0); });
return Value(({ double t160261 = ({ double t160259 = (q2_68998 * num(({ const Value t160257[] = {Value((1.6 - (3.0 * num(({ const Value t160258 = get(now5_68996, NM(65), SITE(98997)); truthy(t160258) ? t160258 : Value(0.0); })))))}; call(G.clamp4_264, undefined, t160257, uint32_t(1)); }))); (t160259 * ((less(h4_68999, Value(5.0), 0) || less(h4_68999, Value(21.5), 1)) ? 0.0 : 1.0)); }); (t160261 * (less(({ const Value t160260 = get(now5_68996, NM(729), SITE(98998)); truthy(t160260) ? t160260 : Value(0.0); }), Value(0.3), 1) ? 0.3 : 1.0)); }));
}
// comes 55380
Value w10810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69149 = c[0]; Value secs2_69150 = c[1]; 
Value E2_69151 = add(({ Value t160754 = ({ const Value t160752 = self; ({ const Value t160753[] = {o_69149}; invoke(t160752, NM(3087), SITE(99479), t160753, uint32_t(1)); }); }); add(t160754, Value((num(get(o_69149, NM(85), SITE(99480))) / 2.0))); }), Value(10.0));
return ({ const Value t160755 = get(self, NM(117), SITE(99481)); ({ const Value t160756[] = {Value(function(w10811, "", 1, {o_69149, secs2_69150, E2_69151}, 2))}; invoke(t160755, NM(73), SITE(99482), t160756, uint32_t(1)); }); });
}
// tires 55612
Value w10829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_69253 = c[0]; Value s2_69254 = c[1]; Value v_69255 = c[2]; Value here3_69256 = c[3]; 
bool T6_69257 = !!truthy(get(here3_69256, NM(695), SITE(99957))); Value W9_69258 = get(self, NM(1642), SITE(99958)); bool gate3_69259 = !equal(Value(T6_69257), get(self, NM(1197), SITE(99959)));
(void)({ const bool t161114 = T6_69257; set(self, NM(1197), Value(t161114), SITE(99960)); t161114; });
if ((((equal(get(self, NM(1931), SITE(99961)), Value(1.0)) && !truthy(W9_69258)) && less(get(self, NM(143), SITE(99962)), Value((-0.3)), 1)) && !less(get(self, NM(3108), SITE(99963)), Value((-0.4)), 0))) {
{
if (less(({ const Value t161116 = add(({ const Value t161115 = get(self, NM(441), SITE(99964)); truthy(t161115) ? t161115 : Value(0.0); }), dt_69253); set(self, NM(441), t161116, SITE(99965)); t161116; }), Value(1.5), 1)) {
(void)({ const double t161117 = 0.0; set(self, NM(1931), Value(t161117), SITE(99966)); t161117; });
}
}
} else {
(void)({ const double t161118 = 0.0; set(self, NM(441), Value(t161118), SITE(99967)); t161118; });
}
if (!truthy(W9_69258)) {
return undefined;
}
Value a2_69260 = ({ const Value t161119 = self; invoke(t161119, NM(3106), SITE(99968), nullptr, uint32_t(0)); }); double d_69261 = ({ Value t161122 = ({ const Value t161120 = self; ({ const Value t161121[] = {get(W9_69258, NM(60), SITE(99969))}; invoke(t161120, NM(3109), SITE(99970), t161121, uint32_t(1)); }); }); (num(t161122) - num(get(self, NM(143), SITE(99971)))); });
if (((std::fabs(d_69261) < 0.3) && ((num(get(self, NM(1592), SITE(99972))) * d_69261) > (-0.02)))) {
{
(void)({ const Value t161123 = null; set(self, NM(1642), t161123, SITE(99973)); t161123; });
return undefined;
}
}
if ((!equal(a2_69260, get(W9_69258, NM(60), SITE(99974))) || gate3_69259)) {
return ({ const Value t161124 = self; invoke(t161124, NM(3104), SITE(99975), nullptr, uint32_t(0)); });
}
(void)({ const Value t161126 = add(({ const Value t161125 = get(W9_69258, NM(292), SITE(99976)); truthy(t161125) ? t161125 : Value(0.0); }), dt_69253); set(W9_69258, NM(292), t161126, SITE(99977)); t161126; });
if (((((num(get(self, NM(1592), SITE(99978))) * Jsign(d_69261)) > 0.12) && ((({ Value t161127 = get(self, NM(143), SITE(99979)); (num(t161127) - num(get(W9_69258, NM(123), SITE(99980)))); }) * Jsign(d_69261)) > (-0.05))) && less(get(W9_69258, NM(292), SITE(99981)), Value(6.0), 0))) {
return undefined;
}
(void)({ const Value t161128 = W9_69258; const Value t161130 = get(t161128, NM(174), SITE(99982)); const Value t161131 = add(t161130, dt_69253); set(t161128, NM(174), t161131, SITE(99983)); t161131; });
if ((less(get(W9_69258, NM(174), SITE(99984)), Value(1.5), 1) && (less(get(W9_69258, NM(174), SITE(99985)), Value(2.0), 1) || !truthy(({ const Value t161132 = get(self, NM(117), SITE(99986)); ({ const Value t161133[] = {Value(function(w10830, "", 1, {s2_69254, v_69255, self}, 2))}; invoke(t161132, NM(73), SITE(99987), t161133, uint32_t(1)); }); }))))) {
(void)({ const Value t161134 = self; invoke(t161134, NM(3104), SITE(99988), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 57024
Value w10904(const Call& c) { Globals& G = *now_; (void)c;   const Value w_69689 = c.fn->held_()[0];  Value X_69716 = c[0]; 
return Value(({ Value t162649 = ({ const Value t162646[] = {({ const Value t162647 = w_69689; ({ const Value t162648[] = {X_69716}; invoke(t162647, NM(661), SITE(101795), t162648, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t162646, uint32_t(1)); }); (num(t162649) - G.OURS_289); }));
}
// pocket 57433
Value w10992(const Call& c) { Globals& G = *now_; (void)c;     Value t_70182 = c[0]; 
Value u_70183 = ({ const Value t163458[] = {t_70182, Value(13.0), Value(5.0), Value(1.0)}; call(G.tog_1943, undefined, t163458, uint32_t(4)); });
return made(SHAPE(1707), {({ const Value t163459[] = {Value(0.05), Value((-0.03)), u_70183}; call(G.mix6_1941, undefined, t163459, uint32_t(3)); }), Value(0.885), ({ Value t163462 = ({ const Value t163460[] = {Value((-0.07)), Value(0.0), u_70183}; call(G.mix6_1941, undefined, t163460, uint32_t(3)); }); add(t163462, Value((0.008 * num(({ const Value t163461[] = {Value((num(t_70182) * 0.8))}; call(G.sin4_1932, undefined, t163461, uint32_t(1)); }))))); }), listed({Value(0.035), Value((-0.4))}), listed({Value(0.07), Value((-0.42))}), Value(1.0), listed({listed({({ const Value t163463[] = {Value(0.17), Value(0.1), u_70183}; call(G.mix6_1941, undefined, t163463, uint32_t(3)); }), Value(0.0)}), listed({({ const Value t163464[] = {Value((-0.03)), Value((-0.09)), u_70183}; call(G.mix6_1941, undefined, t163464, uint32_t(3)); }), Value(0.0)})}), Value((0.05 * num(({ const Value t163465[] = {Value((num(t_70182) * 0.3))}; call(G.sin4_1932, undefined, t163465, uint32_t(1)); }))))});
}
// call 57439
Value w10995(const Call& c) { Globals& G = *now_; (void)c;     Value t_70186 = c[0]; 
return made(SHAPE(1710), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t163468[] = {Value(0.0), ({ const Value t163469[] = {Value((num(t_70186) * 1.3))}; call(G.sin4_1932, undefined, t163469, uint32_t(1)); })}; call(G.max4_1935, undefined, t163468, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t163470[] = {Value((num(t_70186) * 0.6))}; call(G.sin4_1932, undefined, t163470, uint32_t(1)); })))), Value(0.03)});
}
// wai 57587
Value w11076(const Call& c) { Globals& G = *now_; (void)c;     Value t_70284 = c[0]; 
return made(SHAPE(1734), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t163639[] = {t_70284, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1943, undefined, t163639, uint32_t(4)); })))), Value((0.1 * num(({ const Value t163640[] = {t_70284, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1943, undefined, t163640, uint32_t(4)); }))))});
}
// jack 57606
Value w11086(const Call& c) { Globals& G = *now_; (void)c;     Value t_70298 = c[0]; 
Value u_70299 = ({ const Value t163660[] = {({ const Value t163661[] = {Value((num(t_70298) * 4.0))}; call(G.sin4_1932, undefined, t163661, uint32_t(1)); })}; call(G.abs3_1934, undefined, t163660, uint32_t(1)); });
return made(SHAPE(1739), {({ const Value t163662[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_70299}; call(G.mid2_1944, undefined, t163662, uint32_t(3)); }), ({ const Value t163663[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_70299}; call(G.mid2_1944, undefined, t163663, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_70299)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_70299)))), Value(0.0)})}), Value((0.1 * num(({ const Value t163664[] = {({ const Value t163665[] = {Value((num(t_70298) * 8.0))}; call(G.sin4_1932, undefined, t163665, uint32_t(1)); })}; call(G.abs3_1934, undefined, t163664, uint32_t(1)); }))))});
}
// kind 58667
Value w11126(const Call& c) { Globals& G = *now_; (void)c;     Value b_70387 = c[0]; Value h4_70388 = c[1]; Value o_70389 = c[2]; 
return ({ Obj* t163834 = object(5); t163834->put(NM(6), element(G.BODY2_1975, b_70387)); copyInto(t163834, ({ Value t163835 = G.LEGS3_1976; element(t163835, (truthy(get(element(G.HEAD2_1977, h4_70388), NM(1011), SITE(102139))) ? TX(11867) : TX(11868))); })); copyInto(t163834, element(G.HEAD2_1977, h4_70388)); t163834->put(NM(655), Value(0.24)); copyInto(t163834, o_70389); Value{t163834}; });
}
// N0 61877
bool f11213(Value S44_70700) { 
return less(get(get(S44_70700, NM(219), SITE(102598)), NM(65), SITE(102599)), Value(0.6), 1);
}
// flight 67302
Value w11402(const Call& c) { (void)c;     Value u0_71501 = c[0]; Value up1_71502 = c[1]; Value high4_71503 = c[2]; 
return Value(({ double t167375 = std::sqrt(((2.0 * num(high4_71503)) / 1.62)); (t167375 + std::sqrt(((2.0 * (num(add(high4_71503, u0_71501)) - num(up1_71502))) / 1.62))); }));
}
// function 68569
Value w11444(const Call& c) { (void)c;   const Value p_71633 = c.fn->held_()[0];  Value a2_71634 = c[0]; 
return ({ const Value t168363 = a2_71634; ({ const Value t168364[] = {p_71633, Value(3.3), made(SHAPE(273), {Value(1.0)})}; invoke(t168363, NM(1140), SITE(105422), t168364, uint32_t(3)); }); });
}
// function 68593
static Sleeper g11447(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71638 = c[0]; 
Value a2_71639 = ({ const Value t168400 = S44_71638; ({ const Value t168401[] = {TX(1135)}; invoke(t168400, NM(1138), SITE(105447), t168401, uint32_t(1)); }); }); Value n3_71640 = ({ const Value t168402 = S44_71638; ({ const Value t168403[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t168402, NM(1137), SITE(105448), t168403, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168404 = a2_71639; ({ const Value t168405[] = {get(S44_71638, NM(7), SITE(105449)), get(S44_71638, NM(522), SITE(105450))}; invoke(t168404, NM(1136), SITE(105451), t168405, uint32_t(2)); }); })});
{ double i_71641 = 0.0;
for (; less(Value(i_71641), n3_71640, 0); (i_71641 = (i_71641 + 1.0))) {
{
(void)({ const Value t168407 = S44_71638; ({ const Value t168408[] = {TX(1474), Value((-14.0)), a2_71639, Value(1.0)}; invoke(t168407, NM(1122), SITE(105452), t168408, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168409 = a2_71639; ({ const Value t168410[] = {TX(1474), Value(2.0)}; invoke(t168409, NM(1140), SITE(105453), t168410, uint32_t(2)); }); })});
}
} }
if (less(n3_71640, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t168411 = a2_71639; ({ const Value t168412[] = {TX(1386), Value(1.6)}; invoke(t168411, NM(1140), SITE(105454), t168412, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t168413 = a2_71639; ({ const Value t168414[] = {TX(1142), Value(1.4), made(SHAPE(185), {TX(1231), TX(654)})}; invoke(t168413, NM(1140), SITE(105455), t168414, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168415 = a2_71639; invoke(t168415, NM(143), SITE(105456), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11447(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11447(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 68653
Value w11452(const Call& c) { (void)c;      
return Value(false);
}
// function 68802
Value w11473(const Call& c) { (void)c;   const Value S44_71690 = c.fn->held_()[0]; const bool walks2_71693 = truthy(c.fn->held_()[1]); const Value to2_71700 = c.fn->held_()[2];  Value b_71710 = c[0]; Value i_71711 = c[1]; 
return ({ const Value t168860 = Value(function(w11474, "", 0, {S44_71690, i_71711, b_71710, Value(walks2_71693), to2_71700}, 0)); call(t168860, undefined, nullptr, uint32_t(0)); });
}
// function 68844
static Sleeper g11477(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71720 = c[0]; 
Value a2_71721 = ({ const Value t168933 = S44_71720; ({ const Value t168934[] = {TX(1135), ({ const Value t168935 = S44_71720; ({ const Value t168936[] = {TX(13), TX(9)}; invoke(t168935, NM(1137), SITE(105817), t168936, uint32_t(2)); }); })}; invoke(t168933, NM(1138), SITE(105818), t168934, uint32_t(2)); }); });
(void)({ const Value t168937 = TX(278); set(a2_71721, NM(698), t168937, SITE(105819)); t168937; });
(void)({ const Value t168938 = TX(278); set(a2_71721, NM(361), t168938, SITE(105820)); t168938; });
(void)({ const Value t168941 = (truthy(({ const Value t168939 = S44_71720; ({ const Value t168940[] = {Value(0.5)}; invoke(t168939, NM(124), SITE(105821), t168940, uint32_t(1)); }); })) ? TX(1143) : ({ 0.0; undefined; })); set(a2_71721, NM(84), t168941, SITE(105822)); t168941; });
(void)({ const Value t168942 = S44_71720; ({ const Value t168943[] = {TX(1620), Value((-24.0)), a2_71721}; invoke(t168942, NM(1122), SITE(105823), t168943, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168944 = a2_71721; ({ const Value t168945[] = {get(get(S44_71720, NM(1145), SITE(105824)), NM(1083), SITE(105825)), get(G.Z_2175, NM(568), SITE(105826)), made(SHAPE(305), {Value(true), Value(true)})}; invoke(t168944, NM(1136), SITE(105827), t168945, uint32_t(3)); }); })});
(void)({ const double t168946 = 0.0; set(a2_71721, NM(698), Value(t168946), SITE(105828)); t168946; });
(void)(co_await Each{({ const Value t168947 = a2_71721; ({ const Value t168948[] = {TX(1137), Value(2.6)}; invoke(t168947, NM(1140), SITE(105829), t168948, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168949 = a2_71721; invoke(t168949, NM(690), SITE(105830), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11477(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11477(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// own5 69636
Value w11506(const Call& c) { (void)c;     Value a2_71804 = c[0]; Value b_71805 = c[1]; 
return Value(({ Value t169469 = get(a2_71804, NM(863), SITE(106192)); equal(t169469, get(b_71805, NM(863), SITE(106193))); }));
}
// room_ 70675
Value w11635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72223 = c[0]; Value z_72224 = c[1]; Value w_72225 = c[2]; Value crowd6_72226 = c[3]; 
Value h4_72227 = ({ const Value t170860[] = {Value(0.4), Value(((num(w_72225) / 2.0) - 0.2))}; call(G.max9_2213, undefined, t170860, uint32_t(2)); });
return ({ const bool t170867 = !truthy(({ const Value t170862 = ({ const Value t170861 = self; invoke(t170861, NM(1196), SITE(107502), nullptr, uint32_t(0)); }); ({ const Value t170863[] = {Value(function(w11636, "", 1, {x_72223, h4_72227, z_72224}, 2))}; invoke(t170862, NM(73), SITE(107503), t170863, uint32_t(1)); }); })); !t170867 ? Value(t170867) : ({ const Value t170866 = crowd6_72226; truthy(t170866) ? t170866 : Value(!truthy(({ const Value t170864 = f1921(self); ({ const Value t170865[] = {Value(function(w11637, "", 1, {x_72223, h4_72227, z_72224}, 2))}; invoke(t170864, NM(73), SITE(107504), t170865, uint32_t(1)); }); }))); }); });
}
// packet 70956
Value w11689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72424 = c[0]; Value a2_72425 = c[1]; Value x_72426 = c[2]; Value y_72427 = c[3]; Value m3_72428 = c[4]; Value t_72429 = c[5]; Value line10_72430 = c[6]; 
Value P15_72431 = ({ const Value t171274[] = {K2_72424, a2_72425, x_72426, y_72427, m3_72428, line10_72430}; call(G.pen2_2236, undefined, t171274, uint32_t(6)); });
(void)({ const Value t171275 = P15_72431; ({ const Value t171276[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t171277[] = {({ const Value t171278 = get(a2_72425, NM(792), SITE(107835)); truthy(t171278) ? t171278 : TX(1725); })}; call(t_72429, undefined, t171277, uint32_t(1)); })}; invoke(t171275, NM(488), SITE(107836), t171276, uint32_t(5)); }); });
(void)({ const Value t171279 = P15_72431; ({ const Value t171280[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t171281[] = {TX(802)}; call(t_72429, undefined, t171281, uint32_t(1)); }), Value(false)}; invoke(t171279, NM(488), SITE(107837), t171280, uint32_t(6)); }); });
(void)({ const Value t171282 = P15_72431; ({ const Value t171283[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t171284[] = {TX(802)}; call(t_72429, undefined, t171284, uint32_t(1)); }), Value(0.014)}; invoke(t171282, NM(49), SITE(107838), t171283, uint32_t(3)); }); });
return undefined;
}
// ladder 71108
Value w11722(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72695 = c[0]; Value a2_72696 = c[1]; Value x_72697 = c[2]; Value y_72698 = c[3]; Value m3_72699 = c[4]; Value t_72700 = c[5]; 
Value P15_72701 = ({ const Value t171567[] = {K2_72695, a2_72696, x_72697, y_72698, m3_72699}; call(G.pen2_2236, undefined, t171567, uint32_t(5)); }); Value q2_72702 = ({ const Value t171568[] = {TX(1515)}; call(t_72700, undefined, t171568, uint32_t(1)); });
(void)({ const Value t171569 = P15_72701; ({ const Value t171570[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_72702, Value(0.05)}; invoke(t171569, NM(49), SITE(107946), t171570, uint32_t(3)); }); });
(void)({ const Value t171571 = P15_72701; ({ const Value t171572[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_72702, Value(0.05)}; invoke(t171571, NM(49), SITE(107947), t171572, uint32_t(3)); }); });
{ double i_72703 = 1.0;
for (; (i_72703 < 10.0); (i_72703 = (i_72703 + 1.0))) {
(void)({ const Value t171574 = P15_72701; ({ const Value t171575[] = {listed({listed({Value(((-0.5) + (i_72703 * 0.06))), Value((i_72703 * 0.32))}), listed({Value(((-0.2) + (i_72703 * 0.055))), Value((i_72703 * 0.32))})}), q2_72702}; invoke(t171574, NM(49), SITE(107948), t171575, uint32_t(2)); }); });
} }
return undefined;
}
// reach 72535
Value w11786(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_73106 = Jmax(20.0, std::fabs(num(get(self, NM(296), SITE(108738)))));
return Value(((260.0 + (v_73106 * 8.0)) + ((v_73106 * v_73106) / 6.0)));
}
// function 73435
Value w11913(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73510 = c.fn->held_()[0]; const Value ph_73508 = c.fn->held_()[1]; const double cx_73514 = num(c.fn->held_()[2]); const double rx_73515 = num(c.fn->held_()[3]); const Value tilt2_73511 = c.fn->held_()[4]; const Value hi_73516 = c.fn->held_()[5]; const Value lo_73517 = c.fn->held_()[6]; const Value lay5_73512 = c.fn->held_()[7]; const bool cap5_73513 = truthy(c.fn->held_()[8]); const double off3_73518 = num(c.fn->held_()[9]);  Value x_73519 = c[0]; Value y_73520 = c[1]; 
Value m3_73521 = ({ const Value t173396[] = {add(Value((num(x_73519) * 0.13)), s2_73510), Value(({ double t173397 = (num(y_73520) * 0.22); (t173397 + (num(ph_73508) * 0.008)); }))}; call(G.fb_2288, undefined, t173396, uint32_t(2)); }); Value f3_73522 = ({ const Value t173398[] = {add(Value((num(x_73519) * 0.3)), s2_73510), Value(({ double t173399 = (num(y_73520) * 1.5); (t173399 + (num(ph_73508) * 0.01)); }))}; call(G.fb_2288, undefined, t173398, uint32_t(2)); }); Value fine2_73523 = ({ const Value t173400[] = {add(Value((num(x_73519) * 0.8)), s2_73510), Value((num(y_73520) * 3.2))}; call(G.fb_2288, undefined, t173400, uint32_t(2)); });
double X_73524 = ((num(x_73519) - cx_73514) / rx_73515); double Y_73525 = ({ double t173402 = ({ double t173401 = (num(y_73520) - 0.42); (t173401 - (num(tilt2_73511) * (num(x_73519) - cx_73514))); }); (t173402 - (0.07 * num(m3_73521))); });
double w1_73526 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_73524), 1.9))), 0.75); double top3_73527 = ({ double t173403 = (num(hi_73516) * w1_73526); (t173403 + (0.012 * num(f3_73522))); }); double low9_73528 = ({ double t173404 = ((-num(lo_73517)) * w1_73526); (t173404 * (0.8 + (0.5 * num(m3_73521)))); }); double step5_73529 = (0.5 + (0.5 * std::sin((({ double t173405 = ((Y_73525 * num(lay5_73512)) * 6.28); (t173405 + (3.0 * num(m3_73521))); }) + ((1.2 * X_73524) * X_73524)))));
double a2_73530 = ({ double t173410 = ({ Value t173408 = ({ const Value t173406[] = {Value(Y_73525), Value(((low9_73528 - 0.075) - (0.05 * num(f3_73522)))), Value(((low9_73528 + 0.11) + (0.06 * step5_73529)))}; call(G.ease_267, undefined, t173406, uint32_t(3)); }); (num(t173408) * (1.0 - num(({ const Value t173407[] = {Value(Y_73525), Value((top3_73527 - 0.035)), Value((top3_73527 + 0.012))}; call(G.ease_267, undefined, t173407, uint32_t(3)); })))); }); (t173410 * num(({ const Value t173409[] = {Value(w1_73526), Value(0.02), Value(0.32)}; call(G.ease_267, undefined, t173409, uint32_t(3)); }))); }); Value t_73531 = ({ const Value t173411[] = {Value(((Y_73525 - low9_73528) / Jmax(0.02, (top3_73527 - low9_73528))))}; call(G.clamp4_264, undefined, t173411, uint32_t(1)); }); Value h4_73532 = Value(({ double t173413 = ((0.22 * std::sqrt(num(({ const Value t173412[] = {Value((num(t_73531) * (1.6 - num(t_73531))))}; call(G.clamp4_264, undefined, t173412, uint32_t(1)); })))) * w1_73526); (t173413 + ((0.012 * step5_73529) * (1.0 - num(t_73531)))); })); Value o_73533 = Value(({ double t173417 = ({ double t173416 = (0.62 * (1.0 - num(({ const Value t173414[] = {t_73531, Value(0.08), Value(0.72)}; call(G.ease_267, undefined, t173414, uint32_t(3)); })))); (t173416 + ((0.16 * (step5_73529 - 0.5)) * (1.0 - num(({ const Value t173415[] = {t_73531, Value(0.35), Value(0.85)}; call(G.ease_267, undefined, t173415, uint32_t(3)); }))))); }); (t173417 + (0.1 * num(fine2_73523))); }));
if (cap5_73513) {
{
double X2_73534 = (((num(x_73519) - cx_73514) - off3_73518) / (rx_73515 * 0.62)); double w2_73535 = Jpow(Jmax(0.0, (1.0 - (X2_73534 * X2_73534))), 0.8); Value t2_73536 = ({ Value t173418 = add(hi_73516, Value((0.11 * w2_73535))); add(t173418, Value((0.01 * num(f3_73522)))); }); double l2_73537 = (num(add(hi_73516, Value(0.012))) - (0.05 * w2_73535)); double e_73538 = (({ double t173423 = ({ Value t173421 = ({ const Value t173419[] = {Value(Y_73525), Value((l2_73537 - 0.03)), Value((l2_73537 + 0.05))}; call(G.ease_267, undefined, t173419, uint32_t(3)); }); (num(t173421) * (1.0 - num(({ const Value t173420[] = {Value(Y_73525), Value((num(t2_73536) - 0.03)), add(t2_73536, Value(0.012))}; call(G.ease_267, undefined, t173420, uint32_t(3)); })))); }); (t173423 * num(({ const Value t173422[] = {Value(w2_73535), Value(0.03), Value(0.4)}; call(G.ease_267, undefined, t173422, uint32_t(3)); }))); }) * 0.9);
if ((e_73538 > 0.004)) {
{
(void)(a2_73530 = (1.0 - ((1.0 - a2_73530) * (1.0 - e_73538))));
(void)(h4_73532 = ({ const Value t173424[] = {h4_73532, Value((0.2 + (0.3 * (Y_73525 - l2_73537)))), Value(e_73538)}; call(G.mix3_265, undefined, t173424, uint32_t(3)); }));
(void)(o_73533 = ({ const Value t173425[] = {o_73533, Value((0.32 * (1.0 - num(({ const Value t173426[] = {Value(Y_73525), Value(l2_73537), t2_73536}; call(G.ease_267, undefined, t173426, uint32_t(3)); }))))), Value(e_73538)}; call(G.mix3_265, undefined, t173425, uint32_t(3)); }));
}
}
}
}
(void)(G.A_2290 = Value(({ double t173427 = a2_73530; (t173427 * (0.96 + (0.1 * num(fine2_73523)))); })));
(void)(G.H3_2291 = h4_73532);
(void)(G.O_2292 = ({ const Value t173428[] = {o_73533}; call(G.clamp4_264, undefined, t173428, uint32_t(1)); }));
return undefined;
}
// field 75341
Value w12018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_74177 = c[0]; Value s2_74178 = c[1]; Value t_74179 = c[2]; Value o_74180 = c[3]; Value F6_74181 = c[4]; 
Value n12_74182 = ({ const Value t174740[] = {get(self, NM(516), SITE(110075)), Value(111.0), Value(({ double t174741 = (num(t_74179) * 0.31); (t174741 + (num(s2_74178) / 61000.0)); }))}; call(G.noise_269, undefined, t174740, uint32_t(3)); }); Value n22_74183 = ({ const Value t174742[] = {get(self, NM(516), SITE(110076)), Value(112.0), Value(({ double t174743 = (num(t_74179) * 0.23); (t174743 - (num(s2_74178) / 83000.0)); }))}; call(G.noise_269, undefined, t174742, uint32_t(3)); }); Value n3_74184 = ({ const Value t174744[] = {get(self, NM(516), SITE(110077)), Value(113.0), Value(({ double t174745 = (num(t_74179) * 0.37); (t174745 + (num(s2_74178) / 47000.0)); }))}; call(G.noise_269, undefined, t174744, uint32_t(3)); });
if (equal(name_74177, TX(3549))) {
{
(void)({ const Value t174746 = get(o_74180, NM(551), SITE(110078)); set(F6_74181, NM(551), t174746, SITE(110079)); t174746; });
(void)({ const Value t174747 = get(o_74180, NM(456), SITE(110080)); set(F6_74181, NM(542), t174747, SITE(110081)); t174747; });
(void)({ const Value t174748 = get(o_74180, NM(612), SITE(110082)); set(F6_74181, NM(612), t174748, SITE(110083)); t174748; });
(void)({ const Value t174749 = get(o_74180, NM(608), SITE(110084)); set(F6_74181, NM(608), t174749, SITE(110085)); t174749; });
(void)({ const Value t174750 = get(o_74180, NM(541), SITE(110086)); set(F6_74181, NM(505), t174750, SITE(110087)); t174750; });
(void)({ const Value t174751 = get(o_74180, NM(370), SITE(110088)); set(F6_74181, NM(370), t174751, SITE(110089)); t174751; });
(void)({ const double t174756 = ({ const double t174755 = ({ const double t174754 = ({ const double t174753 = ({ const double t174752 = 0.0; set(F6_74181, NM(433), Value(t174752), SITE(110090)); t174752; }); set(F6_74181, NM(1466), Value(t174753), SITE(110091)); t174753; }); set(F6_74181, NM(3191), Value(t174754), SITE(110092)); t174754; }); set(F6_74181, NM(564), Value(t174755), SITE(110093)); t174755; }); set(F6_74181, NM(1376), Value(t174756), SITE(110094)); t174756; });
(void)({ const Value t174758 = ({ const Value t174757[] = {Value(((num(get(o_74180, NM(541), SITE(110095))) - 4.0) / 9.0))}; call(G.clamp4_264, undefined, t174757, uint32_t(1)); }); set(F6_74181, NM(1377), t174758, SITE(110096)); t174758; });
(void)({ const double t174759 = ((less(get(o_74180, NM(456), SITE(110098)), Value(0.75), 1) && less(get(o_74180, NM(608), SITE(110099)), Value(7.0), 1)) ? (0.67 * (num(get(o_74180, NM(456), SITE(110097))) - 0.55)) : 0.0); set(F6_74181, NM(1271), Value(t174759), SITE(110100)); t174759; });
double h4_74187 = Jmod(num(t_74179), 24.0); double early3_74188 = ({ Value t174762 = ({ const Value t174760[] = {Value(h4_74187), Value(2.5), Value(5.0)}; call(G.ease_267, undefined, t174760, uint32_t(3)); }); (num(t174762) * (1.0 - num(({ const Value t174761[] = {Value(h4_74187), Value(8.2), Value(10.5)}; call(G.ease_267, undefined, t174761, uint32_t(3)); })))); });
(void)({ const double t174776 = (((early3_74188 > 0.0) && less(get(o_74180, NM(456), SITE(110109)), Value(0.1), 0)) ? ({ double t174775 = ({ double t174773 = ({ double t174770 = ((truthy(({ Value t174764; t174764 = ({ const Value t174766 = ({ const Value t174765 = get(get(self, NM(104), SITE(110101)), NM(649), SITE(110102)); if (t174765.none()) goto L174763; element(t174765, get(o_74180, NM(623), SITE(110103))); }); if (t174766.none()) goto L174763; get(t174766, NM(719), SITE(110104)); }); L174763: t174764; })) ? 0.0 : 0.8) * early3_74188); (t174770 * num(({ const Value t174767[] = {({ const Value t174768[] = {get(self, NM(516), SITE(110105)), Value(91.0), Value(({ double t174769 = (num(s2_74178) / 7000.0); (t174769 + (std::floor((num(t_74179) / 24.0)) * 3.7)); }))}; call(G.noise_269, undefined, t174768, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_267, undefined, t174767, uint32_t(3)); }))); }); (t174773 * (1.0 - num(({ const Value t174771[] = {({ const Value t174772 = get(o_74180, NM(1005), SITE(110106)); !t174772.none() ? t174772 : get(o_74180, NM(541), SITE(110107)); }), Value(3.5), Value(6.0)}; call(G.ease_267, undefined, t174771, uint32_t(3)); })))); }); (t174775 * (1.0 - num(({ const Value t174774[] = {get(o_74180, NM(551), SITE(110108)), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t174774, uint32_t(3)); })))); }) : 0.0); set(F6_74181, NM(1255), Value(t174776), SITE(110110)); t174776; });
Value c2_74189 = get(o_74180, NM(551), SITE(110111)); Value w_74190 = get(o_74180, NM(456), SITE(110112));
(void)({ const Value t174780 = ({ const Value t174777[] = {Value(({ double t174779 = ({ double t174778 = ((num(c2_74189) * 1.25) - 0.3); (t174778 + (0.2 * num(n12_74182))); }); (t174779 + (0.5 * num(w_74190))); }))}; call(G.clamp4_264, undefined, t174777, uint32_t(1)); }); set(F6_74181, NM(1374), t174780, SITE(110113)); t174780; });
(void)({ const Value t174785 = ({ const Value t174781[] = {Value(({ double t174784 = (num(c2_74189) * 0.8); (t174784 + ({ double t174783 = (0.25 * num(n22_74183)); (t174783 * num(({ const Value t174782[] = {c2_74189, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t174782, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t174781, uint32_t(1)); }); set(F6_74181, NM(1375), t174785, SITE(110114)); t174785; });
(void)({ const Value t174788 = ({ const Value t174786[] = {Value(({ double t174787 = (0.42 + (0.75 * num(n3_74184))); (t174787 * (1.0 - (0.8 * num(w_74190)))); }))}; call(G.clamp4_264, undefined, t174786, uint32_t(1)); }); set(F6_74181, NM(795), t174788, SITE(110115)); t174788; });
(void)({ const Value t174794 = ({ const Value t174789[] = {Value(({ double t174793 = ({ double t174790 = (1.12 - (0.95 * num(c2_74189))); (t174790 - (0.3 * num(w_74190))); }); (t174793 + ({ double t174792 = (0.3 * num(n22_74183)); (t174792 * num(({ const Value t174791[] = {c2_74189, Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t174791, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t174789, uint32_t(1)); }); set(F6_74181, NM(705), t174794, SITE(110116)); t174794; });
(void)({ const Value t174800 = ({ const Value t174795[] = {Value(({ double t174799 = ({ double t174796 = (1.05 - (0.8 * num(c2_74189))); (t174796 - (0.35 * num(w_74190))); }); (t174799 + ({ double t174798 = (0.55 * num(n12_74182)); (t174798 * num(({ const Value t174797[] = {c2_74189, Value(0.15), Value(0.5)}; call(G.ease_267, undefined, t174797, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t174795, uint32_t(1)); }); set(F6_74181, NM(359), t174800, SITE(110117)); t174800; });
return F6_74181;
}
}
if (equal(name_74177, TX(12031))) {
{
Value q2_74191 = get(self, NM(3182), SITE(110118)); Value w_74192 = get(q2_74191, NM(542), SITE(110119)); double c2_74193 = ({ Value t174802 = get(q2_74191, NM(1078), SITE(110120)); double t174803 = (0.92 * num(({ const Value t174801[] = {w_74192, Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t174801, uint32_t(3)); }))); Jmax(Jmax(num(t174802), t174803), (0.5 * num(get(q2_74191, NM(1286), SITE(110121))))); });
(void)({ const double t174804 = c2_74193; set(F6_74181, NM(551), Value(t174804), SITE(110122)); t174804; });
(void)({ const Value t174805 = w_74192; set(F6_74181, NM(542), t174805, SITE(110123)); t174805; });
(void)({ const double t174806 = (0.12 * c2_74193); set(F6_74181, NM(612), Value(t174806), SITE(110124)); t174806; });
(void)({ const Value t174807 = get(o_74180, NM(608), SITE(110125)); set(F6_74181, NM(608), t174807, SITE(110126)); t174807; });
(void)({ const double t174808 = (30.0 * Jpow(num(get(q2_74191, NM(505), SITE(110127))), 1.4)); set(F6_74181, NM(505), Value(t174808), SITE(110128)); t174808; });
(void)({ const double t174811 = ({ double t174810 = (258.0 + (34.0 * num(({ const Value t174809[] = {get(self, NM(516), SITE(110129)), Value(92.0), Value((num(get(self, NM(507), SITE(110130))) / 420.0))}; call(G.noise_269, undefined, t174809, uint32_t(3)); })))); (t174810 * G.RAD6_2360); }); set(F6_74181, NM(370), Value(t174811), SITE(110131)); t174811; });
(void)({ const double t174815 = ({ const double t174814 = ({ const double t174813 = ({ const double t174812 = 0.0; set(F6_74181, NM(1466), Value(t174812), SITE(110132)); t174812; }); set(F6_74181, NM(3191), Value(t174813), SITE(110133)); t174813; }); set(F6_74181, NM(564), Value(t174814), SITE(110134)); t174814; }); set(F6_74181, NM(1376), Value(t174815), SITE(110135)); t174815; });
(void)({ const double t174819 = ({ Value t174818 = ({ const Value t174816[] = {get(F6_74181, NM(505), SITE(110136)), Value(25.0), Value(34.0)}; call(G.ease_267, undefined, t174816, uint32_t(3)); }); (num(t174818) * num(({ const Value t174817[] = {w_74192, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t174817, uint32_t(3)); }))); }); set(F6_74181, NM(433), Value(t174819), SITE(110137)); t174819; });
(void)({ const Value t174821 = ({ const Value t174820[] = {Value(((num(get(F6_74181, NM(505), SITE(110138))) - 4.0) / 14.0))}; call(G.clamp4_264, undefined, t174820, uint32_t(1)); }); set(F6_74181, NM(1377), t174821, SITE(110139)); t174821; });
(void)({ const Value t174822 = get(q2_74191, NM(1286), SITE(110140)); set(F6_74181, NM(1271), t174822, SITE(110141)); t174822; });
(void)({ const double t174823 = (0.95 * Jpow(num(get(q2_74191, NM(1255), SITE(110142))), 1.7)); set(F6_74181, NM(1255), Value(t174823), SITE(110143)); t174823; });
(void)({ const Value t174825 = ({ const Value t174824[] = {Value((((c2_74193 * 1.25) - 0.3) + (0.5 * num(w_74192))))}; call(G.clamp4_264, undefined, t174824, uint32_t(1)); }); set(F6_74181, NM(1374), t174825, SITE(110144)); t174825; });
(void)({ const Value t174827 = ({ const Value t174826[] = {Value((c2_74193 * 0.8))}; call(G.clamp4_264, undefined, t174826, uint32_t(1)); }); set(F6_74181, NM(1375), t174827, SITE(110145)); t174827; });
(void)({ const Value t174830 = ({ const Value t174828[] = {Value(({ double t174829 = (0.42 + (0.4 * num(n3_74184))); (t174829 * (1.0 - (0.8 * num(w_74192)))); }))}; call(G.clamp4_264, undefined, t174828, uint32_t(1)); }); set(F6_74181, NM(795), t174830, SITE(110146)); t174830; });
(void)({ const Value t174832 = ({ const Value t174831[] = {Value(((1.12 - (0.95 * c2_74193)) - (0.3 * num(w_74192))))}; call(G.clamp4_264, undefined, t174831, uint32_t(1)); }); set(F6_74181, NM(705), t174832, SITE(110147)); t174832; });
(void)({ const Value t174834 = ({ const Value t174833[] = {Value(((1.05 - (0.8 * c2_74193)) - (0.35 * num(w_74192))))}; call(G.clamp4_264, undefined, t174833, uint32_t(1)); }); set(F6_74181, NM(359), t174834, SITE(110148)); t174834; });
return F6_74181;
}
}
Value p_74185 = (equal(name_74177, TX(12033)) ? ({ const Value t174835 = get(self, NM(780), SITE(110149)); truthy(t174835) ? t174835 : get(G.P10_2367, NM(3213), SITE(110150)); }) : element(G.P10_2367, name_74177));
for (Walk t174836(G.KEYS_2370); t174836.next();) { Value k_74194 = t174836.now();
(void)({ const Value t174838 = ({ const Value t174837 = element(p_74185, k_74194); truthy(t174837) ? t174837 : Value(0.0); }); put(F6_74181, k_74194, t174838); t174838; });
}
{
Value l_74195 = (equal(name_74177, TX(12033)) ? null : element(G.LAYERS_2368, name_74177));
if (truthy(l_74195)) {
{
(void)({ const Value t174839 = element(l_74195, 0.0); set(F6_74181, NM(1374), t174839, SITE(110151)); t174839; });
(void)({ const Value t174842 = ({ const Value t174840[] = {Value(({ Value t174841 = element(l_74195, 1.0); (num(t174841) * (1.0 + (0.3 * num(n22_74183)))); }))}; call(G.clamp4_264, undefined, t174840, uint32_t(1)); }); set(F6_74181, NM(1375), t174842, SITE(110152)); t174842; });
(void)({ const Value t174845 = ({ const Value t174843[] = {Value(({ Value t174844 = element(l_74195, 2.0); (num(t174844) * (1.0 + (1.1 * num(n3_74184)))); }))}; call(G.clamp4_264, undefined, t174843, uint32_t(1)); }); set(F6_74181, NM(795), t174845, SITE(110153)); t174845; });
(void)({ const Value t174849 = ({ const Value t174846[] = {({ Value t174848 = element(l_74195, 3.0); add(t174848, Value(({ double t174847 = (0.22 * num(n22_74183)); (t174847 * num(element(l_74195, 1.0))); }))); })}; call(G.clamp4_264, undefined, t174846, uint32_t(1)); }); set(F6_74181, NM(705), t174849, SITE(110154)); t174849; });
(void)({ const Value t174854 = ({ const Value t174850[] = {({ Value t174853 = element(l_74195, 4.0); add(t174853, Value(({ double t174852 = ({ double t174851 = (0.4 * num(n12_74182)); (t174851 * Jmin(1.0, (3.0 * num(element(l_74195, 4.0))))); }); (t174852 * (less(element(l_74195, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp4_264, undefined, t174850, uint32_t(1)); }); set(F6_74181, NM(359), t174854, SITE(110155)); t174854; });
}
} else {
if (equal(({ Value t174856 = ({ Value t174855 = get(F6_74181, NM(1374), SITE(110156)); add(t174855, get(F6_74181, NM(1375), SITE(110157))); }); add(t174856, get(F6_74181, NM(795), SITE(110158))); }), Value(0.0))) {
{
(void)({ const Value t174857 = get(F6_74181, NM(551), SITE(110159)); set(F6_74181, NM(1374), t174857, SITE(110160)); t174857; });
}
}
}
}
(void)({ const Value t174859 = ({ const Value t174858 = get(p_74185, NM(612), SITE(110161)); !t174858.none() ? t174858 : Value((0.12 * num(get(F6_74181, NM(551), SITE(110162))))); }); set(F6_74181, NM(612), t174859, SITE(110163)); t174859; });
Value T6_74186 = (equal(name_74177, TX(12033)) ? ({ Value t174862 = get(p_74185, NM(608), SITE(110164)); add(t174862, Value((0.0065 * ({ Value t174861 = ({ const Value t174860 = get(p_74185, NM(1378), SITE(110165)); !t174860.none() ? t174860 : Value(500.0); }); (num(t174861) - num(get(o_74180, NM(42), SITE(110166)))); })))); }) : get(o_74180, NM(608), SITE(110167)));
if ((!equal(name_74177, TX(12033)) && ({ Value t174863 = get(self, NM(3192), SITE(110168)); !equal(t174863, Value(G.RANDOM_2363)); }))) {
{
if ((({ Value t174864 = get(p_74185, NM(586), SITE(110169)); !equal(t174864, ({ 0.0; undefined; })); }) && ({ Value t174865 = T6_74186; less(t174865, get(p_74185, NM(586), SITE(110170)), 1); }))) {
(void)(T6_74186 = Value(({ Value t174867 = get(p_74185, NM(586), SITE(110171)); Jmax(num(t174867), ({ Value t174866 = T6_74186; (num(t174866) - num(get(p_74185, NM(1131), SITE(110172)))); })); })));
}
if ((({ Value t174868 = get(p_74185, NM(585), SITE(110173)); !equal(t174868, ({ 0.0; undefined; })); }) && ({ Value t174869 = T6_74186; less(t174869, get(p_74185, NM(585), SITE(110174)), 0); }))) {
(void)(T6_74186 = Value(({ Value t174871 = get(p_74185, NM(585), SITE(110175)); Jmin(num(t174871), num(({ Value t174870 = T6_74186; add(t174870, get(p_74185, NM(898), SITE(110176))); }))); })));
}
if ((({ Value t174872 = get(p_74185, NM(2972), SITE(110177)); !equal(t174872, ({ 0.0; undefined; })); }) && ({ Value t174873 = T6_74186; less(t174873, get(p_74185, NM(2972), SITE(110178)), 0); }))) {
(void)(T6_74186 = Value(({ Value t174874 = get(p_74185, NM(2972), SITE(110179)); Jmin(num(t174874), num(add(T6_74186, Value(10.0)))); })));
}
}
} else {
if (({ Value t174875 = get(self, NM(3192), SITE(110180)); equal(t174875, Value(G.RANDOM_2363)); })) {
{
Value H7_74196 = get(self, NM(3199), SITE(110181)); Value a2_74197 = ({ const Value t174876[] = {get(self, NM(516), SITE(110182)), Value(131.0), Value((num(H7_74196) / 1.7))}; call(G.noise_269, undefined, t174876, uint32_t(3)); }); Value b_74198 = ({ const Value t174877[] = {get(self, NM(516), SITE(110183)), Value(132.0), Value((num(H7_74196) / 2.6))}; call(G.noise_269, undefined, t174877, uint32_t(3)); });
(void)({ const Value t174878 = F6_74181; const Value t174880 = get(t174878, NM(542), SITE(110184)); const double t174881 = (num(t174880) * (0.82 + (0.4 * num(a2_74197)))); set(t174878, NM(542), Value(t174881), SITE(110185)); t174881; });
(void)({ const Value t174885 = ({ const Value t174882[] = {({ Value t174884 = get(F6_74181, NM(551), SITE(110186)); add(t174884, Value(({ double t174883 = (0.16 * num(b_74198)); (t174883 * Jmin(1.0, (4.0 * num(get(F6_74181, NM(551), SITE(110187)))))); }))); })}; call(G.clamp4_264, undefined, t174882, uint32_t(1)); }); set(F6_74181, NM(551), t174885, SITE(110188)); t174885; });
(void)({ const Value t174889 = ({ const Value t174886[] = {({ Value t174888 = get(F6_74181, NM(1374), SITE(110189)); add(t174888, Value(({ double t174887 = (0.16 * num(b_74198)); (t174887 * Jmin(1.0, (4.0 * num(get(F6_74181, NM(1374), SITE(110190)))))); }))); })}; call(G.clamp4_264, undefined, t174886, uint32_t(1)); }); set(F6_74181, NM(1374), t174889, SITE(110191)); t174889; });
(void)({ const Value t174890 = F6_74181; const Value t174892 = get(t174890, NM(505), SITE(110192)); const double t174893 = (num(t174892) * (1.0 + (0.35 * num(a2_74197)))); set(t174890, NM(505), Value(t174893), SITE(110193)); t174893; });
if (truthy(get(p_74185, NM(585), SITE(110194)))) {
(void)(T6_74186 = add(T6_74186, Value(4.0)));
}
(void)(T6_74186 = Value(({ Value t174895 = T6_74186; (num(t174895) - (1.5 * num(({ const Value t174894[] = {get(F6_74181, NM(542), SITE(110195)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t174894, uint32_t(3)); })))); })));
}
}
}
(void)({ const Value t174896 = T6_74186; set(F6_74181, NM(608), t174896, SITE(110196)); t174896; });
(void)({ const Value t174900 = ({ const Value t174899 = get(p_74185, NM(370), SITE(110197)); !t174899.none() ? t174899 : Value(({ double t174898 = (258.0 + (34.0 * num(({ const Value t174897[] = {get(self, NM(516), SITE(110198)), Value(92.0), Value((num(get(self, NM(507), SITE(110199))) / 420.0))}; call(G.noise_269, undefined, t174897, uint32_t(3)); })))); (t174898 * G.RAD6_2360); })); }); set(F6_74181, NM(370), t174900, SITE(110200)); t174900; });
if (truthy(get(p_74185, NM(1743), SITE(110201)))) {
{
Value q0_74199 = ({ const Value t174901[] = {Value(({ double t174905 = (num(({ const Value t174902[] = {get(self, NM(516), SITE(110202)), Value(93.0), Value(({ Value t174903 = add(s2_74178, Value((num(get(self, NM(507), SITE(110203))) * 9.0))); (num(t174903) / num(get(p_74185, NM(1743), SITE(110204)))); }))}; call(G.noise_269, undefined, t174902, uint32_t(3)); })) * 0.8); (t174905 + (num(({ const Value t174904[] = {get(self, NM(516), SITE(110205)), Value(94.0), Value((num(s2_74178) / (num(get(p_74185, NM(1743), SITE(110206))) * 0.3)))}; call(G.noise_269, undefined, t174904, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_267, undefined, t174901, uint32_t(3)); }); Value k_74200 = get(self, NM(1316), SITE(110207)); Value beat3_74201 = (less(k_74200, Value(0.0), 1) ? ({ const Value t174906[] = {Value((0.15 - std::cos(((2.0 * M_PI) * ({ double t174908 = (num(get(self, NM(507), SITE(110208))) / 96.0); (t174908 + (0.1 * num(({ const Value t174907[] = {get(self, NM(516), SITE(110209)), Value(97.0), Value((num(get(self, NM(507), SITE(110210))) / 140.0))}; call(G.noise_269, undefined, t174907, uint32_t(3)); })))); }))))), Value((-0.5)), Value(0.6)}; call(G.ease_267, undefined, t174906, uint32_t(3)); }) : Value(0.0)); Value q2_74202 = ({ const Value t174909[] = {q0_74199, Value(Jmax(num(q0_74199), num(beat3_74201))), k_74200}; call(G.mix3_265, undefined, t174909, uint32_t(3)); });
(void)({ const Value t174910 = F6_74181; const Value t174912 = get(t174910, NM(542), SITE(110211)); const double t174913 = (num(t174912) * num(({ const Value t174914[] = {Value((0.12 + (0.88 * num(q2_74202)))), Value((0.34 + (0.66 * num(q2_74202)))), k_74200}; call(G.mix3_265, undefined, t174914, uint32_t(3)); }))); set(t174910, NM(542), Value(t174913), SITE(110212)); t174913; });
(void)({ const Value t174915 = F6_74181; const Value t174917 = get(t174915, NM(1376), SITE(110213)); const double t174918 = (num(t174917) * num((less(q2_74202, Value(0.6), 1) ? Value(1.0) : ({ const Value t174919[] = {q2_74202, Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t174919, uint32_t(3)); })))); set(t174915, NM(1376), Value(t174918), SITE(110214)); t174918; });
}
}
if (truthy(get(F6_74181, NM(1255), SITE(110215)))) {
{
Value k_74203 = ({ const Value t174920[] = {Value(({ double t174923 = (0.78 + (0.34 * num(({ const Value t174921[] = {get(self, NM(516), SITE(110216)), Value(95.0), Value((num(s2_74178) / 900.0))}; call(G.noise_269, undefined, t174921, uint32_t(3)); })))); (t174923 + (0.3 * num(({ const Value t174922[] = {get(self, NM(516), SITE(110217)), Value(96.0), Value((num(s2_74178) / 260.0))}; call(G.noise_269, undefined, t174922, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t174920, uint32_t(1)); });
(void)({ const Value t174924 = F6_74181; const Value t174926 = get(t174924, NM(1255), SITE(110218)); const double t174927 = (num(t174926) * num(({ const Value t174928[] = {k_74203, Value((0.72 + (0.3 * (num(k_74203) - 0.72)))), get(self, NM(1316), SITE(110219))}; call(G.mix3_265, undefined, t174928, uint32_t(3)); }))); set(t174924, NM(1255), Value(t174927), SITE(110220)); t174927; });
}
}
if (equal(name_74177, TX(12039))) {
{
Value e_74204 = get(self, NM(287), SITE(110221));
(void)({ const Value t174929 = F6_74181; const Value t174931 = get(t174929, NM(505), SITE(110222)); const double t174932 = (num(t174931) * num(({ const Value t174933[] = {Value(1.0), Value(0.07), e_74204}; call(G.mix3_265, undefined, t174933, uint32_t(3)); }))); set(t174929, NM(505), Value(t174932), SITE(110223)); t174932; });
(void)({ const Value t174934 = F6_74181; const Value t174936 = get(t174934, NM(542), SITE(110224)); const double t174937 = (num(t174936) * (1.0 - num(e_74204))); set(t174934, NM(542), Value(t174937), SITE(110225)); t174937; });
(void)({ const Value t174939 = ({ const Value t174938[] = {Value(1.0), Value(0.32), e_74204}; call(G.mix3_265, undefined, t174938, uint32_t(3)); }); set(F6_74181, NM(551), t174939, SITE(110226)); t174939; });
(void)({ const Value t174941 = ({ const Value t174940[] = {get(F6_74181, NM(1374), SITE(110227)), Value(0.2), e_74204}; call(G.mix3_265, undefined, t174940, uint32_t(3)); }); set(F6_74181, NM(1374), t174941, SITE(110228)); t174941; });
(void)({ const Value t174943 = ({ const Value t174942[] = {get(F6_74181, NM(1375), SITE(110229)), Value(0.2), e_74204}; call(G.mix3_265, undefined, t174942, uint32_t(3)); }); set(F6_74181, NM(1375), t174943, SITE(110230)); t174943; });
(void)({ const Value t174945 = ({ const Value t174944[] = {get(F6_74181, NM(795), SITE(110231)), Value(0.5), e_74204}; call(G.mix3_265, undefined, t174944, uint32_t(3)); }); set(F6_74181, NM(795), t174945, SITE(110232)); t174945; });
(void)({ const Value t174947 = ({ const Value t174946[] = {get(F6_74181, NM(705), SITE(110233)), Value(0.8), e_74204}; call(G.mix3_265, undefined, t174946, uint32_t(3)); }); set(F6_74181, NM(705), t174947, SITE(110234)); t174947; });
(void)({ const Value t174949 = ({ const Value t174948[] = {get(F6_74181, NM(359), SITE(110235)), Value(0.1), e_74204}; call(G.mix3_265, undefined, t174948, uint32_t(3)); }); set(F6_74181, NM(359), t174949, SITE(110236)); t174949; });
(void)({ const Value t174950 = F6_74181; const Value t174952 = get(t174950, NM(1377), SITE(110237)); const double t174953 = (num(t174952) * (1.0 - num(e_74204))); set(t174950, NM(1377), Value(t174953), SITE(110238)); t174953; });
if (({ Value t174954 = get(self, NM(1245), SITE(110239)); less(t174954, Value((G.EYE3_2389 + 100.0)), 1); })) {
(void)({ const Value t174955 = F6_74181; const Value t174957 = get(t174955, NM(370), SITE(110240)); const Value t174958 = add(t174957, Value(M_PI)); set(t174955, NM(370), t174958, SITE(110241)); t174958; });
}
}
}
return F6_74181;
}
// at19 76331
Value w12091(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74570 = c.fn->held_()[0]; const Value y_74571 = c.fn->held_()[1];  Value X_74595 = c[0]; 
return add(({ const Value t176235 = K2_74570; ({ const Value t176236[] = {({ const Value t176237 = self; ({ const Value t176238[] = {K2_74570, add(get(y_74571, NM(481), SITE(111322)), X_74595), get(y_74571, NM(522), SITE(111323))}; invoke(t176237, NM(611), SITE(111324), t176238, uint32_t(3)); }); }), get(y_74571, NM(522), SITE(111325))}; invoke(t176235, NM(524), SITE(111326), t176236, uint32_t(2)); }); }), Value(1.0));
}
// function 76417
Value w12096(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st6_74582 = c.fn->held_()[0]; const Value h4_74581 = c.fn->held_()[1]; const Value X_74612 = c.fn->held_()[2]; const Value c2_74574 = c.fn->held_()[3]; const double side8_74592 = num(c.fn->held_()[4]); const Value P15_74579 = c.fn->held_()[5];   
Value f3_74613 = ({ const Value t176353[] = {st6_74582, Value((0.24 + (0.08 * num(({ const Value t176354[] = {add(Value(30.0), X_74612)}; call(h4_74581, undefined, t176354, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t176355[] = {add(Value(30.0), X_74612)}; call(h4_74581, undefined, t176355, uint32_t(1)); })))))}; call(G.ease_267, undefined, t176353, uint32_t(3)); });
(void)({ const Value t176356 = c2_74574; ({ const Value t176357[] = {Value(((side8_74592 * num(f3_74613)) * 1.5))}; invoke(t176356, NM(279), SITE(111390), t176357, uint32_t(1)); }); });
(void)({ const Value t176358 = c2_74574; ({ const Value t176359[] = {Value(0.0), Value((num(f3_74613) * 0.2))}; invoke(t176358, NM(187), SITE(111391), t176359, uint32_t(2)); }); });
(void)({ const Value t176360 = c2_74574; ({ const Value t176361[] = {Value((less(X_74612, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t176360, NM(188), SITE(111392), t176361, uint32_t(2)); }); });
(void)({ const Value t176362 = self; ({ const Value t176363[] = {c2_74574, ({ const Value t176364[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P15_74579, undefined, t176364, uint32_t(1)); }), Value(0.0)}; invoke(t176362, NM(818), SITE(111393), t176363, uint32_t(3)); }); });
return undefined;
}
// function 76425
Value w12097(const Call& c) { (void)c;   const Value P15_74579 = c.fn->held_()[0]; const Value c2_74574 = c.fn->held_()[1]; const double side8_74592 = num(c.fn->held_()[2]); const Value fallen_74591 = c.fn->held_()[3]; const Value st6_74582 = c.fn->held_()[4]; const bool white2_74589 = truthy(c.fn->held_()[5]); const Value snow2_74590 = c.fn->held_()[6];   
(void)({ const Value t176366 = ({ const Value t176365[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_74579, undefined, t176365, uint32_t(1)); }); set(c2_74574, NM(27), t176366, SITE(111394)); t176366; });
(void)({ const Value t176367 = c2_74574; invoke(t176367, NM(35), SITE(111395), nullptr, uint32_t(0)); });
(void)({ const Value t176368 = c2_74574; ({ const Value t176369[] = {Value(({ double t176370 = (side8_74592 * num(fallen_74591)); (t176370 * (less(st6_74582, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t176368, NM(279), SITE(111396), t176369, uint32_t(1)); }); });
(void)({ const Value t176371 = c2_74574; invoke(t176371, NM(119), SITE(111397), nullptr, uint32_t(0)); });
(void)({ const Value t176372 = c2_74574; ({ const Value t176373[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t176372, NM(120), SITE(111398), t176373, uint32_t(4)); }); });
(void)({ const Value t176374 = c2_74574; ({ const Value t176375[] = {Value(0.0), Value(0.66)}; invoke(t176374, NM(326), SITE(111399), t176375, uint32_t(2)); }); });
(void)({ const Value t176376 = c2_74574; ({ const Value t176377[] = {Value(0.0), Value(0.0)}; invoke(t176376, NM(276), SITE(111400), t176377, uint32_t(2)); }); });
(void)({ const Value t176378 = c2_74574; ({ const Value t176379[] = {Value((-0.3)), Value(0.0)}; invoke(t176378, NM(326), SITE(111401), t176379, uint32_t(2)); }); });
(void)({ const Value t176380 = c2_74574; ({ const Value t176381[] = {Value(0.3), Value(0.0)}; invoke(t176380, NM(276), SITE(111402), t176381, uint32_t(2)); }); });
(void)({ const Value t176382 = c2_74574; invoke(t176382, NM(204), SITE(111403), nullptr, uint32_t(0)); });
(void)({ const Value t176383 = c2_74574; invoke(t176383, NM(291), SITE(111404), nullptr, uint32_t(0)); });
(void)({ const Value t176384 = c2_74574; invoke(t176384, NM(40), SITE(111405), nullptr, uint32_t(0)); });
if (white2_74589) {
{
(void)({ const Value t176385 = snow2_74590; set(c2_74574, NM(27), t176385, SITE(111406)); t176385; });
(void)({ const Value t176386 = c2_74574; invoke(t176386, NM(119), SITE(111407), nullptr, uint32_t(0)); });
(void)({ const Value t176387 = c2_74574; ({ const Value t176388[] = {Value((-0.55)), Value(0.73)}; invoke(t176387, NM(326), SITE(111408), t176388, uint32_t(2)); }); });
(void)({ const Value t176389 = c2_74574; ({ const Value t176390[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t176389, NM(327), SITE(111409), t176390, uint32_t(4)); }); });
(void)({ const Value t176391 = c2_74574; invoke(t176391, NM(204), SITE(111410), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 76492
Value w12100(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_74574 = c.fn->held_()[0]; const double side8_74592 = num(c.fn->held_()[1]); const Value st6_74582 = c.fn->held_()[2]; const Value P15_74579 = c.fn->held_()[3]; const bool white2_74589 = truthy(c.fn->held_()[4]); const Value snow2_74590 = c.fn->held_()[5];   
(void)({ const Value t176452 = c2_74574; ({ const Value t176453[] = {Value(((side8_74592 * num(({ const Value t176454[] = {st6_74582, Value(0.3), Value(0.42)}; call(G.ease_267, undefined, t176454, uint32_t(3)); }))) * 1.45))}; invoke(t176452, NM(279), SITE(111446), t176453, uint32_t(1)); }); });
(void)({ const Value t176455 = self; ({ const Value t176456[] = {c2_74574, ({ const Value t176457[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P15_74579, undefined, t176457, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t176455, NM(3232), SITE(111447), t176456, uint32_t(4)); }); });
if (white2_74589) {
{
(void)({ const Value t176458 = snow2_74590; set(c2_74574, NM(27), t176458, SITE(111448)); t176458; });
(void)({ const Value t176459 = c2_74574; ({ const Value t176460[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t176459, NM(46), SITE(111449), t176460, uint32_t(4)); }); });
}
}
return undefined;
}
// constructor 76954
Value w12139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_74856 = c[0]; 
(void)({ const Value t177113 = world_74856; set(self, NM(4), t177113, SITE(111990)); t177113; });
(void)({ const Value t177114 = null; set(self, NM(507), t177114, SITE(111991)); t177114; });
(void)({ const double t177115 = 0.0; set(self, NM(1308), Value(t177115), SITE(111992)); t177115; });
(void)({ const double t177116 = 0.0; set(self, NM(1800), Value(t177116), SITE(111993)); t177116; });
(void)({ const double t177117 = 0.0; set(self, NM(3241), Value(t177117), SITE(111994)); t177117; });
(void)({ const double t177118 = 0.0; set(self, NM(758), Value(t177118), SITE(111995)); t177118; });
(void)({ const double t177119 = 1.0; set(self, NM(819), Value(t177119), SITE(111996)); t177119; });
(void)({ const Value t177121 = ({ const Value t177120[] = {self}; construct(G.Wild_2409, t177120, uint32_t(1)); }); set(self, NM(110), t177121, SITE(111997)); t177121; });
(void)({ const Value t177122 = G.soft3_7619; set(self, NM(211), t177122, SITE(111998)); t177122; });
return self;
}
// box9 78539
Value w12275(const Call& c) { Globals& G = *now_; (void)c;     Value p_76022 = c[0]; Value t_76023 = c[1]; Value t179410 = c[2]; if (t179410.undef()) t179410 = Value(object()); Value s2_76024 = t179410; 
(void)({ const Value t179411 = p_76022; ({ const Value t179412[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t179413 = p_76022; ({ const Value t179414[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(12180)}), listed({Value(1.0), G.CARD_2434})}; invoke(t179413, NM(127), SITE(113764), t179414, uint32_t(6)); }); })}; invoke(t179411, NM(61), SITE(113765), t179412, uint32_t(5)); }); });
(void)({ const Value t179415 = p_76022; ({ const Value t179416[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_2434, Value(0.018)}; invoke(t179415, NM(117), SITE(113766), t179416, uint32_t(3)); }); });
(void)({ const Value t179417 = p_76022; ({ const Value t179418[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_2434, Value(0.018)}; invoke(t179417, NM(117), SITE(113767), t179418, uint32_t(3)); }); });
(void)({ const Value t179419 = p_76022; ({ const Value t179420[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(12181), Value(0.0)}; invoke(t179419, NM(61), SITE(113768), t179420, uint32_t(6)); }); });
Value l_76025 = ({ const Value t179421 = t_76023; ({ const Value t179422[] = {TX(254)}; invoke(t179421, NM(20), SITE(113769), t179422, uint32_t(1)); }); });
(void)({ const Value t179423 = l_76025; ({ const Value t179424[] = {Value(function(w12276, "", 2, {p_76022, l_76025}, 2))}; invoke(t179423, NM(21), SITE(113770), t179424, uint32_t(1)); }); });
return undefined;
}
// function 78897
Value w12330(const Call& c) { (void)c;   const Value o_76165 = c.fn->held_()[0];  Value p3_76167 = c[0]; 
return f2063(p3_76167, o_76165);
}
// still 78919
Value w12339(const Call& c) { Globals& G = *now_; (void)c;     Value x_76183 = c[0]; Value V5_76184 = c[1]; Value P15_76185 = c[2]; Value s2_76186 = c[3]; 
const Value t179792 = V5_76184; needObject(t179792); Value k_76187 = get(t179792, NM(152), SITE(113988)); Value X_76188 = get(t179792, NM(481), SITE(113989)); Value g_76189 = get(t179792, NM(8), SITE(113990)); Value w_76190 = get(t179792, NM(4), SITE(113991)); Value h4_76191 = get(t179792, NM(140), SITE(113992)); Value B14_76192 = get(V5_76184, NM(456), SITE(113993)); Value R6_76193 = ({ const Value t179793[] = {Value(53.0)}; call(G.rng_2495, undefined, t179793, uint32_t(1)); }); Value p_76194 = ({ const Value t179794[] = {x_76183, k_76187}; construct(G.Pen2_2429, t179794, uint32_t(2)); }); double L5_76195 = (num(w_76190) / num(k_76187)); bool late3_76196 = less(get(s2_76186, NM(633), SITE(113994)), Value(18.0), 1);
Value G23_76197 = ({ const Value t179795 = x_76183; ({ const Value t179796[] = {Value(0.0), Value(0.0), Value(0.0), B14_76192}; invoke(t179795, NM(301), SITE(113995), t179796, uint32_t(4)); }); });
(void)({ const Value t179797 = G23_76197; ({ const Value t179798[] = {Value(0.0), (late3_76196 ? TX(12275) : TX(12276))}; invoke(t179797, NM(45), SITE(113996), t179798, uint32_t(2)); }); });
(void)({ const Value t179799 = G23_76197; ({ const Value t179800[] = {Value(1.0), (late3_76196 ? TX(12277) : TX(12278))}; invoke(t179799, NM(45), SITE(113997), t179800, uint32_t(2)); }); });
(void)({ const Value t179801 = G23_76197; set(x_76183, NM(27), t179801, SITE(113998)); t179801; });
(void)({ const Value t179802 = x_76183; ({ const Value t179803[] = {Value(0.0), Value(0.0), w_76190, B14_76192}; invoke(t179802, NM(46), SITE(113999), t179803, uint32_t(4)); }); });

(void)({ const Value t179804 = p_76194; ({ const Value t179805[] = {Value(0.0), B14_76192, Value(function(w12341, "", 1, {Value(L5_76195), R6_76193, Value(late3_76196)}, 2))}; invoke(t179804, NM(81), SITE(114000), t179805, uint32_t(3)); }); });
(void)(G23_76197 = ({ const Value t179806 = x_76183; ({ const Value t179807[] = {Value(0.0), B14_76192, Value(0.0), h4_76191}; invoke(t179806, NM(301), SITE(114001), t179807, uint32_t(4)); }); }));
(void)({ const Value t179808 = G23_76197; ({ const Value t179809[] = {Value(0.0), f12340(TX(12279), TX(12280), late3_76196)}; invoke(t179808, NM(45), SITE(114002), t179809, uint32_t(2)); }); });
(void)({ const Value t179810 = G23_76197; ({ const Value t179811[] = {Value(1.0), f12340(TX(12281), TX(12282), late3_76196)}; invoke(t179810, NM(45), SITE(114003), t179811, uint32_t(2)); }); });
(void)({ const Value t179812 = G23_76197; set(x_76183, NM(27), t179812, SITE(114004)); t179812; });
(void)({ const Value t179813 = x_76183; ({ const Value t179814[] = {Value(0.0), B14_76192, w_76190, Value((num(h4_76191) - num(B14_76192)))}; invoke(t179813, NM(46), SITE(114005), t179814, uint32_t(4)); }); });
{ double n3_76211 = 0.0;
for (; (n3_76211 < 7.0); (n3_76211 = (n3_76211 + 1.0))) {
{
Value y_76212 = add(B14_76192, Value(({ double t179816 = (num(h4_76191) - num(B14_76192)); (t179816 * Jpow((n3_76211 / 7.0), 1.5)); })));
(void)({ const Value t179817 = TX(12283); set(x_76183, NM(27), t179817, SITE(114006)); t179817; });
(void)({ const Value t179818 = x_76183; ({ const Value t179819[] = {Value(0.0), y_76212, w_76190, Value((2.0 + (n3_76211 * 1.2)))}; invoke(t179818, NM(46), SITE(114007), t179819, uint32_t(4)); }); });
{ double a2_76213 = (num(call(R6_76193, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_76213), w_76190, 0); (void)(a2_76213 = ({ double t179820 = a2_76213; (t179820 + ((0.16 + (0.06 * n3_76211)) * num(k_76187))); }))) {
{
double q2_76214 = ((0.05 + (0.022 * n3_76211)) * num(k_76187));
(void)({ const Value t179823 = f12340(({ Value t179822 = listed({TX(12239), TX(4661), TX(12284)}); element(t179822, std::floor((num(call(R6_76193, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(12285), late3_76196); set(x_76183, NM(27), t179823, SITE(114008)); t179823; });
(void)({ const Value t179824 = x_76183; invoke(t179824, NM(119), SITE(114009), nullptr, uint32_t(0)); });
(void)({ const Value t179825 = x_76183; ({ const Value t179826[] = {Value(a2_76213), y_76212, Value(q2_76214), Value(M_PI), G.TAU30_2493}; invoke(t179825, NM(275), SITE(114010), t179826, uint32_t(5)); }); });
(void)({ const Value t179827 = x_76183; ({ const Value t179828[] = {Value((a2_76213 + q2_76214)), Value((num(y_76212) - (q2_76214 * 0.25))), Value((q2_76214 * 0.7)), Value(M_PI), G.TAU30_2493}; invoke(t179827, NM(275), SITE(114011), t179828, uint32_t(5)); }); });
(void)({ const Value t179829 = x_76183; invoke(t179829, NM(204), SITE(114012), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 79243
Value w12384(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76345 = c.fn->held_()[0];  Value x_76346 = c[0]; Value i_76347 = c[1]; 
return ({ const Value t180099[] = {add(Value((num(s2_76345) * 7.0)), i_76347), add(x_76346, Value((0.03 * (num(({ const Value t180100[] = {s2_76345, i_76347}; call(G.hash_268, undefined, t180100, uint32_t(2)); })) - 0.5)))), Value(0.8)}; call(G.climber_2536, undefined, t180099, uint32_t(3)); });
}
// step 79823
Value w12410(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76494 = c[0]; Value T6_76495 = c[1]; Value o_76496 = c[2]; 
(void)({ const Value t180329 = self; ({ const Value t180330[] = {K2_76494, T6_76495, o_76496}; invoke(t180329, NM(3260), SITE(114243), t180330, uint32_t(3)); }); });
(void)({ const Value t180331 = self; ({ const Value t180332[] = {K2_76494, T6_76495, o_76496}; invoke(t180331, NM(66), SITE(114244), t180332, uint32_t(3)); }); });
return undefined;
}
// function 79927
Value w12417(const Call& c) { (void)c;     Value v_76585 = c[0]; Value i_76586 = c[1]; 
return Value(Jmin(255.0, (num(v_76585) * num(element(listed({Value(1.28), Value(1.42), Value(1.4)}), i_76586)))));
}
// tarCol 80010
Value w12431(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76683 = c[0]; Value q2_76684 = c[1]; 
return ({ const Value t180749[] = {K2_76683, q2_76684, Value((0.1 + (0.06 * (1.0 - num(get(get(K2_76683, NM(207), SITE(114616)), NM(549), SITE(114617)))))))}; call(G.mixc__2564, undefined, t180749, uint32_t(3)); });
}
// s8 80653
Value w12443(const Call& c) { Globals& G = *now_; (void)c;     Value v_76732 = c[0]; 
if (less(v_76732, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_76732, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_76732, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_76732)));
}
double q2_76733 = (num(v_76732) * 4096.0); double i_76734 = double(i32(q2_76733) | i32(0.0));
return ({ Value t180812 = element(G.TO8_2587, i_76734); add(t180812, Value((({ Value t180811 = element(G.TO8_2587, (i_76734 + 1.0)); (num(t180811) - num(element(G.TO8_2587, i_76734))); }) * (q2_76733 - i_76734)))); });
}
// palm2 87194
Value w12572(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77452 = c[0]; Value a2_77453 = c[1]; Value b_77454 = c[2]; Value h4_77455 = c[3]; Value t182296 = c[4]; if (t182296.undef()) t182296 = Value(0.0); Value n3_77456 = t182296; 
double lean6_77457 = ((num(({ const Value t182297[] = {n3_77456, Value(71.0)}; call(G.hash_268, undefined, t182297, uint32_t(2)); })) - 0.5) * 0.5); Value X_77458 = add(a2_77453, Value(lean6_77457)); Value Y_77459 = add(b_77454, h4_77455); bool near14_77460 = less(get(P15_77452, NM(302), SITE(115527)), Value(3.0), 1); Value bark2_77461 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t182298 = P15_77452; ({ const Value t182299[] = {listed({listed({Value((num(a2_77453) - 0.27)), b_77454}), listed({Value((num(add(a2_77453, Value((lean6_77457 * 0.5)))) - 0.19)), add(b_77454, Value((num(h4_77455) * 0.5)))}), listed({Value((num(X_77458) - 0.17)), Y_77459}), listed({add(X_77458, Value(0.17)), Y_77459}), listed({add(add(a2_77453, Value((lean6_77457 * 0.5))), Value(0.19)), add(b_77454, Value((num(h4_77455) * 0.5)))}), listed({add(a2_77453, Value(0.27)), b_77454})}), bark2_77461, Value(near14_77460)}; invoke(t182298, NM(487), SITE(115528), t182299, uint32_t(3)); }); });
if (less(get(P15_77452, NM(302), SITE(115529)), Value(9.0), 1)) {
(void)({ const Value t182300 = P15_77452; ({ const Value t182301[] = {({ const Value t182302 = global(NM(122), SITE(115530)); ({ const Value t182303[] = {made(SHAPE(6), {Value(double(i32((num(h4_77455) * 2.2)) | i32(0.0)))}), Value(function(w12573, "", 2, {h4_77455, a2_77453, Value(lean6_77457), b_77454}, 2))}; invoke(t182302, NM(123), SITE(115531), t182303, uint32_t(2)); }); }), ({ const Value t182304 = get(P15_77452, NM(1204), SITE(115532)); ({ const Value t182305[] = {G.BLACK3_1032, Value(0.28)}; invoke(t182304, NM(479), SITE(115533), t182305, uint32_t(2)); }); }), Value(0.8)}; invoke(t182300, NM(210), SITE(115534), t182301, uint32_t(3)); }); });
}

{ double e_77479 = 0.0;
for (; (e_77479 < 8.0); (e_77479 = (e_77479 + 1.0))) {
(void)({ double t182310 = ((-0.2) + ((1.4 * ({ double t182308 = e_77479; (t182308 + (0.5 * num(({ const Value t182307[] = {n3_77456, Value(e_77479), Value(3.0)}; call(G.hash_268, undefined, t182307, uint32_t(3)); })))); })) / 7.5)); double t182311 = (1.7 + (0.35 * num(({ const Value t182309[] = {n3_77456, Value(e_77479)}; call(G.hash_268, undefined, t182309, uint32_t(2)); })))); f12574(t182310, t182311, listed({Value(58.0), Value(84.0), Value(50.0)}), X_77458, Y_77459, P15_77452); });
} }
(void)({ const Value t182312 = P15_77452; ({ const Value t182313[] = {listed({listed({Value((num(X_77458) - 0.18)), Value((num(Y_77459) - 1.05))}), listed({Value((num(X_77458) - 0.42)), Value((num(Y_77459) - 0.3))}), listed({Value((num(X_77458) - 0.3)), add(Y_77459, Value(0.12))}), listed({add(X_77458, Value(0.3)), add(Y_77459, Value(0.12))}), listed({add(X_77458, Value(0.42)), Value((num(Y_77459) - 0.3))}), listed({add(X_77458, Value(0.18)), Value((num(Y_77459) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near14_77460)}; invoke(t182312, NM(487), SITE(115535), t182313, uint32_t(3)); }); });
{ double e_77480 = 0.0;
for (; (e_77480 < 9.0); (e_77480 = (e_77480 + 1.0))) {
(void)({ double t182318 = ((-0.12) + ((1.24 * ({ double t182316 = e_77480; (t182316 + (0.5 * num(({ const Value t182315[] = {n3_77456, Value(e_77480), Value(4.0)}; call(G.hash_268, undefined, t182315, uint32_t(3)); })))); })) / 8.5)); double t182319 = (1.9 + (0.4 * num(({ const Value t182317[] = {n3_77456, Value(e_77480), Value(1.0)}; call(G.hash_268, undefined, t182317, uint32_t(3)); })))); f12574(t182318, t182319, listed({Value(78.0), Value(108.0), Value(62.0)}), X_77458, Y_77459, P15_77452); });
} }
return undefined;
}
// has 88041
Value w12647(const Call& c) { (void)c;     Value R6_78030 = c[0]; 
return get(R6_78030, NM(1636), SITE(116480));
}
// lookOf4 88641
Value w12726(const Call& c) { Globals& G = *now_; (void)c;     Value w_78394 = c[0]; Value X_78395 = c[1]; 
Value c2_78396 = ({ const Value t184714 = w_78394; ({ const Value t184715[] = {X_78395}; invoke(t184714, NM(455), SITE(116976), t184715, uint32_t(1)); }); });
if (truthy(({ Value t184716 = G.LOOK7_2786; element(t184716, get(c2_78396, NM(199), SITE(116977))); }))) {
return ({ Value t184717 = G.LOOK7_2786; element(t184717, get(c2_78396, NM(199), SITE(116978))); });
}
Value a2_78397 = get(({ const Value t184720 = ({ const Value t184718 = w_78394; ({ const Value t184719[] = {Value((num(get(c2_78396, NM(461), SITE(116979))) - 1.0))}; invoke(t184718, NM(455), SITE(116980), t184719, uint32_t(1)); }); }); truthy(t184720) ? t184720 : Value(object()); }), NM(199), SITE(116981)); Value b_78398 = get(({ const Value t184723 = ({ const Value t184721 = w_78394; ({ const Value t184722[] = {add(get(c2_78396, NM(101), SITE(116982)), Value(1.0))}; invoke(t184721, NM(455), SITE(116983), t184722, uint32_t(1)); }); }); truthy(t184723) ? t184723 : Value(object()); }), NM(199), SITE(116984));
return ({ const Value t184725 = ({ const Value t184724 = element(G.BESIDE2_2787, a2_78397); truthy(t184724) ? t184724 : element(G.BESIDE2_2787, b_78398); }); truthy(t184725) ? t184725 : TX(2081); });
}
// function 89719
Value w12832(const Call& c) { Globals& G = *now_; (void)c;     Value e_78830 = c[0]; 
return ({ const Value t185570 = ({ const Value t185569[] = {e_78830}; call(G.open4_2827, undefined, t185569, uint32_t(1)); }); !truthy(t185570) ? t185570 : Value(less(get(get(e_78830, NM(504), SITE(117533)), NM(42), SITE(117534)), Value(2150.0), 0)); });
}
// add2 90238
Value w12905(const Call& c) { Globals& G = *now_; (void)c;     Value name_79127 = c[0]; Value q2_79128 = c[1]; 
for (Walk t186113(listed({TX(74), TX(11818), TX(199), TX(2564), TX(2399), TX(11819), TX(11820)})); t186113.next();) { Value k_79129 = t186113.now();
if (equal(Value(kindOf(element(q2_79128, k_79129))), TX(495))) {
(void)({ const Value t186115 = ({ const Value t186114[] = {element(q2_79128, k_79129)}; call(G.P24_2845, undefined, t186114, uint32_t(1)); }); put(q2_79128, k_79129, t186115); t186115; });
}
}
(void)({ const Value t186117 = G.CARS_1682; const Value t186118 = name_79127; Value t186116 = element(t186117, t186118); if (!truthy(t186116)) { t186116 = q2_79128; put(t186117, t186118, t186116); } t186116; });
return undefined;
}
// function 90911
Value w12930(const Call& c) { (void)c;     Value a2_79326 = c[0]; 
return listed({listed({a2_79326, Value(0.0)}), listed({a2_79326, Value(2.6)})});
}
// straight2 91206
Value w12956(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79491 = c[0]; Value q2_79492 = c[1]; Value T6_79493 = c[2]; 
return ({ const Value t187497[] = {K2_79491, get(T6_79493, NM(7), SITE(118666)), get(T6_79493, NM(8), SITE(118667)), get(T6_79493, NM(302), SITE(118668)), get(T6_79493, NM(190), SITE(118669))}; call(G.pen4_2849, undefined, t187497, uint32_t(5)); });
}
// thick 91224
Value f12963(Value l_79528, Value col_79529, double t_79530, Value c2_79518, Value P15_79514, Value w_79521) { 
(void)({ const Value t187585 = ({ const Value t187584 = TX(225); set(c2_79518, NM(303), t187584, SITE(118738)); t187584; }); set(c2_79518, NM(325), t187585, SITE(118739)); t187585; });
(void)({ const Value t187586 = P15_79514; ({ const Value t187587[] = {listed({l_79528}), get(P15_79514, NM(190), SITE(118740)), Value(((t_79530 * num(w_79521)) + 1.2))}; invoke(t187586, NM(210), SITE(118741), t187587, uint32_t(3)); }); });
(void)({ const Value t187588 = P15_79514; ({ const Value t187589[] = {listed({l_79528}), col_79529, Value((t_79530 * num(w_79521)))}; invoke(t187588, NM(210), SITE(118742), t187589, uint32_t(3)); }); });
return undefined;
}
// roof 91781
Value w13022(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79833 = c[0]; Value i_79834 = c[1]; Value B14_79835 = c[2]; Value T6_79836 = c[3]; Value box11_79837 = c[4]; 
if (equal(({ const Value t188432[] = {TX(48), i_79834}; call(G.kindOf2_1242, undefined, t188432, uint32_t(2)); }), TX(530))) {
{
(void)({ const Value t188433 = G.SIDE3_1263; ({ const Value t188434[] = {K2_79833, i_79834, B14_79835, T6_79836, box11_79837}; invoke(t188433, NM(3301), SITE(119324), t188434, uint32_t(5)); }); });
return undefined;
}
}
Value P15_79838 = ({ const Value t188435[] = {K2_79833, ({ const Value t188436 = B14_79835; ({ const Value t188437[] = {Value(0.0)}; invoke(t188436, NM(481), SITE(119325), t188437, uint32_t(1)); }); }), ({ const Value t188438 = B14_79835; ({ const Value t188439[] = {Value(0.0)}; invoke(t188438, NM(485), SITE(119326), t188439, uint32_t(1)); }); }), get(B14_79835, NM(302), SITE(119327)), get(T6_79836, NM(190), SITE(119328))}; call(G.pen4_2849, undefined, t188435, uint32_t(5)); }); Value F6_79839 = ({ const Value t188440[] = {Value(22.0)}; call(box11_79837, undefined, t188440, uint32_t(1)); }); double y_79840 = 4.5; const Value t188441 = K2_79833; needObject(t188441); Value c2_79842 = get(t188441, NM(186), SITE(119329)); Value L5_79843 = get(t188441, NM(207), SITE(119330)); Value acc_79844 = ({ const Value t188442 = K2_79833; ({ const Value t188443[] = {({ const Value t188444 = T6_79836; ({ const Value t188445[] = {get(T6_79836, NM(1089), SITE(119331))}; invoke(t188444, NM(892), SITE(119332), t188445, uint32_t(1)); }); })}; invoke(t188442, NM(479), SITE(119333), t188443, uint32_t(1)); }); });
for (Walk t188446(listed({Value((-11.5)), Value(11.5)})); t188446.next();) { Value a2_79846 = t188446.now();
(void)({ const Value t188447 = P15_79838; ({ const Value t188448[] = {Value((num(a2_79846) - 0.17)), Value(0.0), Value(0.34), Value(y_79840), f13023(listed({Value(170.0), Value(164.0), Value(150.0)}), K2_79833, T6_79836)}; invoke(t188447, NM(488), SITE(119334), t188448, uint32_t(5)); }); });
}
(void)({ const Value t188449 = c2_79842; invoke(t188449, NM(119), SITE(119335), nullptr, uint32_t(0)); });
(void)({ const Value t188450 = c2_79842; ({ const Value t188451[] = {({ const Value t188452 = B14_79835; ({ const Value t188453[] = {Value((-13.0))}; invoke(t188452, NM(481), SITE(119336), t188453, uint32_t(1)); }); }), ({ const Value t188454 = B14_79835; ({ const Value t188455[] = {Value(y_79840)}; invoke(t188454, NM(485), SITE(119337), t188455, uint32_t(1)); }); })}; invoke(t188450, NM(326), SITE(119338), t188451, uint32_t(2)); }); });
(void)({ const Value t188456 = c2_79842; ({ const Value t188457[] = {({ const Value t188458 = B14_79835; ({ const Value t188459[] = {Value(13.0)}; invoke(t188458, NM(481), SITE(119339), t188459, uint32_t(1)); }); }), ({ const Value t188460 = B14_79835; ({ const Value t188461[] = {Value(y_79840)}; invoke(t188460, NM(485), SITE(119340), t188461, uint32_t(1)); }); })}; invoke(t188456, NM(276), SITE(119341), t188457, uint32_t(2)); }); });
(void)({ const Value t188462 = c2_79842; ({ const Value t188463[] = {({ const Value t188464 = F6_79839; ({ const Value t188465[] = {Value(13.0)}; invoke(t188464, NM(481), SITE(119342), t188465, uint32_t(1)); }); }), ({ const Value t188466 = F6_79839; ({ const Value t188467[] = {Value(y_79840)}; invoke(t188466, NM(485), SITE(119343), t188467, uint32_t(1)); }); })}; invoke(t188462, NM(276), SITE(119344), t188463, uint32_t(2)); }); });
(void)({ const Value t188468 = c2_79842; ({ const Value t188469[] = {({ const Value t188470 = F6_79839; ({ const Value t188471[] = {Value((-13.0))}; invoke(t188470, NM(481), SITE(119345), t188471, uint32_t(1)); }); }), ({ const Value t188472 = F6_79839; ({ const Value t188473[] = {Value(y_79840)}; invoke(t188472, NM(485), SITE(119346), t188473, uint32_t(1)); }); })}; invoke(t188468, NM(276), SITE(119347), t188469, uint32_t(2)); }); });
(void)({ const Value t188474 = c2_79842; invoke(t188474, NM(277), SITE(119348), nullptr, uint32_t(0)); });
(void)({ const Value t188481 = ({ const Value t188475 = K2_79833; ({ const Value t188476[] = {({ const Value t188477 = K2_79833; ({ const Value t188478[] = {({ const Value t188479 = T6_79836; ({ const Value t188480[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t188479, NM(892), SITE(119349), t188480, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L5_79843, NM(65), SITE(119350)))))}; invoke(t188477, NM(480), SITE(119351), t188478, uint32_t(3)); }); })}; invoke(t188475, NM(479), SITE(119352), t188476, uint32_t(1)); }); }); set(c2_79842, NM(27), t188481, SITE(119353)); t188481; });
(void)({ const Value t188482 = c2_79842; invoke(t188482, NM(204), SITE(119354), nullptr, uint32_t(0)); });
(void)({ const Value t188483 = P15_79838; ({ const Value t188484[] = {listed({listed({Value((-13.6)), Value((y_79840 - 0.1))}), listed({Value((-13.1)), Value((y_79840 + 0.85))}), listed({Value(13.1), Value((y_79840 + 0.85))}), listed({Value(13.6), Value((y_79840 - 0.1))})}), f13023(listed({Value(222.0), Value(212.0), Value(188.0)}), K2_79833, T6_79836)}; invoke(t188483, NM(487), SITE(119355), t188484, uint32_t(2)); }); });
(void)({ const Value t188485 = P15_79838; ({ const Value t188486[] = {Value((-13.5)), Value((y_79840 - 0.1)), Value(27.0), Value(0.3), acc_79844, Value(false)}; invoke(t188485, NM(488), SITE(119356), t188486, uint32_t(6)); }); });
(void)({ const Value t188487[] = {K2_79833, P15_79838, listed({listed({listed({Value((-13.4)), Value((y_79840 + 0.32))}), listed({Value(13.4), Value((y_79840 + 0.32))})})}), ({ Value t188489 = G.NEON2_2846; element(t188489, ({ Value t188488 = listed({TX(59), TX(2255), TX(2182)}); element(t188488, Jmod(num(get(i_79834, NM(516), SITE(119357))), 3.0)); })); }), Value(1.2)}; call(G.tube5_2851, undefined, t188487, uint32_t(5)); });
(void)({ const Value t188490[] = {K2_79833, P15_79838, ({ Value t188491 = listed({TX(12605), TX(5468), TX(12606), TX(12607)}); element(t188491, Jmod(num(get(i_79834, NM(516), SITE(119358))), 4.0)); }), Value(0.0), Value((y_79840 + 1.05)), Value(1.15), ({ Value t188493 = G.NEON2_2846; element(t188493, ({ Value t188492 = listed({TX(2182), TX(59), TX(2255)}); element(t188492, Jmod(num(get(i_79834, NM(516), SITE(119359))), 3.0)); })); }), ({ const Value t188494[] = {K2_79833, get(i_79834, NM(516), SITE(119360))}; call(G.flick2_2853, undefined, t188494, uint32_t(2)); })}; call(G.neonText_2852, undefined, t188490, uint32_t(8)); });
if (less(get(L5_79843, NM(65), SITE(119361)), Value(0.01), 1)) {
{
(void)({ const Value t188497 = ({ const Value t188495 = K2_79833; ({ const Value t188496[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L5_79843, NM(65), SITE(119362))))))}; invoke(t188495, NM(479), SITE(119363), t188496, uint32_t(2)); }); }); set(c2_79842, NM(27), t188497, SITE(119364)); t188497; });
{ double e_79847 = (-10.0);
for (; (e_79847 <= 10.0); (void)(e_79847 = (e_79847 + 4.0))) {
(void)({ const Value t188499 = c2_79842; ({ const Value t188500[] = {({ const Value t188501 = B14_79835; ({ const Value t188502[] = {Value(e_79847)}; invoke(t188501, NM(481), SITE(119365), t188502, uint32_t(1)); }); }), ({ const Value t188503 = B14_79835; ({ const Value t188504[] = {Value((y_79840 - 0.2))}; invoke(t188503, NM(485), SITE(119366), t188504, uint32_t(1)); }); }), Value((1.4 * num(get(B14_79835, NM(302), SITE(119367))))), Value(1.6)}; invoke(t188499, NM(46), SITE(119368), t188500, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// LIT5 92287
Value w13072(const Call& c) { (void)c;     Value K2_80062 = c[0]; Value P15_80063 = c[1]; Value l_80064 = c[2]; Value col_80065 = c[3]; Value t188762 = c[4]; if (t188762.undef()) t188762 = Value(0.5); Value al_80066 = t188762; 
double v_80067 = (num(get(get(K2_80062, NM(207), SITE(119437)), NM(65), SITE(119438))) * num(al_80066));
if ((v_80067 < 0.02)) {
return undefined;
}
double a0_80068 = 1000000000.0; double a1_80069 = (-1000000000.0);
for (Walk t188763(l_80064); t188763.next();) { const Value t188764 = listOf(t188763.now()); Value b_80071 = element(t188764, 1.0);
{
(void)(a0_80068 = Jmin(a0_80068, Jmax(0.0, num(b_80071))));
(void)(a1_80069 = Jmax(a1_80069, num(b_80071)));
}
}
Value g_80070 = ({ const Value t188765 = get(K2_80062, NM(186), SITE(119439)); ({ const Value t188766[] = {Value(0.0), ({ const Value t188767 = P15_80063; ({ const Value t188768[] = {Value(a0_80068)}; invoke(t188767, NM(485), SITE(119440), t188768, uint32_t(1)); }); }), Value(0.0), ({ const Value t188769 = P15_80063; ({ const Value t188770[] = {Value(a1_80069)}; invoke(t188769, NM(485), SITE(119441), t188770, uint32_t(1)); }); })}; invoke(t188765, NM(301), SITE(119442), t188766, uint32_t(4)); }); });
(void)({ const Value t188771 = g_80070; ({ const Value t188772[] = {Value(0.0), ({ const Value t188773 = K2_80062; ({ const Value t188774[] = {col_80065, Value(v_80067)}; invoke(t188773, NM(479), SITE(119443), t188774, uint32_t(2)); }); })}; invoke(t188771, NM(45), SITE(119444), t188772, uint32_t(2)); }); });
(void)({ const Value t188775 = g_80070; ({ const Value t188776[] = {Value(0.5), ({ const Value t188777 = K2_80062; ({ const Value t188778[] = {col_80065, Value((v_80067 * 0.5))}; invoke(t188777, NM(479), SITE(119445), t188778, uint32_t(2)); }); })}; invoke(t188775, NM(45), SITE(119446), t188776, uint32_t(2)); }); });
(void)({ const Value t188779 = g_80070; ({ const Value t188780[] = {Value(1.0), ({ const Value t188781 = K2_80062; ({ const Value t188782[] = {col_80065, Value((v_80067 * 0.26))}; invoke(t188781, NM(479), SITE(119447), t188782, uint32_t(2)); }); })}; invoke(t188779, NM(45), SITE(119448), t188780, uint32_t(2)); }); });
(void)({ const Value t188783 = P15_80063; ({ const Value t188784[] = {l_80064}; invoke(t188783, NM(314), SITE(119449), t188784, uint32_t(1)); }); });
(void)({ const Value t188785 = g_80070; set(get(K2_80062, NM(186), SITE(119450)), NM(27), t188785, SITE(119451)); t188785; });
(void)({ const Value t188786 = get(K2_80062, NM(186), SITE(119452)); invoke(t188786, NM(204), SITE(119453), nullptr, uint32_t(0)); });
return undefined;
}
// function 93049
Value w13120(const Call& c) { Globals& G = *now_; (void)c;     Value e_80177 = c[0]; 
return ({ const Value t188948 = ({ const Value t188947[] = {e_80177}; call(G.dry_2963, undefined, t188947, uint32_t(1)); }); !truthy(t188948) ? t188948 : Value(less(get(get(e_80177, NM(504), SITE(119613)), NM(608), SITE(119614)), Value(17.0), 1)); });
}
// species 93160
Value w13123(const Call& c) { (void)c;     Value r4_80180 = c[0]; 
return (less(r4_80180, Value(0.62), 0) ? listed({TX(12810), Value(9.0), Value(18.0)}) : (less(r4_80180, Value(0.82), 0) ? listed({TX(1982), Value(12.0), Value(20.0)}) : listed({TX(26), Value(0.5), Value(1.2)})));
}
// function 93260
Value w13133(const Call& c) { (void)c;   const Value k_80224 = c.fn->held_()[0];  Value R6_80226 = c[0]; 
return Value((truthy(element(R6_80226, k_80224)) ? 1.0 : 0.0));
}
// kit3 93746
Value w13151(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80281 = c[0]; Value T6_80282 = c[1]; Value o_80283 = c[2]; 
return ({ const Value t189057 = global(NM(50), SITE(119643)); ({ const Value t189058[] = {f419(({ const Value t189059[] = {K2_80281}; call(G.wintry_3001, undefined, t189059, uint32_t(1)); }), T6_80282, o_80283), made(SHAPE(508), {K2_80281})}; invoke(t189057, NM(55), SITE(119644), t189058, uint32_t(2)); }); });
}
// schoolkids 95830
Value w13376(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81640 = c[0]; Value q2_81641 = c[1]; Value T6_81642 = c[2]; 
if (less(get(get(K2_81640, NM(504), SITE(121849)), NM(542), SITE(121850)), Value(0.4), 1)) {
return undefined;
}
Value P15_81643 = f419(K2_81640, T6_81642, undefined);
(void)({ const Value t192652 = P15_81643; ({ const Value t192653[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P15_81643, NM(190), SITE(121851)), Value(1.1)}; invoke(t192652, NM(210), SITE(121852), t192653, uint32_t(3)); }); });
(void)({ const Value t192654 = P15_81643; ({ const Value t192655[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t192654, NM(487), SITE(121853), t192655, uint32_t(2)); }); });
for (Walk t192656(listed({Value((-0.15)), Value(0.14)})); t192656.next();) { Value a2_81644 = t192656.now();
{
(void)({ const Value t192657 = P15_81643; ({ const Value t192658[] = {a2_81644, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t192657, NM(349), SITE(121854), t192658, uint32_t(5)); }); });
(void)({ const Value t192659 = P15_81643; ({ const Value t192660[] = {listed({listed({listed({a2_81644, Value(2.1)}), listed({a2_81644, Value(1.96)}), listed({Value((num(a2_81644) - 0.07)), Value(1.8)})}), listed({listed({a2_81644, Value(1.96)}), listed({add(a2_81644, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t192659, NM(210), SITE(121855), t192660, uint32_t(3)); }); });
}
}
{ double e_81645 = 0.0;
for (; (e_81645 < 5.0); (e_81645 = (e_81645 + 1.0))) {
(void)({ const Value t192662 = K2_81640; ({ const Value t192663[] = {({ Value t192664 = add(get(q2_81641, NM(103), SITE(121856)), Value(1.2)); add(t192664, Value((e_81645 * 0.8))); }), get(q2_81641, NM(522), SITE(121857)), ({ const Value t192665[] = {K2_81640, ({ Value t192666 = get(q2_81641, NM(532), SITE(121858)); add(t192666, Value(e_81645)); }), made(SHAPE(1990), {Value((truthy(Jmod(e_81645, 2.0)) ? 1.0 : (-1.0))), TX(510), ({ Value t192667 = listed({TX(12910), TX(1419), TX(1447)}); element(t192667, Jmod(e_81645, 3.0)); })})}; call(G.kids_1040, undefined, t192665, uint32_t(3)); })}; invoke(t192662, NM(579), SITE(121859), t192663, uint32_t(3)); }); });
} }
(void)({ const Value t192668[] = {K2_81640, q2_81641, Value((-1.4)), made(SHAPE(277), {Value(1.0), TX(1078)})}; call(G.one7_3028, undefined, t192668, uint32_t(4)); });
return undefined;
}
// guardpost 96093
Value w13407(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81790 = c[0]; Value q2_81791 = c[1]; Value T6_81792 = c[2]; 
Value P15_81793 = f419(K2_81790, T6_81792, undefined);
(void)({ const Value t193029 = P15_81793; ({ const Value t193030[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t193029, NM(488), SITE(122069), t193030, uint32_t(5)); }); });
(void)({ const Value t193031 = P15_81793; ({ const Value t193032[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t193031, NM(488), SITE(122070), t193032, uint32_t(5)); }); });
(void)({ const Value t193033 = P15_81793; ({ const Value t193034[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_81791, NM(532), SITE(122071)), made(SHAPE(514), {Value(1.0)})}; invoke(t193033, NM(495), SITE(122072), t193034, uint32_t(10)); }); });
(void)({ const Value t193035 = P15_81793; ({ const Value t193036[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P15_81793, NM(190), SITE(122073)), Value(2.0)}; invoke(t193035, NM(210), SITE(122074), t193036, uint32_t(3)); }); });
{ double e_81795 = 0.0;
for (; (e_81795 < 7.0); (e_81795 = (e_81795 + 1.0))) {
(void)({ const Value t193038 = P15_81793; ({ const Value t193039[] = {Value((2.0 + (e_81795 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_81795) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t193038, NM(488), SITE(122075), t193039, uint32_t(6)); }); });
} }
Value l_81794 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_81796 = (-9.0);
for (; (a2_81796 <= (-2.0)); (void)(a2_81796 = (a2_81796 + 1.75))) {
(void)({ const Value t193041 = l_81794; ({ const Value t193042[] = {listed({listed({Value(a2_81796), Value(0.0)}), listed({Value(a2_81796), Value(2.2)}), listed({Value((a2_81796 - 0.3)), Value(2.5)})})}; invoke(t193041, NM(2), SITE(122076), t193042, uint32_t(1)); }); });
} }
(void)({ const Value t193043 = P15_81793; ({ const Value t193044[] = {l_81794, get(P15_81793, NM(190), SITE(122077)), Value(0.9)}; invoke(t193043, NM(210), SITE(122078), t193044, uint32_t(3)); }); });
(void)({ const Value t193045 = P15_81793; ({ const Value t193046[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t193045, NM(133), SITE(122079), t193046, uint32_t(4)); }); });
(void)({ const Value t193047[] = {K2_81790, q2_81791, Value(1.7), made(SHAPE(1975), {Value(1.0), TX(12943), TX(12943), Value(1.0), TX(12944)})}; call(G.one7_3028, undefined, t193047, uint32_t(4)); });
return undefined;
}
// function 96274
Value w13428(const Call& c) { (void)c;   const Value K2_81908 = c.fn->held_()[0]; const Value q2_81909 = c.fn->held_()[1];  Value X1_81917 = c[0]; 
return ({ const Value t193330 = get(K2_81908, NM(104), SITE(122258)); ({ const Value t193331[] = {X1_81917, get(q2_81909, NM(522), SITE(122259))}; invoke(t193330, NM(81), SITE(122260), t193331, uint32_t(2)); }); });
}
// function 97801
Value w13537(const Call& c) { (void)c;   const Value f3_82538 = c.fn->held_()[0];  Value __82539 = c[0]; Value i_82540 = c[1]; 
return ({ const Value t194946[] = {add(i_82540, Value(1.0))}; call(f3_82538, undefined, t194946, uint32_t(1)); });
}
// h4 97902
Value f13555(double n3_82669, Value s2_82665) { Globals& G = *now_; 
return ({ const Value t195111[] = {s2_82665, Value(n3_82669)}; call(G.hash_268, undefined, t195111, uint32_t(2)); });
}
// protea 98015
Value w13572(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82795 = c[0]; 
Value L5_82796 = Value(array()); Value W9_82797 = Value(array());
{ double i_82798 = 0.0;
for (; (i_82798 < 6.0); (i_82798 = (i_82798 + 1.0))) {
{
double a2_82799 = ((-1.0) + ((2.0 * i_82798) / 5.0)); double x_82800 = (std::sin(a2_82799) * 0.5); double y_82801 = (0.4 + ((std::cos(a2_82799) * 0.34) * (0.8 + (0.4 * num(({ const Value t195226[] = {s2_82795, Value(i_82798)}; call(G.hash_268, undefined, t195226, uint32_t(2)); }))))));
(void)({ const Value t195227 = L5_82796; ({ const Value t195228[] = {({ const Value t195229[] = {Value(({ double t195230 = (num(s2_82795) * 5.0); (t195230 + i_82798); })), Value(x_82800), Value(y_82801), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_3080, undefined, t195229, uint32_t(7)); })}; invoke(t195227, NM(2), SITE(123321), t195228, uint32_t(1)); }); });
if (less(({ const Value t195231[] = {s2_82795, Value(i_82798), Value(7.0)}; call(G.hash_268, undefined, t195231, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t195232 = W9_82797; ({ const Value t195233[] = {listed({listed({Value((x_82800 - 0.05)), Value((y_82801 + 0.14))}), listed({Value((x_82800 - 0.07)), Value((y_82801 + 0.25))}), listed({Value(x_82800), Value((y_82801 + 0.3))}), listed({Value((x_82800 + 0.07)), Value((y_82801 + 0.25))}), listed({Value((x_82800 + 0.05)), Value((y_82801 + 0.14))})})}; invoke(t195232, NM(2), SITE(123322), t195233, uint32_t(1)); }); });
}
}
} }
return ({ const Value t195234[] = {L5_82796, W9_82797}; call(G.many2_3078, undefined, t195234, uint32_t(2)); });
}
// up6 100228
Value f13835(Value K3_84034, Value X_84035, Value z_84036, Value go4_84037) { 
const Value t198670 = K3_84034; needObject(t198670); Value c2_84038 = get(t198670, NM(186), SITE(125561)); double d_84039 = (less(z_84036, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t198679 = ({ const Value t198671 = K3_84034; ({ const Value t198672[] = {({ const Value t198673 = get(K3_84034, NM(515), SITE(125562)); ({ const Value t198674[] = {X_84035}; invoke(t198673, NM(42), SITE(125563), t198674, uint32_t(1)); }); }), z_84036}; invoke(t198671, NM(524), SITE(125564), t198672, uint32_t(2)); }); }); (num(t198679) - num(({ const Value t198675 = K3_84034; ({ const Value t198676[] = {({ const Value t198677 = get(K3_84034, NM(104), SITE(125565)); ({ const Value t198678[] = {X_84035, z_84036}; invoke(t198677, NM(81), SITE(125566), t198678, uint32_t(2)); }); }), z_84036}; invoke(t198675, NM(524), SITE(125567), t198676, uint32_t(2)); }); }))); })));
if ((d_84039 > (-1.0))) {
return call(go4_84037, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t198680 = c2_84038; invoke(t198680, NM(35), SITE(125568), nullptr, uint32_t(0)); });
(void)({ const Value t198681 = c2_84038; ({ const Value t198682[] = {Value(0.0), Value(d_84039)}; invoke(t198681, NM(187), SITE(125569), t198682, uint32_t(2)); }); });
(void)call(go4_84037, undefined, nullptr, uint32_t(0));
(void)({ const Value t198683 = c2_84038; invoke(t198683, NM(40), SITE(125570), nullptr, uint32_t(0)); });
return undefined;
}
// function 100721
Value w13903(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84240 = c.fn->held_()[0]; const Value r4_84243 = c.fn->held_()[1]; const Value P15_84241 = c.fn->held_()[2]; const Value mat5_84242 = c.fn->held_()[3];   
(void)f3066(S44_84240, (-1.0), 0.67, 1.0, 0.44, G.MANGO_3171, 5.0, MISSING);
if (less(({ const Value t199322[] = {Value(3.0)}; call(r4_84243, undefined, t199322, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_84244 = 0.0;
for (; (e_84244 < 4.0); (e_84244 = (e_84244 + 1.0))) {
{
(void)({ const Value t199324 = P15_84241; ({ const Value t199325[] = {listed({listed({Value((0.02 + (e_84244 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_84244 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_84244 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_84244 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_84244 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_84244 * 0.4))), Value(0.67)})}), ({ const Value t199326[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_84242, undefined, t199326, uint32_t(1)); })}; invoke(t199324, NM(487), SITE(125925), t199325, uint32_t(2)); }); });
(void)({ const Value t199327[] = {S44_84240, Value((0.12 + (e_84244 * 0.4))), Value(1.02)}; call(G.tuft3_3178, undefined, t199327, uint32_t(3)); });
}
} }
} else {
(void)f3066(S44_84240, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_84245 = 0.0;
for (; (e_84245 < 4.0); (e_84245 = (e_84245 + 1.0))) {
(void)({ const Value t199329 = P15_84241; ({ const Value t199330[] = {listed({listed({Value(((-1.5) + (e_84245 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_84245 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_84245 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_84245 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_84245 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_84245 * 0.84))), Value(0.02)})}), ({ const Value t199331[] = {({ Value t199332 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t199332, double(i32(e_84245) & i32(1.0))); })}; call(mat5_84242, undefined, t199331, uint32_t(1)); })}; invoke(t199329, NM(487), SITE(125926), t199330, uint32_t(2)); }); });
} }
return undefined;
}
// temple 102118
Value w14020(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84821 = c[0]; Value i_84822 = c[1]; Value T6_84823 = c[2]; 
const Value t200424 = T6_84823; needObject(t200424); Value r4_84824 = get(t200424, NM(61), SITE(126496)); double dir_84825 = (less(({ const Value t200425[] = {Value(1.0)}; call(r4_84824, undefined, t200425, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_84826 = ({ const Value t200426[] = {K2_84821, i_84822, T6_84823, Value(27.0), Value(dir_84825)}; call(G.street2_3256, undefined, t200426, uint32_t(5)); }); Value wall6_84827 = ({ const Value t200427 = T6_84823; ({ const Value t200428[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t200427, NM(484), SITE(126497), t200428, uint32_t(1)); }); }); Value tile2_84828 = ({ const Value t200429 = T6_84823; ({ const Value t200430[] = {({ Value t200432 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t200432, double(i32((num(({ const Value t200431[] = {Value(2.0)}; call(r4_84824, undefined, t200431, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t200429, NM(484), SITE(126498), t200430, uint32_t(1)); }); }); Value gold2_84829 = ({ const Value t200433 = T6_84823; ({ const Value t200434[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t200433, NM(484), SITE(126499), t200434, uint32_t(1)); }); }); Value rim4_84830 = ({ const Value t200435 = T6_84823; ({ const Value t200436[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t200435, NM(484), SITE(126500), t200436, uint32_t(1)); }); }); const Value t200437 = K2_84821; needObject(t200437); Value c2_84831 = get(t200437, NM(186), SITE(126501)); Value L5_84832 = get(t200437, NM(207), SITE(126502));
(void)({ const double t200438 = 0.9; set(c2_84831, NM(290), Value(t200438), SITE(126503)); t200438; });
(void)({ const Value t200439 = P15_84826; ({ const Value t200440[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t200441 = T6_84823; ({ const Value t200442[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t200441, NM(484), SITE(126504), t200442, uint32_t(1)); }); })}; invoke(t200439, NM(488), SITE(126505), t200440, uint32_t(5)); }); });
(void)({ const Value t200443 = P15_84826; ({ const Value t200444[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall6_84827}; invoke(t200443, NM(488), SITE(126506), t200444, uint32_t(5)); }); });
{ double e_84834 = 0.0;
for (; (e_84834 < 7.0); (e_84834 = (e_84834 + 1.0))) {
(void)({ const Value t200446 = P15_84826; ({ const Value t200447[] = {Value(((-8.6) + (e_84834 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t200448 = T6_84823; ({ const Value t200449[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t200448, NM(484), SITE(126507), t200449, uint32_t(1)); }); }), Value(false)}; invoke(t200446, NM(488), SITE(126508), t200447, uint32_t(6)); }); });
} }
(void)({ const Value t200450 = P15_84826; ({ const Value t200451[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t200452[] = {K2_84821, Value(0.1), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t200452, uint32_t(3)); })}; invoke(t200450, NM(488), SITE(126509), t200451, uint32_t(5)); }); });
for (Walk t200453(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t200453.next();) { const Value t200454 = listOf(t200453.now()); Value w_84835 = element(t200454, 0.0); Value y_84836 = element(t200454, 1.0); Value h4_84837 = element(t200454, 2.0);
{
(void)({ const Value t200455 = P15_84826; ({ const Value t200456[] = {listed({listed({Value((-num(w_84835))), y_84836}), listed({Value(((-num(w_84835)) * 0.82)), add(y_84836, Value(0.5)), Value(((-num(w_84835)) * 0.62)), add(y_84836, h4_84837)}), listed({Value((num(w_84835) * 0.62)), add(y_84836, h4_84837)}), listed({Value((num(w_84835) * 0.82)), add(y_84836, Value(0.5)), w_84835, y_84836})}), tile2_84828}; invoke(t200455, NM(722), SITE(126510), t200456, uint32_t(2)); }); });
(void)({ const Value t200457 = P15_84826; ({ const Value t200458[] = {listed({listed({listed({Value((-num(w_84835))), y_84836}), listed({w_84835, y_84836})})}), rim4_84830, Value(Jmax(1.0, (0.3 * num(get(T6_84823, NM(302), SITE(126511))))))}; invoke(t200457, NM(210), SITE(126512), t200458, uint32_t(3)); }); });
for (Walk t200459(listed({Value((-1.0)), Value(1.0)})); t200459.next();) { Value d_84838 = t200459.now();
(void)({ const Value t200460 = P15_84826; ({ const Value t200461[] = {listed({listed({Value(((num(d_84838) * num(w_84835)) * 0.62)), add(y_84836, h4_84837)}), listed({Value((num(d_84838) * (num(w_84835) * 0.7))), add(add(y_84836, h4_84837), Value(0.2)), Value((num(d_84838) * (num(w_84835) * 0.74))), add(add(y_84836, h4_84837), Value(1.5))})}), null, rim4_84830}; invoke(t200460, NM(722), SITE(126513), t200461, uint32_t(3)); }); });
}
}
}
double S44_84833 = 18.5;
(void)({ const Value t200462 = P15_84826; ({ const Value t200463[] = {Value((S44_84833 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t200464 = T6_84823; ({ const Value t200465[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t200464, NM(484), SITE(126514), t200465, uint32_t(1)); }); })}; invoke(t200462, NM(488), SITE(126515), t200463, uint32_t(5)); }); });
(void)({ const Value t200466 = P15_84826; ({ const Value t200467[] = {listed({listed({Value((S44_84833 - 5.0)), Value(2.4)}), listed({Value((S44_84833 - 4.9)), Value(4.4), Value((S44_84833 - 4.0)), Value(5.0)}), listed({Value((S44_84833 - 3.4)), Value(8.6), Value((S44_84833 - 1.4)), Value(9.6)}), listed({Value((S44_84833 - 0.8)), Value(13.0), Value(S44_84833), Value(19.0)}), listed({Value((S44_84833 + 0.8)), Value(13.0), Value((S44_84833 + 1.4)), Value(9.6)}), listed({Value((S44_84833 + 3.4)), Value(8.6), Value((S44_84833 + 4.0)), Value(5.0)}), listed({Value((S44_84833 + 4.9)), Value(4.4), Value((S44_84833 + 5.0)), Value(2.4)})}), gold2_84829}; invoke(t200466, NM(722), SITE(126516), t200467, uint32_t(2)); }); });
if (less(get(T6_84823, NM(302), SITE(126517)), Value(1.6), 1)) {
(void)({ const Value t200468 = P15_84826; ({ const Value t200469[] = {listed({listed({listed({Value((S44_84833 - 4.0)), Value(5.0)}), listed({Value((S44_84833 + 4.0)), Value(5.0)})}), listed({listed({Value((S44_84833 - 1.5)), Value(9.6)}), listed({Value((S44_84833 + 1.5)), Value(9.6)})}), listed({listed({Value((S44_84833 - 1.1)), Value(11.0)}), listed({Value((S44_84833 + 1.1)), Value(11.0)})}), listed({listed({Value((S44_84833 - 0.8)), Value(12.4)}), listed({Value((S44_84833 + 0.8)), Value(12.4)})})})}; invoke(t200468, NM(210), SITE(126518), t200469, uint32_t(1)); }); });
}
if (less(get(L5_84832, NM(501), SITE(126519)), Value(0.1), 1)) {
{
(void)({ const Value t200472 = ({ const Value t200470 = K2_84821; ({ const Value t200471[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L5_84832, NM(501), SITE(126520)))))}; invoke(t200470, NM(479), SITE(126521), t200471, uint32_t(2)); }); }); set(c2_84831, NM(27), t200472, SITE(126522)); t200472; });
(void)({ const Value t200473 = c2_84831; ({ const Value t200474[] = {Value((num(({ const Value t200475 = P15_84826; ({ const Value t200476[] = {Value((S44_84833 + ((1.4 * num(({ const Value t200477[] = {K2_84821}; call(G.sunSide_1027, undefined, t200477, uint32_t(1)); }))) * dir_84825)))}; invoke(t200475, NM(481), SITE(126523), t200476, uint32_t(1)); }); })) - 0.8)), ({ const Value t200478 = P15_84826; ({ const Value t200479[] = {Value(8.4)}; invoke(t200478, NM(485), SITE(126524), t200479, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T6_84823, NM(302), SITE(126525)))))}; invoke(t200473, NM(46), SITE(126526), t200474, uint32_t(4)); }); });
}
}
(void)({ const Value t200480[] = {K2_84821, ({ const Value t200481 = P15_84826; ({ const Value t200482[] = {Value(S44_84833)}; invoke(t200481, NM(481), SITE(126527), t200482, uint32_t(1)); }); }), ({ const Value t200483 = P15_84826; ({ const Value t200484[] = {Value(6.0)}; invoke(t200483, NM(485), SITE(126528), t200484, uint32_t(1)); }); }), Value((15.0 * num(get(T6_84823, NM(302), SITE(126529))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L5_84832, NM(65), SITE(126530)))))}; call(G.glow3_3199, undefined, t200480, uint32_t(6)); });
if (less(get(L5_84832, NM(65), SITE(126531)), Value(0.01), 1)) {
{
(void)({ const Value t200487 = ({ const Value t200485 = K2_84821; ({ const Value t200486[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L5_84832, NM(65), SITE(126532)))))}; invoke(t200485, NM(479), SITE(126533), t200486, uint32_t(2)); }); }); set(c2_84831, NM(27), t200487, SITE(126534)); t200487; });
(void)({ const Value t200488 = c2_84831; ({ const Value t200489[] = {Value(({ Value t200492 = ({ const Value t200490 = P15_84826; ({ const Value t200491[] = {Value(S44_84833)}; invoke(t200490, NM(481), SITE(126535), t200491, uint32_t(1)); }); }); (num(t200492) - (3.4 * num(get(T6_84823, NM(302), SITE(126536))))); })), ({ const Value t200493 = P15_84826; ({ const Value t200494[] = {Value(9.0)}; invoke(t200493, NM(485), SITE(126537), t200494, uint32_t(1)); }); }), Value((6.8 * num(get(T6_84823, NM(302), SITE(126538))))), Value((6.6 * num(get(T6_84823, NM(302), SITE(126539)))))}; invoke(t200488, NM(46), SITE(126540), t200489, uint32_t(4)); }); });
}
}
if (less(({ const Value t200495[] = {Value(4.0)}; call(r4_84824, undefined, t200495, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t200496 = P15_84826; ({ const Value t200497[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t200498 = T6_84823; ({ const Value t200499[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t200498, NM(484), SITE(126541), t200499, uint32_t(1)); }); }), Value(1.2)}; invoke(t200496, NM(210), SITE(126542), t200497, uint32_t(3)); }); });
(void)({ const Value t200500 = P15_84826; ({ const Value t200501[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K2_84821, NM(507), SITE(126543))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t200502 = T6_84823; ({ const Value t200503[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t200502, NM(484), SITE(126544), t200503, uint32_t(1)); }); })}; invoke(t200500, NM(487), SITE(126545), t200501, uint32_t(2)); }); });
}
return undefined;
}
// dragonfruit 102545
Value w14046(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85117 = c[0]; Value i_85118 = c[1]; Value T6_85119 = c[2]; 
const Value t201472 = K2_85117; needObject(t201472); Value c2_85120 = get(t201472, NM(186), SITE(127177)); Value css12_85121 = get(t201472, NM(479), SITE(127178)); Value L5_85122 = get(t201472, NM(207), SITE(127179)); Value P15_85123 = ({ const Value t201473[] = {K2_85117, get(T6_85119, NM(481), SITE(127180)), add(get(T6_85119, NM(8), SITE(127181)), Value(1.0)), get(T6_85119, NM(302), SITE(127182)), get(T6_85119, NM(49), SITE(127183))}; call(G.pen5_3198, undefined, t201473, uint32_t(5)); }); Value col_85124 = ({ const Value t201474 = T6_85119; ({ const Value t201475[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t201474, NM(484), SITE(127184), t201475, uint32_t(1)); }); });
(void)({ const double t201476 = 0.8; set(c2_85120, NM(290), Value(t201476), SITE(127185)); t201476; });
{ double j_85125 = (-9.0);
for (; (j_85125 <= 9.0); (j_85125 = (j_85125 + 1.0))) {
{
double a2_85126 = (j_85125 * 3.1);
(void)({ const Value t201478 = P15_85123; ({ const Value t201479[] = {listed({listed({listed({Value(a2_85126), Value(0.0)}), listed({Value(a2_85126), Value(1.3)})})}), ({ const Value t201480 = T6_85119; ({ const Value t201481[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t201480, NM(484), SITE(127186), t201481, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T6_85119, NM(302), SITE(127187))))))}; invoke(t201478, NM(210), SITE(127188), t201479, uint32_t(3)); }); });
(void)({ const Value t201482 = P15_85123; ({ const Value t201483[] = {listed({listed({Value((a2_85126 - 0.2)), Value(1.5)}), listed({Value((a2_85126 - 1.2)), Value(2.0), Value((a2_85126 - 1.1)), Value(0.5)}), listed({Value((a2_85126 - 0.7)), Value(1.4), Value(a2_85126), Value(1.7)}), listed({Value((a2_85126 + 0.7)), Value(1.4), Value((a2_85126 + 1.1)), Value(0.5)}), listed({Value((a2_85126 + 1.2)), Value(2.0), Value((a2_85126 + 0.2)), Value(1.5)}), listed({Value(a2_85126), Value(1.9)})}), col_85124}; invoke(t201482, NM(722), SITE(127189), t201483, uint32_t(2)); }); });
if (less(({ const Value t201484[] = {get(i_85118, NM(516), SITE(127190)), Value((j_85125 + 20.0))}; call(G.hash_268, undefined, t201484, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t201485 = P15_85123; ({ const Value t201486[] = {Value((a2_85126 + 0.7)), Value(1.0), Value(0.15), ({ const Value t201487 = T6_85119; ({ const Value t201488[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t201487, NM(484), SITE(127191), t201488, uint32_t(1)); }); }), Value(false)}; invoke(t201485, NM(349), SITE(127192), t201486, uint32_t(5)); }); });
}
}
} }
if (less(get(L5_85122, NM(65), SITE(127193)), Value(0.01), 1)) {
{
(void)({ const Value t201489 = c2_85120; invoke(t201489, NM(35), SITE(127194), nullptr, uint32_t(0)); });
(void)({ const Value t201490 = c2_85120; ({ const Value t201491[] = {get(T6_85119, NM(481), SITE(127195)), ({ const Value t201492 = P15_85123; ({ const Value t201493[] = {Value(1.6)}; invoke(t201492, NM(485), SITE(127196), t201493, uint32_t(1)); }); })}; invoke(t201490, NM(187), SITE(127197), t201491, uint32_t(2)); }); });
(void)({ const Value t201494 = c2_85120; ({ const Value t201495[] = {Value(1.0), Value(0.12)}; invoke(t201494, NM(188), SITE(127198), t201495, uint32_t(2)); }); });
(void)({ const Value t201496[] = {K2_85117, Value(0.0), Value(0.0), Value((34.0 * num(get(T6_85119, NM(302), SITE(127199))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L5_85122, NM(65), SITE(127200)))))}; call(G.glow3_3199, undefined, t201496, uint32_t(6)); });
(void)({ const Value t201497 = c2_85120; invoke(t201497, NM(40), SITE(127201), nullptr, uint32_t(0)); });
Value l_85127 = Value(array());
for (Walk t201498(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t201498.next();) { const Value t201499 = listOf(t201498.now()); Value dz__85128 = element(t201499, 0.0); Value n3_85129 = element(t201499, 1.0);
{
Value z_85130 = add(get(i_85118, NM(522), SITE(127202)), dz__85128); double m3_85131 = ({ Value t201500 = get(K2_85117, NM(116), SITE(127203)); (num(t201500) / num(add(z_85130, get(K2_85117, NM(517), SITE(127204))))); }); double y_85132 = (num(({ const Value t201501 = K2_85117; ({ const Value t201502[] = {Value(1.5), z_85130}; invoke(t201501, NM(524), SITE(127205), t201502, uint32_t(2)); }); })) - (2.0 * m3_85131));
{ double j_85133 = (-num(n3_85129));
for (; less(Value(j_85133), n3_85129, 2); (j_85133 = (j_85133 + 1.0))) {
(void)({ const Value t201504 = l_85127; ({ const Value t201505[] = {listed({({ const Value t201506 = K2_85117; ({ const Value t201507[] = {({ Value t201508 = get(i_85118, NM(103), SITE(127206)); add(t201508, Value((j_85133 * 3.1))); }), z_85130}; invoke(t201506, NM(523), SITE(127207), t201507, uint32_t(2)); }); }), Value(y_85132)})}; invoke(t201504, NM(2), SITE(127208), t201505, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t201510 = ({ const Value t201509[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L5_85122, NM(65), SITE(127209))}; call(css12_85121, undefined, t201509, uint32_t(2)); }); set(c2_85120, NM(27), t201510, SITE(127210)); t201510; });
for (Walk t201511(l_85127); t201511.next();) { const Value t201512 = listOf(t201511.now()); Value x_85134 = element(t201512, 0.0); Value y_85135 = element(t201512, 1.0);
(void)({ const Value t201513 = c2_85120; ({ const Value t201514[] = {Value((num(x_85134) - 0.7)), Value((num(y_85135) - 0.7)), Value(1.5), Value(1.5)}; invoke(t201513, NM(46), SITE(127211), t201514, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 102790
Value w14067(const Call& c) { (void)c;     Value a2_85307 = c[0]; 
return listed({listed({a2_85307, Value(0.0)}), listed({a2_85307, Value(2.3)})});
}
// roof 103546
Value w14116(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85711 = c[0]; Value i_85712 = c[1]; Value B14_85713 = c[2]; Value T6_85714 = c[3]; Value box11_85715 = c[4]; 
Value P15_85716 = ({ const Value t203178[] = {K2_85711, ({ const Value t203179 = B14_85713; ({ const Value t203180[] = {Value(0.0)}; invoke(t203179, NM(481), SITE(128383), t203180, uint32_t(1)); }); }), ({ const Value t203181 = B14_85713; ({ const Value t203182[] = {Value(0.0)}; invoke(t203181, NM(485), SITE(128384), t203182, uint32_t(1)); }); }), get(B14_85713, NM(302), SITE(128385)), get(T6_85714, NM(190), SITE(128386))}; call(G.pen5_3198, undefined, t203178, uint32_t(5)); }); Value F6_85717 = ({ const Value t203183[] = {Value(22.0)}; call(box11_85715, undefined, t203183, uint32_t(1)); }); double y_85718 = 4.9; const Value t203184 = K2_85711; needObject(t203184); Value c2_85720 = get(t203184, NM(186), SITE(128387)); Value L5_85721 = get(t203184, NM(207), SITE(128388)); Value acc_85722 = ({ const Value t203185 = K2_85711; ({ const Value t203186[] = {({ const Value t203187 = T6_85714; ({ const Value t203188[] = {get(T6_85714, NM(1089), SITE(128389))}; invoke(t203187, NM(892), SITE(128390), t203188, uint32_t(1)); }); })}; invoke(t203185, NM(479), SITE(128391), t203186, uint32_t(1)); }); });
for (Walk t203189(listed({Value((-11.5)), Value(11.5)})); t203189.next();) { Value a2_85725 = t203189.now();
(void)({ const Value t203190 = P15_85716; ({ const Value t203191[] = {Value((num(a2_85725) - 0.3)), Value(0.0), Value(0.6), Value(y_85718), f14117(listed({Value(206.0), Value(202.0), Value(190.0)}), K2_85711, T6_85714)}; invoke(t203190, NM(488), SITE(128392), t203191, uint32_t(5)); }); });
}
(void)({ const Value t203192 = c2_85720; invoke(t203192, NM(119), SITE(128393), nullptr, uint32_t(0)); });
(void)({ const Value t203193 = c2_85720; ({ const Value t203194[] = {({ const Value t203195 = B14_85713; ({ const Value t203196[] = {Value((-13.0))}; invoke(t203195, NM(481), SITE(128394), t203196, uint32_t(1)); }); }), ({ const Value t203197 = B14_85713; ({ const Value t203198[] = {Value(y_85718)}; invoke(t203197, NM(485), SITE(128395), t203198, uint32_t(1)); }); })}; invoke(t203193, NM(326), SITE(128396), t203194, uint32_t(2)); }); });
(void)({ const Value t203199 = c2_85720; ({ const Value t203200[] = {({ const Value t203201 = B14_85713; ({ const Value t203202[] = {Value(13.0)}; invoke(t203201, NM(481), SITE(128397), t203202, uint32_t(1)); }); }), ({ const Value t203203 = B14_85713; ({ const Value t203204[] = {Value(y_85718)}; invoke(t203203, NM(485), SITE(128398), t203204, uint32_t(1)); }); })}; invoke(t203199, NM(276), SITE(128399), t203200, uint32_t(2)); }); });
(void)({ const Value t203205 = c2_85720; ({ const Value t203206[] = {({ const Value t203207 = F6_85717; ({ const Value t203208[] = {Value(13.0)}; invoke(t203207, NM(481), SITE(128400), t203208, uint32_t(1)); }); }), ({ const Value t203209 = F6_85717; ({ const Value t203210[] = {Value(y_85718)}; invoke(t203209, NM(485), SITE(128401), t203210, uint32_t(1)); }); })}; invoke(t203205, NM(276), SITE(128402), t203206, uint32_t(2)); }); });
(void)({ const Value t203211 = c2_85720; ({ const Value t203212[] = {({ const Value t203213 = F6_85717; ({ const Value t203214[] = {Value((-13.0))}; invoke(t203213, NM(481), SITE(128403), t203214, uint32_t(1)); }); }), ({ const Value t203215 = F6_85717; ({ const Value t203216[] = {Value(y_85718)}; invoke(t203215, NM(485), SITE(128404), t203216, uint32_t(1)); }); })}; invoke(t203211, NM(276), SITE(128405), t203212, uint32_t(2)); }); });
(void)({ const Value t203217 = c2_85720; invoke(t203217, NM(277), SITE(128406), nullptr, uint32_t(0)); });
(void)({ const Value t203224 = ({ const Value t203218 = K2_85711; ({ const Value t203219[] = {({ const Value t203220 = K2_85711; ({ const Value t203221[] = {({ const Value t203222 = T6_85714; ({ const Value t203223[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t203222, NM(892), SITE(128407), t203223, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L5_85721, NM(65), SITE(128408)))))}; invoke(t203220, NM(480), SITE(128409), t203221, uint32_t(3)); }); })}; invoke(t203218, NM(479), SITE(128410), t203219, uint32_t(1)); }); }); set(c2_85720, NM(27), t203224, SITE(128411)); t203224; });
(void)({ const Value t203225 = c2_85720; invoke(t203225, NM(204), SITE(128412), nullptr, uint32_t(0)); });
(void)({ const Value t203226 = P15_85716; ({ const Value t203227[] = {Value((-13.6)), Value((y_85718 - 0.1)), Value(27.2), Value(1.3), f14117(listed({Value(226.0), Value(222.0), Value(208.0)}), K2_85711, T6_85714)}; invoke(t203226, NM(488), SITE(128413), t203227, uint32_t(5)); }); });
Value fuel2_85723 = ({ const Value t203229 = ({ const Value t203228[] = {get(K2_85711, NM(515), SITE(128414)), get(i_85712, NM(103), SITE(128415)), TX(54)}; call(G.wordAt_1196, undefined, t203228, uint32_t(3)); }); truthy(t203229) ? t203229 : TX(13169); });
(void)({ const Value t203230 = P15_85716; ({ const Value t203231[] = {Value((-13.6)), Value((y_85718 + 0.04)), Value(27.2), Value((truthy(({ const Value t203232[] = {fuel2_85723}; call(G.own2_1203, undefined, t203232, uint32_t(1)); })) ? 0.92 : 0.84)), acc_85722, Value(false)}; invoke(t203230, NM(488), SITE(128416), t203231, uint32_t(6)); }); });
if (equal(({ const Value t203233[] = {get(K2_85711, NM(515), SITE(128417)), get(i_85712, NM(103), SITE(128418))}; call(G.peopleAt_1189, undefined, t203233, uint32_t(2)); }), TX(1297))) {
(void)({ const Value t203234 = P15_85716; ({ const Value t203235[] = {Value((-13.6)), Value((y_85718 + 1.0)), Value(27.2), Value(0.1), f14117(listed({Value(76.0), Value(154.0), Value(150.0)}), K2_85711, T6_85714), Value(false)}; invoke(t203234, NM(488), SITE(128419), t203235, uint32_t(6)); }); });
}
(void)({ const Value t203236 = P15_85716; ({ const Value t203237[] = {fuel2_85723, Value(0.0), Value((y_85718 + (truthy(({ const Value t203238[] = {fuel2_85723}; call(G.own2_1203, undefined, t203238, uint32_t(1)); })) ? 0.22 : 0.16))), Value((truthy(({ const Value t203239[] = {fuel2_85723}; call(G.own2_1203, undefined, t203239, uint32_t(1)); })) ? 0.52 : 0.62)), ({ const Value t203240 = K2_85711; ({ const Value t203241[] = {G.WHITE14_3188, Value(0.96)}; invoke(t203240, NM(479), SITE(128420), t203241, uint32_t(2)); }); })}; invoke(t203236, NM(39), SITE(128421), t203237, uint32_t(5)); }); });
(void)({ const Value t203242[] = {K2_85711, P15_85716, listed({listed({listed({Value((-13.6)), Value((y_85718 + 1.22))}), listed({Value(13.6), Value((y_85718 + 1.22))})})}), ({ Value t203244 = G.NEON3_3193; element(t203244, ({ Value t203243 = listed({TX(57), TX(59), TX(2256)}); element(t203243, Jmod(num(get(i_85712, NM(516), SITE(128422))), 3.0)); })); }), Value(1.2)}; call(G.tube6_3200, undefined, t203242, uint32_t(5)); });
if (less(get(L5_85721, NM(65), SITE(128423)), Value(0.01), 1)) {
{
(void)({ const Value t203248 = ({ const Value t203245 = K2_85711; ({ const Value t203246[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t203247[] = {get(L5_85721, NM(65), SITE(128424)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t203247, uint32_t(3)); }))))}; invoke(t203245, NM(479), SITE(128425), t203246, uint32_t(2)); }); }); set(c2_85720, NM(27), t203248, SITE(128426)); t203248; });
{ double e_85726 = (-10.0);
for (; (e_85726 <= 10.0); (void)(e_85726 = (e_85726 + 4.0))) {
(void)({ const Value t203250 = c2_85720; ({ const Value t203251[] = {({ const Value t203252 = B14_85713; ({ const Value t203253[] = {Value(e_85726)}; invoke(t203252, NM(481), SITE(128427), t203253, uint32_t(1)); }); }), ({ const Value t203254 = B14_85713; ({ const Value t203255[] = {Value((y_85718 - 0.16))}; invoke(t203254, NM(485), SITE(128428), t203255, uint32_t(1)); }); }), Value((1.8 * num(get(B14_85713, NM(302), SITE(128429))))), Value(1.7)}; invoke(t203250, NM(46), SITE(128430), t203251, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// jeeps 104546
Value w14161(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86006 = c[0]; Value i_86007 = c[1]; Value T6_86008 = c[2]; 
const Value t204026 = T6_86008; needObject(t204026); Value r4_86009 = get(t204026, NM(61), SITE(128864)); Value H7_86010 = Value(function(w14162, "H7", 1, {K2_86006, i_86007}, 2)); double n3_86011 = (5.0 + double(i32((num(({ const Value t204027[] = {Value(1.0)}; call(r4_86009, undefined, t204027, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P15_86012 = ({ const Value t204028[] = {K2_86006, T6_86008}; call(G.P0_3278, undefined, t204028, uint32_t(2)); });
{ double e_86014 = 0.0;
for (; (e_86014 < n3_86011); (e_86014 = (e_86014 + 1.0))) {
(void)({ const Value t204030 = K2_86006; ({ const Value t204031[] = {made(SHAPE(521), {TX(186), Value(({ double t204032 = (num(get(i_86007, NM(103), SITE(128865))) - 13.0); (t204032 + (e_86014 * 5.6)); })), Value((less(({ const Value t204033[] = {Value(2.0)}; call(r4_86009, undefined, t204033, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t204035 = listed({TX(13170), TX(13171), TX(13172), TX(13173), TX(13174), TX(13175), TX(11762)}); element(t204035, Jmod(num(({ double t204034 = e_86014; add(Value(t204034), get(i_86007, NM(516), SITE(128866))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_86007, NM(522), SITE(128867)), H7_86010}; invoke(t204030, NM(1604), SITE(128868), t204031, uint32_t(3)); }); });
} }
(void)({ const Value t204036 = P15_86012; ({ const Value t204037[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t204038 = T6_86008; ({ const Value t204039[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t204038, NM(484), SITE(128869), t204039, uint32_t(1)); }); })}; invoke(t204036, NM(487), SITE(128870), t204037, uint32_t(2)); }); });
(void)({ const Value t204040 = P15_86012; ({ const Value t204041[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t204042 = T6_86008; ({ const Value t204043[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t204042, NM(484), SITE(128871), t204043, uint32_t(1)); }); })}; invoke(t204040, NM(488), SITE(128872), t204041, uint32_t(5)); }); });
(void)({ const Value t204044 = K2_86006; ({ const Value t204045[] = {Value((num(get(i_86007, NM(103), SITE(128873))) - 19.0)), Value((num(get(i_86007, NM(522), SITE(128874))) - 0.6)), ({ Obj* t204046 = object(3); copyInto(t204046, ({ const Value t204047 = K2_86006; ({ const Value t204048[] = {get(i_86007, NM(516), SITE(128875))}; invoke(t204047, NM(578), SITE(128876), t204048, uint32_t(1)); }); })); t204046->put(NM(84), TX(1078)); t204046->put(NM(370), Value((-1.0))); Value{t204046}; })}; invoke(t204044, NM(579), SITE(128877), t204045, uint32_t(3)); }); });
{ double e_86015 = 0.0;
for (; (e_86015 < 2.0); (e_86015 = (e_86015 + 1.0))) {
(void)({ const Value t204050 = K2_86006; ({ const Value t204051[] = {Value(({ double t204052 = (num(get(i_86007, NM(103), SITE(128878))) - 15.5); (t204052 + (e_86015 * 1.2)); })), Value((num(get(i_86007, NM(522), SITE(128879))) - 1.4)), ({ Obj* t204053 = object(3); copyInto(t204053, ({ const Value t204054 = K2_86006; ({ const Value t204055[] = {({ Value t204056 = add(get(i_86007, NM(516), SITE(128880)), Value(2.0)); add(t204056, Value(e_86015)); })}; invoke(t204054, NM(578), SITE(128881), t204055, uint32_t(1)); }); })); t204053->put(NM(361), (truthy(e_86015) ? TX(1417) : TX(509))); t204053->put(NM(370), Value(1.0)); Value{t204053}; })}; invoke(t204050, NM(579), SITE(128882), t204051, uint32_t(3)); }); });
} }
if (less(get(get(K2_86006, NM(207), SITE(128883)), NM(65), SITE(128884)), Value(0.01), 1)) {
(void)({ const Value t204057[] = {K2_86006, P15_86012, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM16_3275, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t204057, uint32_t(6)); });
}
return undefined;
}
// bunch 105243
Value f14221(double a2_86529, double b_86530, double e_86531, Value q2_86524, Value P15_86526, Value f3_86527, Value T6_86525) { Globals& G = *now_; 
Value l_86532 = Value(array());
{ double k_86533 = 0.0;
for (; (k_86533 < 11.0); (k_86533 = (k_86533 + 1.0))) {
{
double g_86534 = ({ double t205607 = (k_86533 / 11.0); (t205607 * G.TAU42_3273); }); double R6_86535 = ({ double t205609 = (truthy(double(i32(k_86533) & i32(1.0))) ? 0.25 : 0.2); (t205609 * (1.0 + (0.2 * num(({ const Value t205608[] = {get(q2_86524, NM(532), SITE(129825)), Value(e_86531), Value(k_86533)}; call(G.hash_268, undefined, t205608, uint32_t(3)); }))))); });
(void)({ const Value t205610 = l_86532; ({ const Value t205611[] = {listed({Value((a2_86529 + ((std::cos(g_86534) * R6_86535) * 1.1))), Value((b_86530 + (std::sin(g_86534) * R6_86535)))})}; invoke(t205610, NM(2), SITE(129826), t205611, uint32_t(1)); }); });
}
} }
(void)({ const Value t205612 = P15_86526; ({ const Value t205613[] = {l_86532, ({ const Value t205614[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_86531, 3.0))}; call(f3_86527, undefined, t205614, uint32_t(1)); }), Value(less(get(T6_86525, NM(302), SITE(129827)), Value(6.0), 1))}; invoke(t205612, NM(487), SITE(129828), t205613, uint32_t(3)); }); });
return undefined;
}
// function 105260
Value w14223(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_86542 = c.fn->held_()[0]; Box* j_86544 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_86541 = c.fn->held_()[2];  Value K3_86548 = c[0]; 
{ double e_86549 = 0.0;
for (; (e_86549 < 14.0); (e_86549 = (e_86549 + 1.0))) {
if (less(({ const Value t205634 = T6_86542; ({ const Value t205635[] = {Value(({ double t205636 = (20.0 + e_86549); (t205636 + (num(j_86544->v) * 20.0)); }))}; invoke(t205634, NM(61), SITE(129846), t205635, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t205641 = listOf(({ const Value t205637[] = {K3_86548, ({ Value t205639 = ({ Value t205638 = get(q2_86541, NM(103), SITE(129847)); add(t205638, Value(((e_86549 - 6.0) * 0.86))); }); add(t205639, Value((num(j_86544->v) * 0.3))); }), ({ Value t205640 = get(q2_86541, NM(522), SITE(129848)); add(t205640, Value((num(j_86544->v) * 1.9))); })}; call(G.foot4_3249, undefined, t205637, uint32_t(3)); })); Value x_86550 = element(t205641, 0.0); Value y_86551 = element(t205641, 1.0); Value m3_86552 = element(t205641, 2.0);
(void)({ const Value t205642[] = {({ const Value t205643[] = {K3_86548, x_86550, y_86551, m3_86552, get(T6_86542, NM(190), SITE(129849))}; call(G.pen5_3198, undefined, t205643, uint32_t(5)); }), Value(std::fabs(num(({ double t205645 = ({ double t205644 = (num(get(q2_86541, NM(532), SITE(129850))) * 3.0); (t205644 + (e_86549 * 5.0)); }); add(Value(t205645), j_86544->v); })))), get(T6_86542, NM(204), SITE(129851))}; call(G.rear_3264, undefined, t205642, uint32_t(3)); });
}
}
} }
return undefined;
}
// marabout 106225
Value w14291(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86991 = c[0]; Value i_86992 = c[1]; Value T6_86993 = c[2]; 
Value P15_86994 = ({ const Value t206759[] = {K2_86991, T6_86993, Value(1.0), Value(1.0)}; call(G.P02_3314, undefined, t206759, uint32_t(4)); }); Value w_86995 = ({ const Value t206760 = T6_86993; ({ const Value t206761[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t206760, NM(484), SITE(130462), t206761, uint32_t(1)); }); });
(void)({ const Value t206762 = P15_86994; ({ const Value t206763[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_86995}; invoke(t206762, NM(488), SITE(130463), t206763, uint32_t(5)); }); });
for (Walk t206764(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t206764.next();) { Value a2_86996 = t206764.now();
(void)({ const Value t206765 = P15_86994; ({ const Value t206766[] = {listed({listed({a2_86996, Value(3.6)}), listed({add(a2_86996, Value(0.1)), Value(4.1)}), listed({add(a2_86996, Value(0.35)), Value(4.4)}), listed({add(a2_86996, Value(0.6)), Value(4.1)}), listed({add(a2_86996, Value(0.7)), Value(3.6)})}), w_86995}; invoke(t206765, NM(487), SITE(130464), t206766, uint32_t(2)); }); });
}
(void)({ const Value t206767 = P15_86994; ({ const Value t206768[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_86995}; invoke(t206767, NM(722), SITE(130465), t206768, uint32_t(2)); }); });
(void)({ const Value t206769 = P15_86994; ({ const Value t206770[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t206771 = T6_86993; ({ const Value t206772[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t206771, NM(484), SITE(130466), t206772, uint32_t(1)); }); })}; invoke(t206769, NM(349), SITE(130467), t206770, uint32_t(4)); }); });
(void)({ const Value t206773 = P15_86994; ({ const Value t206774[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t206775 = T6_86993; ({ const Value t206776[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t206775, NM(484), SITE(130468), t206776, uint32_t(1)); }); })}; invoke(t206773, NM(722), SITE(130469), t206774, uint32_t(2)); }); });
(void)({ const Value t206777 = P15_86994; ({ const Value t206778[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_86995}; invoke(t206777, NM(488), SITE(130470), t206778, uint32_t(5)); }); });
(void)({ const Value t206779 = P15_86994; ({ const Value t206780[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_86995}; invoke(t206779, NM(488), SITE(130471), t206780, uint32_t(5)); }); });
(void)({ Value t206781 = add(get(i_86992, NM(103), SITE(130472)), Value(7.0)); Value t206782 = add(get(i_86992, NM(522), SITE(130473)), Value(1.0)); double t206783 = double(i32(num(get(i_86992, NM(516), SITE(130474)))) & i32(7.0)); f3001(K2_86991, TX(13076), t206781, t206782, Value(5.0), Value(t206783), get(T6_86993, NM(484), SITE(130475)), undefined, undefined); });
if (less(get(get(K2_86991, NM(207), SITE(130476)), NM(65), SITE(130477)), Value(0.01), 1)) {
(void)({ const Value t206784[] = {K2_86991, P15_86994, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_3313, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t206784, uint32_t(6)); });
}
return undefined;
}
// eve 106877
Value w14368(const Call& c) { (void)c;     Value e_87476 = c[0]; 
return Value((less(get(e_87476, NM(65), SITE(131397)), Value(0.35), 1) && less(get(get(e_87476, NM(504), SITE(131398)), NM(542), SITE(131399)), Value(0.2), 0)));
}
// species 108028
Value w14420(const Call& c) { (void)c;     Value r4_87618 = c[0]; 
return (less(r4_87618, Value(0.8), 0) ? listed({TX(2241), Value(8.0), Value(14.0)}) : listed({TX(2178), Value(6.0), Value(9.0)}));
}
// wat 108578
Value w14487(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87830 = c[0]; Value i_87831 = c[1]; Value T6_87832 = c[2]; 
Value P15_87833 = ({ const Value t208986[] = {K2_87830, T6_87832, i_87831}; call(G.P03_3400, undefined, t208986, uint32_t(3)); }); Value mat5_87834 = ({ const Value t208987[] = {K2_87830}; call(G.near6_3195, undefined, t208987, uint32_t(1)); }); const Value t208988 = K2_87830; needObject(t208988); Value L5_87835 = get(t208988, NM(207), SITE(131789)); Value gold2_87836 = ({ const Value t208989[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_87834, undefined, t208989, uint32_t(1)); }); Value red_87837 = ({ const Value t208990[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_87834, undefined, t208990, uint32_t(1)); }); Value rim4_87838 = ({ const Value t208991[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_87834, undefined, t208991, uint32_t(1)); }); Value w_87839 = ({ const Value t208992[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_87834, undefined, t208992, uint32_t(1)); });
(void)({ const Value t208993 = P15_87833; ({ const Value t208994[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t208995[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_87834, undefined, t208995, uint32_t(1)); })}; invoke(t208993, NM(488), SITE(131790), t208994, uint32_t(5)); }); });
(void)({ const Value t208996 = P15_87833; ({ const Value t208997[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_87839}; invoke(t208996, NM(488), SITE(131791), t208997, uint32_t(5)); }); });
(void)({ const Value t208998 = P15_87833; ({ const Value t208999[] = {({ const Value t209002 = ({ const Value t209000 = global(NM(122), SITE(131792)); ({ const Value t209001[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w14488, "", 2, {}, 2))}; invoke(t209000, NM(123), SITE(131793), t209001, uint32_t(2)); }); }); ({ const Value t209003[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t209002, NM(358), SITE(131794), t209003, uint32_t(1)); }); }), gold2_87836, Value(1.4)}; invoke(t208998, NM(210), SITE(131795), t208999, uint32_t(3)); }); });
(void)({ const Value t209004 = P15_87833; ({ const Value t209005[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_87839}; invoke(t209004, NM(488), SITE(131796), t209005, uint32_t(5)); }); });
{ double e_87843 = 0.0;
for (; (e_87843 < 8.0); (e_87843 = (e_87843 + 1.0))) {
{
double x_87844 = ((-13.8) + (e_87843 * 3.94));
(void)({ const Value t209007 = P15_87833; ({ const Value t209008[] = {Value((x_87844 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold2_87836}; invoke(t209007, NM(488), SITE(131797), t209008, uint32_t(5)); }); });
(void)({ const Value t209009 = P15_87833; ({ const Value t209010[] = {listed({listed({Value((x_87844 - 0.7)), Value(8.9)}), listed({Value(x_87844), Value(7.7)}), listed({Value((x_87844 + 0.7)), Value(8.9)})}), gold2_87836, Value(false)}; invoke(t209009, NM(487), SITE(131798), t209010, uint32_t(3)); }); });
}
} }
for (Walk t209011(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t209011.next();) { Value x_87845 = t209011.now();
{
(void)({ const Value t209012 = P15_87833; ({ const Value t209013[] = {Value((num(x_87845) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t209014[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_87834, undefined, t209014, uint32_t(1)); })}; invoke(t209012, NM(488), SITE(131799), t209013, uint32_t(5)); }); });
(void)({ const Value t209015 = P15_87833; ({ const Value t209016[] = {listed({listed({Value((num(x_87845) - 0.95)), Value(6.6)}), listed({x_87845, Value(8.2)}), listed({add(x_87845, Value(0.95)), Value(6.6)})}), gold2_87836}; invoke(t209015, NM(487), SITE(131800), t209016, uint32_t(2)); }); });
}
}
(void)({ const Value t209017 = P15_87833; ({ const Value t209018[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t209019 = K2_87830; ({ const Value t209020[] = {({ const Value t209021 = K2_87830; ({ const Value t209022[] = {({ const Value t209023 = L5_87835; ({ const Value t209024[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t209023, NM(193), SITE(131801), t209024, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L5_87835, NM(65), SITE(131802)))))}; invoke(t209021, NM(480), SITE(131803), t209022, uint32_t(3)); }); })}; invoke(t209019, NM(479), SITE(131804), t209020, uint32_t(1)); }); })}; invoke(t209017, NM(488), SITE(131805), t209018, uint32_t(5)); }); });
(void)({ const Value t209025 = P15_87833; ({ const Value t209026[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold2_87836}; invoke(t209025, NM(487), SITE(131806), t209026, uint32_t(2)); }); });

(void)f14489(17.6, 8.6, 3.0, 0.55, P15_87833, red_87837, rim4_87838, T6_87832, gold2_87836);
(void)f14489(14.0, 11.0, 3.2, 0.5, P15_87833, red_87837, rim4_87838, T6_87832, gold2_87836);
(void)({ const Value t209027 = P15_87833; ({ const Value t209028[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold2_87836}; invoke(t209027, NM(487), SITE(131807), t209028, uint32_t(2)); }); });
(void)({ const Value t209029 = P15_87833; ({ const Value t209030[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_87837}; invoke(t209029, NM(487), SITE(131808), t209030, uint32_t(2)); }); });
(void)({ const Value t209031 = P15_87833; ({ const Value t209032[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold2_87836, Value(false)}; invoke(t209031, NM(487), SITE(131809), t209032, uint32_t(3)); }); });
for (Walk t209033(listed({Value((-1.0)), Value(1.0)})); t209033.next();) { Value d_87851 = t209033.now();
(void)({ const Value t209034 = P15_87833; ({ const Value t209035[] = {listed({listed({Value((num(d_87851) * 7.4)), Value(11.4)}), listed({Value((num(d_87851) * 8.8)), Value(11.6), Value((num(d_87851) * 9.1)), Value(13.6)})}), null, gold2_87836, Value(Jmax(1.4, (0.24 * num(get(T6_87832, NM(302), SITE(131810))))))}; invoke(t209034, NM(722), SITE(131811), t209035, uint32_t(4)); }); });
}
(void)({ const Value t209036 = P15_87833; ({ const Value t209037[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold2_87836}; invoke(t209036, NM(487), SITE(131812), t209037, uint32_t(2)); }); });
if (less(get(L5_87835, NM(65), SITE(131813)), Value(0.02), 1)) {
{
(void)({ const Value t209038[] = {K2_87830, ({ const Value t209039 = P15_87833; ({ const Value t209040[] = {Value(0.0)}; invoke(t209039, NM(481), SITE(131814), t209040, uint32_t(1)); }); }), ({ const Value t209041 = P15_87833; ({ const Value t209042[] = {Value(9.0)}; invoke(t209041, NM(485), SITE(131815), t209042, uint32_t(1)); }); }), Value((24.0 * num(get(T6_87832, NM(302), SITE(131816))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L5_87835, NM(65), SITE(131817)))))}; call(G.glow3_3199, undefined, t209038, uint32_t(6)); });
(void)({ const Value t209043[] = {K2_87830, P15_87833, ({ const Value t209044 = global(NM(122), SITE(131818)); ({ const Value t209045[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14490, "", 2, {}, 2))}; invoke(t209044, NM(123), SITE(131819), t209045, uint32_t(2)); }); }), G.WARM14_3158, Value(1.0), Value(2.0)}; call(G.lampRow_3258, undefined, t209043, uint32_t(6)); });
}
}
for (Walk t209046(listed({Value((-1.0)), Value(1.0)})); t209046.next();) { Value d_87854 = t209046.now();
{
(void)({ const Value t209047 = P15_87833; ({ const Value t209048[] = {listed({listed({listed({Value((num(d_87854) * 19.0)), Value(0.0)}), listed({Value((num(d_87854) * 19.0)), Value(8.0)})})}), gold2_87836, Value(1.6)}; invoke(t209047, NM(210), SITE(131820), t209048, uint32_t(3)); }); });
(void)({ const Value t209049 = P15_87833; ({ const Value t209050[] = {listed({listed({Value((num(d_87854) * 19.0)), Value(8.0)}), listed({Value(((num(d_87854) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K2_87830, NM(507), SITE(131821))) * 2.6)))))}), listed({Value(((num(d_87854) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_87854) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_87854) * 19.0)), Value(5.6)})}), ({ const Value t209051[] = {(less(d_87854, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_87834, undefined, t209051, uint32_t(1)); })}; invoke(t209049, NM(487), SITE(131822), t209050, uint32_t(2)); }); });
}
}
if ((less(get(K2_87830, NM(633), SITE(131823)), Value(5.5), 1) && less(get(K2_87830, NM(633), SITE(131824)), Value(18.5), 0))) {
{ double e_87855 = 0.0;
for (; (e_87855 < 4.0); (e_87855 = (e_87855 + 1.0))) {
(void)({ const Value t209053 = K2_87830; ({ const Value t209054[] = {Value(({ double t209055 = (num(get(i_87831, NM(103), SITE(131825))) - 6.0); (t209055 + (e_87855 * 3.4)); })), Value((num(get(i_87831, NM(522), SITE(131826))) - 1.2)), ({ Obj* t209056 = object(3); copyInto(t209056, ({ const Value t209057 = K2_87830; ({ const Value t209058[] = {Value(double(i32(num(({ Value t209059 = get(i_87831, NM(516), SITE(131827)); add(t209059, Value(e_87855)); }))) & i32(4095.0)))}; invoke(t209057, NM(578), SITE(131828), t209058, uint32_t(1)); }); })); copyInto(t209056, ((e_87855 < 3.0) ? made(SHAPE(2115), {TX(13137), TX(13137), TX(12887)}) : Value(object()))); t209056->put(NM(370), Value((truthy(double(i32(e_87855) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t209056}; })}; invoke(t209053, NM(579), SITE(131829), t209054, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 109514
Value w14547(const Call& c) { Globals& G = *now_; (void)c;     Value K0_87999 = c[0]; 
Value K2_88000 = ({ const Value t209246[] = {K0_87999}; call(G.onPavement_3165, undefined, t209246, uint32_t(1)); }); Value t_88001 = ({ const Value t209247 = get(K2_88000, NM(450), SITE(131886)); ({ const Value t209248[] = {Value(function(w14548, "", 1, {K2_88000}, 2))}; invoke(t209247, NM(208), SITE(131887), t209248, uint32_t(1)); }); }); Value look7_88002 = ({ const Value t209253 = t_88001; !truthy(t209253) ? t209253 : get(({ Value t209252 = get(K2_88000, NM(619), SITE(131888)); element(t209252, get(({ const Value t209249 = get(K2_88000, NM(515), SITE(131889)); ({ const Value t209250[] = {Value((num(({ Value t209251 = get(t_88001, NM(103), SITE(131890)); add(t209251, get(t_88001, NM(101), SITE(131891))); })) / 2.0))}; invoke(t209249, NM(455), SITE(131892), t209250, uint32_t(1)); }); }), NM(199), SITE(131893))); }), NM(256), SITE(131894)); });
if ((equal(look7_88002, TX(2180)) || equal(look7_88002, TX(13219)))) {
(void)({ const Value t209254[] = {K2_88000, look7_88002}; call(G.fronts10_3398, undefined, t209254, uint32_t(2)); });
} else {
(void)({ const Value t209255 = G.more4_3304; ({ const Value t209256[] = {K2_88000}; invoke(t209255, NM(1491), SITE(131895), t209256, uint32_t(1)); }); });
}
return undefined;
}
// function 109515
Value w14548(const Call& c) { (void)c;   const Value K2_88000 = c.fn->held_()[0];  Value q2_88003 = c[0]; 
return Value(((equal(get(q2_88003, NM(83), SITE(131896)), TX(486)) && ({ double t209257 = (num(get(q2_88003, NM(103), SITE(131897))) - 700.0); less(Value(t209257), get(K2_88000, NM(103), SITE(131898)), 0); })) && ({ Value t209258 = add(get(q2_88003, NM(101), SITE(131899)), Value(700.0)); less(t209258, get(K2_88000, NM(103), SITE(131900)), 1); })));
}
// function 109527
Value w14551(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_88009 = c.fn->held_()[0];  Value K2_88010 = c[0]; Value i_88011 = c[1]; Value T6_88012 = c[2]; 
if ((({ Value t209276 = ({ const Value t209270 = get(K2_88010, NM(104), SITE(131915)); ({ const Value t209271[] = {Value((num(get(i_88011, NM(103), SITE(131916))) - 14.0)), get(i_88011, NM(522), SITE(131917))}; invoke(t209270, NM(81), SITE(131918), t209271, uint32_t(2)); }); }); Value t209277 = ({ const Value t209272 = get(K2_88010, NM(104), SITE(131919)); ({ const Value t209273[] = {get(i_88011, NM(103), SITE(131920)), get(i_88011, NM(522), SITE(131921))}; invoke(t209272, NM(81), SITE(131922), t209273, uint32_t(2)); }); }); Jmin(Jmin(num(t209276), num(t209277)), num(({ const Value t209274 = get(K2_88010, NM(104), SITE(131923)); ({ const Value t209275[] = {add(get(i_88011, NM(103), SITE(131924)), Value(14.0)), get(i_88011, NM(522), SITE(131925))}; invoke(t209274, NM(81), SITE(131926), t209275, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t209278 = f3_88009; ({ const Value t209279[] = {get(G.asia_3431, NM(1485), SITE(131927)), K2_88010, i_88011, T6_88012}; invoke(t209278, NM(467), SITE(131928), t209279, uint32_t(4)); }); });
}
return undefined;
}
// royal 109703
Value w14574(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209485[] = {Value(4.0), ({ const Value t209486[] = {G.royal_3453}; call(G.mid3_3228, undefined, t209486, uint32_t(1)); })}; call(G.set7_3205, undefined, t209485, uint32_t(2)); });
}
// pinkbird 111202
Value w14689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88985 = c[0]; Value q2_88986 = c[1]; Value T6_88987 = c[2]; 
Value P15_88988 = ({ const Value t212143[] = {K2_88985, T6_88987}; call(G.small6_3446, undefined, t212143, uint32_t(2)); });
for (Walk t212144(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t212144.next();) { const Value t212145 = listOf(t212144.now()); Value a2_88989 = element(t212145, 0.0); Value d_88990 = element(t212145, 1.0);
{
(void)({ const Value t212146 = P15_88988; ({ const Value t212147[] = {listed({listed({listed({a2_88989, Value(0.0)}), listed({a2_88989, Value(0.55)})}), listed({listed({add(a2_88989, Value((0.08 * num(d_88990)))), Value(0.0)}), listed({add(a2_88989, Value((0.08 * num(d_88990)))), Value(0.55)})})}), get(T6_88987, NM(190), SITE(133634)), Value(0.9)}; invoke(t212146, NM(210), SITE(133635), t212147, uint32_t(3)); }); });
(void)({ const Value t212148 = P15_88988; ({ const Value t212149[] = {listed({listed({Value((num(a2_88989) - (0.36 * num(d_88990)))), Value(0.72)}), listed({Value((num(a2_88989) - (0.1 * num(d_88990)))), Value(0.45), add(a2_88989, Value((0.2 * num(d_88990)))), Value(0.58)}), listed({add(a2_88989, Value((0.32 * num(d_88990)))), Value(0.8), add(a2_88989, Value((0.16 * num(d_88990)))), Value(0.98)}), listed({add(a2_88989, Value((0.06 * num(d_88990)))), Value(1.14), add(a2_88989, Value((0.24 * num(d_88990)))), Value(1.16)}), listed({add(a2_88989, Value((0.4 * num(d_88990)))), Value(1.12), add(a2_88989, Value((0.36 * num(d_88990)))), Value(0.98)}), listed({add(a2_88989, Value((0.3 * num(d_88990)))), Value(1.28), add(a2_88989, Value((0.12 * num(d_88990)))), Value(1.24)}), listed({Value((num(a2_88989) - (0.04 * num(d_88990)))), Value(1.12), add(a2_88989, Value((0.1 * num(d_88990)))), Value(0.9)}), listed({a2_88989, Value(0.84), Value((num(a2_88989) - (0.36 * num(d_88990)))), Value(0.72)})}), ({ const Value t212150 = T6_88987; ({ const Value t212151[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t212150, NM(204), SITE(133636), t212151, uint32_t(1)); }); })}; invoke(t212148, NM(722), SITE(133637), t212149, uint32_t(2)); }); });
}
}
return undefined;
}
// springpool 113148
Value w14826(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89852 = c[0]; Value i_89853 = c[1]; Value T6_89854 = c[2]; 
const Value t214710 = K2_89852; needObject(t214710); Value c2_89855 = get(t214710, NM(186), SITE(135151)); Value L5_89856 = get(t214710, NM(207), SITE(135152)); Value css12_89857 = get(t214710, NM(479), SITE(135153)); Value mixc18_89858 = get(t214710, NM(480), SITE(135154)); const Value t214711 = T6_89854; needObject(t214711); Value r4_89859 = get(t214711, NM(61), SITE(135155)); Value X_89860 = get(i_89853, NM(103), SITE(135156)); double zf_89861 = 122.0; double zn_89862 = 58.0; Value sd_89863 = get(get(K2_89852, NM(515), SITE(135157)), NM(516), SITE(135158)); Value H7_89864 = ({ const Value t214712[] = {K2_89852, X_89860}; call(G.levOf_3537, undefined, t214712, uint32_t(2)); }); Value at19_89865 = Value(function(w14827, "at19", 2, {K2_89852, X_89860, H7_89864}, 2));
Value y02_89868 = element(({ const Value t214713[] = {Value(0.0), Value(zf_89861)}; call(at19_89865, undefined, t214713, uint32_t(2)); }), 1.0); Value y12_89869 = element(({ const Value t214714[] = {Value(0.0), Value(zn_89862)}; call(at19_89865, undefined, t214714, uint32_t(2)); }), 1.0); Value sky3_89870 = (truthy(get(L5_89856, NM(544), SITE(135162))) ? ({ const Value t214715[] = {get(L5_89856, NM(506), SITE(135159)), get(L5_89856, NM(13), SITE(135160)), Value(0.3)}; call(mixc18_89858, undefined, t214715, uint32_t(3)); }) : get(L5_89856, NM(506), SITE(135161)));
(void)f14829(1.06, c2_89855, at19_89865, sd_89863, i_89853, zn_89862, zf_89861);
(void)({ const Value t214718 = ({ const Value t214716 = T6_89854; ({ const Value t214717[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t214716, NM(484), SITE(135163), t214717, uint32_t(1)); }); }); set(c2_89855, NM(27), t214718, SITE(135164)); t214718; });
(void)({ const Value t214719 = c2_89855; invoke(t214719, NM(204), SITE(135165), nullptr, uint32_t(0)); });
(void)f14829(1.0, c2_89855, at19_89865, sd_89863, i_89853, zn_89862, zf_89861);
Value g_89871 = ({ const Value t214720 = c2_89855; ({ const Value t214721[] = {Value(0.0), y02_89868, Value(0.0), y12_89869}; invoke(t214720, NM(301), SITE(135166), t214721, uint32_t(4)); }); });
(void)({ const Value t214722 = g_89871; ({ const Value t214723[] = {Value(0.0), ({ const Value t214724[] = {({ const Value t214725[] = {({ const Value t214726[] = {({ const Value t214727 = L5_89856; ({ const Value t214728[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t214727, NM(193), SITE(135167), t214728, uint32_t(1)); }); }), sky3_89870, Value(0.22)}; call(mixc18_89858, undefined, t214726, uint32_t(3)); }), get(L5_89856, NM(104), SITE(135168)), Value(0.12)}; call(mixc18_89858, undefined, t214725, uint32_t(3)); })}; call(css12_89857, undefined, t214724, uint32_t(1)); })}; invoke(t214722, NM(45), SITE(135169), t214723, uint32_t(2)); }); });
(void)({ const Value t214729 = g_89871; ({ const Value t214730[] = {Value(1.0), ({ const Value t214731[] = {({ const Value t214732[] = {({ const Value t214733 = L5_89856; ({ const Value t214734[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t214733, NM(193), SITE(135170), t214734, uint32_t(1)); }); }), sky3_89870, Value(0.14)}; call(mixc18_89858, undefined, t214732, uint32_t(3)); })}; call(css12_89857, undefined, t214731, uint32_t(1)); })}; invoke(t214729, NM(45), SITE(135171), t214730, uint32_t(2)); }); });
(void)({ const Value t214735 = g_89871; set(c2_89855, NM(27), t214735, SITE(135172)); t214735; });
(void)({ const Value t214736 = c2_89855; invoke(t214736, NM(204), SITE(135173), nullptr, uint32_t(0)); });
const Value t214738 = listOf(({ const Value t214737[] = {Value(4.0), Value(88.0)}; call(at19_89865, undefined, t214737, uint32_t(2)); })); Value cx_89872 = element(t214738, 0.0); Value cy_89873 = element(t214738, 1.0); double m3_89874 = ({ Value t214739 = get(K2_89852, NM(116), SITE(135174)); (num(t214739) / num(add(Value(88.0), get(K2_89852, NM(517), SITE(135175))))); });
for (Walk t214740(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t214740.next();) { const Value t214741 = listOf(t214740.now()); Value k_89884 = element(t214741, 0.0); Value q2_89885 = element(t214741, 1.0); Value a2_89886 = element(t214741, 2.0);
{
(void)({ const Value t214742 = c2_89855; invoke(t214742, NM(119), SITE(135176), nullptr, uint32_t(0)); });
(void)({ const Value t214743 = c2_89855; ({ const Value t214744[] = {cx_89872, cy_89873, Value(((25.0 * num(k_89884)) * m3_89874)), Value(((({ double t214745 = ((4.6 * num(k_89884)) * m3_89874); (t214745 * (num(y12_89869) - num(y02_89868))); }) / (30.0 * m3_89874)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU45_3499)}; invoke(t214743, NM(324), SITE(135177), t214744, uint32_t(7)); }); });
(void)({ const Value t214750 = ({ const Value t214746[] = {({ const Value t214747[] = {({ const Value t214748 = L5_89856; ({ const Value t214749[] = {q2_89885}; invoke(t214748, NM(193), SITE(135178), t214749, uint32_t(1)); }); }), get(L5_89856, NM(104), SITE(135179)), Value(0.1)}; call(mixc18_89858, undefined, t214747, uint32_t(3)); }), a2_89886}; call(css12_89857, undefined, t214746, uint32_t(2)); }); set(c2_89855, NM(27), t214750, SITE(135180)); t214750; });
(void)({ const Value t214751 = c2_89855; invoke(t214751, NM(204), SITE(135181), nullptr, uint32_t(0)); });
}
}
{ double e_89887 = 0.0;
for (; (e_89887 < 7.0); (e_89887 = (e_89887 + 1.0))) {
{
const Value t214757 = listOf(({ const Value t214753[] = {Value(((num(({ const Value t214754[] = {Value(e_89887)}; call(r4_89859, undefined, t214754, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t214755[] = {Value((zn_89862 + 12.0)), Value((zf_89861 - 16.0)), ({ const Value t214756[] = {Value((e_89887 + 10.0))}; call(r4_89859, undefined, t214756, uint32_t(1)); })}; call(G.mix3_265, undefined, t214755, uint32_t(3)); })}; call(at19_89865, undefined, t214753, uint32_t(2)); })); Value px3_89888 = element(t214757, 0.0); Value py2_89889 = element(t214757, 1.0);
(void)({ const Value t214760 = ({ const Value t214758[] = {({ const Value t214759[] = {get(L5_89856, NM(49), SITE(135182)), G.WHITE18_3500, Value((0.5 * num(get(L5_89856, NM(502), SITE(135183)))))}; call(mixc18_89858, undefined, t214759, uint32_t(3)); }), Value(((0.3 * num(get(L5_89856, NM(502), SITE(135184)))) + 0.05))}; call(css12_89857, undefined, t214758, uint32_t(2)); }); set(c2_89855, NM(27), t214760, SITE(135185)); t214760; });
(void)({ const Value t214761 = c2_89855; ({ const Value t214762[] = {add(px3_89888, Value((2.0 * std::sin(({ double t214763 = (num(get(K2_89852, NM(507), SITE(135186))) * 0.7); (t214763 + e_89887); }))))), py2_89889, Value((9.0 + (9.0 * num(({ const Value t214764[] = {Value((e_89887 + 20.0))}; call(r4_89859, undefined, t214764, uint32_t(1)); }))))), Value(0.9)}; invoke(t214761, NM(46), SITE(135187), t214762, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t214767 = (less(({ const Value t214765[] = {K2_89852}; call(G.doyOf2_3511, undefined, t214765, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t214766[] = {K2_89852}; call(G.doyOf2_3511, undefined, t214766, uint32_t(1)); }), Value(320.0), 1)); t214767 ? Value(t214767) : Value(double(i32(num(get(i_89853, NM(516), SITE(135188)))) & i32(1.0))); }))) {
{ double e_89890 = 0.0;
for (; (e_89890 < 3.0); (e_89890 = (e_89890 + 1.0))) {
{
double z_89891 = (74.0 + (e_89890 * 13.0)); const Value t214772 = listOf(({ const Value t214769[] = {({ Value t214771 = get(K2_89852, NM(507), SITE(135189)); add(t214771, Value((num(({ const Value t214770[] = {Value((30.0 + e_89890))}; call(r4_89859, undefined, t214770, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_3477, undefined, t214769, uint32_t(3)); })); Value u_89892 = element(t214772, 0.0); Value dir_89893 = element(t214772, 1.0); const Value t214774 = listOf(({ const Value t214773[] = {add(Value(((-8.0) + (e_89890 * 11.0))), u_89892), Value(z_89891)}; call(at19_89865, undefined, t214773, uint32_t(2)); })); Value x_89894 = element(t214774, 0.0); Value y_89895 = element(t214774, 1.0);
(void)({ double t214776 = ({ Value t214775 = get(K2_89852, NM(116), SITE(135190)); (num(t214775) / num(add(Value(z_89891), get(K2_89852, NM(517), SITE(135191))))); }); f3380(K2_89852, x_89894, y_89895, t214776, dir_89893, (1.0 - (0.28 * double((e_89890 == 2.0)))), T6_89854); });
}
} }
}
Value P15_89875 = ({ Arr* t214777 = array(4); t214777->push(K2_89852); spread(t214777, ({ const Value t214778[] = {Value(26.0), Value(70.0)}; call(at19_89865, undefined, t214778, uint32_t(2)); })); t214777->push(Value(({ Value t214779 = get(K2_89852, NM(116), SITE(135192)); (num(t214779) / num(add(Value(70.0), get(K2_89852, NM(517), SITE(135193))))); }))); t214777->push(get(T6_89854, NM(49), SITE(135194))); const Value t214777r = call(G.pen5_3198, undefined, t214777->a, uint32_t(t214777->n)); keep(t214777); t214777r; });
(void)({ const Value t214780 = P15_89875; ({ const Value t214781[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t214782 = T6_89854; ({ const Value t214783[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t214782, NM(484), SITE(135195), t214783, uint32_t(1)); }); })}; invoke(t214780, NM(488), SITE(135196), t214781, uint32_t(5)); }); });
(void)({ const Value t214784 = P15_89875; ({ const Value t214785[] = {({ Arr* t214786 = array(5); t214786->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t214786->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t214786->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t214786, ({ const Value t214787[] = {P15_89875, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__3548, undefined, t214787, uint32_t(6)); })); t214786->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t214786}; }), ({ const Value t214788 = T6_89854; ({ const Value t214789[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t214788, NM(484), SITE(135197), t214789, uint32_t(1)); }); }), Value(1.2)}; invoke(t214784, NM(210), SITE(135198), t214785, uint32_t(3)); }); });
if (truthy(({ const Value t214790[] = {K2_89852}; call(G.day13_3513, undefined, t214790, uint32_t(1)); }))) {
{
{ double e_89896 = 0.0;
for (; (e_89896 < 4.0); (e_89896 = (e_89896 + 1.0))) {
(void)({ const Value t214792[] = {K2_89852, P15_89875, Value(((-4.0) + (e_89896 * 2.7))), Value(0.7), ({ const Value t214793 = T6_89854; ({ const Value t214794[] = {({ Value t214796 = G.SHADE_3441; element(t214796, Jmod(num(({ double t214795 = e_89896; add(Value(t214795), get(i_89853, NM(516), SITE(135199))); })), 6.0)); })}; invoke(t214793, NM(484), SITE(135200), t214794, uint32_t(1)); }); }), ({ const Value t214797 = T6_89854; ({ const Value t214798[] = {({ Value t214799 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t214799, double(i32(e_89896) & i32(1.0))); })}; invoke(t214797, NM(484), SITE(135201), t214798, uint32_t(1)); }); }), Value(double(i32(e_89896) & i32(1.0)))}; call(G.body_3518, undefined, t214792, uint32_t(7)); });
} }
{ double e_89897 = 0.0;
for (; (e_89897 < 5.0); (e_89897 = (e_89897 + 1.0))) {
{
double z_89898 = (68.0 + (e_89897 * 8.0)); const Value t214804 = listOf(({ const Value t214801[] = {Value(({ double t214803 = ((-28.0) + (e_89897 * 9.0)); (t214803 + (2.0 * std::sin(({ double t214802 = (num(get(K2_89852, NM(507), SITE(135202))) * 0.3); (t214802 + e_89897); })))); })), Value(z_89898)}; call(at19_89865, undefined, t214801, uint32_t(2)); })); Value x_89899 = element(t214804, 0.0); Value y_89900 = element(t214804, 1.0); double q2_89901 = ({ Value t214805 = get(K2_89852, NM(116), SITE(135203)); (num(t214805) / num(add(Value(z_89898), get(K2_89852, NM(517), SITE(135204))))); });
(void)({ const Value t214808 = ({ const Value t214806 = T6_89854; ({ const Value t214807[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t214806, NM(484), SITE(135205), t214807, uint32_t(1)); }); }); set(c2_89855, NM(27), t214808, SITE(135206)); t214808; });
(void)({ const Value t214809 = c2_89855; invoke(t214809, NM(119), SITE(135207), nullptr, uint32_t(0)); });
(void)({ const Value t214810 = c2_89855; ({ const Value t214811[] = {x_89899, Value((num(y_89900) - (0.2 * q2_89901))), Value((0.17 * q2_89901)), Value(0.0), Value(G.TAU45_3499)}; invoke(t214810, NM(275), SITE(135208), t214811, uint32_t(5)); }); });
(void)({ const Value t214812 = c2_89855; invoke(t214812, NM(204), SITE(135209), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_89897) & i32(1.0)))) {
{
(void)({ const Value t214816 = ({ const Value t214813 = T6_89854; ({ const Value t214814[] = {({ Value t214815 = G.SHADE_3441; element(t214815, Jmod(e_89897, 6.0)); })}; invoke(t214813, NM(484), SITE(135210), t214814, uint32_t(1)); }); }); set(c2_89855, NM(27), t214816, SITE(135211)); t214816; });
(void)({ const Value t214817 = c2_89855; invoke(t214817, NM(119), SITE(135212), nullptr, uint32_t(0)); });
(void)({ const Value t214818 = c2_89855; ({ const Value t214819[] = {add(x_89899, Value((0.8 * q2_89901))), y_89900, Value((0.62 * q2_89901)), Value((0.16 * q2_89901)), Value(0.0), Value(0.0), Value(G.TAU45_3499)}; invoke(t214818, NM(324), SITE(135213), t214819, uint32_t(7)); }); });
(void)({ const Value t214820 = c2_89855; invoke(t214820, NM(204), SITE(135214), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// at19 113149
Value w14827(const Call& c) { (void)c;   const Value K2_89852 = c.fn->held_()[0]; const Value X_89860 = c.fn->held_()[1]; const Value H7_89864 = c.fn->held_()[2];  Value a2_89876 = c[0]; Value z_89877 = c[1]; 
return listed({({ const Value t214821 = K2_89852; ({ const Value t214822[] = {add(X_89860, a2_89876), z_89877}; invoke(t214821, NM(523), SITE(135215), t214822, uint32_t(2)); }); }), add(({ const Value t214823 = K2_89852; ({ const Value t214824[] = {H7_89864, z_89877}; invoke(t214823, NM(524), SITE(135216), t214824, uint32_t(2)); }); }), Value(1.0))});
}
// dryport 113294
Value w14849(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89988 = c[0]; Value i_89989 = c[1]; Value T6_89990 = c[2]; 
Value P15_89991 = ({ const Value t215082[] = {K2_89988, i_89989, T6_89990}; call(G.float_3447, undefined, t215082, uint32_t(3)); }); const Value t215083 = T6_89990; needObject(t215083); Value mat5_89992 = get(t215083, NM(484), SITE(135359)); Value m3_89993 = get(t215083, NM(302), SITE(135360)); Value con_89994 = ({ const Value t215084[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_89992, undefined, t215084, uint32_t(1)); });
(void)({ const Value t215085 = P15_89991; ({ const Value t215086[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t215087[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_89992, undefined, t215087, uint32_t(1)); })}; invoke(t215085, NM(488), SITE(135361), t215086, uint32_t(5)); }); });
for (Walk t215088(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t215088.next();) { const Value t215089 = listOf(t215088.now()); Value x_89997 = element(t215089, 0.0); Value w_89998 = element(t215089, 1.0);
{
(void)({ const Value t215090 = P15_89991; ({ const Value t215091[] = {listed({listed({Value((num(x_89997) - num(w_89998))), Value(3.2)}), listed({Value(((num(x_89997) - num(w_89998)) + 1.0)), Value(24.0), x_89997, Value(25.0)}), listed({Value((num(add(x_89997, w_89998)) - 1.0)), Value(24.0), add(x_89997, w_89998), Value(3.2)})}), con_89994}; invoke(t215090, NM(722), SITE(135362), t215091, uint32_t(2)); }); });
(void)({ const Value t215092 = P15_89991; ({ const Value t215093[] = {listed({listed({add(x_89997, Value((num(w_89998) * 0.3))), Value(3.2)}), listed({add(x_89997, Value((num(w_89998) * 0.55))), Value(23.0), x_89997, Value(25.0)}), listed({Value((num(add(x_89997, w_89998)) - 1.0)), Value(24.0), add(x_89997, w_89998), Value(3.2)})}), ({ const Value t215094[] = {K2_89988, Value(0.1)}; call(G.dark3_3510, undefined, t215094, uint32_t(2)); }), Value(false)}; invoke(t215092, NM(722), SITE(135363), t215093, uint32_t(3)); }); });
(void)({ const Value t215095 = P15_89991; ({ const Value t215096[] = {Value((num(x_89997) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_89994}; invoke(t215095, NM(488), SITE(135364), t215096, uint32_t(5)); }); });
}
}
Value st6_89995 = ({ const Value t215097[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_89992, undefined, t215097, uint32_t(1)); });
(void)({ const Value t215098 = P15_89991; ({ const Value t215099[] = {({ Arr* t215100 = array(6); t215100->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t215100->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t215100->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t215100, ({ const Value t215101 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t215102[] = {Value(function(w14850, "", 1, {}, 2))}; invoke(t215101, NM(16), SITE(135365), t215102, uint32_t(1)); }); })); t215100->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t215100->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t215100}; }), st6_89995, Value(Jmax(1.4, (1.8 * num(m3_89993))))}; invoke(t215098, NM(210), SITE(135366), t215099, uint32_t(3)); }); });
Value S44_89996 = ({ const Value t215103[] = {K2_89988, ({ const Value t215104 = K2_89988; ({ const Value t215105[] = {add(get(i_89989, NM(103), SITE(135367)), Value(118.0)), Value((num(get(i_89989, NM(522), SITE(135368))) - 16.0))}; invoke(t215104, NM(523), SITE(135369), t215105, uint32_t(2)); }); }), ({ const Value t215106 = K2_89988; ({ const Value t215107[] = {Value(0.0), Value((num(get(i_89989, NM(522), SITE(135370))) - 16.0))}; invoke(t215106, NM(524), SITE(135371), t215107, uint32_t(2)); }); }), Value(({ Value t215109 = get(K2_89988, NM(116), SITE(135372)); (num(t215109) / num(({ double t215108 = (num(get(i_89989, NM(522), SITE(135373))) - 16.0); add(Value(t215108), get(K2_89988, NM(517), SITE(135374))); }))); })), get(P15_89991, NM(190), SITE(135375))}; call(G.pen5_3198, undefined, t215103, uint32_t(5)); });
(void)({ const Value t215110 = S44_89996; ({ const Value t215111[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t215112[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_89992, undefined, t215112, uint32_t(1)); })}; invoke(t215110, NM(722), SITE(135376), t215111, uint32_t(2)); }); });
(void)({ const Value t215113 = S44_89996; ({ const Value t215114[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t215115[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_89992, undefined, t215115, uint32_t(1)); })}; invoke(t215113, NM(488), SITE(135377), t215114, uint32_t(5)); }); });
{ double e_90000 = 0.0;
for (; (e_90000 < 4.0); (e_90000 = (e_90000 + 1.0))) {
(void)({ const Value t215117 = S44_89996; ({ const Value t215118[] = {Value(((-40.0) + (e_90000 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t215119[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_89992, undefined, t215119, uint32_t(1)); })}; invoke(t215117, NM(488), SITE(135378), t215118, uint32_t(5)); }); });
} }
(void)({ const Value t215120[] = {K2_89988, P15_89991, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t215120, uint32_t(6)); });
if (truthy(({ const Value t215121[] = {K2_89988}; call(G.day13_3513, undefined, t215121, uint32_t(1)); }))) {
{ double e_90001 = 0.0;
for (; (e_90001 < 3.0); (e_90001 = (e_90001 + 1.0))) {
(void)({ Value t215129 = get(K2_89988, NM(186), SITE(135379)); Value t215130 = ({ const Value t215123 = P15_89991; ({ const Value t215124[] = {Value((112.0 + (e_90001 * 2.0)))}; invoke(t215123, NM(481), SITE(135380), t215124, uint32_t(1)); }); }); Value t215131 = ({ const Value t215125 = P15_89991; ({ const Value t215126[] = {Value((17.0 - (e_90001 * 4.0)))}; invoke(t215125, NM(485), SITE(135381), t215126, uint32_t(1)); }); }); double t215132 = ((3.0 + e_90001) * num(m3_89993)); Value t215133 = ({ const Value t215127 = K2_89988; ({ const Value t215128[] = {get(get(K2_89988, NM(207), SITE(135382)), NM(506), SITE(135383)), G.WHITE18_3500, Value((0.5 * num(get(get(K2_89988, NM(207), SITE(135384)), NM(502), SITE(135385)))))}; invoke(t215127, NM(480), SITE(135386), t215128, uint32_t(3)); }); }); f417(t215129, t215130, t215131, t215132, t215133, Value(0.22), Value(e_90001)); });
} }
}
return undefined;
}
// canoes 113755
Value w14892(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90306 = c[0]; Value q2_90307 = c[1]; Value T6_90308 = c[2]; 
Value f3_90309 = get(T6_90308, NM(204), SITE(135943)); const Value t216202 = listOf(({ const Value t216201[] = {K2_90306, T6_90308, Value(1.1), Value(34.0)}; call(G.pace3_3551, undefined, t216201, uint32_t(4)); })); Value u_90310 = element(t216202, 0.0); Value a2_90311 = element(t216202, 1.0); double dir_90312 = (less(({ const Value t216203 = T6_90308; ({ const Value t216204[] = {Value(1.0)}; invoke(t216203, NM(61), SITE(135944), t216204, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t216205[] = {K2_90306, a2_90311, Value(function(w14893, "", 0, {q2_90307, Value(dir_90312), u_90310, K2_90306, T6_90308, f3_90309}, 2))}; call(G.faded2_3552, undefined, t216205, uint32_t(3)); });
return undefined;
}
// locksNear 115392
Value w15033(const Call& c) { Globals& G = *now_; (void)c;     Value w_90805 = c[0]; Value a2_90806 = c[1]; Value b_90807 = c[2]; 
Value out10_90808 = Value(array());
Value was_90809 = null;
for (Walk t217321(listed({a2_90806, Value((num(add(a2_90806, b_90807)) / 2.0)), b_90807})); t217321.next();) { Value s2_90810 = t217321.now();
{
Value l_90811 = ({ const Value t217322[] = {w_90805, s2_90810}; call(G.spot2_3612, undefined, t217322, uint32_t(2)); });
if (truthy(({ const Value t217323 = l_90811; !truthy(t217323) ? t217323 : Value(!equal(l_90811, was_90809)); }))) {
{
for (Walk t217324(l_90811); t217324.next();) { Value q2_90812 = t217324.now();
if (((less(get(q2_90812, NM(129), SITE(136624)), a2_90806, 1) && less(get(q2_90812, NM(60), SITE(136625)), b_90807, 0)) && !truthy(({ const Value t217325 = out10_90808; ({ const Value t217326[] = {q2_90812}; invoke(t217325, NM(443), SITE(136626), t217326, uint32_t(1)); }); })))) {
(void)({ const Value t217327 = out10_90808; ({ const Value t217328[] = {q2_90812}; invoke(t217327, NM(2), SITE(136627), t217328, uint32_t(1)); }); });
}
}
}
}
(void)(was_90809 = l_90811);
}
}
return out10_90808;
}
// crates 116616
Value w15167(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91477 = c[0]; Value w_91478 = c[1]; Value h4_91479 = c[2]; Value sd_91480 = c[3]; 
{ double i_91481 = 0.0;
for (; (i_91481 < 5.0); (i_91481 = (i_91481 + 1.0))) {
{
double x_91482 = ({ double t218656 = ((-1.4) + (Jmod(i_91481, 3.0) * 0.95)); (t218656 + ((i_91481 > 2.0) ? 0.45 : 0.0)); }); double y_91483 = ((i_91481 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t218657 = B14_91477; ({ const Value t218658[] = {Value(x_91482), Value(y_91483), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t218657, NM(488), SITE(137280), t218658, uint32_t(5)); }); });
{ double k_91484 = 0.0;
for (; (k_91484 < 4.0); (k_91484 = (k_91484 + 1.0))) {
(void)({ const Value t218660 = B14_91477; ({ const Value t218661[] = {Value(((x_91482 + 0.14) + (k_91484 * 0.2))), Value((y_91483 + 0.52)), Value(0.12), ({ const Value t218662[] = {B14_91477, ({ Value t218663 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t218663, double(i32(num(add(Value(i_91481), sd_91480))) & i32(3.0))); }), Value(0.8)}; call(G.dim4_3674, undefined, t218662, uint32_t(3)); })}; invoke(t218660, NM(349), SITE(137281), t218661, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// crates 116819
Value w15196(const Call& c) { (void)c;     Value E2_91598 = c[0]; 
(void)({ const Value t218962 = E2_91598; ({ const Value t218963[] = {TX(2328), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_91598, NM(532), SITE(137492)))) & i32(3.0)))}; invoke(t218962, NM(691), SITE(137493), t218963, uint32_t(6)); }); });
if (less(get(E2_91598, NM(1141), SITE(137494)), Value(0.3), 1)) {
(void)({ const Value t218964 = E2_91598; ({ const Value t218965[] = {Value(1.0), Value(1.9), made(SHAPE(2160), {TX(1379), TX(1388), Value((-1.0)), TX(11718), Value(0.0)})}; invoke(t218964, NM(425), SITE(137495), t218965, uint32_t(3)); }); });
}
return undefined;
}
// icecream 116944
Value w15208(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91659 = c[0]; 
(void)({ const Value t219122 = E2_91659; ({ const Value t219123[] = {Value(2.0)}; invoke(t219122, NM(1730), SITE(137614), t219123, uint32_t(1)); }); });
if (less(get(E2_91659, NM(1141), SITE(137615)), Value(0.25), 1)) {
{
(void)({ const Value t219124 = E2_91659; ({ const Value t219125[] = {Value(1.0), Value((-2.1)), made(SHAPE(124), {TX(637), Value(1.0)})}; invoke(t219124, NM(425), SITE(137616), t219125, uint32_t(3)); }); });
(void)({ const Value t219126[] = {E2_91659, Value(2.0), Value((-2.9)), made(SHAPE(124), {TX(1240), Value(1.0)})}; call(G.kid2_3694, undefined, t219126, uint32_t(4)); });
(void)({ const Value t219127 = E2_91659; ({ const Value t219128[] = {Value(3.0), Value(2.4), made(SHAPE(2150), {TX(1413), TX(1002), Value(1.0), Value(0.0)})}; invoke(t219127, NM(425), SITE(137617), t219128, uint32_t(3)); }); });
}
}
return undefined;
}
// standing2 119947
Value w15351(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92092 = c[0]; Value X_92093 = c[1]; Value z_92094 = c[2]; Value o_92095 = c[3]; 
return ({ const Value t219938[] = {K2_92092, X_92093, z_92094, o_92095}; call(G.who_3872, undefined, t219938, uint32_t(4)); });
}
// golfer 121564
Value w15465(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92839 = c[0]; Value q2_92840 = c[1]; Value T6_92841 = c[2]; 
const Value t222095 = K2_92839; needObject(t222095); Value c2_92842 = get(t222095, NM(186), SITE(139371)); Value time_92843 = get(t222095, NM(507), SITE(139372)); double C7_92844 = 17.0; double u_92845 = Jmod(num(add(time_92843, Value((40.0 * num(({ const Value t222096 = q2_92840; ({ const Value t222097[] = {Value(1.0)}; invoke(t222096, NM(61), SITE(139373), t222097, uint32_t(1)); }); })))))), C7_92844); Value a2_92846 = ((u_92845 < 1.6) ? Value(2.6) : ((u_92845 < 1.9) ? ({ const Value t222098[] = {Value(2.6), Value((-1.0)), Value(((u_92845 - 1.6) / 0.3))}; call(G.mix3_265, undefined, t222098, uint32_t(3)); }) : ((u_92845 < 4.0) ? Value((-1.0)) : ({ const Value t222099[] = {Value((-1.0)), Value(2.6), ({ const Value t222100[] = {Value(u_92845), Value(12.0), Value(14.0)}; call(G.ease_267, undefined, t222100, uint32_t(3)); })}; call(G.mix3_265, undefined, t222099, uint32_t(3)); })))); double dir_92847 = (less(({ const Value t222101 = q2_92840; ({ const Value t222102[] = {Value(2.0)}; invoke(t222101, NM(61), SITE(139374), t222102, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t222103[] = {K2_92839, get(q2_92840, NM(103), SITE(139375)), get(q2_92840, NM(522), SITE(139376)), made(SHAPE(2119), {Value(dir_92847), TX(1787), listed({Value((0.42 * std::cos((num(a2_92846) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_92846) - 1.2)))))})})}; call(G.who_3872, undefined, t222103, uint32_t(4)); });
Value P15_92848 = ({ const Value t222104[] = {K2_92839, get(T6_92841, NM(7), SITE(139377)), get(T6_92841, NM(8), SITE(139378)), get(T6_92841, NM(302), SITE(139379)), get(T6_92841, NM(190), SITE(139380)), Value(dir_92847)}; call(G.pen5_3198, undefined, t222104, uint32_t(6)); }); Value h4_92849 = listed({Value((0.42 * std::cos((num(a2_92846) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_92846) - 1.2)))))}); Value e_92850 = (less(a2_92846, Value(0.0), 1) ? listed({Value((num(element(h4_92849, 0.0)) - 1.0)), add(element(h4_92849, 1.0), Value(0.5))}) : (((u_92845 < 1.9) || (u_92845 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_92849, 0.0), Value(0.9)), add(element(h4_92849, 1.0), Value(0.6))})));
(void)({ const Value t222105 = P15_92848; ({ const Value t222106[] = {listed({listed({h4_92849, (((u_92845 > 14.0) || (u_92845 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_92850)})}), null, Value(1.0)}; invoke(t222105, NM(210), SITE(139381), t222106, uint32_t(3)); }); });
(void)({ const Value t222109 = ({ const Value t222107 = K2_92839; ({ const Value t222108[] = {G.WHITE24_3852, Value(0.95)}; invoke(t222107, NM(479), SITE(139382), t222108, uint32_t(2)); }); }); set(c2_92842, NM(27), t222109, SITE(139383)); t222109; });
if (((u_92845 < 1.8) || (u_92845 > 13.4))) {
(void)({ const Value t222110 = c2_92842; ({ const Value t222111[] = {Value((num(({ const Value t222112 = P15_92848; ({ const Value t222113[] = {Value(0.72)}; invoke(t222112, NM(481), SITE(139384), t222113, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t222114 = P15_92848; ({ const Value t222115[] = {Value(0.1)}; invoke(t222114, NM(485), SITE(139385), t222115, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t222110, NM(46), SITE(139386), t222111, uint32_t(4)); }); });
} else {
{
double t_92851 = (u_92845 - 1.8); double x_92852 = (0.7 + (11.0 * t_92851)); double y_92853 = ((9.0 * t_92851) - ((0.81 * t_92851) * t_92851));
if ((y_92853 > 0.0)) {
(void)({ const Value t222116 = c2_92842; ({ const Value t222117[] = {Value((num(({ const Value t222118 = P15_92848; ({ const Value t222119[] = {Value(x_92852)}; invoke(t222118, NM(481), SITE(139387), t222119, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t222120 = P15_92848; ({ const Value t222121[] = {Value(y_92853)}; invoke(t222120, NM(485), SITE(139388), t222121, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t222116, NM(46), SITE(139389), t222117, uint32_t(4)); }); });
}
}
}
{
double y_92854 = ({ Value t222126 = ({ const Value t222122 = get(K2_92839, NM(104), SITE(139390)); ({ const Value t222123[] = {add(get(q2_92840, NM(103), SITE(139391)), Value((24.0 * dir_92847))), get(q2_92840, NM(522), SITE(139392))}; invoke(t222122, NM(81), SITE(139393), t222123, uint32_t(2)); }); }); (num(t222126) - num(({ const Value t222124 = get(K2_92839, NM(104), SITE(139394)); ({ const Value t222125[] = {get(q2_92840, NM(103), SITE(139395)), get(q2_92840, NM(522), SITE(139396))}; invoke(t222124, NM(81), SITE(139397), t222125, uint32_t(2)); }); }))); });
(void)({ const Value t222127 = P15_92848; ({ const Value t222128[] = {listed({listed({listed({Value(24.0), Value(y_92854)}), listed({Value(24.0), Value((y_92854 + 2.6))})})}), null, Value(1.0)}; invoke(t222127, NM(210), SITE(139398), t222128, uint32_t(3)); }); });
(void)({ const Value t222129 = P15_92848; ({ const Value t222130[] = {listed({listed({Value(24.0), Value((y_92854 + 2.6))}), listed({Value(25.4), Value((y_92854 + 2.2))}), listed({Value(24.0), Value((y_92854 + 1.8))})}), ({ const Value t222131 = T6_92841; ({ const Value t222132[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t222131, NM(204), SITE(139399), t222132, uint32_t(1)); }); })}; invoke(t222129, NM(487), SITE(139400), t222130, uint32_t(2)); }); });
}
return undefined;
}
// N34 121840
Value w15488(const Call& c) { Globals& G = *now_; (void)c;     Value sd_92962 = c[0]; Value k_92963 = c[1]; Value X_92964 = c[2]; Value a2_92965 = c[3]; Value b_92966 = c[4]; Value c2_92967 = c[5]; 
return Value(({ double t222430 = ({ double t222428 = (num(({ const Value t222426[] = {sd_92962, k_92963, Value((num(X_92964) / num(a2_92965)))}; call(G.noise_269, undefined, t222426, uint32_t(3)); })) * 0.6); (t222428 + (num(({ const Value t222427[] = {sd_92962, add(k_92963, Value(40.0)), Value((num(X_92964) / num(b_92966)))}; call(G.noise_269, undefined, t222427, uint32_t(3)); })) * 0.27)); }); (t222430 + (num(({ const Value t222429[] = {sd_92962, add(k_92963, Value(80.0)), Value((num(X_92964) / num(c2_92967)))}; call(G.noise_269, undefined, t222429, uint32_t(3)); })) * 0.13)); }));
}
// span4 122123
Value w15507(const Call& c) { Globals& G = *now_; (void)c;     Value d_93043 = c[0]; Value a2_93044 = c[1]; Value b_93045 = c[2]; Value c2_93046 = c[3]; Value e_93047 = c[4]; 
return Value(({ Value t222537 = ({ const Value t222535[] = {d_93043, a2_93044, b_93045}; call(G.ease_267, undefined, t222535, uint32_t(3)); }); (num(t222537) * (1.0 - num(({ const Value t222536[] = {d_93043, c2_93046, e_93047}; call(G.ease_267, undefined, t222536, uint32_t(3)); })))); }));
}
// rgb9 122149
Value w15527(const Call& c) { (void)c;     Value a2_93070 = c[0]; Value b_93071 = c[1]; Value t_93072 = c[2]; 
return ({ const Value t222555 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t222556[] = {Value(function(w15528, "", 1, {a2_93070, b_93071, t_93072}, 2))}; invoke(t222555, NM(16), SITE(139648), t222556, uint32_t(1)); }); });
}
// halo4 122217
Value w15537(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93114 = c[0]; Value P15_93115 = c[1]; Value a2_93116 = c[2]; Value b_93117 = c[3]; Value w_93118 = c[4]; Value h4_93119 = c[5]; Value q2_93120 = c[6]; Value al_93121 = c[7]; 
double n3_93122 = (num(({ const Value t222663[] = {K2_93114}; call(G.eve3_3928, undefined, t222663, uint32_t(1)); })) * num(al_93121));
if ((n3_93122 < 0.03)) {
return undefined;
}
const Value t222664 = K2_93114; needObject(t222664); Value c2_93123 = get(t222664, NM(186), SITE(139711)); double r4_93124 = (Jmax(num(w_93118), num(h4_93119)) * num(get(P15_93115, NM(302), SITE(139712))));
if ((r4_93124 < 7.0)) {
return undefined;
}
(void)({ const Value t222665 = c2_93123; invoke(t222665, NM(35), SITE(139713), nullptr, uint32_t(0)); });
(void)({ const Value t222666 = c2_93123; ({ const Value t222667[] = {({ const Value t222668 = P15_93115; ({ const Value t222669[] = {add(a2_93116, Value((num(w_93118) / 2.0)))}; invoke(t222668, NM(481), SITE(139714), t222669, uint32_t(1)); }); }), ({ const Value t222670 = P15_93115; ({ const Value t222671[] = {add(b_93117, Value((num(h4_93119) / 2.0)))}; invoke(t222670, NM(485), SITE(139715), t222671, uint32_t(1)); }); })}; invoke(t222666, NM(187), SITE(139716), t222667, uint32_t(2)); }); });
(void)({ const Value t222672 = c2_93123; ({ const Value t222673[] = {Value((less(w_93118, h4_93119, 3) ? 1.0 : Jmax(0.35, ((num(w_93118) / num(h4_93119)) * 1.6)))), Value((less(w_93118, h4_93119, 3) ? Jmax(0.35, ((num(h4_93119) / num(w_93118)) * 1.6)) : 1.0))}; invoke(t222672, NM(188), SITE(139717), t222673, uint32_t(2)); }); });
(void)({ const Value t222674[] = {K2_93114, Value((r4_93124 * 0.85)), q2_93120, Value(n3_93122)}; call(G.soft6_3932, undefined, t222674, uint32_t(4)); });
(void)({ const Value t222675 = c2_93123; invoke(t222675, NM(40), SITE(139718), nullptr, uint32_t(0)); });
return undefined;
}
// function 123694
Value w15628(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93670 = c.fn->held_()[0]; const Value P15_93671 = c.fn->held_()[1]; const Value G23_93674 = c.fn->held_()[2]; const double n3_93676 = num(c.fn->held_()[3]); const Value X_93675 = c.fn->held_()[4]; const Value r4_93672 = c.fn->held_()[5];   
return ({ const Value t223578[] = {K2_93670, P15_93671, Value(0.0), Value((num(G23_93674) * 0.48)), Value((n3_93676 + 1.0)), X_93675, made(SHAPE(2209), {Value((7.0 + double(i32((num(({ const Value t223579[] = {Value(3.0)}; call(r4_93672, undefined, t223579, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_4006, undefined, t223578, uint32_t(7)); });
}
// function 123694
Value w15629(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93670 = c.fn->held_()[0]; const Value P15_93671 = c.fn->held_()[1]; const Value G23_93674 = c.fn->held_()[2]; const double n3_93676 = num(c.fn->held_()[3]); const Value X_93675 = c.fn->held_()[4]; const Value r4_93672 = c.fn->held_()[5];   
return ({ const Value t223580[] = {K2_93670, P15_93671, Value((num(G23_93674) * 0.48)), Value((num(G23_93674) * 0.52)), Value((n3_93676 + 2.0)), X_93675, made(SHAPE(2209), {Value((7.0 + double(i32((num(({ const Value t223581[] = {Value(4.0)}; call(r4_93672, undefined, t223581, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_4006, undefined, t223580, uint32_t(7)); });
}
// deckAt 124077
Value w15643(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93714 = c[0]; Value X_93715 = c[1]; 
Value q2_93716 = ({ const Value t223614[] = {K2_93714, X_93715}; call(G.lookAt2_3985, undefined, t223614, uint32_t(2)); });
return ({ const Value t223619 = ({ const bool t223616 = ((!!truthy(q2_93716) && equal(get(q2_93716, NM(256), SITE(140130)), TX(777))) && (std::fabs((num(X_93715) - num(get(q2_93716, NM(58), SITE(140131))))) > 130.0)); !t223616 ? Value(t223616) : ({ const Value t223615[] = {K2_93714, X_93715}; call(G.stretch_4017, undefined, t223615, uint32_t(2)); }); }); !truthy(t223619) ? t223619 : ({ const Value t223617 = K2_93714; ({ const Value t223618[] = {X_93715, Value(40.0)}; invoke(t223617, NM(530), SITE(140132), t223618, uint32_t(2)); }); }); });
}
// storehouse 124493
Value w15659(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93799 = c[0]; Value P15_93800 = c[1]; Value a2_93801 = c[2]; Value w_93802 = c[3]; Value s2_93803 = c[4]; 
Value f3_93804 = ({ const Value t223749[] = {K2_93799}; call(G.near6_3195, undefined, t223749, uint32_t(1)); });
(void)({ const Value t223750 = P15_93800; ({ const Value t223751[] = {a2_93801, Value(0.0), w_93802, Value(5.6), ({ const Value t223752[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_93804, undefined, t223752, uint32_t(1)); })}; invoke(t223750, NM(488), SITE(140198), t223751, uint32_t(5)); }); });
(void)({ const Value t223753 = P15_93800; ({ const Value t223754[] = {a2_93801, Value(0.0), w_93802, Value(1.9), ({ const Value t223755[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_93804, undefined, t223755, uint32_t(1)); })}; invoke(t223753, NM(488), SITE(140199), t223754, uint32_t(5)); }); });
if (less(get(P15_93800, NM(302), SITE(140200)), Value(4.0), 1)) {
{
Value l_93805 = Value(array());
{ double e_93806 = (-3.0);
for (; ({ double t223757 = e_93806; (t223757 < ((num(w_93802) / 0.8) + 1.0)); }); (e_93806 = (e_93806 + 1.0))) {
(void)({ const Value t223758 = l_93805; ({ const Value t223759[] = {listed({listed({({ const Value t223760[] = {add(a2_93801, Value((e_93806 * 0.8))), a2_93801, add(a2_93801, w_93802)}; call(G.clamp4_264, undefined, t223760, uint32_t(3)); }), ({ const Value t223761[] = {Value((num(a2_93801) - num(add(a2_93801, Value((e_93806 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t223761, uint32_t(3)); })}), listed({({ const Value t223762[] = {add(add(a2_93801, Value((e_93806 * 0.8))), Value(1.9)), a2_93801, add(a2_93801, w_93802)}; call(G.clamp4_264, undefined, t223762, uint32_t(3)); }), ({ const Value t223763[] = {Value(({ Value t223764 = add(a2_93801, w_93802); (num(t223764) - num(add(a2_93801, Value((e_93806 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t223763, uint32_t(3)); })})}), listed({listed({({ const Value t223765[] = {add(a2_93801, Value((e_93806 * 0.8))), a2_93801, add(a2_93801, w_93802)}; call(G.clamp4_264, undefined, t223765, uint32_t(3)); }), ({ const Value t223766[] = {Value((1.9 - Jmax(0.0, ((-e_93806) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t223766, uint32_t(3)); })}), listed({({ const Value t223767[] = {add(add(a2_93801, Value((e_93806 * 0.8))), Value(1.9)), a2_93801, add(a2_93801, w_93802)}; call(G.clamp4_264, undefined, t223767, uint32_t(3)); }), ({ const Value t223768[] = {Value((1.9 - ({ Value t223769 = add(a2_93801, w_93802); (num(t223769) - num(add(a2_93801, Value((e_93806 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t223768, uint32_t(3)); })})})}; invoke(t223758, NM(2), SITE(140201), t223759, uint32_t(2)); }); });
} }
(void)({ const Value t223770 = P15_93800; ({ const Value t223771[] = {l_93805, ({ const Value t223772[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_93804, undefined, t223772, uint32_t(1)); }), Value(1.0)}; invoke(t223770, NM(210), SITE(140202), t223771, uint32_t(3)); }); });
}
}
(void)({ const Value t223773 = P15_93800; ({ const Value t223774[] = {add(a2_93801, Value((num(w_93802) * 0.38))), Value(0.0), Value((num(w_93802) * 0.24)), Value(2.6), ({ const Value t223775[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_93804, undefined, t223775, uint32_t(1)); })}; invoke(t223773, NM(488), SITE(140203), t223774, uint32_t(5)); }); });
(void)({ const Value t223776 = P15_93800; ({ const Value t223777[] = {add(a2_93801, Value((num(w_93802) * 0.42))), Value(3.6), Value((num(w_93802) * 0.16)), Value(0.9), ({ const Value t223778[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_93804, undefined, t223778, uint32_t(1)); })}; invoke(t223776, NM(488), SITE(140204), t223777, uint32_t(5)); }); });
(void)({ const Value t223779 = P15_93800; ({ const Value t223780[] = {add(a2_93801, Value((num(w_93802) * 0.32))), Value(3.5), Value((num(w_93802) * 0.09)), Value(1.1), ({ const Value t223781[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_93804, undefined, t223781, uint32_t(1)); })}; invoke(t223779, NM(488), SITE(140205), t223780, uint32_t(5)); }); });
(void)({ const Value t223782 = P15_93800; ({ const Value t223783[] = {add(a2_93801, Value((num(w_93802) * 0.59))), Value(3.5), Value((num(w_93802) * 0.09)), Value(1.1), ({ const Value t223784[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_93804, undefined, t223784, uint32_t(1)); })}; invoke(t223782, NM(488), SITE(140206), t223783, uint32_t(5)); }); });
(void)({ const Value t223785[] = {K2_93799, P15_93800, add(a2_93801, Value((num(w_93802) / 2.0))), w_93802, Value(5.5), Value(2.0), ({ const Value t223786[] = {({ Value t223788 = G.TILE5_4024; element(t223788, ({ const Value t223787[] = {s2_93803, Value(3.0)}; call(G.mod2_3982, undefined, t223787, uint32_t(2)); })); })}; call(f3_93804, undefined, t223786, uint32_t(1)); }), made(SHAPE(2211), {TX(574), Value(0.5)})}; call(G.roof4_3937, undefined, t223785, uint32_t(8)); });
return undefined;
}
// at10 124525
Value w15660(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93807 = c[0]; Value T6_93808 = c[1]; 
(void)({ const double t223789 = 0.9; set(get(K2_93807, NM(186), SITE(140207)), NM(290), Value(t223789), SITE(140208)); t223789; });
return ({ const Value t223790[] = {K2_93807, get(T6_93808, NM(481), SITE(140209)), add(get(T6_93808, NM(8), SITE(140210)), Value(1.0)), get(T6_93808, NM(302), SITE(140211)), get(T6_93808, NM(49), SITE(140212))}; call(G.pen6_3919, undefined, t223790, uint32_t(5)); });
}
// at19 124530
Value f15662(double e_93819, Value z_93820, Value i_93810, Value x02_93811, Value x12_93812, double n3_93817, Value K2_93809) { Globals& G = *now_; 
Value X_93821 = ({ Value t223807 = get(i_93810, NM(103), SITE(140219)); add(t223807, ({ const Value t223806[] = {x02_93811, x12_93812, Value((e_93819 / n3_93817))}; call(G.mix3_265, undefined, t223806, uint32_t(3)); })); });
return listed({({ const Value t223808 = K2_93809; ({ const Value t223809[] = {X_93821, z_93820}; invoke(t223808, NM(523), SITE(140220), t223809, uint32_t(2)); }); }), add(({ const Value t223810 = K2_93809; ({ const Value t223811[] = {(less(z_93820, Value(52.0), 0) ? ({ const Value t223812 = get(K2_93809, NM(515), SITE(140221)); ({ const Value t223813[] = {X_93821}; invoke(t223812, NM(42), SITE(140222), t223813, uint32_t(1)); }); }) : ({ const Value t223814 = get(K2_93809, NM(104), SITE(140223)); ({ const Value t223815[] = {X_93821, z_93820}; invoke(t223814, NM(81), SITE(140224), t223815, uint32_t(2)); }); })), z_93820}; invoke(t223810, NM(524), SITE(140225), t223811, uint32_t(2)); }); }), Value(1.0))});
}
// flowerfield 125689
Value w15717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94261 = c[0]; Value i_94262 = c[1]; Value T6_94263 = c[2]; 
Value P15_94264 = ({ const Value t224999[] = {K2_94261, T6_94263}; call(G.at10_4036, undefined, t224999, uint32_t(2)); }); const Value t225000 = K2_94261; needObject(t225000); Value c2_94265 = get(t225000, NM(186), SITE(140830)); Value L5_94266 = get(t225000, NM(207), SITE(140831)); Value d_94267 = ({ const Value t225001[] = {K2_94261}; call(G.dayOf2_3916, undefined, t225001, uint32_t(1)); }); Value s2_94268 = get(i_94262, NM(516), SITE(140832)); Value now5_94269 = ({ const Value t225002 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(13699)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(13700)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(13701)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(13702)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(13703)})}); ({ const Value t225003[] = {Value(function(w15718, "", 1, {d_94267}, 2))}; invoke(t225002, NM(208), SITE(140833), t225003, uint32_t(1)); }); }); double W9_94270 = 27.0;
(void)({ const Value t225004 = P15_94264; ({ const Value t225005[] = {listed({listed({Value((-W9_94270)), Value(0.0)}), listed({Value(((-W9_94270) + 4.0)), Value(3.0)}), listed({Value((W9_94270 - 4.0)), Value(3.0)}), listed({Value(W9_94270), Value(0.0)}), listed({Value((W9_94270 + 2.0)), Value((-1.0))}), listed({Value(((-W9_94270) - 2.0)), Value((-1.0))})}), ({ const Value t225006 = K2_94261; ({ const Value t225007[] = {({ const Value t225008 = K2_94261; ({ const Value t225009[] = {({ const Value t225010 = K2_94261; ({ const Value t225011[] = {({ const Value t225012 = L5_94266; ({ const Value t225013[] = {(truthy(now5_94269) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t225012, NM(193), SITE(140834), t225013, uint32_t(1)); }); })}; invoke(t225010, NM(512), SITE(140835), t225011, uint32_t(1)); }); }), get(L5_94266, NM(104), SITE(140836)), Value(0.1)}; invoke(t225008, NM(480), SITE(140837), t225009, uint32_t(3)); }); })}; invoke(t225006, NM(479), SITE(140838), t225007, uint32_t(1)); }); }), Value(false)}; invoke(t225004, NM(487), SITE(140839), t225005, uint32_t(3)); }); });
if (truthy(now5_94269)) {
{
Value q2_94272 = element(now5_94269, 2.0); double a2_94273 = ({ Value t225016 = ({ const Value t225014[] = {d_94267, element(now5_94269, 0.0), add(element(now5_94269, 0.0), Value(9.0))}; call(G.ease_267, undefined, t225014, uint32_t(3)); }); Jmin(Jmin(1.0, num(t225016)), (1.0 - num(({ const Value t225015[] = {d_94267, Value((num(element(now5_94269, 1.0)) - 8.0)), element(now5_94269, 1.0)}; call(G.ease_267, undefined, t225015, uint32_t(3)); })))); });
{ double y_94274 = 0.0;
for (; (y_94274 < 7.0); (y_94274 = (y_94274 + 1.0))) {
{
(void)({ const Value t225018 = c2_94265; invoke(t225018, NM(119), SITE(140840), nullptr, uint32_t(0)); });
{ double e_94275 = 0.0;
for (; (e_94275 < 90.0); (e_94275 = (e_94275 + 1.0))) {
{
double x_94276 = ({ double t225023 = ((-W9_94270) + (({ double t225022 = ((W9_94270 * 2.0) - (y_94274 * 1.1)); (t225022 * num(({ double t225021 = e_94275; add(Value(t225021), ({ const Value t225020[] = {s2_94268, Value(e_94275), Value(y_94274)}; call(G.hash_268, undefined, t225020, uint32_t(3)); })); }))); }) / 90.0)); (t225023 + (y_94274 * 0.55)); }); double yy_94277 = ({ double t225025 = ((-0.9) + (y_94274 * 0.62)); (t225025 + (0.2 * num(({ const Value t225024[] = {s2_94268, Value(e_94275), Value((y_94274 + 9.0))}; call(G.hash_268, undefined, t225024, uint32_t(3)); })))); }); double R6_94278 = Jmax(1.0, ({ double t225026 = (0.26 - (0.018 * y_94274)); (t225026 * num(get(P15_94264, NM(302), SITE(140841)))); }));
(void)({ const Value t225027 = c2_94265; ({ const Value t225028[] = {add(({ const Value t225029 = P15_94264; ({ const Value t225030[] = {Value(x_94276)}; invoke(t225029, NM(481), SITE(140842), t225030, uint32_t(1)); }); }), Value(R6_94278)), ({ const Value t225031 = P15_94264; ({ const Value t225032[] = {Value(yy_94277)}; invoke(t225031, NM(485), SITE(140843), t225032, uint32_t(1)); }); })}; invoke(t225027, NM(326), SITE(140844), t225028, uint32_t(2)); }); });
(void)({ const Value t225033 = c2_94265; ({ const Value t225034[] = {({ const Value t225035 = P15_94264; ({ const Value t225036[] = {Value(x_94276)}; invoke(t225035, NM(481), SITE(140845), t225036, uint32_t(1)); }); }), ({ const Value t225037 = P15_94264; ({ const Value t225038[] = {Value(yy_94277)}; invoke(t225037, NM(485), SITE(140846), t225038, uint32_t(1)); }); }), Value(R6_94278), Value(0.0), Value(G.TAU54_3907)}; invoke(t225033, NM(275), SITE(140847), t225034, uint32_t(5)); }); });
}
} }
(void)({ const Value t225047 = ({ const Value t225039 = K2_94261; ({ const Value t225040[] = {({ const Value t225041 = K2_94261; ({ const Value t225042[] = {({ const Value t225043 = L5_94266; ({ const Value t225044[] = {({ const Value t225045 = K2_94261; ({ const Value t225046[] = {q2_94272, (truthy(double(i32(y_94274) & i32(1.0))) ? G.BLACK21_3911 : G.WHITE25_3908), Value(0.08)}; invoke(t225045, NM(480), SITE(140848), t225046, uint32_t(3)); }); })}; invoke(t225043, NM(193), SITE(140849), t225044, uint32_t(1)); }); }), get(L5_94266, NM(104), SITE(140850)), Value(0.12)}; invoke(t225041, NM(480), SITE(140851), t225042, uint32_t(3)); }); }), Value(a2_94273)}; invoke(t225039, NM(479), SITE(140852), t225040, uint32_t(2)); }); }); set(c2_94265, NM(27), t225047, SITE(140853)); t225047; });
(void)({ const Value t225048 = c2_94265; invoke(t225048, NM(204), SITE(140854), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t225049 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3987(K2_94261, P15_94264, (W9_94270 - 1.0), 2.8, t225049, element(now5_94269, 3.0), undefined); });
}
}
if (truthy(({ const Value t225050 = now5_94269; !truthy(t225050) ? t225050 : Value(less(get(L5_94266, NM(502), SITE(140855)), Value(0.4), 1)); }))) {
(void)({ const Value t225051[] = {K2_94261, get(i_94262, NM(103), SITE(140856)), Value((num(get(i_94262, NM(522), SITE(140857))) - 1.0)), Value(4.0), s2_94268, Value(30.0), made(SHAPE(182), {TX(1079)})}; call(G.crowd3_4038, undefined, t225051, uint32_t(7)); });
}
return undefined;
}
// rockpair 125746
Value w15722(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94304 = c[0]; Value i_94305 = c[1]; Value T6_94306 = c[2]; 
Value P15_94307 = ({ const Value t225143[] = {K2_94304, get(T6_94306, NM(481), SITE(140901)), ({ const Value t225144 = K2_94304; ({ const Value t225145[] = {Value(0.0), get(i_94305, NM(522), SITE(140902))}; invoke(t225144, NM(524), SITE(140903), t225145, uint32_t(2)); }); }), get(T6_94306, NM(302), SITE(140904)), get(T6_94306, NM(49), SITE(140905))}; call(G.pen6_3919, undefined, t225143, uint32_t(5)); }); Value q2_94308 = ({ const Value t225146 = T6_94306; ({ const Value t225147[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t225146, NM(484), SITE(140906), t225147, uint32_t(1)); }); }); Value g_94309 = ({ const Value t225148 = T6_94306; ({ const Value t225149[] = {listed({Value(98.0), Value(114.0), Value(74.0)})}; invoke(t225148, NM(484), SITE(140907), t225149, uint32_t(1)); }); });
(void)({ const Value t225150 = P15_94307; ({ const Value t225151[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_94308}; invoke(t225150, NM(487), SITE(140908), t225151, uint32_t(2)); }); });
(void)({ const Value t225152 = P15_94307; ({ const Value t225153[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_94309, Value(false)}; invoke(t225152, NM(487), SITE(140909), t225153, uint32_t(3)); }); });
(void)({ const Value t225154 = P15_94307; ({ const Value t225155[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_94308}; invoke(t225154, NM(487), SITE(140910), t225155, uint32_t(2)); }); });
(void)({ const Value t225156 = P15_94307; ({ const Value t225157[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t225158 = T6_94306; ({ const Value t225159[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t225158, NM(484), SITE(140911), t225159, uint32_t(1)); }); }), Value(1.0)}; invoke(t225156, NM(210), SITE(140912), t225157, uint32_t(3)); }); });
(void)({ const Value t225160[] = {K2_94304, P15_94307, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_3940, undefined, t225160, uint32_t(7)); });
(void)({ const Value t225161[] = {K2_94304, P15_94307, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(2218), {Value(1.0)})}; call(G.torii_3939, undefined, t225161, uint32_t(6)); });
(void)({ const Value t225162 = get(K2_94304, NM(186), SITE(140913)); invoke(t225162, NM(35), SITE(140914), nullptr, uint32_t(0)); });
(void)({ const Value t225163 = get(K2_94304, NM(186), SITE(140915)); ({ const Value t225164[] = {Value(0.0), Value(((-9.0) * num(get(P15_94307, NM(302), SITE(140916)))))}; invoke(t225163, NM(187), SITE(140917), t225164, uint32_t(2)); }); });
(void)({ const Value t225165 = get(K2_94304, NM(186), SITE(140918)); invoke(t225165, NM(40), SITE(140919), nullptr, uint32_t(0)); });
(void)({ const Value t225166[] = {K2_94304, P15_94307, Value((-10.0)), Value(11.0)}; call(G.surf_4060, undefined, t225166, uint32_t(4)); });
return undefined;
}
// vendrow 126871
Value w15829(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95018 = c[0]; Value q2_95019 = c[1]; Value T6_95020 = c[2]; 
Value P15_95021 = ({ const Value t227169[] = {K2_95018, T6_95020}; call(G.at11_4075, undefined, t227169, uint32_t(2)); }); double n3_95022 = (3.0 + double(i32((num(({ const Value t227170 = T6_95020; ({ const Value t227171[] = {Value(1.0)}; invoke(t227170, NM(61), SITE(142012), t227171, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t227172 = T6_95020; ({ const Value t227173[] = {get(T6_95020, NM(7), SITE(142013)), get(T6_95020, NM(8), SITE(142014)), Value((n3_95022 * 0.55))}; invoke(t227172, NM(239), SITE(142015), t227173, uint32_t(3)); }); });
{ double e_95023 = 0.0;
for (; (e_95023 < n3_95022); (e_95023 = (e_95023 + 1.0))) {
(void)({ double t227176 = ((e_95023 - (n3_95022 / 2.0)) * 1.08); f3846(K2_95018, P15_95021, Value(t227176), ({ Value t227175 = get(q2_95019, NM(532), SITE(142016)); add(t227175, Value((e_95023 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t227177 = T6_95020; ({ const Value t227178[] = {Value(2.0)}; invoke(t227177, NM(61), SITE(142017), t227178, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t227179 = K2_95018; ({ const Value t227180[] = {get(q2_95019, NM(103), SITE(142018)), Value((num(get(q2_95019, NM(522), SITE(142019))) - 0.3)), ({ Obj* t227181 = object(3); copyInto(t227181, ({ const Value t227182 = K2_95018; ({ const Value t227183[] = {get(q2_95019, NM(532), SITE(142020))}; invoke(t227182, NM(578), SITE(142021), t227183, uint32_t(1)); }); })); t227181->put(NM(361), TX(490)); t227181->put(NM(370), Value(1.0)); Value{t227181}; })}; invoke(t227179, NM(579), SITE(142022), t227180, uint32_t(3)); }); });
}
return undefined;
}
// constructor 128970
Value w16014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_95935 = c[0]; Value world_95936 = c[1]; Value seed2_95937 = c[2]; Value opt_95938 = c[3]; 
(void)({ const Value t229382 = gl_95935; set(self, NM(537), t229382, SITE(143263)); t229382; });
(void)({ const Value t229383 = world_95936; set(self, NM(780), t229383, SITE(143264)); t229383; });
(void)({ const Value t229387 = ({ Value t229386 = ({ const Value t229384 = seed2_95937; !t229384.none() ? t229384 : get(world_95936, NM(516), SITE(143265)); }); f622(t229386, ({ Obj* t229385 = object(5); t229385->put(NM(104), get(world_95936, NM(104), SITE(143266))); t229385->put(NM(502), get(world_95936, NM(576), SITE(143267))); t229385->put(NM(652), get(world_95936, NM(652), SITE(143268))); t229385->put(NM(654), get(world_95936, NM(654), SITE(143269))); copyInto(t229385, opt_95938); Value{t229385}; })); }); set(self, NM(4), t229387, SITE(143270)); t229387; });
(void)({ Value t229389 = get(self, NM(4), SITE(143272)); ({ const Value t229388 = get(world_95936, NM(668), SITE(143271)); set(t229389, NM(668), t229388, SITE(143273)); t229388; }); });
(void)({ const Value t229391 = ({ const Value t229390[] = {Value(512.0), Value(384.0)}; call(G.sheet_4180, undefined, t229390, uint32_t(2)); }); set(self, NM(256), t229391, SITE(143274)); t229391; });
(void)({ const Value t229392 = construct(global(NM(653), SITE(143275)), nullptr, uint32_t(0)); set(self, NM(34), t229392, SITE(143276)); t229392; });
(void)({ const Value t229393 = Value(array()); set(self, NM(3394), t229393, SITE(143277)); t229393; });
(void)({ const double t229394 = 20.0; set(self, NM(507), Value(t229394), SITE(143278)); t229394; });
(void)({ const Value t229396 = made(SHAPE(2234), {construct(global(NM(653), SITE(143279)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t229395[] = {Value(G.TREE_4178), Value(G.TREE_4178)}; call(G.sheet_4180, undefined, t229395, uint32_t(2)); })}); set(self, NM(475), t229396, SITE(143280)); t229396; });
(void)({ const double t229397 = 0.0; set(self, NM(1078), Value(t229397), SITE(143281)); t229397; });
(void)({ Value t229399 = get(self, NM(4), SITE(143282)); ({ const Value t229398 = Value(function(w16015, "", 1, {self}, 2)); set(t229399, NM(732), t229398, SITE(143283)); t229398; }); });
(void)({ const Value t229402 = ({ const Value t229400 = gl_95935; ({ const Value t229401[] = {Value(2048.0), Value(2048.0)}; invoke(t229400, NM(1442), SITE(143284), t229401, uint32_t(2)); }); }); set(self, NM(2866), t229402, SITE(143285)); t229402; });
(void)({ const bool t229403 = false; set(self, NM(110), Value(t229403), SITE(143286)); t229403; });
(void)({ const bool t229404 = false; set(self, NM(1141), Value(t229404), SITE(143287)); t229404; });
return self;
}
// function 129274
Value w16057(const Call& c) { (void)c;   const Value W9_96132 = c.fn->held_()[0];  Value v2_96138 = c[0]; Value i_96139 = c[1]; 
return Value(Jmin(255.0, ({ double t229763 = (num(v2_96138) * 255.0); (t229763 / Jmax(40.0, num(element(W9_96132, i_96139)))); })));
}
// held3 130562
Value w16112(const Call& c) { (void)c;     Value l_96303 = c[0]; Value X_96304 = c[1]; Value D11_96305 = c[2]; Value side8_96306 = c[3]; 
return ({ const Value t229978 = l_96303; ({ const Value t229979[] = {Value(function(w16113, "", 1, {side8_96306, X_96304, D11_96305}, 2))}; invoke(t229978, NM(73), SITE(143791), t229979, uint32_t(1)); }); });
}
// function 130613
Value w16115(const Call& c) { (void)c;   const Value X_96309 = c.fn->held_()[0]; const Value d_96310 = c.fn->held_()[1]; const Value k_96311 = c.fn->held_()[2];  Value s2_96312 = c[0]; 
double e_96313 = (num(s2_96312) - num(X_96309));
return Value((((e_96313 > (-2.0)) && (e_96313 < 70.0)) && less(d_96310, Value((7.0 + (((std::fabs(num(k_96311)) * e_96313) * (70.0 - e_96313)) * 0.5))), 0)));
}
// pane8 131107
Value w16131(const Call& c) { Globals& G = *now_; (void)c;     Value L5_96401 = c[0]; Value p_96402 = c[1]; Value t230058 = c[2]; if (t230058.undef()) t230058 = G.LAMP6_4296; Value col_96403 = t230058; 
for (Walk t230059(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t230059.next();) { Value n3_96404 = t230059.now();
(void)({ const Value t230060 = L5_96401; ({ const Value t230061[] = {element(p_96402, n3_96404), col_96403, Value(G.CEIL_4299), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value(255.0)}), Value(0.0)}; invoke(t230060, NM(691), SITE(143826), t230061, uint32_t(7)); }); });
}
return undefined;
}
// function 131951
Value w16234(const Call& c) { (void)c;   const double k_97084 = num(c.fn->held_()[0]);  Value v_97085 = c[0]; 
return Value(Jmin(255.0, (num(v_97085) * k_97084)));
}
// wing3 132122
Value w16245(const Call& c) { Globals& G = *now_; (void)c;     Value e_97178 = c[0]; 
return Value(({ double t231144 = G.WING_4346; (t231144 + (0.1 * Jmax(0.0, (-num(e_97178))))); }));
}
// function 132930
Value w16259(const Call& c) { Globals& G = *now_; (void)c;     Value a2_97209 = c[0]; Value q2_97210 = c[1]; 
return add(add(a2_97209, ({ const Value t231180 = element(G.NARROW_4398, q2_97210); !t231180.none() ? t231180 : Value(4.0); })), Value(1.4));
}
// sheet 133582
Value w16327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97726 = c[0]; Value d_97727 = c[1]; Value w_97728 = c[2]; Value deep4_97729 = c[3]; Value c2_97730 = c[4]; Value t232201 = c[5]; if (t232201.undef()) t232201 = Value(2.3); Value y_97731 = t232201; 
(void)({ const Value t232202 = self; ({ const Value t232203[] = {add(X_97726, Value((num(w_97728) / 2.0))), d_97727}; invoke(t232202, NM(81), SITE(144960), t232203, uint32_t(2)); }); });
Value h4_97732 = listed({y_97731, add(y_97731, Value((0.25 * num(({ const Value t232204 = self; invoke(t232204, NM(61), SITE(144961), nullptr, uint32_t(0)); }))))), add(y_97731, Value(0.5)), add(y_97731, Value(0.35))}); Value bam_97733 = listed({Value(170.0), Value(142.0), Value(90.0)});
(void)({ const Value t232205 = self; ({ const Value t232206[] = {X_97726, d_97727, Value(0.0), element(h4_97732, 0.0), Value(0.07), bam_97733}; invoke(t232205, NM(700), SITE(144962), t232206, uint32_t(6)); }); });
(void)({ const Value t232207 = self; ({ const Value t232208[] = {add(X_97726, w_97728), d_97727, Value(0.0), element(h4_97732, 1.0), Value(0.07), bam_97733}; invoke(t232207, NM(700), SITE(144963), t232208, uint32_t(6)); }); });
(void)({ const Value t232209 = self; ({ const Value t232210[] = {X_97726, add(d_97727, deep4_97729), Value(0.0), element(h4_97732, 3.0), Value(0.07), bam_97733}; invoke(t232209, NM(700), SITE(144964), t232210, uint32_t(6)); }); });
(void)({ const Value t232211 = self; ({ const Value t232212[] = {add(X_97726, w_97728), add(d_97727, deep4_97729), Value(0.0), element(h4_97732, 2.0), Value(0.07), bam_97733}; invoke(t232211, NM(700), SITE(144965), t232212, uint32_t(6)); }); });
double m3_97734 = (({ Value t232213 = element(h4_97732, 0.0); Jmin(num(t232213), num(element(h4_97732, 1.0))); }) - 0.22);
(void)({ const Value t232214 = self; ({ const Value t232215[] = {listed({listed({Value((num(X_97726) - 0.15)), element(h4_97732, 0.0), Value((num(d_97727) - 0.1))}), listed({add(X_97726, Value((num(w_97728) / 2.0))), Value(m3_97734), Value((num(d_97727) - 0.15))}), listed({add(X_97726, Value((num(w_97728) / 2.0))), Value((m3_97734 + 0.3)), add(d_97727, deep4_97729)}), listed({Value((num(X_97726) - 0.15)), element(h4_97732, 3.0), add(d_97727, deep4_97729)})}), c2_97730, Value(3.0), Value(1.0)}; invoke(t232214, NM(169), SITE(144966), t232215, uint32_t(4)); }); });
(void)({ const Value t232216 = self; ({ const Value t232217[] = {listed({listed({add(X_97726, Value((num(w_97728) / 2.0))), Value(m3_97734), Value((num(d_97727) - 0.15))}), listed({add(add(X_97726, w_97728), Value(0.15)), element(h4_97732, 1.0), Value((num(d_97727) - 0.1))}), listed({add(add(X_97726, w_97728), Value(0.15)), element(h4_97732, 2.0), add(d_97727, deep4_97729)}), listed({add(X_97726, Value((num(w_97728) / 2.0))), Value((m3_97734 + 0.3)), add(d_97727, deep4_97729)})}), ({ const Value t232218[] = {c2_97730, Value(0.92)}; call(G.dim10_4391, undefined, t232218, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t232216, NM(169), SITE(144967), t232217, uint32_t(4)); }); });
(void)({ const Value t232219 = self; ({ const Value t232220[] = {listed({listed({Value((num(X_97726) - 0.15)), Value((num(element(h4_97732, 0.0)) - 0.22)), Value((num(d_97727) - 0.1))}), listed({add(X_97726, Value((num(w_97728) / 2.0))), Value((m3_97734 - 0.16)), Value((num(d_97727) - 0.15))}), listed({add(X_97726, Value((num(w_97728) / 2.0))), Value(m3_97734), Value((num(d_97727) - 0.15))}), listed({Value((num(X_97726) - 0.15)), element(h4_97732, 0.0), Value((num(d_97727) - 0.1))})}), ({ const Value t232221[] = {c2_97730, Value(0.8)}; call(G.dim10_4391, undefined, t232221, uint32_t(2)); })}; invoke(t232219, NM(169), SITE(144968), t232220, uint32_t(2)); }); });
(void)({ const Value t232222 = self; ({ const Value t232223[] = {listed({listed({add(X_97726, Value((num(w_97728) / 2.0))), Value((m3_97734 - 0.16)), Value((num(d_97727) - 0.15))}), listed({add(add(X_97726, w_97728), Value(0.15)), Value((num(element(h4_97732, 1.0)) - 0.2)), Value((num(d_97727) - 0.1))}), listed({add(add(X_97726, w_97728), Value(0.15)), element(h4_97732, 1.0), Value((num(d_97727) - 0.1))}), listed({add(X_97726, Value((num(w_97728) / 2.0))), Value(m3_97734), Value((num(d_97727) - 0.15))})}), ({ const Value t232224[] = {c2_97730, Value(0.76)}; call(G.dim10_4391, undefined, t232224, uint32_t(2)); })}; invoke(t232222, NM(169), SITE(144969), t232223, uint32_t(2)); }); });
return undefined;
}
// up 134008
Value w16380(const Call& c) { (void)c;      
return TX(2602);
}
// field 136372
Value w16545(const Call& c) { (void)c; Value self = c.self;    Value P15_98850 = c[0]; Value top3_98851 = c[1]; Value put7_98852 = c[2]; 
return Value(function(w16546, "RING", 3, {}, 2));
}
// ro 136601
Value f16604(Value f3_99169) { 
return add(get(f3_99169, NM(770), SITE(146756)), Value(1.55));
}
Value w16604(const Call& c) { (void)c;  return Value(f16604(c[0])); }
// crane 136829
Value w16657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99480 = c[0]; Value h4_99481 = c[1]; Value Q6_99482 = c[2]; Value l_99483 = c[3]; const Value t235810 = c[4]; needObject(t235810); Value z_99484 = get(t235810, NM(522), SITE(147000)); Value H7_99485 = get(t235810, NM(552), SITE(147001)); Value a2_99486 = c[5]; Value b_99487 = c[6]; 
const Value t235811 = k_99480; needObject(t235811); Value L5_99488 = get(t235811, NM(207), SITE(147002)); Value F6_99489 = get(t235811, NM(514), SITE(147003)); Value pt_99490 = get(t235811, NM(3444), SITE(147004)); Value band7_99491 = get(t235811, NM(417), SITE(147005)); Value sc_99492 = get(t235811, NM(1254), SITE(147006)); Value o_99493 = Value(function(w16658, "o", 1, {Q6_99482, z_99484, self}, 2)); Value st6_99494 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at19_99495 = Value(function(w16659, "at19", 3, {pt_99490}, 2)); Value m3_99496 = ({ const Value t235812 = l_99483; ({ const Value t235813[] = {Value(function(w16660, "", 1, {h4_99481}, 2))}; invoke(t235812, NM(70), SITE(147007), t235813, uint32_t(1)); }); });
if (less(lengthOf(m3_99496, SITE(147008)), Value(2.0), 0)) {
return undefined;
}
double e_99497 = (less(H7_99485, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t235814[] = {m3_99496, Value(function(w16661, "", 1, {o_99493, Value(e_99497)}, 2)), Value((num(H7_99485) - e_99497)), Value(function(w16662, "", 1, {o_99493, Value(e_99497)}, 2)), add(H7_99485, Value(e_99497)), st6_99494, get(self, NM(3449), SITE(147009))}; call(band7_99491, undefined, t235814, uint32_t(7)); });
(void)({ const Value t235815[] = {m3_99496, Value(function(w16663, "", 1, {o_99493, Value(e_99497)}, 2)), Value((num(H7_99485) - e_99497)), Value(function(w16664, "", 1, {o_99493, Value(e_99497)}, 2)), add(H7_99485, Value(e_99497)), st6_99494, get(self, NM(3449), SITE(147010))}; call(band7_99491, undefined, t235815, uint32_t(7)); });
(void)({ const Value t235816[] = {m3_99496, Value(function(w16665, "", 1, {o_99493, Value(e_99497)}, 2)), Value((num(H7_99485) - e_99497)), Value(function(w16666, "", 1, {o_99493, Value(e_99497)}, 2)), Value((num(H7_99485) - e_99497)), ({ const Value t235817[] = {st6_99494, Value(0.5)}; call(G.dim12_4489, undefined, t235817, uint32_t(2)); }), get(self, NM(3449), SITE(147011))}; call(band7_99491, undefined, t235816, uint32_t(7)); });
{ double s2_99509 = (std::ceil((num(a2_99486) / 64.0)) * 64.0);
for (; less(Value(s2_99509), b_99487, 0); (void)(s2_99509 = (s2_99509 + 64.0))) {
if ((({ double t235819 = s2_99509; less(Value(t235819), add(get(h4_99481, NM(60), SITE(147012)), Value(26.0)), 1); }) && ({ double t235820 = s2_99509; (t235820 < (num(get(h4_99481, NM(129), SITE(147013))) - 26.0)); }))) {
(void)({ const Value t235821 = sc_99492; ({ const Value t235822[] = {L5_99488, ({ const Value t235823[] = {Value(s2_99509)}; call(F6_99489, undefined, t235823, uint32_t(1)); }), at19_99495, ({ const Value t235824[] = {({ const Value t235825[] = {Value(s2_99509)}; call(F6_99489, undefined, t235825, uint32_t(1)); })}; call(o_99493, undefined, t235824, uint32_t(1)); }), Value((e_99497 * 1.5)), H7_99485, Value((e_99497 * 1.5)), st6_99494, Value((-0.4)), get(self, NM(3449), SITE(147014))}; invoke(t235821, NM(766), SITE(147015), t235822, uint32_t(10)); }); });
}
} }
{ double i_99510 = std::floor((num(a2_99486) / 230.0));
for (; less(Value(((i_99510 + 0.5) * 230.0)), b_99487, 0); (i_99510 = (i_99510 + 1.0))) {
{
double s2_99511 = ({ double t235828 = ((i_99510 + 0.5) * 230.0); (t235828 + (74.0 * std::sin((num(({ const Value t235827[] = {get(Q6_99482, NM(516), SITE(147016)), Value(7670.0), Value(double(i32(num(z_99484)) | i32(0.0))), Value(i_99510)}; call(G.hash_268, undefined, t235827, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_99511), a2_99486, 0) || less(Value(s2_99511), b_99487, 3)) || less(Value(s2_99511), add(get(h4_99481, NM(60), SITE(147017)), Value(30.0)), 0)) || (s2_99511 > (num(get(h4_99481, NM(129), SITE(147018))) - 30.0)))) {
continue;
}
Value p_99512 = ({ const Value t235829[] = {Value(s2_99511)}; call(F6_99489, undefined, t235829, uint32_t(1)); }); double dn_99513 = (num(H7_99485) * (0.35 + (0.3 * num(({ const Value t235830[] = {get(Q6_99482, NM(516), SITE(147019)), Value(7671.0), Value(i_99510)}; call(G.hash_268, undefined, t235830, uint32_t(3)); })))));
(void)({ const Value t235831 = sc_99492; ({ const Value t235832[] = {L5_99488, p_99512, at19_99495, ({ const Value t235833[] = {p_99512}; call(o_99493, undefined, t235833, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H7_99485) - 1.4)), get(self, NM(3449), SITE(147020))}; invoke(t235831, NM(766), SITE(147021), t235832, uint32_t(10)); }); });
for (Walk t235834(listed({Value((-2.0)), Value(2.0)})); t235834.next();) { Value q2_99514 = t235834.now();
(void)({ const Value t235835 = sc_99492; ({ const Value t235836[] = {L5_99488, p_99512, at19_99495, add(({ const Value t235837[] = {p_99512}; call(o_99493, undefined, t235837, uint32_t(1)); }), q2_99514), Value(0.16), Value(dn_99513), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H7_99485) - 1.4) - dn_99513)), get(self, NM(3449), SITE(147022))}; invoke(t235835, NM(766), SITE(147023), t235836, uint32_t(10)); }); });
}
(void)({ const Value t235838 = sc_99492; ({ const Value t235839[] = {L5_99488, p_99512, at19_99495, ({ const Value t235840[] = {p_99512}; call(o_99493, undefined, t235840, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t235841 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t235841, Jmod(std::fabs(i_99510), 3.0)); }), Value(((num(H7_99485) - 4.2) - dn_99513)), get(self, NM(3449), SITE(147024))}; invoke(t235838, NM(766), SITE(147025), t235839, uint32_t(10)); }); });
}
} }
return undefined;
}
// pond 136933
Value w16707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99671 = c[0]; Value h4_99672 = c[1]; Value Q6_99673 = c[2]; Value l_99674 = c[3]; const Value t236017 = c[4]; needObject(t236017); Value X_99675 = get(t236017, NM(481), SITE(147139)); Value z_99676 = get(t236017, NM(522), SITE(147140)); Value wd_99677 = get(t236017, NM(4), SITE(147141)); Value a2_99678 = c[5]; Value b_99679 = c[6]; 
Value s2_99680 = ({ const Value t236018 = Q6_99673; ({ const Value t236019[] = {X_99675}; invoke(t236018, NM(103), SITE(147142), t236019, uint32_t(1)); }); }); const Value t236020 = k_99671; needObject(t236020); Value L5_99681 = get(t236020, NM(207), SITE(147143)); Value F6_99682 = get(t236020, NM(514), SITE(147144)); Value pt_99683 = get(t236020, NM(3444), SITE(147145));
if ((less(s2_99680, a2_99678, 0) || less(s2_99680, b_99679, 3))) {
return undefined;
}
Value f3_99684 = ({ const Value t236021[] = {s2_99680}; call(F6_99682, undefined, t236021, uint32_t(1)); }); Value o_99685 = ({ const Value t236022 = self; ({ const Value t236023[] = {get(Q6_99673, NM(271), SITE(147146)), f3_99684, z_99676}; invoke(t236022, NM(651), SITE(147147), t236023, uint32_t(3)); }); });
{ double e_99691 = 0.0;
for (; (e_99691 < 28.0); (e_99691 = (e_99691 + 1.0))) {
{
double p_99692 = ((e_99691 / 28.0) * 6.2832); double q2_99693 = (((e_99691 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t236025 = L5_99681; ({ const Value t236026[] = {f16708(p_99692, 1.0, pt_99683, f3_99684, o_99685, wd_99677), f16708(q2_99693, 1.0, pt_99683, f3_99684, o_99685, wd_99677), f16708(0.0, 0.0, pt_99683, f3_99684, o_99685, wd_99677), f16708(0.0, 0.0, pt_99683, f3_99684, o_99685, wd_99677), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_99692) * 90.0)), Value((std::sin(p_99692) * 30.0))}), listed({Value((std::cos(q2_99693) * 90.0)), Value((std::sin(q2_99693) * 30.0))})}; invoke(t236025, NM(767), SITE(147148), t236026, uint32_t(8)); }); });
(void)({ const Value t236027 = L5_99681; ({ const Value t236028[] = {f16708(p_99692, 1.0, pt_99683, f3_99684, o_99685, wd_99677), f16708(q2_99693, 1.0, pt_99683, f3_99684, o_99685, wd_99677), f16708(q2_99693, 1.04, pt_99683, f3_99684, o_99685, wd_99677), f16708(p_99692, 1.04, pt_99683, f3_99684, o_99685, wd_99677), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t236027, NM(767), SITE(147149), t236028, uint32_t(6)); }); });
}
} }
return undefined;
}
// drop 137067
Value w16730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(174), SITE(147302)))) {
(void)({ const Value t236191 = get(get(self, NM(1424), SITE(147303)), NM(537), SITE(147304)); ({ const Value t236192[] = {get(self, NM(174), SITE(147305))}; invoke(t236191, NM(1144), SITE(147306), t236192, uint32_t(1)); }); });
}
(void)({ const Value t236193 = null; set(self, NM(174), t236193, SITE(147307)); t236193; });
return undefined;
}
// one11 137241
Value f16747(Value c3_99885, double n4_99886, Value d_99879) { Globals& G = *now_; 
(void)({ Value t236419 = get(c3_99885, NM(1626), SITE(147562)); ({ const Value t236418 = get(d_99879, NM(1013), SITE(147561)); set(t236419, NM(29), t236418, SITE(147563)); t236418; }); });
(void)({ Value t236421 = get(c3_99885, NM(1626), SITE(147565)); ({ const Value t236420 = get(d_99879, NM(552), SITE(147564)); set(t236421, NM(42), t236420, SITE(147566)); t236420; }); });
(void)({ const Value t236422 = c3_99885; ({ const Value t236423[] = {get(d_99879, NM(779), SITE(147567)), Value(0.0), Value(0.0), Value((-num(get(d_99879, NM(779), SITE(147568))))), Value(({ double t236424 = (-num(element(get(d_99879, NM(488), SITE(147569)), 0.0))); (t236424 * num(get(d_99879, NM(779), SITE(147570)))); })), Value(({ Value t236425 = element(get(d_99879, NM(488), SITE(147571)), 3.0); (num(t236425) * num(get(d_99879, NM(779), SITE(147572)))); }))}; invoke(t236422, NM(118), SITE(147573), t236423, uint32_t(6)); }); });
{ try {
(void)({ const Value t236427 = d_99879; ({ const Value t236428[] = {({ const Value t236429[] = {c3_99885, Value(n4_99886), Value((1.0 / num(get(d_99879, NM(779), SITE(147574)))))}; construct(G.Brush_3658, t236429, uint32_t(3)); })}; invoke(t236427, NM(193), SITE(147575), t236428, uint32_t(1)); }); });
}
 catch (Thrown& t236426) { (void)t236426; 
} }
return undefined;
}
// flank3 137922
Value w16804(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100166 = c[0]; Value col_100167 = c[1]; Value tone3_100168 = c[2]; 
if (truthy(({ const Value t236798 = ({ const Value t236797 = ({ const Value t236796 = ({ const bool t236795 = !truthy(get(s2_100166, NM(186), SITE(147875))); t236795 ? Value(t236795) : get(tone3_100168, NM(549), SITE(147876)); }); truthy(t236796) ? t236796 : Value(!truthy(get(tone3_100168, NM(1137), SITE(147877)))); }); truthy(t236797) ? t236797 : Value(less(get(s2_100166, NM(4), SITE(147878)), Value(2.5), 0)); }); truthy(t236798) ? t236798 : Value(!equal(get(s2_100166, NM(83), SITE(147879)), TX(2614))); }))) {
return col_100167;
}
Value l_100169 = Value(array());
for (Walk t236799(listed({Value(0.04), Value(0.96)})); t236799.next();) { Value u_100171 = t236799.now();
for (Walk t236800(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t236800.next();) { Value v_100172 = t236800.now();
{
Value x_100173 = ({ Value t236801 = get(s2_100166, NM(321), SITE(147880)); add(t236801, Value((num(u_100171) * num(get(s2_100166, NM(4), SITE(147881)))))); }); Value y_100174 = ({ Value t236802 = get(s2_100166, NM(368), SITE(147882)); add(t236802, Value((num(v_100172) * num(get(s2_100166, NM(140), SITE(147883)))))); });
if (truthy(({ const Value t236803[] = {get(s2_100166, NM(124), SITE(147884)), x_100173, y_100174}; call(G.inside10_4513, undefined, t236803, uint32_t(3)); }))) {
(void)({ const Value t236804 = l_100169; ({ const Value t236805[] = {({ const Value t236806 = tone3_100168; ({ const Value t236807[] = {x_100173, y_100174}; invoke(t236806, NM(1137), SITE(147885), t236807, uint32_t(2)); }); })}; invoke(t236804, NM(2), SITE(147886), t236805, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_100169, SITE(147887)), Value(5.0), 0)) {
return col_100167;
}
(void)({ const Value t236808 = l_100169; ({ const Value t236809[] = {Value(function(w16805, "", 2, {}, 2))}; invoke(t236808, NM(78), SITE(147888), t236809, uint32_t(1)); }); });
Value m3_100170 = element(l_100169, std::floor((num(lengthOf(l_100169, SITE(147889))) * 0.6)));
return (({ Value t236812 = ({ const Value t236810[] = {m3_100170}; call(G.lum_4514, undefined, t236810, uint32_t(1)); }); less(t236812, add(({ const Value t236811[] = {col_100167}; call(G.lum_4514, undefined, t236811, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_100170 : col_100167);
}
// cuts 141795
Value w17022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101091 = c[0]; 
if (equal(({ const Value t238804 = self; ({ const Value t238805[] = {k_101091}; invoke(t238804, NM(2688), SITE(149366), t238805, uint32_t(1)); }); }), Value(1.0))) {
return G.TENS_4730;
}
Value M7_101092 = ({ const Value t238807 = self; Value t238806 = get(t238807, NM(3498), SITE(149367)); if (!truthy(t238806)) { t238806 = construct(global(NM(653), SITE(149369)), nullptr, uint32_t(0)); set(t238807, NM(3498), t238806, SITE(149368)); } t238806; });
Value l_101093 = ({ const Value t238808 = M7_101092; ({ const Value t238809[] = {k_101091}; invoke(t238808, NM(75), SITE(149370), t238809, uint32_t(1)); }); });
if (!truthy(l_101093)) {
{
(void)(l_101093 = Value(array()));
{ double j_101094 = 0.0;
for (; (j_101094 < 10.0); (j_101094 = (j_101094 + 1.0))) {
{
double c2_101095 = 0.0;
{ double e_101097 = (-5.0);
for (; (e_101097 <= 15.0); (void)(e_101097 = (e_101097 + 5.0))) {
(void)(c2_101095 = ({ double t238816 = c2_101095; Jmax(t238816, std::fabs(num(get(({ const Value t238812 = get(self, NM(174), SITE(149371)); ({ const Value t238813[] = {Value(({ double t238815 = ({ double t238814 = (num(k_101091) * G.PIECE_4692); (t238814 + (j_101094 * 10.0)); }); (t238815 + e_101097); })), G.PT4_4729}; invoke(t238812, NM(81), SITE(149372), t238813, uint32_t(2)); }); }), NM(152), SITE(149373))))); }));
} }
Value n3_101096 = ({ const Value t238817[] = {Value(c2_101095)}; call(G.manyOf_4731, undefined, t238817, uint32_t(1)); });
{ double i_101098 = 0.0;
for (; less(Value(i_101098), n3_101096, 0); (i_101098 = (i_101098 + 1.0))) {
(void)({ const Value t238819 = l_101093; ({ const Value t238820[] = {Value(({ double t238821 = (j_101094 * 10.0); (t238821 + ((i_101098 * 10.0) / num(n3_101096))); }))}; invoke(t238819, NM(2), SITE(149374), t238820, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t238822 = l_101093; ({ const Value t238823[] = {Value(G.PIECE_4692)}; invoke(t238822, NM(2), SITE(149375), t238823, uint32_t(1)); }); });
if (less(get(M7_101092, NM(111), SITE(149376)), Value(400.0), 1)) {
(void)({ const Value t238824 = M7_101092; invoke(t238824, NM(478), SITE(149377), nullptr, uint32_t(0)); });
}
(void)({ const Value t238825 = M7_101092; ({ const Value t238826[] = {k_101091, l_101093}; invoke(t238825, NM(76), SITE(149378), t238826, uint32_t(2)); }); });
}
}
return l_101093;
}
// dim15 142448
Value f17146(Value c2_101677, double k_101678) { 
return ({ const Value t240182 = c2_101677; ({ const Value t240183[] = {Value(function(w17147, "", 1, {Value(k_101678)}, 2))}; invoke(t240182, NM(16), SITE(150592), t240183, uint32_t(1)); }); });
}
// W9 142544
Value f17170(Value X_101788, double k_101789, Value side8_101687) { Globals& G = *now_; 
return listed({({ const Value t240251[] = {X_101788}; call(G.toFro3_4732, undefined, t240251, uint32_t(1)); }), Value((num(side8_101687) * (3.0 + (3.4 * k_101789))))});
}
// function 143878
Value w17315(const Call& c) { (void)c;   const Value gl_102797 = c.fn->held_()[0];   
Value l_102822 = Value(array()); double n3_102823 = 14.0;
{ double i_102824 = 0.0;
for (; (i_102824 < n3_102823); (i_102824 = (i_102824 + 1.0))) {
(void)({ const Value t242713 = l_102822; ({ const Value t242714[] = {Value((i_102824 / n3_102823)), Value(0.0), Value(((i_102824 + 1.0) / n3_102823)), Value(0.0), Value(((i_102824 + 1.0) / n3_102823)), Value(1.0), Value((i_102824 / n3_102823)), Value(0.0), Value(((i_102824 + 1.0) / n3_102823)), Value(1.0), Value((i_102824 / n3_102823)), Value(1.0)}; invoke(t242713, NM(2), SITE(153355), t242714, uint32_t(12)); }); });
} }
return ({ const Value t242715 = gl_102797; ({ const Value t242716[] = {TX(12057), ({ const Value t242717[] = {l_102822}; construct(global(NM(205), SITE(153356)), t242717, uint32_t(1)); })}; invoke(t242715, NM(1890), SITE(153357), t242716, uint32_t(2)); }); });
}
// function 144367
Value w17365(const Call& c) { (void)c;   const Value s2_103009 = c.fn->held_()[0];  Value i_103010 = c[0]; 
return ({ const Value t243044[] = {({ const Value t243045 = s2_103009; ({ const Value t243046[] = {i_103010, add(i_103010, Value(2.0))}; invoke(t243045, NM(74), SITE(153591), t243046, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(153590)), undefined, t243044, uint32_t(2)); });
}
// s2 145433
Value f17391(Value l_103101) { 
return ({ const Value t243173 = l_103101; !truthy(t243173) ? t243173 : listed({element(l_103101, 0.0), element(l_103101, 1.0), element(l_103101, 2.0)}); });
}
// nobody 145659
Value w17436(const Call& c) { Globals& G = *now_; (void)c;     Value o_103292 = c[0]; 
return ({ const bool t243438 = !!truthy(get(o_103292, NM(172), SITE(153785))); !t243438 ? Value(t243438) : ({ const Value t243437 = ({ const bool t243435 = !!truthy(get(o_103292, NM(1518), SITE(153786))); t243435 ? Value(t243435) : ({ const Value t243434[] = {get(o_103292, NM(152), SITE(153787))}; call(G.manned_1659, undefined, t243434, uint32_t(1)); }); }); truthy(t243437) ? t243437 : Value(({ Value t243436 = get(o_103292, NM(152), SITE(153788)); isIn(t243436, G.CLOSED_652); })); }); });
}
// constructor 145720
Value w17448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set8_103325 = c[0]; Value say6_103326 = c[1]; 
(void)({ const Value t243510 = ({ const Value t243509[] = {say6_103326}; construct(G.Pen4_4789, t243509, uint32_t(1)); }); set(self, NM(537), t243510, SITE(153851)); t243510; });
(void)({ const Value t243511 = say6_103326; set(self, NM(1182), t243511, SITE(153852)); t243511; });
Value land3_103327 = ({ const Value t243517 = ({ Value t243513; t243513 = ({ const Value t243514 = get(set8_103325, NM(515), SITE(153853)); if (t243514.none()) goto L243512; get(t243514, NM(104), SITE(153854)); }); L243512: t243513; }); truthy(t243517) ? t243517 : ({ const Value t243515 = G.LANDS2_4153; ({ const Value t243516[] = {Value(function(w17449, "", 1, {set8_103325}, 2))}; invoke(t243515, NM(208), SITE(153855), t243516, uint32_t(1)); }); }); });
(void)({ const Value t243520 = ({ const Value t243519 = get(set8_103325, NM(515), SITE(153856)); truthy(t243519) ? t243519 : ({ Value t243518 = get(set8_103325, NM(516), SITE(153857)); f622(t243518, made(SHAPE(2373), {land3_103327, get(set8_103325, NM(502), SITE(153858)), get(set8_103325, NM(652), SITE(153859)), get(set8_103325, NM(654), SITE(153860))})); }); }); set(self, NM(4), t243520, SITE(153861)); t243520; });
if (truthy(get(set8_103325, NM(1933), SITE(153862)))) {
(void)({ Value t243522 = get(self, NM(4), SITE(153864)); ({ const Value t243521 = get(set8_103325, NM(1933), SITE(153863)); set(t243522, NM(1933), t243521, SITE(153865)); t243521; }); });
}
if (truthy(get(set8_103325, NM(3389), SITE(153866)))) {
(void)({ Value t243524 = get(self, NM(4), SITE(153868)); ({ const Value t243523 = get(set8_103325, NM(3389), SITE(153867)); set(t243524, NM(3389), t243523, SITE(153869)); t243523; }); });
}
if (truthy(({ const Value t243525 = get(set8_103325, NM(457), SITE(153870)); !truthy(t243525) ? t243525 : Value(!truthy(get(set8_103325, NM(515), SITE(153871)))); }))) {
(void)({ const Value t243527 = ({ Value t243526 = get(self, NM(4), SITE(153872)); f4820(t243526, get(set8_103325, NM(457), SITE(153873))); }); set(self, NM(4), t243527, SITE(153874)); t243527; });
}
if (!truthy(get(set8_103325, NM(515), SITE(153875)))) {
(void)({ const Value t243528 = self; ({ const Value t243529[] = {set8_103325}; invoke(t243528, NM(732), SITE(153876), t243529, uint32_t(1)); }); });
}
(void)({ const Value t243531 = ({ const Value t243530[] = {get(self, NM(4), SITE(153877))}; construct(G.Track_4167, t243530, uint32_t(1)); }); set(self, NM(1565), t243531, SITE(153878)); t243531; });
(void)({ const double t243532 = 0.0; set(self, NM(1974), Value(t243532), SITE(153879)); t243532; });
(void)({ const Value t243534 = ({ const Value t243533[] = {get(self, NM(537), SITE(153880)), get(self, NM(4), SITE(153881))}; construct(G.SkyPaint_4744, t243533, uint32_t(2)); }); set(self, NM(544), t243534, SITE(153882)); t243534; });
if (!truthy(get(set8_103325, NM(544), SITE(153883)))) {
{
(void)({ const Value t243536 = ({ const Value t243535[] = {get(self, NM(537), SITE(153884)), get(self, NM(4), SITE(153885))}; construct(G.Stamps_4183, t243535, uint32_t(2)); }); set(self, NM(3570), t243536, SITE(153886)); t243536; });
(void)({ const Value t243537[] = {TX(13937), get(get(get(self, NM(3570), SITE(153887)), NM(2866), SITE(153888)), NM(80), SITE(153889))}; call(say6_103326, undefined, t243537, uint32_t(2)); });
}
}
(void)({ const Value t243538 = null; set(self, NM(2217), t243538, SITE(153890)); t243538; });
(void)({ const Value t243539 = null; set(self, NM(1313), t243539, SITE(153891)); t243539; });
(void)({ const Value t243540 = construct(global(NM(653), SITE(153892)), nullptr, uint32_t(0)); set(self, NM(2251), t243540, SITE(153893)); t243540; });
(void)({ const double t243541 = 0.0; set(self, NM(126), Value(t243541), SITE(153894)); t243541; });
return self;
}
// tell 145828
Value w17456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_103355 = c[0]; 
Value T6_103356 = ({ const Value t243635 = self; Value t243634 = get(t243635, NM(2334), SITE(154022)); if (!truthy(t243634)) { t243634 = construct(global(NM(653), SITE(154024)), nullptr, uint32_t(0)); set(t243635, NM(2334), t243634, SITE(154023)); } t243634; }); Value seen4_103357 = construct(global(NM(306), SITE(154025)), nullptr, uint32_t(0));
for (Walk t243636(listed({TX(1129), TX(4836), TX(2057)})); t243636.next();) { Value map_103360 = t243636.now();
for (Walk t243637(element(sc_103355, map_103360)); t243637.next();) { const Value t243638 = listOf(t243637.now()); Value k_103361 = element(t243638, 0.0); Value q2_103362 = element(t243638, 1.0);
{
Value key7_103363 = add(map_103360, k_103361);
(void)({ const Value t243639 = seen4_103357; ({ const Value t243640[] = {key7_103363}; invoke(t243639, NM(307), SITE(154026), t243640, uint32_t(1)); }); });
Box* e_103364 = box(({ const Value t243641 = T6_103356; ({ const Value t243642[] = {key7_103363}; invoke(t243641, NM(75), SITE(154027), t243642, uint32_t(1)); }); }));
if ((!truthy(e_103364->v) || !equal(get(e_103364->v, NM(779), SITE(154028)), q2_103362))) {
{
(void)({ const Value t243643 = T6_103356; ({ const Value t243644[] = {key7_103363, (e_103364->v = made(SHAPE(2374), {q2_103362, map_103360, k_103361, construct(global(NM(653), SITE(154029)), nullptr, uint32_t(0))}))}; invoke(t243643, NM(76), SITE(154030), t243644, uint32_t(2)); }); });
(void)({ const Value t243645 = self; ({ const Value t243646[] = {TX(13941), get(self, NM(1974), SITE(154031)), map_103360, k_103361, made(SHAPE(2375), {get(q2_103362, NM(103), SITE(154032)), get(q2_103362, NM(85), SITE(154033)), get(q2_103362, NM(7), SITE(154034)), get(q2_103362, NM(8), SITE(154035)), get(q2_103362, NM(522), SITE(154036)), f17457(get(q2_103362, NM(104), SITE(154037))), f17457(get(q2_103362, NM(670), SITE(154038))), f17457(get(q2_103362, NM(2633), SITE(154039))), f17457(get(q2_103362, NM(475), SITE(154040))), ({ const Value t243647 = get(q2_103362, NM(819), SITE(154041)); truthy(t243647) ? t243647 : Value(0.0); }), ({ const Value t243648 = get(q2_103362, NM(424), SITE(154042)); truthy(t243648) ? t243648 : Value(0.0); }), ({ const Value t243649 = get(q2_103362, NM(1986), SITE(154043)); truthy(t243649) ? t243649 : Value(0.0); }), f17457(get(q2_103362, NM(1816), SITE(154044))), lengthOf(({ const Value t243650 = get(q2_103362, NM(637), SITE(154045)); ({ const Value t243651[] = {Value(function(w17458, "", 1, {self}, 2))}; invoke(t243650, NM(70), SITE(154046), t243651, uint32_t(1)); }); }), SITE(154047)), ({ const Value t243652 = get(q2_103362, NM(197), SITE(154048)); truthy(t243652) ? t243652 : Value(array()); }), ({ const Value t243653 = get(q2_103362, NM(1098), SITE(154049)); truthy(t243653) ? t243653 : Value(array()); }), ({ const Value t243654 = get(q2_103362, NM(2948), SITE(154050)); truthy(t243654) ? t243654 : Value(array()); }), ({ const Value t243656 = ({ const Value t243655 = get(q2_103362, NM(3515), SITE(154051)); truthy(t243655) ? t243655 : Value(array()); }); ({ const Value t243657[] = {Value(function(w17459, "", 1, {}, 2))}; invoke(t243656, NM(16), SITE(154052), t243657, uint32_t(1)); }); })})}; invoke(t243645, NM(1182), SITE(154053), t243646, uint32_t(5)); }); });
}
}
if (((((equal(map_103360, TX(1129)) && !truthy(get(e_103364->v, NM(137), SITE(154054)))) && !truthy(({ const Value t243658 = seen4_103357; ({ const Value t243659[] = {TX(13942)}; invoke(t243658, NM(84), SITE(154055), t243659, uint32_t(1)); }); }))) && ({ Value t243660 = get(q2_103362, NM(103), SITE(154056)); less(t243660, Value((num(get(get(self, NM(779), SITE(154057)), NM(103), SITE(154058))) - 250.0)), 1); })) && ({ Value t243661 = get(q2_103362, NM(103), SITE(154059)); less(t243661, add(get(get(self, NM(779), SITE(154060)), NM(103), SITE(154061)), Value(600.0)), 0); }))) {
{
(void)({ const bool t243662 = true; set(e_103364->v, NM(137), Value(t243662), SITE(154062)); t243662; });
(void)({ const Value t243663 = seen4_103357; ({ const Value t243664[] = {TX(13942)}; invoke(t243663, NM(307), SITE(154063), t243664, uint32_t(1)); }); });
(void)({ const Value t243665 = self; ({ const Value t243666[] = {TX(13942), get(self, NM(1974), SITE(154064)), k_103361, f818(sc_103355, q2_103362), ({ const Value t243667 = get(q2_103362, NM(2947), SITE(154065)); truthy(t243667) ? t243667 : Value(array()); })}; invoke(t243665, NM(1182), SITE(154066), t243666, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t243668 = get(q2_103362, NM(1064), SITE(154067)); !truthy(t243668) ? t243668 : Value(!truthy(get(e_103364->v, NM(1064), SITE(154068)))); }))) {
{
(void)({ const bool t243669 = true; set(e_103364->v, NM(1064), Value(t243669), SITE(154069)); t243669; });
(void)({ const Value t243670 = self; ({ const Value t243671[] = {TX(5328), get(self, NM(1974), SITE(154070)), k_103361, f17457(get(q2_103362, NM(1064), SITE(154071))), f17457(get(get(sc_103355, NM(1064), SITE(154072)), NM(1442), SITE(154073)))}; invoke(t243670, NM(1182), SITE(154074), t243671, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t243672 = get(q2_103362, NM(54), SITE(154075)); !truthy(t243672) ? t243672 : Value(!truthy(get(e_103364->v, NM(54), SITE(154076)))); }))) {
{
(void)({ const bool t243673 = true; set(e_103364->v, NM(54), Value(t243673), SITE(154077)); t243673; });
(void)({ const Value t243674 = self; ({ const Value t243675[] = {TX(27), get(self, NM(1974), SITE(154078)), k_103361, f17457(get(q2_103362, NM(54), SITE(154079))), f17457(get(sc_103355, NM(3475), SITE(154080)))}; invoke(t243674, NM(1182), SITE(154081), t243675, uint32_t(5)); }); });
}
}
(void)({ const Value t243676 = get(q2_103362, NM(637), SITE(154082)); ({ const Value t243677[] = {Value(function(w17460, "", 2, {Value(reinterpret_cast<uint64_t>(e_103364), 0), map_103360, k_103361, sc_103355, q2_103362, self}, 2))}; invoke(t243676, NM(21), SITE(154083), t243677, uint32_t(1)); }); });
}
}
}
for (Walk t243678(get(sc_103355, NM(696), SITE(154084))); t243678.next();) { const Value t243679 = listOf(t243678.now()); Value k_103370 = element(t243679, 0.0); Value q2_103371 = element(t243679, 1.0);
{
Value key7_103372 = add(TX(2689), k_103370); Value c2_103373 = get(q2_103371, NM(778), SITE(154085));
if (!truthy(c2_103373)) {
continue;
}
(void)({ const Value t243680 = seen4_103357; ({ const Value t243681[] = {key7_103372}; invoke(t243680, NM(307), SITE(154086), t243681, uint32_t(1)); }); });
if (!equal(({ Value t243683; t243683 = ({ const Value t243686 = ({ const Value t243684 = T6_103356; ({ const Value t243685[] = {key7_103372}; invoke(t243684, NM(75), SITE(154087), t243685, uint32_t(1)); }); }); if (t243686.none()) goto L243682; get(t243686, NM(186), SITE(154088)); }); L243682: t243683; }), c2_103373)) {
{
(void)({ const Value t243687 = T6_103356; ({ const Value t243688[] = {key7_103372, made(SHAPE(2376), {c2_103373, TX(2689), k_103370})}; invoke(t243687, NM(76), SITE(154089), t243688, uint32_t(2)); }); });
(void)({ const Value t243689 = self; ({ const Value t243690[] = {TX(13943), get(self, NM(1974), SITE(154090)), k_103370, made(SHAPE(2377), {get(q2_103371, NM(481), SITE(154091)), get(q2_103371, NM(522), SITE(154092)), get(q2_103371, NM(552), SITE(154093)), get(q2_103371, NM(212), SITE(154094)), get(c2_103373, NM(321), SITE(154095)), get(c2_103373, NM(322), SITE(154096)), get(c2_103373, NM(368), SITE(154097)), get(c2_103373, NM(369), SITE(154098)), get(get(c2_103373, NM(174), SITE(154099)), NM(80), SITE(154100)), get(c2_103373, NM(66), SITE(154101)), get(q2_103371, NM(1194), SITE(154102)), f17457(get(q2_103371, NM(688), SITE(154103))), f17457(get(q2_103371, NM(302), SITE(154104)))})}; invoke(t243689, NM(1182), SITE(154105), t243690, uint32_t(4)); }); });
}
}
}
}
for (Walk t243691(T6_103356); t243691.next();) { const Value t243692 = listOf(t243691.now()); Value key7_103374 = element(t243692, 0.0); Value e_103375 = element(t243692, 1.0);
if (!truthy(({ const Value t243693 = seen4_103357; ({ const Value t243694[] = {key7_103374}; invoke(t243693, NM(84), SITE(154106), t243694, uint32_t(1)); }); }))) {
{
(void)({ const Value t243695 = T6_103356; ({ const Value t243696[] = {key7_103374}; invoke(t243695, NM(115), SITE(154107), t243696, uint32_t(1)); }); });
(void)({ const Value t243697 = self; ({ const Value t243698[] = {TX(13944), get(self, NM(1974), SITE(154108)), get(e_103375, NM(16), SITE(154109)), get(e_103375, NM(152), SITE(154110))}; invoke(t243697, NM(1182), SITE(154111), t243698, uint32_t(4)); }); });
}
}
}
(void)({ const Value t243699 = get(self, NM(537), SITE(154112)); invoke(t243699, NM(172), SITE(154113), nullptr, uint32_t(0)); });
return undefined;
}
// function 145895
Value w17466(const Call& c) { (void)c;   const Value n3_103380 = c.fn->held_()[0]; Box* on14_103383 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_103382 = c.fn->held_()[2]; const Value q2_103381 = c.fn->held_()[3];  Value e_103384 = c[0]; 
for (Walk t243741(get(e_103384, NM(235), SITE(154174))); t243741.next();) { Value m3_103385 = t243741.now();
{
if (equal(element(m3_103385, 0.0), TX(265))) {
(void)(on14_103383->v = Value(equal(element(m3_103385, 1.0), n3_103380)));
} else {
if (truthy(on14_103383->v)) {
{
if (truthy(up6_103382)) {
(void)({ const bool t243742 = true; set(m3_103385, NM(145), Value(t243742), SITE(154175)); t243742; });
}
(void)({ const Value t243743 = q2_103381; ({ const Value t243744[] = {m3_103385}; invoke(t243743, NM(2), SITE(154176), t243744, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// function 146092
Value w17487(const Call& c) { (void)c;   const Value o_103433 = c.fn->held_()[0];  Value p_103435 = c[0]; 
Value m3_103436 = ({ const Value t244062 = o_103433; ({ const Value t244063[] = {get(p_103435, NM(1890), SITE(154500))}; invoke(t244062, NM(75), SITE(154501), t244063, uint32_t(1)); }); }); Value t_103437 = ({ const Value t244064 = o_103433; ({ const Value t244065[] = {get(p_103435, NM(1442), SITE(154502))}; invoke(t244064, NM(75), SITE(154503), t244065, uint32_t(1)); }); });
(void)({ const Value t244066 = o_103433; ({ const Value t244067[] = {get(p_103435, NM(1890), SITE(154504))}; invoke(t244066, NM(115), SITE(154505), t244067, uint32_t(1)); }); });
(void)({ const Value t244068 = o_103433; ({ const Value t244069[] = {get(p_103435, NM(1442), SITE(154506))}; invoke(t244068, NM(115), SITE(154507), t244069, uint32_t(1)); }); });
return ({ Obj* t244070 = object(3); copyInto(t244070, p_103435); t244070->put(NM(1890), m3_103436); t244070->put(NM(1442), t_103437); Value{t244070}; });
}
// sheet 146355
Value w17519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_103537 = c[0]; 
Value i_103538 = ({ const Value t244253 = get(self, NM(710), SITE(154669)); ({ const Value t244254[] = {Value(function(w17520, "", 1, {size2_103537}, 2))}; invoke(t244253, NM(686), SITE(154670), t244254, uint32_t(1)); }); });
return (less(i_103538, Value(0.0), 0) ? ({ const Value t244255 = get(self, NM(537), SITE(154671)); ({ const Value t244256[] = {size2_103537, size2_103537}; invoke(t244255, NM(1442), SITE(154672), t244256, uint32_t(2)); }); }) : element(({ const Value t244257 = get(self, NM(710), SITE(154673)); ({ const Value t244258[] = {i_103538, Value(1.0)}; invoke(t244257, NM(540), SITE(154674), t244258, uint32_t(2)); }); }), 0.0));
}
// h4 148507
double f17682(double q3_104672, Box* i_104661, Value seed2_104655) { 
double s2_104673 = (std::sin(({ double t247062 = ((num(add(i_104661->v, Value(1.0))) * 12.99) + (q3_104672 * 78.23)); (t247062 + (num(seed2_104655) * 3.7)); })) * 43758.5);
return (s2_104673 - std::floor(s2_104673));
}
// peek 149078
Value w17715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104794 = c[0]; Value a2_104795 = c[1]; 
(void)({ const Value t247402 = ({ Value t247399 = get(self, NM(3590), SITE(157356)); Value t247400 = made(SHAPE(2235), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t247401 = get(self, NM(4), SITE(157357)); f2279(t247399, t247400, t247401, ({ Obj* t247398 = object(9); copyInto(t247398, st6_104794); t247398->put(NM(1460), null); t247398->put(NM(81), Value(0.5)); t247398->put(NM(545), a2_104795); t247398->put(NM(188), Value(14.0)); t247398->put(NM(1461), Value(1.0)); t247398->put(NM(450), Value(0.0)); t247398->put(NM(256), Value(0.0)); t247398->put(NM(1463), Value(function(w17716, "stamp", 1, {self}, 2))); Value{t247398}; })); }); set(self, NM(1204), t247402, SITE(157358)); t247402; });
return get(self, NM(1204), SITE(157359));
}
// blank2 150191
Value w17832(const Call& c) { Globals& G = *now_; (void)c;     Value el2_105577 = c[0]; 
Value c2_105578 = ({ const Value t249617 = el2_105577; ({ const Value t249618[] = {TX(20), G.LIVE4_4985}; invoke(t249617, NM(43), SITE(159300), t249618, uint32_t(2)); }); });
(void)({ const Value t249619 = c2_105578; invoke(t249619, NM(35), SITE(159301), nullptr, uint32_t(0)); });
(void)({ const Value t249620 = c2_105578; ({ const Value t249621[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t249620, NM(118), SITE(159302), t249621, uint32_t(6)); }); });
(void)({ const Value t249622 = c2_105578; ({ const Value t249623[] = {Value(0.0), Value(0.0), get(el2_105577, NM(29), SITE(159303)), get(el2_105577, NM(42), SITE(159304))}; invoke(t249622, NM(1928), SITE(159305), t249623, uint32_t(4)); }); });
return c2_105578;
}
// function 150614
Value w17881(const Call& c) { (void)c;     Value c2_105813 = c[0]; 
return get(c2_105813, NM(150), SITE(160020));
}
// R6 150915
Value f17901(double r4_105984, Value A3_105960, double cb_105966, double sb_105967) { 
return listed({add(get(A3_105960, NM(125), SITE(160327)), Value((cb_105966 * r4_105984))), add(get(A3_105960, NM(4), SITE(160328)), Value((sb_105967 * r4_105984)))});
}
// lit8 151146
Value f17915(double v_106171, Value L5_106143) { 
return ({ const Value t251063 = ({ const Value t251061 = L5_106143; ({ const Value t251062[] = {listed({Value(226.0), Value(234.0), Value(240.0)})}; invoke(t251061, NM(193), SITE(160621), t251062, uint32_t(1)); }); }); ({ const Value t251064[] = {Value(function(w17916, "", 1, {Value(v_106171), L5_106143}, 2))}; invoke(t251063, NM(16), SITE(160622), t251064, uint32_t(1)); }); });
}
// smooth2 151687
Value w17953(const Call& c) { (void)c;     Value T6_106346 = c[0]; Value i_106347 = c[1]; Value f3_106348 = c[2]; 
double n3_106349 = (num(lengthOf(T6_106346, SITE(160810))) - 1.0); Value b_106350 = element(T6_106346, i_106347); Value c2_106351 = element(T6_106346, Jmin(n3_106349, num(add(i_106347, Value(1.0))))); Value a2_106352 = (truthy(i_106347) ? element(T6_106346, (num(i_106347) - 1.0)) : b_106350); Value d_106353 = element(T6_106346, Jmin(n3_106349, num(add(i_106347, Value(2.0)))));
return add(b_106350, Value(({ double t251293 = (0.5 * num(f3_106348)); (t251293 * ({ double t251292 = (num(c2_106351) - num(a2_106352)); (t251292 + (num(f3_106348) * ({ double t251291 = (({ double t251290 = ({ double t251289 = (2.0 * num(a2_106352)); (t251289 - (5.0 * num(b_106350))); }); (t251290 + (4.0 * num(c2_106351))); }) - num(d_106353)); (t251291 + (num(f3_106348) * (num(add(Value((3.0 * (num(b_106350) - num(c2_106351)))), d_106353)) - num(a2_106352)))); }))); })); })));
}
// walk3 152402
Value w17996(const Call& c) { (void)c;     Value x_106511 = c[0]; Value o_106512 = c[1]; 
return ({ Obj* t251744 = object(3); t251744->put(NM(1136), TX(638)); t251744->put(NM(7), x_106511); copyInto(t251744, o_106512); Value{t251744}; });
}
// function 152409
Value w18004(const Call& c) { (void)c;   const Value w_106524 = c.fn->held_()[0];  Value s2_106525 = c[0]; 
(void)({ const Value t251748 = w_106524; set(s2_106525, NM(84), t251748, SITE(161008)); t251748; });
return undefined;
}
// T6 152758
double f18035(double s2_106679, double w_106665) { 
return (s2_106679 / w_106665);
}
// function 152822
Value w18040(const Call& c) { (void)c;     Value s2_106730 = c[0]; 
(void)({ const bool t252594 = false; set(s2_106730, NM(310), Value(t252594), SITE(161657)); t252594; });
(void)({ const Value t252595 = TX(2775); set(s2_106730, NM(84), t252595, SITE(161658)); t252595; });
return undefined;
}
// wreck 153603
Value w18079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107081 = c[0]; Value ox_107082 = c[1]; Value y_107083 = c[2]; Value k_107084 = c[3]; Value c2_107085 = c[4]; Value o_107086 = c[5]; 
if (less(get(c2_107085, NM(174), SITE(162824)), Value(2.6), 0)) {
{
(void)({ const Value t253835 = self; ({ const Value t253836[] = {x_107081, ox_107082, y_107083, k_107084, c2_107085, o_107086}; invoke(t253835, NM(1991), SITE(162825), t253836, uint32_t(6)); }); });
return undefined;
}
}
Value g_107087 = get(self, NM(3464), SITE(162826)); Value q2_107088 = ({ const Value t253838 = get(({ const Value t253837 = x_107081; invoke(t253837, NM(471), SITE(162827), nullptr, uint32_t(0)); }), NM(60), SITE(162828)); truthy(t253838) ? t253838 : Value(1.0); }); double W9_107089 = std::ceil(((({ Value t253839 = get(g_107087, NM(166), SITE(162829)); (num(t253839) - num(get(g_107087, NM(394), SITE(162830)))); }) + 1.0) * num(k_107084))); double H7_107090 = std::ceil((num(add(get(g_107087, NM(227), SITE(162831)), Value(1.0))) * num(k_107084)));
Value p_107091 = get(self, NM(1962), SITE(162832));
if (!truthy(p_107091)) {
{
(void)(p_107091 = ({ const Value t253842 = ({ const Value t253840 = global(NM(5), SITE(162833)); ({ const Value t253841[] = {TX(19)}; invoke(t253840, NM(41), SITE(162834), t253841, uint32_t(1)); }); }); set(self, NM(1962), t253842, SITE(162835)); t253842; }));
(void)({ const double t253843 = 0.0; set(p_107091, NM(152), Value(t253843), SITE(162836)); t253843; });
}
}
if ((((std::fabs(((num(get(p_107091, NM(152), SITE(162837))) / num(k_107084)) - 1.0)) > 0.004) || !equal(get(p_107091, NM(779), SITE(162838)), q2_107088)) || !equal(get(p_107091, NM(267), SITE(162839)), c2_107085))) {
{
(void)({ Value t253845 = p_107091; ({ const double t253844 = (W9_107089 * num(q2_107088)); set(t253845, NM(29), Value(t253844), SITE(162840)); t253844; }); });
(void)({ Value t253847 = p_107091; ({ const double t253846 = (H7_107090 * num(q2_107088)); set(t253847, NM(42), Value(t253846), SITE(162841)); t253846; }); });
(void)({ const Value t253848 = k_107084; set(p_107091, NM(152), t253848, SITE(162842)); t253848; });
(void)({ const Value t253849 = q2_107088; set(p_107091, NM(779), t253849, SITE(162843)); t253849; });
(void)({ const Value t253850 = c2_107085; set(p_107091, NM(267), t253850, SITE(162844)); t253850; });
Value z_107092 = ({ const Value t253851 = p_107091; ({ const Value t253852[] = {TX(20)}; invoke(t253851, NM(43), SITE(162845), t253852, uint32_t(1)); }); });
(void)({ const Value t253853 = z_107092; ({ const Value t253854[] = {q2_107088, q2_107088}; invoke(t253853, NM(188), SITE(162846), t253854, uint32_t(2)); }); });
(void)({ const Value t253855 = self; ({ const Value t253856[] = {z_107092, Value(((0.5 - num(get(g_107087, NM(394), SITE(162847)))) * num(k_107084))), Value((H7_107090 - 4.0)), k_107084, c2_107085, o_107086}; invoke(t253855, NM(1991), SITE(162848), t253856, uint32_t(6)); }); });
}
}
(void)({ const Value t253857 = x_107081; ({ const Value t253858[] = {p_107091, Value((Jround(((num(ox_107082) - ((0.5 - num(get(g_107087, NM(394), SITE(162849)))) * num(k_107084))) * num(q2_107088))) / num(q2_107088))), Value((Jround((((num(y_107083) - H7_107090) + 4.0) * num(q2_107088))) / num(q2_107088))), Value((num(get(p_107091, NM(29), SITE(162850))) / num(q2_107088))), Value((num(get(p_107091, NM(42), SITE(162851))) / num(q2_107088)))}; invoke(t253857, NM(47), SITE(162852), t253858, uint32_t(5)); }); });
return undefined;
}
// brow 155138
Value w18194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107943 = c[0]; Value r4_107944 = c[1]; 
return (truthy(get(self, NM(2642), SITE(164728))) ? ({ const Value t255938 = ({ const Value t255937 = get(get(self, NM(1582), SITE(164724)), NM(3736), SITE(164725)); truthy(t255937) ? t255937 : Value(array()); }); ({ const Value t255939[] = {Value(function(w18195, "", 2, {r4_107944, l_107943}, 2)), ({ const Value t255940 = self; ({ const Value t255941[] = {l_107943, r4_107944}; invoke(t255940, NM(491), SITE(164726), t255941, uint32_t(2)); }); })}; invoke(t255938, NM(132), SITE(164727), t255939, uint32_t(2)); }); }) : Value(9999.0));
}
// tone3 155237
Value f18205(Value v_108013, Value r4_107998, double kin5_108001) { 
Value a2_108014 = ({ const Value t256307 = get(r4_107998, NM(189), SITE(165105)); ({ const Value t256308[] = {v_108013}; invoke(t256307, NM(193), SITE(165106), t256308, uint32_t(1)); }); });
return ((kin5_108001 > 0.0) ? ({ const Value t256309 = a2_108014; ({ const Value t256310[] = {Value(function(w18206, "", 2, {v_108013, Value(kin5_108001)}, 2))}; invoke(t256309, NM(16), SITE(165107), t256310, uint32_t(1)); }); }) : a2_108014);
}
Value w18205(const Call& c) { (void)c; const Value r4_107998 = c.fn->held_()[0]; const double kin5_108001 = num(c.fn->held_()[1]); return Value(f18205(c[0], r4_107998, kin5_108001)); }
// function 156487
Value w18342(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t258109 = self; invoke(t258109, NM(3909), SITE(166924), nullptr, uint32_t(0)); });
}
// function 156524
Value w18347(const Call& c) { (void)c;   const Value k_108548 = c.fn->held_()[0];  Value b2_108553 = c[0]; 
return ({ const Value t258185 = get(b2_108553, NM(18), SITE(167001)); ({ const Value t258186[] = {TX(2613), Value(equal(get(get(b2_108553, NM(105), SITE(167002)), NM(174), SITE(167003)), k_108548))}; invoke(t258185, NM(19), SITE(167004), t258186, uint32_t(2)); }); });
}
// sideOf2 157919
Value w18453(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108934 = c[0]; Value t259328 = c[1]; if (t259328.undef()) t259328 = Value(0.0); Value v_108935 = t259328; Value t259329 = c[2]; if (t259329.undef()) t259329 = Value(1.0); Value mu_108936 = t259329; Value t259330 = c[3]; if (t259330.undef()) t259330 = get(q2_108934, NM(2011), SITE(168017)); Value kg_108937 = t259330; 
return Value(({ double t259333 = (num(({ const Value t259331[] = {q2_108934}; call(G.acrossOf_5288, undefined, t259331, uint32_t(1)); })) * num(mu_108936)); (t259333 * (1.0 + ({ double t259332 = (((0.5 * num(get(q2_108934, NM(1009), SITE(168018)))) * num(v_108935)) * num(v_108935)); (t259332 / (num(kg_108937) * G.G21_5278)); }))); }));
}
// want 158623
Value w18508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value yes_109286 = c[0]; 
Value n3_109287 = get(get(self, NM(472), SITE(168798)), NM(1400), SITE(168799));
if ((!truthy(n3_109287) || equal(get(self, NM(1892), SITE(168800)), yes_109286))) {
return undefined;
}
if (truthy(yes_109286)) {
{
Value no_109288 = ({ const Value t260111 = self; ({ const Value t260112[] = {n3_109287}; invoke(t260111, NM(1165), SITE(168801), t260112, uint32_t(1)); }); });
if (truthy(no_109288)) {
return ({ const Value t260113 = get(self, NM(60), SITE(168802)); ({ const Value t260114[] = {no_109288, TX(5299), Value(4000.0)}; invoke(t260113, NM(1182), SITE(168803), t260114, uint32_t(3)); }); });
}
}
}
(void)({ const Value t260115 = yes_109286; set(self, NM(1892), t260115, SITE(168804)); t260115; });
(void)({ const Value t260116 = n3_109287; ({ const Value t260117[] = {listed({get(G.SAY4_5229, NM(3960), SITE(168805)), Value(0.0), Value((truthy(yes_109286) ? 1.0 : 0.0))})}; invoke(t260116, NM(2356), SITE(168806), t260117, uint32_t(1)); }); });
(void)({ const Value t260118 = get(self, NM(60), SITE(168807)); invoke(t260118, NM(3961), SITE(168808), nullptr, uint32_t(0)); });
(void)({ const Value t260119 = self; invoke(t260119, NM(778), SITE(168809), nullptr, uint32_t(0)); });
if (truthy(get(n3_109287, NM(3958), SITE(168810)))) {
(void)({ const Value t260120 = self; ({ const Value t260121[] = {n3_109287}; invoke(t260120, NM(99), SITE(168811), t260121, uint32_t(1)); }); });
}
return undefined;
}
// walking 159621
Value w18598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_109550 = get(get(self, NM(3036), SITE(170126)), NM(4011), SITE(170127)); Value W9_109551 = get(self, NM(110), SITE(170128));
if (less(get(self, NM(2379), SITE(170129)), Value(0.0), 1)) {
return ({ const Value t261293 = self; invoke(t261293, NM(4030), SITE(170130), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t261294 = get(get(self, NM(219), SITE(170131)), NM(860), SITE(170132)); !truthy(t261294) ? t261294 : get(get(self, NM(219), SITE(170133)), NM(2074), SITE(170134)); }))) {
return (truthy(({ const Value t261301 = ({ const Value t261297 = get(self, NM(142), SITE(170136)); ({ const Value t261298[] = {Value(function(w18599, "", 1, {}, 2))}; invoke(t261297, NM(73), SITE(170137), t261298, uint32_t(1)); }); }); truthy(t261301) ? t261301 : ({ const Value t261299 = get(self, NM(1482), SITE(170138)); ({ const Value t261300[] = {Value(function(w18600, "", 1, {}, 2))}; invoke(t261299, NM(73), SITE(170139), t261300, uint32_t(1)); }); }); })) ? null : ({ const Value t261295 = self; ({ const Value t261296[] = {Value(0.7), Value(2.0), TX(1432), made(SHAPE(2571), {Value(0.35), Value(0.5)})}; invoke(t261295, NM(4020), SITE(170135), t261296, uint32_t(4)); }); }));
}
if (truthy(({ const Value t261302 = get(get(self, NM(219), SITE(170140)), NM(1326), SITE(170141)); truthy(t261302) ? t261302 : get(get(self, NM(219), SITE(170142)), NM(1169), SITE(170143)); }))) {
return ({ const Value t261303 = self; invoke(t261303, NM(4030), SITE(170144), nullptr, uint32_t(0)); });
}
(void)({ const Value t261304 = self; ({ const Value t261305[] = {Value(0.8), Value(1.0), TX(1183), made(SHAPE(2571), {Value(0.4), Value(0.6)})}; invoke(t261304, NM(4020), SITE(170145), t261305, uint32_t(4)); }); });
(void)({ const Value t261306 = self; ({ const Value t261307[] = {Value(0.7), Value(1.0), ((less(e_109550, Value(1.0), 1) && less(W9_109551, Value(0.4), 1)) ? listed({TX(14429), TX(1432)}) : TX(1432)), made(SHAPE(2571), {Value(0.4), Value(4.0)})}; invoke(t261306, NM(4020), SITE(170146), t261307, uint32_t(4)); }); });
(void)({ const Value t261308 = self; ({ const Value t261309[] = {Value((num(W9_109551) * 0.5)), Value(1.0), listed({TX(1676), TX(14419), TX(1403)}), made(SHAPE(2568), {Value((7.0 + (2.0 * num(({ const Value t261310 = self; invoke(t261310, NM(1391), SITE(170147), nullptr, uint32_t(0)); })))))})}; invoke(t261308, NM(4020), SITE(170148), t261309, uint32_t(4)); }); });
return undefined;
}
// week 160211
Value w18676(const Call& c) { (void)c;     Value e_109815 = c[0]; 
return Value(((less(get(e_109815, NM(2136), SITE(171121)), Value(0.0), 1) && less(get(e_109815, NM(2136), SITE(171122)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 160365
Value w18817(const Call& c) { Globals& G = *now_; (void)c;     Value e_109958 = c[0]; 
return Value(({ double t263361 = (({ double t263360 = ({ double t263357 = ({ double t263354 = ({ double t263352 = ({ double t263348 = ({ Value t263347 = ({ Value t263345 = ({ const Value t263341 = e_109958; ({ const Value t263342[] = {Value(1500.0)}; invoke(t263341, NM(450), SITE(171613), t263342, uint32_t(1)); }); }); add(t263345, Value((0.5 * num(({ const Value t263343 = e_109958; ({ const Value t263344[] = {TX(486)}; invoke(t263343, NM(81), SITE(171614), t263344, uint32_t(1)); }); }))))); }); (num(t263347) * (truthy(({ const Value t263346[] = {e_109958, TX(14455), TX(14452), TX(2248)}; call(G.at16_5367, undefined, t263346, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t263348 * (((less(get(e_109958, NM(2136), SITE(171615)), Value(0.0), 1) || equal(get(e_109958, NM(104), SITE(171616)), TX(48))) || equal(get(e_109958, NM(104), SITE(171617)), TX(47))) ? 1.0 : 0.0)); }); (t263352 * num(({ Value t263351 = ({ const Value t263349[] = {e_109958, Value(9.0), Value(12.0)}; call(G.hours_5368, undefined, t263349, uint32_t(3)); }); add(t263351, ({ const Value t263350[] = {e_109958, Value(14.0), Value(19.0)}; call(G.hours_5368, undefined, t263350, uint32_t(3)); })); }))); }); (t263354 * num(({ const Value t263353[] = {get(e_109958, NM(608), SITE(171618)), Value(10.0), Value(15.0)}; call(G.up3_5365, undefined, t263353, uint32_t(3)); }))); }); (t263357 * num((equal(get(e_109958, NM(104), SITE(171620)), TX(47)) ? Value(1.0) : ({ const Value t263355 = e_109958; ({ const Value t263356[] = {Value(98.0), Value(290.0)}; invoke(t263355, NM(652), SITE(171619), t263356, uint32_t(2)); }); })))); }); (t263360 * num(({ const Value t263358 = e_109958; ({ const Value t263359[] = {Value(3.0), Value(10.0)}; invoke(t263358, NM(624), SITE(171621), t263359, uint32_t(2)); }); }))); }) * 0.4); (t263361 * double(less(get(e_109958, NM(140), SITE(171622)), Value(1500.0), 0))); }));
}
// function 160580
Value w18969(const Call& c) { (void)c;     Value e_110118 = c[0]; 
return Value(({ Value t264264 = ({ const Value t264260 = e_110118; ({ const Value t264261[] = {TX(2103)}; invoke(t264260, NM(81), SITE(172073), t264261, uint32_t(1)); }); }); (num(t264264) * num(({ Value t264263 = ({ Value t264262 = get(e_110118, NM(426), SITE(172074)); add(t264262, get(e_110118, NM(549), SITE(172075))); }); add(t264263, Value((0.5 * num(get(e_110118, NM(502), SITE(172076)))))); }))); }));
}
// function 160602
Value w18989(const Call& c) { (void)c;     Value e_110138 = c[0]; 
return Value((({ Value t264377 = ({ const Value t264374 = e_110138; ({ const Value t264375[] = {TX(486), TX(600)}; invoke(t264374, NM(81), SITE(172147), t264375, uint32_t(2)); }); }); (num(t264377) * num(({ Value t264376 = get(e_110138, NM(502), SITE(172148)); add(t264376, get(e_110138, NM(426), SITE(172149))); }))); }) * 0.4));
}
// function 160641
Value w19038(const Call& c) { Globals& G = *now_; (void)c;     Value e_110187 = c[0]; 
return Value(({ double t264751 = ({ double t264749 = ({ Value t264746 = ({ Value t264743 = ({ Value t264741 = get(e_110187, NM(549), SITE(172343)); add(t264741, Value((0.8 * num(get(e_110187, NM(426), SITE(172344)))))); }); add(t264743, Value((truthy(({ const Value t264742 = get(e_110187, NM(1449), SITE(172346)); truthy(t264742) ? t264742 : Value(less(get(e_110187, NM(542), SITE(172347)), Value(0.1), 1)); })) ? (0.5 * num(get(e_110187, NM(502), SITE(172345)))) : 0.0))); }); (num(t264746) * num(({ const Value t264744 = e_110187; ({ const Value t264745[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t264744, NM(652), SITE(172348), t264745, uint32_t(3)); }); }))); }); (t264749 * num(({ const Value t264747 = e_110187; ({ const Value t264748[] = {TX(3654)}; invoke(t264747, NM(81), SITE(172349), t264748, uint32_t(1)); }); }))); }); (t264751 * num(({ const Value t264750[] = {get(e_110187, NM(608), SITE(172350)), Value(9.0), Value(15.0)}; call(G.up4_5387, undefined, t264750, uint32_t(3)); }))); }));
}
// old3 160948
Value w19084(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_110315 = c.fn->held_()[0];  Value k2_110331 = c[0]; 
return Value((num(t_110315) - num(({ const Value t265423 = ({ const Value t265421 = get(self, NM(3184), SITE(172965)); ({ const Value t265422[] = {k2_110331}; invoke(t265421, NM(75), SITE(172966), t265422, uint32_t(1)); }); }); !t265423.none() ? t265423 : Value((-1000000000.0)); }))));
}
// sing 161761
static Sleeper g19178(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_110702 = c[0]; 
if (!truthy(({ const Value t266724 = self; invoke(t266724, NM(780), SITE(174173), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t266725 = self; invoke(t266725, NM(3792), SITE(174174), nullptr, uint32_t(0)); });
Value c2_110703 = get(self, NM(2220), SITE(174175)); Value t0_110704 = get(self, NM(174), SITE(174176)); Value buf2_110705 = (co_await Wait{({ const Value t266726 = self; ({ const Value t266727[] = {add(TX(14547), get(m3_110702, NM(152), SITE(174177)))}; invoke(t266726, NM(4070), SITE(174178), t266727, uint32_t(1)); }); })});
if (truthy(({ const Value t266728 = get(m3_110702, NM(2373), SITE(174179)); truthy(t266728) ? t266728 : Value(!equal(get(self, NM(219), SITE(174180)), m3_110702)); }))) {
co_return undefined;
}
if ((!truthy(buf2_110705) || !equal(c2_110703, get(self, NM(2220), SITE(174181))))) {
{
(void)({ const Value t266729 = null; set(self, NM(219), t266729, SITE(174182)); t266729; });
(void)({ const Value t266730 = add(get(self, NM(174), SITE(174183)), Value(15.0)); set(self, NM(4139), t266730, SITE(174184)); t266730; });
co_return undefined;
}
}
Value s2_110706 = ({ const Value t266731 = c2_110703; invoke(t266731, NM(4071), SITE(174185), nullptr, uint32_t(0)); }); Value g_110707 = ({ const Value t266732 = c2_110703; invoke(t266732, NM(4066), SITE(174186), nullptr, uint32_t(0)); }); Value a2_110708 = add(get(c2_110703, NM(4048), SITE(174187)), Value(0.02));
(void)({ const double t266735 = ({ double t266734 = (num(({ Value t266733 = get(m3_110702, NM(81), SITE(174188)); add(t266733, get(self, NM(174), SITE(174189))); })) - num(t0_110704)); Jmin(t266734, (num(get(buf2_110705, NM(4075), SITE(174190))) - 5.0)); }); set(m3_110702, NM(81), Value(t266735), SITE(174191)); t266735; });
(void)({ const double t266738 = ({ Value t266737 = ({ Value t266736 = get(self, NM(174), SITE(174192)); add(t266736, get(buf2_110705, NM(4075), SITE(174193))); }); (num(t266737) - num(get(m3_110702, NM(81), SITE(174194)))); }); set(m3_110702, NM(428), Value(t266738), SITE(174195)); t266738; });
(void)({ const Value t266739 = buf2_110705; set(s2_110706, NM(1788), t266739, SITE(174196)); t266739; });
(void)({ const Value t266740 = get(g_110707, NM(886), SITE(174197)); ({ const Value t266741[] = {Value(0.0), a2_110708}; invoke(t266740, NM(4073), SITE(174198), t266741, uint32_t(2)); }); });
(void)({ const Value t266742 = get(g_110707, NM(886), SITE(174199)); ({ const Value t266743[] = {Value(1.0), add(a2_110708, Value(0.25))}; invoke(t266742, NM(4074), SITE(174200), t266743, uint32_t(2)); }); });
(void)({ const Value t266744 = get(get(self, NM(328), SITE(174201)), NM(886), SITE(174202)); ({ const Value t266745[] = {({ const Value t266746[] = {({ const Value t266748 = get(({ Value t266747 = get(self, NM(4125), SITE(174203)); element(t266747, get(m3_110702, NM(152), SITE(174204))); }), NM(1123), SITE(174205)); truthy(t266748) ? t266748 : Value(0.0); })}; call(G.db2_5400, undefined, t266746, uint32_t(1)); }), a2_110708}; invoke(t266744, NM(4073), SITE(174206), t266745, uint32_t(2)); }); });
(void)({ const Value t266749 = s2_110706; ({ const Value t266750[] = {g_110707}; invoke(t266749, NM(4058), SITE(174207), t266750, uint32_t(1)); }); });
(void)({ const Value t266751 = g_110707; ({ const Value t266752[] = {get(self, NM(1028), SITE(174208))}; invoke(t266751, NM(4058), SITE(174209), t266752, uint32_t(1)); }); });
(void)({ const Value t266753 = Value(function(w19179, "", 0, {g_110707, s2_110706}, 2)); set(s2_110706, NM(4078), t266753, SITE(174210)); t266753; });
(void)({ const Value t266754 = s2_110706; ({ const Value t266755[] = {a2_110708, get(m3_110702, NM(81), SITE(174211))}; invoke(t266754, NM(1148), SITE(174212), t266755, uint32_t(2)); }); });
(void)({ const Value t266756 = get(self, NM(174), SITE(174213)); set(m3_110702, NM(4141), t266756, SITE(174214)); t266756; });
(void)({ const Value t266757 = s2_110706; set(m3_110702, NM(1076), t266757, SITE(174215)); t266757; });
(void)({ const Value t266758 = g_110707; set(m3_110702, NM(886), t266758, SITE(174216)); t266758; });
co_return undefined;
}
Value w19178(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19178(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// live 161904
Value w19200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t266933 = ({ const Value t266932 = self; invoke(t266932, NM(4052), SITE(174390), nullptr, uint32_t(0)); }); !truthy(t266933) ? t266933 : Value((equal(get(get(get(self, NM(140), SITE(174391)), NM(2220), SITE(174392)), NM(754), SITE(174393)), TX(14443)) || !!truthy(get(get(self, NM(140), SITE(174394)), NM(4143), SITE(174395))))); });
}
// function 162272
Value w19223(const Call& c) { (void)c;   const Value t_110904 = c.fn->held_()[0];  Value s2_110905 = c[0]; 
return ({ const Value t267483 = s2_110905; ({ const Value t267484[] = {t_110904}; invoke(t267483, NM(1159), SITE(174955), t267484, uint32_t(1)); }); });
}
// function 163023
Value w19365(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_111347 = c[0]; 
return ({ const Value t268783 = self; ({ const Value t268784[] = {k_111347}; invoke(t268783, NM(84), SITE(176025), t268784, uint32_t(1)); }); });
}
// setCar 163146
Value w19382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_111388 = c[0]; Value car3_111389 = c[1]; 
if (!equal(i_111388, get(self, NM(532), SITE(176077)))) {
{
(void)({ const Value t268853 = Value(array()); set(self, NM(2052), t268853, SITE(176078)); t268853; });
(void)({ const Value t268854 = Value(array()); set(self, NM(1294), t268854, SITE(176079)); t268854; });
(void)({ const double t268855 = 0.0; set(self, NM(470), Value(t268855), SITE(176080)); t268855; });
(void)({ const Value t268856 = get(self, NM(1005), SITE(176081)); invoke(t268856, NM(478), SITE(176082), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t268857 = i_111388; set(self, NM(532), t268857, SITE(176083)); t268857; });
(void)({ const Value t268858 = car3_111389; set(self, NM(1146), t268858, SITE(176084)); t268858; });
(void)({ const Value t268866 = ({ const Value t268865 = ({ Value t268860; t268860 = ({ const Value t268861 = car3_111389; if (t268861.none()) goto L268859; get(t268861, NM(2102), SITE(176085)); }); L268859: t268860; }); truthy(t268865) ? t268865 : ({ Value t268863; t268863 = ({ const Value t268864 = car3_111389; if (t268864.none()) goto L268862; get(t268864, NM(2066), SITE(176086)); }); L268862: t268863; }); }); set(self, NM(2252), t268866, SITE(176087)); t268866; });
(void)({ const Value t268867 = get(self, NM(2217), SITE(176088)); ({ const Value t268868[] = {i_111388, ({ Obj* t268869 = object(2); copyInto(t268869, car3_111389); t268869->put(NM(1565), null); Value{t268869}; })}; invoke(t268867, NM(2538), SITE(176089), t268868, uint32_t(2)); }); });
if (truthy(get(self, NM(103), SITE(176090)))) {
(void)({ const bool t268870 = true; set(get(self, NM(103), SITE(176091)), NM(2580), Value(t268870), SITE(176092)); t268870; });
}
Value d_111390 = get(self, NM(2252), SITE(176093));
if (truthy(d_111390)) {
{
(void)({ const Value t268873 = ({ const Value t268871 = get(d_111390, NM(1), SITE(176094)); ({ const Value t268872[] = {Value(function(w19383, "", 2, {d_111390}, 2))}; invoke(t268871, NM(16), SITE(176095), t268872, uint32_t(1)); }); }); set(self, NM(2003), t268873, SITE(176096)); t268873; });
(void)({ const Value t268878 = listed({Value((num(({ const Value t268874 = global(NM(14), SITE(176097)); ({ Arr* t268875 = array(1); spread(t268875, get(self, NM(2003), SITE(176098))); const Value t268875r = invoke(t268874, NM(130), SITE(176099), t268875->a, uint32_t(t268875->n)); keep(t268875); t268875r; }); })) * 1.12)), Value((num(({ const Value t268876 = global(NM(14), SITE(176100)); ({ Arr* t268877 = array(1); spread(t268877, get(d_111390, NM(1), SITE(176101))); const Value t268877r = invoke(t268876, NM(130), SITE(176102), t268877->a, uint32_t(t268877->n)); keep(t268877); t268877r; }); })) * 1.12))}); set(self, NM(13), t268878, SITE(176103)); t268878; });
}
}
return undefined;
}
// function 164087
Value w19440(const Call& c) { (void)c;   const Value b_111760 = c.fn->held_()[0]; const Value x_111751 = c.fn->held_()[1]; const Value k_111752 = c.fn->held_()[2];  Value h4_111785 = c[0]; Value n3_111786 = c[1]; 
for (Walk t270101(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t270101.next();) { const Value t270102 = listOf(t270101.now()); Value part3_111787 = element(t270102, 0.0); Value al_111788 = element(t270102, 1.0);
{
(void)({ const Value t270104 = glue({TX(14621), Value(({ double t270103 = (num(al_111788) * num(add(n3_111786, Value(1.0)))); (t270103 * (0.85 - (0.3 * num(b_111760)))); })), TX(22)}); set(x_111751, NM(289), t270104, SITE(177132)); t270104; });
(void)({ const double t270105 = Jmax(0.7, (0.013 * num(k_111752))); set(x_111751, NM(290), Value(t270105), SITE(177133)); t270105; });
(void)({ const Value t270106 = x_111751; invoke(t270106, NM(119), SITE(177134), nullptr, uint32_t(0)); });
{ double i_111789 = 0.0;
for (; ({ double t270108 = i_111789; less(Value(t270108), lengthOf(h4_111785, SITE(177135)), 0); }); (void)(i_111789 = (i_111789 + 4.0))) {
{
const Value t270109 = listOf(listed({element(h4_111785, i_111789), element(h4_111785, (i_111789 + 1.0)), element(h4_111785, (i_111789 + 2.0)), element(h4_111785, (i_111789 + 3.0))})); Value a2_111790 = element(t270109, 0.0); Value c2_111791 = element(t270109, 1.0); Value w_111792 = element(t270109, 2.0); Value d_111793 = element(t270109, 3.0); double o_111794 = ((1.0 - num(part3_111787)) / 2.0);
(void)({ const Value t270110 = x_111751; ({ const Value t270111[] = {add(a2_111790, Value((num(w_111792) * o_111794))), Value((num(c2_111791) - (num(d_111793) * o_111794)))}; invoke(t270110, NM(326), SITE(177136), t270111, uint32_t(2)); }); });
(void)({ const Value t270112 = x_111751; ({ const Value t270113[] = {add(a2_111790, Value((num(w_111792) * num(add(Value(o_111794), part3_111787))))), Value((num(c2_111791) - (num(d_111793) * num(add(Value(o_111794), part3_111787)))))}; invoke(t270112, NM(276), SITE(177137), t270113, uint32_t(2)); }); });
}
} }
(void)({ const Value t270114 = x_111751; invoke(t270114, NM(291), SITE(177138), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dry 164464
Value w19482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111940 = get(self, NM(504), SITE(177634));
return ({ const Value t270682 = ({ const Value t270681 = get(self, NM(1268), SITE(177635)); truthy(t270681) ? t270681 : Value(!truthy(h4_111940)); }); truthy(t270682) ? t270682 : Value(!((((((less(get(h4_111940, NM(542), SITE(177636)), Value(0.02), 1) || less(get(h4_111940, NM(729), SITE(177637)), Value(0.13), 1)) || less(get(h4_111940, NM(1393), SITE(177638)), Value(0.02), 1)) || less(get(h4_111940, NM(3189), SITE(177639)), Value(0.02), 1)) || less(get(h4_111940, NM(1376), SITE(177640)), Value(0.02), 1)) || less(get(h4_111940, NM(1286), SITE(177641)), Value(0.1), 1)) || less(get(h4_111940, NM(505), SITE(177642)), Value((-4.0)), 0))); });
}
// tar 164557
Value w19495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_112020 = c[0]; Value as_112021 = c[1]; Value need3_112022 = c[2]; Value snow2_112023 = c[3]; Value soil_112024 = c[4]; 
Value h4_112025 = get(self, NM(504), SITE(177844)); Value own9_112026 = ({ Value t270887; t270887 = ({ const Value t270888 = get(K2_112020, NM(1903), SITE(177845)); if (t270888.none()) goto L270886; get(t270888, NM(1565), SITE(177846)); }); L270886: t270887; }); double gy_112027 = ({ double t270890 = ({ double t270889 = (num(element(as_112021, 0.0)) * 0.3); (t270889 + (num(element(as_112021, 1.0)) * 0.59)); }); (t270890 + (num(element(as_112021, 2.0)) * 0.11)); }); bool race2_112028 = !equal(get(self, NM(1274), SITE(177847)), Value(false));
if (race2_112028) {
{
(void)(as_112021 = ({ const Value t270891 = self; ({ const Value t270892[] = {({ const Value t270893 = own9_112026; truthy(t270893) ? t270893 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t270891, NM(3187), SITE(177848), t270892, uint32_t(1)); }); }));
(void)({ const Value t270898 = ({ const Value t270894[] = {get(K2_112020, NM(36), SITE(177849)), ({ const Value t270895 = self; ({ const Value t270896[] = {listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t270895, NM(3187), SITE(177850), t270896, uint32_t(1)); }); }), ({ const Value t270897[] = {get(get(K2_112020, NM(207), SITE(177851)), NM(65), SITE(177852)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t270897, uint32_t(3)); })}; call(G.mixc3_2579, undefined, t270894, uint32_t(3)); }); set(K2_112020, NM(36), t270898, SITE(177853)); t270898; });
}
}
if (((race2_112028 && less(get(h4_112025, NM(1393), SITE(177854)), Value(0.0), 1)) && less(get(get(K2_112020, NM(207), SITE(177855)), NM(65), SITE(177856)), Value(0.15), 1))) {
{
Value w_112029 = ({ const Value t270899 = self; ({ const Value t270900[] = {listed({Value(208.0), Value(226.0), Value(255.0)})}; invoke(t270899, NM(3187), SITE(177857), t270900, uint32_t(1)); }); });
(void)(snow2_112023 = ({ const Value t270901 = snow2_112023; ({ const Value t270902[] = {Value(function(w19496, "", 2, {w_112029}, 2))}; invoke(t270901, NM(16), SITE(177858), t270902, uint32_t(1)); }); }));
}
}
(void)({ const Value t270907 = ({ const Value t270903[] = {(race2_112028 ? as_112021 : ({ const Value t270904[] = {({ const Value t270905[] = {as_112021, listed({Value(gy_112027), Value(gy_112027), Value((gy_112027 * 1.03))}), Value(0.6)}; call(G.mixc3_2579, undefined, t270905, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * num(need3_112022)))}; call(G.mixc3_2579, undefined, t270904, uint32_t(3)); })), snow2_112023, Value((0.8 * num(({ const Value t270906[] = {get(h4_112025, NM(1393), SITE(177859)), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t270906, uint32_t(3)); }))))}; call(G.mixc3_2579, undefined, t270903, uint32_t(3)); }); set(self, NM(1428), t270907, SITE(177860)); t270907; });
(void)({ const Value t270910 = ({ const Value t270908[] = {({ const Value t270909[] = {get(self, NM(1428), SITE(177861)), G.WHITE34_5457, Value((0.1 + (0.06 * num(get(get(K2_112020, NM(207), SITE(177862)), NM(502), SITE(177863))))))}; call(G.mixc3_2579, undefined, t270909, uint32_t(3)); }), Value(0.8)}; call(G.css2_2578, undefined, t270908, uint32_t(2)); }); set(self, NM(1170), t270910, SITE(177864)); t270910; });
(void)({ const Value t270913 = ({ const Value t270911[] = {({ const Value t270912[] = {soil_112024, G.WHITE34_5457, Value(0.08)}; call(G.mixc3_2579, undefined, t270912, uint32_t(3)); }), Value(0.8)}; call(G.css2_2578, undefined, t270911, uint32_t(2)); }); set(self, NM(4192), t270913, SITE(177865)); t270913; });
return undefined;
}
// out 168075
Value w19807(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t275396 = ({ Value t275394; t275394 = ({ const Value t275395 = get(self, NM(1093), SITE(182189)); if (t275395.none()) goto L275393; get(t275395, NM(1892), SITE(182190)); }); L275393: t275394; }); truthy(t275396) ? t275396 : null; });
}
// settle 168103
Value w19812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_113598 = c[0]; Value dt_113599 = c[1]; 
(void)({ const Value t275423 = ({ const bool t275422 = (!!truthy(({ Value t275420; t275420 = ({ const Value t275421 = get(self, NM(1107), SITE(182219)); if (t275421.none()) goto L275419; get(t275421, NM(638), SITE(182220)); }); L275419: t275420; })) && (std::fabs(num(v_113598)) < 0.3)); !t275422 ? Value(t275422) : get(get(self, NM(1107), SITE(182221)), NM(1533), SITE(182222)); }); set(self, NM(1594), t275423, SITE(182223)); t275423; });
if (!truthy(get(self, NM(1594), SITE(182224)))) {
{
(void)({ const double t275424 = 0.0; set(self, NM(4233), Value(t275424), SITE(182225)); t275424; });
(void)({ const double t275425 = 0.0; set(self, NM(395), Value(t275425), SITE(182226)); t275425; });
}
}
{
Value o_113601 = get(self, NM(143), SITE(182227)); Value a2_113602 = ({ Value t275427; t275427 = ({ const Value t275428 = o_113601; if (t275428.none()) goto L275426; get(t275428, NM(60), SITE(182228)); }); L275426: t275427; }); Value V5_113603 = ({ Value t275430; t275430 = ({ const Value t275431 = get(self, NM(1093), SITE(182229)); if (t275431.none()) goto L275429; get(t275431, NM(545), SITE(182230)); }); L275429: t275430; });
if (truthy(({ const Value t275435 = ({ const Value t275432 = a2_113602; !truthy(t275432) ? t275432 : V5_113603; }); !truthy(t275435) ? t275435 : ({ const bool t275434 = ({ Value t275433 = get(a2_113602, NM(784), SITE(182231)); !equal(t275433, ({ 0.0; undefined; })); }); t275434 ? Value(t275434) : get(a2_113602, NM(1167), SITE(182232)); }); }))) {
{
Value lo_113604 = add(element(V5_113603, 0.0), Value(4.5)); double hi_113605 = (num(element(V5_113603, 1.0)) - 4.5); double d_113606 = (less(get(a2_113602, NM(7), SITE(182236)), lo_113604, 0) ? (num(get(a2_113602, NM(7), SITE(182233))) - num(lo_113604)) : (less(get(a2_113602, NM(7), SITE(182235)), Value(hi_113605), 1) ? (num(get(a2_113602, NM(7), SITE(182234))) - hi_113605) : 0.0));
(void)({ const Value t275439 = ({ const Value t275436[] = {({ Value t275438 = get(self, NM(4233), SITE(182237)); add(t275438, Value(((num(({ const Value t275437[] = {Value(d_113606), Value((-3.0)), Value(3.0)}; call(G.clamp38_5600, undefined, t275437, uint32_t(3)); })) * num(dt_113599)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp38_5600, undefined, t275436, uint32_t(3)); }); set(self, NM(4233), t275439, SITE(182238)); t275439; });
(void)({ const bool t275440 = true; set(self, NM(4237), Value(t275440), SITE(182239)); t275440; });
}
} else {
if (truthy(({ const bool t275441 = !truthy(o_113601); !t275441 ? Value(t275441) : get(self, NM(4237), SITE(182240)); }))) {
{
(void)({ const bool t275442 = false; set(self, NM(4237), Value(t275442), SITE(182241)); t275442; });
(void)({ const double t275443 = 0.0; set(self, NM(4233), Value(t275443), SITE(182242)); t275443; });
}
}
}
}

(void)({ const Value t275445 = (truthy(get(self, NM(1594), SITE(182244))) ? add(({ const Value t275444 = get(self, NM(757), SITE(182243)); truthy(t275444) ? t275444 : Value(0.0); }), dt_113599) : Value(0.0)); set(self, NM(757), t275445, SITE(182245)); t275445; });
(void)({ const Value t275453 = ({ Value t275451 = get(self, NM(1064), SITE(182246)); double t275452 = (less(get(self, NM(757), SITE(182251)), Value(0.8), 1) ? (truthy(({ const Value t275450 = ({ const Value t275449 = ({ Value t275447; t275447 = ({ const Value t275448 = get(self, NM(1093), SITE(182247)); if (t275448.none()) goto L275446; get(t275448, NM(62), SITE(182248)); }); L275446: t275447; }); !truthy(t275449) ? t275449 : Value(!truthy(get(self, NM(395), SITE(182249)))); }); !truthy(t275450) ? t275450 : Value((std::fabs(num(get(self, NM(256), SITE(182250)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f19813(t275451, Value(t275452), (truthy(get(self, NM(1594), SITE(182252))) ? 1.3 : 0.9), dt_113599); }); set(self, NM(1064), t275453, SITE(182253)); t275453; });
(void)({ const Value t275456 = ({ Value t275454 = get(self, NM(256), SITE(182254)); Value t275455 = get(self, NM(4233), SITE(182255)); f19813(t275454, t275455, (truthy(get(self, NM(1594), SITE(182256))) ? 0.12 : 0.6), dt_113599); }); set(self, NM(256), t275456, SITE(182257)); t275456; });
return undefined;
}
// board 168610
Value w19849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113822 = c[0]; const Value t276374 = c[1]; needObject(t276374); Value f3_113823 = get(t276374, NM(116), SITE(183418)); Value w_113824 = get(t276374, NM(4), SITE(183419)); Value h4_113825 = get(t276374, NM(140), SITE(183420)); Value H7_113826 = get(t276374, NM(552), SITE(183421)); Value y_113827 = get(t276374, NM(8), SITE(183422)); Value l_113828 = get(t276374, NM(117), SITE(183423)); Value e_113829 = get(t276374, NM(472), SITE(183424)); Value t_113830 = get(t276374, NM(174), SITE(183425)); Value i_113831 = get(t276374, NM(532), SITE(183426)); Value much2_113832 = get(t276374, NM(474), SITE(183427)); Value prof_113833 = get(t276374, NM(796), SITE(183428)); Value inside13_113834 = get(t276374, NM(1197), SITE(183429)); Value inCab_113835 = get(t276374, NM(4271), SITE(183430)); Value swift_113836 = get(t276374, NM(848), SITE(183431)); Value L0_113837 = get(t276374, NM(4272), SITE(183432)); Value narrow2_113838 = get(t276374, NM(3517), SITE(183433)); Value over25_113839 = get(t276374, NM(159), SITE(183434)); Value lie2_113840 = get(t276374, NM(2954), SITE(183435)); 
Value Q6_113841 = get(self, NM(2540), SITE(183436)); Value grey2_113842 = (truthy(get(f3_113823, NM(62), SITE(183437))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : TX(2923)); Value cabUp_113843 = ({ const Value t276375 = inside13_113834; !truthy(t276375) ? t276375 : Value(!truthy(get(f3_113823, NM(62), SITE(183438)))); }); Value R_2_113844 = get(self, NM(2653), SITE(183439));
(void)({ const Value t276376 = get(self, NM(2641), SITE(183440)); set(Q6_113841, NM(397), t276376, SITE(183441)); t276376; });
(void)({ const Value t276381 = (truthy(({ const Value t276380 = ({ Value t276378; t276378 = ({ const Value t276379 = R_2_113844; if (t276379.none()) goto L276377; get(t276379, NM(273), SITE(183442)); }); L276377: t276378; }); !truthy(t276380) ? t276380 : get(R_2_113844, NM(2020), SITE(183443)); })) ? Value(function(w19850, "", 1, {R_2_113844}, 2)) : null); set(Q6_113841, NM(2077), t276381, SITE(183444)); t276381; });
(void)({ const Value t276384 = ({ const Value t276383 = ({ const Value t276382 = cabUp_113843; !truthy(t276382) ? t276382 : Value(!truthy(much2_113832)); }); !truthy(t276383) ? t276383 : Value(less(global(NM(10), SITE(183445)), Value(680.0), 2)); }); set(Q6_113841, NM(2059), t276384, SITE(183446)); t276384; });
(void)({ const Value t276392 = ({ double t276389 = (num(w_113824) / 2.0); double t276390 = (truthy(get(f3_113823, NM(13), SITE(183449))) ? ({ Value t276387 = get(f3_113823, NM(13), SITE(183447)); (num(t276387) - (truthy(get(f3_113823, NM(62), SITE(183448))) ? (truthy(({ const Value t276385 = inside13_113834; !truthy(t276385) ? t276385 : Value(less(w_113824, Value(700.0), 0)); })) ? 34.0 : 6.0) : (truthy(({ const Value t276386 = cabUp_113843; !truthy(t276386) ? t276386 : Value(!truthy(much2_113832)); })) ? 47.0 : 42.0))); }) : 12.0); Value t276391 = get(Q6_113841, NM(219), SITE(183450)); f5511(x_113822, t276389, t276390, t276391, (truthy(get(Q6_113841, NM(2059), SITE(183451))) ? 0.8 : (truthy(({ const Value t276388 = cabUp_113843; !truthy(t276388) ? t276388 : Value(!truthy(much2_113832)); })) ? 0.86 : 1.0))); }); set(Q6_113841, NM(4273), t276392, SITE(183452)); t276392; });
{
Value now5_113851 = ({ const Value t276393 = global(NM(218), SITE(183453)); invoke(t276393, NM(219), SITE(183454), nullptr, uint32_t(0)); }); bool kit5_113852 = ({ const bool t276398 = less(({ Value t276395; t276395 = ({ const Value t276397 = get(({ const Value t276396 = get(self, NM(3876), SITE(183455)); invoke(t276396, NM(2444), SITE(183456), nullptr, uint32_t(0)); }), NM(2359), SITE(183457)); if (t276397.none()) goto L276394; get(t276397, NM(2304), SITE(183458)); }); L276394: t276395; }), Value(0.0), 1); set(Q6_113841, NM(391), Value(t276398), SITE(183459)); t276398; });
if ((kit5_113852 && less(get(t_113830, NM(2304), SITE(183460)), Value(0.1), 1))) {
(void)({ const Value t276399 = now5_113851; set(Q6_113841, NM(4274), t276399, SITE(183461)); t276399; });
}
(void)({ const bool t276400 = ((kit5_113852 && less(get(Q6_113841, NM(4274), SITE(183462)), Value(0.0), 1)) && !less(get(t_113830, NM(924), SITE(183463)), Value(0.0), 1)); set(Q6_113841, NM(172), Value(t276400), SITE(183464)); t276400; });
(void)({ const Value t276406 = ((((kit5_113852 && ((num(now5_113851) - num(get(Q6_113841, NM(4274), SITE(183466)))) < 4000.0)) && !truthy(get(G.HUD_71, NM(147), SITE(183467)))) && (less(much2_113832, Value(0.0), 1) || !truthy(({ const Value t276404 = get(G.HUD_71, NM(2251), SITE(183468)); ({ const Value t276405[] = {TX(1263)}; invoke(t276404, NM(443), SITE(183469), t276405, uint32_t(1)); }); })))) ? ({ const Value t276402 = ({ const Value t276401[] = {t_113830}; call(G.nitrous_84, undefined, t276401, uint32_t(1)); }); ({ const Value t276403[] = {Value(function(w19851, "", 2, {t_113830}, 2))}; invoke(t276402, NM(16), SITE(183465), t276403, uint32_t(1)); }); }) : null); set(Q6_113841, NM(2080), t276406, SITE(183470)); t276406; });
(void)({ const Value t276408 = Q6_113841; Value t276407 = get(t276408, NM(4203), SITE(183471)); if (!truthy(t276407)) { t276407 = Value(function(w19852, "", 0, {}, 2)); set(t276408, NM(4203), t276407, SITE(183472)); } t276407; });
}
if (less(much2_113832, Value(2.0), 1)) {
return undefined;
}
Value L5_113845 = ({ Value t276411 = G.HUD_71; ({ const Value t276410 = f5479(Q6_113841, std::fabs(num(({ const Value t276409 = get(t_113830, NM(1527), SITE(183473)); !t276409.none() ? t276409 : Value((num(get(t_113830, NM(1992), SITE(183474))) / 3.6)); })))); set(t276411, NM(2540), t276410, SITE(183475)); t276410; }); });
if (truthy(({ const Value t276412 = get(f3_113823, NM(62), SITE(183476)); !truthy(t276412) ? t276412 : get(Q6_113841, NM(2612), SITE(183477)); }))) {
return undefined;
}
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(get(f3_113823, NM(62), SITE(183478)))) {
{
(void)f19853(1.0, x_113822);
(void)({ double t276413 = (num(e_113829) - 166.0); f5489(x_113822, L5_113845, t276413, e_113829, add(y_113827, Value(18.0)), grey2_113842, undefined); });
(void)f19853(0.0, x_113822);
}
} else {
if (truthy(({ const Value t276417 = prof_113833; !truthy(t276417) ? t276417 : ({ const Value t276416 = get(self, NM(478), SITE(183479)); truthy(t276416) ? t276416 : Value(!truthy(({ const Value t276414 = get(get(global(NM(5), SITE(183480)), NM(6), SITE(183481)), NM(18), SITE(183482)); ({ const Value t276415[] = {TX(1952)}; invoke(t276414, NM(2097), SITE(183483), t276415, uint32_t(1)); }); }))); }); }))) {
(void)({ const Value t276418 = self; ({ const Value t276419[] = {x_113822, made(SHAPE(2235), {Value(0.0), Value(({ double t276420 = (num(h4_113825) - num(get(f3_113823, NM(434), SITE(183484)))); (t276420 - num((less(prof_113833, Value(30.0), 0) ? prof_113833 : Value((truthy(get(f3_113823, NM(434), SITE(183485))) ? 70.0 : 62.0))))); })), w_113824, (less(prof_113833, Value(30.0), 0) ? prof_113833 : Value(62.0))}), get(self, NM(515), SITE(183486)), made(SHAPE(343), {(truthy(get(f3_113823, NM(434), SITE(183487))) ? Value(1.0) : ({ 0.0; undefined; }))})}; invoke(t276418, NM(4275), SITE(183488), t276419, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (truthy(get(f3_113823, NM(62), SITE(183489)))) {
{
(void)call(swift_113836, undefined, nullptr, uint32_t(0));
(void)f19853(1.0, x_113822);
if (truthy(inCab_113835)) {
(void)({ const Value t276421[] = {x_113822, L5_113845, L0_113837, e_113829, add(y_113827, Value(17.0)), grey2_113842}; call(G.three2_5493, undefined, t276421, uint32_t(6)); });
} else {
if (truthy(get(f3_113823, NM(137), SITE(183490)))) {
(void)({ const Value t276422[] = {x_113822, L5_113845, L0_113837, e_113829, add(y_113827, Value(18.0)), grey2_113842}; call(G.three2_5493, undefined, t276422, uint32_t(6)); });
} else {
if (truthy(({ const Value t276423 = self; ({ const Value t276424[] = {f3_113823}; invoke(t276423, NM(432), SITE(183491), t276424, uint32_t(1)); }); }))) {
(void)({ double t276425 = (num(e_113829) - 166.0); f5489(x_113822, L5_113845, t276425, e_113829, add(y_113827, Value(18.0)), grey2_113842, Value(1.0)); });
} else {
(void)({ const Value t276426[] = {x_113822, L5_113845, L0_113837, e_113829, add(y_113827, Value(17.0)), grey2_113842}; call(G.three2_5493, undefined, t276426, uint32_t(6)); });
}
}
}
(void)f19853(0.0, x_113822);
return undefined;
}
}
Value hid_113847 = ({ const bool t276429 = !truthy(get(self, NM(478), SITE(183492))); !t276429 ? Value(t276429) : ({ const Value t276427 = get(get(global(NM(5), SITE(183493)), NM(6), SITE(183494)), NM(18), SITE(183495)); ({ const Value t276428[] = {TX(1952)}; invoke(t276427, NM(2097), SITE(183496), t276428, uint32_t(1)); }); }); }); Value strip6_113848 = Value(function(w19854, "strip6", 2, {prof_113833, x_113822, w_113824, self}, 2));
if (truthy(({ const Value t276431 = ({ const Value t276430 = cabUp_113843; !truthy(t276430) ? t276430 : much2_113832; }); !truthy(t276431) ? t276431 : get(G.HUD_71, NM(800), SITE(183497)); }))) {
{
Value says_113859 = (equal(({ Value t276436; t276436 = ({ const Value t276437 = get(self, NM(2338), SITE(183500)); if (t276437.none()) goto L276435; get(t276437, NM(532), SITE(183501)); }); L276435: t276436; }), i_113831) ? get(self, NM(2338), SITE(183498)) : ({ const Value t276434 = ({ Obj* t276432 = object(2); t276432->put(NM(532), i_113831); copyInto(t276432, ({ const Value t276433[] = {i_113831}; call(G.saying_223, undefined, t276433, uint32_t(1)); })); Value{t276432}; }); set(self, NM(2338), t276434, SITE(183499)); t276434; })); Value blind_113860 = ({ const Value t276438 = hid_113847; !truthy(t276438) ? t276438 : Value(less(global(NM(10), SITE(183502)), Value(680.0), 2)); }); double Y_113861 = ((num(h4_113825) - num(get(f3_113823, NM(434), SITE(183503)))) - 10.0);
(void)({ const Value t276439[] = {x_113822, w_113824, Value((((num(h4_113825) - num(get(f3_113823, NM(434), SITE(183504)))) - num(prof_113833)) - 40.0)), h4_113825, Value(0.35)}; call(G.dusk_102, undefined, t276439, uint32_t(5)); });
if (!truthy(blind_113860)) {
{
(void)({ const Value t276440[] = {x_113822, t_113830, l_113828, e_113829, Value(Y_113861), says_113859, Value(array()), Value(0.0), Value(false), Value(0.0), Value(true)}; call(G.footing_99, undefined, t276440, uint32_t(11)); });
(void)({ const Value t276442 = ({ const Value t276441[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t276441, uint32_t(2)); }); set(x_113822, NM(26), t276442, SITE(183505)); t276442; });
Value X2_113862 = ({ Value t276445 = add(l_113828, Value((truthy(get(says_113859, NM(38), SITE(183506))) ? 0.0 : 30.0))); add(t276445, (truthy(get(says_113859, NM(1119), SITE(183509))) ? Value(0.0) : add(get(({ const Value t276443 = x_113822; ({ const Value t276444[] = {TX(5442)}; invoke(t276443, NM(28), SITE(183507), t276444, uint32_t(1)); }); }), NM(29), SITE(183508)), Value(38.0)))); });
(void)f19853(1.0, x_113822);
(void)({ const Value t276446[] = {x_113822, L5_113845, l_113828, X2_113862, e_113829, Value(Y_113861), made(SHAPE(820), {grey2_113842})}; call(G.two10_8273, undefined, t276446, uint32_t(7)); });
(void)f19853(0.0, x_113822);
if (truthy(get(G.HUD_71, NM(147), SITE(183510)))) {
(void)({ const Value t276447[] = {x_113822, t_113830, l_113828, e_113829, Value(((num(h4_113825) - num(get(f3_113823, NM(434), SITE(183511)))) + 25.0)), ({ const Value t276449 = self; Value t276448 = get(t276449, NM(4276), SITE(183512)); if (!truthy(t276448)) { t276448 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t276449, NM(4276), t276448, SITE(183513)); } t276448; }), ({ Arr* t276450 = array(1); spread(t276450, get(says_113859, NM(112), SITE(183514))); Value{t276450}; })}; call(G.second_100, undefined, t276447, uint32_t(7)); });
}
}
}
if (!truthy(hid_113847)) {
(void)({ const Value t276451[] = {Value(({ double t276452 = ((num(h4_113825) - num(get(f3_113823, NM(434), SITE(183515)))) - num(prof_113833)); (t276452 - (less(prof_113833, Value(30.0), 0) ? 74.0 : 0.0)); })), Value(1.0)}; call(strip6_113848, undefined, t276451, uint32_t(2)); });
}
return undefined;
}
}
if (truthy(({ const Value t276453 = hid_113847; !truthy(t276453) ? t276453 : much2_113832; }))) {
return undefined;
}
Value X_113849 = l_113828;
if (truthy(({ const Value t276454 = cabUp_113843; !truthy(t276454) ? t276454 : much2_113832; }))) {
{
if (!truthy(prof_113833)) {
{
Value q2_113863 = ({ const Value t276455 = x_113822; ({ const Value t276456[] = {Value(0.0), Value((num(h4_113825) - 56.0)), Value(0.0), Value((num(h4_113825) - 30.0))}; invoke(t276455, NM(301), SITE(183516), t276456, uint32_t(4)); }); });
(void)({ const Value t276457 = q2_113863; ({ const Value t276458[] = {Value(0.0), TX(5443)}; invoke(t276457, NM(45), SITE(183517), t276458, uint32_t(2)); }); });
(void)({ const Value t276459 = q2_113863; ({ const Value t276460[] = {Value(1.0), TX(14751)}; invoke(t276459, NM(45), SITE(183518), t276460, uint32_t(2)); }); });
(void)({ const Value t276461 = q2_113863; set(x_113822, NM(27), t276461, SITE(183519)); t276461; });
(void)({ const Value t276462 = x_113822; ({ const Value t276463[] = {Value(0.0), Value((num(h4_113825) - 56.0)), w_113824, Value(56.0)}; invoke(t276462, NM(46), SITE(183520), t276463, uint32_t(4)); }); });
}
}
if (!truthy(({ const Value t276466 = hid_113847; !truthy(t276466) ? t276466 : ({ const Value t276464 = get(get(global(NM(5), SITE(183521)), NM(6), SITE(183522)), NM(18), SITE(183523)); ({ const Value t276465[] = {TX(3016)}; invoke(t276464, NM(2097), SITE(183524), t276465, uint32_t(1)); }); }); }))) {
(void)(X_113849 = add(({ const Value t276467[] = {x_113822, t_113830, l_113828, Value((num(h4_113825) - 9.0)), narrow2_113838, Value(1.0)}; call(G.bigSpeed_95, undefined, t276467, uint32_t(6)); }), Value(14.0)));
}
(void)({ const Value t276468[] = {x_113822, L5_113845, l_113828, X_113849, e_113829, Value((num(h4_113825) - 9.0)), made(SHAPE(820), {grey2_113842})}; call(G.two10_8273, undefined, t276468, uint32_t(7)); });
(void)({ const Value t276469[] = {Value((num(h4_113825) - num(prof_113833))), Value(0.0)}; call(strip6_113848, undefined, t276469, uint32_t(2)); });
return undefined;
}
}
if (!truthy(cabUp_113843)) {
{
(void)({ const Value t276470[] = {x_113822, t_113830, l_113828, add(y_113827, Value(14.5)), narrow2_113838}; call(G.bigSpeed_95, undefined, t276470, uint32_t(5)); });
(void)(X_113849 = add(l_113828, Value((truthy(narrow2_113838) ? 72.0 : 80.0))));
}
}
(void)({ const Value t276471[] = {x_113822, L5_113845, l_113828, X_113849, e_113829, add(y_113827, Value(17.0)), made(SHAPE(2767), {grey2_113842, Value((truthy(cabUp_113843) ? 18.0 : 19.0))})}; call(G.two10_8273, undefined, t276471, uint32_t(7)); });
(void)({ const Value t276472[] = {Value((num(h4_113825) - num(prof_113833))), Value(0.0)}; call(strip6_113848, undefined, t276472, uint32_t(2)); });
return undefined;
}
// function 169145
Value w19912(const Call& c) { (void)c;   const Value lay5_113898 = c.fn->held_()[0]; const double y_113888 = num(c.fn->held_()[1]); const Value l1_113940 = c.fn->held_()[2];  Value L5_114145 = c[0]; Value k_114146 = c[1]; 
return ({ const Value t277395[] = {Value((y_113888 + (num(k_114146) * 18.0))), f19909(L5_114145), l1_113940}; call(lay5_113898, undefined, t277395, uint32_t(3)); });
}
// move3 169562
Value w19958(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* f3_114315 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_114310 = c.fn->held_()[1];  Value e_114336 = c[0]; 
if ((!truthy(f3_114315->v) || ({ Value t277856 = get(e_114336, NM(2575), SITE(184971)); !equal(t277856, get(f3_114315->v, NM(80), SITE(184972))); }))) {
return undefined;
}
double dx_114337 = ({ Value t277857 = get(e_114336, NM(2570), SITE(184973)); (num(t277857) - num(get(f3_114315->v, NM(7), SITE(184974)))); }); double dy_114338 = ({ Value t277858 = get(e_114336, NM(2571), SITE(184975)); (num(t277858) - num(get(f3_114315->v, NM(8), SITE(184976)))); });
if (!truthy(get(f3_114315->v, NM(220), SITE(184977)))) {
{
if (((std::fabs(dx_114337) < 9.0) || (std::fabs(dx_114337) < (1.2 * std::fabs(dy_114338))))) {
return undefined;
}
(void)({ const bool t277859 = true; set(f3_114315->v, NM(220), Value(t277859), SITE(184978)); t277859; });
(void)({ const bool t277860 = true; set(self, NM(4038), Value(t277860), SITE(184979)); t277860; });
(void)({ Value t277862 = f3_114315->v; ({ const Value t277861 = get(e_114336, NM(2570), SITE(184980)); set(t277862, NM(7), t277861, SITE(184981)); t277861; }); });
}
}
Value n3_114339 = ({ const Value t277863 = global(NM(218), SITE(184982)); invoke(t277863, NM(219), SITE(184983), nullptr, uint32_t(0)); }); Value W9_114340 = ({ const Value t277864 = get(el2_114310, NM(3865), SITE(184984)); truthy(t277864) ? t277864 : Value(1.0); });
(void)({ Value t277869 = f3_114315->v; ({ const Value t277868 = ({ const Value t277865[] = {get(f3_114315->v, NM(296), SITE(184985)), Value(({ double t277867 = ({ Value t277866 = get(e_114336, NM(2570), SITE(184986)); (num(t277866) - num(get(f3_114315->v, NM(1313), SITE(184987)))); }); (t277867 / Jmax(4.0, (num(n3_114339) - num(get(f3_114315->v, NM(174), SITE(184988)))))); })), Value(0.5)}; call(G.mix15_5614, undefined, t277865, uint32_t(3)); }); set(t277869, NM(296), t277868, SITE(184989)); t277868; }); });
(void)({ Value t277871 = f3_114315->v; ({ const Value t277870 = get(e_114336, NM(2570), SITE(184990)); set(t277871, NM(1313), t277870, SITE(184991)); t277870; }); });
(void)({ const Value t277872 = n3_114339; set(f3_114315->v, NM(174), t277872, SITE(184992)); t277872; });
double a2_114341 = ({ Value t277874 = get(f3_114315->v, NM(81), SITE(184993)); (num(t277874) - (({ Value t277873 = get(e_114336, NM(2570), SITE(184994)); (num(t277873) - num(get(f3_114315->v, NM(7), SITE(184995)))); }) / num(W9_114340))); });
if ((a2_114341 < 0.0)) {
(void)(a2_114341 = (a2_114341 * 0.25));
}
if (({ double t277875 = a2_114341; (t277875 > (num(get(self, NM(126), SITE(184996))) - 1.0)); })) {
(void)(a2_114341 = ({ double t277877 = (num(get(self, NM(126), SITE(184997))) - 1.0); (t277877 + ((({ double t277876 = a2_114341; (t277876 - num(get(self, NM(126), SITE(184998)))); }) + 1.0) * 0.25)); }));
}
(void)({ const Value t277879 = ({ const Value t277878[] = {Value(a2_114341), Value((num(get(f3_114315->v, NM(81), SITE(184999))) - 1.0)), add(get(f3_114315->v, NM(81), SITE(185000)), Value(1.0))}; call(G.clamp39_5612, undefined, t277878, uint32_t(3)); }); set(self, NM(1576), t277879, SITE(185001)); t277879; });
return undefined;
}
// result 171612
Value w20126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_115081 = get(self, NM(219), SITE(187480)); Value X_115082 = get(self, NM(1565), SITE(187481)); Value m3_115083 = get(self, NM(1077), SITE(187482)); bool over25_115084 = ({ Value t280281 = get(W9_115081, NM(174), SITE(187483)); less(t280281, ({ Value t280280 = ({ const Value t280279 = ({ const Value t280278 = get(m3_115083, NM(507), SITE(187484)); !t280278.none() ? t280278 : get(m3_115083, NM(3775), SITE(187485)); }); !t280279.none() ? t280279 : Value(0.0); }); add(t280280, Value((truthy(get(self, NM(2609), SITE(187486))) ? 600.0 : 40.0))); }), 1); });
Box* final_115085 = box(Value(true));
Value rows6_115086 = ({ const Value t280282 = get(self, NM(3927), SITE(187487)); ({ const Value t280283[] = {Value(function(w20127, "", 1, {X_115082, Value(over25_115084), Value(reinterpret_cast<uint64_t>(final_115085), 0), W9_115081, self}, 2))}; invoke(t280282, NM(16), SITE(187488), t280283, uint32_t(1)); }); });
(void)({ const Value t280284 = rows6_115086; ({ const Value t280285[] = {Value(function(w20128, "", 2, {}, 2))}; invoke(t280284, NM(78), SITE(187489), t280285, uint32_t(1)); }); });
(void)({ const Value t280286 = rows6_115086; ({ const Value t280287[] = {Value(function(w20129, "", 2, {rows6_115086}, 2))}; invoke(t280286, NM(21), SITE(187490), t280287, uint32_t(1)); }); });
Value q2_115087 = ({ const Value t280288 = rows6_115086; ({ const Value t280289[] = {Value(function(w20130, "", 1, {}, 2))}; invoke(t280288, NM(208), SITE(187491), t280289, uint32_t(1)); }); });
return made(SHAPE(2803), {get(q2_115087, NM(1145), SITE(187492)), lengthOf(rows6_115086, SITE(187493)), get(q2_115087, NM(143), SITE(187494)), get(q2_115087, NM(507), SITE(187495)), get(q2_115087, NM(359), SITE(187496)), get(q2_115087, NM(13), SITE(187497)), get(q2_115087, NM(2034), SITE(187498)), get(get(self, NM(860), SITE(187499)), NM(126), SITE(187500)), get(W9_115081, NM(2268), SITE(187501)), final_115085->v, rows6_115086});
}
// lines 172893
Value w20347(const Call& c) { Globals& G = *now_; (void)c;     Value x_115306 = c[0]; 
return ({ Arr* t280458 = array(7); t280458->push(listed({TX(15715), TX(15716), TX(15036)})); spread(t280458, (truthy(get(get(x_115306, NM(116), SITE(187767)), NM(100), SITE(187768))) ? listed({listed({TX(15715), TX(15717), TX(15036)})}) : listed({listed({TX(2), TX(15718)}), listed({TX(15715), TX(15719), TX(15720)})}))); t280458->push(listed({TX(248), TX(15721)})); t280458->push(listed({TX(2), TX(15722)})); t280458->push(listed({TX(248), TX(14046)})); t280458->push(listed({TX(2), TX(15723)})); spread(t280458, (truthy(({ const Value t280460[] = {x_115306}; call(G.moved_5715, undefined, t280460, uint32_t(1)); })) ? ({ Arr* t280459 = array(6); t280459->push(listed({TX(15715), TX(15724), TX(15725)})); t280459->push(listed({TX(2), TX(15726)})); spread(t280459, (equal(get(get(get(x_115306, NM(103), SITE(187769)), NM(2212), SITE(187770)), NM(101), SITE(187771)), TX(3239)) ? listed({listed({TX(15715), TX(15727), TX(15728)}), listed({TX(2650), TX(15729), TX(15728)}), listed({TX(2), TX(15730)})}) : listed({listed({TX(15715), TX(15731), TX(15246)})}))); t280459->push(listed({TX(3493), TX(15732), TX(15733)})); t280459->push(listed({TX(2650), TX(15734), TX(15733)})); t280459->push(listed({TX(2), TX(15735)})); Value{t280459}; }) : listed({listed({TX(15715), TX(15736), TX(15737)}), listed({TX(2), TX(15738)}), listed({TX(15715), TX(15739), TX(15096)}), listed({TX(2), TX(15740), TX(15741)}), listed({TX(3493), TX(15742), TX(3249)}), listed({TX(2), TX(15743), TX(15744)}), listed({TX(3493), TX(15745), TX(3249)}), listed({TX(2650), TX(15746), TX(138)})}))); Value{t280458}; });
}
// ask 172902
Value w20348(const Call& c) { (void)c;     Value x_115307 = c[0]; 
return (truthy(get(get(x_115307, NM(116), SITE(187772)), NM(1899), SITE(187773))) ? listed({TX(15747), listed({listed({TX(15748), TX(15749), TX(15750)}), listed({TX(3143), TX(15751), TX(15188)})})}) : null);
}
// by2 173703
Value w20466(const Call& c) { Globals& G = *now_; (void)c;     Value i_115458 = c[0]; Value bike3_115459 = c[1]; Value other2_115460 = c[2]; 
return (truthy(({ const Value t280600[] = {i_115458}; call(G.bikey_5781, undefined, t280600, uint32_t(1)); })) ? bike3_115459 : other2_115460);
}
// function 173986
Value w20537(const Call& c) { Globals& G = *now_; (void)c;     Value k_115599 = c[0]; 
return glue({({ const Value t280849 = get(element(G.GEAR_5872, k_115599), NM(91), SITE(188149)); invoke(t280849, NM(2208), SITE(188150), nullptr, uint32_t(0)); }), TX(67), ({ const Value t280850[] = {get(element(G.GEAR_5872, k_115599), NM(718), SITE(188151))}; call(G.money_5756, undefined, t280850, uint32_t(1)); })});
}
// function 174349
Value w20586(const Call& c) { (void)c;     Value q2_115679 = c[0]; 
return Value(equal(get(q2_115679, NM(152), SITE(188262)), TX(776)));
}
// ok 174522
Value w20624(const Call& c) { (void)c;      
return Value(true);
}
// title 174523
Value w20628(const Call& c) { (void)c;      
return TX(15981);
}
// lent 175629
Value w20837(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116141 = c[0]; Value d_116142 = c[1]; 
return ({ Obj* t282535 = object(21); t282535->put(NM(80), TX(15944)); copyInto(t282535, (truthy(({ Value t282537; t282537 = ({ const Value t282538 = get(s2_116141, NM(2212), SITE(189435)); if (t282538.none()) goto L282536; get(t282538, NM(49), SITE(189436)); }); L282536: t282537; })) ? made(SHAPE(915), {Value(1.0)}) : Value(object()))); t282535->put(NM(532), get(d_116142, NM(532), SITE(189437))); t282535->put(NM(2001), Value(92.0)); t282535->put(NM(2008), Value(92.0)); t282535->put(NM(2152), Value(92.0)); t282535->put(NM(2154), Value(95.0)); t282535->put(NM(6), Value(95.0)); t282535->put(NM(1845), made(SHAPE(912), {get(({ Value t282539 = G.CARS6_5767; element(t282539, get(d_116142, NM(532), SITE(189438))); }), NM(459), SITE(189439)), Value(90.0)})); t282535->put(NM(1090), Value(array())); t282535->put(NM(2147), Value(array())); t282535->put(NM(1628), Value(9999.0)); t282535->put(NM(815), Value(object())); t282535->put(NM(2155), Value(1.0)); t282535->put(NM(2074), made(SHAPE(916), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)})); t282535->put(NM(143), Value(0.0)); t282535->put(NM(2148), null); t282535->put(NM(2104), Value(array())); t282535->put(NM(293), Value(0.0)); t282535->put(NM(2182), Value(true)); t282535->put(NM(2286), get(d_116142, NM(2286), SITE(189440))); Value{t282535}; });
}
// asLeft 176623
Value w20882(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116240 = c[0]; Value c2_116241 = c[1]; 
return (truthy(({ const bool t282727 = ({ Value t282726 = get(c2_116241, NM(143), SITE(189644)); less(t282726, ({ const Value t282725[] = {s2_116240}; call(G.stamp2_5870, undefined, t282725, uint32_t(1)); }), 1); }); !t282727 ? Value(t282727) : get(c2_116241, NM(2334), SITE(189645)); })) ? ({ Obj* t282724 = object(2); copyInto(t282724, c2_116241); copyInto(t282724, get(c2_116241, NM(2334), SITE(189643))); Value{t282724}; }) : c2_116241);
}
// function 176764
Value w20975(const Call& c) { (void)c;   const Value c2_116380 = c.fn->held_()[0];  Value x_116428 = c[0]; 
return Value(!truthy(element(get(c2_116380, NM(2074), SITE(190707)), x_116428)));
}
// function 176945
Value w21060(const Call& c) { (void)c;   const Value h4_116581 = c.fn->held_()[0];  Value p_116587 = c[0]; Value k_116588 = c[1]; 
return listed({({ Value t284224; t284224 = ({ const Value t284225 = element(get(h4_116581, NM(2181), SITE(191227)), k_116588); if (t284225.none()) goto L284223; get(t284225, NM(91), SITE(191228)); }); L284223: t284224; }), ({ const Value t284226 = get(p_116587, NM(80), SITE(191229)); truthy(t284226) ? t284226 : TX(2); })});
}
// function 177869
Value w21151(const Call& c) { (void)c;   const Value c2_116799 = c.fn->held_()[0];  Value p_116800 = c[0]; 
double u_116801 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_116799, NM(174), SITE(192051))) / 17.0)) * 1.9))));
(void)({ const Value t284886 = p_116800; ({ const Value t284887[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_116799, NM(103), SITE(192052)), NM(2553), SITE(192053)), Value(false)) ? TX(16787) : TX(12161)), Value(0.0)}; invoke(t284886, NM(61), SITE(192054), t284887, uint32_t(6)); }); });
(void)({ const Value t284888 = p_116800; ({ const Value t284889[] = {listed({listed({Value((0.18 + (0.06 * u_116801))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_116801))), Value(0.143)})}), TX(1835), Value(0.006)}; invoke(t284888, NM(117), SITE(192055), t284889, uint32_t(3)); }); });
if (!equal(get(get(c2_116799, NM(103), SITE(192056)), NM(2553), SITE(192057)), Value(false))) {
{
double f3_116802 = Jmod((num(get(c2_116799, NM(174), SITE(192058))) * 0.8), 1.0);
(void)({ const Value t284890 = p_116800; ({ const Value t284891[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_116802 * 0.1))), Value(1.9), Value(2.7), glue({TX(16788), Value((0.5 * (1.0 - f3_116802))), TX(22)}), Value(0.008)}; invoke(t284890, NM(275), SITE(192059), t284891, uint32_t(7)); }); });
}
}
return undefined;
}
// function 177878
Value w21152(const Call& c) { (void)c;     Value c2_116803 = c[0]; 
return ({ const Value t284892 = c2_116803; ({ const Value t284893[] = {TX(4090), Value(function(w21153, "", 1, {c2_116803}, 2))}; invoke(t284892, NM(2445), SITE(192060), t284893, uint32_t(2)); }); });
}
// function 177879
Value w21155(const Call& c) { (void)c;     Value c2_116806 = c[0]; 
(void)({ const Value t284899 = c2_116806; ({ const Value t284900[] = {TX(4107), Value(function(w21156, "", 1, {c2_116806}, 2))}; invoke(t284899, NM(2445), SITE(192068), t284900, uint32_t(2)); }); });
return undefined;
}
// tugs 178451
Value w21230(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117037 = c[0]; Value b_117038 = c[1]; 
Value l_117039 = Value(array());
{ double q2_117040 = (M_PI / 14.0);
for (; ({ double t285492 = q2_117040; (t285492 < (num(b_117038) - 0.3)); }); (void)(q2_117040 = ({ double t285490 = q2_117040; (t285490 + (G.TAU29_2421 / 7.0)); }))) {
if (less(Value(q2_117040), a2_117037, 3)) {
(void)({ const Value t285493 = l_117039; ({ const Value t285494[] = {Value(q2_117040)}; invoke(t285493, NM(2), SITE(192662), t285494, uint32_t(1)); }); });
}
} }
return l_117039;
}
// star 178531
Value w21270(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_6127;
}
// S24 178542
Value w21277(const Call& c) { Globals& G = *now_; (void)c;     Value t_117066 = c[0]; Value a2_117067 = c[1]; Value b_117068 = c[2]; 
return ({ const Value t285545[] = {Value(({ double t285546 = (num(t_117066) - num(a2_117067)); (t285546 / (num(b_117068) - num(a2_117067))); }))}; call(G.ease19_6088, undefined, t285545, uint32_t(1)); });
}
// heightFor 178555
Value w21283(const Call& c) { (void)c;     Value G23_117084 = c[0]; 
return Value((equal(get(G23_117084, NM(83), SITE(192728)), TX(770)) ? 0.0 : 0.36));
}
// css10 179209
Value w21332(const Call& c) { (void)c;     Value c2_117239 = c[0]; Value t286013 = c[1]; if (t286013.undef()) t286013 = Value(1.0); Value a2_117240 = t286013; 
return glue({TX(218), element(c2_117239, 0.0), TX(1), element(c2_117239, 1.0), TX(1), element(c2_117239, 2.0), TX(1), a2_117240, TX(22)});
}
// function 179611
Value w21403(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117436 = c[0]; 
const Value t286445 = c2_117436; needObject(t286445); Value P15_117437 = get(t286445, NM(892), SITE(193334)); Value w_117438 = ({ const Value t286446[] = {TX(3160), get(P15_117437, NM(690), SITE(193335))}; construct(G.Way2_6083, t286446, uint32_t(2)); });
(void)({ const Value t286449 = ({ const Value t286447 = w_117438; ({ const Value t286448[] = {Value((-1.0))}; invoke(t286447, NM(169), SITE(193336), t286448, uint32_t(1)); }); }); ({ const Value t286450[] = {TX(117), Value(4.6), made(SHAPE(1041), {made(SHAPE(2948), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t286449, NM(1140), SITE(193337), t286450, uint32_t(3)); }); });
Value t0_117439 = get(w_117438, NM(174), SITE(193338));
(void)({ const Value t286457 = ({ const Value t286455 = ({ const Value t286453 = ({ const Value t286451 = w_117438; ({ const Value t286452[] = {TX(1385), Value(2.6), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.3)})})}; invoke(t286451, NM(1140), SITE(193339), t286452, uint32_t(3)); }); }); ({ const Value t286454[] = {TX(117), Value(1.8), made(SHAPE(1041), {made(SHAPE(2948), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t286453, NM(1140), SITE(193340), t286454, uint32_t(3)); }); }); ({ const Value t286456[] = {TX(1265), Value(1.4)}; invoke(t286455, NM(1140), SITE(193341), t286456, uint32_t(2)); }); }); invoke(t286457, NM(101), SITE(193342), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117438, NM(174), SITE(193343)), listed({listed({add(t0_117439, Value(0.7)), TX(3160), TX(16953)})}), listed({listed({Value(0.4), TX(4250), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_117439, Value(2.8)), TX(4250), Value(0.0), Value(0.1), add(t0_117439, Value(4.2))})}), Value(function(w21404, "at", 1, {w_117438, t0_117439, P15_117437}, 2))});
}
// key6 180838
Value w21561(const Call& c) { (void)c;     Value s2_117718 = c[0]; 
return ({ const Value t287331 = listed({get(s2_117718, NM(2412), SITE(193976)), get(s2_117718, NM(2460), SITE(193977)), get(s2_117718, NM(2461), SITE(193978)), get(s2_117718, NM(4411), SITE(193979)), get(s2_117718, NM(4412), SITE(193980)), get(s2_117718, NM(2456), SITE(193981))}); invoke(t287331, NM(17), SITE(193982), nullptr, uint32_t(0)); });
}
// function 181550
Value w21697(const Call& c) { (void)c;     Value c2_118046 = c[0]; 
double a2_118047 = (std::sin((num(get(c2_118046, NM(174), SITE(194640))) * 0.9)) * 0.05);
(void)({ const Value t288308 = get(c2_118046, NM(124), SITE(194641)); ({ const Value t288309[] = {({ const Value t288310 = c2_118046; ({ const Value t288311[] = {Value((num(get(get(c2_118046, NM(892), SITE(194642)), NM(186), SITE(194643))) - 0.1))}; invoke(t288310, NM(481), SITE(194644), t288311, uint32_t(1)); }); }), Value(({ Value t288312 = get(get(c2_118046, NM(806), SITE(194645)), NM(456), SITE(194646)); (num(t288312) - (2.6 * num(get(get(c2_118046, NM(806), SITE(194647)), NM(152), SITE(194648))))); })), Value(function(w21698, "", 1, {c2_118046, Value(a2_118047)}, 2))}; invoke(t288308, NM(81), SITE(194649), t288309, uint32_t(3)); }); });
return undefined;
}
// function 181635
Value w21712(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118093 = c[0]; 
return ({ const Value t288444[] = {p2_118093, Value(0.8)}; call(G.shadesOn_6249, undefined, t288444, uint32_t(2)); });
}
// function 181896
Value w21768(const Call& c) { Globals& G = *now_; (void)c;   const Value d_118239 = c.fn->held_()[0]; const Value G23_118240 = c.fn->held_()[1]; const Value pitch_118241 = c.fn->held_()[2]; const Value j_118243 = c.fn->held_()[3]; const Value o_118244 = c.fn->held_()[4];  Value p2_118246 = c[0]; 
return ({ const Value t288786 = G.outside2_2508; const Value t288787 = element(t288786, get(d_118239, NM(152), SITE(194934))); ({ const Value t288788[] = {p2_118246, made(SHAPE(405), {get(G23_118240, NM(166), SITE(194935)), get(G23_118240, NM(394), SITE(194936)), get(get(G23_118240, NM(158), SITE(194937)), NM(61), SITE(194938))}), pitch_118241, j_118243, o_118244}; call(t288787, t288786, t288788, uint32_t(5)); }); });
}
// stop 183955
Value w21988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t290124 = null; set(self, NM(1771), t290124, SITE(195997)); t290124; });
for (Walk t290125(({ Arr* t290126 = array(1); spread(t290126, ({ const Value t290127 = get(self, NM(220), SITE(195998)); invoke(t290127, NM(112), SITE(195999), nullptr, uint32_t(0)); })); Value{t290126}; })); t290125.next();) { Value w_118841 = t290125.now();
(void)({ const Value t290128 = self; ({ const Value t290129[] = {w_118841}; invoke(t290128, NM(2595), SITE(196000), t290129, uint32_t(1)); }); });
}
return undefined;
}
// quiet3 183983
Value w21990(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t290131[] = {G.soon_6350}; call(global(NM(1335), SITE(196003)), undefined, t290131, uint32_t(1)); });
(void)(G.until_6349 = Value(0.0));
(void)({ const Value t290132 = G.voice2_6348; invoke(t290132, NM(1159), SITE(196004), nullptr, uint32_t(0)); });
return undefined;
}
// next 184670
Value w22084(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t291119 = self; invoke(t291119, NM(1764), SITE(196982), nullptr, uint32_t(0)); }))) {
return TX(17309);
}
if (truthy(({ Value t291121; t291121 = ({ const Value t291122 = get(self, NM(2356), SITE(196983)); if (t291122.none()) goto L291120; get(t291122, NM(2205), SITE(196984)); }); L291120: t291121; }))) {
{
(void)({ const Value t291123 = null; set(self, NM(2356), t291123, SITE(196985)); t291123; });
return TX(17309);
}
}
Value l_119082 = ({ const Value t291125 = ({ const Value t291124 = self; invoke(t291124, NM(1485), SITE(196986), nullptr, uint32_t(0)); }); ({ const Value t291126[] = {Value(function(w22085, "", 2, {}, 2))}; invoke(t291125, NM(78), SITE(196987), t291126, uint32_t(1)); }); }); Value n3_119083 = ({ const Value t291128 = add(({ const Value t291127 = get(self, NM(81), SITE(196988)); !t291127.none() ? t291127 : Value((-1.0)); }), Value(1.0)); set(self, NM(81), t291128, SITE(196989)); t291128; });
if (less(n3_119083, lengthOf(l_119082, SITE(196990)), 3)) {
{
(void)({ const double t291129 = (-1.0); set(self, NM(81), Value(t291129), SITE(196991)); t291129; });
(void)({ const Value t291130 = self; invoke(t291130, NM(158), SITE(196992), nullptr, uint32_t(0)); });
return TX(272);
}
}
return ({ const Value t291131 = self; ({ const Value t291132[] = {element(l_119082, n3_119083), Value(9.0)}; invoke(t291131, NM(1100), SITE(196993), t291132, uint32_t(2)); }); });
}
// floor9 184790
Value f22102(Value f3_119168, Value p_119151, Value X_119152, Value V5_119131) { 
return ({ const Value t291588 = p_119151; ({ const Value t291589[] = {({ const Value t291590[] = {Value(0.0)}; call(X_119152, undefined, t291590, uint32_t(1)); }), get(V5_119131, NM(8), SITE(197430)), f3_119168}; invoke(t291588, NM(81), SITE(197431), t291589, uint32_t(3)); }); });
}
Value w22102(const Call& c) { (void)c; const Value p_119151 = c.fn->held_()[0]; const Value X_119152 = c.fn->held_()[1]; const Value V5_119131 = c.fn->held_()[2]; return Value(f22102(c[0], p_119151, X_119152, V5_119131)); }
// function 184950
Value w22126(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_119255 = c[0]; 
return ({ const Value t291719 = p_119255; ({ const Value t291720[] = {get(get(self, NM(2356), SITE(197583)), NM(2184), SITE(197584)), Value(0.0), Value(0.0), Value(0.085), TX(17331)}; invoke(t291719, NM(174), SITE(197585), t291720, uint32_t(5)); }); });
}
// back 185338
Value w22210(const Call& c) { Globals& G = *now_; (void)c;     Value p_119462 = c[0]; Value P15_119463 = c[1]; 
double x_119464 = (num(get(P15_119463, NM(526), SITE(198120))) - 0.95);
(void)({ const Value t292283[] = {p_119462, Value(x_119464), Value(0.02), Value(0.5), Value(0.42), TX(17375)}; call(G.carton_6393, undefined, t292283, uint32_t(6)); });
(void)({ const Value t292284[] = {p_119462, Value((x_119464 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(17376)}; call(G.carton_6393, undefined, t292284, uint32_t(6)); });
(void)({ const Value t292285[] = {p_119462, Value((x_119464 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(17377)}; call(G.carton_6393, undefined, t292285, uint32_t(6)); });
(void)({ const Value t292286 = p_119462; ({ const Value t292287[] = {Value((x_119464 + 0.16)), Value(0.78), Value(function(w22211, "", 1, {}, 2))}; invoke(t292286, NM(638), SITE(198121), t292287, uint32_t(3)); }); });
return undefined;
}
// hand3 186724
Value w22415(const Call& c) { (void)c;     Value p_120168 = c[0]; Value s2_120169 = c[1]; Value a2_120170 = c[2]; Value b_120171 = c[3]; Value z_120172 = c[4]; Value col_120173 = c[5]; Value w_120174 = c[6]; 
return ({ const Value t293953 = ({ Arr* t293952 = array(1); spread(t293952, s2_120169); Value{t293952}; }); ({ const Value t293954[] = {Value(function(w22416, "", 2, {p_120168, a2_120170, z_120172, b_120171, col_120173, w_120174}, 2))}; invoke(t293953, NM(21), SITE(199167), t293954, uint32_t(1)); }); });
}
// photo 187935
Value w22562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120801 = c[0]; 
Value q2_120802 = get(get(self, NM(473), SITE(200672)), NM(1146), SITE(200673));
(void)({ const Value t295688 = p_120801; ({ const Value t295689[] = {Value(0.112), Value(0.0), Value(function(w22563, "", 1, {q2_120802}, 2))}; invoke(t295688, NM(638), SITE(200674), t295689, uint32_t(3)); }); });
return undefined;
}
// page3 188636
Value w22659(const Call& c) { Globals& G = *now_; (void)c;     Value p_121257 = c[0]; Value W9_121258 = c[1]; Value h4_121259 = c[2]; Value no_121260 = c[3]; Value f3_121261 = c[4]; 
(void)({ const Value t296737 = p_121257; ({ const Value t296738[] = {Value(0.0), Value(0.0), W9_121258, h4_121259, TX(17882), G.INK21_6567, Value(0.003), Value(0.0025)}; invoke(t296737, NM(61), SITE(201290), t296738, uint32_t(8)); }); });
(void)({ const Value t296739 = p_121257; ({ const Value t296740[] = {Value(0.012), Value((num(h4_121259) - 0.02)), Value((num(W9_121258) - 0.024)), Value(0.0016), TX(17883), Value(0.0)}; invoke(t296739, NM(61), SITE(201291), t296740, uint32_t(6)); }); });
(void)({ const Value t296741 = p_121257; ({ const Value t296742[] = {Value(toStr(no_121260)), Value((num(W9_121258) / 2.0)), Value((num(h4_121259) - 0.0165)), Value(0.011), TX(17884), TX(11), Value(600.0)}; invoke(t296741, NM(174), SITE(201292), t296742, uint32_t(7)); }); });
(void)({ const Value t296743[] = {p_121257}; call(f3_121261, undefined, t296743, uint32_t(1)); });
return undefined;
}
// function 189342
Value w22767(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121563 = c[0]; 
(void)({ const Value t297568 = p2_121563; ({ const Value t297569[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(12121), G.INK21_6567, Value(0.01)}; invoke(t297568, NM(61), SITE(201638), t297569, uint32_t(7)); }); });
{ Box* i_121564 = box(Value(0.0));
for (bool t297570 = false;; t297570 = true) { if (t297570) { i_121564 = box(i_121564->v); (i_121564->v = Value((num(i_121564->v) + 1.0)));
 } if (!less(i_121564->v, Value(7.0), 0)) break;
(void)({ const Value t297571 = p2_121563; ({ const Value t297572[] = {Value((0.12 + (num(i_121564->v) * 0.15))), Value(0.16), Value(function(w22768, "", 1, {Value(reinterpret_cast<uint64_t>(i_121564), 0)}, 2)), Value(0.0)}; invoke(t297571, NM(638), SITE(201639), t297572, uint32_t(4)); }); });
} }
return undefined;
}
// function 190381
Value w22912(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122043 = c[0]; 
return ({ const Value t298764[] = {p2_122043}; call(G.pegboard_2464, undefined, t298764, uint32_t(1)); });
}
// magnet 190564
Value w22943(const Call& c) { Globals& G = *now_; (void)c;     Value p_122125 = c[0]; Value a2_122126 = c[1]; Value b_122127 = c[2]; Value c2_122128 = c[3]; 
(void)({ const Value t298976 = p_122125; ({ const Value t298977[] = {a2_122126, b_122127, Value(0.011), c2_122128, G.INK22_6622, Value(0.001)}; invoke(t298976, NM(171), SITE(202332), t298977, uint32_t(6)); }); });
(void)({ const Value t298978 = p_122125; ({ const Value t298979[] = {Value((num(a2_122126) - 0.003)), add(b_122127, Value(0.003)), Value(0.004), TX(6438), Value(0.0)}; invoke(t298978, NM(171), SITE(202333), t298979, uint32_t(5)); }); });
return undefined;
}
// tapetwo 190676
Value w22965(const Call& c) { (void)c;      
return made(SHAPE(1199), {Value(5.4), Value(0.55), listed({Value(168.0), Value(152.0), Value(160.0)}), listed({listed({Value(4.4), Value(1.2), Value(3.0), Value(2.0), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.3)})}), listed({listed({Value(1.0), TX(5032), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22966, "back", 3, {}, 2)), Value(function(w22967, "live", 3, {}, 2))});
}
// chalkout 190757
Value w22978(const Call& c) { (void)c;      
return made(SHAPE(3135), {listed({Value(5.9), Value(0.55), Value(0.3)}), Value(6.8), Value(0.5), listed({Value(226.0), Value(210.0), Value(190.0)}), listed({listed({Value(1.0), Value(2.0), Value(4.0), Value(2.0), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.25)})}), listed({listed({Value(0.8), TX(18271), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22979, "back", 3, {}, 2)), Value(function(w22980, "live", 3, {}, 2))});
}
// function 191067
Value w23034(const Call& c) { (void)c;     Value p2_122326 = c[0]; 
(void)({ const Value t299692 = p2_122326; ({ const Value t299693[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.19), Value(0.17)}), listed({Value((-0.19)), Value(0.17)})}), TX(17849)}; invoke(t299692, NM(124), SITE(202617), t299693, uint32_t(2)); }); });
(void)({ const Value t299694 = p2_122326; ({ const Value t299695[] = {listed({listed({Value((-0.06)), Value(0.085)}), listed({Value(0.06), Value(0.085)})}), TX(5700), Value(0.008)}; invoke(t299694, NM(117), SITE(202618), t299695, uint32_t(3)); }); });
(void)({ const Value t299696 = p2_122326; ({ const Value t299697[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.0), Value(0.14)})}), TX(5700), Value(0.008)}; invoke(t299696, NM(117), SITE(202619), t299697, uint32_t(3)); }); });
return undefined;
}
// function 191912
Value w23194(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122808 = c[0]; 
(void)({ const Value t300929 = p2_122808; ({ const Value t300930[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.19), TX(4382), G.INK22_6622, Value(0.012), Value(0.003)}; invoke(t300929, NM(61), SITE(203195), t300930, uint32_t(8)); }); });
(void)({ const Value t300931 = p2_122808; ({ const Value t300932[] = {Value((-0.05)), Value(0.19), Value(0.1), Value(0.02), TX(6575), G.INK22_6622, Value(0.004), Value(0.002)}; invoke(t300931, NM(61), SITE(203196), t300932, uint32_t(8)); }); });
(void)({ const Value t300933 = p2_122808; ({ const Value t300934[] = {TX(18212), Value(0.0), Value(0.06), Value(0.09), TX(18213)}; invoke(t300933, NM(174), SITE(203197), t300934, uint32_t(5)); }); });
return undefined;
}
// function 192155
Value w23244(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122967 = c.fn->held_()[0];  Value p2_122968 = c[0]; 
(void)({ const Value t301293 = p2_122968; ({ const Value t301294[] = {Value(((-0.085) + (0.05 * num(u_122967)))), Value((-0.028)), Value(0.15), Value(0.056), TX(18518), G.INK22_6622, Value(0.002), Value(0.0018)}; invoke(t301293, NM(61), SITE(203356), t301294, uint32_t(8)); }); });
(void)({ const Value t301295 = p2_122968; ({ const Value t301296[] = {listed({listed({Value(((-0.045) + (0.05 * num(u_122967)))), Value((-0.02))}), listed({Value((0.0 + (0.05 * num(u_122967)))), Value(0.034)}), listed({Value((0.045 + (0.05 * num(u_122967)))), Value(0.026)}), listed({Value((0.055 + (0.05 * num(u_122967)))), Value((-0.018))})}), TX(18612), G.INK22_6622, Value(0.0014)}; invoke(t301295, NM(124), SITE(203357), t301296, uint32_t(4)); }); });
(void)({ const Value t301297 = p2_122968; ({ const Value t301298[] = {listed({listed({Value(((-0.03) + (0.05 * num(u_122967)))), Value((-0.01))}), listed({Value((0.04 + (0.05 * num(u_122967)))), Value(0.02)})}), TX(18613), Value(0.004)}; invoke(t301297, NM(117), SITE(203358), t301298, uint32_t(3)); }); });
(void)({ const Value t301299 = p2_122968; ({ const Value t301300[] = {Value((0.008 + (0.05 * num(u_122967)))), Value(0.006), Value(function(w23245, "", 1, {}, 2)), Value(0.12)}; invoke(t301299, NM(638), SITE(203359), t301300, uint32_t(4)); }); });
(void)({ const Value t301301 = p2_122968; ({ const Value t301302[] = {Value((-0.09)), Value((-0.032)), Value(0.075), Value(0.064), TX(18226), G.INK22_6622, Value(0.003), Value(0.002)}; invoke(t301301, NM(61), SITE(203360), t301302, uint32_t(8)); }); });
(void)({ const Value t301303 = p2_122968; ({ const Value t301304[] = {Value((-0.082)), Value((-0.024)), Value(0.06), Value(0.048), TX(18144), G.INK22_6622, Value(0.002), Value(0.001)}; invoke(t301303, NM(61), SITE(203361), t301304, uint32_t(8)); }); });
(void)({ const Value t301305 = p2_122968; ({ const Value t301306[] = {listed({listed({Value((-0.062)), Value((-0.012))}), listed({Value((-0.052)), Value(0.016)}), listed({Value((-0.042)), Value((-0.012))})}), TX(18226), Value(0.0)}; invoke(t301305, NM(124), SITE(203362), t301306, uint32_t(3)); }); });
return undefined;
}
// constructor 192732
Value w23335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_123211 = c[0]; 
(void)({ const Value t302099 = view10_123211; set(self, NM(296), t302099, SITE(204082)); t302099; });
(void)({ const Value t302100 = construct(global(NM(653), SITE(204083)), nullptr, uint32_t(0)); set(self, NM(833), t302100, SITE(204084)); t302100; });
(void)({ const Value t302101 = get(view10_123211, NM(477), SITE(204085)); set(self, NM(140), t302101, SITE(204086)); t302101; });
return self;
}
// prices 192751
Value w23339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_123221 = Value(object());
for (Walk t302122(get(get(get(self, NM(296), SITE(204106)), NM(3876), SITE(204107)), NM(1516), SITE(204108))); t302122.next();) { Value c2_123222 = t302122.now();
if (truthy(({ const Value t302126 = ({ const Value t302123[] = {get(c2_123222, NM(532), SITE(204109))}; call(G.roadable_5843, undefined, t302123, uint32_t(1)); }); !truthy(t302126) ? t302126 : Value(!truthy(({ const Value t302124 = listed({Value(16.0), Value(17.0), Value(18.0)}); ({ const Value t302125[] = {get(c2_123222, NM(532), SITE(204110))}; invoke(t302124, NM(443), SITE(204111), t302125, uint32_t(1)); }); }))); }))) {
(void)({ Value t302129 = get(c2_123222, NM(532), SITE(204114)); ({ const Value t302128 = get(({ Value t302127 = G.CARS6_5767; element(t302127, get(c2_123222, NM(532), SITE(204112))); }), NM(2261), SITE(204113)); put(o_123221, t302129, t302128); t302128; }); });
}
}
return o_123221;
}
// function 193317
Value w23460(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123645 = c.fn->held_()[0];  Value p2_123667 = c[0]; 
return ({ const Value t303083[] = {p2_123667, get(q2_123645, NM(1077), SITE(204693)), Value(0.0), Value(1.0), Value(object()), Value(0.0001)}; call(G.auto_6581, undefined, t303083, uint32_t(6)); });
}
// function 194048
Value w23580(const Call& c) { Globals& G = *now_; (void)c;     Value o_123906 = c[0]; 
return ({ const Value t304135 = o_123906; !truthy(t304135) ? t304135 : made(SHAPE(1201), {get(o_123906, NM(532), SITE(205743)), ({ const Value t304134[] = {o_123906}; call(G.coatOf2_5846, undefined, t304134, uint32_t(1)); })}); });
}
// function 194163
Value w23643(const Call& c) { (void)c;   const Value m3_124035 = c.fn->held_()[0];  Value c2_124038 = c[0]; 
return Value(!equal(c2_124038, m3_124035));
}
// function 194224
Value w23666(const Call& c) { (void)c;     Value q2_124104 = c[0]; 
return glue({TX(19098), get(q2_124104, NM(81), SITE(206317)), TX(19099)});
}
// function 195455
Value w23823(const Call& c) { Globals& G = *now_; (void)c;     Value e_124375 = c[0]; 
if (truthy(({ const Value t305911 = G.owed_6887; !truthy(t305911) ? t305911 : ({ const Value t305909 = G.owed_6887; ({ const Value t305910[] = {get(e_124375, NM(3895), SITE(207464))}; invoke(t305909, NM(2097), SITE(207465), t305910, uint32_t(1)); }); }); }))) {
(void)(G.owed_6887 = null);
} else {
if (truthy(({ const Value t305917 = ({ const Value t305914 = G.given2_6888; !truthy(t305914) ? t305914 : ({ const Value t305912 = G.given2_6888; ({ const Value t305913[] = {get(e_124375, NM(3895), SITE(207466))}; invoke(t305912, NM(2097), SITE(207467), t305913, uint32_t(1)); }); }); }); !truthy(t305917) ? t305917 : Value((({ Value t305916 = ({ const Value t305915 = global(NM(218), SITE(207468)); invoke(t305915, NM(219), SITE(207469), nullptr, uint32_t(0)); }); (num(t305916) - num(G.givenAt_6889)); }) < 500.0)); }))) {
{
(void)(G.given2_6888 = null);
(void)({ const Value t305918 = e_124375; invoke(t305918, NM(2574), SITE(207470), nullptr, uint32_t(0)); });
(void)({ const Value t305919 = e_124375; invoke(t305919, NM(3917), SITE(207471), nullptr, uint32_t(0)); });
return undefined;
}
}
}
if (truthy(({ const Value t305928 = ({ const Value t305922 = get(G.eaten_6884, NM(111), SITE(207472)); !truthy(t305922) ? t305922 : ({ const Value t305920 = get(e_124375, NM(3895), SITE(207473)); ({ const Value t305921[] = {TX(19251)}; invoke(t305920, NM(2615), SITE(207474), t305921, uint32_t(1)); }); }); }); !truthy(t305928) ? t305928 : (({ Value t305927 = get(e_124375, NM(2575), SITE(207479)); equal(t305927, ({ 0.0; undefined; })); }) ? Value((({ Value t305924 = ({ const Value t305923 = global(NM(218), SITE(207475)); invoke(t305923, NM(219), SITE(207476), nullptr, uint32_t(0)); }); (num(t305924) - num(G.upAt_6890)); }) < 400.0)) : ({ const Value t305925 = G.eaten_6884; ({ const Value t305926[] = {get(e_124375, NM(2575), SITE(207477))}; invoke(t305925, NM(84), SITE(207478), t305926, uint32_t(1)); }); })); }))) {
{
(void)({ const Value t305929 = G.eaten_6884; invoke(t305929, NM(478), SITE(207480), nullptr, uint32_t(0)); });
(void)({ const Value t305930 = e_124375; invoke(t305930, NM(2574), SITE(207481), nullptr, uint32_t(0)); });
(void)({ const Value t305931 = e_124375; invoke(t305931, NM(3917), SITE(207482), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 195669
Value w23853(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306049[] = {Value(true)}; call(G.horn2_6936, undefined, t306049, uint32_t(1)); });
}
// function 196391
Value w23974(const Call& c) { Globals& G = *now_; (void)c;   const Value k_124510 = c.fn->held_()[0]; const Value on14_124513 = c.fn->held_()[1];  const Value t306653 = listOf(c[0]); Value v_124524 = element(t306653, 0.0); Value t_124525 = element(t306653, 1.0); 
return glue({TX(19335), k_124510, TX(19327), v_124524, TX(5155), (truthy(({ const Value t306654[] = {v_124524, on14_124513}; call(G.isOn_7052, undefined, t306654, uint32_t(2)); })) ? TX(2613) : TX(2)), TX(2981), ({ const Value t306655[] = {v_124524, on14_124513}; call(G.isOn_7052, undefined, t306655, uint32_t(2)); }), TX(5098), t_124525, TX(5149)});
}
// function 196652
Value w24093(const Call& c) { Globals& G = *now_; (void)c;     Value k_124699 = c[0]; 
return Value(({ Value t307351 = element(get(G.S43_6810, NM(845), SITE(208755)), k_124699); equal(t307351, element(G.MIX3_6806, k_124699)); }));
}
// function 197020
Value w24124(const Call& c) { (void)c;     Value e_124743 = c[0]; 
if (equal(get(get(e_124743, NM(3895), SITE(209088)), NM(80), SITE(209089)), TX(19760))) {
(void)({ const Value t307769 = TX(2); set(get(e_124743, NM(3895), SITE(209090)), NM(4539), t307769, SITE(209091)); t307769; });
}
return undefined;
}
// function 197345
Value w24198(const Call& c) { (void)c;   const Value w_124803 = c.fn->held_()[0];  Value c2_124807 = c[0]; 
return Value(({ Value t307989 = get(c2_124807, NM(80), SITE(209324)); equal(t307989, get(w_124803, NM(1831), SITE(209325))); }));
}
// function 197727
Value w24246(const Call& c) { (void)c;     Value e_124871 = c[0]; 
return ({ const Value t308277 = e_124871; ({ const Value t308278[] = {TX(19814)}; invoke(t308277, NM(2579), SITE(209539), t308278, uint32_t(1)); }); });
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)f68, "loads.js:40 quad2"},
{(const void*)f132, "traffic.js:438 stripes"},
{(const void*)w179, "bodylight.js:34 function"},
{(const void*)w308, "carart.js:1518 function"},
{(const void*)w389, "mould.js:24 function"},
{(const void*)w641, "road.js:122 function"},
{(const void*)w647, "road.js:128 function"},
{(const void*)f817, "roadside.js:23 mirrorAt"},
{(const void*)f836, "townfolk.js:50 h4"},
{(const void*)f903, "roadcars.js:138 r4"},
{(const void*)f930, "roadcount.js:51 crowd2"},
{(const void*)w955, "townlight.js:27 function"},
{(const void*)w993, "figure.js:200 function"},
{(const void*)w1125, "fauna.js:221 function"},
{(const void*)w1147, "wildkin.js:20 veil"},
{(const void*)f1159, "wildkin.js:94 iguana"}, {(const void*)w1159, "wildkin.js:94 iguana"},
{(const void*)f1165, "wildkin.js:104 at22"},
{(const void*)w1174, "roadbeasts.js:46 function"},
{(const void*)w1185, "nature.js:22 function"},
{(const void*)f1186, "moonsuit.js:8 wear4"},
{(const void*)w1225, "stationkinds.js:138 function"},
{(const void*)f1347, "stationlocal.js:54 play"},
{(const void*)w1684, "stationwild.js:65 function"},
{(const void*)w1695, "stationrest.js:45 function"},
{(const void*)w1735, "stationrest.js:63 function"},
{(const void*)g1750, "stationrest.js:69 function"}, {(const void*)w1750, "stationrest.js:69 function"},
{(const void*)g1858, "stationmoon.js:20 function"}, {(const void*)w1858, "stationmoon.js:20 function"},
{(const void*)w1879, "stationmoon.js:30 function"},
{(const void*)w1953, "africabeasts.js:102 function"},
{(const void*)f2014, "clouds.js:256 high4"},
{(const void*)f2031, "weather.js:240 liveAt"},
{(const void*)f2106, "roadcut.js:40 blob3"},
{(const void*)f2122, "groundwork.js:21 stones"},
{(const void*)f2233, "roadpaint.js:110 lit8"},
{(const void*)w2256, "light.js:127 function"},
{(const void*)f2339, "roadview.js:420 sideStreets"},
{(const void*)f2414, "roadview.js:567 step5"},
{(const void*)w2421, "roadview.js:571 function"},
{(const void*)f2444, "roadview.js:608 w2"},
{(const void*)f2538, "roadview.js:803 picnic2"},
{(const void*)w2565, "roadview.js:856 function"},
{(const void*)f2590, "roadview.js:194 PX"}, {(const void*)w2590, "roadview.js:194 PX"},
{(const void*)w2592, "roadview.js:195 function"},
{(const void*)f2605, "roadview.js:206 isSea"},
{(const void*)w2662, "roadview.js:329 thing"},
{(const void*)f2702, "roadview.js:838 X"},
{(const void*)w2827, "nevadaview.js:315 function"},
{(const void*)f2877, "nevadaland.js:89 X"},
{(const void*)w2901, "nevadaland.js:139 function"},
{(const void*)f3038, "africaview.js:110 path4"},
{(const void*)f3124, "asiaview.js:159 water3"},
{(const void*)w3125, "asiaview.js:162 function"},
{(const void*)f3189, "asiaplaces.js:57 open11"},
{(const void*)w3223, "asiaplaces.js:133 function"},
{(const void*)w3242, "africaplaces.js:52 function"},
{(const void*)w3272, "africaplaces.js:113 function"},
{(const void*)w3313, "floridaview.js:304 function"},
{(const void*)w3325, "floridaview.js:322 function"},
{(const void*)f3354, "floridaplaces.js:78 boards9"},
{(const void*)f3391, "moonlock.js:15 locksFor"},
{(const void*)w3499, "mooncity.js:109 function"},
{(const void*)w3523, "mooncity.js:128 function"},
{(const void*)f3575, "mooncity.js:188 farWall"},
{(const void*)f3643, "moonsky.js:39 earth"},
{(const void*)f3649, "moonsky.js:64 squeeze2"},
{(const void*)f3726, "dreamview.js:42 r4"},
{(const void*)w3749, "dreamview.js:131 function"},
{(const void*)w3799, "japankit.js:170 function"},
{(const void*)w3875, "japantokyo.js:161 function"},
{(const void*)f3974, "japansights.js:46 stationfront"}, {(const void*)w3974, "japansights.js:46 stationfront"},
{(const void*)w4174, "earth.js:83 function"},
{(const void*)f4225, "gorge.js:14 tone3"},
{(const void*)f4293, "sown.js:37 block5"},
{(const void*)f4295, "sown.js:38 r4"},
{(const void*)w4305, "sown.js:48 function"},
{(const void*)f4327, "craters.js:8 r4"},
{(const void*)w4417, "borewall.js:47 function"},
{(const void*)w4486, "sites.js:340 function"},
{(const void*)f4505, "mend.js:18 over25"},
{(const void*)w4522, "mend.js:27 function"},
{(const void*)w4569, "stop.js:87 function"},
{(const void*)w4599, "form3.js:69 function"},
{(const void*)w4633, "form3.js:146 function"},
{(const void*)w4648, "form3.js:158 function"},
{(const void*)w4801, "storypeople.js:16 function"},
{(const void*)f4919, "gate.js:41 bar4"},
{(const void*)f4958, "tokyo.js:41 O2"},
{(const void*)f4974, "cliffs.js:17 leaf4"},
{(const void*)f4992, "wetland.js:14 q2"},
{(const void*)w5083, "solid.js:24 function"},
{(const void*)f5102, "solid.js:45 wideH"}, {(const void*)w5102, "solid.js:45 wideH"},
{(const void*)w5110, "solid.js:52 topH"},
{(const void*)w5277, "out.js:82 function"},
{(const void*)w5473, "stage.js:14 function"},
{(const void*)w5488, "board.js:53 curve5"},
{(const void*)w5594, "builder.js:125 function"},
{(const void*)f5597, "builder.js:134 wonder"}, {(const void*)w5597, "builder.js:134 wonder"},
{(const void*)w5629, "builder.js:41 function"},
{(const void*)f5679, "story.js:553 answer3"}, {(const void*)w5679, "story.js:553 answer3"},
{(const void*)w5699, "story.js:535 run9"},
{(const void*)w5737, "careerroad.js:33 function"},
{(const void*)f5941, "career.js:859 story"},
{(const void*)w5955, "career.js:892 build"},
{(const void*)w5986, "career.js:930 function"},
{(const void*)f6034, "shoprudy.js:9 plan4"}, {(const void*)w6034, "shoprudy.js:9 plan4"},
{(const void*)f6101, "shopmarta.js:15 still8"}, {(const void*)w6101, "shopmarta.js:15 still8"},
{(const void*)w6122, "shopunder.js:19 function"},
{(const void*)w6210, "shopollie.js:132 function"},
{(const void*)w6267, "shopdrive.js:48 function"},
{(const void*)w6315, "shophome.js:64 function"},
{(const void*)w6445, "shopshed.js:226 function"},
{(const void*)w6448, "shopshed.js:231 view"},
{(const void*)f6473, "shopshed.js:257 landed"}, {(const void*)w6473, "shopshed.js:257 landed"},
{(const void*)w6514, "shopshed.js:287 function"},
{(const void*)w6688, "shopdeal.js:68 function"},
{(const void*)w6702, "shopdeal.js:97 at"},
{(const void*)w6755, "shopbig.js:54 function"},
{(const void*)f6932, "shim.js:2 no"}, {(const void*)w6932, "shim.js:2 no"},
{(const void*)w6943, "clocks.js:1 LEAST"},
{(const void*)w6979, "draw.js:43 function"},
{(const void*)w7015, "draw.js:134 function"},
{(const void*)w7183, "dials2.js:42 back"},
{(const void*)w7325, "dials2.js:406 back"},
{(const void*)w7424, "dials.js:134 c"},
{(const void*)w7586, "dials.js:425 function"},
{(const void*)w7660, "dials.js:592 alarms"},
{(const void*)w7941, "motion.js:132 edges"},
{(const void*)w8161, "traffic.js:187 nose"},
{(const void*)w8193, "traffic.js:257 first"},
{(const void*)w8253, "traffic.js:355 lid"},
{(const void*)w8322, "traffic.js:471 nose"},
{(const void*)w8441, "traffic.js:664 back"},
{(const void*)w8494, "eight.js:298 rear"},
{(const void*)w8582, "bones.js:40 function"},
{(const void*)w8656, "carart.js:1469 headOf"},
{(const void*)w8676, "carart.js:1494 function"},
{(const void*)w8783, "young.js:586 bonnet"},
{(const void*)w8804, "bikes.js:11 corner"},
{(const void*)w8820, "bikes.js:94 three"},
{(const void*)w8900, "street.js:376 rear"},
{(const void*)w8945, "icons.js:80 front"},
{(const void*)w9198, "hoods.js:95 draw"},
{(const void*)w9255, "room.js:51 function"},
{(const void*)w9319, "icons.js:3 crank3"},
{(const void*)w9346, "cars2.js:27 door"},
{(const void*)w9395, "mould.js:13 still3"},
{(const void*)w9416, "form.js:22 row"},
{(const void*)w9534, "germanchurches.js:12 gothic"},
{(const void*)f9599, "germanydom.js:67 rib"},
{(const void*)w9604, "germanydom.js:90 stadium"},
{(const void*)w9653, "pumproofs.js:23 function"},
{(const void*)w9682, "pumproofs.js:40 function"},
{(const void*)f9694, "pumproofs.js:68 rim4"},
{(const void*)w9737, "germanystation.js:82 function"},
{(const void*)w9948, "germanysights.js:139 function"},
{(const void*)w9957, "germanysights.js:161 function"},
{(const void*)w10013, "germanyland.js:67 sure"},
{(const void*)w10023, "germanyland.js:78 function"},
{(const void*)w10139, "germanylittles.js:109 roadworks"},
{(const void*)w10223, "roadside.js:49 g"},
{(const void*)w10440, "roadcars.js:91 nameOf"},
{(const void*)w10467, "roadhorn.js:58 do"},
{(const void*)w10706, "roadhand.js:110 do"},
{(const void*)w10772, "roadcount.js:31 fieldwork"},
{(const void*)w10810, "traffic.js:83 comes"},
{(const void*)w10829, "traffic.js:133 tires"},
{(const void*)w10904, "roadage.js:78 function"},
{(const void*)w10992, "figure.js:14 pocket"},
{(const void*)w10995, "figure.js:17 call"},
{(const void*)w11076, "figure.js:99 wai"},
{(const void*)w11086, "figure.js:109 jack"},
{(const void*)w11126, "fauna.js:49 kind"},
{(const void*)f11213, "stationroom.js:46 N0"},
{(const void*)w11402, "stationmoonrest.js:10 flight"},
{(const void*)w11444, "stationplays.js:98 function"},
{(const void*)g11447, "stationplays.js:100 function"}, {(const void*)w11447, "stationplays.js:100 function"},
{(const void*)w11452, "stationplays.js:104 stop"},
{(const void*)w11473, "stationplays.js:112 function"},
{(const void*)g11477, "stationplays.js:115 function"}, {(const void*)w11477, "stationplays.js:115 function"},
{(const void*)w11506, "stationway.js:34 own5"},
{(const void*)w11635, "stationlife.js:190 room_"},
{(const void*)w11689, "stationlife.js:253 packet"},
{(const void*)w11722, "stationlife.js:263 ladder"},
{(const void*)w11786, "roadherd.js:20 reach"},
{(const void*)w11913, "cloudpaint.js:146 function"},
{(const void*)w12018, "weather.js:108 field"},
{(const void*)w12091, "wild.js:83 at19"},
{(const void*)w12096, "wild.js:90 function"},
{(const void*)w12097, "wild.js:91 function"},
{(const void*)w12100, "wild.js:94 function"},
{(const void*)w12139, "weatherview.js:29 constructor"},
{(const void*)w12275, "shopthings.js:118 box9"},
{(const void*)w12330, "shopwrecks.js:77 function"},
{(const void*)w12339, "shopwrecks.js:84 still"},
{(const void*)w12384, "cropforms.js:15 function"},
{(const void*)w12410, "roaddust.js:55 step"},
{(const void*)w12417, "roaddust.js:78 function"},
{(const void*)w12431, "roadpaint.js:13 tarCol"},
{(const void*)w12443, "light.js:16 s8"},
{(const void*)w12572, "alpssights.js:12 palm2"},
{(const void*)w12647, "alpsvillage.js:16 has"},
{(const void*)w12726, "alpsland.js:67 lookOf4"},
{(const void*)w12832, "alps.js:45 function"},
{(const void*)w12905, "nevadaview.js:68 add2"},
{(const void*)w12930, "nevadaview.js:209 function"},
{(const void*)w12956, "nevadaview.js:254 straight2"},
{(const void*)f12963, "nevadaview.js:260 thick"},
{(const void*)w13022, "nevadaview.js:352 roof"},
{(const void*)w13072, "nevadaland.js:105 LIT5"},
{(const void*)w13120, "nevadaregions.js:52 function"},
{(const void*)w13123, "nevadaregions.js:65 species"},
{(const void*)w13133, "nevadacanyon.js:29 function"},
{(const void*)w13151, "nevadasights.js:6 kit3"},
{(const void*)w13376, "nevadalittles.js:101 schoolkids"},
{(const void*)w13407, "nevadalittles.js:135 guardpost"},
{(const void*)w13428, "nevadalittles.js:161 function"},
{(const void*)w13537, "africaplants.js:3 function"},
{(const void*)f13555, "africaplants.js:19 h4"},
{(const void*)w13572, "africaplants.js:33 protea"},
{(const void*)f13835, "stalls.js:22 up6"},
{(const void*)w13903, "africamarket.js:46 function"},
{(const void*)w14020, "asiaview.js:258 temple"},
{(const void*)w14046, "asiaview.js:326 dragonfruit"},
{(const void*)w14067, "asiaview.js:352 function"},
{(const void*)w14116, "asiaview.js:463 roof"},
{(const void*)w14161, "asiaplaces.js:172 jeeps"},
{(const void*)f14221, "asiaplaces.js:241 bunch"},
{(const void*)w14223, "asiaplaces.js:243 function"},
{(const void*)w14291, "africaplaces.js:154 marabout"},
{(const void*)w14368, "africa.js:9 eve"},
{(const void*)w14420, "africa.js:166 species"},
{(const void*)w14487, "asiabazaar.js:71 wat"},
{(const void*)w14547, "asia.js:151 function"},
{(const void*)w14548, "asia.js:151 function"},
{(const void*)w14551, "asia.js:156 function"},
{(const void*)w14574, "floridaview.js:30 royal"},
{(const void*)w14689, "floridaview.js:248 pinkbird"},
{(const void*)w14826, "floridaplaces.js:197 springpool"},
{(const void*)w14827, "floridaplaces.js:197 at19"},
{(const void*)w14849, "floridaplaces.js:211 dryport"},
{(const void*)w14892, "floridaplaces.js:256 canoes"},
{(const void*)w15033, "moonlock.js:21 locksNear"},
{(const void*)w15167, "moontown.js:65 crates"},
{(const void*)w15196, "moontown.js:101 crates"},
{(const void*)w15208, "moontown.js:115 icecream"},
{(const void*)w15351, "moonsights.js:5 standing2"},
{(const void*)w15465, "dreamview.js:143 golfer"},
{(const void*)w15488, "dream.js:6 N34"},
{(const void*)w15507, "japankit.js:11 span4"},
{(const void*)w15527, "japankit.js:20 rgb9"},
{(const void*)w15537, "japankit.js:48 halo4"},
{(const void*)w15628, "japantokyo.js:154 function"},
{(const void*)w15629, "japantokyo.js:154 function"},
{(const void*)w15643, "japantokyo.js:210 deckAt"},
{(const void*)w15659, "japantowns.js:43 storehouse"},
{(const void*)w15660, "japansights.js:4 at10"},
{(const void*)f15662, "japansights.js:7 at19"},
{(const void*)w15717, "japanplaces.js:55 flowerfield"},
{(const void*)w15722, "japanplaces.js:60 rockpair"},
{(const void*)w15829, "japanlittles.js:85 vendrow"},
{(const void*)w16014, "stamps.js:11 constructor"},
{(const void*)w16057, "stamps.js:59 function"},
{(const void*)w16112, "gorge.js:63 held3"},
{(const void*)w16115, "stand.js:7 function"},
{(const void*)w16131, "roofs.js:17 pane8"},
{(const void*)w16234, "rails.js:74 function"},
{(const void*)w16245, "portal.js:8 wing3"},
{(const void*)w16259, "sites.js:16 function"},
{(const void*)w16327, "sites.js:113 sheet"},
{(const void*)w16380, "sites.js:184 up"},
{(const void*)w16545, "moon.js:67 field"},
{(const void*)f16604, "moon.js:115 ro"}, {(const void*)w16604, "moon.js:115 ro"},
{(const void*)w16657, "moon.js:155 crane"},
{(const void*)w16707, "moon.js:166 pond"},
{(const void*)w16730, "moon.js:188 drop"},
{(const void*)f16747, "moon.js:217 one11"},
{(const void*)w16804, "form3.js:105 flank3"},
{(const void*)w17022, "scene.js:186 cuts"},
{(const void*)f17146, "scene.js:292 dim15"},
{(const void*)f17170, "scene.js:305 W9"},
{(const void*)w17315, "sky.js:73 function"},
{(const void*)w17365, "solid.js:4 function"},
{(const void*)f17391, "out.js:18 s2"},
{(const void*)w17436, "fleet.js:16 nobody"},
{(const void*)w17448, "maker.js:14 constructor"},
{(const void*)w17456, "maker.js:30 tell"},
{(const void*)w17466, "mirror.js:5 function"},
{(const void*)w17487, "mirror.js:32 function"},
{(const void*)w17519, "herd.js:10 sheet"},
{(const void*)f17682, "fall.js:38 h4"},
{(const void*)w17715, "view.js:10 peek"},
{(const void*)w17832, "cab.js:6 blank2"},
{(const void*)w17881, "cab.js:79 function"},
{(const void*)f17901, "glass.js:57 R6"},
{(const void*)f17915, "glass.js:94 lit8"},
{(const void*)w17953, "scene.js:101 smooth2"},
{(const void*)w17996, "scene.js:250 walk3"},
{(const void*)w18004, "scene.js:250 function"},
{(const void*)f18035, "scene.js:359 T6"},
{(const void*)w18040, "scene.js:385 function"},
{(const void*)w18079, "scene.js:568 wreck"},
{(const void*)w18194, "ride.js:57 brow"},
{(const void*)f18205, "ride.js:80 tone3"}, {(const void*)w18205, "ride.js:80 tone3"},
{(const void*)w18342, "garage.js:64 function"},
{(const void*)w18347, "garage.js:67 function"},
{(const void*)w18453, "pace.js:22 sideOf2"},
{(const void*)w18508, "eveningroad.js:15 want"},
{(const void*)w18598, "crowd.js:153 walking"},
{(const void*)w18676, "surroundlife.js:7 week"},
{(const void*)w18817, "surroundlife.js:156 function"},
{(const void*)w18969, "surround.js:104 function"},
{(const void*)w18989, "surround.js:125 function"},
{(const void*)w19038, "surround.js:165 function"},
{(const void*)w19084, "surround.js:231 old3"},
{(const void*)g19178, "station.js:131 sing"}, {(const void*)w19178, "station.js:131 sing"},
{(const void*)w19200, "station.js:159 live"},
{(const void*)w19223, "station.js:213 function"},
{(const void*)w19365, "announcer.js:117 function"},
{(const void*)w19382, "stage.js:24 setCar"},
{(const void*)w19440, "stage.js:157 function"},
{(const void*)w19482, "venue.js:64 dry"},
{(const void*)w19495, "venue.js:92 tar"},
{(const void*)w19807, "tour.js:93 out"},
{(const void*)w19812, "tour.js:100 settle"},
{(const void*)w19849, "tour.js:224 board"},
{(const void*)w19912, "tour.js:341 function"},
{(const void*)w19958, "hello.js:34 move3"},
{(const void*)w20126, "heat.js:96 result"},
{(const void*)w20347, "story.js:377 lines"},
{(const void*)w20348, "story.js:383 ask"},
{(const void*)w20466, "career.js:83 by2"},
{(const void*)w20537, "career.js:256 function"},
{(const void*)w20586, "career.js:408 function"},
{(const void*)w20624, "career.js:488 ok"},
{(const void*)w20628, "career.js:489 title"},
{(const void*)w20837, "career.js:711 lent"},
{(const void*)w20882, "career.js:965 asLeft"},
{(const void*)w20975, "career.js:1031 function"},
{(const void*)w21060, "careerrun.js:36 function"},
{(const void*)w21151, "shoprudy.js:69 function"},
{(const void*)w21152, "shoprudy.js:70 function"},
{(const void*)w21155, "shoprudy.js:71 function"},
{(const void*)w21230, "shopway.js:15 tugs"},
{(const void*)w21270, "shopollie.js:1 star"},
{(const void*)w21277, "shopunder.js:4 S24"},
{(const void*)w21283, "shopunder.js:9 heightFor"},
{(const void*)w21332, "shopollie.js:87 css10"},
{(const void*)w21403, "shopollie.js:180 function"},
{(const void*)w21561, "shophome.js:74 key6"},
{(const void*)w21697, "shopshed.js:57 function"},
{(const void*)w21712, "shopshed.js:72 function"},
{(const void*)w21768, "shopshed.js:155 function"},
{(const void*)w21988, "shopvoice.js:71 stop"},
{(const void*)w21990, "shopvoice.js:81 quiet3"},
{(const void*)w22084, "shop.js:61 next"},
{(const void*)f22102, "shop.js:84 floor9"}, {(const void*)w22102, "shop.js:84 floor9"},
{(const void*)w22126, "shop.js:106 function"},
{(const void*)w22210, "shopdeal.js:48 back"},
{(const void*)w22415, "firstevening.js:32 hand3"},
{(const void*)w22562, "tin.js:85 photo"},
{(const void*)w22659, "weekcard.js:55 page3"},
{(const void*)w22767, "weekcard.js:146 function"},
{(const void*)w22912, "storyart.js:60 function"},
{(const void*)w22943, "storyart.js:86 magnet"},
{(const void*)w22965, "storyart.js:96 tapetwo"},
{(const void*)w22978, "storyart.js:102 chalkout"},
{(const void*)w23034, "storyart.js:131 function"},
{(const void*)w23194, "storyart.js:205 function"},
{(const void*)w23244, "storyart.js:222 function"},
{(const void*)w23335, "roadpages.js:21 constructor"},
{(const void*)w23339, "roadpages.js:25 prices"},
{(const void*)w23460, "roadcards.js:89 function"},
{(const void*)w23580, "careerview.js:152 function"},
{(const void*)w23643, "careerview.js:211 function"},
{(const void*)w23666, "careerview.js:247 function"},
{(const void*)w23823, "main.js:252 function"},
{(const void*)w23853, "main.js:280 function"},
{(const void*)w23974, "main.js:391 function"},
{(const void*)w24093, "main.js:474 function"},
{(const void*)w24124, "main.js:515 function"},
{(const void*)w24198, "main.js:559 function"},
{(const void*)w24246, "main.js:621 function"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
