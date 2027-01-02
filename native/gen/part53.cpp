#include "game.hpp"
// function 272
Value w3(const Call& c) { (void)c;   const Value B14_8576 = c.fn->held_()[0];  Value v_8579 = c[0]; Value i_8580 = c[1]; 
return ({ const Value t41 = get(B14_8576, NM(22), SITE(38)); ({ const Value t42[] = {element(listed({TX(4), TX(5), TX(6), TX(7)}), i_8580), add(v_8579, TX(8))}; invoke(t41, NM(23), SITE(39), t42, uint32_t(2)); }); });
}
// function 19467
Value w178(const Call& c) { (void)c;     Value a2_9901 = c[0]; Value b_9902 = c[1]; 
return (({ double t2563 = ({ Value t2561 = element(b_9902, 1.0); (num(t2561) - num(element(b_9902, 0.0))); }); (t2563 > ({ Value t2562 = element(a2_9901, 1.0); (num(t2562) - num(element(a2_9901, 0.0))); })); }) ? b_9902 : a2_9901);
}
// function 19498
Value w180(const Call& c) { (void)c;     Value a2_9915 = c[0]; 
return listed({element(a2_9915, 0.0), element(a2_9915, 1.0), add(element(a2_9915, 1.0), Value(4.0))});
}
// function 19757
Value w193(const Call& c) { (void)c;   const Value q2_10056 = c.fn->held_()[0]; const double e_10057 = num(c.fn->held_()[1]);  Value __10064 = c[0]; Value i_10065 = c[1]; 
return Value(f192(i_10065, q2_10056, e_10057));
}
// bow 23409
Value f238(Value p_10369, Value a2_10370, Value b_10371) { 
double t_10372 = (4.0 * std::atan(num(get(b_10371, NM(129), SITE(1618))))); double d_10373 = ({ double t3274 = ({ Value t3272 = get(b_10371, NM(7), SITE(1619)); (num(t3272) - num(get(a2_10370, NM(7), SITE(1620)))); }); Jhypot(t3274, ({ Value t3273 = get(b_10371, NM(8), SITE(1621)); (num(t3273) - num(get(a2_10370, NM(8), SITE(1622)))); })); }); double R6_10374 = ((d_10373 / 2.0) / std::sin((t_10372 / 2.0))); double h4_10375 = ((({ double t3277 = ({ Value t3275 = get(b_10371, NM(8), SITE(1623)); (num(t3275) - num(get(a2_10370, NM(8), SITE(1624)))); }); std::atan2(t3277, ({ Value t3276 = get(b_10371, NM(7), SITE(1625)); (num(t3276) - num(get(a2_10370, NM(7), SITE(1626)))); })); }) + (M_PI / 2.0)) - (t_10372 / 2.0)); Value x_10376 = add(get(a2_10370, NM(7), SITE(1627)), Value((R6_10374 * std::cos(h4_10375)))); Value y_10377 = add(get(a2_10370, NM(8), SITE(1628)), Value((R6_10374 * std::sin(h4_10375)))); double s2_10378 = ({ double t3278 = (num(get(a2_10370, NM(8), SITE(1629))) - num(y_10377)); std::atan2(t3278, (num(get(a2_10370, NM(7), SITE(1630))) - num(x_10376))); });
(void)({ const Value t3279 = p_10369; ({ const Value t3280[] = {x_10376, y_10377, Value(std::fabs(R6_10374)), Value(s2_10378), Value((s2_10378 + t_10372)), Value((t_10372 < 0.0))}; invoke(t3279, NM(275), SITE(1631), t3280, uint32_t(6)); }); });
return undefined;
}
// function 23479
Value w247(const Call& c) { (void)c;     Value q2_10456 = c[0]; 
return get(q2_10456, NM(186), SITE(1786));
}
// art 38078
Value f419(Value K2_11526, Value T6_11527, Value o_11528) { Globals& G = *now_; if (missing(o_11528)) o_11528 = Value(object()); 
Box* ox_11546 = box();
Box* P15_11547 = box();
const Value t6096 = K2_11526; needObject(t6096); Value c2_11529 = get(t6096, NM(186), SITE(3674)); Value css12_11530 = get(t6096, NM(479), SITE(3675)); Value mixc18_11531 = get(t6096, NM(480), SITE(3676)); Value L5_11532 = get(t6096, NM(207), SITE(3677)); bool small11_11533 = !!truthy(get(T6_11527, NM(81), SITE(3678))); double m3_11534 = ({ Value t6098 = get(T6_11527, NM(302), SITE(3679)); (num(t6098) * num(({ const Value t6097 = get(o_11528, NM(127), SITE(3680)); truthy(t6097) ? t6097 : Value(1.0); }))); }); Value dir_11535 = ({ const Value t6099 = get(o_11528, NM(370), SITE(3681)); truthy(t6099) ? t6099 : Value(1.0); }); Value x_11536 = ({ Value t6101 = (small11_11533 ? get(T6_11527, NM(7), SITE(3682)) : get(T6_11527, NM(481), SITE(3683))); add(t6101, Value(((num(({ const Value t6100 = get(o_11528, NM(482), SITE(3684)); truthy(t6100) ? t6100 : Value(0.0); })) * m3_11534) * num(dir_11535)))); }); double y_11537 = ({ Value t6103 = get(T6_11527, NM(8), SITE(3685)); (num(t6103) - (num(({ const Value t6102 = get(o_11528, NM(483), SITE(3686)); truthy(t6102) ? t6102 : Value(0.0); })) * m3_11534)); }); Value ink2_11538 = ({ const Value t6104 = get(T6_11527, NM(49), SITE(3687)); truthy(t6104) ? t6104 : get(T6_11527, NM(190), SITE(3688)); }); Value mat5_11539 = (small11_11533 ? get(T6_11527, NM(204), SITE(3689)) : get(T6_11527, NM(484), SITE(3690))); Value X_11540 = Value(function(w420, "X", 1, {x_11536, Value(reinterpret_cast<uint64_t>(ox_11546), 0), Value(m3_11534), dir_11535}, 2)); Value Y_11541 = Value(function(w421, "Y", 1, {Value(y_11537), Value(m3_11534)}, 2)); double w0_11542 = ((m3_11534 > 2.5) ? 1.0 : 0.7); bool edge8_11543 = (m3_11534 > 0.5); Value snow2_11544 = ({ const Value t6105[] = {K2_11526}; call(G.snowOn_1036, undefined, t6105, uint32_t(1)); }); Value col_11545 = Value(function(w422, "col", 1, {mat5_11539}, 2));
ox_11546->v = Value(0.0);
P15_11547->v = made(SHAPE(57), {Value(m3_11534), X_11540, Y_11541, dir_11535, col_11545, Value(function(w423, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_11546), 0)}, 0)), ({ const Value t6106[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_11539, undefined, t6106, uint32_t(1)); }), snow2_11544, get(T6_11527, NM(61), SITE(3691)), c2_11529, Value(function(w424, "path", 1, {c2_11529, X_11540, Y_11541, x_11536, Value(reinterpret_cast<uint64_t>(ox_11546), 0), Value(m3_11534), dir_11535, Value(y_11537)}, 0)), Value(function(w425, "area", 2, {Value(reinterpret_cast<uint64_t>(P15_11547), 0), col_11545, c2_11529, Value(edge8_11543), ink2_11538, Value(w0_11542), mat5_11539}, 0)), Value(function(w426, "box", 5, {Value(reinterpret_cast<uint64_t>(P15_11547), 0)}, 0)), Value(function(w427, "lines", 1, {ink2_11538, Value(w0_11542), c2_11529, X_11540, Y_11541, col_11545, x_11536, Value(reinterpret_cast<uint64_t>(ox_11546), 0), Value(m3_11534), dir_11535, Value(y_11537), mat5_11539}, 0)), Value(function(w428, "beam", 6, {Value(reinterpret_cast<uint64_t>(P15_11547), 0), Value(m3_11534)}, 0)), Value(function(w429, "disc", 4, {c2_11529, X_11540, Y_11541, Value(m3_11534), col_11545, Value(edge8_11543), ink2_11538, Value(w0_11542), x_11536, Value(reinterpret_cast<uint64_t>(ox_11546), 0), dir_11535, Value(y_11537), mat5_11539}, 0)), Value(function(w430, "oval", 5, {c2_11529, X_11540, Y_11541, Value(m3_11534), col_11545, Value(edge8_11543), ink2_11538, Value(w0_11542), x_11536, Value(reinterpret_cast<uint64_t>(ox_11546), 0), dir_11535, Value(y_11537), mat5_11539}, 0)), Value(function(w431, "roof", 1, {snow2_11544, mat5_11539}, 2)), Value(function(w432, "dim", 1, {Value(reinterpret_cast<uint64_t>(P15_11547), 0), css12_11530, L5_11532, c2_11529}, 0)), Value(function(w433, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P15_11547), 0)}, 0)), Value(function(w434, "flood", 1, {L5_11532, Value(reinterpret_cast<uint64_t>(P15_11547), 0), c2_11529, Y_11541, css12_11530, Value(y_11537), Value(m3_11534)}, 0)), Value(function(w435, "gable", 7, {Value(reinterpret_cast<uint64_t>(P15_11547), 0), Value(m3_11534)}, 0)), Value(function(w436, "long", 7, {Value(reinterpret_cast<uint64_t>(P15_11547), 0)}, 0)), Value(function(w437, "panes", 8, {Value(m3_11534), X_11540, dir_11535, Y_11541, c2_11529, css12_11530, mixc18_11531, L5_11532, col_11545, x_11536, Value(reinterpret_cast<uint64_t>(ox_11546), 0), Value(y_11537), mat5_11539}, 0)), Value(function(w438, "tube", 5, {Value(reinterpret_cast<uint64_t>(P15_11547), 0), Value(m3_11534), css12_11530, L5_11532, c2_11529}, 0)), Value(function(w440, "truss", 4, {Value(reinterpret_cast<uint64_t>(P15_11547), 0)}, 0)), Value(function(w442, "lamp", 2, {L5_11532, css12_11530, c2_11529, X_11540, Y_11541, x_11536, Value(reinterpret_cast<uint64_t>(ox_11546), 0), Value(m3_11534), dir_11535, Value(y_11537)}, 0)), Value(function(w443, "lamps", 2, {L5_11532, X_11540, Y_11541, c2_11529, css12_11530, x_11536, Value(reinterpret_cast<uint64_t>(ox_11546), 0), Value(m3_11534), dir_11535, Value(y_11537)}, 0)), Value(function(w445, "shine", 3, {L5_11532, c2_11529, X_11540, Y_11541, Value(m3_11534), css12_11530, x_11536, Value(reinterpret_cast<uint64_t>(ox_11546), 0), dir_11535, Value(y_11537)}, 0)), Value(function(w446, "smoke", 5, {K2_11526, mixc18_11531, L5_11532, c2_11529, X_11540, Value(m3_11534), Y_11541, x_11536, Value(reinterpret_cast<uint64_t>(ox_11546), 0), dir_11535, Value(y_11537)}, 0)), Value(function(w447, "tree", 3, {Value(m3_11534), K2_11526, c2_11529, X_11540, Y_11541, mat5_11539, col_11545, mixc18_11531, ink2_11538, L5_11532, css12_11530, x_11536, Value(reinterpret_cast<uint64_t>(ox_11546), 0), dir_11535, Value(y_11537)}, 0)), Value(function(w450, "text", 4, {Value(m3_11534), c2_11529, K2_11526, css12_11530, mixc18_11531, L5_11532, X_11540, Y_11541, x_11536, Value(reinterpret_cast<uint64_t>(ox_11546), 0), dir_11535, Value(y_11537)}, 0))});
return P15_11547->v;
}
Value w419(const Call& c) { (void)c;  return Value(f419(c[0], c[1], c[2])); }
// path 38096
Value w424(const Call& c) { (void)c;   const Value c2_11529 = c.fn->held_()[0]; const Value X_11540 = c.fn->held_()[1]; const Value Y_11541 = c.fn->held_()[2]; const Value x_11536 = c.fn->held_()[3]; Box* ox_11546 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_11534 = num(c.fn->held_()[5]); const Value dir_11535 = c.fn->held_()[6]; const double y_11537 = num(c.fn->held_()[7]);  Value l_11553 = c[0]; 
(void)({ const Value t6108 = c2_11529; invoke(t6108, NM(119), SITE(3692), nullptr, uint32_t(0)); });
{ double i_11554 = 0.0;
for (; ({ double t6110 = i_11554; less(Value(t6110), lengthOf(l_11553, SITE(3693)), 0); }); (i_11554 = (i_11554 + 1.0))) {
(void)({ const Value t6111 = c2_11529; const Value t6112 = element(t6111, (truthy(i_11554) ? TX(257) : TX(258))); ({ const Value t6113[] = {f420(element(element(l_11553, i_11554), 0.0), x_11536, ox_11546, m3_11534, dir_11535), Value(f421(element(element(l_11553, i_11554), 1.0), y_11537, m3_11534))}; call(t6112, t6111, t6113, uint32_t(2)); }); });
} }
(void)({ const Value t6114 = c2_11529; invoke(t6114, NM(277), SITE(3694), nullptr, uint32_t(0)); });
return undefined;
}
// function 39828
Value w501(const Call& c) { (void)c;     Value v_12276 = c[0]; Value e_12277 = c[1]; 
return Value((num(v_12276) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_12277))));
}
// by3 40170
Value f508(Value q2_12333, Value world_12310, Value dom_12321, Value c2_12318) { 
return ({ const Value t7593 = q2_12333; ({ const Value t7594[] = {Value(function(w509, "", 2, {world_12310, dom_12321, c2_12318}, 2))}; invoke(t7593, NM(78), SITE(4628), t7594, uint32_t(1)); }); });
}
// function 40285
Value w513(const Call& c) { (void)c;   const double mid6_12348 = num(c.fn->held_()[0]); const double o_12349 = num(c.fn->held_()[1]); const double b_12350 = num(c.fn->held_()[2]);  Value d_12363 = c[0]; 
return listed({Value((mid6_12348 + ((num(d_12363) * o_12349) * 0.56))), Value(b_12350), Value((o_12349 * 0.13)), Value(15.0)});
}
// foot8 42570
double f553(double q2_12673, Value a2_12667, Value y_12621, double W9_12625, Value m3_12619, double H7_12626, Value i_12613) { 
return ((({ Value t8515 = element(a2_12667, 1.0); (num(t8515) - (num(y_12621) - (f549((1.0 + (q2_12673 / W9_12625)), H7_12626, i_12613) * num(m3_12619)))); }) / num(m3_12619)) - 2.0);
}
// function 47687
Value w632(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13226 = c.fn->held_()[0]; const Value floor9_13238 = c.fn->held_()[1]; Box* trend_13237 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R6_13223 = c.fn->held_()[3]; Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_13221 = c.fn->held_()[5];  Value x2_13312 = c[0]; Value i_13313 = c[1]; 
double w_13314 = ({ double t10003 = ({ Value t10002 = ({ const Value t10000[] = {x2_13312, Value(0.0), Value(2500.0)}; call(G.ease_267, undefined, t10000, uint32_t(3)); }); (num(t10002) * num(({ const Value t10001[] = {Value((num(L5_13226) - num(x2_13312))), Value(0.0), Value(2500.0)}; call(G.ease_267, undefined, t10001, uint32_t(3)); }))); }); (t10003 * num(f630(x2_13312, seed2_13153, id_13221))); });
return Value(Jmax(num(floor9_13238), num(({ Value t10010 = ({ const Value t10004[] = {x2_13312}; call(trend_13237->v, undefined, t10004, uint32_t(1)); }); add(t10010, Value((w_13314 * ({ double t10009 = ({ Value t10006 = get(R6_13223, NM(714), SITE(6117)); (num(t10006) * num(({ const Value t10005[] = {seed2_13153->v, add(Value(300.0), id_13221), Value(((num(x2_13312) / num(get(R6_13223, NM(96), SITE(6118)))) * 2.0))}; call(G.noise_269, undefined, t10005, uint32_t(3)); }))); }); (t10009 + ({ Value t10008 = get(R6_13223, NM(715), SITE(6119)); (num(t10008) * ((num(({ const Value t10007[] = {seed2_13153->v, Value(52.0), id_13221, i_13313}; call(G.hash_268, undefined, t10007, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// function 47847
Value w650(const Call& c) { (void)c;   const Value high4_13253 = c.fn->held_()[0]; Box* a2_13424 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_13251 = c.fn->held_()[2]; const double m3_13242 = num(c.fn->held_()[3]); const Value X_13240 = c.fn->held_()[4]; const Value E2_13248 = c.fn->held_()[5]; const Value H7_13246 = c.fn->held_()[6]; const Value G23_13247 = c.fn->held_()[7];  Value u_13426 = c[0]; 
return Value(std::fabs(num(element(f637(add(a2_13424->v, u_13426), humps_13251, m3_13242, X_13240, E2_13248, H7_13246, G23_13247), 1.0))));
}
// made5 48122
Value f748(Value s2_13730, Box* find2_13194, Box* here3_13193, Box* journeys9_13163, Box* JOURNEYS_13157, Box* seed2_13153, Box* N8_13171, Box* chapters_13165, Box* build9_13189) { 
Value c2_13731 = f736(s2_13730, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189); Value l_13732 = get(c2_13731, NM(703), SITE(6518)); double x_13733 = (num(s2_13730) - num(get(c2_13731, NM(461), SITE(6519))));
double i_13734 = (num(lengthOf(l_13732, SITE(6520))) - 1.0);
while (((i_13734 > 0.0) && less(get(element(l_13732, i_13734), NM(7), SITE(6521)), Value(x_13733), 1))) {
(i_13734 = (i_13734 - 1.0));
}
return ({ const Value t10507 = get(element(l_13732, i_13734), NM(93), SITE(6522)); truthy(t10507) ? t10507 : (equal(get(element(l_13732, i_13734), NM(91), SITE(6523)), TX(613)) ? TX(613) : TX(43)); });
}
Value w748(const Call& c) { (void)c; Box* find2_13194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13193 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13171 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13165 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13189 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f748(c[0], find2_13194, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189)); }
// function 48429
Value w790(const Call& c) { (void)c;     Value q2_13940 = c[0]; 
return Value(!equal(get(q2_13940, NM(83), SITE(6661)), TX(626)));
}
// strip6 48578
Value f804(Value o0_14019, double h0_14020, Value o1_14021, double h1_14022, Value c2_14023, double k_14024, Value L5_13987, Value p_14016, Value q2_14017, Value out10_13988) { if (missing(k_14024)) k_14024 = 3.0; 
return ({ const Value t10849 = L5_13987; ({ const Value t10850[] = {f800(p_14016, ({ const Value t10851[] = {p_14016}; call(o0_14019, undefined, t10851, uint32_t(1)); }), h0_14020, out10_13988), f800(q2_14017, ({ const Value t10852[] = {q2_14017}; call(o0_14019, undefined, t10852, uint32_t(1)); }), h0_14020, out10_13988), f800(q2_14017, ({ const Value t10853[] = {q2_14017}; call(o1_14021, undefined, t10853, uint32_t(1)); }), h1_14022, out10_13988), f800(p_14016, ({ const Value t10854[] = {p_14016}; call(o1_14021, undefined, t10854, uint32_t(1)); }), h1_14022, out10_13988), c2_14023, Value(k_14024)}; invoke(t10849, NM(767), SITE(6745), t10850, uint32_t(6)); }); });
}
// put7 49263
Value f821(Value every2_14154, double from4_14155, Value sides3_14156, Value what_14157, double a2_14148, Value t_14147, double len3_14152, double b_14149, Value l_14151) { 
if (!truthy(every2_14154)) {
return undefined;
}
{ double n3_14158 = Jmax(0.0, std::floor((((a2_14148 - num(get(t_14147, NM(103), SITE(6889)))) - from4_14155) / num(every2_14154))));
for (; ((from4_14155 + (n3_14158 * num(every2_14154))) < (len3_14152 - 14.0)); (n3_14158 = (n3_14158 + 1.0))) {
{
Value X_14159 = ({ Value t11050 = add(get(t_14147, NM(103), SITE(6890)), Value(from4_14155)); add(t11050, Value((n3_14158 * num(every2_14154)))); });
if (less(X_14159, Value(b_14149), 3)) {
break;
}
if ((less(X_14159, Value(a2_14148), 0) || less(X_14159, add(get(t_14147, NM(103), SITE(6891)), Value(14.0)), 0))) {
continue;
}
for (Walk t11051(sides3_14156); t11051.next();) { Value side8_14160 = t11051.now();
if (!truthy(({ const Value t11052 = l_14151; ({ const Value t11053[] = {Value(function(w822, "", 1, {side8_14160, X_14159}, 2))}; invoke(t11052, NM(73), SITE(6892), t11053, uint32_t(1)); }); }))) {
(void)({ const Value t11054 = l_14151; ({ const Value t11055[] = {made(SHAPE(123), {X_14159, side8_14160, what_14157})}; invoke(t11054, NM(2), SITE(6893), t11055, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 49381
Value w832(const Call& c) { (void)c;   const Value K2_14242 = c.fn->held_()[0]; const Value w_14245 = c.fn->held_()[1]; const Value q2_14247 = c.fn->held_()[2];  Value p_14248 = c[0]; 
return listed({get(p_14248, NM(522), SITE(6978)), Value(function(w833, "", 0, {K2_14242, p_14248, w_14245, q2_14247}, 2))});
}
// bone0 57767
Value f972(Value p_15504, double T6_15505, Value col_15506, Value c2_15418, double w_15425) { Globals& G = *now_; 
(void)({ const Value t13850 = c2_15418; invoke(t13850, NM(119), SITE(9039), nullptr, uint32_t(0)); });
(void)({ const Value t13851 = p_15504; ({ const Value t13852[] = {Value(function(w973, "", 2, {c2_15418}, 2))}; invoke(t13851, NM(21), SITE(9040), t13852, uint32_t(1)); }); });
(void)({ const Value t13853 = col_15506; set(c2_15418, NM(289), t13853, SITE(9041)); t13853; });
(void)({ const Value t13855 = ({ const Value t13854[] = {Value(T6_15505), Value((0.8 * w_15425))}; call(G.max4_1935, undefined, t13854, uint32_t(2)); }); set(c2_15418, NM(290), t13855, SITE(9042)); t13855; });
(void)({ const Value t13856 = c2_15418; invoke(t13856, NM(291), SITE(9043), nullptr, uint32_t(0)); });
return undefined;
}
// case2 58524
Value w1080(const Call& c) { (void)c;   const Value S44_15591 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value area6_15589 = c.fn->held_()[3];   
return ({ Value t14657 = add(element(S44_15591, 0.0), Value(0.1)); double t14658 = (num(y_15595) - 0.02); f991(t14657, Value(t14658), 0.34, 0.24, ({ const Value t14656[] = {TX(649)}; call(tint4_15586, undefined, t14656, uint32_t(1)); }), undefined, area6_15589); });
}
// rect 62740
Value w1234(const Call& c) { (void)c;   const Value N8_16849 = c.fn->held_()[0]; const double x02_16861 = num(c.fn->held_()[1]); const Value z_16862 = c.fn->held_()[2]; const Value y2_16910 = c.fn->held_()[3];  Value x_16912 = c[0]; Value u_16913 = c[1]; Value w_16914 = c[2]; Value h4_16915 = c[3]; Value f3_16916 = c[4]; Value s2_16917 = c[5]; 
return ({ const Value t19119 = N8_16849; ({ const Value t19120[] = {Value((x02_16861 + (num(x_16912) * num(z_16862)))), add(y2_16910, Value((num(u_16913) * num(z_16862)))), Value((num(w_16914) * num(z_16862))), Value((num(h4_16915) * num(z_16862))), f3_16916, s2_16917}; invoke(t19119, NM(120), SITE(12120), t19120, uint32_t(6)); }); });
}
// function 63695
Value w1309(const Call& c) { (void)c;   const Value x_17306 = c.fn->held_()[0]; const Value P15_17269 = c.fn->held_()[1]; const Value q2_17307 = c.fn->held_()[2]; const Value css12_17260 = c.fn->held_()[3]; const Value mixc18_17261 = c.fn->held_()[4]; const Value n3_17271 = c.fn->held_()[5]; const Value c2_17258 = c.fn->held_()[6]; const Value look7_17268 = c.fn->held_()[7]; const Value K2_17256 = c.fn->held_()[8];  Value B14_17308 = c[0]; 
Value m3_17309 = get(B14_17308, NM(302), SITE(12664));
(void)({ const Value t19895 = B14_17308; ({ const Value t19896[] = {Value((num(x_17306) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t19897[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_17269, undefined, t19897, uint32_t(1)); })}; invoke(t19895, NM(120), SITE(12665), t19896, uint32_t(5)); }); });
(void)({ const Value t19898 = B14_17308; ({ const Value t19899[] = {listed({listed({listed({x_17306, Value(4.3)}), listed({add(x_17306, Value((truthy(q2_17307) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_17309)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t19898, NM(210), SITE(12666), t19899, uint32_t(4)); }); });
Value xl_17310 = add(x_17306, Value((truthy(q2_17307) ? 0.75 : (-0.75)))); Value X_17311 = ({ const Value t19900 = B14_17308; ({ const Value t19901[] = {xl_17310}; invoke(t19900, NM(481), SITE(12667), t19901, uint32_t(1)); }); }); Value Y_17312 = ({ const Value t19902 = B14_17308; ({ const Value t19903[] = {Value(4.42), xl_17310}; invoke(t19902, NM(485), SITE(12668), t19903, uint32_t(2)); }); });
(void)({ const Value t19907 = ({ const Value t19904[] = {({ const Value t19905[] = {({ const Value t19906[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P15_17269, undefined, t19906, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_17271}; call(mixc18_17261, undefined, t19905, uint32_t(3)); })}; call(css12_17260, undefined, t19904, uint32_t(1)); }); set(c2_17258, NM(27), t19907, SITE(12669)); t19907; });
(void)({ const Value t19908 = c2_17258; ({ const Value t19909[] = {Value((num(X_17311) - (0.24 * num(m3_17309)))), Y_17312, Value((0.48 * num(m3_17309))), Value((0.1 * num(m3_17309)))}; invoke(t19908, NM(46), SITE(12670), t19909, uint32_t(4)); }); });
if (less(n3_17271, Value(0.01), 1)) {
{
Value g_17313 = ({ const Value t19910 = c2_17258; ({ const Value t19911[] = {X_17311, Y_17312, Value(0.0), X_17311, Y_17312, Value((3.0 * num(m3_17309)))}; invoke(t19910, NM(44), SITE(12671), t19911, uint32_t(6)); }); });
(void)({ const Value t19912 = g_17313; ({ const Value t19913[] = {Value(0.0), ({ const Value t19914[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_17271)))}; call(css12_17260, undefined, t19914, uint32_t(2)); })}; invoke(t19912, NM(45), SITE(12672), t19913, uint32_t(2)); }); });
(void)({ const Value t19915 = g_17313; ({ const Value t19916[] = {Value(1.0), ({ const Value t19917[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_17260, undefined, t19917, uint32_t(2)); })}; invoke(t19915, NM(45), SITE(12673), t19916, uint32_t(2)); }); });
(void)({ const Value t19918 = g_17313; set(c2_17258, NM(27), t19918, SITE(12674)); t19918; });
(void)({ const Value t19919 = c2_17258; ({ const Value t19920[] = {Value((num(X_17311) - (3.0 * num(m3_17309)))), Value((num(Y_17312) - (3.0 * num(m3_17309)))), Value((6.0 * num(m3_17309))), Value((6.0 * num(m3_17309)))}; invoke(t19919, NM(46), SITE(12675), t19920, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t19921 = q2_17307; !truthy(t19921) ? t19921 : get(look7_17268, NM(720), SITE(12676)); }))) {
(void)({ const Value t19922 = look7_17268; ({ const Value t19923[] = {K2_17256, B14_17308, P15_17269, x_17306}; invoke(t19922, NM(720), SITE(12677), t19923, uint32_t(4)); }); });
} else {
if (truthy(q2_17307)) {
{
(void)({ const Value t19924 = B14_17308; ({ const Value t19925[] = {listed({listed({Value((num(x_17306) - 0.06)), Value(3.2)}), listed({Value((num(x_17306) - 0.62)), Value(3.44)}), listed({Value((num(x_17306) - 0.62)), Value(2.94)})}), ({ const Value t19926[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_17269, undefined, t19926, uint32_t(1)); })}; invoke(t19924, NM(509), SITE(12678), t19925, uint32_t(2)); }); });
(void)({ const Value t19927 = B14_17308; ({ const Value t19928[] = {Value((num(x_17306) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t19929[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P15_17269, undefined, t19929, uint32_t(1)); })}; invoke(t19927, NM(120), SITE(12679), t19928, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 64883
Value w1467(const Call& c) { (void)c;     Value a2_17749 = c[0]; 
return ({ const Value t22046 = ({ 0.0; undefined; }); set(a2_17749, NM(84), t22046, SITE(13981)); t22046; });
}
// function 65105
Value w1507(const Call& c) { (void)c;     Value a2_17830 = c[0]; 
return ({ const Value t22529 = a2_17830; ({ const Value t22530[] = {TX(1125), Value(5.0), made(SHAPE(182), {TX(1263)})}; invoke(t22529, NM(1140), SITE(14333), t22530, uint32_t(3)); }); });
}
// function 65212
Value w1520(const Call& c) { (void)c;   const Value S44_17863 = c.fn->held_()[0];   
return ({ const Value t22786 = S44_17863; ({ const Value t22787[] = {({ const Value t22788 = S44_17863; ({ const Value t22789[] = {TX(1139), TX(1130), TX(53), TX(1122)}; invoke(t22788, NM(1137), SITE(14493), t22789, uint32_t(4)); }); }), TX(13)}; invoke(t22786, NM(1138), SITE(14494), t22787, uint32_t(2)); }); });
}
// function 65732
static Sleeper g1590(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18024 = c[0]; 
Value o_18025 = ({ const Value t23953 = S44_18024; ({ const Value t23954[] = {TX(1372), TX(13)}; invoke(t23953, NM(1138), SITE(15253), t23954, uint32_t(2)); }); }); Value d_18026 = ({ const Value t23955 = S44_18024; ({ const Value t23956[] = {({ const Value t23957 = S44_18024; ({ const Value t23958[] = {TX(1591), TX(1414)}; invoke(t23957, NM(1137), SITE(15254), t23958, uint32_t(2)); }); }), o_18025}; invoke(t23955, NM(1139), SITE(15255), t23956, uint32_t(2)); }); });
(void)({ const Value t23959 = TX(636); set(o_18025, NM(84), t23959, SITE(15256)); t23959; });
(void)({ const Value t23961 = ({ const Value t23960 = TX(1187); set(o_18025, NM(361), t23960, SITE(15257)); t23960; }); set(o_18025, NM(698), t23961, SITE(15258)); t23961; });
(void)(co_await Each{({ const Value t23962 = o_18025; ({ const Value t23963[] = {get(S44_18024, NM(7), SITE(15259)), get(S44_18024, NM(522), SITE(15260)), made(SHAPE(278), {Value(true)})}; invoke(t23962, NM(1136), SITE(15261), t23963, uint32_t(3)); }); })});
Value p_18027 = (co_await Each{({ const Value t23964[] = {S44_18024, d_18026, Value(1.8)}; call(G.poo_7558, undefined, t23964, uint32_t(3)); })});
(void)({ const bool t23965 = true; set(o_18025, NM(400), Value(t23965), SITE(15262)); t23965; });
(void)(co_await Each{({ const Value t23966 = o_18025; ({ const Value t23967[] = {add(get(S44_18024, NM(7), SITE(15263)), Value(1.6)), get(S44_18024, NM(522), SITE(15264)), made(SHAPE(278), {Value(true)})}; invoke(t23966, NM(1136), SITE(15265), t23967, uint32_t(3)); }); })});
Value b_18028 = ({ const Value t23968 = S44_18024; ({ const Value t23969[] = {TX(1135), TX(13)}; invoke(t23968, NM(1138), SITE(15266), t23969, uint32_t(2)); }); });
(void)({ const Value t23970 = TX(636); set(b_18028, NM(84), t23970, SITE(15267)); t23970; });
(void)({ const Value t23972 = ({ const Value t23971 = TX(636); set(b_18028, NM(361), t23971, SITE(15268)); t23971; }); set(b_18028, NM(698), t23972, SITE(15269)); t23972; });
(void)(co_await Each{({ const Value t23973 = b_18028; ({ const Value t23974[] = {add(get(p_18027, NM(7), SITE(15270)), Value(0.05)), get(S44_18024, NM(522), SITE(15271)), made(SHAPE(278), {Value(true)})}; invoke(t23973, NM(1136), SITE(15272), t23974, uint32_t(3)); }); })});
(void)({ const Value t23975 = S44_18024; ({ const Value t23976[] = {TX(1442), Value((-24.0)), b_18028}; invoke(t23975, NM(1122), SITE(15273), t23976, uint32_t(3)); }); });
(void)({ const double t23977 = 0.0; set(b_18028, NM(698), Value(t23977), SITE(15274)); t23977; });
(void)({ const Value t23978 = ({ 0.0; undefined; }); set(b_18028, NM(84), t23978, SITE(15275)); t23978; });
(void)({ const double t23979 = 0.0; set(p_18027, NM(1151), Value(t23979), SITE(15276)); t23979; });
(void)(co_await Each{({ const Value t23980 = b_18028; ({ const Value t23981[] = {TX(1386), Value(2.4)}; invoke(t23980, NM(1140), SITE(15277), t23981, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23982 = b_18028; ({ const Value t23983[] = {TX(1216), Value(3.0)}; invoke(t23982, NM(1140), SITE(15278), t23983, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23984 = S44_18024; ({ const Value t23985[] = {({ const Value t23986 = b_18028; ({ const Value t23987[] = {TX(1383), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t23986, NM(1140), SITE(15279), t23987, uint32_t(3)); }); }), ({ const Value t23988 = o_18025; ({ const Value t23989[] = {TX(1241), Value(3.0), made(SHAPE(277), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t23988, NM(1140), SITE(15280), t23989, uint32_t(3)); }); })}; invoke(t23984, NM(292), SITE(15281), t23985, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23990 = S44_18024; ({ const Value t23991[] = {({ const Value t23992 = o_18025; ({ const Value t23993[] = {Value(1.0), made(SHAPE(271), {Value(2.0)})}; invoke(t23992, NM(143), SITE(15282), t23993, uint32_t(2)); }); }), ({ const Value t23994 = b_18028; ({ const Value t23995[] = {Value((-1.0))}; invoke(t23994, NM(143), SITE(15283), t23995, uint32_t(1)); }); })}; invoke(t23990, NM(292), SITE(15284), t23991, uint32_t(2)); }); })});
co_return undefined;
}
Value w1590(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1590(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65807
Value w1606(const Call& c) { (void)c;   const Value R6_18050 = c.fn->held_()[0];  Value a2_18062 = c[0]; Value i_18063 = c[1]; 
(void)({ const Value t24252 = (truthy(i_18063) ? Value((-num(get(get(R6_18050, NM(124), SITE(15455)), NM(103), SITE(15456))))) : get(get(R6_18050, NM(124), SITE(15457)), NM(103), SITE(15458))); set(a2_18062, NM(370), t24252, SITE(15459)); t24252; });
(void)({ const Value t24254 = ({ const Value t24253 = (truthy(i_18063) ? TX(929) : TX(1597)); set(a2_18062, NM(698), t24253, SITE(15460)); t24253; }); set(a2_18062, NM(361), t24254, SITE(15461)); t24254; });
return undefined;
}
// function 65868
Value w1616(const Call& c) { (void)c;     Value a2_18075 = c[0]; 
(void)({ const double t24283 = 1.0; set(a2_18075, NM(370), Value(t24283), SITE(15487)); t24283; });
(void)({ const Value t24285 = ({ const Value t24284 = TX(286); set(a2_18075, NM(698), t24284, SITE(15488)); t24284; }); set(a2_18075, NM(361), t24285, SITE(15489)); t24285; });
(void)({ const Value t24286 = ({ 0.0; undefined; }); set(a2_18075, NM(84), t24286, SITE(15490)); t24286; });
return undefined;
}
// function 66793
static Sleeper g1707(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18297 = c.fn->held_()[0]; const Value i_18298 = c.fn->held_()[1]; const Value l_18293 = c.fn->held_()[2]; const Value S44_18291 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t26032 = a2_18297; ({ const Value t26033[] = {Value(({ double t26034 = (num(get(G.WC_2131, NM(1083), SITE(16663))) - 1.1); (t26034 - (num(i_18298) * 0.75)); })), get(G.Z_2175, NM(568), SITE(16664))}; invoke(t26032, NM(1136), SITE(16665), t26033, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_18299 = lengthOf(({ const Value t26036 = l_18293; ({ const Value t26037[] = {Value(function(w1708, "", 1, {a2_18297}, 2))}; invoke(t26036, NM(70), SITE(16666), t26037, uint32_t(1)); }); }), SITE(16667));
if (!truthy(k_18299)) {
break;
}
(void)(co_await Each{({ const Value t26038 = a2_18297; ({ const Value t26039[] = {({ const Value t26040 = S44_18291; ({ const Value t26041[] = {TX(637), TX(1158), TX(636), TX(1400)}; invoke(t26040, NM(1137), SITE(16668), t26041, uint32_t(4)); }); }), ({ const Value t26042 = S44_18291; ({ const Value t26043[] = {Value(2.0), Value(4.0)}; invoke(t26042, NM(126), SITE(16669), t26043, uint32_t(2)); }); })}; invoke(t26038, NM(1140), SITE(16670), t26039, uint32_t(2)); }); })});
double to2_18300 = (({ double t26044 = (num(get(G.WC_2131, NM(1083), SITE(16671))) - 1.1); (t26044 - (num(k_18299) * 0.75)); }) + 0.75);
if (((to2_18300 - num(get(a2_18297, NM(7), SITE(16672)))) > 0.3)) {
(void)(co_await Each{({ const Value t26045 = a2_18297; ({ const Value t26046[] = {Value(to2_18300), get(G.Z_2175, NM(568), SITE(16673))}; invoke(t26045, NM(1136), SITE(16674), t26046, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t26047[] = {S44_18291, a2_18297, ({ const Value t26048 = S44_18291; ({ const Value t26049[] = {Value(9.0), Value(18.0)}; invoke(t26048, NM(126), SITE(16675), t26049, uint32_t(2)); }); })}; call(G.toilet_7549, undefined, t26047, uint32_t(3)); })});
(void)({ const bool t26050 = true; set(a2_18297, NM(862), Value(t26050), SITE(16676)); t26050; });
(void)({ const Value t26051 = a2_18297; const Value t26053 = get(t26051, NM(7), SITE(16677)); const Value t26054 = add(t26053, Value(0.1)); set(t26051, NM(7), t26054, SITE(16678)); t26054; });
(void)(co_await Each{({ const Value t26055 = a2_18297; ({ const Value t26056[] = {add(get(a2_18297, NM(7), SITE(16679)), Value(0.8)), get(G.Z_2175, NM(784), SITE(16680))}; invoke(t26055, NM(1136), SITE(16681), t26056, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26057 = a2_18297; ({ const Value t26058[] = {Value(1.0)}; invoke(t26057, NM(143), SITE(16682), t26058, uint32_t(1)); }); })});
co_return undefined;
}
Value w1707(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1707(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66917
Value w1729(const Call& c) { (void)c;     Value a2_18349 = c[0]; 
return ({ const Value t26354 = a2_18349; ({ const Value t26355[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t26354, NM(143), SITE(16860), t26355, uint32_t(2)); }); });
}
// wc2 67325
Value f1773(Value S44_18495) { Globals& G = *now_; 
return made(SHAPE(288), {get(G.WC_2131, NM(1083), SITE(17409)), Value(24.2)});
}
// function 67605
static Sleeper g1803(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18585 = c[0]; 
Value l_18586 = ({ const Value t27874[] = {S44_18585, listed({TX(1403), TX(1172)}), Value(2.0)}; call(G.group4_2171, undefined, t27874, uint32_t(3)); });
(void)(co_await Each{({ const Value t27875 = S44_18585; ({ const Value t27876[] = {({ const Value t27877 = element(l_18586, 0.0); ({ const Value t27878[] = {Value((num(get(S44_18585, NM(7), SITE(17841))) - 0.7)), get(S44_18585, NM(522), SITE(17842)), G.slow2_2169}; invoke(t27877, NM(1136), SITE(17843), t27878, uint32_t(3)); }); }), ({ const Value t27879 = element(l_18586, 1.0); ({ const Value t27880[] = {add(get(S44_18585, NM(7), SITE(17844)), Value(0.8)), get(S44_18585, NM(522), SITE(17845)), G.slow2_2169}; invoke(t27879, NM(1136), SITE(17846), t27880, uint32_t(3)); }); })}; invoke(t27875, NM(292), SITE(17847), t27876, uint32_t(2)); }); })});
(void)({ const double t27881 = 1.0; set(element(l_18586, 0.0), NM(370), Value(t27881), SITE(17848)); t27881; });
(void)({ const double t27882 = (-1.0); set(element(l_18586, 1.0), NM(370), Value(t27882), SITE(17849)); t27882; });
Value T6_18587 = Value(array());
{ double i_18588 = 0.0;
for (; (i_18588 < 7.0); (i_18588 = (i_18588 + 1.0))) {
{
(void)(co_await Each{({ const Value t27884 = element(l_18586, double(i32(i_18588) & i32(1.0))); ({ const Value t27885[] = {TX(117), Value(1.6)}; invoke(t27884, NM(1140), SITE(17850), t27885, uint32_t(2)); }); })});
(void)({ const Value t27886 = T6_18587; ({ const Value t27887[] = {({ const Value t27888 = S44_18585; ({ const Value t27889[] = {TX(25), ({ Value t27892 = get(S44_18585, NM(7), SITE(17851)); add(t27892, ({ const Value t27890 = S44_18585; ({ const Value t27891[] = {Value((-0.03)), Value(0.03)}; invoke(t27890, NM(126), SITE(17852), t27891, uint32_t(2)); }); })); }), Value((num(get(S44_18585, NM(522), SITE(17853))) - 0.05)), made(SHAPE(356), {Value((i_18588 * 0.19)), Value((1.0 - (i_18588 * 0.06))), ({ const Value t27893 = S44_18585; ({ const Value t27894[] = {TX(1734), TX(1735), TX(1736)}; invoke(t27893, NM(1137), SITE(17854), t27894, uint32_t(3)); }); })})}; invoke(t27888, NM(411), SITE(17855), t27889, uint32_t(4)); }); })}; invoke(t27886, NM(2), SITE(17856), t27887, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27895 = element(l_18586, double(i32(i_18588) & i32(1.0))); ({ const Value t27896[] = {((i_18588 > 3.0) ? TX(286) : TX(1379)), Value(1.2)}; invoke(t27895, NM(1140), SITE(17857), t27896, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t27897 = S44_18585; ({ const Value t27898[] = {({ const Value t27899 = element(l_18586, 0.0); ({ const Value t27900[] = {TX(1240), Value(2.0)}; invoke(t27899, NM(1140), SITE(17858), t27900, uint32_t(2)); }); }), ({ const Value t27901 = element(l_18586, 1.0); ({ const Value t27902[] = {TX(1075), Value(2.0), made(SHAPE(182), {TX(1079)})}; invoke(t27901, NM(1140), SITE(17859), t27902, uint32_t(3)); }); })}; invoke(t27897, NM(292), SITE(17860), t27898, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27903 = element(l_18586, 1.0); ({ const Value t27904[] = {TX(1379), Value(1.0)}; invoke(t27903, NM(1140), SITE(17861), t27904, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27905 = S44_18585; ({ Arr* t27906 = array(2); t27906->push(({ const Value t27907 = element(l_18586, 0.0); ({ const Value t27908[] = {TX(1386), Value(2.6)}; invoke(t27907, NM(1140), SITE(17862), t27908, uint32_t(2)); }); })); spread(t27906, ({ const Value t27909 = T6_18587; ({ const Value t27910[] = {Value(function(w1804, "", 2, {S44_18585}, 2))}; invoke(t27909, NM(16), SITE(17863), t27910, uint32_t(1)); }); })); const Value t27906r = invoke(t27905, NM(292), SITE(17864), t27906->a, uint32_t(t27906->n)); keep(t27906); t27906r; }); })});
(void)({ const Value t27911 = S44_18585; ({ const Value t27912[] = {TX(1416), Value((-20.0)), element(l_18586, 1.0)}; invoke(t27911, NM(1122), SITE(17865), t27912, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27913 = S44_18585; ({ Arr* t27914 = array(1); spread(t27914, ({ const Value t27915 = l_18586; ({ const Value t27916[] = {Value(function(w1805, "", 1, {}, 2))}; invoke(t27915, NM(16), SITE(17866), t27916, uint32_t(1)); }); })); const Value t27914r = invoke(t27913, NM(292), SITE(17867), t27914->a, uint32_t(t27914->n)); keep(t27914); t27914r; }); })});
(void)({ const Value t27917 = T6_18587; ({ const Value t27918[] = {Value(function(w1806, "", 1, {S44_18585}, 2))}; invoke(t27917, NM(21), SITE(17868), t27918, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27919 = S44_18585; ({ Arr* t27920 = array(1); spread(t27920, ({ const Value t27921 = l_18586; ({ const Value t27922[] = {Value(function(w1807, "", 1, {}, 2))}; invoke(t27921, NM(16), SITE(17869), t27922, uint32_t(1)); }); })); const Value t27920r = invoke(t27919, NM(292), SITE(17870), t27920->a, uint32_t(t27920->n)); keep(t27920); t27920r; }); })});
co_return undefined;
}
Value w1803(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1803(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67620
Value w1805(const Call& c) { (void)c;     Value a2_18591 = c[0]; 
return ({ const Value t27925 = a2_18591; ({ const Value t27926[] = {TX(1183), Value(2.4)}; invoke(t27925, NM(1140), SITE(17872), t27926, uint32_t(2)); }); });
}
// function 70839
Value w1935(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_19068 = c.fn->held_()[0];  Value x2_19075 = c[0]; 
return ({ const Value t30119[] = {Value((1.5 - (num(({ const Value t30120[] = {Value((num(get(a2_19068, NM(7), SITE(19398))) - num(x2_19075)))}; call(G.abs8_2214, undefined, t30120, uint32_t(1)); })) / 6.0)))}; call(G.clamp8_2218, undefined, t30119, uint32_t(1)); });
}
// heaps 73067
Value w1976(const Call& c) { Globals& G = *now_; (void)c;     Value W9_19396 = c[0]; Value o_19397 = c[1]; Value seed2_19398 = c[2]; Value ph_19399 = c[3]; const Value t30987 = c[4]; needObject(t30987); Value t30988 = get(t30987, NM(191), SITE(20211)); if (t30988.undef()) t30988 = Value(0.06); Value foot8_19400 = t30988; Value t30989 = get(t30987, NM(212), SITE(20212)); if (t30989.undef()) t30989 = Value(1.0); Value flat12_19401 = t30989; Value t30990 = get(t30987, NM(92), SITE(20213)); if (t30990.undef()) t30990 = Value(0.5); Value rough_19402 = t30990; Value t30991 = get(t30987, NM(211), SITE(20214)); if (t30991.undef()) t30991 = Value(0.3); Value soft9_19403 = t30991; Value t30992 = get(t30987, NM(285), SITE(20215)); if (t30992.undef()) t30992 = Value(2.2); Value fine2_19404 = t30992; Value t30993 = get(t30987, NM(1238), SITE(20216)); if (t30993.undef()) t30993 = Value(0.1); Value wisp_19405 = t30993; Value t30994 = get(t30987, NM(65), SITE(20217)); if (t30994.undef()) t30994 = Value(0.55); Value dark5_19406 = t30994; Value t30995 = get(t30987, NM(227), SITE(20218)); if (t30995.undef()) t30995 = Value(1.0); Value high4_19407 = t30995; Value t30996 = get(t30987, NM(1239), SITE(20219)); if (t30996.undef()) t30996 = Value(0.3); Value melt_19408 = t30996; Value t30997 = get(t30987, NM(1240), SITE(20220)); if (t30997.undef()) t30997 = Value(0.1); Value fray_19409 = t30997; Value t30998 = get(t30987, NM(196), SITE(20221)); if (t30998.undef()) t30998 = Value(1.0); Value bump3_19410 = t30998; Value t30999 = get(t30987, NM(1241), SITE(20222)); if (t30999.undef()) t30999 = Value(0.05); Value knit_19411 = t30999; 
Value ox_19412 = ({ const Value t31000[] = {seed2_19398, Value(1.0)}; call(G.hash_268, undefined, t31000, uint32_t(2)); }); Value oy_19413 = ({ Value t31002 = ({ const Value t31001[] = {seed2_19398, Value(2.0)}; call(G.hash_268, undefined, t31001, uint32_t(2)); }); add(t31002, Value((num(ph_19399) * 0.012))); }); Value near14_19414 = Value(array());
Box* row9_19415 = box(Value((-1.0)));
return Value(function(w1977, "", 2, {Value(reinterpret_cast<uint64_t>(row9_19415), 0), near14_19414, o_19397, flat12_19401, ox_19412, oy_19413, knit_19411, melt_19408, foot8_19400, fine2_19404, rough_19402, wisp_19405, fray_19409, soft9_19403, bump3_19410, dark5_19406, high4_19407}, 2));
}
// function 80352
Value w2183(const Call& c) { (void)c;   const Value rim0_21351 = c.fn->held_()[0]; const Value Q6_21326 = c.fn->held_()[1];  Value i_21424 = c[0]; 
return Value(f2181(element(Q6_21326, i_21424)));
}
// done2 80365
Value f2197(Box* l_21440, Value c2_21314, Value PX_21315, Value X0_21328, Value dX_21330, Box* mid6_21354, Value Q6_21326, Value a2_21439, Value PY_21316, Value H7_21332, Value b_21438, Value css12_21318, Value mixc18_21319, Value L5_21320) { 
if (less(lengthOf(l_21440->v, SITE(22319)), Value(1.0), 1)) {
{
(void)({ const Value t34653 = c2_21314; invoke(t34653, NM(119), SITE(22320), nullptr, uint32_t(0)); });
(void)({ const Value t34654 = l_21440->v; ({ const Value t34655[] = {Value(function(w2198, "", 2, {c2_21314, PX_21315, X0_21328, dX_21330, Value(reinterpret_cast<uint64_t>(mid6_21354), 0), Q6_21326, a2_21439, PY_21316, H7_21332}, 2))}; invoke(t34654, NM(21), SITE(22321), t34655, uint32_t(1)); }); });
for (Walk t34656(({ const Value t34657 = l_21440->v; invoke(t34657, NM(59), SITE(22322), nullptr, uint32_t(0)); })); t34656.next();) { Value i_21446 = t34656.now();
(void)({ const Value t34658 = c2_21314; ({ const Value t34659[] = {({ const Value t34660[] = {add(X0_21328, Value((num(i_21446) * num(dX_21330)))), Value(({ double t34661 = f2199(element(Q6_21326, i_21446)); (t34661 + (num(b_21438) * f2196(i_21446, Q6_21326))); }))}; call(PX_21315, undefined, t34660, uint32_t(2)); }), ({ const Value t34662[] = {({ const Value t34663[] = {add(X0_21328, Value((num(i_21446) * num(dX_21330))))}; call(H7_21332, undefined, t34663, uint32_t(1)); }), Value(({ double t34664 = f2199(element(Q6_21326, i_21446)); (t34664 + (num(b_21438) * f2196(i_21446, Q6_21326))); }))}; call(PY_21316, undefined, t34662, uint32_t(2)); })}; invoke(t34658, NM(276), SITE(22323), t34659, uint32_t(2)); }); });
}
(void)({ const Value t34665 = c2_21314; invoke(t34665, NM(277), SITE(22324), nullptr, uint32_t(0)); });
(void)({ const Value t34667 = ({ const Value t34666[] = {f2169(listed({Value(62.0), Value(128.0), Value(86.0)}), mixc18_21319, L5_21320), Value(0.82)}; call(css12_21318, undefined, t34666, uint32_t(2)); }); set(c2_21314, NM(27), t34667, SITE(22325)); t34667; });
(void)({ const Value t34668 = c2_21314; invoke(t34668, NM(204), SITE(22326), nullptr, uint32_t(0)); });
}
}
(void)(l_21440->v = Value(array()));
return undefined;
}
// function 83464
Value w2330(const Call& c) { (void)c;   const double lit8_22820 = num(c.fn->held_()[0]); const bool wet__22773 = truthy(c.fn->held_()[1]);  Value v2_22895 = c[0]; Value k__22896 = c[1]; 
return Value(({ double t38259 = (num(v2_22895) * lit8_22820); (t38259 * num((wet__22773 ? Value(1.0) : element(listed({Value(1.14), Value(1.12), Value(1.04)}), k__22896)))); }));
}
// hi 83579
Value f2344(Value X_22991, double dx_22982, double i0_22979, double N8_22980, Box* Y_22355) { Globals& G = *now_; 
Value j_22992 = ({ const Value t38491[] = {Value(((num(X_22991) / dx_22982) - i0_22979)), Value(0.0), Value((N8_22980 - 1.0))}; call(G.clamp4_264, undefined, t38491, uint32_t(3)); });
return element(Y_22355->v, double(i32(num(j_22992)) | i32(0.0)));
}
// under_2 83856
Value w2365(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_23168 = c.fn->held_()[0]; const double SP__23170 = num(c.fn->held_()[1]); const double N8_23169 = num(c.fn->held_()[2]); const Value Y2_23167 = c.fn->held_()[3];  Value p_23195 = c[0]; 
if (!truthy(p_23195)) {
return Value(9.0);
}
Value i_23196 = ({ const Value t38942[] = {Value(((num(element(p_23195, 0.0)) - num(x02_23168)) / SP__23170)), Value(0.0), Value((N8_23169 - 1.001))}; call(G.clamp4_264, undefined, t38942, uint32_t(3)); }); double j_23197 = double(i32(num(i_23196)) | i32(0.0));
return Value(({ double t38944 = (num(element(p_23195, 1.0)) - 2.0); (t38944 - num(({ const Value t38943[] = {element(Y2_23167, j_23197), element(Y2_23167, Jmin((N8_23169 - 1.0), (j_23197 + 1.0))), Value((num(i_23196) - j_23197))}; call(G.mix3_265, undefined, t38943, uint32_t(3)); }))); }));
}
// ln 83871
Value f2369(Value v2_23211, Box* land3_22205, Value b_23171) { 
return ({ const Value t38967 = land3_22205->v; ({ const Value t38968[] = {b_23171, (less(v2_23211, Value(50.0), 0) ? Value(30.0) : v2_23211), Value(0.0)}; invoke(t38967, NM(245), SITE(24785), t38968, uint32_t(3)); }); });
}
// function 84478
Value w2424(const Call& c) { (void)c;     Value w2_23592 = c[0]; 
return get(w2_23592, NM(65), SITE(25336));
}
// blinkOn 85370
bool f2477(Value p_24045, Box* time_22202) { 
return ({ double t41280 = Jmod(num(time_22202->v), num(p_24045)); (t41280 < (num(p_24045) / 2.0)); });
}
Value w2477(const Call& c) { (void)c; Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2477(c[0], time_22202)); }
// stones 85748
Value f2496(Value g_24142, Value zf_24143, Box* X0_22323, Box* X1_22324, Box* f3_22208, Box* dz_22200, Box* smear_22289, Box* PX_22223, Box* PY_22224, Value world_22189, Box* c2_22187, Box* along4_22419, Box* L5_22245, Box* carX_22218, Box* s2_22210, Box* yh_22220, Box* H0_22217) { Globals& G = *now_; 
double a2_24144 = ({ Value t41564 = get(g_24142, NM(60), SITE(26337)); Jmax(num(t41564), (num(X0_22323->v) - 6.0)); }); double b_24145 = ({ Value t41565 = get(g_24142, NM(129), SITE(26338)); Jmin(num(t41565), num(add(X1_22324->v, Value(6.0)))); });
if ((b_24145 <= a2_24144)) {
return undefined;
}
double m3_24146 = (num(f3_22208->v) / num(add(({ const Value t41566[] = {Value(((a2_24144 + b_24145) / 2.0))}; call(zf_24143, undefined, t41566, uint32_t(1)); }), dz_22200->v))); double fade2_24147 = (1.0 - (0.7 * num(({ const Value t41567[] = {Value(((num(smear_22289->v) * m3_24146) / 16.0))}; call(G.clamp4_264, undefined, t41567, uint32_t(1)); })))); bool wall6_24148 = equal(get(g_24142, NM(83), SITE(26339)), Value(1.0));
(void)({ const Value t41568 = c2_22187->v; invoke(t41568, NM(119), SITE(26340), nullptr, uint32_t(0)); });
if (wall6_24148) {
{
Value XS_24153 = f2478(Value(a2_24144), Value(b_24145), Value(3.0));
(void)({ const Value t41569 = XS_24153; ({ const Value t41570[] = {Value(function(w2499, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), zf_24143, Value(reinterpret_cast<uint64_t>(PY_22224), 0), world_22189, Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), g_24142, Value(m3_24146)}, 2))}; invoke(t41569, NM(21), SITE(26341), t41570, uint32_t(1)); }); });
{ double i_24158 = (num(lengthOf(XS_24153, SITE(26342))) - 1.0);
for (; (i_24158 >= 0.0); (i_24158 = (i_24158 - 1.0))) {
(void)({ const Value t41572 = c2_22187->v; ({ Arr* t41573 = array(1); spread(t41573, f2497(element(XS_24153, i_24158), PX_22223, zf_24143, PY_22224, world_22189, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217)); const Value t41573r = invoke(t41572, NM(276), SITE(26343), t41573->a, uint32_t(t41573->n)); keep(t41573); t41573r; }); });
} }
(void)({ const Value t41574 = c2_22187->v; invoke(t41574, NM(277), SITE(26344), nullptr, uint32_t(0)); });
}
} else {
{ double X_24159 = (std::ceil(((a2_24144 + 0.9) / 5.0)) * 5.0);
for (; (X_24159 < (b_24145 - 0.9)); (void)(X_24159 = (X_24159 + 5.0))) {
{
const Value t41576 = listOf(f2497(Value(X_24159), PX_22223, zf_24143, PY_22224, world_22189, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217)); Value x_24160 = element(t41576, 0.0); Value y_24161 = element(t41576, 1.0); double W9_24162 = ((1.7 * m3_24146) + ((num(smear_22289->v) * m3_24146) * 0.5));
(void)({ const Value t41577 = c2_22187->v; ({ const Value t41578[] = {x_24160, Value((num(y_24161) - (0.55 * m3_24146))), Value(W9_24162), Value(((0.55 * m3_24146) + 1.0))}; invoke(t41577, NM(120), SITE(26345), t41578, uint32_t(4)); }); });
}
} }
}
(void)({ Value t41583 = c2_22187->v; ({ const Value t41582 = ({ const Value t41579[] = {({ const Value t41580 = L5_22245->v; ({ const Value t41581[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t41580, NM(193), SITE(26346), t41581, uint32_t(1)); }); })}; call(G.css2_2578, undefined, t41579, uint32_t(1)); }); set(t41583, NM(27), t41582, SITE(26347)); t41582; }); });
(void)({ const Value t41584 = c2_22187->v; invoke(t41584, NM(204), SITE(26348), nullptr, uint32_t(0)); });
(void)({ Value t41590 = c2_22187->v; ({ const Value t41589 = ({ const Value t41585[] = {({ const Value t41586[] = {({ const Value t41587 = L5_22245->v; ({ const Value t41588[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t41587, NM(193), SITE(26349), t41588, uint32_t(1)); }); }), G.BLACK8_2658, Value(0.42)}; call(G.mixc3_2579, undefined, t41586, uint32_t(3)); }), Value(0.6)}; call(G.css2_2578, undefined, t41585, uint32_t(2)); }); set(t41590, NM(289), t41589, SITE(26350)); t41589; }); });
(void)({ const double t41591 = 0.9; set(c2_22187->v, NM(290), Value(t41591), SITE(26351)); t41591; });
(void)({ const Value t41592 = c2_22187->v; invoke(t41592, NM(291), SITE(26352), nullptr, uint32_t(0)); });
if ((wall6_24148 && (fade2_24147 > 0.35))) {
{
(void)({ const Value t41593 = c2_22187->v; invoke(t41593, NM(119), SITE(26353), nullptr, uint32_t(0)); });
{ double X_24163 = (std::ceil((a2_24144 / 1.1)) * 1.1);
for (; (X_24163 < b_24145); (void)(X_24163 = (X_24163 + 1.1))) {
{
double j_24164 = Jround((X_24163 / 1.1)); const Value t41595 = listOf(f2497(Value(X_24163), PX_22223, zf_24143, PY_22224, world_22189, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217)); Value x_24165 = element(t41595, 0.0); Value y_24166 = element(t41595, 1.0); double h5_24167 = (f2498(Value(X_24163), g_24142, m3_24146) / 0.78); double u_24168 = (truthy(double(i32(j_24164) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t41596 = c2_22187->v; ({ const Value t41597[] = {x_24165, Value((num(y_24166) - (u_24168 * h5_24167)))}; invoke(t41596, NM(326), SITE(26354), t41597, uint32_t(2)); }); });
(void)({ const Value t41598 = c2_22187->v; ({ const Value t41599[] = {x_24165, Value((num(y_24166) - (Jmin(0.78, (u_24168 + 0.38)) * h5_24167)))}; invoke(t41598, NM(276), SITE(26355), t41599, uint32_t(2)); }); });
}
} }
(void)({ const Value t41600 = f2478(Value(a2_24144), Value(b_24145), Value(3.0)); ({ const Value t41601[] = {Value(function(w2500, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), zf_24143, Value(reinterpret_cast<uint64_t>(PY_22224), 0), world_22189, Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), g_24142, Value(m3_24146)}, 2))}; invoke(t41600, NM(21), SITE(26356), t41601, uint32_t(1)); }); });
(void)({ Value t41606 = c2_22187->v; ({ const Value t41605 = ({ const Value t41602[] = {({ const Value t41603 = L5_22245->v; ({ const Value t41604[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t41603, NM(193), SITE(26357), t41604, uint32_t(1)); }); }), Value((0.8 * fade2_24147))}; call(G.css2_2578, undefined, t41602, uint32_t(2)); }); set(t41606, NM(289), t41605, SITE(26358)); t41605; }); });
(void)({ const double t41607 = 0.7; set(c2_22187->v, NM(290), Value(t41607), SITE(26359)); t41607; });
(void)({ const Value t41608 = c2_22187->v; invoke(t41608, NM(291), SITE(26360), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// veh_ 86379
Value f2551(Value o_24512, Value z_24513, Value H7_24514, Value beam2_24515, Box* f3_22208, Box* dz_22200, Value world_22189, Box* tone3_22288, Box* L5_22245, Box* airy2_22286, Box* pale2_22283, Box* time_22202, Box* c2_22187, Box* PX_22223, Box* PY_22224, Box* mo_22194, Box* need3_22253, Box* LIT6_22330, Box* near14_22339, Box* carX_22218, Box* s2_22210, Box* yh_22220, Box* H0_22217, Box* facing_22232, Box* sunX_22229, Box* w_22192, Value st6_22190, Box* keep4_22299, Box* big4_22292, Box* turn8_22204, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Value box11_22188, Box* right3_22222, Box* land3_22205, Box* v_22197, Box* vel_22196, Box* k_22207, Box* bot_22221, Box* X0_22323, Box* X1_22324, Box* line10_22284, Box* white2_22239, Box* here3_22215, Box* here__22243, Box* sky3_22226, Box* lamps4_22258, Box* lampK_22255, Box* glare2_22262, Box* thick_22264, Box* win3_22267, Box* hour_22263, Box* dew_22291, Box* doy_22234, Box* sunEl_22227, Box* bare6_22236, Box* autumn2_22235, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* RG_22201, Box* now5_22270, Box* own9_22195, Box* len3_22206, Box* water5_22304, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* across4_22371, Box* frost_22278, Box* dry6_22279, Box* ground9_22281, Box* rock3_22282, Box* smear_22289, Box* ride6_22458, Box* veh_22460, Box* folk4_22412, Box* lives_22408, Box* herd_22416, Box* animal_22414, Box* stroll2_22413, Box* looks_22411, Box* dust2_22417, Box* blinkOn_22418, Box* headlamp_22462, Box* clearOf_22346, Box* kit__22295) { Globals& G = *now_; if (missing(beam2_24515)) beam2_24515 = Value(less(f2603(o_24512, L5_22245, world_22189, need3_22253), Value(0.5), 1)); 
double m3_24516 = (num(f3_22208->v) / num(add(z_24513, dz_22200->v))); double kin6_24517 = (less(z_24513, Value(52.0), 1) ? 0.0 : f60(world_22189, get(o_24512, NM(103), SITE(26945)))); double lit__24518 = (less(z_24513, Value(52.0), 1) ? 0.0 : f2641(get(o_24512, NM(103), SITE(26946)), z_24513, LIT6_22330, near14_22339, L5_22245, doy_22234, world_22189, now5_22270, RG_22201)); Value own__24520 = f2552(get(o_24512, NM(193), SITE(26947)), kin6_24517, tone3_22288, z_24513, L5_22245, o_24512, lit__24518, ground9_22281, airy2_22286, st6_22190, here3_22215); Value ink2_24522 = ({ const Value t42559[] = {f2553(({ const Value t42560[] = {own__24520, f2552(TX(438), kin6_24517, tone3_22288, z_24513, L5_22245, o_24512, lit__24518, ground9_22281, airy2_22286, st6_22190, here3_22215)}; call(G.edgeOf_2707, undefined, t42560, uint32_t(2)); }), L5_22245, z_24513, airy2_22286, st6_22190, here3_22215), Value(0.95)}; call(G.css2_2578, undefined, t42559, uint32_t(2)); }); Value metal_24523 = ({ const Value t42561[] = {f2553(({ const Value t42562[] = {f2552(TX(432), kin6_24517, tone3_22288, z_24513, L5_22245, o_24512, lit__24518, ground9_22281, airy2_22286, st6_22190, here3_22215), G.WHITE10_2655, Value((0.22 * num(get(L5_22245->v, NM(502), SITE(26948)))))}; call(G.mixc3_2579, undefined, t42562, uint32_t(3)); }), L5_22245, z_24513, airy2_22286, st6_22190, here3_22215), Value(0.9)}; call(G.css2_2578, undefined, t42561, uint32_t(2)); }); Value foot8_24524 = ({ const Value t42563[] = {f2553(({ const Value t42564[] = {own__24520, G.BLACK8_2658, Value(0.72)}; call(G.mixc3_2579, undefined, t42564, uint32_t(3)); }), L5_22245, z_24513, airy2_22286, st6_22190, here3_22215), Value(0.95)}; call(G.css2_2578, undefined, t42563, uint32_t(2)); }); Value pen7_24525 = ({ const Value t42565[] = {f2553(({ const Value t42566[] = {({ const Value t42567[] = {pale2_22283->v, G.WHITE10_2655, Value(0.3)}; call(G.mixc3_2579, undefined, t42567, uint32_t(3)); }), get(L5_22245->v, NM(104), SITE(26949)), Value((0.5 * num(get(L5_22245->v, NM(65), SITE(26950)))))}; call(G.mixc3_2579, undefined, t42566, uint32_t(3)); }), L5_22245, z_24513, airy2_22286, st6_22190, here3_22215), Value(0.95)}; call(G.css2_2578, undefined, t42565, uint32_t(2)); }); Value body3_24526 = ({ const Value t42568[] = {own__24520}; call(G.css2_2578, undefined, t42568, uint32_t(1)); }); bool on14_24527 = less(get(o_24512, NM(392), SITE(26951)), Value(0.3), 1); Value wink_24528 = ({ const Value t42571 = get(o_24512, NM(836), SITE(26952)); truthy(t42571) ? t42571 : ({ const Value t42570 = get(o_24512, NM(626), SITE(26953)); !truthy(t42570) ? t42570 : Value((Jmod(num(add(time_22202->v, Value((num(({ const Value t42569 = get(o_24512, NM(80), SITE(26954)); truthy(t42569) ? t42569 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_24529 = ({ const Value t42572 = get(o_24512, NM(399), SITE(26955)); !truthy(t42572) ? t42572 : Value((Jmod((num(time_22202->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_24512, NM(1518), SITE(26956)))) {
{
Value q2_24538 = ({ Value t42573 = G.ART2_708; element(t42573, get(o_24512, NM(152), SITE(26957))); }); Value x_24539 = f2592(get(o_24512, NM(103), SITE(26958)), z_24513, carX_22218, s2_22210, f3_22208, dz_22200); double y_24540 = f2593(({ const Value t42574[] = {get(o_24512, NM(103), SITE(26959))}; call(H7_24514, undefined, t42574, uint32_t(1)); }), z_24513, yh_22220, H0_22217, f3_22208, dz_22200); double g_24541 = (({ Value t42577 = ({ const Value t42575[] = {add(get(o_24512, NM(103), SITE(26960)), Value(1.0))}; call(H7_24514, undefined, t42575, uint32_t(1)); }); (num(t42577) - num(({ const Value t42576[] = {Value((num(get(o_24512, NM(103), SITE(26961))) - 1.0))}; call(H7_24514, undefined, t42576, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t42578 = c2_22187->v; invoke(t42578, NM(35), SITE(26962), nullptr, uint32_t(0)); });
(void)({ const Value t42579 = c2_22187->v; ({ const Value t42580[] = {x_24539, Value(y_24540)}; invoke(t42579, NM(187), SITE(26963), t42580, uint32_t(2)); }); });
(void)({ const Value t42581 = c2_22187->v; ({ const Value t42582[] = {Value((-std::atan(g_24541)))}; invoke(t42581, NM(279), SITE(26964), t42582, uint32_t(1)); }); });
double sh4_24542 = ((({ double t42584 = (-num(get(o_24512, NM(370), SITE(26965)))); (t42584 * num(({ Value t42583 = get(q2_24538, NM(166), SITE(26966)); add(t42583, get(q2_24538, NM(394), SITE(26967))); }))); }) / 2.0) * m3_24516);
(void)({ Value t42588 = c2_22187->v; Value t42589 = get(o_24512, NM(152), SITE(26968)); f2073(t42588, t42589, Value(sh4_24542), Value(0.0), Value(m3_24516), made(SHAPE(485), {get(o_24512, NM(370), SITE(26969)), ({ Value t42586; t42586 = ({ const Value t42587 = get(o_24512, NM(1232), SITE(26970)); if (t42587.none()) goto L42585; get(t42587, NM(186), SITE(26971)); }); L42585: t42586; })})); });
(void)({ Value t42599 = c2_22187->v; Value t42600 = get(o_24512, NM(152), SITE(26972)); f301(t42599, t42600, Value(sh4_24542), Value(0.0), Value(m3_24516), made(SHAPE(486), {get(o_24512, NM(370), SITE(26973)), f2548(get(o_24512, NM(103), SITE(26974)), x_24539, undefined, world_22189, L5_22245, facing_22232, sunX_22229, w_22192, near14_22339), pen7_24525, ({ const Value t42591 = o_24512; Value t42590 = get(t42591, NM(1232), SITE(26975)); if (!truthy(t42590)) { t42590 = ({ const Value t42592[] = {get(o_24512, NM(152), SITE(26977)), ({ const Value t42593 = get(o_24512, NM(80), SITE(26978)); truthy(t42593) ? t42593 : Value(0.0); })}; call(G.other_387, undefined, t42592, uint32_t(2)); }); set(t42591, NM(1232), t42590, SITE(26976)); } t42590; }), Value(function(w2556, "tone", 1, {Value(kin6_24517), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), z_24513, Value(reinterpret_cast<uint64_t>(L5_22245), 0), o_24512, Value(lit__24518), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), st6_22190, Value(reinterpret_cast<uint64_t>(here3_22215), 0)}, 2)), Value(({ Value t42595 = get(o_24512, NM(374), SITE(26979)); (num(t42595) / num(({ const Value t42594 = get(element(get(q2_24538, NM(236), SITE(26980)), 0.0), NM(61), SITE(26981)); truthy(t42594) ? t42594 : Value(0.33); }))); })), (truthy(mo_22194->v) ? ({ const Value t42596 = mo_22194->v; ({ const Value t42597[] = {get(o_24512, NM(296), SITE(26982)), get(element(get(q2_24538, NM(236), SITE(26983)), 0.0), NM(61), SITE(26984))}; invoke(t42596, NM(1589), SITE(26985), t42597, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t42598 = beam2_24515; truthy(t42598) ? t42598 : flash4_24529; }), Value(on14_24527), Value(!truthy(get(o_24512, NM(172), SITE(26986)))), Value(1.0)})); });
if (truthy(wink_24528)) {
for (Walk t42601(listed({get(q2_24538, NM(166), SITE(26987)), get(q2_24538, NM(394), SITE(26988))})); t42601.next();) { Value e_24544 = t42601.now();
{
double X_24545 = ({ double t42602 = (sh4_24542 + ((num(get(o_24512, NM(370), SITE(26989))) * num(e_24544)) * m3_24516)); (t42602 - (num((less(e_24544, Value(0.0), 1) ? get(o_24512, NM(370), SITE(26990)) : Value((-num(get(o_24512, NM(370), SITE(26991))))))) * 2.0)); });
(void)f2643(c2_22187->v, L5_22245, c2_22187, st6_22190, w_22192);
(void)({ const Value t42603 = TX(706); set(c2_22187->v, NM(27), t42603, SITE(26992)); t42603; });
(void)({ const Value t42604 = c2_22187->v; ({ const Value t42605[] = {Value((X_24545 - 1.5)), Value((((-0.68) * m3_24516) - 1.4)), Value(3.0), Value(2.8)}; invoke(t42604, NM(46), SITE(26993), t42605, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_24529)) {
{
(void)({ Value t42608 = c2_22187->v; (void)(({ double t42607 = (sh4_24542 + (({ Value t42606 = get(o_24512, NM(370), SITE(26994)); (num(t42606) * num(get(q2_24538, NM(166), SITE(26995)))); }) * m3_24516)); (t42607 - num(get(o_24512, NM(370), SITE(26996)))); })), f2643(t42608, L5_22245, c2_22187, st6_22190, w_22192); });
(void)({ const Value t42609 = TX(309); set(c2_22187->v, NM(27), t42609, SITE(26997)); t42609; });
(void)({ const Value t42610 = c2_22187->v; ({ const Value t42611[] = {Value(({ double t42613 = ((sh4_24542 + (({ Value t42612 = get(o_24512, NM(370), SITE(26998)); (num(t42612) * num(get(q2_24538, NM(166), SITE(26999)))); }) * m3_24516)) - 2.0); (t42613 - num(get(o_24512, NM(370), SITE(27000)))); })), Value(((-0.72) * m3_24516)), Value(4.0), Value(4.0)}; invoke(t42610, NM(46), SITE(27001), t42611, uint32_t(4)); }); });
}
}
(void)({ const Value t42614 = c2_22187->v; invoke(t42614, NM(40), SITE(27002), nullptr, uint32_t(0)); });
(void)f2554(q2_24538, c2_22187, o_24512, PX_22223, z_24513, PY_22224, H7_24514, m3_24516, L5_22245, time_22202, ink2_24522, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217, kin6_24517, tone3_22288, lit__24518, ground9_22281, airy2_22286, st6_22190, here3_22215);
return undefined;
}
}
Value T_2_24531 = (less(z_24513, Value(52.0), 1) ? null : ({ Value t42615 = get(o_24512, NM(103), SITE(27003)); f2548(t42615, f2592(get(o_24512, NM(103), SITE(27004)), z_24513, carX_22218, s2_22210, f3_22208, dz_22200), undefined, world_22189, L5_22245, facing_22232, sunX_22229, w_22192, near14_22339); }));
(void)({ Value t42627 = c2_22187->v; Value t42628 = ({ Obj* t42616 = object(19); copyInto(t42616, o_24512); t42616->put(NM(544), ({ const Value t42619 = ({ const Value t42617 = f2553(f2552(TX(2056), kin6_24517, tone3_22288, z_24513, L5_22245, o_24512, lit__24518, ground9_22281, airy2_22286, st6_22190, here3_22215), L5_22245, z_24513, airy2_22286, st6_22190, here3_22215); ({ const Value t42618[] = {Value(function(w2558, "", 1, {}, 2))}; invoke(t42617, NM(16), SITE(27005), t42618, uint32_t(1)); }); }); ({ const Value t42620[] = {TX(1)}; invoke(t42619, NM(17), SITE(27006), t42620, uint32_t(1)); }); })); t42616->put(NM(827), f2557(own__24520, T_2_24531, L5_22245, z_24513, airy2_22286, st6_22190, here3_22215, kin6_24517, tone3_22288, o_24512, lit__24518, ground9_22281)); t42616->put(NM(828), (truthy(get(o_24512, NM(1150), SITE(27008))) ? f2557(f2552(get(o_24512, NM(1150), SITE(27007)), kin6_24517, tone3_22288, z_24513, L5_22245, o_24512, lit__24518, ground9_22281, airy2_22286, st6_22190, here3_22215), T_2_24531, L5_22245, z_24513, airy2_22286, st6_22190, here3_22215, kin6_24517, tone3_22288, o_24512, lit__24518, ground9_22281) : null)); t42616->put(NM(549), get(L5_22245->v, NM(65), SITE(27009))); t42616->put(NM(372), Value(function(w2559, "tone", 1, {Value(kin6_24517), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), z_24513, Value(reinterpret_cast<uint64_t>(L5_22245), 0), o_24512, Value(lit__24518), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), st6_22190, Value(reinterpret_cast<uint64_t>(here3_22215), 0)}, 2))); t42616->put(NM(49), ink2_24522); t42616->put(NM(824), metal_24523); t42616->put(NM(191), foot8_24524); t42616->put(NM(204), body3_24526); t42616->put(NM(826), ({ const Value t42621[] = {f2552(({ const Value t42622 = get(o_24512, NM(1150), SITE(27010)); truthy(t42622) ? t42622 : get(o_24512, NM(193), SITE(27011)); }), kin6_24517, tone3_22288, z_24513, L5_22245, o_24512, lit__24518, ground9_22281, airy2_22286, st6_22190, here3_22215)}; call(G.css2_2578, undefined, t42621, uint32_t(1)); })); t42616->put(NM(65), ({ const Value t42623[] = {({ const Value t42624[] = {({ const Value t42625 = L5_22245->v; ({ const Value t42626[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t42625, NM(193), SITE(27012), t42626, uint32_t(1)); }); }), G.BLACK8_2658, Value(0.3)}; call(G.mixc3_2579, undefined, t42624, uint32_t(3)); })}; call(G.css2_2578, undefined, t42623, uint32_t(1)); })); t42616->put(NM(4), Value((less(z_24513, Value(52.0), 1) ? 0.8 : 1.1))); t42616->put(NM(489), beam2_24515); t42616->put(NM(392), Value(on14_24527)); t42616->put(NM(399), flash4_24529); t42616->put(NM(836), wink_24528); t42616->put(NM(412), Value((std::fabs(num(get(o_24512, NM(296), SITE(27013)))) * 0.03))); t42616->put(NM(507), time_22202->v); Value{t42616}; }); Value t42629 = Value(function(w2560, "", 1, {Value(reinterpret_cast<uint64_t>(PX_22223), 0), z_24513, Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0)}, 2)); f893(t42627, t42628, t42629, Value(function(w2561, "", 1, {Value(reinterpret_cast<uint64_t>(PY_22224), 0), z_24513, Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0)}, 2)), m3_24516, H7_24514); });
(void)f2554(null, c2_22187, o_24512, PX_22223, z_24513, PY_22224, H7_24514, m3_24516, L5_22245, time_22202, ink2_24522, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217, kin6_24517, tone3_22288, lit__24518, ground9_22281, airy2_22286, st6_22190, here3_22215);
(void)({ Value t42631; t42631 = ({ const Value t42632 = get(world_22189, NM(104), SITE(27014)); const Value t42633 = get(t42632, NM(1575), SITE(27015)); if (t42633.none()) goto L42630; ({ const Value t42634[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), o_24512, z_24513, H7_24514}; call(t42633, t42632, t42634, uint32_t(4)); }); }); L42630: t42631; });
return undefined;
}
// function 85670
Value w2694(const Call& c) { (void)c;   const double M7_22325 = num(c.fn->held_()[0]); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22322 = num(c.fn->held_()[2]); const Value A3_22328 = c.fn->held_()[3]; Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_22326 = c.fn->held_()[6]; Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22188 = c.fn->held_()[10]; Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_25240 = 0.0;
for (; (i_25240 <= M7_22325); (i_25240 = (i_25240 + 1.0))) {
{
double X_25241 = num(add(X0_22323->v, Value((i_25240 * dX_22322)))); Value z_25242 = add(element(A3_22328, i_25240), Value(4.6)); Value x_25243 = f2592(Value(X_25241), z_25242, carX_22218, s2_22210, f3_22208, dz_22200); double y_25244 = f2593(element(P15_22326, i_25240), z_25242, yh_22220, H0_22217, f3_22208, dz_22200);
if (truthy(i_25240)) { (void)({ const Value t43707 = c2_22187->v; ({ const Value t43708[] = {x_25243, Value(y_25244)}; invoke(t43707, NM(276), SITE(27611), t43708, uint32_t(2)); }); });
 } else { (void)({ const Value t43709 = c2_22187->v; ({ const Value t43710[] = {x_25243, Value(y_25244)}; invoke(t43709, NM(326), SITE(27612), t43710, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t43711 = c2_22187->v; ({ const Value t43712[] = {add(right3_22222->v, Value(20.0)), add(bot_22221->v, Value(2.0))}; invoke(t43711, NM(276), SITE(27613), t43712, uint32_t(2)); }); });
(void)({ const Value t43713 = c2_22187->v; ({ const Value t43714[] = {Value((num(get(box11_22188, NM(7), SITE(27614))) - 20.0)), add(bot_22221->v, Value(2.0))}; invoke(t43713, NM(276), SITE(27615), t43714, uint32_t(2)); }); });
(void)({ const Value t43715 = c2_22187->v; invoke(t43715, NM(277), SITE(27616), nullptr, uint32_t(0)); });
return undefined;
}
// X 86966
Value f2723(Value s2_25424, Value x_25370, double a2_25375, Value b_25376, Value w_25372) { 
return add(x_25370, Value((({ double t44141 = (num(s2_25424) - a2_25375); (t44141 / (num(b_25376) - a2_25375)); }) * num(w_25372))));
}
// free4 87000
Value f2732(double l2_25445, double t_25446, Value r4_25447, double b2_25448, Value ax2_25402, double ay2_25403) { Globals& G = *now_; 
return ({ const Value t44158[] = {Value(((({ double t44159 = ((l2_25445 - num(ax2_25402)) - 4.0); Jmax(Jmax(Jmax(t44159, ((num(ax2_25402) - 4.0) - num(r4_25447))), ((t_25446 - ay2_25403) + 1.0)), ((ay2_25403 - 8.0) - b2_25448)); }) - 0.5) / 6.0))}; call(G.clamp4_264, undefined, t44158, uint32_t(1)); });
}
// gab 88601
Value f2762(double a2_25595, double w2_25596, double H7_25597, double R6_25598, Value wall6_25599, Value roof6_25600, Value wood5_25601, Value walls2_25581, Value dim15_25576, Value css12_25570, Value mixc18_25571, Value K2_25564, Value o_25568, Value L5_25572, Value c2_25569, Value X_25578, Value Yb_25579, Value x_25565, Value m3_25567, Value y_25566) { 
(void)({ const Value t44474 = walls2_25581; ({ const Value t44475[] = {listed({Value(a2_25595), Value(w2_25596), Value(H7_25597), Value(R6_25598)})}; invoke(t44474, NM(2), SITE(28206), t44475, uint32_t(1)); }); });
(void)({ Value t44476 = listed({listed({Value(a2_25595), Value(0.0)}), listed({Value(a2_25595), Value(H7_25597)}), listed({Value((a2_25595 + (w2_25596 / 2.0))), Value((H7_25597 + R6_25598))}), listed({Value((a2_25595 + w2_25596)), Value(H7_25597)}), listed({Value((a2_25595 + w2_25596)), Value(0.0)})}); f2761(t44476, f2757(wall6_25599, css12_25570, mixc18_25571, K2_25564, o_25568, L5_25572), c2_25569, X_25578, Yb_25579, x_25565, m3_25567, y_25566); });
if (truthy(wood5_25601)) {
(void)({ Value t44477 = listed({listed({Value(a2_25595), Value((H7_25597 * 0.45))}), listed({Value(a2_25595), Value(H7_25597)}), listed({Value((a2_25595 + (w2_25596 / 2.0))), Value((H7_25597 + R6_25598))}), listed({Value((a2_25595 + w2_25596)), Value(H7_25597)}), listed({Value((a2_25595 + w2_25596)), Value((H7_25597 * 0.45))})}); f2761(t44477, f2757(wood5_25601, css12_25570, mixc18_25571, K2_25564, o_25568, L5_25572), c2_25569, X_25578, Yb_25579, x_25565, m3_25567, y_25566); });
}
(void)({ Value t44478 = listed({listed({Value((a2_25595 - 0.9)), Value((H7_25597 - 0.6))}), listed({Value((a2_25595 + (w2_25596 / 2.0))), Value(((H7_25597 + R6_25598) + 0.5))}), listed({Value(((a2_25595 + w2_25596) + 0.9)), Value((H7_25597 - 0.6))}), listed({Value((a2_25595 + (w2_25596 / 2.0))), Value(((H7_25597 + R6_25598) - 0.5))})}); f2761(t44478, f2758(roof6_25600, K2_25564, dim15_25576, css12_25570, mixc18_25571, o_25568, L5_25572), c2_25569, X_25578, Yb_25579, x_25565, m3_25567, y_25566); });
return undefined;
}
// function 89949
Value w2778(const Call& c) { (void)c;   const Value x_25671 = c.fn->held_()[0];  const Value t44617 = listOf(c[0]); Value a2_25673 = element(t44617, 0.0); Value r4_25674 = element(t44617, 1.0); 
return listed({Value((num(a2_25673) - num(x_25671))), r4_25674});
}
// function 90445
Value w2802(const Call& c) { (void)c;     Value q2_25866 = c[0]; 
return Value((truthy(get(q2_25866, NM(1501), SITE(28617))) ? 1.0 : 0.0));
}
// function 92661
Value w2925(const Call& c) { (void)c;     Value b_26656 = c[0]; 
return listed({listed({Value(0.0), b_26656}), listed({Value(21.0), b_26656})});
}
// function 93386
Value w2938(const Call& c) { (void)c;   const Value c2_26686 = c.fn->held_()[0];   
return ({ const Value t46996 = c2_26686; invoke(t46996, NM(204), SITE(29692), nullptr, uint32_t(0)); });
}
// foot8 97348
Value f2974(Value K4_27061, Value P16_27062, Value q3_27063, double H7_27047, double W9_27045) { Globals& G = *now_; 
return ({ const Value t47576[] = {K4_27061, P16_27062, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H7_27047 * 0.7))}), listed({Value(W9_27045), Value((H7_27047 * 0.7))}), listed({Value(W9_27045), Value(0.0)})}), q3_27063, Value(0.5)}; call(G.LIT5_2940, undefined, t47576, uint32_t(5)); });
}
// function 100776
Value w3083(const Call& c) { (void)c;     Value v_27844 = c[0]; 
return Value((num(v_27844) * 0.8));
}
// function 103951
Value w3199(const Call& c) { (void)c;      
return null;
}
// town2 104084
Value f3209(double X_28927, Value K2_28905) { Globals& G = *now_; 
return ({ const Value t51582[] = {K2_28905, Value(X_28927)}; call(G.homeAt_996, undefined, t51582, uint32_t(2)); });
}
// function 105878
Value w3269(const Call& c) { Globals& G = *now_; (void)c;   const Value ink2_29482 = c.fn->held_()[0]; const Value draw5_29463 = c.fn->held_()[1]; const Value r4_29485 = c.fn->held_()[2]; Box* i_29483 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G23_29462 = num(c.fn->held_()[4]); const double X_29484 = num(c.fn->held_()[5]);  Value K3_29491 = c[0]; Value P15_29492 = c[1]; 
(void)({ const double t52742 = 0.9; set(get(K3_29491, NM(186), SITE(33023)), NM(290), Value(t52742), SITE(33024)); t52742; });
(void)({ const Value t52743 = ink2_29482; set(get(K3_29491, NM(186), SITE(33025)), NM(289), t52743, SITE(33026)); t52743; });
(void)({ const Value t52744[] = {K3_29491, P15_29492, r4_29485, ({ const Value t52745[] = {K3_29491}; call(G.near6_3195, undefined, t52745, uint32_t(1)); }), i_29483->v, Value(G23_29462), Value(X_29484)}; call(draw5_29463, undefined, t52744, uint32_t(7)); });
return undefined;
}
// H7 112184
double f3352(double X_30273, Value sd_30261, Value F6_30260, Value n3_30243) { Globals& G = *now_; 
Value q2_30274 = f3351(X_30273, sd_30261, n3_30243, F6_30260);
return (less(q2_30274, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t54341[] = {sd_30261, Value(1767.0), Value(std::floor((X_30273 / num(F6_30260))))}; call(G.hash_268, undefined, t54341, uint32_t(3)); })))) : (less(q2_30274, Value(0.74), 0) ? 0.5 : 0.0));
}
// inside8 118047
Value f3546(Value K2_31635, Value Q6_31636) { Globals& G = *now_; 
const Value t57716 = Q6_31636; needObject(t57716); Value h4_31637 = get(t57716, NM(140), SITE(35970)); const Value t57717 = K2_31635; needObject(t57717); Value L5_31638 = get(t57717, NM(207), SITE(35971)); Value css12_31639 = get(t57717, NM(479), SITE(35972)); Value mixc18_31640 = get(t57717, NM(480), SITE(35973)); Value box11_31641 = get(t57717, NM(488), SITE(35974)); Value right3_31642 = get(t57717, NM(526), SITE(35975)); Value bot_31643 = get(t57717, NM(521), SITE(35976)); Value yh_31644 = get(t57717, NM(872), SITE(35977)); Value c2_31645 = get(t57717, NM(186), SITE(35978)); Value time_31646 = get(t57717, NM(507), SITE(35979)); Value day17_31647 = ({ const Value t57718[] = {get(K2_31635, NM(633), SITE(35980))}; call(G.lampDay_3706, undefined, t57718, uint32_t(1)); }); Value D11_31648 = get(h4_31637, NM(64), SITE(35981)); Value warm16_31651 = ({ Value t57719 = made(SHAPE(566), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t57719, get(h4_31637, NM(83), SITE(35982))); }); Value fog_31652 = ({ const Value t57720[] = {({ const Value t57721[] = {warm16_31651, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc18_31640, undefined, t57721, uint32_t(3)); }), warm16_31651, day17_31647}; call(mixc18_31640, undefined, t57720, uint32_t(3)); });
Value back6_31655 = ({ const Value t57722[] = {f3547(0.9, mixc18_31640, day17_31647), fog_31652, Value(0.5)}; call(mixc18_31640, undefined, t57722, uint32_t(3)); });
(void)({ const Value t57724 = ({ const Value t57723[] = {back6_31655}; call(css12_31639, undefined, t57723, uint32_t(1)); }); set(c2_31645, NM(27), t57724, SITE(35983)); t57724; });
(void)({ const Value t57725 = c2_31645; ({ const Value t57726[] = {get(box11_31641, NM(7), SITE(35984)), get(box11_31641, NM(8), SITE(35985)), Value((num(right3_31642) - num(get(box11_31641, NM(7), SITE(35986))))), Value((num(bot_31643) - num(get(box11_31641, NM(8), SITE(35987)))))}; invoke(t57725, NM(46), SITE(35988), t57726, uint32_t(4)); }); });
(void)({ yh_31644; undefined; });
{
Value z_31663 = D11_31648; double T6_31664 = 150.0; const Value t57728 = listOf(({ const Value t57727[] = {K2_31635, z_31663, Value(T6_31664)}; call(G.span3_3705, undefined, t57727, uint32_t(3)); })); Value x02_31665 = element(t57728, 0.0); Value x12_31666 = element(t57728, 1.0); double hi_31667 = Jmin(num(({ const Value t57729[] = {K2_31635, z_31663}; call(G.up2_3718, undefined, t57729, uint32_t(2)); })), 240.0);
{ double i_31668 = std::floor((num(x02_31665) / T6_31664));
for (; ({ double t57731 = i_31668; (t57731 <= std::ceil((num(x12_31666) / T6_31664))); }); (i_31668 = (i_31668 + 1.0))) {
{
double v_31669 = std::floor((num(({ const Value t57732[] = {get(h4_31637, NM(516), SITE(35989)), Value(7500.0), Value(i_31668)}; call(G.hash_268, undefined, t57732, uint32_t(3)); })) * 4.0)); double X_31670 = ((i_31668 + 0.5) * T6_31664);
(void)({ const Value t57733[] = {K2_31635, glue({TX(2335), get(h4_31637, NM(83), SITE(35990)), TX(254), get(h4_31637, NM(516), SITE(35991)), TX(254), Value(v_31669), TX(254), Value(hi_31667)}), Value((T6_31664 + 1.0)), Value((-4.0)), Value(hi_31667), ({ const Value t57734 = K2_31635; ({ const Value t57735[] = {Value(X_31670), z_31663}; invoke(t57734, NM(523), SITE(35992), t57735, uint32_t(2)); }); }), ({ const Value t57736 = K2_31635; ({ const Value t57737[] = {({ const Value t57738 = Q6_31636; ({ const Value t57739[] = {Value(X_31670)}; invoke(t57738, NM(611), SITE(35993), t57739, uint32_t(1)); }); }), z_31663}; invoke(t57736, NM(524), SITE(35994), t57737, uint32_t(2)); }); }), Value(({ Value t57740 = get(K2_31635, NM(116), SITE(35995)); (num(t57740) / num(add(z_31663, get(K2_31635, NM(517), SITE(35996))))); })), Value(function(w3551, "", 1, {Value(T6_31664), h4_31637, Value(v_31669)}, 2))}; call(G.lay2_7830, undefined, t57733, uint32_t(9)); });
}
} }
}
(void)({ Value t57743 = ({ const Value t57741[] = {f3547(0.8, mixc18_31640, day17_31647), fog_31652, Value(0.4)}; call(mixc18_31640, undefined, t57741, uint32_t(3)); }); f3452(K2_31635, Q6_31636, D11_31648, t57743, ({ const Value t57742[] = {f3548(0.8, mixc18_31640, day17_31647), fog_31652, Value(0.3)}; call(mixc18_31640, undefined, t57742, uint32_t(3)); })); });

if (equal(get(h4_31637, NM(83), SITE(35997)), TX(572))) {
{
{ double i_31674 = 0.0;
for (; (i_31674 < 3.0); (i_31674 = (i_31674 + 1.0))) {
(void)({ Value t57751 = ({ Value t57749 = get(h4_31637, NM(60), SITE(35998)); add(t57749, Value(({ double t57748 = ({ Value t57745 = get(h4_31637, NM(129), SITE(35999)); (num(t57745) - num(get(h4_31637, NM(60), SITE(36000)))); }); (t57748 * ({ double t57747 = (0.2 + (0.3 * i_31674)); (t57747 + (0.08 * num(({ const Value t57746[] = {get(h4_31637, NM(516), SITE(36001)), Value(i_31674)}; call(G.hash_268, undefined, t57746, uint32_t(2)); })))); })); }))); }); double t57752 = (num(D11_31648) - 6.0); f3460(K2_31635, Q6_31636, t57751, t57752, 22.0, 120.0, ({ Value t57750 = get(h4_31637, NM(516), SITE(36002)); add(t57750, Value(i_31674)); })); });
} }
(void)({ const Value t57753[] = {K2_31635, fog_31652, Value(0.2)}; call(G.haze_3719, undefined, t57753, uint32_t(3)); });
(void)f3449(K2_31635, Q6_31636, Value(690.0), f3550(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc18_31640, fog_31652, L5_31638), MISSING);
(void)f3448(K2_31635, Q6_31636, 690.0, made(SHAPE(567), {Value(330.0), Value(0.5)}));
(void)f3440(K2_31635, Q6_31636, Value(680.0), made(SHAPE(568), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f3445(K2_31635, Q6_31636, 624.0, made(SHAPE(569), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f3552(620.0, 0.7, K2_31635, Q6_31636, mixc18_31640, fog_31652, day17_31647);
(void)f3455(K2_31635, Q6_31636, 600.0, 190.0, day17_31647, MISSING);
(void)({ const Value t57754[] = {K2_31635, fog_31652, Value(0.16)}; call(G.haze_3719, undefined, t57754, uint32_t(3)); });
(void)f3449(K2_31635, Q6_31636, Value(500.0), f3550(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc18_31640, fog_31652, L5_31638), MISSING);
(void)f3456(K2_31635, Q6_31636, Value(505.0), MISSING);
(void)f3440(K2_31635, Q6_31636, Value(480.0), made(SHAPE(568), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f3445(K2_31635, Q6_31636, 424.0, made(SHAPE(569), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f3457(K2_31635, Q6_31636, 430.0, 44.0, undefined);
(void)f3552(420.0, 0.5, K2_31635, Q6_31636, mixc18_31640, fog_31652, day17_31647);
(void)f3455(K2_31635, Q6_31636, 400.0, 170.0, day17_31647, MISSING);
(void)({ const Value t57755[] = {K2_31635, fog_31652, Value(0.13)}; call(G.haze_3719, undefined, t57755, uint32_t(3)); });
(void)f3449(K2_31635, Q6_31636, Value(350.0), f3550(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc18_31640, fog_31652, L5_31638), MISSING);
(void)f3448(K2_31635, Q6_31636, 345.0, made(SHAPE(567), {Value(260.0), Value(0.42)}));
(void)f3440(K2_31635, Q6_31636, Value(330.0), made(SHAPE(568), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f3445(K2_31635, Q6_31636, 294.0, made(SHAPE(569), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f3552(290.0, 0.35, K2_31635, Q6_31636, mixc18_31640, fog_31652, day17_31647);
(void)f3455(K2_31635, Q6_31636, 270.0, 150.0, day17_31647, MISSING);
(void)({ const Value t57756[] = {K2_31635, fog_31652, Value(0.1)}; call(G.haze_3719, undefined, t57756, uint32_t(3)); });
(void)f3449(K2_31635, Q6_31636, Value(235.0), f3550(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc18_31640, fog_31652, L5_31638), MISSING);
(void)f3456(K2_31635, Q6_31636, Value(240.0), 0.7);
(void)f3440(K2_31635, Q6_31636, Value(220.0), made(SHAPE(568), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f3445(K2_31635, Q6_31636, 173.0, made(SHAPE(570), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f3552(170.0, 0.22, K2_31635, Q6_31636, mixc18_31640, fog_31652, day17_31647);
(void)({ const Value t57757[] = {K2_31635, fog_31652, Value(0.06)}; call(G.haze_3719, undefined, t57757, uint32_t(3)); });
(void)f3449(K2_31635, Q6_31636, Value(160.0), f3550(160.0, listed({Value(92.0), Value(112.0), Value(80.0)}), 0.14, mixc18_31640, fog_31652, L5_31638), MISSING);
(void)f3555(K2_31635, Q6_31636, 150.0, 0.7);
(void)f3440(K2_31635, Q6_31636, Value(140.0), made(SHAPE(571), {Value(40.0), Value(0.5), listed({Value(12.0), Value(40.0)})}));
(void)f3457(K2_31635, Q6_31636, 112.0, 15.0, made(SHAPE(3), {Value(1.0)}));
(void)f3449(K2_31635, Q6_31636, Value(105.0), f3550(105.0, listed({Value(98.0), Value(102.0), Value(98.0)}), 0.08, mixc18_31640, fog_31652, L5_31638), MISSING);
(void)f3456(K2_31635, Q6_31636, Value(104.0), 0.75);
(void)f3440(K2_31635, Q6_31636, Value(92.0), made(SHAPE(572), {TX(117), Value(46.0), Value(0.7), listed({Value(9.0), Value(17.0)})}));
(void)f3555(K2_31635, Q6_31636, 78.0, 0.6);
}
} else {
if (equal(get(h4_31637, NM(83), SITE(36003)), TX(599))) {
{
{ double i_31675 = 0.0;
for (; (i_31675 < 5.0); (i_31675 = (i_31675 + 1.0))) {
(void)({ Value t57767 = ({ Value t57763 = get(h4_31637, NM(60), SITE(36004)); add(t57763, Value(({ double t57762 = ({ Value t57759 = get(h4_31637, NM(129), SITE(36005)); (num(t57759) - num(get(h4_31637, NM(60), SITE(36006)))); }); (t57762 * ({ double t57761 = (0.1 + (0.2 * i_31675)); (t57761 + (0.08 * num(({ const Value t57760[] = {get(h4_31637, NM(516), SITE(36007)), Value(i_31675)}; call(G.hash_268, undefined, t57760, uint32_t(2)); })))); })); }))); }); double t57768 = (num(D11_31648) - 6.0); double t57769 = (10.0 + (16.0 * num(({ const Value t57764[] = {get(h4_31637, NM(516), SITE(36008)), Value(i_31675), Value(2.0)}; call(G.hash_268, undefined, t57764, uint32_t(3)); })))); double t57770 = (60.0 + (40.0 * num(({ const Value t57765[] = {get(h4_31637, NM(516), SITE(36009)), Value(i_31675), Value(3.0)}; call(G.hash_268, undefined, t57765, uint32_t(3)); })))); f3460(K2_31635, Q6_31636, t57767, t57768, t57769, t57770, ({ Value t57766 = get(h4_31637, NM(516), SITE(36010)); add(t57766, Value(i_31675)); })); });
} }
(void)({ const Value t57771[] = {K2_31635, fog_31652, Value(0.2)}; call(G.haze_3719, undefined, t57771, uint32_t(3)); });
(void)f3449(K2_31635, Q6_31636, Value(600.0), f3550(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc18_31640, fog_31652, L5_31638), MISSING);
(void)f3440(K2_31635, Q6_31636, Value(585.0), made(SHAPE(568), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f3445(K2_31635, Q6_31636, 544.0, made(SHAPE(569), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f3552(540.0, 0.65, K2_31635, Q6_31636, mixc18_31640, fog_31652, day17_31647);
(void)f3455(K2_31635, Q6_31636, 520.0, 200.0, day17_31647, MISSING);
(void)({ const Value t57772[] = {K2_31635, fog_31652, Value(0.12)}; call(G.haze_3719, undefined, t57772, uint32_t(3)); });
(void)f3555(K2_31635, Q6_31636, 500.0, 0.6);
(void)f3558(K2_31635, Q6_31636, day17_31647, fog_31652);
for (Walk t57773(listed({Value(330.0), Value(205.0)})); t57773.next();) { Value z_31676 = t57773.now();
{
(void)f3560(K2_31635, Q6_31636, z_31676, fog_31652);
(void)({ double t57774 = (num(z_31676) - 30.0); f3552(t57774, (num(z_31676) / 700.0), K2_31635, Q6_31636, mixc18_31640, fog_31652, day17_31647); });
(void)f3455(K2_31635, Q6_31636, (num(z_31676) - 40.0), 170.0, day17_31647, MISSING);
}
}
(void)f3564(K2_31635, Q6_31636, 255.0);
(void)f3566(K2_31635, Q6_31636);
(void)f3570(K2_31635, Q6_31636);
(void)f3449(K2_31635, Q6_31636, Value(62.0), f3549(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc18_31640, L5_31638), MISSING);
}
} else {
if (equal(get(h4_31637, NM(83), SITE(36011)), TX(2297))) {
{
(void)({ const Value t57775[] = {K2_31635, fog_31652, Value(0.16)}; call(G.haze_3719, undefined, t57775, uint32_t(3)); });

(void)f3449(K2_31635, Q6_31636, Value(330.0), f3550(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc18_31640, fog_31652, L5_31638), MISSING);
(void)f3553(325.0, 46.0, K2_31635, Q6_31636);
(void)f3554(300.0, 60.0, 26.0, 58.0, 0.8, K2_31635, Q6_31636);
(void)f3445(K2_31635, Q6_31636, 263.0, made(SHAPE(573), {TX(2336), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f3552(260.0, 0.6, K2_31635, Q6_31636, mixc18_31640, fog_31652, day17_31647);
(void)({ const Value t57776[] = {K2_31635, fog_31652, Value(0.12)}; call(G.haze_3719, undefined, t57776, uint32_t(3)); });
(void)f3449(K2_31635, Q6_31636, Value(215.0), f3550(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc18_31640, fog_31652, L5_31638), MISSING);
(void)f3554(205.0, 52.0, 18.0, 46.0, 0.7, K2_31635, Q6_31636);
(void)f3457(K2_31635, Q6_31636, 180.0, 9.0, made(SHAPE(3), {Value(1.0)}));
(void)f3552(160.0, 0.4, K2_31635, Q6_31636, mixc18_31640, fog_31652, day17_31647);
(void)({ const Value t57777[] = {K2_31635, fog_31652, Value(0.07)}; call(G.haze_3719, undefined, t57777, uint32_t(3)); });
(void)f3449(K2_31635, Q6_31636, Value(142.0), f3550(142.0, listed({Value(60.0), Value(60.0), Value(72.0)}), 0.1, mixc18_31640, fog_31652, L5_31638), MISSING);
(void)f3553(140.0, 11.0, K2_31635, Q6_31636);
(void)f3571(K2_31635, Q6_31636, 120.0);
(void)f3554(108.0, 44.0, 8.0, 26.0, 0.6, K2_31635, Q6_31636);
(void)f3440(K2_31635, Q6_31636, Value(100.0), made(SHAPE(572), {TX(117), Value(130.0), Value(0.4), listed({Value(5.0), Value(8.0)})}));
(void)f3449(K2_31635, Q6_31636, Value(84.0), f3549(listed({Value(64.0), Value(62.0), Value(70.0)}), mixc18_31640, L5_31638), MISSING);
(void)f3554(72.0, 38.0, 3.0, 12.0, 0.6, K2_31635, Q6_31636);
(void)f3552(66.0, 0.15, K2_31635, Q6_31636, mixc18_31640, fog_31652, day17_31647);
}
} else {
{
(void)({ const Value t57778[] = {K2_31635, fog_31652, Value(0.2)}; call(G.haze_3719, undefined, t57778, uint32_t(3)); });
(void)f3449(K2_31635, Q6_31636, Value(420.0), f3550(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc18_31640, fog_31652, L5_31638), MISSING);
(void)f3440(K2_31635, Q6_31636, Value(410.0), made(SHAPE(571), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f3552(360.0, 0.6, K2_31635, Q6_31636, mixc18_31640, fog_31652, day17_31647);
(void)f3455(K2_31635, Q6_31636, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_31647)))), 0.3);
(void)({ const Value t57779[] = {K2_31635, fog_31652, Value(0.14)}; call(G.haze_3719, undefined, t57779, uint32_t(3)); });
(void)f3449(K2_31635, Q6_31636, Value(290.0), f3550(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc18_31640, fog_31652, L5_31638), MISSING);
(void)f3440(K2_31635, Q6_31636, Value(280.0), made(SHAPE(571), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f3572(K2_31635, Q6_31636, 240.0, 46.0);
(void)f3552(210.0, 0.35, K2_31635, Q6_31636, mixc18_31640, fog_31652, day17_31647);
(void)({ const Value t57780[] = {K2_31635, fog_31652, Value(0.08)}; call(G.haze_3719, undefined, t57780, uint32_t(3)); });
(void)f3449(K2_31635, Q6_31636, Value(190.0), f3550(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc18_31640, fog_31652, L5_31638), MISSING);
(void)f3440(K2_31635, Q6_31636, Value(180.0), made(SHAPE(571), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f3575(K2_31635, Q6_31636, 140.0);
(void)f3449(K2_31635, Q6_31636, Value(122.0), f3549(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc18_31640, L5_31638), MISSING);
(void)f3456(K2_31635, Q6_31636, Value(126.0), 0.5);
(void)f3440(K2_31635, Q6_31636, Value(104.0), made(SHAPE(571), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f3572(K2_31635, Q6_31636, 88.0, 19.0);
{ double k_31686 = std::floor(((num(get(K2_31635, NM(103), SITE(36012))) - 150.0) / 140.0));
for (; ({ double t57782 = (k_31686 * 140.0); less(Value(t57782), add(get(K2_31635, NM(103), SITE(36013)), Value(240.0)), 0); }); (k_31686 = (k_31686 + 1.0))) {
(void)({ double t57785 = ((k_31686 * 140.0) + 40.0); Value t57786 = add(({ const Value t57783 = Q6_31636; ({ const Value t57784[] = {Value(((k_31686 * 140.0) + 40.0))}; invoke(t57783, NM(611), SITE(36014), t57784, uint32_t(1)); }); }), Value(10.0)); f3461(K2_31635, t57785, 104.0, t57786, 1.4, (5.0 + double(i32(k_31686) & i32(15.0)))); });
} }
}
}
}
}
if (truthy(get(K2_31635, NM(1728), SITE(36015)))) {
return undefined;
}
(void)f3478(K2_31635, Q6_31636);
(void)({ Value t57788 = ({ const Value t57787[] = {f3547(0.0, mixc18_31640, day17_31647), G.BLACK17_3703, Value(0.12)}; call(mixc18_31640, undefined, t57787, uint32_t(3)); }); f3452(K2_31635, Q6_31636, Value(41.0), t57788, f3548(0.0, mixc18_31640, day17_31647)); });
return undefined;
}
// add11 118746
Value f3618(Value Q6_32141, Value X0_32136, Value X1_32137, Value world_32138, Value out10_32135, Value K2_32134) { Globals& G = *now_; 
{ Box* X_32142 = box(Value((std::ceil(((Jmax(num(X0_32136), num(({ const Value t58908 = Q6_32141; ({ const Value t58909[] = {Value(37.0)}; invoke(t58908, NM(60), SITE(36754), t58909, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t58907 = false;; t58907 = true) { if (t58907) { X_32142 = box(X_32142->v); (void)(X_32142->v = add(X_32142->v, Value(32.0)));
 } if (!({ Value t58912 = X_32142->v; less(t58912, Value((Jmin(num(X1_32137), num(({ const Value t58910 = Q6_32141; ({ const Value t58911[] = {Value(37.0)}; invoke(t58910, NM(129), SITE(36755), t58911, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t58915 = X_32142->v; less(t58915, add(({ const Value t58913 = Q6_32141; ({ const Value t58914[] = {Value(37.0)}; invoke(t58913, NM(60), SITE(36756), t58914, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t58918 = X_32142->v; less(t58918, Value((num(({ const Value t58916 = Q6_32141; ({ const Value t58917[] = {Value(37.0)}; invoke(t58916, NM(129), SITE(36757), t58917, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t58919[] = {world_32138, X_32142->v}; call(G.lockAt_3613, undefined, t58919, uint32_t(2)); })))) {
(void)({ const Value t58920 = out10_32135; ({ const Value t58921[] = {listed({Value(37.3), Value(function(w3619, "", 0, {K2_32134, Value(reinterpret_cast<uint64_t>(X_32142), 0), Q6_32141}, 2))})}; invoke(t58920, NM(2), SITE(36758), t58921, uint32_t(1)); }); });
}
} }
return undefined;
}
// bent 118797
Value f3630(double v_32179, double d_32180, double g_32181) { Globals& G = *now_; if (missing(g_32181)) g_32181 = 0.0; 
Value sun_32182 = ({ const Value t58940[] = {Value((-5.2)), ({ const Value t58941[] = {Value(2.4), Value(17.0), Value(g_32181)}; call(G.mix3_265, undefined, t58941, uint32_t(3)); }), Value(d_32180)}; call(G.mix3_265, undefined, t58940, uint32_t(3)); });
return made(SHAPE(582), {Value(function(w3631, "before", 1, {sun_32182, Value(v_32179)}, 2)), Value(function(w3632, "after", 2, {Value(v_32179), Value(d_32180)}, 0))});
}
// baybridge 123358
Value f3837(Value K2_33884, Value X_33885, double D11_33886) { Globals& G = *now_; if (missing(D11_33886)) D11_33886 = 960.0; 
const Value t62489 = K2_33884; needObject(t62489); Value L5_33887 = get(t62489, NM(207), SITE(38958)); Value mixc18_33888 = get(t62489, NM(480), SITE(38959)); Value css12_33889 = get(t62489, NM(479), SITE(38960)); Value tone3_33890 = get(t62489, NM(372), SITE(38961)); double m3_33891 = ({ Value t62490 = get(K2_33884, NM(116), SITE(38962)); (num(t62490) / num(add(Value(D11_33886), get(K2_33884, NM(517), SITE(38963))))); }); Value x_33892 = ({ const Value t62491 = K2_33884; ({ const Value t62492[] = {X_33885, Value(D11_33886)}; invoke(t62491, NM(523), SITE(38964), t62492, uint32_t(2)); }); }); double W9_33893 = 760.0;
if ((less(x_33892, Value((num(get(get(K2_33884, NM(488), SITE(38965)), NM(7), SITE(38966))) - (W9_33893 * m3_33891))), 0) || less(x_33892, add(get(K2_33884, NM(526), SITE(38967)), Value((W9_33893 * m3_33891))), 1))) {
return undefined;
}
Value n3_33894 = ({ const Value t62493[] = {K2_33884}; call(G.eve3_3928, undefined, t62493, uint32_t(1)); }); double dim15_33895 = (0.3 * (1.0 - num(get(L5_33887, NM(502), SITE(38968))))); Value pale2_33896 = ({ const Value t62494[] = {({ const Value t62495[] = {({ const Value t62496[] = {({ const Value t62497[] = {Value(D11_33886), ({ const Value t62498 = L5_33887; ({ const Value t62499[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t62498, NM(193), SITE(38969), t62499, uint32_t(1)); }); })}; call(tone3_33890, undefined, t62497, uint32_t(2)); }), get(L5_33887, NM(104), SITE(38970)), Value(dim15_33895)}; call(mixc18_33888, undefined, t62496, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_33894)))}; call(mixc18_33888, undefined, t62495, uint32_t(3)); })}; call(css12_33889, undefined, t62494, uint32_t(1)); }); Value steel_33897 = ({ const Value t62500[] = {({ const Value t62501[] = {({ const Value t62502[] = {({ const Value t62503[] = {Value(D11_33886), ({ const Value t62504 = L5_33887; ({ const Value t62505[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t62504, NM(193), SITE(38971), t62505, uint32_t(1)); }); })}; call(tone3_33890, undefined, t62503, uint32_t(2)); }), get(L5_33887, NM(104), SITE(38972)), Value(dim15_33895)}; call(mixc18_33888, undefined, t62502, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_33894)))}; call(mixc18_33888, undefined, t62501, uint32_t(3)); })}; call(css12_33889, undefined, t62500, uint32_t(1)); }); Value P15_33898 = ({ const Value t62506[] = {K2_33884, x_33892, ({ const Value t62507 = K2_33884; ({ const Value t62508[] = {Value(0.0), Value(D11_33886)}; invoke(t62507, NM(524), SITE(38973), t62508, uint32_t(2)); }); }), Value(m3_33891), TX(308)}; call(G.pen6_3919, undefined, t62506, uint32_t(5)); }); double T6_33899 = 285.0; Value cab3_33900 = Value(array()); Value han_33901 = Value(array()); Value beads_33902 = Value(array());
{ double a2_33907 = (-399.0);
for (; (a2_33907 <= 399.0); (void)(a2_33907 = (a2_33907 + 14.25))) {
{
(void)({ const Value t62510 = cab3_33900; ({ const Value t62511[] = {listed({Value(a2_33907), f3838(a2_33907, T6_33899)})}; invoke(t62510, NM(2), SITE(38974), t62511, uint32_t(1)); }); });
if ((std::fabs(a2_33907) < 392.0)) {
{
(void)({ const Value t62512 = han_33901; ({ const Value t62513[] = {listed({listed({Value(a2_33907), f3838(a2_33907, T6_33899)}), listed({Value(a2_33907), Value(55.0)})})}; invoke(t62512, NM(2), SITE(38975), t62513, uint32_t(1)); }); });
(void)({ const Value t62514 = beads_33902; ({ const Value t62515[] = {listed({Value(a2_33907), f3838(a2_33907, T6_33899)})}; invoke(t62514, NM(2), SITE(38976), t62515, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t62516 = P15_33898; ({ const Value t62517[] = {listed({listed({Value((-W9_33893)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W9_33893), Value(4.0)}), listed({Value(W9_33893), Value(0.0)}), listed({Value((W9_33893 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W9_33893) + 40.0)), Value(0.0)}), listed({Value((-W9_33893)), Value(0.0)})}), steel_33897, Value(false)}; invoke(t62516, NM(487), SITE(38977), t62517, uint32_t(3)); }); });
(void)({ const Value t62518 = P15_33898; ({ const Value t62519[] = {listed({listed({listed({Value((-W9_33893)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W9_33893), Value(8.0)})})}), pale2_33896, Value(Jmax(1.0, (3.0 * m3_33891)))}; invoke(t62518, NM(210), SITE(38978), t62519, uint32_t(3)); }); });
{ double a2_33908 = ((-W9_33893) + 90.0);
for (; (a2_33908 < W9_33893); (void)(a2_33908 = (a2_33908 + 60.0))) {
if ((std::fabs(a2_33908) > 405.0)) {
(void)({ const Value t62521 = P15_33898; ({ const Value t62522[] = {Value((a2_33908 - 3.0)), Value(0.0), Value(6.0), ({ const Value t62523[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_33908) - 399.0) / (W9_33893 - 399.0)))}; call(G.mix3_265, undefined, t62523, uint32_t(3)); }), steel_33897, Value(false)}; invoke(t62521, NM(488), SITE(38979), t62522, uint32_t(6)); }); });
}
} }
Value tr_33904 = Value(array());
{ double a2_33909 = (-399.0);
for (; (a2_33909 < 399.0); (void)(a2_33909 = (a2_33909 + 14.25))) {
(void)({ const Value t62525 = tr_33904; ({ const Value t62526[] = {listed({listed({Value(a2_33909), Value(44.0)}), listed({Value((a2_33909 + 7.0)), Value(52.0)}), listed({Value((a2_33909 + 14.25)), Value(44.0)})})}; invoke(t62525, NM(2), SITE(38980), t62526, uint32_t(1)); }); });
} }
(void)({ const Value t62527 = P15_33898; ({ const Value t62528[] = {tr_33904, ({ const Value t62529[] = {({ const Value t62530[] = {get(L5_33887, NM(104), SITE(38981)), get(L5_33887, NM(506), SITE(38982)), Value(0.4)}; call(mixc18_33888, undefined, t62530, uint32_t(3)); }), Value(0.5)}; call(css12_33889, undefined, t62529, uint32_t(2)); }), Value(0.5)}; invoke(t62527, NM(210), SITE(38983), t62528, uint32_t(3)); }); });
(void)({ const Value t62531 = P15_33898; ({ const Value t62532[] = {han_33901, pale2_33896, Value(0.45)}; invoke(t62531, NM(210), SITE(38984), t62532, uint32_t(3)); }); });
(void)({ const Value t62533 = P15_33898; ({ const Value t62534[] = {listed({cab3_33900}), pale2_33896, Value(Jmax(1.0, (2.2 * m3_33891)))}; invoke(t62533, NM(210), SITE(38985), t62534, uint32_t(3)); }); });
for (Walk t62535(listed({Value((-1.0)), Value(1.0)})); t62535.next();) { Value d_33910 = t62535.now();
{
(void)({ const Value t62536 = P15_33898; ({ const Value t62537[] = {listed({listed({Value(((num(d_33910) * T6_33899) - 9.0)), Value(0.0)}), listed({Value(((num(d_33910) * T6_33899) - 5.0)), Value(126.0)}), listed({Value(((num(d_33910) * T6_33899) - 1.6)), Value(126.0)}), listed({Value(((num(d_33910) * T6_33899) - 3.6)), Value(0.0)})}), pale2_33896, Value(false)}; invoke(t62536, NM(487), SITE(38986), t62537, uint32_t(3)); }); });
(void)({ const Value t62538 = P15_33898; ({ const Value t62539[] = {listed({listed({Value(((num(d_33910) * T6_33899) + 9.0)), Value(0.0)}), listed({Value(((num(d_33910) * T6_33899) + 5.0)), Value(126.0)}), listed({Value(((num(d_33910) * T6_33899) + 1.6)), Value(126.0)}), listed({Value(((num(d_33910) * T6_33899) + 3.6)), Value(0.0)})}), pale2_33896, Value(false)}; invoke(t62538, NM(487), SITE(38987), t62539, uint32_t(3)); }); });
for (Walk t62540(listed({Value(62.0), Value(96.0), Value(118.0)})); t62540.next();) { Value h4_33911 = t62540.now();
(void)({ const Value t62541 = P15_33898; ({ const Value t62542[] = {Value(((num(d_33910) * T6_33899) - 6.0)), h4_33911, Value(12.0), Value(4.0), pale2_33896, Value(false)}; invoke(t62541, NM(488), SITE(38988), t62542, uint32_t(6)); }); });
}
(void)({ const Value t62543 = P15_33898; ({ const Value t62544[] = {Value(((num(d_33910) * T6_33899) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_33897, Value(false)}; invoke(t62543, NM(488), SITE(38989), t62544, uint32_t(6)); }); });
}
}
if (less(n3_33894, Value(0.03), 1)) {
{
Value d_33912 = ({ const Value t62545[] = {K2_33884}; call(G.dayOf2_3916, undefined, t62545, uint32_t(1)); }); Value q2_33913 = ((less(d_33912, Value(80.0), 1) && less(d_33912, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_33914 = ({ Value t62547 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t62547, Jmod(std::floor((num(({ const Value t62546[] = {K2_33884}; call(G.hourOf_3917, undefined, t62546, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t62548[] = {K2_33884, P15_33898, ({ const Value t62549 = beads_33902; ({ const Value t62550[] = {Value(function(w3839, "", 2, {}, 2))}; invoke(t62549, NM(70), SITE(38990), t62550, uint32_t(1)); }); }), ((less(d_33912, Value(334.0), 1) || less(d_33912, Value(6.0), 0)) ? q22_33914 : q2_33913), n3_33894, Value(1.1)}; call(G.lampRow_3258, undefined, t62548, uint32_t(6)); });
const Value t62551 = K2_33884; needObject(t62551); Value c2_33915 = get(t62551, NM(186), SITE(38991));
(void)({ const Value t62553 = ({ const Value t62552[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_33894)))}; call(css12_33889, undefined, t62552, uint32_t(2)); }); set(c2_33915, NM(27), t62553, SITE(38992)); t62553; });
{ double e_33918 = 0.0;
for (; (e_33918 < 26.0); (e_33918 = (e_33918 + 1.0))) {
{
double u_33919 = (Jmod((Jmod(({ double t62558 = ({ double t62556 = ({ Value t62555 = get(K2_33884, NM(507), SITE(38993)); (num(t62555) * (truthy(double(i32(e_33918) & i32(1.0))) ? 17.0 : (-15.0))); }); (t62556 + (e_33918 * 61.0)); }); (t62558 + (9.0 * num(({ const Value t62557[] = {Value(4.0), Value(e_33918)}; call(G.hash_268, undefined, t62557, uint32_t(2)); })))); }), (2.0 * W9_33893)) + (2.0 * W9_33893)), (2.0 * W9_33893)) - W9_33893);
(void)({ const Value t62562 = ({ const Value t62559[] = {(truthy(double(i32(e_33918) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t62561 = (0.85 * num(n3_33894)); (t62561 * num(({ const Value t62560[] = {Value(((W9_33893 - std::fabs(u_33919)) / 80.0))}; call(G.clamp4_264, undefined, t62560, uint32_t(1)); }))); }))}; call(css12_33889, undefined, t62559, uint32_t(2)); }); set(c2_33915, NM(27), t62562, SITE(38994)); t62562; });
(void)({ const Value t62563 = c2_33915; ({ const Value t62564[] = {({ const Value t62565 = P15_33898; ({ const Value t62566[] = {Value(u_33919)}; invoke(t62565, NM(481), SITE(38995), t62566, uint32_t(1)); }); }), Value((num(({ const Value t62567 = P15_33898; ({ const Value t62568[] = {({ const Value t62569[] = {Value(54.0), Value(10.0), ({ const Value t62570[] = {Value(std::fabs(u_33919)), Value(399.0), Value(W9_33893)}; call(G.ease_267, undefined, t62570, uint32_t(3)); })}; call(G.mix3_265, undefined, t62569, uint32_t(3)); })}; invoke(t62567, NM(485), SITE(38996), t62568, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t62563, NM(46), SITE(38997), t62564, uint32_t(4)); }); });
}
} }
for (Walk t62571(listed({Value((-1.0)), Value(1.0)})); t62571.next();) { Value e_33920 = t62571.now();
{
(void)({ const Value t62572[] = {K2_33884, ({ const Value t62573 = P15_33898; ({ const Value t62574[] = {Value((num(e_33920) * T6_33899))}; invoke(t62573, NM(481), SITE(38998), t62574, uint32_t(1)); }); }), ({ const Value t62575 = P15_33898; ({ const Value t62576[] = {Value(90.0)}; invoke(t62575, NM(485), SITE(38999), t62576, uint32_t(1)); }); }), Value((60.0 * m3_33891)), G.WHITE25_3908, Value((0.3 * num(n3_33894)))}; call(G.glow3_3199, undefined, t62572, uint32_t(6)); });
(void)({ const Value t62577[] = {K2_33884, ({ const Value t62578 = P15_33898; ({ const Value t62579[] = {Value((num(e_33920) * T6_33899))}; invoke(t62578, NM(481), SITE(39000), t62579, uint32_t(1)); }); }), ({ const Value t62580 = K2_33884; ({ const Value t62581[] = {Value(0.0), Value(D11_33886)}; invoke(t62580, NM(524), SITE(39001), t62581, uint32_t(2)); }); }), Value((12.0 * m3_33891)), Value(26.0), G.WHITE25_3908, Value((0.3 * num(n3_33894)))}; call(G.mirror8_4003, undefined, t62577, uint32_t(7)); });
}
}
}
}
return undefined;
}
// function 130160
Value w4166(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36286 = c.fn->held_()[0]; const Value wall6_36321 = c.fn->held_()[1];  Value e_36322 = c[0]; 
return ({ const Value t68224[] = {({ const Value t68225[] = {sc_36286, get(e_36322, NM(1204), SITE(41984))}; call(G.A__4232, undefined, t68225, uint32_t(2)); }), ({ const Value t68226[] = {listed({Value(255.0), Value(240.0), Value(205.0)}), get(get(e_36322, NM(1204), SITE(41985)), NM(259), SITE(41986))}; call(G.dim6_4215, undefined, t68226, uint32_t(2)); }), Value((0.9 * Jmax(num(wall6_36321), num(get(get(e_36322, NM(1204), SITE(41987)), NM(61), SITE(41988))))))}; call(G.mixc7_4214, undefined, t68224, uint32_t(3)); });
}
// dress7 130481
Value f4233(Value sc_36681, Value out10_36682, Value S03_36683, Value S110_36684, Value all6_36685, Value bri_36686) { Globals& G = *now_; 
Value w_36687 = get(sc_36681, NM(4), SITE(42389)); Value st6_36688 = get(sc_36681, NM(268), SITE(42390)); Value sd_36689 = get(w_36687, NM(516), SITE(42391)); const Value t68721 = listOf(({ const Value t68720 = ({ Value t68719 = G.ON_4253; element(t68719, get(get(w_36687, NM(104), SITE(42392)), NM(80), SITE(42393))); }); truthy(t68720) ? t68720 : get(G.ON_4253, NM(816), SITE(42394)); })); Value green5_36690 = element(t68721, 0.0); Value land3_36691 = get(sc_36681, NM(104), SITE(42395)); Value g_36692 = ({ const Value t68722 = st6_36688; ({ const Value t68723[] = {Value(9.0), add(S03_36683, Value(50.0))}; invoke(t68722, NM(1809), SITE(42396), t68723, uint32_t(2)); }); }); Value look7_36693 = ({ Value t68725 = (less(get(sc_36681, NM(559), SITE(42397)), Value(0.25), 1) ? TX(2290) : TX(2)); add(t68725, ({ const Value t68724 = get(st6_36688, NM(1468), SITE(42398)); truthy(t68724) ? t68724 : TX(2); })); }); double thin4_36694 = (equal(get(get(w_36687, NM(104), SITE(42401)), NM(80), SITE(42402)), TX(48)) ? 0.8 : (equal(get(get(w_36687, NM(104), SITE(42399)), NM(80), SITE(42400)), TX(487)) ? 0.5 : 1.0)); bool sand__36695 = (equal(get(get(w_36687, NM(104), SITE(42403)), NM(80), SITE(42404)), TX(48)) && !truthy(get(sc_36681, NM(548), SITE(42405)))); double near14_36696 = (((equal(get(get(w_36687, NM(104), SITE(42406)), NM(80), SITE(42407)), TX(527)) || equal(get(get(w_36687, NM(104), SITE(42408)), NM(80), SITE(42409)), TX(531))) || sand__36695) ? 0.72 : 1.0);
for (Walk t68726(bri_36686); t68726.next();) { Value b_36697 = t68726.now();
{
const Value t68730 = listOf(({ const Value t68727 = w_36687; ({ const Value t68728[] = {Value((num(({ Value t68729 = get(b_36697, NM(103), SITE(42410)); add(t68729, get(b_36697, NM(101), SITE(42411))); })) / 2.0))}; invoke(t68727, NM(658), SITE(42412), t68728, uint32_t(1)); }); })); Value wa_36698 = element(t68730, 0.0); Value wb_36699 = element(t68730, 1.0); Value wt_36700 = element(t68730, 2.0); Value wash__36701 = (less(wt_36700, Value(0.5), 0) ? wa_36698 : wb_36699); bool hill__36702 = (equal(get(get(w_36687, NM(104), SITE(42413)), NM(80), SITE(42414)), TX(527)) && !!truthy(get(element(get(land3_36691, NM(619), SITE(42415)), wash__36701), NM(1679), SITE(42416))));
if (truthy(({ const Value t68733 = ({ const Value t68732 = ({ const Value t68731 = get(b_36697, NM(137), SITE(42417)); truthy(t68731) ? t68731 : Value(less(get(b_36697, NM(693), SITE(42418)), Value(7.0), 0)); }); truthy(t68732) ? t68732 : Value(less(S110_36684, Value((num(get(b_36697, NM(103), SITE(42419))) - 150.0)), 0)); }); truthy(t68733) ? t68733 : Value(less(S03_36683, add(get(b_36697, NM(101), SITE(42420)), Value(150.0)), 1)); }))) {
continue;
}
{ Box* j_36703 = box(Value(0.0)); double d_36704 = 5.0;
for (bool t68735 = false;; t68735 = true) { if (t68735) { j_36703 = box(j_36703->v); (j_36703->v = Value((num(j_36703->v) + 1.0)));
(void)(d_36704 = ({ double t68734 = d_36704; (t68734 + ((5.0 + (d_36704 * 0.05)) * near14_36696)); }));
 } if (!(d_36704 < 330.0)) break;
for (Walk t68736(listed({Value((-1.0)), Value(1.0)})); t68736.next();) { Value side8_36705 = t68736.now();
{
double G23_36706 = ((5.0 + (d_36704 * 0.045)) * near14_36696);
{ Box* i_36707 = box(Value(std::ceil((num(S03_36683) / G23_36706))));
for (bool t68737 = false;; t68737 = true) { if (t68737) { i_36707 = box(i_36707->v); (i_36707->v = Value((num(i_36707->v) + 1.0)));
 } if (!less(Value((num(i_36707->v) * G23_36706)), S110_36684, 0)) break;
{
if (less(({ const Value t68738 = get(out10_36682, NM(1810), SITE(42421)); truthy(t68738) ? t68738 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r4_36708 = Value(function(w4234, "r4", 1, {sd_36689, Value(reinterpret_cast<uint64_t>(i_36707), 0), Value(reinterpret_cast<uint64_t>(j_36703), 0), side8_36705}, 2)); double X_36709 = ({ double t68740 = (num(S110_36684) - 0.01); Jmin(t68740, (num(({ Value t68739 = i_36707->v; add(t68739, Value((0.9 * num(f4234(Value(0.0), sd_36689, i_36707, j_36703, side8_36705))))); })) * G23_36706)); }); double D11_36710 = ({ double t68741 = d_36704; (t68741 * (1.0 + (0.1 * (num(f4234(Value(1.0), sd_36689, i_36707, j_36703, side8_36705)) - 0.5)))); }); double z_36711 = ((less(side8_36705, Value(0.0), 0) ? 36.0 : 49.0) + D11_36710); Value own__36712 = ({ const Value t68742 = land3_36691; ({ const Value t68743[] = {Value(X_36709), Value(z_36711), side8_36705}; invoke(t68742, NM(531), SITE(42422), t68743, uint32_t(3)); }); });
if ((less(own__36712, Value(1.5), 0) && (((near14_36696 == 1.0) || (D11_36710 > 45.0)) || ({ double t68745 = std::fabs((X_36709 - (num(({ Value t68744 = get(b_36697, NM(103), SITE(42423)); add(t68744, get(b_36697, NM(101), SITE(42424))); })) / 2.0))); (t68745 > ((num(get(b_36697, NM(85), SITE(42425))) / 2.0) + 40.0)); })))) {
continue;
}
Value p_36713 = ({ const Value t68746 = sc_36681; ({ const Value t68747[] = {Value(X_36709), out10_36682}; invoke(t68746, NM(178), SITE(42426), t68747, uint32_t(2)); }); }); Value edge8_36714 = (less(side8_36705, Value(0.0), 0) ? get(p_36713, NM(768), SITE(42427)) : get(p_36713, NM(774), SITE(42428))); Value o_36715 = add(edge8_36714, Value(D11_36710));
if (((((X_36709 > (num(get(b_36697, NM(103), SITE(42429))) - 2.0)) && less(Value(X_36709), add(get(b_36697, NM(101), SITE(42430)), Value(2.0)), 0)) && (D11_36710 < 4.0)) || ((D11_36710 < 13.0) && ({ Value t68748 = f4234(Value(8.0), sd_36689, i_36707, j_36703, side8_36705); less(t68748, Value(((equal(get(get(w_36687, NM(104), SITE(42431)), NM(80), SITE(42432)), TX(527)) || equal(get(get(w_36687, NM(104), SITE(42433)), NM(80), SITE(42434)), TX(531))) ? 0.4 : 0.75)), 0); })))) {
continue;
}
Value h4_36716 = ({ const Value t68749 = sc_36681; ({ const Value t68750[] = {p_36713, side8_36705, o_36715, Value(X_36709)}; invoke(t68749, NM(775), SITE(42435), t68750, uint32_t(4)); }); }); Value v_36717 = ((near14_36696 == 1.0) ? own__36712 : Value(Jmax(num(own__36712), ((D11_36710 < 45.0) ? ((num(get(p_36713, NM(552), SITE(42436))) - num(h4_36716)) - 1.0) : 0.0))));
if ((less(v_36717, Value(1.5), 0) || !equal(({ const Value t68751 = sc_36681; ({ const Value t68752[] = {Value(X_36709), ({ const Value t68753 = sc_36681; ({ const Value t68754[] = {p_36713, Value((num(side8_36705) * num(o_36715)))}; invoke(t68753, NM(776), SITE(42437), t68754, uint32_t(2)); }); }), h4_36716}; invoke(t68751, NM(777), SITE(42438), t68752, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_36718 = (num(({ const Value t68755 = sc_36681; ({ const Value t68756[] = {({ const Value t68757 = sc_36681; ({ const Value t68758[] = {Value((X_36709 + 3.0)), out10_36682}; invoke(t68757, NM(178), SITE(42439), t68758, uint32_t(2)); }); }), side8_36705, o_36715, Value((X_36709 + 3.0))}; invoke(t68755, NM(775), SITE(42440), t68756, uint32_t(4)); }); })) - num(h4_36716)); double hd_36719 = (num(({ const Value t68759 = sc_36681; ({ const Value t68760[] = {p_36713, side8_36705, add(o_36715, Value(3.0)), Value(X_36709)}; invoke(t68759, NM(775), SITE(42441), t68760, uint32_t(4)); }); })) - num(h4_36716)); double steep3_36720 = (Jhypot(hx7_36718, hd_36719) / 3.0); double deep__36721 = ({ double t68762 = (num(get(b_36697, NM(693), SITE(42442))) - num(v_36717)); Jmax(t68762, (num(h4_36716) - ({ Value t68761 = get(p_36713, NM(552), SITE(42443)); (num(t68761) - num(get(b_36697, NM(693), SITE(42444)))); }))); }); Value foot8_36722 = ({ const Value t68763[] = {v_36717, Value((num(get(b_36697, NM(693), SITE(42445))) * 0.5)), Value((num(get(b_36697, NM(693), SITE(42446))) * 0.9))}; call(G.ease_267, undefined, t68763, uint32_t(3)); }); Value fan2_36723 = (((steep3_36720 > 0.45) && (steep3_36720 < 0.95)) ? ({ const Value t68764 = sc_36681; ({ const Value t68765[] = {Value(X_36709), Value(z_36711), side8_36705, v_36717}; invoke(t68764, NM(191), SITE(42447), t68765, uint32_t(4)); }); }) : Value(0.0)); bool wall6_36724 = (steep3_36720 > 0.75); bool hollow_36725 = ((wall6_36724 && (steep3_36720 < 1.7)) && ({ Value t68775 = add(h4_36716, Value(1.2)); less(t68775, Value((0.5 * num(({ Value t68774 = ({ const Value t68766 = sc_36681; ({ const Value t68767[] = {({ const Value t68768 = sc_36681; ({ const Value t68769[] = {Value((X_36709 + 7.0)), out10_36682}; invoke(t68768, NM(178), SITE(42448), t68769, uint32_t(2)); }); }), side8_36705, o_36715, Value((X_36709 + 7.0))}; invoke(t68766, NM(775), SITE(42449), t68767, uint32_t(4)); }); }); add(t68774, ({ const Value t68770 = sc_36681; ({ const Value t68771[] = {({ const Value t68772 = sc_36681; ({ const Value t68773[] = {Value((X_36709 - 7.0)), out10_36682}; invoke(t68772, NM(178), SITE(42450), t68773, uint32_t(2)); }); }), side8_36705, o_36715, Value((X_36709 - 7.0))}; invoke(t68770, NM(775), SITE(42451), t68771, uint32_t(4)); }); })); })))), 0); })); bool humid_36726 = (equal(get(get(w_36687, NM(104), SITE(42452)), NM(80), SITE(42453)), TX(527)) || equal(get(get(w_36687, NM(104), SITE(42454)), NM(80), SITE(42455)), TX(531))); Value at__36727 = (humid_36726 ? f4109(land3_36691, b_36697, z_36711, side8_36705) : ({ double t68779 = (num(({ Value t68776 = get(b_36697, NM(103), SITE(42456)); add(t68776, get(b_36697, NM(101), SITE(42457))); })) / 2.0); add(Value(t68779), ({ const Value t68777 = land3_36691; ({ const Value t68778[] = {b_36697, Value(z_36711), side8_36705}; invoke(t68777, NM(245), SITE(42458), t68778, uint32_t(3)); }); })); })); double brook_36728 = (equal(at__36727, null) ? 99.0 : std::fabs((X_36709 - num(at__36727))));
if ((brook_36728 < 9.0)) {
continue;
}
double patch6_36729 = (0.55 + (0.75 * num(({ const Value t68780[] = {sd_36689, Value(1660.0), Value((X_36709 / 21.0)), Value((z_36711 / 17.0))}; call(G.noise2_270, undefined, t68780, uint32_t(4)); })))); double wood5_36730 = ((equal(get(get(w_36687, NM(104), SITE(42459)), NM(80), SITE(42460)), TX(56)) || equal(get(get(w_36687, NM(104), SITE(42461)), NM(80), SITE(42462)), TX(49))) ? ({ double t68783 = (1.0 - num(({ const Value t68781[] = {Value(steep3_36720), Value(0.85), Value(1.1)}; call(G.ease_267, undefined, t68781, uint32_t(3)); }))); (t68783 * num(({ const Value t68782[] = {v_36717, Value(5.0), Value(16.0)}; call(G.ease_267, undefined, t68782, uint32_t(3)); }))); }) : 0.0); double roof6_36731 = ((humid_36726 && (d_36704 < 300.0)) ? ({ double t68791 = ({ double t68789 = ({ double t68787 = ({ Value t68786 = ({ const Value t68784[] = {v_36717, Value(2.0), Value(7.0)}; call(G.ease_267, undefined, t68784, uint32_t(3)); }); (num(t68786) * num(({ const Value t68785[] = {Value(steep3_36720), Value(0.16), Value(0.36)}; call(G.ease_267, undefined, t68785, uint32_t(3)); }))); }); Jmax(t68787, ((D11_36710 < 185.0) ? f4059(sc_36681, Value(X_36709), Value(z_36711), Value(D11_36710), Value(steep3_36720)) : 0.0)); }); (t68789 * (1.0 - num(({ const Value t68788[] = {Value(steep3_36720), Value(2.5), Value(3.2)}; call(G.ease_267, undefined, t68788, uint32_t(3)); })))); }); (t68791 * num(({ const Value t68790[] = {Value(deep__36721), Value(2.5), Value(5.5)}; call(G.ease_267, undefined, t68790, uint32_t(3)); }))); }) : 0.0); double pStone_36732 = ({ double t68801 = (({ double t68797 = ((roof6_36731 > 0.3) ? (0.12 * (1.0 - num(({ const Value t68792[] = {Value(deep__36721), Value(5.0), Value(9.0)}; call(G.ease_267, undefined, t68792, uint32_t(3)); })))) : 1.0); (t68797 * ({ double t68796 = (0.05 + ({ double t68794 = (0.4 * num(foot8_36722)); (t68794 * num(({ const Value t68793[] = {Value(steep3_36720), Value(0.12), Value(0.5)}; call(G.ease_267, undefined, t68793, uint32_t(3)); }))); })); (t68796 + ({ double t68795 = (1.1 * num(fan2_36723)); (t68795 * (0.4 + (0.6 * num(foot8_36722)))); })); })); }) * patch6_36729); (t68801 + ((equal(get(get(w_36687, NM(104), SITE(42465)), NM(80), SITE(42466)), TX(56)) && (steep3_36720 < 0.4)) ? ({ double t68800 = (0.55 * num(({ const Value t68798[] = {v_36717, Value((num(get(b_36697, NM(693), SITE(42463))) * 0.7)), Value((num(get(b_36697, NM(693), SITE(42464))) * 0.92))}; call(G.ease_267, undefined, t68798, uint32_t(3)); }))); (t68800 * (1.0 - num(({ const Value t68799[] = {Value(brook_36728), Value(14.0), Value(34.0)}; call(G.ease_267, undefined, t68799, uint32_t(3)); })))); }) : 0.0)); }); double pGreen_36733 = (!truthy(green5_36690) ? 0.0 : ((roof6_36731 > 0.3) ? (((0.94 * roof6_36731) * num((hill__36702 ? ({ const Value t68802[] = {Value(0.66), Value(0.2), ({ const Value t68803[] = {Value(steep3_36720), Value(0.65), Value(1.25)}; call(G.ease_267, undefined, t68803, uint32_t(3)); })}; call(G.mix3_265, undefined, t68802, uint32_t(3)); }) : Value(1.0)))) - pStone_36732) : (wall6_36724 ? ((hollow_36725 || (humid_36726 && (steep3_36720 < 1.25))) ? ((humid_36726 ? 0.7 : 0.4) * thin4_36694) : 0.0) : ({ double t68809 = ((thin4_36694 * (0.85 + (0.5 * wood5_36730))) * (1.25 - num(({ const Value t68804[] = {Value((steep3_36720 * 0.42))}; call(G.clamp4_264, undefined, t68804, uint32_t(1)); })))); (t68809 * num(({ const Value t68805[] = {({ Value t68808 = ({ const Value t68806[] = {sd_36689, Value(1661.0), Value((X_36709 / 26.0)), Value((z_36711 / 22.0))}; call(G.noise2_270, undefined, t68806, uint32_t(4)); }); add(t68808, Value((0.5 * num(({ const Value t68807[] = {sd_36689, Value(1662.0), Value((X_36709 / 9.0)), Value((z_36711 / 8.0))}; call(G.noise2_270, undefined, t68807, uint32_t(4)); }))))); }), Value((-0.15)), Value(0.75)}; call(G.ease_267, undefined, t68805, uint32_t(3)); }))); })))); Value q2_36734 = f4234(Value(2.0), sd_36689, i_36707, j_36703, side8_36705);
Value name_36735 = undefined; Value high4_36736 = undefined;
if (sand__36695) {
{
bool edge__36764 = ((less(v_36717, Value((num(get(b_36697, NM(693), SITE(42467))) * 0.72)), 1) && (steep3_36720 < 0.45)) && ({ double t68815 = ({ Value t68814 = ({ const Value t68810 = land3_36691; ({ const Value t68811[] = {Value((X_36709 - 8.0)), Value(z_36711), side8_36705}; invoke(t68810, NM(531), SITE(42468), t68811, uint32_t(3)); }); }); Jmin(num(t68814), num(({ const Value t68812 = land3_36691; ({ const Value t68813[] = {Value((X_36709 + 8.0)), Value(z_36711), side8_36705}; invoke(t68812, NM(531), SITE(42469), t68813, uint32_t(3)); }); }))); }); (t68815 < (num(own__36712) - 1.6)); })); bool slope__36765 = (((steep3_36720 >= 0.3) && (steep3_36720 < 1.0)) && less(v_36717, Value(1.5), 1));
if (((D11_36710 > 6.0) && (edge__36764 ? less(q2_36734, Value((0.92 * num(({ const Value t68816[] = {Value(patch6_36729), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t68816, uint32_t(3)); })))), 0) : (slope__36765 && less(q2_36734, Value(0.72), 0))))) {
{
Value m__36766 = ({ const Value t68817 = element(G.WASH2_4254, wash__36701); truthy(t68817) ? t68817 : get(G.WASH2_4254, NM(1811), SITE(42470)); });
(void)(name_36735 = ({ const Value t68818[] = {(edge__36764 ? element(m__36766, 0.0) : element(m__36766, 1.0)), f4234(Value(4.0), sd_36689, i_36707, j_36703, side8_36705)}; call(G.pickOf4_4255, undefined, t68818, uint32_t(2)); }));
(void)(high4_36736 = (edge__36764 ? Value((2.1 + (2.0 * num(f4234(Value(5.0), sd_36689, i_36707, j_36703, side8_36705))))) : add(Value(1.1), f4234(Value(5.0), sd_36689, i_36707, j_36703, side8_36705))));
}
} else {
if (!less(q2_36734, Value((1.0 - (pStone_36732 * ((steep3_36720 < 0.15) ? 0.15 : 0.55)))), 1)) {
continue;
}
}
}
}
if (((sand__36695 && !truthy(name_36735)) || (!sand__36695 && less(q2_36734, Value(pStone_36732), 0)))) {
{
if (((D11_36710 < 170.0) && (steep3_36720 < 0.95))) {
{ Box* m3_36767 = box(Value(0.0)); double M7_36768 = (less(f4234(Value(9.0), sd_36689, i_36707, j_36703, side8_36705), Value(0.4), 0) ? (2.0 + double(i32((num(f4234(Value(31.0), sd_36689, i_36707, j_36703, side8_36705)) * 2.0)) | i32(0.0))) : 1.0);
for (bool t68819 = false;; t68819 = true) { if (t68819) { m3_36767 = box(m3_36767->v); (m3_36767->v = Value((num(m3_36767->v) + 1.0)));
 } if (!less(m3_36767->v, Value(M7_36768), 0)) break;
(void)({ double t68822 = ({ double t68821 = ({ double t68820 = (sand__36695 ? (0.5 + (1.3 * Jpow(num(f4234(Value(3.0), sd_36689, i_36707, j_36703, side8_36705)), 3.0))) : (0.6 + (2.6 * Jpow(num(f4234(Value(3.0), sd_36689, i_36707, j_36703, side8_36705)), 4.0)))); (t68820 * (1.0 + ((0.5 * num(fan2_36723)) * num(foot8_36722)))); }); (t68821 * (truthy(m3_36767->v) ? 0.55 : 1.0)); }); Value t68823 = (truthy(m3_36767->v) ? Value(function(w4235, "", 1, {r4_36708, Value(reinterpret_cast<uint64_t>(m3_36767), 0), sd_36689, Value(reinterpret_cast<uint64_t>(i_36707), 0), Value(reinterpret_cast<uint64_t>(j_36703), 0), side8_36705}, 2)) : r4_36708); f4222(sc_36681, out10_36682, p_36713, side8_36705, o_36715, X_36709, z_36711, h4_36716, Value((hx7_36718 / 3.0)), Value((hd_36719 / 3.0)), t68822, null, t68823, num(m3_36767->v)); });
} }
}
continue;
}
}
if ((!sand__36695 && less(q2_36734, Value((pStone_36732 + pGreen_36733)), 3))) {
continue;
}
Value o__36737 = (sand__36695 ? made(SHAPE(667), {name_36735, high4_36736}) : ((roof6_36731 > 0.3) ? (less(f4234(Value(4.0), sd_36689, i_36707, j_36703, side8_36705), Value(0.93), 0) ? made(SHAPE(667), {({ const Value t68824[] = {({ const Value t68825[] = {sc_36681, Value(X_36709), Value(z_36711), f4234(Value(12.0), sd_36689, i_36707, j_36703, side8_36705), ({ Value t68826 = G.CROWNS_4256; element(t68826, (hill__36702 ? TX(1293) : get(get(w_36687, NM(104), SITE(42471)), NM(80), SITE(42472)))); })}; call(G.kindAt2_4265, undefined, t68825, uint32_t(5)); }), ({ const Value t68827[] = {Value(D11_36710), Value((num(get(p_36713, NM(552), SITE(42473))) - num(h4_36716)))}; call(G.stood_4263, undefined, t68827, uint32_t(2)); }), ({ Value t68828 = G.LOW8_4259; element(t68828, (hill__36702 ? TX(1293) : get(get(w_36687, NM(104), SITE(42474)), NM(80), SITE(42475)))); }), Value(D11_36710), Value((num(get(p_36713, NM(552), SITE(42476))) - num(h4_36716)))}; call(G.young_4264, undefined, t68824, uint32_t(5)); }), Value(0.0)}) : null) : (truthy(({ const bool t68831 = ((steep3_36720 < 1.7) && less(f4234(Value(4.0), sd_36689, i_36707, j_36703, side8_36705), Value(((0.34 + (0.3 * wood5_36730)) * thin4_36694)), 0)); !t68831 ? Value(t68831) : g_36692; })) ? ({ const Value t68829[] = {({ double t68830 = (num(i_36707->v) * 17.0); add(Value(t68830), j_36703->v); })}; call(g_36692, undefined, t68829, uint32_t(1)); }) : null)));
double sunk_36738 = 0.0;
if ((humid_36726 && !truthy(({ const Value t68833 = ({ const Value t68832 = o__36737; !truthy(t68832) ? t68832 : get(o__36737, NM(91), SITE(42477)); }); !truthy(t68833) ? t68833 : Value((D11_36710 > ((roof6_36731 > 0.3) ? 9.0 : 13.0))); })))) {
{
if ((((steep3_36720 > 1.6) || (deep__36721 < 3.0)) || ((D11_36710 < 9.0) && less(h4_36716, Value((num(get(p_36713, NM(552), SITE(42478))) - 1.5)), 1)))) {
continue;
}
(void)(name_36735 = ({ Value t68834 = G.LOW8_4259; element(t68834, (hill__36702 ? TX(1293) : get(get(w_36687, NM(104), SITE(42479)), NM(80), SITE(42480)))); }));
(void)(sunk_36738 = 0.16);
(void)(high4_36736 = Value(((2.0 + (1.7 * num(f4234(Value(5.0), sd_36689, i_36707, j_36703, side8_36705)))) * ((D11_36710 < 9.0) ? 0.7 : 1.0))));
}
} else {
if (truthy(({ const Value t68836 = ({ const Value t68835 = o__36737; !truthy(t68835) ? t68835 : get(o__36737, NM(91), SITE(42481)); }); !truthy(t68836) ? t68836 : Value((D11_36710 > (sand__36695 ? 6.0 : ((roof6_36731 > 0.3) ? 9.0 : 13.0)))); }))) {
{
(void)(name_36735 = get(o__36737, NM(91), SITE(42482)));
(void)(high4_36736 = (sand__36695 ? high4_36736 : ((roof6_36731 > 0.3) ? ({ const Value t68837[] = {name_36735, f4234(Value(5.0), sd_36689, i_36707, j_36703, side8_36705), Value(steep3_36720), ({ const Value t68838[] = {Value(D11_36710), Value((num(get(p_36713, NM(552), SITE(42483))) - num(h4_36716)))}; call(G.stood_4263, undefined, t68838, uint32_t(2)); })}; call(G.grown4_4261, undefined, t68837, uint32_t(4)); }) : Value(({ Value t68839 = get(o__36737, NM(227), SITE(42484)); (num(t68839) * ((0.45 + (0.1 * wood5_36730)) + (0.35 * num(f4234(Value(5.0), sd_36689, i_36707, j_36703, side8_36705))))); })))));
}
} else {
{
if ((D11_36710 < 190.0)) {
{ Box* m3_36770 = box(Value(0.0)); double M7_36771 = (1.0 + double(i32((num(f4234(Value(9.0), sd_36689, i_36707, j_36703, side8_36705)) * 3.4)) | i32(0.0)));
for (bool t68840 = false;; t68840 = true) { if (t68840) { m3_36770 = box(m3_36770->v); (m3_36770->v = Value((num(m3_36770->v) + 1.0)));
 } if (!less(m3_36770->v, Value(M7_36771), 0)) break;
(void)({ double t68843 = ({ double t68842 = (num(((D11_36710 < 25.0) ? add(Value(0.7), f4234(Value(3.0), sd_36689, i_36707, j_36703, side8_36705)) : Value((1.0 + ({ double t68841 = (2.0 * num(f4234(Value(3.0), sd_36689, i_36707, j_36703, side8_36705))); (t68841 * num(f4234(Value(3.0), sd_36689, i_36707, j_36703, side8_36705))); }))))) * ((thin4_36694 < 1.0) ? 0.5 : 1.0)); (t68842 * (truthy(m3_36770->v) ? (0.5 + (0.4 * num(f4234(add(Value(32.0), m3_36770->v), sd_36689, i_36707, j_36703, side8_36705)))) : 1.0)); }); Value t68844 = (truthy(m3_36770->v) ? Value(function(w4236, "", 1, {r4_36708, Value(reinterpret_cast<uint64_t>(m3_36770), 0), sd_36689, Value(reinterpret_cast<uint64_t>(i_36707), 0), Value(reinterpret_cast<uint64_t>(j_36703), 0), side8_36705}, 2)) : r4_36708); f4222(sc_36681, out10_36682, p_36713, side8_36705, o_36715, X_36709, z_36711, h4_36716, Value((hx7_36718 / 3.0)), Value((hd_36719 / 3.0)), t68843, green5_36690, t68844, num(m3_36770->v)); });
} }
}
continue;
}
}
}
if (((roof6_36731 > 0.3) && less(({ const Value t68845[] = {Value(D11_36710), Value((num(get(p_36713, NM(552), SITE(42485))) - num(h4_36716)))}; call(G.stood_4263, undefined, t68845, uint32_t(2)); }), Value(30.0), 0))) {
{ Box* m3_36773 = box(Value(1.0));
for (bool t68846 = false;; t68846 = true) { if (t68846) { m3_36773 = box(m3_36773->v); (m3_36773->v = Value((num(m3_36773->v) + 1.0)));
 } if (!less(m3_36773->v, Value(3.0), 0)) break;
{
Value X2_36774 = ({ const Value t68847[] = {Value((X_36709 + (((num(f4234(add(Value(20.0), m3_36773->v), sd_36689, i_36707, j_36703, side8_36705)) - 0.5) * 1.7) * G23_36706))), S03_36683, Value((num(S110_36684) - 0.01))}; call(G.clamp4_264, undefined, t68847, uint32_t(3)); }); Value o2_36775 = add(o_36715, Value((((num(f4234(add(Value(24.0), m3_36773->v), sd_36689, i_36707, j_36703, side8_36705)) - 0.5) * 1.5) * G23_36706)));
if ((less(o2_36775, add(edge8_36714, Value(3.5)), 0) || ((less(X2_36774, Value((num(get(b_36697, NM(103), SITE(42486))) - 1.5)), 1) && less(X2_36774, add(get(b_36697, NM(101), SITE(42487)), Value(1.5)), 0)) && less(o2_36775, add(edge8_36714, Value(6.0)), 0)))) {
continue;
}
Value p2_36776 = ({ const Value t68848 = sc_36681; ({ const Value t68849[] = {X2_36774, out10_36682}; invoke(t68848, NM(178), SITE(42488), t68849, uint32_t(2)); }); }); Value h22_36777 = ({ const Value t68850 = sc_36681; ({ const Value t68851[] = {p2_36776, side8_36705, o2_36775, X2_36774}; invoke(t68850, NM(1812), SITE(42489), t68851, uint32_t(4)); }); });
if (((!equal(h22_36777, null) && equal(({ const Value t68852 = sc_36681; ({ const Value t68853[] = {X2_36774, ({ const Value t68854 = sc_36681; ({ const Value t68855[] = {p2_36776, Value((num(side8_36705) * num(o2_36775)))}; invoke(t68854, NM(776), SITE(42490), t68855, uint32_t(2)); }); }), h22_36777}; invoke(t68852, NM(777), SITE(42491), t68853, uint32_t(3)); }); }), null)) && (std::fabs((num(h22_36777) - num(h4_36716))) < 9.0))) {
(void)({ Value t68859 = name_36735; double t68860 = ({ Value t68856 = high4_36736; (num(t68856) * (0.75 + (0.5 * num(f4234(add(Value(28.0), m3_36773->v), sd_36689, i_36707, j_36703, side8_36705))))); }); Value t68861 = ({ const Value t68857[] = {name_36735, Value(D11_36710)}; call(G.below3_4262, undefined, t68857, uint32_t(2)); }); Value t68862 = Value(function(w4237, "", 1, {r4_36708, Value(reinterpret_cast<uint64_t>(m3_36773), 0), sd_36689, Value(reinterpret_cast<uint64_t>(i_36707), 0), Value(reinterpret_cast<uint64_t>(j_36703), 0), side8_36705}, 2)); f4249(out10_36682, all6_36685, st6_36688, p2_36776, side8_36705, o2_36775, X2_36774, h22_36777, hx7_36718, hd_36719, t68859, Value(t68860), t68861, t68862, num(({ Value t68858 = i_36707->v; add(t68858, m3_36773->v); })), look7_36693, undefined, undefined, undefined); });
}
}
} }
}
Value c2_36739 = ({ const Value t68863 = st6_36688; ({ const Value t68864[] = {name_36735, Value(std::floor((num(f4234(Value(6.0), sd_36689, i_36707, j_36703, side8_36705)) * 4.0))), Value(double(i32(num(i_36707->v)) & i32(1.0))), look7_36693}; invoke(t68863, NM(500), SITE(42492), t68864, uint32_t(4)); }); });
Value hb_36740 = ({ const Value t68865 = sc_36681; ({ const Value t68866[] = {p_36713, side8_36705, o_36715, Value(X_36709)}; invoke(t68865, NM(1812), SITE(42493), t68866, uint32_t(4)); }); });
if ((!truthy(c2_36739) || equal(hb_36740, null))) {
continue;
}
double half6_36741 = ({ double t68867 = (num(high4_36736) * 0.5); (t68867 / num(get(c2_36739, NM(111), SITE(42494)))); }); Value lb_36742 = ({ const Value t68868[] = {p_36713, Value((num(side8_36705) * num(o_36715)))}; call(G.lay3_4171, undefined, t68868, uint32_t(2)); }); Value x_36743 = ({ Value t68869 = get(p_36713, NM(7), SITE(42495)); add(t68869, element(lb_36742, 0.0)); }); double y02_36744 = ({ double t68877 = (({ double t68871 = (num(hb_36740) - num(get(out10_36682, NM(8), SITE(42496)))); (t68871 - ({ double t68870 = (num(high4_36736) * 0.06); (t68870 / num(get(c2_36739, NM(111), SITE(42497)))); })); }) - 0.15); (t68877 - (truthy(({ const double t68876 = sunk_36738; truthy(t68876) ? Value(t68876) : Value((roof6_36731 > 0.3)); })) ? ({ Value t68875 = ({ const double t68874 = sunk_36738; truthy(t68874) ? Value(t68874) : ({ const Value t68872[] = {name_36735, ({ const Value t68873[] = {Value(D11_36710), Value((num(get(p_36713, NM(552), SITE(42498))) - num(h4_36716)))}; call(G.stood_4263, undefined, t68873, uint32_t(2)); })}; call(G.below3_4262, undefined, t68872, uint32_t(2)); }); }); (num(t68875) * num(high4_36736)); }) : ((Jmin(0.45, (steep3_36720 * 0.3)) * half6_36741) + (sand__36695 ? 0.2 : 0.0)))); }); double y12_36745 = (y02_36744 + ({ Value t68878 = high4_36736; (num(t68878) / num(get(c2_36739, NM(111), SITE(42499)))); })); Value zq_36746 = ({ Value t68879 = get(p_36713, NM(522), SITE(42500)); add(t68879, element(lb_36742, 1.0)); }); bool f3_36747 = less(f4234(Value(7.0), sd_36689, i_36707, j_36703, side8_36705), Value(0.5), 0); Value u0_36748 = add(get(c2_36739, NM(125), SITE(42501)), Value((f3_36747 ? 0.001 : 0.124))); Value u1_36749 = add(get(c2_36739, NM(125), SITE(42502)), Value((f3_36747 ? 0.124 : 0.001))); Value v0_36750 = add(get(c2_36739, NM(296), SITE(42503)), Value(0.124)); Value v1_36751 = add(get(c2_36739, NM(296), SITE(42504)), Value(0.001)); double ec_36752 = ({ double t68882 = ({ Value t68880 = get(p_36713, NM(186), SITE(42505)); (num(t68880) * G.COS_4248); }); (t68882 - ({ double t68881 = (num(side8_36705) * num(get(p_36713, NM(126), SITE(42506)))); (t68881 * G.SIN_4249); })); }); double en_36753 = ({ double t68885 = ({ Value t68883 = get(p_36713, NM(126), SITE(42507)); (num(t68883) * G.COS_4248); }); (t68885 + ({ double t68884 = (num(side8_36705) * num(get(p_36713, NM(186), SITE(42508)))); (t68884 * G.SIN_4249); })); }); double tl_36754 = (truthy(({ const double t68887 = sunk_36738; truthy(t68887) ? Value(t68887) : Value((roof6_36731 > 0.3)); })) ? ({ const double t68886 = Jhypot(hx7_36718, hd_36719); truthy(t68886) ? t68886 : 1.0; }) : 1.0); double kc_36755 = (({ double t68888 = ((num(side8_36705) * num(get(p_36713, NM(186), SITE(42509)))) * hx7_36718); (t68888 - (num(get(p_36713, NM(126), SITE(42510))) * hd_36719)); }) / tl_36754); double kn_36756 = (({ double t68889 = ((num(side8_36705) * num(get(p_36713, NM(126), SITE(42511)))) * hx7_36718); (t68889 + (num(get(p_36713, NM(186), SITE(42512))) * hd_36719)); }) / tl_36754); double ks_36757 = (truthy(({ const double t68890 = sunk_36738; truthy(t68890) ? Value(t68890) : Value((roof6_36731 > 0.3)); })) ? ((((kc_36755 * ec_36752) + (kn_36756 * en_36753)) < 0.0) ? (-0.8) : 0.8) : 0.0); double kl_36758 = Jhypot((ec_36752 + (ks_36757 * kc_36755)), (en_36753 + (ks_36757 * kn_36756))); double tc_36759 = ((ec_36752 + (ks_36757 * kc_36755)) / kl_36758); double tn_36760 = ((en_36753 + (ks_36757 * kn_36756)) / kl_36758); Value A3_36761 = listed({Value((num(x_36743) - (tc_36759 * half6_36741))), Value(y02_36744), Value((num(zq_36746) - (tn_36760 * half6_36741)))}); Value B14_36762 = listed({add(x_36743, Value((tc_36759 * half6_36741))), Value(y02_36744), add(zq_36746, Value((tn_36760 * half6_36741)))});
(void)({ const Value t68892 = add(({ const Value t68891 = get(out10_36682, NM(1810), SITE(42513)); truthy(t68891) ? t68891 : Value(0.0); }), Value(1.0)); set(out10_36682, NM(1810), t68892, SITE(42514)); t68892; });
(void)({ const Value t68893 = all6_36685; ({ const Value t68894[] = {listed({Value(X_36709), ({ Arr* t68895 = array(24); spread(t68895, A3_36761); t68895->push(u0_36748); t68895->push(v0_36750); spread(t68895, B14_36762); t68895->push(u1_36749); t68895->push(v0_36750); t68895->push(element(B14_36762, 0.0)); t68895->push(Value(y12_36745)); t68895->push(element(B14_36762, 2.0)); t68895->push(u1_36749); t68895->push(v1_36751); spread(t68895, A3_36761); t68895->push(u0_36748); t68895->push(v0_36750); t68895->push(element(B14_36762, 0.0)); t68895->push(Value(y12_36745)); t68895->push(element(B14_36762, 2.0)); t68895->push(u1_36749); t68895->push(v1_36751); t68895->push(element(A3_36761, 0.0)); t68895->push(Value(y12_36745)); t68895->push(element(A3_36761, 2.0)); t68895->push(u0_36748); t68895->push(v1_36751); Value{t68895}; })})}; invoke(t68893, NM(2), SITE(42515), t68894, uint32_t(1)); }); });
}
} }
}
}
} }
}
}
return undefined;
}
// q2 130755
Value f4287(double e_37143, double x_37144, double k_37139, double g_37136) { 
return listed({Value(x_37144), Value(((k_37139 * 7.0) + (e_37143 * g_37136)))});
}
// function 130893
Value w4320(const Call& c) { (void)c;   const Value sd_37312 = c.fn->held_()[0]; const Value P15_37317 = c.fn->held_()[1]; Box* i_37332 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37333 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37350 = c[0]; 
return f4313(add(Value(40.0), e_37350), sd_37312, P15_37317, i_37332, j_37333);
}
// X 132674
double f4438(double y_38416, double lean6_38388, double hip_38385) { 
return ((lean6_38388 * (y_38416 - hip_38385)) / 0.8);
}
// glider 134770
Value f4449(Value K2_38516, Value X_38517, double d_38518) { Globals& G = *now_; 
(void)({ const Value t71686 = K2_38516; ({ const Value t71687[] = {add(X_38517, Value(3.0)), Value(d_38518)}; invoke(t71686, NM(81), SITE(44167), t71687, uint32_t(2)); }); });
Value c2_38519 = get(G.C2_4392, NM(559), SITE(44168));
(void)({ const Value t71688 = K2_38516; ({ const Value t71689[] = {listed({listed({X_38517, Value(0.7), Value(d_38518)}), listed({add(X_38517, Value(2.6)), Value(0.5), Value(d_38518)}), listed({add(X_38517, Value(2.6)), Value(1.35), Value(d_38518)}), listed({add(X_38517, Value(0.5)), Value(1.15), Value(d_38518)})}), c2_38519}; invoke(t71688, NM(169), SITE(44169), t71689, uint32_t(2)); }); });
(void)({ const Value t71690 = K2_38516; ({ const Value t71691[] = {listed({listed({add(X_38517, Value(2.6)), Value(0.5), Value(d_38518)}), listed({add(X_38517, Value(7.0)), Value(0.95), Value(d_38518)}), listed({add(X_38517, Value(7.0)), Value(1.2), Value(d_38518)}), listed({add(X_38517, Value(2.6)), Value(1.35), Value(d_38518)})}), ({ const Value t71692[] = {c2_38519, Value(0.94)}; call(G.dim10_4391, undefined, t71692, uint32_t(2)); })}; invoke(t71690, NM(169), SITE(44170), t71691, uint32_t(2)); }); });
(void)({ const Value t71693 = K2_38516; ({ const Value t71694[] = {listed({listed({add(X_38517, Value(6.4)), Value(1.1), Value(d_38518)}), listed({add(X_38517, Value(7.0)), Value(1.1), Value(d_38518)}), listed({add(X_38517, Value(7.1)), Value(2.3), Value(d_38518)}), listed({add(X_38517, Value(6.6)), Value(2.3), Value(d_38518)})}), ({ const Value t71695[] = {c2_38519, Value(0.9)}; call(G.dim10_4391, undefined, t71695, uint32_t(2)); })}; invoke(t71693, NM(169), SITE(44171), t71694, uint32_t(2)); }); });
(void)({ const Value t71696 = K2_38516; ({ const Value t71697[] = {add(X_38517, Value(6.3)), add(X_38517, Value(7.2)), Value(2.25), Value(2.33), Value((d_38518 - 0.8)), c2_38519}; invoke(t71696, NM(568), SITE(44172), t71697, uint32_t(6)); }); });
(void)({ const Value t71698 = K2_38516; ({ const Value t71699[] = {add(X_38517, Value(1.0)), add(X_38517, Value(2.4)), Value(0.98), Value(1.3), Value((d_38518 - 0.02)), get(G.C2_4392, NM(228), SITE(44173))}; invoke(t71698, NM(568), SITE(44174), t71699, uint32_t(6)); }); });
(void)({ const Value t71700 = K2_38516; ({ const Value t71701[] = {add(X_38517, Value(2.2)), add(X_38517, Value(3.0)), Value((d_38518 - 5.5)), Value((d_38518 + 6.0)), Value(1.75), Value(1.4), ({ const Value t71702[] = {c2_38519, Value(1.04)}; call(G.dim10_4391, undefined, t71702, uint32_t(2)); })}; invoke(t71700, NM(675), SITE(44175), t71701, uint32_t(7)); }); });
(void)({ const Value t71703 = K2_38516; ({ const Value t71704[] = {add(X_38517, Value(1.9)), Value(0.25), Value(0.25), Value((d_38518 - 0.02)), get(G.C2_4392, NM(995), SITE(44176))}; invoke(t71703, NM(349), SITE(44177), t71704, uint32_t(5)); }); });
return undefined;
}
// function 135193
Value w4515(const Call& c) { (void)c;     Value x_38912 = c[0]; Value y_38913 = c[1]; 
return Value((num(x_38912) - num(y_38913)));
}
// clip2 137952
Value f4624(Value p_39764, Value cut3_39756, Value c0_39757, Value c1_39758) { Globals& G = *now_; 
if (!truthy(cut3_39756)) {
return p_39764;
}
double x02_39765 = num(({ const Value t74071 = global(NM(14), SITE(45820)); ({ Arr* t74072 = array(1); spread(t74072, ({ const Value t74073 = p_39764; ({ const Value t74074[] = {Value(function(w4625, "", 1, {}, 2))}; invoke(t74073, NM(16), SITE(45821), t74074, uint32_t(1)); }); })); const Value t74072r = invoke(t74071, NM(134), SITE(45822), t74072->a, uint32_t(t74072->n)); keep(t74072); t74072r; }); })); double x12_39766 = num(({ const Value t74075 = global(NM(14), SITE(45823)); ({ Arr* t74076 = array(1); spread(t74076, ({ const Value t74077 = p_39764; ({ const Value t74078[] = {Value(function(w4626, "", 1, {}, 2))}; invoke(t74077, NM(16), SITE(45824), t74078, uint32_t(1)); }); })); const Value t74076r = invoke(t74075, NM(130), SITE(45825), t74076->a, uint32_t(t74076->n)); keep(t74076); t74076r; }); }));
if ((less(Value(x02_39765), c0_39757, 3) && less(Value(x12_39766), c1_39758, 2))) {
return p_39764;
}
if ((less(Value(x02_39765), c1_39758, 3) || less(Value(x12_39766), c0_39757, 2))) {
return null;
}
(void)(p_39764 = ({ const Value t74079[] = {({ const Value t74080[] = {p_39764}; call(G.ccw_4525, undefined, t74080, uint32_t(1)); }), listed({c0_39757, Value(0.0)}), listed({c0_39757, Value(1.0)}), Value((-1.0))}; call(G.half2_4527, undefined, t74079, uint32_t(4)); }));
return ({ const Value t74082 = p_39764; !truthy(t74082) ? t74082 : ({ const Value t74081[] = {p_39764, listed({c1_39758, Value(0.0)}), listed({c1_39758, Value(1.0)}), Value(1.0)}; call(G.half2_4527, undefined, t74081, uint32_t(4)); }); });
}
// function 138142
Value w4674(const Call& c) { (void)c;     Value v_40039 = c[0]; 
return element(v_40039, 1.0);
}
// function 138326
Value w4713(const Call& c) { (void)c;     Value s2_40221 = c[0]; 
return ({ Value t74593 = get(s2_40221, NM(129), SITE(46221)); add(t74593, get(s2_40221, NM(1084), SITE(46222))); });
}
// function 139190
Value w4795(const Call& c) { (void)c;     Value a2_40781 = c[0]; Value b_40782 = c[1]; 
return Value(({ Value t75544 = element(b_40782, 0.0); (num(t75544) - num(element(a2_40781, 0.0))); }));
}
// col 139870
Value f4854(Value X_41092, Value cache2_40979, Value sc_40972, Value S03_40976, Value out10_40974) { 
Value p_41093 = ({ const Value t76379 = cache2_40979; ({ const Value t76380[] = {X_41092}; invoke(t76379, NM(75), SITE(47442), t76380, uint32_t(1)); }); });
if (!truthy(p_41093)) {
(void)({ const Value t76381 = cache2_40979; ({ const Value t76382[] = {X_41092, (p_41093 = ({ const Value t76383 = sc_40972; ({ const Value t76384[] = {add(S03_40976, X_41092), out10_40974}; invoke(t76383, NM(178), SITE(47443), t76384, uint32_t(2)); }); }))}; invoke(t76381, NM(76), SITE(47444), t76382, uint32_t(2)); }); });
}
return p_41093;
}
// board7 140122
Value f4865(Value text2_41201, Value warn_41202) { 
Value c2_41203 = ({ const Value t76402 = global(NM(5), SITE(47454)); ({ const Value t76403[] = {TX(19)}; invoke(t76402, NM(41), SITE(47455), t76403, uint32_t(1)); }); });
(void)({ const double t76404 = 256.0; set(c2_41203, NM(29), Value(t76404), SITE(47456)); t76404; });
(void)({ const double t76405 = 128.0; set(c2_41203, NM(42), Value(t76405), SITE(47457)); t76405; });
Value x_41204 = ({ const Value t76406 = c2_41203; ({ const Value t76407[] = {TX(20)}; invoke(t76406, NM(43), SITE(47458), t76407, uint32_t(1)); }); });
(void)({ const Value t76408 = (truthy(warn_41202) ? TX(2682) : TX(2683)); set(x_41204, NM(27), t76408, SITE(47459)); t76408; });
(void)({ const Value t76409 = x_41204; ({ const Value t76410[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t76409, NM(46), SITE(47460), t76410, uint32_t(4)); }); });
(void)({ const Value t76411 = TX(2684); set(x_41204, NM(289), t76411, SITE(47461)); t76411; });
(void)({ const double t76412 = 6.0; set(x_41204, NM(290), Value(t76412), SITE(47462)); t76412; });
(void)({ const Value t76413 = x_41204; ({ const Value t76414[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t76413, NM(607), SITE(47463), t76414, uint32_t(4)); }); });
(void)({ const Value t76415 = TX(2685); set(x_41204, NM(27), t76415, SITE(47464)); t76415; });
(void)({ const Value t76416 = TX(2686); set(x_41204, NM(26), t76416, SITE(47465)); t76416; });
(void)({ const Value t76417 = TX(11); set(x_41204, NM(31), t76417, SITE(47466)); t76417; });
(void)({ const Value t76418 = TX(2626); set(x_41204, NM(1897), t76418, SITE(47467)); t76418; });
(void)({ const Value t76419 = x_41204; ({ const Value t76420[] = {text2_41201, Value(128.0), Value(69.0)}; invoke(t76419, NM(33), SITE(47468), t76420, uint32_t(3)); }); });
return c2_41203;
}
Value w4865(const Call& c) { (void)c;  return Value(f4865(c[0], c[1])); }
// paint 140226
Value w4879(const Call& c) { (void)c;   const Value q2_41304 = c.fn->held_()[0]; const Value K2_41297 = c.fn->held_()[1]; const Value X_41307 = c.fn->held_()[2]; const Value A3_41295 = c.fn->held_()[3]; const Value tone3_41302 = c.fn->held_()[4]; const Value line10_41301 = c.fn->held_()[5]; const Value st6_41296 = c.fn->held_()[6];   
double z_41310 = (30.0 - num(get(q2_41304, NM(171), SITE(47597))));
(void)({ Value t76586 = get(K2_41297, NM(186), SITE(47598)); Value t76587 = ({ const Value t76578 = K2_41297; ({ const Value t76579[] = {X_41307, Value(z_41310)}; invoke(t76578, NM(523), SITE(47599), t76579, uint32_t(2)); }); }); Value t76588 = ({ const Value t76580 = K2_41297; ({ const Value t76581[] = {({ const Value t76582 = get(A3_41295, NM(4), SITE(47600)); ({ const Value t76583[] = {X_41307}; invoke(t76582, NM(42), SITE(47601), t76583, uint32_t(1)); }); }), Value(z_41310)}; invoke(t76580, NM(524), SITE(47602), t76581, uint32_t(2)); }); }); double t76589 = ({ Value t76585 = get(K2_41297, NM(116), SITE(47603)); (num(t76585) / num(add(Value(z_41310), ({ const Value t76584 = get(K2_41297, NM(517), SITE(47604)); truthy(t76584) ? t76584 : Value(0.0); })))); }); f4816(t76586, t76587, t76588, Value(t76589), q2_41304, tone3_41302, line10_41301, get(st6_41296, NM(507), SITE(47605))); });
return undefined;
}
// at19 140292
Value f4889(Value X_41372, double h4_41373, Value A3_41363, Value m3_41366, double o_41369, Value e_41368) { 
Value p_41374 = ({ const Value t76729 = get(A3_41363, NM(1565), SITE(47720)); ({ const Value t76730[] = {add(get(m3_41366, NM(103), SITE(47721)), X_41372), Value(o_41369), Value(h4_41373)}; invoke(t76729, NM(1059), SITE(47722), t76730, uint32_t(3)); }); });
return listed({Value(({ Value t76731 = element(p_41374, 0.0); (num(t76731) - num(element(e_41368, 0.0))); })), Value(({ Value t76732 = element(p_41374, 1.0); (num(t76732) - num(element(e_41368, 1.0))); })), Value(({ Value t76733 = element(p_41374, 2.0); (num(t76733) - num(element(e_41368, 2.0))); }))});
}
// chute 140375
Value f4893(Value A3_41404, Value st6_41405, Value lit8_41406) { if (missing(lit8_41406)) lit8_41406 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_41407 = ({ Value t76836; t76836 = ({ const Value t76837 = get(st6_41405, NM(457), SITE(47784)); if (t76837.none()) goto L76835; get(t76837, NM(1930), SITE(47785)); }); L76835: t76836; }); Value me_41408 = get(get(A3_41404, NM(1195), SITE(47786)), NM(1077), SITE(47787));
if (((!truthy(q2_41407) || !less(get(q2_41407, NM(280), SITE(47788)), Value(0.05), 1)) || !truthy(me_41408))) {
return undefined;
}
Value gl_41409 = get(A3_41404, NM(537), SITE(47789)); Value T6_41410 = ({ const Value t76839 = A3_41404; Value t76838 = get(t76839, NM(1782), SITE(47790)); if (!truthy(t76838)) { t76838 = ({ const Value t76840 = Value(function(w4894, "", 0, {gl_41409}, 2)); call(t76840, undefined, nullptr, uint32_t(0)); }); set(t76839, NM(1782), t76838, SITE(47791)); } t76838; }); Value f3_41411 = get(q2_41407, NM(280), SITE(47792)); double r4_41412 = Jmax(0.2, (num(get(q2_41407, NM(61), SITE(47793))) * num(f3_41411))); double s2_41413 = ({ double t76843 = ({ Value t76842 = ({ Value t76841 = get(get(get(A3_41404, NM(4), SITE(47794)), NM(457), SITE(47795)), NM(103), SITE(47796)); add(t76841, get(get(st6_41405, NM(457), SITE(47797)), NM(1912), SITE(47798))); }); (num(t76842) - num(get(st6_41405, NM(85), SITE(47799)))); }); (t76843 - num(get(q2_41407, NM(473), SITE(47800)))); }); Value c2_41414 = ({ const Value t76844 = get(A3_41404, NM(1565), SITE(47801)); ({ const Value t76845[] = {Value(s2_41413), ({ Value t76846 = get(get(A3_41404, NM(1195), SITE(47802)), NM(271), SITE(47803)); add(t76846, Value((std::sin(num(get(q2_41407, NM(60), SITE(47804)))) * 2.0))); }), Value(Jmax((r4_41412 * 0.97), num(({ Value t76847 = add(get(q2_41407, NM(140), SITE(47805)), Value(0.25)); add(t76847, Value((0.35 * num(f3_41411)))); }))))}; invoke(t76844, NM(1059), SITE(47806), t76845, uint32_t(3)); }); }); Value e_41415 = get(A3_41404, NM(287), SITE(47807)); Value X_41416 = get(A3_41404, NM(1600), SITE(47808)); Value b_41417 = Value(array());
Value k_41420 = listed({({ const Value t76848 = get(A3_41404, NM(1565), SITE(47809)); ({ const Value t76849[] = {add(Value(s2_41413), get(q2_41407, NM(473), SITE(47810))), get(get(A3_41404, NM(1195), SITE(47811)), NM(271), SITE(47812)), get(q2_41407, NM(140), SITE(47813))}; invoke(t76848, NM(1059), SITE(47814), t76849, uint32_t(3)); }); })});
{ double i_41436 = 0.0;
for (; (i_41436 < 6.0); (i_41436 = (i_41436 + 1.0))) {
{
double t_41437 = (((i_41436 / 6.0) * M_PI) * 2.0);
(void)f4897(f4896(Value((std::cos(t_41437) * 0.92)), Value((std::sin(t_41437) * 0.92)), c2_41414, X_41416, r4_41412), X_41416, k_41420, b_41417, e_41415);
}
} }
for (Walk t76851(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76851.next();) { const Value t76852 = listOf(t76851.now()); Value x_41438 = element(t76852, 0.0); Value y_41439 = element(t76852, 1.0);
(void)({ Value t76853 = f4896(x_41438, y_41439, c2_41414, X_41416, r4_41412); double t76854 = (0.5 + (num(x_41438) * 0.463)); f4895(t76853, t76854, (0.5 - (num(y_41439) * 0.463)), b_41417, e_41415); });
}
(void)({ const Value t76855 = gl_41409; ({ const Value t76856[] = {TX(2618), made(SHAPE(727), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t76857 = lit8_41406; ({ const Value t76858[] = {Value(function(w4899, "", 1, {}, 2))}; invoke(t76857, NM(16), SITE(47815), t76858, uint32_t(1)); }); })})}; invoke(t76855, NM(855), SITE(47816), t76856, uint32_t(2)); }); });
(void)({ const Value t76859 = gl_41409; ({ const Value t76860[] = {T6_41410}; invoke(t76859, NM(1137), SITE(47817), t76860, uint32_t(1)); }); });
(void)({ const Value t76861 = get(gl_41409, NM(127), SITE(47818)); ({ const Value t76862[] = {element(get(get(get(get(gl_41409, NM(124), SITE(47819)), NM(778), SITE(47820)), NM(125), SITE(47821)), NM(81), SITE(47822)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76861, NM(1829), SITE(47823), t76862, uint32_t(4)); }); });
(void)({ const Value t76863 = gl_41409; ({ const Value t76864[] = {TX(2618), ({ const Value t76865[] = {b_41417}; construct(global(NM(205), SITE(47824)), t76865, uint32_t(1)); }), lengthOf(b_41417, SITE(47825))}; invoke(t76863, NM(780), SITE(47826), t76864, uint32_t(3)); }); });
return undefined;
}
Value w4893(const Call& c) { (void)c;  return Value(f4893(c[0], c[1], c[2])); }
// up6 140810
double f4954(Value X_41842, Value hh_41823, double H7_41807, Value a0_41819, Value b0_41820) { 
return (f4949(X_41842, H7_41807, a0_41819, b0_41820) + 1.0);
}
Value w4954(const Call& c) { (void)c; const Value hh_41823 = c.fn->held_()[0]; const double H7_41807 = num(c.fn->held_()[1]); const Value a0_41819 = c.fn->held_()[2]; const Value b0_41820 = c.fn->held_()[3]; return Value(f4954(c[0], hh_41823, H7_41807, a0_41819, b0_41820)); }
// of 146195
Value w5286(const Call& c) { (void)c;   const Value span7_43704 = c.fn->held_()[0];  Value i_43705 = c[0]; 
Value n3_43706 = ({ const Value t80133[] = {i_43705}; call(span7_43704, undefined, t80133, uint32_t(1)); });
return (less(n3_43706, Value(1.0), 1) ? glue({TX(2763), n3_43706}) : TX(2));
}
// foot6 151703
Value f5360(Value c2_44331, Value L5_44332, Value amp_44333, Value run9_44334) { Globals& G = *now_; 
(void)(c2_44331 = Value(({ Value t81410 = c2_44331; (num(t81410) - std::floor(num(c2_44331))); })));
double u_44335 = (num(c2_44331) * 20.0); double i_44336 = Jmin(19.0, double(i32(u_44335) | i32(0.0))); double off3_44337 = (truthy(run9_44334) ? 0.33 : 0.6); double mid6_44338 = (truthy(run9_44334) ? 0.12 : 0.26); double a2_44339 = Jmin(1.0, num(amp_44333)); double t_44340 = ({ double t81412 = (num(({ const Value t81411[] = {(truthy(run9_44334) ? G.RPITCH_5065 : G.PITCH_5062), Value(i_44336), Value((u_44335 - i_44336))}; call(G.smooth2_5068, undefined, t81411, uint32_t(3)); })) * a2_44339); (t81412 * G.D6_5033); });
(void)({ const double t81413 = t_44340; put(G._f_5071, Value(2.0), Value(t81413)); t81413; });
if (less(c2_44331, Value(off3_44337), 2)) {
{
(void)f5361((num(L5_44332) * (mid6_44338 - num(c2_44331))), t_44340);
return undefined;
}
}
if (truthy(run9_44334)) {
{
double w2_44345 = ((num(c2_44331) - 0.3) * 20.0); double j2_44346 = Jmin(13.0, double(i32(w2_44345) | i32(0.0)));
(void)({ Value t81416 = G._f_5071; ({ const Value t81415 = ({ const Value t81414[] = {G.RX_5066, Value(j2_44346), Value((w2_44345 - j2_44346))}; call(G.smooth2_5068, undefined, t81414, uint32_t(3)); }); put(t81416, Value(0.0), t81415); t81415; }); });
(void)({ Value t81419 = G._f_5071; ({ const Value t81418 = ({ const Value t81417[] = {G.RY_5067, Value(j2_44346), Value((w2_44345 - j2_44346))}; call(G.smooth2_5068, undefined, t81417, uint32_t(3)); }); put(t81419, Value(1.0), t81418); t81418; }); });
return undefined;
}
}
double w_44341 = ((num(c2_44331) - 0.6) * 20.0); double j_44342 = Jmin(7.0, double(i32(w_44341) | i32(0.0)));
(void)({ double t81421 = (num(L5_44332) * (mid6_44338 - off3_44337)); f5361(t81421, ({ double t81420 = (num(element(G.PITCH_5062, 12.0)) * a2_44339); (t81420 * G.D6_5033); })); });
Value x02_44343 = element(G._f_5071, 0.0);
(void)({ double t81423 = (num(L5_44332) * mid6_44338); f5361(t81423, ({ double t81422 = (num(element(G.PITCH_5062, 0.0)) * a2_44339); (t81422 * G.D6_5033); })); });
Value x12_44344 = element(G._f_5071, 0.0);
(void)({ Value t81427 = G._f_5071; ({ const Value t81426 = add(x02_44343, Value(({ double t81425 = (num(x12_44344) - num(x02_44343)); (t81425 * num(({ const Value t81424[] = {G.SWX_5063, Value(j_44342), Value((w_44341 - j_44342))}; call(G.smooth2_5068, undefined, t81424, uint32_t(3)); }))); }))); put(t81427, Value(0.0), t81426); t81426; }); });
(void)({ Value t81432 = G._f_5071; ({ const double t81431 = ({ double t81430 = G.AN_5052; (t81430 + (({ Value t81429 = ({ const Value t81428[] = {G.SWY_5064, Value(j_44342), Value((w_44341 - j_44342))}; call(G.smooth2_5068, undefined, t81428, uint32_t(3)); }); (num(t81429) - G.AN_5052); }) * std::sqrt(a2_44339))); }); put(t81432, Value(1.0), Value(t81431)); t81431; }); });
(void)({ const double t81433 = t_44340; put(G._f_5071, Value(2.0), Value(t81433)); t81433; });
return undefined;
}
Value w5360(const Call& c) { (void)c;  return Value(f5360(c[0], c[1], c[2], c[3])); }
// amends 172023
Value f5567(Value s2_45795, Value k_45796, Value id_45797, Box* own9_45681, Box* makeCar2_45695, Box* between6_45684, Box* pick7_45685, Box* worth3_45707, Box* stamp3_45680, Box* note2_45673, Box* carName2_45690, Box* low9_45699) { Globals& G = *now_; 
Value D11_45798 = element(G.DOOMED_131, k_45796); Value lost2_45799 = ({ const Value t84216[] = {s2_45795, id_45797}; call(own9_45681->v, undefined, t84216, uint32_t(2)); }); Value was_45800 = ({ const Value t84220 = ({ Value t84218; t84218 = ({ const Value t84219 = lost2_45799; if (t84219.none()) goto L84217; get(t84219, NM(441), SITE(52804)); }); L84217: t84218; }); !t84220.none() ? t84220 : Value(0.0); }); Value n3_45801 = ({ const Value t84221[] = {s2_45795, Value(19.0), Value(0.72)}; call(makeCar2_45695->v, undefined, t84221, uint32_t(3)); });
(void)({ const Value t84222 = global(NM(50), SITE(52805)); ({ const Value t84223[] = {n3_45801, made(SHAPE(840), {Value(Jmax(46.0, num(get(n3_45801, NM(2001), SITE(52806))))), Value(Jmax(40.0, num(get(n3_45801, NM(2008), SITE(52807))))), Value(Jmax(30.0, num(get(n3_45801, NM(2152), SITE(52808))))), Value(Jmax(45.0, num(get(n3_45801, NM(2154), SITE(52809))))), Value(Jmin(num(get(n3_45801, NM(6), SITE(52810))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t84224[] = {s2_45795, Value(0.0), Value(600.0)}; call(between6_45684->v, undefined, t84224, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(841), {TX(3025), Value(true), Value(true), Value(0.3)}), made(SHAPE(841), {TX(1214), Value(true), Value(true), Value(0.5)}), made(SHAPE(838), {({ const Value t84225[] = {s2_45795, listed({TX(3032), TX(3033), TX(3034)})}; call(pick7_45685->v, undefined, t84225, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(3035)})}; invoke(t84222, NM(55), SITE(52811), t84223, uint32_t(2)); }); });
(void)({ const double t84226 = 290000.0; set(n3_45801, NM(1313), Value(t84226), SITE(52812)); t84226; });
(void)({ Value t84228 = get(n3_45801, NM(1845), SITE(52815)); ({ const double t84227 = Jmax(35.0, num(get(get(n3_45801, NM(1845), SITE(52813)), NM(12), SITE(52814)))); set(t84228, NM(12), Value(t84227), SITE(52816)); t84227; }); });
{ double g_45802 = 0.0;
for (; ((g_45802 < 12.0) && ({ Value t84231 = ({ const Value t84230[] = {n3_45801}; call(worth3_45707->v, undefined, t84230, uint32_t(1)); }); less(t84231, Value((0.85 * num(was_45800))), 1); })); (g_45802 = (g_45802 + 1.0))) {
{
(void)({ const double t84232 = Jmax(32.0, (num(get(n3_45801, NM(6), SITE(52817))) - 4.0)); set(n3_45801, NM(6), Value(t84232), SITE(52818)); t84232; });
(void)({ const Value t84233 = n3_45801; const Value t84235 = get(t84233, NM(2164), SITE(52819)); const Value t84236 = add(t84235, Value(20000.0)); set(t84233, NM(2164), t84236, SITE(52820)); t84236; });
}
} }
(void)({ const Value t84239 = ({ const Value t84237 = get(s2_45795, NM(1516), SITE(52821)); ({ const Value t84238[] = {Value(function(w5568, "", 1, {id_45797}, 2))}; invoke(t84237, NM(70), SITE(52822), t84238, uint32_t(1)); }); }); set(s2_45795, NM(1516), t84239, SITE(52823)); t84239; });
(void)({ const Value t84242 = ({ const Value t84240 = get(s2_45795, NM(2166), SITE(52824)); ({ const Value t84241[] = {Value(function(w5569, "", 1, {id_45797}, 2))}; invoke(t84240, NM(70), SITE(52825), t84241, uint32_t(1)); }); }); set(s2_45795, NM(2166), t84242, SITE(52826)); t84242; });
(void)({ const Value t84243 = get(s2_45795, NM(1516), SITE(52827)); ({ const Value t84244[] = {n3_45801}; invoke(t84243, NM(2), SITE(52828), t84244, uint32_t(1)); }); });
(void)f5602(s2_45795, TX(3036), made(SHAPE(842), {element(get(D11_45798, NM(1152), SITE(52829)), 0.0), element(get(D11_45798, NM(1152), SITE(52830)), 1.0)}));
(void)({ const Value t84247 = ({ const Value t84246 = get(s2_45795, NM(2158), SITE(52833)); Value t84245 = get(t84246, NM(2167), SITE(52831)); if (!truthy(t84245)) { t84245 = Value(array()); set(t84246, NM(2167), t84245, SITE(52832)); } t84245; }); ({ const Value t84248[] = {made(SHAPE(843), {k_45796, Value(0.0), add(({ const Value t84249[] = {s2_45795}; call(stamp3_45680->v, undefined, t84249, uint32_t(1)); }), Value(3.0))})}; invoke(t84247, NM(2), SITE(52834), t84248, uint32_t(1)); }); });
(void)({ const Value t84250[] = {s2_45795, get(D11_45798, NM(2168), SITE(52835))}; call(note2_45673->v, undefined, t84250, uint32_t(2)); });
(void)({ const Value t84251[] = {s2_45795, glue({TX(3037), ({ const Value t84252[] = {get(D11_45798, NM(6), SITE(52836))}; call(carName2_45690->v, undefined, t84252, uint32_t(1)); }), TX(3038), ({ const Value t84253[] = {element(get(D11_45798, NM(1152), SITE(52837)), 0.0)}; call(low9_45699->v, undefined, t84253, uint32_t(1)); }), TX(3039), element(get(D11_45798, NM(1152), SITE(52838)), 1.0)})}; call(note2_45673->v, undefined, t84251, uint32_t(2)); });
(void)f5566(s2_45795, k_45796);
return undefined;
}
// begin 171881
Value w5634(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45706 = c.fn->held_()[0]; Box* own9_45681 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45677 = c.fn->held_()[2]; Box* ready7_45682 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45675 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45674 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45667 = c.fn->held_()[6]; Box* stamp3_45680 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_45728 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_45727 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_45670 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_45986 = c[0]; Value id_45987 = c[1]; Value eid_45988 = c[2]; 
(void)({ const Value t84764[] = {s2_45986}; call(free4_45706, undefined, t84764, uint32_t(1)); });
Value c2_45989 = ({ const Value t84765[] = {s2_45986, id_45987}; call(own9_45681->v, undefined, t84765, uint32_t(2)); }); Value e_45990 = ({ const Value t84766 = f5600(s2_45986); ({ const Value t84767[] = {Value(function(w5635, "", 1, {eid_45988}, 2))}; invoke(t84766, NM(208), SITE(53378), t84767, uint32_t(1)); }); });
(void)({ const Value t84768[] = {e_45990, TX(3199)}; call(need3_45677, undefined, t84768, uint32_t(2)); });
(void)f5626(s2_45986, c2_45989, get(e_45990, NM(152), SITE(53379)), need3_45677, stamp3_45680);
(void)({ const Value t84769[] = {({ const Value t84773 = ({ const Value t84772 = ({ const Value t84771 = ({ const Value t84770[] = {s2_45986, c2_45989}; call(ready7_45682->v, undefined, t84770, uint32_t(2)); }); truthy(t84771) ? t84771 : Value(less(get(c2_45989, NM(2001), SITE(53380)), Value(0.0), 2)); }); truthy(t84772) ? t84772 : Value(less(get(c2_45989, NM(2008), SITE(53381)), Value(0.0), 2)); }); truthy(t84773) ? t84773 : Value(less(get(c2_45989, NM(2152), SITE(53382)), Value(0.0), 2)); }), TX(3086)}; call(need3_45677, undefined, t84769, uint32_t(2)); });
(void)({ const Value t84774[] = {Value(!truthy(get(c2_45989, NM(2189), SITE(53383)))), TX(3099)}; call(need3_45677, undefined, t84774, uint32_t(2)); });
(void)({ const Value t84775[] = {Value(({ Value t84779 = ({ Value t84777; t84777 = ({ const Value t84778 = get(s2_45986, NM(2190), SITE(53384)); if (t84778.none()) goto L84776; get(t84778, NM(220), SITE(53385)); }); L84776: t84777; }); !equal(t84779, get(c2_45989, NM(80), SITE(53386))); })), TX(3116)}; call(need3_45677, undefined, t84775, uint32_t(2)); });
(void)({ const Value t84780[] = {Value(!truthy(get(c2_45989, NM(288), SITE(53387)))), TX(3132)}; call(need3_45677, undefined, t84780, uint32_t(2)); });
(void)({ const Value t84781[] = {Value(less(get(s2_45986, NM(2188), SITE(53388)), Value(0.0), 1)), TX(3200)}; call(need3_45677, undefined, t84781, uint32_t(2)); });
Value again4_45991 = ({ Value t84783; t84783 = ({ const Value t84784 = get(e_45990, NM(391), SITE(53389)); if (t84784.none()) goto L84782; get(t84784, NM(292), SITE(53390)); }); L84782: t84783; });
if (truthy(again4_45991)) {
(void)({ const Value t84785[] = {s2_45986, Value(G.GASKETS_5705)}; call(cash3_45675->v, undefined, t84785, uint32_t(2)); });
}
(void)({ Value t84789 = get(s2_45986, NM(364), SITE(53392)); ({ const Value t84788 = ({ const Value t84786 = f5600(s2_45986); ({ const Value t84787[] = {Value(function(w5636, "", 1, {e_45990}, 2))}; invoke(t84786, NM(70), SITE(53391), t84787, uint32_t(1)); }); }); set(t84789, NM(2199), t84788, SITE(53393)); t84788; }); });
(void)f5624(s2_45986, c2_45989, e_45990, bodily_45728, OWNED2_45727, FAULTS2_45670);
if (truthy(get(e_45990, NM(391), SITE(53394)))) {
{
(void)({ Value t84793 = get(c2_45989, NM(692), SITE(53398)); ({ const Value t84792 = ({ const Value t84790 = get(get(e_45990, NM(391), SITE(53395)), NM(862), SITE(53396)); ({ const Value t84791[] = {Value(function(w5637, "", 1, {}, 2))}; invoke(t84790, NM(70), SITE(53397), t84791, uint32_t(1)); }); }); set(t84793, NM(862), t84792, SITE(53399)); t84792; }); });
if (truthy(again4_45991)) {
{
(void)({ const Value t84794[] = {s2_45986, Value((-G.GASKETS_5705)), TX(3194)}; call(pay3_45674->v, undefined, t84794, uint32_t(3)); });
(void)({ Value t84801 = get(c2_45989, NM(692), SITE(53404)); ({ const Value t84800 = ({ const Value t84798 = ({ const Value t84796 = get(({ Value t84795 = G.KITS_130; element(t84795, get(e_45990, NM(152), SITE(53400))); }), NM(885), SITE(53401)); ({ const Value t84797[] = {Value(function(w5638, "", 1, {}, 2))}; invoke(t84796, NM(16), SITE(53402), t84797, uint32_t(1)); }); }); ({ const Value t84799[] = {Value(function(w5639, "", 1, {}, 2))}; invoke(t84798, NM(70), SITE(53403), t84799, uint32_t(1)); }); }); set(t84801, NM(862), t84800, SITE(53405)); t84800; }); });
}
}
}
}
(void)({ const Value t84802 = made(SHAPE(869), {TX(3020), (truthy(again4_45991) ? TX(3027) : TX(3021)), Value((truthy(again4_45991) ? 4.0 : 1.0)), Value(0.0)}); set(c2_45989, NM(2148), t84802, SITE(53406)); t84802; });
(void)({ const Value t84803 = get(K2_45667, NM(2205), SITE(53407)); ({ const Value t84804[] = {s2_45986, id_45987}; invoke(t84803, NM(2206), SITE(53408), t84804, uint32_t(2)); }); });
return undefined;
}
// function 173584
Value w5758(const Call& c) { (void)c;   const Value D11_46228 = c.fn->held_()[0]; const Value s2_46384 = c.fn->held_()[1];  Value v_46399 = c[0]; 
return ({ const Value t85744 = D11_46228; ({ const Value t85745[] = {s2_46384, v_46399}; invoke(t85744, NM(2273), SITE(54318), t85745, uint32_t(2)); }); });
}
// pay2 173873
Value f5776(Value s2_46453, Value v_46454, Value what_46455) { 
(void)(v_46454 = Value(Jround(num(v_46454))));
(void)({ const Value t85893 = s2_46453; const Value t85895 = get(t85893, NM(2121), SITE(54473)); const Value t85896 = add(t85895, v_46454); set(t85893, NM(2121), t85896, SITE(54474)); t85896; });
(void)({ Value t85900 = get(s2_46453, NM(2179), SITE(54476)); ({ const Value t85899 = ({ Value t85898 = ({ const Value t85897 = element(get(s2_46453, NM(2179), SITE(54475)), what_46455); truthy(t85897) ? t85897 : Value(0.0); }); add(t85898, v_46454); }); put(t85900, what_46455, t85899); t85899; }); });
if (truthy(v_46454)) {
{
(void)({ const Value t85903 = ({ const Value t85902 = s2_46453; Value t85901 = get(t85902, NM(2254), SITE(54477)); if (!truthy(t85901)) { t85901 = Value(array()); set(t85902, NM(2254), t85901, SITE(54478)); } t85901; }); ({ const Value t85904[] = {listed({what_46455, v_46454})}; invoke(t85903, NM(2), SITE(54479), t85904, uint32_t(1)); }); });
if (truthy(get(s2_46453, NM(2255), SITE(54480)))) {
(void)({ const Value t85907 = ({ const Value t85906 = get(s2_46453, NM(2255), SITE(54483)); Value t85905 = get(t85906, NM(2254), SITE(54481)); if (!truthy(t85905)) { t85905 = Value(array()); set(t85906, NM(2254), t85905, SITE(54482)); } t85905; }); ({ const Value t85908[] = {listed({what_46455, v_46454})}; invoke(t85907, NM(2), SITE(54484), t85908, uint32_t(1)); }); });
}
}
}
return v_46454;
}
Value w5776(const Call& c) { (void)c;  return Value(f5776(c[0], c[1], c[2])); }
// function 174236
Value w5820(const Call& c) { (void)c;   const Value trip4_46591 = c.fn->held_()[0];  Value k2_46624 = c[0]; 
return ({ const Value t86570 = ({ const Value t86569 = get(trip4_46591, NM(2138), SITE(55032)); truthy(t86569) ? t86569 : Value(array()); }); ({ const Value t86571[] = {k2_46624}; invoke(t86570, NM(443), SITE(55033), t86571, uint32_t(1)); }); });
}
// slow5 174251
Value f5822(Value part3_46629, double v_46630, Value c2_46594) { 
(void)({ const double t86573 = ({ double t86572 = Jmin(num(element(c2_46594, part3_46629)), 2.0); Jmax(t86572, (num(element(c2_46594, part3_46629)) - v_46630)); }); put(c2_46594, part3_46629, Value(t86573)); t86573; });
return undefined;
}
// usual2 175800
Value f5904(Value s2_46903, Value e_46904) { Globals& G = *now_; 

if (truthy(get(e_46904, NM(2035), SITE(55866)))) {
return Value((f5905(get(e_46904, NM(2035), SITE(55867)), e_46904, s2_46903) * 1.01));
}
Value f3_46906 = ({ const Value t87478[] = {e_46904, get(e_46904, NM(2347), SITE(55868))}; call(G.fieldOf_5981, undefined, t87478, uint32_t(2)); }); Value p_46907 = ({ const Value t87479[] = {s2_46903, get(e_46904, NM(2347), SITE(55869))}; call(G.person5_5875, undefined, t87479, uint32_t(2)); });
return (truthy(f3_46906) ? Value(({ double t87480 = f5905(get(f3_46906, NM(532), SITE(55870)), e_46904, s2_46903); (t87480 * num(get(f3_46906, NM(152), SITE(55871)))); })) : ({ double t87486 = ({ double t87481 = f5905(get(p_46907, NM(532), SITE(55872)), e_46904, s2_46903); (t87481 * num(get(p_46907, NM(442), SITE(55873)))); }); add(Value(t87486), ({ const Value t87485 = ({ Value t87483; t87483 = ({ const Value t87484 = get(e_46904, NM(127), SITE(55874)); if (t87484.none()) goto L87482; get(t87484, NM(628), SITE(55875)); }); L87482: t87483; }); truthy(t87485) ? t87485 : Value(0.0); })); }));
}
// function 176274
Value w5936(const Call& c) { (void)c;     Value x_47068 = c[0]; 
return ({ const Value t88345 = regex(TX(3815), ""); ({ const Value t88346[] = {x_47068}; invoke(t88345, NM(72), SITE(56845), t88346, uint32_t(1)); }); });
}
// function 176582
Value w5976(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_47171 = c.fn->held_()[0]; const Value s2_47170 = c.fn->held_()[1];  Value q2_47192 = c[0]; 
Value m3_47193 = (truthy(get(q2_47192, NM(1128), SITE(57366))) ? listed({made(SHAPE(945), {TX(2)})}) : ({ const Value t88905 = refs_47171; ({ const Value t88906[] = {Value(function(w5977, "", 1, {s2_47170, q2_47192}, 2))}; invoke(t88905, NM(16), SITE(57365), t88906, uint32_t(1)); }); })); Value good2_47194 = ({ const Value t88911 = ({ const Value t88907 = m3_47193; ({ const Value t88908[] = {Value(function(w5978, "", 1, {}, 2))}; invoke(t88907, NM(208), SITE(57367), t88908, uint32_t(1)); }); }); truthy(t88911) ? t88911 : ({ const Value t88909 = m3_47193; ({ const Value t88910[] = {Value(function(w5979, "", 1, {}, 2))}; invoke(t88909, NM(208), SITE(57368), t88910, uint32_t(1)); }); }); }); double fast_47195 = (truthy(({ const Value t88920 = get(q2_47192, NM(2342), SITE(57374)); !truthy(t88920) ? t88920 : ({ Value t88918; t88918 = ({ const Value t88919 = good2_47194; if (t88919.none()) goto L88917; get(t88919, NM(1146), SITE(57375)); }); L88917: t88918; }); })) ? ({ double t88916 = f5781(get(good2_47194, NM(1146), SITE(57369)), undefined, undefined); (t88916 / num(({ const Value t88912 = global(NM(14), SITE(57370)); ({ Arr* t88913 = array(1); spread(t88913, ({ const Value t88914 = get(q2_47192, NM(1516), SITE(57371)); ({ const Value t88915[] = {Value(function(w5980, "", 1, {}, 2))}; invoke(t88914, NM(16), SITE(57372), t88915, uint32_t(1)); }); })); const Value t88913r = invoke(t88912, NM(134), SITE(57373), t88913->a, uint32_t(t88913->n)); keep(t88913); t88913r; }); }))); }) : 1.0);
return made(SHAPE(983), {q2_47192, (truthy(good2_47194) ? TX(2) : ({ const Value t88927 = element(({ const Value t88925 = ({ const Value t88923 = ({ const Value t88921 = m3_47193; ({ const Value t88922[] = {Value(function(w5981, "", 1, {}, 2))}; invoke(t88921, NM(16), SITE(57376), t88922, uint32_t(1)); }); }); ({ const Value t88924[] = {Value(function(w5982, "", 1, {}, 2))}; invoke(t88923, NM(70), SITE(57377), t88924, uint32_t(1)); }); }); ({ const Value t88926[] = {Value(function(w5983, "", 2, {}, 2))}; invoke(t88925, NM(78), SITE(57378), t88926, uint32_t(1)); }); }), 0.0); truthy(t88927) ? t88927 : TX(3968); })), (truthy(good2_47194) ? ({ const Value t88928 = get(good2_47194, NM(2344), SITE(57379)); !t88928.none() ? t88928 : Value(0.0); }) : ({ Value t88930 = get(q2_47192, NM(2249), SITE(57380)); add(t88930, ({ const Value t88929 = get(q2_47192, NM(2270), SITE(57381)); truthy(t88929) ? t88929 : Value(0.0); })); })), ({ const Value t88933 = ({ const Value t88932 = ({ const Value t88931 = get(q2_47192, NM(2342), SITE(57382)); !truthy(t88931) ? t88931 : Value((fast_47195 >= 1.04)); }); !truthy(t88932) ? t88932 : Value(!truthy(get(q2_47192, NM(2305), SITE(57383)))); }); !truthy(t88933) ? t88933 : Value(!truthy(get(q2_47192, NM(211), SITE(57384)))); }), Value(({ double t88945 = ({ double t88944 = ({ Value t88940 = ({ Value t88939 = ({ Value t88936 = ({ const Value t88934[] = {q2_47192}; call(G.RANK_6002, undefined, t88934, uint32_t(1)); }); add(t88936, Value((truthy(({ const Value t88935 = get(q2_47192, NM(2342), SITE(57385)); !truthy(t88935) ? t88935 : Value(less(get(get(s2_47170, NM(2104), SITE(57386)), NM(1177), SITE(57387)), Value(2.0), 1)); })) ? ((fast_47195 < 1.015) ? 5.0 : ((fast_47195 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t88939, Value((truthy(({ const Value t88938 = get(q2_47192, NM(2310), SITE(57388)); !truthy(t88938) ? t88938 : get(({ Value t88937 = get(s2_47170, NM(2289), SITE(57389)); element(t88937, get(q2_47192, NM(2310), SITE(57390))); }), NM(2311), SITE(57391)); })) ? 0.5 : 0.0))); }); (num(t88940) - (equal(get(q2_47192, NM(221), SITE(57392)), TX(3603)) ? 1.0 : 0.0)); }); (t88944 + (truthy(({ const Value t88943 = get(q2_47192, NM(1580), SITE(57393)); !truthy(t88943) ? t88943 : ({ const Value t88941 = refs_47171; ({ const Value t88942[] = {Value(function(w5984, "", 1, {s2_47170, q2_47192}, 2))}; invoke(t88941, NM(73), SITE(57394), t88942, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t88945 - (((equal(get(q2_47192, NM(83), SITE(57395)), TX(3581)) && !truthy(get(q2_47192, NM(1580), SITE(57396)))) && less(get(s2_47170, NM(91), SITE(57397)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 177698
Value w6050(const Call& c) { (void)c;   const Value s2_47420 = c.fn->held_()[0];  Value p5_47465 = c[0]; 
return f6015(p5_47465, get(s2_47420, NM(2412), SITE(57835)), undefined);
}
// function 178672
Value w6140(const Call& c) { Globals& G = *now_; (void)c;   const double X_47746 = num(c.fn->held_()[0]); const double fl_47750 = num(c.fn->held_()[1]); const Value t_47752 = c.fn->held_()[2]; const Value y_47756 = c.fn->held_()[3]; const Value f3_47753 = c.fn->held_()[4]; const Value HITS_47751 = c.fn->held_()[5];  Value p_47757 = c[0]; 
Value old3_47758 = ({ const Value t90155[] = {Value((X_47746 + 0.1)), Value(fl_47750), ({ const Value t90156[] = {t_47752, Value(1.15), Value(1.75)}; call(G.S24_6089, undefined, t90156, uint32_t(3)); })}; call(G.mix20_6086, undefined, t90155, uint32_t(3)); });
if (less(t_47752, Value(1.15), 0)) {
(void)({ const Value t90157 = p_47757; ({ const Value t90158[] = {old3_47758, y_47756, Value(function(w6141, "", 1, {}, 2)), Value((less(t_47752, Value(0.75), 1) ? ((-0.08) * num(f3_47753)) : ({ double t90163 = (0.03 * std::sin(((num(t_47752) - 0.16) * 60.0))); (t90163 * num(({ const Value t90159 = global(NM(14), SITE(58229)); ({ Arr* t90160 = array(1); spread(t90160, ({ const Value t90161 = HITS_47751; ({ const Value t90162[] = {Value(function(w6142, "", 1, {t_47752}, 2))}; invoke(t90161, NM(16), SITE(58230), t90162, uint32_t(1)); }); })); const Value t90160r = invoke(t90159, NM(130), SITE(58231), t90160->a, uint32_t(t90160->n)); keep(t90160); t90160r; }); }))); })))}; invoke(t90157, NM(638), SITE(58232), t90158, uint32_t(4)); }); });
} else {
(void)({ const Value t90164 = p_47757; ({ const Value t90165[] = {old3_47758, Value(0.02), Value(function(w6143, "", 1, {}, 2)), Value((-0.08))}; invoke(t90164, NM(638), SITE(58233), t90165, uint32_t(4)); }); });
}
if (less(t_47752, Value(1.7), 1)) {
(void)({ const Value t90166 = p_47757; ({ const Value t90167[] = {Value((X_47746 + 0.1)), y_47756, Value(function(w6144, "", 1, {}, 2))}; invoke(t90166, NM(638), SITE(58234), t90167, uint32_t(3)); }); });
}
return undefined;
}
// function 179510
Value w6214(const Call& c) { (void)c;     Value p3_47998 = c[0]; 
(void)({ const Value t90754 = p3_47998; ({ const Value t90755[] = {TX(4389), TX(4390)}; invoke(t90754, NM(473), SITE(58544), t90755, uint32_t(2)); }); });
(void)({ const Value t90756 = p3_47998; ({ const Value t90757[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(4391)}; invoke(t90756, NM(472), SITE(58545), t90757, uint32_t(5)); }); });
return undefined;
}
// function 180709
Value w6293(const Call& c) { (void)c;   const Value s2_48256 = c.fn->held_()[0];  Value p2_48312 = c[0]; 
return ({ const Value t91797 = p2_48312; ({ const Value t91798[] = {Value(0.0), Value(0.0), Value(function(w6294, "", 1, {s2_48256}, 2)), Value(0.0), Value(0.95)}; invoke(t91797, NM(638), SITE(59082), t91798, uint32_t(5)); }); });
}
// function 180748
Value w6305(const Call& c) { (void)c;   const Value H7_48266 = c.fn->held_()[0];  Value p2_48330 = c[0]; 
(void)({ const Value t91854 = p2_48330; ({ const Value t91855[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4568)}; invoke(t91854, NM(61), SITE(59109), t91855, uint32_t(5)); }); });
(void)({ const Value t91856 = p2_48330; ({ const Value t91857[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4569), Value(0.0)}; invoke(t91856, NM(61), SITE(59110), t91857, uint32_t(6)); }); });
(void)({ const Value t91858 = p2_48330; ({ const Value t91859[] = {TX(4570), Value(0.15), Value(0.33), Value(0.055), TX(4378)}; invoke(t91858, NM(174), SITE(59111), t91859, uint32_t(5)); }); });
{ double n3_48331 = 0.0;
for (; (n3_48331 < 6.0); (n3_48331 = (n3_48331 + 1.0))) {
(void)({ const Value t91861 = p2_48330; ({ const Value t91862[] = {listed({listed({Value(0.04), Value((0.28 - (n3_48331 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_48331 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_48331 * 0.035)))})}), TX(4571), Value(0.005)}; invoke(t91861, NM(117), SITE(59112), t91862, uint32_t(3)); }); });
} }
(void)({ const Value t91863 = p2_48330; ({ const Value t91864[] = {(less(get(H7_48266, NM(1224), SITE(59114)), Value(1.0), 1) ? add(get(H7_48266, NM(1224), SITE(59113)), TX(4572)) : TX(4573)), Value(0.15), Value(0.03), Value(0.05), TX(4551)}; invoke(t91863, NM(174), SITE(59115), t91864, uint32_t(5)); }); });
return undefined;
}
// function 181088
Value w6342(const Call& c) { (void)c;   const Value t_48392 = c.fn->held_()[0];  Value p3_48402 = c[0]; 
(void)({ const Value t92095 = p3_48402; ({ const Value t92096[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4633), Value(0.008)}; invoke(t92095, NM(117), SITE(59253), t92096, uint32_t(3)); }); });
(void)({ const Value t92097 = p3_48402; ({ const Value t92098[] = {TX(4634), TX(4633)}; invoke(t92097, NM(473), SITE(59254), t92098, uint32_t(2)); }); });
(void)({ const Value t92099 = p3_48402; ({ const Value t92100[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4635), Value(0.0)}; invoke(t92099, NM(171), SITE(59255), t92100, uint32_t(5)); }); });
(void)({ const Value t92101 = p3_48402; ({ const Value t92102[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4635), Value(0.0)}; invoke(t92101, NM(124), SITE(59256), t92102, uint32_t(3)); }); });
(void)({ const Value t92103 = p3_48402; ({ const Value t92104[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4635), Value(0.0)}; invoke(t92103, NM(124), SITE(59257), t92104, uint32_t(3)); }); });
if ((Jmod(num(t_48392), 6.0) < 0.2)) {
for (Walk t92105(listed({Value((-0.008)), Value(0.008)})); t92105.next();) { Value d_48403 = t92105.now();
(void)({ const Value t92106 = p3_48402; ({ const Value t92107[] = {d_48403, Value((-0.168)), Value(0.004), TX(4485), Value(0.0)}; invoke(t92106, NM(171), SITE(59258), t92107, uint32_t(5)); }); });
}
}
return undefined;
}
// x 182276
double f6490(Value t_48854, double hit3_48849) { Globals& G = *now_; 
return (less(t_48854, Value(hit3_48849), 0) ? ((-9.5) * Jpow((1.0 - (num(t_48854) / hit3_48849)), 1.15)) : ({ double t93033 = (0.32 * (1.0 - std::exp(((-(num(t_48854) - hit3_48849)) * 6.0)))); (t93033 - (0.22 * num(({ const Value t93032[] = {t_48854, Value((hit3_48849 + 0.3)), Value((hit3_48849 + 1.4))}; call(G.S37_6242, undefined, t93032, uint32_t(3)); })))); }));
}
// filmOf2 185547
Value f6711(Value a2_49777, Value s2_49778, Value n3_49779, Value coat3_49780) { Globals& G = *now_; 
Value l_49781 = ({ const Value t94713 = get(s2_49778, NM(1318), SITE(60929)); ({ const Value t94714[] = {Value(function(w6712, "", 1, {n3_49779}, 2))}; invoke(t94713, NM(208), SITE(60930), t94714, uint32_t(1)); }); }); Value said2_49782 = ({ const Value t94720 = ({ Value t94716; t94716 = ({ const Value t94719 = ({ const Value t94717 = get(n3_49779, NM(2293), SITE(60931)); ({ const Value t94718[] = {Value((-1.0))}; invoke(t94717, NM(81), SITE(60932), t94718, uint32_t(1)); }); }); if (t94719.none()) goto L94715; get(t94719, NM(174), SITE(60933)); }); L94715: t94716; }); truthy(t94720) ? t94720 : TX(2); });
if (equal(a2_49777, TX(4889))) {
{
Value q2_49786 = ({ const Value t94721 = get(n3_49779, NM(1318), SITE(60934)); ({ const Value t94722[] = {Value(function(w6714, "", 1, {s2_49778}, 2))}; invoke(t94721, NM(208), SITE(60935), t94722, uint32_t(1)); }); }); Value o_49787 = ({ const Value t94725 = q2_49786; !truthy(t94725) ? t94725 : ({ const Value t94723 = get(s2_49778, NM(1318), SITE(60936)); ({ const Value t94724[] = {Value(function(w6716, "", 1, {q2_49786}, 2))}; invoke(t94723, NM(208), SITE(60937), t94724, uint32_t(1)); }); }); });
if (truthy(q2_49786)) {
return made(SHAPE(1096), {TX(4889), ({ Obj* t94726 = object(2); copyInto(t94726, ({ const Value t94727[] = {n3_49779, q2_49786, coat3_49780}; call(G.dataOf_6406, undefined, t94727, uint32_t(3)); })); t94726->put(NM(101), (({ Value t94728 = get(q2_49786, NM(751), SITE(60938)); less(t94728, get(o_49787, NM(751), SITE(60939)), 0); }) ? TX(4868) : TX(3489))); Value{t94726}; })});
}
if (truthy(l_49781)) {
return made(SHAPE(1096), {TX(4889), ({ Obj* t94729 = object(2); copyInto(t94729, ({ const Value t94730[] = {n3_49779, l_49781, coat3_49780}; call(G.dataOf_6406, undefined, t94730, uint32_t(3)); })); t94729->put(NM(101), (truthy(({ const Value t94731 = regex(TX(4890), ""); ({ const Value t94732[] = {said2_49782}; invoke(t94731, NM(72), SITE(60940), t94732, uint32_t(1)); }); })) ? TX(4862) : TX(4863))); Value{t94729}; })});
}
}
}
if (truthy(({ const Value t94738 = ({ const Value t94735 = ({ const Value t94733 = listed({TX(4891), TX(4892)}); ({ const Value t94734[] = {a2_49777}; invoke(t94733, NM(443), SITE(60941), t94734, uint32_t(1)); }); }); !truthy(t94735) ? t94735 : l_49781; }); !truthy(t94738) ? t94738 : ({ const Value t94736 = get(n3_49779, NM(1516), SITE(60942)); ({ const Value t94737[] = {Value(function(w6717, "", 1, {l_49781}, 2))}; invoke(t94736, NM(73), SITE(60943), t94737, uint32_t(1)); }); }); }))) {
return made(SHAPE(1096), {TX(4891), ({ Obj* t94739 = object(2); copyInto(t94739, ({ const Value t94740[] = {n3_49779, l_49781, coat3_49780}; call(G.dataOf_6406, undefined, t94740, uint32_t(3)); })); t94739->put(NM(567), Value((equal(a2_49777, TX(4892)) ? 1.0 : 0.0))); Value{t94739}; })});
}
Value gone2_49783 = ({ const Value t94741 = get(s2_49778, NM(1516), SITE(60944)); ({ const Value t94742[] = {Value(function(w6718, "", 1, {n3_49779}, 2))}; invoke(t94741, NM(208), SITE(60945), t94742, uint32_t(1)); }); });
if (truthy(({ const Value t94746 = ({ const Value t94743 = gone2_49783; !truthy(t94743) ? t94743 : Value(!truthy(get(gone2_49783, NM(2161), SITE(60946)))); }); !truthy(t94746) ? t94746 : ({ const bool t94745 = equal(a2_49777, TX(4893)); t94745 ? Value(t94745) : ({ const bool t94744 = equal(a2_49777, TX(3167)); !t94744 ? Value(t94744) : get(gone2_49783, NM(2189), SITE(60947)); }); }); }))) {
{
Value t_49794 = ({ const Value t94751 = ({ const Value t94749 = ({ const Value t94747 = get(n3_49779, NM(2293), SITE(60948)); ({ const Value t94748[] = {Value(function(w6720, "", 1, {}, 2))}; invoke(t94747, NM(16), SITE(60949), t94748, uint32_t(1)); }); }); ({ const Value t94750[] = {TX(2066)}; invoke(t94749, NM(17), SITE(60950), t94750, uint32_t(1)); }); }); ({ const Value t94752[] = {Value((-1600.0))}; invoke(t94751, NM(74), SITE(60951), t94752, uint32_t(1)); }); });
return made(SHAPE(1096), {TX(3889), made(SHAPE(1171), {get(gone2_49783, NM(532), SITE(60952)), ({ const Value t94753[] = {gone2_49783}; call(coat3_49780, undefined, t94753, uint32_t(1)); }), ({ const Value t94754[] = {gone2_49783}; call(G.marks4_6388, undefined, t94754, uint32_t(1)); }), get(n3_49779, NM(2136), SITE(60953)), ({ double t94755 = ((num(get(n3_49779, NM(652), SITE(60954))) - 1.0) * 20.0); add(Value(t94755), get(n3_49779, NM(2136), SITE(60955))); }), (equal(a2_49777, TX(4893)) ? TX(4880) : (truthy(({ const Value t94758 = regex(TX(4896), ""); ({ const Value t94759[] = {t_49794}; invoke(t94758, NM(72), SITE(60957), t94759, uint32_t(1)); }); })) ? TX(1172) : (truthy(({ const Value t94756 = regex(TX(4895), ""); ({ const Value t94757[] = {t_49794}; invoke(t94756, NM(72), SITE(60956), t94757, uint32_t(1)); }); })) ? TX(4213) : TX(4894))))})});
}
}
return null;
}
// filmOf3 185765
Value f6761(Value a2_49945, Value s2_49946, Value n3_49947, Value coat3_49948, Value classes_49949, Value show4_49950, Value homeOf2_49951) { Globals& G = *now_; 
Value w_49952 = made(SHAPE(1188), {get(n3_49947, NM(2136), SITE(61088)), ({ double t94949 = ((num(get(n3_49947, NM(652), SITE(61089))) - 1.0) * 20.0); add(Value(t94949), get(n3_49947, NM(2136), SITE(61090))); })});
if ((equal(({ Value t94951; t94951 = ({ const Value t94952 = show4_49950; if (t94952.none()) goto L94950; get(t94952, NM(2205), SITE(61091)); }); L94950: t94951; }), TX(3020)) && !equal(a2_49945, TX(3097)))) {
{
Value c2_49954 = ({ const Value t94953 = get(n3_49947, NM(1516), SITE(61092)); ({ const Value t94954[] = {Value(function(w6762, "", 1, {show4_49950}, 2))}; invoke(t94953, NM(208), SITE(61093), t94954, uint32_t(1)); }); }); Value b_49955 = ({ const Value t94955 = get(s2_49946, NM(1516), SITE(61094)); ({ const Value t94956[] = {Value(function(w6763, "", 1, {c2_49954}, 2))}; invoke(t94955, NM(208), SITE(61095), t94956, uint32_t(1)); }); });
if (truthy(({ const Value t94960 = ({ const Value t94959 = ({ const Value t94957 = c2_49954; !truthy(t94957) ? t94957 : b_49955; }); !truthy(t94959) ? t94959 : Value(({ Value t94958 = get(b_49955, NM(532), SITE(61096)); !equal(t94958, get(c2_49954, NM(532), SITE(61097))); })); }); !truthy(t94960) ? t94960 : Value(less(get(c2_49954, NM(532), SITE(61098)), Value(0.0), 0)); }))) {
return made(SHAPE(1096), {TX(3027), ({ Obj* t94961 = object(8); copyInto(t94961, w_49952); t94961->put(NM(532), get(c2_49954, NM(532), SITE(61099))); t94961->put(NM(1232), ({ const Value t94962[] = {c2_49954}; call(coat3_49948, undefined, t94962, uint32_t(1)); })); t94961->put(NM(647), get(show4_49950, NM(647), SITE(61100))); t94961->put(NM(1520), ({ const Value t94963 = get(get(show4_49950, NM(171), SITE(61101)), NM(1520), SITE(61102)); truthy(t94963) ? t94963 : null; })); t94961->put(NM(2432), get(get(show4_49950, NM(171), SITE(61103)), NM(2432), SITE(61104))); t94961->put(NM(2433), get(get(show4_49950, NM(171), SITE(61105)), NM(2433), SITE(61106))); copyInto(t94961, (equal(get(show4_49950, NM(647), SITE(61107)), TX(3336)) ? made(SHAPE(1189), {({ const Value t94964[] = {n3_49947}; call(homeOf2_49951, undefined, t94964, uint32_t(1)); })}) : Value(0.0))); Value{t94961}; })});
}
}
}
Value e_49953 = get(s2_49946, NM(2255), SITE(61108));
if (truthy(({ const Value t94969 = ({ const bool t94965 = equal(a2_49945, TX(3356)); !t94965 ? Value(t94965) : e_49953; }); !truthy(t94969) ? t94969 : ({ Value t94967; t94967 = ({ const Value t94968 = get(n3_49947, NM(2222), SITE(61109)); if (t94968.none()) goto L94966; get(t94968, NM(2266), SITE(61110)); }); L94966: t94967; }); }))) {
{
Value l_49958 = ({ const Value t94970 = get(get(n3_49947, NM(2222), SITE(61111)), NM(2104), SITE(61112)); ({ const Value t94971[] = {Value((-1.0))}; invoke(t94970, NM(81), SITE(61113), t94971, uint32_t(1)); }); }); Value car3_49959 = (equal(get(e_49953, NM(2252), SITE(61118)), TX(3615)) ? get(s2_49946, NM(2103), SITE(61114)) : ({ const Value t94974 = ({ const Value t94972 = get(s2_49946, NM(1516), SITE(61115)); ({ const Value t94973[] = {Value(function(w6764, "", 1, {e_49953}, 2))}; invoke(t94972, NM(208), SITE(61116), t94973, uint32_t(1)); }); }); truthy(t94974) ? t94974 : element(get(s2_49946, NM(1516), SITE(61117)), 0.0); })); Value q2_49960 = ({ const Value t94978 = car3_49959; !truthy(t94978) ? t94978 : ({ Obj* t94975 = object(5); copyInto(t94975, w_49952); t94975->put(NM(532), get(car3_49959, NM(532), SITE(61119))); t94975->put(NM(1232), ((looseEqual(get(car3_49959, NM(1232), SITE(61120)), null) && equal(get(e_49953, NM(2252), SITE(61121)), TX(3615))) ? Value(0.0) : ({ const Value t94976[] = {car3_49959}; call(coat3_49948, undefined, t94976, uint32_t(1)); }))); t94975->put(NM(652), get(s2_49946, NM(652), SITE(61122))); t94975->put(NM(633), ({ const Value t94977[] = {e_49953}; call(G.hourOf2_6424, undefined, t94977, uint32_t(1)); })); Value{t94975}; }); });
if (truthy(({ const bool t94981 = ((!truthy(q2_49960) || !truthy(l_49958)) || !less(get(l_49958, NM(2105), SITE(61123)), Value(0.0), 1)); t94981 ? Value(t94981) : ({ const Value t94979 = listed({TX(3554), TX(3555), TX(771)}); ({ const Value t94980[] = {get(e_49953, NM(83), SITE(61124))}; invoke(t94979, NM(443), SITE(61125), t94980, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_49953, NM(83), SITE(61126)), TX(3552))) {
{
Value m3_49963 = ({ Value t94982 = get(n3_49947, NM(1224), SITE(61127)); element(t94982, glue({get(car3_49959, NM(532), SITE(61128)), TX(2884), get(e_49953, NM(1458), SITE(61129))})); });
return (truthy(m3_49963) ? made(SHAPE(1096), {TX(3307), ({ Obj* t94983 = object(5); copyInto(t94983, q2_49960); t94983->put(NM(83), TX(3552)); t94983->put(NM(2105), get(m3_49963, NM(2105), SITE(61130))); t94983->put(NM(1313), get(e_49953, NM(1002), SITE(61131))); t94983->put(NM(2509), Value(equal(get(e_49953, NM(1458), SITE(61132)), Value(4.0)))); Value{t94983}; })}) : null);
}
}
Value key7_49961 = ({ const Value t94985 = ({ const Value t94984 = get(e_49953, NM(2310), SITE(61133)); truthy(t94984) ? t94984 : get(e_49953, NM(2342), SITE(61134)); }); truthy(t94985) ? t94985 : (truthy(get(e_49953, NM(1580), SITE(61136))) ? TX(2647) : get(e_49953, NM(83), SITE(61135))); });
if (truthy(({ Value t94987; t94987 = ({ const Value t94988 = get(get(n3_49947, NM(2222), SITE(61137)), NM(2210), SITE(61138)); if (t94988.none()) goto L94986; get(t94988, NM(203), SITE(61139)); }); L94986: t94987; }))) {
return null;
}
if (truthy(({ const bool t94993 = !truthy(({ const Value t94991 = ({ const Value t94989 = global(NM(50), SITE(61140)); ({ const Value t94990[] = {get(s2_49946, NM(2295), SITE(61141))}; invoke(t94989, NM(1419), SITE(61142), t94990, uint32_t(1)); }); }); ({ const Value t94992[] = {global(NM(332), SITE(61143))}; invoke(t94991, NM(73), SITE(61144), t94992, uint32_t(1)); }); })); t94993 ? Value(t94993) : get(get(s2_49946, NM(2158), SITE(61145)), NM(2387), SITE(61146)); }))) {
return made(SHAPE(1096), {TX(3307), ({ Obj* t94994 = object(4); copyInto(t94994, q2_49960); t94994->put(NM(83), TX(4897)); t94994->put(NM(1771), Value((truthy(get(get(s2_49946, NM(2158), SITE(61147)), NM(2387), SITE(61148))) ? 1.0 : 0.0))); t94994->put(NM(2105), ({ const Value t94995 = get(l_49958, NM(2105), SITE(61149)); ({ const Value t94996[] = {Value(3.0)}; invoke(t94995, NM(437), SITE(61150), t94996, uint32_t(1)); }); })); Value{t94994}; })});
}
if (truthy(({ const Value t94997 = get(e_49953, NM(2310), SITE(61151)); !truthy(t94997) ? t94997 : Value(!truthy(element(get(s2_49946, NM(2295), SITE(61152)), key7_49961))); }))) {
return made(SHAPE(1096), {TX(3307), ({ Obj* t94998 = object(4); copyInto(t94998, q2_49960); t94998->put(NM(83), TX(4837)); t94998->put(NM(2310), ({ Value t95000; t95000 = ({ const Value t95001 = element(classes_49949, get(e_49953, NM(2310), SITE(61153))); if (t95001.none()) goto L94999; get(t95001, NM(91), SITE(61154)); }); L94999: t95000; })); t94998->put(NM(2105), ({ const Value t95002 = get(l_49958, NM(2105), SITE(61155)); ({ const Value t95003[] = {Value(3.0)}; invoke(t95002, NM(437), SITE(61156), t95003, uint32_t(1)); }); })); Value{t94998}; })});
}
}
}
if (truthy(({ const Value t95008 = ({ Value t95005; t95005 = ({ const Value t95007 = ({ const Value t95006 = get(n3_49947, NM(159), SITE(61157)); if (t95006.none()) goto L95004; get(t95006, NM(107), SITE(61158)); }); if (t95007.none()) goto L95004; lengthOf(t95007, SITE(61159)); }); L95004: t95005; }); !truthy(t95008) ? t95008 : Value(!truthy(get(s2_49946, NM(159), SITE(61160)))); }))) {
{
Value k_49964 = ({ const Value t95009 = get(get(n3_49947, NM(159), SITE(61161)), NM(107), SITE(61162)); ({ const Value t95010[] = {Value((-1.0))}; invoke(t95009, NM(81), SITE(61163), t95010, uint32_t(1)); }); }); Value p_49965 = get(n3_49947, NM(159), SITE(61164)); Value c2_49966 = element(({ const Value t95011 = get(n3_49947, NM(1516), SITE(61165)); ({ const Value t95012[] = {Value(function(w6765, "", 1, {}, 2))}; invoke(t95011, NM(70), SITE(61166), t95012, uint32_t(1)); }); }), 0.0);
if (truthy(c2_49966)) {
return made(SHAPE(1096), {TX(4924), ({ Obj* t95013 = object(7); copyInto(t95013, w_49952); t95013->put(NM(532), get(c2_49966, NM(532), SITE(61167))); t95013->put(NM(1232), ({ const Value t95014[] = {c2_49966}; call(coat3_49948, undefined, t95014, uint32_t(1)); })); t95013->put(NM(2310), get(element(classes_49949, k_49964), NM(91), SITE(61168))); t95013->put(NM(1002), element(get(element(classes_49949, k_49964), NM(91), SITE(61169)), 0.0)); t95013->put(NM(652), get(p_49965, NM(652), SITE(61170))); t95013->put(NM(126), lengthOf(get(n3_49947, NM(2294), SITE(61171)), SITE(61172))); Value{t95013}; })});
}
}
}
return null;
}
// same 192732
bool f6810(Value o_50179) { 
return equal(get(o_50179, NM(717), SITE(61552)), TX(2877));
}
// describe 194572
Value f6822(Value i_50198, Value mode_50199) { Globals& G = *now_; 
Value c2_50200 = element(G.cars5_6788, i_50198); Value v_50201 = element(c2_50200, (equal(mode_50199, TX(52)) ? TX(52) : TX(5045))); Value t_50202 = ({ const Value t95589[] = {i_50198}; call(G.tuneOf_6818, undefined, t95589, uint32_t(1)); }); Value tuned_50203 = ({ const Value t95590[] = {i_50198}; call(G.curveOf_6819, undefined, t95590, uint32_t(1)); }); Value d_50204 = ({ const Value t95591 = tuned_50203; truthy(t95591) ? t95591 : get(c2_50200, NM(2066), SITE(61590)); }); double grow3_50205 = ({ Value t95592 = (equal(get(v_50201, NM(2073), SITE(61592)), TX(1330)) ? Value(1.0) : get(t_50202, NM(2070), SITE(61591))); (num(t95592) * num(add(Value(1.0), get(t_50202, NM(2304), SITE(61593))))); });
Value ratio_50206 = ({ const Value t95593 = get(v_50201, NM(2026), SITE(61594)); ({ const Value t95594[] = {Value(function(w6823, "", 2, {t_50202}, 2))}; invoke(t95593, NM(16), SITE(61595), t95594, uint32_t(1)); }); }); double kw_50207 = num(({ const Value t95595 = global(NM(14), SITE(61596)); ({ Arr* t95596 = array(1); spread(t95596, ({ const Value t95597 = get(d_50204, NM(0), SITE(61597)); ({ const Value t95598[] = {Value(function(w6824, "", 2, {d_50204}, 2))}; invoke(t95597, NM(16), SITE(61598), t95598, uint32_t(1)); }); })); const Value t95596r = invoke(t95595, NM(130), SITE(61599), t95596->a, uint32_t(t95596->n)); keep(t95596); t95596r; }); })); double nm_50208 = num(({ const Value t95599 = global(NM(14), SITE(61600)); ({ Arr* t95600 = array(1); spread(t95600, get(d_50204, NM(1), SITE(61601))); const Value t95600r = invoke(t95599, NM(130), SITE(61602), t95600->a, uint32_t(t95600->n)); keep(t95600); t95600r; }); }));
return ({ Obj* t95601 = object(15); t95601->put(NM(532), i_50198); copyInto(t95601, v_50201); t95601->put(NM(91), (truthy(get(G.S43_6810, NM(654), SITE(61607))) ? ({ const Value t95602 = get(get(get(G.S43_6810, NM(654), SITE(61603)), NM(1146), SITE(61604)), NM(91), SITE(61605)); truthy(t95602) ? t95602 : get(v_50201, NM(91), SITE(61606)); }) : ({ const Value t95603[] = {c2_50200}; call(G.called_5178, undefined, t95603, uint32_t(1)); }))); t95601->put(NM(1574), Value(equal(mode_50199, TX(2387)))); t95601->put(NM(2359), t_50202); t95601->put(NM(2026), ratio_50206); t95601->put(NM(2069), ({ Value t95604 = get(v_50201, NM(2006), SITE(61608)); f1(d_50204, ratio_50206, t95604, get(t_50202, NM(2007), SITE(61609))); })); t95601->put(NM(2532), Value((({ double t95605 = (kw_50207 * num(add(Value(1.0), get(t_50202, NM(2304), SITE(61610))))); Jmax(t95605, num(get(c2_50200, NM(2003), SITE(61611)))); }) * 1.2))); t95601->put(NM(2533), Value((({ double t95606 = (nm_50208 * num(add(Value(1.0), get(t_50202, NM(2304), SITE(61612))))); Jmax(t95606, num(get(c2_50200, NM(1), SITE(61613)))); }) * 1.2))); t95601->put(NM(2534), Value(((num(({ const Value t95607 = global(NM(14), SITE(61614)); ({ Arr* t95608 = array(1); spread(t95608, get(get(c2_50200, NM(2066), SITE(61615)), NM(2535), SITE(61616))); const Value t95608r = invoke(t95607, NM(130), SITE(61617), t95608->a, uint32_t(t95608->n)); keep(t95608); t95608r; }); })) * 1.5) * grow3_50205))); t95601->put(NM(2536), Value((equal(mode_50199, TX(52)) ? (num(get(({ Value t95609 = get(c2_50200, NM(1458), SITE(61618)); element(t95609, get(G.S43_6810, NM(1458), SITE(61619))); }), NM(2023), SITE(61620))) * 1.25) : ({ double t95612 = (num(get(v_50201, NM(2012), SITE(61621))) * 1.05); Jmax(Jmax(60.0, t95612), num((less(i_50198, Value((-10.0)), 0) ? get(({ const Value t95610 = get(c2_50200, NM(1458), SITE(61622)); ({ const Value t95611[] = {Value((-1.0))}; invoke(t95610, NM(81), SITE(61623), t95611, uint32_t(1)); }); }), NM(2023), SITE(61624)) : Value(0.0)))); })))); t95601->put(NM(2066), get(c2_50200, NM(2066), SITE(61625))); t95601->put(NM(2102), tuned_50203); t95601->put(NM(752), ({ const Value t95613[] = {v_50201}; call(G.tankOf_27, undefined, t95613, uint32_t(1)); })); t95601->put(NM(1565), ({ const Value t95614[] = {i_50198}; call(G.track2_6815, undefined, t95614, uint32_t(1)); })); Value{t95601}; });
}
Value w6822(const Call& c) { (void)c;  return Value(f6822(c[0], c[1])); }
// keepWear 194660
Value f6831() { Globals& G = *now_; 
Value t_50231 = get(G.host4_6791, NM(219), SITE(61755));
if (truthy(({ const Value t95724 = ({ const Value t95721 = ({ const Value t95719 = ({ const Value t95717 = ({ const Value t95716 = get(G.S43_6810, NM(654), SITE(61756)); truthy(t95716) ? t95716 : get(G.tour_7129, NM(2540), SITE(61757)); }); truthy(t95717) ? t95717 : Value(!equal(get(get(G.S43_6810, NM(2548), SITE(61758)), NM(2549), SITE(61759)), Value(2.0))); }); truthy(t95719) ? t95719 : Value(({ Value t95718 = get(G.S43_6810, NM(2542), SITE(61760)); equal(t95718, ({ 0.0; undefined; })); })); }); truthy(t95721) ? t95721 : Value(({ Value t95720 = get(t_50231, NM(2001), SITE(61761)); equal(t95720, ({ 0.0; undefined; })); })); }); truthy(t95724) ? t95724 : Value((({ Value t95723 = ({ const Value t95722 = global(NM(218), SITE(61762)); invoke(t95722, NM(219), SITE(61763), nullptr, uint32_t(0)); }); (num(t95723) - num(get(G.S43_6810, NM(2546), SITE(61764)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t95726 = get(G.S43_6810, NM(785), SITE(61769)); Value t95727 = get(G.S43_6810, NM(2542), SITE(61770)); ({ const Value t95725 = listed({Value(Jmax(0.0, num(get(t_50231, NM(2001), SITE(61765))))), Value(Jmax(0.0, num(get(t_50231, NM(2008), SITE(61766))))), get(t_50231, NM(1845), SITE(61767)), Value((less(get(t_50231, NM(2154), SITE(61768)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t95726, t95727, t95725); t95725; }); });
(void)({ const Value t95728 = G.store4_5170; ({ const Value t95729[] = {TX(5053), get(G.S43_6810, NM(785), SITE(61771))}; invoke(t95728, NM(76), SITE(61772), t95729, uint32_t(2)); }); });
return undefined;
}
Value w6831(const Call& c) { (void)c;  return Value(f6831()); }
// function 197273
Value w6884(const Call& c) { (void)c;      
return f6882(TX(1115));
}
// band 722
Value w7031(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t98671 = ({ const Value t98669 = ({ const bool t98668 = (equal(get(G.HUD_71, NM(474), SITE(64973)), Value(1.0)) || equal(get(G.HUD_71, NM(474), SITE(64974)), Value(2.0))); !t98668 ? Value(t98668) : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98669) ? t98669 : get(G.upright_67, NM(2579), SITE(64975)); }); !truthy(t98671) ? t98671 : ({ const Value t98670 = get(G.HUD_71, NM(800), SITE(64976)); truthy(t98670) ? t98670 : call(G.few_83, undefined, nullptr, uint32_t(0)); }); });
}
// function 792
Value w7049(const Call& c) { (void)c;   const Value but_50889 = c.fn->held_()[0];  Value c2_50891 = c[0]; 
return Value(!truthy(({ Value t98801; t98801 = ({ const Value t98802 = but_50889; if (t98802.none()) goto L98800; ({ const Value t98803[] = {element(c2_50891, 0.0)}; invoke(t98802, NM(443), SITE(65070), t98803, uint32_t(1)); }); }); L98800: t98801; })));
}
// function 840
Value w7058(const Call& c) { (void)c;   const Value had_50929 = c.fn->held_()[0];  Value c2_50930 = c[0]; 
return Value(!truthy(({ const Value t98868 = had_50929; ({ const Value t98869[] = {element(c2_50930, 0.0)}; invoke(t98868, NM(443), SITE(65116), t98869, uint32_t(1)); }); })));
}
// function 996
Value w7095(const Call& c) { (void)c;     Value q2_51074 = c[0]; 
return Value(less(element(q2_51074, 1.0), Value(99.5), 0));
}
// at19 1104
Value f7107(Value i_51138, Value row9_51129, Value cw_51130, Value h4_51127, double ch2_51131, double L5_51128, Value w_51126, double y02_51132) { 
return (truthy(row9_51129) ? listed({Value((num(i_51138) * num(add(cw_51130, Value(14.0))))), Value((num(h4_51127) - ch2_51131))}) : listed({Value((less(i_51138, Value(L5_51128), 0) ? 0.0 : (num(w_51126) - num(cw_51130)))), Value((y02_51132 + (num((less(i_51138, Value(L5_51128), 0) ? i_51138 : Value((num(i_51138) - L5_51128)))) * ch2_51131)))}));
}
// wear 1154
Value w7116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51181 = restArgs(c, 0); 
(void)({ Arr* t99377 = array(1); spread(t99377, a2_51181); const Value t99377r = call(G.wear_112, undefined, t99377->a, uint32_t(t99377->n)); keep(t99377); t99377r; });
return undefined;
}
// pos 1225
double f7123(Value q2_51254, Value lowest_51242, Value top3_51239, Value cw_51197) { Globals& G = *now_; 
return (num(({ const Value t99550[] = {Value(({ double t99551 = (num(q2_51254) - num(lowest_51242)); (t99551 / (num(top3_51239) - num(lowest_51242))); }))}; call(G.clamp_34, undefined, t99550, uint32_t(1)); })) * num(cw_51197));
}
// function 2026
Value w7211(const Call& c) { (void)c;   const Value p_51727 = c.fn->held_()[0]; const Value dim15_51733 = c.fn->held_()[1]; const Value W9_51732 = c.fn->held_()[2]; const Value clamp67_51412 = c.fn->held_()[3];  const Value t100695 = listOf(c[0]); Value n3_51734 = element(t100695, 0.0); Value s2_51735 = element(t100695, 1.0); Value f3_51736 = element(t100695, 2.0); Value i_51737 = c[1]; 
double y_51738 = ((-35.0) + (num(i_51737) * 34.0));
bool low9_51739 = less(get(p_51727, NM(152), SITE(66519)), Value(0.82), 0);
(void)({ const Value t100696 = p_51727; ({ const Value t100697[] = {n3_51734, Value((-131.0)), Value((low9_51739 ? (y_51738 + 6.0) : (y_51738 - 1.0))), Value((low9_51739 ? 9.0 : 7.0)), dim15_51733, made(SHAPE(1318), {TX(13), Value(30.0), Value(9.0)})}; invoke(t100696, NM(440), SITE(66520), t100697, uint32_t(6)); }); });
if (!low9_51739) {
(void)({ const Value t100698 = p_51727; ({ const Value t100699[] = {s2_51735, Value((-131.0)), Value((y_51738 + 11.0)), Value(10.0), W9_51732, made(SHAPE(1319), {TX(13), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t100698, NM(39), SITE(66521), t100699, uint32_t(6)); }); });
}
(void)({ const Value t100700 = p_51727; ({ const Value t100701[] = {Value((-131.0)), Value((y_51738 + 19.0)), Value(32.0), Value(2.2), TX(5737)}; invoke(t100700, NM(120), SITE(66522), t100701, uint32_t(5)); }); });
(void)({ const Value t100702 = p_51727; ({ const Value t100703[] = {Value((-131.0)), Value((y_51738 + 19.0)), Value((32.0 * num(({ const Value t100704[] = {f3_51736}; call(clamp67_51412, undefined, t100704, uint32_t(1)); })))), Value(2.2), ((equal(n3_51734, TX(5491)) ? less(f3_51736, Value(0.12), 0) : less(f3_51736, Value(0.92), 1)) ? TX(5729) : W9_51732)}; invoke(t100702, NM(120), SITE(66523), t100703, uint32_t(5)); }); });
return undefined;
}
// function 3115
Value w7297(const Call& c) { (void)c;   const Value p_52369 = c.fn->held_()[0];  const Value t102333 = listOf(c[0]); Value c2_52382 = element(t102333, 0.0); Value on14_52383 = element(t102333, 1.0); Value i_52384 = c[1]; 
return ({ const Value t102334 = p_52369; ({ const Value t102335[] = {Value(((-21.0) + (num(i_52384) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on14_52383) ? c2_52382 : TX(5790))}; invoke(t102334, NM(488), SITE(67482), t102335, uint32_t(6)); }); });
}
// live 3501
Value w7335(const Call& c) { (void)c; Value self = c.self;  const Value volt2_51418 = c.fn->held_()[0]; const Value water5_51415 = c.fn->held_()[1]; const Value oilP2_51413 = c.fn->held_()[2]; const Value fuel2_51416 = c.fn->held_()[3]; const Value clk2_51410 = c.fn->held_()[4]; const Value clamp67_51412 = c.fn->held_()[5]; const Value SOFT11_51428 = c.fn->held_()[6]; const Value TOP17_51432 = c.fn->held_()[7]; const Value bodyOf3_51422 = c.fn->held_()[8]; const Value U2_51421 = c.fn->held_()[9];  Value p_52638 = c[0]; Value S44_52639 = c[1]; Value D11_52640 = c[2]; Value v_52641 = c[3]; 
Value t_52642 = get(v_52641, NM(174), SITE(67796)); Value N8_52643 = TX(5481); Value hub2_52644 = TX(5808); Value x_52645 = get(p_52638, NM(7), SITE(67797));
(void)({ const Value t102905 = listed({({ const Value t102901[] = {t_52642}; call(volt2_51418, undefined, t102901, uint32_t(1)); }), ({ const Value t102902[] = {t_52642}; call(water5_51415, undefined, t102902, uint32_t(1)); }), ({ const Value t102903[] = {t_52642}; call(oilP2_51413, undefined, t102903, uint32_t(1)); }), ({ const Value t102904[] = {t_52642, D11_52640}; call(fuel2_51416, undefined, t102904, uint32_t(2)); })}); ({ const Value t102906[] = {Value(function(w7336, "", 2, {clk2_51410, clamp67_51412, p_52638, N8_52643, self}, 2))}; invoke(t102905, NM(21), SITE(67798), t102906, uint32_t(1)); }); });
(void)({ const Value t102912 = listed({listed({TX(5557), ({ const Value t102907 = get(v_52641, NM(220), SITE(67799)); !truthy(t102907) ? t102907 : Value(!!truthy(get(t_52642, NM(2712), SITE(67800)))); })}), listed({TX(5833), ({ const Value t102908 = get(v_52641, NM(220), SITE(67801)); !truthy(t102908) ? t102908 : Value(!truthy(get(t_52642, NM(2543), SITE(67802)))); })}), listed({TX(5833), ({ const Value t102911 = ({ const Value t102909 = get(v_52641, NM(220), SITE(67803)); !truthy(t102909) ? t102909 : get(t_52642, NM(2543), SITE(67804)); }); !truthy(t102911) ? t102911 : Value(less(({ const Value t102910 = get(t_52642, NM(2711), SITE(67805)); truthy(t102910) ? t102910 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5833), Value(!!truthy(get(t_52642, NM(1520), SITE(67806))))})}); ({ const Value t102913[] = {Value(function(w7337, "", 2, {p_52638}, 2))}; invoke(t102912, NM(21), SITE(67807), t102913, uint32_t(1)); }); });
(void)f7162(p_52638, get(v_52641, NM(1119), SITE(67808)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT11_51428);
(void)({ Value t102916 = get(v_52641, NM(38), SITE(67809)); f7162(p_52638, t102916, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t102914 = v_52641; ({ const Value t102915[] = {TX(5515), TX(5945)}; invoke(t102914, NM(190), SITE(67810), t102915, uint32_t(2)); }); }), undefined, SOFT11_51428); });
for (Walk t102917(listed({listed({Value(67.0), ({ const Value t102919[] = {Value(((-118.0) + (236.0 * num(f7167(v_52641, f7163(D11_52640, TOP17_51432, bodyOf3_51422), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t102919, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t102920 = p_52638; ({ const Value t102921[] = {S44_52639, get(v_52641, NM(0), SITE(67811))}; invoke(t102920, NM(1510), SITE(67812), t102921, uint32_t(2)); }); })})})); t102917.next();) { const Value t102918 = listOf(t102917.now()); Value X_52657 = element(t102918, 0.0); Value w_52658 = element(t102918, 1.0);
{
(void)({ const Value t102922 = p_52638; ({ const Value t102923[] = {X_52657, Value(6.0), w_52658, TX(5537), Value(55.0), Value(4.4), N8_52643, Value(0.0)}; invoke(t102922, NM(1520), SITE(67813), t102923, uint32_t(8)); }); });
(void)({ const Value t102924 = p_52638; ({ const Value t102925[] = {X_52657, Value(6.0), add(w_52658, Value(M_PI)), TX(1393), Value(17.0), Value(3.6), TX(5685), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102924, NM(1520), SITE(67814), t102925, uint32_t(9)); }); });
(void)({ const Value t102926 = p_52638; ({ const Value t102927[] = {X_52657, Value(6.0), Value(10.5), hub2_52644}; invoke(t102926, NM(349), SITE(67815), t102927, uint32_t(4)); }); });
(void)({ const Value t102928 = p_52638; ({ const Value t102929[] = {X_52657, Value(6.0), Value(10.5), Value(0.8), TX(5516)}; invoke(t102928, NM(48), SITE(67816), t102929, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3546
Value w7340(const Call& c) { (void)c;   const Value clk2_51410 = c.fn->held_()[0]; const Value p_52660 = c.fn->held_()[1]; const Value W9_52663 = c.fn->held_()[2]; const Value st6_52664 = c.fn->held_()[3];  const Value t102968 = listOf(c[0]); Value X_52675 = element(t102968, 0.0); Value y_52676 = element(t102968, 1.0); Value d_52677 = element(t102968, 2.0); Value a2_52678 = element(t102968, 3.0); Value b_52679 = element(t102968, 4.0); Value n3_52680 = element(t102968, 5.0); Value i_52681 = c[1]; 
{ double k_52682 = 0.0;
for (; (k_52682 <= 8.0); (k_52682 = (k_52682 + 1.0))) {
{
Value w_52683 = ({ const Value t102970[] = {Value((num(d_52677) * ((-6.0) + (12.0 * k_52682))))}; call(clk2_51410, undefined, t102970, uint32_t(1)); }); double c2_52684 = std::cos(num(w_52683)); double s2_52685 = std::sin(num(w_52683)); bool e_52686 = ((k_52682 == 0.0) || (k_52682 == 8.0));
(void)({ const Value t102971 = p_52660; ({ const Value t102972[] = {((truthy(i_52681) ? (k_52682 == 0.0) : (k_52682 == 8.0)) ? TX(6105) : W9_52663), Value((e_52686 ? 2.0 : (truthy(Jmod(k_52682, 4.0)) ? 0.8 : 1.6))), add(X_52675, Value((c2_52684 * 30.0))), add(y_52676, Value((s2_52685 * 30.0))), add(X_52675, Value((c2_52684 * ((e_52686 || (k_52682 == 4.0)) ? 24.0 : 27.0)))), add(y_52676, Value((s2_52685 * ((e_52686 || (k_52682 == 4.0)) ? 24.0 : 27.0))))}; invoke(t102971, NM(49), SITE(67838), t102972, uint32_t(6)); }); });
}
} }
(void)({ const Value t102973 = p_52660; ({ const Value t102974[] = {b_52679, add(X_52675, Value((num(d_52677) * (-1.0)))), Value((num(y_52676) - 36.0)), Value(6.4), W9_52663, st6_52664}; invoke(t102973, NM(2747), SITE(67839), t102974, uint32_t(6)); }); });
(void)({ const Value t102975 = p_52660; ({ const Value t102976[] = {a2_52678, add(X_52675, Value((num(d_52677) * 36.0))), add(y_52676, Value(1.0)), Value(6.4), W9_52663, st6_52664}; invoke(t102975, NM(2747), SITE(67840), t102976, uint32_t(6)); }); });
(void)({ const Value t102977 = p_52660; ({ const Value t102978[] = {n3_52680, X_52675, add(y_52676, Value(16.0)), Value(5.8), TX(6067), made(SHAPE(1301), {Value(28.0)})}; invoke(t102977, NM(440), SITE(67841), t102978, uint32_t(6)); }); });
return undefined;
}
// hear 4413
Value w7371(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52834 = c[0]; Value px3_52835 = c[1]; Value py2_52836 = c[2]; 
Value q2_52837 = get(self, NM(751), SITE(68052));
if (truthy(({ const Value t103332 = ({ const Value t103329 = q2_52837; !truthy(t103329) ? t103329 : Value(!equal(s2_52834, TX(2))); }); !truthy(t103332) ? t103332 : Value(({ double t103331 = ({ double t103330 = (num(px3_52835) - num(get(q2_52837, NM(7), SITE(68053)))); Jhypot(t103330, (num(py2_52836) - num(get(q2_52837, NM(8), SITE(68054))))); }); less(Value(t103331), get(q2_52837, NM(61), SITE(68055)), 0); })); }))) {
{
if (({ Value t103333 = Value(toStr(s2_52834)); equal(t103333, get(q2_52837, NM(1119), SITE(68056))); })) {
(void)({ const double t103334 = 1.0; set(q2_52837, NM(2764), Value(t103334), SITE(68057)); t103334; });
}
if (({ Value t103335 = Value(toStr(s2_52834)); equal(t103335, get(q2_52837, NM(38), SITE(68058))); })) {
(void)({ const double t103336 = 1.0; set(q2_52837, NM(2765), Value(t103336), SITE(68059)); t103336; });
}
}
}
return undefined;
}
// figs 4939
Value w7431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_53238 = c[0]; Value px3_53239 = c[1]; Value py2_53240 = c[2]; Value h4_53241 = c[3]; Value color_53242 = c[4]; Value st6_53243 = c[5]; Value rot_53244 = c[6]; 
return ({ const Value t104043[] = {s2_53238, px3_53239, py2_53240, h4_53241, ({ const Value t104044 = self; ({ const Value t104045[] = {color_53242}; invoke(t104044, NM(186), SITE(68548), t104045, uint32_t(1)); }); }), st6_53243, rot_53244}; call(superGet(HOMECLASS, NM(2747), false, self), self, t104043, uint32_t(7)); });
}
// function 5171
Value w7466(const Call& c) { (void)c;   const Value S44_53360 = c.fn->held_()[0];  Value i_53364 = c[0]; Value f3_53365 = c[1]; 
return (less(f3_53365, get(S44_53360, NM(24), SITE(68769)), 3) ? TX(6222) : TX(425));
}
// live 5705
Value w7502(const Call& c) { (void)c; Value self = c.self;    Value p_53578 = c[0]; Value S44_53579 = c[1]; Value D11_53580 = c[2]; Value v_53581 = c[3]; 
(void)({ const Value t105241 = TX(6384); set(get(p_53578, NM(7), SITE(69305)), NM(27), t105241, SITE(69306)); t105241; });
{ double i_53582 = 0.0;
for (; (i_53582 < 40.0); (i_53582 = (i_53582 + 1.0))) {
if (truthy(({ const Value t105243 = v_53581; ({ const Value t105244[] = {Value(({ double t105245 = ((i_53582 + 0.5) / 40.0); (t105245 * num(get(S44_53579, NM(130), SITE(69307)))); }))}; invoke(t105243, NM(66), SITE(69308), t105244, uint32_t(1)); }); }))) {
{
Value u_53583 = ({ const Value t105246 = self; ({ const Value t105247[] = {Value((i_53582 / 40.0))}; invoke(t105246, NM(145), SITE(69309), t105247, uint32_t(1)); }); });
(void)({ const Value t105248 = get(p_53578, NM(7), SITE(69310)); ({ const Value t105249[] = {({ const Value t105250 = self; ({ const Value t105251[] = {Value((i_53582 / 40.0))}; invoke(t105250, NM(481), SITE(69311), t105251, uint32_t(1)); }); }), add(Value(10.0), u_53583), Value(3.4), Value((36.0 - num(u_53583)))}; invoke(t105248, NM(46), SITE(69312), t105249, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t105252 = p_53578; ({ const Value t105253[] = {get(v_53581, NM(38), SITE(69313)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t105254 = v_53581; ({ const Value t105255[] = {TX(6384), TX(6385)}; invoke(t105254, NM(190), SITE(69314), t105255, uint32_t(2)); }); }), TX(6386), made(SHAPE(1301), {Value(20.0)})}; invoke(t105252, NM(2754), SITE(69315), t105253, uint32_t(7)); }); });
(void)({ const Value t105256 = p_53578; ({ const Value t105257[] = {get(v_53581, NM(1119), SITE(69316)), Value(4.0), Value((-32.0)), Value(24.0), TX(6384), TX(6386), made(SHAPE(1302), {Value(3.0), Value(50.0)})}; invoke(t105256, NM(2754), SITE(69317), t105257, uint32_t(7)); }); });
return undefined;
}
// live 6124
Value w7532(const Call& c) { Globals& G = *now_; (void)c;     Value p_53773 = c[0]; Value S44_53774 = c[1]; Value D11_53775 = c[2]; Value v_53776 = c[3]; 
Value s2_53777 = ({ const Value t105843 = Value(toStr(get(v_53776, NM(1119), SITE(69672)))); ({ const Value t105844[] = {Value(3.0), TX(10)}; invoke(t105843, NM(1203), SITE(69673), t105844, uint32_t(2)); }); });
if (truthy(get(p_53773, NM(549), SITE(69674)))) {
(void)({ const Value t105845 = p_53773; ({ const Value t105846[] = {Value((-35.4)), Value(14.6), Value(15.8), Value(17.8), TX(6401)}; invoke(t105845, NM(120), SITE(69675), t105846, uint32_t(5)); }); });
}
(void)({ const Value t105847 = p_53773; ({ const Value t105848[] = {get(v_53776, NM(38), SITE(69676)), Value((-27.5)), Value(23.5), Value(13.0), (truthy(get(p_53773, NM(549), SITE(69679))) ? ({ const Value t105849 = v_53776; ({ const Value t105850[] = {TX(6492), TX(6501)}; invoke(t105849, NM(190), SITE(69677), t105850, uint32_t(2)); }); }) : ({ const Value t105851 = v_53776; ({ const Value t105852[] = {TX(6502), TX(6503)}; invoke(t105851, NM(190), SITE(69678), t105852, uint32_t(2)); }); })), ({ Obj* t105853 = object(2); copyInto(t105853, G.SANS_166); t105853->put(NM(1961), Value(14.0)); Value{t105853}; })}; invoke(t105847, NM(2747), SITE(69680), t105848, uint32_t(6)); }); });
(void)({ const Value t105854 = p_53773; ({ const Value t105855[] = {(truthy(get(p_53773, NM(2349), SITE(69681))) ? TX(2) : s2_53777), Value(11.5), Value(23.5), Value(13.0), TX(6492), ({ Obj* t105856 = object(3); copyInto(t105856, G.SANS_166); t105856->put(NM(359), Value(0.42)); t105856->put(NM(1961), Value(39.0)); Value{t105856}; })}; invoke(t105854, NM(2747), SITE(69682), t105855, uint32_t(6)); }); });
(void)({ const Value t105857 = p_53773; ({ const Value t105858[] = {get(v_53776, NM(2755), SITE(69683)), Value(9.0), Value(39.0), Value(6.4), TX(6497), made(SHAPE(1303), {Value(1.0), Value(40.0)})}; invoke(t105857, NM(39), SITE(69684), t105858, uint32_t(6)); }); });
(void)({ const Value t105859 = p_53773; ({ const Value t105860[] = {Value(0.0), Value(0.0), ({ const Value t105861 = p_53773; ({ const Value t105862[] = {S44_53774, get(v_53776, NM(0), SITE(69685))}; invoke(t105861, NM(1510), SITE(69686), t105862, uint32_t(2)); }); }), TX(1393), Value(78.0), Value(3.8), TX(6504), Value(12.0)}; invoke(t105859, NM(1520), SITE(69687), t105860, uint32_t(8)); }); });
(void)({ const Value t105863 = p_53773; ({ const Value t105864[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t105865 = p_53773; ({ const Value t105866[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t105865, NM(312), SITE(69688), t105866, uint32_t(3)); }); })}; invoke(t105863, NM(349), SITE(69689), t105864, uint32_t(4)); }); });
return undefined;
}
// dim15 7092
Value w7642(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_54247 = c.fn->held_()[0]; const Value x_54232 = c.fn->held_()[1];  Value f3_54275 = c[0]; 
if (less(f3_54275, Value(0.995), 1)) {
return undefined;
}
double m3_54276 = num(({ const Value t107381 = global(NM(14), SITE(70909)); ({ Arr* t107382 = array(2); spread(t107382, get(A3_54247, NM(732), SITE(70910))); t107382->push(Value(0.01)); const Value t107382r = invoke(t107381, NM(130), SITE(70911), t107382->a, uint32_t(t107382->n)); keep(t107382); t107382r; }); }));
(void)({ const Value t107383 = TX(494); set(x_54232, NM(468), t107383, SITE(70912)); t107383; });
(void)({ const Value t107389 = glue({TX(218), ({ const Value t107386 = ({ const Value t107384 = get(A3_54247, NM(732), SITE(70913)); ({ const Value t107385[] = {Value(function(w7643, "", 1, {Value(m3_54276)}, 2))}; invoke(t107384, NM(16), SITE(70914), t107385, uint32_t(1)); }); }); invoke(t107386, NM(17), SITE(70915), nullptr, uint32_t(0)); }), TX(1), ({ const Value t107387 = Value((1.0 - num(f3_54275))); ({ const Value t107388[] = {Value(3.0)}; invoke(t107387, NM(437), SITE(70916), t107388, uint32_t(1)); }); }), TX(22)}); set(x_54232, NM(27), t107389, SITE(70917)); t107389; });
(void)({ const Value t107390 = x_54232; ({ const Value t107391[] = {Value(0.0), Value(0.0), get(get(self, NM(103), SITE(70918)), NM(4), SITE(70919)), get(get(self, NM(103), SITE(70920)), NM(140), SITE(70921))}; invoke(t107390, NM(46), SITE(70922), t107391, uint32_t(4)); }); });
(void)({ const Value t107392 = TX(493); set(x_54232, NM(468), t107392, SITE(70923)); t107392; });
return undefined;
}
// function 7854
Value w7722(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54640 = c.fn->held_()[0];  const Value t108044 = listOf(c[0]); Value k_54652 = element(t108044, 0.0); Value f3_54653 = element(t108044, 1.0); Value hot3_54654 = element(t108044, 2.0); Value m3_54655 = element(t108044, 3.0); 
double x_54656 = (num(m3_54655) * 13.6);
(void)({ const Value t108045 = p_54640; ({ const Value t108046[] = {k_54652, Value(x_54656), Value(6.6), Value(1.5), (truthy(hot3_54654) ? TX(6717) : TX(1871))}; invoke(t108045, NM(1630), SITE(71555), t108046, uint32_t(5)); }); });
(void)({ const Value t108047 = p_54640; ({ const Value t108048[] = {Value((x_54656 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2784)}; invoke(t108047, NM(120), SITE(71556), t108048, uint32_t(5)); }); });
(void)({ const Value t108049 = p_54640; ({ const Value t108050[] = {Value((x_54656 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t108051[] = {f3_54653}; call(G.clamp3_188, undefined, t108051, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t108052[] = {f3_54653}; call(G.clamp3_188, undefined, t108052, uint32_t(1)); })))), (truthy(hot3_54654) ? TX(6717) : TX(4069))}; invoke(t108049, NM(120), SITE(71557), t108050, uint32_t(5)); }); });
return undefined;
}
// function 8776
Value w7838(const Call& c) { (void)c;     Value q2_55145 = c[0]; 
return Value(!equal(q2_55145, TX(2)));
}
// both 9851
Value w7924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_55471 = c[0]; Value k_55472 = c[1]; Value w_55473 = c[2]; Value at19_55474 = c[3]; Value len3_55475 = c[4]; Value dt_55476 = c[5]; 
double need3_55477 = ((equal(gap3_55471, null) || !truthy(get(self, NM(220), SITE(73404)))) ? 1.0 : (less(gap3_55471, Value(0.0), 1) ? ({ double t110143 = ((num(w_55473) * (1.0 - num(at19_55474))) - 14.0); (t110143 / Jmax(1.0, (num(gap3_55471) * num(k_55472)))); }) : ({ double t110144 = ((num(w_55473) * num(at19_55474)) - 14.0); (t110144 / Jmax(1.0, ((num(len3_55475) - num(gap3_55471)) * num(k_55472)))); }))); Value R6_55478 = ({ const Value t110146 = self; Value t110145 = get(t110146, NM(329), SITE(73405)); if (!truthy(t110145)) { t110145 = made(SHAPE(1413), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t110146, NM(329), t110145, SITE(73406)); } t110145; });
if ((need3_55477 < 0.5)) {
(void)({ const bool t110147 = false; set(R6_55478, NM(1576), Value(t110147), SITE(73407)); t110147; });
} else {
if ((need3_55477 > 0.66)) {
(void)({ const bool t110148 = true; set(R6_55478, NM(1576), Value(t110148), SITE(73408)); t110148; });
}
}
double goal_55479 = (((need3_55477 >= 1.0) || !truthy(get(R6_55478, NM(1576), SITE(73409)))) ? 1.0 : Jmax(0.62, need3_55477));
if (((less(Value(goal_55479), get(R6_55478, NM(428), SITE(73410)), 0) || less(Value(goal_55479), add(get(R6_55478, NM(428), SITE(73411)), Value(0.1)), 1)) || ((goal_55479 == 1.0) && ((need3_55477 > 1.12) || !truthy(get(R6_55478, NM(1576), SITE(73412))))))) {
(void)({ const double t110149 = goal_55479; set(R6_55478, NM(428), Value(t110149), SITE(73413)); t110149; });
}
Value to2_55480 = get(R6_55478, NM(428), SITE(73414));
if (!truthy(get(self, NM(220), SITE(73415)))) {
{
(void)({ const double t110150 = 1.0; set(get(self, NM(329), SITE(73416)), NM(7), Value(t110150), SITE(73417)); t110150; });
(void)({ const double t110151 = 0.0; set(get(self, NM(329), SITE(73418)), NM(296), Value(t110151), SITE(73419)); t110151; });
}
} else {
(void)({ const Value t110152[] = {get(self, NM(329), SITE(73420)), to2_55480, Value(1.8), ({ const Value t110153[] = {dt_55476, Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t110153, uint32_t(3)); })}; call(G.spring_334, undefined, t110152, uint32_t(4)); });
}
return get(get(self, NM(329), SITE(73421)), NM(7), SITE(73422));
}
// edges 10105
Value w7943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55713 = c[0]; 
Value e_55714 = get(self, NM(452), SITE(73741));
if (less(e_55714, Value(0.02), 0)) {
return undefined;
}
const Value t110538 = K2_55713; needObject(t110538); Value c2_55715 = get(t110538, NM(186), SITE(73742)); Value f3_55716 = get(t110538, NM(116), SITE(73743)); Value dz_55717 = get(t110538, NM(517), SITE(73744)); Value PX_55718 = get(t110538, NM(523), SITE(73745)); Value world_55719 = get(t110538, NM(515), SITE(73746)); Value s2_55720 = get(t110538, NM(103), SITE(73747)); Value L5_55721 = get(t110538, NM(207), SITE(73748)); Value css12_55722 = get(t110538, NM(479), SITE(73749)); Value mixc18_55723 = get(t110538, NM(480), SITE(73750)); Value bot_55724 = get(t110538, NM(521), SITE(73751)); Value box11_55725 = get(t110538, NM(488), SITE(73752)); Value right3_55726 = get(t110538, NM(526), SITE(73753)); Value yh_55727 = get(t110538, NM(872), SITE(73754)); double w_55728 = (num(right3_55726) - num(get(box11_55725, NM(7), SITE(73755)))); double B14_55729 = Jmin(110.0, (w_55728 * 0.2)); Value leaf4_55730 = (truthy(get(get(K2_55713, NM(504), SITE(73764)), NM(695), SITE(73765))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t110539[] = {({ const Value t110540 = L5_55721; ({ const Value t110541[] = {({ const Value t110542 = K2_55713; ({ const Value t110543[] = {({ const Value t110547 = ({ const Value t110544 = K2_55713; ({ const Value t110545[] = {get(({ Value t110546 = get(K2_55713, NM(619), SITE(73756)); element(t110546, get(get(K2_55713, NM(504), SITE(73757)), NM(623), SITE(73758))); }), NM(1537), SITE(73759))}; invoke(t110544, NM(219), SITE(73760), t110545, uint32_t(1)); }); }); truthy(t110547) ? t110547 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t110542, NM(575), SITE(73761), t110543, uint32_t(1)); }); })}; invoke(t110540, NM(193), SITE(73762), t110541, uint32_t(1)); }); }), get(L5_55721, NM(104), SITE(73763)), Value(0.2)}; call(mixc18_55723, undefined, t110539, uint32_t(3)); })); double sm_55731 = (std::fabs(num(get(K2_55713, NM(296), SITE(73766)))) * 0.06);
for (Walk t110548(listed({Value(0.0), Value(1.0)})); t110548.next();) { Value sd_55732 = t110548.now();
{
Value x02_55733 = (truthy(sd_55732) ? right3_55726 : get(box11_55725, NM(7), SITE(73767))); Value x12_55734 = (truthy(sd_55732) ? Value((num(right3_55726) - B14_55729)) : add(get(box11_55725, NM(7), SITE(73768)), Value(B14_55729)));
for (Walk t110549(listed({Value(0.0), Value(1.0)})); t110549.next();) { Value pass2_55735 = t110549.now();
{
Value g_55736 = ({ const Value t110550 = c2_55715; ({ const Value t110551[] = {x02_55733, Value(0.0), x12_55734, Value(0.0)}; invoke(t110550, NM(301), SITE(73769), t110551, uint32_t(4)); }); }); Value col_55737 = (truthy(pass2_55735) ? ({ const Value t110552[] = {leaf4_55730, G.WHITE_319, Value(((0.22 * num(get(L5_55721, NM(502), SITE(73770)))) + 0.06))}; call(mixc18_55723, undefined, t110552, uint32_t(3)); }) : ({ const Value t110553[] = {leaf4_55730, G.BLACK_318, Value(0.6)}; call(mixc18_55723, undefined, t110553, uint32_t(3)); }));
(void)({ const Value t110554 = g_55736; ({ const Value t110555[] = {Value(0.0), ({ const Value t110556[] = {col_55737, Value((0.34 * num(e_55714)))}; call(css12_55722, undefined, t110556, uint32_t(2)); })}; invoke(t110554, NM(45), SITE(73771), t110555, uint32_t(2)); }); });
(void)({ const Value t110557 = g_55736; ({ const Value t110558[] = {Value(1.0), ({ const Value t110559[] = {col_55737, Value(0.0)}; call(css12_55722, undefined, t110559, uint32_t(2)); })}; invoke(t110557, NM(45), SITE(73772), t110558, uint32_t(2)); }); });
(void)({ const Value t110560 = g_55736; set(c2_55715, NM(289), t110560, SITE(73773)); t110560; });
(void)({ const double t110561 = (truthy(pass2_55735) ? 1.2 : 2.0); set(c2_55715, NM(290), Value(t110561), SITE(73774)); t110561; });
(void)({ const Value t110562 = c2_55715; invoke(t110562, NM(119), SITE(73775), nullptr, uint32_t(0)); });
{ Value n3_55738 = pass2_55735;
for (; less(n3_55738, Value(22.0), 0); (void)(n3_55738 = add(n3_55738, Value(2.0)))) {
{
Value y_55739 = ({ const Value t110564[] = {add(yh_55727, Value(10.0)), bot_55724, Value(({ double t110566 = (num(add(n3_55738, Value(0.5))) / 22.0); (t110566 + (0.02 * num(({ const Value t110565[] = {Value(5.0), n3_55738}; call(G.hash_268, undefined, t110565, uint32_t(2)); })))); }))}; call(G.mix3_265, undefined, t110564, uint32_t(3)); }); double z_55740 = Jmax(9.0, (({ double t110567 = (4.6 * num(f3_55716)); (t110567 / (num(y_55739) - num(yh_55727))); }) - num(dz_55717))); double m3_55741 = (num(f3_55716) / num(add(Value(z_55740), dz_55717))); double gap3_55742 = (7.0 + (sm_55731 * 1.6)); double i0_55743 = (std::floor((num(add(s2_55720, Value((truthy(sd_55732) ? ((num(x12_55734) - num(({ const Value t110568[] = {s2_55720, Value(z_55740)}; call(PX_55718, undefined, t110568, uint32_t(2)); }))) / m3_55741) : ((num(x02_55733) - num(({ const Value t110569[] = {s2_55720, Value(z_55740)}; call(PX_55718, undefined, t110569, uint32_t(2)); }))) / m3_55741))))) / gap3_55742)) - 1.0);
{ double i_55744 = i0_55743;
for (; (i_55744 <= ((i0_55743 + std::ceil(((B14_55729 / m3_55741) / gap3_55742))) + 2.0)); (i_55744 = (i_55744 + 1.0))) {
{
Value r4_55745 = ({ const Value t110571[] = {get(world_55719, NM(516), SITE(73776)), add(Value(1560.0), n3_55738), Value(i_55744)}; call(G.hash_268, undefined, t110571, uint32_t(3)); });
if (less(r4_55745, Value(0.7), 1)) {
continue;
}
double X_55746 = (({ double t110572 = i_55744; (t110572 + (num(r4_55745) / 0.7)); }) * gap3_55742); Value a2_55747 = ({ const Value t110573[] = {Value(X_55746), Value(z_55740)}; call(PX_55718, undefined, t110573, uint32_t(2)); }); Value b_55748 = add(a2_55747, Value(((1.5 + (sm_55731 * (0.5 + (0.7 * num(({ const Value t110574[] = {get(world_55719, NM(516), SITE(73777)), Value((1561.0 + (30.0 * num(n3_55738)))), Value(i_55744)}; call(G.hash_268, undefined, t110574, uint32_t(3)); })))))) * m3_55741))); double d_55749 = ({ Value t110579 = ({ const Value t110575 = world_55719; ({ const Value t110576[] = {Value(X_55746)}; invoke(t110575, NM(42), SITE(73778), t110576, uint32_t(1)); }); }); (num(t110579) - num(({ const Value t110577 = world_55719; ({ const Value t110578[] = {s2_55720}; invoke(t110577, NM(42), SITE(73779), t110578, uint32_t(1)); }); }))); }); double yy_55750 = (num(y_55739) - (d_55749 * m3_55741));
if (less(Value(yy_55750), add(yh_55727, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t110580 = c2_55715; ({ const Value t110581[] = {({ const Value t110582[] = {a2_55747, Value(Jmin(num(x02_55733), num(x12_55734))), Value(Jmax(num(x02_55733), num(x12_55734)))}; call(G.clamp4_264, undefined, t110582, uint32_t(3)); }), Value(yy_55750)}; invoke(t110580, NM(326), SITE(73780), t110581, uint32_t(2)); }); });
(void)({ const Value t110583 = c2_55715; ({ const Value t110584[] = {({ const Value t110585[] = {b_55748, Value(Jmin(num(x02_55733), num(x12_55734))), Value(Jmax(num(x02_55733), num(x12_55734)))}; call(G.clamp4_264, undefined, t110585, uint32_t(3)); }), Value(yy_55750)}; invoke(t110583, NM(276), SITE(73781), t110584, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110586 = c2_55715; invoke(t110586, NM(291), SITE(73782), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// constructor 10238
Value w7955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110638 = 0.0; set(self, NM(1230), Value(t110638), SITE(73818)); t110638; });
(void)({ const bool t110639 = false; set(self, NM(1892), Value(t110639), SITE(73819)); t110639; });
(void)({ const double t110640 = 0.0; set(self, NM(81), Value(t110640), SITE(73820)); t110640; });
(void)({ const bool t110641 = false; set(self, NM(158), Value(t110641), SITE(73821)); t110641; });
(void)({ const double t110642 = 0.0; set(self, NM(174), Value(t110642), SITE(73822)); t110642; });
(void)({ const double t110643 = 0.0; set(self, NM(1136), Value(t110643), SITE(73823)); t110643; });
(void)({ const double t110644 = 0.0; set(self, NM(698), Value(t110644), SITE(73824)); t110644; });
(void)({ const double t110645 = 0.0; set(self, NM(729), Value(t110645), SITE(73825)); t110645; });
(void)({ const double t110646 = 0.0; set(self, NM(1804), Value(t110646), SITE(73826)); t110646; });
(void)({ const double t110647 = 0.0; set(self, NM(2880), Value(t110647), SITE(73827)); t110647; });
(void)({ const Value t110648 = element(G.WAY_358, 2.0); set(self, NM(762), t110648, SITE(73828)); t110648; });
(void)({ const double t110649 = 9.0; set(self, NM(2251), Value(t110649), SITE(73829)); t110649; });
(void)({ const double t110650 = 99.0; set(self, NM(446), Value(t110650), SITE(73830)); t110650; });
return self;
}
// matters 10272
Value w7959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(446), SITE(73853)), Value(25.0), 0));
}
// hills 10394
Value w7963(const Call& c) { (void)c;     Value x_55816 = c[0]; Value w_55817 = c[1]; Value h4_55818 = c[2]; Value y_55819 = c[3]; Value a2_55820 = c[4]; Value col_55821 = c[5]; Value r4_55822 = c[6]; 
(void)({ const Value t110738 = col_55821; set(x_55816, NM(27), t110738, SITE(73911)); t110738; });
(void)({ const Value t110739 = x_55816; invoke(t110739, NM(119), SITE(73912), nullptr, uint32_t(0)); });
(void)({ const Value t110740 = x_55816; ({ const Value t110741[] = {Value(0.0), h4_55818}; invoke(t110740, NM(326), SITE(73913), t110741, uint32_t(2)); }); });
{ double i_55823 = 0.0;
for (; (i_55823 <= 24.0); (i_55823 = (i_55823 + 1.0))) {
(void)({ const Value t110743 = x_55816; ({ const Value t110744[] = {Value(((num(w_55817) * i_55823) / 24.0)), Value(({ double t110746 = (num(h4_55818) * num(y_55819)); (t110746 + ({ double t110745 = (num(a2_55820) * num(h4_55818)); (t110745 * (num(call(r4_55822, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t110743, NM(276), SITE(73914), t110744, uint32_t(2)); }); });
} }
(void)({ const Value t110747 = x_55816; ({ const Value t110748[] = {w_55817, h4_55818}; invoke(t110747, NM(276), SITE(73915), t110748, uint32_t(2)); }); });
(void)({ const Value t110749 = x_55816; invoke(t110749, NM(204), SITE(73916), nullptr, uint32_t(0)); });
return undefined;
}
// built 11107
Value w8053(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56239 = c[0]; 
(void)({ const Value t111335 = K2_56239; ({ const Value t111336[] = {listed({Value(54.0), Value(55.0), Value(12.0)}), listed({Value(266.0), Value(0.0), Value(10.0)})}; invoke(t111335, NM(1854), SITE(74147), t111336, uint32_t(2)); }); });
(void)({ const Value t111337[] = {K2_56239, Value(112.0), Value(24.0), Value(0.0), Value(10.0)}; call(G.roll_435, undefined, t111337, uint32_t(5)); });
(void)({ const Value t111338[] = {Value(function(w8054, "", 1, {K2_56239}, 2))}; call(G.both_434, undefined, t111338, uint32_t(1)); });
Value arc2_56240 = Value(array()); double R6_56241 = 28.0;
{ double i_56243 = 0.0;
for (; (i_56243 <= 6.0); (i_56243 = (i_56243 + 1.0))) {
{
double a2_56244 = (((15.0 + (i_56243 * 26.0)) * M_PI) / 180.0);
(void)({ const Value t111340 = arc2_56240; ({ const Value t111341[] = {listed({Value((112.0 + (R6_56241 * std::cos(a2_56244)))), listed({listed({Value((-7.5)), Value((24.0 + (R6_56241 * std::sin(a2_56244))))}), listed({Value(7.5), Value((24.0 + (R6_56241 * std::sin(a2_56244))))})})})}; invoke(t111340, NM(2), SITE(74148), t111341, uint32_t(1)); }); });
}
} }
(void)({ const Value t111342[] = {K2_56239, arc2_56240, TX(120), listed({Value(112.0), Value(24.0)})}; call(G.skin_436, undefined, t111342, uint32_t(4)); });
(void)({ const Value t111343 = K2_56239; ({ const Value t111344[] = {listed({listed({Value(104.0), Value(50.0), Value(0.0), Value(7.0), Value(15.0)}), listed({Value(103.0), Value(60.0), Value(0.0), Value(9.0), Value(25.0)}), listed({Value(98.0), Value(78.0), Value(0.0), Value(10.0), Value(41.0)}), listed({Value(90.0), Value(98.0), Value(0.0), Value(8.0), Value(55.0)}), listed({Value(87.0), Value(103.0), Value(0.0), Value(5.0), Value(55.0)})}), TX(120), Value(16.0), Value(1.0), Value(0.3)}; invoke(t111343, NM(496), SITE(74149), t111344, uint32_t(5)); }); });
(void)({ const Value t111345 = K2_56239; ({ const Value t111346[] = {listed({listed({Value(108.0), Value(82.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(117.0), Value(82.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_417, Value(14.0), Value(1.0), Value(0.1)}; invoke(t111345, NM(496), SITE(74150), t111346, uint32_t(5)); }); });
(void)({ const Value t111347 = K2_56239; ({ const Value t111348[] = {listed({listed({Value(118.4), Value(74.0), Value((-8.0))}), listed({Value(118.4), Value(74.0), Value(8.0)}), listed({Value(118.4), Value(90.0), Value(8.0)}), listed({Value(118.4), Value(90.0), Value((-8.0))})}), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t111347, NM(1962), SITE(74151), t111348, uint32_t(3)); }); });
(void)({ const Value t111349[] = {Value(function(w8055, "", 1, {K2_56239}, 2))}; call(G.both_434, undefined, t111349, uint32_t(1)); });
(void)({ const Value t111350[] = {Value(function(w8056, "", 1, {K2_56239}, 2))}; call(G.both_434, undefined, t111350, uint32_t(1)); });
(void)({ const Value t111351[] = {K2_56239, listed({Value(89.0), Value(104.0), Value((-53.0))}), listed({Value(89.0), Value(104.0), Value(53.0)}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t111351, uint32_t(5)); });
(void)({ const Value t111352[] = {K2_56239, listed({Value(71.0), Value(178.0), Value((-55.0))}), listed({Value(71.0), Value(178.0), Value(55.0)}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t111352, uint32_t(5)); });
(void)({ const Value t111353[] = {K2_56239, Value((-146.0)), Value(30.0), Value((-58.0)), Value(92.0), Value(37.0), Value(58.0), G.FLOOR_422}; call(G.box2_432, undefined, t111353, uint32_t(8)); });
(void)({ const Value t111354[] = {Value(function(w8057, "", 1, {K2_56239}, 2))}; call(G.both_434, undefined, t111354, uint32_t(1)); });
(void)({ const Value t111355[] = {Value(function(w8058, "", 1, {K2_56239}, 2))}; call(G.both_434, undefined, t111355, uint32_t(1)); });
(void)({ const Value t111356[] = {K2_56239, Value((-146.0)), Value(38.0), Value((-60.0)), Value((-141.0)), Value(98.0), Value(60.0), TX(120)}; call(G.box2_432, undefined, t111356, uint32_t(8)); });
(void)({ const Value t111357 = K2_56239; ({ const Value t111358[] = {listed({listed({Value((-146.6)), Value(39.0), Value((-66.0))}), listed({Value((-146.6)), Value(39.0), Value(66.0)}), listed({Value((-146.6)), Value(98.0), Value(66.0)}), listed({Value((-146.6)), Value(98.0), Value((-66.0))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111357, NM(1962), SITE(74152), t111358, uint32_t(3)); }); });
(void)({ const Value t111359 = K2_56239; ({ const Value t111360[] = {listed({listed({Value((-68.0)), Value(66.0), Value((-58.0)), Value(6.0), Value(23.0)}), listed({Value((-68.0)), Value(66.0), Value(58.0), Value(6.0), Value(23.0)})}), G.RED4_420, Value(10.0), Value(1.0), Value(0.1)}; invoke(t111359, NM(496), SITE(74153), t111360, uint32_t(5)); }); });
(void)({ const Value t111361 = K2_56239; ({ const Value t111362[] = {listed({listed({Value((-100.0)), Value(72.0), Value(0.0), Value(6.0), Value(57.0)}), listed({Value((-106.0)), Value(120.0), Value(0.0), Value(5.0), Value(57.0)})}), G.RED4_420, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111361, NM(496), SITE(74154), t111362, uint32_t(5)); }); });
(void)({ const Value t111363[] = {K2_56239, Value((-98.0)), Value(38.0), Value((-58.0)), Value((-52.0)), Value(62.0), Value(58.0), G.DARK3_418}; call(G.box2_432, undefined, t111363, uint32_t(8)); });
(void)({ const Value t111364[] = {K2_56239, Value(18.0), Value(37.0), Value((-13.0)), Value(48.0), Value(66.0), Value(13.0), G.DARK3_418}; call(G.box2_432, undefined, t111364, uint32_t(8)); });
(void)({ const Value t111365 = K2_56239; ({ const Value t111366[] = {listed({listed({Value(14.0), Value(72.0), Value(0.0), Value(5.0), Value(18.0)}), listed({Value(52.0), Value(72.0), Value(0.0), Value(5.0), Value(17.0)})}), G.RED4_420, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111365, NM(496), SITE(74155), t111366, uint32_t(5)); }); });
(void)({ const Value t111367[] = {K2_56239, listed({Value(97.0), Value(80.0), Value(0.0)}), listed({Value(86.0), Value(104.0), Value(0.0)}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111367, uint32_t(5)); });
(void)({ const Value t111368[] = {K2_56239, listed({Value(82.0), Value(104.0), Value((-33.0))}), listed({Value(82.0), Value(104.0), Value(33.0)}), Value(1.7), G.DARK3_418}; call(G.rod_433, undefined, t111368, uint32_t(5)); });
(void)({ const Value t111369[] = {K2_56239, listed({Value((-150.0)), Value(34.0), Value((-60.0))}), listed({Value((-150.0)), Value(34.0), Value(60.0)}), Value(3.0), G.CHROME_417, Value(8.0)}; call(G.rod_433, undefined, t111369, uint32_t(6)); });
(void)({ const Value t111370[] = {K2_56239, Value((-152.0)), Value(86.0), Value(182.0), Value(65.0), Value(13.0), TX(120), Value(9.0), G.GOLD2_421}; call(G.roof_437, undefined, t111370, uint32_t(9)); });
(void)({ const Value t111371[] = {K2_56239, Value(58.0), Value(194.0), Value((-21.0)), Value(64.0), Value(207.0), Value(21.0), TX(6922)}; call(G.box2_432, undefined, t111371, uint32_t(8)); });
return undefined;
}
// put 11542
Value w8105(const Call& c) { Globals& G = *now_; (void)c;     Value o_56413 = c[0]; 
return ({ const Value t111758 = global(NM(50), SITE(74262)); ({ const Value t111759[] = {G.KINDS_471, o_56413}; invoke(t111758, NM(55), SITE(74263), t111759, uint32_t(2)); }); });
}
// bigear 12127
Value w8150(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56507 = c[0]; Value x_56508 = c[1]; Value y_56509 = c[2]; Value w_56510 = c[3]; Value h4_56511 = c[4]; Value back6_56512 = c[5]; Value t112249 = c[6]; if (t112249.undef()) t112249 = Value(6.0); Value arm3_56513 = t112249; 
(void)({ const Value t112250 = P15_56507; ({ const Value t112251[] = {glue({TX(89), Value((num(x_56508) - 6.0)), TX(1), add(y_56509, Value((num(h4_56511) * 0.42))), TX(69), add(add(x_56508, arm3_56513), Value(3.0)), TX(1), add(y_56509, Value((num(h4_56511) * 0.42)))}), Value(2.6), TX(119), Value(1.0)}; invoke(t112250, NM(128), SITE(74418), t112251, uint32_t(4)); }); });
(void)({ const Value t112252 = P15_56507; ({ const Value t112253[] = {glue({TX(89), Value((num(x_56508) - 6.0)), TX(1), Value((num(y_56509) - (num(h4_56511) * 0.42))), TX(69), add(add(x_56508, arm3_56513), Value(3.0)), TX(1), Value((num(y_56509) - (num(h4_56511) * 0.4)))}), Value(2.2), TX(119), Value(1.0)}; invoke(t112252, NM(128), SITE(74419), t112253, uint32_t(4)); }); });
Value d_56514 = ({ const Value t112254[] = {add(x_56508, arm3_56513), Value((num(y_56509) - (num(h4_56511) / 2.0))), add(add(x_56508, arm3_56513), w_56510), add(y_56509, Value((num(h4_56511) / 2.0))), Value(4.0)}; call(G.bx3_445, undefined, t112254, uint32_t(5)); });
(void)({ const Value t112255 = P15_56507; ({ const Value t112256[] = {d_56514, TX(119)}; invoke(t112255, NM(129), SITE(74420), t112256, uint32_t(2)); }); });
if (truthy(back6_56512)) {
{
(void)({ const Value t112257 = P15_56507; ({ const Value t112258[] = {({ const Value t112259[] = {add(add(x_56508, arm3_56513), Value(2.0)), Value((num(y_56509) - (num(h4_56511) * 0.12))), Value((num(add(add(x_56508, arm3_56513), w_56510)) - 2.0)), Value((num(add(y_56509, Value((num(h4_56511) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx3_445, undefined, t112259, uint32_t(5)); }), Value((num(y_56509) - (num(h4_56511) * 0.12))), add(y_56509, Value((num(h4_56511) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t112257, NM(135), SITE(74421), t112258, uint32_t(4)); }); });
(void)({ const Value t112260 = P15_56507; ({ const Value t112261[] = {({ const Value t112262[] = {add(add(x_56508, arm3_56513), Value(2.0)), Value(((num(y_56509) - (num(h4_56511) / 2.0)) + 2.4)), Value((num(add(add(x_56508, arm3_56513), w_56510)) - 2.0)), Value((num(y_56509) - (num(h4_56511) * 0.16))), Value(2.0)}; call(G.bx3_445, undefined, t112262, uint32_t(5)); }), Value((num(y_56509) - (num(h4_56511) / 2.0))), Value((num(y_56509) - (num(h4_56511) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t112260, NM(135), SITE(74422), t112261, uint32_t(4)); }); });
}
} else {
(void)({ const Value t112263 = P15_56507; ({ const Value t112264[] = {d_56514, Value((num(y_56509) - (num(h4_56511) / 2.0))), add(y_56509, Value((num(h4_56511) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t112263, NM(135), SITE(74423), t112264, uint32_t(4)); }); });
}
return undefined;
}
// back 12787
Value w8193(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56617 = c[0]; 
(void)({ const Value t113029[] = {P15_56617, TX(7031)}; call(G.line_468, undefined, t113029, uint32_t(2)); });
(void)({ const Value t113030[] = {P15_56617, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(7032), Value(true), Value(2.0), TX(6947)}; call(G.lam_7283, undefined, t113030, uint32_t(6)); });
(void)({ const Value t113031 = P15_56617; ({ const Value t113032[] = {({ const Value t113033[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx3_445, undefined, t113033, uint32_t(5)); }), TX(116)}; invoke(t113031, NM(116), SITE(74629), t113032, uint32_t(2)); }); });
(void)({ const Value t113034 = P15_56617; ({ const Value t113035[] = {TX(287), ({ const Value t113036[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx3_445, undefined, t113036, uint32_t(5)); })}; invoke(t113034, NM(133), SITE(74630), t113035, uint32_t(2)); }); });
(void)({ const Value t113037 = P15_56617; ({ const Value t113038[] = {({ const Value t113039[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx3_445, undefined, t113039, uint32_t(5)); }), TX(6947)}; invoke(t113037, NM(129), SITE(74631), t113038, uint32_t(2)); }); });
return undefined;
}
// back 12877
Value w8200(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56629 = c[0]; 
(void)({ const Value t113120[] = {P15_56629, ({ const Value t113121[] = {G.OLDP_513}; call(G.shell_450, undefined, t113121, uint32_t(1)); }), Value(function(w8201, "", 0, {P15_56629}, 2))}; call(G.inside3_452, undefined, t113120, uint32_t(3)); });
for (Walk t113122(listed({Value(30.0)})); t113122.next();) { Value x_56630 = t113122.now();
(void)({ const Value t113123 = P15_56629; ({ const Value t113124[] = {glue({TX(89), x_56630, TX(6986), x_56630, TX(7037)}), Value(1.6), TX(119), Value(1.0)}; invoke(t113123, NM(128), SITE(74654), t113124, uint32_t(4)); }); });
}
(void)({ const Value t113125 = P15_56629; ({ const Value t113126[] = {TX(7038), Value(3.0), TX(119), Value(1.0)}; invoke(t113125, NM(117), SITE(74655), t113126, uint32_t(4)); }); });
(void)({ const Value t113127 = P15_56629; ({ const Value t113128[] = {TX(7039), Value(2.0), TX(119), Value(1.0)}; invoke(t113127, NM(117), SITE(74656), t113128, uint32_t(4)); }); });
(void)({ const Value t113129[] = {P15_56629, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(7040), Value(true), Value(1.0), TX(119)}; call(G.lam_7283, undefined, t113129, uint32_t(6)); });
(void)({ const Value t113130 = P15_56629; ({ const Value t113131[] = {({ const Value t113132[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx3_445, undefined, t113132, uint32_t(5)); }), Value(0.7), TX(123), Value(0.9)}; invoke(t113130, NM(117), SITE(74657), t113131, uint32_t(4)); }); });
for (Walk t113133(listed({Value(72.0), Value(100.0)})); t113133.next();) { Value y_56631 = t113133.now();
(void)({ const Value t113134 = P15_56629; ({ const Value t113135[] = {glue({TX(7041), y_56631, TX(7042), y_56631}), Value(0.8), TX(123), Value(0.55)}; invoke(t113134, NM(117), SITE(74658), t113135, uint32_t(4)); }); });
}
(void)({ const Value t113136 = P15_56629; ({ const Value t113137[] = {({ const Value t113138[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx3_445, undefined, t113138, uint32_t(5)); }), TX(119)}; invoke(t113136, NM(129), SITE(74659), t113137, uint32_t(2)); }); });
(void)({ const Value t113139 = P15_56629; ({ const Value t113140[] = {({ const Value t113141[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx3_445, undefined, t113141, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t113139, NM(127), SITE(74660), t113140, uint32_t(4)); }); });
return undefined;
}
// lid 13155
Value w8221(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56683 = c[0]; 
(void)({ const Value t113512 = P15_56683; ({ const Value t113513[] = {({ const Value t113514[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx3_445, undefined, t113514, uint32_t(4)); }), TX(165), Value(0.85)}; invoke(t113512, NM(116), SITE(74771), t113513, uint32_t(3)); }); });
return undefined;
}
// TR 13510
Value w8249(const Call& c) { Globals& G = *now_; (void)c;     Value t113844 = c[0]; if (t113844.undef()) t113844 = Value(127.5); Value x_56735 = t113844; Value t113845 = c[1]; if (t113845.undef()) t113845 = Value(400.0); Value h4_56736 = t113845; Value t113846 = c[2]; if (t113846.undef()) t113846 = Value(118.0); Value y_56737 = t113846; Value t113847 = c[3]; if (t113847.undef()) t113847 = Value(3.0); Value r4_56738 = t113847; 
return ({ const Value t113848[] = {listed({Value((num(x_56735) - 2.0)), y_56737}), listed({x_56735, add(y_56737, Value(2.0)), Value(2.0)}), listed({x_56735, Value((num(h4_56736) - 2.0)), r4_56738}), listed({Value((num(x_56735) - 4.0)), h4_56736, r4_56738}), listed({Value(0.0), h4_56736})}; call(G.sec_448, undefined, t113848, uint32_t(5)); });
}
// nose 14505
Value w8327(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56929 = c[0]; 
(void)({ const Value t114753 = P15_56929; ({ const Value t114754[] = {({ const Value t114755[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx3_445, undefined, t114755, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t114753, NM(116), SITE(75141), t114754, uint32_t(3)); }); });
(void)f130(P15_56929, made(SHAPE(1436), {Value(124.0), Value(42.0), Value(386.0), TX(9), TX(165), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(129), listed({Value(42.0), Value(106.0), TX(129)}), ({ const Value t114756[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair_530, undefined, t114756, uint32_t(5)); }), Value(1.0)}));
for (Walk t114757(listed({Value(30.0), Value(60.0), Value(90.0)})); t114757.next();) { Value x_56930 = t114757.now();
(void)({ const Value t114758 = P15_56929; ({ const Value t114759[] = {({ const Value t114760[] = {Value((num(x_56930) - 5.0)), Value(374.0), add(x_56930, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx3_445, undefined, t114760, uint32_t(5)); }), TX(149)}; invoke(t114758, NM(129), SITE(75142), t114759, uint32_t(2)); }); });
}
return undefined;
}
// draw 16607
Value w8483(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57371 = c[0]; 
Value R6_57372 = ({ const Value t117538[] = {TX(7433)}; call(G.m_577, undefined, t117538, uint32_t(1)); });
(void)({ const Value t117539 = P15_57371; ({ const Value t117540[] = {R6_57372, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t117539, NM(117), SITE(76099), t117540, uint32_t(4)); }); });
(void)({ const Value t117541 = P15_57371; ({ const Value t117542[] = {R6_57372, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t117541, NM(117), SITE(76100), t117542, uint32_t(4)); }); });
(void)({ const Value t117543 = P15_57371; ({ const Value t117544[] = {({ const Value t117545[] = {TX(7434)}; call(G.s_576, undefined, t117545, uint32_t(1)); }), Value(3.5), TX(119), Value(1.0)}; invoke(t117543, NM(117), SITE(76101), t117544, uint32_t(4)); }); });
(void)({ const Value t117546 = P15_57371; ({ const Value t117547[] = {({ const Value t117548[] = {TX(7435)}; call(G.s_576, undefined, t117548, uint32_t(1)); }), TX(70)}; invoke(t117546, NM(116), SITE(76102), t117547, uint32_t(2)); }); });
{ double i_57374 = (-2.0);
for (; (i_57374 < 3.0); (i_57374 = (i_57374 + 1.0))) {
(void)({ const Value t117550 = P15_57371; ({ const Value t117551[] = {({ const Value t117552[] = {Value((i_57374 * 2.6)), Value((20.6 - (std::fabs(i_57374) * 0.2))), Value(0.5)}; call(G.ring_579, undefined, t117552, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t117550, NM(116), SITE(76103), t117551, uint32_t(3)); }); });
} }
(void)({ const Value t117553 = P15_57371; ({ const Value t117554[] = {({ const Value t117555[] = {TX(7436)}; call(G.s_576, undefined, t117555, uint32_t(1)); }), TX(119)}; invoke(t117553, NM(129), SITE(76104), t117554, uint32_t(2)); }); });
(void)({ const Value t117556 = P15_57371; ({ const Value t117557[] = {({ const Value t117558[] = {TX(7437)}; call(G.s_576, undefined, t117558, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t117556, NM(116), SITE(76105), t117557, uint32_t(2)); }); });
(void)({ const Value t117559 = P15_57371; ({ const Value t117560[] = {TX(7438), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t117559, NM(117), SITE(76106), t117560, uint32_t(4)); }); });
Value H7_57373 = ({ const Value t117561[] = {TX(7439)}; call(G.m_577, undefined, t117561, uint32_t(1)); });
(void)({ const Value t117562 = P15_57371; ({ const Value t117563[] = {H7_57373, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t117562, NM(116), SITE(76107), t117563, uint32_t(2)); }); });
(void)({ const Value t117564 = P15_57371; ({ const Value t117565[] = {H7_57373, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t117564, NM(127), SITE(76108), t117565, uint32_t(4)); }); });
(void)({ const Value t117566 = P15_57371; ({ const Value t117567[] = {H7_57373, Value(0.35), TX(70), Value(0.8)}; invoke(t117566, NM(117), SITE(76109), t117567, uint32_t(4)); }); });
(void)({ const Value t117568 = P15_57371; ({ const Value t117569[] = {({ const Value t117570[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring_579, undefined, t117570, uint32_t(3)); }), TX(70)}; invoke(t117568, NM(116), SITE(76110), t117569, uint32_t(2)); }); });
(void)({ const Value t117571 = P15_57371; ({ const Value t117572[] = {({ const Value t117573[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring_579, undefined, t117573, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t117571, NM(116), SITE(76111), t117572, uint32_t(3)); }); });
(void)({ const Value t117574 = P15_57371; ({ const Value t117575[] = {({ const Value t117576[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring_579, undefined, t117576, uint32_t(3)); }), TX(59)}; invoke(t117574, NM(116), SITE(76112), t117575, uint32_t(2)); }); });
(void)({ const Value t117577 = P15_57371; ({ const Value t117578[] = {({ const Value t117579[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring_579, undefined, t117579, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t117577, NM(117), SITE(76113), t117578, uint32_t(4)); }); });
(void)({ const Value t117580 = P15_57371; ({ const Value t117581[] = {({ const Value t117582[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring_579, undefined, t117582, uint32_t(3)); }), TX(70)}; invoke(t117580, NM(116), SITE(76114), t117581, uint32_t(2)); }); });
(void)({ const Value t117583 = P15_57371; ({ const Value t117584[] = {({ const Value t117585[] = {TX(7440)}; call(G.s_576, undefined, t117585, uint32_t(1)); }), TX(59)}; invoke(t117583, NM(116), SITE(76115), t117584, uint32_t(2)); }); });
(void)({ const Value t117586 = P15_57371; ({ const Value t117587[] = {({ const Value t117588[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box3_580, undefined, t117588, uint32_t(5)); }), TX(70)}; invoke(t117586, NM(129), SITE(76116), t117587, uint32_t(2)); }); });
(void)({ const Value t117589 = P15_57371; ({ const Value t117590[] = {({ const Value t117591[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring_579, undefined, t117591, uint32_t(3)); }), TX(129)}; invoke(t117589, NM(116), SITE(76117), t117590, uint32_t(2)); }); });
return undefined;
}
// rear 16638
Value w8484(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57375 = c[0]; 
Value B14_57376 = ({ const Value t117592[] = {G.S6_585, TX(7441)}; call(G.hull_578, undefined, t117592, uint32_t(2)); });
(void)({ const Value t117593 = P15_57375; ({ const Value t117594[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t117593, NM(150), SITE(76118), t117594, uint32_t(3)); }); });
(void)({ const Value t117595 = P15_57375; ({ const Value t117596[] = {({ const Value t117597[] = {TX(7442)}; call(G.m_577, undefined, t117597, uint32_t(1)); }), TX(70)}; invoke(t117595, NM(116), SITE(76119), t117596, uint32_t(2)); }); });
(void)({ const Value t117598 = P15_57375; ({ const Value t117599[] = {B14_57376}; invoke(t117598, NM(116), SITE(76120), t117599, uint32_t(1)); }); });
(void)({ const Value t117600[] = {P15_57375, B14_57376, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round3_581, undefined, t117600, uint32_t(6)); });
if (!truthy(get(get(P15_57375, NM(171), SITE(76121)), NM(1194), SITE(76122)))) {
(void)({ const Value t117601 = P15_57375; ({ const Value t117602[] = {({ const Value t117603[] = {TX(7443)}; call(G.s_576, undefined, t117603, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t117601, NM(135), SITE(76123), t117602, uint32_t(4)); }); });
}
Value G23_57377 = ({ const Value t117604[] = {TX(7444)}; call(G.m_577, undefined, t117604, uint32_t(1)); });
(void)({ const Value t117605 = P15_57375; ({ const Value t117606[] = {G23_57377, TX(70)}; invoke(t117605, NM(116), SITE(76124), t117606, uint32_t(2)); }); });
(void)({ const Value t117607 = P15_57375; ({ const Value t117608[] = {({ const Value t117609[] = {TX(7445)}; call(G.m_577, undefined, t117609, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t117607, NM(127), SITE(76125), t117608, uint32_t(4)); }); });
(void)({ const Value t117610 = P15_57375; ({ const Value t117611[] = {G23_57377, Value(0.4), TX(123), Value(0.6)}; invoke(t117610, NM(117), SITE(76126), t117611, uint32_t(4)); }); });
(void)({ const Value t117612 = P15_57375; ({ const Value t117613[] = {({ const Value t117614[] = {TX(7446)}; call(G.s_576, undefined, t117614, uint32_t(1)); }), Value(0.8), TX(113), Value(0.55)}; invoke(t117612, NM(117), SITE(76127), t117613, uint32_t(4)); }); });
(void)({ const Value t117615 = P15_57375; ({ const Value t117616[] = {({ const Value t117617[] = {TX(7447)}; call(G.s_576, undefined, t117617, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.22)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t117615, NM(135), SITE(76128), t117616, uint32_t(4)); }); });
(void)({ const Value t117618 = P15_57375; ({ const Value t117619[] = {({ const Value t117620[] = {TX(7448)}; call(G.s_576, undefined, t117620, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117618, NM(128), SITE(76129), t117619, uint32_t(4)); }); });
(void)({ const Value t117621 = P15_57375; ({ const Value t117622[] = {({ const Value t117623[] = {TX(7449)}; call(G.m_577, undefined, t117623, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.28)}), listed({Value(0.4), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t117621, NM(127), SITE(76130), t117622, uint32_t(4)); }); });
(void)({ const Value t117624 = P15_57375; ({ const Value t117625[] = {({ const Value t117626[] = {TX(7450)}; call(G.m_577, undefined, t117626, uint32_t(1)); }), TX(281), Value(0.22)}; invoke(t117624, NM(116), SITE(76131), t117625, uint32_t(3)); }); });
(void)({ const Value t117627 = P15_57375; ({ const Value t117628[] = {({ const Value t117629[] = {TX(7450)}; call(G.m_577, undefined, t117629, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t117627, NM(117), SITE(76132), t117628, uint32_t(4)); }); });
(void)({ const Value t117630 = P15_57375; ({ const Value t117631[] = {({ const Value t117632[] = {TX(7451)}; call(G.m_577, undefined, t117632, uint32_t(1)); }), TX(70)}; invoke(t117630, NM(116), SITE(76133), t117631, uint32_t(2)); }); });
{ double i_57379 = 0.0;
for (; (i_57379 < 8.0); (i_57379 = (i_57379 + 1.0))) {
(void)({ const Value t117634 = P15_57375; ({ const Value t117635[] = {({ const Value t117636[] = {glue({TX(7452), Value((77.6 + (i_57379 * 1.34))), TX(160), Value((78.8 + (i_57379 * 1.4))), TX(7453), Value((77.6 + (i_57379 * 1.34)))})}; call(G.s_576, undefined, t117636, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t117634, NM(117), SITE(76134), t117635, uint32_t(4)); }); });
} }
(void)({ const Value t117637 = P15_57375; ({ const Value t117638[] = {TX(287), ({ const Value t117639[] = {TX(7454)}; call(G.m_577, undefined, t117639, uint32_t(1)); }), TX(6947)}; invoke(t117637, NM(133), SITE(76135), t117638, uint32_t(3)); }); });
Value L5_57378 = ({ const Value t117640[] = {TX(7455)}; call(G.m_577, undefined, t117640, uint32_t(1)); });
(void)({ const Value t117641 = P15_57375; ({ const Value t117642[] = {L5_57378, listed({Value(58.0), Value(12.0), Value(14.0)})}; invoke(t117641, NM(116), SITE(76136), t117642, uint32_t(2)); }); });
(void)({ const Value t117643 = P15_57375; ({ const Value t117644[] = {TX(143), ({ const Value t117645[] = {TX(7456)}; call(G.s_576, undefined, t117645, uint32_t(1)); }), listed({Value(255.0), Value(74.0), Value(58.0)})}; invoke(t117643, NM(133), SITE(76137), t117644, uint32_t(3)); }); });
(void)({ const Value t117646 = P15_57375; ({ const Value t117647[] = {TX(60), ({ const Value t117648[] = {TX(7457)}; call(G.s_576, undefined, t117648, uint32_t(1)); }), listed({Value(255.0), Value(48.0), Value(50.0)})}; invoke(t117646, NM(133), SITE(76138), t117647, uint32_t(3)); }); });
(void)({ const Value t117649 = P15_57375; ({ const Value t117650[] = {TX(279), ({ const Value t117651[] = {TX(7458)}; call(G.s_576, undefined, t117651, uint32_t(1)); }), listed({Value(236.0), Value(40.0), Value(44.0)})}; invoke(t117649, NM(133), SITE(76139), t117650, uint32_t(3)); }); });
(void)({ const Value t117652 = P15_57375; ({ const Value t117653[] = {TX(279), ({ const Value t117654[] = {TX(7459)}; call(G.s_576, undefined, t117654, uint32_t(1)); }), listed({Value(236.0), Value(40.0), Value(44.0)})}; invoke(t117652, NM(133), SITE(76140), t117653, uint32_t(3)); }); });
(void)({ const Value t117655 = P15_57375; ({ const Value t117656[] = {({ const Value t117657[] = {Value(38.6), Value(59.2), Value(9.4), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t117657, uint32_t(5)); }), listed({Value(92.0), Value(14.0), Value(16.0)})}; invoke(t117655, NM(129), SITE(76141), t117656, uint32_t(2)); }); });
(void)({ const Value t117658 = P15_57375; ({ const Value t117659[] = {TX(144), ({ const Value t117660[] = {Value(38.6), Value(59.2), Value(8.2), Value(3.8), Value(0.4)}; call(G.box3_580, undefined, t117660, uint32_t(5)); }), listed({Value(168.0), Value(150.0), Value(148.0)})}; invoke(t117658, NM(133), SITE(76142), t117659, uint32_t(3)); }); });
(void)({ const Value t117661 = P15_57375; ({ const Value t117662[] = {L5_57378, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t117661, NM(127), SITE(76143), t117662, uint32_t(4)); }); });
{ double y_57380 = 55.4;
for (; (y_57380 < 63.0); (void)(y_57380 = (y_57380 + 1.9))) {
(void)({ const Value t117664 = P15_57375; ({ const Value t117665[] = {glue({TX(7460), Value(y_57380), TX(7461)}), Value(0.16), TX(70), Value(0.22)}; invoke(t117664, NM(117), SITE(76144), t117665, uint32_t(4)); }); });
} }
(void)({ const Value t117666 = P15_57375; ({ const Value t117667[] = {TX(7462), Value(0.5), TX(70), Value(0.7)}; invoke(t117666, NM(128), SITE(76145), t117667, uint32_t(4)); }); });
(void)({ const Value t117668 = P15_57375; ({ const Value t117669[] = {L5_57378, Value(0.4), TX(123), Value(0.7)}; invoke(t117668, NM(117), SITE(76146), t117669, uint32_t(4)); }); });
(void)({ const Value t117670 = P15_57375; ({ const Value t117671[] = {({ const Value t117672[] = {TX(7463)}; call(G.s_576, undefined, t117672, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117670, NM(128), SITE(76147), t117671, uint32_t(4)); }); });
(void)({ const Value t117673[] = {P15_57375, B14_57376, Value(45.0), Value(55.0), TX(113), Value(0.42)}; call(G.band2_582, undefined, t117673, uint32_t(6)); });
(void)({ const Value t117674 = P15_57375; ({ const Value t117675[] = {({ const Value t117676[] = {TX(7464)}; call(G.m_577, undefined, t117676, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t117674, NM(127), SITE(76148), t117675, uint32_t(4)); }); });
(void)({ const Value t117677 = P15_57375; ({ const Value t117678[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t117677, NM(136), SITE(76149), t117678, uint32_t(4)); }); });
(void)({ const Value t117679 = P15_57375; ({ const Value t117680[] = {TX(7465), Value(0.35), TX(123), Value(0.45)}; invoke(t117679, NM(117), SITE(76150), t117680, uint32_t(4)); }); });
(void)({ const Value t117681 = P15_57375; ({ const Value t117682[] = {({ const Value t117683[] = {TX(7466)}; call(G.s_576, undefined, t117683, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t117681, NM(128), SITE(76151), t117682, uint32_t(4)); }); });
(void)({ const Value t117684 = P15_57375; ({ const Value t117685[] = {({ const Value t117686[] = {TX(7467)}; call(G.m_577, undefined, t117686, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.3)})})}; invoke(t117684, NM(127), SITE(76152), t117685, uint32_t(4)); }); });
(void)({ const Value t117687 = P15_57375; ({ const Value t117688[] = {({ const Value t117689[] = {TX(7468)}; call(G.s_576, undefined, t117689, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t117687, NM(129), SITE(76153), t117688, uint32_t(2)); }); });
(void)({ const Value t117690 = P15_57375; ({ const Value t117691[] = {Value(52.4), Value(24.4), Value(6.4), Value(3.6)}; invoke(t117690, NM(153), SITE(76154), t117691, uint32_t(4)); }); });
(void)({ const Value t117692 = P15_57375; ({ const Value t117693[] = {({ const Value t117694[] = {Value(52.4), Value(24.4), Value(6.0), Value(3.2)}; call(G.ring_579, undefined, t117694, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t117692, NM(128), SITE(76155), t117693, uint32_t(4)); }); });
return undefined;
}
// archOf 23990
Value w8664(const Call& c) { Globals& G = *now_; (void)c;     Value i_58231 = c[0]; 
Value m3_58232 = ({ const Value t122024 = Value(toStr(({ const Value t122023 = ({ Value t122021; t122021 = ({ const Value t122022 = element(G.D_685, i_58231); if (t122022.none()) goto L122020; get(t122022, NM(143), SITE(77850)); }); L122020: t122021; }); truthy(t122023) ? t122023 : TX(2); }))); ({ const Value t122025[] = {regex(TX(8172), "")}; invoke(t122024, NM(309), SITE(77851), t122025, uint32_t(1)); }); });
return (truthy(m3_58232) ? made(SHAPE(1458), {Value((num(element(m3_58232, 1.0)) / 100.0)), Value((num(({ const Value t122026 = element(m3_58232, 2.0); truthy(t122026) ? t122026 : Value(0.0); })) / 100.0)), Value((num(({ const Value t122027 = element(m3_58232, 3.0); truthy(t122027) ? t122027 : Value(0.0); })) / 100.0))}) : null);
}
// rgb4 24033
Value w8692(const Call& c) { (void)c;     Value h4_58281 = c[0]; 
return ({ const Value t122183 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t122184[] = {Value(function(w8693, "", 1, {h4_58281}, 2))}; invoke(t122183, NM(16), SITE(77942), t122184, uint32_t(1)); }); });
}
// racer 24047
Value w8702(const Call& c) { Globals& G = *now_; (void)c;     Value i_58308 = c[0]; Value coat3_58309 = c[1]; Value bare6_58310 = c[2]; 
return ({ Obj* t122224 = object(4); t122224->put(NM(284), TX(8177)); t122224->put(NM(283), TX(8178)); t122224->put(NM(297), (truthy(bare6_58310) ? null : TX(438))); copyInto(t122224, ({ const Value t122225[] = {i_58308, coat3_58309}; call(G.dress_726, undefined, t122225, uint32_t(2)); })); Value{t122224}; });
}
// function 25419
Value w8714(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58349 = c[0]; 
Value a2_58350 = ({ const Value t122286[] = {s2_58349}; call(G.list_734, undefined, t122286, uint32_t(1)); }); Value m3_58351 = ({ const Value t122287[] = {a2_58350}; call(G.flip_736, undefined, t122287, uint32_t(1)); });
if (equal(element(element(m3_58351, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t122288 = m3_58351; invoke(t122288, NM(224), SITE(77975), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_58351, (num(lengthOf(m3_58351, SITE(77976))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t122289 = m3_58351; invoke(t122289, NM(79), SITE(77977), nullptr, uint32_t(0)); });
}
return ({ const Value t122290[] = {({ Arr* t122291 = array(2); spread(t122291, a2_58350); spread(t122291, m3_58351); Value{t122291}; }), Value(true)}; call(G.curve_735, undefined, t122290, uint32_t(2)); });
}
// dash 27071
Value w8786(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58709 = c[0]; 
(void)({ const Value t125757 = P15_58709; ({ const Value t125758[] = {({ const Value t125759[] = {TX(8819)}; call(G.shut_739, undefined, t125759, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125757, NM(116), SITE(79117), t125758, uint32_t(2)); }); });
(void)({ const Value t125760 = P15_58709; ({ const Value t125761[] = {TX(8820), Value(0.4), TX(129), Value(0.5)}; invoke(t125760, NM(117), SITE(79118), t125761, uint32_t(4)); }); });
(void)({ const Value t125762 = P15_58709; ({ const Value t125763[] = {({ const Value t125764[] = {TX(8821)}; call(G.shut_739, undefined, t125764, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t125762, NM(127), SITE(79119), t125763, uint32_t(4)); }); });

(void)f8787(({ const Value t125765[] = {TX(8822)}; call(G.shut_739, undefined, t125765, uint32_t(1)); }), (-46.0), (-16.0), P15_58709);
(void)f8787(({ const Value t125766[] = {TX(8823)}; call(G.shut_739, undefined, t125766, uint32_t(1)); }), (-60.0), (-23.0), P15_58709);
for (Walk t125767(listed({listed({TX(8824), Value(0.0)}), listed({TX(8825), Value(0.0)}), listed({TX(8826), Value(0.0)}), listed({TX(8827), Value(0.0)}), listed({TX(8828), Value(0.0)})})); t125767.next();) { const Value t125768 = listOf(t125767.now()); Value d_58715 = element(t125768, 0.0); Value y_58716 = element(t125768, 1.0);
(void)({ const Value t125769 = P15_58709; ({ const Value t125770[] = {d_58715, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t125769, NM(117), SITE(79120), t125770, uint32_t(4)); }); });
}

(void)f8788(Value((-8.4)), (-27.2), 11.2, Value(90.0), P15_58709);
(void)f8788(Value(12.6), (-27.2), 10.2, Value(200.0), P15_58709);
(void)f8788(Value((-25.8)), (-22.8), 4.4, Value(130.0), P15_58709);
(void)f8788(Value((-25.8)), (-32.6), 4.4, Value(60.0), P15_58709);
(void)f8788(Value(27.0), (-22.8), 3.8, Value(110.0), P15_58709);
(void)f8788(Value(27.0), (-31.6), 3.8, Value(70.0), P15_58709);
for (Walk t125771(listed({Value(42.4), Value(52.0), Value(61.6)})); t125771.next();) { Value x_58721 = t125771.now();
(void)f8788(x_58721, (-31.0), 4.4, undefined, P15_58709);
}
{ double x_58722 = 40.0;
for (; (x_58722 < 68.0); (void)(x_58722 = (x_58722 + 4.0))) {
{
(void)({ const Value t125773 = P15_58709; ({ const Value t125774[] = {glue({TX(89), Value(x_58722), TX(8829)}), Value(1.2), TX(116), Value(1.0)}; invoke(t125773, NM(117), SITE(79121), t125774, uint32_t(4)); }); });
(void)({ const Value t125775 = P15_58709; ({ const Value t125776[] = {({ const Value t125777[] = {Value(x_58722), Value((-46.4)), Value(1.0)}; call(G.ov4_741, undefined, t125777, uint32_t(3)); }), TX(116)}; invoke(t125775, NM(116), SITE(79122), t125776, uint32_t(2)); }); });
}
} }
(void)({ const Value t125778 = P15_58709; ({ const Value t125779[] = {({ const Value t125780[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov4_741, undefined, t125780, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t125778, NM(116), SITE(79123), t125779, uint32_t(2)); }); });
(void)({ const Value t125781 = P15_58709; ({ const Value t125782[] = {({ const Value t125783[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov4_741, undefined, t125783, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t125781, NM(116), SITE(79124), t125782, uint32_t(2)); }); });
(void)({ const Value t125784[] = {P15_58709, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent2_750, undefined, t125784, uint32_t(7)); });
(void)({ const Value t125785[] = {P15_58709, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent2_750, undefined, t125785, uint32_t(7)); });
return undefined;
}
// three 27527
Value w8822(const Call& c) { (void)c;     Value t_58870 = c[0]; 
return ({ const Value t126388 = ({ const Value t126386 = t_58870; ({ const Value t126387[] = {TX(1)}; invoke(t126386, NM(20), SITE(79368), t126387, uint32_t(1)); }); }); ({ const Value t126389[] = {global(NM(305), SITE(79369))}; invoke(t126388, NM(16), SITE(79370), t126389, uint32_t(1)); }); });
}
// function 27546
Value w8827(const Call& c) { (void)c;   const Value b_58886 = c.fn->held_()[0]; const Value y_58887 = c.fn->held_()[1]; const Value r4_58889 = c.fn->held_()[2]; const double Z7_58891 = num(c.fn->held_()[3]);  Value __58892 = c[0]; Value n3_58893 = c[1]; 
return listed({add(b_58886, Value(0.4)), add(y_58887, Value(((std::sin(((num(n3_58893) / 6.0) * M_PI)) * num(r4_58889)) * 0.94))), Value((Z7_58891 + ((std::cos(((num(n3_58893) / 6.0) * M_PI)) * num(r4_58889)) * 0.94)))});
}
// draw 28924
Value w8887(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59163 = c[0]; 
Value o_59164 = TX(9233);
(void)({ const Value t128031 = P15_59163; ({ const Value t128032[] = {o_59164, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t128031, NM(117), SITE(79994), t128032, uint32_t(4)); }); });
(void)({ const Value t128033 = P15_59163; ({ const Value t128034[] = {TX(9234), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t128033, NM(117), SITE(79995), t128034, uint32_t(4)); }); });
(void)({ const Value t128035 = P15_59163; ({ const Value t128036[] = {TX(9235), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t128035, NM(128), SITE(79996), t128036, uint32_t(4)); }); });
(void)({ const Value t128037 = P15_59163; ({ const Value t128038[] = {TX(9236), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t128037, NM(128), SITE(79997), t128038, uint32_t(4)); }); });
(void)({ const Value t128039 = P15_59163; ({ const Value t128040[] = {TX(9237), TX(70)}; invoke(t128039, NM(129), SITE(79998), t128040, uint32_t(2)); }); });
(void)({ const Value t128041 = P15_59163; ({ const Value t128042[] = {TX(9238), Value(0.7), TX(152), Value(0.85)}; invoke(t128041, NM(128), SITE(79999), t128042, uint32_t(4)); }); });
for (Walk t128043(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t128043.next();) { const Value t128044 = listOf(t128043.now()); Value x_59165 = element(t128044, 0.0); Value y_59166 = element(t128044, 1.0);
(void)({ const Value t128045 = P15_59163; ({ const Value t128046[] = {({ const Value t128047[] = {x_59165, y_59166, Value(2.2), Value(2.0), Value(0.4)}; call(G.box5_806, undefined, t128047, uint32_t(5)); }), TX(119)}; invoke(t128045, NM(129), SITE(80000), t128046, uint32_t(2)); }); });
}
(void)({ const Value t128048 = P15_59163; ({ const Value t128049[] = {TX(9239), TX(70)}; invoke(t128048, NM(116), SITE(80001), t128049, uint32_t(2)); }); });
(void)({ const Value t128050 = P15_59163; ({ const Value t128051[] = {TX(9240), Value(0.9), TX(152), Value(0.85)}; invoke(t128050, NM(128), SITE(80002), t128051, uint32_t(4)); }); });
(void)({ const Value t128052 = P15_59163; ({ const Value t128053[] = {({ const Value t128054[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t128054, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t128052, NM(116), SITE(80003), t128053, uint32_t(2)); }); });
(void)({ const Value t128055 = P15_59163; ({ const Value t128056[] = {({ const Value t128057[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t128057, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t128055, NM(127), SITE(80004), t128056, uint32_t(4)); }); });
(void)({ const Value t128058 = P15_59163; ({ const Value t128059[] = {({ const Value t128060[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t128060, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t128058, NM(117), SITE(80005), t128059, uint32_t(4)); }); });
(void)({ const Value t128061 = P15_59163; ({ const Value t128062[] = {({ const Value t128063[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_805, undefined, t128063, uint32_t(3)); }), TX(152), Value(0.85)}; invoke(t128061, NM(116), SITE(80006), t128062, uint32_t(3)); }); });
(void)({ const Value t128064 = P15_59163; ({ const Value t128065[] = {({ const Value t128066[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_805, undefined, t128066, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t128064, NM(116), SITE(80007), t128065, uint32_t(2)); }); });
return undefined;
}
// rear 30615
Value w8972(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59604 = c[0]; 
(void)({ const Value t130991 = P15_59604; ({ const Value t130992[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t130991, NM(150), SITE(81146), t130992, uint32_t(3)); }); });
(void)({ const Value t130993 = P15_59604; ({ const Value t130994[] = {TX(9819), TX(70)}; invoke(t130993, NM(116), SITE(81147), t130994, uint32_t(2)); }); });
(void)({ const Value t130995 = P15_59604; ({ const Value t130996[] = {TX(9820), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t130995, NM(117), SITE(81148), t130996, uint32_t(4)); }); });
(void)({ const Value t130997 = P15_59604; ({ const Value t130998[] = {TX(9821), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t130997, NM(117), SITE(81149), t130998, uint32_t(4)); }); });
(void)({ const Value t130999[] = {P15_59604, ({ const Value t131000[] = {G.S29_858}; call(G.hull2_835, undefined, t131000, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(1474), {Value(0.3), Value(0.45)})}; call(G.shell2_839, undefined, t130999, uint32_t(5)); });
Value W9_59605 = ({ const Value t131001[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull2_835, undefined, t131001, uint32_t(1)); });
(void)({ const Value t131002 = P15_59604; ({ const Value t131003[] = {W9_59605, TX(70)}; invoke(t131002, NM(116), SITE(81150), t131003, uint32_t(2)); }); });
(void)({ const Value t131004 = P15_59604; ({ const Value t131005[] = {W9_59605, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t131004, NM(127), SITE(81151), t131005, uint32_t(4)); }); });
for (Walk t131006(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t131006.next();) { const Value t131007 = listOf(t131006.now()); Value y_59607 = element(t131007, 0.0); Value a2_59608 = element(t131007, 1.0); Value b_59609 = element(t131007, 2.0);
{
Value d_59610 = glue({TX(89), Value((-num(a2_59608))), TX(1), y_59607, TX(69), a2_59608, TX(1), y_59607, TX(69), b_59609, TX(1), add(y_59607, Value(2.9)), TX(69), Value((-num(b_59609))), TX(1), add(y_59607, Value(2.9)), TX(91)});
(void)({ const Value t131008 = P15_59604; ({ const Value t131009[] = {d_59610, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t131008, NM(116), SITE(81152), t131009, uint32_t(2)); }); });
(void)({ const Value t131010 = P15_59604; ({ const Value t131011[] = {d_59610, y_59607, add(y_59607, Value(2.9)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t131010, NM(127), SITE(81153), t131011, uint32_t(4)); }); });
}
}
(void)({ const Value t131012 = P15_59604; ({ const Value t131013[] = {TX(9822), Value(0.5), TX(70), Value(0.7)}; invoke(t131012, NM(128), SITE(81154), t131013, uint32_t(4)); }); });
(void)({ const Value t131014 = P15_59604; ({ const Value t131015[] = {W9_59605, Value(0.5), TX(123), Value(0.7)}; invoke(t131014, NM(117), SITE(81155), t131015, uint32_t(4)); }); });
(void)({ const Value t131016 = P15_59604; ({ const Value t131017[] = {TX(9823), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t131016, NM(135), SITE(81156), t131017, uint32_t(4)); }); });
(void)({ const Value t131018 = P15_59604; ({ const Value t131019[] = {({ const Value t131020[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull2_835, undefined, t131020, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t131018, NM(127), SITE(81157), t131019, uint32_t(4)); }); });
(void)({ const Value t131021 = P15_59604; ({ const Value t131022[] = {TX(9824), TX(281), Value(0.8)}; invoke(t131021, NM(116), SITE(81158), t131022, uint32_t(3)); }); });
(void)({ const Value t131023 = P15_59604; ({ const Value t131024[] = {TX(9824), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.75)})})}; invoke(t131023, NM(127), SITE(81159), t131024, uint32_t(4)); }); });
(void)({ const Value t131025 = P15_59604; ({ const Value t131026[] = {TX(9825), Value(0.4), TX(123), Value(0.6)}; invoke(t131025, NM(117), SITE(81160), t131026, uint32_t(4)); }); });
(void)({ const Value t131027 = P15_59604; ({ const Value t131028[] = {({ const Value t131029[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull2_835, undefined, t131029, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1974), Value(0.85)}), listed({Value(1.0), TX(1974), Value(0.25)})})}; invoke(t131027, NM(127), SITE(81161), t131028, uint32_t(4)); }); });
(void)({ const Value t131030 = P15_59604; ({ const Value t131031[] = {TX(9826), Value(0.4), TX(123), Value(0.5)}; invoke(t131030, NM(128), SITE(81162), t131031, uint32_t(4)); }); });
(void)({ const Value t131032 = P15_59604; ({ const Value t131033[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t131032, NM(136), SITE(81163), t131033, uint32_t(4)); }); });
(void)({ const Value t131034 = P15_59604; ({ const Value t131035[] = {({ const Value t131036[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_837, undefined, t131036, uint32_t(5)); }), TX(70)}; invoke(t131034, NM(116), SITE(81164), t131035, uint32_t(2)); }); });
(void)({ const Value t131037 = P15_59604; ({ const Value t131038[] = {({ const Value t131039[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_837, undefined, t131039, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(129), Value(0.6)})})}; invoke(t131037, NM(127), SITE(81165), t131038, uint32_t(4)); }); });
Value lip_59606 = TX(9827);
(void)({ const Value t131040 = P15_59604; ({ const Value t131041[] = {lip_59606, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t131040, NM(116), SITE(81166), t131041, uint32_t(2)); }); });
(void)({ const Value t131042 = P15_59604; ({ const Value t131043[] = {lip_59606, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t131042, NM(127), SITE(81167), t131043, uint32_t(4)); }); });
(void)({ const Value t131044 = P15_59604; ({ const Value t131045[] = {lip_59606, Value(0.4), TX(70), Value(0.8)}; invoke(t131044, NM(117), SITE(81168), t131045, uint32_t(4)); }); });
(void)({ const Value t131046 = P15_59604; ({ const Value t131047[] = {({ const Value t131048[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_838, undefined, t131048, uint32_t(3)); }), TX(70)}; invoke(t131046, NM(129), SITE(81169), t131047, uint32_t(2)); }); });
(void)({ const Value t131049 = P15_59604; ({ const Value t131050[] = {({ const Value t131051[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_838, undefined, t131051, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t131049, NM(135), SITE(81170), t131050, uint32_t(4)); }); });
(void)({ const Value t131052 = P15_59604; ({ const Value t131053[] = {({ const Value t131054[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_838, undefined, t131054, uint32_t(3)); }), Value(0.8), TX(70), Value(0.8)}; invoke(t131052, NM(128), SITE(81171), t131053, uint32_t(4)); }); });
(void)({ const Value t131055 = P15_59604; ({ const Value t131056[] = {({ const Value t131057[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_838, undefined, t131057, uint32_t(3)); }), TX(70)}; invoke(t131055, NM(129), SITE(81172), t131056, uint32_t(2)); }); });
(void)({ const Value t131058 = P15_59604; ({ const Value t131059[] = {TX(143), TX(9828)}; invoke(t131058, NM(133), SITE(81173), t131059, uint32_t(2)); }); });
(void)({ const Value t131060 = P15_59604; ({ const Value t131061[] = {TX(60), TX(9829)}; invoke(t131060, NM(133), SITE(81174), t131061, uint32_t(2)); }); });
if (!truthy(({ const Value t131062[] = {P15_59604, TX(279)}; call(G.on_841, undefined, t131062, uint32_t(2)); }))) {
{
(void)({ const Value t131063 = P15_59604; ({ const Value t131064[] = {({ const Value t131065[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_837, undefined, t131065, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t131063, NM(129), SITE(81175), t131064, uint32_t(2)); }); });
(void)({ const Value t131066 = P15_59604; ({ const Value t131067[] = {({ const Value t131068[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_837, undefined, t131068, uint32_t(5)); }), Value(0.25), TX(70), Value(0.5)}; invoke(t131066, NM(128), SITE(81176), t131067, uint32_t(4)); }); });
}
}
(void)({ const Value t131069 = P15_59604; ({ const Value t131070[] = {TX(9830), TX(92), Value(0.4)}; invoke(t131069, NM(129), SITE(81177), t131070, uint32_t(3)); }); });
(void)({ const Value t131071 = P15_59604; ({ const Value t131072[] = {({ const Value t131073[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_837, undefined, t131073, uint32_t(5)); }), TX(70)}; invoke(t131071, NM(129), SITE(81178), t131072, uint32_t(2)); }); });
(void)({ const Value t131074 = P15_59604; ({ const Value t131075[] = {TX(144), ({ const Value t131076[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_837, undefined, t131076, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t131074, NM(133), SITE(81179), t131075, uint32_t(3)); }); });
{ double i_59611 = 0.0;
for (; (i_59611 < 6.0); (i_59611 = (i_59611 + 1.0))) {
(void)({ const Value t131078 = P15_59604; ({ const Value t131079[] = {glue({TX(89), Value((39.6 + (i_59611 * 1.8))), TX(9831), Value((39.6 + (i_59611 * 1.8))), TX(9832)}), Value(0.22), TX(70), Value(0.3)}; invoke(t131078, NM(128), SITE(81180), t131079, uint32_t(4)); }); });
} }
for (Walk t131080(listed({Value(64.0), Value(65.6), Value(67.2)})); t131080.next();) { Value y_59612 = t131080.now();
(void)({ const Value t131081 = P15_59604; ({ const Value t131082[] = {glue({TX(9833), y_59612, TX(9834), y_59612}), Value(0.22), TX(70), Value(0.3)}; invoke(t131081, NM(128), SITE(81181), t131082, uint32_t(4)); }); });
}
(void)({ const Value t131083 = P15_59604; ({ const Value t131084[] = {TX(9835), listed({Value(104.0), Value(88.0), Value(76.0)})}; invoke(t131083, NM(116), SITE(81182), t131084, uint32_t(2)); }); });
(void)({ const Value t131085 = P15_59604; ({ const Value t131086[] = {TX(9836), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t131085, NM(127), SITE(81183), t131086, uint32_t(4)); }); });
(void)({ const Value t131087 = P15_59604; ({ const Value t131088[] = {TX(9837), listed({Value(148.0), Value(152.0), Value(158.0)})}; invoke(t131087, NM(116), SITE(81184), t131088, uint32_t(2)); }); });
(void)({ const Value t131089 = P15_59604; ({ const Value t131090[] = {TX(9837), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.45), listed({Value(186.0), Value(190.0), Value(196.0)}), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.35)})})}; invoke(t131089, NM(127), SITE(81185), t131090, uint32_t(4)); }); });
(void)({ const Value t131091 = P15_59604; ({ const Value t131092[] = {TX(9838), Value(0.5), TX(70), Value(0.8)}; invoke(t131091, NM(117), SITE(81186), t131092, uint32_t(4)); }); });
(void)({ const Value t131093 = P15_59604; ({ const Value t131094[] = {TX(9839), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t131093, NM(128), SITE(81187), t131094, uint32_t(4)); }); });
(void)({ const Value t131095 = P15_59604; ({ const Value t131096[] = {Value(40.4), Value(27.0), Value(4.2)}; invoke(t131095, NM(153), SITE(81188), t131096, uint32_t(3)); }); });
return undefined;
}
// bonnet 33811
Value w9090(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60426 = c[0]; 
Value d_60427 = ({ const Value t136591[] = {TX(10927)}; call(G.shut_739, undefined, t136591, uint32_t(1)); });
(void)({ const Value t136592 = P15_60426; ({ const Value t136593[] = {d_60427}; invoke(t136592, NM(116), SITE(83294), t136593, uint32_t(1)); }); });
(void)({ const Value t136594 = P15_60426; ({ const Value t136595[] = {d_60427, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136594, NM(127), SITE(83295), t136595, uint32_t(4)); }); });
(void)({ const Value t136596 = P15_60426; ({ const Value t136597[] = {({ const Value t136598[] = {TX(10928)}; call(G.run2_740, undefined, t136598, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t136596, NM(117), SITE(83296), t136597, uint32_t(4)); }); });
(void)({ const Value t136599 = P15_60426; ({ const Value t136600[] = {({ const Value t136601[] = {TX(10929)}; call(G.run2_740, undefined, t136601, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t136599, NM(117), SITE(83297), t136600, uint32_t(4)); }); });
return undefined;
}
// draw 35257
Value w9170(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60941 = c[0]; Value L5_60942 = c[1]; Value X_60943 = c[2]; 
Value q2_60944 = ({ const Value t139304[] = {Value((num(L5_60942) * 0.5))}; call(X_60943, undefined, t139304, uint32_t(1)); });
(void)({ const Value t139305[] = {P15_60941, Value((num(q2_60944) * 0.52)), Value((num(q2_60944) * 0.44)), Value(4.0), Value((num(L5_60942) - 4.0)), Value((-9.0)), Value(18.0), made(SHAPE(1488), {Value((num(L5_60942) * 0.3)), Value((num(L5_60942) * 0.5))})}; call(G.swell_923, undefined, t139305, uint32_t(8)); });
(void)({ const Value t139306[] = {P15_60941, Value((num(q2_60944) * 0.72)), Value((num(L5_60942) * 0.3)), Value((num(L5_60942) * 0.62)), Value((num(q2_60944) * 0.15)), Value(7.0)}; call(G.slits_931, undefined, t139306, uint32_t(6)); });
(void)({ const Value t139307[] = {P15_60941, listed({listed({Value((-31.0)), Value((num(L5_60942) * 0.42))}), listed({Value(31.0), Value((num(L5_60942) * 0.42))}), listed({Value(35.0), Value((num(L5_60942) * 0.6))}), listed({Value((-35.0)), Value((num(L5_60942) * 0.6))})}), made(SHAPE(1490), {Value(1.0), Value(0.35), Value(2.2)})}; call(G.hole3_930, undefined, t139307, uint32_t(3)); });
(void)({ const Value t139308 = P15_60941; ({ const Value t139309[] = {glue({TX(89), ({ const Value t139310[] = {Value((-num(q2_60944)))}; call(G.N3_922, undefined, t139310, uint32_t(1)); }), TX(1), ({ const Value t139311[] = {Value((num(L5_60942) * 0.8))}; call(G.N3_922, undefined, t139311, uint32_t(1)); }), TX(69), ({ const Value t139312[] = {q2_60944}; call(G.N3_922, undefined, t139312, uint32_t(1)); }), TX(1), ({ const Value t139313[] = {Value((num(L5_60942) * 0.8))}; call(G.N3_922, undefined, t139313, uint32_t(1)); })}), Value(0.6), TX(70), Value(0.8)}; invoke(t139308, NM(117), SITE(84203), t139309, uint32_t(4)); }); });
(void)({ const Value t139314 = P15_60941; ({ const Value t139315[] = {glue({TX(89), ({ const Value t139316[] = {Value((num(q2_60944) * 0.46))}; call(G.N3_922, undefined, t139316, uint32_t(1)); }), TX(6916), ({ const Value t139317[] = {Value((num(q2_60944) * 0.46))}; call(G.N3_922, undefined, t139317, uint32_t(1)); }), TX(1), ({ const Value t139318[] = {Value((num(L5_60942) * 0.8))}; call(G.N3_922, undefined, t139318, uint32_t(1)); })}), Value(0.6), TX(70), Value(0.8)}; invoke(t139314, NM(128), SITE(84204), t139315, uint32_t(4)); }); });
for (Walk t139319(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t139319.next();) { const Value t139320 = listOf(t139319.now()); Value x_60945 = element(t139320, 0.0); Value y_60946 = element(t139320, 1.0);
(void)({ const Value t139321 = P15_60941; ({ const Value t139322[] = {({ const Value t139323[] = {Value(((num(q2_60944) * num(x_60945)) - 1.5)), Value(((num(L5_60942) * num(y_60946)) - 1.5)), Value(((num(q2_60944) * num(x_60945)) + 1.5)), Value(((num(L5_60942) * num(y_60946)) + 1.5)), Value(1.4)}; call(G.box6_932, undefined, t139323, uint32_t(5)); }), TX(116)}; invoke(t139321, NM(129), SITE(84205), t139322, uint32_t(2)); }); });
}
return undefined;
}
// function 35612
Value w9222(const Call& c) { (void)c;     Value t_61203 = c[0]; 
const Value t139901 = listOf(({ const Value t139899 = ({ const Value t139897 = ({ const Value t139895 = t_61203; ({ const Value t139896[] = {TX(253), TX(2)}; invoke(t139895, NM(1662), SITE(84289), t139896, uint32_t(2)); }); }); ({ const Value t139898[] = {TX(1)}; invoke(t139897, NM(20), SITE(84290), t139898, uint32_t(1)); }); }); ({ const Value t139900[] = {global(NM(305), SITE(84291))}; invoke(t139899, NM(16), SITE(84292), t139900, uint32_t(1)); }); })); Value x_61204 = element(t139901, 0.0); Value y_61205 = element(t139901, 1.0);
return listed({x_61204, y_61205, ({ const Value t139902 = t_61203; ({ const Value t139903[] = {TX(253)}; invoke(t139902, NM(202), SITE(84293), t139903, uint32_t(1)); }); })});
}
// stationhall 40639
Value w9602(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62992 = c[0]; Value i_62993 = c[1]; Value T6_62994 = c[2]; 
Value P15_62995 = f419(K2_62992, T6_62994, made(SHAPE(1523), {Value(1.0)})); double W9_62996 = 92.0; double H7_62997 = 24.0; Value gl_62998 = ({ const Value t144903 = K2_62992; ({ const Value t144904[] = {({ const Value t144905 = K2_62992; ({ const Value t144906[] = {({ const Value t144907 = K2_62992; ({ const Value t144908[] = {({ const Value t144909 = get(K2_62992, NM(207), SITE(87275)); ({ const Value t144910[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t144909, NM(193), SITE(87276), t144910, uint32_t(1)); }); }), get(get(K2_62992, NM(207), SITE(87277)), NM(506), SITE(87278)), Value(0.3)}; invoke(t144907, NM(480), SITE(87279), t144908, uint32_t(3)); }); }), G.WARM3_1031, Value((0.35 * num(({ const Value t144911 = get(K2_62992, NM(207), SITE(87280)); ({ const Value t144912[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t144911, NM(220), SITE(87281), t144912, uint32_t(4)); }); }))))}; invoke(t144905, NM(480), SITE(87282), t144906, uint32_t(3)); }); }), Value(0.96)}; invoke(t144903, NM(479), SITE(87283), t144904, uint32_t(2)); }); }); Value q2_62999 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t144913 = P15_62995; ({ const Value t144914[] = {Value((-W9_62996)), Value((-2.0)), Value((2.0 * W9_62996)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t144913, NM(488), SITE(87284), t144914, uint32_t(5)); }); });
{ double e_63001 = 0.0;
for (; (e_63001 < 12.0); (e_63001 = (e_63001 + 1.0))) {
(void)({ const Value t144916 = P15_62995; ({ const Value t144917[] = {listed({listed({Value((((-W9_62996) + 4.0) + (e_63001 * 15.4))), Value(0.0)}), listed({Value((((-W9_62996) + 4.0) + (e_63001 * 15.4))), Value(2.7)}), listed({Value((((-W9_62996) + 4.7) + (e_63001 * 15.4))), Value(4.0)}), listed({Value((((-W9_62996) + 6.4) + (e_63001 * 15.4))), Value(5.0)}), listed({Value((((-W9_62996) + 8.5) + (e_63001 * 15.4))), Value(5.3)}), listed({Value((((-W9_62996) + 10.6) + (e_63001 * 15.4))), Value(5.0)}), listed({Value((((-W9_62996) + 12.3) + (e_63001 * 15.4))), Value(4.0)}), listed({Value((((-W9_62996) + 13.0) + (e_63001 * 15.4))), Value(2.7)}), listed({Value((((-W9_62996) + 13.0) + (e_63001 * 15.4))), Value(0.0)})}), ({ const Value t144918 = K2_62992; ({ const Value t144919[] = {({ const Value t144920 = K2_62992; ({ const Value t144921[] = {({ const Value t144922 = get(K2_62992, NM(207), SITE(87285)); ({ const Value t144923[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t144922, NM(193), SITE(87286), t144923, uint32_t(1)); }); }), G.WARM3_1031, Value((0.6 * num(({ const Value t144924 = get(K2_62992, NM(207), SITE(87287)); ({ const Value t144925[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t144924, NM(220), SITE(87288), t144925, uint32_t(4)); }); }))))}; invoke(t144920, NM(480), SITE(87289), t144921, uint32_t(3)); }); })}; invoke(t144918, NM(479), SITE(87290), t144919, uint32_t(1)); }); })}; invoke(t144916, NM(487), SITE(87291), t144917, uint32_t(2)); }); });
} }
for (Walk t144926(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t144926.next();) { const Value t144927 = listOf(t144926.now()); Value v_63002 = element(t144927, 0.0); Value k_63003 = element(t144927, 1.0);
{
Value x_63004 = ({ const Value t144928[] = {K2_62992, v_63002, Value(9.0), add(k_63003, Value((num(get(i_62993, NM(516), SITE(87292))) * 0.01))), Value((less(k_63003, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1037, undefined, t144928, uint32_t(5)); });
{ double e_63005 = 0.0;
for (; (e_63005 < 7.0); (e_63005 = (e_63005 + 1.0))) {
{
Value a2_63006 = add(x_63004, Value(((e_63005 - 3.5) * 25.0)));
if ((std::fabs(num(a2_63006)) > 330.0)) {
continue;
}
bool red_63007 = less(k_63003, Value(0.5), 0);
(void)({ const Value t144930 = P15_62995; ({ const Value t144931[] = {a2_63006, Value(5.6), Value(24.4), Value(3.9), (red_63007 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t144930, NM(488), SITE(87293), t144931, uint32_t(5)); }); });
(void)({ const Value t144932 = P15_62995; ({ const Value t144933[] = {a2_63006, Value(6.2), Value(24.4), Value(0.5), (red_63007 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t144932, NM(488), SITE(87294), t144933, uint32_t(6)); }); });
(void)({ const Value t144934 = P15_62995; ({ const Value t144935[] = {add(a2_63006, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(514), {Value(1.0)})}; invoke(t144934, NM(495), SITE(87295), t144935, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t144936 = P15_62995; ({ const Value t144937[] = {listed({listed({Value((-W9_62996)), Value(9.8)}), listed({Value((-W9_62996)), Value(15.0)}), listed({Value(((-W9_62996) + 3.0)), Value(20.0)}), listed({Value(((-W9_62996) + 8.0)), Value(H7_62997)}), listed({Value((W9_62996 - 8.0)), Value(H7_62997)}), listed({Value((W9_62996 - 3.0)), Value(20.0)}), listed({Value(W9_62996), Value(15.0)}), listed({Value(W9_62996), Value(9.8)})}), gl_62998}; invoke(t144936, NM(487), SITE(87296), t144937, uint32_t(2)); }); });
(void)({ const Value t144938 = P15_62995; ({ const Value t144939[] = {listed({listed({Value(((-W9_62996) + 6.0)), Value(H7_62997)}), listed({Value(((-W9_62996) + 9.0)), Value((H7_62997 + 3.0))}), listed({Value((W9_62996 - 9.0)), Value((H7_62997 + 3.0))}), listed({Value((W9_62996 - 6.0)), Value(H7_62997)})}), ({ const Value t144940 = P15_62995; ({ const Value t144941[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t144940, NM(491), SITE(87297), t144941, uint32_t(1)); }); })}; invoke(t144938, NM(487), SITE(87298), t144939, uint32_t(2)); }); });
Value l_63000 = Value(array());
{ double e_63008 = 0.0;
for (; (e_63008 <= 20.0); (e_63008 = (e_63008 + 1.0))) {
{
double a2_63009 = ((-W9_62996) + ((e_63008 * W9_62996) / 10.0));
(void)({ const Value t144943 = l_63000; ({ const Value t144944[] = {listed({listed({Value(a2_63009), Value(9.8)}), listed({Value(a2_63009), Value(15.4)}), listed({({ const Value t144945[] = {Value(a2_63009), Value(0.0), Value(0.02)}; call(G.mix3_265, undefined, t144945, uint32_t(3)); }), Value(H7_62997)})})}; invoke(t144943, NM(2), SITE(87299), t144944, uint32_t(1)); }); });
}
} }
(void)({ const Value t144946 = l_63000; ({ const Value t144947[] = {listed({listed({Value((-W9_62996)), Value(13.0)}), listed({Value(W9_62996), Value(13.0)})}), listed({listed({Value(((-W9_62996) + 1.6)), Value(17.6)}), listed({Value((W9_62996 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W9_62996) + 5.0)), Value(21.4)}), listed({Value((W9_62996 - 5.0)), Value(21.4)})})}; invoke(t144946, NM(2), SITE(87300), t144947, uint32_t(3)); }); });
(void)({ const Value t144948 = P15_62995; ({ const Value t144949[] = {l_63000, q2_62999, Value(Jmax(1.0, (0.34 * num(get(T6_62994, NM(302), SITE(87301))))))}; invoke(t144948, NM(210), SITE(87302), t144949, uint32_t(3)); }); });
(void)({ const Value t144950 = P15_62995; ({ const Value t144951[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t144952 = K2_62992; ({ const Value t144953[] = {({ const Value t144954 = K2_62992; ({ const Value t144955[] = {({ const Value t144956 = K2_62992; ({ const Value t144957[] = {get(i_62993, NM(522), SITE(87303)), ({ const Value t144958 = get(K2_62992, NM(207), SITE(87304)); ({ const Value t144959[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t144958, NM(193), SITE(87305), t144959, uint32_t(1)); }); })}; invoke(t144956, NM(372), SITE(87306), t144957, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t144960 = get(K2_62992, NM(207), SITE(87307)); ({ const Value t144961[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t144960, NM(220), SITE(87308), t144961, uint32_t(4)); }); }))))}; invoke(t144954, NM(480), SITE(87309), t144955, uint32_t(3)); }); })}; invoke(t144952, NM(479), SITE(87310), t144953, uint32_t(1)); }); })}; invoke(t144950, NM(349), SITE(87311), t144951, uint32_t(4)); }); });
(void)({ const Value t144962 = P15_62995; ({ const Value t144963[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t144964 = (num(get(get(K2_62992, NM(268), SITE(87312)), NM(174), SITE(87313))) / 12.0); (t144964 * G.TAU7_1029); })) * 1.4)), Value((28.6 + (std::cos(({ double t144965 = (num(get(get(K2_62992, NM(268), SITE(87314)), NM(174), SITE(87315))) / 12.0); (t144965 * G.TAU7_1029); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t144966 = get(get(K2_62992, NM(268), SITE(87316)), NM(174), SITE(87317)); (num(t144966) * G.TAU7_1029); })) * 2.1)), Value((28.6 + (std::cos(({ Value t144967 = get(get(K2_62992, NM(268), SITE(87318)), NM(174), SITE(87319)); (num(t144967) * G.TAU7_1029); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t144962, NM(210), SITE(87320), t144963, uint32_t(3)); }); });
(void)({ const Value t144968 = P15_62995; ({ const Value t144969[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM3_1031, Value(0.22)}; invoke(t144968, NM(498), SITE(87321), t144969, uint32_t(5)); }); });
return undefined;
}
// function 41178
Value w9682(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_63221 = c.fn->held_()[0];   
return (truthy(get(S44_63221, NM(627), SITE(87650))) ? ({ const Value t145476[] = {S44_63221, Value((num(({ Value t145477 = get(S44_63221, NM(1095), SITE(87647)); add(t145477, get(S44_63221, NM(1096), SITE(87648))); })) / 2.0))}; call(G.slabTop_1180, undefined, t145476, uint32_t(2)); }) : ({ const Value t145478[] = {S44_63221, get(S44_63221, NM(1095), SITE(87649))}; call(G.slabTop_1180, undefined, t145478, uint32_t(2)); }));
}
// foot8 42088
double f9787(double X_63728, Value K2_63697, Value z_63705) { 
return (num(({ const Value t146868 = get(K2_63697, NM(104), SITE(88544)); ({ const Value t146869[] = {Value(X_63728), z_63705}; invoke(t146868, NM(81), SITE(88545), t146869, uint32_t(2)); }); })) - 1.0);
}
// marterl 42638
Value w9838(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64011 = c[0]; Value q2_64012 = c[1]; Value T6_64013 = c[2]; 
const Value t147516 = K2_64011; needObject(t147516); Value c2_64014 = get(t147516, NM(186), SITE(88982)); Value L5_64015 = get(t147516, NM(207), SITE(88983)); Value css12_64016 = get(t147516, NM(479), SITE(88984)); const Value t147517 = T6_64013; needObject(t147517); Value x_64017 = get(t147517, NM(7), SITE(88985)); Value y_64018 = get(t147517, NM(8), SITE(88986)); Value m3_64019 = get(t147517, NM(302), SITE(88987)); Value fill_64020 = get(t147517, NM(204), SITE(88988)); Value ink2_64021 = get(t147517, NM(190), SITE(88989));
(void)({ const Value t147518 = ink2_64021; set(c2_64014, NM(289), t147518, SITE(88990)); t147518; });
(void)({ const double t147519 = 1.0; set(c2_64014, NM(290), Value(t147519), SITE(88991)); t147519; });
(void)({ const Value t147520 = T6_64013; ({ const Value t147521[] = {x_64017, y_64018, Value(0.5)}; invoke(t147520, NM(239), SITE(88992), t147521, uint32_t(3)); }); });
(void)({ const Value t147523 = ({ const Value t147522[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_64020, undefined, t147522, uint32_t(1)); }); set(c2_64014, NM(27), t147523, SITE(88993)); t147523; });
(void)({ const Value t147524 = c2_64014; invoke(t147524, NM(119), SITE(88994), nullptr, uint32_t(0)); });
(void)({ const Value t147525 = c2_64014; ({ const Value t147526[] = {Value((num(x_64017) - (0.1 * num(m3_64019)))), Value((num(y_64018) - (2.95 * num(m3_64019)))), Value((0.2 * num(m3_64019))), Value((2.95 * num(m3_64019)))}; invoke(t147525, NM(120), SITE(88995), t147526, uint32_t(4)); }); });
(void)({ const Value t147527 = c2_64014; invoke(t147527, NM(204), SITE(88996), nullptr, uint32_t(0)); });
(void)({ const Value t147528 = c2_64014; invoke(t147528, NM(119), SITE(88997), nullptr, uint32_t(0)); });
(void)({ const Value t147529 = c2_64014; ({ const Value t147530[] = {Value((num(x_64017) - (0.62 * num(m3_64019)))), Value((num(y_64018) - (2.35 * num(m3_64019))))}; invoke(t147529, NM(326), SITE(88998), t147530, uint32_t(2)); }); });
(void)({ const Value t147531 = c2_64014; ({ const Value t147532[] = {x_64017, Value((num(y_64018) - (2.9 * num(m3_64019))))}; invoke(t147531, NM(276), SITE(88999), t147532, uint32_t(2)); }); });
(void)({ const Value t147533 = c2_64014; ({ const Value t147534[] = {add(x_64017, Value((0.62 * num(m3_64019)))), Value((num(y_64018) - (2.35 * num(m3_64019))))}; invoke(t147533, NM(276), SITE(89000), t147534, uint32_t(2)); }); });
(void)({ const Value t147535 = c2_64014; ({ const Value t147536[] = {add(x_64017, Value((0.5 * num(m3_64019)))), Value((num(y_64018) - (1.3 * num(m3_64019))))}; invoke(t147535, NM(276), SITE(89001), t147536, uint32_t(2)); }); });
(void)({ const Value t147537 = c2_64014; ({ const Value t147538[] = {Value((num(x_64017) - (0.5 * num(m3_64019)))), Value((num(y_64018) - (1.3 * num(m3_64019))))}; invoke(t147537, NM(276), SITE(89002), t147538, uint32_t(2)); }); });
(void)({ const Value t147539 = c2_64014; invoke(t147539, NM(277), SITE(89003), nullptr, uint32_t(0)); });
(void)({ const Value t147540 = c2_64014; invoke(t147540, NM(204), SITE(89004), nullptr, uint32_t(0)); });
(void)({ const Value t147541 = c2_64014; invoke(t147541, NM(291), SITE(89005), nullptr, uint32_t(0)); });
(void)({ const Value t147542 = c2_64014; invoke(t147542, NM(119), SITE(89006), nullptr, uint32_t(0)); });
(void)({ const Value t147543 = c2_64014; ({ const Value t147544[] = {Value((num(x_64017) - (0.85 * num(m3_64019)))), Value((num(y_64018) - (2.3 * num(m3_64019))))}; invoke(t147543, NM(326), SITE(89007), t147544, uint32_t(2)); }); });
(void)({ const Value t147545 = c2_64014; ({ const Value t147546[] = {x_64017, Value((num(y_64018) - (3.1 * num(m3_64019))))}; invoke(t147545, NM(276), SITE(89008), t147546, uint32_t(2)); }); });
(void)({ const Value t147547 = c2_64014; ({ const Value t147548[] = {add(x_64017, Value((0.85 * num(m3_64019)))), Value((num(y_64018) - (2.3 * num(m3_64019))))}; invoke(t147547, NM(276), SITE(89009), t147548, uint32_t(2)); }); });
(void)({ const Value t147549 = c2_64014; ({ const Value t147550[] = {add(x_64017, Value((0.74 * num(m3_64019)))), Value((num(y_64018) - (2.16 * num(m3_64019))))}; invoke(t147549, NM(276), SITE(89010), t147550, uint32_t(2)); }); });
(void)({ const Value t147551 = c2_64014; ({ const Value t147552[] = {x_64017, Value((num(y_64018) - (2.86 * num(m3_64019))))}; invoke(t147551, NM(276), SITE(89011), t147552, uint32_t(2)); }); });
(void)({ const Value t147553 = c2_64014; ({ const Value t147554[] = {Value((num(x_64017) - (0.74 * num(m3_64019)))), Value((num(y_64018) - (2.16 * num(m3_64019))))}; invoke(t147553, NM(276), SITE(89012), t147554, uint32_t(2)); }); });
(void)({ const Value t147555 = c2_64014; invoke(t147555, NM(277), SITE(89013), nullptr, uint32_t(0)); });
(void)({ const Value t147558 = (less(get(K2_64011, NM(559), SITE(89014)), Value(0.4), 1) ? ({ const Value t147556[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_64020, undefined, t147556, uint32_t(1)); }) : ({ const Value t147557[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_64020, undefined, t147557, uint32_t(1)); })); set(c2_64014, NM(27), t147558, SITE(89015)); t147558; });
(void)({ const Value t147559 = c2_64014; invoke(t147559, NM(204), SITE(89016), nullptr, uint32_t(0)); });
(void)({ const Value t147560 = c2_64014; invoke(t147560, NM(291), SITE(89017), nullptr, uint32_t(0)); });
(void)({ const Value t147562 = ({ const Value t147561[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_64020, undefined, t147561, uint32_t(1)); }); set(c2_64014, NM(289), t147562, SITE(89018)); t147562; });
(void)({ const double t147563 = Jmax(1.0, (0.1 * num(m3_64019))); set(c2_64014, NM(290), Value(t147563), SITE(89019)); t147563; });
(void)({ const Value t147564 = c2_64014; invoke(t147564, NM(119), SITE(89020), nullptr, uint32_t(0)); });
(void)({ const Value t147565 = c2_64014; ({ const Value t147566[] = {x_64017, Value((num(y_64018) - (1.35 * num(m3_64019))))}; invoke(t147565, NM(326), SITE(89021), t147566, uint32_t(2)); }); });
(void)({ const Value t147567 = c2_64014; ({ const Value t147568[] = {x_64017, Value((num(y_64018) - (2.3 * num(m3_64019))))}; invoke(t147567, NM(276), SITE(89022), t147568, uint32_t(2)); }); });
(void)({ const Value t147569 = c2_64014; ({ const Value t147570[] = {Value((num(x_64017) - (0.36 * num(m3_64019)))), Value((num(y_64018) - (2.1 * num(m3_64019))))}; invoke(t147569, NM(326), SITE(89023), t147570, uint32_t(2)); }); });
(void)({ const Value t147571 = c2_64014; ({ const Value t147572[] = {add(x_64017, Value((0.36 * num(m3_64019)))), Value((num(y_64018) - (2.1 * num(m3_64019))))}; invoke(t147571, NM(276), SITE(89024), t147572, uint32_t(2)); }); });
(void)({ const Value t147573 = c2_64014; invoke(t147573, NM(291), SITE(89025), nullptr, uint32_t(0)); });
if (less(get(K2_64011, NM(559), SITE(89026)), Value(0.4), 0)) {
{
(void)({ const Value t147575 = ({ const Value t147574[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_64020, undefined, t147574, uint32_t(1)); }); set(c2_64014, NM(27), t147575, SITE(89027)); t147575; });
{ double e_64022 = (-2.0);
for (; (e_64022 < 3.0); (e_64022 = (e_64022 + 1.0))) {
{
(void)({ const Value t147577 = c2_64014; invoke(t147577, NM(119), SITE(89028), nullptr, uint32_t(0)); });
(void)({ const Value t147578 = c2_64014; ({ const Value t147579[] = {add(x_64017, Value(((e_64022 * 0.13) * num(m3_64019)))), Value((num(y_64018) - ((1.2 + (double(i32(e_64022) & i32(1.0)) * 0.1)) * num(m3_64019)))), Value((0.09 * num(m3_64019))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147578, NM(275), SITE(89029), t147579, uint32_t(5)); }); });
(void)({ const Value t147580 = c2_64014; invoke(t147580, NM(204), SITE(89030), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L5_64015, NM(65), SITE(89031)), Value(0.01), 1)) {
{
(void)({ const Value t147584 = ({ const Value t147581[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t147582 = L5_64015; ({ const Value t147583[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t147582, NM(220), SITE(89032), t147583, uint32_t(4)); }); }))))}; call(css12_64016, undefined, t147581, uint32_t(2)); }); set(c2_64014, NM(27), t147584, SITE(89033)); t147584; });
(void)({ const Value t147585 = c2_64014; ({ const Value t147586[] = {Value((num(x_64017) - 1.0)), Value((num(y_64018) - (1.5 * num(m3_64019)))), Value(2.0), Value(2.0)}; invoke(t147585, NM(46), SITE(89034), t147586, uint32_t(4)); }); });
}
}
return undefined;
}
// climbers 43240
Value w9866(const Call& c) { (void)c;     Value K2_64274 = c[0]; Value q2_64275 = c[1]; 
(void)({ const Value t148583 = K2_64274; ({ const Value t148584[] = {get(q2_64275, NM(103), SITE(89795)), get(q2_64275, NM(522), SITE(89796)), ({ Obj* t148585 = object(5); copyInto(t148585, ({ const Value t148586 = K2_64274; ({ const Value t148587[] = {get(q2_64275, NM(532), SITE(89797))}; invoke(t148586, NM(578), SITE(89798), t148587, uint32_t(1)); }); })); t148585->put(NM(297), Value(1.0)); t148585->put(NM(597), TX(11715)); t148585->put(NM(84), TX(510)); t148585->put(NM(790), TX(842)); Value{t148585}; })}; invoke(t148583, NM(579), SITE(89799), t148584, uint32_t(3)); }); });
(void)({ const Value t148588 = K2_64274; ({ const Value t148589[] = {add(get(q2_64275, NM(103), SITE(89800)), Value(1.4)), get(q2_64275, NM(522), SITE(89801)), ({ Obj* t148590 = object(6); copyInto(t148590, ({ const Value t148591 = K2_64274; ({ const Value t148592[] = {add(get(q2_64275, NM(532), SITE(89802)), Value(1.0))}; invoke(t148591, NM(578), SITE(89803), t148592, uint32_t(1)); }); })); t148590->put(NM(297), Value(1.0)); t148590->put(NM(597), TX(11716)); t148590->put(NM(84), TX(510)); t148590->put(NM(370), Value((-1.0))); t148590->put(NM(790), TX(11717)); Value{t148590}; })}; invoke(t148588, NM(579), SITE(89804), t148589, uint32_t(3)); }); });
(void)({ const Value t148593 = K2_64274; ({ const Value t148594[] = {made(SHAPE(521), {TX(11707), Value((num(get(q2_64275, NM(103), SITE(89805))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(11718), Value(0.0), Value(1.0), Value(true)}), get(q2_64275, NM(522), SITE(89806)), get(get(K2_64274, NM(515), SITE(89807)), NM(42), SITE(89808))}; invoke(t148593, NM(1604), SITE(89809), t148594, uint32_t(3)); }); });
return undefined;
}
// photo 43293
Value w9870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64301 = c[0]; Value q2_64302 = c[1]; 
(void)({ const Value t148661 = K2_64301; ({ const Value t148662[] = {get(q2_64302, NM(103), SITE(89860)), get(q2_64302, NM(522), SITE(89861)), ({ Obj* t148663 = object(4); copyInto(t148663, ({ const Value t148664 = K2_64301; ({ const Value t148665[] = {get(q2_64302, NM(532), SITE(89862))}; invoke(t148664, NM(578), SITE(89863), t148665, uint32_t(1)); }); })); t148663->put(NM(84), TX(1079)); t148663->put(NM(370), Value(1.0)); t148663->put(NM(297), Value(1.0)); Value{t148663}; })}; invoke(t148661, NM(579), SITE(89864), t148662, uint32_t(3)); }); });
(void)({ const Value t148666 = K2_64301; ({ const Value t148667[] = {add(get(q2_64302, NM(103), SITE(89865)), Value(3.2)), get(q2_64302, NM(522), SITE(89866)), ({ Obj* t148668 = object(3); copyInto(t148668, ({ const Value t148669 = K2_64301; ({ const Value t148670[] = {add(get(q2_64302, NM(532), SITE(89867)), Value(1.0))}; invoke(t148669, NM(578), SITE(89868), t148670, uint32_t(1)); }); })); t148668->put(NM(361), TX(1417)); t148668->put(NM(370), Value((-1.0))); Value{t148668}; })}; invoke(t148666, NM(579), SITE(89869), t148667, uint32_t(3)); }); });
(void)({ const Value t148671 = K2_64301; ({ const Value t148672[] = {add(get(q2_64302, NM(103), SITE(89870)), Value(4.0)), get(q2_64302, NM(522), SITE(89871)), ({ const Value t148673[] = {K2_64301, add(get(q2_64302, NM(532), SITE(89872)), Value(2.0)), made(SHAPE(273), {Value((-1.0))})}; call(G.kid_1299, undefined, t148673, uint32_t(3)); })}; invoke(t148671, NM(579), SITE(89873), t148672, uint32_t(3)); }); });
(void)({ const Value t148674 = K2_64301; ({ const Value t148675[] = {made(SHAPE(521), {({ Value t148676 = listed({TX(766), TX(187), TX(1741), TX(11706)}); element(t148676, Jmod(std::fabs(num(get(q2_64302, NM(532), SITE(89874)))), 4.0)); }), Value((num(get(q2_64302, NM(103), SITE(89875))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(11722), Value(0.0), Value(1.0), Value(true)}), get(q2_64302, NM(522), SITE(89876)), get(get(K2_64301, NM(515), SITE(89877)), NM(42), SITE(89878))}; invoke(t148674, NM(1604), SITE(89879), t148675, uint32_t(3)); }); });
return undefined;
}
// skirt 43712
Value w9889(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64426 = c[0]; Value P15_64427 = c[1]; Value w_64428 = c[2]; Value h4_64429 = c[3]; Value seed2_64430 = c[4]; 
Value wood5_64431 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_64432 = listed({listed({Value((-num(w_64428))), Value((-8.0))})});
{ double e_64433 = 0.0;
for (; (e_64433 <= 22.0); (e_64433 = (e_64433 + 1.0))) {
{
double u_64434 = (e_64433 / 22.0); double a2_64435 = ({ double t149005 = (-num(w_64428)); (t149005 + ((2.0 * num(w_64428)) * u_64434)); }); double b_64436 = ({ double t149007 = (num(h4_64429) * Jpow(std::sin((M_PI * u_64434)), 0.6)); (t149007 * (0.8 + (0.4 * num(({ const Value t149006[] = {seed2_64430, Value(e_64433)}; call(G.hash_268, undefined, t149006, uint32_t(2)); }))))); });
(void)({ const Value t149008 = l_64432; ({ const Value t149009[] = {listed({Value(a2_64435), Value((b_64436 + (5.0 * double(i32(e_64433) & i32(1.0)))))}), listed({Value((a2_64435 + (num(w_64428) / 22.0))), Value(b_64436)})}; invoke(t149008, NM(2), SITE(90125), t149009, uint32_t(2)); }); });
}
} }
(void)({ const Value t149010 = l_64432; ({ const Value t149011[] = {listed({w_64428, Value((-8.0))})}; invoke(t149010, NM(2), SITE(90126), t149011, uint32_t(1)); }); });
(void)({ const Value t149012 = P15_64427; ({ const Value t149013[] = {l_64432, wood5_64431}; invoke(t149012, NM(487), SITE(90127), t149013, uint32_t(2)); }); });
{ double e_64437 = 0.0;
for (; (e_64437 < 9.0); (e_64437 = (e_64437 + 1.0))) {
(void)({ const Value t149015 = P15_64427; ({ const Value t149016[] = {Value(({ double t149020 = ({ double t149018 = ((-num(w_64428)) * 0.86); (t149018 + (({ double t149017 = (num(w_64428) * 1.72); (t149017 * e_64437); }) / 8.0)); }); (t149020 + (6.0 * num(({ const Value t149019[] = {seed2_64430, Value(e_64437), Value(3.0)}; call(G.hash_268, undefined, t149019, uint32_t(3)); })))); })), Value(({ double t149021 = (num(h4_64429) * 0.28); (t149021 * std::sin(((M_PI * (e_64437 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t149022[] = {seed2_64430, Value(e_64437), Value(4.0)}; call(G.hash_268, undefined, t149022, uint32_t(3)); }))))), TX(499), Value(e_64437)}; invoke(t149015, NM(500), SITE(90128), t149016, uint32_t(5)); }); });
} }
return undefined;
}
// tallship 44023
Value w9905(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64608 = c[0]; Value i_64609 = c[1]; Value T6_64610 = c[2]; 
Value R6_64611 = ({ const Value t149535[] = {K2_64608}; call(G.river2_1313, undefined, t149535, uint32_t(1)); }); Value y_64612 = (truthy(R6_64611) ? ({ const Value t149536 = K2_64608; ({ const Value t149537[] = {get(R6_64611, NM(677), SITE(90430)), get(i_64609, NM(522), SITE(90431))}; invoke(t149536, NM(524), SITE(90432), t149537, uint32_t(2)); }); }) : get(T6_64610, NM(8), SITE(90433))); Value P15_64613 = ({ Value t149541 = ({ Obj* t149538 = object(2); copyInto(t149538, T6_64610); t149538->put(NM(8), y_64612); Value{t149538}; }); f419(K2_64608, t149541, made(SHAPE(273), {Value((less(({ const Value t149539 = T6_64610; ({ const Value t149540[] = {Value(1.0)}; invoke(t149539, NM(61), SITE(90434), t149540, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_64614 = (3.0 + (less(({ const Value t149542 = T6_64610; ({ const Value t149543[] = {Value(2.0)}; invoke(t149542, NM(61), SITE(90435), t149543, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__64615 = 46.0; Value q2_64616 = (less(({ const Value t149544 = T6_64610; ({ const Value t149545[] = {Value(3.0)}; invoke(t149544, NM(61), SITE(90436), t149545, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t149546 = P15_64613; ({ const Value t149547[] = {listed({listed({Value((-L__64615)), Value(5.6)}), listed({Value(((-L__64615) + 4.0)), Value(0.0)}), listed({Value((L__64615 - 7.0)), Value(0.0)}), listed({Value((L__64615 + 1.0)), Value(6.0)}), listed({Value((L__64615 + 1.0)), Value(7.0)}), listed({Value((-L__64615)), Value(6.6)})}), q2_64616}; invoke(t149546, NM(487), SITE(90437), t149547, uint32_t(2)); }); });
(void)({ const Value t149548 = P15_64613; ({ const Value t149549[] = {listed({listed({Value(((-L__64615) + 3.4)), Value(1.4)}), listed({Value(((-L__64615) + 4.0)), Value(0.0)}), listed({Value((L__64615 - 7.0)), Value(0.0)}), listed({Value((L__64615 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t149548, NM(487), SITE(90438), t149549, uint32_t(3)); }); });
(void)({ const Value t149550 = P15_64613; ({ const Value t149551[] = {listed({listed({listed({Value(L__64615), Value(6.6)}), listed({Value((L__64615 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T6_64610, NM(302), SITE(90439))))))}; invoke(t149550, NM(210), SITE(90440), t149551, uint32_t(3)); }); });
Value l_64617 = Value(array()); Value y__64618 = Value(array());
{ double e_64619 = 0.0;
for (; (e_64619 < n3_64614); (e_64619 = (e_64619 + 1.0))) {
{
double a2_64620 = ((L__64615 - 22.0) - ({ double t149554 = (e_64619 * ((L__64615 * 2.0) - 32.0)); (t149554 / ({ const double t149553 = (n3_64614 - 1.0); truthy(t149553) ? t149553 : 1.0; })); })); double h4_64621 = (44.0 - (5.0 * double((e_64619 == (n3_64614 - 1.0)))));
(void)({ const Value t149555 = l_64617; ({ const Value t149556[] = {listed({listed({Value(a2_64620), Value(6.0)}), listed({Value(a2_64620), Value(h4_64621)})})}; invoke(t149555, NM(2), SITE(90441), t149556, uint32_t(1)); }); });
if (((e_64619 < (n3_64614 - 1.0)) || (n3_64614 == 3.0))) {
for (Walk t149557(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t149557.next();) { Value b_64622 = t149557.now();
(void)({ const Value t149558 = y__64618; ({ const Value t149559[] = {listed({listed({Value(((a2_64620 - 10.0) + (num(b_64622) * 0.17))), b_64622}), listed({Value(((a2_64620 + 10.0) - (num(b_64622) * 0.17))), b_64622})})}; invoke(t149558, NM(2), SITE(90442), t149559, uint32_t(1)); }); });
}
}
(void)({ const Value t149560 = P15_64613; ({ const Value t149561[] = {listed({listed({listed({Value(a2_64620), Value(h4_64621)}), listed({Value((a2_64620 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_64620), Value(h4_64621)}), listed({Value((a2_64620 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_64620), Value((h4_64621 - 14.0))}), listed({Value((a2_64620 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_64620), Value((h4_64621 - 14.0))}), listed({Value((a2_64620 - 8.0)), Value(7.0)})})}), get(P15_64613, NM(190), SITE(90443)), Value(0.55)}; invoke(t149560, NM(210), SITE(90444), t149561, uint32_t(3)); }); });
}
} }
(void)({ const Value t149562 = P15_64613; ({ const Value t149563[] = {l_64617, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T6_64610, NM(302), SITE(90445))))))}; invoke(t149562, NM(210), SITE(90446), t149563, uint32_t(3)); }); });
(void)({ const Value t149564 = P15_64613; ({ const Value t149565[] = {y__64618, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T6_64610, NM(302), SITE(90447))))))}; invoke(t149564, NM(210), SITE(90448), t149565, uint32_t(3)); }); });
(void)({ const Value t149566 = P15_64613; ({ const Value t149567[] = {Value(((-L__64615) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t149566, NM(488), SITE(90449), t149567, uint32_t(5)); }); });
(void)({ const Value t149568 = P15_64613; ({ const Value t149569[] = {Value(((-L__64615) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_64609, NM(516), SITE(90450)), made(SHAPE(514), {Value(1.0)})}; invoke(t149568, NM(495), SITE(90451), t149569, uint32_t(10)); }); });
{ double e_64623 = 0.0;
for (; (e_64623 <= 22.0); (e_64623 = (e_64623 + 1.0))) {
{
double u_64624 = (e_64623 / 22.0);
(void)({ const Value t149571 = P15_64613; ({ const Value t149572[] = {({ const Value t149573[] = {Value((-L__64615)), Value((L__64615 + 15.0)), Value(u_64624)}; call(G.mix3_265, undefined, t149573, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_64624 - 0.5)))) + (3.0 * std::sin((e_64623 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t149574 = T6_64610; ({ const Value t149575[] = {Value(4.0)}; invoke(t149574, NM(61), SITE(90452), t149575, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t149571, NM(133), SITE(90453), t149572, uint32_t(5)); }); });
}
} }
(void)({ const Value t149576[] = {K2_64608, P15_64613, Value((-L__64615)), Value(L__64615), Value(2.0)}; call(G.mirror3_1042, undefined, t149576, uint32_t(5)); });
return undefined;
}
// elevated 44287
Value w9920(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64748 = c[0]; Value i_64749 = c[1]; Value T6_64750 = c[2]; 
Value P15_64751 = f419(K2_64748, T6_64750, made(SHAPE(1523), {Value(1.0)})); Value g_64752 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W9_64753 = 190.0; Value l_64754 = Value(array()); Value z_64755 = get(i_64749, NM(522), SITE(90719));
{ double a2_64757 = (-W9_64753);
for (; (a2_64757 <= W9_64753); (void)(a2_64757 = (a2_64757 + 16.0))) {
(void)({ const Value t150022 = l_64754; ({ const Value t150023[] = {listed({listed({Value(a2_64757), Value((truthy(get(get(K2_64748, NM(268), SITE(90720)), NM(1463), SITE(90721))) ? (-50.0) : 0.0))}), listed({Value(a2_64757), Value(5.2)})}), listed({listed({Value((a2_64757 - 2.4)), Value(5.2)}), listed({Value(a2_64757), Value(3.4)}), listed({Value((a2_64757 + 2.4)), Value(5.2)})})}; invoke(t150022, NM(2), SITE(90722), t150023, uint32_t(2)); }); });
} }
(void)({ const Value t150024 = P15_64751; ({ const Value t150025[] = {l_64754, g_64752, Value(Jmax(1.4, (0.5 * num(get(T6_64750, NM(302), SITE(90723))))))}; invoke(t150024, NM(210), SITE(90724), t150025, uint32_t(3)); }); });
Value x_64756 = ({ const Value t150026[] = {K2_64748, Value(1500.0), Value(11.0), ({ const Value t150027 = T6_64750; ({ const Value t150028[] = {Value(1.0)}; invoke(t150027, NM(61), SITE(90725), t150028, uint32_t(1)); }); }), Value((less(({ const Value t150029 = T6_64750; ({ const Value t150030[] = {Value(2.0)}; invoke(t150029, NM(61), SITE(90726), t150030, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1037, undefined, t150026, uint32_t(5)); });
{ double e_64758 = 0.0;
for (; (e_64758 < 6.0); (e_64758 = (e_64758 + 1.0))) {
{
Value a2_64759 = add(x_64756, Value(((e_64758 - 3.0) * 13.2)));
if ((std::fabs(num(a2_64759)) > (W9_64753 + 60.0))) {
continue;
}
(void)({ const Value t150032 = P15_64751; ({ const Value t150033[] = {a2_64759, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t150032, NM(488), SITE(90727), t150033, uint32_t(5)); }); });
(void)({ const Value t150034 = P15_64751; ({ const Value t150035[] = {add(a2_64759, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(514), {Value(1.0)})}; invoke(t150034, NM(495), SITE(90728), t150035, uint32_t(10)); }); });
(void)({ const Value t150036 = P15_64751; ({ const Value t150037[] = {a2_64759, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t150036, NM(488), SITE(90729), t150037, uint32_t(6)); }); });
(void)({ const Value t150038 = P15_64751; ({ const Value t150039[] = {add(a2_64759, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t150038, NM(490), SITE(90730), t150039, uint32_t(6)); }); });
}
} }
(void)({ const Value t150040 = P15_64751; ({ const Value t150041[] = {Value((-W9_64753)), Value(5.2), Value((W9_64753 * 2.0)), Value(1.7), g_64752}; invoke(t150040, NM(488), SITE(90731), t150041, uint32_t(5)); }); });
(void)({ const Value t150042 = P15_64751; ({ const Value t150043[] = {listed({listed({Value((-W9_64753)), Value(5.2)}), listed({Value(W9_64753), Value(5.2)})}), listed({listed({Value((-W9_64753)), Value(6.9)}), listed({Value(W9_64753), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t150042, NM(497), SITE(90732), t150043, uint32_t(5)); }); });
(void)({ z_64755; undefined; });
return undefined;
}
// pier 44567
Value w9940(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64926 = c[0]; Value i_64927 = c[1]; Value T6_64928 = c[2]; 
Value y_64929 = ({ const Value t150533 = K2_64926; ({ const Value t150534[] = {Value(0.0), get(i_64927, NM(522), SITE(91027))}; invoke(t150533, NM(524), SITE(91028), t150534, uint32_t(2)); }); }); Value P15_64930 = ({ Value t150538 = ({ Obj* t150535 = object(2); copyInto(t150535, T6_64928); t150535->put(NM(8), y_64929); Value{t150535}; }); f419(K2_64926, t150538, made(SHAPE(273), {Value((less(({ const Value t150536 = T6_64928; ({ const Value t150537[] = {Value(1.0)}; invoke(t150536, NM(61), SITE(91029), t150537, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D11_64931 = 4.4; Value w_64932 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_64933 = Value(array());
{ double a2_64934 = (-130.0);
for (; (a2_64934 <= 130.0); (void)(a2_64934 = (a2_64934 + 9.0))) {
(void)({ const Value t150540 = l_64933; ({ const Value t150541[] = {listed({listed({Value(a2_64934), Value((-0.4))}), listed({Value(a2_64934), Value(D11_64931)})})}; invoke(t150540, NM(2), SITE(91030), t150541, uint32_t(1)); }); });
} }
(void)({ const Value t150542 = P15_64930; ({ const Value t150543[] = {l_64933, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T6_64928, NM(302), SITE(91031))))))}; invoke(t150542, NM(210), SITE(91032), t150543, uint32_t(3)); }); });
(void)({ const Value t150544 = P15_64930; ({ const Value t150545[] = {Value((-132.0)), Value(D11_64931), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t150544, NM(488), SITE(91033), t150545, uint32_t(5)); }); });
(void)({ const Value t150546 = P15_64930; ({ const Value t150547[] = {listed({listed({listed({Value((-132.0)), Value((D11_64931 + 1.7))}), listed({Value(132.0), Value((D11_64931 + 1.7))})})}), w_64932, Value(0.9)}; invoke(t150546, NM(210), SITE(91034), t150547, uint32_t(3)); }); });
(void)({ const Value t150548 = P15_64930; ({ const Value t150549[] = {Value((-24.0)), Value((D11_64931 + 0.7)), Value(48.0), Value(5.6), w_64932}; invoke(t150548, NM(488), SITE(91035), t150549, uint32_t(5)); }); });
(void)({ const Value t150550 = P15_64930; ({ const Value t150551[] = {listed({listed({Value((-26.0)), Value((D11_64931 + 6.1))}), listed({Value((-20.0)), Value((D11_64931 + 9.6))}), listed({Value(20.0), Value((D11_64931 + 9.6))}), listed({Value(26.0), Value((D11_64931 + 6.1))})}), ({ const Value t150552 = P15_64930; ({ const Value t150553[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t150552, NM(491), SITE(91036), t150553, uint32_t(1)); }); })}; invoke(t150550, NM(487), SITE(91037), t150551, uint32_t(2)); }); });
(void)({ const Value t150554 = P15_64930; ({ const Value t150555[] = {Value((-22.0)), Value((D11_64931 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_64927, NM(516), SITE(91038)), made(SHAPE(514), {Value(1.0)})}; invoke(t150554, NM(495), SITE(91039), t150555, uint32_t(10)); }); });
for (Walk t150556(listed({Value((-21.0)), Value(13.0)})); t150556.next();) { Value a2_64935 = t150556.now();
{
(void)({ const Value t150557 = P15_64930; ({ const Value t150558[] = {a2_64935, Value((D11_64931 + 0.7)), Value(8.0), Value(10.0), w_64932}; invoke(t150557, NM(488), SITE(91040), t150558, uint32_t(5)); }); });
(void)({ const Value t150559 = P15_64930; ({ const Value t150560[] = {listed({listed({Value((num(a2_64935) - 1.0)), Value((D11_64931 + 10.6))}), listed({add(a2_64935, Value(1.0)), Value((D11_64931 + 14.0))}), listed({add(a2_64935, Value(4.0)), Value((D11_64931 + 18.0))}), listed({add(a2_64935, Value(7.0)), Value((D11_64931 + 14.0))}), listed({add(a2_64935, Value(9.0)), Value((D11_64931 + 10.6))})}), ({ const Value t150561 = P15_64930; ({ const Value t150562[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t150561, NM(491), SITE(91041), t150562, uint32_t(1)); }); })}; invoke(t150559, NM(487), SITE(91042), t150560, uint32_t(2)); }); });
(void)({ const Value t150563 = P15_64930; ({ const Value t150564[] = {add(a2_64935, Value(2.0)), Value((D11_64931 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_64927, NM(516), SITE(91043)), a2_64935), made(SHAPE(514), {Value(1.0)})}; invoke(t150563, NM(495), SITE(91044), t150564, uint32_t(10)); }); });
}
}
{ double e_64936 = 0.0;
for (; (e_64936 < 14.0); (e_64936 = (e_64936 + 1.0))) {
(void)({ const Value t150566 = P15_64930; ({ const Value t150567[] = {Value(((-128.0) + (e_64936 * 19.6))), Value((D11_64931 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_64936)))}; invoke(t150566, NM(133), SITE(91045), t150567, uint32_t(6)); }); });
} }
{ double e_64937 = 0.0;
for (; (e_64937 < 14.0); (e_64937 = (e_64937 + 1.0))) {
if ((less(get(get(K2_64926, NM(207), SITE(91046)), NM(577), SITE(91047)), Value((-5.0)), 1) && less(get(get(K2_64926, NM(504), SITE(91048)), NM(542), SITE(91049)), Value(0.2), 0))) {
(void)({ const Value t150569 = P15_64930; ({ const Value t150570[] = {Value(({ double t150572 = ((-120.0) + (e_64937 * 18.0)); (t150572 + (7.0 * std::sin(({ double t150571 = (num(get(K2_64926, NM(507), SITE(91050))) * 0.07); (t150571 + (e_64937 * 2.3)); })))); })), Value((D11_64931 + 0.7)), Value(0.6), Value(1.7), ({ Value t150573 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t150573, Jmod(e_64937, 4.0)); }), Value(false)}; invoke(t150569, NM(488), SITE(91051), t150570, uint32_t(6)); }); });
}
} }
(void)({ const Value t150574[] = {K2_64926, P15_64930, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror3_1042, undefined, t150574, uint32_t(5)); });
return undefined;
}
// slew 45222
Value w9997(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65358 = c[0]; Value r4_65359 = c[1]; Value s2_65360 = c[2]; 
for (Walk t151733(listed({Value((-30.0)), Value(6.0)})); t151733.next();) { Value a2_65361 = t151733.now();
{
double d_65362 = (less(({ const Value t151734[] = {s2_65360, a2_65361}; call(G.hash_268, undefined, t151734, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_65363 = ({ Value t151736 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t151736, double(i32((num(({ const Value t151735[] = {Value(2.0)}; call(r4_65359, undefined, t151735, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_65364 = (0.9 + (0.25 * num(({ const Value t151737[] = {s2_65360, a2_65361, Value(1.0)}; call(G.hash_268, undefined, t151737, uint32_t(3)); }))));
(void)({ const Value t151738 = P15_65358; ({ const Value t151739[] = {listed({listed({listed({Value((num(a2_65361) - 4.0)), Value(0.0)}), listed({Value((num(a2_65361) - 2.0)), Value(14.0)})}), listed({listed({add(a2_65361, Value(4.0)), Value(0.0)}), listed({add(a2_65361, Value(2.0)), Value(14.0)})})}), q2_65363, Value(Jmax(1.2, (1.2 * num(get(P15_65358, NM(302), SITE(91727))))))}; invoke(t151738, NM(210), SITE(91728), t151739, uint32_t(3)); }); });
(void)({ const Value t151740 = P15_65358; ({ const Value t151741[] = {Value((num(a2_65361) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_65363}; invoke(t151740, NM(488), SITE(91729), t151741, uint32_t(5)); }); });
(void)({ const Value t151742 = P15_65358; ({ const Value t151743[] = {listed({listed({add(a2_65361, Value((d_65362 * 3.0))), Value(19.0)}), listed({add(a2_65361, Value((d_65362 * (3.0 + (30.0 * std::cos(u_65364)))))), Value((19.0 + (34.0 * std::sin(u_65364))))})}), listed({listed({add(a2_65361, Value((d_65362 * 5.0))), Value(17.0)}), listed({add(a2_65361, Value((d_65362 * (3.6 + (30.0 * std::cos(u_65364)))))), Value((18.0 + (34.0 * std::sin(u_65364))))})}), Value(7.0), q2_65363, Value(0.8)}; invoke(t151742, NM(497), SITE(91730), t151743, uint32_t(5)); }); });
(void)({ const Value t151744 = P15_65358; ({ const Value t151745[] = {listed({listed({listed({add(a2_65361, Value((d_65362 * (3.0 + (30.0 * std::cos(u_65364)))))), Value((19.0 + (34.0 * std::sin(u_65364))))}), listed({add(a2_65361, Value((d_65362 * (3.0 + (30.0 * std::cos(u_65364)))))), Value(11.0)})})}), get(P15_65358, NM(190), SITE(91731)), Value(0.8)}; invoke(t151744, NM(210), SITE(91732), t151745, uint32_t(3)); }); });
}
}
(void)({ const Value t151746 = P15_65358; ({ const Value t151747[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t151746, NM(282), SITE(91733), t151747, uint32_t(8)); }); });
(void)({ const Value t151748 = P15_65358; ({ const Value t151749[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_65360, made(SHAPE(519), {Value(0.5)})}; invoke(t151748, NM(495), SITE(91734), t151749, uint32_t(10)); }); });
return undefined;
}
// function 45461
Value w10027(const Call& c) { (void)c;   const Value own9_65505 = c.fn->held_()[0];  Value q2_65508 = c[0]; 
return Value(!truthy(({ const Value t151990 = own9_65505; ({ const Value t151991[] = {q2_65508}; invoke(t151990, NM(443), SITE(91895), t151991, uint32_t(1)); }); })));
}
// move 45778
Value w10042(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65556 = c[0]; Value i_65557 = c[1]; Value T6_65558 = c[2]; Value z_65559 = c[3]; 
double m3_65560 = ({ Value t152128 = get(K2_65556, NM(116), SITE(91985)); (num(t152128) / num(add(z_65559, get(K2_65556, NM(517), SITE(91986))))); });
return listed({({ Obj* t152129 = object(2); copyInto(t152129, i_65557); t152129->put(NM(522), z_65559); Value{t152129}; }), ({ Obj* t152130 = object(5); copyInto(t152130, T6_65558); t152130->put(NM(481), ({ const Value t152131 = K2_65556; ({ const Value t152132[] = {get(i_65557, NM(103), SITE(91987)), z_65559}; invoke(t152131, NM(523), SITE(91988), t152132, uint32_t(2)); }); })); t152130->put(NM(8), ({ const Value t152133 = K2_65556; ({ const Value t152134[] = {({ const Value t152135 = get(K2_65556, NM(104), SITE(91989)); ({ const Value t152136[] = {get(i_65557, NM(103), SITE(91990)), z_65559}; invoke(t152135, NM(81), SITE(91991), t152136, uint32_t(2)); }); }), z_65559}; invoke(t152133, NM(524), SITE(91992), t152134, uint32_t(2)); }); })); t152130->put(NM(302), Value(m3_65560)); t152130->put(NM(484), ({ const Value t152137[] = {K2_65556, z_65559}; call(G.near22_1344, undefined, t152137, uint32_t(2)); })); Value{t152130}; })});
}
// day 45833
Value w10059(const Call& c) { (void)c;     Value e_65608 = c[0]; 
return Value(less(get(e_65608, NM(546), SITE(92065)), Value((-4.0)), 1));
}
// out 46292
Value w10076(const Call& c) { (void)c;     Value K2_65625 = c[0]; 
return Value((less(get(get(K2_65625, NM(207), SITE(92076)), NM(577), SITE(92077)), Value((-4.0)), 1) && less(get(get(K2_65625, NM(504), SITE(92078)), NM(542), SITE(92079)), Value(0.3), 0)));
}
// scouts 47040
Value w10146(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66085 = c[0]; Value q2_66086 = c[1]; Value T6_66087 = c[2]; 
Value P15_66088 = f419(K2_66085, T6_66087, undefined);
for (Walk t153502(listed({Value((-5.0)), Value(1.6)})); t153502.next();) { Value a2_66089 = t153502.now();
{
(void)({ const Value t153503 = P15_66088; ({ const Value t153504[] = {listed({listed({Value((num(a2_66089) - 2.3)), Value(0.0)}), listed({Value((num(a2_66089) - 1.7)), Value(1.7)}), listed({Value((num(a2_66089) - 0.15)), Value(3.0)}), listed({add(a2_66089, Value(0.15)), Value(3.0)}), listed({add(a2_66089, Value(1.7)), Value(1.7)}), listed({add(a2_66089, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t153503, NM(487), SITE(92889), t153504, uint32_t(2)); }); });
(void)({ const Value t153505 = P15_66088; ({ const Value t153506[] = {listed({listed({Value((num(a2_66089) - 0.4)), Value(0.0)}), listed({a2_66089, Value(1.9)}), listed({add(a2_66089, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t153505, NM(487), SITE(92890), t153506, uint32_t(2)); }); });
(void)({ const Value t153507 = P15_66088; ({ const Value t153508[] = {listed({listed({listed({Value((num(a2_66089) - 0.3)), Value(2.8)}), listed({add(a2_66089, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_66089, Value(0.3)), Value(2.8)}), listed({Value((num(a2_66089) - 0.4)), Value(3.5)})})}), get(P15_66088, NM(190), SITE(92891)), Value(1.0)}; invoke(t153507, NM(210), SITE(92892), t153508, uint32_t(3)); }); });
}
}
(void)({ const Value t153509 = P15_66088; ({ const Value t153510[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_66088, NM(190), SITE(92893)), Value(1.2)}; invoke(t153509, NM(210), SITE(92894), t153510, uint32_t(3)); }); });
(void)({ const Value t153511 = P15_66088; ({ const Value t153512[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K2_66085, NM(507), SITE(92895))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K2_66085, NM(507), SITE(92896))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t153511, NM(487), SITE(92897), t153512, uint32_t(2)); }); });
if (truthy(({ const Value t153514 = ({ const Value t153513[] = {K2_66085}; call(G.warm3_1387, undefined, t153513, uint32_t(1)); }); !truthy(t153514) ? t153514 : Value(less(get(get(K2_66085, NM(207), SITE(92898)), NM(577), SITE(92899)), Value((-12.0)), 1)); }))) {
{
{ double e_66090 = 0.0;
for (; (e_66090 < 5.0); (e_66090 = (e_66090 + 1.0))) {
(void)({ const Value t153516 = K2_66085; ({ const Value t153517[] = {Value(({ double t153518 = (num(get(q2_66086, NM(103), SITE(92900))) - 2.0); (t153518 + (e_66090 * 1.4)); })), get(q2_66086, NM(522), SITE(92901)), ({ const Value t153519[] = {K2_66085, ({ Value t153520 = get(q2_66086, NM(532), SITE(92902)); add(t153520, Value(e_66090)); }), made(SHAPE(1595), {TX(11790), TX(11791), Value(0.0), (truthy(double(i32(e_66090) & i32(1.0))) ? TX(1324) : TX(509)), TX(2173), Value(((e_66090 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_1040, undefined, t153519, uint32_t(3)); })}; invoke(t153516, NM(579), SITE(92903), t153517, uint32_t(3)); }); });
} }
(void)({ const Value t153521 = P15_66088; ({ const Value t153522[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t153521, NM(498), SITE(92904), t153522, uint32_t(6)); }); });
(void)({ const Value t153523 = P15_66088; ({ const Value t153524[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t153523, NM(133), SITE(92905), t153524, uint32_t(6)); }); });
}
}
return undefined;
}
// birch 47125
Value w10156(const Call& c) { (void)c;     Value set8_66132 = c[0]; Value h4_66133 = c[1]; 
return ({ const Value t153609[] = {Value(6.0), Value(function(w10157, "", 1, {h4_66133}, 2))}; call(set8_66132, undefined, t153609, uint32_t(2)); });
}
// slip 48280
Value w10184(const Call& c) { Globals& G = *now_; (void)c;     Value d_66193 = c[0]; 
return ({ const Value t153657[] = {Value((num(get(G.STOP_1423, NM(123), SITE(92950))) - std::fabs(num(d_66193)))), Value(0.0), Value(({ Value t153658 = get(G.STOP_1423, NM(123), SITE(92951)); (num(t153658) - num(get(G.STOP_1423, NM(428), SITE(92952)))); }))}; call(G.ease_267, undefined, t153657, uint32_t(3)); });
}
// KB 49728
Value w10330(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_66877 = c[0]; 
return ({ double t155009 = G.KERB2_1565; add(Value(t155009), ({ const Value t155007 = self; ({ const Value t155008[] = {X_66877}; invoke(t155007, NM(1508), SITE(93866), t155008, uint32_t(1)); }); })); });
}
// function 50761
Value w10422(const Call& c) { (void)c;     Value i_67251 = c[0]; 
return glue({TX(89), Value(((-10.7) + (num(i_67251) * 1.36))), TX(11815)});
}
// nameOf 50934
Value w10442(const Call& c) { Globals& G = *now_; (void)c;     Value q2_67311 = c[0]; Value k_67312 = c[1]; 
return ({ const Value t155648 = q2_67311; Value t155647 = get(t155648, NM(833), SITE(94253)); if (t155647.none()) { t155647 = (equal(q2_67311, G.CAB_1673) ? TX(176) : ({ const Value t155653 = ({ const Value t155651 = ({ const Value t155649 = global(NM(50), SITE(94255)); ({ const Value t155650[] = {G.CARS_1682}; invoke(t155649, NM(112), SITE(94256), t155650, uint32_t(1)); }); }); ({ const Value t155652[] = {Value(function(w10443, "", 1, {q2_67311}, 2))}; invoke(t155651, NM(208), SITE(94257), t155652, uint32_t(1)); }); }); truthy(t155653) ? t155653 : k_67312; })); set(t155648, NM(833), t155647, SITE(94254)); } t155647; });
}
// need 52403
Value w10552(const Call& c) { Globals& G = *now_; (void)c;     Value len3_67703 = c[0]; Value t156723 = c[1]; if (t156723.undef()) t156723 = Value(1.8); Value wid_67704 = t156723; 
Value k_67705 = add(add(Value(Jround((num(len3_67703) * 5.0))), TX(67)), wid_67704);
Value n3_67706 = ({ const Value t156724 = G.need__1769; ({ const Value t156725[] = {k_67705}; invoke(t156724, NM(75), SITE(95331), t156725, uint32_t(1)); }); });
if (({ Value t156726 = n3_67706; equal(t156726, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_67706 = Value(0.3));
for (; less(n3_67706, Value(6.0), 0); (void)(n3_67706 = add(n3_67706, Value(0.1)))) {
if (!truthy(get(({ Value t156730 = made(SHAPE(1638), {Value(0.0), get(G.STOP_1423, NM(442), SITE(95332)), Value(0.0), len3_67703, Value(0.0), wid_67704}); Value t156731 = get(G.YARD_1743, NM(1084), SITE(95333)); f920(t156730, t156731, Value(0.0), listed({made(SHAPE(1637), {({ const Value t156728[] = {add(({ double t156729 = (num(len3_67703) / 2.0); add(Value(t156729), n3_67706); }), Value(2.2)), get(G.STOP_1423, NM(442), SITE(95334)), Value(4.4), Value(1.8)}; call(G.box8_1759, undefined, t156728, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(860), SITE(95335)))) {
break;
}
} }
(void)({ const Value t156732 = G.need__1769; ({ const Value t156733[] = {k_67705, n3_67706}; invoke(t156732, NM(76), SITE(95336), t156733, uint32_t(2)); }); });
}
}
return n3_67706;
}
// fresh 52929
Value w10607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t157411 = 0.0; set(get(self, NM(117), SITE(96094)), NM(82), Value(t157411), SITE(96095)); t157411; });
(void)({ Value t157414 = get(self, NM(3025), SITE(96097)); ({ const double t157413 = ({ const double t157412 = 0.0; put(get(self, NM(3025), SITE(96096)), Value(1.0), Value(t157412)); t157412; }); put(t157414, Value(0.0), Value(t157413)); t157413; }); });
return undefined;
}
// soft 54125
Value w10709(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68608 = c[0]; Value t158954 = c[1]; if (t158954.undef()) t158954 = Value(1.0); Value dir_68609 = t158954; Value t158955 = c[2]; if (t158955.undef()) t158955 = Value(0.0); Value v_68610 = t158955; 
return Value((!truthy(get(({ const Value t158956 = get(get(self, NM(807), SITE(97585)), NM(762), SITE(97586)); ({ const Value t158957[] = {s2_68608}; invoke(t158956, NM(81), SITE(97587), t158957, uint32_t(1)); }); }), NM(695), SITE(97588))) && less(({ const Value t158958 = get(self, NM(807), SITE(97589)); ({ const Value t158959[] = {made(SHAPE(1666), {s2_68608, dir_68609, v_68610})}; invoke(t158958, NM(647), SITE(97590), t158959, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// function 54428
Value w10727(const Call& c) { (void)c;   const Value s2_68707 = c.fn->held_()[0]; const Value me_68712 = c.fn->held_()[1];  Value o_68745 = c[0]; 
return Value(((((less(get(o_68745, NM(370), SITE(98161)), Value(0.0), 1) && !truthy(get(o_68745, NM(757), SITE(98162)))) && less(get(o_68745, NM(103), SITE(98163)), s2_68707, 1)) && ({ Value t159474 = get(o_68745, NM(103), SITE(98164)); less(t159474, add(s2_68707, Value(260.0)), 0); })) && (std::fabs((num(get(o_68745, NM(81), SITE(98165))) - num(me_68712))) < 0.58)));
}
// meets 54441
Value w10729(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68752 = c[0]; Value dt_68753 = c[1]; Value s2_68754 = c[2]; Value v_68755 = c[3]; Value d_68756 = c[4]; Value half6_68757 = c[5]; 
Value T6_68758 = get(self, NM(807), SITE(98168));
if (less(d_68756, Value((-num(half6_68757))), 0)) {
{
if (({ Value t159476 = get(o_68752, NM(3010), SITE(98169)); !equal(t159476, ({ 0.0; undefined; })); })) {
(void)({ const Value t159477 = self; ({ const Value t159478[] = {o_68752}; invoke(t159477, NM(690), SITE(98170), t159478, uint32_t(1)); }); });
}
return undefined;
}
}
double t_68759 = ({ double t159479 = Jmax(0.0, (num(d_68756) - num(half6_68757))); (t159479 / Jmax(2.0, num(add(v_68755, get(o_68752, NM(296), SITE(98171)))))); });
if ((t_68759 > 4.6)) {
{
if ((({ Value t159480 = get(o_68752, NM(3010), SITE(98172)); !equal(t159480, ({ 0.0; undefined; })); }) && !less(get(o_68752, NM(3007), SITE(98173)), Value(0.0), 1))) {
(void)({ const Value t159481 = ({ 0.0; undefined; }); set(o_68752, NM(3010), t159481, SITE(98174)); t159481; });
}
return undefined;
}
}
double far8_68760 = ({ double t159482 = (2.0 * num(half6_68757)); (t159482 / Jmax(2.0, num(add(v_68755, get(o_68752, NM(296), SITE(98175)))))); }); Value B14_68761 = ({ const Value t159483 = self; ({ const Value t159484[] = {Value(t_68759), Value((t_68759 + far8_68760)), o_68752}; invoke(t159483, NM(1274), SITE(98176), t159484, uint32_t(3)); }); }); Value z_68762 = ({ const Value t159485 = get(T6_68758, NM(4), SITE(98177)); ({ const Value t159486[] = {get(o_68752, NM(103), SITE(98178)), get(o_68752, NM(81), SITE(98179)), Value((-1.0))}; invoke(t159485, NM(522), SITE(98180), t159486, uint32_t(3)); }); }); double y_68763 = ({ double t159487 = (num(z_68762) - G.OURS_289); (t159487 / G.LANE_288); }); bool mine7_68764 = ({ double t159492 = std::fabs((y_68763 - num(({ const Value t159488 = self; ({ const Value t159489[] = {get(T6_68758, NM(143), SITE(98181))}; invoke(t159488, NM(8), SITE(98182), t159489, uint32_t(1)); }); })))); less(Value(t159492), ({ const Value t159490 = self; ({ const Value t159491[] = {o_68752}; invoke(t159490, NM(450), SITE(98183), t159491, uint32_t(1)); }); }), 0); }); Value hit3_68765 = ({ const Value t159493 = self; ({ const Value t159494[] = {o_68752, B14_68761, z_68762}; invoke(t159493, NM(1985), SITE(98184), t159494, uint32_t(3)); }); });
if (truthy(({ const Value t159498 = ({ const bool t159495 = mine7_68764; t159495 ? Value(t159495) : hit3_68765; }); !truthy(t159498) ? t159498 : ({ const Value t159496 = T6_68758; ({ const Value t159497[] = {o_68752, Value(t_68759)}; invoke(t159496, NM(3020), SITE(98185), t159497, uint32_t(2)); }); }); }))) {
{
(void)({ const double t159500 = Jmax(num(({ const Value t159499 = get(o_68752, NM(66), SITE(98186)); truthy(t159499) ? t159499 : Value(0.0); })), 0.3); set(o_68752, NM(66), Value(t159500), SITE(98187)); t159500; });
if (!truthy(get(o_68752, NM(3075), SITE(98188)))) {
{
(void)({ const double t159501 = 1.0; set(o_68752, NM(3075), Value(t159501), SITE(98189)); t159501; });
(void)({ const Value t159502 = self; ({ const Value t159503[] = {o_68752, Value(G.LONG3_1710), TX(11853), Value(0.2)}; invoke(t159502, NM(2356), SITE(98190), t159503, uint32_t(4)); }); });
}
}
}
}
if (({ Value t159504 = get(o_68752, NM(3010), SITE(98191)); !equal(t159504, ({ 0.0; undefined; })); })) {
{
Value to2_68771 = ({ const Value t159505 = get(T6_68758, NM(4), SITE(98192)); ({ const Value t159506[] = {get(o_68752, NM(103), SITE(98193)), Value(({ Value t159507 = get(o_68752, NM(3010), SITE(98194)); (num(t159507) - num(get(get(o_68752, NM(779), SITE(98195)), NM(302), SITE(98196)))); })), Value((-1.0))}; invoke(t159505, NM(522), SITE(98197), t159506, uint32_t(3)); }); });
if (truthy(({ const Value t159511 = ({ const Value t159508 = self; ({ const Value t159509[] = {o_68752, B14_68761, to2_68771, Value(0.05)}; invoke(t159508, NM(1985), SITE(98198), t159509, uint32_t(4)); }); }); !truthy(t159511) ? t159511 : Value(!({ Value t159510 = get(o_68752, NM(1763), SITE(98199)); less(t159510, get(T6_68758, NM(507), SITE(98200)), 1); })); }))) {
{
Value r5_68772 = ({ const Value t159512 = self; ({ const Value t159513[] = {o_68752, Value(t_68759), B14_68761, Value(((t_68759 + far8_68760) + 1.6))}; invoke(t159512, NM(762), SITE(98201), t159513, uint32_t(4)); }); });
if (truthy(r5_68772)) {
{
(void)({ const Value t159514 = add(get(T6_68758, NM(507), SITE(98202)), Value(0.2)); set(o_68752, NM(1763), t159514, SITE(98203)); t159514; });
(void)({ const Value t159515 = self; ({ const Value t159516[] = {o_68752, r5_68772, Value(t_68759), (truthy(get(r5_68772, NM(442), SITE(98204))) ? TX(11856) : TX(11857))}; invoke(t159515, NM(3062), SITE(98205), t159516, uint32_t(4)); }); });
}
}
}
}
if ((t_68759 < 1.9)) {
{
double step5_68773 = (({ Value t159519 = ({ const Value t159517 = get(self, NM(863), SITE(98206)); ({ const Value t159518[] = {o_68752}; invoke(t159517, NM(1723), SITE(98207), t159518, uint32_t(1)); }); }); (num(t159519) * G.LANE_288); }) * t_68759); Value z1_68774 = add(z_68762, ({ const Value t159520[] = {Value((num(to2_68771) - num(z_68762))), Value((-step5_68773)), Value(step5_68773)}; call(G.clamp4_264, undefined, t159520, uint32_t(3)); }));
(void)({ const Value t159524 = (truthy(({ const Value t159522 = self; ({ const Value t159523[] = {o_68752, B14_68761, z1_68774, Value(0.0)}; invoke(t159522, NM(1985), SITE(98209), t159523, uint32_t(4)); }); })) ? z1_68774 : ({ const Value t159521 = get(o_68752, NM(3056), SITE(98208)); !truthy(t159521) ? t159521 : Value(Jmax(num(z1_68774), num(z_68762))); })); set(o_68752, NM(3056), t159524, SITE(98210)); t159524; });
}
}
(void)({ const Value t159525 = get(T6_68758, NM(1064), SITE(98211)); ({ const Value t159526[] = {o_68752, get(o_68752, NM(3010), SITE(98212)), Value(0.5), Value(true)}; invoke(t159525, NM(2222), SITE(98213), t159526, uint32_t(4)); }); });
if (truthy(get(o_68752, NM(3060), SITE(98214)))) {
(void)({ const double t159528 = Jmax(num(({ const Value t159527 = get(o_68752, NM(2153), SITE(98215)); truthy(t159527) ? t159527 : Value(0.0); })), 0.2); set(o_68752, NM(2153), Value(t159528), SITE(98216)); t159528; });
}
if (((({ double t159533 = std::fabs((y_68763 - num(({ const Value t159529 = self; ({ const Value t159530[] = {get(T6_68758, NM(143), SITE(98217))}; invoke(t159529, NM(8), SITE(98218), t159530, uint32_t(1)); }); })))); (t159533 < (num(({ const Value t159531 = self; ({ const Value t159532[] = {o_68752}; invoke(t159531, NM(450), SITE(98219), t159532, uint32_t(1)); }); })) - 0.1)); }) && (t_68759 < 0.3)) && less(get(o_68752, NM(296), SITE(98220)), Value(3.0), 1))) {
(void)({ const Value t159534 = o_68752; const Value t159536 = get(t159534, NM(81), SITE(98221)); const Value t159537 = add(t159536, Value((((less(Value(y_68763), ({ const Value t159538 = self; ({ const Value t159539[] = {get(T6_68758, NM(143), SITE(98222))}; invoke(t159538, NM(8), SITE(98223), t159539, uint32_t(1)); }); }), 0) ? 1.0 : (-1.0)) * 0.7) * num(dt_68753)))); set(t159534, NM(81), t159537, SITE(98224)); t159537; });
}
return undefined;
}
}
if (truthy(({ const Value t159542 = ({ const bool t159541 = !truthy(hit3_68765); !t159541 ? Value(t159541) : ({ const Value t159540 = get(self, NM(3030), SITE(98225)); truthy(t159540) ? t159540 : get(self, NM(2655), SITE(98226)); }); }); !truthy(t159542) ? t159542 : Value((t_68759 < 2.4)); }))) {
{
double free4_68775 = ({ Value t159544 = get(B14_68761, NM(60), SITE(98227)); (num(t159544) - num(add(z_68762, ({ const Value t159543[] = {o_68752}; call(G.halfOf_1802, undefined, t159543, uint32_t(1)); })))); });
if ((((free4_68775 > (-0.1)) && (free4_68775 < (equal(get(o_68752, NM(2222), SITE(98228)), Value(0.14)) ? 2.6 : 1.1))) && less(get(o_68752, NM(81), SITE(98229)), Value((-1.3)), 1))) {
{
(void)({ const Value t159545 = get(T6_68758, NM(1064), SITE(98230)); ({ const Value t159546[] = {o_68752, Value(0.14), Value(0.4)}; invoke(t159545, NM(2222), SITE(98231), t159546, uint32_t(3)); }); });
if (less(get(o_68752, NM(296), SITE(98232)), Value(8.0), 1)) {
(void)({ const double t159548 = Jmax(num(({ const Value t159547 = get(o_68752, NM(2153), SITE(98233)); truthy(t159547) ? t159547 : Value(0.0); })), 0.15); set(o_68752, NM(2153), Value(t159548), SITE(98234)); t159548; });
}
if (({ Value t159549 = get(o_68752, NM(3076), SITE(98235)); !equal(t159549, get(get(self, NM(1973), SITE(98236)), NM(3044), SITE(98237))); })) {
{
(void)({ const Value t159550 = get(get(self, NM(1973), SITE(98238)), NM(3044), SITE(98239)); set(o_68752, NM(3076), t159550, SITE(98240)); t159550; });
if (less(({ const Value t159551 = T6_68758; invoke(t159551, NM(1391), SITE(98241), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t159552 = self; ({ const Value t159553[] = {o_68752, Value((less(({ const Value t159554 = T6_68758; invoke(t159554, NM(1391), SITE(98242), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT4_1709 : G.LONG3_1710)), TX(11853), Value(0.1)}; invoke(t159552, NM(2356), SITE(98243), t159553, uint32_t(4)); }); });
}
}
}
}
}
}
}
if (!truthy(hit3_68765)) {
return undefined;
}
double nerve_68766 = (0.2 + (1.5 * num(({ const Value t159555 = self; ({ const Value t159556[] = {o_68752}; invoke(t159555, NM(3059), SITE(98244), t159556, uint32_t(1)); }); })))); Value r4_68767 = ({ const Value t159557 = self; ({ const Value t159558[] = {o_68752, Value(t_68759), B14_68761, Value(((t_68759 + far8_68760) + 1.6))}; invoke(t159557, NM(762), SITE(98245), t159558, uint32_t(4)); }); });
if (truthy(r4_68767)) {
{
if ((less(get(r4_68767, NM(3038), SITE(98246)), Value(nerve_68766), 1) || less(get(r4_68767, NM(859), SITE(98247)), Value(0.0), 1))) {
return undefined;
}
if (truthy(({ const Value t159563 = ({ const bool t159559 = ((std::fabs(num(v_68755)) < 4.0) && less(get(o_68752, NM(296), SITE(98248)), Value(7.0), 0)); !t159559 ? Value(t159559) : get(r4_68767, NM(3039), SITE(98249)); }); !truthy(t159563) ? t159563 : Value((({ double t159562 = ({ Value t159561 = ({ const Value t159560 = get(o_68752, NM(803), SITE(98250)); truthy(t159560) ? t159560 : Value(0.0); }); (num(t159561) * num(get(o_68752, NM(370), SITE(98251)))); }); (t159562 * (num(get(r4_68767, NM(522), SITE(98252))) - num(z_68762))); }) < (-0.05))); }))) {
{
(void)({ const Value t159564 = add(get(T6_68758, NM(507), SITE(98253)), Value(0.2)); set(o_68752, NM(568), t159564, SITE(98254)); t159564; });
return undefined;
}
}
(void)({ const Value t159565 = self; ({ const Value t159566[] = {o_68752, r4_68767, Value(t_68759), (truthy(get(r4_68767, NM(442), SITE(98255))) ? TX(11856) : TX(11857))}; invoke(t159565, NM(3062), SITE(98256), t159566, uint32_t(4)); }); });
if (truthy(get(r4_68767, NM(442), SITE(98257)))) {
({ const Value t159567 = get(self, NM(1973), SITE(98258)); const Value t159569 = get(t159567, NM(457), SITE(98259)); const double t159570 = (num(t159569) + 1.0); set(t159567, NM(457), Value(t159570), SITE(98260)); t159570; });
}
return undefined;
}
}
if ((std::fabs(num(v_68755)) < 4.0)) {
{
(void)({ const Value t159571 = add(get(T6_68758, NM(507), SITE(98261)), Value(0.2)); set(o_68752, NM(568), t159571, SITE(98262)); t159571; });
return undefined;
}
}
if ((t_68759 > 1.9)) {
return undefined;
}
Value E2_68768 = ({ const Value t159572 = get(self, NM(863), SITE(98263)); ({ const Value t159573[] = {o_68752, Value(1.0)}; invoke(t159572, NM(1428), SITE(98264), t159573, uint32_t(2)); }); }); Value h4_68769 = ({ const Value t159574[] = {o_68752}; call(G.halfOf_1802, undefined, t159574, uint32_t(1)); }); Value up6_68770 = ({ const Value t159575 = get(self, NM(863), SITE(98265)); ({ const Value t159576[] = {o_68752, ((less(z_68762, Value((num(({ Value t159577 = get(B14_68761, NM(60), SITE(98268)); add(t159577, get(B14_68761, NM(129), SITE(98269))); })) / 2.0)), 1) || less(get(get(T6_68758, NM(707), SITE(98270)), NM(126), SITE(98271)), Value(1.5), 0)) ? Value(((num(get(E2_68768, NM(320), SITE(98266))) - num(h4_68769)) - 0.05)) : add(add(get(E2_68768, NM(319), SITE(98267)), h4_68769), Value(0.05)))}; invoke(t159575, NM(3), SITE(98272), t159576, uint32_t(2)); }); });
({ const Value t159578 = get(self, NM(1973), SITE(98273)); const Value t159580 = get(t159578, NM(457), SITE(98274)); const double t159581 = (num(t159580) + 1.0); set(t159578, NM(457), Value(t159581), SITE(98275)); t159581; });
(void)({ const double t159582 = 1.0; set(self, NM(2450), Value(t159582), SITE(98276)); t159582; });
(void)({ const Value t159583 = TX(11857); set(self, NM(1294), t159583, SITE(98277)); t159583; });
(void)({ const double t159585 = Jmax(num(({ const Value t159584 = get(o_68752, NM(2153), SITE(98278)); truthy(t159584) ? t159584 : Value(0.0); })), 0.5); set(o_68752, NM(2153), Value(t159585), SITE(98279)); t159585; });
(void)({ const Value t159586 = self; ({ const Value t159587[] = {o_68752, made(SHAPE(1670), {up6_68770, Value(false), Value(true)}), Value(t_68759), TX(11857)}; invoke(t159586, NM(3062), SITE(98280), t159587, uint32_t(4)); }); });
if ((!truthy(get(self, NM(359), SITE(98281))) && less(get(get(T6_68758, NM(707), SITE(98282)), NM(126), SITE(98283)), Value(1.5), 0))) {
{
(void)({ const double t159588 = 0.5; set(self, NM(3052), Value(t159588), SITE(98284)); t159588; });
for (Walk t159589(get(T6_68758, NM(117), SITE(98285))); t159589.next();) { Value q2_68776 = t159589.now();
if ((((less(get(q2_68776, NM(370), SITE(98286)), Value(0.0), 1) && !truthy(get(q2_68776, NM(757), SITE(98287)))) && ({ double t159591 = std::fabs((num(get(q2_68776, NM(103), SITE(98288))) - num(s2_68754))); (t159591 < ((num(({ Value t159590 = get(q2_68776, NM(85), SITE(98289)); add(t159590, get(T6_68758, NM(85), SITE(98290))); })) / 2.0) + 12.0)); })) && less(get(q2_68776, NM(81), SITE(98291)), Value(0.5), 0))) {
(void)({ const Value t159592 = get(T6_68758, NM(1064), SITE(98292)); ({ const Value t159593[] = {q2_68776, Value((-0.22)), Value(0.5), Value(true)}; invoke(t159592, NM(2222), SITE(98293), t159593, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// may 54574
Value w10739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68804 = c[0]; Value c2_68805 = c[1]; Value gap3_68806 = c[2]; Value push_68807 = c[3]; Value top3_68808 = c[4]; 
Value T6_68809 = get(self, NM(807), SITE(98321)); Value dir_68810 = get(o_68804, NM(370), SITE(98322)); Value e_68811 = ({ const Value t159627 = self; ({ const Value t159628[] = {c2_68805, dir_68810}; invoke(t159627, NM(1294), SITE(98323), t159628, uint32_t(2)); }); }); double up6_68812 = Jmin((num(top3_68808) - num(get(c2_68805, NM(296), SITE(98324)))), 8.0);
if (((up6_68812 < 1.5) || less(push_68807, Value(0.25), 0))) {
return Value(false);
}
double D11_68813 = (({ double t159631 = (({ Value t159629 = get(e_68811, NM(103), SITE(98325)); (num(t159629) - num(get(o_68804, NM(103), SITE(98326)))); }) * num(dir_68810)); (t159631 + (num(({ Value t159630 = get(e_68811, NM(85), SITE(98327)); add(t159630, get(o_68804, NM(85), SITE(98328))); })) / 2.0)); }) + 3.0); Value u0_68814 = ({ const Value t159632[] = {Value(({ Value t159633 = get(o_68804, NM(296), SITE(98329)); (num(t159633) - num(get(c2_68805, NM(296), SITE(98330)))); })), Value(0.0), Value(up6_68812)}; call(G.clamp4_264, undefined, t159632, uint32_t(3)); }); double t1_68815 = ((up6_68812 - num(u0_68814)) / num(push_68807)); double x12_68816 = ((num(add(Value(up6_68812), u0_68814)) / 2.0) * t1_68815); double t_68817 = ((x12_68816 > D11_68813) ? ((std::sqrt(({ double t159634 = (num(u0_68814) * num(u0_68814)); (t159634 + ((2.0 * num(push_68807)) * D11_68813)); })) - num(u0_68814)) / num(push_68807)) : (t1_68815 + ((D11_68813 - x12_68816) / up6_68812))); double way4_68818 = ((num(get(c2_68805, NM(296), SITE(98331))) * t_68817) + D11_68813); double from4_68819 = ((Jmax(0.0, (num(gap3_68806) - 9.0)) / Jmax(1.0, up6_68812)) - 0.5);
Value L5_68820 = ({ const Value t159635 = get(T6_68809, NM(762), SITE(98332)); ({ const Value t159636[] = {({ Value t159637 = get(o_68804, NM(103), SITE(98333)); add(t159637, Value((num(dir_68810) * (way4_68818 + 40.0)))); })}; invoke(t159635, NM(81), SITE(98334), t159636, uint32_t(1)); }); }); double meet2_68821 = ({ double t159639 = ((num(({ const Value t159638 = get(L5_68820, NM(708), SITE(98335)); truthy(t159638) ? t159638 : Value(90.0); })) / 3.6) * 1.05); Jmin(t159639, (less(get(L5_68820, NM(722), SITE(98337)), Value(0.0001), 1) ? std::sqrt((3.5 / num(get(L5_68820, NM(722), SITE(98336))))) : 99.0)); });
if (less(Value((way4_68818 + (meet2_68821 * (t_68817 + 0.8)))), ({ const Value t159640 = self; ({ const Value t159641[] = {get(o_68804, NM(103), SITE(98338)), dir_68810, ((less(dir_68810, Value(0.0), 1) && !equal(o_68804, T6_68809)) ? Value(Jmax(60.0, ({ Value t159643 = get(T6_68809, NM(57), SITE(98339)); (num(t159643) - ({ Value t159642 = get(o_68804, NM(103), SITE(98340)); (num(t159642) - num(get(T6_68809, NM(103), SITE(98341)))); })); }))) : get(T6_68809, NM(57), SITE(98342)))}; invoke(t159640, NM(2429), SITE(98343), t159641, uint32_t(3)); }); }), 1)) {
return Value(false);
}
for (Walk t159644(get(T6_68809, NM(3008), SITE(98344))); t159644.next();) { Value h4_68822 = t159644.now();
if (truthy(({ const Value t159649 = ({ const Value t159646 = (less(dir_68810, Value(0.0), 1) ? get(h4_68822, NM(783), SITE(98345)) : get(h4_68822, NM(1727), SITE(98346))); !truthy(t159646) ? t159646 : Value(((({ Value t159645 = get(h4_68822, NM(103), SITE(98347)); (num(t159645) - num(get(o_68804, NM(103), SITE(98348)))); }) * num(dir_68810)) > (-5.0))); }); !truthy(t159649) ? t159649 : Value((({ double t159648 = (({ Value t159647 = get(h4_68822, NM(103), SITE(98349)); (num(t159647) - num(get(o_68804, NM(103), SITE(98350)))); }) * num(dir_68810)); (t159648 - num(get(h4_68822, NM(295), SITE(98351)))); }) < (way4_68818 + 25.0))); }))) {
return Value(false);
}
}
for (Walk t159650(get(T6_68809, NM(117), SITE(98352))); t159650.next();) { Value q2_68823 = t159650.now();
{
if (truthy(({ const bool t159653 = (equal(q2_68823, o_68804) || equal(q2_68823, c2_68805)); t159653 ? Value(t159653) : ({ const Value t159652 = get(q2_68823, NM(757), SITE(98353)); !truthy(t159652) ? t159652 : Value((std::fabs(({ Value t159651 = get(q2_68823, NM(103), SITE(98354)); (num(t159651) - num(get(o_68804, NM(103), SITE(98355)))); })) > (way4_68818 + 30.0))); }); }))) {
continue;
}
double d_68824 = (({ Value t159654 = get(q2_68823, NM(103), SITE(98356)); (num(t159654) - num(get(o_68804, NM(103), SITE(98357)))); }) * num(dir_68810)); double half6_68825 = (num(({ Value t159655 = get(q2_68823, NM(85), SITE(98358)); add(t159655, get(o_68804, NM(85), SITE(98359))); })) / 2.0);
if (!equal(get(q2_68823, NM(370), SITE(98360)), dir_68810)) {
{
if (truthy(({ const bool t159657 = (d_68824 < (-half6_68825)); t159657 ? Value(t159657) : ({ const Value t159656[] = {q2_68823}; call(G.slow_1823, undefined, t159656, uint32_t(1)); }); }))) {
continue;
}
double tm_68826 = ((d_68824 - half6_68825) / Jmax(1.0, num(({ Value t159659 = ({ Value t159658 = get(o_68804, NM(296), SITE(98361)); add(t159658, Value((num(u0_68814) / 2.0))); }); add(t159659, get(q2_68823, NM(296), SITE(98362))); }))));
if (((tm_68826 > from4_68819) && (((d_68824 - half6_68825) - 4.0) < (way4_68818 + ((Jmax(3.0, num(get(q2_68823, NM(296), SITE(98363)))) * 1.1) * (t_68817 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(({ const Value t159660[] = {q2_68823}; call(G.slow_1823, undefined, t159660, uint32_t(1)); }))) {
{
if (((d_68824 > ((({ Value t159661 = get(e_68811, NM(103), SITE(98364)); (num(t159661) - num(get(o_68804, NM(103), SITE(98365)))); }) * num(dir_68810)) + 1.0)) && ((d_68824 - half6_68825) < ((way4_68818 + 12.0) + (({ Value t159662 = get(e_68811, NM(296), SITE(98366)); (num(t159662) - num(get(q2_68823, NM(296), SITE(98367)))); }) * t_68817))))) {
return Value(false);
}
}
} else {
if (((d_68824 > 0.0) && less(({ const Value t159663 = self; ({ const Value t159664[] = {q2_68823}; invoke(t159663, NM(81), SITE(98368), t159664, uint32_t(1)); }); }), Value(0.6), 0))) {
{
if ((((({ Value t159665 = get(q2_68823, NM(103), SITE(98369)); (num(t159665) - num(get(e_68811, NM(103), SITE(98370)))); }) * num(dir_68810)) > (-2.0)) && ({ double t159671 = ({ double t159670 = ({ double t159668 = (({ Value t159666 = get(q2_68823, NM(103), SITE(98371)); (num(t159666) - num(get(e_68811, NM(103), SITE(98372)))); }) * num(dir_68810)); (t159668 - (num(({ Value t159667 = get(q2_68823, NM(85), SITE(98373)); add(t159667, get(e_68811, NM(85), SITE(98374))); })) / 2.0)); }); (t159670 + (({ Value t159669 = get(q2_68823, NM(296), SITE(98375)); (num(t159669) - num(get(e_68811, NM(296), SITE(98376)))); }) * t_68817)); }); less(Value(t159671), add(get(o_68804, NM(85), SITE(98377)), Value(7.0)), 0); }))) {
return Value(false);
}
}
} else {
if ((((d_68824 <= 0.0) && ((less(get(q2_68823, NM(753), SITE(98378)), Value(0.0), 1) || less(({ const Value t159672 = self; ({ const Value t159673[] = {q2_68823}; invoke(t159672, NM(81), SITE(98379), t159673, uint32_t(1)); }); }), Value(0.15), 1)) || less(({ const Value t159674 = self; ({ const Value t159675[] = {o_68804}; invoke(t159674, NM(81), SITE(98380), t159675, uint32_t(1)); }); }), Value((-0.3)), 0))) && (((-d_68824) - half6_68825) < (6.0 + (Jmax(0.0, ({ Value t159676 = get(q2_68823, NM(296), SITE(98381)); (num(t159676) - num(get(o_68804, NM(296), SITE(98382)))); })) * 4.0))))) {
return Value(false);
}
}
}
}
}
}
if ((!equal(o_68804, T6_68809) && !equal(get(T6_68809, NM(3046), SITE(98383)), null))) {
{
double d_68827 = (({ Value t159677 = get(T6_68809, NM(103), SITE(98384)); (num(t159677) - num(get(o_68804, NM(103), SITE(98385)))); }) * num(dir_68810)); double half6_68828 = (num(({ Value t159678 = get(T6_68809, NM(85), SITE(98386)); add(t159678, get(o_68804, NM(85), SITE(98387))); })) / 2.0); double v_68829 = (num(get(T6_68809, NM(296), SITE(98388))) * num(dir_68810));
if (less(dir_68810, Value(0.0), 0)) {
{
if (((d_68827 > (-half6_68828)) && (((d_68827 - half6_68828) - 4.0) < (way4_68818 + ((Jmax(3.0, num(get(T6_68809, NM(296), SITE(98389)))) * 1.1) * (t_68817 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(((d_68827 > 0.0) ? Value(((({ Value t159679 = get(T6_68809, NM(103), SITE(98390)); (num(t159679) - num(get(e_68811, NM(103), SITE(98391)))); }) > (-2.0)) && ({ double t159684 = ({ double t159683 = ({ double t159682 = ({ Value t159680 = get(T6_68809, NM(103), SITE(98392)); (num(t159680) - num(get(e_68811, NM(103), SITE(98393)))); }); (t159682 - (num(({ Value t159681 = get(T6_68809, NM(85), SITE(98394)); add(t159681, get(e_68811, NM(85), SITE(98395))); })) / 2.0)); }); (t159683 + ((v_68829 - num(get(e_68811, NM(296), SITE(98396)))) * t_68817)); }); less(Value(t159684), add(get(o_68804, NM(85), SITE(98397)), Value(7.0)), 0); }))) : ({ const Value t159690 = ({ const Value t159689 = ({ const Value t159688 = ({ const bool t159685 = less(get(T6_68809, NM(143), SITE(98398)), Value(0.15), 1); t159685 ? Value(t159685) : get(self, NM(425), SITE(98399)); }); truthy(t159688) ? t159688 : Value(less(({ const Value t159686 = self; ({ const Value t159687[] = {o_68804}; invoke(t159686, NM(81), SITE(98400), t159687, uint32_t(1)); }); }), Value((-0.3)), 0)); }); !truthy(t159689) ? t159689 : Value((((-d_68827) - half6_68828) < (6.0 + (Jmax(0.0, (v_68829 - num(get(o_68804, NM(296), SITE(98401))))) * 4.0)))); }); truthy(t159690) ? t159690 : Value((less(Value(v_68829), add(get(o_68804, NM(296), SITE(98402)), Value(3.0)), 1) && ((((-d_68827) - half6_68828) / (v_68829 - num(get(o_68804, NM(296), SITE(98403))))) < t_68817))); })))) {
return Value(false);
}
}
}
}
return Value(true);
}
// step 55475
Value w10826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_69222 = c[0]; 
(void)({ const Value t160921 = ({ const Value t160920 = get(st6_69222, NM(677), SITE(99688)); !t160920.none() ? t160920 : Value(0.0); }); set(self, NM(677), t160921, SITE(99689)); t160921; });
bool first4_69223 = equal(get(self, NM(507), SITE(99690)), null);
(void)({ const bool t160922 = !!truthy(get(st6_69222, NM(442), SITE(99691))); set(self, NM(3103), Value(t160922), SITE(99692)); t160922; });
if (truthy(({ const bool t160924 = (({ Value t160923 = get(self, NM(429), SITE(99693)); (num(t160923) - num(get(st6_69222, NM(296), SITE(99694)))); }) > 6.0); !t160924 ? Value(t160924) : get(self, NM(1642), SITE(99695)); }))) {
(void)({ const Value t160925 = self; invoke(t160925, NM(3104), SITE(99696), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t160927 = get(st6_69222, NM(442), SITE(99697)); truthy(t160927) ? t160927 : Value((std::fabs(({ Value t160926 = get(st6_69222, NM(103), SITE(99698)); (num(t160926) - num(get(self, NM(103), SITE(99699)))); })) > 400.0)); }))) {
(void)({ const bool t160928 = false; set(self, NM(1892), Value(t160928), SITE(99700)); t160928; });
} else {
if (truthy(({ const Value t160930 = ({ const Value t160929 = get(get(self, NM(1520), SITE(99701)), NM(220), SITE(99702)); !truthy(t160929) ? t160929 : Value(!truthy(get(st6_69222, NM(1520), SITE(99703)))); }); !truthy(t160930) ? t160930 : Value(!equal(get(get(self, NM(1520), SITE(99704)), NM(152), SITE(99705)), null)); }))) {
(void)({ const bool t160931 = true; set(self, NM(1892), Value(t160931), SITE(99706)); t160931; });
} else {
if (truthy(({ const Value t160934 = ({ const Value t160932 = get(self, NM(1892), SITE(99707)); !truthy(t160932) ? t160932 : Value(equal(get(get(self, NM(1520), SITE(99708)), NM(152), SITE(99709)), null)); }); !truthy(t160934) ? t160934 : Value(({ Value t160933 = get(self, NM(143), SITE(99710)); less(t160933, Value((num(get(self, NM(1517), SITE(99711))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t160935 = false; set(self, NM(1892), Value(t160935), SITE(99712)); t160935; });
(void)({ const bool t160936 = ((!truthy(get(self, NM(1149), SITE(99713))) && less(get(get(self, NM(1520), SITE(99714)), NM(117), SITE(99715)), Value(0.0), 1)) && less(get(self, NM(1517), SITE(99716)), Value(1.0), 1)); set(self, NM(12), Value(t160936), SITE(99717)); t160936; });
(void)({ const double t160937 = 0.0; set(self, NM(1136), Value(t160937), SITE(99718)); t160937; });
(void)({ const double t160938 = 0.0; set(self, NM(1132), Value(t160938), SITE(99719)); t160938; });
}
}
}
}
(void)({ Value t160941 = get(self, NM(1520), SITE(99722)); ({ const Value t160940 = ({ const bool t160939 = !!truthy(get(st6_69222, NM(1520), SITE(99720))); t160939 ? Value(t160939) : get(self, NM(1892), SITE(99721)); }); set(t160941, NM(220), t160940, SITE(99723)); t160940; }); });
(void)({ const Value t160945 = ({ const Value t160944 = get(st6_69222, NM(1521), SITE(99724)); truthy(t160944) ? t160944 : (((((less(get(self, NM(1233), SITE(99726)), Value(0.0), 1) && less(get(self, NM(809), SITE(99727)), Value(0.6), 1)) && !truthy(get(get(self, NM(1520), SITE(99728)), NM(220), SITE(99729)))) && ({ Value t160942 = get(st6_69222, NM(296), SITE(99730)); less(t160942, Value((num(get(self, NM(1233), SITE(99731))) * 0.6)), 1); })) && (({ Value t160943 = get(st6_69222, NM(507), SITE(99732)); (num(t160943) - num(get(self, NM(3066), SITE(99733)))); }) < 6.0)) ? get(self, NM(1233), SITE(99725)) : Value(0.0)); }); set(self, NM(1233), t160945, SITE(99734)); t160945; });
if (truthy(get(st6_69222, NM(1521), SITE(99735)))) {
(void)({ const Value t160946 = get(st6_69222, NM(507), SITE(99736)); set(self, NM(3066), t160946, SITE(99737)); t160946; });
}
const Value t160947 = st6_69222; needObject(t160947); Value s2_69224 = get(t160947, NM(103), SITE(99738)); Value v_69225 = get(t160947, NM(296), SITE(99739)); Value time_69226 = get(t160947, NM(507), SITE(99740)); Value w_69227 = get(self, NM(4), SITE(99741)); double a2_69228 = std::fabs(num(v_69225)); Value R6_69229 = add(({ const Value t160949 = ({ const Value t160948 = get(st6_69222, NM(57), SITE(99742)); truthy(t160948) ? t160948 : Value(260.0); }); set(self, NM(57), t160949, SITE(99743)); t160949; }), Value((a2_69228 * 2.5))); double back6_69230 = (170.0 + a2_69228);
double dt_69231 = (equal(get(self, NM(507), SITE(99745)), null) ? 9.0 : (num(time_69226) - num(get(self, NM(507), SITE(99744)))));
(void)({ const Value t160950 = get(st6_69222, NM(65), SITE(99746)); set(self, NM(65), t160950, SITE(99747)); t160950; });
Value t__69232 = ({ const Value t160951 = get(st6_69222, NM(174), SITE(99748)); !t160951.none() ? t160951 : Value(12.0); });
(void)({ const Value t160957 = ({ Obj* t160952 = object(10); t160952->put(NM(559), Value(0.0)); t160952->put(NM(1523), Value(false)); copyInto(t160952, get(st6_69222, NM(219), SITE(99749))); t160952->put(NM(65), get(st6_69222, NM(65), SITE(99750))); t160952->put(NM(633), Value(Jmod((Jmod(num(t__69232), 24.0) + 24.0), 24.0))); t160952->put(NM(560), Value((Jmod((Jmod((num(({ Value t160953 = get(w_69227, NM(576), SITE(99751)); add(t160953, Value(std::floor((num(t__69232) / 24.0)))); })) - 1.0), 365.0) + 365.0), 365.0) + 1.0))); t160952->put(NM(869), Value(Jmod(num(add(({ Value t160956 = ({ const Value t160954[] = {({ const Value t160955 = get(w_69227, NM(652), SITE(99752)); !t160955.none() ? t160955 : Value(2026.0); }), get(w_69227, NM(576), SITE(99753))}; call(G.weekday_1853, undefined, t160954, uint32_t(2)); }); add(t160956, Value(Jmod(std::floor((num(t__69232) / 24.0)), 7.0))); }), Value(7.0))), 7.0))); t160952->put(NM(729), Value(0.0)); t160952->put(NM(486), Value(0.0)); t160952->put(NM(608), Value(18.0)); Value{t160952}; }); set(self, NM(219), t160957, SITE(99754)); t160957; });
(void)({ const Value t160958 = get(st6_69222, NM(1518), SITE(99755)); set(self, NM(1518), t160958, SITE(99756)); t160958; });
(void)({ const Value t160960 = ({ const Value t160959 = get(st6_69222, NM(85), SITE(99757)); truthy(t160959) ? t160959 : Value(4.6); }); set(self, NM(85), t160960, SITE(99758)); t160960; });
bool jump_69233 = (std::fabs(({ double t160961 = (num(s2_69224) - num(get(self, NM(103), SITE(99759)))); (t160961 - (num(v_69225) * dt_69231)); })) > (25.0 + (a2_69228 * 1.3)));
(void)({ const Value t160962 = time_69226; set(self, NM(507), t160962, SITE(99760)); t160962; });
Value here3_69234 = ({ const Value t160963 = w_69227; ({ const Value t160964[] = {s2_69224, ({ const Value t160965 = get(st6_69222, NM(174), SITE(99761)); truthy(t160965) ? t160965 : Value(0.0); })}; invoke(t160963, NM(81), SITE(99762), t160964, uint32_t(2)); }); });
{
Value y_69241 = ({ const Value t160966 = get(here3_69234, NM(1111), SITE(99763)); !t160966.none() ? t160966 : Value((truthy(get(here3_69234, NM(486), SITE(99764))) ? 1.0 : 0.0)); });
(void)({ Value t160969 = get(self, NM(219), SITE(99766)); ({ const double t160968 = ({ Value t160967 = get(here3_69234, NM(542), SITE(99765)); (num(t160967) * (1.0 - num(y_69241))); }); set(t160969, NM(729), Value(t160968), SITE(99767)); t160968; }); });
(void)({ Value t160971 = get(self, NM(219), SITE(99769)); ({ const double t160970 = (num(get(here3_69234, NM(542), SITE(99768))) * num(y_69241)); set(t160971, NM(486), Value(t160970), SITE(99770)); t160970; }); });
(void)({ Value t160973 = get(self, NM(219), SITE(99772)); ({ const Value t160972 = get(here3_69234, NM(608), SITE(99771)); set(t160973, NM(608), t160972, SITE(99773)); t160972; }); });
}
bool moto2_69235 = ({ const bool t160974 = equal(get(here3_69234, NM(670), SITE(99774)), TX(593)); set(self, NM(346), Value(t160974), SITE(99775)); t160974; });
(void)({ const Value t160977 = ({ const Value t160975 = w_69227; ({ const Value t160976[] = {s2_69224}; invoke(t160975, NM(661), SITE(99776), t160976, uint32_t(1)); }); }); set(self, NM(707), t160977, SITE(99777)); t160977; });
(void)({ const Value t160979 = ({ const Value t160978[] = {get(self, NM(707), SITE(99778)), Value(1.0)}; call(G.lanesOf_300, undefined, t160978, uint32_t(2)); }); set(self, NM(1517), t160979, SITE(99779)); t160979; });
(void)({ const Value t160980 = get(get(self, NM(1520), SITE(99780)), NM(863), SITE(99781)); ({ const Value t160981[] = {here3_69234, get(get(self, NM(219), SITE(99782)), NM(559), SITE(99783)), ({ Value t160983; t160983 = ({ const Value t160984 = w_69227; const Value t160985 = get(t160984, NM(93), SITE(99784)); if (t160985.none()) goto L160982; ({ const Value t160986[] = {s2_69224}; call(t160985, t160984, t160986, uint32_t(1)); }); }); L160982: t160983; })}; invoke(t160980, NM(2201), SITE(99785), t160981, uint32_t(3)); }); });
Value list5_69236 = ({ const Value t160987 = self; ({ const Value t160988[] = {here3_69234}; invoke(t160987, NM(3093), SITE(99786), t160988, uint32_t(1)); }); });
if ((!equal(list5_69236, get(get(self, NM(280), SITE(99787)), NM(117), SITE(99788))) || !(std::fabs(({ Value t160989 = get(st6_69222, NM(174), SITE(99789)); (num(t160989) - num(get(get(self, NM(280), SITE(99790)), NM(174), SITE(99791)))); })) < 0.02))) {
{
(void)({ const Value t160990 = list5_69236; set(get(self, NM(280), SITE(99792)), NM(117), t160990, SITE(99793)); t160990; });
(void)({ Value t160992 = get(self, NM(280), SITE(99795)); ({ const Value t160991 = get(st6_69222, NM(174), SITE(99794)); set(t160992, NM(174), t160991, SITE(99796)); t160991; }); });
(void)({ Value t160996 = get(self, NM(280), SITE(99801)); ({ const Value t160995 = ({ Value t160993 = get(get(w_69227, NM(104), SITE(99797)), NM(80), SITE(99798)); Value t160994 = get(self, NM(219), SITE(99799)); f930(list5_69236, t160993, t160994, get(here3_69234, NM(670), SITE(99800))); }); set(t160996, NM(779), t160995, SITE(99802)); t160995; }); });
}
}
Value base11_69237 = ({ const Value t160998 = ({ Value t160997 = get(get(self, NM(807), SITE(99803)), NM(643), SITE(99804)); element(t160997, get(here3_69234, NM(670), SITE(99805))); }); truthy(t160998) ? t160998 : Value(150.0); }); double busy3_69238 = ({ Value t161004 = ({ const Value t160999 = get(st6_69222, NM(87), SITE(99806)); !t160999.none() ? t160999 : Value(1.0); }); (num(t161004) * ({ double t161003 = ({ Value t161002 = ({ const Value t161001 = get(({ Value t161000 = get(get(w_69227, NM(104), SITE(99807)), NM(649), SITE(99808)); element(t161000, get(here3_69234, NM(623), SITE(99809))); }), NM(87), SITE(99810)); !t161001.none() ? t161001 : Value(1.0); }); (num(t161002) * num(get(get(self, NM(280), SITE(99811)), NM(779), SITE(99812)))); }); Jmax(t161003, (G.LEAST3_1852 / num(base11_69237))); })); }); double flow2_69239 = ((num(base11_69237) / 3600.0) * busy3_69238);
(void)({ const double t161005 = busy3_69238; set(self, NM(1141), Value(t161005), SITE(99813)); t161005; });
(void)({ const double t161007 = Jmax(0.0, num(({ const Value t161006 = get(st6_69222, NM(224), SITE(99814)); truthy(t161006) ? t161006 : Value(0.0); }))); set(self, NM(224), Value(t161007), SITE(99815)); t161007; });
Value lamps4_69240 = get(st6_69222, NM(197), SITE(99816));
(void)({ const bool t161008 = (((!!truthy(lamps4_69240) && !(less(get(lamps4_69240, NM(433), SITE(99817)), Value(0.05), 1) || less(get(lamps4_69240, NM(227), SITE(99818)), Value(0.05), 1))) && (less(get(st6_69222, NM(65), SITE(99819)), Value(0.35), 1) || !!truthy(get(here3_69234, NM(695), SITE(99820))))) && !truthy(get(st6_69222, NM(442), SITE(99821)))); set(self, NM(393), Value(t161008), SITE(99822)); t161008; });
(void)({ const bool t161009 = (equal(get(st6_69222, NM(449), SITE(99823)), Value(false)) && !truthy(get(st6_69222, NM(442), SITE(99824)))); set(self, NM(2373), Value(t161009), SITE(99825)); t161009; });
(void)({ const Value t161011 = (((a2_69228 < 3.0) && (dt_69231 < 2.0)) ? ({ Value t161010 = get(self, NM(2025), SITE(99826)); add(t161010, Value(Jmax(0.0, dt_69231))); }) : Value(0.0)); set(self, NM(2025), t161011, SITE(99827)); t161011; });
if (truthy(lamps4_69240)) {
{
if (((less(get(lamps4_69240, NM(227), SITE(99828)), Value(0.3), 1) && less(get(self, NM(227), SITE(99829)), Value(0.3), 2)) && !truthy(get(st6_69222, NM(442), SITE(99830))))) {
(void)({ const Value t161012 = get(self, NM(1454), SITE(99831)); invoke(t161012, NM(399), SITE(99832), nullptr, uint32_t(0)); });
}
(void)({ const Value t161014 = ({ const Value t161013 = get(lamps4_69240, NM(227), SITE(99833)); truthy(t161013) ? t161013 : Value(0.0); }); set(self, NM(227), t161014, SITE(99834)); t161014; });
}
}
if ((((dt_69231 < 0.0) || (dt_69231 > 2.0)) || jump_69233)) {
{
bool stood2_69242 = ((!first4_69223 && !jump_69233) && (dt_69231 > 0.0));
(void)({ const double t161015 = 0.0; set(get(self, NM(117), SITE(99835)), NM(82), Value(t161015), SITE(99836)); t161015; });
(void)({ const double t161016 = Jmod(((std::fabs(Jround(num(s2_69224))) * 7.0) + Jround(num(time_69226))), 100000.0); set(self, NM(126), Value(t161016), SITE(99837)); t161016; });
(void)(dt_69231 = 0.0);
(void)({ const Value t161018 = ({ const Value t161017 = v_69225; set(self, NM(296), t161017, SITE(99838)); t161017; }); set(self, NM(429), t161018, SITE(99839)); t161018; });
(void)({ const Value t161019 = get(self, NM(765), SITE(99840)); invoke(t161019, NM(1398), SITE(99841), nullptr, uint32_t(0)); });
(void)({ const Value t161020 = get(self, NM(1064), SITE(99842)); invoke(t161020, NM(1398), SITE(99843), nullptr, uint32_t(0)); });
(void)({ const Value t161021 = get(self, NM(1194), SITE(99844)); invoke(t161021, NM(1398), SITE(99845), nullptr, uint32_t(0)); });
(void)({ const Value t161022 = get(self, NM(833), SITE(99846)); invoke(t161022, NM(1398), SITE(99847), nullptr, uint32_t(0)); });
(void)({ const Value t161023 = get(self, NM(1520), SITE(99848)); invoke(t161023, NM(1398), SITE(99849), nullptr, uint32_t(0)); });
(void)({ const Value t161024 = get(self, NM(15), SITE(99850)); invoke(t161024, NM(1398), SITE(99851), nullptr, uint32_t(0)); });
(void)({ const Value t161025 = get(self, NM(3036), SITE(99852)); invoke(t161025, NM(1398), SITE(99853), nullptr, uint32_t(0)); });
(void)({ const double t161026 = 0.0; set(self, NM(1163), Value(t161026), SITE(99854)); t161026; });
(void)({ const bool t161027 = false; set(self, NM(1892), Value(t161027), SITE(99855)); t161027; });
(void)({ Value t161029 = get(self, NM(1520), SITE(99857)); ({ const bool t161028 = !!truthy(get(st6_69222, NM(1520), SITE(99856))); set(t161029, NM(220), Value(t161028), SITE(99858)); t161028; }); });
(void)({ const double t161032 = ({ const double t161031 = ({ const double t161030 = 0.0; set(self, NM(1592), Value(t161030), SITE(99859)); t161030; }); set(self, NM(809), Value(t161031), SITE(99860)); t161031; }); set(self, NM(143), Value(t161032), SITE(99861)); t161032; });
(void)({ const double t161033 = 99.0; set(self, NM(1322), Value(t161033), SITE(99862)); t161033; });
double q0_69243 = (num(v_69225) * 8.0); Value per_69244 = ({ const Value t161034 = self; ({ const Value t161035[] = {here3_69234}; invoke(t161034, NM(2174), SITE(99863), t161035, uint32_t(1)); }); });
(void)({ const double t161036 = (num(s2_69224) - q0_69243); set(self, NM(103), Value(t161036), SITE(99864)); t161036; });
if (!stood2_69242) {
(void)({ const double t161037 = ((a2_69228 < 0.5) ? 2.0 : 0.0); set(self, NM(1931), Value(t161037), SITE(99865)); t161037; });
}
(void)({ const bool t161038 = !!truthy(get(self, NM(1931), SITE(99866))); set(self, NM(271), Value(t161038), SITE(99867)); t161038; });
if (truthy(({ const Value t161039 = get(self, NM(271), SITE(99868)); !truthy(t161039) ? t161039 : Value(!truthy(get(st6_69222, NM(442), SITE(99869)))); }))) {
{
(void)({ const bool t161040 = equal(get(st6_69222, NM(83), SITE(99870)), Value(15.0)); set(self, NM(850), Value(t161040), SITE(99871)); t161040; });
Value I2_69247 = ({ const Value t161041 = self; ({ const Value t161042[] = {s2_69224, v_69225}; invoke(t161041, NM(1986), SITE(99872), t161042, uint32_t(2)); }); });
(void)({ const bool t161043 = false; set(self, NM(3045), Value(t161043), SITE(99873)); t161043; });
(void)({ const double t161048 = ({ const double t161047 = ({ Value t161046 = ({ const Value t161044 = self; ({ const Value t161045[] = {s2_69224, v_69225}; invoke(t161044, NM(3105), SITE(99874), t161045, uint32_t(2)); }); }); Jmax(num(t161046), num((truthy(I2_69247) ? element(I2_69247, 0.0) : Value((-9.0))))); }); set(self, NM(809), Value(t161047), SITE(99875)); t161047; }); set(self, NM(143), Value(t161048), SITE(99876)); t161048; });
}
}
if (truthy(flow2_69239)) {
{
for (Walk t161049(listed({Value((-1.0)), Value(1.0)})); t161049.next();) { Value dir_69248 = t161049.now();
{ double q2_69249 = ({ double t161051 = (num(s2_69224) - 130.0); (t161051 - (less(dir_69248, Value(0.0), 0) ? 0.0 : q0_69243)); });
for (; ({ double t161053 = q2_69249; less(Value(t161053), ({ Value t161052 = add(add(s2_69224, get(self, NM(57), SITE(99877))), Value(40.0)); add(t161052, Value((less(dir_69248, Value(0.0), 0) ? (num(per_69244) * 8.0) : 0.0))); }), 0); }); (void)(q2_69249 = (q2_69249 + 14.0))) {
if (({ Value t161055 = ({ const Value t161054 = self; invoke(t161054, NM(1391), SITE(99878), nullptr, uint32_t(0)); }); less(t161055, Value(((flow2_69239 / num(per_69244)) * 14.0)), 0); })) {
(void)({ const Value t161056 = self; ({ const Value t161057[] = {Value(q2_69249), dir_69248, ({ const Value t161058 = w_69227; ({ const Value t161059[] = {Value(q2_69249), Value(0.0)}; invoke(t161058, NM(81), SITE(99879), t161059, uint32_t(2)); }); }), Value(0.0), get(st6_69222, NM(1518), SITE(99880))}; invoke(t161056, NM(307), SITE(99881), t161057, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_69250 = (num(lengthOf(get(self, NM(117), SITE(99882)), SITE(99883))) - 1.0);
for (; (i_69250 >= 0.0); (i_69250 = (i_69250 - 1.0))) {
if ((less(get(({ Value t161061 = get(self, NM(117), SITE(99884)); element(t161061, i_69250); }), NM(370), SITE(99885)), Value(0.0), 1) && (std::fabs(({ Value t161063 = get(({ Value t161062 = get(self, NM(117), SITE(99886)); element(t161062, i_69250); }), NM(103), SITE(99887)); (num(t161063) - num(get(self, NM(103), SITE(99888)))); })) < 16.0))) {
(void)({ const Value t161064 = get(self, NM(117), SITE(99889)); ({ const Value t161065[] = {Value(i_69250), Value(1.0)}; invoke(t161064, NM(540), SITE(99890), t161065, uint32_t(2)); }); });
}
} }
Value calm2_69245 = lengthOf(get(self, NM(1457), SITE(99891)), SITE(99892)); Value quiet4_69246 = get(get(self, NM(1454), SITE(99893)), NM(2349), SITE(99894));
(void)({ const double t161066 = 1000000000000.0; set(get(self, NM(1454), SITE(99895)), NM(2349), Value(t161066), SITE(99896)); t161066; });
{ double t_69251 = 8.0;
for (; (t_69251 > 0.000001); (void)(t_69251 = (t_69251 - 0.05))) {
(void)({ const Value t161068 = self; ({ const Value t161069[] = {Value(0.05), Value((num(s2_69224) - (num(v_69225) * Jmax(0.0, (t_69251 - 0.05))))), v_69225, here3_69234, Value(moto2_69235), Value(0.0), R6_69229, Value(back6_69230), st6_69222, Value(true)}; invoke(t161068, NM(1315), SITE(99897), t161069, uint32_t(10)); }); });
} }
(void)({ const Value t161070 = quiet4_69246; set(get(self, NM(1454), SITE(99898)), NM(2349), t161070, SITE(99899)); t161070; });
(void)({ Value t161072 = get(self, NM(1457), SITE(99902)); ({ const double t161071 = Jmin(num(calm2_69245), num(lengthOf(get(self, NM(1457), SITE(99900)), SITE(99901)))); set(t161072, NM(82), Value(t161071), SITE(99903)); t161071; }); });
}
}
if ((dt_69231 > 0.0)) {
(void)({ const Value t161080 = ({ Value t161079 = ({ const Value t161073 = get(self, NM(1163), SITE(99904)); truthy(t161073) ? t161073 : Value(0.0); }); add(t161079, Value(({ double t161078 = ({ Value t161077 = ({ const Value t161074[] = {Value(({ double t161075 = (num(v_69225) - num(get(self, NM(429), SITE(99905)))); (t161075 / dt_69231); })), Value((-12.0)), Value(12.0)}; call(G.clamp4_264, undefined, t161074, uint32_t(3)); }); (num(t161077) - num(({ const Value t161076 = get(self, NM(1163), SITE(99906)); truthy(t161076) ? t161076 : Value(0.0); }))); }); (t161078 * Jmin(1.0, (dt_69231 * 4.0))); }))); }); set(self, NM(1163), t161080, SITE(99907)); t161080; });
}
{ double left_69252 = Jmin(dt_69231, 1.0);
for (; (left_69252 > 0.0); (void)(left_69252 = (left_69252 - 0.05))) {
(void)({ const Value t161082 = self; ({ const Value t161083[] = {Value(Jmin(0.05, left_69252)), Value((num(s2_69224) - (num(v_69225) * Jmax(0.0, (left_69252 - 0.05))))), v_69225, here3_69234, Value(moto2_69235), Value(flow2_69239), R6_69229, Value(back6_69230), st6_69222}; invoke(t161082, NM(1315), SITE(99908), t161083, uint32_t(9)); }); });
} }
(void)({ const Value t161084 = get(self, NM(833), SITE(99909)); ({ const Value t161085[] = {Value(Jmin(dt_69231, 1.0)), s2_69224, v_69225, R6_69229, Value(back6_69230)}; invoke(t161084, NM(655), SITE(99910), t161085, uint32_t(5)); }); });
(void)({ const Value t161086 = s2_69224; set(self, NM(103), t161086, SITE(99911)); t161086; });
(void)({ const Value t161087 = v_69225; set(self, NM(296), t161087, SITE(99912)); t161087; });
(void)({ const Value t161088 = v_69225; set(self, NM(429), t161088, SITE(99913)); t161088; });
(void)({ const Value t161089 = get(self, NM(765), SITE(99914)); ({ const Value t161090[] = {st6_69222}; invoke(t161089, NM(2198), SITE(99915), t161090, uint32_t(1)); }); });
return self;
}
// soft42 57112
Value f10929(Value h4_69842, double r4_69843, double long4_69844) { 
double a2_69845 = (less(({ const Value t162882[] = {Value(20.0)}; call(h4_69842, undefined, t162882, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double b_69846 = (less(({ const Value t162883[] = {Value(21.0)}; call(h4_69842, undefined, t162883, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
return listed({Value(0.0), Value(0.0), Value((r4_69843 * 0.74)), Value(((r4_69843 * 0.74) * long4_69844)), Value(((a2_69845 * r4_69843) * (0.3 + (0.3 * num(({ const Value t162884[] = {Value(22.0)}; call(h4_69842, undefined, t162884, uint32_t(1)); })))))), Value((((b_69846 * r4_69843) * long4_69844) * (0.42 + (0.2 * num(({ const Value t162885[] = {Value(23.0)}; call(h4_69842, undefined, t162885, uint32_t(1)); })))))), Value((r4_69843 * (0.42 + (0.2 * num(({ const Value t162886[] = {Value(24.0)}; call(h4_69842, undefined, t162886, uint32_t(1)); })))))), Value(((r4_69843 * long4_69844) * (0.36 + (0.2 * num(({ const Value t162887[] = {Value(25.0)}; call(h4_69842, undefined, t162887, uint32_t(1)); })))))), Value((((-a2_69845) * r4_69843) * (0.35 + (0.3 * num(({ const Value t162888[] = {Value(26.0)}; call(h4_69842, undefined, t162888, uint32_t(1)); })))))), Value(((((-b_69846) * r4_69843) * long4_69844) * (0.4 + (0.25 * num(({ const Value t162889[] = {Value(27.0)}; call(h4_69842, undefined, t162889, uint32_t(1)); })))))), Value((r4_69843 * (0.36 + (0.22 * num(({ const Value t162890[] = {Value(28.0)}; call(h4_69842, undefined, t162890, uint32_t(1)); })))))), Value(((r4_69843 * long4_69844) * (0.34 + (0.2 * num(({ const Value t162891[] = {Value(29.0)}; call(h4_69842, undefined, t162891, uint32_t(1)); })))))), Value((((a2_69845 * r4_69843) * 0.2) * num(({ const Value t162892[] = {Value(30.0)}; call(h4_69842, undefined, t162892, uint32_t(1)); })))), Value(((((-b_69846) * r4_69843) * long4_69844) * (0.75 + (0.15 * num(({ const Value t162893[] = {Value(31.0)}; call(h4_69842, undefined, t162893, uint32_t(1)); })))))), Value((r4_69843 * 0.3)), Value(((r4_69843 * long4_69844) * 0.26))});
}
// laugh 57555
Value w11049(const Call& c) { Globals& G = *now_; (void)c;     Value t_70269 = c[0]; 
return made(SHAPE(1706), {Value((0.1 + (0.1 * num(({ const Value t163622[] = {({ const Value t163623[] = {Value((num(t_70269) * 6.0))}; call(G.sin4_1932, undefined, t163623, uint32_t(1)); })}; call(G.abs3_1934, undefined, t163622, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t163624[] = {Value((num(t_70269) * 12.0))}; call(G.sin4_1932, undefined, t163624, uint32_t(1)); })))))});
}
// cuffing 57565
Value w11056(const Call& c) { Globals& G = *now_; (void)c;     Value t_70277 = c[0]; 
return made(SHAPE(714), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t163631[] = {Value((num(t_70277) * 6.0))}; call(G.sin4_1932, undefined, t163631, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// function 63459
Value w11325(const Call& c) { (void)c;   const double gone2_71272 = num(c.fn->held_()[0]);  Value e_71273 = c[0]; 
return Value(less(get(e_71273, NM(81), SITE(104040)), Value((gone2_71272 - 0.4)), 1));
}
// pieces 63532
Value w11332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_71308 = c[0]; Value i_71309 = c[1]; 
return ({ const Value t166551 = get(self, NM(117), SITE(104109)); ({ const Value t166552[] = {Value(function(w11333, "", 1, {i_71309, K2_71308}, 2))}; invoke(t166551, NM(16), SITE(104110), t166552, uint32_t(1)); }); });
}
// beastBy 63940
Value w11348(const Call& c) { (void)c;     Value kind3_71365 = c[0]; Value t166684 = c[1]; if (t166684.undef()) t166684 = Value(object()); Value o_71366 = t166684; 
return Value(function(w11349, "", 1, {o_71366, kind3_71365}, 0));
}
// function 63948
Value w11350(const Call& c) { (void)c;   const Value s2_71369 = c.fn->held_()[0]; const Value a2_71370 = c.fn->held_()[1]; const double gap3_71374 = num(c.fn->held_()[2]); const Value b_71371 = c.fn->held_()[3];  Value c2_71378 = c[0]; Value i_71379 = c[1]; 
(void)({ const Value t166755 = (less(s2_71369, Value(0.0), 1) ? Value(({ double t166753 = (num(a2_71370) - 1.0); (t166753 - (num(i_71379) * gap3_71374)); })) : ({ Value t166754 = add(b_71371, Value(1.0)); add(t166754, Value((num(i_71379) * gap3_71374))); })); set(c2_71378, NM(7), t166755, SITE(104268)); t166755; });
return undefined;
}
// side 70236
Value w11566(const Call& c) { Globals& G = *now_; (void)c;   const Value g_72017 = c.fn->held_()[0]; const bool near14_72020 = truthy(c.fn->held_()[1]);   
double w_72021 = ((num(({ const Value t170106[] = {g_72017}; call(G.width_1758, undefined, t170106, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t170109 = f11563(g_72017); add(Value(t170109), (near14_72020 ? Value((-num(({ const Value t170107[] = {Value(1.35), Value(w_72021)}; call(G.max9_2213, undefined, t170107, uint32_t(2)); })))) : ({ const Value t170108[] = {Value(1.45), Value(w_72021)}; call(G.max9_2213, undefined, t170108, uint32_t(2)); }))); });
}
// function 70528
Value w11603(const Call& c) { (void)c;     Value S44_72134 = c[0]; 
return Value(!truthy(get(get(S44_72134, NM(1112), SITE(107243)), NM(459), SITE(107244))));
}
// function 70595
Value w11615(const Call& c) { (void)c;     Value S44_72172 = c[0]; 
return Value(less(get(get(S44_72172, NM(1112), SITE(107337)), NM(61), SITE(107338)), Value(1.0), 1));
}
// function 70624
Value w11621(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r4_72179 = c.fn->held_()[0]; const Value only2_72180 = c.fn->held_()[1];  Value p_72191 = c[0]; 
return ({ const Value t170790 = ({ const Value t170787 = ({ const bool t170784 = equal(get(p_72191, NM(61), SITE(107416)), r4_72179); !t170784 ? Value(t170784) : ({ const bool t170783 = !truthy(only2_72180); t170783 ? Value(t170783) : ({ const Value t170781 = only2_72180; ({ const Value t170782[] = {get(p_72191, NM(80), SITE(107417))}; invoke(t170781, NM(84), SITE(107418), t170782, uint32_t(1)); }); }); }); }); !truthy(t170787) ? t170787 : ({ const Value t170785 = self; ({ const Value t170786[] = {p_72191}; invoke(t170785, NM(2941), SITE(107419), t170786, uint32_t(1)); }); }); }); !truthy(t170790) ? t170790 : Value(!truthy(({ const Value t170788 = get(self, NM(3166), SITE(107420)); ({ const Value t170789[] = {Value(function(w11622, "", 1, {p_72191}, 2))}; invoke(t170788, NM(73), SITE(107421), t170789, uint32_t(1)); }); }))); });
}
// skateboard 71180
Value w11732(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72773 = c[0]; Value a2_72774 = c[1]; Value x_72775 = c[2]; Value y_72776 = c[3]; Value m3_72777 = c[4]; Value t_72778 = c[5]; 
Value P15_72779 = ({ const Value t171707[] = {K2_72773, a2_72774, x_72775, y_72776, m3_72777}; call(G.pen2_2236, undefined, t171707, uint32_t(5)); });
(void)({ const Value t171708 = P15_72779; ({ const Value t171709[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t171710[] = {TX(891)}; call(t_72778, undefined, t171710, uint32_t(1)); }), Value(0.035)}; invoke(t171708, NM(49), SITE(108036), t171709, uint32_t(3)); }); });
(void)({ const Value t171711 = P15_72779; ({ const Value t171712[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t171713[] = {TX(654)}; call(t_72778, undefined, t171713, uint32_t(1)); }), Value(false)}; invoke(t171711, NM(349), SITE(108037), t171712, uint32_t(5)); }); });
(void)({ const Value t171714 = P15_72779; ({ const Value t171715[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t171716[] = {TX(654)}; call(t_72778, undefined, t171716, uint32_t(1)); }), Value(false)}; invoke(t171714, NM(349), SITE(108038), t171715, uint32_t(5)); }); });
return undefined;
}
// constructor 72508
Value w11782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_73100 = c[0]; 
(void)({ const Value t172645 = w_73100; set(self, NM(4), t172645, SITE(108713)); t172645; });
(void)({ const Value t172646 = null; set(self, NM(174), t172646, SITE(108714)); t172646; });
(void)({ const double t172647 = 0.0; set(self, NM(103), Value(t172647), SITE(108715)); t172647; });
(void)({ const double t172648 = 0.0; set(self, NM(296), Value(t172648), SITE(108716)); t172648; });
(void)({ const Value t172649 = construct(global(NM(653), SITE(108717)), nullptr, uint32_t(0)); set(self, NM(780), t172649, SITE(108718)); t172649; });
(void)({ const Value t172650 = construct(global(NM(653), SITE(108719)), nullptr, uint32_t(0)); set(self, NM(862), t172650, SITE(108720)); t172650; });
(void)({ const Value t172651 = construct(global(NM(653), SITE(108721)), nullptr, uint32_t(0)); set(self, NM(1037), t172651, SITE(108722)); t172651; });
(void)({ const double t172652 = 0.0; set(self, NM(1580), Value(t172652), SITE(108723)); t172652; });
(void)({ const double t172653 = 0.0; set(self, NM(65), Value(t172653), SITE(108724)); t172653; });
return self;
}
// extinguisher 72946
Value w11849(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_2472;
}
// lot 74358
Value w11974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73987 = c[0]; 
Value q2_73988 = ({ const Value t174068 = get(self, NM(1317), SITE(109330)); ({ const Value t174069[] = {id_73987}; invoke(t174068, NM(75), SITE(109331), t174069, uint32_t(1)); }); });
if ((!truthy(q2_73988) || ({ Value t174070 = get(q2_73988, NM(126), SITE(109332)); less(t174070, Value((num(get(self, NM(610), SITE(109333))) - 1.0)), 0); }))) {
(void)({ const Value t174071 = get(self, NM(1317), SITE(109334)); ({ const Value t174072[] = {id_73987, (q2_73988 = made(SHAPE(1843), {Value(0.0), Value((-1.0)), Value(1.0), Value(false), Value(0.0), Value(0.0), Value(false)}))}; invoke(t174071, NM(76), SITE(109335), t174072, uint32_t(2)); }); });
}
(void)({ Value t174074 = q2_73988; ({ const Value t174073 = get(self, NM(610), SITE(109336)); set(t174074, NM(126), t174073, SITE(109337)); t174073; }); });
return q2_73988;
}
// turn 75247
Value w12005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_74146 = c[0]; Value seconds_74147 = c[1]; 
(void)({ const double t174654 = 0.0; set(self, NM(3200), Value(t174654), SITE(110000)); t174654; });
if (equal(name_74146, get(self, NM(219), SITE(110001)))) {
{
if ((!truthy(seconds_74147) && less(get(self, NM(125), SITE(110002)), Value(1.0), 0))) {
{
(void)({ const double t174655 = 1.0; set(self, NM(125), Value(t174655), SITE(110003)); t174655; });
(void)({ const bool t174656 = true; set(self, NM(1398), Value(t174656), SITE(110004)); t174656; });
}
}
return undefined;
}
}
Value from4_74148 = get(self, NM(219), SITE(110005));
(void)({ const Value t174657 = from4_74148; set(self, NM(1313), t174657, SITE(110006)); t174657; });
(void)({ const Value t174658 = name_74146; set(self, NM(219), t174658, SITE(110007)); t174658; });
(void)({ const double t174659 = (truthy(seconds_74147) ? 0.0 : 1.0); set(self, NM(125), Value(t174659), SITE(110008)); t174659; });
(void)({ const Value t174661 = ({ const Value t174660 = seconds_74147; truthy(t174660) ? t174660 : Value(1.0); }); set(self, NM(604), t174661, SITE(110009)); t174661; });
(void)({ const double t174662 = 0.0; set(self, NM(1245), Value(t174662), SITE(110010)); t174662; });
(void)({ const double t174664 = (truthy(seconds_74147) ? ({ Value t174663 = get(self, NM(1164), SITE(110011)); Jmax(num(t174663), (less(seconds_74147, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(1164), Value(t174664), SITE(110012)); t174664; });
if (!truthy(seconds_74147)) {
(void)({ const bool t174665 = true; set(self, NM(1398), Value(t174665), SITE(110013)); t174665; });
}
return undefined;
}
// pick 75280
Value w12007(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_74155 = c[0]; 
double r4_74156 = ({ Value t174676 = ({ const Value t174673 = self; invoke(t174673, NM(1391), SITE(110024), nullptr, uint32_t(0)); }); (num(t174676) * num(({ const Value t174674 = l_74155; ({ const Value t174675[] = {Value(function(w12008, "", 2, {}, 2)), Value(0.0)}; invoke(t174674, NM(132), SITE(110025), t174675, uint32_t(2)); }); }))); });
for (Walk t174677(l_74155); t174677.next();) { Value e_74159 = t174677.now();
if (((r4_74156 = ({ double t174678 = r4_74156; (t174678 - num(element(e_74159, 1.0))); })) <= 0.0)) {
return element(e_74159, 0.0);
}
}
return ({ Value t174680; t174680 = ({ const Value t174681 = element(l_74155, 0.0); if (t174681.none()) goto L174679; element(t174681, 0.0); }); L174679: t174680; });
}
// course 75313
Value w12016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74175 = c[0]; Value rate_74176 = c[1]; 
double w_74177 = ({ double t174717 = (num(dt_74175) / 3600.0); (t174717 * num(({ const Value t174716[] = {rate_74176, Value(6.0), Value(16.0)}; call(G.clamp4_264, undefined, t174716, uint32_t(3)); }))); });
(void)({ const Value t174718 = self; const Value t174720 = get(t174718, NM(3199), SITE(110050)); const Value t174721 = add(t174720, Value(w_74177)); set(t174718, NM(3199), t174721, SITE(110051)); t174721; });
if (({ Value t174722 = get(self, NM(3199), SITE(110052)); less(t174722, get(self, NM(113), SITE(110053)), 0); })) {
{
if ((((equal(get(self, NM(219), SITE(110054)), TX(12034)) || equal(get(self, NM(219), SITE(110055)), TX(12035))) && !truthy(({ const Value t174723 = self; ({ const Value t174724[] = {get(self, NM(219), SITE(110056))}; invoke(t174723, NM(2941), SITE(110057), t174724, uint32_t(1)); }); }))) && less(get(self, NM(125), SITE(110058)), Value(1.0), 3))) {
(void)({ const double t174726 = ({ Value t174725 = get(self, NM(113), SITE(110059)); Jmin(num(t174725), num(add(get(self, NM(3199), SITE(110060)), Value(0.4)))); }); set(self, NM(113), Value(t174726), SITE(110061)); t174726; });
}
return undefined;
}
}
Value k_74178 = ({ const Value t174727 = self; invoke(t174727, NM(2707), SITE(110062), nullptr, uint32_t(0)); }); Value c2_74179 = ({ const Value t174728 = element(G.COURSE_2376, k_74178); truthy(t174728) ? t174728 : get(G.COURSE_2376, NM(3208), SITE(110063)); }); double come_74180 = ({ double t174731 = ({ Value t174730 = get(c2_74179, NM(3141), SITE(110064)); (num(t174730) * (0.8 + (0.5 * num(({ const Value t174729 = self; invoke(t174729, NM(1391), SITE(110065), nullptr, uint32_t(0)); }))))); }); (t174731 * ((equal(get(self, NM(219), SITE(110066)), TX(12034)) || equal(get(self, NM(219), SITE(110067)), TX(12035))) ? 0.8 : 1.0)); });
(void)({ const Value t174737 = ({ Value t174736 = ({ Value t174732 = add(get(self, NM(3199), SITE(110068)), Value(come_74180)); add(t174732, get(c2_74179, NM(60), SITE(110069))); }); add(t174736, Value(({ double t174735 = ({ Value t174733 = get(c2_74179, NM(129), SITE(110070)); (num(t174733) - num(get(c2_74179, NM(60), SITE(110071)))); }); (t174735 * num(({ const Value t174734 = self; invoke(t174734, NM(1391), SITE(110072), nullptr, uint32_t(0)); }))); }))); }); set(self, NM(113), t174737, SITE(110073)); t174737; });
(void)({ const Value t174738 = self; ({ const Value t174739[] = {k_74178, Value(((come_74180 * 3600.0) / num(({ const Value t174740[] = {rate_74176, Value(6.0), Value(16.0)}; call(G.clamp4_264, undefined, t174740, uint32_t(3)); }))))}; invoke(t174738, NM(610), SITE(110074), t174739, uint32_t(2)); }); });
return undefined;
}
// washing 76110
Value w12075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74493 = c[0]; Value e_74494 = c[1]; Value c2_74495 = c[2]; Value P15_74496 = c[3]; Value t_74497 = c[4]; 
double f3_74498 = std::sin(num(({ double t175889 = (num(t_74497) * 9.0); add(Value(t175889), get(e_74494, NM(80), SITE(111091))); }))); double g_74499 = std::sin((num(t_74497) * 6.3));
(void)({ const Value t175890 = c2_74495; ({ const Value t175891[] = {Value(({ double t175892 = (0.5 * std::sin((num(t_74497) * 2.1))); (t175892 + ((num(t_74497) * num(get(e_74494, NM(412), SITE(111092)))) * 0.25)); }))}; invoke(t175890, NM(279), SITE(111093), t175891, uint32_t(1)); }); });
(void)({ const Value t175893 = self; ({ const Value t175894[] = {c2_74495, P15_74496, Value(double(i32((num(get(e_74494, NM(1206), SITE(111094))) * 5.0)) | i32(0.0))), Value(f3_74498), Value(g_74499)}; invoke(t175893, NM(3231), SITE(111095), t175894, uint32_t(5)); }); });
return undefined;
}
// function 76709
Value w12119(const Call& c) { (void)c;   const Value K2_74712 = c.fn->held_()[0];  Value i_74720 = c[0]; 
return Value((equal(get(i_74720, NM(83), SITE(111767)), TX(54)) && (std::fabs(({ Value t176811 = get(i_74720, NM(103), SITE(111768)); (num(t176811) - num(get(K2_74712, NM(1077), SITE(111769)))); })) < 95.0)));
}
// some2 77247
double f12168(Value X_75084, Value world_75040) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t177620[] = {get(world_75040, NM(516), SITE(112470)), Value(2116.0), Value(Jround(num(X_75084)))}; call(G.hash_268, undefined, t177620, uint32_t(3)); }))));
}
Value w12168(const Call& c) { (void)c; const Value world_75040 = c.fn->held_()[0]; return Value(f12168(c[0], world_75040)); }
// gearbox 78245
Value w12243(const Call& c) { Globals& G = *now_; (void)c;     Value p_75908 = c[0]; Value t178937 = c[1]; if (t178937.undef()) t178937 = Value(object()); Value s2_75909 = t178937; 
if (truthy(get(s2_75909, NM(661), SITE(113528)))) {
{
(void)({ const Value t178938 = p_75908; ({ const Value t178939[] = {TX(12095), ({ const Value t178940 = p_75908; ({ const Value t178941[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(12096)}), listed({Value(1.0), TX(1839)})}; invoke(t178940, NM(127), SITE(113529), t178941, uint32_t(6)); }); })}; invoke(t178938, NM(473), SITE(113530), t178939, uint32_t(2)); }); });
(void)({ const Value t178942 = p_75908; ({ const Value t178943[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1832)}; invoke(t178942, NM(171), SITE(113531), t178943, uint32_t(4)); }); });
(void)({ const Value t178944 = p_75908; ({ const Value t178945[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1836)}; invoke(t178944, NM(171), SITE(113532), t178945, uint32_t(4)); }); });
(void)({ const Value t178946 = p_75908; ({ const Value t178947[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1843)}; invoke(t178946, NM(61), SITE(113533), t178947, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t178948 = p_75908; ({ const Value t178949[] = {TX(12097), ({ const Value t178950 = p_75908; ({ const Value t178951[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(12096)}), listed({Value(1.0), TX(1839)})}; invoke(t178950, NM(127), SITE(113534), t178951, uint32_t(6)); }); })}; invoke(t178948, NM(473), SITE(113535), t178949, uint32_t(2)); }); });
(void)({ const Value t178952 = p_75908; ({ const Value t178953[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL4_2430}; invoke(t178952, NM(61), SITE(113536), t178953, uint32_t(5)); }); });
for (Walk t178954(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t178954.next();) { Value a2_75910 = t178954.now();
(void)({ const Value t178955 = p_75908; ({ const Value t178956[] = {listed({listed({a2_75910, Value(0.09)}), listed({a2_75910, Value(0.28)})}), TX(12098), Value(0.01)}; invoke(t178955, NM(117), SITE(113537), t178956, uint32_t(3)); }); });
}
(void)({ const Value t178957 = p_75908; ({ const Value t178958[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1843)}; invoke(t178957, NM(61), SITE(113538), t178958, uint32_t(5)); }); });
(void)({ const Value t178959 = p_75908; ({ const Value t178960[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL4_2430, Value(0.016)}; invoke(t178959, NM(496), SITE(113539), t178960, uint32_t(3)); }); });
(void)({ const Value t178961 = p_75908; ({ const Value t178962[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK6_2435}; invoke(t178961, NM(171), SITE(113540), t178962, uint32_t(4)); }); });
}
}
if (truthy(get(s2_75909, NM(137), SITE(113541)))) {
{
double X_75911 = (truthy(get(s2_75909, NM(661), SITE(113542))) ? 0.2 : 0.3);
(void)({ const Value t178963 = p_75908; ({ const Value t178964[] = {Value(X_75911), Value(0.16), Value(0.045), Value(0.035), G.STEEL4_2430}; invoke(t178963, NM(61), SITE(113543), t178964, uint32_t(5)); }); });
}
}
return undefined;
}
// vice 78349
Value w12255(const Call& c) { Globals& G = *now_; (void)c;     Value p_75953 = c[0]; 
(void)({ const Value t179107 = p_75953; ({ const Value t179108[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5932)}; invoke(t179107, NM(61), SITE(113617), t179108, uint32_t(5)); }); });
(void)({ const Value t179109 = p_75953; ({ const Value t179110[] = {TX(12113), TX(1837)}; invoke(t179109, NM(473), SITE(113618), t179110, uint32_t(2)); }); });
(void)({ const Value t179111 = p_75953; ({ const Value t179112[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(1837)}; invoke(t179111, NM(61), SITE(113619), t179112, uint32_t(5)); }); });
(void)({ const Value t179113 = p_75953; ({ const Value t179114[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL4_2430, Value(0.02)}; invoke(t179113, NM(496), SITE(113620), t179114, uint32_t(3)); }); });
(void)({ const Value t179115 = p_75953; ({ const Value t179116[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL4_2430, Value(0.012)}; invoke(t179115, NM(117), SITE(113621), t179116, uint32_t(3)); }); });
(void)({ const Value t179117 = p_75953; ({ const Value t179118[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL4_2430}; invoke(t179117, NM(61), SITE(113622), t179118, uint32_t(5)); }); });
(void)({ const Value t179119 = p_75953; ({ const Value t179120[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL4_2430}; invoke(t179119, NM(61), SITE(113623), t179120, uint32_t(5)); }); });
return undefined;
}
// television 78450
Value w12267(const Call& c) { Globals& G = *now_; (void)c;     Value p_75990 = c[0]; Value s2_75991 = c[1]; 
(void)({ const Value t179264 = p_75990; ({ const Value t179265[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(4024)}; invoke(t179264, NM(61), SITE(113701), t179265, uint32_t(5)); }); });
(void)({ const Value t179266 = p_75990; ({ const Value t179267[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t179268 = p_75990; ({ const Value t179269[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(12145)}), listed({Value(1.0), TX(12146)})}; invoke(t179268, NM(127), SITE(113702), t179269, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t179266, NM(61), SITE(113703), t179267, uint32_t(7)); }); });
(void)({ const Value t179270 = p_75990; ({ const Value t179271[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5909), Value(1.0), Value(0.04)}; invoke(t179270, NM(61), SITE(113704), t179271, uint32_t(7)); }); });
for (Walk t179272(listed({Value(0.37), Value(0.28)})); t179272.next();) { Value y_75992 = t179272.now();
{
(void)({ const Value t179273 = p_75990; ({ const Value t179274[] = {Value(0.53), y_75992, Value(0.026), TX(12147)}; invoke(t179273, NM(171), SITE(113705), t179274, uint32_t(4)); }); });
(void)({ const Value t179275 = p_75990; ({ const Value t179276[] = {listed({listed({Value(0.53), y_75992}), listed({Value(0.53), add(y_75992, Value(0.02))})}), G.BLACK6_2435, Value(0.008)}; invoke(t179275, NM(117), SITE(113706), t179276, uint32_t(3)); }); });
}
}
{ double n3_75993 = 0.0;
for (; (n3_75993 < 5.0); (n3_75993 = (n3_75993 + 1.0))) {
(void)({ const Value t179278 = p_75990; ({ const Value t179279[] = {listed({listed({Value(0.495), Value((0.1 + (n3_75993 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_75993 * 0.025)))})}), TX(4024), Value(0.008)}; invoke(t179278, NM(117), SITE(113707), t179279, uint32_t(3)); }); });
} }
for (Walk t179280(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t179280.next();) { Value e_75994 = t179280.now();
{
(void)({ const Value t179281 = p_75990; ({ const Value t179282[] = {listed({listed({Value(0.31), Value(0.47)}), e_75994}), TX(12148), Value(0.01)}; invoke(t179281, NM(117), SITE(113708), t179282, uint32_t(3)); }); });
(void)({ const Value t179283 = p_75990; ({ Arr* t179284 = array(4); spread(t179284, e_75994); t179284->push(Value(0.01)); t179284->push(TX(12148)); t179284->push(Value(0.0)); const Value t179284r = invoke(t179283, NM(171), SITE(113709), t179284->a, uint32_t(t179284->n)); keep(t179284); t179284r; }); });
}
}
if (truthy(get(s2_75991, NM(442), SITE(113710)))) {
{
(void)({ const Value t179285 = p_75990; ({ const Value t179286[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(12149), Value(0.02)}; invoke(t179285, NM(117), SITE(113711), t179286, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t179287 = p_75990; ({ const Value t179288[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w12268, "", 1, {s2_75991}, 2)), Value(0.035)}; invoke(t179287, NM(121), SITE(113712), t179288, uint32_t(6)); }); });
(void)({ const Value t179289 = p_75990; ({ const Value t179290[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1855), Value(0.008)}; invoke(t179289, NM(117), SITE(113713), t179290, uint32_t(3)); }); });
return undefined;
}
// stubs 79105
Value w12366(const Call& c) { Globals& G = *now_; (void)c;     Value place9_76283 = c[0]; 
return Value(!!truthy(({ const Value t180026 = element(G.OUT2_2516, place9_76283); !truthy(t180026) ? t180026 : ({ Value t180025 = G.STUBS_2521; element(t180025, element(element(G.OUT2_2516, place9_76283), 0.0)); }); })));
}
// orange 79233
Value w12382(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76342 = c[0]; 
Value out10_76344 = Value(array()); double n3_76345 = 26.0; double wide4_76346 = (0.47 + (0.05 * num(f12383(1.0, s2_76342)))); double tilt2_76347 = (0.06 * (num(f12383(2.0, s2_76342)) - 0.5));
{ double i_76350 = 0.0;
for (; (i_76350 <= n3_76345); (i_76350 = (i_76350 + 1.0))) {
{
double a2_76351 = (M_PI * (1.19 - ((1.38 * i_76350) / n3_76345))); double k_76352 = ({ double t180098 = (1.0 + (0.1 * (num(f12383((10.0 + i_76350), s2_76342)) - 0.5))); (t180098 - (truthy(double(i32(i_76350) & i32(1.0))) ? 0.05 : 0.0)); });
(void)({ const Value t180099 = out10_76344; ({ const Value t180100[] = {listed({Value((((std::cos(a2_76351) * wide4_76346) * k_76352) + (tilt2_76347 * std::sin(a2_76351)))), Value((0.47 + ((std::sin(a2_76351) * (((a2_76351 > M_PI) || (a2_76351 < 0.0)) ? 0.52 : 0.52)) * k_76352)))})}; invoke(t180099, NM(2), SITE(114139), t180100, uint32_t(1)); }); });
}
} }
{ double i_76353 = 1.0;
for (; (i_76353 < 9.0); (i_76353 = (i_76353 + 1.0))) {
(void)({ const Value t180102 = out10_76344; ({ const Value t180103[] = {listed({({ const Value t180104[] = {element(element(out10_76344, n3_76345), 0.0), element(element(out10_76344, 0.0), 0.0), Value((i_76353 / 9.0))}; call(G.mix3_265, undefined, t180104, uint32_t(3)); }), Value(({ double t180106 = ({ double t180105 = (0.145 + (0.075 * num(f12383((40.0 + i_76353), s2_76342)))); (t180105 + (truthy(double(i32(i_76353) & i32(1.0))) ? 0.03 : 0.0)); }); (t180106 + (0.03 * std::sin(((M_PI * i_76353) / 9.0)))); }))})}; invoke(t180102, NM(2), SITE(114140), t180103, uint32_t(1)); }); });
} }
Value wood5_76348 = listed({({ const Value t180107[] = {Value((0.03 * (num(f12383(3.0, s2_76342)) - 0.5))), Value(0.0), Value(0.0), Value(0.3), Value(0.034), Value(0.026)}; call(G.pole_2535, undefined, t180107, uint32_t(6)); })});
return made(SHAPE(1877), {({ Arr* t180108 = array(2); spread(t180108, wood5_76348); t180108->push(out10_76344); Value{t180108}; }), wood5_76348});
}
// vinerow 79248
Value w12387(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76358 = c[0]; 
Value leaf4_76360 = Value(array()); Value wood5_76361 = Value(array());
{ double i_76363 = 0.0;
for (; (i_76363 < 3.0); (i_76363 = (i_76363 + 1.0))) {
{
double x_76364 = ({ double t180116 = ((-0.84) + (0.82 * i_76363)); (t180116 + (0.12 * (num(f12388(i_76363, s2_76358)) - 0.5))); });
(void)({ const Value t180117 = wood5_76361; ({ const Value t180118[] = {({ const Value t180119[] = {Value(x_76364), Value(0.0), Value((x_76364 + (0.08 * (num(f12388((5.0 + i_76363), s2_76358)) - 0.5)))), Value(0.46), Value(0.03), Value(0.02)}; call(G.pole_2535, undefined, t180119, uint32_t(6)); })}; invoke(t180117, NM(2), SITE(114142), t180118, uint32_t(1)); }); });
}
} }
{ double i_76365 = 0.0;
for (; (i_76365 < 17.0); (i_76365 = (i_76365 + 1.0))) {
{
double u_76366 = ((((i_76365 + 0.5) / 17.0) * 2.0) - 1.0); double x_76367 = ((u_76366 * 1.06) + (0.05 * (num(f12388((10.0 + i_76365), s2_76358)) - 0.5))); bool low9_76368 = (Jmod(i_76365, 3.0) == 1.0); double y_76369 = (low9_76368 ? (0.47 + (0.08 * num(f12388((30.0 + i_76365), s2_76358)))) : (0.68 + (0.11 * (num(f12388((30.0 + i_76365), s2_76358)) - 0.5))));
if (less(f12388((50.0 + i_76365), s2_76358), Value(0.09), 0)) {
continue;
}
(void)({ const Value t180121 = leaf4_76360; ({ const Value t180122[] = {({ const Value t180123[] = {Value(({ double t180124 = (num(s2_76358) * 29.0); (t180124 + i_76365); })), Value(x_76367), Value(y_76369), Value((0.095 + (0.035 * num(f12388((70.0 + i_76365), s2_76358))))), Value((low9_76368 ? 0.1 : (0.135 + (0.035 * num(f12388((90.0 + i_76365), s2_76358)))))), Value(13.0), Value(0.42)}; call(G.tuft_2534, undefined, t180123, uint32_t(7)); })}; invoke(t180121, NM(2), SITE(114143), t180122, uint32_t(1)); }); });
}
} }
{ double i_76370 = 0.0;
for (; (i_76370 < 6.0); (i_76370 = (i_76370 + 1.0))) {
{
double x_76371 = ((-1.0) + (2.0 * num(f12388((110.0 + i_76370), s2_76358)))); double t_76372 = (0.88 + (0.12 * num(f12388((120.0 + i_76370), s2_76358)))); double d_76373 = (0.1 * (num(f12388((130.0 + i_76370), s2_76358)) - 0.5));
(void)({ const Value t180126 = leaf4_76360; ({ const Value t180127[] = {listed({listed({Value((x_76371 - 0.022)), Value(0.7)}), listed({Value(((x_76371 + d_76373) - 0.012)), Value(t_76372)}), listed({Value(((x_76371 + d_76373) + 0.03)), Value((t_76372 - 0.03))}), listed({Value((x_76371 + 0.026)), Value(0.7)})}), ({ const Value t180128[] = {Value(({ double t180129 = (num(s2_76358) * 7.0); (t180129 + i_76370); })), Value((x_76371 + (d_76373 * 0.6))), ({ const Value t180130[] = {Value(0.7), Value(t_76372), Value(0.6)}; call(G.mix3_265, undefined, t180130, uint32_t(3)); }), Value(0.045), Value(0.04), Value(7.0), Value(0.5)}; call(G.tuft_2534, undefined, t180128, uint32_t(7)); })}; invoke(t180126, NM(2), SITE(114144), t180127, uint32_t(2)); }); });
}
} }
return made(SHAPE(1877), {({ Arr* t180131 = array(2); spread(t180131, wood5_76361); spread(t180131, leaf4_76360); Value{t180131}; }), wood5_76361});
}
// function 79948
Value w12423(const Call& c) { (void)c;     Value v_76615 = c[0]; 
return Value((num(v_76615) * 0.9));
}
// watercastle 87431
Value w12591(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77618 = c[0]; Value i_77619 = c[1]; Value T6_77620 = c[2]; 
Value R6_77621 = ({ const Value t182720[] = {K2_77618}; call(G.river3_2717, undefined, t182720, uint32_t(1)); });
if (!truthy(R6_77621)) {
return undefined;
}
Value B14_77622 = ({ const Value t182721[] = {get(K2_77618, NM(515), SITE(115760)), get(i_77619, NM(103), SITE(115761))}; call(G.far3_1114, undefined, t182721, uint32_t(2)); }); Value z_77623 = ({ const Value t182722[] = {Value((150.0 + (230.0 * num(({ const Value t182723 = T6_77620; ({ const Value t182724[] = {Value(6.0)}; invoke(t182723, NM(61), SITE(115762), t182724, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B14_77622) - 60.0)))}; call(G.clamp4_264, undefined, t182722, uint32_t(3)); });
if ((less(B14_77622, Value(200.0), 0) || ({ Value t182727 = ({ const Value t182725 = get(K2_77618, NM(104), SITE(115763)); ({ const Value t182726[] = {get(i_77619, NM(103), SITE(115764)), z_77623}; invoke(t182725, NM(81), SITE(115765), t182726, uint32_t(2)); }); }); less(t182727, Value((num(get(R6_77621, NM(677), SITE(115766))) - 0.6)), 1); }))) {
return undefined;
}
double m3_77624 = ({ Value t182728 = get(K2_77618, NM(116), SITE(115767)); (num(t182728) / num(add(z_77623, get(K2_77618, NM(517), SITE(115768))))); }); Value P15_77625 = ({ Value t182736 = ({ Obj* t182729 = object(4); copyInto(t182729, T6_77620); t182729->put(NM(481), ({ const Value t182730 = K2_77618; ({ const Value t182731[] = {get(i_77619, NM(103), SITE(115769)), z_77623}; invoke(t182730, NM(523), SITE(115770), t182731, uint32_t(2)); }); })); t182729->put(NM(8), ({ const Value t182732 = K2_77618; ({ const Value t182733[] = {get(R6_77621, NM(677), SITE(115771)), z_77623}; invoke(t182732, NM(524), SITE(115772), t182733, uint32_t(2)); }); })); t182729->put(NM(302), Value(m3_77624)); Value{t182729}; }); f419(K2_77618, t182736, made(SHAPE(273), {Value((less(({ const Value t182734 = T6_77620; ({ const Value t182735[] = {Value(1.0)}; invoke(t182734, NM(61), SITE(115773), t182735, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_77626 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile2_77627 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t182737 = P15_77625; ({ const Value t182738[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_2720}; invoke(t182737, NM(487), SITE(115774), t182738, uint32_t(2)); }); });
(void)({ const Value t182739 = P15_77625; ({ const Value t182740[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_77626}; invoke(t182739, NM(488), SITE(115775), t182740, uint32_t(5)); }); });
(void)({ const Value t182741 = P15_77625; ({ const Value t182742[] = {listed({({ const Value t182743 = global(NM(122), SITE(115776)); ({ const Value t182744[] = {made(SHAPE(6), {Value(67.0)}), Value(function(w12592, "", 2, {}, 2))}; invoke(t182743, NM(123), SITE(115777), t182744, uint32_t(2)); }); })}), s2_77626, Value(Jmax(1.0, (0.7 * m3_77624)))}; invoke(t182741, NM(210), SITE(115778), t182742, uint32_t(3)); }); });
(void)({ const Value t182745 = P15_77625; ({ const Value t182746[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_77619, NM(516), SITE(115779)), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t182745, NM(495), SITE(115780), t182746, uint32_t(10)); }); });
(void)({ const Value t182747 = P15_77625; ({ const Value t182748[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_77619, NM(516), SITE(115781)), Value(5.0)), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t182747, NM(495), SITE(115782), t182748, uint32_t(10)); }); });
(void)({ const Value t182749 = P15_77625; ({ const Value t182750[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_77619, NM(516), SITE(115783)), Value(6.0)), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t182749, NM(495), SITE(115784), t182750, uint32_t(10)); }); });
for (Walk t182751(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t182751.next();) { const Value t182752 = listOf(t182751.now()); Value a2_77630 = element(t182752, 0.0); Value w_77631 = element(t182752, 1.0); Value h4_77632 = element(t182752, 2.0);
{
(void)({ const Value t182753 = P15_77625; ({ const Value t182754[] = {a2_77630, Value(1.0), w_77631, h4_77632, s2_77626}; invoke(t182753, NM(496), SITE(115785), t182754, uint32_t(5)); }); });
(void)({ const Value t182755 = P15_77625; ({ const Value t182756[] = {listed({listed({Value((num(a2_77630) - 1.0)), add(h4_77632, Value(1.0))}), listed({add(a2_77630, Value((num(w_77631) / 2.0))), add(h4_77632, Value(9.0))}), listed({add(add(a2_77630, w_77631), Value(1.0)), add(h4_77632, Value(1.0))})}), ({ const Value t182757 = P15_77625; ({ const Value t182758[] = {tile2_77627}; invoke(t182757, NM(491), SITE(115786), t182758, uint32_t(1)); }); })}; invoke(t182755, NM(487), SITE(115787), t182756, uint32_t(2)); }); });
}
}
(void)({ const Value t182759 = P15_77625; ({ const Value t182760[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_77626}; invoke(t182759, NM(488), SITE(115788), t182760, uint32_t(5)); }); });
(void)({ const Value t182761 = P15_77625; ({ const Value t182762[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t182763 = P15_77625; ({ const Value t182764[] = {tile2_77627}; invoke(t182763, NM(491), SITE(115789), t182764, uint32_t(1)); }); })}; invoke(t182761, NM(487), SITE(115790), t182762, uint32_t(2)); }); });
(void)({ const Value t182765 = P15_77625; ({ const Value t182766[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_77626, tile2_77627, Value(2.0), Value(0.6)}; invoke(t182765, NM(282), SITE(115791), t182766, uint32_t(9)); }); });
(void)({ const Value t182767 = P15_77625; ({ const Value t182768[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_77626, tile2_77627, Value(1.0), Value(0.6)}; invoke(t182767, NM(282), SITE(115792), t182768, uint32_t(9)); }); });
for (Walk t182769(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t182769.next();) { const Value t182770 = listOf(t182769.now()); Value a2_77633 = element(t182770, 0.0); Value b_77634 = element(t182770, 1.0);
(void)({ const Value t182771 = P15_77625; ({ const Value t182772[] = {a2_77633, b_77634, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_77619, NM(516), SITE(115793)), a2_77633), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t182771, NM(495), SITE(115794), t182772, uint32_t(10)); }); });
}
(void)({ const Value t182773 = P15_77625; ({ const Value t182774[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_77619, NM(516), SITE(115795)), Value(2.0))}; invoke(t182773, NM(495), SITE(115796), t182774, uint32_t(9)); }); });
(void)({ const Value t182775 = P15_77625; ({ const Value t182776[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_77624)))}; invoke(t182775, NM(210), SITE(115797), t182776, uint32_t(3)); }); });
(void)({ const Value t182777 = P15_77625; ({ const Value t182778[] = {({ const Value t182779 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t182780[] = {Value(function(w12593, "", 1, {}, 2))}; invoke(t182779, NM(16), SITE(115798), t182780, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_77624)))}; invoke(t182777, NM(210), SITE(115799), t182778, uint32_t(3)); }); });
(void)({ const Value t182781 = P15_77625; ({ const Value t182782[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t182781, NM(487), SITE(115800), t182782, uint32_t(2)); }); });
(void)({ const Value t182783 = P15_77625; ({ const Value t182784[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t182783, NM(493), SITE(115801), t182784, uint32_t(3)); }); });
(void)({ const Value t182785 = P15_77625; ({ const Value t182786[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P15_77625, NM(190), SITE(115802)), Value(0.9)}; invoke(t182785, NM(210), SITE(115803), t182786, uint32_t(3)); }); });
(void)({ const Value t182787 = P15_77625; ({ const Value t182788[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t182787, NM(487), SITE(115804), t182788, uint32_t(3)); }); });
(void)({ const Value t182789[] = {K2_77618, P15_77625, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror3_1042, undefined, t182789, uint32_t(5)); });
return undefined;
}
// mat5 88467
Value f12703(Value q2_78295, Value a2_78296, Value css12_78290, Value mixc18_78291, Value K2_78288, Value z_78289, Value L5_78292, double dark5_78293) { if (missing(a2_78296)) a2_78296 = Value(1.0); 
return ({ const Value t184510[] = {({ const Value t184511[] = {({ const Value t184512 = K2_78288; ({ const Value t184513[] = {z_78289, ({ const Value t184514 = L5_78292; ({ const Value t184515[] = {q2_78295}; invoke(t184514, NM(193), SITE(116856), t184515, uint32_t(1)); }); })}; invoke(t184512, NM(372), SITE(116857), t184513, uint32_t(2)); }); }), get(L5_78292, NM(104), SITE(116858)), Value(dark5_78293)}; call(mixc18_78291, undefined, t184511, uint32_t(3)); }), a2_78296}; call(css12_78290, undefined, t184510, uint32_t(2)); });
}
Value w12703(const Call& c) { (void)c; const Value css12_78290 = c.fn->held_()[0]; const Value mixc18_78291 = c.fn->held_()[1]; const Value K2_78288 = c.fn->held_()[2]; const Value z_78289 = c.fn->held_()[3]; const Value L5_78292 = c.fn->held_()[4]; const double dark5_78293 = num(c.fn->held_()[5]); return Value(f12703(c[0], c[1], css12_78290, mixc18_78291, K2_78288, z_78289, L5_78292, dark5_78293)); }
// high4 88567
double f12723(double i_78394, double e_78395, Value d_78383, Value sd_78334, Value i0_78328, double m3_78337) { Globals& G = *now_; 
return (({ double t184727 = Jmin(1.0, (num(element(d_78383, i_78394)) * 5.0)); (t184727 * (5.0 + (8.0 * num(({ const Value t184726[] = {sd_78334, Value(1706.0), add(i0_78328, Value(i_78394)), Value(e_78395)}; call(G.hash_268, undefined, t184726, uint32_t(4)); }))))); }) * m3_78337);
}
// warm5 88792
Value w12741(const Call& c) { (void)c;     Value e_78471 = c[0]; 
return Value(less(get(e_78471, NM(559), SITE(117102)), Value(0.25), 0));
}
// gelato 89124
Value w12781(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78570 = c[0]; Value q2_78571 = c[1]; Value T6_78572 = c[2]; 
if ((!truthy(({ const Value t184982[] = {K2_78570}; call(G.warm6_2814, undefined, t184982, uint32_t(1)); })) || less(get(get(K2_78570, NM(504), SITE(117203)), NM(542), SITE(117204)), Value(0.3), 1))) {
return undefined;
}
Value P15_78573 = f419(K2_78570, T6_78572, undefined);
(void)({ const Value t184983[] = {P15_78573, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_2819, undefined, t184983, uint32_t(6)); });
for (Walk t184984(listed({Value((-0.8)), Value(0.8)})); t184984.next();) { Value a2_78574 = t184984.now();
(void)({ const Value t184985 = P15_78573; ({ const Value t184986[] = {a2_78574, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t184985, NM(349), SITE(117205), t184986, uint32_t(4)); }); });
}
(void)({ const Value t184987[] = {P15_78573, TX(12457), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_2822, undefined, t184987, uint32_t(6)); });
if (truthy(({ const Value t184988[] = {K2_78570}; call(G.out4_2813, undefined, t184988, uint32_t(1)); }))) {
{
(void)({ const Value t184989[] = {K2_78570, q2_78571, Value((-2.0)), made(SHAPE(1905), {Value(1.0), TX(2287)})}; call(G.one6_2816, undefined, t184989, uint32_t(4)); });
{ double e_78575 = 0.0;
for (; (e_78575 < 4.0); (e_78575 = (e_78575 + 1.0))) {
(void)({ const Value t184991 = K2_78570; ({ const Value t184992[] = {({ Value t184993 = add(get(q2_78571, NM(103), SITE(117206)), Value(2.2)); add(t184993, Value((e_78575 * 0.95))); }), get(q2_78571, NM(522), SITE(117207)), (truthy(double(i32(e_78575) & i32(1.0))) ? ({ const Value t184994[] = {K2_78570, ({ Value t184995 = get(q2_78571, NM(532), SITE(117208)); add(t184995, Value(e_78575)); }), made(SHAPE(273), {Value((-1.0))})}; call(G.kids_1040, undefined, t184994, uint32_t(3)); }) : ({ Obj* t184996 = object(3); copyInto(t184996, ({ const Value t184997 = K2_78570; ({ const Value t184998[] = {({ Value t184999 = get(q2_78571, NM(532), SITE(117209)); add(t184999, Value(e_78575)); })}; invoke(t184997, NM(578), SITE(117210), t184998, uint32_t(1)); }); })); t184996->put(NM(370), Value((-1.0))); t184996->put(NM(84), ((e_78575 == 0.0) ? TX(1078) : ({ 0.0; undefined; }))); Value{t184996}; }))}; invoke(t184991, NM(579), SITE(117211), t184992, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// skischool 89494
Value w12818(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78785 = c[0]; Value q2_78786 = c[1]; Value T6_78787 = c[2]; 
if ((!truthy(({ const Value t185474[] = {K2_78785}; call(G.snowy3_2815, undefined, t185474, uint32_t(1)); })) || !truthy(({ const Value t185475[] = {K2_78785}; call(G.out4_2813, undefined, t185475, uint32_t(1)); })))) {
return undefined;
}
Value g_78788 = ({ const Value t185476[] = {K2_78785, Value(16.0), Value(0.7), Value((num(({ const Value t185477 = T6_78787; ({ const Value t185478[] = {Value(1.0)}; invoke(t185477, NM(61), SITE(117495), t185478, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t185476, uint32_t(4)); });
{ double e_78789 = 0.0;
for (; (e_78789 < 7.0); (e_78789 = (e_78789 + 1.0))) {
{
double X_78790 = ({ Value t185482 = ({ Value t185480 = get(q2_78786, NM(103), SITE(117496)); add(t185480, get(g_78788, NM(7), SITE(117497))); }); (num(t185482) - (({ Value t185481 = get(g_78788, NM(370), SITE(117498)); (num(t185481) * e_78789); }) * 1.5)); }); const Value t185485 = listOf(({ const Value t185483 = T6_78787; ({ const Value t185484[] = {Value(X_78790)}; invoke(t185483, NM(81), SITE(117499), t185484, uint32_t(1)); }); })); Value x_78791 = element(t185485, 0.0); Value y_78792 = element(t185485, 1.0); const Value t185486 = K2_78785; needObject(t185486); Value c2_78793 = get(t185486, NM(186), SITE(117500));
(void)({ const Value t185487 = c2_78793; invoke(t185487, NM(119), SITE(117501), nullptr, uint32_t(0)); });
(void)({ const Value t185488 = c2_78793; ({ const Value t185489[] = {Value((num(x_78791) - (0.6 * num(get(T6_78787, NM(302), SITE(117502)))))), y_78792}; invoke(t185488, NM(326), SITE(117503), t185489, uint32_t(2)); }); });
(void)({ const Value t185490 = c2_78793; ({ const Value t185491[] = {add(x_78791, Value((0.65 * num(get(T6_78787, NM(302), SITE(117504)))))), y_78792}; invoke(t185490, NM(276), SITE(117505), t185491, uint32_t(2)); }); });
(void)({ const Value t185494 = ({ const Value t185492 = T6_78787; ({ const Value t185493[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t185492, NM(204), SITE(117506), t185493, uint32_t(1)); }); }); set(c2_78793, NM(289), t185494, SITE(117507)); t185494; });
(void)({ const double t185495 = 1.4; set(c2_78793, NM(290), Value(t185495), SITE(117508)); t185495; });
(void)({ const Value t185496 = c2_78793; invoke(t185496, NM(291), SITE(117509), nullptr, uint32_t(0)); });
(void)({ const Value t185497 = K2_78785; ({ const Value t185498[] = {Value(X_78790), get(q2_78786, NM(522), SITE(117510)), (truthy(e_78789) ? ({ Obj* t185499 = object(7); copyInto(t185499, ({ const Value t185500 = K2_78785; ({ const Value t185501[] = {({ Value t185502 = get(q2_78786, NM(532), SITE(117511)); add(t185502, Value(e_78789)); })}; invoke(t185500, NM(578), SITE(117512), t185501, uint32_t(1)); }); })); t185499->put(NM(152), Value(0.6)); t185499->put(NM(297), Value(1.0)); t185499->put(NM(597), ({ Value t185503 = listed({TX(12480), TX(12481), TX(12489)}); element(t185503, Jmod(e_78789, 3.0)); })); t185499->put(NM(588), TX(12490)); t185499->put(NM(370), get(g_78788, NM(370), SITE(117513))); t185499->put(NM(361), TX(1417)); Value{t185499}; }) : ({ Obj* t185504 = object(5); copyInto(t185504, ({ const Value t185505 = K2_78785; ({ const Value t185506[] = {get(q2_78786, NM(532), SITE(117514))}; invoke(t185505, NM(578), SITE(117515), t185506, uint32_t(1)); }); })); t185504->put(NM(588), TX(12491)); t185504->put(NM(370), get(g_78788, NM(370), SITE(117516))); t185504->put(NM(297), Value(3.0)); t185504->put(NM(597), TX(12491)); Value{t185504}; }))}; invoke(t185497, NM(579), SITE(117517), t185498, uint32_t(3)); }); });
}
} }
return undefined;
}
// lights 91514
Value w13006(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79764 = c[0]; Value q2_79765 = c[1]; Value T6_79766 = c[2]; 
const Value t188233 = K2_79764; needObject(t188233); Value c2_79767 = get(t188233, NM(186), SITE(119196)); const Value t188234 = T6_79766; needObject(t188234); Value x_79768 = get(t188234, NM(7), SITE(119197)); Value y_79769 = get(t188234, NM(8), SITE(119198)); Value m3_79770 = get(t188234, NM(302), SITE(119199)); double t_79771 = Jmod(num(get(K2_79764, NM(507), SITE(119200))), 40.0); double n3_79772 = 3.0; Value go4_79773 = ({ const Value t188235[] = {Value(t_79771), Value(30.0), Value(31.2)}; call(G.ease_267, undefined, t188235, uint32_t(3)); }); double a2_79774 = ({ double t188238 = ({ Value t188236 = get(get(K2_79764, NM(207), SITE(119201)), NM(549), SITE(119202)); (num(t188236) * (1.0 - num(go4_79773))); }); (t188238 * num(({ const Value t188237[] = {Value(t_79771), Value(0.0), Value(4.0)}; call(G.ease_267, undefined, t188237, uint32_t(3)); }))); });
if ((a2_79774 < 0.02)) {
return undefined;
}
{ double j_79775 = 0.0;
for (; (j_79775 < n3_79772); (j_79775 = (j_79775 + 1.0))) {
{
Value X_79776 = ({ Value t188242 = ({ Value t188241 = add(x_79768, Value(((j_79775 - 1.0) * 13.0))); add(t188241, Value((5.0 * std::sin(({ double t188240 = (num(get(K2_79764, NM(507), SITE(119203))) * 0.4); (t188240 + j_79775); }))))); }); add(t188242, Value((num(go4_79773) * 300.0))); }); double Y_79777 = ({ double t188245 = ({ double t188244 = (num(y_79769) - 34.0); (t188244 - (8.0 * std::sin(({ double t188243 = (num(get(K2_79764, NM(507), SITE(119204))) * 0.3); (t188243 + (j_79775 * 2.0)); })))); }); (t188245 - (num(go4_79773) * 60.0)); });
(void)({ const Value t188246[] = {K2_79764, X_79776, Value(Y_79777), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_79774))}; call(G.glow2_2850, undefined, t188246, uint32_t(6)); });
(void)({ const Value t188249 = ({ const Value t188247 = K2_79764; ({ const Value t188248[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_79774)}; invoke(t188247, NM(479), SITE(119205), t188248, uint32_t(2)); }); }); set(c2_79767, NM(27), t188249, SITE(119206)); t188249; });
(void)({ const Value t188250 = c2_79767; invoke(t188250, NM(119), SITE(119207), nullptr, uint32_t(0)); });
(void)({ const Value t188251 = c2_79767; ({ const Value t188252[] = {X_79776, Value(Y_79777), Value(1.7), Value(0.0), Value(G.TAU36_2841)}; invoke(t188251, NM(275), SITE(119208), t188252, uint32_t(5)); }); });
(void)({ const Value t188253 = c2_79767; invoke(t188253, NM(204), SITE(119209), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_79770; undefined; });
return undefined;
}
// blob 91880
Value w13048(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79961 = c[0]; Value x_79962 = c[1]; Value y_79963 = c[2]; Value rx_79964 = c[3]; Value ry_79965 = c[4]; Value t188609 = c[5]; if (t188609.undef()) t188609 = Value(11.0); Value n3_79966 = t188609; Value t188610 = c[6]; if (t188610.undef()) t188610 = Value(0.84); Value k0_79967 = t188610; 
Value l_79968 = Value(array());
{ double e_79969 = 0.0;
for (; less(Value(e_79969), n3_79966, 0); (e_79969 = (e_79969 + 1.0))) {
{
double a2_79970 = ({ double t188612 = (e_79969 / num(n3_79966)); (t188612 * G.TAU7_1029); }); double r4_79971 = ({ Value t188614 = (truthy(double(i32(e_79969) & i32(1.0))) ? k0_79967 : Value(1.06)); (num(t188614) * (0.92 + (0.16 * num(({ const Value t188613[] = {s2_79961, Value(e_79969), n3_79966}; call(G.hash_268, undefined, t188613, uint32_t(3)); }))))); });
(void)({ const Value t188615 = l_79968; ({ const Value t188616[] = {listed({add(x_79962, Value(((std::cos(a2_79970) * num(rx_79964)) * r4_79971))), add(y_79963, Value(((std::sin(a2_79970) * num(ry_79965)) * r4_79971)))})}; invoke(t188615, NM(2), SITE(119405), t188616, uint32_t(1)); }); });
}
} }
return l_79968;
}
// share 92202
Value w13068(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80016 = c.fn->held_()[0]; const Value sd_80025 = c.fn->held_()[1]; const Value n3_80017 = c.fn->held_()[2]; const Value z_80018 = c.fn->held_()[3];  Value X_80034 = c[0]; 
return Value(({ Value t188720 = ({ const Value t188716 = ({ const Value t188715[] = {K2_80016, TX(6766)}; call(G.share3_2917, undefined, t188715, uint32_t(2)); }); ({ const Value t188717[] = {X_80034}; call(t188716, undefined, t188717, uint32_t(1)); }); }); (num(t188720) * num(({ const Value t188718[] = {({ const Value t188719[] = {sd_80025, add(Value(1757.0), n3_80017), Value((num(X_80034) / (num(z_80018) * 0.5)))}; call(G.noise_269, undefined, t188719, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_267, undefined, t188718, uint32_t(3)); }))); }));
}
// warm9 93545
Value w13140(const Call& c) { Globals& G = *now_; (void)c;     Value e_80243 = c[0]; 
return ({ const Value t189041 = ({ const Value t189040[] = {e_80243}; call(G.dry2_2987, undefined, t189040, uint32_t(1)); }); !truthy(t189041) ? t189041 : Value(less(get(get(e_80243, NM(504), SITE(119646)), NM(608), SITE(119647)), Value(14.0), 1)); });
}
// broad 93736
Value w13148(const Call& c) { (void)c;     Value h4_80272 = c[0]; Value t189063 = c[1]; if (t189063.undef()) t189063 = Value(0.2); Value beam2_80273 = t189063; 
return Value(((less(h4_80272, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_80273), std::fabs(num(h4_80272)))));
}
// slotgate 94101
Value w13197(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80571 = c[0]; Value i_80572 = c[1]; Value T6_80573 = c[2]; 
Value P15_80574 = ({ const Value t189731[] = {K2_80571, T6_80573, made(SHAPE(273), {Value((less(({ const Value t189732 = T6_80573; ({ const Value t189733[] = {Value(1.0)}; invoke(t189732, NM(61), SITE(120025), t189733, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t189731, uint32_t(3)); }); Value s2_80575 = get(i_80572, NM(516), SITE(120026)); Value top3_80576 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_80577 = 0.0;
for (; (e_80577 <= 26.0); (e_80577 = (e_80577 + 1.0))) {
{
double u_80578 = (e_80577 / 26.0);
(void)({ const Value t189735 = top3_80576; ({ const Value t189736[] = {listed({Value(((-62.0) + (124.0 * u_80578))), Value(({ double t189743 = ({ double t189741 = ({ double t189739 = ({ double t189737 = (11.0 + (3.0 * std::sin(num(add(Value((u_80578 * 7.0)), s2_80575))))); (t189737 + (2.4 * std::sin(((u_80578 * 17.0) + (num(s2_80575) * 2.0))))); }); (t189739 * num(({ const Value t189738[] = {Value(u_80578), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t189738, uint32_t(3)); }))); }); (t189741 * (1.0 - num(({ const Value t189740[] = {Value(u_80578), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t189740, uint32_t(3)); })))); }); (t189743 + (1.1 * num(({ const Value t189742[] = {s2_80575, Value(e_80577)}; call(G.hash_268, undefined, t189742, uint32_t(2)); })))); }))})}; invoke(t189735, NM(2), SITE(120027), t189736, uint32_t(1)); }); });
}
} }
(void)({ const Value t189744 = top3_80576; ({ const Value t189745[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t189744, NM(2), SITE(120028), t189745, uint32_t(1)); }); });
(void)({ const Value t189746[] = {K2_80571, P15_80574, top3_80576, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_3014, undefined, t189746, uint32_t(6)); });
(void)({ const Value t189747 = get(K2_80571, NM(186), SITE(120029)); invoke(t189747, NM(35), SITE(120030), nullptr, uint32_t(0)); });
(void)({ const Value t189748 = P15_80574; ({ const Value t189749[] = {({ const Value t189750 = top3_80576; ({ const Value t189751[] = {Value(function(w13198, "", 1, {}, 2))}; invoke(t189750, NM(16), SITE(120031), t189751, uint32_t(1)); }); })}; invoke(t189748, NM(314), SITE(120032), t189749, uint32_t(1)); }); });
(void)({ const Value t189752 = get(K2_80571, NM(186), SITE(120033)); invoke(t189752, NM(121), SITE(120034), nullptr, uint32_t(0)); });
(void)({ const Value t189753 = P15_80574; ({ const Value t189754[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t189753, NM(487), SITE(120035), t189754, uint32_t(3)); }); });
(void)({ const Value t189755 = P15_80574; ({ const Value t189756[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t189757 = K2_80571; ({ const Value t189758[] = {({ const Value t189759 = get(K2_80571, NM(207), SITE(120036)); ({ const Value t189760[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t189759, NM(193), SITE(120037), t189760, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K2_80571, NM(207), SITE(120038)), NM(502), SITE(120039))))))}; invoke(t189757, NM(479), SITE(120040), t189758, uint32_t(2)); }); }), Value(false)}; invoke(t189755, NM(487), SITE(120041), t189756, uint32_t(3)); }); });
(void)({ const Value t189761 = get(K2_80571, NM(186), SITE(120042)); invoke(t189761, NM(40), SITE(120043), nullptr, uint32_t(0)); });
(void)({ const Value t189762[] = {K2_80571, i_80572, Value((num(get(i_80572, NM(522), SITE(120044))) - 1.0)), listed({listed({Value((-17.0)), TX(1738), TX(12602)}), listed({Value((-24.0)), TX(1738), TX(12602)}), listed({Value(16.0), TX(11707), TX(12839)})})}; call(G.cars2_3009, undefined, t189762, uint32_t(4)); });
(void)({ const Value t189763[] = {K2_80571, i_80572, Value((num(get(i_80572, NM(522), SITE(120045))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(299), {TX(1079), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1950), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(277), {Value(1.0), TX(510)})}), listed({Value(2.6), made(SHAPE(1949), {TX(1417), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(273), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1951), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_3008, undefined, t189763, uint32_t(4)); });
(void)({ const Value t189764 = P15_80574; ({ const Value t189765[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t189764, NM(488), SITE(120046), t189765, uint32_t(5)); }); });
(void)({ const Value t189766 = P15_80574; ({ const Value t189767[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t189766, NM(488), SITE(120047), t189767, uint32_t(5)); }); });
(void)({ const Value t189768 = P15_80574; ({ const Value t189769[] = {TX(12840), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t189768, NM(39), SITE(120048), t189769, uint32_t(4)); }); });
return undefined;
}
// function 94410
Value w13225(const Call& c) { (void)c;     Value a2_80749 = c[0]; 
return listed({listed({a2_80749, Value(0.0)}), listed({a2_80749, Value(12.0)})});
}
// feedlot 95122
Value w13290(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81177 = c[0]; Value i_81178 = c[1]; Value T6_81179 = c[2]; 
Value P15_81180 = ({ const Value t191521[] = {K2_81177, T6_81179}; call(G.kit3_3002, undefined, t191521, uint32_t(2)); });
(void)({ const Value t191522 = P15_81180; ({ const Value t191523[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t191524 = K2_81177; ({ const Value t191525[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t191524, NM(512), SITE(121111), t191525, uint32_t(2)); }); }), Value(false)}; invoke(t191522, NM(487), SITE(121112), t191523, uint32_t(3)); }); });
(void)({ const Value t191526 = P15_81180; ({ const Value t191527[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t191526, NM(488), SITE(121113), t191527, uint32_t(5)); }); });
(void)({ const Value t191528 = P15_81180; ({ const Value t191529[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t191528, NM(488), SITE(121114), t191529, uint32_t(5)); }); });
{ double e_81182 = 0.0;
for (; (e_81182 < 3.0); (e_81182 = (e_81182 + 1.0))) {
{
(void)({ const Value t191531 = P15_81180; ({ const Value t191532[] = {Value((20.0 + (e_81182 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t191531, NM(496), SITE(121115), t191532, uint32_t(5)); }); });
(void)({ const Value t191533 = P15_81180; ({ const Value t191534[] = {listed({listed({Value((20.0 + (e_81182 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_81182 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_81182 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t191533, NM(487), SITE(121116), t191534, uint32_t(2)); }); });
}
} }
(void)({ const Value t191535 = P15_81180; ({ const Value t191536[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t191535, NM(210), SITE(121117), t191536, uint32_t(3)); }); });
(void)({ const Value t191537 = K2_81177; ({ const Value t191538[] = {({ Obj* t191539 = object(4); copyInto(t191539, i_81178); t191539->put(NM(103), Value((num(get(i_81178, NM(103), SITE(121118))) - 22.0))); t191539->put(NM(532), get(i_81178, NM(516), SITE(121119))); t191539->put(NM(61), get(T6_81179, NM(61), SITE(121120))); Value{t191539}; }), TX(11680), made(SHAPE(1516), {Value(16.0), Value(30.0), listed({listed({TX(1437)}), listed({TX(12871)}), listed({TX(1411), TX(12540)}), listed({TX(12872)})})})}; invoke(t191537, NM(1579), SITE(121121), t191538, uint32_t(3)); }); });
Value l_81181 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_81183 = (-56.0);
for (; (a2_81183 <= 18.0); (void)(a2_81183 = (a2_81183 + 5.0))) {
(void)({ const Value t191541 = l_81181; ({ const Value t191542[] = {listed({listed({Value(a2_81183), Value(0.0)}), listed({Value(a2_81183), Value(1.7)})})}; invoke(t191541, NM(2), SITE(121122), t191542, uint32_t(1)); }); });
} }
(void)({ const Value t191543 = P15_81180; ({ const Value t191544[] = {l_81181, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t191543, NM(210), SITE(121123), t191544, uint32_t(3)); }); });
(void)({ const Value t191545 = P15_81180; ({ const Value t191546[] = {({ const Value t191547 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t191548[] = {Value(function(w13291, "", 1, {}, 2))}; invoke(t191547, NM(16), SITE(121124), t191548, uint32_t(1)); }); }), get(P15_81180, NM(190), SITE(121125)), Value(1.2)}; invoke(t191545, NM(210), SITE(121126), t191546, uint32_t(3)); }); });
for (Walk t191549(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t191549.next();) { Value a2_81185 = t191549.now();
{
(void)({ const Value t191550 = P15_81180; ({ const Value t191551[] = {a2_81185, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t191550, NM(133), SITE(121127), t191551, uint32_t(4)); }); });
(void)({ const Value t191552 = P15_81180; ({ const Value t191553[] = {a2_81185, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t191552, NM(498), SITE(121128), t191553, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t191554[] = {K2_81177}; call(G.day6_3003, undefined, t191554, uint32_t(1)); }))) {
{ double e_81186 = 0.0;
for (; (e_81186 < 5.0); (e_81186 = (e_81186 + 1.0))) {
(void)({ Value t191566 = get(K2_81177, NM(186), SITE(121129)); Value t191567 = ({ const Value t191556 = P15_81180; ({ const Value t191557[] = {Value(({ double t191559 = ((-44.0) + (e_81186 * 16.0)); (t191559 + (4.0 * std::sin(({ double t191558 = (num(get(K2_81177, NM(507), SITE(121130))) * 0.1); (t191558 + e_81186); })))); }))}; invoke(t191556, NM(481), SITE(121131), t191557, uint32_t(1)); }); }); Value t191568 = ({ const Value t191560 = P15_81180; ({ const Value t191561[] = {Value((2.0 + double(i32(e_81186) & i32(1.0))))}; invoke(t191560, NM(485), SITE(121132), t191561, uint32_t(1)); }); }); double t191569 = (6.0 * num(get(P15_81180, NM(302), SITE(121133)))); Value t191570 = ({ const Value t191562 = K2_81177; ({ const Value t191563[] = {get(get(K2_81177, NM(207), SITE(121134)), NM(506), SITE(121135)), ({ const Value t191564 = get(K2_81177, NM(207), SITE(121136)); ({ const Value t191565[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t191564, NM(193), SITE(121137), t191565, uint32_t(1)); }); }), Value(0.5)}; invoke(t191562, NM(480), SITE(121138), t191563, uint32_t(3)); }); }); f417(t191566, t191567, t191568, t191569, t191570, Value(0.1), Value(e_81186)); });
} }
}
return undefined;
}
// hoops 95783
Value w13372(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81618 = c[0]; Value q2_81619 = c[1]; Value T6_81620 = c[2]; 
Value P15_81621 = f419(K2_81618, T6_81620, undefined); double u_81622 = Jmod((num(get(K2_81618, NM(507), SITE(121815))) * 0.5), 1.0); Value a2_81623 = ({ const Value t192557[] = {Value((-1.6)), Value(2.3), ({ const Value t192558[] = {Value(u_81622), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t192558, uint32_t(3)); })}; call(G.mix3_265, undefined, t192557, uint32_t(3)); }); double b_81624 = ((u_81622 < 0.5) ? (1.6 + ({ double t192561 = (7.4 * num(({ const Value t192559[] = {Value(u_81622), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t192559, uint32_t(3)); }))); (t192561 * (1.0 - (0.62 * num(({ const Value t192560[] = {Value(u_81622), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t192560, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_81622 - 0.5) * 9.0))) * 2.7) * (1.4 - u_81622)));
(void)({ const Value t192562 = P15_81621; ({ const Value t192563[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P15_81621, NM(190), SITE(121816)), Value(1.6)}; invoke(t192562, NM(210), SITE(121817), t192563, uint32_t(3)); }); });
(void)({ const Value t192564 = P15_81621; ({ const Value t192565[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t192564, NM(488), SITE(121818), t192565, uint32_t(5)); }); });
(void)({ const Value t192566 = P15_81621; ({ const Value t192567[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t192566, NM(210), SITE(121819), t192567, uint32_t(3)); }); });
(void)({ const Value t192568 = P15_81621; ({ const Value t192569[] = {a2_81623, Value(b_81624), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t192568, NM(349), SITE(121820), t192569, uint32_t(5)); }); });
(void)({ const Value t192570[] = {K2_81618, q2_81619, Value((-2.0)), made(SHAPE(1988), {Value(1.0), ((u_81622 < 0.3) ? TX(1417) : TX(509)), Value(0.9)})}; call(G.one7_3028, undefined, t192570, uint32_t(4)); });
(void)({ const Value t192571[] = {K2_81618, q2_81619, Value(0.6), made(SHAPE(1986), {Value((-1.0)), Value(0.86), TX(1080)}), Value(1.0)}; call(G.one7_3028, undefined, t192571, uint32_t(5)); });
return undefined;
}
// blackbear 95931
Value w13388(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81696 = c[0]; Value q2_81697 = c[1]; Value T6_81698 = c[2]; 
Value g_81699 = ({ const Value t192788[] = {K2_81696, Value(16.0), Value(0.5), ({ const Value t192789 = T6_81698; ({ const Value t192790[] = {Value(1.0)}; invoke(t192789, NM(61), SITE(121936), t192790, uint32_t(1)); }); })}; call(G.toFro_1038, undefined, t192788, uint32_t(4)); }); double n3_81700 = (less(({ const Value t192791 = T6_81698; ({ const Value t192792[] = {Value(2.0)}; invoke(t192791, NM(61), SITE(121937), t192792, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t192793 = K2_81696; ({ const Value t192794[] = {TX(12720), ({ Value t192795 = get(q2_81697, NM(103), SITE(121938)); add(t192795, get(g_81699, NM(7), SITE(121939))); }), get(q2_81697, NM(522), SITE(121940)), made(SHAPE(1916), {({ const Value t192796 = get(g_81699, NM(370), SITE(121941)); truthy(t192796) ? t192796 : Value(1.0); }), Value((num(get(K2_81696, NM(507), SITE(121942))) * 2.2)), TX(12917)})}; invoke(t192793, NM(1161), SITE(121943), t192794, uint32_t(4)); }); });
{ double e_81701 = 0.0;
for (; (e_81701 < n3_81700); (e_81701 = (e_81701 + 1.0))) {
(void)({ const Value t192798 = K2_81696; ({ const Value t192799[] = {TX(12720), Value(({ Value t192803 = ({ Value t192800 = get(q2_81697, NM(103), SITE(121944)); add(t192800, get(g_81699, NM(7), SITE(121945))); }); (num(t192803) - ({ double t192802 = (2.2 + (e_81701 * 1.1)); (t192802 * num(({ const Value t192801 = get(g_81699, NM(370), SITE(121946)); truthy(t192801) ? t192801 : Value(1.0); }))); })); })), get(q2_81697, NM(522), SITE(121947)), made(SHAPE(1995), {({ const Value t192804 = get(g_81699, NM(370), SITE(121948)); truthy(t192804) ? t192804 : Value(1.0); }), Value(({ double t192805 = (num(get(K2_81696, NM(507), SITE(121949))) * 3.6); (t192805 + e_81701); })), TX(901), Value(0.5)})}; invoke(t192798, NM(1161), SITE(121950), t192799, uint32_t(4)); }); });
} }
return undefined;
}
// convoy 96127
Value w13411(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81817 = c[0]; Value q2_81818 = c[1]; Value T6_81819 = c[2]; 
Value g_81820 = ({ const Value t193077[] = {K2_81817, Value(360.0), Value(11.0), ({ const Value t193078 = T6_81819; ({ const Value t193079[] = {Value(1.0)}; invoke(t193078, NM(61), SITE(122108), t193079, uint32_t(1)); }); }), Value((less(({ const Value t193080 = T6_81819; ({ const Value t193081[] = {Value(2.0)}; invoke(t193080, NM(61), SITE(122109), t193081, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1037, undefined, t193077, uint32_t(5)); }); double d_81821 = (less(({ const Value t193082 = T6_81819; ({ const Value t193083[] = {Value(2.0)}; invoke(t193082, NM(61), SITE(122110), t193083, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_81822 = 0.0;
for (; (e_81822 < 4.0); (e_81822 = (e_81822 + 1.0))) {
(void)({ const Value t193085 = K2_81817; ({ const Value t193086[] = {made(SHAPE(477), {(truthy(Jmod(e_81822, 3.0)) ? TX(12945) : TX(1738)), Value(({ Value t193087 = add(get(q2_81818, NM(103), SITE(122111)), g_81820); (num(t193087) - ((d_81821 * e_81822) * 22.0)); })), Value(d_81821), Value(11.0), Value((truthy(Jmod(e_81822, 3.0)) ? 7.0 : 5.4)), TX(12946), Value((num(g_81820) * d_81821))}), get(q2_81818, NM(522), SITE(122112)), Value(function(w13412, "", 1, {K2_81817, q2_81818}, 2))}; invoke(t193085, NM(1604), SITE(122113), t193086, uint32_t(3)); }); });
} }
if (less(get(get(K2_81817, NM(504), SITE(122114)), NM(729), SITE(122115)), Value(0.3), 0)) {
(void)({ const Value t193088 = K2_81817; ({ const Value t193089[] = {Value((num(add(get(q2_81818, NM(103), SITE(122116)), g_81820)) - (d_81821 * 70.0))), Value(function(w13413, "", 1, {K2_81817, q2_81818}, 2)), get(q2_81818, NM(522), SITE(122117)), Value(d_81821), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t193088, NM(915), SITE(122118), t193089, uint32_t(9)); }); });
}
return undefined;
}
// function 98573
Value w13677(const Call& c) { (void)c;     Value y_83164 = c[0]; 
return listed({listed({Value((-1.5)), y_83164}), listed({Value(0.1), add(y_83164, Value(0.03))})});
}
// function 99034
Value w13734(const Call& c) { (void)c;   const Value K2_83468 = c.fn->held_()[0]; const Value i_83469 = c.fn->held_()[1]; const Value P15_83471 = c.fn->held_()[2]; const double top3_83474 = num(c.fn->held_()[3]); const double k_83472 = num(c.fn->held_()[4]);   
(void)({ const Value t196826 = K2_83468; ({ const Value t196827[] = {TX(1607), add(get(i_83469, NM(103), SITE(124304)), Value(1.4)), get(i_83469, NM(522), SITE(124305)), made(SHAPE(1125), {Value(1.0), ({ const Value t196828 = P15_83471; ({ const Value t196829[] = {Value((top3_83474 + (4.1 * k_83472)))}; invoke(t196828, NM(485), SITE(124306), t196829, uint32_t(1)); }); })})}; invoke(t196826, NM(1161), SITE(124307), t196827, uint32_t(4)); }); });
return undefined;
}
// dayOf 100899
Value w13923(const Call& c) { (void)c;     Value K2_84308 = c[0]; 
return Value(Jmod(num(({ Value t199509 = get(get(K2_84308, NM(515), SITE(126057)), NM(576), SITE(126058)); add(t199509, Value((num(get(get(K2_84308, NM(268), SITE(126059)), NM(174), SITE(126060))) / 24.0))); })), 365.0));
}
// pearlfarm 104358
Value w14146(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85877 = c[0]; Value i_85878 = c[1]; Value T6_85879 = c[2]; 
const Value t203544 = K2_85877; needObject(t203544); Value c2_85880 = get(t203544, NM(186), SITE(128592)); const Value t203545 = T6_85879; needObject(t203545); Value r4_85881 = get(t203545, NM(61), SITE(128593));
{ double j_85883 = 0.0;
for (; (j_85883 < 5.0); (j_85883 = (j_85883 + 1.0))) {
{
Value z_85884 = ({ Value t203547 = get(i_85878, NM(522), SITE(128594)); add(t203547, Value((j_85883 * 22.0))); }); double m3_85885 = ({ Value t203548 = get(K2_85877, NM(116), SITE(128595)); (num(t203548) / num(add(z_85884, get(K2_85877, NM(517), SITE(128596))))); }); Value y_85886 = ({ const Value t203549 = K2_85877; ({ const Value t203550[] = {Value(0.0), z_85884}; invoke(t203549, NM(524), SITE(128597), t203550, uint32_t(2)); }); }); Value dark5_85887 = Value(array());
{ double e_85888 = (-26.0);
for (; (e_85888 <= 26.0); (e_85888 = (e_85888 + 1.0))) {
{
Value x_85889 = ({ const Value t203552 = K2_85877; ({ const Value t203553[] = {({ Value t203555 = ({ Value t203554 = get(i_85878, NM(103), SITE(128598)); add(t203554, Value((e_85888 * 2.9))); }); add(t203555, Value((double(i32(j_85883) & i32(1.0)) * 1.4))); }), z_85884}; invoke(t203552, NM(523), SITE(128599), t203553, uint32_t(2)); }); });
if ((less(x_85889, Value((num(get(get(K2_85877, NM(488), SITE(128600)), NM(7), SITE(128601))) - 4.0)), 1) && less(x_85889, add(get(K2_85877, NM(526), SITE(128602)), Value(4.0)), 0))) {
(void)({ const Value t203556 = dark5_85887; ({ const Value t203557[] = {listed({x_85889, add(y_85886, Value((0.5 * std::sin(({ double t203559 = ({ double t203558 = (num(get(K2_85877, NM(507), SITE(128603))) * 1.1); (t203558 + (e_85888 * 0.7)); }); (t203559 + j_85883); })))))})}; invoke(t203556, NM(2), SITE(128604), t203557, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t203560 = c2_85880; invoke(t203560, NM(119), SITE(128605), nullptr, uint32_t(0)); });
for (Walk t203561(dark5_85887); t203561.next();) { const Value t203562 = listOf(t203561.now()); Value x_85890 = element(t203562, 0.0); Value yy_85891 = element(t203562, 1.0);
{
(void)({ const Value t203563 = c2_85880; ({ const Value t203564[] = {add(add(x_85890, Value((0.42 * m3_85885))), Value(0.5)), yy_85891}; invoke(t203563, NM(326), SITE(128606), t203564, uint32_t(2)); }); });
(void)({ const Value t203565 = c2_85880; ({ const Value t203566[] = {x_85890, yy_85891, Value(((0.42 * m3_85885) + 0.5)), Value(0.0), Value(G.TAU42_3273)}; invoke(t203565, NM(275), SITE(128607), t203566, uint32_t(5)); }); });
}
}
(void)({ const Value t203569 = ({ const Value t203567 = T6_85879; ({ const Value t203568[] = {(truthy(double(i32(j_85883) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t203567, NM(484), SITE(128608), t203568, uint32_t(1)); }); }); set(c2_85880, NM(27), t203569, SITE(128609)); t203569; });
(void)({ const Value t203570 = c2_85880; invoke(t203570, NM(204), SITE(128610), nullptr, uint32_t(0)); });
}
} }
Value P15_85882 = ({ const Value t203571[] = {K2_85877, ({ const Value t203572 = K2_85877; ({ const Value t203573[] = {({ Value t203575 = get(i_85878, NM(103), SITE(128611)); add(t203575, Value(((num(({ const Value t203574[] = {Value(1.0)}; call(r4_85881, undefined, t203574, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_85878, NM(522), SITE(128612))) - 8.0))}; invoke(t203572, NM(523), SITE(128613), t203573, uint32_t(2)); }); }), ({ const Value t203576 = K2_85877; ({ const Value t203577[] = {Value(0.0), Value((num(get(i_85878, NM(522), SITE(128614))) - 8.0))}; invoke(t203576, NM(524), SITE(128615), t203577, uint32_t(2)); }); }), Value(({ Value t203579 = get(K2_85877, NM(116), SITE(128616)); (num(t203579) / num(({ double t203578 = (num(get(i_85878, NM(522), SITE(128617))) - 8.0); add(Value(t203578), get(K2_85877, NM(517), SITE(128618))); }))); })), get(T6_85879, NM(49), SITE(128619))}; call(G.pen5_3198, undefined, t203571, uint32_t(5)); });
(void)({ const double t203580 = 0.9; set(c2_85880, NM(290), Value(t203580), SITE(128620)); t203580; });
(void)({ const Value t203581[] = {K2_85877, ({ const Value t203582 = P15_85882; ({ const Value t203583[] = {Value(0.0)}; invoke(t203582, NM(481), SITE(128621), t203583, uint32_t(1)); }); }), ({ const Value t203584 = P15_85882; ({ const Value t203585[] = {Value(0.0)}; invoke(t203584, NM(485), SITE(128622), t203585, uint32_t(1)); }); }), Value((9.0 * num(get(P15_85882, NM(302), SITE(128623))))), Value((1.6 * num(get(P15_85882, NM(302), SITE(128624)))))}; call(G.mirrorOf_3255, undefined, t203581, uint32_t(5)); });
(void)({ const Value t203586 = P15_85882; ({ const Value t203587[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t203588 = T6_85879; ({ const Value t203589[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t203588, NM(484), SITE(128625), t203589, uint32_t(1)); }); })}; invoke(t203586, NM(488), SITE(128626), t203587, uint32_t(5)); }); });
(void)({ const Value t203590 = P15_85882; ({ const Value t203591[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t203592 = T6_85879; ({ const Value t203593[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t203592, NM(484), SITE(128627), t203593, uint32_t(1)); }); })}; invoke(t203590, NM(488), SITE(128628), t203591, uint32_t(5)); }); });
(void)({ const Value t203594 = P15_85882; ({ const Value t203595[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t203596 = T6_85879; ({ const Value t203597[] = {({ Value t203599 = G.TIN3_3244; element(t203599, double(i32((num(({ const Value t203598[] = {Value(2.0)}; call(r4_85881, undefined, t203598, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t203596, NM(484), SITE(128629), t203597, uint32_t(1)); }); })}; invoke(t203594, NM(487), SITE(128630), t203595, uint32_t(2)); }); });
(void)({ const Value t203600 = P15_85882; ({ const Value t203601[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t203602[] = {K2_85877, Value(0.3), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t203602, uint32_t(3)); })}; invoke(t203600, NM(488), SITE(128631), t203601, uint32_t(5)); }); });
if ((less(get(P15_85882, NM(302), SITE(128632)), Value(1.6), 1) && less(get(get(K2_85877, NM(207), SITE(128633)), NM(65), SITE(128634)), Value(0.6), 0))) {
(void)({ const Value t203603 = K2_85877; ({ const Value t203604[] = {add(({ Value t203606 = get(i_85878, NM(103), SITE(128635)); add(t203606, Value(((num(({ const Value t203605[] = {Value(1.0)}; call(r4_85881, undefined, t203605, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_85878, NM(522), SITE(128636))) - 8.2)), ({ Obj* t203607 = object(3); copyInto(t203607, ({ const Value t203608 = K2_85877; ({ const Value t203609[] = {get(i_85878, NM(516), SITE(128637))}; invoke(t203608, NM(578), SITE(128638), t203609, uint32_t(1)); }); })); t203607->put(NM(361), TX(1080)); t203607->put(NM(370), Value(1.0)); Value{t203607}; })}; invoke(t203603, NM(579), SITE(128639), t203604, uint32_t(3)); }); });
}
if (less(get(get(K2_85877, NM(207), SITE(128640)), NM(65), SITE(128641)), Value(0.01), 1)) {
(void)({ const Value t203610[] = {K2_85877, P15_85882, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_3243, Value(1.0), Value(2.6)}; call(G.lampRow_3258, undefined, t203610, uint32_t(6)); });
}
return undefined;
}
// posthall 104526
Value w14160(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85999 = c[0]; Value i_86000 = c[1]; Value T6_86001 = c[2]; 
Value P15_86002 = ({ const Value t203978[] = {K2_85999, i_86000, T6_86001}; call(G.PT_3280, undefined, t203978, uint32_t(3)); }); const Value t203979 = T6_86001; needObject(t203979); Value r4_86003 = get(t203979, NM(61), SITE(128854)); Value wall6_86004 = ({ const Value t203980 = T6_86001; ({ const Value t203981[] = {({ Value t203983 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t203983, double(i32((num(({ const Value t203982[] = {Value(1.0)}; call(r4_86003, undefined, t203982, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203980, NM(484), SITE(128855), t203981, uint32_t(1)); }); }); Value pale2_86005 = ({ const Value t203984 = T6_86001; ({ const Value t203985[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t203984, NM(484), SITE(128856), t203985, uint32_t(1)); }); }); Value roof6_86006 = ({ const Value t203986 = T6_86001; ({ const Value t203987[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t203986, NM(484), SITE(128857), t203987, uint32_t(1)); }); }); Value sh4_86007 = ({ const Value t203988 = T6_86001; ({ const Value t203989[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t203988, NM(484), SITE(128858), t203989, uint32_t(1)); }); });
(void)({ const Value t203990 = P15_86002; ({ const Value t203991[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t203992 = T6_86001; ({ const Value t203993[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t203992, NM(484), SITE(128859), t203993, uint32_t(1)); }); })}; invoke(t203990, NM(488), SITE(128860), t203991, uint32_t(5)); }); });
(void)({ const Value t203994 = P15_86002; ({ const Value t203995[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall6_86004}; invoke(t203994, NM(488), SITE(128861), t203995, uint32_t(5)); }); });
(void)({ const Value t203996 = P15_86002; ({ const Value t203997[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall6_86004}; invoke(t203996, NM(488), SITE(128862), t203997, uint32_t(5)); }); });
(void)({ const Value t203998 = P15_86002; ({ const Value t203999[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof6_86006}; invoke(t203998, NM(487), SITE(128863), t203999, uint32_t(2)); }); });
(void)({ const Value t204000 = P15_86002; ({ const Value t204001[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof6_86006}; invoke(t204000, NM(487), SITE(128864), t204001, uint32_t(2)); }); });
(void)({ const Value t204002 = P15_86002; ({ const Value t204003[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall6_86004}; invoke(t204002, NM(722), SITE(128865), t204003, uint32_t(2)); }); });
(void)({ const Value t204004 = P15_86002; ({ const Value t204005[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_86005}; invoke(t204004, NM(488), SITE(128866), t204005, uint32_t(5)); }); });
(void)({ const Value t204006 = P15_86002; ({ const Value t204007[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_86005, Value(false)}; invoke(t204006, NM(488), SITE(128867), t204007, uint32_t(6)); }); });

for (Walk t204008(listed({Value((-1.0)), Value(1.0)})); t204008.next();) { Value d_86015 = t204008.now();
{ double e_86016 = 0.0;
for (; (e_86016 < 5.0); (e_86016 = (e_86016 + 1.0))) {
{
(void)({ double t204012 = (num(d_86015) * (8.0 + (e_86016 * 3.0))); f14161(t204012, 1.6, 0.85, 2.6, ({ const Value t204010[] = {Value(({ double t204011 = (10.0 + e_86016); (t204011 + (less(d_86015, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_86003, undefined, t204010, uint32_t(1)); }), P15_86002, K2_85999, sh4_86007, pale2_86005); });
(void)({ double t204015 = (num(d_86015) * (8.0 + (e_86016 * 3.0))); f14161(t204015, 5.5, 0.85, 2.7, ({ const Value t204013[] = {Value(({ double t204014 = (20.0 + e_86016); (t204014 + (less(d_86015, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_86003, undefined, t204013, uint32_t(1)); }), P15_86002, K2_85999, sh4_86007, pale2_86005); });
}
} }
}
(void)({ const Value t204016 = P15_86002; ({ const Value t204017[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t204018 = K2_85999; ({ const Value t204019[] = {({ const Value t204020 = K2_85999; ({ const Value t204021[] = {({ const Value t204022 = get(K2_85999, NM(207), SITE(128868)); ({ const Value t204023[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t204022, NM(193), SITE(128869), t204023, uint32_t(1)); }); }), G.WARM16_3275, Value((0.7 * num(get(get(K2_85999, NM(207), SITE(128870)), NM(65), SITE(128871)))))}; invoke(t204020, NM(480), SITE(128872), t204021, uint32_t(3)); }); })}; invoke(t204018, NM(479), SITE(128873), t204019, uint32_t(1)); }); })}; invoke(t204016, NM(722), SITE(128874), t204017, uint32_t(2)); }); });
(void)f14161((-3.8), 6.0, 0.8, 2.8, ({ const Value t204024[] = {Value(31.0)}; call(r4_86003, undefined, t204024, uint32_t(1)); }), P15_86002, K2_85999, sh4_86007, pale2_86005);
(void)f14161(3.8, 6.0, 0.8, 2.8, ({ const Value t204025[] = {Value(32.0)}; call(r4_86003, undefined, t204025, uint32_t(1)); }), P15_86002, K2_85999, sh4_86007, pale2_86005);
(void)({ const Value t204026 = P15_86002; ({ const Value t204027[] = {Value(0.0), Value(9.3), Value(1.25), pale2_86005}; invoke(t204026, NM(349), SITE(128875), t204027, uint32_t(4)); }); });
double h4_86009 = Jmod(num(get(get(K2_85999, NM(268), SITE(128876)), NM(174), SITE(128877))), 12.0);
(void)({ const Value t204028 = P15_86002; ({ const Value t204029[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_86009 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_86009 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_86009, 1.0) * G.TAU42_3273)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_86009, 1.0) * G.TAU42_3273)) * 0.95)))})})}), get(T6_86001, NM(49), SITE(128878)), Value(1.1)}; invoke(t204028, NM(210), SITE(128879), t204029, uint32_t(3)); }); });
(void)({ const Value t204030[] = {K2_85999, P15_86002, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t204031 = T6_86001; ({ const Value t204032[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t204031, NM(484), SITE(128880), t204032, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t204030, uint32_t(6)); });
(void)({ const Value t204033[] = {K2_85999, P15_86002, Value(26.0), Value(11.0), Value(5.0), ({ const Value t204034 = T6_86001; ({ const Value t204035[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t204034, NM(484), SITE(128881), t204035, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t204033, uint32_t(6)); });
if (less(get(get(K2_85999, NM(207), SITE(128882)), NM(65), SITE(128883)), Value(0.01), 1)) {
(void)({ const Value t204036[] = {K2_85999, P15_86002, ({ const Value t204037 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t204038[] = {Value(function(w14162, "", 1, {}, 2))}; invoke(t204037, NM(16), SITE(128884), t204038, uint32_t(1)); }); }), G.WARM16_3275, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t204036, uint32_t(6)); });
}
return undefined;
}
// function 105000
Value w14205(const Call& c) { (void)c;   const Value l_86355 = c.fn->held_()[0];  Value e_86368 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_86355, e_86368), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_86355, e_86368), 0.0), Value(0.3)), add(element(element(l_86355, e_86368), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_86355, e_86368), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_86355, e_86368), 0.0)) - 0.3)), add(element(element(l_86355, e_86368), 1.0), Value(1.2))})})});
}
// squarefire 106296
Value w14299(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87048 = c[0]; Value i_87049 = c[1]; Value T6_87050 = c[2]; 
Value P15_87051 = ({ const Value t206927[] = {K2_87048, i_87049, T6_87050}; call(G.PT2_3315, undefined, t206927, uint32_t(3)); }); const Value t206928 = K2_87048; needObject(t206928); Value L5_87052 = get(t206928, NM(207), SITE(130570)); Value c2_87053 = get(t206928, NM(186), SITE(130571)); Value time_87054 = get(t206928, NM(507), SITE(130572)); double t_87055 = Jmod((Jmod(num(get(get(K2_87048, NM(268), SITE(130573)), NM(174), SITE(130574))), 24.0) + 24.0), 24.0); Value eve6_87056 = ({ Value t206931 = ({ const Value t206929[] = {Value(t_87055), Value(16.5), Value(18.5)}; call(G.ease_267, undefined, t206929, uint32_t(3)); }); add(t206931, Value(((t_87055 < 6.0) ? (1.0 - num(({ const Value t206930[] = {Value(t_87055), Value(0.6), Value(2.0)}; call(G.ease_267, undefined, t206930, uint32_t(3)); }))) : 0.0))); });
{ double y_87057 = 1.0;
for (; (y_87057 >= 0.0); (y_87057 = (y_87057 - 1.0))) {
{ double e_87058 = 0.0;
for (; (e_87058 < 7.0); (e_87058 = (e_87058 + 1.0))) {
{
double a2_87059 = ({ double t206934 = ((-23.0) + (e_87058 * 6.6)); (t206934 + (y_87057 * 3.0)); }); double b_87060 = (y_87057 * 1.5);
(void)({ const Value t206935 = P15_87051; ({ const Value t206936[] = {listed({listed({listed({Value(a2_87059), Value(b_87060)}), listed({Value(a2_87059), Value((b_87060 + 2.4))})}), listed({listed({Value((a2_87059 + 5.0)), Value(b_87060)}), listed({Value((a2_87059 + 5.0)), Value((b_87060 + 2.4))})})}), ({ const Value t206937 = T6_87050; ({ const Value t206938[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t206937, NM(484), SITE(130575), t206938, uint32_t(1)); }); }), Value(1.0)}; invoke(t206935, NM(210), SITE(130576), t206936, uint32_t(3)); }); });
(void)({ const Value t206939 = P15_87051; ({ const Value t206940[] = {listed({listed({Value((a2_87059 - 0.3)), Value((b_87060 + 2.3))}), listed({Value(a2_87059), Value((b_87060 + 3.0))}), listed({Value((a2_87059 + 5.0)), Value((b_87060 + 3.0))}), listed({Value((a2_87059 + 5.3)), Value((b_87060 + 2.3))})}), ({ const Value t206941 = T6_87050; ({ const Value t206942[] = {({ Value t206944 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t206944, Jmod(({ double t206943 = e_87058; (t206943 + y_87057); }), 3.0)); })}; invoke(t206941, NM(484), SITE(130577), t206942, uint32_t(1)); }); })}; invoke(t206939, NM(487), SITE(130578), t206940, uint32_t(2)); }); });
(void)({ const Value t206945 = P15_87051; ({ const Value t206946[] = {Value((a2_87059 + 0.3)), Value(b_87060), Value(4.4), Value(0.9), ({ const Value t206947 = T6_87050; ({ const Value t206948[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t206947, NM(484), SITE(130579), t206948, uint32_t(1)); }); })}; invoke(t206945, NM(488), SITE(130580), t206946, uint32_t(5)); }); });
{ double k_87061 = 0.0;
for (; (k_87061 < 7.0); (k_87061 = (k_87061 + 1.0))) {
(void)({ const Value t206950 = P15_87051; ({ const Value t206951[] = {Value(((a2_87059 + 0.6) + (k_87061 * 0.62))), Value((b_87060 + 1.08)), Value(0.2), ({ const Value t206952 = T6_87050; ({ const Value t206953[] = {({ Value t206955 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(159.0), Value(99.0)})}); element(t206955, Jmod(({ double t206954 = e_87058; (t206954 + double(i32(k_87061) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t206952, NM(484), SITE(130581), t206953, uint32_t(1)); }); }), Value(false)}; invoke(t206950, NM(349), SITE(130582), t206951, uint32_t(5)); }); });
} }
if (less(get(L5_87052, NM(65), SITE(130583)), Value(0.01), 1)) {
{
(void)({ const Value t206959 = ({ const Value t206956 = K2_87048; ({ const Value t206957[] = {G.WARM17_3310, Value(({ double t206958 = (0.3 * num(eve6_87056)); (t206958 * num(get(L5_87052, NM(65), SITE(130584)))); }))}; invoke(t206956, NM(479), SITE(130585), t206957, uint32_t(2)); }); }); set(c2_87053, NM(27), t206959, SITE(130586)); t206959; });
(void)({ const Value t206960 = c2_87053; ({ const Value t206961[] = {({ const Value t206962 = P15_87051; ({ const Value t206963[] = {Value(a2_87059)}; invoke(t206962, NM(481), SITE(130587), t206963, uint32_t(1)); }); }), ({ const Value t206964 = P15_87051; ({ const Value t206965[] = {Value((b_87060 + 2.3))}; invoke(t206964, NM(485), SITE(130588), t206965, uint32_t(1)); }); }), Value((5.0 * num(get(T6_87050, NM(302), SITE(130589))))), Value((2.3 * num(get(T6_87050, NM(302), SITE(130590)))))}; invoke(t206960, NM(46), SITE(130591), t206961, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_87056, Value(0.05), 1)) {
{ double j_87062 = 0.0;
for (; (j_87062 < 4.0); (j_87062 = (j_87062 + 1.0))) {
{ double e_87063 = 0.0;
for (; (e_87063 < 6.0); (e_87063 = (e_87063 + 1.0))) {
{
Value u_87064 = ({ double t206968 = e_87063; f379(time_87054, 0.13, t206968, Value(6.0), Value((j_87062 * 0.1))); });
(void)({ Value t206978 = ({ const Value t206969 = P15_87051; ({ const Value t206970[] = {Value(({ double t206971 = ((-18.0) + (j_87062 * 12.0)); (t206971 + (3.0 * num(u_87064))); }))}; invoke(t206969, NM(481), SITE(130592), t206970, uint32_t(1)); }); }); Value t206979 = ({ const Value t206972 = P15_87051; ({ const Value t206973[] = {Value((2.6 + (9.0 * num(u_87064))))}; invoke(t206972, NM(485), SITE(130593), t206973, uint32_t(1)); }); }); double t206980 = ({ double t206974 = (0.6 + (2.8 * num(u_87064))); (t206974 * num(get(T6_87050, NM(302), SITE(130594)))); }); Value t206981 = ({ const Value t206975 = K2_87048; ({ const Value t206976[] = {get(L5_87052, NM(506), SITE(130595)), G.WARM17_3310, Value((0.4 * num(get(L5_87052, NM(65), SITE(130596)))))}; invoke(t206975, NM(480), SITE(130597), t206976, uint32_t(3)); }); }); double t206982 = ({ double t206977 = (0.4 * num(eve6_87056)); (t206977 * (1.0 - num(u_87064))); }); f417(c2_87053, t206978, t206979, t206980, t206981, Value(t206982), Value(e_87063)); });
}
} }
} }
}
{ double e_87065 = 0.0;
for (; (e_87065 < 11.0); (e_87065 = (e_87065 + 1.0))) {
(void)({ double t206990 = ({ double t206986 = ({ double t206984 = (num(get(i_87049, NM(103), SITE(130598))) - 24.0); (t206984 + (e_87065 * 4.8)); }); (t206986 + (1.8 * std::sin(({ double t206985 = (num(time_87054) * 0.14); (t206985 + (e_87065 * 2.0)); })))); }); double t206991 = (num(get(i_87049, NM(522), SITE(130599))) - 2.0); Value t206992 = ({ Value t206987 = get(i_87049, NM(516), SITE(130600)); add(t206987, Value(e_87065)); }); double t206993 = ((std::cos(({ double t206988 = (num(time_87054) * 0.14); (t206988 + (e_87065 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3278(K2_87048, Value(t206990), Value(t206991), t206992, Value(t206993), (truthy(Jmod(e_87065, 3.0)) ? Value(({ double t206989 = (num(time_87054) * 2.4); (t206989 + e_87065); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L5_87052, NM(65), SITE(130601)), Value(0.01), 1)) {
{
(void)({ const Value t206994[] = {K2_87048, P15_87051, ({ const Value t206995 = global(NM(122), SITE(130602)); ({ const Value t206996[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14300, "", 2, {}, 2))}; invoke(t206995, NM(123), SITE(130603), t206996, uint32_t(2)); }); }), G.WARM17_3310, eve6_87056, Value(2.4)}; call(G.lampRow_3258, undefined, t206994, uint32_t(6)); });
(void)({ const Value t206997[] = {K2_87048, ({ const Value t206998 = P15_87051; ({ const Value t206999[] = {Value(0.0)}; invoke(t206998, NM(481), SITE(130604), t206999, uint32_t(1)); }); }), ({ const Value t207000 = P15_87051; ({ const Value t207001[] = {Value(4.0)}; invoke(t207000, NM(485), SITE(130605), t207001, uint32_t(1)); }); }), Value((27.0 * num(get(T6_87050, NM(302), SITE(130606))))), G.WARM17_3310, Value(({ double t207002 = (0.3 * num(eve6_87056)); (t207002 * num(get(L5_87052, NM(65), SITE(130607)))); }))}; call(G.glow3_3199, undefined, t206997, uint32_t(6)); });
}
}
return undefined;
}
// function 106880
Value w14364(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_87479 = c.fn->held_()[0]; const Value wet7_87480 = c.fn->held_()[1]; const Value most2_87481 = c.fn->held_()[2];  Value d_87482 = c[0]; 
return ({ const Value t208232[] = {dry6_87479, wet7_87480, Value((num(({ const Value t208233[] = {d_87482}; call(G.green3_3348, undefined, t208233, uint32_t(1)); })) * num(most2_87481)))}; call(G.rgb8_3349, undefined, t208232, uint32_t(3)); });
}
// function 108234
Value w14437(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87667 = c.fn->held_()[0];   
(void)({ const Value t208472 = S44_87667; ({ const Value t208473[] = {Value((-2.5)), made(SHAPE(2071), {Value(0.1), TX(1080), Value(1.0), Value(1.0)})}; invoke(t208472, NM(579), SITE(131502), t208473, uint32_t(2)); }); });
(void)({ const Value t208474[] = {S44_87667, Value(0.9), Value(0.0)}; call(G.table7_3384, undefined, t208474, uint32_t(3)); });
(void)({ const Value t208475[] = {S44_87667, Value(2.6), Value(1.0)}; call(G.table7_3384, undefined, t208475, uint32_t(3)); });
return undefined;
}
// begin 109561
Value w14556(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88033 = c[0]; Value i_88034 = c[1]; Value T6_88035 = c[2]; 
(void)({ const double t209319 = 0.9; set(get(K2_88033, NM(186), SITE(131971)), NM(290), Value(t209319), SITE(131972)); t209319; });
return ({ const Value t209320[] = {K2_88033, get(T6_88035, NM(481), SITE(131973)), add(get(T6_88035, NM(8), SITE(131974)), Value(1.0)), get(T6_88035, NM(302), SITE(131975)), get(T6_88035, NM(49), SITE(131976))}; call(G.pen5_3198, undefined, t209320, uint32_t(5)); });
}
// function 110481
Value w14627(const Call& c) { (void)c;     Value x_88492 = c[0]; 
return listed({listed({listed({x_88492, Value(2.3)}), listed({Value((num(x_88492) - 1.2)), Value(1.7)}), listed({Value((num(x_88492) - 1.0)), Value(0.6)})}), listed({listed({add(x_88492, Value(0.4)), Value(2.3)}), listed({add(x_88492, Value(1.0)), Value(1.5)}), listed({add(x_88492, Value(1.4)), Value(0.6)})})});
}
// roll4 111978
Value w14760(const Call& c) { Globals& G = *now_; (void)c;     Value sd_89384 = c[0]; Value k_89385 = c[1]; Value X_89386 = c[2]; Value z_89387 = c[3]; 
return Value(({ double t213297 = ({ double t213295 = (num(({ const Value t213293[] = {sd_89384, k_89385, Value((num(X_89386) / ((num(z_89387) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t213293, uint32_t(3)); })) * 0.6); (t213295 + (num(({ const Value t213294[] = {sd_89384, add(k_89385, Value(40.0)), Value((num(X_89386) / ((num(z_89387) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t213294, uint32_t(3)); })) * 0.27)); }); (t213297 + (num(({ const Value t213296[] = {sd_89384, add(k_89385, Value(80.0)), Value((num(X_89386) / ((num(z_89387) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t213296, uint32_t(3)); })) * 0.13)); }));
}
// f3 113005
Value f14817(Value q2_89772, Value mat5_89765) { 
return ({ const Value t214415[] = {q2_89772}; call(mat5_89765, undefined, t214415, uint32_t(1)); });
}
// otters 113808
Value w14899(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90348 = c[0]; Value q2_90349 = c[1]; Value T6_90350 = c[2]; 
Value lev_90351 = ({ const Value t216298[] = {K2_90348, get(q2_90349, NM(103), SITE(136001))}; call(G.levOf_3537, undefined, t216298, uint32_t(2)); }); Value P15_90352 = ({ const Value t216299[] = {K2_90348, get(T6_90350, NM(7), SITE(136002)), ({ const Value t216300 = K2_90348; ({ const Value t216301[] = {lev_90351, get(q2_90349, NM(522), SITE(136003))}; invoke(t216300, NM(524), SITE(136004), t216301, uint32_t(2)); }); }), get(T6_90350, NM(302), SITE(136005)), get(T6_90350, NM(190), SITE(136006))}; call(G.pen5_3198, undefined, t216299, uint32_t(5)); }); Value f3_90353 = get(T6_90350, NM(204), SITE(136007));
(void)({ const Value t216302 = P15_90352; ({ const Value t216303[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t216304[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_90353, undefined, t216304, uint32_t(1)); })}; invoke(t216302, NM(487), SITE(136008), t216303, uint32_t(2)); }); });
{ double e_90354 = 0.0;
for (; (e_90354 < 3.0); (e_90354 = (e_90354 + 1.0))) {
{
double w_90355 = ({ double t216306 = (num(get(K2_90348, NM(507), SITE(136009))) * 0.8); (t216306 + (e_90354 * 2.0)); }); double a2_90356 = (((-1.5) + (e_90354 * 1.4)) + (0.3 * std::sin(w_90355))); double up6_90357 = (0.1 * Jmax(0.0, std::sin((w_90355 * 1.7)))); double b_90358 = (0.3 + (e_90354 * 0.03)); double d_90359 = (truthy(double(i32(e_90354) & i32(1.0))) ? (-1.0) : 1.0); Value c0_90361 = ({ const Value t216307[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_90353, undefined, t216307, uint32_t(1)); });
(void)({ const Value t216308 = P15_90352; ({ const Value t216309[] = {listed({listed({Value(f14900((-0.5), a2_90356, d_90359)), Value(b_90358)}), listed({Value(f14900((-0.44), a2_90356, d_90359)), Value(((b_90358 + 0.3) + up6_90357)), Value(f14900(0.1, a2_90356, d_90359)), Value(((b_90358 + 0.3) + up6_90357))}), listed({Value(f14900(0.4, a2_90356, d_90359)), Value(((b_90358 + 0.5) + up6_90357)), Value(f14900(0.56, a2_90356, d_90359)), Value(((b_90358 + 0.4) + up6_90357))}), listed({Value(f14900(0.7, a2_90356, d_90359)), Value((b_90358 + 0.3)), Value(f14900(0.5, a2_90356, d_90359)), Value((b_90358 + 0.2))}), listed({Value(f14900(0.3, a2_90356, d_90359)), Value(b_90358)})}), c0_90361}; invoke(t216308, NM(722), SITE(136010), t216309, uint32_t(2)); }); });
(void)({ const Value t216310 = P15_90352; ({ const Value t216311[] = {listed({listed({listed({Value(f14900((-0.46), a2_90356, d_90359)), Value((b_90358 + 0.08))}), listed({Value(f14900((-1.0), a2_90356, d_90359)), Value((b_90358 - 0.04))})})}), c0_90361, Value(Jmax(1.2, (0.1 * num(get(P15_90352, NM(302), SITE(136011))))))}; invoke(t216310, NM(210), SITE(136012), t216311, uint32_t(3)); }); });
(void)({ const Value t216312 = P15_90352; ({ const Value t216313[] = {listed({listed({Value(f14900(0.4, a2_90356, d_90359)), Value(((b_90358 + 0.3) + up6_90357))}), listed({Value(f14900(0.66, a2_90356, d_90359)), Value(((b_90358 + 0.36) + up6_90357))}), listed({Value(f14900(0.52, a2_90356, d_90359)), Value((b_90358 + 0.18))})}), ({ const Value t216314[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_90353, undefined, t216314, uint32_t(1)); }), Value(false)}; invoke(t216312, NM(722), SITE(136013), t216313, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 114651
Value w14985(const Call& c) { Globals& G = *now_; (void)c;     Value e_90735 = c[0]; 
return ({ const Value t217253 = ({ const Value t217252[] = {e_90735}; call(G.day15_3583, undefined, t217252, uint32_t(1)); }); !truthy(t217253) ? t217253 : Value(less(get(get(e_90735, NM(504), SITE(136551)), NM(608), SITE(136552)), Value(14.0), 1)); });
}
// function 115311
Value w15024(const Call& c) { Globals& G = *now_; (void)c;   const Value k_90783 = c.fn->held_()[0]; const Value f3_90784 = c.fn->held_()[1]; const Value memo2_90772 = c.fn->held_()[2];  Value K2_90785 = c[0]; Value q2_90786 = c[1]; Value T6_90787 = c[2]; 
if (truthy(({ const Value t217300 = ({ const bool t217299 = (less(get(q2_90786, NM(522), SITE(136608)), Value(58.0), 1) && !truthy(({ const Value t217294 = get(G.florida_3598, NM(1560), SITE(136609)); ({ const Value t217295[] = {k_90783}; invoke(t217294, NM(84), SITE(136610), t217295, uint32_t(1)); }); }))); !t217299 ? Value(t217299) : ({ const Value t217298 = get(({ Value t217296 = get(K2_90785, NM(619), SITE(136611)); element(t217296, get(K2_90785, NM(620), SITE(136612))); }), NM(3348), SITE(136613)); truthy(t217298) ? t217298 : get(({ Value t217297 = get(K2_90785, NM(619), SITE(136614)); element(t217297, get(K2_90785, NM(622), SITE(136615))); }), NM(3348), SITE(136616)); }); }); !truthy(t217300) ? t217300 : Value(!truthy(f15022(K2_90785, q2_90786, memo2_90772))); }))) {
return undefined;
}
(void)({ const Value t217301[] = {K2_90785, q2_90786, T6_90787}; call(f3_90784, undefined, t217301, uint32_t(3)); });
return undefined;
}
// function 115316
Value w15025(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90788 = c[0]; Value n3_90789 = c[1]; Value z_90790 = c[2]; Value l_90791 = restArgs(c, 3); 
(void)({ const Value t217302 = G.more6_3555; ({ Arr* t217303 = array(4); t217303->push(K2_90788); t217303->push(n3_90789); t217303->push(z_90790); spread(t217303, l_90791); const Value t217303r = invoke(t217302, NM(159), SITE(136617), t217303->a, uint32_t(t217303->n)); keep(t217303); t217303r; }); });
if (truthy(({ const Value t217306 = get(({ Value t217304 = get(K2_90788, NM(619), SITE(136618)); element(t217304, get(K2_90788, NM(620), SITE(136619))); }), NM(3347), SITE(136620)); truthy(t217306) ? t217306 : get(({ Value t217305 = get(K2_90788, NM(619), SITE(136621)); element(t217305, get(K2_90788, NM(622), SITE(136622))); }), NM(3347), SITE(136623)); }))) {
(void)({ const Value t217307[] = {K2_90788, z_90790}; call(G.back3_3571, undefined, t217307, uint32_t(2)); });
}
return undefined;
}
// span 117847
Value w15267(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// spanIn 119257
Value w15306(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91916 = c[0]; Value a2_91917 = c[1]; Value b_91918 = c[2]; 
return Value(((({ Value t219528 = ({ const Value t219526 = K2_91916; ({ const Value t219527[] = {b_91918, G.Z1_3772}; invoke(t219526, NM(523), SITE(137924), t219527, uint32_t(2)); }); }); less(t219528, Value((num(get(get(K2_91916, NM(488), SITE(137925)), NM(7), SITE(137926))) - 60.0)), 1); }) && ({ Value t219531 = ({ const Value t219529 = K2_91916; ({ const Value t219530[] = {a2_91917, G.Z1_3772}; invoke(t219529, NM(523), SITE(137927), t219530, uint32_t(2)); }); }); less(t219531, add(get(K2_91916, NM(526), SITE(137928)), Value(60.0)), 0); })) || (({ Value t219534 = ({ const Value t219532 = K2_91916; ({ const Value t219533[] = {b_91918, G.Z0_3771}; invoke(t219532, NM(523), SITE(137929), t219533, uint32_t(2)); }); }); less(t219534, Value((num(get(get(K2_91916, NM(488), SITE(137930)), NM(7), SITE(137931))) - 60.0)), 1); }) && ({ Value t219537 = ({ const Value t219535 = K2_91916; ({ const Value t219536[] = {a2_91917, G.Z0_3771}; invoke(t219535, NM(523), SITE(137932), t219536, uint32_t(2)); }); }); less(t219537, add(get(K2_91916, NM(526), SITE(137933)), Value(60.0)), 0); }))));
}
// cabin 119444
Value w15323(const Call& c) { Globals& G = *now_; (void)c;     Value B14_92008 = c[0]; Value w_92009 = c[1]; Value h4_92010 = c[2]; Value sd_92011 = c[3]; 
(void)({ const Value t219799[] = {B14_92008, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3787, undefined, t219799, uint32_t(3)); });
(void)({ const Value t219800 = B14_92008; ({ const Value t219801[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t219802 = B14_92008; ({ const Value t219803[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t219802, NM(220), SITE(138041), t219803, uint32_t(3)); }); }), Value(0.8)}; invoke(t219800, NM(488), SITE(138042), t219801, uint32_t(6)); }); });
(void)({ const Value t219804 = B14_92008; ({ const Value t219805[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t219804, NM(488), SITE(138043), t219805, uint32_t(5)); }); });
(void)({ const Value t219806 = B14_92008; ({ const Value t219807[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t219806, NM(488), SITE(138044), t219807, uint32_t(5)); }); });
{ double e_92012 = 0.0;
for (; (e_92012 < 3.0); (e_92012 = (e_92012 + 1.0))) {
{
(void)({ const Value t219809 = B14_92008; ({ const Value t219810[] = {Value((1.3 + (e_92012 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t219809, NM(488), SITE(138045), t219810, uint32_t(6)); }); });
(void)({ const Value t219811 = B14_92008; ({ const Value t219812[] = {Value((1.36 + (e_92012 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t219813 = B14_92008; ({ const Value t219814[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t219813, NM(220), SITE(138046), t219814, uint32_t(3)); }); }), Value(0.0)}; invoke(t219811, NM(488), SITE(138047), t219812, uint32_t(6)); }); });
}
} }
(void)({ const Value t219815 = B14_92008; ({ const Value t219816[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t219815, NM(488), SITE(138048), t219816, uint32_t(6)); }); });
{ double e_92013 = 0.0;
for (; (e_92013 < 6.0); (e_92013 = (e_92013 + 1.0))) {
(void)({ const Value t219818 = B14_92008; ({ const Value t219819[] = {Value(((-3.68) + (Jmod(e_92013, 3.0) * 0.6))), Value((2.75 + ((e_92013 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t219820 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t219820, Jmod(num(add(Value(e_92013), sd_92011)), 3.0)); }), Value(0.0)}; invoke(t219818, NM(488), SITE(138049), t219819, uint32_t(6)); }); });
} }
(void)({ const Value t219821 = B14_92008; ({ const Value t219822[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_92011, Value(1.4)}; invoke(t219821, NM(97), SITE(138050), t219822, uint32_t(6)); }); });
(void)({ const Value t219823 = B14_92008; ({ const Value t219824[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t219823, NM(49), SITE(138051), t219824, uint32_t(3)); }); });
(void)({ const Value t219825 = B14_92008; ({ const Value t219826[] = {TX(13635), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t219825, NM(39), SITE(138052), t219826, uint32_t(5)); }); });
(void)({ const Value t219827[] = {B14_92008, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3786, undefined, t219827, uint32_t(2)); });
return undefined;
}
// function 121404
Value w15451(const Call& c) { Globals& G = *now_; (void)c;   const double a0_92723 = num(c.fn->held_()[0]); const double cx_92720 = num(c.fn->held_()[1]); const double cy_92721 = num(c.fn->held_()[2]); const double R6_92722 = num(c.fn->held_()[3]);  Value __92725 = c[0]; Value e_92726 = c[1]; 
double a2_92727 = (a0_92723 + ((num(e_92726) * G.TAU53_3850) / 6.0));
return listed({listed({Value(cx_92720), Value(cy_92721)}), listed({Value((cx_92720 + (std::cos(a2_92727) * R6_92722))), Value((cy_92721 + (std::sin(a2_92727) * R6_92722)))})});
}
// highland 121863
Value w15494(const Call& c) { Globals& G = *now_; (void)c;     Value X_92994 = c[0]; Value z_92995 = c[1]; Value base11_92996 = c[2]; Value k_92997 = c[3]; Value sd_92998 = c[4]; 
double u_92999 = ({ double t222473 = ({ double t222471 = (num(({ const Value t222469[] = {sd_92998, k_92997, Value((num(X_92994) / ((num(z_92995) * 0.5) + 260.0)))}; call(G.noise_269, undefined, t222469, uint32_t(3)); })) * 0.74); (t222471 + (num(({ const Value t222470[] = {sd_92998, add(k_92997, Value(40.0)), Value((num(X_92994) / ((num(z_92995) * 0.19) + 90.0)))}; call(G.noise_269, undefined, t222470, uint32_t(3)); })) * 0.24)); }); (t222473 + (0.03 * num(({ const Value t222472[] = {sd_92998, add(k_92997, Value(80.0)), Value((num(X_92994) / ((num(z_92995) * 0.05) + 30.0)))}; call(G.noise_269, undefined, t222472, uint32_t(3)); })))); });
return Value(({ double t222482 = ({ double t222477 = (num(base11_92996) - 0.5); (t222477 - ({ double t222476 = (5.0 * num(({ const Value t222474[] = {z_92995, Value(62.0), Value(180.0)}; call(G.ease_267, undefined, t222474, uint32_t(3)); }))); (t222476 * (1.0 - num(({ const Value t222475[] = {z_92995, Value(300.0), Value(900.0)}; call(G.ease_267, undefined, t222475, uint32_t(3)); })))); })); }); (t222482 + (({ Value t222481 = ({ const Value t222478[] = {z_92995}; call(G.upTo_3895, undefined, t222478, uint32_t(1)); }); (num(t222481) * num(({ const Value t222479[] = {({ const Value t222480[] = {Value(u_92999), Value((-0.42)), Value(0.62)}; call(G.ease_267, undefined, t222480, uint32_t(3)); })}; call(G.S18_3892, undefined, t222479, uint32_t(1)); }))); }) * 0.95)); }));
}
// chigi 122305
Value w15548(const Call& c) { (void)c;     Value K2_93218 = c[0]; Value P15_93219 = c[1]; Value x_93220 = c[2]; Value R6_93221 = c[3]; Value y_93222 = c[4]; Value col_93223 = c[5]; Value t222846 = c[6]; if (t222846.undef()) t222846 = Value(1.0); Value k_93224 = t222846; 
(void)({ const Value t222847 = P15_93219; ({ const Value t222848[] = {({ const Value t222849 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t222850[] = {Value(function(w15549, "", 1, {x_93220, R6_93221, k_93224, y_93222}, 2))}; invoke(t222849, NM(206), SITE(139820), t222850, uint32_t(1)); }); }), col_93223, Value(Jmax(1.0, ({ double t222851 = (0.16 * num(k_93224)); (t222851 * num(get(P15_93219, NM(302), SITE(139821)))); })))}; invoke(t222847, NM(210), SITE(139822), t222848, uint32_t(3)); }); });
double n3_93225 = 5.0;
{ double i_93227 = 0.0;
for (; (i_93227 < n3_93225); (i_93227 = (i_93227 + 1.0))) {
(void)({ const Value t222853 = P15_93219; ({ const Value t222854[] = {Value(({ Value t222855 = add(x_93220, Value((((i_93227 - ((n3_93225 - 1.0) / 2.0)) * num(R6_93221)) * 0.34))); (num(t222855) - (0.3 * num(k_93224))); })), add(y_93222, Value(0.22)), Value((0.6 * num(k_93224))), Value((0.28 * num(k_93224))), col_93223, Value(less(get(P15_93219, NM(302), SITE(139823)), Value(8.0), 1))}; invoke(t222853, NM(488), SITE(139824), t222854, uint32_t(6)); }); });
} }
return undefined;
}
// quarter 123705
Value w15632(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93689 = c[0]; Value P15_93690 = c[1]; Value r4_93691 = c[2]; Value i_93692 = c[3]; Value G23_93693 = c[4]; Value X_93694 = c[5]; 
Value u_93695 = ({ const Value t223600[] = {Value(1.0)}; call(r4_93691, undefined, t223600, uint32_t(1)); }); double n3_93696 = ((std::fabs(num(i_93692)) * 4.0) + 3.0);
if (less(u_93695, Value(0.07), 0)) {
{
(void)({ const Value t223601[] = {K2_93689, P15_93690, r4_93691, i_93692, G23_93693, X_93694}; call(G.cornershrineOr_4012, undefined, t223601, uint32_t(6)); });
return undefined;
}
}
if (less(u_93695, Value(0.62), 0)) {
{
(void)({ const Value t223602[] = {K2_93689, P15_93690, Value(0.0), Value((num(G23_93693) * 0.5)), Value(n3_93696), X_93694}; call(G.oldshop_4009, undefined, t223602, uint32_t(6)); });
(void)({ const Value t223603[] = {K2_93689, P15_93690, Value((num(G23_93693) * 0.5)), Value((num(G23_93693) * 0.5)), Value((n3_93696 + 1.0)), X_93694}; call(G.oldshop_4009, undefined, t223603, uint32_t(6)); });
}
} else {
if (less(u_93695, Value(0.82), 0)) {
{
(void)({ const Value t223604[] = {K2_93689, P15_93690, Value(0.0), Value((num(G23_93693) * 0.46)), Value(n3_93696), X_93694, made(SHAPE(2210), {Value((2.0 + double(i32((num(({ const Value t223605[] = {Value(2.0)}; call(r4_93691, undefined, t223605, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t223606[] = {Value(3.0)}; call(r4_93691, undefined, t223606, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_4006, undefined, t223604, uint32_t(7)); });
(void)({ const Value t223607[] = {K2_93689, P15_93690, Value((num(G23_93693) * 0.46)), Value((num(G23_93693) * 0.54)), Value((n3_93696 + 1.0)), X_93694}; call(G.oldshop_4009, undefined, t223607, uint32_t(6)); });
}
} else {
(void)({ const Value t223608[] = {K2_93689, P15_93690, Value(0.0), G23_93693, Value(n3_93696), X_93694, Value((4.0 + double(i32((num(({ const Value t223609[] = {Value(4.0)}; call(r4_93691, undefined, t223609, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_4007, undefined, t223608, uint32_t(7)); });
}
}
return undefined;
}
// function 123727
Value w15637(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93697 = c.fn->held_()[0]; const Value P15_93698 = c.fn->held_()[1]; const Value G23_93701 = c.fn->held_()[2]; const double n3_93704 = num(c.fn->held_()[3]); const Value X_93702 = c.fn->held_()[4];   
return ({ const Value t223619[] = {K2_93697, P15_93698, Value((num(G23_93701) * 0.5)), Value((num(G23_93701) * 0.5)), Value((n3_93704 + 1.0)), X_93702}; call(G.townhouse2_4013, undefined, t223619, uint32_t(6)); });
}
// greenhouses 125371
Value w15688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94024 = c[0]; Value i_94025 = c[1]; Value T6_94026 = c[2]; 
Value P15_94027 = ({ const Value t224277[] = {K2_94024, T6_94026}; call(G.at10_4036, undefined, t224277, uint32_t(2)); }); Value f3_94028 = ({ const Value t224278[] = {K2_94024}; call(G.near6_3195, undefined, t224278, uint32_t(1)); }); double n3_94029 = (4.0 + double(i32((num(({ const Value t224279 = T6_94026; ({ const Value t224280[] = {Value(1.0)}; invoke(t224279, NM(61), SITE(140503), t224280, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_94030 = 0.0;
for (; (e_94030 < n3_94029); (e_94030 = (e_94030 + 1.0))) {
{
double a2_94031 = ((e_94030 - (n3_94029 / 2.0)) * 7.4); double on14_94032 = ({ Value t224285 = ({ const Value t224282[] = {K2_94024}; call(G.eve3_3928, undefined, t224282, uint32_t(1)); }); (num(t224285) * (less(({ const Value t224283 = T6_94026; ({ const Value t224284[] = {Value((10.0 + e_94030))}; invoke(t224283, NM(61), SITE(140504), t224284, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t224286 = P15_94027; ({ const Value t224287[] = {listed({listed({Value(a2_94031), Value(0.0)}), listed({Value(a2_94031), Value(2.0), Value((a2_94031 + 0.8)), Value(2.8)}), listed({Value((a2_94031 + 3.3)), Value(4.6), Value((a2_94031 + 5.8)), Value(2.8)}), listed({Value((a2_94031 + 6.6)), Value(2.0), Value((a2_94031 + 6.6)), Value(0.0)})}), ({ const Value t224288 = K2_94024; ({ const Value t224289[] = {({ const Value t224290 = K2_94024; ({ const Value t224291[] = {({ const Value t224292 = K2_94024; ({ const Value t224293[] = {({ const Value t224294 = get(K2_94024, NM(207), SITE(140505)); ({ const Value t224295[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t224294, NM(193), SITE(140506), t224295, uint32_t(1)); }); }), get(get(K2_94024, NM(207), SITE(140507)), NM(506), SITE(140508)), Value(0.3)}; invoke(t224292, NM(480), SITE(140509), t224293, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on14_94032)}; invoke(t224290, NM(480), SITE(140510), t224291, uint32_t(3)); }); }), Value(0.92)}; invoke(t224288, NM(479), SITE(140511), t224289, uint32_t(2)); }); })}; invoke(t224286, NM(722), SITE(140512), t224287, uint32_t(2)); }); });
(void)({ const Value t224296 = P15_94027; ({ const Value t224297[] = {listed({listed({listed({Value((a2_94031 + 3.3)), Value(0.0)}), listed({Value((a2_94031 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_94031 + 0.4)), Value(2.0)}), listed({Value((a2_94031 + 6.2)), Value(2.0)})})}), ({ const Value t224298[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_94028, undefined, t224298, uint32_t(1)); }), Value(0.8)}; invoke(t224296, NM(210), SITE(140513), t224297, uint32_t(3)); }); });
(void)({ const Value t224299 = P15_94027; ({ const Value t224300[] = {Value((a2_94031 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t224301[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_94028, undefined, t224301, uint32_t(1)); })}; invoke(t224299, NM(488), SITE(140514), t224300, uint32_t(5)); }); });
}
} }
(void)f3989(K2_94024, P15_94027, (((-n3_94029) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(13688), undefined);
(void)f3989(K2_94024, P15_94027, (((-n3_94029) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(13689), undefined);
return undefined;
}
// hex7 126413
Value w15777(const Call& c) { (void)c;     Value q2_94682 = c[0]; 
return add(TX(1791), ({ const Value t226189 = ({ const Value t226187 = q2_94682; ({ const Value t226188[] = {Value(function(w15778, "", 1, {}, 2))}; invoke(t226187, NM(16), SITE(141476), t226188, uint32_t(1)); }); }); ({ const Value t226190[] = {TX(2)}; invoke(t226189, NM(17), SITE(141477), t226190, uint32_t(1)); }); }));
}
// kiosk 126911
Value w15834(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95052 = c[0]; Value q2_95053 = c[1]; Value T6_95054 = c[2]; 
(void)({ const Value t227257[] = {K2_95052, ({ const Value t227258[] = {K2_95052, T6_95054}; call(G.at11_4075, undefined, t227258, uint32_t(2)); }), Value(3.0), TX(13766), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_95053, NM(532), SITE(142076))}; call(G.stand4_4082, undefined, t227257, uint32_t(7)); });
return undefined;
}
// trafficlight 127455
Value w15898(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95459 = c[0]; Value q2_95460 = c[1]; Value T6_95461 = c[2]; 
(void)({ Value t228470 = ({ const Value t228469[] = {K2_95459, T6_95461}; call(G.at11_4075, undefined, t228469, uint32_t(2)); }); f3967(K2_95459, t228470, 0.0, 0.0, get(q2_95460, NM(532), SITE(142767))); });
return undefined;
}
// ribs2 127904
Value w15940(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95617 = c[0]; Value k_95618 = c[1]; Value X_95619 = c[2]; Value a2_95620 = c[3]; 
Value r4_95621 = ({ const Value t228785[] = {sd_95617, k_95618, X_95619, a2_95620}; call(G.ridge6_4126, undefined, t228785, uint32_t(4)); });
return Value(({ double t228787 = ((num(r4_95621) * num(r4_95621)) * 0.62); (t228787 + ((0.38 * Jpow(num(({ const Value t228786[] = {sd_95617, add(k_95618, Value(31.0)), X_95619, Value((num(a2_95620) * 0.34))}; call(G.ridge6_4126, undefined, t228786, uint32_t(4)); })), 2.0)) * num(r4_95621))); }));
}
// reach6 128643
Value w15978(const Call& c) { Globals& G = *now_; (void)c;     Value d_95747 = c[0]; 
return Value((less(d_95747, Value(G.PLAIN4_4162), 2) ? 0.0 : ({ double t228917 = G.MEAN_4163; Jmin(t228917, ({ double t228916 = (10.0 * (num(d_95747) - G.PLAIN4_4162)); (t228916 * (1.0 - (0.5 * Jmin(1.0, (num(d_95747) / 300.0))))); })); })));
}
// true 128675
Value w15983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95760 = c[0]; 
if (truthy(get(get(self, NM(4), SITE(142993)), NM(3389), SITE(142994)))) {
return ({ const Value t228955[] = {get(get(self, NM(4), SITE(142995)), NM(3389), SITE(142996)), s2_95760}; call(G.curved_4174, undefined, t228955, uint32_t(2)); });
}
if (({ Value t228956 = get(get(self, NM(4), SITE(142997)), NM(682), SITE(142998)); !equal(t228956, ({ 0.0; undefined; })); })) {
return get(get(self, NM(4), SITE(142999)), NM(682), SITE(143000));
}
Value c2_95761 = ({ const Value t228957 = get(self, NM(4), SITE(143001)); ({ const Value t228958[] = {s2_95760}; invoke(t228957, NM(455), SITE(143002), t228958, uint32_t(1)); }); });
return element(({ const Value t228959 = c2_95761; ({ const Value t228960[] = {Value((num(s2_95760) - num(get(c2_95761, NM(461), SITE(143003)))))}; invoke(t228959, NM(683), SITE(143004), t228960, uint32_t(1)); }); }), 1.0);
}
// COVER 129480
Value w16078(const Call& c) { (void)c;     Value R6_96199 = c[0]; 
return Value((truthy(get(R6_96199, NM(462), SITE(143687))) ? 0.1 : (({ Value t229827 = get(R6_96199, NM(1118), SITE(143686)); !equal(t229827, ({ 0.0; undefined; })); }) ? (0.3 + (0.7 * num(get(R6_96199, NM(1118), SITE(143680))))) : (less(get(R6_96199, NM(1115), SITE(143685)), Value(0.5), 1) ? 1.0 : (truthy(get(R6_96199, NM(1542), SITE(143684))) ? 0.85 : (truthy(get(R6_96199, NM(1679), SITE(143683))) ? 0.8 : (truthy(({ const Value t229826 = get(R6_96199, NM(1688), SITE(143681)); truthy(t229826) ? t229826 : get(R6_96199, NM(1676), SITE(143682)); })) ? 0.5 : 0.65)))))));
}
// g 131331
Value f16173(Value p_96721, Value q2_96722, Value L5_96678, Value a2_96680, Value m3_96682, Value c0_96691) { Globals& G = *now_; 
return ({ const Value t230591 = L5_96678; ({ const Value t230592[] = {({ const Value t230593[] = {add(m3_96682, element(p_96721, 0.0)), element(p_96721, 1.0), add(c0_96691, Value(1.36))}; call(a2_96680, undefined, t230593, uint32_t(3)); }), ({ const Value t230594[] = {add(m3_96682, element(q2_96722, 0.0)), element(q2_96722, 1.0), add(c0_96691, Value(1.36))}; call(a2_96680, undefined, t230594, uint32_t(3)); }), ({ const Value t230595[] = {add(m3_96682, element(q2_96722, 0.0)), element(q2_96722, 1.0), add(c0_96691, Value(1.58))}; call(a2_96680, undefined, t230595, uint32_t(3)); }), ({ const Value t230596[] = {add(m3_96682, element(p_96721, 0.0)), element(p_96721, 1.0), add(c0_96691, Value(1.58))}; call(a2_96680, undefined, t230596, uint32_t(3)); }), listed({Value(226.0), Value(196.0), Value(140.0)}), Value(G.UNDER3_4297)}; invoke(t230591, NM(767), SITE(144103), t230592, uint32_t(6)); }); });
}
// hasWord 131533
Value w16191(const Call& c) { Globals& G = *now_; (void)c;     Value w_96818 = c[0]; Value i_96819 = c[1]; 
return Value(!!truthy(({ const Value t230681[] = {w_96818, i_96819}; call(G.wordFor_4319, undefined, t230681, uint32_t(2)); })));
}
// each4 133740
Value f16347(Value A3_97865, Value B14_97866, double w_97867, Value fn_97868, Value a2_97854, Value b_97855, Value g_97856, Value S44_97859) { 
{ double i_97869 = Jmax(0.0, std::ceil((((num(a2_97854) - num(A3_97865)) / w_97867) - 0.000001)));
for (; (less(add(A3_97865, Value((i_97869 * w_97867))), Value((Jmin(num(b_97855), num(B14_97866)) - 0.000001)), 0) && less(add(add(A3_97865, Value((i_97869 * w_97867))), Value((w_97867 * 0.7))), B14_97866, 0)); (i_97869 = (i_97869 + 1.0))) {
{
Value X_97870 = add(A3_97865, Value((i_97869 * w_97867)));
if (truthy(({ const Value t232461 = ({ const Value t232460 = g_97856; !truthy(t232460) ? t232460 : Value(({ Value t232459 = add(X_97870, Value(w_97867)); less(t232459, add(element(g_97856, 0.0), Value(0.2)), 1); })); }); !truthy(t232461) ? t232461 : Value(less(X_97870, Value((num(element(g_97856, 1.0)) - 0.2)), 0)); }))) {
continue;
}
(void)({ const Value t232462[] = {X_97870, Value(i_97869), Value(function(w16348, "", 0, {X_97870, S44_97859}, 2))}; call(fn_97868, undefined, t232462, uint32_t(3)); });
}
} }
return undefined;
}
// function 134844
Value w16424(const Call& c) { (void)c;   const double s2_98299 = num(c.fn->held_()[0]); const double c2_98300 = num(c.fn->held_()[1]);  const Value t233923 = listOf(c[0]); Value t_98301 = element(t233923, 0.0); Value e_98302 = element(t233923, 1.0); 
return listed({Value(({ double t233924 = (s2_98299 * num(t_98301)); (t233924 + (c2_98300 * num(e_98302))); })), Value(({ double t233925 = (c2_98300 * num(t_98301)); (t233925 - (s2_98299 * num(e_98302))); }))});
}
// grass 135918
Value w16471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_98463 = c[0]; Value pick7_98464 = c[1]; 
return ({ const Value t234195 = self; ({ const Value t234196[] = {add(TX(1120), kind3_98463), pick7_98464, Value(function(w16472, "", 2, {kind3_98463, self}, 2)), Value(1.7)}; invoke(t234195, NM(1734), SITE(146028), t234196, uint32_t(4)); }); });
}
// function 136490
Value w16580(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_99001 = c.fn->held_()[0]; const Value i_99006 = c.fn->held_()[1]; const Value lats_98992 = c.fn->held_()[2]; const Value l_98990 = c.fn->held_()[3]; const Value h4_98974 = c.fn->held_()[4]; const Value s2_99005 = c.fn->held_()[5]; const Value side8_99000 = c.fn->held_()[6]; const Value base11_98988 = c.fn->held_()[7];  Value v_99007 = c[0]; Value j_99008 = c[1]; 
Value p_99009 = element(R6_99001, i_99006); double up6_99010 = (truthy(j_99008) ? std::fabs(({ double t235295 = ({ Value t235292 = element(p_99009, ({ Value t235291 = add(j_99008, Value(1.0)); Jmin(num(t235291), (num(lengthOf(lats_98992, SITE(146715))) - 1.0)); })); (num(t235292) - num(element(p_99009, (num(j_99008) - 1.0)))); }); (t235295 / ({ Value t235294 = element(lats_98992, ({ Value t235293 = add(j_99008, Value(1.0)); Jmin(num(t235293), (num(lengthOf(lats_98992, SITE(146716))) - 1.0)); })); (num(t235294) - num(element(lats_98992, (num(j_99008) - 1.0)))); })); })) : 0.1); double i0_99011 = Jmax(0.0, (num(i_99006) - 1.0)); double i1_99012 = ({ double t235296 = (num(lengthOf(l_98990, SITE(146717))) - 1.0); Jmin(t235296, num(add(i_99006, Value(1.0)))); }); double al_99013 = ({ double t235299 = ({ Value t235297 = element(element(R6_99001, i1_99012), j_99008); (num(t235297) - num(element(element(R6_99001, i0_99011), j_99008))); }); (t235299 / Jmax(0.5, ({ Value t235298 = element(l_98990, i1_99012); (num(t235298) - num(element(l_98990, i0_99011))); }))); }); Value sh4_99014 = ({ const Value t235300[] = {Value((({ double t235305 = (((0.96 - (0.2 * up6_99010)) - ((0.16 * al_99013) * ((al_99013 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t235301[] = {get(h4_98974, NM(516), SITE(146718)), Value(72.0), Value((({ double t235302 = (num(s2_99005) / 70.0); (t235302 + ((num(side8_99000) * num(v_99007)) / 40.0)); }) + 90.0))}; call(G.noise_269, undefined, t235301, uint32_t(3)); })))); (t235305 + (0.1 * num(({ const Value t235303[] = {get(h4_98974, NM(516), SITE(146719)), Value(74.0), Value((({ double t235304 = (num(s2_99005) / 19.0); (t235304 + ((num(side8_99000) * num(v_99007)) / 13.0)); }) + 400.0))}; call(G.noise_269, undefined, t235303, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp4_264, undefined, t235300, uint32_t(3)); });
return ({ const Value t235306[] = {base11_98988, sh4_99014}; call(G.dim12_4489, undefined, t235306, uint32_t(2)); });
}
// function 136903
Value w16698(const Call& c) { (void)c;   const Value o_99616 = c.fn->held_()[0];  Value f3_99620 = c[0]; 
return Value((num(({ const Value t235963[] = {f3_99620}; call(o_99616, undefined, t235963, uint32_t(1)); })) - 1.15));
}
// crowd 137139
Value w16738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99822 = c[0]; Value b_99823 = c[1]; 
Value w_99824 = get(get(self, NM(1424), SITE(147446)), NM(4), SITE(147447)); Value q2_99825 = get(self, NM(779), SITE(147448)); Value sd_99826 = ({ const Value t236286 = get(q2_99825, NM(516), SITE(147449)); truthy(t236286) ? t236286 : Value(1.0); }); double gap3_99827 = (equal(get(q2_99825, NM(83), SITE(147451)), TX(2297)) ? 46.0 : (equal(get(q2_99825, NM(83), SITE(147450)), TX(599)) ? 26.0 : 17.0));
{ Box* i_99828 = box(Value(0.0));
for (bool t236287 = false;; t236287 = true) { if (t236287) { i_99828 = box(i_99828->v); (i_99828->v = Value((num(i_99828->v) + 1.0)));
 } if (!less(i_99828->v, Value(12.0), 0)) break;
(void)({ const Value t236288 = get(self, NM(1084), SITE(147452)); ({ const Value t236289[] = {add(TX(13888), i_99828->v), made(SHAPE(2296), {add(TX(13888), i_99828->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w16739, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_99828), 0)}, 2)), TX(1123)})}; invoke(t236288, NM(76), SITE(147453), t236289, uint32_t(2)); }); });
} }
for (Walk t236290(listed({Value((-1.0)), Value(1.0)})); t236290.next();) { Value side8_99830 = t236290.now();
{ Box* i_99831 = box(Value(std::ceil((num(add(a2_99822, Value(30.0))) / gap3_99827))));
for (bool t236291 = false;; t236291 = true) { if (t236291) { i_99831 = box(i_99831->v); (i_99831->v = Value((num(i_99831->v) + 1.0)));
 } if (!({ double t236292 = (num(i_99831->v) * gap3_99827); (t236292 < (num(b_99823) - 30.0)); })) break;
{

if (less(f16740(0.0, sd_99826, side8_99830, i_99831), Value(0.3), 1)) {
continue;
}
double n3_99833 = (less(f16740(1.0, sd_99826, side8_99830, i_99831), Value(0.3), 0) ? 1.0 : (less(f16740(1.0, sd_99826, side8_99830, i_99831), Value(0.8), 0) ? 2.0 : 3.0)); double s0_99834 = (num(({ Value t236293 = i_99831->v; add(t236293, Value((0.8 * num(f16740(2.0, sd_99826, side8_99830, i_99831))))); })) * gap3_99827); double z0_99835 = (truthy(({ const bool t236295 = less(side8_99830, Value(0.0), 0); !t236295 ? Value(t236295) : get(({ const Value t236294[] = {w_99824, q2_99825, side8_99830}; call(G.linesOf_4503, undefined, t236294, uint32_t(3)); }), NM(1744), SITE(147454)); })) ? (less(f16740(3.0, sd_99826, side8_99830, i_99831), Value(0.5), 0) ? (41.4 + (5.4 * num(f16740(3.0, sd_99826, side8_99830, i_99831)))) : (50.2 + (1.6 * num(f16740(3.0, sd_99826, side8_99830, i_99831))))) : (42.0 + (9.0 * num(f16740(3.0, sd_99826, side8_99830, i_99831)))));
if (truthy(({ const Value t236298 = ({ const Value t236296 = get(q2_99825, NM(331), SITE(147455)); !truthy(t236296) ? t236296 : Value((less(Value(s0_99834), add(get(q2_99825, NM(103), SITE(147456)), Value(40.0)), 0) || (s0_99834 > (num(get(q2_99825, NM(101), SITE(147457))) - 40.0)))); }); truthy(t236298) ? t236298 : lengthOf(({ const Value t236297[] = {w_99824, Value((s0_99834 - 3.0)), Value((s0_99834 + 3.0))}; call(G.locksNear_3614, undefined, t236297, uint32_t(3)); }), SITE(147458)); }))) {
continue;
}
{ double e_99837 = 0.0;
for (; (e_99837 < n3_99833); (e_99837 = (e_99837 + 1.0))) {
{
double s2_99838 = (s0_99834 + (e_99837 * 0.95)); double k_99839 = std::floor((s2_99838 / G.CHUNK_4486)); Value d_99840 = ({ const Value t236300 = get(self, NM(1084), SITE(147459)); ({ const Value t236301[] = {add(TX(13888), Value(std::floor((12.0 * num(f16740((4.0 + e_99837), sd_99826, side8_99830, i_99831))))))}; invoke(t236300, NM(75), SITE(147460), t236301, uint32_t(1)); }); });
Value l_99841 = ({ const Value t236302 = get(self, NM(425), SITE(147461)); ({ const Value t236303[] = {Value(k_99839)}; invoke(t236302, NM(75), SITE(147462), t236303, uint32_t(1)); }); });
if (!truthy(l_99841)) {
(void)({ const Value t236304 = get(self, NM(425), SITE(147463)); ({ const Value t236305[] = {Value(k_99839), (l_99841 = Value(array()))}; invoke(t236304, NM(76), SITE(147464), t236305, uint32_t(2)); }); });
}
(void)({ const Value t236306 = l_99841; ({ const Value t236307[] = {made(SHAPE(2295), {d_99840, Value(s2_99838), Value((z0_99835 + (0.5 * double(i32(e_99837) & i32(1.0))))), add(({ const Value t236308 = w_99824; ({ const Value t236309[] = {Value(s2_99838)}; invoke(t236308, NM(42), SITE(147465), t236309, uint32_t(1)); }); }), Value(0.1)), side8_99830, Value((double(i32(e_99837) & i32(1.0)) == 1.0))})}; invoke(t236306, NM(2), SITE(147466), t236307, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// chute 138814
Value w16837(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_8175;
}
// constructor 141090
Value w16934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t237645 = c[0]; if (t237645.undef()) t237645 = Value(3000.0); Value n3_100543 = t237645; 
(void)({ const Value t237647 = ({ const Value t237646[] = {Value((num(n3_100543) * 28.0))}; construct(global(NM(1906), SITE(148467)), t237646, uint32_t(1)); }); set(self, NM(129), t237647, SITE(148468)); t237647; });
(void)({ const Value t237649 = ({ const Value t237648[] = {get(self, NM(129), SITE(148469))}; construct(global(NM(205), SITE(148470)), t237648, uint32_t(1)); }); set(self, NM(116), t237649, SITE(148471)); t237649; });
(void)({ const Value t237651 = ({ const Value t237650[] = {get(self, NM(129), SITE(148472))}; construct(global(NM(77), SITE(148473)), t237650, uint32_t(1)); }); set(self, NM(125), t237651, SITE(148474)); t237651; });
(void)({ const double t237652 = 0.0; set(self, NM(126), Value(t237652), SITE(148475)); t237652; });
return self;
}
// put 141097
Value w16935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100544 = c[0]; Value col_100545 = c[1]; Value k_100546 = c[2]; Value t237653 = c[3]; if (t237653.undef()) t237653 = Value(0.0); Value w0_100547 = t237653; Value t237654 = c[4]; if (t237654.undef()) t237654 = Value(0.0); Value w1_100548 = t237654; Value t237655 = c[5]; if (t237655.undef()) t237655 = null; Value c2_100549 = t237655; Value t237656 = c[6]; if (t237656.undef()) t237656 = Value(0.0); Value s2_100550 = t237656; 
if (({ double t237657 = (num(add(get(self, NM(126), SITE(148476)), Value(1.0))) * 28.0); less(Value(t237657), get(get(self, NM(129), SITE(148477)), NM(3435), SITE(148478)), 1); })) {
{
Value b_100553 = ({ const Value t237658[] = {Value((num(get(get(self, NM(129), SITE(148479)), NM(3435), SITE(148480))) * 2.0))}; construct(global(NM(1906), SITE(148481)), t237658, uint32_t(1)); });
(void)({ const Value t237660 = ({ const Value t237659[] = {b_100553}; construct(global(NM(77), SITE(148482)), t237659, uint32_t(1)); }); ({ const Value t237661[] = {get(self, NM(125), SITE(148483))}; invoke(t237660, NM(76), SITE(148484), t237661, uint32_t(1)); }); });
(void)({ const Value t237662 = b_100553; set(self, NM(129), t237662, SITE(148485)); t237662; });
(void)({ const Value t237664 = ({ const Value t237663[] = {b_100553}; construct(global(NM(205), SITE(148486)), t237663, uint32_t(1)); }); set(self, NM(116), t237664, SITE(148487)); t237664; });
(void)({ const Value t237666 = ({ const Value t237665[] = {b_100553}; construct(global(NM(77), SITE(148488)), t237665, uint32_t(1)); }); set(self, NM(125), t237666, SITE(148489)); t237666; });
}
}
double i_100551 = (num(get(self, NM(126), SITE(148490))) * 7.0); double j_100552 = ((num(get(self, NM(126), SITE(148491))) * 28.0) + 12.0);
(void)({ Value t237668 = get(self, NM(116), SITE(148492)); ({ const Value t237667 = element(p_100544, 0.0); put(t237668, Value(i_100551), t237667); t237667; }); });
(void)({ Value t237670 = get(self, NM(116), SITE(148493)); ({ const Value t237669 = element(p_100544, 1.0); put(t237670, Value((i_100551 + 1.0)), t237669); t237669; }); });
(void)({ Value t237672 = get(self, NM(116), SITE(148494)); ({ const Value t237671 = element(p_100544, 2.0); put(t237672, Value((i_100551 + 2.0)), t237671); t237671; }); });
(void)({ Value t237675 = get(self, NM(125), SITE(148495)); ({ const Value t237674 = ({ const Value t237673[] = {element(col_100545, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237673, uint32_t(3)); }); put(t237675, Value(j_100552), t237674); t237674; }); });
(void)({ Value t237678 = get(self, NM(125), SITE(148496)); ({ const Value t237677 = ({ const Value t237676[] = {element(col_100545, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237676, uint32_t(3)); }); put(t237678, Value((j_100552 + 1.0)), t237677); t237677; }); });
(void)({ Value t237681 = get(self, NM(125), SITE(148497)); ({ const Value t237680 = ({ const Value t237679[] = {element(col_100545, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237679, uint32_t(3)); }); put(t237681, Value((j_100552 + 2.0)), t237680); t237680; }); });
(void)({ const Value t237682 = k_100546; put(get(self, NM(125), SITE(148498)), Value((j_100552 + 3.0)), t237682); t237682; });
(void)({ const Value t237683 = w0_100547; put(get(self, NM(116), SITE(148499)), Value((i_100551 + 4.0)), t237683); t237683; });
(void)({ const Value t237684 = w1_100548; put(get(self, NM(116), SITE(148500)), Value((i_100551 + 5.0)), t237684); t237684; });
if (truthy(c2_100549)) {
{
(void)({ Value t237687 = get(self, NM(125), SITE(148501)); ({ const Value t237686 = ({ const Value t237685[] = {element(c2_100549, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237685, uint32_t(3)); }); put(t237687, Value((j_100552 + 12.0)), t237686); t237686; }); });
(void)({ Value t237690 = get(self, NM(125), SITE(148502)); ({ const Value t237689 = ({ const Value t237688[] = {element(c2_100549, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237688, uint32_t(3)); }); put(t237690, Value((j_100552 + 13.0)), t237689); t237689; }); });
(void)({ Value t237693 = get(self, NM(125), SITE(148503)); ({ const Value t237692 = ({ const Value t237691[] = {element(c2_100549, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237691, uint32_t(3)); }); put(t237693, Value((j_100552 + 14.0)), t237692); t237692; }); });
(void)({ Value t237696 = get(self, NM(125), SITE(148504)); ({ const double t237695 = ((num(({ const Value t237694[] = {s2_100550, Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t237694, uint32_t(3)); })) * 255.0) + 0.5); put(t237696, Value((j_100552 + 15.0)), Value(t237695)); t237695; }); });
}
} else {
{
(void)({ Value t237703 = get(self, NM(125), SITE(148508)); ({ const double t237702 = ({ Value t237701 = get(self, NM(125), SITE(148507)); ({ const double t237700 = ({ Value t237699 = get(self, NM(125), SITE(148506)); ({ const double t237698 = ({ const double t237697 = 0.0; put(get(self, NM(125), SITE(148505)), Value((j_100552 + 15.0)), Value(t237697)); t237697; }); put(t237699, Value((j_100552 + 14.0)), Value(t237698)); t237698; }); }); put(t237701, Value((j_100552 + 13.0)), Value(t237700)); t237700; }); }); put(t237703, Value((j_100552 + 12.0)), Value(t237702)); t237702; }); });
}
}
({ const Value t237704 = self; const Value t237706 = get(t237704, NM(126), SITE(148509)); const double t237707 = (num(t237706) + 1.0); set(t237704, NM(126), Value(t237707), SITE(148510)); t237707; });
return undefined;
}
// W9 142079
Value f17073(Value e_101373, Value o_101374) { Globals& G = *now_; 
return listed({({ const Value t239485[] = {get(e_101373, NM(103), SITE(150027))}; call(G.toFro3_4732, undefined, t239485, uint32_t(1)); }), o_101374});
}
// function 142167
Value w17101(const Call& c) { (void)c;   const Value p_101430 = c.fn->held_()[0];  Value q2_101435 = c[0]; 
return Value((std::fabs(({ Value t239560 = get(q2_101435, NM(103), SITE(150129)); (num(t239560) - num(get(p_101430, NM(103), SITE(150130)))); })) < 45.0));
}
// things 142715
Value w17194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_102014 = c[0]; Value P15_102015 = c[1]; const Value t240603 = c[2]; needObject(t240603); Value tun_102016 = get(t240603, NM(1797), SITE(150965)); Value bri_102017 = get(t240603, NM(1813), SITE(150966)); Value town2_102018 = get(t240603, NM(462), SITE(150967)); Value stops2_102019 = get(t240603, NM(1814), SITE(150968)); 
Value w_102020 = get(self, NM(4), SITE(150969)); Value st6_102021 = get(self, NM(268), SITE(150970)); Value w2_102022 = get(st6_102021, NM(4), SITE(150971)); Value a2_102023 = get(out10_102014, NM(103), SITE(150972)); Value b_102024 = add(a2_102023, get(out10_102014, NM(85), SITE(150973))); Value ch2_102025 = ({ const Value t240604 = w2_102022; ({ const Value t240605[] = {add(a2_102023, Value(50.0))}; invoke(t240604, NM(455), SITE(150974), t240605, uint32_t(1)); }); }); Value free4_102027 = Value(function(w17196, "free4", 2, {w_102020, tun_102016, bri_102017, self}, 2));
for (Walk t240606(get(out10_102014, NM(100), SITE(150975))); t240606.next();) { Value i_102037 = t240606.now();
{
Value sg_102038 = Value(function(w17199, "sg", 1, {a2_102023, b_102024, i_102037, out10_102014, self}, 2));
if ((((equal(get(i_102037, NM(83), SITE(150976)), TX(614)) || equal(get(i_102037, NM(83), SITE(150977)), TX(594))) || equal(get(i_102037, NM(83), SITE(150978)), TX(486))) || equal(get(i_102037, NM(83), SITE(150979)), TX(369)))) {
(void)({ const Value t240607[] = {get(i_102037, NM(103), SITE(150980))}; call(sg_102038, undefined, t240607, uint32_t(1)); });
}
if (equal(get(i_102037, NM(83), SITE(150981)), TX(592))) {
(void)({ const Value t240608[] = {Value((num(get(i_102037, NM(103), SITE(150982))) - 45.0))}; call(sg_102038, undefined, t240608, uint32_t(1)); });
}
if (equal(get(i_102037, NM(83), SITE(150983)), TX(61))) {
(void)({ const Value t240609[] = {Value((num(get(i_102037, NM(103), SITE(150984))) - 130.0))}; call(sg_102038, undefined, t240609, uint32_t(1)); });
}
if ((equal(get(i_102037, NM(83), SITE(150985)), TX(595)) && !truthy(get(get(({ const Value t240610 = w_102020; ({ const Value t240611[] = {get(i_102037, NM(103), SITE(150986))}; invoke(t240610, NM(455), SITE(150987), t240611, uint32_t(1)); }); }), NM(329), SITE(150988)), NM(64), SITE(150989))))) {
(void)({ const Value t240612[] = {Value((num(get(i_102037, NM(103), SITE(150990))) - 20.0))}; call(sg_102038, undefined, t240612, uint32_t(1)); });
}
}
}
if (!truthy(get(w_102020, NM(457), SITE(150991)))) {
for (Walk t240613(f794(w_102020, a2_102023, b_102024)); t240613.next();) { Value i_102040 = t240613.now();
(void)f17195(made(SHAPE(698), {TX(630), i_102040, get(i_102040, NM(103), SITE(150992)), Value(1.0)}), out10_102014);
}
}
if (!truthy(get(w_102020, NM(457), SITE(150993)))) {
{
for (Walk t240614(({ const Value t240615 = w_102020; ({ const Value t240616[] = {Value((num(a2_102023) - 10.0)), add(b_102024, Value(460.0))}; invoke(t240615, NM(664), SITE(150994), t240616, uint32_t(2)); }); })); t240614.next();) { Value e_102041 = t240614.now();
if (less(get(e_102041, NM(370), SITE(150995)), Value(0.0), 1)) {
for (Walk t240617((({ Value t240618 = get(e_102041, NM(428), SITE(150996)); less(t240618, get(e_102041, NM(123), SITE(150997)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t240617.next();) { Value d_102042 = t240617.now();
{
double X_102043 = (num(get(e_102041, NM(103), SITE(150998))) - num(d_102042));
if (((less(Value(X_102043), a2_102023, 3) && less(Value(X_102043), b_102024, 0)) && !truthy(({ const Value t240619 = tun_102016; ({ const Value t240620[] = {Value(function(w17200, "", 1, {Value(X_102043)}, 2))}; invoke(t240619, NM(73), SITE(150999), t240620, uint32_t(1)); }); })))) {
(void)f17195(made(SHAPE(2332), {TX(630), e_102041, Value(1.0), Value(X_102043), Value(1.0)}), out10_102014);
}
}
}
}
}
}
}
for (Walk t240621(({ const Value t240622 = w_102020; ({ const Value t240623[] = {b_102024, add(b_102024, Value(2400.0))}; invoke(t240622, NM(100), SITE(151000), t240623, uint32_t(2)); }); })); t240621.next();) { Value i_102045 = t240621.now();
if (equal(get(i_102045, NM(83), SITE(151001)), TX(54))) {
{
for (Walk t240624(({ const Value t240625[] = {get(w_102020, NM(104), SITE(151002))}; call(G.boardsOf_1427, undefined, t240625, uint32_t(1)); })); t240624.next();) { Value d_102046 = t240624.now();
{
double X_102047 = (({ Value t240626 = get(i_102045, NM(103), SITE(151003)); (num(t240626) - num(get(G.STOP_1423, NM(123), SITE(151004)))); }) - num(d_102046));
if (((less(Value(X_102047), a2_102023, 3) && less(Value(X_102047), b_102024, 0)) && !truthy(({ const Value t240629 = get(self, NM(548), SITE(151005)); !truthy(t240629) ? t240629 : ({ const Value t240627 = get(self, NM(548), SITE(151006)); ({ const Value t240628[] = {Value(X_102047)}; invoke(t240627, NM(3517), SITE(151007), t240628, uint32_t(1)); }); }); })))) {
(void)f17195(made(SHAPE(698), {TX(630), i_102045, Value(X_102047), Value(1.0)}), out10_102014);
}
}
}
}
} else {
if (equal(get(i_102045, NM(83), SITE(151008)), TX(55))) {
for (Walk t240630(listed({Value(1000.0), Value(300.0)})); t240630.next();) { Value d_102048 = t240630.now();
{
double X_102049 = (({ Value t240631 = get(i_102045, NM(103), SITE(151009)); (num(t240631) - num(get(G.STOP_1423, NM(123), SITE(151010)))); }) - num(d_102048));
if ((less(Value(X_102049), a2_102023, 3) && less(Value(X_102049), b_102024, 0))) {
(void)f17195(made(SHAPE(698), {TX(630), i_102045, Value(X_102049), Value(1.0)}), out10_102014);
}
}
}
}
}
}
for (Walk t240632(({ const Value t240633 = w2_102022; ({ const Value t240634[] = {a2_102023, b_102024, TX(587)}; invoke(t240633, NM(100), SITE(151011), t240634, uint32_t(3)); }); })); t240632.next();) { Value i_102050 = t240632.now();
{
Value g_102051 = ({ const Value t240635 = self; ({ const Value t240636[] = {i_102050}; invoke(t240635, NM(1145), SITE(151012), t240636, uint32_t(1)); }); });
if (truthy(({ const Value t240650 = ({ const Value t240646 = ({ const bool t240642 = (((less(get(g_102051, NM(103), SITE(151013)), a2_102023, 0) || less(get(g_102051, NM(103), SITE(151014)), b_102024, 3)) || ({ Value t240639 = get(g_102051, NM(522), SITE(151015)); less(t240639, Value((truthy(({ const Value t240637 = G.ALONG_4722; ({ const Value t240638[] = {get(g_102051, NM(603), SITE(151016))}; invoke(t240637, NM(84), SITE(151017), t240638, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_102051, NM(603), SITE(151018)), TX(599))); t240642 ? Value(t240642) : ({ const Value t240641 = get(self, NM(342), SITE(151019)); !truthy(t240641) ? t240641 : ({ const Value t240640[] = {g_102051}; call(G.isTrain_1278, undefined, t240640, uint32_t(1)); }); }); }); truthy(t240646) ? t240646 : ({ const Value t240645 = ({ const Value t240643 = get(w_102020, NM(457), SITE(151020)); !truthy(t240643) ? t240643 : Value(less(get(g_102051, NM(522), SITE(151021)), Value(120.0), 0)); }); !truthy(t240645) ? t240645 : ({ const Value t240644[] = {w_102020, get(g_102051, NM(103), SITE(151022))}; call(G.near10_4628, undefined, t240644, uint32_t(2)); }); }); }); truthy(t240650) ? t240650 : ({ const bool t240649 = less(get(g_102051, NM(522), SITE(151023)), Value(200.0), 0); !t240649 ? Value(t240649) : ({ const Value t240647 = tun_102016; ({ const Value t240648[] = {Value(function(w17201, "", 1, {g_102051}, 2))}; invoke(t240647, NM(73), SITE(151024), t240648, uint32_t(1)); }); }); }); }))) {
continue;
}
Value z_102052 = ({ const Value t240651 = self; ({ const Value t240652[] = {g_102051, w2_102022}; invoke(t240651, NM(3518), SITE(151025), t240652, uint32_t(2)); }); });
if (truthy(z_102052)) {
(void)f17195(made(SHAPE(2333), {TX(4498), (equal(z_102052, get(g_102051, NM(522), SITE(151026))) ? g_102051 : ({ Obj* t240653 = object(2); copyInto(t240653, g_102051); t240653->put(NM(522), z_102052); Value{t240653}; })), get(g_102051, NM(103), SITE(151027)), z_102052, Value((truthy(get(g_102051, NM(450), SITE(151028))) ? 1.0 : (-1.0)))}), out10_102014);
}
}
}
for (Walk t240654(({ const Value t240655 = st6_102021; ({ const Value t240656[] = {a2_102023, b_102024}; invoke(t240655, NM(1815), SITE(151029), t240656, uint32_t(2)); }); })); t240654.next();) { Value q2_102054 = t240654.now();
{
if (truthy(({ const bool t240660 = (less(get(q2_102054, NM(522), SITE(151030)), Value(420.0), 1) || less(get(q2_102054, NM(522), SITE(151031)), Value(30.0), 0)); t240660 ? Value(t240660) : ({ const Value t240659 = ({ const Value t240657 = get(w_102020, NM(457), SITE(151032)); !truthy(t240657) ? t240657 : Value(less(get(q2_102054, NM(522), SITE(151033)), Value(80.0), 0)); }); !truthy(t240659) ? t240659 : ({ const Value t240658[] = {w_102020, get(q2_102054, NM(103), SITE(151034))}; call(G.near10_4628, undefined, t240658, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t240661[] = {get(q2_102054, NM(103), SITE(151035)), Value(12.0)}; call(free4_102027, undefined, t240661, uint32_t(2)); }))) {
continue;
}
if ((!truthy(get(q2_102054, NM(1508), SITE(151036))) && !truthy(({ const Value t240666 = ({ const Value t240662 = G.HUTS_4323; ({ const Value t240663[] = {get(q2_102054, NM(91), SITE(151037))}; invoke(t240662, NM(84), SITE(151038), t240663, uint32_t(1)); }); }); !truthy(t240666) ? t240666 : Value(less(({ const Value t240664 = self; ({ const Value t240665[] = {get(q2_102054, NM(103), SITE(151039)), get(q2_102054, NM(522), SITE(151040)), Value((-1.0)), Value(7.0), out10_102014}; invoke(t240664, NM(3519), SITE(151041), t240665, uint32_t(5)); }); }), Value(1.0), 1)); })))) {
(void)f17195(made(SHAPE(2333), {TX(629), q2_102054, get(q2_102054, NM(103), SITE(151042)), get(q2_102054, NM(522), SITE(151043)), Value((-1.0))}), out10_102014);
}
}
}
if (!truthy(get(w_102020, NM(457), SITE(151044)))) {
for (Walk t240667(listed({Value((-1.0)), Value(1.0)})); t240667.next();) { Value side8_102055 = t240667.now();
for (Walk t240668(({ const Value t240669 = st6_102021; ({ const Value t240670[] = {a2_102023, b_102024, side8_102055}; invoke(t240669, NM(1486), SITE(151045), t240670, uint32_t(3)); }); })); t240668.next();) { Value q2_102056 = t240668.now();
{
(void)f17195(made(SHAPE(2333), {TX(629), q2_102056, get(q2_102056, NM(103), SITE(151046)), get(q2_102056, NM(522), SITE(151047)), side8_102055}), out10_102014);
if (truthy(({ const Value t240671 = G.PROPS_4718; ({ const Value t240672[] = {get(q2_102056, NM(91), SITE(151048))}; invoke(t240671, NM(84), SITE(151049), t240672, uint32_t(1)); }); }))) {
(void)f17195(made(SHAPE(2334), {TX(629), q2_102056, get(q2_102056, NM(103), SITE(151050)), get(q2_102056, NM(522), SITE(151051)), side8_102055, Value(1.0)}), out10_102014);
}
}
}
}
}
if (truthy(get(w_102020, NM(457), SITE(151052)))) {
for (Walk t240673(({ const Value t240675[] = {get(w_102020, NM(457), SITE(151053)), a2_102023, b_102024}; call(G.boards10_4637, undefined, t240675, uint32_t(3)); })); t240673.next();) { const Value t240674 = listOf(t240673.now()); Value X_102057 = element(t240674, 0.0); Value text2_102058 = element(t240674, 1.0); Value warn_102059 = element(t240674, 2.0);
for (Walk t240676(listed({Value((-1.0)), Value(1.0)})); t240676.next();) { Value side8_102060 = t240676.now();
(void)f17195(made(SHAPE(2335), {TX(1112), add(get(get(w_102020, NM(457), SITE(151054)), NM(103), SITE(151055)), X_102057), text2_102058, warn_102059, side8_102060, Value(1.0)}), out10_102014);
}
}
}
double ma_102028 = (num(({ Value t240677 = get(ch2_102025, NM(461), SITE(151056)); add(t240677, get(ch2_102025, NM(101), SITE(151057))); })) - num(b_102024)); double mb_102029 = (num(({ Value t240678 = get(ch2_102025, NM(461), SITE(151058)); add(t240678, get(ch2_102025, NM(101), SITE(151059))); })) - num(a2_102023));
if ((((std::fabs((((ma_102028 + mb_102029) / 2.0) - num(add(a2_102023, Value(50.0))))) > 1600.0) && less(Value(ma_102028), get(ch2_102025, NM(461), SITE(151060)), 1)) && less(Value(mb_102029), get(ch2_102025, NM(101), SITE(151061)), 0))) {
{

for (Walk t240679(({ const Value t240680 = st6_102021; ({ const Value t240681[] = {Value(ma_102028), Value(mb_102029)}; invoke(t240680, NM(1815), SITE(151062), t240681, uint32_t(2)); }); })); t240679.next();) { Value q2_102063 = t240679.now();
if (truthy(({ const Value t240710 = ({ const Value t240704 = ({ const Value t240701 = ({ const Value t240699 = ({ const Value t240695 = ({ const Value t240694 = ({ const Value t240693 = ({ const bool t240687 = !truthy(get(q2_102063, NM(1508), SITE(151063))); !t240687 ? Value(t240687) : ({ const bool t240686 = !truthy(({ const Value t240682 = get(self, NM(271), SITE(151064)); ({ const Value t240683[] = {get(q2_102063, NM(91), SITE(151065))}; invoke(t240682, NM(1514), SITE(151066), t240683, uint32_t(1)); }); })); t240686 ? Value(t240686) : ({ const Value t240684 = get(self, NM(271), SITE(151067)); ({ const Value t240685[] = {Value(f17202(q2_102063, ch2_102025)), get(q2_102063, NM(522), SITE(151068)), Value(1.0)}; invoke(t240684, NM(1565), SITE(151069), t240685, uint32_t(3)); }); }); }); }); !truthy(t240693) ? t240693 : ({ const bool t240692 = !truthy(({ const Value t240688 = G.ASTRIDE_1517; ({ const Value t240689[] = {get(q2_102063, NM(91), SITE(151070))}; invoke(t240688, NM(84), SITE(151071), t240689, uint32_t(1)); }); })); t240692 ? Value(t240692) : ({ const Value t240690 = get(self, NM(271), SITE(151072)); ({ const Value t240691[] = {Value(f17202(q2_102063, ch2_102025)), Value(1.0)}; invoke(t240690, NM(137), SITE(151073), t240691, uint32_t(2)); }); }); }); }); !truthy(t240694) ? t240694 : Value(less(get(q2_102063, NM(522), SITE(151074)), Value(36.0), 1)); }); !truthy(t240695) ? t240695 : Value(less(get(q2_102063, NM(522), SITE(151075)), Value(420.0), 0)); }); !truthy(t240699) ? t240699 : Value(!truthy(({ const Value t240698 = ({ const Value t240696 = get(w_102020, NM(457), SITE(151076)); !truthy(t240696) ? t240696 : Value(less(get(q2_102063, NM(522), SITE(151077)), Value(80.0), 0)); }); !truthy(t240698) ? t240698 : ({ const Value t240697[] = {w_102020, Value(f17202(q2_102063, ch2_102025))}; call(G.near10_4628, undefined, t240697, uint32_t(2)); }); }))); }); !truthy(t240701) ? t240701 : ({ const Value t240700[] = {Value(f17202(q2_102063, ch2_102025)), Value(14.0)}; call(free4_102027, undefined, t240700, uint32_t(2)); }); }); !truthy(t240704) ? t240704 : Value(!truthy(({ const Value t240702 = stops2_102019; ({ const Value t240703[] = {Value(function(w17203, "", 1, {q2_102063, ch2_102025}, 2))}; invoke(t240702, NM(73), SITE(151078), t240703, uint32_t(1)); }); }))); }); !truthy(t240710) ? t240710 : Value(!truthy(({ const Value t240709 = ({ const Value t240705 = G.HUTS_4323; ({ const Value t240706[] = {get(q2_102063, NM(91), SITE(151079))}; invoke(t240705, NM(84), SITE(151080), t240706, uint32_t(1)); }); }); !truthy(t240709) ? t240709 : Value(less(({ const Value t240707 = self; ({ const Value t240708[] = {Value(f17202(q2_102063, ch2_102025)), get(q2_102063, NM(522), SITE(151081)), Value(1.0), Value(7.0), out10_102014}; invoke(t240707, NM(3519), SITE(151082), t240708, uint32_t(5)); }); }), Value(1.0), 1)); }))); }))) {
(void)f17195(made(SHAPE(2333), {TX(629), q2_102063, Value(f17202(q2_102063, ch2_102025)), get(q2_102063, NM(522), SITE(151083)), Value(1.0)}), out10_102014);
}
}
for (Walk t240711(({ const Value t240712 = w2_102022; ({ const Value t240713[] = {Value(ma_102028), Value(mb_102029), TX(587)}; invoke(t240712, NM(100), SITE(151084), t240713, uint32_t(3)); }); })); t240711.next();) { Value i_102065 = t240711.now();
{
if (truthy(({ const bool t240717 = !truthy(({ const Value t240714 = G.MANY2_985; ({ const Value t240715[] = {get(i_102065, NM(603), SITE(151085))}; invoke(t240714, NM(84), SITE(151086), t240715, uint32_t(1)); }); })); t240717 ? Value(t240717) : ({ const Value t240716[] = {i_102065}; call(G.isTrain_1278, undefined, t240716, uint32_t(1)); }); }))) {
continue;
}
Value g_102066 = ({ const Value t240718 = self; ({ const Value t240719[] = {i_102065}; invoke(t240718, NM(1145), SITE(151087), t240719, uint32_t(1)); }); });
if (truthy(({ const Value t240728 = ({ const Value t240725 = ({ const bool t240723 = (less(get(g_102066, NM(522), SITE(151088)), Value(420.0), 1) || equal(get(g_102066, NM(603), SITE(151089)), TX(599))); t240723 ? Value(t240723) : ({ const Value t240722 = ({ const Value t240720 = get(w_102020, NM(457), SITE(151090)); !truthy(t240720) ? t240720 : Value(less(get(g_102066, NM(522), SITE(151091)), Value(120.0), 0)); }); !truthy(t240722) ? t240722 : ({ const Value t240721[] = {w_102020, Value(f17202(g_102066, ch2_102025))}; call(G.near10_4628, undefined, t240721, uint32_t(2)); }); }); }); truthy(t240725) ? t240725 : Value(!truthy(({ const Value t240724[] = {Value(f17202(g_102066, ch2_102025)), Value(40.0)}; call(free4_102027, undefined, t240724, uint32_t(2)); }))); }); truthy(t240728) ? t240728 : ({ const Value t240726 = stops2_102019; ({ const Value t240727[] = {Value(function(w17204, "", 1, {g_102066, ch2_102025}, 2))}; invoke(t240726, NM(73), SITE(151092), t240727, uint32_t(1)); }); }); }))) {
continue;
}
if ((!truthy(({ const Value t240729 = G.ABOVEWOOD_4721; ({ const Value t240730[] = {get(g_102066, NM(603), SITE(151093))}; invoke(t240729, NM(84), SITE(151094), t240730, uint32_t(1)); }); })) && less(({ const Value t240731 = self; ({ const Value t240732[] = {Value(f17202(g_102066, ch2_102025)), get(g_102066, NM(522), SITE(151095)), Value(1.0), Value(16.0), out10_102014}; invoke(t240731, NM(3519), SITE(151096), t240732, uint32_t(5)); }); }), Value(1.5), 1))) {
continue;
}
(void)f17195(made(SHAPE(2333), {TX(4498), g_102066, Value(f17202(g_102066, ch2_102025)), get(g_102066, NM(522), SITE(151097)), Value(1.0)}), out10_102014);
}
}
}
}
Value G23_102030 = get(get(get(get(self, NM(268), SITE(151098)), NM(4), SITE(151099)), NM(104), SITE(151100)), NM(3302), SITE(151101));
if (truthy(G23_102030)) {
{
for (Walk t240733(({ const Value t240734 = w2_102022; ({ const Value t240735[] = {a2_102023, b_102024, TX(486)}; invoke(t240734, NM(100), SITE(151102), t240735, uint32_t(3)); }); })); t240733.next();) { Value t_102068 = t240733.now();
for (Walk t240736(({ const Value t240737[] = {w2_102022, t_102068}; call(G23_102030, undefined, t240737, uint32_t(2)); })); t240736.next();) { Value q2_102069 = t240736.now();
if ((less(get(q2_102069, NM(103), SITE(151103)), a2_102023, 3) && less(get(q2_102069, NM(103), SITE(151104)), b_102024, 0))) {
(void)f17195(made(SHAPE(2333), {TX(4498), q2_102069, get(q2_102069, NM(103), SITE(151105)), get(q2_102069, NM(522), SITE(151106)), Value((-1.0))}), out10_102014);
}
}
}
}
}
Value seen4_102031 = construct(global(NM(306), SITE(151107)), nullptr, uint32_t(0));
for (Walk t240738(listed({a2_102023, Value((num(b_102024) - 0.1)), add(b_102024, Value(100.0)), add(b_102024, Value(200.0)), add(b_102024, Value(400.0))})); t240738.next();) { Value X_102070 = t240738.now();
{
Value c2_102071 = ({ const Value t240739 = w2_102022; ({ const Value t240740[] = {X_102070}; invoke(t240739, NM(455), SITE(151108), t240740, uint32_t(1)); }); });
if (truthy(({ const Value t240741 = seen4_102031; ({ const Value t240742[] = {get(c2_102071, NM(461), SITE(151109))}; invoke(t240741, NM(84), SITE(151110), t240742, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t240743 = seen4_102031; ({ const Value t240744[] = {get(c2_102071, NM(461), SITE(151111))}; invoke(t240743, NM(307), SITE(151112), t240744, uint32_t(1)); }); });
for (Walk t240745(({ const Value t240747[] = {get(w_102020, NM(104), SITE(151113)), ({ const Value t240748 = get(c2_102071, NM(329), SITE(151114)); truthy(t240748) ? t240748 : Value(object()); })}; call(G.backsOf_4477, undefined, t240747, uint32_t(2)); })); t240745.next();) { const Value t240746 = listOf(t240745.now()); Value zr_102072 = element(t240746, 0.0); Value z_102073 = element(t240746, 1.0); Value W9_102074 = element(t240746, 2.0); Value high4_102075 = element(t240746, 3.0); Value only2_102076 = element(t240746, 4.0);
for (Walk t240749(listed({Value((-1.0)), Value(1.0)})); t240749.next();) { Value side8_102077 = t240749.now();
{ Value X2_102078 = Value((std::ceil((num(a2_102023) / num(W9_102074))) * num(W9_102074)));
for (; less(X2_102078, b_102024, 0); (void)(X2_102078 = add(X2_102078, W9_102074))) {
{
Value m3_102079 = ({ Value t240751 = X2_102078; add(t240751, Value((num(W9_102074) / 2.0))); });
if (truthy(({ const bool t240756 = ((less(m3_102079, get(c2_102071, NM(461), SITE(151115)), 0) || less(m3_102079, get(c2_102071, NM(101), SITE(151116)), 3)) || (less(z_102073, Value(240.0), 0) && !truthy(({ const Value t240752[] = {m3_102079, Value((num(W9_102074) / 2.0))}; call(free4_102027, undefined, t240752, uint32_t(2)); })))); t240756 ? Value(t240756) : ({ const bool t240755 = (less(side8_102077, Value(0.0), 1) && less(z_102073, Value(140.0), 0)); !t240755 ? Value(t240755) : ({ const Value t240753 = stops2_102019; ({ const Value t240754[] = {Value(function(w17205, "", 1, {m3_102079, W9_102074}, 2))}; invoke(t240753, NM(73), SITE(151117), t240754, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f17195(made(SHAPE(2336), {TX(272), zr_102072, z_102073, W9_102074, high4_102075, only2_102076, X2_102078, ({ Value t240759 = (less(side8_102077, Value(0.0), 0) ? X2_102078 : Value((({ Value t240758 = ({ Value t240757 = get(c2_102071, NM(461), SITE(151118)); add(t240757, get(c2_102071, NM(101), SITE(151119))); }); (num(t240758) - num(X2_102078)); }) - num(W9_102074)))); add(t240759, Value((num(W9_102074) / 2.0))); }), side8_102077}), out10_102014);
}
} }
}
}
}
}
for (Walk t240760(f378(w_102020, a2_102023, b_102024)); t240760.next();) { Value t_102081 = t240760.now();
for (Walk t240761(listed({Value((-1.0)), Value(1.0)})); t240761.next();) { Value side8_102082 = t240761.now();
{ Box* X_102083 = box(Value((std::ceil((num(a2_102023) / 50.0)) * 50.0)));
for (bool t240762 = false;; t240762 = true) { if (t240762) { X_102083 = box(X_102083->v); (void)(X_102083->v = add(X_102083->v, Value(50.0)));
 } if (!less(X_102083->v, b_102024, 0)) break;
{
double p_102084 = ({ double t240764 = ({ Value t240763 = get(t_102081, NM(60), SITE(151120)); (num(t240763) - (truthy(element(get(t_102081, NM(460), SITE(151121)), 0.0)) ? 0.0 : 3.0)); }); Jmax(t240764, num(X_102083->v)); }); double q2_102085 = ({ Value t240766 = ({ Value t240765 = get(t_102081, NM(129), SITE(151122)); add(t240765, Value((truthy(element(get(t_102081, NM(460), SITE(151123)), 1.0)) ? 0.0 : 24.0))); }); Jmin(num(t240766), num(add(X_102083->v, Value(50.0)))); });
if (truthy(({ const bool t240771 = (((q2_102085 - p_102084) < 2.0) || !truthy(({ const Value t240767[] = {add(X_102083->v, Value(25.0)), Value(40.0)}; call(free4_102027, undefined, t240767, uint32_t(2)); }))); t240771 ? Value(t240771) : ({ const bool t240770 = less(side8_102082, Value(0.0), 1); !t240770 ? Value(t240770) : ({ const Value t240768 = stops2_102019; ({ const Value t240769[] = {Value(function(w17206, "", 1, {Value(reinterpret_cast<uint64_t>(X_102083), 0)}, 2))}; invoke(t240768, NM(73), SITE(151124), t240769, uint32_t(1)); }); }); }); }))) {
continue;
}
Value X2_102086 = (less(side8_102082, Value(0.0), 0) ? X_102083->v : ({ const Value t240772[] = {t_102081, X_102083->v, Value(50.0)}; call(G.mirrored_997, undefined, t240772, uint32_t(3)); })); double M7_102087 = num(add(X_102083->v, Value(25.0))); Value e0_102088 = ({ const Value t240774 = element(get(t_102081, NM(460), SITE(151125)), 0.0); !truthy(t240774) ? t240774 : Value(({ Value t240773 = get(t_102081, NM(60), SITE(151126)); less(t240773, X_102083->v, 3); })); }); Value e1_102089 = ({ const Value t240776 = element(get(t_102081, NM(460), SITE(151127)), 1.0); !truthy(t240776) ? t240776 : Value(({ Value t240775 = get(t_102081, NM(129), SITE(151128)); less(t240775, add(X_102083->v, Value(50.0)), 2); })); }); Value cut3_102090 = (truthy(({ const Value t240777 = e0_102088; truthy(t240777) ? t240777 : e1_102089; })) ? (less(side8_102082, Value(0.0), 0) ? listed({Value((p_102084 - M7_102087)), Value((q2_102085 - M7_102087)), e0_102088, e1_102089}) : listed({Value((M7_102087 - q2_102085)), Value((M7_102087 - p_102084)), e1_102089, e0_102088})) : null);
(void)f17195(({ Obj* t240778 = object(7); t240778->put(NM(83), TX(628)); t240778->put(NM(481), X_102083->v); t240778->put(NM(1938), X2_102086); t240778->put(NM(271), side8_102082); t240778->put(NM(460), cut3_102090); t240778->put(NM(450), Value(1.0)); copyInto(t240778, ((less(side8_102082, Value(0.0), 0) && equal(get(t_102081, NM(256), SITE(151129)), TX(2394))) ? made(SHAPE(945), {Value(G.BEHIND_4681)}) : Value(object()))); Value{t240778}; }), out10_102014);
Value G24_102091 = ({ const Value t240779[] = {w_102020, add(X2_102086, Value(25.0))}; call(G.stalls2_4723, undefined, t240779, uint32_t(2)); });
if (truthy(G24_102091)) {
(void)f17195(made(SHAPE(2337), {TX(3946), X_102083->v, X2_102086, side8_102082, G24_102091, Value(1.0)}), out10_102014);
}
}
} }
}
}
if (truthy(get(get(w_102020, NM(104), SITE(151130)), NM(458), SITE(151131)))) {
{
for (Walk t240780(f378(w_102020, a2_102023, b_102024)); t240780.next();) { Value t_102093 = t240780.now();
if (equal(get(t_102093, NM(256), SITE(151132)), TX(777))) {
{
Value c2_102094 = ({ const Value t240781 = w2_102022; ({ const Value t240782[] = {Value((num(({ Value t240783 = get(t_102093, NM(60), SITE(151133)); add(t240783, get(t_102093, NM(129), SITE(151134))); })) / 2.0))}; invoke(t240781, NM(455), SITE(151135), t240782, uint32_t(1)); }); }); double X_102095 = (num(({ Value t240784 = get(c2_102094, NM(461), SITE(151136)); add(t240784, get(c2_102094, NM(101), SITE(151137))); })) / 2.0);
if ((less(Value(X_102095), a2_102023, 3) && less(Value(X_102095), b_102024, 0))) {
(void)f17195(made(SHAPE(2333), {TX(4498), made(SHAPE(2338), {TX(587), TX(13921), Value(X_102095), Value(62.0), Value(4.0)}), Value(X_102095), Value(62.0), Value((-1.0))}), out10_102014);
}
}
}
}
}
}
return undefined;
}
// back3 143235
Value w17258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102430 = c[0]; Value out10_102431 = c[1]; Value H7_102432 = c[2]; Value solid3_102433 = c[3]; 
Value c2_102434 = get(i_102430, NM(778), SITE(152211)); Value V5_102435 = Value(array()); Value S44_102436 = Value(array()); Value sg_102437 = get(i_102430, NM(271), SITE(152212)); double lat2_102438 = (num(sg_102437) * (num(get(i_102430, NM(522), SITE(152213))) - 30.0)); Value hs_102439 = construct(global(NM(653), SITE(152214)), nullptr, uint32_t(0)); Value rise_102440 = Value(function(w17259, "rise", 1, {hs_102439, out10_102431, Value(lat2_102438), sg_102437, i_102430, self}, 2)); Value r0_102441 = ({ const Value t241615[] = {get(i_102430, NM(481), SITE(152215))}; call(rise_102440, undefined, t241615, uint32_t(1)); }); Value r12_102442 = ({ const Value t241616[] = {({ Value t241617 = get(i_102430, NM(481), SITE(152216)); add(t241617, get(i_102430, NM(1013), SITE(152217))); })}; call(rise_102440, undefined, t241616, uint32_t(1)); }); bool level2_102443 = ((std::fabs((num(r12_102442) - num(r0_102441))) < 0.8) && (std::fabs((num(({ const Value t241618[] = {({ Value t241619 = get(i_102430, NM(481), SITE(152218)); add(t241619, Value((num(get(i_102430, NM(1013), SITE(152219))) / 2.0))); })}; call(rise_102440, undefined, t241618, uint32_t(1)); })) - num(r0_102441))) < 0.8)); double n3_102444 = (level2_102443 ? std::ceil((num(get(i_102430, NM(1013), SITE(152220))) / 50.0)) : std::ceil((num(get(i_102430, NM(1013), SITE(152221))) / 10.0))); Value up6_102445 = (level2_102443 ? Value(function(w17260, "", 0, {r0_102441}, 2)) : rise_102440); double Y0_102446 = (num(H7_102432) - num(get(out10_102431, NM(8), SITE(152222)))); Value u_102447 = Value(function(w17261, "u", 1, {c2_102434}, 2)); Value at19_102448 = Value(function(w17262, "at19", 2, {out10_102431, Value(Y0_102446), up6_102445, self}, 2));
if (!truthy(solid3_102433)) {
{
{ double j_102468 = 0.0;
for (; (j_102468 < n3_102444); (j_102468 = (j_102468 + 1.0))) {
{
double ma_102469 = ({ double t241622 = ((-num(get(i_102430, NM(1013), SITE(152223)))) / 2.0); (t241622 + (({ Value t241621 = get(i_102430, NM(1013), SITE(152224)); (num(t241621) * j_102468); }) / n3_102444)); }); double mb_102470 = ({ double t241624 = ((-num(get(i_102430, NM(1013), SITE(152225)))) / 2.0); (t241624 + (({ Value t241623 = get(i_102430, NM(1013), SITE(152226)); (num(t241623) * (j_102468 + 1.0)); }) / n3_102444)); });
(void)({ Value t241631 = ({ const Value t241625[] = {({ Value t241627 = get(i_102430, NM(481), SITE(152227)); add(t241627, Value((({ Value t241626 = get(i_102430, NM(1013), SITE(152228)); (num(t241626) * j_102468); }) / n3_102444))); }), Value(lat2_102438)}; call(at19_102448, undefined, t241625, uint32_t(2)); }); Value t241632 = ({ const Value t241628[] = {({ Value t241630 = get(i_102430, NM(481), SITE(152229)); add(t241630, Value((({ Value t241629 = get(i_102430, NM(1013), SITE(152230)); (num(t241629) * (j_102468 + 1.0)); }) / n3_102444))); }), Value(lat2_102438)}; call(at19_102448, undefined, t241628, uint32_t(2)); }); Value t241633 = get(c2_102434, NM(368), SITE(152231)); Value t241634 = get(c2_102434, NM(369), SITE(152232)); double t241635 = f17261(Value((less(sg_102437, Value(0.0), 0) ? ma_102469 : (-ma_102469))), c2_102434); f17263(V5_102435, t241631, t241632, t241633, t241634, t241635, f17261(Value((less(sg_102437, Value(0.0), 0) ? mb_102470 : (-mb_102470))), c2_102434), c2_102434); });
}
} }
for (Walk t241636(({ const Value t241638 = get(c2_102434, NM(568), SITE(152233)); truthy(t241638) ? t241638 : Value(array()); })); t241636.next();) { const Value t241637 = listOf(t241636.now()); Value m3_102471 = element(t241637, 0.0); Value h4_102472 = element(t241637, 1.0); Value s2_102473 = element(t241637, 3.0);
{
if ((((num(s2_102473) * (-num(sg_102437))) < 0.0) || less(h4_102472, Value(5.0), 0))) {
continue;
}
double X_102474 = ({ Value t241640 = ({ Value t241639 = get(i_102430, NM(481), SITE(152234)); add(t241639, Value((num(get(i_102430, NM(1013), SITE(152235))) / 2.0))); }); (num(t241640) - (num(sg_102437) * num(m3_102471))); }); double deep4_102475 = Jmin(24.0, (6.0 + (num(h4_102472) * 0.4)));
if ((less(Value(X_102474), get(i_102430, NM(481), SITE(152236)), 0) || less(Value(X_102474), ({ Value t241641 = get(i_102430, NM(481), SITE(152237)); add(t241641, get(i_102430, NM(1013), SITE(152238))); }), 1))) {
continue;
}
(void)({ Value t241645 = ({ const Value t241642[] = {Value(X_102474), Value(lat2_102438)}; call(at19_102448, undefined, t241642, uint32_t(2)); }); Value t241646 = ({ const Value t241643[] = {Value(X_102474), Value((lat2_102438 + (num(sg_102437) * deep4_102475)))}; call(at19_102448, undefined, t241643, uint32_t(2)); }); double t241647 = Jmax(num(get(c2_102434, NM(368), SITE(152239))), (-3.0)); double t241648 = ({ Value t241644 = get(c2_102434, NM(369), SITE(152240)); Jmin(num(t241644), num(add(h4_102472, Value(0.4)))); }); double t241649 = f17261(add(m3_102471, Value((num(s2_102473) * 0.3))), c2_102434); f17263(S44_102436, t241645, t241646, Value(t241647), Value(t241648), t241649, f17261(add(m3_102471, Value(((num(s2_102473) * deep4_102475) * 0.7))), c2_102434), c2_102434); });
}
}
(void)({ const Value t241653 = ({ const Value t241650 = get(self, NM(537), SITE(152241)); ({ const Value t241651[] = {TX(2618), ({ const Value t241652[] = {V5_102435}; construct(global(NM(205), SITE(152242)), t241652, uint32_t(1)); })}; invoke(t241650, NM(1890), SITE(152243), t241651, uint32_t(2)); }); }); set(i_102430, NM(302), t241653, SITE(152244)); t241653; });
if (truthy(lengthOf(S44_102436, SITE(152245)))) {
(void)({ const Value t241657 = ({ const Value t241654 = get(self, NM(537), SITE(152246)); ({ const Value t241655[] = {TX(2618), ({ const Value t241656[] = {S44_102436}; construct(global(NM(205), SITE(152247)), t241656, uint32_t(1)); })}; invoke(t241654, NM(1890), SITE(152248), t241655, uint32_t(2)); }); }); set(i_102430, NM(494), t241657, SITE(152249)); t241657; });
}
(void)({ const bool t241658 = true; set(i_102430, NM(3528), Value(t241658), SITE(152250)); t241658; });
}
}
if ((less(get(i_102430, NM(522), SITE(152251)), Value(260.0), 0) && !truthy(solid3_102433))) {
(void)({ const Value t241659 = self; ({ const Value t241660[] = {i_102430, Value(function(w17264, "", 2, {at19_102448, i_102430, sg_102437, Value(lat2_102438)}, 2)), Value((num(get(i_102430, NM(1013), SITE(152252))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_102447}; invoke(t241659, NM(3529), SITE(152253), t241660, uint32_t(6)); }); });
}
return undefined;
}
// dot3 145392
Value w17380(const Call& c) { (void)c;     Value a2_103068 = c[0]; Value b_103069 = c[1]; 
return Value(({ double t243110 = ({ double t243108 = ({ Value t243106 = element(a2_103068, 0.0); (num(t243106) * num(element(b_103069, 0.0))); }); (t243108 + ({ Value t243107 = element(a2_103068, 1.0); (num(t243107) * num(element(b_103069, 1.0))); })); }); (t243110 + ({ Value t243109 = element(a2_103068, 2.0); (num(t243109) * num(element(b_103069, 2.0))); })); }));
}
// function 145482
Value w17408(const Call& c) { (void)c;   const Value s2_103172 = c.fn->held_()[0];  Value v_103174 = c[0]; 
return Value((num(v_103174) * num(s2_103172)));
}
// drop 146373
Value w17524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_103553 = c[0]; 
Value q2_103554 = ({ const Value t244283 = get(self, NM(779), SITE(154707)); ({ const Value t244284[] = {k_103553}; invoke(t244283, NM(75), SITE(154708), t244284, uint32_t(1)); }); });
if (truthy(get(q2_103554, NM(174), SITE(154709)))) {
(void)({ const Value t244285 = self; ({ const Value t244286[] = {get(q2_103554, NM(174), SITE(154710))}; invoke(t244285, NM(2257), SITE(154711), t244286, uint32_t(1)); }); });
}
(void)({ const Value t244287 = get(self, NM(779), SITE(154712)); ({ const Value t244288[] = {k_103553}; invoke(t244287, NM(115), SITE(154713), t244288, uint32_t(1)); }); });
return undefined;
}
// spot7 146883
Value w17584(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_103950 = c.fn->held_()[0]; const Value e_103953 = c.fn->held_()[1];  Value s1_103959 = c[0]; Value o_103960 = c[1]; Value h4_103961 = c[2]; Value r4_103962 = c[3]; Value c2_103963 = c[4]; Value a2_103964 = c[5]; 
Value p_103965 = ({ const Value t245154 = self; ({ const Value t245155[] = {s1_103959, o_103960, h4_103961}; invoke(t245154, NM(81), SITE(155383), t245155, uint32_t(3)); }); });
(void)({ const Value t245156 = A3_103950; ({ const Value t245157[] = {listed({({ Value t245158 = element(p_103965, 0.0); add(t245158, element(e_103953, 0.0)); }), ({ Value t245159 = element(p_103965, 1.0); add(t245159, element(e_103953, 1.0)); }), ({ Value t245160 = element(p_103965, 2.0); add(t245160, element(e_103953, 2.0)); })}), r4_103962, listed({Value((num(element(c2_103963, 0.0)) / 255.0)), Value((num(element(c2_103963, 1.0)) / 255.0)), Value((num(element(c2_103963, 2.0)) / 255.0))}), a2_103964}; invoke(t245156, NM(1059), SITE(155384), t245157, uint32_t(4)); }); });
return undefined;
}
// function 149065
Value w17716(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_104805 = c[0]; 
return ({ const Value t247411 = get(self, NM(173), SITE(157374)); ({ const Value t247412[] = {({ Obj* t247413 = object(2); copyInto(t247413, q2_104805); t247413->put(NM(268), ({ const Value t247414 = self; ({ const Value t247415[] = {get(q2_104805, NM(268), SITE(157375)), get(q2_104805, NM(656), SITE(157376))}; invoke(t247414, NM(345), SITE(157377), t247415, uint32_t(2)); }); })); Value{t247413}; })}; invoke(t247411, NM(3582), SITE(157378), t247412, uint32_t(1)); }); });
}
// matrix 149117
Value w17726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_104841 = c[0]; 
double k__104842 = ({ double t247473 = (0.3 * num(({ const Value t247471 = get(L5_104841, NM(879), SITE(157427)); truthy(t247471) ? t247471 : Value(0.0); }))); (t247473 * (1.0 - (0.8 * num(({ const Value t247472 = get(L5_104841, NM(145), SITE(157428)); truthy(t247472) ? t247472 : Value(0.0); }))))); }); Value S44_104843 = (truthy(get(L5_104841, NM(470), SITE(157432))) ? ({ const Value t247474 = get(L5_104841, NM(506), SITE(157429)); ({ const Value t247475[] = {Value(function(w17727, "", 2, {L5_104841}, 2))}; invoke(t247474, NM(16), SITE(157430), t247475, uint32_t(1)); }); }) : get(L5_104841, NM(506), SITE(157431))); Value z_104845 = f17728(listed({Value(0.0), Value(0.0), Value(0.0)}), L5_104841, k__104842, S44_104843); Value m3_104846 = ({ const Value t247477 = self; Value t247476 = get(t247477, NM(66), SITE(157433)); if (!truthy(t247476)) { t247476 = ({ const Value t247478[] = {Value(16.0)}; construct(global(NM(205), SITE(157435)), t247478, uint32_t(1)); }); set(t247477, NM(66), t247476, SITE(157434)); } t247476; });
(void)({ const Value t247479 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t247480[] = {Value(function(w17730, "", 2, {z_104845, m3_104846, L5_104841, Value(k__104842), S44_104843}, 2))}; invoke(t247479, NM(21), SITE(157436), t247480, uint32_t(1)); }); });
{ double k_104856 = 0.0;
for (; (k_104856 < 3.0); (k_104856 = (k_104856 + 1.0))) {
(void)({ double t247483 = (12.0 + k_104856); ({ const double t247482 = (num(element(z_104845, k_104856)) / 255.0); put(m3_104846, Value(t247483), Value(t247482)); t247482; }); });
} }
(void)({ const double t247484 = 1.0; put(m3_104846, Value(15.0), Value(t247484)); t247484; });
return m3_104846;
}
// function 149625
Value w17781(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value st6_104954 = c.fn->held_()[0]; const Value gl_104959 = c.fn->held_()[1]; const Value w_104955 = c.fn->held_()[2]; const Value h4_104957 = c.fn->held_()[3]; const double hy2_104992 = num(c.fn->held_()[4]); const Value here3_104997 = c.fn->held_()[5]; const Value J4_104987 = c.fn->held_()[6];   
return ({ const Value t248607 = get(st6_104954, NM(2962), SITE(158446)); ({ const Value t248608[] = {gl_104959, made(SHAPE(2428), {w_104955, h4_104957, Value(hy2_104992), here3_104997, get(self, NM(126), SITE(158447)), get(self, NM(12), SITE(158448)), J4_104987})}; invoke(t248607, NM(729), SITE(158449), t248608, uint32_t(2)); }); });
}
// far_ 150005
Value w17811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_105404 = c[0]; Value st6_105405 = c[1]; Value dt_105406 = c[2]; Value all6_105407 = c[3]; 
double v_105408 = std::fabs(num(({ const Value t249284 = get(st6_105405, NM(296), SITE(159049)); truthy(t249284) ? t249284 : Value(0.0); }))); Value met_105409 = ({ const Value t249285 = all6_105407; ({ const Value t249286[] = {Value(function(w17812, "", 1, {}, 2))}; invoke(t249285, NM(73), SITE(159050), t249286, uint32_t(1)); }); }); double to2_105410 = ({ double t249289 = ({ Value t249288 = get(K2_105404, NM(1436), SITE(159051)); (num(t249288) * num(({ const Value t249287[] = {Value(v_105408), Value(12.0), Value(34.0)}; call(G.ease_267, undefined, t249287, uint32_t(3)); }))); }); (t249289 * (truthy(met_105409) ? 0.5 : 1.0)); }); Value wide4_105411 = add(Value(1.0), ({ const Value t249290[] = {Value(v_105408), Value(30.0), Value(90.0)}; call(G.ease_267, undefined, t249290, uint32_t(3)); }));
(void)({ const Value t249295 = (truthy(({ const Value t249294 = get(st6_105405, NM(757), SITE(159054)); truthy(t249294) ? t249294 : Value(({ Value t249293 = get(self, NM(3702), SITE(159055)); equal(t249293, ({ 0.0; undefined; })); })); })) ? Value(to2_105410) : ({ Value t249292 = get(self, NM(3702), SITE(159052)); add(t249292, Value(({ double t249291 = (to2_105410 - num(get(self, NM(3702), SITE(159053)))); (t249291 * Jmin(1.0, (num(dt_105406) * 2.5))); }))); })); set(self, NM(3702), t249295, SITE(159056)); t249295; });
return (less(get(self, NM(3702), SITE(159059)), Value(0.98), 1) ? wide4_105411 : Value(({ Value t249297 = get(self, NM(3702), SITE(159057)); (num(t249297) * (1.0 + ({ double t249296 = (num(wide4_105411) - 1.0); (t249296 * num(get(self, NM(3702), SITE(159058)))); }))); })));
}
// function 152440
Value w18009(const Call& c) { (void)c;   const double up6_106555 = num(c.fn->held_()[0]);  Value v_106558 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_106558) * up6_106555))) | i32(0.0)));
}
// function 153840
Value w18093(const Call& c) { (void)c;   const Value q2_107220 = c.fn->held_()[0];  Value p_107250 = c[0]; 
return Value(({ Value t254214 = element(p_107250, 1.0); less(t254214, add(get(q2_107220, NM(138), SITE(163189)), Value(0.01)), 1); }));
}
// clamp22 154247
Value w18120(const Call& c) { (void)c;     Value x_107420 = c[0]; Value t254736 = c[1]; if (t254736.undef()) t254736 = Value(0.0); Value a2_107421 = t254736; Value t254737 = c[2]; if (t254737.undef()) t254737 = Value(1.0); Value b_107422 = t254737; 
return (less(x_107420, a2_107421, 0) ? a2_107421 : (less(x_107420, b_107422, 1) ? b_107422 : x_107420));
}
// function 154840
Value w18164(const Call& c) { Globals& G = *now_; (void)c;     Value v_107871 = c[0]; 
return ({ const Value t255756[] = {add(v_107871, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp22_5110, undefined, t255756, uint32_t(3)); });
}
// function 155254
Value w18209(const Call& c) { (void)c;   const Value h4_108031 = c.fn->held_()[0];  Value n3_108033 = c[0]; 
return ({ const Value t256330[] = {({ const Value t256331 = h4_108031; ({ const Value t256332[] = {n3_108033, add(n3_108033, Value(2.0))}; invoke(t256331, NM(74), SITE(165132), t256332, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(165131)), undefined, t256330, uint32_t(2)); });
}
// naming 156558
Value w18350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_108566 = ({ Value t258205 = get(get(self, NM(3876), SITE(167028)), NM(1516), SITE(167029)); element(t258205, get(self, NM(532), SITE(167030))); }); Value s2_108567 = get(c2_108566, NM(1274), SITE(167031)); Value el2_108568 = ({ const Value t258206 = get(self, NM(488), SITE(167032)); ({ const Value t258207[] = {TX(14258)}; invoke(t258206, NM(2586), SITE(167033), t258207, uint32_t(1)); }); });
(void)({ const Value t258211 = glue({TX(14259), Value(G.LONG9_5174), TX(14260), ({ const Value t258208[] = {get(s2_108567, NM(91), SITE(167034))}; call(G.h_5179, undefined, t258208, uint32_t(1)); }), TX(14261), ({ const Value t258209[] = {({ const Value t258210[] = {get(c2_108566, NM(532), SITE(167035))}; call(G.own7_5177, undefined, t258210, uint32_t(1)); })}; call(G.h_5179, undefined, t258209, uint32_t(1)); }), TX(5098)}); set(el2_108568, NM(108), t258211, SITE(167036)); t258211; });
Value f3_108569 = get(el2_108568, NM(2618), SITE(167037));
Box* over25_108570 = box(Value(false));
(void)({ const Value t258212 = f3_108569; invoke(t258212, NM(3758), SITE(167038), nullptr, uint32_t(0)); });
(void)({ const Value t258213 = f3_108569; invoke(t258213, NM(3914), SITE(167039), nullptr, uint32_t(0)); });
Value done2_108571 = Value(function(w18351, "done2", 1, {Value(reinterpret_cast<uint64_t>(over25_108570), 0), c2_108566, f3_108569, self}, 2));
(void)({ const Value t258214 = Value(function(w18352, "", 1, {done2_108571}, 2)); set(f3_108569, NM(3915), t258214, SITE(167040)); t258214; });
(void)({ const Value t258215 = Value(function(w18353, "", 0, {done2_108571}, 2)); set(f3_108569, NM(2621), t258215, SITE(167041)); t258215; });
return undefined;
}
// coatOf 156873
Value w18383(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_108661 = c[0]; Value s2_108662 = c[1]; 
Value v_108663 = (truthy(({ const Value t258432 = regex(TX(14286), "i"); ({ const Value t258433[] = {s2_108662}; invoke(t258432, NM(72), SITE(167272), t258433, uint32_t(1)); }); })) ? add(TX(1791), s2_108662) : (truthy(({ const Value t258430 = regex(TX(14285), ""); ({ const Value t258431[] = {s2_108662}; invoke(t258430, NM(72), SITE(167271), t258431, uint32_t(1)); }); })) ? s2_108662 : Value((truthy(({ const Value t258428 = regex(TX(14284), ""); ({ const Value t258429[] = {s2_108662}; invoke(t258428, NM(72), SITE(167270), t258429, uint32_t(1)); }); })) ? num(s2_108662) : 0.0)))); Value p_108664 = ({ const Value t258434[] = {kind3_108661, v_108663}; call(G.paintOf_378, undefined, t258434, uint32_t(2)); });
return (truthy(({ const Value t258435 = p_108664; !truthy(t258435) ? t258435 : Value(equal(Value(kindOf(get(p_108664, NM(186), SITE(167273)))), TX(495))); })) ? p_108664 : element(element(G.PAINTS_371, kind3_108661), 0.0));
}
// tail3 156931
Value w18391(const Call& c) { Globals& G = *now_; (void)c;     Value o_108681 = c[0]; Value foe_108682 = c[1]; 
return Value((!equal(foe_108682, G.WALL6_5223) && ({ double t258472 = ({ Value t258470 = get(o_108681, NM(103), SITE(167285)); (num(t258470) - num(get(foe_108682, NM(103), SITE(167286)))); }); (t258472 > (0.35 * num(({ Value t258471 = get(o_108681, NM(85), SITE(167287)); add(t258471, get(foe_108682, NM(85), SITE(167288))); })))); })));
}
// often 159838
Value w18619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109642 = c[0]; 
(void)({ const Value t261674 = ({ const Value t261672 = get(self, NM(4005), SITE(170466)); ({ const Value t261673[] = {Value(function(w18620, "", 1, {self}, 2))}; invoke(t261672, NM(70), SITE(170467), t261673, uint32_t(1)); }); }); set(self, NM(4005), t261674, SITE(170468)); t261674; });
return ({ const Value t261680 = ({ const Value t261675 = G.FEW3_5354; ({ const Value t261676[] = {Value(function(w18621, "", 1, {self}, 2))}; invoke(t261675, NM(73), SITE(170469), t261676, uint32_t(1)); }); }); truthy(t261680) ? t261680 : Value((({ Value t261679 = get(self, NM(174), SITE(170470)); (num(t261679) - num(({ const Value t261678 = ({ Value t261677 = get(self, NM(2253), SITE(170471)); element(t261677, get(c2_109642, NM(1182), SITE(170472))); }); !t261678.none() ? t261678 : Value((-99.0)); }))); }) < 30.0)); });
}
// function 159918
Value w18641(const Call& c) { (void)c;   const Value below5_109704 = c.fn->held_()[0];  Value p_109708 = c[0]; 
return ({ const bool t261881 = less(get(p_109708, NM(4032), SITE(170703)), below5_109704, 1); t261881 ? Value(t261881) : get(p_109708, NM(4021), SITE(170704)); });
}
// function 159936
Value w18644(const Call& c) { (void)c;     Value r4_109713 = c[0]; 
return ({ const Value t261917 = r4_109713; invoke(t261917, NM(1337), SITE(170736), nullptr, uint32_t(0)); });
}
// function 160271
Value w18725(const Call& c) { Globals& G = *now_; (void)c;     Value e_109876 = c[0]; 
return Value((({ Value t262706 = ({ const Value t262703[] = {e_109876, TX(2109), TX(2108), TX(1259)}; call(G.at16_5367, undefined, t262703, uint32_t(4)); }); (num(t262706) * num(({ const Value t262704 = e_109876; ({ const Value t262705[] = {Value(0.0), Value(5.0)}; invoke(t262704, NM(624), SITE(171339), t262705, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160295
Value w18747(const Call& c) { Globals& G = *now_; (void)c;     Value e_109898 = c[0]; 
return Value((({ Value t262859 = ({ Value t262856 = ({ const Value t262853 = e_109898; ({ const Value t262854[] = {TX(14457)}; invoke(t262853, NM(81), SITE(171408), t262854, uint32_t(1)); }); }); add(t262856, ({ const Value t262855[] = {e_109898, TX(14458)}; call(G.at16_5367, undefined, t262855, uint32_t(2)); })); }); (num(t262859) * num(({ Value t262858 = ({ Value t262857 = get(e_109898, NM(502), SITE(171409)); add(t262857, get(e_109898, NM(426), SITE(171410))); }); add(t262858, Value((0.2 * num(get(e_109898, NM(549), SITE(171411)))))); }))); }) * 0.7));
}
// function 160333
Value w18782(const Call& c) { (void)c;     Value e_109933 = c[0]; 
return Value((({ Value t263067 = ({ const Value t263062 = e_109933; ({ const Value t263063[] = {TX(3654), TX(600), TX(486)}; invoke(t263062, NM(81), SITE(171512), t263063, uint32_t(3)); }); }); (num(t263067) * num(({ Value t263066 = ({ const Value t263064 = e_109933; ({ const Value t263065[] = {Value((-3.0)), Value(2.0)}; invoke(t263064, NM(624), SITE(171513), t263065, uint32_t(2)); }); }); add(t263066, Value((0.08 * num(get(e_109933, NM(549), SITE(171514)))))); }))); }) * 0.8));
}
// function 160345
Value w18793(const Call& c) { Globals& G = *now_; (void)c;     Value e_109944 = c[0]; 
return Value(({ double t263141 = ({ double t263139 = ({ Value t263136 = ({ const Value t263133 = e_109944; ({ const Value t263134[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t263133, NM(652), SITE(171548), t263134, uint32_t(3)); }); }); (num(t263136) * num(({ Value t263135 = get(e_109944, NM(549), SITE(171549)); add(t263135, Value((0.5 * num(get(e_109944, NM(426), SITE(171550)))))); }))); }); (t263139 * num(({ const Value t263137 = e_109944; ({ const Value t263138[] = {TX(3654), TX(618), TX(600)}; invoke(t263137, NM(81), SITE(171551), t263138, uint32_t(3)); }); }))); }); (t263141 * num(({ const Value t263140[] = {get(e_109944, NM(608), SITE(171552)), Value(11.0), Value(16.0)}; call(G.up3_5365, undefined, t263140, uint32_t(3)); }))); }));
}
// function 160400
Value w18844(const Call& c) { Globals& G = *now_; (void)c;     Value e_109995 = c[0]; 
return Value(({ Value t263572 = ({ const Value t263569[] = {e_109995, TX(14446), TX(14449), TX(2215)}; call(G.at16_5367, undefined, t263569, uint32_t(4)); }); (num(t263572) * num(({ Value t263571 = ({ Value t263570 = get(e_109995, NM(549), SITE(171728)); add(t263570, Value((0.5 * num(get(e_109995, NM(426), SITE(171729)))))); }); add(t263571, Value((0.5 * num(get(e_109995, NM(4086), SITE(171730)))))); }))); }));
}
// function 160539
Value w18924(const Call& c) { (void)c;     Value e_110083 = c[0]; 
return Value((({ double t263948 = ({ Value t263945 = get(e_110083, NM(1751), SITE(171911)); (num(t263945) * num(({ Value t263944 = ({ Value t263943 = get(e_110083, NM(549), SITE(171912)); add(t263943, get(e_110083, NM(426), SITE(171913))); }); add(t263944, Value((0.3 * num(get(e_110083, NM(502), SITE(171914)))))); }))); }); (t263948 * num(({ const Value t263946 = e_110083; ({ const Value t263947[] = {Value(120.0), Value(190.0)}; invoke(t263946, NM(652), SITE(171915), t263947, uint32_t(2)); }); }))); }) * 1.6));
}
// function 160620
Value w18999(const Call& c) { (void)c;     Value e_110158 = c[0]; 
return Value((({ double t264460 = ({ Value t264457 = ({ const Value t264454 = e_110158; ({ const Value t264455[] = {TX(2057), TX(634)}; invoke(t264454, NM(81), SITE(172201), t264455, uint32_t(2)); }); }); (num(t264457) * num(({ Value t264456 = get(e_110158, NM(549), SITE(172202)); add(t264456, Value((0.4 * num(get(e_110158, NM(426), SITE(172203)))))); }))); }); (t264460 * num(add(Value(0.6), ({ const Value t264458 = e_110158; ({ const Value t264459[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t264458, NM(652), SITE(172204), t264459, uint32_t(3)); }); })))); }) * 1.2));
}
// near_ 160759
Value w19060(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_110245 = c[0]; Value r4_110246 = c[1]; 
return Value((truthy(({ Value t264989; t264989 = ({ const Value t264990 = get(self, NM(696), SITE(172535)); if (t264990.none()) goto L264988; ({ const Value t264991[] = {Value(function(w19061, "", 1, {what_110245, r4_110246, self}, 2))}; invoke(t264990, NM(73), SITE(172536), t264991, uint32_t(1)); }); }); L264988: t264989; })) ? 1.0 : 0.0));
}
// warm 161384
Value w19137(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L5_110544 = c[0]; 
return ({ const Value t266077 = self; ({ const Value t266078[] = {L5_110544}; invoke(t266077, NM(743), SITE(173603), t266078, uint32_t(1)); }); });
}
// takes 161477
Value w19147(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_110595 = c[0]; 
Value L5_110596 = ({ const Value t266276 = get(self, NM(4127), SITE(173770)); ({ const Value t266277[] = {name_110595}; invoke(t266276, NM(75), SITE(173771), t266277, uint32_t(1)); }); });
if (!truthy(L5_110596)) {
(void)({ const Value t266278 = get(self, NM(4127), SITE(173772)); ({ const Value t266279[] = {name_110595, (L5_110596 = ({ const Value t266282 = ({ const Value t266280 = global(NM(50), SITE(173773)); ({ const Value t266281[] = {get(self, NM(4001), SITE(173774))}; invoke(t266280, NM(112), SITE(173775), t266281, uint32_t(1)); }); }); ({ const Value t266283[] = {Value(function(w19148, "", 1, {name_110595, self}, 2))}; invoke(t266282, NM(70), SITE(173776), t266283, uint32_t(1)); }); }))}; invoke(t266278, NM(76), SITE(173777), t266279, uint32_t(2)); }); });
}
return L5_110596;
}
// stop 162281
Value w19224(const Call& c) { (void)c;   const Value S44_110908 = c.fn->held_()[0];  Value t_110916 = c[0]; 
return ({ const Value t267499 = S44_110908; ({ const Value t267500[] = {Value(function(w19225, "", 1, {t_110916}, 2))}; invoke(t267499, NM(21), SITE(174977), t267500, uint32_t(1)); }); });
}
// db3 162445
Value w19242(const Call& c) { (void)c;     Value v_111020 = c[0]; 
return Value(Jpow(10.0, (num(v_111020) / 20.0)));
}
// tone3 164616
Value f19503(Value q2_112102, Value a2_112103, Value L5_112078, Value lit8_112082, double hazy2_112086) { Globals& G = *now_; if (missing(a2_112103)) a2_112103 = Value(0.0); 
return ({ const Value t271165[] = {({ const Value t271166[] = {({ const Value t271167[] = {({ const Value t271168 = L5_112078; ({ const Value t271169[] = {q2_112102}; invoke(t271168, NM(193), SITE(178080), t271169, uint32_t(1)); }); }), q2_112102, Value((0.42 * num(lit8_112082)))}; call(G.mixc3_2579, undefined, t271167, uint32_t(3)); }), get(L5_112078, NM(506), SITE(178081)), ({ const Value t271170[] = {add(Value(hazy2_112086), a2_112103)}; call(G.clamp4_264, undefined, t271170, uint32_t(1)); })}; call(G.mixc3_2579, undefined, t271166, uint32_t(3)); })}; call(G.css2_2578, undefined, t271165, uint32_t(1)); });
}
Value w19503(const Call& c) { (void)c; const Value L5_112078 = c.fn->held_()[0]; const Value lit8_112082 = c.fn->held_()[1]; const double hazy2_112086 = num(c.fn->held_()[2]); return Value(f19503(c[0], c[1], L5_112078, lit8_112082, hazy2_112086)); }
// function 164661
Value w19509(const Call& c) { (void)c;     Value p_112137 = c[0]; Value q2_112138 = c[1]; 
return Value(({ Value t271186 = element(q2_112138, 0.0); (num(t271186) - num(element(p_112137, 0.0))); }));
}
// lane3 164780
double f19527(Value d_112248) { 
return (less(d_112248, Value(2.0), 0) ? 0.0 : (less(d_112248, Value(5.0), 0) ? 1.0 : (less(d_112248, Value(10.0), 0) ? 2.0 : (less(d_112248, Value(17.0), 0) ? 3.0 : (less(d_112248, Value(30.0), 0) ? 4.0 : (less(d_112248, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// front 165146
Value w19573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_112542 = c[0]; Value Y_112543 = c[1]; Value k_112544 = c[2]; Value len3_112545 = c[3]; Value t271905 = c[4]; if (t271905.undef()) t271905 = Value(0.0); Value lamps4_112546 = t271905; 
Value K2_112547 = get(self, NM(1204), SITE(178663));
if (!truthy(K2_112547)) {
return undefined;
}
(void)({ const Value t271906 = self; invoke(t271906, NM(470), SITE(178664), nullptr, uint32_t(0)); });
(void)({ const Value t271907 = get(self, NM(545), SITE(178665)); ({ const Value t271908[] = {K2_112547, made(SHAPE(2696), {X_112542, Y_112543, k_112544, len3_112545, lamps4_112546, Value(array()), Value(function(w19574, "laneZ", 0, {}, 2))})}; invoke(t271907, NM(149), SITE(178666), t271908, uint32_t(2)); }); });
return undefined;
}
// constructor 166404
Value w19669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_112973 = c[0]; 
Value w_112974 = ({ const Value t273091 = construct(G.Sick_5536, nullptr, uint32_t(0)); set(self, NM(4), t273091, SITE(179872)); t273091; });
(void)({ const Value t273093 = ({ Obj* t273092 = object(7); t273092->put(NM(140), Value(1.4)); t273092->put(NM(4), Value(1.8)); t273092->put(NM(149), Value((num(get(c2_112973, NM(85), SITE(179873))) * 0.3))); t273092->put(NM(148), Value(((-num(get(c2_112973, NM(85), SITE(179874)))) * 0.3))); t273092->put(NM(83), TX(2744)); t273092->put(NM(1232), TX(14677)); copyInto(t273092, c2_112973); Value{t273092}; }); set(self, NM(186), t273093, SITE(179875)); t273093; });
(void)({ const Value t273095 = get(self, NM(186), SITE(179878)); Value t273094 = get(t273095, NM(2149), SITE(179876)); if (t273094.none()) { t273094 = Value((num(get(c2_112973, NM(85), SITE(179879))) * 0.3)); set(t273095, NM(2149), t273094, SITE(179877)); } t273094; });
(void)({ const Value t273096 = get(get(self, NM(186), SITE(179880)), NM(2149), SITE(179881)); set(self, NM(2149), t273096, SITE(179882)); t273096; });
(void)({ const Value t273097 = w_112974; ({ const Value t273098[] = {get(self, NM(186), SITE(179883))}; invoke(t273097, NM(1146), SITE(179884), t273098, uint32_t(1)); }); });
Value L5_112975 = ({ const Value t273100 = ({ const Value t273099 = construct(G.Loose_4595, nullptr, uint32_t(0)); set(w_112974, NM(744), t273099, SITE(179885)); t273099; }); set(self, NM(207), t273100, SITE(179886)); t273100; });
(void)({ const double t273101 = 0.0; set(L5_112975, NM(296), Value(t273101), SITE(179887)); t273101; });
(void)({ const double t273102 = 0.0; set(L5_112975, NM(505), Value(t273102), SITE(179888)); t273102; });
(void)({ const Value t273103 = null; set(self, NM(456), t273103, SITE(179889)); t273103; });
(void)({ const Value t273104 = listed({w_112974, made(SHAPE(2504), {Value(0.0), Value(0.0)})}); set(self, NM(641), t273104, SITE(179890)); t273104; });
(void)({ const double t273105 = 0.0; set(self, NM(126), Value(t273105), SITE(179891)); t273105; });
(void)({ const double t273106 = 0.0; set(self, NM(2540), Value(t273106), SITE(179892)); t273106; });
(void)({ const double t273107 = 9.0; set(self, NM(2349), Value(t273107), SITE(179893)); t273107; });
return self;
}
// look 166617
Value w19686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t273379 = c[0]; needObject(t273379); Value s2_113050 = get(t273379, NM(103), SITE(180158)); Value v_113051 = get(t273379, NM(296), SITE(180159)); Value at19_113052 = get(t273379, NM(81), SITE(180160)); Value mu_113053 = get(t273379, NM(2020), SITE(180161)); Value t273380 = get(t273379, NM(186), SITE(180162)); if (t273380.undef()) t273380 = Value(0.0); Value c2_113054 = t273380; Value t273381 = get(t273379, NM(87), SITE(180163)); if (t273381.undef()) t273381 = Value(0.82); Value share9_113055 = t273381; 
double slow5_113056 = ((0.62 * num(mu_113053)) * 9.81); double far8_113057 = (({ double t273382 = ((num(v_113051) * num(v_113051)) / (2.0 * slow5_113056)); (t273382 + (num(v_113051) * 4.0)); }) + 60.0);
double top3_113058 = 1000.0; Value least_113059 = null;
double k0_113060 = std::floor((num(s2_113050) / G.STEP16_5545)); double n3_113061 = std::ceil((far8_113057 / G.STEP16_5545));
if ((((!equal(({ Value t273384; t273384 = ({ const Value t273385 = get(self, NM(16), SITE(180164)); if (t273385.none()) goto L273383; get(t273385, NM(81), SITE(180165)); }); L273383: t273384; }), at19_113052) || !equal(get(get(self, NM(16), SITE(180166)), NM(2020), SITE(180167)), mu_113053)) || !equal(get(get(self, NM(16), SITE(180168)), NM(87), SITE(180169)), share9_113055)) || less(get(get(get(self, NM(16), SITE(180170)), NM(302), SITE(180171)), NM(111), SITE(180172)), Value(4000.0), 1))) {
(void)({ const Value t273386 = made(SHAPE(2712), {at19_113052, mu_113053, share9_113055, construct(global(NM(653), SITE(180173)), nullptr, uint32_t(0))}); set(self, NM(16), t273386, SITE(180174)); t273386; });
}
Value M7_113062 = get(get(self, NM(16), SITE(180175)), NM(302), SITE(180176));
{ double i_113063 = 0.0;
for (; (i_113063 <= n3_113061); (i_113063 = (i_113063 + 1.0))) {
{
double k_113064 = (k0_113060 + i_113063);
Value q2_113065 = ({ const Value t273388 = M7_113062; ({ const Value t273389[] = {Value(k_113064)}; invoke(t273388, NM(75), SITE(180177), t273389, uint32_t(1)); }); });
if (({ Value t273390 = q2_113065; equal(t273390, ({ 0.0; undefined; })); })) {
(void)({ const Value t273391 = M7_113062; ({ const Value t273392[] = {Value(k_113064), (q2_113065 = ({ const Value t273393[] = {({ const Value t273394[] = {Value((k_113064 * G.STEP16_5545))}; call(at19_113052, undefined, t273394, uint32_t(1)); }), mu_113053, c2_113054, share9_113055}; call(G.carries2_5273, undefined, t273393, uint32_t(4)); }))}; invoke(t273391, NM(76), SITE(180178), t273392, uint32_t(2)); }); });
}
if (less(q2_113065, Value(400.0), 1)) {
continue;
}
double d_113066 = Jmax(0.0, ({ double t273395 = ((k_113064 * G.STEP16_5545) - num(s2_113050)); (t273395 - (num(v_113051) * 0.15)); })); double w_113067 = std::sqrt((({ Value t273396 = q2_113065; (num(t273396) * num(q2_113065)); }) + ((2.0 * slow5_113056) * d_113066)));
if ((w_113067 < top3_113058)) {
(void)(top3_113058 = w_113067);
}
if (((d_113066 > 0.0) && (!truthy(least_113059) || ({ Value t273397 = q2_113065; less(t273397, Value((num(get(least_113059, NM(296), SITE(180179))) - 0.3)), 0); })))) {
{
if (((!truthy(least_113059) || ({ Value t273398 = q2_113065; less(t273398, Value((num(get(least_113059, NM(296), SITE(180180))) * 0.97)), 0); })) || less(Value(d_113066), add(get(least_113059, NM(473), SITE(180181)), Value(120.0)), 0))) {
(void)(least_113059 = made(SHAPE(2713), {Value((k_113064 * G.STEP16_5545)), Value(d_113066), q2_113065, Value(0.0)}));
}
}
}
}
} }
if (truthy(least_113059)) {
{
(void)({ Value t273401 = least_113059; ({ const double t273400 = Jsign(num(({ const Value t273399[] = {get(least_113059, NM(103), SITE(180182))}; call(at19_113052, undefined, t273399, uint32_t(1)); }))); set(t273401, NM(271), Value(t273400), SITE(180183)); t273400; }); });
{ double k_113068 = k0_113060;
for (; ({ double t273404 = ({ double t273403 = k_113068; (t273403 * G.STEP16_5545); }); less(Value(t273404), get(least_113059, NM(103), SITE(180184)), 0); }); (k_113068 = (k_113068 + 1.0))) {
{
Value q2_113069 = ({ const Value t273405 = M7_113062; ({ const Value t273406[] = {Value(k_113068)}; invoke(t273405, NM(75), SITE(180185), t273406, uint32_t(1)); }); });
if ((less(q2_113069, Value((num(get(least_113059, NM(296), SITE(180186))) * 1.25)), 0) && less(Value(({ double t273407 = k_113068; (t273407 * G.STEP16_5545); })), s2_113050, 1))) {
{
double e_113070 = k_113068;
while (({ Value t273410 = ({ const Value t273408 = M7_113062; ({ const Value t273409[] = {Value(e_113070)}; invoke(t273408, NM(75), SITE(180187), t273409, uint32_t(1)); }); }); less(t273410, Value((num(get(least_113059, NM(296), SITE(180188))) * 1.25)), 0); })) {
(e_113070 = (e_113070 + 1.0));
}
if (({ double t273412 = ({ double t273411 = e_113070; (t273411 * G.STEP16_5545); }); less(Value(t273412), get(least_113059, NM(103), SITE(180189)), 1); })) {
{
(void)({ Value t273415 = least_113059; ({ const double t273414 = (({ double t273413 = k_113068; (t273413 * G.STEP16_5545); }) - num(s2_113050)); set(t273415, NM(473), Value(t273414), SITE(180190)); t273414; }); });
break;
}
}
}
}
}
} }
}
}
(void)({ const double t273416 = top3_113058; set(self, NM(13), Value(t273416), SITE(180191)); t273416; });
(void)({ const Value t273417 = least_113059; set(self, NM(113), t273417, SITE(180192)); t273417; });
return self;
}
// constructor 167500
Value w19748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t274691 = construct(G.Spring_5581, nullptr, uint32_t(0)); set(self, NM(116), t274691, SITE(181379)); t274691; });
(void)({ const Value t274692 = construct(G.Spring_5581, nullptr, uint32_t(0)); set(self, NM(61), t274692, SITE(181380)); t274692; });
(void)({ const Value t274693 = construct(G.Spring_5581, nullptr, uint32_t(0)); set(self, NM(174), t274693, SITE(181381)); t274693; });
(void)({ const Value t274694 = self; invoke(t274694, NM(1398), SITE(181382), nullptr, uint32_t(0)); });
return self;
}
// load 168026
Value w19799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t275345 = ({ const Value t275344 = get(self, NM(1850), SITE(182132)); !truthy(t275344) ? t275344 : Value(!truthy(get(self, NM(1603), SITE(182133)))); }); !truthy(t275345) ? t275345 : Value(!truthy(get(self, NM(2977), SITE(182134)))); }))) {
(void)({ const Value t275350 = ({ const Value t275348 = ({ const Value t275346 = global(NM(3257), SITE(182135)); ({ const Value t275347[] = {G.ride_exports_4816}; invoke(t275346, NM(3258), SITE(182136), t275347, uint32_t(1)); }); }); ({ const Value t275349[] = {Value(function(w19800, "", 1, {self}, 2)), Value(function(w19801, "", 1, {self}, 2))}; invoke(t275348, NM(1340), SITE(182137), t275349, uint32_t(2)); }); }); set(self, NM(2977), t275350, SITE(182138)); t275350; });
}
return undefined;
}
// beside 168566
Value w19845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_113783 = c[0]; 
return ({ const Value t276287 = ({ const Value t276285 = ({ const Value t276284 = get(f3_113783, NM(62), SITE(183289)); !truthy(t276284) ? t276284 : Value((!truthy(get(f3_113783, NM(137), SITE(183290))) || less(global(NM(9), SITE(183291)), Value(700.0), 0))); }); !truthy(t276285) ? t276285 : get(self, NM(1850), SITE(183292)); }); !truthy(t276287) ? t276287 : Value(equal(get(({ const Value t276286 = get(self, NM(3876), SITE(183293)); invoke(t276286, NM(4223), SITE(183294), nullptr, uint32_t(0)); }), NM(972), SITE(183295)), Value(0.0))); });
}
// low 168569
Value w19846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_113784 = c[0]; Value w_113785 = c[1]; Value y_113786 = c[2]; Value H7_113787 = c[3]; 
Value B14_113788 = get(get(global(NM(5), SITE(183296)), NM(6), SITE(183297)), NM(18), SITE(183298)); Value on14_113789 = ({ const Value t276289 = ({ const Value t276288 = get(f3_113784, NM(62), SITE(183299)); !truthy(t276288) ? t276288 : Value(equal(get(get(self, NM(76), SITE(183300)), NM(656), SITE(183301)), Value(1.0))); }); !truthy(t276289) ? t276289 : Value(less(get(G.HUD_71, NM(474), SITE(183302)), Value(2.0), 0)); }); double end2_113790 = (truthy(get(f3_113784, NM(137), SITE(183305))) ? (num(get(f3_113784, NM(58), SITE(183303))) - 12.0) : (num(get(f3_113784, NM(117), SITE(183304))) - 22.0)); Value cab3_113791 = ({ const Value t276290 = B14_113788; ({ const Value t276291[] = {TX(5117)}; invoke(t276290, NM(2097), SITE(183306), t276291, uint32_t(1)); }); }); double h4_113792 = (truthy(get(self, NM(1850), SITE(183307))) ? 44.0 : 40.0); double top3_113793 = ((num(y_113786) - (truthy(get(self, NM(2540), SITE(183315))) ? (truthy(({ const Value t276292 = self; ({ const Value t276293[] = {f3_113784}; invoke(t276292, NM(432), SITE(183309), t276293, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(474), SITE(183308))) ? 76.0 : 118.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 76.0 : 48.0)) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t276294 = self; ({ const Value t276295[] = {f3_113784}; invoke(t276294, NM(432), SITE(183310), t276295, uint32_t(1)); }); })) ? 23.0 : 21.0) : (truthy(({ const Value t276297 = self; ({ const Value t276298[] = {f3_113784}; invoke(t276297, NM(432), SITE(183314), t276298, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(474), SITE(183311))) ? 64.0 : 98.0) : (truthy(({ const Value t276296 = get(f3_113784, NM(137), SITE(183313)); !truthy(t276296) ? t276296 : Value(!truthy(cab3_113791)); })) ? 33.0 : ((!truthy(get(G.HUD_71, NM(474), SITE(183312))) && !truthy(cab3_113791)) ? 31.0 : 15.0)))))) - h4_113792);
if (!truthy(get(f3_113784, NM(62), SITE(183316)))) {
{
(void)f2(null, undefined);
return null;
}
}
Value own9_113794 = ({ const Value t276304 = cab3_113791; !truthy(t276304) ? t276304 : Value(!!truthy(({ Value t276300; t276300 = ({ const Value t276301 = get(self, NM(1603), SITE(183317)); if (t276301.none()) goto L276299; ({ const Value t276302[] = {get(f3_113784, NM(117), SITE(183318)), Value((num(y_113786) - 14.0)), Value((num(({ Value t276303 = get(f3_113784, NM(117), SITE(183319)); add(t276303, Value(G.BIG_65)); })) - 4.0)), add(y_113786, Value(18.0))}; invoke(t276301, NM(176), SITE(183320), t276302, uint32_t(4)); }); }); L276299: t276300; }))); }); double over25_113795 = (num(y_113786) - (truthy(get(self, NM(4270), SITE(183329))) ? Jmax(52.0, (truthy(({ const Value t276305 = self; ({ const Value t276306[] = {f3_113784}; invoke(t276305, NM(432), SITE(183321), t276306, uint32_t(1)); }); })) ? 96.0 : 0.0)) : (truthy(get(self, NM(2540), SITE(183328))) ? (truthy(({ const Value t276307 = self; ({ const Value t276308[] = {f3_113784}; invoke(t276307, NM(432), SITE(183323), t276308, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(474), SITE(183322))) ? 74.0 : 116.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 74.0 : 54.0)) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 16.0 : (truthy(({ const Value t276310 = self; ({ const Value t276311[] = {f3_113784}; invoke(t276310, NM(432), SITE(183327), t276311, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(474), SITE(183324))) ? 62.0 : 96.0) : (truthy(({ const Value t276309 = get(f3_113784, NM(137), SITE(183326)); !truthy(t276309) ? t276309 : Value(!truthy(cab3_113791)); })) ? 31.0 : ((!truthy(get(G.HUD_71, NM(474), SITE(183325))) && !truthy(cab3_113791)) ? 29.0 : (truthy(own9_113794) ? 54.0 : 18.0))))))));
double e_113796 = (num(w_113785) - num(get(f3_113784, NM(61), SITE(183330)))); Value l_113797 = (truthy(cab3_113791) ? ({ const Value t276315 = ({ Value t276313; t276313 = ({ const Value t276314 = get(f3_113784, NM(4271), SITE(183331)); if (t276314.none()) goto L276312; get(t276314, NM(12), SITE(183332)); }); L276312: t276313; }); !t276315.none() ? t276315 : get(f3_113784, NM(117), SITE(183333)); }) : get(f3_113784, NM(117), SITE(183334)));
const Value t276319 = listOf((truthy(({ const Value t276318 = cab3_113791; !truthy(t276318) ? t276318 : get(self, NM(1603), SITE(183337)); })) ? ({ const Value t276316 = get(self, NM(1603), SITE(183335)); ({ const Value t276317[] = {made(SHAPE(619), {w_113785, H7_113787})}; invoke(t276316, NM(2371), SITE(183336), t276317, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_113798 = element(t276319, 0.0); Value b_113799 = element(t276319, 1.0); double left_113800 = (Jmin((num(a2_113798) - 12.0), end2_113790) - num(l_113797)); double right3_113801 = (e_113796 - ({ Value t276320 = (truthy(get(f3_113784, NM(137), SITE(183339))) ? get(f3_113784, NM(117), SITE(183338)) : Value((num(w_113785) * 0.66))); Jmax(num(t276320), num(add(b_113799, Value(12.0)))); })); bool R6_113802 = ((left_113800 < 76.0) || ((left_113800 < 130.0) && (right3_113801 > (left_113800 * 1.25))));
Value small11_113803 = ({ const Value t276323 = get(f3_113784, NM(137), SITE(183340)); !truthy(t276323) ? t276323 : ({ const Value t276321 = self; ({ const Value t276322[] = {f3_113784}; invoke(t276321, NM(432), SITE(183341), t276322, uint32_t(1)); }); }); }); Value side8_113804 = (truthy(small11_113803) ? Value((num(w_113785) * 0.715)) : (truthy(get(f3_113784, NM(137), SITE(183343))) ? get(f3_113784, NM(117), SITE(183342)) : Value((num(w_113785) * 0.66)))); Value from4_113805 = side8_113804; Value x_113806 = (truthy(cab3_113791) ? (R6_113802 ? Value(Jmax(num(side8_113804), num(add(b_113799, Value(12.0))))) : l_113797) : from4_113805); double W9_113807 = ((truthy(({ const Value t276324 = cab3_113791; !truthy(t276324) ? t276324 : Value(!R6_113802); })) ? Jmin((num(a2_113798) - 12.0), end2_113790) : e_113796) - num(x_113806));
(void)({ const Value t276340 = (less(get(G.HUD_71, NM(474), SITE(183354)), Value(2.0), 1) ? (truthy(get(f3_113784, NM(137), SITE(183348))) ? ({ const Value t276325 = self; ({ const Value t276326[] = {get(f3_113784, NM(117), SITE(183344)), Value(e_113796), Value((num(H7_113787) - 12.0)), get(f3_113784, NM(58), SITE(183345))}; invoke(t276325, NM(49), SITE(183346), t276326, uint32_t(4)); }); }) : made(SHAPE(2516), {Value((num(w_113785) * 0.25)), Value((num(w_113785) * 0.5)), Value((num(H7_113787) - num(get(f3_113784, NM(1182), SITE(183347)))))})) : ({ const Value t276327 = self; ({ const Value t276328[] = {(truthy(small11_113803) ? side8_113804 : (truthy(({ const Value t276331 = ({ const Value t276329 = self; ({ const Value t276330[] = {f3_113784}; invoke(t276329, NM(432), SITE(183350), t276330, uint32_t(1)); }); }); !truthy(t276331) ? t276331 : Value(less(w_113785, Value(900.0), 0)); })) ? Value((num(w_113785) * (less(w_113785, Value(700.0), 0) ? 0.5 : 0.605))) : get(f3_113784, NM(117), SITE(183349)))), Value((truthy(({ const bool t276335 = (less(w_113785, Value(700.0), 0) && !truthy(small11_113803)); !t276335 ? Value(t276335) : ({ const Value t276334 = cab3_113791; truthy(t276334) ? t276334 : ({ const Value t276332 = self; ({ const Value t276333[] = {f3_113784}; invoke(t276332, NM(432), SITE(183351), t276333, uint32_t(1)); }); }); }); })) ? (e_113796 - 42.0) : e_113796)), Value((truthy(({ const bool t276339 = (less(w_113785, Value(700.0), 0) && !truthy(small11_113803)); !t276339 ? Value(t276339) : ({ const Value t276337 = self; ({ const Value t276338[] = {f3_113784}; invoke(t276337, NM(432), SITE(183352), t276338, uint32_t(1)); }); }); })) ? Jmin((top3_113793 - 2.0), (num(y_113786) - 144.0)) : (truthy(({ const Value t276336 = on14_113789; !truthy(t276336) ? t276336 : Value((!truthy(cab3_113791) || R6_113802)); })) ? (top3_113793 - 2.0) : over25_113795)))}; invoke(t276327, NM(2972), SITE(183353), t276328, uint32_t(3)); }); })); set(self, NM(1059), t276340, SITE(183355)); t276340; });
if (truthy(({ const Value t276347 = ({ const Value t276345 = ({ const bool t276342 = less(get(G.HUD_71, NM(474), SITE(183356)), Value(3.0), 0); !t276342 ? Value(t276342) : ({ const Value t276341 = on14_113789; truthy(t276341) ? t276341 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }); }); !truthy(t276345) ? t276345 : ({ const Value t276343 = self; ({ const Value t276344[] = {f3_113784}; invoke(t276343, NM(432), SITE(183357), t276344, uint32_t(1)); }); }); }); !truthy(t276347) ? t276347 : ({ const Value t276346 = get(self, NM(1603), SITE(183358)); truthy(t276346) ? t276346 : get(self, NM(2540), SITE(183359)); }); }))) {
{
double r4_113808 = ((e_113796 - (truthy(get(self, NM(2540), SITE(183361))) ? 166.0 : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? ({ double t276348 = (num(w_113785) * 0.35); (t276348 - num(get(f3_113784, NM(61), SITE(183360)))); }) : 134.0))) - 14.0); double W22_113809 = (r4_113808 - num(get(f3_113784, NM(117), SITE(183362)))); double y2_113810 = (((num(H7_113787) - num(get(f3_113784, NM(1182), SITE(183363)))) - h4_113792) + 3.0);
if ((W22_113809 >= 150.0)) {
{
double x2_113811 = (truthy(({ const Value t276350 = call(G.few_83, undefined, nullptr, uint32_t(0)); truthy(t276350) ? t276350 : Value(!truthy(get(f3_113784, NM(4271), SITE(183368)))); })) ? (num(get(f3_113784, NM(117), SITE(183364))) - 26.0) : ({ double t276349 = (num(get(f3_113784, NM(117), SITE(183365))) - 26.0); Jmax(t276349, num(add(get(get(f3_113784, NM(4271), SITE(183366)), NM(526), SITE(183367)), Value(3.0)))); })); double e2_113812 = (truthy(({ const Value t276351 = call(G.few_83, undefined, nullptr, uint32_t(0)); !truthy(t276351) ? t276351 : Value(!truthy(get(self, NM(2540), SITE(183369)))); })) ? e_113796 : (r4_113808 + (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 0.0 : 6.0)));
(void)({ const Value t276352 = made(SHAPE(2515), {Value(x2_113811), Value((e2_113812 - x2_113811)), Value((truthy(on14_113789) ? (y2_113810 - 2.0) : ((num(H7_113787) - num(get(f3_113784, NM(1182), SITE(183370)))) - 2.0))), Value((e2_113812 - x2_113811))}); set(self, NM(1059), t276352, SITE(183371)); t276352; });
(void)({ Value t276353 = get(self, NM(1059), SITE(183372)); f2(t276353, get(get(self, NM(103), SITE(183373)), NM(547), SITE(183374))); });
return (truthy(on14_113789) ? made(SHAPE(2235), {get(f3_113784, NM(117), SITE(183375)), Value(y2_113810), Value(W22_113809), Value(h4_113792)}) : null);
}
}
}
}
(void)({ Value t276354 = get(self, NM(1059), SITE(183376)); f2(t276354, get(get(self, NM(103), SITE(183377)), NM(547), SITE(183378))); });
return (truthy(on14_113789) ? made(SHAPE(2235), {x_113806, Value((truthy(({ const Value t276358 = cab3_113791; !truthy(t276358) ? t276358 : Value(!R6_113802); })) ? (truthy(({ const Value t276357 = get(G.HUD_71, NM(474), SITE(183384)); truthy(t276357) ? t276357 : Value(!truthy(get(f3_113784, NM(4271), SITE(183385)))); })) ? ({ double t276355 = (((num(H7_113787) - num(get(f3_113784, NM(1182), SITE(183379)))) - h4_113792) + 3.0); (t276355 - (truthy(get(f3_113784, NM(260), SITE(183380))) ? 42.0 : 0.0)); }) : ((({ Value t276356 = get(get(f3_113784, NM(4271), SITE(183381)), NM(2096), SITE(183382)); (num(t276356) - (truthy(get(f3_113784, NM(137), SITE(183383))) ? 80.0 : 114.0)); }) - h4_113792) + 4.0)) : top3_113793)), Value(W9_113807), Value(h4_113792)}) : null);
}
// lies3 169112
Value f19912(Value L5_114148) { 
return ({ const Value t277464 = L5_114148; ({ const Value t277465[] = {Value(function(w19913, "", 1, {}, 2))}; invoke(t277464, NM(16), SITE(184665), t277465, uint32_t(1)); }); });
}
// function 169577
Value w19953(const Call& c) { (void)c;      
return TX(14845);
}
// ok2 170105
Value f20005(Value c2_114576, Value m3_114573) { 
return ({ const Value t278499 = c2_114576; !truthy(t278499) ? t278499 : Value((!truthy(({ const Value t278493 = c2_114576; ({ const Value t278494[] = {TX(979)}; invoke(t278493, NM(202), SITE(185607), t278494, uint32_t(1)); }); })) || !truthy(({ const Value t278497 = ({ const Value t278495 = global(NM(50), SITE(185608)); ({ const Value t278496[] = {m3_114573}; invoke(t278495, NM(112), SITE(185609), t278496, uint32_t(1)); }); }); ({ const Value t278498[] = {Value(function(w20006, "", 1, {m3_114573, c2_114576}, 2))}; invoke(t278497, NM(73), SITE(185610), t278498, uint32_t(1)); }); })))); });
}
Value w20005(const Call& c) { (void)c; const Value m3_114573 = c.fn->held_()[0]; return Value(f20005(c[0], m3_114573)); }
// send 170521
Value w20059(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_114724 = c[0]; Value w_114725 = c[1]; 
(void)({ const Value t279024 = s2_114724; set(self, NM(103), t279024, SITE(186077)); t279024; });
(void)({ const Value t279025 = w_114725; set(self, NM(4), t279025, SITE(186078)); t279025; });
const Value t279026 = listOf(get(self, NM(2334), SITE(186079))); Value a2_114726 = element(t279026, 0.0); Value b_114727 = element(t279026, 1.0); bool quiet4_114728 = (less(s2_114724, Value(0.03), 0) && less(w_114725, Value(0.03), 0)); Value n3_114729 = ({ const Value t279027 = global(NM(218), SITE(186080)); invoke(t279027, NM(219), SITE(186081), nullptr, uint32_t(0)); });
if (((quiet4_114728 && !truthy(a2_114726)) && !truthy(b_114727))) {
return undefined;
}
bool moved2_114730 = ((std::fabs((num(s2_114724) - num(a2_114726))) > 0.04) || (std::fabs((num(w_114725) - num(b_114727))) > 0.04));
if ((quiet4_114728 ? false : ((num(n3_114729) - num(get(self, NM(152), SITE(186082)))) < (moved2_114730 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t279028 = n3_114729; set(self, NM(152), t279028, SITE(186083)); t279028; });
(void)({ const Value t279029 = (quiet4_114728 ? listed({Value(0.0), Value(0.0)}) : listed({s2_114724, w_114725})); set(self, NM(2334), t279029, SITE(186084)); t279029; });
if (truthy(get(self, NM(3876), SITE(186085)))) {
{
{ try {
(void)({ const Value t279031 = get(self, NM(3876), SITE(186086)); ({ const Value t279032[] = {listed({(quiet4_114728 ? Value(0.0) : s2_114724), (quiet4_114728 ? Value(0.0) : w_114725)})}; invoke(t279031, NM(2819), SITE(186087), t279032, uint32_t(1)); }); });
}
 catch (Thrown& t279030) { (void)t279030; 
} }
return undefined;
}
}
Value m3_114731 = ({ Value t279034; t279034 = ({ const Value t279036 = ({ const Value t279035 = get(self, NM(985), SITE(186088)); invoke(t279035, NM(208), SITE(186089), nullptr, uint32_t(0)); }); if (t279036.none()) goto L279033; get(t279036, NM(4319), SITE(186090)); }); L279033: t279034; });
{ try {
if (quiet4_114728) {
(void)({ Value t279039; t279039 = ({ const Value t279042 = ({ const Value t279040 = m3_114731; if (t279040.none()) goto L279038; const Value t279041 = get(t279040, NM(2665), SITE(186091)); if (t279041.none()) goto L279038; call(t279041, t279040, nullptr, uint32_t(0)); }); if (t279042.none()) goto L279038; const Value t279043 = get(t279042, NM(2830), SITE(186092)); if (t279043.none()) goto L279038; ({ const Value t279044[] = {Value(function(w20060, "", 0, {}, 2))}; call(t279043, t279042, t279044, uint32_t(1)); }); }); L279038: t279039; });
} else {
(void)({ Value t279046; t279046 = ({ const Value t279050 = ({ const Value t279047 = m3_114731; if (t279047.none()) goto L279045; const Value t279048 = get(t279047, NM(4320), SITE(186093)); if (t279048.none()) goto L279045; ({ const Value t279049[] = {TX(14929), made(SHAPE(2785), {Value(190.0), s2_114724, w_114725})}; call(t279048, t279047, t279049, uint32_t(2)); }); }); if (t279050.none()) goto L279045; const Value t279051 = get(t279050, NM(2830), SITE(186094)); if (t279051.none()) goto L279045; ({ const Value t279052[] = {Value(function(w20061, "", 0, {}, 2))}; call(t279051, t279050, t279052, uint32_t(1)); }); }); L279045: t279046; });
}
}
 catch (Thrown& t279037) { (void)t279037; 
} }
return undefined;
}
// of 170701
Value w20067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_114754 = c[0]; Value x_114755 = c[1]; 
Value u_114756 = ({ const Value t279150[] = {Value((num(x_114755) / G.STEP17_5652)), Value(0.0), Value((num(get(self, NM(126), SITE(186160))) - 0.001))}; call(G.clamp4_264, undefined, t279150, uint32_t(3)); }); double k_114757 = double(i32(num(u_114756)) | i32(0.0));
return ({ Value t279153 = element(row9_114754, k_114757); add(t279153, Value(({ double t279152 = ({ Value t279151 = element(row9_114754, (k_114757 + 1.0)); (num(t279151) - num(element(row9_114754, k_114757))); }); (t279152 * (num(u_114756) - k_114757)); }))); });
}
// row9 171284
Value w20110(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value wears2_114959 = c.fn->held_()[0];  Value b_114976 = c[0]; 
return made(SHAPE(2801), {(truthy(get(b_114976, NM(1077), SITE(186985))) ? null : ({ const Value t279898[] = {b_114976}; call(wears2_114959, undefined, t279898, uint32_t(1)); })), (truthy(get(b_114976, NM(1077), SITE(186987))) ? TX(2) : get(({ const Value t279899[] = {b_114976}; call(wears2_114959, undefined, t279899, uint32_t(1)); }), NM(186), SITE(186986))), get(b_114976, NM(91), SITE(186988)), get(b_114976, NM(1146), SITE(186989)), get(b_114976, NM(532), SITE(186990)), get(b_114976, NM(103), SITE(186991)), get(b_114976, NM(8), SITE(186992)), Value(0.0), Value(0.0), Value(0.0), get(b_114976, NM(85), SITE(186993)), get(b_114976, NM(4), SITE(186994)), (truthy(get(b_114976, NM(1077), SITE(186998))) ? Value(0.0) : get(get(get(b_114976, NM(302), SITE(186995)), NM(779), SITE(186996)), NM(2025), SITE(186997))), Value(1.0), Value(0.0), Value(0.0), Value(100.0), G.NONE10_5693, Value(1.0), get(b_114976, NM(1077), SITE(186999)), Value(false), (truthy(({ const Value t279904 = get(b_114976, NM(1077), SITE(187004)); truthy(t279904) ? t279904 : get(b_114976, NM(1614), SITE(187005)); })) ? G.NONE10_5693 : ({ const Value t279903 = get(({ Value t279902 = get(self, NM(2601), SITE(187000)); element(t279902, ({ const Value t279900 = get(self, NM(2181), SITE(187001)); ({ const Value t279901[] = {b_114976}; invoke(t279900, NM(229), SITE(187002), t279901, uint32_t(1)); }); })); }), NM(717), SITE(187003)); truthy(t279903) ? t279903 : G.NONE10_5693; })), (truthy(get(b_114976, NM(1077), SITE(187008))) ? G.NONE10_5693 : get(get(b_114976, NM(425), SITE(187006)), NM(49), SITE(187007)))});
}
// function 171660
Value w20133(const Call& c) { (void)c;     Value r4_115113 = c[0]; 
return get(r4_115113, NM(1077), SITE(187621));
}
// lines 172495
Value w20226(const Call& c) { Globals& G = *now_; (void)c;     Value x_115202 = c[0]; 
return ({ Arr* t280428 = array(10); t280428->push(listed({TX(2), TX(15228)})); t280428->push(listed({TX(3161), TX(15229), TX(14982)})); t280428->push(listed({TX(14976), TX(15230), TX(15067)})); t280428->push(listed({TX(3161), TX(15231), TX(14982)})); t280428->push(listed({TX(3160), TX(14987), TX(15232)})); t280428->push(listed({TX(2), TX(15233)})); t280428->push(listed({TX(15234), TX(15235), TX(15040)})); t280428->push(listed({TX(2), TX(15236), TX(15237)})); spread(t280428, (truthy(({ const Value t280431 = get(x_115202, NM(690), SITE(187711)); !truthy(t280431) ? t280431 : get(x_115202, NM(57), SITE(187712)); })) ? listed({listed({TX(2), glue({TX(15238), ({ const Value t280429[] = {get(x_115202, NM(690), SITE(187709))}; call(G.sec4_5711, undefined, t280429, uint32_t(1)); }), TX(15239), ({ const Value t280430[] = {get(x_115202, NM(57), SITE(187710))}; call(G.sec4_5711, undefined, t280430, uint32_t(1)); }), TX(15240)})})}) : Value(array()))); t280428->push(listed({TX(14976), TX(15241), TX(15242)})); Value{t280428}; });
}
// lines 172520
Value w20233(const Call& c) { Globals& G = *now_; (void)c;     Value x_115210 = c[0]; 
return listed({listed({TX(2), TX(15271)}), listed({TX(3235), TX(15272), TX(577)}), listed({TX(248), TX(15273)}), listed({TX(3235), TX(15274), TX(577)}), listed({TX(3235), (truthy(({ const Value t280437[] = {x_115210}; call(G.signed_5714, undefined, t280437, uint32_t(1)); })) ? TX(15275) : TX(15276)), TX(15277)}), listed({TX(3235), TX(15278), TX(15279)}), listed({TX(3235), TX(15280), TX(590)})});
}
// act 172561
Value w20243(const Call& c) { (void)c;     Value x_115224 = c[0]; 
(void)({ Value t280447 = get(x_115224, NM(116), SITE(187733)); ({ const double t280446 = ({ const double t280445 = 1.0; set(get(x_115224, NM(116), SITE(187731)), NM(2214), Value(t280445), SITE(187732)); t280445; }); set(t280447, NM(2229), Value(t280446), SITE(187734)); t280446; }); });
return undefined;
}
// none 172626
Value w20267(const Call& c) { (void)c;      
return TX(15423);
}
// tease 172774
Value w20316(const Call& c) { (void)c;      
return TX(15590);
}
// ask 172791
Value w20318(const Call& c) { (void)c;     Value x_115286 = c[0]; 
return (truthy(get(get(x_115286, NM(116), SITE(187786)), NM(1899), SITE(187787))) ? listed({TX(15608), listed({listed({TX(265), TX(15609), TX(15610)}), listed({TX(3143), TX(15611), TX(15612)})})}) : null);
}
// only 172812
Value w20323(const Call& c) { (void)c;     Value x_115294 = c[0]; 
return Value(equal(get(get(x_115294, NM(116), SITE(187806)), NM(142), SITE(187807)), TX(3238)));
}
// ask 173008
Value w20372(const Call& c) { (void)c;     Value x_115352 = c[0]; 
Value e_115353 = get(get(get(x_115352, NM(103), SITE(187927)), NM(2212), SITE(187928)), NM(101), SITE(187929));
return ((equal(e_115353, TX(3239)) || equal(e_115353, TX(3240))) ? listed({TX(2), listed({listed({TX(3232), TX(15845), TX(15846)}), listed({TX(2681), TX(15243), TX(15847)})})}) : listed({TX(15848), listed({listed({TX(2578), TX(3064), TX(15849)}), listed({TX(5031), TX(15850), TX(15851)})})}));
}
// function 173137
Value w20428(const Call& c) { Globals& G = *now_; (void)c;     Value x_115399 = c[0]; 
return Value(!truthy(({ const Value t280593[] = {x_115399}; call(G.open8_5727, undefined, t280593, uint32_t(1)); })));
}
// his 173844
Value w20486(const Call& c) { (void)c;     Value r4_115503 = c[0]; 
return (equal(get(r4_115503, NM(4349), SITE(188086)), TX(250)) ? TX(15942) : TX(15946));
}
// asked5 174178
Value w20581(const Call& c) { (void)c;     Value s2_115687 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t281082 = get(s2_115687, NM(2326), SITE(188329)); truthy(t281082) ? t281082 : Value(0.0); }))))));
}
// function 174569
Value w20662(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115771 = c.fn->held_()[0];  Value c2_115772 = c[0]; 
return ({ const Value t281217[] = {s2_115771, c2_115772}; call(G.fit2_5935, undefined, t281217, uint32_t(2)); });
}
// repay 175097
Value w20759(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115983 = c[0]; Value v_115984 = c[1]; 
(void)({ const Value t281960[] = {s2_115983}; call(G.free2_5944, undefined, t281960, uint32_t(1)); });
(void)({ const Value t281961[] = {get(s2_115983, NM(2190), SITE(188971)), TX(16127)}; call(G.need2_5943, undefined, t281961, uint32_t(2)); });
(void)(v_115984 = Value(({ double t281962 = num(v_115984); Jmin(t281962, std::ceil(num(get(get(s2_115983, NM(2190), SITE(188972)), NM(12), SITE(188973))))); })));
(void)({ const Value t281963[] = {s2_115983, v_115984}; call(G.cash_5946, undefined, t281963, uint32_t(2)); });
(void)f5776(s2_115983, Value((-num(v_115984))), TX(3354));
(void)({ const Value t281964 = get(s2_115983, NM(2190), SITE(188974)); const Value t281966 = get(t281964, NM(12), SITE(188975)); const double t281967 = (num(t281966) - num(v_115984)); set(t281964, NM(12), Value(t281967), SITE(188976)); t281967; });
if (less(get(get(s2_115983, NM(2190), SITE(188977)), NM(12), SITE(188978)), Value(0.0), 2)) {
{
(void)({ const Value t281968 = null; set(s2_115983, NM(2190), t281968, SITE(188979)); t281968; });
(void)({ const Value t281969[] = {s2_115983, TX(16128), TX(3062)}; call(G.note_5833, undefined, t281969, uint32_t(3)); });
}
}
return undefined;
}
// riskOf 175567
Value w20830(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116140 = c[0]; Value car3_116141 = c[1]; 
return ({ const Value t282563[] = {Value(Jmax(250.0, ({ double t282564 = f5780(car3_116141); (t282564 * (0.1 + (0.05 * num(get(s2_116140, NM(2286), SITE(189490)))))); })))}; call(G.round52_5757, undefined, t282563, uint32_t(1)); });
}
// foeOf 175599
Value w20831(const Call& c) { Globals& G = *now_; (void)c;     Value x_116142 = c[0]; 
Value l_116143 = ({ const Value t282565 = G.GROUPC_5971; ({ const Value t282566[] = {Value(function(w20832, "", 1, {}, 2))}; invoke(t282565, NM(70), SITE(189491), t282566, uint32_t(1)); }); }); Value n3_116144 = ({ const Value t282567 = l_116143; ({ const Value t282568[] = {x_116142}; invoke(t282567, NM(229), SITE(189492), t282568, uint32_t(1)); }); });
return ((less(n3_116144, Value(0.0), 3) && less(lengthOf(l_116143, SITE(189494)), Value(1.0), 1)) ? element(l_116143, ({ Value t282569 = add(n3_116144, Value(1.0)); Jmod(num(t282569), num(lengthOf(l_116143, SITE(189493)))); })) : element(G.SHOWPAIR_5970, x_116142));
}
// winterCar 176435
Value w20856(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116196 = c[0]; 
return Value((((less(get(({ Value t282672 = G.CARS6_5767; element(t282672, get(c2_116196, NM(532), SITE(189584))); }), NM(2261), SITE(189585)), Value(100000.0), 0) && !truthy(get(c2_116196, NM(2161), SITE(189586)))) && !truthy(get(c2_116196, NM(288), SITE(189587)))) && !equal(({ Value t282674; t282674 = ({ const Value t282675 = get(c2_116196, NM(2148), SITE(189588)); if (t282675.none()) goto L282673; get(t282675, NM(603), SITE(189589)); }); L282673: t282674; }), TX(3020))));
}
// function 176746
Value w20923(const Call& c) { (void)c;     Value x_116357 = c[0]; 
return Value(!truthy(get(x_116357, NM(442), SITE(190337))));
}
// function 176809
Value w20984(const Call& c) { (void)c;   const Value s2_116450 = c.fn->held_()[0];  Value key7_116454 = c[0]; 
return made(SHAPE(2897), {f5873(s2_116450, key7_116454), f5881(s2_116450, key7_116454, TX(3615))});
}
// function 177948
Value w21168(const Call& c) { Globals& G = *now_; (void)c;   const double u_116848 = num(c.fn->held_()[0]);  Value p_116851 = c[0]; 
if ((u_116848 < 0.52)) {
(void)({ const Value t285027 = p_116851; ({ const Value t285028[] = {Value(0.0), Value((0.16 - ((4.9 * u_116848) * u_116848))), Value(0.008), Value(0.014), TX(16799), Value(0.0)}; invoke(t285027, NM(472), SITE(192242), t285028, uint32_t(6)); }); });
} else {
if ((u_116848 < 1.1)) {
{
double f3_116852 = ((u_116848 - 0.52) / 0.58);
(void)({ const Value t285029 = p_116851; ({ const Value t285030[] = {Value(0.0), Value(((-G.DEEP5_6048) + 0.2)), Value((0.12 * f3_116852)), Value((0.02 * f3_116852)), Value(0.0), glue({TX(16800), Value((0.6 * (1.0 - f3_116852))), TX(22)})}; invoke(t285029, NM(472), SITE(192243), t285030, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 178374
Value w21209(const Call& c) { (void)c;     Value c2_117003 = c[0]; 
return ({ const Value t285450 = get(c2_117003, NM(124), SITE(192622)); ({ const Value t285451[] = {({ const Value t285452 = c2_117003; ({ const Value t285453[] = {add(get(get(get(get(c2_117003, NM(892), SITE(192623)), NM(81), SITE(192624)), NM(1973), SITE(192625)), NM(7), SITE(192626)), Value(0.72))}; invoke(t285452, NM(481), SITE(192627), t285453, uint32_t(1)); }); }), Value(({ Value t285454 = get(get(c2_117003, NM(806), SITE(192628)), NM(456), SITE(192629)); (num(t285454) - (1.45 * num(get(get(c2_117003, NM(806), SITE(192630)), NM(152), SITE(192631))))); })), Value(function(w21210, "", 1, {c2_117003}, 2))}; invoke(t285450, NM(81), SITE(192632), t285451, uint32_t(3)); }); });
}
// host 178556
Value w21264(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_6107;
}
// function 179242
Value w21334(const Call& c) { Globals& G = *now_; (void)c;   const Value b_117252 = c.fn->held_()[0]; const Value u_117253 = c.fn->held_()[1];  Value q2_117254 = c[0]; Value i_117255 = c[1]; 
return Value(double(i32(num(({ const Value t286083[] = {q2_117254, element(b_117252, i_117255), u_117253}; call(G.mix21_6101, undefined, t286083, uint32_t(3)); }))) | i32(0.0)));
}
// function 179415
Value w21372(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_117345 = c.fn->held_()[0]; const Value t_117347 = c.fn->held_()[1]; const Value pull2_117348 = c.fn->held_()[2]; const Value side8_117349 = c.fn->held_()[3];  Value p2_117351 = c[0]; 
(void)({ const Value t286304 = p2_117351; ({ const Value t286305[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(4153)}; invoke(t286304, NM(171), SITE(193256), t286305, uint32_t(4)); }); });
(void)({ const Value t286306 = p2_117351; ({ const Value t286307[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(4290)}; invoke(t286306, NM(171), SITE(193257), t286307, uint32_t(4)); }); });
double L5_117352 = (G.BEAM2_6113 - num(hook_117345));
(void)({ const Value t286308[] = {p2_117351, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L5_117352 - 0.06))))})}; call(G.chain2_2456, undefined, t286308, uint32_t(3)); });
(void)({ const Value t286309 = p2_117351; ({ const Value t286310[] = {Value(0.0), Value((-L5_117352)), Value(0.035), Value((-2.4)), Value(1.6), TX(12082), Value(0.018)}; invoke(t286309, NM(275), SITE(193258), t286310, uint32_t(7)); }); });
double H7_117353 = (G.BEAM2_6113 - 1.02); double j_117354 = Jmod(((num(t_117347) * 1.2) * num(pull2_117348)), 0.09);
for (Walk t286311((truthy(pull2_117348) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t286311.next();) { Value q2_117355 = t286311.now();
{ double n3_117356 = 0.0;
for (; (n3_117356 < std::floor(((H7_117353 - 0.25) / 0.045))); (n3_117356 = (n3_117356 + 1.0))) {
(void)({ const Value t286313 = p2_117351; ({ const Value t286314[] = {Value((num(side8_117349) * num(q2_117355))), Value(({ double t286315 = ((-0.24) - (n3_117356 * 0.045)); (t286315 - Jmod((less(q2_117355, Value(0.1), 1) ? j_117354 : (0.045 - j_117354)), 0.045)); })), Value(0.011), Value(0.0), TX(12178), Value(0.005)}; invoke(t286313, NM(171), SITE(193259), t286314, uint32_t(6)); }); });
} }
}
(void)({ const Value t286316 = p2_117351; ({ const Value t286317[] = {Value((num(side8_117349) * 0.1)), Value(((-H7_117353) + 0.01)), Value(0.03), Value(M_PI), G.TAU73_6099, TX(12178), Value(0.008)}; invoke(t286316, NM(275), SITE(193260), t286317, uint32_t(7)); }); });
return undefined;
}
// at 179633
Value w21401(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117444 = c.fn->held_()[0]; const Value t0_117445 = c.fn->held_()[1]; const double x_117443 = num(c.fn->held_()[2]);  Value t_117446 = c[0]; 
return made(SHAPE(2946), {({ const Value t286478 = w_117444; ({ const Value t286479[] = {t_117446}; invoke(t286478, NM(81), SITE(193396), t286479, uint32_t(1)); }); }), (truthy(({ const Value t286480[] = {t_117446, add(t0_117445, Value(1.4)), add(t0_117445, Value(4.0))}; call(G.on5_6106, undefined, t286480, uint32_t(3)); })) ? listed({Value(function(w21402, "", 1, {Value(x_117443)}, 2))}) : Value(array()))});
}
// LOW 179794
Value w21476(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW13_6174);
}
// state2 180322
Value w21527(const Call& c) { (void)c;     Value shop2_117645 = c[0]; Value s2_117646 = c[1]; 
return ({ Obj* t287047 = object(2); t287047->put(NM(98), Value(1.0)); copyInto(t287047, (({ Value t287048 = get(get(shop2_117645, NM(779), SITE(193868)), NM(729), SITE(193869)); !equal(t287048, ({ 0.0; undefined; })); }) ? made(SHAPE(1875), {get(get(shop2_117645, NM(779), SITE(193866)), NM(729), SITE(193867))}) : Value(0.0))); Value{t287047}; });
}
// function 181809
Value w21735(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_118198 = c.fn->held_()[0];   
Value g_118199 = get(({ Value t288732 = G.ART2_708; element(t288732, get(G23_118198, NM(532), SITE(194941))); }), NM(228), SITE(194942)); Value l_118200 = ({ const Value t288738 = ({ const Value t288737 = ({ const Value t288735 = (truthy(({ const Value t288733 = global(NM(122), SITE(194943)); ({ const Value t288734[] = {g_118199}; invoke(t288733, NM(773), SITE(194944), t288734, uint32_t(1)); }); })) ? g_118199 : listed({g_118199})); ({ const Value t288736[] = {Value(function(w21736, "", 1, {}, 2))}; invoke(t288735, NM(16), SITE(194945), t288736, uint32_t(1)); }); }); invoke(t288737, NM(212), SITE(194946), nullptr, uint32_t(0)); }); ({ const Value t288739[] = {Value(function(w21739, "", 1, {G23_118198}, 2))}; invoke(t288738, NM(70), SITE(194947), t288739, uint32_t(1)); }); });
if ((!equal(get(G23_118198, NM(83), SITE(194948)), TX(2744)) || !truthy(lengthOf(l_118200, SITE(194949))))) {
return listed({Value((num(get(get(G23_118198, NM(149), SITE(194950)), NM(7), SITE(194951))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot8_118201 = ({ const Value t288740 = l_118200; ({ const Value t288741[] = {Value(function(w21740, "", 2, {}, 2))}; invoke(t288740, NM(132), SITE(194952), t288741, uint32_t(1)); }); }); double top3_118202 = num(({ const Value t288742 = global(NM(14), SITE(194953)); ({ Arr* t288743 = array(1); spread(t288743, ({ const Value t288744 = l_118200; ({ const Value t288745[] = {Value(function(w21741, "", 1, {}, 2))}; invoke(t288744, NM(16), SITE(194954), t288745, uint32_t(1)); }); })); const Value t288743r = invoke(t288742, NM(130), SITE(194955), t288743->a, uint32_t(t288743->n)); keep(t288743); t288743r; }); })); Value head6_118203 = ({ const Value t288748 = ({ const Value t288746 = l_118200; ({ const Value t288747[] = {Value(function(w21742, "", 1, {Value(top3_118202)}, 2))}; invoke(t288746, NM(70), SITE(194956), t288747, uint32_t(1)); }); }); ({ const Value t288749[] = {Value(function(w21743, "", 2, {}, 2))}; invoke(t288748, NM(132), SITE(194957), t288749, uint32_t(1)); }); }); double a2_118204 = ({ double t288752 = ({ Value t288750 = element(head6_118203, 1.0); (num(t288750) - num(element(foot8_118201, 1.0))); }); std::atan2(t288752, ({ Value t288751 = element(foot8_118201, 0.0); (num(t288751) - num(element(head6_118203, 0.0))); })); });
return listed({Value((num(element(foot8_118201, 0.0)) - 0.06)), add(element(foot8_118201, 1.0), Value(0.13)), Value(a2_118204)});
}
// close2 182419
Value w21797(const Call& c) { (void)c;     Value G23_118339 = c[0]; 
return Value(({ double t288992 = (Jmax(3.9, num(get(G23_118339, NM(85), SITE(195086)))) + 4.5); (t288992 / (({ Value t288991 = get(G23_118339, NM(85), SITE(195087)); Jmax(num(t288991), (num(get(G23_118339, NM(227), SITE(195088))) * 1.72)); }) + 1.75)); }));
}
// function 183716
Value w21967(const Call& c) { (void)c;   Box* s2_118772 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_118772->v = Value(Jmod((num(s2_118772->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// ends 184541
Value w22055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_119032 = c[0]; 
Value r4_119033 = get(self, NM(563), SITE(196713)); Value w_119034 = ({ const Value t290844[] = {get(self, NM(647), SITE(196714))}; call(G.HOST_6373, undefined, t290844, uint32_t(1)); });
if (truthy(get(r4_119033, NM(1148), SITE(196715)))) {
(void)({ Value t290846; t290846 = ({ const Value t290847 = get(r4_119033, NM(171), SITE(196716)); const Value t290848 = get(t290847, NM(2001), SITE(196717)); if (t290848.none()) goto L290845; ({ const Value t290849[] = {Value(false)}; call(t290848, t290847, t290849, uint32_t(1)); }); }); L290845: t290846; });
}
if (truthy(({ const Value t290850 = get(r4_119033, NM(12), SITE(196718)); !truthy(t290850) ? t290850 : get(self, NM(2584), SITE(196719)); }))) {
{
(void)({ const Value t290851 = null; set(self, NM(563), t290851, SITE(196720)); t290851; });
(void)({ const Value t290856 = made(SHAPE(3023), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(3159), ({ const Value t290855 = ({ Value t290854 = ({ const Value t290853 = get(self, NM(2855), SITE(196723)); Value t290852 = get(t290853, NM(2253), SITE(196721)); if (!truthy(t290852)) { t290852 = Value(object()); set(t290853, NM(2253), t290852, SITE(196722)); } t290852; }); f6657(t290854, TX(3159), TX(13), get(get(self, NM(296), SITE(196724)), NM(126), SITE(196725)), undefined); }); truthy(t290855) ? t290855 : TX(17310); })})}), Value(array()), Value(function(w22056, "view", 0, {self}, 2)), Value(function(w22057, "at", 1, {self}, 2))}); set(self, NM(2356), t290856, SITE(196726)); t290856; });
}
} else {
{
(void)({ const Value t290857 = null; set(self, NM(2356), t290857, SITE(196727)); t290857; });
Value l_119038 = (truthy(({ const Value t290861 = get(r4_119033, NM(34), SITE(196733)); truthy(t290861) ? t290861 : get(get(r4_119033, NM(171), SITE(196734)), NM(3113), SITE(196735)); })) ? null : ({ Value t290860 = ({ const Value t290859 = get(self, NM(2855), SITE(196730)); Value t290858 = get(t290859, NM(2253), SITE(196728)); if (!truthy(t290858)) { t290858 = Value(object()); set(t290859, NM(2253), t290858, SITE(196729)); } t290858; }); f6657(t290860, w_119034, TX(2896), get(get(self, NM(296), SITE(196731)), NM(126), SITE(196732)), undefined); }));
if (truthy(({ const Value t290862 = l_119038; !truthy(t290862) ? t290862 : Value(!truthy(cut3_119032)); }))) {
(void)({ const Value t290863 = self; ({ const Value t290864[] = {w_119034, l_119038, Value(0.3)}; invoke(t290863, NM(4409), SITE(196736), t290864, uint32_t(3)); }); });
}
}
}
(void)({ const Value t290865 = get(self, NM(174), SITE(196737)); set(self, NM(4013), t290865, SITE(196738)); t290865; });
(void)({ const Value t290866 = self; invoke(t290866, NM(35), SITE(196739), nullptr, uint32_t(0)); });
(void)({ const Value t290867 = r4_119033; invoke(t290867, NM(1136), SITE(196740), nullptr, uint32_t(0)); });
return undefined;
}
// floor8 185269
Value w22199(const Call& c) { Globals& G = *now_; (void)c;     Value p_119434 = c[0]; Value G23_119435 = c[1]; Value m3_119436 = c[2]; Value t292273 = c[3]; if (t292273.undef()) t292273 = Value(1.0); Value u_119437 = t292273; 
if (less(get(m3_119436, NM(2431), SITE(198140)), Value(0.05), 1)) {
{
double r4_119438 = (0.06 + (0.15 * num(get(m3_119436, NM(2431), SITE(198141)))));
(void)({ const Value t292274 = p_119434; ({ const Value t292275[] = {get(G23_119435, NM(2149), SITE(198142)), Value(0.012), Value((r4_119438 * num(u_119437))), Value(((0.02 * num(u_119437)) + 0.004)), TX(17362), Value(0.0)}; invoke(t292274, NM(472), SITE(198143), t292275, uint32_t(6)); }); });
(void)({ const Value t292276 = p_119434; ({ const Value t292277[] = {Value((num(get(G23_119435, NM(2149), SITE(198144))) - (r4_119438 * 0.3))), Value(0.018), Value((r4_119438 * 0.3)), Value(0.005), TX(17363), Value(0.0)}; invoke(t292276, NM(472), SITE(198145), t292277, uint32_t(6)); }); });
if (less(get(m3_119436, NM(2431), SITE(198146)), Value(0.4), 1)) {
(void)({ const Value t292278 = p_119434; ({ const Value t292279[] = {add(get(G23_119435, NM(2149), SITE(198147)), Value((r4_119438 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(17364), Value(0.0)}; invoke(t292278, NM(472), SITE(198148), t292279, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_119436, NM(777), SITE(198149)))) {
{
Value x_119439 = (equal(get(G23_119435, NM(83), SITE(198152)), TX(776)) ? add(get(G23_119435, NM(2149), SITE(198150)), Value(0.1)) : Value((num(get(G23_119435, NM(166), SITE(198151))) - 0.42)));
(void)({ const Value t292280 = p_119434; ({ const Value t292281[] = {x_119439, Value(0.01), Value(0.19), Value(0.02), TX(17365), Value(0.0)}; invoke(t292280, NM(472), SITE(198153), t292281, uint32_t(6)); }); });
(void)({ const Value t292282 = p_119434; ({ const Value t292283[] = {add(x_119439, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(17366), Value(0.0)}; invoke(t292282, NM(472), SITE(198154), t292283, uint32_t(6)); }); });
(void)({ const Value t292284 = p_119434; ({ const Value t292285[] = {Value((num(x_119439) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(17367), Value(0.0)}; invoke(t292284, NM(472), SITE(198155), t292285, uint32_t(6)); }); });
}
}
if (truthy(get(m3_119436, NM(38), SITE(198156)))) {
{
(void)({ const Value t292286 = p_119434; ({ const Value t292287[] = {get(G23_119435, NM(488), SITE(198157)), Value(0.01), Value(0.06), Value(0.011), TX(17368), Value(0.0)}; invoke(t292286, NM(472), SITE(198158), t292287, uint32_t(6)); }); });
}
}
if (truthy(get(m3_119436, NM(1512), SITE(198159)))) {
for (Walk t292288(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t292288.next();) { const Value t292289 = listOf(t292288.now()); Value a2_119440 = element(t292289, 0.0); Value r4_119441 = element(t292289, 1.0);
(void)({ const Value t292290 = p_119434; ({ const Value t292291[] = {({ const Value t292292[] = {({ Value t292293 = get(get(G23_119435, NM(158), SITE(198160)), NM(7), SITE(198161)); add(t292293, get(get(G23_119435, NM(158), SITE(198162)), NM(61), SITE(198163))); }), Value(({ Value t292294 = get(get(G23_119435, NM(149), SITE(198164)), NM(7), SITE(198165)); (num(t292294) - num(get(get(G23_119435, NM(149), SITE(198166)), NM(61), SITE(198167)))); })), a2_119440}; call(G.mix29_6383, undefined, t292292, uint32_t(3)); }), Value(0.008), r4_119441, Value(0.008), TX(5527), Value(0.0)}; invoke(t292290, NM(472), SITE(198168), t292291, uint32_t(6)); }); });
}
}
if (truthy(get(m3_119436, NM(2056), SITE(198169)))) {
(void)({ const Value t292295 = p_119434; ({ const Value t292296[] = {Value((num(get(({ const Value t292297[] = {G23_119435}; call(G.pipe5_6389, undefined, t292297, uint32_t(1)); }), NM(7), SITE(198170))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(17369), Value(0.0)}; invoke(t292295, NM(472), SITE(198171), t292296, uint32_t(6)); }); });
}
return undefined;
}
// function 185336
Value w22203(const Call& c) { (void)c;   const Value p2_119456 = c.fn->held_()[0];  Value s2_119457 = c[0]; Value n3_119458 = c[1]; 
return ({ const Value t292312 = p2_119456; ({ const Value t292313[] = {s2_119457, Value(0.0), Value((0.19 - (num(n3_119458) * 0.11))), Value(0.085), TX(17372), TX(11), Value(600.0)}; invoke(t292312, NM(174), SITE(198182), t292313, uint32_t(7)); }); });
}
// away 185465
Value w22233(const Call& c) { Globals& G = *now_; (void)c;     Value G23_119532 = c[0]; Value t_119533 = c[1]; 
return Value((truthy(({ const Value t292432[] = {G23_119532}; call(G.pushed2_6401, undefined, t292432, uint32_t(1)); })) ? ({ double t292431 = ((-0.95) * num(({ const Value t292430[] = {Value(Jmin(1.0, (num(t_119533) / 1.2)))}; call(G.ease26_6384, undefined, t292430, uint32_t(1)); }))); (t292431 * Jmax(0.0, (num(t_119533) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_119533)), 2.0))));
}
// function 185879
Value w22292(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_119666 = c.fn->held_()[0];  Value id_119673 = c[0]; 
(void)({ Value t292744 = get(self, NM(2338), SITE(198509)); ({ const Value t292743 = ({ const Value t292742 = ({ Value t292740; t292740 = ({ const Value t292741 = element(G.BY_6321, id_119673); if (t292741.none()) goto L292739; element(t292741, 3.0); }); L292739: t292740; }); truthy(t292742) ? t292742 : TX(2); }); set(t292744, NM(109), t292743, SITE(198510)); t292743; }); });
(void)({ Value t292746; t292746 = ({ const Value t292747 = app_119666; const Value t292748 = get(t292747, NM(2515), SITE(198511)); if (t292748.none()) goto L292745; ({ const Value t292749[] = {get(self, NM(744), SITE(198512)), id_119673}; call(t292748, t292747, t292749, uint32_t(2)); }); }); L292745: t292746; });
return undefined;
}
// constructor 186761
Value w22421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_120195 = c[0]; Value take3_120196 = c[1]; 
(void)({ const Value t294035 = app_120195; set(self, NM(3876), t294035, SITE(199255)); t294035; });
(void)({ const Value t294036 = take3_120196; set(self, NM(304), t294036, SITE(199256)); t294036; });
(void)({ const double t294037 = 40.0; set(self, NM(807), Value(t294037), SITE(199257)); t294037; });
(void)({ const Value t294038 = null; set(self, NM(220), t294038, SITE(199258)); t294038; });
(void)({ const double t294039 = 0.0; set(self, NM(174), Value(t294039), SITE(199259)); t294039; });
(void)({ const Value t294040 = null; set(self, NM(1294), t294040, SITE(199260)); t294040; });
(void)({ const Value t294041 = Value(object()); set(self, NM(4016), t294041, SITE(199261)); t294041; });
(void)({ const Value t294042 = made(SHAPE(3069), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1464), t294042, SITE(199262)); t294042; });
(void)({ const Value t294043 = made(SHAPE(3070), {TX(17614), null, Value(1.0)}); set(self, NM(446), t294043, SITE(199263)); t294043; });
Value b_120197 = ({ const Value t294046 = ({ const Value t294044 = global(NM(5), SITE(199264)); ({ const Value t294045[] = {TX(17426)}; invoke(t294044, NM(41), SITE(199265), t294045, uint32_t(1)); }); }); set(self, NM(488), t294046, SITE(199266)); t294046; });
(void)({ const Value t294047 = TX(17615); set(b_120197, NM(2566), t294047, SITE(199267)); t294047; });
(void)({ const Value t294048 = b_120197; ({ const Value t294049[] = {TX(64), TX(17616)}; invoke(t294048, NM(106), SITE(199268), t294049, uint32_t(2)); }); });
(void)({ const Value t294050 = TX(17617); set(b_120197, NM(108), t294050, SITE(199269)); t294050; });
(void)({ const Value t294053 = ({ const Value t294051 = b_120197; ({ const Value t294052[] = {TX(19)}; invoke(t294051, NM(2586), SITE(199270), t294052, uint32_t(1)); }); }); set(self, NM(186), t294053, SITE(199271)); t294053; });
(void)({ const Value t294056 = ({ const Value t294054 = get(self, NM(186), SITE(199272)); ({ const Value t294055[] = {TX(20), made(SHAPE(2777), {Value(true)})}; invoke(t294054, NM(43), SITE(199273), t294055, uint32_t(2)); }); }); set(self, NM(7), t294056, SITE(199274)); t294056; });
(void)({ const Value t294059 = ({ const Value t294057 = b_120197; ({ const Value t294058[] = {TX(3005)}; invoke(t294057, NM(2586), SITE(199275), t294058, uint32_t(1)); }); }); set(self, NM(2323), t294059, SITE(199276)); t294059; });
(void)({ const Value t294060 = Value(object()); set(self, NM(4458), t294060, SITE(199277)); t294060; });
for (Walk t294061(listed({TX(3346), TX(3344), TX(3345)})); t294061.next();) { Value id_120198 = t294061.now();
{
Value q2_120199 = ({ Value t294065 = get(self, NM(4458), SITE(199280)); ({ const Value t294064 = ({ const Value t294062 = global(NM(5), SITE(199278)); ({ const Value t294063[] = {TX(14147)}; invoke(t294062, NM(41), SITE(199279), t294063, uint32_t(1)); }); }); put(t294065, id_120198, t294064); t294064; }); });
(void)({ const Value t294066 = TX(14147); set(q2_120199, NM(199), t294066, SITE(199281)); t294066; });
(void)({ const Value t294067 = id_120198; set(get(q2_120199, NM(105), SITE(199282)), NM(1293), t294067, SITE(199283)); t294067; });
(void)({ const Value t294068 = q2_120199; ({ const Value t294069[] = {TX(5170), TX(17618)}; invoke(t294068, NM(106), SITE(199284), t294069, uint32_t(2)); }); });
(void)({ const Value t294070 = b_120197; ({ const Value t294071[] = {q2_120199}; invoke(t294070, NM(2565), SITE(199285), t294071, uint32_t(1)); }); });
}
}
(void)({ const Value t294074 = ({ const Value t294072 = global(NM(5), SITE(199286)); ({ const Value t294073[] = {TX(2594)}; invoke(t294072, NM(41), SITE(199287), t294073, uint32_t(1)); }); }); set(self, NM(2338), t294074, SITE(199288)); t294074; });
(void)({ const Value t294075 = get(self, NM(2338), SITE(199289)); ({ const Value t294076[] = {TX(17619), TX(17620)}; invoke(t294075, NM(106), SITE(199290), t294076, uint32_t(2)); }); });
(void)({ const Value t294077 = b_120197; ({ const Value t294078[] = {get(self, NM(2338), SITE(199291))}; invoke(t294077, NM(2565), SITE(199292), t294078, uint32_t(1)); }); });
(void)({ const Value t294079 = b_120197; ({ const Value t294080[] = {TX(4714), Value(function(w22422, "", 1, {self}, 2))}; invoke(t294079, NM(2572), SITE(199293), t294080, uint32_t(2)); }); });
(void)({ Value t294082; t294082 = ({ const Value t294084 = ({ const Value t294083 = get(global(NM(421), SITE(199294)), NM(5), SITE(199295)); if (t294083.none()) goto L294081; get(t294083, NM(4459), SITE(199296)); }); if (t294084.none()) goto L294081; const Value t294085 = get(t294084, NM(2572), SITE(199297)); if (t294085.none()) goto L294081; ({ const Value t294086[] = {TX(17349), Value(function(w22423, "", 0, {self}, 2))}; call(t294085, t294084, t294086, uint32_t(2)); }); }); L294081: t294082; });
return self;
}
// settle 186988
Value w22441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t294350 = ({ const Value t294349 = self; invoke(t294349, NM(809), SITE(199561), nullptr, uint32_t(0)); }); set(self, NM(1464), t294350, SITE(199562)); t294350; });
(void)({ const double t294351 = 1.0; set(get(self, NM(446), SITE(199563)), NM(845), Value(t294351), SITE(199564)); t294351; });
for (Walk t294352(listed({TX(3346), TX(3344), TX(3345)})); t294352.next();) { Value k_120236 = t294352.now();
(void)({ Value t294354 = get(self, NM(4016), SITE(199566)); ({ const double t294353 = (equal(k_120236, get(self, NM(220), SITE(199565))) ? 1.0 : 0.0); put(t294354, k_120236, Value(t294353)); t294353; }); });
}
(void)({ const Value t294355 = self; ({ const Value t294356[] = {Value(true)}; invoke(t294355, NM(4470), SITE(199567), t294356, uint32_t(1)); }); });
return undefined;
}
// function 187443
Value w22480(const Call& c) { Globals& G = *now_; (void)c;   const double y_120524 = num(c.fn->held_()[0]); const Value q2_120523 = c.fn->held_()[1];  Value p2_120527 = c[0]; 
(void)({ const Value t295076 = p2_120527; ({ const Value t295077[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM28_6501, Value(0.3)}; invoke(t295076, NM(470), SITE(200286), t295077, uint32_t(5)); }); });
(void)({ const Value t295078 = p2_120527; ({ const Value t295079[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_120524 + 60.0) / num(get(q2_120523, NM(61), SITE(200287))))), TX(17685), Value(0.0)}; invoke(t295078, NM(61), SITE(200288), t295079, uint32_t(6)); }); });
(void)({ const Value t295080 = p2_120527; ({ const Value t295081[] = {TX(17686), TX(16833)}; invoke(t295080, NM(473), SITE(200289), t295081, uint32_t(2)); }); });
(void)({ const Value t295082 = p2_120527; ({ const Value t295083[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(17687), G.INK18_6494, Value(0.02)}; invoke(t295082, NM(472), SITE(200290), t295083, uint32_t(7)); }); });
(void)({ const Value t295084 = p2_120527; ({ const Value t295085[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(17688), Value(0.0)}; invoke(t295084, NM(171), SITE(200291), t295085, uint32_t(5)); }); });
(void)({ const Value t295086 = p2_120527; ({ const Value t295087[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t295086, NM(470), SITE(200292), t295087, uint32_t(5)); }); });
(void)({ const Value t295088 = get(p2_120527, NM(7), SITE(200293)); invoke(t295088, NM(119), SITE(200294), nullptr, uint32_t(0)); });
(void)({ const Value t295089 = get(p2_120527, NM(7), SITE(200295)); ({ const Value t295090[] = {Value((-1.0)), Value((-0.05))}; invoke(t295089, NM(326), SITE(200296), t295090, uint32_t(2)); }); });
(void)({ const Value t295091 = get(p2_120527, NM(7), SITE(200297)); ({ const Value t295092[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t295091, NM(338), SITE(200298), t295092, uint32_t(6)); }); });
(void)({ const Value t295093 = get(p2_120527, NM(7), SITE(200299)); ({ const Value t295094[] = {Value(0.16), Value(0.52)}; invoke(t295093, NM(276), SITE(200300), t295094, uint32_t(2)); }); });
(void)({ const Value t295095 = get(p2_120527, NM(7), SITE(200301)); ({ const Value t295096[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t295095, NM(338), SITE(200302), t295096, uint32_t(6)); }); });
(void)({ const Value t295097 = get(p2_120527, NM(7), SITE(200303)); ({ const Value t295098[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t295097, NM(338), SITE(200304), t295098, uint32_t(6)); }); });
(void)({ const Value t295099 = get(p2_120527, NM(7), SITE(200305)); invoke(t295099, NM(277), SITE(200306), nullptr, uint32_t(0)); });
(void)({ Value t295103 = get(p2_120527, NM(7), SITE(200308)); ({ const Value t295102 = ({ const Value t295100 = p2_120527; ({ const Value t295101[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(17689)}), listed({Value(0.32), TX(17690)}), listed({Value(0.55), TX(17691)}), listed({Value(1.0), TX(17692)})}; invoke(t295100, NM(127), SITE(200307), t295101, uint32_t(8)); }); }); set(t295103, NM(27), t295102, SITE(200309)); t295102; }); });
(void)({ const Value t295104 = get(p2_120527, NM(7), SITE(200310)); invoke(t295104, NM(204), SITE(200311), nullptr, uint32_t(0)); });
(void)({ const Value t295105 = p2_120527; ({ const Value t295106[] = {Value(1.0), Value(0.02)}; invoke(t295105, NM(190), SITE(200312), t295106, uint32_t(2)); }); });
return undefined;
}
// sheet10 187603
Value w22516(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_120659 = num(c.fn->held_()[0]); const double h4_120660 = num(c.fn->held_()[1]);  Value r4_120688 = c[0]; Value col_120689 = c[1]; Value z_120690 = c[2]; Value more8_120691 = c[3]; 
return ({ const Value t295379 = self; ({ const Value t295380[] = {Value(2.0), z_120690, Value(function(w22517, "", 1, {Value(w_120659), Value(h4_120660), col_120689, more8_120691, r4_120688}, 2))}; invoke(t295379, NM(1309), SITE(200458), t295380, uint32_t(3)); }); });
}
// function 187674
Value w22533(const Call& c) { (void)c;     Value q2_120722 = c[0]; 
return Value(!equal(element(q2_120722, 0.0), TX(3051)));
}
// function 188300
Value w22613(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_120972 = c.fn->held_()[0]; const Value b_120970 = c.fn->held_()[1];  Value p_120994 = c[0]; 
for (Walk t296241(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t296241.next();) { const Value t296242 = listOf(t296241.now()); Value a2_120995 = element(t296242, 0.0); Value W0_120996 = element(t296242, 1.0); Value H0_120997 = element(t296242, 2.0); Value r4_120998 = element(t296242, 3.0);
{
Value m3_120999 = add(a2_120995, Value((num(W0_120996) / 2.0)));
(void)({ const Value t296243 = p_120994; ({ const Value t296244[] = {listed({listed({Value((num(a2_120995) - 0.3)), Value((num(H0_120997) - 0.08))}), listed({m3_120999, add(add(H0_120997, r4_120998), Value(0.08))}), listed({add(add(a2_120995, W0_120996), Value(0.3)), Value((num(H0_120997) - 0.08))}), listed({add(add(a2_120995, W0_120996), Value(0.1)), Value((num(H0_120997) - 0.05))}), listed({m3_120999, Value((num(add(H0_120997, r4_120998)) - 0.5))}), listed({Value((num(a2_120995) - 0.1)), Value((num(H0_120997) - 0.05))})}), W9_120972, Value(0.0)}; invoke(t296243, NM(124), SITE(201077), t296244, uint32_t(3)); }); });
(void)({ const Value t296245 = p_120994; ({ const Value t296246[] = {Value((num(add(a2_120995, Value((num(W0_120996) * 0.68)))) - 0.04)), Value((num(add(H0_120997, Value((num(r4_120998) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W9_120972, Value(0.0), Value(0.05)}; invoke(t296245, NM(61), SITE(201078), t296246, uint32_t(7)); }); });
}
}
(void)({ const Value t296247 = get(p_120994, NM(7), SITE(201079)); invoke(t296247, NM(119), SITE(201080), nullptr, uint32_t(0)); });
(void)({ const Value t296248 = get(p_120994, NM(7), SITE(201081)); ({ const Value t296249[] = {element(b_120970, 0.0), Value((-4.0))}; invoke(t296248, NM(326), SITE(201082), t296249, uint32_t(2)); }); });
{ Value a2_121000 = element(b_120970, 0.0);
for (; ({ Value t296251 = a2_121000; less(t296251, element(b_120970, 1.0), 2); }); (void)(a2_121000 = add(a2_121000, Value(0.15)))) {
(void)({ const Value t296252 = get(p_120994, NM(7), SITE(201083)); ({ const Value t296253[] = {a2_121000, Value(({ double t296254 = (0.2 + (0.05 * std::sin((num(a2_121000) * 1.7)))); (t296254 + (0.03 * std::sin((num(a2_121000) * 4.1)))); }))}; invoke(t296252, NM(276), SITE(201084), t296253, uint32_t(2)); }); });
} }
(void)({ const Value t296255 = get(p_120994, NM(7), SITE(201085)); ({ const Value t296256[] = {element(b_120970, 1.0), Value((-4.0))}; invoke(t296255, NM(276), SITE(201086), t296256, uint32_t(2)); }); });
(void)({ const Value t296257 = get(p_120994, NM(7), SITE(201087)); invoke(t296257, NM(277), SITE(201088), nullptr, uint32_t(0)); });
(void)({ Value t296261 = get(p_120994, NM(7), SITE(201090)); ({ const Value t296260 = ({ const Value t296258 = p_120994; ({ const Value t296259[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(17829)}), listed({Value(1.0), TX(17830)})}; invoke(t296258, NM(127), SITE(201089), t296259, uint32_t(6)); }); }); set(t296261, NM(27), t296260, SITE(201091)); t296260; }); });
(void)({ const Value t296262 = get(p_120994, NM(7), SITE(201092)); invoke(t296262, NM(204), SITE(201093), nullptr, uint32_t(0)); });
{ double i_121001 = 0.0;
for (; (i_121001 < 26.0); (i_121001 = (i_121001 + 1.0))) {
(void)({ const Value t296264 = p_120994; ({ const Value t296265[] = {({ const Value t296266[] = {element(b_120970, 0.0), element(b_120970, 1.0), ({ const Value t296267[] = {Value(41.0), Value(i_121001)}; call(G.hash_268, undefined, t296267, uint32_t(2)); })}; call(G.mix36_6547, undefined, t296266, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t296268[] = {Value(42.0), Value(i_121001)}; call(G.hash_268, undefined, t296268, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t296269[] = {Value(43.0), Value(i_121001)}; call(G.hash_268, undefined, t296269, uint32_t(2)); }))))), Value(0.025), TX(17831), Value(0.0)}; invoke(t296264, NM(472), SITE(201094), t296265, uint32_t(6)); }); });
} }
{ Value a2_121002 = element(b_120970, 0.0);
for (; ({ Value t296271 = a2_121002; less(t296271, element(b_120970, 1.0), 0); }); (void)(a2_121002 = add(a2_121002, Value(0.16)))) {
if (((std::fabs(num(add(a2_121002, Value(1.55)))) > 0.16) && (std::fabs((num(a2_121002) - 1.55)) > 0.12))) {
(void)({ const Value t296272 = p_120994; ({ const Value t296273[] = {a2_121002, Value(({ double t296275 = (1.14 + (0.06 * std::sin((num(a2_121002) * 3.0)))); (t296275 + (0.03 * num(({ const Value t296274[] = {Value(44.0), Value(Jround((num(a2_121002) * 9.0)))}; call(G.hash_268, undefined, t296274, uint32_t(2)); })))); })), Value(0.11), W9_120972, Value(0.0)}; invoke(t296272, NM(171), SITE(201095), t296273, uint32_t(5)); }); });
}
} }
{ double a2_121003 = std::ceil(num(element(b_120970, 0.0)));
for (; ({ double t296277 = a2_121003; less(Value(t296277), element(b_120970, 1.0), 0); }); (void)(a2_121003 = (a2_121003 + 1.5))) {
(void)({ const Value t296278 = p_120994; ({ const Value t296279[] = {Value((a2_121003 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W9_120972, Value(0.0), Value(0.04)}; invoke(t296278, NM(61), SITE(201096), t296279, uint32_t(7)); }); });
} }
for (Walk t296280(listed({Value(0.42), Value(0.92)})); t296280.next();) { Value y_121004 = t296280.now();
(void)({ const Value t296281 = p_120994; ({ const Value t296282[] = {listed({listed({element(b_120970, 0.0), y_121004}), listed({element(b_120970, 1.0), y_121004})}), W9_120972, Value(0.045)}; invoke(t296281, NM(117), SITE(201097), t296282, uint32_t(3)); }); });
}
(void)({ const Value t296283 = p_120994; ({ const Value t296284[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W9_120972, Value(0.0), Value(0.07)}; invoke(t296283, NM(61), SITE(201098), t296284, uint32_t(7)); }); });
(void)({ const Value t296285 = p_120994; ({ const Value t296286[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W9_120972, Value(0.0), Value(0.05)}; invoke(t296285, NM(61), SITE(201099), t296286, uint32_t(7)); }); });
(void)({ const Value t296287 = p_120994; ({ const Value t296288[] = {TX(17832), W9_120972, Value(0.0)}; invoke(t296287, NM(473), SITE(201100), t296288, uint32_t(3)); }); });
return undefined;
}
// function 189232
Value w22749(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121521 = c[0]; 
(void)({ const Value t297461 = p3_121521; ({ const Value t297462[] = {TX(17968), TX(5519)}; invoke(t297461, NM(473), SITE(201662), t297462, uint32_t(2)); }); });
(void)({ const Value t297463 = p3_121521; ({ const Value t297464[] = {Value(0.0), Value(0.0), Value(0.2), TX(4354)}; invoke(t297463, NM(171), SITE(201663), t297464, uint32_t(4)); }); });
(void)({ const Value t297465 = p3_121521; ({ const Value t297466[] = {Value(0.0), Value(0.0), Value(0.05), TX(1843)}; invoke(t297465, NM(171), SITE(201664), t297466, uint32_t(4)); }); });
{ double i_121522 = 0.0;
for (; (i_121522 < 5.0); (i_121522 = (i_121522 + 1.0))) {
(void)({ const Value t297468 = p3_121521; ({ const Value t297469[] = {Value(0.0), Value(0.0), Value(function(w22750, "", 1, {}, 2)), Value((({ double t297470 = i_121522; (t297470 * num(G.TAU87_6566)); }) / 5.0))}; invoke(t297468, NM(638), SITE(201665), t297469, uint32_t(4)); }); });
} }
(void)({ const Value t297471 = p3_121521; ({ const Value t297472[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(17969), Value(0.022)}; invoke(t297471, NM(117), SITE(201666), t297472, uint32_t(3)); }); });
(void)({ const Value t297473 = p3_121521; ({ const Value t297474[] = {Value(0.175), Value(0.365), Value(0.018), TX(17969), G.INK21_6567, Value(0.006)}; invoke(t297473, NM(171), SITE(201667), t297474, uint32_t(6)); }); });
return undefined;
}
// live 189266
Value w22754(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121529 = c.fn->held_()[0];  Value p_121530 = c[0]; Value t_121531 = c[1]; 
(void)({ const Value t297491[] = {p_121530, get(q2_121529, NM(1077), SITE(201673)), Value(7.0)}; call(G.auto_6581, undefined, t297491, uint32_t(3)); });
Value u_121532 = ({ const Value t297492[] = {Value((num(t_121531) / 3.0))}; call(G.clamp64_6568, undefined, t297492, uint32_t(1)); }); Value x_121533 = ({ const Value t297493[] = {Value((-1.1)), Value(2.1), u_121532}; call(G.mix37_6569, undefined, t297493, uint32_t(3)); }); double tilt2_121534 = (less(t_121531, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t297494[] = {t_121531, Value(3.0), Value(3.25)}; call(G.st5_6524, undefined, t297494, uint32_t(3)); })))));
(void)({ const Value t297495[] = {p_121530, Value((num(x_121533) - 0.72)), TX(17972), ({ Obj* t297496 = object(3); t297496->put(NM(174), t_121531); t297496->put(NM(370), Value(1.0)); copyInto(t297496, (less(t_121531, Value(3.0), 0) ? made(SHAPE(3112), {Value((num(x_121533) * 4.8)), Value(1.0), made(SHAPE(714), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_121531, Value(5.8), 0) ? made(SHAPE(1041), {made(SHAPE(1720), {listed({Value((0.46 + ({ double t297498 = (0.05 * num(({ const Value t297497[] = {Value((num(t_121531) * 9.0))}; call(G.sin10_6572, undefined, t297497, uint32_t(1)); }))); (t297498 * (less(t_121531, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t297500 = (0.1 * num(({ const Value t297499[] = {Value((num(t_121531) * 6.0))}; call(G.sin10_6572, undefined, t297499, uint32_t(1)); }))); (t297500 * (less(t_121531, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(1041), {made(SHAPE(1709), {listed({({ const Value t297501[] = {Value(0.4), Value(0.46), ({ const Value t297502[] = {t_121531, Value(5.8), Value(6.3)}; call(G.st5_6524, undefined, t297502, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297501, uint32_t(3)); }), ({ const Value t297503[] = {Value((-0.4)), Value(0.0), ({ const Value t297504[] = {t_121531, Value(5.8), Value(6.3)}; call(G.st5_6524, undefined, t297504, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297503, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t297496}; })}; call(G.man2_6577, undefined, t297495, uint32_t(4)); });
(void)({ const Value t297505 = p_121530; ({ const Value t297506[] = {x_121533, Value(0.02), Value(function(w22755, "", 1, {}, 2)), Value(tilt2_121534)}; invoke(t297505, NM(638), SITE(201674), t297506, uint32_t(4)); }); });
return undefined;
}
// function 189270
Value w22755(const Call& c) { (void)c;     Value p2_121535 = c[0]; 
(void)({ const Value t297507 = p2_121535; ({ const Value t297508[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(5519)}; invoke(t297507, NM(171), SITE(201675), t297508, uint32_t(4)); }); });
(void)({ const Value t297509 = p2_121535; ({ const Value t297510[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(12077), Value(0.035)}; invoke(t297509, NM(496), SITE(201676), t297510, uint32_t(3)); }); });
(void)({ const Value t297511 = p2_121535; ({ const Value t297512[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(12077)}; invoke(t297511, NM(61), SITE(201677), t297512, uint32_t(5)); }); });
(void)({ const Value t297513 = p2_121535; ({ const Value t297514[] = {Value((-0.3)), Value(0.03), Value(function(w22756, "", 1, {}, 2))}; invoke(t297513, NM(638), SITE(201678), t297514, uint32_t(3)); }); });
return undefined;
}
// function 190416
Value w22916(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122061 = c[0]; 
return ({ const Value t298836[] = {p2_122061}; call(G.bench_2461, undefined, t298836, uint32_t(1)); });
}
// function 191711
Value w23143(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122659 = c.fn->held_()[0];  Value p2_122662 = c[0]; 
(void)({ const Value t300611 = p2_122662; ({ const Value t300612[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value((-0.02))})}), TX(1867), Value(0.012)}; invoke(t300611, NM(496), SITE(203095), t300612, uint32_t(3)); }); });
(void)({ const Value t300613 = p2_122662; ({ const Value t300614[] = {listed({listed({Value(0.01), Value((-0.01))}), listed({Value((0.03 + (0.008 * num(({ const Value t300615[] = {Value((num(t_122659) * 2.0))}; call(G.sin12_6625, undefined, t300615, uint32_t(1)); }))))), Value((-0.09))})}), TX(17883), Value(0.006)}; invoke(t300613, NM(117), SITE(203096), t300614, uint32_t(3)); }); });
return undefined;
}
// function 191938
Value w23194(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122820 = c[0]; 
{ double i_122821 = 0.0;
for (; (i_122821 < 4.0); (i_122821 = (i_122821 + 1.0))) {
(void)({ const Value t300990 = p2_122820; ({ const Value t300991[] = {Value((-0.08)), Value((0.04 - (i_122821 * 0.02))), Value((0.15 - (0.04 * num(({ const Value t300992[] = {Value(i_122821), Value(2.0)}; call(G.hash_268, undefined, t300992, uint32_t(2)); }))))), Value(0.003), TX(18555), Value(0.0)}; invoke(t300990, NM(61), SITE(203277), t300991, uint32_t(6)); }); });
} }
(void)({ const Value t300993[] = {p2_122820, TX(18479), Value((-0.02)), Value((-0.05)), Value(0.024), TX(18218), Value(0.06)}; call(G.hand5_6666, undefined, t300993, uint32_t(7)); });
return undefined;
}
// function 192012
Value w23211(const Call& c) { Globals& G = *now_; (void)c;     Value p_122869 = c[0]; Value w_122870 = c[1]; Value h4_122871 = c[2]; 
(void)({ const Value t301097[] = {p_122869, Value((-0.1)), add(w_122870, Value(0.2)), add(h4_122871, Value(0.2)), TX(18570), TX(949), Value(0.13), Value(0.28)}; call(G.block7_6589, undefined, t301097, uint32_t(8)); });
(void)({ const Value t301098 = p_122869; ({ const Value t301099[] = {Value(1.1), Value((num(h4_122871) * 0.1)), Value(0.5), Value((num(h4_122871) * 0.5)), TX(17439), G.INK22_6622, Value(0.03)}; invoke(t301098, NM(61), SITE(203327), t301099, uint32_t(7)); }); });
(void)({ const Value t301100 = p_122869; ({ const Value t301101[] = {Value(1.35), Value((num(h4_122871) * 0.4)), Value(0.08), TX(18170), G.INK22_6622, Value(0.004)}; invoke(t301100, NM(171), SITE(203328), t301101, uint32_t(6)); }); });
(void)({ const Value t301102 = p_122869; ({ const Value t301103[] = {listed({listed({Value(1.35), Value((num(h4_122871) * 0.4))}), listed({Value(1.39), Value(((num(h4_122871) * 0.4) + 0.04))})}), TX(5700), Value(0.008)}; invoke(t301102, NM(117), SITE(203329), t301103, uint32_t(3)); }); });
return undefined;
}
// over 192021
Value w23214(const Call& c) { (void)c;     Value p_122877 = c[0]; Value t_122878 = c[1]; Value q3_122879 = c[2]; 
(void)({ const Value t301113 = p_122877; ({ const Value t301114[] = {Value(0.96), Value((num(get(q3_122879, NM(552), SITE(203335))) - 0.02)), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t301113, NM(470), SITE(203336), t301114, uint32_t(5)); }); });
return undefined;
}
// palm6 192922
Value w23381(const Call& c) { Globals& G = *now_; (void)c;     Value p_123390 = c[0]; Value a2_123391 = c[1]; Value y_123392 = c[2]; Value s2_123393 = c[3]; Value t302554 = c[4]; if (t302554.undef()) t302554 = Value(0.0); Value t_123394 = t302554; 
(void)({ const Value t302555 = p_123390; ({ const Value t302556[] = {listed({listed({a2_123391, y_123392}), listed({add(a2_123391, Value((0.05 * num(s2_123393)))), add(y_123392, Value((0.9 * num(s2_123393))))}), listed({add(a2_123391, Value((0.16 * num(s2_123393)))), add(y_123392, Value((1.9 * num(s2_123393))))})}), TX(18178), Value((0.075 * num(s2_123393)))}; invoke(t302555, NM(496), SITE(204546), t302556, uint32_t(3)); }); });
{ double i_123395 = 0.0;
for (; (i_123395 < 8.0); (i_123395 = (i_123395 + 1.0))) {
{
double q2_123396 = ((-0.5) + (i_123395 * 0.58)); double l_123397 = (0.78 * num(s2_123393)); Value x_123398 = add(a2_123391, Value((0.16 * num(s2_123393)))); Value b_123399 = add(y_123392, Value((1.9 * num(s2_123393)))); double dx_123400 = (num(({ const Value t302558[] = {Value(q2_123396)}; call(G.cos12_6709, undefined, t302558, uint32_t(1)); })) * l_123397); double up6_123401 = ((num(({ const Value t302559[] = {Value(q2_123396)}; call(G.sin13_6708, undefined, t302559, uint32_t(1)); })) * l_123397) * 0.5);
(void)({ const Value t302560 = p_123390; ({ const Value t302561[] = {listed({listed({x_123398, b_123399}), listed({add(x_123398, Value((dx_123400 * 0.5))), ({ Value t302562 = add(b_123399, Value((up6_123401 * 0.9))); add(t302562, Value((0.16 * num(s2_123393)))); })}), listed({add(x_123398, Value(dx_123400)), Value(({ double t302565 = ({ Value t302563 = add(b_123399, Value((up6_123401 * 0.5))); (num(t302563) - (0.2 * num(s2_123393))); }); (t302565 + (0.02 * num(({ const Value t302564[] = {add(t_123394, Value(i_123395))}; call(G.sin13_6708, undefined, t302564, uint32_t(1)); })))); }))}), listed({add(x_123398, Value((dx_123400 * 0.5))), ({ Value t302566 = add(b_123399, Value((up6_123401 * 0.9))); add(t302566, Value((0.02 * num(s2_123393)))); })})}), (truthy(Jmod(i_123395, 2.0)) ? TX(18755) : TX(18756)), TX(18757), Value(0.008)}; invoke(t302560, NM(124), SITE(204547), t302561, uint32_t(4)); }); });
}
} }
(void)({ const Value t302567 = p_123390; ({ const Value t302568[] = {add(a2_123391, Value((0.16 * num(s2_123393)))), add(y_123392, Value((1.86 * num(s2_123393)))), Value((0.05 * num(s2_123393))), TX(18758), Value(0.0)}; invoke(t302567, NM(171), SITE(204548), t302568, uint32_t(5)); }); });
return undefined;
}
// mine5 193153
Value w23417(const Call& c) { Globals& G = *now_; (void)c;     Value p_123554 = c[0]; Value q2_123555 = c[1]; Value a2_123556 = c[2]; Value t_123557 = c[3]; Value t302908 = c[4]; if (t302908.undef()) t302908 = Value(object()); Value o_123558 = t302908; 
return ({ const Value t302909[] = {p_123554, get(q2_123555, NM(1077), SITE(204678)), a2_123556, ({ const Value t302910 = get(o_123558, NM(370), SITE(204679)); truthy(t302910) ? t302910 : Value(1.0); }), o_123558}; call(G.auto_6581, undefined, t302909, uint32_t(5)); });
}
// back 193420
Value w23468(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123695 = c.fn->held_()[0];  Value p_123697 = c[0]; 
(void)({ const Value t303233[] = {p_123697, Value((-0.1)), W9_123695, Value(0.36), Value(object())}; call(G.rail3_6717, undefined, t303233, uint32_t(5)); });
return undefined;
}
// none 193481
Value w23481(const Call& c) { (void)c;     Value q2_123727 = c[0]; 
return made(SHAPE(3252), {Value(7.6), Value(0.5), listed({Value(150.0), Value(146.0), Value(144.0)}), listed({listed({Value(3.7), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.62)}), listed({Value(3.7), Value(0.1), Value(2.4), Value(0.6), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.4)})}), Value(6.5), listed({listed({Value(0.8), TX(4710), Value((-12.0)), Value(0.7)}), listed({Value(4.2), TX(4714), Value((-14.0)), Value(0.4)})}), Value(function(w23482, "back", 3, {}, 2)), Value(function(w23484, "live", 2, {}, 2)), Value(function(w23485, "over", 1, {}, 2))});
}
// function 193634
Value w23516(const Call& c) { Globals& G = *now_; (void)c;     Value l_123797 = c[0]; 
return ({ const Value t303520 = l_123797; !truthy(t303520) ? t303520 : ({ const Value t303519[] = {l_123797}; call(G.useHorns2_5882, undefined, t303519, uint32_t(1)); }); });
}
// function 193905
Value w23553(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123852 = c[0]; 
return Value(({ Value t303884 = get(c2_123852, NM(80), SITE(205421)); equal(t303884, get(self, NM(220), SITE(205422))); }));
}
// $ 194423
Value w23736(const Call& c) { (void)c;     Value q2_124250 = c[0]; 
return ({ const Value t305264 = global(NM(5), SITE(206859)); ({ const Value t305265[] = {q2_124250}; invoke(t305264, NM(2586), SITE(206860), t305265, uint32_t(1)); }); });
}
// starts 195524
Value w23831(const Call& c) { Globals& G = *now_; (void)c;      
Value t_124399 = get(G.host4_6791, NM(219), SITE(207603)); double v_124400 = std::fabs(num(({ const Value t306026 = get(t_124399, NM(1992), SITE(207604)); truthy(t306026) ? t306026 : Value(0.0); })));
return Value(((equal(get(t_124399, NM(38), SITE(207605)), Value(1.0)) && !((num(get(t_124399, NM(2788), SITE(207606))) - v_124400) > 8.0)) && ((v_124400 < 3.0) || (equal(get(G.S43_6810, NM(1230), SITE(207607)), TX(52)) && (equal(get(t_124399, NM(1913), SITE(207608)), Value(0.0)) || (equal(get(t_124399, NM(1913), SITE(207609)), Value(1.0)) && less(get(t_124399, NM(97), SITE(207610)), Value(0.0), 0)))))));
}
// takes2 195595
Value w23844(const Call& c) { Globals& G = *now_; (void)c;     Value v_124404 = c[0]; 
if (!equal(G.latch_6916, v_124404)) {
(void)({ const Value t306053 = G.host4_6791; ({ const Value t306054[] = {TX(3010), made(SHAPE(1211), {Value(142.0), Value(num((G.latch_6916 = v_124404)))})}; invoke(t306053, NM(2539), SITE(207646), t306054, uint32_t(2)); }); });
}
return undefined;
}
// function 195703
Value w23856(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306120[] = {Value(true)}; call(G.horn2_6936, undefined, t306120, uint32_t(1)); });
}
// rolling 196690
Value w24103(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307453 = ({ const Value t307452 = get(G.S43_6810, NM(2558), SITE(208881)); !truthy(t307452) ? t307452 : Value((equal(get(G.S43_6810, NM(545), SITE(208882)), TX(3063)) || equal(get(G.S43_6810, NM(545), SITE(208883)), TX(52)))); }); !truthy(t307453) ? t307453 : Value((std::fabs(num(get(get(G.host4_6791, NM(219), SITE(208884)), NM(1992), SITE(208885)))) > 3.0)); });
}
// function 197833
Value w24287(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t308448 = true; set(G.S43_6810, NM(1878), Value(t308448), SITE(209688)); t308448; });
(void)({ const Value t308449 = G.host4_6791; ({ const Value t308450[] = {TX(5200), made(SHAPE(107), {Value(0.0)})}; invoke(t308449, NM(2539), SITE(209689), t308450, uint32_t(2)); }); });
return undefined;
}
// function 197870
Value w24306(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t308483 = !equal(get(G.S43_6810, NM(1230), SITE(209708)), TX(52)); !t308483 ? Value(t308483) : call(G.togDemo_7019, undefined, nullptr, uint32_t(0)); });
}
// function 198928
Value w24347(const Call& c) { Globals& G = *now_; (void)c;   const Value b_125004 = c.fn->held_()[0];   
Value w_125005 = get(get(b_125004, NM(105), SITE(210064)), NM(762), SITE(210065));
if (equal(w_125005, TX(3356))) {
(void)({ const Value t308838 = TX(3356); set(G.pick6_7139, NM(603), t308838, SITE(210066)); t308838; });
}
(void)f6879((equal(w_125005, TX(3356)) ? TX(3063) : w_125005), undefined);
(void)call(G.begin3_8562, undefined, nullptr, uint32_t(0));
if (equal(w_125005, TX(3356))) {
(void)f6871(TX(3027), undefined);
}
return undefined;
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)w3, "draw.js:32 function"},
{(const void*)w178, "bodylight.js:30 function"},
{(const void*)w180, "bodylight.js:34 function"},
{(const void*)w193, "bones.js:31 function"},
{(const void*)f238, "carart.js:1337 bow"},
{(const void*)w247, "carart.js:1356 function"},
{(const void*)f419, "germanykit.js:6 art"}, {(const void*)w419, "germanykit.js:6 art"},
{(const void*)w424, "germanykit.js:9 path"},
{(const void*)w501, "germanyview.js:120 function"},
{(const void*)f508, "germanchurches.js:49 by3"},
{(const void*)w513, "germanydom.js:16 function"},
{(const void*)f553, "alpsview.js:121 foot8"},
{(const void*)w632, "road.js:72 function"},
{(const void*)w650, "road.js:130 function"},
{(const void*)f748, "road.js:194 made5"}, {(const void*)w748, "road.js:194 made5"},
{(const void*)w790, "roadkit.js:58 function"},
{(const void*)f804, "gallery.js:16 strip6"},
{(const void*)f821, "tunnelwall.js:21 put7"},
{(const void*)w832, "townfolk.js:46 function"},
{(const void*)f972, "figure.js:158 bone0"},
{(const void*)w1080, "figure.js:215 case2"},
{(const void*)w1234, "stationkinds.js:146 rect"},
{(const void*)w1309, "restplace.js:44 function"},
{(const void*)w1467, "stationlocal.js:126 function"},
{(const void*)w1507, "stationlocal.js:149 function"},
{(const void*)w1520, "stationlocal.js:161 function"},
{(const void*)g1590, "stationwild.js:32 function"}, {(const void*)w1590, "stationwild.js:32 function"},
{(const void*)w1606, "stationwild.js:39 function"},
{(const void*)w1616, "stationwild.js:43 function"},
{(const void*)g1707, "stationrest.js:51 function"}, {(const void*)w1707, "stationrest.js:51 function"},
{(const void*)w1729, "stationrest.js:59 function"},
{(const void*)f1773, "stationmoonrest.js:13 wc2"},
{(const void*)g1803, "stationmoonrest.js:40 function"}, {(const void*)w1803, "stationmoonrest.js:40 function"},
{(const void*)w1805, "stationmoonrest.js:40 function"},
{(const void*)w1935, "stationlife.js:236 function"},
{(const void*)w1976, "cloudpaint.js:28 heaps"},
{(const void*)w2183, "roadpaint.js:69 function"},
{(const void*)f2197, "roadpaint.js:75 done2"},
{(const void*)w2330, "roadview.js:406 function"},
{(const void*)f2344, "roadview.js:422 hi"},
{(const void*)w2365, "roadview.js:479 under_2"},
{(const void*)f2369, "roadview.js:478 ln"},
{(const void*)w2424, "roadview.js:571 function"},
{(const void*)f2477, "roadview.js:665 blinkOn"}, {(const void*)w2477, "roadview.js:665 blinkOn"},
{(const void*)f2496, "roadview.js:732 stones"},
{(const void*)f2551, "roadview.js:828 veh_"},
{(const void*)w2694, "roadview.js:720 function"},
{(const void*)f2723, "roadview.js:939 X"},
{(const void*)f2732, "roadview.js:949 free4"},
{(const void*)f2762, "alpsland.js:51 gab"},
{(const void*)w2778, "tow.js:9 function"},
{(const void*)w2802, "nevadaview.js:116 function"},
{(const void*)w2925, "nevadaland.js:175 function"},
{(const void*)w2938, "nevadacanyon.js:44 function"},
{(const void*)f2974, "nevadacity.js:155 foot8"},
{(const void*)w3083, "africamarket.js:63 function"},
{(const void*)w3199, "asiaplaces.js:72 function"},
{(const void*)f3209, "asiaplaces.js:101 town2"},
{(const void*)w3269, "africaplaces.js:108 function"},
{(const void*)f3352, "floridaplaces.js:70 H7"},
{(const void*)f3546, "mooncity.js:146 inside8"},
{(const void*)f3618, "mooncity.js:234 add11"},
{(const void*)f3630, "moonsky.js:10 bent"},
{(const void*)f3837, "japantokyo.js:81 baybridge"},
{(const void*)w4166, "earth.js:77 function"},
{(const void*)f4233, "gorge.js:37 dress7"},
{(const void*)f4287, "sown.js:14 q2"},
{(const void*)w4320, "sown.js:51 function"},
{(const void*)f4438, "fans.js:32 X"},
{(const void*)f4449, "sites.js:292 glider"},
{(const void*)w4515, "mend.js:20 function"},
{(const void*)f4624, "form3.js:113 clip2"},
{(const void*)w4674, "form3.js:133 function"},
{(const void*)w4713, "form3.js:190 function"},
{(const void*)w4795, "loose.js:34 function"},
{(const void*)f4854, "meet.js:17 col"},
{(const void*)f4865, "meet.js:77 board7"}, {(const void*)w4865, "meet.js:77 board7"},
{(const void*)w4879, "meet.js:99 paint"},
{(const void*)f4889, "meet.js:114 at19"},
{(const void*)f4893, "meet.js:126 chute"}, {(const void*)w4893, "meet.js:126 chute"},
{(const void*)f4954, "tokyo.js:35 up6"}, {(const void*)w4954, "tokyo.js:35 up6"},
{(const void*)w5286, "rows.js:7 of"},
{(const void*)f5360, "scene.js:105 foot6"}, {(const void*)w5360, "scene.js:105 foot6"},
{(const void*)f5567, "builder.js:64 amends"},
{(const void*)w5634, "builder.js:45 begin"},
{(const void*)w5758, "careerroad.js:67 function"},
{(const void*)f5776, "career.js:190 pay2"}, {(const void*)w5776, "career.js:190 pay2"},
{(const void*)w5820, "career.js:371 function"},
{(const void*)f5822, "career.js:377 slow5"},
{(const void*)f5904, "career.js:743 usual2"},
{(const void*)w5936, "career.js:845 function"},
{(const void*)w5976, "career.js:929 function"},
{(const void*)w6050, "shoprudy.js:31 function"},
{(const void*)w6140, "shopunder.js:39 function"},
{(const void*)w6214, "shopollie.js:132 function"},
{(const void*)w6293, "shophome.js:55 function"},
{(const void*)w6305, "shophome.js:59 function"},
{(const void*)w6342, "shophome.js:111 function"},
{(const void*)f6490, "shopshed.js:268 x"},
{(const void*)f6711, "shopdeal.js:111 filmOf2"},
{(const void*)f6761, "shopbig.js:70 filmOf3"},
{(const void*)f6810, "careerfield.js:15 same"},
{(const void*)f6822, "main.js:49 describe"}, {(const void*)w6822, "main.js:49 describe"},
{(const void*)f6831, "main.js:80 keepWear"}, {(const void*)w6831, "main.js:80 keepWear"},
{(const void*)w6884, "main.js:543 function"},
{(const void*)w7031, "draw.js:188 band"},
{(const void*)w7049, "draw.js:210 function"},
{(const void*)w7058, "draw.js:225 function"},
{(const void*)w7095, "draw.js:267 function"},
{(const void*)f7107, "draw.js:292 at19"},
{(const void*)w7116, "draw.js:301 wear"},
{(const void*)f7123, "draw.js:308 pos"},
{(const void*)w7211, "dials2.js:110 function"},
{(const void*)w7297, "dials2.js:341 function"},
{(const void*)w7335, "dials2.js:425 live"},
{(const void*)w7340, "dials2.js:437 function"},
{(const void*)w7371, "dials.js:38 hear"},
{(const void*)w7431, "dials.js:138 figs"},
{(const void*)w7466, "dials.js:191 function"},
{(const void*)w7502, "dials.js:289 live"},
{(const void*)w7532, "dials.js:360 live"},
{(const void*)w7642, "dials.js:537 dim15"},
{(const void*)w7722, "clocks.js:154 function"},
{(const void*)w7838, "report.js:37 function"},
{(const void*)w7924, "motion.js:73 both"},
{(const void*)w7943, "motion.js:132 edges"},
{(const void*)w7955, "wipers.js:8 constructor"},
{(const void*)w7959, "wipers.js:14 matters"},
{(const void*)w7963, "paint.js:75 hills"},
{(const void*)w8053, "threewheel.js:31 built"},
{(const void*)w8105, "traffic.js:65 put"},
{(const void*)w8150, "traffic.js:160 bigear"},
{(const void*)w8193, "traffic.js:253 back"},
{(const void*)w8200, "traffic.js:263 back"},
{(const void*)w8221, "traffic.js:288 lid"},
{(const void*)w8249, "traffic.js:344 TR"},
{(const void*)w8327, "traffic.js:476 nose"},
{(const void*)w8483, "eight.js:158 draw"},
{(const void*)w8484, "eight.js:168 rear"},
{(const void*)w8664, "carart.js:1481 archOf"},
{(const void*)w8692, "carart.js:1501 rgb4"},
{(const void*)w8702, "carart.js:1507 racer"},
{(const void*)w8714, "young.js:12 function"},
{(const void*)w8786, "young.js:592 dash"},
{(const void*)w8822, "bikes.js:94 three"},
{(const void*)w8827, "bikes.js:97 function"},
{(const void*)w8887, "street.js:257 draw"},
{(const void*)w8972, "icons.js:380 rear"},
{(const void*)w9090, "cars2.js:245 bonnet"},
{(const void*)w9170, "hoods.js:57 draw"},
{(const void*)w9222, "room.js:10 function"},
{(const void*)w9602, "germanydom.js:77 stationhall"},
{(const void*)w9682, "pumproofs.js:40 function"},
{(const void*)f9787, "alpsview.js:54 foot8"},
{(const void*)w9838, "alpsview.js:134 marterl"},
{(const void*)w9866, "alpsview.js:161 climbers"},
{(const void*)w9870, "alpsview.js:165 photo"},
{(const void*)w9889, "germanysights.js:14 skirt"},
{(const void*)w9905, "germanysights.js:66 tallship"},
{(const void*)w9920, "germanysights.js:92 elevated"},
{(const void*)w9940, "germanysights.js:121 pier"},
{(const void*)w9997, "germanyland.js:47 slew"},
{(const void*)w10027, "germanyland.js:109 function"},
{(const void*)w10042, "germanyland.js:169 move"},
{(const void*)w10059, "germanyregions.js:7 day"},
{(const void*)w10076, "germanylittles.js:4 out"},
{(const void*)w10146, "germanylittles.js:118 scouts"},
{(const void*)w10156, "europe.js:23 birch"},
{(const void*)w10184, "road.js:259 slip"},
{(const void*)w10330, "townside.js:59 KB"},
{(const void*)w10422, "roadcars.js:15 function"},
{(const void*)w10442, "roadcars.js:91 nameOf"},
{(const void*)w10552, "roadyard.js:59 need"},
{(const void*)w10607, "roadknown.js:7 fresh"},
{(const void*)w10709, "roadhand.js:111 soft"},
{(const void*)w10727, "roadhand.js:184 function"},
{(const void*)w10729, "roadhand.js:187 meets"},
{(const void*)w10739, "roadround.js:16 may"},
{(const void*)w10826, "traffic.js:112 step"},
{(const void*)f10929, "roadage.js:99 soft42"},
{(const void*)w11049, "figure.js:70 laugh"},
{(const void*)w11056, "figure.js:77 cuffing"},
{(const void*)w11325, "roadstop.js:174 function"},
{(const void*)w11332, "roadstop.js:189 pieces"},
{(const void*)w11348, "stationlocal.js:8 beastBy"},
{(const void*)w11350, "stationlocal.js:9 function"},
{(const void*)w11566, "stationlife.js:106 side"},
{(const void*)w11603, "stationlife.js:151 function"},
{(const void*)w11615, "stationlife.js:169 function"},
{(const void*)w11621, "stationlife.js:177 function"},
{(const void*)w11732, "stationlife.js:264 skateboard"},
{(const void*)w11782, "roadherd.js:15 constructor"},
{(const void*)w11849, "shopthings.js:1 extinguisher"},
{(const void*)w11974, "clouds.js:147 lot"},
{(const void*)w12005, "weather.js:76 turn"},
{(const void*)w12007, "weather.js:84 pick"},
{(const void*)w12016, "weather.js:92 course"},
{(const void*)w12075, "wild.js:58 washing"},
{(const void*)w12119, "wild.js:135 function"},
{(const void*)f12168, "weatherview.js:89 some2"}, {(const void*)w12168, "weatherview.js:89 some2"},
{(const void*)w12243, "shopthings.js:81 gearbox"},
{(const void*)w12255, "shopthings.js:96 vice"},
{(const void*)w12267, "shopthings.js:108 television"},
{(const void*)w12366, "outside.js:12 stubs"},
{(const void*)w12382, "cropforms.js:11 orange"},
{(const void*)w12387, "cropforms.js:17 vinerow"},
{(const void*)w12423, "roaddust.js:83 function"},
{(const void*)w12591, "alpssights.js:42 watercastle"},
{(const void*)f12703, "alpsland.js:22 mat5"}, {(const void*)w12703, "alpsland.js:22 mat5"},
{(const void*)f12723, "alpsland.js:41 high4"},
{(const void*)w12741, "alpsregions.js:5 warm5"},
{(const void*)w12781, "alpslittles.js:19 gelato"},
{(const void*)w12818, "alpslittles.js:79 skischool"},
{(const void*)w13006, "nevadaview.js:302 lights"},
{(const void*)w13048, "nevadaland.js:26 blob"},
{(const void*)w13068, "nevadaland.js:77 share"},
{(const void*)w13140, "nevadathird.js:4 warm9"},
{(const void*)w13148, "lap.js:11 broad"},
{(const void*)w13197, "nevadasights.js:51 slotgate"},
{(const void*)w13225, "nevadasights.js:81 function"},
{(const void*)w13290, "nevadasights.js:157 feedlot"},
{(const void*)w13372, "nevadalittles.js:96 hoops"},
{(const void*)w13388, "nevadalittles.js:113 blackbear"},
{(const void*)w13411, "nevadalittles.js:138 convoy"},
{(const void*)w13677, "africalittles.js:60 function"},
{(const void*)w13734, "africaview.js:18 function"},
{(const void*)w13923, "asiaview.js:9 dayOf"},
{(const void*)w14146, "asiaplaces.js:153 pearlfarm"},
{(const void*)w14160, "asiaplaces.js:170 posthall"},
{(const void*)w14205, "asiaplaces.js:212 function"},
{(const void*)w14299, "africaplaces.js:162 squarefire"},
{(const void*)w14364, "africa.js:8 function"},
{(const void*)w14437, "asiabazaar.js:14 function"},
{(const void*)w14556, "floridaview.js:12 begin"},
{(const void*)w14627, "floridaview.js:175 function"},
{(const void*)w14760, "floridaplaces.js:20 roll4"},
{(const void*)f14817, "floridaplaces.js:181 f3"},
{(const void*)w14899, "floridaplaces.js:262 otters"},
{(const void*)w14985, "florida.js:46 function"},
{(const void*)w15024, "florida.js:153 function"},
{(const void*)w15025, "florida.js:154 function"},
{(const void*)w15267, "mooncity.js:127 span"},
{(const void*)w15306, "moonlockview.js:12 spanIn"},
{(const void*)w15323, "moonlockview.js:30 cabin"},
{(const void*)w15451, "dreamview.js:118 function"},
{(const void*)w15494, "dream.js:12 highland"},
{(const void*)w15548, "japankit.js:71 chigi"},
{(const void*)w15632, "japantokyo.js:155 quarter"},
{(const void*)w15637, "japantokyo.js:156 function"},
{(const void*)w15688, "japanplaces.js:29 greenhouses"},
{(const void*)w15777, "japanlittles.js:19 hex7"},
{(const void*)w15834, "japanlittles.js:88 kiosk"},
{(const void*)w15898, "japanlittles.js:152 trafficlight"},
{(const void*)w15940, "japan.js:8 ribs2"},
{(const void*)w15978, "track.js:9 reach6"},
{(const void*)w15983, "track.js:15 true"},
{(const void*)w16078, "coarse.js:35 COVER"},
{(const void*)f16173, "roofs.js:80 g"},
{(const void*)w16191, "roofs.js:148 hasWord"},
{(const void*)f16347, "sites.js:137 each4"},
{(const void*)w16424, "sites.js:306 function"},
{(const void*)w16471, "close.js:14 grass"},
{(const void*)w16580, "moon.js:91 function"},
{(const void*)w16698, "moon.js:161 function"},
{(const void*)w16738, "moon.js:200 crowd"},
{(const void*)w16837, "meet.js:1 chute"},
{(const void*)w16934, "scene.js:35 constructor"},
{(const void*)w16935, "scene.js:37 put"},
{(const void*)f17073, "scene.js:219 W9"},
{(const void*)w17101, "scene.js:237 function"},
{(const void*)w17194, "scene.js:347 things"},
{(const void*)w17258, "scene.js:434 back3"},
{(const void*)w17380, "out.js:6 dot3"},
{(const void*)w17408, "out.js:31 function"},
{(const void*)w17524, "herd.js:13 drop"},
{(const void*)w17584, "moonview.js:95 spot7"},
{(const void*)w17716, "view.js:8 function"},
{(const void*)w17726, "view.js:21 matrix"},
{(const void*)w17781, "view.js:90 function"},
{(const void*)w17811, "view.js:173 far_"},
{(const void*)w18009, "scene.js:258 function"},
{(const void*)w18093, "scene.js:605 function"},
{(const void*)w18120, "crash.js:9 clamp22"},
{(const void*)w18164, "crash.js:122 function"},
{(const void*)w18209, "ride.js:82 function"},
{(const void*)w18350, "garage.js:70 naming"},
{(const void*)w18383, "together.js:9 coatOf"},
{(const void*)w18391, "body.js:10 tail3"},
{(const void*)w18619, "crowd.js:227 often"},
{(const void*)w18641, "crowd.js:250 function"},
{(const void*)w18644, "crowd.js:256 function"},
{(const void*)w18725, "surroundlife.js:56 function"},
{(const void*)w18747, "surroundlife.js:79 function"},
{(const void*)w18782, "surroundlife.js:116 function"},
{(const void*)w18793, "surroundlife.js:128 function"},
{(const void*)w18844, "surroundlife.js:182 function"},
{(const void*)w18924, "surround.js:55 function"},
{(const void*)w18999, "surround.js:134 function"},
{(const void*)w19060, "surround.js:189 near_"},
{(const void*)w19137, "station.js:37 warm"},
{(const void*)w19147, "station.js:67 takes"},
{(const void*)w19224, "station.js:213 stop"},
{(const void*)w19242, "radio.js:18 db3"},
{(const void*)f19503, "venue.js:103 tone3"}, {(const void*)w19503, "venue.js:103 tone3"},
{(const void*)w19509, "venue.js:107 function"},
{(const void*)f19527, "venue.js:123 lane3"},
{(const void*)w19573, "venue.js:180 front"},
{(const void*)w19669, "plume.js:28 constructor"},
{(const void*)w19686, "bend.js:11 look"},
{(const void*)w19748, "jolt.js:16 constructor"},
{(const void*)w19799, "tour.js:77 load"},
{(const void*)w19845, "tour.js:204 beside"},
{(const void*)w19846, "tour.js:205 low"},
{(const void*)f19912, "tour.js:324 lies3"},
{(const void*)w19953, "hello.js:30 function"},
{(const void*)f20005, "pad.js:16 ok2"}, {(const void*)w20005, "pad.js:16 ok2"},
{(const void*)w20059, "rumble.js:38 send"},
{(const void*)w20067, "track.js:21 of"},
{(const void*)w20110, "heat.js:40 row9"},
{(const void*)w20133, "heat.js:98 function"},
{(const void*)w20226, "story.js:169 lines"},
{(const void*)w20233, "story.js:185 lines"},
{(const void*)w20243, "story.js:210 act"},
{(const void*)w20267, "story.js:249 none"},
{(const void*)w20316, "story.js:326 tease"},
{(const void*)w20318, "story.js:332 ask"},
{(const void*)w20323, "story.js:339 only"},
{(const void*)w20372, "story.js:422 ask"},
{(const void*)w20428, "story.js:517 function"},
{(const void*)w20486, "career.js:172 his"},
{(const void*)w20581, "career.js:350 asked5"},
{(const void*)w20662, "career.js:498 function"},
{(const void*)w20759, "career.js:592 repay"},
{(const void*)w20830, "career.js:676 riskOf"},
{(const void*)w20831, "career.js:692 foeOf"},
{(const void*)w20856, "career.js:890 winterCar"},
{(const void*)w20923, "career.js:1008 function"},
{(const void*)w20984, "career.js:1037 function"},
{(const void*)w21168, "shoprudy.js:74 function"},
{(const void*)w21209, "shopmarta.js:37 function"},
{(const void*)w21264, "shopollie.js:1 host"},
{(const void*)w21334, "shopollie.js:87 function"},
{(const void*)w21372, "shopollie.js:116 function"},
{(const void*)w21401, "shopollie.js:178 at"},
{(const void*)w21476, "shopdrive.js:1 LOW"},
{(const void*)w21527, "shopdrive.js:70 state2"},
{(const void*)w21735, "shopshed.js:101 function"},
{(const void*)w21797, "shoppaint.js:6 close2"},
{(const void*)w21967, "shoplife.js:70 function"},
{(const void*)w22055, "shop.js:33 ends"},
{(const void*)w22199, "shopdeal.js:19 floor8"},
{(const void*)w22203, "shopdeal.js:38 function"},
{(const void*)w22233, "shopdeal.js:81 away"},
{(const void*)w22292, "shopfilm.js:37 function"},
{(const void*)w22421, "firstevening.js:36 constructor"},
{(const void*)w22441, "firstevening.js:74 settle"},
{(const void*)w22480, "firstevening.js:156 function"},
{(const void*)w22516, "firstevening.js:186 sheet10"},
{(const void*)w22533, "tin.js:16 function"},
{(const void*)w22613, "lastweek.js:55 function"},
{(const void*)w22749, "weekcard.js:131 function"},
{(const void*)w22754, "weekcard.js:135 live"},
{(const void*)w22755, "weekcard.js:135 function"},
{(const void*)w22916, "storyart.js:60 function"},
{(const void*)w23143, "storyart.js:188 function"},
{(const void*)w23194, "storyart.js:205 function"},
{(const void*)w23211, "storyart.js:210 function"},
{(const void*)w23214, "storyart.js:210 over"},
{(const void*)w23381, "roadcards.js:27 palm6"},
{(const void*)w23417, "roadcards.js:58 mine5"},
{(const void*)w23468, "roadcards.js:98 back"},
{(const void*)w23481, "roadcards.js:104 none"},
{(const void*)w23516, "careerview.js:70 function"},
{(const void*)w23553, "careerview.js:115 function"},
{(const void*)w23736, "main.js:14 $"},
{(const void*)w23831, "main.js:263 starts"},
{(const void*)w23844, "main.js:273 takes2"},
{(const void*)w23856, "main.js:280 function"},
{(const void*)w24103, "main.js:477 rolling"},
{(const void*)w24287, "main.js:634 function"},
{(const void*)w24306, "main.js:636 function"},
{(const void*)w24347, "main.js:824 function"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
