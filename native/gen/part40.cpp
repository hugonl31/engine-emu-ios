#include "game.hpp"
// stretches 519
Value f1(Value land_6469, Value R3_6470, Value road6_6471, Value seed2_6472, Value id_6473, Value L2_6474, Value items_6475) { Globals& G = *now_; 
Value first3_6476 = ({ const Value t1[] = {land_6469, R3_6470, road6_6471}; call(G.usual_54, undefined, t1, uint32_t(3)); }); Value out8_6477 = listed({made(SHAPE(0), {Value(0.0), first3_6476})}); Value q2_6478 = ({ const Value t5 = ({ const Value t2 = global(NM(2), SITE(0)); ({ const Value t3[] = {({ const Value t4[] = {land_6469, R3_6470, road6_6471}; call(G.wantOf_53, undefined, t4, uint32_t(3)); })}; invoke(t2, NM(3), SITE(1), t3, uint32_t(1)); }); }); ({ const Value t6[] = {Value(function(w2, "", 1, {}, 2))}; invoke(t5, NM(4), SITE(2), t6, uint32_t(1)); }); }); Value cell3_6479 = element(G.CELL_47, road6_6471);
if (((!truthy(lengthOf(q2_6478, SITE(3))) || !truthy(cell3_6479)) || less(L2_6474, Value(5000.0), 0))) {
return out8_6477;
}

{ Box* k_6488 = box(Value(0.0));
for (bool t7 = false;; t7 = true) { if (t7) { k_6488 = box(k_6488->v); (k_6488->v = Value((num(k_6488->v) + 1.0)));
 } if (!({ double t8 = (num(add(k_6488->v, Value(0.5))) * num(cell3_6479)); (t8 < (num(L2_6474) - 1500.0)); })) break;
{

Value u_6490 = f6(Value(0.0), seed2_6472, id_6473, k_6488); Value what_6491 = null;
for (Walk t9(q2_6478); t9.next();) { const Value t10 = listOf(t9.now()); Value name_6495 = element(t10, 0.0); Value p_6496 = element(t10, 1.0);
if (less((u_6490 = Value(({ Value t11 = u_6490; (num(t11) - (num(p_6496) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_6491 = name_6495);
break;
}
}
}
if (!truthy(what_6491)) {
continue;
}
double from3_6492 = Jmax(1400.0, ({ double t12 = ((num(k_6488->v) * num(cell3_6479)) + 300.0); (t12 + (900.0 * num(f6(Value(1.0), seed2_6472, id_6473, k_6488)))); })); double to_6493 = ({ double t14 = (num(L2_6474) - 1400.0); Jmin(t14, ({ double t13 = (num(k_6488->v) * num(cell3_6479)); (t13 + (num(cell3_6479) * (0.72 + (0.24 * num(f6(Value(2.0), seed2_6472, id_6473, k_6488)))))); })); });
if (((to_6493 - from3_6492) < 1500.0)) {
continue;
}
if (equal(what_6491, TX(0))) {
{
Value x_6497 = Value(from3_6492); bool side7_6498 = less(f6(Value(3.0), seed2_6472, id_6473, k_6488), Value(0.5), 0);
Value l_6499 = Value(array());
while (less(x_6497, Value((to_6493 - 900.0)), 0)) {
{
double e_6500 = Jmin(to_6493, num(({ Value t15 = add(x_6497, Value(1500.0)); add(t15, Value((600.0 * num(f6(add(Value(4.0), lengthOf(l_6499, SITE(4))), seed2_6472, id_6473, k_6488))))); })));
(void)({ const Value t16 = l_6499; ({ const Value t17[] = {listed({x_6497, Value((((to_6493 - e_6500) < 900.0) ? to_6493 : e_6500)), (side7_6498 ? TX(0) : TX(1))})}; invoke(t16, NM(5), SITE(5), t17, uint32_t(1)); }); });
(void)(side7_6498 = !side7_6498);
(void)(x_6497 = element(({ const Value t18 = l_6499; ({ const Value t19[] = {Value((-1.0))}; invoke(t18, NM(6), SITE(6), t19, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t20(l_6499); t20.next();) { const Value t21 = listOf(t20.now()); Value a2_6501 = element(t21, 0.0); Value b_6502 = element(t21, 1.0); Value n3_6503 = element(t21, 2.0);
if (!f3(a2_6501, b_6502, true, items_6475)) {
{
(void)({ const double t22 = 0.0; set(l_6499, NM(7), Value(t22), SITE(7)); t22; });
break;
}
} else {
(void)({ n3_6503; undefined; });
}
}
for (Walk t23(l_6499); t23.next();) { const Value t24 = listOf(t23.now()); Value a2_6504 = element(t24, 0.0); Value n3_6505 = element(t24, 2.0);
(void)({ const Value t25 = out8_6477; ({ const Value t26[] = {made(SHAPE(0), {a2_6504, n3_6505})}; invoke(t25, NM(5), SITE(8), t26, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_6499, SITE(9)))) {
(void)({ const Value t27 = out8_6477; ({ const Value t28[] = {made(SHAPE(0), {element(({ const Value t29 = l_6499; ({ const Value t30[] = {Value((-1.0))}; invoke(t29, NM(6), SITE(10), t30, uint32_t(1)); }); }), 1.0), first3_6476})}; invoke(t27, NM(5), SITE(11), t28, uint32_t(1)); }); });
}
}
} else {
if (f3(Value(from3_6492), Value(to_6493), (!equal(what_6491, TX(2)) && !equal(what_6491, TX(3))), items_6475)) {
(void)({ const Value t31 = out8_6477; ({ const Value t32[] = {made(SHAPE(0), {Value(from3_6492), what_6491}), made(SHAPE(0), {Value(to_6493), first3_6476})}; invoke(t31, NM(5), SITE(12), t32, uint32_t(2)); }); });
}
}
}
} }
return out8_6477;
}
// streets 7389
Value f23(Value w_6597, Value a2_6598, Value b_6599) { Globals& G = *now_; 
Value out8_6600 = Value(array());
if (truthy(get(w_6597, NM(71), SITE(145)))) {
return out8_6600;
}
if (!truthy(get(get(w_6597, NM(63), SITE(146)), NM(72), SITE(147)))) {
{
for (Walk t189(({ const Value t190 = w_6597; ({ const Value t191[] = {a2_6598, b_6599, TX(40)}; invoke(t190, NM(73), SITE(148), t191, uint32_t(3)); }); })); t189.next();) { Value t_6601 = t189.now();
if (!truthy(get(t_6601, NM(74), SITE(149)))) {
{
const Value t192 = listOf(f22(w_6597, t_6601)); Value p_6602 = element(t192, 0.0); Value q2_6603 = element(t192, 1.0);
if ((less(q2_6603, a2_6598, 1) && less(p_6602, b_6599, 0))) {
(void)({ const Value t193 = out8_6600; ({ const Value t194[] = {made(SHAPE(2), {p_6602, q2_6603, get(get(({ const Value t195 = w_6597; ({ const Value t196[] = {Value((num(add(p_6602, q2_6603)) / 2.0))}; invoke(t195, NM(66), SITE(150), t196, uint32_t(1)); }); }), NM(69), SITE(151)), NM(70), SITE(152)), listed({Value(false), Value(false)})})}; invoke(t193, NM(5), SITE(153), t194, uint32_t(1)); }); });
}
}
}
}
return out8_6600;
}
}
{ Value X_6604 = a2_6598; double n3_6605 = 0.0;
for (; (less(X_6604, b_6599, 0) && (n3_6605 < 20.0)); (n3_6605 = (n3_6605 + 1.0))) {
{
Value c2_6606 = ({ const Value t198 = w_6597; ({ const Value t199[] = {X_6604}; invoke(t198, NM(66), SITE(154), t199, uint32_t(1)); }); }); Value m3_6607 = (truthy(({ const Value t202 = get(get(c2_6606, NM(69), SITE(157)), NM(79), SITE(158)); !truthy(t202) ? t202 : get(get(c2_6606, NM(69), SITE(159)), NM(70), SITE(160)); })) ? ({ const Value t200[] = {w_6597, Value((num(({ Value t201 = get(c2_6606, NM(78), SITE(155)); add(t201, get(c2_6606, NM(65), SITE(156))); })) / 2.0))}; call(G.lookOf_211, undefined, t200, uint32_t(2)); }) : null);
if (truthy(m3_6607)) {
{
Value G15_6608 = ({ const Value t203[] = {get(m3_6607, NM(70), SITE(161))}; call(G.lotOf_210, undefined, t203, uint32_t(1)); }); Value p_6609 = (truthy(get(m3_6607, NM(80), SITE(164))) ? Value((num(G15_6608) * Jround((num(get(m3_6607, NM(75), SITE(162))) / num(G15_6608))))) : get(m3_6607, NM(75), SITE(163))); Value q2_6610 = (truthy(get(m3_6607, NM(81), SITE(167))) ? Value((num(G15_6608) * Jround((num(get(m3_6607, NM(76), SITE(165))) / num(G15_6608))))) : get(m3_6607, NM(76), SITE(166)));
if ((less(q2_6610, a2_6598, 1) && less(p_6609, b_6599, 0))) {
(void)({ const Value t204 = out8_6600; ({ const Value t205[] = {made(SHAPE(2), {p_6609, q2_6610, get(m3_6607, NM(70), SITE(168)), listed({get(m3_6607, NM(80), SITE(169)), get(m3_6607, NM(81), SITE(170))})})}; invoke(t204, NM(5), SITE(171), t205, uint32_t(1)); }); });
}
}
}
(void)(X_6604 = add(get(c2_6606, NM(65), SITE(172)), Value(0.5)));
}
} }
return out8_6600;
}
// function 7631
Value w45(const Call& c) { (void)c;   const double x_6776 = num(c.fn->held_()[0]); const double y_6777 = num(c.fn->held_()[1]);  Value __6778 = c[0]; Value i_6779 = c[1]; 
double u_6780 = ((num(i_6779) / 12.0) * M_PI);
return listed({Value((x_6776 - (std::cos(u_6780) * 0.6))), Value((y_6777 + (std::sin(u_6780) * 0.28)))});
}
// lamp 8465
Value w115(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_7177 = c.fn->held_()[0]; const Value css11_7175 = c.fn->held_()[1]; const Value c2_7174 = c.fn->held_()[2]; const Value X_7185 = c.fn->held_()[3]; const Value Y_7186 = c.fn->held_()[4]; const Value x_7181 = c.fn->held_()[5]; Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_7179 = num(c.fn->held_()[7]); const Value dir_7180 = c.fn->held_()[8]; const double y_7182 = num(c.fn->held_()[9]);  Value a2_7314 = c[0]; Value b_7315 = c[1]; Value t1092 = c[2]; if (t1092.undef()) t1092 = Value(1.5); Value r_7316 = t1092; Value t1093 = c[3]; if (t1093.undef()) t1093 = G.WARM3_275; Value q2_7317 = t1093; Value t1094 = c[4]; if (t1094.undef()) t1094 = Value(0.9); Value al_7318 = t1094; Value t1095 = c[5]; if (t1095.undef()) t1095 = Value(0.4); Value p_7319 = t1095; 
double v_7320 = (num(({ const Value t1096 = L2_7177; ({ const Value t1097[] = {p_7319, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1096, NM(81), SITE(742), t1097, uint32_t(4)); }); })) * num(al_7318));
if ((v_7320 < 0.02)) {
return undefined;
}
(void)({ const Value t1099 = ({ const Value t1098[] = {q2_7317, Value(v_7320)}; call(css11_7175, undefined, t1098, uint32_t(2)); }); set(c2_7174, NM(49), t1099, SITE(743)); t1099; });
(void)({ const Value t1100 = c2_7174; ({ const Value t1101[] = {Value(({ Value t1102 = f93(a2_7314, x_7181, ox_7191, m3_7179, dir_7180); (num(t1102) - (num(r_7316) / 2.0)); })), Value(({ double t1103 = f94(b_7315, y_7182, m3_7179); (t1103 - (num(r_7316) / 2.0)); })), r_7316, r_7316}; invoke(t1100, NM(243), SITE(744), t1101, uint32_t(4)); }); });
return undefined;
}
// churchAt 10379
Value f177(Value world_7950, Value type_7951, Value rows3_7952, Value every_7953, Value z_7954, Value g_7955, Value G15_7956) { Globals& G = *now_; 
double X_7957 = (num(add(g_7955, Value(0.5))) * num(G15_7956)); Value c2_7958 = ({ const Value t2356 = world_7950; ({ const Value t2357[] = {Value(X_7957)}; invoke(t2356, NM(66), SITE(1565), t2357, uint32_t(1)); }); });
if (!equal(get(c2_7958, NM(68), SITE(1566)), type_7951)) {
return null;
}
Value id_7959 = glue({get(world_7950, NM(86), SITE(1567)), TX(103), Value(double(i32(num(get(c2_7958, NM(78), SITE(1568)))) | i32(0.0))), TX(103), type_7951});
Value l_7960 = ({ const Value t2358 = G.made_382; ({ const Value t2359[] = {id_7959}; invoke(t2358, NM(159), SITE(1569), t2359, uint32_t(1)); }); });
if (!truthy(l_7960)) {
{
Value dom_7961 = ({ const Value t2360 = type_7951; ({ const Value t2361[] = {TX(104)}; invoke(t2360, NM(331), SITE(1570), t2361, uint32_t(1)); }); }); Value all6_7962 = ({ const Value t2362 = G.NAMES2_380; ({ const Value t2363[] = {Value(function(w178, "", 1, {type_7951}, 2))}; invoke(t2362, NM(4), SITE(1571), t2363, uint32_t(1)); }); }); double L2_7963 = ({ Value t2364 = get(c2_7958, NM(65), SITE(1572)); (num(t2364) - num(get(c2_7958, NM(78), SITE(1573)))); }); Value n3_7964 = ({ const Value t2365[] = {Value(Jround((L2_7963 / num(every_7953)))), Value(1.0), (truthy(dom_7961) ? Value(5.0) : lengthOf(all6_7962, SITE(1574)))}; call(G.clamp_25, undefined, t2365, uint32_t(3)); }); Value R3_7967 = f180(({ Arr* t2366 = array(1); spread(t2366, G.RHINE_381); Value{t2366}; }), world_7950, dom_7961, c2_7958); Value o_7968 = f180(({ const Value t2367 = all6_7962; ({ const Value t2368[] = {Value(function(w182, "", 1, {}, 2))}; invoke(t2367, NM(4), SITE(1575), t2368, uint32_t(1)); }); }), world_7950, dom_7961, c2_7958); Value order3_7969 = (!truthy(dom_7961) ? f180(all6_7962, world_7950, dom_7961, c2_7958) : (equal(type_7951, TX(105)) ? listed({element(R3_7967, 0.0), element(o_7968, 0.0), element(R3_7967, 1.0), element(o_7968, 1.0), element(o_7968, 2.0)}) : listed({element(R3_7967, 2.0), element(o_7968, 3.0), element(o_7968, 4.0), element(o_7968, 5.0), element(o_7968, 6.0)})));
(void)(l_7960 = Value(array()));
{ double k_7977 = 0.0;
for (; less(Value(k_7977), n3_7964, 0); (k_7977 = (k_7977 + 1.0))) {
(void)({ const Value t2370 = l_7960; ({ const Value t2371[] = {made(SHAPE(26), {({ Value t2374 = get(c2_7958, NM(78), SITE(1576)); add(t2374, Value(((({ double t2373 = (k_7977 + 0.5); (t2373 + (0.56 * (num(({ double t2372 = (2.0 + (equal(type_7951, TX(106)) ? 4.0 : 0.0)); f179(t2372, Value(k_7977), world_7950, dom_7961, c2_7958); })) - 0.5))); }) * L2_7963) / num(n3_7964)))); }), element(rows3_7952, double(i32(({ Value t2375 = f179(3.0, Value(k_7977), world_7950, dom_7961, c2_7958); (num(t2375) * num(lengthOf(rows3_7952, SITE(1577)))); })) | i32(0.0))), element(order3_7969, k_7977)})}; invoke(t2370, NM(5), SITE(1578), t2371, uint32_t(1)); }); });
} }
if (less(get(G.made_382, NM(160), SITE(1579)), Value(40.0), 1)) {
(void)({ const Value t2376 = G.made_382; invoke(t2376, NM(161), SITE(1580), nullptr, uint32_t(0)); });
}
(void)({ const Value t2377 = G.made_382; ({ const Value t2378[] = {id_7959, l_7960}; invoke(t2377, NM(162), SITE(1581), t2378, uint32_t(2)); }); });
}
}
return ({ const Value t2384 = ({ Value t2380; t2380 = ({ const Value t2383 = ({ const Value t2381 = l_7960; ({ const Value t2382[] = {Value(function(w183, "", 1, {z_7954, G15_7956, g_7955}, 2))}; invoke(t2381, NM(332), SITE(1582), t2382, uint32_t(1)); }); }); if (t2383.none()) goto L2379; get(t2383, NM(9), SITE(1583)); }); L2379: t2380; }); truthy(t2384) ? t2384 : null; });
}
// put5 17111
Value f286(Value kind4_8900, Value x2_8901, Value o_8902, Value c2_8726, Value items_8768) { if (missing(o_8902)) o_8902 = Value(object()); 
Value it_8903 = ({ Obj* t4580 = object(4); t4580->put(NM(9), kind4_8900); t4580->put(NM(64), add(get(c2_8726, NM(78), SITE(2870)), x2_8901)); t4580->put(NM(0), x2_8901); copyInto(t4580, o_8902); Value{t4580}; });
(void)({ const Value t4581 = items_8768; ({ const Value t4582[] = {it_8903}; invoke(t4581, NM(5), SITE(2871), t4582, uint32_t(1)); }); });
return it_8903;
}
Value w286(const Call& c) { (void)c; const Value c2_8726 = c.fn->held_()[0]; const Value items_8768 = c.fn->held_()[1]; return Value(f286(c[0], c[1], c[2], c2_8726, items_8768)); }
// across2 17322
Value f374(Value s2_9152, Box* find2_8698, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694, Box* land_8660, Box* REG_8661) { Globals& G = *now_; 
Value c2_9153 = f368(s2_9152, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); double x_9154 = (num(s2_9152) - num(get(c2_9153, NM(78), SITE(3118)))); Value l_9155 = get(c2_9153, NM(447), SITE(3119)); Value a2_9156 = ((x_9154 < 120.0) ? f373(f339(c2_9153, journeys9_8668, JOURNEYS_8662, seed2_8658), land_8660, REG_8661, seed2_8658) : null); Value b_9157 = (((num(get(c2_9153, NM(65), SITE(3120))) - num(s2_9152)) < 120.0) ? f373(f338(c2_9153, journeys9_8668, JOURNEYS_8662, seed2_8658), land_8660, REG_8661, seed2_8658) : null);
if (truthy(({ const Value t4881 = a2_9156; !truthy(t4881) ? t4881 : Value(!equal(a2_9156, get(element(l_9155, 0.0), NM(1), SITE(3121)))); }))) {
{
Value h4_9161 = ({ const Value t4882[] = {a2_9156, get(element(l_9155, 0.0), NM(1), SITE(3122))}; call(G.taper_57, undefined, t4882, uint32_t(2)); });
if (less(Value(x_9154), h4_9161, 0)) {
return ({ const Value t4883[] = {element(G.SHAPES_36, a2_9156), ({ Value t4884 = G.SHAPES_36; element(t4884, get(element(l_9155, 0.0), NM(1), SITE(3123))); }), Value((0.5 + (0.5 * num(({ const Value t4885[] = {Value((x_9154 / num(h4_9161)))}; call(G.S_27, undefined, t4885, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4883, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t4888 = b_9157; !truthy(t4888) ? t4888 : Value(!equal(b_9157, get(({ const Value t4886 = l_9155; ({ const Value t4887[] = {Value((-1.0))}; invoke(t4886, NM(6), SITE(3124), t4887, uint32_t(1)); }); }), NM(1), SITE(3125)))); }))) {
{
Value h4_9162 = ({ const Value t4889[] = {b_9157, get(({ const Value t4890 = l_9155; ({ const Value t4891[] = {Value((-1.0))}; invoke(t4890, NM(6), SITE(3126), t4891, uint32_t(1)); }); }), NM(1), SITE(3127))}; call(G.taper_57, undefined, t4889, uint32_t(2)); }); double d_9163 = (num(get(c2_9153, NM(65), SITE(3128))) - num(s2_9152));
if (less(Value(d_9163), h4_9162, 0)) {
return ({ const Value t4892[] = {({ Value t4895 = G.SHAPES_36; element(t4895, get(({ const Value t4893 = l_9155; ({ const Value t4894[] = {Value((-1.0))}; invoke(t4893, NM(6), SITE(3129), t4894, uint32_t(1)); }); }), NM(1), SITE(3130))); }), element(G.SHAPES_36, b_9157), Value((0.5 - (0.5 * num(({ const Value t4896[] = {Value((d_9163 / num(h4_9162)))}; call(G.S_27, undefined, t4896, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4892, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_9155, SITE(3131)), Value(1.0))) {
return ({ Value t4897 = G.SHAPES_36; element(t4897, get(element(l_9155, 0.0), NM(1), SITE(3132))); });
}
double i_9158 = (num(lengthOf(l_9155, SITE(3133))) - 1.0);
while (((i_9158 > 0.0) && less(get(element(l_9155, i_9158), NM(0), SITE(3134)), Value(x_9154), 1))) {
(i_9158 = (i_9158 - 1.0));
}
Value now3_9159 = element(l_9155, i_9158); Value q2_9160 = element(l_9155, (i_9158 + 1.0));
if (truthy(i_9158)) {
{
Value h4_9164 = ({ const Value t4898[] = {get(element(l_9155, (i_9158 - 1.0)), NM(1), SITE(3135)), get(now3_9159, NM(1), SITE(3136))}; call(G.taper_57, undefined, t4898, uint32_t(2)); });
if (less(Value((x_9154 - num(get(now3_9159, NM(0), SITE(3137))))), h4_9164, 0)) {
return ({ const Value t4899[] = {({ Value t4900 = G.SHAPES_36; element(t4900, get(element(l_9155, (i_9158 - 1.0)), NM(1), SITE(3138))); }), ({ Value t4901 = G.SHAPES_36; element(t4901, get(now3_9159, NM(1), SITE(3139))); }), Value((0.5 + (0.5 * num(({ const Value t4902[] = {Value(((x_9154 - num(get(now3_9159, NM(0), SITE(3140)))) / num(h4_9164)))}; call(G.S_27, undefined, t4902, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4899, uint32_t(3)); });
}
}
}
if (truthy(q2_9160)) {
{
Value h4_9165 = ({ const Value t4903[] = {get(now3_9159, NM(1), SITE(3141)), get(q2_9160, NM(1), SITE(3142))}; call(G.taper_57, undefined, t4903, uint32_t(2)); });
if (less(Value((num(get(q2_9160, NM(0), SITE(3143))) - x_9154)), h4_9165, 0)) {
return ({ const Value t4904[] = {({ Value t4905 = G.SHAPES_36; element(t4905, get(now3_9159, NM(1), SITE(3144))); }), ({ Value t4906 = G.SHAPES_36; element(t4906, get(q2_9160, NM(1), SITE(3145))); }), Value((0.5 - (0.5 * num(({ const Value t4907[] = {Value(((num(get(q2_9160, NM(0), SITE(3146))) - x_9154) / num(h4_9165)))}; call(G.S_27, undefined, t4907, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4904, uint32_t(3)); });
}
}
}
return ({ Value t4908 = G.SHAPES_36; element(t4908, get(now3_9159, NM(1), SITE(3147))); });
}
Value w374(const Call& c) { (void)c; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_8660 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f374(c[0], find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694, land_8660, REG_8661)); }
// function 19013
Value w462(const Call& c) { (void)c;     Value a2_9759 = c[0]; Value e_9760 = c[1]; 
return add(a2_9759, element(e_9760, 1.0));
}
// umbrella 22981
Value w548(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value S37_10202 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4]; const Value c2_10194 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6];   
return ({ Value t7466 = listed({listed({x_10205, Value((num(y_10206) - 0.06))}), listed({add(element(S37_10202, 0.0), Value(0.04)), add(element(S37_10202, 1.0), Value(0.8))})}); f516(t7466, 0.025, ({ const Value t7465[] = {TX(71)}; call(tint4_10197, undefined, t7465, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
}
// face 25486
Value f679(Value c2_10939, Value K_10940, Value q2_10941, Value skin3_10942, Value base9_10943) { Globals& G = *now_; 
double e_10944 = (truthy(get(q2_10941, NM(758), SITE(6700))) ? 0.024 : 0.032);
(void)({ const Value t10458 = c2_10939; invoke(t10458, NM(141), SITE(6701), nullptr, uint32_t(0)); });
for (Walk t10459(listed({Value((-1.0)), Value(1.0)})); t10459.next();) { Value s2_10945 = t10459.now();
{
(void)({ const Value t10460 = c2_10939; ({ const Value t10461[] = {Value(((num(s2_10945) * (truthy(get(q2_10941, NM(758), SITE(6702))) ? 0.078 : 0.082)) + e_10944)), Value(0.085)}; invoke(t10460, NM(148), SITE(6703), t10461, uint32_t(2)); }); });
(void)({ const Value t10462 = c2_10939; ({ const Value t10463[] = {Value((num(s2_10945) * (truthy(get(q2_10941, NM(758), SITE(6704))) ? 0.078 : 0.082))), Value(0.085), Value((e_10944 * 0.8)), Value(e_10944), Value(0.0), Value(0.0), Value(G.TAU16_779)}; invoke(t10462, NM(142), SITE(6705), t10463, uint32_t(7)); }); });
}
}
(void)({ const Value t10464 = K_10940; invoke(t10464, NM(313), SITE(6706), nullptr, uint32_t(0)); });
(void)({ const Value t10465 = K_10940; ({ const Value t10466[] = {(truthy(get(q2_10941, NM(758), SITE(6707))) ? ({ const Value t10467[] = {base9_10943, TX(575), Value(0.25)}; call(G.blend2_742, undefined, t10467, uint32_t(3)); }) : ({ const Value t10468[] = {skin3_10942, base9_10943, Value(0.25)}; call(G.blend2_742, undefined, t10468, uint32_t(3)); }))}; invoke(t10465, NM(143), SITE(6708), t10466, uint32_t(1)); }); });
if (truthy(get(q2_10941, NM(758), SITE(6709)))) {
{
(void)({ const Value t10469 = c2_10939; invoke(t10469, NM(141), SITE(6710), nullptr, uint32_t(0)); });
double n3_10946 = 22.0;
{ double i_10947 = 0.0;
for (; (i_10947 <= n3_10946); (i_10947 = (i_10947 + 1.0))) {
{
double a2_10948 = ({ double t10471 = (i_10947 / n3_10946); (t10471 * G.TAU16_779); }); double k_10949 = (truthy(double(i32(i_10947) & i32(1.0))) ? 1.1 : 0.97); double low9_10950 = (less(({ const Value t10472[] = {Value(a2_10948)}; call(G.sin4_780, undefined, t10472, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t10473 = c2_10939; const Value t10474 = element(t10473, (truthy(i_10947) ? TX(89) : TX(90))); ({ const Value t10475[] = {Value(((num(({ const Value t10476[] = {Value(a2_10948)}; call(G.cos4_781, undefined, t10476, uint32_t(1)); })) * 0.096) * k_10949)), Value((0.072 + (((num(({ const Value t10477[] = {Value(a2_10948)}; call(G.sin4_780, undefined, t10477, uint32_t(1)); })) * 0.1) * k_10949) * low9_10950)))}; call(t10474, t10473, t10475, uint32_t(2)); }); });
}
} }
(void)({ const Value t10478 = c2_10939; invoke(t10478, NM(146), SITE(6711), nullptr, uint32_t(0)); });
(void)({ const Value t10479 = K_10940; invoke(t10479, NM(313), SITE(6712), nullptr, uint32_t(0)); });
(void)({ const Value t10480 = K_10940; ({ const Value t10481[] = {({ const Value t10482[] = {base9_10943, TX(574), Value(0.2)}; call(G.blend2_742, undefined, t10482, uint32_t(3)); })}; invoke(t10480, NM(143), SITE(6713), t10481, uint32_t(1)); }); });
}
}
(void)({ const Value t10483 = c2_10939; invoke(t10483, NM(141), SITE(6714), nullptr, uint32_t(0)); });
(void)({ const Value t10484 = c2_10939; ({ const Value t10485[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU16_779)}; invoke(t10484, NM(142), SITE(6715), t10485, uint32_t(7)); }); });
if (!truthy(get(q2_10941, NM(758), SITE(6716)))) {
(void)({ const Value t10486 = K_10940; invoke(t10486, NM(313), SITE(6717), nullptr, uint32_t(0)); });
}
(void)({ const Value t10487 = K_10940; ({ const Value t10488[] = {base9_10943}; invoke(t10487, NM(143), SITE(6718), t10488, uint32_t(1)); }); });
(void)({ const Value t10489 = c2_10939; invoke(t10489, NM(141), SITE(6719), nullptr, uint32_t(0)); });
(void)({ const Value t10490[] = {c2_10939, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace_789, undefined, t10490, uint32_t(2)); });
(void)({ const Value t10491 = K_10940; ({ const Value t10492[] = {skin3_10942}; invoke(t10491, NM(143), SITE(6720), t10492, uint32_t(1)); }); });
(void)({ const Value t10493 = c2_10939; invoke(t10493, NM(141), SITE(6721), nullptr, uint32_t(0)); });
(void)({ const Value t10494 = c2_10939; ({ const Value t10495[] = {Value((-0.05)), Value(0.12)}; invoke(t10494, NM(148), SITE(6722), t10495, uint32_t(2)); }); });
(void)({ const Value t10496 = c2_10939; ({ const Value t10497[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t10496, NM(329), SITE(6723), t10497, uint32_t(4)); }); });
(void)({ const Value t10498 = c2_10939; ({ const Value t10499[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t10498, NM(329), SITE(6724), t10499, uint32_t(4)); }); });
(void)({ const Value t10500 = K_10940; ({ const Value t10501[] = {({ const Value t10502[] = {base9_10943, TX(434), Value(0.5)}; call(G.blend2_742, undefined, t10502, uint32_t(3)); }), Value(0.011)}; invoke(t10500, NM(279), SITE(6725), t10501, uint32_t(2)); }); });
for (Walk t10503(listed({Value((-1.0)), Value(1.0)})); t10503.next();) { Value s2_10951 = t10503.now();
(void)({ const Value t10504 = K_10940; ({ const Value t10505[] = {Value((num(s2_10951) * 0.027)), Value(0.096), Value(0.0105), TX(564)}; invoke(t10504, NM(783), SITE(6726), t10505, uint32_t(4)); }); });
}
if (truthy(get(K_10940, NM(183), SITE(6727)))) {
{
(void)({ const Value t10506 = c2_10939; invoke(t10506, NM(141), SITE(6728), nullptr, uint32_t(0)); });
(void)({ const Value t10507 = c2_10939; ({ const Value t10508[] = {Value((-0.008)), Value(0.05)}; invoke(t10507, NM(148), SITE(6729), t10508, uint32_t(2)); }); });
(void)({ const Value t10509 = c2_10939; ({ const Value t10510[] = {Value((-0.004)), Value(0.044)}; invoke(t10509, NM(147), SITE(6730), t10510, uint32_t(2)); }); });
(void)({ const Value t10511 = c2_10939; ({ const Value t10512[] = {Value(0.008), Value(0.05)}; invoke(t10511, NM(148), SITE(6731), t10512, uint32_t(2)); }); });
(void)({ const Value t10513 = c2_10939; ({ const Value t10514[] = {Value(0.004), Value(0.044)}; invoke(t10513, NM(147), SITE(6732), t10514, uint32_t(2)); }); });
(void)({ const Value t10515 = K_10940; ({ const Value t10516[] = {TX(565), Value(0.006)}; invoke(t10515, NM(279), SITE(6733), t10516, uint32_t(2)); }); });
(void)({ const Value t10517 = c2_10939; invoke(t10517, NM(141), SITE(6734), nullptr, uint32_t(0)); });
(void)({ const Value t10518 = c2_10939; ({ const Value t10519[] = {Value((-0.024)), Value(0.024)}; invoke(t10518, NM(148), SITE(6735), t10519, uint32_t(2)); }); });
(void)({ const Value t10520 = c2_10939; ({ const Value t10521[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t10520, NM(329), SITE(6736), t10521, uint32_t(4)); }); });
(void)({ const Value t10522 = K_10940; ({ const Value t10523[] = {TX(566), Value(0.0055)}; invoke(t10522, NM(279), SITE(6737), t10523, uint32_t(2)); }); });
}
}
return undefined;
}
// function 27408
Value w763(const Call& c) { (void)c;   const Value c2_11598 = c.fn->held_()[0]; const Value PX_11601 = c.fn->held_()[1]; const Value X_11610 = c.fn->held_()[2]; const Value z_11608 = c.fn->held_()[3]; const Value PY_11602 = c.fn->held_()[4]; const Value world_11599 = c.fn->held_()[5];  const Value t12317 = listOf(c[0]); Value a2_11614 = element(t12317, 0.0); Value b_11615 = element(t12317, 1.0); Value q2_11616 = c[1]; 
return ({ const Value t12318 = c2_11598; const Value t12319 = element(t12318, (truthy(q2_11616) ? TX(89) : TX(90))); ({ Arr* t12320 = array(1); spread(t12320, f762(a2_11614, b_11615, PX_11601, X_11610, z_11608, PY_11602, world_11599)); const Value t12320r = call(t12319, t12318, t12320->a, uint32_t(t12320->n)); keep(t12320); t12320r; }); });
}
// function 28887
Value w891(const Call& c) { (void)c;     Value S38_12135 = c[0]; 
return ({ Obj* t13981 = object(4); copyInto(t13981, ({ const Value t13982 = S38_12135; ({ const Value t13983[] = {({ const Value t13984 = S38_12135; ({ const Value t13985[] = {TX(662), TX(876)}; invoke(t13984, NM(899), SITE(8867), t13985, uint32_t(2)); }); })}; invoke(t13982, NM(889), SITE(8868), t13983, uint32_t(1)); }); })); t13981->put(NM(129), ({ const Value t13986 = S38_12135; ({ const Value t13987[] = {TX(419), TX(951)}; invoke(t13986, NM(899), SITE(8869), t13987, uint32_t(2)); }); })); t13981->put(NM(125), Value(4.0)); t13981->put(NM(126), ({ const Value t13988 = S38_12135; ({ const Value t13989[] = {TX(827), TX(419)}; invoke(t13988, NM(899), SITE(8870), t13989, uint32_t(2)); }); })); Value{t13981}; });
}
// function 29187
static Sleeper g940(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12234 = c[0]; 
Value c2_12235 = listed({({ const Value t14590 = S37_12234; ({ const Value t14591[] = {TX(996), Value((num(get(S37_12234, NM(0), SITE(9287))) - 0.7)), add(get(S37_12234, NM(88), SITE(9288)), Value(0.05))}; invoke(t14590, NM(907), SITE(9289), t14591, uint32_t(3)); }); }), ({ const Value t14592 = S37_12234; ({ const Value t14593[] = {TX(996), add(get(S37_12234, NM(0), SITE(9290)), Value(0.7)), add(get(S37_12234, NM(88), SITE(9291)), Value(0.05)), made(SHAPE(183), {TX(832)})}; invoke(t14592, NM(907), SITE(9292), t14593, uint32_t(4)); }); })}); Value l_12236 = ({ const Value t14594[] = {S37_12234, Value(function(w941, "", 1, {}, 2)), Value(2.0)}; call(G.group_968, undefined, t14594, uint32_t(3)); });
(void)(co_await Each{({ const Value t14595 = S37_12234; ({ const Value t14596[] = {({ const Value t14597 = element(l_12236, 1.0); ({ const Value t14598[] = {Value((num(get(S37_12234, NM(0), SITE(9293))) - 0.7)), get(S37_12234, NM(88), SITE(9294))}; invoke(t14597, NM(898), SITE(9295), t14598, uint32_t(2)); }); }), ({ const Value t14599 = element(l_12236, 0.0); ({ const Value t14600[] = {add(get(S37_12234, NM(0), SITE(9296)), Value(0.7)), get(S37_12234, NM(88), SITE(9297))}; invoke(t14599, NM(898), SITE(9298), t14600, uint32_t(2)); }); })}; invoke(t14595, NM(240), SITE(9299), t14596, uint32_t(2)); }); })});
(void)({ const Value t14601 = l_12236; ({ const Value t14602[] = {Value(function(w942, "", 1, {}, 2))}; invoke(t14601, NM(12), SITE(9300), t14602, uint32_t(1)); }); });
{ double i_12239 = 0.0;
for (; (i_12239 < 6.0); (i_12239 = (i_12239 + 1.0))) {
{

(void)(co_await Each{({ const Value t14604 = S37_12234; ({ Arr* t14605 = array(1); spread(t14605, ({ const Value t14606 = l_12236; ({ const Value t14607[] = {Value(function(w944, "", 1, {S37_12234}, 2))}; invoke(t14606, NM(41), SITE(9301), t14607, uint32_t(1)); }); })); const Value t14605r = invoke(t14604, NM(240), SITE(9302), t14605->a, uint32_t(t14605->n)); keep(t14605); t14605r; }); })});
if (truthy(({ const Value t14608 = S37_12234; ({ const Value t14609[] = {Value(0.2)}; invoke(t14608, NM(584), SITE(9303), t14609, uint32_t(1)); }); }))) {
(void)({ const Value t14610 = S37_12234; ({ const Value t14611[] = {TX(997), Value((-26.0)), element(l_12236, 0.0)}; invoke(t14610, NM(882), SITE(9304), t14611, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t14612 = l_12236; ({ const Value t14613[] = {Value(function(w945, "", 1, {}, 2))}; invoke(t14612, NM(12), SITE(9305), t14613, uint32_t(1)); }); });
(void)({ const Value t14614 = c2_12235; ({ const Value t14615[] = {Value(function(w946, "", 1, {}, 2))}; invoke(t14614, NM(12), SITE(9306), t14615, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14616 = S37_12234; ({ Arr* t14617 = array(1); spread(t14617, ({ const Value t14618 = l_12236; ({ const Value t14619[] = {Value(function(w947, "", 1, {}, 2))}; invoke(t14618, NM(41), SITE(9307), t14619, uint32_t(1)); }); })); const Value t14617r = invoke(t14616, NM(240), SITE(9308), t14617->a, uint32_t(t14617->n)); keep(t14617); t14617r; }); })});
co_return undefined;
}
Value w940(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g940(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31395
static Sleeper g1236(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12892 = c[0]; 
Value l_12893 = listed({({ const Value t19291 = S37_12892; ({ const Value t19292[] = {TX(934), TX(35)}; invoke(t19291, NM(900), SITE(12447), t19292, uint32_t(2)); }); }), ({ const Value t19293 = S37_12892; ({ const Value t19294[] = {TX(711), TX(35)}; invoke(t19293, NM(900), SITE(12448), t19294, uint32_t(2)); }); }), ({ const Value t19295 = S37_12892; ({ const Value t19296[] = {TX(934), TX(35)}; invoke(t19295, NM(900), SITE(12449), t19296, uint32_t(2)); }); })});
(void)({ const Value t19297 = S37_12892; ({ const Value t19298[] = {TX(1208), Value((-24.0)), element(l_12893, 0.0)}; invoke(t19297, NM(882), SITE(12450), t19298, uint32_t(3)); }); });
{ double r_12895 = 0.0;
for (; (r_12895 < 5.0); (r_12895 = (r_12895 + 1.0))) {
{
Value at14_12896 = ({ Value t19302 = get(S37_12892, NM(0), SITE(12451)); add(t19302, ({ const Value t19300 = S37_12892; ({ const Value t19301[] = {Value((-2.5)), Value(2.5)}; invoke(t19300, NM(97), SITE(12452), t19301, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t19303 = S37_12892; ({ Arr* t19304 = array(1); spread(t19304, ({ const Value t19305 = l_12893; ({ const Value t19306[] = {Value(function(w1237, "", 2, {at14_12896, S37_12892}, 2))}; invoke(t19305, NM(41), SITE(12453), t19306, uint32_t(1)); }); })); const Value t19304r = invoke(t19303, NM(240), SITE(12454), t19304->a, uint32_t(t19304->n)); keep(t19304); t19304r; }); })});
if (truthy(({ const Value t19307 = S37_12892; ({ const Value t19308[] = {Value(0.5)}; invoke(t19307, NM(584), SITE(12455), t19308, uint32_t(1)); }); }))) {
(void)({ const Value t19309 = S37_12892; ({ const Value t19310[] = {TX(948), Value((-21.0)), element(l_12893, Jmod(r_12895, 3.0))}; invoke(t19309, NM(882), SITE(12456), t19310, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t19311 = S37_12892; ({ const Value t19312[] = {({ const Value t19313 = element(l_12893, Jmod(r_12895, 3.0)); ({ const Value t19314[] = {TX(940), Value(1.4)}; invoke(t19313, NM(902), SITE(12457), t19314, uint32_t(2)); }); }), ({ const Value t19315 = element(l_12893, Jmod((r_12895 + 1.0), 3.0)); ({ const Value t19316[] = {TX(721), Value(1.4)}; invoke(t19315, NM(902), SITE(12458), t19316, uint32_t(2)); }); })}; invoke(t19311, NM(240), SITE(12459), t19312, uint32_t(2)); }); })});
}
} }
Value m3_12894 = ({ const Value t19317 = S37_12892; ({ const Value t19318[] = {TX(876), TX(35)}; invoke(t19317, NM(900), SITE(12460), t19318, uint32_t(2)); }); });
(void)({ const Value t19319 = TX(949); set(m3_12894, NM(95), t19319, SITE(12461)); t19319; });
(void)({ const Value t19320 = m3_12894; ({ const Value t19321[] = {TX(1043), Value((-24.0))}; invoke(t19320, NM(947), SITE(12462), t19321, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19322 = m3_12894; ({ const Value t19323[] = {Value((num(get(S37_12892, NM(0), SITE(12463))) - 4.0)), get(S37_12892, NM(88), SITE(12464))}; invoke(t19322, NM(898), SITE(12465), t19323, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19324 = m3_12894; ({ const Value t19325[] = {TX(949), Value(1.6)}; invoke(t19324, NM(902), SITE(12466), t19325, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19326 = S37_12892; ({ Arr* t19327 = array(2); t19327->push(({ const Value t19328 = m3_12894; ({ const Value t19329[] = {Value((-1.0))}; invoke(t19328, NM(904), SITE(12467), t19329, uint32_t(1)); }); })); spread(t19327, ({ const Value t19330 = l_12893; ({ const Value t19331[] = {Value(function(w1238, "", 1, {}, 2))}; invoke(t19330, NM(41), SITE(12468), t19331, uint32_t(1)); }); })); const Value t19327r = invoke(t19326, NM(240), SITE(12469), t19327->a, uint32_t(t19327->n)); keep(t19327); t19327r; }); })});
co_return undefined;
}
Value w1236(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1236(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31488
static Sleeper g1246(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_12922 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_12920 = c.fn->held_()[1]; const Value b_12921 = c.fn->held_()[2];  
while (truthy(on13_12922->v)) {
{
(void)({ const Value t19525 = l_12920; ({ const Value t19526[] = {Value(function(w1247, "", 2, {b_12921}, 2))}; invoke(t19525, NM(12), SITE(12597), t19526, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1246(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1246(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31964
static Sleeper g1290(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13087 = c[0]; 
Value r_13088 = ({ const Value t20500 = S37_13087; ({ const Value t20501[] = {TX(1267), Value((num(element(get(S37_13087, NM(296), SITE(13246)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(261), {Value(1.0), TX(1268)})}; invoke(t20500, NM(907), SITE(13247), t20501, uint32_t(4)); }); });
for (Walk t20502(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t20502.next();) { Value x_13089 = t20502.now();
{
if ((less(x_13089, element(get(S37_13087, NM(296), SITE(13248)), 0.0), 0) || less(x_13089, element(get(S37_13087, NM(296), SITE(13249)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t20503 = S37_13087; ({ const Value t20504[] = {r_13088, Value((num(x_13089) - 0.3)), Value(0.9)}; invoke(t20503, NM(949), SITE(13250), t20504, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20505 = S37_13087; ({ const Value t20506[] = {Value(1.4)}; invoke(t20505, NM(835), SITE(13251), t20506, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20507 = S37_13087; ({ const Value t20508[] = {r_13088, add(x_13089, Value(0.3)), Value(0.4)}; invoke(t20507, NM(949), SITE(13252), t20508, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20509 = S37_13087; ({ const Value t20510[] = {Value(2.2)}; invoke(t20509, NM(835), SITE(13253), t20510, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t20511 = S37_13087; ({ const Value t20512[] = {r_13088, Value((G.BIN_946 + 0.2)), Value(0.9)}; invoke(t20511, NM(949), SITE(13254), t20512, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20513 = S37_13087; ({ const Value t20514[] = {Value(2.6)}; invoke(t20513, NM(835), SITE(13255), t20514, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20515 = S37_13087; ({ const Value t20516[] = {r_13088, add(element(get(S37_13087, NM(296), SITE(13256)), 1.0), Value(2.0)), Value(1.2)}; invoke(t20515, NM(949), SITE(13257), t20516, uint32_t(3)); }); })});
(void)({ const bool t20517 = true; set(r_13088, NM(908), Value(t20517), SITE(13258)); t20517; });
co_return undefined;
}
Value w1290(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1290(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35270
Value w1445(const Call& c) { (void)c;     Value e_13623 = c[0]; 
return ({ const Value t23080 = ({ const Value t23078 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_13623))))); ({ const Value t23079[] = {Value(16.0)}; invoke(t23078, NM(966), SITE(14974), t23079, uint32_t(1)); }); }); ({ const Value t23081[] = {Value(2.0), TX(33)}; invoke(t23080, NM(967), SITE(14975), t23081, uint32_t(2)); }); });
}
// function 36730
Value w1466(const Call& c) { (void)c;   const Value C4_13690 = c.fn->held_()[0]; const Value c2_13681 = c.fn->held_()[1]; const Value q2_13687 = c.fn->held_()[2];   
(void)({ const Value t23474 = get(C4_13690, NM(166), SITE(15364)); set(c2_13681, NM(49), t23474, SITE(15365)); t23474; });
(void)({ const Value t23475 = c2_13681; ({ const Value t23476[] = {get(q2_13687, NM(76), SITE(15366))}; invoke(t23475, NM(143), SITE(15367), t23476, uint32_t(1)); }); });
return undefined;
}
// function 41542
Value w1545(const Call& c) { (void)c;     Value t_14547 = c[0]; 
return ({ const Value t25072 = t_14547; invoke(t25072, NM(1037), SITE(16429), nullptr, uint32_t(0)); });
}
// function 41852
Value w1584(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14692 = c.fn->held_()[0];  Value f3_14737 = c[0]; 
Value P14_14738 = construct(G.Points_1084, nullptr, uint32_t(0));
(void)f1524(P14_14738, get(f3_14737, NM(210), SITE(16629)), ax2_14692, undefined);
return ({ Obj* t25393 = object(2); copyInto(t25393, f3_14737); t25393->put(NM(213), get(P14_14738, NM(240), SITE(16630))); Value{t25393}; });
}
// billow 43873
static Sleeper g1653(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_15211 = c[0]; Value h4_15212 = c[1]; Value seed2_15213 = c[2]; Value ph_15214 = c[3]; Value roots_15215 = c[4]; Value t27054 = c[5]; if (t27054.undef()) t27054 = Value(object()); const Value t27055 = t27054; needObject(t27055); Value t27056 = get(t27055, NM(922), SITE(17888)); if (t27056.undef()) t27056 = Value(3.0); Value gen_15216 = t27056; Value t27057 = get(t27055, NM(1113), SITE(17889)); if (t27057.undef()) t27057 = Value(7.0); Value kids2_15217 = t27057; Value t27058 = get(t27055, NM(1114), SITE(17890)); if (t27058.undef()) t27058 = Value(0.01); Value small9_15218 = t27058; Value t27059 = get(t27055, NM(1115), SITE(17891)); if (t27059.undef()) t27059 = Value(1.0); Value warp_15219 = t27059; Value t27060 = get(t27055, NM(173), SITE(17892)); if (t27060.undef()) t27060 = Value(0.06); Value foot7_15220 = t27060; Value t27061 = get(t27055, NM(737), SITE(17893)); if (t27061.undef()) t27061 = null; Value calm2_15221 = t27061; Value t27062 = get(t27055, NM(59), SITE(17894)); if (t27062.undef()) t27062 = Value(1.0); Value soft9_15222 = t27062; 
double n3_15223 = (num(w_15211) * num(h4_15212)); double W8_15224 = (num(w_15211) / num(h4_15212)); Value S37_15225 = ({ const Value t27064 = ({ const Value t27063[] = {Value(n3_15223)}; construct(global(NM(490), SITE(17895)), t27063, uint32_t(1)); }); ({ const Value t27065[] = {Value((-1.0))}; invoke(t27064, NM(143), SITE(17896), t27065, uint32_t(1)); }); }); Value Z6_15226 = ({ const Value t27066[] = {Value(n3_15223)}; construct(global(NM(490), SITE(17897)), t27066, uint32_t(1)); }); Value wx_15227 = ({ const Value t27067[] = {Value(n3_15223)}; construct(global(NM(490), SITE(17898)), t27067, uint32_t(1)); }); Value wy_15228 = ({ const Value t27068[] = {Value(n3_15223)}; construct(global(NM(490), SITE(17899)), t27068, uint32_t(1)); }); Value ox_15229 = ({ const Value t27069[] = {seed2_15213, Value(1.0)}; call(G.hash_29, undefined, t27069, uint32_t(2)); }); Value oy_15230 = ({ Value t27071 = ({ const Value t27070[] = {seed2_15213, Value(2.0)}; call(G.hash_29, undefined, t27070, uint32_t(2)); }); add(t27071, Value((num(ph_15214) * 0.01))); }); Value r_15231 = ({ const Value t27072[] = {seed2_15213, Value(31.0)}; call(G.dice3_1225, undefined, t27072, uint32_t(2)); });
{ double j_15240 = 0.0;
for (; less(Value(j_15240), h4_15212, 0); (j_15240 = (j_15240 + 1.0))) {
{
double y_15241 = (1.0 - ((j_15240 + 0.5) / num(h4_15212)));
{ double i_15242 = 0.0;
for (; less(Value(i_15242), w_15211, 0); (i_15242 = (i_15242 + 1.0))) {
{
double x_15243 = ((i_15242 + 0.5) / num(h4_15212)); Value a2_15244 = ({ const Value t27075[] = {add(Value((x_15243 * 0.8)), ox_15229), add(Value((y_15241 * 0.8)), oy_15230)}; call(G.fb_1219, undefined, t27075, uint32_t(2)); }); Value b_15245 = ({ const Value t27076[] = {add(add(Value((x_15243 * 0.8)), oy_15230), Value(0.37)), add(Value((y_15241 * 0.8)), ox_15229)}; call(G.fb_1219, undefined, t27076, uint32_t(2)); }); Value c2_15246 = ({ const Value t27077[] = {add(Value((x_15243 * 2.6)), oy_15230), add(Value((y_15241 * 2.6)), ox_15229)}; call(G.fb_1219, undefined, t27077, uint32_t(2)); });
(void)({ double t27081 = ({ double t27079 = (j_15240 * num(w_15211)); (t27079 + i_15242); }); ({ const double t27080 = (x_15243 + (num(warp_15219) * ({ double t27078 = (0.05 * num(a2_15244)); (t27078 + (0.012 * num(c2_15246))); }))); put(wx_15227, Value(t27081), Value(t27080)); t27080; }); });
(void)({ double t27085 = ({ double t27083 = (j_15240 * num(w_15211)); (t27083 + i_15242); }); ({ const double t27084 = (y_15241 + (num(warp_15219) * ({ double t27082 = (0.04 * num(b_15245)); (t27082 - (0.01 * num(c2_15246))); }))); put(wy_15228, Value(t27085), Value(t27084)); t27084; }); });
}
} }
(void)(co_await Rest{Value((num(w_15211) * 0.3))});
}
} }
Value level2_15232 = roots_15215; Value all6_15233 = ({ const Value t27086 = roots_15215; invoke(t27086, NM(197), SITE(17900), nullptr, uint32_t(0)); });
{ double g_15247 = 1.0;
for (; less(Value(g_15247), gen_15216, 0); (g_15247 = (g_15247 + 1.0))) {
{
Value next3_15248 = Value(array());
for (Walk t27088(level2_15232); t27088.next();) { const Value t27089 = listOf(t27088.now()); Value x_15249 = element(t27089, 0.0); Value y_15250 = element(t27089, 1.0); Value z_15251 = element(t27089, 2.0); Value R3_15252 = element(t27089, 3.0);
{
Value c2_15253 = (truthy(calm2_15221) ? ({ const Value t27090[] = {x_15249, y_15250}; call(calm2_15221, undefined, t27090, uint32_t(2)); }) : Value(0.0)); double m3_15254 = Jround((num(kids2_15217) * ((g_15247 == 1.0) ? 1.0 : 0.8)));
{ double k_15255 = 0.0;
for (; (k_15255 < m3_15254); (k_15255 = (k_15255 + 1.0))) {
{
Value a2_15256 = ({ Value t27095 = ({ const Value t27092[] = {Value(0.0), Value(G.TAU22_1209)}; call(r_15231, undefined, t27092, uint32_t(2)); }); add(t27095, Value(({ double t27094 = (num(ph_15214) * 0.03); (t27094 * num(({ const Value t27093[] = {Value((-1.0)), Value(1.0)}; call(r_15231, undefined, t27093, uint32_t(2)); }))); }))); }); double q2_15257 = std::sqrt(num(({ const Value t27096[] = {Value(0.05), Value(1.0)}; call(r_15231, undefined, t27096, uint32_t(2)); }))); double up6_15258 = std::sin(num(a2_15256)); double size2_15259 = (num(R3_15252) * num(({ const Value t27097[] = {Value(0.3), Value(0.6)}; call(r_15231, undefined, t27097, uint32_t(2)); }))); double far6_15260 = (0.8 + (0.1 * num(({ const Value t27098[] = {Value((-1.0)), Value(1.0)}; call(r_15231, undefined, t27098, uint32_t(2)); })))); Value keep4_15261 = call(r_15231, undefined, nullptr, uint32_t(0));
if (((((up6_15258 < (-0.2)) && less(keep4_15261, Value(0.6), 0)) || less(keep4_15261, Value((num(c2_15253) * 0.8)), 0)) || less(Value(size2_15259), small9_15218, 0))) {
continue;
}
Value Y_15262 = add(y_15250, Value((((num(R3_15252) * far6_15260) * q2_15257) * up6_15258)));
if (less(Y_15262, Value((num(foot7_15220) - (size2_15259 * 0.4))), 0)) {
continue;
}
(void)({ const Value t27099 = next3_15248; ({ const Value t27100[] = {listed({add(x_15249, Value((((num(R3_15252) * far6_15260) * q2_15257) * std::cos(num(a2_15256))))), Y_15262, add(z_15251, Value(((num(R3_15252) * far6_15260) * std::sqrt((1.0 - ((q2_15257 * q2_15257) * 0.96)))))), Value(size2_15259)})}; invoke(t27099, NM(5), SITE(17901), t27100, uint32_t(1)); }); });
}
} }
}
}
for (Walk t27101(next3_15248); t27101.next();) { Value q2_15263 = t27101.now();
(void)({ const Value t27102 = all6_15233; ({ const Value t27103[] = {q2_15263}; invoke(t27102, NM(5), SITE(17902), t27103, uint32_t(1)); }); });
}
(void)(level2_15232 = next3_15248);
}
} }
double done2_15234 = 0.0;
for (Walk t27104(all6_15233); t27104.next();) { const Value t27105 = listOf(t27104.now()); Value cx_15264 = element(t27105, 0.0); Value cy_15265 = element(t27105, 1.0); Value cz_15266 = element(t27105, 2.0); Value R3_15267 = element(t27105, 3.0);
{
Value m3_15268 = add(add(R3_15267, Value((0.05 * num(warp_15219)))), Value(0.02)); double i0_15269 = Jmax(0.0, std::floor(((num(cx_15264) - num(m3_15268)) * num(h4_15212)))); double i1_15270 = ({ double t27106 = (num(w_15211) - 1.0); Jmin(t27106, std::ceil((num(add(cx_15264, m3_15268)) * num(h4_15212)))); }); double j0_15271 = Jmax(0.0, std::floor((((1.0 - num(cy_15265)) - num(m3_15268)) * num(h4_15212)))); double j1_15272 = ({ double t27107 = (num(h4_15212) - 1.0); Jmin(t27107, std::ceil((num(add(Value((1.0 - num(cy_15265))), m3_15268)) * num(h4_15212)))); }); double R22_15273 = (num(R3_15267) * num(R3_15267)); double lim9_15274 = Jpow(num(add(R3_15267, Value(0.03))), 2.0); double kz_15275 = (num(R3_15267) * 0.24); double ks_15276 = (0.006 + (num(R3_15267) * 0.05));
{ double j_15277 = j0_15271;
for (; (j_15277 <= j1_15272); (j_15277 = (j_15277 + 1.0))) {
{
{ double o_15278 = ((j_15277 * num(w_15211)) + i0_15269); double e_15279 = ((j_15277 * num(w_15211)) + i1_15270);
for (; (o_15278 <= e_15279); (o_15278 = (o_15278 + 1.0))) {
{
double dx_15280 = (num(element(wx_15227, o_15278)) - num(cx_15264)); double dy_15281 = (num(element(wy_15228, o_15278)) - num(cy_15265)); double d2_15282 = ((dx_15280 * dx_15280) + (dy_15281 * dy_15281));
if ((d2_15282 > lim9_15274)) {
continue;
}
double s2_15283 = (num(R3_15267) - std::sqrt(d2_15282));
(void)({ double t27112 = o_15278; ({ const Value t27111 = (less(element(S37_15225, o_15278), Value((s2_15283 - ks_15276)), 0) ? Value(s2_15283) : (less(element(S37_15225, o_15278), Value((s2_15283 + ks_15276)), 1) ? element(S37_15225, o_15278) : ({ const Value t27110[] = {Value(s2_15283), element(S37_15225, o_15278), Value(ks_15276)}; call(G.join_1226, undefined, t27110, uint32_t(3)); }))); put(S37_15225, Value(t27112), t27111); t27111; }); });
if ((d2_15282 < R22_15273)) {
{
Value z_15284 = add(cz_15266, Value(std::sqrt((R22_15273 - d2_15282))));
(void)({ double t27117 = o_15278; ({ const Value t27116 = (({ Value t27115 = element(Z6_15226, o_15278); less(t27115, Value((num(z_15284) - kz_15275)), 0); }) ? z_15284 : (({ Value t27114 = element(Z6_15226, o_15278); less(t27114, add(z_15284, Value(kz_15275)), 1); }) ? element(Z6_15226, o_15278) : ({ const Value t27113[] = {z_15284, element(Z6_15226, o_15278), Value(kz_15275)}; call(G.join_1226, undefined, t27113, uint32_t(3)); }))); put(Z6_15226, Value(t27117), t27116); t27116; }); });
}
}
}
} }
if (((done2_15234 = (done2_15234 + ((i1_15270 - i0_15269) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_15234)});
(void)(done2_15234 = 0.0);
}
}
}
} }
}
}
Value C4_15235 = ({ const Value t27118[] = {Value(n3_15223)}; construct(global(NM(490), SITE(17903)), t27118, uint32_t(1)); }); Value box10_15236 = Value(function(w1654, "box10", 1, {Value(n3_15223), h4_15212, w_15211, S37_15225, Z6_15226}, 0));
Value B0_15237 = (co_await Each{({ const Value t27119[] = {Value(Jmax(3.0, Jround((num(h4_15212) * 0.075))))}; call(box10_15236, undefined, t27119, uint32_t(1)); })}); Value B1_15238 = (co_await Each{({ const Value t27120[] = {Value(Jmax(2.0, Jround((num(h4_15212) * 0.026))))}; call(box10_15236, undefined, t27120, uint32_t(1)); })}); Value B25_15239 = (co_await Each{({ const Value t27121[] = {Value(Jmax(1.0, Jround((num(h4_15212) * 0.009))))}; call(box10_15236, undefined, t27121, uint32_t(1)); })});
{ double o_15303 = 0.0;
for (; (o_15303 < n3_15223); (o_15303 = (o_15303 + 1.0))) {
{
if (!truthy(element(B1_15238, o_15303))) {
(void)({ double t27124 = o_15303; ({ const Value t27123 = element(B0_15237, o_15303); put(B1_15238, Value(t27124), t27123); t27123; }); });
}
if (!truthy(element(B25_15239, o_15303))) {
(void)({ double t27126 = o_15303; ({ const Value t27125 = element(B1_15238, o_15303); put(B25_15239, Value(t27126), t27125); t27125; }); });
}
Value z_15304 = (less(element(S37_15225, o_15303), Value(0.0), 1) ? element(Z6_15226, o_15303) : element(B25_15239, o_15303));
(void)({ double t27132 = o_15303; ({ const Value t27131 = ({ const Value t27127[] = {Value(({ double t27130 = (1.25 * ({ Value t27128 = element(B0_15237, o_15303); (num(t27128) - num(element(B1_15238, o_15303))); })); (t27130 + (1.5 * ({ Value t27129 = element(B1_15238, o_15303); (num(t27129) - num(element(B25_15239, o_15303))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp_25, undefined, t27127, uint32_t(3)); }); put(C4_15235, Value(t27132), t27131); t27131; }); });
(void)({ double t27141 = o_15303; ({ const Value t27140 = ({ Value t27139 = ({ Value t27137 = ({ Value t27134 = element(B0_15237, o_15303); add(t27134, Value((0.8 * ({ Value t27133 = element(B1_15238, o_15303); (num(t27133) - num(element(B0_15237, o_15303))); })))); }); add(t27137, Value(({ double t27136 = (num(soft9_15222) * 0.42); (t27136 * ({ Value t27135 = element(B25_15239, o_15303); (num(t27135) - num(element(B1_15238, o_15303))); })); }))); }); add(t27139, Value(({ double t27138 = (num(soft9_15222) * 0.05); (t27138 * (num(z_15304) - num(element(B25_15239, o_15303)))); }))); }); put(Z6_15226, Value(t27141), t27140); t27140; }); });
}
} }
(void)(co_await Rest{Value((num(w_15211) * 4.0))});
co_return made(SHAPE(305), {S37_15225, Z6_15226, C4_15235});
}
Value w1653(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1653(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// f3 44428
Value w1661(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_15416 = c.fn->held_()[0]; const Value t1_15417 = c.fn->held_()[1]; const double W8_15400 = num(c.fn->held_()[2]); const Value size2_15419 = c.fn->held_()[3]; const Value q2_15415 = c.fn->held_()[4]; const Value wide4_15418 = c.fn->held_()[5]; const Value seed2_15396 = c.fn->held_()[6]; const Value ends4_15420 = c.fn->held_()[7]; const Value p_15398 = c.fn->held_()[8];  Value x_15421 = c[0]; Value y_15422 = c[1]; 
double t_15423 = Jmax(0.02, num(({ const Value t27374[] = {t0_15416, t1_15417, y_15422}; call(G.mix_26, undefined, t27374, uint32_t(3)); }))); double Z6_15424 = (1.0 / t_15423); double u_15425 = (((num(x_15421) / W8_15400) * 2.0) - 1.0); Value lod_15426 = ({ const Value t27375[] = {Value((t_15423 * num(size2_15419))), Value(0.05), Value(0.2)}; call(G.ease_28, undefined, t27375, uint32_t(3)); });
(void)({ const Value t27376[] = {Value((((u_15425 * num(wide4_15418)) * Z6_15424) * num(size2_15419))), Value((Z6_15424 * num(size2_15419))), lod_15426}; call(q2_15415, undefined, t27376, uint32_t(3)); });
double e_15427 = ({ double t27385 = ({ double t27382 = (1.0 - num(({ const Value t27377[] = {Value((std::fabs(u_15425) + (0.22 * num(({ const Value t27378[] = {Value(({ double t27379 = (num(x_15421) * 0.16); (t27379 + (num(seed2_15396) * 0.137)); })), Value(((num(y_15422) * 0.22) + 0.5))}; call(G.fb_1219, undefined, t27378, uint32_t(2)); }))))), Value((1.0 - (num(ends4_15420) * 3.0))), Value(0.97)}; call(G.ease_28, undefined, t27377, uint32_t(3)); }))); (t27382 * num(({ const Value t27380[] = {y_15422, Value((-0.02)), ({ const Value t27381 = get(p_15398, NM(429), SITE(17926)); !t27381.none() ? t27381 : Value(0.22); })}; call(G.ease_28, undefined, t27380, uint32_t(3)); }))); }); (t27385 * (1.0 - num(({ const Value t27383[] = {y_15422, ({ const Value t27384 = get(p_15398, NM(407), SITE(17927)); !t27384.none() ? t27384 : Value(0.86); }), Value(1.02)}; call(G.ease_28, undefined, t27383, uint32_t(3)); })))); });
(void)(G.A_1221 = Value((num(({ const Value t27386[] = {Value(({ double t27387 = (num(G.A_1221) * ((1.25 * e_15427) - (0.25 * (1.0 - e_15427)))); (t27387 - ((0.35 * (1.0 - e_15427)) * (1.0 - num(G.A_1221)))); }))}; call(G.clamp_25, undefined, t27386, uint32_t(1)); })) * Jmin(1.0, (e_15427 * 4.0)))));
return undefined;
}
// h4 45419
Value f1684(double q2_15919, Value H6_15788, Value r_15882, double I2_15898) { Globals& G = *now_; 
return ({ const Value t28285[] = {get(H6_15788, NM(86), SITE(18450)), Value(((3200.0 + (num(get(r_15882, NM(1167), SITE(18451))) * 16.0)) + q2_15919)), Value(I2_15898)}; call(G.hash_29, undefined, t28285, uint32_t(3)); });
}
// function 48933
Value w1725(const Call& c) { Globals& G = *now_; (void)c;     Value p2_16223 = c[0]; 
return ({ const Value t28864[] = {p2_16223, Value(0.052)}; call(G.spud_1409, undefined, t28864, uint32_t(2)); });
}
// function 49315
Value w1742(const Call& c) { (void)c;   const Value c2_16291 = c.fn->held_()[0]; const Value Yb_16331 = c.fn->held_()[1];  Value p_16334 = c[0]; Value i_16335 = c[1]; 
return ({ const Value t29354 = c2_16291; const Value t29355 = element(t29354, (truthy(i_16335) ? TX(89) : TX(90))); ({ const Value t29356[] = {element(p_16334, 0.0), ({ const Value t29357[] = {p_16334}; call(Yb_16331, undefined, t29357, uint32_t(1)); })}; call(t29355, t29354, t29356, uint32_t(2)); }); });
}
// fill 49588
Value f1773(Value col_16588, double al_16589, Value fn_16590, Value c2_16522, Value l_16555, Value css11_16523, Value tone3_16540, Value z_16519) { Globals& G = *now_; 
if ((al_16589 < 0.015)) {
return undefined;
}
(void)({ const Value t29589 = c2_16522; invoke(t29589, NM(141), SITE(19160), nullptr, uint32_t(0)); });
for (Walk t29590(l_16555); t29590.next();) { Value q2_16591 = t29590.now();
(void)({ Arr* t29591 = array(1); spread(t29591, q2_16591); const Value t29591r = call(fn_16590, undefined, t29591->a, uint32_t(t29591->n)); keep(t29591); t29591r; });
}
(void)({ const Value t29595 = ({ const Value t29592[] = {({ const Value t29593[] = {z_16519, col_16588}; call(tone3_16540, undefined, t29593, uint32_t(2)); }), ({ const Value t29594[] = {Value(al_16589)}; call(G.clamp_25, undefined, t29594, uint32_t(1)); })}; call(css11_16523, undefined, t29592, uint32_t(2)); }); set(c2_16522, NM(49), t29595, SITE(19161)); t29595; });
(void)({ const Value t29596 = c2_16522; invoke(t29596, NM(143), SITE(19162), nullptr, uint32_t(0)); });
return undefined;
}
// function 54937
Value w2102(const Call& c) { (void)c;   const double X_19306 = num(c.fn->held_()[0]);  Value i_19321 = c[0]; 
return Value((((equal(get(i_19321, NM(9), SITE(23351)), TX(44)) || equal(get(i_19321, NM(9), SITE(23352)), TX(46))) && less(Value(X_19306), get(i_19321, NM(64), SITE(23353)), 1)) && less(Value(X_19306), get(i_19321, NM(65), SITE(23354)), 0)));
}
// dim10 55261
Value f2125(Value q2_19497, double kin4_19482, Box* tone3_17811, Value z_19478, Box* L2_17771, Value o_19477, Box* ground4_17804, Box* airy2_17809, Value st4_17717, Box* here3_17742) { Globals& G = *now_; 
Value p_19498 = ({ const Value t37107[] = {({ const Value t37108[] = {Value(kin4_19482), ({ Value t37112 = (less(z_19478, Value(52.0), 1) ? z_19478 : Value(0.0)); f2174(t37112, ({ const Value t37109 = L2_17771->v; ({ const Value t37110[] = {({ const Value t37111[] = {q2_19497}; call(G.hex3_1466, undefined, t37111, uint32_t(1)); })}; invoke(t37109, NM(237), SITE(23750), t37110, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742); }), ({ const Value t37113[] = {q2_19497}; call(G.hex3_1466, undefined, t37113, uint32_t(1)); })}; call(G.den_1530, undefined, t37108, uint32_t(3)); }), G.BLACK7_1546, Value((less(z_19478, Value(52.0), 1) ? 0.15 : (truthy(get(o_19477, NM(1438), SITE(23751))) ? 0.1 : 0.24)))}; call(G.mixc_1468, undefined, t37107, uint32_t(3)); });
return (truthy(({ const Value t37118 = get(o_19477, NM(288), SITE(23754)); !truthy(t37118) ? t37118 : Value(less(get(L2_17771->v, NM(189), SITE(23755)), Value(0.01), 1)); })) ? ({ const Value t37114[] = {p_19498, ({ const Value t37115[] = {({ const Value t37116[] = {q2_19497}; call(G.hex3_1466, undefined, t37116, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_919, undefined, t37115, uint32_t(2)); }), Value(({ double t37117 = (0.75 * num(get(o_19477, NM(288), SITE(23752)))); (t37117 * num(get(L2_17771->v, NM(189), SITE(23753)))); }))}; call(G.mixc_1468, undefined, t37114, uint32_t(3)); }) : p_19498);
}
// paved3 55445
bool f2145(double X_19595, bool town2_19571, Value open__19572, Box* stop2_17858) { 
return (town2_19571 && !truthy(({ const Value t37657 = open__19572; !truthy(t37657) ? t37657 : Value(less(Value(std::fabs((X_19595 - num(get(stop2_17858->v, NM(64), SITE(24040)))))), open__19572, 0)); })));
}
// chimney2 59002
Value f2323(Value K_20530, Value x_20531, Value y_20532, double w_20533, double h4_20534, Value o_20535) { Globals& G = *now_; 
const Value t38984 = K_20530; needObject(t38984); Value c2_20536 = get(t38984, NM(110), SITE(25002)); Value L2_20537 = get(t38984, NM(154), SITE(25003)); Value css11_20538 = get(t38984, NM(198), SITE(25004)); Value mixc14_20539 = get(t38984, NM(199), SITE(25005)); Value l_20541 = ({ Value t38985 = G.PROFILE_1755; element(t38985, get(o_20535, NM(9), SITE(25006))); }); Value z_20542 = get(o_20535, NM(88), SITE(25007)); Value d_20543 = get(o_20535, NM(230), SITE(25008)); Value face4_20544 = get(o_20535, NM(625), SITE(25009)); Value glowK_20546 = get(o_20535, NM(288), SITE(25010)); Value Q_20549 = ({ const Value t38986 = l_20541; ({ const Value t38987[] = {Value(function(w2328, "", 2, {x_20531, Value(w_20533), y_20532, Value(h4_20534), o_20535}, 2))}; invoke(t38986, NM(41), SITE(25011), t38987, uint32_t(1)); }); });

(void)({ const Value t38988 = c2_20536; invoke(t38988, NM(54), SITE(25012), nullptr, uint32_t(0)); });
(void)f2329(c2_20536, Q_20549, o_20535, y_20532);
(void)({ const Value t38990 = ({ const Value t38989[] = {f2326(face4_20544, mixc14_20539, L2_20537, glowK_20546, K_20530, z_20542)}; call(css11_20538, undefined, t38989, uint32_t(1)); }); set(c2_20536, NM(49), t38990, SITE(25013)); t38990; });
(void)({ const Value t38991 = c2_20536; invoke(t38991, NM(143), SITE(25014), nullptr, uint32_t(0)); });
(void)({ const Value t38992 = c2_20536; invoke(t38992, NM(262), SITE(25015), nullptr, uint32_t(0)); });
Value X02_20551 = element(element(Q_20549, 0.0), 0.0); double W8_20552 = (num(element(({ const Value t38993 = Q_20549; ({ const Value t38994[] = {Value((-1.0))}; invoke(t38993, NM(6), SITE(25016), t38994, uint32_t(1)); }); }), 0.0)) - num(X02_20551)); double foot7_20553 = (equal(get(o_20535, NM(9), SITE(25017)), TX(1867)) ? 0.48 : 0.44);
(void)({ const Value t38996 = ({ const Value t38995[] = {f2326(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc14_20539, L2_20537, glowK_20546, K_20530, z_20542)}; call(css11_20538, undefined, t38995, uint32_t(1)); }); set(c2_20536, NM(49), t38996, SITE(25018)); t38996; });
(void)({ const Value t38997 = c2_20536; invoke(t38997, NM(141), SITE(25019), nullptr, uint32_t(0)); });
(void)({ const Value t38998 = c2_20536; ({ const Value t38999[] = {X02_20551, add(y_20532, Value(6.0))}; invoke(t38998, NM(148), SITE(25020), t38999, uint32_t(2)); }); });
(void)({ const Value t39000 = c2_20536; ({ const Value t39001[] = {X02_20551, Value((num(y_20532) - ((h4_20534 * foot7_20553) * 0.9)))}; invoke(t39000, NM(147), SITE(25021), t39001, uint32_t(2)); }); });
double n3_20554 = 14.0;
{ double i_20570 = 0.0;
for (; (i_20570 <= n3_20554); (i_20570 = (i_20570 + 1.0))) {
(void)({ const Value t39003 = c2_20536; ({ const Value t39004[] = {add(X02_20551, Value(((W8_20552 * i_20570) / n3_20554))), Value((num(y_20532) - (h4_20534 * ((foot7_20553 - 0.03) + (0.07 * num(({ const Value t39005[] = {get(o_20535, NM(86), SITE(25022)), Value((60.0 + i_20570))}; call(G.hash_29, undefined, t39005, uint32_t(2)); })))))))}; invoke(t39003, NM(147), SITE(25023), t39004, uint32_t(2)); }); });
} }
(void)({ const Value t39006 = c2_20536; ({ const Value t39007[] = {add(X02_20551, Value(W8_20552)), add(y_20532, Value(6.0))}; invoke(t39006, NM(147), SITE(25024), t39007, uint32_t(2)); }); });
(void)({ const Value t39008 = c2_20536; invoke(t39008, NM(143), SITE(25025), nullptr, uint32_t(0)); });
(void)({ const Value t39009 = c2_20536; invoke(t39009, NM(141), SITE(25026), nullptr, uint32_t(0)); });
{ double i_20571 = 0.0;
for (; (i_20571 < 4.0); (i_20571 = (i_20571 + 1.0))) {
{
double b_20572 = (foot7_20553 * ({ double t39011 = (0.2 + (0.2 * i_20571)); (t39011 + (0.06 * num(f2324((70.0 + i_20571), o_20535)))); }));
(void)({ const Value t39012 = c2_20536; ({ const Value t39013[] = {X02_20551, Value((num(y_20532) - (h4_20534 * b_20572)))}; invoke(t39012, NM(148), SITE(25027), t39013, uint32_t(2)); }); });
{ double e_20573 = 1.0;
for (; (e_20573 <= 9.0); (e_20573 = (e_20573 + 1.0))) {
(void)({ const Value t39015 = c2_20536; ({ const Value t39016[] = {add(X02_20551, Value(((W8_20552 * e_20573) / 9.0))), Value((num(y_20532) - (h4_20534 * (b_20572 + (0.016 * (num(({ const Value t39017[] = {get(o_20535, NM(86), SITE(25028)), Value((80.0 + i_20571)), Value(e_20573)}; call(G.hash_29, undefined, t39017, uint32_t(3)); })) - 0.5))))))}; invoke(t39015, NM(147), SITE(25029), t39016, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t39019 = ({ const Value t39018[] = {f2326(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc14_20539, L2_20537, glowK_20546, K_20530, z_20542), Value(0.55)}; call(css11_20538, undefined, t39018, uint32_t(2)); }); set(c2_20536, NM(140), t39019, SITE(25030)); t39019; });
(void)({ const double t39020 = Jmax(0.7, (h4_20534 * 0.016)); set(c2_20536, NM(144), Value(t39020), SITE(25031)); t39020; });
(void)({ const Value t39021 = c2_20536; invoke(t39021, NM(145), SITE(25032), nullptr, uint32_t(0)); });
(void)({ const Value t39022 = c2_20536; invoke(t39022, NM(141), SITE(25033), nullptr, uint32_t(0)); });
{ double i_20574 = 0.0;
for (; (i_20574 < 3.0); (i_20574 = (i_20574 + 1.0))) {
(void)({ const Value t39024 = c2_20536; ({ const Value t39025[] = {X02_20551, Value((num(y_20532) - (h4_20534 * ({ double t39026 = (0.6 + (0.13 * i_20574)); (t39026 + (0.05 * num(f2324((90.0 + i_20574), o_20535)))); })))), Value(W8_20552), Value(Jmax(0.6, (h4_20534 * 0.018)))}; invoke(t39024, NM(235), SITE(25034), t39025, uint32_t(4)); }); });
} }
(void)({ const Value t39027 = c2_20536; ({ const Value t39028[] = {X02_20551, Value((num(y_20532) - (h4_20534 * 1.02))), Value(W8_20552), Value((h4_20534 * 0.075))}; invoke(t39027, NM(235), SITE(25035), t39028, uint32_t(4)); }); });
(void)({ const Value t39030 = ({ const Value t39029[] = {f2326(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc14_20539, L2_20537, glowK_20546, K_20530, z_20542), Value(0.5)}; call(css11_20538, undefined, t39029, uint32_t(2)); }); set(c2_20536, NM(49), t39030, SITE(25036)); t39030; });
(void)({ const Value t39031 = c2_20536; invoke(t39031, NM(143), SITE(25037), nullptr, uint32_t(0)); });
Value shade8_20555 = f2326(({ const Value t39032[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face4_20544, Value(0.18)}; call(mixc14_20539, undefined, t39032, uint32_t(3)); }), mixc14_20539, L2_20537, glowK_20546, K_20530, z_20542); double hard_20556 = ({ double t39034 = ({ double t39033 = (0.24 + (0.66 * num(get(L2_20537, NM(230), SITE(25038))))); (t39033 * (0.3 + (0.7 * num(get(L2_20537, NM(231), SITE(25039)))))); }); double t39035 = (0.7 * num(glowK_20546)); Jmax(Jmax(t39034, t39035), (0.5 * num(get(L2_20537, NM(231), SITE(25040))))); });
(void)({ const Value t39036 = c2_20536; invoke(t39036, NM(141), SITE(25041), nullptr, uint32_t(0)); });
double cx_20557 = (num(x_20531) - ({ double t39037 = (num(d_20543) * w_20533); (t39037 * (0.02 + (0.06 * num(f2324(5.0, o_20535))))); })); double side7_20558 = (-num(d_20543));
(void)({ const Value t39038 = c2_20536; ({ const Value t39039[] = {Value((cx_20557 + ((side7_20558 * w_20533) * 0.04))), Value((num(y_20532) - (h4_20534 * 1.1)))}; invoke(t39038, NM(148), SITE(25042), t39039, uint32_t(2)); }); });
(void)({ const Value t39040 = c2_20536; ({ const Value t39041[] = {Value(cx_20557), Value((num(y_20532) - (h4_20534 * 0.8)))}; invoke(t39040, NM(147), SITE(25043), t39041, uint32_t(2)); }); });
(void)({ const Value t39042 = c2_20536; ({ const Value t39043[] = {Value((cx_20557 + ((side7_20558 * w_20533) * 0.05))), Value((num(y_20532) - (h4_20534 * 0.62)))}; invoke(t39042, NM(147), SITE(25044), t39043, uint32_t(2)); }); });
(void)({ const Value t39044 = c2_20536; ({ const Value t39045[] = {Value((cx_20557 - ((side7_20558 * w_20533) * 0.02))), Value((num(y_20532) - (h4_20534 * foot7_20553)))}; invoke(t39044, NM(147), SITE(25045), t39045, uint32_t(2)); }); });
(void)({ const Value t39046 = c2_20536; ({ const Value t39047[] = {Value((cx_20557 + ((side7_20558 * w_20533) * 0.12))), Value((num(y_20532) - ((h4_20534 * foot7_20553) * 0.55)))}; invoke(t39046, NM(147), SITE(25046), t39047, uint32_t(2)); }); });
(void)({ const Value t39048 = c2_20536; ({ const Value t39049[] = {Value((cx_20557 + ((side7_20558 * w_20533) * 0.06))), add(y_20532, Value(6.0))}; invoke(t39048, NM(147), SITE(25047), t39049, uint32_t(2)); }); });
(void)({ const Value t39050 = c2_20536; ({ const Value t39051[] = {Value((cx_20557 + ((side7_20558 * w_20533) * 1.2))), add(y_20532, Value(6.0))}; invoke(t39050, NM(147), SITE(25048), t39051, uint32_t(2)); }); });
(void)({ const Value t39052 = c2_20536; ({ const Value t39053[] = {Value((cx_20557 + ((side7_20558 * w_20533) * 1.2))), Value((num(y_20532) - (h4_20534 * 1.1)))}; invoke(t39052, NM(147), SITE(25049), t39053, uint32_t(2)); }); });
(void)({ const Value t39054 = c2_20536; invoke(t39054, NM(146), SITE(25050), nullptr, uint32_t(0)); });
(void)({ const Value t39056 = ({ const Value t39055[] = {shade8_20555, Value((0.72 * hard_20556))}; call(css11_20538, undefined, t39055, uint32_t(2)); }); set(c2_20536, NM(49), t39056, SITE(25051)); t39056; });
(void)({ const Value t39057 = c2_20536; invoke(t39057, NM(143), SITE(25052), nullptr, uint32_t(0)); });
(void)({ const Value t39058 = c2_20536; invoke(t39058, NM(141), SITE(25053), nullptr, uint32_t(0)); });
double m3_20559 = Jround(num(({ const Value t39059[] = {Value((w_20533 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp_25, undefined, t39059, uint32_t(3)); })));
{ double i_20575 = 0.0;
for (; (i_20575 < m3_20559); (i_20575 = (i_20575 + 1.0))) {
{
double a2_20576 = (((({ double t39061 = (i_20575 + 0.2); (t39061 + (0.6 * num(f2324((100.0 + i_20575), o_20535)))); }) / m3_20559) * 1.8) - 0.9); Value xx_20577 = add(x_20531, Value(((a2_20576 * w_20533) * 0.5))); double y02_20578 = (num(y_20532) - (h4_20534 * (0.97 - (0.06 * num(f2324((130.0 + i_20575), o_20535)))))); double y12_20579 = (num(y_20532) - (h4_20534 * ((foot7_20553 + 0.02) + (0.12 * num(f2324((150.0 + i_20575), o_20535)))))); double t_20580 = Jmax(0.7, (w_20533 * (0.006 + (0.014 * num(f2324((170.0 + i_20575), o_20535))))));
(void)({ const Value t39062 = c2_20536; ({ const Value t39063[] = {xx_20577, Value(y02_20578)}; invoke(t39062, NM(148), SITE(25054), t39063, uint32_t(2)); }); });
(void)({ const Value t39064 = c2_20536; ({ const Value t39065[] = {add(xx_20577, Value((side7_20558 * t_20580))), Value((y02_20578 + 2.0))}; invoke(t39064, NM(147), SITE(25055), t39065, uint32_t(2)); }); });
(void)({ const Value t39066 = c2_20536; ({ const Value t39067[] = {add(xx_20577, Value(((side7_20558 * t_20580) * 1.4))), Value(y12_20579)}; invoke(t39066, NM(147), SITE(25056), t39067, uint32_t(2)); }); });
(void)({ const Value t39068 = c2_20536; ({ const Value t39069[] = {xx_20577, Value((y12_20579 + (h4_20534 * 0.03)))}; invoke(t39068, NM(147), SITE(25057), t39069, uint32_t(2)); }); });
(void)({ const Value t39070 = c2_20536; invoke(t39070, NM(146), SITE(25058), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t39072 = ({ const Value t39071[] = {shade8_20555, Value(((0.6 * hard_20556) + 0.12))}; call(css11_20538, undefined, t39071, uint32_t(2)); }); set(c2_20536, NM(49), t39072, SITE(25059)); t39072; });
(void)({ const Value t39073 = c2_20536; invoke(t39073, NM(143), SITE(25060), nullptr, uint32_t(0)); });
(void)({ const Value t39074 = c2_20536; invoke(t39074, NM(141), SITE(25061), nullptr, uint32_t(0)); });
{ double i_20581 = 0.0;
for (; (i_20581 < 7.0); (i_20581 = (i_20581 + 1.0))) {
{
double a2_20582 = ((-1.0) + ((2.0 * num(({ double t39076 = i_20581; add(Value(t39076), f2324((190.0 + i_20581), o_20535)); }))) / 7.0)); Value xx_20583 = add(x_20531, Value(((a2_20582 * w_20533) * 0.5))); double y02_20584 = (num(y_20532) - ((h4_20534 * foot7_20553) * (1.0 - (0.5 * std::fabs(a2_20582)))));
(void)({ const Value t39077 = c2_20536; ({ const Value t39078[] = {xx_20583, Value(y02_20584)}; invoke(t39077, NM(148), SITE(25062), t39078, uint32_t(2)); }); });
(void)({ const Value t39079 = c2_20536; ({ const Value t39080[] = {add(xx_20583, Value(((a2_20582 * w_20533) * 0.09))), Value((y02_20584 + (h4_20534 * 0.14)))}; invoke(t39079, NM(147), SITE(25063), t39080, uint32_t(2)); }); });
(void)({ const Value t39081 = c2_20536; ({ const Value t39082[] = {add(add(xx_20583, Value(((a2_20582 * w_20533) * 0.2))), Value(2.0)), Value((y02_20584 + (h4_20534 * 0.34)))}; invoke(t39081, NM(147), SITE(25064), t39082, uint32_t(2)); }); });
(void)({ const Value t39083 = c2_20536; ({ const Value t39084[] = {add(xx_20583, Value(((a2_20582 * w_20533) * 0.1))), Value((y02_20584 + (h4_20534 * 0.2)))}; invoke(t39083, NM(147), SITE(25065), t39084, uint32_t(2)); }); });
(void)({ const Value t39085 = c2_20536; invoke(t39085, NM(146), SITE(25066), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t39087 = ({ const Value t39086[] = {shade8_20555, Value((0.42 * hard_20556))}; call(css11_20538, undefined, t39086, uint32_t(2)); }); set(c2_20536, NM(49), t39087, SITE(25067)); t39087; });
(void)({ const Value t39088 = c2_20536; invoke(t39088, NM(143), SITE(25068), nullptr, uint32_t(0)); });
if (truthy(({ const bool t39089 = less(get(K_20530, NM(307), SITE(25069)), Value(0.15), 1); t39089 ? Value(t39089) : get(o_20535, NM(209), SITE(25070)); }))) {
{
(void)({ const Value t39090 = c2_20536; invoke(t39090, NM(141), SITE(25071), nullptr, uint32_t(0)); });
{ double i_20585 = 0.0;
for (; (i_20585 < 9.0); (i_20585 = (i_20585 + 1.0))) {
{
Value xx_20586 = add(X02_20551, Value(((W8_20552 * num(({ double t39092 = i_20585; add(Value(t39092), f2324((210.0 + i_20585), o_20535)); }))) / 9.0)));
(void)({ const Value t39093 = c2_20536; ({ const Value t39094[] = {xx_20586, Value((num(y_20532) - (h4_20534 * (foot7_20553 * num(f2324((220.0 + i_20585), o_20535)))))), Value((W8_20552 * 0.09)), Value(1.0)}; invoke(t39093, NM(235), SITE(25072), t39094, uint32_t(4)); }); });
}
} }
(void)({ const Value t39095 = c2_20536; ({ const Value t39096[] = {X02_20551, Value((num(y_20532) - (h4_20534 * 1.02))), Value(W8_20552), Value((h4_20534 * 0.05))}; invoke(t39095, NM(235), SITE(25073), t39096, uint32_t(4)); }); });
(void)({ const Value t39099 = ({ const Value t39097[] = {({ const Value t39098[] = {get(L2_20537, NM(63), SITE(25074)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L2_20537, NM(231), SITE(25075))))))}; call(mixc14_20539, undefined, t39098, uint32_t(3)); }), Value(0.85)}; call(css11_20538, undefined, t39097, uint32_t(2)); }); set(c2_20536, NM(49), t39099, SITE(25076)); t39099; });
(void)({ const Value t39100 = c2_20536; invoke(t39100, NM(143), SITE(25077), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39101 = c2_20536; invoke(t39101, NM(61), SITE(25078), nullptr, uint32_t(0)); });
(void)f2329(c2_20536, Q_20549, o_20535, y_20532);
(void)({ const Value t39106 = ({ const Value t39102[] = {({ const Value t39103[] = {get(K_20530, NM(204), SITE(25079)), get(L2_20537, NM(246), SITE(25080)), Value(((num(({ const Value t39104 = K_20530; ({ const Value t39105[] = {z_20542}; invoke(t39104, NM(264), SITE(25081), t39105, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc14_20539, undefined, t39103, uint32_t(3)); }), Value(0.7)}; call(css11_20538, undefined, t39102, uint32_t(2)); }); set(c2_20536, NM(140), t39106, SITE(25082)); t39106; });
(void)({ const double t39107 = 0.9; set(c2_20536, NM(144), Value(t39107), SITE(25083)); t39107; });
(void)({ const Value t39108 = c2_20536; invoke(t39108, NM(145), SITE(25084), nullptr, uint32_t(0)); });
return undefined;
}
// Yb 60899
double f2409(Value b_21217, Value y_21198, Value m3_21199) { 
return (num(y_21198) - (num(b_21217) * num(m3_21199)));
}
// r 61302
Value f2447(double n4_21428, double s2_21418) { Globals& G = *now_; 
return ({ const Value t40835[] = {Value(s2_21418), Value(n4_21428)}; call(G.hash_29, undefined, t40835, uint32_t(2)); });
}
// stand3 68791
Value f2578(Value K_22394, Value X_22395, Value z_22396, double i_22397, Value o_22398) { Globals& G = *now_; if (missing(o_22398)) o_22398 = Value(object()); 
double m3_22399 = ({ Value t42933 = get(K_22394, NM(166), SITE(27429)); (num(t42933) / num(add(z_22396, get(K_22394, NM(257), SITE(27430))))); }); Value y_22400 = ({ const Value t42940 = get(o_22398, NM(33), SITE(27431)); !t42940.none() ? t42940 : add(({ const Value t42934 = K_22394; ({ const Value t42935[] = {(less(z_22396, Value(52.0), 0) ? ({ const Value t42936 = get(K_22394, NM(101), SITE(27432)); ({ const Value t42937[] = {X_22395}; invoke(t42936, NM(344), SITE(27433), t42937, uint32_t(1)); }); }) : ({ const Value t42938 = get(K_22394, NM(63), SITE(27434)); ({ const Value t42939[] = {X_22395, z_22396}; invoke(t42938, NM(6), SITE(27435), t42939, uint32_t(2)); }); })), z_22396}; invoke(t42934, NM(269), SITE(27436), t42935, uint32_t(2)); }); }), Value(1.0)); }); Value ink_22401 = ({ const Value t42941 = K_22394; ({ const Value t42942[] = {get(K_22394, NM(204), SITE(27437)), Value((0.72 * (1.0 - num(({ const Value t42943 = K_22394; ({ const Value t42944[] = {z_22396}; invoke(t42943, NM(264), SITE(27438), t42944, uint32_t(1)); }); })))))}; invoke(t42941, NM(198), SITE(27439), t42942, uint32_t(2)); }); }); Value P14_22402 = ({ const Value t42945[] = {K_22394, ({ const Value t42946 = K_22394; ({ const Value t42947[] = {X_22395, z_22396}; invoke(t42946, NM(268), SITE(27440), t42947, uint32_t(2)); }); }), y_22400, Value(m3_22399), ink_22401, ({ const Value t42948 = get(o_22398, NM(96), SITE(27441)); truthy(t42948) ? t42948 : Value(1.0); })}; call(G.pen4_1730, undefined, t42945, uint32_t(6)); }); Value mat5_22403 = (less(z_22396, Value(100.0), 0) ? ({ const Value t42949[] = {K_22394}; call(G.near5_1728, undefined, t42949, uint32_t(1)); }) : Value(function(w2579, "", 1, {K_22394, z_22396}, 2))); Value r_22404 = Value(function(w2580, "r", 1, {Value(i_22397)}, 2)); Value L2_22405 = get(K_22394, NM(154), SITE(27442)); Value area5_22406 = get(P14_22402, NM(211), SITE(27443));
(void)({ const Value t42950 = Value(function(w2581, "", 2, {area5_22406, P14_22402, Value(m3_22399)}, 2)); set(P14_22402, NM(211), t42950, SITE(27444)); t42950; });
double out8_22407 = (1.0 - num(({ const Value t42951 = L2_22405; ({ const Value t42952[] = {f2580(Value(90.0), i_22397), ({ const Value t42953 = get(o_22398, NM(362), SITE(27445)); !t42953.none() ? t42953 : Value((-3.0)); }), Value((num(({ const Value t42954 = get(o_22398, NM(362), SITE(27446)); !t42954.none() ? t42954 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t42951, NM(81), SITE(27447), t42952, uint32_t(4)); }); }))); Value S37_22408 = made(SHAPE(435), {K_22394, P14_22402, mat5_22403, r_22404, X_22395, z_22396, Value(i_22397), Value(m3_22399), Value(out8_22407), get(L2_22405, NM(189), SITE(27448)), ink_22401, ({ const Value t42955[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_22403, undefined, t42955, uint32_t(1)); }), Value((m3_22399 > 4.5)), Value(function(w2582, "pick", 2, {r_22404, Value(i_22397)}, 2))});
(void)({ const Value t42956 = Value(function(w2583, "", 1, {Value(out8_22407), K_22394}, 2)); set(S37_22408, NM(1015), t42956, SITE(27449)); t42956; });
(void)({ const Value t42957 = Value(function(w2584, "", 1, {K_22394, Value(i_22397), o_22398, S37_22408, X_22395, z_22396}, 2)); set(S37_22408, NM(107), t42957, SITE(27450)); t42957; });
(void)({ const Value t42958 = Value(function(w2585, "", 2, {L2_22405, Value(out8_22407), P14_22402, K_22394, Value(m3_22399)}, 2)); set(S37_22408, NM(1526), t42958, SITE(27451)); t42958; });
(void)({ const double t42959 = Jmax(1.0, (0.07 * m3_22399)); set(S37_22408, NM(792), Value(t42959), SITE(27452)); t42959; });
return S37_22408;
}
// function 69411
Value w2615(const Call& c) { (void)c;   const Value z_22609 = c.fn->held_()[0]; const double X_22622 = num(c.fn->held_()[1]);  Value q2_22627 = c[0]; 
return Value((((equal(get(q2_22627, NM(9), SITE(27699)), TX(165)) && less(get(q2_22627, NM(88), SITE(27700)), Value(55.0), 1)) && ({ Value t43372 = get(q2_22627, NM(88), SITE(27701)); less(t43372, add(z_22609, Value(30.0)), 0); })) && (std::fabs((num(get(q2_22627, NM(64), SITE(27702))) - X_22622)) < 34.0)));
}
// over11 72352
Value f2719(Value K_23550, Value n3_23551, Value z_23552, Value i0_23553, Value N8_23554, Value x02_23555, Value dx_23556, Value SP_23557, Value Y_23558) { Globals& G = *now_; 
(void)({ const Value t45334 = G.view5_2138; ({ const Value t45335[] = {K_23550, n3_23551, z_23552, i0_23553, N8_23554, x02_23555, dx_23556, SP_23557, Y_23558}; invoke(t45334, NM(459), SITE(28872), t45335, uint32_t(9)); }); });
Value A3_23559 = ({ Value t45336 = get(K_23550, NM(351), SITE(28873)); element(t45336, get(K_23550, NM(352), SITE(28874))); }); Value B12_23560 = ({ Value t45337 = get(K_23550, NM(351), SITE(28875)); element(t45337, get(K_23550, NM(354), SITE(28876))); });
if (truthy(({ const bool t45338 = equal(z_23552, Value(15000.0)); !t45338 ? Value(t45338) : f2720(TX(1983), A3_23559, B12_23560); }))) {
(void)f2696(K_23550);
}
if (truthy(({ const Value t45339 = element(G.FIELD2_2164, z_23552); !truthy(t45339) ? t45339 : f2720(TX(1984), A3_23559, B12_23560); }))) {
(void)f2701(K_23550, z_23552, i0_23553, N8_23554, x02_23555, dx_23556, SP_23557, Y_23558);
}
if (truthy(({ const bool t45340 = ((equal(z_23552, Value(150.0)) || equal(z_23552, Value(95.0))) || equal(z_23552, Value(68.0))); !t45340 ? Value(t45340) : f2720(TX(1985), A3_23559, B12_23560); }))) {
(void)f2707(K_23550, z_23552, i0_23553, N8_23554, x02_23555, dx_23556, SP_23557, Y_23558);
}
if (truthy(({ const bool t45341 = (((equal(z_23552, Value(1800.0)) || equal(z_23552, Value(900.0))) || equal(z_23552, Value(480.0))) || equal(z_23552, Value(260.0))); !t45341 ? Value(t45341) : f2720(TX(1765), A3_23559, B12_23560); }))) {
(void)({ const Value t45342[] = {K_23550, z_23552, i0_23553, N8_23554, x02_23555, dx_23556, SP_23557, Y_23558}; call(G.skyline3_5792, undefined, t45342, uint32_t(8)); });
}
return undefined;
}
Value w2719(const Call& c) { (void)c;  return Value(f2719(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// herder 74946
Value f2793(Value K_24200, Value X_24201, Value z_24202, Value i_24203, double dir_24204, Value walk4_24205) { Globals& G = *now_; if (missing(dir_24204)) dir_24204 = 1.0; 
double s2_24206 = (equal(walk4_24205, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk4_24205)) * 0.06)); Value q2_24207 = ({ Value t46751 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t46751, Jmod(double(i32(num(i_24203)) & i32(255.0)), 3.0)); });
(void)({ const Value t46752 = K_24200; ({ const Value t46753[] = {X_24201, z_24202, ({ Obj* t46754 = object(5); copyInto(t46754, ({ const Value t46755 = K_24200; ({ const Value t46756[] = {i_24203}; invoke(t46755, NM(330), SITE(29574), t46756, uint32_t(1)); }); })); t46754->put(NM(113), TX(2025)); t46754->put(NM(96), Value(dir_24204)); t46754->put(NM(93), walk4_24205); t46754->put(NM(117), Value(1.04)); Value{t46754}; })}; invoke(t46752, NM(107), SITE(29575), t46753, uint32_t(3)); }); });
Value P14_24208 = ({ const Value t46757[] = {K_24200, X_24201, z_24202, Value(dir_24204), listed({listed({Value(((-0.24) - s2_24206)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_24206)), Value(0.56)})}), q2_24207}; call(G.cloth_2211, undefined, t46757, uint32_t(6)); });
if (less(get(P14_24208, NM(200), SITE(29576)), Value(5.0), 1)) {
(void)({ const Value t46758 = P14_24208; ({ const Value t46759[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t46760 = K_24200; ({ const Value t46761[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t46760, NM(198), SITE(29577), t46761, uint32_t(2)); }); }), Value(0.7)}; invoke(t46758, NM(213), SITE(29578), t46759, uint32_t(3)); }); });
}
(void)({ const Value t46762 = P14_24208; ({ const Value t46763[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t46764 = K_24200; ({ const Value t46765[] = {({ const Value t46766 = K_24200; ({ const Value t46767[] = {({ const Value t46768 = get(K_24200, NM(154), SITE(29579)); ({ const Value t46769[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t46768, NM(237), SITE(29580), t46769, uint32_t(1)); }); }), get(get(K_24200, NM(154), SITE(29581)), NM(63), SITE(29582)), Value(0.2)}; invoke(t46766, NM(199), SITE(29583), t46767, uint32_t(3)); }); })}; invoke(t46764, NM(198), SITE(29584), t46765, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_24208, NM(200), SITE(29585))))))}; invoke(t46762, NM(213), SITE(29586), t46763, uint32_t(3)); }); });
return undefined;
}
// tree3 79287
Value f2823(Value K_24603, Value P14_24604, Value a2_24605, Value h4_24606, Value s2_24607, Value col_24608, Value kind3_24609) { Globals& G = *now_; if (missing(kind3_24609)) kind3_24609 = TX(2032); 
Value g_24610 = element(({ const Value t47491 = G.TREES_2350; const Value t47492 = kind3_24609; Value t47490 = element(t47491, t47492); if (!truthy(t47490)) { t47490 = ({ const Value t47493 = G.shapes6_2334; const Value t47494 = element(t47493, kind3_24609); call(t47494, t47493, nullptr, uint32_t(0)); }); put(t47491, t47492, t47490); } t47490; }), Jmod(std::fabs(num(s2_24607)), 4.0)); Value l_24611 = ({ const Value t47496 = ({ const bool t47495 = ((num(get(P14_24604, NM(200), SITE(30058))) * num(h4_24606)) < 62.0); !t47495 ? Value(t47495) : get(g_24610, NM(528), SITE(30059)); }); truthy(t47496) ? t47496 : g_24610; }); const Value t47497 = K_24603; needObject(t47497); Value c2_24612 = get(t47497, NM(110), SITE(30060));
(void)({ const Value t47498 = c2_24612; invoke(t47498, NM(141), SITE(30061), nullptr, uint32_t(0)); });
for (Walk t47499(get(l_24611, NM(194), SITE(30062))); t47499.next();) { Value q2_24613 = t47499.now();
(void)({ const Value t47500 = q2_24613; ({ const Value t47501[] = {Value(function(w2824, "", 2, {c2_24612, P14_24604, a2_24605, h4_24606}, 2))}; invoke(t47500, NM(12), SITE(30063), t47501, uint32_t(1)); }); });
}
(void)({ const Value t47502 = col_24608; set(c2_24612, NM(49), t47502, SITE(30064)); t47502; });
(void)({ const Value t47503 = c2_24612; invoke(t47503, NM(143), SITE(30065), nullptr, uint32_t(0)); });
if (truthy(get(g_24610, NM(195), SITE(30066)))) {
{
(void)({ const Value t47504 = c2_24612; invoke(t47504, NM(141), SITE(30067), nullptr, uint32_t(0)); });
(void)({ const Value t47505 = get(g_24610, NM(195), SITE(30068)); ({ const Value t47506[] = {Value(function(w2825, "", 2, {c2_24612, P14_24604, a2_24605, h4_24606}, 2))}; invoke(t47505, NM(12), SITE(30069), t47506, uint32_t(1)); }); });
(void)({ const Value t47513 = ({ const Value t47507 = K_24603; ({ const Value t47508[] = {({ const Value t47509 = K_24603; ({ const Value t47510[] = {({ const Value t47511 = get(K_24603, NM(154), SITE(30070)); ({ const Value t47512[] = {(equal(kind3_24609, TX(2033)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t47511, NM(237), SITE(30071), t47512, uint32_t(1)); }); }), get(get(K_24603, NM(154), SITE(30072)), NM(63), SITE(30073)), Value(0.14)}; invoke(t47509, NM(199), SITE(30074), t47510, uint32_t(3)); }); })}; invoke(t47507, NM(198), SITE(30075), t47508, uint32_t(1)); }); }); set(c2_24612, NM(49), t47513, SITE(30076)); t47513; });
(void)({ const Value t47514 = c2_24612; invoke(t47514, NM(143), SITE(30077), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P14_24604, NM(200), SITE(30078))) * num(h4_24606)) > 40.0) && !equal(kind3_24609, TX(2034)))) {
{
(void)({ const Value t47515 = c2_24612; invoke(t47515, NM(141), SITE(30079), nullptr, uint32_t(0)); });
for (Walk t47516(get(l_24611, NM(194), SITE(30080))); t47516.next();) { Value q2_24620 = t47516.now();
(void)({ const Value t47517 = q2_24620; ({ const Value t47518[] = {Value(function(w2826, "", 2, {c2_24612, P14_24604, a2_24605, h4_24606}, 2))}; invoke(t47517, NM(12), SITE(30081), t47518, uint32_t(1)); }); });
}
(void)({ const Value t47521 = ({ const Value t47519 = K_24603; ({ const Value t47520[] = {get(K_24603, NM(204), SITE(30082)), Value(0.28)}; invoke(t47519, NM(198), SITE(30083), t47520, uint32_t(2)); }); }); set(c2_24612, NM(140), t47521, SITE(30084)); t47521; });
(void)({ const double t47522 = 0.8; set(c2_24612, NM(144), Value(t47522), SITE(30085)); t47522; });
(void)({ const Value t47523 = c2_24612; invoke(t47523, NM(145), SITE(30086), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// garage3 80662
Value f2877(double h4_25050, Value q2_25051, Value P14_25038, double w_25047, Value mat5_25040, Value K_25037, Value L2_25044, Value i_25041) { Globals& G = *now_; 
(void)({ const Value t48538 = P14_25038; ({ const Value t48539[] = {Value(0.0), Value(0.0), Value(w_25047), Value(h4_25050), ({ const Value t48540[] = {q2_25051}; call(mat5_25040, undefined, t48540, uint32_t(1)); })}; invoke(t48538, NM(212), SITE(30604), t48539, uint32_t(5)); }); });
{ double y_25052 = 4.2;
for (; (y_25052 < (h4_25050 - 1.0)); (void)(y_25052 = (y_25052 + 2.9))) {
(void)({ const Value t48542 = P14_25038; ({ const Value t48543[] = {Value(0.5), Value(y_25052), Value((w_25047 - 1.0)), Value(1.3), ({ const Value t48544 = K_25037; ({ const Value t48545[] = {({ const Value t48546 = K_25037; ({ const Value t48547[] = {({ const Value t48548 = L2_25044; ({ const Value t48549[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t48548, NM(237), SITE(30605), t48549, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L2_25044, NM(189), SITE(30606)))))}; invoke(t48546, NM(199), SITE(30607), t48547, uint32_t(3)); }); })}; invoke(t48544, NM(198), SITE(30608), t48545, uint32_t(1)); }); }), Value(false)}; invoke(t48542, NM(212), SITE(30609), t48543, uint32_t(6)); }); });
} }
(void)({ const Value t48550 = P14_25038; ({ const Value t48551[] = {Value(1.0), Value(0.1), Value((w_25047 - 2.0)), Value(3.0), ({ const Value t48552[] = {K_25037, Value(0.3)}; call(G.glass_2387, undefined, t48552, uint32_t(2)); })}; invoke(t48550, NM(212), SITE(30610), t48551, uint32_t(5)); }); });
(void)({ double t48555 = (num(i_25041) * 3.0); f229(K_25037, P14_25038, Value(1.0), 0.1, (w_25047 - 2.0), 3.0, Value(t48555), ({ const Value t48553 = L2_25044; ({ const Value t48554[] = {Value(0.3), Value(0.7)}; invoke(t48553, NM(239), SITE(30611), t48554, uint32_t(2)); }); })); });
(void)({ const Value t48556 = P14_25038; ({ const Value t48557[] = {Value((w_25047 * 0.4)), Value(0.0), Value((w_25047 * 0.2)), Value(3.6), ({ const Value t48558[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_25040, undefined, t48558, uint32_t(1)); })}; invoke(t48556, NM(212), SITE(30612), t48557, uint32_t(5)); }); });
return undefined;
}
// col 85354
Value f2938(Value q2_25588, Value K_25573) { 
double n3_25589 = (0.5 * num(get(get(K_25573, NM(154), SITE(31389)), NM(189), SITE(31390))));
return ({ const Value t49850 = K_25573; ({ const Value t49851[] = {({ const Value t49852 = K_25573; ({ const Value t49853[] = {({ const Value t49854 = get(K_25573, NM(154), SITE(31391)); ({ const Value t49855[] = {q2_25588}; invoke(t49854, NM(237), SITE(31392), t49855, uint32_t(1)); }); }), ({ const Value t49856 = q2_25588; ({ const Value t49857[] = {Value(function(w2939, "", 1, {}, 2))}; invoke(t49856, NM(41), SITE(31393), t49857, uint32_t(1)); }); }), Value(n3_25589)}; invoke(t49852, NM(199), SITE(31394), t49853, uint32_t(3)); }); })}; invoke(t49850, NM(198), SITE(31395), t49851, uint32_t(1)); }); });
}
Value w2938(const Call& c) { (void)c; const Value K_25573 = c.fn->held_()[0]; return Value(f2938(c[0], K_25573)); }
// mirror5 85535
Value f2957(Value K_25700, Value Q_25701, Value D9_25702, double X_25703, Value z_25704, Value o_25705) { 
Value g_25706 = ({ const Value t50086 = Q_25701; ({ const Value t50087[] = {Value(X_25703)}; invoke(t50086, NM(342), SITE(31556), t50087, uint32_t(1)); }); }); double w_25707 = (num(g_25706) - num(get(o_25705, NM(1080), SITE(31557))));
(void)({ Value t50089 = ({ Obj* t50088 = object(1); copyInto(t50088, D9_25702); Value{t50088}; }); double t50090 = ((2.0 * w_25707) - num(g_25706)); f2952(K_25700, Q_25701, t50089, Value(X_25703), z_25704, Value(t50090), made(SHAPE(461), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// floor6 85565
Value f2963(Value K_25746, Value Q_25747, Value z_25748, Value col_25749, double drop3_25750) { Globals& G = *now_; if (missing(drop3_25750)) drop3_25750 = 0.0; 
if (truthy(get(K_25746, NM(1574), SITE(31606)))) {
return undefined;
}
const Value t50157 = listOf(({ const Value t50156[] = {K_25746, z_25748, Value(4.0)}; call(G.span3_2576, undefined, t50156, uint32_t(3)); })); Value x02_25751 = element(t50157, 0.0); Value x12_25752 = element(t50157, 1.0); double a2_25753 = Jmax(num(x02_25751), (num(({ const Value t50158 = Q_25747; ({ const Value t50159[] = {z_25748}; invoke(t50158, NM(75), SITE(31607), t50159, uint32_t(1)); }); })) - 9.0)); double b_25754 = Jmin(num(x12_25752), num(add(({ const Value t50160 = Q_25747; ({ const Value t50161[] = {z_25748}; invoke(t50160, NM(76), SITE(31608), t50161, uint32_t(1)); }); }), Value(9.0))));
if ((b_25754 <= a2_25753)) {
return undefined;
}
const Value t50162 = K_25746; needObject(t50162); Value c2_25755 = get(t50162, NM(110), SITE(31609)); double G15_25756 = Jmax(6.0, (num(z_25748) * 0.06));
(void)({ const Value t50163 = c2_25755; invoke(t50163, NM(141), SITE(31610), nullptr, uint32_t(0)); });

(void)({ const Value t50164 = c2_25755; ({ const Value t50165[] = {({ const Value t50166 = K_25746; ({ const Value t50167[] = {Value(a2_25753), z_25748}; invoke(t50166, NM(268), SITE(31611), t50167, uint32_t(2)); }); }), f2964(a2_25753, K_25746, Q_25747, drop3_25750, z_25748)}; invoke(t50164, NM(148), SITE(31612), t50165, uint32_t(2)); }); });
{ double X_25760 = (std::ceil((a2_25753 / G15_25756)) * G15_25756);
for (; (X_25760 < b_25754); (void)(X_25760 = (X_25760 + G15_25756))) {
(void)({ const Value t50169 = c2_25755; ({ const Value t50170[] = {({ const Value t50171 = K_25746; ({ const Value t50172[] = {Value(X_25760), z_25748}; invoke(t50171, NM(268), SITE(31613), t50172, uint32_t(2)); }); }), f2964(X_25760, K_25746, Q_25747, drop3_25750, z_25748)}; invoke(t50169, NM(147), SITE(31614), t50170, uint32_t(2)); }); });
} }
(void)({ const Value t50173 = c2_25755; ({ const Value t50174[] = {({ const Value t50175 = K_25746; ({ const Value t50176[] = {Value(b_25754), z_25748}; invoke(t50175, NM(268), SITE(31615), t50176, uint32_t(2)); }); }), f2964(b_25754, K_25746, Q_25747, drop3_25750, z_25748)}; invoke(t50173, NM(147), SITE(31616), t50174, uint32_t(2)); }); });
double zb_25758 = Jmax(37.0, (num(z_25748) * 0.45));
(void)({ const Value t50177 = c2_25755; ({ const Value t50178[] = {({ Value t50183 = ({ const Value t50179 = K_25746; ({ const Value t50180[] = {Value(Jmin(b_25754, num(({ const Value t50181 = Q_25747; ({ const Value t50182[] = {Value(zb_25758)}; invoke(t50181, NM(76), SITE(31617), t50182, uint32_t(1)); }); })))), Value(zb_25758)}; invoke(t50179, NM(268), SITE(31618), t50180, uint32_t(2)); }); }); add(t50183, Value((less(Value(b_25754), x12_25752, 0) ? 0.0 : 60.0))); }), add(get(K_25746, NM(266), SITE(31619)), Value(2.0))}; invoke(t50177, NM(147), SITE(31620), t50178, uint32_t(2)); }); });
(void)({ const Value t50184 = c2_25755; ({ const Value t50185[] = {Value(({ Value t50190 = ({ const Value t50186 = K_25746; ({ const Value t50187[] = {Value(Jmax(a2_25753, num(({ const Value t50188 = Q_25747; ({ const Value t50189[] = {Value(zb_25758)}; invoke(t50188, NM(75), SITE(31621), t50189, uint32_t(1)); }); })))), Value(zb_25758)}; invoke(t50186, NM(268), SITE(31622), t50187, uint32_t(2)); }); }); (num(t50190) - (less(Value(a2_25753), x02_25751, 1) ? 0.0 : 60.0)); })), add(get(K_25746, NM(266), SITE(31623)), Value(2.0))}; invoke(t50184, NM(147), SITE(31624), t50185, uint32_t(2)); }); });
(void)({ const Value t50191 = c2_25755; invoke(t50191, NM(146), SITE(31625), nullptr, uint32_t(0)); });
(void)({ const Value t50194 = (equal(Value(kindOf(col_25749)), TX(88)) ? col_25749 : ({ const Value t50192 = K_25746; ({ const Value t50193[] = {col_25749}; invoke(t50192, NM(198), SITE(31626), t50193, uint32_t(1)); }); })); set(c2_25755, NM(49), t50194, SITE(31627)); t50194; });
(void)({ const Value t50195[] = {Value(function(w2965, "", 0, {c2_25755}, 2))}; call(G.plain_321, undefined, t50195, uint32_t(1)); });
return undefined;
}
// r 86568
Value f3075(double n3_26429, Value Q_26413, Value z_26414, Box* i_26420) { Globals& G = *now_; 
return ({ const Value t51872[] = {get(Q_26413, NM(86), SITE(32601)), Value((7620.0 + n3_26429)), Value(double(i32(num(z_26414)) | i32(0.0))), i_26420->v}; call(G.hash_29, undefined, t51872, uint32_t(4)); });
}
// PY 87124
Value w3136(const Call& c) { (void)c;     Value h4_26833 = c[0]; 
return Value((-num(h4_26833)));
}
// gateFace 88281
Value f3211(Value B12_27459, double w_27460, double h4_27461, Value inner2_27462) { Globals& G = *now_; 
Value face4_27463 = ({ const Value t54135 = (truthy(inner2_27462) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t54136[] = {Value(function(w3212, "", 1, {}, 2))}; invoke(t54135, NM(41), SITE(34022), t54136, uint32_t(1)); }); }); double x_27464 = ((-w_27460) / 2.0);
for (Walk t54137(listed({Value(0.0), Value(1.0)})); t54137.next();) { Value e_27466 = t54137.now();
{
double y_27467 = ((num(e_27466) * h4_27461) / 2.0);
(void)({ const Value t54138 = B12_27459; ({ const Value t54139[] = {Value(x_27464), Value(y_27467), Value(w_27460), Value((h4_27461 / 2.0)), face4_27463, Value(0.0)}; invoke(t54138, NM(212), SITE(34023), t54139, uint32_t(6)); }); });
for (Walk t54140(listed({Value(0.9), Value(1.5), Value(2.1)})); t54140.next();) { Value r_27468 = t54140.now();
(void)({ const Value t54141 = B12_27459; ({ const Value t54142[] = {Value(x_27464), (truthy(e_27466) ? add(add(Value(y_27467), r_27468), Value(0.2)) : Value((((y_27467 + (h4_27461 / 2.0)) - num(r_27468)) - 0.4))), Value(w_27460), Value(0.14), ({ const Value t54143 = face4_27463; ({ const Value t54144[] = {Value(function(w3213, "", 1, {}, 2))}; invoke(t54143, NM(41), SITE(34024), t54144, uint32_t(1)); }); }), Value(0.0)}; invoke(t54141, NM(212), SITE(34025), t54142, uint32_t(6)); }); });
}
{ double u_27470 = 1.0;
for (; (u_27470 < 6.0); (u_27470 = (u_27470 + 1.0))) {
(void)({ const Value t54146 = B12_27459; ({ const Value t54147[] = {Value(((x_27464 + ((w_27460 * u_27470) / 6.0)) - 0.03)), Value(y_27467), Value(0.06), Value((h4_27461 / 2.0)), ({ const Value t54148 = face4_27463; ({ const Value t54149[] = {Value(function(w3214, "", 1, {}, 2))}; invoke(t54148, NM(41), SITE(34026), t54149, uint32_t(1)); }); }), Value(0.0)}; invoke(t54146, NM(212), SITE(34027), t54147, uint32_t(6)); }); });
} }
(void)({ const Value t54150[] = {B12_27459, Value(x_27464), Value((truthy(e_27466) ? (y_27467 + 0.3) : ((y_27467 + (h4_27461 / 2.0)) - 0.75))), Value(w_27460), Value(0.45)}; call(G.hazard_2662, undefined, t54150, uint32_t(5)); });
(void)({ const Value t54151 = B12_27459; ({ const Value t54152[] = {Value(x_27464), Value((truthy(e_27466) ? y_27467 : ((y_27467 + (h4_27461 / 2.0)) - 0.16))), Value(w_27460), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t54151, NM(212), SITE(34028), t54152, uint32_t(6)); }); });
}
}
return undefined;
}
// function 88721
Value w3218(const Call& c) { (void)c;   const Value K_27480 = c.fn->held_()[0]; const double a2_27491 = num(c.fn->held_()[1]); const double m3_27487 = num(c.fn->held_()[2]);  Value cc_27492 = c[0]; 
(void)({ const Value t54188 = ({ const Value t54186 = K_27480; ({ const Value t54187[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_27491)))}; invoke(t54186, NM(198), SITE(34061), t54187, uint32_t(2)); }); }); set(cc_27492, NM(140), t54188, SITE(34062)); t54188; });
(void)({ const double t54189 = Jmax(0.05, (1.4 / m3_27487)); set(cc_27492, NM(144), Value(t54189), SITE(34063)); t54189; });
(void)({ const Value t54190 = cc_27492; invoke(t54190, NM(141), SITE(34064), nullptr, uint32_t(0)); });
(void)({ const Value t54191 = cc_27492; ({ const Value t54192[] = {Value((-2.1)), Value(0.6)}; invoke(t54191, NM(148), SITE(34065), t54192, uint32_t(2)); }); });
(void)({ const Value t54193 = cc_27492; ({ const Value t54194[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t54193, NM(329), SITE(34066), t54194, uint32_t(4)); }); });
(void)({ const Value t54195 = cc_27492; invoke(t54195, NM(145), SITE(34067), nullptr, uint32_t(0)); });
return undefined;
}
// function 88740
Value w3220(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_27485 = c.fn->held_()[0]; const Value K_27480 = c.fn->held_()[1]; const Value o_27481 = c.fn->held_()[2]; const Value seats2_27488 = c.fn->held_()[3];  Value cc_27495 = c[0]; Value dim10_27496 = c[1]; 
if (less(get(L2_27485, NM(189), SITE(34074)), Value(0.05), 1)) {
{
(void)({ const Value t54206 = ({ const Value t54204 = K_27480; ({ const Value t54205[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.34 * num(get(L2_27485, NM(189), SITE(34075)))))}; invoke(t54204, NM(198), SITE(34076), t54205, uint32_t(2)); }); }); set(cc_27495, NM(49), t54206, SITE(34077)); t54206; });
if (equal(get(o_27481, NM(117), SITE(34078)), TX(2180))) {
(void)({ const Value t54207 = cc_27495; ({ const Value t54208[] = {Value((-5.7)), Value(1.2), Value(11.2), Value(1.46)}; invoke(t54207, NM(243), SITE(34079), t54208, uint32_t(4)); }); });
} else {
if (equal(get(o_27481, NM(117), SITE(34080)), TX(2181))) {
for (Walk t54209(listed({Value((-5.8)), Value((-4.0)), Value((-2.2)), Value((-0.4)), Value(1.4)})); t54209.next();) { Value x_27498 = t54209.now();
(void)({ const Value t54210 = cc_27495; ({ const Value t54211[] = {x_27498, Value(1.9), Value(1.4), Value(0.9)}; invoke(t54210, NM(243), SITE(34081), t54211, uint32_t(4)); }); });
}
} else {
(void)({ const Value t54212 = cc_27495; ({ const Value t54213[] = {Value((-1.6)), Value(1.0), Value(3.2), Value(0.86)}; invoke(t54212, NM(243), SITE(34082), t54213, uint32_t(4)); }); });
}
}
}
}
Value w_27497 = get(cc_27495, NM(144), SITE(34083));
{ Box* i_27499 = box(Value(0.0));
for (bool t54214 = false;; t54214 = true) { if (t54214) { i_27499 = box(i_27499->v); (i_27499->v = Value((num(i_27499->v) + 1.0)));
 } if (!({ Value t54215 = i_27499->v; less(t54215, lengthOf(seats2_27488, SITE(34084)), 0); })) break;
{

if (({ Value t54216 = f3221(0.0, o_27481, i_27499); less(t54216, Value((equal(get(o_27481, NM(117), SITE(34085)), TX(2180)) ? 0.62 : 0.5)), 1); })) {
continue;
}
Value x_27501 = element(seats2_27488, i_27499->v); double up6_27502 = (equal(get(o_27481, NM(117), SITE(34087)), TX(2180)) ? (((std::fabs(num(add(x_27501, Value(2.6)))) < 0.1) || (std::fabs((num(x_27501) - 1.6)) < 0.1)) ? 0.46 : 0.0) : (equal(get(o_27481, NM(117), SITE(34086)), TX(2181)) ? 0.52 : (-0.5))); double foot7_27503 = (equal(get(o_27481, NM(117), SITE(34088)), TX(2181)) ? 1.92 : (1.2 + ((up6_27502 < 0.0) ? (up6_27502 + 0.3) : 0.0))); double y_27504 = (1.62 + up6_27502);
(void)({ const Value t54219 = ({ const Value t54217[] = {({ Value t54218 = G.COATS5_2690; element(t54218, double(i32((num(f3221(1.0, o_27481, i_27499)) * 5.0)) | i32(0.0))); })}; call(dim10_27496, undefined, t54217, uint32_t(1)); }); set(cc_27495, NM(49), t54219, SITE(34089)); t54219; });
(void)({ const Value t54220 = cc_27495; invoke(t54220, NM(141), SITE(34090), nullptr, uint32_t(0)); });
(void)({ const Value t54221 = cc_27495; ({ const Value t54222[] = {Value((num(x_27501) - 0.24)), Value(foot7_27503)}; invoke(t54221, NM(148), SITE(34091), t54222, uint32_t(2)); }); });
(void)({ const Value t54223 = cc_27495; ({ const Value t54224[] = {Value((num(x_27501) - 0.24)), Value((y_27504 + 0.1)), x_27501, Value((y_27504 + 0.12))}; invoke(t54223, NM(329), SITE(34092), t54224, uint32_t(4)); }); });
(void)({ const Value t54225 = cc_27495; ({ const Value t54226[] = {add(x_27501, Value(0.24)), Value((y_27504 + 0.1)), add(x_27501, Value(0.24)), Value(foot7_27503)}; invoke(t54225, NM(329), SITE(34093), t54226, uint32_t(4)); }); });
(void)({ const Value t54227 = cc_27495; invoke(t54227, NM(143), SITE(34094), nullptr, uint32_t(0)); });
(void)({ const Value t54228 = cc_27495; invoke(t54228, NM(141), SITE(34095), nullptr, uint32_t(0)); });
(void)({ const Value t54229 = cc_27495; ({ const Value t54230[] = {add(x_27501, Value(0.02)), Value((y_27504 + 0.28)), Value(0.14), Value(0.0), Value(G.TAU49_2687)}; invoke(t54229, NM(158), SITE(34096), t54230, uint32_t(5)); }); });
(void)({ const Value t54233 = ({ const Value t54231[] = {({ Value t54232 = listed({listed({Value(196.0), Value(156.0), Value(132.0)}), listed({Value(138.0), Value(92.0), Value(64.0)}), listed({Value(212.0), Value(168.0), Value(136.0)})}); element(t54232, double(i32((num(f3221(2.0, o_27481, i_27499)) * 3.0)) | i32(0.0))); })}; call(dim10_27496, undefined, t54231, uint32_t(1)); }); set(cc_27495, NM(49), t54233, SITE(34097)); t54233; });
(void)({ const Value t54234 = cc_27495; invoke(t54234, NM(143), SITE(34098), nullptr, uint32_t(0)); });
(void)({ const Value t54235 = cc_27495; invoke(t54235, NM(141), SITE(34099), nullptr, uint32_t(0)); });
(void)({ const Value t54236 = cc_27495; ({ const Value t54237[] = {Value((num(x_27501) - 0.02)), Value((y_27504 + 0.31)), Value(0.14), Value(1.0), Value(4.0)}; invoke(t54236, NM(158), SITE(34100), t54237, uint32_t(5)); }); });
(void)({ const Value t54239 = ({ Value t54238 = G.HEADS_2689; element(t54238, double(i32((num(f3221(3.0, o_27481, i_27499)) * 5.0)) | i32(0.0))); }); set(cc_27495, NM(49), t54239, SITE(34101)); t54239; });
(void)({ const Value t54240 = cc_27495; const Value t54242 = get(t54240, NM(163), SITE(34102)); const double t54243 = (num(t54242) * (1.0 - (0.5 * num(get(L2_27485, NM(189), SITE(34103)))))); set(t54240, NM(163), Value(t54243), SITE(34104)); t54243; });
(void)({ const Value t54244 = cc_27495; invoke(t54244, NM(143), SITE(34105), nullptr, uint32_t(0)); });
(void)({ const Value t54245 = cc_27495; const Value t54247 = get(t54245, NM(163), SITE(34106)); const double t54248 = (num(t54247) / (1.0 - (0.5 * num(get(L2_27485, NM(189), SITE(34107)))))); set(t54245, NM(163), Value(t54248), SITE(34108)); t54248; });
}
} }
(void)({ const Value t54249 = w_27497; set(cc_27495, NM(144), t54249, SITE(34109)); t54249; });
return undefined;
}
// paddies2 91052
Value f3291(Value K_28030, Value n3_28031, Value z_28032, Value i0_28033, Value N8_28034, Value x02_28035, Value dx_28036, Value SP_28037, Value Y_28038) { Globals& G = *now_; 
const Value t55410 = K_28030; needObject(t55410); Value c2_28039 = get(t55410, NM(110), SITE(34853)); Value L2_28040 = get(t55410, NM(154), SITE(34854)); Value css11_28041 = get(t55410, NM(198), SITE(34855)); Value mixc14_28042 = get(t55410, NM(199), SITE(34856)); Value world_28043 = get(t55410, NM(101), SITE(34857)); Value land_28044 = get(t55410, NM(63), SITE(34858)); Value PX_28045 = get(t55410, NM(268), SITE(34859)); Value PY_28046 = get(t55410, NM(269), SITE(34860)); Value tone3_28047 = get(t55410, NM(256), SITE(34861)); Value W8_28048 = element(G.PLOT2_2847, z_28032); Value z2_28049 = ({ Value t55411 = G.ROWS5_2787; element(t55411, add(n3_28031, Value(1.0))); }); Value sd_28050 = get(world_28043, NM(86), SITE(34862)); Value d0_28051 = ({ const Value t55412[] = {K_28030}; call(G.dayOf2_2789, undefined, t55412, uint32_t(1)); }); double dx2_28052 = ({ double t55413 = (num(get(K_28030, NM(1447), SITE(34863))) * num(z2_28049)); (t55413 / num(get(K_28030, NM(166), SITE(34864)))); }); Value bunds_28055 = Value(array()); Value rows3_28056 = Value(object()); double m3_28057 = ({ Value t55414 = get(K_28030, NM(166), SITE(34865)); (num(t55414) / num(add(z2_28049, get(K_28030, NM(257), SITE(34866))))); }); bool white2_28058 = less(get(K_28030, NM(307), SITE(34867)), Value(0.35), 1);
{ Box* i_28063 = box(Value((std::floor(((num(i0_28033) * num(dx_28036)) / num(W8_28048))) - 1.0))); double b_28064 = (std::ceil(((num(add(i0_28033, N8_28034)) * num(dx_28036)) / num(W8_28048))) + 1.0);
for (bool t55415 = false;; t55415 = true) { if (t55415) { i_28063 = box(i_28063->v); (i_28063->v = Value((num(i_28063->v) + 1.0)));
 } if (!less(i_28063->v, Value(b_28064), 2)) break;
{
double X_28066 = (num(({ Value t55416 = i_28063->v; add(t55416, Value((0.1 * num(f3294(9.0, sd_28050, i_28063, n3_28031))))); })) * num(W8_28048)); double xb_28067 = (num(({ Value t55418 = add(i_28063->v, Value(1.0)); add(t55418, Value((0.1 * num(({ const Value t55417[] = {sd_28050, Value(3409.0), add(i_28063->v, Value(1.0)), n3_28031}; call(G.hash_29, undefined, t55417, uint32_t(4)); }))))); })) * num(W8_28048)); Value kind3_28068 = ({ const Value t55419 = world_28043; ({ const Value t55420[] = {Value(((X_28066 + xb_28067) / 2.0)), Value(function(w3295, "", 1, {}, 2))}; invoke(t55419, NM(274), SITE(34868), t55420, uint32_t(2)); }); });
if ((((less(kind3_28068, Value(0.75), 0) || less(f3294(0.0, sd_28050, i_28063, n3_28031), Value(0.9), 1)) || less(({ const Value t55421 = land_28044; ({ const Value t55422[] = {Value(X_28066), z_28032}; invoke(t55421, NM(278), SITE(34869), t55422, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t55428 = ({ Value t55427 = ({ const Value t55423 = land_28044; ({ const Value t55424[] = {Value(((X_28066 + xb_28067) / 2.0)), z_28032}; invoke(t55423, NM(6), SITE(34870), t55424, uint32_t(2)); }); }); (num(t55427) - num(({ const Value t55425 = world_28043; ({ const Value t55426[] = {Value(X_28066)}; invoke(t55425, NM(344), SITE(34871), t55426, uint32_t(1)); }); }))); }); (t55428 > (5.0 + (3.0 * num(f3294(8.0, sd_28050, i_28063, n3_28031))))); }))) {
continue;
}
Value l1_28069 = ({ const Value t55429[] = {Value(X_28066), z_28032}; call(PX_28045, undefined, t55429, uint32_t(2)); }); Value r12_28070 = ({ const Value t55430[] = {Value(xb_28067), z_28032}; call(PX_28045, undefined, t55430, uint32_t(2)); }); Value l2_28071 = ({ const Value t55431[] = {Value(X_28066), z2_28049}; call(PX_28045, undefined, t55431, uint32_t(2)); }); Value r22_28072 = ({ const Value t55432[] = {Value(xb_28067), z2_28049}; call(PX_28045, undefined, t55432, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_28070), num(r22_28072))), get(get(K_28030, NM(212), SITE(34872)), NM(0), SITE(34873)), 0) || less(Value(Jmin(num(l1_28069), num(l2_28071))), get(K_28030, NM(272), SITE(34874)), 1))) {
continue;
}
Value ya_28073 = f3292(X_28066, dx_28036, i0_28033, N8_28034, Y_28038); Value yb_28074 = f3292(xb_28067, dx_28036, i0_28033, N8_28034, Y_28038); Value yc_28075 = f3293(X_28066, PY_28046, land_28044, n3_28031, K_28030, dx2_28052, z2_28049); Value yd_28076 = f3293(xb_28067, PY_28046, land_28044, n3_28031, K_28030, dx2_28052, z2_28049);
if ((less(yc_28075, add(ya_28073, Value(0.8)), 0) && less(yd_28076, add(yb_28074, Value(0.8)), 0))) {
continue;
}

const Value t55434 = listOf(({ const Value t55433[] = {add(d0_28051, Value(((num(f3294(1.0, sd_28050, i_28063, n3_28031)) - 0.5) * 16.0)))}; call(G.crop2_2795, undefined, t55433, uint32_t(1)); })); Value k_28079 = element(t55434, 0.0); Value u_28080 = element(t55434, 1.0);
if (less(f3294(7.0, sd_28050, i_28063, n3_28031), Value(0.1), 0)) {
(void)(k_28079 = TX(2187));
}
bool wet6_28081 = ((equal(k_28079, TX(47)) || equal(k_28079, TX(13))) || ((equal(k_28079, TX(1968)) && less(get(get(K_28030, NM(102), SITE(34875)), NM(468), SITE(34876)), Value(0.5), 1)) && less(f3294(2.0, sd_28050, i_28063, n3_28031), Value(0.4), 0)));
(void)f3297(c2_28039, l1_28069, r12_28070, l2_28071, r22_28072, ya_28073, yb_28074, yc_28075, yd_28076);
if ((wet6_28081 && !white2_28058)) {
{
(void)({ const Value t55436 = ({ const Value t55435[] = {K_28030}; call(G.sheen_2107, undefined, t55435, uint32_t(1)); }); set(c2_28039, NM(49), t55436, SITE(34877)); t55436; });
(void)({ const Value t55437 = c2_28039; invoke(t55437, NM(143), SITE(34878), nullptr, uint32_t(0)); });
if (equal(k_28079, TX(13))) {
{
(void)({ const Value t55442 = ({ const Value t55438[] = {({ const Value t55439[] = {z_28032, ({ const Value t55440 = L2_28040; ({ const Value t55441[] = {listed({Value(120.0), Value(144.0), Value(85.0)})}; invoke(t55440, NM(237), SITE(34879), t55441, uint32_t(1)); }); })}; call(tone3_28047, undefined, t55439, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_28080))))}; call(css11_28041, undefined, t55438, uint32_t(2)); }); set(c2_28039, NM(49), t55442, SITE(34880)); t55442; });
(void)({ const Value t55443 = c2_28039; invoke(t55443, NM(143), SITE(34881), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_28086 = (equal(k_28079, TX(2187)) ? listed({Value(108.0), Value(124.0), Value(80.0)}) : (equal(k_28079, TX(20)) ? ({ const Value t55444[] = {({ const Value t55445[] = {listed({Value(135.0), Value(159.0), Value(94.0)}), listed({Value(98.0), Value(122.0), Value(69.0)}), ({ const Value t55446[] = {u_28080, Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t55446, uint32_t(3)); })}; call(mixc14_28042, undefined, t55445, uint32_t(3)); }), listed({Value(143.0), Value(154.0), Value(92.0)}), Value(({ double t55448 = (num(({ const Value t55447[] = {u_28080, Value(0.7), Value(1.0)}; call(G.ease_28, undefined, t55447, uint32_t(3)); })) * 0.7); (t55448 + (num(f3294(3.0, sd_28050, i_28063, n3_28031)) * 0.12)); }))}; call(mixc14_28042, undefined, t55444, uint32_t(3)); }) : (equal(k_28079, TX(1967)) ? ({ const Value t55449[] = {listed({Value(157.0), Value(161.0), Value(96.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t55450[] = {add(u_28080, Value((0.3 * (num(f3294(3.0, sd_28050, i_28063, n3_28031)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t55450, uint32_t(3)); })}; call(mixc14_28042, undefined, t55449, uint32_t(3)); }) : ({ const Value t55451[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3294(4.0, sd_28050, i_28063, n3_28031)}; call(mixc14_28042, undefined, t55451, uint32_t(3)); }))));
(void)({ const Value t55458 = ({ const Value t55452[] = {({ const Value t55453[] = {z_28032, ({ const Value t55454 = K_28030; ({ const Value t55455[] = {({ const Value t55456 = L2_28040; ({ const Value t55457[] = {q2_28086}; invoke(t55456, NM(237), SITE(34882), t55457, uint32_t(1)); }); }), Value(1.0)}; invoke(t55454, NM(253), SITE(34883), t55455, uint32_t(2)); }); })}; call(tone3_28047, undefined, t55453, uint32_t(2)); })}; call(css11_28041, undefined, t55452, uint32_t(1)); }); set(c2_28039, NM(49), t55458, SITE(34884)); t55458; });
(void)({ const Value t55459 = c2_28039; invoke(t55459, NM(143), SITE(34885), nullptr, uint32_t(0)); });
}
}
if (((less(z_28032, Value(260.0), 2) && less(get(L2_28040, NM(231), SITE(34886)), Value(0.05), 1)) && !white2_28058)) {
{
Value e1_28087 = ({ const Value t55460[] = {Value(Jround(({ double t55461 = (num(r22_28072) - num(l2_28071)); (t55461 / (equal(k_28079, TX(13)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp_25, undefined, t55460, uint32_t(3)); }); Value G15_28088 = ({ const Value t55463 = rows3_28056; const Value t55464 = k_28079; Value t55462 = element(t55463, t55464); if (!truthy(t55462)) { t55462 = made(SHAPE(515), {({ Value t55465 = made(SHAPE(516), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(79.0), Value(99.0), Value(56.0)}), listed({Value(85.0), Value(101.0), Value(62.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t55465, k_28079); }), Value(array())}); put(t55463, t55464, t55462); } t55462; });
if (!equal(k_28079, TX(47))) {
{ double e_28089 = 1.0;
for (; less(Value(e_28089), e1_28087, 0); (e_28089 = (e_28089 + 1.0))) {
(void)({ const Value t55467 = get(G15_28088, NM(168), SITE(34887)); ({ const Value t55468[] = {listed({f3296((e_28089 / num(e1_28087)), 0.04, l1_28069, r12_28070, l2_28071, r22_28072, ya_28073, yb_28074, yc_28075, yd_28076), f3296(({ double t55469 = (e_28089 / num(e1_28087)); (t55469 + (0.004 * (num(f3294(6.0, sd_28050, i_28063, n3_28031)) - 0.5))); }), 0.97, l1_28069, r12_28070, l2_28071, r22_28072, ya_28073, yb_28074, yc_28075, yd_28076)})}; invoke(t55467, NM(5), SITE(34888), t55468, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t55470 = bunds_28055; ({ const Value t55471[] = {listed({f3296(0.0, 0.0, l1_28069, r12_28070, l2_28071, r22_28072, ya_28073, yb_28074, yc_28075, yd_28076), f3296(0.0, 1.0, l1_28069, r12_28070, l2_28071, r22_28072, ya_28073, yb_28074, yc_28075, yd_28076)}), listed({f3296(0.0, 1.0, l1_28069, r12_28070, l2_28071, r22_28072, ya_28073, yb_28074, yc_28075, yd_28076), f3296(1.0, 1.0, l1_28069, r12_28070, l2_28071, r22_28072, ya_28073, yb_28074, yc_28075, yd_28076)})}; invoke(t55470, NM(5), SITE(34889), t55471, uint32_t(2)); }); });
}
} }
for (Keys t55472(rows3_28056); t55472.next();) { Value k_28090 = t55472.now();
{
Value q2_28091 = element(rows3_28056, k_28090);
(void)({ const Value t55473 = c2_28039; invoke(t55473, NM(141), SITE(34890), nullptr, uint32_t(0)); });
for (Walk t55474(get(q2_28091, NM(168), SITE(34891))); t55474.next();) { const Value t55475 = listOf(t55474.now()); Value a2_28092 = element(t55475, 0.0); Value b_28093 = element(t55475, 1.0);
{
(void)({ const Value t55476 = c2_28039; ({ const Value t55477[] = {element(a2_28092, 0.0), element(a2_28092, 1.0)}; invoke(t55476, NM(148), SITE(34892), t55477, uint32_t(2)); }); });
(void)({ const Value t55478 = c2_28039; ({ const Value t55479[] = {element(b_28093, 0.0), element(b_28093, 1.0)}; invoke(t55478, NM(147), SITE(34893), t55479, uint32_t(2)); }); });
}
}
if (equal(k_28090, TX(13))) {
(void)({ const Value t55480 = c2_28039; ({ const Value t55481[] = {listed({Value(1.3), Value(2.4)})}; invoke(t55480, NM(1105), SITE(34894), t55481, uint32_t(1)); }); });
}
if (equal(k_28090, TX(1968))) {
(void)({ const Value t55482 = c2_28039; ({ const Value t55483[] = {listed({Value(1.6), Value(1.8)})}; invoke(t55482, NM(1105), SITE(34895), t55483, uint32_t(1)); }); });
}
(void)({ const Value t55487 = ({ const Value t55484[] = {({ const Value t55485 = L2_28040; ({ const Value t55486[] = {get(q2_28091, NM(529), SITE(34896))}; invoke(t55485, NM(237), SITE(34897), t55486, uint32_t(1)); }); }), Value((equal(k_28090, TX(13)) ? 0.8 : 0.28))}; call(css11_28041, undefined, t55484, uint32_t(2)); }); set(c2_28039, NM(140), t55487, SITE(34898)); t55487; });
(void)({ const double t55488 = (equal(k_28090, TX(13)) ? 1.1 : 0.7); set(c2_28039, NM(144), Value(t55488), SITE(34899)); t55488; });
(void)({ const Value t55489 = c2_28039; invoke(t55489, NM(145), SITE(34900), nullptr, uint32_t(0)); });
(void)({ const Value t55490 = c2_28039; ({ const Value t55491[] = {Value(array())}; invoke(t55490, NM(1105), SITE(34901), t55491, uint32_t(1)); }); });
}
}
(void)({ const Value t55492 = c2_28039; invoke(t55492, NM(141), SITE(34902), nullptr, uint32_t(0)); });
for (Walk t55493(bunds_28055); t55493.next();) { const Value t55494 = listOf(t55493.now()); Value a2_28094 = element(t55494, 0.0); Value b_28095 = element(t55494, 1.0);
{
(void)({ const Value t55495 = c2_28039; ({ const Value t55496[] = {element(a2_28094, 0.0), element(a2_28094, 1.0)}; invoke(t55495, NM(148), SITE(34903), t55496, uint32_t(2)); }); });
(void)({ const Value t55497 = c2_28039; ({ const Value t55498[] = {element(b_28095, 0.0), element(b_28095, 1.0)}; invoke(t55497, NM(147), SITE(34904), t55498, uint32_t(2)); }); });
}
}
(void)({ const Value t55506 = ({ const Value t55499[] = {({ const Value t55500[] = {({ const Value t55501[] = {z_28032, ({ const Value t55502 = K_28030; ({ const Value t55503[] = {({ const Value t55504 = L2_28040; ({ const Value t55505[] = {listed({Value(113.0), Value(125.0), Value(79.0)})}; invoke(t55504, NM(237), SITE(34905), t55505, uint32_t(1)); }); }), Value(1.0)}; invoke(t55502, NM(253), SITE(34906), t55503, uint32_t(2)); }); })}; call(tone3_28047, undefined, t55501, uint32_t(2)); }), get(L2_28040, NM(63), SITE(34907)), Value(0.2)}; call(mixc14_28042, undefined, t55500, uint32_t(3)); }), Value(0.95)}; call(css11_28041, undefined, t55499, uint32_t(2)); }); set(c2_28039, NM(140), t55506, SITE(34908)); t55506; });
(void)({ const Value t55508 = ({ const Value t55507[] = {Value((0.42 * m3_28057)), Value(0.8), Value(3.0)}; call(G.clamp_25, undefined, t55507, uint32_t(3)); }); set(c2_28039, NM(144), t55508, SITE(34909)); t55508; });
(void)({ const Value t55509 = c2_28039; invoke(t55509, NM(145), SITE(34910), nullptr, uint32_t(0)); });
return undefined;
}
// function 97611
Value w3592(const Call& c) { (void)c;   const Value kind3_30305 = c.fn->held_()[0];  Value q2_30321 = c[0]; 
return ({ const Value t60956 = element(q2_30321, kind3_30305); truthy(t60956) ? t60956 : Value(0.0); });
}
// box10 98603
Value f3664(double x02_30885, Value x12_30886, double y02_30887, double y12_30888, Value t_30889, Value col_30890, double k_30891, Value F6_30855, Value s2_30858, Value R3_30856, Value H6_30865, Value out8_30860, Value L2_30854) { Globals& G = *now_; if (missing(k_30891)) k_30891 = 1.0; 
Value a2_30892 = ({ const Value t61737[] = {Value((num(s2_30858) - (num(t_30889) / 2.0)))}; call(F6_30855, undefined, t61737, uint32_t(1)); }); Value c2_30893 = ({ const Value t61738[] = {add(s2_30858, Value((num(t_30889) / 2.0)))}; call(F6_30855, undefined, t61738, uint32_t(1)); }); Value a22_30894 = ({ const Value t61739[] = {Value((num(s2_30858) - ((num(t_30889) / 2.0) * k_30891)))}; call(F6_30855, undefined, t61739, uint32_t(1)); }); Value c22_30895 = ({ const Value t61740[] = {add(s2_30858, Value(((num(t_30889) / 2.0) * k_30891)))}; call(F6_30855, undefined, t61740, uint32_t(1)); }); double m3_30896 = (num(add(Value(x02_30885), x12_30886)) / 2.0); double u0_30897 = (m3_30896 + ((x02_30885 - m3_30896) * k_30891)); double u1_30898 = (m3_30896 + ((num(x12_30886) - m3_30896) * k_30891));
(void)({ Value t61742 = f3665(a22_30894, Value(u0_30897), y02_30887, R3_30856, H6_30865, out8_30860); Value t61743 = f3665(a22_30894, Value(u1_30898), y02_30887, R3_30856, H6_30865, out8_30860); Value t61744 = f3665(a2_30892, x12_30886, y12_30888, R3_30856, H6_30865, out8_30860); Value t61745 = f3665(a2_30892, Value(x02_30885), y12_30888, R3_30856, H6_30865, out8_30860); f3663(t61742, t61743, t61744, t61745, ({ const Value t61741[] = {col_30890, Value(0.86)}; call(G.dim4_3109, undefined, t61741, uint32_t(2)); }), L2_30854); });
(void)({ Value t61747 = f3665(c22_30895, Value(u1_30898), y02_30887, R3_30856, H6_30865, out8_30860); Value t61748 = f3665(c22_30895, Value(u0_30897), y02_30887, R3_30856, H6_30865, out8_30860); Value t61749 = f3665(c2_30893, Value(x02_30885), y12_30888, R3_30856, H6_30865, out8_30860); Value t61750 = f3665(c2_30893, x12_30886, y12_30888, R3_30856, H6_30865, out8_30860); f3663(t61747, t61748, t61749, t61750, ({ const Value t61746[] = {col_30890, Value(0.86)}; call(G.dim4_3109, undefined, t61746, uint32_t(2)); }), L2_30854); });
(void)({ Value t61752 = f3665(c22_30895, Value(u0_30897), y02_30887, R3_30856, H6_30865, out8_30860); Value t61753 = f3665(a22_30894, Value(u0_30897), y02_30887, R3_30856, H6_30865, out8_30860); Value t61754 = f3665(a2_30892, Value(x02_30885), y12_30888, R3_30856, H6_30865, out8_30860); Value t61755 = f3665(c2_30893, Value(x02_30885), y12_30888, R3_30856, H6_30865, out8_30860); f3663(t61752, t61753, t61754, t61755, ({ const Value t61751[] = {col_30890, Value(0.98)}; call(G.dim4_3109, undefined, t61751, uint32_t(2)); }), L2_30854); });
(void)({ Value t61757 = f3665(a22_30894, Value(u1_30898), y02_30887, R3_30856, H6_30865, out8_30860); Value t61758 = f3665(c22_30895, Value(u1_30898), y02_30887, R3_30856, H6_30865, out8_30860); Value t61759 = f3665(c2_30893, x12_30886, y12_30888, R3_30856, H6_30865, out8_30860); Value t61760 = f3665(a2_30892, x12_30886, y12_30888, R3_30856, H6_30865, out8_30860); f3663(t61757, t61758, t61759, t61760, ({ const Value t61756[] = {col_30890, Value(0.76)}; call(G.dim4_3109, undefined, t61756, uint32_t(2)); }), L2_30854); });
return undefined;
}
// old2 98658
Value f3678(Value sc_30954, Value L2_30955, Value out8_30956) { Globals& G = *now_; 
Value w_30957 = get(sc_30954, NM(30), SITE(38068));
if (truthy(({ const bool t61827 = !equal(get(get(w_30957, NM(63), SITE(38069)), NM(1), SITE(38070)), TX(10)); t61827 ? Value(t61827) : get(w_30957, NM(71), SITE(38071)); }))) {
return undefined;
}
double G15_30958 = 13.0; double deck4_30959 = 4.6; double O2_30960 = (-74.0); double half5_30961 = 3.0; Value col_30962 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C4_30963 = construct(global(NM(375), SITE(38072)), nullptr, uint32_t(0));
for (Walk t61828(({ const Value t61829 = w_30957; ({ const Value t61830[] = {get(out8_30956, NM(64), SITE(38073)), ({ Value t61831 = get(out8_30956, NM(64), SITE(38074)); add(t61831, get(out8_30956, NM(11), SITE(38075))); }), TX(44)}; invoke(t61829, NM(73), SITE(38076), t61830, uint32_t(3)); }); })); t61828.next();) { Value b_30976 = t61828.now();
{
if (((!truthy(get(b_30976, NM(350), SITE(38077))) || !less(get(b_30976, NM(11), SITE(38078)), Value(1450.0), 1)) || ({ Value t61832 = get(b_30976, NM(65), SITE(38079)); less(t61832, get(out8_30956, NM(64), SITE(38080)), 0); }))) {
continue;
}
Value gone2_30977 = ({ Value t61835 = get(b_30976, NM(64), SITE(38081)); add(t61835, Value(({ Value t61834 = get(b_30976, NM(11), SITE(38082)); (num(t61834) * (0.38 + (0.24 * num(({ const Value t61833[] = {Value(double(i32(num(get(b_30976, NM(64), SITE(38083)))) | i32(0.0))), Value(9.0)}; call(G.hash_29, undefined, t61833, uint32_t(2)); }))))); }))); });
{ double i_30980 = std::ceil((num(get(out8_30956, NM(64), SITE(38084))) / G15_30958));
for (; ({ double t61838 = (i_30980 * G15_30958); less(Value(t61838), ({ Value t61837 = get(out8_30956, NM(64), SITE(38085)); add(t61837, get(out8_30956, NM(11), SITE(38086))); }), 0); }); (i_30980 = (i_30980 + 1.0))) {
{
double X_30981 = (i_30980 * G15_30958);
if ((less(Value(X_30981), add(get(b_30976, NM(64), SITE(38087)), Value(40.0)), 0) || (X_30981 > (num(get(b_30976, NM(65), SITE(38088))) - 40.0)))) {
continue;
}
double top2_30982 = (f3681(X_30981, gone2_30977, G15_30958) ? 2.0 : (deck4_30959 - 0.9));
(void)({ Value t61839 = f3679(Value((X_30981 - 0.75)), Value((O2_30960 + half5_30961)), Value((-2.0)), C4_30963, sc_30954, out8_30956); Value t61840 = f3679(Value((X_30981 + 0.75)), Value((O2_30960 + half5_30961)), Value((-2.0)), C4_30963, sc_30954, out8_30956); Value t61841 = f3679(Value((X_30981 + 0.75)), Value((O2_30960 + half5_30961)), Value(top2_30982), C4_30963, sc_30954, out8_30956); f3680(t61839, t61840, t61841, f3679(Value((X_30981 - 0.75)), Value((O2_30960 + half5_30961)), Value(top2_30982), C4_30963, sc_30954, out8_30956), Value(0.78), L2_30955, col_30962); });
(void)({ Value t61842 = f3679(Value((X_30981 - 0.75)), Value((O2_30960 - half5_30961)), Value((-2.0)), C4_30963, sc_30954, out8_30956); Value t61843 = f3679(Value((X_30981 - 0.75)), Value((O2_30960 + half5_30961)), Value((-2.0)), C4_30963, sc_30954, out8_30956); Value t61844 = f3679(Value((X_30981 - 0.75)), Value((O2_30960 + half5_30961)), Value(top2_30982), C4_30963, sc_30954, out8_30956); f3680(t61842, t61843, t61844, f3679(Value((X_30981 - 0.75)), Value((O2_30960 - half5_30961)), Value(top2_30982), C4_30963, sc_30954, out8_30956), Value(0.66), L2_30955, col_30962); });
(void)({ Value t61845 = f3679(Value((X_30981 + 0.75)), Value((O2_30960 - half5_30961)), Value((-2.0)), C4_30963, sc_30954, out8_30956); Value t61846 = f3679(Value((X_30981 + 0.75)), Value((O2_30960 + half5_30961)), Value((-2.0)), C4_30963, sc_30954, out8_30956); Value t61847 = f3679(Value((X_30981 + 0.75)), Value((O2_30960 + half5_30961)), Value(top2_30982), C4_30963, sc_30954, out8_30956); f3680(t61845, t61846, t61847, f3679(Value((X_30981 + 0.75)), Value((O2_30960 - half5_30961)), Value(top2_30982), C4_30963, sc_30954, out8_30956), Value(0.66), L2_30955, col_30962); });
(void)({ Value t61848 = f3679(Value((X_30981 - 0.75)), Value((O2_30960 - half5_30961)), Value(top2_30982), C4_30963, sc_30954, out8_30956); Value t61849 = f3679(Value((X_30981 + 0.75)), Value((O2_30960 - half5_30961)), Value(top2_30982), C4_30963, sc_30954, out8_30956); Value t61850 = f3679(Value((X_30981 + 0.75)), Value((O2_30960 + half5_30961)), Value(top2_30982), C4_30963, sc_30954, out8_30956); f3680(t61848, t61849, t61850, f3679(Value((X_30981 - 0.75)), Value((O2_30960 + half5_30961)), Value(top2_30982), C4_30963, sc_30954, out8_30956), Value(0.95), L2_30955, col_30962); });
double a2_30983 = X_30981; double c2_30984 = (X_30981 + G15_30958);
if (((f3681(a2_30983, gone2_30977, G15_30958) || f3681(c2_30984, gone2_30977, G15_30958)) || (c2_30984 > (num(get(b_30976, NM(65), SITE(38089))) - 40.0)))) {
continue;
}
for (Walk t61851(listed({listed({Value(((O2_30960 + half5_30961) + 0.2)), Value(0.9)}), listed({Value(((O2_30960 - half5_30961) - 0.2)), Value(0.8)})})); t61851.next();) { const Value t61852 = listOf(t61851.now()); Value o_30985 = element(t61852, 0.0); Value k_30986 = element(t61852, 1.0);
(void)({ Value t61853 = f3679(Value(a2_30983), o_30985, Value((deck4_30959 - 1.0)), C4_30963, sc_30954, out8_30956); Value t61854 = f3679(Value(c2_30984), o_30985, Value((deck4_30959 - 1.0)), C4_30963, sc_30954, out8_30956); Value t61855 = f3679(Value(c2_30984), o_30985, Value(deck4_30959), C4_30963, sc_30954, out8_30956); f3680(t61853, t61854, t61855, f3679(Value(a2_30983), o_30985, Value(deck4_30959), C4_30963, sc_30954, out8_30956), k_30986, L2_30955, col_30962); });
}
(void)({ Value t61856 = f3679(Value(a2_30983), Value(((O2_30960 - half5_30961) - 0.2)), Value(deck4_30959), C4_30963, sc_30954, out8_30956); Value t61857 = f3679(Value(c2_30984), Value(((O2_30960 - half5_30961) - 0.2)), Value(deck4_30959), C4_30963, sc_30954, out8_30956); Value t61858 = f3679(Value(c2_30984), Value(((O2_30960 + half5_30961) + 0.2)), Value(deck4_30959), C4_30963, sc_30954, out8_30956); f3680(t61856, t61857, t61858, f3679(Value(a2_30983), Value(((O2_30960 + half5_30961) + 0.2)), Value(deck4_30959), C4_30963, sc_30954, out8_30956), Value(1.02), L2_30955, col_30962); });
(void)({ Value t61859 = f3679(Value(a2_30983), Value((O2_30960 - half5_30961)), Value((deck4_30959 - 1.0)), C4_30963, sc_30954, out8_30956); Value t61860 = f3679(Value(c2_30984), Value((O2_30960 - half5_30961)), Value((deck4_30959 - 1.0)), C4_30963, sc_30954, out8_30956); Value t61861 = f3679(Value(c2_30984), Value((O2_30960 + half5_30961)), Value((deck4_30959 - 1.0)), C4_30963, sc_30954, out8_30956); f3680(t61859, t61860, t61861, f3679(Value(a2_30983), Value((O2_30960 + half5_30961)), Value((deck4_30959 - 1.0)), C4_30963, sc_30954, out8_30956), Value(0.5), L2_30955, col_30962); });
for (Walk t61862(listed({Value((O2_30960 + half5_30961)), Value((O2_30960 - half5_30961))})); t61862.next();) { Value o_30987 = t61862.now();
{
for (Walk t61863(listed({Value(0.55), Value(1.0)})); t61863.next();) { Value y_30988 = t61863.now();
(void)({ const Value t61864 = L2_30955; ({ const Value t61865[] = {f3679(Value(a2_30983), o_30987, Value((num(add(Value(deck4_30959), y_30988)) - 0.05)), C4_30963, sc_30954, out8_30956), f3679(Value(c2_30984), o_30987, Value((num(add(Value(deck4_30959), y_30988)) - 0.05)), C4_30963, sc_30954, out8_30956), f3679(Value(c2_30984), o_30987, add(add(Value(deck4_30959), y_30988), Value(0.04)), C4_30963, sc_30954, out8_30956), f3679(Value(a2_30983), o_30987, add(add(Value(deck4_30959), y_30988), Value(0.04)), C4_30963, sc_30954, out8_30956), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t61864, NM(1605), SITE(38090), t61865, uint32_t(6)); }); });
}
for (Walk t61866(listed({Value(a2_30983), Value((a2_30983 + (G15_30958 / 2.0)))})); t61866.next();) { Value X2_30989 = t61866.now();
(void)({ const Value t61867 = L2_30955; ({ const Value t61868[] = {f3679(Value((num(X2_30989) - 0.05)), o_30987, Value(deck4_30959), C4_30963, sc_30954, out8_30956), f3679(add(X2_30989, Value(0.05)), o_30987, Value(deck4_30959), C4_30963, sc_30954, out8_30956), f3679(add(X2_30989, Value(0.05)), o_30987, Value((deck4_30959 + 1.1)), C4_30963, sc_30954, out8_30956), f3679(Value((num(X2_30989) - 0.05)), o_30987, Value((deck4_30959 + 1.1)), C4_30963, sc_30954, out8_30956), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t61867, NM(1605), SITE(38091), t61868, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// function 102390
Value w3854(const Call& c) { (void)c;     Value v_32033 = c[0]; 
return element(v_32033, 1.0);
}
// body 102834
Value w3920(const Call& c) { (void)c;   const Value at14_32402 = c.fn->held_()[0]; const Value out8_32392 = c.fn->held_()[1]; const Value sg_32398 = c.fn->held_()[2]; const Value lots_32404 = c.fn->held_()[3]; const Value drawn_32396 = c.fn->held_()[4]; const Value ground4_32395 = c.fn->held_()[5]; const Value off3_32394 = c.fn->held_()[6]; const Value M7_32399 = c.fn->held_()[7]; const Value cols_32400 = c.fn->held_()[8]; const Value sc_32390 = c.fn->held_()[9];  Value s2_32427 = c[0]; 
const Value t64433 = listOf(f3919(s2_32427, lots_32404, drawn_32396, ground4_32395, off3_32394, sg_32398, M7_32399, cols_32400, sc_32390, out8_32392)); Value y02_32428 = element(t64433, 0.0); Value d_32429 = element(t64433, 1.0); Value p_32430 = f3915(Value((num(({ Value t64434 = get(s2_32427, NM(304), SITE(40069)); add(t64434, get(s2_32427, NM(610), SITE(40070))); })) / 2.0)), cols_32400, sc_32390, M7_32399, sg_32398, out8_32392);
return made(SHAPE(595), {Value(function(w3921, "at", 3, {at14_32402, y02_32428, out8_32392, off3_32394, sg_32398, cols_32400, sc_32390, M7_32399}, 2)), listed({Value(({ double t64435 = (-num(sg_32398)); (t64435 * num(get(p_32430, NM(97), SITE(40071)))); })), Value((num(sg_32398) * num(get(p_32430, NM(110), SITE(40072)))))}), listed({Value((num(sg_32398) * num(get(p_32430, NM(110), SITE(40073))))), Value((num(sg_32398) * num(get(p_32430, NM(97), SITE(40074)))))}), Value((truthy(({ const Value t64439 = ({ const Value t64438 = get(s2_32427, NM(1271), SITE(40078)); truthy(t64438) ? t64438 : Value(equal(get(s2_32427, NM(1678), SITE(40079)), TX(2375))); }); truthy(t64439) ? t64439 : Value(equal(get(s2_32427, NM(1678), SITE(40080)), TX(2095))); })) ? 0.0 : ({ double t64437 = (0.3 + ((num(d_32429) * ({ Value t64436 = get(s2_32427, NM(610), SITE(40075)); (num(t64436) - num(get(s2_32427, NM(304), SITE(40076)))); })) / 14.0)); (t64437 + Jmax(0.0, num(get(s2_32427, NM(611), SITE(40077))))); })))});
}
// function 102846
Value w3924(const Call& c) { (void)c;   const Value t_32440 = c.fn->held_()[0];  Value v_32452 = c[0]; Value k_32453 = c[1]; 
return Value(({ double t64453 = (num(v_32452) * 0.55); (t64453 + (num(element(get(t_32440, NM(870), SITE(40092)), k_32453)) * 0.25)); }));
}
// function 103251
Value w3946(const Call& c) { (void)c;     Value a2_32610 = c[0]; Value b_32611 = c[1]; 
return Value(({ Value t64821 = element(b_32611, 0.0); (num(t64821) - num(element(a2_32610, 0.0))); }));
}
// ok2 104135
Value f4040(double X_33205, Value q2_33196, Value out8_33195) { Globals& G = *now_; 
return ({ const bool t65751 = (less(Value(X_33205), get(q2_33196, NM(75), SITE(40891)), 1) && less(Value(X_33205), get(q2_33196, NM(76), SITE(40892)), 0)); !t65751 ? Value(t65751) : ({ const Value t65750[] = {get(out8_33195, NM(73), SITE(40893)), Value(X_33205), Value(14.0)}; call(G.clear_3341, undefined, t65750, uint32_t(3)); }); });
}
// r 104293
Value f4077(double e_33425, Value sd_33302, Value n3_33419, double j_33421) { Globals& G = *now_; 
return ({ const Value t66003[] = {sd_33302, Value(((1700.0 + e_33425) + (num(n3_33419) * 11.0))), Value(j_33421)}; call(G.hash_29, undefined, t66003, uint32_t(3)); });
}
// function 106486
Value w4119(const Call& c) { (void)c;     Value l2_33660 = c[0]; 
return ({ const Value t66336 = l2_33660; ({ const Value t66337[] = {Value(function(w4120, "", 1, {}, 2))}; invoke(t66336, NM(41), SITE(41215), t66337, uint32_t(1)); }); });
}
// function 106647
Value w4156(const Call& c) { (void)c;     Value v_33813 = c[0]; 
return ({ const Value t66463 = v_33813; ({ const Value t66464[] = {Value(1.0)}; invoke(t66463, NM(157), SITE(41313), t66464, uint32_t(1)); }); });
}
// PARTS 112327
Value f4365(Value k_34934, Value rear2_34935, Value land_34936) { Globals& G = *now_; 
if (equal(k_34934, TX(2489))) {
return listed({TX(2490), (truthy(element(G.KINDS7_3439, rear2_34935)) ? rear2_34935 : TX(242))});
}
if (equal(k_34934, TX(1781))) {
return listed({TX(1780), TX(1782)});
}
if (equal(k_34934, TX(2491))) {
return listed({TX(2492), TX(2493)});
}
if (equal(k_34934, TX(307))) {
return listed({(truthy(({ const Value t68797 = Value(toStr(({ const Value t68796 = rear2_34935; truthy(t68796) ? t68796 : TX(26); }))); ({ const Value t68798[] = {TX(2040)}; invoke(t68797, NM(331), SITE(42389), t68798, uint32_t(1)); }); })) ? TX(2040) : TX(2042)), (truthy(({ const Value t68800 = Value(toStr(({ const Value t68799 = rear2_34935; truthy(t68799) ? t68799 : TX(26); }))); ({ const Value t68801[] = {TX(2495)}; invoke(t68800, NM(1040), SITE(42390), t68801, uint32_t(1)); }); })) ? TX(2494) : TX(307))});
}
if ((equal(k_34934, TX(2180)) && equal(land_34936, TX(43)))) {
return listed({TX(2496), null});
}
return listed({k_34934, ({ const Value t68802 = element(G.TOWS_3537, k_34934); truthy(t68802) ? t68802 : null; })});
}
// h4 125464
Value f4396(double i_35100, Value w_35064, double e_35082, Box* f3_35080, Box* j_35084) { Globals& G = *now_; 
return ({ const Value t69037[] = {get(w_35064, NM(86), SITE(42550)), Value(((7850.0 + i_35100) + e_35082)), f3_35080->v, j_35084->v}; call(G.hash_29, undefined, t69037, uint32_t(4)); });
}
// function 128836
Value w4412(const Call& c) { (void)c;   const Value a2_35182 = c.fn->held_()[0]; const Value n3_35184 = c.fn->held_()[1]; const Value e_35183 = c.fn->held_()[2];  Value p_35185 = c[0]; Value i_35186 = c[1]; 
Value b_35187 = element(a2_35182, Jmod(num(add(i_35186, Value(1.0))), num(n3_35184))); Value c2_35188 = element(a2_35182, Jmod((num(add(i_35186, n3_35184)) - 1.0), num(n3_35184))); double x_35189 = ({ Value t69125 = element(b_35187, 0.0); (num(t69125) - num(element(c2_35188, 0.0))); }); double y_35190 = ({ Value t69126 = element(b_35187, 1.0); (num(t69126) - num(element(c2_35188, 1.0))); }); double l_35191 = ({ const double t69127 = Jhypot(x_35189, y_35190); truthy(t69127) ? t69127 : 1.0; });
return listed({Value(({ Value t69128 = element(p_35185, 0.0); (num(t69128) - ((y_35190 / l_35191) * num(e_35183))); })), ({ Value t69129 = element(p_35185, 1.0); add(t69129, Value(((x_35189 / l_35191) * num(e_35183)))); })});
}
// function 130815
Value w4431(const Call& c) { (void)c;   const Value P14_35235 = c.fn->held_()[0]; const double e_35296 = num(c.fn->held_()[1]);  const Value t69367 = listOf(c[0]); Value z_35297 = element(t69367, 0.0); Value w_35298 = element(t69367, 1.0); Value h4_35299 = element(t69367, 2.0); 
return ({ const Value t69368[] = {Value((e_35296 * num(w_35298))), Value((num(h4_35299) - 0.012)), z_35297}; call(P14_35235, undefined, t69368, uint32_t(3)); });
}
// glyph 134678
double f4465(Value x_35626, Value i_35627, double px3_35628, Value py2_35629, double k_35630, Value dist_35631, Value o_35632) { Globals& G = *now_; if (missing(o_35632)) o_35632 = Value(object()); 
Value a2_35633 = element(G.ART_1167, i_35627); Value q2_35634 = ({ const Value t70007 = get(a2_35633, NM(1778), SITE(43086)); !t70007.none() ? t70007 : get(a2_35633, NM(512), SITE(43087)); }); Value nose_35635 = add(q2_35634, Value(({ double t70009 = (num(get(a2_35633, NM(512), SITE(43088))) - num(q2_35634)); (t70009 * num(({ const Value t70008 = get(o_35632, NM(983), SITE(43089)); truthy(t70008) ? t70008 : Value(0.0); }))); })));
(void)({ double t70013 = (px3_35628 - (num(nose_35635) * k_35630)); f1737(x_35626, i_35627, Value(t70013), py2_35629, Value(k_35630), made(SHAPE(650), {({ Value t70011; t70011 = ({ const Value t70012 = get(o_35632, NM(237), SITE(43090)); if (t70012.none()) goto L70010; get(t70012, NM(110), SITE(43091)); }); L70010: t70011; })})); });
(void)({ double t70015 = (px3_35628 - (num(nose_35635) * k_35630)); f1587(x_35626, i_35627, Value(t70015), py2_35629, Value(k_35630), ({ Obj* t70014 = object(2); t70014->put(NM(521), Value((num(dist_35631) / num(get(element(get(a2_35633, NM(557), SITE(43092)), 0.0), NM(108), SITE(43093)))))); copyInto(t70014, o_35632); Value{t70014}; })); });
return (num(lengthOf(a2_35633, SITE(43094))) * k_35630);
}
// function 135695
Value w4488(const Call& c) { (void)c;     Value a2_35722 = c[0]; Value v_35723 = c[1]; 
return add(a2_35722, Value((num(v_35723) * num(v_35723))));
}
// corner2 137123
double f4495(Value d_35775, Value T4_35776, Value hum2_35777) { 
double a2_35778 = 200.0; double b_35779 = 20000.0;
if (((f4494(b_35779, T4_35776, hum2_35777) * num(d_35775)) < 12.0)) {
return b_35779;
}
{ double i_35780 = 0.0;
for (; (i_35780 < 18.0); (i_35780 = (i_35780 + 1.0))) {
{
double m3_35781 = std::sqrt(({ double t70279 = a2_35778; (t70279 * b_35779); }));
if (((f4494(m3_35781, T4_35776, hum2_35777) * num(d_35775)) < 12.0)) {
(void)(a2_35778 = m3_35781);
} else {
(void)(b_35779 = m3_35781);
}
}
} }
return a2_35778;
}
// function 139555
Value w4508(const Call& c) { (void)c;   const Value x_35817 = c.fn->held_()[0];  Value l2_35833 = c[0]; 
return get(({ const Value t70404 = x_35817; ({ const Value t70405[] = {l2_35833}; invoke(t70404, NM(50), SITE(43330), t70405, uint32_t(1)); }); }), NM(51), SITE(43331));
}
// function 144711
Value w4738(const Call& c) { (void)c;   const Value what_36663 = c.fn->held_()[0];  Value x_36680 = c[0]; 
return Value(equal(get(x_36680, NM(166), SITE(45393)), what_36663));
}
// function 145777
Value w4765(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36754 = c.fn->held_()[0];  Value id_36769 = c[0]; 
return Value((!truthy(({ const Value t73079[] = {id_36769}; call(G.isRival_4433, undefined, t73079, uint32_t(1)); })) || ({ Value t73081 = get(element(get(s2_36754, NM(1877), SITE(45813)), id_36769), NM(904), SITE(45814)); less(t73081, ({ const Value t73080[] = {s2_36754}; call(G.stamp2_4429, undefined, t73080, uint32_t(1)); }), 2); })));
}
// function 147616
Value w4941(const Call& c) { (void)c;     Value p3_37355 = c[0]; 
return ({ const Value t75065 = p3_37355; ({ const Value t75066[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(3600), Value(0.014)}; invoke(t75065, NM(158), SITE(47650), t75066, uint32_t(7)); }); });
}
// outBelow 148538
Value f5008(Value c2_37619, Value what_37620, Value ACTS2_37621) { Globals& G = *now_; 
const Value t75593 = c2_37619; needObject(t75593); Value G15_37622 = get(t75593, NM(404), SITE(48007)); Value i1_37623 = ({ const Value t75594 = get(c2_37619, NM(2091), SITE(48008)); !t75594.none() ? t75594 : get(G15_37622, NM(92), SITE(48009)); }); Value i2_37624 = ({ const Value t75595 = get(c2_37619, NM(2092), SITE(48010)); !t75595.none() ? t75595 : get(G15_37622, NM(92), SITE(48011)); }); bool swap3_37625 = equal(what_37620, TX(2586)); double H6_37626 = ({ Value t75598 = element(({ const Value t75596[] = {i1_37623}; call(G.engineSize_1355, undefined, t75596, uint32_t(1)); }), 1.0); Jmax(num(t75598), num((swap3_37625 ? element(({ const Value t75597[] = {i2_37624}; call(G.engineSize_1355, undefined, t75597, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_37627 = ({ const Value t75599[] = {G15_37622, Value(H6_37626)}; call(G.highFor_4629, undefined, t75599, uint32_t(2)); }); Value X_37628 = get(G15_37622, NM(1842), SITE(48012)); Value y02_37629 = add(up6_37627, Value(0.2)); double y12_37630 = 0.18; double end_37631 = (num(get(G15_37622, NM(514), SITE(48013))) - 0.62); double mx_37632 = ((num(get(G15_37622, NM(514), SITE(48014))) - 0.62) - 0.86); Value a2_37633 = (swap3_37625 ? ({ const Value t75600 = ACTS2_37621; ({ const Value t75601[] = {({ Obj* t75602 = object(2); copyInto(t75602, c2_37619); t75602->put(NM(889), TX(2726)); Value{t75602}; })}; invoke(t75600, NM(2093), SITE(48015), t75601, uint32_t(1)); }); }) : null); double T1_37634 = (swap3_37625 ? 3.75 : 9.0);
Value at14_37635 = Value(function(w5009, "at14", 1, {Value(T1_37634), y02_37629, Value(y12_37630), Value(swap3_37625), X_37628, Value(end_37631), c2_37619, Value(mx_37632), up6_37627, i1_37623, i2_37624}, 2));
if (!swap3_37625) {
return made(SHAPE(809), {TX(1100), listed({add(get(G15_37622, NM(514), SITE(48016)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t75603 = get(c2_37619, NM(1340), SITE(48017)); truthy(t75603) ? t75603 : get(c2_37619, NM(889), SITE(48018)); }), TX(1100)})}), listed({listed({Value(0.02), TX(3677)}), listed({Value(0.96), TX(3678), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(3684), Value(0.0), Value(0.5), Value(4.4)})}), at14_37635});
}
return ({ Obj* t75604 = object(6); copyInto(t75604, a2_37633); t75604->put(NM(2085), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t75604->put(NM(213), ({ const Value t75605 = get(a2_37633, NM(213), SITE(48019)); ({ const Value t75606[] = {Value(function(w5013, "", 1, {c2_37619}, 2))}; invoke(t75605, NM(41), SITE(48020), t75606, uint32_t(1)); }); })); t75604->put(NM(296), Value(function(w5014, "view", 1, {G15_37622, a2_37633}, 2))); t75604->put(NM(2083), ({ const Value t75607 = get(a2_37633, NM(2083), SITE(48021)); ({ const Value t75608[] = {Value(function(w5015, "", 1, {}, 2))}; invoke(t75607, NM(4), SITE(48022), t75608, uint32_t(1)); }); })); t75604->put(NM(6), Value(function(w5016, "at", 1, {at14_37635, a2_37633, c2_37619, Value(T1_37634), y02_37629, Value(y12_37630), Value(swap3_37625), X_37628, Value(end_37631), Value(mx_37632), up6_37627, i1_37623, i2_37624}, 2))); Value{t75604}; });
}
// still9 150422
Value f5142(Value x_38109, Value V3_38110, Value P14_38111, Value s2_38112, Value shop2_38113) { Globals& G = *now_; 
if (truthy(get(P14_38111, NM(904), SITE(48701)))) {
return f5097(x_38109, V3_38110, P14_38111, s2_38112);
}
const Value t76971 = V3_38110; needObject(t76971); Value k_38114 = get(t76971, NM(117), SITE(48702)); Value X_38115 = get(t76971, NM(90), SITE(48703)); Value g_38116 = get(t76971, NM(33), SITE(48704)); Value w_38117 = get(t76971, NM(30), SITE(48705)); Value h4_38118 = get(t76971, NM(167), SITE(48706)); Value B12_38119 = get(V3_38110, NM(67), SITE(48707)); Value p_38120 = ({ const Value t76972[] = {x_38109, k_38114}; construct(G.Pen2_1335, t76972, uint32_t(2)); }); Value R3_38121 = ({ const Value t76973[] = {Value(41.0)}; call(G.rng5_4727, undefined, t76973, uint32_t(1)); }); Value H6_38122 = get(P14_38111, NM(186), SITE(48708)); double top2_38123 = (num(B12_38119) - (G.HIGH7_4729 * num(k_38114))); double y02_38124 = Jmax(0.0, top2_38123);
Value G15_38125 = undefined;
(void)({ const Value t76974 = TX(3938); set(x_38109, NM(49), t76974, SITE(48709)); t76974; });
(void)({ const Value t76975 = x_38109; ({ const Value t76976[] = {Value(0.0), Value(y02_38124), w_38117, Value((num(B12_38119) - y02_38124))}; invoke(t76975, NM(243), SITE(48710), t76976, uint32_t(4)); }); });
double bh_38126 = (0.2 * num(k_38114)); double bw_38127 = (0.4 * num(k_38114));
{ double r_38131 = 0.0;
for (; ({ double t76978 = (r_38131 * bh_38126); (t76978 < (num(B12_38119) - y02_38124)); }); (r_38131 = (r_38131 + 1.0))) {
{ double q2_38132 = (-1.0);
for (; ({ double t76980 = (q2_38132 * bw_38127); less(Value(t76980), add(w_38117, Value(bw_38127)), 0); }); (q2_38132 = (q2_38132 + 1.0))) {
{
double a2_38133 = ({ double t76981 = (q2_38132 * bw_38127); (t76981 + (truthy(double(i32(r_38131) & i32(1.0))) ? (bw_38127 / 2.0) : 0.0)); }); double b_38134 = (num(B12_38119) - ((r_38131 + 1.0) * bh_38126)); Value u_38135 = call(R3_38121, undefined, nullptr, uint32_t(0)); bool hi_38136 = ((((r_38131 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t76982 = (r_38131 * 7.0); (t76982 + (q2_38132 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t76983 = (hi_38136 ? glue({TX(2366), Value(double(i32((128.0 + (num(u_38135) * 16.0))) | i32(0.0))), TX(25), Value(double(i32((125.0 + (num(u_38135) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((118.0 + (num(u_38135) * 14.0))) | i32(0.0))), TX(76)}) : glue({TX(2366), Value(double(i32((184.0 + (num(u_38135) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((182.0 + (num(u_38135) * 13.0))) | i32(0.0))), TX(25), Value(double(i32((170.0 + (num(u_38135) * 14.0))) | i32(0.0))), TX(76)})); set(x_38109, NM(49), t76983, SITE(48711)); t76983; });
(void)({ const Value t76984 = x_38109; ({ const Value t76985[] = {Value((a2_38133 + 0.6)), Value((b_38134 + 0.6)), Value((bw_38127 - 1.2)), Value((bh_38126 - 1.2))}; invoke(t76984, NM(243), SITE(48712), t76985, uint32_t(4)); }); });
}
} }
} }
(void)(G15_38125 = ({ const Value t76986 = x_38109; ({ const Value t76987[] = {Value(0.0), Value(y02_38124), Value(0.0), B12_38119}; invoke(t76986, NM(233), SITE(48713), t76987, uint32_t(4)); }); }));
(void)({ const Value t76988 = G15_38125; ({ const Value t76989[] = {Value(0.0), TX(3939)}; invoke(t76988, NM(234), SITE(48714), t76989, uint32_t(2)); }); });
(void)({ const Value t76990 = G15_38125; ({ const Value t76991[] = {Value(0.35), TX(3940)}; invoke(t76990, NM(234), SITE(48715), t76991, uint32_t(2)); }); });
(void)({ const Value t76992 = G15_38125; ({ const Value t76993[] = {Value(0.8), TX(3941)}; invoke(t76992, NM(234), SITE(48716), t76993, uint32_t(2)); }); });
(void)({ const Value t76994 = G15_38125; ({ const Value t76995[] = {Value(1.0), TX(1329)}; invoke(t76994, NM(234), SITE(48717), t76995, uint32_t(2)); }); });
(void)({ const Value t76996 = G15_38125; set(x_38109, NM(49), t76996, SITE(48718)); t76996; });
(void)({ const Value t76997 = x_38109; ({ const Value t76998[] = {Value(0.0), Value(y02_38124), w_38117, Value((num(B12_38119) - y02_38124))}; invoke(t76997, NM(243), SITE(48719), t76998, uint32_t(4)); }); });
if (!truthy(({ const Value t76999[] = {H6_38122, TX(3942)}; call(G.has7_4737, undefined, t76999, uint32_t(2)); }))) {
{
(void)(G15_38125 = ({ const Value t77000 = x_38109; ({ const Value t77001[] = {({ const Value t77002[] = {get(P14_38111, NM(225), SITE(48720))}; call(X_38115, undefined, t77002, uint32_t(1)); }), Value((num(B12_38119) - (2.1 * num(k_38114)))), Value((0.1 * num(k_38114))), ({ const Value t77003[] = {get(P14_38111, NM(225), SITE(48721))}; call(X_38115, undefined, t77003, uint32_t(1)); }), Value((num(B12_38119) - (1.6 * num(k_38114)))), Value((4.2 * num(k_38114)))}; invoke(t77000, NM(244), SITE(48722), t77001, uint32_t(6)); }); }));
(void)({ const Value t77004 = G15_38125; ({ const Value t77005[] = {Value(0.0), TX(3943)}; invoke(t77004, NM(234), SITE(48723), t77005, uint32_t(2)); }); });
(void)({ const Value t77006 = G15_38125; ({ const Value t77007[] = {Value(1.0), TX(3944)}; invoke(t77006, NM(234), SITE(48724), t77007, uint32_t(2)); }); });
(void)({ const Value t77008 = G15_38125; set(x_38109, NM(49), t77008, SITE(48725)); t77008; });
(void)({ const Value t77009 = x_38109; ({ const Value t77010[] = {Value(0.0), Value(y02_38124), w_38117, Value((num(B12_38119) - y02_38124))}; invoke(t77009, NM(243), SITE(48726), t77010, uint32_t(4)); }); });
}
}
if ((top2_38123 > 0.0)) {
{
(void)({ const Value t77011 = TX(3945); set(x_38109, NM(49), t77011, SITE(48727)); t77011; });
(void)({ const Value t77012 = x_38109; ({ const Value t77013[] = {Value(0.0), Value(0.0), w_38117, Value(top2_38123)}; invoke(t77012, NM(243), SITE(48728), t77013, uint32_t(4)); }); });
(void)({ const Value t77014 = p_38120; ({ const Value t77015[] = {Value(0.0), Value(top2_38123), Value(function(w5143, "", 1, {w_38117, k_38114, Value(top2_38123), X_38115, P14_38111}, 2))}; invoke(t77014, NM(6), SITE(48729), t77015, uint32_t(3)); }); });
(void)({ const Value t77016 = p_38120; ({ const Value t77017[] = {({ const Value t77018[] = {get(P14_38111, NM(110), SITE(48730))}; call(X_38115, undefined, t77018, uint32_t(1)); }), Value((top2_38123 + (0.02 * num(k_38114)))), Value(function(w5144, "", 1, {Value(top2_38123), k_38114, s2_38112}, 2))}; invoke(t77016, NM(6), SITE(48731), t77017, uint32_t(3)); }); });
}
}
(void)({ const Value t77019 = p_38120; ({ const Value t77020[] = {Value(0.0), Value(top2_38123), Value(function(w5148, "", 1, {w_38117, k_38114, X_38115, P14_38111}, 2))}; invoke(t77019, NM(6), SITE(48732), t77020, uint32_t(3)); }); });
(void)(G15_38125 = ({ const Value t77021 = x_38109; ({ const Value t77022[] = {Value(0.0), B12_38119, Value(0.0), g_38116}; invoke(t77021, NM(233), SITE(48733), t77022, uint32_t(4)); }); }));
(void)({ const Value t77023 = G15_38125; ({ const Value t77024[] = {Value(0.0), TX(3946)}; invoke(t77023, NM(234), SITE(48734), t77024, uint32_t(2)); }); });
(void)({ const Value t77025 = G15_38125; ({ const Value t77026[] = {Value(1.0), TX(3947)}; invoke(t77025, NM(234), SITE(48735), t77026, uint32_t(2)); }); });
(void)({ const Value t77027 = G15_38125; set(x_38109, NM(49), t77027, SITE(48736)); t77027; });
(void)({ const Value t77028 = x_38109; ({ const Value t77029[] = {Value(0.0), B12_38119, w_38117, Value((num(g_38116) - num(B12_38119)))}; invoke(t77028, NM(243), SITE(48737), t77029, uint32_t(4)); }); });
(void)({ const Value t77030 = TX(3948); set(x_38109, NM(140), t77030, SITE(48738)); t77030; });
(void)({ const double t77031 = Jmax(1.0, (0.008 * num(k_38114))); set(x_38109, NM(144), Value(t77031), SITE(48739)); t77031; });
(void)({ const Value t77032 = x_38109; invoke(t77032, NM(141), SITE(48740), nullptr, uint32_t(0)); });
(void)({ const Value t77033 = x_38109; ({ const Value t77034[] = {({ const Value t77035[] = {Value((num(get(P14_38111, NM(110), SITE(48741))) - 0.5))}; call(X_38115, undefined, t77035, uint32_t(1)); }), B12_38119}; invoke(t77033, NM(148), SITE(48742), t77034, uint32_t(2)); }); });
(void)({ const Value t77036 = x_38109; ({ const Value t77037[] = {({ const Value t77038[] = {Value((num(get(P14_38111, NM(110), SITE(48743))) - 0.42))}; call(X_38115, undefined, t77038, uint32_t(1)); }), add(B12_38119, Value((0.12 * num(k_38114))))}; invoke(t77036, NM(147), SITE(48744), t77037, uint32_t(2)); }); });
(void)({ const Value t77039 = x_38109; ({ const Value t77040[] = {({ const Value t77041[] = {Value((num(get(P14_38111, NM(110), SITE(48745))) - 0.6))}; call(X_38115, undefined, t77041, uint32_t(1)); }), add(B12_38119, Value((0.24 * num(k_38114))))}; invoke(t77039, NM(147), SITE(48746), t77040, uint32_t(2)); }); });
(void)({ const Value t77042 = x_38109; ({ const Value t77043[] = {({ const Value t77044[] = {Value((num(get(P14_38111, NM(110), SITE(48747))) - 0.5))}; call(X_38115, undefined, t77044, uint32_t(1)); }), g_38116}; invoke(t77042, NM(147), SITE(48748), t77043, uint32_t(2)); }); });
(void)({ const Value t77045 = x_38109; ({ const Value t77046[] = {({ const Value t77047[] = {Value((num(get(P14_38111, NM(110), SITE(48749))) - 0.6))}; call(X_38115, undefined, t77047, uint32_t(1)); }), add(B12_38119, Value((0.24 * num(k_38114))))}; invoke(t77045, NM(148), SITE(48750), t77046, uint32_t(2)); }); });
(void)({ const Value t77048 = x_38109; ({ const Value t77049[] = {({ const Value t77050[] = {Value((num(get(P14_38111, NM(110), SITE(48751))) - 0.95))}; call(X_38115, undefined, t77050, uint32_t(1)); }), add(B12_38119, Value((0.33 * num(k_38114))))}; invoke(t77048, NM(147), SITE(48752), t77049, uint32_t(2)); }); });
(void)({ const Value t77051 = x_38109; invoke(t77051, NM(145), SITE(48753), nullptr, uint32_t(0)); });
(void)({ const Value t77052 = p_38120; ({ const Value t77053[] = {({ const Value t77054[] = {Value((num(get(P14_38111, NM(110), SITE(48754))) - 0.72))}; call(X_38115, undefined, t77054, uint32_t(1)); }), Value((num(g_38116) - (0.12 * num(k_38114)))), Value(function(w5149, "", 1, {}, 2))}; invoke(t77052, NM(6), SITE(48755), t77053, uint32_t(3)); }); });
(void)({ const Value t77055 = TX(3949); set(x_38109, NM(49), t77055, SITE(48756)); t77055; });
for (Walk t77056(listed({listed({add(get(P14_38111, NM(110), SITE(48757)), Value(0.8)), Value(0.2)}), listed({add(get(P14_38111, NM(110), SITE(48758)), Value(1.05)), Value(0.1)}), listed({add(get(P14_38111, NM(168), SITE(48759)), Value(0.2)), Value(0.12)})})); t77056.next();) { const Value t77057 = listOf(t77056.now()); Value a2_38156 = element(t77057, 0.0); Value r_38157 = element(t77057, 1.0);
{
(void)({ const Value t77058 = x_38109; invoke(t77058, NM(141), SITE(48760), nullptr, uint32_t(0)); });
(void)({ const Value t77059 = x_38109; ({ const Value t77060[] = {({ const Value t77061[] = {a2_38156}; call(X_38115, undefined, t77061, uint32_t(1)); }), Value((num(g_38116) - (0.15 * num(k_38114)))), Value((num(r_38157) * num(k_38114))), Value((0.035 * num(k_38114))), Value(0.0), Value(0.0), G.TAU72_4719}; invoke(t77059, NM(142), SITE(48761), t77060, uint32_t(7)); }); });
(void)({ const Value t77062 = x_38109; invoke(t77062, NM(143), SITE(48762), nullptr, uint32_t(0)); });
}
}
if (less(get(H6_38122, NM(1899), SITE(48763)), Value(40.0), 1)) {
{
(void)({ const Value t77063 = TX(3950); set(x_38109, NM(49), t77063, SITE(48764)); t77063; });
(void)({ const Value t77064 = x_38109; invoke(t77064, NM(141), SITE(48765), nullptr, uint32_t(0)); });
(void)({ const Value t77065 = x_38109; ({ const Value t77066[] = {({ const Value t77067[] = {add(get(P14_38111, NM(110), SITE(48766)), Value(0.9))}; call(X_38115, undefined, t77067, uint32_t(1)); }), Value((num(g_38116) - (0.16 * num(k_38114)))), Value((0.16 * num(k_38114))), Value((0.04 * num(k_38114))), Value(0.1), Value(0.0), G.TAU72_4719}; invoke(t77065, NM(142), SITE(48767), t77066, uint32_t(7)); }); });
(void)({ const Value t77068 = x_38109; invoke(t77068, NM(143), SITE(48768), nullptr, uint32_t(0)); });
}
}
(void)(G15_38125 = ({ const Value t77069 = x_38109; ({ const Value t77070[] = {Value(0.0), g_38116, Value(0.0), h4_38118}; invoke(t77069, NM(233), SITE(48769), t77070, uint32_t(4)); }); }));
(void)({ const Value t77071 = G15_38125; ({ const Value t77072[] = {Value(0.0), TX(3951)}; invoke(t77071, NM(234), SITE(48770), t77072, uint32_t(2)); }); });
(void)({ const Value t77073 = G15_38125; ({ const Value t77074[] = {Value(1.0), TX(3952)}; invoke(t77073, NM(234), SITE(48771), t77074, uint32_t(2)); }); });
(void)({ const Value t77075 = G15_38125; set(x_38109, NM(49), t77075, SITE(48772)); t77075; });
(void)({ const Value t77076 = x_38109; ({ const Value t77077[] = {Value(0.0), g_38116, w_38117, Value((0.12 * num(k_38114)))}; invoke(t77076, NM(243), SITE(48773), t77077, uint32_t(4)); }); });
(void)(G15_38125 = ({ const Value t77078 = x_38109; ({ const Value t77079[] = {Value(0.0), g_38116, Value(0.0), h4_38118}; invoke(t77078, NM(233), SITE(48774), t77079, uint32_t(4)); }); }));
(void)({ const Value t77080 = G15_38125; ({ const Value t77081[] = {Value(0.0), TX(3953)}; invoke(t77080, NM(234), SITE(48775), t77081, uint32_t(2)); }); });
(void)({ const Value t77082 = G15_38125; ({ const Value t77083[] = {Value(1.0), TX(3954)}; invoke(t77082, NM(234), SITE(48776), t77083, uint32_t(2)); }); });
(void)({ const Value t77084 = G15_38125; set(x_38109, NM(49), t77084, SITE(48777)); t77084; });
(void)({ const Value t77085 = x_38109; ({ const Value t77086[] = {Value(0.0), add(g_38116, Value((0.12 * num(k_38114)))), w_38117, h4_38118}; invoke(t77085, NM(243), SITE(48778), t77086, uint32_t(4)); }); });
{ double n3_38158 = double(i32(((num(w_38117) * (num(h4_38118) - num(g_38116))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t77088 = n3_38158; n3_38158 = (t77088 - 1.0); t77088; })); ) {
{
(void)({ const Value t77090 = ({ Value t77089 = listed({TX(3955), TX(3606)}); element(t77089, double(i32(n3_38158) & i32(1.0))); }); set(x_38109, NM(49), t77090, SITE(48779)); t77090; });
(void)({ const Value t77091 = x_38109; ({ const Value t77092[] = {Value((num(call(R3_38121, undefined, nullptr, uint32_t(0))) * num(w_38117))), ({ Value t77094 = add(g_38116, Value((0.13 * num(k_38114)))); add(t77094, Value(({ Value t77093 = call(R3_38121, undefined, nullptr, uint32_t(0)); (num(t77093) * (num(h4_38118) - num(g_38116))); }))); }), Value((1.0 + (num(call(R3_38121, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R3_38121, undefined, nullptr, uint32_t(0)))}; invoke(t77091, NM(243), SITE(48780), t77092, uint32_t(4)); }); });
}
} }
(void)({ const Value t77095 = TX(3956); set(x_38109, NM(49), t77095, SITE(48781)); t77095; });
(void)({ const Value t77096 = x_38109; ({ const Value t77097[] = {Value(0.0), g_38116, w_38117, Value(1.0)}; invoke(t77096, NM(243), SITE(48782), t77097, uint32_t(4)); }); });
(void)({ const Value t77098 = p_38120; ({ const Value t77099[] = {({ const Value t77100[] = {Value((num(get(P14_38111, NM(110), SITE(48783))) - 1.5))}; call(X_38115, undefined, t77100, uint32_t(1)); }), add(g_38116, Value((0.3 * num(k_38114)))), Value(function(w5150, "", 1, {}, 2))}; invoke(t77098, NM(6), SITE(48784), t77099, uint32_t(3)); }); });
(void)({ const Value t77101 = p_38120; ({ const Value t77102[] = {({ const Value t77103[] = {add(get(P14_38111, NM(108), SITE(48785)), Value(0.6))}; call(X_38115, undefined, t77103, uint32_t(1)); }), add(g_38116, Value((0.32 * num(k_38114)))), Value(function(w5151, "", 1, {}, 2))}; invoke(t77101, NM(6), SITE(48786), t77102, uint32_t(3)); }); });
Value sh3_38130 = Value(function(w5154, "sh3", 1, {}, 2));
(void)f5153(TX(3530), Value(function(w5155, "", 1, {}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(3531), Value(function(w5156, "", 1, {s2_38112}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(138), sh3_38130, p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)({ const Value t77106 = ({ const Value t77104 = get(H6_38122, NM(1344), SITE(48787)); ({ const Value t77105[] = {Value((-2.0))}; invoke(t77104, NM(197), SITE(48788), t77105, uint32_t(1)); }); }); ({ const Value t77107[] = {Value(function(w5158, "", 2, {p_38120, X_38115, B12_38119, k_38114, P14_38111}, 2))}; invoke(t77106, NM(12), SITE(48789), t77107, uint32_t(1)); }); });
{ Box* n3_38172 = box(Value(0.0));
for (bool t77108 = false;; t77108 = true) { if (t77108) { n3_38172 = box(n3_38172->v); (n3_38172->v = Value((num(n3_38172->v) + 1.0)));
 } if (!less(n3_38172->v, Value(5.0), 0)) break;
(void)({ Value t77109 = add(TX(613), n3_38172->v); f5153(t77109, Value(function(w5159, "", 1, {H6_38122, Value(reinterpret_cast<uint64_t>(n3_38172), 0)}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111); });
} }
if (!truthy(get(H6_38122, NM(1937), SITE(48790)))) {
(void)({ const Value t77110 = p_38120; ({ const Value t77111[] = {({ const Value t77112[] = {add(get(get(get(P14_38111, NM(6), SITE(48791)), NM(849), SITE(48792)), NM(0), SITE(48793)), Value(1.18))}; call(X_38115, undefined, t77112, uint32_t(1)); }), Value((num(B12_38119) - (1.93 * num(k_38114)))), Value(function(w5161, "", 1, {}, 2))}; invoke(t77110, NM(6), SITE(48794), t77111, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H6_38122, NM(1344), SITE(48795)), SITE(48796)))) {
(void)({ const Value t77113 = p_38120; ({ const Value t77114[] = {({ const Value t77115[] = {add(get(get(get(P14_38111, NM(6), SITE(48797)), NM(849), SITE(48798)), NM(0), SITE(48799)), Value(0.16))}; call(X_38115, undefined, t77115, uint32_t(1)); }), Value((num(B12_38119) - (1.93 * num(k_38114)))), Value(function(w5162, "", 1, {}, 2))}; invoke(t77113, NM(6), SITE(48800), t77114, uint32_t(3)); }); });
}
(void)f5153(TX(3539), sh3_38130, p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(3928), Value(function(w5163, "", 1, {}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(2534), Value(function(w5164, "", 1, {}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(3690), Value(function(w5165, "", 1, {}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(3929), Value(function(w5167, "", 1, {H6_38122}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(2592), Value(function(w5168, "", 1, {H6_38122}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(2824), Value(function(w5169, "", 1, {}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(902), Value(function(w5170, "", 1, {H6_38122}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(1796), Value(function(w5171, "", 1, {H6_38122}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(3926), Value(function(w5172, "", 1, {}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(3525), G.vice_1365, p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(3927), Value(function(w5173, "", 1, {H6_38122}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(3931), Value(function(w5185, "", 1, {}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(16), Value(function(w5186, "", 1, {s2_38112, H6_38122}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(3935), Value(function(w5189, "", 1, {s2_38112}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(1115), Value(function(w5192, "", 1, {}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(3645), G.chest2_4743, p_38120, X_38115, B12_38119, k_38114, P14_38111);
if (truthy(f5152(TX(3524), P14_38111))) {
(void)f5153(TX(3524), Value(function(w5194, "", 1, {}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
}
if (truthy(({ const Value t77116[] = {H6_38122, TX(2139)}; call(G.has7_4737, undefined, t77116, uint32_t(2)); }))) {
(void)({ const Value t77117 = p_38120; ({ const Value t77118[] = {({ const Value t77119[] = {Value((num(get(P14_38111, NM(168), SITE(48801))) - 0.02))}; call(X_38115, undefined, t77119, uint32_t(1)); }), B12_38119, Value(function(w5195, "", 1, {}, 2))}; invoke(t77117, NM(6), SITE(48802), t77118, uint32_t(3)); }); });
} else {
(void)({ const Value t77120 = p_38120; ({ const Value t77121[] = {({ const Value t77122[] = {add(get(P14_38111, NM(168), SITE(48803)), Value(0.02))}; call(X_38115, undefined, t77122, uint32_t(1)); }), Value((num(B12_38119) - (1.18 * num(k_38114)))), Value(function(w5197, "", 1, {}, 2))}; invoke(t77120, NM(6), SITE(48804), t77121, uint32_t(3)); }); });
}
return undefined;
}
Value w5142(const Call& c) { (void)c;  return Value(f5142(c[0], c[1], c[2], c[3], c[4])); }
// function 150586
Value w5166(const Call& c) { (void)c;   const Value p2_38179 = c.fn->held_()[0];  const Value t77252 = listOf(c[0]); Value q2_38180 = element(t77252, 0.0); Value c2_38181 = element(t77252, 1.0); Value n3_38182 = c[1]; 
(void)({ const Value t77253 = p2_38179; ({ const Value t77254[] = {Value((num(n3_38182) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(4001), TX(4002), Value(0.015)}; invoke(t77253, NM(108), SITE(48869), t77254, uint32_t(7)); }); });
(void)({ const Value t77255 = p2_38179; ({ const Value t77256[] = {Value(((num(n3_38182) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_38182, Value(2.0)) ? 0.11 : 0.05)), c2_38181, Value(0.0)}; invoke(t77255, NM(108), SITE(48870), t77256, uint32_t(6)); }); });
(void)({ const Value t77257 = p2_38179; ({ const Value t77258[] = {Value(((num(n3_38182) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(3813), Value(1.0), Value(0.004)}; invoke(t77257, NM(108), SITE(48871), t77258, uint32_t(7)); }); });
(void)({ const Value t77259 = p2_38179; ({ const Value t77260[] = {q2_38180, Value(((num(n3_38182) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(3922)}; invoke(t77259, NM(104), SITE(48872), t77260, uint32_t(5)); }); });
return undefined;
}
// function 150938
Value w5203(const Call& c) { (void)c;   const Value p2_38254 = c.fn->held_()[0];  const Value t77510 = listOf(c[0]); Value y_38255 = element(t77510, 0.0); Value q2_38256 = element(t77510, 1.0); 
(void)({ const Value t77511 = p2_38254; ({ const Value t77512[] = {listed({listed({Value(0.0), y_38255}), listed({Value(0.07), y_38255})}), TX(3990), Value(0.006)}; invoke(t77511, NM(168), SITE(49021), t77512, uint32_t(3)); }); });
(void)({ const Value t77513 = p2_38254; ({ const Value t77514[] = {q2_38256, Value(0.09), Value((num(y_38255) - 0.012)), Value(0.034), TX(3990), TX(35)}; invoke(t77513, NM(104), SITE(49022), t77514, uint32_t(6)); }); });
return undefined;
}
// function 151715
Value w5229(const Call& c) { (void)c;     Value p2_38353 = c[0]; 
return f5212(p2_38353, undefined);
}
// view 151749
Value w5242(const Call& c) { Globals& G = *now_; (void)c;   const Value X_38371 = c.fn->held_()[0]; const double y02_38372 = num(c.fn->held_()[1]);  Value t_38376 = c[0]; 
return (less(t_38376, Value(7.6), 0) ? listed({X_38371, Value(1.0), ({ const Value t77871[] = {Value(1.45), Value(1.7), ({ const Value t77872[] = {t_38376, Value(0.0), Value(6.0)}; call(G.S19_4773, undefined, t77872, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77871, uint32_t(3)); })}) : (less(t_38376, Value(13.1), 0) ? listed({({ const Value t77873[] = {Value((num(X_38371) - 0.05)), add(X_38371, Value(0.1)), ({ const Value t77874[] = {t_38376, Value(10.0), Value(11.4)}; call(G.S19_4773, undefined, t77874, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77873, uint32_t(3)); }), ({ const Value t77875[] = {Value(0.36), Value((y02_38372 + 0.1)), ({ const Value t77876[] = {t_38376, Value(10.0), Value(11.4)}; call(G.S19_4773, undefined, t77876, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77875, uint32_t(3)); }), ({ const Value t77877[] = {Value(4.6), Value(5.2), ({ const Value t77878[] = {t_38376, Value(10.0), Value(11.4)}; call(G.S19_4773, undefined, t77878, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77877, uint32_t(3)); })}) : listed({X_38371, Value(1.0), Value(1.6)})));
}
// function 151754
Value w5246(const Call& c) { (void)c;   const Value t_38377 = c.fn->held_()[0]; const Value X_38371 = c.fn->held_()[1]; const Value u_38378 = c.fn->held_()[2];  Value p_38382 = c[0]; 
if (less(t_38377, Value(13.1), 1)) {
(void)({ const Value t77898 = p_38382; ({ const Value t77899[] = {add(X_38371, Value(1.65)), Value(0.0), Value(function(w5247, "", 1, {}, 2))}; invoke(t77898, NM(410), SITE(49187), t77899, uint32_t(3)); }); });
} else {
(void)({ const Value t77900 = p_38382; ({ const Value t77901[] = {X_38371, Value(0.02), Value(function(w5248, "", 1, {u_38378, t_38377}, 2))}; invoke(t77900, NM(410), SITE(49188), t77901, uint32_t(3)); }); });
}
return undefined;
}
// ribbon 152224
Value f5380(Value c2_38781, Value d_38782) { Globals& G = *now_; 
const Value t78580 = c2_38781; needObject(t78580); Value P14_38783 = get(t78580, NM(614), SITE(49675)); Value G15_38784 = get(t78580, NM(404), SITE(49676)); Value v_38785 = ({ const Value t78581[] = {d_38782}; call(G.kin2_4777, undefined, t78581, uint32_t(1)); }); Value who4_38786 = (truthy(v_38785) ? TX(2639) : TX(2620)); Value m3_38787 = f5257(G15_38784); Value X_38788 = add(get(G15_38784, NM(512), SITE(49677)), Value(0.45)); double c1_38789 = 4.6; double c22_38790 = 8.2; double len_38791 = (truthy(v_38785) ? 16.0 : 14.6); Value z_38792 = ({ const Value t78582[] = {who4_38786, add(X_38788, Value(0.7))}; construct(G.Way2_4614, t78582, uint32_t(2)); }); Value y_38793 = ({ const Value t78583[] = {TX(2726), add(X_38788, Value(0.02))}; construct(G.Way2_4614, t78583, uint32_t(2)); });
(void)({ const Value t78596 = ({ const Value t78594 = ({ const Value t78592 = ({ const Value t78590 = ({ const Value t78588 = ({ const Value t78586 = ({ const Value t78584 = z_38792; ({ const Value t78585[] = {Value(1.0)}; invoke(t78584, NM(625), SITE(49678), t78585, uint32_t(1)); }); }); ({ const Value t78587[] = {TX(51), Value(2.4)}; invoke(t78586, NM(902), SITE(49679), t78587, uint32_t(2)); }); }); ({ const Value t78589[] = {Value((-1.0))}; invoke(t78588, NM(625), SITE(49680), t78589, uint32_t(1)); }); }); ({ const Value t78591[] = {TX(48), Value(2.4)}; invoke(t78590, NM(902), SITE(49681), t78591, uint32_t(2)); }); }); ({ const Value t78593[] = {TX(51), Value(3.4)}; invoke(t78592, NM(902), SITE(49682), t78593, uint32_t(2)); }); }); ({ const Value t78595[] = {TX(48), Value(40.0)}; invoke(t78594, NM(902), SITE(49683), t78595, uint32_t(2)); }); }); invoke(t78596, NM(65), SITE(49684), nullptr, uint32_t(0)); });
(void)({ const Value t78609 = ({ const Value t78607 = ({ const Value t78605 = ({ const Value t78603 = ({ const Value t78601 = ({ const Value t78599 = ({ const Value t78597 = y_38793; ({ const Value t78598[] = {Value(1.0)}; invoke(t78597, NM(625), SITE(49685), t78598, uint32_t(1)); }); }); ({ const Value t78600[] = {TX(931), Value(2.4)}; invoke(t78599, NM(902), SITE(49686), t78600, uint32_t(2)); }); }); ({ const Value t78602[] = {Value((-1.0))}; invoke(t78601, NM(625), SITE(49687), t78602, uint32_t(1)); }); }); ({ const Value t78604[] = {TX(51), Value(3.0)}; invoke(t78603, NM(902), SITE(49688), t78604, uint32_t(2)); }); }); ({ const Value t78606[] = {TX(752), Value(5.0)}; invoke(t78605, NM(902), SITE(49689), t78606, uint32_t(2)); }); }); ({ const Value t78608[] = {TX(978), Value(40.0)}; invoke(t78607, NM(902), SITE(49690), t78608, uint32_t(2)); }); }); invoke(t78609, NM(65), SITE(49691), nullptr, uint32_t(0)); });
return made(SHAPE(851), {Value(len_38791), listed({Value(c1_38789), Value(c22_38790)}), (truthy(v_38785) ? listed({Value(9.2)}) : null), Value((len_38791 - 0.3)), Value(function(w5381, "view", 1, {Value(c1_38789), Value(c22_38790), v_38785, m3_38787, G15_38784, P14_38783}, 2)), (truthy(v_38785) ? listed({listed({Value(0.8), TX(2639), TX(4191)}), listed({Value(5.0), TX(2639), TX(4192)}), listed({Value(11.0), TX(2639), TX(4193)})}) : ({ Arr* t78610 = array(2); spread(t78610, (equal(get(d_38782, NM(117), SITE(49692)), TX(1275)) ? listed({listed({Value(0.8), TX(2620), TX(4194)})}) : Value(array()))); t78610->push(listed({Value(9.0), TX(2620), TX(4195)})); Value{t78610}; })), listed({listed({Value(0.1), TX(4144), Value(0.0), Value(0.5), Value((truthy(v_38785) ? 8.7 : len_38791))})}), Value(function(w5382, "at", 1, {v_38785, z_38792, y_38793, d_38782, Value(c22_38790), G15_38784, m3_38787, X_38788}, 0))});
}
// garage 152333
Value f5398(Value c2_38853, Value from3_38854) { Globals& G = *now_; 
const Value t78748 = c2_38853; needObject(t78748); Value G15_38855 = get(t78748, NM(404), SITE(49800)); Value col_38856 = get(({ const Value t78749[] = {get(G15_38855, NM(92), SITE(49801)), get(c2_38853, NM(1002), SITE(49802))}; call(G.paintOf2_1121, undefined, t78749, uint32_t(2)); }), NM(110), SITE(49803)); double A3_38857 = 1.0; double B12_38858 = 2.28; double C4_38859 = B12_38858; double D9_38860 = 3.56; Value way2_38861 = f5394(G15_38855, (A3_38857 + 0.08), B12_38858, (C4_38859 + 0.04), (D9_38860 - 0.06)); Value mid6_38862 = (truthy(get(G15_38855, NM(839), SITE(49806))) ? add(element(get(G15_38855, NM(839), SITE(49804)), 0.0), Value(0.1)) : Value((num(get(G15_38855, NM(110), SITE(49805))) - 0.1))); Value px3_38863 = (truthy(get(G15_38855, NM(1114), SITE(49808))) ? add(get(G15_38855, NM(1842), SITE(49807)), Value(0.62)) : add(mid6_38862, Value(0.95))); Value drip2_38864 = (truthy(get(G15_38855, NM(1114), SITE(49811))) ? Value((num(get(G15_38855, NM(1842), SITE(49809))) - 0.05)) : add(get(G15_38855, NM(110), SITE(49810)), Value(0.12))); double dy_38865 = (truthy(get(G15_38855, NM(1114), SITE(49814))) ? (num(get(G15_38855, NM(407), SITE(49812))) * 0.74) : Jmin((num(get(G15_38855, NM(407), SITE(49813))) * 0.66), 1.5));
return made(SHAPE(899), {TX(3928), Value(5.0), listed({Value(A3_38857), Value(D9_38860)}), listed({Value(A3_38857), Value(B12_38858), Value(D9_38860)}), Value(function(w5399, "view", 1, {Value(A3_38857), px3_38863, G15_38855, Value(D9_38860), drip2_38864, Value(dy_38865)}, 2)), listed({listed({Value((A3_38857 + 0.3)), TX(2730), TX(3928)}), listed({Value((D9_38860 + 0.35)), TX(2730), TX(4208)})}), listed({listed({Value(0.04), TX(683)}), listed({Value(0.45), TX(4209)}), listed({Value((A3_38857 + 0.06)), TX(756), Value(0.0), Value(0.5), Value((B12_38858 - 0.02))}), listed({Value((C4_38859 + 0.06)), TX(756), Value(0.0), Value(0.5), Value((D9_38860 - 0.04))})}), Value(function(w5400, "at", 1, {G15_38855, Value(D9_38860), Value(A3_38857), px3_38863, from3_38854, way2_38861, Value(B12_38858), Value(C4_38859), col_38856, drip2_38864, Value(dy_38865)}, 0))});
}
// function 152514
Value w5426(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38995 = c.fn->held_()[0];  Value p2_39015 = c[0]; 
return ({ const Value t79036 = p2_39015; ({ const Value t79037[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t79038[] = {t_38995, Value(2.6), Value(2.9)}; call(G.S21_4831, undefined, t79038, uint32_t(3)); })))))}; invoke(t79036, NM(289), SITE(49971), t79037, uint32_t(3)); }); });
}
// function 155493
Value w5604(const Call& c) { (void)c;   Box* n3_39733 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_39736 = c[0]; 
return ({ const Value t80281 = p2_39736; ({ const Value t80282[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t80283 = listed({TX(3818), TX(3854), TX(4347), TX(1720), TX(3886)}); element(t80283, Jmod(num(n3_39733->v), 5.0)); }), Value(0.0)}; invoke(t80281, NM(108), SITE(50804), t80282, uint32_t(6)); }); });
}
// function 233
Value w5768(const Call& c) { (void)c;     Value a2_40231 = c[0]; Value b_40232 = c[1]; 
return add(a2_40231, b_40232);
}
// speedSet 618
Value w5822(const Call& c) { Globals& G = *now_; (void)c;     Value o_40378 = c[0]; 
for (Keys t82799(G.SPEED_70); t82799.next();) { Value k_40379 = t82799.now();
if (!looseEqual(element(o_40378, k_40379), null)) {
(void)({ Value t82801 = G.set_72; ({ const double t82800 = num(element(o_40378, k_40379)); put(t82801, k_40379, Value(t82800)); t82800; }); });
}
}
return undefined;
}
// reset 684
Value w5829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t82859 = null; set(self, NM(2273), t82859, SITE(53473)); t82859; });
return undefined;
}
// pos 1753
double f5935(Value q2_41036, Value low9_41024, Value top2_41021, Value cw_40993) { Globals& G = *now_; 
return (num(({ const Value t84253[] = {Value(({ double t84254 = (num(q2_41036) - num(low9_41024)); (t84254 / (num(top2_41021) - num(low9_41024))); }))}; call(G.clamp2_117, undefined, t84253, uint32_t(1)); })) * num(cw_40993));
}
// set 1941
Value w5956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_41154 = c[0]; Value stock_41155 = c[1]; Value tuned_41156 = c[2]; 
(void)({ const Value t84527 = car3_41154; set(self, NM(910), t84527, SITE(54961)); t84527; });
(void)({ const Value t84528 = stock_41155; set(self, NM(2450), t84528, SITE(54962)); t84528; });
(void)({ const Value t84529 = tuned_41156; set(self, NM(2200), t84529, SITE(54963)); t84529; });
Value k_41157 = Value(function(w5957, "k", 1, {}, 2)); Value all6_41158 = ({ const Value t84530 = listed({stock_41155, tuned_41156}); ({ const Value t84531[] = {global(NM(481), SITE(54964))}; invoke(t84530, NM(4), SITE(54965), t84531, uint32_t(1)); }); });
(void)({ const Value t84534 = ({ const Value t84532 = all6_41158; ({ const Value t84533[] = {k_41157}; invoke(t84532, NM(41), SITE(54966), t84533, uint32_t(1)); }); }); set(self, NM(1779), t84534, SITE(54967)); t84534; });
(void)({ const Value t84542 = listed({Value((num(({ const Value t84535 = global(NM(39), SITE(54968)); ({ Arr* t84536 = array(1); spread(t84536, ({ const Value t84537 = get(self, NM(1779), SITE(54969)); invoke(t84537, NM(618), SITE(54970), nullptr, uint32_t(0)); })); const Value t84536r = invoke(t84535, NM(260), SITE(54971), t84536->a, uint32_t(t84536->n)); keep(t84536); t84536r; }); })) * 1.15)), Value((num(({ const Value t84538 = global(NM(39), SITE(54972)); ({ Arr* t84539 = array(1); spread(t84539, ({ const Value t84540 = all6_41158; ({ const Value t84541[] = {Value(function(w5959, "", 1, {}, 2))}; invoke(t84540, NM(452), SITE(54973), t84541, uint32_t(1)); }); })); const Value t84539r = invoke(t84538, NM(260), SITE(54974), t84539->a, uint32_t(t84539->n)); keep(t84539); t84539r; }); })) * 1.15))}); set(self, NM(38), t84542, SITE(54975)); t84542; });
(void)({ const Value t84545 = ({ const Value t84543 = global(NM(39), SITE(54976)); ({ Arr* t84544 = array(2); t84544->push(Value((num(get(car3_41154, NM(1783), SITE(54977))) * 1.06))); spread(t84544, (truthy(tuned_41156) ? get(tuned_41156, NM(28), SITE(54978)) : listed({Value(0.0)}))); const Value t84544r = invoke(t84543, NM(260), SITE(54979), t84544->a, uint32_t(t84544->n)); keep(t84544); t84544r; }); }); set(self, NM(2451), t84545, SITE(54980)); t84545; });
(void)({ const bool t84546 = true; set(get(self, NM(64), SITE(54981)), NM(2260), Value(t84546), SITE(54982)); t84546; });
return undefined;
}
// back 3642
Value w6110(const Call& c) { (void)c; Value self = c.self;  const Value clk2_41242 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1];  Value p_42176 = c[0]; Value S37_42177 = c[1]; Value D9_42178 = c[2]; 
Value Y_42179 = TX(5325); Value st4_42180 = made(SHAPE(1042), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t87062 = p_42176; ({ const Value t87063[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(4839), TX(5326), Value(1.4)}; invoke(t87062, NM(212), SITE(56495), t87063, uint32_t(8)); }); });
(void)({ const Value t87064 = p_42176; ({ const Value t87065[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t87066 = p_42176; ({ const Value t87067[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5327), TX(5328), TX(5329)}; invoke(t87066, NM(1043), SITE(56496), t87067, uint32_t(7)); }); }), TX(4844), Value(1.6)}; invoke(t87064, NM(212), SITE(56497), t87065, uint32_t(8)); }); });
(void)({ const Value t87068 = p_42176; ({ const Value t87069[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t87070 = p_42176; ({ const Value t87071[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5327), TX(5328), TX(5329)}; invoke(t87070, NM(1043), SITE(56498), t87071, uint32_t(7)); }); }), TX(4844), Value(1.6)}; invoke(t87068, NM(212), SITE(56499), t87069, uint32_t(8)); }); });
for (Walk t87072(listed({Value((-1.0)), Value(1.0)})); t87072.next();) { Value k_42184 = t87072.now();
{
(void)({ const Value t87073 = p_42176; ({ const Value t87074[] = {Value((num(k_42184) * 74.0)), Value(8.0), Value(53.0), TX(5292)}; invoke(t87073, NM(215), SITE(56500), t87074, uint32_t(4)); }); });
(void)({ const Value t87075 = p_42176; ({ const Value t87076[] = {Value((num(k_42184) * 74.0)), Value(8.0), Value(51.4), TX(5330), TX(5331)}; invoke(t87075, NM(661), SITE(56501), t87076, uint32_t(5)); }); });
(void)({ const Value t87077 = p_42176; ({ const Value t87078[] = {Value((num(k_42184) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(5332)}; invoke(t87077, NM(313), SITE(56502), t87078, uint32_t(5)); }); });
(void)({ const Value t87079 = p_42176; ({ const Value t87080[] = {Value((num(k_42184) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_42179}; invoke(t87079, NM(313), SITE(56503), t87080, uint32_t(5)); }); });
(void)({ const Value t87081 = p_42176; ({ const Value t87082[] = {Value((num(k_42184) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_42179}; invoke(t87081, NM(313), SITE(56504), t87082, uint32_t(5)); }); });
}
}
for (Walk t87083(listed({Value((-1.0)), Value(1.0)})); t87083.next();) { Value k_42185 = t87083.now();
{
(void)({ const Value t87084 = p_42176; ({ const Value t87085[] = {Y_42179, Value(0.8), Value(((num(k_42185) * 74.0) - 27.0)), Value(8.0), Value(((num(k_42185) * 74.0) + 27.0)), Value(8.0)}; invoke(t87084, NM(204), SITE(56505), t87085, uint32_t(6)); }); });
(void)({ const Value t87086 = p_42176; ({ const Value t87087[] = {Y_42179, Value(0.8), Value((num(k_42185) * 74.0)), Value((-19.0)), Value((num(k_42185) * 74.0)), Value(35.0)}; invoke(t87086, NM(204), SITE(56506), t87087, uint32_t(6)); }); });
}
}

{ double i_42194 = 0.0;
for (; (i_42194 <= 36.0); (i_42194 = (i_42194 + 1.0))) {
(void)({ double t87090 = (90.0 + ((270.0 * i_42194) / 36.0)); bool t87091 = ({ double t87089 = (i_42194 * 250.0); less(Value(t87089), get(S37_42177, NM(1079), SITE(56507)), 3); }); f6111(74.0, t87090, Value(t87091), (Jmod(i_42194, 12.0) == 0.0), clk2_41242, p_42176, Y_42179); });
} }
{ double i_42195 = 0.0;
for (; (i_42195 <= 9.0); (i_42195 = (i_42195 + 1.0))) {
{
Value g_42196 = ({ const Value t87093[] = {Value((90.0 + (i_42195 * 30.0)))}; call(clk2_41242, undefined, t87093, uint32_t(1)); });
(void)({ const Value t87094 = p_42176; ({ const Value t87095[] = {Value((i_42195 * 10.0)), Value((74.0 + (std::cos(num(g_42196)) * 35.4))), Value((8.0 + (std::sin(num(g_42196)) * 35.4))), Value((truthy(Jmod(i_42195, 3.0)) ? 7.0 : 8.6)), (({ double t87096 = (i_42195 * 1000.0); less(Value(t87096), get(S37_42177, NM(1079), SITE(56508)), 3); }) ? TX(5093) : Y_42179), ({ Obj* t87097 = object(2); copyInto(t87097, st4_42180); t87097->put(NM(2435), Value(15.0)); Value{t87097}; })}; invoke(t87094, NM(2464), SITE(56509), t87095, uint32_t(6)); }); });
}
} }
(void)({ const Value t87098 = p_42176; ({ const Value t87099[] = {TX(5333), Value(74.0), Value((-5.0)), Value(5.0), Y_42179, made(SHAPE(1071), {Value(34.0)})}; invoke(t87098, NM(570), SITE(56510), t87099, uint32_t(6)); }); });
Value top2_42182 = f5983(Value(240.0), U2_41253); double n3_42183 = (num(top2_42182) / 5.0);
{ double i_42197 = 0.0;
for (; (i_42197 <= n3_42183); (i_42197 = (i_42197 + 1.0))) {
(void)({ double t87101 = ((-90.0) + ((270.0 * i_42197) / n3_42183)); f6111((-74.0), t87101, Value(0.0), ((Jmod(i_42197, (n3_42183 / 3.0)) < 0.01) || (Jmod((i_42197 * 5.0), 40.0) == 0.0)), clk2_41242, p_42176, Y_42179); });
} }
{ double i_42198 = 0.0;
for (; ({ double t87103 = i_42198; (t87103 <= (num(top2_42182) / 40.0)); }); (i_42198 = (i_42198 + 1.0))) {
{
Value g_42199 = ({ const Value t87104[] = {Value(((-90.0) + (((270.0 * i_42198) * 40.0) / num(top2_42182))))}; call(clk2_41242, undefined, t87104, uint32_t(1)); });
(void)({ const Value t87105 = p_42176; ({ const Value t87106[] = {Value((i_42198 * 40.0)), Value(((-74.0) + (std::cos(num(g_42199)) * 34.6))), Value((8.0 + (std::sin(num(g_42199)) * 34.6))), Value(8.0), Y_42179, ({ Obj* t87107 = object(2); copyInto(t87107, st4_42180); t87107->put(NM(2435), Value(18.0)); Value{t87107}; })}; invoke(t87105, NM(2464), SITE(56511), t87106, uint32_t(6)); }); });
}
} }
(void)({ const Value t87108 = p_42176; ({ const Value t87109[] = {get(U2_41253, NM(97), SITE(56512)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_42179, made(SHAPE(1071), {Value(26.0)})}; invoke(t87108, NM(570), SITE(56513), t87109, uint32_t(6)); }); });
(void)({ const Value t87110 = get(self, NM(1135), SITE(56514)); ({ const Value t87111[] = {Value(function(w6112, "", 2, {p_42176, clk2_41242, Y_42179}, 2))}; invoke(t87110, NM(12), SITE(56515), t87111, uint32_t(1)); }); });
return undefined;
}
// bodyOf 4147
Value w6157(const Call& c) { Globals& G = *now_; (void)c;     Value i_42518 = c[0]; 
return (truthy(({ const bool t87841 = less(i_42518, Value((-10.0)), 0); !t87841 ? Value(t87841) : element(G.ROWS_159, i_42518); })) ? element(element(G.ROWS_159, i_42518), 0.0) : i_42518);
}
// live 5286
Value w6222(const Call& c) { Globals& G = *now_; (void)c;     Value p_42929 = c[0]; Value S37_42930 = c[1]; Value D9_42931 = c[2]; Value v_42932 = c[3]; 
Value t_42933 = get(v_42932, NM(104), SITE(57409));
(void)({ const Value t88540 = listed({({ const Value t88536[] = {t_42933}; call(G.oilP_179, undefined, t88536, uint32_t(1)); }), ({ const Value t88537[] = {t_42933}; call(G.oilT_180, undefined, t88537, uint32_t(1)); }), ({ const Value t88538[] = {t_42933}; call(G.water_181, undefined, t88538, uint32_t(1)); }), ({ const Value t88539[] = {t_42933, D9_42931}; call(G.fuel_182, undefined, t88539, uint32_t(2)); })}); ({ const Value t88541[] = {Value(function(w6223, "", 2, {p_42929}, 2))}; invoke(t88540, NM(12), SITE(57410), t88541, uint32_t(1)); }); });
(void)({ const Value t88542 = p_42929; ({ const Value t88543[] = {Value((-40.0)), Value(1.0), ({ const Value t88544 = p_42929; ({ const Value t88545[] = {S37_42930, get(v_42932, NM(28), SITE(57411))}; invoke(t88544, NM(1369), SITE(57412), t88545, uint32_t(2)); }); }), TX(4866), Value(78.0), Value(4.2), TX(5459), Value(0.0)}; invoke(t88542, NM(527), SITE(57413), t88543, uint32_t(8)); }); });
(void)({ const Value t88546 = p_42929; ({ const Value t88547[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4094)}; invoke(t88546, NM(215), SITE(57414), t88547, uint32_t(4)); }); });
(void)({ const Value t88548 = p_42929; ({ const Value t88549[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(5460)}; invoke(t88548, NM(313), SITE(57415), t88549, uint32_t(5)); }); });
(void)({ const Value t88550 = p_42929; ({ const Value t88551[] = {get(v_42932, NM(57), SITE(57416)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t88552 = v_42932; ({ const Value t88553[] = {TX(5461), TX(5462)}; invoke(t88552, NM(205), SITE(57417), t88553, uint32_t(2)); }); }), ({ Obj* t88554 = object(2); copyInto(t88554, G.DIN_192); t88554->put(NM(2435), Value(21.0)); Value{t88554}; })}; invoke(t88550, NM(2464), SITE(57418), t88551, uint32_t(6)); }); });
(void)({ const Value t88555 = p_42929; ({ const Value t88556[] = {get(v_42932, NM(879), SITE(57419)), Value((-28.0)), Value(53.5), Value(15.5), TX(5461), ({ Obj* t88557 = object(2); copyInto(t88557, G.DIN_192); t88557->put(NM(2435), Value(46.0)); Value{t88557}; })}; invoke(t88555, NM(2464), SITE(57420), t88556, uint32_t(6)); }); });
(void)({ const Value t88558 = p_42929; ({ const Value t88559[] = {get(v_42932, NM(2473), SITE(57421)), Value((-28.0)), Value(68.5), Value(7.5), TX(5463), made(SHAPE(1106), {Value(1.0)})}; invoke(t88558, NM(60), SITE(57422), t88559, uint32_t(6)); }); });
return undefined;
}
// back 5632
Value w6248(const Call& c) { Globals& G = *now_; (void)c;     Value p_43069 = c[0]; Value S37_43070 = c[1]; 
(void)({ const Value t89072 = p_43069; ({ const Value t89073[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5104), TX(5581), Value(1.4)}; invoke(t89072, NM(250), SITE(57733), t89073, uint32_t(5)); }); });
(void)({ const Value t89074 = p_43069; ({ const Value t89075[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(4844)}; invoke(t89074, NM(250), SITE(57734), t89075, uint32_t(3)); }); });
(void)({ const Value t89076 = p_43069; ({ const Value t89077[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t89078 = p_43069; ({ const Value t89079[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t89078, NM(1667), SITE(57735), t89079, uint32_t(3)); }); })}; invoke(t89076, NM(215), SITE(57736), t89077, uint32_t(4)); }); });
(void)({ const Value t89080 = p_43069; ({ const Value t89081[] = {Value(73.0), Value(16.0), Value(58.0), TX(5582), TX(5583)}; invoke(t89080, NM(661), SITE(57737), t89081, uint32_t(5)); }); });
(void)({ const Value t89082 = p_43069; ({ const Value t89083[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t89084 = p_43069; ({ const Value t89085[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t89084, NM(1667), SITE(57738), t89085, uint32_t(3)); }); })}; invoke(t89082, NM(215), SITE(57739), t89083, uint32_t(4)); }); });
(void)({ const Value t89086 = p_43069; ({ const Value t89087[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(5584), TX(5585)}; invoke(t89086, NM(661), SITE(57740), t89087, uint32_t(5)); }); });
(void)({ const Value t89088 = p_43069; ({ const Value t89089[] = {S37_43070, get(S37_43070, NM(1079), SITE(57741)), get(S37_43070, NM(260), SITE(57742)), Value(84.0), Value(7.0), TX(5586)}; invoke(t89088, NM(881), SITE(57743), t89089, uint32_t(6)); }); });
(void)({ const Value t89090 = p_43069; ({ const Value t89091[] = {S37_43070, Value(88.0), made(SHAPE(1070), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5587), TX(5587), TX(5588)})})}; invoke(t89090, NM(2465), SITE(57744), t89091, uint32_t(3)); }); });
(void)({ const Value t89092 = p_43069; ({ const Value t89093[] = {S37_43070, Value(62.0), Value(14.0), TX(5587), made(SHAPE(1068), {({ Obj* t89094 = object(2); copyInto(t89094, G.SANS_191); t89094->put(NM(2457), Value(0.14)); Value{t89094}; }), TX(5586)})}; invoke(t89092, NM(2466), SITE(57745), t89093, uint32_t(5)); }); });
(void)({ const Value t89095 = p_43069; ({ const Value t89096[] = {add(add(TX(5554), get(S37_43070, NM(2467), SITE(57746))), TX(4742)), Value((-36.0)), Value(30.0), Value(8.0), TX(5136), made(SHAPE(1003), {Value(1.0)})}; invoke(t89095, NM(570), SITE(57747), t89096, uint32_t(6)); }); });
(void)({ const Value t89097 = p_43069; ({ const Value t89098[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(5589), TX(5590)}; invoke(t89097, NM(212), SITE(57748), t89098, uint32_t(7)); }); });
for (Walk t89099(listed({listed({Value((-12.0)), TX(1875), TX(922)}), listed({Value(45.0), TX(1605), TX(1877)})})); t89099.next();) { const Value t89100 = listOf(t89099.now()); Value y_43071 = element(t89100, 0.0); Value hi_43072 = element(t89100, 1.0); Value lo_43073 = element(t89100, 2.0);
{
{ double i_43074 = 0.0;
for (; (i_43074 <= 4.0); (i_43074 = (i_43074 + 1.0))) {
{
Value an2_43075 = ({ const Value t89102[] = {Value((62.0 + (i_43074 * 14.0)))}; call(G.clk_170, undefined, t89102, uint32_t(1)); }); double c2_43076 = std::cos(num(an2_43075)); double q2_43077 = std::sin(num(an2_43075));
(void)({ const Value t89103 = p_43069; ({ const Value t89104[] = {(({ double t89105 = i_43074; (t89105 == (less(y_43071, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(5586) : TX(5587)), Value((truthy(Jmod(i_43074, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_43076 * 34.0))), add(y_43071, Value((q2_43077 * 34.0))), Value((75.0 + (c2_43076 * 43.0))), add(y_43071, Value((q2_43077 * 43.0)))}; invoke(t89103, NM(204), SITE(57749), t89104, uint32_t(6)); }); });
}
} }
(void)({ const Value t89106 = p_43069; ({ const Value t89107[] = {hi_43072, Value(91.0), Value((num(y_43071) - 18.0)), Value(7.6), TX(5587), made(SHAPE(1084), {Value(700.0)})}; invoke(t89106, NM(60), SITE(57750), t89107, uint32_t(6)); }); });
(void)({ const Value t89108 = p_43069; ({ const Value t89109[] = {lo_43073, Value(91.0), add(y_43071, Value(18.0)), Value(7.6), TX(5587), made(SHAPE(1084), {Value(700.0)})}; invoke(t89108, NM(60), SITE(57751), t89109, uint32_t(6)); }); });
}
}
return undefined;
}
// X 5822
Value w6257(const Call& c) { (void)c;     Value f3_43126 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_43126))));
}
// Y 6417
Value w6306(const Call& c) { (void)c;     Value f3_43390 = c[0]; 
return Value((60.0 - (104.0 * num(f3_43390))));
}
// row 8804
Value w6461(const Call& c) { Globals& G = *now_; (void)c;     Value f3_44068 = c[0]; 
bool was_44069 = G.up_316;
(void)(G.up_316 = true);
(void)({ const Value t91877 = global(NM(290), SITE(59700)); ({ const Value t91878[] = {Value(true)}; invoke(t91877, NM(616), SITE(59701), t91878, uint32_t(1)); }); });
{ Finally fin_91879([&] {
(void)(G.up_316 = was_44069);
(void)({ const Value t91880 = global(NM(290), SITE(59702)); ({ const Value t91881[] = {Value(was_44069)}; invoke(t91880, NM(616), SITE(59703), t91881, uint32_t(1)); }); });
});
{
return call(f3_44068, undefined, nullptr, uint32_t(0));
}
}
}
// arc 8873
Value w6467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_44084 = c[0]; Value y_44085 = c[1]; Value r_44086 = c[2]; Value a2_44087 = c[3]; Value b_44088 = c[4]; Value q2_44089 = c[5]; 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
(void)({ const Value t91896[] = {Value((num(x_44084) - num(r_44086))), Value((num(y_44085) - num(r_44086)))}; call(G.see_300, undefined, t91896, uint32_t(2)); });
(void)({ const Value t91897[] = {add(x_44084, r_44086), add(y_44085, r_44086)}; call(G.see_300, undefined, t91897, uint32_t(2)); });
(void)({ const Value t91898 = get(G.P_287, NM(158), SITE(59712)); ({ const Value t91899[] = {self, x_44084, y_44085, r_44086, a2_44087, b_44088, q2_44089}; invoke(t91898, NM(280), SITE(59713), t91899, uint32_t(7)); }); });
return undefined;
}
// roundRect 8918
Value w6475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_44107 = restArgs(c, 0); 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
(void)({ const Value t91925 = get(G.P_287, NM(1486), SITE(59734)); ({ const Value t91926[] = {self, l_44107}; invoke(t91925, NM(1641), SITE(59735), t91926, uint32_t(2)); }); });
return undefined;
}
// barge 9636
Value w6529(const Call& c) { Globals& G = *now_; (void)c;     Value K_44348 = c[0]; Value i_44349 = c[1]; Value T4_44350 = c[2]; 
const Value t92396 = T4_44350; needObject(t92396); Value r_44351 = get(t92396, NM(108), SITE(60131)); Value R3_44352 = ({ const Value t92397[] = {K_44348}; call(G.river_350, undefined, t92397, uint32_t(1)); });
if (!truthy(R3_44352)) {
return undefined;
}
double len_44353 = (less(({ const Value t92398[] = {Value(1.0)}; call(r_44351, undefined, t92398, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_44354 = (less(({ const Value t92399[] = {Value(2.0)}; call(r_44351, undefined, t92399, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_44355 = ({ Value t92402 = get(i_44349, NM(64), SITE(60132)); add(t92402, ({ const Value t92400[] = {K_44348, Value(520.0), Value(3.4), ({ const Value t92401[] = {Value(3.0)}; call(r_44351, undefined, t92401, uint32_t(1)); }), Value(dir_44354)}; call(G.run2_351, undefined, t92400, uint32_t(5)); })); }); Value z_44356 = get(i_44349, NM(88), SITE(60133)); double m3_44357 = ({ Value t92403 = get(K_44348, NM(166), SITE(60134)); (num(t92403) / num(add(z_44356, get(K_44348, NM(257), SITE(60135))))); }); Value X_44358 = ({ const Value t92404 = K_44348; ({ const Value t92405[] = {x_44355, z_44356}; invoke(t92404, NM(268), SITE(60136), t92405, uint32_t(2)); }); });
if ((less(X_44358, Value((num(get(get(K_44348, NM(212), SITE(60137)), NM(0), SITE(60138))) - (130.0 * m3_44357))), 0) || less(X_44358, add(get(K_44348, NM(272), SITE(60139)), Value((130.0 * m3_44357))), 1))) {
return undefined;
}
Value y_44359 = ({ const Value t92406 = K_44348; ({ const Value t92407[] = {get(R3_44352, NM(401), SITE(60140)), z_44356}; invoke(t92406, NM(269), SITE(60141), t92407, uint32_t(2)); }); }); Value P14_44360 = ({ const Value t92408[] = {K_44348, X_44358, y_44359, Value(m3_44357), get(T4_44350, NM(204), SITE(60142)), Value(dir_44354)}; call(G.pen_346, undefined, t92408, uint32_t(6)); }); Value load_44361 = ({ const Value t92409[] = {Value(4.0)}; call(r_44351, undefined, t92409, uint32_t(1)); }); double up6_44362 = (less(load_44361, Value(0.25), 0) ? 3.0 : 1.5); double h4_44363 = (len_44353 / 2.0);
(void)({ const double t92410 = 0.9; set(get(K_44348, NM(110), SITE(60143)), NM(144), Value(t92410), SITE(60144)); t92410; });
(void)({ const Value t92411[] = {K_44348, Value((num(X_44358) - ((dir_44354 * h4_44363) * m3_44357))), y_44359, Value(m3_44357), Value(dir_44354), Value(26.0)}; call(G.wake_352, undefined, t92411, uint32_t(6)); });
(void)({ const Value t92412 = P14_44360; ({ const Value t92413[] = {listed({listed({Value((-h4_44363)), Value(0.0)}), listed({Value((-h4_44363)), Value((up6_44362 + 0.7))}), listed({Value(((-h4_44363) + 14.0)), Value((up6_44362 + 0.5))}), listed({Value((h4_44363 - 9.0)), Value(up6_44362)}), listed({Value((h4_44363 - 0.5)), Value((up6_44362 + 1.3))}), listed({Value((h4_44363 - 3.0)), Value(0.0)})}), ({ const Value t92414 = T4_44350; ({ const Value t92415[] = {({ Value t92417 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t92417, double(i32((num(({ const Value t92416[] = {Value(5.0)}; call(r_44351, undefined, t92416, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t92414, NM(206), SITE(60145), t92415, uint32_t(1)); }); })}; invoke(t92412, NM(211), SITE(60146), t92413, uint32_t(2)); }); });
(void)({ const Value t92418 = P14_44360; ({ const Value t92419[] = {listed({listed({Value((-h4_44363)), Value((up6_44362 + 0.35))}), listed({Value((-h4_44363)), Value((up6_44362 + 0.7))}), listed({Value(((-h4_44363) + 14.0)), Value((up6_44362 + 0.5))}), listed({Value((h4_44363 - 9.0)), Value(up6_44362)}), listed({Value((h4_44363 - 0.5)), Value((up6_44362 + 1.3))}), listed({Value((h4_44363 - 0.7)), Value((up6_44362 + 0.9))}), listed({Value((h4_44363 - 9.0)), Value((up6_44362 - 0.3))}), listed({Value(((-h4_44363) + 14.0)), Value((up6_44362 + 0.2))})}), ({ const Value t92420 = T4_44350; ({ const Value t92421[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t92420, NM(206), SITE(60147), t92421, uint32_t(1)); }); }), Value(false)}; invoke(t92418, NM(211), SITE(60148), t92419, uint32_t(3)); }); });
if ((less(load_44361, Value(0.25), 3) && less(load_44361, Value(0.62), 0))) {
{
Value l_44366 = listed({listed({Value(((-h4_44363) + 17.0)), Value(up6_44362)})});
{ double a2_44367 = ((-h4_44363) + 19.0);
for (; (a2_44367 < (h4_44363 - 13.0)); (void)(a2_44367 = (a2_44367 + 6.0))) {
(void)({ const Value t92423 = l_44366; ({ const Value t92424[] = {listed({Value(a2_44367), Value(((up6_44362 + 1.4) + (0.9 * num(({ const Value t92425[] = {Value(6.0), Value(double(i32(a2_44367) | i32(0.0)))}; call(r_44351, undefined, t92425, uint32_t(2)); })))))}), listed({Value((a2_44367 + 3.0)), Value((up6_44362 + 1.9))})}; invoke(t92423, NM(5), SITE(60149), t92424, uint32_t(2)); }); });
} }
(void)({ const Value t92426 = l_44366; ({ const Value t92427[] = {listed({Value((h4_44363 - 11.0)), Value(up6_44362)})}; invoke(t92426, NM(5), SITE(60150), t92427, uint32_t(1)); }); });
(void)({ const Value t92428 = P14_44360; ({ const Value t92429[] = {l_44366, ({ const Value t92430 = T4_44350; ({ const Value t92431[] = {(less(load_44361, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t92430, NM(206), SITE(60151), t92431, uint32_t(1)); }); })}; invoke(t92428, NM(211), SITE(60152), t92429, uint32_t(2)); }); });
}
} else {
if (less(load_44361, Value(0.62), 3)) {
{ double a2_44368 = ((-h4_44363) + 17.0);
for (; (a2_44368 < (h4_44363 - 14.0)); (void)(a2_44368 = (a2_44368 + 6.3))) {
{ double q2_44369 = 0.0;
for (; (q2_44369 < 2.0); (q2_44369 = (q2_44369 + 1.0))) {
if (less(({ const Value t92434[] = {Value(7.0), Value(double(i32(({ double t92435 = (a2_44368 * 2.0); (t92435 + q2_44369); })) | i32(0.0)))}; call(r_44351, undefined, t92434, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t92436 = P14_44360; ({ const Value t92437[] = {Value(a2_44368), Value((up6_44362 + (q2_44369 * 2.5))), Value(6.1), Value(2.5), ({ const Value t92438 = T4_44350; ({ const Value t92439[] = {({ Value t92442 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t92442, double(i32((num(({ const Value t92440[] = {Value(8.0), Value(double(i32(({ double t92441 = (a2_44368 * 2.0); (t92441 + q2_44369); })) | i32(0.0)))}; call(r_44351, undefined, t92440, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t92438, NM(206), SITE(60153), t92439, uint32_t(1)); }); })}; invoke(t92436, NM(212), SITE(60154), t92437, uint32_t(5)); }); });
} else {
(void)({ const Value t92443 = P14_44360; ({ const Value t92444[] = {Value(((-h4_44363) + 17.0)), Value(up6_44362), Value((len_44353 - 31.0)), Value(0.9), ({ const Value t92445 = T4_44350; ({ const Value t92446[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t92445, NM(206), SITE(60155), t92446, uint32_t(1)); }); })}; invoke(t92443, NM(212), SITE(60156), t92444, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t92447 = P14_44360; ({ const Value t92448[] = {Value(((-h4_44363) + 17.0)), Value(up6_44362), Value((len_44353 - 31.0)), Value(1.2), ({ const Value t92449 = T4_44350; ({ const Value t92450[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t92449, NM(206), SITE(60157), t92450, uint32_t(1)); }); })}; invoke(t92447, NM(212), SITE(60158), t92448, uint32_t(5)); }); });
}
}
(void)({ const Value t92451 = P14_44360; ({ const Value t92452[] = {Value(((-h4_44363) + 2.0)), Value((up6_44362 + 0.6)), Value(11.0), Value(2.7), ({ const Value t92453 = T4_44350; ({ const Value t92454[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t92453, NM(206), SITE(60159), t92454, uint32_t(1)); }); })}; invoke(t92451, NM(212), SITE(60160), t92452, uint32_t(5)); }); });
(void)({ const Value t92455 = P14_44360; ({ const Value t92456[] = {Value(((-h4_44363) + 7.0)), Value((up6_44362 + 3.3)), Value(4.6), Value(2.3), ({ const Value t92457 = T4_44350; ({ const Value t92458[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t92457, NM(206), SITE(60161), t92458, uint32_t(1)); }); })}; invoke(t92455, NM(212), SITE(60162), t92456, uint32_t(5)); }); });
(void)({ const Value t92459 = P14_44360; ({ const Value t92460[] = {Value(((-h4_44363) + 7.3)), Value((up6_44362 + 4.0)), Value(4.0), Value(1.1), ({ const Value t92461[] = {K_44348, Value(0.1)}; call(G.pane_347, undefined, t92461, uint32_t(2)); })}; invoke(t92459, NM(212), SITE(60163), t92460, uint32_t(5)); }); });
(void)({ const Value t92462 = P14_44360; ({ const Value t92463[] = {listed({listed({listed({Value(((-h4_44363) + 0.6)), Value((up6_44362 + 0.7))}), listed({Value(((-h4_44363) + 0.6)), Value((up6_44362 + 4.4))})}), listed({listed({Value((h4_44363 - 4.0)), Value((up6_44362 + 0.8))}), listed({Value((h4_44363 - 4.0)), Value((up6_44362 + 4.8))})})}), get(T4_44350, NM(204), SITE(60164)), Value(0.8)}; invoke(t92462, NM(213), SITE(60165), t92463, uint32_t(3)); }); });
const Value t92464 = K_44348; needObject(t92464); Value c2_44364 = get(t92464, NM(110), SITE(60166)); double t_44365 = (num(get(K_44348, NM(105), SITE(60167))) * 3.0);
(void)({ const Value t92465 = c2_44364; invoke(t92465, NM(141), SITE(60168), nullptr, uint32_t(0)); });
(void)({ const Value t92466 = c2_44364; ({ const Value t92467[] = {({ const Value t92468 = P14_44360; ({ const Value t92469[] = {Value(((-h4_44363) + 0.6))}; invoke(t92468, NM(90), SITE(60169), t92469, uint32_t(1)); }); }), ({ const Value t92470 = P14_44360; ({ const Value t92471[] = {Value((up6_44362 + 4.4))}; invoke(t92470, NM(207), SITE(60170), t92471, uint32_t(1)); }); })}; invoke(t92466, NM(148), SITE(60171), t92467, uint32_t(2)); }); });
(void)({ const Value t92472 = c2_44364; ({ const Value t92473[] = {({ const Value t92474 = P14_44360; ({ const Value t92475[] = {Value(((-h4_44363) - 2.2))}; invoke(t92474, NM(90), SITE(60172), t92475, uint32_t(1)); }); }), ({ const Value t92476 = P14_44360; ({ const Value t92477[] = {Value(((up6_44362 + 4.2) + (0.3 * std::sin(t_44365))))}; invoke(t92476, NM(207), SITE(60173), t92477, uint32_t(1)); }); })}; invoke(t92472, NM(147), SITE(60174), t92473, uint32_t(2)); }); });
(void)({ const Value t92478 = c2_44364; ({ const Value t92479[] = {({ const Value t92480 = P14_44360; ({ const Value t92481[] = {Value(((-h4_44363) - 2.2))}; invoke(t92480, NM(90), SITE(60175), t92481, uint32_t(1)); }); }), ({ const Value t92482 = P14_44360; ({ const Value t92483[] = {Value(((up6_44362 + 2.9) + (0.3 * std::sin(t_44365))))}; invoke(t92482, NM(207), SITE(60176), t92483, uint32_t(1)); }); })}; invoke(t92478, NM(147), SITE(60177), t92479, uint32_t(2)); }); });
(void)({ const Value t92484 = c2_44364; ({ const Value t92485[] = {({ const Value t92486 = P14_44360; ({ const Value t92487[] = {Value(((-h4_44363) + 0.6))}; invoke(t92486, NM(90), SITE(60178), t92487, uint32_t(1)); }); }), ({ const Value t92488 = P14_44360; ({ const Value t92489[] = {Value((up6_44362 + 3.0))}; invoke(t92488, NM(207), SITE(60179), t92489, uint32_t(1)); }); })}; invoke(t92484, NM(147), SITE(60180), t92485, uint32_t(2)); }); });
(void)({ const Value t92492 = ({ const Value t92490 = T4_44350; ({ const Value t92491[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t92490, NM(206), SITE(60181), t92491, uint32_t(1)); }); }); set(c2_44364, NM(49), t92492, SITE(60182)); t92492; });
(void)({ const Value t92493 = c2_44364; invoke(t92493, NM(143), SITE(60183), nullptr, uint32_t(0)); });
if (less(get(get(K_44348, NM(154), SITE(60184)), NM(189), SITE(60185)), Value(0.01), 1)) {
{
(void)({ const Value t92499 = ({ const Value t92494 = K_44348; ({ const Value t92495[] = {G.WHITE4_342, ({ const Value t92496 = get(K_44348, NM(154), SITE(60186)); ({ const Value t92497[] = {({ const Value t92498[] = {Value(9.0)}; call(r_44351, undefined, t92498, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t92496, NM(81), SITE(60187), t92497, uint32_t(4)); }); })}; invoke(t92494, NM(198), SITE(60188), t92495, uint32_t(2)); }); }); set(c2_44364, NM(49), t92499, SITE(60189)); t92499; });
(void)({ const Value t92500 = c2_44364; ({ const Value t92501[] = {Value((num(({ const Value t92502 = P14_44360; ({ const Value t92503[] = {Value((h4_44363 - 4.0))}; invoke(t92502, NM(90), SITE(60190), t92503, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t92504 = P14_44360; ({ const Value t92505[] = {Value((up6_44362 + 5.0))}; invoke(t92504, NM(207), SITE(60191), t92505, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t92500, NM(243), SITE(60192), t92501, uint32_t(4)); }); });
}
}
(void)({ const Value t92506[] = {K_44348, Value((num(X_44358) - (h4_44363 * m3_44357))), add(X_44358, Value((h4_44363 * m3_44357))), y_44359, Value(((0.7 * up6_44362) * m3_44357))}; call(G.mirror2_353, undefined, t92506, uint32_t(5)); });
return undefined;
}
// schnucken 10100
Value w6565(const Call& c) { (void)c;     Value K_44627 = c[0]; Value q2_44628 = c[1]; Value T4_44629 = c[2]; 
(void)({ const Value t93118 = K_44627; ({ const Value t93119[] = {q2_44628, TX(1225), made(SHAPE(1154), {Value((11.0 + double(i32((num(({ const Value t93120 = T4_44629; ({ const Value t93121[] = {Value(2.0)}; invoke(t93120, NM(108), SITE(60623), t93121, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(5995), TX(5996)}), listed({TX(5997), TX(5998)}), listed({TX(5999), TX(5996)})})})}; invoke(t93118, NM(1429), SITE(60624), t93119, uint32_t(3)); }); });
if (less(get(get(K_44627, NM(154), SITE(60625)), NM(328), SITE(60626)), Value((-3.0)), 1)) {
{
Value X_44630 = ({ Value t93124 = add(get(T4_44629, NM(90), SITE(60627)), Value(21.0)); add(t93124, Value((4.0 * num(({ const Value t93122 = T4_44629; ({ const Value t93123[] = {Value(3.0)}; invoke(t93122, NM(108), SITE(60628), t93123, uint32_t(1)); }); }))))); });
(void)({ const Value t93125 = K_44627; ({ const Value t93126[] = {X_44630, get(T4_44629, NM(88), SITE(60629)), made(SHAPE(1155), {TX(6000), TX(6001), TX(732), TX(297), Value(2.0), TX(6002), TX(924), TX(51), Value((-1.0))})}; invoke(t93125, NM(107), SITE(60630), t93126, uint32_t(3)); }); });
(void)({ const Value t93127 = K_44627; ({ const Value t93128[] = {TX(502), Value(({ double t93130 = (num(X_44630) - 3.0); (t93130 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t93129 = (num(get(K_44627, NM(105), SITE(60631))) * 0.07); add(Value(t93129), get(q2_44628, NM(92), SITE(60632))); }))))))); })), get(T4_44629, NM(88), SITE(60633)), made(SHAPE(1156), {TX(6003), Value((num(get(K_44627, NM(105), SITE(60634))) * 3.0))})}; invoke(t93127, NM(926), SITE(60635), t93128, uint32_t(4)); }); });
}
}
return undefined;
}
// tallship 13430
Value w6793(const Call& c) { Globals& G = *now_; (void)c;     Value K_46174 = c[0]; Value i_46175 = c[1]; Value T4_46176 = c[2]; 
Value R3_46177 = ({ const Value t97561[] = {K_46174}; call(G.river2_452, undefined, t97561, uint32_t(1)); }); Value y_46178 = (truthy(R3_46177) ? ({ const Value t97562 = K_46174; ({ const Value t97563[] = {get(R3_46177, NM(401), SITE(63647)), get(i_46175, NM(88), SITE(63648))}; invoke(t97562, NM(269), SITE(63649), t97563, uint32_t(2)); }); }) : get(T4_46176, NM(33), SITE(63650))); Value P14_46179 = ({ Value t97567 = ({ Obj* t97564 = object(2); copyInto(t97564, T4_46176); t97564->put(NM(33), y_46178); Value{t97564}; }); f92(K_46174, t97567, made(SHAPE(177), {Value((less(({ const Value t97565 = T4_46176; ({ const Value t97566[] = {Value(1.0)}; invoke(t97565, NM(108), SITE(63651), t97566, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_46180 = (3.0 + (less(({ const Value t97568 = T4_46176; ({ const Value t97569[] = {Value(2.0)}; invoke(t97568, NM(108), SITE(63652), t97569, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__46181 = 46.0; Value q2_46182 = (less(({ const Value t97570 = T4_46176; ({ const Value t97571[] = {Value(3.0)}; invoke(t97570, NM(108), SITE(63653), t97571, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t97572 = P14_46179; ({ const Value t97573[] = {listed({listed({Value((-L__46181)), Value(5.6)}), listed({Value(((-L__46181) + 4.0)), Value(0.0)}), listed({Value((L__46181 - 7.0)), Value(0.0)}), listed({Value((L__46181 + 1.0)), Value(6.0)}), listed({Value((L__46181 + 1.0)), Value(7.0)}), listed({Value((-L__46181)), Value(6.6)})}), q2_46182}; invoke(t97572, NM(211), SITE(63654), t97573, uint32_t(2)); }); });
(void)({ const Value t97574 = P14_46179; ({ const Value t97575[] = {listed({listed({Value(((-L__46181) + 3.4)), Value(1.4)}), listed({Value(((-L__46181) + 4.0)), Value(0.0)}), listed({Value((L__46181 - 7.0)), Value(0.0)}), listed({Value((L__46181 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t97574, NM(211), SITE(63655), t97575, uint32_t(3)); }); });
(void)({ const Value t97576 = P14_46179; ({ const Value t97577[] = {listed({listed({listed({Value(L__46181), Value(6.6)}), listed({Value((L__46181 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T4_46176, NM(200), SITE(63656))))))}; invoke(t97576, NM(213), SITE(63657), t97577, uint32_t(3)); }); });
Value l_46183 = Value(array()); Value y__46184 = Value(array());
{ double e_46185 = 0.0;
for (; (e_46185 < n3_46180); (e_46185 = (e_46185 + 1.0))) {
{
double a2_46186 = ((L__46181 - 22.0) - ({ double t97580 = (e_46185 * ((L__46181 * 2.0) - 32.0)); (t97580 / ({ const double t97579 = (n3_46180 - 1.0); truthy(t97579) ? t97579 : 1.0; })); })); double h4_46187 = (44.0 - (5.0 * double((e_46185 == (n3_46180 - 1.0)))));
(void)({ const Value t97581 = l_46183; ({ const Value t97582[] = {listed({listed({Value(a2_46186), Value(6.0)}), listed({Value(a2_46186), Value(h4_46187)})})}; invoke(t97581, NM(5), SITE(63658), t97582, uint32_t(1)); }); });
if (((e_46185 < (n3_46180 - 1.0)) || (n3_46180 == 3.0))) {
for (Walk t97583(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t97583.next();) { Value b_46188 = t97583.now();
(void)({ const Value t97584 = y__46184; ({ const Value t97585[] = {listed({listed({Value(((a2_46186 - 10.0) + (num(b_46188) * 0.17))), b_46188}), listed({Value(((a2_46186 + 10.0) - (num(b_46188) * 0.17))), b_46188})})}; invoke(t97584, NM(5), SITE(63659), t97585, uint32_t(1)); }); });
}
}
(void)({ const Value t97586 = P14_46179; ({ const Value t97587[] = {listed({listed({listed({Value(a2_46186), Value(h4_46187)}), listed({Value((a2_46186 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_46186), Value(h4_46187)}), listed({Value((a2_46186 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_46186), Value((h4_46187 - 14.0))}), listed({Value((a2_46186 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_46186), Value((h4_46187 - 14.0))}), listed({Value((a2_46186 - 8.0)), Value(7.0)})})}), get(P14_46179, NM(205), SITE(63660)), Value(0.55)}; invoke(t97586, NM(213), SITE(63661), t97587, uint32_t(3)); }); });
}
} }
(void)({ const Value t97588 = P14_46179; ({ const Value t97589[] = {l_46183, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T4_46176, NM(200), SITE(63662))))))}; invoke(t97588, NM(213), SITE(63663), t97589, uint32_t(3)); }); });
(void)({ const Value t97590 = P14_46179; ({ const Value t97591[] = {y__46184, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T4_46176, NM(200), SITE(63664))))))}; invoke(t97590, NM(213), SITE(63665), t97591, uint32_t(3)); }); });
(void)({ const Value t97592 = P14_46179; ({ const Value t97593[] = {Value(((-L__46181) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t97592, NM(212), SITE(63666), t97593, uint32_t(5)); }); });
(void)({ const Value t97594 = P14_46179; ({ const Value t97595[] = {Value(((-L__46181) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_46175, NM(86), SITE(63667)), made(SHAPE(423), {Value(1.0)})}; invoke(t97594, NM(222), SITE(63668), t97595, uint32_t(10)); }); });
{ double e_46189 = 0.0;
for (; (e_46189 <= 22.0); (e_46189 = (e_46189 + 1.0))) {
{
double u_46190 = (e_46189 / 22.0);
(void)({ const Value t97597 = P14_46179; ({ const Value t97598[] = {({ const Value t97599[] = {Value((-L__46181)), Value((L__46181 + 15.0)), Value(u_46190)}; call(G.mix_26, undefined, t97599, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_46190 - 0.5)))) + (3.0 * std::sin((e_46189 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t97600 = T4_46176; ({ const Value t97601[] = {Value(4.0)}; invoke(t97600, NM(108), SITE(63669), t97601, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t97597, NM(225), SITE(63670), t97598, uint32_t(5)); }); });
}
} }
(void)({ const Value t97602[] = {K_46174, P14_46179, Value((-L__46181)), Value(L__46181), Value(2.0)}; call(G.mirror_286, undefined, t97602, uint32_t(5)); });
return undefined;
}
// house7 14198
Value w6843(const Call& c) { (void)c;   const Value K_46598 = c.fn->held_()[0]; const Value T4_46600 = c.fn->held_()[1]; const double m3_46602 = num(c.fn->held_()[2]); const Value i_46599 = c.fn->held_()[3];  const Value t98973 = listOf(c[0]); Value a2_46614 = element(t98973, 0.0); Value up6_46615 = element(t98973, 1.0); Value e_46616 = element(t98973, 2.0); 
return ({ const Value t98974 = get(get(K_46598, NM(101), SITE(64497)), NM(63), SITE(64498)); ({ const Value t98975[] = {K_46598, ({ Value t98976 = get(T4_46600, NM(90), SITE(64499)); add(t98976, Value((num(a2_46614) * m3_46602))); }), Value((({ Value t98977 = get(T4_46600, NM(33), SITE(64500)); (num(t98977) - (num(up6_46615) * m3_46602)); }) + 1.0)), Value((m3_46602 * (0.94 + (0.12 * num(({ const Value t98978 = T4_46600; ({ const Value t98979[] = {Value(3.0), e_46616}; invoke(t98978, NM(108), SITE(64501), t98979, uint32_t(2)); }); })))))), made(SHAPE(379), {({ Value t98980 = get(i_46599, NM(86), SITE(64502)); add(t98980, Value((num(e_46616) * 7.0))); }), Value((21.0 + Jmod(num(e_46616), 3.0))), get(i_46599, NM(88), SITE(64503)), get(i_46599, NM(64), SITE(64504)), ({ const Value t98981 = get(K_46598, NM(154), SITE(64505)); ({ const Value t98982[] = {({ const Value t98983 = T4_46600; ({ const Value t98984[] = {Value(4.0), e_46616}; invoke(t98983, NM(108), SITE(64506), t98984, uint32_t(2)); }); }), ({ const Value t98985 = T4_46600; ({ const Value t98986[] = {Value(5.0), e_46616}; invoke(t98985, NM(108), SITE(64507), t98986, uint32_t(2)); }); })}; invoke(t98981, NM(239), SITE(64508), t98982, uint32_t(2)); }); }), Value((less(({ const Value t98987 = T4_46600; ({ const Value t98988[] = {Value(6.0), e_46616}; invoke(t98987, NM(108), SITE(64509), t98988, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_46615)))})}; invoke(t98974, NM(1396), SITE(64510), t98975, uint32_t(5)); }); });
}
// function 16274
Value w7018(const Call& c) { (void)c;     Value a2_47567 = c[0]; 
return listed({listed({a2_47567, Value(0.0)}), listed({a2_47567, Value(1.1)})});
}
// terrace 16446
Value w7033(const Call& c) { Globals& G = *now_; (void)c;     Value sd_47655 = c[0]; Value X_47656 = c[1]; 
return ({ const Value t101549[] = {({ const Value t101550[] = {sd_47655, Value(1470.0), Value((num(X_47656) / 520.0))}; call(G.noise_30, undefined, t101550, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_28, undefined, t101549, uint32_t(3)); });
}
// function 19369
Value w7168(const Call& c) { (void)c;   Box* x_48117 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_48123 = c[0]; 
return ({ const Value t102680 = ({ const Value t102677 = ({ const Value t102674 = listed({TX(17), TX(44), TX(45), TX(168), TX(166), TX(18), TX(169), TX(40)}); ({ const Value t102675[] = {get(i_48123, NM(9), SITE(67119))}; invoke(t102674, NM(249), SITE(67120), t102675, uint32_t(1)); }); }); !truthy(t102677) ? t102677 : Value(({ Value t102676 = get(i_48123, NM(64), SITE(67121)); less(t102676, add(x_48117->v, Value(330.0)), 0); })); }); !truthy(t102680) ? t102680 : Value(({ Value t102679 = ({ const Value t102678 = get(i_48123, NM(65), SITE(67122)); !t102678.none() ? t102678 : get(i_48123, NM(64), SITE(67123)); }); less(t102679, Value((num(x_48117->v) - 330.0)), 1); })); });
}
// far6 19402
double f7172(Value o_48143) { Globals& G = *now_; 
return (truthy(get(o_48143, NM(552), SITE(67213))) ? G.WAIL_647 : G.RANGE_646);
}
// rest 19432
Value w7180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out8_48165 = c[0]; Value t_48166 = c[1]; 
Value T4_48167 = get(self, NM(809), SITE(67234)); Value S37_48168 = get(self, NM(2556), SITE(67235)); Value M7_48169 = get(self, NM(586), SITE(67236)); Value here3_48171 = ({ const Value t102793[] = {get(T4_48167, NM(168), SITE(67237))}; construct(global(NM(433), SITE(67238)), t102793, uint32_t(1)); }); Value drop3_48172 = Value(function(w7182, "drop3", 1, {M7_48169, t_48166, self}, 2));
for (Walk t102794(({ const Value t102795 = M7_48169; invoke(t102795, NM(421), SITE(67239), nullptr, uint32_t(0)); })); t102794.next();) { Value o_48176 = t102794.now();
if (truthy(({ const Value t102802 = ({ const Value t102801 = ({ const bool t102798 = !truthy(({ const Value t102796 = here3_48171; ({ const Value t102797[] = {o_48176}; invoke(t102796, NM(10), SITE(67240), t102797, uint32_t(1)); }); })); t102798 ? Value(t102798) : get(o_48176, NM(502), SITE(67241)); }); truthy(t102801) ? t102801 : ({ const Value t102799 = S37_48168; ({ const Value t102800[] = {o_48176}; invoke(t102799, NM(10), SITE(67242), t102800, uint32_t(1)); }); }); }); truthy(t102802) ? t102802 : Value((f7181(o_48176, T4_48167) > 470.0)); }))) {
(void)({ const Value t102803[] = {o_48176}; call(drop3_48172, undefined, t102803, uint32_t(1)); });
}
}
Value wait_48173 = ({ const Value t102806 = ({ const Value t102804 = get(T4_48167, NM(168), SITE(67243)); ({ const Value t102805[] = {Value(function(w7183, "", 1, {S37_48168, M7_48169, T4_48167}, 2))}; invoke(t102804, NM(4), SITE(67244), t102805, uint32_t(1)); }); }); ({ const Value t102807[] = {Value(function(w7184, "", 2, {T4_48167}, 2))}; invoke(t102806, NM(21), SITE(67245), t102807, uint32_t(1)); }); });
(void)({ const Value t102810 = ({ const Value t102808 = get(self, NM(37), SITE(67246)); ({ const Value t102809[] = {Value(function(w7185, "", 1, {out8_48165, t_48166, self}, 2))}; invoke(t102808, NM(4), SITE(67247), t102809, uint32_t(1)); }); }); set(self, NM(37), t102810, SITE(67248)); t102810; });
for (Walk t102811(wait_48173); t102811.next();) { Value o_48181 = t102811.now();
{
if (!truthy(lengthOf(get(self, NM(450), SITE(67249)), SITE(67250)))) {
{
Value far6_48182 = null;
for (Walk t102812(({ const Value t102813 = M7_48169; invoke(t102813, NM(421), SITE(67251), nullptr, uint32_t(0)); })); t102812.next();) { Value q2_48183 = t102812.now();
if ((!truthy(far6_48182) || ({ double t102814 = f7181(q2_48183, T4_48167); (t102814 > f7181(far6_48182, T4_48167)); }))) {
(void)(far6_48182 = q2_48183);
}
}
if (truthy(({ const Value t102816 = far6_48182; !truthy(t102816) ? t102816 : Value(({ double t102815 = f7181(far6_48182, T4_48167); (t102815 > (f7181(o_48181, T4_48167) + 40.0)); })); }))) {
(void)({ const Value t102817[] = {far6_48182}; call(drop3_48172, undefined, t102817, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t102818 = M7_48169; ({ const Value t102819[] = {o_48181, ({ const Value t102820 = get(self, NM(450), SITE(67252)); invoke(t102820, NM(208), SITE(67253), nullptr, uint32_t(0)); })}; invoke(t102818, NM(162), SITE(67254), t102819, uint32_t(2)); }); });
}
}
for (Walk t102821(M7_48169); t102821.next();) { const Value t102822 = listOf(t102821.now()); Value o_48184 = element(t102822, 0.0); Value id_48185 = element(t102822, 1.0);
{
double full_48186 = ({ Value t102823 = get(o_48184, NM(568), SITE(67255)); (num(t102823) / Jmax(5.0, num(get(o_48184, NM(150), SITE(67256))))); }); Value pull2_48187 = ({ Value t102826 = ({ const Value t102824 = get(o_48184, NM(75), SITE(67257)); truthy(t102824) ? t102824 : Value(0.0); }); add(t102826, Value((full_48186 * Jpow(({ Value t102825 = get(o_48184, NM(150), SITE(67258)); (num(t102825) / num(get(o_48184, NM(38), SITE(67259)))); }), 3.0)))); });
(void)({ const Value t102827 = out8_48165; ({ const Value t102828[] = {made(SHAPE(1244), {id_48185, ({ const Value t102829[] = {o_48184}; call(G.rush_623, undefined, t102829, uint32_t(1)); }), Value(({ Value t102830 = get(o_48184, NM(64), SITE(67260)); (num(t102830) - num(get(T4_48167, NM(64), SITE(67261)))); })), ({ const Value t102831 = get(T4_48167, NM(1316), SITE(67262)); ({ const Value t102832[] = {o_48184}; invoke(t102831, NM(91), SITE(67263), t102832, uint32_t(1)); }); }), Value(({ Value t102833 = get(o_48184, NM(150), SITE(67264)); (num(t102833) * num(get(o_48184, NM(96), SITE(67265)))); })), ({ const Value t102834[] = {Value((num(pull2_48187) / full_48186)), Value(0.04), Value(1.0)}; call(G.clamp_25, undefined, t102834, uint32_t(3)); })})}; invoke(t102827, NM(5), SITE(67266), t102828, uint32_t(1)); }); });
}
}
return undefined;
}
// hits 20761
Value w7303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48862 = c[0]; Value me_48863 = c[1]; Value t104486 = c[2]; if (t104486.undef()) t104486 = ({ const Value t104487 = get(get(self, NM(809), SITE(69004)), NM(30), SITE(69005)); ({ const Value t104488[] = {get(o_48862, NM(64), SITE(69006)), get(o_48862, NM(6), SITE(69007)), get(o_48862, NM(96), SITE(69008))}; invoke(t104487, NM(88), SITE(69009), t104488, uint32_t(3)); }); }); Value z_48864 = t104486; Value t104489 = c[3]; if (t104489.undef()) t104489 = Value(0.1); Value air_48865 = t104489; 
Value h4_48866 = add(({ const Value t104490[] = {o_48862}; call(G.halfOf_674, undefined, t104490, uint32_t(1)); }), air_48865);
return Value((({ Value t104491 = add(z_48864, h4_48866); less(t104491, get(me_48863, NM(75), SITE(69010)), 1); }) && ({ double t104492 = (num(z_48864) - num(h4_48866)); less(Value(t104492), get(me_48863, NM(76), SITE(69011)), 0); })));
}
// pee 22289
Value w7401(const Call& c) { Globals& G = *now_; (void)c;     Value t_49405 = c[0]; 
return made(SHAPE(1280), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t106288[] = {t_49405, Value(7.0), Value(1.2)}; call(G.tog_719, undefined, t106288, uint32_t(3)); })))))});
}
// cuffing 22338
Value w7426(const Call& c) { Globals& G = *now_; (void)c;     Value t_49438 = c[0]; 
return made(SHAPE(597), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t106358[] = {Value((num(t_49438) * 6.0))}; call(G.sin2_708, undefined, t106358, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// build 23445
Value w7511(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49618 = c[0]; 
if (truthy(get(q2_49618, NM(1196), SITE(71197)))) {
return q2_49618;
}
(void)({ const Value t106647 = ({ const Value t106645[] = {({ const Value t106646[] = {get(q2_49618, NM(32), SITE(71198)), Value(0.55)}; call(G.smooth_743, undefined, t106646, uint32_t(2)); })}; call(G.P4_744, undefined, t106645, uint32_t(1)); }); set(q2_49618, NM(777), t106647, SITE(71199)); t106647; });
if (truthy(get(q2_49618, NM(755), SITE(71200)))) {
{
Value l_49619 = Value(array()); Value n3_49620 = lengthOf(get(q2_49618, NM(32), SITE(71201)), SITE(71202));
{ double i_49622 = 0.0;
for (; less(Value(i_49622), n3_49620, 0); (i_49622 = (i_49622 + 1.0))) {
{
Value a2_49623 = ({ Value t106649 = get(q2_49618, NM(32), SITE(71203)); element(t106649, i_49622); }); Value b_49624 = ({ Value t106650 = get(q2_49618, NM(32), SITE(71204)); element(t106650, Jmod((i_49622 + 1.0), num(n3_49620))); }); Value d_49625 = ({ const Value t106651[] = {Value(({ Value t106652 = element(b_49624, 0.0); (num(t106652) - num(element(a2_49623, 0.0))); })), Value(({ Value t106653 = element(b_49624, 1.0); (num(t106653) - num(element(a2_49623, 1.0))); }))}; call(G.hypot3_735, undefined, t106651, uint32_t(2)); }); Value k_49626 = ({ const Value t106654[] = {Value(1.0), Value(Jround((num(d_49625) / (0.115 / (less(get(q2_49618, NM(755), SITE(71205)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max3_731, undefined, t106654, uint32_t(2)); });
{ double e_49627 = 0.0;
for (; less(Value(e_49627), k_49626, 0); (e_49627 = (e_49627 + 1.0))) {
(void)({ const Value t106656 = l_49619; ({ const Value t106657[] = {listed({({ const Value t106658[] = {element(a2_49623, 0.0), element(b_49624, 0.0), Value((e_49627 / num(k_49626)))}; call(G.mix_26, undefined, t106658, uint32_t(3)); }), ({ const Value t106659[] = {element(a2_49623, 1.0), element(b_49624, 1.0), Value((e_49627 / num(k_49626)))}; call(G.mix_26, undefined, t106659, uint32_t(3)); })})}; invoke(t106656, NM(5), SITE(71206), t106657, uint32_t(1)); }); });
} }
}
} }
Value s2_49621 = glue({TX(1625), ({ const Value t106660 = element(element(l_49619, 0.0), 0.0); ({ const Value t106661[] = {Value(3.0)}; invoke(t106660, NM(157), SITE(71207), t106661, uint32_t(1)); }); }), TX(190), ({ const Value t106662 = element(element(l_49619, 0.0), 1.0); ({ const Value t106663[] = {Value(3.0)}; invoke(t106662, NM(157), SITE(71208), t106663, uint32_t(1)); }); })});
{ double i_49628 = 0.0;
for (; ({ double t106665 = i_49628; less(Value(t106665), lengthOf(l_49619, SITE(71209)), 0); }); (i_49628 = (i_49628 + 1.0))) {
{
Value a2_49629 = element(l_49619, i_49628); Value b_49630 = element(l_49619, ({ double t106666 = (i_49628 + 1.0); Jmod(t106666, num(lengthOf(l_49619, SITE(71210)))); })); double r_49631 = (num(({ const Value t106667[] = {Value(({ Value t106668 = element(b_49630, 0.0); (num(t106668) - num(element(a2_49629, 0.0))); })), Value(({ Value t106669 = element(b_49630, 1.0); (num(t106669) - num(element(a2_49629, 1.0))); }))}; call(G.hypot3_735, undefined, t106667, uint32_t(2)); })) * 0.62);
(void)(s2_49621 = ({ Value t106678 = s2_49621; add(t106678, glue({TX(6226), ({ const Value t106670 = Value(r_49631); ({ const Value t106671[] = {Value(3.0)}; invoke(t106670, NM(157), SITE(71211), t106671, uint32_t(1)); }); }), TX(190), ({ const Value t106672 = Value(r_49631); ({ const Value t106673[] = {Value(3.0)}; invoke(t106672, NM(157), SITE(71212), t106673, uint32_t(1)); }); }), TX(6227), ({ const Value t106674 = element(b_49630, 0.0); ({ const Value t106675[] = {Value(3.0)}; invoke(t106674, NM(157), SITE(71213), t106675, uint32_t(1)); }); }), TX(190), ({ const Value t106676 = element(b_49630, 1.0); ({ const Value t106677[] = {Value(3.0)}; invoke(t106676, NM(157), SITE(71214), t106677, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t106680 = ({ const Value t106679[] = {add(s2_49621, TX(3439))}; call(G.P4_744, undefined, t106679, uint32_t(1)); }); set(q2_49618, NM(777), t106680, SITE(71215)); t106680; });
}
}
(void)({ const Value t106683 = ({ const Value t106681[] = {({ const Value t106682[] = {get(q2_49618, NM(168), SITE(71216)), Value(0.55)}; call(G.smooth_743, undefined, t106682, uint32_t(2)); })}; call(G.P4_744, undefined, t106681, uint32_t(1)); }); set(q2_49618, NM(186), t106683, SITE(71217)); t106683; });
return ({ ({ const bool t106684 = true; set(q2_49618, NM(1196), Value(t106684), SITE(71218)); t106684; }); (q2_49618); });
}
// at14 26720
Value f7614(Value l_50058, Value q3_50048, double mid6_50041, Value T4_50047, double far6_50049) { Globals& G = *now_; 
return f714(q3_50048, element(G.YARD_862, l_50058), Value(mid6_50041), T4_50047, Value(far6_50049), MISSING, undefined, undefined, undefined);
}
// clamp4 26784
Value w7626(const Call& c) { (void)c;     Value x_50076 = c[0]; Value t107523 = c[1]; if (t107523.undef()) t107523 = Value(0.0); Value a2_50077 = t107523; Value t107524 = c[2]; if (t107524.undef()) t107524 = Value(1.0); Value b_50078 = t107524; 
return (less(x_50076, a2_50077, 0) ? a2_50077 : (less(x_50076, b_50078, 1) ? b_50078 : x_50076));
}
// function 26842
Value w7631(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G15_50092 = c.fn->held_()[0];  Value x_50096 = c[0]; 
return Value((((less(x_50096, Value((num(element(G15_50092, 0.0)) - 0.3)), 0) || less(x_50096, add(element(G15_50092, 1.0), Value(0.3)), 1)) && less(x_50096, add(get(get(self, NM(2106), SITE(71810)), NM(75), SITE(71811)), Value(0.2)), 1)) && less(x_50096, Value((num(get(get(self, NM(2106), SITE(71812)), NM(76), SITE(71813))) - 0.2)), 0)));
}
// function 26861
Value w7642(const Call& c) { (void)c;     Value u_50113 = c[0]; 
return Value((!equal(get(u_50113, NM(117), SITE(71875)), TX(628)) && !equal(get(u_50113, NM(117), SITE(71876)), TX(632))));
}
// P14 27486
Value f7665(Value q2_50187, Value mixc14_50184, Value L2_50185) { Globals& G = *now_; 
Value o_50188 = ({ const Value t107976[] = {({ const Value t107977 = L2_50185; ({ const Value t107978[] = {q2_50187}; invoke(t107977, NM(237), SITE(72187), t107978, uint32_t(1)); }); }), get(L2_50185, NM(63), SITE(72188)), Value(0.12)}; call(mixc14_50184, undefined, t107976, uint32_t(3)); });
return (less(get(L2_50185, NM(189), SITE(72190)), Value(0.01), 1) ? ({ const Value t107979[] = {o_50188, ({ const Value t107980[] = {q2_50187}; call(G.lampOn_919, undefined, t107980, uint32_t(1)); }), Value((0.42 * num(get(L2_50185, NM(189), SITE(72189)))))}; call(mixc14_50184, undefined, t107979, uint32_t(3)); }) : o_50188);
}
Value w7665(const Call& c) { (void)c; const Value mixc14_50184 = c.fn->held_()[0]; const Value L2_50185 = c.fn->held_()[1]; return Value(f7665(c[0], mixc14_50184, L2_50185)); }
// lampOn 27523
Value w7668(const Call& c) { (void)c;     Value q2_50191 = c[0]; Value t107985 = c[1]; if (t107985.undef()) t107985 = Value(0.66); Value k_50192 = t107985; 
return listed({Value((num(element(q2_50191, 0.0)) * num(k_50192))), Value(((num(element(q2_50191, 1.0)) * num(k_50192)) * 0.9)), Value(((num(element(q2_50191, 2.0)) * num(k_50192)) * 0.74))});
}
// room7 27771
Value f7696(Value x_50304, Value l_50295, Value len_50289, Value lane3_50288, bool rest5_50293) { 
return ({ const Value t108435 = l_50295; ({ const Value t108436[] = {Value(function(w7697, "", 1, {x_50304, len_50289, lane3_50288, Value(rest5_50293)}, 2))}; invoke(t108435, NM(276), SITE(72531), t108436, uint32_t(1)); }); });
}
// function 28435
static Sleeper g7744(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_50499 = c.fn->held_()[0]; const Value c2_50515 = c.fn->held_()[1]; const Value v_50505 = c.fn->held_()[2];  
(void)({ const double t109155 = (truthy(({ const Value t109153 = S37_50499; ({ const Value t109154[] = {Value(0.6)}; invoke(t109153, NM(584), SITE(73266), t109154, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_50515, NM(738), Value(t109155), SITE(73267)); t109155; });
(void)(co_await Each{({ const Value t109156 = S37_50499; ({ const Value t109157[] = {({ const Value t109158 = S37_50499; ({ const Value t109159[] = {Value(2.0), Value(5.0)}; invoke(t109158, NM(97), SITE(73268), t109159, uint32_t(2)); }); })}; invoke(t109156, NM(835), SITE(73269), t109157, uint32_t(1)); }); })});
(void)({ const double t109160 = 0.0; set(c2_50515, NM(738), Value(t109160), SITE(73270)); t109160; });
if (truthy(({ const Value t109161 = S37_50499; ({ const Value t109162[] = {Value(0.5)}; invoke(t109161, NM(584), SITE(73271), t109162, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t109163 = c2_50515; ({ const Value t109164[] = {({ Value t109167 = get(c2_50515, NM(0), SITE(73272)); add(t109167, ({ const Value t109165 = S37_50499; ({ const Value t109166[] = {Value((-0.8)), Value(0.8)}; invoke(t109165, NM(97), SITE(73273), t109166, uint32_t(2)); }); })); }), get(c2_50515, NM(88), SITE(73274)), made(SHAPE(175), {Value((num(v_50505) * 0.6))})}; invoke(t109163, NM(898), SITE(73275), t109164, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w7744(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7744(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28447
Value w7745(const Call& c) { (void)c;   const Value S37_50499 = c.fn->held_()[0]; const Value s2_50501 = c.fn->held_()[1]; const Value scared_50507 = c.fn->held_()[2]; const Value v_50505 = c.fn->held_()[3];  Value c2_50516 = c[0]; Value i_50517 = c[1]; 
return ({ const Value t109168 = Value(function(w7746, "", 0, {S37_50499, i_50517, c2_50516, s2_50501, scared_50507, v_50505}, 0)); call(t109168, undefined, nullptr, uint32_t(0)); });
}
// function 28599
Value w7765(const Call& c) { (void)c;   const Value X_50567 = c.fn->held_()[0]; const Value S37_50562 = c.fn->held_()[1];  Value a2_50573 = c[0]; Value i_50574 = c[1]; 
(void)({ const double t109542 = (less(element(X_50567, i_50574), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_50573, NM(96), Value(t109542), SITE(73542)); t109542; });
(void)({ const Value t109544 = ({ const Value t109543 = TX(1156); set(a2_50573, NM(95), t109543, SITE(73543)); t109543; }); set(a2_50573, NM(438), t109544, SITE(73544)); t109544; });
return ({ const Value t109545 = S37_50562; ({ const Value t109546[] = {TX(1034), get(a2_50573, NM(0), SITE(73545)), add(get(a2_50573, NM(88), SITE(73546)), Value(0.02)), made(SHAPE(183), {TX(6256)})}; invoke(t109545, NM(907), SITE(73547), t109546, uint32_t(4)); }); });
}
// moonFits 33554
Value w7893(const Call& c) { Globals& G = *now_; (void)c;     Value p_50926 = c[0]; Value N8_50927 = c[1]; 
return (truthy(get(N8_50927, NM(470), SITE(75175))) ? ({ const bool t111832 = !truthy(get(p_50926, NM(897), SITE(75162))); !t111832 ? Value(t111832) : ({ const Value t111831 = ({ const Value t111820 = get(p_50926, NM(299), SITE(75163)); truthy(t111820) ? t111820 : ({ Value t111817; t111817 = ({ const Value t111818 = get(p_50926, NM(880), SITE(75164)); if (t111818.none()) goto L111816; ({ const Value t111819[] = {TX(43)}; invoke(t111818, NM(249), SITE(75165), t111819, uint32_t(1)); }); }); L111816: t111817; }); }); truthy(t111831) ? t111831 : ({ const bool t111830 = (!truthy(get(p_50926, NM(880), SITE(75166))) && !truthy(({ const Value t111821 = G.AWAY_994; ({ const Value t111822[] = {get(p_50926, NM(1), SITE(75167))}; invoke(t111821, NM(10), SITE(75168), t111822, uint32_t(1)); }); }))); !t111830 ? Value(t111830) : ({ const bool t111829 = !truthy(({ Value t111824; t111824 = ({ const Value t111825 = get(p_50926, NM(929), SITE(75169)); if (t111825.none()) goto L111823; ({ const Value t111826[] = {TX(43)}; invoke(t111825, NM(249), SITE(75170), t111826, uint32_t(1)); }); }); L111823: t111824; })); t111829 ? Value(t111829) : ({ const Value t111827 = G.AIRY_993; ({ const Value t111828[] = {get(p_50926, NM(1), SITE(75171))}; invoke(t111827, NM(10), SITE(75172), t111828, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_50926, NM(299), SITE(75173))) && !truthy(get(p_50926, NM(470), SITE(75174))))));
}
// packets 35377
Value w8078(const Call& c) { Globals& G = *now_; (void)c;     Value K_51552 = c[0]; Value a2_51553 = c[1]; Value x_51554 = c[2]; Value y_51555 = c[3]; Value m3_51556 = c[4]; Value t_51557 = c[5]; Value line8_51558 = c[6]; 
Value P14_51559 = ({ const Value t113571[] = {K_51552, a2_51553, x_51554, y_51555, m3_51556, line8_51558}; call(G.pen2_1045, undefined, t113571, uint32_t(6)); });
(void)({ const Value t113572 = P14_51559; ({ const Value t113573[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t113574[] = {TX(71)}; call(t_51557, undefined, t113574, uint32_t(1)); })}; invoke(t113572, NM(212), SITE(76732), t113573, uint32_t(5)); }); });
for (Walk t113575(listed({listed({Value((-0.16)), TX(1237), Value(0.12)}), listed({Value((-0.03)), TX(1263), Value(0.16)}), listed({Value(0.09), TX(6311), Value(0.1)})})); t113575.next();) { const Value t113576 = listOf(t113575.now()); Value u_51560 = element(t113576, 0.0); Value q2_51561 = element(t113576, 1.0); Value h4_51562 = element(t113576, 2.0);
{
(void)({ const Value t113577 = P14_51559; ({ const Value t113578[] = {listed({listed({u_51560, Value(0.025)}), listed({add(u_51560, Value(0.1)), Value(0.025)}), listed({add(u_51560, Value(0.09)), h4_51562}), listed({add(u_51560, Value(0.01)), h4_51562})}), ({ const Value t113579[] = {q2_51561}; call(t_51557, undefined, t113579, uint32_t(1)); })}; invoke(t113577, NM(250), SITE(76733), t113578, uint32_t(2)); }); });
(void)({ const Value t113580 = P14_51559; ({ const Value t113581[] = {listed({listed({add(u_51560, Value(0.05)), h4_51562}), listed({add(u_51560, Value(0.06)), add(h4_51562, Value(0.07))})}), ({ const Value t113582[] = {TX(330)}; call(t_51557, undefined, t113582, uint32_t(1)); }), Value(0.012)}; invoke(t113580, NM(204), SITE(76734), t113581, uint32_t(3)); }); });
}
}
return undefined;
}
// tripod 35402
Value w8081(const Call& c) { Globals& G = *now_; (void)c;     Value K_51580 = c[0]; Value a2_51581 = c[1]; Value x_51582 = c[2]; Value y_51583 = c[3]; Value m3_51584 = c[4]; Value t_51585 = c[5]; Value line8_51586 = c[6]; 
Value P14_51587 = ({ const Value t113616[] = {K_51580, a2_51581, x_51582, y_51583, m3_51584, line8_51586}; call(G.pen2_1045, undefined, t113616, uint32_t(6)); });
for (Walk t113617(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t113617.next();) { Value q2_51588 = t113617.now();
(void)({ const Value t113618 = P14_51587; ({ const Value t113619[] = {listed({listed({q2_51588, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t113620[] = {TX(6320)}; call(t_51585, undefined, t113620, uint32_t(1)); }), Value(0.035)}; invoke(t113618, NM(204), SITE(76747), t113619, uint32_t(3)); }); });
}
(void)({ const Value t113621 = P14_51587; ({ const Value t113622[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t113623[] = {TX(6321)}; call(t_51585, undefined, t113623, uint32_t(1)); })}; invoke(t113621, NM(212), SITE(76748), t113622, uint32_t(5)); }); });
(void)({ const Value t113624 = P14_51587; ({ const Value t113625[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t113626[] = {TX(6322)}; call(t_51585, undefined, t113626, uint32_t(1)); })}; invoke(t113624, NM(212), SITE(76749), t113625, uint32_t(5)); }); });
return undefined;
}
// worn 38683
Value w8242(const Call& c) { Globals& G = *now_; (void)c;     Value i_52575 = c[0]; 
return ({ const Value t115619[] = {i_52575, ({ const Value t115621 = element(G.mine2_1124, i_52575); !t115621.none() ? t115621 : ({ const Value t115620[] = {i_52575}; call(G.first_1123, undefined, t115620, uint32_t(1)); }); })}; call(G.paintOf2_1121, undefined, t115619, uint32_t(2)); });
}
// function 43385
Value w8400(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_52820 = c.fn->held_()[0]; const Value side7_52819 = c.fn->held_()[1];   
double x_52822 = ({ double t116152 = (num(n3_52820) * G.STEP5_1182); (t116152 + (G.STEP5_1182 / 2.0)); }); Value w_52823 = get(self, NM(30), SITE(78414)); double q2_52824 = (less(side7_52819, Value(0.0), 0) ? 370.0 : 0.0); Value i_52825 = ({ const Value t116153 = self; ({ const Value t116154[] = {Value((x_52822 + q2_52824))}; invoke(t116153, NM(2392), SITE(78415), t116154, uint32_t(1)); }); }); Value h4_52826 = Value(function(w8401, "h4", 1, {side7_52819, i_52825, self}, 2)); Value N8_52827 = ({ const Value t116155 = self; ({ const Value t116156[] = {Value(x_52822)}; invoke(t116155, NM(1344), SITE(78416), t116156, uint32_t(1)); }); }); Value over21_52828 = ({ const Value t116157 = get(N8_52827, NM(1733), SITE(78417)); ({ const Value t116158[] = {Value(function(w8402, "", 1, {Value(x_52822)}, 2))}; invoke(t116157, NM(332), SITE(78418), t116158, uint32_t(1)); }); }); Value bri_52829 = ({ const bool t116161 = !truthy(over21_52828); !t116161 ? Value(t116161) : ({ const Value t116159 = get(N8_52827, NM(2684), SITE(78419)); ({ const Value t116160[] = {Value(function(w8403, "", 1, {Value(x_52822)}, 2))}; invoke(t116159, NM(332), SITE(78420), t116160, uint32_t(1)); }); }); }); Value t0_52830 = ({ const Value t116162 = w_52823; ({ const Value t116163[] = {Value(x_52822)}; invoke(t116162, NM(20), SITE(78421), t116163, uint32_t(1)); }); }); Value made4_52831 = (truthy(over21_52828) ? TX(6) : t0_52830);
Value kind3_52832 = undefined;
Value key7_52833 = ({ Value t116168 = add(add((truthy(over21_52828) ? add(TX(6455), ({ const Value t116164[] = {get(over21_52828, NM(64), SITE(78422))}; call(G.round5_1186, undefined, t116164, uint32_t(1)); })) : (truthy(bri_52829) ? add(TX(562), ({ const Value t116165[] = {get(bri_52829, NM(64), SITE(78423))}; call(G.round5_1186, undefined, t116165, uint32_t(1)); })) : i_52825)), made4_52831), side7_52819); add(t116168, ((equal(made4_52831, TX(5)) || equal(made4_52831, TX(187))) ? get(({ const Value t116166 = w_52823; ({ const Value t116167[] = {Value(x_52822)}; invoke(t116166, NM(385), SITE(78424), t116167, uint32_t(1)); }); }), NM(18), SITE(78425)) : TX(26))); }); Value was_52834 = get(self, NM(1252), SITE(78426));
if (equal(({ Value t116170; t116170 = ({ const Value t116171 = was_52834; if (t116171.none()) goto L116169; get(t116171, NM(179), SITE(78427)); }); L116169: t116170; }), key7_52833)) {
return was_52834;
}
if (truthy(over21_52828)) {
(void)(kind3_52832 = TX(2098));
} else {
if ((equal(made4_52831, TX(5)) || equal(made4_52831, TX(187)))) {
(void)(kind3_52832 = made4_52831);
} else {
if (truthy(bri_52829)) {
(void)(kind3_52832 = TX(1583));
} else {
if (equal(made4_52831, TX(9))) {
(void)(kind3_52832 = TX(9));
} else {
if (equal(made4_52831, TX(7))) {
(void)(kind3_52832 = TX(1733));
} else {
{
Value u_52842 = ({ const Value t116172[] = {Value(2.0)}; call(h4_52826, undefined, t116172, uint32_t(1)); });
(void)(kind3_52832 = TX(1411));
for (Walk t116173(({ const Value t116175 = global(NM(2), SITE(78428)); ({ const Value t116176[] = {({ const Value t116177 = element(G.LEAN_1195, made4_52831); truthy(t116177) ? t116177 : get(get(self, NM(968), SITE(78429)), NM(562), SITE(78430)); })}; invoke(t116175, NM(3), SITE(78431), t116176, uint32_t(1)); }); })); t116173.next();) { const Value t116174 = listOf(t116173.now()); Value a2_52843 = element(t116174, 0.0); Value p_52844 = element(t116174, 1.0);
if (less((u_52842 = Value((num(u_52842) - num(p_52844)))), Value(0.0), 0)) {
{
(void)(kind3_52832 = a2_52843);
break;
}
}
}
}
}
}
}
}
}
Value H6_52835 = ({ Value t116178 = G.HOW3_1194; element(t116178, kind3_52832); }); Value C4_52836 = ({ const Value t116180 = ({ Value t116179 = G.CONC_1192; element(t116179, get(self, NM(1), SITE(78432))); }); truthy(t116180) ? t116180 : get(G.CONC_1192, NM(516), SITE(78433)); }); Value tone3_52837 = ((equal(kind3_52832, TX(5)) || equal(kind3_52832, TX(187))) ? ({ const Value t116181[] = {({ const Value t116182[] = {get(w_52823, NM(63), SITE(78434)), ({ const Value t116183 = w_52823; ({ const Value t116184[] = {Value(x_52822)}; invoke(t116183, NM(385), SITE(78435), t116184, uint32_t(1)); }); })}; call(G.soilOf_59, undefined, t116182, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t116185[] = {Value(3.0)}; call(h4_52826, undefined, t116185, uint32_t(1)); })))))}; call(G.times_1197, undefined, t116181, uint32_t(2)); }) : ((equal(kind3_52832, TX(9)) || equal(kind3_52832, TX(1733))) ? ({ const Value t116186[] = {C4_52836, ({ const Value t116187[] = {Value(3.0)}; call(h4_52826, undefined, t116187, uint32_t(1)); })}; call(G.pick3_1196, undefined, t116186, uint32_t(2)); }) : ({ const Value t116188[] = {({ const Value t116193 = ({ Value t116192 = get(self, NM(809), SITE(78436)); element(t116192, ({ const Value t116191 = ({ Value t116190 = made(SHAPE(1417), {TX(6456), TX(6456), TX(1411), (less(({ const Value t116189[] = {Value(9.0)}; call(h4_52826, undefined, t116189, uint32_t(1)); }), Value(0.4), 0) ? TX(4567) : TX(1411))}); element(t116190, kind3_52832); }); truthy(t116191) ? t116191 : kind3_52832; })); }); truthy(t116193) ? t116193 : get(get(self, NM(809), SITE(78437)), NM(444), SITE(78438)); }), ({ const Value t116194[] = {Value(3.0)}; call(h4_52826, undefined, t116194, uint32_t(1)); })}; call(G.pick3_1196, undefined, t116188, uint32_t(2)); }))); double k0_52838 = (equal(kind3_52832, TX(2098)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t116195[] = {Value(4.0)}; call(h4_52826, undefined, t116195, uint32_t(1)); })))));
return ({ const Value t116203 = made(SHAPE(1418), {key7_52833, i_52825, made4_52831, kind3_52832, ({ const Value t116196[] = {tone3_52837, Value(k0_52838)}; call(G.times_1197, undefined, t116196, uint32_t(2)); }), ({ const Value t116197[] = {({ Value t116199 = get(H6_52835, NM(237), SITE(78439)); add(t116199, Value(((num(({ const Value t116198[] = {Value(5.0)}; call(h4_52826, undefined, t116198, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t116197, uint32_t(3)); }), Value(({ Value t116201 = get(H6_52835, NM(518), SITE(78440)); (num(t116201) * (0.8 + (0.4 * num(({ const Value t116200[] = {Value(6.0)}; call(h4_52826, undefined, t116200, uint32_t(1)); }))))); })), get(H6_52835, NM(1569), SITE(78441)), Value((truthy(get(get(self, NM(968), SITE(78442)), NM(175), SITE(78443))) ? (0.5 + (0.5 * num(({ const Value t116202[] = {Value(7.0)}; call(h4_52826, undefined, t116202, uint32_t(1)); })))) : 0.0))}); set(self, NM(1252), t116203, SITE(78444)); t116203; });
}
// function 43386
Value w8402(const Call& c) { (void)c;   const double x_52822 = num(c.fn->held_()[0]);  Value t_52840 = c[0]; 
return Value((less(Value(x_52822), get(t_52840, NM(64), SITE(78446)), 1) && less(Value(x_52822), get(t_52840, NM(65), SITE(78447)), 0)));
}
// function 44902
Value w8551(const Call& c) { (void)c;     const Value t117731 = listOf(c[0]); Value z_53862 = element(t117731, 0.0); Value gap3_53863 = element(t117731, 1.0); Value share6_53864 = element(t117731, 2.0); Value i_53865 = c[1]; 
return made(SHAPE(1446), {TX(6459), z_53862, gap3_53863, listed({Value((420.0 + (num(z_53862) * 0.12))), Value((900.0 + (num(z_53862) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share6_53864, Value(0.0), Value(0.74), Value(1.7), i_53865});
}
// film 45594
Value w8575(const Call& c) { (void)c;     Value i_54008 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_54008))));
}
// when 46139
Value w8613(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54197 = c[0]; 
return ({ const Value t119001[] = {get(q2_54197, NM(103), SITE(80063)), Value(0.6), Value(0.95)}; call(G.ease_28, undefined, t119001, uint32_t(3)); });
}
// state 46171
Value w8620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_54208 = c[0]; 
return made(SHAPE(1463), {({ const Value t119031[] = {Value(({ Value t119033 = get(o_54208, NM(1162), SITE(80090)); Jmax(num(t119033), (0.95 * num(({ const Value t119032[] = {get(o_54208, NM(1328), SITE(80091)), Value(0.4), Value(1.0)}; call(G.ease_28, undefined, t119032, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t119031, uint32_t(1)); }), Value(({ Value t119034 = get(o_54208, NM(83), SITE(80092)); (num(t119034) * (1.0 - num(get(o_54208, NM(868), SITE(80093))))); })), Value(({ Value t119035 = get(o_54208, NM(83), SITE(80094)); (num(t119035) * num(get(o_54208, NM(868), SITE(80095)))); })), Value(less(get(o_54208, NM(84), SITE(80096)), Value(3.0), 0))});
}
// function 48103
Value w8770(const Call& c) { (void)c;   const Value x_55536 = c.fn->held_()[0];  Value p_55537 = c[0]; Value i_55538 = c[1]; 
return (truthy(i_55538) ? ({ const Value t122032 = x_55536; ({ const Value t122033[] = {element(p_55537, 0.0), element(p_55537, 1.0)}; invoke(t122032, NM(147), SITE(82546), t122033, uint32_t(2)); }); }) : ({ const Value t122034 = x_55536; ({ const Value t122035[] = {element(p_55537, 0.0), element(p_55537, 1.0)}; invoke(t122034, NM(148), SITE(82547), t122035, uint32_t(2)); }); }));
}
// clutch 48423
Value w8801(const Call& c) { (void)c;     Value p_55675 = c[0]; Value t122305 = c[1]; if (t122305.undef()) t122305 = Value(object()); Value s2_55676 = t122305; 
(void)({ const Value t122306 = p_55675; ({ const Value t122307[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_55676, NM(1254), SITE(82715))) ? TX(6515) : TX(3953))}; invoke(t122306, NM(599), SITE(82716), t122307, uint32_t(5)); }); });
(void)({ const Value t122308 = p_55675; ({ const Value t122309[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(1607)}; invoke(t122308, NM(599), SITE(82717), t122309, uint32_t(5)); }); });
for (Walk t122310(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t122310.next();) { Value a2_55677 = t122310.now();
(void)({ const Value t122311 = p_55675; ({ const Value t122312[] = {Value(0.008), a2_55677, Value(0.007), TX(3582), Value(0.0)}; invoke(t122311, NM(94), SITE(82718), t122312, uint32_t(5)); }); });
}
return undefined;
}
// wallfan 48664
Value w8827(const Call& c) { Globals& G = *now_; (void)c;     Value p_55774 = c[0]; Value s2_55775 = c[1]; 
(void)({ const Value t122687 = p_55774; ({ const Value t122688[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1618), Value(0.03)}; invoke(t122687, NM(168), SITE(82918), t122688, uint32_t(3)); }); });
(void)({ const Value t122689 = p_55774; ({ const Value t122690[] = {Value(0.0), Value(0.0), Value(0.21), TX(6578), TX(6516), Value(0.012)}; invoke(t122689, NM(94), SITE(82919), t122690, uint32_t(6)); }); });
(void)({ const Value t122691 = p_55774; ({ const Value t122692[] = {Value(0.0), Value(0.0), Value(function(w8828, "", 1, {}, 2)), ({ const Value t122693 = get(s2_55775, NM(75), SITE(82920)); truthy(t122693) ? t122693 : Value(0.0); })}; invoke(t122691, NM(410), SITE(82921), t122692, uint32_t(4)); }); });
for (Walk t122694(listed({Value(0.07), Value(0.14)})); t122694.next();) { Value r_55780 = t122694.now();
(void)({ const Value t122695 = p_55774; ({ const Value t122696[] = {Value(0.0), Value(0.0), r_55780, Value(0.0), Value(G.TAU27_1327), TX(6579), Value(0.006)}; invoke(t122695, NM(158), SITE(82922), t122696, uint32_t(7)); }); });
}
(void)({ const Value t122697 = p_55774; ({ const Value t122698[] = {Value(0.0), Value(0.0), Value(0.035), TX(1618)}; invoke(t122697, NM(94), SITE(82923), t122698, uint32_t(4)); }); });
Value u_55776 = ({ const Value t122699 = get(s2_55775, NM(104), SITE(82924)); truthy(t122699) ? t122699 : Value(0.0); });
(void)({ const Value t122700 = get(p_55774, NM(0), SITE(82925)); invoke(t122700, NM(141), SITE(82926), nullptr, uint32_t(0)); });
(void)({ const Value t122701 = get(p_55774, NM(0), SITE(82927)); ({ const Value t122702[] = {Value(0.04), Value((-0.17))}; invoke(t122701, NM(148), SITE(82928), t122702, uint32_t(2)); }); });
{ double n3_55781 = 1.0;
for (; (n3_55781 < 6.0); (n3_55781 = (n3_55781 + 1.0))) {
(void)({ const Value t122704 = get(p_55774, NM(0), SITE(82929)); ({ const Value t122705[] = {Value((0.04 + (n3_55781 * 0.045))), Value(({ double t122708 = ((-0.17) - (n3_55781 * 0.012)); (t122708 + (({ double t122707 = (std::sin(({ double t122706 = (num(u_55776) * 13.0); (t122706 - (n3_55781 * 1.3)); })) * 0.012); (t122707 * n3_55781); }) * 0.5)); }))}; invoke(t122704, NM(147), SITE(82930), t122705, uint32_t(2)); }); });
} }
(void)({ const Value t122709 = p_55774; ({ const Value t122710[] = {TX(6580), Value(0.014)}; invoke(t122709, NM(205), SITE(82931), t122710, uint32_t(2)); }); });
return undefined;
}
// function 48754
Value w8843(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_55824 = c.fn->held_()[0]; const Value f3_55825 = c.fn->held_()[1]; const Value d_55826 = c.fn->held_()[2]; const Value w_55827 = c.fn->held_()[3];  Value p2_55832 = c[0]; 
return ({ const Value t122884[] = {p2_55832, s2_55824, f3_55825, d_55826, w_55827}; call(G.head2_1386, undefined, t122884, uint32_t(5)); });
}
// gears 48836
Value w8859(const Call& c) { Globals& G = *now_; (void)c;     Value p_55872 = c[0]; 
(void)({ const Value t122995 = p_55872; ({ const Value t122996[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL3_1336, Value(0.02)}; invoke(t122995, NM(223), SITE(83091), t122996, uint32_t(3)); }); });
(void)({ const Value t122997 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t122998[] = {Value(function(w8860, "", 1, {p_55872}, 2))}; invoke(t122997, NM(12), SITE(83092), t122998, uint32_t(1)); }); });
return undefined;
}
// lampAt 50852
Value w8976(const Call& c) { Globals& G = *now_; (void)c;     Value e_56341 = c[0]; Value r_56342 = c[1]; Value from3_56343 = c[2]; Value to_56344 = c[3]; Value t123861 = c[4]; if (t123861.undef()) t123861 = Value(0.16); Value soft9_56345 = t123861; 
Value u_56346 = ({ const Value t123862[] = {Value(((num(({ const Value t123863[] = {from3_56343, to_56344, r_56342}; call(G.mix_26, undefined, t123863, uint32_t(3)); })) - num(e_56341)) / num(soft9_56345)))}; call(G.clamp_25, undefined, t123862, uint32_t(1)); });
return (less(u_56346, Value(0.0), 2) ? Value(0.0) : (less(u_56346, Value(1.0), 3) ? Value(1.0) : ({ const Value t123864[] = {u_56346}; call(G.S5_1504, undefined, t123864, uint32_t(1)); })));
}
// S5 50856
Value w8977(const Call& c) { (void)c;     Value u_56347 = c[0]; 
return Value(({ double t123865 = (num(u_56347) * num(u_56347)); (t123865 * (3.0 - (2.0 * num(u_56347)))); }));
}
// get 50984
Value w8988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_56379 = c[0]; 
double i_56380 = 0.0; bool same_56381 = !!truthy(get(self, NM(154), SITE(83645)));
for (Keys t123942(G.STEP6_1515); t123942.next();) { Value k_56383 = t123942.now();
{
Value v_56384 = element(q2_56379, k_56383);
if (equal(v_56384, ({ 0.0; undefined; }))) {
{
(i_56380 = (i_56380 + 1.0));
continue;
}
}
if (!(({ double t123944 = std::fabs((num(v_56384) - num(({ Value t123943 = get(self, NM(179), SITE(83646)); element(t123943, i_56380); })))); (t123944 * num(element(G.STEP6_1515, k_56383))); }) < 1.0)) {
{
(void)(same_56381 = false);
}
}
(i_56380 = (i_56380 + 1.0));
}
}
double s2_56382 = (std::log(Jmax(30.0, num(({ const Value t123945 = get(q2_56379, NM(169), SITE(83647)); !t123945.none() ? t123945 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_56382 - num(({ Value t123946 = get(self, NM(179), SITE(83648)); element(t123946, i_56380); })))) < 1.0)) {
(void)(same_56381 = false);
}
if ((({ Value t123948 = ({ Value t123947 = get(self, NM(179), SITE(83649)); element(t123947, (i_56380 + 1.0)); }); !equal(t123948, get(q2_56379, NM(86), SITE(83650))); }) || ({ Value t123950 = ({ Value t123949 = get(self, NM(179), SITE(83651)); element(t123949, (i_56380 + 2.0)); }); !equal(t123950, get(q2_56379, NM(417), SITE(83652))); }))) {
(void)(same_56381 = false);
}
if (same_56381) {
return get(self, NM(154), SITE(83653));
}
(void)(i_56380 = 0.0);
for (Keys t123951(G.STEP6_1515); t123951.next();) { Value k_56385 = t123951.now();
(void)({ Value t123954 = get(self, NM(179), SITE(83654)); double t123955 = ({ const double t123952 = i_56380; i_56380 = (t123952 + 1.0); t123952; }); ({ const Value t123953 = element(q2_56379, k_56385); put(t123954, Value(t123955), t123953); t123953; }); });
}
(void)({ Value t123957 = get(self, NM(179), SITE(83655)); ({ const double t123956 = s2_56382; put(t123957, Value(i_56380), Value(t123956)); t123956; }); });
(void)({ Value t123959 = get(self, NM(179), SITE(83657)); double t123960 = (i_56380 + 1.0); ({ const Value t123958 = get(q2_56379, NM(86), SITE(83656)); put(t123959, Value(t123960), t123958); t123958; }); });
(void)({ Value t123962 = get(self, NM(179), SITE(83659)); double t123963 = (i_56380 + 2.0); ({ const Value t123961 = get(q2_56379, NM(417), SITE(83658)); put(t123962, Value(t123963), t123961); t123961; }); });
(void)({ const Value t123965 = f1883(({ Obj* t123964 = object(2); copyInto(t123964, q2_56379); t123964->put(NM(1302), get(self, NM(1302), SITE(83660))); Value{t123964}; })); set(self, NM(154), t123965, SITE(83661)); t123965; });
(void)({ Value t123971 = get(self, NM(154), SITE(83664)); ({ const double t123970 = ({ const Value t123966 = self; const Value t123968 = get(t123966, NM(97), SITE(83662)); const double t123969 = (num(t123968) + 1.0); set(t123966, NM(97), Value(t123969), SITE(83663)); t123969; }); set(t123971, NM(97), Value(t123970), SITE(83665)); t123970; }); });
return get(self, NM(154), SITE(83666));
}
// function 51438
Value w9016(const Call& c) { (void)c;     Value i_56495 = c[0]; 
return Value(equal(get(i_56495, NM(149), SITE(83908)), TX(174)));
}
// malga 56402
Value w9107(const Call& c) { Globals& G = *now_; (void)c;     Value K_57121 = c[0]; Value i_57122 = c[1]; Value T4_57123 = c[2]; 
Value P14_57124 = f92(K_57121, T4_57123, made(SHAPE(1191), {Value(1.0), Value((less(({ const Value t125633 = T4_57123; ({ const Value t125634[] = {Value(1.0)}; invoke(t125633, NM(108), SITE(84711), t125634, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_57125 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t125635 = P14_57124; ({ const Value t125636[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_1606, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t125635, NM(133), SITE(84712), t125636, uint32_t(9)); }); });
(void)({ const Value t125637 = P14_57124; ({ const Value t125638[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood4_57125, Value(false)}; invoke(t125637, NM(212), SITE(84713), t125638, uint32_t(6)); }); });
(void)({ const Value t125639 = P14_57124; ({ const Value t125640[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_57122, NM(86), SITE(84714))}; invoke(t125639, NM(222), SITE(84715), t125640, uint32_t(9)); }); });
(void)({ const Value t125641 = P14_57124; ({ const Value t125642[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t125641, NM(133), SITE(84716), t125642, uint32_t(9)); }); });
(void)({ const Value t125643 = P14_57124; ({ const Value t125644[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood4_57125}; invoke(t125643, NM(212), SITE(84717), t125644, uint32_t(5)); }); });
(void)({ const Value t125645 = P14_57124; ({ const Value t125646[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_57122, NM(86), SITE(84718)), Value(1.0))}; invoke(t125645, NM(222), SITE(84719), t125646, uint32_t(9)); }); });
(void)({ const Value t125647 = P14_57124; ({ const Value t125648[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_57122, NM(86), SITE(84720)), Value(2.0))}; invoke(t125647, NM(222), SITE(84721), t125648, uint32_t(9)); }); });
(void)({ const Value t125649 = P14_57124; ({ const Value t125650[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t125649, NM(212), SITE(84722), t125650, uint32_t(5)); }); });
(void)({ const Value t125651 = P14_57124; ({ const Value t125652[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t125651, NM(212), SITE(84723), t125652, uint32_t(5)); }); });
(void)({ const Value t125653 = P14_57124; ({ const Value t125654[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t125653, NM(228), SITE(84724), t125654, uint32_t(7)); }); });
(void)({ const Value t125655 = P14_57124; ({ const Value t125656[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P14_57124, NM(205), SITE(84725)), Value(0.9)}; invoke(t125655, NM(213), SITE(84726), t125656, uint32_t(3)); }); });
(void)({ const Value t125657 = P14_57124; ({ const Value t125658[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t125657, NM(211), SITE(84727), t125658, uint32_t(3)); }); });
{ double e_57126 = 0.0;
for (; (e_57126 < 4.0); (e_57126 = (e_57126 + 1.0))) {
(void)({ const Value t125660 = P14_57124; ({ const Value t125661[] = {Value(((-5.0) + (e_57126 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t125660, NM(212), SITE(84728), t125661, uint32_t(6)); }); });
} }
if (less(get(K_57121, NM(307), SITE(84729)), Value(0.3), 0)) {
(void)({ Value t125663; t125663 = ({ const Value t125664 = K_57121; const Value t125665 = get(t125664, NM(1429), SITE(84730)); if (t125665.none()) goto L125662; ({ const Value t125666[] = {({ Obj* t125667 = object(3); copyInto(t125667, i_57122); t125667->put(NM(88), get(i_57122, NM(88), SITE(84731))); t125667->put(NM(108), get(T4_57123, NM(108), SITE(84732))); Value{t125667}; }), TX(6060), made(SHAPE(916), {Value(5.0)})}; call(t125665, t125664, t125666, uint32_t(3)); }); }); L125662: t125663; });
}
return undefined;
}
// icefall 56431
Value w9110(const Call& c) { Globals& G = *now_; (void)c;     Value K_57134 = c[0]; Value i_57135 = c[1]; Value T4_57136 = c[2]; 
Value g_57137 = ({ const Value t125687 = K_57134; ({ const Value t125688[] = {Value(0.34), get(T4_57136, NM(200), SITE(84745))}; invoke(t125687, NM(356), SITE(84746), t125688, uint32_t(2)); }); }); Value P14_57138 = f92(K_57134, T4_57136, made(SHAPE(1195), {g_57137, Value((less(({ const Value t125689 = T4_57136; ({ const Value t125690[] = {Value(1.0)}; invoke(t125689, NM(108), SITE(84747), t125690, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t125691 = K_57134; needObject(t125691); Value c2_57139 = get(t125691, NM(110), SITE(84748)); Value css11_57140 = get(t125691, NM(198), SITE(84749)); Value mixc14_57141 = get(t125691, NM(199), SITE(84750)); Value L2_57142 = get(t125691, NM(154), SITE(84751)); double w_57143 = 330.0; double h4_57144 = 190.0; Value ice_57145 = ({ const Value t125692 = L2_57142; ({ const Value t125693[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t125692, NM(237), SITE(84752), t125693, uint32_t(1)); }); }); Value snow2_57146 = ({ const Value t125694[] = {({ const Value t125695 = K_57134; ({ const Value t125696[] = {get(i_57135, NM(88), SITE(84753)), ({ const Value t125697 = K_57134; ({ const Value t125698[] = {({ const Value t125699 = L2_57142; ({ const Value t125700[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t125699, NM(237), SITE(84754), t125700, uint32_t(1)); }); }), Value(1.0)}; invoke(t125697, NM(253), SITE(84755), t125698, uint32_t(2)); }); })}; invoke(t125695, NM(256), SITE(84756), t125696, uint32_t(2)); }); })}; call(css11_57140, undefined, t125694, uint32_t(1)); }); Value firn_57147 = listed({listed({Value((-250.0)), Value((h4_57144 - 60.0))}), listed({Value((-196.0)), Value((h4_57144 + 40.0))}), listed({Value((-150.0)), Value((h4_57144 + 66.0))}), listed({Value((-104.0)), Value((h4_57144 + 118.0))}), listed({Value((-64.0)), Value((h4_57144 + 128.0))}), listed({Value((-22.0)), Value((h4_57144 + 172.0))}), listed({Value(16.0), Value((h4_57144 + 146.0))}), listed({Value(58.0), Value((h4_57144 + 134.0))}), listed({Value(104.0), Value((h4_57144 + 92.0))}), listed({Value(160.0), Value((h4_57144 + 70.0))}), listed({Value(214.0), Value((h4_57144 + 22.0))}), listed({Value(250.0), Value((h4_57144 - 60.0))})});
(void)({ const Value t125701 = P14_57138; ({ const Value t125702[] = {firn_57147, snow2_57146}; invoke(t125701, NM(211), SITE(84757), t125702, uint32_t(2)); }); });
(void)({ const Value t125703 = P14_57138; ({ const Value t125704[] = {listed({listed({Value((-22.0)), Value((h4_57144 + 172.0))}), listed({Value(16.0), Value((h4_57144 + 146.0))}), listed({Value(58.0), Value((h4_57144 + 134.0))}), listed({Value(104.0), Value((h4_57144 + 92.0))}), listed({Value(160.0), Value((h4_57144 + 70.0))}), listed({Value(214.0), Value((h4_57144 + 22.0))}), listed({Value(250.0), Value((h4_57144 - 60.0))}), listed({Value(60.0), Value((h4_57144 - 40.0))}), listed({Value(34.0), Value((h4_57144 + 60.0))}), listed({Value((-4.0)), Value((h4_57144 + 108.0))})}), Value(0.1)}; invoke(t125703, NM(218), SITE(84758), t125704, uint32_t(2)); }); });
for (Walk t125705(listed({Value((-1.0)), Value(1.0)})); t125705.next();) { Value d_57150 = t125705.now();
{
Value at14_57151 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_57144 + 4.0))}), listed({Value(150.0), Value(((h4_57144 + 46.0) + (30.0 * num(({ const Value t125706 = T4_57136; ({ const Value t125707[] = {Value(3.0), d_57150}; invoke(t125706, NM(108), SITE(84759), t125707, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_57144 + 14.0))}), listed({Value(236.0), Value((h4_57144 + (34.0 * num(({ const Value t125708 = T4_57136; ({ const Value t125709[] = {Value(4.0), d_57150}; invoke(t125708, NM(108), SITE(84760), t125709, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_57144 * 0.74))}), listed({Value(360.0), Value((h4_57144 * 0.56))}), listed({Value(430.0), Value((h4_57144 * 0.3))}), listed({Value(520.0), Value((h4_57144 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_57152 = Value(array());
(void)({ const Value t125710 = at14_57151; ({ const Value t125711[] = {Value(function(w9111, "", 2, {at14_57151, l_57152, d_57150, i_57135}, 2))}; invoke(t125710, NM(12), SITE(84761), t125711, uint32_t(1)); }); });
(void)({ const Value t125712 = P14_57138; ({ const Value t125713[] = {l_57152, ({ const Value t125714 = K_57134; ({ const Value t125715[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t125714, NM(253), SITE(84762), t125715, uint32_t(2)); }); })}; invoke(t125712, NM(211), SITE(84763), t125713, uint32_t(2)); }); });
Value top2_57153 = ({ const Value t125716 = l_57152; ({ const Value t125717[] = {Value(14.0), Value(34.0)}; invoke(t125716, NM(197), SITE(84764), t125717, uint32_t(2)); }); });
(void)({ const Value t125718 = P14_57138; ({ const Value t125719[] = {({ Arr* t125720 = array(4); spread(t125720, ({ const Value t125721 = top2_57153; ({ const Value t125722[] = {Value(function(w9112, "", 1, {}, 2))}; invoke(t125721, NM(41), SITE(84765), t125722, uint32_t(1)); }); })); t125720->push(listed({Value((num(d_57150) * 470.0)), Value((-30.0))})); t125720->push(listed({Value((num(d_57150) * (less(d_57150, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t125720->push(listed({Value((num(d_57150) * 176.0)), Value(100.0)})); Value{t125720}; }), Value(0.13)}; invoke(t125718, NM(218), SITE(84766), t125719, uint32_t(2)); }); });
Value cap3_57154 = ({ const Value t125723 = l_57152; ({ const Value t125724[] = {Value(16.0), Value(48.0)}; invoke(t125723, NM(197), SITE(84767), t125724, uint32_t(2)); }); }); double deep4_57155 = (12.0 + (52.0 * num(get(K_57134, NM(307), SITE(84768)))));
(void)({ const Value t125725 = P14_57138; ({ const Value t125726[] = {({ Arr* t125727 = array(2); spread(t125727, cap3_57154); spread(t125727, ({ const Value t125730 = ({ const Value t125729 = ({ const Value t125728 = cap3_57154; invoke(t125728, NM(197), SITE(84769), nullptr, uint32_t(0)); }); invoke(t125729, NM(187), SITE(84770), nullptr, uint32_t(0)); }); ({ const Value t125731[] = {Value(function(w9113, "", 2, {d_57150, i_57135, Value(deep4_57155), Value(h4_57144)}, 2))}; invoke(t125730, NM(41), SITE(84771), t125731, uint32_t(1)); }); })); Value{t125727}; }), snow2_57146, Value(false)}; invoke(t125725, NM(211), SITE(84772), t125726, uint32_t(3)); }); });
Value v_57156 = Value(array()); Value s__57157 = Value(array());
{ double e_57170 = 0.0;
for (; (e_57170 < 16.0); (e_57170 = (e_57170 + 1.0))) {
{
double x_57171 = (130.0 + (330.0 * num(({ const Value t125733[] = {get(i_57135, NM(86), SITE(84773)), Value(e_57170), add(d_57150, Value(3.0))}; call(G.hash_29, undefined, t125733, uint32_t(3)); })))); double y_57172 = ({ Value t125736 = ({ const Value t125734[] = {Value((h4_57144 * 0.95)), Value(26.0), Value(((x_57171 - 130.0) / 370.0))}; call(G.mix_26, undefined, t125734, uint32_t(3)); }); (num(t125736) * (0.4 + (0.55 * num(({ const Value t125735[] = {get(i_57135, NM(86), SITE(84774)), Value(e_57170), add(d_57150, Value(4.0))}; call(G.hash_29, undefined, t125735, uint32_t(3)); }))))); });
(void)({ const Value t125737 = v_57156; ({ const Value t125738[] = {listed({listed({Value((num(d_57150) * x_57171)), Value(y_57172)}), listed({Value((num(d_57150) * (x_57171 + 7.0))), Value((y_57172 - 22.0))})})}; invoke(t125737, NM(5), SITE(84775), t125738, uint32_t(1)); }); });
if ((e_57170 < 11.0)) {
(void)({ const Value t125739 = s__57157; ({ const Value t125740[] = {listed({Value((num(d_57150) * x_57171)), Value(y_57172)})}; invoke(t125739, NM(5), SITE(84776), t125740, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t125741 = P14_57138; ({ const Value t125742[] = {v_57156, ({ const Value t125743[] = {G.BLACK2_276, Value(0.3)}; call(css11_57140, undefined, t125743, uint32_t(2)); }), Value(0.8)}; invoke(t125741, NM(213), SITE(84777), t125742, uint32_t(3)); }); });
for (Walk t125744(s__57157); t125744.next();) { const Value t125745 = listOf(t125744.now()); Value x_57173 = element(t125745, 0.0); Value y_57174 = element(t125745, 1.0);
{
double k_57175 = ({ double t125747 = (0.7 + (0.9 * num(({ const Value t125746[] = {get(i_57135, NM(86), SITE(84778)), Value(double(i32(num(x_57173)) | i32(0.0)))}; call(G.hash_29, undefined, t125746, uint32_t(2)); })))); (t125747 * (1.0 + (0.8 * num(get(K_57134, NM(307), SITE(84779)))))); });
(void)({ const Value t125748 = P14_57138; ({ const Value t125749[] = {listed({listed({Value((num(x_57173) - ((num(d_57150) * 15.0) * k_57175))), add(y_57174, Value((11.0 * k_57175)))}), listed({Value((num(x_57173) - ((num(d_57150) * 2.0) * k_57175))), add(y_57174, Value((9.0 * k_57175)))}), listed({add(x_57173, Value(((num(d_57150) * 13.0) * k_57175))), Value((num(y_57174) - (3.0 * k_57175)))}), listed({add(x_57173, Value(((num(d_57150) * 7.0) * k_57175))), Value((num(y_57174) - (3.5 * k_57175)))}), listed({Value((num(x_57173) - ((num(d_57150) * 4.0) * k_57175))), add(y_57174, Value((4.0 * k_57175)))})}), snow2_57146, Value(false)}; invoke(t125748, NM(211), SITE(84780), t125749, uint32_t(3)); }); });
}
}
}
}
Value I2_57148 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_57144 + 6.0))}), listed({Value((-96.0)), Value((h4_57144 + 20.0))}), listed({Value((-50.0)), Value((h4_57144 + 31.0))}), listed({Value(10.0), Value((h4_57144 + 27.0))}), listed({Value(64.0), Value((h4_57144 + 33.0))}), listed({Value(104.0), Value((h4_57144 + 18.0))}), listed({Value(130.0), Value((h4_57144 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t125750 = P14_57138; ({ const Value t125751[] = {I2_57148}; invoke(t125750, NM(210), SITE(84781), t125751, uint32_t(1)); }); });
Value G15_57149 = ({ const Value t125752 = c2_57139; ({ const Value t125753[] = {Value(0.0), ({ const Value t125754 = P14_57138; ({ const Value t125755[] = {Value((h4_57144 + 20.0))}; invoke(t125754, NM(207), SITE(84782), t125755, uint32_t(1)); }); }), Value(0.0), ({ const Value t125756 = P14_57138; ({ const Value t125757[] = {Value((-8.0))}; invoke(t125756, NM(207), SITE(84783), t125757, uint32_t(1)); }); })}; invoke(t125752, NM(233), SITE(84784), t125753, uint32_t(4)); }); });
(void)({ const Value t125758 = G15_57149; ({ const Value t125759[] = {Value(0.0), ({ const Value t125760[] = {({ const Value t125761 = K_57134; ({ const Value t125762[] = {({ const Value t125763[] = {ice_57145, ({ const Value t125764 = get(L2_57142, NM(312), SITE(84785)); truthy(t125764) ? t125764 : get(L2_57142, NM(246), SITE(84786)); }), Value(0.28)}; call(mixc14_57141, undefined, t125763, uint32_t(3)); }), Value(0.8)}; invoke(t125761, NM(253), SITE(84787), t125762, uint32_t(2)); }); })}; call(css11_57140, undefined, t125760, uint32_t(1)); })}; invoke(t125758, NM(234), SITE(84788), t125759, uint32_t(2)); }); });
(void)({ const Value t125765 = G15_57149; ({ const Value t125766[] = {Value(0.6), ({ const Value t125767[] = {({ const Value t125768 = K_57134; ({ const Value t125769[] = {({ const Value t125770[] = {({ const Value t125771 = L2_57142; ({ const Value t125772[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t125771, NM(237), SITE(84789), t125772, uint32_t(1)); }); }), get(L2_57142, NM(246), SITE(84790)), Value(0.16)}; call(mixc14_57141, undefined, t125770, uint32_t(3)); }), Value(0.75)}; invoke(t125768, NM(253), SITE(84791), t125769, uint32_t(2)); }); })}; call(css11_57140, undefined, t125767, uint32_t(1)); })}; invoke(t125765, NM(234), SITE(84792), t125766, uint32_t(2)); }); });
(void)({ const Value t125773 = G15_57149; ({ const Value t125774[] = {Value(1.0), ({ const Value t125775[] = {({ const Value t125776 = K_57134; ({ const Value t125777[] = {({ const Value t125778 = L2_57142; ({ const Value t125779[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t125778, NM(237), SITE(84793), t125779, uint32_t(1)); }); }), Value(0.65)}; invoke(t125776, NM(253), SITE(84794), t125777, uint32_t(2)); }); })}; call(css11_57140, undefined, t125775, uint32_t(1)); })}; invoke(t125773, NM(234), SITE(84795), t125774, uint32_t(2)); }); });
(void)({ const Value t125780 = G15_57149; set(c2_57139, NM(49), t125780, SITE(84796)); t125780; });
(void)({ const Value t125781 = c2_57139; invoke(t125781, NM(143), SITE(84797), nullptr, uint32_t(0)); });
(void)({ const Value t125782 = get(P14_57138, NM(205), SITE(84798)); set(c2_57139, NM(140), t125782, SITE(84799)); t125782; });
(void)({ const double t125783 = 0.8; set(c2_57139, NM(144), Value(t125783), SITE(84800)); t125783; });
(void)({ const Value t125784 = c2_57139; invoke(t125784, NM(145), SITE(84801), nullptr, uint32_t(0)); });
{
Value l_57176 = Value(array()); double al_57177 = (1.0 - (0.75 * num(get(K_57134, NM(307), SITE(84802)))));
{ double e_57179 = 0.0;
for (; (e_57179 < 15.0); (e_57179 = (e_57179 + 1.0))) {
{
double b_57180 = (6.0 + (e_57179 * 13.4)); double u_57181 = (b_57180 / h4_57144); double W8_57182 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_57181) * M_PI) * 0.5)))) + 6.0);
{ double q2_57183 = 0.0;
for (; (q2_57183 < 4.0); (q2_57183 = (q2_57183 + 1.0))) {
{
double a2_57184 = ((-W8_57182) + (((2.0 * W8_57182) * ({ double t125788 = (q2_57183 + 0.2); (t125788 + (0.6 * num(({ const Value t125787[] = {get(i_57135, NM(86), SITE(84803)), Value(e_57179), Value(q2_57183)}; call(G.hash_29, undefined, t125787, uint32_t(3)); })))); })) / 4.0)); double s2_57185 = (W8_57182 * 0.2);
(void)({ const Value t125789 = l_57176; ({ const Value t125790[] = {listed({listed({Value((a2_57184 - s2_57185)), Value((b_57180 - 3.0))}), listed({Value(a2_57184), Value(((b_57180 + 3.0) + (3.0 * num(({ const Value t125791[] = {Value(e_57179), Value(q2_57183)}; call(G.hash_29, undefined, t125791, uint32_t(2)); })))))}), listed({Value((a2_57184 + s2_57185)), Value((b_57180 - 2.0))})})}; invoke(t125789, NM(5), SITE(84804), t125790, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t125792 = P14_57138; ({ const Value t125793[] = {l_57176, ({ const Value t125794[] = {({ const Value t125795 = L2_57142; ({ const Value t125796[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t125795, NM(237), SITE(84805), t125796, uint32_t(1)); }); }), Value((0.75 * al_57177))}; call(css11_57140, undefined, t125794, uint32_t(2)); }), Value(0.9)}; invoke(t125792, NM(213), SITE(84806), t125793, uint32_t(3)); }); });
Value m22_57178 = Value(array());
for (Walk t125797(listed({Value((-0.32)), Value(0.3)})); t125797.next();) { Value d_57186 = t125797.now();
(void)({ const Value t125798 = m22_57178; ({ const Value t125799[] = {listed({listed({Value((num(d_57186) * 60.0)), Value((h4_57144 + 20.0))}), listed({Value((num(d_57186) * 150.0)), Value(120.0)}), listed({Value((num(d_57186) * 170.0)), Value(60.0)}), listed({Value((num(d_57186) * 260.0)), Value(4.0)})})}; invoke(t125798, NM(5), SITE(84807), t125799, uint32_t(1)); }); });
}
(void)({ const Value t125800 = P14_57138; ({ const Value t125801[] = {m22_57178, ({ const Value t125802[] = {({ const Value t125803 = L2_57142; ({ const Value t125804[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t125803, NM(237), SITE(84808), t125804, uint32_t(1)); }); }), Value((0.7 * al_57177))}; call(css11_57140, undefined, t125802, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P14_57138, NM(200), SITE(84809))))))}; invoke(t125800, NM(213), SITE(84810), t125801, uint32_t(3)); }); });
}
(void)({ const Value t125805 = P14_57138; ({ const Value t125806[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t125807[] = {({ const Value t125808 = L2_57142; ({ const Value t125809[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t125808, NM(237), SITE(84811), t125809, uint32_t(1)); }); })}; call(css11_57140, undefined, t125807, uint32_t(1)); })}; invoke(t125805, NM(211), SITE(84812), t125806, uint32_t(2)); }); });
(void)({ const Value t125810[] = {K_57134, P14_57138, Value((w_57143 + 60.0)), Value(12.0), add(get(i_57135, NM(86), SITE(84813)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_1618, undefined, t125810, uint32_t(6)); });
(void)({ const Value t125811 = P14_57138; ({ const Value t125812[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t125813[] = {({ const Value t125814[] = {get(L2_57142, NM(246), SITE(84814)), G.WHITE2_274, Value(0.4)}; call(mixc14_57141, undefined, t125814, uint32_t(3)); }), Value(0.8)}; call(css11_57140, undefined, t125813, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P14_57138, NM(200), SITE(84815))))))}; invoke(t125811, NM(213), SITE(84816), t125812, uint32_t(3)); }); });
return undefined;
}
// jags 57232
Value w9196(const Call& c) { Globals& G = *now_; (void)c;     Value sd_57628 = c[0]; Value k_57629 = c[1]; Value X_57630 = c[2]; Value z_57631 = c[3]; 
return Value(({ double t127090 = (Jmax(0.0, num(({ const Value t127088[] = {sd_57628, add(Value(1664.0), k_57629), Value((num(X_57630) / (num(z_57631) * 0.055)))}; call(G.noise_30, undefined, t127088, uint32_t(3)); }))) * 1.5); (t127090 + (0.5 * num(({ const Value t127089[] = {sd_57628, add(Value(1666.0), k_57629), Value((num(X_57630) / (num(z_57631) * 0.02)))}; call(G.noise_30, undefined, t127089, uint32_t(3)); })))); }));
}
// autumn 57573
Value w9243(const Call& c) { Globals& G = *now_; (void)c;     Value e_57845 = c[0]; 
return ({ const bool t127471 = (less(get(e_57845, NM(308), SITE(85869)), Value(250.0), 1) && less(get(e_57845, NM(308), SITE(85870)), Value(310.0), 0)); !t127471 ? Value(t127471) : ({ const Value t127470[] = {e_57845}; call(G.day2_1679, undefined, t127470, uint32_t(1)); }); });
}
// function 57813
Value w9263(const Call& c) { (void)c;     Value e_57881 = c[0]; 
return Value(less(get(e_57881, NM(307), SITE(85912)), Value(0.5), 1));
}
// add 58989
Value w9397(const Call& c) { Globals& G = *now_; (void)c;     Value name_58469 = c[0]; Value q2_58470 = c[1]; 
for (Walk t128668(listed({TX(562), TX(6177), TX(1346), TX(6178), TX(2196), TX(6179), TX(6180)})); t128668.next();) { Value k_58471 = t128668.now();
if (equal(Value(kindOf(element(q2_58470, k_58471))), TX(88))) {
(void)({ const Value t128670 = ({ const Value t128669[] = {element(q2_58470, k_58471)}; call(G.P24_1726, undefined, t128669, uint32_t(1)); }); put(q2_58470, k_58471, t128670); t128670; });
}
}
(void)({ const Value t128672 = G.CARS_600; const Value t128673 = name_58469; Value t128671 = element(t128672, t128673); if (!truthy(t128671)) { t128671 = q2_58470; put(t128672, t128673, t128671); } t128671; });
return undefined;
}
// oldstation 59443
Value w9411(const Call& c) { Globals& G = *now_; (void)c;     Value K_58534 = c[0]; Value i_58535 = c[1]; Value T4_58536 = c[2]; 
const Value t128866 = T4_58536; needObject(t128866); Value r_58537 = get(t128866, NM(108), SITE(86694)); double dir_58538 = (less(({ const Value t128867[] = {Value(1.0)}; call(r_58537, undefined, t128867, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_58539 = ({ const Value t128868[] = {K_58534, get(T4_58536, NM(90), SITE(86695)), add(get(T4_58536, NM(33), SITE(86696)), Value(1.0)), get(T4_58536, NM(200), SITE(86697)), get(T4_58536, NM(204), SITE(86698)), Value(dir_58538)}; call(G.pen4_1730, undefined, t128868, uint32_t(6)); }); Value mat5_58540 = ({ const Value t128869[] = {K_58534}; call(G.near5_1728, undefined, t128869, uint32_t(1)); }); Value wall4_58541 = ({ const Value t128870[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_58540, undefined, t128870, uint32_t(1)); }); Value rust2_58542 = ({ const Value t128871[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_58540, undefined, t128871, uint32_t(1)); }); Value dark4_58543 = ({ const Value t128872[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_58540, undefined, t128872, uint32_t(1)); }); const Value t128873 = K_58534; needObject(t128873); Value c2_58544 = get(t128873, NM(110), SITE(86699));
(void)({ const double t128874 = 1.0; set(c2_58544, NM(144), Value(t128874), SITE(86700)); t128874; });
(void)({ const Value t128875 = P14_58539; ({ const Value t128876[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall4_58541}; invoke(t128875, NM(212), SITE(86701), t128876, uint32_t(5)); }); });
(void)({ const Value t128877 = P14_58539; ({ const Value t128878[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t128879[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_58540, undefined, t128879, uint32_t(1)); })}; invoke(t128877, NM(211), SITE(86702), t128878, uint32_t(2)); }); });
(void)({ const Value t128880 = P14_58539; ({ const Value t128881[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark4_58543}; invoke(t128880, NM(212), SITE(86703), t128881, uint32_t(5)); }); });
(void)({ const Value t128882 = P14_58539; ({ const Value t128883[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark4_58543}; invoke(t128882, NM(212), SITE(86704), t128883, uint32_t(5)); }); });
(void)({ const Value t128884 = P14_58539; ({ const Value t128885[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t128886[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_58540, undefined, t128886, uint32_t(1)); }), Value(1.6)}; invoke(t128884, NM(213), SITE(86705), t128885, uint32_t(3)); }); });
(void)({ const Value t128887 = P14_58539; ({ const Value t128888[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark4_58543}; invoke(t128887, NM(212), SITE(86706), t128888, uint32_t(5)); }); });
if (less(get(T4_58536, NM(200), SITE(86707)), Value(3.4), 1)) {
{
(void)({ const Value t128889 = P14_58539; ({ const Value t128890[] = {TX(3859), Value(6.2), Value(3.35), Value(0.72), ({ const Value t128891 = K_58534; ({ const Value t128892[] = {G.WHITE9_1723, Value(0.42)}; invoke(t128891, NM(198), SITE(86708), t128892, uint32_t(2)); }); })}; invoke(t128889, NM(60), SITE(86709), t128890, uint32_t(5)); }); });
(void)({ const Value t128893 = P14_58539; ({ const Value t128894[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t128895 = K_58534; ({ const Value t128896[] = {G.BLACK8_1725, Value(0.35)}; invoke(t128895, NM(198), SITE(86710), t128896, uint32_t(2)); }); }), Value(0.8)}; invoke(t128893, NM(213), SITE(86711), t128894, uint32_t(3)); }); });
}
}
(void)({ const Value t128897 = P14_58539; ({ const Value t128898[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_58542}; invoke(t128897, NM(211), SITE(86712), t128898, uint32_t(2)); }); });
(void)({ const Value t128899 = P14_58539; ({ const Value t128900[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t128901[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_58540, undefined, t128901, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T4_58536, NM(200), SITE(86713))))))}; invoke(t128899, NM(213), SITE(86714), t128900, uint32_t(3)); }); });
for (Walk t128902(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t128902.next();) { const Value t128903 = listOf(t128902.now()); Value a2_58546 = element(t128903, 0.0); Value col_58547 = element(t128903, 1.0);
{
(void)({ const Value t128904 = P14_58539; ({ const Value t128905[] = {Value((num(a2_58546) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t128906[] = {col_58547}; call(mat5_58540, undefined, t128906, uint32_t(1)); })}; invoke(t128904, NM(212), SITE(86715), t128905, uint32_t(5)); }); });
(void)({ const Value t128907 = P14_58539; ({ const Value t128908[] = {Value((num(a2_58546) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t128909[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_58540, undefined, t128909, uint32_t(1)); })}; invoke(t128907, NM(212), SITE(86716), t128908, uint32_t(5)); }); });
(void)({ const Value t128910 = P14_58539; ({ const Value t128911[] = {a2_58546, Value(2.22), Value(0.28), ({ const Value t128912[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_58540, undefined, t128912, uint32_t(1)); }), Value(true)}; invoke(t128910, NM(215), SITE(86717), t128911, uint32_t(5)); }); });
(void)({ const Value t128913 = P14_58539; ({ const Value t128914[] = {listed({listed({listed({add(a2_58546, Value(0.3)), Value(1.3)}), listed({add(a2_58546, Value(0.62)), Value(0.8)}), listed({add(a2_58546, Value(0.5)), Value(0.25)})})}), dark4_58543, Value(1.0)}; invoke(t128913, NM(213), SITE(86718), t128914, uint32_t(3)); }); });
}
}
Value Q_58545 = ({ const Value t128915[] = {K_58534, ({ const Value t128916 = P14_58539; ({ const Value t128917[] = {Value((-13.5))}; invoke(t128916, NM(90), SITE(86719), t128917, uint32_t(1)); }); }), ({ const Value t128918 = P14_58539; ({ const Value t128919[] = {Value(0.0)}; invoke(t128918, NM(207), SITE(86720), t128919, uint32_t(1)); }); }), get(T4_58536, NM(200), SITE(86721)), get(T4_58536, NM(204), SITE(86722)), Value(dir_58538)}; call(G.pen4_1730, undefined, t128915, uint32_t(6)); });
(void)({ const Value t128920 = Q_58545; ({ const Value t128921[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_58542}; invoke(t128920, NM(211), SITE(86723), t128921, uint32_t(2)); }); });
(void)({ const Value t128922 = Q_58545; ({ const Value t128923[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark4_58543}; invoke(t128922, NM(211), SITE(86724), t128923, uint32_t(2)); }); });
(void)({ const Value t128924 = Q_58545; ({ const Value t128925[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t128926[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_58540, undefined, t128926, uint32_t(1)); })}; invoke(t128924, NM(212), SITE(86725), t128925, uint32_t(5)); }); });
(void)({ const Value t128927 = Q_58545; ({ const Value t128928[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t128929[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_58540, undefined, t128929, uint32_t(1)); })}; invoke(t128927, NM(212), SITE(86726), t128928, uint32_t(5)); }); });
(void)({ const Value t128930 = P14_58539; ({ const Value t128931[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t128932[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_58540, undefined, t128932, uint32_t(1)); })}; invoke(t128930, NM(212), SITE(86727), t128931, uint32_t(5)); }); });
(void)({ const Value t128933 = P14_58539; ({ const Value t128934[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t128935[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_58540, undefined, t128935, uint32_t(1)); })}; invoke(t128933, NM(211), SITE(86728), t128934, uint32_t(2)); }); });
return undefined;
}
// headframe 59516
Value w9414(const Call& c) { Globals& G = *now_; (void)c;     Value K_58566 = c[0]; Value i_58567 = c[1]; Value T4_58568 = c[2]; 
const Value t129008 = T4_58568; needObject(t129008); Value r_58569 = get(t129008, NM(108), SITE(86769)); Value P14_58570 = ({ const Value t129009[] = {K_58566, get(T4_58568, NM(90), SITE(86770)), add(get(T4_58568, NM(33), SITE(86771)), Value(1.0)), get(T4_58568, NM(200), SITE(86772)), get(T4_58568, NM(204), SITE(86773)), Value((less(({ const Value t129010[] = {Value(1.0)}; call(r_58569, undefined, t129010, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1730, undefined, t129009, uint32_t(6)); }); Value wood4_58571 = ({ const Value t129011 = T4_58568; ({ const Value t129012[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t129011, NM(206), SITE(86774), t129012, uint32_t(1)); }); }); Value rust2_58572 = ({ const Value t129013 = T4_58568; ({ const Value t129014[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t129013, NM(206), SITE(86775), t129014, uint32_t(1)); }); });
(void)({ const double t129015 = 0.9; set(get(K_58566, NM(110), SITE(86776)), NM(144), Value(t129015), SITE(86777)); t129015; });
for (Walk t129016(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t129016.next();) { const Value t129017 = listOf(t129016.now()); Value a2_58573 = element(t129017, 0.0); Value w_58574 = element(t129017, 1.0); Value h4_58575 = element(t129017, 2.0);
(void)({ const Value t129018 = P14_58570; ({ const Value t129019[] = {listed({listed({Value((num(a2_58573) - (num(w_58574) / 2.0))), Value((-1.0))}), listed({Value((num(a2_58573) - (num(w_58574) * 0.1))), h4_58575}), listed({add(a2_58573, Value((num(w_58574) * 0.12))), Value((num(h4_58575) * 0.96))}), listed({add(a2_58573, Value((num(w_58574) / 2.0))), Value((-1.0))})}), ({ const Value t129020 = T4_58568; ({ const Value t129021[] = {(less(({ const Value t129022[] = {Value(2.0)}; call(r_58569, undefined, t129022, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t129020, NM(206), SITE(86778), t129021, uint32_t(1)); }); })}; invoke(t129018, NM(211), SITE(86779), t129019, uint32_t(2)); }); });
}
(void)({ const Value t129023 = P14_58570; ({ const Value t129024[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t129025 = T4_58568; ({ const Value t129026[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t129025, NM(206), SITE(86780), t129026, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T4_58568, NM(200), SITE(86781))))))}; invoke(t129023, NM(213), SITE(86782), t129024, uint32_t(3)); }); });
(void)({ const Value t129027 = P14_58570; ({ const Value t129028[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t129027, NM(215), SITE(86783), t129028, uint32_t(5)); }); });
(void)({ const Value t129029 = P14_58570; ({ const Value t129030[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t129029, NM(213), SITE(86784), t129030, uint32_t(1)); }); });
(void)({ const Value t129031 = P14_58570; ({ const Value t129032[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood4_58571}; invoke(t129031, NM(212), SITE(86785), t129032, uint32_t(5)); }); });
(void)({ const Value t129033 = P14_58570; ({ const Value t129034[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_58572}; invoke(t129033, NM(211), SITE(86786), t129034, uint32_t(2)); }); });
(void)({ const Value t129035 = P14_58570; ({ const Value t129036[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t129035, NM(213), SITE(86787), t129036, uint32_t(1)); }); });
(void)({ const Value t129037 = P14_58570; ({ const Value t129038[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_58572}; invoke(t129037, NM(212), SITE(86788), t129038, uint32_t(5)); }); });
(void)({ const Value t129039 = P14_58570; ({ const Value t129040[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t129041 = T4_58568; ({ const Value t129042[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t129041, NM(206), SITE(86789), t129042, uint32_t(1)); }); })}; invoke(t129039, NM(211), SITE(86790), t129040, uint32_t(2)); }); });
(void)({ const Value t129043 = P14_58570; ({ const Value t129044[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t129045 = T4_58568; ({ const Value t129046[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t129045, NM(206), SITE(86791), t129046, uint32_t(1)); }); })}; invoke(t129043, NM(212), SITE(86792), t129044, uint32_t(5)); }); });
(void)({ const Value t129047 = T4_58568; ({ const Value t129048[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t129047, NM(1079), SITE(86793), t129048, uint32_t(3)); }); });
return undefined;
}
// crater 59532
Value w9415(const Call& c) { Globals& G = *now_; (void)c;     Value K_58576 = c[0]; Value i_58577 = c[1]; Value T4_58578 = c[2]; 
const Value t129049 = T4_58578; needObject(t129049); Value r_58579 = get(t129049, NM(108), SITE(86794)); const Value t129050 = K_58576; needObject(t129050); Value c2_58580 = get(t129050, NM(110), SITE(86795)); Value css11_58581 = get(t129050, NM(198), SITE(86796)); Value mixc14_58582 = get(t129050, NM(199), SITE(86797)); Value L2_58583 = get(t129050, NM(154), SITE(86798)); double m3_58584 = (num(get(T4_58578, NM(200), SITE(86799))) * 1.7); Value P14_58585 = ({ const Value t129051[] = {K_58576, get(T4_58578, NM(90), SITE(86800)), add(get(T4_58578, NM(33), SITE(86801)), Value(2.0)), Value(m3_58584), get(T4_58578, NM(204), SITE(86802))}; call(G.pen4_1730, undefined, t129051, uint32_t(5)); }); double w_58586 = 230.0; double h4_58587 = 78.0; Value col_58588 = ({ const Value t129052[] = {({ const Value t129053[] = {({ const Value t129054 = K_58576; ({ const Value t129055[] = {get(i_58577, NM(88), SITE(86803)), ({ const Value t129056 = L2_58583; ({ const Value t129057[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t129056, NM(237), SITE(86804), t129057, uint32_t(1)); }); })}; invoke(t129054, NM(256), SITE(86805), t129055, uint32_t(2)); }); }), get(L2_58583, NM(63), SITE(86806)), Value(0.2)}; call(mixc14_58582, undefined, t129053, uint32_t(3)); })}; call(css11_58581, undefined, t129052, uint32_t(1)); });
(void)({ const Value t129058 = P14_58585; ({ const Value t129059[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t129060[] = {({ const Value t129061[] = {({ const Value t129062 = K_58576; ({ const Value t129063[] = {get(i_58577, NM(88), SITE(86807)), ({ const Value t129064 = L2_58583; ({ const Value t129065[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t129064, NM(237), SITE(86808), t129065, uint32_t(1)); }); })}; invoke(t129062, NM(256), SITE(86809), t129063, uint32_t(2)); }); }), get(L2_58583, NM(63), SITE(86810)), Value(0.2)}; call(mixc14_58582, undefined, t129061, uint32_t(3)); })}; call(css11_58581, undefined, t129060, uint32_t(1)); }), Value(false)}; invoke(t129058, NM(211), SITE(86811), t129059, uint32_t(3)); }); });
(void)({ const Value t129066 = P14_58585; ({ const Value t129067[] = {listed({listed({Value((-w_58586)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_58587 - 6.0))}), listed({Value((-70.0)), Value(h4_58587)}), listed({Value((-30.0)), Value((h4_58587 - 9.0))}), listed({Value(24.0), Value((h4_58587 - 12.0))}), listed({Value(66.0), Value((h4_58587 - 3.0))}), listed({Value(80.0), Value((h4_58587 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_58586), Value(4.0)})}), col_58588}; invoke(t129066, NM(211), SITE(86812), t129067, uint32_t(2)); }); });
(void)({ const Value t129068 = P14_58585; ({ const Value t129069[] = {listed({listed({Value((-70.0)), Value(h4_58587)}), listed({Value((-30.0)), Value((h4_58587 - 9.0))}), listed({Value(24.0), Value((h4_58587 - 12.0))}), listed({Value(66.0), Value((h4_58587 - 3.0))}), listed({Value(30.0), Value((h4_58587 - 20.0))}), listed({Value((-34.0)), Value((h4_58587 - 17.0))})}), ({ const Value t129070[] = {G.BLACK8_1725, Value(0.35)}; call(css11_58581, undefined, t129070, uint32_t(2)); }), Value(false)}; invoke(t129068, NM(211), SITE(86813), t129069, uint32_t(3)); }); });
Value d_58589 = ({ const Value t129071[] = {K_58576}; call(G.sunSide_1756, undefined, t129071, uint32_t(1)); }); Value l_58590 = Value(array());
{ double e_58591 = 0.0;
for (; (e_58591 < 9.0); (e_58591 = (e_58591 + 1.0))) {
{
double a2_58592 = ((-1.0) + (e_58591 / 4.0));
(void)({ const Value t129073 = l_58590; ({ const Value t129074[] = {listed({listed({Value((a2_58592 * 66.0)), Value((h4_58587 - 12.0))}), listed({Value((a2_58592 * (120.0 + (20.0 * num(({ const Value t129075[] = {Value(e_58591)}; call(r_58579, undefined, t129075, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_58592 * (170.0 + (30.0 * num(({ const Value t129076[] = {Value((e_58591 + 9.0))}; call(r_58579, undefined, t129076, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t129073, NM(5), SITE(86814), t129074, uint32_t(1)); }); });
}
} }
(void)({ const Value t129077 = P14_58585; ({ const Value t129078[] = {l_58590, ({ const Value t129079[] = {G.BLACK8_1725, Value(0.22)}; call(css11_58581, undefined, t129079, uint32_t(2)); }), Value(0.8)}; invoke(t129077, NM(213), SITE(86815), t129078, uint32_t(3)); }); });
(void)({ const Value t129080 = P14_58585; ({ const Value t129081[] = {listed({listed({Value((num(d_58589) * (-6.0))), Value((h4_58587 - 13.0))}), listed({Value((num(d_58589) * (-70.0))), Value((h4_58587 - 4.0))}), listed({Value((num(d_58589) * (-84.0))), Value((h4_58587 - 6.0))}), listed({Value((num(d_58589) * (-150.0))), Value(26.0)}), listed({Value((num(d_58589) * (-w_58586))), Value(4.0)}), listed({Value((num(d_58589) * (-40.0))), Value(6.0)}), listed({Value((num(d_58589) * (-30.0))), Value(40.0)})}), ({ const Value t129082[] = {G.BLACK8_1725, Value((0.26 * num(add(Value(0.3), get(L2_58583, NM(230), SITE(86816))))))}; call(css11_58581, undefined, t129082, uint32_t(2)); }), Value(false)}; invoke(t129080, NM(211), SITE(86817), t129081, uint32_t(3)); }); });
return undefined;
}
// skull 59999
Value w9457(const Call& c) { Globals& G = *now_; (void)c;     Value K_58883 = c[0]; Value q2_58884 = c[1]; Value T4_58885 = c[2]; 
Value P14_58886 = ({ const Value t130179[] = {K_58883, q2_58884, T4_58885}; call(G.at4_1766, undefined, t130179, uint32_t(3)); }); Value bone2_58887 = ({ const Value t130180 = K_58883; ({ const Value t130181[] = {({ const Value t130182 = K_58883; ({ const Value t130183[] = {({ const Value t130184 = get(K_58883, NM(154), SITE(87545)); ({ const Value t130185[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t130184, NM(237), SITE(87546), t130185, uint32_t(1)); }); }), get(get(K_58883, NM(154), SITE(87547)), NM(63), SITE(87548)), Value(0.08)}; invoke(t130182, NM(199), SITE(87549), t130183, uint32_t(3)); }); })}; invoke(t130180, NM(198), SITE(87550), t130181, uint32_t(1)); }); });
(void)({ const Value t130186 = T4_58885; ({ const Value t130187[] = {get(T4_58885, NM(0), SITE(87551)), get(T4_58885, NM(33), SITE(87552)), Value(0.8)}; invoke(t130186, NM(289), SITE(87553), t130187, uint32_t(3)); }); });
(void)({ const Value t130188 = P14_58886; ({ const Value t130189[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t130190 = T4_58885; ({ const Value t130191[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t130190, NM(143), SITE(87554), t130191, uint32_t(1)); }); })}; invoke(t130188, NM(211), SITE(87555), t130189, uint32_t(2)); }); });
(void)({ const Value t130192 = P14_58886; ({ const Value t130193[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T4_58885, NM(205), SITE(87556)), Value(Jmax(2.6, (0.11 * num(get(T4_58885, NM(200), SITE(87557))))))}; invoke(t130192, NM(213), SITE(87558), t130193, uint32_t(3)); }); });
(void)({ const Value t130194 = P14_58886; ({ const Value t130195[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_58887, Value(Jmax(1.5, (0.075 * num(get(T4_58885, NM(200), SITE(87559))))))}; invoke(t130194, NM(213), SITE(87560), t130195, uint32_t(3)); }); });
(void)({ const Value t130196 = P14_58886; ({ const Value t130197[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_58887}; invoke(t130196, NM(211), SITE(87561), t130197, uint32_t(2)); }); });
(void)({ const Value t130198 = P14_58886; ({ const Value t130199[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t130200 = K_58883; ({ const Value t130201[] = {G.BLACK8_1725, Value(0.8)}; invoke(t130200, NM(198), SITE(87562), t130201, uint32_t(2)); }); })}; invoke(t130198, NM(215), SITE(87563), t130199, uint32_t(4)); }); });
(void)({ const Value t130202 = P14_58886; ({ const Value t130203[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t130204 = K_58883; ({ const Value t130205[] = {G.BLACK8_1725, Value(0.8)}; invoke(t130204, NM(198), SITE(87564), t130205, uint32_t(2)); }); })}; invoke(t130202, NM(215), SITE(87565), t130203, uint32_t(4)); }); });
if (less(({ const Value t130206 = T4_58885; ({ const Value t130207[] = {Value(3.0)}; invoke(t130206, NM(108), SITE(87566), t130207, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t130208(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t130208.next();) { const Value t130209 = listOf(t130208.now()); Value a2_58888 = element(t130209, 0.0); Value b_58889 = element(t130209, 1.0);
{
(void)({ const Value t130210 = P14_58886; ({ const Value t130211[] = {a2_58888, b_58889, Value(0.1), ({ const Value t130212 = T4_58885; ({ const Value t130213[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t130212, NM(143), SITE(87567), t130213, uint32_t(1)); }); }), Value(true)}; invoke(t130210, NM(215), SITE(87568), t130211, uint32_t(5)); }); });
(void)({ const Value t130214 = P14_58886; ({ const Value t130215[] = {a2_58888, add(b_58889, Value(0.1)), Value(0.05), ({ const Value t130216 = T4_58885; ({ const Value t130217[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t130216, NM(143), SITE(87569), t130217, uint32_t(1)); }); })}; invoke(t130214, NM(215), SITE(87570), t130215, uint32_t(4)); }); });
}
}
}
return undefined;
}
// dry 61383
Value w9589(const Call& c) { Globals& G = *now_; (void)c;     Value e_59473 = c[0]; 
return ({ const Value t131400 = ({ const Value t131399[] = {e_59473}; call(G.day4_1838, undefined, t131399, uint32_t(1)); }); !truthy(t131400) ? t131400 : Value(less(get(get(e_59473, NM(102), SITE(88305)), NM(83), SITE(88306)), Value(0.1), 0)); });
}
// mudspires 63577
Value w9758(const Call& c) { Globals& G = *now_; (void)c;     Value K_60384 = c[0]; Value i_60385 = c[1]; Value T4_60386 = c[2]; 
Value P14_60387 = ({ const Value t133727[] = {K_60384, T4_60386}; call(G.kit3_1879, undefined, t133727, uint32_t(2)); }); Value s2_60388 = get(i_60385, NM(86), SITE(89677));
for (Walk t133728(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t133728.next();) { const Value t133729 = listOf(t133728.now()); Value a2_60389 = element(t133729, 0.0); Value h4_60390 = element(t133729, 1.0); Value w_60391 = element(t133729, 2.0); Value e_60392 = element(t133729, 3.0);
{
Value l_60393 = listed({listed({Value((num(a2_60389) - (num(w_60391) * 0.72))), Value((-2.0))})}); Value c2_60394 = get(K_60384, NM(110), SITE(89678)); double n3_60395 = 7.0; double q0_60396 = (((num(({ const Value t133730[] = {s2_60388, e_60392}; call(G.hash_29, undefined, t133730, uint32_t(2)); })) - 0.5) * 0.2) * num(w_60391));
{ double q2_60398 = 0.0;
for (; (q2_60398 <= n3_60395); (q2_60398 = (q2_60398 + 1.0))) {
(void)({ const Value t133732 = l_60393; ({ const Value t133733[] = {listed({Value(({ Value t133736 = add(a2_60389, Value(((q0_60396 * q2_60398) / n3_60395))); (num(t133736) - ({ double t133735 = (num(w_60391) * (0.62 - (0.55 * Jpow((q2_60398 / n3_60395), 1.25)))); (t133735 * (0.93 + (0.16 * num(({ const Value t133734[] = {s2_60388, e_60392, Value(q2_60398)}; call(G.hash_29, undefined, t133734, uint32_t(3)); }))))); })); })), Value((num(h4_60390) * (q2_60398 / n3_60395)))})}; invoke(t133732, NM(5), SITE(89679), t133733, uint32_t(1)); }); });
} }
{ double q2_60399 = n3_60395;
for (; (q2_60399 >= 0.0); (q2_60399 = (q2_60399 - 1.0))) {
(void)({ const Value t133738 = l_60393; ({ const Value t133739[] = {listed({({ Value t133742 = add(a2_60389, Value(((q0_60396 * q2_60399) / n3_60395))); add(t133742, Value(({ double t133741 = (num(w_60391) * (0.62 - (0.55 * Jpow((q2_60399 / n3_60395), 1.25)))); (t133741 * (0.93 + (0.16 * num(({ const Value t133740[] = {s2_60388, e_60392, Value((q2_60399 + 20.0))}; call(G.hash_29, undefined, t133740, uint32_t(3)); }))))); }))); }), Value(({ double t133744 = (num(h4_60390) * (q2_60399 / n3_60395)); (t133744 * (0.97 + (0.05 * num(({ const Value t133743[] = {s2_60388, Value(q2_60399)}; call(G.hash_29, undefined, t133743, uint32_t(2)); }))))); }))})}; invoke(t133738, NM(5), SITE(89680), t133739, uint32_t(1)); }); });
} }
(void)({ const Value t133745 = l_60393; ({ const Value t133746[] = {listed({add(a2_60389, Value((num(w_60391) * 0.72))), Value((-2.0))})}; invoke(t133745, NM(5), SITE(89681), t133746, uint32_t(1)); }); });
(void)({ const Value t133747 = P14_60387; ({ const Value t133748[] = {l_60393, ({ const Value t133749 = K_60384; ({ const Value t133750[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t133749, NM(253), SITE(89682), t133750, uint32_t(2)); }); })}; invoke(t133747, NM(211), SITE(89683), t133748, uint32_t(2)); }); });
(void)({ const Value t133751 = c2_60394; invoke(t133751, NM(54), SITE(89684), nullptr, uint32_t(0)); });
(void)({ const Value t133752 = P14_60387; ({ const Value t133753[] = {l_60393}; invoke(t133752, NM(210), SITE(89685), t133753, uint32_t(1)); }); });
(void)({ const Value t133754 = c2_60394; invoke(t133754, NM(262), SITE(89686), nullptr, uint32_t(0)); });
{ double q2_60400 = 0.0;
for (; (q2_60400 < 5.0); (q2_60400 = (q2_60400 + 1.0))) {
{
double y_60401 = (num(h4_60390) * ({ double t133757 = (q2_60400 * 0.19); (t133757 + (0.07 * num(({ const Value t133756[] = {s2_60388, Value(q2_60400)}; call(G.hash_29, undefined, t133756, uint32_t(2)); })))); })); double y2_60402 = (y_60401 + (num(h4_60390) * (0.04 + (0.07 * num(({ const Value t133758[] = {s2_60388, e_60392, Value((q2_60400 + 40.0))}; call(G.hash_29, undefined, t133758, uint32_t(3)); }))))));
(void)({ const Value t133759 = P14_60387; ({ const Value t133760[] = {listed({listed({Value((num(a2_60389) - num(w_60391))), Value(y_60401)}), listed({Value((num(a2_60389) - (num(w_60391) * 0.2))), Value((y_60401 + 0.3))}), listed({add(a2_60389, Value((num(w_60391) * 0.3))), Value((y_60401 - 0.2))}), listed({add(a2_60389, w_60391), Value((y_60401 + 0.2))}), listed({add(a2_60389, w_60391), Value(y2_60402)}), listed({a2_60389, Value((y2_60402 + 0.4))}), listed({Value((num(a2_60389) - num(w_60391))), Value(y2_60402)})}), ({ const Value t133761 = K_60384; ({ const Value t133762[] = {({ const Value t133763 = get(K_60384, NM(154), SITE(89687)); ({ const Value t133764[] = {({ Value t133765 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t133765, double(i32(num(add(Value(q2_60400), e_60392))) & i32(3.0))); })}; invoke(t133763, NM(237), SITE(89688), t133764, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K_60384, NM(154), SITE(89689)), NM(231), SITE(89690)))))))}; invoke(t133761, NM(198), SITE(89691), t133762, uint32_t(2)); }); }), Value(false)}; invoke(t133759, NM(211), SITE(89692), t133760, uint32_t(3)); }); });
}
} }
(void)({ const Value t133766 = P14_60387; ({ const Value t133767[] = {listed({listed({add(add(a2_60389, Value((num(w_60391) * 0.06))), Value(q0_60396)), Value((num(h4_60390) * 1.1))}), listed({add(a2_60389, w_60391), Value((num(h4_60390) * 1.1))}), listed({add(a2_60389, w_60391), Value((-2.0))}), listed({add(a2_60389, Value((num(w_60391) * 0.16))), Value((-2.0))}), listed({add(a2_60389, Value((num(w_60391) * 0.22))), Value((num(h4_60390) * 0.3))})}), Value(0.15)}; invoke(t133766, NM(218), SITE(89693), t133767, uint32_t(2)); }); });
(void)({ const Value t133768 = c2_60394; invoke(t133768, NM(61), SITE(89694), nullptr, uint32_t(0)); });
Value p_60397 = Value(array());
{ double q2_60403 = 0.0;
for (; (q2_60403 < 6.0); (q2_60403 = (q2_60403 + 1.0))) {
{
double u_60404 = ({ double t133771 = ((q2_60403 - 2.5) / 3.0); (t133771 + (0.2 * (num(({ const Value t133770[] = {s2_60388, e_60392, Value((q2_60403 + 60.0))}; call(G.hash_29, undefined, t133770, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t133772 = p_60397; ({ const Value t133773[] = {listed({listed({({ Value t133774 = add(a2_60389, Value(q0_60396)); add(t133774, Value(((u_60404 * num(w_60391)) * 0.06))); }), Value((num(h4_60390) * 0.88))}), listed({({ Value t133775 = add(a2_60389, Value((q0_60396 * 0.5))); add(t133775, Value(((u_60404 * num(w_60391)) * 0.32))); }), Value((num(h4_60390) * 0.44))}), listed({add(a2_60389, Value(((u_60404 * num(w_60391)) * 0.55))), Value(0.0)})})}; invoke(t133772, NM(5), SITE(89695), t133773, uint32_t(1)); }); });
}
} }
(void)({ const Value t133776 = P14_60387; ({ const Value t133777[] = {p_60397, ({ const Value t133778 = K_60384; ({ const Value t133779[] = {get(get(K_60384, NM(154), SITE(89696)), NM(63), SITE(89697)), Value(0.24)}; invoke(t133778, NM(198), SITE(89698), t133779, uint32_t(2)); }); }), Value(0.8)}; invoke(t133776, NM(213), SITE(89699), t133777, uint32_t(3)); }); });
if ((equal(e_60392, Value(2.0)) || equal(e_60392, Value(1.0)))) {
(void)({ const Value t133780[] = {K_60384, P14_60387, add(a2_60389, Value(q0_60396)), Value((num(h4_60390) - 0.5)), Value((num(w_60391) * 0.16)), Value((num(h4_60390) * 0.1)), add(s2_60388, e_60392), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block2_1890, undefined, t133780, uint32_t(8)); });
}
}
}
return undefined;
}
// condor 64162
Value w9834(const Call& c) { Globals& G = *now_; (void)c;     Value K_60795 = c[0]; Value q2_60796 = c[1]; Value T4_60797 = c[2]; 
Value P14_60798 = f92(K_60795, T4_60797, undefined); Value t_60799 = ({ double t134733 = (num(get(K_60795, NM(105), SITE(90344))) * 0.16); add(Value(t134733), get(q2_60796, NM(92), SITE(90345))); }); double x_60800 = (13.0 * std::cos(num(t_60799))); double b_60801 = (15.0 + (2.5 * std::sin((num(t_60799) * 0.7)))); double d_60802 = (((-std::sin(num(t_60799))) > 0.0) ? 1.0 : (-1.0)); double w_60803 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_60799))))));
(void)({ const Value t134734 = P14_60798; ({ const Value t134735[] = {listed({listed({Value((x_60800 - w_60803)), Value((b_60801 + 0.32))}), listed({Value((x_60800 - (w_60803 * 0.5))), Value((b_60801 + 0.4))}), listed({Value(x_60800), Value((b_60801 + 0.1))}), listed({Value((x_60800 + (w_60803 * 0.5))), Value((b_60801 + 0.4))}), listed({Value((x_60800 + w_60803)), Value((b_60801 + 0.32))}), listed({Value((x_60800 + (w_60803 * 0.5))), Value((b_60801 + 0.08))}), listed({Value(x_60800), Value((b_60801 - 0.16))}), listed({Value((x_60800 - (w_60803 * 0.5))), Value((b_60801 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t134734, NM(211), SITE(90346), t134735, uint32_t(2)); }); });
(void)({ const Value t134736 = P14_60798; ({ const Value t134737[] = {listed({listed({listed({Value((x_60800 - (w_60803 * 0.75))), Value((b_60801 + 0.27))}), listed({Value((x_60800 - (w_60803 * 0.2))), Value((b_60801 + 0.16))})}), listed({listed({Value((x_60800 + (w_60803 * 0.2))), Value((b_60801 + 0.16))}), listed({Value((x_60800 + (w_60803 * 0.75))), Value((b_60801 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_60797, NM(200), SITE(90347))))))}; invoke(t134736, NM(213), SITE(90348), t134737, uint32_t(3)); }); });
(void)({ const Value t134738 = P14_60798; ({ const Value t134739[] = {Value((x_60800 + (0.22 * d_60802))), Value((b_60801 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t134738, NM(215), SITE(90349), t134739, uint32_t(5)); }); });
if (truthy(({ const Value t134740[] = {K_60795}; call(G.out5_1902, undefined, t134740, uint32_t(1)); }))) {
{
(void)({ const Value t134741[] = {K_60795, q2_60796, Value((-1.0)), made(SHAPE(204), {TX(614), Value(1.0)})}; call(G.one4_1905, undefined, t134741, uint32_t(4)); });
(void)({ const Value t134742[] = {K_60795, q2_60796, Value(0.6), made(SHAPE(3), {TX(949), Value(1.0)}), Value(1.0)}; call(G.one4_1905, undefined, t134742, uint32_t(5)); });
}
}
return undefined;
}
// R3 64671
Value f9888(Value l_61091) { 
return ({ const Value t135482 = l_61091; ({ const Value t135483[] = {Value(function(w9889, "", 1, {}, 2))}; invoke(t135482, NM(41), SITE(90792), t135483, uint32_t(1)); }); });
}
// karoobush 66594
Value w10075(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137702[] = {Value(6.0), G.karoobush_1974}; call(G.set5_1954, undefined, t137702, uint32_t(2)); });
}
// r 66958
Value w10116(const Call& c) { (void)c;   const Value T4_62254 = c.fn->held_()[0];  Value n3_62256 = c[0]; 
return (equal(n3_62256, Value(33.0)) ? Value(0.0) : ({ const Value t137937 = T4_62254; ({ const Value t137938[] = {n3_62256}; invoke(t137937, NM(108), SITE(92167), t137938, uint32_t(1)); }); }));
}
// r 66978
Value f10124(double e_62283, Value T4_62275, Box* j_62278) { 
return ({ const Value t137979 = T4_62275; ({ const Value t137980[] = {Value(((80.0 + (num(j_62278->v) * 5.0)) + e_62283))}; invoke(t137979, NM(108), SITE(92193), t137980, uint32_t(1)); }); });
}
// bigfive 67374
Value w10187(const Call& c) { (void)c;     Value K_62592 = c[0]; Value q2_62593 = c[1]; Value T4_62594 = c[2]; 
Value l_62595 = ({ Value t138938 = listed({listed({TX(1031), Value(1.0)}), listed({TX(1334), Value(1.0)}), listed({TX(1335), Value(3.0)}), listed({TX(865), Value(2.0)}), listed({TX(7468), Value(2.0)})}); element(t138938, double(i32((num(({ const Value t138936 = T4_62594; ({ const Value t138937[] = {Value(1.0)}; invoke(t138936, NM(108), SITE(92793), t138937, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t138940 = ({ Obj* t138939 = object(2); copyInto(t138939, q2_62593); t138939->put(NM(88), Value(Jmax(num(get(q2_62593, NM(88), SITE(92794))), 41.0))); Value{t138939}; }); Value t138941 = element(l_62595, 0.0); Value t138942 = element(l_62595, 1.0); f2527(K_62592, t138940, T4_62594, t138941, t138942, 9.0, made(SHAPE(1650), {Value(0.0), Value(1.0)})); });
return undefined;
}
// picnic 67433
Value w10195(const Call& c) { Globals& G = *now_; (void)c;     Value K_62649 = c[0]; Value q2_62650 = c[1]; Value T4_62651 = c[2]; 
Value P14_62652 = ({ const Value t139046[] = {K_62649, q2_62650, T4_62651}; call(G.straight2_1998, undefined, t139046, uint32_t(3)); }); Value stone2_62653 = ({ const Value t139047 = T4_62651; ({ const Value t139048[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t139047, NM(143), SITE(92859), t139048, uint32_t(1)); }); });
(void)({ double t139049 = (num(get(q2_62650, NM(64), SITE(92860))) - 1.4); Value t139050 = add(get(q2_62650, NM(88), SITE(92861)), Value(1.0)); Value t139051 = get(q2_62650, NM(92), SITE(92862)); f2526(K_62649, TX(2021), Value(t139049), t139050, Value(4.6), t139051, Value(function(w10196, "", 1, {T4_62651}, 2)), undefined, undefined); });
(void)({ const Value t139052 = P14_62652; ({ const Value t139053[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone2_62653}; invoke(t139052, NM(212), SITE(92863), t139053, uint32_t(5)); }); });
(void)({ const Value t139054 = P14_62652; ({ const Value t139055[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone2_62653}; invoke(t139054, NM(212), SITE(92864), t139055, uint32_t(5)); }); });
for (Walk t139056(listed({Value((-1.5)), Value(1.1)})); t139056.next();) { Value a2_62655 = t139056.now();
(void)({ const Value t139057 = P14_62652; ({ const Value t139058[] = {a2_62655, Value(0.0), Value(0.5), Value(0.42), stone2_62653}; invoke(t139057, NM(212), SITE(92865), t139058, uint32_t(5)); }); });
}
if (less(({ const Value t139059 = T4_62651; ({ const Value t139060[] = {Value(2.0)}; invoke(t139059, NM(108), SITE(92866), t139060, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t139061[] = {K_62649, ({ const Value t139062[] = {K_62649, get(q2_62650, NM(92), SITE(92867)), Value((-0.6))}; call(G.day10_1981, undefined, t139062, uint32_t(3)); }), Value(function(w10197, "", 0, {K_62649, q2_62650, T4_62651}, 2))}; call(G.show_1983, undefined, t139061, uint32_t(3)); });
}
(void)({ const Value t139063 = P14_62652; ({ const Value t139064[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t139065 = T4_62651; ({ const Value t139066[] = {listed({Value(97.0), Value(117.0), Value(83.0)})}; invoke(t139065, NM(143), SITE(92868), t139066, uint32_t(1)); }); })}; invoke(t139063, NM(212), SITE(92869), t139064, uint32_t(5)); }); });
return undefined;
}
// ripple 67561
Value w10208(const Call& c) { Globals& G = *now_; (void)c;     Value K_62722 = c[0]; Value x_62723 = c[1]; Value y_62724 = c[2]; Value w_62725 = c[3]; Value t139198 = c[4]; if (t139198.undef()) t139198 = Value(3.0); Value n3_62726 = t139198; 
const Value t139199 = K_62722; needObject(t139199); Value c2_62727 = get(t139199, NM(110), SITE(92966));
(void)({ const Value t139202 = ({ const Value t139200 = K_62722; ({ const Value t139201[] = {G.WHITE10_1986, Value((0.35 * (0.3 + (0.7 * num(get(get(K_62722, NM(154), SITE(92967)), NM(231), SITE(92968)))))))}; invoke(t139200, NM(198), SITE(92969), t139201, uint32_t(2)); }); }); set(c2_62727, NM(140), t139202, SITE(92970)); t139202; });
(void)({ const double t139203 = 0.8; set(c2_62727, NM(144), Value(t139203), SITE(92971)); t139203; });
(void)({ const Value t139204 = c2_62727; invoke(t139204, NM(141), SITE(92972), nullptr, uint32_t(0)); });
{ double e_62728 = 0.0;
for (; less(Value(e_62728), n3_62726, 0); (e_62728 = (e_62728 + 1.0))) {
{
Value u_62729 = ({ Value t139206 = get(K_62722, NM(105), SITE(92973)); f47(t139206, 0.3, e_62728, n3_62726, undefined); });
(void)({ const Value t139207 = c2_62727; ({ const Value t139208[] = {Value((num(x_62723) - (num(w_62725) * num(add(Value(0.6), u_62729))))), add(y_62724, Value((num(u_62729) * 3.0)))}; invoke(t139207, NM(148), SITE(92974), t139208, uint32_t(2)); }); });
(void)({ const Value t139209 = c2_62727; ({ const Value t139210[] = {add(x_62723, Value((num(w_62725) * num(add(Value(0.6), u_62729))))), add(y_62724, Value((num(u_62729) * 3.0)))}; invoke(t139209, NM(147), SITE(92975), t139210, uint32_t(2)); }); });
}
} }
(void)({ const Value t139211 = c2_62727; invoke(t139211, NM(145), SITE(92976), nullptr, uint32_t(0)); });
return undefined;
}
// X 68732
double f10299(Value e_63254, Value i_63244, Value w_63246, double n3_63249) { 
return ({ double t140974 = (num(get(i_63244, NM(64), SITE(94182))) - num(w_63246)); (t140974 + (((2.0 * num(w_63246)) * num(e_63254)) / n3_63249)); });
}
// function 68928
Value w10334(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63347 = c.fn->held_()[0];   
{ double e_63350 = 0.0;
for (; (e_63350 < 6.0); (e_63350 = (e_63350 + 1.0))) {
(void)({ double t141177 = ((-1.4) + (e_63350 * 0.56)); Value t141178 = ((Jmod(e_63350, 3.0) == 2.0) ? G.ONION_2049 : ((e_63350 == 4.0) ? G.GREEN_2051 : G.TOMATO_2048)); f2588(S37_63347, t141177, 0.68, 0.46, 0.32, t141178, 3.0, (e_63350 * 9.0)); });
} }
{ double e_63351 = 0.0;
for (; (e_63351 < 4.0); (e_63351 = (e_63351 + 1.0))) {
{
(void)({ double t141182 = ((-1.35) + (e_63351 * 0.72)); f2590(S37_63347, t141182, 0.0, 0.52, 0.36, ({ Value t141181 = G.PLASTIC_2040; element(t141181, Jmod(double(i32(num(({ double t141180 = e_63351; add(Value(t141180), get(S37_63347, NM(92), SITE(94309))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t141183 = ((-1.35) + (e_63351 * 0.72)); Value t141184 = (truthy(double(i32(e_63351) & i32(1.0))) ? G.TOMATO_2048 : listed({Value(232.0), Value(196.0), Value(92.0)})); f2588(S37_63347, t141183, 0.35, 0.46, 0.18, t141184, 3.0, ((e_63351 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// shrinerock 70927
Value w10493(const Call& c) { Globals& G = *now_; (void)c;     Value K_64231 = c[0]; Value i_64232 = c[1]; Value T4_64233 = c[2]; 
Value P14_64234 = ({ const Value t143594[] = {K_64231, get(T4_64233, NM(90), SITE(95769)), add(get(T4_64233, NM(33), SITE(95770)), Value(2.0)), get(T4_64233, NM(200), SITE(95771)), get(T4_64233, NM(204), SITE(95772))}; call(G.pen5_2078, undefined, t143594, uint32_t(5)); }); const Value t143595 = T4_64233; needObject(t143595); Value r_64235 = get(t143595, NM(108), SITE(95773)); const Value t143596 = K_64231; needObject(t143596); Value c2_64236 = get(t143596, NM(110), SITE(95774));
(void)({ const double t143597 = 0.9; set(c2_64236, NM(144), Value(t143597), SITE(95775)); t143597; });
(void)({ const Value t143598 = P14_64234; ({ const Value t143599[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t143600 = T4_64233; ({ const Value t143601[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t143600, NM(206), SITE(95776), t143601, uint32_t(1)); }); })}; invoke(t143598, NM(211), SITE(95777), t143599, uint32_t(2)); }); });
(void)({ const Value t143602 = P14_64234; ({ const Value t143603[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t143604 = K_64231; ({ const Value t143605[] = {G.BLACK11_2070, Value(0.3)}; invoke(t143604, NM(198), SITE(95778), t143605, uint32_t(2)); }); }), Value(0.9)}; invoke(t143602, NM(213), SITE(95779), t143603, uint32_t(3)); }); });
Value Q_64237 = ({ const Value t143606[] = {K_64231, ({ const Value t143607 = P14_64234; ({ const Value t143608[] = {Value((-1.0))}; invoke(t143607, NM(90), SITE(95780), t143608, uint32_t(1)); }); }), ({ const Value t143609 = P14_64234; ({ const Value t143610[] = {Value(5.2)}; invoke(t143609, NM(207), SITE(95781), t143610, uint32_t(1)); }); }), get(T4_64233, NM(200), SITE(95782)), get(T4_64233, NM(204), SITE(95783))}; call(G.pen5_2078, undefined, t143606, uint32_t(5)); });
(void)({ const Value t143611 = Q_64237; ({ const Value t143612[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t143613 = T4_64233; ({ const Value t143614[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t143613, NM(206), SITE(95784), t143614, uint32_t(1)); }); })}; invoke(t143611, NM(212), SITE(95785), t143612, uint32_t(5)); }); });
(void)({ const Value t143615 = Q_64237; ({ const Value t143616[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t143617[] = {K_64231, Value(0.05), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t143617, uint32_t(3)); })}; invoke(t143615, NM(212), SITE(95786), t143616, uint32_t(5)); }); });
(void)({ const Value t143618 = Q_64237; ({ const Value t143619[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t143620 = T4_64233; ({ const Value t143621[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t143620, NM(206), SITE(95787), t143621, uint32_t(1)); }); })}; invoke(t143618, NM(461), SITE(95788), t143619, uint32_t(2)); }); });
(void)({ const Value t143622[] = {K_64231, Q_64237, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_2073, NM(1079), SITE(95789)), Value(1.0), Value(1.6)}; call(G.lampRow_2128, undefined, t143622, uint32_t(6)); });
(void)({ const Value t143623 = Q_64237; ({ const Value t143624[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T4_64233, NM(204), SITE(95790)), Value(0.8)}; invoke(t143623, NM(213), SITE(95791), t143624, uint32_t(3)); }); });
for (Walk t143625(listed({Value((-2.9)), Value(2.9)})); t143625.next();) { Value d_64238 = t143625.now();
(void)({ const Value t143626 = Q_64237; ({ const Value t143627[] = {d_64238, Value(1.6), Value(0.24), ({ const Value t143628 = T4_64233; ({ const Value t143629[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t143628, NM(206), SITE(95792), t143629, uint32_t(1)); }); })}; invoke(t143626, NM(215), SITE(95793), t143627, uint32_t(4)); }); });
}
{ double e_64239 = 0.0;
for (; (e_64239 < 4.0); (e_64239 = (e_64239 + 1.0))) {
{
Value u_64240 = ({ Value t143631 = get(K_64231, NM(105), SITE(95794)); f47(t143631, 0.16, e_64239, Value(4.0), undefined); });
(void)({ Value t143640 = ({ const Value t143632 = Q_64237; ({ const Value t143633[] = {Value((0.6 + (std::sin(({ double t143634 = (num(u_64240) * 7.0); (t143634 + e_64239); })) * 0.4)))}; invoke(t143632, NM(90), SITE(95795), t143633, uint32_t(1)); }); }); Value t143641 = ({ const Value t143635 = Q_64237; ({ const Value t143636[] = {Value((0.8 + (num(u_64240) * 5.0)))}; invoke(t143635, NM(207), SITE(95796), t143636, uint32_t(1)); }); }); double t143642 = ({ double t143637 = (0.12 + (num(u_64240) * 0.6)); (t143637 * num(get(T4_64233, NM(200), SITE(95797)))); }); Value t143643 = ({ const Value t143638 = K_64231; ({ const Value t143639[] = {get(get(K_64231, NM(154), SITE(95798)), NM(246), SITE(95799)), G.WHITE12_2068, Value(0.3)}; invoke(t143638, NM(199), SITE(95800), t143639, uint32_t(3)); }); }); double t143644 = (0.38 * (1.0 - num(u_64240))); f55(c2_64236, t143640, t143641, t143642, t143643, Value(t143644), Value(e_64239)); });
}
} }
(void)({ const Value t143645 = P14_64234; ({ const Value t143646[] = {({ const Value t143647[] = {get(i_64232, NM(86), SITE(95801)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_2092, undefined, t143647, uint32_t(7)); }), ({ const Value t143648 = T4_64233; ({ const Value t143649[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t143648, NM(206), SITE(95802), t143649, uint32_t(1)); }); })}; invoke(t143645, NM(211), SITE(95803), t143646, uint32_t(2)); }); });
(void)({ const Value t143650 = P14_64234; ({ const Value t143651[] = {({ const Value t143652[] = {add(get(i_64232, NM(86), SITE(95804)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_2092, undefined, t143652, uint32_t(7)); }), ({ const Value t143653 = T4_64233; ({ const Value t143654[] = {listed({Value(93.0), Value(110.0), Value(69.0)})}; invoke(t143653, NM(206), SITE(95805), t143654, uint32_t(1)); }); })}; invoke(t143650, NM(211), SITE(95806), t143651, uint32_t(2)); }); });
(void)({ r_64235; undefined; });
return undefined;
}
// function 72885
Value w10604(const Call& c) { (void)c;     Value __65092 = c[0]; Value e_65093 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_65093) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_65093) * 1.36))), Value(7.9)})});
}
// ring5 73249
Value f10642(double k_65394, Value c2_65369, Value sd_65378, Value i_65367, double zn_65376, double zf_65375, Value K_65366, Value X_65374, Value H6_65377) { Globals& G = *now_; 
(void)({ const Value t147009 = c2_65369; invoke(t147009, NM(141), SITE(97964), nullptr, uint32_t(0)); });
{ double e_65395 = 0.0;
for (; (e_65395 <= 48.0); (e_65395 = (e_65395 + 1.0))) {
{
double g2_65396 = ({ double t147011 = (e_65395 / 48.0); (t147011 * G.TAU39_2143); }); double q2_65397 = (k_65394 * (1.0 + (0.1 * num(({ const Value t147012[] = {sd_65378, Value(double(i32(num(get(i_65367, NM(64), SITE(97965)))) | i32(0.0))), Value((((std::cos(g2_65396) * 1.7) + 9.0) + std::sin(g2_65396)))}; call(G.noise_30, undefined, t147012, uint32_t(3)); }))))); const Value t147015 = listOf(f10641(((std::cos(g2_65396) * 58.0) * q2_65397), ({ const Value t147013[] = {Value(zn_65376), Value(zf_65375), ({ const Value t147014[] = {Value((0.5 + ((0.5 * std::sin(g2_65396)) * q2_65397))), Value((-0.04)), Value(1.06)}; call(G.clamp_25, undefined, t147014, uint32_t(3)); })}; call(G.mix_26, undefined, t147013, uint32_t(3)); }), K_65366, X_65374, H6_65377)); Value x_65398 = element(t147015, 0.0); Value y_65399 = element(t147015, 1.0);
(void)({ const Value t147016 = c2_65369; const Value t147017 = element(t147016, (truthy(e_65395) ? TX(89) : TX(90))); ({ const Value t147018[] = {x_65398, y_65399}; call(t147017, t147016, t147018, uint32_t(2)); }); });
}
} }
(void)({ const Value t147019 = c2_65369; invoke(t147019, NM(146), SITE(97966), nullptr, uint32_t(0)); });
return undefined;
}
// band5 74143
Value f10703(Value j_65874, Value raw_65868) { Globals& G = *now_; 
return ({ const Value t148185 = G.LOTS2_2207; ({ const Value t148186[] = {Value(function(w10704, "", 1, {raw_65868, j_65874}, 2))}; invoke(t148185, NM(480), SITE(98663), t148186, uint32_t(1)); }); });
}
// function 74449
Value w10723(const Call& c) { (void)c;     Value __66004 = c[0]; Value e_66005 = c[1]; 
return listed({Value(((-140.0) + (num(e_66005) * 28.0))), Value(16.4)});
}
// function 75041
Value w10785(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66436 = c.fn->held_()[0]; const Value q2_66437 = c.fn->held_()[1]; const double dir_66439 = num(c.fn->held_()[2]); const Value u_66440 = c.fn->held_()[3]; const double n3_66442 = num(c.fn->held_()[4]); const Value T4_66438 = c.fn->held_()[5]; const Value f3_66443 = c.fn->held_()[6];   
(void)({ Value t150011 = ({ Value t150010 = get(q2_66437, NM(64), SITE(99739)); add(t150010, Value((dir_66439 * num(add(u_66440, Value(3.0)))))); }); double t150012 = (num(get(q2_66437, NM(88), SITE(99740))) - 0.2); Value t150013 = get(q2_66437, NM(92), SITE(99741)); f2794(K_66436, t150011, Value(t150012), t150013, Value(dir_66439), Value((num(u_66440) * 4.0))); });
{ double j_66444 = 0.0;
for (; (j_66444 < n3_66442); (j_66444 = (j_66444 + 1.0))) {
{
Value X_66445 = ({ Value t150015 = get(q2_66437, NM(64), SITE(99742)); add(t150015, Value((dir_66439 * (num(u_66440) - (j_66444 * 4.0))))); }); const Value t150017 = listOf(({ const Value t150016[] = {K_66436, X_66445, get(q2_66437, NM(88), SITE(99743))}; call(G.foot4_2120, undefined, t150016, uint32_t(3)); })); Value x_66446 = element(t150017, 0.0); Value y_66447 = element(t150017, 1.0); Value m3_66448 = element(t150017, 2.0); Value P14_66449 = ({ const Value t150018[] = {K_66436, x_66446, y_66447, m3_66448, get(T4_66438, NM(205), SITE(99744)), Value(dir_66439)}; call(G.pen5_2078, undefined, t150018, uint32_t(6)); });
(void)({ const Value t150019 = K_66436; ({ const Value t150020[] = {TX(1956), X_66445, get(q2_66437, NM(88), SITE(99745)), made(SHAPE(1703), {Value(dir_66439), Value(({ double t150021 = (num(u_66440) * 1.2); (t150021 + j_66444); })), ({ Value t150022 = get(K_66436, NM(105), SITE(99746)); add(t150022, Value(j_66444)); }), ({ Value t150024 = listed({TX(7626), TX(7627), TX(7628), TX(7629)}); element(t150024, Jmod(double(i32(num(({ double t150023 = j_66444; add(Value(t150023), get(q2_66437, NM(92), SITE(99747))); }))) & i32(255.0)), 4.0)); })})}; invoke(t150019, NM(926), SITE(99748), t150020, uint32_t(4)); }); });
(void)({ const Value t150025 = P14_66449; ({ const Value t150026[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t150027[] = {({ Value t150028 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t150028, Jmod(j_66444, 3.0)); })}; call(f3_66443, undefined, t150027, uint32_t(1)); })}; invoke(t150025, NM(461), SITE(99749), t150026, uint32_t(2)); }); });
(void)({ const Value t150029 = P14_66449; ({ const Value t150030[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t150031[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_66443, undefined, t150031, uint32_t(1)); }), Value(1.0)}; invoke(t150029, NM(213), SITE(99750), t150030, uint32_t(3)); }); });
(void)({ const Value t150032 = P14_66449; ({ const Value t150033[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T4_66438, NM(205), SITE(99751)), Value(0.7)}; invoke(t150032, NM(213), SITE(99752), t150033, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 76965
Value w10935(const Call& c) { (void)c;     Value __66972 = c[0]; Value e_66973 = c[1]; 
return listed({Value(((-16.0) + (num(e_66973) * 4.0))), Value(2.4)});
}
// function 77915
Value w10997(const Call& c) { (void)c;   const Value z_67150 = c.fn->held_()[0]; const Value K_67148 = c.fn->held_()[1];  Value X_67156 = c[0]; 
return (less(z_67150, Value(52.0), 0) ? ({ const Value t151483 = get(K_67148, NM(101), SITE(100591)); ({ const Value t151484[] = {X_67156}; invoke(t151483, NM(344), SITE(100592), t151484, uint32_t(1)); }); }) : ({ const Value t151485 = get(K_67148, NM(63), SITE(100593)); ({ const Value t151486[] = {X_67156, z_67150}; invoke(t151485, NM(6), SITE(100594), t151486, uint32_t(2)); }); }));
}
// function 78845
Value w11065(const Call& c) { (void)c;     Value x_67613 = c[0]; 
return listed({listed({listed({x_67613, Value(2.3)}), listed({Value((num(x_67613) - 1.2)), Value(1.7)}), listed({Value((num(x_67613) - 1.0)), Value(0.6)})}), listed({listed({add(x_67613, Value(0.4)), Value(2.3)}), listed({add(x_67613, Value(1.0)), Value(1.5)}), listed({add(x_67613, Value(1.4)), Value(0.6)})})});
}
// function 78932
Value w11074(const Call& c) { (void)c;   const Value a2_67666 = c.fn->held_()[0]; const Value w_67667 = c.fn->held_()[1]; const Value h4_67668 = c.fn->held_()[2];  Value __67670 = c[0]; Value e_67671 = c[1]; 
return listed({listed({Value(({ double t152940 = (num(a2_67666) - (num(w_67667) * 0.5)); (t152940 + ((num(e_67671) * num(w_67667)) / 6.0)); })), Value((2.5 * num(h4_67668)))}), listed({Value(({ double t152941 = (num(a2_67666) - (num(w_67667) * 0.16)); (t152941 + (((num(e_67671) * num(w_67667)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_67668)))})});
}
// gantries 81024
Value w11224(const Call& c) { Globals& G = *now_; (void)c;     Value K_68668 = c[0]; Value i_68669 = c[1]; Value T4_68670 = c[2]; 
Value P14_68671 = ({ const Value t155796[] = {K_68668, i_68669, T4_68670}; call(G.float_2317, undefined, t155796, uint32_t(3)); }); const Value t155797 = T4_68670; needObject(t155797); Value r_68672 = get(t155797, NM(108), SITE(103196)); Value mat5_68673 = get(t155797, NM(206), SITE(103197)); Value m3_68674 = get(t155797, NM(200), SITE(103198)); Value steel_68675 = ({ const Value t155798[] = {({ Value t155799 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t155799, Jmod(num(get(i_68669, NM(86), SITE(103199))), 3.0)); })}; call(mat5_68673, undefined, t155798, uint32_t(1)); });
(void)({ const Value t155800 = P14_68671; ({ const Value t155801[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t155802[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_68673, undefined, t155802, uint32_t(1)); })}; invoke(t155800, NM(212), SITE(103200), t155801, uint32_t(5)); }); });
{ double e_68677 = 0.0;
for (; (e_68677 < 46.0); (e_68677 = (e_68677 + 1.0))) {
{
double h4_68678 = (1.0 + double(i32((num(({ const Value t155804[] = {Value(e_68677)}; call(r_68672, undefined, t155804, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_68679 = 0.0;
for (; (y_68679 < h4_68678); (y_68679 = (y_68679 + 1.0))) {
(void)({ const Value t155806 = P14_68671; ({ const Value t155807[] = {Value(((-186.0) + (e_68677 * 8.0))), Value((3.5 + (y_68679 * 2.7))), Value(7.4), Value(2.6), ({ const Value t155808[] = {({ Value t155811 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t155811, Jmod(num(({ double t155810 = ({ double t155809 = (e_68677 * 3.0); (t155809 + y_68679); }); add(Value(t155810), get(i_68669, NM(86), SITE(103201))); })), 5.0)); })}; call(mat5_68673, undefined, t155808, uint32_t(1)); }), Value(less(m3_68674, Value(1.2), 1))}; invoke(t155806, NM(212), SITE(103202), t155807, uint32_t(6)); }); });
} }
}
} }
Value S37_68676 = ({ const Value t155812[] = {K_68668, ({ const Value t155813 = K_68668; ({ const Value t155814[] = {Value((num(get(i_68669, NM(64), SITE(103203))) - 20.0)), Value((num(get(i_68669, NM(88), SITE(103204))) - 30.0))}; invoke(t155813, NM(268), SITE(103205), t155814, uint32_t(2)); }); }), ({ const Value t155815 = K_68668; ({ const Value t155816[] = {Value(0.0), Value((num(get(i_68669, NM(88), SITE(103206))) - 30.0))}; invoke(t155815, NM(269), SITE(103207), t155816, uint32_t(2)); }); }), Value(({ Value t155818 = get(K_68668, NM(166), SITE(103208)); (num(t155818) / num(({ double t155817 = (num(get(i_68669, NM(88), SITE(103209))) - 30.0); add(Value(t155817), get(K_68668, NM(257), SITE(103210))); }))); })), get(P14_68671, NM(205), SITE(103211))}; call(G.pen5_2078, undefined, t155812, uint32_t(5)); });
(void)({ const Value t155819 = S37_68676; ({ const Value t155820[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t155821[] = {({ const Value t155823 = ({ Value t155822 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t155822, double(i32(Jmod(num(get(i_68669, NM(86), SITE(103212))), 3.0)) ^ i32(1.0))); }); truthy(t155823) ? t155823 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_68673, undefined, t155821, uint32_t(1)); })}; invoke(t155819, NM(461), SITE(103213), t155820, uint32_t(2)); }); });
(void)({ const Value t155824 = S37_68676; ({ const Value t155825[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t155826[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_68673, undefined, t155826, uint32_t(1)); })}; invoke(t155824, NM(212), SITE(103214), t155825, uint32_t(5)); }); });
(void)({ const Value t155827[] = {K_68668, S37_68676, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_68669, NM(86), SITE(103215)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_2388, undefined, t155827, uint32_t(12)); });
(void)({ const Value t155828 = S37_68676; ({ const Value t155829[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t155830[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_68673, undefined, t155830, uint32_t(1)); })}; invoke(t155828, NM(212), SITE(103216), t155829, uint32_t(5)); }); });
{ double e_68680 = 0.0;
for (; (e_68680 < 14.0); (e_68680 = (e_68680 + 1.0))) {
{
double h4_68681 = (2.0 + double(i32((num(({ const Value t155832[] = {Value((60.0 + e_68680))}; call(r_68672, undefined, t155832, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_68682 = 0.0;
for (; (y_68682 < h4_68681); (y_68682 = (y_68682 + 1.0))) {
(void)({ const Value t155834 = S37_68676; ({ const Value t155835[] = {Value(((-80.0) + (e_68680 * 13.0))), Value((12.0 + (y_68682 * 2.7))), Value(12.4), Value(2.6), ({ const Value t155836[] = {({ Value t155839 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t155839, Jmod(num(({ double t155838 = ({ double t155837 = (e_68680 * 2.0); (t155837 + (y_68682 * 3.0)); }); add(Value(t155838), get(i_68669, NM(86), SITE(103217))); })), 5.0)); })}; call(mat5_68673, undefined, t155836, uint32_t(1)); }), Value(less(m3_68674, Value(1.2), 1))}; invoke(t155834, NM(212), SITE(103218), t155835, uint32_t(6)); }); });
} }
}
} }
for (Walk t155840(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t155840.next();) { Value a2_68683 = t155840.now();
{
bool up6_68684 = less(({ const Value t155841[] = {add(a2_68683, Value(200.0))}; call(r_68672, undefined, t155841, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t155842 = P14_68671; ({ const Value t155843[] = {listed({listed({listed({Value((num(a2_68683) - 8.0)), Value(3.0)}), listed({Value((num(a2_68683) - 8.0)), Value(40.0)})}), listed({listed({add(a2_68683, Value(14.0)), Value(3.0)}), listed({add(a2_68683, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_68683) - 8.0)), Value(22.0)}), listed({add(a2_68683, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_68683) - 8.0)), Value(40.0)}), listed({add(a2_68683, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_68683, Value(14.0)), Value(40.0)}), listed({add(a2_68683, Value(14.0)), Value(62.0)})})}), steel_68675, Value(Jmax(1.4, (1.7 * num(m3_68674))))}; invoke(t155842, NM(213), SITE(103219), t155843, uint32_t(3)); }); });
(void)({ const Value t155844 = P14_68671; ({ const Value t155845[] = {(up6_68684 ? listed({listed({listed({Value((num(a2_68683) - 22.0)), Value(40.0)}), listed({add(a2_68683, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_68683, Value(14.0)), Value(40.0)}), listed({add(a2_68683, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_68683, Value(14.0)), Value(62.0)}), listed({add(a2_68683, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_68683) - 22.0)), Value(40.0)}), listed({add(a2_68683, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_68683, Value(14.0)), Value(62.0)}), listed({add(a2_68683, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_68683, Value(14.0)), Value(62.0)}), listed({Value((num(a2_68683) - 20.0)), Value(40.0)})})})), steel_68675, Value(Jmax(1.3, (1.5 * num(m3_68674))))}; invoke(t155844, NM(213), SITE(103220), t155845, uint32_t(3)); }); });
if (less(get(get(K_68668, NM(154), SITE(103221)), NM(189), SITE(103222)), Value(0.01), 1)) {
(void)({ const Value t155846[] = {K_68668, P14_68671, listed({listed({add(a2_68683, Value(14.0)), Value(62.0)}), listed({add(a2_68683, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_2128, undefined, t155846, uint32_t(4)); });
}
}
}
(void)({ const Value t155847[] = {K_68668, P14_68671, ({ const Value t155848 = global(NM(136), SITE(103223)); ({ const Value t155849[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w11225, "", 2, {}, 2))}; invoke(t155848, NM(80), SITE(103224), t155849, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2128, undefined, t155847, uint32_t(6)); });
return undefined;
}
// function 83173
Value w11432(const Call& c) { (void)c;     Value e_69865 = c[0]; 
return Value(less(get(get(e_69865, NM(102), SITE(105181)), NM(83), SITE(105182)), Value(0.3), 0));
}
// species 83334
Value w11441(const Call& c) { (void)c;     Value r_69874 = c[0]; 
return (less(r_69874, Value(0.4), 0) ? listed({TX(7920), Value(6.0), Value(13.0)}) : (less(r_69874, Value(0.62), 0) ? listed({TX(2034), Value(3.4), Value(6.0)}) : (less(r_69874, Value(0.84), 0) ? listed({TX(2043), Value(5.0), Value(9.0)}) : listed({TX(7916), Value(1.0), Value(2.0)}))));
}
// r 84346
Value f11528(double i_70178, Value sd_70176) { Globals& G = *now_; 
return ({ const Value t159919[] = {sd_70176, Value(61.0), Value(i_70178)}; call(G.hash_29, undefined, t159919, uint32_t(3)); });
}
// r 84374
Value f11534(double i_70201, Value sd_70196) { Globals& G = *now_; 
return ({ const Value t159962[] = {sd_70196, Value(2.0), Value(i_70201)}; call(G.hash_29, undefined, t159962, uint32_t(3)); });
}
// low 84483
Value w11548(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70282 = c[0]; Value w_70283 = c[1]; Value h4_70284 = c[2]; Value sd_70285 = c[3]; 
double x_70286 = ((-num(w_70283)) / 2.0); Box* i_70287 = box(Value(0.0));
while (({ double t160112 = x_70286; (t160112 < ((num(w_70283) / 2.0) - 5.0)); })) {
{
double W8_70289 = ({ double t160114 = (7.0 + (7.0 * num(f11549(1.0, sd_70285, i_70287)))); Jmin(t160114, ({ double t160113 = (num(w_70283) / 2.0); (t160113 - x_70286); })); }); double hh_70290 = (num(h4_70284) * (0.4 + (0.6 * num(f11549(2.0, sd_70285, i_70287))))); Value st4_70291 = ({ Value t160115 = listed({element(G.STONE3_2526, 0.0), element(G.STONE3_2526, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t160115, double(i32((num(f11549(3.0, sd_70285, i_70287)) * 4.0)) | i32(0.0))); });
if (less(f11549(4.0, sd_70285, i_70287), Value(0.22), 0)) {
{
(void)({ const Value t160116 = B12_70282; ({ const Value t160117[] = {listed({listed({Value(x_70286), Value(0.0)}), listed({Value(x_70286), Value((hh_70290 * 0.3))}), listed({Value(x_70286), Value((hh_70290 * 0.8)), Value((x_70286 + (W8_70289 / 2.0))), Value((hh_70290 * 0.8))}), listed({Value((x_70286 + W8_70289)), Value((hh_70290 * 0.8)), Value((x_70286 + W8_70289)), Value((hh_70290 * 0.3))}), listed({Value((x_70286 + W8_70289)), Value(0.0)})}), st4_70291}; invoke(t160116, NM(211), SITE(105635), t160117, uint32_t(2)); }); });
(void)({ const Value t160118 = B12_70282; ({ const Value t160119[] = {Value((x_70286 + 1.0)), Value(((x_70286 + W8_70289) - 1.0)), Value(1.0), Value((hh_70290 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_70285, i_70287->v), Value(0.7)}; invoke(t160118, NM(1585), SITE(105636), t160119, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t160120 = B12_70282; ({ const Value t160121[] = {Value(x_70286), Value(0.0), Value(W8_70289), Value(hh_70290), st4_70291}; invoke(t160120, NM(212), SITE(105637), t160121, uint32_t(5)); }); });
(void)({ const Value t160122 = B12_70282; ({ const Value t160123[] = {Value((x_70286 + 0.6)), Value(((x_70286 + W8_70289) - 0.6)), Value(0.6), Value((hh_70290 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_70285, i_70287->v), Value(0.68)}; invoke(t160122, NM(1585), SITE(105638), t160123, uint32_t(10)); }); });
(void)({ const Value t160124 = B12_70282; ({ const Value t160125[] = {Value(x_70286), Value(hh_70290), Value(W8_70289), Value(1.6), add(sd_70285, i_70287->v)}; invoke(t160124, NM(25), SITE(105639), t160125, uint32_t(5)); }); });
}
}
(void)(x_70286 = (x_70286 + (W8_70289 + 0.4)));
(i_70287->v = Value((num(i_70287->v) + 1.0)));
}
}
return undefined;
}
// juggler 85186
Value w11636(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70731 = c[0]; 
if (less(get(E2_70731, NM(903), SITE(106138)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t161161 = E2_70731; ({ const Value t161162[] = {Value(1.0), Value(0.0), made(SHAPE(1759), {TX(1109), Value(1.0), Value(2.0), TX(8010), TX(8011), Value(0.0)})}; invoke(t161161, NM(889), SITE(106139), t161162, uint32_t(3)); }); });
{ double k_70732 = 0.0;
for (; (k_70732 < 7.0); (k_70732 = (k_70732 + 1.0))) {
{
Value b_70733 = ({ const Value t161164[] = {({ Value t161165 = get(E2_70731, NM(104), SITE(106140)); add(t161165, Value((k_70732 * 0.52))); }), Value(3.64)}; call(G.flight2_2561, undefined, t161164, uint32_t(2)); });
(void)({ const Value t161166[] = {E2_70731, Value(({ double t161168 = (truthy(double(i32(num(get(b_70733, NM(97), SITE(106141)))) & i32(1.0))) ? 1.0 : (-1.0)); (t161168 * num(({ const Value t161167[] = {Value((-0.35)), Value(0.35), get(b_70733, NM(832), SITE(106142))}; call(G.mix_26, undefined, t161167, uint32_t(3)); }))); })), add(Value(1.1), get(b_70733, NM(167), SITE(106143))), ({ Value t161169 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t161169, Jmod(k_70732, 3.0)); }), Value(0.07)}; call(G.ball2_2564, undefined, t161166, uint32_t(5)); });
}
} }
for (Walk t161170(({ const Value t161172 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t161172, NM(3), SITE(106144), nullptr, uint32_t(0)); })); t161170.next();) { const Value t161171 = listOf(t161170.now()); Value i_70734 = element(t161171, 0.0); Value x_70735 = element(t161171, 1.0);
(void)({ const Value t161173[] = {E2_70731, add(Value(2.0), i_70734), x_70735, made(SHAPE(3), {element(listed({TX(781), TX(964), TX(50)}), i_70734), Value((less(x_70735, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_2565, undefined, t161173, uint32_t(4)); });
}
return undefined;
}
// measures 88669
Value w11815(const Call& c) { (void)c;     Value B12_71437 = c[0]; 
return made(SHAPE(1788), {({ const Value t162819[] = {Value(900.0), Value(900.0), Value(190.0), TX(1400), TX(2378), TX(81)}; call(B12_71437, undefined, t162819, uint32_t(6)); }), ({ const Value t162820[] = {Value(80.0), Value(16.0), Value(12.0), TX(1743), TX(1416), TX(2378)}; call(B12_71437, undefined, t162820, uint32_t(6)); }), ({ const Value t162821[] = {Value(184.0), Value(60.0), Value(62.0), TX(1743), TX(1400), TX(2378)}; call(B12_71437, undefined, t162821, uint32_t(6)); }), ({ const Value t162822[] = {Value(120.0), Value(10.0), Value(30.0), TX(8050), TX(2447)}; call(B12_71437, undefined, t162822, uint32_t(5)); }), ({ const Value t162823[] = {Value(96.0), Value(20.0), Value(26.0), TX(2378), TX(2447), TX(1590)}; call(B12_71437, undefined, t162823, uint32_t(6)); }), ({ const Value t162824[] = {Value(170.0), Value(50.0), Value(18.0), TX(2447), TX(1743), TX(1416)}; call(B12_71437, undefined, t162824, uint32_t(6)); }), ({ const Value t162825[] = {Value(200.0), Value(60.0), Value(90.0), TX(1345)}; call(B12_71437, undefined, t162825, uint32_t(4)); }), ({ const Value t162826[] = {Value(8.0), Value(2.0), Value(2.0), TX(902), TX(2378)}; call(B12_71437, undefined, t162826, uint32_t(5)); }), ({ const Value t162827[] = {Value(15.0), Value(1.0), Value(2.6), TX(902), TX(1416)}; call(B12_71437, undefined, t162827, uint32_t(5)); }), ({ const Value t162828[] = {Value(16.0), Value(2.0), Value(2.2), TX(1416), TX(902)}; call(B12_71437, undefined, t162828, uint32_t(5)); }), ({ const Value t162829[] = {Value(3.0), Value(1.4), Value(7.2), TX(2447), TX(1416)}; call(B12_71437, undefined, t162829, uint32_t(5)); }), ({ const Value t162830[] = {Value(5.0), Value(2.0), Value(1.6), TX(22), TX(902)}; call(B12_71437, undefined, t162830, uint32_t(5)); }), ({ const Value t162831[] = {Value(1.0), Value(1.0), Value(1.95), TX(902)}; call(B12_71437, undefined, t162831, uint32_t(4)); }), ({ const Value t162832[] = {Value(7.0), Value(2.0), Value(2.0), TX(1590), TX(1416)}; call(B12_71437, undefined, t162832, uint32_t(5)); })});
}
// room 89053
Value w11836(const Call& c) { Globals& G = *now_; (void)c;     Value i_71606 = c[0]; 
return ({ Obj* t163429 = object(1); copyInto(t163429, ({ Value t163431 = G.ROOM10_2705; element(t163431, ({ const Value t163430[] = {i_71606}; call(G.kindOf5_2701, undefined, t163430, uint32_t(1)); })); })); Value{t163429}; });
}
// function 90574
Value w11973(const Call& c) { (void)c;     Value v_72233 = c[0]; 
return Value(double(i32(num(v_72233)) >> (u32(3.0) & 31)));
}
// sw 90726
double f11993(double i_72402, Value K_72391, Value a2_72393) { 
return (0.05 * std::sin(num(add(Value(((num(get(K_72391, NM(105), SITE(108487))) * 1.3) + (i_72402 * 0.8))), a2_72393))));
}
// function 90760
Value w11998(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_72429 = c.fn->held_()[0]; const Value n3_72427 = c.fn->held_()[1]; const Value wide4_72428 = c.fn->held_()[2]; const Value lay2_72433 = c.fn->held_()[3]; const Value high4_72430 = c.fn->held_()[4]; const Value rx_72431 = c.fn->held_()[5]; const Value ry_72432 = c.fn->held_()[6];  Value s2_72434 = c[0]; 
Value fork2_72435 = add(low9_72429, Value(0.06)); Value m3_72436 = listed({({ const Value t165187[] = {Value(0.0), Value(0.0), Value(0.0), fork2_72435, Value(0.03), Value(0.022)}; call(G.stick3_2089, undefined, t165187, uint32_t(6)); })}); Value bark2_72437 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork2_72435}), listed({Value((-0.008)), add(fork2_72435, Value(0.1))}), listed({Value(0.008), add(fork2_72435, Value(0.1))}), listed({Value(0.022), fork2_72435}), listed({Value(0.034), Value(0.0)})});
{ double i_72440 = 0.0;
for (; less(Value(i_72440), n3_72427, 0); (i_72440 = (i_72440 + 1.0))) {
{
Value a2_72441 = add(Value((i_72440 * 2.4)), s2_72434); double q2_72442 = std::sqrt(((i_72440 + 0.5) / num(n3_72427))); double x_72443 = ({ double t165189 = ((std::cos(num(a2_72441)) * num(wide4_72428)) * q2_72442); (t165189 * (truthy(lay2_72433) ? 1.0 : 0.92)); }); Value y_72444 = ({ const Value t165190[] = {add(low9_72429, Value(0.1)), high4_72430, Value((0.5 + ((0.5 * std::sin(num(a2_72441))) * q2_72442)))}; call(G.mix_26, undefined, t165190, uint32_t(3)); });
(void)({ const Value t165191 = m3_72436; ({ const Value t165192[] = {({ const Value t165193[] = {Value(({ double t165194 = (num(s2_72434) * 13.0); (t165194 + i_72440); })), Value(x_72443), y_72444, Value((num(rx_72431) * (0.8 + (0.5 * num(({ const Value t165195[] = {s2_72434, Value(i_72440)}; call(G.hash_29, undefined, t165195, uint32_t(2)); })))))), Value((num(ry_72432) * (0.8 + (0.5 * num(({ const Value t165196[] = {s2_72434, Value(i_72440), Value(2.0)}; call(G.hash_29, undefined, t165196, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_2092, undefined, t165193, uint32_t(7)); })}; invoke(t165191, NM(5), SITE(108500), t165192, uint32_t(1)); }); });
}
} }
{ double i_72445 = 0.0;
for (; (i_72445 < 5.0); (i_72445 = (i_72445 + 1.0))) {
{
double x_72446 = (((((i_72445 / 4.0) * 2.0) - 1.0) * num(wide4_72428)) * 0.62);
(void)({ const Value t165198 = m3_72436; ({ const Value t165199[] = {({ const Value t165200[] = {Value(0.0), Value((num(low9_72429) * 0.8)), Value(x_72446), ({ const Value t165201[] = {low9_72429, high4_72430, Value(0.5)}; call(G.mix_26, undefined, t165201, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_2089, undefined, t165200, uint32_t(6)); })}; invoke(t165198, NM(5), SITE(108501), t165199, uint32_t(1)); }); });
}
} }
Value g_72438 = ({ const Value t165202[] = {m3_72436}; call(G.many3_2088, undefined, t165202, uint32_t(1)); }); Value f3_72439 = Value(array());
{ double i_72447 = 0.0;
for (; (i_72447 <= 14.0); (i_72447 = (i_72447 + 1.0))) {
{
double a2_72448 = ((-0.25) + (((M_PI + 0.5) * i_72447) / 14.0));
(void)({ const Value t165204 = f3_72439; ({ const Value t165205[] = {listed({Value(({ double t165207 = (std::cos(a2_72448) * num(add(wide4_72428, Value((num(rx_72431) * 0.6))))); (t165207 * (1.0 - (0.1 * num(({ const Value t165206[] = {s2_72434, Value(i_72447), Value(5.0)}; call(G.hash_29, undefined, t165206, uint32_t(3)); }))))); })), Value(({ double t165210 = (num(add(low9_72429, high4_72430)) / 2.0); (t165210 + ({ double t165209 = (std::sin(a2_72448) * num(add(Value(((num(high4_72430) - num(low9_72429)) / 2.0)), ry_72432))); (t165209 * (1.0 - (0.08 * num(({ const Value t165208[] = {s2_72434, Value(i_72447), Value(6.0)}; call(G.hash_29, undefined, t165208, uint32_t(3)); }))))); })); }))})}; invoke(t165204, NM(5), SITE(108502), t165205, uint32_t(1)); }); });
}
} }
(void)({ const Value t165211 = bark2_72437; set(g_72438, NM(195), t165211, SITE(108503)); t165211; });
(void)({ const double t165212 = 22.0; set(g_72438, NM(1402), Value(t165212), SITE(108504)); t165212; });
(void)({ const Value t165214 = ({ Arr* t165213 = array(5); t165213->push(listed({Value(0.025), Value(0.0)})); t165213->push(listed({Value(0.02), low9_72429})); spread(t165213, f3_72439); t165213->push(listed({Value((-0.02)), low9_72429})); t165213->push(listed({Value((-0.025)), Value(0.0)})); Value{t165213}; }); set(g_72438, NM(312), t165214, SITE(108505)); t165214; });
return g_72438;
}
// twigs 90786
Value w11999(const Call& c) { (void)c;     Value wide4_72449 = c[0]; Value low9_72450 = c[1]; Value rise_72451 = c[2]; 
return Value(function(w12000, "", 1, {rise_72451, wide4_72449, low9_72450}, 2));
}
// postbox 95221
Value w12269(const Call& c) { Globals& G = *now_; (void)c;     Value K_74180 = c[0]; Value q2_74181 = c[1]; Value T4_74182 = c[2]; 
Value P14_74183 = ({ const Value t169529[] = {K_74180, T4_74182}; call(G.at7_2945, undefined, t169529, uint32_t(2)); }); Value f3_74184 = ({ const Value t169530[] = {K_74180}; call(G.near6_2075, undefined, t169530, uint32_t(1)); }); Value old3_74185 = ({ const bool t169537 = less(({ const Value t169531 = T4_74182; ({ const Value t169532[] = {Value(1.0)}; invoke(t169531, NM(108), SITE(110748), t169532, uint32_t(1)); }); }), Value(0.4), 0); t169537 ? Value(t169537) : ({ const Value t169533 = listed({TX(1323), TX(145), TX(2276)}); ({ const Value t169534[] = {get(get(({ const Value t169535 = get(K_74180, NM(101), SITE(110749)); ({ const Value t169536[] = {get(q2_74181, NM(64), SITE(110750))}; invoke(t169535, NM(66), SITE(110751), t169536, uint32_t(1)); }); }), NM(69), SITE(110752)), NM(70), SITE(110753))}; invoke(t169533, NM(249), SITE(110754), t169534, uint32_t(1)); }); }); });
(void)({ const Value t169538 = T4_74182; ({ const Value t169539[] = {get(T4_74182, NM(0), SITE(110755)), get(T4_74182, NM(33), SITE(110756)), Value(0.4)}; invoke(t169538, NM(289), SITE(110757), t169539, uint32_t(3)); }); });
if (truthy(old3_74185)) {
{
(void)({ const Value t169540 = P14_74183; ({ const Value t169541[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t169542[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_74184, undefined, t169542, uint32_t(1)); })}; invoke(t169540, NM(212), SITE(110758), t169541, uint32_t(5)); }); });
(void)({ const Value t169543 = P14_74183; ({ const Value t169544[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t169545[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_74184, undefined, t169545, uint32_t(1)); })}; invoke(t169543, NM(212), SITE(110759), t169544, uint32_t(5)); }); });
(void)({ const Value t169546 = P14_74183; ({ const Value t169547[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t169548[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_74184, undefined, t169548, uint32_t(1)); })}; invoke(t169546, NM(461), SITE(110760), t169547, uint32_t(2)); }); });
(void)({ const Value t169549 = P14_74183; ({ const Value t169550[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t169551[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_74184, undefined, t169551, uint32_t(1)); }), Value(false)}; invoke(t169549, NM(212), SITE(110761), t169550, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t169552 = P14_74183; ({ const Value t169553[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t169554[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_74184, undefined, t169554, uint32_t(1)); })}; invoke(t169552, NM(212), SITE(110762), t169553, uint32_t(5)); }); });
(void)({ const Value t169555 = P14_74183; ({ const Value t169556[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t169557[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_74184, undefined, t169557, uint32_t(1)); })}; invoke(t169555, NM(212), SITE(110763), t169556, uint32_t(5)); }); });
(void)({ const Value t169558 = P14_74183; ({ const Value t169559[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t169560[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_74184, undefined, t169560, uint32_t(1)); }), Value(false)}; invoke(t169558, NM(212), SITE(110764), t169559, uint32_t(6)); }); });
}
}
(void)({ const Value t169561 = P14_74183; ({ const Value t169562[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t169563[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_74184, undefined, t169563, uint32_t(1)); }), Value(1.0)}; invoke(t169561, NM(213), SITE(110765), t169562, uint32_t(3)); }); });
return undefined;
}
// shop 95864
Value w12334(const Call& c) { Globals& G = *now_; (void)c;     Value K_74592 = c[0]; Value i_74593 = c[1]; Value B12_74594 = c[2]; Value T4_74595 = c[3]; 
Value P14_74596 = ({ const Value t170684[] = {K_74592, ({ const Value t170685 = B12_74594; ({ const Value t170686[] = {Value(0.0)}; invoke(t170685, NM(90), SITE(111393), t170686, uint32_t(1)); }); }), ({ const Value t170687 = B12_74594; ({ const Value t170688[] = {Value(0.0)}; invoke(t170687, NM(207), SITE(111394), t170688, uint32_t(1)); }); }), get(B12_74594, NM(200), SITE(111395)), get(T4_74595, NM(205), SITE(111396))}; call(G.pen6_2792, undefined, t170684, uint32_t(5)); }); Value acc_74599 = get(T4_74595, NM(846), SITE(111397)); const Value t170689 = K_74592; needObject(t170689); Value c2_74600 = get(t170689, NM(110), SITE(111398)); Value L2_74601 = get(t170689, NM(154), SITE(111399));
(void)({ const double t170690 = 1.0; set(c2_74600, NM(144), Value(t170690), SITE(111400)); t170690; });
(void)({ const Value t170691 = P14_74596; ({ const Value t170692[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f12336(listed({Value(228.0), Value(228.0), Value(222.0)}), K_74592, T4_74595)}; invoke(t170691, NM(212), SITE(111401), t170692, uint32_t(5)); }); });
(void)({ const Value t170693 = P14_74596; ({ const Value t170694[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f12336(acc_74599, K_74592, T4_74595)}; invoke(t170693, NM(212), SITE(111402), t170694, uint32_t(5)); }); });
(void)({ const Value t170695 = P14_74596; ({ const Value t170696[] = {({ Value t170697 = listed({TX(8221), TX(8222), TX(8223)}); element(t170697, Jmod(num(get(i_74593, NM(86), SITE(111403))), 3.0)); }), Value((-2.6)), Value(3.08), Value(0.4), ({ const Value t170698 = K_74592; ({ const Value t170699[] = {G.WHITE23_2781, Value(0.96)}; invoke(t170698, NM(198), SITE(111404), t170699, uint32_t(2)); }); })}; invoke(t170695, NM(60), SITE(111405), t170696, uint32_t(5)); }); });
(void)({ const Value t170700 = P14_74596; ({ const Value t170701[] = {({ const Value t170703 = ({ const Value t170702 = get(i_74593, NM(18), SITE(111406)); truthy(t170702) ? t170702 : TX(26); }); invoke(t170703, NM(1542), SITE(111407), nullptr, uint32_t(0)); }), Value(2.4), Value(3.1), Value(0.34), ({ const Value t170704 = K_74592; ({ const Value t170705[] = {G.WHITE23_2781, Value(0.92)}; invoke(t170704, NM(198), SITE(111408), t170705, uint32_t(2)); }); })}; invoke(t170700, NM(60), SITE(111409), t170701, uint32_t(5)); }); });
(void)({ const Value t170706 = T4_74595; ({ const Value t170707[] = {B12_74594}; invoke(t170706, NM(398), SITE(111410), t170707, uint32_t(1)); }); });
(void)({ const Value t170708 = P14_74596; ({ const Value t170709[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f12336(listed({Value(214.0), Value(216.0), Value(212.0)}), K_74592, T4_74595)}; invoke(t170708, NM(212), SITE(111411), t170709, uint32_t(5)); }); });
(void)({ const Value t170710 = P14_74596; ({ const Value t170711[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f12336(listed({Value(92.0), Value(98.0), Value(104.0)}), K_74592, T4_74595)}; invoke(t170710, NM(212), SITE(111412), t170711, uint32_t(5)); }); });
(void)({ const Value t170712 = P14_74596; ({ const Value t170713[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f12336(listed({Value(42.0), Value(110.0), Value(178.0)}), K_74592, T4_74595)}; invoke(t170712, NM(212), SITE(111413), t170713, uint32_t(5)); }); });
(void)({ const Value t170714 = P14_74596; ({ const Value t170715[] = {TX(8224), Value(9.1), Value(3.3), Value(0.42), ({ const Value t170716 = K_74592; ({ const Value t170717[] = {G.WHITE23_2781, Value(0.95)}; invoke(t170716, NM(198), SITE(111414), t170717, uint32_t(2)); }); })}; invoke(t170714, NM(60), SITE(111415), t170715, uint32_t(5)); }); });
for (Walk t170718(listed({Value(7.0), Value(11.0)})); t170718.next();) { Value a2_74604 = t170718.now();
(void)({ const Value t170719 = P14_74596; ({ const Value t170720[] = {Value((num(a2_74604) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f12336(({ Value t170721 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t170721, (truthy(double(i32(num(a2_74604)) & i32(1.0))) ? 0.0 : 1.0)); }), K_74592, T4_74595)}; invoke(t170719, NM(212), SITE(111416), t170720, uint32_t(5)); }); });
}
(void)({ const Value t170722 = P14_74596; ({ const Value t170723[] = {({ const Value t170724 = global(NM(136), SITE(111417)); ({ const Value t170725[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w12337, "", 2, {K_74592}, 2))}; invoke(t170724, NM(80), SITE(111418), t170725, uint32_t(2)); }); }), f12336(listed({Value(230.0), Value(236.0), Value(240.0)}), K_74592, T4_74595), Value(0.8)}; invoke(t170722, NM(213), SITE(111419), t170723, uint32_t(3)); }); });
(void)f3357(K_74592, P14_74596, Value((-8.0)), get(i_74593, NM(86), SITE(111420)), MISSING);
(void)f3357(K_74592, P14_74596, Value((-9.15)), add(get(i_74593, NM(86), SITE(111421)), Value(1.0)), MISSING);
{ double e_74607 = 0.0;
for (; (e_74607 < 3.0); (e_74607 = (e_74607 + 1.0))) {
{
(void)({ const Value t170727 = P14_74596; ({ const Value t170728[] = {Value(12.8), Value((e_74607 * 0.3)), Value(0.9), Value(0.28), f12336(listed({Value(44.0), Value(46.0), Value(48.0)}), K_74592, T4_74595)}; invoke(t170727, NM(212), SITE(111422), t170728, uint32_t(5)); }); });
}
} }
(void)({ const Value t170729 = P14_74596; ({ const Value t170730[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f12336(listed({Value(44.0), Value(104.0), Value(180.0)}), K_74592, T4_74595)}; invoke(t170729, NM(212), SITE(111423), t170730, uint32_t(5)); }); });
(void)({ const Value t170731 = P14_74596; ({ const Value t170732[] = {TX(8225), Value(14.55), Value(0.7), Value(0.28), ({ const Value t170733 = K_74592; ({ const Value t170734[] = {G.WHITE23_2781, Value(0.95)}; invoke(t170733, NM(198), SITE(111424), t170734, uint32_t(2)); }); })}; invoke(t170731, NM(60), SITE(111425), t170732, uint32_t(5)); }); });
{ double e_74608 = 0.0;
for (; (e_74608 < 3.0); (e_74608 = (e_74608 + 1.0))) {
{
double a2_74609 = ((-11.0) - (e_74608 * 1.1));
(void)({ const Value t170736 = P14_74596; ({ const Value t170737[] = {listed({listed({listed({Value(a2_74609), Value(0.0)}), listed({Value(a2_74609), Value(2.7)})})}), f12336(listed({Value(190.0), Value(194.0), Value(196.0)}), K_74592, T4_74595), Value(1.2)}; invoke(t170736, NM(213), SITE(111426), t170737, uint32_t(3)); }); });
double sw_74610 = (0.06 * std::sin(({ double t170738 = (num(get(K_74592, NM(105), SITE(111427))) * 2.0); (t170738 + e_74608); })));
(void)({ const Value t170739 = P14_74596; ({ const Value t170740[] = {listed({listed({Value(a2_74609), Value(2.65)}), listed({Value(((a2_74609 + 0.56) + sw_74610)), Value(2.62)}), listed({Value(((a2_74609 + 0.56) + (sw_74610 * 1.6))), Value(0.7)}), listed({Value(a2_74609), Value(0.74)})}), f12336((truthy(double(i32(e_74608) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_74599), K_74592, T4_74595)}; invoke(t170739, NM(211), SITE(111428), t170740, uint32_t(2)); }); });
(void)({ const Value t170741 = P14_74596; ({ const Value t170742[] = {TX(8226), Value((a2_74609 + 0.28)), Value(1.9), Value(0.34), f12336((truthy(double(i32(e_74608) & i32(1.0))) ? acc_74599 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_74592, T4_74595)}; invoke(t170741, NM(60), SITE(111429), t170742, uint32_t(5)); }); });
(void)({ const Value t170743 = P14_74596; ({ const Value t170744[] = {TX(8227), Value((a2_74609 + 0.28)), Value(1.4), Value(0.34), f12336((truthy(double(i32(e_74608) & i32(1.0))) ? acc_74599 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_74592, T4_74595)}; invoke(t170743, NM(60), SITE(111430), t170744, uint32_t(5)); }); });
}
} }
if (less(({ const Value t170745[] = {K_74592}; call(G.eve3_2801, undefined, t170745, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t170746[] = {K_74592, P14_74596, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_74599, Value(1.2)}; call(G.tube4_2080, undefined, t170746, uint32_t(5)); });
}
return undefined;
}
// function 97522
Value w12453(const Call& c) { (void)c;   const Value a2_75037 = c.fn->held_()[0]; const Value b_75038 = c.fn->held_()[1]; const Value out8_75039 = c.fn->held_()[2];  Value K_75040 = c[0]; 
for (Walk t171507(get(K_75040, NM(1114), SITE(111957))); t171507.next();) { Value q2_75041 = t171507.now();
if ((less(get(q2_75041, NM(64), SITE(111958)), a2_75037, 3) && less(get(q2_75041, NM(64), SITE(111959)), b_75038, 0))) {
(void)({ const Value t171508 = out8_75039; ({ const Value t171509[] = {q2_75041}; invoke(t171508, NM(5), SITE(111960), t171509, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// cross2 97548
Value w12460(const Call& c) { Globals& G = *now_; (void)c;     Value w_75055 = c[0]; Value i_75056 = c[1]; Value W8_75057 = c[2]; Value n3_75058 = c[3]; Value asia2_75059 = c[4]; Value k_75060 = c[5]; 
return Value((num(add(i_75056, Value(({ double t171526 = (truthy(asia2_75059) ? 0.22 : 0.1); (t171526 * num(({ const Value t171525[] = {get(w_75055, NM(86), SITE(111971)), Value((truthy(asia2_75059) ? 1409.0 : 3409.0)), add(i_75056, k_75060), n3_75058}; call(G.hash_29, undefined, t171525, uint32_t(4)); }))); })))) * num(W8_75057)));
}
// sh3 98172
Value f12506(Value c3_75333, double k_75334) { 
return ({ const Value t171967 = c3_75333; ({ const Value t171968[] = {Value(function(w12507, "", 1, {Value(k_75334)}, 2))}; invoke(t171967, NM(41), SITE(112282), t171968, uint32_t(1)); }); });
}
// leave 100687
Value w12684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out8_76273 = c[0]; 
for (Walk t173934(({ const Value t173935 = get(out8_76273, NM(2326), SITE(113529)); truthy(t173935) ? t173935 : Value(array()); })); t173934.next();) { Value A3_76274 = t173934.now();
if (!truthy(({ const Value t173936 = A3_76274; const Value t173938 = get(t173936, NM(2950), SITE(113530)); const double t173939 = (num(t173938) - 1.0); set(t173936, NM(2950), Value(t173939), SITE(113531)); t173939; }))) {
{
(void)({ const Value t173940 = A3_76274; invoke(t173940, NM(893), SITE(113532), nullptr, uint32_t(0)); });
(void)({ const Value t173941 = get(self, NM(2326), SITE(113533)); ({ const Value t173942[] = {get(A3_76274, NM(1), SITE(113534))}; invoke(t173941, NM(476), SITE(113535), t173942, uint32_t(1)); }); });
}
}
}
(void)({ const Value t173943 = null; set(out8_76273, NM(2326), t173943, SITE(113536)); t173943; });
return undefined;
}
// function 101170
Value w12822(const Call& c) { (void)c;   const Value o_76967 = c.fn->held_()[0]; const double e_76971 = num(c.fn->held_()[1]);  Value f3_76979 = c[0]; 
return add(({ const Value t174942[] = {f3_76979}; call(o_76967, undefined, t174942, uint32_t(1)); }), Value(e_76971));
}
// function 101197
Value w12841(const Call& c) { (void)c;   const Value o_77027 = c.fn->held_()[0];  Value f3_77034 = c[0]; 
return add(({ const Value t175007[] = {f3_77034}; call(o_77027, undefined, t175007, uint32_t(1)); }), Value(0.9));
}
// function 101200
Value w12844(const Call& c) { (void)c;   const Value o_77027 = c.fn->held_()[0]; const Value e_77035 = c.fn->held_()[1];  Value f3_77038 = c[0]; 
return add(({ const Value t175010[] = {f3_77038}; call(o_77027, undefined, t175010, uint32_t(1)); }), e_77035);
}
// rnd2 103163
Value w13007(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_3271 = ({ double t176023 = G.seed_3271; double(i32(t176023) ^ i32(double(int32_t(u32(G.seed_3271) << (u32(13.0) & 31))))); }));
(void)(G.seed_3271 = ({ double t176024 = G.seed_3271; double(i32(t176024) ^ i32(double(u32(G.seed_3271) >> (u32(17.0) & 31)))); }));
(void)(G.seed_3271 = ({ double t176025 = G.seed_3271; double(i32(t176025) ^ i32(double(int32_t(u32(G.seed_3271) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_3271) >> (u32(0.0) & 31)) / 4294967296.0));
}
// mark 103345
Value w13022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_77784 = c[0]; Value x_77785 = c[1]; Value dark4_77786 = c[2]; Value kind3_77787 = c[3]; 
Value M7_77788 = get(self, NM(1283), SITE(115075));
if (((((less(n3_77784, Value(0.0), 3) && ({ Value t176131 = element(M7_77788, ((num(n3_77784) * 4.0) + 3.0)); equal(t176131, add(kind3_77787, Value(1.0))); })) && (std::fabs((num(element(M7_77788, ((num(n3_77784) * 4.0) + 2.0))) - num(dark4_77786))) < 0.12)) && less(x_77785, Value((num(element(M7_77788, ((num(n3_77784) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_77785) - num(element(M7_77788, ((num(n3_77784) * 4.0) + 1.0)))) < 6.0))) {
{
(void)({ double t176133 = ((num(n3_77784) * 4.0) + 1.0); ({ const double t176132 = Jmax(num(element(M7_77788, ((num(n3_77784) * 4.0) + 1.0))), num(x_77785)); put(M7_77788, Value(t176133), Value(t176132)); t176132; }); });
return n3_77784;
}
}
Value from3_77789 = (((less(n3_77784, Value(0.0), 3) && ({ Value t176134 = element(M7_77788, ((num(n3_77784) * 4.0) + 3.0)); equal(t176134, add(kind3_77787, Value(1.0))); })) && ((num(x_77785) - num(element(M7_77788, ((num(n3_77784) * 4.0) + 1.0)))) < 6.0)) ? element(M7_77788, ((num(n3_77784) * 4.0) + 1.0)) : Value((num(x_77785) - 0.12)));
(void)(n3_77784 = get(self, NM(29), SITE(115076)));
(void)({ const double t176136 = ({ Value t176135 = add(get(self, NM(29), SITE(115077)), Value(1.0)); Jmod(num(t176135), G.NM3_3279); }); set(self, NM(29), Value(t176136), SITE(115078)); t176136; });
(void)({ const Value t176137 = from3_77789; put(M7_77788, Value((num(n3_77784) * 4.0)), t176137); t176137; });
(void)({ const Value t176138 = x_77785; put(M7_77788, Value(((num(n3_77784) * 4.0) + 1.0)), t176138); t176138; });
(void)({ const Value t176139 = dark4_77786; put(M7_77788, Value(((num(n3_77784) * 4.0) + 2.0)), t176139); t176139; });
(void)({ double t176141 = ((num(n3_77784) * 4.0) + 3.0); ({ const Value t176140 = add(kind3_77787, Value(1.0)); put(M7_77788, Value(t176141), t176140); t176140; }); });
return n3_77784;
}
// japan 104165
Value w13047(const Call& c) { (void)c;     Value c2_77893 = c[0]; 
double mid6_77894 = (num(({ Value t176429 = get(c2_77893, NM(78), SITE(115220)); add(t176429, get(c2_77893, NM(65), SITE(115221))); })) / 2.0); Value l_77895 = Value(array());
if (truthy(get(get(c2_77893, NM(69), SITE(115222)), NM(1619), SITE(115223)))) {
(void)({ const Value t176430 = l_77895; ({ const Value t176431[] = {listed({Value(mid6_77894), Value(800.0), listed({Value(150.0), Value(350.0), Value(1.4)}), Value(function(w13048, "", 1, {Value(mid6_77894)}, 2))})}; invoke(t176430, NM(5), SITE(115224), t176431, uint32_t(1)); }); });
}
if (truthy(get(get(c2_77893, NM(69), SITE(115225)), NM(1629), SITE(115226)))) {
(void)({ const Value t176432 = l_77895; ({ const Value t176433[] = {listed({Value(mid6_77894), Value(1700.0), listed({Value(120.0), Value(660.0), Value(0.8)}), Value(function(w13049, "", 1, {Value(mid6_77894)}, 2))})}; invoke(t176432, NM(5), SITE(115227), t176433, uint32_t(1)); }); });
}
if (truthy(get(get(c2_77893, NM(69), SITE(115228)), NM(1630), SITE(115229)))) {
{
Value X_77898 = ({ Value t176435 = get(c2_77893, NM(78), SITE(115230)); add(t176435, Value((({ Value t176434 = get(c2_77893, NM(65), SITE(115231)); (num(t176434) - num(get(c2_77893, NM(78), SITE(115232)))); }) * 0.46))); });
(void)({ const Value t176436 = l_77895; ({ const Value t176437[] = {listed({X_77898, Value(880.0), listed({Value(1540.0), Value(140.0), Value(0.75)}), Value(function(w13050, "", 1, {X_77898}, 2)), Value(0.0)})}; invoke(t176436, NM(5), SITE(115233), t176437, uint32_t(1)); }); });
}
}
return l_77895;
}
// function 104418
Value w13064(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_77936 = c.fn->held_()[0];   
double w_77942 = 96.0; Value c2_77943 = ({ const Value t176560 = global(NM(31), SITE(115348)); ({ const Value t176561[] = {TX(310)}; invoke(t176560, NM(604), SITE(115349), t176561, uint32_t(1)); }); });
(void)({ const double t176562 = (G.FANS_3114 * w_77942); set(c2_77943, NM(51), Value(t176562), SITE(115350)); t176562; });
(void)({ const double t176563 = ((G.FRAMES_3115 * 2.0) * w_77942); set(c2_77943, NM(344), Value(t176563), SITE(115351)); t176563; });
(void)({ Value t176566 = ({ const Value t176564 = c2_77943; ({ const Value t176565[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t176564, NM(605), SITE(115352), t176565, uint32_t(2)); }); }); f3695(t176566, w_77942, Value(function(w13065, "", 1, {}, 2))); });
Value t_77944 = ({ const Value t176567 = gl_77936; ({ const Value t176568[] = {get(c2_77943, NM(51), SITE(115353)), get(c2_77943, NM(344), SITE(115354))}; invoke(t176567, NM(1302), SITE(115355), t176568, uint32_t(2)); }); });
(void)({ const Value t176569 = gl_77936; ({ const Value t176570[] = {t_77944, c2_77943}; invoke(t176569, NM(143), SITE(115356), t176570, uint32_t(2)); }); });
return t_77944;
}
// soft7 105809
Value w13321(const Call& c) { (void)c;     Value u_79366 = c[0]; 
(void)(u_79366 = Value(Jmax(0.0, Jmin(1.0, num(u_79366)))));
return Value(({ double t179357 = ({ Value t179356 = u_79366; (num(t179356) * num(u_79366)); }); (t179357 * (3.0 - (2.0 * num(u_79366)))); }));
}
// norm 107306
Value w13386(const Call& c) { (void)c;     Value v_79652 = c[0]; 
double g_79653 = num(({ const Value t180123 = ({ const Value t180121 = global(NM(39), SITE(118858)); ({ Arr* t180122 = array(1); spread(t180122, v_79652); const Value t180122r = invoke(t180121, NM(1688), SITE(118859), t180122->a, uint32_t(t180122->n)); keep(t180122); t180122r; }); }); truthy(t180123) ? t180123 : Value(1.0); }));
return ({ const Value t180124 = v_79652; ({ const Value t180125[] = {Value(function(w13387, "", 1, {Value(g_79653)}, 2))}; invoke(t180124, NM(41), SITE(118860), t180125, uint32_t(1)); }); });
}
// drv 107404
Value w13411(const Call& c) { (void)c;     Value P14_79759 = c[0]; Value q2_79760 = c[1]; 
return Value((equal(({ const Value t180280 = ({ const Value t180279 = get(get(P14_79759, NM(94), SITE(118909)), NM(91), SITE(118910)); truthy(t180279) ? t180279 : get(q2_79760, NM(91), SITE(118911)); }); truthy(t180280) ? t180280 : TX(35); }), TX(35)) ? (-1.0) : 1.0));
}
// back 107662
Value w13425(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79808 = c[0]; 
Value d_79809 = ({ const Value t180379[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan2_3415, undefined, t180379, uint32_t(7)); });
(void)({ const Value t180380 = P14_79808; ({ const Value t180381[] = {d_79809, Value(0.6), TX(2429), Value(0.8)}; invoke(t180380, NM(168), SITE(118940), t180381, uint32_t(4)); }); });
for (Walk t180382(listed({Value(80.0), Value(84.0), Value(88.0)})); t180382.next();) { Value y_79810 = t180382.now();
for (Walk t180383(listed({Value(6.0), Value(13.5), Value(21.0)})); t180383.next();) { Value x_79811 = t180383.now();
(void)({ const Value t180384 = P14_79808; ({ const Value t180385[] = {({ const Value t180386[] = {Value((num(x_79811) - 2.8)), y_79810, add(x_79811, Value(2.8)), add(y_79810, Value(1.5)), Value(0.7)}; call(G.bx_3413, undefined, t180386, uint32_t(5)); }), TX(1414), Value(0.75)}; invoke(t180384, NM(76), SITE(118941), t180385, uint32_t(3)); }); });
}
}
(void)({ const Value t180387 = P14_79808; ({ const Value t180388[] = {({ const Value t180389[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx_3413, undefined, t180389, uint32_t(5)); }), TX(1413)}; invoke(t180387, NM(166), SITE(118942), t180388, uint32_t(2)); }); });
(void)({ const Value t180390[] = {P14_79808, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(8321), Value(true), Value(3.6), TX(1413)}; call(G.lam_6156, undefined, t180390, uint32_t(6)); });
(void)({ const Value t180391 = P14_79808; ({ const Value t180392[] = {({ const Value t180393[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3413, undefined, t180393, uint32_t(5)); }), TX(1413)}; invoke(t180391, NM(76), SITE(118943), t180392, uint32_t(2)); }); });
return undefined;
}
// LOG 109586
Value w13572(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80134 = c[0]; Value x_80135 = c[1]; Value y_80136 = c[2]; Value r_80137 = c[3]; Value i_80138 = c[4]; 
Value c2_80139 = ({ Value t182466 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t182466, Jmod(num(i_80138), 3.0)); });
(void)({ const Value t182467 = P14_80134; ({ const Value t182468[] = {({ const Value t182469[] = {x_80135, y_80136, r_80137}; call(G.ov_3414, undefined, t182469, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t182467, NM(166), SITE(119517), t182468, uint32_t(2)); }); });
(void)({ const Value t182470 = P14_80134; ({ const Value t182471[] = {({ const Value t182472[] = {x_80135, y_80136, Value((num(r_80137) * 0.86))}; call(G.ov_3414, undefined, t182472, uint32_t(3)); }), c2_80139}; invoke(t182470, NM(166), SITE(119518), t182471, uint32_t(2)); }); });
for (Walk t182473(listed({Value(0.64), Value(0.42), Value(0.22)})); t182473.next();) { Value q2_80140 = t182473.now();
(void)({ const Value t182474 = P14_80134; ({ const Value t182475[] = {({ const Value t182476[] = {add(x_80135, Value((num(r_80137) * 0.06))), Value((num(y_80136) - (num(r_80137) * 0.05))), Value((num(r_80137) * num(q2_80140)))}; call(G.ov_3414, undefined, t182476, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t182474, NM(168), SITE(119519), t182475, uint32_t(4)); }); });
}
(void)({ const Value t182477 = P14_80134; ({ const Value t182478[] = {glue({TX(1625), ({ const Value t182479[] = {x_80135}; call(G.N4_3410, undefined, t182479, uint32_t(1)); }), TX(25), ({ const Value t182480[] = {y_80136}; call(G.N4_3410, undefined, t182480, uint32_t(1)); }), TX(2426), ({ const Value t182481[] = {add(x_80135, Value(({ double t182482 = (num(r_80137) * 0.7); (t182482 * std::cos((num(i_80138) * 2.1))); })))}; call(G.N4_3410, undefined, t182481, uint32_t(1)); }), TX(25), ({ const Value t182483[] = {add(y_80136, Value(({ double t182484 = (num(r_80137) * 0.7); (t182484 * std::sin((num(i_80138) * 2.1))); })))}; call(G.N4_3410, undefined, t182483, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t182477, NM(168), SITE(119520), t182478, uint32_t(4)); }); });
(void)({ const Value t182485 = P14_80134; ({ const Value t182486[] = {({ const Value t182487[] = {x_80135, y_80136, r_80137}; call(G.ov_3414, undefined, t182487, uint32_t(3)); }), Value((num(y_80136) - num(r_80137))), add(y_80136, r_80137), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)})})}; invoke(t182485, NM(201), SITE(119521), t182486, uint32_t(4)); }); });
return undefined;
}
// nose 110430
Value w13628(const Call& c) { (void)c; Value self = c.self;    Value P14_80291 = c[0]; 
(void)({ Value t183231 = get(self, NM(64), SITE(119759)); f4335(P14_80291, t183231, get(self, NM(2473), SITE(119760))); });
return undefined;
}
// tyre 110984
Value w13677(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80393 = c[0]; Value r_80394 = c[1]; Value w_80395 = c[2]; Value t183880 = c[3]; if (t183880.undef()) t183880 = Value(0.0); Value y_80396 = t183880; 
Value d_80397 = ({ const Value t183881[] = {Value(((-num(w_80395)) / 2.0)), y_80396, Value((num(w_80395) / 2.0)), add(y_80396, Value((2.0 * num(r_80394)))), Value((num(w_80395) * 0.45))}; call(G.bx_3413, undefined, t183881, uint32_t(5)); });
(void)({ const Value t183882 = P14_80393; ({ const Value t183883[] = {d_80397, TX(2468)}; invoke(t183882, NM(166), SITE(119964), t183883, uint32_t(2)); }); });
(void)({ const Value t183884 = P14_80393; ({ const Value t183885[] = {d_80397, Value(((-num(w_80395)) / 2.0)), Value((num(w_80395) / 2.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t183884, NM(1752), SITE(119965), t183885, uint32_t(4)); }); });
if (less(w_80395, Value(8.0), 1)) {
{ double i_80398 = 1.0;
for (; (i_80398 < 9.0); (i_80398 = (i_80398 + 1.0))) {
(void)({ const Value t183887 = P14_80393; ({ const Value t183888[] = {glue({TX(1625), Value((num(w_80395) * 0.12)), TX(25), add(y_80396, Value((({ double t183889 = (num(r_80394) * 2.0); (t183889 * i_80398); }) / 9.0))), TX(2426), Value((num(w_80395) * 0.42)), TX(25), add(add(y_80396, Value((({ double t183890 = (num(r_80394) * 2.0); (t183890 * i_80398); }) / 9.0))), Value(4.0))}), Value(0.8), TX(1414), Value(0.7)}; invoke(t183887, NM(1753), SITE(119966), t183888, uint32_t(4)); }); });
} }
}
return undefined;
}
// back 111660
Value w13717(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80535 = c[0]; 
(void)f4360(P14_80535, undefined);
(void)({ const Value t184834[] = {P14_80535, TX(23), ({ const Value t184835[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3413, undefined, t184835, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184834, uint32_t(3)); });
(void)({ const Value t184836[] = {P14_80535, TX(1838), ({ const Value t184837[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3413, undefined, t184837, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184836, uint32_t(3)); });
(void)({ const Value t184838 = P14_80535; ({ const Value t184839[] = {TX(1411), ({ const Value t184840[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx_3413, undefined, t184840, uint32_t(5)); })}; invoke(t184838, NM(225), SITE(120298), t184839, uint32_t(2)); }); });
return undefined;
}
// g 111918
Value f13741(Value P14_80586, Value e_80588, Value back4_80587) { Globals& G = *now_; 
(void)({ const Value t185084 = P14_80586; ({ const Value t185085[] = {e_80588, (truthy(back4_80587) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t185084, NM(166), SITE(120368), t185085, uint32_t(2)); }); });
(void)({ const Value t185086 = P14_80586; ({ const Value t185087[] = {e_80588, Value(183.0), Value(245.0), (truthy(back4_80587) ? listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.1)})}) : listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1557), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.4)})}))}; invoke(t185086, NM(201), SITE(120369), t185087, uint32_t(4)); }); });
for (Walk t185088(listed({Value(0.7), Value(0.4)})); t185088.next();) { Value q2_80590 = t185088.now();
(void)({ const Value t185089 = P14_80586; ({ const Value t185090[] = {({ const Value t185091[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_80590))), Value((31.0 * num(q2_80590)))}; call(G.ov_3414, undefined, t185091, uint32_t(4)); }), Value(0.4), TX(1414), Value(0.4)}; invoke(t185089, NM(168), SITE(120370), t185090, uint32_t(4)); }); });
}
{ double i_80591 = 0.0;
for (; (i_80591 < 6.0); (i_80591 = (i_80591 + 1.0))) {
(void)({ const Value t185093 = P14_80586; ({ const Value t185094[] = {glue({TX(8620), ({ const Value t185095[] = {Value(((-50.0) + (33.0 * std::cos((i_80591 * 1.047)))))}; call(G.N4_3410, undefined, t185095, uint32_t(1)); }), TX(25), ({ const Value t185096[] = {Value((214.0 + (31.0 * std::sin((i_80591 * 1.047)))))}; call(G.N4_3410, undefined, t185096, uint32_t(1)); })}), Value(0.4), TX(1414), Value(0.4)}; invoke(t185093, NM(168), SITE(120371), t185094, uint32_t(4)); }); });
} }
(void)({ const Value t185097 = P14_80586; ({ const Value t185098[] = {e_80588, Value(0.8), TX(1414), Value(0.7)}; invoke(t185097, NM(168), SITE(120372), t185098, uint32_t(4)); }); });
return undefined;
}
// back 112017
Value w13750(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80605 = c[0]; 
Value d_80606 = ({ const Value t185186[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t185186, uint32_t(7)); });
(void)({ const Value t185187 = P14_80605; ({ const Value t185188[] = {d_80606, Value(0.8), TX(2429), Value(0.8)}; invoke(t185187, NM(168), SITE(120395), t185188, uint32_t(4)); }); });
(void)({ const Value t185189 = P14_80605; ({ const Value t185190[] = {d_80606, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t185189, NM(201), SITE(120396), t185190, uint32_t(4)); }); });
for (Walk t185191(listed({Value(100.0), Value(136.0)})); t185191.next();) { Value y_80608 = t185191.now();
(void)({ const Value t185192 = P14_80605; ({ const Value t185193[] = {glue({TX(8624), y_80608, TX(8625), y_80608}), Value(1.2), TX(2429), Value(0.7)}; invoke(t185192, NM(168), SITE(120397), t185193, uint32_t(4)); }); });
}
(void)({ const Value t185194 = P14_80605; ({ const Value t185195[] = {({ const Value t185196[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx_3413, undefined, t185196, uint32_t(5)); }), TX(2434)}; invoke(t185194, NM(166), SITE(120398), t185195, uint32_t(2)); }); });
(void)({ const Value t185197 = P14_80605; ({ const Value t185198[] = {({ const Value t185199[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx_3413, undefined, t185199, uint32_t(5)); }), TX(2479)}; invoke(t185197, NM(76), SITE(120399), t185198, uint32_t(2)); }); });
Value h4_80607 = TX(8626);
(void)({ const Value t185200 = P14_80605; ({ const Value t185201[] = {h4_80607, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t185200, NM(168), SITE(120400), t185201, uint32_t(4)); }); });
(void)({ const Value t185202 = P14_80605; ({ const Value t185203[] = {h4_80607, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t185202, NM(168), SITE(120401), t185203, uint32_t(4)); }); });
(void)({ const Value t185204[] = {P14_80605, TX(23), ({ const Value t185205[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx_3413, undefined, t185205, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185204, uint32_t(3)); });
(void)({ const Value t185206[] = {P14_80605, TX(1838), ({ const Value t185207[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx_3413, undefined, t185207, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185206, uint32_t(3)); });
(void)({ const Value t185208[] = {P14_80605, ({ const Value t185209[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx_3413, undefined, t185209, uint32_t(4)); }), Value(function(w13751, "", 0, {P14_80605}, 2))}; call(G.inside9_3420, undefined, t185208, uint32_t(3)); });
(void)({ const Value t185210 = P14_80605; ({ const Value t185211[] = {({ const Value t185212[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan2_3415, undefined, t185212, uint32_t(5)); }), TX(2434)}; invoke(t185210, NM(166), SITE(120402), t185211, uint32_t(2)); }); });
(void)({ const Value t185213[] = {P14_80605, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents_3476, undefined, t185213, uint32_t(6)); });
(void)f4364(P14_80605);
return undefined;
}
// lid 112064
Value w13755(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80613 = c[0]; 
(void)({ const Value t185236 = P14_80613; ({ const Value t185237[] = {({ const Value t185238[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3413, undefined, t185238, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t185236, NM(166), SITE(120409), t185237, uint32_t(3)); }); });
return undefined;
}
// function 112299
Value w13779(const Call& c) { (void)c;   const Value P14_80656 = c.fn->held_()[0];   
return f4348(P14_80656, 124.0, 138.0, 112.0);
}
// at14 114539
Value f13864(Value i_81236, Value shut3_81230, Value a2_81229, Value n3_81231) { 
return (truthy(shut3_81230) ? element(a2_81229, Jmod(num(add(i_81236, n3_81231)), num(n3_81231))) : element(a2_81229, Jmax(0.0, Jmin((num(n3_81231) - 1.0), num(i_81236)))));
}
// D9 114539
double f13865(Value p_81237, Value q2_81238) { 
return ({ const double t190030 = ({ double t190029 = ({ Value t190027 = element(p_81237, 0.0); (num(t190027) - num(element(q2_81238, 0.0))); }); Jhypot(t190029, ({ Value t190028 = element(p_81237, 1.0); (num(t190028) - num(element(q2_81238, 1.0))); })); }); truthy(t190030) ? t190030 : 0.000001; });
}
// rim2 114599
Value w13884(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81318 = c[0]; Value r_81319 = c[1]; Value w_81320 = c[2]; Value col_81321 = c[3]; Value t190104 = c[4]; if (t190104.undef()) t190104 = Value(1.0); Value a2_81322 = t190104; 
Value e_81323 = ({ const Value t190105[] = {Value(0.0), Value(0.0), r_81319}; call(G.ov2_3571, undefined, t190105, uint32_t(3)); });
(void)({ const Value t190106 = P14_81318; ({ const Value t190107[] = {e_81323, w_81320, col_81321, Value(1.0)}; invoke(t190106, NM(168), SITE(122069), t190107, uint32_t(4)); }); });
(void)({ const Value t190108 = P14_81318; ({ const Value t190109[] = {e_81323, Value((num(w_81320) * 0.5)), TX(1557), Value((0.035 * num(a2_81322)))}; invoke(t190108, NM(168), SITE(122070), t190109, uint32_t(4)); }); });
(void)({ const Value t190110 = P14_81318; ({ const Value t190111[] = {glue({TX(1625), ({ const Value t190112[] = {Value(((-num(r_81319)) * 0.94))}; call(G.R_3563, undefined, t190112, uint32_t(1)); }), TX(25), ({ const Value t190113[] = {Value((num(r_81319) * 0.42))}; call(G.R_3563, undefined, t190113, uint32_t(1)); }), TX(9543), Value((num(r_81319) * 1.03)), TX(25), Value((num(r_81319) * 1.03)), TX(6227), ({ const Value t190114[] = {Value((num(r_81319) * 0.94))}; call(G.R_3563, undefined, t190114, uint32_t(1)); }), TX(25), ({ const Value t190115[] = {Value((num(r_81319) * 0.42))}; call(G.R_3563, undefined, t190115, uint32_t(1)); })}), Value((num(w_81320) * 0.22)), TX(1557), Value((0.2 * num(a2_81322)))}; invoke(t190110, NM(168), SITE(122071), t190111, uint32_t(4)); }); });
(void)({ const Value t190116 = P14_81318; ({ const Value t190117[] = {({ const Value t190118[] = {Value(0.0), Value(0.0), Value((num(r_81319) - (num(w_81320) / 2.0)))}; call(G.ov2_3571, undefined, t190118, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.55)}; invoke(t190116, NM(168), SITE(122072), t190117, uint32_t(4)); }); });
(void)({ const Value t190119 = P14_81318; ({ const Value t190120[] = {({ const Value t190121[] = {Value(0.0), Value(0.0), add(r_81319, Value((num(w_81320) / 2.0)))}; call(G.ov2_3571, undefined, t190121, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.55)}; invoke(t190119, NM(168), SITE(122073), t190120, uint32_t(4)); }); });
return undefined;
}
// bonnet 115879
Value w13935(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81598 = c[0]; 
(void)({ const Value t192827[] = {P14_81598, get(get(P14_81598, NM(94), SITE(122980)), NM(1037), SITE(122981)), Value(function(w13936, "", 0, {P14_81598}, 2))}; call(G.dress5_3577, undefined, t192827, uint32_t(3)); });
return undefined;
}
// rear 116766
Value w13967(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81756 = c[0]; 
(void)({ const Value t194553 = P14_81756; ({ const Value t194554[] = {TX(10385), Value(1.2), TX(1414), Value(1.0)}; invoke(t194553, NM(1753), SITE(123552), t194554, uint32_t(4)); }); });
(void)({ const Value t194555 = P14_81756; ({ const Value t194556[] = {({ const Value t194557[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3571, undefined, t194557, uint32_t(4)); }), TX(1414)}; invoke(t194555, NM(76), SITE(123553), t194556, uint32_t(2)); }); });
(void)({ const Value t194558 = P14_81756; ({ const Value t194559[] = {({ const Value t194560[] = {Value(38.6), Value(111.6), Value(5.3), Value(3.2)}; call(G.ov2_3571, undefined, t194560, uint32_t(4)); }), Value(108.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t194558, NM(1754), SITE(123554), t194559, uint32_t(4)); }); });
(void)({ const Value t194561[] = {P14_81756, ({ const Value t194562[] = {TX(10386)}; call(G.run4_3570, undefined, t194562, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_3593, undefined, t194561, uint32_t(5)); });
(void)({ const Value t194563[] = {P14_81756, TX(10387), Value(3.4), TX(1414), Value(0.1)}; call(G.tube6_3593, undefined, t194563, uint32_t(5)); });
(void)({ const Value t194564 = P14_81756; ({ const Value t194565[] = {({ const Value t194566[] = {TX(10388)}; call(G.half2_3567, undefined, t194566, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t194564, NM(166), SITE(123555), t194565, uint32_t(2)); }); });
(void)({ const Value t194567 = P14_81756; ({ const Value t194568[] = {({ const Value t194569[] = {TX(10389)}; call(G.half2_3567, undefined, t194569, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t194567, NM(166), SITE(123556), t194568, uint32_t(2)); }); });
(void)({ const Value t194570[] = {P14_81756, listed({listed({Value(34.0), Value(102.8), Value(4.2)}), listed({Value(36.4), Value(102.0), Value(4.0)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t194570, uint32_t(3)); });
(void)({ const Value t194571[] = {P14_81756, listed({listed({Value(20.0), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.6)}), listed({Value(34.6), Value(104.0), Value(4.0)})})}; call(G.limb4_3585, undefined, t194571, uint32_t(2)); });
(void)({ const Value t194572[] = {P14_81756, listed({listed({Value(11.0), Value(93.0), Value(10.0)}), listed({Value(23.0), Value(87.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.4), Value(51.0), Value(4.8)})})}; call(G.limb4_3585, undefined, t194572, uint32_t(2)); });
(void)({ const Value t194573[] = {P14_81756, listed({listed({Value(20.2), Value(50.0), Value(4.6)}), listed({Value(20.4), Value(43.6), Value(4.6)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t194573, uint32_t(3)); });
(void)({ const Value t194574[] = {P14_81756, Value(138.0)}; call(G.hat2_3588, undefined, t194574, uint32_t(2)); });
(void)({ const Value t194575[] = {P14_81756, ({ const Value t194576[] = {TX(10390)}; call(G.half2_3567, undefined, t194576, uint32_t(1)); }), Value(87.0), Value(131.0)}; call(G.back3_3586, undefined, t194575, uint32_t(4)); });
(void)({ const Value t194577 = P14_81756; ({ const Value t194578[] = {({ const Value t194579[] = {TX(10391)}; call(G.shut_3569, undefined, t194579, uint32_t(1)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t194577, NM(76), SITE(123557), t194578, uint32_t(2)); }); });
(void)({ const Value t194580 = P14_81756; ({ const Value t194581[] = {({ const Value t194582[] = {TX(10391)}; call(G.shut_3569, undefined, t194582, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t194580, NM(1753), SITE(123558), t194581, uint32_t(4)); }); });
Value e_81757 = ({ const Value t194583[] = {TX(10392)}; call(G.shut_3569, undefined, t194583, uint32_t(1)); });
(void)({ const Value t194584 = P14_81756; ({ const Value t194585[] = {e_81757, TX(2447)}; invoke(t194584, NM(166), SITE(123559), t194585, uint32_t(2)); }); });
(void)({ const Value t194586 = P14_81756; ({ const Value t194587[] = {e_81757, Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t194586, NM(201), SITE(123560), t194587, uint32_t(4)); }); });
(void)({ const Value t194588 = P14_81756; ({ const Value t194589[] = {e_81757, Value(0.4), TX(1414), Value(0.7)}; invoke(t194588, NM(168), SITE(123561), t194589, uint32_t(4)); }); });
(void)({ const Value t194590 = P14_81756; ({ const Value t194591[] = {({ const Value t194592[] = {Value(17.0), Value(37.4), Value(4.2)}; call(G.ov2_3571, undefined, t194592, uint32_t(3)); }), TX(1414)}; invoke(t194590, NM(166), SITE(123562), t194591, uint32_t(2)); }); });
(void)({ const Value t194593 = P14_81756; ({ const Value t194594[] = {({ const Value t194595[] = {Value(17.0), Value(37.4), Value(3.2)}; call(G.ov2_3571, undefined, t194595, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t194593, NM(166), SITE(123563), t194594, uint32_t(2)); }); });
(void)({ const Value t194596 = P14_81756; ({ const Value t194597[] = {({ const Value t194598[] = {Value(17.0), Value(37.4), Value(2.3)}; call(G.ov2_3571, undefined, t194598, uint32_t(3)); }), TX(1414)}; invoke(t194596, NM(166), SITE(123564), t194597, uint32_t(2)); }); });
(void)({ const Value t194599 = P14_81756; ({ const Value t194600[] = {({ const Value t194601[] = {TX(10393)}; call(G.half2_3567, undefined, t194601, uint32_t(1)); }), TX(1414)}; invoke(t194599, NM(166), SITE(123565), t194600, uint32_t(2)); }); });
(void)({ const Value t194602 = P14_81756; ({ const Value t194603[] = {({ const Value t194604[] = {TX(10394)}; call(G.shut_3569, undefined, t194604, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t194602, NM(76), SITE(123566), t194603, uint32_t(2)); }); });
(void)({ const Value t194605 = P14_81756; ({ const Value t194606[] = {({ const Value t194607[] = {TX(10394)}; call(G.shut_3569, undefined, t194607, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t194605, NM(1753), SITE(123567), t194606, uint32_t(4)); }); });
(void)({ const Value t194608 = P14_81756; ({ const Value t194609[] = {({ const Value t194610[] = {Value(13.6), Value(31.8), Value(2.2)}; call(G.ov2_3571, undefined, t194610, uint32_t(3)); }), TX(2447)}; invoke(t194608, NM(76), SITE(123568), t194609, uint32_t(2)); }); });
(void)({ const Value t194611 = P14_81756; ({ const Value t194612[] = {({ const Value t194613[] = {Value((-11.8)), Value(21.6), Value(1.7), Value(20.0), Value(0.8)}; call(G.box6_3572, undefined, t194613, uint32_t(5)); }), TX(2447)}; invoke(t194611, NM(166), SITE(123569), t194612, uint32_t(2)); }); });
(void)({ const Value t194614[] = {P14_81756, Value(31.65), Value(18.0)}; call(G.tread_3592, undefined, t194614, uint32_t(3)); });
(void)({ const Value t194615 = P14_81756; ({ const Value t194616[] = {({ const Value t194617[] = {TX(10395)}; call(G.half2_3567, undefined, t194617, uint32_t(1)); }), TX(1414)}; invoke(t194615, NM(166), SITE(123570), t194616, uint32_t(2)); }); });
(void)({ const Value t194618 = P14_81756; ({ const Value t194619[] = {TX(10396), Value(1.3), TX(1414), Value(1.0)}; invoke(t194618, NM(1753), SITE(123571), t194619, uint32_t(4)); }); });
(void)({ const Value t194620 = P14_81756; ({ const Value t194621[] = {({ const Value t194622[] = {Value(12.6), Value(81.4), Value(3.3), Value(1.9)}; call(G.ov2_3571, undefined, t194622, uint32_t(4)); }), TX(1414)}; invoke(t194620, NM(76), SITE(123572), t194621, uint32_t(2)); }); });
(void)({ const Value t194623 = P14_81756; ({ const Value t194624[] = {TX(1838), ({ const Value t194625[] = {Value(12.8), Value(81.4), Value(2.7), Value(1.4)}; call(G.ov2_3571, undefined, t194625, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t194623, NM(225), SITE(123573), t194624, uint32_t(3)); }); });
(void)({ const Value t194626 = P14_81756; ({ const Value t194627[] = {Value(0.0), Value(69.0), Value(20.0), Value(14.0)}; invoke(t194626, NM(547), SITE(123574), t194627, uint32_t(4)); }); });
(void)({ const Value t194628 = P14_81756; ({ const Value t194629[] = {({ const Value t194630[] = {TX(10397)}; call(G.half2_3567, undefined, t194630, uint32_t(1)); }), TX(10232)}; invoke(t194628, NM(166), SITE(123575), t194629, uint32_t(2)); }); });
Value t_81758 = ({ const Value t194631[] = {TX(10398)}; call(G.half2_3567, undefined, t194631, uint32_t(1)); });
(void)({ const Value t194632 = P14_81756; ({ const Value t194633[] = {t_81758}; invoke(t194632, NM(166), SITE(123576), t194633, uint32_t(1)); }); });
(void)({ const Value t194634 = P14_81756; ({ const Value t194635[] = {t_81758, Value(89.6), Value(100.8), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.5), TX(1748), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.8)})})}; invoke(t194634, NM(201), SITE(123577), t194635, uint32_t(4)); }); });
(void)({ const Value t194636 = P14_81756; ({ const Value t194637[] = {t_81758, Value(0.4), TX(2429), Value(0.7)}; invoke(t194636, NM(168), SITE(123578), t194637, uint32_t(4)); }); });
(void)({ const Value t194638 = P14_81756; ({ const Value t194639[] = {({ const Value t194640[] = {TX(10399)}; call(G.half2_3567, undefined, t194640, uint32_t(1)); }), TX(1414)}; invoke(t194638, NM(166), SITE(123579), t194639, uint32_t(2)); }); });
(void)({ const Value t194641 = P14_81756; ({ const Value t194642[] = {TX(23), ({ const Value t194643[] = {TX(10400)}; call(G.shut_3569, undefined, t194643, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t194641, NM(225), SITE(123580), t194642, uint32_t(3)); }); });
return undefined;
}
// band4 116962
Value w13980(const Call& c) { (void)c;     Value P14_81822 = c[0]; Value d_81823 = c[1]; Value y02_81824 = c[2]; Value ym_81825 = c[3]; Value y12_81826 = c[4]; Value col_81827 = c[5]; Value a2_81828 = c[6]; 
return ({ const Value t194887 = P14_81822; ({ const Value t194888[] = {d_81823, y02_81824, y12_81826, listed({listed({Value(0.0), col_81827, Value(0.0)}), listed({Value(({ double t194889 = (num(ym_81825) - num(y02_81824)); (t194889 / (num(y12_81826) - num(y02_81824))); })), col_81827, a2_81828}), listed({Value(1.0), col_81827, Value(0.0)})})}; invoke(t194887, NM(201), SITE(123668), t194888, uint32_t(4)); }); });
}
// dash 117617
Value w14006(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81975 = c[0]; 
(void)({ const Value t195923 = P14_81975; ({ const Value t195924[] = {TX(10681), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t195923, NM(166), SITE(124089), t195924, uint32_t(2)); }); });
(void)({ const Value t195925 = P14_81975; ({ const Value t195926[] = {TX(10682), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t195925, NM(201), SITE(124090), t195926, uint32_t(4)); }); });
(void)({ const Value t195927 = P14_81975; ({ const Value t195928[] = {TX(10683), TX(1414)}; invoke(t195927, NM(166), SITE(124091), t195928, uint32_t(2)); }); });
(void)({ const Value t195929 = P14_81975; ({ const Value t195930[] = {TX(10684), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t195929, NM(168), SITE(124092), t195930, uint32_t(4)); }); });
(void)({ const Value t195931[] = {P14_81975, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(2466)}; call(G.slats2_3647, undefined, t195931, uint32_t(7)); });
(void)({ const Value t195932 = P14_81975; ({ const Value t195933[] = {({ const Value t195934[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box7_3621, undefined, t195934, uint32_t(5)); }), TX(1414)}; invoke(t195932, NM(166), SITE(124093), t195933, uint32_t(2)); }); });
(void)({ const Value t195935 = P14_81975; ({ const Value t195936[] = {({ const Value t195937[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3620, undefined, t195937, uint32_t(3)); }), TX(2434)}; invoke(t195935, NM(166), SITE(124094), t195936, uint32_t(2)); }); });
(void)({ const Value t195938 = P14_81975; ({ const Value t195939[] = {({ const Value t195940[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3620, undefined, t195940, uint32_t(3)); }), Value(0.5), TX(2466), Value(0.8)}; invoke(t195938, NM(168), SITE(124095), t195939, uint32_t(4)); }); });
(void)({ const Value t195941 = P14_81975; ({ const Value t195942[] = {TX(10685), Value(0.7), TX(2466), Value(0.9)}; invoke(t195941, NM(168), SITE(124096), t195942, uint32_t(4)); }); });
(void)({ const Value t195943 = P14_81975; ({ const Value t195944[] = {TX(10686), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t195943, NM(166), SITE(124097), t195944, uint32_t(2)); }); });
(void)({ const Value t195945[] = {P14_81975, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2466)}; call(G.slats2_3647, undefined, t195945, uint32_t(7)); });
(void)({ const Value t195946[] = {P14_81975, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2466)}; call(G.slats2_3647, undefined, t195946, uint32_t(7)); });
(void)({ const Value t195947 = P14_81975; ({ const Value t195948[] = {TX(10687), TX(22)}; invoke(t195947, NM(166), SITE(124098), t195948, uint32_t(2)); }); });
(void)({ const Value t195949 = P14_81975; ({ const Value t195950[] = {({ const Value t195951[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box7_3621, undefined, t195951, uint32_t(5)); }), TX(1414)}; invoke(t195949, NM(166), SITE(124099), t195950, uint32_t(2)); }); });
(void)({ const Value t195952 = P14_81975; ({ const Value t195953[] = {({ const Value t195954[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box7_3621, undefined, t195954, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t195952, NM(201), SITE(124100), t195953, uint32_t(4)); }); });
for (Walk t195955(listed({Value(28.6), Value(51.4)})); t195955.next();) { Value x_81976 = t195955.now();
(void)({ const Value t195956 = P14_81975; ({ const Value t195957[] = {({ const Value t195958[] = {x_81976, Value((-40.0)), Value(1.3)}; call(G.ell_3620, undefined, t195958, uint32_t(3)); }), TX(2466), Value(0.9)}; invoke(t195956, NM(166), SITE(124101), t195957, uint32_t(3)); }); });
}
for (Walk t195959(listed({Value(30.6), Value(40.0), Value(49.4)})); t195959.next();) { Value x_81977 = t195959.now();
{
(void)({ const Value t195960 = P14_81975; ({ const Value t195961[] = {({ const Value t195962[] = {x_81977, Value((-47.4)), Value(2.8)}; call(G.ell_3620, undefined, t195962, uint32_t(3)); }), TX(1414)}; invoke(t195960, NM(166), SITE(124102), t195961, uint32_t(2)); }); });
(void)({ const Value t195963 = P14_81975; ({ const Value t195964[] = {({ const Value t195965[] = {x_81977, Value((-47.4)), Value(2.8)}; call(G.ell_3620, undefined, t195965, uint32_t(3)); }), Value(0.5), TX(2466), Value(0.8)}; invoke(t195963, NM(168), SITE(124103), t195964, uint32_t(4)); }); });
}
}
(void)({ const Value t195966 = P14_81975; ({ const Value t195967[] = {TX(10688), TX(1414)}; invoke(t195966, NM(166), SITE(124104), t195967, uint32_t(2)); }); });
(void)({ const Value t195968 = P14_81975; ({ const Value t195969[] = {TX(10689), Value(0.6), TX(2466), Value(0.7)}; invoke(t195968, NM(168), SITE(124105), t195969, uint32_t(4)); }); });
(void)({ const Value t195970[] = {P14_81975, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(2466)}; call(G.slats2_3647, undefined, t195970, uint32_t(7)); });
(void)({ const Value t195971 = P14_81975; ({ const Value t195972[] = {TX(10690), Value(0.35), TX(1414), Value(0.7)}; invoke(t195971, NM(168), SITE(124106), t195972, uint32_t(4)); }); });
(void)({ const Value t195973[] = {P14_81975, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror7_3626, undefined, t195973, uint32_t(5)); });
return undefined;
}
// function 118101
Value w14025(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_82070 = c.fn->held_()[0];  const Value t196800 = listOf(c[0]); Value c2_82072 = element(t196800, 0.0); Value x_82073 = element(t196800, 1.0); Value i_82074 = c[1]; 
(void)({ const Value t196801 = P14_82070; ({ const Value t196802[] = {glue({TX(1625), x_82073, TX(10857)}), Value(0.5), TX(2448), Value(0.7)}; invoke(t196801, NM(168), SITE(124432), t196802, uint32_t(4)); }); });
(void)({ const Value t196803 = P14_82070; ({ const Value t196804[] = {({ const Value t196805[] = {x_82073, Value(((-22.2) - (Jmod(num(i_82074), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box7_3621, undefined, t196805, uint32_t(5)); }), c2_82072}; invoke(t196803, NM(166), SITE(124433), t196804, uint32_t(2)); }); });
return undefined;
}
// draw 124116
Value w14292(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83818 = c[0]; Value L2_83819 = c[1]; Value X_83820 = c[2]; 
const Value t207680 = listOf(({ const Value t207679[] = {P14_83818, L2_83819, X_83820, made(SHAPE(1962), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap2_3732, undefined, t207679, uint32_t(4)); })); Value x_83821 = element(t207680, 0.0); Value y_83822 = element(t207680, 1.0);
(void)({ const Value t207681[] = {P14_83818, ({ const Value t207682[] = {Value((num(x_83821) * 1.1)), Value(0.0), Value((num(x_83821) * 0.92)), y_83822, Value(3.0)}; call(G.between4_3742, undefined, t207682, uint32_t(5)); }), Value(0.0), y_83822, Value(0.07)}; call(G.raise_3735, undefined, t207681, uint32_t(5)); });
(void)({ const Value t207683[] = {P14_83818, ({ const Value t207684[] = {Value((num(x_83821) * 1.4)), Value(0.0), Value((num(x_83821) * 1.34)), y_83822, Value(5.0)}; call(G.two5_3740, undefined, t207684, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_3734, undefined, t207683, uint32_t(4)); });
(void)({ const Value t207685[] = {P14_83818, Value((num(x_83821) * 1.42)), Value((num(x_83821) * 1.4)), Value(0.0), add(L2_83819, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(1959), {Value(5.0)})}; call(G.wing2_3730, undefined, t207685, uint32_t(8)); });
(void)({ const Value t207686[] = {P14_83818, Value((num(x_83821) * 0.62)), Value((num(x_83821) * 0.42)), Value(0.0), Value((num(L2_83819) * 0.32)), Value((-5.0)), Value(8.0), made(SHAPE(1969), {Value(14.0)})}; call(G.swell_3729, undefined, t207686, uint32_t(8)); });
Value D9_83823 = glue({TX(1625), ({ const Value t207687[] = {Value(((-num(x_83821)) * 0.6))}; call(G.N5_3728, undefined, t207687, uint32_t(1)); }), TX(12851), ({ const Value t207688[] = {Value(((-num(x_83821)) * 0.445))}; call(G.N5_3728, undefined, t207688, uint32_t(1)); }), TX(25), ({ const Value t207689[] = {Value((num(L2_83819) * 0.258))}; call(G.N5_3728, undefined, t207689, uint32_t(1)); }), TX(8303), ({ const Value t207690[] = {Value(((-num(x_83821)) * 0.42))}; call(G.N5_3728, undefined, t207690, uint32_t(1)); }), TX(25), ({ const Value t207691[] = {Value((num(L2_83819) * 0.3))}; call(G.N5_3728, undefined, t207691, uint32_t(1)); }), TX(190), ({ const Value t207692[] = {Value(((-num(x_83821)) * 0.34))}; call(G.N5_3728, undefined, t207692, uint32_t(1)); }), TX(25), ({ const Value t207693[] = {Value((num(L2_83819) * 0.305))}; call(G.N5_3728, undefined, t207693, uint32_t(1)); }), TX(2444), ({ const Value t207694[] = {Value((num(L2_83819) * 0.324))}; call(G.N5_3728, undefined, t207694, uint32_t(1)); }), TX(190), ({ const Value t207695[] = {Value((num(x_83821) * 0.34))}; call(G.N5_3728, undefined, t207695, uint32_t(1)); }), TX(25), ({ const Value t207696[] = {Value((num(L2_83819) * 0.305))}; call(G.N5_3728, undefined, t207696, uint32_t(1)); }), TX(8303), ({ const Value t207697[] = {Value((num(x_83821) * 0.42))}; call(G.N5_3728, undefined, t207697, uint32_t(1)); }), TX(25), ({ const Value t207698[] = {Value((num(L2_83819) * 0.3))}; call(G.N5_3728, undefined, t207698, uint32_t(1)); }), TX(190), ({ const Value t207699[] = {Value((num(x_83821) * 0.445))}; call(G.N5_3728, undefined, t207699, uint32_t(1)); }), TX(25), ({ const Value t207700[] = {Value((num(L2_83819) * 0.258))}; call(G.N5_3728, undefined, t207700, uint32_t(1)); }), TX(2426), ({ const Value t207701[] = {Value((num(x_83821) * 0.6))}; call(G.N5_3728, undefined, t207701, uint32_t(1)); }), TX(12852)});
(void)({ const Value t207702 = P14_83818; ({ const Value t207703[] = {add(D9_83823, TX(2427)), Value(3.0), Value((num(L2_83819) * 0.32)), listed({listed({Value(0.0), TX(1414), Value(0.85)}), listed({Value(0.35), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.04)})})}; invoke(t207702, NM(201), SITE(128384), t207703, uint32_t(4)); }); });
(void)({ const Value t207704 = P14_83818; ({ const Value t207705[] = {D9_83823, Value(0.5), TX(1414), Value(0.7)}; invoke(t207704, NM(168), SITE(128385), t207705, uint32_t(4)); }); });
return undefined;
}
// specOf 124649
Value w14380(const Call& c) { (void)c;     Value o_84206 = c[0]; Value land_84207 = c[1]; 
return (truthy(get(o_84206, NM(1377), SITE(128617))) ? listed({glue({TX(1423), get(o_84206, NM(117), SITE(128600)), TX(103), Value(Jmod(num(({ const Value t208390 = get(o_84206, NM(1), SITE(128601)); truthy(t208390) ? t208390 : Value(0.0); })), 60.0))}), made(SHAPE(1978), {get(o_84206, NM(117), SITE(128602)), Value(Jmod(num(({ const Value t208391 = get(o_84206, NM(1), SITE(128603)); truthy(t208391) ? t208391 : Value(0.0); })), 60.0))})}) : listed({({ const Value t208396 = listed({get(o_84206, NM(117), SITE(128604)), ({ const Value t208392 = get(o_84206, NM(530), SITE(128605)); truthy(t208392) ? t208392 : TX(26); }), get(o_84206, NM(237), SITE(128606)), ({ const Value t208393 = get(o_84206, NM(914), SITE(128607)); truthy(t208393) ? t208393 : TX(26); }), ({ const Value t208394 = get(o_84206, NM(538), SITE(128608)); truthy(t208394) ? t208394 : TX(26); }), ({ const Value t208395 = get(o_84206, NM(542), SITE(128609)); truthy(t208395) ? t208395 : TX(26); })}); ({ const Value t208397[] = {TX(477)}; invoke(t208396, NM(42), SITE(128610), t208397, uint32_t(1)); }); }), made(SHAPE(1979), {get(o_84206, NM(117), SITE(128611)), get(o_84206, NM(530), SITE(128612)), get(o_84206, NM(237), SITE(128613)), get(o_84206, NM(914), SITE(128614)), get(o_84206, NM(538), SITE(128615)), get(o_84206, NM(542), SITE(128616)), land_84207})}));
}
// fill 124673
Value w14385(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84217 = c[0]; Value canvas2_84218 = c[1]; Value t208408 = c[2]; if (t208408.undef()) t208408 = Value(0.0); Value x_84219 = t208408; Value t208409 = c[3]; if (t208409.undef()) t208409 = Value(0.0); Value y_84220 = t208409; Value t208410 = c[4]; if (t208410.undef()) t208410 = Value(true); Value mips_84221 = t208410; 
Value w_84222 = get(canvas2_84218, NM(51), SITE(128630)); Value h4_84223 = get(canvas2_84218, NM(344), SITE(128631)); Value c2_84224 = ({ const Value t208411 = canvas2_84218; ({ const Value t208412[] = {TX(311)}; invoke(t208411, NM(605), SITE(128632), t208412, uint32_t(1)); }); }); double row7_84225 = Jmax(1.0, std::floor((262144.0 / num(w_84222))));
{ double a2_84226 = 0.0;
for (; less(Value(a2_84226), h4_84223, 0); (void)(a2_84226 = (a2_84226 + row7_84225))) {
{
double n3_84227 = Jmin(row7_84225, (num(h4_84223) - a2_84226)); Value d_84228 = get(({ const Value t208414 = c2_84224; ({ const Value t208415[] = {Value(0.0), Value(a2_84226), w_84222, Value(n3_84227)}; invoke(t208414, NM(1021), SITE(128633), t208415, uint32_t(4)); }); }), NM(607), SITE(128634)); Value u_84229 = ({ const Value t208416[] = {get(d_84228, NM(1643), SITE(128635))}; construct(global(NM(1644), SITE(128636)), t208416, uint32_t(1)); });
{ double i_84230 = 0.0; double j_84231 = 3.0;
for (; ({ double t208418 = i_84230; less(Value(t208418), lengthOf(u_84229, SITE(128637)), 0); }); (i_84230 = (i_84230 + 1.0)), (void)(j_84231 = (j_84231 + 4.0))) {
{
Value k_84232 = element(d_84228, j_84231);
if (equal(k_84232, Value(255.0))) {
continue;
}
if (equal(k_84232, Value(0.0))) {
{
(void)({ const double t208419 = 0.0; put(u_84229, Value(i_84230), Value(t208419)); t208419; });
continue;
}
}
(void)({ double t208421 = (j_84231 - 3.0); ({ const double t208420 = ((num(element(d_84228, (j_84231 - 3.0))) * num(k_84232)) / 255.0); put(d_84228, Value(t208421), Value(t208420)); t208420; }); });
(void)({ double t208423 = (j_84231 - 2.0); ({ const double t208422 = ((num(element(d_84228, (j_84231 - 2.0))) * num(k_84232)) / 255.0); put(d_84228, Value(t208423), Value(t208422)); t208422; }); });
(void)({ double t208425 = (j_84231 - 1.0); ({ const double t208424 = ((num(element(d_84228, (j_84231 - 1.0))) * num(k_84232)) / 255.0); put(d_84228, Value(t208425), Value(t208424)); t208424; }); });
}
} }
(void)({ const Value t208426 = self; ({ const Value t208427[] = {TX(647), get(t_84217, NM(1), SITE(128638)), ({ const Value t208428[] = {get(d_84228, NM(1643), SITE(128639))}; construct(global(NM(1118), SITE(128640)), t208428, uint32_t(1)); }), w_84222, Value(n3_84227), x_84219, add(y_84220, Value(a2_84226))}; invoke(t208426, NM(947), SITE(128641), t208427, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t208429 = get(t_84217, NM(2913), SITE(128642)); !truthy(t208429) ? t208429 : mips_84221; }))) {
(void)({ const Value t208430 = self; ({ const Value t208431[] = {TX(12870), get(t_84217, NM(1), SITE(128643))}; invoke(t208430, NM(947), SITE(128644), t208431, uint32_t(2)); }); });
}
return undefined;
}
// draw 125252
Value w14449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_84388 = c[0]; Value K_84389 = c[1]; Value s2_84390 = c[2]; Value t209046 = c[3]; if (t209046.undef()) t209046 = Value(array()); Value more7_84391 = t209046; 
Value live3_84392 = ({ Value t209048; t209048 = ({ const Value t209049 = get(get(A3_84388, NM(30), SITE(129322)), NM(1374), SITE(129323)); if (t209049.none()) goto L209047; get(t209049, NM(768), SITE(129324)); }); L209047: t209048; });
(void)({ const Value t209050 = null; set(self, NM(904), t209050, SITE(129325)); t209050; });
if (((!truthy(({ Value t209052; t209052 = ({ const Value t209053 = live3_84392; if (t209053.none()) goto L209051; get(t209053, NM(160), SITE(129326)); }); L209051: t209052; })) && !truthy(get(get(self, NM(529), SITE(129327)), NM(160), SITE(129328)))) && !truthy(lengthOf(more7_84391, SITE(129329))))) {
return Value(0.0);
}
({ const Value t209054 = self; const Value t209056 = get(t209054, NM(97), SITE(129330)); const double t209057 = (num(t209056) + 1.0); set(t209054, NM(97), Value(t209057), SITE(129331)); t209057; });
const Value t209058 = A3_84388; needObject(t209058); Value T4_84393 = get(t209058, NM(1415), SITE(129332)); Value eye3_84394 = get(t209058, NM(783), SITE(129333)); Value w_84395 = get(t209058, NM(30), SITE(129334)); Value l_84396 = Value(array());
Value add10_84397 = Value(function(w14450, "add10", 8, {s2_84390, T4_84393, w_84395, eye3_84394, A3_84388, l_84396, self}, 2));
for (Walk t209059(more7_84391); t209059.next();) { Value m3_84414 = t209059.now();
{
Value q2_84415 = ({ const Value t209060[] = {get(m3_84414, NM(1), SITE(129335)), get(m3_84414, NM(90), SITE(129336)), Value((30.0 - num(get(m3_84414, NM(94), SITE(129337))))), get(m3_84414, NM(271), SITE(129338)), get(m3_84414, NM(616), SITE(129339)), get(m3_84414, NM(741), SITE(129340)), get(m3_84414, NM(237), SITE(129341))}; call(add10_84397, undefined, t209060, uint32_t(7)); });
if (truthy(q2_84415)) {
{
(void)({ const Value t209061 = get(m3_84414, NM(503), SITE(129342)); set(q2_84415, NM(503), t209061, SITE(129343)); t209061; });
if (({ Value t209062 = get(m3_84414, NM(173), SITE(129344)); !equal(t209062, ({ 0.0; undefined; })); })) {
(void)({ const Value t209063 = get(m3_84414, NM(173), SITE(129345)); set(q2_84415, NM(33), t209063, SITE(129346)); t209063; });
}
(void)({ const Value t209064 = get(m3_84414, NM(2938), SITE(129347)); set(q2_84415, NM(2938), t209064, SITE(129348)); t209064; });
(void)({ const Value t209065 = get(m3_84414, NM(2939), SITE(129349)); set(q2_84415, NM(2939), t209065, SITE(129350)); t209065; });
}
}
}
}
for (Walk t209066(({ const Value t209070 = ({ Value t209068; t209068 = ({ const Value t209069 = live3_84392; if (t209069.none()) goto L209067; invoke(t209069, NM(1277), SITE(129351), nullptr, uint32_t(0)); }); L209067: t209068; }); truthy(t209070) ? t209070 : Value(array()); })); t209066.next();) { Value g_84416 = t209066.now();
{
for (Walk t209071(get(g_84416, NM(168), SITE(129352))); t209071.next();) { Value b_84418 = t209071.now();
{
Value p_84419 = f1470(g_84416, b_84418, K_84389);
if (!truthy(p_84419)) {
continue;
}
Value k_84420 = get(b_84418, NM(160), SITE(129353)); Value B12_84421 = get(p_84419, NM(777), SITE(129354)); double half5_84422 = ((({ Value t209073 = ({ const Value t209072 = get(B12_84421, NM(271), SITE(129355)); truthy(t209072) ? t209072 : Value(0.0); }); Jmax(Jmax(num(t209073), (num(get(B12_84421, NM(407), SITE(129356))) * 0.85)), 0.6); }) * 1.3) * num(k_84420)); Value up6_84423 = add(({ double t209077 = ((({ Value t209075 = ({ const Value t209074 = get(B12_84421, NM(981), SITE(129357)); truthy(t209074) ? t209074 : Value(0.0); }); Jmax(num(t209075), (num(get(B12_84421, NM(407), SITE(129358))) * 1.25)); }) * 1.12) * num(k_84420)); add(Value(t209077), ({ const Value t209076 = get(get(p_84419, NM(94), SITE(129359)), NM(976), SITE(129360)); !t209076.none() ? t209076 : Value(0.0); })); }), Value(0.15));
Value id_84424 = ({ Value t209078 = add(get(g_84416, NM(97), SITE(129361)), TX(103)); add(t209078, get(b_84418, NM(333), SITE(129362))); });
(void)({ const Value t209079[] = {id_84424, get(b_84418, NM(90), SITE(129363)), get(b_84418, NM(88), SITE(129364)), Value((half5_84422 * 2.0)), up6_84423, Value(0.3), Value(function(w14451, "", 0, {K_84389, p_84419, b_84418, id_84424, g_84416, self}, 2))}; call(add10_84397, undefined, t209079, uint32_t(7)); });
}
}
if (truthy(get(g_84416, NM(1638), SITE(129365)))) {
{
Value m3_84425 = get(g_84416, NM(1638), SITE(129366)); Value id_84426 = add(get(g_84416, NM(97), SITE(129367)), TX(12887));
(void)({ const Value t209080[] = {id_84426, get(m3_84425, NM(90), SITE(129368)), get(m3_84425, NM(88), SITE(129369)), Value(2.2), Value(2.3), Value(0.2), Value(function(w14452, "", 0, {K_84389, m3_84425, id_84426, self}, 2))}; call(add10_84397, undefined, t209080, uint32_t(7)); });
}
}
Value e_84417 = ({ const Value t209081 = w_84395; ({ const Value t209082[] = {Value(({ Value t209083 = get(g_84416, NM(64), SITE(129370)); (num(t209083) - G.SIGN_1073); }))}; invoke(t209081, NM(98), SITE(129371), t209082, uint32_t(1)); }); });
(void)({ const Value t209084[] = {add(get(g_84416, NM(97), SITE(129372)), TX(12888)), Value(({ Value t209085 = get(g_84416, NM(64), SITE(129373)); (num(t209085) - G.SIGN_1073); })), Value(((30.0 - num(({ const Value t209086 = get(e_84417, NM(321), SITE(129374)); !t209086.none() ? t209086 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w14453, "", 0, {K_84389, g_84416}, 2)), Value(true)}; call(add10_84397, undefined, t209084, uint32_t(8)); });
}
}
for (Walk t209087(get(self, NM(529), SITE(129375))); t209087.next();) { const Value t209088 = listOf(t209087.now()); Value k_84427 = element(t209088, 0.0); Value q2_84428 = element(t209088, 1.0);
if (({ Value t209089 = get(q2_84428, NM(919), SITE(129376)); !equal(t209089, get(self, NM(97), SITE(129377))); })) {
(void)({ const Value t209090 = self; ({ const Value t209091[] = {k_84427}; invoke(t209090, NM(893), SITE(129378), t209091, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_84396, SITE(129379)))) {
return Value(0.0);
}
Value due2_84398 = ({ const Value t209094 = ({ const Value t209092 = l_84396; ({ const Value t209093[] = {Value(function(w14454, "", 1, {}, 2))}; invoke(t209092, NM(4), SITE(129380), t209093, uint32_t(1)); }); }); ({ const Value t209095[] = {Value(function(w14455, "", 2, {}, 2))}; invoke(t209094, NM(21), SITE(129381), t209095, uint32_t(1)); }); });
double n3_84399 = 0.0;
for (Walk t209096(due2_84398); t209096.next();) { Value q2_84432 = t209096.now();
{
if (({ double t209098 = ({ const double t209097 = n3_84399; n3_84399 = (t209097 + 1.0); t209097; }); (t209098 >= G.BUDGET_3789); })) {
break;
}
(void)({ const Value t209099 = self; ({ const Value t209100[] = {K_84389, q2_84432}; invoke(t209099, NM(237), SITE(129382), t209100, uint32_t(2)); }); });
}
}
const Value t209101 = self; needObject(t209101); Value gl_84400 = get(t209101, NM(286), SITE(129383)); Value d_84401 = get(t209101, NM(766), SITE(129384));
(void)({ const Value t209102 = l_84396; set(self, NM(904), t209102, SITE(129385)); t209102; });
(void)({ const Value t209103 = gl_84400; ({ const Value t209104[] = {TX(2422), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t209103, NM(162), SITE(129386), t209104, uint32_t(2)); }); });
(void)({ const Value t209105 = l_84396; ({ const Value t209106[] = {Value(function(w14456, "", 2, {}, 2))}; invoke(t209105, NM(21), SITE(129387), t209106, uint32_t(1)); }); });
for (Walk t209107(l_84396); t209107.next();) { Value q2_84435 = t209107.now();
{
if (!truthy(get(q2_84435, NM(104), SITE(129388)))) {
continue;
}
double S37_84436 = ({ Value t209108 = get(get(q2_84435, NM(104), SITE(129389)), NM(30), SITE(129390)); (num(t209108) / num(get(q2_84435, NM(1283), SITE(129391)))); }); double x02_84437 = ((-S37_84436) / 2.0); double x12_84438 = (S37_84436 / 2.0); double y02_84439 = (-num(get(q2_84435, NM(3074), SITE(129392)))); double y12_84440 = (S37_84436 - num(get(q2_84435, NM(3074), SITE(129393)))); double x_84441 = ({ Value t209109 = get(q2_84435, NM(0), SITE(129394)); (num(t209109) - num(element(eye3_84394, 0.0))); }); double y_84442 = ({ Value t209110 = get(q2_84435, NM(33), SITE(129395)); (num(t209110) - num(element(eye3_84394, 1.0))); }); double z_84443 = ({ Value t209111 = get(q2_84435, NM(30), SITE(129396)); (num(t209111) - num(element(eye3_84394, 2.0))); }); double a2_84444 = ({ const double t209112 = Jhypot(x_84441, z_84443); truthy(t209112) ? t209112 : 1.0; }); double cx_84445 = ((-z_84443) / a2_84444); double cz_84446 = (x_84441 / a2_84444);
double j_84447 = 0.0;
for (Walk t209113(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t209113.next();) { const Value t209114 = listOf(t209113.now()); Value u_84448 = element(t209114, 0.0); Value v_84449 = element(t209114, 1.0);
{
double X_84450 = (truthy(u_84448) ? x12_84438 : x02_84437);
(void)({ const double t209116 = (x_84441 + (cx_84445 * X_84450)); put(d_84401, Value(({ const double t209115 = j_84447; j_84447 = (t209115 + 1.0); t209115; })), Value(t209116)); t209116; });
(void)({ double t209119 = ({ const double t209117 = j_84447; j_84447 = (t209117 + 1.0); t209117; }); ({ const double t209118 = (y_84442 + (truthy(v_84449) ? y02_84439 : y12_84440)); put(d_84401, Value(t209119), Value(t209118)); t209118; }); });
(void)({ const double t209121 = (z_84443 + (cz_84446 * X_84450)); put(d_84401, Value(({ const double t209120 = j_84447; j_84447 = (t209120 + 1.0); t209120; })), Value(t209121)); t209121; });
(void)({ const Value t209123 = u_84448; put(d_84401, Value(({ const double t209122 = j_84447; j_84447 = (t209122 + 1.0); t209122; })), t209123); t209123; });
(void)({ const Value t209125 = v_84449; put(d_84401, Value(({ const double t209124 = j_84447; j_84447 = (t209124 + 1.0); t209124; })), t209125); t209125; });
}
}
(void)({ const Value t209126 = gl_84400; ({ const Value t209127[] = {get(q2_84435, NM(104), SITE(129397))}; invoke(t209126, NM(899), SITE(129398), t209127, uint32_t(1)); }); });
(void)({ const Value t209128 = gl_84400; ({ const Value t209129[] = {TX(2382), d_84401, Value(30.0)}; invoke(t209128, NM(768), SITE(129399), t209129, uint32_t(3)); }); });
}
}
return lengthOf(l_84396, SITE(129400));
}
// mixc10 125391
Value w14460(const Call& c) { Globals& G = *now_; (void)c;     Value a2_84478 = c[0]; Value b_84479 = c[1]; Value t_84480 = c[2]; 
return listed({({ const Value t209281[] = {element(a2_84478, 0.0), element(b_84479, 0.0), t_84480}; call(G.mix_26, undefined, t209281, uint32_t(3)); }), ({ const Value t209282[] = {element(a2_84478, 1.0), element(b_84479, 1.0), t_84480}; call(G.mix_26, undefined, t209282, uint32_t(3)); }), ({ const Value t209283[] = {element(a2_84478, 2.0), element(b_84479, 2.0), t_84480}; call(G.mix_26, undefined, t209283, uint32_t(3)); })});
}
// under 125505
Value w14477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84592 = c[0]; Value st4_84593 = c[1]; 
Value h4_84594 = ({ const Value t209430 = ({ const Value t209428 = get(t_84592, NM(1315), SITE(129640)); ({ const Value t209429[] = {Value(function(w14478, "", 1, {}, 2))}; invoke(t209428, NM(332), SITE(129641), t209429, uint32_t(1)); }); }); truthy(t209430) ? t209430 : element(get(t_84592, NM(1315), SITE(129642)), 0.0); }); Value key7_84595 = ({ Value t209431 = add(Value(Jround(num(get(t_84592, NM(64), SITE(129643))))), TX(477)); add(t209431, Value(Jround((Jmod(num(get(st4_84593, NM(104), SITE(129644))), 24.0) * 12.0)))); });
if (equal(key7_84595, get(self, NM(179), SITE(129645)))) {
return get(self, NM(1283), SITE(129646));
}
(void)({ const Value t209432 = key7_84595; set(self, NM(179), t209432, SITE(129647)); t209432; });
Value A3_84596 = get(self, NM(1369), SITE(129648));
Box* L2_84597 = box(null);
(void)({ Value t209435 = get(A3_84596, NM(3075), SITE(129649)); Value t209436 = made(SHAPE(1833), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t209437 = get(self, NM(30), SITE(129650)); f1924(t209435, t209436, t209437, made(SHAPE(1998), {get(st4_84593, NM(104), SITE(129651)), ({ const Value t209433 = get(st4_84593, NM(105), SITE(129652)); truthy(t209433) ? t209433 : Value(0.0); }), Value(0.0), Value((num(({ Value t209434 = get(h4_84594, NM(75), SITE(129653)); add(t209434, get(h4_84594, NM(76), SITE(129654))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w14479, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L2_84597), 0)}, 2))})); });
Value z_84598 = ({ const Value t209438 = L2_84597->v; ({ const Value t209439[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t209438, NM(237), SITE(129655), t209439, uint32_t(1)); }); }); Value m3_84599 = ({ const Value t209440[] = {Value(16.0)}; construct(global(NM(490), SITE(129656)), t209440, uint32_t(1)); });
(void)({ const Value t209441 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t209442[] = {Value(function(w14480, "", 2, {Value(reinterpret_cast<uint64_t>(L2_84597), 0), z_84598, m3_84599}, 2))}; invoke(t209441, NM(12), SITE(129657), t209442, uint32_t(1)); }); });
{ double k_84606 = 0.0;
for (; (k_84606 < 3.0); (k_84606 = (k_84606 + 1.0))) {
(void)({ double t209445 = (12.0 + k_84606); ({ const double t209444 = (num(element(z_84598, k_84606)) / 255.0); put(m3_84599, Value(t209445), Value(t209444)); t209444; }); });
} }
(void)({ const double t209446 = 1.0; put(m3_84599, Value(15.0), Value(t209446)); t209446; });
return ({ const Value t209447 = m3_84599; set(self, NM(1283), t209447, SITE(129658)); t209447; });
}
// peek 126832
Value w14585(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_85362 = c[0]; Value a2_85363 = c[1]; 
(void)({ const Value t211458 = ({ Value t211455 = get(self, NM(3075), SITE(131403)); Value t211456 = made(SHAPE(1833), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t211457 = get(self, NM(30), SITE(131404)); f1924(t211455, t211456, t211457, ({ Obj* t211454 = object(9); copyInto(t211454, st4_85362); t211454->put(NM(1322), null); t211454->put(NM(6), Value(0.5)); t211454->put(NM(296), a2_85363); t211454->put(NM(137), Value(14.0)); t211454->put(NM(1323), Value(1.0)); t211454->put(NM(183), Value(0.0)); t211454->put(NM(70), Value(0.0)); t211454->put(NM(1325), Value(function(w14586, "stamp", 1, {self}, 2))); Value{t211454}; })); }); set(self, NM(968), t211458, SITE(131405)); t211458; });
return get(self, NM(968), SITE(131406));
}
// settle 126939
Value w14600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t211628 = c[0]; if (t211628.undef()) t211628 = Value(9000.0); Value ms_85454 = t211628; 
Value t_85455 = ({ const Value t211629 = global(NM(1009), SITE(131487)); invoke(t211629, NM(919), SITE(131488), nullptr, uint32_t(0)); }); Value M7_85456 = get(self, NM(1740), SITE(131489));
do {
{
(void)({ const Value t211630 = M7_85456; ({ const Value t211631[] = {Value(1000000000.0), Value(200.0)}; invoke(t211630, NM(376), SITE(131490), t211631, uint32_t(2)); }); });
}
} while (truthy(({ const Value t211634 = ({ const Value t211632 = get(M7_85456, NM(1594), SITE(131491)); truthy(t211632) ? t211632 : lengthOf(get(M7_85456, NM(529), SITE(131492)), SITE(131493)); }); !truthy(t211634) ? t211634 : Value(less(Value((num(({ const Value t211633 = global(NM(1009), SITE(131494)); invoke(t211633, NM(919), SITE(131495), nullptr, uint32_t(0)); })) - num(t_85455))), ms_85454, 0)); })));
return undefined;
}
// on 127832
Value w14695(const Call& c) { Globals& G = *now_; (void)c;     Value p_85963 = c[0]; Value v_85964 = c[1]; Value t_85965 = c[2]; Value c2_85966 = c[3]; Value D9_85967 = c[4]; 
double n3_85968 = 40.0; double L2_85971 = (({ Value t213103 = get(v_85964, NM(28), SITE(132886)); (num(t213103) / num(get(v_85964, NM(260), SITE(132887)))); }) * n3_85968); double R3_85972 = (({ Value t213104 = get(v_85964, NM(1079), SITE(132888)); (num(t213104) / num(get(v_85964, NM(260), SITE(132889)))); }) * n3_85968);
{ double i_85976 = 0.0;
for (; (i_85976 < n3_85968); (i_85976 = (i_85976 + 1.0))) {
{
Value h4_85977 = f14697((i_85976 + 0.5));
(void)({ const Value t213106 = p_85963; ({ const Value t213107[] = {Value(f14696(i_85976, n3_85968)), Value(((-3.6) - num(h4_85977))), Value(((26.4 / n3_85968) * 0.8)), h4_85977, ((i_85976 < L2_85971) ? ((i_85976 >= R3_85972) ? TX(5161) : TX(12958)) : ((i_85976 >= R3_85972) ? TX(12959) : TX(12960)))}; invoke(t213106, NM(235), SITE(132890), t213107, uint32_t(5)); }); });
}
} }
double s2_85973 = std::ceil((num(get(v_85964, NM(260), SITE(132891))) / 8000.0));
{ double i_85978 = 0.0;
for (; ({ double t213109 = i_85978; (t213109 <= (num(get(v_85964, NM(260), SITE(132892))) / 1000.0)); }); (void)(i_85978 = (i_85978 + s2_85973))) {
(void)({ const Value t213110 = p_85963; ({ const Value t213111[] = {Value(i_85978), Value(f14696((({ double t213112 = i_85978; (t213112 / (num(get(v_85964, NM(260), SITE(132893))) / 1000.0)); }) * n3_85968), n3_85968)), Value((-2.4)), Value(1.1), (({ double t213113 = (i_85978 * 1000.0); less(Value(t213113), get(v_85964, NM(1079), SITE(132894)), 3); }) ? TX(12961) : TX(12962)), G.LEAN2_3875}; invoke(t213110, NM(2415), SITE(132895), t213111, uint32_t(6)); }); });
} }
(void)({ const Value t213114 = p_85963; ({ const Value t213115[] = {get(v_85964, NM(879), SITE(132896)), Value((-2.6)), Value(2.4), Value(5.0), TX(259), G.LEAN2_3875}; invoke(t213114, NM(2415), SITE(132897), t213115, uint32_t(6)); }); });
(void)({ const Value t213116 = p_85963; ({ const Value t213117[] = {get(G.U_107, NM(97), SITE(132898)), Value((-2.6)), Value(6.2), Value(1.2), TX(12963)}; invoke(t213116, NM(3092), SITE(132899), t213117, uint32_t(5)); }); });
(void)({ const Value t213118 = p_85963; ({ const Value t213119[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_85964, NM(57), SITE(132900)), TX(39)) ? TX(12964) : TX(12965))}; invoke(t213118, NM(212), SITE(132901), t213119, uint32_t(6)); }); });
(void)({ const Value t213120 = p_85963; ({ const Value t213121[] = {get(v_85964, NM(57), SITE(132902)), Value(10.2), Value(2.7), Value(4.4), TX(259), made(SHAPE(1042), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t213120, NM(2415), SITE(132903), t213121, uint32_t(6)); }); });
(void)({ const Value t213122 = p_85963; ({ const Value t213123[] = {TX(12941), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_85964, NM(1450), SITE(132904)), Value(112.0), 1) ? TX(12943) : TX(12963))}; invoke(t213122, NM(1481), SITE(132905), t213123, uint32_t(5)); }); });
(void)({ const Value t213124 = p_85963; ({ const Value t213125[] = {Value(Jround(num(({ const Value t213126 = G.U_107; ({ const Value t213127[] = {TX(4603), get(v_85964, NM(1450), SITE(132906))}; invoke(t213126, NM(274), SITE(132907), t213127, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(12966)}; invoke(t213124, NM(2415), SITE(132908), t213125, uint32_t(5)); }); });
(void)({ const Value t213128 = p_85963; ({ const Value t213129[] = {TX(197), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_85964, NM(420), SITE(132909)), Value(0.12), 0) ? TX(12944) : TX(12963))}; invoke(t213128, NM(1481), SITE(132910), t213129, uint32_t(5)); }); });
(void)({ const Value t213130[] = {p_85963, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_85964, NM(420), SITE(132911)), TX(12966)}; call(G.bar_3886, undefined, t213130, uint32_t(7)); });
return undefined;
}
// w 128328
double f14748(Value q2_86221, Value r_86194, Value kc_86197) { 
return ({ double t213699 = (num(r_86194) * num(q2_86221)); Jmax(t213699, (0.75 / num(kc_86197))); });
}
// g 128679
Value w14789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86478 = c[0]; Value stops2_86479 = c[1]; Value t214203 = c[2]; if (t214203.undef()) t214203 = Value(0.0); Value o_86480 = t214203; 
const Value t214206 = listOf(({ const Value t214204 = self; ({ const Value t214205[] = {t_86478, o_86480}; invoke(t214204, NM(407), SITE(133874), t214205, uint32_t(2)); }); })); Value a2_86481 = element(t214206, 0.0); Value b_86482 = element(t214206, 1.0);
(void)({ const Value t214207 = get(self, NM(614), SITE(133875)); ({ const Value t214208[] = {({ const Value t214209 = self; ({ const Value t214210[] = {t_86478, Value(true), o_86480}; invoke(t214209, NM(766), SITE(133876), t214210, uint32_t(3)); }); }), a2_86481, b_86482, stops2_86479}; invoke(t214207, NM(201), SITE(133877), t214208, uint32_t(4)); }); });
return undefined;
}
// door 129239
Value w14842(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86721 = c[0]; 
(void)({ const Value t215004 = D9_86721; ({ const Value t215005[] = {({ const Value t215006 = D9_86721; ({ const Value t215007[] = {Value(0.0), Value(60.0)}; invoke(t215006, NM(1150), SITE(134293), t215007, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(0.7), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t215004, NM(201), SITE(134294), t215005, uint32_t(2)); }); });
Value I2_86722 = TX(13091);
(void)({ const Value t215008 = D9_86721; ({ const Value t215009[] = {I2_86722, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t215008, NM(166), SITE(134295), t215009, uint32_t(2)); }); });
(void)({ const Value t215010 = D9_86721; ({ const Value t215011[] = {I2_86722, Value(0.6), TX(1414), Value(0.8)}; invoke(t215010, NM(313), SITE(134296), t215011, uint32_t(4)); }); });
(void)({ const Value t215012 = D9_86721; ({ const Value t215013[] = {TX(13092), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t215012, NM(168), SITE(134297), t215013, uint32_t(4)); }); });
(void)({ const Value t215014 = D9_86721; ({ const Value t215015[] = {TX(13093), Value(0.4), TX(1414), Value(0.8)}; invoke(t215014, NM(168), SITE(134298), t215015, uint32_t(4)); }); });
(void)({ const Value t215016 = D9_86721; ({ const Value t215017[] = {TX(13094), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t215016, NM(168), SITE(134299), t215017, uint32_t(4)); }); });
(void)({ const Value t215018 = D9_86721; ({ const Value t215019[] = {({ const Value t215020 = D9_86721; ({ const Value t215021[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t215020, NM(212), SITE(134300), t215021, uint32_t(5)); }); }), TX(2466), Value(1.0), Value(2.0)}; invoke(t215018, NM(166), SITE(134301), t215019, uint32_t(4)); }); });
(void)({ const Value t215022 = D9_86721; ({ const Value t215023[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(1557), Value(0.5), Value(2.0)}; invoke(t215022, NM(168), SITE(134302), t215023, uint32_t(5)); }); });
(void)({ const Value t215024 = D9_86721; ({ const Value t215025[] = {({ const Value t215026 = D9_86721; ({ const Value t215027[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t215026, NM(40), SITE(134303), t215027, uint32_t(3)); }); }), TX(2466), Value(1.0), Value(2.0)}; invoke(t215024, NM(166), SITE(134304), t215025, uint32_t(4)); }); });
(void)({ const Value t215028[] = {D9_86721, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_3914, undefined, t215028, uint32_t(5)); });
(void)({ const Value t215029 = D9_86721; ({ const Value t215030[] = {TX(13095), Value(1.8), TX(1414), Value(1.0), Value(5.0)}; invoke(t215029, NM(168), SITE(134305), t215030, uint32_t(5)); }); });
(void)({ const Value t215031 = D9_86721; ({ const Value t215032[] = {TX(13096), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t215031, NM(168), SITE(134306), t215032, uint32_t(5)); }); });
return undefined;
}
// function 129556
Value w14865(const Call& c) { (void)c;   const Value u_86789 = c.fn->held_()[0]; const Value v_86790 = c.fn->held_()[1];  const Value t215445 = listOf(c[0]); Value a2_86791 = element(t215445, 0.0); Value b_86792 = element(t215445, 1.0); 
return listed({add(u_86789, a2_86791), add(v_86790, b_86792)});
}
// seatOf 130407
Value w14926(const Call& c) { (void)c;     Value P14_86971 = c[0]; Value i_86972 = c[1]; 
Value h4_86973 = element(made(SHAPE(2045), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))})}), i_86972);
if (!truthy(h4_86973)) {
return undefined;
}
const Value t216411 = listOf(h4_86973); Value w_86974 = element(t216411, 0.0); Value y_86975 = element(t216411, 1.0);
(void)({ const Value t216412 = P14_86971; ({ const Value t216413[] = {glue({TX(1625), Value((-num(w_86974))), TX(25), y_86975, TX(2442), Value(((-num(w_86974)) * 0.6)), TX(25), add(y_86975, Value(1.6)), TX(190), Value((num(w_86974) * 0.6)), TX(25), add(y_86975, Value(1.6)), TX(190), w_86974, TX(25), y_86975, TX(2426), add(w_86974, Value(3.0)), TX(13275), Value(((-num(w_86974)) - 3.0)), TX(13276)}), y_86975, Value((num(y_86975) - 14.0)), listed({listed({Value(0.0), TX(1414)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t216412, NM(201), SITE(135005), t216413, uint32_t(4)); }); });
return undefined;
}
// function 130699
Value w14954(const Call& c) { Globals& G = *now_; (void)c;   const Value x_87120 = c.fn->held_()[0];  Value a2_87138 = c[0]; Value b_87139 = c[1]; Value r_87140 = c[2]; Value s2_87141 = c[3]; 
(void)({ const Value t216909 = x_87120; ({ const Value t216910[] = {add(a2_87138, r_87140), b_87139}; invoke(t216909, NM(148), SITE(135486), t216910, uint32_t(2)); }); });
(void)({ const Value t216911 = x_87120; ({ const Value t216912[] = {a2_87138, b_87139, r_87140, s2_87141, Value(0.0), Value(0.0), Value(G.TAU59_3956)}; invoke(t216911, NM(142), SITE(135487), t216912, uint32_t(7)); }); });
return undefined;
}
// chip 131069
Value w14977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87238 = c[0]; Value from3_87239 = c[1]; const Value t217066 = c[2]; needObject(t217066); Value px3_87240 = get(t217066, NM(1767), SITE(135610)); Value py2_87241 = get(t217066, NM(3218), SITE(135611)); Value k_87242 = get(t217066, NM(117), SITE(135612)); Value span6_87243 = get(t217066, NM(151), SITE(135613)); Value D9_87244 = get(t217066, NM(840), SITE(135614)); Value X02_87245 = get(t217066, NM(99), SITE(135615)); Value Y02_87246 = get(t217066, NM(3219), SITE(135616)); Value W8_87247 = get(t217066, NM(747), SITE(135617)); Value H6_87248 = get(t217066, NM(186), SITE(135618)); Value calm2_87249 = get(t217066, NM(737), SITE(135619)); Value ex_87250 = get(t217066, NM(1686), SITE(135620)); Value ey_87251 = get(t217066, NM(3220), SITE(135621)); 
Value F6_87252 = get(x_87238, NM(255), SITE(135622));
Value t_87253 = null;
for (Walk t217067(get(self, NM(168), SITE(135623))); t217067.next();) { Value q2_87254 = t217067.now();
{
double u_87255 = ({ Value t217068 = get(q2_87254, NM(1117), SITE(135624)); (num(t217068) / num(get(q2_87254, NM(852), SITE(135625)))); }); double a2_87256 = (({ double t217069 = (std::sin((M_PI * Jmin(1.0, (((u_87255 * 1.6) > 1.0) ? (0.5 + ((u_87255 - 0.625) / 0.75)) : (u_87255 * 0.8))))) * num(get(q2_87254, NM(1378), SITE(135626)))); (t217069 * num(get(self, NM(1256), SITE(135627)))); }) * num(calm2_87249)); double up6_87257 = ({ Value t217070 = get(q2_87254, NM(1117), SITE(135628)); (num(t217070) * num(get(q2_87254, NM(360), SITE(135629)))); }); double tall_87258 = (Jmin(num(get(q2_87254, NM(981), SITE(135630))), (0.12 + (up6_87257 * 1.25))) * num(k_87242));
if (((a2_87256 < 0.03) || (tall_87258 < 5.0))) {
continue;
}
double lean5_87259 = ((-(0.05 + (0.09 * num(get(self, NM(245), SITE(135631)))))) * num(k_87242)); Value base9_87260 = add(px3_87240, Value(((num(get(q2_87254, NM(6), SITE(135632))) * num(span6_87243)) * num(k_87242))));
(void)({ lean5_87259; undefined; });
double w_87261 = std::ceil((((num(get(q2_87254, NM(271), SITE(135633))) * 3.4) * num(k_87242)) * num(D9_87244))); double h4_87262 = std::ceil((tall_87258 * num(D9_87244))); double x02_87263 = Jround((num(add(Value((num(base9_87260) * num(D9_87244))), ex_87250)) - (w_87261 / 2.0))); double y02_87264 = Jround((num(add(Value((num(py2_87241) * num(D9_87244))), ey_87251)) - h4_87262)); double sl_87265 = Jmax(2.0, (2.0 * num(D9_87244))); double n3_87266 = (std::ceil((h4_87262 / sl_87265)) + 1.0); Value R3_87267 = ({ const Value t217072 = self; Value t217071 = get(t217072, NM(586), SITE(135634)); if (!truthy(t217071)) { t217071 = Value(array()); set(t217072, NM(586), t217071, SITE(135635)); } t217071; });
(void)({ Value t217073 = t_87253; if (!truthy(t217073)) { t217073 = (truthy(from3_87239) ? ({ const Value t217074 = F6_87252; ({ const Value t217075[] = {from3_87239}; invoke(t217074, NM(3221), SITE(135636), t217075, uint32_t(1)); }); }) : ({ const Value t217076 = F6_87252; ({ const Value t217077[] = {x_87238, X02_87245, Y02_87246, W8_87247, H6_87248}; invoke(t217076, NM(3222), SITE(135637), t217077, uint32_t(5)); }); })); t_87253 = t217073; } t217073; });
(void)({ const double t217078 = (n3_87266 * 3.0); set(R3_87267, NM(7), Value(t217078), SITE(135638)); t217078; });
{ double i_87268 = 0.0;
for (; (i_87268 < n3_87266); (i_87268 = (i_87268 + 1.0))) {
{
double j_87269 = Jmin(h4_87262, (i_87268 * sl_87265)); double m3_87270 = (((h4_87262 - j_87269) / num(D9_87244)) / num(k_87242)); double f3_87271 = (1.0 - (j_87269 / h4_87262)); double amp_87272 = ((((num(D9_87244) * num(k_87242)) * 0.034) * a2_87256) * (1.0 - (0.45 * f3_87271)));
(void)({ const double t217080 = j_87269; put(R3_87267, Value((i_87268 * 3.0)), Value(t217080)); t217080; });
(void)({ double t217085 = ((i_87268 * 3.0) + 1.0); ({ const double t217084 = (amp_87272 * num(({ Value t217083 = ({ const Value t217081[] = {Value(((m3_87270 * 6.0) - (up6_87257 * 6.0))), get(q2_87254, NM(64), SITE(135639))}; call(G.noise2_3971, undefined, t217081, uint32_t(2)); }); add(t217083, Value((0.3 * num(({ const Value t217082[] = {Value(((m3_87270 * 13.0) - (up6_87257 * 12.0))), add(get(q2_87254, NM(64), SITE(135640)), Value(3.0))}; call(G.noise2_3971, undefined, t217082, uint32_t(2)); }))))); }))); put(R3_87267, Value(t217085), Value(t217084)); t217084; }); });
(void)({ double t217088 = ((i_87268 * 3.0) + 2.0); ({ const double t217087 = ((amp_87272 * 0.4) * num(({ const Value t217086[] = {Value(((m3_87270 * 7.0) - (up6_87257 * 8.0))), add(get(q2_87254, NM(64), SITE(135641)), Value(5.0))}; call(G.noise2_3971, undefined, t217086, uint32_t(2)); }))); put(R3_87267, Value(t217088), Value(t217087)); t217087; }); });
}
} }
(void)({ const Value t217089 = F6_87252; ({ const Value t217090[] = {x_87238, t_87253, (truthy(from3_87239) ? Value(0.0) : X02_87245), (truthy(from3_87239) ? Value(0.0) : Y02_87246), Value(x02_87263), Value(y02_87264), Value(w_87261), R3_87267, Value((((0.02 * num(k_87242)) * num(D9_87244)) * a2_87256)), G.SOFT5_3972}; invoke(t217089, NM(417), SITE(135642), t217090, uint32_t(10)); }); });
}
}
return undefined;
}
// scratch 131273
Value w14995(const Call& c) { Globals& G = *now_; (void)c;     Value o_87327 = c[0]; Value u_87328 = c[1]; 
(void)({ const Value t217149[] = {o_87327, Value(G.STAND2_4002), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t217150[] = {u_87328}; call(G.ease9_3985, undefined, t217150, uint32_t(1)); }))))), TX(752), TX(770)}; call(G.pose2_4018, undefined, t217149, uint32_t(6)); });
(void)({ const Value t217151 = o_87327; const Value t217152 = Value(11.0); const Value t217153 = element(t217151, t217152); const Value t217154 = add(t217153, Value(({ double t217156 = (0.025 * std::sin((num(u_87328) * 19.0))); (t217156 * num(({ const Value t217155[] = {Value(((num(u_87328) * 3.0) - 0.8))}; call(G.ease9_3985, undefined, t217155, uint32_t(1)); }))); }))); put(t217151, t217152, t217154); t217154; });
(void)({ const Value t217157 = o_87327; const Value t217158 = Value(12.0); const Value t217159 = element(t217157, t217158); const Value t217160 = add(t217159, Value((0.02 * std::cos((num(u_87328) * 19.0))))); put(t217157, t217158, t217160); t217160; });
return undefined;
}
// act 131925
Value w15040(const Call& c) { (void)c;     Value n3_87483 = c[0]; Value d_87484 = c[1]; 
return made(SHAPE(2058), {TX(13288), n3_87483, d_87484});
}
// ahead 134584
Value w15232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88884 = c[0]; Value box10_88885 = c[1]; Value st4_88886 = c[2]; Value q2_88887 = c[3]; 
if (truthy(({ const Value t221710 = get(q2_88887, NM(1326), SITE(139477)); !truthy(t221710) ? t221710 : ({ const Value t221709 = ({ Value t221704; t221704 = ({ const Value t221705 = get(q2_88887, NM(1422), SITE(139478)); if (t221705.none()) goto L221703; get(t221705, NM(1259), SITE(139479)); }); L221703: t221704; }); truthy(t221709) ? t221709 : Value(((equal(get(q2_88887, NM(1326), SITE(139480)), Value(1.0)) && equal(({ Value t221707; t221707 = ({ const Value t221708 = get(q2_88887, NM(1422), SITE(139481)); if (t221708.none()) goto L221706; get(t221708, NM(9), SITE(139482)); }); L221706: t221707; }), TX(2547))) && equal(get(get(get(q2_88887, NM(1422), SITE(139483)), NM(110), SITE(139484)), NM(9), SITE(139485)), TX(1216)))); }); }))) {
(void)(q2_88887 = ({ Obj* t221711 = object(2); copyInto(t221711, q2_88887); t221711->put(NM(1326), Value(0.0)); Value{t221711}; }));
}
(void)({ const double t221712 = 0.0; set(self, NM(1782), Value(t221712), SITE(139486)); t221712; });
Value t_88888 = get(self, NM(104), SITE(139487)); Value now3_88889 = ({ const Value t221713 = G.TICK_13; invoke(t221713, NM(919), SITE(139488), nullptr, uint32_t(0)); }); Value dt_88890 = ({ const Value t221714[] = {Value(((num(now3_88889) - num(get(self, NM(1252), SITE(139489)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp20_4074, undefined, t221714, uint32_t(3)); });
(void)({ const Value t221715 = now3_88889; set(self, NM(1252), t221715, SITE(139490)); t221715; });
if (truthy(get(self, NM(2029), SITE(139491)))) {
return null;
}
if (truthy(({ const Value t221719 = get(self, NM(1369), SITE(139492)); !truthy(t221719) ? t221719 : ({ const bool t221718 = ({ Value t221716 = get(get(self, NM(1369), SITE(139493)), NM(30), SITE(139494)); !equal(t221716, get(t_88888, NM(101), SITE(139495))); }); t221718 ? Value(t221718) : ({ const Value t221717 = get(get(self, NM(1369), SITE(139496)), NM(286), SITE(139497)); invoke(t221717, NM(1103), SITE(139498), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t221720 = get(get(self, NM(1369), SITE(139499)), NM(286), SITE(139500)); invoke(t221720, NM(1103), SITE(139501), nullptr, uint32_t(0)); }))) {
(void)({ const Value t221721 = self; ({ const Value t221722[] = {now3_88889}; invoke(t221721, NM(1103), SITE(139502), t221722, uint32_t(1)); }); });
}
(void)({ const Value t221723 = self; invoke(t221723, NM(65), SITE(139503), nullptr, uint32_t(0)); });
(void)({ const Value t221724 = now3_88889; set(self, NM(1537), t221724, SITE(139504)); t221724; });
}
}
if (truthy(({ const Value t221725 = get(self, NM(1537), SITE(139505)); !truthy(t221725) ? t221725 : Value(((num(now3_88889) - num(get(self, NM(1537), SITE(139506)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t221726 = false; set(self, NM(1914), Value(t221726), SITE(139507)); t221726; });
Value want_88891 = ({ const Value t221727 = self; invoke(t221727, NM(1387), SITE(139508), nullptr, uint32_t(0)); });
if ((!truthy(want_88891) && less(get(self, NM(117), SITE(139509)), Value(0.0), 2))) {
{
(void)({ const Value t221728 = self; invoke(t221728, NM(741), SITE(139510), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1369), SITE(139511)))) {
{
{ try {
(void)({ const Value t221731 = ({ const Value t221730[] = {get(t_88888, NM(101), SITE(139512))}; construct(G.Ahead_3858, t221730, uint32_t(1)); }); set(self, NM(1369), t221731, SITE(139513)); t221731; });
}
 catch (Thrown& t221729) { (void)t221729; Value e2_88907 = t221729.v;
(void)({ const Value t221732 = global(NM(2184), SITE(139514)); ({ const Value t221733[] = {TX(13344), get(e2_88907, NM(2347), SITE(139515))}; invoke(t221732, NM(58), SITE(139516), t221733, uint32_t(2)); }); });
(void)({ const Value t221734 = TX(13345); set(self, NM(2029), t221734, SITE(139517)); t221734; });
return null;
} }
}
}
(void)({ const Value t221735 = get(self, NM(460), SITE(139518)); ({ const Value t221736[] = {({ const Value t221737 = G.TICK_13; invoke(t221737, NM(6), SITE(139519), nullptr, uint32_t(0)); })}; invoke(t221735, NM(376), SITE(139520), t221736, uint32_t(1)); }); });
Value bare6_88892 = ({ const Value t221739 = ({ const Value t221738 = get(self, NM(1656), SITE(139521)); !truthy(t221738) ? t221738 : Value(!equal(get(x_88884, NM(286), SITE(139522)), Value(true))); }); !truthy(t221739) ? t221739 : Value(!!truthy(get(get(x_88884, NM(1476), SITE(139523)), NM(3327), SITE(139524)))); });
Value i_88893 = ({ const Value t221741 = ({ const Value t221740[] = {get(st4_88886, NM(9), SITE(139525))}; call(G.bodyOf_160, undefined, t221740, uint32_t(1)); }); set(self, NM(910), t221741, SITE(139526)); t221741; }); Value A3_88894 = element(G.ART_1167, i_88893); Value p_88895 = ({ const Value t221742[] = {get(st4_88886, NM(9), SITE(139527))}; call(G.worn_1126, undefined, t221742, uint32_t(1)); }); Value id_88896 = ({ Value t221750 = ({ Value t221747 = ({ Value t221746 = add(({ Value t221744 = add(TX(623), i_88893); add(t221744, (truthy(({ Value t221743 = G.OUT2_1422; element(t221743, get(st4_88886, NM(9), SITE(139529))); })) ? add(TX(2419), get(st4_88886, NM(9), SITE(139528))) : TX(26))); }), TX(103)); add(t221746, ({ const Value t221745 = get(p_88895, NM(97), SITE(139530)); truthy(t221745) ? t221745 : TX(26); })); }); add(t221747, get(p_88895, NM(110), SITE(139531))); }); add(t221750, ({ const Value t221749 = ({ const Value t221748 = get(p_88895, NM(38), SITE(139532)); truthy(t221748) ? t221748 : get(p_88895, NM(477), SITE(139533)); }); truthy(t221749) ? t221749 : TX(26); })); }); Value len_88897 = lengthOf(A3_88894, SITE(139534));
(void)({ const Value t221751 = id_88896; set(self, NM(179), t221751, SITE(139535)); t221751; });
(void)({ const Value t221752 = get(st4_88886, NM(64), SITE(139536)); set(self, NM(3319), t221752, SITE(139537)); t221752; });
double dpr2_88898 = ({ Value t221755 = get(get(self, NM(460), SITE(139538)), NM(941), SITE(139539)); Jmin(num(t221755), ({ Value t221754 = get(get(x_88884, NM(1476), SITE(139540)), NM(51), SITE(139541)); (num(t221754) / Jmax(1.0, num(({ const Value t221753 = get(get(x_88884, NM(1476), SITE(139542)), NM(3328), SITE(139543)); truthy(t221753) ? t221753 : get(box10_88885, NM(30), SITE(139544)); })))); })); });
(void)({ const Value t221756 = null; set(self, NM(151), t221756, SITE(139545)); t221756; });
(void)({ const Value t221759 = (less(get(self, NM(117), SITE(139549)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_88887, NM(450), SITE(139546))))) : ({ const Value t221757[] = {({ Value t221758 = get(self, NM(360), SITE(139547)); add(t221758, Value((num((truthy(get(q2_88887, NM(450), SITE(139548))) ? dt_88890 : Value((-num(dt_88890))))) / 0.6))); })}; call(G.clamp20_4074, undefined, t221757, uint32_t(1)); })); set(self, NM(360), t221759, SITE(139550)); t221759; });
Value near13_88899 = (truthy(get(q2_88887, NM(1326), SITE(139552))) ? Value(0.0) : ({ const Value t221760 = get(q2_88887, NM(183), SITE(139551)); truthy(t221760) ? t221760 : Value(0.0); })); Value l0_88900 = (truthy(get(q2_88887, NM(1326), SITE(139554))) ? Value(0.0) : ({ const Value t221761 = get(q2_88887, NM(3329), SITE(139553)); truthy(t221761) ? t221761 : Value(0.0); })); Value e_88901 = ({ const Value t221762[] = {Value(((std::fabs(num(({ const Value t221763 = get(st4_88886, NM(150), SITE(139555)); truthy(t221763) ? t221763 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp20_4074, undefined, t221762, uint32_t(1)); });
(void)({ const Value t221764 = l0_88900; set(get(get(self, NM(1369), SITE(139556)), NM(295), SITE(139557)), NM(67), t221764, SITE(139558)); t221764; });
Value r_88902 = ({ const Value t221765 = get(self, NM(1369), SITE(139559)); ({ const Value t221766[] = {x_88884, box10_88885, ({ Obj* t221767 = object(18); copyInto(t221767, st4_88886); copyInto(t221767, (truthy(l0_88900) ? made(SHAPE(1138), {Value(({ double t221769 = (num(l0_88900) * (1.0 - ({ double t221768 = ((0.15 * num(e_88901)) * num(e_88901)); (t221768 * (3.0 - (2.0 * num(e_88901)))); }))); (t221769 * (1.0 + (0.28 * num(near13_88899)))); }))}) : Value(object()))); t221767->put(NM(2341), Value(dpr2_88898)); t221767->put(NM(248), bare6_88892); t221767->put(NM(768), Value(1.0)); t221767->put(NM(183), near13_88899); t221767->put(NM(783), ((equal(get(q2_88887, NM(1326), SITE(139561)), Value(2.0)) && !truthy(({ Value t221773; t221773 = ({ const Value t221774 = element(G.ENDS_3746, i_88893); if (t221774.none()) goto L221772; get(t221774, NM(3204), SITE(139562)); }); L221772: t221773; }))) ? TX(12927) : ({ const Value t221771 = ({ Value t221770 = G.EYE4_4075; element(t221770, get(q2_88887, NM(1326), SITE(139560))); }); truthy(t221771) ? t221771 : TX(305); }))); t221767->put(NM(517), ({ Value t221778 = ({ const Value t221775[] = {i_88893}; call(G.seat2_3942, undefined, t221775, uint32_t(1)); }); add(t221778, Value((equal(get(q2_88887, NM(1326), SITE(139563)), Value(2.0)) ? (num(({ const Value t221776[] = {i_88893, box10_88885, ({ const Value t221777[] = {box10_88885}; call(G.scaleOf_4076, undefined, t221777, uint32_t(1)); })}; call(G.aside3_3938, undefined, t221776, uint32_t(3)); })) / 100.0) : 0.0))); })); t221767->put(NM(407), ({ const Value t221779[] = {Value((num(get(A3_88894, NM(344), SITE(139564))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp20_4074, undefined, t221779, uint32_t(3)); })); t221767->put(NM(3128), ({ const Value t221780[] = {i_88893}; call(G.lensOf_3964, undefined, t221780, uint32_t(1)); })); t221767->put(NM(11), len_88897); t221767->put(NM(1422), get(q2_88887, NM(1422), SITE(139565))); t221767->put(NM(3149), get(q2_88887, NM(3149), SITE(139566))); t221767->put(NM(3127), (truthy(get(q2_88887, NM(271), SITE(139569))) ? ({ const Value t221781 = self; ({ const Value t221782[] = {i_88893, box10_88885, q2_88887}; invoke(t221781, NM(271), SITE(139567), t221782, uint32_t(3)); }); }) : ({ const Value t221783 = self; ({ const Value t221784[] = {i_88893, box10_88885, q2_88887}; invoke(t221783, NM(401), SITE(139568), t221784, uint32_t(3)); }); }))); t221767->put(NM(513), Value(({ double t221791 = Jmax(0.0, ((num(len_88897) / 2.0) - 2.2)); (t221791 + ({ double t221790 = (truthy(get(q2_88887, NM(271), SITE(139570))) ? 15.0 : 10.5); (t221790 * num(({ const Value t221789 = ({ Value t221786; t221786 = ({ const Value t221788 = ({ const Value t221787 = get(st4_88886, NM(71), SITE(139571)); if (t221787.none()) goto L221785; get(t221787, NM(1725), SITE(139572)); }); if (t221788.none()) goto L221785; get(t221788, NM(1656), SITE(139573)); }); L221785: t221786; }); truthy(t221789) ? t221789 : Value(0.0); }))); })); }))); t221767->put(NM(626), Value(({ double t221797 = (truthy(get(q2_88887, NM(271), SITE(139574))) ? 3.4 : 3.0); (t221797 * num(({ const Value t221796 = ({ Value t221793; t221793 = ({ const Value t221795 = ({ const Value t221794 = get(st4_88886, NM(71), SITE(139575)); if (t221794.none()) goto L221792; get(t221794, NM(1725), SITE(139576)); }); if (t221795.none()) goto L221792; get(t221795, NM(1656), SITE(139577)); }); L221792: t221793; }); truthy(t221796) ? t221796 : Value(0.0); }))); }))); t221767->put(NM(583), (less(get(self, NM(117), SITE(139580)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(117), SITE(139579)), Value(0.0), 2) ? Value(0.001) : get(self, NM(117), SITE(139578))))); t221767->put(NM(910), made(SHAPE(2091), {get(q2_88887, NM(1422), SITE(139581)), Value(less(({ const Value t221801 = ({ Value t221799; t221799 = ({ const Value t221800 = get(st4_88886, NM(71), SITE(139582)); if (t221800.none()) goto L221798; get(t221800, NM(1717), SITE(139583)); }); L221798: t221799; }); !t221801.none() ? t221801 : Value(2.0); }), Value(1.0), 1)), id_88896, i_88893, made(SHAPE(2092), {i_88893, get(st4_88886, NM(9), SITE(139584)), ({ Obj* t221802 = object(1); copyInto(t221802, p_88895); Value{t221802}; }), Value(true)}), ({ const Value t221803 = get(q2_88887, NM(190), SITE(139585)); truthy(t221803) ? t221803 : Value(0.0); }), ({ const Value t221807 = ({ Value t221805; t221805 = ({ const Value t221806 = get(st4_88886, NM(226), SITE(139586)); if (t221806.none()) goto L221804; get(t221806, NM(515), SITE(139587)); }); L221804: t221805; }); truthy(t221807) ? t221807 : Value(0.0); }), get(st4_88886, NM(814), SITE(139588)), get(q2_88887, NM(2112), SITE(139589))})); Value{t221767}; })}; invoke(t221765, NM(279), SITE(139590), t221766, uint32_t(3)); }); });
(void)({ const bool t221808 = !!truthy(r_88902); set(self, NM(1914), Value(t221808), SITE(139591)); t221808; });
if (truthy(bare6_88892)) {
(void)({ const Value t221809 = self; ({ const Value t221810[] = {get(x_88884, NM(1476), SITE(139592)), box10_88885}; invoke(t221809, NM(616), SITE(139593), t221810, uint32_t(2)); }); });
}
if ((!truthy(r_88902) || (less(get(self, NM(117), SITE(139594)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1369), SITE(139595)), NM(959), SITE(139596)), NM(825), SITE(139597)))))) {
return null;
}
double kin3_88903 = ({ Value t221811 = get(t_88888, NM(101), SITE(139598)); f1919(t221811, get(st4_88886, NM(64), SITE(139599))); }); Value soon2_88904 = ({ const bool t221816 = (kin3_88903 > 0.0); t221816 ? Value(t221816) : ({ const Value t221814 = ({ const Value t221812 = get(t_88888, NM(101), SITE(139600)); ({ const Value t221813[] = {Value((num(get(st4_88886, NM(64), SITE(139601))) - 60.0)), add(get(st4_88886, NM(64), SITE(139602)), Value(420.0)), TX(45)}; invoke(t221812, NM(73), SITE(139603), t221813, uint32_t(3)); }); }); ({ const Value t221815[] = {Value(function(w15233, "", 1, {st4_88886}, 2))}; invoke(t221814, NM(8), SITE(139604), t221815, uint32_t(1)); }); }); }); Value lampLit_88905 = ({ const Value t221818 = self; Value t221817 = get(t221818, NM(3330), SITE(139605)); if (!truthy(t221817)) { t221817 = made(SHAPE(1475), {Value(function(w15234, "paint", 1, {}, 2))}); set(t221818, NM(3330), t221817, SITE(139606)); } t221817; }); Value tone3_88906 = Value(function(w15236, "tone3", 1, {r_88902, Value(kin3_88903)}, 2));
(void)({ const double t221819 = 1.0; set(lampLit_88905, NM(189), Value(t221819), SITE(139607)); t221819; });
if (less(get(self, NM(117), SITE(139608)), Value(1.0), 3)) {
(void)({ Value t221826 = made(SHAPE(2093), {x_88884, G.css_1467, G.mixc_1468, box10_88885, get(r_88902, NM(241), SITE(139609)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f1917(t221826, (({ Value t221825 = ({ const Value t221822 = ({ const Value t221821 = self; Value t221820 = get(t221821, NM(783), SITE(139610)); if (!truthy(t221820)) { t221820 = construct(G.Eye_1511, nullptr, uint32_t(0)); set(t221821, NM(783), t221820, SITE(139611)); } t221820; }); ({ const Value t221823[] = {Value(kin3_88903), get(st4_88886, NM(64), SITE(139612)), get(t_88888, NM(105), SITE(139613))}; invoke(t221822, NM(376), SITE(139614), t221823, uint32_t(3)); }); }); (num(t221825) * num(({ const Value t221824 = get(get(r_88902, NM(241), SITE(139615)), NM(231), SITE(139616)); truthy(t221824) ? t221824 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t221828 = equal(get(q2_88887, NM(1326), SITE(139617)), Value(1.0)); !t221828 ? Value(t221828) : ({ const Value t221827[] = {i_88893}; call(G.lensOf_3964, undefined, t221827, uint32_t(1)); }); }))) {
{
Value O2_88916 = get(get(self, NM(1369), SITE(139618)), NM(959), SITE(139619)); Value v_88917 = ({ const Value t221829 = get(st4_88886, NM(150), SITE(139620)); truthy(t221829) ? t221829 : Value(0.0); }); Value h4_88918 = ({ const Value t221830 = get(p_88895, NM(110), SITE(139621)); ({ const Value t221831[] = {TX(1331), TX(26)}; invoke(t221830, NM(1515), SITE(139622), t221831, uint32_t(2)); }); }); Value body3_88919 = ({ const Value t221832 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t221833[] = {Value(function(w15238, "", 1, {h4_88918}, 2))}; invoke(t221832, NM(41), SITE(139623), t221833, uint32_t(1)); }); });
(void)f4422(x_88884, box10_88885, made(SHAPE(2094), {i_88893, get(r_88902, NM(166), SITE(139624)), get(r_88902, NM(581), SITE(139625)), get(st4_88886, NM(64), SITE(139626)), v_88917, body3_88919, tone3_88906, Value(({ double t221835 = (({ double t221834 = (((truthy(get(get(self, NM(1369), SITE(139627)), NM(37), SITE(139628))) ? (-1.0) : 1.0) * 2.7) * 24.0); (t221834 * num(get(O2_88916, NM(521), SITE(139629)))); }) / 0.0048); (t221835 / Jmax(90.0, (num(v_88917) * num(v_88917)))); })), (less(get(self, NM(117), SITE(139631)), Value(1.0), 3) ? Value(1.0) : get(self, NM(117), SITE(139630)))}));
}
}
if (truthy(({ const bool t221839 = equal(get(q2_88887, NM(1326), SITE(139632)), Value(2.0)); !t221839 ? Value(t221839) : ({ Value t221837; t221837 = ({ const Value t221838 = element(G.ENDS_3746, i_88893); if (t221838.none()) goto L221836; get(t221838, NM(3204), SITE(139633)); }); L221836: t221837; }); }))) {
{
Value O2_88921 = get(get(self, NM(1369), SITE(139634)), NM(959), SITE(139635)); double v_88922 = std::fabs(num(({ const Value t221840 = get(st4_88886, NM(150), SITE(139636)); truthy(t221840) ? t221840 : Value(0.0); }))); Value k_88923 = ({ const Value t221841[] = {box10_88885}; call(G.scaleOf_4076, undefined, t221841, uint32_t(1)); }); Value H6_88924 = get(r_88902, NM(102), SITE(139637)); Value open10_88925 = ({ const Value t221843 = ({ const Value t221842 = get(element(G.ENDS_3746, i_88893), NM(618), SITE(139638)); truthy(t221842) ? t221842 : get(get(element(G.ENDS_3746, i_88893), NM(3204), SITE(139639)), NM(350), SITE(139640)); }); truthy(t221843) ? t221843 : get(A3_88894, NM(350), SITE(139641)); }); Value J4_88926 = get(get(self, NM(1369), SITE(139642)), NM(2716), SITE(139643)); Value T4_88927 = ({ Value t221845; t221845 = ({ const Value t221846 = J4_88926; if (t221846.none()) goto L221844; get(t221846, NM(3204), SITE(139644)); }); L221844: t221845; }); Value w_88928 = get(q2_88887, NM(1422), SITE(139645)); Value cx_88929 = ({ Value t221847 = get(box10_88885, NM(0), SITE(139646)); add(t221847, Value((num(get(box10_88885, NM(30), SITE(139647))) / 2.0))); }); double ax2_88930 = (num(cx_88929) - (num(({ const Value t221848[] = {i_88893, box10_88885, k_88923}; call(G.aside3_3938, undefined, t221848, uint32_t(3)); })) * num(k_88923))); Value cy_88931 = ({ Value t221849 = get(box10_88885, NM(33), SITE(139648)); add(t221849, get(r_88902, NM(581), SITE(139649))); }); double m3_88932 = (truthy(get(get(self, NM(1369), SITE(139650)), NM(37), SITE(139651))) ? (-1.0) : 1.0); Value hit2_88933 = (truthy(({ const Value t221850 = T4_88927; !truthy(t221850) ? t221850 : Value(equal(get(w_88928, NM(9), SITE(139652)), TX(2547))); })) ? made(SHAPE(2095), {k_88923, Value(ax2_88930), cy_88931}) : null); Value side7_88934 = ({ const Value t221852 = ({ Value t221851 = made(SHAPE(2096), {Value((-1.0)), Value(1.0)}); element(t221851, get(get(element(G.ENDS_3746, i_88893), NM(3204), SITE(139653)), NM(91), SITE(139654))); }); truthy(t221852) ? t221852 : Value(0.0); });
(void)({ const Value t221853 = x_88884; invoke(t221853, NM(54), SITE(139655), nullptr, uint32_t(0)); });
if (truthy(T4_88927)) {
{
double f3_88935 = (70.0 * num(k_88923)); double dx_88936 = ((m3_88932 * num(get(T4_88927, NM(0), SITE(139656)))) * f3_88935); double dy_88937 = ({ double t221856 = ((-num(get(T4_88927, NM(33), SITE(139657)))) * f3_88935); (t221856 + ({ double t221855 = Jpow(num(({ const Value t221854 = get(J4_88926, NM(908), SITE(139658)); truthy(t221854) ? t221854 : Value(0.0); })), 2.0); (t221855 * num(get(box10_88885, NM(167), SITE(139659)))); })); }); double z_88938 = ({ double t221858 = (1.0 / (1.0 - num(({ const Value t221857[] = {Value((num(get(T4_88927, NM(183), SITE(139660))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp20_4074, undefined, t221857, uint32_t(3)); })))); Jmax(t221858, (1.0 + ((2.0 * std::fabs(dx_88936)) / num(get(box10_88885, NM(30), SITE(139661)))))); });
(void)({ const Value t221859 = x_88884; invoke(t221859, NM(141), SITE(139662), nullptr, uint32_t(0)); });
(void)({ const Value t221860 = x_88884; ({ const Value t221861[] = {get(box10_88885, NM(0), SITE(139663)), get(box10_88885, NM(33), SITE(139664)), get(box10_88885, NM(30), SITE(139665)), get(box10_88885, NM(167), SITE(139666))}; invoke(t221860, NM(235), SITE(139667), t221861, uint32_t(4)); }); });
(void)({ const Value t221862 = x_88884; invoke(t221862, NM(262), SITE(139668), nullptr, uint32_t(0)); });
(void)({ const Value t221863 = x_88884; ({ const Value t221864[] = {add(cx_88929, Value(dx_88936)), add(cy_88931, Value(dy_88937))}; invoke(t221863, NM(165), SITE(139669), t221864, uint32_t(2)); }); });
(void)({ const Value t221865 = x_88884; ({ const Value t221866[] = {Value(z_88938), Value(z_88938)}; invoke(t221865, NM(137), SITE(139670), t221866, uint32_t(2)); }); });
(void)({ const Value t221867 = x_88884; ({ const Value t221868[] = {Value((-num(cx_88929))), Value((-num(cy_88931)))}; invoke(t221867, NM(165), SITE(139671), t221868, uint32_t(2)); }); });
if (!truthy(get(J4_88926, NM(908), SITE(139672)))) {
{
(void)({ const Value t221869 = TX(5148); set(x_88884, NM(49), t221869, SITE(139673)); t221869; });
(void)({ const Value t221870 = x_88884; ({ const Value t221871[] = {get(box10_88885, NM(0), SITE(139674)), Value((num(({ Value t221872 = get(box10_88885, NM(33), SITE(139675)); add(t221872, get(box10_88885, NM(167), SITE(139676))); })) - 1.0)), get(box10_88885, NM(30), SITE(139677)), get(box10_88885, NM(167), SITE(139678))}; invoke(t221870, NM(243), SITE(139679), t221871, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t221874 = ({ const Value t221873 = hit2_88933; !truthy(t221873) ? t221873 : Value(!truthy(get(element(G.ENDS_3746, i_88893), NM(618), SITE(139680)))); }); !truthy(t221874) ? t221874 : get(get(element(G.ENDS_3746, i_88893), NM(3204), SITE(139681)), NM(2110), SITE(139682)); }))) {
(void)({ const Value t221875[] = {x_88884, w_88928, ({ Obj* t221876 = object(3); copyInto(t221876, hit2_88933); t221876->put(NM(528), Value(((-num(side7_88934)) * 24.0))); t221876->put(NM(241), get(r_88902, NM(241), SITE(139683))); Value{t221876}; })}; call(G.sheet7_6214, undefined, t221875, uint32_t(3)); });
}
}
}
if ((!truthy(open10_88925) && less(get(self, NM(117), SITE(139684)), Value(1.0), 3))) {
(void)({ const Value t221877 = get(self, NM(236), SITE(139685)); ({ const Value t221878[] = {x_88884, box10_88885, made(SHAPE(2097), {k_88923, Value((ax2_88930 - num(get(box10_88885, NM(0), SITE(139686))))), get(r_88902, NM(581), SITE(139687)), dt_88890, Value(v_88922), Value((truthy(({ const Value t221882 = get(H6_88924, NM(432), SITE(139690)); truthy(t221882) ? t221882 : get(H6_88924, NM(217), SITE(139691)); })) ? 0.0 : ({ Value t221881 = ({ const Value t221879 = get(H6_88924, NM(83), SITE(139688)); truthy(t221879) ? t221879 : Value(0.0); }); (num(t221881) * (1.0 - num(({ const Value t221880 = get(H6_88924, NM(868), SITE(139689)); truthy(t221880) ? t221880 : Value(0.0); })))); }))), Value((truthy(({ const Value t221886 = get(H6_88924, NM(432), SITE(139694)); truthy(t221886) ? t221886 : get(H6_88924, NM(217), SITE(139695)); })) ? 0.0 : ({ Value t221885 = ({ const Value t221883 = get(H6_88924, NM(83), SITE(139692)); truthy(t221883) ? t221883 : Value(0.0); }); (num(t221885) * num(({ const Value t221884 = get(H6_88924, NM(868), SITE(139693)); truthy(t221884) ? t221884 : Value(0.0); }))); }))), get(get(element(G.ENDS_3746, i_88893), NM(3204), SITE(139696)), NM(91), SITE(139697)), get(r_88902, NM(241), SITE(139698)), get(get(r_88902, NM(241), SITE(139699)), NM(189), SITE(139700))})}; invoke(t221877, NM(279), SITE(139701), t221878, uint32_t(3)); }); });
}
if (truthy(({ const Value t221887 = hit2_88933; !truthy(t221887) ? t221887 : Value(!truthy(open10_88925)); }))) {
(void)({ const Value t221888[] = {x_88884, w_88928, ({ Obj* t221889 = object(3); copyInto(t221889, hit2_88933); t221889->put(NM(189), get(get(r_88902, NM(241), SITE(139702)), NM(189), SITE(139703))); t221889->put(NM(91), ({ const Value t221890 = side7_88934; truthy(t221890) ? t221890 : Value((-1.0)); })); Value{t221889}; })}; call(G.pane8_6215, undefined, t221888, uint32_t(3)); });
}
(void)({ const Value t221891 = get(self, NM(3204), SITE(139704)); ({ const Value t221892[] = {x_88884, box10_88885, made(SHAPE(2098), {get(st4_88886, NM(9), SITE(139705)), Value(!truthy(get(q2_88887, NM(1899), SITE(139706)))), i_88893, get(q2_88887, NM(2106), SITE(139707)), ({ Value t221894; t221894 = ({ const Value t221896 = ({ const Value t221895 = get(q2_88887, NM(2106), SITE(139708)); if (t221895.none()) goto L221893; get(t221895, NM(2018), SITE(139709)); }); if (t221896.none()) goto L221893; get(t221896, NM(2193), SITE(139710)); }); L221893: t221894; }), get(q2_88887, NM(104), SITE(139711)), Value(Jmax(0.001, num(dt_88890))), p_88895, get(r_88902, NM(241), SITE(139712)), Value(kin3_88903), soon2_88904, lampLit_88905, ({ const Value t221897 = get(q2_88887, NM(190), SITE(139713)); truthy(t221897) ? t221897 : Value(0.0); }), get(st4_88886, NM(104), SITE(139714)), Value(dpr2_88898), ({ double t221904 = ({ double t221899 = (truthy(get(get(self, NM(1369), SITE(139715)), NM(37), SITE(139716))) ? (-1.0) : 1.0); (t221899 * num(({ const Value t221898[] = {Value(((((2.7 * 24.0) * num(get(O2_88921, NM(521), SITE(139717)))) / 0.0048) / Jmax(90.0, (v_88922 * v_88922)))), Value((-1.3)), Value(1.3)}; call(G.clamp20_4074, undefined, t221898, uint32_t(3)); }))); }); add(Value(t221904), ({ const Value t221903 = ({ Value t221901; t221901 = ({ const Value t221902 = T4_88927; if (t221902.none()) goto L221900; get(t221902, NM(341), SITE(139718)); }); L221900: t221901; }); truthy(t221903) ? t221903 : Value(0.0); })); }), get(r_88902, NM(581), SITE(139719)), get(self, NM(151), SITE(139720)), k_88923, (({ Value t221907 = get(box10_88885, NM(30), SITE(139722)); less(t221907, get(box10_88885, NM(167), SITE(139723)), 1); }) ? ({ const Value t221905 = G.Cab_3948; ({ const Value t221906[] = {i_88893, box10_88885, k_88923, q2_88887}; invoke(t221905, NM(3326), SITE(139721), t221906, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(117), SITE(139725)), Value(1.0), 3) ? Value(1.0) : get(self, NM(117), SITE(139724)))})}; invoke(t221891, NM(279), SITE(139726), t221892, uint32_t(3)); }); });
if (truthy(({ const Value t221908 = hit2_88933; !truthy(t221908) ? t221908 : Value(!truthy(open10_88925)); }))) {
{
Value C4_88939 = get(element(G.ENDS_3746, i_88893), NM(3204), SITE(139727));
(void)({ const Value t221909[] = {x_88884, w_88928, made(SHAPE(2099), {k_88923, Value((ax2_88930 + (num(get(get(C4_88939, NM(518), SITE(139728)), NM(0), SITE(139729))) * num(k_88923)))), Value(({ Value t221913 = ({ Value t221910 = get(box10_88885, NM(33), SITE(139730)); add(t221910, get(get(self, NM(3204), SITE(139731)), NM(581), SITE(139732))); }); (num(t221913) - (num(({ const Value t221911 = G.Cab_3948; ({ const Value t221912[] = {i_88893}; invoke(t221911, NM(3205), SITE(139733), t221912, uint32_t(1)); }); })) * num(k_88923))); })), get(r_88902, NM(241), SITE(139734))})}; call(G.bag_6216, undefined, t221909, uint32_t(3)); });
}
}
(void)({ const Value t221914 = x_88884; invoke(t221914, NM(61), SITE(139735), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t221918 = (truthy(({ const Value t221917 = want_88891; !truthy(t221917) ? t221917 : get(q2_88887, NM(2191), SITE(139737)); })) ? Value(1.0) : ({ const Value t221915[] = {({ Value t221916 = get(self, NM(117), SITE(139736)); add(t221916, Value((((truthy(want_88891) ? 1.0 : (-1.0)) * Jmax(num(dt_88890), 0.004)) / 0.55))); })}; call(G.clamp20_4074, undefined, t221915, uint32_t(1)); })); set(self, NM(117), t221918, SITE(139738)); t221918; });
if (truthy(({ const bool t221919 = less(get(self, NM(117), SITE(139739)), Value(1.0), 3); !t221919 ? Value(t221919) : want_88891; }))) {
{
(void)({ const Value t221921 = add(({ const Value t221920 = get(self, NM(133), SITE(139740)); truthy(t221920) ? t221920 : Value(0.0); }), dt_88890); set(self, NM(133), t221921, SITE(139741)); t221921; });
if (less(get(self, NM(133), SITE(139742)), Value(5.0), 1)) {
{
(void)({ const double t221922 = (-20.0); set(self, NM(133), Value(t221922), SITE(139743)); t221922; });
(void)({ Value t221924; t221924 = ({ const Value t221927 = get(({ const Value t221925[] = {({ const Value t221926 = get(t_88888, NM(67), SITE(139744)); truthy(t221926) ? t221926 : get(t_88888, NM(101), SITE(139745)); })}; call(G.liveOf_1580, undefined, t221925, uint32_t(1)); }), NM(1331), SITE(139746)); if (t221927.none()) goto L221923; invoke(t221927, NM(161), SITE(139747), nullptr, uint32_t(0)); }); L221923: t221924; });
}
}
}
} else {
(void)({ const double t221928 = 0.0; set(self, NM(133), Value(t221928), SITE(139748)); t221928; });
}
return r_88902;
}
// setCar 134698
Value w15244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_88947 = c[0]; Value car3_88948 = c[1]; Value track3_88949 = c[2]; 
if (truthy(get(self, NM(3331), SITE(139772)))) {
(void)({ const double t221957 = 0.0; set(get(self, NM(3331), SITE(139773)), NM(97), Value(t221957), SITE(139774)); t221957; });
}
(void)({ const Value t221958 = i_88947; set(self, NM(92), t221958, SITE(139775)); t221958; });
(void)({ const Value t221959 = car3_88948; set(self, NM(910), t221959, SITE(139776)); t221959; });
(void)({ const Value t221960 = track3_88949; set(self, NM(1415), t221960, SITE(139777)); t221960; });
(void)({ const Value t221962 = ({ const Value t221961[] = {i_88947}; call(G.shape10_4083, undefined, t221961, uint32_t(1)); }); set(self, NM(9), t221962, SITE(139778)); t221962; });
(void)({ const double t221963 = 0.0; set(self, NM(2112), Value(t221963), SITE(139779)); t221963; });
(void)({ const Value t221964 = get(self, NM(2141), SITE(139780)); ({ const Value t221965[] = {i_88947, ({ Obj* t221966 = object(2); copyInto(t221966, car3_88948); t221966->put(NM(1415), track3_88949); Value{t221966}; })}; invoke(t221964, NM(2203), SITE(139781), t221965, uint32_t(2)); }); });
return undefined;
}
// function 135090
Value w15273(const Call& c) { (void)c;   const Value air_89113 = c.fn->held_()[0]; const Value x_89106 = c.fn->held_()[1]; const Value FIN_89110 = c.fn->held_()[2]; const Value end_89109 = c.fn->held_()[3]; const double P14_89114 = num(c.fn->held_()[4]); const double W8_89115 = num(c.fn->held_()[5]);  Value y_89126 = c[0]; Value l_89127 = c[1]; 
(void)({ const Value t222632 = (truthy(air_89113) ? TX(13371) : TX(324)); set(x_89106, NM(49), t222632, SITE(140492)); t222632; });
(void)({ const Value t222633 = x_89106; ({ const Value t222634[] = {Value(f15271(Value(0.0), P14_89114, FIN_89110, end_89109, W8_89115)), y_89126, Value(({ double t222635 = f15271(FIN_89110, P14_89114, FIN_89110, end_89109, W8_89115); (t222635 - f15271(Value(0.0), P14_89114, FIN_89110, end_89109, W8_89115)); })), Value(1.0)}; invoke(t222633, NM(243), SITE(140493), t222634, uint32_t(4)); }); });
{ double p_89128 = f15271(FIN_89110, P14_89114, FIN_89110, end_89109, W8_89115);
for (; ({ double t222637 = p_89128; (t222637 < f15271(end_89109, P14_89114, FIN_89110, end_89109, W8_89115)); }); (void)(p_89128 = (p_89128 + 7.0))) {
(void)({ const Value t222638 = x_89106; ({ const Value t222639[] = {Value(p_89128), y_89126, Value(3.0), Value(1.0)}; invoke(t222638, NM(243), SITE(140494), t222639, uint32_t(4)); }); });
} }
return undefined;
}
// chip2 135329
Value w15321(const Call& c) { (void)c;     Value p_89206 = c[0]; 
return glue({TX(13384), (truthy(get(p_89206, NM(38), SITE(140670))) ? glue({TX(13385), get(p_89206, NM(38), SITE(140667)), TX(13386), get(p_89206, NM(110), SITE(140668)), TX(13387)}) : get(p_89206, NM(110), SITE(140669))), TX(13388)});
}
// roar 135826
Value w15382(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89385 = c[0]; 
return ({ const bool t223376 = ({ Value t223373 = get(c2_89385, NM(2396), SITE(141276)); equal(t223373, Value(G.RUN3_4124)); }); t223376 ? Value(t223376) : ({ const bool t223375 = ({ Value t223374 = get(c2_89385, NM(2396), SITE(141277)); less(t223374, Value(G.RUN3_4124), 0); }); !t223375 ? Value(t223375) : get(get(get(c2_89385, NM(919), SITE(141278)), NM(2234), SITE(141279)), NM(3384), SITE(141280)); }); });
}
// function 136930
Value w15555(const Call& c) { (void)c;     Value e_89785 = c[0]; 
return Value((({ Value t225418 = ({ const Value t225414 = e_89785; ({ const Value t225415[] = {TX(192)}; invoke(t225414, NM(6), SITE(142989), t225415, uint32_t(1)); }); }); (num(t225418) * num(({ const Value t225416 = e_89785; ({ const Value t225417[] = {Value((-1.0)), Value(4.0)}; invoke(t225416, NM(357), SITE(142990), t225417, uint32_t(2)); }); }))); }) * 0.9));
}
// function 137034
Value w15652(const Call& c) { Globals& G = *now_; (void)c;     Value e_89882 = c[0]; 
return Value((({ Value t226133 = ({ const Value t226132[] = {e_89882, TX(154), TX(13550), TX(6108), TX(13607), TX(1744), TX(2069), TX(13588), TX(13575)}; call(G.at11_4146, undefined, t226132, uint32_t(9)); }); (num(t226133) * (equal(get(e_89882, NM(355), SITE(143307)), TX(13575)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 137171
Value w15729(const Call& c) { (void)c;     Value e_89967 = c[0]; 
return Value((({ Value t226492 = ({ const Value t226488 = e_89967; ({ const Value t226489[] = {TX(143)}; invoke(t226488, NM(6), SITE(143483), t226489, uint32_t(1)); }); }); (num(t226492) * num(add(({ const Value t226490 = e_89967; ({ const Value t226491[] = {Value((-7.0)), Value((-2.0))}; invoke(t226490, NM(357), SITE(143484), t226491, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 137187
Value w15745(const Call& c) { (void)c;     Value e_89983 = c[0]; 
return Value(({ double t226620 = ({ double t226619 = ({ Value t226616 = ({ const Value t226612 = e_89983; ({ const Value t226613[] = {TX(198), TX(1781), TX(13547)}; invoke(t226612, NM(6), SITE(143551), t226613, uint32_t(3)); }); }); (num(t226616) * num(({ const Value t226614 = e_89983; ({ const Value t226615[] = {Value(3.0), Value(8.0)}; invoke(t226614, NM(357), SITE(143552), t226615, uint32_t(2)); }); }))); }); (t226619 * num(({ const Value t226617 = e_89983; ({ const Value t226618[] = {Value(65.0), Value(310.0)}; invoke(t226617, NM(374), SITE(143553), t226618, uint32_t(2)); }); }))); }); (t226620 * (truthy(get(e_89983, NM(3475), SITE(143554))) ? 0.05 : 0.4)); }));
}
// function 137199
Value w15756(const Call& c) { (void)c;     Value e_89994 = c[0]; 
return Value(({ double t226702 = ({ Value t226699 = ({ Value t226696 = ({ const Value t226692 = e_89994; ({ const Value t226693[] = {TX(1743)}; invoke(t226692, NM(6), SITE(143596), t226693, uint32_t(1)); }); }); add(t226696, Value((0.3 * num(({ const Value t226694 = e_89994; ({ const Value t226695[] = {TX(1811)}; invoke(t226694, NM(6), SITE(143597), t226695, uint32_t(1)); }); }))))); }); (num(t226699) * num(({ const Value t226697 = e_89994; ({ const Value t226698[] = {Value(0.0), Value(5.0)}; invoke(t226697, NM(357), SITE(143598), t226698, uint32_t(2)); }); }))); }); (t226702 * num(add(Value(0.25), ({ const Value t226700 = e_89994; ({ const Value t226701[] = {Value(60.0), Value(220.0)}; invoke(t226700, NM(374), SITE(143599), t226701, uint32_t(2)); }); })))); }));
}
// function 137285
Value w15841(const Call& c) { Globals& G = *now_; (void)c;     Value e_90079 = c[0]; 
return Value(({ double t227284 = ({ Value t227281 = ({ Value t227279 = get(e_90079, NM(300), SITE(143921)); add(t227279, Value((0.6 * num(get(e_90079, NM(3473), SITE(143922)))))); }); (num(t227281) * num(({ const Value t227280[] = {get(e_90079, NM(84), SITE(143923)), Value(11.0), Value(17.0)}; call(G.up4_4166, undefined, t227280, uint32_t(3)); }))); }); (t227284 * num(({ const Value t227282 = e_90079; ({ const Value t227283[] = {TX(79), TX(1887), TX(1781), TX(175), TX(40), TX(7512)}; invoke(t227282, NM(6), SITE(143924), t227283, uint32_t(6)); }); }))); }));
}
// do 137676
Value w15910(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(599), SITE(144677)))) {
return undefined;
}
(void)({ const Value t228130 = self; ({ const Value t228131[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t228130, NM(933), SITE(144678), t228131, uint32_t(3)); }); });
(void)({ const Value t228132 = self; ({ const Value t228133[] = {Value(1.5), Value(0.4)}; invoke(t228132, NM(1584), SITE(144679), t228133, uint32_t(2)); }); });
return undefined;
}
// warm 138119
Value w15959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_90487 = c[0]; 
if (truthy(({ const Value t228876 = ({ const bool t228875 = less(get(self, NM(101), SITE(145375)), Value(0.004), 1); !t228875 ? Value(t228875) : ({ const Value t228874 = self; invoke(t228874, NM(3438), SITE(145376), nullptr, uint32_t(0)); }); }); !truthy(t228876) ? t228876 : Value(equal(get(get(get(self, NM(167), SITE(145377)), NM(3433), SITE(145378)), NM(499), SITE(145379)), TX(13545))); }))) {
for (Walk t228877(({ const Value t228878 = L2_90487; ({ const Value t228879[] = {Value(0.0), Value(6.0)}; invoke(t228878, NM(197), SITE(145380), t228879, uint32_t(2)); }); })); t228877.next();) { Value k_90488 = t228877.now();
(void)({ const Value t228880 = self; ({ const Value t228881[] = {k_90488}; invoke(t228880, NM(1189), SITE(145381), t228881, uint32_t(1)); }); });
}
}
return undefined;
}
// desk 140570
Value w16202(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91566 = c[0]; Value t_91567 = c[1]; 
const Value t232277 = get(self, NM(150), SITE(148445)); needObject(t232277); Value k_91568 = get(t232277, NM(117), SITE(148446)); Value X_91569 = get(t232277, NM(90), SITE(148447)); Value g_91570 = get(get(self, NM(150), SITE(148448)), NM(33), SITE(148449)); Value A3_91571 = ({ Value t232278 = G.ART_1167; element(t232278, get(self, NM(92), SITE(148450))); }); bool plane2_91572 = equal(get(get(self, NM(2141), SITE(148451)), NM(9), SITE(148452)), TX(8280)); Value l_91573 = ({ Value t232280 = ({ const Value t232279[] = {get(A3_91571, NM(512), SITE(148453))}; call(X_91569, undefined, t232279, uint32_t(1)); }); add(t232280, Value(((plane2_91572 ? 0.7 : 1.62) * num(k_91568)))); }); double B12_91574 = (num(g_91570) - (0.07 * num(k_91568)));
(void)({ Value t232281 = add(l_91573, Value((0.3 * num(k_91568)))); double t232282 = (0.48 * num(k_91568)); double t232283 = Jmax(2.0, (0.07 * num(k_91568))); f1710(x_91566, t232281, Value(B12_91574), Value(t232282), Value(t232283), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t232284 = add(l_91573, Value((0.06 * num(k_91568)))); double t232285 = (B12_91574 - (0.84 * num(k_91568))); double t232286 = (0.5 * num(k_91568)); f16203(t232284, t232285, t232286, (0.84 * num(k_91568)), TX(2516), MISSING, x_91566); });
(void)({ Value t232287 = add(l_91573, Value((0.11 * num(k_91568)))); double t232288 = (B12_91574 - (0.66 * num(k_91568))); double t232289 = (0.4 * num(k_91568)); f16203(t232287, t232288, t232289, (0.52 * num(k_91568)), TX(13735), 0.5, x_91566); });
(void)({ double t232290 = (B12_91574 - (0.9 * num(k_91568))); double t232291 = (0.64 * num(k_91568)); f16203(l_91573, t232290, t232291, (0.07 * num(k_91568)), TX(2543), MISSING, x_91566); });
(void)({ Value t232292 = add(l_91573, Value((0.27 * num(k_91568)))); double t232293 = (B12_91574 - (1.02 * num(k_91568))); double t232294 = (0.05 * num(k_91568)); double t232295 = (0.12 * num(k_91568)); f16203(t232292, t232293, t232294, t232295, G.DARK10_4225, 0.0, x_91566); });
(void)({ Value t232296 = add(l_91573, Value((0.06 * num(k_91568)))); double t232297 = (B12_91574 - (1.4 * num(k_91568))); double t232298 = (0.5 * num(k_91568)); f16203(t232296, t232297, t232298, (0.38 * num(k_91568)), TX(13736), 1.1, x_91566); });
(void)({ const Value t232299 = x_91566; invoke(t232299, NM(54), SITE(148454), nullptr, uint32_t(0)); });
(void)({ const Value t232300 = x_91566; invoke(t232300, NM(141), SITE(148455), nullptr, uint32_t(0)); });
(void)({ const Value t232301 = x_91566; ({ const Value t232302[] = {add(l_91573, Value((0.09 * num(k_91568)))), Value((B12_91574 - (1.37 * num(k_91568)))), Value((0.44 * num(k_91568))), Value((0.32 * num(k_91568)))}; invoke(t232301, NM(235), SITE(148456), t232302, uint32_t(4)); }); });
(void)({ const Value t232303 = x_91566; invoke(t232303, NM(262), SITE(148457), nullptr, uint32_t(0)); });
Value n3_91576 = ({ const Value t232304[] = {Value(({ Value t232307 = ({ const Value t232305 = get(t_91567, NM(28), SITE(148458)); truthy(t232305) ? t232305 : Value(0.0); }); (num(t232307) / num(({ const Value t232306 = get(t_91567, NM(1783), SITE(148459)); truthy(t232306) ? t232306 : Value(6000.0); }))); }))}; call(G.clamp22_4218, undefined, t232304, uint32_t(1)); });
(void)({ const Value t232308 = get(G.C_113, NM(1487), SITE(148460)); set(x_91566, NM(140), t232308, SITE(148461)); t232308; });
(void)({ const double t232309 = Jmax(1.0, (0.025 * num(k_91568))); set(x_91566, NM(144), Value(t232309), SITE(148462)); t232309; });
(void)({ const Value t232310 = x_91566; invoke(t232310, NM(141), SITE(148463), nullptr, uint32_t(0)); });
(void)({ const Value t232311 = x_91566; ({ const Value t232312[] = {add(l_91573, Value((0.1 * num(k_91568)))), Value((B12_91574 - (1.09 * num(k_91568))))}; invoke(t232311, NM(148), SITE(148464), t232312, uint32_t(2)); }); });
(void)({ const Value t232313 = x_91566; ({ const Value t232314[] = {add(l_91573, Value(((0.1 + (0.24 * num(n3_91576))) * num(k_91568)))), Value((B12_91574 - ((1.12 + (0.1 * num(n3_91576))) * num(k_91568)))), add(l_91573, Value(((0.1 + (0.42 * num(n3_91576))) * num(k_91568)))), Value((B12_91574 - ((1.09 + (0.24 * num(n3_91576))) * num(k_91568))))}; invoke(t232313, NM(329), SITE(148465), t232314, uint32_t(4)); }); });
(void)({ const Value t232315 = x_91566; invoke(t232315, NM(145), SITE(148466), nullptr, uint32_t(0)); });
(void)({ const Value t232316 = x_91566; invoke(t232316, NM(61), SITE(148467), nullptr, uint32_t(0)); });
(void)({ const Value t232317 = TX(3673); set(x_91566, NM(49), t232317, SITE(148468)); t232317; });
(void)({ const Value t232318 = x_91566; ({ const Value t232319[] = {add(l_91573, Value((0.5 * num(k_91568)))), Value((B12_91574 - (0.955 * num(k_91568)))), Value((0.1 * num(k_91568))), Value((0.055 * num(k_91568)))}; invoke(t232318, NM(243), SITE(148469), t232319, uint32_t(4)); }); });
(void)({ const Value t232320 = TX(13737); set(x_91566, NM(49), t232320, SITE(148470)); t232320; });
(void)({ const Value t232321 = x_91566; invoke(t232321, NM(141), SITE(148471), nullptr, uint32_t(0)); });
(void)({ const Value t232322 = x_91566; ({ const Value t232323[] = {add(l_91573, Value((0.55 * num(k_91568)))), Value((B12_91574 - (0.955 * num(k_91568)))), Value((0.042 * num(k_91568))), Value(M_PI), Value(G.TAU64_4219)}; invoke(t232322, NM(158), SITE(148472), t232323, uint32_t(5)); }); });
(void)({ const Value t232324 = x_91566; invoke(t232324, NM(143), SITE(148473), nullptr, uint32_t(0)); });
(void)({ const Value t232325 = (less(get(t_91567, NM(2211), SITE(148474)), Value(0.0), 1) ? TX(6646) : TX(13738)); set(x_91566, NM(49), t232325, SITE(148475)); t232325; });
(void)({ const Value t232326 = x_91566; invoke(t232326, NM(141), SITE(148476), nullptr, uint32_t(0)); });
(void)({ const Value t232327 = x_91566; ({ const Value t232328[] = {add(l_91573, Value((0.17 * num(k_91568)))), Value((B12_91574 - (0.75 * num(k_91568)))), Value(Jmax(1.0, (0.025 * num(k_91568)))), Value(0.0), Value(G.TAU64_4219)}; invoke(t232327, NM(158), SITE(148477), t232328, uint32_t(5)); }); });
(void)({ const Value t232329 = x_91566; invoke(t232329, NM(143), SITE(148478), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1638), SITE(148479)), NM(2443), SITE(148480)))) {
(void)({ const Value t232330 = self; ({ const Value t232331[] = {x_91566}; invoke(t232330, NM(1906), SITE(148481), t232331, uint32_t(1)); }); });
}
return undefined;
}
// lanes 140894
Value w16231(const Call& c) { (void)c;      
return Value(0.0);
}
// clamp23 141321
Value w16296(const Call& c) { (void)c;     Value x_92080 = c[0]; Value a2_92081 = c[1]; Value b_92082 = c[2]; 
return (less(x_92080, a2_92081, 0) ? a2_92081 : (less(x_92080, b_92082, 1) ? b_92082 : x_92080));
}
// function 141858
Value w16335(const Call& c) { (void)c;     Value i_92284 = c[0]; 
return ({ const Value t234079 = listed({TX(45), TX(44), TX(46), TX(166)}); ({ const Value t234080[] = {get(i_92284, NM(9), SITE(150143))}; invoke(t234079, NM(249), SITE(150144), t234080, uint32_t(1)); }); });
}
// function 141981
Value w16346(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* go4_92302 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at14_92299 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_92298 = c.fn->held_()[2];  Value e_92305 = c[0]; 
if (!truthy(get(self, NM(2651), SITE(150367)))) {
{
(void)(go4_92302->v = made(SHAPE(2268), {get(e_92305, NM(2252), SITE(150368)), get(e_92305, NM(2426), SITE(150369)), get(e_92305, NM(2250), SITE(150370))}));
return undefined;
}
}
if (truthy(at14_92299->v)) {
return undefined;
}
(void)(at14_92299->v = made(SHAPE(2269), {get(e_92305, NM(2252), SITE(150371)), get(e_92305, NM(2426), SITE(150372)), get(self, NM(3596), SITE(150373)), ({ const Value t234236 = global(NM(1009), SITE(150374)); invoke(t234236, NM(919), SITE(150375), nullptr, uint32_t(0)); })}));
{ try {
(void)({ const Value t234238 = el2_92298; ({ const Value t234239[] = {get(e_92305, NM(2252), SITE(150376))}; invoke(t234238, NM(2253), SITE(150377), t234239, uint32_t(1)); }); });
}
 catch (Thrown& t234237) { (void)t234237; 
} }
return undefined;
}
// side7 142399
Value f16390(Value n3_92470) { 
return ({ Value t234854; t234854 = ({ const Value t234857 = ({ const Value t234855 = global(NM(31), SITE(151194)); ({ const Value t234856[] = {n3_92470}; invoke(t234855, NM(2264), SITE(151195), t234856, uint32_t(1)); }); }); if (t234857.none()) goto L234853; invoke(t234857, NM(36), SITE(151196), nullptr, uint32_t(0)); }); L234853: t234854; });
}
// filling 142533
Value f16411(Value X_92582, double Y_92583, Value x_92473, Box* fuel2_92510, Box* level2_92512) { 
(void)({ const Value t235169 = TX(13834); set(x_92473, NM(49), t235169, SITE(151589)); t235169; });
(void)({ const Value t235170 = x_92473; ({ const Value t235171[] = {fuel2_92510->v, X_92582, Value(Y_92583)}; invoke(t235170, NM(53), SITE(151590), t235171, uint32_t(3)); }); });
(void)({ const Value t235172[] = {X_92582, Value(Y_92583)}; call(level2_92512->v, undefined, t235172, uint32_t(2)); });
return undefined;
}
// grown 143944
Value w16519(const Call& c) { (void)c;     Value x_92872 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t235985 = get(x_92872, NM(201), SITE(152229)); !t235985.none() ? t235985 : Value(1.0); })))));
}
// jobName 144339
Value w16614(const Call& c) { Globals& G = *now_; (void)c;     Value j_93046 = c[0]; 
return (equal(get(j_93046, NM(117), SITE(152478)), TX(2441)) ? glue({TX(13907), ({ const Value t236332[] = {get(j_93046, NM(92), SITE(152473))}; call(G.a_4357, undefined, t236332, uint32_t(1)); })}) : glue({TX(13908), get(j_93046, NM(149), SITE(152474)), TX(2913), element(({ const Value t236334 = get(({ Value t236333 = G.RIVALS_4387; element(t236333, get(j_93046, NM(1718), SITE(152475))); }), NM(97), SITE(152476)); ({ const Value t236335[] = {TX(190)}; invoke(t236334, NM(45), SITE(152477), t236335, uint32_t(1)); }); }), 0.0)}));
}
// sitPay 144653
Value w16631(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93078 = c[0]; 
if (equal(get(get(s2_93078, NM(746), SITE(152521)), NM(117), SITE(152522)), TX(2613))) {
return ({ const Value t236382 = G.W7_4557; ({ const Value t236383[] = {s2_93078}; invoke(t236382, NM(457), SITE(152523), t236383, uint32_t(1)); }); });
}
if (!equal(get(get(s2_93078, NM(746), SITE(152524)), NM(117), SITE(152525)), TX(2806))) {
return ({ const Value t236385 = ({ Value t236384 = G.SITPAY_4483; element(t236384, get(get(s2_93078, NM(746), SITE(152526)), NM(117), SITE(152527))); }); truthy(t236385) ? t236385 : Value(0.0); });
}
Value c2_93079 = ({ const Value t236386 = get(s2_93078, NM(1375), SITE(152528)); ({ const Value t236387[] = {Value(function(w16632, "", 1, {s2_93078}, 2))}; invoke(t236386, NM(332), SITE(152529), t236387, uint32_t(1)); }); });
return (truthy(c2_93079) ? ({ const Value t236388[] = {Value(f4664(c2_93079))}; call(G.round52_4334, undefined, t236388, uint32_t(1)); }) : Value(0.0));
}
// ok 144662
Value w16638(const Call& c) { (void)c;      
return Value(true);
}
// function 144672
Value w16663(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93099 = c.fn->held_()[0];  Value c2_93100 = c[0]; 
return ({ const Value t236423 = ({ const Value t236422 = ({ const Value t236421 = ({ const Value t236419[] = {s2_93099, c2_93100}; call(G.fit_4485, undefined, t236419, uint32_t(2)); }); !truthy(t236421) ? t236421 : Value(!equal(get(({ Value t236420 = G.CARS4_4344; element(t236420, get(c2_93100, NM(92), SITE(152555))); }), NM(9), SITE(152556)), TX(1149))); }); !truthy(t236422) ? t236422 : Value(less(get(get(c2_93100, NM(1664), SITE(152557)), NM(37), SITE(152558)), Value(35.0), 1)); }); !truthy(t236423) ? t236423 : Value(less(get(c2_93100, NM(1845), SITE(152559)), Value(30.0), 1)); });
}
// level 145572
Value w16800(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93402 = c[0]; Value v_93403 = c[1]; 
(void)({ const Value t237622[] = {s2_93402}; call(G.free2_4494, undefined, t237622, uint32_t(1)); });
(void)({ const Value t237624 = ({ const Value t237623[] = {Value(num(v_93403)), Value(0.0), Value(4.0)}; call(G.clamp29_4329, undefined, t237623, uint32_t(3)); }); set(s2_93402, NM(401), t237624, SITE(153474)); t237624; });
return undefined;
}
// function 146794
Value w16970(const Call& c) { Globals& G = *now_; (void)c;   Box* i_93729 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_93730 = c.fn->held_()[1]; const Value s2_93728 = c.fn->held_()[2];  Value q2_93735 = c[0]; Value n3_93736 = c[1]; 
return ({ const Value t238865[] = {get(q2_93735, NM(97), SITE(154751)), listed({TX(14506), i_93729->v, n3_93736}), made(SHAPE(2375), {p_93730, n3_93736, (less(p_93730, get(s2_93728, NM(864), SITE(154754)), 1) ? TX(2987) : (less(lengthOf(get(s2_93728, NM(1375), SITE(154752)), SITE(154753)), Value(3.0), 1) ? TX(14513) : TX(26)))})}; call(G.ch_4550, undefined, t238865, uint32_t(3)); });
}
// function 146816
Value w16992(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93766 = c.fn->held_()[0];  Value v_93773 = c[0]; 
return ({ const Value t239051[] = {glue({TX(14596), ({ const Value t239052[] = {v_93773}; call(G.money_4333, undefined, t239052, uint32_t(1)); })}), listed({TX(2809), v_93773}), made(SHAPE(2330), {v_93773, glue({TX(14597), ({ const Value t239053[] = {Value((num(v_93773) * 1.12))}; call(G.money_4333, undefined, t239053, uint32_t(1)); }), TX(2645)}), (({ Value t239055 = get(get(s2_93766, NM(1852), SITE(154978)), NM(3693), SITE(154979)); less(t239055, ({ const Value t239054[] = {s2_93766}; call(G.stamp2_4429, undefined, t239054, uint32_t(1)); }), 1); }) ? TX(14057) : TX(26))})}; call(G.ch_4550, undefined, t239051, uint32_t(3)); });
}
// wear 147054
Value w17033(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_93877 = get(get(get(get(self, NM(3339), SITE(155423)), NM(575), SITE(155424)), NM(2191), SITE(155425)), NM(910), SITE(155426));
return listed({get(c2_93877, NM(1817), SITE(155427)), get(c2_93877, NM(1837), SITE(155428)), get(c2_93877, NM(1664), SITE(155429)), get(c2_93877, NM(1847), SITE(155430))});
}
// answer 148408
Value w17201(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_4684;
}
// function 149094
Value w17274(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_94432 = c.fn->held_()[0]; const Value G15_94431 = c.fn->held_()[1];  Value p2_94440 = c[0]; 
(void)({ const Value t240813 = p2_94440; ({ const Value t240814[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t240813, NM(289), SITE(156730), t240814, uint32_t(3)); }); });
(void)({ const Value t240815[] = {p2_94440, add(up6_94432, get(G15_94431, NM(508), SITE(156731)))}; call(G.stand2_1348, undefined, t240815, uint32_t(2)); });
return undefined;
}
// function 149520
Value w17355(const Call& c) { Globals& G = *now_; (void)c;   const double u_94656 = num(c.fn->held_()[0]);  Value p2_94658 = c[0]; 
(void)({ const Value t241298 = p2_94658; ({ const Value t241299[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_94656))}), listed({Value(0.02), Value((0.42 * u_94656))})}), TX(14806), Value(0.0)}; invoke(t241298, NM(584), SITE(157140), t241299, uint32_t(3)); }); });
(void)({ const Value t241300 = p2_94658; ({ const Value t241301[] = {Value(0.1), Value((0.12 * u_94656)), Value(function(w17356, "", 1, {Value(u_94656)}, 2))}; invoke(t241300, NM(410), SITE(157141), t241301, uint32_t(3)); }); });
(void)({ const Value t241302 = p2_94658; ({ const Value t241303[] = {glue({TX(14825), Value((0.3 * u_94656)), TX(14826), Value((0.44 * u_94656)), TX(3434), Value((0.42 * u_94656)), TX(14827), Value((0.2 * u_94656)), TX(14828)}), G.SHEET2_4649}; invoke(t241302, NM(766), SITE(157142), t241303, uint32_t(2)); }); });
return undefined;
}
// at 149535
Value w17359(const Call& c) { Globals& G = *now_; (void)c;   const Value w_94665 = c.fn->held_()[0]; const Value t0_94666 = c.fn->held_()[1]; const double x_94664 = num(c.fn->held_()[2]);  Value t_94667 = c[0]; 
return made(SHAPE(2416), {({ const Value t241326 = w_94665; ({ const Value t241327[] = {t_94667}; invoke(t241326, NM(6), SITE(157160), t241327, uint32_t(1)); }); }), made(SHAPE(2422), {Value((less(t_94667, add(t0_94666, Value(1.6)), 0) && less(t_94667, Value(0.1), 1)))}), (truthy(({ const Value t241328[] = {t_94667, t0_94666, add(t0_94666, Value(2.0))}; call(G.on4_4637, undefined, t241328, uint32_t(3)); })) ? listed({Value(function(w17360, "", 1, {Value(x_94664)}, 2))}) : Value(array()))});
}
// function 149609
Value w17387(const Call& c) { (void)c;      
return Value(1.0);
}
// fits 149630
Value w17402(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_4733;
}
// chest2 150326
Value w17493(const Call& c) { (void)c;     Value p_94890 = c[0]; 
(void)({ const Value t241971 = p_94890; ({ const Value t241972[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t241971, NM(289), SITE(157662), t241972, uint32_t(3)); }); });
for (Walk t241973(listed({Value(0.08), Value(0.6)})); t241973.next();) { Value a2_94891 = t241973.now();
(void)({ const Value t241974 = p_94890; ({ const Value t241975[] = {a2_94891, Value(0.05), Value(0.05), TX(204)}; invoke(t241974, NM(94), SITE(157663), t241975, uint32_t(4)); }); });
}
(void)({ const Value t241976 = p_94890; ({ const Value t241977[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t241978 = p_94890; ({ const Value t241979[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(14907)}), listed({Value(1.0), TX(14908)})}; invoke(t241978, NM(201), SITE(157664), t241979, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t241976, NM(108), SITE(157665), t241977, uint32_t(7)); }); });
(void)({ const Value t241980 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t241981[] = {Value(function(w17494, "", 3, {p_94890}, 2)), Value(0.12)}; invoke(t241980, NM(478), SITE(157666), t241981, uint32_t(2)); }); });
(void)({ const Value t241982 = p_94890; ({ const Value t241983[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(3866)}; invoke(t241982, NM(108), SITE(157667), t241983, uint32_t(5)); }); });
return undefined;
}
// function 150797
Value w17523(const Call& c) { (void)c;   const double o_94969 = num(c.fn->held_()[0]);  Value p2_94973 = c[0]; 
(void)({ const Value t242246 = p2_94973; ({ const Value t242247[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(14957), Value(0.012)}; invoke(t242246, NM(168), SITE(157817), t242247, uint32_t(3)); }); });
(void)({ const Value t242248 = p2_94973; ({ const Value t242249[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(3883)}; invoke(t242248, NM(108), SITE(157818), t242249, uint32_t(5)); }); });
(void)({ const Value t242250 = p2_94973; ({ const Value t242251[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_94969 > 0.3) ? TX(14797) : TX(14651))}; invoke(t242250, NM(94), SITE(157819), t242251, uint32_t(4)); }); });
(void)({ const Value t242252 = p2_94973; ({ const Value t242253[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(14958), Value(0.005)}; invoke(t242252, NM(168), SITE(157820), t242253, uint32_t(3)); }); });
(void)({ const Value t242254 = p2_94973; ({ const Value t242255[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(3641)}; invoke(t242254, NM(94), SITE(157821), t242255, uint32_t(4)); }); });
if ((o_94969 > 0.3)) {
{
(void)({ const Value t242256 = p2_94973; ({ const Value t242257[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_94969))}; invoke(t242256, NM(288), SITE(157822), t242257, uint32_t(5)); }); });
(void)({ const Value t242258 = p2_94973; ({ const Value t242259[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_94969)), Value(1.6)}; invoke(t242258, NM(288), SITE(157823), t242259, uint32_t(6)); }); });
}
}
return undefined;
}
// function 151132
Value w17598(const Call& c) { (void)c;   const Value when_95157 = c.fn->held_()[0];  Value q2_95159 = c[0]; 
return ({ const bool t242807 = !equal(({ Value t242803; t242803 = ({ const Value t242804 = get(q2_95159, NM(404), SITE(158249)); if (t242804.none()) goto L242802; get(t242804, NM(9), SITE(158250)); }); L242802: t242803; }), TX(1275)); !t242807 ? Value(t242807) : ({ const bool t242806 = !truthy(when_95157); t242806 ? Value(t242806) : ({ const Value t242805[] = {q2_95159}; call(when_95157, undefined, t242805, uint32_t(1)); }); }); });
}
// function 151669
Value w17683(const Call& c) { (void)c;     Value q2_95400 = c[0]; 
return element(q2_95400, 1.0);
}
// play 151698
Value w17706(const Call& c) { (void)c;   const Value d_95438 = c.fn->held_()[0];  Value c2_95440 = c[0]; 
return f5374(c2_95440, d_95438);
}
// onseat 151861
Value w17721(const Call& c) { (void)c;     Value p_95472 = c[0]; Value x_95473 = c[1]; Value y_95474 = c[2]; Value bottle2_95475 = c[3]; 
(void)({ const Value t243619 = p_95472; ({ const Value t243620[] = {Value((num(x_95473) - 0.9)), Value((num(y_95474) - 0.7)), Value(1.8), Value(1.4), TX(3522), Value(0.0)}; invoke(t243619, NM(108), SITE(158723), t243620, uint32_t(6)); }); });
(void)({ const Value t243621 = p_95472; ({ const Value t243622[] = {x_95473, y_95474, Value(function(w17722, "", 1, {bottle2_95475}, 2))}; invoke(t243621, NM(410), SITE(158724), t243622, uint32_t(3)); }); });
return undefined;
}
// load 153680
static Sleeper g17918(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_95976 = c[0]; Value place8_95977 = c[1]; 
if (truthy(({ const Value t244667 = ctx_95976; !truthy(t244667) ? t244667 : Value(!equal(ctx_95976, get(self, NM(3433), SITE(159530)))); }))) {
{
(void)({ const Value t244668 = self; invoke(t244668, NM(924), SITE(159531), nullptr, uint32_t(0)); });
(void)({ const Value t244669 = ctx_95976; set(self, NM(3433), t244669, SITE(159532)); t244669; });
(void)({ const Value t244670 = Value(object()); set(self, NM(1565), t244670, SITE(159533)); t244670; });
(void)({ const Value t244671 = null; set(self, NM(904), t244671, SITE(159534)); t244671; });
}
}
if ((({ Value t244673 = get(self, NM(1537), SITE(159535)); less(t244673, ({ const Value t244672 = global(NM(491), SITE(159536)); invoke(t244672, NM(919), SITE(159537), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(401), SITE(159538))))) {
co_return Value(false);
}
(void)({ const Value t244675 = add(({ const Value t244674 = get(self, NM(2541), SITE(159539)); truthy(t244674) ? t244674 : Value(0.0); }), Value(1.0)); set(self, NM(2541), t244675, SITE(159540)); t244675; });
{ Finally fin_244676([&] {
({ const Value t244677 = self; const Value t244679 = get(t244677, NM(2541), SITE(159541)); const double t244680 = (num(t244679) - 1.0); set(t244677, NM(2541), Value(t244680), SITE(159542)); t244680; });
});
bool t244683 = false; Value t244682; try {
(void)({ const Value t244685 = self; Value t244684 = get(t244685, NM(73), SITE(159543)); if (!truthy(t244684)) { t244684 = ({ const Value t244688 = ({ const Value t244686[] = {({ const Value t244687[] = {TX(15163), get(self, NM(67), SITE(159546))}; construct(global(NM(3064), SITE(159547)), t244687, uint32_t(2)); })}; call(global(NM(1189), SITE(159545)), undefined, t244686, uint32_t(1)); }); ({ const Value t244689[] = {Value(function(w17919, "", 1, {}, 2))}; invoke(t244688, NM(1200), SITE(159548), t244689, uint32_t(1)); }); }); set(t244685, NM(73), t244684, SITE(159544)); } t244684; });
Value d_95978 = ({ const Value t244690 = (co_await Wait{get(self, NM(73), SITE(159549))}); set(self, NM(41), t244690, SITE(159550)); t244690; }); Value want_95979 = (truthy(({ const Value t244693 = global(NM(136), SITE(159551)); ({ const Value t244694[] = {place8_95977}; invoke(t244693, NM(1445), SITE(159552), t244694, uint32_t(1)); }); })) ? place8_95977 : ({ const Value t244692 = place8_95977; !truthy(t244692) ? t244692 : ({ const Value t244691 = element(G.HERE_4872, place8_95977); truthy(t244691) ? t244691 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t244695 = global(NM(2773), SITE(159553)); ({ const Value t244696[] = {({ const Value t244697 = get(d_95978, NM(511), SITE(159554)); ({ const Value t244698[] = {Value(function(w17920, "", 2, {want_95979, d_95978, self}, 2))}; invoke(t244697, NM(41), SITE(159555), t244698, uint32_t(1)); }); })}; invoke(t244695, NM(240), SITE(159556), t244696, uint32_t(1)); }); })});
Value p_95980 = get(self, NM(1624), SITE(159557));
(void)({ const Value t244699 = null; set(self, NM(1624), t244699, SITE(159558)); t244699; });
if (truthy(({ const Value t244702 = p_95980; !truthy(t244702) ? t244702 : Value(({ Value t244701 = get(p_95980, NM(915), SITE(159559)); less(t244701, ({ const Value t244700 = global(NM(491), SITE(159560)); invoke(t244700, NM(919), SITE(159561), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t244703 = self; ({ const Value t244704[] = {get(p_95980, NM(1), SITE(159562)), ({ Obj* t244705 = object(2); copyInto(t244705, get(p_95980, NM(94), SITE(159563))); t244705->put(NM(835), Value(Jmax(0.0, (({ Value t244707 = get(p_95980, NM(6), SITE(159564)); (num(t244707) - num(({ const Value t244706 = global(NM(491), SITE(159565)); invoke(t244706, NM(919), SITE(159566), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t244705}; })}; invoke(t244703, NM(947), SITE(159567), t244704, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t244681) { t244683 = true; t244682 = t244681.v; } if (t244683) { Value e_95984 = t244682;
(void)({ const Value t244708 = (truthy(get(self, NM(41), SITE(159569))) ? get(self, NM(73), SITE(159568)) : null); set(self, NM(73), t244708, SITE(159570)); t244708; });
for (Keys t244709(get(self, NM(903), SITE(159571))); t244709.next();) { Value k_95985 = t244709.now();
if (!truthy(element(get(self, NM(3765), SITE(159572)), k_95985))) {
(void)eraseAt(get(self, NM(903), SITE(159573)), k_95985);
}
}
(void)({ const Value t244711 = add(({ const Value t244710 = global(NM(491), SITE(159574)); invoke(t244710, NM(919), SITE(159575), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1537), t244711, SITE(159576)); t244711; });
(void)({ const Value t244712 = global(NM(2184), SITE(159577)); ({ const Value t244713[] = {TX(15164), e_95984}; invoke(t244712, NM(58), SITE(159578), t244713, uint32_t(2)); }); });
co_return Value(false);
} }
}
Value w17918(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17918(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// turn 153794
Value w17929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_96029 = c[0]; Value db5_96030 = c[1]; Value t_96031 = c[2]; Value len_96032 = c[3]; 
if (!truthy(get(p_96029, NM(3460), SITE(159697)))) {
return undefined;
}
Value d_96033 = ({ const Value t244864 = self; invoke(t244864, NM(1250), SITE(159698), nullptr, uint32_t(0)); });
(void)({ const Value t244865 = p_96029; ({ const Value t244866[] = {Value((num(db5_96030) - (5.0 * num(d_96033)))), t_96031}; invoke(t244865, NM(3459), SITE(159699), t244866, uint32_t(2)); }); });
{ Value q2_96034 = add(Value(0.5), ({ const Value t244870 = self; invoke(t244870, NM(1250), SITE(159701), nullptr, uint32_t(0)); }));
for (; less(q2_96034, len_96032, 0); (void)(q2_96034 = ({ Value t244868 = q2_96034; add(t244868, Value((0.8 + (1.2 * num(({ const Value t244867 = self; invoke(t244867, NM(1250), SITE(159700), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_96035 = (less(({ const Value t244872 = self; invoke(t244872, NM(1250), SITE(159703), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_96033 : ({ const Value t244871 = self; invoke(t244871, NM(1250), SITE(159702), nullptr, uint32_t(0)); }));
(void)({ const Value t244873 = p_96029; ({ const Value t244874[] = {Value((num(db5_96030) - (5.0 * num(d_96033)))), add(t_96031, q2_96034)}; invoke(t244873, NM(3460), SITE(159704), t244874, uint32_t(2)); }); });
(void)({ const Value t244875 = p_96029; ({ const Value t244876[] = {Value((num(db5_96030) - (5.0 * num(w_96035)))), add(add(t_96031, q2_96034), Value(0.3))}; invoke(t244875, NM(3460), SITE(159705), t244876, uint32_t(2)); }); });
(void)(d_96033 = w_96035);
}
} }
return undefined;
}
// skip 154390
Value w17997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_96221 = get(self, NM(311), SITE(160385));
if (!truthy(r_96221)) {
return Value(false);
}
(void)({ const Value t245563 = null; set(self, NM(1939), t245563, SITE(160386)); t245563; });
(void)({ Value t245565; t245565 = ({ const Value t245566 = get(self, NM(2086), SITE(160387)); const Value t245567 = get(t245566, NM(2006), SITE(160388)); if (t245567.none()) goto L245564; call(t245567, t245566, nullptr, uint32_t(0)); }); L245564: t245565; });
(void)({ const double t245568 = 1.0; set(r_96221, NM(3776), Value(t245568), SITE(160389)); t245568; });
(void)({ const Value t245569 = self; ({ const Value t245570[] = {Value(true)}; invoke(t245569, NM(483), SITE(160390), t245570, uint32_t(1)); }); });
(void)({ Value t245572; t245572 = ({ const Value t245573 = get(self, NM(2086), SITE(160391)); const Value t245574 = get(t245573, NM(2306), SITE(160392)); if (t245574.none()) goto L245571; ({ const Value t245575[] = {Value(array())}; call(t245574, t245573, t245575, uint32_t(1)); }); }); L245571: t245572; });
return Value(true);
}
// function 154494
Value w18011(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_96251 = c.fn->held_()[0];   
return ({ Value t245795 = get(r_96251, NM(832), SITE(160601)); add(t245795, get(self, NM(3782), SITE(160602))); });
}
// function 154881
Value w18082(const Call& c) { Globals& G = *now_; (void)c;     Value p3_96504 = c[0]; 
return ({ const Value t246610[] = {p3_96504, TX(15205)}; call(G.brick_1396, undefined, t246610, uint32_t(2)); });
}
// load 154944
Value w18094(const Call& c) { (void)c;   const Value app_96523 = c.fn->held_()[0];   
return ({ const Value t246676 = get(app_96523, NM(1497), SITE(161492)); ({ const Value t246677[] = {TX(1126), Value(object())}; invoke(t246676, NM(159), SITE(161493), t246677, uint32_t(2)); }); });
}
// engine 155017
Value w18121(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_96555 = c.fn->held_()[0]; const Value c2_96561 = c.fn->held_()[1];  Value on13_96571 = c[0]; 
return ({ Value t246842; t246842 = ({ const Value t246843 = get(self, NM(3339), SITE(161661)); const Value t246844 = get(t246843, NM(1896), SITE(161662)); if (t246844.none()) goto L246841; ({ const Value t246845[] = {(truthy(on13_96571) ? f4782(next3_96555, c2_96561) : null)}; call(t246844, t246843, t246845, uint32_t(1)); }); }); L246841: t246842; });
}
// tread2 155184
Value w18142(const Call& c) { (void)c;     Value p_96629 = c[0]; Value q2_96630 = c[1]; Value m3_96631 = c[2]; 
Value r_96632 = get(q2_96630, NM(108), SITE(161844)); double h4_96633 = (1.0 - num(get(m3_96631, NM(641), SITE(161845))));
{ double a2_96634 = 0.2;
for (; (a2_96634 < (M_PI - 0.1)); (void)(a2_96634 = (a2_96634 + 0.11))) {
if ((h4_96633 > 0.08)) {
{
double c2_96635 = std::cos(a2_96634); double s2_96636 = (-std::sin(a2_96634));
(void)({ const Value t247024 = p_96629; ({ const Value t247025[] = {listed({listed({({ Value t247026 = get(q2_96630, NM(0), SITE(161846)); add(t247026, Value((c2_96635 * (num(r_96632) - 0.006)))); }), add(r_96632, Value((s2_96636 * (num(r_96632) - 0.006))))}), listed({({ Value t247027 = get(q2_96630, NM(0), SITE(161847)); add(t247027, Value((c2_96635 * ((num(r_96632) - 0.012) - (0.024 * h4_96633))))); }), add(r_96632, Value((s2_96636 * ((num(r_96632) - 0.012) - (0.024 * h4_96633)))))})}), TX(4895), Value(0.008)}; invoke(t247024, NM(168), SITE(161848), t247025, uint32_t(3)); }); });
}
}
} }
if ((h4_96633 < 0.5)) {
(void)({ const Value t247028 = p_96629; ({ const Value t247029[] = {get(q2_96630, NM(0), SITE(161849)), r_96632, Value((num(r_96632) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(15239), Value(0.009)}; invoke(t247028, NM(158), SITE(161850), t247029, uint32_t(7)); }); });
}
return undefined;
}
// carton 155196
Value w18146(const Call& c) { (void)c;     Value p_96646 = c[0]; Value x_96647 = c[1]; Value y_96648 = c[2]; Value w_96649 = c[3]; Value h4_96650 = c[4]; Value s2_96651 = c[5]; 
return ({ const Value t247039 = p_96646; ({ const Value t247040[] = {x_96647, y_96648, Value(function(w18147, "", 1, {w_96649, h4_96650, s2_96651}, 2))}; invoke(t247039, NM(410), SITE(161855), t247040, uint32_t(3)); }); });
}
// function 155286
Value w18172(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_96712 = c.fn->held_()[0]; const Value m3_96713 = c.fn->held_()[1]; const Value u_96715 = c.fn->held_()[2];  Value p_96716 = c[0]; 
return ({ const Value t247154[] = {p_96716, G15_96712, m3_96713, u_96715}; call(G.floor8_4921, undefined, t247154, uint32_t(4)); });
}
// function 155399
Value w18182(const Call& c) { (void)c;   const Value d_96733 = c.fn->held_()[0];  Value c2_96734 = c[0]; 
return f5550(c2_96734, d_96733);
}
// planks2 155854
Value w18259(const Call& c) { (void)c;     Value p_96904 = c[0]; Value a2_96905 = c[1]; Value b_96906 = c[2]; Value w_96907 = c[3]; Value h4_96908 = c[4]; Value step4_96909 = c[5]; Value col_96910 = c[6]; Value R3_96911 = c[7]; Value t247630 = c[8]; if (t247630.undef()) t247630 = Value(0.22); Value dark4_96912 = t247630; 
(void)({ const Value t247631 = p_96904; ({ const Value t247632[] = {a2_96905, b_96906, w_96907, h4_96908, col_96910, Value(0.0)}; invoke(t247631, NM(108), SITE(162315), t247632, uint32_t(6)); }); });
{ Value q2_96913 = a2_96905;
for (; ({ Value t247634 = q2_96913; less(t247634, Value((num(add(a2_96905, w_96907)) - 0.01)), 0); }); (void)(q2_96913 = add(q2_96913, step4_96909))) {
{
double e_96914 = Jmin(num(step4_96909), ({ Value t247635 = add(a2_96905, w_96907); (num(t247635) - num(q2_96913)); }));
(void)({ const Value t247636 = p_96904; ({ const Value t247637[] = {q2_96913, b_96906, Value(e_96914), h4_96908, glue({TX(15298), ({ const Value t247638 = Value((num(call(R3_96911, undefined, nullptr, uint32_t(0))) * num(dark4_96912))); ({ const Value t247639[] = {Value(3.0)}; invoke(t247638, NM(157), SITE(162316), t247639, uint32_t(1)); }); }), TX(76)}), Value(0.0)}; invoke(t247636, NM(108), SITE(162317), t247637, uint32_t(6)); }); });
(void)({ const Value t247640 = p_96904; ({ const Value t247641[] = {listed({listed({q2_96913, b_96906}), listed({q2_96913, add(b_96906, h4_96908)})}), TX(15299), Value(0.014)}; invoke(t247640, NM(168), SITE(162318), t247641, uint32_t(3)); }); });
if (less(call(R3_96911, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t247642 = p_96904; ({ const Value t247643[] = {listed({listed({add(q2_96913, Value((e_96914 * 0.5))), add(b_96906, Value((num(h4_96908) * num(call(R3_96911, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t247644 = q2_96913; add(t247644, Value((e_96914 * (0.45 + (0.1 * num(call(R3_96911, undefined, nullptr, uint32_t(0)))))))); }), add(b_96906, Value((num(h4_96908) * num(call(R3_96911, undefined, nullptr, uint32_t(0))))))})}), TX(15300), Value(0.01)}; invoke(t247642, NM(168), SITE(162319), t247643, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 156520
Value w18343(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_97321 = c.fn->held_()[0]; const Value p_97320 = c.fn->held_()[1];  Value s2_97324 = c[0]; Value n3_97325 = c[1]; 
Value o_97326 = ({ const Value t248677 = G.bank5_5017; ({ const Value t248678[] = {c2_97321, n3_97325}; invoke(t248677, NM(359), SITE(162876), t248678, uint32_t(2)); }); }); Value q2_97327 = ({ const Value t248679 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t248680[] = {Value(function(w18344, "", 2, {o_97326}, 2))}; invoke(t248679, NM(41), SITE(162877), t248680, uint32_t(1)); }); });
(void)({ const Value t248681 = p_97320; ({ const Value t248682[] = {s2_97324, Value(((-1.32) + (num(n3_97325) * 0.88))), Value(2.98), Value(0.72), glue({TX(2366), q2_97327, TX(76)})}; invoke(t248681, NM(104), SITE(162878), t248682, uint32_t(5)); }); });
if (less(o_97326, Value(0.01), 1)) {
(void)({ const Value t248683 = p_97320; ({ const Value t248684[] = {Value(((-1.32) + (num(n3_97325) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_97326)))}; invoke(t248683, NM(288), SITE(162879), t248684, uint32_t(5)); }); });
}
return undefined;
}
// function 156532
Value w18346(const Call& c) { (void)c;     Value p2_97332 = c[0]; 
(void)({ const Value t248688 = p2_97332; ({ const Value t248689[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t248688, NM(288), SITE(162881), t248689, uint32_t(5)); }); });
(void)({ const Value t248690 = p2_97332; ({ const Value t248691[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t248690, NM(288), SITE(162882), t248691, uint32_t(6)); }); });
(void)({ const Value t248692 = p2_97332; ({ const Value t248693[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t248692, NM(288), SITE(162883), t248693, uint32_t(5)); }); });
return undefined;
}
// bake 156916
Value w18391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_97463 = c[0]; 
return ({ const Value t249150 = get(self, NM(3809), SITE(163340)); const Value t249151 = k_97463; Value t249149 = element(t249150, t249151); if (!truthy(t249149)) { t249149 = (equal(k_97463, TX(1068)) ? ({ const Value t249152 = self; invoke(t249152, NM(317), SITE(163341), nullptr, uint32_t(0)); }) : (equal(k_97463, TX(653)) ? ({ const Value t249153 = self; invoke(t249153, NM(938), SITE(163342), nullptr, uint32_t(0)); }) : ({ const Value t249154 = self; ({ const Value t249155[] = {k_97463}; invoke(t249154, NM(909), SITE(163343), t249155, uint32_t(1)); }); }))); put(t249150, t249151, t249149); } t249149; });
}
// table 156988
Value w18396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t249287 = self; needObject(t249287); Value L2_97505 = get(t249287, NM(154), SITE(163483)); Value w_97506 = get(t249287, NM(30), SITE(163484)); Value h4_97507 = get(t249287, NM(167), SITE(163485)); Value pd_97508 = get(t249287, NM(3815), SITE(163486)); double H6_97509 = (num(h4_97507) - num(get(L2_97505, NM(809), SITE(163487)))); Value c2_97510 = ({ const Value t249288 = self; ({ const Value t249289[] = {Value((num(w_97506) * num(pd_97508))), Value(((H6_97509 + 2.0) * num(pd_97508)))}; invoke(t249288, NM(1476), SITE(163488), t249289, uint32_t(2)); }); }); Value x_97511 = ({ const Value t249290 = c2_97510; ({ const Value t249291[] = {TX(311)}; invoke(t249290, NM(605), SITE(163489), t249291, uint32_t(1)); }); }); Value R3_97512 = ({ const Value t249292[] = {Value(11.0)}; call(G.rng8_5031, undefined, t249292, uint32_t(1)); }); double vx_97513 = (num(w_97506) / 2.0); double hz_97514 = ({ Value t249293 = get(L2_97505, NM(2440), SITE(163490)); (num(t249293) - num(get(L2_97505, NM(809), SITE(163491)))); });
(void)({ const Value t249294 = x_97511; ({ const Value t249295[] = {pd_97508, pd_97508}; invoke(t249294, NM(137), SITE(163492), t249295, uint32_t(2)); }); });
(void)({ const Value t249296 = x_97511; ({ const Value t249297[] = {Value(0.0), Value(2.0)}; invoke(t249296, NM(165), SITE(163493), t249297, uint32_t(2)); }); });
(void)({ const Value t249298 = TX(15517); set(x_97511, NM(49), t249298, SITE(163494)); t249298; });
(void)({ const Value t249299 = x_97511; ({ const Value t249300[] = {Value(0.0), Value(0.0), w_97506, Value(H6_97509)}; invoke(t249299, NM(243), SITE(163495), t249300, uint32_t(4)); }); });
double n3_97516 = (truthy(get(self, NM(429), SITE(163496))) ? 15.0 : 9.0); double W8_97517 = ((num(w_97506) * 1.9) / n3_97516);
{ double i_97523 = (-1.0);
for (; (i_97523 <= n3_97516); (i_97523 = (i_97523 + 1.0))) {
{
double a2_97524 = ({ double t249302 = (vx_97513 - (num(w_97506) * 0.95)); (t249302 + (i_97523 * W8_97517)); }); double b_97525 = (a2_97524 + W8_97517);
(void)({ const Value t249303 = x_97511; invoke(t249303, NM(141), SITE(163497), nullptr, uint32_t(0)); });
(void)({ const Value t249304 = x_97511; ({ const Value t249305[] = {Value(f18397(a2_97524, 0.0, vx_97513, hz_97514, H6_97509)), Value(0.0)}; invoke(t249304, NM(148), SITE(163498), t249305, uint32_t(2)); }); });
(void)({ const Value t249306 = x_97511; ({ const Value t249307[] = {Value(f18397(b_97525, 0.0, vx_97513, hz_97514, H6_97509)), Value(0.0)}; invoke(t249306, NM(147), SITE(163499), t249307, uint32_t(2)); }); });
(void)({ const Value t249308 = x_97511; ({ const Value t249309[] = {Value(f18397(b_97525, H6_97509, vx_97513, hz_97514, H6_97509)), Value(H6_97509)}; invoke(t249308, NM(147), SITE(163500), t249309, uint32_t(2)); }); });
(void)({ const Value t249310 = x_97511; ({ const Value t249311[] = {Value(f18397(a2_97524, H6_97509, vx_97513, hz_97514, H6_97509)), Value(H6_97509)}; invoke(t249310, NM(147), SITE(163501), t249311, uint32_t(2)); }); });
(void)({ const Value t249312 = x_97511; invoke(t249312, NM(146), SITE(163502), nullptr, uint32_t(0)); });
(void)({ const Value t249315 = glue({TX(75), (less(call(R3_97512, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15518) : TX(15519)), TX(25), ({ const Value t249313 = Value((0.05 + (0.16 * num(call(R3_97512, undefined, nullptr, uint32_t(0)))))); ({ const Value t249314[] = {Value(3.0)}; invoke(t249313, NM(157), SITE(163503), t249314, uint32_t(1)); }); }), TX(76)}); set(x_97511, NM(49), t249315, SITE(163504)); t249315; });
(void)({ const Value t249316 = x_97511; invoke(t249316, NM(143), SITE(163505), nullptr, uint32_t(0)); });
{ double g_97526 = 0.0;
for (; (g_97526 < 9.0); (g_97526 = (g_97526 + 1.0))) {
{
double u_97527 = (a2_97524 + (W8_97517 * num(call(R3_97512, undefined, nullptr, uint32_t(0))))); double y12_97528 = ((H6_97509 * num(call(R3_97512, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_97529 = (y12_97528 + (H6_97509 * (0.15 + (0.4 * num(call(R3_97512, undefined, nullptr, uint32_t(0))))))); double s2_97530 = ((W8_97517 * 0.05) * (num(call(R3_97512, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t249320 = glue({TX(15520), ({ const Value t249318 = Value((0.1 + (0.18 * num(call(R3_97512, undefined, nullptr, uint32_t(0)))))); ({ const Value t249319[] = {Value(3.0)}; invoke(t249318, NM(157), SITE(163506), t249319, uint32_t(1)); }); }), TX(76)}); set(x_97511, NM(140), t249320, SITE(163507)); t249320; });
(void)({ const Value t249321 = add(Value(0.7), call(R3_97512, undefined, nullptr, uint32_t(0))); set(x_97511, NM(144), t249321, SITE(163508)); t249321; });
(void)({ const Value t249322 = x_97511; invoke(t249322, NM(141), SITE(163509), nullptr, uint32_t(0)); });
(void)({ const Value t249323 = x_97511; ({ const Value t249324[] = {Value(f18397(u_97527, y12_97528, vx_97513, hz_97514, H6_97509)), Value(y12_97528)}; invoke(t249323, NM(148), SITE(163510), t249324, uint32_t(2)); }); });
(void)({ const Value t249325 = x_97511; ({ const Value t249326[] = {Value(f18397((u_97527 + (s2_97530 * 3.0)), ((y12_97528 + y2_97529) / 2.0), vx_97513, hz_97514, H6_97509)), Value(((y12_97528 + y2_97529) / 2.0)), Value(f18397((u_97527 + s2_97530), y2_97529, vx_97513, hz_97514, H6_97509)), Value(y2_97529)}; invoke(t249325, NM(329), SITE(163511), t249326, uint32_t(4)); }); });
(void)({ const Value t249327 = x_97511; invoke(t249327, NM(145), SITE(163512), nullptr, uint32_t(0)); });
}
} }
if (less(call(R3_97512, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_97531 = (H6_97509 * (0.1 + (0.7 * num(call(R3_97512, undefined, nullptr, uint32_t(0)))))); double u_97532 = (a2_97524 + (W8_97517 * (0.3 + (0.4 * num(call(R3_97512, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t249328 = TX(15521); set(x_97511, NM(49), t249328, SITE(163513)); t249328; });
(void)({ const Value t249329 = x_97511; invoke(t249329, NM(141), SITE(163514), nullptr, uint32_t(0)); });
(void)({ const Value t249330 = x_97511; ({ const Value t249331[] = {Value(f18397(u_97532, y2_97531, vx_97513, hz_97514, H6_97509)), Value(y2_97531), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU81_5022}; invoke(t249330, NM(142), SITE(163515), t249331, uint32_t(7)); }); });
(void)({ const Value t249332 = x_97511; invoke(t249332, NM(143), SITE(163516), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t249333 = TX(15522); set(x_97511, NM(140), t249333, SITE(163517)); t249333; });
(void)({ const double t249334 = 1.3; set(x_97511, NM(144), Value(t249334), SITE(163518)); t249334; });
(void)({ const Value t249335 = x_97511; invoke(t249335, NM(141), SITE(163519), nullptr, uint32_t(0)); });
(void)({ const Value t249336 = x_97511; ({ const Value t249337[] = {Value(f18397(a2_97524, 0.0, vx_97513, hz_97514, H6_97509)), Value(0.0)}; invoke(t249336, NM(148), SITE(163520), t249337, uint32_t(2)); }); });
(void)({ const Value t249338 = x_97511; ({ const Value t249339[] = {Value(f18397(a2_97524, H6_97509, vx_97513, hz_97514, H6_97509)), Value(H6_97509)}; invoke(t249338, NM(147), SITE(163521), t249339, uint32_t(2)); }); });
(void)({ const Value t249340 = x_97511; invoke(t249340, NM(145), SITE(163522), nullptr, uint32_t(0)); });
}
} }
for (Walk t249341(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t249341.next();) { const Value t249342 = listOf(t249341.now()); Value a2_97533 = element(t249342, 0.0); Value y2_97534 = element(t249342, 1.0); Value r_97535 = element(t249342, 2.0);
{
(void)({ const Value t249343 = TX(15523); set(x_97511, NM(140), t249343, SITE(163523)); t249343; });
(void)({ const double t249344 = 1.8; set(x_97511, NM(144), Value(t249344), SITE(163524)); t249344; });
(void)({ const Value t249345 = x_97511; invoke(t249345, NM(141), SITE(163525), nullptr, uint32_t(0)); });
(void)({ const Value t249346 = x_97511; ({ const Value t249347[] = {Value((num(w_97506) * num(a2_97533))), Value((H6_97509 * num(y2_97534))), r_97535, Value((num(r_97535) * G.F5_5028)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t249346, NM(142), SITE(163526), t249347, uint32_t(7)); }); });
(void)({ const Value t249348 = x_97511; invoke(t249348, NM(145), SITE(163527), nullptr, uint32_t(0)); });
}
}
Value m3_97518 = ({ const Value t249349 = self; ({ const Value t249350[] = {Value((num(w_97506) / 4.0)), Value((H6_97509 / 4.0))}; invoke(t249349, NM(1476), SITE(163528), t249350, uint32_t(2)); }); }); Value y_97519 = ({ const Value t249351 = m3_97518; ({ const Value t249352[] = {TX(311)}; invoke(t249351, NM(605), SITE(163529), t249352, uint32_t(1)); }); });
(void)({ const Value t249353 = y_97519; ({ const Value t249354[] = {Value(0.25), Value(0.25)}; invoke(t249353, NM(137), SITE(163530), t249354, uint32_t(2)); }); });
(void)({ const Value t249355 = TX(15524); set(y_97519, NM(49), t249355, SITE(163531)); t249355; });
(void)({ const Value t249356 = y_97519; ({ const Value t249357[] = {Value(0.0), Value(0.0), w_97506, Value(H6_97509)}; invoke(t249356, NM(243), SITE(163532), t249357, uint32_t(4)); }); });
(void)({ const Value t249358 = TX(290); set(y_97519, NM(281), t249358, SITE(163533)); t249358; });
double cy_97520 = ({ double t249360 = ({ Value t249359 = get(L2_97505, NM(1038), SITE(163534)); (num(t249359) - num(get(L2_97505, NM(809), SITE(163535)))); }); (t249360 - (truthy(get(self, NM(429), SITE(163536))) ? 4.0 : 12.0)); });
(void)({ double t249361 = (num(w_97506) * 0.5); double t249362 = (num(w_97506) * (truthy(get(self, NM(429), SITE(163537))) ? 0.62 : 0.85)); double t249363 = (H6_97509 * (truthy(get(self, NM(429), SITE(163538))) ? 0.82 : 0.62)); f1710(y_97519, Value(t249361), Value(cy_97520), Value(t249362), Value(t249363), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t249364 = (num(w_97506) * 0.5); double t249365 = (num(w_97506) * 0.42); f1710(y_97519, Value(t249364), Value(cy_97520), Value(t249365), Value((H6_97509 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t249366 = TX(1849); set(x_97511, NM(281), t249366, SITE(163539)); t249366; });
(void)({ const Value t249367 = x_97511; ({ const Value t249368[] = {m3_97518, Value(1.0), Value(1.0), Value((num(get(m3_97518, NM(51), SITE(163540))) - 2.0)), Value((num(get(m3_97518, NM(344), SITE(163541))) - 2.0)), Value(0.0), Value(0.0), w_97506, Value(H6_97509)}; invoke(t249367, NM(164), SITE(163542), t249368, uint32_t(9)); }); });
(void)({ const Value t249369 = TX(99); set(x_97511, NM(281), t249369, SITE(163543)); t249369; });
(void)({ const Value t249370 = TX(15525); set(x_97511, NM(49), t249370, SITE(163544)); t249370; });
(void)({ const Value t249371 = x_97511; ({ const Value t249372[] = {Value(0.0), Value((-2.0)), w_97506, Value(2.0)}; invoke(t249371, NM(243), SITE(163545), t249372, uint32_t(4)); }); });
(void)({ const Value t249373 = TX(15526); set(x_97511, NM(49), t249373, SITE(163546)); t249373; });
(void)({ const Value t249374 = x_97511; ({ const Value t249375[] = {Value(0.0), Value(0.0), w_97506, Value(1.0)}; invoke(t249374, NM(243), SITE(163547), t249375, uint32_t(4)); }); });
return made(SHAPE(568), {c2_97510});
}
// function 157857
Value w18511(const Call& c) { (void)c;   const Value w_98017 = c.fn->held_()[0]; const Value h4_98018 = c.fn->held_()[1];  Value p2_98020 = c[0]; 
return ({ const Value t250537 = p2_98020; ({ const Value t250538[] = {Value(((-num(w_98017)) / 2.0)), Value((-num(h4_98018))), w_98017, h4_98018, TX(15656), Value(0.0)}; invoke(t250537, NM(108), SITE(164460), t250538, uint32_t(6)); }); });
}
// cup 158301
Value w18571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98286 = c[0]; Value a2_98287 = c[1]; Value b_98288 = c[2]; Value lit6_98289 = c[3]; 
(void)({ const Value t251196 = p_98286; ({ const Value t251197[] = {a2_98287, b_98288, Value(function(w18572, "", 1, {b_98288, lit6_98289, self}, 2))}; invoke(t251196, NM(410), SITE(164886), t251197, uint32_t(3)); }); });
return undefined;
}
// function 158655
Value w18617(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_98515 = truthy(c.fn->held_()[0]); const double hit2_98517 = num(c.fn->held_()[1]); const Value on13_98516 = c.fn->held_()[2];  Value p2_98518 = c[0]; 
(void)({ const Value t251711 = p2_98518; ({ const Value t251712[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(15800)}; invoke(t251711, NM(108), SITE(165084), t251712, uint32_t(5)); }); });
for (Walk t251713(listed({Value(0.1), Value(1.36)})); t251713.next();) { Value a2_98519 = t251713.now();
(void)({ const Value t251714 = p2_98518; ({ const Value t251715[] = {a2_98519, Value(0.0), Value(0.05), Value(0.72), TX(1618)}; invoke(t251714, NM(108), SITE(165085), t251715, uint32_t(5)); }); });
}
(void)({ const Value t251716 = p2_98518; ({ const Value t251717[] = {Value(0.5), Value(0.77), Value(function(w18618, "", 1, {Value(dead2_98515), Value(hit2_98517), on13_98516}, 2))}; invoke(t251716, NM(410), SITE(165086), t251717, uint32_t(3)); }); });
(void)({ const Value t251718 = p2_98518; ({ const Value t251719[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(5775), G.INK21_5095, Value(0.006)}; invoke(t251718, NM(108), SITE(165087), t251719, uint32_t(7)); }); });
(void)({ const Value t251720 = p2_98518; ({ const Value t251721[] = {Value(1.28), Value(0.77), Value(function(w18620, "", 1, {}, 2))}; invoke(t251720, NM(410), SITE(165088), t251721, uint32_t(3)); }); });
return undefined;
}
// live 158712
Value w18625(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98528 = c.fn->held_()[0];  Value p_98529 = c[0]; Value t_98530 = c[1]; 
double x_98531 = 5.8; double tail3_98532 = (x_98531 - (num(({ const Value t251769[] = {get(q2_98528, NM(825), SITE(165108))}; call(G.long2_5107, undefined, t251769, uint32_t(1)); })) / 2.0));
(void)({ const Value t251770[] = {p_98529, get(q2_98528, NM(825), SITE(165109)), Value(x_98531), Value(1.0), made(SHAPE(788), {Value(1.0)})}; call(G.auto_5109, undefined, t251770, uint32_t(5)); });
if ((!truthy(get(({ Value t251771 = G.ART_1167; element(t251771, get(get(q2_98528, NM(825), SITE(165110)), NM(92), SITE(165111))); }), NM(350), SITE(165112))) || !equal(get(get(q2_98528, NM(825), SITE(165113)), NM(92), SITE(165114)), Value(35.0)))) {
(void)({ const Value t251772[] = {p_98529, t_98530, Value((tail3_98532 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_5112, undefined, t251772, uint32_t(11)); });
}
double a2_98533 = Jmax(0.7, (tail3_98532 - 1.05));
(void)({ const Value t251773[] = {p_98529, t_98530, get(q2_98528, NM(1), SITE(165115)), listed({listed({Value(0.0), Value((a2_98533 - 1.4))}), listed({Value(1.3), Value(a2_98533)}), listed({Value(9.0), Value(a2_98533)})}), made(SHAPE(547), {(less(t_98530, Value(5.4), 0) ? TX(4109) : TX(459))})}; call(G.walk3_5106, undefined, t251773, uint32_t(5)); });
return undefined;
}
// function 158840
Value w18654(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98592 = c[0]; 
return ({ const Value t251888 = p3_98592; ({ const Value t251889[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(15825), G.INK21_5095, Value(0.004), Value(0.008)}; invoke(t251888, NM(108), SITE(165162), t251889, uint32_t(8)); }); });
}
// prace 158846
Value w18655(const Call& c) { Globals& G = *now_; (void)c;     Value q2_98593 = c[0]; 
Value la_98594 = ({ const Value t251890[] = {get(q2_98593, NM(825), SITE(165163))}; call(G.long2_5107, undefined, t251890, uint32_t(1)); }); Value lb_98595 = ({ const Value t251891[] = {get(q2_98593, NM(3059), SITE(165164))}; call(G.long2_5107, undefined, t251891, uint32_t(1)); }); double w_98596 = Jmax(11.5, num(add(add(la_98594, Value(Jmin(num(lb_98595), 5.0))), Value(3.4)))); double a2_98597 = (0.3 + (num(la_98594) / 2.0)); Value b_98598 = ({ Value t251892 = add(la_98594, Value(2.9)); add(t251892, Value((num(lb_98595) / 2.0))); });
return made(SHAPE(2578), {Value(w_98596), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t251893 = G.UNDER3_5120; ({ const Value t251894[] = {Value(function(w18656, "", 1, {Value(w_98596)}, 2))}; invoke(t251893, NM(41), SITE(165165), t251894, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4161), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(13659), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(13660), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4153), Value((-4.0)), Value(0.6)})}), Value(function(w18657, "back", 3, {la_98594, lb_98595}, 2)), Value(function(w18658, "live", 2, {q2_98593, Value(a2_98597), b_98598, la_98594}, 2))});
}
// back 158871
Value w18660(const Call& c) { Globals& G = *now_; (void)c;     Value p_98608 = c[0]; Value w_98609 = c[1]; Value h4_98610 = c[2]; 
return ({ const Value t251907[] = {p_98608, w_98609, Value(0.6), Value(2.1)}; call(G.counter_5121, undefined, t251907, uint32_t(4)); });
}
// hold 159642
Value w18790(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t252926 = ({ const Value t252924 = ({ const Value t252923 = get(self, NM(766), SITE(165564)); !truthy(t252923) ? t252923 : get(get(self, NM(212), SITE(165565)), NM(1781), SITE(165566)); }); !truthy(t252924) ? t252924 : get(get(self, NM(110), SITE(165567)), NM(3328), SITE(165568)); }); !truthy(t252926) ? t252926 : Value((!truthy(get(self, NM(67), SITE(165569))) || ({ Value t252925 = get(self, NM(30), SITE(165570)); !equal(t252925, get(get(self, NM(110), SITE(165571)), NM(3328), SITE(165572))); }))); }))) {
{
(void)({ const Value t252927 = get(get(self, NM(110), SITE(165573)), NM(3328), SITE(165574)); set(self, NM(30), t252927, SITE(165575)); t252927; });
(void)({ const Value t252928 = global(NM(1093), SITE(165576)); set(self, NM(2341), t252928, SITE(165577)); t252928; });
(void)({ const Value t252929 = null; set(self, NM(67), t252929, SITE(165578)); t252929; });
(void)({ const Value t252930 = self; invoke(t252930, NM(279), SITE(165579), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 159665
Value w18794(const Call& c) { (void)c;   const Value E2_98937 = c.fn->held_()[0]; const Value W8_98938 = c.fn->held_()[1]; const double h4_98944 = num(c.fn->held_()[2]);  Value p2_98955 = c[0]; 
return ({ const Value t252961 = E2_98937; ({ const Value t252962[] = {p2_98955, W8_98938, Value(h4_98944)}; invoke(t252961, NM(513), SITE(165637), t252962, uint32_t(3)); }); });
}
// function 159987
Value w18848(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_99044 = c[0]; 
return Value(({ Value t253419 = get(x_99044, NM(1), SITE(166094)); equal(t253419, get(self, NM(81), SITE(166095))); }));
}
// function 160954
Value w19028(const Call& c) { (void)c;      
return f5669(true);
}
// showName 161591
Value w19127(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t255154 = get(G.body2_5149, NM(43), SITE(167857)); ({ const Value t255155[] = {TX(16173)}; invoke(t255154, NM(437), SITE(167858), t255155, uint32_t(1)); }); });
(void)({ const Value t255156[] = {G.namedT_5299}; call(global(NM(1195), SITE(167859)), undefined, t255156, uint32_t(1)); });
(void)(G.namedT_5299 = ({ const Value t255157[] = {Value(function(w19128, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(1011), SITE(167860)), undefined, t255157, uint32_t(2)); }));
return undefined;
}
// function 161696
Value w19177(const Call& c) { (void)c;     Value q2_99552 = c[0]; 
return (truthy(({ const Value t255444 = q2_99552; ({ const Value t255445[] = {TX(4521)}; invoke(t255444, NM(331), SITE(168164), t255445, uint32_t(1)); }); })) ? TX(16565) : element(({ const Value t255442 = q2_99552; ({ const Value t255443[] = {regex(TX(16566), "")}; invoke(t255442, NM(45), SITE(168163), t255443, uint32_t(1)); }); }), 0.0));
}
// function 161807
Value w19228(const Call& c) { Globals& G = *now_; (void)c;     Value e_99605 = c[0]; 
Value k_99606 = get(get(get(e_99605, NM(3357), SITE(168390)), NM(2256), SITE(168391)), NM(64), SITE(168392));
if (!truthy(k_99606)) {
return undefined;
}
Value v_99607 = ({ const Value t255711[] = {get(e_99605, NM(3357), SITE(168393))}; call(G.worth2_5345, undefined, t255711, uint32_t(1)); });
if (truthy(({ const Value t255712 = k_99606; ({ const Value t255713[] = {TX(16687)}; invoke(t255712, NM(331), SITE(168394), t255713, uint32_t(1)); }); }))) {
{
if (equal(k_99606, TX(16450))) {
(void)({ Value t255716 = G.tour_5348; ({ const Value t255715 = add(Value((std::floor((num(({ const Value t255714 = get(G.tour_5348, NM(82), SITE(168395)); truthy(t255714) ? t255714 : Value(0.0); })) / 24.0)) * 24.0)), v_99607); set(t255716, NM(82), t255715, SITE(168396)); t255715; }); });
} else {
(void)({ const Value t255717 = G.tour_5348; ({ const Value t255718[] = {({ const Value t255719 = k_99606; ({ const Value t255720[] = {Value(4.0)}; invoke(t255719, NM(197), SITE(168397), t255720, uint32_t(1)); }); }), v_99607}; invoke(t255717, NM(427), SITE(168398), t255718, uint32_t(2)); }); });
}
return call(G.labels_5346, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_99606, TX(4724))) {
{
(void)({ const Value t255721 = v_99607; set(G.S36_5175, NM(2222), t255721, SITE(168399)); t255721; });
(void)({ const Value t255722 = G.store4_4106; ({ const Value t255723[] = {TX(4724), v_99607}; invoke(t255722, NM(162), SITE(168400), t255723, uint32_t(2)); }); });
}
} else {
if (equal(k_99606, TX(17))) {
{
(void)({ const Value t255724 = G.store4_4106; ({ const Value t255725[] = {add(TX(13492), get(G.S36_5175, NM(92), SITE(168401))), ({ Obj* t255726 = object(2); copyInto(t255726, ({ const Value t255727 = G.store4_4106; ({ const Value t255728[] = {add(TX(13492), get(G.S36_5175, NM(92), SITE(168402))), Value(object())}; invoke(t255727, NM(159), SITE(168403), t255728, uint32_t(2)); }); })); t255726->put(NM(420), Value(Jmax(0.1, num(v_99607)))); Value{t255726}; })}; invoke(t255724, NM(162), SITE(168404), t255725, uint32_t(2)); }); });
(void)({ const double t255729 = Jmax(0.1, num(v_99607)); set(get(get(G.S36_5175, NM(910), SITE(168405)), NM(2018), SITE(168406)), NM(420), Value(t255729), SITE(168407)); t255729; });
(void)({ const Value t255730 = G.host3_5156; ({ const Value t255731[] = {TX(2576), made(SHAPE(993), {Value(13.0), Value(Jmax(0.1, num(v_99607)))})}; invoke(t255730, NM(2207), SITE(168408), t255731, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t255732 = v_99607; put(get(G.S36_5175, NM(562), SITE(168409)), k_99606, t255732); t255732; });
(void)({ const Value t255733 = G.store4_4106; ({ const Value t255734[] = {TX(2359), get(G.S36_5175, NM(562), SITE(168410))}; invoke(t255733, NM(162), SITE(168411), t255734, uint32_t(2)); }); });
}
}
}
if (!equal(k_99606, TX(17))) {
(void)f5656();
}
(void)call(G.labels_5346, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 162041
Value w19243(const Call& c) { (void)c;      
return f5690(TX(4159), undefined);
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)f1, "roadshape.js:50 stretches"},
{(const void*)f23, "built.js:22 streets"},
{(const void*)w45, "townfolk.js:72 function"},
{(const void*)w115, "germanykit.js:29 lamp"},
{(const void*)f177, "germanchurches.js:46 churchAt"},
{(const void*)f286, "road.js:122 put5"}, {(const void*)w286, "road.js:122 put5"},
{(const void*)f374, "road.js:173 across2"}, {(const void*)w374, "road.js:173 across2"},
{(const void*)w462, "roaddrivers.js:69 function"},
{(const void*)w548, "figure.js:196 umbrella"},
{(const void*)f679, "wildkin.js:79 face"},
{(const void*)w763, "roadstop.js:29 function"},
{(const void*)w891, "stationlocal.js:70 function"},
{(const void*)g940, "stationlocal.js:109 function"}, {(const void*)w940, "stationlocal.js:109 function"},
{(const void*)g1236, "stationrest.js:59 function"}, {(const void*)w1236, "stationrest.js:59 function"},
{(const void*)g1246, "stationrest.js:63 function"}, {(const void*)w1246, "stationrest.js:63 function"},
{(const void*)g1290, "stationmoonrest.js:27 function"}, {(const void*)w1290, "stationmoonrest.js:27 function"},
{(const void*)w1445, "stationlife.js:231 function"},
{(const void*)w1466, "africabeasts.js:107 function"},
{(const void*)w1545, "carart.js:1233 function"},
{(const void*)w1584, "carart.js:1300 function"},
{(const void*)g1653, "cloudpaint.js:49 billow"}, {(const void*)w1653, "cloudpaint.js:49 billow"},
{(const void*)w1661, "cloudpaint.js:191 f3"},
{(const void*)f1684, "clouds.js:212 h4"},
{(const void*)w1725, "shopwrecks.js:31 function"},
{(const void*)w1742, "roadcut.js:17 function"},
{(const void*)f1773, "groundwork.js:14 fill"},
{(const void*)w2102, "roadview.js:611 function"},
{(const void*)f2125, "roadview.js:659 dim10"},
{(const void*)f2145, "roadview.js:703 paved3"},
{(const void*)f2323, "nevadaview.js:75 chimney2"},
{(const void*)f2409, "nevadaland.js:86 Yb"},
{(const void*)f2447, "nevadaland.js:165 r"},
{(const void*)f2578, "stalls.js:26 stand3"},
{(const void*)w2615, "africamarket.js:91 function"},
{(const void*)f2719, "asiaplaces.js:77 over11"}, {(const void*)w2719, "asiaplaces.js:77 over11"},
{(const void*)f2793, "africaplaces.js:192 herder"},
{(const void*)f2823, "floridaview.js:214 tree3"},
{(const void*)f2877, "floridaplaces.js:92 garage3"},
{(const void*)f2938, "moontown.js:138 col"}, {(const void*)w2938, "moontown.js:138 col"},
{(const void*)f2957, "mooncity.js:35 mirror5"},
{(const void*)f2963, "mooncity.js:42 floor6"},
{(const void*)f3075, "mooncity.js:177 r"},
{(const void*)w3136, "mooncity.js:247 PY"},
{(const void*)f3211, "moonlockview.js:127 gateFace"},
{(const void*)w3218, "mooncars.js:30 function"},
{(const void*)w3220, "mooncars.js:31 function"},
{(const void*)f3291, "japankit.js:140 paddies2"},
{(const void*)w3592, "coarse.js:42 function"},
{(const void*)f3664, "bridges.js:31 box10"},
{(const void*)f3678, "bridges.js:46 old2"},
{(const void*)w3854, "form3.js:115 function"},
{(const void*)w3920, "houses.js:34 body"},
{(const void*)w3924, "houses.js:38 function"},
{(const void*)w3946, "loose.js:34 function"},
{(const void*)f4040, "tokyo.js:42 ok2"},
{(const void*)f4077, "wetland.js:23 r"},
{(const void*)w4119, "skin.js:30 function"},
{(const void*)w4156, "solid.js:22 function"},
{(const void*)f4365, "traffic.js:683 PARTS"},
{(const void*)f4396, "moonview.js:30 h4"},
{(const void*)w4412, "room.js:84 function"},
{(const void*)w4431, "fork.js:24 function"},
{(const void*)f4465, "strip.js:8 glyph"},
{(const void*)w4488, "rival.js:13 function"},
{(const void*)f4495, "surround.js:15 corner2"},
{(const void*)w4508, "stage.js:14 function"},
{(const void*)w4738, "career.js:485 function"},
{(const void*)w4765, "career.js:670 function"},
{(const void*)w4941, "shoprudy.js:40 function"},
{(const void*)f5008, "shopunder.js:44 outBelow"},
{(const void*)f5142, "shophome.js:41 still9"}, {(const void*)w5142, "shophome.js:41 still9"},
{(const void*)w5166, "shophome.js:57 function"},
{(const void*)w5203, "shophome.js:110 function"},
{(const void*)w5229, "shopshed.js:123 function"},
{(const void*)w5242, "shopshed.js:136 view"},
{(const void*)w5246, "shopshed.js:138 function"},
{(const void*)f5380, "shopshed.js:292 ribbon"},
{(const void*)f5398, "shoppaint.js:29 garage"},
{(const void*)w5426, "shopacts.js:23 function"},
{(const void*)w5604, "shopbig.js:34 function"},
{(const void*)w5768, "report.js:41 function"},
{(const void*)w5822, "motion.js:20 speedSet"},
{(const void*)w5829, "motion.js:40 reset"},
{(const void*)f5935, "draw.js:168 pos"},
{(const void*)w5956, "draw.js:224 set"},
{(const void*)w6110, "dials2.js:338 back"},
{(const void*)w6157, "swaps.js:8 bodyOf"},
{(const void*)w6222, "dials.js:132 live"},
{(const void*)w6248, "dials.js:201 back"},
{(const void*)w6257, "dials.js:235 X"},
{(const void*)w6306, "dials.js:334 Y"},
{(const void*)w6461, "form.js:22 row"},
{(const void*)w6467, "form.js:40 arc"},
{(const void*)w6475, "form.js:43 roundRect"},
{(const void*)w6529, "germanyview.js:45 barge"},
{(const void*)w6565, "germanyview.js:126 schnucken"},
{(const void*)w6793, "germanysights.js:66 tallship"},
{(const void*)w6843, "germanysights.js:151 house7"},
{(const void*)w7018, "germanylittles.js:103 function"},
{(const void*)w7033, "europe.js:15 terrace"},
{(const void*)w7168, "roadfast.js:67 function"},
{(const void*)f7172, "roadfast.js:76 far6"},
{(const void*)w7180, "roadfast.js:80 rest"},
{(const void*)w7303, "roadhand.js:88 hits"},
{(const void*)w7401, "figure.js:50 pee"},
{(const void*)w7426, "figure.js:75 cuffing"},
{(const void*)w7511, "fauna.js:122 build"},
{(const void*)f7614, "roadyard.js:64 at14"},
{(const void*)w7626, "stationroom.js:5 clamp4"},
{(const void*)w7631, "stationroom.js:22 function"},
{(const void*)w7642, "stationroom.js:26 function"},
{(const void*)f7665, "roadstop.js:47 P14"}, {(const void*)w7665, "roadstop.js:47 P14"},
{(const void*)w7668, "roadstop.js:60 lampOn"},
{(const void*)f7696, "roadstop.js:128 room7"},
{(const void*)g7744, "stationlocal.js:9 function"}, {(const void*)w7744, "stationlocal.js:9 function"},
{(const void*)w7745, "stationlocal.js:10 function"},
{(const void*)w7765, "stationlocal.js:35 function"},
{(const void*)w7893, "stationmoon.js:6 moonFits"},
{(const void*)w8078, "stationlife.js:246 packets"},
{(const void*)w8081, "stationlife.js:249 tripod"},
{(const void*)w8242, "paint.js:94 worn"},
{(const void*)w8400, "roadage.js:58 function"},
{(const void*)w8402, "roadage.js:59 function"},
{(const void*)w8551, "clouds.js:93 function"},
{(const void*)w8575, "weather.js:33 film"},
{(const void*)w8613, "wild.js:17 when"},
{(const void*)w8620, "wild.js:29 state"},
{(const void*)w8770, "shopthings.js:26 function"},
{(const void*)w8801, "shopthings.js:85 clutch"},
{(const void*)w8827, "shopthings.js:114 wallfan"},
{(const void*)w8843, "shopthings.js:126 function"},
{(const void*)w8859, "shopthings.js:138 gears"},
{(const void*)w8976, "light.js:141 lampAt"},
{(const void*)w8977, "light.js:142 S5"},
{(const void*)w8988, "light.js:181 get"},
{(const void*)w9016, "roadview.js:57 function"},
{(const void*)w9107, "alpssights.js:57 malga"},
{(const void*)w9110, "alpssights.js:62 icefall"},
{(const void*)w9196, "alpsland.js:8 jags"},
{(const void*)w9243, "alpsregions.js:5 autumn"},
{(const void*)w9263, "alpsregions.js:44 function"},
{(const void*)w9397, "nevadaview.js:63 add"},
{(const void*)w9411, "nevadaview.js:169 oldstation"},
{(const void*)w9414, "nevadaview.js:183 headframe"},
{(const void*)w9415, "nevadaview.js:188 crater"},
{(const void*)w9457, "nevadaview.js:262 skull"},
{(const void*)w9589, "nevadaregions.js:6 dry"},
{(const void*)w9758, "nevadasights.js:144 mudspires"},
{(const void*)w9834, "nevadalittles.js:70 condor"},
{(const void*)f9888, "nevadalittles.js:134 R3"},
{(const void*)w10075, "africaplants.js:32 karoobush"},
{(const void*)w10116, "africalittles.js:36 r"},
{(const void*)f10124, "africalittles.js:39 r"},
{(const void*)w10187, "africalittles.js:89 bigfive"},
{(const void*)w10195, "africalittles.js:98 picnic"},
{(const void*)w10208, "africaview.js:13 ripple"},
{(const void*)f10299, "stalls.js:9 X"},
{(const void*)w10334, "africamarket.js:10 function"},
{(const void*)w10493, "asiaview.js:281 shrinerock"},
{(const void*)w10604, "asiaplaces.js:168 function"},
{(const void*)f10642, "asiaplaces.js:203 ring5"},
{(const void*)f10703, "africaplaces.js:90 band5"},
{(const void*)w10723, "africaplaces.js:134 function"},
{(const void*)w10785, "africaplaces.js:209 function"},
{(const void*)w10935, "asiabazaar.js:72 function"},
{(const void*)w10997, "floridaview.js:13 function"},
{(const void*)w11065, "floridaview.js:173 function"},
{(const void*)w11074, "floridaview.js:182 function"},
{(const void*)w11224, "floridaplaces.js:151 gantries"},
{(const void*)w11432, "florida.js:65 function"},
{(const void*)w11441, "florida.js:80 species"},
{(const void*)f11528, "moonstamp.js:50 r"},
{(const void*)f11534, "moonstamp.js:56 r"},
{(const void*)w11548, "moonstamp.js:70 low"},
{(const void*)w11636, "moontown.js:101 juggler"},
{(const void*)w11815, "moonsights.js:62 measures"},
{(const void*)w11836, "moonstation.js:70 room"},
{(const void*)w11973, "japankit.js:47 function"},
{(const void*)f11993, "japankit.js:85 sw"},
{(const void*)w11998, "japankit.js:93 function"},
{(const void*)w11999, "japankit.js:96 twigs"},
{(const void*)w12269, "japanlittles.js:93 postbox"},
{(const void*)w12334, "japancars.js:35 shop"},
{(const void*)w12453, "stamps.js:69 function"},
{(const void*)w12460, "coarse.js:10 cross2"},
{(const void*)f12506, "rails.js:74 sh3"},
{(const void*)w12684, "moon.js:40 leave"},
{(const void*)w12822, "moon.js:143 function"},
{(const void*)w12841, "moon.js:146 function"},
{(const void*)w12844, "moon.js:146 function"},
{(const void*)w13007, "loose.js:5 rnd2"},
{(const void*)w13022, "loose.js:46 mark"},
{(const void*)w13047, "skyline.js:10 japan"},
{(const void*)w13064, "scene.js:25 function"},
{(const void*)w13321, "sky.js:7 soft7"},
{(const void*)w13386, "solid.js:133 norm"},
{(const void*)w13411, "traffic.js:24 drv"},
{(const void*)w13425, "traffic.js:83 back"},
{(const void*)w13572, "traffic.js:348 LOG"},
{(const void*)w13628, "traffic.js:460 nose"},
{(const void*)w13677, "traffic.js:531 tyre"},
{(const void*)w13717, "traffic.js:609 back"},
{(const void*)f13741, "traffic.js:642 g"},
{(const void*)w13750, "traffic.js:653 back"},
{(const void*)w13755, "traffic.js:657 lid"},
{(const void*)w13779, "traffic.js:675 function"},
{(const void*)f13864, "young.js:7 at14"},
{(const void*)f13865, "young.js:7 D9"},
{(const void*)w13884, "young.js:24 rim2"},
{(const void*)w13935, "young.js:475 bonnet"},
{(const void*)w13967, "young.js:727 rear"},
{(const void*)w13980, "street.js:11 band4"},
{(const void*)w14006, "street.js:247 dash"},
{(const void*)w14025, "street.js:416 function"},
{(const void*)w14292, "hoods.js:76 draw"},
{(const void*)w14380, "fleet.js:14 specOf"},
{(const void*)w14385, "maker.js:8 fill"},
{(const void*)w14449, "herd.js:12 draw"},
{(const void*)w14460, "moonview.js:3 mixc10"},
{(const void*)w14477, "moonview.js:46 under"},
{(const void*)w14585, "view.js:9 peek"},
{(const void*)w14600, "view.js:26 settle"},
{(const void*)w14695, "clocks.js:96 on"},
{(const void*)f14748, "clocks.js:260 w"},
{(const void*)w14789, "room.js:30 g"},
{(const void*)w14842, "street.js:41 door"},
{(const void*)w14865, "eight.js:85 function"},
{(const void*)w14926, "cab.js:28 seatOf"},
{(const void*)w14954, "glass.js:21 function"},
{(const void*)w14977, "heat.js:35 chip"},
{(const void*)w14995, "scene.js:127 scratch"},
{(const void*)w15040, "scene.js:250 act"},
{(const void*)w15232, "ride.js:52 ahead"},
{(const void*)w15244, "strip.js:13 setCar"},
{(const void*)w15273, "strip.js:82 function"},
{(const void*)w15321, "garage.js:16 chip2"},
{(const void*)w15382, "crowd.js:28 roar"},
{(const void*)w15555, "surroundlife.js:77 function"},
{(const void*)w15652, "surroundlife.js:179 function"},
{(const void*)w15729, "surround.js:50 function"},
{(const void*)w15745, "surround.js:66 function"},
{(const void*)w15756, "surround.js:78 function"},
{(const void*)w15841, "surround.js:163 function"},
{(const void*)w15910, "surround.js:247 do"},
{(const void*)w15959, "station.js:68 warm"},
{(const void*)w16202, "stage.js:158 desk"},
{(const void*)w16231, "venue.js:35 lanes"},
{(const void*)w16296, "roaddock.js:11 clamp23"},
{(const void*)w16335, "tour.js:26 function"},
{(const void*)w16346, "tour.js:44 function"},
{(const void*)f16390, "tour.js:152 side7"},
{(const void*)f16411, "tour.js:183 filling"},
{(const void*)w16519, "career.js:108 grown"},
{(const void*)w16614, "career.js:335 jobName"},
{(const void*)w16631, "career.js:447 sitPay"},
{(const void*)w16638, "career.js:451 ok"},
{(const void*)w16663, "career.js:458 function"},
{(const void*)w16800, "career.js:598 level"},
{(const void*)w16970, "career.js:961 function"},
{(const void*)w16992, "career.js:969 function"},
{(const void*)w17033, "careerrun.js:75 wear"},
{(const void*)w17201, "shopollie.js:1 answer"},
{(const void*)w17274, "shopollie.js:85 function"},
{(const void*)w17355, "shopollie.js:181 function"},
{(const void*)w17359, "shopollie.js:182 at"},
{(const void*)w17387, "shopollie.js:192 function"},
{(const void*)w17402, "shophome.js:1 fits"},
{(const void*)w17493, "shophome.js:31 chest2"},
{(const void*)w17523, "shophome.js:89 function"},
{(const void*)w17598, "shophome.js:144 function"},
{(const void*)w17683, "shopshed.js:101 function"},
{(const void*)w17706, "shopshed.js:115 play"},
{(const void*)w17721, "shopshed.js:177 onseat"},
{(const void*)g17918, "shopvoice.js:36 load"}, {(const void*)w17918, "shopvoice.js:36 load"},
{(const void*)w17929, "shopvoice.js:64 turn"},
{(const void*)w17997, "shop.js:32 skip"},
{(const void*)w18011, "shop.js:48 function"},
{(const void*)w18082, "shop.js:112 function"},
{(const void*)w18094, "shopview.js:18 load"},
{(const void*)w18121, "shopview.js:38 engine"},
{(const void*)w18142, "shopdeal.js:34 tread2"},
{(const void*)w18146, "shopdeal.js:39 carton"},
{(const void*)w18172, "shopdeal.js:60 function"},
{(const void*)w18182, "shopdeal.js:104 function"},
{(const void*)w18259, "firstplaces.js:14 planks2"},
{(const void*)w18343, "firstplaces.js:162 function"},
{(const void*)w18346, "firstplaces.js:163 function"},
{(const void*)w18391, "firstevening.js:93 bake"},
{(const void*)w18396, "firstevening.js:109 table"},
{(const void*)w18511, "tin.js:98 function"},
{(const void*)w18571, "lastweek.js:92 cup"},
{(const void*)w18617, "weekcard.js:81 function"},
{(const void*)w18625, "weekcard.js:88 live"},
{(const void*)w18654, "weekcard.js:105 function"},
{(const void*)w18655, "weekcard.js:106 prace"},
{(const void*)w18660, "weekcard.js:108 back"},
{(const void*)w18790, "weekcard.js:198 hold"},
{(const void*)w18794, "weekcard.js:203 function"},
{(const void*)w18848, "careerview.js:110 function"},
{(const void*)w19028, "main.js:166 function"},
{(const void*)w19127, "main.js:282 showName"},
{(const void*)w19177, "main.js:323 function"},
{(const void*)w19228, "main.js:364 function"},
{(const void*)w19243, "main.js:386 function"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
