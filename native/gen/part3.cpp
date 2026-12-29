#include "game.hpp"
// carLies 7855
Value f70(Value D9_6650, Value ground4_6651, Value X_6652, Value z_6653, double len_6654, Value dir_6655, double near11_6656, double soft9_6657, double foot7_6658) { Globals& G = *now_; if (missing(soft9_6657)) soft9_6657 = 0.0; if (missing(foot7_6658)) foot7_6658 = 0.0; 
double high4_6659 = ((len_6654 > 7.0) ? 3.4 : ((len_6654 < 3.0) ? 0.95 : 1.0)); Value o_6660 = Value(array());
for (Walk t618(listed({Value((-0.82)), Value(0.82)})); t618.next();) { Value side7_6661 = t618.now();
{
for (Walk t619(((len_6654 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t619.next();) { Value e_6662 = t619.now();
{
double dz_6663 = ((num(side7_6661) * (((len_6654 > 7.0) || (std::fabs(num(e_6662)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side7_6661)) * foot7_6658)); Value a2_6664 = add(add(X_6652, Value((num(e_6662) * len_6654))), Value((Jsign(num(e_6662)) * foot7_6658)));
(void)({ const Value t620 = o_6660; ({ const Value t621[] = {listed({a2_6664, ({ const Value t622[] = {a2_6664, add(z_6653, Value(dz_6663))}; call(ground4_6651, undefined, t622, uint32_t(2)); }), Value(Jmax(near11_6656, num(add(z_6653, Value(dz_6663)))))})}; invoke(t620, NM(5), SITE(495), t621, uint32_t(1)); }); });
}
}
for (Walk t623(((len_6654 > 7.0) ? G.BOX2_244 : G.CAR_243)); t623.next();) { const Value t624 = listOf(t623.now()); Value u_6665 = element(t624, 0.0); Value h4_6666 = element(t624, 1.0);
{
double dz_6667 = (num(side7_6661) * (((len_6654 > 7.0) || (std::fabs(num(u_6665)) < 0.45)) ? 1.0 : 0.55));
double T4_6668 = (num(h4_6666) * high4_6659); double r_6669 = (foot7_6658 + ((soft9_6657 * T4_6668) * Jhypot(1.0, num(get(D9_6650, NM(156), SITE(496)))))); Value a2_6670 = ({ Value t626 = ({ Value t625 = add(X_6652, Value(((num(u_6665) * len_6654) * num(dir_6655)))); add(t625, Value((num(get(D9_6650, NM(0), SITE(497))) * T4_6668))); }); add(t626, Value((Jsign((num(u_6665) * num(dir_6655))) * r_6669))); }); double b_6671 = Jmax(near11_6656, num(add(({ Value t627 = add(z_6653, Value(dz_6667)); add(t627, Value((num(get(D9_6650, NM(74), SITE(498))) * T4_6668))); }), Value((Jsign(num(side7_6661)) * r_6669)))));
(void)({ const Value t628 = o_6660; ({ const Value t629[] = {listed({a2_6670, ({ const Value t630[] = {a2_6670, Value(b_6671)}; call(ground4_6651, undefined, t630, uint32_t(2)); }), Value(b_6671)})}; invoke(t628, NM(5), SITE(499), t629, uint32_t(1)); }); });
}
}
}
}
return o_6660;
}
// h4 7956
Value f77(Value i_6697, double k_6698, double s2_6674) { Globals& G = *now_; 
return ({ const Value t778[] = {add(Value((s2_6674 * 131.0)), i_6697), Value(k_6698)}; call(G.hash_29, undefined, t778, uint32_t(2)); });
}
// find 16990
Value f353(Value s2_8726, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { Globals& G = *now_; 
if (truthy(({ const Value t4614 = ({ const Value t4613 = here3_8289->v; !truthy(t4613) ? t4613 : Value(less(s2_8726, get(here3_8289->v, NM(324), SITE(2977)), 3)); }); !truthy(t4614) ? t4614 : Value(less(s2_8726, get(here3_8289->v, NM(82), SITE(2978)), 0)); }))) {
return here3_8289->v;
}
double j_8727 = std::floor((num(s2_8726) / G.J2_518)); Value l_8728 = f316(Value(j_8727), journeys9_8260, JOURNEYS_8254, seed2_8250);
double i_8729 = (num(lengthOf(l_8728, SITE(2979))) - 1.0);
while (((i_8729 > 0.0) && less(get(element(l_8728, i_8729), NM(324), SITE(2980)), s2_8726, 1))) {
(i_8729 = (i_8729 - 1.0));
}
return (here3_8289->v = f352(f321(j_8727, i_8729, N8_8268), chapters_8262, build7_8286));
}
Value w353(const Call& c) { (void)c; Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f353(c[0], here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// function 17105
Value w374(const Call& c) { (void)c;     Value R3_8818 = c[0]; 
return Value((truthy(get(R3_8818, NM(453), SITE(3108))) ? 1.0 : 0.0));
}
// guitar 22511
Value w559(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value L2_9738 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value disc_9746 = c.fn->held_()[3]; const Value o_9748 = c.fn->held_()[4]; const Value line8_9743 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
Value a2_9795 = listed({add(element(S37_9747, 0.0), Value(0.02)), Value((num(element(S37_9747, 1.0)) - 0.42))}); Value b_9796 = L2_9738;
(void)({ Value t7227 = listed({a2_9795, listed({add(element(b_9796, 0.0), Value(0.16)), add(element(b_9796, 1.0), Value(0.08))})}); f495(t7227, 0.05, ({ const Value t7226[] = {TX(391)}; call(tint4_9742, undefined, t7226, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7228[] = {add(element(a2_9795, 0.0), Value(0.02)), add(element(a2_9795, 1.0), Value(0.0)), Value(0.17), ({ const Value t7229[] = {({ const Value t7230 = get(o_9748, NM(121), SITE(4840)); truthy(t7230) ? t7230 : TX(392); })}; call(tint4_9742, undefined, t7229, uint32_t(1)); })}; call(disc_9746, undefined, t7228, uint32_t(4)); });
(void)({ const Value t7231[] = {add(element(a2_9795, 0.0), Value(0.17)), add(element(a2_9795, 1.0), Value(0.06)), Value(0.125), ({ const Value t7232[] = {({ const Value t7233 = get(o_9748, NM(121), SITE(4841)); truthy(t7233) ? t7233 : TX(392); })}; call(tint4_9742, undefined, t7232, uint32_t(1)); })}; call(disc_9746, undefined, t7231, uint32_t(4)); });
(void)({ const Value t7234[] = {add(element(a2_9795, 0.0), Value(0.11)), add(element(a2_9795, 1.0), Value(0.04)), Value(0.045), ({ const Value t7235[] = {TX(393)}; call(tint4_9742, undefined, t7235, uint32_t(1)); }), Value(false)}; call(disc_9746, undefined, t7234, uint32_t(5)); });
return undefined;
}
// harp 22579
Value w575(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t7320 = (num(x_9750) - 0.1); double t7321 = (num(y_9751) - 0.02); f494(Value(t7320), Value(t7321), 0.11, 0.045, ({ const Value t7319[] = {TX(377)}; call(tint4_9742, undefined, t7319, uint32_t(1)); }), undefined, area5_9745); });
}
// leg3 22964
Value f592(Value l_9951, Box* c2_9824) { 
(void)({ Value t7823 = c2_9824->v; Value t7824 = get(l_9951, NM(571), SITE(5091)); f588(t7823, t7824, get(l_9951, NM(32), SITE(5092))); });
return undefined;
}
Value w592(const Call& c) { (void)c; Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f592(c[0], c2_9824)); }
// function 25947
Value w682(const Call& c) { (void)c;   const Value c2_10752 = c.fn->held_()[0];   
return ({ const Value t11033 = c2_10752; invoke(t11033, NM(134), SITE(7086), nullptr, uint32_t(0)); });
}
// function 26620
Value w721(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_10876 = c.fn->held_()[0]; const Value p_10881 = c.fn->held_()[1]; const Value css11_10878 = c.fn->held_()[2]; const Value I2_10893 = c.fn->held_()[3]; const Value T4_10871 = c.fn->held_()[4]; const Value n3_10883 = c.fn->held_()[5];   
Value V3_11018 = ({ const Value t11786[] = {add(get(G.IN_865, NM(330), SITE(7545)), Value(0.28))}; call(box10_10876, undefined, t11786, uint32_t(1)); });
(void)({ const Value t11787 = V3_11018; ({ const Value t11788[] = {Value((num(get(p_10881, NM(798), SITE(7546))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f700(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11787, NM(227), SITE(7547), t11788, uint32_t(5)); }); });
(void)({ const Value t11789 = V3_11018; ({ const Value t11790[] = {Value((num(get(p_10881, NM(798), SITE(7548))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f700(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11789, NM(227), SITE(7549), t11790, uint32_t(6)); }); });
(void)({ const Value t11791 = V3_11018; ({ const Value t11792[] = {Value((num(get(p_10881, NM(798), SITE(7550))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f700(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11791, NM(227), SITE(7551), t11792, uint32_t(6)); }); });
return undefined;
}
// function 26782
Value w737(const Call& c) { (void)c;   const Value f3_11133 = c.fn->held_()[0]; const Value dz_11134 = c.fn->held_()[1]; const Value PX_11131 = c.fn->held_()[2]; const Value i_11125 = c.fn->held_()[3]; const Value PY_11132 = c.fn->held_()[4]; const Value K_11124 = c.fn->held_()[5]; const Value c2_11127 = c.fn->held_()[6]; const Value css11_11129 = c.fn->held_()[7]; const Value ink_11126 = c.fn->held_()[8]; const Value mixc12_11130 = c.fn->held_()[9]; const Value line8_11135 = c.fn->held_()[10]; const Value world_11128 = c.fn->held_()[11];  Value z_11138 = c[0]; 
double m3_11139 = (num(f3_11133) / num(add(z_11138, dz_11134)));
return made(SHAPE(85), {Value(m3_11139), z_11138, Value(function(w738, "X", 1, {PX_11131, i_11125, z_11138}, 2)), Value(function(w739, "Y", 1, {PY_11132, i_11125, z_11138, Value(m3_11139), world_11128}, 2)), Value(function(w740, "see", 2, {PX_11131, i_11125, z_11138, K_11124}, 2)), Value(function(w741, "rect", 5, {c2_11127, Value(m3_11139), css11_11129, ink_11126}, 0)), Value(function(w742, "poly", 2, {c2_11127, css11_11129, ink_11126}, 0)), Value(function(w744, "lines", 1, {c2_11127, css11_11129, mixc12_11130, line8_11135}, 0)), Value(function(w746, "disc", 4, {c2_11127, Value(m3_11139), css11_11129}, 0)), Value(function(w747, "text", 5, {K_11124, Value(m3_11139), c2_11127}, 0))});
}
// tree 27603
Value f803(Value K_11414, Value B8_11415, Value name_11416, Value x_11417, Value h4_11418, Value n3_11419) { Globals& G = *now_; 
const Value t12538 = K_11414; needObject(t12538); Value c2_11420 = get(t12538, NM(99), SITE(8061)); Value css11_11421 = get(t12538, NM(188), SITE(8062)); Value mixc12_11422 = get(t12538, NM(189), SITE(8063)); Value L2_11423 = get(t12538, NM(190), SITE(8064)); Value land_11424 = get(t12538, NM(62), SITE(8065)); double T4_11425 = (num(h4_11418) * num(get(B8_11415, NM(191), SITE(8066)))); Value l_11426 = ({ const Value t12541 = ({ const bool t12540 = (T4_11425 > 40.0); !t12540 ? Value(t12540) : ({ Value t12539 = get(K_11414, NM(239), SITE(8067)); element(t12539, add(name_11416, TX(89))); }); }); truthy(t12541) ? t12541 : element(get(K_11414, NM(239), SITE(8068)), name_11416); }); Value g_11427 = element(l_11426, Jmod(num(n3_11419), num(lengthOf(l_11426, SITE(8069))))); Value X_11428 = ({ const Value t12542 = B8_11415; ({ const Value t12543[] = {x_11417}; invoke(t12542, NM(76), SITE(8070), t12543, uint32_t(1)); }); }); Value Y_11429 = ({ const Value t12544 = B8_11415; ({ const Value t12545[] = {Value(0.0), x_11417}; invoke(t12544, NM(198), SITE(8071), t12545, uint32_t(2)); }); }); Value gold_11430 = ({ Value t12547; t12547 = ({ const Value t12548 = get(land_11424, NM(864), SITE(8072)); if (t12548.none()) goto L12546; element(t12548, name_11416); }); L12546: t12547; }); Value stem2_11433 = ({ const Value t12556 = ({ const Value t12555 = ({ Value t12550; t12550 = ({ const Value t12551 = get(get(get(K_11414, NM(90), SITE(8073)), NM(62), SITE(8074)), NM(865), SITE(8075)); if (t12551.none()) goto L12549; element(t12551, name_11416); }); L12549: t12550; }); truthy(t12555) ? t12555 : ({ Value t12553; t12553 = ({ const Value t12554 = get(get(get(K_11414, NM(90), SITE(8076)), NM(62), SITE(8077)), NM(866), SITE(8078)); if (t12554.none()) goto L12552; element(t12554, name_11416); }); L12552: t12553; }); }); truthy(t12556) ? t12556 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t12557 = gold_11430; !truthy(t12557) ? t12557 : Value(less(get(K_11414, NM(240), SITE(8079)), Value(0.5), 1)); }))) {
{
Value wood4_11445 = f805(listed({Value(84.0), Value(74.0), Value(66.0)}), css11_11421, L2_11423, mixc12_11422); Value q2_11446 = ({ Value t12558 = get(get(K_11414, NM(239), SITE(8080)), NM(240), SITE(8081)); element(t12558, Jmod(num(n3_11419), num(lengthOf(get(get(K_11414, NM(239), SITE(8082)), NM(240), SITE(8083)), SITE(8084))))); });
for (Walk t12559(listed({Value(0.0), Value(1.0)})); t12559.next();) { Value pass2_11447 = t12559.now();
{
(void)({ const Value t12560 = c2_11420; invoke(t12560, NM(132), SITE(8085), nullptr, uint32_t(0)); });
for (Walk t12561(q2_11446); t12561.next();) { const Value t12562 = listOf(t12561.now()); Value a2_11448 = element(t12562, 0.0); Value b_11449 = element(t12562, 1.0); Value e_11450 = element(t12562, 2.0); Value f3_11451 = element(t12562, 3.0); Value deep4_11452 = element(t12562, 4.0);
{
if (!equal(Value((less(deep4_11452, Value(2.0), 1) ? 0.0 : 1.0)), pass2_11447)) {
continue;
}
(void)({ const Value t12563 = c2_11420; ({ const Value t12564[] = {add(X_11428, Value((num(a2_11448) * T4_11425))), Value((num(Y_11429) - (num(b_11449) * T4_11425)))}; invoke(t12563, NM(139), SITE(8086), t12564, uint32_t(2)); }); });
(void)({ const Value t12565 = c2_11420; ({ const Value t12566[] = {add(X_11428, Value((num(e_11450) * T4_11425))), Value((num(Y_11429) - (num(f3_11451) * T4_11425)))}; invoke(t12565, NM(138), SITE(8087), t12566, uint32_t(2)); }); });
}
}
(void)({ const Value t12567 = TX(70); set(c2_11420, NM(130), t12567, SITE(8088)); t12567; });
(void)({ const Value t12568 = wood4_11445; set(c2_11420, NM(131), t12568, SITE(8089)); t12568; });
(void)({ const Value t12571 = (truthy(pass2_11447) ? ({ const Value t12569[] = {Value((T4_11425 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp_25, undefined, t12569, uint32_t(3)); }) : ({ const Value t12570[] = {Value((T4_11425 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp_25, undefined, t12570, uint32_t(3)); })); set(c2_11420, NM(135), t12571, SITE(8090)); t12571; });
(void)({ const Value t12572 = c2_11420; invoke(t12572, NM(136), SITE(8091), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12573 = c2_11420; invoke(t12573, NM(132), SITE(8092), nullptr, uint32_t(0)); });
(void)({ const Value t12574 = q2_11446; ({ const Value t12575[] = {Value(function(w806, "", 2, {c2_11420, X_11428, Value(T4_11425), Y_11429}, 2))}; invoke(t12574, NM(12), SITE(8093), t12575, uint32_t(1)); }); });
(void)({ const Value t12577 = ({ const Value t12576[] = {Value((T4_11425 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp_25, undefined, t12576, uint32_t(3)); }); set(c2_11420, NM(135), t12577, SITE(8094)); t12577; });
(void)({ const Value t12578 = c2_11420; invoke(t12578, NM(136), SITE(8095), nullptr, uint32_t(0)); });
(void)({ const Value t12579 = TX(647); set(c2_11420, NM(130), t12579, SITE(8096)); t12579; });
return undefined;
}
}
Value leaf4_11434 = ({ const Value t12581 = ({ const Value t12580 = element(get(land_11424, NM(841), SITE(8097)), name_11416); truthy(t12580) ? t12580 : get(get(land_11424, NM(841), SITE(8098)), NM(40), SITE(8099)); }); truthy(t12581) ? t12581 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold_11430)) {
(void)(leaf4_11434 = ({ const Value t12582[] = {leaf4_11434, gold_11430, Value((0.5 * num(get(K_11414, NM(244), SITE(8100)))))}; call(mixc12_11422, undefined, t12582, uint32_t(3)); }));
}
Value paint4_11435 = f804(({ const Value t12583 = K_11414; ({ const Value t12584[] = {({ const Value t12585 = L2_11423; ({ const Value t12586[] = {leaf4_11434}; invoke(t12585, NM(229), SITE(8101), t12586, uint32_t(1)); }); }), Value(0.45)}; invoke(t12583, NM(245), SITE(8102), t12584, uint32_t(2)); }); }), mixc12_11422, L2_11423);
(void)f807(listed({g_11427}), paint4_11435, MISSING, c2_11420, K_11414, X_11428, Y_11429, T4_11425, css11_11421);
if (truthy(({ const bool t12587 = less(get(K_11414, NM(300), SITE(8103)), Value(0.2), 1); !t12587 ? Value(t12587) : get(g_11427, NM(201), SITE(8104)); }))) {
(void)({ Value t12590 = get(g_11427, NM(201), SITE(8105)); Value t12591 = ({ const Value t12588[] = {get(L2_11423, NM(62), SITE(8106)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t12589 = (0.2 + (0.16 * num(get(L2_11423, NM(291), SITE(8107))))); (t12589 + (0.64 * num(get(L2_11423, NM(223), SITE(8108))))); }))}; call(mixc12_11422, undefined, t12588, uint32_t(3)); }); f807(t12590, t12591, (0.85 * num(get(K_11414, NM(300), SITE(8109)))), c2_11420, K_11414, X_11428, Y_11429, T4_11425, css11_11421); });
}
(void)({ Value t12598 = ({ const Value t12595 = get(g_11427, NM(583), SITE(8110)); truthy(t12595) ? t12595 : (truthy(get(g_11427, NM(185), SITE(8112))) ? listed({get(g_11427, NM(185), SITE(8111))}) : (less(({ const Value t12594[] = {g_11427}; call(G.low2_909, undefined, t12594, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t12592[] = {g_11427}; call(G.low2_909, undefined, t12592, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t12593[] = {g_11427}; call(G.low2_909, undefined, t12593, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f807(t12598, f804(({ const Value t12596 = L2_11423; ({ const Value t12597[] = {stem2_11433}; invoke(t12596, NM(229), SITE(8113), t12597, uint32_t(1)); }); }), mixc12_11422, L2_11423), MISSING, c2_11420, K_11414, X_11428, Y_11429, T4_11425, css11_11421); });
(void)({ const Value t12599 = c2_11420; invoke(t12599, NM(132), SITE(8114), nullptr, uint32_t(0)); });
(void)({ const Value t12600 = K_11414; ({ const Value t12601[] = {c2_11420, g_11427, X_11428, Y_11429, Value(T4_11425)}; invoke(t12600, NM(242), SITE(8115), t12601, uint32_t(5)); }); });
(void)({ const Value t12602 = get(K_11414, NM(196), SITE(8116)); set(c2_11420, NM(131), t12602, SITE(8117)); t12602; });
(void)({ const double t12603 = 0.7; set(c2_11420, NM(135), Value(t12603), SITE(8118)); t12603; });
(void)({ const Value t12604 = c2_11420; invoke(t12604, NM(54), SITE(8119), nullptr, uint32_t(0)); });
(void)({ const Value t12605 = c2_11420; const Value t12607 = get(t12605, NM(151), SITE(8120)); const double t12608 = (num(t12607) * 0.35); set(t12605, NM(151), Value(t12608), SITE(8121)); t12608; });
(void)({ const Value t12609 = c2_11420; invoke(t12609, NM(136), SITE(8122), nullptr, uint32_t(0)); });
(void)({ const Value t12610 = c2_11420; invoke(t12610, NM(61), SITE(8123), nullptr, uint32_t(0)); });
Value w_11437 = ({ const Value t12611[] = {name_11416, g_11427}; call(G.workOf_259, undefined, t12611, uint32_t(2)); });
if (!truthy(w_11437)) {
return undefined;
}
double day17_11438 = (0.28 + (0.72 * num(get(L2_11423, NM(223), SITE(8124))))); double k_11439 = (less(get(L2_11423, NM(77), SITE(8125)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_11440 = ({ const Value t12612[] = {Value((0.45 + (0.55 * ({ Value t12614 = get(L2_11423, NM(222), SITE(8126)); Jmax(num(t12614), ({ const double t12613 = (0.7 * num(get(L2_11423, NM(246), SITE(8127)))); truthy(t12613) ? t12613 : 0.0; })); }))))}; call(G.clamp_25, undefined, t12612, uint32_t(1)); }); Value BLACK22_11441 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light4_11442 = ({ const Value t12615[] = {paint4_11435, ({ const Value t12616[] = {({ const Value t12617 = L2_11423; ({ const Value t12618[] = {leaf4_11434}; invoke(t12617, NM(180), SITE(8128), t12618, uint32_t(1)); }); }), get(L2_11423, NM(207), SITE(8129)), Value(0.22)}; call(mixc12_11422, undefined, t12616, uint32_t(3)); }), Value(0.62)}; call(mixc12_11422, undefined, t12615, uint32_t(3)); });
(void)f807(get(w_11437, NM(182), SITE(8130)), paint4_11435, MISSING, c2_11420, K_11414, X_11428, Y_11429, T4_11425, css11_11421);
(void)({ Value t12620 = get(w_11437, NM(179), SITE(8131)); f807(t12620, ({ const Value t12619[] = {paint4_11435, BLACK22_11441, Value(0.36)}; call(mixc12_11422, undefined, t12619, uint32_t(3)); }), (0.6 * day17_11438), c2_11420, K_11414, X_11428, Y_11429, T4_11425, css11_11421); });
(void)({ Value t12621 = element(get(w_11437, NM(180), SITE(8132)), k_11439); f807(t12621, light4_11442, ((0.72 * day17_11438) * num(sun_11440)), c2_11420, K_11414, X_11428, Y_11429, T4_11425, css11_11421); });
(void)({ Value t12622 = element(get(w_11437, NM(181), SITE(8133)), k_11439); f807(t12622, light4_11442, ((0.8 * day17_11438) * num(sun_11440)), c2_11420, K_11414, X_11428, Y_11429, T4_11425, css11_11421); });
(void)({ Value t12624 = get(w_11437, NM(183), SITE(8134)); f807(t12624, ({ const Value t12623[] = {paint4_11435, BLACK22_11441, Value(0.72)}; call(mixc12_11422, undefined, t12623, uint32_t(3)); }), (0.6 * day17_11438), c2_11420, K_11414, X_11428, Y_11429, T4_11425, css11_11421); });
return undefined;
}
// function 28075
static Sleeper g831(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11573 = c[0]; 
Value a2_11574 = ({ const Value t13183 = S37_11573; ({ const Value t13184[] = {({ const Value t13185 = S37_11573; ({ const Value t13186[] = {TX(16), TX(867), TX(653)}; invoke(t13185, NM(887), SITE(8369), t13186, uint32_t(3)); }); }), ({ const Value t13187 = S37_11573; ({ const Value t13188[] = {TX(35), TX(32)}; invoke(t13187, NM(887), SITE(8370), t13188, uint32_t(2)); }); })}; invoke(t13183, NM(888), SITE(8371), t13184, uint32_t(2)); }); });
(void)({ const double t13189 = 1.0; set(a2_11574, NM(117), Value(t13189), SITE(8372)); t13189; });
(void)({ const Value t13190 = TX(909); set(a2_11574, NM(10), t13190, SITE(8373)); t13190; });
(void)({ const Value t13192 = ({ const Value t13191 = TX(910); set(a2_11574, NM(84), t13191, SITE(8374)); t13191; }); set(a2_11574, NM(433), t13192, SITE(8375)); t13192; });
(void)(co_await Each{({ const Value t13193 = a2_11574; ({ const Value t13194[] = {get(S37_11573, NM(0), SITE(8376)), get(S37_11573, NM(74), SITE(8377)), made(SHAPE(174), {Value(true), Value(0.9)})}; invoke(t13193, NM(886), SITE(8378), t13194, uint32_t(3)); }); })});
Value c2_11575 = ({ const Value t13195 = S37_11573; ({ const Value t13196[] = {TX(911), add(get(S37_11573, NM(0), SITE(8379)), Value(0.8)), get(S37_11573, NM(74), SITE(8380))}; invoke(t13195, NM(895), SITE(8381), t13196, uint32_t(3)); }); });
(void)({ const Value t13197 = ({ 0.0; undefined; }); set(a2_11574, NM(10), t13197, SITE(8382)); t13197; });
(void)({ const double t13198 = 0.0; set(a2_11574, NM(433), Value(t13198), SITE(8383)); t13198; });
{ double i_11576 = 0.0;
for (; (i_11576 < 5.0); (i_11576 = (i_11576 + 1.0))) {
{
(void)(co_await Each{({ const Value t13200 = a2_11574; ({ const Value t13201[] = {TX(166), Value(1.3), made(SHAPE(175), {Value(1.0), TX(795)})}; invoke(t13200, NM(890), SITE(8384), t13201, uint32_t(3)); }); })});
(void)({ const Value t13202 = S37_11573; ({ const Value t13203[] = {TX(912), Value((-20.0)), c2_11575}; invoke(t13202, NM(870), SITE(8385), t13203, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t13204 = a2_11574; ({ const Value t13205[] = {TX(667), Value(1.6)}; invoke(t13204, NM(890), SITE(8386), t13205, uint32_t(2)); }); })});
(void)({ const bool t13206 = true; set(c2_11575, NM(896), Value(t13206), SITE(8387)); t13206; });
(void)(co_await Each{({ const Value t13207 = a2_11574; ({ const Value t13208[] = {Value(6.0)}; invoke(t13207, NM(331), SITE(8388), t13208, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13209 = a2_11574; ({ const Value t13210[] = {TX(743), Value(2.0)}; invoke(t13209, NM(890), SITE(8389), t13210, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13211 = a2_11574; invoke(t13211, NM(892), SITE(8390), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w831(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g831(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28543
Value w912(const Call& c) { (void)c;     Value S38_11743 = c[0]; 
return ({ Obj* t14215 = object(5); copyInto(t14215, ({ const Value t14216 = S38_11743; ({ const Value t14217[] = {({ const Value t14218 = S38_11743; ({ const Value t14219[] = {TX(16), TX(652)}; invoke(t14218, NM(887), SITE(9071), t14219, uint32_t(2)); }); })}; invoke(t14216, NM(877), SITE(9072), t14217, uint32_t(1)); }); })); t14215->put(NM(631), Value(1.0)); t14215->put(NM(115), Value(2.0)); t14215->put(NM(116), TX(989)); t14215->put(NM(113), Value(1.0)); Value{t14215}; });
}
// n 28925
Value w979(const Call& c) { (void)c;     Value S37_11878 = c[0]; 
return ({ const Value t15033 = S37_11878; ({ const Value t15034[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t15033, NM(887), SITE(9652), t15034, uint32_t(3)); }); });
}
// function 28978
Value w991(const Call& c) { (void)c;   const Value l_11894 = c.fn->held_()[0];   
return ({ const Value t15162 = l_11894; ({ const Value t15163[] = {Value(function(w992, "", 1, {}, 2))}; invoke(t15162, NM(268), SITE(9733), t15163, uint32_t(1)); }); });
}
// function 29573
static Sleeper g1068(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_12083 = c.fn->held_()[0]; const Value S37_12078 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16529 = o_12083; ({ const Value t16530[] = {add(get(S37_12078, NM(0), SITE(10619)), Value(2.0)), get(S37_12078, NM(74), SITE(10620))}; invoke(t16529, NM(886), SITE(10621), t16530, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16531 = o_12083; ({ const Value t16532[] = {TX(743), Value(2.0)}; invoke(t16531, NM(890), SITE(10622), t16532, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16533 = o_12083; invoke(t16533, NM(892), SITE(10623), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1068(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1068(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30400
Value w1166(const Call& c) { (void)c;     Value a2_12285 = c[0]; 
return ({ const Value t18238 = a2_12285; ({ const Value t18239[] = {Value(1.0), made(SHAPE(169), {Value(0.8)})}; invoke(t18238, NM(892), SITE(11831), t18239, uint32_t(2)); }); });
}
// function 30737
static Sleeper g1201(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12387 = c[0]; 
Value l_12388 = ({ const Value t18846 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t18847[] = {Value(function(w1202, "", 2, {S37_12387}, 2))}; invoke(t18846, NM(41), SITE(12186), t18847, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18848 = S37_12387; ({ Arr* t18849 = array(1); spread(t18849, ({ const Value t18850 = l_12388; ({ const Value t18851[] = {Value(function(w1203, "", 1, {S37_12387}, 2))}; invoke(t18850, NM(41), SITE(12187), t18851, uint32_t(1)); }); })); const Value t18849r = invoke(t18848, NM(232), SITE(12188), t18849->a, uint32_t(t18849->n)); keep(t18849); t18849r; }); })});
for (Walk t18852(listed({TX(711), TX(1021), TX(1035), ({ const Value t18853 = S37_12387; ({ const Value t18854[] = {TX(956), TX(492)}; invoke(t18853, NM(887), SITE(12189), t18854, uint32_t(2)); }); }), TX(711)})); t18852.next();) { Value p_12393 = t18852.now();
(void)(co_await Each{({ const Value t18855 = S37_12387; ({ Arr* t18856 = array(1); spread(t18856, ({ const Value t18857 = l_12388; ({ const Value t18858[] = {Value(function(w1204, "", 2, {p_12393}, 2))}; invoke(t18857, NM(41), SITE(12190), t18858, uint32_t(1)); }); })); const Value t18856r = invoke(t18855, NM(232), SITE(12191), t18856->a, uint32_t(t18856->n)); keep(t18856); t18856r; }); })});
}
(void)({ const Value t18859 = S37_12387; ({ const Value t18860[] = {TX(1015), Value((-23.0)), element(l_12388, 1.0)}; invoke(t18859, NM(870), SITE(12192), t18860, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18861 = S37_12387; ({ Arr* t18862 = array(1); spread(t18862, ({ const Value t18863 = l_12388; ({ const Value t18864[] = {Value(function(w1205, "", 1, {}, 2))}; invoke(t18863, NM(41), SITE(12193), t18864, uint32_t(1)); }); })); const Value t18862r = invoke(t18861, NM(232), SITE(12194), t18862->a, uint32_t(t18862->n)); keep(t18862); t18862r; }); })});
(void)(co_await Each{({ const Value t18865 = S37_12387; ({ Arr* t18866 = array(1); spread(t18866, ({ const Value t18867 = l_12388; ({ const Value t18868[] = {Value(function(w1206, "", 1, {}, 2))}; invoke(t18867, NM(41), SITE(12195), t18868, uint32_t(1)); }); })); const Value t18866r = invoke(t18865, NM(232), SITE(12196), t18866->a, uint32_t(t18866->n)); keep(t18866); t18866r; }); })});
co_return undefined;
}
Value w1201(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1201(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30834
static Sleeper g1214(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12425 = c[0]; 
Value l_12426 = ({ const Value t19073 = listed({Value(0.0), Value(1.0)}); ({ const Value t19074[] = {Value(function(w1215, "", 1, {S37_12425}, 2))}; invoke(t19073, NM(41), SITE(12334), t19074, uint32_t(1)); }); }); Value b_12427 = ({ const Value t19075 = l_12426; ({ const Value t19076[] = {Value(function(w1216, "", 2, {S37_12425}, 2))}; invoke(t19075, NM(41), SITE(12335), t19076, uint32_t(1)); }); });
Box* on13_12428 = box(Value(true));
(void)({ const Value t19077 = S37_12425; ({ const Value t19078[] = {({ const Value t19079 = Value(function(w1217, "", 0, {Value(reinterpret_cast<uint64_t>(on13_12428), 0), l_12426, b_12427}, 0)); call(t19079, undefined, nullptr, uint32_t(0)); })}; invoke(t19077, NM(283), SITE(12336), t19078, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19080 = S37_12425; ({ Arr* t19081 = array(1); spread(t19081, ({ const Value t19082 = l_12426; ({ const Value t19083[] = {Value(function(w1219, "", 2, {S37_12425}, 2))}; invoke(t19082, NM(41), SITE(12337), t19083, uint32_t(1)); }); })); const Value t19081r = invoke(t19080, NM(232), SITE(12338), t19081->a, uint32_t(t19081->n)); keep(t19081); t19081r; }); })});
(void)(on13_12428->v = Value(false));
(void)(co_await Each{({ const Value t19084 = S37_12425; ({ const Value t19085[] = {({ const Value t19086 = element(l_12426, 0.0); ({ const Value t19087[] = {TX(655), Value(6.0), made(SHAPE(92), {TX(795)})}; invoke(t19086, NM(890), SITE(12339), t19087, uint32_t(3)); }); }), ({ const Value t19088 = element(l_12426, 1.0); ({ const Value t19089[] = {TX(711), Value(6.0)}; invoke(t19088, NM(890), SITE(12340), t19089, uint32_t(2)); }); })}; invoke(t19084, NM(232), SITE(12341), t19085, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19090 = S37_12425; ({ const Value t19091[] = {({ const Value t19092 = element(l_12426, 0.0); ({ const Value t19093[] = {TX(656), Value(9.0), made(SHAPE(92), {TX(1017)})}; invoke(t19092, NM(890), SITE(12342), t19093, uint32_t(3)); }); }), ({ const Value t19094 = element(l_12426, 1.0); ({ const Value t19095[] = {TX(1035), Value(9.0)}; invoke(t19094, NM(890), SITE(12343), t19095, uint32_t(2)); }); })}; invoke(t19090, NM(232), SITE(12344), t19091, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19096[] = {S37_12425, element(l_12426, 0.0), element(l_12426, 1.0), Value(10.0)}; call(G.chat_5348, undefined, t19096, uint32_t(4)); })});
(void)(on13_12428->v = Value(true));
(void)({ const Value t19097 = S37_12425; ({ const Value t19098[] = {({ const Value t19099 = Value(function(w1220, "", 0, {Value(reinterpret_cast<uint64_t>(on13_12428), 0), l_12426, b_12427}, 0)); call(t19099, undefined, nullptr, uint32_t(0)); })}; invoke(t19097, NM(283), SITE(12345), t19098, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19100 = S37_12425; ({ Arr* t19101 = array(1); spread(t19101, ({ const Value t19102 = l_12426; ({ const Value t19103[] = {Value(function(w1222, "", 1, {}, 2))}; invoke(t19102, NM(41), SITE(12346), t19103, uint32_t(1)); }); })); const Value t19101r = invoke(t19100, NM(232), SITE(12347), t19101->a, uint32_t(t19101->n)); keep(t19101); t19101r; }); })});
(void)(on13_12428->v = Value(false));
(void)({ const Value t19104 = b_12427; ({ const Value t19105[] = {Value(function(w1223, "", 1, {}, 2))}; invoke(t19104, NM(12), SITE(12348), t19105, uint32_t(1)); }); });
co_return undefined;
}
Value w1214(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1214(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31041
Value w1234(const Call& c) { (void)c;   const Value S37_12483 = c.fn->held_()[0];  Value a2_12490 = c[0]; 
return ({ const Value t19541 = a2_12490; ({ const Value t19542[] = {get(a2_12490, NM(479), SITE(12654)), get(S37_12483, NM(74), SITE(12655))}; invoke(t19541, NM(886), SITE(12656), t19542, uint32_t(2)); }); });
}
// walkies 31862
static Sleeper g1312(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12756 = c[0]; Value car3_12757 = c[1]; 
(void)(co_await Each{({ const Value t21206 = S37_12756; ({ const Value t21207[] = {({ const Value t21208 = S37_12756; ({ const Value t21209[] = {Value(2.0), Value(6.0)}; invoke(t21208, NM(86), SITE(13706), t21209, uint32_t(2)); }); })}; invoke(t21206, NM(822), SITE(13707), t21207, uint32_t(1)); }); })});
Value o_12758 = ({ const Value t21210 = car3_12757; ({ const Value t21211[] = {({ const Value t21212 = S37_12756; ({ const Value t21213[] = {TX(867), TX(653), TX(699), TX(652)}; invoke(t21212, NM(887), SITE(13708), t21213, uint32_t(4)); }); }), Value(0.8)}; invoke(t21210, NM(892), SITE(13709), t21211, uint32_t(2)); }); }); Value L2_12759 = get(get(S37_12756, NM(907), SITE(13710)), NM(62), SITE(13711)); Value k_12760 = (truthy(({ const Value t21217 = S37_12756; ({ const Value t21218[] = {Value(0.8)}; invoke(t21217, NM(571), SITE(13713), t21218, uint32_t(1)); }); })) ? ({ const Value t21214[] = {S37_12756}; call(G.breed_941, undefined, t21214, uint32_t(1)); }) : ({ const Value t21215 = S37_12756; ({ const Value t21216[] = {((equal(L2_12759, TX(19)) || equal(L2_12759, TX(12))) ? listed({TX(677), TX(891), TX(701), TX(698)}) : (equal(L2_12759, TX(634)) ? listed({TX(891), TX(698), TX(701), TX(891)}) : (equal(L2_12759, TX(58)) ? listed({TX(1009), TX(891), TX(1010), TX(1011)}) : (equal(L2_12759, TX(10)) ? listed({TX(583), TX(891), TX(1001), TX(698)}) : (equal(L2_12759, TX(11)) ? listed({TX(1002), TX(891), TX(1283), TX(677)}) : listed({TX(677), TX(1009), TX(891)}))))))}; invoke(t21215, NM(887), SITE(13712), t21216, uint32_t(1)); }); })); Value d_12761 = ({ const Value t21219 = S37_12756; ({ const Value t21220[] = {k_12760, o_12758}; invoke(t21219, NM(889), SITE(13714), t21220, uint32_t(2)); }); }); Value spot6_12762 = ({ const Value t21221 = S37_12756; ({ const Value t21222[] = {Value(({ Value t21225 = get(car3_12757, NM(0), SITE(13715)); (num(t21225) - num(({ const Value t21223 = S37_12756; ({ const Value t21224[] = {Value(3.0), Value(7.0)}; invoke(t21223, NM(86), SITE(13716), t21224, uint32_t(2)); }); }))); })), ({ Value t21228 = get(car3_12757, NM(0), SITE(13717)); add(t21228, ({ const Value t21226 = S37_12756; ({ const Value t21227[] = {Value(3.0), Value(7.0)}; invoke(t21226, NM(86), SITE(13718), t21227, uint32_t(2)); }); })); })}; invoke(t21221, NM(887), SITE(13719), t21222, uint32_t(2)); }); }); Value z_12763 = (truthy(({ const Value t21229 = S37_12756; ({ const Value t21230[] = {Value(0.6)}; invoke(t21229, NM(571), SITE(13722), t21230, uint32_t(1)); }); })) ? get(G.Z_938, NM(941), SITE(13720)) : get(G.Z_938, NM(508), SITE(13721)));
if (truthy(({ const Value t21231 = S37_12756; ({ const Value t21232[] = {Value(0.4)}; invoke(t21231, NM(571), SITE(13723), t21232, uint32_t(1)); }); }))) {
(void)({ const Value t21233[] = {S37_12756, d_12761}; call(G.bark_942, undefined, t21233, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t21234 = o_12758; ({ const Value t21235[] = {(equal(z_12763, get(G.Z_938, NM(508), SITE(13724))) ? Value((less(spot6_12762, Value(0.0), 0) ? Jmin(num(spot6_12762), (-12.0)) : Jmax(num(spot6_12762), 17.5))) : spot6_12762), z_12763}; invoke(t21234, NM(886), SITE(13725), t21235, uint32_t(2)); }); })});
(void)({ const Value t21236 = TX(46); set(o_12758, NM(84), t21236, SITE(13726)); t21236; });
(void)({ const Value t21237 = TX(46); set(o_12758, NM(10), t21237, SITE(13727)); t21237; });
(void)(co_await Each{({ const Value t21238[] = {S37_12756, d_12761, ({ const Value t21239 = S37_12756; ({ const Value t21240[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t21239, NM(887), SITE(13728), t21240, uint32_t(3)); }); })}; call(G.sniff_5342, undefined, t21238, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21241[] = {S37_12756, d_12761}; call(G.pee_5343, undefined, t21241, uint32_t(2)); })});
if (truthy(({ const Value t21242 = S37_12756; ({ const Value t21243[] = {Value(0.4)}; invoke(t21242, NM(571), SITE(13729), t21243, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21244[] = {S37_12756, d_12761, Value(1.0)}; call(G.sniff_5342, undefined, t21244, uint32_t(3)); })});
Value p_12764 = (co_await Each{({ const Value t21245[] = {S37_12756, d_12761, Value((truthy(({ const Value t21246 = G.SMALL_940; ({ const Value t21247[] = {k_12760}; invoke(t21246, NM(10), SITE(13730), t21247, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_5344, undefined, t21245, uint32_t(3)); })});
(void)({ const Value t21248 = TX(48); set(o_12758, NM(84), t21248, SITE(13731)); t21248; });
(void)({ const Value t21249 = ({ 0.0; undefined; }); set(o_12758, NM(10), t21249, SITE(13732)); t21249; });
(void)(co_await Each{({ const Value t21250[] = {S37_12756, o_12758, p_12764}; call(G.pickup_5345, undefined, t21250, uint32_t(3)); })});
}
}
(void)({ const Value t21251 = TX(48); set(o_12758, NM(84), t21251, SITE(13733)); t21251; });
(void)({ const Value t21252 = ({ 0.0; undefined; }); set(o_12758, NM(10), t21252, SITE(13734)); t21252; });
(void)({ const bool t21253 = false; set(d_12761, NM(891), Value(t21253), SITE(13735)); t21253; });
if (truthy(({ const Value t21254 = S37_12756; ({ const Value t21255[] = {Value(0.35)}; invoke(t21254, NM(571), SITE(13736), t21255, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21256 = o_12758; ({ const Value t21257[] = {add(get(car3_12757, NM(0), SITE(13737)), Value(1.8)), get(car3_12757, NM(77), SITE(13738))}; invoke(t21256, NM(886), SITE(13739), t21257, uint32_t(2)); }); })});
Value b_12765 = ({ const Value t21258 = S37_12756; ({ const Value t21259[] = {TX(813), add(get(o_12758, NM(0), SITE(13740)), Value(0.6)), Value((num(get(o_12758, NM(74), SITE(13741))) - 0.05))}; invoke(t21258, NM(895), SITE(13742), t21259, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21260 = o_12758; ({ const Value t21261[] = {TX(328), Value(1.2), made(SHAPE(92), {TX(795)})}; invoke(t21260, NM(890), SITE(13743), t21261, uint32_t(3)); }); })});
(void)({ const bool t21262 = true; set(d_12761, NM(891), Value(t21262), SITE(13744)); t21262; });
(void)(co_await Each{({ const Value t21263 = d_12761; ({ const Value t21264[] = {Value((num(get(b_12765, NM(0), SITE(13745))) - 0.5)), Value((num(get(o_12758, NM(74), SITE(13746))) - 0.06))}; invoke(t21263, NM(886), SITE(13747), t21264, uint32_t(2)); }); })});
(void)({ const double t21265 = 1.0; set(d_12761, NM(85), Value(t21265), SITE(13748)); t21265; });
(void)({ const double t21266 = 0.9; set(d_12761, NM(727), Value(t21266), SITE(13749)); t21266; });
(void)({ const Value t21267 = S37_12756; ({ const Value t21268[] = {TX(894), Value((-26.0)), d_12761}; invoke(t21267, NM(870), SITE(13750), t21268, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21269 = o_12758; ({ const Value t21270[] = {TX(743), ({ const Value t21271 = S37_12756; ({ const Value t21272[] = {Value(4.0), Value(8.0)}; invoke(t21271, NM(86), SITE(13751), t21272, uint32_t(2)); }); })}; invoke(t21269, NM(890), SITE(13752), t21270, uint32_t(2)); }); })});
(void)({ const double t21273 = 0.0; set(d_12761, NM(727), Value(t21273), SITE(13753)); t21273; });
(void)({ const bool t21274 = false; set(d_12761, NM(891), Value(t21274), SITE(13754)); t21274; });
(void)({ const bool t21275 = true; set(b_12765, NM(896), Value(t21275), SITE(13755)); t21275; });
}
}
(void)(co_await Each{({ const Value t21276 = car3_12757; ({ const Value t21277[] = {o_12758, Value(0.8)}; invoke(t21276, NM(899), SITE(13756), t21277, uint32_t(2)); }); })});
co_return undefined;
}
Value w1312(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1312(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tail3 35955
Value f1429(double T4_13265, Value q2_13193, Value c2_13187, double swing3_13214, Value run9_13201, bool moving_13200, Value o_13192) { 
if (truthy(get(q2_13193, NM(970), SITE(15022)))) {
{
const Value t22980 = listOf(get(q2_13193, NM(970), SITE(15023))); Value a2_13271 = element(t22980, 0.0); Value b_13272 = element(t22980, 1.0);
(void)({ const Value t22981 = c2_13187; invoke(t22981, NM(132), SITE(15024), nullptr, uint32_t(0)); });
(void)({ const Value t22982 = c2_13187; ({ const Value t22983[] = {a2_13271, b_13272}; invoke(t22982, NM(139), SITE(15025), t22983, uint32_t(2)); }); });
(void)({ const Value t22984 = c2_13187; ({ const Value t22985[] = {Value((num(a2_13271) - 0.1)), add(b_13272, Value(0.22)), Value((num(a2_13271) - 0.24)), add(b_13272, Value(0.1))}; invoke(t22984, NM(322), SITE(15026), t22985, uint32_t(4)); }); });
(void)({ const Value t22986 = c2_13187; ({ const Value t22987[] = {Value(((num(a2_13271) - 0.32) - (0.02 * swing3_13214))), Value((num(b_13272) - 0.32))}; invoke(t22986, NM(138), SITE(15027), t22987, uint32_t(2)); }); });
(void)({ const double t22988 = (0.045 + T4_13265); set(c2_13187, NM(135), Value(t22988), SITE(15028)); t22988; });
(void)({ const Value t22989 = c2_13187; invoke(t22989, NM(136), SITE(15029), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_13193, NM(93), SITE(15030)))) {
return undefined;
}
const Value t22990 = listOf(get(q2_13193, NM(93), SITE(15031))); Value X_13266 = element(t22990, 0.0); Value Y_13267 = element(t22990, 1.0); Value dx_13268 = element(t22990, 2.0); Value dy_13269 = element(t22990, 3.0); Value t_13270 = element(t22990, 4.0);
(void)({ const Value t22991 = c2_13187; invoke(t22991, NM(132), SITE(15032), nullptr, uint32_t(0)); });
(void)({ const Value t22992 = c2_13187; ({ const Value t22993[] = {X_13266, Y_13267}; invoke(t22992, NM(139), SITE(15033), t22993, uint32_t(2)); }); });
if (truthy(({ const Value t22995 = get(q2_13193, NM(603), SITE(15034)); !truthy(t22995) ? t22995 : ({ const Value t22994 = run9_13201; truthy(t22994) ? t22994 : Value((moving_13200 && !equal(get(o_13192, NM(971), SITE(15035)), Value(false)))); }); }))) {
{
(void)({ const Value t22996 = c2_13187; ({ const Value t22997[] = {add(X_13266, Value((num(element(get(q2_13193, NM(603), SITE(15036)), 0.0)) * 0.6))), add(Y_13267, Value((num(element(get(q2_13193, NM(603), SITE(15037)), 1.0)) * 0.8)))}; invoke(t22996, NM(138), SITE(15038), t22997, uint32_t(2)); }); });
(void)({ const Value t22998 = c2_13187; ({ const Value t22999[] = {add(X_13266, element(get(q2_13193, NM(603), SITE(15039)), 0.0)), add(Y_13267, element(get(q2_13193, NM(603), SITE(15040)), 1.0))}; invoke(t22998, NM(138), SITE(15041), t22999, uint32_t(2)); }); });
}
} else {
if (truthy(run9_13201)) {
(void)({ const Value t23000 = c2_13187; ({ const Value t23001[] = {Value((num(X_13266) - (0.2 * num(get(q2_13193, NM(401), SITE(15042)))))), add(Y_13267, Value(0.06)), Value((num(X_13266) - (0.42 * num(get(q2_13193, NM(401), SITE(15043)))))), Value((num(Y_13267) - (0.14 * num(get(q2_13193, NM(401), SITE(15044))))))}; invoke(t23000, NM(322), SITE(15045), t23001, uint32_t(4)); }); });
} else {
(void)({ const Value t23002 = c2_13187; ({ const Value t23003[] = {add(X_13266, Value((num(dx_13268) * 1.2))), add(Y_13267, Value((num(dy_13269) * 0.4))), add(add(X_13266, dx_13268), Value(((swing3_13214 * 0.16) * std::fabs(num(dy_13269))))), add(Y_13267, dy_13269)}; invoke(t23002, NM(322), SITE(15046), t23003, uint32_t(4)); }); });
}
}
(void)({ const Value t23004 = add(t_13270, Value(T4_13265)); set(c2_13187, NM(135), t23004, SITE(15047)); t23004; });
(void)({ const Value t23005 = c2_13187; invoke(t23005, NM(136), SITE(15048), nullptr, uint32_t(0)); });
return undefined;
}
// curve6 40745
Value f1500(Value pts3_13914, Value loop2_13915, Value go4_13864, Value p_13854) { 
Value n3_13916 = lengthOf(pts3_13914, SITE(16021));
if (!truthy(n3_13916)) {
return undefined;
}
Value m3_13918 = (truthy(loop2_13915) ? n3_13916 : Value((num(n3_13916) - 1.0)));

Value s2_13920 = element(pts3_13914, 0.0);
if (truthy(({ const Value t24380 = loop2_13915; !truthy(t24380) ? t24380 : get(s2_13920, NM(97), SITE(16022)); }))) {
{
Value e_13928 = f1501((num(n3_13916) - 1.0), loop2_13915, pts3_13914, n3_13916); double f3_13929 = ({ double t24383 = ({ Value t24381 = get(s2_13920, NM(33), SITE(16023)); (num(t24381) - num(get(e_13928, NM(33), SITE(16024)))); }); std::atan2(t24383, ({ Value t24382 = get(s2_13920, NM(0), SITE(16025)); (num(t24382) - num(get(e_13928, NM(0), SITE(16026)))); })); }); double g_13930 = (({ double t24386 = ({ Value t24384 = get(f1501(1.0, loop2_13915, pts3_13914, n3_13916), NM(33), SITE(16027)); (num(t24384) - num(get(s2_13920, NM(33), SITE(16028)))); }); std::atan2(t24386, ({ Value t24385 = get(f1501(1.0, loop2_13915, pts3_13914, n3_13916), NM(0), SITE(16029)); (num(t24385) - num(get(s2_13920, NM(0), SITE(16030)))); })); }) - f3_13929);
(void)({ Arr* t24387 = array(1); spread(t24387, ({ Value t24396 = f1501(1.0, loop2_13915, pts3_13914, n3_13916); f1502(s2_13920, t24396, ({ double t24394 = (num(get(s2_13920, NM(97), SITE(16031))) * std::fabs(std::tan((std::atan2(std::sin(g_13930), std::cos(g_13930)) / 2.0)))); double t24395 = (0.5 * ({ double t24390 = ({ Value t24388 = get(f1501(1.0, loop2_13915, pts3_13914, n3_13916), NM(0), SITE(16032)); (num(t24388) - num(get(s2_13920, NM(0), SITE(16033)))); }); Jhypot(t24390, ({ Value t24389 = get(f1501(1.0, loop2_13915, pts3_13914, n3_13916), NM(33), SITE(16034)); (num(t24389) - num(get(s2_13920, NM(33), SITE(16035)))); })); })); Jmin(Jmin(t24394, t24395), (0.5 * ({ double t24393 = ({ Value t24391 = get(e_13928, NM(0), SITE(16036)); (num(t24391) - num(get(s2_13920, NM(0), SITE(16037)))); }); Jhypot(t24393, ({ Value t24392 = get(e_13928, NM(33), SITE(16038)); (num(t24392) - num(get(s2_13920, NM(33), SITE(16039)))); })); }))); })); })); const Value t24387r = call(go4_13864, undefined, t24387->a, uint32_t(t24387->n)); keep(t24387); t24387r; });
}
} else {
(void)({ const Value t24397[] = {get(s2_13920, NM(0), SITE(16040)), get(s2_13920, NM(33), SITE(16041))}; call(go4_13864, undefined, t24397, uint32_t(2)); });
}
double i_13921 = 0.0;
if (truthy(({ const Value t24401 = ({ const Value t24398 = loop2_13915; !truthy(t24398) ? t24398 : Value(!truthy(get(s2_13920, NM(99), SITE(16042)))); }); !truthy(t24401) ? t24401 : Value(!truthy(({ const Value t24399 = pts3_13914; ({ const Value t24400[] = {Value(function(w1503, "", 1, {}, 2))}; invoke(t24399, NM(8), SITE(16043), t24400, uint32_t(1)); }); }))); }))) {
{
(void)f1493(p_13854, ({ Arr* t24402 = array(2); spread(t24402, pts3_13914); t24402->push(s2_13920); Value{t24402}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t24403 = loop2_13915; !truthy(t24403) ? t24403 : Value(!truthy(get(s2_13920, NM(99), SITE(16044)))); }))) {
{
while (!truthy(get(element(pts3_13914, i_13921), NM(99), SITE(16045)))) {
(i_13921 = (i_13921 + 1.0));
}
(void)({ const Value t24404 = p_13854; ({ const Value t24405[] = {get(element(pts3_13914, i_13921), NM(0), SITE(16046)), get(element(pts3_13914, i_13921), NM(33), SITE(16047))}; invoke(t24404, NM(139), SITE(16048), t24405, uint32_t(2)); }); });
}
}
{ Value e_13932 = add(Value(i_13921), m3_13918);
for (; less(Value(i_13921), e_13932, 0); ) {
{
Value a2_13933 = f1501(i_13921, loop2_13915, pts3_13914, n3_13916); Value b_13934 = f1501((i_13921 + 1.0), loop2_13915, pts3_13914, n3_13916); Value nxt_13935 = (truthy(({ const Value t24407 = loop2_13915; truthy(t24407) ? t24407 : Value(less(Value((i_13921 + 2.0)), n3_13916, 0)); })) ? f1501((i_13921 + 2.0), loop2_13915, pts3_13914, n3_13916) : null);
if (truthy(get(b_13934, NM(169), SITE(16049)))) {
{
(void)f1494(p_13854, a2_13933, b_13934);
(i_13921 = (i_13921 + 1.0));
continue;
}
}
if (truthy(({ const Value t24408 = get(a2_13933, NM(99), SITE(16050)); !truthy(t24408) ? t24408 : get(b_13934, NM(99), SITE(16051)); }))) {
{
if (truthy(({ const Value t24409 = get(b_13934, NM(97), SITE(16052)); !truthy(t24409) ? t24409 : nxt_13935; }))) {
{
double f3_13937 = ({ double t24412 = ({ Value t24410 = get(b_13934, NM(33), SITE(16053)); (num(t24410) - num(get(a2_13933, NM(33), SITE(16054)))); }); std::atan2(t24412, ({ Value t24411 = get(b_13934, NM(0), SITE(16055)); (num(t24411) - num(get(a2_13933, NM(0), SITE(16056)))); })); });
double g_13938 = (({ double t24415 = ({ Value t24413 = get(nxt_13935, NM(33), SITE(16057)); (num(t24413) - num(get(b_13934, NM(33), SITE(16058)))); }); std::atan2(t24415, ({ Value t24414 = get(nxt_13935, NM(0), SITE(16059)); (num(t24414) - num(get(b_13934, NM(0), SITE(16060)))); })); }) - f3_13937);
(void)(g_13938 = ({ double t24416 = std::sin(g_13938); std::atan2(t24416, std::cos(g_13938)); }));
double m4_13939 = ({ double t24424 = ({ Value t24417 = get(b_13934, NM(97), SITE(16061)); (num(t24417) * std::fabs(std::tan((g_13938 / 2.0)))); }); double t24425 = (0.5 * ({ double t24420 = ({ Value t24418 = get(b_13934, NM(0), SITE(16062)); (num(t24418) - num(get(a2_13933, NM(0), SITE(16063)))); }); Jhypot(t24420, ({ Value t24419 = get(b_13934, NM(33), SITE(16064)); (num(t24419) - num(get(a2_13933, NM(33), SITE(16065)))); })); })); Jmin(Jmin(t24424, t24425), (0.5 * ({ double t24423 = ({ Value t24421 = get(nxt_13935, NM(0), SITE(16066)); (num(t24421) - num(get(b_13934, NM(0), SITE(16067)))); }); Jhypot(t24423, ({ Value t24422 = get(nxt_13935, NM(33), SITE(16068)); (num(t24422) - num(get(b_13934, NM(33), SITE(16069)))); })); }))); }); const Value t24426 = listOf(f1502(b_13934, a2_13933, m4_13939)); Value x_13940 = element(t24426, 0.0); Value y_13941 = element(t24426, 1.0); const Value t24427 = listOf(f1502(b_13934, nxt_13935, m4_13939)); Value u_13942 = element(t24427, 0.0); Value v_13943 = element(t24427, 1.0);
(void)({ const Value t24428 = p_13854; ({ const Value t24429[] = {x_13940, y_13941}; invoke(t24428, NM(138), SITE(16070), t24429, uint32_t(2)); }); });
(void)({ Value t24430 = made(SHAPE(70), {x_13940, y_13941}); f1494(p_13854, t24430, made(SHAPE(287), {u_13942, v_13943, Value(std::tan((g_13938 / 4.0)))})); });
}
} else {
(void)({ const Value t24431 = p_13854; ({ const Value t24432[] = {get(b_13934, NM(0), SITE(16071)), get(b_13934, NM(33), SITE(16072))}; invoke(t24431, NM(138), SITE(16073), t24432, uint32_t(2)); }); });
}
(i_13921 = (i_13921 + 1.0));
continue;
}
}
Value run10_13936 = listed({a2_13933});
do {
(void)({ const Value t24433 = run10_13936; ({ const Value t24434[] = {f1501((i_13921 = (i_13921 + 1.0)), loop2_13915, pts3_13914, n3_13916)}; invoke(t24433, NM(5), SITE(16074), t24434, uint32_t(1)); }); });
} while ((less(Value(i_13921), e_13932, 0) && !truthy(get(f1501(i_13921, loop2_13915, pts3_13914, n3_13916), NM(99), SITE(16075)))));
(void)f1493(p_13854, run10_13936, undefined);
}
} }
return undefined;
}
// lane3 43742
Value f1683(double l_15153, double n3_15149, Value world_15054) { 
return ((l_15153 < n3_15149) ? Value(function(w1684, "", 0, {Value(l_15153)}, 2)) : Value(function(w1685, "", 1, {world_15054, Value(l_15153), Value(n3_15149)}, 2)));
}
// some2 43905
Value f1711(Value f3_15348, bool uniform_15271, Value Q_15262, Value M6_15263) { 
return (uniform_15271 ? ({ const Value t27727[] = {element(Q_15262, 0.0)}; call(f3_15348, undefined, t27727, uint32_t(1)); }) : ({ const Value t27728 = Q_15262; ({ const Value t27729[] = {Value(function(w1712, "", 2, {M6_15263, f3_15348}, 2))}; invoke(t27728, NM(8), SITE(18350), t27729, uint32_t(1)); }); }));
}
// function 43941
Value w1738(const Call& c) { (void)c;   const Value Q_15262 = c.fn->held_()[0];  Value i_15399 = c[0]; 
return Value(f1735(element(Q_15262, i_15399)));
}
// function 51384
Value w1953(const Call& c) { (void)c;   const double k2_17931 = num(c.fn->held_()[0]);  Value w2_17984 = c[0]; 
return element(get(w2_17984, NM(180), SITE(21704)), k2_17931);
}
// function 49882
Value w2102(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19084 = c[0]; Value i_19085 = c[1]; 
return Value(Jmax(num(q2_19084), ({ Value t36702 = ({ const Value t36700[] = {Value((num(own8_17101->v) - num(get(i_19085, NM(81), SITE(23516))))), Value((-3.0)), Value(12.0)}; call(G.ease_28, undefined, t36700, uint32_t(3)); }); (num(t36702) * (1.0 - num(({ const Value t36701[] = {Value((num(own8_17101->v) - num(get(i_19085, NM(82), SITE(23517))))), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t36701, uint32_t(3)); })))); })));
}
// orb 50013
Value f2136(Value o_19194, double r_19195, Value moon3_19196, Value turn5_19169, Value box10_17094, Box* k_17113, Box* here3_17117, Box* L2_17146, Value world_17095, Box* sunEl_17129, Box* c2_17093, Box* view10_17127, Value st4_17096, Box* w_17098, Box* f3_17114, Value cx_19168, Box* yh_17122, Box* RG_17107, Box* ra_17141, Box* rt_17143, Box* rb_17142) { Globals& G = *now_; 
Value p_19197 = ({ Value t36807 = get(o_19194, NM(293), SITE(23568)); f2134(t36807, ({ Value t36806 = get(o_19194, NM(290), SITE(23569)); add(t36806, Value(({ double t36805 = (1.7 * G.RAD7_1376); (t36805 * (1.0 - num(({ const Value t36803[] = {Value(({ Value t36804 = get(o_19194, NM(290), SITE(23570)); (num(t36804) / G.RAD7_1376); })), Value(3.0), Value(20.0)}; call(G.ease_28, undefined, t36803, uint32_t(3)); })))); }))); }), view10_17127, st4_17096, w_17098, f3_17114, cx_19168, yh_17122); });
if (((!truthy(p_19197) || less(get(o_19194, NM(290), SITE(23571)), Value((-0.06)), 0)) || ({ Value t36809 = element(p_19197, 1.0); less(t36809, Value(({ Value t36808 = get(box10_17094, NM(33), SITE(23572)); (num(t36808) - Jmax((9.0 * r_19195), ((118.0 * num(k_17113->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t36810 = listOf(p_19197); Value X_19198 = element(t36810, 0.0); Value Y2_19199 = element(t36810, 1.0); double a2_19200 = ({ double t36818 = ({ double t36815 = ({ double t36813 = (truthy(moon3_19196) ? (1.0 - num(({ const Value t36811[] = {get(here3_17117->v, NM(159), SITE(23573)), Value(0.3), Value(0.85)}; call(G.ease_28, undefined, t36811, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_17117->v, NM(159), SITE(23574)))))); (t36813 * num((truthy(moon3_19196) ? ({ const Value t36812[] = {Value(0.4), Value(1.0), get(L2_17146->v, NM(292), SITE(23575))}; call(G.mix_26, undefined, t36812, uint32_t(3)); }) : Value(1.0)))); }); (t36815 * (1.0 - num(({ const Value t36814[] = {get(L2_17146->v, NM(1154), SITE(23576)), Value((truthy(moon3_19196) ? 0.1 : 0.35)), Value((truthy(moon3_19196) ? 0.6 : 0.95))}; call(G.ease_28, undefined, t36814, uint32_t(3)); })))); }); (t36818 * (truthy(get(get(world_17095, NM(62), SITE(23578)), NM(98), SITE(23579))) ? (1.0 - ({ Value t36817 = f2099(TX(1621), RG_17107, ra_17141, rt_17143, rb_17142); (num(t36817) * num(({ const Value t36816[] = {Value((-num(get(o_19194, NM(290), SITE(23577))))), Value(0.005), Value(0.055)}; call(G.ease_28, undefined, t36816, uint32_t(3)); }))); })) : 1.0)); }); double low9_19201 = (1.0 - num(({ const Value t36819[] = {get(o_19194, NM(290), SITE(23580)), Value(0.0), Value(0.25)}; call(G.ease_28, undefined, t36819, uint32_t(3)); })));
if (!truthy(moon3_19196)) {
{
double R3_19204 = ({ double t36821 = ((118.0 * num(k_17113->v)) / 11.0); (t36821 * num(({ const Value t36820[] = {Value(0.75), Value(1.0), get(L2_17146->v, NM(581), SITE(23581))}; call(G.mix_26, undefined, t36820, uint32_t(3)); }))); }); double A4_19205 = ({ double t36824 = (a2_19200 * num(({ const Value t36822[] = {Value(0.3), Value(0.62), get(L2_17146->v, NM(581), SITE(23582))}; call(G.mix_26, undefined, t36822, uint32_t(3)); }))); (t36824 * num(({ const Value t36823[] = {sunEl_17129->v, Value((-3.4)), Value((-0.4))}; call(G.ease_28, undefined, t36823, uint32_t(3)); }))); }); Value h5_19206 = ({ const Value t36825 = c2_17093->v; ({ const Value t36826[] = {X_19198, Y2_19199, Value(0.0), X_19198, Y2_19199, Value(R3_19204)}; invoke(t36825, NM(236), SITE(23583), t36826, uint32_t(6)); }); }); Value q2_19207 = ({ const Value t36827[] = {get(L2_17146->v, NM(207), SITE(23584)), G.WHITE8_1386, Value((0.35 * num(({ const Value t36828[] = {sunEl_17129->v, Value(0.0), Value(8.0)}; call(G.ease_28, undefined, t36828, uint32_t(3)); }))))}; call(G.mixc_1313, undefined, t36827, uint32_t(3)); });
(void)({ const Value t36829 = h5_19206; ({ const Value t36830[] = {Value(0.0), ({ const Value t36831[] = {q2_19207, Value(A4_19205)}; call(G.css_1312, undefined, t36831, uint32_t(2)); })}; invoke(t36829, NM(226), SITE(23585), t36830, uint32_t(2)); }); });
(void)({ const Value t36832 = h5_19206; ({ const Value t36833[] = {Value(0.1), ({ const Value t36834[] = {q2_19207, Value((A4_19205 * 0.62))}; call(G.css_1312, undefined, t36834, uint32_t(2)); })}; invoke(t36832, NM(226), SITE(23586), t36833, uint32_t(2)); }); });
(void)({ const Value t36835 = h5_19206; ({ const Value t36836[] = {Value(0.3), ({ const Value t36837[] = {get(L2_17146->v, NM(207), SITE(23587)), Value((A4_19205 * 0.25))}; call(G.css_1312, undefined, t36837, uint32_t(2)); })}; invoke(t36835, NM(226), SITE(23588), t36836, uint32_t(2)); }); });
(void)({ const Value t36838 = h5_19206; ({ const Value t36839[] = {Value(0.62), ({ const Value t36840[] = {get(L2_17146->v, NM(207), SITE(23589)), Value((A4_19205 * 0.06))}; call(G.css_1312, undefined, t36840, uint32_t(2)); })}; invoke(t36838, NM(226), SITE(23590), t36839, uint32_t(2)); }); });
(void)({ const Value t36841 = h5_19206; ({ const Value t36842[] = {Value(1.0), ({ const Value t36843[] = {get(L2_17146->v, NM(207), SITE(23591)), Value(0.0)}; call(G.css_1312, undefined, t36843, uint32_t(2)); })}; invoke(t36841, NM(226), SITE(23592), t36842, uint32_t(2)); }); });
(void)({ const Value t36844 = h5_19206; set(c2_17093->v, NM(49), t36844, SITE(23593)); t36844; });
(void)({ const Value t36845 = c2_17093->v; ({ const Value t36846[] = {Value((num(X_19198) - R3_19204)), Value((num(Y2_19199) - R3_19204)), Value((2.0 * R3_19204)), Value((2.0 * R3_19204))}; invoke(t36845, NM(235), SITE(23594), t36846, uint32_t(4)); }); });
}
}
Value gl_19202 = ({ const Value t36847 = c2_17093->v; ({ const Value t36848[] = {X_19198, Y2_19199, Value((r_19195 * 0.6)), X_19198, Y2_19199, Value((r_19195 * 9.0))}; invoke(t36847, NM(236), SITE(23595), t36848, uint32_t(6)); }); }); Value col_19203 = (truthy(moon3_19196) ? ({ const Value t36849[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_19201)}; call(G.mixc_1313, undefined, t36849, uint32_t(3)); }) : get(L2_17146->v, NM(207), SITE(23596)));
{
double g0_19208 = ((truthy(moon3_19196) ? ({ double t36850 = (0.26 * num(get(L2_17146->v, NM(292), SITE(23597)))); (t36850 * num(get(o_19194, NM(180), SITE(23598)))); }) : 0.2) * a2_19200);
(void)({ const Value t36851 = gl_19202; ({ const Value t36852[] = {Value(0.0), ({ const Value t36853[] = {col_19203, Value(g0_19208)}; call(G.css_1312, undefined, t36853, uint32_t(2)); })}; invoke(t36851, NM(226), SITE(23599), t36852, uint32_t(2)); }); });
if (truthy(moon3_19196)) {
{
(void)({ const Value t36854 = gl_19202; ({ const Value t36855[] = {Value(0.12), ({ const Value t36856[] = {col_19203, Value((g0_19208 * 0.52))}; call(G.css_1312, undefined, t36856, uint32_t(2)); })}; invoke(t36854, NM(226), SITE(23600), t36855, uint32_t(2)); }); });
(void)({ const Value t36857 = gl_19202; ({ const Value t36858[] = {Value(0.3), ({ const Value t36859[] = {col_19203, Value((g0_19208 * 0.22))}; call(G.css_1312, undefined, t36859, uint32_t(2)); })}; invoke(t36857, NM(226), SITE(23601), t36858, uint32_t(2)); }); });
(void)({ const Value t36860 = gl_19202; ({ const Value t36861[] = {Value(0.6), ({ const Value t36862[] = {col_19203, Value((g0_19208 * 0.06))}; call(G.css_1312, undefined, t36862, uint32_t(2)); })}; invoke(t36860, NM(226), SITE(23602), t36861, uint32_t(2)); }); });
}
}
(void)({ const Value t36863 = gl_19202; ({ const Value t36864[] = {Value(1.0), ({ const Value t36865[] = {col_19203, Value(0.0)}; call(G.css_1312, undefined, t36865, uint32_t(2)); })}; invoke(t36863, NM(226), SITE(23603), t36864, uint32_t(2)); }); });
}
(void)({ const Value t36866 = gl_19202; set(c2_17093->v, NM(49), t36866, SITE(23604)); t36866; });
(void)({ const Value t36867 = c2_17093->v; ({ const Value t36868[] = {Value((num(X_19198) - (r_19195 * 9.0))), Value((num(Y2_19199) - (r_19195 * 9.0))), Value((r_19195 * 18.0)), Value((r_19195 * 18.0))}; invoke(t36867, NM(235), SITE(23605), t36868, uint32_t(4)); }); });
(void)({ Value t36871 = c2_17093->v; ({ const Value t36870 = ({ const Value t36869[] = {col_19203, Value((0.95 * a2_19200))}; call(G.css_1312, undefined, t36869, uint32_t(2)); }); set(t36871, NM(49), t36870, SITE(23606)); t36870; }); });
if (!truthy(moon3_19196)) {
{
double seen2_19209 = (a2_19200 * (1.0 - num(({ const Value t36872[] = {get(here3_17117->v, NM(159), SITE(23607)), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t36872, uint32_t(3)); }))));
if ((seen2_19209 < 0.01)) {
return undefined;
}
double R3_19210 = (r_19195 * 1.5); Value q2_19211 = ({ const Value t36873 = c2_17093->v; ({ const Value t36874[] = {X_19198, Y2_19199, Value(0.0), X_19198, Y2_19199, Value(R3_19210)}; invoke(t36873, NM(236), SITE(23608), t36874, uint32_t(6)); }); }); Value core_19212 = ({ const Value t36875[] = {get(L2_17146->v, NM(207), SITE(23609)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t36876[] = {Value(0.45), Value(0.95), ({ const Value t36877[] = {sunEl_17129->v, Value((-2.2)), Value(2.2)}; call(G.ease_28, undefined, t36877, uint32_t(3)); })}; call(G.mix_26, undefined, t36876, uint32_t(3)); })}; call(G.mixc_1313, undefined, t36875, uint32_t(3)); });
(void)({ const Value t36878 = q2_19211; ({ const Value t36879[] = {Value(0.0), ({ const Value t36880[] = {core_19212, Value(seen2_19209)}; call(G.css_1312, undefined, t36880, uint32_t(2)); })}; invoke(t36878, NM(226), SITE(23610), t36879, uint32_t(2)); }); });
(void)({ const Value t36881 = q2_19211; ({ const Value t36882[] = {Value(0.46), ({ const Value t36883[] = {core_19212, Value(seen2_19209)}; call(G.css_1312, undefined, t36883, uint32_t(2)); })}; invoke(t36881, NM(226), SITE(23611), t36882, uint32_t(2)); }); });
(void)({ const Value t36884 = q2_19211; ({ const Value t36885[] = {Value(0.64), ({ const Value t36886[] = {({ const Value t36887[] = {core_19212, get(L2_17146->v, NM(207), SITE(23612)), Value(0.35)}; call(G.mixc_1313, undefined, t36887, uint32_t(3)); }), Value((0.82 * seen2_19209))}; call(G.css_1312, undefined, t36886, uint32_t(2)); })}; invoke(t36884, NM(226), SITE(23613), t36885, uint32_t(2)); }); });
(void)({ const Value t36888 = q2_19211; ({ const Value t36889[] = {Value(0.8), ({ const Value t36890[] = {get(L2_17146->v, NM(207), SITE(23614)), Value((0.3 * seen2_19209))}; call(G.css_1312, undefined, t36890, uint32_t(2)); })}; invoke(t36888, NM(226), SITE(23615), t36889, uint32_t(2)); }); });
(void)({ const Value t36891 = q2_19211; ({ const Value t36892[] = {Value(1.0), ({ const Value t36893[] = {get(L2_17146->v, NM(207), SITE(23616)), Value(0.0)}; call(G.css_1312, undefined, t36893, uint32_t(2)); })}; invoke(t36891, NM(226), SITE(23617), t36892, uint32_t(2)); }); });
(void)({ const Value t36894 = q2_19211; set(c2_17093->v, NM(49), t36894, SITE(23618)); t36894; });
(void)({ const Value t36895 = c2_17093->v; invoke(t36895, NM(132), SITE(23619), nullptr, uint32_t(0)); });
(void)({ const Value t36896 = c2_17093->v; ({ const Value t36897[] = {X_19198, Y2_19199, Value(R3_19210), Value(0.0), Value(G.TAU30_1375)}; invoke(t36896, NM(146), SITE(23620), t36897, uint32_t(5)); }); });
(void)({ const Value t36898 = c2_17093->v; invoke(t36898, NM(134), SITE(23621), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t36905 = c2_17093->v; ({ const Value t36904 = ({ const Value t36899[] = {({ const Value t36900[] = {col_19203, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc_1313, undefined, t36900, uint32_t(3)); }), Value(({ double t36903 = ((0.05 + (0.045 * (1.0 - num(({ const Value t36901[] = {get(o_19194, NM(180), SITE(23622)), Value(0.02), Value(0.35)}; call(G.ease_28, undefined, t36901, uint32_t(3)); }))))) * a2_19200); (t36903 * num(({ const Value t36902[] = {get(L2_17146->v, NM(292), SITE(23623)), Value(0.3), Value(1.0)}; call(G.ease_28, undefined, t36902, uint32_t(3)); }))); }))}; call(G.css_1312, undefined, t36899, uint32_t(2)); }); set(t36905, NM(49), t36904, SITE(23624)); t36904; }); });
(void)({ const Value t36906 = c2_17093->v; invoke(t36906, NM(132), SITE(23625), nullptr, uint32_t(0)); });
(void)({ const Value t36907 = c2_17093->v; ({ const Value t36908[] = {X_19198, Y2_19199, Value(r_19195), Value(0.0), Value(G.TAU30_1375)}; invoke(t36907, NM(146), SITE(23626), t36908, uint32_t(5)); }); });
(void)({ const Value t36909 = c2_17093->v; invoke(t36909, NM(134), SITE(23627), nullptr, uint32_t(0)); });
(void)({ const Value t36910 = c2_17093->v; invoke(t36910, NM(54), SITE(23628), nullptr, uint32_t(0)); });
(void)({ const Value t36911 = c2_17093->v; ({ const Value t36912[] = {X_19198, Y2_19199}; invoke(t36911, NM(153), SITE(23629), t36912, uint32_t(2)); }); });
(void)({ const Value t36913 = c2_17093->v; ({ const Value t36914[] = {Value(({ double t36916 = ((truthy(get(o_19194, NM(490), SITE(23630))) ? 1.0 : (-1.0)) * 0.55); (t36916 * (1.0 - num(({ const Value t36915[] = {get(o_19194, NM(290), SITE(23631)), Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t36915, uint32_t(3)); })))); }))}; invoke(t36913, NM(526), SITE(23632), t36914, uint32_t(1)); }); });
if (!truthy(get(o_19194, NM(490), SITE(23633)))) {
(void)({ const Value t36917 = c2_17093->v; ({ const Value t36918[] = {Value((-1.0)), Value(1.0)}; invoke(t36917, NM(128), SITE(23634), t36918, uint32_t(2)); }); });
}
(void)({ Value t36922 = c2_17093->v; ({ const Value t36921 = ({ const Value t36919[] = {(less(get(o_19194, NM(180), SITE(23635)), Value(0.4), 0) ? ({ const Value t36920[] = {col_19203, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc_1313, undefined, t36920, uint32_t(3)); }) : col_19203), Value(Jmin(1.0, ((less(get(o_19194, NM(180), SITE(23636)), Value(0.4), 0) ? 1.3 : 0.95) * a2_19200)))}; call(G.css_1312, undefined, t36919, uint32_t(2)); }); set(t36922, NM(49), t36921, SITE(23637)); t36921; }); });
(void)({ const Value t36923 = c2_17093->v; invoke(t36923, NM(132), SITE(23638), nullptr, uint32_t(0)); });
(void)({ const Value t36924 = c2_17093->v; ({ const Value t36925[] = {Value(0.0), Value(0.0), Value(r_19195), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t36924, NM(146), SITE(23639), t36925, uint32_t(5)); }); });
(void)({ const Value t36926 = c2_17093->v; ({ const Value t36927[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_19194, NM(180), SITE(23640))))))) * r_19195)), Value(r_19195), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_19194, NM(180), SITE(23641)), Value(0.5), 0))}; invoke(t36926, NM(133), SITE(23642), t36927, uint32_t(8)); }); });
(void)({ const Value t36928 = c2_17093->v; invoke(t36928, NM(134), SITE(23643), nullptr, uint32_t(0)); });
(void)({ const Value t36929 = c2_17093->v; invoke(t36929, NM(61), SITE(23644), nullptr, uint32_t(0)); });
return undefined;
}
// function 53554
Value w2196(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_19487 = c.fn->held_()[0]; const Value reach5_19480 = c.fn->held_()[1];  Value q2_19509 = c[0]; const Value t37193 = listOf(c[1]); Value p2_19510 = element(t37193, 0.0); Value r_19511 = element(t37193, 1.0); Value e_19512 = element(t37193, 2.0); 
return add(q2_19509, Value((num(e_19512) * num(({ const Value t37194[] = {Value((1.15 - ({ double t37195 = std::fabs((num(p2_19510) - num(mid6_19487))); (t37195 / (0.45 * num(add(r_19511, reach5_19480)))); })))}; call(G.clamp_25, undefined, t37194, uint32_t(1)); })))));
}
// outline2 56818
Value f2260(Value c2_19827, Value Q_19840, Value o_19826, Value y_19823) { 
(void)({ const Value t38041 = c2_19827; invoke(t38041, NM(132), SITE(24473), nullptr, uint32_t(0)); });
(void)({ const Value t38042 = Q_19840; ({ const Value t38043[] = {Value(function(w2261, "", 2, {c2_19827}, 2))}; invoke(t38042, NM(12), SITE(24474), t38043, uint32_t(1)); }); });
(void)({ const Value t38044 = c2_19827; ({ const Value t38045[] = {({ Value t38049 = element(({ const Value t38046 = Q_19840; ({ const Value t38047[] = {Value((-1.0))}; invoke(t38046, NM(6), SITE(24475), t38047, uint32_t(1)); }); }), 0.0); add(t38049, ({ const Value t38048 = get(o_19826, NM(1086), SITE(24476)); truthy(t38048) ? t38048 : Value(0.0); })); }), ({ Value t38051 = add(y_19823, Value(5.0)); add(t38051, ({ const Value t38050 = get(o_19826, NM(1086), SITE(24477)); truthy(t38050) ? t38050 : Value(0.0); })); })}; invoke(t38044, NM(138), SITE(24478), t38045, uint32_t(2)); }); });
(void)({ const Value t38052 = c2_19827; ({ const Value t38053[] = {Value(({ Value t38055 = element(element(Q_19840, 0.0), 0.0); (num(t38055) - num(({ const Value t38054 = get(o_19826, NM(1086), SITE(24479)); truthy(t38054) ? t38054 : Value(0.0); }))); })), ({ Value t38057 = add(y_19823, Value(5.0)); add(t38057, ({ const Value t38056 = get(o_19826, NM(1086), SITE(24480)); truthy(t38056) ? t38056 : Value(0.0); })); })}; invoke(t38052, NM(138), SITE(24481), t38053, uint32_t(2)); }); });
(void)({ const Value t38058 = c2_19827; invoke(t38058, NM(137), SITE(24482), nullptr, uint32_t(0)); });
return undefined;
}
// function 57070
Value w2277(const Call& c) { (void)c;   const Value K_19971 = c.fn->held_()[0]; const Value n3_19972 = c.fn->held_()[1]; const Value z_19973 = c.fn->held_()[2]; const Value i0_19974 = c.fn->held_()[3]; const Value N8_19975 = c.fn->held_()[4]; const Value x02_19976 = c.fn->held_()[5]; const Value dx_19977 = c.fn->held_()[6]; const Value SP_19978 = c.fn->held_()[7]; const Value Y_19979 = c.fn->held_()[8];   
return f2278(K_19971, n3_19972, z_19973, i0_19974, N8_19975, x02_19976, dx_19977, SP_19978, Y_19979);
}
// function 57100
Value w2286(const Call& c) { Globals& G = *now_; (void)c;   const double X_20077 = num(c.fn->held_()[0]);  Value q2_20078 = c[0]; Value i_20079 = c[1]; 
return Value(Jmin(num(q2_20078), num(({ const Value t38357[] = {Value(({ double t38359 = (num(get(i_20079, NM(81), SITE(24681))) - X_20077); Jmax(t38359, (X_20077 - num(({ const Value t38358 = get(i_20079, NM(82), SITE(24682)); truthy(t38358) ? t38358 : get(i_20079, NM(81), SITE(24683)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_28, undefined, t38357, uint32_t(3)); }))));
}
// rondavel 64447
Value w2445(const Call& c) { Globals& G = *now_; (void)c;     Value K_21146 = c[0]; Value P14_21147 = c[1]; Value mat5_21148 = c[2]; Value s2_21149 = c[3]; Value t40700 = c[4]; if (t40700.undef()) t40700 = Value(object()); const Value t40701 = t40700; needObject(t40701); Value t40702 = get(t40701, NM(0), SITE(26095)); if (t40702.undef()) t40702 = Value(0.0); Value x_21150 = t40702; Value t40703 = get(t40701, NM(97), SITE(26096)); if (t40703.undef()) t40703 = Value(2.3); Value r_21151 = t40703; Value t40704 = get(t40701, NM(155), SITE(26097)); if (t40704.undef()) t40704 = Value(1.9); Value h4_21152 = t40704; Value t40705 = get(t40701, NM(310), SITE(26098)); if (t40705.undef()) t40705 = ({ Value t40707 = G.CLAY2_1828; element(t40707, double(i32((num(({ const Value t40706[] = {s2_21149, Value(1.0)}; call(G.hash_29, undefined, t40706, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall4_21153 = t40705; Value t40708 = get(t40701, NM(1502), SITE(26099)); if (t40708.undef()) t40708 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_21154 = t40708; Value t40709 = get(t40701, NM(180), SITE(26100)); if (t40709.undef()) t40709 = Value(0.0); Value lit6_21155 = t40709; 
Value H5_21157 = add(h4_21152, Value((num(r_21151) * (0.95 + (0.2 * num(f2446(2.0, s2_21149))))))); double e_21158 = (num(r_21151) * 1.24); double y_21159 = (num(h4_21152) - 0.16); Value rim4_21160 = Value(array()); Value sun_21161 = ({ const Value t40710 = get(get(K_21146, NM(190), SITE(26101)), NM(1503), SITE(26102)); truthy(t40710) ? t40710 : Value(1.0); }); Value band5_21162 = f2446(3.0, s2_21149);
(void)({ const Value t40711 = P14_21147; ({ const Value t40712[] = {listed({listed({Value((num(x_21150) - num(r_21151))), Value(0.0)}), listed({Value((num(x_21150) - num(r_21151))), h4_21152}), listed({add(x_21150, r_21151), h4_21152}), listed({add(x_21150, r_21151), Value(0.0)})}), ({ const Value t40713[] = {wall4_21153}; call(mat5_21148, undefined, t40713, uint32_t(1)); })}; invoke(t40711, NM(203), SITE(26103), t40712, uint32_t(2)); }); });
(void)({ const Value t40714 = P14_21147; ({ const Value t40715[] = {listed({listed({add(x_21150, Value((num(r_21151) * 0.3))), Value(0.0)}), listed({add(x_21150, Value((num(r_21151) * 0.3))), h4_21152}), listed({add(x_21150, r_21151), h4_21152}), listed({add(x_21150, r_21151), Value(0.0)})}), ({ const Value t40716 = K_21146; ({ const Value t40717[] = {G.BLACK8_1826, Value(0.13)}; invoke(t40716, NM(188), SITE(26104), t40717, uint32_t(2)); }); }), Value(false)}; invoke(t40714, NM(203), SITE(26105), t40715, uint32_t(3)); }); });
if (truthy(({ const Value t40718[] = {P14_21147}; call(G.all2_1831, undefined, t40718, uint32_t(1)); }))) {
{
if (less(band5_21162, Value(0.3), 0)) {
{
(void)({ const Value t40719 = P14_21147; ({ const Value t40720[] = {Value((num(x_21150) - num(r_21151))), Value(0.0), Value((num(r_21151) * 2.0)), Value(0.5), ({ const Value t40721[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_21148, undefined, t40721, uint32_t(1)); }), Value(false)}; invoke(t40719, NM(204), SITE(26106), t40720, uint32_t(6)); }); });
}
} else {
if (less(band5_21162, Value(0.52), 0)) {
{
Value l_21164 = Value(array());
{ double i_21165 = 0.0;
for (; (i_21165 <= 10.0); (i_21165 = (i_21165 + 1.0))) {
(void)({ const Value t40723 = l_21164; ({ const Value t40724[] = {listed({Value(({ double t40726 = (num(x_21150) - num(r_21151)); (t40726 + (({ double t40725 = (num(r_21151) * 2.0); (t40725 * i_21165); }) / 10.0)); })), Value((truthy(double(i32(i_21165) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t40723, NM(5), SITE(26107), t40724, uint32_t(1)); }); });
} }
(void)({ const Value t40727 = P14_21147; ({ const Value t40728[] = {listed({l_21164}), ({ const Value t40729[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_21148, undefined, t40729, uint32_t(1)); }), Value(1.4)}; invoke(t40727, NM(205), SITE(26108), t40728, uint32_t(3)); }); });
(void)({ const Value t40730 = P14_21147; ({ const Value t40731[] = {Value((num(x_21150) - num(r_21151))), Value(0.0), Value((num(r_21151) * 2.0)), Value(0.4), ({ const Value t40732[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_21148, undefined, t40732, uint32_t(1)); }), Value(false)}; invoke(t40730, NM(204), SITE(26109), t40731, uint32_t(6)); }); });
}
} else {
if (less(band5_21162, Value(0.66), 0)) {
(void)({ const Value t40733 = P14_21147; ({ const Value t40734[] = {Value((num(x_21150) - num(r_21151))), Value((num(h4_21152) * 0.55)), Value((num(r_21151) * 2.0)), Value((num(h4_21152) * 0.45)), ({ const Value t40735[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_21148, undefined, t40735, uint32_t(1)); }), Value(false)}; invoke(t40733, NM(204), SITE(26110), t40734, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t40736[] = {K_21146, P14_21147, Value((num(x_21150) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_21152) - 0.14))), ({ const Value t40737[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_21148, undefined, t40737, uint32_t(1)); }), add(s2_21149, Value(4.0)), lit6_21155, ({ const Value t40738[] = {P14_21147}; call(G.all2_1831, undefined, t40738, uint32_t(1)); })}; call(G.window2_1822, undefined, t40736, uint32_t(10)); });
if (truthy(({ const Value t40739[] = {P14_21147}; call(G.all2_1831, undefined, t40739, uint32_t(1)); }))) {
(void)({ const Value t40740[] = {K_21146, P14_21147, add(x_21150, Value((num(r_21151) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t40741[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_21148, undefined, t40741, uint32_t(1)); }), add(s2_21149, Value(4.0)), lit6_21155}; call(G.window2_1822, undefined, t40740, uint32_t(9)); });
}
{ double i_21166 = 0.0;
for (; (i_21166 <= 12.0); (i_21166 = (i_21166 + 1.0))) {
(void)({ const Value t40743 = rim4_21160; ({ const Value t40744[] = {listed({Value(({ Value t40745 = add(x_21150, Value(e_21158)); (num(t40745) - (((2.0 * e_21158) * i_21166) / 12.0)); })), Value(({ double t40747 = (y_21159 - (truthy(double(i32(i_21166) & i32(1.0))) ? 0.16 : 0.0)); (t40747 - (0.1 * num(({ const Value t40746[] = {s2_21149, Value((20.0 + i_21166))}; call(G.hash_29, undefined, t40746, uint32_t(2)); })))); }))})}; invoke(t40743, NM(5), SITE(26111), t40744, uint32_t(1)); }); });
} }
(void)({ const Value t40748 = P14_21147; ({ const Value t40749[] = {({ Arr* t40750 = array(7); t40750->push(listed({Value((num(x_21150) - e_21158)), Value(y_21159)})); t40750->push(listed({Value((num(x_21150) - (e_21158 * 0.52))), Value((y_21159 + ((num(H5_21157) - num(h4_21152)) * 0.52)))})); t40750->push(listed({Value((num(x_21150) - 0.16)), H5_21157})); t40750->push(listed({x_21150, add(H5_21157, Value(0.26))})); t40750->push(listed({add(x_21150, Value(0.16)), H5_21157})); t40750->push(listed({add(x_21150, Value((e_21158 * 0.52))), Value((y_21159 + ((num(H5_21157) - num(h4_21152)) * 0.52)))})); spread(t40750, rim4_21160); Value{t40750}; }), ({ const Value t40751[] = {thatch_21154}; call(mat5_21148, undefined, t40751, uint32_t(1)); })}; invoke(t40748, NM(203), SITE(26112), t40749, uint32_t(2)); }); });
(void)({ const Value t40752 = P14_21147; ({ const Value t40753[] = {listed({listed({add(x_21150, Value((0.1 * num(sun_21161)))), H5_21157}), listed({add(x_21150, Value(0.16)), H5_21157}), listed({add(x_21150, Value((e_21158 * 0.52))), Value((y_21159 + ((num(H5_21157) - num(h4_21152)) * 0.52)))}), listed({add(x_21150, Value(e_21158)), Value(y_21159)}), listed({add(x_21150, Value((e_21158 * 0.3))), Value((y_21159 - 0.1))})}), ({ const Value t40754 = K_21146; ({ const Value t40755[] = {G.BLACK8_1826, Value(0.16)}; invoke(t40754, NM(188), SITE(26113), t40755, uint32_t(2)); }); }), Value(false)}; invoke(t40752, NM(203), SITE(26114), t40753, uint32_t(3)); }); });
if (truthy(({ const Value t40756[] = {P14_21147}; call(G.all2_1831, undefined, t40756, uint32_t(1)); }))) {
(void)({ const Value t40757 = P14_21147; ({ const Value t40758[] = {({ const Value t40759 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t40760[] = {Value(function(w2447, "", 1, {x_21150, H5_21157, Value(e_21158), Value(y_21159), h4_21152}, 2))}; invoke(t40759, NM(41), SITE(26115), t40760, uint32_t(1)); }); }), ({ const Value t40761 = K_21146; ({ const Value t40762[] = {G.BLACK8_1826, Value(0.16)}; invoke(t40761, NM(188), SITE(26116), t40762, uint32_t(2)); }); }), Value(0.7)}; invoke(t40757, NM(205), SITE(26117), t40758, uint32_t(3)); }); });
}
return undefined;
}
// dark4 66072
bool f2477(Value c2_21379) { 
return less(({ Value t41277 = ({ Value t41276 = element(c2_21379, 0.0); add(t41276, element(c2_21379, 1.0)); }); add(t41277, element(c2_21379, 2.0)); }), Value(470.0), 0);
}
// sunshade 66645
Value w2520(const Call& c) { (void)c;     Value S37_21742 = c[0]; Value x_21743 = c[1]; Value col_21744 = c[2]; Value t41942 = c[3]; if (t41942.undef()) t41942 = Value(object()); const Value t41943 = t41942; needObject(t41943); Value t41944 = get(t41943, NM(155), SITE(26876)); if (t41944.undef()) t41944 = Value(2.35); Value h4_21745 = t41944; Value t41945 = get(t41943, NM(32), SITE(26877)); if (t41945.undef()) t41945 = Value(1.35); Value w_21746 = t41945; Value two6_21747 = get(t41943, NM(472), SITE(26878)); 
const Value t41946 = S37_21742; needObject(t41946); Value P14_21748 = get(t41946, NM(601), SITE(26879)); Value mat5_21749 = get(t41946, NM(197), SITE(26880));
(void)({ const Value t41947 = P14_21748; ({ const Value t41948[] = {listed({listed({listed({x_21743, Value(0.0)}), listed({x_21743, h4_21745})})}), get(S37_21742, NM(196), SITE(26881)), Value(1.3)}; invoke(t41947, NM(205), SITE(26882), t41948, uint32_t(3)); }); });
Value e_21750 = listed({listed({Value((num(x_21743) - num(w_21746))), Value((num(h4_21745) - 0.52))}), listed({Value((num(x_21743) - (num(w_21746) * 0.62))), Value((num(h4_21745) - 0.12))}), listed({x_21743, add(h4_21745, Value(0.1))}), listed({add(x_21743, Value((num(w_21746) * 0.62))), Value((num(h4_21745) - 0.12))}), listed({add(x_21743, w_21746), Value((num(h4_21745) - 0.52))}), listed({add(x_21743, Value((num(w_21746) * 0.5))), Value((num(h4_21745) - 0.44))}), listed({x_21743, Value((num(h4_21745) - 0.54))}), listed({Value((num(x_21743) - (num(w_21746) * 0.5))), Value((num(h4_21745) - 0.44))})});
(void)({ const Value t41949 = P14_21748; ({ const Value t41950[] = {e_21750, ({ const Value t41951[] = {col_21744}; call(mat5_21749, undefined, t41951, uint32_t(1)); })}; invoke(t41949, NM(203), SITE(26883), t41950, uint32_t(2)); }); });
if (truthy(two6_21747)) {
(void)({ const Value t41952 = P14_21748; ({ const Value t41953[] = {listed({listed({Value((num(x_21743) - (num(w_21746) * 0.34))), Value((num(h4_21745) - 0.48))}), listed({Value((num(x_21743) - (num(w_21746) * 0.2))), Value((num(h4_21745) - 0.02))}), listed({x_21743, add(h4_21745, Value(0.1))}), listed({add(x_21743, Value((num(w_21746) * 0.2))), Value((num(h4_21745) - 0.02))}), listed({add(x_21743, Value((num(w_21746) * 0.34))), Value((num(h4_21745) - 0.48))}), listed({x_21743, Value((num(h4_21745) - 0.54))})}), ({ const Value t41954[] = {two6_21747}; call(mat5_21749, undefined, t41954, uint32_t(1)); }), Value(false)}; invoke(t41952, NM(203), SITE(26884), t41953, uint32_t(3)); }); });
}
return undefined;
}
// r 67633
Value f2561(double n4_22020, double e_22021, Value o_22002) { Globals& G = *now_; if (missing(e_22021)) e_22021 = 0.0; 
return ({ const Value t42514[] = {get(o_22002, NM(72), SITE(27225)), Value(n4_22020), Value(e_22021)}; call(G.hash_29, undefined, t42514, uint32_t(3)); });
}
// path4 67837
Value f2581(Value c2_22150, Value top2_22163, Value y12_22166) { 
(void)({ const Value t42795 = c2_22150; invoke(t42795, NM(132), SITE(27403), nullptr, uint32_t(0)); });
(void)({ const Value t42796 = c2_22150; ({ const Value t42797[] = {element(element(top2_22163, 0.0), 0.0), y12_22166}; invoke(t42796, NM(139), SITE(27404), t42797, uint32_t(2)); }); });
for (Walk t42798(top2_22163); t42798.next();) { const Value t42799 = listOf(t42798.now()); Value x_22179 = element(t42799, 0.0); Value y_22180 = element(t42799, 1.0);
(void)({ const Value t42800 = c2_22150; ({ const Value t42801[] = {x_22179, y_22180}; invoke(t42800, NM(138), SITE(27405), t42801, uint32_t(2)); }); });
}
(void)({ const Value t42802 = c2_22150; ({ const Value t42803[] = {element(({ const Value t42804 = top2_22163; ({ const Value t42805[] = {Value((-1.0))}; invoke(t42804, NM(6), SITE(27406), t42805, uint32_t(1)); }); }), 0.0), y12_22166}; invoke(t42802, NM(138), SITE(27407), t42803, uint32_t(2)); }); });
(void)({ const Value t42806 = c2_22150; invoke(t42806, NM(137), SITE(27408), nullptr, uint32_t(0)); });
return undefined;
}
// r 67950
Value f2593(double n3_22265, Value sd_22206, Value q2_22259, Box* e_22260) { Globals& G = *now_; 
return ({ const Value t42978[] = {sd_22206, Value((1930.0 + n3_22265)), element(q2_22259, 3.0), e_22260->v}; call(G.hash_29, undefined, t42978, uint32_t(4)); });
}
// function 78599
Value w2824(const Call& c) { (void)c;   const double a2_24430 = num(c.fn->held_()[0]); const double b_24431 = num(c.fn->held_()[1]);  Value q2_24434 = c[0]; 
return listed({listed({Value((a2_24430 + ((b_24431 - a2_24430) * num(q2_24434)))), Value(3.3)}), listed({Value((a2_24430 + ((b_24431 - a2_24430) * num(q2_24434)))), Value(6.0)})});
}
// fly2 81497
Value w2846(const Call& c) { Globals& G = *now_; (void)c;     Value world_24635 = c[0]; Value who4_24636 = c[1]; Value X_24637 = c[2]; Value v_24638 = c[3]; Value t_24639 = c[4]; const Value t48177 = c[5]; needObject(t48177); Value t48178 = get(t48177, NM(929), SITE(30352)); if (t48178.undef()) t48178 = Value(90.0); Value most_24640 = t48178; Value t48179 = get(t48177, NM(1545), SITE(30353)); if (t48179.undef()) t48179 = Value(function(w2847, "much2", 0, {}, 2)); Value much2_24641 = t48179; Value t48180 = get(t48177, NM(508), SITE(30354)); if (t48180.undef()) t48180 = Value(40.0); Value back4_24642 = t48180; Value r_24643 = get(t48177, NM(97), SITE(30355)); 
Value all6_24644 = ({ const Value t48181 = G.flights_2308; ({ const Value t48182[] = {world_24635}; invoke(t48181, NM(147), SITE(30356), t48182, uint32_t(1)); }); });
if (!truthy(all6_24644)) {
(void)({ const Value t48183 = G.flights_2308; ({ const Value t48184[] = {world_24635, (all6_24644 = construct(global(NM(369), SITE(30357)), nullptr, uint32_t(0)))}; invoke(t48183, NM(150), SITE(30358), t48184, uint32_t(2)); }); });
}
if (less(get(all6_24644, NM(148), SITE(30359)), Value(60.0), 1)) {
{
for (Walk t48185(all6_24644); t48185.next();) { const Value t48186 = listOf(t48185.now()); Value k_24648 = element(t48186, 0.0); Value q2_24649 = element(t48186, 1.0);
if ((std::fabs((num(t_24639) - num(get(q2_24649, NM(93), SITE(30360))))) > 4.0)) {
(void)({ const Value t48187 = all6_24644; ({ const Value t48188[] = {k_24648}; invoke(t48187, NM(471), SITE(30361), t48188, uint32_t(1)); }); });
}
}
}
}
Value f3_24645 = ({ const Value t48189 = all6_24644; ({ const Value t48190[] = {who4_24636}; invoke(t48189, NM(147), SITE(30362), t48190, uint32_t(1)); }); });
double dt_24646 = (truthy(f3_24645) ? (num(t_24639) - num(get(f3_24645, NM(93), SITE(30363)))) : 0.0); double run9_24647 = (truthy(f3_24645) ? (num(X_24637) - num(get(f3_24645, NM(76), SITE(30364)))) : 0.0);
if ((((!truthy(f3_24645) || (dt_24646 < 0.0)) || (dt_24646 > 0.5)) || (std::fabs(run9_24647) > (40.0 + std::fabs(num(v_24638)))))) {
{
(void)({ const Value t48191 = all6_24644; ({ const Value t48192[] = {who4_24636, (f3_24645 = ({ const Value t48193[] = {X_24637, t_24639}; call(G.fresh_2309, undefined, t48193, uint32_t(2)); }))}; invoke(t48191, NM(150), SITE(30365), t48192, uint32_t(2)); }); });
return get(f3_24645, NM(156), SITE(30366));
}
}
if ((dt_24646 > 0.0)) {
{
if ((std::fabs(num(v_24638)) > 3.0)) {
{
double s2_24650 = ({ const double t48194 = Jsign(run9_24647); truthy(t48194) ? t48194 : 1.0; }); double n0_24651 = std::floor(({ double t48195 = (num(get(f3_24645, NM(76), SITE(30367))) * s2_24650); (t48195 / G.STEP8_2311); })); double n1_24652 = std::floor(({ double t48196 = (num(X_24637) * s2_24650); (t48196 / G.STEP8_2311); })); double first3_24653 = Jmax((n0_24651 + 1.0), (n1_24652 - num(most_24640)));
{ double i_24654 = first3_24653;
for (; (i_24654 <= n1_24652); (i_24654 = (i_24654 + 1.0))) {
{
double at11_24655 = (({ double t48198 = i_24654; (t48198 * G.STEP8_2311); }) * s2_24650); double u_24656 = Jmin(1.0, Jmax(0.0, ({ double t48200 = (at11_24655 - num(get(f3_24645, NM(76), SITE(30368)))); (t48200 / ({ const double t48199 = run9_24647; truthy(t48199) ? t48199 : 1.0; })); }))); double id_24657 = ({ const Value t48201 = f3_24645; const double t48203 = num(get(t48201, NM(86), SITE(30369))); const double t48204 = (t48203 + 1.0); set(t48201, NM(86), Value(t48204), SITE(30370)); t48203; });
if (({ Value t48207 = ({ const Value t48205[] = {Value(id_24657), Value(1.0)}; call(r_24643, undefined, t48205, uint32_t(2)); }); less(t48207, ({ const Value t48206[] = {Value(at11_24655)}; call(much2_24641, undefined, t48206, uint32_t(1)); }), 1); })) {
continue;
}
double a2_24658 = (0.04 + (0.32 * Jpow(num(({ const Value t48208[] = {Value(id_24657), Value(2.0)}; call(r_24643, undefined, t48208, uint32_t(2)); })), 2.0))); double k_24659 = (std::fabs(num(v_24638)) * (0.45 + (0.55 * num(({ const Value t48209[] = {Value(id_24657), Value(3.0)}; call(r_24643, undefined, t48209, uint32_t(2)); })))));
(void)({ const Value t48210 = get(f3_24645, NM(156), SITE(30371)); ({ const Value t48211[] = {made(SHAPE(435), {Value(at11_24655), add(get(f3_24645, NM(93), SITE(30372)), Value((u_24656 * dt_24646))), Value(((s2_24650 * k_24659) * (1.0 - std::cos(a2_24658)))), Value((k_24659 * std::sin(a2_24658))), ({ const Value t48212[] = {Value(id_24657), Value(4.0)}; call(r_24643, undefined, t48212, uint32_t(2)); }), Value(id_24657)})}; invoke(t48210, NM(5), SITE(30373), t48211, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t48213 = X_24637; set(f3_24645, NM(76), t48213, SITE(30374)); t48213; });
(void)({ const Value t48214 = t_24639; set(f3_24645, NM(93), t48214, SITE(30375)); t48214; });
(void)({ Value t48218 = f3_24645; ({ const Value t48217 = ({ const Value t48215 = get(f3_24645, NM(156), SITE(30376)); ({ const Value t48216[] = {Value(function(w2848, "", 1, {t_24639, X_24637, back4_24642}, 2))}; invoke(t48215, NM(4), SITE(30377), t48216, uint32_t(1)); }); }); set(t48218, NM(156), t48217, SITE(30378)); t48217; }); });
if (less(lengthOf(get(f3_24645, NM(156), SITE(30379)), SITE(30380)), most_24640, 1)) {
(void)({ const Value t48219 = get(f3_24645, NM(156), SITE(30381)); ({ const Value t48220[] = {Value(0.0), Value((num(lengthOf(get(f3_24645, NM(156), SITE(30382)), SITE(30383))) - num(most_24640)))}; invoke(t48219, NM(284), SITE(30384), t48220, uint32_t(2)); }); });
}
}
}
return get(f3_24645, NM(156), SITE(30385));
}
// airLevel 81592
Value f2850(Value w_24669, Value s2_24670, Value still11_24671) { Globals& G = *now_; 
Value q2_24672 = ({ const Value t48251[] = {w_24669, s2_24670}; call(G.lockAt_2322, undefined, t48251, uint32_t(2)); });
if (!truthy(q2_24672)) {
return Value((truthy(still11_24671) ? (truthy(({ const Value t48252[] = {w_24669, s2_24670}; call(still11_24671, undefined, t48252, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S37_24673 = ({ const Value t48253[] = {w_24669, q2_24672}; call(G.lockState_2330, undefined, t48253, uint32_t(2)); }); const Value t48255 = listOf(({ const Value t48254[] = {q2_24672}; call(G.ends3_2325, undefined, t48254, uint32_t(1)); })); Value lo_24674 = element(t48255, 0.0); Value hi_24675 = element(t48255, 1.0); Value i_24677 = ({ const Value t48256[] = {q2_24672, s2_24670}; call(G.roomAt_2326, undefined, t48256, uint32_t(2)); });
Value p_24678 = f2851(i_24677, lo_24674, q2_24672, hi_24675, S37_24673);
{ double k_24680 = 0.0;
for (; ({ double t48258 = k_24680; less(Value(t48258), lengthOf(get(q2_24672, NM(1547), SITE(30410)), SITE(30411)), 0); }); (k_24680 = (k_24680 + 1.0))) {
{
double d_24681 = (num(s2_24670) - num(({ Value t48259 = get(q2_24672, NM(1547), SITE(30412)); element(t48259, k_24680); })));
if (((std::fabs(d_24681) < 5.0) && less(({ Value t48260 = get(S37_24673, NM(80), SITE(30413)); element(t48260, k_24680); }), Value(0.0), 1))) {
(void)(p_24678 = ({ const Value t48261[] = {p_24678, ({ const Value t48262[] = {f2851(Value((k_24680 - 1.0)), lo_24674, q2_24672, hi_24675, S37_24673), f2851(Value(k_24680), lo_24674, q2_24672, hi_24675, S37_24673), ({ const Value t48263[] = {Value((0.5 + (d_24681 / 10.0)))}; call(G.clamp_25, undefined, t48263, uint32_t(1)); })}; call(G.mix_26, undefined, t48262, uint32_t(3)); }), ({ Value t48264 = get(S37_24673, NM(80), SITE(30414)); element(t48264, k_24680); })}; call(G.mix_26, undefined, t48261, uint32_t(3)); }));
}
}
} }
return p_24678;
}
// r 84349
Value f3013(double n3_25701, Value Q_25681, double z_25694, Box* i_25697) { Globals& G = *now_; 
return ({ const Value t50714[] = {get(Q_25681, NM(72), SITE(31978)), Value((7120.0 + n3_25701)), Value(z_25694), i_25697->v}; call(G.hash_29, undefined, t50714, uint32_t(4)); });
}
// farWall 84578
Value f3031(Value B8_25861, double T4_25862, Value kind3_25863, Value sd_25864) { Globals& G = *now_; 
Value q2_25866 = element(made(SHAPE(460), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_25863);
double n3_25867 = (equal(kind3_25863, TX(1964)) ? 3.0 : 9.0);
{ double j_25869 = 0.0;
for (; (j_25869 < n3_25867); (j_25869 = (j_25869 + 1.0))) {
{
double y_25870 = ({ double t51179 = (6.0 + (j_25869 * 13.0)); (t51179 + (5.0 * num(f3032(j_25869, sd_25864)))); }); double x_25871 = (((-T4_25862) / 2.0) + ((T4_25862 * 0.04) * num(f3032((j_25869 + 9.0), sd_25864)))); double W6_25872 = (T4_25862 * (0.5 + (0.5 * num(f3032((j_25869 + 20.0), sd_25864)))));
(void)({ const Value t51180 = B8_25861; ({ const Value t51181[] = {Value((x_25871 + ((T4_25862 - W6_25872) * num(f3032((j_25869 + 30.0), sd_25864))))), Value(y_25870), Value(W6_25872), Value(7.4), ({ const Value t51182 = q2_25866; ({ const Value t51183[] = {Value(function(w3033, "", 1, {}, 2))}; invoke(t51182, NM(41), SITE(32259), t51183, uint32_t(1)); }); }), Value(0.0)}; invoke(t51180, NM(204), SITE(32260), t51181, uint32_t(6)); }); });
(void)({ const Value t51184 = B8_25861; ({ const Value t51185[] = {Value(((x_25871 + ((T4_25862 - W6_25872) * num(f3032((j_25869 + 30.0), sd_25864)))) + 1.0)), Value((((x_25871 + ((T4_25862 - W6_25872) * num(f3032((j_25869 + 30.0), sd_25864)))) + W6_25872) - 1.0)), Value((y_25870 + 1.0)), Value((y_25870 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_25864, Value(j_25869)), Value((equal(kind3_25863, TX(1964)) ? 0.3 : 0.6)), ((Jmod(j_25869, 3.0) == 1.0) ? G.COOL_2358 : G.WARM17_2357)}; invoke(t51184, NM(1568), SITE(32261), t51185, uint32_t(11)); }); });
if (!equal(kind3_25863, TX(1639))) {
(void)({ const Value t51186 = B8_25861; ({ const Value t51187[] = {Value((x_25871 + ((T4_25862 - W6_25872) * num(f3032((j_25869 + 30.0), sd_25864))))), Value((y_25870 - 0.6)), Value(W6_25872), Value(1.9), add(sd_25864, Value(j_25869)), Value(0.5)}; invoke(t51186, NM(25), SITE(32262), t51187, uint32_t(6)); }); });
}
}
} }
{ double i_25874 = 0.0;
for (; (i_25874 < 4.0); (i_25874 = (i_25874 + 1.0))) {
{
double x_25875 = (((-T4_25862) / 2.0) + (T4_25862 * num(f3032((50.0 + i_25874), sd_25864))));
(void)({ const Value t51189 = B8_25861; ({ const Value t51190[] = {listed({listed({Value(x_25875), Value(0.0)}), listed({Value(x_25875), Value(120.0)})}), ({ const Value t51191 = B8_25861; ({ const Value t51192[] = {(truthy(double(i32(i_25874) & i32(1.0))) ? G.COOL_2358 : G.WARM17_2357), Value(0.8), Value(0.3)}; invoke(t51191, NM(171), SITE(32263), t51192, uint32_t(3)); }); }), Value(0.7)}; invoke(t51189, NM(195), SITE(32264), t51190, uint32_t(3)); }); });
}
} }
if (equal(kind3_25863, TX(1639))) {
{ double i_25876 = 0.0;
for (; (i_25876 < 4.0); (i_25876 = (i_25876 + 1.0))) {
(void)({ const Value t51194 = B8_25861; ({ const Value t51195[] = {listed({listed({Value(((-T4_25862) / 2.0)), Value((20.0 + (i_25876 * 26.0)))}), listed({Value((T4_25862 / 2.0)), Value((20.0 + (i_25876 * 26.0)))})}), ({ Value t51196 = G.METAL2_2365; element(t51196, Jmod(i_25876, 3.0)); }), Value(3.0)}; invoke(t51194, NM(195), SITE(32265), t51195, uint32_t(3)); }); });
} }
}
return undefined;
}
// edgeOf2 85992
Value f3140(Value K_26682, Value q2_26683, Value S37_26684, double k_26685) { Globals& G = *now_; 
Value X_26686 = element(get(q2_26683, NM(1547), SITE(33339)), k_26685); Value o_26687 = element(get(S37_26684, NM(80), SITE(33340)), k_26685); double m3_26688 = ({ Value t52902 = get(K_26682, NM(154), SITE(33341)); (num(t52902) / num(({ Value t52901 = G.Z0_2480; add(t52901, get(K_26682, NM(249), SITE(33342))); }))); }); const Value t52904 = ({ const Value t52903[] = {K_26682, X_26686}; call(G.quadOf_2508, undefined, t52903, uint32_t(2)); }); needObject(t52904); Value p_26689 = get(t52904, NM(571), SITE(33343)); Value P14_26690 = ({ Arr* t52905 = array(4); t52905->push(K_26682); spread(t52905, ({ const Value t52906[] = {G.Z0_2480, Value(0.0)}; call(p_26689, undefined, t52906, uint32_t(2)); })); t52905->push(Value(m3_26688)); t52905->push(({ const Value t52907 = K_26682; ({ const Value t52908[] = {G.BLACK16_2485, Value(0.7)}; invoke(t52907, NM(188), SITE(33344), t52908, uint32_t(2)); }); })); const Value t52905r = call(G.pen4_1916, undefined, t52905->a, uint32_t(t52905->n)); keep(t52905); t52905r; }); double up6_26691 = (G.HALF3_2483 * num(o_26687));
(void)({ const double t52909 = 0.9; set(get(K_26682, NM(99), SITE(33345)), NM(135), Value(t52909), SITE(33346)); t52909; });
if (((G.HALF3_2483 - up6_26691) > 0.03)) {
(void)f3126(K_26682, P14_26690, 0.0, (G.HALF3_2483 - up6_26691), 1.0);
}
if (({ double t52910 = (G.HALF3_2483 + up6_26691); (t52910 < G.H3_2482); })) {
(void)({ double t52912 = (G.HALF3_2483 + up6_26691); f3126(K_26682, P14_26690, t52912, ({ double t52911 = G.H3_2482; Jmin(t52911, (G.GATE_2314 + up6_26691)); }), (-1.0)); });
}
return undefined;
}
// el2 87153
Value f3182(double k_26986, double ox_26987, double oy_26988, Value c2_26926, Value l_26968) { Globals& G = *now_; if (missing(ox_26987)) ox_26987 = 0.0; if (missing(oy_26988)) oy_26988 = 0.0; 
(void)({ const Value t53635 = c2_26926; invoke(t53635, NM(132), SITE(33804), nullptr, uint32_t(0)); });
for (Walk t53636(l_26968); t53636.next();) { const Value t53637 = listOf(t53636.now()); Value x_26989 = element(t53637, 0.0); Value y_26990 = element(t53637, 1.0); Value rx_26991 = element(t53637, 2.0); Value ry_26992 = element(t53637, 3.0);
{
(void)({ const Value t53638 = c2_26926; ({ const Value t53639[] = {({ Value t53640 = add(x_26989, Value((ox_26987 * num(rx_26991)))); add(t53640, Value((num(rx_26991) * k_26986))); }), add(y_26990, Value((oy_26988 * num(ry_26992))))}; invoke(t53638, NM(139), SITE(33805), t53639, uint32_t(2)); }); });
(void)({ const Value t53641 = c2_26926; ({ const Value t53642[] = {add(x_26989, Value((ox_26987 * num(rx_26991)))), add(y_26990, Value((oy_26988 * num(ry_26992)))), Value((num(rx_26991) * k_26986)), Value((num(ry_26992) * k_26986)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t53641, NM(133), SITE(33806), t53642, uint32_t(7)); }); });
}
}
return undefined;
}
// function 89660
Value w3303(const Call& c) { (void)c;     Value v_27965 = c[0]; 
return Value((num(v_27965) * 0.86));
}
// r 90555
Value f3400(double n3_28590, double s2_28580) { Globals& G = *now_; 
return ({ const Value t57340[] = {Value(s2_28580), Value(n3_28590), Value(63.0)}; call(G.hash_29, undefined, t57340, uint32_t(3)); });
}
// function 92447
Value w3475(const Call& c) { (void)c;   const double n3_29205 = num(c.fn->held_()[0]); const Value t_29206 = c.fn->held_()[1]; const Value PX_29200 = c.fn->held_()[2]; const double len_29208 = num(c.fn->held_()[3]); const Value K_29196 = c.fn->held_()[4]; const Value PY_29201 = c.fn->held_()[5]; const Value c2_29197 = c.fn->held_()[6]; const Value css11_29199 = c.fn->held_()[7]; const Value f3_29203 = c.fn->held_()[8]; const Value dz_29204 = c.fn->held_()[9]; const Value world_29202 = c.fn->held_()[10];  const Value t59257 = listOf(c[0]); Value X_29223 = element(t59257, 0.0); Value q2_29224 = element(t59257, 1.0); Value k_29225 = element(t59257, 2.0); Value e_29226 = c[1]; 
(void)({ double t59258 = (3.3 + (Jmod(num(e_29226), 3.0) * 1.6)); f3474(X_29223, 60.0, t59258, 0.34, q2_29224, (((0.34 * n3_29205) * num(k_29225)) * num(t_29206)), PX_29200, len_29208, K_29196, PY_29201, c2_29197, css11_29199, f3_29203, dz_29204, world_29202); });
(void)f3474(X_29223, 40.2, 0.06, 0.3, q2_29224, (((0.3 * n3_29205) * num(k_29225)) * num(t_29206)), PX_29200, len_29208, K_29196, PY_29201, c2_29197, css11_29199, f3_29203, dz_29204, world_29202);
return undefined;
}
// ring5 98250
Value w3617(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_30112 = c.fn->held_()[0]; Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_30119 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_30120 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V3_30094 = c.fn->held_()[5]; Box* at11_30118 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_30217 = c[0]; Value y02_30218 = c[1]; Value y12_30219 = c[2]; Value c2_30220 = c[3]; 
double N8_30221 = 12.0; double x_30222 = (num(({ Value t61340 = get(s2_30112, NM(297), SITE(38256)); add(t61340, get(s2_30112, NM(597), SITE(38257))); })) / 2.0); Value z_30223 = add(B8_30124->v, Value((num(D9_30125->v) / 2.0)));
{ double e_30224 = 0.0;
for (; (e_30224 < N8_30221); (e_30224 = (e_30224 + 1.0))) {
{
double a2_30225 = ((e_30224 / N8_30221) * 6.2832); double b_30226 = (((e_30224 + 1.0) / N8_30221) * 6.2832); Value n3_30228 = f3630(Value(std::sin(((a2_30225 + b_30226) / 2.0))), 0.0, (-std::cos(((a2_30225 + b_30226) / 2.0))), ex_30119, eb_30120);
(void)({ Value t61342 = listed({f3618(a2_30225, y02_30218, x_30222, w_30217, z_30223), f3618(b_30226, y02_30218, x_30222, w_30217, z_30223), f3618(b_30226, y12_30219, x_30222, w_30217, z_30223), f3618(a2_30225, y12_30219, x_30222, w_30217, z_30223)}); f3633(t61342, G.PLAIN4_3004, c2_30220, n3_30228, undefined, undefined, V3_30094, at11_30118); });
}
} }
return undefined;
}
// function 98335
Value w3644(const Call& c) { (void)c;     Value a2_30341 = c[0]; Value b_30342 = c[1]; 
return Value((num(a2_30341) - num(b_30342)));
}
// l 101833
Value f3842(double least_31530, Value y02_31521, Value y12_31522, Value z_31526, double d_31527, Value trim__31461, Value two6_31447, Value body__31460, Value D9_31455, Value A3_31440, Value high4_31439, Value S37_31438) { 
Value o2_31531 = Value(array());
{ Box* y_31532 = box(y02_31521);
for (bool t63323 = false;; t63323 = true) { if (t63323) { y_31532 = box(y_31532->v); (void)(y_31532->v = add(y_31532->v, Value(0.5)));
 } if (!less(y_31532->v, y12_31522, 0)) break;
(void)({ const Value t63324 = o2_31531; ({ const Value t63325[] = {({ Value t63328 = ({ const Value t63326 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t63327[] = {Value(function(w3843, "", 1, {z_31526, Value(d_31527), Value(reinterpret_cast<uint64_t>(y_31532), 0), A3_31440, high4_31439, S37_31438}, 2))}; invoke(t63326, NM(41), SITE(39561), t63327, uint32_t(1)); }); }); f3835(t63328, f3832(y_31532->v, trim__31461, two6_31447, body__31460), Value(least_31530), D9_31455); })}; invoke(t63324, NM(5), SITE(39562), t63325, uint32_t(1)); }); });
} }
return o2_31531;
}
// tone 101978
Value w3862(const Call& c) { (void)c;     Value q2_31671 = c[0]; 
return q2_31671;
}
// function 102340
Value w3931(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_31755 = c.fn->held_()[0]; const Value len_31766 = c.fn->held_()[1];  Value a2_32050 = c[0]; 
return Value(less(({ const Value t64303[] = {get(E2_31755, NM(418), SITE(40111)), Value((num(get(a2_32050, NM(0), SITE(40112))) / num(len_31766)))}; call(G.line4_3155, undefined, t64303, uint32_t(2)); }), Value(0.8), 0));
}
// f3 102353
Value w3939(const Call& c) { (void)c;   const double tw_31770 = num(c.fn->held_()[0]); const double kE_31772 = num(c.fn->held_()[1]); const double S37_31760 = num(c.fn->held_()[2]); const double sideY_31769 = num(c.fn->held_()[3]); const double th_31771 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]);  Value p_32079 = c[0]; 
return ({ Value t64375 = element(p_32079, 0.0); f3916(t64375, element(p_32079, 1.0), Value(0.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); });
}
// function 102876
Value w4043(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32587 = c.fn->held_()[0]; const Value P14_32596 = c.fn->held_()[1]; const Value v_32600 = c.fn->held_()[2]; const double w_32590 = num(c.fn->held_()[3]);   
if (!equal(get(q2_32587, NM(1713), SITE(40326)), Value(0.0))) {
(void)({ const Value t64801[] = {P14_32596, Value((num(element(v_32600, 1.0)) * 0.5)), add(element(v_32600, 0.0), Value(4.0)), Value(0.9)}; call(G.seat_3173, undefined, t64801, uint32_t(4)); });
}
(void)({ double t64814 = ({ Value t64807 = ({ const Value t64802[] = {P14_32596, q2_32587}; call(G.drv_3174, undefined, t64802, uint32_t(2)); }); (num(t64807) * num(({ const Value t64806 = ({ Value t64804; t64804 = ({ const Value t64805 = get(q2_32587, NM(515), SITE(40327)); if (t64805.none()) goto L64803; element(t64805, 0.0); }); L64803: t64804; }); !t64806.none() ? t64806 : Value((w_32590 * 0.42)); }))); }); f4025(P14_32596, Value(t64814), ({ const Value t64813 = ({ Value t64809; t64809 = ({ const Value t64810 = get(q2_32587, NM(515), SITE(40328)); if (t64810.none()) goto L64808; element(t64810, 1.0); }); L64808: t64809; }); !t64813.none() ? t64813 : ({ Value t64812 = element(v_32600, 0.0); add(t64812, Value((({ Value t64811 = element(v_32600, 2.0); (num(t64811) - num(element(v_32600, 0.0))); }) * 0.52))); }); }), Value(0.72), 0.45); });
return undefined;
}
// moonFolk 120642
Value f4099(Value w_32889, Value a2_32890, Value b_32891, Value time_32892, Value hour_32893) { Globals& G = *now_; 
Value out7_32894 = Value(array()); Value T4_32895 = ({ const Value t65821 = get(({ const Value t65817 = w_32889; ({ const Value t65818[] = {Value((num(add(a2_32890, b_32891)) / 2.0))}; invoke(t65817, NM(64), SITE(40793), t65818, uint32_t(1)); }); }), NM(1108), SITE(40794)); truthy(t65821) ? t65821 : get(({ const Value t65819 = w_32889; ({ const Value t65820[] = {b_32891}; invoke(t65819, NM(64), SITE(40795), t65820, uint32_t(1)); }); }), NM(1108), SITE(40796)); }); double day17_32896 = (0.25 + ({ double t65824 = (0.75 * num(({ const Value t65822[] = {hour_32893, Value(5.5), Value(8.5)}; call(G.ease_28, undefined, t65822, uint32_t(3)); }))); (t65824 * (1.0 - num(({ const Value t65823[] = {hour_32893, Value(20.0), Value(24.0)}; call(G.ease_28, undefined, t65823, uint32_t(3)); })))); })); Value places2_32897 = ({ Arr* t65825 = array(2); spread(t65825, ({ const Value t65828 = ({ const Value t65826 = (truthy(T4_32895) ? get(T4_32895, NM(1348), SITE(40797)) : Value(array())); ({ const Value t65827[] = {Value(function(w4100, "", 1, {b_32891, a2_32890}, 2))}; invoke(t65826, NM(4), SITE(40798), t65827, uint32_t(1)); }); }); ({ const Value t65829[] = {Value(function(w4101, "", 1, {w_32889}, 2))}; invoke(t65828, NM(41), SITE(40799), t65829, uint32_t(1)); }); })); spread(t65825, ({ const Value t65831 = ({ const Value t65830[] = {w_32889, a2_32890, b_32891}; call(G.domesNear_2350, undefined, t65830, uint32_t(3)); }); ({ const Value t65832[] = {Value(function(w4102, "", 1, {w_32889}, 2))}; invoke(t65831, NM(41), SITE(40800), t65832, uint32_t(1)); }); })); Value{t65825}; });
for (Walk t65833(places2_32897); t65833.next();) { const Value t65834 = listOf(t65833.now()); Value x_32901 = element(t65834, 0.0); Value y_32902 = element(t65834, 1.0); Value many4_32903 = element(t65834, 2.0); Value tram2_32904 = element(t65834, 3.0);
{ Box* f3_32905 = box(Value((std::floor((Jmax(num(a2_32890), num(x_32901)) / 60.0)) - 1.0)));
for (bool t65835 = false;; t65835 = true) { if (t65835) { f3_32905 = box(f3_32905->v); (f3_32905->v = Value((num(f3_32905->v) + 1.0)));
 } if (!((num(f3_32905->v) * 60.0) < (Jmin(num(b_32891), num(y_32902)) + 60.0))) break;
for (Walk t65836(listed({Value((-1.0)), Value(1.0)})); t65836.next();) { Value side7_32906 = t65836.now();
{
double e_32907 = (less(side7_32906, Value(0.0), 1) ? 40.0 : 0.0); double n3_32908 = std::floor(num(({ double t65840 = ({ double t65838 = (num(many4_32903) * day17_32896); (t65838 * (0.4 + (1.2 * num(({ const Value t65837[] = {get(w_32889, NM(72), SITE(40801)), Value((7840.0 + e_32907)), f3_32905->v}; call(G.hash_29, undefined, t65837, uint32_t(3)); }))))); }); add(Value(t65840), ({ const Value t65839[] = {get(w_32889, NM(72), SITE(40802)), Value((7841.0 + e_32907)), f3_32905->v}; call(G.hash_29, undefined, t65839, uint32_t(3)); })); })));
{ Box* j_32909 = box(Value(0.0));
for (bool t65841 = false;; t65841 = true) { if (t65841) { j_32909 = box(j_32909->v); (j_32909->v = Value((num(j_32909->v) + 1.0)));
 } if (!less(j_32909->v, Value(n3_32908), 0)) break;
{
double L2_32911 = (40.0 + (90.0 * Jpow(num(f4103(0.0, w_32889, e_32907, f3_32905, j_32909)), 2.0))); double x02_32912 = (({ double t65842 = (num(f3_32905->v) * 60.0); (t65842 + (60.0 * num(f4103(1.0, w_32889, e_32907, f3_32905, j_32909)))); }) - (L2_32911 / 2.0)); double x12_32913 = (x02_32912 + L2_32911);
if (truthy(({ const Value t65850 = ({ const bool t65844 = (((less(Value(x02_32912), x_32901, 0) || less(Value(x12_32913), y_32902, 1)) || less(Value(x12_32913), a2_32890, 0)) || less(Value(x02_32912), b_32891, 1)); t65844 ? Value(t65844) : lengthOf(({ const Value t65843[] = {w_32889, Value((x02_32912 - 4.0)), Value((x12_32913 + 4.0))}; call(G.locksNear_2323, undefined, t65843, uint32_t(3)); }), SITE(40803)); }); truthy(t65850) ? t65850 : ({ const bool t65849 = less(side7_32906, Value(0.0), 1); !t65849 ? Value(t65849) : ({ const Value t65847 = ({ const Value t65845 = w_32889; ({ const Value t65846[] = {Value((x02_32912 - 200.0)), Value((x12_32913 + 200.0))}; invoke(t65845, NM(83), SITE(40804), t65846, uint32_t(2)); }); }); ({ const Value t65848[] = {Value(function(w4104, "", 1, {Value(x02_32912), Value(x12_32913), Value(L2_32911)}, 2))}; invoke(t65847, NM(8), SITE(40805), t65848, uint32_t(1)); }); }); }); }))) {
continue;
}
double n1_32914 = std::floor((num(f4103(2.0, w_32889, e_32907, f3_32905, j_32909)) * 16.0)); bool kid3_32915 = (Jmod(n1_32914, 8.0) == 7.0); Value v_32916 = (kid3_32915 ? Value(1.1) : ({ const Value t65851[] = {Value(1.0), Value(1.5), f4103(3.0, w_32889, e_32907, f3_32905, j_32909)}; call(G.mix_26, undefined, t65851, uint32_t(3)); })); double u_32917 = Jmod(({ double t65852 = ((num(time_32892) * num(v_32916)) / L2_32911); (t65852 + (num(f4103(4.0, w_32889, e_32907, f3_32905, j_32909)) * 2.0)); }), 2.0); double dir_32918 = ((u_32917 < 1.0) ? 1.0 : (-1.0)); double X_32919 = (x02_32912 + (L2_32911 * ((u_32917 < 1.0) ? u_32917 : (2.0 - u_32917)))); Value m3_32920 = f4103(5.0, w_32889, e_32907, f3_32905, j_32909); double z_32921 = (truthy(({ const Value t65853 = tram2_32904; !truthy(t65853) ? t65853 : Value(less(side7_32906, Value(0.0), 0)); })) ? (less(m3_32920, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_32920))) : (50.4 + (4.0 * (num(m3_32920) - 0.7)))) : (41.0 + (9.5 * num(m3_32920)))); double id_32922 = num(({ Value t65855 = ({ double t65854 = (num(f3_32905->v) * 16.0); add(Value(t65854), j_32909->v); }); add(t65855, Value((less(side7_32906, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_32919), a2_32890, 0) || less(Value(X_32919), b_32891, 1))) {
continue;
}
double walk4_32924 = ((((Jmod(u_32917, 1.0) * L2_32911) / (0.72 * (kid3_32915 ? 0.66 : 1.0))) * M_PI) + (num(f4103(6.0, w_32889, e_32907, f3_32905, j_32909)) * 6.0));
(void)f4105(X_32919, z_32921, made(SHAPE(601), {Value(n1_32914), Value(walk4_32924), TX(49)}), side7_32906, w_32889, out7_32894, id_32922, dir_32918);
if (less(f4103(7.0, w_32889, e_32907, f3_32905, j_32909), Value(0.72), 1)) {
(void)f4105((X_32919 - (dir_32918 * 0.2)), (z_32921 + 0.75), made(SHAPE(602), {Value(Jmod((n1_32914 + 5.0), 16.0)), Value((walk4_32924 + 1.1)), TX(49), Value((id_32922 + 0.5))}), side7_32906, w_32889, out7_32894, id_32922, dir_32918);
}
}
} }
}
}
} }
}
return out7_32894;
}
// function 121437
Value w4114(const Call& c) { (void)c;   const double cr_32964 = num(c.fn->held_()[0]); Box* Y_32968 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_32965 = num(c.fn->held_()[2]);  Value q2_32974 = c[0]; Value i_32975 = c[1]; 
return Value(({ double t65926 = (num(q2_32974) * cr_32964); (t65926 + (num(element(Y_32968->v, i_32975)) * sr_32965)); }));
}
// function 130755
Value w4181(const Call& c) { (void)c;   const Value x_33444 = c.fn->held_()[0]; const Value P14_33459 = c.fn->held_()[1];  const Value t67140 = listOf(c[0]); Value X_33483 = element(t67140, 0.0); Value Y_33484 = element(t67140, 1.0); Value n3_33485 = c[1]; 
return ({ const Value t67141 = x_33444; const Value t67142 = element(t67141, (truthy(n3_33485) ? TX(87) : TX(88))); ({ Arr* t67143 = array(1); spread(t67143, ({ const Value t67144[] = {X_33483, Value((num(Y_33484) - 0.5))}; call(P14_33459, undefined, t67144, uint32_t(2)); })); const Value t67143r = call(t67142, t67141, t67143->a, uint32_t(t67143->n)); keep(t67143); t67143r; }); });
}
// function 141563
Value w4502(const Call& c) { (void)c;     Value x_34710 = c[0]; 
return get(x_34710, NM(154), SITE(44434));
}
// function 142287
Value w4592(const Call& c) { Globals& G = *now_; (void)c;     Value i_34991 = c[0]; 
return element(get(element(G.T3_4148, i_34991), NM(1774), SITE(45754)), 2.0);
}
// function 145453
Value w4831(const Call& c) { (void)c;   const Value d_35844 = c.fn->held_()[0]; const Value dim6_35845 = c.fn->held_()[1];  Value p2_35903 = c[0]; 
(void)({ const Value t73757 = p2_35903; ({ const Value t73758[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(197)}; invoke(t73757, NM(97), SITE(46996), t73758, uint32_t(5)); }); });
(void)({ const Value t73759 = p2_35903; ({ const Value t73760[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_35844, Value(0.4), 0) ? TX(3829) : ({ const Value t73761[] = {TX(3830)}; call(dim6_35845, undefined, t73761, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t73759, NM(97), SITE(46997), t73760, uint32_t(7)); }); });
if (less(d_35844, Value(0.4), 0)) {
(void)({ const Value t73762 = p2_35903; ({ const Value t73763[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t73762, NM(280), SITE(46998), t73763, uint32_t(5)); }); });
}
return undefined;
}
// function 145571
Value w4845(const Call& c) { Globals& G = *now_; (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35946 = c[0]; 
for (Walk t73974(listed({Value(0.04), Value(2.12)})); t73974.next();) { Value a2_35947 = t73974.now();
(void)({ const Value t73975 = p2_35946; ({ const Value t73976[] = {a2_35947, Value(0.0), Value(0.05), Value(2.05), ({ const Value t73977[] = {TX(2428)}; call(dim6_35845, undefined, t73977, uint32_t(1)); })}; invoke(t73975, NM(97), SITE(47072), t73976, uint32_t(5)); }); });
}
(void)({ const Value t73978 = p2_35946; ({ const Value t73979[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t73980[] = {TX(3873)}; call(dim6_35845, undefined, t73980, uint32_t(1)); })}; invoke(t73978, NM(571), SITE(47073), t73979, uint32_t(2)); }); });
{ double a2_35948 = (-0.1);
for (; (a2_35948 < 2.2); (void)(a2_35948 = (a2_35948 + 0.3))) {
(void)({ const Value t73982 = p2_35946; ({ const Value t73983[] = {listed({listed({Value(a2_35948), Value(1.98)}), listed({Value((a2_35948 + 0.3)), Value(1.98)}), listed({Value((a2_35948 + 0.15)), Value(1.84)})}), ({ const Value t73984[] = {TX(3873)}; call(dim6_35845, undefined, t73984, uint32_t(1)); }), G.INK12_4493, Value(0.008)}; invoke(t73982, NM(571), SITE(47074), t73983, uint32_t(4)); }); });
} }
(void)({ const Value t73985 = p2_35946; ({ const Value t73986[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t73987[] = {TX(3874)}; call(dim6_35845, undefined, t73987, uint32_t(1)); })}; invoke(t73985, NM(97), SITE(47075), t73986, uint32_t(5)); }); });
for (Walk t73988(listed({Value(0.45), Value(1.6)})); t73988.next();) { Value a2_35949 = t73988.now();
(void)({ const Value t73989 = p2_35946; ({ const Value t73990[] = {listed({listed({a2_35949, Value(0.0)}), listed({a2_35949, Value(0.72)})}), ({ const Value t73991[] = {TX(2404)}; call(dim6_35845, undefined, t73991, uint32_t(1)); }), Value(0.03)}; invoke(t73989, NM(156), SITE(47076), t73990, uint32_t(3)); }); });
}
(void)({ const Value t73992 = p2_35946; ({ const Value t73993[] = {Value(1.2), Value(0.77), Value(function(w4846, "", 1, {}, 2))}; invoke(t73992, NM(404), SITE(47077), t73993, uint32_t(3)); }); });
(void)({ const Value t73994 = p2_35946; ({ const Value t73995[] = {Value(0.8), Value(0.77), Value(function(w4847, "", 1, {}, 2))}; invoke(t73994, NM(404), SITE(47078), t73995, uint32_t(3)); }); });
(void)({ const Value t73996 = p2_35946; ({ const Value t73997[] = {Value(1.75), Value(0.31), Value(function(w4848, "", 1, {dim6_35845}, 2))}; invoke(t73996, NM(404), SITE(47079), t73997, uint32_t(3)); }); });
return undefined;
}
// function 145609
Value w4852(const Call& c) { Globals& G = *now_; (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p3_35956 = c[0]; 
return ({ const Value t74053[] = {p3_35956, Value(0.16), ({ const Value t74054[] = {TX(3754)}; call(dim6_35845, undefined, t74054, uint32_t(1)); })}; call(G.spanner_3742, undefined, t74053, uint32_t(3)); });
}
// function 146101
Value w4861(const Call& c) { (void)c;   const double top2_36005 = num(c.fn->held_()[0]); const Value k_35996 = c.fn->held_()[1]; const Value s2_35994 = c.fn->held_()[2];  Value p2_36025 = c[0]; 
double u_36026 = (top2_36005 / num(k_35996));
if ((u_36026 > 0.3)) {
{
(void)({ const Value t74284 = p2_36025; ({ const Value t74285[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(3926)}; invoke(t74284, NM(97), SITE(47248), t74285, uint32_t(5)); }); });
(void)({ const Value t74286 = p2_36025; ({ const Value t74287[] = {TX(3927), Value((-1.59)), Value(0.26), Value(0.08), TX(3928)}; invoke(t74286, NM(93), SITE(47249), t74287, uint32_t(5)); }); });
(void)({ const Value t74288 = p2_36025; ({ const Value t74289[] = {TX(3929), Value((-1.59)), Value(0.18), Value(0.06), TX(3928)}; invoke(t74288, NM(93), SITE(47250), t74289, uint32_t(5)); }); });
(void)({ const Value t74290 = p2_36025; ({ const Value t74291[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(3930), Value(0.035)}; invoke(t74290, NM(215), SITE(47251), t74291, uint32_t(3)); }); });
for (Walk t74292(listed({Value((-0.9)), Value((-0.2))})); t74292.next();) { Value a2_36027 = t74292.now();
(void)({ const Value t74293 = p2_36025; ({ const Value t74294[] = {listed({listed({a2_36027, Value(0.16)}), listed({a2_36027, Value(0.28)})}), TX(3763), Value(0.03)}; invoke(t74293, NM(156), SITE(47252), t74294, uint32_t(3)); }); });
}
(void)({ const Value t74295 = p2_36025; ({ const Value t74296[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(3762)}; invoke(t74295, NM(97), SITE(47253), t74296, uint32_t(5)); }); });
(void)({ const Value t74297 = p2_36025; ({ const Value t74298[] = {TX(3931), TX(3932)}; invoke(t74297, NM(755), SITE(47254), t74298, uint32_t(2)); }); });
(void)({ const Value t74299 = p2_36025; ({ const Value t74300[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(3933), Value(0.012)}; invoke(t74299, NM(156), SITE(47255), t74300, uint32_t(3)); }); });
(void)({ const Value t74301 = p2_36025; ({ const Value t74302[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(3933), Value(0.012)}; invoke(t74301, NM(156), SITE(47256), t74302, uint32_t(3)); }); });
(void)({ const Value t74303 = p2_36025; ({ const Value t74304[] = {TX(3934), Value(0.94), Value(0.2), Value(0.06), TX(3935)}; invoke(t74303, NM(93), SITE(47257), t74304, uint32_t(5)); }); });
if (truthy(get(s2_35994, NM(2085), SITE(47258)))) {
(void)({ const Value t74305 = p2_36025; ({ const Value t74306[] = {Value((-2.3)), Value(0.1), Value(function(w4862, "", 1, {}, 2))}; invoke(t74305, NM(404), SITE(47259), t74306, uint32_t(3)); }); });
}
}
}
if ((u_36026 > 0.5)) {
{
(void)({ const Value t74307 = p2_36025; ({ const Value t74308[] = {Value((-3.0)), Value(0.13), Value(function(w4863, "", 1, {}, 2))}; invoke(t74307, NM(404), SITE(47260), t74308, uint32_t(3)); }); });
(void)({ const Value t74309 = p2_36025; ({ const Value t74310[] = {Value((-2.35)), Value(0.13), Value(function(w4864, "", 1, {}, 2))}; invoke(t74309, NM(404), SITE(47261), t74310, uint32_t(3)); }); });
for (Walk t74311(listed({Value(1.8), Value(2.5)})); t74311.next();) { Value a2_36033 = t74311.now();
(void)({ const Value t74312 = p2_36025; ({ const Value t74313[] = {a2_36033, Value(0.42), Value(0.29), Value(0.0), TX(2404), Value(0.016)}; invoke(t74312, NM(80), SITE(47262), t74313, uint32_t(6)); }); });
}
(void)({ const Value t74314 = p2_36025; ({ const Value t74315[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(3936), Value(0.022)}; invoke(t74314, NM(156), SITE(47263), t74315, uint32_t(3)); }); });
(void)({ const Value t74316 = p2_36025; ({ const Value t74317[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(3936), Value(0.022)}; invoke(t74316, NM(156), SITE(47264), t74317, uint32_t(3)); }); });
}
}
return undefined;
}
// function 146297
Value w4898(const Call& c) { (void)c;     Value p3_36086 = c[0]; 
(void)({ const Value t74517 = p3_36086; ({ const Value t74518[] = {TX(3991), TX(3754)}; invoke(t74517, NM(755), SITE(47363), t74518, uint32_t(2)); }); });
(void)({ const Value t74519 = p3_36086; ({ const Value t74520[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(3992), Value(1.0), Value(0.02)}; invoke(t74519, NM(97), SITE(47364), t74520, uint32_t(7)); }); });
return undefined;
}
// roll4 147797
Value f5081(Value n3_36619, Value a2_36620, Value t_36621, Value X_36616, Value P14_36614) { Globals& G = *now_; 
Value u_36622 = ({ const Value t75648[] = {Value(((num(t_36621) - num(a2_36620)) / 5.6))}; call(G.clamp37_4560, undefined, t75648, uint32_t(1)); });
return listed({({ const Value t75649[] = {add(X_36616, Value(4.6)), Value((num(get(P14_36614, NM(37), SITE(48067))) - 0.8)), u_36622}; call(G.mix24_4559, undefined, t75649, uint32_t(3)); }), u_36622});
}
// function 147851
Value w5096(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36662 = c[0]; 
(void)({ const Value t75725 = p2_36662; ({ const Value t75726[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU71_4562, TX(3561), Value(0.007)}; invoke(t75725, NM(146), SITE(48111), t75726, uint32_t(7)); }); });
(void)({ const Value t75727 = p2_36662; ({ const Value t75728[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(2428), Value(0.012)}; invoke(t75727, NM(156), SITE(48112), t75728, uint32_t(3)); }); });
return undefined;
}
// at 148163
Value w5146(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_36901 = c.fn->held_()[0]; const Value cy_36902 = c.fn->held_()[1]; const Value c2_36899 = c.fn->held_()[2]; const Value mx_36903 = c.fn->held_()[3];  Value t_36904 = c[0]; 
double u_36905 = ({ Value t76198 = ({ const Value t76196[] = {t_36904, Value(0.7), Value(1.2)}; call(G.S21_4622, undefined, t76196, uint32_t(3)); }); (num(t76198) * (1.0 - num(({ const Value t76197[] = {t_36904, Value(2.6), Value(3.1)}; call(G.S21_4622, undefined, t76197, uint32_t(3)); })))); }); Value x_36906 = add(cx_36901, Value((0.13 * u_36905))); Value y_36907 = add(cy_36902, Value((0.05 * u_36905))); Value f3_36908 = ({ const Value t76199[] = {Value(((num(t_36904) - 1.4) / 0.32))}; call(G.clamp39_4619, undefined, t76199, uint32_t(1)); }); Value m3_36909 = ({ Value t76200 = get(c2_36899, NM(877), SITE(48422)); Value t76201 = listed({listed({Value(0.0), mx_36903, TX(4210), made(SHAPE(92), {TX(3642)})}), listed({Value(0.7), mx_36903, TX(3644)}), listed({Value(3.1), mx_36903, TX(4210), made(SHAPE(92), {TX(3642)})}), listed({Value(3.9), mx_36903, TX(3644)})}); f4697(t_36904, t76200, t76201, made(SHAPE(171), {Value((-1.0))})); });
(void)({ Value t76205 = add(x_36906, Value(0.05)); Value t76206 = add(y_36907, Value((less(t_36904, Value(0.7), 0) ? (0.03 * num(({ const Value t76202[] = {t_36904, Value(0.02)}; call(G.swing2_4399, undefined, t76202, uint32_t(2)); }))) : (truthy(({ const Value t76204[] = {t_36904, Value(3.1), Value(3.9)}; call(G.on8_4623, undefined, t76204, uint32_t(3)); })) ? (0.03 * num(({ const Value t76203[] = {t_36904, Value(3.12)}; call(G.swing2_4399, undefined, t76203, uint32_t(2)); }))) : 0.0)))); f4698(m3_36909, t76205, t76206, made(SHAPE(766), {Value(1.0)})); });
return made(SHAPE(767), {listed({m3_36909}), listed({Value(function(w5147, "", 1, {x_36906, y_36907, Value(u_36905), t_36904, f3_36908}, 2))})});
}
// function 148185
Value w5151(const Call& c) { (void)c;   const double R3_36919 = num(c.fn->held_()[0]);  Value p2_36931 = c[0]; 
return ({ const Value t76263 = p2_36931; ({ const Value t76264[] = {Value(0.0), Value(R3_36919), Value(0.4)}; invoke(t76263, NM(281), SITE(48449), t76264, uint32_t(3)); }); });
}
// at 148506
Value w5235(const Call& c) { (void)c;   const Value a2_37220 = c.fn->held_()[0]; const Value c2_37217 = c.fn->held_()[1];  Value t_37223 = c[0]; 
return (less(t_37223, Value(4.0), 0) ? ({ const Value t76744 = a2_37220; ({ const Value t76745[] = {t_37223}; invoke(t76744, NM(6), SITE(48720), t76745, uint32_t(1)); }); }) : (less(t_37223, Value(5.4), 0) ? ({ const Value t76746 = a2_37220; ({ const Value t76747[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_37223) - 4.0) / 1.4)))))}; invoke(t76746, NM(6), SITE(48721), t76747, uint32_t(1)); }); }) : made(SHAPE(899), {made(SHAPE(900), {Value((less(t_37223, Value(5.6), 1) ? (0.008 * std::sin((num(t_37223) * 66.0))) : 0.0)), Value(less(t_37223, Value(6.2), 1))}), listed({({ Value t76748 = get(c2_37217, NM(877), SITE(48722)); Value t76749 = listed({listed({Value(5.4), add(element(get(a2_37220, NM(288), SITE(48723)), 0.0), Value(0.3)), TX(643)}), listed({Value(6.8), add(element(get(a2_37220, NM(288), SITE(48724)), 0.0), Value(0.3)), TX(797)})}); f4697(t_37223, t76748, t76749, made(SHAPE(171), {Value((-1.0))})); })}), (less(t_37223, Value(6.0), 1) ? made(SHAPE(687), {Value((num(t_37223) - 6.0))}) : null)})));
}
// visit2 149218
Value f5241(Value mem_37244, Value room7_37245, Value q2_37246) { Globals& G = *now_; 
Value n3_37247 = ({ Value t76784 = ({ const Value t76782 = mem_37244; Value t76781 = get(t76782, NM(2128), SITE(48737)); if (!truthy(t76781)) { t76781 = Value(object()); set(t76782, NM(2128), t76781, SITE(48738)); } t76781; }); ({ const Value t76783 = add(({ const Value t76780 = element(get(mem_37244, NM(2128), SITE(48736)), room7_37245); truthy(t76780) ? t76780 : Value(0.0); }), Value(1.0)); put(t76784, room7_37245, t76783); t76783; }); }); Value R3_37248 = ({ const Value t76785[] = {({ Value t76790 = ({ double t76787 = (num(n3_37247) * 7.0); add(Value(t76787), ({ const Value t76786 = element(made(SHAPE(908), {Value(3.0), Value(5.0), Value(11.0)}), room7_37245); truthy(t76786) ? t76786 : Value(0.0); })); }); add(t76790, Value((num(({ const Value t76789 = mem_37244; Value t76788 = get(t76789, NM(72), SITE(48739)); if (!truthy(t76788)) { t76788 = Value(1.0); set(t76789, NM(72), t76788, SITE(48740)); } t76788; })) * 101.0))); })}; call(G.seeded_4659, undefined, t76785, uint32_t(1)); }); Value told4_37249 = ({ const Value t76792 = mem_37244; Value t76791 = get(t76792, NM(2130), SITE(48741)); if (!truthy(t76791)) { t76791 = Value(object()); set(t76792, NM(2130), t76791, SITE(48742)); } t76791; }); Value rare4_37250 = ({ const Value t76794 = mem_37244; Value t76793 = get(t76794, NM(1403), SITE(48743)); if (!truthy(t76793)) { t76793 = Value(object()); set(t76794, NM(1403), t76793, SITE(48744)); } t76793; }); Value said_37251 = ({ const Value t76796 = mem_37244; Value t76795 = get(t76796, NM(1904), SITE(48745)); if (!truthy(t76795)) { t76795 = Value(object()); set(t76796, NM(1904), t76795, SITE(48746)); } t76795; }); Value may_37252 = ({ const Value t76797 = element(G.ROOMS2_4654, room7_37245); ({ const Value t76798[] = {Value(function(w5242, "", 1, {n3_37247, told4_37249, q2_37246}, 2))}; invoke(t76797, NM(4), SITE(48747), t76798, uint32_t(1)); }); }); Value stories_37253 = Value(array());
while (truthy(({ const bool t76799 = less(lengthOf(stories_37253, SITE(48748)), Value(2.0), 0); !t76799 ? Value(t76799) : lengthOf(may_37252, SITE(48749)); }))) {
(void)({ const Value t76800 = stories_37253; ({ Arr* t76801 = array(1); spread(t76801, ({ const Value t76802 = may_37252; ({ const Value t76803[] = {Value(double(i32(({ Value t76804 = call(R3_37248, undefined, nullptr, uint32_t(0)); (num(t76804) * num(lengthOf(may_37252, SITE(48750)))); })) | i32(0.0))), Value(1.0)}; invoke(t76802, NM(284), SITE(48751), t76803, uint32_t(2)); }); })); const Value t76801r = invoke(t76800, NM(5), SITE(48752), t76801->a, uint32_t(t76801->n)); keep(t76801); t76801r; }); });
}
for (Walk t76805(stories_37253); t76805.next();) { Value k_37257 = t76805.now();
(void)({ const Value t76806 = n3_37247; put(told4_37249, k_37257, t76806); t76806; });
}
Value found2_37254 = null;
Value at11_37255 = ({ const Value t76809 = ({ const Value t76807 = global(NM(2), SITE(48753)); ({ const Value t76808[] = {G.RARE4_4655}; invoke(t76807, NM(415), SITE(48754), t76808, uint32_t(1)); }); }); ({ const Value t76810[] = {Value(function(w5243, "", 1, {room7_37245}, 2))}; invoke(t76809, NM(4), SITE(48755), t76810, uint32_t(1)); }); });
for (Walk t76811(at11_37255); t76811.next();) { Value k_37259 = t76811.now();
{
Value p_37260 = call(R3_37248, undefined, nullptr, uint32_t(0));
double long3_37261 = (num(n3_37247) - num(({ const Value t76812 = element(rare4_37250, k_37259); !t76812.none() ? t76812 : Value(0.0); })));
if (truthy(({ const bool t76817 = ((!truthy(found2_37254) && less(p_37260, Value((num(element(element(G.RARE4_4655, k_37259), 1.0)) * (1.0 + (Jmax(0.0, (long3_37261 - 90.0)) / 45.0)))), 0)) && ((num(n3_37247) - num(({ const Value t76813 = element(rare4_37250, k_37259); !t76813.none() ? t76813 : Value((-99.0)); }))) >= 40.0)); !t76817 ? Value(t76817) : ({ const Value t76814 = element(G.RARE4_4655, k_37259); const Value t76815 = element(t76814, Value(2.0)); ({ const Value t76816[] = {q2_37246}; call(t76815, t76814, t76816, uint32_t(1)); }); }); }))) {
{
(void)(found2_37254 = k_37259);
(void)({ const Value t76818 = n3_37247; put(rare4_37250, k_37259, t76818); t76818; });
}
}
}
}
return made(SHAPE(909), {n3_37247, room7_37245, stories_37253, found2_37254, f5237(said_37251, ({ const Value t76822 = ({ Value t76820; t76820 = ({ const Value t76821 = element(G.OWN9_4603, room7_37245); if (t76821.none()) goto L76819; get(t76821, NM(1322), SITE(48756)); }); L76819: t76820; }); truthy(t76822) ? t76822 : room7_37245; }), TX(4254), n3_37247, R3_37248), R3_37248, Value((truthy(get(q2_37246, NM(2087), SITE(48761))) ? (equal(({ const Value t76823 = get(q2_37246, NM(2087), SITE(48757)); invoke(t76823, NM(2133), SITE(48758), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t76824 = get(q2_37246, NM(2087), SITE(48759)); invoke(t76824, NM(2134), SITE(48760), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t76825 = listed({TX(3060), TX(4141), TX(4136)}); element(t76825, Jmod(num(n3_37247), 3.0)); })});
}
// view 150934
Value w5268(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_37410 = c.fn->held_()[0]; const Value B8_37411 = c.fn->held_()[1]; const Value f3_37404 = c.fn->held_()[2]; const Value G14_37401 = c.fn->held_()[3]; const Value C3_37412 = c.fn->held_()[4]; const double sill3_37415 = num(c.fn->held_()[5]); const Value D9_37413 = c.fn->held_()[6]; const Value e_37405 = c.fn->held_()[7]; const Value P14_37400 = c.fn->held_()[8];  Value t_37416 = c[0]; 
return (truthy(({ const Value t77089[] = {t_37416, A3_37410, B8_37411}; call(G.on10_4709, undefined, t77089, uint32_t(3)); })) ? listed({({ const Value t77080[] = {add(get(f3_37404, NM(0), SITE(48968)), Value(0.28)), Value((num(get(G14_37401, NM(1805), SITE(48969))) - 0.1)), ({ const Value t77081[] = {t_37416, add(A3_37410, Value(0.6)), Value((num(B8_37411) - 0.3))}; call(G.S24_4708, undefined, t77081, uint32_t(3)); })}; call(G.mix29_4705, undefined, t77080, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t77088[] = {t_37416, B8_37411, C3_37412}; call(G.on10_4709, undefined, t77088, uint32_t(3)); })) ? listed({({ const Value t77082[] = {add(get(G14_37401, NM(99), SITE(48970)), Value(0.5)), Value((num(get(G14_37401, NM(99), SITE(48971))) - 0.45)), ({ const Value t77083[] = {t_37416, B8_37411, C3_37412}; call(G.S24_4708, undefined, t77083, uint32_t(3)); })}; call(G.mix29_4705, undefined, t77082, uint32_t(3)); }), Value(sill3_37415), Value(2.7)}) : (truthy(({ const Value t77087[] = {t_37416, C3_37412, D9_37413}; call(G.on10_4709, undefined, t77087, uint32_t(3)); })) ? listed({({ const Value t77084[] = {add(get(e_37405, NM(0), SITE(48972)), Value(0.5)), add(get(e_37405, NM(0), SITE(48973)), Value(0.12)), ({ const Value t77085[] = {t_37416, C3_37412, add(C3_37412, Value(1.6))}; call(G.S24_4708, undefined, t77085, uint32_t(3)); })}; call(G.mix29_4705, undefined, t77084, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t77086[] = {P14_37400, G14_37401}; call(G.look5_4719, undefined, t77086, uint32_t(2)); }))));
}
// filmOf3 151249
Value f5341(Value a2_37684, Value s2_37685, Value n3_37686, Value coat3_37687, Value classes_37688, Value show3_37689, Value homeOf2_37690) { 
Value w_37691 = made(SHAPE(939), {get(n3_37686, NM(1789), SITE(49292)), ({ double t77511 = ((num(get(n3_37686, NM(368), SITE(49293))) - 1.0) * 20.0); add(Value(t77511), get(n3_37686, NM(1789), SITE(49294))); })});
if ((equal(({ Value t77513; t77513 = ({ const Value t77514 = show3_37689; if (t77514.none()) goto L77512; get(t77514, NM(1868), SITE(49295)); }); L77512: t77513; }), TX(2562)) && !equal(a2_37684, TX(2643)))) {
{
Value c2_37693 = ({ const Value t77515 = get(n3_37686, NM(1363), SITE(49296)); ({ const Value t77516[] = {Value(function(w5342, "", 1, {show3_37689}, 2))}; invoke(t77515, NM(326), SITE(49297), t77516, uint32_t(1)); }); }); Value b_37694 = ({ const Value t77517 = get(s2_37685, NM(1363), SITE(49298)); ({ const Value t77518[] = {Value(function(w5343, "", 1, {c2_37693}, 2))}; invoke(t77517, NM(326), SITE(49299), t77518, uint32_t(1)); }); });
if (truthy(({ const Value t77522 = ({ const Value t77521 = ({ const Value t77519 = c2_37693; !truthy(t77519) ? t77519 : b_37694; }); !truthy(t77521) ? t77521 : Value(({ Value t77520 = get(b_37694, NM(78), SITE(49300)); !equal(t77520, get(c2_37693, NM(78), SITE(49301))); })); }); !truthy(t77522) ? t77522 : Value(less(get(c2_37693, NM(78), SITE(49302)), Value(0.0), 0)); }))) {
return made(SHAPE(848), {TX(2570), ({ Obj* t77523 = object(8); copyInto(t77523, w_37691); t77523->put(NM(78), get(c2_37693, NM(78), SITE(49303))); t77523->put(NM(990), ({ const Value t77524[] = {c2_37693}; call(coat3_37687, undefined, t77524, uint32_t(1)); })); t77523->put(NM(392), get(show3_37689, NM(392), SITE(49304))); t77523->put(NM(522), ({ const Value t77525 = get(get(show3_37689, NM(80), SITE(49305)), NM(522), SITE(49306)); truthy(t77525) ? t77525 : null; })); t77523->put(NM(2057), get(get(show3_37689, NM(80), SITE(49307)), NM(2057), SITE(49308))); t77523->put(NM(2058), get(get(show3_37689, NM(80), SITE(49309)), NM(2058), SITE(49310))); copyInto(t77523, (equal(get(show3_37689, NM(392), SITE(49311)), TX(3796)) ? made(SHAPE(940), {({ const Value t77526[] = {n3_37686}; call(homeOf2_37690, undefined, t77526, uint32_t(1)); })}) : Value(0.0))); Value{t77523}; })});
}
}
}
Value e_37692 = get(s2_37685, NM(1899), SITE(49312));
if (truthy(({ const Value t77531 = ({ const bool t77527 = equal(a2_37684, TX(2795)); !t77527 ? Value(t77527) : e_37692; }); !truthy(t77531) ? t77531 : ({ Value t77529; t77529 = ({ const Value t77530 = get(n3_37686, NM(1900), SITE(49313)); if (t77530.none()) goto L77528; get(t77530, NM(1989), SITE(49314)); }); L77528: t77529; }); }))) {
{
Value l_37697 = ({ const Value t77532 = get(get(n3_37686, NM(1900), SITE(49315)), NM(1802), SITE(49316)); ({ const Value t77533[] = {Value((-1.0))}; invoke(t77532, NM(6), SITE(49317), t77533, uint32_t(1)); }); }); Value car3_37698 = (equal(get(e_37692, NM(1965), SITE(49322)), TX(3037)) ? get(s2_37685, NM(1890), SITE(49318)) : ({ const Value t77536 = ({ const Value t77534 = get(s2_37685, NM(1363), SITE(49319)); ({ const Value t77535[] = {Value(function(w5344, "", 1, {e_37692}, 2))}; invoke(t77534, NM(326), SITE(49320), t77535, uint32_t(1)); }); }); truthy(t77536) ? t77536 : element(get(s2_37685, NM(1363), SITE(49321)), 0.0); })); Value q2_37699 = ({ const Value t77539 = car3_37698; !truthy(t77539) ? t77539 : ({ Obj* t77537 = object(4); copyInto(t77537, w_37691); t77537->put(NM(78), get(car3_37698, NM(78), SITE(49323))); t77537->put(NM(990), ((looseEqual(get(car3_37698, NM(990), SITE(49324)), null) && equal(get(e_37692, NM(1965), SITE(49325)), TX(3037))) ? Value(0.0) : ({ const Value t77538[] = {car3_37698}; call(coat3_37687, undefined, t77538, uint32_t(1)); }))); t77537->put(NM(368), get(s2_37685, NM(368), SITE(49326))); Value{t77537}; }); });
if (truthy(({ const bool t77542 = ((!truthy(q2_37699) || !truthy(l_37697)) || !less(get(l_37697, NM(1919), SITE(49327)), Value(0.0), 1)); t77542 ? Value(t77542) : ({ const Value t77540 = listed({TX(2981), TX(3020), TX(2934)}); ({ const Value t77541[] = {get(e_37692, NM(9), SITE(49328))}; invoke(t77540, NM(241), SITE(49329), t77541, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_37692, NM(9), SITE(49330)), TX(3009))) {
{
Value m3_37702 = ({ Value t77543 = get(n3_37686, NM(980), SITE(49331)); element(t77543, glue({get(car3_37698, NM(78), SITE(49332)), TX(2621), get(e_37692, NM(1300), SITE(49333))})); });
return (truthy(m3_37702) ? made(SHAPE(848), {TX(3078), ({ Obj* t77544 = object(5); copyInto(t77544, q2_37699); t77544->put(NM(9), TX(3009)); t77544->put(NM(1919), get(m3_37702, NM(1919), SITE(49334))); t77544->put(NM(1205), get(e_37692, NM(723), SITE(49335))); t77544->put(NM(2150), Value(equal(get(e_37692, NM(1300), SITE(49336)), Value(4.0)))); Value{t77544}; })}) : null);
}
}
Value key7_37700 = ({ const Value t77546 = ({ const Value t77545 = get(e_37692, NM(1925), SITE(49337)); truthy(t77545) ? t77545 : get(e_37692, NM(1960), SITE(49338)); }); truthy(t77546) ? t77546 : (truthy(get(e_37692, NM(1420), SITE(49340))) ? TX(2278) : get(e_37692, NM(9), SITE(49339))); });
if (!truthy(({ const Value t77549 = ({ const Value t77547 = global(NM(2), SITE(49341)); ({ const Value t77548[] = {get(s2_37685, NM(1903), SITE(49342))}; invoke(t77547, NM(1114), SITE(49343), t77548, uint32_t(1)); }); }); ({ const Value t77550[] = {global(NM(476), SITE(49344))}; invoke(t77549, NM(8), SITE(49345), t77550, uint32_t(1)); }); }))) {
return made(SHAPE(848), {TX(3078), ({ Obj* t77551 = object(3); copyInto(t77551, q2_37699); t77551->put(NM(9), TX(4306)); t77551->put(NM(1919), ({ const Value t77552 = get(l_37697, NM(1919), SITE(49346)); ({ const Value t77553[] = {Value(3.0)}; invoke(t77552, NM(145), SITE(49347), t77553, uint32_t(1)); }); })); Value{t77551}; })});
}
if (truthy(({ const Value t77554 = get(e_37692, NM(1925), SITE(49348)); !truthy(t77554) ? t77554 : Value(!truthy(element(get(s2_37685, NM(1903), SITE(49349)), key7_37700))); }))) {
return made(SHAPE(848), {TX(3078), ({ Obj* t77555 = object(4); copyInto(t77555, q2_37699); t77555->put(NM(9), TX(4246)); t77555->put(NM(1925), ({ Value t77557; t77557 = ({ const Value t77558 = element(classes_37688, get(e_37692, NM(1925), SITE(49350))); if (t77558.none()) goto L77556; get(t77558, NM(18), SITE(49351)); }); L77556: t77557; })); t77555->put(NM(1919), ({ const Value t77559 = get(l_37697, NM(1919), SITE(49352)); ({ const Value t77560[] = {Value(3.0)}; invoke(t77559, NM(145), SITE(49353), t77560, uint32_t(1)); }); })); Value{t77555}; })});
}
}
}
if (truthy(({ const Value t77565 = ({ Value t77562; t77562 = ({ const Value t77564 = ({ const Value t77563 = get(n3_37686, NM(454), SITE(49354)); if (t77563.none()) goto L77561; get(t77563, NM(1829), SITE(49355)); }); if (t77564.none()) goto L77561; lengthOf(t77564, SITE(49356)); }); L77561: t77562; }); !truthy(t77565) ? t77565 : Value(!truthy(get(s2_37685, NM(454), SITE(49357)))); }))) {
{
Value k_37703 = ({ const Value t77566 = get(get(n3_37686, NM(454), SITE(49358)), NM(1829), SITE(49359)); ({ const Value t77567[] = {Value((-1.0))}; invoke(t77566, NM(6), SITE(49360), t77567, uint32_t(1)); }); }); Value p_37704 = get(n3_37686, NM(454), SITE(49361)); Value c2_37705 = element(({ const Value t77568 = get(n3_37686, NM(1363), SITE(49362)); ({ const Value t77569[] = {Value(function(w5345, "", 1, {}, 2))}; invoke(t77568, NM(4), SITE(49363), t77569, uint32_t(1)); }); }), 0.0);
if (truthy(c2_37705)) {
return made(SHAPE(848), {TX(4332), ({ Obj* t77570 = object(7); copyInto(t77570, w_37691); t77570->put(NM(78), get(c2_37705, NM(78), SITE(49364))); t77570->put(NM(990), ({ const Value t77571[] = {c2_37705}; call(coat3_37687, undefined, t77571, uint32_t(1)); })); t77570->put(NM(1925), get(element(classes_37688, k_37703), NM(18), SITE(49365))); t77570->put(NM(723), element(get(element(classes_37688, k_37703), NM(18), SITE(49366)), 0.0)); t77570->put(NM(368), get(p_37704, NM(368), SITE(49367))); t77570->put(NM(86), lengthOf(get(n3_37686, NM(1902), SITE(49368)), SITE(49369))); Value{t77570}; })});
}
}
}
return null;
}
// function 223
Value w5480(const Call& c) { (void)c;     const Value t79583 = listOf(c[0]); Value k_38094 = element(t79583, 0.0); Value v_38095 = element(t79583, 1.0); 
return add(k_38094, Value(Jround(num(v_38095))));
}
// reset 684
Value w5544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t79973 = null; set(self, NM(2241), t79973, SITE(51868)); t79973; });
return undefined;
}
// s 1158
Value w5577(const Call& c) { (void)c; Value self = c.self;    Value kind3_38648 = c[0]; Value v_38649 = c[1]; Value t80686 = c[2]; if (t80686.undef()) t80686 = Value(0.0); Value d_38650 = t80686; 
return glue({({ const Value t80687 = self; ({ const Value t80688[] = {kind3_38648, v_38649, d_38650}; invoke(t80687, NM(2380), SITE(52477), t80688, uint32_t(3)); }); }), (equal(kind3_38648, TX(4561)) ? TX(26) : TX(183)), ({ const Value t80689 = self; ({ const Value t80690[] = {kind3_38648}; invoke(t80689, NM(18), SITE(52478), t80690, uint32_t(1)); }); })});
}
// function 1580
Value w5618(const Call& c) { (void)c;     Value c2_38778 = c[0]; 
return made(SHAPE(787), {c2_38778});
}
// pos 1788
double f5654(Value q2_38954, Value lowest_38942, Value top2_38939, Value cw_38915) { Globals& G = *now_; 
return (num(({ const Value t81453[] = {Value(({ double t81454 = (num(q2_38954) - num(lowest_38942)); (t81454 / (num(top2_38939) - num(lowest_38942))); }))}; call(G.clamp2_117, undefined, t81453, uint32_t(1)); })) * num(cw_38915));
}
// kmOf 2064
double f5695(Value D9_39153) { 
return (less(({ const Value t81805 = get(get(D9_39153, NM(898), SITE(53504)), NM(2165), SITE(53505)); truthy(t81805) ? t81805 : Value(0.0); }), Value(125.0), 1) ? f5694(D9_39153) : 120.0);
}
// back 2174
Value w5710(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_39122 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value figured_39138 = c.fn->held_()[3]; const Value LEAN0_39129 = c.fn->held_()[4];  Value p_39231 = c[0]; Value S37_39232 = c[1]; Value D9_39233 = c[2]; 
Value I2_39234 = get(self, NM(2428), SITE(53616)); Value dim6_39235 = TX(4833);
(void)({ const Value t81985 = p_39231; ({ const Value t81986[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(4834), TX(4835), Value(1.4)}; invoke(t81985, NM(242), SITE(53617), t81986, uint32_t(5)); }); });
(void)({ const Value t81987 = p_39231; ({ const Value t81988[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(4787), TX(4836)}; invoke(t81987, NM(204), SITE(53618), t81988, uint32_t(7)); }); });
(void)({ const Value t81989 = p_39231; ({ const Value t81990[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(4787), TX(4836)}; invoke(t81989, NM(204), SITE(53619), t81990, uint32_t(7)); }); });
for (Walk t81991(listed({Value((-90.0)), Value(90.0)})); t81991.next();) { Value x_39236 = t81991.now();
{
(void)({ const Value t81992 = p_39231; ({ const Value t81993[] = {x_39236, Value((-14.0)), Value(65.0), TX(4837)}; invoke(t81992, NM(207), SITE(53620), t81993, uint32_t(4)); }); });
(void)({ const Value t81994 = p_39231; ({ const Value t81995[] = {x_39236, Value((-14.0)), Value(63.6), TX(4838), TX(4839)}; invoke(t81994, NM(650), SITE(53621), t81995, uint32_t(5)); }); });
(void)({ const Value t81996 = p_39231; ({ const Value t81997[] = {x_39236, Value((-14.0)), Value(55.0), Value(14.0), TX(4840)}; invoke(t81996, NM(306), SITE(53622), t81997, uint32_t(5)); }); });
}
}
(void)({ const Value t81998 = p_39231; ({ const Value t81999[] = {S37_39232, Value(61.0), made(SHAPE(1029), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_39234, I2_39234, I2_39234}), TX(4841)})}; invoke(t81998, NM(2431), SITE(53623), t81999, uint32_t(3)); }); });
(void)({ const Value t82000 = p_39231; ({ const Value t82001[] = {S37_39232, get(S37_39232, NM(1067), SITE(53624)), get(S37_39232, NM(252), SITE(53625)), Value(58.0), Value(5.4), TX(4842)}; invoke(t82000, NM(869), SITE(53626), t82001, uint32_t(6)); }); });
(void)({ const Value t82002 = p_39231; ({ const Value t82003[] = {S37_39232, Value(42.0), Value(13.0), I2_39234, made(SHAPE(1021), {DIN3_39122, I2_39234})}; invoke(t82002, NM(2432), SITE(53627), t82003, uint32_t(5)); }); });
(void)({ const Value t82004 = p_39231; ({ const Value t82005[] = {add(TX(4843), get(S37_39232, NM(2433), SITE(53628))), Value(90.0), Value((-33.0)), Value(7.6), dim6_39235}; invoke(t82004, NM(565), SITE(53629), t82005, uint32_t(5)); }); });
(void)({ double t82006 = f5694(D9_39233); f5700(p_39231, (-90.0), (-14.0), 66.0, t82006, made(SHAPE(1030), {I2_39234, Value((-126.0)), Value(126.0)}), figured_39138, LEAN0_39129, U2_39121); });
(void)({ const Value t82007 = p_39231; ({ const Value t82008[] = {get(U2_39121, NM(86), SITE(53630)), Value((-90.0)), Value((-33.0)), Value(8.0), dim6_39235}; invoke(t82007, NM(565), SITE(53631), t82008, uint32_t(5)); }); });
for (Walk t82009(({ const Value t82011 = listed({Value((-48.0)), Value(14.0)}); invoke(t82011, NM(3), SITE(53632), nullptr, uint32_t(0)); })); t82009.next();) { const Value t82010 = listOf(t82009.now()); Value i_39237 = element(t82010, 0.0); Value y_39238 = element(t82010, 1.0);
{
(void)({ const Value t82012 = p_39231; ({ const Value t82013[] = {Value(0.0), y_39238, Value(25.0), TX(4837)}; invoke(t82012, NM(207), SITE(53633), t82013, uint32_t(4)); }); });
(void)({ const Value t82014 = p_39231; ({ const Value t82015[] = {Value(0.0), y_39238, Value(23.8), TX(4838), TX(4839)}; invoke(t82014, NM(650), SITE(53634), t82015, uint32_t(5)); }); });
{ double k_39239 = 0.0;
for (; (k_39239 <= 4.0); (k_39239 = (k_39239 + 1.0))) {
{
Value w_39240 = ({ const Value t82017[] = {Value(((-60.0) + (k_39239 * 30.0)))}; call(clk2_39110, undefined, t82017, uint32_t(1)); }); double c2_39241 = std::cos(num(w_39240)); double s2_39242 = std::sin(num(w_39240));
(void)({ const Value t82018 = p_39231; ({ const Value t82019[] = {((truthy(i_39237) ? (k_39239 == 4.0) : (k_39239 == 0.0)) ? TX(4841) : I2_39234), Value((truthy(Jmod(k_39239, 2.0)) ? 1.1 : 2.0)), Value((c2_39241 * 20.5)), add(y_39238, Value((s2_39242 * 20.5))), Value((c2_39241 * 15.0)), add(y_39238, Value((s2_39242 * 15.0)))}; invoke(t82018, NM(195), SITE(53635), t82019, uint32_t(6)); }); });
}
} }
(void)({ const Value t82020 = p_39231; ({ const Value t82021[] = {(truthy(i_39237) ? TX(4754) : TX(4751)), Value(0.0), add(y_39238, Value(14.0)), Value(7.0), dim6_39235, made(SHAPE(96), {Value(5.4)})}; invoke(t82020, NM(565), SITE(53636), t82021, uint32_t(6)); }); });
}
}
{ double i_39243 = 0.0;
for (; (i_39243 < 7.0); (i_39243 = (i_39243 + 1.0))) {
(void)({ const Value t82023 = p_39231; ({ const Value t82024[] = {Value(((-146.0) + (i_39243 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(4844), TX(4845), Value(0.8)}; invoke(t82023, NM(204), SITE(53637), t82024, uint32_t(8)); }); });
} }
(void)({ const Value t82025 = p_39231; ({ const Value t82026[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(4844), TX(4845), Value(0.8)}; invoke(t82025, NM(204), SITE(53638), t82026, uint32_t(8)); }); });
return undefined;
}
// back 2305
Value w5721(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_39126 = c.fn->held_()[0];  Value p_39285 = c[0]; Value S37_39286 = c[1]; Value D9_39287 = c[2]; 
Value x_39288 = get(p_39285, NM(0), SITE(53722));
(void)({ const Value t82177 = p_39285; ({ const Value t82178[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(4857), TX(4897), Value(1.4)}; invoke(t82177, NM(242), SITE(53723), t82178, uint32_t(5)); }); });
(void)({ const Value t82179 = p_39285; ({ const Value t82180[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t82181 = p_39285; ({ const Value t82182[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(4898), TX(4899), TX(4900), TX(4901), TX(4902)}; invoke(t82181, NM(1031), SITE(53724), t82182, uint32_t(9)); }); })}; invoke(t82179, NM(204), SITE(53725), t82180, uint32_t(6)); }); });
(void)({ const Value t82183 = x_39288; invoke(t82183, NM(54), SITE(53726), nullptr, uint32_t(0)); });
(void)({ const Value t82184 = x_39288; invoke(t82184, NM(254), SITE(53727), nullptr, uint32_t(0)); });
{ double i_39289 = 0.0;
for (; (i_39289 < 78.0); (i_39289 = (i_39289 + 1.0))) {
(void)({ const Value t82186 = p_39285; ({ const Value t82187[] = {(truthy(Jmod(i_39289, 3.0)) ? TX(4903) : TX(4904)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_39289 * 2.0))), Value(160.0), Value(((-72.0) + (i_39289 * 2.0)))}; invoke(t82186, NM(195), SITE(53728), t82187, uint32_t(6)); }); });
} }
(void)({ const Value t82188 = x_39288; invoke(t82188, NM(61), SITE(53729), nullptr, uint32_t(0)); });
(void)({ const Value t82189 = p_39285; ({ const Value t82190[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(4804)}; invoke(t82189, NM(207), SITE(53730), t82190, uint32_t(4)); }); });
(void)({ const Value t82191 = p_39285; ({ const Value t82192[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(4905)}; invoke(t82191, NM(306), SITE(53731), t82192, uint32_t(5)); }); });
(void)({ const Value t82193 = p_39285; ({ const Value t82194[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(4857), TX(4262)}; invoke(t82193, NM(650), SITE(53732), t82194, uint32_t(5)); }); });
(void)({ const Value t82195 = p_39285; ({ const Value t82196[] = {S37_39286, get(S37_39286, NM(1067), SITE(53733)), get(S37_39286, NM(252), SITE(53734)), Value(73.5), Value(3.4), TX(4906)}; invoke(t82195, NM(869), SITE(53735), t82196, uint32_t(6)); }); });
(void)({ const Value t82197 = p_39285; ({ const Value t82198[] = {S37_39286, Value(75.0), made(SHAPE(1023), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(4907), TX(4907), TX(4908)})})}; invoke(t82197, NM(2431), SITE(53736), t82198, uint32_t(3)); }); });
(void)({ const Value t82199 = p_39285; ({ const Value t82200[] = {S37_39286, Value(53.0), Value(13.5), TX(4907), made(SHAPE(1021), {ITAL_39126, TX(4909)})}; invoke(t82199, NM(2432), SITE(53737), t82200, uint32_t(5)); }); });
(void)({ const Value t82201 = p_39285; ({ const Value t82202[] = {add(TX(4910), get(S37_39286, NM(2433), SITE(53738))), Value(0.0), Value(18.0), Value(7.6), TX(4911)}; invoke(t82201, NM(565), SITE(53739), t82202, uint32_t(5)); }); });
(void)({ const Value t82203 = listed({TX(4867), TX(4869), TX(4912), TX(4866), TX(4749), TX(4870)}); ({ const Value t82204[] = {Value(function(w5722, "", 2, {p_39285, self}, 2))}; invoke(t82203, NM(12), SITE(53740), t82204, uint32_t(1)); }); });
(void)({ const Value t82205 = p_39285; ({ const Value t82206[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(4804), TX(4913), Value(1.4)}; invoke(t82205, NM(204), SITE(53741), t82206, uint32_t(8)); }); });
{ double i_39292 = 0.0;
for (; (i_39292 < 9.0); (i_39292 = (i_39292 + 1.0))) {
if (((i_39292 < 3.0) || (i_39292 > 5.0))) {
{
double q2_39293 = ((-140.0) + (i_39292 * 35.0));
(void)({ const Value t82208 = p_39285; ({ const Value t82209[] = {Value(q2_39293), Value(64.0), Value(5.4), ({ const Value t82210 = p_39285; ({ const Value t82211[] = {Value(q2_39293), Value(64.0), Value(6.0)}; invoke(t82210, NM(2443), SITE(53742), t82211, uint32_t(3)); }); })}; invoke(t82208, NM(207), SITE(53743), t82209, uint32_t(4)); }); });
(void)({ const Value t82212 = p_39285; ({ const Value t82213[] = {TX(2541), Value(2.8), Value(q2_39293), Value(64.0), Value(q2_39293), Value((55.0 + (double(i32(i_39292) & i32(1.0)) * 18.0)))}; invoke(t82212, NM(195), SITE(53744), t82213, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// tape2 3442
Value f5808(Value s2_39934, double x_39935, double y_39936, double w_39937, Value p_39929) { 
(void)({ const Value t83919 = p_39929; ({ const Value t83920[] = {Value((x_39935 - (w_39937 / 2.0))), Value((y_39936 - 6.0)), Value(w_39937), Value(12.0), Value(1.0), TX(5257), TX(4875), Value(0.5)}; invoke(t83919, NM(204), SITE(54729), t83920, uint32_t(8)); }); });
(void)({ const Value t83921 = p_39929; ({ const Value t83922[] = {s2_39934, Value(x_39935), Value(y_39936), Value(8.4), TX(5241), made(SHAPE(1052), {TX(5235), Value(700.0), Value((w_39937 - 4.0)), Value(4.5)})}; invoke(t83921, NM(565), SITE(54730), t83922, uint32_t(6)); }); });
return undefined;
}
// back 5362
Value w5951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_40854 = c[0]; Value S37_40855 = c[1]; Value D9_40856 = c[2]; 
Value x_40857 = get(p_40854, NM(0), SITE(55942)); Value W6_40858 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t85882 = p_40854; ({ const Value t85883[] = {W6_40858, Value(13.0)}; invoke(t85882, NM(202), SITE(55943), t85883, uint32_t(2)); }); });
(void)({ const Value t85884 = p_40854; ({ const Value t85885[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t85884, NM(2454), SITE(55944), t85885, uint32_t(5)); }); });
(void)({ const Value t85886 = p_40854; ({ const Value t85887[] = {W6_40858, Value(13.0)}; invoke(t85886, NM(202), SITE(55945), t85887, uint32_t(2)); }); });
(void)({ const Value t85888 = TX(2404); set(x_40857, NM(131), t85888, SITE(55946)); t85888; });
(void)({ const double t85889 = 1.6; set(x_40857, NM(135), Value(t85889), SITE(55947)); t85889; });
(void)({ const Value t85890 = x_40857; invoke(t85890, NM(136), SITE(55948), nullptr, uint32_t(0)); });
for (Walk t85891(listed({Value((-1.0)), Value(1.0)})); t85891.next();) { Value m3_40859 = t85891.now();
(void)({ const Value t85892 = p_40854; ({ const Value t85893[] = {listed({Value((num(m3_40859) * 104.0)), Value((-84.0)), Value((num(m3_40859) * 127.0)), Value((-72.0)), Value((num(m3_40859) * 130.0)), Value((-22.0)), Value((num(m3_40859) * 111.0)), Value(4.0), Value((num(m3_40859) * 101.0)), Value((-8.0))}), Value(8.0), TX(5057), TX(5479), Value(1.0)}; invoke(t85892, NM(242), SITE(55949), t85893, uint32_t(5)); }); });
}
(void)({ const Value t85894 = p_40854; ({ const Value t85895[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(4804), TX(5480)}; invoke(t85894, NM(204), SITE(55950), t85895, uint32_t(7)); }); });
(void)({ const Value t85896 = p_40854; ({ const Value t85897[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(102.0), Value(5.0), TX(5049), TX(5142), Value(1.2)}; invoke(t85896, NM(204), SITE(55951), t85897, uint32_t(8)); }); });
(void)({ const Value t85898 = p_40854; ({ const Value t85899[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(92.0), Value(3.0), ({ const Value t85900 = p_40854; ({ const Value t85901[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(31.0), TX(5481), TX(5482)}; invoke(t85900, NM(1031), SITE(55952), t85901, uint32_t(6)); }); })}; invoke(t85898, NM(204), SITE(55953), t85899, uint32_t(6)); }); });
{ double i_40860 = 0.0;
for (; (i_40860 < 44.0); (i_40860 = (i_40860 + 1.0))) {
(void)({ const Value t85903 = p_40854; ({ const Value t85904[] = {({ const Value t85905 = self; ({ const Value t85906[] = {Value((i_40860 / 44.0))}; invoke(t85905, NM(76), SITE(55954), t85906, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(5483)}; invoke(t85903, NM(227), SITE(55955), t85904, uint32_t(5)); }); });
} }
{ Value v_40861 = Value(0.0);
for (; ({ Value t85909 = v_40861; less(t85909, get(S37_40855, NM(252), SITE(55957)), 2); }); (void)(v_40861 = ({ Value t85907 = v_40861; add(t85907, get(S37_40855, NM(2452), SITE(55956))); }))) {
if ((({ double t85912 = ({ Value t85910 = v_40861; (num(t85910) / num(get(S37_40855, NM(2452), SITE(55958)))); }); Jmod(t85912, ((({ Value t85911 = get(S37_40855, NM(252), SITE(55959)); (num(t85911) / num(get(S37_40855, NM(2452), SITE(55960)))); }) > 8.0) ? 2.0 : 1.0)); }) == 0.0)) {
(void)({ const Value t85913 = p_40854; ({ const Value t85914[] = {Value(toStr(Value(({ Value t85915 = v_40861; (num(t85915) / num(get(S37_40855, NM(2433), SITE(55961)))); })))), ({ const Value t85916[] = {({ const Value t85917 = self; ({ const Value t85918[] = {Value(({ Value t85919 = v_40861; (num(t85919) / num(get(S37_40855, NM(252), SITE(55962)))); }))}; invoke(t85917, NM(76), SITE(55963), t85918, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp3_167, undefined, t85916, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(5138), made(SHAPE(1067), {Value(700.0), TX(5235)})}; invoke(t85913, NM(60), SITE(55964), t85914, uint32_t(6)); }); });
}
} }
(void)({ const Value t85920 = p_40854; ({ const Value t85921[] = {({ const Value t85923 = ({ const Value t85922 = D9_40856; invoke(t85922, NM(2439), SITE(55965), nullptr, uint32_t(0)); }); invoke(t85923, NM(1525), SITE(55966), nullptr, uint32_t(0)); }), Value((-55.0)), Value(21.0), Value(7.6), TX(5138), made(SHAPE(1067), {Value(700.0), TX(5235)})}; invoke(t85920, NM(60), SITE(55967), t85921, uint32_t(6)); }); });
(void)({ const Value t85924 = p_40854; ({ const Value t85925[] = {TX(4792), Value(55.0), Value(21.0), Value(7.6), TX(5138), made(SHAPE(1067), {Value(700.0), TX(5235)})}; invoke(t85924, NM(60), SITE(55968), t85925, uint32_t(6)); }); });
for (Walk t85926(listed({listed({Value((-72.0)), Value(57.0), TX(5484)}), listed({Value((-37.0)), Value(65.0), TX(5485)}), listed({Value(0.0), Value(68.0), TX(5486)}), listed({Value(37.0), Value(65.0), TX(5487)}), listed({Value(72.0), Value(57.0), TX(5488)})})); t85926.next();) { const Value t85927 = listOf(t85926.now()); Value px3_40862 = element(t85927, 0.0); Value py2_40863 = element(t85927, 1.0); Value c2_40864 = element(t85927, 2.0);
{
(void)({ const Value t85928 = p_40854; ({ const Value t85929[] = {px3_40862, py2_40863, Value(12.4), TX(4804)}; invoke(t85928, NM(207), SITE(55969), t85929, uint32_t(4)); }); });
{ double i_40865 = 0.0;
for (; (i_40865 < 9.0); (i_40865 = (i_40865 + 1.0))) {
{
Value a2_40866 = ({ const Value t85931[] = {Value(((-120.0) + (i_40865 * 30.0)))}; call(G.clk_168, undefined, t85931, uint32_t(1)); });
(void)({ const Value t85932 = p_40854; ({ const Value t85933[] = {TX(5489), Value(1.0), add(px3_40862, Value((std::cos(num(a2_40866)) * 10.4))), add(py2_40863, Value((std::sin(num(a2_40866)) * 10.4))), add(px3_40862, Value((std::cos(num(a2_40866)) * 12.6))), add(py2_40863, Value((std::sin(num(a2_40866)) * 12.6)))}; invoke(t85932, NM(195), SITE(55970), t85933, uint32_t(6)); }); });
}
} }
(void)({ const Value t85934 = p_40854; ({ const Value t85935[] = {px3_40862, py2_40863, Value(7.8), c2_40864}; invoke(t85934, NM(207), SITE(55971), t85935, uint32_t(4)); }); });
(void)({ const Value t85936 = p_40854; ({ const Value t85937[] = {Value((num(px3_40862) - 1.3)), Value((num(py2_40863) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5106)}; invoke(t85936, NM(204), SITE(55972), t85937, uint32_t(6)); }); });
}
}
return undefined;
}
// live 6083
Value w5999(const Call& c) { Globals& G = *now_; (void)c;     Value p_41144 = c[0]; Value S37_41145 = c[1]; Value D9_41146 = c[2]; Value v_41147 = c[3]; 
(void)({ const Value t86978 = p_41144; ({ const Value t86979[] = {get(v_41147, NM(57), SITE(56611)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t86980 = v_41147; ({ const Value t86981[] = {TX(5693), TX(5694)}; invoke(t86980, NM(196), SITE(56612), t86981, uint32_t(2)); }); }), TX(5695), made(SHAPE(1024), {Value(52.0)})}; invoke(t86978, NM(791), SITE(56613), t86979, uint32_t(7)); }); });
(void)({ const Value t86982 = p_41144; ({ const Value t86983[] = {get(v_41147, NM(867), SITE(56614)), Value(90.0), Value(59.5), Value(18.5), TX(5693), TX(5695), made(SHAPE(1025), {Value(3.0), Value(60.0)})}; invoke(t86982, NM(791), SITE(56615), t86983, uint32_t(7)); }); });
(void)({ const Value t86984 = p_41144; ({ const Value t86985[] = {get(v_41147, NM(2439), SITE(56616)), Value(90.0), Value(77.0), Value(8.4), TX(5696)}; invoke(t86984, NM(60), SITE(56617), t86985, uint32_t(5)); }); });
(void)({ const Value t86986 = p_41144; ({ const Value t86987[] = {Value(55.0), Value((-52.0)), ({ const Value t86988[] = {Value(((-70.0) + (140.0 * num(({ const Value t86989[] = {({ const Value t86990[] = {get(v_41147, NM(93), SITE(56618))}; call(G.water_179, undefined, t86990, uint32_t(1)); })}; call(G.clamp3_167, undefined, t86989, uint32_t(1)); })))))}; call(G.clk_168, undefined, t86988, uint32_t(1)); }), TX(4826), Value(18.0), Value(2.8), TX(5697), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86986, NM(522), SITE(56619), t86987, uint32_t(9)); }); });
(void)({ const Value t86991 = p_41144; ({ const Value t86992[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(5698)}; invoke(t86991, NM(207), SITE(56620), t86992, uint32_t(4)); }); });
(void)({ const Value t86993 = p_41144; ({ const Value t86994[] = {Value(105.0), Value((-35.0)), ({ const Value t86995[] = {Value(((-70.0) + (140.0 * num(({ const Value t86996[] = {get(v_41147, NM(93), SITE(56621)), D9_41146}; call(G.fuel_180, undefined, t86996, uint32_t(2)); })))))}; call(G.clk_168, undefined, t86995, uint32_t(1)); }), TX(4826), Value(18.0), Value(2.8), TX(5697), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86993, NM(522), SITE(56622), t86994, uint32_t(9)); }); });
(void)({ const Value t86997 = p_41144; ({ const Value t86998[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(5698)}; invoke(t86997, NM(207), SITE(56623), t86998, uint32_t(4)); }); });
(void)({ const Value t86999 = p_41144; ({ const Value t87000[] = {Value((-42.0)), Value(6.0), ({ const Value t87001 = p_41144; ({ const Value t87002[] = {S37_41145, get(v_41147, NM(28), SITE(56624))}; invoke(t87001, NM(1353), SITE(56625), t87002, uint32_t(2)); }); }), TX(4797), Value(80.0), Value(4.8), TX(5697), Value(0.0)}; invoke(t86999, NM(522), SITE(56626), t87000, uint32_t(8)); }); });
(void)({ const Value t87003 = p_41144; ({ const Value t87004[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(5699)}; invoke(t87003, NM(207), SITE(56627), t87004, uint32_t(4)); }); });
(void)({ const Value t87005 = p_41144; ({ const Value t87006[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(5700)}; invoke(t87005, NM(306), SITE(56628), t87006, uint32_t(5)); }); });
return undefined;
}
// health 7165
Value w6113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_41673 = c[0]; Value px3_41674 = c[1]; Value top2_41675 = c[2]; Value name_41676 = c[3]; Value v_41677 = c[4]; Value right_41678 = c[5]; 
Value c2_41679 = (less(v_41677, Value(60.0), 1) ? get(G.C_113, NM(59), SITE(57753)) : (less(v_41677, Value(25.0), 1) ? get(G.C_113, NM(58), SITE(57754)) : get(G.C_113, NM(1067), SITE(57755)))); double w_41680 = 44.0; Value l_41681 = (truthy(right_41678) ? Value((num(px3_41674) - w_41680)) : px3_41674);
(void)({ const Value t88572 = ({ const Value t88571[] = {Value(10.5)}; call(G.F_114, undefined, t88571, uint32_t(1)); }); set(x_41673, NM(48), t88572, SITE(57756)); t88572; });
(void)({ const Value t88573 = get(G.C_113, NM(210), SITE(57757)); set(x_41673, NM(49), t88573, SITE(57758)); t88573; });
(void)({ const Value t88574 = TX(35); set(x_41673, NM(52), t88574, SITE(57759)); t88574; });
(void)({ const Value t88575 = TX(2262); set(x_41673, NM(1665), t88575, SITE(57760)); t88575; });
(void)({ const Value t88576 = TX(5931); set(x_41673, NM(131), t88576, SITE(57761)); t88576; });
(void)({ const double t88577 = 2.0; set(x_41673, NM(135), Value(t88577), SITE(57762)); t88577; });
(void)({ const Value t88578 = TX(70); set(x_41673, NM(129), t88578, SITE(57763)); t88578; });
(void)({ const Value t88579 = x_41673; ({ const Value t88580[] = {name_41676, l_41681, add(top2_41675, Value(9.5))}; invoke(t88579, NM(1666), SITE(57764), t88580, uint32_t(3)); }); });
(void)({ const Value t88581 = get(G.C_113, NM(59), SITE(57765)); set(x_41673, NM(49), t88581, SITE(57766)); t88581; });
(void)({ const Value t88582 = x_41673; ({ const Value t88583[] = {name_41676, l_41681, add(top2_41675, Value(9.5))}; invoke(t88582, NM(53), SITE(57767), t88583, uint32_t(3)); }); });
(void)({ Value t88585 = add(l_41681, Value(w_41680)); Value t88586 = add(top2_41675, Value(9.5)); f19(x_41673, Value(std::ceil(num(v_41677))), t88585, t88586, ({ const Value t88584[] = {Value(10.5), Value(600.0)}; call(G.F_114, undefined, t88584, uint32_t(2)); }), c2_41679, undefined); });
(void)({ const Value t88587 = get(G.C_113, NM(1464), SITE(57768)); set(x_41673, NM(49), t88587, SITE(57769)); t88587; });
(void)({ const Value t88588 = x_41673; ({ const Value t88589[] = {l_41681, add(top2_41675, Value(12.5)), Value(w_41680), Value(2.5)}; invoke(t88588, NM(235), SITE(57770), t88589, uint32_t(4)); }); });
(void)({ const Value t88590 = c2_41679; set(x_41673, NM(49), t88590, SITE(57771)); t88590; });
(void)({ const Value t88591 = x_41673; ({ const Value t88592[] = {l_41681, add(top2_41675, Value(12.5)), Value((w_41680 * num(({ const Value t88593[] = {Value((num(v_41677) / 100.0))}; call(G.clamp3_167, undefined, t88593, uint32_t(1)); })))), Value(2.5)}; invoke(t88591, NM(235), SITE(57772), t88592, uint32_t(4)); }); });
return undefined;
}
// function 10376
Value w6317(const Call& c) { (void)c;   const double k_42696 = num(c.fn->held_()[0]);  Value e_42702 = c[0]; 
return Value((num(e_42702) * Jmin(1.1, (0.3 + (0.72 * k_42696)))));
}
// sun 10954
Value w6363(const Call& c) { (void)c;   const Value K_42995 = c.fn->held_()[0];  Value q2_42997 = c[0]; 
return ({ const Value t91582 = K_42995; ({ const Value t91583[] = {({ const Value t91584 = K_42995; ({ const Value t91585[] = {({ const Value t91586 = get(K_42995, NM(190), SITE(59788)); ({ const Value t91587[] = {q2_42997}; invoke(t91586, NM(350), SITE(59789), t91587, uint32_t(1)); }); }), get(get(K_42995, NM(190), SITE(59790)), NM(62), SITE(59791)), Value(0.14)}; invoke(t91584, NM(189), SITE(59792), t91585, uint32_t(3)); }); })}; invoke(t91582, NM(188), SITE(59793), t91583, uint32_t(1)); }); });
}
// houseboats 13656
Value w6532(const Call& c) { Globals& G = *now_; (void)c;     Value K_44318 = c[0]; Value i_44319 = c[1]; Value T4_44320 = c[2]; 
Value R3_44321 = ({ const Value t95572[] = {K_44318}; call(G.river2_428, undefined, t95572, uint32_t(1)); });
if (!truthy(R3_44321)) {
return undefined;
}
Value y_44322 = ({ const Value t95573 = K_44318; ({ const Value t95574[] = {get(R3_44321, NM(395), SITE(62545)), get(i_44319, NM(74), SITE(62546))}; invoke(t95573, NM(261), SITE(62547), t95574, uint32_t(2)); }); }); double n3_44323 = 4.0;
{ double e_44325 = 0.0;
for (; (e_44325 < n3_44323); (e_44325 = (e_44325 + 1.0))) {
{
Value P15_44326 = ({ Value t95577 = ({ Obj* t95576 = object(2); copyInto(t95576, T4_44320); t95576->put(NM(33), y_44322); Value{t95576}; }); f89(K_44318, t95577, made(SHAPE(1151), {Value(((e_44325 - (n3_44323 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_44327 = ({ Value t95579 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t95579, Jmod(num(({ double t95578 = e_44325; add(Value(t95578), get(i_44319, NM(72), SITE(62548))); })), 4.0)); }); double b_44328 = (0.08 * std::sin(({ double t95580 = (num(get(K_44318, NM(94), SITE(62549))) * 0.7); (t95580 + (e_44325 * 2.0)); })));
(void)({ const Value t95581 = P15_44326; ({ const Value t95582[] = {Value((-6.0)), Value(b_44328), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t95581, NM(204), SITE(62550), t95582, uint32_t(5)); }); });
(void)({ const Value t95583 = P15_44326; ({ const Value t95584[] = {Value((-4.6)), Value((0.8 + b_44328)), Value(8.6), Value(2.5), q2_44327}; invoke(t95583, NM(204), SITE(62551), t95584, uint32_t(5)); }); });
(void)({ const Value t95585 = P15_44326; ({ const Value t95586[] = {Value((-5.0)), Value((3.3 + b_44328)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t95585, NM(204), SITE(62552), t95586, uint32_t(5)); }); });
(void)({ const Value t95587 = P15_44326; ({ const Value t95588[] = {Value((-4.0)), Value((1.4 + b_44328)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t95589 = get(i_44319, NM(72), SITE(62553)); add(t95589, Value(e_44325)); })}; invoke(t95587, NM(214), SITE(62554), t95588, uint32_t(9)); }); });
(void)({ const Value t95590 = P15_44326; ({ const Value t95591[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_44328))}), listed({Value(4.2), Value((1.8 + b_44328))}), listed({Value(6.2), Value((1.8 + b_44328))}), listed({Value(6.2), Value((0.8 + b_44328))})})}), get(P15_44326, NM(196), SITE(62555)), Value(0.7)}; invoke(t95590, NM(205), SITE(62556), t95591, uint32_t(3)); }); });
if (((less(({ const Value t95592 = T4_44320; ({ const Value t95593[] = {Value(3.0), Value(e_44325)}; invoke(t95592, NM(97), SITE(62557), t95593, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K_44318, NM(91), SITE(62558)), NM(70), SITE(62559)), Value(12.0), 1)) && less(get(get(K_44318, NM(190), SITE(62560)), NM(321), SITE(62561)), Value((-3.0)), 1))) {
{
(void)({ const Value t95594 = P15_44326; ({ const Value t95595[] = {Value((-1.0)), Value((3.6 + b_44328)), Value(0.6), Value(1.5), ({ Value t95596 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t95596, double(i32(e_44325) & i32(1.0))); }), Value(false)}; invoke(t95594, NM(204), SITE(62562), t95595, uint32_t(6)); }); });
(void)({ const Value t95597 = P15_44326; ({ const Value t95598[] = {Value((-0.7)), Value((5.4 + b_44328)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t95597, NM(207), SITE(62563), t95598, uint32_t(5)); }); });
}
}
(void)({ const Value t95599[] = {K_44318, P15_44326, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror_273, undefined, t95599, uint32_t(5)); });
}
} }
Value P14_44324 = f89(K_44318, ({ Obj* t95600 = object(2); copyInto(t95600, T4_44320); t95600->put(NM(33), y_44322); Value{t95600}; }), undefined);
(void)({ const Value t95601 = P14_44324; ({ const Value t95602[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t95601, NM(204), SITE(62564), t95602, uint32_t(5)); }); });
return undefined;
}
// r 14812
Value w6627(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_44927 = c.fn->held_()[0];  Value n3_44930 = c[0]; 
return ({ const Value t97155[] = {Value(double(i32((num(h4_44927) * 999.0)) | i32(0.0))), n3_44930}; call(G.hash_29, undefined, t97155, uint32_t(2)); });
}
// hole 17252
Value w6766(const Call& c) { Globals& G = *now_; (void)c;     Value q2_45565 = c[0]; 
Value h4_45566 = ({ const Value t98681 = G.holes_531; ({ const Value t98682[] = {q2_45565}; invoke(t98681, NM(147), SITE(64450), t98682, uint32_t(1)); }); });
if (!truthy(h4_45566)) {
{
(void)(h4_45566 = construct(global(NM(342), SITE(64451)), nullptr, uint32_t(0)));
(void)({ const Value t98683 = h4_45566; ({ const Value t98684[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t98683, NM(227), SITE(64452), t98684, uint32_t(4)); }); });
(void)({ const Value t98685 = h4_45566; ({ const Value t98686[] = {q2_45565}; invoke(t98685, NM(2490), SITE(64453), t98686, uint32_t(1)); }); });
(void)({ const Value t98687 = G.holes_531; ({ const Value t98688[] = {q2_45565, h4_45566}; invoke(t98687, NM(150), SITE(64454), t98688, uint32_t(2)); }); });
}
}
return h4_45566;
}
// function 17670
Value w6783(const Call& c) { (void)c;     Value x_45611 = c[0]; 
return listed({x_45611, Value(1.3), x_45611, Value(3.66), Value(0.13), TX(5480)});
}
// function 19105
Value w6881(const Call& c) { (void)c;     Value q2_45985 = c[0]; 
return Value(!truthy(get(q2_45985, NM(547), SITE(65545))));
}
// sneeze 21663
Value w7064(const Call& c) { Globals& G = *now_; (void)c;     Value t_47085 = c[0]; 
Value a2_47086 = ({ const Value t102977[] = {t_47085, Value(0.1), Value(0.9)}; call(G.ease2_678, undefined, t102977, uint32_t(3)); }); double j_47087 = ({ Value t102980 = ({ const Value t102978[] = {t_47085, Value(1.0), Value(1.12)}; call(G.ease2_678, undefined, t102978, uint32_t(3)); }); (num(t102980) * (1.0 - num(({ const Value t102979[] = {t_47085, Value(1.3), Value(1.9)}; call(G.ease2_678, undefined, t102979, uint32_t(3)); })))); });
return made(SHAPE(1231), {Value(((((-0.12) * num(a2_47086)) * (1.0 - j_47087)) + (0.5 * j_47087))), ({ const Value t102981[] = {G.D2_681, listed({Value(0.13), Value(0.1)}), a2_47086}; call(G.mid2_680, undefined, t102981, uint32_t(3)); }), G.E_682, Value(((((-0.35) * num(a2_47086)) * (1.0 - j_47087)) + (0.5 * j_47087)))});
}
// guitar 21735
Value w7093(const Call& c) { Globals& G = *now_; (void)c;     Value t_47129 = c[0]; 
return made(SHAPE(1248), {listed({Value((0.1 + (0.02 * num(({ const Value t103049[] = {Value((num(t_47129) * 9.0))}; call(G.sin2_668, undefined, t103049, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t103050[] = {Value((num(t_47129) * 9.0))}; call(G.sin2_668, undefined, t103050, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t103051[] = {Value((num(t_47129) * 2.0))}; call(G.sin2_668, undefined, t103051, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t103052[] = {Value((num(t_47129) * 4.5))}; call(G.sin2_668, undefined, t103052, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// tug 21768
Value w7114(const Call& c) { Globals& G = *now_; (void)c;     Value t_47154 = c[0]; 
return made(SHAPE(1255), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t103100[] = {Value((num(t_47154) * 6.0))}; call(G.sin2_668, undefined, t103100, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// downdog 21801
Value w7141(const Call& c) { (void)c;      
return made(SHAPE(1240), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// tight 25960
Value w7285(const Call& c) { Globals& G = *now_; (void)c;     Value len_47713 = c[0]; 
return ({ const Value t104109[] = {Value(1.9), Value((0.92 * num(len_47713)))}; call(G.max5_812, undefined, t104109, uint32_t(2)); });
}
// need 26046
Value w7288(const Call& c) { Globals& G = *now_; (void)c;     Value len_47725 = c[0]; Value t104124 = c[1]; if (t104124.undef()) t104124 = Value(1.8); Value wid_47726 = t104124; 
Value k_47727 = add(add(Value(Jround((num(len_47725) * 5.0))), TX(183)), wid_47726);
Value n3_47728 = ({ const Value t104125 = G.need__838; ({ const Value t104126[] = {k_47727}; invoke(t104125, NM(147), SITE(69658), t104126, uint32_t(1)); }); });
if (({ Value t104127 = n3_47728; equal(t104127, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_47728 = Value(0.3));
for (; less(n3_47728, Value(6.0), 0); (void)(n3_47728 = add(n3_47728, Value(0.1)))) {
if (!truthy(get(({ Value t104131 = made(SHAPE(1280), {Value(0.0), get(G.STOP_527, NM(820), SITE(69659)), Value(0.0), len_47725, Value(0.0), wid_47726}); Value t104132 = get(G.YARD_816, NM(827), SITE(69660)); f685(t104131, t104132, Value(0.0), listed({made(SHAPE(1279), {({ const Value t104129[] = {add(({ double t104130 = (num(len_47725) / 2.0); add(Value(t104130), n3_47728); }), Value(2.2)), get(G.STOP_527, NM(820), SITE(69661)), Value(4.4), Value(1.8)}; call(G.box3_828, undefined, t104129, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(823), SITE(69662)))) {
break;
}
} }
(void)({ const Value t104133 = G.need__838; ({ const Value t104134[] = {k_47727, n3_47728}; invoke(t104133, NM(150), SITE(69663), t104134, uint32_t(2)); }); });
}
}
return n3_47728;
}
// begin 26324
static Sleeper g7330(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_47845 = c[0]; 
Value p_47846 = get(self, NM(571), SITE(69986)); Value N8_47847 = get(S37_47845, NM(907), SITE(69987)); Value k_47848 = ({ const Value t104462 = S37_47845; ({ const Value t104463[] = {({ Obj* t104464 = object(8); copyInto(t104464, ({ const Value t104465 = S37_47845; ({ const Value t104466[] = {({ const Value t104467 = S37_47845; ({ const Value t104468[] = {TX(888), TX(867), TX(653), TX(695)}; invoke(t104467, NM(887), SITE(69988), t104468, uint32_t(4)); }); })}; invoke(t104465, NM(877), SITE(69989), t104466, uint32_t(1)); }); })); t104464->put(NM(10), ({ 0.0; undefined; })); t104464->put(NM(115), ({ const Value t104469 = S37_47845; ({ const Value t104470[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t104469, NM(887), SITE(69990), t104470, uint32_t(3)); }); })); t104464->put(NM(631), Value(0.0)); t104464->put(NM(113), Value(0.0)); t104464->put(NM(119), Value(0.0)); t104464->put(NM(624), ({ const Value t104471 = S37_47845; ({ const Value t104472[] = {TX(692), TX(6205), TX(1211), TX(62)}; invoke(t104471, NM(887), SITE(69991), t104472, uint32_t(4)); }); })); t104464->put(NM(107), Value(1.0)); Value{t104464}; }), get(p_47846, NM(829), SITE(69992)), get(G.IN_865, NM(837), SITE(69993))}; invoke(t104462, NM(421), SITE(69994), t104463, uint32_t(3)); }); });
(void)({ const bool t104473 = true; set(k_47848, NM(404), Value(t104473), SITE(69995)); t104473; });
(void)({ const double t104474 = (-num(get(p_47846, NM(81), SITE(69996)))); set(k_47848, NM(85), Value(t104474), SITE(69997)); t104474; });
(void)({ const Value t104475 = k_47848; set(self, NM(2617), t104475, SITE(69998)); t104475; });
(void)({ const Value t104476 = S37_47845; ({ const Value t104477[] = {({ const Value t104478 = self; ({ const Value t104479[] = {S37_47845, k_47848}; invoke(t104478, NM(606), SITE(69999), t104479, uint32_t(2)); }); })}; invoke(t104476, NM(283), SITE(70000), t104477, uint32_t(1)); }); });
bool wide3_47849 = (({ Value t104480 = get(get(self, NM(2072), SITE(70001)), NM(169), SITE(70002)); (num(t104480) - num(get(get(self, NM(2072), SITE(70003)), NM(100), SITE(70004)))); }) > 12.5);

{ double i_47854 = 0.0; Value n3_47855 = (f7332(S37_47845) ? ({ const Value t104482 = S37_47845; ({ const Value t104483[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t104482, NM(887), SITE(70005), t104483, uint32_t(3)); }); }) : (wide3_47849 ? ({ const Value t104484 = S37_47845; ({ const Value t104485[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t104484, NM(887), SITE(70006), t104485, uint32_t(3)); }); }) : ({ const Value t104486 = S37_47845; ({ const Value t104487[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t104486, NM(887), SITE(70007), t104487, uint32_t(3)); }); })));
for (; less(Value(i_47854), n3_47855, 0); (i_47854 = (i_47854 + 1.0))) {
(void)({ const Value t104488 = S37_47845; ({ const Value t104489[] = {({ const Value t104490 = self; ({ const Value t104491[] = {S37_47845, Value(true), Value(i_47854)}; invoke(t104490, NM(878), SITE(70008), t104491, uint32_t(3)); }); })}; invoke(t104488, NM(283), SITE(70009), t104489, uint32_t(1)); }); });
} }
if (wide3_47849) {
(void)({ const Value t104492 = S37_47845; ({ const Value t104493[] = {({ const Value t104494 = self; ({ const Value t104495[] = {S37_47845}; invoke(t104494, NM(522), SITE(70010), t104495, uint32_t(1)); }); })}; invoke(t104492, NM(283), SITE(70011), t104493, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t104497 = S37_47845; ({ const Value t104498[] = {Value(({ Value t104501 = ({ const Value t104499 = S37_47845; ({ const Value t104500[] = {Value(40.0), Value(120.0)}; invoke(t104499, NM(86), SITE(70012), t104500, uint32_t(2)); }); }); (num(t104501) / std::sqrt(num(get(get(self, NM(839), SITE(70013)), NM(455), SITE(70014))))); }))}; invoke(t104497, NM(822), SITE(70015), t104498, uint32_t(1)); }); })});
if (truthy(({ const bool t104504 = (({ Value t104502 = f7333(S37_47845, k_47848); less(t104502, Value(f7331(wide3_47849, S37_47845)), 0); }) && !truthy(get(self, NM(2615), SITE(70016)))); !t104504 ? Value(t104504) : ({ const Value t104503 = get(self, NM(839), SITE(70017)); invoke(t104503, NM(1971), SITE(70018), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t104505 = S37_47845; ({ const Value t104506[] = {({ const Value t104507 = self; ({ const Value t104508[] = {S37_47845, Value(false)}; invoke(t104507, NM(878), SITE(70019), t104508, uint32_t(2)); }); })}; invoke(t104505, NM(283), SITE(70020), t104506, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w7330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 27761
static Sleeper g7417(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who4_48178 = c.fn->held_()[0]; const Value o_48180 = c.fn->held_()[1]; const Value list4_48179 = c.fn->held_()[2]; Value S37_48181 = c[0]; 
Value a2_48182 = ({ const Value t105751 = S37_48181; ({ const Value t105752[] = {(equal(Value(kindOf(who4_48178)), TX(96)) ? ({ const Value t105753[] = {S37_48181}; call(who4_48178, undefined, t105753, uint32_t(1)); }) : (truthy(({ const Value t105756 = global(NM(126), SITE(71149)); ({ const Value t105757[] = {who4_48178}; invoke(t105756, NM(1505), SITE(71150), t105757, uint32_t(1)); }); })) ? ({ const Value t105754 = S37_48181; ({ const Value t105755[] = {who4_48178}; invoke(t105754, NM(887), SITE(71148), t105755, uint32_t(1)); }); }) : who4_48178)), get(o_48180, NM(127), SITE(71151))}; invoke(t105751, NM(888), SITE(71152), t105752, uint32_t(2)); }); });
if (truthy(get(o_48180, NM(10), SITE(71153)))) {
(void)({ const Value t105760 = (equal(Value(kindOf(get(o_48180, NM(10), SITE(71156)))), TX(96)) ? ({ const Value t105758 = o_48180; ({ const Value t105759[] = {S37_48181}; invoke(t105758, NM(10), SITE(71154), t105759, uint32_t(1)); }); }) : get(o_48180, NM(10), SITE(71155))); set(a2_48182, NM(10), t105760, SITE(71157)); t105760; });
}
Value t_48183 = ({ const Value t105768 = get(o_48180, NM(895), SITE(71158)); !truthy(t105768) ? t105768 : ({ const Value t105761 = S37_48181; ({ const Value t105762[] = {element(get(o_48180, NM(895), SITE(71159)), 0.0), ({ Value t105764 = get(S37_48181, NM(0), SITE(71160)); add(t105764, ({ const Value t105763 = element(get(o_48180, NM(895), SITE(71161)), 1.0); !t105763.none() ? t105763 : Value(0.8); })); }), ({ Value t105766 = get(S37_48181, NM(74), SITE(71162)); add(t105766, ({ const Value t105765 = element(get(o_48180, NM(895), SITE(71163)), 2.0); !t105765.none() ? t105765 : Value((-0.05)); })); }), ({ const Value t105767 = element(get(o_48180, NM(895), SITE(71164)), 3.0); truthy(t105767) ? t105767 : Value(object()); })}; invoke(t105761, NM(895), SITE(71165), t105762, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t105769 = a2_48182; ({ const Value t105770[] = {get(S37_48181, NM(0), SITE(71166)), get(S37_48181, NM(74), SITE(71167)), get(o_48180, NM(886), SITE(71168))}; invoke(t105769, NM(886), SITE(71169), t105770, uint32_t(3)); }); })});
for (Walk t105771(list4_48179); t105771.next();) { const Value t105772 = listOf(t105771.now()); Value pose3_48184 = element(t105772, 0.0); Value p_48185 = element(t105772, 1.0); Value q2_48186 = element(t105772, 2.0); Value t105773 = element(t105772, 3.0); if (t105773.undef()) t105773 = Value(object()); Value m3_48187 = t105773;
{
if (truthy(({ const Value t105776 = get(m3_48187, NM(884), SITE(71170)); !truthy(t105776) ? t105776 : Value(!truthy(({ const Value t105774 = S37_48181; ({ const Value t105775[] = {get(m3_48187, NM(884), SITE(71171))}; invoke(t105774, NM(571), SITE(71172), t105775, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t105777 = m3_48187; needObject(t105777); Value snd_48188 = get(t105777, NM(870), SITE(71173)); Value t105778 = get(t105777, NM(871), SITE(71174)); if (t105778.undef()) t105778 = Value((-20.0)); Value dB_48189 = t105778; Value chance_48190 = get(t105777, NM(884), SITE(71175)); Value rest5_48191 = restOf(t105777, {NM(870), NM(871), NM(884)});
if (truthy(snd_48188)) {
(void)({ const Value t105779 = S37_48181; ({ const Value t105780[] = {snd_48188, dB_48189, a2_48182, Value(0.3)}; invoke(t105779, NM(870), SITE(71176), t105780, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t105781 = a2_48182; ({ const Value t105782[] = {pose3_48184, ({ const Value t105783 = S37_48181; ({ const Value t105784[] = {p_48185, q2_48186}; invoke(t105783, NM(86), SITE(71177), t105784, uint32_t(2)); }); }), ({ Obj* t105785 = object(2); copyInto(t105785, ((isIn(TX(6216), rest5_48191) || !truthy(get(o_48180, NM(10), SITE(71179)))) ? Value(object()) : made(SHAPE(92), {get(a2_48182, NM(10), SITE(71178))}))); copyInto(t105785, rest5_48191); Value{t105785}; })}; invoke(t105781, NM(890), SITE(71180), t105782, uint32_t(3)); }); })});
}
}
if (truthy(t_48183)) {
(void)({ const bool t105786 = true; set(t_48183, NM(896), Value(t105786), SITE(71181)); t105786; });
}
if (truthy(get(o_48180, NM(881), SITE(71182)))) {
(void)({ const Value t105787 = ({ 0.0; undefined; }); set(a2_48182, NM(10), t105787, SITE(71183)); t105787; });
}
(void)(co_await Each{({ const Value t105788 = a2_48182; ({ const Value t105789[] = {({ const Value t105790 = get(o_48180, NM(479), SITE(71184)); truthy(t105790) ? t105790 : Value(0.0); }), get(o_48180, NM(886), SITE(71185))}; invoke(t105788, NM(892), SITE(71186), t105789, uint32_t(2)); }); })});
co_return undefined;
}
Value w7417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 27867
static Sleeper g7432(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_48230 = c.fn->held_()[0]; Value S37_48231 = c[0]; 
Value a2_48232 = ({ const Value t106018 = S37_48231; ({ const Value t106019[] = {({ Obj* t106020 = object(2); copyInto(t106020, ({ const Value t106021 = S37_48231; ({ const Value t106022[] = {({ const Value t106023 = get(o_48230, NM(877), SITE(71351)); truthy(t106023) ? t106023 : TX(653); })}; invoke(t106021, NM(877), SITE(71352), t106022, uint32_t(1)); }); })); copyInto(t106020, get(o_48230, NM(351), SITE(71353))); Value{t106020}; }), TX(35)}; invoke(t106018, NM(888), SITE(71354), t106019, uint32_t(2)); }); });
(void)({ const Value t106024 = get(o_48230, NM(10), SITE(71355)); set(a2_48232, NM(10), t106024, SITE(71356)); t106024; });
bool st4_48233 = !equal(get(o_48230, NM(512), SITE(71357)), Value(false));
(void)(co_await Each{({ const Value t106025 = a2_48232; ({ const Value t106026[] = {get(S37_48231, NM(0), SITE(71358)), get(S37_48231, NM(74), SITE(71359))}; invoke(t106025, NM(886), SITE(71360), t106026, uint32_t(2)); }); })});
Value t_48234 = ({ const bool t106029 = st4_48233; !t106029 ? Value(t106029) : ({ const Value t106027 = S37_48231; ({ const Value t106028[] = {TX(1025), get(S37_48231, NM(0), SITE(71361)), add(get(S37_48231, NM(74), SITE(71362)), Value(0.05))}; invoke(t106027, NM(895), SITE(71363), t106028, uint32_t(3)); }); }); }); Value h4_48235 = ({ const Value t106030 = S37_48231; ({ const Value t106031[] = {({ const Value t106032 = get(o_48230, NM(204), SITE(71364)); truthy(t106032) ? t106032 : TX(729); }), add(get(S37_48231, NM(0), SITE(71365)), Value(0.8)), Value((num(get(S37_48231, NM(74), SITE(71366))) - 0.08)), made(SHAPE(1299), {Value(0.0)})}; invoke(t106030, NM(895), SITE(71367), t106031, uint32_t(4)); }); });
(void)({ const double t106033 = 1.0; set(a2_48232, NM(85), Value(t106033), SITE(71368)); t106033; });
(void)({ const Value t106035 = ({ const Value t106034 = get(o_48230, NM(84), SITE(71369)); set(a2_48232, NM(84), t106034, SITE(71370)); t106034; }); set(a2_48232, NM(433), t106035, SITE(71371)); t106035; });
Value off3_48236 = ({ const Value t106036 = S37_48231; ({ const Value t106037[] = {get(o_48230, NM(870), SITE(71372)), a2_48232, ({ const Value t106038 = get(o_48230, NM(871), SITE(71373)); truthy(t106038) ? t106038 : Value((-12.0)); })}; invoke(t106036, NM(905), SITE(71374), t106037, uint32_t(3)); }); }); Value more7_48237 = Value(array()); Value T4_48238 = ({ const Value t106039 = S37_48231; ({ const Value t106040[] = {({ const Value t106041 = get(o_48230, NM(127), SITE(71375)); truthy(t106041) ? t106041 : Value(45.0); }), ({ const Value t106042 = get(o_48230, NM(479), SITE(71376)); truthy(t106042) ? t106042 : Value(95.0); })}; invoke(t106039, NM(86), SITE(71377), t106040, uint32_t(2)); }); }); Value t0_48239 = get(S37_48231, NM(93), SITE(71378));
double n3_48240 = 0.0;
while (less(Value((num(get(S37_48231, NM(93), SITE(71379))) - num(t0_48239))), T4_48238, 0)) {
{
(void)(co_await Each{({ const Value t106043 = S37_48231; ({ const Value t106044[] = {({ const Value t106045 = S37_48231; ({ const Value t106046[] = {Value(3.0), Value(9.0)}; invoke(t106045, NM(86), SITE(71380), t106046, uint32_t(2)); }); })}; invoke(t106043, NM(822), SITE(71381), t106044, uint32_t(1)); }); })});
if (truthy(({ const bool t106051 = less(lengthOf(({ const Value t106047 = more7_48237; ({ const Value t106048[] = {Value(function(w7433, "", 1, {}, 2))}; invoke(t106047, NM(4), SITE(71382), t106048, uint32_t(1)); }); }), SITE(71383)), Value(3.0), 0); !t106051 ? Value(t106051) : ({ const Value t106049 = S37_48231; ({ const Value t106050[] = {Value(0.75)}; invoke(t106049, NM(571), SITE(71384), t106050, uint32_t(1)); }); }); }))) {
{
double i_48242 = (n3_48240 = (n3_48240 + 1.0));
(void)({ const Value t106052 = more7_48237; ({ const Value t106053[] = {({ const Value t106054 = S37_48231; ({ const Value t106055[] = {({ const Value t106056 = Value(function(w7434, "", 0, {S37_48231, Value(i_48242), o_48230, h4_48235}, 0)); call(t106056, undefined, nullptr, uint32_t(0)); })}; invoke(t106054, NM(283), SITE(71385), t106055, uint32_t(1)); }); })}; invoke(t106052, NM(5), SITE(71386), t106053, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_48236, undefined, nullptr, uint32_t(0));
(void)({ const double t106057 = 0.0; set(a2_48232, NM(433), Value(t106057), SITE(71387)); t106057; });
(void)({ const Value t106058 = TX(48); set(a2_48232, NM(84), t106058, SITE(71388)); t106058; });
if (truthy(({ const Value t106059 = more7_48237; ({ const Value t106060[] = {Value(function(w7435, "", 1, {}, 2))}; invoke(t106059, NM(8), SITE(71389), t106060, uint32_t(1)); }); }))) {
(void)({ const Value t106061 = S37_48231; ({ const Value t106062[] = {TX(946), Value((-16.0)), a2_48232}; invoke(t106061, NM(870), SITE(71390), t106062, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t106063 = a2_48232; ({ const Value t106064[] = {TX(889), Value(2.4)}; invoke(t106063, NM(890), SITE(71391), t106064, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106065 = S37_48231; ({ const Value t106066[] = {Value(function(w7436, "", 0, {more7_48237}, 2)), Value(45.0)}; invoke(t106065, NM(903), SITE(71392), t106066, uint32_t(2)); }); })});
(void)({ const bool t106067 = true; set(h4_48235, NM(896), Value(t106067), SITE(71393)); t106067; });
if (truthy(t_48234)) {
(void)({ const bool t106068 = true; set(t_48234, NM(896), Value(t106068), SITE(71394)); t106068; });
}
(void)(co_await Each{({ const Value t106069 = a2_48232; ({ const Value t106070[] = {TX(769), Value(1.4)}; invoke(t106069, NM(890), SITE(71395), t106070, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106071 = a2_48232; invoke(t106071, NM(892), SITE(71396), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32597
Value w7536(const Call& c) { (void)c;   const Value S37_48523 = c.fn->held_()[0]; const Value n3_48527 = c.fn->held_()[1]; const bool walks_48526 = truthy(c.fn->held_()[2]);  Value b_48535 = c[0]; Value i_48536 = c[1]; 
return ({ const Value t107919 = Value(function(w7537, "", 0, {S37_48523, i_48536, n3_48527, Value(walks_48526), b_48535}, 0)); call(t107919, undefined, nullptr, uint32_t(0)); });
}
// function 32863
static Sleeper g7569(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48612 = c[0]; 
(void)({ const Value t108448 = S37_48612; ({ const Value t108449[] = {TX(920), get(S37_48612, NM(0), SITE(73080)), add(get(S37_48612, NM(74), SITE(73081)), Value(0.05)), made(SHAPE(177), {TX(6242)})}; invoke(t108448, NM(895), SITE(73082), t108449, uint32_t(4)); }); });
Value a2_48613 = ({ const Value t108450 = S37_48612; ({ const Value t108451[] = {TX(665), TX(35)}; invoke(t108450, NM(888), SITE(73083), t108451, uint32_t(2)); }); }); Value b_48614 = ({ const Value t108452 = S37_48612; ({ const Value t108453[] = {TX(665), TX(35)}; invoke(t108452, NM(888), SITE(73084), t108453, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t108454 = S37_48612; ({ const Value t108455[] = {({ const Value t108456 = a2_48613; ({ const Value t108457[] = {Value((num(get(S37_48612, NM(0), SITE(73085))) - 0.7)), get(S37_48612, NM(74), SITE(73086))}; invoke(t108456, NM(886), SITE(73087), t108457, uint32_t(2)); }); }), ({ const Value t108458 = b_48614; ({ const Value t108459[] = {add(get(S37_48612, NM(0), SITE(73088)), Value(0.9)), get(S37_48612, NM(74), SITE(73089))}; invoke(t108458, NM(886), SITE(73090), t108459, uint32_t(2)); }); })}; invoke(t108454, NM(232), SITE(73091), t108455, uint32_t(2)); }); })});
(void)({ const Value t108461 = ({ const Value t108460 = TX(1199); set(b_48614, NM(433), t108460, SITE(73092)); t108460; }); set(a2_48613, NM(433), t108461, SITE(73093)); t108461; });
(void)({ const double t108462 = (-1.0); set(b_48614, NM(85), Value(t108462), SITE(73094)); t108462; });
(void)(co_await Each{({ const Value t108463 = S37_48612; ({ const Value t108464[] = {({ const Value t108465 = a2_48613; ({ const Value t108466[] = {TX(1199), ({ const Value t108467 = S37_48612; ({ const Value t108468[] = {Value(20.0), Value(45.0)}; invoke(t108467, NM(86), SITE(73095), t108468, uint32_t(2)); }); })}; invoke(t108465, NM(890), SITE(73096), t108466, uint32_t(2)); }); }), ({ const Value t108469 = b_48614; ({ const Value t108470[] = {TX(1199), Value(20.0)}; invoke(t108469, NM(890), SITE(73097), t108470, uint32_t(2)); }); })}; invoke(t108463, NM(232), SITE(73098), t108464, uint32_t(2)); }); })});
(void)({ const double t108471 = 0.0; set(a2_48613, NM(433), Value(t108471), SITE(73099)); t108471; });
(void)(co_await Each{({ const Value t108472 = a2_48613; ({ const Value t108473[] = {TX(1130), Value(1.4)}; invoke(t108472, NM(890), SITE(73100), t108473, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108474 = a2_48613; ({ const Value t108475[] = {TX(452), Value(3.0)}; invoke(t108474, NM(890), SITE(73101), t108475, uint32_t(2)); }); })});
(void)({ const double t108476 = 0.0; set(b_48614, NM(433), Value(t108476), SITE(73102)); t108476; });
(void)(co_await Each{({ const Value t108477 = S37_48612; ({ const Value t108478[] = {({ const Value t108479 = a2_48613; ({ const Value t108480[] = {Value(1.0)}; invoke(t108479, NM(892), SITE(73103), t108480, uint32_t(1)); }); }), ({ const Value t108481 = b_48614; ({ const Value t108482[] = {Value(1.0)}; invoke(t108481, NM(892), SITE(73104), t108482, uint32_t(1)); }); })}; invoke(t108477, NM(232), SITE(73105), t108478, uint32_t(2)); }); })});
co_return undefined;
}
Value w7569(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7569(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// view 33874
Value w7604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(839), SITE(73496)), NM(288), SITE(73497));
}
// who 33894
Value w7610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t108941 = c[0]; if (t108941.undef()) t108941 = TX(665); Value kind3_48771 = t108941; Value t108942 = c[1]; if (t108942.undef()) t108942 = Value(object()); Value o_48772 = t108942; 
Value N8_48773 = get(self, NM(907), SITE(73509)); Value P14_48774 = ({ Obj* t108943 = object(2); copyInto(t108943, G.CLOTH_982); copyInto(t108943, get(get(get(get(self, NM(839), SITE(73510)), NM(32), SITE(73511)), NM(62), SITE(73512)), NM(101), SITE(73513))); Value{t108943}; }); Value L2_48775 = get(N8_48773, NM(62), SITE(73514)); Value q2_48776 = Value(function(w7611, "q2", 1, {self}, 2)); bool warm14_48777 = less(get(N8_48773, NM(70), SITE(73515)), Value(21.0), 1); bool cold3_48778 = less(get(N8_48773, NM(70), SITE(73516)), Value(8.0), 0);
if (equal(kind3_48771, TX(665))) {
(void)(kind3_48771 = ({ const Value t108944 = self; ({ const Value t108945[] = {TX(653), TX(653), TX(867), TX(867), TX(16), TX(652), TX(699)}; invoke(t108944, NM(887), SITE(73517), t108945, uint32_t(7)); }); }));
}
Value she_48779 = ({ const Value t108949 = ({ const Value t108948 = ({ const Value t108946 = regex(TX(6243), ""); ({ const Value t108947[] = {kind3_48771}; invoke(t108946, NM(186), SITE(73518), t108947, uint32_t(1)); }); }); !truthy(t108948) ? t108948 : Value(!equal(kind3_48771, TX(660))); }); !truthy(t108949) ? t108949 : Value(!equal(kind3_48771, TX(740))); }); Value old2_48780 = ({ const Value t108950 = kind3_48771; ({ const Value t108951[] = {TX(16)}; invoke(t108950, NM(325), SITE(73519), t108951, uint32_t(1)); }); }); bool kid3_48781 = ((equal(kind3_48771, TX(925)) || equal(kind3_48771, TX(702))) || equal(kind3_48771, TX(1102)));
Value a2_48782 = made(SHAPE(1308), {({ const Value t108952[] = {(truthy(({ const bool t108957 = kid3_48781; t108957 ? Value(t108957) : ({ const bool t108956 = equal(L2_48775, TX(10)); !t108956 ? Value(t108956) : ({ const Value t108954 = self; ({ const Value t108955[] = {Value(0.5)}; invoke(t108954, NM(571), SITE(73522), t108955, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_983 : ({ const Value t108953 = get(P14_48774, NM(109), SITE(73520)); truthy(t108953) ? t108953 : get(G.CLOTH_982, NM(109), SITE(73521)); }))}; call(q2_48776, undefined, t108952, uint32_t(1)); }), ({ const Value t108958[] = {({ const Value t108959 = get(P14_48774, NM(103), SITE(73523)); truthy(t108959) ? t108959 : get(G.CLOTH_982, NM(103), SITE(73524)); })}; call(q2_48776, undefined, t108958, uint32_t(1)); }), (truthy(old2_48780) ? ({ const Value t108960 = self; ({ const Value t108961[] = {TX(50), TX(6244), TX(6245)}; invoke(t108960, NM(887), SITE(73525), t108961, uint32_t(3)); }); }) : ({ const Value t108962[] = {({ const Value t108963 = get(P14_48774, NM(104), SITE(73526)); truthy(t108963) ? t108963 : get(G.CLOTH_982, NM(104), SITE(73527)); })}; call(q2_48776, undefined, t108962, uint32_t(1)); })), ({ const Value t108964[] = {({ const Value t108965 = get(P14_48774, NM(105), SITE(73528)); truthy(t108965) ? t108965 : get(G.CLOTH_982, NM(105), SITE(73529)); })}; call(q2_48776, undefined, t108964, uint32_t(1)); }), ({ const Value t108966 = self; ({ const Value t108967[] = {TX(51), TX(52), TX(53)}; invoke(t108966, NM(887), SITE(73530), t108967, uint32_t(3)); }); })});
if ((warm14_48777 && !truthy(old2_48780))) {
{
(void)({ const double t108968 = 1.0; set(a2_48782, NM(112), Value(t108968), SITE(73531)); t108968; });
if (truthy(({ const Value t108969 = self; ({ const Value t108970[] = {Value((equal(L2_48775, TX(10)) ? 0.75 : ((equal(L2_48775, TX(12)) || equal(L2_48775, TX(19))) ? 0.45 : 0.3)))}; invoke(t108969, NM(571), SITE(73532), t108970, uint32_t(1)); }); }))) {
(void)({ const double t108971 = 1.0; set(a2_48782, NM(113), Value(t108971), SITE(73533)); t108971; });
}
}
}
if (cold3_48778) {
{
if (truthy(({ const Value t108972 = self; ({ const Value t108973[] = {Value(0.6)}; invoke(t108972, NM(571), SITE(73534), t108973, uint32_t(1)); }); }))) {
{
(void)({ const double t108974 = 3.0; set(a2_48782, NM(115), Value(t108974), SITE(73535)); t108974; });
(void)({ const Value t108976 = ({ const Value t108975[] = {G.BRIGHT2_983}; call(q2_48776, undefined, t108975, uint32_t(1)); }); set(a2_48782, NM(116), t108976, SITE(73536)); t108976; });
}
}
(void)({ const double t108977 = 0.25; set(a2_48782, NM(114), Value(t108977), SITE(73537)); t108977; });
}
}
if (truthy(she_48779)) {
{
(void)({ const double t108980 = 1.0; put(a2_48782, ({ const Value t108978 = self; ({ const Value t108979[] = {TX(54), TX(142), TX(56), TX(54)}; invoke(t108978, NM(887), SITE(73538), t108979, uint32_t(4)); }); }), Value(t108980)); t108980; });
if (truthy(({ const Value t108981 = self; ({ const Value t108982[] = {Value((equal(L2_48775, TX(57)) ? 0.7 : 0.35))}; invoke(t108981, NM(571), SITE(73539), t108982, uint32_t(1)); }); }))) {
{
(void)({ const Value t108985 = ({ const Value t108983 = self; ({ const Value t108984[] = {Value(0.55), Value(1.05)}; invoke(t108983, NM(86), SITE(73540), t108984, uint32_t(2)); }); }); set(a2_48782, NM(110), t108985, SITE(73541)); t108985; });
(void)({ const double t108986 = 0.0; set(a2_48782, NM(113), Value(t108986), SITE(73542)); t108986; });
(void)({ const Value t108989 = ({ const Value t108987[] = {((equal(L2_48775, TX(57)) || warm14_48777) ? G.BRIGHT2_983 : ({ const Value t108988 = get(P14_48774, NM(103), SITE(73543)); truthy(t108988) ? t108988 : get(G.CLOTH_982, NM(103), SITE(73544)); }))}; call(q2_48776, undefined, t108987, uint32_t(1)); }); set(a2_48782, NM(103), t108989, SITE(73545)); t108989; });
}
}
}
} else {
{
if (truthy(({ const Value t108993 = ({ const Value t108992 = ({ const Value t108990 = self; ({ const Value t108991[] = {Value(0.22)}; invoke(t108990, NM(571), SITE(73546), t108991, uint32_t(1)); }); }); !truthy(t108992) ? t108992 : Value(!kid3_48781); }); !truthy(t108993) ? t108993 : Value(!equal(kind3_48771, TX(699))); }))) {
(void)({ const double t108994 = 1.0; set(a2_48782, NM(111), Value(t108994), SITE(73547)); t108994; });
}
if (truthy(({ const Value t108997 = ({ const Value t108995 = self; ({ const Value t108996[] = {Value((truthy(old2_48780) ? 0.5 : 0.12))}; invoke(t108995, NM(571), SITE(73548), t108996, uint32_t(1)); }); }); !truthy(t108997) ? t108997 : Value(!kid3_48781); }))) {
(void)({ const double t108998 = 1.0; set(a2_48782, NM(630), Value(t108998), SITE(73549)); t108998; });
}
if (truthy(({ const Value t109001 = ({ const Value t108999 = self; ({ const Value t109000[] = {Value(0.18)}; invoke(t108999, NM(571), SITE(73550), t109000, uint32_t(1)); }); }); !truthy(t109001) ? t109001 : Value(!kid3_48781); }))) {
(void)({ const Value t109004 = ({ const Value t109002 = self; ({ const Value t109003[] = {Value(0.4), Value(1.0)}; invoke(t109002, NM(86), SITE(73551), t109003, uint32_t(2)); }); }); set(a2_48782, NM(114), t109004, SITE(73552)); t109004; });
}
}
}
if (kid3_48781) {
(void)({ const Value t109007 = (equal(kind3_48771, TX(1102)) ? Value(0.5) : ({ const Value t109005 = self; ({ const Value t109006[] = {Value(0.6), Value(0.76)}; invoke(t109005, NM(86), SITE(73553), t109006, uint32_t(2)); }); })); set(a2_48782, NM(107), t109007, SITE(73554)); t109007; });
} else {
if (equal(kind3_48771, TX(699))) {
(void)({ const double t109008 = 0.93; set(a2_48782, NM(107), Value(t109008), SITE(73555)); t109008; });
} else {
(void)({ const double t109012 = ({ double t109011 = (truthy(she_48779) ? 0.94 : 1.0); (t109011 * num(({ const Value t109009 = self; ({ const Value t109010[] = {Value(0.96), Value(1.05)}; invoke(t109009, NM(86), SITE(73556), t109010, uint32_t(2)); }); }))); }); set(a2_48782, NM(107), Value(t109012), SITE(73557)); t109012; });
}
}
if (truthy(old2_48780)) {
{
(void)({ const double t109013 = 0.8; set(a2_48782, NM(498), Value(t109013), SITE(73558)); t109013; });
if (truthy(({ const Value t109014 = self; ({ const Value t109015[] = {Value(0.35)}; invoke(t109014, NM(571), SITE(73559), t109015, uint32_t(1)); }); }))) {
(void)({ const Value t109016 = TX(6206); set(a2_48782, NM(10), t109016, SITE(73560)); t109016; });
}
}
}
if (truthy(({ const bool t109019 = !truthy(get(a2_48782, NM(115), SITE(73561))); !t109019 ? Value(t109019) : ({ const Value t109017 = self; ({ const Value t109018[] = {Value((warm14_48777 ? 0.3 : 0.14))}; invoke(t109017, NM(571), SITE(73562), t109018, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t109029 = (truthy(({ const bool t109028 = equal(L2_48775, TX(11)); !t109028 ? Value(t109028) : ({ const Value t109026 = self; ({ const Value t109027[] = {Value(0.5)}; invoke(t109026, NM(571), SITE(73565), t109027, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t109025 = equal(L2_48775, TX(58)); !t109025 ? Value(t109025) : ({ const Value t109023 = self; ({ const Value t109024[] = {Value(0.5)}; invoke(t109023, NM(571), SITE(73564), t109024, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t109022 = equal(L2_48775, TX(57)); !t109022 ? Value(t109022) : she_48779; })) ? Value(8.0) : ({ const Value t109020 = self; ({ const Value t109021[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t109020, NM(887), SITE(73563), t109021, uint32_t(3)); }); })))); set(a2_48782, NM(115), t109029, SITE(73566)); t109029; });
(void)({ const Value t109033 = (equal(get(a2_48782, NM(115), SITE(73569)), Value(6.0)) ? TX(59) : (equal(get(a2_48782, NM(115), SITE(73568)), Value(5.0)) ? ({ const Value t109030 = self; ({ const Value t109031[] = {TX(998), TX(6246), TX(413)}; invoke(t109030, NM(887), SITE(73567), t109031, uint32_t(3)); }); }) : ({ const Value t109032[] = {G.BRIGHT2_983}; call(q2_48776, undefined, t109032, uint32_t(1)); }))); set(a2_48782, NM(116), t109033, SITE(73570)); t109033; });
}
}
if (truthy(({ const bool t109036 = (less(get(N8_48773, NM(70), SITE(73571)), Value(17.0), 1) && !truthy(get(N8_48773, NM(179), SITE(73572)))); !t109036 ? Value(t109036) : ({ const Value t109034 = self; ({ const Value t109035[] = {Value(((equal(L2_48775, TX(10)) || equal(L2_48775, TX(11))) ? 0.4 : 0.12))}; invoke(t109034, NM(571), SITE(73573), t109035, uint32_t(1)); }); }); }))) {
(void)({ const double t109037 = 1.0; set(a2_48782, NM(631), Value(t109037), SITE(73574)); t109037; });
}
Value J4_48783 = ({ Value t109058 = made(SHAPE(1309), {made(SHAPE(1310), {TX(1314), Value(4.0), TX(2047), Value(1.0), ({ const Value t109038 = self; ({ const Value t109039[] = {Value(0.0), Value(0.5)}; invoke(t109038, NM(887), SITE(73575), t109039, uint32_t(2)); }); })}), made(SHAPE(1311), {TX(6247), Value(1.0), TX(6248), (truthy(({ const Value t109040 = self; ({ const Value t109041[] = {Value(0.4)}; invoke(t109040, NM(571), SITE(73576), t109041, uint32_t(1)); }); })) ? TX(1211) : Value(0.0)), Value(1.0)}), made(SHAPE(1312), {TX(68), TX(68), Value(8.0), TX(6249)}), made(SHAPE(1313), {TX(62), TX(62), Value(1.0), TX(6250), Value(1.02)}), made(SHAPE(1314), {({ const Value t109042 = self; ({ const Value t109043[] = {Value(0.5), Value(1.0)}; invoke(t109042, NM(86), SITE(73577), t109043, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t109044 = self; ({ const Value t109045[] = {Value(0.4)}; invoke(t109044, NM(571), SITE(73578), t109045, uint32_t(1)); }); })) ? TX(6251) : Value(0.0)), Value((truthy(({ const Value t109046 = self; ({ const Value t109047[] = {Value(0.6)}; invoke(t109046, NM(571), SITE(73579), t109047, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1315), {TX(548), TX(6252), ({ const Value t109048 = self; ({ const Value t109049[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t109048, NM(887), SITE(73580), t109049, uint32_t(3)); }); }), ({ const Value t109050 = self; ({ const Value t109051[] = {Value(0.0), Value(0.6)}; invoke(t109050, NM(887), SITE(73581), t109051, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t109052 = self; ({ const Value t109053[] = {Value(0.3)}; invoke(t109052, NM(571), SITE(73582), t109053, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1316), {TX(2239), TX(2239), TX(692), Value(0.0), Value(0.0), TX(4801)}), made(SHAPE(1317), {Value(5.0), ({ const Value t109054 = self; ({ const Value t109055[] = {TX(998), TX(6246)}; invoke(t109054, NM(887), SITE(73583), t109055, uint32_t(2)); }); }), TX(72), TX(6228), TX(391), Value(0.0), Value(1.03)}), made(SHAPE(1318), {Value(1.0), TX(1124), TX(6253), Value(0.0), Value(0.0), Value(0.0), ({ const Value t109056 = self; ({ const Value t109057[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t109056, NM(887), SITE(73584), t109057, uint32_t(3)); }); })})}); element(t109058, kind3_48771); });
return ({ Obj* t109059 = object(5); t109059->put(NM(9), kind3_48771); t109059->put(NM(108), she_48779); copyInto(t109059, a2_48782); copyInto(t109059, J4_48783); copyInto(t109059, o_48772); Value{t109059}; });
}
// q2 33895
Value w7611(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_48784 = c[0]; 
return element(l_48784, double(i32(({ Value t109061 = ({ const Value t109060 = self; invoke(t109060, NM(97), SITE(73585), nullptr, uint32_t(0)); }); (num(t109061) * num(lengthOf(l_48784, SITE(73586)))); })) | i32(0.0)));
}
// car 34020
static Sleeper g7627(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t109165 = c[0]; if (t109165.undef()) t109165 = Value(object()); Value o_48834 = t109165; 
Value g_48835 = ({ const Value t109166 = get(get(self, NM(839), SITE(73678)), NM(1370), SITE(73679)); ({ const Value t109167[] = {({ Obj* t109168 = object(3); t109168->put(NM(474), Value(true)); t109168->put(NM(493), TX(1089)); copyInto(t109168, o_48834); Value{t109168}; })}; invoke(t109166, NM(2621), SITE(73680), t109167, uint32_t(1)); }); });
if (!truthy(g_48835)) {
co_return null;
}
(void)({ const Value t109169 = get(self, NM(1363), SITE(73681)); ({ const Value t109170[] = {g_48835}; invoke(t109169, NM(5), SITE(73682), t109170, uint32_t(1)); }); });
(void)({ const Value t109171 = self; set(g_48835, NM(2108), t109171, SITE(73683)); t109171; });
(void)(co_await Each{({ const Value t109172 = self; ({ const Value t109173[] = {Value(function(w7628, "", 0, {g_48835}, 2)), Value(75.0)}; invoke(t109172, NM(903), SITE(73684), t109173, uint32_t(2)); }); })});
if (less(get(g_48835, NM(93), SITE(73685)), Value(0.0), 0)) {
{
(void)({ const bool t109174 = false; set(g_48835, NM(474), Value(t109174), SITE(73686)); t109174; });
co_return null;
}
}
(void)(co_await Each{({ const Value t109175 = self; ({ const Value t109176[] = {Value(0.8)}; invoke(t109175, NM(822), SITE(73687), t109176, uint32_t(1)); }); })});
co_return ({ const Value t109177 = self; ({ const Value t109178[] = {g_48835}; invoke(t109177, NM(2642), SITE(73688), t109178, uint32_t(1)); }); });
}
Value w7627(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7627(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34025
Value w7628(const Call& c) { (void)c;   const Value g_48835 = c.fn->held_()[0];   
return Value(less(get(g_48835, NM(93), SITE(73689)), Value(0.0), 3));
}
// function 34640
Value w7743(const Call& c) { (void)c;     Value v_49183 = c[0]; 
return ({ const Value t110197 = ({ const Value t110195 = Value(Jround((num(v_49183) * 0.62))); ({ const Value t110196[] = {Value(16.0)}; invoke(t110195, NM(954), SITE(74653), t110196, uint32_t(1)); }); }); ({ const Value t110198[] = {Value(2.0), TX(33)}; invoke(t110197, NM(955), SITE(74654), t110198, uint32_t(2)); }); });
}
// parasol 34835
Value w7774(const Call& c) { Globals& G = *now_; (void)c;     Value K_49398 = c[0]; Value a2_49399 = c[1]; Value x_49400 = c[2]; Value y_49401 = c[3]; Value m3_49402 = c[4]; Value t_49403 = c[5]; Value line8_49404 = c[6]; 
Value P14_49405 = ({ const Value t110472[] = {K_49398, a2_49399, x_49400, y_49401, m3_49402, line8_49404}; call(G.pen2_997, undefined, t110472, uint32_t(6)); });
(void)({ const Value t110473 = P14_49405; ({ const Value t110474[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t110475[] = {TX(6298)}; call(t_49403, undefined, t110475, uint32_t(1)); })}; invoke(t110473, NM(195), SITE(74781), t110474, uint32_t(2)); }); });
(void)({ const Value t110476 = P14_49405; ({ const Value t110477[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t110478[] = {({ const Value t110479 = get(a2_49399, NM(121), SITE(74782)); truthy(t110479) ? t110479 : TX(819); })}; call(t_49403, undefined, t110478, uint32_t(1)); })}; invoke(t110476, NM(242), SITE(74783), t110477, uint32_t(2)); }); });
return undefined;
}
// begin 36309
Value w7854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49922 = c[0]; 
Value w_49923 = get(self, NM(32), SITE(75607)); Value e_49925 = made(SHAPE(1350), {get(self, NM(179), SITE(75608)), ({ const Value t111677 = get(self, NM(91), SITE(75609)); truthy(t111677) ? t111677 : made(SHAPE(1351), {Value(0.0)}); }), get(self, NM(301), SITE(75610))}); Value l_49926 = ({ const Value t111679 = ({ Value t111678 = get(get(w_49923, NM(62), SITE(75611)), NM(2545), SITE(75612)); element(t111678, get(p_49922, NM(348), SITE(75613))); }); ({ const Value t111680[] = {Value(function(w7856, "", 1, {e_49925}, 2))}; invoke(t111679, NM(4), SITE(75614), t111680, uint32_t(1)); }); }); Value sum5_49927 = ({ const Value t111681 = l_49926; ({ const Value t111682[] = {Value(function(w7857, "", 2, {}, 2)), Value(0.0)}; invoke(t111681, NM(473), SITE(75615), t111682, uint32_t(2)); }); });
if (!truthy(sum5_49927)) {
return null;
}
double r_49928 = (num(f7855(0.0, MISSING, w_49923, p_49922)) * num(sum5_49927)); Value k_49929 = element(({ const Value t111683 = l_49926; ({ const Value t111684[] = {Value((-1.0))}; invoke(t111683, NM(6), SITE(75616), t111684, uint32_t(1)); }); }), 0.0);
for (Walk t111685(l_49926); t111685.next();) { Value q2_49940 = t111685.now();
if (((r_49928 = ({ double t111686 = r_49928; (t111686 - num(element(q2_49940, 1.0))); })) < 0.0)) {
{
(void)(k_49929 = element(q2_49940, 0.0));
break;
}
}
}
Value K_49930 = ({ const Value t111688 = ({ Value t111687 = G.KIND6_1028; element(t111687, k_49929); }); truthy(t111688) ? t111688 : get(G.KIND6_1028, NM(2653), SITE(75617)); }); double n3_49931 = double(i32(num(({ Value t111691 = element(get(K_49930, NM(86), SITE(75618)), 0.0); add(t111691, Value(({ Value t111690 = f7855(1.0, MISSING, w_49923, p_49922); (num(t111690) * (({ Value t111689 = element(get(K_49930, NM(86), SITE(75619)), 1.0); (num(t111689) - num(element(get(K_49930, NM(86), SITE(75620)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from3_49932 = (less(f7855(2.0, MISSING, w_49923, p_49922), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_49933 = ({ Obj* t111692 = object(9); copyInto(t111692, p_49922); t111692->put(NM(107), k_49929); t111692->put(NM(956), K_49930); t111692->put(NM(86), Value(n3_49931)); t111692->put(NM(127), Value(from3_49932)); t111692->put(NM(93), Value(0.0)); t111692->put(NM(2457), Value(0.0)); t111692->put(NM(1949), Value(false)); t111692->put(NM(156), Value(array())); Value{t111692}; }); double wide3_49934 = Jmin(20.0, (n3_49931 * num(get(K_49930, NM(267), SITE(75621)))));
(void)({ const double t111693 = ((wide3_49934 / 2.0) + 2.0); set(g_49933, NM(314), Value(t111693), SITE(75622)); t111693; });
{ double j_49941 = 0.0;
for (; (j_49941 < n3_49931); (j_49941 = (j_49941 + 1.0))) {
{
Value small9_49942 = ({ const Value t111696 = ({ const Value t111695 = get(K_49930, NM(803), SITE(75623)); !truthy(t111695) ? t111695 : Value((n3_49931 > 2.0)); }); !truthy(t111696) ? t111696 : Value(((j_49941 == 1.0) || (j_49941 == 4.0))); }); double z0_49943 = ((from3_49932 > 0.0) ? (39.5 + (5.0 * num(f7855(3.0, j_49941, w_49923, p_49922)))) : (26.0 - (1.6 * num(f7855(3.0, j_49941, w_49923, p_49922))))); double post2_49944 = ((Jmod(j_49941, 5.0) == 4.0) ? z0_49943 : (28.6 + (6.6 * Jmod(num(({ double t111697 = (j_49941 * 0.618); add(Value(t111697), f7855(4.0, MISSING, w_49923, p_49922)); })), 1.0)))); double out7_49945 = (41.5 + (6.0 * num(f7855(5.0, j_49941, w_49923, p_49922)))); Value base9_49946 = (truthy(small9_49942) ? get(K_49930, NM(803), SITE(75624)) : k_49929);
(void)({ const Value t111698 = get(g_49933, NM(156), SITE(75625)); ({ const Value t111699[] = {made(SHAPE(1352), {Value(j_49941), base9_49946, ({ Value t111702 = ({ Value t111700 = get(p_49922, NM(81), SITE(75626)); add(t111700, Value(((((j_49941 + 0.5) / n3_49931) - 0.5) * wide3_49934))); }); add(t111702, Value((({ double t111701 = (num(f7855(6.0, j_49941, w_49923, p_49922)) - 0.5); (t111701 * num(get(K_49930, NM(267), SITE(75627)))); }) * 0.6))); }), Value(z0_49943), Value(post2_49944), Value(out7_49945), Value((less(f7855(7.0, j_49941, w_49923, p_49922), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f7855(8.0, j_49941, w_49923, p_49922)))), Value((1.0 + (5.5 * num(f7855(9.0, j_49941, w_49923, p_49922))))), Value(({ double t111704 = ({ double t111703 = (3.0 + ((11.0 * j_49941) / n3_49931)); (t111703 + (2.0 * num(f7855(10.0, j_49941, w_49923, p_49922)))); }); (t111704 * num(get(K_49930, NM(726), SITE(75628)))); })), f7855(11.0, j_49941, w_49923, p_49922), Value((0.92 + (0.14 * num(f7855(12.0, j_49941, w_49923, p_49922))))), f7855(13.0, MISSING, w_49923, p_49922), Value(0.0), TX(6169), Value(0.0)})}; invoke(t111698, NM(5), SITE(75629), t111699, uint32_t(1)); }); });
}
} }
if (truthy(get(K_49930, NM(606), SITE(75630)))) {
(void)({ const Value t111706 = made(SHAPE(1353), {Value((({ Value t111705 = get(p_49922, NM(81), SITE(75631)); (num(t111705) - num(get(g_49933, NM(314), SITE(75632)))); }) - 0.5)), Value(((from3_49932 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_49922, NM(86), SITE(75633))}); set(g_49933, NM(1621), t111706, SITE(75634)); t111706; });
}
return g_49933;
}
// function 38098
Value w7926(const Call& c) { (void)c;     Value q2_50281 = c[0]; 
return ({ const Value t112357 = q2_50281; invoke(t112357, NM(1025), SITE(76096), nullptr, uint32_t(0)); });
}
// bears 42827
Value w7984(const Call& c) { (void)c;     Value R3_50465 = c[0]; 
return (truthy(get(R3_50465, NM(1380), SITE(76332))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R3_50465, NM(453), SITE(76331))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R3_50465, NM(1395), SITE(76330))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R3_50465, NM(1379), SITE(76329))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// function 43092
Value w7997(const Call& c) { (void)c;   const Value f3_50562 = c.fn->held_()[0]; const Value dz_50563 = c.fn->held_()[1]; const Value PX_50559 = c.fn->held_()[2]; const Value PY_50560 = c.fn->held_()[3]; const Value H5_50570 = c.fn->held_()[4]; const Value box10_50557 = c.fn->held_()[5]; const Value right_50558 = c.fn->held_()[6]; const Value c2_50567 = c.fn->held_()[7]; const Value css11_50564 = c.fn->held_()[8]; const Value mixc12_50565 = c.fn->held_()[9]; const Value K_50556 = c.fn->held_()[10]; const Value L2_50566 = c.fn->held_()[11]; const Value WHITE30_50568 = c.fn->held_()[12]; const Value BLACK22_50569 = c.fn->held_()[13];  const Value t112984 = listOf(c[0]); Value k_50574 = element(t112984, 0.0); Value l_50575 = element(t112984, 1.0); 
return listed({Value(((num(k_50574) * 1.2) - 0.3)), Value(function(w7998, "", 0, {l_50575, f3_50562, dz_50563, PX_50559, PY_50560, H5_50570, box10_50557, right_50558, c2_50567, css11_50564, mixc12_50565, K_50556, L2_50566, WHITE30_50568, BLACK22_50569}, 2))});
}
// pick3 43147
Value w7999(const Call& c) { Globals& G = *now_; (void)c;     Value l_50585 = c[0]; Value u_50586 = c[1]; 
return element(l_50585, ({ const Value t113015[] = {Value((num(lengthOf(l_50585, SITE(76558))) - 1.0)), Value(double(i32((num(u_50586) * num(lengthOf(l_50585, SITE(76559))))) | i32(0.0)))}; call(G.min9_1151, undefined, t113015, uint32_t(2)); }));
}
// function 44710
Value w8154(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51546 = c.fn->held_()[0]; const Value s1_51547 = c.fn->held_()[1]; const Value ph_51540 = c.fn->held_()[2]; const double ca_51543 = num(c.fn->held_()[3]); const double sa_51544 = num(c.fn->held_()[4]); const Value k_51545 = c.fn->held_()[5];  Value U2_51548 = c[0]; Value Z5_51549 = c[1]; Value lod_51550 = c[2]; 
Value m3_51551 = ({ const Value t114525[] = {add(Value((num(U2_51548) * 0.1)), s0_51546), ({ Value t114526 = add(Value((num(Z5_51549) * 0.1)), s1_51547); add(t114526, Value((num(ph_51540) * 0.004))); })}; call(G.fb_1196, undefined, t114525, uint32_t(2)); }); double w_51552 = (0.06 * num(m3_51551)); double x_51553 = (({ double t114527 = (num(U2_51548) * ca_51543); (t114527 + (num(Z5_51549) * sa_51544)); }) + w_51552); double y_51554 = (({ double t114528 = ((-num(U2_51548)) * sa_51544); (t114528 + (num(Z5_51549) * ca_51543)); }) + w_51552); Value g_51555 = ({ const Value t114529[] = {add(Value(((x_51553 * num(k_51545)) * 0.16)), s0_51546), add(Value(((y_51554 * num(k_51545)) * 0.085)), s1_51547)}; call(G.wo_1197, undefined, t114529, uint32_t(2)); }); double wave_51556 = (0.5 + (0.5 * std::sin(({ double t114530 = ((y_51554 * num(k_51545)) * 1.55); (t114530 + (5.0 * num(m3_51551))); })))); double q2_51557 = ({ double t114531 = (((num(g_51555) * 0.8) + (0.2 * wave_51556)) - 0.5); (t114531 + (0.14 * num(m3_51551))); }); Value big3_51558 = ({ const Value t114532[] = {({ Value t114535 = ({ const Value t114533[] = {add(Value((num(U2_51548) * 0.16)), s1_51547), add(Value((num(Z5_51549) * 0.16)), s0_51546)}; call(G.fb_1196, undefined, t114533, uint32_t(2)); }); add(t114535, Value((0.25 * num(({ const Value t114534[] = {Value((num(U2_51548) * 0.6)), add(Value((num(Z5_51549) * 0.6)), s1_51547)}; call(G.fb_1196, undefined, t114534, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_28, undefined, t114532, uint32_t(3)); });
(void)(G.A_1198 = Value((num(({ const Value t114536[] = {Value(0.36), ({ const Value t114537[] = {Value(q2_51557), Value((-0.04)), Value(0.34)}; call(G.ease_28, undefined, t114537, uint32_t(3)); }), lod_51550}; call(G.mix_26, undefined, t114536, uint32_t(3)); })) * num(big3_51558))));
(void)(G.H2_1199 = Value((0.012 * q2_51557)));
(void)(G.O_1200 = Value((0.16 * (1.0 - num(g_51555)))));
return undefined;
}
// chair 46688
Value w8262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52156 = c[0]; Value e_52157 = c[1]; Value c2_52158 = c[2]; Value P14_52159 = c[3]; Value t_52160 = c[4]; 
(void)({ const Value t116251 = c2_52158; ({ const Value t116252[] = {Value((num(t_52160) * num(get(e_52157, NM(505), SITE(78529)))))}; invoke(t116251, NM(526), SITE(78530), t116252, uint32_t(1)); }); });
(void)({ const Value t116253 = self; ({ const Value t116254[] = {c2_52158, ({ const Value t116255[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P14_52159, undefined, t116255, uint32_t(1)); }), Value((-0.45))}; invoke(t116253, NM(512), SITE(78531), t116254, uint32_t(3)); }); });
return undefined;
}
// r 47173
Value w8296(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_52311 = c.fn->held_()[0];  Value n4_52316 = c[0]; 
return ({ const Value t116996[] = {get(get(self, NM(32), SITE(79026)), NM(72), SITE(79027)), add(Value(1330.0), n4_52316), id_52311}; call(G.hash_29, undefined, t116996, uint32_t(3)); });
}
// function 47308
Value w8308(const Call& c) { (void)c;   const Value K_52384 = c.fn->held_()[0];  Value i_52392 = c[0]; 
return Value((equal(get(i_52392, NM(9), SITE(79223)), TX(17)) && (std::fabs(({ Value t117201 = get(i_52392, NM(81), SITE(79224)); (num(t117201) - num(get(K_52384, NM(815), SITE(79225)))); })) < 95.0)));
}
// shape11 47460
Value f8324(double a2_52507, double b_52508, double al_52509, Value col_52510, Value c2_52441, double N8_52461, Value hs_52462, double m3_52449, Value K_52439, Value q2_52440, Value time_52446, Value z_52448, double slim2_52455, double H5_52451, double tip2_52454, Value G14_52450) { 
Value l_52511 = f8320((-1.0), a2_52507, hs_52462, m3_52449, K_52439, q2_52440, time_52446, z_52448, slim2_52455, H5_52451, tip2_52454, G14_52450); Value r_52512 = f8320(1.0, b_52508, hs_52462, m3_52449, K_52439, q2_52440, time_52446, z_52448, slim2_52455, H5_52451, tip2_52454, G14_52450);
(void)({ const Value t117494 = c2_52441; invoke(t117494, NM(132), SITE(79454), nullptr, uint32_t(0)); });
(void)({ const Value t117495 = l_52511; ({ const Value t117496[] = {Value(function(w8325, "", 2, {c2_52441}, 2))}; invoke(t117495, NM(12), SITE(79455), t117496, uint32_t(1)); }); });
{ double i_52515 = N8_52461;
for (; (i_52515 >= 0.0); (i_52515 = (i_52515 - 1.0))) {
(void)({ const Value t117498 = c2_52441; ({ const Value t117499[] = {element(element(r_52512, i_52515), 0.0), element(element(r_52512, i_52515), 1.0)}; invoke(t117498, NM(138), SITE(79456), t117499, uint32_t(2)); }); });
} }
(void)({ const Value t117500 = c2_52441; invoke(t117500, NM(137), SITE(79457), nullptr, uint32_t(0)); });
(void)({ const double t117501 = al_52509; set(c2_52441, NM(151), Value(t117501), SITE(79458)); t117501; });
(void)({ const Value t117502 = col_52510; set(c2_52441, NM(49), t117502, SITE(79459)); t117502; });
(void)({ const Value t117503 = c2_52441; invoke(t117503, NM(134), SITE(79460), nullptr, uint32_t(0)); });
return undefined;
}
// function 47878
Value w8362(const Call& c) { (void)c;   const Value b_52804 = c.fn->held_()[0]; const Value a2_52803 = c.fn->held_()[1];  Value q3_52813 = c[0]; 
return Value((((equal(get(q3_52813, NM(9), SITE(79968)), TX(42)) || equal(get(q3_52813, NM(9), SITE(79969)), TX(41))) && less(b_52804, get(q3_52813, NM(81), SITE(79970)), 1)) && less(a2_52803, get(q3_52813, NM(82), SITE(79971)), 0)));
}
// hex2 48403
Value w8391(const Call& c) { (void)c;     Value s2_53386 = c[0]; 
return ({ const Value t118971 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t118972[] = {Value(function(w8392, "", 1, {s2_53386}, 2))}; invoke(t118971, NM(41), SITE(80730), t118972, uint32_t(1)); }); });
}
// function 48513
Value w8407(const Call& c) { (void)c;     Value r_53464 = c[0]; 
return element(r_53464, 0.0);
}
// spiky 49647
Value w8475(const Call& c) { Globals& G = *now_; (void)c;     Value x_53811 = c[0]; Value y_53812 = c[1]; Value r_53813 = c[2]; Value s2_53814 = c[3]; Value t119838 = c[4]; if (t119838.undef()) t119838 = Value(9.0); Value n3_53815 = t119838; 
Value l_53816 = Value(array());
{ double i_53817 = 0.0;
for (; ({ double t119840 = i_53817; (t119840 < (num(n3_53815) * 2.0)); }); (i_53817 = (i_53817 + 1.0))) {
{
double a2_53818 = ((i_53817 / num(n3_53815)) * M_PI); double q2_53819 = (truthy(double(i32(i_53817) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t119841[] = {s2_53814, Value(i_53817)}; call(G.hash_29, undefined, t119841, uint32_t(2)); })))));
(void)({ const Value t119842 = l_53816; ({ const Value t119843[] = {listed({add(x_53811, Value(((std::cos(a2_53818) * num(r_53813)) * q2_53819))), add(y_53812, Value(((std::sin(a2_53818) * num(r_53813)) * q2_53819)))})}; invoke(t119842, NM(5), SITE(81267), t119843, uint32_t(1)); }); });
}
} }
return l_53816;
}
// function 54116
Value w8532(const Call& c) { (void)c;   const double l_54164 = num(c.fn->held_()[0]);  Value __54169 = c[0]; Value e_54170 = c[1]; 
return listed({listed({Value(((-l_54164) + (num(e_54170) * 4.0))), Value(3.6)}), listed({Value(((-l_54164) + (num(e_54170) * 4.0))), Value(5.4)})});
}
// function 55394
Value w8682(const Call& c) { (void)c;   const double y_54973 = num(c.fn->held_()[0]); const Value k_54974 = c.fn->held_()[1];  Value q2_54977 = c[0]; Value e_54978 = c[1]; 
return Value((less(Value(y_54973), element(q2_54977, 0.0), 3) && less(Value(y_54973), element(element(k_54974, add(e_54978, Value(1.0))), 0.0), 2)));
}
// function 56558
Value w8785(const Call& c) { (void)c;   const Value h4_55392 = c.fn->held_()[0];  Value i_55393 = c[0]; 
return ({ const Value t123609[] = {({ const Value t123610 = h4_55392; ({ const Value t123611[] = {i_55393, add(i_55393, Value(2.0))}; invoke(t123610, NM(187), SITE(83558), t123611, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(83557)), undefined, t123609, uint32_t(2)); });
}
// P23 56565
Value w8786(const Call& c) { (void)c;     Value t_55394 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(342)))), TX(24)) ? t_55394 : ({ const Value t123612[] = {t_55394}; construct(global(NM(342), SITE(83559)), t123612, uint32_t(1)); }));
}
// near5 56567
Value w8787(const Call& c) { (void)c;     Value K_55395 = c[0]; 
return Value(function(w8788, "", 1, {K_55395}, 2));
}
// saguaro 56676
Value w8808(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55493 = c[0]; 
Value m3_55494 = listed({({ const Value t123770[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk_1578, undefined, t123770, uint32_t(4)); })}); double n3_55495 = (1.0 + double(i32((num(({ const Value t123771[] = {s2_55493, Value(1.0)}; call(G.hash_29, undefined, t123771, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_55496 = 0.0;
for (; (i_55496 < n3_55495); (i_55496 = (i_55496 + 1.0))) {
{
double d_55497 = (truthy(double(i32(i_55496) & i32(1.0))) ? 1.0 : (-1.0)); double y_55498 = (0.3 + (0.26 * num(({ const Value t123773[] = {s2_55493, Value(i_55496), Value(2.0)}; call(G.hash_29, undefined, t123773, uint32_t(3)); })))); double r_55499 = (0.1 + (0.05 * num(({ const Value t123774[] = {s2_55493, Value(i_55496), Value(3.0)}; call(G.hash_29, undefined, t123774, uint32_t(3)); })))); double top2_55500 = Jmin(0.94, ((y_55498 + 0.22) + (0.3 * num(({ const Value t123775[] = {s2_55493, Value(i_55496), Value(4.0)}; call(G.hash_29, undefined, t123775, uint32_t(3)); }))))); double w_55501 = 0.031;
(void)({ const Value t123776 = m3_55494; ({ const Value t123777[] = {listed({listed({Value(0.0), Value((y_55498 - w_55501))}), listed({Value(((d_55497 * r_55499) * 0.7)), Value((y_55498 - w_55501))}), listed({Value((d_55497 * (r_55499 + w_55501))), Value((y_55498 + 0.06))}), listed({Value((d_55497 * (r_55499 + w_55501))), Value((top2_55500 - w_55501))}), listed({Value((d_55497 * (r_55499 + (w_55501 * 0.6)))), Value(top2_55500)}), listed({Value((d_55497 * (r_55499 - (w_55501 * 0.6)))), Value(top2_55500)}), listed({Value((d_55497 * (r_55499 - w_55501))), Value((top2_55500 - w_55501))}), listed({Value((d_55497 * (r_55499 - w_55501))), Value((y_55498 + 0.07))}), listed({Value(((d_55497 * r_55499) * 0.5)), Value((y_55498 + w_55501))}), listed({Value(0.0), Value((y_55498 + w_55501))})})}; invoke(t123776, NM(5), SITE(83663), t123777, uint32_t(1)); }); });
}
} }
return ({ const Value t123778[] = {m3_55494}; call(G.many_1575, undefined, t123778, uint32_t(1)); });
}
// ocotillo 56757
Value w8820(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123865[] = {Value(5.0), G.ocotillo_1580}; call(G.set3_1574, undefined, t123865, uint32_t(2)); });
}
// function 57906
Value w8908(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56080 = c.fn->held_()[0]; const Value P14_56083 = c.fn->held_()[1]; const Value q2_56081 = c.fn->held_()[2]; const Value T4_56082 = c.fn->held_()[3];   
(void)({ const Value t125607[] = {K_56080, P14_56083, Value(0.0), get(q2_56081, NM(78), SITE(84815))}; call(G.lyingDog_1610, undefined, t125607, uint32_t(4)); });
if (less(({ const Value t125608 = T4_56082; ({ const Value t125609[] = {Value(2.0)}; invoke(t125608, NM(97), SITE(84816), t125609, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t125610[] = {K_56080, P14_56083, Value(2.4), add(get(q2_56081, NM(78), SITE(84817)), Value(1.0))}; call(G.lyingDog_1610, undefined, t125610, uint32_t(4)); });
}
return undefined;
}
// shop 58291
Value w8938(const Call& c) { Globals& G = *now_; (void)c;     Value K_56260 = c[0]; Value i_56261 = c[1]; Value B8_56262 = c[2]; Value T4_56263 = c[3]; 
Value P14_56264 = ({ const Value t126092[] = {K_56260, ({ const Value t126093 = B8_56262; ({ const Value t126094[] = {Value(0.0)}; invoke(t126093, NM(76), SITE(85135), t126094, uint32_t(1)); }); }), ({ const Value t126095 = B8_56262; ({ const Value t126096[] = {Value(0.0)}; invoke(t126095, NM(198), SITE(85136), t126096, uint32_t(1)); }); }), get(B8_56262, NM(191), SITE(85137)), get(T4_56263, NM(196), SITE(85138))}; call(G.pen3_1569, undefined, t126092, uint32_t(5)); }); Value acc_56267 = ({ const Value t126097 = K_56260; ({ const Value t126098[] = {({ const Value t126099 = T4_56263; ({ const Value t126100[] = {get(T4_56263, NM(833), SITE(85139))}; invoke(t126099, NM(601), SITE(85140), t126100, uint32_t(1)); }); })}; invoke(t126097, NM(188), SITE(85141), t126098, uint32_t(1)); }); }); const Value t126101 = K_56260; needObject(t126101); Value c2_56268 = get(t126101, NM(99), SITE(85142)); Value L2_56269 = get(t126101, NM(190), SITE(85143));
(void)({ const double t126102 = 1.0; set(c2_56268, NM(135), Value(t126102), SITE(85144)); t126102; });
(void)({ const Value t126103 = P14_56264; ({ const Value t126104[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f8940(listed({Value(214.0), Value(194.0), Value(160.0)}), K_56260, T4_56263)}; invoke(t126103, NM(204), SITE(85145), t126104, uint32_t(5)); }); });
(void)({ const Value t126105 = P14_56264; ({ const Value t126106[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f8940(listed({Value(164.0), Value(82.0), Value(60.0)}), K_56260, T4_56263)}; invoke(t126105, NM(204), SITE(85146), t126106, uint32_t(5)); }); });
(void)({ const Value t126107 = P14_56264; ({ const Value t126108[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f8940(listed({Value(70.0), Value(44.0), Value(38.0)}), K_56260, T4_56263)}; invoke(t126107, NM(204), SITE(85147), t126108, uint32_t(5)); }); });
(void)({ const Value t126109[] = {K_56260, P14_56264, ({ const Value t126110 = get(i_56261, NM(18), SITE(85148)); truthy(t126110) ? t126110 : TX(4550); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t126111 = get(i_56261, NM(18), SITE(85149)); truthy(t126111) ? t126111 : TX(4550); }), SITE(85150)))))), get(G.NEON2_1566, NM(864), SITE(85151)), ({ const Value t126112[] = {K_56260, get(i_56261, NM(72), SITE(85152))}; call(G.flick_1573, undefined, t126112, uint32_t(2)); })}; call(G.neonText_1572, undefined, t126109, uint32_t(8)); });
(void)({ const Value t126113 = T4_56263; ({ const Value t126114[] = {B8_56262}; invoke(t126113, NM(392), SITE(85153), t126114, uint32_t(1)); }); });
(void)({ const Value t126115 = P14_56264; ({ const Value t126116[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f8940(listed({Value(132.0), Value(98.0), Value(76.0)}), K_56260, T4_56263)}; invoke(t126115, NM(203), SITE(85154), t126116, uint32_t(2)); }); });
(void)({ const Value t126117 = P14_56264; ({ const Value t126118[] = {({ const Value t126119 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t126120[] = {Value(function(w8941, "", 1, {}, 2))}; invoke(t126119, NM(41), SITE(85155), t126120, uint32_t(1)); }); }), f8940(listed({Value(140.0), Value(108.0), Value(84.0)}), K_56260, T4_56263), Value(Jmax(1.5, (0.14 * num(get(B8_56262, NM(191), SITE(85156))))))}; invoke(t126117, NM(205), SITE(85157), t126118, uint32_t(3)); }); });
(void)({ const Value t126121 = P14_56264; ({ const Value t126122[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f8940(listed({Value(140.0), Value(112.0), Value(86.0)}), K_56260, T4_56263)}; invoke(t126121, NM(204), SITE(85158), t126122, uint32_t(5)); }); });
(void)({ const Value t126123 = P14_56264; ({ const Value t126124[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f8940(listed({Value(222.0), Value(226.0), Value(226.0)}), K_56260, T4_56263)}; invoke(t126123, NM(204), SITE(85159), t126124, uint32_t(5)); }); });
(void)({ const Value t126125 = P14_56264; ({ const Value t126126[] = {TX(6207), Value(7.15), Value(0.8), Value(0.56), ({ const Value t126127 = K_56260; ({ const Value t126128[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t126127, NM(188), SITE(85160), t126128, uint32_t(2)); }); })}; invoke(t126125, NM(60), SITE(85161), t126126, uint32_t(5)); }); });
(void)({ const Value t126129 = P14_56264; ({ const Value t126130[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f8940(listed({Value(176.0), Value(56.0), Value(46.0)}), K_56260, T4_56263)}; invoke(t126129, NM(204), SITE(85162), t126130, uint32_t(5)); }); });
(void)({ const Value t126131 = P14_56264; ({ const Value t126132[] = {TX(6732), Value(10.35), Value(1.2), Value(0.38), ({ const Value t126133 = K_56260; ({ const Value t126134[] = {G.WHITE9_1562, Value(0.9)}; invoke(t126133, NM(188), SITE(85163), t126134, uint32_t(2)); }); })}; invoke(t126131, NM(60), SITE(85164), t126132, uint32_t(5)); }); });
Value Q_56270 = ({ Obj* t126135 = object(2); copyInto(t126135, P14_56264); t126135->put(NM(198), Value(function(w8942, "Y", 1, {P14_56264}, 2))); Value{t126135}; });
if (less(f8939(3.0, i_56261), Value(0.75), 0)) {
(void)({ const Value t126136[] = {K_56260, ({ Obj* t126137 = object(3); copyInto(t126137, Q_56270); t126137->put(NM(205), get(P14_56264, NM(205), SITE(85165))); t126137->put(NM(203), get(P14_56264, NM(203), SITE(85166))); Value{t126137}; }), Value((-6.9)), Value(double(i32(num(get(i_56261, NM(72), SITE(85167)))) & i32(63.0)))}; call(G.sleeper_1609, undefined, t126136, uint32_t(4)); });
}
(void)({ const Value t126138[] = {K_56260, P14_56264, Value(1.9), get(i_56261, NM(72), SITE(85168))}; call(G.lyingDog_1610, undefined, t126138, uint32_t(4)); });
(void)({ const Value t126139 = P14_56264; ({ const Value t126140[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f8940(listed({Value(92.0), Value(122.0), Value(78.0)}), K_56260, T4_56263), Value(Jmax(2.4, (0.3 * num(get(B8_56262, NM(191), SITE(85169))))))}; invoke(t126139, NM(205), SITE(85170), t126140, uint32_t(3)); }); });
if (less(get(L2_56269, NM(179), SITE(85171)), Value(0.01), 1)) {
{
(void)({ const Value t126143 = ({ const Value t126141 = K_56260; ({ const Value t126142[] = {G.WARM8_1563, Value((0.12 * num(get(L2_56269, NM(179), SITE(85172)))))}; invoke(t126141, NM(188), SITE(85173), t126142, uint32_t(2)); }); }); set(c2_56268, NM(49), t126143, SITE(85174)); t126143; });
(void)({ const Value t126144 = c2_56268; ({ const Value t126145[] = {({ const Value t126146 = P14_56264; ({ const Value t126147[] = {Value((-8.0))}; invoke(t126146, NM(76), SITE(85175), t126147, uint32_t(1)); }); }), ({ const Value t126148 = P14_56264; ({ const Value t126149[] = {Value(2.7)}; invoke(t126148, NM(198), SITE(85176), t126149, uint32_t(1)); }); }), Value((17.0 * num(get(B8_56262, NM(191), SITE(85177))))), Value((2.7 * num(get(B8_56262, NM(191), SITE(85178)))))}; invoke(t126144, NM(235), SITE(85179), t126145, uint32_t(4)); }); });
}
}
return undefined;
}
// function 59202
Value w9030(const Call& c) { (void)c;   const Value k_56606 = c.fn->held_()[0];  Value q2_56607 = c[0]; 
return ({ const Value t126655 = k_56606; ({ const Value t126656[] = {element(q2_56607, 0.0)}; invoke(t126655, NM(241), SITE(85466), t126656, uint32_t(1)); }); });
}
// wintry 60156
Value w9072(const Call& c) { Globals& G = *now_; (void)c;     Value K_56718 = c[0]; 
Value d_56719 = ({ const Value t126763[] = {K_56718}; call(G.doyOf_270, undefined, t126763, uint32_t(1)); });
return ((less(d_56719, Value(312.0), 1) || less(d_56719, Value(105.0), 0)) ? ({ const Value t126764 = global(NM(2), SITE(85497)); ({ const Value t126765[] = {({ const Value t126766 = global(NM(2), SITE(85498)); ({ const Value t126767[] = {K_56718}; invoke(t126766, NM(1454), SITE(85499), t126767, uint32_t(1)); }); }), made(SHAPE(771), {Value(1.0)})}; invoke(t126764, NM(400), SITE(85500), t126765, uint32_t(2)); }); }) : K_56718);
}
// yoga 61890
Value w9256(const Call& c) { Globals& G = *now_; (void)c;     Value K_57859 = c[0]; Value q2_57860 = c[1]; Value T4_57861 = c[2]; 
if ((less(get(get(K_57859, NM(91), SITE(87409)), NM(69), SITE(87410)), Value(0.1), 1) || !truthy(({ const Value t129853[] = {K_57859}; call(G.day7_1742, undefined, t129853, uint32_t(1)); })))) {
return undefined;
}
Value P14_57862 = f89(K_57859, T4_57861, undefined);
{ double e_57863 = 0.0;
for (; (e_57863 < 3.0); (e_57863 = (e_57863 + 1.0))) {
{
(void)({ const Value t129855 = P14_57862; ({ const Value t129856[] = {Value(((-3.6) + (e_57863 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t129857 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t129857, e_57863); }), Value(false)}; invoke(t129855, NM(204), SITE(87411), t129856, uint32_t(6)); }); });
(void)({ const Value t129858[] = {K_57859, q2_57860, Value(((-2.7) + (e_57863 * 2.6))), made(SHAPE(2), {({ Value t129860 = listed({TX(1016), TX(243), TX(7023)}); element(t129860, Jmod(({ double t129859 = e_57863; (t129859 + std::fabs(num(get(q2_57860, NM(78), SITE(87412))))); }), 3.0)); }), Value(1.0)}), Value(e_57863)}; call(G.doer_1745, undefined, t129858, uint32_t(5)); });
}
} }
return undefined;
}
// cattleherd 62732
Value w9352(const Call& c) { (void)c;     Value K_58382 = c[0]; Value q2_58383 = c[1]; 
(void)({ const Value t131115 = K_58382; ({ const Value t131116[] = {q2_58383, TX(6020), made(SHAPE(1106), {Value(10.0), Value(26.0), listed({listed({TX(960)}), listed({TX(7101)}), listed({TX(7102), TX(6668)}), listed({TX(7054)})})})}; invoke(t131115, NM(1419), SITE(88166), t131116, uint32_t(3)); }); });
return undefined;
}
// people 64612
Value w9524(const Call& c) { Globals& G = *now_; (void)c;     Value c2_59255 = c[0]; Value a2_59256 = c[1]; Value b_59257 = c[2]; Value y_59258 = c[3]; 
double n3_59259 = Jmax(3.0, Jround(((num(b_59257) - num(a2_59256)) / 0.42)));
{ double i_59260 = 0.0;
for (; (i_59260 < n3_59259); (i_59260 = (i_59260 + 1.0))) {
{
Value x_59261 = ({ Value t133005 = add(a2_59256, Value(0.2)); add(t133005, Value((({ double t133004 = ((num(b_59257) - num(a2_59256)) - 0.4); (t133004 * i_59260); }) / (n3_59259 - 1.0)))); }); Value h4_59262 = ({ Value t133007 = add(y_59258, Value(0.42)); add(t133007, Value((0.09 * num(({ const Value t133006[] = {Value(i_59260), Value(77.0)}; call(G.hash_29, undefined, t133006, uint32_t(2)); }))))); });
(void)({ const Value t133008 = c2_59255; ({ const Value t133009[] = {Value((num(x_59261) - 0.17)), y_59258}; invoke(t133008, NM(139), SITE(89208), t133009, uint32_t(2)); }); });
(void)({ const Value t133010 = c2_59255; ({ const Value t133011[] = {Value((num(x_59261) - 0.16)), Value((num(h4_59262) - 0.06))}; invoke(t133010, NM(138), SITE(89209), t133011, uint32_t(2)); }); });
(void)({ const Value t133012 = c2_59255; ({ const Value t133013[] = {Value((num(x_59261) - 0.14)), h4_59262, x_59261, h4_59262}; invoke(t133012, NM(322), SITE(89210), t133013, uint32_t(4)); }); });
(void)({ const Value t133014 = c2_59255; ({ const Value t133015[] = {add(x_59261, Value(0.15)), h4_59262, add(x_59261, Value(0.17)), Value((num(h4_59262) - 0.06))}; invoke(t133014, NM(322), SITE(89211), t133015, uint32_t(4)); }); });
(void)({ const Value t133016 = c2_59255; ({ const Value t133017[] = {add(x_59261, Value(0.18)), y_59258}; invoke(t133016, NM(138), SITE(89212), t133017, uint32_t(2)); }); });
(void)({ const Value t133018 = c2_59255; invoke(t133018, NM(137), SITE(89213), nullptr, uint32_t(0)); });
(void)({ const Value t133019 = c2_59255; ({ const Value t133020[] = {add(x_59261, Value(0.11)), add(h4_59262, Value(0.14))}; invoke(t133019, NM(139), SITE(89214), t133020, uint32_t(2)); }); });
(void)({ const Value t133021 = c2_59255; ({ const Value t133022[] = {x_59261, add(h4_59262, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU34_1823)}; invoke(t133021, NM(146), SITE(89215), t133022, uint32_t(5)); }); });
}
} }
return Value(true);
}
// jackal 64831
Value w9565(const Call& c) { Globals& G = *now_; (void)c;     Value K_59436 = c[0]; Value q2_59437 = c[1]; Value T4_59438 = c[2]; 
(void)f2461(K_59436, q2_59437, T4_59438, TX(7174), ({ const Value t133279[] = {T4_59438, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_1837, undefined, t133279, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// function 65000
Value w9598(const Call& c) { (void)c;   const Value K_59589 = c.fn->held_()[0]; const Value q2_59590 = c.fn->held_()[1];   
(void)({ const Value t133677 = K_59589; ({ const Value t133678[] = {add(get(q2_59590, NM(81), SITE(89617)), Value(7.0)), get(q2_59590, NM(74), SITE(89618)), ({ Obj* t133679 = object(4); copyInto(t133679, ({ const Value t133680 = K_59589; ({ const Value t133681[] = {get(q2_59590, NM(78), SITE(89619))}; invoke(t133680, NM(323), SITE(89620), t133681, uint32_t(1)); }); })); t133679->put(NM(107), Value(0.74)); t133679->put(NM(10), TX(915)); t133679->put(NM(85), Value((-1.0))); Value{t133679}; })}; invoke(t133677, NM(96), SITE(89621), t133678, uint32_t(3)); }); });
return undefined;
}
// function 66936
Value w9800(const Call& c) { (void)c;   const Value P14_60559 = c.fn->held_()[0]; const Value mat5_60560 = c.fn->held_()[1];   
{ double e_60569 = 0.0;
for (; (e_60569 < 3.0); (e_60569 = (e_60569 + 1.0))) {
(void)({ const Value t136740 = P14_60559; ({ const Value t136741[] = {listed({listed({Value((2.1 + (e_60569 * 0.06))), Value((0.2 * e_60569))}), listed({Value((1.9 + (e_60569 * 0.06))), Value(((0.2 * e_60569) + 0.24))}), listed({Value((2.7 + (e_60569 * 0.06))), Value(((0.2 * e_60569) + 0.24))}), listed({Value((2.5 + (e_60569 * 0.06))), Value((0.2 * e_60569))})}), ({ const Value t136742[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_60560, undefined, t136742, uint32_t(1)); })}; invoke(t136740, NM(203), SITE(91641), t136741, uint32_t(2)); }); });
} }
return undefined;
}
// neonText2 67326
Value w9847(const Call& c) { Globals& G = *now_; (void)c;     Value K_60738 = c[0]; Value P14_60739 = c[1]; Value t_60740 = c[2]; Value a2_60741 = c[3]; Value b_60742 = c[4]; Value h4_60743 = c[5]; Value col_60744 = c[6]; Value t137200 = c[7]; if (t137200.undef()) t137200 = Value(1.0); Value on13_60745 = t137200; Value t137201 = c[8]; if (t137201.undef()) t137201 = TX(34); Value al_60746 = t137201; 
double n3_60747 = (num(get(get(K_60738, NM(190), SITE(91918)), NM(179), SITE(91919))) * num(on13_60745)); const Value t137202 = K_60738; needObject(t137202); Value c2_60748 = get(t137202, NM(99), SITE(91920));
if (((num(h4_60743) * num(get(P14_60739, NM(191), SITE(91921)))) < 3.4)) {
return undefined;
}
(void)({ const Value t137205 = ({ const Value t137203 = K_60738; ({ const Value t137204[] = {Value((num(h4_60743) * num(get(P14_60739, NM(191), SITE(91922))))), Value(700.0)}; invoke(t137203, NM(247), SITE(91923), t137204, uint32_t(2)); }); }); set(c2_60748, NM(48), t137205, SITE(91924)); t137205; });
(void)({ const Value t137206 = al_60746; set(c2_60748, NM(52), t137206, SITE(91925)); t137206; });
Value q2_60749 = ({ const Value t137207[] = {Value(n3_60747), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t137207, uint32_t(3)); });
if ((n3_60747 > 0.02)) {
{
(void)({ const Value t137210 = ({ const Value t137208 = K_60738; ({ const Value t137209[] = {col_60744, Value((0.3 * n3_60747))}; invoke(t137208, NM(188), SITE(91926), t137209, uint32_t(2)); }); }); set(c2_60748, NM(131), t137210, SITE(91927)); t137210; });
(void)({ const double t137211 = 3.0; set(c2_60748, NM(135), Value(t137211), SITE(91928)); t137211; });
(void)({ const Value t137212 = c2_60748; ({ const Value t137213[] = {t_60740, ({ const Value t137214 = P14_60739; ({ const Value t137215[] = {a2_60741}; invoke(t137214, NM(76), SITE(91929), t137215, uint32_t(1)); }); }), ({ const Value t137216 = P14_60739; ({ const Value t137217[] = {b_60742}; invoke(t137216, NM(198), SITE(91930), t137217, uint32_t(1)); }); })}; invoke(t137212, NM(1666), SITE(91931), t137213, uint32_t(3)); }); });
}
}
(void)({ const Value t137230 = ({ const Value t137218 = K_60738; ({ const Value t137219[] = {({ const Value t137220 = K_60738; ({ const Value t137221[] = {({ const Value t137222 = K_60738; ({ const Value t137223[] = {({ const Value t137224 = get(K_60738, NM(190), SITE(91932)); ({ const Value t137225[] = {({ const Value t137226 = K_60738; ({ const Value t137227[] = {col_60744, G.WHITE12_1906, Value(0.3)}; invoke(t137226, NM(189), SITE(91933), t137227, uint32_t(3)); }); })}; invoke(t137224, NM(229), SITE(91934), t137225, uint32_t(1)); }); }), get(get(K_60738, NM(190), SITE(91935)), NM(62), SITE(91936)), Value(0.15)}; invoke(t137222, NM(189), SITE(91937), t137223, uint32_t(3)); }); }), ({ const Value t137228 = K_60738; ({ const Value t137229[] = {col_60744, G.WHITE12_1906, Value(0.45)}; invoke(t137228, NM(189), SITE(91938), t137229, uint32_t(3)); }); }), q2_60749}; invoke(t137220, NM(189), SITE(91939), t137221, uint32_t(3)); }); }), Value((1.0 - ((num(q2_60749) * 0.7) * (1.0 - n3_60747))))}; invoke(t137218, NM(188), SITE(91940), t137219, uint32_t(2)); }); }); set(c2_60748, NM(49), t137230, SITE(91941)); t137230; });
(void)({ const Value t137231 = c2_60748; ({ const Value t137232[] = {t_60740, ({ const Value t137233 = P14_60739; ({ const Value t137234[] = {a2_60741}; invoke(t137233, NM(76), SITE(91942), t137234, uint32_t(1)); }); }), ({ const Value t137235 = P14_60739; ({ const Value t137236[] = {b_60742}; invoke(t137235, NM(198), SITE(91943), t137236, uint32_t(1)); }); })}; invoke(t137231, NM(53), SITE(91944), t137232, uint32_t(3)); }); });
(void)({ const Value t137237 = TX(35); set(c2_60748, NM(52), t137237, SITE(91945)); t137237; });
(void)({ const double t137238 = 1.0; set(c2_60748, NM(135), Value(t137238), SITE(91946)); t137238; });
return undefined;
}
// heads 67539
Value w9882(const Call& c) { (void)c;     Value l_60906 = c[0]; 
return ({ const Value t137484 = ({ const Value t137482 = l_60906; ({ const Value t137483[] = {Value(function(w9883, "", 1, {}, 2))}; invoke(t137482, NM(41), SITE(92006), t137483, uint32_t(1)); }); }); ({ const Value t137485[] = {TX(26)}; invoke(t137484, NM(42), SITE(92007), t137485, uint32_t(1)); }); });
}
// skyscrapers 68821
Value w9933(const Call& c) { Globals& G = *now_; (void)c;     Value K_61408 = c[0]; Value i_61409 = c[1]; Value T4_61410 = c[2]; 
const Value t139041 = T4_61410; needObject(t139041); Value r_61411 = get(t139041, NM(97), SITE(93036)); const Value t139042 = K_61408; needObject(t139042); Value c2_61412 = get(t139042, NM(99), SITE(93037)); Value css11_61413 = get(t139042, NM(188), SITE(93038)); Value L2_61414 = get(t139042, NM(190), SITE(93039)); double m3_61415 = Jmax(num(get(T4_61410, NM(191), SITE(93040))), 0.3); Value P14_61416 = ({ const Value t139043[] = {K_61408, get(T4_61410, NM(76), SITE(93041)), add(get(T4_61410, NM(33), SITE(93042)), Value(2.0)), Value(m3_61415), get(T4_61410, NM(195), SITE(93043))}; call(G.pen4_1916, undefined, t139043, uint32_t(5)); }); Value l_61417 = Value(array());
(void)({ const double t139044 = 0.8; set(c2_61412, NM(135), Value(t139044), SITE(93044)); t139044; });
{ double j_61418 = 0.0;
for (; (j_61418 < 13.0); (j_61418 = (j_61418 + 1.0))) {
{
double a2_61419 = ({ double t139047 = ((j_61418 - 6.5) * 24.0); (t139047 + (12.0 * num(({ const Value t139046[] = {Value(1.0), Value(j_61418)}; call(r_61411, undefined, t139046, uint32_t(2)); })))); }); double mid6_61420 = (1.0 - (std::fabs((j_61418 - 6.0)) / 7.0)); double h4_61421 = ({ double t139050 = (18.0 + (30.0 * num(({ const Value t139048[] = {Value(2.0), Value(j_61418)}; call(r_61411, undefined, t139048, uint32_t(2)); })))); (t139050 + ((120.0 * mid6_61420) * num(({ const Value t139049[] = {Value(3.0), Value(j_61418)}; call(r_61411, undefined, t139049, uint32_t(2)); })))); }); double w_61422 = (13.0 + (9.0 * num(({ const Value t139051[] = {Value(4.0), Value(j_61418)}; call(r_61411, undefined, t139051, uint32_t(2)); })))); Value q2_61423 = ({ const Value t139052 = T4_61410; ({ const Value t139053[] = {({ Value t139055 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t139055, double(i32((num(({ const Value t139054[] = {Value(5.0), Value(j_61418)}; call(r_61411, undefined, t139054, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t139052, NM(197), SITE(93045), t139053, uint32_t(1)); }); });
(void)({ const Value t139056 = P14_61416; ({ const Value t139057[] = {Value(a2_61419), Value(0.0), Value(w_61422), Value(h4_61421), q2_61423}; invoke(t139056, NM(204), SITE(93046), t139057, uint32_t(5)); }); });
if (less(({ const Value t139058[] = {Value(6.0), Value(j_61418)}; call(r_61411, undefined, t139058, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t139059 = P14_61416; ({ const Value t139060[] = {Value((a2_61419 + (w_61422 * 0.14))), Value(h4_61421), Value((w_61422 * 0.72)), Value(5.0), q2_61423}; invoke(t139059, NM(204), SITE(93047), t139060, uint32_t(5)); }); });
(void)({ const Value t139061 = P14_61416; ({ const Value t139062[] = {Value((a2_61419 + (w_61422 * 0.3))), Value((h4_61421 + 5.0)), Value((w_61422 * 0.4)), Value(4.0), q2_61423}; invoke(t139061, NM(204), SITE(93048), t139062, uint32_t(5)); }); });
}
}
if ((h4_61421 > 80.0)) {
{
(void)({ const Value t139063 = P14_61416; ({ const Value t139064[] = {listed({listed({listed({Value((a2_61419 + (w_61422 / 2.0))), Value((less(({ const Value t139065[] = {Value(6.0), Value(j_61418)}; call(r_61411, undefined, t139065, uint32_t(2)); }), Value(0.35), 0) ? (h4_61421 + 9.0) : h4_61421))}), listed({Value((a2_61419 + (w_61422 / 2.0))), Value((h4_61421 + 16.0))})})})}; invoke(t139063, NM(205), SITE(93049), t139064, uint32_t(1)); }); });
if (truthy(get(T4_61410, NM(1067), SITE(93050)))) { (void)({ const Value t139066 = l_61417; ({ const Value t139067[] = {listed({Value((a2_61419 + (w_61422 / 2.0))), Value((h4_61421 + 16.0))})}; invoke(t139066, NM(5), SITE(93051), t139067, uint32_t(1)); }); });
 }
}
}
double rows2_61424 = Jmin(9.0, double(i32(((h4_61421 * m3_61415) / 5.0)) | i32(0.0))); double cols_61425 = Jmin(4.0, double(i32(((w_61422 * m3_61415) / 3.0)) | i32(0.0)));
if (less(get(L2_61414, NM(179), SITE(93052)), Value(0.01), 1)) {
{
(void)({ const Value t139069 = ({ const Value t139068[] = {G.WARM11_1907, Value((0.8 * num(get(L2_61414, NM(179), SITE(93053)))))}; call(css11_61413, undefined, t139068, uint32_t(2)); }); set(c2_61412, NM(49), t139069, SITE(93054)); t139069; });
{ double e_61426 = 0.0;
for (; (e_61426 < rows2_61424); (e_61426 = (e_61426 + 1.0))) {
{ double k_61427 = 0.0;
for (; (k_61427 < cols_61425); (k_61427 = (k_61427 + 1.0))) {
if (less(({ const Value t139072[] = {({ Value t139073 = get(i_61409, NM(72), SITE(93055)); add(t139073, Value(j_61418)); }), Value(e_61426), Value(k_61427)}; call(G.hash_29, undefined, t139072, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t139074 = c2_61412; ({ const Value t139075[] = {({ const Value t139076 = P14_61416; ({ const Value t139077[] = {Value((a2_61419 + ((w_61422 * (k_61427 + 0.4)) / cols_61425)))}; invoke(t139076, NM(76), SITE(93056), t139077, uint32_t(1)); }); }), ({ const Value t139078 = P14_61416; ({ const Value t139079[] = {Value(((h4_61421 * (e_61426 + 0.7)) / rows2_61424))}; invoke(t139078, NM(198), SITE(93057), t139079, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t139074, NM(235), SITE(93058), t139075, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t139080[] = {Value(7.0), Value(j_61418)}; call(r_61411, undefined, t139080, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t139085 = ({ const Value t139081[] = {({ Value t139084 = G.NEON3_1911; element(t139084, ({ Value t139083 = G.COLS3_1912; element(t139083, Jmod(({ double t139082 = j_61418; (t139082 + std::floor((num(get(K_61408, NM(94), SITE(93059))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L2_61414, NM(179), SITE(93060)))))}; call(css11_61413, undefined, t139081, uint32_t(2)); }); set(c2_61412, NM(49), t139085, SITE(93061)); t139085; });
(void)({ const Value t139086 = c2_61412; ({ const Value t139087[] = {({ const Value t139088 = P14_61416; ({ const Value t139089[] = {Value(a2_61419)}; invoke(t139088, NM(76), SITE(93062), t139089, uint32_t(1)); }); }), ({ const Value t139090 = P14_61416; ({ const Value t139091[] = {Value(h4_61421)}; invoke(t139090, NM(198), SITE(93063), t139091, uint32_t(1)); }); }), Value((w_61422 * m3_61415)), Value(1.5)}; invoke(t139086, NM(235), SITE(93064), t139087, uint32_t(4)); }); });
(void)({ const Value t139092 = c2_61412; ({ const Value t139093[] = {({ const Value t139094 = P14_61416; ({ const Value t139095[] = {Value(a2_61419)}; invoke(t139094, NM(76), SITE(93065), t139095, uint32_t(1)); }); }), ({ const Value t139096 = P14_61416; ({ const Value t139097[] = {Value(h4_61421)}; invoke(t139096, NM(198), SITE(93066), t139097, uint32_t(1)); }); }), Value(1.2), Value(((h4_61421 * m3_61415) * 0.7))}; invoke(t139092, NM(235), SITE(93067), t139093, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_61415 > 0.5)) {
{
Value n3_61428 = ({ const Value t139098[] = {Value(double(i32((h4_61421 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp_25, undefined, t139098, uint32_t(3)); });
(void)({ const Value t139099 = P14_61416; ({ const Value t139100[] = {({ const Value t139101 = global(NM(126), SITE(93068)); ({ const Value t139102[] = {made(SHAPE(9), {Value((num(n3_61428) - 1.0))}), Value(function(w9934, "", 2, {Value(a2_61419), Value(w_61422), Value(h4_61421), n3_61428}, 2))}; invoke(t139101, NM(127), SITE(93069), t139102, uint32_t(2)); }); }), ({ const Value t139103[] = {G.BLACK10_1908, Value(0.14)}; call(css11_61413, undefined, t139103, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_61415)))}; invoke(t139099, NM(205), SITE(93070), t139100, uint32_t(3)); }); });
(void)({ const Value t139104 = P14_61416; ({ const Value t139105[] = {Value((a2_61419 + (w_61422 * 0.62))), Value(0.0), Value((w_61422 * 0.38)), Value(h4_61421), ({ const Value t139106[] = {G.BLACK10_1908, Value(0.09)}; call(css11_61413, undefined, t139106, uint32_t(2)); }), Value(false)}; invoke(t139104, NM(204), SITE(93071), t139105, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t139107(l_61417); t139107.next();) { const Value t139108 = listOf(t139107.now()); Value a2_61431 = element(t139108, 0.0); Value b_61432 = element(t139108, 1.0);
{
(void)({ const Value t139110 = ({ const Value t139109[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L2_61414, NM(179), SITE(93072))}; call(css11_61413, undefined, t139109, uint32_t(2)); }); set(c2_61412, NM(49), t139110, SITE(93073)); t139110; });
(void)({ const Value t139111 = c2_61412; ({ const Value t139112[] = {Value((num(({ const Value t139113 = P14_61416; ({ const Value t139114[] = {a2_61431}; invoke(t139113, NM(76), SITE(93074), t139114, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t139115 = P14_61416; ({ const Value t139116[] = {b_61432}; invoke(t139115, NM(198), SITE(93075), t139116, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t139111, NM(235), SITE(93076), t139112, uint32_t(4)); }); });
}
}
return undefined;
}
// lantern 69451
Value w9984(const Call& c) { Globals& G = *now_; (void)c;     Value K_61885 = c[0]; Value q2_61886 = c[1]; Value T4_61887 = c[2]; 
Value P14_61888 = ({ const Value t140361[] = {K_61885, get(T4_61887, NM(0), SITE(93983)), get(T4_61887, NM(33), SITE(93984)), get(T4_61887, NM(191), SITE(93985)), get(T4_61887, NM(196), SITE(93986))}; call(G.pen4_1916, undefined, t140361, uint32_t(5)); }); Value l_61889 = Value(array()); double k_61890 = double(i32((num(({ const Value t140362 = T4_61887; ({ const Value t140363[] = {Value(1.0)}; invoke(t140362, NM(97), SITE(93987), t140363, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_61891 = 0.0;
for (; (e_61891 <= 12.0); (e_61891 = (e_61891 + 1.0))) {
(void)({ const Value t140365 = l_61889; ({ const Value t140366[] = {listed({Value(((-5.0) + ((e_61891 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_61891 / 12.0) * M_PI)))))})}; invoke(t140365, NM(5), SITE(93988), t140366, uint32_t(1)); }); });
} }
(void)({ const Value t140367 = P14_61888; ({ const Value t140368[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_61889}), get(T4_61887, NM(196), SITE(93989)), Value(0.9)}; invoke(t140367, NM(205), SITE(93990), t140368, uint32_t(3)); }); });
{ double e_61892 = 1.0;
for (; (e_61892 < 12.0); (e_61892 = (e_61892 + 1.0))) {
{
const Value t140370 = listOf(element(l_61889, e_61892)); Value a2_61893 = element(t140370, 0.0); Value b_61894 = element(t140370, 1.0); Value q22_61895 = ({ Value t140372 = G.NEON3_1911; element(t140372, ({ Value t140371 = G.COLS3_1912; element(t140371, Jmod((e_61892 + k_61890), 7.0)); })); }); double y_61896 = ({ double t140374 = (num(b_61894) - 0.38); (t140374 + (0.02 * std::sin(({ double t140373 = (num(get(K_61885, NM(94), SITE(93991))) * 2.0); (t140373 + e_61892); })))); });
(void)({ const Value t140375[] = {K_61885, ({ const Value t140376 = P14_61888; ({ const Value t140377[] = {a2_61893}; invoke(t140376, NM(76), SITE(93992), t140377, uint32_t(1)); }); }), ({ const Value t140378 = P14_61888; ({ const Value t140379[] = {Value(y_61896)}; invoke(t140378, NM(198), SITE(93993), t140379, uint32_t(1)); }); }), Value((1.1 * num(get(T4_61887, NM(191), SITE(93994))))), q22_61895, Value((0.4 * num(get(get(K_61885, NM(190), SITE(93995)), NM(179), SITE(93996)))))}; call(G.glow2_1917, undefined, t140375, uint32_t(6)); });
(void)({ const Value t140380 = get(K_61885, NM(99), SITE(93997)); invoke(t140380, NM(132), SITE(93998), nullptr, uint32_t(0)); });
(void)({ const Value t140381 = get(K_61885, NM(99), SITE(93999)); ({ const Value t140382[] = {({ const Value t140383 = P14_61888; ({ const Value t140384[] = {a2_61893}; invoke(t140383, NM(76), SITE(94000), t140384, uint32_t(1)); }); }), ({ const Value t140385 = P14_61888; ({ const Value t140386[] = {Value(y_61896)}; invoke(t140385, NM(198), SITE(94001), t140386, uint32_t(1)); }); }), Value((0.24 * num(get(T4_61887, NM(191), SITE(94002))))), Value((0.3 * num(get(T4_61887, NM(191), SITE(94003))))), Value(0.0), Value(0.0), Value(G.TAU36_1905)}; invoke(t140381, NM(133), SITE(94004), t140382, uint32_t(7)); }); });
(void)({ Value t140396 = get(K_61885, NM(99), SITE(94012)); ({ const Value t140395 = ({ const Value t140387 = K_61885; ({ const Value t140388[] = {({ const Value t140389 = K_61885; ({ const Value t140390[] = {({ const Value t140391 = get(K_61885, NM(190), SITE(94005)); ({ const Value t140392[] = {q22_61895}; invoke(t140391, NM(229), SITE(94006), t140392, uint32_t(1)); }); }), ({ const Value t140393 = K_61885; ({ const Value t140394[] = {q22_61895, G.WHITE12_1906, Value(0.2)}; invoke(t140393, NM(189), SITE(94007), t140394, uint32_t(3)); }); }), get(get(K_61885, NM(190), SITE(94008)), NM(179), SITE(94009))}; invoke(t140389, NM(189), SITE(94010), t140390, uint32_t(3)); }); }), Value(0.95)}; invoke(t140387, NM(188), SITE(94011), t140388, uint32_t(2)); }); }); set(t140396, NM(49), t140395, SITE(94013)); t140395; }); });
(void)({ const Value t140397 = get(K_61885, NM(99), SITE(94014)); invoke(t140397, NM(134), SITE(94015), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// jeeps 70762
Value w10044(const Call& c) { Globals& G = *now_; (void)c;     Value K_62254 = c[0]; Value i_62255 = c[1]; Value T4_62256 = c[2]; 
const Value t141444 = T4_62256; needObject(t141444); Value r_62257 = get(t141444, NM(97), SITE(94625)); Value H5_62258 = Value(function(w10045, "H5", 1, {K_62254, i_62255}, 2)); double n3_62259 = (5.0 + double(i32((num(({ const Value t141445[] = {Value(1.0)}; call(r_62257, undefined, t141445, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P14_62260 = ({ const Value t141446[] = {K_62254, T4_62256}; call(G.P0_1986, undefined, t141446, uint32_t(2)); });
{ double e_62262 = 0.0;
for (; (e_62262 < n3_62259); (e_62262 = (e_62262 + 1.0))) {
(void)({ const Value t141448 = K_62254; ({ const Value t141449[] = {made(SHAPE(415), {TX(1913), Value(({ double t141450 = (num(get(i_62255, NM(81), SITE(94626))) - 13.0); (t141450 + (e_62262 * 5.6)); })), Value((less(({ const Value t141451[] = {Value(2.0)}; call(r_62257, undefined, t141451, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t141453 = listed({TX(7309), TX(7310), TX(7311), TX(7312), TX(7313), TX(7314), TX(6102)}); element(t141453, Jmod(num(({ double t141452 = e_62262; add(Value(t141452), get(i_62255, NM(72), SITE(94627))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_62255, NM(74), SITE(94628)), H5_62258}; invoke(t141448, NM(1442), SITE(94629), t141449, uint32_t(3)); }); });
} }
(void)({ const Value t141454 = P14_62260; ({ const Value t141455[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t141456 = T4_62256; ({ const Value t141457[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t141456, NM(197), SITE(94630), t141457, uint32_t(1)); }); })}; invoke(t141454, NM(203), SITE(94631), t141455, uint32_t(2)); }); });
(void)({ const Value t141458 = P14_62260; ({ const Value t141459[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t141460 = T4_62256; ({ const Value t141461[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t141460, NM(197), SITE(94632), t141461, uint32_t(1)); }); })}; invoke(t141458, NM(204), SITE(94633), t141459, uint32_t(5)); }); });
(void)({ const Value t141462 = K_62254; ({ const Value t141463[] = {Value((num(get(i_62255, NM(81), SITE(94634))) - 19.0)), Value((num(get(i_62255, NM(74), SITE(94635))) - 0.6)), ({ Obj* t141464 = object(3); copyInto(t141464, ({ const Value t141465 = K_62254; ({ const Value t141466[] = {get(i_62255, NM(72), SITE(94636))}; invoke(t141465, NM(323), SITE(94637), t141466, uint32_t(1)); }); })); t141464->put(NM(10), TX(606)); t141464->put(NM(85), Value((-1.0))); Value{t141464}; })}; invoke(t141462, NM(96), SITE(94638), t141463, uint32_t(3)); }); });
{ double e_62263 = 0.0;
for (; (e_62263 < 2.0); (e_62263 = (e_62263 + 1.0))) {
(void)({ const Value t141468 = K_62254; ({ const Value t141469[] = {Value(({ double t141470 = (num(get(i_62255, NM(81), SITE(94639))) - 15.5); (t141470 + (e_62263 * 1.2)); })), Value((num(get(i_62255, NM(74), SITE(94640))) - 1.4)), ({ Obj* t141471 = object(3); copyInto(t141471, ({ const Value t141472 = K_62254; ({ const Value t141473[] = {({ Value t141474 = add(get(i_62255, NM(72), SITE(94641)), Value(2.0)); add(t141474, Value(e_62263)); })}; invoke(t141472, NM(323), SITE(94642), t141473, uint32_t(1)); }); })); t141471->put(NM(84), (truthy(e_62263) ? TX(940) : TX(48))); t141471->put(NM(85), Value(1.0)); Value{t141471}; })}; invoke(t141468, NM(96), SITE(94643), t141469, uint32_t(3)); }); });
} }
if (less(get(get(K_62254, NM(190), SITE(94644)), NM(179), SITE(94645)), Value(0.01), 1)) {
(void)({ const Value t141475[] = {K_62254, P14_62260, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM12_1983, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t141475, uint32_t(6)); });
}
return undefined;
}
// painttowers 72212
Value w10149(const Call& c) { Globals& G = *now_; (void)c;     Value K_63083 = c[0]; Value i_63084 = c[1]; Value T4_63085 = c[2]; 
Value P14_63086 = ({ const Value t143702[] = {K_63083, T4_63085, ({ const Value t143703[] = {T4_63085}; call(G.flip_2027, undefined, t143703, uint32_t(1)); })}; call(G.P02_2024, undefined, t143702, uint32_t(3)); }); const Value t143704 = K_63083; needObject(t143704); Value c2_63087 = get(t143704, NM(99), SITE(95971));
for (Walk t143705(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t143705.next();) { const Value t143706 = listOf(t143705.now()); Value a2_63088 = element(t143706, 0.0); Value s2_63089 = element(t143706, 1.0);
{
Value l_63092 = ({ Arr* t143707 = array(2); spread(t143707, f10151((-1.0), a2_63088)); spread(t143707, ({ const Value t143708 = f10151(1.0, a2_63088); invoke(t143708, NM(177), SITE(95972), nullptr, uint32_t(0)); })); Value{t143707}; });
(void)({ const Value t143709 = P14_63086; ({ const Value t143710[] = {l_63092, ({ const Value t143711 = T4_63085; ({ const Value t143712[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t143711, NM(197), SITE(95973), t143712, uint32_t(1)); }); })}; invoke(t143709, NM(203), SITE(95974), t143710, uint32_t(2)); }); });
(void)({ const Value t143713 = c2_63087; invoke(t143713, NM(54), SITE(95975), nullptr, uint32_t(0)); });
(void)({ const Value t143714 = c2_63087; invoke(t143714, NM(132), SITE(95976), nullptr, uint32_t(0)); });
for (Walk t143715(l_63092); t143715.next();) { const Value t143716 = listOf(t143715.now()); Value x_63097 = element(t143716, 0.0); Value y_63098 = element(t143716, 1.0);
(void)({ const Value t143717 = c2_63087; ({ const Value t143718[] = {({ const Value t143719 = P14_63086; ({ const Value t143720[] = {x_63097}; invoke(t143719, NM(76), SITE(95977), t143720, uint32_t(1)); }); }), ({ const Value t143721 = P14_63086; ({ const Value t143722[] = {y_63098}; invoke(t143721, NM(198), SITE(95978), t143722, uint32_t(1)); }); })}; invoke(t143717, NM(138), SITE(95979), t143718, uint32_t(2)); }); });
}
(void)({ const Value t143723 = c2_63087; invoke(t143723, NM(254), SITE(95980), nullptr, uint32_t(0)); });
(void)({ const Value t143724 = P14_63086; ({ const Value t143725[] = {Value((num(a2_63088) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t143726 = T4_63085; ({ const Value t143727[] = {element(G.STRONG_1827, s2_63089)}; invoke(t143726, NM(197), SITE(95981), t143727, uint32_t(1)); }); }), Value(false)}; invoke(t143724, NM(204), SITE(95982), t143725, uint32_t(6)); }); });
(void)({ const Value t143728 = P14_63086; ({ const Value t143729[] = {Value((num(a2_63088) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t143730 = T4_63085; ({ const Value t143731[] = {({ Value t143732 = G.STRONG_1827; element(t143732, add(s2_63089, Value(2.0))); })}; invoke(t143730, NM(197), SITE(95983), t143731, uint32_t(1)); }); }), Value(false)}; invoke(t143728, NM(204), SITE(95984), t143729, uint32_t(6)); }); });
(void)({ const Value t143733 = P14_63086; ({ const Value t143734[] = {Value((num(a2_63088) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t143735 = T4_63085; ({ const Value t143736[] = {({ Value t143737 = G.STRONG_1827; element(t143737, add(s2_63089, Value(1.0))); })}; invoke(t143735, NM(197), SITE(95985), t143736, uint32_t(1)); }); }), Value(false)}; invoke(t143733, NM(204), SITE(95986), t143734, uint32_t(6)); }); });
{ double e_63099 = 0.0;
for (; (e_63099 < 7.0); (e_63099 = (e_63099 + 1.0))) {
{
double x_63100 = ({ double t143739 = (num(a2_63088) - 21.0); (t143739 + (e_63099 * 7.0)); });
(void)({ const Value t143740 = P14_63086; ({ const Value t143741[] = {listed({listed({Value((x_63100 - 3.4)), Value(23.0)}), listed({Value(x_63100), Value(36.0)}), listed({Value((x_63100 + 3.4)), Value(23.0)})}), ({ const Value t143742 = T4_63085; ({ const Value t143743[] = {({ Value t143744 = G.STRONG_1827; element(t143744, Jmod(num(add(s2_63089, Value(e_63099))), 5.0)); })}; invoke(t143742, NM(197), SITE(95987), t143743, uint32_t(1)); }); }), Value(false)}; invoke(t143740, NM(203), SITE(95988), t143741, uint32_t(3)); }); });
(void)({ const Value t143745 = P14_63086; ({ const Value t143746[] = {Value(x_63100), Value((48.0 + (5.0 * double(i32(e_63099) & i32(1.0))))), Value(4.4), ({ const Value t143747 = T4_63085; ({ const Value t143748[] = {({ Value t143749 = G.STRONG_1827; element(t143749, Jmod(num(add(add(s2_63089, Value(e_63099)), Value(2.0))), 8.0)); })}; invoke(t143747, NM(197), SITE(95989), t143748, uint32_t(1)); }); }), Value(false)}; invoke(t143745, NM(207), SITE(95990), t143746, uint32_t(5)); }); });
(void)({ const Value t143750 = P14_63086; ({ const Value t143751[] = {listed({listed({Value((x_63100 - 3.4)), Value(74.0)}), listed({Value(x_63100), Value(63.0)}), listed({Value((x_63100 + 3.4)), Value(74.0)})}), ({ const Value t143752 = T4_63085; ({ const Value t143753[] = {({ Value t143754 = G.STRONG_1827; element(t143754, Jmod(num(add(add(s2_63089, Value(e_63099)), Value(1.0))), 6.0)); })}; invoke(t143752, NM(197), SITE(95991), t143753, uint32_t(1)); }); }), Value(false)}; invoke(t143750, NM(203), SITE(95992), t143751, uint32_t(3)); }); });
}
} }
(void)({ const Value t143755 = P14_63086; ({ const Value t143756[] = {listed({listed({add(a2_63088, Value(7.0)), Value(0.0)}), listed({add(a2_63088, Value(9.0)), Value(100.0)}), listed({add(a2_63088, Value(30.0)), Value(100.0)}), listed({add(a2_63088, Value(30.0)), Value(0.0)})}), ({ const Value t143757[] = {K_63083, Value(0.15)}; call(G.shade6_2026, undefined, t143757, uint32_t(2)); }), Value(false)}; invoke(t143755, NM(203), SITE(95993), t143756, uint32_t(3)); }); });
(void)({ const Value t143758 = c2_63087; invoke(t143758, NM(61), SITE(95994), nullptr, uint32_t(0)); });
(void)({ const Value t143759 = P14_63086; ({ const Value t143760[] = {listed({({ Arr* t143761 = array(2); spread(t143761, l_63092); t143761->push(element(l_63092, 0.0)); Value{t143761}; })}), get(T4_63085, NM(195), SITE(95995)), Value(1.0)}; invoke(t143759, NM(205), SITE(95996), t143760, uint32_t(3)); }); });
}
}
(void)({ const Value t143762 = P14_63086; ({ const Value t143763[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T4_63085, NM(195), SITE(95997)), Value(1.0)}; invoke(t143762, NM(205), SITE(95998), t143763, uint32_t(3)); }); });
if (less(get(get(K_63083, NM(190), SITE(95999)), NM(179), SITE(96000)), Value(0.01), 1)) {
(void)({ const Value t143764[] = {K_63083, P14_63086, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED9_2022, Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t143764, uint32_t(6)); });
}
return undefined;
}
// bowl 72238
Value w10153(const Call& c) { Globals& G = *now_; (void)c;     Value K_63101 = c[0]; Value i_63102 = c[1]; Value T4_63103 = c[2]; 
Value P14_63104 = ({ const Value t143768[] = {K_63101, T4_63103}; call(G.P02_2024, undefined, t143768, uint32_t(2)); }); const Value t143769 = K_63101; needObject(t143769); Value L2_63105 = get(t143769, NM(190), SITE(96003)); const Value t143770 = T4_63103; needObject(t143770); Value r_63106 = get(t143770, NM(97), SITE(96004));
(void)({ const Value t143771 = P14_63104; ({ const Value t143772[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t143773 = T4_63103; ({ const Value t143774[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t143773, NM(197), SITE(96005), t143774, uint32_t(1)); }); })}; invoke(t143771, NM(456), SITE(96006), t143772, uint32_t(2)); }); });
{ double y_63107 = 0.0;
for (; (y_63107 < 6.0); (y_63107 = (y_63107 + 1.0))) {
{ double e_63108 = 0.0;
for (; (e_63108 < 26.0); (e_63108 = (e_63108 + 1.0))) {
{
double x_63109 = ((-74.0) + (e_63108 * 5.8)); Value k_63110 = ({ const Value t143777[] = {get(i_63102, NM(72), SITE(96007)), Value(y_63107), Value(e_63108)}; call(G.hash_29, undefined, t143777, uint32_t(3)); });
if ((std::fabs((x_63109 + 2.8)) > (62.0 + (y_63107 * 3.0)))) {
continue;
}
(void)({ const Value t143778 = P14_63104; ({ const Value t143779[] = {Value(x_63109), Value((3.0 + (y_63107 * 5.0))), Value(5.2), Value(4.4), ({ const Value t143780 = T4_63103; ({ const Value t143781[] = {({ Value t143782 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t143782, double(i32((num(k_63110) * 5.0)) | i32(0.0))); })}; invoke(t143780, NM(197), SITE(96008), t143781, uint32_t(1)); }); }), Value(false)}; invoke(t143778, NM(204), SITE(96009), t143779, uint32_t(6)); }); });
if (less(k_63110, Value(0.86), 1)) {
(void)({ const Value t143783 = P14_63104; ({ const Value t143784[] = {Value((x_63109 + 0.6)), Value((4.0 + (y_63107 * 5.0))), Value(4.0), Value(2.4), ({ const Value t143785[] = {K_63101, Value(Jmod((num(k_63110) * 7.0), 1.0))}; call(G.pane3_1915, undefined, t143785, uint32_t(2)); }), Value(false)}; invoke(t143783, NM(204), SITE(96010), t143784, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t143786 = P14_63104; ({ const Value t143787[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t143788 = T4_63103; ({ const Value t143789[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t143788, NM(197), SITE(96011), t143789, uint32_t(1)); }); })}; invoke(t143786, NM(203), SITE(96012), t143787, uint32_t(2)); }); });
for (Walk t143790(listed({Value((-12.0)), Value(12.0)})); t143790.next();) { Value a2_63111 = t143790.now();
(void)({ const Value t143791 = P14_63104; ({ const Value t143792[] = {Value((num(a2_63111) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t143793[] = {K_63101, Value(0.5)}; call(G.shade6_2026, undefined, t143793, uint32_t(2)); })}; invoke(t143791, NM(204), SITE(96013), t143792, uint32_t(5)); }); });
}
if (less(get(L2_63105, NM(179), SITE(96014)), Value(0.01), 1)) {
(void)({ const Value t143794[] = {K_63101, ({ const Value t143795 = P14_63104; ({ const Value t143796[] = {Value(0.0)}; invoke(t143795, NM(76), SITE(96015), t143796, uint32_t(1)); }); }), ({ const Value t143797 = P14_63104; ({ const Value t143798[] = {Value(38.0)}; invoke(t143797, NM(198), SITE(96016), t143798, uint32_t(1)); }); }), Value((80.0 * num(get(T4_63103, NM(191), SITE(96017))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L2_63105, NM(179), SITE(96018)))))}; call(G.glow2_1917, undefined, t143794, uint32_t(6)); });
}
(void)({ r_63106; undefined; });
return undefined;
}
// f3 72770
Value f10207(Value q2_63493, Value K_63488) { 
return ({ const Value t145084 = K_63488; ({ const Value t145085[] = {({ const Value t145086 = K_63488; ({ const Value t145087[] = {({ const Value t145088 = get(K_63488, NM(190), SITE(96765)); ({ const Value t145089[] = {q2_63493}; invoke(t145088, NM(229), SITE(96766), t145089, uint32_t(1)); }); }), get(get(K_63488, NM(190), SITE(96767)), NM(62), SITE(96768)), Value((0.3 * num(get(get(K_63488, NM(190), SITE(96769)), NM(179), SITE(96770)))))}; invoke(t145086, NM(189), SITE(96771), t145087, uint32_t(3)); }); })}; invoke(t145084, NM(188), SITE(96772), t145085, uint32_t(1)); }); });
}
// species 73316
Value w10272(const Call& c) { (void)c;     Value r_63827 = c[0]; 
return (less(r_63827, Value(0.8), 0) ? listed({TX(7351), Value(0.4), Value(1.0)}) : (less(r_63827, Value(0.9), 0) ? listed({TX(1568), Value(0.4), Value(0.9)}) : (less(r_63827, Value(0.94), 0) ? listed({TX(7214), Value(1.2), Value(2.6)}) : (less(r_63827, Value(0.98), 0) ? listed({TX(1894), Value(1.8), Value(3.6)}) : listed({TX(7239), Value(3.0), Value(5.5)})))));
}
// dry 74065
Value w10296(const Call& c) { Globals& G = *now_; (void)c;     Value d_63853 = c[0]; 
return Value(((0.2 * num(({ const Value t145743[] = {d_63853}; call(G.rainNorth_2079, undefined, t145743, uint32_t(1)); }))) - 0.4));
}
// function 74579
Value w10347(const Call& c) { Globals& G = *now_; (void)c;   const Value X_63983 = c.fn->held_()[0]; const Value w_63984 = c.fn->held_()[1];  Value q2_63985 = c[0]; 
return Value(((equal(get(q2_63985, NM(9), SITE(97420)), TX(159)) && less(get(q2_63985, NM(74), SITE(97421)), Value(90.0), 0)) && ({ double t146169 = std::fabs((num(X_63983) - num(get(q2_63985, NM(81), SITE(97422))))); less(Value(t146169), add(({ const Value t146168 = ({ Value t146167 = G.WIDE4_2101; element(t146167, get(q2_63985, NM(140), SITE(97423))); }); truthy(t146168) ? t146168 : Value(9.0); }), w_63984), 0); })));
}
// regions7 74822
Value w10375(const Call& c) { (void)c;     Value town2_64123 = c[0]; 
Value people8_64124 = listed({listed({TX(7365), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7366), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7367), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7368), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1072), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7369), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w10376, "", 1, {}, 2))})});
Value own8_64125 = ({ Obj* t146547 = object(7); copyInto(t146547, town2_64123); t146547->put(NM(14), Value(2.4)); t146547->put(NM(455), Value(8.5)); t146547->put(NM(437), Value(true)); t146547->put(NM(1520), Value(0.3)); t146547->put(NM(431), listed({Value(900.0), Value(1400.0)})); t146547->put(NM(859), Value(0.1)); Value{t146547}; });
return made(SHAPE(1658), {({ Obj* t146548 = object(5); copyInto(t146548, own8_64125); t146548->put(NM(18), TX(7370)); t146548->put(NM(351), TX(1838)); t146548->put(NM(429), listed({listed({TX(7371), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(7372), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(7373), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(7374), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(829), Value(76.0), Value(80.0), Value(1.0)})})); t146548->put(NM(1140), ({ Arr* t146549 = array(2); spread(t146549, people8_64124); t146549->push(listed({TX(7375), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w10377, "", 1, {}, 2))})); Value{t146549}; })); Value{t146548}; }), ({ Obj* t146550 = object(6); copyInto(t146550, own8_64125); t146550->put(NM(18), TX(7376)); t146550->put(NM(351), TX(7361)); t146550->put(NM(14), Value(1.8)); t146550->put(NM(429), listed({listed({TX(7361), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(7377), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(7374), Value(64.0), Value(68.0), Value(1.0)})})); t146550->put(NM(1140), ({ Arr* t146551 = array(2); spread(t146551, people8_64124); t146551->push(listed({TX(827), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w10378, "", 1, {}, 2))})); Value{t146551}; })); Value{t146550}; })});
}
// species 75420
Value w10413(const Call& c) { (void)c;     Value r_64224 = c[0]; 
return (less(r_64224, Value(0.4), 0) ? listed({TX(91), Value(8.0), Value(15.0)}) : (less(r_64224, Value(0.6), 0) ? listed({TX(7383), Value(2.4), Value(4.6)}) : (less(r_64224, Value(0.8), 0) ? listed({TX(7380), Value(6.0), Value(11.0)}) : listed({TX(1017), Value(2.4), Value(4.0)}))));
}
// small5 75716
Value w10429(const Call& c) { Globals& G = *now_; (void)c;     Value K_64260 = c[0]; Value T4_64261 = c[1]; 
(void)({ const double t146696 = 0.9; set(get(K_64260, NM(99), SITE(97707)), NM(135), Value(t146696), SITE(97708)); t146696; });
return ({ const Value t146697[] = {K_64260, get(T4_64261, NM(0), SITE(97709)), get(T4_64261, NM(33), SITE(97710)), get(T4_64261, NM(191), SITE(97711)), get(T4_64261, NM(196), SITE(97712))}; call(G.pen4_1916, undefined, t146697, uint32_t(5)); });
}
// function 76742
Value w10509(const Call& c) { (void)c;   const Value a2_64785 = c.fn->held_()[0]; const Value w_64786 = c.fn->held_()[1]; const Value h4_64787 = c.fn->held_()[2];  Value __64789 = c[0]; Value e_64790 = c[1]; 
return listed({listed({Value(({ double t148166 = (num(a2_64785) - (num(w_64786) * 0.5)); (t148166 + ((num(e_64790) * num(w_64786)) / 6.0)); })), Value((2.5 * num(h4_64787)))}), listed({Value(({ double t148167 = (num(a2_64785) - (num(w_64786) * 0.16)); (t148167 + (((num(e_64790) * num(w_64786)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_64787)))})});
}
// gatorfloat 77590
Value w10589(const Call& c) { Globals& G = *now_; (void)c;     Value K_65397 = c[0]; Value q2_65398 = c[1]; Value T4_65399 = c[2]; 
Value lev_65400 = (truthy(get(({ Value t150046 = get(K_65397, NM(344), SITE(99734)); element(t150046, get(K_65397, NM(345), SITE(99735))); }), NM(2821), SITE(99736))) ? ({ const Value t150045[] = {K_65397, get(q2_65398, NM(81), SITE(99733))}; call(G.lev__2193, undefined, t150045, uint32_t(2)); }) : Value(0.0)); Value z_65401 = get(q2_65398, NM(74), SITE(99737)); double m3_65402 = ({ Value t150047 = get(K_65397, NM(154), SITE(99738)); (num(t150047) / num(add(z_65401, get(K_65397, NM(249), SITE(99739))))); }); Value y_65403 = add(lev_65400, Value((0.05 * std::sin((num(get(K_65397, NM(94), SITE(99740))) * 1.2))))); Value P14_65404 = ({ const Value t150048[] = {K_65397, ({ const Value t150049 = K_65397; ({ const Value t150050[] = {({ Value t150051 = get(q2_65398, NM(81), SITE(99741)); add(t150051, Value((2.0 * std::sin((num(get(K_65397, NM(94), SITE(99742))) * 0.07))))); }), z_65401}; invoke(t150049, NM(260), SITE(99743), t150050, uint32_t(2)); }); }), ({ const Value t150052 = K_65397; ({ const Value t150053[] = {y_65403, z_65401}; invoke(t150052, NM(261), SITE(99744), t150053, uint32_t(2)); }); }), Value((m3_65402 * 1.15)), get(T4_65399, NM(196), SITE(99745))}; call(G.pen4_1916, undefined, t150048, uint32_t(5)); }); Value pink_65405 = ({ const Value t150054 = T4_65399; ({ const Value t150055[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t150054, NM(134), SITE(99746), t150055, uint32_t(1)); }); });
(void)({ const Value t150056 = P14_65404; ({ const Value t150057[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_65405}; invoke(t150056, NM(456), SITE(99747), t150057, uint32_t(2)); }); });
(void)({ const Value t150058 = P14_65404; ({ const Value t150059[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t150060 = T4_65399; ({ const Value t150061[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t150060, NM(134), SITE(99748), t150061, uint32_t(1)); }); }), Value(false)}; invoke(t150058, NM(203), SITE(99749), t150059, uint32_t(3)); }); });
(void)({ const Value t150062 = P14_65404; ({ const Value t150063[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t150064 = K_65397; ({ const Value t150065[] = {G.BLACK13_2144}; invoke(t150064, NM(188), SITE(99750), t150065, uint32_t(1)); }); }), Value(false)}; invoke(t150062, NM(207), SITE(99751), t150063, uint32_t(5)); }); });
(void)({ const Value t150066 = K_65397; ({ const Value t150067[] = {TX(977), Value((num(({ Value t150068 = get(q2_65398, NM(81), SITE(99752)); add(t150068, Value((2.0 * std::sin((num(get(K_65397, NM(94), SITE(99753))) * 0.07))))); })) - 0.3)), z_65401, made(SHAPE(1670), {({ const Value t150069 = P14_65404; ({ const Value t150070[] = {Value(0.66)}; invoke(t150069, NM(198), SITE(99754), t150070, uint32_t(1)); }); }), Value(1.0), TX(7544), Value(0.72)})}; invoke(t150066, NM(914), SITE(99755), t150067, uint32_t(4)); }); });
return undefined;
}
// pondfountain 77722
Value w10607(const Call& c) { Globals& G = *now_; (void)c;     Value K_65512 = c[0]; Value q2_65513 = c[1]; Value T4_65514 = c[2]; 
Value P14_65515 = ({ const Value t150413[] = {K_65512, T4_65514}; call(G.small5_2154, undefined, t150413, uint32_t(2)); }); const Value t150414 = K_65512; needObject(t150414); Value c2_65516 = get(t150414, NM(99), SITE(99981)); Value css11_65517 = get(t150414, NM(188), SITE(99982)); Value L2_65518 = get(t150414, NM(190), SITE(99983)); Value time_65519 = get(t150414, NM(94), SITE(99984));
(void)({ const Value t150415 = c2_65516; invoke(t150415, NM(132), SITE(99985), nullptr, uint32_t(0)); });
(void)({ const Value t150416 = c2_65516; ({ const Value t150417[] = {get(T4_65514, NM(0), SITE(99986)), get(T4_65514, NM(33), SITE(99987)), Value((13.0 * num(get(T4_65514, NM(191), SITE(99988))))), Value((1.5 * num(get(T4_65514, NM(191), SITE(99989))))), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t150416, NM(133), SITE(99990), t150417, uint32_t(7)); }); });
(void)({ const Value t150421 = ({ const Value t150418[] = {({ const Value t150419 = K_65512; ({ const Value t150420[] = {get(L2_65518, NM(238), SITE(99991)), get(L2_65518, NM(38), SITE(99992)), Value(0.3)}; invoke(t150419, NM(189), SITE(99993), t150420, uint32_t(3)); }); })}; call(css11_65517, undefined, t150418, uint32_t(1)); }); set(c2_65516, NM(49), t150421, SITE(99994)); t150421; });
(void)({ const Value t150422 = c2_65516; invoke(t150422, NM(134), SITE(99995), nullptr, uint32_t(0)); });
(void)({ const Value t150424 = ({ const Value t150423[] = {get(K_65512, NM(195), SITE(99996)), Value(0.4)}; call(css11_65517, undefined, t150423, uint32_t(2)); }); set(c2_65516, NM(131), t150424, SITE(99997)); t150424; });
(void)({ const Value t150425 = c2_65516; invoke(t150425, NM(136), SITE(99998), nullptr, uint32_t(0)); });
double h4_65520 = (3.4 + (0.3 * std::sin((num(time_65519) * 1.3))));
(void)({ const Value t150426 = P14_65515; ({ const Value t150427[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_65520 * 1.2)), Value(0.0), Value(h4_65520)}), listed({Value(1.6), Value((h4_65520 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_65520 * 0.5)), Value(0.0), Value((h4_65520 * 0.7))}), listed({Value((-0.9)), Value((h4_65520 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t150428[] = {({ const Value t150429 = K_65512; ({ const Value t150430[] = {get(L2_65518, NM(238), SITE(99999)), G.WHITE15_2142, Value(((0.4 * num(get(L2_65518, NM(223), SITE(100000)))) + 0.1))}; invoke(t150429, NM(189), SITE(100001), t150430, uint32_t(3)); }); }), Value(0.55)}; call(css11_65517, undefined, t150428, uint32_t(2)); }), Value(false)}; invoke(t150426, NM(456), SITE(100002), t150427, uint32_t(3)); }); });
return undefined;
}
// function 79321
Value w10700(const Call& c) { (void)c;   const Value K_66090 = c.fn->held_()[0]; const Value i_66091 = c.fn->held_()[1];  Value X_66103 = c[0]; 
return ({ const Value t152135 = get(K_66090, NM(62), SITE(100923)); ({ const Value t152136[] = {X_66103, Value((num(get(i_66091, NM(74), SITE(100924))) - 2.0))}; invoke(t152135, NM(6), SITE(100925), t152136, uint32_t(2)); }); });
}
// w 79426
Value f10709(double y_66194, double H5_66192) { Globals& G = *now_; 
return ({ const Value t152412[] = {Value(4.4), Value(1.7), Value((y_66194 / H5_66192))}; call(G.mix_26, undefined, t152412, uint32_t(3)); });
}
// slab 82159
Value w10964(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67298 = c[0]; Value w_67299 = c[1]; Value h4_67300 = c[2]; Value sd_67301 = c[3]; 
Value st4_67303 = ({ Value t155143 = G.STONE3_2364; element(t155143, Jmod(num(sd_67301), 5.0)); }); double a2_67304 = ((-num(w_67299)) / 2.0); double s2_67305 = (less(f10965(1.0, sd_67301), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t155144 = B8_67298; ({ const Value t155145[] = {({ const Value t155146 = listed({listed({Value(a2_67304), Value(0.0)}), listed({Value(a2_67304), Value((num(h4_67300) - (num(w_67299) * 0.3)))}), listed({Value(a2_67304), h4_67300, Value((a2_67304 + (num(w_67299) * 0.34))), h4_67300}), listed({Value((num(w_67299) / 2.0)), h4_67300}), listed({Value((num(w_67299) / 2.0)), Value(0.0)})}); ({ const Value t155147[] = {Value(function(w10966, "", 1, {Value(s2_67305)}, 2))}; invoke(t155146, NM(41), SITE(102683), t155147, uint32_t(1)); }); }), st4_67303}; invoke(t155144, NM(203), SITE(102684), t155145, uint32_t(2)); }); });
(void)({ const Value t155148 = B8_67298; ({ const Value t155149[] = {Value((a2_67304 + 1.2)), Value(((num(w_67299) / 2.0) - 1.2)), Value(5.0), Value((num(h4_67300) - (num(w_67299) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_67301}; invoke(t155148, NM(1568), SITE(102685), t155149, uint32_t(9)); }); });
double x_67306 = ({ double t155150 = (s2_67305 * num(w_67299)); (t155150 * (0.16 + (0.1 * num(f10965(2.0, sd_67301))))); });
(void)({ const Value t155151 = B8_67298; ({ const Value t155152[] = {Value((x_67306 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_67300) - 2.0)), ({ const Value t155153 = B8_67298; ({ const Value t155154[] = {G.COOL_2358, Value(0.75), Value(0.2)}; invoke(t155153, NM(171), SITE(102686), t155154, uint32_t(3)); }); }), Value(0.0)}; invoke(t155151, NM(204), SITE(102687), t155152, uint32_t(6)); }); });
(void)({ const Value t155155 = B8_67298; ({ const Value t155156[] = {listed({listed({Value(x_67306), Value(2.0)}), listed({Value(x_67306), Value((num(h4_67300) - 3.0))})}), ({ const Value t155157 = B8_67298; ({ const Value t155158[] = {G.COOL_2358, Value(0.9), Value(0.5)}; invoke(t155157, NM(171), SITE(102688), t155158, uint32_t(3)); }); }), Value(0.5)}; invoke(t155155, NM(195), SITE(102689), t155156, uint32_t(3)); }); });
{ double y_67311 = (24.0 + (10.0 * num(f10965(3.0, sd_67301))));
for (; ({ double t155161 = y_67311; (t155161 < (num(h4_67300) - 18.0)); }); (void)(y_67311 = ({ double t155159 = y_67311; (t155159 + (36.0 + (12.0 * num(f10965(double(i32(y_67311) | i32(0.0)), sd_67301))))); }))) {
{
(void)({ const Value t155162 = B8_67298; ({ const Value t155163[] = {Value(a2_67304), Value(y_67311), w_67299, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t155162, NM(204), SITE(102690), t155163, uint32_t(6)); }); });
(void)({ const Value t155164 = B8_67298; ({ const Value t155165[] = {Value(a2_67304), Value(y_67311), w_67299, Value(0.7), st4_67303, Value(0.0)}; invoke(t155164, NM(204), SITE(102691), t155165, uint32_t(6)); }); });
(void)({ const Value t155166 = B8_67298; ({ const Value t155167[] = {Value((a2_67304 + 0.5)), Value((y_67311 + 0.6)), Value((num(w_67299) - 1.0)), Value(3.2), add(sd_67301, Value(double(i32(y_67311) | i32(0.0))))}; invoke(t155166, NM(25), SITE(102692), t155167, uint32_t(5)); }); });
if (truthy(get(B8_67298, NM(86), SITE(102693)))) {
(void)({ const Value t155168 = B8_67298; ({ const Value t155169[] = {Value(0.0), Value((y_67311 + 3.0)), Value((num(w_67299) * 0.7)), G.WARM17_2357, Value(0.3)}; invoke(t155168, NM(280), SITE(102694), t155169, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t155170[] = {B8_67298, Value((num(w_67299) * 0.6)), h4_67300, sd_67301}; call(G.roofing_2373, undefined, t155170, uint32_t(4)); });
(void)({ const Value t155171 = B8_67298; ({ const Value t155172[] = {Value(a2_67304), Value(0.0), w_67299, Value((num(h4_67300) * 0.97)), Value(0.22)}; invoke(t155171, NM(40), SITE(102695), t155172, uint32_t(5)); }); });
return undefined;
}
// stack 82235
Value w10977(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67364 = c[0]; Value w_67365 = c[1]; Value h4_67366 = c[2]; Value sd_67367 = c[3]; 
double n3_67368 = Jmax(2.0, Jround((num(h4_67366) / 10.0))); double hh_67369 = (num(h4_67366) / n3_67368);
{ Box* i_67370 = box(Value(0.0));
for (bool t155266 = false;; t155266 = true) { if (t155266) { i_67370 = box(i_67370->v); (i_67370->v = Value((num(i_67370->v) + 1.0)));
 } if (!less(i_67370->v, Value(n3_67368), 0)) break;
{
double W6_67372 = (num(w_67365) * (0.66 + (0.3 * num(f10978(1.0, sd_67367, i_67370))))); double x_67373 = ({ double t155267 = (num(w_67365) - W6_67372); (t155267 * (num(f10978(2.0, sd_67367, i_67370)) - 0.5)); }); Value q2_67374 = ({ Value t155268 = listed({element(G.STONE3_2364, 0.0), element(G.STONE3_2364, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_2364, 4.0)}); element(t155268, double(i32((num(f10978(3.0, sd_67367, i_67370)) * 5.0)) | i32(0.0))); });
(void)({ const Value t155269 = B8_67364; ({ const Value t155270[] = {Value((x_67373 - (W6_67372 / 2.0))), Value((num(i_67370->v) * hh_67369)), Value(W6_67372), Value((hh_67369 - 0.7)), q2_67374}; invoke(t155269, NM(204), SITE(102732), t155270, uint32_t(5)); }); });
(void)({ const Value t155271 = B8_67364; ({ const Value t155272[] = {Value(((x_67373 - (W6_67372 / 2.0)) + 0.7)), Value(((x_67373 + (W6_67372 / 2.0)) - 0.7)), Value(((num(i_67370->v) * hh_67369) + 0.8)), Value(((num(add(i_67370->v, Value(1.0))) * hh_67369) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_67367, i_67370->v), Value(0.66)}; invoke(t155271, NM(1568), SITE(102733), t155272, uint32_t(10)); }); });
if (less(f10978(4.0, sd_67367, i_67370), Value(0.7), 0)) {
(void)({ const Value t155273 = B8_67364; ({ const Value t155274[] = {Value((x_67373 - (W6_67372 / 2.0))), Value(((num(add(i_67370->v, Value(1.0))) * hh_67369) - 0.8)), Value((W6_67372 * (0.4 + (0.6 * num(f10978(5.0, sd_67367, i_67370)))))), Value(1.5), add(sd_67367, i_67370->v)}; invoke(t155273, NM(25), SITE(102734), t155274, uint32_t(5)); }); });
}
if (less(f10978(6.0, sd_67367, i_67370), Value(0.3), 0)) {
(void)({ const Value t155275 = B8_67364; ({ const Value t155276[] = {Value((x_67373 + (W6_67372 * 0.2))), Value(((num(i_67370->v) * hh_67369) + 1.0)), Value((W6_67372 * 0.2)), Value((hh_67369 - 3.0)), ({ const Value t155277 = B8_67364; ({ const Value t155278[] = {G.ROSE_2359, Value(0.5), Value(0.3)}; invoke(t155277, NM(171), SITE(102735), t155278, uint32_t(3)); }); }), Value(0.0)}; invoke(t155275, NM(204), SITE(102736), t155276, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t155279[] = {B8_67364, Value((num(w_67365) * 0.5)), h4_67366, sd_67367}; call(G.roofing_2373, undefined, t155279, uint32_t(4)); });
return undefined;
}
// dim 82431
Value w11000(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67518 = c[0]; Value q2_67519 = c[1]; Value t155546 = c[2]; if (t155546.undef()) t155546 = Value(0.6); Value k_67520 = t155546; 
return (truthy(get(B8_67518, NM(86), SITE(102843))) ? ({ const Value t155547[] = {({ const Value t155548 = q2_67519; ({ const Value t155549[] = {Value(function(w11001, "", 1, {k_67520}, 2))}; invoke(t155548, NM(41), SITE(102842), t155549, uint32_t(1)); }); })}; call(G.css3_2382, undefined, t155547, uint32_t(1)); }) : q2_67519);
}
// PLANTER 83695
Value w11124(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68018 = c[0]; Value w_68019 = c[1]; Value h4_68020 = c[2]; Value sd_68021 = c[3]; 
(void)({ const Value t156689 = B8_68018; ({ const Value t156690[] = {Value(((-num(w_68019)) / 2.0)), Value(0.0), w_68019, Value(0.5), element(G.STONE3_2364, 2.0)}; invoke(t156689, NM(204), SITE(103496), t156690, uint32_t(5)); }); });
(void)({ const Value t156691 = B8_68018; ({ const Value t156692[] = {Value(((-num(w_68019)) / 2.0)), Value(0.5), w_68019, h4_68020, sd_68021, Value(1.1)}; invoke(t156691, NM(25), SITE(103497), t156692, uint32_t(6)); }); });
Value c2_68022 = get(B8_68018, NM(99), SITE(103498));
(void)({ const Value t156693 = c2_68022; invoke(t156693, NM(132), SITE(103499), nullptr, uint32_t(0)); });
{ double i_68023 = 0.0;
for (; ({ double t156695 = i_68023; (t156695 < (num(w_68019) * 4.0)); }); (i_68023 = (i_68023 + 1.0))) {
{
double x_68024 = ({ double t156697 = ((-num(w_68019)) / 2.0); (t156697 + (num(w_68019) * num(({ const Value t156696[] = {sd_68021, Value(i_68023)}; call(G.hash_29, undefined, t156696, uint32_t(2)); })))); }); double y_68025 = (0.6 + (num(h4_68020) * num(({ const Value t156698[] = {sd_68021, Value(i_68023), Value(2.0)}; call(G.hash_29, undefined, t156698, uint32_t(3)); }))));
(void)({ const Value t156699 = c2_68022; ({ const Value t156700[] = {Value((x_68024 + 0.09)), Value(y_68025)}; invoke(t156699, NM(139), SITE(103500), t156700, uint32_t(2)); }); });
(void)({ const Value t156701 = c2_68022; ({ const Value t156702[] = {Value(x_68024), Value(y_68025), Value(0.09), Value(0.0), Value(G.TAU44_2410)}; invoke(t156701, NM(146), SITE(103501), t156702, uint32_t(5)); }); });
}
} }
(void)({ const Value t156706 = ({ const Value t156703 = B8_68018; ({ const Value t156704[] = {({ Value t156705 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t156705, double(i32(num(sd_68021)) & i32(3.0))); })}; invoke(t156703, NM(524), SITE(103502), t156704, uint32_t(1)); }); }); set(c2_68022, NM(49), t156706, SITE(103503)); t156706; });
(void)({ const Value t156707 = c2_68022; invoke(t156707, NM(134), SITE(103504), nullptr, uint32_t(0)); });
return undefined;
}
// function 84913
Value w11152(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_68098 = c.fn->held_()[0]; const Value w_68097 = c.fn->held_()[1]; const Value side7_68099 = c.fn->held_()[2];   
bool hall2_68100 = ({ Value t156851 = get(q2_68098, NM(100), SITE(103612)); !equal(t156851, ({ 0.0; undefined; })); }); Value L2_68101 = (hall2_68100 ? ({ const Value t156852[] = {w_68097, q2_68098}; call(G.hallPlace_2421, undefined, t156852, uint32_t(2)); }) : ({ const Value t156853[] = {w_68097, q2_68098}; call(G.domePlace_2422, undefined, t156853, uint32_t(2)); }));
if (less(side7_68099, Value(0.0), 0)) {
return ({ const Value t156854 = global(NM(2), SITE(103613)); ({ const Value t156855[] = {({ const Value t156856 = global(NM(2), SITE(103614)); ({ const Value t156857[] = {L2_68101}; invoke(t156856, NM(1454), SITE(103615), t156857, uint32_t(1)); }); }), made(SHAPE(1724), {Value(function(w11153, "s", 1, {}, 2)), side7_68099, (hall2_68100 ? get(q2_68098, NM(98), SITE(103616)) : ({ Value t156858 = get(q2_68098, NM(1584), SITE(103617)); add(t156858, get(q2_68098, NM(65), SITE(103618))); }))})}; invoke(t156854, NM(400), SITE(103619), t156855, uint32_t(2)); }); });
}
Value sum5_68102 = (hall2_68100 ? ({ Value t156859 = get(q2_68098, NM(100), SITE(103620)); add(t156859, get(q2_68098, NM(169), SITE(103621))); }) : Value((2.0 * num(get(q2_68098, NM(1027), SITE(103622)))))); Value s2_68103 = Value(function(w11154, "s2", 1, {sum5_68102}, 2)); Value seed2_68104 = add(get(L2_68101, NM(72), SITE(103623)), Value(7.0));
if (hall2_68100) {
{
Value h4_68108 = ({ Obj* t156860 = object(2); copyInto(t156860, q2_68098); t156860->put(NM(72), seed2_68104); Value{t156860}; });
return ({ Obj* t156861 = object(11); copyInto(t156861, ({ const Value t156862[] = {w_68097, q2_68098}; call(G.hallPlace_2421, undefined, t156862, uint32_t(2)); })); t156861->put(NM(155), h4_68108); t156861->put(NM(1), add(TX(1748), seed2_68104)); t156861->put(NM(72), seed2_68104); t156861->put(NM(1563), get(L2_68101, NM(72), SITE(103624))); t156861->put(NM(77), side7_68099); t156861->put(NM(81), s2_68103); t156861->put(NM(305), get(q2_68098, NM(98), SITE(103625))); t156861->put(NM(336), Value(function(w11155, "ground", 1, {w_68097, s2_68103, q2_68098, sum5_68102}, 2))); t156861->put(NM(209), Value(function(w11156, "roof", 2, {h4_68108, w_68097}, 2))); t156861->put(NM(1560), Value(function(w11157, "may", 2, {h4_68108, w_68097}, 2))); Value{t156861}; });
}
}

return made(SHAPE(1725), {q2_68098, add(TX(1500), seed2_68104), seed2_68104, get(L2_68101, NM(72), SITE(103626)), TX(1394), side7_68099, s2_68103, ({ double t156863 = (60.0 - num(get(q2_68098, NM(1584), SITE(103627)))); add(Value(t156863), get(q2_68098, NM(65), SITE(103628))); }), Value(function(w11159, "a", 1, {q2_68098}, 2)), Value(function(w11160, "b", 1, {q2_68098}, 2)), Value(function(w11161, "ground", 1, {w_68097, s2_68103, q2_68098, sum5_68102}, 2)), Value(function(w11162, "may", 2, {q2_68098}, 2))});
}
// lit3 85407
Value w11174(const Call& c) { Globals& G = *now_; (void)c;     Value K_68145 = c[0]; Value q2_68146 = c[1]; Value t156910 = c[2]; if (t156910.undef()) t156910 = Value(0.8); Value k_68147 = t156910; Value t156911 = c[3]; if (t156911.undef()) t156911 = null; Value tint4_68148 = t156911; Value t156912 = c[4]; if (t156912.undef()) t156912 = Value(1.0); Value a2_68149 = t156912; 
return ({ const Value t156913 = K_68145; ({ const Value t156914[] = {({ const Value t156915 = K_68145; ({ const Value t156916[] = {G.BLACK16_2485, (truthy(tint4_68148) ? ({ const Value t156917 = q2_68146; ({ const Value t156918[] = {Value(function(w11175, "", 2, {tint4_68148}, 2))}; invoke(t156917, NM(41), SITE(103666), t156918, uint32_t(1)); }); }) : q2_68146), k_68147}; invoke(t156915, NM(189), SITE(103667), t156916, uint32_t(3)); }); }), a2_68149}; invoke(t156913, NM(188), SITE(103668), t156914, uint32_t(2)); }); });
}
// robot 87813
Value w11344(const Call& c) { Globals& G = *now_; (void)c;     Value K_69128 = c[0]; Value q2_69129 = c[1]; Value T4_69130 = c[2]; 
const Value t159620 = listOf(({ const Value t159616[] = {({ Value t159619 = get(K_69128, NM(94), SITE(105217)); add(t159619, Value((200.0 * num(({ const Value t159617 = q2_69129; ({ const Value t159618[] = {Value(1.0)}; invoke(t159617, NM(97), SITE(105218), t159618, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_2577, undefined, t159616, uint32_t(3)); })); Value u_69131 = element(t159620, 0.0); Value dir_69132 = element(t159620, 1.0); Value X_69133 = add(get(q2_69129, NM(81), SITE(105219)), u_69131); Value m3_69134 = get(T4_69130, NM(191), SITE(105220)); Value x_69135 = ({ const Value t159621 = K_69128; ({ const Value t159622[] = {X_69133, get(q2_69129, NM(74), SITE(105221))}; invoke(t159621, NM(260), SITE(105222), t159622, uint32_t(2)); }); }); Value y_69136 = add(({ const Value t159623 = K_69128; ({ const Value t159624[] = {(less(get(q2_69129, NM(74), SITE(105228)), Value(52.0), 0) ? ({ const Value t159625 = get(K_69128, NM(90), SITE(105223)); ({ const Value t159626[] = {X_69133}; invoke(t159625, NM(338), SITE(105224), t159626, uint32_t(1)); }); }) : ({ const Value t159627 = get(K_69128, NM(62), SITE(105225)); ({ const Value t159628[] = {X_69133, get(q2_69129, NM(74), SITE(105226))}; invoke(t159627, NM(6), SITE(105227), t159628, uint32_t(2)); }); })), get(q2_69129, NM(74), SITE(105229))}; invoke(t159623, NM(261), SITE(105230), t159624, uint32_t(2)); }); }), Value(1.0)); Value P14_69137 = ({ const Value t159629[] = {K_69128, x_69135, y_69136, m3_69134, get(T4_69130, NM(196), SITE(105231)), dir_69132}; call(G.pen4_1916, undefined, t159629, uint32_t(6)); }); Value f3_69138 = get(T4_69130, NM(134), SITE(105232)); bool hi_69139 = (std::fabs((num(X_69133) - num(get(K_69128, NM(81), SITE(105233))))) < 16.0); Value t_69140 = get(K_69128, NM(94), SITE(105234));
(void)({ const double t159630 = 0.9; set(get(K_69128, NM(99), SITE(105235)), NM(135), Value(t159630), SITE(105236)); t159630; });
(void)({ const Value t159631 = T4_69130; ({ const Value t159632[] = {x_69135, y_69136, Value(0.8)}; invoke(t159631, NM(281), SITE(105237), t159632, uint32_t(3)); }); });
for (Walk t159633(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t159633.next();) { Value e_69142 = t159633.now();
(void)({ const Value t159634 = P14_69137; ({ const Value t159635[] = {e_69142, Value(0.17), Value(0.17), ({ const Value t159636[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_69138, undefined, t159636, uint32_t(1)); }), Value(true)}; invoke(t159634, NM(207), SITE(105238), t159635, uint32_t(5)); }); });
}
(void)({ const Value t159637 = P14_69137; ({ const Value t159638[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t159639[] = {({ Value t159640 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t159640, Jmod(num(get(q2_69129, NM(78), SITE(105239))), 3.0)); })}; call(f3_69138, undefined, t159639, uint32_t(1)); })}; invoke(t159637, NM(456), SITE(105240), t159638, uint32_t(2)); }); });
(void)({ const Value t159641 = P14_69137; ({ const Value t159642[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t159641, NM(205), SITE(105241), t159642, uint32_t(3)); }); });
(void)({ const Value t159643 = P14_69137; ({ const Value t159644[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t159645[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_69138, undefined, t159645, uint32_t(1)); })}; invoke(t159643, NM(204), SITE(105242), t159644, uint32_t(5)); }); });
double w_69141 = (std::sin(num(({ double t159646 = (num(t_69140) * 0.7); add(Value(t159646), get(q2_69129, NM(78), SITE(105243))); }))) * 0.06);
(void)({ const Value t159647 = P14_69137; ({ const Value t159648[] = {Value((0.1 + w_69141)), Value(1.63), Value(0.08), ({ const Value t159649 = K_69128; ({ const Value t159650[] = {G.CYAN2_2566, Value(0.95)}; invoke(t159649, NM(188), SITE(105244), t159650, uint32_t(2)); }); }), Value(false)}; invoke(t159647, NM(207), SITE(105245), t159648, uint32_t(5)); }); });
(void)({ const Value t159651 = P14_69137; ({ const Value t159652[] = {Value((0.3 + w_69141)), Value(1.63), Value(0.08), ({ const Value t159653 = K_69128; ({ const Value t159654[] = {G.CYAN2_2566, Value(0.95)}; invoke(t159653, NM(188), SITE(105246), t159654, uint32_t(2)); }); }), Value(false)}; invoke(t159651, NM(207), SITE(105247), t159652, uint32_t(5)); }); });
(void)({ const Value t159655 = P14_69137; ({ const Value t159656[] = {listed({(hi_69139 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_69140) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t159655, NM(205), SITE(105248), t159656, uint32_t(3)); }); });
return undefined;
}
// function 88589
Value w11435(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_69570 = c.fn->held_()[0]; const Value wide3_69568 = c.fn->held_()[1]; const Value low9_69569 = c.fn->held_()[2];  Value s2_69571 = c[0]; 
Value m3_69572 = Value(array());

(void)f11436(0.0, 0.0, (0.06 * (num(({ const Value t160438[] = {s2_69571, Value(1.0)}; call(G.hash_29, undefined, t160438, uint32_t(2)); })) - 0.5)), low9_69569, 0.026, 4.0, m3_69572, rise_69570, wide3_69568, s2_69571);
Value g_69574 = ({ const Value t160439[] = {m3_69572}; call(G.many3_1926, undefined, t160439, uint32_t(1)); });
(void)({ const double t160440 = 0.0; set(g_69574, NM(1392), Value(t160440), SITE(105635)); t160440; });
return g_69574;
}
// way 89135
Value w11463(const Call& c) { Globals& G = *now_; (void)c;     Value time_69729 = c[0]; Value v_69730 = c[1]; Value len_69731 = c[2]; Value t160748 = c[3]; if (t160748.undef()) t160748 = Value(0.0); Value off3_69732 = t160748; Value t160749 = c[4]; if (t160749.undef()) t160749 = Value(6.0); Value r_69733 = t160749; 
double u_69734 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_69729) * num(v_69730))), off3_69732)), num(len_69731))), len_69731)), num(len_69731));
return listed({Value((u_69734 - (num(len_69731) / 2.0))), ({ const Value t160750[] = {Value(u_69734), Value(0.0), len_69731, r_69733}; call(G.fadeAt_2689, undefined, t160750, uint32_t(4)); })});
}
// function 89169
Value w11470(const Call& c) { (void)c;   const Value f3_69753 = c.fn->held_()[0]; const Value a2_69756 = c.fn->held_()[1]; const Value w_69757 = c.fn->held_()[2]; const Value s2_69758 = c.fn->held_()[3]; const Value X_69759 = c.fn->held_()[4]; const Value o_69760 = c.fn->held_()[5];  Value K2_69761 = c[0]; Value P15_69762 = c[1]; 
(void)({ const double t160778 = 0.8; set(get(K2_69761, NM(99), SITE(105799)), NM(135), Value(t160778), SITE(105800)); t160778; });
(void)({ Arr* t160779 = array(7); t160779->push(K2_69761); t160779->push(P15_69762); t160779->push(a2_69756); t160779->push(w_69757); t160779->push(s2_69758); t160779->push(X_69759); spread(t160779, o_69760); const Value t160779r = call(f3_69753, undefined, t160779->a, uint32_t(t160779->n)); keep(t160779); t160779r; });
return undefined;
}
// rail 89824
Value w11496(const Call& c) { Globals& G = *now_; (void)c;     Value K_69904 = c[0]; Value P14_69905 = c[1]; Value r_69906 = c[2]; Value i_69907 = c[3]; Value G14_69908 = c[4]; Value X_69909 = c[5]; 
double n3_69910 = ((std::fabs(num(i_69907)) * 4.0) + 9.0);
if (less(({ const Value t160970[] = {Value(1.0)}; call(r_69906, undefined, t160970, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t160971[] = {K_69904, P14_69905, Value(0.0), G14_69908, Value(n3_69910), X_69909, Value((7.0 + double(i32((num(({ const Value t160972[] = {Value(2.0)}; call(r_69906, undefined, t160972, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_2718, undefined, t160971, uint32_t(8)); });
} else {
(void)({ const Value t160973[] = {K_69904, X_69909, G14_69908, Value(function(w11497, "", 0, {K_69904, P14_69905, G14_69908, Value(n3_69910), X_69909, r_69906}, 2)), Value(function(w11498, "", 0, {K_69904, P14_69905, G14_69908, Value(n3_69910), X_69909, r_69906}, 2))}; call(G.pair_2720, undefined, t160973, uint32_t(5)); });
}
return undefined;
}
// vendrow 92966
Value w11692(const Call& c) { Globals& G = *now_; (void)c;     Value K_71237 = c[0]; Value q2_71238 = c[1]; Value T4_71239 = c[2]; 
Value P14_71240 = ({ const Value t164537[] = {K_71237, T4_71239}; call(G.at7_2782, undefined, t164537, uint32_t(2)); }); double n3_71241 = (3.0 + double(i32((num(({ const Value t164538 = T4_71239; ({ const Value t164539[] = {Value(1.0)}; invoke(t164538, NM(97), SITE(107775), t164539, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t164540 = T4_71239; ({ const Value t164541[] = {get(T4_71239, NM(0), SITE(107776)), get(T4_71239, NM(33), SITE(107777)), Value((n3_71241 * 0.55))}; invoke(t164540, NM(281), SITE(107778), t164541, uint32_t(3)); }); });
{ double e_71242 = 0.0;
for (; (e_71242 < n3_71241); (e_71242 = (e_71242 + 1.0))) {
(void)({ double t164544 = ((e_71242 - (n3_71241 / 2.0)) * 1.08); f3298(K_71237, P14_71240, Value(t164544), ({ Value t164543 = get(q2_71238, NM(78), SITE(107779)); add(t164543, Value((e_71242 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t164545 = T4_71239; ({ const Value t164546[] = {Value(2.0)}; invoke(t164545, NM(97), SITE(107780), t164546, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t164547 = K_71237; ({ const Value t164548[] = {get(q2_71238, NM(81), SITE(107781)), Value((num(get(q2_71238, NM(74), SITE(107782))) - 0.3)), ({ Obj* t164549 = object(3); copyInto(t164549, ({ const Value t164550 = K_71237; ({ const Value t164551[] = {get(q2_71238, NM(78), SITE(107783))}; invoke(t164550, NM(323), SITE(107784), t164551, uint32_t(1)); }); })); t164549->put(NM(84), TX(638)); t164549->put(NM(85), Value(1.0)); Value{t164549}; })}; invoke(t164547, NM(96), SITE(107785), t164548, uint32_t(3)); }); });
}
return undefined;
}
// function 94998
Value w11850(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_71988 = c[0]; 
if (less(get(self, NM(816), SITE(108841)), Value(0.02), 1)) {
(void)({ const double t166420 = ({ Value t166419 = ({ const Value t166418 = get(o_71988, NM(816), SITE(108842)); truthy(t166418) ? t166418 : Value(0.0); }); Jmax(num(t166419), num(get(self, NM(816), SITE(108843)))); }); set(o_71988, NM(816), Value(t166420), SITE(108844)); t166420; });
}
return undefined;
}
// function 95054
Value w11860(const Call& c) { (void)c;   const Value draw4_72003 = c.fn->held_()[0]; const Value K_72051 = c.fn->held_()[1];   
return ({ const Value t166523[] = {K_72051}; call(draw4_72003, undefined, t166523, uint32_t(1)); });
}
// function 95603
Value w11903(const Call& c) { (void)c;   const Value c2_72209 = c.fn->held_()[0];  Value i_72217 = c[0]; 
return ({ const Value t166824 = get(c2_72209, NM(2882), SITE(109190)); ({ const Value t166825[] = {i_72217, Value(4.6)}; invoke(t166824, NM(1459), SITE(109191), t166825, uint32_t(2)); }); });
}
// coat2 95885
Value w11942(const Call& c) { Globals& G = *now_; (void)c;     Value w_72483 = c[0]; Value a2_72484 = c[1]; Value b_72485 = c[2]; 
if (truthy(get(w_72483, NM(63), SITE(109384)))) {
return listed({({ const Value t167140[] = {Value(102.0), Value(103.0), Value(105.0), Value(250.0)}; call(G.four_2915, undefined, t167140, uint32_t(4)); }), ({ const Value t167141[] = {Value(102.0), Value(103.0), Value(105.0), Value(100.0)}; call(G.four_2915, undefined, t167141, uint32_t(4)); }), ({ const Value t167142[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four_2915, undefined, t167142, uint32_t(4)); })});
}
Value A3_72486 = ({ const Value t167143[] = {w_72483}; call(G.ageOf_1170, undefined, t167143, uint32_t(1)); }); double m3_72487 = (num(add(a2_72484, b_72485)) / 2.0); Value k_72488 = ({ const Value t167144 = A3_72486; ({ const Value t167145[] = {Value(m3_72487)}; invoke(t167144, NM(351), SITE(109385), t167145, uint32_t(1)); }); }); Value t_72489 = (less(get(({ const Value t167148 = w_72483; ({ const Value t167149[] = {Value(m3_72487)}; invoke(t167148, NM(87), SITE(109387), t167149, uint32_t(1)); }); }), NM(480), SITE(109388)), Value(0.5), 1) ? ({ const Value t167146 = A3_72486; ({ const Value t167147[] = {Value(m3_72487), Value((-1.0))}; invoke(t167146, NM(351), SITE(109386), t167147, uint32_t(2)); }); }) : k_72488); Value s2_72490 = ({ const Value t167152 = ({ const Value t167150 = A3_72486; ({ const Value t167151[] = {a2_72484, b_72485}; invoke(t167150, NM(1111), SITE(109389), t167151, uint32_t(2)); }); }); ({ const Value t167153[] = {Value(function(w11943, "", 1, {}, 2))}; invoke(t167152, NM(326), SITE(109390), t167153, uint32_t(1)); }); }); Value f3_72491 = (truthy(s2_72490) ? get(s2_72490, NM(154), SITE(109391)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t167154 = array(2); spread(t167154, get(k_72488, NM(255), SITE(109392))); t167154->push(Value((250.0 * num(get(k_72488, NM(229), SITE(109393)))))); const Value t167154r = call(G.four_2915, undefined, t167154->a, uint32_t(t167154->n)); keep(t167154); t167154r; }), ({ Arr* t167155 = array(2); spread(t167155, get(t_72489, NM(255), SITE(109394))); t167155->push(Value((160.0 * num(get(k_72488, NM(513), SITE(109395)))))); const Value t167155r = call(G.four_2915, undefined, t167155->a, uint32_t(t167155->n)); keep(t167155); t167155r; }), ({ const Value t167156[] = {Value((128.0 * num(element(f3_72491, 0.0)))), Value((128.0 * num(element(f3_72491, 1.0)))), Value((128.0 * num(element(f3_72491, 2.0)))), Value((truthy(s2_72490) ? 200.0 : 0.0))}; call(G.four_2915, undefined, t167156, uint32_t(4)); })});
}
// a2 96051
Value f11951(Value s2_72537, Value o_72538, Value h4_72539, Value sc_72531, Value out7_72534, Value at11_72533) { 
Value p_72540 = ({ const Value t167217 = sc_72531; ({ const Value t167218[] = {s2_72537, out7_72534}; invoke(t167217, NM(199), SITE(109459), t167218, uint32_t(2)); }); });
return ({ const Value t167219[] = {p_72540, o_72538, add(get(p_72540, NM(176), SITE(109460)), h4_72539)}; call(at11_72533, undefined, t167219, uint32_t(3)); });
}
Value w11951(const Call& c) { (void)c; const Value sc_72531 = c.fn->held_()[0]; const Value out7_72534 = c.fn->held_()[1]; const Value at11_72533 = c.fn->held_()[2]; return Value(f11951(c[0], c[1], c[2], sc_72531, out7_72534, at11_72533)); }
// grass 96321
Value w11970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_72593 = c[0]; Value pick7_72594 = c[1]; 
return ({ const Value t167314 = self; ({ const Value t167315[] = {add(TX(650), kind3_72593), pick7_72594, Value(function(w11971, "", 2, {kind3_72593, self}, 2)), Value(1.7)}; invoke(t167314, NM(1564), SITE(109530), t167315, uint32_t(4)); }); });
}
// roof 96634
Value w12018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_72835 = c[0]; Value f3_72836 = c[1]; Value lat2_72837 = c[2]; 
Value w_72838 = get(self, NM(32), SITE(109881)); Value s2_72839 = get(f3_72836, NM(81), SITE(109882)); double d_72840 = ({ double t167758 = (num(s2_72839) - num(get(h4_72835, NM(100), SITE(109883)))); Jmin(t167758, (num(get(h4_72835, NM(169), SITE(109884))) - num(s2_72839))); }); Value L2_72841 = Value(function(w12019, "L2", 1, {w_72838, h4_72835, s2_72839, f3_72836, self}, 2)); double a2_72842 = std::fabs(num(lat2_72837));
Value R3_72843 = ((a2_72842 > 60.0) ? ({ const Value t167759[] = {lat2_72837}; call(L2_72841, undefined, t167759, uint32_t(1)); }) : ({ const Value t167760[] = {({ const Value t167762 = ({ const Value t167761[] = {w_72838, h4_72835, Value((-1.0))}; call(G.place32_2456, undefined, t167761, uint32_t(3)); }); ({ const Value t167763[] = {s2_72839, Value(30.0)}; invoke(t167762, NM(209), SITE(109885), t167763, uint32_t(2)); }); }), ({ const Value t167764[] = {lat2_72837}; call(L2_72841, undefined, t167764, uint32_t(1)); }), ({ const Value t167765[] = {Value(a2_72842), Value(4.0), Value(60.0)}; call(G.ease_28, undefined, t167765, uint32_t(3)); })}; call(G.mix_26, undefined, t167760, uint32_t(3)); }));
(void)(R3_72843 = Value(({ Value t167769 = R3_72843; Jmax(Jmax(num(t167769), ({ double t167768 = (11.5 * (1.0 - num(({ const Value t167766[] = {Value(a2_72842), Value(24.0), Value(80.0)}; call(G.ease_28, undefined, t167766, uint32_t(3)); })))); (t167768 + ((a2_72842 < 80.0) ? (1.6 * num(({ const Value t167767[] = {get(h4_72835, NM(72), SITE(109886)), Value(71.0), Value(((num(lat2_72837) / 9.0) + d_72840))}; call(G.noise_30, undefined, t167767, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R3_72843;
}
// half5 96980
double f12112(Value s2_73326, Value d_73286) { 
return std::sqrt(Jmax(0.0, ({ double t168537 = Jpow((num(get(d_73286, NM(65), SITE(110270))) - 3.0), 2.0); (t168537 - Jpow((num(s2_73326) - num(get(d_73286, NM(1027), SITE(110271)))), 2.0)); })));
}
// function 97577
Value w12247(const Call& c) { (void)c;     Value a2_73956 = c[0]; Value b_73957 = c[1]; 
return Value(({ Value t169418 = element(b_73957, 0.0); (num(t169418) - num(element(a2_73956, 0.0))); }));
}
// green3 97706
Value w12279(const Call& c) { (void)c;     Value c2_74132 = c[0]; 
return ({ const Value t169573 = ({ const Value t169571 = c2_74132; !truthy(t169571) ? t169571 : Value(({ Value t169570 = element(c2_74132, 1.0); less(t169570, Value((num(element(c2_74132, 0.0)) * 1.06)), 1); })); }); !truthy(t169573) ? t169573 : Value(({ Value t169572 = element(c2_74132, 1.0); less(t169572, Value((num(element(c2_74132, 2.0)) * 1.12)), 1); })); });
}
// function 98173
Value w12298(const Call& c) { Globals& G = *now_; (void)c;     Value a2_74212 = c[0]; Value b_74213 = c[1]; 
return Value(({ Value t169743 = ({ const Value t169741[] = {a2_74212}; call(G.lum_2983, undefined, t169741, uint32_t(1)); }); (num(t169743) - num(({ const Value t169742[] = {b_74213}; call(G.lum_2983, undefined, t169742, uint32_t(1)); }))); }));
}
// function 100245
Value w12418(const Call& c) { (void)c;     Value g_74652 = c[0]; 
return Value(less(get(g_74652, NM(74), SITE(112099)), Value(420.0), 2));
}
// grad 101654
Value w12622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_75825 = c[0]; Value g_75826 = c[1]; Value stops2_75827 = c[2]; 
for (Walk t173250(stops2_75827); t173250.next();) { const Value t173251 = listOf(t173250.now()); Value t_75828 = element(t173251, 0.0); Value col_75829 = element(t173251, 1.0); Value t173252 = element(t173251, 2.0); if (t173252.undef()) t173252 = Value(1.0); Value a2_75830 = t173252;
(void)({ const Value t173253 = g_75826; ({ const Value t173254[] = {t_75828, ({ const Value t173255 = self; ({ const Value t173256[] = {col_75829, a2_75830}; invoke(t173255, NM(188), SITE(114567), t173256, uint32_t(2)); }); })}; invoke(t173253, NM(226), SITE(114568), t173254, uint32_t(2)); }); });
}
(void)({ const Value t173257 = g_75826; set(get(self, NM(99), SITE(114569)), NM(49), t173257, SITE(114570)); t173257; });
(void)({ const Value t173258 = get(self, NM(99), SITE(114571)); ({ const Value t173259[] = {p_75825}; invoke(t173258, NM(134), SITE(114572), t173259, uint32_t(1)); }); });
return undefined;
}
// first 104572
Value w12797(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76335 = c[0]; 
(void)({ const Value t175399 = P14_76335; ({ const Value t175400[] = {({ const Value t175401[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_3164, undefined, t175401, uint32_t(5)); }), TX(2336)}; invoke(t175399, NM(154), SITE(115216), t175400, uint32_t(2)); }); });
(void)({ const Value t175402 = P14_76335; ({ const Value t175403[] = {({ const Value t175404[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_3164, undefined, t175404, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t175402, NM(192), SITE(115217), t175403, uint32_t(4)); }); });
return undefined;
}
// lid 104626
Value w12805(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76345 = c[0]; 
(void)({ const Value t175468 = P14_76345; ({ const Value t175469[] = {({ const Value t175470[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3162, undefined, t175470, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t175468, NM(154), SITE(115235), t175469, uint32_t(3)); }); });
return undefined;
}
// bars2 106413
Value w12943(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76698 = c[0]; Value y_76699 = c[1]; Value w_76700 = c[2]; Value t177263 = c[3]; if (t177263.undef()) t177263 = Value(118.0); Value m3_76701 = t177263; 
(void)({ const Value t177264 = P14_76698; ({ const Value t177265[] = {glue({TX(2295), Value((-num(w_76700))), TX(25), y_76699, TX(8241), Value((num(y_76699) - 3.0)), TX(8242), Value((num(y_76699) - 3.0)), TX(2296), w_76700, TX(25), y_76699}), Value(3.0), TX(2304), Value(1.0)}; invoke(t177264, NM(156), SITE(115789), t177265, uint32_t(4)); }); });
if (truthy(m3_76701)) {
{
(void)({ const Value t177266 = P14_76698; ({ const Value t177267[] = {glue({TX(2295), Value((num(w_76700) * 0.74)), TX(25), y_76699, TX(2296), Value((num(w_76700) * 0.92)), TX(25), Value((num(m3_76701) - 4.0))}), Value(1.6), TX(2304), Value(1.0)}; invoke(t177266, NM(1709), SITE(115790), t177267, uint32_t(4)); }); });
(void)({ const Value t177268 = P14_76698; ({ const Value t177269[] = {({ const Value t177270[] = {Value((num(w_76700) * 0.98)), m3_76701, Value(6.4), Value(4.4)}; call(G.ov_3163, undefined, t177270, uint32_t(4)); }), TX(2304)}; invoke(t177268, NM(169), SITE(115791), t177269, uint32_t(2)); }); });
}
}
return undefined;
}
// lid 107028
Value w12974(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76794 = c[0]; 
(void)({ const Value t178114 = P14_76794; ({ const Value t178115[] = {({ const Value t178116[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3162, undefined, t178116, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178114, NM(154), SITE(116085), t178115, uint32_t(3)); }); });
return undefined;
}
// first 107287
Value w12999(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76847 = c[0]; Value back4_76848 = c[1]; 
(void)({ const Value t178344[] = {P14_76847, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire_3277, undefined, t178344, uint32_t(4)); });
(void)({ const Value t178345 = P14_76847; ({ const Value t178346[] = {TX(8315), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t178345, NM(169), SITE(116148), t178346, uint32_t(2)); }); });
(void)({ const Value t178347 = P14_76847; ({ const Value t178348[] = {TX(8316), Value(4.0), TX(2336), Value(1.0)}; invoke(t178347, NM(1709), SITE(116149), t178348, uint32_t(4)); }); });
(void)({ const Value t178349 = P14_76847; ({ const Value t178350[] = {TX(8317), Value(2.6), TX(2336), Value(1.0)}; invoke(t178349, NM(156), SITE(116150), t178350, uint32_t(4)); }); });
Value e_76849 = ({ const Value t178351[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov_3163, undefined, t178351, uint32_t(4)); });
(void)f13000(P14_76847, e_76849, back4_76848);
(void)({ const Value t178352 = P14_76847; ({ const Value t178353[] = {TX(8318), Value(1.6), TX(2336), Value(1.0)}; invoke(t178352, NM(156), SITE(116151), t178353, uint32_t(4)); }); });
(void)({ const Value t178354 = P14_76847; ({ const Value t178355[] = {({ const Value t178356[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx_3162, undefined, t178356, uint32_t(5)); }), TX(1551)}; invoke(t178354, NM(154), SITE(116152), t178355, uint32_t(2)); }); });
if (!truthy(back4_76848)) {
{
for (Walk t178357(listed({Value((-34.0)), Value(34.0)})); t178357.next();) { Value x_76853 = t178357.now();
(void)f4084(P14_76847, x_76853, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t178358 = P14_76847; ({ const Value t178359[] = {({ const Value t178360[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx_3162, undefined, t178360, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t178358, NM(169), SITE(116153), t178359, uint32_t(2)); }); });
(void)({ const Value t178361 = P14_76847; ({ const Value t178362[] = {({ const Value t178363[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx_3162, undefined, t178363, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t178361, NM(169), SITE(116154), t178362, uint32_t(2)); }); });
(void)({ const Value t178364 = P14_76847; ({ const Value t178365[] = {({ const Value t178366[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx_3162, undefined, t178366, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t178364, NM(154), SITE(116155), t178365, uint32_t(2)); }); });
(void)({ const Value t178367 = P14_76847; ({ const Value t178368[] = {({ const Value t178369[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx_3162, undefined, t178369, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t178367, NM(154), SITE(116156), t178368, uint32_t(2)); }); });
}
}
return undefined;
}
// first 107474
Value w13018(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76880 = c[0]; Value back4_76881 = c[1]; 
for (Walk t178555(listed({Value(118.0)})); t178555.next();) { Value x_76883 = t178555.now();
{
Value d_76884 = ({ const Value t178556[] = {Value((num(x_76883) - 33.0)), Value(0.0), add(x_76883, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx_3162, undefined, t178556, uint32_t(5)); });
(void)({ const Value t178557 = P14_76880; ({ const Value t178558[] = {d_76884, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t178557, NM(169), SITE(116207), t178558, uint32_t(2)); }); });
{ double y_76885 = 5.0;
for (; (y_76885 < 118.0); (void)(y_76885 = (y_76885 + 12.0))) {
{
(void)({ const Value t178560 = P14_76880; ({ const Value t178561[] = {({ const Value t178562[] = {Value((num(x_76883) - 31.0)), Value(y_76885), add(x_76883, Value(31.0)), Value((y_76885 + 7.0)), Value(1.6)}; call(G.bx_3162, undefined, t178562, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t178560, NM(169), SITE(116208), t178561, uint32_t(2)); }); });
(void)({ const Value t178563 = P14_76880; ({ const Value t178564[] = {glue({TX(2295), Value((num(x_76883) - 31.0)), TX(25), Value((y_76885 + 7.0)), TX(2296), add(x_76883, Value(31.0)), TX(25), Value((y_76885 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t178563, NM(1709), SITE(116209), t178564, uint32_t(4)); }); });
(void)({ const Value t178565 = P14_76880; ({ const Value t178566[] = {({ const Value t178567[] = {Value((num(x_76883) - 5.0)), Value((y_76885 + 1.0)), add(x_76883, Value(5.0)), Value((y_76885 + 6.0)), Value(1.0)}; call(G.bx_3162, undefined, t178567, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t178565, NM(169), SITE(116210), t178566, uint32_t(2)); }); });
}
} }
(void)({ const Value t178568 = P14_76880; ({ const Value t178569[] = {d_76884, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t178568, NM(1710), SITE(116211), t178569, uint32_t(4)); }); });
(void)({ const Value t178570 = P14_76880; ({ const Value t178571[] = {({ const Value t178572[] = {Value((num(x_76883) - 34.0)), Value(116.0), add(x_76883, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3162, undefined, t178572, uint32_t(5)); }), TX(1430)}; invoke(t178570, NM(169), SITE(116212), t178571, uint32_t(2)); }); });
(void)({ const Value t178573 = P14_76880; ({ const Value t178574[] = {({ const Value t178575[] = {Value((num(x_76883) - 34.0)), Value(116.0), add(x_76883, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3162, undefined, t178575, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_3170, Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t178573, NM(1710), SITE(116213), t178574, uint32_t(4)); }); });
}
}
Value c2_76882 = ({ const Value t178576[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_3161, undefined, t178576, uint32_t(6)); });
if (truthy(back4_76881)) {
{
(void)({ const Value t178577 = P14_76880; ({ const Value t178578[] = {c2_76882, TX(1400)}; invoke(t178577, NM(154), SITE(116214), t178578, uint32_t(2)); }); });
(void)({ const Value t178579 = P14_76880; ({ const Value t178580[] = {c2_76882, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t178579, NM(192), SITE(116215), t178580, uint32_t(4)); }); });
(void)({ const Value t178581[] = {P14_76880, ({ const Value t178582[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx_3162, undefined, t178582, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one5_3205, undefined, t178581, uint32_t(5)); });
(void)({ const Value t178583 = P14_76880; ({ const Value t178584[] = {({ const Value t178585[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx_3162, undefined, t178585, uint32_t(5)); }), TX(2318)}; invoke(t178583, NM(169), SITE(116216), t178584, uint32_t(2)); }); });
Value k_76886 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t178586(k_76886); t178586.next();) { const Value t178587 = listOf(t178586.now()); Value x_76887 = element(t178587, 0.0); Value y_76888 = element(t178587, 1.0); Value w_76889 = element(t178587, 2.0); Value h4_76890 = element(t178587, 3.0); Value col_76891 = element(t178587, 4.0);
{
Value d_76892 = ({ const Value t178588[] = {x_76887, y_76888, add(x_76887, w_76889), add(y_76888, h4_76890), Value(3.0)}; call(G.bx_3162, undefined, t178588, uint32_t(5)); });
(void)({ const Value t178589 = P14_76880; ({ const Value t178590[] = {d_76892, col_76891}; invoke(t178589, NM(154), SITE(116217), t178590, uint32_t(2)); }); });
(void)({ const Value t178591 = P14_76880; ({ const Value t178592[] = {d_76892, y_76888, add(y_76888, h4_76890), listed({listed({Value(0.0), TX(1408), Value(0.42)}), listed({Value(0.6), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t178591, NM(192), SITE(116218), t178592, uint32_t(4)); }); });
(void)({ const Value t178593 = P14_76880; ({ const Value t178594[] = {d_76892, Value(0.9), TX(1408), Value(0.7)}; invoke(t178593, NM(156), SITE(116219), t178594, uint32_t(4)); }); });
(void)({ const Value t178595 = P14_76880; ({ const Value t178596[] = {({ const Value t178597[] = {add(x_76887, Value(6.0)), add(y_76888, Value(6.0)), Value((num(add(x_76887, w_76889)) - 6.0)), Value((num(add(y_76888, h4_76890)) - 6.0)), Value(2.0)}; call(G.bx_3162, undefined, t178597, uint32_t(5)); }), Value(0.8), TX(1408), Value(0.35)}; invoke(t178595, NM(156), SITE(116220), t178596, uint32_t(4)); }); });
(void)({ const Value t178598 = P14_76880; ({ const Value t178599[] = {({ const Value t178600[] = {Value((num(add(x_76887, Value((num(w_76889) / 2.0)))) - 8.0)), Value((num(add(y_76888, h4_76890)) - 16.0)), add(add(x_76887, Value((num(w_76889) / 2.0))), Value(8.0)), Value((num(add(y_76888, h4_76890)) - 11.0)), Value(1.0)}; call(G.bx_3162, undefined, t178600, uint32_t(5)); }), TX(1408), Value(0.6)}; invoke(t178598, NM(154), SITE(116221), t178599, uint32_t(3)); }); });
}
}
(void)({ const Value t178601 = P14_76880; ({ const Value t178602[] = {TX(8329), Value(3.4), TX(2336), Value(1.0)}; invoke(t178601, NM(1709), SITE(116222), t178602, uint32_t(4)); }); });
(void)({ const Value t178603 = P14_76880; ({ const Value t178604[] = {TX(8330), Value(3.0), TX(2336), Value(1.0)}; invoke(t178603, NM(156), SITE(116223), t178604, uint32_t(4)); }); });
(void)({ const Value t178605 = P14_76880; ({ const Value t178606[] = {TX(8331), Value(2.0), TX(2336), Value(1.0)}; invoke(t178605, NM(156), SITE(116224), t178606, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t178607 = P14_76880; ({ const Value t178608[] = {c2_76882, TX(1430)}; invoke(t178607, NM(154), SITE(116225), t178608, uint32_t(2)); }); });
(void)({ const Value t178609 = P14_76880; ({ const Value t178610[] = {c2_76882, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_3170, Value(0.35)}), listed({Value(0.4), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t178609, NM(192), SITE(116226), t178610, uint32_t(4)); }); });
(void)({ const Value t178611 = P14_76880; ({ const Value t178612[] = {c2_76882, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_3170, Value(0.34)}), listed({Value(0.1), G.SH_3170, Value(0.0)}), listed({Value(0.9), G.SH_3170, Value(0.0)}), listed({Value(1.0), G.SH_3170, Value(0.34)})})}; invoke(t178611, NM(1708), SITE(116227), t178612, uint32_t(4)); }); });
(void)({ const Value t178613 = P14_76880; ({ const Value t178614[] = {c2_76882, Value(0.7), TX(2299), Value(0.7)}; invoke(t178613, NM(156), SITE(116228), t178614, uint32_t(4)); }); });
(void)({ Value t178615 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4056(P14_76880, t178615, TX(35), made(SHAPE(596), {Value(260.0), Value(44.0), Value(1.25), Value(1.0), Value(3.4)})); });
(void)({ const Value t178616 = P14_76880; ({ const Value t178617[] = {TX(8332), Value(2.6), TX(1430), Value(1.0)}; invoke(t178616, NM(156), SITE(116229), t178617, uint32_t(4)); }); });
for (Walk t178618(listed({Value(34.0), Value(70.0)})); t178618.next();) { Value x_76893 = t178618.now();
{
(void)({ const Value t178619 = P14_76880; ({ const Value t178620[] = {({ const Value t178621[] = {Value((num(x_76893) - 9.0)), Value(322.0), add(x_76893, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx_3162, undefined, t178621, uint32_t(5)); }), TX(1408)}; invoke(t178619, NM(169), SITE(116230), t178620, uint32_t(2)); }); });
(void)({ const Value t178622 = P14_76880; ({ const Value t178623[] = {({ const Value t178624[] = {Value((num(x_76893) - 7.0)), Value(323.6), add(x_76893, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx_3162, undefined, t178624, uint32_t(5)); }), TX(1591)}; invoke(t178622, NM(169), SITE(116231), t178623, uint32_t(2)); }); });
}
}
(void)({ const Value t178625 = P14_76880; ({ const Value t178626[] = {({ const Value t178627[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx_3162, undefined, t178627, uint32_t(5)); }), TX(2349)}; invoke(t178625, NM(154), SITE(116232), t178626, uint32_t(2)); }); });
}
}
(void)({ const Value t178628[] = {P14_76880, Value(40.0), Value(341.0)}; call(G.beacon2_3283, undefined, t178628, uint32_t(3)); });
return undefined;
}
// function 107741
Value w13047(const Call& c) { Globals& G = *now_; (void)c;   const Value t_76933 = c.fn->held_()[0];   
Value p_76934 = ({ const Value t178815[] = {t_76933}; call(G.pts2_3290, undefined, t178815, uint32_t(1)); }); Value q2_76935 = ({ const Value t178819 = ({ const Value t178818 = ({ const Value t178816 = p_76934; ({ const Value t178817[] = {Value(function(w13048, "", 1, {}, 2))}; invoke(t178816, NM(4), SITE(116285), t178817, uint32_t(1)); }); }); invoke(t178818, NM(177), SITE(116286), nullptr, uint32_t(0)); }); ({ const Value t178820[] = {Value(function(w13049, "", 1, {}, 2))}; invoke(t178819, NM(41), SITE(116287), t178820, uint32_t(1)); }); });
return f4092(({ Arr* t178821 = array(2); spread(t178821, p_76934); spread(t178821, q2_76935); Value{t178821}; }), Value(true));
}
// function 109920
Value w13118(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_77480 = c.fn->held_()[0]; const Value f3_77481 = c.fn->held_()[1];  Value s2_77482 = c[0]; 
Value k_77483 = add(n3_77480, s2_77482);
Value v_77484 = ({ const Value t183313 = G.kept11_3310; ({ const Value t183314[] = {k_77483}; invoke(t183313, NM(147), SITE(117845), t183314, uint32_t(1)); }); });
if (({ Value t183315 = v_77484; equal(t183315, ({ 0.0; undefined; })); })) {
(void)({ const Value t183316 = G.kept11_3310; ({ const Value t183317[] = {k_77483, (v_77484 = ({ const Value t183318[] = {s2_77482}; call(f3_77481, undefined, t183318, uint32_t(1)); }))}; invoke(t183316, NM(150), SITE(117846), t183317, uint32_t(2)); }); });
}
return v_77484;
}
// function 109952
Value w13129(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77521 = c[0]; 
Value a2_77522 = ({ const Value t183379[] = {s2_77521}; call(G.list_3313, undefined, t183379, uint32_t(1)); }); Value m3_77523 = ({ const Value t183380[] = {a2_77522}; call(G.flip2_3315, undefined, t183380, uint32_t(1)); });
if (equal(element(element(a2_77522, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t183381 = m3_77523; invoke(t183381, NM(178), SITE(117861), nullptr, uint32_t(0)); });
}
return ({ const Value t183382[] = {({ Arr* t183383 = array(2); spread(t183383, m3_77523); spread(t183383, a2_77522); Value{t183383}; }), Value(false)}; call(G.curve2_3314, undefined, t183382, uint32_t(2)); });
}
// dash 111139
Value w13191(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77851 = c[0]; 
(void)({ const Value t185871[] = {P14_77851, Value(1.0), Value((-54.0)), Value((-78.0)), Value(136.0), Value(150.0)}; call(G.pillars_3332, undefined, t185871, uint32_t(6)); });
(void)({ const Value t185872 = P14_77851; ({ const Value t185873[] = {({ const Value t185874[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box5_3321, undefined, t185874, uint32_t(5)); }), TX(1408)}; invoke(t185872, NM(154), SITE(118687), t185873, uint32_t(2)); }); });
(void)({ const Value t185875 = P14_77851; ({ const Value t185876[] = {({ const Value t185877[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box5_3321, undefined, t185877, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t185875, NM(192), SITE(118688), t185876, uint32_t(4)); }); });
(void)({ const Value t185878 = P14_77851; ({ const Value t185879[] = {({ const Value t185880[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box5_3321, undefined, t185880, uint32_t(4)); }), TX(1408)}; invoke(t185878, NM(154), SITE(118689), t185879, uint32_t(2)); }); });
Value g_77852 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_77853 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t185881 = P14_77851; ({ const Value t185882[] = {({ const Value t185883[] = {TX(9733)}; call(G.shut_3318, undefined, t185883, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_77853}), listed({Value(0.75), g_77852}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t185881, NM(192), SITE(118690), t185882, uint32_t(4)); }); });
(void)({ const Value t185884 = P14_77851; ({ const Value t185885[] = {({ const Value t185886[] = {TX(9734)}; call(G.shut_3318, undefined, t185886, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t185884, NM(192), SITE(118691), t185885, uint32_t(4)); }); });
(void)({ const Value t185887 = P14_77851; ({ const Value t185888[] = {({ const Value t185889[] = {TX(9735)}; call(G.shut_3318, undefined, t185889, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t185887, NM(192), SITE(118692), t185888, uint32_t(4)); }); });
(void)({ const Value t185890 = P14_77851; ({ const Value t185891[] = {({ const Value t185892[] = {TX(9736)}; call(G.run4_3319, undefined, t185892, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t185890, NM(156), SITE(118693), t185891, uint32_t(4)); }); });
(void)({ const Value t185893 = P14_77851; ({ const Value t185894[] = {({ const Value t185895[] = {TX(9737)}; call(G.shut_3318, undefined, t185895, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t185893, NM(192), SITE(118694), t185894, uint32_t(4)); }); });
(void)({ const Value t185896 = P14_77851; ({ const Value t185897[] = {({ const Value t185898[] = {TX(9738)}; call(G.shut_3318, undefined, t185898, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t185896, NM(192), SITE(118695), t185897, uint32_t(4)); }); });
(void)({ const Value t185899 = P14_77851; ({ const Value t185900[] = {({ const Value t185901[] = {TX(9739)}; call(G.run4_3319, undefined, t185901, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.9)}; invoke(t185899, NM(156), SITE(118696), t185900, uint32_t(4)); }); });
for (Walk t185902(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t185902.next();) { Value x_77854 = t185902.now();
(void)({ const Value t185903 = P14_77851; ({ const Value t185904[] = {glue({TX(2295), x_77854, TX(9740)}), Value(0.3), TX(1408), Value(0.7)}; invoke(t185903, NM(156), SITE(118697), t185904, uint32_t(4)); }); });
}
for (Walk t185905(listed({Value((-35.4)), Value(28.4)})); t185905.next();) { Value x_77855 = t185905.now();
{
(void)({ const Value t185906 = P14_77851; ({ const Value t185907[] = {({ const Value t185908[] = {x_77855, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box5_3321, undefined, t185908, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t185906, NM(154), SITE(118698), t185907, uint32_t(2)); }); });
(void)({ const Value t185909 = P14_77851; ({ const Value t185910[] = {({ const Value t185911[] = {x_77855, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box5_3321, undefined, t185911, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t185909, NM(154), SITE(118699), t185910, uint32_t(2)); }); });
(void)({ const Value t185912 = P14_77851; ({ const Value t185913[] = {({ const Value t185914[] = {x_77855, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box5_3321, undefined, t185914, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.4)}; invoke(t185912, NM(156), SITE(118700), t185913, uint32_t(4)); }); });
(void)({ const Value t185915 = P14_77851; ({ const Value t185916[] = {({ const Value t185917[] = {x_77855, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box5_3321, undefined, t185917, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.4)}; invoke(t185915, NM(156), SITE(118701), t185916, uint32_t(4)); }); });
(void)({ const Value t185918 = P14_77851; ({ const Value t185919[] = {({ const Value t185920[] = {add(x_77855, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box5_3321, undefined, t185920, uint32_t(4)); }), TX(2336), Value(0.5)}; invoke(t185918, NM(154), SITE(118702), t185919, uint32_t(3)); }); });
}
}
(void)({ const Value t185921[] = {P14_77851, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent2_3329, undefined, t185921, uint32_t(7)); });
(void)({ const Value t185922 = P14_77851; ({ const Value t185923[] = {({ const Value t185924[] = {TX(9741)}; call(G.shut_3318, undefined, t185924, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_77853}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t185922, NM(192), SITE(118703), t185923, uint32_t(4)); }); });
(void)({ const Value t185925[] = {P14_77851, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_3329, undefined, t185925, uint32_t(7)); });
(void)({ const Value t185926[] = {P14_77851, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_3329, undefined, t185926, uint32_t(7)); });
(void)({ const Value t185927 = P14_77851; ({ const Value t185928[] = {({ const Value t185929[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box5_3321, undefined, t185929, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t185927, NM(154), SITE(118704), t185928, uint32_t(2)); }); });
for (Walk t185930(listed({Value(45.0), Value(52.4), Value(59.8)})); t185930.next();) { Value x_77856 = t185930.now();
{
(void)({ const Value t185931 = P14_77851; ({ const Value t185932[] = {({ const Value t185933[] = {x_77856, Value((-41.0)), Value(2.6)}; call(G.ov2_3320, undefined, t185933, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t185931, NM(154), SITE(118705), t185932, uint32_t(2)); }); });
(void)({ const Value t185934 = P14_77851; ({ const Value t185935[] = {glue({TX(2295), x_77856, TX(9742)}), Value(0.6), TX(1551), Value(0.7)}; invoke(t185934, NM(156), SITE(118706), t185935, uint32_t(4)); }); });
}
}
(void)({ const Value t185936 = P14_77851; ({ const Value t185937[] = {({ const Value t185938[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box5_3321, undefined, t185938, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t185936, NM(154), SITE(118707), t185937, uint32_t(2)); }); });
(void)({ const Value t185939 = P14_77851; ({ const Value t185940[] = {({ const Value t185941[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box5_3321, undefined, t185941, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t185939, NM(154), SITE(118708), t185940, uint32_t(3)); }); });
(void)({ const Value t185942 = P14_77851; ({ const Value t185943[] = {({ const Value t185944[] = {TX(9743)}; call(G.run4_3319, undefined, t185944, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.35)}; invoke(t185942, NM(156), SITE(118709), t185943, uint32_t(4)); }); });
(void)({ const Value t185945 = P14_77851; ({ const Value t185946[] = {({ const Value t185947[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box5_3321, undefined, t185947, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t185945, NM(154), SITE(118710), t185946, uint32_t(2)); }); });
return undefined;
}
// dash 112134
Value w13227(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78019 = c[0]; 
(void)({ const Value t187848 = P14_78019; ({ const Value t187849[] = {({ const Value t187850[] = {TX(10087)}; call(G.run4_3319, undefined, t187850, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t187848, NM(1709), SITE(119340), t187849, uint32_t(4)); }); });
Value m3_78020 = ({ const Value t187851[] = {TX(10088)}; call(G.half2_3316, undefined, t187851, uint32_t(1)); });
(void)({ const Value t187852 = P14_78019; ({ const Value t187853[] = {m3_78020}; invoke(t187852, NM(154), SITE(119341), t187853, uint32_t(1)); }); });
(void)({ const Value t187854 = P14_78019; ({ const Value t187855[] = {m3_78020, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t187854, NM(192), SITE(119342), t187855, uint32_t(4)); }); });
(void)({ const Value t187856 = P14_78019; ({ const Value t187857[] = {m3_78020, Value(0.45), TX(2299), Value(0.7)}; invoke(t187856, NM(156), SITE(119343), t187857, uint32_t(4)); }); });
Value h4_78021 = ({ const Value t187858[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box5_3321, undefined, t187858, uint32_t(5)); });
(void)({ const Value t187859 = P14_78019; ({ const Value t187860[] = {h4_78021, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t187859, NM(154), SITE(119344), t187860, uint32_t(2)); }); });
(void)({ const Value t187861 = P14_78019; ({ const Value t187862[] = {h4_78021, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.8), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t187861, NM(192), SITE(119345), t187862, uint32_t(4)); }); });
(void)({ const Value t187863 = P14_78019; ({ const Value t187864[] = {h4_78021, Value(0.4), TX(1408), Value(0.8)}; invoke(t187863, NM(156), SITE(119346), t187864, uint32_t(4)); }); });
for (Walk t187865(listed({Value((-7.4)), Value(7.4)})); t187865.next();) { Value x_78024 = t187865.now();
(void)({ const Value t187866 = P14_78019; ({ const Value t187867[] = {({ const Value t187868[] = {x_78024, Value((-36.6)), Value(0.8)}; call(G.ov2_3320, undefined, t187868, uint32_t(3)); }), TX(2317)}; invoke(t187866, NM(154), SITE(119347), t187867, uint32_t(2)); }); });
}
Value y_78022 = ({ const Value t187869[] = {TX(10089)}; call(G.half2_3316, undefined, t187869, uint32_t(1)); });
(void)({ const Value t187870 = P14_78019; ({ const Value t187871[] = {y_78022, TX(2317)}; invoke(t187870, NM(154), SITE(119348), t187871, uint32_t(2)); }); });
(void)({ const Value t187872 = P14_78019; ({ const Value t187873[] = {y_78022, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t187872, NM(192), SITE(119349), t187873, uint32_t(4)); }); });
(void)({ const Value t187874 = P14_78019; ({ const Value t187875[] = {y_78022, Value(0.4), TX(1408), Value(0.7)}; invoke(t187874, NM(156), SITE(119350), t187875, uint32_t(4)); }); });
(void)({ const Value t187876 = P14_78019; ({ const Value t187877[] = {({ const Value t187878[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov2_3320, undefined, t187878, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t187876, NM(169), SITE(119351), t187877, uint32_t(2)); }); });
(void)({ const Value t187879 = P14_78019; ({ const Value t187880[] = {({ const Value t187881[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov2_3320, undefined, t187881, uint32_t(3)); }), TX(2336)}; invoke(t187879, NM(169), SITE(119352), t187880, uint32_t(2)); }); });
Value t_78023 = ({ const Value t187882[] = {TX(10090)}; call(G.half2_3316, undefined, t187882, uint32_t(1)); });
(void)({ const Value t187883 = P14_78019; ({ const Value t187884[] = {t_78023}; invoke(t187883, NM(154), SITE(119353), t187884, uint32_t(1)); }); });
(void)({ const Value t187885 = P14_78019; ({ const Value t187886[] = {t_78023, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.6), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t187885, NM(192), SITE(119354), t187886, uint32_t(4)); }); });
(void)({ const Value t187887 = P14_78019; ({ const Value t187888[] = {t_78023, Value(0.45), TX(2299), Value(0.7)}; invoke(t187887, NM(156), SITE(119355), t187888, uint32_t(4)); }); });
return undefined;
}
// on2 113936
Value w13314(const Call& c) { (void)c;     Value P14_78508 = c[0]; Value kind3_78509 = c[1]; 
return Value((equal(get(get(P14_78508, NM(80), SITE(120535)), NM(180), SITE(120536)), TX(8001)) || less(({ const Value t190871 = ({ Value t190869; t190869 = ({ const Value t190870 = get(get(P14_78508, NM(80), SITE(120537)), NM(180), SITE(120538)); if (t190870.none()) goto L190868; element(t190870, kind3_78509); }); L190868: t190869; }); truthy(t190871) ? t190871 : Value(0.0); }), Value(0.3), 1)));
}
// horn 115739
Value w13389(const Call& c) { (void)c;     Value P14_78955 = c[0]; Value x_78956 = c[1]; Value y02_78957 = c[2]; Value y12_78958 = c[3]; Value t193973 = c[4]; if (t193973.undef()) t193973 = Value(2.6); Value w_78959 = t193973; 
double m3_78960 = (num(add(y02_78957, y12_78958)) / 2.0); Value d_78961 = glue({TX(2295), x_78956, TX(25), y12_78958, TX(2312), add(x_78956, Value((num(w_78959) * 0.7))), TX(25), y12_78958, TX(183), add(x_78956, w_78959), TX(25), Value((m3_78960 + 4.0)), TX(183), add(x_78956, w_78959), TX(25), Value(m3_78960), TX(2312), add(x_78956, w_78959), TX(25), Value((m3_78960 - 5.0)), TX(183), add(x_78956, Value((num(w_78959) * 0.7))), TX(25), y02_78957, TX(183), x_78956, TX(25), y02_78957, TX(2312), Value((num(x_78956) - (num(w_78959) * 0.7))), TX(25), y02_78957, TX(183), Value((num(x_78956) - num(w_78959))), TX(25), Value((m3_78960 - 5.0)), TX(183), Value((num(x_78956) - num(w_78959))), TX(25), Value(m3_78960), TX(2312), Value((num(x_78956) - num(w_78959))), TX(25), Value((m3_78960 + 4.0)), TX(183), Value((num(x_78956) - (num(w_78959) * 0.7))), TX(25), y12_78958, TX(183), x_78956, TX(25), y12_78958, TX(2297)});
(void)({ const Value t193974 = P14_78955; ({ const Value t193975[] = {d_78961, TX(1407)}; invoke(t193974, NM(169), SITE(121725), t193975, uint32_t(2)); }); });
(void)({ const Value t193976 = P14_78955; ({ const Value t193977[] = {d_78961, Value(0.4), TX(2299), Value(0.75)}; invoke(t193976, NM(1709), SITE(121726), t193977, uint32_t(4)); }); });
(void)({ const Value t193978 = P14_78955; ({ const Value t193979[] = {glue({TX(2295), Value((num(x_78956) - (num(w_78959) * 0.3))), TX(25), add(y02_78957, Value(2.0)), TX(2296), Value((num(x_78956) - (num(w_78959) * 0.3))), TX(25), Value((num(y12_78958) - 2.0))}), Value(0.7), TX(1551), Value(0.75)}; invoke(t193978, NM(1709), SITE(121727), t193979, uint32_t(4)); }); });
(void)({ const Value t193980 = P14_78955; ({ const Value t193981[] = {glue({TX(2295), add(x_78956, Value((num(w_78959) * 0.5))), TX(25), add(y02_78957, Value(3.0)), TX(2296), add(x_78956, Value((num(w_78959) * 0.5))), TX(25), Value((num(y12_78958) - 3.0))}), Value(0.6), TX(2318), Value(0.7)}; invoke(t193980, NM(1709), SITE(121728), t193981, uint32_t(4)); }); });
return undefined;
}
// H5 116076
Value f13403(double k_79057) { 
return glue({TX(2295), Value(((-9.6) * k_79057)), TX(25), Value((65.4 + ((k_79057 - 1.0) * 4.0))), TX(2312), Value(((-3.0) * k_79057)), TX(25), Value((66.4 + ((k_79057 - 1.0) * 4.0))), TX(183), Value((3.0 * k_79057)), TX(25), Value((66.4 + ((k_79057 - 1.0) * 4.0))), TX(183), Value((9.6 * k_79057)), TX(25), Value((65.4 + ((k_79057 - 1.0) * 4.0))), TX(2312), Value((10.6 * k_79057)), TX(25), Value(64.6), TX(183), Value((9.8 * k_79057)), TX(11468), Value((8.4 * k_79057)), TX(11469), Value((6.0 * k_79057)), TX(11470), Value((3.0 * k_79057)), TX(25), Value((52.6 - ((k_79057 - 1.0) * 6.0))), TX(2344), Value((50.4 - ((k_79057 - 1.0) * 12.0))), TX(2312), Value(((-3.0) * k_79057)), TX(25), Value((52.6 - ((k_79057 - 1.0) * 6.0))), TX(183), Value(((-6.0) * k_79057)), TX(11470), Value(((-8.4) * k_79057)), TX(11469), Value(((-9.8) * k_79057)), TX(11468), Value(((-10.6) * k_79057)), TX(25), Value(64.6), TX(183), Value(((-9.6) * k_79057)), TX(25), Value((65.4 + ((k_79057 - 1.0) * 4.0))), TX(2297)});
}
// draw 117681
Value w13451(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79470 = c[0]; 
Value c2_79471 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_79472 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t197464[] = {P14_79470, Value(4.0), Value(25.0)}; call(G.stalks_3330, undefined, t197464, uint32_t(3)); });
for (Walk t197465(listed({Value((-1.0)), Value(1.0)})); t197465.next();) { Value k_79474 = t197465.now();
{
(void)({ const Value t197466[] = {P14_79470, listed({listed({Value((num(k_79474) * 4.0)), Value(0.4)}), listed({Value((num(k_79474) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_79471}; call(G.spoke2_3328, undefined, t197466, uint32_t(5)); });
(void)({ const Value t197467[] = {P14_79470, listed({listed({Value((num(k_79474) * 3.0)), Value((-3.0))}), listed({Value((num(k_79474) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_79471}; call(G.spoke2_3328, undefined, t197467, uint32_t(5)); });
(void)({ const Value t197468 = P14_79470; ({ const Value t197469[] = {glue({TX(2295), Value((num(k_79474) * 7.0)), TX(12013), Value((num(k_79474) * 17.0)), TX(12014)}), Value(0.8), e_79472, Value(0.9)}; invoke(t197468, NM(156), SITE(123055), t197469, uint32_t(4)); }); });
(void)({ const Value t197470 = P14_79470; ({ const Value t197471[] = {glue({TX(2295), Value((num(k_79474) * 5.6)), TX(12015), Value((num(k_79474) * 10.4)), TX(12016)}), Value(0.8), e_79472, Value(0.9)}; invoke(t197470, NM(156), SITE(123056), t197471, uint32_t(4)); }); });
}
}
(void)({ const Value t197472[] = {P14_79470, Value(19.4), Value(2.5), c2_79471}; call(G.rim2_3327, undefined, t197472, uint32_t(4)); });
Value h4_79473 = ({ const Value t197473[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov2_3320, undefined, t197473, uint32_t(3)); });
(void)({ const Value t197474 = P14_79470; ({ const Value t197475[] = {h4_79473, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t197474, NM(192), SITE(123057), t197475, uint32_t(4)); }); });
(void)({ const Value t197476 = P14_79470; ({ const Value t197477[] = {h4_79473, Value(0.4), TX(1408), Value(0.8)}; invoke(t197476, NM(156), SITE(123058), t197477, uint32_t(4)); }); });
(void)({ const Value t197478 = P14_79470; ({ const Value t197479[] = {({ const Value t197480[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov2_3320, undefined, t197480, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t197478, NM(156), SITE(123059), t197479, uint32_t(4)); }); });
return undefined;
}
// draw 119518
Value w13548(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80064 = c[0]; Value L2_80065 = c[1]; Value X_80066 = c[2]; 
const Value t201005 = listOf(({ const Value t201004[] = {P14_80064, L2_80065, X_80066, made(SHAPE(1895), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap2_3483, undefined, t201004, uint32_t(4)); })); Value x_80067 = element(t201005, 0.0); Value y_80068 = element(t201005, 1.0);
(void)({ const Value t201006[] = {P14_80064, ({ const Value t201007[] = {Value((num(x_80067) * 0.72)), Value(0.0), Value((num(x_80067) * 0.34)), Value((num(y_80068) - 5.0)), Value(6.0)}; call(G.between4_3493, undefined, t201007, uint32_t(5)); }), Value(0.0), y_80068, Value(0.12)}; call(G.raise_3486, undefined, t201006, uint32_t(5)); });
(void)({ const Value t201008[] = {P14_80064, ({ const Value t201009[] = {Value((num(x_80067) * 0.72)), Value(0.0), Value((num(x_80067) * 0.34)), Value((num(y_80068) - 5.0)), Value(6.0)}; call(G.two5_3491, undefined, t201009, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_3485, undefined, t201008, uint32_t(4)); });
return undefined;
}
// draw 119697
Value w13569(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80185 = c[0]; Value L2_80186 = c[1]; Value X_80187 = c[2]; 
double y_80188 = (num(L2_80186) - 9.0); Value q2_80189 = ({ const Value t201359[] = {Value((num(L2_80186) - 20.0))}; call(X_80187, undefined, t201359, uint32_t(1)); }); double a2_80190 = (num(q2_80189) * 0.44); double b_80191 = (num(({ const Value t201360[] = {Value(4.0)}; call(X_80187, undefined, t201360, uint32_t(1)); })) * 0.82); double c2_80192 = (num(({ const Value t201361[] = {Value((num(L2_80186) - 36.0))}; call(X_80187, undefined, t201361, uint32_t(1)); })) * 0.84);
(void)f13570(0.0, 0.7, TX(1408), 0.85, P14_80185, b_80191, c2_80192, L2_80186, a2_80190, y_80188);
if (truthy(get(get(P14_80185, NM(80), SITE(124249)), NM(355), SITE(124250)))) {
(void)f13570(0.55, 0.3, TX(1551), (truthy(({ const Value t201362[] = {P14_80185}; call(G.pale_3484, undefined, t201362, uint32_t(1)); })) ? 0.5 : 0.26), P14_80185, b_80191, c2_80192, L2_80186, a2_80190, y_80188);
}
(void)({ const Value t201363[] = {P14_80185, ({ const Value t201364[] = {Value((b_80191 * 0.7)), Value(0.0), Value((a2_80190 * 1.02)), Value((y_80188 - 3.0)), Value(1.0)}; call(G.between4_3493, undefined, t201364, uint32_t(5)); }), Value(0.0), Value(y_80188), Value(0.06)}; call(G.raise_3486, undefined, t201363, uint32_t(5)); });
(void)({ const Value t201365[] = {P14_80185, ({ const Value t201366[] = {Value((b_80191 * 0.7)), Value(0.0), Value((a2_80190 * 1.02)), Value((y_80188 - 3.0)), Value(1.0)}; call(G.two5_3491, undefined, t201366, uint32_t(5)); }), Value(0.3)}; call(G.fold_3485, undefined, t201365, uint32_t(3)); });
(void)({ const Value t201367[] = {P14_80185, Value(a2_80190), Value((num(q2_80189) * 0.84)), Value((num(L2_80186) - 34.0)), Value((num(L2_80186) - 10.0))}; call(G.lid4_3489, undefined, t201367, uint32_t(5)); });
(void)({ const Value t201368[] = {P14_80185, Value((b_80191 * 0.34)), Value(13.0)}; call(G.jets_3490, undefined, t201368, uint32_t(3)); });
return undefined;
}
// clear 120214
Value w13628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t201866 = true; set(self, NM(1313), Value(t201866), SITE(124754)); t201866; });
for (Walk t201867(listed({get(self, NM(173), SITE(124755)), get(self, NM(263), SITE(124756)), get(self, NM(583), SITE(124757)), get(self, NM(305), SITE(124758))})); t201867.next();) { Value m3_80371 = t201867.now();
(void)({ const Value t201868 = m3_80371; invoke(t201868, NM(149), SITE(124759), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 121131
Value w13722(const Call& c) { (void)c;     Value a2_80935 = c[0]; Value b_80936 = c[1]; 
return Value(({ Value t203294 = get(b_80936, NM(305), SITE(125877)); (num(t203294) - num(get(a2_80935, NM(305), SITE(125878)))); }));
}
// function 121955
Value w13781(const Call& c) { (void)c;     Value s2_81396 = c[0]; 
return Value((num(s2_81396) - std::floor(num(s2_81396))));
}
// draw 122141
Value w13804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_81501 = c[0]; Value box10_81502 = c[1]; Value st4_81503 = c[2]; 
const Value t204693 = box10_81502; needObject(t204693); Value w_81504 = get(t204693, NM(32), SITE(127124)); Value h4_81505 = get(t204693, NM(155), SITE(127125)); Value s2_81506 = get(st4_81503, NM(81), SITE(127126)); Value gl_81507 = get(self, NM(278), SITE(127127)); Value g_81508 = get(gl_81507, NM(192), SITE(127128)); Value T4_81509 = get(self, NM(1405), SITE(127129)); Value W6_81510 = get(self, NM(32), SITE(127130)); Value time_81511 = ({ const Value t204694 = get(st4_81503, NM(94), SITE(127131)); truthy(t204694) ? t204694 : Value(0.0); }); Value dt_81512 = ({ const Value t204695[] = {Value((num(time_81511) - num(get(self, NM(1276), SITE(127132))))), Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t204695, uint32_t(3)); });
(void)({ const Value t204696 = time_81511; set(self, NM(1276), t204696, SITE(127133)); t204696; });
if (truthy(({ const Value t204697 = gl_81507; invoke(t204697, NM(1091), SITE(127134), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_81513 = (std::fabs((num(s2_81506) - num(({ const Value t204698 = get(self, NM(1205), SITE(127135)); !t204698.none() ? t204698 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t204699 = s2_81506; set(self, NM(1205), t204699, SITE(127136)); t204699; });
if (less(time_81511, Value((num(({ const Value t204700 = get(self, NM(1094), SITE(127137)); !t204700.none() ? t204700 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t204701(({ const Value t204702[] = {self}; call(G.sc0_3587, undefined, t204702, uint32_t(1)); })); t204701.next();) { Value q2_81574 = t204701.now();
{
(void)({ const double t204703 = (-9.0); set(q2_81574, NM(1209), Value(t204703), SITE(127138)); t204703; });
if (truthy(get(q2_81574, NM(896), SITE(127139)))) {
(void)({ const double t204704 = (-9.0); set(q2_81574, NM(896), Value(t204704), SITE(127140)); t204704; });
}
}
}
}
(void)({ const Value t204705 = time_81511; set(self, NM(1094), t204705, SITE(127141)); t204705; });
if (truthy(({ const Value t204709 = ({ const Value t204708 = ({ const Value t204706 = T4_81509; ({ const Value t204707[] = {s2_81506}; invoke(t204706, NM(173), SITE(127142), t204707, uint32_t(1)); }); }); truthy(t204708) ? t204708 : Value(jumped_81513); }); truthy(t204709) ? t204709 : Value(!truthy(get(get(self, NM(1698), SITE(127143)), NM(2331), SITE(127144)))); }))) {
{
({ const Value t204710 = get(self, NM(1698), SITE(127145)); const Value t204712 = get(t204710, NM(2331), SITE(127146)); const double t204713 = (num(t204712) + 1.0); set(t204710, NM(2331), Value(t204713), SITE(127147)); t204713; });
(void)({ const Value t204714 = get(self, NM(1698), SITE(127148)); invoke(t204714, NM(149), SITE(127149), nullptr, uint32_t(0)); });
(void)({ const Value t204715 = listed({get(get(self, NM(1698), SITE(127150)), NM(2331), SITE(127151)), get(T4_81509, NM(324), SITE(127152))}); set(self, NM(1980), t204715, SITE(127153)); t204715; });
(void)({ const Value t204716 = get(self, NM(287), SITE(127154)); invoke(t204716, NM(2869), SITE(127155), nullptr, uint32_t(0)); });
(void)({ const Value t204717 = null; set(self, NM(819), t204717, SITE(127156)); t204717; });
}
}
bool cock_81514 = equal(get(st4_81503, NM(772), SITE(127157)), TX(12647)); bool hood_81515 = equal(get(st4_81503, NM(772), SITE(127158)), TX(12648)); bool in__81516 = (cock_81514 || hood_81515);
if (truthy(({ const Value t204718 = get(st4_81503, NM(757), SITE(127159)); !truthy(t204718) ? t204718 : Value(!truthy(get(st4_81503, NM(474), SITE(127160)))); }))) {
{
if ((!truthy(get(self, NM(956), SITE(127161))) || jumped_81513)) {
(void)({ const Value t204719 = self; ({ const Value t204720[] = {({ Obj* t204721 = object(2); copyInto(t204721, st4_81503); t204721->put(NM(6), Value(0.5)); Value{t204721}; }), get(({ const Value t204722 = T4_81509; ({ const Value t204723[] = {s2_81506, Value(object())}; invoke(t204722, NM(6), SITE(127162), t204723, uint32_t(2)); }); }), NM(100), SITE(127163))}; invoke(t204719, NM(3071), SITE(127164), t204720, uint32_t(2)); }); });
}
(void)({ const Value t204724 = get(self, NM(947), SITE(127165)); ({ const Value t204725[] = {self, get(self, NM(956), SITE(127166)), st4_81503}; invoke(t204724, NM(370), SITE(127167), t204725, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(32), SITE(127168)), NM(63), SITE(127169)))) {
(void)({ const Value t204726 = get(self, NM(1387), SITE(127170)); ({ const Value t204727[] = {self, get(self, NM(956), SITE(127171)), st4_81503}; invoke(t204726, NM(370), SITE(127172), t204727, uint32_t(3)); }); });
}
}
}
Value hd_81517 = ({ const bool t204731 = hood_81515; !t204731 ? Value(t204731) : ({ Value t204729; t204729 = get(({ const Value t204730 = get(get(self, NM(947), SITE(127173)), NM(815), SITE(127174)); if (t204730.none()) goto L204728; get(t204730, NM(571), SITE(127175)); }), NM(1696), SITE(127176)); L204728: t204729; }); });
if (truthy(({ Value t204733; t204733 = ({ const Value t204734 = hd_81517; if (t204734.none()) goto L204732; get(t204734, NM(377), SITE(127177)); }); L204732: t204733; }))) {
{
Value q2_81575 = ({ const Value t204735[] = {hd_81517, Value((({ double t204738 = ((1.0 - num(({ const Value t204736 = get(st4_81503, NM(3072), SITE(127178)); !t204736.none() ? t204736 : Value((less(w_81504, h4_81505, 1) ? 0.36 : 0.4)); }))) * num(h4_81505)); (t204738 / (num(({ const Value t204737 = get(st4_81503, NM(154), SITE(127179)); !t204737.none() ? t204737 : Value((less(w_81504, h4_81505, 1) ? (num(h4_81505) * 0.86) : (num(w_81504) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand4_3157, undefined, t204735, uint32_t(2)); });
(void)(hd_81517 = made(SHAPE(589), {element(q2_81575, 0.0), Value((num(element(q2_81575, 1.0)) - 0.34))}));
}
}
Value back4_81518 = (cock_81514 ? Value((-0.1)) : (hood_81515 ? (truthy(hd_81517) ? get(hd_81517, NM(74), SITE(127180)) : Value((-1.0))) : ({ double t204741 = (6.4 - (0.9 * num(({ const Value t204739 = get(st4_81503, NM(173), SITE(127181)); truthy(t204739) ? t204739 : Value(0.0); })))); add(Value(t204741), ({ const Value t204740 = get(st4_81503, NM(508), SITE(127182)); truthy(t204740) ? t204740 : Value(0.0); })); }))); Value side7_81519 = ({ Value t204749 = (truthy(get(st4_81503, NM(757), SITE(127186))) ? get(get(self, NM(947), SITE(127183)), NM(77), SITE(127184)) : ({ const Value t204742 = get(st4_81503, NM(77), SITE(127185)); truthy(t204742) ? t204742 : Value(0.0); })); add(t204749, (cock_81514 ? Value(({ Value t204744 = ({ const Value t204743 = get(st4_81503, NM(512), SITE(127187)); truthy(t204743) ? t204743 : Value(0.0); }); (num(t204744) * (truthy(get(self, NM(37), SITE(127188))) ? (-1.0) : 1.0)); })) : ({ const Value t204748 = ({ Value t204746; t204746 = ({ const Value t204747 = hd_81517; if (t204747.none()) goto L204745; get(t204747, NM(0), SITE(127189)); }); L204745: t204746; }); truthy(t204748) ? t204748 : Value(0.0); }))); }); Value me_81520 = ({ const Value t204750 = T4_81509; ({ const Value t204751[] = {s2_81506, Value(object())}; invoke(t204750, NM(6), SITE(127190), t204751, uint32_t(2)); }); }); Value at11_81521 = ({ const Value t204752 = T4_81509; ({ const Value t204753[] = {Value((num(s2_81506) - num(back4_81518))), Value(object())}; invoke(t204752, NM(6), SITE(127191), t204753, uint32_t(2)); }); }); Value ahead2_81522 = ({ const Value t204754 = T4_81509; ({ const Value t204755[] = {add(s2_81506, Value(28.0)), Value(object())}; invoke(t204754, NM(6), SITE(127192), t204755, uint32_t(2)); }); }); Value up6_81523 = (cock_81514 ? ({ const Value t204756 = get(st4_81503, NM(401), SITE(127193)); truthy(t204756) ? t204756 : Value(1.12); }) : (hood_81515 ? ({ const Value t204757 = get(st4_81503, NM(3073), SITE(127194)); truthy(t204757) ? t204757 : (truthy(hd_81517) ? add(get(hd_81517, NM(33), SITE(127195)), Value(0.34)) : Value(0.62)); }) : add(Value(2.35), ({ const Value t204758 = get(st4_81503, NM(614), SITE(127196)); truthy(t204758) ? t204758 : Value(0.0); })))); double gr_81524 = (({ Value t204763 = ({ const Value t204759 = W6_81510; ({ const Value t204760[] = {add(s2_81506, Value(40.0))}; invoke(t204759, NM(338), SITE(127197), t204760, uint32_t(1)); }); }); (num(t204763) - num(({ const Value t204761 = W6_81510; ({ const Value t204762[] = {Value((num(s2_81506) - 6.0))}; invoke(t204761, NM(338), SITE(127198), t204762, uint32_t(1)); }); }))); }) / 46.0); Value want_81525 = (in__81516 ? ({ Value t204764 = get(me_81520, NM(100), SITE(127199)); add(t204764, Value((truthy(get(st4_81503, NM(757), SITE(127202))) ? (num(get(get(self, NM(947), SITE(127200)), NM(335), SITE(127201))) * 0.5) : 0.0))); }) : ({ const Value t204765[] = {get(me_81520, NM(100), SITE(127203)), get(ahead2_81522, NM(100), SITE(127204)), Value(0.6)}; call(G.mix_26, undefined, t204765, uint32_t(3)); }));
(void)({ const Value t204769 = (({ Value t204768 = get(st4_81503, NM(3074), SITE(127209)); !equal(t204768, ({ 0.0; undefined; })); }) ? get(st4_81503, NM(3074), SITE(127205)) : (equal(get(self, NM(819), SITE(127208)), null) ? want_81525 : ({ Value t204767 = get(self, NM(819), SITE(127206)); add(t204767, Value(({ double t204766 = (num(want_81525) - num(get(self, NM(819), SITE(127207)))); (t204766 * (1.0 - std::exp(((-num(dt_81512)) * (in__81516 ? 9.0 : 5.0))))); }))); }))); set(self, NM(819), t204769, SITE(127210)); t204769; });
(void)({ const Value t204773 = ((({ Value t204772 = get(self, NM(2798), SITE(127213)); equal(t204772, ({ 0.0; undefined; })); }) || jumped_81513) ? Value(gr_81524) : ({ Value t204771 = get(self, NM(2798), SITE(127211)); add(t204771, Value(({ double t204770 = (gr_81524 - num(get(self, NM(2798), SITE(127212)))); (t204770 * (1.0 - std::exp(((-num(dt_81512)) * 3.0)))); }))); })); set(self, NM(2798), t204773, SITE(127214)); t204773; });
Value yard2_81526 = (truthy(get(st4_81503, NM(757), SITE(127216))) ? ({ const Value t204774 = get(st4_81503, NM(820), SITE(127215)); truthy(t204774) ? t204774 : Value(0.0); }) : Value(0.0)); Value off3_81527 = (in__81516 ? side7_81519 : Value(({ double t204775 = ((num(side7_81519) - num(yard2_81526)) * 0.82); (t204775 + (num(yard2_81526) * 1.05)); }))); Value eye3_81528 = ({ const Value t204784 = listed({({ Value t204776 = get(at11_81521, NM(0), SITE(127217)); add(t204776, Value((std::cos(num(get(at11_81521, NM(100), SITE(127218)))) * num(off3_81527)))); }), ({ Value t204782 = ({ Value t204780 = add(Value(({ Value t204778 = get(at11_81521, NM(33), SITE(127219)); Jmax(num(t204778), ({ Value t204777 = get(me_81520, NM(33), SITE(127220)); (num(t204777) - (gr_81524 * num(back4_81518))); })); })), up6_81523); add(t204780, ({ const Value t204779 = get(st4_81503, NM(124), SITE(127221)); truthy(t204779) ? t204779 : Value(0.0); })); }); add(t204782, (truthy(({ const bool t204781 = in__81516; !t204781 ? Value(t204781) : get(st4_81503, NM(757), SITE(127224)); })) ? get(get(self, NM(947), SITE(127222)), NM(3059), SITE(127223)) : Value(0.0))); }), ({ Value t204783 = get(at11_81521, NM(74), SITE(127225)); add(t204783, Value((std::sin(num(get(at11_81521, NM(100), SITE(127226)))) * num(off3_81527)))); })}); set(self, NM(772), t204784, SITE(127227)); t204784; }); Value J4_81529 = ({ const Value t204787 = ({ const Value t204785 = self; ({ const Value t204786[] = {st4_81503, Value(cock_81514), Value(hood_81515), back4_81518, off3_81527, up6_81523}; invoke(t204785, NM(351), SITE(127228), t204786, uint32_t(6)); }); }); set(self, NM(2688), t204787, SITE(127229)); t204787; }); const Value t204788 = listOf(eye3_81528); Value ex_81530 = element(t204788, 0.0); Value ey_81531 = element(t204788, 1.0); Value ez_81532 = element(t204788, 2.0); Value pitch_81533 = ({ double t204791 = ({ double t204790 = (std::atan(num(get(self, NM(2798), SITE(127230)))) * 0.9); (t204790 + (truthy(({ const bool t204789 = in__81516; !t204789 ? Value(t204789) : get(st4_81503, NM(757), SITE(127233)); })) ? (num(get(get(self, NM(947), SITE(127231)), NM(608), SITE(127232))) * 0.7) : 0.0)); }); add(Value(t204791), (truthy(J4_81529) ? get(J4_81529, NM(143), SITE(127234)) : Value(0.0))); }); double hy2_81534 = (num(({ const Value t204792 = get(st4_81503, NM(3072), SITE(127235)); !t204792.none() ? t204792 : Value((less(w_81504, h4_81505, 1) ? 0.36 : 0.4)); })) * num(h4_81505)); Value f3_81535 = ({ const Value t204798 = get(st4_81503, NM(154), SITE(127236)); !t204798.none() ? t204798 : Value(({ double t204797 = ({ double t204795 = (less(w_81504, h4_81505, 1) ? (num(h4_81505) * 0.86) : (num(w_81504) * 0.76)); (t204795 * (1.0 - (0.15 * num(({ const Value t204793[] = {Value(std::fabs(num(({ const Value t204794 = get(st4_81503, NM(141), SITE(127237)); truthy(t204794) ? t204794 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_28, undefined, t204793, uint32_t(3)); }))))); }); (t204797 * (1.0 + (0.28 * num(({ const Value t204796 = get(st4_81503, NM(173), SITE(127238)); truthy(t204796) ? t204796 : Value(0.0); }))))); })); }); Value yaw_81536 = ({ Value t204799 = get(self, NM(819), SITE(127239)); add(t204799, (truthy(J4_81529) ? get(J4_81529, NM(819), SITE(127240)) : Value(0.0))); });
(void)({ const Value t204800 = listed({Value(std::sin(num(yaw_81536))), Value(0.0), Value((-std::cos(num(yaw_81536))))}); set(self, NM(2227), t204800, SITE(127241)); t204800; });
(void)({ const Value t204801 = listed({Value(std::cos(num(yaw_81536))), Value(0.0), Value(std::sin(num(yaw_81536)))}); set(self, NM(1438), t204801, SITE(127242)); t204801; });
if ((!truthy(get(self, NM(956), SITE(127243))) || jumped_81513)) {
(void)({ const Value t204802 = self; ({ const Value t204803[] = {({ Obj* t204804 = object(2); copyInto(t204804, st4_81503); t204804->put(NM(6), Value(0.5)); Value{t204804}; }), yaw_81536}; invoke(t204802, NM(3071), SITE(127244), t204803, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(86), SITE(127245))), 2.0) == 0.0)) {
(void)({ const Value t204805 = self; ({ const Value t204806[] = {({ Obj* t204807 = object(2); copyInto(t204807, st4_81503); t204807->put(NM(6), Value(0.5)); Value{t204807}; }), yaw_81536}; invoke(t204805, NM(3071), SITE(127246), t204806, uint32_t(2)); }); });
}
Value K_81537 = get(self, NM(956), SITE(127247)); Value L2_81538 = get(K_81537, NM(190), SITE(127248)); Value here3_81539 = get(K_81537, NM(91), SITE(127249));
({ const Value t204808 = self; const Value t204810 = get(t204808, NM(86), SITE(127250)); const double t204811 = (num(t204810) + 1.0); set(t204808, NM(86), Value(t204811), SITE(127251)); t204811; });
Value sc_81540 = get(self, NM(1698), SITE(127252)); Value lit6_81541 = ({ const Value t204812[] = {({ const Value t204813 = L2_81538; ({ const Value t204814[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t204813, NM(229), SITE(127253), t204814, uint32_t(1)); }); })}; call(G.unit_3588, undefined, t204812, uint32_t(1)); });
if (truthy(({ const Value t204816 = ({ const Value t204815 = get(self, NM(1980), SITE(127254)); truthy(t204815) ? t204815 : Value((Jmod(num(get(self, NM(86), SITE(127255))), 6.0) == 1.0)); }); truthy(t204816) ? t204816 : get(st4_81503, NM(497), SITE(127256)); }))) {
{
Value q2_81576 = ({ const Value t204817 = self; ({ const Value t204818[] = {st4_81503}; invoke(t204817, NM(1040), SITE(127257), t204818, uint32_t(1)); }); });
(void)({ const Value t204819 = sc_81540; ({ const Value t204820[] = {({ Obj* t204821 = object(8); copyInto(t204821, q2_81576); t204821->put(NM(94), time_81511); t204821->put(NM(300), get(K_81537, NM(300), SITE(127258))); t204821->put(NM(301), get(K_81537, NM(301), SITE(127259))); t204821->put(NM(565), get(K_81537, NM(201), SITE(127260))); t204821->put(NM(180), lit6_81541); t204821->put(NM(179), get(L2_81538, NM(179), SITE(127261))); t204821->put(NM(2869), get(self, NM(1980), SITE(127262))); Value{t204821}; })}; invoke(t204819, NM(6), SITE(127263), t204820, uint32_t(1)); }); });
(void)({ const Value t204822 = null; set(self, NM(1980), t204822, SITE(127264)); t204822; });
}
}
Value dpr2_81542 = ({ const Value t204823 = get(st4_81503, NM(2306), SITE(127265)); truthy(t204823) ? t204823 : Value(Jmin(2.0, (num(get(get(c2_81501, NM(1461), SITE(127266)), NM(51), SITE(127267))) / Jmax(1.0, num(w_81504))))); }); double PW2_81543 = Jround((num(w_81504) * num(dpr2_81542))); double PH2_81544 = Jround((num(h4_81505) * num(dpr2_81542)));
if ((!equal(get(get(self, NM(596), SITE(127268)), NM(51), SITE(127269)), Value(PW2_81543)) || !equal(get(get(self, NM(596), SITE(127270)), NM(338), SITE(127271)), Value(PH2_81544)))) {
{
(void)({ const double t204824 = PW2_81543; set(get(self, NM(596), SITE(127272)), NM(51), Value(t204824), SITE(127273)); t204824; });
(void)({ const double t204825 = PH2_81544; set(get(self, NM(596), SITE(127274)), NM(338), Value(t204825), SITE(127275)); t204825; });
}
}
(void)({ const Value t204826 = g_81508; ({ const Value t204827[] = {Value(0.0), Value(0.0), Value(PW2_81543), Value(PH2_81544)}; invoke(t204826, NM(2975), SITE(127276), t204827, uint32_t(4)); }); });
(void)({ const Value t204828 = get(self, NM(287), SITE(127277)); ({ const Value t204829[] = {w_81504, h4_81505, f3_81535, dpr2_81542}; invoke(t204828, NM(148), SITE(127278), t204829, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3075), SITE(127279))) || !truthy(element(get(get(self, NM(287), SITE(127280)), NM(107), SITE(127281)), 0.0))) || jumped_81513)) {
(void)({ const Value t204830 = get(self, NM(287), SITE(127282)); ({ const Value t204831[] = {({ Obj* t204832 = object(2); copyInto(t204832, st4_81503); t204832->put(NM(11), Value(4.5)); Value{t204832}; }), yaw_81536, dt_81512}; invoke(t204830, NM(370), SITE(127283), t204831, uint32_t(3)); }); });
}
if (truthy(({ const Value t204833 = get(st4_81503, NM(757), SITE(127284)); !truthy(t204833) ? t204833 : get(st4_81503, NM(898), SITE(127285)); }))) {
(void)({ const Value t204834 = get(self, NM(1698), SITE(127286)); ({ const Value t204835[] = {get(get(st4_81503, NM(898), SITE(127287)), NM(167), SITE(127288)), get(get(st4_81503, NM(898), SITE(127289)), NM(2072), SITE(127290))}; invoke(t204834, NM(898), SITE(127291), t204835, uint32_t(2)); }); });
}
if (truthy(get(st4_81503, NM(497), SITE(127292)))) {
(void)({ const Value t204836 = self; ({ const Value t204837[] = {get(st4_81503, NM(497), SITE(127293))}; invoke(t204836, NM(3076), SITE(127294), t204837, uint32_t(1)); }); });
} else {
if (!truthy(get(st4_81503, NM(474), SITE(127295)))) {
(void)({ const Value t204838 = sc_81540; ({ const Value t204839[] = {Value((truthy(({ const bool t204840 = jumped_81513; t204840 ? Value(t204840) : get(self, NM(3075), SITE(127296)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3075), SITE(127297))) ? 11.0 : 5.0))}; invoke(t204838, NM(370), SITE(127298), t204839, uint32_t(3)); }); });
}
}
(void)({ const Value t204841 = null; set(gl_81507, NM(907), t204841, SITE(127299)); t204841; });
(void)({ const Value t204842 = get(self, NM(287), SITE(127300)); ({ const Value t204843[] = {gl_81507, get(sc_81540, NM(1283), SITE(127301)), get(st4_81503, NM(497), SITE(127302))}; invoke(t204842, NM(2269), SITE(127303), t204843, uint32_t(3)); }); });
(void)({ const Value t204844 = g_81508; ({ const Value t204845[] = {Value(0.0), Value(0.0), Value(PW2_81543), Value(PH2_81544)}; invoke(t204844, NM(2975), SITE(127304), t204845, uint32_t(4)); }); });
if (jumped_81513) {
{
(void)({ const Value t204847 = ({ const Value t204846 = global(NM(997), SITE(127305)); invoke(t204846, NM(907), SITE(127306), nullptr, uint32_t(0)); }); set(self, NM(127), t204847, SITE(127307)); t204847; });
(void)({ const bool t204848 = true; set(self, NM(3075), Value(t204848), SITE(127308)); t204848; });
}
}
if (truthy(({ const bool t204858 = !truthy(get(st4_81503, NM(497), SITE(127309))); !t204858 ? Value(t204858) : ({ const bool t204857 = !truthy(({ const Value t204849 = sc_81540; ({ const Value t204850[] = {s2_81506, Value((truthy(get(self, NM(3075), SITE(127310))) ? 700.0 : 40.0))}; invoke(t204849, NM(1690), SITE(127311), t204850, uint32_t(2)); }); })); t204857 ? Value(t204857) : ({ Value t204852; t204852 = ({ const Value t204853 = get(self, NM(291), SITE(127312)); if (t204853.none()) goto L204851; ({ const Value t204854[] = {s2_81506, Value(({ Value t204856 = ({ const Value t204855 = global(NM(997), SITE(127313)); invoke(t204855, NM(907), SITE(127314), nullptr, uint32_t(0)); }); (num(t204856) - num(get(self, NM(127), SITE(127315)))); }))}; invoke(t204853, NM(1550), SITE(127316), t204854, uint32_t(2)); }); }); L204851: t204852; }); }); }))) {
return null;
}
if (truthy(({ const Value t204865 = ({ const Value t204862 = ({ const Value t204859 = get(self, NM(3075), SITE(127317)); !truthy(t204859) ? t204859 : Value(!truthy(get(st4_81503, NM(497), SITE(127318)))); }); !truthy(t204862) ? t204862 : Value(!truthy(({ const Value t204860 = sc_81540; ({ const Value t204861[] = {s2_81506}; invoke(t204860, NM(825), SITE(127319), t204861, uint32_t(1)); }); }))); }); !truthy(t204865) ? t204865 : Value((({ Value t204864 = ({ const Value t204863 = global(NM(997), SITE(127320)); invoke(t204863, NM(907), SITE(127321), nullptr, uint32_t(0)); }); (num(t204864) - num(get(self, NM(127), SITE(127322)))); }) < 5000.0)); }))) {
return null;
}
(void)({ const bool t204866 = false; set(self, NM(3075), Value(t204866), SITE(127323)); t204866; });
Value hor_81545 = ({ const Value t204867[] = {get(L2_81538, NM(238), SITE(127324))}; call(G.unit_3588, undefined, t204867, uint32_t(1)); }); double F6_81546 = ((2.0 * num(f3_81535)) / num(w_81504)); Value roll4_81547 = ({ Value t204871 = ({ Value t204870 = ({ const Value t204868 = get(st4_81503, NM(516), SITE(127325)); truthy(t204868) ? t204868 : Value(0.0); }); add(t204870, Value((truthy(({ const bool t204869 = in__81516; !t204869 ? Value(t204869) : get(st4_81503, NM(757), SITE(127328)); })) ? (num(get(get(self, NM(947), SITE(127326)), NM(516), SITE(127327))) * 0.5) : 0.0))); }); add(t204871, (truthy(J4_81529) ? get(J4_81529, NM(516), SITE(127329)) : Value(0.0))); }); Value view10_81548 = ({ const Value t204872[] = {made(SHAPE(1946), {yaw_81536, pitch_81533, roll4_81547, Value(F6_81546), Value((num(w_81504) / num(h4_81505))), Value((1.0 - ((2.0 * hy2_81534) / num(h4_81505)))), Value((in__81516 ? 0.15 : 0.5))})}; call(G.lens2_5916, undefined, t204872, uint32_t(1)); }); double yh_81549 = (hy2_81534 + (std::tan(num(pitch_81533)) * num(f3_81535))); Value sunAz_81550 = get(get(get(K_81537, NM(287), SITE(127330)), NM(222), SITE(127331)), NM(293), SITE(127332)); Value white1_81551 = ({ const Value t204873[] = {({ const Value t204874 = L2_81538; ({ const Value t204875[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t204874, NM(229), SITE(127333), t204875, uint32_t(1)); }); })}; call(G.unit_3588, undefined, t204873, uint32_t(1)); }); Value M6_81552 = ({ const Value t204876[] = {get(W6_81510, NM(62), SITE(127334))}; call(G.marksOf_50, undefined, t204876, uint32_t(1)); }); Value road6_81553 = get(({ const Value t204877 = W6_81510; ({ const Value t204878[] = {s2_81506, get(st4_81503, NM(93), SITE(127335))}; invoke(t204877, NM(6), SITE(127336), t204878, uint32_t(2)); }); }), NM(385), SITE(127337)); Value kind3_81554 = (equal(road6_81553, TX(161)) ? TX(161) : (equal(road6_81553, TX(97)) ? TX(97) : TX(4))); Value dash_81555 = element(M6_81552, kind3_81554); double glowK_81556 = ({ double t204882 = (num(get(L2_81538, NM(1288), SITE(127338))) * 0.9); (t204882 + ({ double t204881 = (0.25 * num(({ const Value t204879 = get(L2_81538, NM(246), SITE(127339)); truthy(t204879) ? t204879 : Value(0.0); }))); (t204881 * (1.0 - num(({ const Value t204880[] = {get(K_81537, NM(289), SITE(127340)), Value(12.0), Value(40.0)}; call(G.ease_28, undefined, t204880, uint32_t(3)); })))); })); });
(void)({ const double t204883 = 0.0; set(gl_81507, NM(2340), Value(t204883), SITE(127341)); t204883; });
(void)({ const Value t204884 = null; set(gl_81507, NM(907), t204884, SITE(127342)); t204884; });
if (truthy(get(st4_81503, NM(757), SITE(127343)))) {
{
(void)({ const bool t204885 = (cock_81514 || (hood_81515 && !truthy(hd_81517))); set(self, NM(3065), Value(t204885), SITE(127344)); t204885; });
(void)({ const Value t204886 = self; ({ const Value t204887[] = {TX(12650), Value(function(w13805, "", 0, {K_81537, s2_81506, st4_81503, self}, 2))}; invoke(t204886, NM(265), SITE(127345), t204887, uint32_t(2)); }); });
}
} else {
(void)({ const double t204888 = 0.0; set(get(get(self, NM(947), SITE(127346)), NM(156), SITE(127347)), NM(7), Value(t204888), SITE(127348)); t204888; });
}
(void)({ const Value t204889 = get(self, NM(222), SITE(127349)); ({ const Value t204890[] = {self, K_81537, L2_81538, s2_81506, ({ const Value t204891 = get(K_81537, NM(95), SITE(127350)); truthy(t204891) ? t204891 : get(here3_81539, NM(209), SITE(127351)); })}; invoke(t204889, NM(351), SITE(127352), t204890, uint32_t(5)); }); });
Value lamps3_81557 = ({ const Value t204892 = self; ({ const Value t204893[] = {K_81537, s2_81506, st4_81503, dt_81512, made(SHAPE(1947), {me_81520, side7_81519, Value(gr_81524)})}; invoke(t204892, NM(3078), SITE(127353), t204893, uint32_t(5)); }); });
(void)({ const Value t204894 = g_81508; ({ const Value t204895[] = {Value(0.0), Value(0.0), Value(PW2_81543), Value(PH2_81544)}; invoke(t204894, NM(2975), SITE(127354), t204895, uint32_t(4)); }); });
(void)({ const Value t204912 = ({ Obj* t204896 = object(17); t204896->put(NM(288), view10_81548); t204896->put(NM(180), ({ const Value t204897 = self; ({ const Value t204898[] = {L2_81538}; invoke(t204897, NM(3079), SITE(127355), t204898, uint32_t(1)); }); })); t204896->put(NM(3080), ({ const Value t204899 = self; ({ const Value t204900[] = {K_81537, L2_81538, here3_81539}; invoke(t204899, NM(856), SITE(127356), t204900, uint32_t(3)); }); })); t204896->put(NM(337), ({ Arr* t204901 = array(2); spread(t204901, hor_81545); t204901->push(Value(Jmax(30.0, num(get(here3_81539, NM(157), SITE(127357)))))); Value{t204901}; })); t204896->put(NM(3023), ({ Arr* t204902 = array(2); spread(t204902, ({ const Value t204903[] = {({ const Value t204904 = get(L2_81538, NM(280), SITE(127358)); truthy(t204904) ? t204904 : get(L2_81538, NM(238), SITE(127359)); })}; call(G.unit_3588, undefined, t204903, uint32_t(1)); })); t204902->push(Value((0.55 * num(get(L2_81538, NM(223), SITE(127360)))))); Value{t204902}; })); t204896->put(NM(280), listed({Value(std::sin(num(sunAz_81550))), Value((-std::cos(num(sunAz_81550)))), Value(glowK_81556), Value(0.0)})); t204896->put(NM(94), time_81511); t204896->put(NM(212), (truthy(get(W6_81510, NM(63), SITE(127368))) ? listed({Value((0.62 * num(({ const Value t204905[] = {get(L2_81538, NM(179), SITE(127361)), Value(0.15), Value(0.7)}; call(G.ease_28, undefined, t204905, uint32_t(3)); })))), Value(((num(get(get(W6_81510, NM(63), SITE(127362)), NM(81), SITE(127363))) - 40.0) - num(s2_81506))), Value((num(({ Value t204906 = get(get(W6_81510, NM(63), SITE(127364)), NM(81), SITE(127365)); add(t204906, get(get(W6_81510, NM(63), SITE(127366)), NM(82), SITE(127367))); })) - num(s2_81506)))}) : listed({Value(0.0), Value(0.0), Value(0.0)}))); t204896->put(NM(3026), white1_81551); t204896->put(NM(287), ({ const Value t204907[] = {({ const Value t204908 = L2_81538; ({ const Value t204909[] = {Value(0.0), Value(5.0)}; invoke(t204908, NM(287), SITE(127369), t204909, uint32_t(2)); }); })}; call(G.unit_3588, undefined, t204907, uint32_t(1)); })); t204896->put(NM(38), ({ const Value t204910[] = {get(L2_81538, NM(38), SITE(127370))}; call(G.unit_3588, undefined, t204910, uint32_t(1)); })); t204896->put(NM(207), ({ const Value t204911[] = {get(L2_81538, NM(207), SITE(127371))}; call(G.unit_3588, undefined, t204911, uint32_t(1)); })); t204896->put(NM(240), Value(1.0)); t204896->put(NM(3022), Value(1.0)); t204896->put(NM(1693), Value(1.0)); copyInto(t204896, get(get(self, NM(222), SITE(127372)), NM(3044), SITE(127373))); copyInto(t204896, lamps3_81557); Value{t204896}; }); set(gl_81507, NM(3025), t204912, SITE(127374)); t204912; });
(void)({ const Value t204913 = null; set(gl_81507, NM(907), t204913, SITE(127375)); t204913; });
(void)({ Value t204915 = get(gl_81507, NM(3025), SITE(127378)); ({ const Value t204914 = get(get(gl_81507, NM(3025), SITE(127376)), NM(180), SITE(127377)); set(t204915, NM(3021), t204914, SITE(127379)); t204914; }); });
(void)({ const Value t204916 = get(self, NM(86), SITE(127380)); set(gl_81507, NM(2332), t204916, SITE(127381)); t204916; });
{
Value t_81577 = ({ const bool t204917 = hood_81515; !t204917 ? Value(t204917) : get(gl_81507, NM(3081), SITE(127382)); }); Value on13_81578 = ({ const Value t204920 = ({ const Value t204919 = t_81577; !truthy(t204919) ? t204919 : Value((({ Value t204918 = get(self, NM(86), SITE(127383)); (num(t204918) - num(get(t_81577, NM(6), SITE(127384)))); }) < 4.0)); }); !truthy(t204920) ? t204920 : Value(!truthy(get(self, NM(291), SITE(127385)))); });
(void)({ const Value t204921 = (truthy(on13_81578) ? listed({Value(1.0), Value((1.0 - ((yh_81549 - (0.004 * num(h4_81505))) / num(h4_81505)))), Value(Jmax(0.0, std::log2((PW2_81543 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE4_3594); set(self, NM(3082), t204921, SITE(127386)); t204921; });
if (truthy(on13_81578)) {
(void)({ const Value t204922 = gl_81507; ({ const Value t204923[] = {t_81577, Value(5.0)}; invoke(t204922, NM(887), SITE(127387), t204923, uint32_t(2)); }); });
}
}
(void)({ Value t204925; t204925 = ({ const Value t204926 = get(self, NM(291), SITE(127388)); if (t204926.none()) goto L204924; ({ const Value t204927[] = {get(gl_81507, NM(3025), SITE(127389)), K_81537, st4_81503, s2_81506}; invoke(t204926, NM(233), SITE(127390), t204927, uint32_t(4)); }); }); L204924: t204925; });
(void)({ const Value t204928 = g_81508; ({ Arr* t204929 = array(2); spread(t204929, hor_81545); t204929->push(Value(1.0)); const Value t204929r = invoke(t204928, NM(3049), SITE(127391), t204929->a, uint32_t(t204929->n)); keep(t204929); t204929r; }); });
(void)({ const Value t204930 = g_81508; ({ const Value t204931[] = {get(g_81508, NM(2976), SITE(127392))}; invoke(t204930, NM(2978), SITE(127393), t204931, uint32_t(1)); }); });
(void)({ const Value t204932 = g_81508; ({ const Value t204933[] = {Value(true)}; invoke(t204932, NM(1677), SITE(127394), t204933, uint32_t(1)); }); });
(void)({ const Value t204934 = g_81508; ({ const Value t204935[] = {Value(0.0)}; invoke(t204934, NM(3083), SITE(127395), t204935, uint32_t(1)); }); });
(void)({ const Value t204936 = g_81508; ({ const Value t204937[] = {Value(({ double t204939 = ({ Value t204938 = get(g_81508, NM(3054), SITE(127396)); double(i32(num(t204938)) | i32(num(get(g_81508, NM(3055), SITE(127397))))); }); double(i32(t204939) | i32(num(get(g_81508, NM(3084), SITE(127398))))); }))}; invoke(t204936, NM(149), SITE(127399), t204937, uint32_t(1)); }); });
(void)({ const Value t204940 = get(self, NM(287), SITE(127400)); ({ const Value t204941[] = {gl_81507, made(SHAPE(1948), {yaw_81536, f3_81535, w_81504, h4_81505, Value(yh_81549), roll4_81547, Value((1.0 - ((2.0 * hy2_81534) / num(h4_81505)))), hor_81545, Value((1.0 - num(({ const Value t204942[] = {get(here3_81539, NM(157), SITE(127401)), Value(5000.0), Value(16000.0)}; call(G.ease_28, undefined, t204942, uint32_t(3)); })))), time_81511, get(L2_81538, NM(179), SITE(127402))})}; invoke(t204940, NM(271), SITE(127403), t204941, uint32_t(2)); }); });
(void)({ const Value t204943 = g_81508; ({ const Value t204944[] = {get(g_81508, NM(1675), SITE(127404))}; invoke(t204943, NM(1676), SITE(127405), t204944, uint32_t(1)); }); });
(void)({ const Value t204945 = g_81508; ({ const Value t204946[] = {get(g_81508, NM(2989), SITE(127406)), get(g_81508, NM(2990), SITE(127407))}; invoke(t204945, NM(3031), SITE(127408), t204946, uint32_t(2)); }); });
Value inside9_81558 = get(K_81537, NM(95), SITE(127409));
(void)({ const Value t204947 = g_81508; ({ const Value t204948[] = {get(g_81508, NM(2979), SITE(127410))}; invoke(t204947, NM(1676), SITE(127411), t204948, uint32_t(1)); }); });
(void)({ const Value t204949 = g_81508; ({ const Value t204950[] = {get(g_81508, NM(3046), SITE(127412))}; invoke(t204949, NM(3047), SITE(127413), t204950, uint32_t(1)); }); });
(void)({ const Value t204951 = g_81508; ({ const Value t204952[] = {get(g_81508, NM(1675), SITE(127414))}; invoke(t204951, NM(2978), SITE(127415), t204952, uint32_t(1)); }); });
Value O2_81559 = Value(function(w13806, "O2", 1, {ex_81530, ey_81531, ez_81532}, 2));
(void)({ const Value t204953 = gl_81507; ({ const Value t204954[] = {TX(2289), made(SHAPE(1949), {view10_81548})}; invoke(t204953, NM(568), SITE(127416), t204954, uint32_t(2)); }); });
Value near11_81560 = ({ const Value t204959 = ({ const Value t204957 = ({ Arr* t204955 = array(1); spread(t204955, ({ const Value t204956 = get(sc_81540, NM(173), SITE(127417)); invoke(t204956, NM(1114), SITE(127418), nullptr, uint32_t(0)); })); Value{t204955}; }); ({ const Value t204958[] = {Value(function(w13807, "", 1, {s2_81506, back4_81518}, 2))}; invoke(t204957, NM(4), SITE(127419), t204958, uint32_t(1)); }); }); ({ const Value t204960[] = {Value(function(w13808, "", 2, {}, 2))}; invoke(t204959, NM(21), SITE(127420), t204960, uint32_t(1)); }); }); Value wide3_81561 = Value(array()); Value once3_81562 = ({ const Value t204961 = get(sc_81540, NM(1313), SITE(127421)); truthy(t204961) ? t204961 : get(st4_81503, NM(497), SITE(127422)); });
for (Walk t204962(({ const Value t204963 = get(sc_81540, NM(173), SITE(127423)); invoke(t204963, NM(1114), SITE(127424), nullptr, uint32_t(0)); })); t204962.next();) { Value q2_81583 = t204962.now();
(void)({ const double t204964 = 1.0; set(q2_81583, NM(1693), Value(t204964), SITE(127425)); t204964; });
}
for (Walk t204965(({ const Value t204966 = get(sc_81540, NM(263), SITE(127426)); invoke(t204966, NM(1114), SITE(127427), nullptr, uint32_t(0)); })); t204965.next();) { Value q2_81584 = t204965.now();
{
bool all6_81585 = true;
{ double k_81587 = 0.0;
for (; ({ double t204969 = k_81587; (t204969 < ({ double t204968 = G.DEEP3_3103; (t204968 / G.PIECE_3101); })); }); (k_81587 = (k_81587 + 1.0))) {
if ((!truthy(({ const Value t204970 = get(sc_81540, NM(173), SITE(127428)); ({ const Value t204971[] = {Value(({ double t204974 = ({ double t204973 = ({ Value t204972 = get(q2_81584, NM(107), SITE(127429)); (num(t204972) * G.DEEP3_3103); }); (t204973 / G.PIECE_3101); }); (t204974 + k_81587); }))}; invoke(t204970, NM(10), SITE(127430), t204971, uint32_t(1)); }); })) && ({ double t204979 = ({ double t204978 = (({ double t204977 = ({ double t204976 = ({ Value t204975 = get(q2_81584, NM(107), SITE(127431)); (num(t204975) * G.DEEP3_3103); }); (t204976 / G.PIECE_3101); }); (t204977 + k_81587); }) + 1.0); (t204978 * G.PIECE_3101); }); (t204979 > (num(s2_81506) - 40.0)); }))) {
(void)(all6_81585 = false);
}
} }
(void)({ const Value t204981 = q2_81584; Value t204980 = get(t204981, NM(1209), SITE(127432)); if (t204980.none()) { t204980 = (truthy(once3_81562) ? Value((-9.0)) : time_81511); set(t204981, NM(1209), t204980, SITE(127433)); } t204980; });
if (all6_81585) {
(void)({ const Value t204983 = q2_81584; Value t204982 = get(t204983, NM(896), SITE(127434)); if (t204982.none()) { t204982 = (truthy(once3_81562) ? Value((-9.0)) : time_81511); set(t204983, NM(896), t204982, SITE(127435)); } t204982; });
}
Value f4_81586 = (({ Value t204985 = get(q2_81584, NM(896), SITE(127437)); equal(t204985, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t204984[] = {Value(((num(time_81511) - num(get(q2_81584, NM(896), SITE(127436)))) / 1.2))}; call(G.clamp_25, undefined, t204984, uint32_t(1)); }));
if (less(f4_81586, Value(1.0), 3)) {
{
if (truthy(get(q2_81584, NM(359), SITE(127438)))) {
(void)({ const Value t204986 = get(sc_81540, NM(263), SITE(127439)); ({ const Value t204987[] = {get(q2_81584, NM(107), SITE(127440))}; invoke(t204986, NM(471), SITE(127441), t204987, uint32_t(1)); }); });
}
continue;
}
}
{ double k_81588 = 0.0;
for (; ({ double t204990 = k_81588; (t204990 < ({ double t204989 = G.DEEP3_3103; (t204989 / G.PIECE_3101); })); }); (k_81588 = (k_81588 + 1.0))) {
{
Value n3_81589 = ({ const Value t204991 = get(sc_81540, NM(173), SITE(127442)); ({ const Value t204992[] = {Value(({ double t204995 = ({ double t204994 = ({ Value t204993 = get(q2_81584, NM(107), SITE(127443)); (num(t204993) * G.DEEP3_3103); }); (t204994 / G.PIECE_3101); }); (t204995 + k_81588); }))}; invoke(t204991, NM(147), SITE(127444), t204992, uint32_t(1)); }); });
if (truthy(n3_81589)) {
(void)({ const Value t204996 = f4_81586; set(n3_81589, NM(1693), t204996, SITE(127445)); t204996; });
}
}
} }
(void)({ const Value t204999 = (less(f4_81586, Value(0.0), 1) ? Value((-num(f4_81586))) : (({ Value t204998 = get(q2_81584, NM(896), SITE(127447)); !equal(t204998, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t204997[] = {Value(((num(time_81511) - num(get(q2_81584, NM(1209), SITE(127446)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp_25, undefined, t204997, uint32_t(3)); }))); set(q2_81584, NM(1693), t204999, SITE(127448)); t204999; });
(void)({ const Value t205000 = wide3_81561; ({ const Value t205001[] = {q2_81584}; invoke(t205000, NM(5), SITE(127449), t205001, uint32_t(1)); }); });
}
}
(void)({ const bool t205002 = false; set(sc_81540, NM(1313), Value(t205002), SITE(127450)); t205002; });
Value wood4_81563 = ({ const Value t205007 = ({ const Value t205005 = ({ Arr* t205003 = array(1); spread(t205003, ({ const Value t205004 = get(sc_81540, NM(583), SITE(127451)); invoke(t205004, NM(1114), SITE(127452), nullptr, uint32_t(0)); })); Value{t205003}; }); ({ const Value t205006[] = {Value(function(w13809, "", 1, {s2_81506, back4_81518}, 2))}; invoke(t205005, NM(4), SITE(127453), t205006, uint32_t(1)); }); }); ({ const Value t205008[] = {Value(function(w13810, "", 2, {}, 2))}; invoke(t205007, NM(21), SITE(127454), t205008, uint32_t(1)); }); });
{ Value i_81593 = lengthOf(near11_81560, SITE(127455));
for (; truthy(({ const double t205010 = num(i_81593); i_81593 = Value((t205010 - 1.0)); t205010; })); ) {
{
Value q2_81594 = element(near11_81560, i_81593);
(void)({ const Value t205011 = gl_81507; ({ const Value t205012[] = {TX(2292), f13806(q2_81594, ex_81530, ey_81531, ez_81532)}; invoke(t205011, NM(150), SITE(127456), t205012, uint32_t(2)); }); });
(void)({ const Value t205013 = gl_81507; ({ const Value t205014[] = {TX(2290), get(q2_81594, NM(1693), SITE(127457))}; invoke(t205013, NM(150), SITE(127458), t205014, uint32_t(2)); }); });
(void)({ const Value t205015 = gl_81507; ({ const Value t205016[] = {get(q2_81594, NM(62), SITE(127459))}; invoke(t205015, NM(271), SITE(127460), t205016, uint32_t(1)); }); });
for (Walk t205017(get(q2_81594, NM(413), SITE(127461))); t205017.next();) { Value i2_81595 = t205017.now();
if (truthy(({ Value t205019; t205019 = ({ const Value t205020 = i2_81595; if (t205020.none()) goto L205018; get(t205020, NM(213), SITE(127462)); }); L205018: t205019; }))) {
(void)({ const Value t205021 = gl_81507; ({ const Value t205022[] = {get(i2_81595, NM(213), SITE(127463))}; invoke(t205021, NM(271), SITE(127464), t205022, uint32_t(1)); }); });
}
}
}
} }
for (Walk t205023(wide3_81561); t205023.next();) { Value q2_81596 = t205023.now();
{
(void)({ const Value t205024 = gl_81507; ({ const Value t205025[] = {TX(2292), f13806(q2_81596, ex_81530, ey_81531, ez_81532)}; invoke(t205024, NM(150), SITE(127465), t205025, uint32_t(2)); }); });
(void)({ const Value t205026 = gl_81507; ({ const Value t205027[] = {TX(2290), get(q2_81596, NM(1693), SITE(127466))}; invoke(t205026, NM(150), SITE(127467), t205027, uint32_t(2)); }); });
(void)({ const Value t205028 = gl_81507; ({ const Value t205029[] = {get(q2_81596, NM(62), SITE(127468))}; invoke(t205028, NM(271), SITE(127469), t205029, uint32_t(1)); }); });
}
}
if (truthy(get(self, NM(291), SITE(127470)))) {
(void)({ const Value t205030 = self; ({ const Value t205031[] = {TX(1553), Value(function(w13811, "", 0, {st4_81503, s2_81506, time_81511, self}, 2))}; invoke(t205030, NM(265), SITE(127471), t205031, uint32_t(2)); }); });
}
if (truthy(({ const bool t205034 = (!truthy(get(W6_81510, NM(63), SITE(127472))) && !truthy(get(self, NM(291), SITE(127473)))); !t205034 ? Value(t205034) : ({ const Value t205032 = self; ({ const Value t205033[] = {TX(12651), Value(function(w13812, "", 0, {K_81537, s2_81506, time_81511, self}, 2))}; invoke(t205032, NM(265), SITE(127474), t205033, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t205035 = gl_81507; ({ const Value t205036[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t205035, NM(150), SITE(127475), t205036, uint32_t(2)); }); });
(void)({ const Value t205037 = gl_81507; ({ const Value t205038[] = {TX(2290), Value(1.0)}; invoke(t205037, NM(150), SITE(127476), t205038, uint32_t(2)); }); });
(void)({ const Value t205039 = gl_81507; ({ const Value t205040[] = {TX(2289), get(get(get(self, NM(3056), SITE(127477)), NM(190), SITE(127478)), NM(154), SITE(127479)), Value((num(get(get(get(self, NM(3056), SITE(127480)), NM(190), SITE(127481)), NM(86), SITE(127482))) * 6.0))}; invoke(t205039, NM(757), SITE(127483), t205040, uint32_t(3)); }); });
}
}
(void)({ const Value t205041 = gl_81507; ({ const Value t205042[] = {TX(2607), made(SHAPE(1950), {({ Value t205044 = G.NAMED_3589; element(t205044, (equal(kind3_81554, TX(97)) ? ({ const Value t205043 = get(M6_81552, NM(1124), SITE(127484)); truthy(t205043) ? t205043 : get(M6_81552, NM(523), SITE(127485)); }) : get(M6_81552, NM(523), SITE(127486)))); }), ({ Value t205048 = G.NAMED_3589; element(t205048, ({ const Value t205047 = ({ const Value t205046 = ({ const bool t205045 = equal(kind3_81554, TX(97)); !t205045 ? Value(t205045) : get(M6_81552, NM(1124), SITE(127487)); }); truthy(t205046) ? t205046 : get(M6_81552, NM(946), SITE(127488)); }); truthy(t205047) ? t205047 : get(M6_81552, NM(523), SITE(127489)); })); }), Value((truthy(get(M6_81552, NM(1123), SITE(127490))) ? 1.0 : 0.0)), ({ Value t205049 = G.NAMED_3589; element(t205049, get(M6_81552, NM(160), SITE(127491))); }), listed({element(dash_81555, 0.0), element(dash_81555, 1.0), element(dash_81555, 0.0), element(dash_81555, 1.0)}), ({ const Value t205050 = get(here3_81539, NM(463), SITE(127492)); truthy(t205050) ? t205050 : Value(0.0); }), Value((num(get(K_81537, NM(300), SITE(127493))) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t205041, NM(568), SITE(127494), t205042, uint32_t(2)); }); });
for (Walk t205051(({ Arr* t205052 = array(2); spread(t205052, near11_81560); spread(t205052, wide3_81561); Value{t205052}; })); t205051.next();) { Value q2_81597 = t205051.now();
{
(void)({ const Value t205053 = gl_81507; ({ const Value t205054[] = {TX(2292), f13806(q2_81597, ex_81530, ey_81531, ez_81532)}; invoke(t205053, NM(150), SITE(127495), t205054, uint32_t(2)); }); });
(void)({ const Value t205055 = gl_81507; ({ const Value t205056[] = {TX(2290), get(q2_81597, NM(1693), SITE(127496))}; invoke(t205055, NM(150), SITE(127497), t205056, uint32_t(2)); }); });
if (truthy(get(q2_81597, NM(385), SITE(127498)))) {
(void)({ const Value t205057 = gl_81507; ({ const Value t205058[] = {get(q2_81597, NM(385), SITE(127499))}; invoke(t205057, NM(271), SITE(127500), t205058, uint32_t(1)); }); });
}
}
}
(void)({ const Value t205059 = g_81508; ({ const Value t205060[] = {get(g_81508, NM(1675), SITE(127501))}; invoke(t205059, NM(1676), SITE(127502), t205060, uint32_t(1)); }); });
{
double cover3_81598 = (1.0 - (0.9 * num(({ const Value t205061[] = {Value(((num(get(K_81537, NM(300), SITE(127503))) * 1.4) - 0.2))}; call(G.clamp_25, undefined, t205061, uint32_t(1)); }))));
if ((cover3_81598 > 0.1)) {
{
(void)({ const Value t205062 = g_81508; ({ const Value t205063[] = {get(g_81508, NM(3089), SITE(127504)), get(g_81508, NM(3090), SITE(127505)), get(g_81508, NM(2991), SITE(127506)), get(g_81508, NM(2989), SITE(127507))}; invoke(t205062, NM(2992), SITE(127508), t205063, uint32_t(4)); }); });
(void)({ const Value t205064 = g_81508; ({ const Value t205065[] = {Value(false)}; invoke(t205064, NM(1677), SITE(127509), t205065, uint32_t(1)); }); });
(void)({ const Value t205066 = g_81508; ({ const Value t205067[] = {get(g_81508, NM(3091), SITE(127510))}; invoke(t205066, NM(1676), SITE(127511), t205067, uint32_t(1)); }); });
(void)({ const Value t205068 = g_81508; ({ const Value t205069[] = {Value((-1.0)), Value((-2.0))}; invoke(t205068, NM(3092), SITE(127512), t205069, uint32_t(2)); }); });
double run9_81599 = (num(({ const Value t205070 = get(st4_81503, NM(141), SITE(127513)); truthy(t205070) ? t205070 : Value(0.0); })) * 0.01);
(void)({ const Value t205071 = gl_81507; ({ const Value t205072[] = {TX(7992), made(SHAPE(1951), {listed({Value((1.0 / (num(f3_81535) * num(dpr2_81542)))), Value((std::sin(num(get(me_81520, NM(100), SITE(127514)))) * run9_81599)), Value(((-std::cos(num(get(me_81520, NM(100), SITE(127515))))) * run9_81599)), Value((3.912 / Jmax(30.0, num(get(here3_81539, NM(157), SITE(127516))))))}), Value(cover3_81598)})}; invoke(t205071, NM(568), SITE(127517), t205072, uint32_t(2)); }); });
for (Walk t205073(near11_81560); t205073.next();) { Value q2_81600 = t205073.now();
if (truthy(({ const Value t205075 = get(q2_81600, NM(2255), SITE(127518)); !truthy(t205075) ? t205075 : Value(({ Value t205074 = get(q2_81600, NM(81), SITE(127519)); less(t205074, add(s2_81506, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t205076 = gl_81507; ({ const Value t205077[] = {TX(2292), f13806(q2_81600, ex_81530, ey_81531, ez_81532)}; invoke(t205076, NM(150), SITE(127520), t205077, uint32_t(2)); }); });
(void)({ const Value t205078 = gl_81507; ({ const Value t205079[] = {get(q2_81600, NM(2255), SITE(127521))}; invoke(t205078, NM(271), SITE(127522), t205079, uint32_t(1)); }); });
}
}
}
(void)({ const Value t205080 = g_81508; ({ const Value t205081[] = {get(g_81508, NM(3091), SITE(127523))}; invoke(t205080, NM(2978), SITE(127524), t205081, uint32_t(1)); }); });
(void)({ const Value t205082 = g_81508; ({ const Value t205083[] = {Value(true)}; invoke(t205082, NM(1677), SITE(127525), t205083, uint32_t(1)); }); });
(void)({ const Value t205084 = g_81508; ({ const Value t205085[] = {get(g_81508, NM(2989), SITE(127526)), get(g_81508, NM(2990), SITE(127527))}; invoke(t205084, NM(3031), SITE(127528), t205085, uint32_t(2)); }); });
}
}
}
if (truthy(get(W6_81510, NM(63), SITE(127529)))) {
{
(void)f3791(self, st4_81503);
(void)f3796(self, st4_81503);
}
}
for (Walk t205086(({ const Value t205088 = get(st4_81503, NM(3094), SITE(127530)); truthy(t205088) ? t205088 : Value(array()); })); t205086.next();) { const Value t205087 = listOf(t205086.now()); Value w2_81601 = element(t205087, 0.0); Value q2_81602 = element(t205087, 1.0);
(void)({ const Value t205089 = w2_81601; ({ const Value t205090[] = {self, q2_81602, L2_81538, Value((((num(s2_81506) - num(get(q2_81602, NM(6), SITE(127531)))) - num(back4_81518)) - 3.0))}; invoke(t205089, NM(980), SITE(127532), t205090, uint32_t(4)); }); });
}
(void)({ const Value t205091 = self; ({ const Value t205092[] = {near11_81560, (truthy(inside9_81558) ? Value(array()) : ({ const Value t205095 = ({ Arr* t205093 = array(1); spread(t205093, ({ const Value t205094 = get(sc_81540, NM(305), SITE(127533)); invoke(t205094, NM(1114), SITE(127534), nullptr, uint32_t(0)); })); Value{t205093}; }); ({ const Value t205096[] = {Value(function(w13813, "", 1, {s2_81506}, 2))}; invoke(t205095, NM(4), SITE(127535), t205096, uint32_t(1)); }); })), K_81537, L2_81538, lit6_81541, O2_81559, Value((G.SEE2_3102 * 0.98)), ({ const Value t205098 = ({ const Value t205097 = inside9_81558; truthy(t205097) ? t205097 : get(self, NM(291), SITE(127536)); }); truthy(t205098) ? t205098 : get(here3_81539, NM(209), SITE(127537)); })}; invoke(t205091, NM(944), SITE(127538), t205092, uint32_t(8)); }); });
if (truthy(get(st4_81503, NM(757), SITE(127539)))) {
(void)({ const Value t205099 = self; ({ const Value t205100[] = {TX(12652), Value(function(w13814, "", 0, {K_81537, L2_81538, self}, 2))}; invoke(t205099, NM(265), SITE(127540), t205100, uint32_t(2)); }); });
}
for (Walk t205101(({ const Value t205103 = get(st4_81503, NM(3094), SITE(127541)); truthy(t205103) ? t205103 : Value(array()); })); t205101.next();) { const Value t205102 = listOf(t205101.now()); Value w2_81604 = element(t205102, 0.0); Value q2_81605 = element(t205102, 1.0);
(void)({ const Value t205104 = w2_81604; ({ const Value t205105[] = {self, q2_81605}; invoke(t205104, NM(2654), SITE(127542), t205105, uint32_t(2)); }); });
}
(void)({ const Value t205106 = g_81508; ({ const Value t205107[] = {get(g_81508, NM(1675), SITE(127543))}; invoke(t205106, NM(1676), SITE(127544), t205107, uint32_t(1)); }); });
(void)({ const Value t205108 = Value(array()); set(self, NM(436), t205108, SITE(127545)); t205108; });
{
Value on13_81606 = ({ const Value t205109[] = {get(L2_81538, NM(179), SITE(127546)), Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t205109, uint32_t(3)); });
if (less(on13_81606, Value(0.02), 1)) {
{
for (Walk t205110(near11_81560); t205110.next();) { Value q2_81607 = t205110.now();
if (((num(get(q2_81607, NM(81), SITE(127547))) - num(s2_81506)) < 260.0)) {
{
for (Walk t205111(get(q2_81607, NM(218), SITE(127548))); t205111.next();) { Value l_81608 = t205111.now();
if (truthy(get(l_81608, NM(1629), SITE(127549)))) {
(void)({ const Value t205112 = get(self, NM(436), SITE(127550)); ({ const Value t205113[] = {listed({Value((num(({ Value t205114 = element(get(l_81608, NM(571), SITE(127551)), 0.0); add(t205114, get(q2_81607, NM(0), SITE(127552))); })) - num(ex_81530))), Value((num(({ Value t205115 = element(get(l_81608, NM(571), SITE(127553)), 1.0); add(t205115, get(q2_81607, NM(33), SITE(127554))); })) - num(ey_81531))), Value((num(({ Value t205116 = element(get(l_81608, NM(571), SITE(127555)), 2.0); add(t205116, get(q2_81607, NM(74), SITE(127556))); })) - num(ez_81532))), Value((num(on13_81606) * Jmin(1.0, (num(get(l_81608, NM(100), SITE(127557))) / 0.7)))), get(l_81608, NM(99), SITE(127558))})}; invoke(t205112, NM(5), SITE(127559), t205113, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
if (truthy(get(st4_81503, NM(1003), SITE(127560)))) {
{
Value q2_81609 = ({ const Value t205117 = T4_81509; ({ const Value t205118[] = {s2_81506, Value(object())}; invoke(t205117, NM(6), SITE(127561), t205118, uint32_t(2)); }); });
(void)({ const Value t205119 = self; ({ const Value t205120[] = {get(get(st4_81503, NM(1003), SITE(127562)), NM(1724), SITE(127563)), listed({({ Value t205121 = get(q2_81609, NM(0), SITE(127564)); add(t205121, Value((std::cos(num(get(q2_81609, NM(100), SITE(127565)))) * num(side7_81519)))); }), get(q2_81609, NM(33), SITE(127566)), ({ Value t205122 = get(q2_81609, NM(74), SITE(127567)); add(t205122, Value((std::sin(num(get(q2_81609, NM(100), SITE(127568)))) * num(side7_81519)))); })}), ({ Value t205124 = get(q2_81609, NM(100), SITE(127569)); add(t205124, ({ const Value t205123 = get(get(st4_81503, NM(1003), SITE(127570)), NM(100), SITE(127571)); truthy(t205123) ? t205123 : Value(0.0); })); }), Value(std::atan(gr_81524)), Value(0.0), listed({get(K_81537, NM(1134), SITE(127572)), ({ const Value t205125 = get(get(st4_81503, NM(1003), SITE(127573)), NM(510), SITE(127574)); truthy(t205125) ? t205125 : Value(0.0); }), get(K_81537, NM(1134), SITE(127575))}), K_81537, L2_81538}; invoke(t205119, NM(31), SITE(127576), t205120, uint32_t(8)); }); });
}
}
(void)({ const Value t205126 = gl_81507; ({ const Value t205127[] = {TX(2248), made(SHAPE(570), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_3102 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t205126, NM(568), SITE(127577), t205127, uint32_t(2)); }); });

bool glowing_81565 = less(get(L2_81538, NM(179), SITE(127578)), Value(0.03), 1);
if (!truthy(inside9_81558)) {
{
(void)f13817(Value(function(w13818, "", 1, {gl_81507, sc_81540, s2_81506, eye3_81528, lit6_81541, self}, 2)), glowing_81565, g_81508);
(void)({ const Value t205128 = gl_81507; ({ const Value t205129[] = {TX(490), listed({Value(0.0), Value(0.0)})}; invoke(t205128, NM(150), SITE(127579), t205129, uint32_t(2)); }); });
}
}
(void)({ const Value t205130 = gl_81507; ({ const Value t205131[] = {TX(12612), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t205130, NM(150), SITE(127580), t205131, uint32_t(2)); }); });
(void)({ const Value t205132 = gl_81507; ({ const Value t205133[] = {TX(12613), listed({Value(1.0), Value(0.0), Value((G.TREES3_3106 * 0.96)), Value(0.0)})}; invoke(t205132, NM(150), SITE(127581), t205133, uint32_t(2)); }); });
if (truthy(get(sc_81540, NM(2352), SITE(127582)))) {
{
(void)({ const Value t205134 = gl_81507; ({ const Value t205135[] = {({ const Value t205136 = get(sc_81540, NM(1283), SITE(127583)); ({ const Value t205137[] = {get(sc_81540, NM(2352), SITE(127584))}; invoke(t205136, NM(147), SITE(127585), t205137, uint32_t(1)); }); })}; invoke(t205134, NM(887), SITE(127586), t205135, uint32_t(1)); }); });
for (Walk t205138(wood4_81563); t205138.next();) { Value q2_81620 = t205138.now();
{
(void)({ const Value t205139 = g_81508; ({ const Value t205140[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_81620, NM(81), SITE(127587))) - num(s2_81506)) < 160.0))}; invoke(t205139, NM(3095), SITE(127588), t205140, uint32_t(4)); }); });
(void)({ const Value t205141 = gl_81507; ({ const Value t205142[] = {TX(2292), f13806(q2_81620, ex_81530, ey_81531, ez_81532)}; invoke(t205141, NM(150), SITE(127589), t205142, uint32_t(2)); }); });
(void)({ const Value t205143 = gl_81507; ({ const Value t205144[] = {get(q2_81620, NM(859), SITE(127590))}; invoke(t205143, NM(271), SITE(127591), t205144, uint32_t(1)); }); });
}
}
(void)({ const Value t205145 = g_81508; ({ const Value t205146[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205145, NM(3095), SITE(127592), t205146, uint32_t(4)); }); });
}
}
(void)({ Value t205148; t205148 = ({ const Value t205149 = get(self, NM(291), SITE(127593)); if (t205149.none()) goto L205147; ({ const Value t205150[] = {near11_81560, wide3_81561, O2_81559}; invoke(t205149, NM(305), SITE(127594), t205150, uint32_t(3)); }); }); L205147: t205148; });
if (truthy(get(self, NM(291), SITE(127595)))) {
{
(void)({ const Value t205151 = gl_81507; ({ const Value t205152[] = {TX(2248)}; invoke(t205151, NM(568), SITE(127596), t205152, uint32_t(1)); }); });
(void)({ const Value t205153 = gl_81507; ({ const Value t205154[] = {TX(12613), listed({Value(0.0), Value(0.0), Value((G.SEE2_3102 * 0.98)), Value(0.0)})}; invoke(t205153, NM(150), SITE(127597), t205154, uint32_t(2)); }); });
}
}
(void)f13817(Value(function(w13821, "", 1, {gl_81507, near11_81560, s2_81506, O2_81559, lit6_81541, ex_81530, ey_81531, ez_81532}, 2)), glowing_81565, g_81508);
(void)({ const Value t205155 = gl_81507; ({ const Value t205156[] = {TX(12613), listed({Value(0.0), Value(0.0), Value((G.SEE2_3102 * 0.98)), Value(0.0)})}; invoke(t205155, NM(150), SITE(127598), t205156, uint32_t(2)); }); });
(void)({ Value t205158; t205158 = ({ const Value t205159 = get(self, NM(291), SITE(127599)); if (t205159.none()) goto L205157; ({ const Value t205160[] = {near11_81560, wide3_81561, O2_81559}; invoke(t205159, NM(3096), SITE(127600), t205160, uint32_t(3)); }); }); L205157: t205158; });
(void)({ const Value t205161 = gl_81507; ({ const Value t205162[] = {TX(2248)}; invoke(t205161, NM(568), SITE(127601), t205162, uint32_t(1)); }); });
if (truthy(({ const Value t205163 = get(st4_81503, NM(757), SITE(127602)); !truthy(t205163) ? t205163 : Value(!truthy(get(W6_81510, NM(63), SITE(127603)))); }))) {
{
(void)({ const Value t205164 = gl_81507; ({ const Value t205165[] = {TX(12612), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t205164, NM(150), SITE(127604), t205165, uint32_t(2)); }); });
Value yard3_81626 = ({ const Value t205168 = ({ const Value t205166 = self; ({ const Value t205167[] = {TX(2669), Value(function(w13823, "", 0, {K_81537, st4_81503, s2_81506, self}, 2))}; invoke(t205166, NM(265), SITE(127605), t205167, uint32_t(2)); }); }); truthy(t205168) ? t205168 : Value(array()); }); Value alive2_81627 = ({ const Value t205171 = ({ const Value t205169 = self; ({ const Value t205170[] = {TX(3794), Value(function(w13824, "", 0, {K_81537, st4_81503, s2_81506, self}, 2))}; invoke(t205169, NM(265), SITE(127606), t205170, uint32_t(2)); }); }); truthy(t205171) ? t205171 : Value(array()); });
(void)({ const Value t205172 = self; ({ const Value t205173[] = {TX(1714), Value(function(w13825, "", 0, {K_81537, s2_81506, yard3_81626, alive2_81627, self}, 2))}; invoke(t205172, NM(265), SITE(127607), t205173, uint32_t(2)); }); });
(void)({ const Value t205174 = self; ({ const Value t205175[] = {TX(1671), Value(function(w13826, "", 0, {K_81537, st4_81503, s2_81506, self}, 2))}; invoke(t205174, NM(265), SITE(127608), t205175, uint32_t(2)); }); });
}
}
Value fwd_81567 = listed({Value(std::sin(num(get(me_81520, NM(100), SITE(127609))))), Value(0.0), Value((-std::cos(num(get(me_81520, NM(100), SITE(127610))))))}); Value rgt_81568 = listed({Value(std::cos(num(get(me_81520, NM(100), SITE(127611))))), Value(0.0), Value(std::sin(num(get(me_81520, NM(100), SITE(127612)))))}); double gust2_81569 = (truthy(get(here3_81539, NM(427), SITE(127614))) ? 0.0 : (truthy(get(here3_81539, NM(209), SITE(127613))) ? 0.5 : 1.0)); Value wind_81570 = ({ const Value t205176 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t205177[] = {Value(function(w13827, "", 1, {Value(gust2_81569), here3_81539, fwd_81567, rgt_81568}, 2))}; invoke(t205176, NM(41), SITE(127615), t205177, uint32_t(1)); }); }); Value v_81571 = ({ const Value t205178 = get(st4_81503, NM(141), SITE(127616)); truthy(t205178) ? t205178 : Value(0.0); });
(void)({ const Value t205179 = gl_81507; ({ const Value t205180[] = {TX(1568), made(SHAPE(1952), {Value(0.0), Value(150.0), ({ const Value t205181 = wind_81570; ({ const Value t205182[] = {Value(function(w13828, "", 1, {}, 2))}; invoke(t205181, NM(41), SITE(127617), t205182, uint32_t(1)); }); })})}; invoke(t205179, NM(568), SITE(127618), t205180, uint32_t(2)); }); });
for (Walk t205183(near11_81560); t205183.next();) { Value q2_81630 = t205183.now();
if (truthy(({ const Value t205185 = get(q2_81630, NM(802), SITE(127619)); !truthy(t205185) ? t205185 : Value(({ Value t205184 = get(q2_81630, NM(81), SITE(127620)); less(t205184, add(s2_81506, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t205186 = gl_81507; ({ const Value t205187[] = {get(q2_81630, NM(3017), SITE(127621))}; invoke(t205186, NM(887), SITE(127622), t205187, uint32_t(1)); }); });
(void)({ const Value t205188 = gl_81507; ({ const Value t205189[] = {TX(2292), f13806(q2_81630, ex_81530, ey_81531, ez_81532)}; invoke(t205188, NM(150), SITE(127623), t205189, uint32_t(2)); }); });
(void)({ const Value t205190 = gl_81507; ({ const Value t205191[] = {get(q2_81630, NM(802), SITE(127624))}; invoke(t205190, NM(271), SITE(127625), t205191, uint32_t(1)); }); });
}
}
}
if (truthy(get(W6_81510, NM(63), SITE(127626)))) {
{
(void)({ const Value t205192 = gl_81507; ({ const Value t205193[] = {TX(2282), made(SHAPE(1953), {Value(0.0), ({ const Value t205197 = ({ Value t205195; t205195 = ({ const Value t205196 = get(st4_81503, NM(63), SITE(127627)); if (t205196.none()) goto L205194; get(t205196, NM(2149), SITE(127628)); }); L205194: t205195; }); !t205197.none() ? t205197 : Value(0.2); })})}; invoke(t205192, NM(568), SITE(127629), t205193, uint32_t(2)); }); });
for (Walk t205198(near11_81560); t205198.next();) { Value q2_81631 = t205198.now();
if (truthy(({ const Value t205199 = get(q2_81631, NM(1670), SITE(127630)); !truthy(t205199) ? t205199 : get(q2_81631, NM(3018), SITE(127631)); }))) {
{
(void)({ const Value t205200 = gl_81507; ({ const Value t205201[] = {get(q2_81631, NM(3018), SITE(127632))}; invoke(t205200, NM(887), SITE(127633), t205201, uint32_t(1)); }); });
(void)({ const Value t205202 = gl_81507; ({ const Value t205203[] = {TX(2292), f13806(q2_81631, ex_81530, ey_81531, ez_81532)}; invoke(t205202, NM(150), SITE(127634), t205203, uint32_t(2)); }); });
(void)({ const Value t205204 = gl_81507; ({ const Value t205205[] = {get(q2_81631, NM(1670), SITE(127635))}; invoke(t205204, NM(271), SITE(127636), t205205, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t205206 = get(st4_81503, NM(757), SITE(127637)); !truthy(t205206) ? t205206 : Value(!truthy(get(st4_81503, NM(474), SITE(127638)))); }))) {
(void)({ const Value t205207 = self; ({ const Value t205208[] = {K_81537, L2_81538, st4_81503, s2_81506, side7_81519, wind_81570, time_81511}; invoke(t205207, NM(3097), SITE(127639), t205208, uint32_t(7)); }); });
}
double px3_81572 = (1.0 / (num(f3_81535) * num(dpr2_81542)));
(void)({ const Value t205209 = get(self, NM(1819), SITE(127640)); ({ const Value t205210[] = {self, K_81537, L2_81538, made(SHAPE(1954), {eye3_81528, listed({Value((num(element(fwd_81567, 0.0)) * num(v_81571))), Value((num(v_81571) * gr_81524)), Value((num(element(fwd_81567, 2.0)) * num(v_81571)))}), wind_81570, dt_81512, Value(px3_81572), get(self, NM(2227), SITE(127641)), Value((num(add(get(me_81520, NM(33), SITE(127642)), Value(0.02))) - num(ey_81531))), Value(gr_81524)})}; invoke(t205209, NM(271), SITE(127643), t205210, uint32_t(4)); }); });
(void)({ const Value t205211 = g_81508; ({ const Value t205212[] = {get(g_81508, NM(3028), SITE(127644))}; invoke(t205211, NM(2978), SITE(127645), t205212, uint32_t(1)); }); });
(void)({ const double t205213 = 0.0; set(self, NM(3069), Value(t205213), SITE(127646)); t205213; });
(void)({ const bool t205214 = !in__81516; set(self, NM(3066), Value(t205214), SITE(127647)); t205214; });
{
double k_81632 = (truthy(get(st4_81503, NM(757), SITE(127649))) ? ({ double t205216 = (0.17 * num(({ const Value t205215[] = {v_81571, Value(50.0), Value(90.0)}; call(G.ease_28, undefined, t205215, uint32_t(3)); }))); (t205216 * num(get(L2_81538, NM(179), SITE(127648)))); }) : 0.0);
(void)({ const double t205217 = k_81632; set(self, NM(356), Value(t205217), SITE(127650)); t205217; });
(void)({ const Value t205218 = ((k_81632 > 0.004) ? listed({Value(((num(element(fwd_81567, 0.0)) * num(v_81571)) * k_81632)), Value(((num(v_81571) * gr_81524) * k_81632)), Value(((num(element(fwd_81567, 2.0)) * num(v_81571)) * k_81632))}) : null); set(self, NM(792), t205218, SITE(127651)); t205218; });
}
(void)({ const Value t205219 = self; ({ const Value t205220[] = {near11_81560, K_81537, L2_81538, s2_81506, time_81511}; invoke(t205219, NM(26), SITE(127652), t205220, uint32_t(5)); }); });
(void)({ Value t205222; t205222 = ({ const Value t205223 = get(self, NM(291), SITE(127653)); if (t205223.none()) goto L205221; invoke(t205223, NM(1437), SITE(127654), nullptr, uint32_t(0)); }); L205221: t205222; });
if (truthy(get(W6_81510, NM(63), SITE(127655)))) {
(void)f3798(self, st4_81503);
}
for (Walk t205224(({ const Value t205226 = get(st4_81503, NM(3094), SITE(127656)); truthy(t205226) ? t205226 : Value(array()); })); t205224.next();) { const Value t205225 = listOf(t205224.now()); Value w2_81633 = element(t205225, 0.0); Value q2_81634 = element(t205225, 1.0);
(void)({ const Value t205227 = w2_81633; ({ const Value t205228[] = {self, q2_81634}; invoke(t205227, NM(3098), SITE(127657), t205228, uint32_t(2)); }); });
}
for (Walk t205229(({ const Value t205231 = get(get(self, NM(3056), SITE(127658)), NM(218), SITE(127659)); truthy(t205231) ? t205231 : Value(array()); })); t205229.next();) { const Value t205230 = listOf(t205229.now()); Value p_81635 = element(t205230, 0.0); Value c3_81636 = element(t205230, 1.0); Value a2_81637 = element(t205230, 2.0);
(void)({ const Value t205232 = self; ({ const Value t205233[] = {({ const Value t205234 = p_81635; ({ const Value t205235[] = {Value(function(w13829, "", 2, {self}, 2))}; invoke(t205234, NM(41), SITE(127660), t205235, uint32_t(1)); }); }), Value((1.1 + (({ Value t205236 = element(p_81635, 0.0); Jhypot(num(t205236), num(element(p_81635, 2.0))); }) * 0.006))), c3_81636, Value((num(a2_81637) * num(get(get(self, NM(3056), SITE(127661)), NM(179), SITE(127662)))))}; invoke(t205232, NM(794), SITE(127663), t205233, uint32_t(4)); }); });
}
if (truthy(get(st4_81503, NM(757), SITE(127664)))) {
(void)({ const Value t205237 = get(self, NM(947), SITE(127665)); ({ const Value t205238[] = {self, K_81537, L2_81538, time_81511}; invoke(t205237, NM(280), SITE(127666), t205238, uint32_t(4)); }); });
}
(void)({ const Value t205239 = g_81508; ({ const Value t205240[] = {Value(false)}; invoke(t205239, NM(1677), SITE(127667), t205240, uint32_t(1)); }); });
(void)({ const Value t205241 = g_81508; ({ const Value t205242[] = {get(g_81508, NM(2989), SITE(127668)), get(g_81508, NM(3030), SITE(127669))}; invoke(t205241, NM(3031), SITE(127670), t205242, uint32_t(2)); }); });
(void)({ const Value t205243 = gl_81507; ({ const Value t205244[] = {TX(12611)}; invoke(t205243, NM(568), SITE(127671), t205244, uint32_t(1)); }); });
(void)({ const Value t205245 = g_81508; ({ const Value t205246[] = {element(get(get(get(get(gl_81507, NM(571), SITE(127672)), NM(280), SITE(127673)), NM(818), SITE(127674)), NM(6), SITE(127675)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t205245, NM(1678), SITE(127676), t205246, uint32_t(4)); }); });
(void)({ const Value t205247 = gl_81507; ({ const Value t205248[] = {TX(12611), get(self, NM(3067), SITE(127677)), get(self, NM(3069), SITE(127678))}; invoke(t205247, NM(757), SITE(127679), t205248, uint32_t(3)); }); });
(void)({ const Value t205249 = g_81508; ({ const Value t205250[] = {Value(true)}; invoke(t205249, NM(1677), SITE(127680), t205250, uint32_t(1)); }); });
(void)({ const Value t205251 = g_81508; ({ const Value t205252[] = {get(g_81508, NM(2989), SITE(127681)), get(g_81508, NM(2990), SITE(127682))}; invoke(t205251, NM(3031), SITE(127683), t205252, uint32_t(2)); }); });
(void)({ const Value t205253 = self; ({ const Value t205254[] = {gl_81507, g_81508, made(SHAPE(1955), {v_81571, f3_81535, w_81504, h4_81505, Value(yh_81549), Value(gr_81524), up6_81523, Value((num(get(me_81520, NM(100), SITE(127684))) - num(yaw_81536))), ({ const Value t205256 = ({ const bool t205255 = !cock_81514; !t205255 ? Value(t205255) : get(st4_81503, NM(757), SITE(127685)); }); !truthy(t205256) ? t205256 : get(get(self, NM(947), SITE(127686)), NM(815), SITE(127687)); }), ({ const bool t205257 = hood_81515; !t205257 ? Value(t205257) : hd_81517; }), K_81537, L2_81538})}; invoke(t205253, NM(304), SITE(127688), t205254, uint32_t(3)); }); });
if (truthy(get(W6_81510, NM(63), SITE(127689)))) {
{
(void)f3801(self, st4_81503, lit6_81541);
if (!in__81516) {
(void)f3804(self, st4_81503, lit6_81541);
}
}
}
for (Walk t205258(({ const Value t205260 = get(st4_81503, NM(3094), SITE(127690)); truthy(t205260) ? t205260 : Value(array()); })); t205258.next();) { const Value t205259 = listOf(t205258.now()); Value w2_81640 = element(t205259, 0.0); Value q2_81641 = element(t205259, 1.0);
{
(void)({ const Value t205261 = w2_81640; ({ const Value t205262[] = {self, q2_81641, time_81511, Value(in__81516)}; invoke(t205261, NM(773), SITE(127691), t205262, uint32_t(4)); }); });
if (!cock_81514) {
(void)({ const Value t205263 = w2_81640; ({ const Value t205264[] = {self, q2_81641, lit6_81541}; invoke(t205263, NM(538), SITE(127692), t205264, uint32_t(3)); }); });
}
}
}
(void)({ const Value t205265 = g_81508; ({ const Value t205266[] = {null}; invoke(t205265, NM(2980), SITE(127693), t205266, uint32_t(1)); }); });
(void)({ Value t205268; t205268 = ({ const Value t205269 = g_81508; const Value t205270 = get(t205269, NM(3099), SITE(127694)); if (t205270.none()) goto L205267; ({ const Value t205271[] = {get(g_81508, NM(2973), SITE(127695)), listed({get(g_81508, NM(3100), SITE(127696)), get(g_81508, NM(3101), SITE(127697))})}; call(t205270, t205269, t205271, uint32_t(2)); }); }); L205267: t205268; });
(void)({ Value t205274 = get(self, NM(596), SITE(127700)); ({ const Value t205273 = add(({ const Value t205272 = get(get(self, NM(596), SITE(127698)), NM(951), SITE(127699)); truthy(t205272) ? t205272 : Value(0.0); }), Value(1.0)); set(t205274, NM(951), t205273, SITE(127701)); t205273; }); });
if (truthy(({ const Value t205275 = get(st4_81503, NM(240), SITE(127702)); truthy(t205275) ? t205275 : Value(less(get(st4_81503, NM(570), SITE(127703)), Value(0.001), 2)); }))) {
(void)({ const Value t205276 = g_81508; invoke(t205276, NM(2336), SITE(127704), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t205277 = c2_81501; invoke(t205277, NM(54), SITE(127705), nullptr, uint32_t(0)); });
if (({ Value t205278 = get(st4_81503, NM(570), SITE(127706)); !equal(t205278, ({ 0.0; undefined; })); })) {
(void)({ const Value t205279 = get(st4_81503, NM(570), SITE(127707)); set(c2_81501, NM(151), t205279, SITE(127708)); t205279; });
}
(void)({ const bool t205280 = true; set(c2_81501, NM(1161), Value(t205280), SITE(127709)); t205280; });
if (truthy(get(self, NM(37), SITE(127710)))) {
{
(void)({ const Value t205281 = c2_81501; ({ const Value t205282[] = {add(Value((2.0 * num(get(box10_81502, NM(0), SITE(127711))))), w_81504), Value(0.0)}; invoke(t205281, NM(153), SITE(127712), t205282, uint32_t(2)); }); });
(void)({ const Value t205283 = c2_81501; ({ const Value t205284[] = {Value((-1.0)), Value(1.0)}; invoke(t205283, NM(128), SITE(127713), t205284, uint32_t(2)); }); });
}
}
(void)({ const Value t205285 = c2_81501; ({ const Value t205286[] = {get(self, NM(596), SITE(127714)), get(box10_81502, NM(0), SITE(127715)), get(box10_81502, NM(33), SITE(127716)), w_81504, h4_81505}; invoke(t205285, NM(152), SITE(127717), t205286, uint32_t(5)); }); });
(void)({ const Value t205287 = c2_81501; invoke(t205287, NM(61), SITE(127718), nullptr, uint32_t(0)); });
}
}
Value mixc12_81573 = get(K_81537, NM(189), SITE(127719));
return made(SHAPE(1956), {here3_81539, get(K_81537, NM(300), SITE(127720)), Value((num(w_81504) / 2.0)), Value((num(h4_81505) * 0.8)), Value((num(f3_81535) / num(back4_81518))), Value(false), null, L2_81538, Value(({ Value t205288 = get(K_81537, NM(1134), SITE(127721)); Jmax(num(t205288), num(get(K_81537, NM(1338), SITE(127722)))); })), get(K_81537, NM(1337), SITE(127723)), Value(function(w13830, "tone", 1, {}, 2)), TX(281), f3_81535, Value(yh_81549), Value(hy2_81534), get(gl_81507, NM(2340), SITE(127724)), mixc12_81573});
}
// on 123118
Value w13905(const Call& c) { Globals& G = *now_; (void)c;     Value p_82042 = c[0]; Value v_82043 = c[1]; Value t_82044 = c[2]; Value c2_82045 = c[3]; Value D9_82046 = c[4]; 

(void)f13906(v_82043, p_82042);
if (truthy(get(D9_82046, NM(1115), SITE(128534)))) {
return undefined;
}
double q2_82049 = ({ Value t206179 = get(v_82043, NM(28), SITE(128535)); (num(t206179) / num(get(v_82043, NM(252), SITE(128536)))); }); double R3_82050 = 9.2;
(void)({ const Value t206180 = p_82042; ({ const Value t206181[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(12699)}; invoke(t206180, NM(306), SITE(128537), t206181, uint32_t(5)); }); });
(void)({ const Value t206182[] = {p_82042, Value(0.0), Value(0.0), Value((R3_82050 - 0.9)), Value(R3_82050), f13908(({ Value t206183 = get(v_82043, NM(1067), SITE(128538)); (num(t206183) / num(get(v_82043, NM(252), SITE(128539)))); })), f13908(1.0), TX(5139)}; call(G.wedge_3624, undefined, t206182, uint32_t(8)); });
{ double i_82060 = 0.0;
for (; ({ double t206185 = i_82060; (t206185 <= (num(get(v_82043, NM(252), SITE(128540))) / 500.0)); }); (i_82060 = (i_82060 + 1.0))) {
{
Value g2_82061 = f13908(({ double t206186 = (i_82060 * 500.0); (t206186 / num(get(v_82043, NM(252), SITE(128541)))); })); double C4_82062 = std::cos(num(g2_82061)); double s3_82063 = std::sin(num(g2_82061)); bool b_82064 = (Jmod(i_82060, 2.0) == 0.0);
(void)({ const Value t206187 = p_82042; ({ const Value t206188[] = {(({ double t206189 = (i_82060 * 500.0); less(Value(t206189), get(v_82043, NM(1067), SITE(128542)), 3); }) ? TX(12679) : TX(5464)), Value((b_82064 ? 0.32 : 0.18)), Value((C4_82062 * R3_82050)), Value((s3_82063 * R3_82050)), Value((C4_82062 * (R3_82050 - (b_82064 ? 1.3 : 0.9)))), Value((s3_82063 * (R3_82050 - (b_82064 ? 1.3 : 0.9))))}; invoke(t206187, NM(195), SITE(128543), t206188, uint32_t(6)); }); });
if (b_82064) {
(void)({ const Value t206190 = p_82042; ({ const Value t206191[] = {Value((i_82060 / 2.0)), Value((C4_82062 * 6.8)), Value((s3_82063 * 6.8)), Value(1.35), (({ double t206192 = (i_82060 * 500.0); less(Value(t206192), get(v_82043, NM(1067), SITE(128544)), 3); }) ? TX(12679) : TX(5464)), G.LEAN2_3609}; invoke(t206190, NM(2380), SITE(128545), t206191, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t206193 = p_82042; ({ const Value t206194[] = {get(v_82043, NM(57), SITE(128546)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t206195 = get(v_82043, NM(28), SITE(128547)); less(t206195, get(v_82043, NM(1067), SITE(128548)), 1); }) ? TX(5461) : TX(252)), G.LEAN2_3609}; invoke(t206193, NM(2380), SITE(128549), t206194, uint32_t(6)); }); });
(void)({ const Value t206196 = p_82042; ({ const Value t206197[] = {get(v_82043, NM(867), SITE(128550)), Value(0.0), Value(3.2), Value(2.2), TX(252), G.LEAN2_3609}; invoke(t206196, NM(2380), SITE(128551), t206197, uint32_t(6)); }); });
(void)({ const Value t206198 = p_82042; ({ const Value t206199[] = {get(G.U_107, NM(86), SITE(128552)), Value(0.0), Value(5.7), Value(1.0), TX(2432)}; invoke(t206198, NM(3037), SITE(128553), t206199, uint32_t(5)); }); });
Value g_82051 = f13908(q2_82049); double C3_82052 = std::cos(num(g_82051)); double s2_82053 = std::sin(num(g_82051));
(void)({ const Value t206200 = p_82042; ({ const Value t206201[] = {TX(4915), Value(0.5), Value((C3_82052 * 4.6)), Value((s2_82053 * 4.6)), Value((C3_82052 * 8.9)), Value((s2_82053 * 8.9))}; invoke(t206200, NM(195), SITE(128554), t206201, uint32_t(6)); }); });
return undefined;
}
// chief 123262
Value w13922(const Call& c) { Globals& G = *now_; (void)c;     Value i_82104 = c[0]; Value C3_82105 = c[1]; 
Value dial_82106 = ({ const Value t206286 = ({ Value t206284; t206284 = ({ const Value t206285 = C3_82105; if (t206285.none()) goto L206283; get(t206285, NM(1921), SITE(128615)); }); L206283: t206284; }); truthy(t206286) ? t206286 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L2_82107 = ({ const Value t206287[] = {i_82104}; call(G.norm2_3628, undefined, t206287, uint32_t(1)); }); Value on13_82108 = ({ const Value t206288 = L2_82107; ({ const Value t206289[] = {Value(function(w13923, "", 1, {}, 2))}; invoke(t206288, NM(475), SITE(128616), t206289, uint32_t(1)); }); });
if ((less(on13_82108, Value(0.0), 3) && !equal(get(element(L2_82107, on13_82108), NM(1852), SITE(128617)), TX(4722)))) {
{
Value c3_82112 = element(L2_82107, on13_82108);
return made(SHAPE(1964), {(truthy(get(c3_82112, NM(513), SITE(128622))) ? ({ Value t206290 = get(get(C3_82105, NM(513), SITE(128618)), NM(0), SITE(128619)); add(t206290, get(c3_82112, NM(0), SITE(128620))); }) : get(c3_82112, NM(0), SITE(128621))), (truthy(get(c3_82112, NM(513), SITE(128627))) ? ({ Value t206291 = get(get(C3_82105, NM(513), SITE(128623)), NM(33), SITE(128624)); add(t206291, get(c3_82112, NM(33), SITE(128625))); }) : get(c3_82112, NM(33), SITE(128626))), Value((({ double t206293 = (truthy(get(c3_82112, NM(513), SITE(128629))) ? 99.0 : (num(get(c3_82112, NM(32), SITE(128628))) / 2.0)); Jmin(t206293, ({ Value t206292 = get(c3_82112, NM(155), SITE(128630)); (num(t206292) * (truthy(get(c3_82112, NM(513), SITE(128631))) ? 1.5 : (equal(i_82104, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_82112, NM(3057), SITE(128632))) ? Value((-1.0)) : on13_82108), get(c3_82112, NM(513), SITE(128633)), Value(1.0)});
}
}
Box* n3_82109 = box(({ const Value t206294 = L2_82107; ({ const Value t206295[] = {Value(function(w13924, "", 1, {}, 2))}; invoke(t206294, NM(475), SITE(128634), t206295, uint32_t(1)); }); }));
if (less(n3_82109->v, Value(0.0), 0)) {
{
Box* best2_82114 = box(Value(INFINITY));
(void)({ const Value t206296 = L2_82107; ({ const Value t206297[] = {Value(function(w13925, "", 2, {dial_82106, Value(reinterpret_cast<uint64_t>(best2_82114), 0), Value(reinterpret_cast<uint64_t>(n3_82109), 0)}, 2))}; invoke(t206296, NM(12), SITE(128635), t206297, uint32_t(1)); }); });
}
}
Value c2_82110 = element(L2_82107, n3_82109->v);
return (!truthy(c2_82110) ? made(SHAPE(1965), {element(dial_82106, 0.0), element(dial_82106, 1.0), element(dial_82106, 2.0), Value((-1.0))}) : made(SHAPE(1966), {(truthy(get(c2_82110, NM(1852), SITE(128637))) ? get(c2_82110, NM(0), SITE(128636)) : element(dial_82106, 0.0)), (truthy(get(c2_82110, NM(1852), SITE(128639))) ? get(c2_82110, NM(33), SITE(128638)) : element(dial_82106, 1.0)), (truthy(get(c2_82110, NM(1852), SITE(128642))) ? Value(({ Value t206299 = get(c2_82110, NM(97), SITE(128640)); Jmax(num(t206299), ({ Value t206298 = element(dial_82106, 2.0); Jmin(num(t206298), (num(get(c2_82110, NM(97), SITE(128641))) * 1.1)); })); })) : element(dial_82106, 2.0)), n3_82109->v, get(c2_82110, NM(513), SITE(128643))}));
}
// mark 123340
Value w13933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82149 = c[0]; Value glow3_82150 = c[1]; 
return ({ Value t206389 = ({ Value t206388 = get(G.U_107, NM(86), SITE(128735)); add(t206388, (truthy(get(self, NM(180), SITE(128736))) ? Value(num(({ const Value t206387[] = {t_82149}; call(G.lit5_3635, undefined, t206387, uint32_t(1)); }))) : TX(26))); }); add(t206389, Value(Jround((num(glow3_82150) * 8.0)))); });
}
// far5 124745
Value w14073(const Call& c) { (void)c;     Value v_82835 = c[0]; Value t208493 = c[1]; if (t208493.undef()) t208493 = Value(0.0); Value x_82836 = t208493; 
return made(SHAPE(1973), {listed({add(Value(71.0), x_82836), v_82835}), listed({add(Value(98.0), x_82836), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_82836), Value((num(v_82835) - 0.8))}), Value((num(v_82835) - 1.6)), Value(128.0)});
}
// door 125097
Value w14091(const Call& c) { (void)c;     Value D9_82886 = c[0]; 
(void)({ const Value t208884 = D9_82886; ({ const Value t208885[] = {TX(12938), Value(0.4), TX(1408), Value(0.5)}; invoke(t208884, NM(156), SITE(130285), t208885, uint32_t(4)); }); });
Value I2_82887 = TX(12942);
(void)({ const Value t208886 = D9_82886; ({ const Value t208887[] = {I2_82887, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t208886, NM(154), SITE(130286), t208887, uint32_t(2)); }); });
(void)({ const Value t208888 = D9_82886; ({ const Value t208889[] = {I2_82887, listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t208888, NM(192), SITE(130287), t208889, uint32_t(2)); }); });
(void)({ const Value t208890 = D9_82886; ({ const Value t208891[] = {I2_82887, Value(0.4), TX(1408), Value(0.6)}; invoke(t208890, NM(306), SITE(130288), t208891, uint32_t(4)); }); });
(void)({ const Value t208892 = D9_82886; ({ const Value t208893[] = {({ const Value t208894 = D9_82886; ({ const Value t208895[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t208894, NM(204), SITE(130289), t208895, uint32_t(5)); }); }), TX(1408)}; invoke(t208892, NM(154), SITE(130290), t208893, uint32_t(2)); }); });
(void)({ const Value t208896 = D9_82886; ({ const Value t208897[] = {({ const Value t208898 = D9_82886; ({ const Value t208899[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t208898, NM(204), SITE(130291), t208899, uint32_t(5)); }); }), TX(2318), Value(1.0), Value(1.4)}; invoke(t208896, NM(154), SITE(130292), t208897, uint32_t(4)); }); });
(void)({ const Value t208900 = D9_82886; ({ const Value t208901[] = {TX(12943), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t208900, NM(154), SITE(130293), t208901, uint32_t(4)); }); });
(void)({ const Value t208902 = D9_82886; ({ const Value t208903[] = {TX(12944), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t208902, NM(156), SITE(130294), t208903, uint32_t(5)); }); });
for (Walk t208904(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t208904.next();) { const Value t208905 = listOf(t208904.now()); Value x_82888 = element(t208905, 0.0); Value y_82889 = element(t208905, 1.0);
(void)({ const Value t208906 = D9_82886; ({ const Value t208907[] = {({ const Value t208908 = D9_82886; ({ const Value t208909[] = {x_82888, y_82889, add(x_82888, Value(3.6)), add(y_82889, Value(2.0)), Value(0.4)}; invoke(t208908, NM(204), SITE(130295), t208909, uint32_t(5)); }); }), TX(1408), Value(0.9), Value(6.3)}; invoke(t208906, NM(154), SITE(130296), t208907, uint32_t(4)); }); });
}
(void)({ const Value t208910 = D9_82886; ({ const Value t208911[] = {TX(12945), TX(1408), Value(0.8), Value(6.3)}; invoke(t208910, NM(154), SITE(130297), t208911, uint32_t(4)); }); });
(void)({ const Value t208912 = D9_82886; ({ const Value t208913[] = {TX(12946), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t208912, NM(154), SITE(130298), t208913, uint32_t(4)); }); });
(void)({ const Value t208914 = D9_82886; ({ const Value t208915[] = {TX(12946), Value(0.4), TX(1408), Value(0.6), Value(3.0)}; invoke(t208914, NM(306), SITE(130299), t208915, uint32_t(5)); }); });
(void)({ const Value t208916 = D9_82886; ({ const Value t208917[] = {({ const Value t208918 = D9_82886; ({ const Value t208919[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t208918, NM(40), SITE(130300), t208919, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t208916, NM(154), SITE(130301), t208917, uint32_t(4)); }); });
return undefined;
}
// plate 126066
Value w14226(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate4_3753;
}
// arc 126229
Value w14257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83248 = c[0]; Value b_83249 = c[1]; Value r_83250 = c[2]; Value u_83251 = c[3]; Value v_83252 = c[4]; Value s2_83253 = c[5]; Value w_83254 = c[6]; 
Value x_83255 = get(self, NM(0), SITE(131060));
(void)({ const Value t209941 = x_83255; invoke(t209941, NM(132), SITE(131061), nullptr, uint32_t(0)); });
(void)({ const Value t209942 = x_83255; ({ const Value t209943[] = {a2_83248, b_83249, r_83250, u_83251, v_83252}; invoke(t209942, NM(146), SITE(131062), t209943, uint32_t(5)); }); });
(void)({ const Value t209944 = self; ({ const Value t209945[] = {s2_83253, w_83254}; invoke(t209944, NM(196), SITE(131063), t209945, uint32_t(2)); }); });
return undefined;
}
// fade 126293
Value w14266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83303 = c[0]; Value f3_83304 = c[1]; 
if (less(a2_83303, Value(0.005), 0)) {
return undefined;
}
Value x_83305 = get(self, NM(0), SITE(131108)); Value was_83306 = get(x_83305, NM(151), SITE(131109));
(void)({ const double t210006 = (num(was_83306) * Jmin(1.0, num(a2_83303))); set(x_83305, NM(151), Value(t210006), SITE(131110)); t210006; });
(void)({ const Value t210007[] = {self}; call(f3_83304, undefined, t210007, uint32_t(1)); });
(void)({ const Value t210008 = was_83306; set(x_83305, NM(151), t210008, SITE(131111)); t210008; });
return undefined;
}
// lamp6 126931
Value w14342(const Call& c) { Globals& G = *now_; (void)c;     Value p_83559 = c[0]; 
(void)({ const Value t210878 = p_83559; ({ const Value t210879[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(3782)}; invoke(t210878, NM(97), SITE(131584), t210879, uint32_t(5)); }); });
(void)({ const Value t210880 = p_83559; ({ const Value t210881[] = {TX(13161), TX(13162), TX(2404), Value(0.01)}; invoke(t210880, NM(755), SITE(131585), t210881, uint32_t(4)); }); });
(void)({ const Value t210882 = p_83559; ({ const Value t210883[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU58_3700), G.STEEL6_3709, Value(0.008)}; invoke(t210882, NM(146), SITE(131586), t210883, uint32_t(7)); }); });
return undefined;
}
// still 127137
Value w14371(const Call& c) { Globals& G = *now_; (void)c;     Value x_83610 = c[0]; Value V3_83611 = c[1]; Value P14_83612 = c[2]; Value s2_83613 = c[3]; 
const Value t210963 = V3_83611; needObject(t210963); Value k_83614 = get(t210963, NM(107), SITE(131639)); Value X_83615 = get(t210963, NM(76), SITE(131640)); Value g_83616 = get(t210963, NM(33), SITE(131641)); Value w_83617 = get(t210963, NM(32), SITE(131642)); Value h4_83618 = get(t210963, NM(155), SITE(131643)); Value B8_83619 = get(V3_83611, NM(799), SITE(131644)); Value R3_83620 = ({ const Value t210964[] = {Value(53.0)}; call(G.rng_3774, undefined, t210964, uint32_t(1)); }); Value p_83621 = ({ const Value t210965[] = {x_83610, k_83614}; construct(G.Pen4_3708, t210965, uint32_t(2)); }); double L2_83622 = (num(w_83617) / num(k_83614)); bool late_83623 = less(get(s2_83613, NM(68), SITE(131645)), Value(18.0), 1);
Value G14_83624 = ({ const Value t210966 = x_83610; ({ const Value t210967[] = {Value(0.0), Value(0.0), Value(0.0), B8_83619}; invoke(t210966, NM(225), SITE(131646), t210967, uint32_t(4)); }); });
(void)({ const Value t210968 = G14_83624; ({ const Value t210969[] = {Value(0.0), (late_83623 ? TX(13172) : TX(13173))}; invoke(t210968, NM(226), SITE(131647), t210969, uint32_t(2)); }); });
(void)({ const Value t210970 = G14_83624; ({ const Value t210971[] = {Value(1.0), (late_83623 ? TX(13174) : TX(13175))}; invoke(t210970, NM(226), SITE(131648), t210971, uint32_t(2)); }); });
(void)({ const Value t210972 = G14_83624; set(x_83610, NM(49), t210972, SITE(131649)); t210972; });
(void)({ const Value t210973 = x_83610; ({ const Value t210974[] = {Value(0.0), Value(0.0), w_83617, B8_83619}; invoke(t210973, NM(235), SITE(131650), t210974, uint32_t(4)); }); });

(void)({ const Value t210975 = p_83621; ({ const Value t210976[] = {Value(0.0), B8_83619, Value(function(w14373, "", 1, {Value(L2_83622), R3_83620, Value(late_83623)}, 2))}; invoke(t210975, NM(6), SITE(131651), t210976, uint32_t(3)); }); });
(void)(G14_83624 = ({ const Value t210977 = x_83610; ({ const Value t210978[] = {Value(0.0), B8_83619, Value(0.0), h4_83618}; invoke(t210977, NM(225), SITE(131652), t210978, uint32_t(4)); }); }));
(void)({ const Value t210979 = G14_83624; ({ const Value t210980[] = {Value(0.0), f14372(TX(13176), TX(13177), late_83623)}; invoke(t210979, NM(226), SITE(131653), t210980, uint32_t(2)); }); });
(void)({ const Value t210981 = G14_83624; ({ const Value t210982[] = {Value(1.0), f14372(TX(13178), TX(13179), late_83623)}; invoke(t210981, NM(226), SITE(131654), t210982, uint32_t(2)); }); });
(void)({ const Value t210983 = G14_83624; set(x_83610, NM(49), t210983, SITE(131655)); t210983; });
(void)({ const Value t210984 = x_83610; ({ const Value t210985[] = {Value(0.0), B8_83619, w_83617, Value((num(h4_83618) - num(B8_83619)))}; invoke(t210984, NM(235), SITE(131656), t210985, uint32_t(4)); }); });
{ double n3_83638 = 0.0;
for (; (n3_83638 < 7.0); (n3_83638 = (n3_83638 + 1.0))) {
{
Value y_83639 = add(B8_83619, Value(({ double t210987 = (num(h4_83618) - num(B8_83619)); (t210987 * Jpow((n3_83638 / 7.0), 1.5)); })));
(void)({ const Value t210988 = TX(13180); set(x_83610, NM(49), t210988, SITE(131657)); t210988; });
(void)({ const Value t210989 = x_83610; ({ const Value t210990[] = {Value(0.0), y_83639, w_83617, Value((2.0 + (n3_83638 * 1.2)))}; invoke(t210989, NM(235), SITE(131658), t210990, uint32_t(4)); }); });
{ double a2_83640 = (num(call(R3_83620, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_83640), w_83617, 0); (void)(a2_83640 = ({ double t210991 = a2_83640; (t210991 + ((0.16 + (0.06 * n3_83638)) * num(k_83614))); }))) {
{
double q2_83641 = ((0.05 + (0.022 * n3_83638)) * num(k_83614));
(void)({ const Value t210994 = f14372(({ Value t210993 = listed({TX(13165), TX(4066), TX(13181)}); element(t210993, std::floor((num(call(R3_83620, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(13182), late_83623); set(x_83610, NM(49), t210994, SITE(131659)); t210994; });
(void)({ const Value t210995 = x_83610; invoke(t210995, NM(132), SITE(131660), nullptr, uint32_t(0)); });
(void)({ const Value t210996 = x_83610; ({ const Value t210997[] = {Value(a2_83640), y_83639, Value(q2_83641), Value(M_PI), G.TAU59_3772}; invoke(t210996, NM(146), SITE(131661), t210997, uint32_t(5)); }); });
(void)({ const Value t210998 = x_83610; ({ const Value t210999[] = {Value((a2_83640 + q2_83641)), Value((num(y_83639) - (q2_83641 * 0.25))), Value((q2_83641 * 0.7)), Value(M_PI), G.TAU59_3772}; invoke(t210998, NM(146), SITE(131662), t210999, uint32_t(5)); }); });
(void)({ const Value t211000 = x_83610; invoke(t211000, NM(134), SITE(131663), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 127581
Value w14414(const Call& c) { (void)c;     Value p_83832 = c[0]; 
return element(p_83832, 0.0);
}
// wave 127685
Value w14422(const Call& c) { Globals& G = *now_; (void)c;     Value o_83859 = c[0]; Value u_83860 = c[1]; 
(void)({ const Value t211409[] = {o_83859, Value(G.STAND2_3829), Value((-2.0)), Value((-8.0)), TX(1968), TX(940)}; call(G.pose2_3845, undefined, t211409, uint32_t(6)); });
(void)({ const Value t211410 = o_83859; const Value t211411 = Value(11.0); const Value t211412 = element(t211410, t211411); const Value t211413 = add(t211412, Value((0.13 * std::sin(((num(u_83860) * G.TAU60_3804) * 1.5))))); put(t211410, t211411, t211413); t211413; });
(void)({ const Value t211414 = o_83859; const Value t211415 = Value(12.0); const Value t211416 = element(t211414, t211415); const double t211417 = (num(t211416) - (0.03 * std::fabs(std::sin(((num(u_83860) * G.TAU60_3804) * 1.5))))); put(t211414, t211415, Value(t211417)); t211417; });
(void)({ const double t211418 = 1.0; put(o_83859, Value(13.0), Value(t211418)); t211418; });
return undefined;
}
// over_ 130395
Value w14604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_85028 = c[0]; Value L2_85029 = c[1]; 
Value m3_85030 = get(self, NM(191), SITE(135051)); Value C3_85031 = get(self, NM(99), SITE(135052)); double x12_85032 = (num(get(C3_85031, NM(11), SITE(135053))) / 2.0); double hc_85033 = (num(get(C3_85031, NM(155), SITE(135054))) * 0.42); double R22_85034 = (({ double t215201 = Jpow(num(get(C3_85031, NM(11), SITE(135055))), 2.0); (t215201 + Jpow(num(get(C3_85031, NM(155), SITE(135056))), 2.0)); }) / 12.0); Value box10_85035 = listed({listed({Value((-x12_85032)), Value(0.25)}), listed({get(C3_85031, NM(525), SITE(135057)), Value(0.0)}), listed({get(C3_85031, NM(330), SITE(135058)), Value(0.0)}), listed({Value(x12_85032), Value(0.3)}), listed({Value(((-x12_85032) * 0.72)), Value((num(get(C3_85031, NM(155), SITE(135059))) * 0.72))}), listed({Value(((-x12_85032) * 0.25)), get(C3_85031, NM(155), SITE(135060))}), listed({Value((x12_85032 * 0.2)), get(C3_85031, NM(155), SITE(135061))}), listed({Value((x12_85032 * 0.8)), Value((num(get(C3_85031, NM(155), SITE(135062))) * 0.62))})}); double S37_85036 = std::sin(num(get(m3_85030, NM(1656), SITE(135063)))); double K_85037 = std::cos(num(get(m3_85030, NM(1656), SITE(135064))));
double low9_85038 = 1000000000.0; double at11_85039 = 0.0;
for (Walk t215202(box10_85035); t215202.next();) { const Value t215203 = listOf(t215202.now()); Value a2_85043 = element(t215203, 0.0); Value b_85044 = element(t215203, 1.0);
{
double y_85045 = ({ double t215204 = (num(a2_85043) * S37_85036); (t215204 + (num(b_85044) * K_85037)); });
if ((y_85045 < low9_85038)) {
{
(void)(low9_85038 = y_85045);
(void)(at11_85039 = ({ double t215205 = (num(a2_85043) * K_85037); (t215205 - (num(b_85044) * S37_85036)); }));
}
}
}
}
double cx_85040 = ((-hc_85033) * S37_85036); double d_85041 = (cx_85040 - at11_85039); Value was_85042 = get(self, NM(161), SITE(135065));
(void)({ const double t215206 = (-low9_85038); set(self, NM(614), Value(t215206), SITE(135066)); t215206; });
(void)({ const Value t215207 = m3_85030; const Value t215209 = get(t215207, NM(3251), SITE(135067)); const Value t215210 = add(t215209, Value(((((-G.G12_3893) * d_85041) / ((R22_85034 + (d_85041 * d_85041)) + ((hc_85033 * hc_85033) * 0.5))) * num(h4_85028)))); set(t215207, NM(3251), t215210, SITE(135068)); t215210; });
if ((!truthy(get(self, NM(730), SITE(135069))) && less(get(m3_85030, NM(1656), SITE(135070)), Value(1.35), 0))) {
(void)({ const Value t215211 = m3_85030; const Value t215213 = get(t215211, NM(3251), SITE(135071)); const Value t215214 = add(t215213, Value((6.5 * num(h4_85028)))); set(t215211, NM(3251), t215214, SITE(135072)); t215214; });
}
if ((!equal(was_85042, ({ 0.0; undefined; })) && (std::fabs((at11_85039 - num(was_85042))) > 0.5))) {
{
(void)({ const Value t215215 = m3_85030; const Value t215217 = get(t215215, NM(3251), SITE(135073)); const double t215218 = (num(t215217) * 0.52); set(t215215, NM(3251), Value(t215218), SITE(135074)); t215218; });
if (less(get(m3_85030, NM(1656), SITE(135075)), Value(1.2), 1)) {
{
(void)({ const double t215219 = 1.0; set(self, NM(730), Value(t215219), SITE(135076)); t215219; });
{ double i_85046 = 0.0;
for (; (i_85046 < 6.0); (i_85046 = (i_85046 + 1.0))) {
(void)({ const Value t215221 = L2_85029; ({ const Value t215222[] = {Value(5.0), ({ Value t215223 = get(m3_85030, NM(0), SITE(135077)); add(t215223, Value(at11_85039)); }), Value(0.05), Value((num(get(m3_85030, NM(2365), SITE(135078))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t215221, NM(762), SITE(135079), t215222, uint32_t(7)); }); });
} }
{ double i_85047 = 0.0;
for (; (i_85047 < 5.0); (i_85047 = (i_85047 + 1.0))) {
(void)({ const Value t215225 = L2_85029; ({ const Value t215226[] = {((i_85047 < 3.0) ? get(G.BIT_3059, NM(2925), SITE(135080)) : get(G.BIT_3059, NM(228), SITE(135081))), ({ Value t215227 = get(m3_85030, NM(0), SITE(135082)); add(t215227, Value(at11_85039)); }), Value(0.3), Value(({ Value t215229 = get(m3_85030, NM(2365), SITE(135083)); (num(t215229) * (0.4 + (0.5 * num(({ const Value t215228[] = {Value(i_85047)}; call(G.rand_3894, undefined, t215228, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t215230[] = {Value((i_85047 + 3.0))}; call(G.rand_3894, undefined, t215230, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t215231[] = {Value(i_85047)}; call(G.rand_3894, undefined, t215231, uint32_t(1)); }))))), Value(0.04)}; invoke(t215225, NM(2928), SITE(135084), t215226, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t215232 = at11_85039; set(self, NM(161), Value(t215232), SITE(135085)); t215232; });
(void)({ const Value t215233 = m3_85030; const Value t215235 = get(t215233, NM(1656), SITE(135086)); const Value t215236 = add(t215235, Value((num(get(m3_85030, NM(3251), SITE(135087))) * num(h4_85028)))); set(t215233, NM(1656), t215236, SITE(135088)); t215236; });
(void)({ const Value t215237 = m3_85030; const Value t215239 = get(t215237, NM(3251), SITE(135089)); const double t215240 = (num(t215239) * (1.0 - (0.6 * num(h4_85028)))); set(t215237, NM(3251), Value(t215240), SITE(135090)); t215240; });
(void)({ const double t215243 = Jmax(0.0, ({ Value t215242 = get(m3_85030, NM(2365), SITE(135091)); (num(t215242) - (({ double t215241 = (truthy(get(self, NM(730), SITE(135092))) ? 0.42 : 0.05); (t215241 * G.G12_3893); }) * num(h4_85028))); })); set(m3_85030, NM(2365), Value(t215243), SITE(135093)); t215243; });
(void)({ const Value t215244 = m3_85030; const Value t215246 = get(t215244, NM(0), SITE(135094)); const Value t215247 = add(t215246, Value((num(get(m3_85030, NM(2365), SITE(135095))) * num(h4_85028)))); set(t215244, NM(0), t215247, SITE(135096)); t215247; });
return undefined;
}
// rider 130699
Value w14625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85319 = c[0]; Value q2_85320 = c[1]; Value lit6_85321 = c[2]; 
Value a2_85322 = ({ Value t215748; t215748 = ({ const Value t215749 = get(self, NM(484), SITE(135511)); if (t215749.none()) goto L215747; get(t215749, NM(1621), SITE(135512)); }); L215747: t215748; });
if (((!truthy(a2_85322) || !equal(get(get(self, NM(99), SITE(135513)), NM(9), SITE(135514)), TX(1209))) || !truthy(get(get(self, NM(484), SITE(135515)), NM(2003), SITE(135516))))) {
return undefined;
}
double m3_85323 = 88.0; double W6_85324 = 192.0; double H5_85325 = 224.0; Value h4_85326 = get(({ const Value t215750 = get(A3_85319, NM(1405), SITE(135517)); ({ const Value t215751[] = {({ Value t215752 = get(q2_85320, NM(6), SITE(135518)); add(t215752, get(a2_85322, NM(0), SITE(135519))); }), Value(object())}; invoke(t215750, NM(6), SITE(135520), t215751, uint32_t(2)); }); }), NM(100), SITE(135521)); double turn4_85327 = ({ Value t215753 = add(Value(((-M_PI) / 2.0)), h4_85326); (num(t215753) - num(get(A3_85319, NM(819), SITE(135522)))); });
(void)({ const Value t215754 = self; ({ const Value t215755[] = {A3_85319, TX(653), Value(W6_85324), Value(H5_85325), Value(m3_85323), Value(function(w14626, "", 1, {a2_85322, Value(turn4_85327), Value(W6_85324), Value(H5_85325), Value(m3_85323)}, 2)), ({ const Value t215756 = self; ({ const Value t215757[] = {A3_85319, q2_85320, Value(({ Value t215759 = get(a2_85322, NM(0), SITE(135523)); Jmin(num(t215759), num(({ const Value t215758 = self; invoke(t215758, NM(912), SITE(135524), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(571), SITE(135525)), NM(77), SITE(135526))) * 0.5)), Value(((-10.0) / m3_85323))}; invoke(t215756, NM(6), SITE(135527), t215757, uint32_t(5)); }); }), ({ const Value t215760 = lit6_85321; ({ const Value t215761[] = {Value(function(w14627, "", 1, {}, 2))}; invoke(t215760, NM(41), SITE(135528), t215761, uint32_t(1)); }); })}; invoke(t215754, NM(1653), SITE(135529), t215755, uint32_t(8)); }); });
return undefined;
}
// clocks 130972
Value w14649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box10_85380 = c[0]; 
Value i_85381 = get(self, NM(898), SITE(135689)); Value k_85382 = ({ const Value t215902[] = {box10_85380}; call(G.scaleOf_3905, undefined, t215902, uint32_t(1)); }); Value m3_85383 = ({ const Value t215903[] = {i_85381, box10_85380, k_85382}; call(G.aside3_3670, undefined, t215903, uint32_t(3)); }); Value D9_85384 = ({ const Value t215904[] = {i_85381, get(element(G.ENDS_3497, i_85381), NM(3150), SITE(135690))}; call(G.chief_3633, undefined, t215904, uint32_t(2)); }); Value l_85385 = ({ const Value t215906 = ({ const Value t215905[] = {i_85381}; call(G.reach3_3631, undefined, t215905, uint32_t(1)); }); truthy(t215906) ? t215906 : listed({get(D9_85384, NM(0), SITE(135691)), get(D9_85384, NM(0), SITE(135692))}); });
return listed({Value(f14650(({ Value t215908 = element(l_85385, 0.0); Jmin(num(t215908), ({ Value t215907 = get(D9_85384, NM(0), SITE(135693)); (num(t215907) - num(get(D9_85384, NM(97), SITE(135694)))); })); }), box10_85380, m3_85383, k_85382)), Value(f14650(({ Value t215910 = element(l_85385, 1.0); Jmax(num(t215910), num(({ Value t215909 = get(D9_85384, NM(0), SITE(135695)); add(t215909, get(D9_85384, NM(97), SITE(135696))); }))); }), box10_85380, m3_85383, k_85382))});
}
// function 131515
Value w14699(const Call& c) { (void)c;     Value c2_85649 = c[0]; 
return Value(equal(get(get(c2_85649, NM(1175), SITE(136713)), NM(3288), SITE(136714)), Value(12.0)));
}
// function 131741
Value w14739(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_85706 = c.fn->held_()[0]; const Value cars6_85705 = c.fn->held_()[1];  Value e_85709 = c[0]; 
Value d_85710 = get(e_85709, NM(594), SITE(136899));
if ((({ Value t217038 = get(d_85710, NM(78), SITE(136900)); !equal(t217038, get(self, NM(78), SITE(136901))); }) || ({ Value t217039 = get(d_85710, NM(167), SITE(136902)); !equal(t217039, get(self, NM(167), SITE(136903))); }))) {
return undefined;
}
if (truthy(get(d_85710, NM(825), SITE(136904)))) {
{
(void)({ const Value t217040 = store5_85706; ({ const Value t217041[] = {add(TX(13331), get(d_85710, NM(78), SITE(136905))), made(SHAPE(2056), {get(d_85710, NM(167), SITE(136906)), get(d_85710, NM(1812), SITE(136907))})}; invoke(t217040, NM(150), SITE(136908), t217041, uint32_t(2)); }); });
(void)({ const Value t217042 = null; set(self, NM(757), t217042, SITE(136909)); t217042; });
(void)({ const Value t217043 = get(self, NM(3283), SITE(136910)); invoke(t217043, NM(3303), SITE(136911), nullptr, uint32_t(0)); });
(void)({ const Value t217044 = self; invoke(t217044, NM(3302), SITE(136912), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_85710, NM(1812), SITE(136913)), NM(28), SITE(136914)), SITE(136915)), Value(1.0), 1)) {
{
(void)({ const Value t217045 = get(d_85710, NM(1812), SITE(136916)); set(self, NM(757), t217045, SITE(136917)); t217045; });
(void)({ const Value t217046 = get(self, NM(456), SITE(136918)); ({ const Value t217047[] = {({ const Value t217048 = self; invoke(t217048, NM(898), SITE(136919), nullptr, uint32_t(0)); }), get(element(cars6_85705, get(d_85710, NM(78), SITE(136920))), NM(1812), SITE(136921)), get(d_85710, NM(1812), SITE(136922))}; invoke(t217046, NM(150), SITE(136923), t217047, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 131923
Value w14769(const Call& c) { (void)c;   const Value k_85790 = c.fn->held_()[0];  Value b2_85795 = c[0]; 
return ({ const Value t217355 = get(b2_85795, NM(43), SITE(137225)); ({ const Value t217356[] = {TX(2241), Value(equal(get(get(b2_85795, NM(2224), SITE(137226)), NM(93), SITE(137227)), k_85790))}; invoke(t217355, NM(44), SITE(137228), t217356, uint32_t(2)); }); });
}
// function 132305
Value w14805(const Call& c) { (void)c;     Value v_85899 = c[0]; 
return ({ Value t217768; t217768 = get(({ const Value t217769 = get(v_85899, NM(571), SITE(137657)); if (t217769.none()) goto L217767; get(t217769, NM(99), SITE(137658)); }), NM(877), SITE(137659)); L217767: t217768; });
}
// function 132817
Value w14838(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_85994 = c.fn->held_()[0];  Value k_86012 = c[0]; 
return ({ const Value t218377 = self; ({ const Value t218378[] = {k_86012, pri_85994}; invoke(t218377, NM(1560), SITE(138208), t218378, uint32_t(2)); }); });
}
// function 133340
Value w14994(const Call& c) { Globals& G = *now_; (void)c;     Value e_86301 = c[0]; 
return Value((({ Value t219724 = ({ const Value t219721[] = {e_86301, TX(13508), TX(1760), TX(7215), TX(162)}; call(G.at9_3975, undefined, t219721, uint32_t(5)); }); (num(t219724) * num(({ const Value t219722 = e_86301; ({ const Value t219723[] = {Value((-3.0)), Value(2.0)}; invoke(t219722, NM(350), SITE(139238), t219723, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133386
Value w15036(const Call& c) { Globals& G = *now_; (void)c;     Value e_86343 = c[0]; 
return Value(({ double t220029 = ({ Value t220025 = get(e_86343, NM(1582), SITE(139374)); (num(t220025) * (1.0 - num(({ const Value t220024[] = {get(e_86343, NM(70), SITE(139375)), Value((-7.0)), Value((-3.0))}; call(G.up3_3973, undefined, t220024, uint32_t(3)); })))); }); (t220029 * num(({ Value t220028 = ({ Value t220027 = ({ double t220026 = (0.4 * num(get(e_86343, NM(223), SITE(139376)))); add(Value(t220026), get(e_86343, NM(3415), SITE(139377))); }); add(t220027, get(e_86343, NM(292), SITE(139378))); }); add(t220028, get(e_86343, NM(3414), SITE(139379))); }))); }));
}
// function 133598
Value w15184(const Call& c) { (void)c;     Value e_86499 = c[0]; 
return Value(({ Value t220954 = ({ const Value t220950 = e_86499; ({ const Value t220951[] = {TX(77), TX(1760), TX(7215), TX(1708), TX(1654)}; invoke(t220950, NM(6), SITE(139825), t220951, uint32_t(5)); }); }); (num(t220954) * ({ double t220953 = ({ double t220952 = (num(get(e_86499, NM(3414), SITE(139826))) * 1.6); (t220952 + (num(get(e_86499, NM(3415), SITE(139827))) * 1.3)); }); (t220953 + (0.2 * num(get(e_86499, NM(223), SITE(139828))))); })); }));
}
// function 133601
Value w15187(const Call& c) { (void)c;     Value e_86502 = c[0]; 
return Value((({ Value t220969 = ({ const Value t220965 = e_86502; ({ const Value t220966[] = {TX(77), TX(1760)}; invoke(t220965, NM(6), SITE(139833), t220966, uint32_t(2)); }); }); (num(t220969) * num(({ const Value t220967 = e_86502; ({ const Value t220968[] = {Value(2.0), Value(8.0)}; invoke(t220967, NM(350), SITE(139834), t220968, uint32_t(2)); }); }))); }) * 0.8));
}
// ring5 134080
Value w15327(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C3_86774 = c.fn->held_()[0];  Value k_86792 = c[0]; Value wait_86793 = c[1]; Value rate_86794 = c[2]; Value L2_86795 = c[3]; 
return ({ const Value t222342 = get(self, NM(1837), SITE(140898)); ({ const Value t222343[] = {made(SHAPE(2092), {add(get(self, NM(93), SITE(140899)), wait_86793), Value(function(w15328, "do", 0, {k_86792, C3_86774, L2_86795, rate_86794, self}, 2))})}; invoke(t222342, NM(5), SITE(140900), t222343, uint32_t(1)); }); });
}
// function 134403
Value w15356(const Call& c) { (void)c;     Value v_86918 = c[0]; 
return ({ const Value t222797 = get(get(v_86918, NM(571), SITE(141351)), NM(6), SITE(141352)); !truthy(t222797) ? t222797 : Value(!truthy(({ Value t222794; t222794 = ({ const Value t222795 = get(get(v_86918, NM(571), SITE(141353)), NM(141), SITE(141354)); if (t222795.none()) goto L222793; ({ const Value t222796[] = {TX(1379)}; invoke(t222795, NM(1028), SITE(141355), t222796, uint32_t(1)); }); }); L222793: t222794; }))); });
}
// function 135300
Value w15448(const Call& c) { (void)c;   const Value t_87295 = c.fn->held_()[0];  Value s2_87296 = c[0]; 
return ({ const Value t224226 = s2_87296; ({ const Value t224227[] = {t_87295}; invoke(t224226, NM(912), SITE(142737), t224227, uint32_t(1)); }); });
}
// function 135807
Value w15520(const Call& c) { (void)c;     Value w_87571 = c[0]; 
return get(w_87571, NM(2499), SITE(143405));
}
// clamp22 135897
Value w15551(const Call& c) { (void)c;     Value x_87642 = c[0]; Value t225123 = c[1]; if (t225123.undef()) t225123 = Value(0.0); Value a2_87643 = t225123; Value t225124 = c[2]; if (t225124.undef()) t225124 = Value(1.0); Value b_87644 = t225124; 
return (less(x_87642, a2_87643, 0) ? a2_87643 : (less(x_87642, b_87644, 1) ? b_87644 : x_87642));
}
// step 136012
Value w15560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87661 = c[0]; Value dt_87662 = c[1]; 
Value v_87663 = (equal(get(get(self, NM(2108), SITE(143587)), NM(9), SITE(143588)), TX(7982)) ? Value(0.0) : ({ const Value t225180 = get(t_87661, NM(1373), SITE(143586)); !t225180.none() ? t225180 : Value(0.0); })); double spin_87664 = (equal(get(get(self, NM(2108), SITE(143590)), NM(9), SITE(143591)), TX(7982)) ? 0.0 : Jmax(0.0, ((num(({ const Value t225181 = get(t_87661, NM(2364), SITE(143589)); truthy(t225181) ? t225181 : Value(0.0); })) / 3.6) - std::fabs(num(v_87663)))));
(void)({ const Value t225182 = self; const Value t225184 = get(t225182, NM(94), SITE(143592)); const Value t225185 = add(t225184, dt_87662); set(t225182, NM(94), t225185, SITE(143593)); t225185; });
(void)({ const Value t225186 = self; const Value t225188 = get(t225186, NM(1204), SITE(143594)); const Value t225189 = add(t225188, Value((num(v_87663) * num(dt_87662)))); set(t225186, NM(1204), t225189, SITE(143595)); t225189; });
(void)({ const double t225190 = std::fabs(num(v_87663)); set(self, NM(867), Value(t225190), SITE(143596)); t225190; });
(void)({ const Value t225191 = self; const Value t225193 = get(t225191, NM(465), SITE(143597)); const Value t225194 = add(t225193, Value(({ double t225197 = ({ Value t225196 = ({ const Value t225195[] = {Value((num(get(self, NM(867), SITE(143598))) / 30.0))}; call(G.clamp22_4044, undefined, t225195, uint32_t(1)); }); (num(t225196) - num(get(self, NM(465), SITE(143599)))); }); (t225197 * Jmin(1.0, (num(dt_87662) * 0.9))); }))); set(t225191, NM(465), t225194, SITE(143600)); t225194; });
(void)({ const Value t225198 = self; const Value t225200 = get(t225198, NM(2016), SITE(143601)); const Value t225201 = add(t225200, Value((({ double t225202 = (2.0 + (34.0 * num(get(self, NM(465), SITE(143602))))); (t225202 * (less(get(self, NM(465), SITE(143603)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_87662)))); set(t225198, NM(2016), t225201, SITE(143604)); t225201; });
{
Value b_87671 = ({ const Value t225203[] = {Value((num(get(self, NM(465), SITE(143605))) * 1.5))}; call(G.clamp22_4044, undefined, t225203, uint32_t(1)); });
(void)({ const Value t225206 = ({ Value t225205 = ({ const Value t225204 = get(self, NM(896), SITE(143606)); truthy(t225204) ? t225204 : Value(0.0); }); add(t225205, Value(((9.0 * num(b_87671)) * num(dt_87662)))); }); set(self, NM(896), t225206, SITE(143607)); t225206; });
(void)({ const Value t225209 = ({ Value t225208 = ({ const Value t225207 = get(self, NM(3512), SITE(143608)); truthy(t225207) ? t225207 : Value(0.0); }); add(t225208, Value(((7.0 + (15.0 * num(b_87671))) * num(dt_87662)))); }); set(self, NM(3512), t225209, SITE(143609)); t225209; });
}
Value push_87665 = ({ const Value t225210[] = {Value((Jmax(0.0, num(({ const Value t225211 = get(t_87661, NM(5), SITE(143610)); truthy(t225211) ? t225211 : Value(0.0); }))) / 0.5))}; call(G.clamp22_4044, undefined, t225210, uint32_t(1)); });
(void)({ const Value t225212 = self; const Value t225214 = get(t225212, NM(539), SITE(143611)); const Value t225215 = add(t225214, Value(({ double t225216 = (num(push_87665) - num(get(self, NM(539), SITE(143612)))); (t225216 * Jmin(1.0, (num(dt_87662) * 6.0))); }))); set(t225212, NM(539), t225215, SITE(143613)); t225215; });
(void)({ const Value t225217 = self; const Value t225219 = get(t225217, NM(280), SITE(143614)); const Value t225220 = add(t225219, Value(({ double t225225 = ({ Value t225224 = ({ const Value t225221[] = {Value((({ Value t225223 = ({ const Value t225222 = get(t_87661, NM(1741), SITE(143615)); truthy(t225222) ? t225222 : Value(0.0); }); (num(t225223) * (less(get(self, NM(867), SITE(143616)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp22_4044, undefined, t225221, uint32_t(1)); }); (num(t225224) - num(get(self, NM(280), SITE(143617)))); }); (t225225 * Jmin(1.0, (num(dt_87662) / (less(get(t_87661, NM(1741), SITE(143618)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t225217, NM(280), t225220, SITE(143619)); t225220; });
Value want_87666 = (equal(get(get(self, NM(2108), SITE(143621)), NM(9), SITE(143622)), TX(7982)) ? Value(0.0) : ({ const Value t225226[] = {Value((num(({ const Value t225227 = get(t_87661, NM(5), SITE(143620)); truthy(t225227) ? t225227 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp22_4044, undefined, t225226, uint32_t(3)); })); double n3_87667 = Jmax(1.0, std::ceil((num(dt_87662) / 0.004))); double e_87668 = (num(dt_87662) / n3_87667);
{ double i_87672 = 0.0;
for (; (i_87672 < n3_87667); (i_87672 = (i_87672 + 1.0))) {
{
(void)({ const Value t225229 = self; const Value t225231 = get(t225229, NM(2597), SITE(143623)); const Value t225232 = add(t225231, Value((({ double t225233 = ((num(want_87666) - num(get(self, NM(6), SITE(143624)))) * 380.0); (t225233 - (num(get(self, NM(2597), SITE(143625))) * 11.0)); }) * e_87668))); set(t225229, NM(2597), t225232, SITE(143626)); t225232; });
(void)({ const Value t225234 = self; const Value t225236 = get(t225234, NM(6), SITE(143627)); const Value t225237 = add(t225236, Value((num(get(self, NM(2597), SITE(143628))) * e_87668))); set(t225234, NM(6), t225237, SITE(143629)); t225237; });
}
} }
(void)({ const Value t225238 = v_87663; set(get(self, NM(2108), SITE(143630)), NM(3206), t225238, SITE(143631)); t225238; });
(void)({ Value t225240 = get(self, NM(2108), SITE(143633)); ({ const bool t225239 = less(get(self, NM(867), SITE(143632)), Value(0.5), 1); set(t225240, NM(1416), Value(t225239), SITE(143634)); t225239; }); });
(void)({ Value t225242 = get(self, NM(2108), SITE(143636)); ({ const double t225241 = (num(get(self, NM(465), SITE(143635))) * 6.5); set(t225242, NM(3229), Value(t225241), SITE(143637)); t225241; }); });
(void)({ const Value t225243 = get(self, NM(2108), SITE(143638)); ({ const Value t225244[] = {({ Obj* t225245 = object(7); copyInto(t225245, t_87661); t225245->put(NM(1739), Value(0.0)); t225245->put(NM(1373), Value(0.0)); t225245->put(NM(2364), Value((spin_87664 * 3.6))); t225245->put(NM(192), ({ const Value t225246[] = {Value((num(({ const Value t225247 = get(t_87661, NM(5), SITE(143639)); truthy(t225247) ? t225247 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp22_4044, undefined, t225246, uint32_t(3)); })); t225245->put(NM(945), Value(0.0)); t225245->put(NM(1681), Value(0.0)); Value{t225245}; }), dt_87662, ({ Value t225249 = get(({ Value t225248 = G.ART_1119; element(t225248, get(self, NM(78), SITE(143640))); }), NM(507), SITE(143641)); add(t225249, get(self, NM(6), SITE(143642))); })}; invoke(t225243, NM(370), SITE(143643), t225244, uint32_t(3)); }); });
bool full_87669 = (((less(({ const Value t225251 = ({ const Value t225250 = get(t_87661, NM(517), SITE(143644)); !t225250.none() ? t225250 : get(t_87661, NM(2362), SITE(143645)); }); !t225251.none() ? t225251 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(2108), SITE(143646)), NM(9), SITE(143647)), TX(7982)) || (less(get(t_87661, NM(57), SITE(143648)), Value(0.0), 1) && (spin_87664 < 4.0)))) && !less(get(t_87661, NM(2248), SITE(143649)), Value(0.0), 1)) && less(get(t_87661, NM(2178), SITE(143650)), Value(0.0), 1));
if (full_87669) {
{
if (!truthy(get(self, NM(1690), SITE(143651)))) {
{
if (less(lengthOf(({ const Value t225252 = get(self, NM(2054), SITE(143652)); ({ const Value t225253[] = {Value(function(w15561, "", 1, {}, 2))}; invoke(t225252, NM(4), SITE(143653), t225253, uint32_t(1)); }); }), SITE(143654)), Value(10.0), 1)) {
(void)({ const Value t225254 = get(self, NM(2054), SITE(143655)); set(self, NM(1276), t225254, SITE(143656)); t225254; });
}
(void)({ const Value t225255 = Value(array()); set(self, NM(2054), t225255, SITE(143657)); t225255; });
}
}
(void)({ const Value t225256 = (truthy(get(self, NM(1690), SITE(143659))) ? add(get(self, NM(2561), SITE(143658)), dt_87662) : Value(0.0)); set(self, NM(2561), t225256, SITE(143660)); t225256; });
double n4_87673 = Jround((num(get(t_87661, NM(28), SITE(143661))) / 100.0));
if ((less(get(t_87661, NM(1741), SITE(143662)), Value(0.0), 1) && less(get(self, NM(2561), SITE(143663)), Value(0.3), 1))) {
(void)({ Value t225259 = get(self, NM(2054), SITE(143668)); ({ const Value t225258 = (truthy(element(get(self, NM(2054), SITE(143667)), n4_87673)) ? Value(({ double t225257 = (num(element(get(self, NM(2054), SITE(143664)), n4_87673)) * 0.7); (t225257 + (num(get(t_87661, NM(1741), SITE(143665))) * 0.3)); })) : get(t_87661, NM(1741), SITE(143666))); put(t225259, Value(n4_87673), t225258); t225258; }); });
}
}
}
(void)({ const bool t225260 = full_87669; set(self, NM(1690), Value(t225260), SITE(143669)); t225260; });
(void)({ const double t225262 = ((less(get(t_87661, NM(2178), SITE(143671)), Value(0.0), 1) && (full_87669 || ({ Value t225261 = get(t_87661, NM(28), SITE(143672)); less(t225261, Value((num(get(t_87661, NM(1749), SITE(143673))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(3433), SITE(143670))) - num(dt_87662)))); set(self, NM(3433), Value(t225262), SITE(143674)); t225262; });
Value m3_87670 = get(self, NM(1621), SITE(143675));
(void)({ const Value t225263 = m3_87670; const Value t225265 = get(t225263, NM(93), SITE(143676)); const double t225266 = (num(t225265) - num(dt_87662)); set(t225263, NM(93), Value(t225266), SITE(143677)); t225266; });
(void)({ const Value t225267 = self; ({ const Value t225268[] = {t_87661, dt_87662}; invoke(t225267, NM(3513), SITE(143678), t225268, uint32_t(2)); }); });
(void)({ const Value t225269 = self; ({ const Value t225270[] = {t_87661, dt_87662}; invoke(t225269, NM(3514), SITE(143679), t225270, uint32_t(2)); }); });
if (((!truthy(get(m3_87670, NM(1520), SITE(143680))) && !truthy(lengthOf(get(m3_87670, NM(524), SITE(143681)), SITE(143682)))) && less(get(m3_87670, NM(93), SITE(143683)), Value(0.0), 2))) {
{
(void)({ const Value t225273 = (truthy(get(self, NM(825), SITE(143685))) ? TX(797) : (less(get(self, NM(867), SITE(143684)), Value(12.0), 1) ? ({ const Value t225271[] = {listed({TX(743), TX(922), TX(82), TX(3616)})}; call(G.any_4053, undefined, t225271, uint32_t(1)); }) : ({ const Value t225272[] = {listed({TX(922), TX(82), TX(743), TX(3616), TX(604), TX(82), TX(969)})}; call(G.any_4053, undefined, t225272, uint32_t(1)); }))); set(m3_87670, NM(84), t225273, SITE(143686)); t225273; });
(void)({ const double t225274 = (truthy(get(self, NM(825), SITE(143687))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_87670, NM(93), Value(t225274), SITE(143688)); t225274; });
(void)({ const bool t225275 = false; set(self, NM(825), Value(t225275), SITE(143689)); t225275; });
}
}
if (truthy(({ const Value t225279 = ({ const Value t225278 = ({ const bool t225276 = !full_87669; !t225276 ? Value(t225276) : lengthOf(get(self, NM(2054), SITE(143690)), SITE(143691)); }); !truthy(t225278) ? t225278 : Value(({ Value t225277 = get(t_87661, NM(28), SITE(143692)); less(t225277, Value((num(get(t_87661, NM(1749), SITE(143693))) * 0.9)), 1); })); }); !truthy(t225279) ? t225279 : Value(!truthy(get(self, NM(2201), SITE(143694)))); }))) {
{
(void)({ const bool t225281 = ({ const bool t225280 = true; set(self, NM(2201), Value(t225280), SITE(143695)); t225280; }); set(self, NM(825), Value(t225281), SITE(143696)); t225281; });
(void)({ const double t225282 = Jmin(num(get(m3_87670, NM(93), SITE(143697))), 0.6); set(m3_87670, NM(93), Value(t225282), SITE(143698)); t225282; });
}
}
if (full_87669) {
(void)({ const bool t225283 = false; set(self, NM(2201), Value(t225283), SITE(143699)); t225283; });
}
return undefined;
}
// wish 137385
Value w15654(const Call& c) { (void)c;     Value D9_88353 = c[0]; Value side7_88354 = c[1]; Value over18_88355 = c[2]; Value hand5_88356 = c[3]; 
if (truthy(({ const bool t227134 = !truthy(D9_88353); t227134 ? Value(t227134) : get(D9_88353, NM(404), SITE(145277)); }))) {
return null;
}
if (truthy(({ const bool t227135 = less(side7_88354, Value(0.0), 0); !t227135 ? Value(t227135) : get(D9_88353, NM(335), SITE(145278)); }))) {
return Value(true);
}
if ((less(side7_88354, Value(0.0), 1) && !truthy(over18_88355))) {
{
if ((!truthy(get(D9_88353, NM(335), SITE(145279))) && (equal(get(get(D9_88353, NM(414), SITE(145280)), NM(494), SITE(145281)), TX(191)) || equal(get(get(D9_88353, NM(414), SITE(145282)), NM(494), SITE(145283)), TX(192))))) {
return Value(true);
}
if (truthy(({ const Value t227136 = get(D9_88353, NM(335), SITE(145284)); truthy(t227136) ? t227136 : hand5_88356; }))) {
return Value(false);
}
}
}
return null;
}
// peak3 138468
Value f15757(Value X_88773, Value y2_88774, Value x_88694) { 
(void)f15755(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_88773, y2_88774, x_88694);
(void)f15755(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_88773, y2_88774, x_88694);
return undefined;
}
Value w15757(const Call& c) { (void)c; const Value x_88694 = c.fn->held_()[0]; return Value(f15757(c[0], c[1], x_88694)); }
// axis 138678
Value w15788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88833 = c[0]; Value name_88834 = c[1]; Value dt_88835 = c[2]; 
Value v_88836 = ({ const Value t228832 = self; ({ const Value t228833[] = {p_88833, element(get(self, NM(41), SITE(147290)), name_88834)}; invoke(t228832, NM(1593), SITE(147291), t228833, uint32_t(2)); }); });
if ((less(v_88836, Value(0.02), 1) && less(v_88836, Value(0.98), 0))) {
(void)({ const bool t228834 = false; put(get(self, NM(3569), SITE(147292)), name_88834, Value(t228834)); t228834; });
}
(void)(v_88836 = ({ const Value t228835[] = {Value(({ double t228837 = ({ Value t228836 = v_88836; (num(t228836) - num(get(self, NM(1993), SITE(147293)))); }); (t228837 / (1.0 - (num(get(self, NM(1993), SITE(147294))) * 1.6))); }))}; call(G.clamp26_4113, undefined, t228835, uint32_t(1)); }));
if (truthy(element(get(self, NM(3569), SITE(147295)), name_88834))) {
{
Value old2_88837 = ({ const Value t228838 = element(get(self, NM(141), SITE(147296)), name_88834); truthy(t228838) ? t228838 : Value(0.0); }); double on13_88838 = (less(v_88836, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_88836 = Value((less(Value(on13_88838), old2_88837, 1) ? Jmin(1.0, num(add(old2_88837, Value((num(dt_88835) / 0.16))))) : Jmax(on13_88838, (num(old2_88837) - (num(dt_88835) / 0.09))))));
return v_88836;
}
}
return ({ const Value t228841 = ({ Value t228840 = listed({Value(std::sqrt(num(v_88836))), v_88836, Value(({ Value t228839 = v_88836; (num(t228839) * num(v_88836)); }))}); element(t228840, get(self, NM(456), SITE(147297))); }); !t228841.none() ? t228841 : v_88836; });
}
// coatOf 139825
Value w15879(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89043 = c[0]; 
return ({ const Value t229300 = get(c2_89043, NM(990), SITE(147673)); !t229300.none() ? t229300 : ({ const Value t229299[] = {Value(7.0), get(c2_89043, NM(78), SITE(147674)), get(c2_89043, NM(1), SITE(147675))}; call(G.coatFor_4211, undefined, t229299, uint32_t(3)); }); });
}
// function 140329
Value w15958(const Call& c) { (void)c;     Value c3_89186 = c[0]; 
return Value(f4384(c3_89186, undefined, undefined));
}
// text 140377
Value w15969(const Call& c) { (void)c;      
return TX(13829);
}
// title 140393
Value w16014(const Call& c) { (void)c;      
return TX(13860);
}
// ok 140396
Value w16026(const Call& c) { (void)c;     Value s2_89229 = c[0]; 
return Value(less(get(s2_89229, NM(852), SITE(147964)), Value(900.0), 1));
}
// function 140970
Value w16101(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89437 = c[0]; 
return Value((less(get(get(c3_89437, NM(1824), SITE(148667)), NM(37), SITE(148668)), Value(40.0), 1) && equal(get(({ Value t230649 = G.CARS3_4143; element(t230649, get(c3_89437, NM(78), SITE(148669))); }), NM(9), SITE(148670)), TX(2311))));
}
// week 142321
Value w16190(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89630 = c[0]; 
Value g_89631 = Value(array()); Value ev_89632 = f4468(s2_89630); Value show3_89633 = ({ const Value t231027 = ({ const Value t231025 = ev_89632; ({ const Value t231026[] = {Value(function(w16191, "", 1, {s2_89630}, 2))}; invoke(t231025, NM(41), SITE(149064), t231026, uint32_t(1)); }); }); ({ const Value t231028[] = {Value(function(w16192, "", 1, {}, 2))}; invoke(t231027, NM(4), SITE(149065), t231028, uint32_t(1)); }); }); Value refs_89634 = ({ Arr* t231029 = array(3); spread(t231029, ({ const Value t231030 = get(s2_89630, NM(1363), SITE(149066)); ({ const Value t231031[] = {Value(function(w16193, "", 1, {}, 2))}; invoke(t231030, NM(41), SITE(149067), t231031, uint32_t(1)); }); })); spread(t231029, (truthy(get(s2_89630, NM(1890), SITE(149068))) ? listed({TX(3037)}) : Value(array()))); spread(t231029, ({ const Value t231032 = get(s2_89630, NM(1897), SITE(149069)); ({ const Value t231033[] = {Value(function(w16194, "", 2, {}, 2))}; invoke(t231032, NM(41), SITE(149070), t231033, uint32_t(1)); }); })); Value{t231029}; }); Value fits3_89635 = Value(function(w16195, "fits3", 1, {refs_89634, s2_89630}, 2));
if (truthy(get(s2_89630, NM(735), SITE(149071)))) {
(void)({ const Value t231034 = g_89631; ({ const Value t231035[] = {made(SHAPE(634), {get(get(s2_89630, NM(735), SITE(149072)), NM(1829), SITE(149073)), get(get(s2_89630, NM(735), SITE(149074)), NM(60), SITE(149075)), listed({({ const Value t231036[] = {element(get(get(s2_89630, NM(735), SITE(149076)), NM(100), SITE(149077)), 0.0), listed({TX(847), Value(1.0)}), ({ Obj* t231037 = object(3); copyInto(t231037, (less(({ const Value t231040[] = {s2_89630}; call(G.sitPay_4280, undefined, t231040, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2250), {Value((-num(({ const Value t231038[] = {s2_89630}; call(G.sitPay_4280, undefined, t231038, uint32_t(1)); }))))}) : made(SHAPE(2244), {({ const Value t231039[] = {s2_89630}; call(G.sitPay_4280, undefined, t231039, uint32_t(1)); })}))); t231037->put(NM(451), element(get(get(s2_89630, NM(735), SITE(149078)), NM(100), SITE(149079)), 1.0)); t231037->put(NM(820), ((equal(get(get(s2_89630, NM(735), SITE(149108)), NM(107), SITE(149109)), TX(2589)) && ({ Value t231052 = get(s2_89630, NM(852), SITE(149110)); less(t231052, Value((-num(({ const Value t231051[] = {s2_89630}; call(G.sitPay_4280, undefined, t231051, uint32_t(1)); })))), 0); })) ? TX(2963) : (truthy(({ const bool t231050 = equal(get(get(s2_89630, NM(735), SITE(149105)), NM(107), SITE(149106)), TX(13984)); !t231050 ? Value(t231050) : get(s2_89630, NM(1889), SITE(149107)); })) ? TX(3041) : (truthy(({ const Value t231049 = ({ const Value t231047 = listed({TX(4340), TX(925), TX(7713), TX(14008), TX(6814), TX(927)}); ({ const Value t231048[] = {get(get(s2_89630, NM(735), SITE(149101)), NM(107), SITE(149102))}; invoke(t231047, NM(241), SITE(149103), t231048, uint32_t(1)); }); }); !truthy(t231049) ? t231049 : Value(!truthy(get(s2_89630, NM(1849), SITE(149104)))); })) ? TX(2749) : ((((((equal(get(get(s2_89630, NM(735), SITE(149086)), NM(107), SITE(149087)), TX(2813)) && less(get(s2_89630, NM(852), SITE(149088)), Value(5.0), 0)) || (equal(get(get(s2_89630, NM(735), SITE(149089)), NM(107), SITE(149090)), TX(235)) && less(get(s2_89630, NM(852), SITE(149091)), Value(120.0), 0))) || (equal(get(get(s2_89630, NM(735), SITE(149092)), NM(107), SITE(149093)), TX(495)) && less(get(s2_89630, NM(852), SITE(149094)), Value(60.0), 0))) || (equal(get(get(s2_89630, NM(735), SITE(149095)), NM(107), SITE(149096)), TX(636)) && less(get(s2_89630, NM(852), SITE(149097)), Value(90.0), 0))) || (equal(get(get(s2_89630, NM(735), SITE(149098)), NM(107), SITE(149099)), TX(2615)) && less(get(s2_89630, NM(852), SITE(149100)), Value(400.0), 0))) ? TX(2963) : (truthy(({ const Value t231046 = ({ const Value t231042 = ({ Value t231041 = G.SITS2_4282; element(t231041, get(get(s2_89630, NM(735), SITE(149080)), NM(107), SITE(149081))); }); ({ const Value t231043[] = {s2_89630}; invoke(t231042, NM(1220), SITE(149082), t231043, uint32_t(1)); }); }); truthy(t231046) ? t231046 : ({ const Value t231044 = listed({TX(603), TX(13984), TX(13985)}); ({ const Value t231045[] = {get(get(s2_89630, NM(735), SITE(149083)), NM(107), SITE(149084))}; invoke(t231044, NM(241), SITE(149085), t231045, uint32_t(1)); }); }); })) ? TX(26) : TX(13986))))))); Value{t231037}; })}; call(G.ch_4341, undefined, t231036, uint32_t(3)); }), ({ const Value t231053[] = {element(get(get(s2_89630, NM(735), SITE(149111)), NM(169), SITE(149112)), 0.0), listed({TX(847), Value(0.0)}), made(SHAPE(636), {element(get(get(s2_89630, NM(735), SITE(149113)), NM(169), SITE(149114)), 1.0)})}; call(G.ch_4341, undefined, t231053, uint32_t(3)); })})})}; invoke(t231034, NM(5), SITE(149115), t231035, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_89630, NM(1816), SITE(149116)), SITE(149117)))) {
(void)({ const Value t231054 = g_89631; ({ const Value t231055[] = {made(SHAPE(634), {TX(14114), TX(14115), ({ Arr* t231056 = array(2); spread(t231056, ({ const Value t231057 = get(s2_89630, NM(1816), SITE(149118)); ({ const Value t231058[] = {Value(function(w16197, "", 2, {s2_89630}, 2))}; invoke(t231057, NM(41), SITE(149119), t231058, uint32_t(1)); }); })); t231056->push(({ const Value t231059[] = {TX(14116), listed({TX(14117)})}; call(G.ch_4341, undefined, t231059, uint32_t(2)); })); Value{t231056}; })})}; invoke(t231054, NM(5), SITE(149120), t231055, uint32_t(1)); }); });
}
for (Walk t231060(listed({TX(2985), TX(2989)})); t231060.next();) { Value day17_89646 = t231060.now();
{
Value l_89647 = ({ const Value t231061 = show3_89633; ({ const Value t231062[] = {Value(function(w16198, "", 1, {day17_89646}, 2))}; invoke(t231061, NM(4), SITE(149121), t231062, uint32_t(1)); }); }); Value ok2_89648 = ({ const Value t231063 = l_89647; ({ const Value t231064[] = {fits3_89635}; invoke(t231063, NM(4), SITE(149122), t231064, uint32_t(1)); }); }); double rest5_89649 = ({ Value t231065 = lengthOf(l_89647, SITE(149123)); (num(t231065) - num(lengthOf(ok2_89648, SITE(149124)))); });
if (truthy(lengthOf(l_89647, SITE(149125)))) {
(void)({ const Value t231066 = g_89631; ({ const Value t231067[] = {made(SHAPE(634), {day17_89646, (truthy(lengthOf(ok2_89648, SITE(149127))) ? (truthy(({ const double t231068 = rest5_89649; !truthy(t231068) ? Value(t231068) : Value(equal(day17_89646, TX(2989))); })) ? glue({Value(rest5_89649), TX(14118)}) : TX(26)) : (truthy(lengthOf(refs_89634, SITE(149126))) ? TX(14119) : TX(14120))), ({ const Value t231069 = ok2_89648; ({ const Value t231070[] = {Value(function(w16199, "", 1, {s2_89630, refs_89634}, 2))}; invoke(t231069, NM(41), SITE(149128), t231070, uint32_t(1)); }); })})}; invoke(t231066, NM(5), SITE(149129), t231067, uint32_t(1)); }); });
} else {
(void)({ const Value t231071 = g_89631; ({ const Value t231072[] = {made(SHAPE(634), {day17_89646, TX(14121), Value(array())})}; invoke(t231071, NM(5), SITE(149130), t231072, uint32_t(1)); }); });
}
}
}
(void)({ const Value t231073 = g_89631; ({ const Value t231074[] = {made(SHAPE(634), {TX(2671), glue({get(s2_89630, NM(1849), SITE(149131)), TX(14047)}), ({ Arr* t231075 = array(5); t231075->push(({ const Value t231076[] = {TX(14122), listed({TX(4526)}), made(SHAPE(2251), {({ const Value t231077[] = {s2_89630}; call(G.shiftPay_4224, undefined, t231077, uint32_t(1)); }), add((truthy(get(s2_89630, NM(1889), SITE(149132))) ? TX(26) : TX(14123)), TX(14124)), Value(1.0), (less(get(s2_89630, NM(1887), SITE(149133)), Value(3.0), 3) ? TX(14125) : TX(26))})}; call(G.ch_4341, undefined, t231076, uint32_t(3)); })); spread(t231075, ({ const Value t231080 = ({ const Value t231078 = get(s2_89630, NM(1363), SITE(149134)); ({ const Value t231079[] = {Value(function(w16203, "", 1, {}, 2))}; invoke(t231078, NM(4), SITE(149135), t231079, uint32_t(1)); }); }); ({ const Value t231081[] = {Value(function(w16204, "", 1, {}, 2))}; invoke(t231080, NM(41), SITE(149136), t231081, uint32_t(1)); }); })); spread(t231075, ({ const Value t231084 = ({ const Value t231082 = get(s2_89630, NM(1363), SITE(149137)); ({ const Value t231083[] = {Value(function(w16205, "", 1, {s2_89630}, 2))}; invoke(t231082, NM(4), SITE(149138), t231083, uint32_t(1)); }); }); ({ const Value t231085[] = {Value(function(w16206, "", 1, {}, 2))}; invoke(t231084, NM(41), SITE(149139), t231085, uint32_t(1)); }); })); spread(t231075, ({ const Value t231088 = ({ const Value t231086 = get(s2_89630, NM(1363), SITE(149140)); ({ const Value t231087[] = {Value(function(w16207, "", 1, {s2_89630}, 2))}; invoke(t231086, NM(4), SITE(149141), t231087, uint32_t(1)); }); }); ({ const Value t231089[] = {Value(function(w16208, "", 1, {}, 2))}; invoke(t231088, NM(41), SITE(149142), t231089, uint32_t(1)); }); })); spread(t231075, (truthy(({ const Value t231098 = lengthOf(get(s2_89630, NM(385), SITE(149158)), SITE(149159)); truthy(t231098) ? t231098 : ({ const Value t231096 = get(s2_89630, NM(1363), SITE(149160)); ({ const Value t231097[] = {Value(function(w16209, "", 1, {}, 2))}; invoke(t231096, NM(8), SITE(149161), t231097, uint32_t(1)); }); }); })) ? listed({({ const Value t231090[] = {(truthy(lengthOf(get(s2_89630, NM(385), SITE(149144)), SITE(149145))) ? ({ const Value t231091[] = {element(get(s2_89630, NM(385), SITE(149143)), 0.0)}; call(G.jobName_4270, undefined, t231091, uint32_t(1)); }) : TX(14126)), listed({TX(2607)}), ({ Obj* t231092 = object(4); copyInto(t231092, (truthy(lengthOf(get(s2_89630, NM(385), SITE(149148)), SITE(149149))) ? made(SHAPE(2244), {get(element(get(s2_89630, NM(385), SITE(149146)), 0.0), NM(828), SITE(149147))}) : Value(object()))); t231092->put(NM(451), (less(lengthOf(get(s2_89630, NM(385), SITE(149155)), SITE(149156)), Value(1.0), 1) ? glue({TX(14127), ({ const Value t231093[] = {({ const Value t231094[] = {element(get(s2_89630, NM(385), SITE(149150)), 1.0)}; call(G.jobName_4270, undefined, t231094, uint32_t(1)); })}; call(G.low6_4197, undefined, t231093, uint32_t(1)); }), TX(2677), ({ const Value t231095[] = {get(element(get(s2_89630, NM(385), SITE(149151)), 1.0), NM(828), SITE(149152))}; call(G.money_4132, undefined, t231095, uint32_t(1)); }), TX(2621)}) : (truthy(lengthOf(get(s2_89630, NM(385), SITE(149153)), SITE(149154))) ? TX(14128) : TX(14129)))); t231092->put(NM(1849), Value(1.0)); t231092->put(NM(820), (truthy(get(s2_89630, NM(1849), SITE(149157))) ? TX(26) : TX(2749))); Value{t231092}; })}; call(G.go_4342, undefined, t231090, uint32_t(3)); })}) : Value(array()))); Value{t231075}; })})}; invoke(t231073, NM(5), SITE(149162), t231074, uint32_t(1)); }); });
for (Walk t231099(get(s2_89630, NM(1817), SITE(149163))); t231099.next();) { Value p_89662 = t231099.now();
(void)({ const Value t231100 = g_89631; ({ const Value t231101[] = {made(SHAPE(634), {({ const Value t231102[] = {get(p_89662, NM(1752), SITE(149164))}; call(G.cap2_4196, undefined, t231102, uint32_t(1)); }), glue({get(p_89662, NM(60), SITE(149165)), TX(2582), get(p_89662, NM(907), SITE(149166)), TX(2564), get(p_89662, NM(1336), SITE(149167)), TX(14130), get(p_89662, NM(837), SITE(149168)), TX(2582), ({ const Value t231103[] = {Value(({ Value t231104 = get(p_89662, NM(828), SITE(149169)); (num(t231104) - num(get(p_89662, NM(603), SITE(149170)))); }))}; call(G.money_4132, undefined, t231103, uint32_t(1)); }), TX(2621)}), Value(array())})}; invoke(t231100, NM(5), SITE(149171), t231101, uint32_t(1)); }); });
}
(void)({ const Value t231105 = g_89631; ({ const Value t231106[] = {made(SHAPE(631), {TX(26), listed({({ const Value t231107[] = {(({ Value t231108 = get(s2_89630, NM(1789), SITE(149172)); less(t231108, Value(G.WEEKS_4126), 3); }) ? TX(3339) : TX(3340)), listed({TX(2713)}), ({ Obj* t231109 = object(3); t231109->put(NM(451), ({ const Value t231114 = ({ const Value t231112 = listed({(!truthy(get(s2_89630, NM(1889), SITE(149173))) ? TX(14131) : TX(26)), ({ const Value t231110[] = {({ const Value t231111[] = {s2_89630}; call(G.weekSum_4299, undefined, t231111, uint32_t(1)); })}; call(G.movesText_4202, undefined, t231110, uint32_t(1)); })}); ({ const Value t231113[] = {global(NM(476), SITE(149174))}; invoke(t231112, NM(4), SITE(149175), t231113, uint32_t(1)); }); }); ({ const Value t231115[] = {TX(183)}; invoke(t231114, NM(42), SITE(149176), t231115, uint32_t(1)); }); })); t231109->put(NM(1852), Value(true)); copyInto(t231109, ({ const Value t231116[] = {({ const Value t231117[] = {({ const Value t231119 = ({ const Value t231118[] = {s2_89630}; call(G.weekSum_4299, undefined, t231118, uint32_t(1)); }); ({ const Value t231120[] = {Value(function(w16210, "", 1, {}, 2))}; invoke(t231119, NM(41), SITE(149177), t231120, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t231117, uint32_t(1)); })}; call(G.net3_4300, undefined, t231116, uint32_t(1)); })); Value{t231109}; })}; call(G.ch_4341, undefined, t231107, uint32_t(3)); })})})}; invoke(t231105, NM(5), SITE(149178), t231106, uint32_t(1)); }); });
return made(SHAPE(2252), {TX(2713), ({ const Value t231121[] = {get(s2_89630, NM(1914), SITE(149179))}; call(G.movesText_4202, undefined, t231121, uint32_t(1)); }), glue({TX(3314), get(s2_89630, NM(368), SITE(149180)), TX(14085), get(s2_89630, NM(1789), SITE(149181)), TX(2564), Value(G.WEEKS_4126)}), ({ const Value t231127 = ({ Value t231123; t231123 = ({ const Value t231126 = ({ const Value t231124 = get(s2_89630, NM(1901), SITE(149182)); ({ const Value t231125[] = {Value((-1.0))}; invoke(t231124, NM(6), SITE(149183), t231125, uint32_t(1)); }); }); if (t231126.none()) goto L231122; get(t231126, NM(93), SITE(149184)); }); L231122: t231123; }); truthy(t231127) ? t231127 : TX(26); }), g_89631, G.SCREENS_4344});
}
// function 142329
Value w16198(const Call& c) { (void)c;   const Value day17_89646 = c.fn->held_()[0];  Value x_89650 = c[0]; 
return Value(equal(get(get(x_89650, NM(524), SITE(149202)), NM(223), SITE(149203)), day17_89646));
}
// function 142474
Value w16298(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89838 = c.fn->held_()[0];  Value x_89847 = c[0]; 
return made(SHAPE(2301), {TX(2311), get(get(x_89847, NM(898), SITE(150168)), NM(78), SITE(150169)), ({ const Value t232079[] = {get(x_89847, NM(898), SITE(150170))}; call(G.coatOf_4212, undefined, t232079, uint32_t(1)); }), ({ const Value t232080[] = {get(get(x_89847, NM(898), SITE(150171)), NM(78), SITE(150172))}; call(G.carName_4149, undefined, t232080, uint32_t(1)); }), glue({({ const Value t232081[] = {get(x_89847, NM(492), SITE(150173))}; call(G.money_4132, undefined, t232081, uint32_t(1)); }), TX(2677), get(({ Value t232082 = G.CARS3_4143; element(t232082, get(get(x_89847, NM(898), SITE(150174)), NM(78), SITE(150175))); }), NM(368), SITE(150176)), TX(2582), (({ Value t232083 = get(x_89847, NM(492), SITE(150178)); less(t232083, get(s2_89838, NM(852), SITE(150179)), 1); }) ? TX(14408) : get(x_89847, NM(127), SITE(150177)))}), listed({({ const Value t232084[] = {({ const Value t232085[] = {get(get(x_89847, NM(898), SITE(150180)), NM(78), SITE(150181))}; call(G.carName_4149, undefined, t232085, uint32_t(1)); }), listed({TX(3344), get(x_89847, NM(1), SITE(150182))})}; call(G.go_4342, undefined, t232084, uint32_t(2)); })})});
}
// function 142485
Value w16310(const Call& c) { Globals& G = *now_; (void)c;     const Value t232142 = listOf(c[0]); Value k_89863 = element(t232142, 0.0); Value m3_89864 = element(t232142, 1.0); 
const Value t232145 = listOf(({ const Value t232143 = k_89863; ({ const Value t232144[] = {TX(2621)}; invoke(t232143, NM(45), SITE(150252), t232144, uint32_t(1)); }); })); Value i_89865 = element(t232145, 0.0); Value d_89866 = element(t232145, 1.0);
return glue({({ const Value t232146[] = {Value(num(i_89865))}; call(G.carName_4149, undefined, t232146, uint32_t(1)); }), TX(2677), (equal(d_89866, TX(1392)) ? TX(3200) : TX(3201)), TX(2677), ({ const Value t232147[] = {get(m3_89864, NM(1919), SITE(150253)), Value(3.0)}; call(G.sec4_4134, undefined, t232147, uint32_t(2)); })});
}
// function 142795
Value w16374(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host4_90036 = c.fn->held_()[0]; const Value t0_90037 = c.fn->held_()[1]; const Value broke_90033 = c.fn->held_()[2]; const Value S37_90035 = c.fn->held_()[3]; const Value car3_90032 = c.fn->held_()[4];   
Value t_90038 = get(host4_90036, NM(907), SITE(150928));
if (((((num(({ const Value t232650 = global(NM(997), SITE(150929)); invoke(t232650, NM(907), SITE(150930), nullptr, uint32_t(0)); })) - num(t0_90037)) > 900.0) && less(get(t_90038, NM(2178), SITE(150931)), Value(0.0), 1)) || ((num(({ const Value t232651 = global(NM(997), SITE(150932)); invoke(t232651, NM(907), SITE(150933), nullptr, uint32_t(0)); })) - num(t0_90037)) > 9000.0))) {
{
(void)({ const Value t232652 = host4_90036; ({ const Value t232653[] = {TX(1125), made(SHAPE(55), {Value(false)})}; invoke(t232652, NM(2174), SITE(150934), t232653, uint32_t(2)); }); });
(void)({ const Value t232654[] = {get(self, NM(167), SITE(150936))}; call(global(NM(2196), SITE(150935)), undefined, t232654, uint32_t(1)); });
if (truthy(broke_90033)) {
(void)({ const Value t232656 = ({ const Value t232655[] = {Value(function(w16375, "", 0, {host4_90036, S37_90035, car3_90032, broke_90033, self}, 2)), Value(200.0)}; call(global(NM(2199), SITE(150937)), undefined, t232655, uint32_t(2)); }); set(self, NM(167), t232656, SITE(150938)); t232656; });
}
}
}
return undefined;
}
// function 142804
Value w16376(const Call& c) { (void)c;   const Value S37_90035 = c.fn->held_()[0]; const Value broke_90033 = c.fn->held_()[1];   
return ({ const Value t232663 = ({ Value t232661; t232661 = ({ const Value t232662 = get(S37_90035, NM(2158), SITE(150947)); if (t232662.none()) goto L232660; get(t232662, NM(1855), SITE(150948)); }); L232660: t232661; }); !truthy(t232663) ? t232663 : call(broke_90033, undefined, nullptr, uint32_t(0)); });
}
// function 143658
Value w16458(const Call& c) { (void)c;     Value n3_90235 = c[0]; 
return Value((num(n3_90235) * 100.0));
}
// go 144004
Value w16504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90352 = c[0]; Value t233420 = c[1]; if (t233420.undef()) t233420 = Value(1.15); Value v_90353 = t233420; Value t233421 = c[2]; if (t233421.undef()) t233421 = Value(object()); Value o_90354 = t233421; 
if ((std::fabs((num(x_90352) - num(get(self, NM(0), SITE(151701))))) > 0.03)) {
{
(void)({ const Value t233422 = get(self, NM(107), SITE(151702)); ({ const Value t233423[] = {listed({get(self, NM(93), SITE(151703)), get(self, NM(0), SITE(151704)), TX(48), o_90354})}; invoke(t233422, NM(5), SITE(151705), t233423, uint32_t(1)); }); });
(void)({ const Value t233424 = self; const Value t233426 = get(t233424, NM(93), SITE(151706)); const Value t233427 = add(t233426, Value((std::fabs((num(x_90352) - num(get(self, NM(0), SITE(151707))))) / num(v_90353)))); set(t233424, NM(93), t233427, SITE(151708)); t233427; });
(void)({ const Value t233428 = (truthy(get(o_90354, NM(508), SITE(151711))) ? get(self, NM(85), SITE(151709)) : Value(Jsign((num(x_90352) - num(get(self, NM(0), SITE(151710))))))); set(self, NM(85), t233428, SITE(151712)); t233428; });
(void)({ const Value t233429 = x_90352; set(self, NM(0), t233429, SITE(151713)); t233429; });
}
}
return self;
}
// idle 144055
Value w16529(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_6047;
}
// PLACES 145293
Value w16741(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES6_4502;
}
// function 145777
Value w16784(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90898 = c[0]; 
const Value t234819 = c2_90898; needObject(t234819); Value P14_90899 = get(t234819, NM(601), SITE(152751)); Value V3_90900 = get(t234819, NM(2067), SITE(152752)); Value s2_90901 = get(c2_90898, NM(81), SITE(152753));
if (equal(get(s2_90901, NM(1309), SITE(152754)), TX(3770))) {
{ Box* n3_90902 = box(Value(0.0));
for (bool t234820 = false;; t234820 = true) { if (t234820) { n3_90902 = box(n3_90902->v); (n3_90902->v = Value((num(n3_90902->v) + 1.0)));
 } if (!less(n3_90902->v, Value(5.0), 0)) break;
{
const Value t234822 = listOf(({ Value t234821 = get(c2_90898, NM(93), SITE(152755)); f46(t234821, Value(0.09), n3_90902->v, Value(7.0)); })); Value u_90903 = element(t234822, 0.0); Value r_90904 = element(t234822, 1.0); Value a2_90905 = ({ Value t234827 = ({ const Value t234823[] = {get(P14_90899, NM(37), SITE(152756)), get(P14_90899, NM(264), SITE(152757)), Value(({ double t234825 = (num(({ const Value t234824[] = {Value(1.0)}; call(r_90904, undefined, t234824, uint32_t(1)); })) * 0.8); (t234825 + (num(u_90903) * 0.2)); }))}; call(G.mix22_4492, undefined, t234823, uint32_t(3)); }); add(t234827, Value((0.2 * std::sin(num(({ Value t234826 = get(c2_90898, NM(93), SITE(152758)); add(t234826, n3_90902->v); })))))); }); double y_90906 = (3.4 * (1.0 - num(u_90903)));
(void)({ const Value t234828 = get(c2_90898, NM(571), SITE(152759)); ({ const Value t234829[] = {({ const Value t234830 = c2_90898; ({ const Value t234831[] = {a2_90905}; invoke(t234830, NM(76), SITE(152760), t234831, uint32_t(1)); }); }), Value(({ Value t234832 = get(V3_90900, NM(33), SITE(152761)); (num(t234832) - (y_90906 * num(get(V3_90900, NM(107), SITE(152762))))); })), Value(function(w16785, "", 1, {r_90904, c2_90898, Value(reinterpret_cast<uint64_t>(n3_90902), 0)}, 2))}; invoke(t234828, NM(6), SITE(152763), t234829, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// rng5 145826
Value w16794(const Call& c) { (void)c;     Box* s2_90931 = box(c[0]); 
return Value(function(w16795, "", 0, {Value(reinterpret_cast<uint64_t>(s2_90931), 0)}, 2));
}
// function 146053
Value w16827(const Call& c) { (void)c;     Value p2_91010 = c[0]; 
for (Walk t235212(listed({Value((-0.2)), Value(0.22)})); t235212.next();) { Value a2_91011 = t235212.now();
(void)({ const Value t235213 = p2_91010; ({ const Value t235214[] = {a2_91011, Value(0.08), Value(0.08), TX(197)}; invoke(t235213, NM(80), SITE(152982), t235214, uint32_t(4)); }); });
}
(void)({ const Value t235215 = p2_91010; ({ const Value t235216[] = {TX(14842), TX(3619)}; invoke(t235215, NM(755), SITE(152983), t235216, uint32_t(2)); }); });
(void)({ const Value t235217 = p2_91010; ({ const Value t235218[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(3691)}; invoke(t235217, NM(97), SITE(152984), t235218, uint32_t(5)); }); });
(void)({ const Value t235219 = p2_91010; ({ const Value t235220[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(197)}; invoke(t235219, NM(97), SITE(152985), t235220, uint32_t(5)); }); });
{ double n3_91012 = 0.0;
for (; (n3_91012 < 4.0); (n3_91012 = (n3_91012 + 1.0))) {
(void)({ const Value t235222 = p2_91010; ({ const Value t235223[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_91012 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_91012 * 0.03)))})}), TX(14827), Value(0.008)}; invoke(t235222, NM(156), SITE(152986), t235223, uint32_t(3)); }); });
} }
(void)({ const Value t235224 = p2_91010; ({ const Value t235225[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(2464), Value(0.022)}; invoke(t235224, NM(215), SITE(152987), t235225, uint32_t(3)); }); });
(void)({ const Value t235226 = p2_91010; ({ const Value t235227[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(197)}; invoke(t235226, NM(80), SITE(152988), t235227, uint32_t(4)); }); });
return undefined;
}
// function 146482
Value w16860(const Call& c) { (void)c;     Value c2_91091 = c[0]; 
return ({ const Value t235410 = c2_91091; ({ const Value t235411[] = {TX(1062), Value(function(w16861, "", 1, {c2_91091}, 2))}; invoke(t235410, NM(2073), SITE(153128), t235411, uint32_t(2)); }); });
}
// function 146797
Value w16935(const Call& c) { (void)c;   Box* s2_91260 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_91260->v = Value(Jmod((num(s2_91260->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 147127
Value w16976(const Call& c) { (void)c;   const double L2_91372 = num(c.fn->held_()[0]); const Value R3_91370 = c.fn->held_()[1];  Value p2_91374 = c[0]; 
{ double a2_91375 = (-0.2);
for (; (a2_91375 < L2_91372); (void)(a2_91375 = (a2_91375 + 0.5))) {
(void)({ const Value t236295 = p2_91374; ({ const Value t236296[] = {Value(a2_91375), Value((0.7 + (num(call(R3_91370, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(2251), Value(double(i32((70.0 + (num(call(R3_91370, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(25), Value(double(i32((100.0 + (num(call(R3_91370, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(25), Value(double(i32((66.0 + (num(call(R3_91370, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(74)}), Value(0.0)}; invoke(t236295, NM(80), SITE(153733), t236296, uint32_t(5)); }); });
} }
(void)({ const Value t236297 = p2_91374; ({ const Value t236298[] = {Value(0.0), Value(0.0), Value(L2_91372), Value(0.8), TX(14963), Value(0.0)}; invoke(t236297, NM(97), SITE(153734), t236298, uint32_t(6)); }); });
(void)({ const Value t236299 = p2_91374; ({ const Value t236300[] = {Value(0.0), Value(0.2), Value(L2_91372), Value(0.3), TX(2495), Value(0.0)}; invoke(t236299, NM(97), SITE(153735), t236300, uint32_t(6)); }); });
(void)({ const Value t236301 = p2_91374; ({ const Value t236302[] = {Value(0.0), Value(0.26), Value(L2_91372), Value(0.05), TX(3850), Value(0.0)}; invoke(t236301, NM(97), SITE(153736), t236302, uint32_t(6)); }); });
{ double a2_91376 = 0.1;
for (; (a2_91376 < L2_91372); (void)(a2_91376 = (a2_91376 + 1.5))) {
(void)({ const Value t236304 = p2_91374; ({ const Value t236305[] = {Value(a2_91376), Value(0.0), Value(0.06), Value(2.1), TX(2404), Value(0.0)}; invoke(t236304, NM(97), SITE(153737), t236305, uint32_t(6)); }); });
} }
{ double y_91377 = 0.55;
for (; (y_91377 < 2.1); (void)(y_91377 = (y_91377 + 0.13))) {
(void)({ const Value t236307 = p2_91374; ({ const Value t236308[] = {listed({listed({Value(0.0), Value(y_91377)}), listed({Value(L2_91372), Value(y_91377)})}), TX(14964), Value(0.007)}; invoke(t236307, NM(156), SITE(153738), t236308, uint32_t(3)); }); });
} }
{ double a2_91378 = 0.0;
for (; (a2_91378 < L2_91372); (void)(a2_91378 = (a2_91378 + 0.13))) {
(void)({ const Value t236310 = p2_91374; ({ const Value t236311[] = {listed({listed({Value(a2_91378), Value(0.5)}), listed({Value(a2_91378), Value(2.1)})}), TX(14965), Value(0.006)}; invoke(t236310, NM(156), SITE(153739), t236311, uint32_t(3)); }); });
} }
(void)({ const Value t236312 = p2_91374; ({ const Value t236313[] = {Value((L2_91372 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(3877)}; invoke(t236312, NM(97), SITE(153740), t236313, uint32_t(5)); }); });
(void)({ const Value t236314 = p2_91374; ({ const Value t236315[] = {TX(14966), Value(((L2_91372 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(13197), TX(34), Value(600.0)}; invoke(t236314, NM(93), SITE(153741), t236315, uint32_t(7)); }); });
(void)({ const Value t236316 = p2_91374; ({ const Value t236317[] = {TX(14967), Value(((L2_91372 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(2404)}; invoke(t236316, NM(93), SITE(153742), t236317, uint32_t(5)); }); });
return undefined;
}
// fell 147338
Value w17022(const Call& c) { Globals& G = *now_; (void)c;     Value d_91523 = c[0]; 
return made(SHAPE(2372), {glue({(equal(get(d_91523, NM(107), SITE(153925)), TX(4091)) ? TX(14995) : ({ const Value t236652 = get(({ Value t236651 = G.DOOMED_162; element(t236651, get(d_91523, NM(107), SITE(153922))); }), NM(112), SITE(153923)); ({ const Value t236653[] = {regex(TX(14996), ""), TX(1502)}; invoke(t236652, NM(1497), SITE(153924), t236653, uint32_t(2)); }); })), TX(14997)}), (equal(get(d_91523, NM(2105), SITE(153929)), TX(2727)) ? listed({({ Obj* t236654 = object(6); copyInto(t236654, d_91523); t236654->put(NM(392), TX(2058)); t236654->put(NM(897), TX(3796)); t236654->put(NM(68), ({ const Value t236655 = get(d_91523, NM(68), SITE(153926)); !t236655.none() ? t236655 : Value(14.0); })); t236654->put(NM(463), Value(0.0)); t236654->put(NM(857), Value(function(w17023, "play", 1, {d_91523}, 2))); Value{t236654}; })}) : (equal(get(d_91523, NM(2105), SITE(153928)), TX(2607)) ? listed({({ Obj* t236656 = object(6); copyInto(t236656, d_91523); t236656->put(NM(392), TX(2058)); t236656->put(NM(897), TX(14998)); t236656->put(NM(68), Value(15.0)); t236656->put(NM(463), Value(0.0)); t236656->put(NM(857), Value(function(w17024, "play", 1, {d_91523}, 2))); Value{t236656}; })}) : listed({({ Obj* t236657 = object(5); copyInto(t236657, d_91523); t236657->put(NM(392), (equal(get(d_91523, NM(2105), SITE(153927)), TX(2553)) ? TX(2707) : TX(2058))); t236657->put(NM(897), TX(3061)); t236657->put(NM(68), Value(15.0)); t236657->put(NM(857), Value(function(w17025, "play", 1, {d_91523}, 2))); Value{t236657}; })})))});
}
// baked 147628
Value w17054(const Call& c) { (void)c;     Value p_91599 = c[0]; Value x_91600 = c[1]; Value y_91601 = c[2]; Value t_91602 = c[3]; 
return ({ const Value t236796 = p_91599; ({ const Value t236797[] = {x_91600, y_91601, Value(function(w17055, "", 1, {t_91602}, 2))}; invoke(t236796, NM(404), SITE(154003), t236797, uint32_t(3)); }); });
}
// function 148491
Value w17080(const Call& c) { Globals& G = *now_; (void)c;     Value t_91695 = c[0]; 
return Value((num(t_91695) - G.HALF7_4637));
}
// at 149043
Value w17168(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_91911 = c.fn->held_()[0]; const Value w_91912 = c.fn->held_()[1];  Value t_91913 = c[0]; 
Value x02_91914 = add(get(P14_91911, NM(420), SITE(154489)), Value(0.95)); Value hit2_91915 = add(get(P14_91911, NM(420), SITE(154490)), Value(0.3)); Value u_91916 = (less(t_91913, Value(3.0), 0) ? ({ const Value t237408[] = {add(x02_91914, Value(0.4)), hit2_91915, ({ const Value t237409[] = {Value((num(t_91913) / 3.0))}; call(G.clamp40_4645, undefined, t237409, uint32_t(1)); })}; call(G.mix27_4646, undefined, t237408, uint32_t(3)); }) : (less(t_91913, Value(3.5), 0) ? add(hit2_91915, Value(((num(t_91913) - 3.0) * 0.16))) : (less(t_91913, Value(4.4), 0) ? ({ const Value t237410[] = {add(hit2_91915, Value(0.08)), hit2_91915, Value(((num(t_91913) - 3.5) / 0.9))}; call(G.mix27_4646, undefined, t237410, uint32_t(3)); }) : (less(t_91913, Value(5.0), 0) ? add(hit2_91915, Value(((num(t_91913) - 4.4) * 0.2))) : ({ const Value t237411[] = {add(hit2_91915, Value(0.12)), add(x02_91914, Value(0.6)), ({ const Value t237412[] = {Value(((num(t_91913) - 5.0) / 4.0))}; call(G.clamp40_4645, undefined, t237412, uint32_t(1)); })}; call(G.mix27_4646, undefined, t237411, uint32_t(3)); })))));
return made(SHAPE(2341), {({ const Value t237413 = w_91912; ({ const Value t237414[] = {t_91913}; invoke(t237413, NM(6), SITE(154491), t237414, uint32_t(1)); }); }), made(SHAPE(2401), {Value(1.0)}), listed({Value(function(w17169, "", 1, {u_91916, t_91913}, 2))})});
}
// function 149177
Value w17208(const Call& c) { Globals& G = *now_; (void)c;     Value k_92034 = c[0]; 
return Value(equal(element(element(G.STORIES3_4653, k_92034), 0.0), TX(2705)));
}
// hush 149477
Value w17255(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_92134 = c[0]; 
Value q2_92135 = ({ const Value t238011 = get(self, NM(171), SITE(154996)); ({ const Value t238012[] = {who4_92134}; invoke(t238011, NM(147), SITE(154997), t238012, uint32_t(1)); }); });
if (!truthy(q2_92135)) {
return undefined;
}
(void)({ const Value t238013 = get(self, NM(171), SITE(154998)); ({ const Value t238014[] = {who4_92134}; invoke(t238013, NM(471), SITE(154999), t238014, uint32_t(1)); }); });
{ try {
Value t_92136 = get(get(self, NM(3375), SITE(155000)), NM(3376), SITE(155001));
(void)({ const Value t238016 = get(get(q2_92135, NM(141), SITE(155002)), NM(590), SITE(155003)); ({ const Value t238017[] = {Value(0.0), t_92136, Value(0.02)}; invoke(t238016, NM(3378), SITE(155004), t238017, uint32_t(3)); }); });
(void)({ const Value t238018 = get(q2_92135, NM(81), SITE(155005)); ({ const Value t238019[] = {add(t_92136, Value(0.12))}; invoke(t238018, NM(912), SITE(155006), t238019, uint32_t(1)); }); });
}
 catch (Thrown& t238015) { (void)t238015; 
} }
return undefined;
}
// function 149610
Value w17262(const Call& c) { (void)c;   const Value I2_92142 = c.fn->held_()[0];  Value q2_92144 = c[0]; 
return element(I2_92142, q2_92144);
}
// function 149626
Value w17265(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(30), SITE(155044)), NM(919), SITE(155045)))) {
(void)({ const Value t238064 = self; invoke(t238064, NM(3701), SITE(155046), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 149899
Value w17301(const Call& c) { (void)c;      
return Value(0.22);
}
// function 150135
Value w17334(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_92341 = c.fn->held_()[0];   
return ({ Value t238889 = get(s2_92341, NM(93), SITE(155847)); add(t238889, get(self, NM(3713), SITE(155848))); });
}
// line 150141
Value w17335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_92347 = c[0]; Value id_92348 = c[1]; 
Value w_92349 = who4_92347; Value got_92350 = (truthy(element(G.BY_4643, id_92348)) ? id_92348 : ({ Value t238892 = ({ const Value t238891 = get(self, NM(2341), SITE(155851)); Value t238890 = get(t238891, NM(1904), SITE(155849)); if (!truthy(t238890)) { t238890 = Value(object()); set(t238891, NM(1904), t238890, SITE(155850)); } t238890; }); f5237(t238892, who4_92347, id_92348, get(get(self, NM(141), SITE(155852)), NM(86), SITE(155853)), undefined); }));
if (truthy(got_92350)) {
(void)({ const Value t238893 = self; ({ const Value t238894[] = {w_92349, got_92350}; invoke(t238893, NM(3673), SITE(155854), t238894, uint32_t(2)); }); });
}
return undefined;
}
// lamps 151586
Value w17594(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93062 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM23_4767, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM23_4767, Value(0.55)})});
}
// posts 151933
Value w17633(const Call& c) { (void)c;     Value l_93288 = c[0]; 
return ({ const Value t241367 = l_93288; ({ const Value t241368[] = {Value(function(w17634, "", 1, {}, 2))}; invoke(t241367, NM(41), SITE(157859), t241368, uint32_t(1)); }); });
}
// function 151971
Value w17646(const Call& c) { (void)c;   const double o_93329 = num(c.fn->held_()[0]);  Value h4_93331 = c[0]; 
return ({ const Value t241463 = add(TX(33), ({ const Value t241461 = Value(double(i32((num(({ const Value t241460[] = {h4_93331, Value(16.0)}; call(global(NM(1075), SITE(157914)), undefined, t241460, uint32_t(2)); })) * o_93329)) | i32(0.0))); ({ const Value t241462[] = {Value(16.0)}; invoke(t241461, NM(954), SITE(157915), t241462, uint32_t(1)); }); })); ({ const Value t241464[] = {Value((-2.0))}; invoke(t241463, NM(187), SITE(157916), t241464, uint32_t(1)); }); });
}
// over 152158
Value w17664(const Call& c) { Globals& G = *now_; (void)c;     Value p_93407 = c[0]; Value c2_93408 = c[1]; 
(void)({ const Value t241748 = ({ Arr* t241747 = array(1); spread(t241747, TX(15382)); Value{t241747}; }); ({ const Value t241749[] = {Value(function(w17665, "", 2, {c2_93408, p_93407}, 2))}; invoke(t241748, NM(12), SITE(158108), t241749, uint32_t(1)); }); });
Value G14_93409 = ({ const Value t241750 = G.bank5_4808; ({ const Value t241751[] = {c2_93408}; invoke(t241750, NM(232), SITE(158109), t241751, uint32_t(1)); }); });
if (less(G14_93409, Value(0.01), 1)) {
(void)({ const Value t241752 = p_93407; ({ const Value t241753[] = {Value((0.5 * num(G14_93409))), Value(function(w17667, "", 1, {}, 2))}; invoke(t241752, NM(952), SITE(158110), t241753, uint32_t(2)); }); });
}
for (Walk t241754(listed({Value((-5.25)), Value(4.98)})); t241754.next();) { Value a2_93418 = t241754.now();
{
(void)({ const Value t241755 = p_93407; ({ const Value t241756[] = {listed({listed({Value((num(a2_93418) - 0.2)), Value(3.95)}), listed({Value((num(a2_93418) - 0.14)), Value(4.36)}), listed({add(a2_93418, Value(0.14)), Value(4.36)}), listed({add(a2_93418, Value(0.2)), Value(3.95)})}), TX(15383), Value(0.0)}; invoke(t241755, NM(571), SITE(158111), t241756, uint32_t(3)); }); });
(void)({ const Value t241757 = p_93407; ({ const Value t241758[] = {a2_93418, Value(4.15), Value(1.3), G.WARM23_4767, Value(0.5)}; invoke(t241757, NM(280), SITE(158112), t241758, uint32_t(5)); }); });
}
}
Value w_93410 = (({ Value t241761 = get(c2_93408, NM(93), SITE(158114)); less(t241761, Value(G.COME_4801), 1); }) ? ({ const Value t241759 = G.bank5_4808; ({ const Value t241760[] = {c2_93408}; invoke(t241759, NM(1204), SITE(158113), t241760, uint32_t(1)); }); }) : null);
if (truthy(({ Value t241763; t241763 = ({ const Value t241764 = w_93410; if (t241764.none()) goto L241762; get(t241764, NM(1094), SITE(158115)); }); L241762: t241763; }))) {
(void)({ const Value t241765 = p_93407; ({ const Value t241766[] = {get(w_93410, NM(76), SITE(158116)), Value((-0.42)), Value(function(w17668, "", 1, {}, 2))}; invoke(t241765, NM(404), SITE(158117), t241766, uint32_t(3)); }); });
}
return undefined;
}
// function 152246
Value w17682(const Call& c) { (void)c;   const Value a2_93450 = c.fn->held_()[0]; const Value n3_93456 = c.fn->held_()[1]; const Value z_93452 = c.fn->held_()[2]; const Value b_93451 = c.fn->held_()[3];  Value q2_93457 = c[0]; 
return ({ const Value t241832 = q2_93457; !truthy(t241832) ? t241832 : listed({({ Value t241830 = add(a2_93450, Value((({ double t241829 = ({ Value t241828 = ({ double t241827 = (num(n3_93456) * 0.74); add(Value(t241827), element(q2_93457, 0.0)); }); (num(t241828) - (less(n3_93456, Value(1.0), 1) ? 0.22 : 0.0)); }); (t241829 - (less(n3_93456, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_93452)))); add(t241830, Value(((num(element(q2_93457, 1.0)) * num(z_93452)) * 0.18))); }), add(b_93451, Value((num(({ Value t241831 = element(q2_93457, 1.0); add(t241831, Value((0.05 * std::sin((num(n3_93456) * 3.0))))); })) * num(z_93452))))}); });
}
// settle 152458
Value w17701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242131 = ({ const Value t242130 = self; invoke(t242130, NM(1432), SITE(158439), nullptr, uint32_t(0)); }); set(self, NM(1305), t242131, SITE(158440)); t242131; });
(void)({ const double t242132 = 1.0; set(get(self, NM(1094), SITE(158441)), NM(557), Value(t242132), SITE(158442)); t242132; });
for (Walk t242133(listed({TX(2783), TX(2782), TX(2785)})); t242133.next();) { Value k_93498 = t242133.now();
(void)({ Value t242135 = get(self, NM(3342), SITE(158444)); ({ const double t242134 = (equal(k_93498, get(self, NM(171), SITE(158443))) ? 1.0 : 0.0); put(t242135, k_93498, Value(t242134)); t242134; }); });
}
(void)({ const Value t242136 = self; ({ const Value t242137[] = {Value(true)}; invoke(t242136, NM(3746), SITE(158445), t242137, uint32_t(1)); }); });
return undefined;
}
// function 152884
Value w17737(const Call& c) { Globals& G = *now_; (void)c;   Box* i_93768 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_93770 = num(c.fn->held_()[1]); const double b_93771 = num(c.fn->held_()[2]);  Value v_93774 = c[0]; 
Value e_93775 = ({ double t242826 = (1.1 + (num(v_93774) * 6.9)); add(Value(t242826), ({ const Value t242825[] = {Value(2.0), i_93768->v}; call(G.hash_29, undefined, t242825, uint32_t(2)); })); });
return listed({Value((a2_93770 + (std::cos(num(e_93775)) * ({ double t242828 = (0.088 + (0.008 * num(({ const Value t242827[] = {Value(3.0), i_93768->v}; call(G.hash_29, undefined, t242827, uint32_t(2)); })))); (t242828 - (0.01 * num(v_93774))); })))), Value(({ double t242831 = (b_93771 + (std::sin(num(e_93775)) * ({ double t242830 = (0.078 + (0.01 * num(({ const Value t242829[] = {Value(4.0), i_93768->v}; call(G.hash_29, undefined, t242829, uint32_t(2)); })))); (t242830 - (0.007 * num(v_93774))); }))); (t242831 + (0.008 * (num(v_93774) - 0.5))); }))});
}
// function 154419
Value w17962(const Call& c) { Globals& G = *now_; (void)c;   Box* i_94648 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_94649 = c[0]; 
return ({ const Value t244947[] = {p3_94649, Value((0.16 + (0.022 * num(i_94648->v))))}; call(G.spanner_3742, undefined, t244947, uint32_t(2)); });
}
// live 154663
Value w18004(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94758 = c.fn->held_()[0];  Value p_94759 = c[0]; Value t_94760 = c[1]; 
(void)({ const Value t245186[] = {p_94759, get(q2_94758, NM(815), SITE(160505)), Value(6.4)}; call(G.auto_4900, undefined, t245186, uint32_t(3)); });
Value x_94761 = ({ const Value t245187[] = {Value((-0.9)), Value(2.35), ({ const Value t245188[] = {Value((num(t_94760) / 3.0))}; call(G.clamp49_4887, undefined, t245188, uint32_t(1)); })}; call(G.mix37_4888, undefined, t245187, uint32_t(3)); }); double r_94762 = 0.31; double flat9_94763 = (0.02 * Jmax(0.0, num(({ const Value t245189[] = {Value((num(x_94761) / r_94762))}; call(G.sin9_4891, undefined, t245189, uint32_t(1)); }))));
(void)({ const Value t245190[] = {p_94759, Value((num(x_94761) - 0.62)), get(q2_94758, NM(1), SITE(160506)), ({ Obj* t245191 = object(3); t245191->put(NM(93), t_94760); t245191->put(NM(85), Value(1.0)); copyInto(t245191, (less(t_94760, Value(3.0), 0) ? made(SHAPE(2512), {Value((num(x_94761) * 4.8)), Value(1.0), made(SHAPE(566), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_94760, Value(4.4), 0) ? made(SHAPE(793), {made(SHAPE(1256), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(793), {made(SHAPE(73), {listed({({ const Value t245192[] = {Value(0.4), Value(0.55), ({ const Value t245193[] = {t_94760, Value(4.4), Value(5.0)}; call(G.st3_4843, undefined, t245193, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245192, uint32_t(3)); }), ({ const Value t245194[] = {Value((-0.5)), Value(0.02), ({ const Value t245195[] = {t_94760, Value(4.4), Value(5.0)}; call(G.st3_4843, undefined, t245195, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245194, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t245191}; })}; call(G.man2_4896, undefined, t245190, uint32_t(4)); });
(void)({ const Value t245196 = p_94759; ({ const Value t245197[] = {x_94761, Value(0.3), Value(0.5), Value(0.04)}; invoke(t245196, NM(281), SITE(160507), t245197, uint32_t(4)); }); });
(void)({ const Value t245198 = p_94759; ({ const Value t245199[] = {x_94761, Value((r_94762 - flat9_94763)), Value(function(w18005, "", 1, {x_94761, Value(r_94762), t_94760}, 2))}; invoke(t245198, NM(404), SITE(160508), t245199, uint32_t(3)); }); });
return undefined;
}
// before 154681
Value w18008(const Call& c) { (void)c;     Value q2_94768 = c[0]; 
return made(SHAPE(2493), {Value(10.2), Value(9.0), listed({TX(3796), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4111), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4116), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(6221), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w18009, "live", 2, {q2_94768}, 2))});
}
// photo 155174
Value w18091(const Call& c) { (void)c;     Value q2_94976 = c[0]; 
return made(SHAPE(2525), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(15842)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(15842)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(15842)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(15842)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(15842)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(15842)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(15842)})}), listed({listed({Value(1.1), TX(674), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(674), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4234), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4115), Value((-11.0)), Value(0.1)})}), Value(function(w18092, "back", 1, {}, 2)), Value(function(w18094, "live", 2, {}, 2))});
}
// eleven 155197
Value f18097(Value p2_94995, double W6_94983, double H5_94984) { Globals& G = *now_; 
return ({ const Value t245928[] = {p2_94995, Value(W6_94983), Value(H5_94984), Value(11.0), Value(function(w18098, "", 1, {Value(H5_94984)}, 2))}; call(G.page3_4917, undefined, t245928, uint32_t(5)); });
}
Value w18097(const Call& c) { (void)c; const double W6_94983 = num(c.fn->held_()[0]); const double H5_94984 = num(c.fn->held_()[1]); return Value(f18097(c[0], W6_94983, H5_94984)); }
// function 155199
Value w18099(const Call& c) { Globals& G = *now_; (void)c;     Value p4_94997 = c[0]; 
(void)({ const Value t245958 = p4_94997; ({ const Value t245959[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(15862), G.INK21_4886, Value(0.0025)}; invoke(t245958, NM(586), SITE(160768), t245959, uint32_t(7)); }); });
for (Walk t245960(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t245960.next();) { Value y_94998 = t245960.now();
(void)({ const Value t245961 = p4_94997; ({ const Value t245962[] = {Value(0.0), Value((num(y_94998) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(15863), Value(0.002)}; invoke(t245961, NM(146), SITE(160769), t245962, uint32_t(7)); }); });
}
(void)({ const Value t245963 = p4_94997; ({ const Value t245964[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(15864), Value(0.006)}; invoke(t245963, NM(156), SITE(160770), t245964, uint32_t(3)); }); });
return undefined;
}
// at11 155231
Value f18102(double sx_95002, Value f3_95003, Value p_94979, double X_94981, double Y_94982) { 
return ({ const Value t245982 = p_94979; ({ const Value t245983[] = {Value(X_94981), Value(Y_94982), f3_95003, Value(0.0), Value(sx_95002), Value(1.0)}; invoke(t245982, NM(404), SITE(160778), t245983, uint32_t(6)); }); });
}
// event_ 155762
Value w18186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95164 = c[0]; 
Value s2_95165 = get(self, NM(81), SITE(161552)); Value e_95166 = get(s2_95165, NM(735), SITE(161553));
if ((!truthy(e_95166) || !truthy(({ const Value t246669[] = {get(e_95166, NM(107), SITE(161554))}; call(G.shows_4922, undefined, t246669, uint32_t(1)); })))) {
return TX(26);
}
Value mine4_95167 = ({ const Value t246670 = get(s2_95165, NM(1363), SITE(161555)); ({ const Value t246671[] = {Value(function(w18187, "", 1, {}, 2))}; invoke(t246670, NM(4), SITE(161556), t246671, uint32_t(1)); }); }); Value named_95168 = ({ const Value t246672 = mine4_95167; ({ const Value t246673[] = {Value(function(w18188, "", 1, {e_95166}, 2))}; invoke(t246672, NM(4), SITE(161557), t246673, uint32_t(1)); }); }); Value own8_95169 = ({ const Value t246686 = ({ const Value t246685 = ({ const Value t246684 = ({ const Value t246680 = ({ const Value t246676 = get(e_95166, NM(192), SITE(161558)); !truthy(t246676) ? t246676 : ({ const Value t246674 = mine4_95167; ({ const Value t246675[] = {Value(function(w18189, "", 1, {e_95166}, 2))}; invoke(t246674, NM(326), SITE(161559), t246675, uint32_t(1)); }); }); }); truthy(t246680) ? t246680 : ({ const Value t246679 = ({ const Value t246677 = listed({TX(2782), TX(14023)}); ({ const Value t246678[] = {get(e_95166, NM(107), SITE(161560))}; invoke(t246677, NM(241), SITE(161561), t246678, uint32_t(1)); }); }); !truthy(t246679) ? t246679 : element(named_95168, 0.0); }); }); truthy(t246684) ? t246684 : ({ const bool t246683 = equal(get(e_95166, NM(107), SITE(161562)), TX(13987)); !t246683 ? Value(t246683) : ({ const Value t246681 = mine4_95167; ({ const Value t246682[] = {Value(function(w18190, "", 1, {}, 2))}; invoke(t246681, NM(326), SITE(161563), t246682, uint32_t(1)); }); }); }); }); truthy(t246685) ? t246685 : get(f4560(s2_95165), NM(898), SITE(161564)); }); truthy(t246686) ? t246686 : element(mine4_95167, 0.0); });
Value way2_95171 = ({ const Value t246696 = get(e_95166, NM(1065), SITE(161565)); !truthy(t246696) ? t246696 : ({ const Value t246694 = ({ const Value t246687 = global(NM(2), SITE(161566)); ({ const Value t246688[] = {({ const Value t246693 = ({ Value t246690; t246690 = ({ const Value t246692 = ({ Value t246691 = G.KITS_161; element(t246691, get(e_95166, NM(1065), SITE(161567))); }); if (t246692.none()) goto L246689; get(t246692, NM(1784), SITE(161568)); }); L246689: t246690; }); truthy(t246693) ? t246693 : Value(object()); })}; invoke(t246687, NM(415), SITE(161569), t246688, uint32_t(1)); }); }); ({ const Value t246695[] = {Value(function(w18192, "", 1, {e_95166}, 2))}; invoke(t246694, NM(326), SITE(161570), t246695, uint32_t(1)); }); }); }); Value id_95172 = ({ const Value t246703 = ({ const Value t246702 = get(e_95166, NM(1), SITE(161571)); truthy(t246702) ? t246702 : ({ const bool t246701 = equal(way2_95171, TX(2622)); !t246701 ? Value(t246701) : ({ const Value t246699 = ({ const Value t246697 = global(NM(2), SITE(161572)); ({ const Value t246698[] = {G.RIVALS_4186}; invoke(t246697, NM(415), SITE(161573), t246698, uint32_t(1)); }); }); ({ const Value t246700[] = {Value(function(w18194, "", 1, {e_95166}, 2))}; invoke(t246699, NM(326), SITE(161574), t246700, uint32_t(1)); }); }); }); }); truthy(t246703) ? t246703 : null; }); Value r_95173 = element(G.RIVALS_4186, id_95172); Value job3_95174 = get(e_95166, NM(327), SITE(161575)); bool joke_95175 = (equal(get(e_95166, NM(107), SITE(161576)), TX(2819)) && !truthy(({ const Value t246704 = regex(TX(15928), ""); ({ const Value t246705[] = {get(e_95166, NM(60), SITE(161577))}; invoke(t246704, NM(186), SITE(161578), t246705, uint32_t(1)); }); })));
(void)({ const Value t246706 = get(self, NM(907), SITE(161579)); ({ const Value t246707[] = {made(SHAPE(2539), {({ const Value t246708 = listed({get(s2_95165, NM(72), SITE(161580)), get(s2_95165, NM(368), SITE(161581)), get(s2_95165, NM(1789), SITE(161582)), get(e_95166, NM(107), SITE(161583)), get(e_95166, NM(1065), SITE(161584)), id_95172}); invoke(t246708, NM(42), SITE(161585), nullptr, uint32_t(0)); }), get(e_95166, NM(107), SITE(161586)), way2_95171, id_95172, Value(Jmod(num(get(s2_95165, NM(72), SITE(161587))), 997.0)), get(s2_95165, NM(1789), SITE(161588)), Value(joke_95175), Value(!truthy(own8_95169)), (truthy(own8_95169) ? f18191(own8_95169) : made(SHAPE(2441), {Value(9.0), Value(0.0)})), (truthy(get(e_95166, NM(156), SITE(161594))) ? f18191(get(get(e_95166, NM(156), SITE(161589)), NM(898), SITE(161590))) : (truthy(r_95173) ? made(SHAPE(2540), {get(r_95173, NM(78), SITE(161591)), ({ const Value t246709[] = {get(r_95173, NM(78), SITE(161592)), ({ const Value t246710[] = {get(r_95173, NM(86), SITE(161593))}; call(G.idOf_1079, undefined, t246710, uint32_t(1)); }), null}; call(G.other_1080, undefined, t246709, uint32_t(3)); })}) : made(SHAPE(2441), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t246711 = regex(TX(2615), "i"); ({ const Value t246712[] = {get(e_95166, NM(1829), SITE(161595))}; invoke(t246711, NM(186), SITE(161596), t246712, uint32_t(1)); }); })) ? TX(2615) : TX(2596)), get(e_95166, NM(1818), SITE(161597)), ({ const Value t246714 = job3_95174; !truthy(t246714) ? t246714 : made(SHAPE(2541), {(equal(get(job3_95174, NM(107), SITE(161599)), TX(2311)) ? get(job3_95174, NM(78), SITE(161598)) : null), ({ const Value t246713[] = {get(job3_95174, NM(828), SITE(161600))}; call(G.___4932, undefined, t246713, uint32_t(1)); }), (equal(get(job3_95174, NM(107), SITE(161601)), TX(2311)) ? TX(15929) : TX(15930))}); }), ({ const Value t246715[] = {s2_95165}; call(G.homeOf_4525, undefined, t246715, uint32_t(1)); }), ({ Value t246717 = listed({TX(3772), TX(3772), TX(3773), TX(3773), TX(3773), TX(3774), TX(3774), TX(3774), TX(3770), TX(3770), TX(3770), TX(3772)}); element(t246717, Jmod((std::floor((({ double t246716 = (num(get(s2_95165, NM(1789), SITE(161602))) - 1.0); (t246716 / G.WEEKS_4126); }) * 12.0)) + 11.0), 12.0)); }), get(g_95164, NM(1829), SITE(161603))})}; invoke(t246706, NM(421), SITE(161604), t246707, uint32_t(1)); }); });
return TX(15931);
}
// function 155832
Value w18226(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95251 = c[0]; 
return ({ const Value t246965 = self; ({ const Value t246966[] = {c2_95251}; invoke(t246965, NM(1345), SITE(161860), t246966, uint32_t(1)); }); });
}
// function 155934
Value w18276(const Call& c) { (void)c;     Value l_95372 = c[0]; Value k_95373 = c[1]; 
return glue({TX(4401), add(k_95373, Value(1.0)), TX(4404), (equal(get(l_95372, NM(988), SITE(162168)), TX(3081)) ? TX(14212) : TX(16089)), (truthy(get(l_95372, NM(1921), SITE(162171))) ? glue({TX(16090), ({ const Value t247276 = get(l_95372, NM(1921), SITE(162169)); ({ const Value t247277[] = {Value(2.0)}; invoke(t247276, NM(145), SITE(162170), t247277, uint32_t(1)); }); })}) : TX(26)), (less(get(l_95372, NM(1438), SITE(162172)), Value(0.0), 0) ? TX(16091) : TX(26)), TX(4404), (looseEqual(get(l_95372, NM(1919), SITE(162175)), null) ? TX(3155) : ({ const Value t247278 = get(l_95372, NM(1919), SITE(162173)); ({ const Value t247279[] = {Value(3.0)}; invoke(t247278, NM(145), SITE(162174), t247279, uint32_t(1)); }); })), TX(4407)});
}
// simple 157323
Value w18510(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t248601 = 1.0; set(G.S36_4966, NM(395), Value(t248601), SITE(163454)); t248601; });
for (Walk t248602(listed({TX(4432), TX(2795), TX(4338), TX(16227), TX(4440)})); t248602.next();) { Value k_95651 = t248602.now();
(void)({ const Value t248603 = G.RESET_5120; const Value t248604 = element(t248603, k_95651); call(t248604, t248603, nullptr, uint32_t(0)); });
}
return undefined;
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)f70, "shadows.js:44 carLies"},
{(const void*)f77, "leafwork.js:18 h4"},
{(const void*)f353, "road.js:164 find"}, {(const void*)w353, "road.js:164 find"},
{(const void*)w374, "road.js:192 function"},
{(const void*)w559, "figure.js:198 guitar"},
{(const void*)w575, "figure.js:200 harp"},
{(const void*)f592, "fauna.js:150 leg3"}, {(const void*)w592, "fauna.js:150 leg3"},
{(const void*)w682, "roadyard.js:18 function"},
{(const void*)w721, "stationroom.js:99 function"},
{(const void*)w737, "roadstop.js:34 function"},
{(const void*)f803, "restplace.js:56 tree"},
{(const void*)g831, "stationlocal.js:55 function"}, {(const void*)w831, "stationlocal.js:55 function"},
{(const void*)w912, "stationlocal.js:109 function"},
{(const void*)w979, "stationlocal.js:141 n"},
{(const void*)w991, "stationlocal.js:149 function"},
{(const void*)g1068, "stationwild.js:31 function"}, {(const void*)w1068, "stationwild.js:31 function"},
{(const void*)w1166, "stationwild.js:65 function"},
{(const void*)g1201, "stationrest.js:58 function"}, {(const void*)w1201, "stationrest.js:58 function"},
{(const void*)g1214, "stationrest.js:63 function"}, {(const void*)w1214, "stationrest.js:63 function"},
{(const void*)w1234, "stationrest.js:71 function"},
{(const void*)g1312, "stationplays.js:62 walkies"}, {(const void*)w1312, "stationplays.js:62 walkies"},
{(const void*)f1429, "africabeasts.js:99 tail3"},
{(const void*)f1500, "carart.js:1191 curve6"},
{(const void*)f1683, "roadpaint.js:36 lane3"},
{(const void*)f1711, "roadpaint.js:64 some2"},
{(const void*)w1738, "roadpaint.js:81 function"},
{(const void*)w1953, "roadview.js:405 function"},
{(const void*)w2102, "roadview.js:159 function"},
{(const void*)f2136, "roadview.js:188 orb"},
{(const void*)w2196, "roadview.js:700 function"},
{(const void*)f2260, "nevadaview.js:75 outline2"},
{(const void*)w2277, "nevadaview.js:117 function"},
{(const void*)w2286, "nevadaview.js:128 function"},
{(const void*)w2445, "africahouses.js:15 rondavel"},
{(const void*)f2477, "africaview.js:87 dark4"},
{(const void*)w2520, "stalls.js:37 sunshade"},
{(const void*)f2561, "asiaview.js:96 r"},
{(const void*)f2581, "asiaview.js:127 path4"},
{(const void*)f2593, "asiaview.js:142 r"},
{(const void*)w2824, "floridaplaces.js:107 function"},
{(const void*)w2846, "grains.js:7 fly2"},
{(const void*)f2850, "moonlock.js:32 airLevel"},
{(const void*)f3013, "mooncity.js:175 r"},
{(const void*)f3031, "mooncity.js:188 farWall"},
{(const void*)f3140, "moonlockview.js:105 edgeOf2"},
{(const void*)f3182, "dreamview.js:37 el2"},
{(const void*)w3303, "japantokyo.js:125 function"},
{(const void*)f3400, "japantowns.js:32 r"},
{(const void*)w3475, "japanroad.js:25 function"},
{(const void*)w3617, "form3.js:135 ring5"},
{(const void*)w3644, "form3.js:114 function"},
{(const void*)f3842, "skin.js:24 l"},
{(const void*)w3862, "solid.js:8 tone"},
{(const void*)w3931, "solid.js:62 function"},
{(const void*)w3939, "solid.js:64 f3"},
{(const void*)w4043, "traffic.js:52 function"},
{(const void*)f4099, "moonview.js:27 moonFolk"},
{(const void*)w4114, "gl.js:234 function"},
{(const void*)w4181, "crash.js:132 function"},
{(const void*)w4502, "career.js:681 function"},
{(const void*)w4592, "career.js:855 function"},
{(const void*)w4831, "shopdrive.js:37 function"},
{(const void*)w4845, "shopdrive.js:47 function"},
{(const void*)w4852, "shopdrive.js:48 function"},
{(const void*)w4861, "shophome.js:48 function"},
{(const void*)w4898, "shophome.js:64 function"},
{(const void*)f5081, "shopshed.js:276 roll4"},
{(const void*)w5096, "shopshed.js:287 function"},
{(const void*)w5146, "shopacts.js:29 at"},
{(const void*)w5151, "shopacts.js:39 function"},
{(const void*)w5235, "shopacts.js:176 at"},
{(const void*)f5241, "shoplife.js:71 visit2"},
{(const void*)w5268, "shopdeal.js:66 view"},
{(const void*)f5341, "shopbig.js:66 filmOf3"},
{(const void*)w5480, "report.js:37 function"},
{(const void*)w5544, "motion.js:40 reset"},
{(const void*)w5577, "units.js:23 s"},
{(const void*)w5618, "draw.js:110 function"},
{(const void*)f5654, "draw.js:177 pos"},
{(const void*)f5695, "dials2.js:8 kmOf"},
{(const void*)w5710, "dials2.js:35 back"},
{(const void*)w5721, "dials2.js:61 back"},
{(const void*)f5808, "dials2.js:301 tape2"},
{(const void*)w5951, "dials.js:165 back"},
{(const void*)w5999, "dials.js:291 live"},
{(const void*)w6113, "dials.js:469 health"},
{(const void*)w6317, "germanydom.js:20 function"},
{(const void*)w6363, "alpsview.js:7 sun"},
{(const void*)w6532, "germanysights.js:118 houseboats"},
{(const void*)w6627, "germanyland.js:151 r"},
{(const void*)w6766, "edgelight.js:3 hole"},
{(const void*)w6783, "roadcars.js:19 function"},
{(const void*)w6881, "roadfast.js:77 function"},
{(const void*)w7064, "figure.js:27 sneeze"},
{(const void*)w7093, "figure.js:57 guitar"},
{(const void*)w7114, "figure.js:78 tug"},
{(const void*)w7141, "figure.js:105 downdog"},
{(const void*)w7285, "roadyard.js:31 tight"},
{(const void*)w7288, "roadyard.js:49 need"},
{(const void*)g7330, "stationroom.js:45 begin"}, {(const void*)w7330, "stationroom.js:45 begin"},
{(const void*)g7417, "stationlocal.js:5 function"}, {(const void*)w7417, "stationlocal.js:5 function"},
{(const void*)g7432, "stationlocal.js:23 function"}, {(const void*)w7432, "stationlocal.js:23 function"},
{(const void*)w7536, "stationplays.js:106 function"},
{(const void*)g7569, "stationplays.js:124 function"}, {(const void*)w7569, "stationplays.js:124 function"},
{(const void*)w7604, "stationlife.js:72 view"},
{(const void*)w7610, "stationlife.js:75 who"},
{(const void*)w7611, "stationlife.js:76 q2"},
{(const void*)g7627, "stationlife.js:104 car"}, {(const void*)w7627, "stationlife.js:104 car"},
{(const void*)w7628, "stationlife.js:104 function"},
{(const void*)w7743, "stationlife.js:235 function"},
{(const void*)w7774, "stationlife.js:255 parasol"},
{(const void*)w7854, "roadherd.js:21 begin"},
{(const void*)w7926, "carvents.js:37 function"},
{(const void*)w7984, "groundwork.js:6 bears"},
{(const void*)w7997, "roaddust.js:42 function"},
{(const void*)w7999, "roadage.js:40 pick3"},
{(const void*)w8154, "cloudpaint.js:163 function"},
{(const void*)w8262, "wild.js:56 chair"},
{(const void*)w8296, "wild.js:103 r"},
{(const void*)w8308, "wild.js:135 function"},
{(const void*)f8324, "wild.js:152 shape11"},
{(const void*)w8362, "weatherview.js:91 function"},
{(const void*)w8391, "light.js:10 hex2"},
{(const void*)w8407, "light.js:47 function"},
{(const void*)w8475, "roadview.js:106 spiky"},
{(const void*)w8532, "alpssights.js:44 function"},
{(const void*)w8682, "alpsregions.js:7 function"},
{(const void*)w8785, "tow.js:17 function"},
{(const void*)w8786, "nevadaview.js:6 P23"},
{(const void*)w8787, "nevadaview.js:8 near5"},
{(const void*)w8808, "nevadaview.js:30 saguaro"},
{(const void*)w8820, "nevadaview.js:39 ocotillo"},
{(const void*)w8908, "nevadaview.js:274 function"},
{(const void*)w8938, "nevadaview.js:339 shop"},
{(const void*)w9030, "nevadaregions.js:8 function"},
{(const void*)w9072, "nevadasights.js:5 wintry"},
{(const void*)w9256, "nevadalittles.js:53 yoga"},
{(const void*)w9352, "nevadalittles.js:169 cattleherd"},
{(const void*)w9524, "africahouses.js:56 people"},
{(const void*)w9565, "africalittles.js:44 jackal"},
{(const void*)w9598, "africalittles.js:68 function"},
{(const void*)w9800, "africamarket.js:33 function"},
{(const void*)w9847, "asiaview.js:20 neonText2"},
{(const void*)w9882, "asiaview.js:68 heads"},
{(const void*)w9933, "asiaview.js:288 skyscrapers"},
{(const void*)w9984, "asiaview.js:367 lantern"},
{(const void*)w10044, "asiaplaces.js:174 jeeps"},
{(const void*)w10149, "africaplaces.js:130 painttowers"},
{(const void*)w10153, "africaplaces.js:132 bowl"},
{(const void*)f10207, "africaplaces.js:194 f3"},
{(const void*)w10272, "africa.js:65 species"},
{(const void*)w10296, "africa.js:152 dry"},
{(const void*)w10347, "asiabazaar.js:40 function"},
{(const void*)w10375, "asiabazaar.js:80 regions7"},
{(const void*)w10413, "asia.js:86 species"},
{(const void*)w10429, "floridaview.js:12 small5"},
{(const void*)w10509, "floridaview.js:182 function"},
{(const void*)w10589, "floridaview.js:274 gatorfloat"},
{(const void*)w10607, "floridaview.js:294 pondfountain"},
{(const void*)w10700, "floridaplaces.js:194 function"},
{(const void*)f10709, "floridaplaces.js:206 w"},
{(const void*)w10964, "moonstamp.js:54 slab"},
{(const void*)w10977, "moonstamp.js:64 stack"},
{(const void*)w11000, "moontown.js:13 dim"},
{(const void*)w11124, "mooncity.js:87 PLANTER"},
{(const void*)w11152, "mooncity.js:239 function"},
{(const void*)w11174, "moonlockview.js:9 lit3"},
{(const void*)w11344, "dreamview.js:152 robot"},
{(const void*)w11435, "japankit.js:96 function"},
{(const void*)w11463, "japankit.js:187 way"},
{(const void*)w11470, "japantokyo.js:18 function"},
{(const void*)w11496, "japantokyo.js:153 rail"},
{(const void*)w11692, "japanlittles.js:85 vendrow"},
{(const void*)w11850, "stamps.js:11 function"},
{(const void*)w11860, "stamps.js:24 function"},
{(const void*)w11903, "rails.js:19 function"},
{(const void*)w11942, "mend.js:8 coat2"},
{(const void*)f11951, "stop.js:11 a2"}, {(const void*)w11951, "stop.js:11 a2"},
{(const void*)w11970, "close.js:14 grass"},
{(const void*)w12018, "moon.js:36 roof"},
{(const void*)f12112, "moon.js:115 half5"},
{(const void*)w12247, "moon.js:209 function"},
{(const void*)w12279, "form3.js:11 green3"},
{(const void*)w12298, "form3.js:94 function"},
{(const void*)w12418, "scene.js:74 function"},
{(const void*)w12622, "pen.js:24 grad"},
{(const void*)w12797, "traffic.js:288 first"},
{(const void*)w12805, "traffic.js:293 lid"},
{(const void*)w12943, "traffic.js:543 bars2"},
{(const void*)w12974, "traffic.js:609 lid"},
{(const void*)w12999, "traffic.js:642 first"},
{(const void*)w13018, "traffic.js:661 first"},
{(const void*)w13047, "eight.js:13 function"},
{(const void*)w13118, "young.js:5 function"},
{(const void*)w13129, "young.js:12 function"},
{(const void*)w13191, "young.js:422 dash"},
{(const void*)w13227, "young.js:719 dash"},
{(const void*)w13314, "icons.js:13 on2"},
{(const void*)w13389, "cars3.js:27 horn"},
{(const void*)f13403, "cars3.js:134 H5"},
{(const void*)w13451, "cars2.js:138 draw"},
{(const void*)w13548, "hoods.js:67 draw"},
{(const void*)w13569, "hoods.js:93 draw"},
{(const void*)w13628, "mirror.js:23 clear"},
{(const void*)w13722, "folk.js:30 function"},
{(const void*)w13781, "fall.js:36 function"},
{(const void*)w13804, "view.js:28 draw"},
{(const void*)w13905, "clocks.js:154 on"},
{(const void*)w13922, "clocks.js:215 chief"},
{(const void*)w13933, "clocks.js:228 mark"},
{(const void*)w14073, "icons.js:4 far5"},
{(const void*)w14091, "cars3.js:32 door"},
{(const void*)w14226, "shopthings.js:1 plate"},
{(const void*)w14257, "shopthings.js:31 arc"},
{(const void*)w14266, "shopthings.js:39 fade"},
{(const void*)w14342, "shopthings.js:139 lamp6"},
{(const void*)w14371, "shopwrecks.js:73 still"},
{(const void*)w14414, "scene.js:87 function"},
{(const void*)w14422, "scene.js:128 wave"},
{(const void*)w14604, "crash.js:63 over_"},
{(const void*)w14625, "crash.js:122 rider"},
{(const void*)w14649, "ride.js:42 clocks"},
{(const void*)w14699, "order.js:4 function"},
{(const void*)w14739, "garage.js:28 function"},
{(const void*)w14769, "garage.js:68 function"},
{(const void*)w14805, "crowd.js:67 function"},
{(const void*)w14838, "crowd.js:214 function"},
{(const void*)w14994, "surroundlife.js:104 function"},
{(const void*)w15036, "surroundlife.js:149 function"},
{(const void*)w15184, "surround.js:94 function"},
{(const void*)w15187, "surround.js:97 function"},
{(const void*)w15327, "surround.js:253 ring5"},
{(const void*)w15356, "station.js:37 function"},
{(const void*)w15448, "station.js:213 function"},
{(const void*)w15520, "announcer.js:55 function"},
{(const void*)w15551, "stage.js:4 clamp22"},
{(const void*)w15560, "stage.js:28 step"},
{(const void*)w15654, "roaddock.js:16 wish"},
{(const void*)f15757, "tour.js:171 peak3"}, {(const void*)w15757, "tour.js:171 peak3"},
{(const void*)w15788, "pad.js:25 axis"},
{(const void*)w15879, "career.js:201 coatOf"},
{(const void*)w15958, "career.js:426 function"},
{(const void*)w15969, "career.js:447 text"},
{(const void*)w16014, "career.js:460 title"},
{(const void*)w16026, "career.js:463 ok"},
{(const void*)w16101, "career.js:556 function"},
{(const void*)w16190, "career.js:872 week"},
{(const void*)w16198, "career.js:876 function"},
{(const void*)w16298, "career.js:946 function"},
{(const void*)w16310, "career.js:950 function"},
{(const void*)w16374, "careerrun.js:102 function"},
{(const void*)w16376, "careerrun.js:102 function"},
{(const void*)w16458, "shopcar.js:40 function"},
{(const void*)w16504, "shopway.js:23 go"},
{(const void*)w16529, "shopollie.js:1 idle"},
{(const void*)w16741, "shopdrive.js:1 PLACES"},
{(const void*)w16784, "shopdrive.js:66 function"},
{(const void*)w16794, "shophome.js:5 rng5"},
{(const void*)w16827, "shophome.js:39 function"},
{(const void*)w16860, "shophome.js:96 function"},
{(const void*)w16935, "shopshed.js:5 function"},
{(const void*)w16976, "shopshed.js:69 function"},
{(const void*)w17022, "shopshed.js:114 fell"},
{(const void*)w17054, "shopshed.js:213 baked"},
{(const void*)w17080, "shopacts.js:169 function"},
{(const void*)w17168, "shoplife.js:37 at"},
{(const void*)w17208, "shoplife.js:52 function"},
{(const void*)w17255, "shopvoice.js:70 hush"},
{(const void*)w17262, "shopsound.js:18 function"},
{(const void*)w17265, "shopsound.js:20 function"},
{(const void*)w17301, "shopsound.js:66 function"},
{(const void*)w17334, "shop.js:48 function"},
{(const void*)w17335, "shop.js:50 line"},
{(const void*)w17594, "firstplaces.js:36 lamps"},
{(const void*)w17633, "firstplaces.js:117 posts"},
{(const void*)w17646, "firstplaces.js:124 function"},
{(const void*)w17664, "firstplaces.js:161 over"},
{(const void*)w17682, "firstevening.js:32 function"},
{(const void*)w17701, "firstevening.js:72 settle"},
{(const void*)w17737, "firstevening.js:149 function"},
{(const void*)w17962, "weekcard.js:98 function"},
{(const void*)w18004, "weekcard.js:124 live"},
{(const void*)w18008, "weekcard.js:125 before"},
{(const void*)w18091, "weekcard.js:181 photo"},
{(const void*)f18097, "weekcard.js:184 eleven"}, {(const void*)w18097, "weekcard.js:184 eleven"},
{(const void*)w18099, "weekcard.js:184 function"},
{(const void*)f18102, "weekcard.js:186 at11"},
{(const void*)w18186, "careerview.js:137 event_"},
{(const void*)w18226, "careerview.js:175 function"},
{(const void*)w18276, "careerview.js:231 function"},
{(const void*)w18510, "main.js:333 simple"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
