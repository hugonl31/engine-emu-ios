#include "game.hpp"
// num 403
Value f4(Value x_7411, Value text2_7412, Value right_7413, Value y_7414, Value font_7415, Value color_7416, Value align_7417) { if (missing(align_7417)) align_7417 = TX(9); 
(void)({ const Value t43 = font_7415; set(x_7411, NM(24), t43, SITE(40)); t43; });
(void)({ const Value t44 = color_7416; set(x_7411, NM(25), t44, SITE(41)); t44; });
Value w_7418 = get(({ const Value t45 = x_7411; ({ const Value t46[] = {TX(10)}; invoke(t45, NM(26), SITE(42), t46, uint32_t(1)); }); }), NM(27), SITE(43));
(void)(text2_7412 = Value(toStr(text2_7412)));

Value total2_7420 = Value(0.0);
for (Walk t47(text2_7412); t47.next();) { Value c2_7423 = t47.now();
(void)(total2_7420 = ({ Value t48 = total2_7420; add(t48, f5(c2_7423, w_7418, x_7411)); }));
}
Value p_7421 = (equal(align_7417, TX(9)) ? Value((num(right_7413) - num(total2_7420))) : (equal(align_7417, TX(11)) ? Value((num(right_7413) - (num(total2_7420) / 2.0))) : right_7413));
(void)({ const Value t49 = TX(11); set(x_7411, NM(28), t49, SITE(44)); t49; });
for (Walk t50(text2_7412); t50.next();) { Value c2_7424 = t50.now();
{
Value k_7425 = f5(c2_7424, w_7418, x_7411);
(void)({ const Value t51 = x_7411; ({ const Value t52[] = {c2_7424, ({ Value t53 = p_7421; add(t53, Value((num(k_7425) / 2.0))); }), y_7414}; invoke(t51, NM(29), SITE(45), t52, uint32_t(3)); }); });
(void)(p_7421 = add(p_7421, k_7425));
}
}
(void)({ const Value t54 = TX(12); set(x_7411, NM(28), t54, SITE(46)); t54; });
return total2_7420;
}
// lampsFor 9155
double f24(Value w_7555, Value s2_7556) { Globals& G = *now_; 
Value n3_7557 = null;
for (Walk t233(({ const Value t234 = w_7555; ({ const Value t235[] = {Value((num(s2_7556) - 40.0)), add(s2_7556, Value(420.0)), TX(47)}; invoke(t234, NM(74), SITE(153), t235, uint32_t(3)); }); })); t233.next();) { Value t_7559 = t233.now();
if ((!truthy(n3_7557) || ({ Value t236 = get(n3_7557, NM(75), SITE(154)); less(t236, Value((num(s2_7556) - 15.0)), 0); }))) {
(void)(n3_7557 = t_7559);
}
}
Value c2_7558 = (truthy(({ const Value t239 = ({ const Value t237 = n3_7557; !truthy(t237) ? t237 : Value(!truthy(get(n3_7557, NM(76), SITE(155)))); }); !truthy(t239) ? t239 : Value(!truthy(({ const Value t238[] = {n3_7557}; call(G.warm_291, undefined, t238, uint32_t(1)); }))); })) ? G.COOL_289 : G.WARM2_288);
{ double i_7560 = 0.0;
for (; (i_7560 < 3.0); (i_7560 = (i_7560 + 1.0))) {
(void)({ Value t242 = G.LAMPS_290; double t243 = i_7560; ({ const Value t241 = element(c2_7558, i_7560); put(t242, Value(t243), t241); t241; }); });
} }
return (equal(c2_7558, G.COOL_289) ? 1.0 : 0.0);
}
// put7 9369
Value f29(Value every2_7591, double from3_7592, Value sides3_7593, Value what_7594, double a2_7585, Value t_7584, double len2_7589, double b_7586, Value l_7588) { 
if (!truthy(every2_7591)) {
return undefined;
}
{ double n3_7595 = Jmax(0.0, std::floor((((a2_7585 - num(get(t_7584, NM(77), SITE(237)))) - from3_7592) / num(every2_7591))));
for (; ((from3_7592 + (n3_7595 * num(every2_7591))) < (len2_7589 - 14.0)); (n3_7595 = (n3_7595 + 1.0))) {
{
Value X_7596 = ({ Value t338 = add(get(t_7584, NM(77), SITE(238)), Value(from3_7592)); add(t338, Value((n3_7595 * num(every2_7591)))); });
if (less(X_7596, Value(b_7586), 3)) {
break;
}
if ((less(X_7596, Value(a2_7585), 0) || less(X_7596, add(get(t_7584, NM(77), SITE(239)), Value(14.0)), 0))) {
continue;
}
for (Walk t339(sides3_7593); t339.next();) { Value side7_7597 = t339.now();
if (!truthy(({ const Value t340 = l_7588; ({ const Value t341[] = {Value(function(w30, "", 1, {side7_7597, X_7596}, 2))}; invoke(t340, NM(55), SITE(240), t341, uint32_t(1)); }); }))) {
(void)({ const Value t342 = l_7588; ({ const Value t343[] = {made(SHAPE(2), {X_7596, side7_7597, what_7594})}; invoke(t342, NM(2), SITE(241), t343, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 9552
Value w45(const Call& c) { (void)c;     Value q2_7712 = c[0]; 
return Value((equal(get(q2_7712, NM(56), SITE(395)), TX(40)) || equal(get(q2_7712, NM(56), SITE(396)), TX(41))));
}
// there2 10200
Value f91(Value x_8019, Value y_8020, Box* y02_8009, Value leafy_8005) { 
return ({ const bool t997 = less(y_8020, y02_8009->v, 1); !t997 ? Value(t997) : ({ const Value t995 = leafy_8005; ({ const Value t996[] = {Value(function(w92, "", 1, {x_8019, y_8020}, 2))}; invoke(t995, NM(55), SITE(730), t996, uint32_t(1)); }); }); });
}
// function 10311
Value w101(const Call& c) { (void)c;     Value p_8128 = c[0]; Value i_8129 = c[1]; 
return listed({element(p_8128, 0.0), add(element(p_8128, 1.0), Value(0.004))});
}
// h4 17973
Value f304(double n3_9827, Value sd_9812, Box* g_9816) { Globals& G = *now_; 
return ({ const Value t4447[] = {sd_9812, Value((1740.0 + n3_9827)), g_9816->v}; call(G.hash_228, undefined, t4447, uint32_t(3)); });
}
// run9 19890
double f316(Value h4_10000, Value V4_9996, Value R4_9922) { 
return Jmax(900.0, ({ double t4958 = (1.5 * std::fabs((num(h4_10000) - num(V4_9996)))); (t4958 / ((num(get(R4_9922, NM(303), SITE(3154))) / 100.0) * 0.7)); }));
}
// lower2 21039
Value f485(double e_10766, Value far7_10767, Value R4_10746, Value leg3_10752, Value sk_10750, Value foot8_10753, double turn5_10749, Value c2_10740, bool big3_10754, Value ink_10743, double w_10744) { Globals& G = *now_; 
Value f3_10768 = f484(e_10766, R4_10746, turn5_10749); const Value t6181 = listOf(({ const Value t6180[] = {get(R4_10746, NM(575), SITE(4054)), listed({Value((num(element(f3_10768, 0.0)) - 0.03)), add(element(f3_10768, 1.0), Value(0.07))}), Value(0.44), Value(0.44), Value(1.0)}; call(G.limb_839, undefined, t6180, uint32_t(5)); })); Value a2_10769 = element(t6181, 0.0); Value k_10770 = element(t6181, 1.0); Value b_10771 = element(t6181, 2.0);
(void)f483(listed({a2_10769, k_10770}), 0.13, leg3_10752, c2_10740, big3_10754, ink_10743, w_10744);
(void)({ Value t6182 = listed({k_10770, b_10771}); f483(t6182, 0.1, (truthy(get(R4_10746, NM(291), SITE(4055))) ? sk_10750 : leg3_10752), c2_10740, big3_10754, ink_10743, w_10744); });
(void)f483(listed({listed({Value((num(element(b_10771, 0.0)) - 0.03)), Value((num(element(b_10771, 1.0)) - 0.03))}), listed({add(element(b_10771, 0.0), Value(0.14)), Value((num(element(b_10771, 1.0)) - 0.04))})}), 0.07, foot8_10753, c2_10740, big3_10754, ink_10743, w_10744);
(void)({ far7_10767; undefined; });
return undefined;
}
// r 21612
double f507(double q2_10945, double t_10943) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_10943 + q2_10945) * G.TAU13_843))), 2.0);
}
// balloon 26995
Value w629(const Call& c) { Globals& G = *now_; (void)c;   const Value time_11549 = c.fn->held_()[0]; const Value x_11550 = c.fn->held_()[1]; const Value y_11551 = c.fn->held_()[2]; const Value c2_11539 = c.fn->held_()[3]; const Value it_11552 = c.fn->held_()[4]; const Value tint4_11542 = c.fn->held_()[5]; const Value line8_11543 = c.fn->held_()[6]; const Value w_11540 = c.fn->held_()[7];   
double b_11595 = (0.08 * num(({ const Value t8413[] = {Value((num(time_11549) * 1.6))}; call(G.sin2_1004, undefined, t8413, uint32_t(1)); })));
(void)f580(listed({listed({x_11550, y_11551}), listed({add(add(x_11550, Value(0.05)), Value(b_11595)), add(y_11551, Value(0.8))})}), 0.008, undefined, line8_11543, c2_11539, w_11540);
(void)({ const Value t8414 = c2_11539; invoke(t8414, NM(174), SITE(5734), nullptr, uint32_t(0)); });
(void)({ const Value t8415 = c2_11539; ({ const Value t8416[] = {add(add(x_11550, Value(0.06)), Value((b_11595 * 1.3))), add(y_11551, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU15_1003)}; invoke(t8415, NM(175), SITE(5735), t8416, uint32_t(7)); }); });
(void)({ const Value t8417 = it_11552; set(c2_11539, NM(25), t8417, SITE(5736)); t8417; });
(void)({ const Value t8418 = c2_11539; invoke(t8418, NM(176), SITE(5737), nullptr, uint32_t(0)); });
(void)({ Value t8420 = listed({listed({add(x_11550, Value(b_11595)), add(y_11551, Value(1.12))}), listed({add(add(x_11550, Value(0.02)), Value(b_11595)), add(y_11551, Value(1.16))})}); f580(t8420, 0.02, ({ const Value t8419[] = {TX(428)}; call(tint4_11542, undefined, t8419, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
return undefined;
}
// spraygun 27097
Value w654(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value area5_11545 = c.fn->held_()[3]; const Value it_11552 = c.fn->held_()[4]; const Value line8_11543 = c.fn->held_()[5]; const Value c2_11539 = c.fn->held_()[6]; const Value w_11540 = c.fn->held_()[7];   
(void)({ Value t8542 = listed({listed({Value((num(x_11550) - 0.02)), Value((num(y_11551) - 0.09))}), listed({add(x_11550, Value(0.015)), add(y_11551, Value(0.015))})}); f580(t8542, 0.034, ({ const Value t8541[] = {TX(439)}; call(tint4_11542, undefined, t8541, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ double t8544 = (num(x_11550) - 0.035); Value t8545 = add(y_11551, Value(0.005)); f579(Value(t8544), t8545, 0.125, 0.034, ({ const Value t8543[] = {TX(437)}; call(tint4_11542, undefined, t8543, uint32_t(1)); }), undefined, area5_11545); });
(void)({ Value t8547 = listed({listed({add(x_11550, Value(0.09)), add(y_11551, Value(0.022))}), listed({add(x_11550, Value(0.115)), add(y_11551, Value(0.022))})}); f580(t8547, 0.046, ({ const Value t8546[] = {TX(460)}; call(tint4_11542, undefined, t8546, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ Value t8549 = listed({listed({add(x_11550, Value(0.045)), add(y_11551, Value(0.035))}), listed({add(x_11550, Value(0.045)), add(y_11551, Value(0.06))})}); f580(t8549, 0.022, ({ const Value t8548[] = {TX(439)}; call(tint4_11542, undefined, t8548, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ const Value t8550[] = {listed({listed({add(x_11550, Value(0.02)), add(y_11551, Value(0.058))}), listed({add(x_11550, Value(0.07)), add(y_11551, Value(0.058))}), listed({add(x_11550, Value(0.095)), add(y_11551, Value(0.1))}), listed({add(x_11550, Value(0.095)), add(y_11551, Value(0.17))}), listed({Value((num(x_11550) - 0.005)), add(y_11551, Value(0.17))}), listed({Value((num(x_11550) - 0.005)), add(y_11551, Value(0.1))})}), it_11552}; call(area5_11545, undefined, t8550, uint32_t(2)); });
(void)({ double t8552 = (num(x_11550) - 0.01); Value t8553 = add(y_11551, Value(0.165)); f579(Value(t8552), t8553, 0.11, 0.016, ({ const Value t8551[] = {TX(79)}; call(tint4_11542, undefined, t8551, uint32_t(1)); }), Value(false), area5_11545); });
return undefined;
}
// R4 27459
Value w678(const Call& c) { (void)c;   const Value px0_11682 = c.fn->held_()[0]; const Value py0_11683 = c.fn->held_()[1]; const Value ct_11684 = c.fn->held_()[2]; const Value st4_11685 = c.fn->held_()[3]; const double drop3_11678 = num(c.fn->held_()[4]); const double bob_11676 = num(c.fn->held_()[5]);  Value X_11725 = c[0]; Value Y_11726 = c[1]; 
double u_11727 = (num(X_11725) - num(px0_11682)); double v_11728 = (num(Y_11726) - num(py0_11683));
return listed({Value(({ Value t9039 = add(px0_11682, Value((u_11727 * num(ct_11684)))); (num(t9039) - (v_11728 * num(st4_11685))); })), Value(((num(({ Value t9040 = add(py0_11683, Value((u_11727 * num(st4_11685)))); add(t9040, Value((v_11728 * num(ct_11684)))); })) - drop3_11678) + bob_11676))});
}
// function 28188
Value w713(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_11637 = c.fn->held_()[0]; const bool near13_11647 = truthy(c.fn->held_()[1]); const double px3_11641 = num(c.fn->held_()[2]); const bool blink2_11664 = truthy(c.fn->held_()[3]); Box* c2_11631 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink_11658 = c.fn->held_()[5]; const Value hcol_11657 = c.fn->held_()[6]; const Value pat_11655 = c.fn->held_()[7]; const Value face5_11705 = c.fn->held_()[8]; const bool fine_11646 = truthy(c.fn->held_()[9]); const Value al_11669 = c.fn->held_()[10]; const Value line8_11650 = c.fn->held_()[11]; const double lw_11649 = num(c.fn->held_()[12]); const double hs_11696 = num(c.fn->held_()[13]); const Value id_11643 = c.fn->held_()[14]; const Value o_11636 = c.fn->held_()[15]; const Value pale2_11659 = c.fn->held_()[16]; const Value other2_11656 = c.fn->held_()[17]; const Value base10_11654 = c.fn->held_()[18]; const Value chew_11665 = c.fn->held_()[19]; const bool young2_11642 = truthy(c.fn->held_()[20]); const Value suit2_11651 = c.fn->held_()[21]; const Value T5_11644 = c.fn->held_()[22]; const Value itch_11663 = c.fn->held_()[23]; const Value eat_11670 = c.fn->held_()[24]; const Value name_11632 = c.fn->held_()[25]; const Value given3_11653 = c.fn->held_()[26]; const double m3_11640 = num(c.fn->held_()[27]); const bool close3_11648 = truthy(c.fn->held_()[28]); const double flick22_11667 = num(c.fn->held_()[29]); const double flick3_11666 = num(c.fn->held_()[30]); const Value ha_11699 = c.fn->held_()[31]; const bool step4_11645 = truthy(c.fn->held_()[32]); const double ph_11671 = num(c.fn->held_()[33]);   
Value iris_11944 = (truthy(get(q2_11637, NM(831), SITE(6440))) ? TX(546) : (truthy(({ const Value t9750 = ({ const Value t9748 = ({ const Value t9747 = get(q2_11637, NM(815), SITE(6435)); !truthy(t9747) ? t9747 : Value(!truthy(get(q2_11637, NM(830), SITE(6436)))); }); !truthy(t9748) ? t9748 : Value(!truthy(get(q2_11637, NM(816), SITE(6437)))); }); truthy(t9750) ? t9750 : ({ const Value t9749 = get(q2_11637, NM(159), SITE(6438)); !truthy(t9749) ? t9749 : Value(!truthy(get(q2_11637, NM(816), SITE(6439)))); }); })) ? TX(547) : TX(548))); Value eyeAt_11945 = Value(function(w714, "eyeAt", 3, {Value(near13_11647), Value(px3_11641), Value(blink2_11664), Value(reinterpret_cast<uint64_t>(c2_11631), 0), ink_11658, hcol_11657, iris_11944, q2_11637}, 2)); bool wmark_11946 = (((((equal(pat_11655, TX(492)) || equal(pat_11655, TX(549))) || equal(pat_11655, TX(499))) || equal(pat_11655, TX(550))) || equal(pat_11655, TX(551))) || equal(pat_11655, TX(485))); Value white2_11947 = (wmark_11946 ? (less(element(({ const Value t9751[] = {hcol_11657}; call(G.rgb3_1038, undefined, t9751, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(552)) : Value(0.0));
if (truthy(face5_11705)) {
{
const Value t9752 = listOf(get(q2_11637, NM(674), SITE(6441))); Value a2_11951 = element(t9752, 0.0); Value b_11952 = element(t9752, 1.0); Value l_11953 = element(t9752, 2.0); Value dy_11954 = element(get(q2_11637, NM(832), SITE(6442)), 1.0);
(void)f685(true, q2_11637, young2_11642, o_11636, near13_11647, m3_11640, c2_11631, close3_11648, face5_11705, id_11643);
(void)f685(false, q2_11637, young2_11642, o_11636, near13_11647, m3_11640, c2_11631, close3_11648, face5_11705, id_11643);
Value E2_11955 = get(q2_11637, NM(824), SITE(6443));
for (Walk t9753(listed({Value((-1.0)), Value(1.0)})); t9753.next();) { Value sg_11958 = t9753.now();
{
bool flap_11959 = (equal(element(E2_11955, 5.0), TX(509)) || equal(element(E2_11955, 5.0), TX(510))); bool up6_11960 = (equal(element(E2_11955, 5.0), TX(511)) || equal(element(E2_11955, 5.0), TX(86)));
(void)f684(listed({Value(((num(sg_11958) * num(a2_11951)) * (up6_11960 ? 0.62 : 0.9))), Value((up6_11960 ? 0.13 : 0.075)), Value((num(element(E2_11955, 2.0)) * (up6_11960 ? 0.95 : 0.92))), element(E2_11955, 3.0), Value((up6_11960 ? 1.25 : (flap_11959 ? (-1.15) : (truthy(get(q2_11637, NM(808), SITE(6444))) ? 1.25 : (0.12 + (less(element(E2_11955, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_11955, 5.0)}), false, sg_11958, undefined, hcol_11657, flick22_11667, flick3_11666, face5_11705, ha_11699, step4_11645, ph_11671, eat_11670, c2_11631, near13_11647, al_11669, line8_11650, lw_11649, hs_11696);
}
}
(void)({ const Value t9754 = c2_11631->v; invoke(t9754, NM(174), SITE(6445), nullptr, uint32_t(0)); });
(void)({ const Value t9755 = c2_11631->v; ({ const Value t9756[] = {Value(0.0), Value(0.15)}; invoke(t9755, NM(181), SITE(6446), t9756, uint32_t(2)); }); });
(void)({ const Value t9757 = c2_11631->v; ({ const Value t9758[] = {Value((num(a2_11951) * 1.05)), Value(0.16), Value((num(a2_11951) * 1.25)), Value(0.04), Value((num(a2_11951) * 0.95)), Value((-0.06))}; invoke(t9757, NM(228), SITE(6447), t9758, uint32_t(6)); }); });
(void)({ const Value t9759 = c2_11631->v; ({ const Value t9760[] = {Value((num(a2_11951) * 0.75)), Value(((-num(l_11953)) * 0.4)), Value((num(b_11952) * 1.25)), Value(((-num(l_11953)) * 0.5)), Value((num(b_11952) * 1.15)), Value(((-num(l_11953)) * 0.68))}; invoke(t9759, NM(228), SITE(6448), t9760, uint32_t(6)); }); });
(void)({ const Value t9761 = c2_11631->v; ({ const Value t9762[] = {Value((num(b_11952) * 1.05)), Value(((-num(l_11953)) * 0.86)), Value((num(b_11952) * 0.5)), Value(((-num(l_11953)) * 0.88)), Value(0.0), Value(((-num(l_11953)) * 0.88))}; invoke(t9761, NM(228), SITE(6449), t9762, uint32_t(6)); }); });
(void)({ const Value t9763 = c2_11631->v; ({ const Value t9764[] = {Value(((-num(b_11952)) * 0.5)), Value(((-num(l_11953)) * 0.88)), Value(((-num(b_11952)) * 1.05)), Value(((-num(l_11953)) * 0.86)), Value(((-num(b_11952)) * 1.15)), Value(((-num(l_11953)) * 0.68))}; invoke(t9763, NM(228), SITE(6450), t9764, uint32_t(6)); }); });
(void)({ const Value t9765 = c2_11631->v; ({ const Value t9766[] = {Value(((-num(b_11952)) * 1.25)), Value(((-num(l_11953)) * 0.5)), Value(((-num(a2_11951)) * 0.75)), Value(((-num(l_11953)) * 0.4)), Value(((-num(a2_11951)) * 0.95)), Value((-0.06))}; invoke(t9765, NM(228), SITE(6451), t9766, uint32_t(6)); }); });
(void)({ const Value t9767 = c2_11631->v; ({ const Value t9768[] = {Value(((-num(a2_11951)) * 1.25)), Value(0.04), Value(((-num(a2_11951)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t9767, NM(228), SITE(6452), t9768, uint32_t(6)); }); });
(void)({ const Value t9769 = c2_11631->v; invoke(t9769, NM(179), SITE(6453), nullptr, uint32_t(0)); });
if (fine_11646) {
{
(void)({ Value t9771 = c2_11631->v; ({ const double t9770 = (num(al_11669) * 0.72); set(t9771, NM(45), Value(t9770), SITE(6454)); t9770; }); });
(void)({ const Value t9772 = line8_11650; set(c2_11631->v, NM(173), t9772, SITE(6455)); t9772; });
(void)({ const double t9773 = ((lw_11649 * 2.0) / hs_11696); set(c2_11631->v, NM(177), Value(t9773), SITE(6456)); t9773; });
(void)({ const Value t9774 = c2_11631->v; invoke(t9774, NM(178), SITE(6457), nullptr, uint32_t(0)); });
(void)({ const Value t9775 = al_11669; set(c2_11631->v, NM(45), t9775, SITE(6458)); t9775; });
}
}
(void)({ const Value t9776 = hcol_11657; set(c2_11631->v, NM(25), t9776, SITE(6459)); t9776; });
(void)({ const Value t9777 = c2_11631->v; invoke(t9777, NM(176), SITE(6460), nullptr, uint32_t(0)); });
(void)({ const Value t9778 = c2_11631->v; invoke(t9778, NM(31), SITE(6461), nullptr, uint32_t(0)); });
(void)({ const Value t9779 = c2_11631->v; invoke(t9779, NM(305), SITE(6462), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9782 = ({ const Value t9781 = get(q2_11637, NM(833), SITE(6463)); !truthy(t9781) ? t9781 : Value(less(({ const Value t9780[] = {id_11643, Value(45.0)}; call(G.hash_228, undefined, t9780, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t9782) ? t9782 : white2_11947; }))) {
{
(void)({ const Value t9783 = c2_11631->v; invoke(t9783, NM(174), SITE(6464), nullptr, uint32_t(0)); });
(void)({ const Value t9784 = c2_11631->v; ({ const Value t9785[] = {Value((-0.02)), Value(0.16)}; invoke(t9784, NM(181), SITE(6465), t9785, uint32_t(2)); }); });
(void)({ const Value t9786 = c2_11631->v; ({ const Value t9787[] = {Value(0.02), Value(0.16)}; invoke(t9786, NM(180), SITE(6466), t9787, uint32_t(2)); }); });
(void)({ const Value t9788 = c2_11631->v; ({ const Value t9789[] = {Value((num(b_11952) * 0.5)), Value(((-num(l_11953)) * 0.8))}; invoke(t9788, NM(180), SITE(6467), t9789, uint32_t(2)); }); });
(void)({ const Value t9790 = c2_11631->v; ({ const Value t9791[] = {Value(((-num(b_11952)) * 0.5)), Value(((-num(l_11953)) * 0.8))}; invoke(t9790, NM(180), SITE(6468), t9791, uint32_t(2)); }); });
(void)({ const Value t9792 = c2_11631->v; invoke(t9792, NM(179), SITE(6469), nullptr, uint32_t(0)); });
(void)({ Value t9797 = c2_11631->v; ({ const Value t9796 = (truthy(({ const Value t9795 = white2_11947; !truthy(t9795) ? t9795 : get(o_11636, NM(306), SITE(6471)); })) ? ({ const Value t9793 = o_11636; ({ const Value t9794[] = {white2_11947}; invoke(t9793, NM(306), SITE(6470), t9794, uint32_t(1)); }); }) : pale2_11659); set(t9797, NM(25), t9796, SITE(6472)); t9796; }); });
(void)({ const Value t9798 = c2_11631->v; invoke(t9798, NM(176), SITE(6473), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9799 = get(q2_11637, NM(816), SITE(6474)); truthy(t9799) ? t9799 : get(q2_11637, NM(32), SITE(6475)); }))) {
{
(void)({ const Value t9800 = c2_11631->v; invoke(t9800, NM(174), SITE(6476), nullptr, uint32_t(0)); });
(void)({ const Value t9801 = c2_11631->v; ({ const Value t9802[] = {Value(0.0), Value(((-num(l_11953)) * 0.74)), Value((num(b_11952) * 1.3)), Value((num(l_11953) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU16_1025)}; invoke(t9801, NM(175), SITE(6477), t9802, uint32_t(7)); }); });
(void)({ Value t9806 = c2_11631->v; ({ const Value t9805 = (truthy(get(q2_11637, NM(32), SITE(6478))) ? pale2_11659 : (equal(pat_11655, TX(492)) ? ({ const Value t9803[] = {pale2_11659, TX(513), Value(0.5)}; call(G.blend3_1040, undefined, t9803, uint32_t(3)); }) : ({ const Value t9804[] = {hcol_11657, TX(527), Value(0.55)}; call(G.blend3_1040, undefined, t9804, uint32_t(3)); }))); set(t9806, NM(25), t9805, SITE(6479)); t9805; }); });
(void)({ const Value t9807 = c2_11631->v; invoke(t9807, NM(176), SITE(6480), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t9808 = equal(pat_11655, TX(553)); t9808 ? Value(t9808) : get(q2_11637, NM(692), SITE(6481)); }))) {
{
(void)({ Value t9811 = c2_11631->v; ({ const Value t9810 = ({ const Value t9809[] = {hcol_11657, TX(486), Value(0.72)}; call(G.blend3_1040, undefined, t9809, uint32_t(3)); }); set(t9811, NM(25), t9810, SITE(6482)); t9810; }); });
for (Walk t9812(listed({Value((-1.0)), Value(1.0)})); t9812.next();) { Value sg_11961 = t9812.now();
{
(void)({ const Value t9813 = c2_11631->v; invoke(t9813, NM(174), SITE(6483), nullptr, uint32_t(0)); });
(void)({ const Value t9814 = c2_11631->v; ({ const Value t9815[] = {Value(((num(sg_11961) * num(a2_11951)) * 0.5)), Value(0.1)}; invoke(t9814, NM(181), SITE(6484), t9815, uint32_t(2)); }); });
(void)({ const Value t9816 = c2_11631->v; ({ const Value t9817[] = {Value(((num(sg_11961) * num(a2_11951)) * 0.95)), Value(0.02)}; invoke(t9816, NM(180), SITE(6485), t9817, uint32_t(2)); }); });
(void)({ const Value t9818 = c2_11631->v; ({ const Value t9819[] = {Value(((num(sg_11961) * num(b_11952)) * 0.95)), Value(((-num(l_11953)) * 0.6))}; invoke(t9818, NM(180), SITE(6486), t9819, uint32_t(2)); }); });
(void)({ const Value t9820 = c2_11631->v; ({ const Value t9821[] = {Value(((num(sg_11961) * num(b_11952)) * 0.4)), Value(((-num(l_11953)) * 0.55))}; invoke(t9820, NM(180), SITE(6487), t9821, uint32_t(2)); }); });
(void)({ const Value t9822 = c2_11631->v; invoke(t9822, NM(179), SITE(6488), nullptr, uint32_t(0)); });
(void)({ const Value t9823 = c2_11631->v; invoke(t9823, NM(176), SITE(6489), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t9825 = ((((equal(pat_11655, TX(500)) || equal(pat_11655, TX(501))) || equal(pat_11655, TX(554))) || equal(pat_11655, TX(502))) || equal(pat_11655, TX(555))); t9825 ? Value(t9825) : ({ const bool t9824 = equal(pat_11655, TX(536)); !t9824 ? Value(t9824) : get(q2_11637, NM(795), SITE(6490)); }); }))) {
{
(void)({ const Value t9826 = c2_11631->v; invoke(t9826, NM(174), SITE(6491), nullptr, uint32_t(0)); });
(void)({ const Value t9827 = c2_11631->v; ({ const Value t9828[] = {Value(0.0), Value(((-num(l_11953)) * 0.7)), Value((num(a2_11951) * 0.8)), Value((num(l_11953) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU16_1025)}; invoke(t9827, NM(175), SITE(6492), t9828, uint32_t(7)); }); });
(void)({ const Value t9829 = other2_11656; set(c2_11631->v, NM(25), t9829, SITE(6493)); t9829; });
(void)({ const Value t9830 = c2_11631->v; invoke(t9830, NM(176), SITE(6494), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t9832 = (equal(pat_11655, TX(502)) || equal(pat_11655, TX(556))); t9832 ? Value(t9832) : ({ const Value t9831 = get(q2_11637, NM(834), SITE(6495)); !truthy(t9831) ? t9831 : Value(equal(pat_11655, TX(2))); }); }))) {
{
(void)({ const Value t9833 = c2_11631->v; invoke(t9833, NM(174), SITE(6496), nullptr, uint32_t(0)); });
(void)({ const Value t9834 = c2_11631->v; ({ const Value t9835[] = {Value(0.0), Value(-0.0), Value((num(a2_11951) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU16_1025)}; invoke(t9834, NM(175), SITE(6497), t9835, uint32_t(7)); }); });
(void)({ Value t9838 = c2_11631->v; ({ const Value t9837 = ({ const Value t9836[] = {base10_11654, TX(486), Value(0.75)}; call(G.blend3_1040, undefined, t9836, uint32_t(3)); }); set(t9838, NM(25), t9837, SITE(6498)); t9837; }); });
(void)({ const Value t9839 = c2_11631->v; invoke(t9839, NM(176), SITE(6499), nullptr, uint32_t(0)); });
if (equal(pat_11655, TX(556))) {
{
(void)({ const Value t9840 = c2_11631->v; invoke(t9840, NM(174), SITE(6500), nullptr, uint32_t(0)); });
(void)({ const Value t9841 = c2_11631->v; ({ const Value t9842[] = {Value(0.0), Value(((-num(l_11953)) * 0.55)), Value((num(b_11952) * 1.3)), Value((num(l_11953) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU16_1025)}; invoke(t9841, NM(175), SITE(6501), t9842, uint32_t(7)); }); });
(void)({ const Value t9843 = c2_11631->v; invoke(t9843, NM(176), SITE(6502), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9844 = c2_11631->v; invoke(t9844, NM(38), SITE(6503), nullptr, uint32_t(0)); });
double ex_11956 = (num(a2_11951) * (truthy(get(q2_11637, NM(795), SITE(6504))) ? 0.5 : 0.82)); double ey_11957 = (truthy(get(q2_11637, NM(795), SITE(6505))) ? 0.02 : 0.025);
(void)({ const Value t9845[] = {Value((-ex_11956)), Value(ey_11957), Value((num(element(get(q2_11637, NM(832), SITE(6506)), 2.0)) * 1.05))}; call(eyeAt_11945, undefined, t9845, uint32_t(3)); });
(void)({ const Value t9846[] = {Value(ex_11956), Value(ey_11957), Value((num(element(get(q2_11637, NM(832), SITE(6507)), 2.0)) * 1.05))}; call(eyeAt_11945, undefined, t9846, uint32_t(3)); });
if (near13_11647) {
{
double ny_11962 = ({ double t9847 = (-num(l_11953)); (t9847 * (truthy(get(q2_11637, NM(795), SITE(6508))) ? 0.52 : 0.7)); });
(void)({ Value t9849 = c2_11631->v; ({ const Value t9848 = (truthy(get(q2_11637, NM(835), SITE(6509))) ? TX(557) : TX(527)); set(t9849, NM(25), t9848, SITE(6510)); t9848; }); });
if (truthy(({ const Value t9851 = ({ const Value t9850 = get(q2_11637, NM(830), SITE(6511)); truthy(t9850) ? t9850 : get(q2_11637, NM(835), SITE(6512)); }); truthy(t9851) ? t9851 : get(q2_11637, NM(795), SITE(6513)); }))) {
{
(void)({ const Value t9852 = c2_11631->v; invoke(t9852, NM(174), SITE(6514), nullptr, uint32_t(0)); });
(void)({ const Value t9853 = c2_11631->v; ({ const Value t9854[] = {Value(0.0), Value(ny_11962), Value((num(b_11952) * 0.42)), Value((num(b_11952) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU16_1025)}; invoke(t9853, NM(175), SITE(6515), t9854, uint32_t(7)); }); });
(void)({ const Value t9855 = c2_11631->v; invoke(t9855, NM(176), SITE(6516), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_11637, NM(246), SITE(6517)))) {
{
(void)({ const Value t9856 = c2_11631->v; invoke(t9856, NM(174), SITE(6518), nullptr, uint32_t(0)); });
(void)({ const Value t9857 = c2_11631->v; ({ const Value t9858[] = {Value(0.0), Value(ny_11962), Value((num(b_11952) * 0.8)), Value((num(b_11952) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU16_1025)}; invoke(t9857, NM(175), SITE(6519), t9858, uint32_t(7)); }); });
(void)({ Value t9861 = c2_11631->v; ({ const Value t9860 = ({ const Value t9859[] = {base10_11654, TX(558), Value(0.5)}; call(G.blend3_1040, undefined, t9859, uint32_t(3)); }); set(t9861, NM(25), t9860, SITE(6520)); t9860; }); });
(void)({ const Value t9862 = c2_11631->v; invoke(t9862, NM(176), SITE(6521), nullptr, uint32_t(0)); });
(void)({ const Value t9863 = TX(559); set(c2_11631->v, NM(25), t9863, SITE(6522)); t9863; });
}
}
for (Walk t9864(listed({Value((-1.0)), Value(1.0)})); t9864.next();) { Value sg_11964 = t9864.now();
{
(void)({ const Value t9865 = c2_11631->v; invoke(t9865, NM(174), SITE(6523), nullptr, uint32_t(0)); });
(void)({ const Value t9866 = c2_11631->v; ({ const Value t9867[] = {Value(((num(sg_11964) * num(b_11952)) * 0.42)), Value(ny_11962), Value((num(b_11952) * 0.17)), Value((num(b_11952) * 0.22)), Value((num(sg_11964) * 0.5)), Value(0.0), Value(G.TAU16_1025)}; invoke(t9866, NM(175), SITE(6524), t9867, uint32_t(7)); }); });
(void)({ const Value t9868 = c2_11631->v; invoke(t9868, NM(176), SITE(6525), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9869 = c2_11631->v; invoke(t9869, NM(174), SITE(6526), nullptr, uint32_t(0)); });
(void)({ const Value t9870 = c2_11631->v; ({ const Value t9871[] = {Value(0.0), Value((ny_11962 - (num(b_11952) * 0.3)))}; invoke(t9870, NM(181), SITE(6527), t9871, uint32_t(2)); }); });
(void)({ const Value t9872 = c2_11631->v; ({ const Value t9873[] = {Value(0.0), Value((ny_11962 - (num(b_11952) * 0.55)))}; invoke(t9872, NM(180), SITE(6528), t9873, uint32_t(2)); }); });
double w_11963 = (num(chew_11665) * 0.01);
(void)({ const Value t9874 = c2_11631->v; ({ const Value t9875[] = {Value((((-num(b_11952)) * 0.5) + w_11963)), Value((ny_11962 - (num(b_11952) * 0.8)))}; invoke(t9874, NM(181), SITE(6529), t9875, uint32_t(2)); }); });
(void)({ const Value t9876 = c2_11631->v; ({ const Value t9877[] = {Value(w_11963), Value((ny_11962 - (num(b_11952) * 0.52))), Value(((num(b_11952) * 0.5) + w_11963)), Value((ny_11962 - (num(b_11952) * 0.8)))}; invoke(t9876, NM(227), SITE(6530), t9877, uint32_t(4)); }); });
(void)({ const Value t9878 = TX(560); set(c2_11631->v, NM(173), t9878, SITE(6531)); t9878; });
(void)({ const double t9879 = 0.01; set(c2_11631->v, NM(177), Value(t9879), SITE(6532)); t9879; });
(void)({ const Value t9880 = c2_11631->v; invoke(t9880, NM(178), SITE(6533), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9881 = get(q2_11637, NM(159), SITE(6534)); !truthy(t9881) ? t9881 : Value(!young2_11642); }))) {
{
(void)({ const Value t9882 = c2_11631->v; invoke(t9882, NM(174), SITE(6535), nullptr, uint32_t(0)); });
(void)({ const Value t9883 = c2_11631->v; ({ const Value t9884[] = {Value(((-num(b_11952)) * 0.5)), Value(((-num(l_11953)) * 0.84))}; invoke(t9883, NM(181), SITE(6536), t9884, uint32_t(2)); }); });
(void)({ const Value t9885 = c2_11631->v; ({ const Value t9886[] = {Value(((-num(b_11952)) * 0.3)), Value(({ double t9887 = ((-num(l_11953)) * 0.84); (t9887 - (num(get(q2_11637, NM(159), SITE(6537))) * 0.8)); })), Value((num(b_11952) * 0.15)), Value(({ double t9888 = ((-num(l_11953)) * 0.84); (t9888 - num(get(q2_11637, NM(159), SITE(6538)))); }))}; invoke(t9885, NM(227), SITE(6539), t9886, uint32_t(4)); }); });
(void)({ const Value t9889 = c2_11631->v; ({ const Value t9890[] = {Value((num(b_11952) * 0.6)), Value(((-num(l_11953)) * 0.9)), Value((num(b_11952) * 0.5)), Value(((-num(l_11953)) * 0.84))}; invoke(t9889, NM(227), SITE(6540), t9890, uint32_t(4)); }); });
(void)({ const Value t9891 = c2_11631->v; invoke(t9891, NM(179), SITE(6541), nullptr, uint32_t(0)); });
(void)({ Value t9893 = c2_11631->v; ({ const Value t9892 = (truthy(get(q2_11637, NM(816), SITE(6542))) ? ink_11658 : pale2_11659); set(t9893, NM(25), t9892, SITE(6543)); t9892; }); });
(void)({ const Value t9894 = c2_11631->v; invoke(t9894, NM(176), SITE(6544), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_11651)) {
{
(void)({ const Value t9895 = c2_11631->v; invoke(t9895, NM(174), SITE(6545), nullptr, uint32_t(0)); });
(void)({ const Value t9896 = c2_11631->v; ({ const Value t9897[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU16_1025)}; invoke(t9896, NM(190), SITE(6546), t9897, uint32_t(5)); }); });
(void)({ const Value t9898 = TX(561); set(c2_11631->v, NM(25), t9898, SITE(6547)); t9898; });
(void)({ const Value t9899 = c2_11631->v; invoke(t9899, NM(176), SITE(6548), nullptr, uint32_t(0)); });
(void)({ const Value t9900 = TX(366); set(c2_11631->v, NM(173), t9900, SITE(6549)); t9900; });
(void)({ const double t9901 = 0.012; set(c2_11631->v, NM(177), Value(t9901), SITE(6550)); t9901; });
(void)({ const Value t9902 = c2_11631->v; invoke(t9902, NM(178), SITE(6551), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t9904 = ({ const Value t9903 = get(q2_11637, NM(159), SITE(6552)); !truthy(t9903) ? t9903 : Value(!young2_11642); }); !truthy(t9904) ? t9904 : Value(!truthy(get(q2_11637, NM(787), SITE(6553)))); }))) {
{
double s1_11965 = (0.02 * num(({ const Value t9905[] = {add(Value((num(T5_11644) * 1.9)), id_11643)}; call(G.sin3_1026, undefined, t9905, uint32_t(1)); })));
(void)({ const Value t9906 = c2_11631->v; invoke(t9906, NM(174), SITE(6554), nullptr, uint32_t(0)); });
(void)({ const Value t9907 = c2_11631->v; ({ const Value t9908[] = {Value(0.13), Value((-0.09))}; invoke(t9907, NM(181), SITE(6555), t9908, uint32_t(2)); }); });
(void)({ const Value t9909 = c2_11631->v; ({ const Value t9910[] = {Value((0.13 + s1_11965)), Value(((-0.09) - (num(get(q2_11637, NM(159), SITE(6556))) * 0.7))), Value((0.19 + (s1_11965 * 2.0))), Value(((-0.1) - num(get(q2_11637, NM(159), SITE(6557)))))}; invoke(t9909, NM(227), SITE(6558), t9910, uint32_t(4)); }); });
(void)({ const Value t9911 = c2_11631->v; ({ const Value t9912[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t9911, NM(227), SITE(6559), t9912, uint32_t(4)); }); });
(void)({ const Value t9913 = c2_11631->v; invoke(t9913, NM(179), SITE(6560), nullptr, uint32_t(0)); });
(void)({ Value t9915 = c2_11631->v; ({ const Value t9914 = (truthy(get(q2_11637, NM(816), SITE(6561))) ? ink_11658 : pale2_11659); set(t9915, NM(25), t9914, SITE(6562)); t9914; }); });
(void)({ const Value t9916 = c2_11631->v; invoke(t9916, NM(176), SITE(6563), nullptr, uint32_t(0)); });
if (fine_11646) {
{
(void)({ Value t9918 = c2_11631->v; ({ const double t9917 = (num(al_11669) * 0.5); set(t9918, NM(45), Value(t9917), SITE(6564)); t9917; }); });
(void)({ const Value t9919 = line8_11650; set(c2_11631->v, NM(173), t9919, SITE(6565)); t9919; });
(void)({ const double t9920 = lw_11649; set(c2_11631->v, NM(177), Value(t9920), SITE(6566)); t9920; });
(void)({ const Value t9921 = c2_11631->v; invoke(t9921, NM(178), SITE(6567), nullptr, uint32_t(0)); });
(void)({ const Value t9922 = al_11669; set(c2_11631->v, NM(45), t9922, SITE(6568)); t9922; });
}
}
}
}
if (truthy(({ const bool t9928 = near13_11647; !t9928 ? Value(t9928) : ({ const Value t9927 = chew_11665; truthy(t9927) ? t9927 : ({ const Value t9926 = ({ const Value t9924 = ({ const Value t9923 = get(q2_11637, NM(819), SITE(6569)); !truthy(t9923) ? t9923 : Value(!truthy(itch_11663)); }); !truthy(t9924) ? t9924 : Value(!truthy(eat_11670)); }); !truthy(t9926) ? t9926 : Value(less(({ const Value t9925[] = {T5_11644, id_11643, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_1065, undefined, t9925, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_11966 = (truthy(chew_11665) ? (0.012 + (0.012 * num(chew_11665))) : 0.035); const Value t9929 = listOf(get(q2_11637, NM(836), SITE(6570))); Value a2_11967 = element(t9929, 0.0); Value b_11968 = element(t9929, 1.0); Value d_11969 = element(t9929, 2.0); Value e_11970 = element(t9929, 3.0);
(void)({ const Value t9930 = c2_11631->v; invoke(t9930, NM(174), SITE(6571), nullptr, uint32_t(0)); });
(void)({ const Value t9931 = c2_11631->v; ({ const Value t9932[] = {d_11969, add(e_11970, Value(0.01))}; invoke(t9931, NM(181), SITE(6572), t9932, uint32_t(2)); }); });
(void)({ const Value t9933 = c2_11631->v; ({ const Value t9934[] = {Value((num(a2_11967) - 0.02)), Value(((num(b_11968) - 0.05) - j_11966)), Value((num(a2_11967) - 0.012)), Value((num(b_11968) - (j_11966 * 0.6)))}; invoke(t9933, NM(227), SITE(6573), t9934, uint32_t(4)); }); });
(void)({ const Value t9935 = c2_11631->v; ({ const Value t9936[] = {Value((num(a2_11967) - 0.02)), add(b_11968, Value(0.01))}; invoke(t9935, NM(180), SITE(6574), t9936, uint32_t(2)); }); });
(void)({ const Value t9937 = c2_11631->v; invoke(t9937, NM(179), SITE(6575), nullptr, uint32_t(0)); });
(void)({ Value t9940 = c2_11631->v; ({ const Value t9939 = ({ const Value t9938[] = {hcol_11657, TX(512), Value(0.16)}; call(G.blend3_1040, undefined, t9938, uint32_t(3)); }); set(t9940, NM(25), t9939, SITE(6576)); t9939; }); });
(void)({ const Value t9941 = c2_11631->v; invoke(t9941, NM(176), SITE(6577), nullptr, uint32_t(0)); });
if (!truthy(chew_11665)) {
{
(void)({ const Value t9942 = c2_11631->v; invoke(t9942, NM(174), SITE(6578), nullptr, uint32_t(0)); });
(void)({ const Value t9943 = c2_11631->v; ({ const Value t9944[] = {Value((num(a2_11967) - 0.06)), Value(({ double t9946 = (num(b_11968) - 0.045); (t9946 - (0.008 * num(({ const Value t9945[] = {Value((num(T5_11644) * 16.0))}; call(G.sin3_1026, undefined, t9945, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU16_1025)}; invoke(t9943, NM(175), SITE(6579), t9944, uint32_t(7)); }); });
(void)({ const Value t9947 = TX(562); set(c2_11631->v, NM(25), t9947, SITE(6580)); t9947; });
(void)({ const Value t9948 = c2_11631->v; invoke(t9948, NM(176), SITE(6581), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9949[] = {c2_11631->v, glue({TX(563), name_11632, TX(529), hcol_11657, TX(529), base10_11654, TX(529), other2_11656, TX(529), pat_11655, TX(529), ({ const Value t9950 = white2_11947; truthy(t9950) ? t9950 : TX(2); }), TX(529), Value(fine_11646), Value(near13_11647), TX(529), Value((truthy(given3_11653) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f706(Value(function(w715, "", 0, {hcol_11657, Value(reinterpret_cast<uint64_t>(c2_11631), 0), q2_11637, Value(fine_11646), white2_11947, o_11636, pat_11655, other2_11656, pale2_11659, base10_11654, Value(near13_11647), suit2_11651}, 2)), c2_11631)}; call(G.still4_1046, undefined, t9949, uint32_t(4)); });
(void)({ Arr* t9951 = array(1); spread(t9951, get(q2_11637, NM(832), SITE(6582))); const Value t9951r = call(eyeAt_11945, undefined, t9951->a, uint32_t(t9951->n)); keep(t9951); t9951r; });
if (near13_11647) {
{
const Value t9952 = listOf(get(q2_11637, NM(561), SITE(6583))); Value nx_11983 = element(t9952, 0.0); Value ny_11984 = element(t9952, 1.0); double n3_11985 = 0.014;
(void)({ Value t9955 = c2_11631->v; ({ const Value t9954 = (truthy(get(q2_11637, NM(835), SITE(6585))) ? TX(557) : (truthy(get(q2_11637, NM(246), SITE(6584))) ? ({ const Value t9953[] = {base10_11654, TX(558), Value(0.5)}; call(G.blend3_1040, undefined, t9953, uint32_t(3)); }) : TX(370))); set(t9955, NM(25), t9954, SITE(6586)); t9954; }); });
(void)({ const Value t9956 = c2_11631->v; invoke(t9956, NM(174), SITE(6587), nullptr, uint32_t(0)); });
if (truthy(get(q2_11637, NM(246), SITE(6588)))) {
{
(void)({ const Value t9957 = c2_11631->v; ({ const Value t9958[] = {add(nx_11983, Value(0.015)), Value((num(ny_11984) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU16_1025)}; invoke(t9957, NM(175), SITE(6589), t9958, uint32_t(7)); }); });
(void)({ const Value t9959 = c2_11631->v; invoke(t9959, NM(176), SITE(6590), nullptr, uint32_t(0)); });
(void)({ const Value t9960 = c2_11631->v; invoke(t9960, NM(174), SITE(6591), nullptr, uint32_t(0)); });
(void)({ const Value t9961 = TX(559); set(c2_11631->v, NM(25), t9961, SITE(6592)); t9961; });
(void)({ const Value t9962 = c2_11631->v; ({ const Value t9963[] = {add(nx_11983, Value(0.02)), add(ny_11984, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU16_1025)}; invoke(t9962, NM(175), SITE(6593), t9963, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t9965 = ({ const Value t9964 = get(q2_11637, NM(830), SITE(6594)); truthy(t9964) ? t9964 : get(q2_11637, NM(835), SITE(6595)); }); truthy(t9965) ? t9965 : get(q2_11637, NM(795), SITE(6596)); }))) {
(void)({ const Value t9966 = c2_11631->v; ({ const Value t9967[] = {Value((num(nx_11983) - 0.004)), ny_11984, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU16_1025)}; invoke(t9966, NM(175), SITE(6597), t9967, uint32_t(7)); }); });
} else {
(void)({ const Value t9968 = c2_11631->v; ({ const Value t9969[] = {Value((num(nx_11983) - 0.012)), ny_11984, Value((n3_11985 * 1.3)), Value((n3_11985 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU16_1025)}; invoke(t9968, NM(175), SITE(6598), t9969, uint32_t(7)); }); });
}
}
(void)({ const Value t9970 = c2_11631->v; invoke(t9970, NM(176), SITE(6599), nullptr, uint32_t(0)); });
const Value t9971 = listOf(get(q2_11637, NM(836), SITE(6600))); Value a2_11986 = element(t9971, 0.0); Value b_11987 = element(t9971, 1.0); Value d_11988 = element(t9971, 2.0); Value e_11989 = element(t9971, 3.0);
(void)({ const Value t9972 = c2_11631->v; invoke(t9972, NM(174), SITE(6601), nullptr, uint32_t(0)); });
(void)({ const Value t9973 = c2_11631->v; ({ const Value t9974[] = {a2_11986, b_11987}; invoke(t9973, NM(181), SITE(6602), t9974, uint32_t(2)); }); });
(void)({ const Value t9975 = c2_11631->v; ({ const Value t9976[] = {Value((num(add(a2_11986, d_11988)) / 2.0)), Value(({ double t9977 = (num(b_11987) - 0.012); (t9977 - (0.01 * num(chew_11665))); })), d_11988, e_11989}; invoke(t9975, NM(227), SITE(6603), t9976, uint32_t(4)); }); });
(void)({ const Value t9978 = TX(564); set(c2_11631->v, NM(173), t9978, SITE(6604)); t9978; });
(void)({ Value t9981 = c2_11631->v; ({ const Value t9980 = ({ const Value t9979[] = {Value(0.008), Value((0.6 / m3_11640))}; call(G.max3_1029, undefined, t9979, uint32_t(2)); }); set(t9981, NM(177), t9980, SITE(6605)); t9980; }); });
(void)({ const Value t9982 = c2_11631->v; invoke(t9982, NM(178), SITE(6606), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9983 = get(q2_11637, NM(831), SITE(6607)); !truthy(t9983) ? t9983 : Value(close3_11648); }))) {
{
(void)({ const Value t9984 = c2_11631->v; invoke(t9984, NM(174), SITE(6608), nullptr, uint32_t(0)); });
for (Walk t9985(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t9985.next();) { Value e2_11990 = t9985.now();
{
(void)({ const Value t9986 = c2_11631->v; ({ const Value t9987[] = {Value(0.2), Value((0.0 + (num(e2_11990) * 0.4)))}; invoke(t9986, NM(181), SITE(6609), t9987, uint32_t(2)); }); });
(void)({ const Value t9988 = c2_11631->v; ({ const Value t9989[] = {Value(0.34), e2_11990}; invoke(t9988, NM(180), SITE(6610), t9989, uint32_t(2)); }); });
}
}
(void)({ const Value t9990 = TX(565); set(c2_11631->v, NM(173), t9990, SITE(6611)); t9990; });
(void)({ const double t9991 = 0.005; set(c2_11631->v, NM(177), Value(t9991), SITE(6612)); t9991; });
(void)({ const Value t9992 = c2_11631->v; invoke(t9992, NM(178), SITE(6613), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9993 = get(q2_11637, NM(837), SITE(6614)); !truthy(t9993) ? t9993 : Value(near13_11647); }))) {
{
(void)({ const Value t9994 = c2_11631->v; invoke(t9994, NM(174), SITE(6615), nullptr, uint32_t(0)); });
(void)({ const Value t9995 = c2_11631->v; ({ const Value t9996[] = {Value(0.27), Value((-0.08))}; invoke(t9995, NM(181), SITE(6616), t9996, uint32_t(2)); }); });
(void)({ const Value t9997 = c2_11631->v; ({ const Value t9998[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t9997, NM(227), SITE(6617), t9998, uint32_t(4)); }); });
(void)({ const Value t9999 = TX(566); set(c2_11631->v, NM(173), t9999, SITE(6618)); t9999; });
(void)({ const double t10000 = 0.02; set(c2_11631->v, NM(177), Value(t10000), SITE(6619)); t10000; });
(void)({ const Value t10001 = c2_11631->v; invoke(t10001, NM(178), SITE(6620), nullptr, uint32_t(0)); });
}
}
(void)f685(false, q2_11637, young2_11642, o_11636, near13_11647, m3_11640, c2_11631, close3_11648, face5_11705, id_11643);
if (truthy(get(q2_11637, NM(824), SITE(6621)))) {
(void)({ Value t10002 = get(q2_11637, NM(824), SITE(6622)); f684(t10002, false, Value(1.0), ((equal(pat_11655, TX(551)) || (equal(pat_11655, TX(567)) && !equal(element(get(q2_11637, NM(824), SITE(6623)), 5.0), TX(511)))) ? other2_11656 : (equal(pat_11655, TX(492)) ? hcol_11657 : hcol_11657)), hcol_11657, flick22_11667, flick3_11666, face5_11705, ha_11699, step4_11645, ph_11671, eat_11670, c2_11631, near13_11647, al_11669, line8_11650, lw_11649, hs_11696); });
}
if (truthy(({ const Value t10004 = ({ const Value t10003 = get(q2_11637, NM(808), SITE(6624)); !truthy(t10003) ? t10003 : Value(fine_11646); }); !truthy(t10004) ? t10004 : Value(!truthy(suit2_11651)); }))) {
{
(void)({ const Value t10005 = c2_11631->v; invoke(t10005, NM(174), SITE(6625), nullptr, uint32_t(0)); });
(void)({ const Value t10006 = c2_11631->v; ({ const Value t10007[] = {Value((-0.03)), Value(0.12)}; invoke(t10006, NM(181), SITE(6626), t10007, uint32_t(2)); }); });
(void)({ const Value t10008 = c2_11631->v; ({ const Value t10009[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t10008, NM(227), SITE(6627), t10009, uint32_t(4)); }); });
(void)({ const Value t10010 = c2_11631->v; ({ const Value t10011[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t10010, NM(227), SITE(6628), t10011, uint32_t(4)); }); });
(void)({ const Value t10012 = c2_11631->v; invoke(t10012, NM(179), SITE(6629), nullptr, uint32_t(0)); });
(void)({ Value t10015 = c2_11631->v; ({ const Value t10014 = (equal(pat_11655, TX(506)) ? other2_11656 : ({ const Value t10013[] = {base10_11654, TX(505), Value((equal(pat_11655, TX(491)) ? 0.15 : 0.72))}; call(G.blend3_1040, undefined, t10013, uint32_t(3)); })); set(t10015, NM(25), t10014, SITE(6630)); t10014; }); });
(void)({ const Value t10016 = c2_11631->v; invoke(t10016, NM(176), SITE(6631), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_11651)) {
{
(void)({ const Value t10017 = c2_11631->v; invoke(t10017, NM(174), SITE(6632), nullptr, uint32_t(0)); });
(void)({ const Value t10018 = c2_11631->v; ({ const Value t10019[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU16_1025)}; invoke(t10018, NM(190), SITE(6633), t10019, uint32_t(5)); }); });
(void)({ const Value t10020 = TX(561); set(c2_11631->v, NM(25), t10020, SITE(6634)); t10020; });
(void)({ const Value t10021 = c2_11631->v; invoke(t10021, NM(176), SITE(6635), nullptr, uint32_t(0)); });
(void)({ const Value t10022 = TX(366); set(c2_11631->v, NM(173), t10022, SITE(6636)); t10022; });
(void)({ Value t10025 = c2_11631->v; ({ const Value t10024 = ({ const Value t10023[] = {Value(0.012), Value((0.8 / m3_11640))}; call(G.max3_1029, undefined, t10023, uint32_t(2)); }); set(t10025, NM(177), t10024, SITE(6637)); t10024; }); });
(void)({ const Value t10026 = c2_11631->v; invoke(t10026, NM(178), SITE(6638), nullptr, uint32_t(0)); });
if (near13_11647) {
{
(void)({ const Value t10027 = c2_11631->v; invoke(t10027, NM(174), SITE(6639), nullptr, uint32_t(0)); });
(void)({ const Value t10028 = c2_11631->v; ({ const Value t10029[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t10028, NM(190), SITE(6640), t10029, uint32_t(5)); }); });
(void)({ const Value t10030 = TX(367); set(c2_11631->v, NM(173), t10030, SITE(6641)); t10030; });
(void)({ const Value t10031 = c2_11631->v; invoke(t10031, NM(178), SITE(6642), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// ear 29802
Value f758(double a2_12435, double d_12436, Value K_12378, Value o_12377, Value c2_12373, Value base10_12381, Value fine_12383, Value tip2_12393, Value near13_12382) { Globals& G = *now_; 
double L3_12437 = (truthy(({ const Value t11880 = get(K_12378, NM(860), SITE(7645)); truthy(t11880) ? t11880 : get(o_12377, NM(866), SITE(7646)); })) ? 0.13 : 0.185); Value dx_12438 = ({ const Value t11881[] = {Value(a2_12435)}; call(G.cos4_1079, undefined, t11881, uint32_t(1)); }); Value dy_12439 = ({ const Value t11882[] = {Value(a2_12435)}; call(G.sin4_1078, undefined, t11882, uint32_t(1)); }); double nx_12440 = (-num(dy_12439)); Value ny_12441 = dx_12438; double X_12442 = ((-0.012) + d_12436); double Y_12443 = 0.058; double w_12444 = 0.0265; Value g_12446 = Value(function(w760, "g", 1, {c2_12373}, 2));
(void)({ const Value t11883 = c2_12373; invoke(t11883, NM(174), SITE(7647), nullptr, uint32_t(0)); });
(void)({ const Value t11884[] = {TX(107), f759(0.0, (-0.45), X_12442, dx_12438, L3_12437, nx_12440, w_12444, Y_12443, dy_12439, ny_12441)}; call(g_12446, undefined, t11884, uint32_t(2)); });
(void)({ const Value t11885[] = {TX(654), f759(0.3, (-1.15), X_12442, dx_12438, L3_12437, nx_12440, w_12444, Y_12443, dy_12439, ny_12441), f759(0.75, (-1.1), X_12442, dx_12438, L3_12437, nx_12440, w_12444, Y_12443, dy_12439, ny_12441), f759(1.0, (-0.05), X_12442, dx_12438, L3_12437, nx_12440, w_12444, Y_12443, dy_12439, ny_12441)}; call(g_12446, undefined, t11885, uint32_t(4)); });
(void)({ const Value t11886[] = {TX(654), f759(0.8, 0.95, X_12442, dx_12438, L3_12437, nx_12440, w_12444, Y_12443, dy_12439, ny_12441), f759(0.35, 1.1, X_12442, dx_12438, L3_12437, nx_12440, w_12444, Y_12443, dy_12439, ny_12441), f759(0.0, 0.5, X_12442, dx_12438, L3_12437, nx_12440, w_12444, Y_12443, dy_12439, ny_12441)}; call(g_12446, undefined, t11886, uint32_t(4)); });
(void)({ const Value t11887 = c2_12373; invoke(t11887, NM(179), SITE(7648), nullptr, uint32_t(0)); });
(void)({ const Value t11888 = K_12378; invoke(t11888, NM(47), SITE(7649), nullptr, uint32_t(0)); });
(void)({ const Value t11889 = K_12378; ({ const Value t11890[] = {(truthy(d_12436) ? ({ const Value t11891[] = {base10_12381, TX(497), Value(0.26)}; call(G.blend3_1040, undefined, t11891, uint32_t(3)); }) : base10_12381)}; invoke(t11889, NM(176), SITE(7650), t11890, uint32_t(1)); }); });
if (truthy(fine_12383)) {
{
if (!truthy(get(o_12377, NM(866), SITE(7651)))) {
{
(void)({ const Value t11892 = c2_12373; invoke(t11892, NM(174), SITE(7652), nullptr, uint32_t(0)); });
(void)({ const Value t11893[] = {TX(107), f759(0.74, (-0.98), X_12442, dx_12438, L3_12437, nx_12440, w_12444, Y_12443, dy_12439, ny_12441)}; call(g_12446, undefined, t11893, uint32_t(2)); });
(void)({ const Value t11894[] = {TX(655), f759(0.92, (-0.62), X_12442, dx_12438, L3_12437, nx_12440, w_12444, Y_12443, dy_12439, ny_12441), f759(1.0, (-0.05), X_12442, dx_12438, L3_12437, nx_12440, w_12444, Y_12443, dy_12439, ny_12441)}; call(g_12446, undefined, t11894, uint32_t(3)); });
(void)({ const Value t11895[] = {TX(655), f759(0.9, 0.5, X_12442, dx_12438, L3_12437, nx_12440, w_12444, Y_12443, dy_12439, ny_12441), f759(0.74, 0.8, X_12442, dx_12438, L3_12437, nx_12440, w_12444, Y_12443, dy_12439, ny_12441)}; call(g_12446, undefined, t11895, uint32_t(3)); });
(void)({ const Value t11896[] = {TX(655), f759(0.82, 0.0, X_12442, dx_12438, L3_12437, nx_12440, w_12444, Y_12443, dy_12439, ny_12441), f759(0.74, (-0.98), X_12442, dx_12438, L3_12437, nx_12440, w_12444, Y_12443, dy_12439, ny_12441)}; call(g_12446, undefined, t11896, uint32_t(3)); });
(void)({ const Value t11897 = K_12378; ({ const Value t11898[] = {tip2_12393}; invoke(t11897, NM(176), SITE(7653), t11898, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t11899 = near13_12382; !truthy(t11899) ? t11899 : Value(!truthy(d_12436)); }))) {
{
(void)({ const Value t11900 = c2_12373; invoke(t11900, NM(174), SITE(7654), nullptr, uint32_t(0)); });
(void)({ const Value t11901[] = {TX(107), f759(0.08, (-0.1), X_12442, dx_12438, L3_12437, nx_12440, w_12444, Y_12443, dy_12439, ny_12441)}; call(g_12446, undefined, t11901, uint32_t(2)); });
(void)({ const Value t11902[] = {TX(655), f759(0.45, (-0.85), X_12442, dx_12438, L3_12437, nx_12440, w_12444, Y_12443, dy_12439, ny_12441), f759(0.8, (-0.1), X_12442, dx_12438, L3_12437, nx_12440, w_12444, Y_12443, dy_12439, ny_12441)}; call(g_12446, undefined, t11902, uint32_t(3)); });
(void)({ const Value t11903[] = {TX(655), f759(0.45, 0.35, X_12442, dx_12438, L3_12437, nx_12440, w_12444, Y_12443, dy_12439, ny_12441), f759(0.08, (-0.1), X_12442, dx_12438, L3_12437, nx_12440, w_12444, Y_12443, dy_12439, ny_12441)}; call(g_12446, undefined, t11903, uint32_t(3)); });
(void)({ const Value t11904 = K_12378; ({ const Value t11905[] = {({ const Value t11906[] = {base10_12381, TX(656), Value(0.45)}; call(G.blend3_1040, undefined, t11906, uint32_t(3)); })}; invoke(t11904, NM(176), SITE(7655), t11905, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// mirrorRow 30292
double f774(Value w_12573, Value l_12574, Value X_12575, Value z_12576, Value moon3_12577) { Globals& G = *now_; 
Value B13_12578 = ({ const Value t12270 = w_12573; ({ const Value t12271[] = {X_12575}; invoke(t12270, NM(416), SITE(7969), t12271, uint32_t(1)); }); }); double z1_12579 = Jmax(53.0, num(z_12576)); double r_12580 = Jmin((z1_12579 * 0.5), 2600.0); Value base10_12581 = ((z1_12579 < 100.0) ? ({ const Value t12272 = w_12573; ({ const Value t12273[] = {X_12575}; invoke(t12272, NM(40), SITE(7970), t12273, uint32_t(1)); }); }) : Value((num(({ Value t12281 = ({ Value t12278 = ({ const Value t12274 = w_12573; ({ const Value t12275[] = {Value((num(X_12575) - r_12580))}; invoke(t12274, NM(40), SITE(7971), t12275, uint32_t(1)); }); }); add(t12278, ({ const Value t12276 = w_12573; ({ const Value t12277[] = {add(X_12575, Value(r_12580))}; invoke(t12276, NM(40), SITE(7972), t12277, uint32_t(1)); }); })); }); add(t12281, Value((2.0 * num(({ const Value t12279 = w_12573; ({ const Value t12280[] = {X_12575}; invoke(t12279, NM(40), SITE(7973), t12280, uint32_t(1)); }); }))))); })) / 4.0))); double k_12582 = ((z1_12579 > 100.0) ? 706.0 : 711.0); Value X2_12583 = (truthy(moon3_12577) ? X_12575 : add(X_12575, Value(40000.0)));
Value h4_12584 = ({ const Value t12282 = l_12574; ({ const Value t12283[] = {element(B13_12578, 0.0), X2_12583, Value(z1_12579), base10_12581, Value(k_12582)}; invoke(t12282, NM(629), SITE(7974), t12283, uint32_t(5)); }); });
if (less(element(B13_12578, 2.0), Value(0.002), 1)) {
(void)(h4_12584 = ({ const Value t12284[] = {h4_12584, ({ const Value t12285 = l_12574; ({ const Value t12286[] = {element(B13_12578, 1.0), X2_12583, Value(z1_12579), base10_12581, Value(k_12582)}; invoke(t12285, NM(629), SITE(7975), t12286, uint32_t(5)); }); }), element(B13_12578, 2.0)}; call(G.mix3_225, undefined, t12284, uint32_t(3)); }));
}
Value R4_12585 = ({ Value t12287 = get(l_12574, NM(389), SITE(7976)); element(t12287, element(B13_12578, 0.0)); }); Value Q4_12586 = ({ Value t12288 = get(l_12574, NM(389), SITE(7977)); element(t12288, element(B13_12578, 1.0)); });
if (truthy(({ const Value t12289 = get(R4_12585, NM(477), SITE(7978)); truthy(t12289) ? t12289 : get(Q4_12586, NM(477), SITE(7979)); }))) {
(void)(h4_12584 = Value(Jmax(num(h4_12584), (1.5 + (z1_12579 * 0.012)))));
}
return ({ double t12295 = ({ Value t12292 = h4_12584; Jmin(num(t12292), num(add(add(({ const Value t12290 = w_12573; ({ const Value t12291[] = {X_12575}; invoke(t12290, NM(40), SITE(7980), t12291, uint32_t(1)); }); }), Value(5.0)), Value(((z1_12579 - 45.0) * 0.85))))); }); (t12295 - num(({ const Value t12293 = l_12574; ({ const Value t12294[] = {X_12575, Value(z1_12579), Value(1.0)}; invoke(t12293, NM(321), SITE(7981), t12294, uint32_t(3)); }); }))); });
}
// function 31119
Value w807(const Call& c) { (void)c;   const Value c2_12722 = c.fn->held_()[0]; const Value G17_12735 = c.fn->held_()[1]; const double light5_12803 = num(c.fn->held_()[2]); const Value css12_12723 = c.fn->held_()[3]; const Value I2_12738 = c.fn->held_()[4]; const Value T5_12716 = c.fn->held_()[5]; const Value n3_12728 = c.fn->held_()[6];  Value l_12804 = c[0]; Value k_12805 = c[1]; 
if (!truthy(lengthOf(l_12804, SITE(8428)))) {
return undefined;
}
(void)({ const Value t13031 = c2_12722; invoke(t13031, NM(174), SITE(8429), nullptr, uint32_t(0)); });
for (Walk t13032(l_12804); t13032.next();) { Value e_12806 = t13032.now();
(void)({ const Value t13033 = c2_12722; ({ Arr* t13034 = array(1); spread(t13034, e_12806); const Value t13034r = invoke(t13033, NM(229), SITE(8430), t13034->a, uint32_t(t13034->n)); keep(t13034); t13034r; }); });
}
(void)({ const Value t13037 = f796(({ const Value t13035 = element(G17_12735, k_12805); ({ const Value t13036[] = {Value(function(w808, "", 1, {Value(light5_12803)}, 2))}; invoke(t13035, NM(16), SITE(8431), t13036, uint32_t(1)); }); }), undefined, css12_12723, I2_12738, T5_12716, n3_12728); set(c2_12722, NM(25), t13037, SITE(8432)); t13037; });
(void)({ const Value t13038 = c2_12722; invoke(t13038, NM(176), SITE(8433), nullptr, uint32_t(0)); });
(void)({ const double t13039 = 0.0; set(l_12804, NM(54), Value(t13039), SITE(8434)); t13039; });
return undefined;
}
// function 31179
Value w810(const Call& c) { (void)c;     Value v_12836 = c[0]; 
return Value((num(v_12836) * 0.8));
}
// function 32750
Value w904(const Call& c) { (void)c;   const Value look7_13322 = c.fn->held_()[0]; const Value P15_13323 = c.fn->held_()[1]; const Value x_13352 = c.fn->held_()[2];  Value K2_13354 = c[0]; Value B13_13355 = c[1]; 
return (truthy(get(look7_13322, NM(922), SITE(9159))) ? ({ const Value t14060 = look7_13322; ({ const Value t14061[] = {K2_13354, B13_13355, look7_13322, P15_13323, x_13352, Value(0.0)}; invoke(t14060, NM(922), SITE(9158), t14061, uint32_t(6)); }); }) : f932(B13_13355, look7_13322, P15_13323, x_13352, 0.0));
}
// function 32774
Value w909(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_13323 = c.fn->held_()[0];  Value B13_13368 = c[0]; 
for (Walk t14101(listed({listed({Value((G.BIN_1262 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_1262 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t14101.next();) { const Value t14102 = listOf(t14101.now()); Value x_13369 = element(t14102, 0.0); Value col_13370 = element(t14102, 1.0);
{
(void)({ const Value t14103 = B13_13368; ({ const Value t14104[] = {x_13369, Value(0.0), Value(0.42), Value(0.84), ({ const Value t14105[] = {col_13370}; call(P15_13323, undefined, t14105, uint32_t(1)); })}; invoke(t14103, NM(229), SITE(9178), t14104, uint32_t(5)); }); });
(void)({ const Value t14106 = B13_13368; ({ const Value t14107[] = {listed({listed({Value((num(x_13369) - 0.04)), Value(0.84)}), listed({add(x_13369, Value(0.04)), Value(1.0)}), listed({add(x_13369, Value(0.38)), Value(1.0)}), listed({add(x_13369, Value(0.46)), Value(0.84)})}), ({ const Value t14108[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P15_13323, undefined, t14108, uint32_t(1)); })}; invoke(t14106, NM(293), SITE(9179), t14107, uint32_t(2)); }); });
}
}
return undefined;
}
// dim15 32823
Value f924(Value q2_13436, Value css12_13413, Value L3_13415, Value mixc17_13414) { 
return ({ const Value t14255[] = {f923(({ const Value t14256 = L3_13415; ({ const Value t14257[] = {q2_13436}; invoke(t14256, NM(282), SITE(9288), t14257, uint32_t(1)); }); }), mixc17_13414, L3_13415)}; call(css12_13413, undefined, t14255, uint32_t(1)); });
}
// function 33379
Value w960(const Call& c) { (void)c;   const Value S37_13590 = c.fn->held_()[0];  Value a2_13592 = c[0]; Value i_13593 = c[1]; 
return ({ const Value t15028 = a2_13592; ({ const Value t15029[] = {add(Value((num(get(S37_13590, NM(7), SITE(9661))) - 1.5)), i_13593), get(S37_13590, NM(133), SITE(9662))}; invoke(t15028, NM(945), SITE(9663), t15029, uint32_t(2)); }); });
}
// function 34779
static Sleeper g1186(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_14075 = c.fn->held_()[0]; const Value S37_14070 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18116 = o_14075; ({ const Value t18117[] = {add(get(S37_14070, NM(7), SITE(11745)), Value(2.0)), get(S37_14070, NM(133), SITE(11746))}; invoke(t18116, NM(945), SITE(11747), t18117, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18118 = o_14075; ({ const Value t18119[] = {TX(807), Value(2.0)}; invoke(t18118, NM(949), SITE(11748), t18119, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18120 = o_14075; invoke(t18120, NM(951), SITE(11749), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1186(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1186(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34919
Value w1213(const Call& c) { (void)c;   const Value outside5_14104 = c.fn->held_()[0];   
return get(outside5_14104, NM(885), SITE(11984));
}
// function 35400
static Sleeper g1253(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_14212 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t19401 = S37_14212; ({ const Value t19402[] = {Value(6.0)}; invoke(t19401, NM(881), SITE(12655), t19402, uint32_t(1)); }); })});
if (truthy(get(get(S37_14212, NM(896), SITE(12656)), NM(435), SITE(12657)))) {
(void)({ const Value t19403 = get(get(S37_14212, NM(896), SITE(12658)), NM(435), SITE(12659)); ({ const Value t19404[] = {Value(9.0)}; invoke(t19403, NM(981), SITE(12660), t19404, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t19405[] = {S37_14212, Value(2.0)}; call(G.panic_6396, undefined, t19405, uint32_t(2)); })});
co_return undefined;
}
Value w1253(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1253(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35444
Value w1258(const Call& c) { (void)c;   const Value S37_14224 = c.fn->held_()[0];  Value a2_14229 = c[0]; Value i_14230 = c[1]; 
return ({ const Value t19527 = a2_14229; ({ const Value t19528[] = {add(add(get(S37_14224, NM(7), SITE(12755)), Value(2.0)), i_14230), get(S37_14224, NM(133), SITE(12756))}; invoke(t19527, NM(945), SITE(12757), t19528, uint32_t(2)); }); });
}
// function 35529
static Sleeper g1268(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_14251 = c.fn->held_()[0]; const Value v_14247 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19644 = a2_14251; ({ const Value t19645[] = {get(v_14247, NM(7), SITE(12833)), get(v_14247, NM(109), SITE(12834)), made(SHAPE(218), {Value(true)})}; invoke(t19644, NM(945), SITE(12835), t19645, uint32_t(3)); }); })});
(void)({ const bool t19646 = true; set(a2_14251, NM(955), Value(t19646), SITE(12836)); t19646; });
co_return undefined;
}
Value w1268(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1268(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35593
Value w1279(const Call& c) { (void)c;     Value q2_14272 = c[0]; 
return ({ const Value t19791 = q2_14272; ({ const Value t19792[] = {Value(1.0)}; invoke(t19791, NM(951), SITE(12932), t19792, uint32_t(1)); }); });
}
// function 36497
static Sleeper g1378(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14581 = c[0]; 
Value T5_14582 = ({ const Value t21614 = get(S37_14581, NM(896), SITE(14087)); ({ const Value t21615[] = {S37_14581, get(S37_14581, NM(7), SITE(14088))}; invoke(t21614, NM(986), SITE(14089), t21615, uint32_t(2)); }); });
if (!truthy(T5_14582)) {
co_return undefined;
}
Value a2_14583 = ({ const Value t21616 = S37_14581; ({ const Value t21617[] = {({ const Value t21618 = S37_14581; ({ const Value t21619[] = {TX(715), TX(969), TX(762)}; invoke(t21618, NM(946), SITE(14090), t21619, uint32_t(3)); }); }), TX(12)}; invoke(t21616, NM(947), SITE(14091), t21617, uint32_t(2)); }); }); Value b_14584 = ({ const Value t21620 = S37_14581; ({ const Value t21621[] = {TX(943), TX(12)}; invoke(t21620, NM(947), SITE(14092), t21621, uint32_t(2)); }); }); const Value t21623 = listOf(({ const Value t21622[] = {T5_14582}; call(G.seats_1293, undefined, t21622, uint32_t(1)); })); Value p_14585 = element(t21623, 0.0); Value q2_14586 = element(t21623, 1.0);
(void)({ const Value t21625 = ({ const Value t21624 = ({ 0.0; undefined; }); set(b_14584, NM(57), t21624, SITE(14093)); t21624; }); set(a2_14583, NM(57), t21625, SITE(14094)); t21625; });
(void)({ const Value t21626 = b_14584; const Value t21628 = get(t21626, NM(7), SITE(14095)); const double t21629 = (num(t21628) - 0.9); set(t21626, NM(7), Value(t21629), SITE(14096)); t21629; });
(void)(co_await Each{({ const Value t21630 = S37_14581; ({ const Value t21631[] = {({ const Value t21632 = a2_14583; ({ const Value t21633[] = {element(p_14585, 0.0), element(p_14585, 1.0), G.slow2_1299}; invoke(t21632, NM(945), SITE(14097), t21633, uint32_t(3)); }); }), ({ const Value t21634 = b_14584; ({ const Value t21635[] = {element(q2_14586, 0.0), element(q2_14586, 1.0), G.slow2_1299}; invoke(t21634, NM(945), SITE(14098), t21635, uint32_t(3)); }); })}; invoke(t21630, NM(285), SITE(14099), t21631, uint32_t(2)); }); })});
(void)({ const Value t21636 = element(p_14585, 2.0); set(a2_14583, NM(139), t21636, SITE(14100)); t21636; });
(void)({ const Value t21637 = element(q2_14586, 2.0); set(b_14584, NM(139), t21637, SITE(14101)); t21637; });
(void)({ const Value t21641 = ({ const Value t21640 = ({ const Value t21639 = ({ const Value t21638 = TX(921); set(b_14584, NM(138), t21638, SITE(14102)); t21638; }); set(b_14584, NM(476), t21639, SITE(14103)); t21639; }); set(a2_14583, NM(138), t21640, SITE(14104)); t21640; }); set(a2_14583, NM(476), t21641, SITE(14105)); t21641; });
(void)(co_await Each{({ const Value t21642 = S37_14581; ({ const Value t21643[] = {({ const Value t21644 = a2_14583; ({ const Value t21645[] = {TX(1065), Value(8.0), made(SHAPE(118), {TX(737)})}; invoke(t21644, NM(949), SITE(14106), t21645, uint32_t(3)); }); }), ({ const Value t21646 = b_14584; ({ const Value t21647[] = {TX(1221), Value(8.0), made(SHAPE(118), {TX(719)})}; invoke(t21646, NM(949), SITE(14107), t21647, uint32_t(3)); }); })}; invoke(t21642, NM(285), SITE(14108), t21643, uint32_t(2)); }); })});
Value k_14587 = ({ const Value t21648 = S37_14581; ({ const Value t21649[] = {TX(1324), add(get(a2_14583, NM(7), SITE(14109)), Value(0.3)), Value((G.TZ_1259 - 0.1)), made(SHAPE(272), {Value(1.1)})}; invoke(t21648, NM(954), SITE(14110), t21649, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21650 = a2_14583; ({ const Value t21651[] = {TX(1066), Value(0.5), made(SHAPE(209), {Value(1.0)})}; invoke(t21650, NM(949), SITE(14111), t21651, uint32_t(3)); }); })});
(void)({ const Value t21652 = S37_14581; ({ const Value t21653[] = {({ const Value t21654 = b_14584; ({ const Value t21655[] = {TX(921), Value(6.0)}; invoke(t21654, NM(949), SITE(14112), t21655, uint32_t(2)); }); })}; invoke(t21652, NM(332), SITE(14113), t21653, uint32_t(1)); }); });
double to_14588 = ({ double t21656 = (num(element(get(S37_14581, NM(337), SITE(14114)), 1.0)) - 1.0); Jmin(t21656, (G.BIN_1262 + 4.5)); });
(void)(co_await Each{({ const Value t21657[] = {S37_14581, k_14587, Value(to_14588), Value(0.0), Value(1.4)}; call(G.lob_6403, undefined, t21657, uint32_t(5)); })});
(void)({ const Value t21658 = S37_14581; ({ const Value t21659[] = {TX(1090), Value((-20.0)), b_14584}; invoke(t21658, NM(930), SITE(14115), t21659, uint32_t(3)); }); });
(void)({ const double t21660 = 0.0; set(a2_14583, NM(476), Value(t21660), SITE(14116)); t21660; });
(void)({ const Value t21661 = S37_14581; ({ const Value t21662[] = {({ const Value t21663 = b_14584; ({ const Value t21664[] = {TX(1066), Value(6.0)}; invoke(t21663, NM(949), SITE(14117), t21664, uint32_t(2)); }); })}; invoke(t21661, NM(332), SITE(14118), t21662, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21665 = a2_14583; ({ const Value t21666[] = {TX(983), Value(1.6)}; invoke(t21665, NM(949), SITE(14119), t21666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21667 = a2_14583; ({ const Value t21668[] = {Value((to_14588 - 0.3)), Value(24.3), G.slow2_1299}; invoke(t21667, NM(945), SITE(14120), t21668, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21669 = a2_14583; ({ const Value t21670[] = {TX(202), Value(1.6)}; invoke(t21669, NM(949), SITE(14121), t21670, uint32_t(2)); }); })});
(void)({ const bool t21671 = true; set(k_14587, NM(955), Value(t21671), SITE(14122)); t21671; });
(void)({ const Value t21672 = TX(737); set(a2_14583, NM(57), t21672, SITE(14123)); t21672; });
(void)(co_await Each{({ const Value t21673 = a2_14583; ({ const Value t21674[] = {Value((G.BIN_1262 - 0.2)), Value(24.2), G.slow2_1299}; invoke(t21673, NM(945), SITE(14124), t21674, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21675 = a2_14583; ({ const Value t21676[] = {TX(202), Value(1.6)}; invoke(t21675, NM(949), SITE(14125), t21676, uint32_t(2)); }); })});
(void)({ const Value t21677 = ({ 0.0; undefined; }); set(a2_14583, NM(57), t21677, SITE(14126)); t21677; });
(void)(co_await Each{({ const Value t21678 = a2_14583; ({ const Value t21679[] = {TX(861), Value(1.6), made(SHAPE(209), {Value((-1.0))})}; invoke(t21678, NM(949), SITE(14127), t21679, uint32_t(3)); }); })});
(void)({ const double t21680 = 0.0; set(b_14584, NM(476), Value(t21680), SITE(14128)); t21680; });
(void)(co_await Each{({ const Value t21681 = S37_14581; ({ const Value t21682[] = {({ const Value t21683 = a2_14583; ({ const Value t21684[] = {Value(1.0), G.slow2_1299}; invoke(t21683, NM(951), SITE(14129), t21684, uint32_t(2)); }); }), ({ const Value t21685 = b_14584; ({ const Value t21686[] = {Value(1.0), G.slow2_1299}; invoke(t21685, NM(951), SITE(14130), t21686, uint32_t(2)); }); })}; invoke(t21681, NM(285), SITE(14131), t21682, uint32_t(2)); }); })});
co_return undefined;
}
Value w1378(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1378(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36689
Value w1410(const Call& c) { (void)c;     Value a2_14654 = c[0]; 
return ({ const Value t22130 = a2_14654; ({ const Value t22131[] = {TX(776), Value(2.0)}; invoke(t22130, NM(949), SITE(14394), t22131, uint32_t(2)); }); });
}
// visit 36930
static Sleeper g1424(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14715 = c[0]; Value car3_14716 = c[1]; 
Value N8_14717 = get(S37_14715, NM(966), SITE(14626)); Value work2_14718 = ({ const Value t22452 = listed({TX(1338), TX(1002), TX(1339), TX(1340), TX(1341)}); ({ const Value t22453[] = {get(get(car3_14716, NM(251), SITE(14627)), NM(158), SITE(14628))}; invoke(t22452, NM(292), SITE(14629), t22453, uint32_t(1)); }); }); Value who4_14719 = (truthy(({ const Value t22460 = work2_14718; !truthy(t22460) ? t22460 : ({ const Value t22458 = S37_14715; ({ const Value t22459[] = {Value(0.6)}; invoke(t22458, NM(236), SITE(14632), t22459, uint32_t(1)); }); }); })) ? ({ const Value t22454 = S37_14715; ({ const Value t22455[] = {TX(722), TX(732), TX(1043)}; invoke(t22454, NM(946), SITE(14630), t22455, uint32_t(3)); }); }) : ({ const Value t22456 = S37_14715; ({ const Value t22457[] = {TX(715), TX(943), TX(715), TX(943), TX(39), TX(714), TX(762), TX(969)}; invoke(t22456, NM(946), SITE(14631), t22457, uint32_t(8)); }); })); Value d_14720 = ({ const Value t22461 = car3_14716; ({ const Value t22462[] = {who4_14719}; invoke(t22461, NM(951), SITE(14633), t22462, uint32_t(1)); }); }); Value others_14721 = (((equal(get(get(car3_14716, NM(251), SITE(14635)), NM(158), SITE(14636)), TX(1342)) || equal(get(get(car3_14716, NM(251), SITE(14637)), NM(158), SITE(14638)), TX(1343))) || equal(get(get(car3_14716, NM(251), SITE(14639)), NM(158), SITE(14640)), TX(1216))) ? Value(0.0) : ({ const Value t22463 = S37_14715; ({ const Value t22464[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t22463, NM(946), SITE(14634), t22464, uint32_t(7)); }); })); Value more7_14722 = Value(array());
{ double i_14725 = 0.0;
for (; less(Value(i_14725), others_14721, 0); (i_14725 = (i_14725 + 1.0))) {
(void)({ const Value t22466 = more7_14722; ({ const Value t22467[] = {({ const Value t22468 = S37_14715; ({ const Value t22469[] = {({ const Value t22470[] = {S37_14715, car3_14716, Value(i_14725), d_14720}; call(G.rider2_6419, undefined, t22470, uint32_t(4)); })}; invoke(t22468, NM(332), SITE(14641), t22469, uint32_t(1)); }); })}; invoke(t22466, NM(2), SITE(14642), t22467, uint32_t(1)); }); });
} }
if (truthy(({ const Value t22474 = ({ const Value t22473 = ({ const Value t22471 = S37_14715; ({ const Value t22472[] = {Value(0.22)}; invoke(t22471, NM(236), SITE(14643), t22472, uint32_t(1)); }); }); !truthy(t22473) ? t22473 : Value(!truthy(work2_14718)); }); !truthy(t22474) ? t22474 : Value(!truthy(get(get(S37_14715, NM(896), SITE(14644)), NM(944), SITE(14645)))); }))) {
(void)({ const Value t22475 = more7_14722; ({ const Value t22476[] = {({ const Value t22477 = S37_14715; ({ const Value t22478[] = {({ const Value t22479[] = {S37_14715, car3_14716}; call(G.walkies_6420, undefined, t22479, uint32_t(2)); })}; invoke(t22477, NM(332), SITE(14646), t22478, uint32_t(1)); }); })}; invoke(t22475, NM(2), SITE(14647), t22476, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t22480 = d_14720; ({ const Value t22481[] = {({ const Value t22482 = S37_14715; ({ const Value t22483[] = {TX(775), TX(1109), TX(64), TX(65)}; invoke(t22482, NM(946), SITE(14648), t22483, uint32_t(4)); }); }), ({ const Value t22484 = S37_14715; ({ const Value t22485[] = {Value(1.0), Value(3.0)}; invoke(t22484, NM(140), SITE(14649), t22485, uint32_t(2)); }); })}; invoke(t22480, NM(949), SITE(14650), t22481, uint32_t(2)); }); })});
Value X_14723 = add(get(car3_14716, NM(562), SITE(14651)), Value(0.5)); Value F6_14724 = (less(get(car3_14716, NM(133), SITE(14654)), Value(18.0), 1) ? get(car3_14716, NM(109), SITE(14652)) : get(car3_14716, NM(109), SITE(14653)));
if (!equal(get(get(S37_14715, NM(956), SITE(14655)), NM(56), SITE(14656)), TX(41))) {
{
(void)(co_await Each{({ const Value t22486 = d_14720; ({ const Value t22487[] = {X_14723, F6_14724}; invoke(t22486, NM(945), SITE(14657), t22487, uint32_t(2)); }); })});
(void)({ const double t22488 = (-1.0); set(d_14720, NM(139), Value(t22488), SITE(14658)); t22488; });
(void)(co_await Each{({ const Value t22489 = d_14720; ({ const Value t22490[] = {TX(696), Value(1.5)}; invoke(t22489, NM(949), SITE(14659), t22490, uint32_t(2)); }); })});
Value T5_14726 = ({ const Value t22491 = S37_14715; ({ const Value t22492[] = {Value(16.0), Value(44.0)}; invoke(t22491, NM(140), SITE(14660), t22492, uint32_t(2)); }); });
if (truthy(({ const Value t22493 = S37_14715; ({ const Value t22494[] = {Value(0.3)}; invoke(t22493, NM(236), SITE(14661), t22494, uint32_t(1)); }); }))) {
{
Value t0_14727 = get(S37_14715, NM(147), SITE(14662));
(void)(co_await Each{({ const Value t22495 = d_14720; ({ const Value t22496[] = {Value((num(get(car3_14716, NM(376), SITE(14663))) - 0.8)), F6_14724}; invoke(t22495, NM(945), SITE(14664), t22496, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22497[] = {S37_14715, d_14720, car3_14716}; call(G.wash_6416, undefined, t22497, uint32_t(3)); })});
(void)(co_await Each{({ const Value t22498 = S37_14715; ({ const Value t22499[] = {Value(function(w1425, "", 0, {S37_14715, t0_14727, T5_14726}, 2)), Value(60.0)}; invoke(t22498, NM(962), SITE(14665), t22499, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t22500 = S37_14715; ({ const Value t22501[] = {Value(0.2)}; invoke(t22500, NM(236), SITE(14666), t22501, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22502 = d_14720; ({ const Value t22503[] = {TX(696), Value((num(T5_14726) * 0.4)), made(SHAPE(118), {TX(1137)})}; invoke(t22502, NM(949), SITE(14667), t22503, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22504 = d_14720; ({ const Value t22505[] = {Value((num(get(car3_14716, NM(376), SITE(14668))) - 0.4)), F6_14724}; invoke(t22504, NM(945), SITE(14669), t22505, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22506[] = {S37_14715, d_14720, car3_14716}; call(G.oil_6417, undefined, t22506, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t22507 = d_14720; ({ const Value t22508[] = {TX(696), T5_14726, made(SHAPE(298), {TX(1137), Value(60.0)})}; invoke(t22507, NM(949), SITE(14670), t22508, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t22509 = S37_14715; ({ const Value t22510[] = {Value(0.12)}; invoke(t22509, NM(236), SITE(14671), t22510, uint32_t(1)); }); }))) {
{
(void)({ const Value t22511 = S37_14715; ({ const Value t22512[] = {TX(1042), Value((-22.0)), d_14720}; invoke(t22511, NM(930), SITE(14672), t22512, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22513 = d_14720; ({ const Value t22514[] = {TX(983), Value(2.2)}; invoke(t22513, NM(949), SITE(14673), t22514, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t22515 = S37_14715; ({ const Value t22516[] = {Value(0.1)}; invoke(t22515, NM(236), SITE(14674), t22516, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22517 = d_14720; ({ const Value t22518[] = {TX(729), Value(2.0)}; invoke(t22517, NM(949), SITE(14675), t22518, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t22519 = S37_14715; ({ const Value t22520[] = {Value(0.75)}; invoke(t22519, NM(236), SITE(14676), t22520, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22521 = d_14720; ({ const Value t22522[] = {({ const Value t22523 = S37_14715; ({ const Value t22524[] = {Value(9.0), Value(34.0)}; invoke(t22523, NM(140), SITE(14677), t22524, uint32_t(2)); }); })}; invoke(t22521, NM(377), SITE(14678), t22522, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22525[] = {S37_14715, d_14720, car3_14716}; call(G.bought_6418, undefined, t22525, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t22526 = S37_14715; ({ const Value t22527[] = {Value(0.5)}; invoke(t22526, NM(236), SITE(14679), t22527, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22528 = d_14720; ({ const Value t22529[] = {({ const Value t22530 = S37_14715; ({ const Value t22531[] = {Value(14.0), Value(40.0)}; invoke(t22530, NM(140), SITE(14680), t22531, uint32_t(2)); }); })}; invoke(t22528, NM(377), SITE(14681), t22529, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t22532[] = {S37_14715, d_14720, ({ const Value t22533 = S37_14715; ({ const Value t22534[] = {Value(20.0), Value(60.0)}; invoke(t22533, NM(140), SITE(14682), t22534, uint32_t(2)); }); })}; call(G.idle_6413, undefined, t22532, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t22535 = S37_14715; ({ const Value t22536[] = {Value(function(w1426, "", 0, {more7_14722}, 2)), Value(150.0)}; invoke(t22535, NM(962), SITE(14683), t22536, uint32_t(2)); }); })});
if (truthy(({ const Value t22537 = S37_14715; ({ const Value t22538[] = {Value(0.15)}; invoke(t22537, NM(236), SITE(14684), t22538, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22539 = d_14720; ({ const Value t22540[] = {Value((num(get(car3_14716, NM(562), SITE(14685))) - 0.5)), F6_14724}; invoke(t22539, NM(945), SITE(14686), t22540, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22541 = d_14720; ({ const Value t22542[] = {TX(810), Value(1.6)}; invoke(t22541, NM(949), SITE(14687), t22542, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22543 = d_14720; ({ const Value t22544[] = {TX(807), Value(1.5)}; invoke(t22543, NM(949), SITE(14688), t22544, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t22545 = car3_14716; ({ const Value t22546[] = {d_14720}; invoke(t22545, NM(958), SITE(14689), t22546, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22547 = S37_14715; ({ const Value t22548[] = {Value(1.0)}; invoke(t22547, NM(881), SITE(14690), t22548, uint32_t(1)); }); })});
(void)({ const Value t22549 = car3_14716; invoke(t22549, NM(959), SITE(14691), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22550 = S37_14715; ({ const Value t22551[] = {Value(1.4)}; invoke(t22550, NM(881), SITE(14692), t22551, uint32_t(1)); }); })});
(void)({ const Value t22552 = car3_14716; invoke(t22552, NM(960), SITE(14693), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bought 36988
static Sleeper g1430(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14735 = c[0]; Value a2_14736 = c[1]; Value car3_14737 = c[2]; 
Value k_14738 = ({ const Value t22581 = S37_14735; ({ const Value t22582[] = {TX(664), TX(1344), TX(364), TX(1168), TX(61), TX(226), TX(664), TX(736), TX(1345)}; invoke(t22581, NM(946), SITE(14710), t22582, uint32_t(9)); }); });
if (equal(k_14738, TX(1344))) {
{
const Value t22584 = listOf(({ const Value t22583[] = {S37_14735}; call(G.snack_1313, undefined, t22583, uint32_t(1)); })); Value has9_14739 = element(t22584, 0.0); Value pose3_14740 = element(t22584, 1.0);
(void)({ const Value t22585 = has9_14739; set(a2_14736, NM(57), t22585, SITE(14711)); t22585; });
(void)({ const Value t22588 = ({ const Value t22586 = S37_14735; ({ const Value t22587[] = {TX(394), TX(472), TX(900), TX(450)}; invoke(t22586, NM(946), SITE(14712), t22587, uint32_t(4)); }); }); set(a2_14736, NM(165), t22588, SITE(14713)); t22588; });
if (truthy(({ const Value t22589 = S37_14735; ({ const Value t22590[] = {Value(0.6)}; invoke(t22589, NM(236), SITE(14714), t22590, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22591 = a2_14736; ({ const Value t22592[] = {pose3_14740, ({ const Value t22593 = S37_14735; ({ const Value t22594[] = {Value(5.0), Value(14.0)}; invoke(t22593, NM(140), SITE(14715), t22594, uint32_t(2)); }); })}; invoke(t22591, NM(949), SITE(14716), t22592, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_14738, TX(664))) {
{
(void)({ const Value t22595 = TX(664); set(a2_14736, NM(57), t22595, SITE(14717)); t22595; });
(void)(co_await Each{({ const Value t22596 = a2_14736; ({ const Value t22597[] = {TX(717), ({ const Value t22598 = S37_14735; ({ const Value t22599[] = {Value(4.0), Value(12.0)}; invoke(t22598, NM(140), SITE(14718), t22599, uint32_t(2)); }); })}; invoke(t22596, NM(949), SITE(14719), t22597, uint32_t(2)); }); })});
if (truthy(({ const Value t22600 = S37_14735; ({ const Value t22601[] = {Value(0.12)}; invoke(t22600, NM(236), SITE(14720), t22601, uint32_t(1)); }); }))) {
{
(void)({ const Value t22602 = S37_14735; ({ const Value t22603[] = {TX(1042), Value((-24.0)), a2_14736}; invoke(t22602, NM(930), SITE(14721), t22603, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22604 = a2_14736; ({ const Value t22605[] = {TX(729), Value(2.4)}; invoke(t22604, NM(949), SITE(14722), t22605, uint32_t(2)); }); })});
(void)({ const Value t22606 = S37_14735; ({ const Value t22607[] = {TX(1051), add(get(a2_14736, NM(7), SITE(14723)), Value(0.2)), get(a2_14736, NM(133), SITE(14724)), Value(60.0), made(SHAPE(223), {Value(0.2)})}; invoke(t22606, NM(960), SITE(14725), t22607, uint32_t(5)); }); });
(void)({ const Value t22608 = ({ 0.0; undefined; }); set(a2_14736, NM(57), t22608, SITE(14726)); t22608; });
}
}
}
} else {
if (equal(k_14738, TX(364))) {
(void)({ const double t22609 = 1.0; set(a2_14736, NM(161), Value(t22609), SITE(14727)); t22609; });
} else {
if (equal(k_14738, TX(1168))) {
{
(void)({ const Value t22610 = TX(1168); set(a2_14736, NM(57), t22610, SITE(14728)); t22610; });
}
} else {
if (equal(k_14738, TX(61))) {
(void)({ const Value t22611 = TX(859); set(a2_14736, NM(57), t22611, SITE(14729)); t22611; });
} else {
if (equal(k_14738, TX(736))) {
{
(void)({ const Value t22612 = TX(736); set(a2_14736, NM(57), t22612, SITE(14730)); t22612; });
(void)(co_await Each{({ const Value t22613 = a2_14736; ({ const Value t22614[] = {TX(982), ({ const Value t22615 = S37_14735; ({ const Value t22616[] = {Value(3.0), Value(7.0)}; invoke(t22615, NM(140), SITE(14731), t22616, uint32_t(2)); }); })}; invoke(t22613, NM(949), SITE(14732), t22614, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t22619 = equal(k_14738, TX(1345)); !t22619 ? Value(t22619) : ({ const Value t22617 = S37_14735; ({ const Value t22618[] = {Value(0.4)}; invoke(t22617, NM(236), SITE(14733), t22618, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t22620 = TX(1345); set(a2_14736, NM(57), t22620, SITE(14734)); t22620; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t22621 = a2_14736; ({ const Value t22622[] = {add(get(car3_14737, NM(7), SITE(14735)), Value(0.3)), get(car3_14737, NM(109), SITE(14736)), made(SHAPE(214), {Value(false)})}; invoke(t22621, NM(945), SITE(14737), t22622, uint32_t(3)); }); })});
(void)({ const Value t22623 = ({ 0.0; undefined; }); set(a2_14736, NM(57), t22623, SITE(14738)); t22623; });
(void)({ const double t22624 = 0.0; set(a2_14736, NM(161), Value(t22624), SITE(14739)); t22624; });
co_return undefined;
}
Value w1430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38255
Value w1451(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14833 = c[0]; 
return ({ const Value t23161 = a2_14833; ({ const Value t23162[] = {Value(1.0), G.slow3_1317}; invoke(t23161, NM(951), SITE(15073), t23162, uint32_t(2)); }); });
}
// one9 55395
Value f1988(Value X02_18753, Value X12_18754, Value z0_18755, Value z1_18756, Value c2_18744, Value PX_18745, Value PY_18746, Value H6_18751) { 
(void)({ const Value t31867 = c2_18744; ({ const Value t31868[] = {({ const Value t31869[] = {X02_18753, z0_18755}; call(PX_18745, undefined, t31869, uint32_t(2)); }), ({ const Value t31870[] = {({ const Value t31871[] = {X02_18753}; call(H6_18751, undefined, t31871, uint32_t(1)); }), z0_18755}; call(PY_18746, undefined, t31870, uint32_t(2)); })}; invoke(t31867, NM(181), SITE(20856), t31868, uint32_t(2)); }); });
(void)({ const Value t31872 = c2_18744; ({ const Value t31873[] = {({ const Value t31874[] = {X12_18754, z0_18755}; call(PX_18745, undefined, t31874, uint32_t(2)); }), ({ const Value t31875[] = {({ const Value t31876[] = {X12_18754}; call(H6_18751, undefined, t31876, uint32_t(1)); }), z0_18755}; call(PY_18746, undefined, t31875, uint32_t(2)); })}; invoke(t31872, NM(180), SITE(20857), t31873, uint32_t(2)); }); });
(void)({ const Value t31877 = c2_18744; ({ const Value t31878[] = {({ const Value t31879[] = {X12_18754, z1_18756}; call(PX_18745, undefined, t31879, uint32_t(2)); }), ({ const Value t31880[] = {({ const Value t31881[] = {X12_18754}; call(H6_18751, undefined, t31881, uint32_t(1)); }), z1_18756}; call(PY_18746, undefined, t31880, uint32_t(2)); })}; invoke(t31877, NM(180), SITE(20858), t31878, uint32_t(2)); }); });
(void)({ const Value t31882 = c2_18744; ({ const Value t31883[] = {({ const Value t31884[] = {X02_18753, z1_18756}; call(PX_18745, undefined, t31884, uint32_t(2)); }), ({ const Value t31885[] = {({ const Value t31886[] = {X02_18753}; call(H6_18751, undefined, t31886, uint32_t(1)); }), z1_18756}; call(PY_18746, undefined, t31885, uint32_t(2)); })}; invoke(t31882, NM(180), SITE(20859), t31883, uint32_t(2)); }); });
(void)({ const Value t31887 = c2_18744; invoke(t31887, NM(179), SITE(20860), nullptr, uint32_t(0)); });
return undefined;
}
// w 56007
Value f2020(double x_19145, double n3_19146) { 
double i_19147 = Jmin((n3_19146 - 2.0), std::floor(x_19145)); double t_19148 = (x_19145 - i_19147); double u_19149 = (1.0 - t_19148);
return listed({Value(i_19147), Value(((((-0.5) * t_19148) * u_19149) * u_19149)), Value((1.0 + ((t_19148 * t_19148) * ((1.5 * t_19148) - 2.5)))), Value((1.0 + ((u_19149 * u_19149) * ((1.5 * u_19149) - 2.5)))), Value(((((-0.5) * u_19149) * t_19148) * t_19148))});
}
// h5 58134
Value f2068(Value o_19952, Value world_19384, double n3_19906, Box* k2_19942, Box* q2_19941) { Globals& G = *now_; 
return ({ const Value t35088[] = {get(world_19384, NM(131), SITE(22723)), Value(((1752.0 + n3_19906) + (20.0 * num(k2_19942->v)))), add(Value((num(q2_19941->v) * 8.0)), o_19952)}; call(G.hash_228, undefined, t35088, uint32_t(3)); });
}
Value w2068(const Call& c) { (void)c; const Value world_19384 = c.fn->held_()[0]; const double n3_19906 = num(c.fn->held_()[1]); Box* k2_19942 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* q2_19941 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2068(c[0], world_19384, n3_19906, k2_19942, q2_19941)); }
// function 59085
Value w2162(const Call& c) { (void)c;   const bool pole2_20622 = truthy(c.fn->held_()[0]);  Value q2_20634 = c[0]; 
return ({ const Value t36613 = q2_20634; !truthy(t36613) ? t36613 : Value(equal(get(q2_20634, NM(478), SITE(23550)), Value(pole2_20622))); });
}
// street9 60630
Value f2261(Value t_21345, Box* near13_19526, Box* X02_19517, Box* X12_19518, Box* f3_19403, Box* dz_19395, Box* smear_19483, Box* PX_19418, Box* PY_19419, Value world_19384, Box* L3_19439, Box* glare_19456, Box* c2_19382, Box* thick_19458, Box* line8_19478, Box* mo_19389, Box* carX_19413, Box* s2_19405, Box* yh_19415, Box* H0_19412, Value st4_19385, Box* keep4_19493, Box* big3_19486, Box* turn5_19399, Box* sunX_19424, Box* view10_19420, Box* along3_19600, Box* inTunnel_19499, Value box10_19383, Box* right_19417, Box* land2_19400, Box* v_19392, Box* vel_19391, Box* k_19402, Box* bot_19416, Box* pale2_19477, Box* white2_19433, Box* here3_19410, Box* here__19437, Box* time_19397, Box* sky2_19421, Box* lamps3_19452, Box* lampK_19449, Box* win3_19461, Box* hour_19457, Box* dew_19485, Box* doy_19428, Box* sunEl_19422, Box* bare6_19430, Box* autumn2_19429, Box* snow2_19431, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* RG_19396, Box* now4_19464, Box* own9_19390, Box* len2_19401, Box* water5_19498, Box* seaNow_19507, Box* FARS2_19512, Box* motor_19513, Box* tone3_19482, Box* across3_19558, Box* airy2_19480, Box* frost_19472, Box* dry6_19473, Box* ground5_19475, Box* rock3_19476, Box* ride6_19637, Box* veh_19639, Box* folk3_19593, Box* lives_19589, Box* herd_19597, Box* animal_19595, Box* stroll2_19594, Box* looks_19592, Box* dust2_19598, Box* blinkOn_19599, Box* headlamp_19641, Box* clearOf_19533, Box* kit__19489) { Globals& G = *now_; 
{ Box* X_21346 = box(Value((std::ceil((({ Value t38694 = ({ const Value t38693[] = {t_21345, near13_19526->v, Value(20.0)}; call(G.begins_340, undefined, t38693, uint32_t(3)); }); Jmax(num(t38694), (num(X02_19517->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t38692 = false;; t38692 = true) { if (t38692) { X_21346 = box(X_21346->v); (void)(X_21346->v = add(X_21346->v, Value(35.0)));
 } if (!({ Value t38696 = X_21346->v; less(t38696, Value(({ double t38695 = (num(get(t_21345, NM(75), SITE(24742))) - 20.0); Jmin(t38695, num(add(X12_19518->v, Value(14.0)))); })), 0); })) break;
{
Value z_21347 = add(f2362(X_21346->v, world_19384), Value(1.3)); double m3_21348 = (num(f3_19403->v) / num(add(z_21347, dz_19395->v))); double up6_21349 = 8.0; double soft9_21350 = ((num(smear_19483->v) * m3_21348) * 0.35); double q2_21351 = (1.0 / (1.0 + (soft9_21350 / 14.0)));
if (truthy(({ const Value t38697 = near13_19526->v; ({ const Value t38698[] = {Value(function(w2262, "", 1, {Value(reinterpret_cast<uint64_t>(X_21346), 0)}, 2))}; invoke(t38697, NM(55), SITE(24743), t38698, uint32_t(1)); }); }))) {
continue;
}
Value x_21352 = f2318(X_21346->v, z_21347, carX_19413, s2_19405, f3_19403, dz_19395); double y_21353 = f2319(({ const Value t38699 = world_19384; ({ const Value t38700[] = {X_21346->v}; invoke(t38699, NM(40), SITE(24744), t38700, uint32_t(1)); }); }), z_21347, yh_19415, H0_19412, f3_19403, dz_19395); double top3_21354 = (y_21353 - (up6_21349 * m3_21348));
Value on13_21355 = ({ const Value t38701[] = {L3_19439->v, ({ const Value t38702[] = {get(world_19384, NM(131), SITE(24745)), Value(1400.0), Value(Jround((num(X_21346->v) / 35.0)))}; call(G.hash_228, undefined, t38702, uint32_t(3)); })}; call(G.street_1852, undefined, t38701, uint32_t(2)); }); double fall3_21356 = (num(on13_21355) * (0.12 + (0.88 * num(glare_19456->v))));
if (less(on13_21355, Value(0.01), 1)) {
{
double R4_21358 = (13.0 * m3_21348); Value g_21359 = ({ const Value t38703 = c2_19382->v; ({ const Value t38704[] = {x_21352, Value(y_21353), Value(0.0), x_21352, Value(y_21353), Value(R4_21358)}; invoke(t38703, NM(42), SITE(24746), t38704, uint32_t(6)); }); });
(void)({ const Value t38705 = g_21359; ({ const Value t38706[] = {Value(0.0), ({ const Value t38707[] = {G.WARM10_1888, Value((0.24 * fall3_21356))}; call(G.css2_1813, undefined, t38707, uint32_t(2)); })}; invoke(t38705, NM(43), SITE(24747), t38706, uint32_t(2)); }); });
(void)({ const Value t38708 = g_21359; ({ const Value t38709[] = {Value(0.5), ({ const Value t38710[] = {G.WARM10_1888, Value((0.08 * fall3_21356))}; call(G.css2_1813, undefined, t38710, uint32_t(2)); })}; invoke(t38708, NM(43), SITE(24748), t38709, uint32_t(2)); }); });
(void)({ const Value t38711 = g_21359; ({ const Value t38712[] = {Value(1.0), ({ const Value t38713[] = {G.WARM10_1888, Value(0.0)}; call(G.css2_1813, undefined, t38713, uint32_t(2)); })}; invoke(t38711, NM(43), SITE(24749), t38712, uint32_t(2)); }); });
(void)({ const Value t38714 = c2_19382->v; invoke(t38714, NM(31), SITE(24750), nullptr, uint32_t(0)); });
(void)({ const Value t38715 = c2_19382->v; ({ const Value t38716[] = {Value(0.0), Value(y_21353)}; invoke(t38715, NM(195), SITE(24751), t38716, uint32_t(2)); }); });
(void)({ const Value t38717 = c2_19382->v; ({ const Value t38718[] = {Value(1.0), Value(0.22)}; invoke(t38717, NM(170), SITE(24752), t38718, uint32_t(2)); }); });
(void)({ const Value t38719 = c2_19382->v; ({ const Value t38720[] = {Value(0.0), Value((-y_21353))}; invoke(t38719, NM(195), SITE(24753), t38720, uint32_t(2)); }); });
(void)({ const Value t38721 = g_21359; set(c2_19382->v, NM(25), t38721, SITE(24754)); t38721; });
(void)({ const Value t38722 = c2_19382->v; ({ const Value t38723[] = {Value((num(x_21352) - R4_21358)), Value((y_21353 - R4_21358)), Value((R4_21358 * 2.0)), Value((R4_21358 * 2.0))}; invoke(t38722, NM(44), SITE(24755), t38723, uint32_t(4)); }); });
(void)({ const Value t38724 = c2_19382->v; invoke(t38724, NM(38), SITE(24756), nullptr, uint32_t(0)); });
(void)({ Value t38725 = f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); Value t38726 = G.WARM10_1888; f2027(t38725, x_21352, (top3_21354 + 2.0), y_21353, (0.5 * m3_21348), ((6.0 * m3_21348) + soft9_21350), t38726, (((0.02 + (0.42 * num(thick_19458->v))) * fall3_21356) * q2_21351)); });
}
}
(void)({ Value t38730 = c2_19382->v; ({ const Value t38729 = ({ const Value t38727[] = {({ const Value t38728[] = {line8_19478->v, G.WHITE9_1889, Value(0.15)}; call(G.mixc2_1814, undefined, t38728, uint32_t(3)); }), Value((0.8 * q2_21351))}; call(G.css2_1813, undefined, t38727, uint32_t(2)); }); set(t38730, NM(173), t38729, SITE(24757)); t38729; }); });
(void)({ const double t38731 = (1.5 + (soft9_21350 * 0.3)); set(c2_19382->v, NM(177), Value(t38731), SITE(24758)); t38731; });
(void)({ const Value t38732 = c2_19382->v; invoke(t38732, NM(174), SITE(24759), nullptr, uint32_t(0)); });
(void)({ const Value t38733 = c2_19382->v; ({ const Value t38734[] = {x_21352, Value(y_21353)}; invoke(t38733, NM(181), SITE(24760), t38734, uint32_t(2)); }); });
(void)({ const Value t38735 = c2_19382->v; ({ const Value t38736[] = {x_21352, Value((top3_21354 + 1.0))}; invoke(t38735, NM(180), SITE(24761), t38736, uint32_t(2)); }); });
(void)({ const Value t38737 = c2_19382->v; invoke(t38737, NM(178), SITE(24762), nullptr, uint32_t(0)); });
(void)({ Value t38743 = c2_19382->v; ({ const Value t38742 = ({ const Value t38738[] = {({ const Value t38739[] = {line8_19478->v, ({ const Value t38740[] = {G.WARM10_1888, G.WHITE9_1889, Value(0.35)}; call(G.mixc2_1814, undefined, t38740, uint32_t(3)); }), on13_21355}; call(G.mixc2_1814, undefined, t38739, uint32_t(3)); }), ({ const Value t38741[] = {Value(q2_21351), Value((0.45 + (0.55 * q2_21351))), on13_21355}; call(G.mix3_225, undefined, t38741, uint32_t(3)); })}; call(G.css2_1813, undefined, t38738, uint32_t(2)); }); set(t38743, NM(25), t38742, SITE(24763)); t38742; }); });
(void)({ const Value t38744 = c2_19382->v; ({ const Value t38745[] = {Value(((num(x_21352) - (0.7 * m3_21348)) - (soft9_21350 / 2.0))), Value(top3_21354), Value(((1.4 * m3_21348) + soft9_21350)), Value(2.4)}; invoke(t38744, NM(44), SITE(24764), t38745, uint32_t(4)); }); });
if (less(on13_21355, Value(0.01), 1)) {
(void)({ Value t38746 = f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); f2026(t38746, x_21352, top3_21354, (7.0 * m3_21348), G.WARM10_1888, ((0.75 * fall3_21356) * q2_21351)); });
}
if (less(on13_21355, Value(0.05), 1)) {
(void)({ Value t38748; t38748 = ({ const Value t38749 = mo_19389->v; if (t38749.none()) goto L38747; ({ const Value t38750[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), x_21352, Value((top3_21354 + 1.2)), Value(m3_21348), G.WARM10_1888, on13_21355}; invoke(t38749, NM(272), SITE(24765), t38750, uint32_t(6)); }); }); L38747: t38748; });
}
}
} }
return undefined;
}
// slew 60880
Value f2277(Value dir_21473, Value side7_21474, Value v__21475, Value x_21476, double y_21477, Value long5_21478, Box* c2_19382, Box* eye4_19411) { Globals& G = *now_; if (missing(long5_21478)) long5_21478 = Value(4.5); 
double a2_21479 = ({ Value t39103 = ({ const Value t39102[] = {Value((num(side7_21474) / Jmax(9.0, std::fabs(num(v__21475))))), Value((-0.22)), Value(0.22)}; call(G.clamp4_224, undefined, t39102, uint32_t(3)); }); (num(t39103) * Jmin(1.0, (5.0 / num(long5_21478)))); });
if ((std::fabs(a2_21479) < 0.01)) {
return undefined;
}
(void)({ const Value t39104 = c2_19382->v; ({ const Value t39105[] = {x_21476, Value(y_21477)}; invoke(t39104, NM(195), SITE(25017), t39105, uint32_t(2)); }); });
(void)({ const Value t39106 = c2_19382->v; ({ const Value t39107[] = {Value((((((-num(dir_21473)) * a2_21479) * num(eye4_19411->v)) / 30.0) * 1.2))}; invoke(t39106, NM(583), SITE(25018), t39107, uint32_t(1)); }); });
(void)({ const Value t39108 = c2_19382->v; ({ const Value t39109[] = {Value(std::cos(a2_21479)), Value(1.0)}; invoke(t39108, NM(170), SITE(25019), t39109, uint32_t(2)); }); });
(void)({ const Value t39110 = c2_19382->v; ({ const Value t39111[] = {Value((-num(x_21476))), Value((-y_21477))}; invoke(t39110, NM(195), SITE(25020), t39111, uint32_t(2)); }); });
return undefined;
}
// headlamp 60975
Value f2293(Value x_21547, Value y_21548, Value m3_21549, Value dir_21550, Value a2_21551, Value reach7_21552, Value z_21553, Value X_21554, Value H6_21555, Value world_19384, Box* PY_19419, Box* yh_19415, Box* H0_19412, Box* f3_19403, Box* dz_19395, Box* c2_19382) { if (missing(H6_21555)) H6_21555 = get(world_19384, NM(40), SITE(25182)); 
double y12_21556 = f2319(({ const Value t39315[] = {add(X_21554, Value((num(dir_21550) * num(reach7_21552))))}; call(H6_21555, undefined, t39315, uint32_t(1)); }), z_21553, yh_19415, H0_19412, f3_19403, dz_19395);
(void)({ double t39318 = (num(y_21548) - (0.6 * num(m3_21549))); double t39319 = (num(reach7_21552) * num(m3_21549)); double t39320 = (1.15 * num(m3_21549)); double t39321 = ({ double t39317 = ({ double t39316 = (y12_21556 - (0.5 * num(m3_21549))); (t39316 - (num(y_21548) - (0.6 * num(m3_21549)))); }); std::atan2(t39317, (num(reach7_21552) * num(m3_21549))); }); f2294(x_21547, t39318, dir_21550, t39319, t39320, t39321, (num(a2_21551) * 1.25), undefined, c2_19382); });
return undefined;
}
Value w2293(const Call& c) { (void)c; const Value world_19384 = c.fn->held_()[0]; Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2293(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_19384, PY_19419, yh_19415, H0_19412, f3_19403, dz_19395, c2_19382)); }
// fade 57169
double f2338(Value z_21841, Box* airy2_19480, Box* L3_19439, Value st4_19385, Box* here3_19410) { Globals& G = *now_; 
return ({ double t39973 = (f2337(z_21841, st4_19385, here3_19410) * 0.92); (t39973 + ({ double t39972 = ({ double t39971 = (0.2 * num(get(L3_19439->v, NM(278), SITE(25526)))); (t39971 * num(({ const Value t39970[] = {z_21841, Value(200.0), Value(9000.0)}; call(G.ease_227, undefined, t39970, uint32_t(3)); }))); }); (t39972 * (1.0 - f2337(z_21841, st4_19385, here3_19410))); })); });
}
// function 60087
Value w2408(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_19516 = num(c.fn->held_()[2]); const Value A3_19522 = c.fn->held_()[3]; Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_19384 = c.fn->held_()[5]; Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_19520 = c.fn->held_()[8]; const Value V4_19521 = c.fn->held_()[9]; Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_22156 = c[0]; Value k2_22157 = c[1]; 
return ({ const Value t40332 = c2_19382->v; const Value t40333 = element(t40332, (truthy(k2_22157) ? TX(106) : TX(107))); ({ Arr* t40334 = array(1); spread(t40334, f2405(i_22156, X02_19517, dX_19516, A3_19522, seaNow_19507, world_19384, PX_19418, PY_19419, P15_19520, V4_19521, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412)); const Value t40334r = call(t40333, t40332, t40334->a, uint32_t(t40334->n)); keep(t40334); t40334r; }); });
}
// laneZ3 60852
Value f2420(Value o_22229, Value world_19384) { 
return ({ const Value t40371 = world_19384; ({ const Value t40372[] = {get(o_22229, NM(77), SITE(25761)), get(o_22229, NM(53), SITE(25762)), get(o_22229, NM(139), SITE(25763))}; invoke(t40371, NM(133), SITE(25764), t40372, uint32_t(3)); }); });
}
Value w2420(const Call& c) { (void)c; const Value world_19384 = c.fn->held_()[0]; return Value(f2420(c[0], world_19384)); }
// function 61011
Value w2424(const Call& c) { (void)c;   const Value world_19384 = c.fn->held_()[0]; const Value g_22240 = c.fn->held_()[1]; const Value st4_19385 = c.fn->held_()[2]; Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box10_19383 = c.fn->held_()[11]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t40380; t40380 = ({ const Value t40381 = get(world_19384, NM(78), SITE(25766)); const Value t40382 = get(t40381, NM(1408), SITE(25767)); if (t40382.none()) goto L40379; ({ const Value t40383[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), g_22240, Value(true)}; call(t40382, t40381, t40383, uint32_t(3)); }); }); L40379: t40380; });
}
// flood2 61436
Value f2430(Value X_22264, Value z_22265, Value dir_22266, double E2_22267, Value reach7_22268, Value hi_22269, double gap3_22270, Box* dz_19395, Box* f3_19403, Box* PX_19418, Box* PY_19419, Value world_19384, Box* right_19417, Value box10_19383, Value pools5_19653, Box* c2_19382, Box* yh_19415, Box* white2_19433, Box* L3_19439, Box* carX_19413, Box* RG_19396, Box* here3_19410, Value edge5_19604, Value A3_19522, Value back5_19605, Value N__19523, Box* bot_19416, Box* s2_19405, Box* H0_19412, Box* ra_19434, Box* rt_19436, Box* rb_19435, double M7_19519, Box* X02_19517, double dX_19516, Value P15_19520) { Globals& G = *now_; if (missing(hi_22269)) hi_22269 = Value(0.0); if (missing(gap3_22270)) gap3_22270 = 0.55; 
Value Z6_22271 = add(z_22265, dz_19395->v); double m3_22272 = (num(f3_19403->v) / num(Z6_22271)); Value x_22273 = f2318(X_22264, z_22265, carX_19413, s2_19405, f3_19403, dz_19395); double y_22274 = f2319(({ const Value t40402 = world_19384; ({ const Value t40403[] = {X_22264}; invoke(t40402, NM(40), SITE(25773), t40403, uint32_t(1)); }); }), z_22265, yh_19415, H0_19412, f3_19403, dz_19395);
if (((E2_22267 < 0.02) || (less(dir_22266, Value(0.0), 1) ? (less(x_22273, right_19417->v, 1) || less(x_22273, Value(({ Value t40404 = get(box10_19383, NM(7), SITE(25774)); (num(t40404) - ((num(reach7_22268) * m3_22272) * 1.2)); })), 0)) : (less(x_22273, get(box10_19383, NM(7), SITE(25775)), 0) || less(x_22273, add(right_19417->v, Value(((num(reach7_22268) * m3_22272) * 1.2))), 1))))) {
return undefined;
}
Value mid5_22275 = add(X_22264, Value(((num(dir_22266) * num(reach7_22268)) * 0.3))); Value had_22276 = ({ const Value t40405 = pools5_19653; ({ const Value t40406[] = {Value(function(w2431, "", 2, {mid5_22275, reach7_22268}, 2)), Value(0.0)}; invoke(t40405, NM(459), SITE(25776), t40406, uint32_t(2)); }); });
(void)({ const Value t40407 = pools5_19653; ({ const Value t40408[] = {listed({mid5_22275, reach7_22268, Value(E2_22267)})}; invoke(t40407, NM(2), SITE(25777), t40408, uint32_t(1)); }); });
Value dodge_22277 = call(G.dodges_1944, undefined, nullptr, uint32_t(0)); double top3_22278 = 5.0; double steps3_22279 = (truthy(({ const Value t40409 = dodge_22277; !truthy(t40409) ? t40409 : Value(!equal(get(c2_19382->v, NM(327), SITE(25778)), Value(true))); })) ? 0.0 : 3.0); Value near__22280 = f2363(X_22264, world_19384); double tall2_22281 = Jmax(0.8, ((y_22274 - num(yh_19415->v)) / m3_22272)); Value T6_22282 = ({ const Value t40410[] = {made(SHAPE(437), {Z6_22271, Value(tall2_22281), f3_19403->v, dir_22266, hi_22269, reach7_22268, Value(gap3_22270), listed({Value((num((less(near__22280, Value(90.0), 0) ? near__22280 : Value((num(z_22265) - 2.0)))) - num(z_22265))), Value((num(f2362(X_22264, world_19384)) - num(z_22265)))}), Value(((less(f2323(TX(1646), RG_19396, ra_19434, rt_19436, rb_19435), Value(0.4), 1) || less(white2_19433->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_22279), get(L3_19439->v, NM(649), SITE(25779)), Value(top3_22278)})}; call(G.patch_6342, undefined, t40410, uint32_t(1)); });
if (!truthy(T6_22282)) {
return undefined;
}
Value k2_22283 = ({ const Value t40411[] = {Value(((E2_22267 / num(add(Value(1.0), had_22276))) / top3_22278))}; call(G.clamp4_224, undefined, t40411, uint32_t(1)); }); double up6_22284 = (({ double t40416 = f2319(({ const Value t40412 = world_19384; ({ const Value t40413[] = {add(X_22264, Value((num(dir_22266) * 25.0)))}; invoke(t40412, NM(40), SITE(25780), t40413, uint32_t(1)); }); }), z_22265, yh_19415, H0_19412, f3_19403, dz_19395); (t40416 - f2319(({ const Value t40414 = world_19384; ({ const Value t40415[] = {X_22264}; invoke(t40414, NM(40), SITE(25781), t40415, uint32_t(1)); }); }), z_22265, yh_19415, H0_19412, f3_19403, dz_19395)); }) / (25.0 * m3_22272)); double lean5_22285 = ((num(x_22273) - num(carX_19413->v)) / (tall2_22281 * m3_22272));

(void)({ const Value t40417 = c2_19382->v; invoke(t40417, NM(31), SITE(25782), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_19396->v, get(here3_19410->v, NM(393), SITE(25783))), NM(153), SITE(25784)))) {
{
(void)({ const Value t40418 = c2_19382->v; invoke(t40418, NM(174), SITE(25785), nullptr, uint32_t(0)); });
(void)f2402(A3_19522, undefined, M7_19519, PX_19418, X02_19517, dX_19516, PY_19419, P15_19520, c2_19382, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412);
(void)f2403(N__19523, undefined, M7_19519, c2_19382, PX_19418, X02_19517, dX_19516, PY_19419, P15_19520, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412);
(void)({ const Value t40419 = c2_19382->v; invoke(t40419, NM(305), SITE(25786), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_19382->v, NM(327), SITE(25787)), Value(true))) {
{
(void)({ const Value t40420 = TX(1914); set(c2_19382->v, NM(235), t40420, SITE(25788)); t40420; });
(void)({ Value t40422 = c2_19382->v; ({ const double t40421 = ((Jpow((1.0 + (num(k2_22283) * top3_22278)), (1.0 / steps3_22279)) - 1.0) / (Jpow((1.0 + top3_22278), (1.0 / steps3_22279)) - 1.0)); set(t40422, NM(45), Value(t40421), SITE(25789)); t40421; }); });
(void)f2432(c2_19382->v, dir_22266, up6_22284, lean5_22285, x_22273, y_22274);
{ double i_22303 = 0.0;
for (; (i_22303 < steps3_22279); (i_22303 = (i_22303 + 1.0))) {
(void)({ const Value t40424 = c2_19382->v; ({ const Value t40425[] = {get(T6_22282, NM(661), SITE(25790)), get(T6_22282, NM(237), SITE(25791)), get(T6_22282, NM(239), SITE(25792)), Value(({ Value t40426 = get(T6_22282, NM(238), SITE(25793)); (num(t40426) - num(get(T6_22282, NM(237), SITE(25794)))); })), Value(({ Value t40427 = get(T6_22282, NM(240), SITE(25795)); (num(t40427) - num(get(T6_22282, NM(239), SITE(25796)))); }))}; invoke(t40424, NM(46), SITE(25797), t40425, uint32_t(5)); }); });
} }
(void)({ const Value t40428 = c2_19382->v; invoke(t40428, NM(38), SITE(25798), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_22277)) {
{
(void)({ const Value t40429 = TX(1915); set(c2_19382->v, NM(235), t40429, SITE(25799)); t40429; });
(void)({ const Value t40430 = k2_22283; set(c2_19382->v, NM(45), t40430, SITE(25800)); t40430; });
(void)f2432(c2_19382->v, dir_22266, up6_22284, lean5_22285, x_22273, y_22274);
(void)({ const Value t40431 = c2_19382->v; ({ const Value t40432[] = {get(T6_22282, NM(661), SITE(25801)), get(T6_22282, NM(237), SITE(25802)), get(T6_22282, NM(239), SITE(25803)), Value(({ Value t40433 = get(T6_22282, NM(238), SITE(25804)); (num(t40433) - num(get(T6_22282, NM(237), SITE(25805)))); })), Value(({ Value t40434 = get(T6_22282, NM(240), SITE(25806)); (num(t40434) - num(get(T6_22282, NM(239), SITE(25807)))); }))}; invoke(t40431, NM(46), SITE(25808), t40432, uint32_t(5)); }); });
(void)({ const Value t40435 = c2_19382->v; invoke(t40435, NM(38), SITE(25809), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_19382->v, NM(1523), SITE(25810))) || !truthy(get(c2_19382->v, NM(230), SITE(25811))))) {
{
(void)({ const Value t40436 = c2_19382->v; invoke(t40436, NM(38), SITE(25812), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M_2_22287 = ({ const Value t40437 = c2_19382->v; invoke(t40437, NM(230), SITE(25813), nullptr, uint32_t(0)); }); Value xs_22288 = ({ const Value t40438 = listed({get(T6_22282, NM(237), SITE(25814)), get(T6_22282, NM(238), SITE(25815))}); ({ const Value t40439[] = {Value(function(w2433, "", 1, {T6_22282, x_22273, dir_22266, Value(lean5_22285)}, 2))}; invoke(t40438, NM(490), SITE(25816), t40439, uint32_t(1)); }); }); Value ys_22289 = ({ const Value t40440 = listed({get(T6_22282, NM(237), SITE(25817)), get(T6_22282, NM(238), SITE(25818))}); ({ const Value t40441[] = {Value(function(w2435, "", 1, {T6_22282, Value(y_22274), Value(up6_22284)}, 2))}; invoke(t40440, NM(490), SITE(25819), t40441, uint32_t(1)); }); }); double x02_22290 = std::floor(num(({ double t40446 = ({ Value t40445 = get(M_2_22287, NM(120), SITE(25820)); (num(t40445) * ({ Value t40444 = get(box10_19383, NM(7), SITE(25821)); Jmax(num(t40444), num(({ const Value t40442 = global(NM(14), SITE(25822)); ({ Arr* t40443 = array(1); spread(t40443, xs_22288); const Value t40443r = invoke(t40442, NM(302), SITE(25823), t40443->a, uint32_t(t40443->n)); keep(t40443); t40443r; }); }))); })); }); add(Value(t40446), get(M_2_22287, NM(231), SITE(25824))); }))); double x2_22291 = std::ceil(num(({ double t40450 = ({ Value t40449 = get(M_2_22287, NM(120), SITE(25825)); (num(t40449) * Jmin(num(right_19417->v), num(({ const Value t40447 = global(NM(14), SITE(25826)); ({ Arr* t40448 = array(1); spread(t40448, xs_22288); const Value t40448r = invoke(t40447, NM(303), SITE(25827), t40448->a, uint32_t(t40448->n)); keep(t40448); t40448r; }); })))); }); add(Value(t40450), get(M_2_22287, NM(231), SITE(25828))); }))); double y02_22292 = std::floor(num(({ double t40455 = ({ Value t40454 = get(M_2_22287, NM(232), SITE(25829)); (num(t40454) * ({ Value t40453 = get(box10_19383, NM(8), SITE(25830)); Jmax(num(t40453), num(({ const Value t40451 = global(NM(14), SITE(25831)); ({ Arr* t40452 = array(1); spread(t40452, ys_22289); const Value t40452r = invoke(t40451, NM(302), SITE(25832), t40452->a, uint32_t(t40452->n)); keep(t40452); t40452r; }); }))); })); }); add(Value(t40455), get(M_2_22287, NM(196), SITE(25833))); }))); double y2_22293 = std::ceil(num(({ double t40459 = ({ Value t40458 = get(M_2_22287, NM(232), SITE(25834)); (num(t40458) * Jmin(num(bot_19416->v), num(({ const Value t40456 = global(NM(14), SITE(25835)); ({ Arr* t40457 = array(1); spread(t40457, ys_22289); const Value t40457r = invoke(t40456, NM(303), SITE(25836), t40457->a, uint32_t(t40457->n)); keep(t40457); t40457r; }); })))); }); add(Value(t40459), get(M_2_22287, NM(196), SITE(25837))); }))); double w0_22294 = (x2_22291 - x02_22290); double h0_22295 = (y2_22293 - y02_22292);
if (((w0_22294 < 2.0) || (h0_22295 < 2.0))) {
{
(void)({ const Value t40460 = c2_19382->v; invoke(t40460, NM(38), SITE(25838), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t40461 = G.pool__1942; if (t40461.none()) { t40461 = ({ const Value t40462 = global(NM(5), SITE(25839)); ({ const Value t40463[] = {TX(18)}; invoke(t40462, NM(39), SITE(25840), t40463, uint32_t(1)); }); }); G.pool__1942 = t40461; } t40461; });
if ((less(get(G.pool__1942, NM(27), SITE(25841)), Value(w0_22294), 0) || less(get(G.pool__1942, NM(40), SITE(25842)), Value(h0_22295), 0))) {
{
(void)({ Value t40465 = G.pool__1942; ({ const double t40464 = Jmax(num(get(G.pool__1942, NM(27), SITE(25843))), w0_22294); set(t40465, NM(27), Value(t40464), SITE(25844)); t40464; }); });
(void)({ Value t40467 = G.pool__1942; ({ const double t40466 = Jmax(num(get(G.pool__1942, NM(40), SITE(25845))), h0_22295); set(t40467, NM(40), Value(t40466), SITE(25846)); t40466; }); });
}
}
Value p_22296 = ({ const Value t40468 = G.pool__1942; ({ const Value t40469[] = {TX(19)}; invoke(t40468, NM(41), SITE(25847), t40469, uint32_t(1)); }); });
(void)({ const Value t40470 = c2_19382->v; ({ const Value t40471[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t40470, NM(1069), SITE(25848), t40471, uint32_t(6)); }); });
(void)({ const Value t40472 = TX(332); set(c2_19382->v, NM(235), t40472, SITE(25849)); t40472; });
double part__22297 = ((Jpow((1.0 + (num(k2_22283) * top3_22278)), (1.0 / steps3_22279)) - 1.0) / (Jpow((1.0 + top3_22278), (1.0 / steps3_22279)) - 1.0));
{ double i_22308 = 0.0;
for (; (i_22308 < steps3_22279); (i_22308 = (i_22308 + 1.0))) {
{
(void)({ const Value t40474 = p_22296; ({ const Value t40475[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t40474, NM(1069), SITE(25850), t40475, uint32_t(6)); }); });
(void)({ const Value t40476 = TX(101); set(p_22296, NM(235), t40476, SITE(25851)); t40476; });
(void)({ const Value t40477 = p_22296; ({ const Value t40478[] = {get(c2_19382->v, NM(1523), SITE(25852)), Value(x02_22290), Value(y02_22292), Value(w0_22294), Value(h0_22295), Value(0.0), Value(0.0), Value(w0_22294), Value(h0_22295)}; invoke(t40477, NM(46), SITE(25853), t40478, uint32_t(9)); }); });
(void)({ const Value t40479 = TX(1916); set(p_22296, NM(235), t40479, SITE(25854)); t40479; });
(void)({ const Value t40480 = p_22296; ({ const Value t40481[] = {get(M_2_22287, NM(120), SITE(25855)), get(M_2_22287, NM(121), SITE(25856)), get(M_2_22287, NM(154), SITE(25857)), get(M_2_22287, NM(232), SITE(25858)), Value((num(get(M_2_22287, NM(231), SITE(25859))) - x02_22290)), Value((num(get(M_2_22287, NM(196), SITE(25860))) - y02_22292))}; invoke(t40480, NM(1069), SITE(25861), t40481, uint32_t(6)); }); });
(void)f2432(p_22296, dir_22266, up6_22284, lean5_22285, x_22273, y_22274);
(void)({ const Value t40482 = p_22296; ({ const Value t40483[] = {get(T6_22282, NM(661), SITE(25862)), get(T6_22282, NM(237), SITE(25863)), get(T6_22282, NM(239), SITE(25864)), Value(({ Value t40484 = get(T6_22282, NM(238), SITE(25865)); (num(t40484) - num(get(T6_22282, NM(237), SITE(25866)))); })), Value(({ Value t40485 = get(T6_22282, NM(240), SITE(25867)); (num(t40485) - num(get(T6_22282, NM(239), SITE(25868)))); }))}; invoke(t40482, NM(46), SITE(25869), t40483, uint32_t(5)); }); });
(void)({ const Value t40486 = TX(1917); set(p_22296, NM(235), t40486, SITE(25870)); t40486; });
(void)({ const Value t40487 = TX(1411); set(p_22296, NM(25), t40487, SITE(25871)); t40487; });
(void)({ const Value t40488 = p_22296; ({ const Value t40489[] = {add(get(T6_22282, NM(237), SITE(25872)), Value(2.0)), add(get(T6_22282, NM(239), SITE(25873)), Value(2.0)), Value((({ Value t40490 = get(T6_22282, NM(238), SITE(25874)); (num(t40490) - num(get(T6_22282, NM(237), SITE(25875)))); }) - 4.0)), Value((({ Value t40491 = get(T6_22282, NM(240), SITE(25876)); (num(t40491) - num(get(T6_22282, NM(239), SITE(25877)))); }) - 4.0))}; invoke(t40488, NM(44), SITE(25878), t40489, uint32_t(4)); }); });
(void)({ const double t40492 = part__22297; set(c2_19382->v, NM(45), Value(t40492), SITE(25879)); t40492; });
(void)({ const Value t40493 = c2_19382->v; ({ const Value t40494[] = {G.pool__1942, Value(0.0), Value(0.0), Value(w0_22294), Value(h0_22295), Value(x02_22290), Value(y02_22292), Value(w0_22294), Value(h0_22295)}; invoke(t40493, NM(46), SITE(25880), t40494, uint32_t(9)); }); });
}
} }
(void)({ const Value t40495 = c2_19382->v; invoke(t40495, NM(38), SITE(25881), nullptr, uint32_t(0)); });
return undefined;
}
// function 61591
Value w2454(const Call& c) { (void)c;   const Value q2_22418 = c.fn->held_()[0]; const double own9_22370 = num(c.fn->held_()[1]); const double past_22371 = num(c.fn->held_()[2]); const double per_22359 = num(c.fn->held_()[3]);  Value o_22419 = c[0]; 
return Value(((equal(o_22419, q2_22418) || !truthy(({ Value t40774; t40774 = ({ const Value t40775 = get(o_22419, NM(147), SITE(26130)); if (t40775.none()) goto L40773; get(t40775, NM(126), SITE(26131)); }); L40773: t40774; }))) || !(({ Value t40776 = get(o_22419, NM(77), SITE(26132)); less(t40776, get(q2_22418, NM(77), SITE(26133)), 0); }) ? f2451(o_22419, q2_22418, own9_22370, past_22371, per_22359) : f2451(q2_22418, o_22419, own9_22370, past_22371, per_22359))));
}
// function 63263
Value w2487(const Call& c) { Globals& G = *now_; (void)c;   const Value world_22579 = c.fn->held_()[0];  Value t_22592 = c[0]; 
return ({ const Value t41196[] = {world_22579, Value((num(({ Value t41197 = get(t_22592, NM(77), SITE(26414)); add(t41197, get(t_22592, NM(75), SITE(26415))); })) / 2.0))}; call(G.lookOf4_2018, undefined, t41196, uint32_t(2)); });
}
// fill 65041
Value f2529(Value g_22888, Value col_22889, Value line8_22890, Value c2_22863) { 
(void)({ const Value t41709 = c2_22863; invoke(t41709, NM(174), SITE(26752), nullptr, uint32_t(0)); });
for (Walk t41710(g_22888); t41710.next();) { Value l_22891 = t41710.now();
(void)({ const Value t41711 = l_22891; ({ const Value t41712[] = {Value(function(w2530, "", 2, {c2_22863}, 2))}; invoke(t41711, NM(21), SITE(26753), t41712, uint32_t(1)); }); });
}
(void)({ const Value t41713 = col_22889; set(c2_22863, NM(25), t41713, SITE(26754)); t41713; });
(void)({ const Value t41714 = c2_22863; invoke(t41714, NM(176), SITE(26755), nullptr, uint32_t(0)); });
if (truthy(line8_22890)) {
{
(void)({ const Value t41715 = line8_22890; set(c2_22863, NM(173), t41715, SITE(26756)); t41715; });
(void)({ const double t41716 = 0.7; set(c2_22863, NM(177), Value(t41716), SITE(26757)); t41716; });
(void)({ const Value t41717 = c2_22863; invoke(t41717, NM(178), SITE(26758), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hut4 66725
Value f2589(Value K_23354, Value x_23355, Value y_23356, Value m3_23357, Value o_23358) { Globals& G = *now_; 
const Value t42641 = K_23354; needObject(t42641); Value c2_23359 = get(t42641, NM(154), SITE(27300)); Value css12_23360 = get(t42641, NM(248), SITE(27301)); Value mixc17_23361 = get(t42641, NM(249), SITE(27302)); Value L3_23362 = get(t42641, NM(186), SITE(27303)); Value R4_23364 = get(({ const Value t42642 = get(K_23354, NM(144), SITE(27304)); ({ const Value t42643[] = {get(o_23358, NM(108), SITE(27305)), Value(12.0)}; invoke(t42642, NM(53), SITE(27306), t42643, uint32_t(2)); }); }), NM(393), SITE(27307));
(void)({ const Value t42648 = ({ const Value t42644[] = {({ const Value t42645[] = {get(K_23354, NM(48), SITE(27308)), get(L3_23362, NM(289), SITE(27309)), ({ const Value t42646 = K_23354; ({ const Value t42647[] = {get(o_23358, NM(133), SITE(27310))}; invoke(t42646, NM(307), SITE(27311), t42647, uint32_t(1)); }); })}; call(mixc17_23361, undefined, t42645, uint32_t(3)); }), Value(0.5)}; call(css12_23360, undefined, t42644, uint32_t(2)); }); set(c2_23359, NM(173), t42648, SITE(27312)); t42648; });
(void)({ const double t42649 = 0.7; set(c2_23359, NM(177), Value(t42649), SITE(27313)); t42649; });
Value W9_23370 = undefined;
if ((equal(R4_23364, TX(1953)) || equal(R4_23364, TX(38)))) {
{
(void)(W9_23370 = Value((15.0 + (5.0 * num(f2590(2.0, K_23354, o_23358))))));
bool two8_23379 = less(f2590(3.0, K_23354, o_23358), Value(0.5), 0); double H6_23380 = (two8_23379 ? 5.8 : 3.0); Value wall5_23381 = ({ Value t42650 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t42650, double(i32((num(f2590(4.0, K_23354, o_23358)) * 4.0)) | i32(0.0))); }); Value tile_23382 = ({ Value t42651 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t42651, double(i32((num(f2590(5.0, K_23354, o_23358)) * 3.0)) | i32(0.0))); });
(void)({ Value t42652 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H6_23380)}), listed({W9_23370, Value(H6_23380)}), listed({W9_23370, Value((-1.0))})}); f2595(t42652, f2591(wall5_23381, css12_23360, mixc17_23361, K_23354, o_23358, L3_23362), c2_23359, o_23358, x_23355, m3_23357, y_23356); });
(void)({ Value t42653 = listed({listed({Value((-0.7)), Value(H6_23380)}), listed({Value(2.4), Value((H6_23380 + 2.0))}), listed({Value((num(W9_23370) - 2.4)), Value((H6_23380 + 2.0))}), listed({add(W9_23370, Value(0.7)), Value(H6_23380)})}); f2595(t42653, f2592(tile_23382, K_23354, css12_23360, mixc17_23361, o_23358, L3_23362), c2_23359, o_23358, x_23355, m3_23357, y_23356); });
if (two8_23379) {
{
(void)({ Value t42654 = listed({listed({W9_23370, Value((-1.0))}), listed({W9_23370, Value(2.8)}), listed({add(W9_23370, Value(6.0)), Value(2.8)}), listed({add(W9_23370, Value(6.0)), Value((-1.0))})}); f2595(t42654, f2591(wall5_23381, css12_23360, mixc17_23361, K_23354, o_23358, L3_23362), c2_23359, o_23358, x_23355, m3_23357, y_23356); });
(void)({ Value t42655 = listed({listed({W9_23370, Value(2.8)}), listed({W9_23370, Value(4.2)}), listed({add(W9_23370, Value(5.0)), Value(4.2)}), listed({add(W9_23370, Value(6.6)), Value(2.8)})}); f2595(t42655, f2592(tile_23382, K_23354, css12_23360, mixc17_23361, o_23358, L3_23362), c2_23359, o_23358, x_23355, m3_23357, y_23356); });
}
}
(void)({ Value t42656 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W9_23370, Value(9.0)), Value(1.2)}), listed({add(W9_23370, Value(9.0)), Value((-1.0))})}); f2595(t42656, f2591(listed({Value(188.0), Value(164.0), Value(136.0)}), css12_23360, mixc17_23361, K_23354, o_23358, L3_23362), c2_23359, o_23358, x_23355, m3_23357, y_23356); });
}
} else {
if ((equal(R4_23364, TX(1954)) || equal(R4_23364, TX(1955)))) {
{
(void)(W9_23370 = Value((9.0 + (4.0 * num(f2590(2.0, K_23354, o_23358))))));
Value log_23383 = ({ Value t42657 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t42657, double(i32((num(f2590(3.0, K_23354, o_23358)) * 3.0)) | i32(0.0))); });
(void)({ Value t42658 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_23370) / 2.0)), Value((3.0 + (num(W9_23370) * 0.42)))}), listed({W9_23370, Value(3.0)}), listed({W9_23370, Value((-1.0))})}); f2595(t42658, f2591(log_23383, css12_23360, mixc17_23361, K_23354, o_23358, L3_23362), c2_23359, o_23358, x_23355, m3_23357, y_23356); });
(void)({ Value t42659 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W9_23370) / 2.0)), Value((3.9 + (num(W9_23370) * 0.42)))}), listed({add(W9_23370, Value(1.0)), Value(2.4)}), listed({Value((num(W9_23370) / 2.0)), Value((3.0 + (num(W9_23370) * 0.42)))})}); f2595(t42659, f2592(listed({Value(92.0), Value(104.0), Value(92.0)}), K_23354, css12_23360, mixc17_23361, o_23358, L3_23362), c2_23359, o_23358, x_23355, m3_23357, y_23356); });
(void)({ Value t42660 = listed({listed({Value((num(W9_23370) * 0.68)), Value(4.0)}), listed({Value((num(W9_23370) * 0.68)), Value((4.6 + (num(W9_23370) * 0.34)))}), listed({Value((num(W9_23370) * 0.8)), Value((4.6 + (num(W9_23370) * 0.34)))}), listed({Value((num(W9_23370) * 0.8)), Value(4.0)})}); f2595(t42660, f2591(listed({Value(140.0), Value(134.0), Value(126.0)}), css12_23360, mixc17_23361, K_23354, o_23358, L3_23362), c2_23359, o_23358, x_23355, m3_23357, y_23356); });
}
} else {
if (equal(R4_23364, TX(1956))) {
{
(void)(W9_23370 = Value((12.0 + (3.0 * num(f2590(2.0, K_23354, o_23358))))));
(void)({ Value t42662 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W9_23370, Value(3.4)}), listed({W9_23370, Value((-0.6))})}); f2595(t42662, f2591(({ Value t42661 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t42661, double(i32((num(f2590(3.0, K_23354, o_23358)) * 3.0)) | i32(0.0))); }), css12_23360, mixc17_23361, K_23354, o_23358, L3_23362), c2_23359, o_23358, x_23355, m3_23357, y_23356); });
(void)({ Value t42664 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W9_23370) - 2.0)), Value(6.0)}), listed({add(W9_23370, Value(0.6)), Value(3.3)})}); f2595(t42664, f2592(({ Value t42663 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t42663, double(i32((num(f2590(4.0, K_23354, o_23358)) * 3.0)) | i32(0.0))); }), K_23354, css12_23360, mixc17_23361, o_23358, L3_23362), c2_23359, o_23358, x_23355, m3_23357, y_23356); });
if (less(f2590(5.0, K_23354, o_23358), Value(0.7), 0)) {
{
(void)({ Value t42665 = listed({listed({add(W9_23370, Value(5.0)), Value((-0.6))}), listed({add(W9_23370, Value(5.0)), Value(5.0)}), listed({add(W9_23370, Value(11.0)), Value(8.6)}), listed({add(W9_23370, Value(17.0)), Value(5.0)}), listed({add(W9_23370, Value(17.0)), Value((-0.6))})}); f2595(t42665, f2591((less(f2590(6.0, K_23354, o_23358), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css12_23360, mixc17_23361, K_23354, o_23358, L3_23362), c2_23359, o_23358, x_23355, m3_23357, y_23356); });
(void)({ Value t42666 = listed({listed({add(W9_23370, Value(4.4)), Value(4.7)}), listed({add(W9_23370, Value(11.0)), Value(9.2)}), listed({add(W9_23370, Value(17.6)), Value(4.7)}), listed({add(W9_23370, Value(11.0)), Value(8.4)})}); f2595(t42666, f2592(listed({Value(150.0), Value(146.0), Value(138.0)}), K_23354, css12_23360, mixc17_23361, o_23358, L3_23362), c2_23359, o_23358, x_23355, m3_23357, y_23356); });
}
}
}
} else {
if (equal(R4_23364, TX(1957))) {
{
(void)(W9_23370 = Value((7.0 + (3.0 * num(f2590(2.0, K_23354, o_23358))))));
Value wall5_23384 = ({ Value t42667 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t42667, double(i32((num(f2590(3.0, K_23354, o_23358)) * 4.0)) | i32(0.0))); });
(void)({ Value t42668 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_23370) / 2.0)), Value(5.2)}), listed({W9_23370, Value(3.0)}), listed({W9_23370, Value((-2.0))})}); f2595(t42668, f2591(wall5_23384, css12_23360, mixc17_23361, K_23354, o_23358, L3_23362), c2_23359, o_23358, x_23355, m3_23357, y_23356); });
(void)({ Value t42669 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W9_23370) / 2.0)), Value(5.7)}), listed({add(W9_23370, Value(0.6)), Value(2.7)}), listed({Value((num(W9_23370) / 2.0)), Value(5.1)})}); f2595(t42669, f2592(listed({Value(134.0), Value(112.0), Value(98.0)}), K_23354, css12_23360, mixc17_23361, o_23358, L3_23362), c2_23359, o_23358, x_23355, m3_23357, y_23356); });
}
} else {
{
(void)(W9_23370 = Value((12.0 + (5.0 * num(f2590(2.0, K_23354, o_23358))))));
(void)({ Value t42671 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W9_23370, Value(2.7)}), listed({W9_23370, Value((-0.6))})}); f2595(t42671, f2591(({ Value t42670 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t42670, double(i32((num(f2590(3.0, K_23354, o_23358)) * 3.0)) | i32(0.0))); }), css12_23360, mixc17_23361, K_23354, o_23358, L3_23362), c2_23359, o_23358, x_23355, m3_23357, y_23356); });
(void)({ Value t42673 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W9_23370) - 1.0)), Value(3.6)}), listed({add(W9_23370, Value(0.5)), Value(2.7)})}); f2595(t42673, f2592(({ Value t42672 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t42672, double(i32((num(f2590(4.0, K_23354, o_23358)) * 2.0)) | i32(0.0))); }), K_23354, css12_23360, mixc17_23361, o_23358, L3_23362), c2_23359, o_23358, x_23355, m3_23357, y_23356); });
}
}
}
}
}
if (less(get(o_23358, NM(219), SITE(27314)), Value(0.01), 1)) {
{
Value s2_23385 = ({ const Value t42674[] = {Value((1.4 * num(m3_23357))), Value(1.0), Value(2.2)}; call(G.clamp4_224, undefined, t42674, uint32_t(3)); });
(void)({ const Value t42676 = ({ const Value t42675[] = {G.WARM4_422, get(o_23358, NM(219), SITE(27315))}; call(css12_23360, undefined, t42675, uint32_t(2)); }); set(c2_23359, NM(25), t42676, SITE(27316)); t42676; });
(void)({ const Value t42677 = c2_23359; ({ const Value t42678[] = {f2593(Value((num(W9_23370) * 0.2)), x_23355, m3_23357), Value(f2594(Value(2.2), y_23356, m3_23357)), s2_23385, s2_23385}; invoke(t42677, NM(44), SITE(27317), t42678, uint32_t(4)); }); });
if (less(f2590(8.0, K_23354, o_23358), Value(0.6), 0)) {
(void)({ const Value t42679 = c2_23359; ({ const Value t42680[] = {f2593(Value((num(W9_23370) * 0.6)), x_23355, m3_23357), Value(f2594(Value(2.2), y_23356, m3_23357)), s2_23385, s2_23385}; invoke(t42679, NM(44), SITE(27318), t42680, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2589(const Call& c) { (void)c;  return Value(f2589(c[0], c[1], c[2], c[3], c[4])); }
// function 66986
Value w2618(const Call& c) { (void)c;   const double a2_23497 = num(c.fn->held_()[0]); const double w_23498 = num(c.fn->held_()[1]); const Value K2_23517 = c.fn->held_()[2];  Value e_23519 = c[0]; 
return listed({Value((a2_23497 + ((w_23498 * num(add(e_23519, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t42969 = (num(get(K2_23517, NM(148), SITE(27501))) * 2.2); (t42969 - (num(e_23519) * 0.9)); })))))});
}
// function 67848
Value w2649(const Call& c) { (void)c;     Value q2_23694 = c[0]; Value e_23695 = c[1]; 
return e_23695;
}
// function 71785
Value w2687(const Call& c) { (void)c;   const double Xa_23966 = num(c.fn->held_()[0]); const Value Xb_23967 = c.fn->held_()[1];  Value q3_23981 = c[0]; 
return Value((((equal(get(q3_23981, NM(56), SITE(28204)), TX(56)) && !truthy(get(q3_23981, NM(119), SITE(28205)))) && less(get(q3_23981, NM(75), SITE(28206)), Value(Xa_23966), 1)) && less(get(q3_23981, NM(77), SITE(28207)), Xb_23967, 0)));
}
// function 72505
Value w2700(const Call& c) { (void)c;   const Value x_24019 = c.fn->held_()[0]; const Value H6_24026 = c.fn->held_()[1]; const double e_24027 = num(c.fn->held_()[2]); const double y_24028 = num(c.fn->held_()[3]); const Value h4_24021 = c.fn->held_()[4];  Value a2_24036 = c[0]; 
return listed({listed({add(x_24019, Value((num(a2_24036) * 0.12))), Value((num(H6_24026) - 0.1))}), listed({add(x_24019, Value(((num(a2_24036) * e_24027) * 0.6))), Value((y_24028 + ((num(H6_24026) - num(h4_24021)) * 0.34)))}), listed({add(x_24019, Value((num(a2_24036) * e_24027))), Value(y_24028)})});
}
// function 75212
Value w2794(const Call& c) { (void)c;   const Value w_24742 = c.fn->held_()[0];  Value __24770 = c[0]; Value e_24771 = c[1]; 
return listed({listed({Value(((num(w_24742) * num(e_24771)) / 15.0)), Value(3.4)}), listed({Value(((num(w_24742) * num(e_24771)) / 15.0)), Value(4.5)})});
}
// strip5 75945
Value f2832(Value l_25029, double a2_25030, double b_25031, Value c2_24976) { 
(void)({ const Value t46230 = c2_24976; invoke(t46230, NM(174), SITE(29491), nullptr, uint32_t(0)); });
for (Walk t46231(l_25029); t46231.next();) { Value q2_25032 = t46231.now();
{
(void)({ const Value t46232 = q2_25032; ({ const Value t46233[] = {Value(function(w2833, "", 2, {c2_24976, q2_25032, Value(a2_25030)}, 2))}; invoke(t46232, NM(21), SITE(29492), t46233, uint32_t(1)); }); });
{ double i_25035 = (num(lengthOf(q2_25032, SITE(29493))) - 1.0);
for (; (i_25035 >= 0.0); (i_25035 = (i_25035 - 1.0))) {
(void)({ const Value t46235 = c2_24976; ({ const Value t46236[] = {element(element(q2_25032, i_25035), 0.0), ({ Value t46240 = element(element(q2_25032, i_25035), 1.0); add(t46240, Value(({ double t46239 = Jmin(num(element(element(q2_25032, i_25035), 3.0)), 11.0); (t46239 * (truthy(({ const double t46238 = i_25035; !truthy(t46238) ? Value(t46238) : Value(({ double t46237 = i_25035; (t46237 < (num(lengthOf(q2_25032, SITE(29494))) - 1.0)); })); })) ? b_25031 : 0.0)); }))); })}; invoke(t46235, NM(180), SITE(29495), t46236, uint32_t(2)); }); });
} }
(void)({ const Value t46241 = c2_24976; invoke(t46241, NM(179), SITE(29496), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 76050
Value f2847(double n3_25136, Value sd_25100, Value k_25133) { Globals& G = *now_; 
return ({ const Value t46527[] = {sd_25100, Value((1920.0 + n3_25136)), k_25133}; call(G.hash_228, undefined, t46527, uint32_t(3)); });
}
// path4 76192
Value f2864(double up6_25263, Value c2_25255, Value N8_25246, Value i0_25245, Value dx_25248, Value x02_25247, Value SP_25249, Value Y_25250, double m3_25258, Value K_25242) { 
bool p_25264 = false;
(void)({ const Value t46723 = c2_25255; invoke(t46723, NM(174), SITE(29807), nullptr, uint32_t(0)); });
{ double i_25265 = 0.0;
for (; less(Value(i_25265), N8_25246, 0); (i_25265 = (i_25265 + 1.0))) {
{
if (!f2862((num(add(i0_25245, Value(i_25265))) * num(dx_25248)), K_25242)) {
{
(void)(p_25264 = false);
continue;
}
}
(void)({ const Value t46725 = c2_25255; const Value t46726 = element(t46725, (p_25264 ? TX(106) : TX(107))); ({ const Value t46727[] = {add(x02_25247, Value((i_25265 * num(SP_25249)))), Value((num(element(Y_25250, i_25265)) - (up6_25263 * m3_25258)))}; call(t46726, t46725, t46727, uint32_t(2)); }); });
(void)(p_25264 = true);
}
} }
return undefined;
}
// lit7 79977
Value f2953(Value v_26161, Value mixc17_26130, Value tone3_26132, Value z_26121, Value L3_26131) { 
return ({ const Value t48691[] = {({ const Value t48692[] = {z_26121, ({ const Value t48693 = L3_26131; ({ const Value t48694[] = {v_26161}; invoke(t48693, NM(282), SITE(30882), t48694, uint32_t(1)); }); })}; call(tone3_26132, undefined, t48692, uint32_t(2)); }), get(L3_26131, NM(78), SITE(30883)), Value((0.1 + (0.34 * (1.0 - num(get(L3_26131, NM(278), SITE(30884)))))))}; call(mixc17_26130, undefined, t48691, uint32_t(3)); });
}
// X 80253
Value w2980(const Call& c) { (void)c;   const Value P15_26394 = c.fn->held_()[0]; const Value w_26400 = c.fn->held_()[1];  Value a2_26404 = c[0]; 
return ({ const Value t49257 = P15_26394; ({ const Value t49258[] = {add(a2_26404, Value((num(w_26400) / 2.0)))}; invoke(t49257, NM(108), SITE(31128), t49258, uint32_t(1)); }); });
}
// function 92127
Value w3213(const Call& c) { (void)c;   const Value K_28215 = c.fn->held_()[0]; const Value Q4_28216 = c.fn->held_()[1]; const double S37_28231 = num(c.fn->held_()[2]); const Value st4_28217 = c.fn->held_()[3];   
return f3179(K_28215, Q4_28216, 39.7, (-2.9), 90.0, (0.5 * S37_28231), 4.0, ({ Obj* t53565 = object(4); copyInto(t53565, st4_28217); t53565->put(NM(351), Value(true)); t53565->put(NM(1628), Value(0.2)); t53565->put(NM(1629), Value(0.1)); Value{t53565}; }));
}
// r 92800
Value f3286(double i_28789, Value sd_28785) { Globals& G = *now_; 
return ({ const Value t54835[] = {sd_28785, Value(90.0), Value(i_28789)}; call(G.hash_228, undefined, t54835, uint32_t(3)); });
}
// function 94112
Value w3384(const Call& c) { (void)c;   const Value K_29534 = c.fn->held_()[0]; const Value q2_29538 = c.fn->held_()[1]; const Value S37_29539 = c.fn->held_()[2]; Box* k_29540 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3394(K_29534, q2_29538, S37_29539, num(k_29540->v));
}
// function 95463
Value w3443(const Call& c) { (void)c;   const double X_29980 = num(c.fn->held_()[0]);  Value i2_29983 = c[0]; 
return Value((equal(get(i2_29983, NM(56), SITE(36053)), TX(40)) && (std::fabs((X_29980 - num(get(i2_29983, NM(77), SITE(36054))))) < 130.0)));
}
// mat5 96157
Value f3466(Value q2_30149, Value K_30131, Box* mat5_30148) { 
return ({ const Value t57681 = K_30131; ({ const Value t57682[] = {({ const Value t57683 = mat5_30148->v; ({ const Value t57684[] = {q2_30149}; invoke(t57683, NM(1654), SITE(36270), t57684, uint32_t(1)); }); })}; invoke(t57681, NM(248), SITE(36271), t57682, uint32_t(1)); }); });
}
Value w3466(const Call& c) { (void)c; const Value K_30131 = c.fn->held_()[0]; Box* mat5_30148 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3466(c[0], K_30131, mat5_30148)); }
// function 98148
Value w3587(const Call& c) { (void)c;     Value v_31060 = c[0]; 
return Value((num(v_31060) * 0.82));
}
// function 99372
Value w3700(const Call& c) { (void)c;     Value a2_31885 = c[0]; 
return listed({listed({a2_31885, Value(0.0)}), listed({a2_31885, Value(6.6)})});
}
// function 99471
Value w3704(const Call& c) { (void)c;     Value __31946 = c[0]; Value k_31947 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_31947) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_31947) * 17.0) / 11.0))), Value(2.8)})});
}
// function 103479
Value w3752(const Call& c) { (void)c;   const double n3_32325 = num(c.fn->held_()[0]); const Value top3_32322 = c.fn->held_()[1];  Value __32334 = c[0]; Value i_32335 = c[1]; 
double v_32336 = 1000000000.0;
{ Value e_32337 = i_32335;
for (; ({ Value t63270 = e_32337; less(t63270, add(i_32335, Value(n3_32325)), 0); }); (e_32337 = Value((num(e_32337) + 1.0)))) {
(void)(v_32336 = ({ double t63272 = v_32336; Jmin(t63272, num(element(top3_32322, ({ Value t63271 = e_32337; Jmin(num(t63271), (num(lengthOf(top3_32322, SITE(39095))) - 1.0)); })))); }));
} }
return Value(v_32336);
}
// rock2 103653
Value f3772(Value sc_32472, Value L3_32473, Value out10_32474, double X_32475, double z_32476, Value side7_32477, double h4_32478, double wide4_32479, Value seed2_32480, bool sea_32481, Value put7_32482) { 
Value q2_32483 = ({ const Value t63448 = sc_32472; ({ const Value t63449[] = {Value(X_32475), out10_32474}; invoke(t63448, NM(188), SITE(39156), t63449, uint32_t(2)); }); }); double d0_32484 = ((z_32476 - 30.0) - num((less(side7_32477, Value(0.0), 0) ? get(q2_32483, NM(1688), SITE(39157)) : Value((-num(get(q2_32483, NM(1689), SITE(39158)))))))); Value y02_32485 = (sea_32481 ? Value(0.0) : ({ const Value t63450 = sc_32472; ({ const Value t63451[] = {q2_32483, side7_32477, add((less(side7_32477, Value(0.0), 0) ? get(q2_32483, NM(1688), SITE(39159)) : get(q2_32483, NM(1689), SITE(39160))), Value(d0_32484)), Value(X_32475)}; invoke(t63450, NM(1194), SITE(39161), t63451, uint32_t(4)); }); })); double M7_32487 = 9.0; double lean5_32488 = ((num(f3773(Value(2.0), undefined, seed2_32480)) - 0.5) * 0.3); Value R4_32489 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P15_32490 = ({ const Value t63452 = R4_32489; ({ const Value t63453[] = {Value(function(w3774, "", 2, {Value(M7_32487), Value(wide4_32479), Value(h4_32478), put7_32482, q2_32483, side7_32477, Value(d0_32484), y02_32485, Value(lean5_32488), seed2_32480}, 2))}; invoke(t63452, NM(16), SITE(39162), t63453, uint32_t(1)); }); });
Value green4_32491 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_32492 = listed({Value(172.0), Value(164.0), Value(146.0)}); Value low9_32493 = (sea_32481 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_32504 = box(Value(0.0));
for (bool t63454 = false;; t63454 = true) { if (t63454) { e_32504 = box(e_32504->v); (e_32504->v = Value((num(e_32504->v) + 1.0)));
 } if (!({ Value t63455 = e_32504->v; less(t63455, Value((num(lengthOf(R4_32489, SITE(39163))) - 1.0)), 0); })) break;
{ Box* i_32505 = box(Value(0.0));
for (bool t63456 = false;; t63456 = true) { if (t63456) { i_32505 = box(i_32505->v); (i_32505->v = Value((num(i_32505->v) + 1.0)));
 } if (!less(i_32505->v, Value(M7_32487), 0)) break;
{
double k_32506 = Jmod(num(add(i_32505->v, Value(1.0))), M7_32487); Value bare6_32507 = ((equal(e_32504->v, Value(1.0)) || equal(e_32504->v, Value(2.0))) ? Value(less(({ Value t63457 = add(Value(20.0), e_32504->v); f3773(t63457, i_32505->v, seed2_32480); }), Value(0.5), 0)) : Value(0.0)); double sun_32508 = (0.84 + (0.22 * std::cos((((num(add(i_32505->v, Value(0.5))) / M7_32487) * 6.2832) + 1.9)))); Value c2_32509 = ({ const Value t63458 = (equal(e_32504->v, Value(0.0)) ? low9_32493 : (truthy(bare6_32507) ? pale2_32492 : green4_32491)); ({ const Value t63459[] = {Value(function(w3776, "", 1, {Value(sun_32508), Value(reinterpret_cast<uint64_t>(e_32504), 0), Value(reinterpret_cast<uint64_t>(i_32505), 0), seed2_32480}, 2))}; invoke(t63458, NM(16), SITE(39164), t63459, uint32_t(1)); }); });
(void)({ const Value t63460 = L3_32473; ({ const Value t63461[] = {({ Value t63462 = element(P15_32490, e_32504->v); element(t63462, i_32505->v); }), element(element(P15_32490, e_32504->v), k_32506), element(element(P15_32490, add(e_32504->v, Value(1.0))), k_32506), ({ Value t63463 = element(P15_32490, add(e_32504->v, Value(1.0))); element(t63463, i_32505->v); }), c2_32509, Value((truthy(bare6_32507) ? 0.0 : 4.0)), ({ Value t63464 = i_32505->v; f3777(num(t63464), (h4_32478 * num(element(element(R4_32489, e_32504->v), 0.0))), wide4_32479, seed2_32480); }), ({ Value t63465 = add(i_32505->v, Value(1.0)); f3777(num(t63465), (h4_32478 * num(element(element(R4_32489, e_32504->v), 0.0))), wide4_32479, seed2_32480); }), ({ Value t63466 = add(i_32505->v, Value(1.0)); f3777(num(t63466), (h4_32478 * num(element(element(R4_32489, add(e_32504->v, Value(1.0))), 0.0))), wide4_32479, seed2_32480); }), ({ Value t63467 = i_32505->v; f3777(num(t63467), (h4_32478 * num(element(element(R4_32489, add(e_32504->v, Value(1.0))), 0.0))), wide4_32479, seed2_32480); })}; invoke(t63460, NM(1650), SITE(39165), t63461, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// r 103654
Value f3773(Value n3_32494, Value e_32495, Value seed2_32480) { Globals& G = *now_; if (missing(e_32495)) e_32495 = Value(0.0); 
return ({ const Value t63468[] = {seed2_32480, n3_32494, e_32495}; call(G.hash_228, undefined, t63468, uint32_t(3)); });
}
// farms 103743
Value f3786(Value sc_32589, Value L3_32590, Value out10_32591, double S03_32592, Value len2_32593, Value free4_32594) { Globals& G = *now_; 
Value w_32595 = get(sc_32589, NM(4), SITE(39255)); Value F6_32596 = ({ Value t63587 = G.FORM2_3410; element(t63587, get(get(w_32595, NM(78), SITE(39256)), NM(49), SITE(39257))); }); Value sd_32597 = get(w_32595, NM(131), SITE(39258));
if (truthy(({ const bool t63588 = !truthy(F6_32596); t63588 ? Value(t63588) : get(w_32595, NM(117), SITE(39259)); }))) {
return undefined;
}
Value snow2_32600 = (less(get(sc_32589, NM(347), SITE(39260)), Value(0.3), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : null);
for (Walk t63589(listed({Value((-1.0)), Value(1.0)})); t63589.next();) { Value side7_32605 = t63589.now();
{ double n3_32606 = 5.0;
for (; (n3_32606 <= 7.0); (n3_32606 = (n3_32606 + 1.0))) {
{
Value z_32607 = ({ Value t63591 = G.Z4_3396; element(t63591, n3_32606); }); Value G17_32608 = ({ const Value t63592[] = {z_32607, Value(1.0)}; call(G.HOME2_3409, undefined, t63592, uint32_t(2)); });
{ double i_32609 = std::ceil((S03_32592 / num(G17_32608)));
for (; ({ double t63594 = (i_32609 * num(G17_32608)); less(Value(t63594), add(Value(S03_32592), len2_32593), 0); }); (i_32609 = (i_32609 + 1.0))) {
{
double X_32610 = (i_32609 * num(G17_32608)); double k_32611 = ({ double t63595 = i_32609; (t63595 + (less(side7_32605, Value(0.0), 1) ? G.OTHER_3397 : 0.0)); }); Value r_32612 = ({ const Value t63596[] = {sd_32597, Value((760.0 + n3_32606)), Value(k_32611)}; call(G.hash_228, undefined, t63596, uint32_t(3)); }); double p_32613 = (num(({ const Value t63597 = w_32595; ({ const Value t63598[] = {Value(X_32610), Value(function(w3789, "", 1, {}, 2))}; invoke(t63597, NM(317), SITE(39261), t63598, uint32_t(2)); }); })) * 0.8);
if ((((less(r_32612, Value(0.85), 1) || less(r_32612, Value(p_32613), 1)) || !truthy(({ const Value t63599[] = {Value(X_32610), Value(30.0)}; call(free4_32594, undefined, t63599, uint32_t(2)); }))) || !truthy(({ const Value t63600 = get(sc_32589, NM(78), SITE(39262)); ({ const Value t63601[] = {Value(X_32610), z_32607, side7_32605}; invoke(t63600, NM(1439), SITE(39263), t63601, uint32_t(3)); }); })))) {
continue;
}
Value q2_32614 = ({ const Value t63602 = sc_32589; ({ const Value t63603[] = {Value(X_32610), out10_32591}; invoke(t63602, NM(188), SITE(39264), t63603, uint32_t(2)); }); }); double o_32615 = (num(side7_32605) * (less(side7_32605, Value(0.0), 0) ? (num(z_32607) - 30.0) : (num(add(get(q2_32614, NM(1689), SITE(39265)), z_32607)) - 47.5)));
if ((less(side7_32605, Value(0.0), 0) && !equal(({ const Value t63604 = sc_32589; ({ const Value t63605[] = {Value(X_32610), z_32607, ({ const Value t63606 = sc_32589; ({ const Value t63607[] = {q2_32614, side7_32605, Value(std::fabs(o_32615)), Value(X_32610)}; invoke(t63606, NM(1194), SITE(39266), t63607, uint32_t(4)); }); })}; invoke(t63604, NM(1497), SITE(39267), t63605, uint32_t(3)); }); }), null))) {
continue;
}
const Value t63608 = listOf(F6_32596); Value walls2_32617 = element(t63608, 0.0); Value roofs_32618 = element(t63608, 1.0); Value H6_32619 = element(t63608, 2.0); Value R4_32620 = element(t63608, 3.0); Value w0_32621 = element(t63608, 4.0); Value w1_32622 = element(t63608, 5.0); Value eaves_32623 = element(t63608, 6.0); Value wood4_32624 = element(t63608, 7.0); bool big3_32625 = less(r_32612, Value((p_32613 * 0.5)), 0);
Value v_32626 = ({ const Value t63609[] = {q2_32614, Value(o_32615)}; call(G.bow2_3387, undefined, t63609, uint32_t(2)); });
Box* y02_32628 = box(Value(0.0));
{
double lo_32642 = 1000000000.0; double hi_32643 = (-1000000000.0);
for (Walk t63610(listed({Value((-8.0)), add(w0_32621, Value(6.0)), Value(((2.0 * num(w0_32621)) + 12.0))})); t63610.next();) { Value a2_32644 = t63610.now();
for (Walk t63611(listed({Value((-10.0)), Value(4.0), Value(20.0)})); t63611.next();) { Value b_32645 = t63611.now();
{
Value g_32646 = f3791(a2_32644, b_32645, sc_32589, out10_32591, q2_32614, v_32626, side7_32605, X_32610);
(void)(lo_32642 = Jmin(lo_32642, num(g_32646)));
(void)(hi_32643 = Jmax(hi_32643, num(g_32646)));
}
}
}
if (({ double t63613 = ({ double t63612 = hi_32643; (t63612 - lo_32642); }); (t63613 > (equal(get(get(w_32595, NM(78), SITE(39268)), NM(49), SITE(39269)), TX(42)) ? 13.0 : 7.5)); })) {
continue;
}
}

Value W9_32632 = add(w0_32621, Value((num(w1_32622) * num(f3790(0.0, sd_32597, k_32611))))); Value u_32633 = f3790(1.0, sd_32597, k_32611); Value wall5_32634 = f3787(walls2_32617, u_32633); Value roof5_32635 = f3787(roofs_32618, f3790(2.0, sd_32597, k_32611)); double deep4_32636 = (truthy(eaves_32623) ? 8.0 : 11.0);
(void)f3794(Value(0.0), W9_32632, 0.0, deep4_32636, H6_32619, R4_32620, wall5_32634, roof5_32635, eaves_32623, snow2_32600, y02_32628, out10_32591, L3_32590, wood4_32624, sc_32589, q2_32614, v_32626, side7_32605, X_32610);
Value lamp8_32637 = f3792(Value((num(W9_32632) * 0.3)), (-0.3), Value(1.7), q2_32614, v_32626, side7_32605, y02_32628, out10_32591);
if ((big3_32625 && !equal(get(get(w_32595, NM(78), SITE(39270)), NM(49), SITE(39271)), TX(57)))) {
(void)({ Value t63615 = add(W9_32632, Value(3.0)); Value t63616 = ({ Value t63614 = add(W9_32632, Value(3.0)); add(t63614, Value((num(W9_32632) * 1.1))); }); double t63617 = (num(H6_32619) * 0.8); f3794(t63615, t63616, 2.0, 11.0, Value(t63617), Value(2.2), ((equal(get(get(w_32595, NM(78), SITE(39272)), NM(49), SITE(39273)), TX(35)) && less(u_32633, Value(0.5), 0)) ? listed({Value(156.0), Value(98.0), Value(78.0)}) : f3788(wall5_32634, 0.86)), roof5_32635, Value(1.0), snow2_32600, y02_32628, out10_32591, L3_32590, wood4_32624, sc_32589, q2_32614, v_32626, side7_32605, X_32610); });
} else {
if (big3_32625) {
(void)({ Value t63618 = add(W9_32632, Value(3.0)); Value t63619 = add(W9_32632, Value(7.5)); f3794(t63618, t63619, 1.0, 6.0, Value(2.5), Value(2.0), f3788(wall5_32634, 0.96), roof5_32635, eaves_32623, snow2_32600, y02_32628, out10_32591, L3_32590, wood4_32624, sc_32589, q2_32614, v_32626, side7_32605, X_32610); });
}
}
if (less(({ const Value t63620[] = {sd_32597, Value(761.0), Value(k_32611), Value(n3_32606)}; call(G.hash_228, undefined, t63620, uint32_t(4)); }), Value(0.55), 0)) {
(void)({ const Value t63621 = get(out10_32591, NM(273), SITE(39274)); ({ const Value t63622[] = {made(SHAPE(598), {lamp8_32637, Value(0.55), listed({Value(1.0), Value(0.77), Value(0.48)}), Value(0.55)})}; invoke(t63621, NM(2), SITE(39275), t63622, uint32_t(1)); }); });
}
}
} }
}
} }
}
return undefined;
}
// R4 104111
Value f3844(Value p_33123, Value o_33124, Value y_33125, Value at__33111) { 
return ({ const Value t64462[] = {p_33123, o_33124, add(get(p_33123, NM(215), SITE(39765)), y_33125)}; call(at__33111, undefined, t64462, uint32_t(3)); });
}
Value w3844(const Call& c) { (void)c; const Value at__33111 = c.fn->held_()[0]; return Value(f3844(c[0], c[1], c[2], at__33111)); }
// plate6 108548
Value f4107(Value X_34963, Value l_34964, Value o_34965, Value w_34966, Value out10_34848) { 
Value c2_34967 = listed({Value(156.0), Value(152.0), Value(142.0)});
(void)({ Value t67406 = listed({listed({Value((num(X_34963) - 0.12)), Value((num(o_34965) - 0.1))}), listed({add(add(X_34963, l_34964), Value(0.1)), Value((num(o_34965) - 0.08))}), listed({add(add(X_34963, l_34964), Value(0.08)), add(add(o_34965, w_34966), Value(0.1))}), listed({Value((num(X_34963) - 0.1)), add(add(o_34965, w_34966), Value(0.08))})}); f4097(t67406, listed({Value(86.0), Value(82.0), Value(76.0)}), 3.0, undefined, out10_34848); });
(void)f4097(listed({listed({X_34963, o_34965}), listed({add(X_34963, l_34964), add(o_34965, Value(0.05))}), listed({Value((num(add(X_34963, l_34964)) - 0.05)), add(o_34965, w_34966)}), listed({add(X_34963, Value(0.04)), Value((num(add(o_34965, w_34966)) - 0.04))})}), c2_34967, 4.0, undefined, out10_34848);
(void)({ Value t67407 = listed({add(X_34963, Value((num(l_34964) * 0.48))), o_34965}); Value t67408 = listed({add(X_34963, Value((num(l_34964) * 0.5))), add(o_34965, w_34966)}); f4098(t67407, t67408, 0.05, listed({Value(116.0), Value(112.0), Value(104.0)}), 5.0, MISSING, out10_34848); });
(void)({ Value t67409 = listed({add(X_34963, Value((num(l_34964) * 0.5))), add(o_34965, Value((num(w_34966) * 0.4)))}); Value t67410 = listed({add(X_34963, Value((num(l_34964) * 0.8))), add(o_34965, Value((num(w_34966) * 0.62)))}); f4098(t67409, t67410, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_34848); });
(void)({ Value t67411 = listed({add(X_34963, Value((num(l_34964) * 0.8))), add(o_34965, Value((num(w_34966) * 0.62)))}); Value t67412 = listed({add(X_34963, l_34964), add(o_34965, Value((num(w_34966) * 0.55)))}); f4098(t67411, t67412, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_34848); });
(void)({ Value t67413 = listed({listed({add(X_34963, Value((num(l_34964) * 0.1))), add(o_34965, Value((num(w_34966) * 0.2)))}), listed({add(X_34963, Value((num(l_34964) * 0.34))), add(o_34965, Value((num(w_34966) * 0.16)))}), listed({add(X_34963, Value((num(l_34964) * 0.3))), add(o_34965, Value((num(w_34966) * 0.6)))}), listed({add(X_34963, Value((num(l_34964) * 0.14))), add(o_34965, Value((num(w_34966) * 0.5)))})}); f4097(t67413, listed({Value(142.0), Value(137.0), Value(126.0)}), 5.0, undefined, out10_34848); });
return undefined;
}
// x 108605
double f4112(double k_35024) { 
return ((0.13 * std::sin((k_35024 * 1.7))) - 0.05);
}
// function 110893
Value w4192(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_35674 = c.fn->held_()[0]; const Value L3_35678 = c.fn->held_()[1]; const Value roofs_35680 = c.fn->held_()[2];  Value r_35688 = c[0]; Value i_35689 = c[1]; 
Value up6_35690 = ({ const Value t68673[] = {get(r_35688, NM(236), SITE(42254)), ({ Value t68674 = get(r_35688, NM(239), SITE(42255)); add(t68674, Value((0.16 * num(get(r_35688, NM(197), SITE(42256)))))); })}; call(G.span5_3672, undefined, t68673, uint32_t(2)); });
if (truthy(({ const Value t68689 = ({ const Value t68685 = ({ const Value t68683 = ({ const Value t68682 = ({ const Value t68681 = ({ const Value t68680 = ({ const Value t68679 = ({ const bool t68676 = (({ Value t68675 = get(r_35688, NM(13), SITE(42257)); less(t68675, Value((0.3 * num(get(r_35688, NM(468), SITE(42258))))), 0); }) && less(get(r_35688, NM(4), SITE(42259)), Value(5.0), 1)); !t68676 ? Value(t68676) : up6_35690; }); !truthy(t68679) ? t68679 : Value(({ double t68678 = ({ Value t68677 = element(up6_35690, 1.0); (num(t68677) - num(element(up6_35690, 0.0))); }); (t68678 > (0.985 * num(get(r_35688, NM(4), SITE(42260))))); })); }); truthy(t68680) ? t68680 : get(r_35688, NM(877), SITE(42261)); }); truthy(t68681) ? t68681 : get(r_35688, NM(1300), SITE(42262)); }); truthy(t68682) ? t68682 : Value(less(get(r_35688, NM(4), SITE(42263)), Value(1.8), 0)); }); truthy(t68683) ? t68683 : Value(less(get(r_35688, NM(197), SITE(42264)), Value(0.7), 0)); }); truthy(t68685) ? t68685 : Value(({ Value t68684 = get(r_35688, NM(239), SITE(42265)); less(t68684, add(get(r_35688, NM(251), SITE(42266)), Value(1.3)), 0); })); }); truthy(t68689) ? t68689 : Value(({ Value t68688 = get(r_35688, NM(176), SITE(42267)); less(t68688, Value(((({ Value t68686 = get(r_35688, NM(197), SITE(42268)); less(t68686, get(r_35688, NM(4), SITE(42269)), 1); }) && ({ Value t68687 = get(r_35688, NM(13), SITE(42270)); less(t68687, Value((0.2 * num(get(r_35688, NM(468), SITE(42271))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean5_35691 = ({ Value t68690 = get(r_35688, NM(13), SITE(42272)); less(t68690, Value((num(get(r_35688, NM(468), SITE(42273))) * 0.985)), 0); }); bool flat11_35692 = (equal(lengthOf(get(r_35688, NM(236), SITE(42274)), SITE(42275)), Value(4.0)) && less(get(r_35688, NM(176), SITE(42276)), Value(0.97), 1)); Value told5_35693 = ({ Value t68692; t68692 = ({ const Value t68693 = get(notes_35674, NM(245), SITE(42277)); if (t68693.none()) goto L68691; ({ const Value t68694[] = {Value(function(w4193, "", 1, {r_35688}, 2))}; invoke(t68693, NM(55), SITE(42278), t68694, uint32_t(1)); }); }); L68691: t68692; });
Value best2_35694 = null; double d_35695 = 0.95;
if (((((lean5_35691 && ({ Value t68695 = get(r_35688, NM(197), SITE(42279)); less(t68695, Value((0.5 * num(get(r_35688, NM(4), SITE(42280))))), 1); })) && less(get(r_35688, NM(176), SITE(42281)), Value(0.7), 1)) && !truthy(({ const Value t68696[] = {r_35688}; call(G.taper2_3683, undefined, t68696, uint32_t(1)); }))) || ((({ Value t68697 = get(r_35688, NM(197), SITE(42282)); less(t68697, Value((1.6 * num(get(r_35688, NM(4), SITE(42283))))), 1); }) && ({ Value t68698 = get(r_35688, NM(13), SITE(42284)); less(t68698, Value((0.3 * num(get(r_35688, NM(468), SITE(42285))))), 1); })) && less(get(r_35688, NM(4), SITE(42286)), Value(6.0), 1)))) {
return undefined;
}
{ double e_35698 = Jmax(0.0, (num(i_35689) - 60.0));
for (; ({ double t68701 = e_35698; (t68701 < ({ Value t68700 = lengthOf(L3_35678, SITE(42287)); Jmin(num(t68700), num(add(i_35689, Value(7.0)))); })); }); (e_35698 = (e_35698 + 1.0))) {
{
Value q2_35699 = element(L3_35678, e_35698);
if (((equal(Value(e_35698), i_35689) || !f4191(q2_35699)) || less(get(q2_35699, NM(197), SITE(42288)), Value(1.5), 0))) {
continue;
}
Value g_35700 = ({ const Value t68702[] = {Value(({ Value t68703 = get(q2_35699, NM(240), SITE(42289)); (num(t68703) - num(get(r_35688, NM(239), SITE(42290)))); }))}; call(G.abs10_3670, undefined, t68702, uint32_t(1)); });
if (((((lean5_35691 && ({ Value t68704 = get(r_35688, NM(13), SITE(42291)); less(t68704, Value((0.3 * num(get(r_35688, NM(468), SITE(42292))))), 0); })) && less(lengthOf(get(r_35688, NM(236), SITE(42293)), SITE(42294)), Value(6.0), 0)) && less(get(r_35688, NM(4), SITE(42295)), Value(3.5), 1)) && less(({ const Value t68705[] = {get(q2_35699, NM(154), SITE(42296)), get(r_35688, NM(154), SITE(42297))}; call(G.far4_3676, undefined, t68705, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t68706 = get(r_35688, NM(821), SITE(42298)); equal(t68706, ({ 0.0; undefined; })); })) {
(void)({ const Value t68708 = ({ const Value t68707[] = {r_35688}; call(G.curled_3681, undefined, t68707, uint32_t(1)); }); set(r_35688, NM(821), t68708, SITE(42299)); t68708; });
}
if (truthy(({ const Value t68719 = ({ const Value t68715 = ({ const Value t68714 = ({ const Value t68712 = ({ const Value t68711 = ({ const Value t68710 = ({ const Value t68709 = get(r_35688, NM(821), SITE(42300)); !truthy(t68709) ? t68709 : Value(lean5_35691); }); !truthy(t68710) ? t68710 : Value(less(get(q2_35699, NM(4), SITE(42301)), Value(4.5), 1)); }); !truthy(t68711) ? t68711 : Value(less(get(q2_35699, NM(239), SITE(42302)), Value(1.35), 0)); }); !truthy(t68712) ? t68712 : Value(less(get(q2_35699, NM(176), SITE(42303)), Value(0.9), 1)); }); !truthy(t68714) ? t68714 : Value(less(({ const Value t68713[] = {get(q2_35699, NM(154), SITE(42304)), get(r_35688, NM(154), SITE(42305))}; call(G.far4_3676, undefined, t68713, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t68715) ? t68715 : Value(less(g_35700, Value(d_35695), 2)); }); !truthy(t68719) ? t68719 : Value(({ Value t68718 = ({ const Value t68716[] = {get(q2_35699, NM(237), SITE(42306)), get(q2_35699, NM(238), SITE(42307)), get(r_35688, NM(237), SITE(42308)), get(r_35688, NM(238), SITE(42309))}; call(G.cross3_3679, undefined, t68716, uint32_t(4)); }); less(t68718, Value((0.85 * ({ Value t68717 = get(q2_35699, NM(4), SITE(42310)); Jmax(num(t68717), num(get(r_35688, NM(4), SITE(42311)))); }))), 1); })); }))) {
{
(void)({ const double t68720 = 1.0; set(r_35688, NM(1763), Value(t68720), SITE(42312)); t68720; });
(void)(best2_35694 = null);
break;
}
}
if (((less(g_35700, Value(d_35695), 1) || ({ Value t68723 = ({ const Value t68721[] = {get(q2_35699, NM(237), SITE(42313)), get(q2_35699, NM(238), SITE(42314)), get(r_35688, NM(237), SITE(42315)), get(r_35688, NM(238), SITE(42316))}; call(G.cross3_3679, undefined, t68721, uint32_t(4)); }); less(t68723, Value((0.72 * ({ Value t68722 = get(q2_35699, NM(4), SITE(42317)); Jmax(num(t68722), num(get(r_35688, NM(4), SITE(42318)))); }))), 0); })) || ({ Value t68724 = get(q2_35699, NM(240), SITE(42319)); less(t68724, Value((num(get(r_35688, NM(240), SITE(42320))) - 0.4)), 1); }))) {
continue;
}
if ((flat11_35692 && ((less(({ const Value t68725[] = {get(q2_35699, NM(154), SITE(42321)), get(r_35688, NM(154), SITE(42322))}; call(G.far4_3676, undefined, t68725, uint32_t(2)); }), Value(26.0), 0) || less(get(r_35688, NM(197), SITE(42323)), Value(1.1), 0)) || ({ Value t68726 = get(r_35688, NM(197), SITE(42324)); less(t68726, Value((num(get(q2_35699, NM(4), SITE(42325))) * 0.5)), 1); })))) {
continue;
}
if ((!lean5_35691 && !flat11_35692)) {
continue;
}
if (truthy(({ const Value t68730 = ({ const Value t68728 = told5_35693; !truthy(t68728) ? t68728 : Value((flat11_35692 || less(({ const Value t68727[] = {get(q2_35699, NM(154), SITE(42326)), get(r_35688, NM(154), SITE(42327))}; call(G.far4_3676, undefined, t68727, uint32_t(2)); }), Value(34.0), 0))); }); !truthy(t68730) ? t68730 : Value(less(({ const Value t68729[] = {L3_35678, r_35688}; call(G.lit32_3680, undefined, t68729, uint32_t(2)); }), Value(4.0), 0)); }))) {
{
(void)({ const double t68731 = 1.0; set(r_35688, NM(1757), Value(t68731), SITE(42328)); t68731; });
(void)(best2_35694 = null);
break;
}
}
(void)(d_35695 = (num(g_35700) - (less(Value(e_35698), i_35689, 0) ? 0.05 : 0.0)));
(void)(best2_35694 = q2_35699);
}
} }
if (truthy(({ const Value t68734 = best2_35694; !truthy(t68734) ? t68734 : Value(!truthy(({ const Value t68732 = roofs_35680; ({ const Value t68733[] = {best2_35694}; invoke(t68732, NM(57), SITE(42329), t68733, uint32_t(1)); }); }))); }))) {
{
Value n3_35701 = lengthOf(({ const Value t68735 = L3_35678; ({ const Value t68736[] = {Value(function(w4194, "", 1, {r_35688}, 2))}; invoke(t68735, NM(52), SITE(42330), t68736, uint32_t(1)); }); }), SITE(42331));
if ((flat11_35692 && less(n3_35701, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t68737 = roofs_35680; ({ const Value t68738[] = {best2_35694, r_35688}; invoke(t68737, NM(194), SITE(42332), t68738, uint32_t(2)); }); });
(void)({ const Value t68739 = best2_35694; set(r_35688, NM(1756), t68739, SITE(42333)); t68739; });
}
}
return undefined;
}
// function 113350
Value w4446(const Call& c) { (void)c;   const Value f3_37099 = c.fn->held_()[0];  Value i_37104 = c[0]; 
return Value(((num(element(get(f3_37099, NM(154), SITE(44434)), i_37104)) * 0.42) + 46.0));
}
// own9 113255
bool f4459(Value X_37170, double a2_37047, Value b_37048) { 
return (less(X_37170, Value(a2_37047), 3) && less(X_37170, b_37048, 0));
}
// function 114141
Value w4573(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_37920 = c.fn->held_()[0];  Value v_37934 = c[0]; Value e_37935 = c[1]; 
return ({ const Value t72554[] = {v_37934, element(far7_37920, e_37935), Value(0.7)}; call(G.mix3_225, undefined, t72554, uint32_t(3)); });
}
// function 116889
Value w4592(const Call& c) { (void)c;   const Value f3_38046 = c.fn->held_()[0];  Value q2_38050 = c[0]; 
return ({ const Value t72626[] = {get(q2_38050, NM(236), SITE(45240))}; call(f3_38046, undefined, t72626, uint32_t(1)); });
}
// full 116906
Value f4602(Value p_38102) { 
double q2_38103 = (({ double t72862 = ({ double t72860 = ({ Value t72858 = element(p_38102, 0.0); (num(t72858) * num(element(p_38102, 0.0))); }); (t72860 + ({ Value t72859 = element(p_38102, 1.0); (num(t72859) * num(element(p_38102, 1.0))); })); }); (t72862 + ({ Value t72861 = element(p_38102, 2.0); (num(t72861) * num(element(p_38102, 2.0))); })); }) + 1.0);
return ({ Arr* t72863 = array(3); spread(t72863, p_38102); t72863->push(Value(q2_38103)); t72863->push(Value(std::sqrt(q2_38103))); Value{t72863}; });
}
// rear 118832
Value w4851(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39478 = c.fn->held_()[0]; const Value low9_39482 = c.fn->held_()[1]; const Value s2_39479 = c.fn->held_()[2];  Value P15_39484 = c[0]; 
for (Walk t74935(get(q2_39478, NM(147), SITE(46459))); t74935.next();) { Value t_39485 = t74935.now();
(void)({ const Value t74936 = P15_39484; ({ Arr* t74937 = array(1); spread(t74937, t_39485); const Value t74937r = invoke(t74936, NM(568), SITE(46460), t74937->a, uint32_t(t74937->n)); keep(t74937); t74937r; }); });
}
if (truthy(element(get(q2_39478, NM(147), SITE(46461)), 0.0))) {
(void)({ const Value t74938[] = {P15_39484, Value(({ Value t74939 = element(element(get(q2_39478, NM(147), SITE(46462)), 0.0), 0.0); (num(t74939) - (num(element(element(get(q2_39478, NM(147), SITE(46463)), 0.0), 2.0)) * 0.3)); })), ({ const Value t74940 = get(q2_39478, NM(439), SITE(46464)); !t74940.none() ? t74940 : Value((num(low9_39482) - 8.0)); }), ({ const Value t74941 = get(q2_39478, NM(900), SITE(46465)); !t74941.none() ? t74941 : Value(12.0); })}; call(G.below2_3914, undefined, t74938, uint32_t(4)); });
}
if (truthy(get(q2_39478, NM(1718), SITE(46466)))) {
(void)({ Arr* t74942 = array(4); t74942->push(P15_39484); spread(t74942, ({ const Value t74943 = get(q2_39478, NM(1718), SITE(46467)); ({ const Value t74944[] = {Value(0.0), Value(4.0)}; invoke(t74943, NM(226), SITE(46468), t74944, uint32_t(2)); }); })); t74942->push(Value(true)); t74942->push(element(get(q2_39478, NM(1718), SITE(46469)), 4.0)); const Value t74942r = call(G.bigear_3945, undefined, t74942->a, uint32_t(t74942->n)); keep(t74942); t74942r; });
}
(void)({ Value t74946; t74946 = ({ const Value t74947 = q2_39478; const Value t74948 = get(t74947, NM(475), SITE(46470)); if (t74948.none()) goto L74945; ({ const Value t74949[] = {P15_39484, Value(1.0)}; call(t74948, t74947, t74949, uint32_t(2)); }); }); L74945: t74946; });
(void)({ const Value t74950 = P15_39484; ({ const Value t74951[] = {({ const Value t74952[] = {s2_39479}; call(G.shell2_3905, undefined, t74952, uint32_t(1)); }), get(q2_39478, NM(188), SITE(46471))}; invoke(t74950, NM(196), SITE(46472), t74951, uint32_t(2)); }); });
(void)({ const Value t74953[] = {P15_39484, ({ const Value t74954[] = {s2_39479}; call(G.shell2_3905, undefined, t74954, uint32_t(1)); }), Value(function(w4852, "", 0, {q2_39478, P15_39484}, 2))}; call(G.inside10_3907, undefined, t74953, uint32_t(3)); });
(void)f4821(P15_39484, s2_39479, ({ const Value t74955 = get(q2_39478, NM(158), SITE(46473)); !t74955.none() ? t74955 : Value(0.35); }));
(void)({ const Value t74956 = q2_39478; ({ const Value t74957[] = {P15_39484}; invoke(t74956, NM(562), SITE(46474), t74957, uint32_t(1)); }); });
(void)({ const Value t74958 = P15_39484; ({ const Value t74959[] = {({ const Value t74960[] = {s2_39479}; call(G.shell2_3905, undefined, t74960, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.5)}; invoke(t74958, NM(198), SITE(46475), t74959, uint32_t(4)); }); });
(void)({ Value t74962; t74962 = ({ const Value t74963 = q2_39478; const Value t74964 = get(t74963, NM(499), SITE(46476)); if (t74964.none()) goto L74961; ({ const Value t74965[] = {P15_39484, Value(1.0)}; call(t74964, t74963, t74965, uint32_t(2)); }); }); L74961: t74962; });
return undefined;
}
// doors3 120242
Value f4858(Value P15_39496, double x_39497, double y02_39498, double y12_39499, Value o_39500) { Globals& G = *now_; if (missing(o_39500)) o_39500 = Value(object()); 
(void)({ const Value t75041 = P15_39496; ({ const Value t75042[] = {({ const Value t75043[] = {Value((-x_39497)), Value(y02_39498), Value(x_39497), Value(y12_39499), Value(1.5)}; call(G.bx_3900, undefined, t75043, uint32_t(5)); }), Value(1.2), TX(2555), Value(0.8)}; invoke(t75041, NM(198), SITE(46514), t75042, uint32_t(4)); }); });
(void)({ const Value t75044 = P15_39496; ({ const Value t75045[] = {glue({TX(2573), Value(y02_39498), TX(2575), Value(y12_39499)}), Value(1.6), TX(1477), Value(0.85)}; invoke(t75044, NM(198), SITE(46515), t75045, uint32_t(4)); }); });
Value n3_39501 = ({ const Value t75046 = get(o_39500, NM(1859), SITE(46516)); !t75046.none() ? t75046 : Value(4.0); });
{ double i_39502 = 0.0;
for (; less(Value(i_39502), n3_39501, 0); (i_39502 = (i_39502 + 1.0))) {
{
Value y_39503 = ({ const Value t75048[] = {Value((y02_39498 + 14.0)), Value((y12_39499 - 20.0)), Value(({ double t75049 = i_39502; (t75049 / (num(n3_39501) - 1.0)); }))}; call(G.I_3898, undefined, t75048, uint32_t(3)); });
(void)({ const Value t75050 = P15_39496; ({ const Value t75051[] = {({ const Value t75052[] = {Value((x_39497 - 15.0)), y_39503, Value((x_39497 + 2.0)), add(y_39503, Value(5.4)), Value(1.0)}; call(G.bx_3900, undefined, t75052, uint32_t(5)); }), TX(2576)}; invoke(t75050, NM(121), SITE(46517), t75051, uint32_t(2)); }); });
(void)({ const Value t75053 = P15_39496; ({ const Value t75054[] = {glue({TX(1694), Value((x_39497 - 15.0)), TX(1), ({ const Value t75055[] = {y_39503}; call(G.N4_3897, undefined, t75055, uint32_t(1)); }), TX(2547), Value((x_39497 + 1.0)), TX(1), ({ const Value t75056[] = {y_39503}; call(G.N4_3897, undefined, t75056, uint32_t(1)); })}), Value(0.7), TX(1477), Value(0.6)}; invoke(t75053, NM(1847), SITE(46518), t75054, uint32_t(4)); }); });
}
} }
for (Walk t75057(({ const Value t75058 = get(o_39500, NM(1860), SITE(46519)); truthy(t75058) ? t75058 : listed({Value(26.0), Value(66.0)}); })); t75057.next();) { Value r_39504 = t75057.now();
{
double X_39505 = ((x_39497 * num(r_39504)) / 100.0);
(void)({ const Value t75059 = P15_39496; ({ const Value t75060[] = {glue({TX(1694), ({ const Value t75061[] = {Value(X_39505)}; call(G.N4_3897, undefined, t75061, uint32_t(1)); }), TX(1), Value((y02_39498 + 2.0)), TX(2547), ({ const Value t75062[] = {Value(X_39505)}; call(G.N4_3897, undefined, t75062, uint32_t(1)); }), TX(1), Value((y12_39499 - 2.0))}), Value(2.6), TX(2576), Value(1.0)}; invoke(t75059, NM(1847), SITE(46520), t75060, uint32_t(4)); }); });
(void)({ const Value t75063 = P15_39496; ({ const Value t75064[] = {glue({TX(1694), ({ const Value t75065[] = {Value((X_39505 - 0.7))}; call(G.N4_3897, undefined, t75065, uint32_t(1)); }), TX(1), Value((y02_39498 + 2.0)), TX(2547), ({ const Value t75066[] = {Value((X_39505 - 0.7))}; call(G.N4_3897, undefined, t75066, uint32_t(1)); }), TX(1), Value((y12_39499 - 2.0))}), Value(0.7), TX(1628), Value(0.4)}; invoke(t75063, NM(1847), SITE(46521), t75064, uint32_t(4)); }); });
(void)({ const Value t75067 = P15_39496; ({ const Value t75068[] = {glue({TX(1694), ({ const Value t75069[] = {Value((X_39505 + 1.4))}; call(G.N4_3897, undefined, t75069, uint32_t(1)); }), TX(1), Value((y02_39498 + 2.0)), TX(2547), ({ const Value t75070[] = {Value((X_39505 + 1.4))}; call(G.N4_3897, undefined, t75070, uint32_t(1)); }), TX(1), Value((y12_39499 - 2.0))}), Value(0.5), TX(1477), Value(0.5)}; invoke(t75067, NM(1847), SITE(46522), t75068, uint32_t(4)); }); });
for (Walk t75071(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t75071.next();) { Value t_39507 = t75071.now();
(void)({ const Value t75072 = P15_39496; ({ const Value t75073[] = {({ const Value t75074[] = {Value((X_39505 - 3.6)), Value((num(({ const Value t75075[] = {Value(y02_39498), Value(y12_39499), t_39507}; call(G.I_3898, undefined, t75075, uint32_t(3)); })) - 2.6)), Value((X_39505 + 3.6)), add(({ const Value t75076[] = {Value(y02_39498), Value(y12_39499), t_39507}; call(G.I_3898, undefined, t75076, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx_3900, undefined, t75074, uint32_t(5)); }), TX(2576)}; invoke(t75072, NM(121), SITE(46523), t75073, uint32_t(2)); }); });
}
Value h4_39506 = add(Value(y02_39498), ({ const Value t75077 = get(o_39500, NM(672), SITE(46524)); !t75077.none() ? t75077 : Value(34.0); }));
(void)({ const Value t75078 = P15_39496; ({ const Value t75079[] = {glue({TX(1694), ({ const Value t75080[] = {Value(X_39505)}; call(G.N4_3897, undefined, t75080, uint32_t(1)); }), TX(1), h4_39506, TX(2547), ({ const Value t75081[] = {Value((X_39505 - (x_39497 * 0.24)))}; call(G.N4_3897, undefined, t75081, uint32_t(1)); }), TX(1), Value((num(h4_39506) - 2.0))}), Value(3.0), TX(2576), Value(1.0)}; invoke(t75078, NM(1847), SITE(46525), t75079, uint32_t(4)); }); });
(void)({ const Value t75082 = P15_39496; ({ const Value t75083[] = {glue({TX(1694), ({ const Value t75084[] = {Value(X_39505)}; call(G.N4_3897, undefined, t75084, uint32_t(1)); }), TX(1), Value((num(h4_39506) - 1.4)), TX(2547), ({ const Value t75085[] = {Value((X_39505 - (x_39497 * 0.24)))}; call(G.N4_3897, undefined, t75085, uint32_t(1)); }), TX(1), Value((num(h4_39506) - 3.4))}), Value(0.7), TX(1477), Value(0.5)}; invoke(t75082, NM(1847), SITE(46526), t75083, uint32_t(4)); }); });
}
}
return undefined;
}
// function 121052
Value w4874(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_39598 = c.fn->held_()[0]; const double w_39601 = num(c.fn->held_()[1]); const double y02_39599 = num(c.fn->held_()[2]); const double y12_39600 = num(c.fn->held_()[3]);   
(void)({ const Value t75339 = P15_39598; ({ const Value t75340[] = {({ const Value t75341[] = {Value((-w_39601)), Value(y02_39599), Value(w_39601), Value(y12_39600)}; call(G.bx_3900, undefined, t75341, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t75339, NM(196), SITE(46639), t75340, uint32_t(2)); }); });
{ double x_39602 = 0.0;
for (; (x_39602 < (w_39601 + 30.0)); (void)(x_39602 = (x_39602 + 28.0))) {
(void)({ const Value t75343 = P15_39598; ({ const Value t75344[] = {({ const Value t75345[] = {listed({Value(x_39602), Value(y02_39599)}), listed({Value((x_39602 + 14.0)), Value(y02_39599)}), listed({Value((x_39602 + 28.0)), Value(y12_39600)}), listed({Value((x_39602 + 14.0)), Value(y12_39600)})}; call(G.pp_3899, undefined, t75345, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t75343, NM(121), SITE(46640), t75344, uint32_t(2)); }); });
} }
return undefined;
}
// line8 138092
Value f4942(Value Z6_40109, double d_40110, double h4_40111, Value b_40098, double z_40095) { if (missing(h4_40111)) h4_40111 = 0.07; 
return ({ const Value t76463 = b_40098; ({ const Value t76464[] = {Value((z_40095 - num(Z6_40109))), Value(h4_40111), Value(d_40110)}; invoke(t76463, NM(2), SITE(47309), t76464, uint32_t(3)); }); });
}
// soft9 141776
Value f4982(Value l_40370, Value x_40297) { 
{ double n3_40371 = 1.0;
for (; ({ double t77004 = n3_40371; less(Value(t77004), lengthOf(l_40370, SITE(47686)), 0); }); (n3_40371 = (n3_40371 + 1.0))) {
(void)({ const Value t77005 = x_40297; ({ Arr* t77006 = array(3); spread(t77006, element(l_40370, (n3_40371 - 1.0))); t77006->push(Value((num(({ Value t77007 = element(element(l_40370, (n3_40371 - 1.0)), 0.0); add(t77007, element(element(l_40370, n3_40371), 0.0)); })) / 2.0))); t77006->push(Value((num(({ Value t77008 = element(element(l_40370, (n3_40371 - 1.0)), 1.0); add(t77008, element(element(l_40370, n3_40371), 1.0)); })) / 2.0))); const Value t77006r = invoke(t77005, NM(227), SITE(47687), t77006->a, uint32_t(t77006->n)); keep(t77006); t77006r; }); });
} }
(void)({ const Value t77009 = x_40297; ({ Arr* t77010 = array(1); spread(t77010, element(l_40370, (num(lengthOf(l_40370, SITE(47688))) - 1.0))); const Value t77010r = invoke(t77009, NM(180), SITE(47689), t77010->a, uint32_t(t77010->n)); keep(t77010); t77010r; }); });
return undefined;
}
// plan9 156673
Value f5122(Value s2_41248, Value c2_41249, Value k_41250, Value base10_41251, Box* ready7_41063, Box* ch2_41068, Box* cap4_41079, Box* cond2_41070, Box* ours3_41072, Box* sec7_41084, Box* par_41085, Box* money2_41081, Box* stamp3_41061, Box* needs2_41086, Value K_41048, Box* GEAR2_41052) { Globals& G = *now_; 
Value q2_41252 = element(G.KITS_94, k_41250); Value mine5_41253 = ({ const Value t78707 = f5134(s2_41248); ({ const Value t78708[] = {Value(function(w5123, "", 1, {k_41250}, 2))}; invoke(t78707, NM(52), SITE(48950), t78708, uint32_t(1)); }); }); Value off3_41254 = (truthy(f5138(s2_41248, c2_41249, stamp3_41061)) ? (truthy(get(c2_41249, NM(2014), SITE(48954))) ? TX(2869) : (({ Value t78712 = ({ Value t78710; t78710 = ({ const Value t78711 = get(s2_41248, NM(2015), SITE(48951)); if (t78711.none()) goto L78709; get(t78711, NM(126), SITE(48952)); }); L78709: t78710; }); equal(t78712, get(c2_41249, NM(49), SITE(48953))); }) ? TX(2886) : TX(2))) : TX(2856)); Value donors_41255 = ({ const Value t78713 = get(s2_41248, NM(1417), SITE(48955)); ({ const Value t78714[] = {Value(function(w5124, "", 1, {c2_41249, q2_41252, Value(reinterpret_cast<uint64_t>(ready7_41063), 0), s2_41248}, 2))}; invoke(t78713, NM(52), SITE(48956), t78714, uint32_t(1)); }); }); Value g_41256 = get(base10_41251, NM(2011), SITE(48957));
if (truthy(lengthOf(mine5_41253, SITE(48958)))) {
(void)({ const Value t78715 = g_41256; ({ const Value t78716[] = {made(SHAPE(745), {TX(2887), TX(2888), ({ const Value t78717 = mine5_41253; ({ const Value t78718[] = {Value(function(w5125, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41068), 0), c2_41249, Value(reinterpret_cast<uint64_t>(cap4_41079), 0), q2_41252, Value(reinterpret_cast<uint64_t>(cond2_41070), 0), off3_41254}, 2))}; invoke(t78717, NM(16), SITE(48959), t78718, uint32_t(1)); }); })})}; invoke(t78715, NM(2), SITE(48960), t78716, uint32_t(1)); }); });
}
(void)({ const Value t78719 = g_41256; ({ const Value t78720[] = {made(SHAPE(745), {(truthy(lengthOf(mine5_41253, SITE(48961))) ? TX(2889) : TX(2890)), (truthy(lengthOf(mine5_41253, SITE(48962))) ? TX(2) : TX(2891)), ({ Arr* t78721 = array(2); spread(t78721, ({ const Value t78722 = listed({TX(2892), TX(2893)}); ({ const Value t78723[] = {Value(function(w5126, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41068), 0), q2_41252, c2_41249, k_41250, s2_41248, off3_41254}, 2))}; invoke(t78722, NM(16), SITE(48963), t78723, uint32_t(1)); }); })); spread(t78721, ({ const Value t78724 = donors_41255; ({ const Value t78725[] = {Value(function(w5127, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41068), 0), Value(reinterpret_cast<uint64_t>(ours3_41072), 0), c2_41249, k_41250, q2_41252, s2_41248, off3_41254}, 2))}; invoke(t78724, NM(16), SITE(48964), t78725, uint32_t(1)); }); })); Value{t78721}; })})}; invoke(t78719, NM(2), SITE(48965), t78720, uint32_t(1)); }); });
(void)({ const Value t78726 = g_41256; ({ const Value t78727[] = {({ Value t78728 = Value(array()); f5197(k_41250, t78728, (truthy(lengthOf(mine5_41253, SITE(48966))) ? TX(2788) : TX(2)), Value(false), money2_41081); })}; invoke(t78726, NM(2), SITE(48967), t78727, uint32_t(1)); }); });
return ({ Obj* t78729 = object(6); copyInto(t78729, base10_41251); t78729->put(NM(435), Value(0.0)); t78729->put(NM(1994), get(q2_41252, NM(64), SITE(48968))); t78729->put(NM(37), ({ const Value t78730 = glue({get(q2_41252, NM(37), SITE(48969)), TX(220), f5199(s2_41248, c2_41249, get(q2_41252, NM(956), SITE(48970)), needs2_41086, par_41085, K_41048, sec7_41084, GEAR2_41052)}); invoke(t78730, NM(1086), SITE(48971), nullptr, uint32_t(0)); })); t78729->put(NM(562), listed({TX(1165), Value(toStr(get(c2_41249, NM(49), SITE(48972))))})); t78729->put(NM(1889), listed({listed({TX(2863), glue({({ const Value t78731[] = {({ const Value t78732[] = {get(c2_41249, NM(135), SITE(48973))}; call(par_41085->v, undefined, t78732, uint32_t(1)); })}; call(sec7_41084->v, undefined, t78731, uint32_t(1)); }), TX(2729)})}), listed({TX(2894), glue({({ const Value t78733[] = {({ const Value t78734[] = {get(q2_41252, NM(956), SITE(48974))}; call(par_41085->v, undefined, t78734, uint32_t(1)); })}; call(sec7_41084->v, undefined, t78733, uint32_t(1)); }), TX(2729)})}), listed({TX(2895), Value(toStr(({ const Value t78735[] = {k_41250}; call(G.eveningsOf_4887, undefined, t78735, uint32_t(1)); })))}), listed({TX(2896), ({ const Value t78736[] = {({ const Value t78737[] = {k_41250}; call(G.partsOf2_4886, undefined, t78737, uint32_t(1)); })}; call(money2_41081->v, undefined, t78736, uint32_t(1)); })})})); Value{t78729}; });
}
// asking2 156692
Value f5132(Value s2_41277, Value c2_41278, Value k_41279, Value base10_41280, Box* HANDS2_41050, Box* ch2_41068, Box* stamp3_41061) { Globals& G = *now_; 
Value D10_41281 = element(G.DOOMED_95, k_41279); Value d_41282 = get(get(s2_41277, NM(1982), SITE(49084)), NM(1985), SITE(49085)); Value asked5_41283 = ({ const Value t78816 = ({ Value t78814; t78814 = ({ const Value t78815 = d_41282; if (t78815.none()) goto L78813; get(t78815, NM(2019), SITE(49086)); }); L78813: t78814; }); truthy(t78816) ? t78816 : Value(array()); }); bool all6_41284 = less(lengthOf(asked5_41283, SITE(49087)), Value(2.0), 1); Value g_41285 = get(base10_41280, NM(2011), SITE(49088));
for (Walk t78817(listed({TX(2929), TX(2930), TX(2931)})); t78817.next();) { Value w_41286 = t78817.now();
(void)({ const Value t78818 = g_41285; ({ const Value t78819[] = {(truthy(({ const Value t78821 = asked5_41283; ({ const Value t78822[] = {w_41286}; invoke(t78821, NM(292), SITE(49093), t78822, uint32_t(1)); }); })) ? made(SHAPE(745), {get(element(HANDS2_41050->v, w_41286), NM(64), SITE(49089)), element(get(D10_41281, NM(1213), SITE(49090)), w_41286), Value(array())}) : made(SHAPE(742), {TX(2), listed({({ const Value t78820[] = {glue({TX(2932), get(element(HANDS2_41050->v, w_41286), NM(64), SITE(49091))}), listed({TX(59), get(c2_41278, NM(49), SITE(49092)), w_41286}), made(SHAPE(755), {TX(2933), (truthy(f5138(s2_41277, c2_41278, stamp3_41061)) ? TX(2) : TX(2856))})}; call(ch2_41068->v, undefined, t78820, uint32_t(3)); })})}))}; invoke(t78818, NM(2), SITE(49094), t78819, uint32_t(1)); }); });
}
return ({ Obj* t78823 = object(5); copyInto(t78823, base10_41280); t78823->put(NM(1994), get(D10_41281, NM(64), SITE(49095))); t78823->put(NM(1361), Value(all6_41284)); t78823->put(NM(562), listed({TX(1165), Value(toStr(get(c2_41278, NM(49), SITE(49096))))})); t78823->put(NM(37), (all6_41284 ? glue({TX(2934), get(D10_41281, NM(1999), SITE(49097))}) : get(D10_41281, NM(535), SITE(49098)))); Value{t78823}; });
}
// function 158103
Value w5260(const Call& c) { (void)c;   const Value s2_41637 = c.fn->held_()[0];  Value c2_41648 = c[0]; 
return ({ Value t79705 = get(s2_41637, NM(2086), SITE(49924)); ({ const Value t79704 = Value(object()); put(t79705, c2_41648, t79704); t79704; }); });
}
// function 158675
Value w5327(const Call& c) { Globals& G = *now_; (void)c;     Value x_41883 = c[0]; Value y_41884 = c[1]; 
return Value(({ Value t80542 = get(element(G.CARS4_4928, x_41883), NM(2071), SITE(50619)); (num(t80542) - num(get(element(G.CARS4_4928, y_41884), NM(2071), SITE(50620)))); }));
}
// verdict 160368
Value f5413(Value s2_42225, Value e_42226, Value me_42227, Value o_42228) { Globals& G = *now_; 
Value n3_42229 = (truthy(get(e_42226, NM(2163), SITE(51980))) ? add(TX(3364), ({ const Value t81859[] = {get(e_42226, NM(2163), SITE(51978))}; call(G.carName_4934, undefined, t81859, uint32_t(1)); })) : ({ const Value t81860[] = {s2_42225, get(e_42226, NM(2155), SITE(51979))}; call(G.nameOf_5037, undefined, t81860, uint32_t(2)); })); Value g_42230 = ({ const Value t81861[] = {get(o_42228, NM(2111), SITE(51981)), Value(3.0)}; call(G.sec5_4919, undefined, t81861, uint32_t(2)); });

return ({ Value t81873 = made(SHAPE(851), {(truthy(get(o_42228, NM(284), SITE(51982))) ? glue({({ const Value t81862[] = {n3_42229}; call(G.cap3_4991, undefined, t81862, uint32_t(1)); }), TX(3445), g_42230, TX(3446)}) : glue({TX(3447), g_42230, TX(3448)})), (truthy(get(o_42228, NM(284), SITE(51983))) ? glue({TX(3449), ({ const Value t81863[] = {n3_42229}; call(G.cap3_4991, undefined, t81863, uint32_t(1)); }), TX(3450)}) : TX(3451)), (truthy(get(o_42228, NM(284), SITE(51987))) ? glue({(truthy(({ const bool t81869 = equal(get(e_42226, NM(56), SITE(51985)), TX(3273)); !t81869 ? Value(t81869) : ({ const Value t81868[] = {get(e_42226, NM(2155), SITE(51986))}; call(G.isRival_5035, undefined, t81868, uint32_t(1)); }); })) ? ({ const Value t81864[] = {({ const Value t81865[] = {({ Value t81866 = G.RIVALS_4981; element(t81866, get(e_42226, NM(2155), SITE(51984))); })}; call(G.he_4989, undefined, t81865, uint32_t(1)); })}; call(G.cap3_4991, undefined, t81864, uint32_t(1)); }) : ({ const Value t81867[] = {n3_42229}; call(G.cap3_4991, undefined, t81867, uint32_t(1)); })), TX(3452)}) : TX(3453)), (truthy(get(o_42228, NM(284), SITE(51994))) ? glue({({ const Value t81870[] = {n3_42229}; call(G.cap3_4991, undefined, t81870, uint32_t(1)); }), TX(3454), f5414(get(get(e_42226, NM(2038), SITE(51988)), NM(2107), SITE(51989))), TX(3455), ({ const Value t81871[] = {get(get(e_42226, NM(2038), SITE(51990)), NM(2109), SITE(51991))}; call(G.an_4920, undefined, t81871, uint32_t(1)); }), TX(3456)}) : glue({f5414(get(me_42227, NM(2107), SITE(51992))), TX(3455), ({ const Value t81872[] = {get(me_42227, NM(2109), SITE(51993))}; call(G.an_4920, undefined, t81872, uint32_t(1)); }), TX(3457), g_42230, TX(3458)})), (truthy(get(o_42228, NM(284), SITE(51995))) ? glue({TX(3459), n3_42229, TX(3460)}) : glue({TX(3461)})), (truthy(get(o_42228, NM(284), SITE(51996))) ? glue({TX(3462), g_42230, TX(3293)}) : glue({TX(3463), g_42230, TX(3293)}))}); element(t81873, get(o_42228, NM(2110), SITE(51997))); });
}
// car3 161503
Value f5504(Value more7_42485, Value p2_42472, Value i_42459, double at15_42474, double g_42475, double S37_42463, Value coat3_42460, Value A3_42462) { if (missing(more7_42485)) more7_42485 = Value(object()); 
return ({ const Value t83058 = p2_42472; ({ const Value t83059[] = {i_42459, Value(at15_42474), Value(g_42475), Value(S37_42463), ({ Obj* t83060 = object(3); t83060->put(NM(1049), coat3_42460); t83060->put(NM(1114), Value((((({ Value t83061 = get(p2_42472, NM(158), SITE(53098)); (num(t83061) * num(lengthOf(A3_42462, SITE(53099)))); }) * S37_42463) > 90.0) ? 2.0 : 1.0))); copyInto(t83060, more7_42485); Value{t83060}; })}; invoke(t83058, NM(957), SITE(53100), t83059, uint32_t(5)); }); });
}
// function 163169
Value w5649(const Call& c) { (void)c;   const Value f3_43059 = c.fn->held_()[0]; const double rot_43060 = num(c.fn->held_()[1]); const double sc_43061 = num(c.fn->held_()[2]);  Value p2_43062 = c[0]; 
return ({ const Value t84191 = p2_43062; ({ const Value t84192[] = {Value(0.0), Value(0.0), f3_43059, Value(rot_43060), Value(sc_43061)}; invoke(t84191, NM(447), SITE(53792), t84192, uint32_t(5)); }); });
}
// function 163276
Value w5668(const Call& c) { (void)c;   const Value p2_43108 = c.fn->held_()[0];  const Value t84356 = listOf(c[0]); Value n3_43109 = element(t84356, 0.0); Value z_43110 = element(t84356, 1.0); Value i_43111 = c[1]; 
double a2_43112 = (0.1 + (num(i_43111) * 0.2));
(void)({ const Value t84357 = p2_43108; ({ const Value t84358[] = {Value(a2_43112), Value(0.4), Value(function(w5669, "", 1, {}, 2)), Value(0.0), Value((num(z_43110) * 0.8))}; invoke(t84357, NM(447), SITE(53870), t84358, uint32_t(5)); }); });
(void)({ const Value t84359 = p2_43108; ({ const Value t84360[] = {Value((a2_43112 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(4041), TX(4042), Value(0.005)}; invoke(t84359, NM(152), SITE(53871), t84360, uint32_t(7)); }); });
(void)({ const Value t84361 = p2_43108; ({ const Value t84362[] = {n3_43109, Value(a2_43112), Value(0.03), Value(0.034), TX(4043)}; invoke(t84361, NM(147), SITE(53872), t84362, uint32_t(5)); }); });
return undefined;
}
// function 164031
Value w5721(const Call& c) { (void)c;   const double L3_43306 = num(c.fn->held_()[0]); const Value dim15_43303 = c.fn->held_()[1]; const bool sn_43307 = truthy(c.fn->held_()[2]); const Value d_43302 = c.fn->held_()[3]; const Value R4_43300 = c.fn->held_()[4]; const Value hz_43308 = c.fn->held_()[5];  Value p2_43318 = c[0]; 
Value roofs_43319 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(4144)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(4145)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(4146)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(4144)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(4145)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(4146)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(4144)})});
for (Walk t84824(roofs_43319); t84824.next();) { const Value t84825 = listOf(t84824.now()); Value a2_43321 = element(t84825, 0.0); Value b_43322 = element(t84825, 1.0); Value z_43323 = element(t84825, 2.0); Value c2_43324 = element(t84825, 3.0);
if (less(a2_43321, Value(L3_43306), 0)) {
{
(void)({ const Value t84826 = p2_43318; ({ const Value t84827[] = {a2_43321, Value(0.0), b_43322, Value((num(z_43323) * 0.62)), ({ const Value t84828[] = {c2_43324}; call(dim15_43303, undefined, t84828, uint32_t(1)); }), Value(0.0)}; invoke(t84826, NM(152), SITE(54142), t84827, uint32_t(6)); }); });
(void)({ const Value t84829 = p2_43318; ({ const Value t84830[] = {listed({listed({Value((num(a2_43321) - 0.1)), Value((num(z_43323) * 0.62))}), listed({add(a2_43321, Value((num(b_43322) * 0.5))), z_43323}), listed({add(add(a2_43321, b_43322), Value(0.1)), Value((num(z_43323) * 0.62))})}), ({ const Value t84831[] = {(sn_43307 ? TX(4147) : TX(4148))}; call(dim15_43303, undefined, t84831, uint32_t(1)); }), Value(0.0)}; invoke(t84829, NM(236), SITE(54143), t84830, uint32_t(3)); }); });
{ double n3_43325 = 0.0;
for (; (n3_43325 < 2.0); (n3_43325 = (n3_43325 + 1.0))) {
(void)({ const Value t84833 = p2_43318; ({ const Value t84834[] = {({ Value t84836 = add(a2_43321, Value(0.2)); add(t84836, Value(({ double t84835 = n3_43325; (t84835 * (num(b_43322) - 0.65)); }))); }), Value((num(z_43323) * 0.3)), Value(0.22), Value(0.26), ((less(d_43302, Value(0.5), 0) && less(call(R4_43300, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(3817) : ({ const Value t84837[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim15_43303, undefined, t84837, uint32_t(1)); })), Value(0.0)}; invoke(t84833, NM(152), SITE(54144), t84834, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_43320 = (equal(hz_43308, TX(4105)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_43308, TX(4106)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_43308, TX(4103)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_43326 = 0.0;
for (; (a2_43326 < L3_43306); (void)(a2_43326 = (a2_43326 + 0.16))) {
{
double y_43327 = ({ double t84839 = (0.88 + (0.05 * std::sin((a2_43326 * 9.0)))); (t84839 + (0.04 * num(call(R4_43300, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t84840 = p2_43318; ({ const Value t84841[] = {Value(a2_43326), Value((y_43327 - 0.1)), Value(0.14), ({ const Value t84842[] = {({ const Value t84843 = leaf4_43320; ({ const Value t84844[] = {Value(function(w5722, "", 1, {R4_43300}, 2))}; invoke(t84843, NM(16), SITE(54145), t84844, uint32_t(1)); }); })}; call(dim15_43303, undefined, t84842, uint32_t(1)); }), Value(0.0)}; invoke(t84840, NM(137), SITE(54146), t84841, uint32_t(5)); }); });
}
} }
(void)({ const Value t84845 = p2_43318; ({ const Value t84846[] = {Value(0.0), Value(0.0), Value(L3_43306), Value(0.82), ({ const Value t84847[] = {({ const Value t84848 = leaf4_43320; ({ const Value t84849[] = {Value(function(w5723, "", 1, {}, 2))}; invoke(t84848, NM(16), SITE(54147), t84849, uint32_t(1)); }); })}; call(dim15_43303, undefined, t84847, uint32_t(1)); }), Value(0.0)}; invoke(t84845, NM(152), SITE(54148), t84846, uint32_t(6)); }); });
{ double n3_43330 = 0.0;
for (; (n3_43330 < (L3_43306 * 12.0)); (n3_43330 = (n3_43330 + 1.0))) {
(void)({ const Value t84851 = p2_43318; ({ const Value t84852[] = {Value((num(call(R4_43300, undefined, nullptr, uint32_t(0))) * L3_43306)), Value((0.1 + (num(call(R4_43300, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R4_43300, undefined, nullptr, uint32_t(0)))))), ({ const Value t84853[] = {({ const Value t84854 = leaf4_43320; ({ const Value t84855[] = {Value(function(w5724, "", 1, {R4_43300}, 2))}; invoke(t84854, NM(16), SITE(54149), t84855, uint32_t(1)); }); })}; call(dim15_43303, undefined, t84853, uint32_t(1)); }), Value(0.0)}; invoke(t84851, NM(137), SITE(54150), t84852, uint32_t(5)); }); });
} }
if (sn_43307) {
{ double a2_43332 = 0.0;
for (; (a2_43332 < L3_43306); (void)(a2_43332 = (a2_43332 + 0.16))) {
(void)({ const Value t84857 = p2_43318; ({ const Value t84858[] = {Value(a2_43332), Value((0.86 + (0.05 * std::sin((a2_43332 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t84859[] = {TX(4114)}; call(dim15_43303, undefined, t84859, uint32_t(1)); }), Value(0.0)}; invoke(t84857, NM(231), SITE(54151), t84858, uint32_t(6)); }); });
} }
}
return undefined;
}
// diesel 165506
Value f5840(Value p_43641, Value s2_43642) { Globals& G = *now_; if (missing(s2_43642)) s2_43642 = Value(object()); 
(void)({ const Value t86007 = p_43641; ({ const Value t86008[] = {Value(0.0), Value(0.0), Value(function(w5841, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t86007, NM(447), SITE(54742), t86008, uint32_t(6)); }); });
double a2_43643 = (-0.66);
{ double n3_43646 = 0.0;
for (; (n3_43646 < 9.0); (n3_43646 = (n3_43646 + 1.0))) {
(void)({ const Value t86010 = p_43641; ({ const Value t86011[] = {Value(((a2_43643 + 0.06) + (n3_43646 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4394), Value(0.0)}; invoke(t86010, NM(152), SITE(54743), t86011, uint32_t(6)); }); });
} }
Value R4_43644 = ({ const Value t86012[] = {Value(9.0)}; call(G.rng6_5403, undefined, t86012, uint32_t(1)); });
if (!equal(get(s2_43642, NM(1001), SITE(54744)), Value(0.0))) {
{ double n3_43647 = 0.0;
for (; (n3_43647 < 4.0); (n3_43647 = (n3_43647 + 1.0))) {
{
double x_43648 = (((a2_43643 + 0.19) + (n3_43647 * 0.135)) + 0.02);
(void)({ const Value t86014 = p_43641; ({ const Value t86015[] = {Value((x_43648 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R4_43644, undefined, nullptr, uint32_t(0)))))), TX(4383), Value(0.0)}; invoke(t86014, NM(152), SITE(54745), t86015, uint32_t(6)); }); });
{ double e_43649 = 0.0;
for (; (e_43649 < 7.0); (e_43649 = (e_43649 + 1.0))) {
{
double q2_43650 = ((x_43648 - 0.012) + (e_43649 * 0.008)); double h4_43651 = (0.06 + (0.11 * num(call(R4_43644, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t86017 = p_43641; ({ const Value t86018[] = {glue({TX(1694), Value(q2_43650), TX(4395), Value((q2_43650 + 0.01)), TX(220), Value((0.3 + (h4_43651 * 0.6))), TX(220), Value((q2_43650 + ((num(call(R4_43644, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(220), Value((0.3 + h4_43651))}), Value(0.0), (truthy(double(i32(e_43649) & i32(1.0))) ? TX(4396) : TX(4397)), Value(0.007)}; invoke(t86017, NM(232), SITE(54746), t86018, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t86019 = p_43641; ({ const Value t86020[] = {Value((a2_43643 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(1716), Value(0.0), Value(0.01)}; invoke(t86019, NM(152), SITE(54747), t86020, uint32_t(7)); }); });
(void)({ const Value t86021 = p_43641; ({ const Value t86022[] = {glue({TX(1694), Value((a2_43643 + 1.05)), TX(4398), Value((a2_43643 + 1.17)), TX(4399)}), Value(0.0), TX(1716), Value(0.009)}; invoke(t86021, NM(232), SITE(54748), t86022, uint32_t(4)); }); });
(void)({ const Value t86023 = p_43641; ({ const Value t86024[] = {Value((a2_43643 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(1727), Value(0.0)}; invoke(t86023, NM(152), SITE(54749), t86024, uint32_t(6)); }); });
{ double n3_43652 = 0.0;
for (; (n3_43652 < 12.0); (n3_43652 = (n3_43652 + 1.0))) {
{
double x_43653 = ((a2_43643 + 0.1) + (num(call(R4_43644, undefined, nullptr, uint32_t(0))) * 1.1)); double y_43654 = (0.675 + (num(call(R4_43644, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t86026 = p_43641; ({ const Value t86027[] = {listed({listed({Value(x_43653), Value(y_43654)}), listed({Value(((x_43653 + 0.03) + (num(call(R4_43644, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_43654 + ((num(call(R4_43644, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(1715), Value(0.004)}; invoke(t86026, NM(198), SITE(54750), t86027, uint32_t(3)); }); });
}
} }
for (Walk t86028(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t86028.next();) { const Value t86029 = listOf(t86028.now()); Value n3_43655 = element(t86029, 0.0); Value x_43656 = element(t86029, 1.0);
(void)({ const Value t86030 = p_43641; ({ const Value t86031[] = {add(Value(a2_43643), x_43656), Value(0.71), Value(function(w5842, "", 1, {n3_43655}, 2))}; invoke(t86030, NM(447), SITE(54751), t86031, uint32_t(3)); }); });
}
return undefined;
}
// function 166546
Value w6010(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44144 = c[0]; 
return ({ const Value t87019 = p2_44144; ({ const Value t87020[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4496), G.INK14_5400, Value(0.005)}; invoke(t87019, NM(236), SITE(55383), t87020, uint32_t(4)); }); });
}
// function 167920
Value w6153(const Call& c) { (void)c;   const Value R4_44732 = c.fn->held_()[0];  Value v_44757 = c[0]; Value i_44758 = c[1]; 
return Value((num(v_44757) - num(element(get(R4_44732, NM(824), SITE(56021)), i_44758))));
}
// function 169446
Value w6166(const Call& c) { (void)c;   const Value L3_44824 = c.fn->held_()[0];  Value q2_44830 = c[0]; 
return Value((({ Value t88252 = element(q2_44830, 0.0); less(t88252, get(L3_44824, NM(237), SITE(56157)), 1); }) && ({ Value t88253 = element(q2_44830, 0.0); less(t88253, get(L3_44824, NM(238), SITE(56158)), 0); })));
}
// function 170139
Value w6258(const Call& c) { (void)c;   const Value f3_45178 = c.fn->held_()[0];  Value o_45184 = c[0]; 
return Value(({ Value t88858 = get(o_45184, NM(49), SITE(56648)); equal(t88858, get(f3_45178, NM(49), SITE(56649))); }));
}
// back 88
Value w6416(const Call& c) { (void)c; Value self = c.self;    Value kind3_45697 = c[0]; Value v_45698 = c[1]; 
const Value t91236 = listOf(element(get(self, NM(581), SITE(59165)), kind3_45697)); Value k_45699 = element(t91236, 0.0); Value t91237 = element(t91236, 2.0); if (t91237.undef()) t91237 = Value(0.0); Value p_45700 = t91237;
return Value(((num(v_45698) - num(p_45700)) / num(k_45699)));
}
// function 319
Value w6434(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t91460 = self; invoke(t91460, NM(2510), SITE(59381), nullptr, uint32_t(0)); });
}
// read 500
Value w6452(const Call& c) { Globals& G = *now_; (void)c;     const Value t91646 = listOf(c[0]); Value k_45804 = element(t91646, 0.0); Value name_45805 = element(t91646, 1.0); Value unit3_45806 = element(t91646, 2.0); Value dec_45807 = element(t91646, 3.0); Value top3_45808 = element(t91646, 4.0); Value t91647 = element(t91646, 5.0); if (t91647.undef()) t91647 = Value(0.0); Value warn_45809 = t91647; Value t91648 = element(t91646, 6.0); if (t91648.undef()) t91648 = Value(0.0); Value alarm_45810 = t91648; Value t91649 = element(t91646, 7.0); if (t91649.undef()) t91649 = Value(0.0); Value low9_45811 = t91649; Value t91650 = element(t91646, 8.0); if (t91650.undef()) t91650 = Value(1.0); Value mul_45812 = t91650; 
if (!truthy(element(get(G.U_21, NM(581), SITE(59598)), unit3_45806))) {
return listed({k_45804, name_45805, unit3_45806, dec_45807, top3_45808, warn_45809, alarm_45810, low9_45811, mul_45812, Value(0.0)});
}

return listed({k_45804, name_45805, ({ const Value t91651 = G.U_21; ({ const Value t91652[] = {unit3_45806}; invoke(t91651, NM(64), SITE(59599), t91652, uint32_t(1)); }); }), ({ const Value t91653 = G.U_21; ({ const Value t91654[] = {unit3_45806, dec_45807}; invoke(t91653, NM(2486), SITE(59600), t91654, uint32_t(2)); }); }), f6453(top3_45808, unit3_45806), ({ const Value t91655 = warn_45809; !truthy(t91655) ? t91655 : f6453(warn_45809, unit3_45806); }), ({ const Value t91656 = alarm_45810; !truthy(t91656) ? t91656 : f6453(alarm_45810, unit3_45806); }), (truthy(({ const Value t91657 = low9_45811; truthy(t91657) ? t91657 : element(element(get(G.U_21, NM(581), SITE(59601)), unit3_45806), 2.0); })) ? f6453(low9_45811, unit3_45806) : Value(0.0)), Value((num(mul_45812) * num(element(element(get(G.U_21, NM(581), SITE(59602)), unit3_45806), 0.0)))), ({ const Value t91658 = element(element(get(G.U_21, NM(581), SITE(59603)), unit3_45806), 2.0); truthy(t91658) ? t91658 : Value(0.0); })});
}
// function 539
Value w6462(const Call& c) { (void)c;     Value i_45841 = c[0]; 
return get(i_45841, NM(154), SITE(59640));
}
// constructor 694
Value w6485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_45911 = c[0]; 
(void)({ const Value t91846 = ({ const Value t91845[] = {el2_45911}; construct(G.Surface_48, t91845, uint32_t(1)); }); set(self, NM(77), t91846, SITE(59799)); t91846; });
(void)({ const Value t91847 = null; set(self, NM(2362), t91847, SITE(59800)); t91847; });
(void)({ const Value t91848 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(789), t91848, SITE(59801)); t91848; });
return self;
}
// pos 754
double f6501(Value q2_45974, Value low9_45962, Value top3_45959, Value cw_45931) { Globals& G = *now_; 
return (num(({ const Value t91974[] = {Value(({ double t91975 = (num(q2_45974) - num(low9_45962)); (t91975 / (num(top3_45959) - num(low9_45962))); }))}; call(G.clamp_34, undefined, t91974, uint32_t(1)); })) * num(cw_45931));
}
// draw 982
Value w6528(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46120 = c[0]; 
Value x_46121 = ({ const Value t92320 = get(self, NM(77), SITE(60205)); invoke(t92320, NM(1215), SITE(60206), nullptr, uint32_t(0)); });
if ((!truthy(x_46121) || !truthy(get(self, NM(2527), SITE(60207))))) {
return undefined;
}
const Value t92321 = get(self, NM(77), SITE(60208)); needObject(t92321); Value w_46122 = get(t92321, NM(4), SITE(60209)); Value h4_46123 = get(t92321, NM(197), SITE(60210)); double foot8_46124 = 16.0; double H6_46125 = ((num(h4_46123) - foot8_46124) / 2.0); Value X_46126 = Value(function(w6529, "X", 1, {w_46122, self}, 2)); Value hi_46127 = ({ const Value t92322 = get(self, NM(2360), SITE(60211)); truthy(t92322) ? t92322 : get(self, NM(2527), SITE(60212)); }); Value best2_46128 = ({ const Value t92327 = ({ Value t92324; t92324 = ({ const Value t92325 = get(self, NM(351), SITE(60213)); if (t92325.none()) goto L92323; get(t92325, NM(2062), SITE(60214)); }); L92323: t92324; }); truthy(t92327) ? t92327 : ({ const Value t92326[] = {hi_46127}; call(G.peaks_49, undefined, t92326, uint32_t(1)); }); }); Value key7_46129 = ({ const Value t92331 = ({ const Value t92329 = ({ const Value t92328 = best2_46128; invoke(t92328, NM(667), SITE(60215), nullptr, uint32_t(0)); }); ({ const Value t92330[] = {get(global(NM(14), SITE(60216)), NM(15), SITE(60217))}; invoke(t92329, NM(16), SITE(60218), t92330, uint32_t(1)); }); }); invoke(t92331, NM(17), SITE(60219), nullptr, uint32_t(0)); });
if (!equal(key7_46129, get(self, NM(208), SITE(60220)))) {
{
(void)({ const Value t92332 = key7_46129; set(self, NM(208), t92332, SITE(60221)); t92332; });
(void)({ const bool t92333 = true; set(get(self, NM(77), SITE(60222)), NM(2409), Value(t92333), SITE(60223)); t92333; });
}
}
(void)({ const Value t92334 = get(self, NM(77), SITE(60224)); ({ const Value t92335[] = {Value(function(w6530, "", 1, {X_46126, h4_46123, Value(foot8_46124), w_46122, Value(H6_46125), hi_46127, best2_46128, self}, 2))}; invoke(t92334, NM(2518), SITE(60225), t92335, uint32_t(1)); }); });
Value S37_46130 = get(self, NM(351), SITE(60226));
if (truthy(S37_46130)) {
for (Walk t92336(listed({listed({get(S37_46130, NM(1297), SITE(60227)), TX(5162), Value(1.4)}), listed({get(S37_46130, NM(2247), SITE(60228)), get(G.C_30, NM(37), SITE(60229)), Value(1.8)})})); t92336.next();) { const Value t92337 = listOf(t92336.now()); Value l_46154 = element(t92337, 0.0); Value c2_46155 = element(t92337, 1.0); Value lw_46156 = element(t92337, 2.0);
{ Box* k_46157 = box(Value(0.0));
for (bool t92338 = false;; t92338 = true) { if (t92338) { k_46157 = box(k_46157->v); (k_46157->v = Value((num(k_46157->v) + 1.0)));
 } if (!less(k_46157->v, Value(2.0), 0)) break;
{
double y02_46158 = (H6_46125 * num(add(k_46157->v, Value(1.0))));
(void)({ const Value t92339 = c2_46155; set(x_46121, NM(173), t92339, SITE(60230)); t92339; });
(void)({ const Value t92340 = lw_46156; set(x_46121, NM(177), t92340, SITE(60231)); t92340; });
(void)({ const Value t92341 = TX(86); set(x_46121, NM(171), t92341, SITE(60232)); t92341; });
(void)({ const Value t92342 = x_46121; invoke(t92342, NM(174), SITE(60233), nullptr, uint32_t(0)); });
Box* on13_46159 = box(Value(false));
(void)({ const Value t92344 = ({ const Value t92343[] = {l_46154}; call(G.evened_50, undefined, t92343, uint32_t(1)); }); ({ const Value t92345[] = {Value(function(w6537, "", 2, {Value(reinterpret_cast<uint64_t>(k_46157), 0), X_46126, Value(y02_46158), Value(H6_46125), Value(reinterpret_cast<uint64_t>(on13_46159), 0), x_46121, self}, 2))}; invoke(t92344, NM(21), SITE(60234), t92345, uint32_t(1)); }); });
(void)({ const Value t92346 = x_46121; invoke(t92346, NM(178), SITE(60235), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t92347 = t_46120; !truthy(t92347) ? t92347 : Value(less(get(t_46120, NM(0), SITE(60236)), Value(200.0), 1)); }))) {
(void)({ const Value t92348 = listed({Value(Jmax(0.0, num(get(t_46120, NM(1895), SITE(60237))))), Value(Jmax(0.0, num(get(t_46120, NM(1), SITE(60238)))))}); ({ const Value t92349[] = {Value(function(w6538, "", 2, {Value(H6_46125), w_46122, X_46126, t_46120, x_46121, self}, 2))}; invoke(t92348, NM(21), SITE(60239), t92349, uint32_t(1)); }); });
}
return undefined;
}
// kmh 1060
double f6541(Value r_46186, Value k_46187) { Globals& G = *now_; 
return ({ double t92440 = ((((num(r_46186) * M_PI) / 30.0) / num(k_46187)) * 3.6); (t92440 * num(get(G.U_21, NM(158), SITE(60318)))); });
}
// figured 1117
Value w6552(const Call& c) { (void)c;   const Value SANS3_46211 = c.fn->held_()[0]; const Value clk2_46197 = c.fn->held_()[1]; const Value mix40_46198 = c.fn->held_()[2]; const Value U2_46208 = c.fn->held_()[3];  Value p_46248 = c[0]; Value x_46249 = c[1]; Value y_46250 = c[2]; Value r_46251 = c[3]; Value km_46252 = c[4]; const Value t92492 = c[5]; needObject(t92492); Value a0_46253 = get(t92492, NM(2554), SITE(60360)); Value a1_46254 = get(t92492, NM(2555), SITE(60361)); Value t92493 = get(t92492, NM(319), SITE(60362)); if (t92493.undef()) t92493 = Value(20.0); Value every2_46255 = t92493; Value t92494 = get(t92492, NM(197), SITE(60363)); if (t92494.undef()) t92494 = Value(9.0); Value h4_46256 = t92494; Value t92495 = get(t92492, NM(254), SITE(60364)); if (t92495.undef()) t92495 = TX(5206); Value ink_46257 = t92495; Value t92496 = get(t92492, NM(146), SITE(60365)); if (t92496.undef()) t92496 = SANS3_46211; Value st4_46258 = t92496; Value t92497 = get(t92492, NM(447), SITE(60366)); if (t92497.undef()) t92497 = Value(0.7); Value q2_46259 = t92497; Value t92498 = get(t92492, NM(186), SITE(60367)); if (t92498.undef()) t92498 = listed({Value(0.15), Value(0.1)}); Value L3_46260 = t92498; Value t92499 = get(t92492, NM(799), SITE(60368)); if (t92499.undef()) t92499 = listed({Value(2.6), Value(1.6)}); Value W9_46261 = t92499; Value t92500 = get(t92492, NM(359), SITE(60369)); if (t92500.undef()) t92500 = Value(999.0); Value thin2_46262 = t92500; Value t92501 = get(t92492, NM(2510), SITE(60370)); if (t92501.undef()) t92501 = Value(0.34); Value fit3_46263 = t92501; Value t92502 = get(t92492, NM(1661), SITE(60371)); if (t92502.undef()) t92502 = Value(0.0); Value skip_46264 = t92502; Value t92503 = get(t92492, NM(113), SITE(60372)); if (t92503.undef()) t92503 = Value(0.0); Value base10_46265 = t92503; 
Value top3_46266 = f6550(km_46252, U2_46208); Value from3_46267 = (f6549(U2_46208) ? Value(0.0) : base10_46265); double n3_46268 = (num(top3_46266) / 10.0); double H6_46269 = Jmax(num(h4_46256), (7.0 / num(get(p_46248, NM(158), SITE(60373)))));

Value l_46274 = f6555(every2_46255, thin2_46262, n3_46268, skip_46264, from3_46267);
for (Walk t92504(listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0), Value(100.0)})); t92504.next();) { Value e_46293 = t92504.now();
{
if (truthy(f6556(l_46274, H6_46269, clk2_46197, mix40_46198, a0_46253, a1_46254, n3_46268, x_46249, r_46251, q2_46259, y_46250, st4_46258, fit3_46263))) {
break;
}
if (less(e_46293, every2_46255, 3)) {
(void)(l_46274 = f6555(e_46293, Value(999.0), n3_46268, skip_46264, from3_46267));
}
}
}
{ double i_46294 = 0.0;
for (; (i_46294 <= n3_46268); (i_46294 = (i_46294 + 1.0))) {
{
Value a2_46295 = ({ const Value t92506[] = {({ const Value t92507[] = {a0_46253, a1_46254, Value((i_46294 / n3_46268))}; call(mix40_46198, undefined, t92507, uint32_t(3)); })}; call(clk2_46197, undefined, t92506, uint32_t(1)); }); double c2_46296 = std::cos(num(a2_46295)); double s2_46297 = std::sin(num(a2_46295)); double b_46298 = Jmod(i_46294, 2.0);
(void)({ const Value t92508 = p_46248; ({ const Value t92509[] = {ink_46257, element(W9_46261, b_46298), add(x_46249, Value((c2_46296 * num(r_46251)))), add(y_46250, Value((s2_46297 * num(r_46251)))), add(x_46249, Value(({ double t92510 = (c2_46296 * num(r_46251)); (t92510 * (1.0 - num(element(L3_46260, b_46298)))); }))), add(y_46250, Value(({ double t92511 = (s2_46297 * num(r_46251)); (t92511 * (1.0 - num(element(L3_46260, b_46298)))); })))}; invoke(t92508, NM(48), SITE(60374), t92509, uint32_t(6)); }); });
}
} }
for (Walk t92512(l_46274); t92512.next();) { Value i_46299 = t92512.now();
{
const Value t92513 = listOf(f6554(i_46299, clk2_46197, mix40_46198, a0_46253, a1_46254, n3_46268, x_46249, r_46251, q2_46259, y_46250)); Value a2_46300 = element(t92513, 0.0); Value b_46301 = element(t92513, 1.0);
(void)({ const Value t92514 = p_46248; ({ const Value t92515[] = {Value(toStr(Value((num(i_46299) * 10.0)))), a2_46300, b_46301, h4_46256, ink_46257, ({ Obj* t92516 = object(2); copyInto(t92516, st4_46258); t92516->put(NM(2510), Value((num(r_46251) * num(fit3_46263)))); Value{t92516}; })}; invoke(t92514, NM(2557), SITE(60375), t92515, uint32_t(6)); }); });
}
}
return undefined;
}
// live 2583
Value w6667(const Call& c) { (void)c;   const Value clk2_46197 = c.fn->held_()[0]; const Value clamp54_46199 = c.fn->held_()[1];  Value p_47072 = c[0]; Value S37_47073 = c[1]; Value D10_47074 = c[2]; Value v_47075 = c[3]; 
Value t_47076 = get(v_47075, NM(147), SITE(61618)); Value I2_47077 = TX(5686); Value off3_47078 = TX(5687); Value on13_47079 = listed({({ const Value t94660 = get(v_47075, NM(126), SITE(61619)); !truthy(t94660) ? t94660 : Value((less(({ const Value t94658 = get(t_47076, NM(2564), SITE(61620)); !t94658.none() ? t94658 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t94659 = get(t_47076, NM(2530), SITE(61621)); truthy(t94659) ? t94659 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_47076, NM(2571), SITE(61622))))});
(void)({ const Value t94661 = listed({listed({Value(43.0), Value((-86.0)), TX(5688)}), listed({Value(149.0), Value((-86.0)), TX(5185)})}); ({ const Value t94662[] = {Value(function(w6668, "", 2, {p_47072, v_47075, on13_47079}, 2))}; invoke(t94661, NM(21), SITE(61623), t94662, uint32_t(1)); }); });
(void)({ const Value t94663 = p_47072; ({ const Value t94664[] = {get(v_47075, NM(927), SITE(61624)), Value(74.0), Value(56.0), Value(22.0), I2_47077, off3_47078, made(SHAPE(1186), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t94663, NM(2565), SITE(61625), t94664, uint32_t(7)); }); });
(void)({ const Value t94665 = p_47072; ({ const Value t94666[] = {get(v_47075, NM(35), SITE(61626)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t94667 = v_47075; ({ const Value t94668[] = {I2_47077, TX(5689)}; invoke(t94667, NM(254), SITE(61627), t94668, uint32_t(2)); }); }), off3_47078, made(SHAPE(1187), {Value(20.0), Value(0.08)})}; invoke(t94665, NM(2565), SITE(61628), t94666, uint32_t(7)); }); });
(void)({ const Value t94669 = p_47072; ({ const Value t94670[] = {Value(98.0), Value((-22.0)), ({ const Value t94671[] = {Value(((-120.0) + (240.0 * num(({ const Value t94672[] = {Value((num((truthy(get(v_47075, NM(126), SITE(61630))) ? ({ const Value t94673 = get(t_47076, NM(1970), SITE(61629)); truthy(t94673) ? t94673 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp54_46199, undefined, t94672, uint32_t(3)); })))))}; call(clk2_46197, undefined, t94671, uint32_t(1)); }), TX(5223), Value(43.0), Value(4.0), TX(5690), Value(10.0)}; invoke(t94669, NM(579), SITE(61631), t94670, uint32_t(8)); }); });
(void)({ const Value t94674 = p_47072; ({ const Value t94675[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t94676 = p_47072; ({ const Value t94677[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(5691), TX(4568)}; invoke(t94676, NM(1092), SITE(61632), t94677, uint32_t(6)); }); })}; invoke(t94674, NM(246), SITE(61633), t94675, uint32_t(4)); }); });
(void)({ const Value t94678 = p_47072; ({ const Value t94679[] = {Value((-66.0)), Value((-2.0)), ({ const Value t94680 = p_47072; ({ const Value t94681[] = {S37_47073, get(v_47075, NM(0), SITE(61634))}; invoke(t94680, NM(1411), SITE(61635), t94681, uint32_t(2)); }); }), TX(5223), Value(76.0), Value(5.4), TX(5690), Value(17.0)}; invoke(t94678, NM(579), SITE(61636), t94679, uint32_t(8)); }); });
(void)({ const Value t94682 = p_47072; ({ const Value t94683[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t94684 = p_47072; ({ const Value t94685[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(5692), TX(4568)}; invoke(t94684, NM(1092), SITE(61637), t94685, uint32_t(6)); }); })}; invoke(t94682, NM(246), SITE(61638), t94683, uint32_t(4)); }); });
(void)({ const Value t94686 = p_47072; ({ const Value t94687[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5619)}; invoke(t94686, NM(47), SITE(61639), t94687, uint32_t(5)); }); });
return undefined;
}
// block 4681
Value w6844(const Call& c) { (void)c;     Value p_48110 = c[0]; Value S37_48111 = c[1]; Value col_48112 = c[2]; 
{ double i_48113 = 0.0;
for (; (i_48113 < 22.0); (i_48113 = (i_48113 + 1.0))) {
{
Value a2_48114 = add(({ const Value t96809 = p_48110; ({ const Value t96810[] = {S37_48111, Value((({ Value t96811 = get(S37_48111, NM(303), SITE(62955)); (num(t96811) * i_48113); }) / 22.0))}; invoke(t96809, NM(1411), SITE(62956), t96810, uint32_t(2)); }); }), Value(0.012)); double b_48115 = (num(({ const Value t96812 = p_48110; ({ const Value t96813[] = {S37_48111, Value((({ Value t96814 = get(S37_48111, NM(303), SITE(62957)); (num(t96814) * (i_48113 + 1.0)); }) / 22.0))}; invoke(t96812, NM(1411), SITE(62958), t96813, uint32_t(2)); }); })) - 0.012); Value c2_48116 = ({ const Value t96815[] = {Value(i_48113), Value((({ Value t96816 = get(S37_48111, NM(303), SITE(62959)); (num(t96816) * (i_48113 + 0.5)); }) / 22.0))}; call(col_48112, undefined, t96815, uint32_t(2)); });
if (!truthy(c2_48116)) {
continue;
}
Value q2_48117 = listed({Value(std::cos(num(a2_48114))), Value(std::sin(num(a2_48114))), Value(std::cos(b_48115)), Value(std::sin(b_48115))});
(void)({ const Value t96817 = p_48110; ({ const Value t96818[] = {listed({Value((num(element(q2_48117, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_48117, 1.0)) * 104.0))), Value((num(element(q2_48117, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_48117, 1.0)) * 128.0))), Value((num(element(q2_48117, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_48117, 3.0)) * 128.0))), Value((num(element(q2_48117, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_48117, 3.0)) * 104.0)))})}; invoke(t96817, NM(259), SITE(62960), t96818, uint32_t(1)); }); });
(void)({ const Value t96819 = c2_48116; set(get(p_48110, NM(7), SITE(62961)), NM(25), t96819, SITE(62962)); t96819; });
(void)({ const Value t96820 = get(p_48110, NM(7), SITE(62963)); invoke(t96820, NM(176), SITE(62964), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// live 4691
Value w6845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48118 = c[0]; Value S37_48119 = c[1]; Value D10_48120 = c[2]; Value v_48121 = c[3]; 
double lit7_48122 = (({ Value t96821 = get(v_48121, NM(0), SITE(62965)); (num(t96821) / num(get(S37_48119, NM(303), SITE(62966)))); }) * 22.0);
(void)({ const Value t96822 = self; ({ const Value t96823[] = {p_48118, S37_48119, Value(function(w6846, "", 2, {Value(lit7_48122), S37_48119, v_48121}, 2))}; invoke(t96822, NM(968), SITE(62967), t96823, uint32_t(3)); }); });
(void)({ const Value t96824 = p_48118; ({ const Value t96825[] = {Value(0.0), Value(50.0), ({ const Value t96826 = p_48118; ({ const Value t96827[] = {S37_48119, get(v_48121, NM(0), SITE(62968))}; invoke(t96826, NM(1411), SITE(62969), t96827, uint32_t(2)); }); }), TX(4669), Value(129.0), Value(5.0), TX(5883), Value(0.0), made(SHAPE(122), {Value(101.0)})}; invoke(t96824, NM(579), SITE(62970), t96825, uint32_t(9)); }); });
(void)({ const Value t96828 = p_48118; ({ const Value t96829[] = {get(v_48121, NM(35), SITE(62971)), Value(1.0), Value(7.0), Value(49.0), ({ const Value t96830 = v_48121; ({ const Value t96831[] = {TX(5253), TX(5888)}; invoke(t96830, NM(254), SITE(62972), t96831, uint32_t(2)); }); }), made(SHAPE(1199), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(60.0)})}; invoke(t96828, NM(2557), SITE(62973), t96829, uint32_t(6)); }); });
(void)({ const Value t96832 = p_48118; ({ const Value t96833[] = {get(v_48121, NM(927), SITE(62974)), Value(0.0), Value(75.0), Value(22.0), TX(5594), ({ Obj* t96834 = object(3); copyInto(t96834, G.SQUARE_133); t96834->put(NM(2534), Value(0.16)); t96834->put(NM(2510), Value(70.0)); Value{t96834}; })}; invoke(t96832, NM(2557), SITE(62975), t96833, uint32_t(6)); }); });
(void)({ const Value t96835 = p_48118; ({ const Value t96836[] = {get(v_48121, NM(2566), SITE(62976)), Value(62.0), Value(79.0), Value(8.6), TX(5886), made(SHAPE(1200), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t96835, NM(37), SITE(62977), t96836, uint32_t(6)); }); });
(void)({ const Value t96837 = p_48118; ({ const Value t96838[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(5889)}; invoke(t96837, NM(229), SITE(62978), t96838, uint32_t(5)); }); });
(void)({ const Value t96839 = p_48118; ({ const Value t96840[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t96841[] = {({ const Value t96842[] = {get(v_48121, NM(147), SITE(62979))}; call(G.oilT_119, undefined, t96842, uint32_t(1)); })}; call(G.clamp2_100, undefined, t96841, uint32_t(1)); })))), Value(5.0), TX(5890)}; invoke(t96839, NM(229), SITE(62980), t96840, uint32_t(5)); }); });
return undefined;
}
// X 5200
Value w6876(const Call& c) { (void)c;     Value f3_48317 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_48317))));
}
// live 5834
Value w6933(const Call& c) { Globals& G = *now_; (void)c;     Value p_48609 = c[0]; Value S37_48610 = c[1]; Value D10_48611 = c[2]; Value v_48612 = c[3]; 
Value t_48613 = get(v_48612, NM(147), SITE(64036));
(void)({ const Value t98536 = listed({({ const Value t98531[] = {t_48613, D10_48611}; call(G.press_122, undefined, t98531, uint32_t(2)); }), ({ const Value t98532[] = {t_48613}; call(G.oilP_118, undefined, t98532, uint32_t(1)); }), ({ const Value t98533[] = {t_48613}; call(G.volt_123, undefined, t98533, uint32_t(1)); }), ({ const Value t98534[] = {t_48613}; call(G.water_120, undefined, t98534, uint32_t(1)); }), ({ const Value t98535[] = {t_48613, D10_48611}; call(G.fuel_121, undefined, t98535, uint32_t(2)); })}); ({ const Value t98537[] = {Value(function(w6934, "", 2, {p_48609}, 2))}; invoke(t98536, NM(21), SITE(64037), t98537, uint32_t(1)); }); });
(void)({ const Value t98538 = p_48609; ({ const Value t98539[] = {get(v_48612, NM(35), SITE(64038)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t98540 = v_48612; ({ const Value t98541[] = {TX(5701), TX(6066)}; invoke(t98540, NM(254), SITE(64039), t98541, uint32_t(2)); }); }), ({ Obj* t98542 = object(2); copyInto(t98542, G.SANS_130); t98542->put(NM(2510), Value(15.0)); Value{t98542}; })}; invoke(t98538, NM(2557), SITE(64040), t98539, uint32_t(6)); }); });
(void)({ const Value t98543 = p_48609; ({ const Value t98544[] = {get(v_48612, NM(927), SITE(64041)), Value(1.0), Value(68.8), Value(10.5), TX(5701), ({ Obj* t98545 = object(2); copyInto(t98545, G.SANS_130); t98545->put(NM(2510), Value(21.0)); Value{t98545}; })}; invoke(t98543, NM(2557), SITE(64042), t98544, uint32_t(6)); }); });
(void)({ const Value t98546 = p_48609; ({ const Value t98547[] = {get(v_48612, NM(2566), SITE(64043)), Value(24.0), Value(69.2), Value(6.0), TX(6064), made(SHAPE(1156), {Value(19.0)})}; invoke(t98546, NM(37), SITE(64044), t98547, uint32_t(6)); }); });
(void)({ const Value t98548 = p_48609; ({ const Value t98549[] = {Value(0.0), Value(4.0), ({ const Value t98550 = p_48609; ({ const Value t98551[] = {S37_48610, get(v_48612, NM(0), SITE(64045))}; invoke(t98550, NM(1411), SITE(64046), t98551, uint32_t(2)); }); }), TX(5223), Value(47.0), Value(4.4), TX(5248), Value(9.0)}; invoke(t98548, NM(579), SITE(64047), t98549, uint32_t(8)); }); });
(void)({ const Value t98552 = p_48609; ({ const Value t98553[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t98554 = p_48609; ({ const Value t98555[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t98554, NM(1077), SITE(64048), t98555, uint32_t(3)); }); })}; invoke(t98552, NM(246), SITE(64049), t98553, uint32_t(4)); }); });
return undefined;
}
// function 7576
Value w7137(const Call& c) { (void)c;   const Value n3_49486 = c.fn->held_()[0]; const Value glow4_49475 = c.fn->held_()[1];  Value a2_49487 = c[0]; Value i_49488 = c[1]; 
return Value(Jmax(num(a2_49487), ((num(element(n3_49486, i_49488)) * num(glow4_49475)) * 0.92)));
}
// event 8724
Value w7280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_50059 = c[0]; Value t102148 = c[1]; if (t102148.undef()) t102148 = Value(0.0); Value a2_50060 = t102148; 
Value t_50061 = ({ const Value t102149 = get(self, NM(147), SITE(67226)); truthy(t102149) ? t102149 : Value(object()); });
if ((equal(e_50059, Value(1.0)) && (less(get(t_50061, NM(2691), SITE(67227)), Value(0.5), 1) || less(get(t_50061, NM(251), SITE(67228)), Value(0.12), 1)))) {
(void)({ const Value t102150 = self; ({ const Value t102151[] = {({ const Value t102152[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t102153 = get(t_50061, NM(251), SITE(67229)); truthy(t102153) ? t102153 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp4_224, undefined, t102152, uint32_t(3)); })}; invoke(t102150, NM(883), SITE(67230), t102151, uint32_t(1)); }); });
} else {
if (equal(e_50059, Value(24.0))) {
(void)({ const Value t102154 = self; ({ const Value t102155[] = {Value(3.4)}; invoke(t102154, NM(883), SITE(67231), t102155, uint32_t(1)); }); });
} else {
if ((equal(e_50059, Value(5.0)) || equal(e_50059, Value(6.0)))) {
(void)({ const Value t102156 = self; ({ const Value t102157[] = {Value(2.8)}; invoke(t102156, NM(883), SITE(67232), t102157, uint32_t(1)); }); });
} else {
if (equal(e_50059, Value(20.0))) {
(void)({ const Value t102158 = self; ({ const Value t102159[] = {Value(2.2)}; invoke(t102158, NM(883), SITE(67233), t102159, uint32_t(1)); }); });
} else {
if (equal(e_50059, Value(3.0))) {
(void)({ const Value t102160 = self; ({ const Value t102161[] = {Value(1.0)}; invoke(t102160, NM(883), SITE(67234), t102161, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_50060; undefined; });
return undefined;
}
// function 9170
Value w7307(const Call& c) { (void)c;   const Value q2_50421 = c.fn->held_()[0]; const double k_50420 = num(c.fn->held_()[1]);  Value v_50422 = c[0]; Value i_50423 = c[1]; 
double a2_50424 = ((num(element(q2_50421, i_50423)) / 255.0) * 0.8); double b_50425 = ((num(v_50422) * 1.18) * 0.8);
return Value(Jmin(1.0, (((a2_50424 + ((b_50425 - a2_50424) * k_50420)) + 0.035) / 0.8)));
}
// begins 9448
Value w7347(const Call& c) { (void)c;     Value t_50519 = c[0]; Value l_50520 = c[1]; Value e_50521 = c[2]; 
Value a2_50522 = add(get(t_50519, NM(77), SITE(67888)), e_50521);
for (Walk t102955(l_50520); t102955.next();) { Value q2_50523 = t102955.now();
if ((((!equal(q2_50523, t_50519) && equal(get(q2_50523, NM(56), SITE(67889)), TX(56))) && !truthy(get(q2_50523, NM(119), SITE(67890)))) && ({ Value t102956 = get(q2_50523, NM(77), SITE(67891)); less(t102956, get(t_50519, NM(77), SITE(67892)), 0); }))) {
(void)(a2_50522 = Value(({ Value t102957 = a2_50522; Jmax(num(t102957), (num(get(q2_50523, NM(75), SITE(67893))) - num(e_50521))); })));
}
}
return a2_50522;
}
// kids 10866
Value w7402(const Call& c) { (void)c;     Value K_50721 = c[0]; Value i_50722 = c[1]; Value o_50723 = c[2]; 
return ({ Obj* t103228 = object(3); copyInto(t103228, ({ const Value t103229 = K_50721; ({ const Value t103230[] = {i_50722}; invoke(t103229, NM(368), SITE(68064), t103230, uint32_t(1)); }); })); t103228->put(NM(158), Value(0.7)); copyInto(t103228, o_50723); Value{t103228}; });
}
// stroke 11191
Value w7419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_50792 = c[0]; 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
if (equal(q2_50792, ({ 0.0; undefined; }))) { (void)({ const Value t103331 = get(G.P2_434, NM(178), SITE(68127)); ({ const Value t103332[] = {self}; invoke(t103331, NM(241), SITE(68128), t103332, uint32_t(1)); }); });
 } else { (void)({ const Value t103333 = get(G.P2_434, NM(178), SITE(68129)); ({ const Value t103334[] = {self, q2_50792}; invoke(t103333, NM(241), SITE(68130), t103334, uint32_t(2)); }); });
 }
return undefined;
}
// near 11561
Value w7457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50947 = c[0]; Value b_50948 = c[1]; 
return ({ const Value t103619 = ({ const Value t103617 = self; ({ const Value t103618[] = {a2_50947, b_50948}; invoke(t103617, NM(74), SITE(68408), t103618, uint32_t(2)); }); }); ({ const Value t103620[] = {Value(function(w7458, "", 1, {}, 2))}; invoke(t103619, NM(55), SITE(68409), t103620, uint32_t(1)); }); });
}
// area 11815
Value w7468(const Call& c) { (void)c;   const Value c2_50965 = c.fn->held_()[0]; const Value X_50966 = c.fn->held_()[1]; const Value Y_50967 = c.fn->held_()[2]; const Value ink_50963 = c.fn->held_()[3]; const Value x_50960 = c.fn->held_()[4]; const Value m3_50962 = c.fn->held_()[5]; const Value dir_50964 = c.fn->held_()[6]; const Value y_50961 = c.fn->held_()[7];  Value l_50970 = c[0]; Value f3_50971 = c[1]; Value t103649 = c[2]; if (t103649.undef()) t103649 = Value(true); Value s2_50972 = t103649; 
(void)({ const Value t103650 = c2_50965; invoke(t103650, NM(174), SITE(68434), nullptr, uint32_t(0)); });
(void)({ const Value t103651 = l_50970; ({ const Value t103652[] = {Value(function(w7469, "", 2, {c2_50965, X_50966, Y_50967, x_50960, m3_50962, dir_50964, y_50961}, 2))}; invoke(t103651, NM(21), SITE(68435), t103652, uint32_t(1)); }); });
(void)({ const Value t103653 = c2_50965; invoke(t103653, NM(179), SITE(68436), nullptr, uint32_t(0)); });
for (Walk t103654((truthy(({ const Value t103655 = global(NM(169), SITE(68437)); ({ const Value t103656[] = {f3_50971}; invoke(t103655, NM(1492), SITE(68438), t103656, uint32_t(1)); }); })) ? f3_50971 : listed({f3_50971}))); t103654.next();) { Value q2_50976 = t103654.now();
{
(void)({ const Value t103657 = q2_50976; set(c2_50965, NM(25), t103657, SITE(68439)); t103657; });
(void)({ const Value t103658 = c2_50965; invoke(t103658, NM(176), SITE(68440), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_50972)) {
{
(void)({ const Value t103659 = ink_50963; set(c2_50965, NM(173), t103659, SITE(68441)); t103659; });
(void)({ const Value t103660 = c2_50965; invoke(t103660, NM(178), SITE(68442), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 11817
Value w7469(const Call& c) { (void)c;   const Value c2_50965 = c.fn->held_()[0]; const Value X_50966 = c.fn->held_()[1]; const Value Y_50967 = c.fn->held_()[2]; const Value x_50960 = c.fn->held_()[3]; const Value m3_50962 = c.fn->held_()[4]; const Value dir_50964 = c.fn->held_()[5]; const Value y_50961 = c.fn->held_()[6];  const Value t103661 = listOf(c[0]); Value a2_50973 = element(t103661, 0.0); Value b_50974 = element(t103661, 1.0); Value i_50975 = c[1]; 
return ({ const Value t103662 = c2_50965; const Value t103663 = element(t103662, (truthy(i_50975) ? TX(106) : TX(107))); ({ const Value t103664[] = {f7466(a2_50973, x_50960, m3_50962, dir_50964), Value(f7467(b_50974, y_50961, m3_50962))}; call(t103663, t103662, t103664, uint32_t(2)); }); });
}
// gothic 12466
Value w7527(const Call& c) { (void)c;     Value P15_51393 = c[0]; Value l_51394 = c[1]; Value q2_51395 = c[2]; 
const Value t104646 = P15_51393; needObject(t104646); Value c2_51396 = get(t104646, NM(154), SITE(69106));
(void)({ const Value t104647 = c2_51396; invoke(t104647, NM(174), SITE(69107), nullptr, uint32_t(0)); });
for (Walk t104648(l_51394); t104648.next();) { const Value t104649 = listOf(t104648.now()); Value a2_51397 = element(t104649, 0.0); Value b_51398 = element(t104649, 1.0); Value w_51399 = element(t104649, 2.0); Value h4_51400 = element(t104649, 3.0);
{
(void)({ const Value t104650 = c2_51396; ({ const Value t104651[] = {({ const Value t104652 = P15_51393; ({ const Value t104653[] = {a2_51397}; invoke(t104652, NM(108), SITE(69108), t104653, uint32_t(1)); }); }), ({ const Value t104654 = P15_51393; ({ const Value t104655[] = {b_51398}; invoke(t104654, NM(256), SITE(69109), t104655, uint32_t(1)); }); })}; invoke(t104650, NM(181), SITE(69110), t104651, uint32_t(2)); }); });
(void)({ const Value t104656 = c2_51396; ({ const Value t104657[] = {({ const Value t104658 = P15_51393; ({ const Value t104659[] = {a2_51397}; invoke(t104658, NM(108), SITE(69111), t104659, uint32_t(1)); }); }), ({ const Value t104660 = P15_51393; ({ const Value t104661[] = {Value(({ Value t104662 = add(b_51398, h4_51400); (num(t104662) - (num(w_51399) * 0.8)); }))}; invoke(t104660, NM(256), SITE(69112), t104661, uint32_t(1)); }); })}; invoke(t104656, NM(180), SITE(69113), t104657, uint32_t(2)); }); });
(void)({ const Value t104663 = c2_51396; ({ const Value t104664[] = {({ const Value t104665 = P15_51393; ({ const Value t104666[] = {a2_51397}; invoke(t104665, NM(108), SITE(69114), t104666, uint32_t(1)); }); }), ({ const Value t104667 = P15_51393; ({ const Value t104668[] = {Value(({ Value t104669 = add(b_51398, h4_51400); (num(t104669) - (num(w_51399) * 0.2)); }))}; invoke(t104667, NM(256), SITE(69115), t104668, uint32_t(1)); }); }), ({ const Value t104670 = P15_51393; ({ const Value t104671[] = {add(a2_51397, Value((num(w_51399) / 2.0)))}; invoke(t104670, NM(108), SITE(69116), t104671, uint32_t(1)); }); }), ({ const Value t104672 = P15_51393; ({ const Value t104673[] = {add(b_51398, h4_51400)}; invoke(t104672, NM(256), SITE(69117), t104673, uint32_t(1)); }); })}; invoke(t104663, NM(227), SITE(69118), t104664, uint32_t(4)); }); });
(void)({ const Value t104674 = c2_51396; ({ const Value t104675[] = {({ const Value t104676 = P15_51393; ({ const Value t104677[] = {add(a2_51397, w_51399)}; invoke(t104676, NM(108), SITE(69119), t104677, uint32_t(1)); }); }), ({ const Value t104678 = P15_51393; ({ const Value t104679[] = {Value(({ Value t104680 = add(b_51398, h4_51400); (num(t104680) - (num(w_51399) * 0.2)); }))}; invoke(t104678, NM(256), SITE(69120), t104679, uint32_t(1)); }); }), ({ const Value t104681 = P15_51393; ({ const Value t104682[] = {add(a2_51397, w_51399)}; invoke(t104681, NM(108), SITE(69121), t104682, uint32_t(1)); }); }), ({ const Value t104683 = P15_51393; ({ const Value t104684[] = {Value(({ Value t104685 = add(b_51398, h4_51400); (num(t104685) - (num(w_51399) * 0.8)); }))}; invoke(t104683, NM(256), SITE(69122), t104684, uint32_t(1)); }); })}; invoke(t104674, NM(227), SITE(69123), t104675, uint32_t(4)); }); });
(void)({ const Value t104686 = c2_51396; ({ const Value t104687[] = {({ const Value t104688 = P15_51393; ({ const Value t104689[] = {add(a2_51397, w_51399)}; invoke(t104688, NM(108), SITE(69124), t104689, uint32_t(1)); }); }), ({ const Value t104690 = P15_51393; ({ const Value t104691[] = {b_51398}; invoke(t104690, NM(256), SITE(69125), t104691, uint32_t(1)); }); })}; invoke(t104686, NM(180), SITE(69126), t104687, uint32_t(2)); }); });
}
}
(void)({ const Value t104694 = ({ const Value t104692 = P15_51393; ({ const Value t104693[] = {q2_51395}; invoke(t104692, NM(188), SITE(69127), t104693, uint32_t(1)); }); }); set(c2_51396, NM(25), t104694, SITE(69128)); t104694; });
(void)({ const Value t104695 = c2_51396; invoke(t104695, NM(176), SITE(69129), nullptr, uint32_t(0)); });
return undefined;
}
// function 13510
Value w7637(const Call& c) { (void)c;     Value x_51902 = c[0]; 
double a2_51903 = std::fabs(num(x_51902));
return Value(((a2_51903 < 9.4) ? 6.85 : Jmax(4.4, (6.85 - ((a2_51903 - 9.4) * 0.6)))));
}
// skirt 16005
Value w7833(const Call& c) { Globals& G = *now_; (void)c;     Value K_53075 = c[0]; Value P15_53076 = c[1]; Value w_53077 = c[2]; Value h4_53078 = c[3]; Value seed2_53079 = c[4]; 
Value wood4_53080 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_53081 = listed({listed({Value((-num(w_53077))), Value((-8.0))})});
{ double e_53082 = 0.0;
for (; (e_53082 <= 22.0); (e_53082 = (e_53082 + 1.0))) {
{
double u_53083 = (e_53082 / 22.0); double a2_53084 = ({ double t109554 = (-num(w_53077)); (t109554 + ((2.0 * num(w_53077)) * u_53083)); }); double b_53085 = ({ double t109556 = (num(h4_53078) * Jpow(std::sin((M_PI * u_53083)), 0.6)); (t109556 * (0.8 + (0.4 * num(({ const Value t109555[] = {seed2_53079, Value(e_53082)}; call(G.hash_228, undefined, t109555, uint32_t(2)); }))))); });
(void)({ const Value t109557 = l_53081; ({ const Value t109558[] = {listed({Value(a2_53084), Value((b_53085 + (5.0 * double(i32(e_53082) & i32(1.0)))))}), listed({Value((a2_53084 + (num(w_53077) / 22.0))), Value(b_53085)})}; invoke(t109557, NM(2), SITE(72446), t109558, uint32_t(2)); }); });
}
} }
(void)({ const Value t109559 = l_53081; ({ const Value t109560[] = {listed({w_53077, Value((-8.0))})}; invoke(t109559, NM(2), SITE(72447), t109560, uint32_t(1)); }); });
(void)({ const Value t109561 = P15_53076; ({ const Value t109562[] = {l_53081, wood4_53080}; invoke(t109561, NM(260), SITE(72448), t109562, uint32_t(2)); }); });
{ double e_53086 = 0.0;
for (; (e_53086 < 9.0); (e_53086 = (e_53086 + 1.0))) {
(void)({ const Value t109564 = P15_53076; ({ const Value t109565[] = {Value(({ double t109569 = ({ double t109567 = ((-num(w_53077)) * 0.86); (t109567 + (({ double t109566 = (num(w_53077) * 1.72); (t109566 * e_53086); }) / 8.0)); }); (t109569 + (6.0 * num(({ const Value t109568[] = {seed2_53079, Value(e_53086), Value(3.0)}; call(G.hash_228, undefined, t109568, uint32_t(3)); })))); })), Value(({ double t109570 = (num(h4_53078) * 0.28); (t109570 * std::sin(((M_PI * (e_53086 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t109571[] = {seed2_53079, Value(e_53086), Value(4.0)}; call(G.hash_228, undefined, t109571, uint32_t(3)); }))))), TX(109), Value(e_53086)}; invoke(t109564, NM(276), SITE(72449), t109565, uint32_t(5)); }); });
} }
return undefined;
}
// h4 16954
double f7889(Value x_53625, double D10_53621, double W9_53622) { 
return ((D10_53621 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_53625)) - W9_53622)) / 130.0) * (D10_53621 + 0.6)));
}
// rhine 17268
Value w7922(const Call& c) { Globals& G = *now_; (void)c;     Value X_53829 = c[0]; Value z_53830 = c[1]; Value base10_53831 = c[2]; Value k_53832 = c[3]; Value sd_53833 = c[4]; Value w_53834 = c[5]; 
Value V4_53835 = get(G.LEVEL2_684, NM(2714), SITE(73800)); Value B13_53836 = ({ const Value t111890[] = {w_53834, X_53829}; call(G.far2_505, undefined, t111890, uint32_t(2)); }); Value R4_53837 = ({ const Value t111891[] = {sd_53833, add(Value(1430.0), k_53832), Value((num(X_53829) / ((num(z_53830) * 0.9) + 300.0)))}; call(G.noise_229, undefined, t111891, uint32_t(3)); }); Value q2_53838 = ({ const Value t111892[] = {sd_53833, add(Value(1440.0), k_53832), Value((num(X_53829) / ((num(z_53830) * 0.2) + 80.0)))}; call(G.noise_229, undefined, t111892, uint32_t(3)); });
if (less(z_53830, Value(62.0), 0)) {
return Value(({ double t111894 = ({ Value t111893 = add(V4_53835, Value(2.0)); Jmax(num(t111893), (num(base10_53831) - 6.5)); }); (t111894 + (0.5 * num(q2_53838))); }));
}
if (less(z_53830, Value(80.0), 0)) {
return ({ Value t111895 = add(V4_53835, Value(2.0)); add(t111895, Value((0.5 * num(q2_53838)))); });
}
if ((less(z_53830, Value(262.0), 0) && less(z_53830, B13_53836, 0))) {
return Value((num(V4_53835) - 4.0));
}
if (less(z_53830, Value(400.0), 0)) {
return ({ Value t111896 = add(V4_53835, Value(4.0)); add(t111896, Value((1.5 * num(q2_53838)))); });
}
if (less(z_53830, Value(700.0), 0)) {
return ({ Value t111897 = add(V4_53835, Value(9.0)); add(t111897, Value((2.0 * num(q2_53838)))); });
}
Value hill2_53839 = ({ const Value t111898[] = {sd_53833, Value(1462.0), Value((num(X_53829) / 1500.0))}; call(G.noise_229, undefined, t111898, uint32_t(3)); });
if (less(z_53830, Value(1200.0), 0)) {
return ({ Value t111900 = ({ Value t111899 = add(V4_53835, Value(118.0)); add(t111899, Value((46.0 * num(add(R4_53837, Value((num(hill2_53839) * 0.6))))))); }); add(t111900, Value((14.0 * num(q2_53838)))); });
}
if (less(z_53830, Value(2400.0), 0)) {
return ({ Value t111902 = ({ Value t111901 = add(V4_53835, Value(206.0)); add(t111901, Value((34.0 * num(R4_53837)))); }); add(t111902, Value((9.0 * num(q2_53838)))); });
}
return ({ Value t111904 = ({ Value t111903 = add(V4_53835, Value(300.0)); add(t111903, Value((40.0 * num(R4_53837)))); }); add(t111904, Value((9.0 * num(q2_53838)))); });
}
// slab 17479
Value w7937(const Call& c) { Globals& G = *now_; (void)c;     Value P15_53978 = c[0]; Value r_53979 = c[1]; Value s2_53980 = c[2]; 
{ double e_53981 = 0.0;
for (; ({ double t112228 = e_53981; (t112228 < (1.0 + double(i32((num(({ const Value t112227[] = {Value(2.0)}; call(r_53979, undefined, t112227, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_53981 = (e_53981 + 1.0))) {
{
double a2_53982 = ((-22.0) + (e_53981 * 24.0)); double f3_53983 = (6.0 + double(i32((num(({ const Value t112229[] = {s2_53980, Value(e_53981)}; call(G.hash_228, undefined, t112229, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_53984 = (16.0 + (5.0 * num(({ const Value t112230[] = {s2_53980, Value(e_53981), Value(1.0)}; call(G.hash_228, undefined, t112230, uint32_t(3)); }))));
(void)({ const Value t112231 = P15_53978; ({ const Value t112232[] = {Value(a2_53982), Value((-1.0)), Value(w_53984), Value(((f3_53983 * 2.9) + 2.0)), ({ Value t112234 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t112234, double(i32((num(({ const Value t112233[] = {s2_53980, Value(e_53981), Value(2.0)}; call(G.hash_228, undefined, t112233, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t112231, NM(107), SITE(74030), t112232, uint32_t(5)); }); });
(void)({ const Value t112235 = P15_53978; ({ const Value t112236[] = {Value((a2_53982 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_53984 / 3.4)) | i32(0.0)))), Value(f3_53983), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_53980, Value((e_53981 * 3.0)))}; invoke(t112235, NM(269), SITE(74031), t112236, uint32_t(9)); }); });
(void)({ const Value t112237 = P15_53978; ({ const Value t112238[] = {Value((a2_53982 + (w_53984 * 0.4))), Value(((f3_53983 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t112237, NM(107), SITE(74032), t112238, uint32_t(5)); }); });
}
} }
return undefined;
}
// over3 17595
Value w7955(const Call& c) { (void)c;     Value first3_54072 = c[0]; 
return Value(function(w7956, "", 9, {first3_54072}, 2));
}
// wet2 18075
Value w7987(const Call& c) { (void)c;     Value K_54210 = c[0]; Value i_54211 = c[1]; Value z_54212 = c[2]; 
Value R4_54213 = ({ const Value t112689 = get(({ Value t112687 = get(K_54210, NM(389), SITE(74314)); element(t112687, get(K_54210, NM(390), SITE(74315))); }), NM(437), SITE(74316)); truthy(t112689) ? t112689 : get(({ Value t112688 = get(K_54210, NM(389), SITE(74317)); element(t112688, get(K_54210, NM(392), SITE(74318))); }), NM(437), SITE(74319)); });
return ({ const Value t112693 = R4_54213; !truthy(t112693) ? t112693 : Value(({ Value t112692 = ({ const Value t112690 = get(K_54210, NM(78), SITE(74320)); ({ const Value t112691[] = {get(i_54211, NM(77), SITE(74321)), z_54212}; invoke(t112690, NM(53), SITE(74322), t112691, uint32_t(2)); }); }); less(t112692, Value((num(get(R4_54213, NM(438), SITE(74323))) - 0.5)), 0); })); });
}
// species 19501
Value w8105(const Call& c) { (void)c;     Value r_54805 = c[0]; 
return (less(r_54805, Value(0.7), 0) ? listed({TX(86), Value(7.0), Value(13.0)}) : listed({TX(92), Value(1.5), Value(3.0)}));
}
// fresh 22414
Value w8223(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t114896 = null; set(self, NM(1826), t114896, SITE(75814)); t114896; });
(void)({ const bool t114897 = false; set(self, NM(2768), Value(t114897), SITE(75815)); t114897; });
(void)({ const Value t114898 = null; set(self, NM(2767), t114898, SITE(75816)); t114898; });
(void)({ const Value t114899 = null; set(self, NM(2044), t114899, SITE(75817)); t114899; });
(void)({ const bool t114900 = false; set(self, NM(2769), Value(t114900), SITE(75818)); t114900; });
(void)({ const bool t114901 = false; set(self, NM(2425), Value(t114901), SITE(75819)); t114901; });
(void)({ const Value t114902 = null; set(self, NM(2770), t114902, SITE(75820)); t114902; });
(void)({ const double t114903 = 0.0; set(self, NM(551), Value(t114903), SITE(75821)); t114903; });
return undefined;
}
// stage 22965
Value w8286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55471 = c[0]; Value v_55472 = c[1]; Value st4_55473 = c[2]; Value hit2_55474 = c[3]; Value tail3_55475 = c[4]; Value three_55476 = c[5]; 
if (truthy(({ const Value t115743 = self; ({ const Value t115744[] = {s2_55471}; invoke(t115743, NM(1618), SITE(76723), t115744, uint32_t(1)); }); }))) {
return Value(false);
}
Value T5_55477 = get(self, NM(550), SITE(76724)); Value l_55478 = get(T5_55477, NM(198), SITE(76725)); Value P15_55479 = ({ const Value t115745 = get(T5_55477, NM(105), SITE(76726)); ({ const Value t115746[] = {add(s2_55471, Value(200.0))}; invoke(t115745, NM(53), SITE(76727), t115746, uint32_t(1)); }); }); double top3_55480 = (truthy(get(P15_55479, NM(486), SITE(76731))) ? ({ double t115747 = (num(get(P15_55479, NM(486), SITE(76728))) / 3.6); (t115747 * num(element(get(get(T5_55477, NM(550), SITE(76729)), NM(499), SITE(76730)), 0.0))); }) : 99.0); double u_55481 = Jmin(top3_55480, ({ Value t115751 = ({ const Value t115748 = T5_55477; ({ const Value t115749[] = {P15_55479}; invoke(t115748, NM(1999), SITE(76732), t115749, uint32_t(1)); }); }); (num(t115751) * (0.9 + (0.15 * num(({ const Value t115750 = self; invoke(t115750, NM(1295), SITE(76733), nullptr, uint32_t(0)); }))))); })); double at15_55482 = ({ double t115752 = (num(tail3_55475) * (truthy(three_55476) ? 0.55 : 1.0)); (t115752 + (truthy(three_55476) ? 0.0 : 0.7)); }); double tm_55483 = Jmax(at15_55482, ({ double t115753 = (G.FAR_935 + 6.0); (t115753 / num(add(v_55472, Value(u_55481)))); }));
if (truthy(({ const bool t115756 = less(Value(tm_55483), add(tail3_55475, Value((truthy(three_55476) ? (-0.4) : 1.1))), 1); t115756 ? Value(t115756) : ({ const Value t115754 = l_55478; ({ const Value t115755[] = {Value(function(w8287, "", 1, {s2_55471, v_55472}, 2))}; invoke(t115754, NM(55), SITE(76734), t115755, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_55484 = add(add(s2_55471, Value((tm_55483 * num(add(v_55472, Value(u_55481)))))), Value(5.0));
if (!truthy(({ const Value t115757 = self; ({ const Value t115758[] = {s2_55471, add(x_55484, Value(60.0)), get(P15_55479, NM(486), SITE(76735))}; invoke(t115757, NM(1569), SITE(76736), t115758, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t115765 = !truthy(({ const Value t115759 = self; ({ const Value t115760[] = {s2_55471, add(x_55484, Value(60.0))}; invoke(t115759, NM(2792), SITE(76737), t115760, uint32_t(2)); }); })); t115765 ? Value(t115765) : ({ const Value t115763 = ({ const Value t115761 = get(T5_55477, NM(4), SITE(76738)); ({ const Value t115762[] = {Value((num(x_55484) - 60.0)), add(x_55484, Value(60.0))}; invoke(t115761, NM(74), SITE(76739), t115762, uint32_t(2)); }); }); ({ const Value t115764[] = {Value(function(w8288, "", 1, {}, 2))}; invoke(t115763, NM(55), SITE(76740), t115764, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_55488 = (num(lengthOf(l_55478, SITE(76741))) - 1.0);
for (; (i_55488 >= 0.0); (i_55488 = (i_55488 - 1.0))) {
if ((((less(get(element(l_55478, i_55488), NM(139), SITE(76742)), Value(0.0), 0) && !truthy(get(element(l_55478, i_55488), NM(541), SITE(76743)))) && less(get(element(l_55478, i_55488), NM(77), SITE(76744)), s2_55471, 1)) && ({ Value t115767 = get(element(l_55478, i_55488), NM(77), SITE(76745)); less(t115767, add(x_55484, Value(90.0)), 0); }))) {
(void)({ const Value t115768 = l_55478; ({ const Value t115769[] = {Value(i_55488), Value(1.0)}; invoke(t115768, NM(333), SITE(76746), t115769, uint32_t(2)); }); });
}
} }
Value o_55485 = ({ const Value t115770 = T5_55477; ({ const Value t115771[] = {x_55484, Value((-1.0)), ({ const Value t115772 = get(T5_55477, NM(4), SITE(76747)); ({ const Value t115773[] = {x_55484, Value(0.0)}; invoke(t115772, NM(53), SITE(76748), t115773, uint32_t(2)); }); }), Value(0.0), get(st4_55473, NM(1419), SITE(76749)), null, Value(function(w8289, "", 1, {Value(u_55481)}, 2))}; invoke(t115770, NM(247), SITE(76750), t115771, uint32_t(7)); }); });
if ((!truthy(o_55485) || (u_55481 < 11.0))) {
{
if (truthy(o_55485)) {
(void)({ const Value t115774 = l_55478; ({ const Value t115775[] = {({ const Value t115776 = l_55478; ({ const Value t115777[] = {o_55485}; invoke(t115776, NM(372), SITE(76751), t115777, uint32_t(1)); }); }), Value(1.0)}; invoke(t115774, NM(333), SITE(76752), t115775, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t115778 = regex(TX(6735), ""); ({ const Value t115779[] = {get(o_55485, NM(158), SITE(76753))}; invoke(t115778, NM(225), SITE(76754), t115779, uint32_t(1)); }); }))) {
{
(void)({ const Value t115780 = l_55478; ({ const Value t115781[] = {({ const Value t115782 = l_55478; ({ const Value t115783[] = {o_55485}; invoke(t115782, NM(372), SITE(76755), t115783, uint32_t(1)); }); }), Value(1.0)}; invoke(t115780, NM(333), SITE(76756), t115781, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t115784 = u_55481; set(o_55485, NM(182), Value(t115784), SITE(76757)); t115784; });
(void)({ const Value t115785 = made(SHAPE(1373), {o_55485, hit2_55474, add(get(T5_55477, NM(148), SITE(76758)), Value(tm_55483)), Value(u_55481), three_55476, Value(top3_55480)}); set(self, NM(1174), t115785, SITE(76759)); t115785; });
({ const Value t115786 = get(self, NM(1867), SITE(76760)); const Value t115788 = get(t115786, NM(859), SITE(76761)); const double t115789 = (num(t115788) + 1.0); set(t115786, NM(859), Value(t115789), SITE(76762)); t115789; });
(void)({ const Value t115792 = ({ const Value t115790 = self; ({ const Value t115791[] = {st4_55473}; invoke(t115790, NM(319), SITE(76763), t115791, uint32_t(1)); }); }); set(self, NM(514), t115792, SITE(76764)); t115792; });
return Value(true);
}
// function 23405
Value w8323(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_55653 = c.fn->held_()[0]; const double u_55655 = num(c.fn->held_()[1]); const Value t_55644 = c.fn->held_()[2]; const Value o_55654 = c.fn->held_()[3]; Box* lo_55651 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_55647 = num(c.fn->held_()[5]); Box* hi_55652 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_55656 = c[0]; Value n3_55657 = c[1]; 
double d_55658 = ({ Value t116232 = get(b_55656, NM(77), SITE(77242)); (num(t116232) - num(get(me_55653, NM(77), SITE(77243)))); }); Value L3_55659 = add(({ Value t116233 = get(b_55656, NM(197), SITE(77244)); add(t116233, get(me_55653, NM(197), SITE(77245))); }), Value(0.5));
if ((less(Value(d_55658), add(L3_55659, Value((Jmax(0.0, u_55655) * num(t_55644)))), 1) || (d_55658 < ({ double t116234 = (-num(L3_55659)); (t116234 + (Jmin(0.0, u_55655) * num(t_55644))); })))) {
return undefined;
}
Value y_55660 = ({ const Value t116235 = self; ({ const Value t116236[] = {o_55654, b_55656, n3_55657, ((u_55655 > 0.5) ? ({ const Value t116237[] = {Value(((d_55658 - num(L3_55659)) / u_55655)), Value(0.0), t_55644}; call(G.clamp4_224, undefined, t116237, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t116235, NM(2066), SITE(77246), t116236, uint32_t(5)); }); });
if (less(y_55660, Value((num(get(me_55653, NM(8), SITE(77247))) - 0.9)), 0)) {
(void)(lo_55651->v = Value(({ Value t116238 = lo_55651->v; Jmax(num(t116238), num(add(add(add(y_55660, get(b_55656, NM(4), SITE(77248))), Value(w_55647)), Value(0.06)))); })));
} else {
if (less(y_55660, add(get(me_55653, NM(8), SITE(77249)), Value(0.9)), 1)) {
(void)(hi_55652->v = Value(({ Value t116239 = hi_55652->v; Jmin(num(t116239), (((num(y_55660) - num(get(b_55656, NM(4), SITE(77250)))) - w_55647) - 0.06)); })));
}
}
return undefined;
}
// when 23917
Value w8380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55956 = c[0]; 
Value T5_55957 = get(self, NM(550), SITE(77843)); double d_55958 = ({ Value t116885 = get(o_55956, NM(77), SITE(77844)); (num(t116885) - num(get(T5_55957, NM(77), SITE(77845)))); }); double u_55959 = ({ Value t116887 = get(T5_55957, NM(182), SITE(77846)); (num(t116887) - ({ Value t116886 = get(o_55956, NM(182), SITE(77847)); (num(t116886) * num(get(o_55956, NM(139), SITE(77848)))); })); }); double L3_55960 = (num(({ Value t116888 = get(o_55956, NM(58), SITE(77849)); add(t116888, get(T5_55957, NM(58), SITE(77850))); })) / 2.0);
if ((std::fabs(d_55958) < L3_55960)) {
return listed({Value(0.0), Value(((u_55959 > 0.1) ? ((d_55958 + L3_55960) / u_55959) : 9.0))});
}
if (((d_55958 < 0.0) || (u_55959 < 0.1))) {
return null;
}
return listed({Value(((d_55958 - L3_55960) / u_55959)), Value(((d_55958 + L3_55960) / u_55959))});
}
// way 24173
Value w8402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56110 = c[0]; Value t_56111 = c[1]; Value me_56112 = c[2]; Value W9_56113 = c[3]; Value t117294 = c[4]; if (t117294.undef()) t117294 = Value(false); Value ask2_56114 = t117294; 
Value S37_56115 = get(self, NM(631), SITE(78289));
(void)({ const Value t117295 = (less(get(o_56110, NM(139), SITE(78290)), Value(0.0), 1) ? o_56110 : null); set(S37_56115, NM(310), t117295, SITE(78291)); t117295; });
Value r_56116 = ({ const Value t117296 = self; ({ const Value t117297[] = {o_56110, t_56111, me_56112, W9_56113, ask2_56114}; invoke(t117296, NM(2827), SITE(78292), t117297, uint32_t(5)); }); });
(void)({ const Value t117298 = null; set(S37_56115, NM(310), t117298, SITE(78293)); t117298; });
return r_56116;
}
// backs 24228
Value w8406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56145 = c[0]; Value t_56146 = c[1]; Value me_56147 = c[2]; Value g_56148 = c[3]; Value rel_56149 = c[4]; 
Value T5_56150 = get(self, NM(550), SITE(78389));
if (({ Value t117399 = get(o_56145, NM(2825), SITE(78390)); less(t117399, get(T5_56150, NM(148), SITE(78391)), 1); })) {
return undefined;
}
Value r_56151 = ({ const Value t117400 = self; ({ const Value t117401[] = {o_56145, t_56146, me_56147, Value(Jmin(9.0, num(add(add(t_56146, Value((num(add(({ Value t117402 = get(o_56145, NM(58), SITE(78392)); add(t117402, get(T5_56150, NM(58), SITE(78393))); }), Value(6.0))) / Jmax(2.0, num(rel_56149))))), Value(1.0)))))}; invoke(t117400, NM(105), SITE(78394), t117401, uint32_t(4)); }); });
if (((!truthy(r_56151) || less(get(r_56151, NM(881), SITE(78395)), Value(0.0), 1)) || (({ Value t117405 = get(r_56151, NM(2811), SITE(78396)); less(t117405, add(({ const Value t117403 = self; ({ const Value t117404[] = {o_56145}; invoke(t117403, NM(2823), SITE(78397), t117404, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_56148, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t117406 = add(get(T5_56150, NM(148), SITE(78398)), Value(1.6)); set(o_56145, NM(2825), t117406, SITE(78399)); t117406; });
Value why_56152 = (truthy(get(r_56151, NM(879), SITE(78405))) ? TX(6747) : (truthy(get(r_56151, NM(2812), SITE(78404))) ? TX(2820) : (truthy(({ const Value t117407[] = {get(r_56151, NM(133), SITE(78400)), ({ const Value t117408 = get(T5_56150, NM(4), SITE(78401)); ({ const Value t117409[] = {get(o_56145, NM(77), SITE(78402))}; invoke(t117408, NM(141), SITE(78403), t117409, uint32_t(1)); }); })}; call(G.S__972, undefined, t117407, uint32_t(2)); })) ? TX(2183) : TX(1006))));
(void)({ const Value t117410 = self; ({ const Value t117411[] = {o_56145, r_56151, t_56146, why_56152, Value(G.LONG_882)}; invoke(t117410, NM(2826), SITE(78406), t117411, uint32_t(5)); }); });
return undefined;
}
// third 25150
Value w8475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56551 = c[0]; Value v_56552 = c[1]; 
bool over21_56553 = less(get(self, NM(951), SITE(79965)), Value(1.6), 1);
bool slow5_56554 = false; bool block7_56555 = false;
for (Walk t118782(get(self, NM(198), SITE(79966))); t118782.next();) { Value q2_56556 = t118782.now();
{
if (truthy(({ const bool t118783 = less(get(q2_56556, NM(139), SITE(79967)), Value(0.0), 0); t118783 ? Value(t118783) : get(q2_56556, NM(541), SITE(79968)); }))) {
continue;
}
double d_56557 = (num(get(q2_56556, NM(77), SITE(79969))) - num(s2_56551)); double g_56558 = (std::fabs(d_56557) - (num(({ Value t118784 = get(q2_56556, NM(58), SITE(79970)); add(t118784, get(self, NM(58), SITE(79971))); })) / 2.0)); double dv3_56559 = ((d_56557 > 0.0) ? (num(v_56552) - num(get(q2_56556, NM(182), SITE(79972)))) : (num(get(q2_56556, NM(182), SITE(79973))) - num(v_56552)));
if (((less(get(q2_56556, NM(53), SITE(79974)), Value(0.5), 1) && less(get(q2_56556, NM(53), SITE(79975)), Value(1.5), 0)) || equal(get(q2_56556, NM(537), SITE(79976)), Value(1.0)))) {
{
if (((((d_56557 > 0.0) && (dv3_56559 > 0.4)) && (g_56558 < Jmax(13.0, (dv3_56559 * 2.8)))) || (less(get(self, NM(951), SITE(79977)), Value(1.2), 1) && (g_56558 < (3.0 + ((d_56557 < 0.0) ? (0.06 * num(v_56552)) : 0.0)))))) {
(void)(slow5_56554 = true);
}
}
}
if ((less(get(q2_56556, NM(53), SITE(79978)), Value(1.45), 1) || equal(get(q2_56556, NM(537), SITE(79979)), Value(2.0)))) {
{
if ((over21_56553 ? (((d_56557 > 0.0) && (dv3_56559 > 0.0)) && ((g_56558 / dv3_56559) < 1.2)) : ((g_56558 < 2.5) || ((dv3_56559 > 0.0) && ((g_56558 / dv3_56559) < ((d_56557 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_56555 = true);
}
}
}
}
}
return Value(((slow5_56554 && !block7_56555) ? 2.0 : 1.0));
}
// isMassif 25770
Value w8492(const Call& c) { (void)c;     Value land2_56800 = c[0]; Value z_56801 = c[1]; 
return ({ Value t119780; t119780 = element(({ const Value t119781 = get(land2_56800, NM(640), SITE(81213)); if (t119781.none()) goto L119779; get(t119781, NM(641), SITE(81214)); }), z_56801); L119779: t119780; });
}
// x 30383
double f8702(Value i_57326, Value n3_57318, double m3_57320) { Globals& G = *now_; 
return ({ double t120652 = (({ Value t120651 = add(Value((num(n3_57318) * m3_57320)), i_57326); (num(t120651) - G.PAD_1134); }) + 0.5); (t120652 * G.STEP3_1133); });
}
// function 30485
Value w8722(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_57421 = c.fn->held_()[0]; const Value side7_57420 = c.fn->held_()[1]; const Value n3_57419 = c.fn->held_()[2];   
Value w_57422 = get(self, NM(4), SITE(81695)); double G17_57423 = (truthy(town2_57421) ? G.TOWN2_1131 : G.SPOT_1137);
{ double i_57427 = 0.0;
for (; ({ double t120859 = i_57427; (t120859 < (truthy(town2_57421) ? 2.0 : 4.0)); }); (i_57427 = (i_57427 + 1.0))) {
{
double X_57428 = Jround((num(({ Value t120860 = add(n3_57419, Value(0.1)); add(t120860, Value((0.8 * num(f8723(1.0, i_57427, w_57422, side7_57420, town2_57421, n3_57419))))); })) * G17_57423));
if (truthy(town2_57421)) {
(void)(X_57428 = ((std::floor((X_57428 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_57421) ? ({ const Value t120861 = self; ({ const Value t120862[] = {Value(X_57428), side7_57420}; invoke(t120861, NM(1489), SITE(81696), t120862, uint32_t(2)); }); }) : ({ const Value t120863 = self; ({ const Value t120864[] = {Value(X_57428), side7_57420}; invoke(t120863, NM(2801), SITE(81697), t120864, uint32_t(2)); }); })))) {
continue;
}
Value R4_57429 = get(({ const Value t120865 = w_57422; ({ const Value t120866[] = {Value(X_57428)}; invoke(t120865, NM(112), SITE(81698), t120866, uint32_t(1)); }); }), NM(115), SITE(81699)); Value r_57430 = (truthy(town2_57421) ? Value(8.0) : ({ Value t120867 = get(G.BAY_1130, NM(360), SITE(81700)); add(t120867, get(G.BAY_1130, NM(351), SITE(81701))); })); Value o_57431 = made(SHAPE(1456), {Value(X_57428), Value((X_57428 - num(r_57430))), add(Value(X_57428), r_57430), side7_57420, Value(!!truthy(town2_57421)), Value((equal(({ const Value t120868 = w_57422; ({ const Value t120869[] = {Value(X_57428)}; invoke(t120868, NM(66), SITE(81702), t120869, uint32_t(1)); }); }), TX(29)) && ({ Value t120870 = f8723(2.0, MISSING, w_57422, side7_57420, town2_57421, n3_57419); less(t120870, Value((truthy(get(R4_57429, NM(497), SITE(81703))) ? 0.15 : 0.5)), 0); }))), null}); Value l_57432 = ({ const Value t120876 = ({ Arr* t120871 = array(2); spread(t120871, ({ const Value t120872 = get(R4_57429, NM(87), SITE(81704)); truthy(t120872) ? t120872 : Value(array()); })); spread(t120871, ({ const Value t120874 = ({ const Value t120873 = get(R4_57429, NM(1457), SITE(81705)); truthy(t120873) ? t120873 : Value(array()); }); ({ const Value t120875[] = {Value(function(w8724, "", 1, {}, 2))}; invoke(t120874, NM(16), SITE(81706), t120875, uint32_t(1)); }); })); Value{t120871}; }); ({ const Value t120877[] = {Value(function(w8725, "", 1, {self}, 2))}; invoke(t120876, NM(52), SITE(81707), t120877, uint32_t(1)); }); }); Value sum5_57433 = ({ const Value t120878 = l_57432; ({ const Value t120879[] = {Value(function(w8726, "", 2, {}, 2)), Value(0.0)}; invoke(t120878, NM(459), SITE(81708), t120879, uint32_t(2)); }); });
if ((less(sum5_57433, Value(0.0), 1) && ({ Value t120880 = f8723(3.0, MISSING, w_57422, side7_57420, town2_57421, n3_57419); less(t120880, Value((truthy(town2_57421) ? 0.5 : 0.3)), 0); }))) {
{
double u_57438 = (num(f8723(4.0, MISSING, w_57422, side7_57420, town2_57421, n3_57419)) * num(sum5_57433)); Value p_57439 = element(l_57432, 0.0);
for (Walk t120881(l_57432); t120881.next();) { Value q3_57442 = t120881.now();
if (((u_57438 = ({ double t120883 = u_57438; (t120883 - num(({ const Value t120882[] = {q3_57442}; call(G.much_1149, undefined, t120882, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_57439 = q3_57442);
break;
}
}
}
double id_57440 = ({ double t120885 = ({ double t120884 = (700000.0 + (double(i32(num(n3_57419)) & i32(262143.0)) * 4.0)); (t120884 + (less(side7_57420, Value(0.0), 1) ? 1.0 : 0.0)); }); (t120885 + (truthy(town2_57421) ? 2.0 : 0.0)); }); Value q2_57441 = ({ const Value t120886 = w_57422; ({ const Value t120887[] = {Value(X_57428)}; invoke(t120886, NM(141), SITE(81709), t120887, uint32_t(1)); }); });
(void)({ const Value t120892 = made(SHAPE(1457), {Value(X_57428), (less(side7_57420, Value(0.0), 0) ? ({ Value t120891 = ({ Value t120890 = add(({ const Value t120888 = w_57422; ({ const Value t120889[] = {Value(X_57428), Value((-num(get(q2_57441, NM(250), SITE(81710))))), Value((-1.0))}; invoke(t120888, NM(133), SITE(81711), t120889, uint32_t(3)); }); }), Value(1.9)); add(t120890, get(q2_57441, NM(352), SITE(81712))); }); add(t120891, (truthy(town2_57421) ? get(G.BAY_1130, NM(1489), SITE(81713)) : get(G.BAY_1130, NM(879), SITE(81714)))); }) : Value(37.4)), element(p_57439, 0.0), Value(id_57440), Value(function(w8727, "r", 1, {w_57422, Value(id_57440)}, 2)), element(p_57439, 5.0), side7_57420, (truthy(town2_57421) ? get(G.BAY_1130, NM(1489), SITE(81715)) : get(G.BAY_1130, NM(879), SITE(81716)))}); set(o_57431, NM(581), t120892, SITE(81717)); t120892; });
}
}
if (truthy(({ const bool t120893 = !truthy(town2_57421); t120893 ? Value(t120893) : get(o_57431, NM(581), SITE(81718)); }))) {
return o_57431;
}
}
} }
return null;
}
// r 30499
Value w8727(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57422 = c.fn->held_()[0]; const double id_57440 = num(c.fn->held_()[1]);  Value n4_57443 = c[0]; 
return ({ const Value t120903[] = {get(w_57422, NM(131), SITE(81723)), add(Value(964.0), n4_57443), Value(id_57440)}; call(G.hash_228, undefined, t120903, uint32_t(3)); });
}
// verge_ 30528
Value w8733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57462 = c[0]; Value side7_57463 = c[1]; 
Value v_57464 = ({ const Value t120939 = self; ({ const Value t120940[] = {s2_57462, side7_57463}; invoke(t120939, NM(2868), SITE(81747), t120940, uint32_t(2)); }); });
if (truthy(({ const Value t120941 = get(get(self, NM(4), SITE(81748)), NM(117), SITE(81749)); truthy(t120941) ? t120941 : Value(less(v_57464, Value(0.2), 2)); }))) {
return v_57464;
}
Value r_57465 = ({ const Value t120942 = self; ({ const Value t120943[] = {Value((num(s2_57462) - 5.0)), add(s2_57462, Value(5.0)), side7_57463}; invoke(t120942, NM(2268), SITE(81750), t120943, uint32_t(3)); }); });
return (equal(r_57465, null) ? v_57464 : Value(Jmax(0.2, Jmin(num(v_57464), (num(r_57465) - 0.2)))));
}
// laneZ 31865
Value w8845(const Call& c) { Globals& G = *now_; (void)c;     Value d_57940 = c[0]; Value off3_57941 = c[1]; 
return Value((30.0 - num(({ const Value t122423[] = {d_57940, off3_57941}; call(G.lat_1165, undefined, t122423, uint32_t(2)); }))));
}
// shop 32216
Value w8860(const Call& c) { Globals& G = *now_; (void)c;     Value K_58009 = c[0]; Value i_58010 = c[1]; Value B13_58011 = c[2]; Value T5_58012 = c[3]; 
(void)({ const Value t122640 = B13_58011; ({ const Value t122641[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t122642 = T5_58012; ({ const Value t122643[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t122642, NM(663), SITE(82782), t122643, uint32_t(1)); }); })}; invoke(t122640, NM(229), SITE(82783), t122641, uint32_t(5)); }); });
(void)({ const Value t122644 = B13_58011; ({ const Value t122645[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t122646 = T5_58012; ({ const Value t122647[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t122646, NM(663), SITE(82784), t122647, uint32_t(1)); }); })}; invoke(t122644, NM(293), SITE(82785), t122645, uint32_t(2)); }); });
(void)({ const Value t122648 = B13_58011; ({ const Value t122649[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t122650 = T5_58012; ({ const Value t122651[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t122650, NM(663), SITE(82786), t122651, uint32_t(1)); }); })}; invoke(t122648, NM(229), SITE(82787), t122649, uint32_t(5)); }); });
(void)({ const Value t122652 = B13_58011; ({ const Value t122653[] = {({ const Value t122654 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t122655[] = {Value(function(w8861, "", 1, {}, 2))}; invoke(t122654, NM(16), SITE(82788), t122655, uint32_t(1)); }); })}; invoke(t122652, NM(261), SITE(82789), t122653, uint32_t(1)); }); });
(void)({ const Value t122656 = B13_58011; ({ const Value t122657[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t122658 = T5_58012; ({ const Value t122659[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t122658, NM(663), SITE(82790), t122659, uint32_t(1)); }); })}; invoke(t122656, NM(229), SITE(82791), t122657, uint32_t(5)); }); });
(void)({ const Value t122660 = B13_58011; ({ const Value t122661[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t122662 = T5_58012; ({ const Value t122663[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t122662, NM(663), SITE(82792), t122663, uint32_t(1)); }); })}; invoke(t122660, NM(229), SITE(82793), t122661, uint32_t(5)); }); });
(void)({ const Value t122664 = T5_58012; ({ const Value t122665[] = {B13_58011}; invoke(t122664, NM(435), SITE(82794), t122665, uint32_t(1)); }); });
(void)({ const Value t122666 = B13_58011; ({ const Value t122667[] = {TX(6585), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t122668 = K_58009; ({ const Value t122669[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t122668, NM(248), SITE(82795), t122669, uint32_t(2)); }); })}; invoke(t122666, NM(37), SITE(82796), t122667, uint32_t(5)); }); });
{ double q2_58014 = 0.0;
for (; (q2_58014 < 4.0); (q2_58014 = (q2_58014 + 1.0))) {
(void)({ const Value t122671 = B13_58011; ({ const Value t122672[] = {Value(11.6), Value((q2_58014 * 0.24)), Value(0.8), Value(0.24), ({ const Value t122673 = T5_58012; ({ const Value t122674[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t122673, NM(663), SITE(82797), t122674, uint32_t(1)); }); })}; invoke(t122671, NM(229), SITE(82798), t122672, uint32_t(5)); }); });
} }
(void)({ const Value t122675[] = {B13_58011, T5_58012, listed({listed({TX(6807), Value((-7.4))}), listed({TX(6806), Value(2.3)}), listed({TX(1337), Value(5.0)})})}; call(G.front_1238, undefined, t122675, uint32_t(3)); });
return undefined;
}
// function 32655
Value w8915(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58223 = c.fn->held_()[0];  Value q2_58224 = c[0]; 
Value o_58225 = ({ const Value t123447 = K_58223; ({ const Value t123448[] = {({ const Value t123449 = get(K_58223, NM(186), SITE(83629)); ({ const Value t123450[] = {q2_58224}; invoke(t123449, NM(282), SITE(83630), t123450, uint32_t(1)); }); }), get(get(K_58223, NM(186), SITE(83631)), NM(78), SITE(83632)), Value(0.12)}; invoke(t123447, NM(249), SITE(83633), t123448, uint32_t(3)); }); });
return (less(get(get(K_58223, NM(186), SITE(83637)), NM(218), SITE(83638)), Value(0.01), 1) ? ({ const Value t123451 = K_58223; ({ const Value t123452[] = {o_58225, ({ const Value t123453[] = {q2_58224}; call(G.lampOn_1234, undefined, t123453, uint32_t(1)); }), Value((0.3 * num(get(get(K_58223, NM(186), SITE(83634)), NM(218), SITE(83635)))))}; invoke(t123451, NM(249), SITE(83636), t123452, uint32_t(3)); }); }) : o_58225);
}
// function 37838
static Sleeper g9042(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58605 = c[0]; 
Value L3_58606 = get(get(S37_58605, NM(966), SITE(85220)), NM(78), SITE(85221)); Value k_58607 = (equal(L3_58606, TX(33)) ? TX(1053) : (equal(L3_58606, TX(57)) ? TX(928) : (equal(L3_58606, TX(74)) ? TX(1084) : (truthy(({ const Value t125658 = S37_58605; ({ const Value t125659[] = {Value(0.5)}; invoke(t125658, NM(236), SITE(85222), t125659, uint32_t(1)); }); })) ? TX(6827) : TX(6828))))); bool walks2_58608 = equal(k_58607, TX(1084)); Value n3_58609 = ({ const Value t125660 = S37_58605; ({ const Value t125661[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t125660, NM(946), SITE(85223), t125661, uint32_t(3)); }); }); Value l_58610 = Value(array()); Value c2_58611 = ({ const Value t125662 = S37_58605; ({ const Value t125663[] = {TX(737), get(S37_58605, NM(7), SITE(85224)), get(S37_58605, NM(133), SITE(85225)), Value(30.0)}; invoke(t125662, NM(960), SITE(85226), t125663, uint32_t(4)); }); }); Value side7_58612 = ({ const Value t125664 = S37_58605; ({ const Value t125665[] = {Value((-1.0)), Value(1.0)}; invoke(t125664, NM(946), SITE(85227), t125665, uint32_t(2)); }); });
(void)({ c2_58611; undefined; });
{ double i_58616 = 0.0;
for (; less(Value(i_58616), n3_58609, 0); (i_58616 = (i_58616 + 1.0))) {
(void)({ const Value t125667 = l_58610; ({ const Value t125668[] = {({ const Value t125669 = S37_58605; ({ const Value t125670[] = {k_58607, null, made(SHAPE(1480), {(walks2_58608 ? (less(side7_58612, Value(0.0), 1) ? Value(({ double t125671 = (num(element(get(S37_58605, NM(337), SITE(85228)), 0.0)) - 1.0); (t125671 - (i_58616 * 0.6)); })) : ({ Value t125672 = add(element(get(S37_58605, NM(337), SITE(85229)), 1.0), Value(1.0)); add(t125672, Value((i_58616 * 0.6))); })) : Value(({ Value t125673 = get(S37_58605, NM(7), SITE(85230)); (num(t125673) - (num(side7_58612) * (9.0 + (i_58616 * 1.3)))); }))), ({ Value t125676 = get(S37_58605, NM(133), SITE(85231)); add(t125676, ({ const Value t125674 = S37_58605; ({ const Value t125675[] = {Value((-0.3)), Value(0.3)}; invoke(t125674, NM(140), SITE(85232), t125675, uint32_t(2)); }); })); }), (walks2_58608 ? Value(0.0) : ({ const Value t125677 = S37_58605; ({ const Value t125678[] = {Value(4.0), Value(6.0)}; invoke(t125677, NM(140), SITE(85233), t125678, uint32_t(2)); }); })), (equal(k_58607, TX(6828)) ? ({ const Value t125679 = S37_58605; ({ const Value t125680[] = {Value(1.15), Value(1.3)}; invoke(t125679, NM(140), SITE(85234), t125680, uint32_t(2)); }); }) : Value(1.0)), side7_58612})}; invoke(t125669, NM(948), SITE(85235), t125670, uint32_t(3)); }); })}; invoke(t125667, NM(2), SITE(85236), t125668, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t125681 = S37_58605; ({ Arr* t125682 = array(1); spread(t125682, ({ const Value t125683 = l_58610; ({ const Value t125684[] = {Value(function(w9043, "", 2, {S37_58605, n3_58609, Value(walks2_58608)}, 2))}; invoke(t125683, NM(16), SITE(85237), t125684, uint32_t(1)); }); })); const Value t125682r = invoke(t125681, NM(285), SITE(85238), t125682->a, uint32_t(t125682->n)); keep(t125682); t125682r; }); })});
Value jobs_58613 = ({ const Value t125685 = l_58610; ({ const Value t125686[] = {Value(function(w9045, "", 1, {S37_58605}, 2))}; invoke(t125685, NM(16), SITE(85239), t125686, uint32_t(1)); }); });
Value q2_58614 = ({ const Value t125687 = jobs_58613; ({ const Value t125688[] = {Value(function(w9047, "", 1, {S37_58605}, 2))}; invoke(t125687, NM(16), SITE(85240), t125688, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125689 = S37_58605; ({ const Value t125690[] = {Value(function(w9048, "", 0, {q2_58614, S37_58605}, 2)), Value(40.0)}; invoke(t125689, NM(962), SITE(85241), t125690, uint32_t(2)); }); })});
for (Walk t125691(q2_58614); t125691.next();) { Value j_58624 = t125691.now();
(void)({ const bool t125692 = true; set(j_58624, NM(885), Value(t125692), SITE(85242)); t125692; });
}
Value to_58615 = ({ const Value t125693 = S37_58605; ({ const Value t125694[] = {Value((-1.0)), Value(1.0)}; invoke(t125693, NM(946), SITE(85243), t125694, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t125695 = S37_58605; ({ Arr* t125696 = array(1); spread(t125696, ({ const Value t125697 = l_58610; ({ const Value t125698[] = {Value(function(w9050, "", 2, {S37_58605, Value(walks2_58608), to_58615}, 2))}; invoke(t125697, NM(16), SITE(85244), t125698, uint32_t(1)); }); })); const Value t125696r = invoke(t125695, NM(285), SITE(85245), t125696->a, uint32_t(t125696->n)); keep(t125696); t125696r; }); })});
co_return undefined;
}
Value w9042(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9042(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37990
Value w9062(const Call& c) { (void)c;     Value q2_58662 = c[0]; 
return Value(({ const bool t126002 = true; set(q2_58662, NM(955), Value(t126002), SITE(85459)); t126002; }));
}
// function 38028
static Sleeper g9065(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_58668 = c.fn->held_()[0]; const Value S37_58667 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t126071 = c2_58668; ({ const Value t126072[] = {add(element(get(S37_58667, NM(337), SITE(85514)), 1.0), Value(1.0)), get(G.Z_1305, NM(356), SITE(85515)), made(SHAPE(207), {Value(1.4)})}; invoke(t126071, NM(945), SITE(85516), t126072, uint32_t(3)); }); })});
(void)({ const bool t126073 = true; set(c2_58668, NM(955), Value(t126073), SITE(85517)); t126073; });
co_return undefined;
}
Value w9065(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9065(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// say 39034
Value w9105(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_58816 = c[0]; Value t126608 = c[1]; if (t126608.undef()) t126608 = Value((-14.0)); Value dB_58817 = t126608; 
(void)({ const Value t126609 = get(self, NM(631), SITE(85957)); ({ const Value t126610[] = {k_58816, dB_58817, self}; invoke(t126609, NM(930), SITE(85958), t126610, uint32_t(3)); }); });
return self;
}
// until 39256
static Sleeper g9130(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_58911 = c[0]; Value t126937 = c[1]; if (t126937.undef()) t126937 = Value(60.0); Value most_58912 = t126937; 
Value t_58913 = Value(0.0);
while ((!truthy(call(f3_58911, undefined, nullptr, uint32_t(0))) && less(t_58913, most_58912, 0))) {
(void)(t_58913 = ({ Value t126938 = t_58913; add(t126938, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w9130(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9130(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39436
Value w9161(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_58986 = c[0]; 
return made(SHAPE(1503), {({ Value t127214 = get(get(self, NM(956), SITE(86449)), NM(77), SITE(86450)); add(t127214, get(a2_58986, NM(7), SITE(86451))); }), get(a2_58986, NM(133), SITE(86452)), a2_58986});
}
// function 39794
Value w9226(const Call& c) { Globals& G = *now_; (void)c;   const Value x_59198 = c.fn->held_()[0]; const Value P15_59200 = c.fn->held_()[1]; const Value z_59199 = c.fn->held_()[2];  Value g_59201 = c[0]; 
return ({ const bool t127834 = less(get(g_59201, NM(147), SITE(87113)), Value(0.0), 3); !t127834 ? Value(t127834) : ({ const Value t127832[] = {g_59201, add(x_59198, P15_59200), z_59199, Value(((num(({ const Value t127833[] = {g_59201}; call(G.width_1171, undefined, t127833, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_1360, undefined, t127832, uint32_t(5)); }); });
}
// alone 39861
Value w9242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59257 = c[0]; Value a2_59258 = c[1]; 
Value P15_59259 = get(self, NM(956), SITE(87202));
if (!truthy(P15_59259)) {
return undefined;
}
(void)({ Value t127988 = ({ Obj* t127975 = object(2); copyInto(t127975, K_59257); t127975->put(NM(896), self); Value{t127975}; }); Value t127989 = ({ const Value t127976 = K_59257; ({ const Value t127977[] = {({ Value t127978 = get(P15_59259, NM(77), SITE(87203)); add(t127978, get(a2_59258, NM(7), SITE(87204))); }), get(a2_59258, NM(133), SITE(87205))}; invoke(t127976, NM(311), SITE(87206), t127977, uint32_t(2)); }); }); Value t127990 = ({ const Value t127979 = K_59257; ({ const Value t127980[] = {({ Value t127985 = ({ const Value t127981 = get(K_59257, NM(144), SITE(87207)); ({ const Value t127982[] = {({ Value t127983 = get(P15_59259, NM(77), SITE(87208)); add(t127983, get(a2_59258, NM(7), SITE(87209))); })}; invoke(t127981, NM(40), SITE(87210), t127982, uint32_t(1)); }); }); add(t127985, ({ const Value t127984 = get(a2_59258, NM(665), SITE(87211)); truthy(t127984) ? t127984 : Value(0.0); })); }), get(a2_59258, NM(133), SITE(87212))}; invoke(t127979, NM(312), SITE(87213), t127980, uint32_t(2)); }); }); f1532(t127988, a2_59258, t127989, t127990, ({ Value t127987 = get(K_59257, NM(196), SITE(87214)); (num(t127987) / num(({ Value t127986 = get(a2_59258, NM(133), SITE(87215)); add(t127986, get(K_59257, NM(300), SITE(87216))); }))); })); });
return undefined;
}
// frisbee 40370
Value w9323(const Call& c) { Globals& G = *now_; (void)c;     Value K_59813 = c[0]; Value a2_59814 = c[1]; Value x_59815 = c[2]; Value y_59816 = c[3]; Value m3_59817 = c[4]; Value t_59818 = c[5]; 
return ({ const Value t128792 = ({ const Value t128791[] = {K_59813, a2_59814, x_59815, y_59816, m3_59817}; call(G.pen2_1366, undefined, t128791, uint32_t(5)); }); ({ const Value t128793[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t128794[] = {TX(1018)}; call(t_59818, undefined, t128794, uint32_t(1)); })}; invoke(t128792, NM(263), SITE(87646), t128793, uint32_t(5)); }); });
}
// function 46589
Value w9468(const Call& c) { (void)c;   const Value c2_60508 = c.fn->held_()[0];  const Value t130487 = listOf(c[0]); Value x_60518 = element(t130487, 0.0); Value y_60519 = element(t130487, 1.0); Value i_60520 = c[1]; 
return (truthy(i_60520) ? ({ const Value t130488 = c2_60508; ({ const Value t130489[] = {x_60518, y_60519}; invoke(t130488, NM(180), SITE(88834), t130489, uint32_t(2)); }); }) : ({ const Value t130490 = c2_60508; ({ const Value t130491[] = {x_60518, y_60519}; invoke(t130490, NM(181), SITE(88835), t130491, uint32_t(2)); }); }));
}
// function 46720
Value w9501(const Call& c) { (void)c;     Value q2_60581 = c[0]; 
return element(q2_60581, 1.0);
}
// jack 48124
Value w9570(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_1696;
}
// look 48251
Value w9617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60690 = c[0]; Value t130864 = c[1]; if (t130864.undef()) t130864 = Value(1.0); Value side7_60691 = t130864; 
Value n3_60692 = ({ const Value t130865[] = {Value((num(s2_60690) / G.STEP5_1523))}; call(G.floor4_1526, undefined, t130865, uint32_t(1)); }); double k_60693 = ({ double t130866 = (num(n3_60692) * 2.0); (t130866 + (less(side7_60691, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t130867 = self; ({ const Value t130868[] = {get(self, NM(186), SITE(89087)), Value(k_60693), Value(function(w9618, "", 0, {n3_60692, side7_60691, self}, 2)), Value(1500.0)}; invoke(t130867, NM(668), SITE(89088), t130868, uint32_t(4)); }); });
}
// function 49048
Value w9729(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_61353 = c.fn->held_()[0]; const Value ph_61351 = c.fn->held_()[1]; const double cx_61357 = num(c.fn->held_()[2]); const double rx_61358 = num(c.fn->held_()[3]); const Value tilt2_61354 = c.fn->held_()[4]; const Value hi_61359 = c.fn->held_()[5]; const Value lo_61360 = c.fn->held_()[6]; const Value lay3_61355 = c.fn->held_()[7]; const bool cap4_61356 = truthy(c.fn->held_()[8]); const double off3_61361 = num(c.fn->held_()[9]);  Value x_61362 = c[0]; Value y_61363 = c[1]; 
Value m3_61364 = ({ const Value t132029[] = {add(Value((num(x_61362) * 0.13)), s2_61353), Value(({ double t132030 = (num(y_61363) * 0.22); (t132030 + (num(ph_61351) * 0.008)); }))}; call(G.fb_1560, undefined, t132029, uint32_t(2)); }); Value f3_61365 = ({ const Value t132031[] = {add(Value((num(x_61362) * 0.3)), s2_61353), Value(({ double t132032 = (num(y_61363) * 1.5); (t132032 + (num(ph_61351) * 0.01)); }))}; call(G.fb_1560, undefined, t132031, uint32_t(2)); }); Value fine_61366 = ({ const Value t132033[] = {add(Value((num(x_61362) * 0.8)), s2_61353), Value((num(y_61363) * 3.2))}; call(G.fb_1560, undefined, t132033, uint32_t(2)); });
double X_61367 = ((num(x_61362) - cx_61357) / rx_61358); double Y_61368 = ({ double t132035 = ({ double t132034 = (num(y_61363) - 0.42); (t132034 - (num(tilt2_61354) * (num(x_61362) - cx_61357))); }); (t132035 - (0.07 * num(m3_61364))); });
double w1_61369 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_61367), 1.9))), 0.75); double top3_61370 = ({ double t132036 = (num(hi_61359) * w1_61369); (t132036 + (0.012 * num(f3_61365))); }); double low9_61371 = ({ double t132037 = ((-num(lo_61360)) * w1_61369); (t132037 * (0.8 + (0.5 * num(m3_61364)))); }); double step4_61372 = (0.5 + (0.5 * std::sin((({ double t132038 = ((Y_61368 * num(lay3_61355)) * 6.28); (t132038 + (3.0 * num(m3_61364))); }) + ((1.2 * X_61367) * X_61367)))));
double a2_61373 = ({ double t132043 = ({ Value t132041 = ({ const Value t132039[] = {Value(Y_61368), Value(((low9_61371 - 0.075) - (0.05 * num(f3_61365)))), Value(((low9_61371 + 0.11) + (0.06 * step4_61372)))}; call(G.ease_227, undefined, t132039, uint32_t(3)); }); (num(t132041) * (1.0 - num(({ const Value t132040[] = {Value(Y_61368), Value((top3_61370 - 0.035)), Value((top3_61370 + 0.012))}; call(G.ease_227, undefined, t132040, uint32_t(3)); })))); }); (t132043 * num(({ const Value t132042[] = {Value(w1_61369), Value(0.02), Value(0.32)}; call(G.ease_227, undefined, t132042, uint32_t(3)); }))); }); Value t_61374 = ({ const Value t132044[] = {Value(((Y_61368 - low9_61371) / Jmax(0.02, (top3_61370 - low9_61371))))}; call(G.clamp4_224, undefined, t132044, uint32_t(1)); }); Value h4_61375 = Value(({ double t132046 = ((0.22 * std::sqrt(num(({ const Value t132045[] = {Value((num(t_61374) * (1.6 - num(t_61374))))}; call(G.clamp4_224, undefined, t132045, uint32_t(1)); })))) * w1_61369); (t132046 + ((0.012 * step4_61372) * (1.0 - num(t_61374)))); })); Value o_61376 = Value(({ double t132050 = ({ double t132049 = (0.62 * (1.0 - num(({ const Value t132047[] = {t_61374, Value(0.08), Value(0.72)}; call(G.ease_227, undefined, t132047, uint32_t(3)); })))); (t132049 + ((0.16 * (step4_61372 - 0.5)) * (1.0 - num(({ const Value t132048[] = {t_61374, Value(0.35), Value(0.85)}; call(G.ease_227, undefined, t132048, uint32_t(3)); }))))); }); (t132050 + (0.1 * num(fine_61366))); }));
if (cap4_61356) {
{
double X2_61377 = (((num(x_61362) - cx_61357) - off3_61361) / (rx_61358 * 0.62)); double w2_61378 = Jpow(Jmax(0.0, (1.0 - (X2_61377 * X2_61377))), 0.8); Value t2_61379 = ({ Value t132051 = add(hi_61359, Value((0.11 * w2_61378))); add(t132051, Value((0.01 * num(f3_61365)))); }); double l2_61380 = (num(add(hi_61359, Value(0.012))) - (0.05 * w2_61378)); double e_61381 = (({ double t132056 = ({ Value t132054 = ({ const Value t132052[] = {Value(Y_61368), Value((l2_61380 - 0.03)), Value((l2_61380 + 0.05))}; call(G.ease_227, undefined, t132052, uint32_t(3)); }); (num(t132054) * (1.0 - num(({ const Value t132053[] = {Value(Y_61368), Value((num(t2_61379) - 0.03)), add(t2_61379, Value(0.012))}; call(G.ease_227, undefined, t132053, uint32_t(3)); })))); }); (t132056 * num(({ const Value t132055[] = {Value(w2_61378), Value(0.03), Value(0.4)}; call(G.ease_227, undefined, t132055, uint32_t(3)); }))); }) * 0.9);
if ((e_61381 > 0.004)) {
{
(void)(a2_61373 = (1.0 - ((1.0 - a2_61373) * (1.0 - e_61381))));
(void)(h4_61375 = ({ const Value t132057[] = {h4_61375, Value((0.2 + (0.3 * (Y_61368 - l2_61380)))), Value(e_61381)}; call(G.mix3_225, undefined, t132057, uint32_t(3)); }));
(void)(o_61376 = ({ const Value t132058[] = {o_61376, Value((0.32 * (1.0 - num(({ const Value t132059[] = {Value(Y_61368), Value(l2_61380), t2_61379}; call(G.ease_227, undefined, t132059, uint32_t(3)); }))))), Value(e_61381)}; call(G.mix3_225, undefined, t132058, uint32_t(3)); }));
}
}
}
}
(void)(G.A_1562 = Value(({ double t132060 = a2_61373; (t132060 * (0.96 + (0.1 * num(fine_61366)))); })));
(void)(G.H2_1563 = h4_61375);
(void)(G.O_1564 = ({ const Value t132061[] = {o_61376}; call(G.clamp4_224, undefined, t132061, uint32_t(1)); }));
return undefined;
}
// blend_ 49867
Value w9781(const Call& c) { (void)c;   const Value world_61766 = c.fn->held_()[0]; const Value s2_61767 = c.fn->held_()[1];  Value k_61775 = c[0]; 
return ({ const Value t132580 = world_61766; ({ const Value t132581[] = {s2_61767, Value(function(w9782, "", 1, {k_61775}, 2))}; invoke(t132580, NM(317), SITE(89580), t132581, uint32_t(2)); }); });
}
// mmh 50491
Value w9797(const Call& c) { Globals& G = *now_; (void)c;     Value r_61895 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t132964[] = {r_61895}; call(G.clamp4_224, undefined, t132964, uint32_t(1)); })), 2.6)));
}
// hitch 51986
Value w9917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62487 = c[0]; Value out10_62488 = c[1]; 
const Value t135184 = K_62487; needObject(t135184); Value here3_62489 = get(t135184, NM(145), SITE(91868));
if (truthy(({ const bool t135185 = !less(get(here3_62489, NM(2946), SITE(91869)), Value(1.4), 1); t135185 ? Value(t135185) : get(K_62487, NM(430), SITE(91870)); }))) {
return undefined;
}
double G17_62490 = 5200.0; Value S37_62491 = get(get(self, NM(4), SITE(91871)), NM(131), SITE(91872));
{ Box* i_62492 = box(Value(std::floor(((num(get(K_62487, NM(142), SITE(91873))) - 5.0) / G17_62490))));
for (bool t135186 = false;; t135186 = true) { if (t135186) { i_62492 = box(i_62492->v); (i_62492->v = Value((num(i_62492->v) + 1.0)));
 } if (!({ Value t135187 = i_62492->v; less(t135187, Value(std::floor((num(add(get(K_62487, NM(143), SITE(91874)), Value(5.0))) / G17_62490))), 2); })) break;
{
double X_62493 = (num(({ Value t135189 = add(i_62492->v, Value(0.2)); add(t135189, Value((0.6 * num(({ const Value t135188[] = {S37_62491, Value(1340.0), i_62492->v}; call(G.hash_228, undefined, t135188, uint32_t(3)); }))))); })) * G17_62490);
if (((((X_62493 < (num(get(K_62487, NM(142), SITE(91875))) - 3.0)) || less(Value(X_62493), add(get(K_62487, NM(143), SITE(91876)), Value(3.0)), 1)) || less(({ const Value t135190[] = {S37_62491, Value(1341.0), i_62492->v}; call(G.hash_228, undefined, t135190, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t135191 = K_62487; ({ const Value t135192[] = {Value(X_62493), Value(40.0)}; invoke(t135191, NM(320), SITE(91877), t135192, uint32_t(2)); }); })))) {
continue;
}
Value z_62494 = add(get(K_62487, NM(1498), SITE(91878)), Value(1.6));
(void)({ const Value t135193 = out10_62488; ({ const Value t135194[] = {listed({z_62494, Value(function(w9918, "", 0, {K_62487, z_62494, here3_62489, Value(X_62493), S37_62491, Value(reinterpret_cast<uint64_t>(i_62492), 0), self}, 2))})}; invoke(t135193, NM(2), SITE(91879), t135194, uint32_t(1)); }); });
}
} }
return undefined;
}
// r 53127
Value w10005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63488 = c[0]; Value b_63489 = c[1]; Value w_63490 = c[2]; Value h4_63491 = c[3]; Value f3_63492 = c[4]; Value t136973 = c[5]; if (t136973.undef()) t136973 = Value(1.0); Value s2_63493 = t136973; Value t136974 = c[6]; if (t136974.undef()) t136974 = Value(0.0); Value r_63494 = t136974; Value lw_63495 = c[7]; 
Value x_63496 = get(self, NM(7), SITE(93373));
(void)({ const Value t136975 = x_63496; invoke(t136975, NM(174), SITE(93374), nullptr, uint32_t(0)); });
if (truthy(r_63494)) {
(void)({ const Value t136976 = x_63496; ({ const Value t136977[] = {a2_63488, b_63489, w_63490, h4_63491, r_63494}; invoke(t136976, NM(1532), SITE(93375), t136977, uint32_t(5)); }); });
} else {
(void)({ const Value t136978 = x_63496; ({ const Value t136979[] = {a2_63488, b_63489, w_63490, h4_63491}; invoke(t136978, NM(229), SITE(93376), t136979, uint32_t(4)); }); });
}
if (truthy(f3_63492)) {
{
(void)({ const Value t136980 = f3_63492; set(x_63496, NM(25), t136980, SITE(93377)); t136980; });
(void)({ const Value t136981 = x_63496; invoke(t136981, NM(176), SITE(93378), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t136982 = self; ({ const Value t136983[] = {s2_63493, lw_63495}; invoke(t136982, NM(254), SITE(93379), t136983, uint32_t(2)); }); });
return undefined;
}
// rest 53895
Value w10102(const Call& c) { (void)c;      
return Value(0.0);
}
// pieces 54885
Value w10183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64144 = c[0]; 
if (!truthy(lengthOf(get(self, NM(198), SITE(94345)), SITE(94346)))) {
return Value(array());
}
const Value t138596 = K_64144; needObject(t138596); Value box10_64145 = get(t138596, NM(107), SITE(94347)); Value right_64146 = get(t138596, NM(315), SITE(94348)); Value PX_64147 = get(t138596, NM(311), SITE(94349)); Value PY_64148 = get(t138596, NM(312), SITE(94350)); Value world_64149 = get(t138596, NM(144), SITE(94351)); Value f3_64150 = get(t138596, NM(196), SITE(94352)); Value dz_64151 = get(t138596, NM(300), SITE(94353)); Value css12_64152 = get(t138596, NM(248), SITE(94354)); Value mixc17_64153 = get(t138596, NM(249), SITE(94355)); Value L3_64154 = get(t138596, NM(186), SITE(94356)); Value c2_64155 = get(t138596, NM(154), SITE(94357)); Value WHITE33_64156 = get(t138596, NM(1051), SITE(94358)); Value BLACK22_64157 = get(t138596, NM(1052), SITE(94359)); Value H6_64158 = get(world_64149, NM(40), SITE(94360)); Value rows4_64159 = construct(global(NM(412), SITE(94361)), nullptr, uint32_t(0));
for (Walk t138597(get(self, NM(198), SITE(94362))); t138597.next();) { Value p_64160 = t138597.now();
{
double k_64161 = Jround((num(get(p_64160, NM(133), SITE(94363))) / 1.2));
(void)({ const Value t138605 = ({ const Value t138604 = ({ const Value t138598 = rows4_64159; ({ const Value t138599[] = {Value(k_64161)}; invoke(t138598, NM(191), SITE(94364), t138599, uint32_t(1)); }); }); truthy(t138604) ? t138604 : ({ const Value t138602 = ({ const Value t138600 = rows4_64159; ({ const Value t138601[] = {Value(k_64161), Value(array())}; invoke(t138600, NM(194), SITE(94365), t138601, uint32_t(2)); }); }); ({ const Value t138603[] = {Value(k_64161)}; invoke(t138602, NM(191), SITE(94366), t138603, uint32_t(1)); }); }); }); ({ const Value t138606[] = {p_64160}; invoke(t138605, NM(2), SITE(94367), t138606, uint32_t(1)); }); });
}
}
return ({ const Value t138608 = ({ Arr* t138607 = array(1); spread(t138607, rows4_64159); Value{t138607}; }); ({ const Value t138609[] = {Value(function(w10184, "", 1, {f3_64150, dz_64151, PX_64147, PY_64148, H6_64158, box10_64145, right_64146, c2_64155, css12_64152, mixc17_64153, K_64144, L3_64154, WHITE33_64156, BLACK22_64157}, 2))}; invoke(t138608, NM(16), SITE(94368), t138609, uint32_t(1)); }); });
}
// function 56627
Value w10263(const Call& c) { (void)c;     Value i_64577 = c[0]; 
return Value(equal(get(i_64577, NM(110), SITE(94844)), TX(203)));
}
// function 57009
Value w10308(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64869 = c[0]; 
return ({ const Value t139951[] = {s2_64869, Value((0.29 + (0.09 * num(({ const Value t139952[] = {s2_64869, Value(9.0)}; call(G.hash_228, undefined, t139952, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_1900, undefined, t139951, uint32_t(3)); });
}
// h4 62596
Value f10399(Value q2_65531, Value T5_65526, Value p_65527) { Globals& G = *now_; 
return ({ const Value t141757[] = {({ double t141758 = (num(get(T5_65526, NM(251), SITE(96265))) * 7.0); add(Value(t141758), get(p_65527, NM(135), SITE(96266))); }), Value(double(i32(num(get(T5_65526, NM(133), SITE(96267)))) | i32(0.0))), q2_65531}; call(G.hash_228, undefined, t141757, uint32_t(3)); });
}
Value w10399(const Call& c) { (void)c; const Value T5_65526 = c.fn->held_()[0]; const Value p_65527 = c.fn->held_()[1]; return Value(f10399(c[0], T5_65526, p_65527)); }
// autumn 63339
Value w10499(const Call& c) { Globals& G = *now_; (void)c;     Value e_65974 = c[0]; 
return ({ const bool t142756 = (less(get(e_65974, NM(348), SITE(96880)), Value(250.0), 1) && less(get(e_65974, NM(348), SITE(96881)), Value(310.0), 0)); !t142756 ? Value(t142756) : ({ const Value t142755[] = {e_65974}; call(G.day2_2028, undefined, t142755, uint32_t(1)); }); });
}
// firs 64096
Value w10582(const Call& c) { (void)c;     Value r_66331 = c[0]; Value d_66332 = c[1]; Value H6_66333 = c[2]; 
return (less(H6_66333, Value(1650.0), 1) ? (less(r_66331, Value(0.42), 0) ? listed({TX(1824), Value(9.0), Value(18.0)}) : (less(r_66331, Value(0.6), 0) ? listed({TX(109), Value(7.0), Value(14.0)}) : (less(r_66331, Value(0.8), 0) ? listed({TX(7442), Value(0.9), Value(2.0)}) : listed({TX(114), Value(0.8), Value(2.6)})))) : (less(r_66331, Value(0.6), 0) ? listed({TX(109), Value(12.0), Value(26.0)}) : (less(r_66331, Value(0.8), 0) ? listed({TX(1824), Value(12.0), Value(24.0)}) : (less(r_66331, Value(0.87), 0) ? listed({TX(86), Value(8.0), Value(15.0)}) : (less(r_66331, Value(0.92), 0) ? listed({TX(92), Value(1.2), Value(3.0)}) : listed({TX(114), Value(0.8), Value(2.4)}))))));
}
// function 65184
Value w10665(const Call& c) { (void)c;     Value b_66665 = c[0]; 
return listed({listed({Value((-9.7)), b_66665}), listed({Value(9.7), b_66665})});
}
// mustangs 65786
Value w10716(const Call& c) { (void)c;     Value K_67028 = c[0]; Value q2_67029 = c[1]; Value T5_67030 = c[2]; 
(void)({ const Value t145522 = K_67028; ({ const Value t145523[] = {q2_67029, TX(1033), made(SHAPE(1274), {Value(double(i32((3.0 + (num(({ const Value t145524 = T5_67030; ({ const Value t145525[] = {Value(1.0)}; invoke(t145524, NM(152), SITE(98594), t145525, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7500), TX(611)}), listed({TX(7502), TX(7533)}), listed({TX(7501), TX(489)}), listed({TX(7534), TX(7535)}), listed({TX(7536), TX(611)})})})}; invoke(t145522, NM(1473), SITE(98595), t145523, uint32_t(3)); }); });
return undefined;
}
// function 65868
Value w10733(const Call& c) { (void)c;   const Value K_67098 = c.fn->held_()[0]; const Value q2_67099 = c.fn->held_()[1]; const double go4_67104 = num(c.fn->held_()[2]); const double dir_67105 = num(c.fn->held_()[3]);   
return ({ const Value t145688 = K_67098; ({ const Value t145689[] = {TX(554), Value((num(add(get(q2_67099, NM(77), SITE(98717)), Value(go4_67104))) - 17.0)), get(q2_67099, NM(133), SITE(98718)), made(SHAPE(425), {Value(dir_67105), Value((go4_67104 / 0.3)), ({ Value t145690 = listed({TX(7561), TX(7562), TX(7563)}); element(t145690, Jmod(num(get(q2_67099, NM(135), SITE(98719))), 3.0)); }), Value((num(get(K_67098, NM(148), SITE(98720))) * 5.0))})}; invoke(t145688, NM(973), SITE(98721), t145689, uint32_t(4)); }); });
}
// shop 66263
Value w10764(const Call& c) { Globals& G = *now_; (void)c;     Value K_67290 = c[0]; Value i_67291 = c[1]; Value B13_67292 = c[2]; Value T5_67293 = c[3]; 
if (equal(({ const Value t146212[] = {TX(34), i_67291}; call(G.kindOf_603, undefined, t146212, uint32_t(2)); }), TX(135))) {
{
(void)({ const Value t146213[] = {K_67290, i_67291, B13_67292, T5_67293}; call(G.sweptShop_2132, undefined, t146213, uint32_t(4)); });
return undefined;
}
}
Value P15_67294 = ({ const Value t146214[] = {K_67290, ({ const Value t146215 = B13_67292; ({ const Value t146216[] = {Value(0.0)}; invoke(t146215, NM(108), SITE(99063), t146216, uint32_t(1)); }); }), ({ const Value t146217 = B13_67292; ({ const Value t146218[] = {Value(0.0)}; invoke(t146217, NM(256), SITE(99064), t146218, uint32_t(1)); }); }), get(B13_67292, NM(250), SITE(99065)), get(T5_67293, NM(254), SITE(99066))}; call(G.pen4_2079, undefined, t146214, uint32_t(5)); }); Value acc_67297 = ({ const Value t146219 = K_67290; ({ const Value t146220[] = {({ const Value t146221 = T5_67293; ({ const Value t146222[] = {get(T5_67293, NM(892), SITE(99067))}; invoke(t146221, NM(663), SITE(99068), t146222, uint32_t(1)); }); })}; invoke(t146219, NM(248), SITE(99069), t146220, uint32_t(1)); }); }); const Value t146223 = K_67290; needObject(t146223); Value c2_67298 = get(t146223, NM(154), SITE(99070)); Value L3_67299 = get(t146223, NM(186), SITE(99071));
(void)({ const double t146224 = 1.0; set(c2_67298, NM(177), Value(t146224), SITE(99072)); t146224; });
(void)({ const Value t146225 = P15_67294; ({ const Value t146226[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f10766(listed({Value(214.0), Value(194.0), Value(160.0)}), K_67290, T5_67293)}; invoke(t146225, NM(107), SITE(99073), t146226, uint32_t(5)); }); });
(void)({ const Value t146227 = P15_67294; ({ const Value t146228[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f10766(listed({Value(164.0), Value(82.0), Value(60.0)}), K_67290, T5_67293)}; invoke(t146227, NM(107), SITE(99074), t146228, uint32_t(5)); }); });
(void)({ const Value t146229 = P15_67294; ({ const Value t146230[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f10766(listed({Value(70.0), Value(44.0), Value(38.0)}), K_67290, T5_67293)}; invoke(t146229, NM(107), SITE(99075), t146230, uint32_t(5)); }); });
(void)({ const Value t146231[] = {K_67290, P15_67294, ({ const Value t146232 = get(i_67291, NM(64), SITE(99076)); truthy(t146232) ? t146232 : TX(4993); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t146233 = get(i_67291, NM(64), SITE(99077)); truthy(t146233) ? t146233 : TX(4993); }), SITE(99078)))))), get(G.NEON2_2076, NM(924), SITE(99079)), ({ const Value t146234[] = {K_67290, get(i_67291, NM(131), SITE(99080))}; call(G.flick_2083, undefined, t146234, uint32_t(2)); })}; call(G.neonText_2082, undefined, t146231, uint32_t(8)); });
(void)({ const Value t146235 = T5_67293; ({ const Value t146236[] = {B13_67292}; invoke(t146235, NM(435), SITE(99081), t146236, uint32_t(1)); }); });
(void)({ const Value t146237 = P15_67294; ({ const Value t146238[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f10766(listed({Value(132.0), Value(98.0), Value(76.0)}), K_67290, T5_67293)}; invoke(t146237, NM(260), SITE(99082), t146238, uint32_t(2)); }); });
(void)({ const Value t146239 = P15_67294; ({ const Value t146240[] = {({ const Value t146241 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t146242[] = {Value(function(w10767, "", 1, {}, 2))}; invoke(t146241, NM(16), SITE(99083), t146242, uint32_t(1)); }); }), f10766(listed({Value(140.0), Value(108.0), Value(84.0)}), K_67290, T5_67293), Value(Jmax(1.5, (0.14 * num(get(B13_67292, NM(250), SITE(99084))))))}; invoke(t146239, NM(261), SITE(99085), t146240, uint32_t(3)); }); });
(void)({ const Value t146243 = P15_67294; ({ const Value t146244[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f10766(listed({Value(140.0), Value(112.0), Value(86.0)}), K_67290, T5_67293)}; invoke(t146243, NM(107), SITE(99086), t146244, uint32_t(5)); }); });
(void)({ const Value t146245 = P15_67294; ({ const Value t146246[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f10766(listed({Value(222.0), Value(226.0), Value(226.0)}), K_67290, T5_67293)}; invoke(t146245, NM(107), SITE(99087), t146246, uint32_t(5)); }); });
(void)({ const Value t146247 = P15_67294; ({ const Value t146248[] = {TX(6791), Value(7.15), Value(0.8), Value(0.56), ({ const Value t146249 = K_67290; ({ const Value t146250[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t146249, NM(248), SITE(99088), t146250, uint32_t(2)); }); })}; invoke(t146247, NM(37), SITE(99089), t146248, uint32_t(5)); }); });
(void)({ const Value t146251 = P15_67294; ({ const Value t146252[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f10766(listed({Value(176.0), Value(56.0), Value(46.0)}), K_67290, T5_67293)}; invoke(t146251, NM(107), SITE(99090), t146252, uint32_t(5)); }); });
(void)({ const Value t146253 = P15_67294; ({ const Value t146254[] = {TX(7591), Value(10.35), Value(1.2), Value(0.38), ({ const Value t146255 = K_67290; ({ const Value t146256[] = {G.WHITE10_2072, Value(0.9)}; invoke(t146255, NM(248), SITE(99091), t146256, uint32_t(2)); }); })}; invoke(t146253, NM(37), SITE(99092), t146254, uint32_t(5)); }); });
Value Q4_67300 = ({ Obj* t146257 = object(2); copyInto(t146257, P15_67294); t146257->put(NM(256), Value(function(w10768, "Y", 1, {P15_67294}, 2))); Value{t146257}; });
if (less(f10765(3.0, i_67291), Value(0.75), 0)) {
(void)({ const Value t146258[] = {K_67290, ({ Obj* t146259 = object(3); copyInto(t146259, Q4_67300); t146259->put(NM(261), get(P15_67294, NM(261), SITE(99093))); t146259->put(NM(260), get(P15_67294, NM(260), SITE(99094))); Value{t146259}; }), Value((-6.2)), Value(double(i32(num(get(i_67291, NM(131), SITE(99095)))) & i32(63.0)))}; call(G.sleeper_2120, undefined, t146258, uint32_t(4)); });
}
(void)({ const Value t146260[] = {K_67290, P15_67294, Value(1.9), get(i_67291, NM(131), SITE(99096))}; call(G.lyingDog_2121, undefined, t146260, uint32_t(4)); });
(void)({ const Value t146261 = P15_67294; ({ const Value t146262[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f10766(listed({Value(101.0), Value(119.0), Value(80.0)}), K_67290, T5_67293), Value(Jmax(2.4, (0.3 * num(get(B13_67292, NM(250), SITE(99097))))))}; invoke(t146261, NM(261), SITE(99098), t146262, uint32_t(3)); }); });
if (less(get(L3_67299, NM(218), SITE(99099)), Value(0.01), 1)) {
{
(void)({ const Value t146265 = ({ const Value t146263 = K_67290; ({ const Value t146264[] = {G.WARM11_2073, Value((0.12 * num(get(L3_67299, NM(218), SITE(99100)))))}; invoke(t146263, NM(248), SITE(99101), t146264, uint32_t(2)); }); }); set(c2_67298, NM(25), t146265, SITE(99102)); t146265; });
(void)({ const Value t146266 = c2_67298; ({ const Value t146267[] = {({ const Value t146268 = P15_67294; ({ const Value t146269[] = {Value((-8.0))}; invoke(t146268, NM(108), SITE(99103), t146269, uint32_t(1)); }); }), ({ const Value t146270 = P15_67294; ({ const Value t146271[] = {Value(2.7)}; invoke(t146270, NM(256), SITE(99104), t146271, uint32_t(1)); }); }), Value((17.0 * num(get(B13_67292, NM(250), SITE(99105))))), Value((2.7 * num(get(B13_67292, NM(250), SITE(99106)))))}; invoke(t146266, NM(44), SITE(99107), t146267, uint32_t(4)); }); });
}
}
return undefined;
}
// function 66379
Value w10790(const Call& c) { (void)c;   const Value k_67414 = c.fn->held_()[0];  Value R4_67416 = c[0]; 
return Value((truthy(element(R4_67416, k_67414)) ? 1.0 : 0.0));
}
// kindOf4 67027
Value w10839(const Call& c) { Globals& G = *now_; (void)c;     Value K_67610 = c[0]; Value i_67611 = c[1]; 
return (equal(i_67611, element(({ const Value t146739[] = {get(K_67610, NM(144), SITE(99339)), ({ const Value t146740[] = {K_67610, Value((num(i_67611) * 24.0))}; call(G.townAt_397, undefined, t146740, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once_396, undefined, t146739, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t146738 = G.ROW__2182; element(t146738, Jmod((Jmod(num(add(i_67611, Value(double(i32((num(({ const Value t146737[] = {get(get(K_67610, NM(144), SITE(99337)), NM(131), SITE(99338)), Value(1859.0), Value(std::floor((num(i_67611) / 13.0)))}; call(G.hash_228, undefined, t146737, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// species 67604
Value w10868(const Call& c) { (void)c;     Value r_67658 = c[0]; 
return (less(r_67658, Value(0.5), 0) ? listed({TX(7798), Value(2.0), Value(4.6)}) : (less(r_67658, Value(0.74), 0) ? listed({TX(7619), Value(0.8), Value(1.8)}) : (less(r_67658, Value(0.88), 0) ? listed({TX(7620), Value(0.8), Value(1.6)}) : listed({TX(114), Value(0.7), Value(2.4)}))));
}
// farmhouse 69581
Value w11036(const Call& c) { Globals& G = *now_; (void)c;     Value K_68657 = c[0]; Value i_68658 = c[1]; Value T5_68659 = c[2]; 
Value P15_68660 = ({ const Value t149429[] = {K_68657, T5_68659, made(SHAPE(209), {Value((less(({ const Value t149430 = T5_68659; ({ const Value t149431[] = {Value(1.0)}; invoke(t149430, NM(152), SITE(100920), t149431, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t149429, uint32_t(3)); }); Value W9_68661 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t149432 = P15_68660; ({ const Value t149433[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W9_68661, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t149432, NM(268), SITE(100921), t149433, uint32_t(8)); }); });
(void)({ const Value t149434 = P15_68660; ({ const Value t149435[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W9_68661, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t149434, NM(90), SITE(100922), t149435, uint32_t(8)); }); });
(void)({ const Value t149436 = P15_68660; ({ const Value t149437[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_68658, NM(131), SITE(100923))}; invoke(t149436, NM(269), SITE(100924), t149437, uint32_t(9)); }); });
(void)({ const Value t149438 = P15_68660; ({ const Value t149439[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_68658, NM(131), SITE(100925)), Value(1.0))}; invoke(t149438, NM(269), SITE(100926), t149439, uint32_t(9)); }); });
(void)({ const Value t149440 = P15_68660; ({ const Value t149441[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_68658, NM(131), SITE(100927)), Value(2.0))}; invoke(t149440, NM(269), SITE(100928), t149441, uint32_t(9)); }); });
(void)({ const Value t149442 = P15_68660; ({ const Value t149443[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t149442, NM(260), SITE(100929), t149443, uint32_t(2)); }); });
(void)({ const Value t149444 = P15_68660; ({ const Value t149445[] = {({ const Value t149446 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t149447[] = {Value(function(w11037, "", 1, {}, 2))}; invoke(t149446, NM(16), SITE(100930), t149447, uint32_t(1)); }); }), W9_68661, Value(1.4)}; invoke(t149444, NM(261), SITE(100931), t149445, uint32_t(3)); }); });
(void)({ const Value t149448 = P15_68660; ({ const Value t149449[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t149448, NM(268), SITE(100932), t149449, uint32_t(8)); }); });
(void)({ const Value t149450 = P15_68660; ({ const Value t149451[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t149450, NM(107), SITE(100933), t149451, uint32_t(5)); }); });
(void)({ const Value t149452 = P15_68660; ({ const Value t149453[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W9_68661, Value(1.2)}; invoke(t149452, NM(261), SITE(100934), t149453, uint32_t(3)); }); });
(void)({ const Value t149454 = P15_68660; ({ const Value t149455[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t149454, NM(107), SITE(100935), t149455, uint32_t(5)); }); });
Value l_68662 = Value(array());
(void)({ const Value t149456 = P15_68660; ({ const Value t149457[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t149456, NM(261), SITE(100936), t149457, uint32_t(3)); }); });
Value w_68663 = ({ const Value t149458 = K_68657; ({ const Value t149459[] = {TX(7863), Value((0.6 + (num(({ const Value t149460 = get(get(K_68657, NM(145), SITE(100937)), NM(334), SITE(100938)); truthy(t149460) ? t149460 : Value(3.0); })) * 0.3)))}; invoke(t149458, NM(380), SITE(100939), t149459, uint32_t(2)); }); });
{ double e_68665 = 0.0;
for (; (e_68665 < 10.0); (e_68665 = (e_68665 + 1.0))) {
(void)({ const Value t149462 = l_68662; ({ const Value t149463[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_68663, Value((({ double t149464 = e_68665; (t149464 * G.TAU7_420); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_68663, Value((({ double t149465 = e_68665; (t149465 * G.TAU7_420); }) / 10.0))))))))})})}; invoke(t149462, NM(2), SITE(100940), t149463, uint32_t(1)); }); });
} }
(void)({ const Value t149466 = P15_68660; ({ const Value t149467[] = {l_68662, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t149466, NM(261), SITE(100941), t149467, uint32_t(3)); }); });
(void)({ const Value t149468 = P15_68660; ({ const Value t149469[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t149468, NM(260), SITE(100942), t149469, uint32_t(2)); }); });
for (Walk t149470(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t149470.next();) { const Value t149471 = listOf(t149470.now()); Value a2_68666 = element(t149471, 0.0); Value h4_68667 = element(t149471, 1.0);
(void)({ const Value t149472 = P15_68660; ({ const Value t149473[] = {a2_68666, Value((-0.4)), h4_68667, TX(86), Value(double(i32(num(a2_68666)) & i32(7.0)))}; invoke(t149472, NM(276), SITE(100943), t149473, uint32_t(5)); }); });
}
(void)({ const Value t149474[] = {K_68657, i_68658, Value((num(get(i_68658, NM(133), SITE(100944))) - 1.0)), listed({listed({Value(4.0), TX(1338), ({ Value t149475 = G.PAINT_2241; element(t149475, Jmod(num(get(i_68658, NM(131), SITE(100945))), 7.0)); })})})}; call(G.cars2_2238, undefined, t149474, uint32_t(4)); });
if (truthy(({ const Value t149476[] = {K_68657}; call(G.day6_2232, undefined, t149476, uint32_t(1)); }))) {
{
(void)({ const Value t149477 = K_68657; ({ const Value t149478[] = {TX(554), Value((num(get(i_68658, NM(77), SITE(100946))) - 3.0)), Value((num(get(i_68658, NM(133), SITE(100947))) - 1.0)), made(SHAPE(1694), {Value((-1.0)), TX(7864), Value((num(get(K_68657, NM(148), SITE(100948))) * 7.0))})}; invoke(t149477, NM(973), SITE(100949), t149478, uint32_t(4)); }); });
{ double e_68668 = 0.0;
for (; (e_68668 < 5.0); (e_68668 = (e_68668 + 1.0))) {
(void)({ const Value t149480 = P15_68660; ({ const Value t149481[] = {Value((12.6 + (e_68668 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t149482 = (num(get(K_68657, NM(148), SITE(100950))) * 2.0); (t149482 + e_68668); }))))), Value(0.8), Value(0.9), ({ Value t149483 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t149483, Jmod(e_68668, 3.0)); }), Value(false)}; invoke(t149480, NM(107), SITE(100951), t149481, uint32_t(6)); }); });
} }
(void)({ const Value t149484 = P15_68660; ({ const Value t149485[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P15_68660, NM(254), SITE(100952)), Value(0.8)}; invoke(t149484, NM(261), SITE(100953), t149485, uint32_t(3)); }); });
}
}
return undefined;
}
// lakeanglers 70287
Value w11121(const Call& c) { Globals& G = *now_; (void)c;     Value K_69120 = c[0]; Value q2_69121 = c[1]; Value T5_69122 = c[2]; 
if (!truthy(({ const Value t150536[] = {K_69120, q2_69121}; call(G.byWater_2252, undefined, t150536, uint32_t(2)); }))) {
return undefined;
}
Value P15_69123 = f128(K_69120, T5_69122, undefined); double n3_69124 = (2.0 + double(i32((num(({ const Value t150537 = T5_69122; ({ const Value t150538[] = {Value(1.0)}; invoke(t150537, NM(152), SITE(101657), t150538, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_69125 = 0.0;
for (; (e_69125 < n3_69124); (e_69125 = (e_69125 + 1.0))) {
{
double a2_69126 = (((e_69125 - (n3_69124 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_69125) & i32(1.0)))) {
(void)({ const Value t150540[] = {K_69120, add(get(q2_69121, NM(77), SITE(101658)), Value(a2_69126)), get(q2_69121, NM(133), SITE(101659)), Value(1.0), ({ Value t150541 = get(q2_69121, NM(135), SITE(101660)); add(t150541, Value(e_69125)); })}; call(G.chair_2251, undefined, t150540, uint32_t(5)); });
}
double y12_69127 = (truthy(double(i32(e_69125) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t150542[] = {K_69120, q2_69121, Value(a2_69126), ({ Obj* t150543 = object(5); t150543->put(NM(138), (truthy(double(i32(e_69125) & i32(1.0))) ? TX(2243) : TX(65))); t150543->put(NM(139), Value(1.0)); t150543->put(NM(98), Value(2.0)); t150543->put(NM(99), TX(7445)); copyInto(t150543, (truthy(double(i32(e_69125) & i32(1.0))) ? Value(object()) : made(SHAPE(921), {made(SHAPE(97), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t150543}; }), Value(e_69125)}; call(G.doer_2259, undefined, t150542, uint32_t(5)); });
Value at15_69128 = ({ const Value t150544[] = {K_69120, add(add(get(q2_69121, NM(77), SITE(101661)), Value(a2_69126)), Value(2.6)), T5_69122, P15_69123}; call(G.shore3_2253, undefined, t150544, uint32_t(4)); });
if (!truthy(at15_69128)) {
continue;
}
(void)({ const Value t150545 = P15_69123; ({ const Value t150546[] = {listed({listed({listed({Value((a2_69126 + 0.3)), Value(y12_69127)}), listed({Value((a2_69126 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t150547 = get(K_69120, NM(148), SITE(101662)); add(t150547, Value(e_69125)); }))))))})}), listed({listed({Value((a2_69126 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t150548 = get(K_69120, NM(148), SITE(101663)); add(t150548, Value(e_69125)); }))))))}), at15_69128})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t150545, NM(261), SITE(101664), t150546, uint32_t(3)); }); });
}
} }
(void)({ const Value t150549 = P15_69123; ({ const Value t150550[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t150549, NM(107), SITE(101665), t150550, uint32_t(5)); }); });
return undefined;
}
// nightgrill 73197
Value w11445(const Call& c) { Globals& G = *now_; (void)c;     Value K_70744 = c[0]; Value q2_70745 = c[1]; Value T5_70746 = c[2]; 
Value P15_70747 = ({ const Value t154249[] = {K_70744, q2_70745, T5_70746}; call(G.straight2_2350, undefined, t154249, uint32_t(3)); });
(void)({ const Value t154250[] = {K_70744, P15_70747, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_2346, undefined, t154250, uint32_t(6)); });
(void)({ const Value t154251[] = {K_70744, P15_70747, Value(0.0), ({ const Value t154252 = T5_70746; ({ const Value t154253[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t154252, NM(176), SITE(103811), t154253, uint32_t(1)); }); })}; call(G.parasol_2361, undefined, t154251, uint32_t(4)); });
(void)({ const Value t154254 = P15_70747; ({ const Value t154255[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t154256 = T5_70746; ({ const Value t154257[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t154256, NM(176), SITE(103812), t154257, uint32_t(1)); }); })}; invoke(t154254, NM(107), SITE(103813), t154255, uint32_t(5)); }); });
(void)({ const Value t154258 = P15_70747; ({ const Value t154259[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T5_70746, NM(254), SITE(103814)), Value(1.4)}; invoke(t154258, NM(261), SITE(103815), t154259, uint32_t(3)); }); });
(void)({ const Value t154260 = P15_70747; ({ const Value t154261[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t154262 = K_70744; ({ const Value t154263[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t154262, NM(248), SITE(103816), t154263, uint32_t(2)); }); }), Value(false)}; invoke(t154260, NM(107), SITE(103817), t154261, uint32_t(6)); }); });
(void)({ const Value t154264[] = {K_70744, ({ const Value t154265 = P15_70747; ({ const Value t154266[] = {Value(0.0)}; invoke(t154265, NM(108), SITE(103818), t154266, uint32_t(1)); }); }), ({ const Value t154267 = P15_70747; ({ const Value t154268[] = {Value(1.0)}; invoke(t154267, NM(256), SITE(103819), t154268, uint32_t(1)); }); }), Value((4.0 * num(get(P15_70747, NM(250), SITE(103820))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow2_2080, undefined, t154264, uint32_t(6)); });
{ double e_70748 = 0.0;
for (; (e_70748 < 5.0); (e_70748 = (e_70748 + 1.0))) {
(void)({ const Value t154270 = P15_70747; ({ const Value t154271[] = {Value(((-0.7) + (e_70748 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t154272 = T5_70746; ({ const Value t154273[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t154272, NM(176), SITE(103821), t154273, uint32_t(1)); }); }), Value(false)}; invoke(t154270, NM(107), SITE(103822), t154271, uint32_t(6)); }); });
} }
(void)({ const Value t154274 = K_70744; ({ const Value t154275[] = {Value((num(get(q2_70745, NM(77), SITE(103823))) - 1.3)), get(q2_70745, NM(133), SITE(103824)), ({ Obj* t154276 = object(2); copyInto(t154276, ({ const Value t154277 = K_70744; ({ const Value t154278[] = {get(q2_70745, NM(135), SITE(103825))}; invoke(t154277, NM(368), SITE(103826), t154278, uint32_t(1)); }); })); t154276->put(NM(138), TX(666)); Value{t154276}; })}; invoke(t154274, NM(151), SITE(103827), t154275, uint32_t(3)); }); });
{ double j_70749 = 0.0;
for (; (j_70749 < 3.0); (j_70749 = (j_70749 + 1.0))) {
(void)({ const Value t154280 = K_70744; ({ const Value t154281[] = {({ Value t154282 = add(get(q2_70745, NM(77), SITE(103828)), Value(1.5)); add(t154282, Value((j_70749 * 0.8))); }), ({ Value t154283 = get(q2_70745, NM(133), SITE(103829)); add(t154283, Value((0.2 * j_70749))); }), ({ Obj* t154284 = object(3); copyInto(t154284, ({ const Value t154285 = K_70744; ({ const Value t154286[] = {add(({ Value t154287 = get(q2_70745, NM(135), SITE(103830)); add(t154287, Value(j_70749)); }), Value(2.0))}; invoke(t154285, NM(368), SITE(103831), t154286, uint32_t(1)); }); })); t154284->put(NM(139), Value((-1.0))); t154284->put(NM(57), (truthy(j_70749) ? ({ 0.0; undefined; }) : TX(664))); Value{t154284}; })}; invoke(t154280, NM(151), SITE(103832), t154281, uint32_t(3)); }); });
} }
{
(void)({ const Value t154288 = P15_70747; ({ const Value t154289[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T5_70746, NM(254), SITE(103833)), Value(0.6)}; invoke(t154288, NM(261), SITE(103834), t154289, uint32_t(3)); }); });
{ double e_70750 = 0.0;
for (; (e_70750 < 4.0); (e_70750 = (e_70750 + 1.0))) {
(void)({ const Value t154291 = P15_70747; ({ const Value t154292[] = {Value(((-0.9) + (e_70750 * 0.6))), Value(2.2), Value(0.07), ({ const Value t154293 = K_70744; ({ const Value t154294[] = {({ const Value t154295 = K_70744; ({ const Value t154296[] = {({ const Value t154297 = get(K_70744, NM(186), SITE(103835)); ({ const Value t154298[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t154297, NM(282), SITE(103836), t154298, uint32_t(1)); }); }), G.WARM12_2339, ({ const Value t154299[] = {K_70744, get(q2_70745, NM(135), SITE(103837))}; call(G.lamp4_2334, undefined, t154299, uint32_t(2)); })}; invoke(t154295, NM(249), SITE(103838), t154296, uint32_t(3)); }); })}; invoke(t154293, NM(248), SITE(103839), t154294, uint32_t(1)); }); })}; invoke(t154291, NM(246), SITE(103840), t154292, uint32_t(4)); }); });
} }
}
return undefined;
}
// flatWater 73400
Value w11467(const Call& c) { Globals& G = *now_; (void)c;     Value K_70872 = c[0]; Value i_70873 = c[1]; Value a2_70874 = c[2]; Value b_70875 = c[3]; Value z0_70876 = c[4]; Value z1_70877 = c[5]; Value y_70878 = c[6]; Value t154557 = c[7]; if (t154557.undef()) t154557 = Value(0.92); Value al_70879 = t154557; 
const Value t154558 = K_70872; needObject(t154558); Value c2_70880 = get(t154558, NM(154), SITE(104010)); Value L3_70881 = get(t154558, NM(186), SITE(104011)); Value PX_70882 = get(t154558, NM(311), SITE(104012)); Value PY_70883 = get(t154558, NM(312), SITE(104013)); Value h4_70884 = ({ const Value t154561 = y_70878; !t154561.none() ? t154561 : ({ const Value t154559 = get(K_70872, NM(78), SITE(104014)); ({ const Value t154560[] = {get(i_70873, NM(77), SITE(104015)), get(i_70873, NM(133), SITE(104016))}; invoke(t154559, NM(53), SITE(104017), t154560, uint32_t(2)); }); }); });
(void)({ const Value t154562 = c2_70880; invoke(t154562, NM(174), SITE(104018), nullptr, uint32_t(0)); });
{ double e_70885 = 0.0;
for (; (e_70885 <= 14.0); (e_70885 = (e_70885 + 1.0))) {
(void)({ const Value t154564 = c2_70880; ({ const Value t154565[] = {({ const Value t154566[] = {({ Value t154568 = get(i_70873, NM(77), SITE(104019)); add(t154568, ({ const Value t154567[] = {a2_70874, b_70875, Value((e_70885 / 14.0))}; call(G.mix3_225, undefined, t154567, uint32_t(3)); })); }), ({ const Value t154569[] = {Value((num(add(z0_70876, z1_70877)) / 2.0)), z1_70877, Value(std::sin(((e_70885 / 14.0) * M_PI)))}; call(G.mix3_225, undefined, t154569, uint32_t(3)); })}; call(PX_70882, undefined, t154566, uint32_t(2)); }), ({ const Value t154570[] = {h4_70884, ({ const Value t154571[] = {Value((num(add(z0_70876, z1_70877)) / 2.0)), z1_70877, Value(std::sin(((e_70885 / 14.0) * M_PI)))}; call(G.mix3_225, undefined, t154571, uint32_t(3)); })}; call(PY_70883, undefined, t154570, uint32_t(2)); })}; invoke(t154564, NM(180), SITE(104020), t154565, uint32_t(2)); }); });
} }
{ double e_70886 = 14.0;
for (; (e_70886 >= 0.0); (e_70886 = (e_70886 - 1.0))) {
{
Value z_70887 = ({ const Value t154573[] = {Value((num(add(z0_70876, z1_70877)) / 2.0)), z0_70876, Value(std::sin(((e_70886 / 14.0) * M_PI)))}; call(G.mix3_225, undefined, t154573, uint32_t(3)); });
(void)({ const Value t154574 = c2_70880; ({ const Value t154575[] = {({ const Value t154576[] = {({ Value t154578 = get(i_70873, NM(77), SITE(104021)); add(t154578, ({ const Value t154577[] = {a2_70874, b_70875, Value((e_70886 / 14.0))}; call(G.mix3_225, undefined, t154577, uint32_t(3)); })); }), z_70887}; call(PX_70882, undefined, t154576, uint32_t(2)); }), ({ const Value t154579[] = {h4_70884, z_70887}; call(PY_70883, undefined, t154579, uint32_t(2)); })}; invoke(t154574, NM(180), SITE(104022), t154575, uint32_t(2)); }); });
}
} }
(void)({ const Value t154580 = c2_70880; invoke(t154580, NM(179), SITE(104023), nullptr, uint32_t(0)); });
(void)({ const Value t154585 = ({ const Value t154581 = K_70872; ({ const Value t154582[] = {({ const Value t154583 = K_70872; ({ const Value t154584[] = {get(L3_70881, NM(289), SITE(104024)), get(L3_70881, NM(13), SITE(104025)), Value(0.42)}; invoke(t154583, NM(249), SITE(104026), t154584, uint32_t(3)); }); }), al_70879}; invoke(t154581, NM(248), SITE(104027), t154582, uint32_t(2)); }); }); set(c2_70880, NM(25), t154585, SITE(104028)); t154585; });
(void)({ const Value t154586 = c2_70880; invoke(t154586, NM(176), SITE(104029), nullptr, uint32_t(0)); });
return undefined;
}
// function 74667
Value w11578(const Call& c) { (void)c;   const Value K2_71481 = c.fn->held_()[0]; const Value X_71478 = c.fn->held_()[1]; const Value z_71479 = c.fn->held_()[2]; const Value o_71480 = c.fn->held_()[3];   
return ({ const Value t156514 = K2_71481; ({ const Value t156515[] = {X_71478, z_71479, o_71480}; invoke(t156514, NM(151), SITE(105353), t156515, uint32_t(3)); }); });
}
// fish 75052
Value w11630(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71640 = c[0]; 
const Value t157000 = S37_71640; needObject(t157000); Value P15_71641 = get(t157000, NM(663), SITE(105627)); Value mat5_71642 = get(t157000, NM(255), SITE(105628)); Value K_71643 = get(t157000, NM(1016), SITE(105629));
(void)({ const Value t157001[] = {S37_71640, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_6603, undefined, t157001, uint32_t(5)); });
(void)({ const Value t157002[] = {S37_71640, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_2396, undefined, t157002, uint32_t(4)); });
(void)({ const Value t157003 = S37_71640; ({ const Value t157004[] = {Value(function(w11631, "", 0, {P15_71641, mat5_71642, S37_71640}, 2))}; invoke(t157003, NM(1064), SITE(105630), t157004, uint32_t(1)); }); });
(void)({ const Value t157005[] = {S37_71640, Value(0.3)}; call(G.seller_2405, undefined, t157005, uint32_t(2)); });
(void)({ const Value t157006[] = {S37_71640, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_2406, undefined, t157006, uint32_t(2)); });
(void)({ const Value t157007 = S37_71640; ({ const Value t157008[] = {Value(0.0), Value(1.95)}; invoke(t157007, NM(1572), SITE(105631), t157008, uint32_t(2)); }); });
(void)get(K_71643, NM(145), SITE(105632));
return undefined;
}
// function 75056
Value w11631(const Call& c) { (void)c;   const Value P15_71641 = c.fn->held_()[0]; const Value mat5_71642 = c.fn->held_()[1]; const Value S37_71640 = c.fn->held_()[2];   
(void)({ const Value t157009 = P15_71641; ({ const Value t157010[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t157011[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_71642, undefined, t157011, uint32_t(1)); }), Value(false)}; invoke(t157009, NM(107), SITE(105633), t157010, uint32_t(6)); }); });
{ double e_71644 = 0.0;
for (; (e_71644 < 8.0); (e_71644 = (e_71644 + 1.0))) {
{
double x_71645 = ((-1.45) + (e_71644 * 0.41)); Value q2_71646 = ({ Value t157014 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t157014, Jmod(num(({ double t157013 = e_71644; add(Value(t157013), get(S37_71640, NM(135), SITE(105634))); })), 3.0)); });
(void)({ const Value t157015 = P15_71641; ({ const Value t157016[] = {listed({listed({Value((x_71645 - 0.19)), Value(0.82)}), listed({Value((x_71645 - 0.05)), Value(0.92)}), listed({Value((x_71645 + 0.12)), Value(0.84)}), listed({Value((x_71645 + 0.2)), Value(0.92)}), listed({Value((x_71645 + 0.2)), Value(0.76)}), listed({Value((x_71645 + 0.12)), Value(0.8)}), listed({Value((x_71645 - 0.05)), Value(0.75)})}), ({ const Value t157017[] = {q2_71646}; call(mat5_71642, undefined, t157017, uint32_t(1)); })}; invoke(t157015, NM(260), SITE(105635), t157016, uint32_t(2)); }); });
}
} }
(void)f2781(S37_71640, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// function 75188
Value w11649(const Call& c) { Globals& G = *now_; (void)c;   const Value l_71691 = c.fn->held_()[0];  Value K_71692 = c[0]; Value q2_71693 = c[1]; Value T5_71694 = c[2]; 
double n3_71695 = (1.0 + double(i32(({ Value t157188 = ({ const Value t157186 = T5_71694; ({ const Value t157187[] = {Value(1.0)}; invoke(t157186, NM(152), SITE(105728), t157187, uint32_t(1)); }); }); (num(t157188) * (less(lengthOf(l_71691, SITE(105729)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_71696 = double(i32(({ Value t157191 = ({ const Value t157189 = T5_71694; ({ const Value t157190[] = {Value(2.0)}; invoke(t157189, NM(152), SITE(105730), t157190, uint32_t(1)); }); }); (num(t157191) * num(lengthOf(l_71691, SITE(105731)))); })) | i32(0.0));
{ double e_71697 = 0.0;
for (; (e_71697 < n3_71695); (e_71697 = (e_71697 + 1.0))) {
(void)({ const Value t157193 = G.draw2_2408; const Value t157194 = element(t157193, element(l_71691, ({ double t157195 = (k_71696 + e_71697); Jmod(t157195, num(lengthOf(l_71691, SITE(105732)))); }))); ({ const Value t157196[] = {({ Value t157199 = ({ Value t157197 = get(q2_71693, NM(77), SITE(105733)); add(t157197, Value(((e_71697 - ((n3_71695 - 1.0) / 2.0)) * 5.6))); }); Value t157200 = get(q2_71693, NM(133), SITE(105734)); double t157201 = double(i32(({ double t157198 = (num(get(q2_71693, NM(135), SITE(105735))) * 5.0); (t157198 + (e_71697 * 3.0)); })) & i32(65535.0)); f2767(K_71692, t157199, t157200, t157201, made(SHAPE(1814), {Value((-1.0))})); })}; call(t157194, t157193, t157196, uint32_t(1)); }); });
} }
return undefined;
}
// S_wood 75249
Value w11650(const Call& c) { (void)c;     Value mat5_71698 = c[0]; 
return ({ const Value t157202[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_71698, undefined, t157202, uint32_t(1)); });
}
// fern 75584
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71948 = c[0]; 
Value m3_71949 = Value(array());
{ double i_71950 = 0.0;
for (; (i_71950 < 9.0); (i_71950 = (i_71950 + 1.0))) {
{
Value a2_71951 = ({ Value t157669 = ({ const Value t157667[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_71950 / 8.0))}; call(G.mix3_225, undefined, t157667, uint32_t(3)); }); add(t157669, Value((0.1 * (num(({ const Value t157668[] = {s2_71948, Value(i_71950)}; call(G.hash_228, undefined, t157668, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t157670 = m3_71949; ({ const Value t157671[] = {({ const Value t157672[] = {Value(0.0), Value(0.04), a2_71951, Value((0.72 + (0.3 * num(({ const Value t157673[] = {s2_71948, Value(i_71950), Value(2.0)}; call(G.hash_228, undefined, t157673, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_71951)))) + 0.04)), Value(0.1)}; call(G.frond_2442, undefined, t157672, uint32_t(6)); })}; invoke(t157670, NM(2), SITE(105978), t157671, uint32_t(1)); }); });
}
} }
return ({ const Value t157674[] = {m3_71949}; call(G.many3_2437, undefined, t157674, uint32_t(1)); });
}
// bank4 76324
Value w11731(const Call& c) { (void)c;     Value q2_72053 = c[0]; Value land2_72054 = c[1]; 
return (less(get(q2_72053, NM(133), SITE(106088)), Value(60.0), 0) ? get(q2_72053, NM(133), SITE(106084)) : (less(({ const Value t157890 = land2_72054; ({ const Value t157891[] = {get(q2_72053, NM(77), SITE(106086)), Value(95.0)}; invoke(t157890, NM(53), SITE(106087), t157891, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_72053, NM(133), SITE(106085))));
}
// tarp2 77079
Value w11784(const Call& c) { (void)c;     Value K_72604 = c[0]; Value P15_72605 = c[1]; Value a2_72606 = c[2]; Value w_72607 = c[3]; Value h4_72608 = c[4]; Value col_72609 = c[5]; Value t159602 = c[6]; if (t159602.undef()) t159602 = Value(0.25); Value sag_72610 = t159602; 
(void)({ const Value t159603 = P15_72605; ({ const Value t159604[] = {listed({listed({a2_72606, h4_72608}), listed({add(a2_72606, Value((num(w_72607) / 2.0))), Value((num(h4_72608) - num(sag_72610))), add(a2_72606, w_72607), add(h4_72608, Value(0.15))}), listed({add(a2_72606, Value((num(w_72607) * 0.96))), add(h4_72608, Value(0.32))}), listed({add(a2_72606, Value((num(w_72607) / 2.0))), add(h4_72608, Value(0.06)), add(a2_72606, Value((num(w_72607) * 0.04))), add(h4_72608, Value(0.18))})}), col_72609}; invoke(t159603, NM(501), SITE(107192), t159604, uint32_t(2)); }); });
return undefined;
}
// fishdry 77540
Value w11823(const Call& c) { Globals& G = *now_; (void)c;     Value K_72969 = c[0]; Value q2_72970 = c[1]; Value T5_72971 = c[2]; 
Value P15_72972 = ({ const Value t160606[] = {K_72969, get(T5_72971, NM(7), SITE(107929)), get(T5_72971, NM(8), SITE(107930)), get(T5_72971, NM(250), SITE(107931)), get(T5_72971, NM(254), SITE(107932))}; call(G.pen5_2427, undefined, t160606, uint32_t(5)); }); Value f3_72973 = get(T5_72971, NM(176), SITE(107933));
(void)({ const double t160607 = 0.9; set(get(K_72969, NM(154), SITE(107934)), NM(177), Value(t160607), SITE(107935)); t160607; });
{ double j_72974 = 0.0;
for (; (j_72974 < 3.0); (j_72974 = (j_72974 + 1.0))) {
{
double a2_72975 = ((-4.0) + (j_72974 * 2.8)); Value l_72976 = Value(array());
(void)({ const Value t160609 = P15_72972; ({ const Value t160610[] = {listed({listed({Value(a2_72975), Value(0.7)}), listed({Value((a2_72975 + 0.3)), Value(1.05)}), listed({Value((a2_72975 + 2.5)), Value(1.05)}), listed({Value((a2_72975 + 2.3)), Value(0.7)})}), ({ const Value t160611[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_72973, undefined, t160611, uint32_t(1)); })}; invoke(t160609, NM(260), SITE(107936), t160610, uint32_t(2)); }); });
(void)({ const Value t160612 = P15_72972; ({ const Value t160613[] = {listed({listed({listed({Value((a2_72975 + 0.1)), Value(0.0)}), listed({Value((a2_72975 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_72975 + 2.2)), Value(0.0)}), listed({Value((a2_72975 + 2.2)), Value(0.7)})})})}; invoke(t160612, NM(261), SITE(107937), t160613, uint32_t(1)); }); });
{ double e_72977 = 0.0;
for (; (e_72977 < 8.0); (e_72977 = (e_72977 + 1.0))) {
(void)({ const Value t160615 = l_72976; ({ const Value t160616[] = {listed({listed({Value(((a2_72975 + 0.3) + (e_72977 * 0.26))), Value(0.78)}), listed({Value(((a2_72975 + 0.42) + (e_72977 * 0.26))), Value(0.96)})})}; invoke(t160615, NM(2), SITE(107938), t160616, uint32_t(1)); }); });
} }
(void)({ const Value t160617 = P15_72972; ({ const Value t160618[] = {l_72976, ({ const Value t160619[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_72973, undefined, t160619, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T5_72971, NM(250), SITE(107939))))))}; invoke(t160617, NM(261), SITE(107940), t160618, uint32_t(3)); }); });
}
} }
(void)({ const Value t160620[] = {K_72969, add(get(q2_72970, NM(77), SITE(107941)), Value(5.0)), get(q2_72970, NM(133), SITE(107942)), get(q2_72970, NM(135), SITE(107943)), made(SHAPE(4), {TX(666), Value((-1.0))})}; call(G.farmer_2475, undefined, t160620, uint32_t(5)); });
return undefined;
}
// room 77878
Value w11836(const Call& c) { (void)c;      
return made(SHAPE(1828), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(684)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// oilpalm 78030
Value w11852(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73123 = c[0]; 
Value bark2_73124 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_73125 = listed({bark2_73124});
{ double i_73127 = 0.0;
for (; (i_73127 < 13.0); (i_73127 = (i_73127 + 1.0))) {
{
double u_73128 = (i_73127 / 12.0); Value a2_73129 = ({ Value t161030 = ({ const Value t161028[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_73128)}; call(G.mix3_225, undefined, t161028, uint32_t(3)); }); add(t161030, Value((0.1 * (num(({ const Value t161029[] = {s2_73123, Value(i_73127)}; call(G.hash_228, undefined, t161029, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t161031 = m3_73125; ({ const Value t161032[] = {({ const Value t161033[] = {Value(0.0), Value(0.48), a2_73129, Value((0.5 + (0.08 * num(({ const Value t161034[] = {s2_73123, Value(i_73127), Value(2.0)}; call(G.hash_228, undefined, t161034, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_73129)))))), Value(0.055), Value(4.0)}; call(G.frond_2442, undefined, t161033, uint32_t(7)); })}; invoke(t161031, NM(2), SITE(108221), t161032, uint32_t(1)); }); });
}
} }
Value g_73126 = ({ const Value t161035[] = {m3_73125}; call(G.many3_2437, undefined, t161035, uint32_t(1)); });
(void)({ const Value t161036 = bark2_73124; set(g_73126, NM(224), t161036, SITE(108222)); t161036; });
(void)({ const double t161037 = 14.0; set(g_73126, NM(1446), Value(t161037), SITE(108223)); t161037; });
(void)({ const Value t161038 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_73126, NM(352), t161038, SITE(108224)); t161038; });
return g_73126;
}
// function 79190
Value w11916(const Call& c) { (void)c;     Value __73601 = c[0]; Value e_73602 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_73602) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_73602) * 2.2))), Value(10.8)})});
}
// beachhuts 80315
Value w11989(const Call& c) { Globals& G = *now_; (void)c;     Value K_74148 = c[0]; Value i_74149 = c[1]; Value T5_74150 = c[2]; 
double n3_74151 = 9.0; Value P15_74152 = ({ const Value t163841[] = {K_74148, get(T5_74150, NM(108), SITE(109854)), add(get(T5_74150, NM(8), SITE(109855)), Value(1.0)), get(T5_74150, NM(250), SITE(109856)), get(T5_74150, NM(48), SITE(109857))}; call(G.pen5_2427, undefined, t163841, uint32_t(5)); }); Value col_74153 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t163842 = 0.9; set(get(K_74148, NM(154), SITE(109858)), NM(177), Value(t163842), SITE(109859)); t163842; });
{ double e_74154 = 0.0;
for (; (e_74154 < n3_74151); (e_74154 = (e_74154 + 1.0))) {
{
double a2_74155 = ((e_74154 - (n3_74151 / 2.0)) * 3.5); Value q2_74156 = ({ const Value t163844 = T5_74150; ({ const Value t163845[] = {element(col_74153, Jmod(num(({ double t163846 = (e_74154 * 5.0); add(Value(t163846), get(i_74149, NM(131), SITE(109860))); })), 6.0))}; invoke(t163844, NM(255), SITE(109861), t163845, uint32_t(1)); }); });
(void)({ const Value t163847 = P15_74152; ({ const Value t163848[] = {listed({listed({listed({Value((a2_74155 + 0.2)), Value(0.0)}), listed({Value((a2_74155 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_74155 + 2.2)), Value(0.0)}), listed({Value((a2_74155 + 2.2)), Value(0.7)})})}), ({ const Value t163849 = T5_74150; ({ const Value t163850[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t163849, NM(255), SITE(109862), t163850, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T5_74150, NM(250), SITE(109863))))))}; invoke(t163847, NM(261), SITE(109864), t163848, uint32_t(3)); }); });
(void)({ const Value t163851 = P15_74152; ({ const Value t163852[] = {Value(a2_74155), Value(0.6), Value(2.4), Value(2.0), q2_74156}; invoke(t163851, NM(107), SITE(109865), t163852, uint32_t(5)); }); });
(void)({ const Value t163853 = P15_74152; ({ const Value t163854[] = {listed({listed({Value((a2_74155 - 0.2)), Value(2.5)}), listed({Value((a2_74155 + 1.2)), Value(3.6)}), listed({Value((a2_74155 + 2.6)), Value(2.5)})}), q2_74156}; invoke(t163853, NM(260), SITE(109866), t163854, uint32_t(2)); }); });
(void)({ const Value t163855 = P15_74152; ({ const Value t163856[] = {Value((a2_74155 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t163857 = T5_74150; ({ const Value t163858[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t163857, NM(255), SITE(109867), t163858, uint32_t(1)); }); })}; invoke(t163855, NM(107), SITE(109868), t163856, uint32_t(5)); }); });
(void)({ const Value t163859 = P15_74152; ({ const Value t163860[] = {listed({listed({listed({Value((a2_74155 + 0.7)), Value(0.6)}), listed({Value((a2_74155 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_74155 + 1.7)), Value(0.6)}), listed({Value((a2_74155 + 1.4)), Value(0.0)})})}), ({ const Value t163861 = T5_74150; ({ const Value t163862[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t163861, NM(255), SITE(109869), t163862, uint32_t(1)); }); }), Value(1.0)}; invoke(t163859, NM(261), SITE(109870), t163860, uint32_t(3)); }); });
}
} }
return undefined;
}
// hotsprings 80463
Value w12004(const Call& c) { Globals& G = *now_; (void)c;     Value K_74255 = c[0]; Value i_74256 = c[1]; Value T5_74257 = c[2]; 
Value P15_74258 = ({ const Value t164164[] = {K_74255, T5_74257, Value(1.0), Value(2.0)}; call(G.P02_2540, undefined, t164164, uint32_t(4)); }); const Value t164165 = K_74255; needObject(t164165); Value c2_74259 = get(t164165, NM(154), SITE(110044)); Value L3_74260 = get(t164165, NM(186), SITE(110045)); Value time_74261 = get(t164165, NM(148), SITE(110046)); const Value t164166 = T5_74257; needObject(t164166); Value r_74262 = get(t164166, NM(152), SITE(110047));
(void)({ const Value t164167 = P15_74258; ({ const Value t164168[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t164169 = T5_74257; ({ const Value t164170[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t164169, NM(255), SITE(110048), t164170, uint32_t(1)); }); })}; invoke(t164167, NM(260), SITE(110049), t164168, uint32_t(2)); }); });
{ double e_74263 = 0.0;
for (; (e_74263 < 5.0); (e_74263 = (e_74263 + 1.0))) {
(void)({ const Value t164172 = P15_74258; ({ const Value t164173[] = {listed({listed({Value(((-26.0) + (e_74263 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_74263 * 12.0))), Value(1.0), Value(((-18.0) + (e_74263 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_74263 * 12.0))), Value(0.3), Value(((-26.0) + (e_74263 * 12.0))), Value(0.5)})}), ({ const Value t164174 = K_74255; ({ const Value t164175[] = {({ const Value t164176 = K_74255; ({ const Value t164177[] = {get(L3_74260, NM(289), SITE(110050)), ({ const Value t164178 = L3_74260; ({ const Value t164179[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t164178, NM(282), SITE(110051), t164179, uint32_t(1)); }); }), Value(0.6)}; invoke(t164176, NM(249), SITE(110052), t164177, uint32_t(3)); }); })}; invoke(t164174, NM(248), SITE(110053), t164175, uint32_t(1)); }); })}; invoke(t164172, NM(501), SITE(110054), t164173, uint32_t(2)); }); });
} }
{ double j_74264 = 0.0;
for (; (j_74264 < 3.0); (j_74264 = (j_74264 + 1.0))) {
{
double x_74265 = ({ double t164182 = ((-20.0) + (j_74264 * 19.0)); (t164182 + (5.0 * num(({ const Value t164181[] = {Value(j_74264)}; call(r_74262, undefined, t164181, uint32_t(1)); })))); }); double p_74266 = (0.55 + (0.45 * std::sin(({ double t164183 = (num(time_74261) * (0.5 + (0.1 * j_74264))); (t164183 + (j_74264 * 2.0)); })))); double h4_74267 = ((2.4 + (3.4 * num(({ const Value t164184[] = {Value((j_74264 + 5.0))}; call(r_74262, undefined, t164184, uint32_t(1)); })))) * (0.5 + p_74266));
{ double e_74268 = 0.0;
for (; (e_74268 < 7.0); (e_74268 = (e_74268 + 1.0))) {
(void)({ const Value t164186 = P15_74258; ({ const Value t164187[] = {listed({listed({listed({Value(x_74265), Value(1.0)}), listed({Value((x_74265 + ((e_74268 - 3.0) * 0.22))), Value((h4_74267 * (1.0 - (std::fabs((e_74268 - 3.0)) * 0.13))))}), listed({Value((x_74265 + ((e_74268 - 3.0) * 0.42))), Value((h4_74267 * 0.5))})})}), ({ const Value t164188 = K_74255; ({ const Value t164189[] = {G.WHITE15_2535, Value(((0.5 * num(get(L3_74260, NM(278), SITE(110055)))) + 0.16))}; invoke(t164188, NM(248), SITE(110056), t164189, uint32_t(2)); }); }), Value(1.1)}; invoke(t164186, NM(261), SITE(110057), t164187, uint32_t(3)); }); });
} }
{ double e_74269 = 0.0;
for (; (e_74269 < 8.0); (e_74269 = (e_74269 + 1.0))) {
{
Value u_74270 = ({ double t164191 = e_74269; f60(time_74261, 0.11, t164191, Value(8.0), Value((j_74264 * 0.2))); });
(void)({ Value t164201 = ({ const Value t164192 = P15_74258; ({ const Value t164193[] = {Value((x_74265 + ((11.0 * num(u_74270)) * num(u_74270))))}; invoke(t164192, NM(108), SITE(110058), t164193, uint32_t(1)); }); }); Value t164202 = ({ const Value t164194 = P15_74258; ({ const Value t164195[] = {Value(((h4_74267 * 0.7) + (13.0 * num(u_74270))))}; invoke(t164194, NM(256), SITE(110059), t164195, uint32_t(1)); }); }); double t164203 = ({ double t164196 = (1.0 + (4.6 * num(u_74270))); (t164196 * num(get(T5_74257, NM(250), SITE(110060)))); }); Value t164204 = ({ const Value t164197 = K_74255; ({ const Value t164198[] = {get(L3_74260, NM(289), SITE(110061)), G.WHITE15_2535, Value((0.3 + (0.4 * num(get(L3_74260, NM(278), SITE(110062))))))}; invoke(t164197, NM(249), SITE(110063), t164198, uint32_t(3)); }); }); double t164205 = ({ double t164200 = (0.6 * (1.0 - num(u_74270))); (t164200 * num(({ const Value t164199[] = {u_74270, Value(0.0), Value(0.08)}; call(G.ease_227, undefined, t164199, uint32_t(3)); }))); }); f68(c2_74259, t164201, t164202, t164203, t164204, Value(t164205), Value(e_74269)); });
}
} }
}
} }
if ((less(({ const Value t164206[] = {K_74255, get(i_74256, NM(131), SITE(110064))}; call(G.day10_2333, undefined, t164206, uint32_t(2)); }), Value(0.4), 1) && less(get(T5_74257, NM(250), SITE(110065)), Value(2.0), 1))) {
{
(void)({ const Value t164207 = K_74255; ({ const Value t164208[] = {Value((num(get(i_74256, NM(77), SITE(110066))) - 29.0)), Value((num(get(i_74256, NM(133), SITE(110067))) - 1.5)), ({ Obj* t164209 = object(3); copyInto(t164209, ({ const Value t164210 = K_74255; ({ const Value t164211[] = {get(i_74256, NM(131), SITE(110068))}; invoke(t164210, NM(368), SITE(110069), t164211, uint32_t(1)); }); })); t164209->put(NM(57), TX(665)); t164209->put(NM(139), Value(1.0)); Value{t164209}; })}; invoke(t164207, NM(151), SITE(110070), t164208, uint32_t(3)); }); });
(void)({ const Value t164212 = K_74255; ({ const Value t164213[] = {Value((num(get(i_74256, NM(77), SITE(110071))) - 30.6)), Value((num(get(i_74256, NM(133), SITE(110072))) - 1.5)), ({ Obj* t164214 = object(2); copyInto(t164214, ({ const Value t164215 = K_74255; ({ const Value t164216[] = {add(get(i_74256, NM(131), SITE(110073)), Value(3.0))}; invoke(t164215, NM(368), SITE(110074), t164216, uint32_t(1)); }); })); t164214->put(NM(139), Value(1.0)); Value{t164214}; })}; invoke(t164212, NM(151), SITE(110075), t164213, uint32_t(3)); }); });
}
}
return undefined;
}
// function 80854
Value w12041(const Call& c) { (void)c;   Box* f3_74555 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __74556 = c[0]; Value e_74557 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_74557) * 1.186))), Value((num(f3_74555->v) * 5.0))}), listed({Value(((-17.2) + (num(e_74557) * 1.186))), Value(((num(f3_74555->v) * 5.0) + 1.0))})});
}
// pounding 81119
Value w12072(const Call& c) { Globals& G = *now_; (void)c;     Value K_74734 = c[0]; Value q2_74735 = c[1]; Value T5_74736 = c[2]; 
Value P15_74737 = ({ const Value t165700[] = {K_74734, get(T5_74736, NM(7), SITE(110973)), get(T5_74736, NM(8), SITE(110974)), get(T5_74736, NM(250), SITE(110975)), get(T5_74736, NM(254), SITE(110976))}; call(G.pen5_2427, undefined, t165700, uint32_t(5)); }); Value f3_74738 = get(T5_74736, NM(176), SITE(110977)); double w_74739 = (num(get(K_74734, NM(148), SITE(110978))) * 4.4);
(void)({ const Value t165701 = P15_74737; ({ const Value t165702[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t165703[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_74738, undefined, t165703, uint32_t(1)); })}; invoke(t165701, NM(260), SITE(110979), t165702, uint32_t(2)); }); });
for (Walk t165704(listed({Value((-1.0)), Value(1.0)})); t165704.next();) { Value d_74740 = t165704.now();
{
double u_74741 = ((std::sin((w_74739 + (less(d_74740, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t165705 = K_74734; ({ const Value t165706[] = {({ Value t165707 = get(q2_74735, NM(77), SITE(110980)); add(t165707, Value((num(d_74740) * 0.8))); }), get(q2_74735, NM(133), SITE(110981)), ({ Obj* t165708 = object(3); copyInto(t165708, ({ const Value t165709 = K_74734; ({ const Value t165710[] = {add(get(q2_74735, NM(135), SITE(110982)), d_74740)}; invoke(t165709, NM(368), SITE(110983), t165710, uint32_t(1)); }); })); t165708->put(NM(138), TX(666)); t165708->put(NM(139), Value((-num(d_74740)))); Value{t165708}; })}; invoke(t165705, NM(151), SITE(110984), t165706, uint32_t(3)); }); });
(void)({ const Value t165711 = P15_74737; ({ const Value t165712[] = {listed({listed({listed({Value((num(d_74740) * 0.1)), Value((0.5 + (0.5 * u_74741)))}), listed({Value((num(d_74740) * 0.26)), Value((1.9 + (0.5 * u_74741)))})})}), ({ const Value t165713[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_74738, undefined, t165713, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T5_74736, NM(250), SITE(110985))))))}; invoke(t165711, NM(261), SITE(110986), t165712, uint32_t(3)); }); });
Value c0_74742 = ({ const Value t165714[] = {({ Value t165715 = G.STRONG_2341; element(t165715, Jmod(double(i32(num(add(add(get(q2_74735, NM(135), SITE(110987)), d_74740), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_74738, undefined, t165714, uint32_t(1)); });
(void)({ const Value t165716 = P15_74737; ({ const Value t165717[] = {listed({listed({Value(((num(d_74740) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_74740) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_74740) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_74740) * 0.8) + 0.2)), Value(1.0)})}), c0_74742}; invoke(t165716, NM(260), SITE(110988), t165717, uint32_t(2)); }); });
}
}
(void)({ const Value t165718 = P15_74737; ({ const Value t165719[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t165720[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_74738, undefined, t165720, uint32_t(1)); })}; invoke(t165718, NM(260), SITE(110989), t165719, uint32_t(2)); }); });
{ double e_74743 = 0.0;
for (; (e_74743 < 3.0); (e_74743 = (e_74743 + 1.0))) {
(void)({ const Value t165722 = K_74734; ({ const Value t165723[] = {TX(1084), ({ Value t165724 = add(get(q2_74735, NM(77), SITE(110990)), Value(2.0)); add(t165724, Value((e_74743 * 0.7))); }), Value((num(get(q2_74735, NM(133), SITE(110991))) - 0.2)), made(SHAPE(1845), {Value((truthy(double(i32(e_74743) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t165725 = get(K_74734, NM(148), SITE(110992)); add(t165725, Value(e_74743)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t165726 = listed({TX(8198), TX(8199), TX(8048)}); element(t165726, e_74743); })})}; invoke(t165722, NM(973), SITE(110993), t165723, uint32_t(4)); }); });
} }
return undefined;
}
// function 81135
Value w12074(const Call& c) { Globals& G = *now_; (void)c;   const double n3_74750 = num(c.fn->held_()[0]); const Value K_74744 = c.fn->held_()[1]; const Value q2_74745 = c.fn->held_()[2]; const double dir_74747 = num(c.fn->held_()[3]); const Value u_74748 = c.fn->held_()[4]; const Value T5_74746 = c.fn->held_()[5];   
{ double j_74756 = 0.0;
for (; (j_74756 < n3_74750); (j_74756 = (j_74756 + 1.0))) {
(void)({ const Value t165735 = K_74744; ({ const Value t165736[] = {TX(1211), ({ Value t165737 = get(q2_74745, NM(77), SITE(110996)); add(t165737, Value((dir_74747 * (num(u_74748) - (j_74756 * 3.0))))); }), ({ Value t165738 = get(q2_74745, NM(133), SITE(110997)); add(t165738, Value((Jmod(j_74756, 2.0) * 1.1))); }), made(SHAPE(1846), {Value(dir_74747), Value(({ double t165739 = (num(u_74748) * 1.6); (t165739 + j_74756); })), ({ Value t165740 = get(K_74744, NM(148), SITE(110998)); add(t165740, Value(j_74756)); }), ({ Value t165742 = listed({TX(8176), TX(7862), TX(8200)}); element(t165742, Jmod(double(i32(num(({ double t165741 = j_74756; add(Value(t165741), get(q2_74745, NM(135), SITE(110999))); }))) & i32(255.0)), 3.0)); }), TX(8177)})}; invoke(t165735, NM(973), SITE(111000), t165736, uint32_t(4)); }); });
} }
double X_74751 = (({ Value t165743 = get(q2_74745, NM(77), SITE(111001)); (num(t165743) - (dir_74747 * ((n3_74750 * 3.0) - num(u_74748)))); }) - (dir_74747 * 0.4));
(void)({ const Value t165744 = K_74744; ({ const Value t165745[] = {Value(X_74751), Value((num(get(q2_74745, NM(133), SITE(111002))) - 0.3)), ({ Obj* t165746 = object(4); copyInto(t165746, ({ const Value t165747 = K_74744; ({ const Value t165748[] = {get(q2_74745, NM(135), SITE(111003))}; invoke(t165747, NM(368), SITE(111004), t165748, uint32_t(1)); }); })); t165746->put(NM(139), Value(dir_74747)); t165746->put(NM(136), Value((num(u_74748) * 4.2))); t165746->put(NM(57), TX(990)); Value{t165746}; })}; invoke(t165744, NM(151), SITE(111005), t165745, uint32_t(3)); }); });
const Value t165750 = listOf(({ const Value t165749[] = {K_74744, Value(X_74751), Value((num(get(q2_74745, NM(133), SITE(111006))) - 0.3))}; call(G.foot4_2473, undefined, t165749, uint32_t(3)); })); Value x_74752 = element(t165750, 0.0); Value y_74753 = element(t165750, 1.0); Value m3_74754 = element(t165750, 2.0); Value P15_74755 = ({ const Value t165751[] = {K_74744, x_74752, y_74753, m3_74754, get(T5_74746, NM(254), SITE(111007)), Value(dir_74747)}; call(G.pen5_2427, undefined, t165751, uint32_t(6)); });
(void)({ const Value t165752 = P15_74755; ({ const Value t165753[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t165754 = T5_74746; ({ const Value t165755[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t165754, NM(176), SITE(111008), t165755, uint32_t(1)); }); })}; invoke(t165752, NM(260), SITE(111009), t165753, uint32_t(2)); }); });
return undefined;
}
// harvest 81304
Value w12111(const Call& c) { Globals& G = *now_; (void)c;     Value e_74953 = c[0]; 
return ({ const Value t166087 = ({ const Value t166085[] = {e_74953}; call(G.dryDay2_2579, undefined, t166085, uint32_t(1)); }); !truthy(t166087) ? t166087 : Value((({ Value t166086 = get(e_74953, NM(348), SITE(111174)); equal(t166086, ({ 0.0; undefined; })); }) || (less(get(e_74953, NM(348), SITE(111175)), Value(22.0), 1) && less(get(e_74953, NM(348), SITE(111176)), Value(105.0), 0)))); });
}
// r 85096
Value f12371(double e_76009, Value i_75996, Box* j_76002) { Globals& G = *now_; 
return ({ const Value t168894[] = {get(i_75996, NM(131), SITE(112781)), j_76002->v, Value(e_76009)}; call(G.hash_228, undefined, t168894, uint32_t(3)); });
}
// share5 86435
Value w12499(const Call& c) { (void)c;     Value K_76842 = c[0]; Value X_76843 = c[1]; Value k_76844 = c[2]; 
return ({ const Value t171168 = get(K_76842, NM(144), SITE(114224)); ({ const Value t171169[] = {X_76843, Value(function(w12500, "", 1, {k_76844}, 2))}; invoke(t171168, NM(317), SITE(114225), t171169, uint32_t(2)); }); });
}
// coffeewindow 88263
Value w12633(const Call& c) { Globals& G = *now_; (void)c;     Value K_77799 = c[0]; Value q2_77800 = c[1]; Value T5_77801 = c[2]; 
Value P15_77802 = ({ const Value t174227[] = {K_77799, T5_77801}; call(G.S0_2777, undefined, t174227, uint32_t(2)); }); Value f3_77803 = get(T5_77801, NM(176), SITE(115865));
(void)({ const Value t174228 = P15_77802; ({ const Value t174229[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t174230[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_77803, undefined, t174230, uint32_t(1)); })}; invoke(t174228, NM(107), SITE(115866), t174229, uint32_t(5)); }); });
(void)({ const Value t174231 = P15_77802; ({ const Value t174232[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t174233 = K_77799; ({ const Value t174234[] = {({ const Value t174235 = K_77799; ({ const Value t174236[] = {({ const Value t174237 = get(K_77799, NM(186), SITE(115867)); ({ const Value t174238[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t174237, NM(282), SITE(115868), t174238, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K_77799, NM(186), SITE(115869)), NM(218), SITE(115870)))))}; invoke(t174235, NM(249), SITE(115871), t174236, uint32_t(3)); }); })}; invoke(t174233, NM(248), SITE(115872), t174234, uint32_t(1)); }); })}; invoke(t174231, NM(107), SITE(115873), t174232, uint32_t(5)); }); });
(void)({ const Value t174239 = P15_77802; ({ const Value t174240[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t174241[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_77803, undefined, t174241, uint32_t(1)); })}; invoke(t174239, NM(107), SITE(115874), t174240, uint32_t(5)); }); });
(void)({ const Value t174242 = P15_77802; ({ const Value t174243[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t174244[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_77803, undefined, t174244, uint32_t(1)); })}; invoke(t174242, NM(260), SITE(115875), t174243, uint32_t(2)); }); });
(void)({ const Value t174245 = P15_77802; ({ const Value t174246[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t174247[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_77803, undefined, t174247, uint32_t(1)); }), Value(1.2)}; invoke(t174245, NM(261), SITE(115876), t174246, uint32_t(3)); }); });
(void)({ const Value t174248 = P15_77802; ({ const Value t174249[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t174250[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_77803, undefined, t174250, uint32_t(1)); })}; invoke(t174248, NM(107), SITE(115877), t174249, uint32_t(5)); }); });
(void)({ const Value t174251 = P15_77802; ({ const Value t174252[] = {TX(8482), Value(0.0), Value(3.12), Value(0.42), ({ const Value t174253[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_77803, undefined, t174253, uint32_t(1)); })}; invoke(t174251, NM(37), SITE(115878), t174252, uint32_t(5)); }); });
(void)({ const Value t174254[] = {K_77799, P15_77802, Value(0.4), Value(1.1), ({ const Value t174255[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_77803, undefined, t174255, uint32_t(1)); }), ({ const Value t174256[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_77803, undefined, t174256, uint32_t(1)); })}; call(G.body_2745, undefined, t174254, uint32_t(6)); });
{ double e_77804 = 0.0;
for (; (e_77804 < 3.0); (e_77804 = (e_77804 + 1.0))) {
(void)({ const Value t174258 = P15_77802; ({ const Value t174259[] = {Value(((-1.4) + (e_77804 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t174260[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_77803, undefined, t174260, uint32_t(1)); }), Value(false)}; invoke(t174258, NM(107), SITE(115879), t174259, uint32_t(6)); }); });
} }
{ double e_77805 = 0.0;
for (; (e_77805 < 4.0); (e_77805 = (e_77805 + 1.0))) {
(void)({ const Value t174262 = K_77799; ({ const Value t174263[] = {({ Value t174265 = get(q2_77800, NM(77), SITE(115880)); add(t174265, ({ Value t174264 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t174264, e_77805); })); }), Value((num(get(q2_77800, NM(133), SITE(115881))) - 0.4)), ({ Obj* t174266 = object(6); copyInto(t174266, ({ const Value t174267 = K_77799; ({ const Value t174268[] = {({ Value t174269 = get(q2_77800, NM(135), SITE(115882)); add(t174269, Value(e_77805)); })}; invoke(t174267, NM(368), SITE(115883), t174268, uint32_t(1)); }); })); t174266->put(NM(139), ({ Value t174270 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t174270, e_77805); })); t174266->put(NM(138), ((e_77805 == 1.0) ? TX(1015) : TX(65))); t174266->put(NM(57), ((e_77805 == 2.0) ? TX(664) : ({ 0.0; undefined; }))); t174266->put(NM(98), Value(double(i32(e_77805) & i32(1.0)))); t174266->put(NM(99), TX(8483)); Value{t174266}; })}; invoke(t174262, NM(151), SITE(115884), t174263, uint32_t(3)); }); });
} }
if (less(({ const Value t174271 = T5_77801; ({ const Value t174272[] = {Value(5.0)}; invoke(t174271, NM(152), SITE(115885), t174272, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t174273 = K_77799; ({ const Value t174274[] = {add(get(q2_77800, NM(77), SITE(115886)), Value(5.0)), get(q2_77800, NM(133), SITE(115887)), ({ Obj* t174275 = object(4); copyInto(t174275, ({ const Value t174276 = K_77799; ({ const Value t174277[] = {add(get(q2_77800, NM(135), SITE(115888)), Value(7.0))}; invoke(t174276, NM(368), SITE(115889), t174277, uint32_t(1)); }); })); t174275->put(NM(138), TX(921)); t174275->put(NM(567), TX(985)); t174275->put(NM(139), Value((-1.0))); Value{t174275}; })}; invoke(t174273, NM(151), SITE(115890), t174274, uint32_t(3)); }); });
for (Walk t174278(listed({Value(4.3), Value(4.62)})); t174278.next();) { Value a2_77806 = t174278.now();
(void)({ const Value t174279 = P15_77802; ({ const Value t174280[] = {listed({listed({a2_77806, Value(0.3)}), listed({Value((num(a2_77806) - 0.03)), Value(0.72)}), listed({add(a2_77806, Value(0.29)), Value(0.72)}), listed({add(a2_77806, Value(0.26)), Value(0.3)})}), ({ const Value t174281[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_77803, undefined, t174281, uint32_t(1)); })}; invoke(t174279, NM(260), SITE(115891), t174280, uint32_t(2)); }); });
}
}
}
return undefined;
}
// day15 88813
Value w12688(const Call& c) { (void)c;     Value e_78053 = c[0]; 
return Value(less(get(e_78053, NM(218), SITE(116279)), Value(0.6), 0));
}
// species 89559
Value w12742(const Call& c) { (void)c;     Value r_78142 = c[0]; 
return (less(r_78142, Value(0.6), 0) ? listed({TX(2101), Value(6.0), Value(11.0)}) : (less(r_78142, Value(0.8), 0) ? listed({TX(2091), Value(10.0), Value(15.0)}) : listed({TX(2092), Value(7.0), Value(11.0)})));
}
// spanIn 93635
Value w13030(const Call& c) { Globals& G = *now_; (void)c;     Value K_79290 = c[0]; Value a2_79291 = c[1]; Value b_79292 = c[2]; 
return Value(((({ Value t177278 = ({ const Value t177276 = K_79290; ({ const Value t177277[] = {b_79292, G.Z1_2999}; invoke(t177276, NM(311), SITE(117672), t177277, uint32_t(2)); }); }); less(t177278, Value((num(get(get(K_79290, NM(107), SITE(117673)), NM(7), SITE(117674))) - 60.0)), 1); }) && ({ Value t177281 = ({ const Value t177279 = K_79290; ({ const Value t177280[] = {a2_79291, G.Z1_2999}; invoke(t177279, NM(311), SITE(117675), t177280, uint32_t(2)); }); }); less(t177281, add(get(K_79290, NM(315), SITE(117676)), Value(60.0)), 0); })) || (({ Value t177284 = ({ const Value t177282 = K_79290; ({ const Value t177283[] = {b_79292, G.Z0_2998}; invoke(t177282, NM(311), SITE(117677), t177283, uint32_t(2)); }); }); less(t177284, Value((num(get(get(K_79290, NM(107), SITE(117678)), NM(7), SITE(117679))) - 60.0)), 1); }) && ({ Value t177287 = ({ const Value t177285 = K_79290; ({ const Value t177286[] = {a2_79291, G.Z0_2998}; invoke(t177285, NM(311), SITE(117680), t177286, uint32_t(2)); }); }); less(t177287, add(get(K_79290, NM(315), SITE(117681)), Value(60.0)), 0); }))));
}
// mat5 95090
Value f13125(Value q2_79867, Value K_79861, Value T5_79864) { 
return ({ const Value t179016 = K_79861; ({ const Value t179017[] = {({ const Value t179018 = T5_79864; ({ const Value t179019[] = {q2_79867}; invoke(t179018, NM(663), SITE(118626), t179019, uint32_t(1)); }); })}; invoke(t179016, NM(248), SITE(118627), t179017, uint32_t(1)); }); });
}
Value w13125(const Call& c) { (void)c; const Value K_79861 = c.fn->held_()[0]; const Value T5_79864 = c.fn->held_()[1]; return Value(f13125(c[0], K_79861, T5_79864)); }
// function 95126
Value w13135(const Call& c) { Globals& G = *now_; (void)c;   const Value l_79912 = c.fn->held_()[0];  Value x_79913 = c[0]; 
double o_79914 = 0.0; bool busy3_79915 = false;
for (Walk t179093(l_79912); t179093.next();) { Value a2_79916 = t179093.now();
{
if (truthy(({ const Value t179096 = ({ const Value t179095 = ({ const Value t179094 = get(a2_79916, NM(963), SITE(118666)); truthy(t179094) ? t179094 : get(a2_79916, NM(973), SITE(118667)); }); truthy(t179095) ? t179095 : get(a2_79916, NM(955), SITE(118668)); }); truthy(t179096) ? t179096 : Value(less(get(a2_79916, NM(133), SITE(118669)), Value(22.0), 0)); }))) {
continue;
}
double d_79917 = std::fabs((num(get(a2_79916, NM(7), SITE(118670))) - num(x_79913)));
if (truthy(({ const Value t179097 = get(a2_79916, NM(979), SITE(118671)); !truthy(t179097) ? t179097 : Value((d_79917 < 1.2)); }))) {
(void)(busy3_79915 = true);
} else {
if (!truthy(get(a2_79916, NM(979), SITE(118672)))) {
(void)(o_79914 = ({ double t179099 = o_79914; Jmax(t179099, num(({ const Value t179098[] = {Value(((1.7 - d_79917) - (Jmax(0.0, (24.6 - num(get(a2_79916, NM(133), SITE(118673))))) * 0.8)))}; call(G.clamp4_224, undefined, t179098, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t179100[] = {Value(o_79914), Value(0.1), Value(0.9)}; call(G.ease_227, undefined, t179100, uint32_t(3)); }), Value(busy3_79915)});
}
// dish 96070
Value w13197(const Call& c) { Globals& G = *now_; (void)c;     Value K_80279 = c[0]; Value q2_80280 = c[1]; Value T5_80281 = c[2]; 
Value P15_80282 = ({ const Value t180012[] = {K_80279, T5_80281}; call(G.small8_3093, undefined, t180012, uint32_t(2)); }); Value mat5_80283 = get(T5_80281, NM(176), SITE(119260));
(void)({ const Value t180013 = T5_80281; ({ const Value t180014[] = {get(T5_80281, NM(7), SITE(119261)), get(T5_80281, NM(8), SITE(119262)), Value(2.4)}; invoke(t180013, NM(330), SITE(119263), t180014, uint32_t(3)); }); });
(void)({ double t180019 = (0.5 + (0.5 * num(({ const Value t180015 = q2_80280; ({ const Value t180016[] = {Value(1.0)}; invoke(t180015, NM(152), SITE(119264), t180016, uint32_t(1)); }); })))); Value t180020 = ({ const Value t180017[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_80283, undefined, t180017, uint32_t(1)); }); f3456(K_80279, P15_80282, 0.0, Value(3.6), Value(2.5), Value(t180019), t180020, ({ const Value t180018[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_80283, undefined, t180018, uint32_t(1)); })); });
(void)({ const Value t180021 = P15_80282; ({ const Value t180022[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t180023[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_80283, undefined, t180023, uint32_t(1)); })}; invoke(t180021, NM(107), SITE(119265), t180022, uint32_t(5)); }); });
(void)({ const Value t180024[] = {K_80279, P15_80282, Value((-2.6)), Value(1.4), G.MINT2_3088, Value(((Jmod(num(({ Value t180025 = get(K_80279, NM(148), SITE(119266)); add(t180025, get(q2_80280, NM(135), SITE(119267))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_3111, undefined, t180024, uint32_t(6)); });
return undefined;
}
// flat7 96296
Value w13219(const Call& c) { Globals& G = *now_; (void)c;     Value X_80380 = c[0]; Value z_80381 = c[1]; Value base10_80382 = c[2]; Value k_80383 = c[3]; Value sd_80384 = c[4]; 
Value n3_80385 = ({ const Value t180251[] = {sd_80384, k_80383, X_80380, Value(((num(z_80381) * 0.42) + 230.0)), Value(((num(z_80381) * 0.15) + 70.0)), Value(((num(z_80381) * 0.05) + 22.0))}; call(G.N33_3121, undefined, t180251, uint32_t(6)); });
return Value(({ double t180258 = ({ double t180254 = ({ double t180253 = (num(base10_80382) - 0.3); (t180253 - (2.5 * num(({ const Value t180252[] = {z_80381, Value(70.0), Value(200.0)}; call(G.ease_227, undefined, t180252, uint32_t(3)); })))); }); (t180254 + ((Jmin(num(z_80381), 1600.0) * 0.006) * num(n3_80385))); }); (t180258 + (less(z_80381, Value(3000.0), 1) ? ({ double t180257 = (num(z_80381) * 0.05); (t180257 * num(({ const Value t180255[] = {({ const Value t180256[] = {n3_80385, Value((-0.3)), Value(0.7)}; call(G.ease_227, undefined, t180256, uint32_t(3)); })}; call(G.S12_3122, undefined, t180255, uint32_t(1)); }))); }) : 0.0)); }));
}
// post2 96731
Value f13273(double d_80611, Value P210_80609, Value x_80598, double s2_80605, double w_80606, double y_80608, Value col_80603) { 
return ({ const Value t180639 = P210_80609; ({ const Value t180640[] = {listed({listed({Value((num(add(x_80598, Value((d_80611 * s2_80605)))) - w_80606)), Value(0.0)}), listed({Value((num(add(x_80598, Value(((d_80611 * s2_80605) * 0.95)))) - (w_80606 * 0.84))), Value(y_80608)}), listed({add(add(x_80598, Value(((d_80611 * s2_80605) * 0.95))), Value((w_80606 * 0.84))), Value(y_80608)}), listed({add(add(x_80598, Value((d_80611 * s2_80605))), Value(w_80606)), Value(0.0)})}), col_80603}; invoke(t180639, NM(260), SITE(119591), t180640, uint32_t(2)); }); });
}
// crowBird 100820
Value w13507(const Call& c) { (void)c;     Value P15_82101 = c[0]; Value a2_82102 = c[1]; Value d_82103 = c[2]; Value q2_82104 = c[3]; Value t184026 = c[4]; if (t184026.undef()) t184026 = Value(0.0); Value y_82105 = t184026; 
(void)({ const Value t184027 = P15_82101; ({ const Value t184028[] = {listed({listed({Value((num(a2_82102) - (0.26 * num(d_82103)))), add(y_82105, Value(0.16))}), listed({Value((num(a2_82102) - (0.02 * num(d_82103)))), add(y_82105, Value(0.28))}), listed({add(a2_82102, Value((0.12 * num(d_82103)))), add(y_82105, Value(0.36))}), listed({add(a2_82102, Value((0.2 * num(d_82103)))), add(y_82105, Value(0.34))}), listed({add(a2_82102, Value((0.27 * num(d_82103)))), add(y_82105, Value(0.3))}), listed({add(a2_82102, Value((0.18 * num(d_82103)))), add(y_82105, Value(0.28))}), listed({add(a2_82102, Value((0.1 * num(d_82103)))), add(y_82105, Value(0.16))}), listed({Value((num(a2_82102) - (0.06 * num(d_82103)))), add(y_82105, Value(0.12))})}), q2_82104, Value(false)}; invoke(t184027, NM(260), SITE(121271), t184028, uint32_t(3)); }); });
(void)({ const Value t184029 = P15_82101; ({ const Value t184030[] = {listed({listed({listed({a2_82102, y_82105}), listed({a2_82102, add(y_82105, Value(0.14))})}), listed({listed({add(a2_82102, Value((0.06 * num(d_82103)))), y_82105}), listed({add(a2_82102, Value((0.05 * num(d_82103)))), add(y_82105, Value(0.14))})})}), q2_82104, Value(0.8)}; invoke(t184029, NM(261), SITE(121272), t184030, uint32_t(3)); }); });
return undefined;
}
// price 102016
Value w13634(const Call& c) { Globals& G = *now_; (void)c;     Value K_82911 = c[0]; Value i_82912 = c[1]; Value B13_82913 = c[2]; Value T5_82914 = c[3]; Value x_82915 = c[4]; 
(void)({ const Value t186458[] = {i_82912, T5_82914}; call(G.lark_3330, undefined, t186458, uint32_t(2)); });
Value P15_82916 = ({ const Value t186459[] = {K_82911, ({ const Value t186460 = B13_82913; ({ const Value t186461[] = {x_82915}; invoke(t186460, NM(108), SITE(122646), t186461, uint32_t(1)); }); }), ({ const Value t186462 = B13_82913; ({ const Value t186463[] = {Value(0.0), x_82915}; invoke(t186462, NM(256), SITE(122647), t186463, uint32_t(2)); }); }), get(B13_82913, NM(250), SITE(122648)), get(T5_82914, NM(254), SITE(122649))}; call(G.pen6_3148, undefined, t186459, uint32_t(5)); }); Value n3_82918 = ({ const Value t186464 = get(i_82912, NM(496), SITE(122650)); truthy(t186464) ? t186464 : Value(1.7); });
(void)({ const Value t186465 = P15_82916; ({ const Value t186466[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f13635(listed({Value(170.0), Value(174.0), Value(176.0)}), K_82911, T5_82914), Value(Jmax(1.6, (0.16 * num(get(P15_82916, NM(250), SITE(122651))))))}; invoke(t186465, NM(261), SITE(122652), t186466, uint32_t(3)); }); });
(void)({ const Value t186467[] = {K_82911, P15_82916, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(6804), get(T5_82914, NM(892), SITE(122653)), made(SHAPE(554), {Value(1.0)})}; call(G.plate4_3163, undefined, t186467, uint32_t(9)); });
(void)({ const Value t186468 = listed({listed({TX(8820), n3_82918, element(G.HOSE_3331, 0.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(8821), add(n3_82918, Value(0.11)), element(G.HOSE_3331, 1.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(8822), Value((num(n3_82918) - 0.2)), element(G.HOSE_3331, 2.0), listed({Value(96.0), Value(226.0), Value(128.0)})})}); ({ const Value t186469[] = {Value(function(w13637, "", 2, {P15_82916, K_82911, T5_82914}, 2))}; invoke(t186468, NM(21), SITE(122654), t186469, uint32_t(1)); }); });
return undefined;
}
// mixc5 103562
Value w13765(const Call& c) { Globals& G = *now_; (void)c;     Value a2_83399 = c[0]; Value b_83400 = c[1]; Value t_83401 = c[2]; 
return listed({({ const Value t187205[] = {element(a2_83399, 0.0), element(b_83400, 0.0), t_83401}; call(G.mix3_225, undefined, t187205, uint32_t(3)); }), ({ const Value t187206[] = {element(a2_83399, 1.0), element(b_83400, 1.0), t_83401}; call(G.mix3_225, undefined, t187206, uint32_t(3)); }), ({ const Value t187207[] = {element(a2_83399, 2.0), element(b_83400, 2.0), t_83401}; call(G.mix3_225, undefined, t187207, uint32_t(3)); })});
}
// plane 104879
Value w13832(const Call& c) { Globals& G = *now_; (void)c;     Value T5_83789 = c[0]; Value sc_83790 = c[1]; Value L3_83791 = c[2]; Value i_83792 = c[3]; 
const Value t187806 = T5_83789; needObject(t187806); Value a2_83793 = get(t187806, NM(120), SITE(123521)); Value box10_83794 = get(t187806, NM(107), SITE(123522)); Value m3_83795 = get(i_83792, NM(77), SITE(123523)); Value W9_83796 = G.PLANE_605; Value ochre_83797 = G.PLASTER_623; Value white2_83798 = listed({Value(250.0), Value(246.0), Value(232.0)}); Value X_83799 = listed({get(W9_83796, NM(6), SITE(123524)), Value(6.4), Value(11.0), get(W9_83796, NM(608), SITE(123525))}); Value y_83802 = get(W9_83796, NM(900), SITE(123526));
for (Walk t187807(listed({Value((-1.0)), Value(1.0)})); t187807.next();) { Value e_83808 = t187807.now();
{
{ double n3_83811 = 0.0;
for (; (n3_83811 < 3.0); (n3_83811 = (n3_83811 + 1.0))) {
{
Value p_83812 = element(X_83799, n3_83811); Value q2_83813 = element(X_83799, (n3_83811 + 1.0)); const Value t187809 = listOf((less(e_83808, Value(0.0), 1) ? listed({p_83812, q2_83813}) : listed({q2_83813, p_83812}))); Value s2_83814 = element(t187809, 0.0); Value t_83815 = element(t187809, 1.0); Value S37_83816 = add(m3_83795, Value((num(e_83808) * num(s2_83814)))); Value V4_83817 = add(m3_83795, Value((num(e_83808) * num(t_83815))));
(void)({ const Value t187810 = L3_83791; ({ const Value t187811[] = {({ const Value t187812[] = {S37_83816, f13833(s2_83814, W9_83796), f13835(s2_83814, y_83802, W9_83796)}; call(a2_83793, undefined, t187812, uint32_t(3)); }), ({ const Value t187813[] = {S37_83816, f13834(s2_83814, W9_83796), f13835(s2_83814, y_83802, W9_83796)}; call(a2_83793, undefined, t187813, uint32_t(3)); }), ({ const Value t187814[] = {V4_83817, f13834(t_83815, W9_83796), f13835(t_83815, y_83802, W9_83796)}; call(a2_83793, undefined, t187814, uint32_t(3)); }), ({ const Value t187815[] = {V4_83817, f13833(t_83815, W9_83796), f13835(t_83815, y_83802, W9_83796)}; call(a2_83793, undefined, t187815, uint32_t(3)); }), ({ const Value t187816 = sc_83790; ({ const Value t187817[] = {ochre_83797}; invoke(t187816, NM(296), SITE(123527), t187817, uint32_t(1)); }); }), Value(3.0)}; invoke(t187810, NM(1650), SITE(123528), t187811, uint32_t(6)); }); });
(void)({ const Value t187818 = L3_83791; ({ const Value t187819[] = {({ const Value t187820[] = {V4_83817, f13833(t_83815, W9_83796), y_83802}; call(a2_83793, undefined, t187820, uint32_t(3)); }), ({ const Value t187821[] = {V4_83817, f13834(t_83815, W9_83796), y_83802}; call(a2_83793, undefined, t187821, uint32_t(3)); }), ({ const Value t187822[] = {S37_83816, f13834(s2_83814, W9_83796), y_83802}; call(a2_83793, undefined, t187822, uint32_t(3)); }), ({ const Value t187823[] = {S37_83816, f13833(s2_83814, W9_83796), y_83802}; call(a2_83793, undefined, t187823, uint32_t(3)); }), ({ const Value t187824[] = {ochre_83797, Value(0.86)}; call(G.dim4_3474, undefined, t187824, uint32_t(2)); }), Value(G.UNDER2_3476)}; invoke(t187818, NM(1650), SITE(123529), t187819, uint32_t(6)); }); });
(void)({ const Value t187825 = L3_83791; ({ const Value t187826[] = {({ const Value t187827[] = {V4_83817, f13833(t_83815, W9_83796), y_83802}; call(a2_83793, undefined, t187827, uint32_t(3)); }), ({ const Value t187828[] = {S37_83816, f13833(s2_83814, W9_83796), y_83802}; call(a2_83793, undefined, t187828, uint32_t(3)); }), ({ const Value t187829[] = {S37_83816, f13833(s2_83814, W9_83796), f13835(s2_83814, y_83802, W9_83796)}; call(a2_83793, undefined, t187829, uint32_t(3)); }), ({ const Value t187830[] = {V4_83817, f13833(t_83815, W9_83796), f13835(t_83815, y_83802, W9_83796)}; call(a2_83793, undefined, t187830, uint32_t(3)); }), ({ const Value t187831[] = {ochre_83797, Value(0.86)}; call(G.dim4_3474, undefined, t187831, uint32_t(2)); }), Value(3.0)}; invoke(t187825, NM(1650), SITE(123530), t187826, uint32_t(6)); }); });
(void)({ const Value t187832 = L3_83791; ({ const Value t187833[] = {({ const Value t187834[] = {V4_83817, Value((num(f13833(t_83815, W9_83796)) - 0.02)), add(y_83802, Value(0.1))}; call(a2_83793, undefined, t187834, uint32_t(3)); }), ({ const Value t187835[] = {S37_83816, Value((num(f13833(s2_83814, W9_83796)) - 0.02)), add(y_83802, Value(0.1))}; call(a2_83793, undefined, t187835, uint32_t(3)); }), ({ const Value t187836[] = {S37_83816, Value((num(f13833(s2_83814, W9_83796)) - 0.02)), add(y_83802, Value(0.2))}; call(a2_83793, undefined, t187836, uint32_t(3)); }), ({ const Value t187837[] = {V4_83817, Value((num(f13833(t_83815, W9_83796)) - 0.02)), add(y_83802, Value(0.2))}; call(a2_83793, undefined, t187837, uint32_t(3)); }), white2_83798, Value(3.0)}; invoke(t187832, NM(1650), SITE(123531), t187833, uint32_t(6)); }); });
(void)({ const Value t187838 = L3_83791; ({ const Value t187839[] = {({ const Value t187840[] = {S37_83816, f13834(s2_83814, W9_83796), y_83802}; call(a2_83793, undefined, t187840, uint32_t(3)); }), ({ const Value t187841[] = {V4_83817, f13834(t_83815, W9_83796), y_83802}; call(a2_83793, undefined, t187841, uint32_t(3)); }), ({ const Value t187842[] = {V4_83817, f13834(t_83815, W9_83796), f13835(t_83815, y_83802, W9_83796)}; call(a2_83793, undefined, t187842, uint32_t(3)); }), ({ const Value t187843[] = {S37_83816, f13834(s2_83814, W9_83796), f13835(s2_83814, y_83802, W9_83796)}; call(a2_83793, undefined, t187843, uint32_t(3)); }), ({ const Value t187844[] = {ochre_83797, Value(0.9)}; call(G.dim4_3474, undefined, t187844, uint32_t(2)); }), Value(3.0)}; invoke(t187838, NM(1650), SITE(123532), t187839, uint32_t(6)); }); });
}
} }
Value x_83809 = add(m3_83795, Value((num(e_83808) * num(get(W9_83796, NM(608), SITE(123533)))))); Value o_83810 = listed({f13833(get(W9_83796, NM(608), SITE(123534)), W9_83796), f13834(get(W9_83796, NM(608), SITE(123535)), W9_83796)});
(void)({ const Value t187845 = L3_83791; ({ Arr* t187846 = array(3); spread(t187846, (less(e_83808, Value(0.0), 0) ? listed({({ const Value t187847[] = {x_83809, element(o_83810, 0.0), y_83802}; call(a2_83793, undefined, t187847, uint32_t(3)); }), ({ const Value t187848[] = {x_83809, element(o_83810, 1.0), y_83802}; call(a2_83793, undefined, t187848, uint32_t(3)); }), ({ const Value t187849[] = {x_83809, element(o_83810, 1.0), add(y_83802, get(W9_83796, NM(547), SITE(123536)))}; call(a2_83793, undefined, t187849, uint32_t(3)); }), ({ const Value t187850[] = {x_83809, element(o_83810, 0.0), add(y_83802, get(W9_83796, NM(547), SITE(123537)))}; call(a2_83793, undefined, t187850, uint32_t(3)); })}) : listed({({ const Value t187851[] = {x_83809, element(o_83810, 1.0), y_83802}; call(a2_83793, undefined, t187851, uint32_t(3)); }), ({ const Value t187852[] = {x_83809, element(o_83810, 0.0), y_83802}; call(a2_83793, undefined, t187852, uint32_t(3)); }), ({ const Value t187853[] = {x_83809, element(o_83810, 0.0), add(y_83802, get(W9_83796, NM(547), SITE(123538)))}; call(a2_83793, undefined, t187853, uint32_t(3)); }), ({ const Value t187854[] = {x_83809, element(o_83810, 1.0), add(y_83802, get(W9_83796, NM(547), SITE(123539)))}; call(a2_83793, undefined, t187854, uint32_t(3)); })}))); t187846->push((less(e_83808, Value(0.0), 0) ? ochre_83797 : ({ const Value t187855[] = {ochre_83797, Value(0.7)}; call(G.dim4_3474, undefined, t187855, uint32_t(2)); }))); t187846->push(Value(3.0)); const Value t187846r = invoke(t187845, NM(1650), SITE(123540), t187846->a, uint32_t(t187846->n)); keep(t187846); t187846r; }); });
}
}
(void)({ const Value t187856[] = {Value((num(m3_83795) - num(get(W9_83796, NM(6), SITE(123541))))), add(m3_83795, get(W9_83796, NM(6), SITE(123542))), Value(6.4), Value(27.3), Value((num(y_83802) - 0.1)), add(y_83802, Value(1.7)), ochre_83797}; call(box10_83794, undefined, t187856, uint32_t(7)); });
(void)({ const Value t187857 = L3_83791; ({ const Value t187858[] = {({ const Value t187859[] = {add(m3_83795, get(W9_83796, NM(6), SITE(123543))), Value(6.4), Value((num(y_83802) - 0.11))}; call(a2_83793, undefined, t187859, uint32_t(3)); }), ({ const Value t187860[] = {add(m3_83795, get(W9_83796, NM(6), SITE(123544))), Value(27.3), Value((num(y_83802) - 0.11))}; call(a2_83793, undefined, t187860, uint32_t(3)); }), ({ const Value t187861[] = {Value((num(m3_83795) - num(get(W9_83796, NM(6), SITE(123545))))), Value(27.3), Value((num(y_83802) - 0.11))}; call(a2_83793, undefined, t187861, uint32_t(3)); }), ({ const Value t187862[] = {Value((num(m3_83795) - num(get(W9_83796, NM(6), SITE(123546))))), Value(6.4), Value((num(y_83802) - 0.11))}; call(a2_83793, undefined, t187862, uint32_t(3)); }), ({ const Value t187863[] = {ochre_83797, Value(0.8)}; call(G.dim4_3474, undefined, t187863, uint32_t(2)); }), Value(G.UNDER2_3476)}; invoke(t187857, NM(1650), SITE(123547), t187858, uint32_t(6)); }); });
for (Walk t187864(listed({Value((-num(get(W9_83796, NM(913), SITE(123548))))), get(W9_83796, NM(913), SITE(123549))})); t187864.next();) { Value x_83820 = t187864.now();
(void)({ const Value t187865[] = {Value((num(add(m3_83795, x_83820)) - 0.25)), add(add(m3_83795, x_83820), Value(0.25)), Value((G.P13_3473 - 0.25)), Value((G.P13_3473 + 0.25)), Value(0.15), Value((num(y_83802) - 0.1)), ochre_83797}; call(box10_83794, undefined, t187865, uint32_t(7)); });
}
(void)({ const Value t187866[] = {Value((num(m3_83795) - num(get(W9_83796, NM(6), SITE(123550))))), add(m3_83795, get(W9_83796, NM(6), SITE(123551))), Value(25.6), Value(27.3), Value(3.7), Value((num(y_83802) - 0.1)), ochre_83797}; call(box10_83794, undefined, t187866, uint32_t(7)); });
for (Walk t187867(listed({Value(0.35), Value(0.8), Value(1.25)})); t187867.next();) { Value h4_83821 = t187867.now();
(void)({ const Value t187868[] = {T5_83789, L3_83791, Value(((num(m3_83795) - num(get(W9_83796, NM(6), SITE(123552)))) - 0.03)), add(add(m3_83795, get(W9_83796, NM(6), SITE(123553))), Value(0.03)), Value(6.37), Value(27.3), add(y_83802, h4_83821), add(add(y_83802, h4_83821), Value(0.1)), white2_83798}; call(G.ring3_3478, undefined, t187868, uint32_t(9)); });
}
Value nose_83803 = listed({listed({Value((-num(get(W9_83796, NM(6), SITE(123554))))), Value(6.4)}), listed({Value((-1.5)), Value(5.3)}), listed({Value(0.0), Value(4.8)}), listed({Value(1.5), Value(5.3)}), listed({get(W9_83796, NM(6), SITE(123555)), Value(6.4)})});
{ double n3_83822 = 0.0;
for (; (n3_83822 < 4.0); (n3_83822 = (n3_83822 + 1.0))) {
{
const Value t187870 = listOf(element(nose_83803, n3_83822)); Value p_83823 = element(t187870, 0.0); Value o_83824 = element(t187870, 1.0); const Value t187871 = listOf(element(nose_83803, (n3_83822 + 1.0))); Value q2_83825 = element(t187871, 0.0); Value r_83826 = element(t187871, 1.0); Value k_83827 = ({ Value t187872 = listed({Value(0.98), Value(0.92), Value(0.84), Value(0.76)}); element(t187872, n3_83822); });
(void)f13836((-0.1), 1.7, ({ const Value t187873[] = {ochre_83797, k_83827}; call(G.dim4_3474, undefined, t187873, uint32_t(2)); }), MISSING, L3_83791, a2_83793, m3_83795, q2_83825, r_83826, y_83802, p_83823, o_83824);
(void)f13836(0.85, 1.35, listed({Value(58.0), Value(72.0), Value(80.0)}), 0.02, L3_83791, a2_83793, m3_83795, q2_83825, r_83826, y_83802, p_83823, o_83824);
(void)({ const Value t187874 = L3_83791; ({ const Value t187875[] = {({ const Value t187876[] = {add(m3_83795, p_83823), o_83824, add(y_83802, Value(1.7))}; call(a2_83793, undefined, t187876, uint32_t(3)); }), ({ const Value t187877[] = {add(m3_83795, p_83823), Value(6.4), add(y_83802, Value(1.7))}; call(a2_83793, undefined, t187877, uint32_t(3)); }), ({ const Value t187878[] = {add(m3_83795, q2_83825), Value(6.4), add(y_83802, Value(1.7))}; call(a2_83793, undefined, t187878, uint32_t(3)); }), ({ const Value t187879[] = {add(m3_83795, q2_83825), r_83826, add(y_83802, Value(1.7))}; call(a2_83793, undefined, t187879, uint32_t(3)); }), ({ const Value t187880 = sc_83790; ({ const Value t187881[] = {ochre_83797}; invoke(t187880, NM(296), SITE(123556), t187881, uint32_t(1)); }); }), Value(3.0)}; invoke(t187874, NM(1650), SITE(123557), t187875, uint32_t(6)); }); });
(void)({ const Value t187882 = L3_83791; ({ const Value t187883[] = {({ const Value t187884[] = {add(m3_83795, q2_83825), r_83826, Value((num(y_83802) - 0.1))}; call(a2_83793, undefined, t187884, uint32_t(3)); }), ({ const Value t187885[] = {add(m3_83795, q2_83825), Value(6.4), Value((num(y_83802) - 0.1))}; call(a2_83793, undefined, t187885, uint32_t(3)); }), ({ const Value t187886[] = {add(m3_83795, p_83823), Value(6.4), Value((num(y_83802) - 0.1))}; call(a2_83793, undefined, t187886, uint32_t(3)); }), ({ const Value t187887[] = {add(m3_83795, p_83823), o_83824, Value((num(y_83802) - 0.1))}; call(a2_83793, undefined, t187887, uint32_t(3)); }), ({ const Value t187888[] = {ochre_83797, Value(0.78)}; call(G.dim4_3474, undefined, t187888, uint32_t(2)); }), Value(G.UNDER2_3476)}; invoke(t187882, NM(1650), SITE(123558), t187883, uint32_t(6)); }); });
}
} }
Value c0_83804 = add(y_83802, Value(1.7)); Value c1_83805 = add(c0_83804, Value(2.0));
(void)({ const Value t187889[] = {Value((num(m3_83795) - 3.0)), add(m3_83795, Value(3.0)), Value(8.2), Value(14.0), c0_83804, c1_83805, ochre_83797}; call(box10_83794, undefined, t187889, uint32_t(7)); });
(void)({ const Value t187890[] = {T5_83789, L3_83791, Value((num(m3_83795) - 3.03)), add(m3_83795, Value(3.03)), Value(8.17), Value(12.6), add(c0_83804, Value(0.7)), add(c0_83804, Value(1.4)), listed({Value(58.0), Value(72.0), Value(80.0)})}; call(G.ring3_3478, undefined, t187890, uint32_t(9)); });
{

(void)({ Value t187891 = listed({Value((-3.04)), Value(8.16)}); f13837(t187891, listed({Value((-3.04)), Value(12.6)}), L3_83791, a2_83793, m3_83795, c0_83804); });
(void)({ Value t187892 = listed({Value(3.04), Value(8.16)}); f13837(t187892, listed({Value((-3.04)), Value(8.16)}), L3_83791, a2_83793, m3_83795, c0_83804); });
}
for (Walk t187893(listed({Value(0.45), Value(1.7)})); t187893.next();) { Value h4_83836 = t187893.now();
(void)({ const Value t187894[] = {T5_83789, L3_83791, Value((num(m3_83795) - 3.04)), add(m3_83795, Value(3.04)), Value(8.16), Value(14.0), add(c0_83804, h4_83836), add(add(c0_83804, h4_83836), Value(0.1)), white2_83798}; call(G.ring3_3478, undefined, t187894, uint32_t(9)); });
}
for (Walk t187895(listed({listed({Value(10.6), Value(15.4), Value(4.6)}), listed({Value(10.6), Value(14.2), Value(6.6)}), listed({Value(10.6), Value(12.6), Value(8.2)})})); t187895.next();) { const Value t187896 = listOf(t187895.now()); Value o0_83837 = element(t187896, 0.0); Value o1_83838 = element(t187896, 1.0); Value h4_83839 = element(t187896, 2.0);
(void)({ const Value t187897[] = {Value((num(m3_83795) - 0.7)), add(m3_83795, Value(0.7)), o0_83837, o1_83838, Value((num(c1_83805) - 0.1)), add(add(y_83802, h4_83839), Value(1.7)), ochre_83797}; call(box10_83794, undefined, t187897, uint32_t(7)); });
}
for (Walk t187898(listed({Value(10.9), Value(12.3)})); t187898.next();) { Value o_83840 = t187898.now();
(void)({ const Value t187899[] = {Value((num(m3_83795) - 0.05)), add(m3_83795, Value(0.05)), Value((num(o_83840) - 0.05)), add(o_83840, Value(0.05)), add(y_83802, Value(9.9)), add(y_83802, Value(11.8)), listed({Value(120.0), Value(116.0), Value(104.0)})}; call(box10_83794, undefined, t187899, uint32_t(7)); });
}
for (Walk t187900(listed({Value(11.5), Value(10.9)})); t187900.next();) { Value q2_83841 = t187900.now();
(void)({ const Value t187901 = L3_83791; ({ const Value t187902[] = {({ const Value t187903[] = {Value((num(m3_83795) - 0.72)), Value(10.6), Value((num(add(y_83802, q2_83841)) - 2.0))}; call(a2_83793, undefined, t187903, uint32_t(3)); }), ({ const Value t187904[] = {Value((num(m3_83795) - 0.72)), Value(12.6), Value((num(add(y_83802, q2_83841)) - 2.0))}; call(a2_83793, undefined, t187904, uint32_t(3)); }), ({ const Value t187905[] = {Value((num(m3_83795) - 0.72)), Value(12.6), Value((num(add(y_83802, q2_83841)) - 1.9))}; call(a2_83793, undefined, t187905, uint32_t(3)); }), ({ const Value t187906[] = {Value((num(m3_83795) - 0.72)), Value(10.6), Value((num(add(y_83802, q2_83841)) - 1.9))}; call(a2_83793, undefined, t187906, uint32_t(3)); }), listed({Value(224.0), Value(200.0), Value(150.0)}), Value(G.UNDER2_3476)}; invoke(t187901, NM(1650), SITE(123559), t187902, uint32_t(6)); }); });
}
return y_83802;
}
// pt 105578
Value f13897(Value u_84201, Value y_84202, Value v_84203, Value m3_84179, Value U2_84177, Value V4_84178) { 
return listed({({ Value t188456 = ({ Value t188455 = element(m3_84179, 0.0); add(t188455, Value((num(element(U2_84177, 0.0)) * num(u_84201)))); }); add(t188456, Value((num(element(V4_84178, 0.0)) * num(v_84203)))); }), add(({ Value t188457 = element(m3_84179, 1.0); add(t188457, Value((num(element(U2_84177, 1.0)) * num(u_84201)))); }), y_84202), ({ Value t188459 = ({ Value t188458 = element(m3_84179, 2.0); add(t188458, Value((num(element(U2_84177, 2.0)) * num(u_84201)))); }); add(t188459, Value((num(element(V4_84178, 2.0)) * num(v_84203)))); })});
}
// dim7 105919
Value w13915(const Call& c) { (void)c;     Value c2_84311 = c[0]; Value k_84312 = c[1]; 
return listed({Value((num(element(c2_84311, 0.0)) * num(k_84312))), Value((num(element(c2_84311, 1.0)) * num(k_84312))), Value((num(element(c2_84311, 2.0)) * num(k_84312)))});
}
// function 108040
Value w14069(const Call& c) { (void)c;   const Value K_85253 = c.fn->held_()[0]; const Value SHEET4_85261 = c.fn->held_()[1]; const Value CHAIR_85264 = c.fn->held_()[2];  Value a2_85309 = c[0]; 
(void)({ const Value t190954 = K_85253; ({ const Value t190955[] = {a2_85309, Value(3.6), Value(4.0), Value(3.0), ({ const Value t190956 = K_85253; ({ const Value t190957[] = {SHEET4_85261}; invoke(t190956, NM(946), SITE(125123), t190957, uint32_t(1)); }); })}; invoke(t190954, NM(1194), SITE(125124), t190955, uint32_t(5)); }); });
{ double i_85310 = 0.0;
for (; (i_85310 < 4.0); (i_85310 = (i_85310 + 1.0))) {
(void)({ const Value t190959 = K_85253; ({ const Value t190960[] = {({ Value t190961 = add(a2_85309, Value(0.5)); add(t190961, Value((i_85310 * 0.95))); }), Value((4.0 + (0.5 * num(({ const Value t190962 = K_85253; invoke(t190962, NM(152), SITE(125125), nullptr, uint32_t(0)); }))))), ({ const Value t190963 = K_85253; ({ const Value t190964[] = {CHAIR_85264}; invoke(t190963, NM(946), SITE(125126), t190964, uint32_t(1)); }); })}; invoke(t190959, NM(567), SITE(125127), t190960, uint32_t(3)); }); });
} }
return undefined;
}
// build 108166
Value w14077(const Call& c) { Globals& G = *now_; (void)c;     Value K_85342 = c[0]; Value X_85343 = c[1]; Value near13_85344 = c[2]; Value s2_85345 = c[3]; 
Value wallc_85346 = listed({Value(126.0), Value(129.0), Value(127.0)}); Value n3_85347 = get(K_85342, NM(140), SITE(125153)); Value ZONES_85348 = listed({listed({Value(176.0), Value(142.0), Value(52.0)}), listed({Value(62.0), Value(108.0), Value(128.0)}), listed({Value(150.0), Value(66.0), Value(54.0)}), listed({Value(88.0), Value(118.0), Value(84.0)})}); Value end_85350 = add(get(K_85342, NM(298), SITE(125154)), Value(206.0));
(void)({ const Value t191017 = K_85342; ({ const Value t191018[] = {Value(8.0), Value(function(w14079, "", 2, {end_85350, K_85342, wallc_85346, ZONES_85348}, 2))}; invoke(t191017, NM(991), SITE(125155), t191018, uint32_t(2)); }); });
(void)({ const Value t191019 = K_85342; ({ const Value t191020[] = {add(X_85343, Value(13.0)), Value(8.0)}; invoke(t191019, NM(53), SITE(125156), t191020, uint32_t(2)); }); });
(void)({ const Value t191021 = K_85342; ({ const Value t191022[] = {Value(8.0), Value(function(w14080, "", 3, {end_85350, K_85342, wallc_85346}, 2))}; invoke(t191021, NM(991), SITE(125157), t191022, uint32_t(2)); }); });
(void)({ const Value t191023 = K_85342; ({ const Value t191024[] = {add(X_85343, Value(13.0)), Value(0.0)}; invoke(t191023, NM(53), SITE(125158), t191024, uint32_t(2)); }); });
{ double x_85368 = (num(X_85343) - 4.0);
for (; ({ double t191026 = x_85368; (t191026 < Jmin(num(add(X_85343, Value(30.0))), num(end_85350))); }); (void)(x_85368 = (x_85368 + 8.5))) {
{
double e_85369 = ({ double t191027 = (x_85368 + 8.5); Jmin(t191027, num(add(X_85343, Value(30.0)))); });
(void)({ const Value t191028 = K_85342; ({ const Value t191029[] = {Value(x_85368), Value(e_85369), Value(0.0), get(get(K_85342, NM(1789), SITE(125159)), NM(264), SITE(125160)), Value(17.0), ({ const Value t191030[] = {wallc_85346, Value(0.92)}; call(G.dim8_3568, undefined, t191030, uint32_t(2)); })}; invoke(t191028, NM(356), SITE(125161), t191029, uint32_t(6)); }); });
(void)({ const Value t191031 = K_85342; ({ const Value t191032[] = {Value(x_85368), Value(e_85369), Value(1.0), Value(1.5), Value(16.97), f14078(Value(x_85368), ZONES_85348)}; invoke(t191031, NM(356), SITE(125162), t191032, uint32_t(6)); }); });
}
} }
(void)({ const Value t191033 = K_85342; ({ const Value t191034[] = {Value((num(X_85343) - 4.0)), add(X_85343, Value(30.0)), Value(2.7), Value(2.86), Value(16.8), listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t191033, NM(356), SITE(125163), t191034, uint32_t(6)); }); });
(void)({ const Value t191035 = K_85342; ({ const Value t191036[] = {Value((num(X_85343) - 4.0)), add(X_85343, Value(30.0)), Value(2.35), Value(2.45), Value(16.85), listed({Value(148.0), Value(66.0), Value(54.0)})}; invoke(t191035, NM(356), SITE(125164), t191036, uint32_t(6)); }); });
if (((Jmod(num(n3_85347), 2.0) == 0.0) && less(X_85343, end_85350, 0))) {
(void)({ const Value t191037 = K_85342; ({ const Value t191038[] = {TX(8869), add(X_85343, Value(6.0)), Value(1.75), Value(16.95), Value(1.5), f14078(X_85343, ZONES_85348), made(SHAPE(2003), {Value(0.2)})}; invoke(t191037, NM(1787), SITE(125165), t191038, uint32_t(7)); }); });
}
if (truthy(({ const double t191039 = Jmod(num(n3_85347), 2.0); !truthy(t191039) ? Value(t191039) : Value(less(X_85343, end_85350, 0)); }))) {
{
(void)({ const Value t191040 = K_85342; ({ const Value t191041[] = {add(X_85343, Value(6.0)), Value(16.0)}; invoke(t191040, NM(53), SITE(125166), t191041, uint32_t(2)); }); });
(void)({ const Value t191042 = K_85342; ({ const Value t191043[] = {add(X_85343, Value(5.0)), add(X_85343, Value(6.1)), Value(16.8), Value(17.0), Value(0.0), Value(2.15), listed({Value(150.0), Value(156.0), Value(150.0)})}; invoke(t191042, NM(107), SITE(125167), t191043, uint32_t(7)); }); });
(void)({ const Value t191044 = K_85342; ({ const Value t191045[] = {add(X_85343, Value(5.1)), add(X_85343, Value(6.0)), Value(16.6), Value(16.8), Value(2.3), Value(2.62), listed({Value(46.0), Value(128.0), Value(84.0)})}; invoke(t191044, NM(107), SITE(125168), t191045, uint32_t(7)); }); });
(void)({ const Value t191046 = K_85342; ({ const Value t191047[] = {add(X_85343, Value(5.1)), add(X_85343, Value(6.0)), Value(2.3), Value(2.62), Value(16.58), listed({Value(70.0), Value(178.0), Value(112.0)}), Value(2.0)}; invoke(t191046, NM(356), SITE(125169), t191047, uint32_t(7)); }); });
(void)({ const Value t191048 = K_85342; ({ const Value t191049[] = {TX(8870), add(X_85343, Value(5.55)), Value(2.37), Value(16.56), Value(0.17), get(G.C2_3569, NM(347), SITE(125170)), made(SHAPE(166), {Value(2.0)})}; invoke(t191048, NM(1787), SITE(125171), t191049, uint32_t(7)); }); });
(void)({ const Value t191050 = get(K_85342, NM(273), SITE(125172)); ({ const Value t191051[] = {made(SHAPE(643), {add(X_85343, Value(5.5)), Value(16.4), Value(2.45), Value(1.3), listed({Value(0.4), Value(1.0), Value(0.62)}), Value(0.3), Value(1.0)})}; invoke(t191050, NM(2), SITE(125173), t191051, uint32_t(1)); }); });
}
}
double who4_85351 = (less(near13_85344, Value(0.3), 1) ? 0.3 : 0.42);
for (Walk t191052(listed({listed({Value(1.4), Value(0.0)}), listed({Value(7.4), Value(1.0)})})); t191052.next();) { const Value t191053 = listOf(t191052.now()); Value d_85370 = element(t191053, 0.0); Value k_85371 = element(t191053, 1.0);
{ double x_85372 = (num(X_85343) - 3.0);
for (; ({ double t191055 = x_85372; less(Value(t191055), add(X_85343, Value(29.0)), 0); }); (void)(x_85372 = (x_85372 + 2.7))) {
{
if (((std::fabs(Jmod((Jmod((x_85372 + 1.35), 8.0) + 8.0), 8.0)) < 0.001) || ({ double t191056 = x_85372; (t191056 > (num(end_85350) - 4.0)); }))) {
continue;
}
Value h4_85373 = ({ const Value t191057 = K_85342; invoke(t191057, NM(152), SITE(125174), nullptr, uint32_t(0)); }); Value h22_85374 = ({ const Value t191058 = K_85342; invoke(t191058, NM(152), SITE(125175), nullptr, uint32_t(0)); });
if (((less(d_85370, Value(2.0), 0) && (x_85372 > (-46.0))) && (x_85372 < 74.0))) {
continue;
}
if (less(h4_85373, Value((who4_85351 * (truthy(k_85371) ? 1.25 : 0.7))), 0)) {
(void)({ const Value t191059 = K_85342; ({ const Value t191060[] = {Value(x_85372), d_85370, ({ const Value t191061[] = {({ Value t191062 = G.CARS2_3572; element(t191062, double(i32((num(h22_85374) * num(lengthOf(G.CARS2_3572, SITE(125176))))) | i32(0.0))); }), Value(0.9)}; call(G.dim8_3568, undefined, t191061, uint32_t(2)); }), Value(Jmod((num(h22_85374) * 7.0), 1.0))}; invoke(t191059, NM(561), SITE(125177), t191060, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t191063 = K_85342; ({ const Value t191064[] = {add(X_85343, Value(13.0)), Value(1.0)}; invoke(t191063, NM(53), SITE(125178), t191064, uint32_t(2)); }); });
if ((less(X_85343, Value((-45.0)), 1) && less(X_85343, Value(90.0), 0))) {
{
for (Walk t191065(((((num(X_85343) - 3.0) < 24.5) && less(add(X_85343, Value(29.0)), Value(15.5), 1)) ? listed({listed({Value((num(X_85343) - 3.0)), Value(15.5)}), listed({Value(Jmax((num(X_85343) - 3.0), 24.5)), add(X_85343, Value(29.0))})}) : listed({listed({Value((num(X_85343) - 3.0)), Value(Jmin(num(add(X_85343, Value(29.0))), 90.0))})}))); t191065.next();) { const Value t191066 = listOf(t191065.now()); Value a2_85375 = element(t191066, 0.0); Value b_85376 = element(t191066, 1.0);
if (less(b_85376, add(a2_85375, Value(1.0)), 1)) {
{
(void)({ const double t191067 = (0.46 * num(near13_85344)); set(K_85342, NM(542), Value(t191067), SITE(125179)); t191067; });
(void)({ const Value t191068 = K_85342; ({ const Value t191069[] = {a2_85375, b_85376, Value(1.5), Value(0.8)}; invoke(t191068, NM(1735), SITE(125180), t191069, uint32_t(4)); }); });
(void)({ const double t191070 = (0.2 * num(near13_85344)); set(K_85342, NM(542), Value(t191070), SITE(125181)); t191070; });
(void)({ const Value t191071 = K_85342; ({ const Value t191072[] = {a2_85375, b_85376, Value(2.3), Value(1.1), Value(0.3)}; invoke(t191071, NM(1735), SITE(125182), t191072, uint32_t(5)); }); });
}
}
}
(void)({ const double t191073 = 1.0; set(K_85342, NM(542), Value(t191073), SITE(125183)); t191073; });
}
}
if ((less(s2_85345, Value(0.0), 0) && equal(n3_85347, Value(0.0)))) {
{
(void)({ const Value t191074 = K_85342; ({ const Value t191075[] = {add(X_85343, Value(2.0)), Value(1.2)}; invoke(t191074, NM(53), SITE(125184), t191075, uint32_t(2)); }); });
(void)({ const Value t191076 = K_85342; ({ const Value t191077[] = {add(X_85343, Value(1.6)), add(X_85343, Value(2.5)), Value(1.15), Value(1.6), Value(0.0), Value(0.8), listed({Value(52.0), Value(48.0), Value(44.0)})}; invoke(t191076, NM(107), SITE(125185), t191077, uint32_t(7)); }); });
(void)({ const Value t191078 = K_85342; ({ const Value t191079[] = {add(X_85343, Value(1.7)), add(X_85343, Value(2.4)), Value(0.08), Value(0.56), Value(1.13), listed({Value(92.0), Value(86.0), Value(76.0)})}; invoke(t191078, NM(356), SITE(125186), t191079, uint32_t(6)); }); });
(void)({ const Value t191080 = K_85342; ({ const Value t191081[] = {add(X_85343, Value(1.7)), add(X_85343, Value(2.4)), Value(0.62), Value(0.74), Value(1.13), listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t191080, NM(356), SITE(125187), t191081, uint32_t(6)); }); });
(void)({ const Value t191082 = K_85342; ({ const Value t191083[] = {add(X_85343, Value(2.3)), add(X_85343, Value(2.36)), Value(0.66), Value(0.7), Value(1.12), listed({Value(220.0), Value(90.0), Value(60.0)}), Value(2.0)}; invoke(t191082, NM(356), SITE(125188), t191083, uint32_t(7)); }); });
(void)({ const Value t191084 = K_85342; ({ const Value t191085[] = {add(X_85343, Value(1.75)), add(X_85343, Value(1.9)), Value(1.25), Value(1.4), Value(0.8), Value(1.08), listed({Value(70.0), Value(98.0), Value(104.0)})}; invoke(t191084, NM(107), SITE(125189), t191085, uint32_t(7)); }); });
(void)({ const Value t191086 = K_85342; ({ const Value t191087[] = {add(X_85343, Value(1.77)), add(X_85343, Value(1.88)), Value(1.08), Value(1.14), Value(1.27), get(G.C2_3569, NM(1745), SITE(125190))}; invoke(t191086, NM(356), SITE(125191), t191087, uint32_t(6)); }); });
(void)({ const Value t191088 = K_85342; ({ const Value t191089[] = {add(X_85343, Value(12.0)), Value(2.4), listed({Value(150.0), Value(60.0), Value(48.0)}), Value(0.2)}; invoke(t191088, NM(561), SITE(125192), t191089, uint32_t(4)); }); });
(void)({ const Value t191090 = K_85342; ({ const Value t191091[] = {add(X_85343, Value(9.2)), Value(2.4), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(0.7)}; invoke(t191090, NM(561), SITE(125193), t191091, uint32_t(4)); }); });
}
}
if ((less(s2_85345, Value(0.0), 0) && equal(n3_85347, Value(1.0)))) {
{
(void)({ const Value t191092 = K_85342; ({ const Value t191093[] = {add(X_85343, Value(9.0)), Value(3.0)}; invoke(t191092, NM(53), SITE(125194), t191093, uint32_t(2)); }); });
(void)({ const Value t191094 = K_85342; ({ const Value t191095[] = {add(X_85343, Value(7.0)), add(X_85343, Value(10.6)), Value(3.0), Value(5.4), Value(0.0), Value(1.05), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t191094, NM(107), SITE(125195), t191095, uint32_t(7)); }); });
(void)({ const Value t191096 = K_85342; ({ const Value t191097[] = {add(X_85343, Value(7.0)), add(X_85343, Value(10.6)), Value(1.05), Value(2.2), Value(3.0), listed({Value(92.0), Value(106.0), Value(104.0)})}; invoke(t191096, NM(356), SITE(125196), t191097, uint32_t(6)); }); });
(void)({ const Value t191098 = K_85342; ({ const Value t191099[] = {add(X_85343, Value(7.1)), add(X_85343, Value(10.5)), Value(1.12), Value(2.12), Value(5.3), listed({Value(170.0), Value(160.0), Value(126.0)}), Value(2.0)}; invoke(t191098, NM(356), SITE(125197), t191099, uint32_t(7)); }); });
for (Walk t191100(listed({Value(7.0), Value(8.8), Value(10.54)})); t191100.next();) { Value q2_85377 = t191100.now();
(void)({ const Value t191101 = K_85342; ({ const Value t191102[] = {add(X_85343, q2_85377), Value(2.98), Value(1.05), Value(2.3), Value(0.08), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t191101, NM(478), SITE(125198), t191102, uint32_t(6)); }); });
}
(void)({ const Value t191103 = K_85342; ({ const Value t191104[] = {add(X_85343, Value(6.8)), add(X_85343, Value(10.8)), Value(2.8), Value(5.6), Value(2.25), Value(2.45), listed({Value(120.0), Value(122.0), Value(118.0)})}; invoke(t191103, NM(107), SITE(125199), t191104, uint32_t(7)); }); });
(void)({ const Value t191105 = K_85342; ({ const Value t191106[] = {add(X_85343, Value(8.4)), Value(4.2), Value(0.62), Value(1.0)}; invoke(t191105, NM(1682), SITE(125200), t191106, uint32_t(4)); }); });
(void)({ const Value t191107 = K_85342; ({ const Value t191108[] = {TX(3892), add(X_85343, Value(8.8)), Value(0.5), Value(2.98), Value(0.26), get(G.C2_3569, NM(218), SITE(125201))}; invoke(t191107, NM(1787), SITE(125202), t191108, uint32_t(6)); }); });
(void)({ const Value t191109 = get(K_85342, NM(273), SITE(125203)); ({ const Value t191110[] = {made(SHAPE(643), {add(X_85343, Value(8.8)), Value(3.6), Value(1.9), Value(2.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.3), Value(1.0)})}; invoke(t191109, NM(2), SITE(125204), t191110, uint32_t(1)); }); });
}
}
if ((less(s2_85345, Value(0.0), 1) && equal(n3_85347, Value(1.0)))) {
{
(void)({ const Value t191111 = K_85342; ({ const Value t191112[] = {add(X_85343, Value(9.0)), Value(14.0)}; invoke(t191111, NM(53), SITE(125205), t191112, uint32_t(2)); }); });
(void)({ const Value t191113 = K_85342; ({ const Value t191114[] = {add(X_85343, Value(5.0)), add(X_85343, Value(13.0)), Value(14.0), Value(17.0), Value(0.0), get(get(K_85342, NM(1789), SITE(125206)), NM(264), SITE(125207)), ({ const Value t191115[] = {wallc_85346, Value(1.04)}; call(G.dim8_3568, undefined, t191115, uint32_t(2)); })}; invoke(t191113, NM(107), SITE(125208), t191114, uint32_t(7)); }); });
(void)({ const Value t191116 = K_85342; ({ const Value t191117[] = {add(X_85343, Value(7.6)), add(X_85343, Value(10.4)), Value(0.0), Value(2.5), Value(13.97), listed({Value(96.0), Value(100.0), Value(100.0)})}; invoke(t191116, NM(356), SITE(125209), t191117, uint32_t(6)); }); });
(void)({ const Value t191118 = K_85342; ({ const Value t191119[] = {add(X_85343, Value(8.0)), add(X_85343, Value(10.0)), Value(0.0), Value(2.25), Value(13.95), listed({Value(206.0), Value(204.0), Value(186.0)}), Value(2.0)}; invoke(t191118, NM(356), SITE(125210), t191119, uint32_t(7)); }); });
(void)({ const Value t191120 = K_85342; ({ const Value t191121[] = {add(X_85343, Value(7.7)), add(X_85343, Value(8.1)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3569, NM(1745), SITE(125211))}; invoke(t191120, NM(356), SITE(125212), t191121, uint32_t(6)); }); });
(void)({ const Value t191122 = K_85342; ({ const Value t191123[] = {add(X_85343, Value(9.9)), add(X_85343, Value(10.3)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3569, NM(1745), SITE(125213))}; invoke(t191122, NM(356), SITE(125214), t191123, uint32_t(6)); }); });
(void)({ const Value t191124 = K_85342; ({ const Value t191125[] = {add(X_85343, Value(8.7)), add(X_85343, Value(9.3)), Value(2.62), Value(2.84), Value(13.95), listed({Value(212.0), Value(92.0), Value(60.0)}), Value(2.0)}; invoke(t191124, NM(356), SITE(125215), t191125, uint32_t(7)); }); });
(void)({ const Value t191126 = K_85342; ({ const Value t191127[] = {TX(8869), add(X_85343, Value(9.0)), Value(2.65), Value(13.93), Value(0.15), listed({Value(255.0), Value(240.0), Value(210.0)}), made(SHAPE(166), {Value(2.0)})}; invoke(t191126, NM(1787), SITE(125216), t191127, uint32_t(7)); }); });
(void)({ const Value t191128 = get(K_85342, NM(273), SITE(125217)); ({ const Value t191129[] = {made(SHAPE(643), {add(X_85343, Value(9.0)), Value(13.5), Value(1.4), Value(2.6), listed({Value(1.0), Value(0.96), Value(0.84)}), Value(0.34), Value(1.0)})}; invoke(t191128, NM(2), SITE(125218), t191129, uint32_t(1)); }); });
}
}
if ((less(s2_85345, Value(0.0), 0) && equal(n3_85347, Value(2.0)))) {
(void)({ const Value t191130 = K_85342; ({ const Value t191131[] = {add(X_85343, Value(3.4)), Value(8.8)}; invoke(t191130, NM(3175), SITE(125219), t191131, uint32_t(2)); }); });
}
if (((less(s2_85345, Value(0.0), 1) && (Jmod(num(n3_85347), 3.0) == 2.0)) && less(X_85343, Value((num(end_85350) - 40.0)), 0))) {
{
(void)({ const Value t191132 = K_85342; ({ const Value t191133[] = {add(X_85343, Value(12.0)), Value(13.0)}; invoke(t191132, NM(53), SITE(125220), t191133, uint32_t(2)); }); });
(void)({ const Value t191134 = K_85342; ({ const Value t191135[] = {add(X_85343, Value(2.0)), add(X_85343, Value(22.0)), Value(13.0), Value(16.9), Value(0.0), Value(0.0), ({ const Value t191136[] = {wallc_85346, Value(0.8)}; call(G.dim8_3568, undefined, t191136, uint32_t(2)); })}; invoke(t191134, NM(434), SITE(125221), t191135, uint32_t(7)); }); });
(void)({ const Value t191137 = K_85342; ({ const Value t191138[] = {listed({listed({add(X_85343, Value(2.0)), Value(0.0), Value(13.2)}), listed({add(X_85343, Value(24.0)), Value(0.0), Value(13.2)}), listed({add(X_85343, Value(24.0)), Value(3.2), Value(13.2)}), listed({add(X_85343, Value(2.0)), Value(0.05), Value(13.2)})}), ({ const Value t191139[] = {wallc_85346, Value(0.84)}; call(G.dim8_3568, undefined, t191139, uint32_t(2)); })}; invoke(t191137, NM(674), SITE(125222), t191138, uint32_t(2)); }); });
{ double i_85378 = 0.0;
for (; (i_85378 < 6.0); (i_85378 = (i_85378 + 1.0))) {
(void)({ const Value t191141 = K_85342; ({ const Value t191142[] = {listed({listed({({ Value t191143 = add(X_85343, Value(3.0)); add(t191143, Value((i_85378 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t191144 = add(X_85343, Value(4.7)); add(t191144, Value((i_85378 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t191145 = add(X_85343, Value(4.7)); add(t191145, Value((i_85378 * 3.4))); }), Value(0.3), Value(13.18)}), listed({({ Value t191146 = add(X_85343, Value(3.0)); add(t191146, Value((i_85378 * 3.4))); }), Value(0.3), Value(13.18)})}), (truthy(double(i32(i_85378) & i32(1.0))) ? listed({Value(48.0), Value(50.0), Value(50.0)}) : listed({Value(180.0), Value(150.0), Value(56.0)}))}; invoke(t191141, NM(674), SITE(125223), t191142, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// function 109938
Value w14229(const Call& c) { (void)c;     Value i_86069 = c[0]; 
return Value((equal(get(i_86069, NM(56), SITE(126146)), TX(40)) || (equal(get(i_86069, NM(56), SITE(126147)), TX(41)) && ({ Value t192540 = get(i_86069, NM(131), SITE(126148)); !equal(t192540, ({ 0.0; undefined; })); }))));
}
// function 109940
Value w14233(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_86046 = c.fn->held_()[0]; const Value F6_86051 = c.fn->held_()[1]; const Value s2_86075 = c.fn->held_()[2]; const Value side7_86072 = c.fn->held_()[3];  Value v_86076 = c[0]; 
return ({ const Value t192546 = self; ({ const Value t192547[] = {h4_86046, ({ const Value t192548[] = {s2_86075}; call(F6_86051, undefined, t192548, uint32_t(1)); }), Value((num(side7_86072) * num(({ const Value t192549 = v_86076; truthy(t192549) ? t192549 : Value(0.01); }))))}; invoke(t192546, NM(264), SITE(126153), t192547, uint32_t(3)); }); });
}
// crane 110288
Value w14314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86564 = c[0]; Value h4_86565 = c[1]; Value Q4_86566 = c[2]; Value l_86567 = c[3]; const Value t193089 = c[4]; needObject(t193089); Value z_86568 = get(t193089, NM(133), SITE(126463)); Value H6_86569 = get(t193089, NM(215), SITE(126464)); Value a2_86570 = c[5]; Value b_86571 = c[6]; 
const Value t193090 = k_86564; needObject(t193090); Value L3_86572 = get(t193090, NM(186), SITE(126465)); Value F6_86573 = get(t193090, NM(298), SITE(126466)); Value pt_86574 = get(t193090, NM(3190), SITE(126467)); Value band6_86575 = get(t193090, NM(595), SITE(126468)); Value sc_86576 = get(t193090, NM(1174), SITE(126469)); Value o_86577 = Value(function(w14315, "o", 1, {Q4_86566, z_86568, self}, 2)); Value st4_86578 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at15_86579 = Value(function(w14316, "at15", 3, {pt_86574}, 2)); Value m3_86580 = ({ const Value t193091 = l_86567; ({ const Value t193092[] = {Value(function(w14317, "", 1, {h4_86565}, 2))}; invoke(t193091, NM(52), SITE(126470), t193092, uint32_t(1)); }); });
if (less(lengthOf(m3_86580, SITE(126471)), Value(2.0), 0)) {
return undefined;
}
double e_86581 = (less(H6_86569, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t193093[] = {m3_86580, Value(function(w14318, "", 1, {o_86577, Value(e_86581)}, 2)), Value((num(H6_86569) - e_86581)), Value(function(w14319, "", 1, {o_86577, Value(e_86581)}, 2)), add(H6_86569, Value(e_86581)), st4_86578, get(self, NM(3196), SITE(126472))}; call(band6_86575, undefined, t193093, uint32_t(7)); });
(void)({ const Value t193094[] = {m3_86580, Value(function(w14320, "", 1, {o_86577, Value(e_86581)}, 2)), Value((num(H6_86569) - e_86581)), Value(function(w14321, "", 1, {o_86577, Value(e_86581)}, 2)), add(H6_86569, Value(e_86581)), st4_86578, get(self, NM(3196), SITE(126473))}; call(band6_86575, undefined, t193094, uint32_t(7)); });
(void)({ const Value t193095[] = {m3_86580, Value(function(w14322, "", 1, {o_86577, Value(e_86581)}, 2)), Value((num(H6_86569) - e_86581)), Value(function(w14323, "", 1, {o_86577, Value(e_86581)}, 2)), Value((num(H6_86569) - e_86581)), ({ const Value t193096[] = {st4_86578, Value(0.5)}; call(G.dim10_3650, undefined, t193096, uint32_t(2)); }), get(self, NM(3196), SITE(126474))}; call(band6_86575, undefined, t193095, uint32_t(7)); });
{ double s2_86593 = (std::ceil((num(a2_86570) / 64.0)) * 64.0);
for (; less(Value(s2_86593), b_86571, 0); (void)(s2_86593 = (s2_86593 + 64.0))) {
if ((({ double t193098 = s2_86593; less(Value(t193098), add(get(h4_86565, NM(120), SITE(126475)), Value(26.0)), 1); }) && ({ double t193099 = s2_86593; (t193099 < (num(get(h4_86565, NM(121), SITE(126476))) - 26.0)); }))) {
(void)({ const Value t193100 = sc_86576; ({ const Value t193101[] = {L3_86572, ({ const Value t193102[] = {Value(s2_86593)}; call(F6_86573, undefined, t193102, uint32_t(1)); }), at15_86579, ({ const Value t193103[] = {({ const Value t193104[] = {Value(s2_86593)}; call(F6_86573, undefined, t193104, uint32_t(1)); })}; call(o_86577, undefined, t193103, uint32_t(1)); }), Value((e_86581 * 1.5)), H6_86569, Value((e_86581 * 1.5)), st4_86578, Value((-0.4)), get(self, NM(3196), SITE(126477))}; invoke(t193100, NM(913), SITE(126478), t193101, uint32_t(10)); }); });
}
} }
{ double i_86594 = std::floor((num(a2_86570) / 230.0));
for (; less(Value(((i_86594 + 0.5) * 230.0)), b_86571, 0); (i_86594 = (i_86594 + 1.0))) {
{
double s2_86595 = ({ double t193107 = ((i_86594 + 0.5) * 230.0); (t193107 + (74.0 * std::sin((num(({ const Value t193106[] = {get(Q4_86566, NM(131), SITE(126479)), Value(7670.0), Value(double(i32(num(z_86568)) | i32(0.0))), Value(i_86594)}; call(G.hash_228, undefined, t193106, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_86595), a2_86570, 0) || less(Value(s2_86595), b_86571, 3)) || less(Value(s2_86595), add(get(h4_86565, NM(120), SITE(126480)), Value(30.0)), 0)) || (s2_86595 > (num(get(h4_86565, NM(121), SITE(126481))) - 30.0)))) {
continue;
}
Value p_86596 = ({ const Value t193108[] = {Value(s2_86595)}; call(F6_86573, undefined, t193108, uint32_t(1)); }); double dn_86597 = (num(H6_86569) * (0.35 + (0.3 * num(({ const Value t193109[] = {get(Q4_86566, NM(131), SITE(126482)), Value(7671.0), Value(i_86594)}; call(G.hash_228, undefined, t193109, uint32_t(3)); })))));
(void)({ const Value t193110 = sc_86576; ({ const Value t193111[] = {L3_86572, p_86596, at15_86579, ({ const Value t193112[] = {p_86596}; call(o_86577, undefined, t193112, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H6_86569) - 1.4)), get(self, NM(3196), SITE(126483))}; invoke(t193110, NM(913), SITE(126484), t193111, uint32_t(10)); }); });
for (Walk t193113(listed({Value((-2.0)), Value(2.0)})); t193113.next();) { Value q2_86598 = t193113.now();
(void)({ const Value t193114 = sc_86576; ({ const Value t193115[] = {L3_86572, p_86596, at15_86579, add(({ const Value t193116[] = {p_86596}; call(o_86577, undefined, t193116, uint32_t(1)); }), q2_86598), Value(0.16), Value(dn_86597), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H6_86569) - 1.4) - dn_86597)), get(self, NM(3196), SITE(126485))}; invoke(t193114, NM(913), SITE(126486), t193115, uint32_t(10)); }); });
}
(void)({ const Value t193117 = sc_86576; ({ const Value t193118[] = {L3_86572, p_86596, at15_86579, ({ const Value t193119[] = {p_86596}; call(o_86577, undefined, t193119, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t193120 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t193120, Jmod(std::fabs(i_86594), 3.0)); }), Value(((num(H6_86569) - 4.2) - dn_86597)), get(self, NM(3196), SITE(126487))}; invoke(t193117, NM(913), SITE(126488), t193118, uint32_t(10)); }); });
}
} }
return undefined;
}
// km 110487
Value w14383(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_86863 = c[0]; Value out10_86864 = c[1]; Value i_86865 = c[2]; 
(void)({ const bool t193431 = true; set(i_86865, NM(885), Value(t193431), SITE(126718)); t193431; });
Value c2_86866 = get(self, NM(154), SITE(126719)); double w_86867 = 96.0; double h4_86868 = 48.0;
(void)({ const double t193432 = w_86867; set(get(c2_86866, NM(1523), SITE(126720)), NM(27), Value(t193432), SITE(126721)); t193432; });
(void)({ const double t193433 = h4_86868; set(get(c2_86866, NM(1523), SITE(126722)), NM(40), Value(t193433), SITE(126723)); t193433; });
(void)({ const Value t193434 = TX(8886); set(c2_86866, NM(25), t193434, SITE(126724)); t193434; });
(void)({ const Value t193435 = c2_86866; ({ const Value t193436[] = {Value(0.0), Value(0.0), Value(w_86867), Value(h4_86868)}; invoke(t193435, NM(44), SITE(126725), t193436, uint32_t(4)); }); });
(void)({ const Value t193437 = TX(8887); set(c2_86866, NM(173), t193437, SITE(126726)); t193437; });
(void)({ const double t193438 = 3.0; set(c2_86866, NM(177), Value(t193438), SITE(126727)); t193438; });
(void)({ const Value t193439 = c2_86866; ({ const Value t193440[] = {Value(2.0), Value(2.0), Value((w_86867 - 4.0)), Value((h4_86868 - 4.0))}; invoke(t193439, NM(378), SITE(126728), t193440, uint32_t(4)); }); });
(void)({ const Value t193441 = TX(8888); set(c2_86866, NM(25), t193441, SITE(126729)); t193441; });
(void)({ const Value t193442 = TX(8889); set(c2_86866, NM(24), t193442, SITE(126730)); t193442; });
(void)({ const Value t193443 = TX(11); set(c2_86866, NM(28), t193443, SITE(126731)); t193443; });
(void)({ const Value t193444 = TX(2472); set(c2_86866, NM(1782), t193444, SITE(126732)); t193444; });
(void)({ const Value t193445 = c2_86866; ({ const Value t193446[] = {get(i_86865, NM(37), SITE(126733)), Value((w_86867 / 2.0)), Value(((h4_86868 / 2.0) + 2.0))}; invoke(t193445, NM(29), SITE(126734), t193446, uint32_t(3)); }); });
Value t_86869 = ({ const Value t193447 = get(self, NM(327), SITE(126735)); ({ const Value t193448[] = {Value(w_86867), Value(h4_86868)}; invoke(t193447, NM(1344), SITE(126736), t193448, uint32_t(2)); }); });
(void)({ const Value t193449 = get(self, NM(327), SITE(126737)); ({ const Value t193450[] = {t_86869, get(c2_86866, NM(1523), SITE(126738))}; invoke(t193449, NM(176), SITE(126739), t193450, uint32_t(2)); }); });
(void)({ const Value t193451 = made(SHAPE(2027), {t_86869, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w14384, "free", 0, {t_86869, self}, 2))}); set(i_86865, NM(1717), t193451, SITE(126740)); t193451; });
Value p_86870 = ({ const Value t193452 = sc_86863; ({ const Value t193453[] = {Value((num(get(i_86865, NM(108), SITE(126741))) - 1.4)), out10_86864}; invoke(t193452, NM(188), SITE(126742), t193453, uint32_t(2)); }); });
(void)({ const Value t193454 = sc_86863; ({ const Value t193455[] = {i_86865, out10_86864, p_86870, Value((-7.15)), get(p_86870, NM(215), SITE(126743))}; invoke(t193454, NM(662), SITE(126744), t193455, uint32_t(5)); }); });
return undefined;
}
// function 111894
Value w14469(const Call& c) { (void)c;     Value v_87276 = c[0]; 
return Value(Jround((num(v_87276) * 6.0)));
}
// flies 111909
bool f14475(Value s2_87291) { 
while (truthy(s2_87291)) {
{
if (truthy(get(s2_87291, NM(1771), SITE(127404)))) {
return true;
}
(void)(s2_87291 = get(s2_87291, NM(900), SITE(127405)));
}
}
return false;
}
// function 114582
Value w14623(const Call& c) { (void)c;     Value a2_87803 = c[0]; Value b_87804 = c[1]; 
return Value((num(a2_87803) - num(b_87804)));
}
// function 115160
Value w14734(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value S37_88325 = c.fn->held_()[0]; const Value p_88324 = c.fn->held_()[1]; const Value at15_88316 = c.fn->held_()[2]; const Value b_88321 = c.fn->held_()[3]; const Value S03_88318 = c.fn->held_()[4];  Value u_88327 = c[0]; 
Value z_88328 = ({ const Value t196423[] = {element(S37_88325, 0.0), element(S37_88325, 1.0), u_88327}; call(G.mix3_225, undefined, t196423, uint32_t(3)); }); Value g_88329 = ({ const Value t196424 = self; ({ const Value t196425[] = {p_88324, Value((-1.0)), Value((num(z_88328) - 30.0)), get(p_88324, NM(77), SITE(129322))}; invoke(t196424, NM(1194), SITE(129323), t196425, uint32_t(4)); }); });
return made(SHAPE(2059), {({ const Value t196426[] = {p_88324, Value((30.0 - num(z_88328))), Value(({ Value t196427 = get(b_88321, NM(186), SITE(129324)); Jmax(num(t196427), num(add(g_88329, Value(0.14)))); }))}; call(at15_88316, undefined, t196426, uint32_t(3)); }), g_88329, z_88328, Value(({ double t196428 = (num(get(p_88324, NM(77), SITE(129325))) - num(S03_88318)); (t196428 + Jmod(num(S03_88318), 4000.0)); }))});
}
// e 115406
Value f14786(Value p_88613, Value side7_88525) { 
return (less(side7_88525, Value(0.0), 0) ? get(p_88613, NM(1688), SITE(129697)) : get(p_88613, NM(1703), SITE(129698)));
}
// beside 115944
Value w14854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89054 = c[0]; Value out10_89055 = c[1]; Value ground5_89056 = c[2]; 
Value c2_89057 = get(i_89054, NM(1717), SITE(130954)); Value q2_89058 = get(i_89054, NM(581), SITE(130955)); Value n3_89059 = ({ const Value t197986[] = {Value(std::ceil((({ Value t197987 = get(c2_89057, NM(238), SITE(130956)); (num(t197987) - num(get(c2_89057, NM(237), SITE(130957)))); }) / 3.0))), Value(2.0), Value(160.0)}; call(G.clamp4_224, undefined, t197986, uint32_t(3)); }); Value V4_89060 = Value(array()); Value at15_89061 = Value(function(w14855, "at15", 1, {n3_89059, c2_89057, i_89054, out10_89055, q2_89058, ground5_89056, self}, 2));
Value a2_89062 = ({ const Value t197988[] = {Value(0.0)}; call(at15_89061, undefined, t197988, uint32_t(1)); });
{ double e_89071 = 1.0;
for (; less(Value(e_89071), n3_89059, 2); (e_89071 = (e_89071 + 1.0))) {
{
Value b_89072 = ({ const Value t197990[] = {Value(e_89071)}; call(at15_89061, undefined, t197990, uint32_t(1)); });
(void)({ const Value t197991 = V4_89060; ({ const Value t197992[] = {element(a2_89062, 0.0), ({ Value t197993 = element(a2_89062, 1.0); add(t197993, get(c2_89057, NM(239), SITE(130958))); }), element(a2_89062, 2.0), element(a2_89062, 3.0), Value(1.0), element(b_89072, 0.0), ({ Value t197994 = element(b_89072, 1.0); add(t197994, get(c2_89057, NM(239), SITE(130959))); }), element(b_89072, 2.0), element(b_89072, 3.0), Value(1.0), element(b_89072, 0.0), ({ Value t197995 = element(b_89072, 1.0); add(t197995, get(c2_89057, NM(240), SITE(130960))); }), element(b_89072, 2.0), element(b_89072, 3.0), Value(0.0), element(a2_89062, 0.0), ({ Value t197996 = element(a2_89062, 1.0); add(t197996, get(c2_89057, NM(239), SITE(130961))); }), element(a2_89062, 2.0), element(a2_89062, 3.0), Value(1.0), element(b_89072, 0.0), ({ Value t197997 = element(b_89072, 1.0); add(t197997, get(c2_89057, NM(240), SITE(130962))); }), element(b_89072, 2.0), element(b_89072, 3.0), Value(0.0), element(a2_89062, 0.0), ({ Value t197998 = element(a2_89062, 1.0); add(t197998, get(c2_89057, NM(240), SITE(130963))); }), element(a2_89062, 2.0), element(a2_89062, 3.0), Value(0.0)}; invoke(t197991, NM(2), SITE(130964), t197992, uint32_t(30)); }); });
(void)(a2_89062 = b_89072);
}
} }
(void)({ const Value t198002 = ({ const Value t197999 = get(self, NM(327), SITE(130965)); ({ const Value t198000[] = {TX(2466), ({ const Value t198001[] = {V4_89060}; construct(global(NM(528), SITE(130966)), t198001, uint32_t(1)); })}; invoke(t197999, NM(1776), SITE(130967), t198000, uint32_t(2)); }); }); set(i_89054, NM(250), t198002, SITE(130968)); t198002; });
return undefined;
}
// span6 116697
Value w14937(const Call& c) { (void)c;     Value d_89636 = c[0]; 
Value n3_89637 = ({ const Value t199272 = ({ const Value t199270 = d_89636; ({ const Value t199271[] = {regex(TX(6911), "g")}; invoke(t199270, NM(1075), SITE(132271), t199271, uint32_t(1)); }); }); ({ const Value t199273[] = {global(NM(1073), SITE(132272))}; invoke(t199272, NM(16), SITE(132273), t199273, uint32_t(1)); }); });
if (truthy(({ const Value t199274 = regex(TX(1486), ""); ({ const Value t199275[] = {d_89636}; invoke(t199274, NM(225), SITE(132274), t199275, uint32_t(1)); }); }))) {
return listed({element(n3_89637, 0.0), ({ Value t199276 = element(n3_89637, 0.0); add(t199276, Value((2.0 * num(element(n3_89637, 2.0))))); })});
}
Value l_89638 = Value(array());
{ double i_89639 = 0.0;
for (; ({ double t199278 = (i_89639 + 1.0); less(Value(t199278), lengthOf(n3_89637, SITE(132275)), 0); }); (void)(i_89639 = (i_89639 + 2.0))) {
(void)({ const Value t199279 = l_89638; ({ const Value t199280[] = {element(n3_89637, i_89639)}; invoke(t199279, NM(2), SITE(132276), t199280, uint32_t(1)); }); });
} }
return listed({({ const Value t199281 = global(NM(14), SITE(132277)); ({ Arr* t199282 = array(1); spread(t199282, l_89638); const Value t199282r = invoke(t199281, NM(302), SITE(132278), t199282->a, uint32_t(t199282->n)); keep(t199282); t199282r; }); }), ({ const Value t199283 = global(NM(14), SITE(132279)); ({ Arr* t199284 = array(1); spread(t199284, l_89638); const Value t199284r = invoke(t199283, NM(303), SITE(132280), t199284->a, uint32_t(t199284->n)); keep(t199284); t199284r; }); })});
}
// function 118030
Value w14981(const Call& c) { (void)c;   const double cr_89803 = num(c.fn->held_()[0]); const Value y02_89807 = c.fn->held_()[1]; const double sr_89804 = num(c.fn->held_()[2]);  Value v_89810 = c[0]; Value i_89811 = c[1]; 
return Value(({ double t199579 = (num(v_89810) * cr_89803); (t199579 + (num(element(y02_89807, i_89811)) * sr_89804)); }));
}
// sheets 120278
Value w15157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90243 = c[0]; Value y_90244 = c[1]; Value t201870 = c[2]; if (t201870.undef()) t201870 = Value(88.0); Value x_90245 = t201870; Value t201871 = c[3]; if (t201871.undef()) t201871 = Value(46.0); Value w_90246 = t201871; 
Value d_90247 = ({ const Value t201872[] = {Value((num(x_90245) - (num(w_90246) / 2.0))), y_90244, add(x_90245, Value((num(w_90246) / 2.0))), add(y_90244, Value(17.0)), Value(1.0)}; call(G.bx_3900, undefined, t201872, uint32_t(5)); });
(void)({ const Value t201873 = P15_90243; ({ const Value t201874[] = {d_90247, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t201873, NM(121), SITE(133108), t201874, uint32_t(2)); }); });
(void)({ const Value t201875 = P15_90243; ({ const Value t201876[] = {({ const Value t201877[] = {Value(((num(x_90245) - (num(w_90246) / 2.0)) + 1.4)), add(y_90244, Value(1.4)), Value((num(add(x_90245, Value((num(w_90246) / 2.0)))) - 1.4)), add(y_90244, Value(15.6)), Value(1.0)}; call(G.bx_3900, undefined, t201877, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t201875, NM(1847), SITE(133109), t201876, uint32_t(4)); }); });
(void)({ const Value t201878 = P15_90243; ({ const Value t201879[] = {d_90247, y_90244, add(y_90244, Value(17.0)), listed({listed({Value(0.0), TX(1477), Value(0.25)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t201878, NM(1848), SITE(133110), t201879, uint32_t(4)); }); });
return undefined;
}
// first 121234
Value w15232(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90438 = c[0]; 
(void)({ const Value t202749[] = {P15_90438, Value(118.0), Value(118.0), TX(2577)}; call(G.deck3_3984, undefined, t202749, uint32_t(4)); });
Value O2_90439 = TX(9130);
(void)({ const Value t202750 = P15_90438; ({ const Value t202751[] = {O2_90439, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t202750, NM(196), SITE(133383), t202751, uint32_t(2)); }); });
(void)({ const Value t202752[] = {P15_90438, O2_90439, Value(function(w15233, "", 0, {P15_90438, O2_90439}, 2))}; call(G.inside10_3907, undefined, t202752, uint32_t(3)); });
return undefined;
}
// strip2 122200
Value w15295(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90639 = c[0]; Value kind3_90640 = c[1]; Value d_90641 = c[2]; 
(void)({ const Value t204092 = P15_90639; ({ const Value t204093[] = {d_90641, TX(1477)}; invoke(t204092, NM(121), SITE(133835), t204093, uint32_t(2)); }); });
(void)({ const Value t204094 = P15_90639; ({ const Value t204095[] = {d_90641, Value(1.8), TX(1477), Value(1.0)}; invoke(t204094, NM(1847), SITE(133836), t204095, uint32_t(4)); }); });
(void)({ const Value t204096 = P15_90639; ({ const Value t204097[] = {kind3_90640, d_90641}; invoke(t204096, NM(272), SITE(133837), t204097, uint32_t(2)); }); });
if (truthy(({ const Value t204098[] = {P15_90639}; call(G.dim12_3909, undefined, t204098, uint32_t(1)); }))) {
{
Value n3_90642 = ({ const Value t204103 = ({ const Value t204101 = ({ const Value t204099 = d_90641; ({ const Value t204100[] = {regex(TX(6770), "g")}; invoke(t204099, NM(1075), SITE(133838), t204100, uint32_t(1)); }); }); ({ const Value t204102[] = {global(NM(1073), SITE(133839))}; invoke(t204101, NM(16), SITE(133840), t204102, uint32_t(1)); }); }); ({ const Value t204104[] = {Value(function(w15296, "", 2, {}, 2))}; invoke(t204103, NM(52), SITE(133841), t204104, uint32_t(1)); }); }); double a2_90643 = num(({ const Value t204105 = global(NM(14), SITE(133842)); ({ Arr* t204106 = array(1); spread(t204106, n3_90642); const Value t204106r = invoke(t204105, NM(302), SITE(133843), t204106->a, uint32_t(t204106->n)); keep(t204106); t204106r; }); })); double b_90644 = num(({ const Value t204107 = global(NM(14), SITE(133844)); ({ Arr* t204108 = array(1); spread(t204108, n3_90642); const Value t204108r = invoke(t204107, NM(303), SITE(133845), t204108->a, uint32_t(t204108->n)); keep(t204108); t204108r; }); }));
(void)({ const Value t204109 = P15_90639; ({ const Value t204110[] = {d_90641, Value(a2_90643), Value(b_90644), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.26)})})}; invoke(t204109, NM(1848), SITE(133846), t204110, uint32_t(4)); }); });
}
}
return undefined;
}
// function 122701
Value w15338(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90731 = c.fn->held_()[0];   
return ({ const Value t204600[] = {P15_90731, listed({listed({Value((-50.0)), Value(268.0), Value(0.0)}), listed({Value(44.0), Value(270.0), Value(2.0)})}), Value(0.9)}; call(G.crowd2_4013, undefined, t204600, uint32_t(3)); });
}
// lid 122927
Value w15360(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90770 = c[0]; 
(void)({ const Value t204823 = P15_90770; ({ const Value t204824[] = {({ const Value t204825[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3900, undefined, t204825, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t204823, NM(196), SITE(134051), t204824, uint32_t(3)); }); });
return undefined;
}
// front 123696
Value w15404(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90940 = c[0]; 
Value B13_90941 = ({ const Value t206237[] = {G.S32_4039, TX(9567)}; call(G.hull4_4031, undefined, t206237, uint32_t(2)); });
(void)({ const Value t206238 = P15_90940; ({ const Value t206239[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t206238, NM(568), SITE(134533), t206239, uint32_t(3)); }); });
(void)({ const Value t206240 = P15_90940; ({ const Value t206241[] = {({ const Value t206242[] = {TX(9568)}; call(G.m_4030, undefined, t206242, uint32_t(1)); }), TX(1477)}; invoke(t206240, NM(196), SITE(134534), t206241, uint32_t(2)); }); });
(void)({ const Value t206243 = P15_90940; ({ const Value t206244[] = {B13_90941}; invoke(t206243, NM(196), SITE(134535), t206244, uint32_t(1)); }); });
(void)({ const Value t206245[] = {P15_90940, B13_90941, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round10_4034, undefined, t206245, uint32_t(6)); });
(void)({ const Value t206246 = P15_90940; ({ const Value t206247[] = {({ const Value t206248[] = {TX(9569)}; call(G.m_4030, undefined, t206248, uint32_t(1)); }), TX(1477)}; invoke(t206246, NM(196), SITE(134536), t206247, uint32_t(2)); }); });
(void)({ const Value t206249 = P15_90940; ({ const Value t206250[] = {({ const Value t206251[] = {TX(9570)}; call(G.m_4030, undefined, t206251, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t206249, NM(251), SITE(134537), t206250, uint32_t(4)); }); });
(void)({ const Value t206252 = P15_90940; ({ const Value t206253[] = {({ const Value t206254[] = {TX(9571)}; call(G.s_4029, undefined, t206254, uint32_t(1)); }), Value(0.6), TX(1477), Value(0.85)}; invoke(t206252, NM(198), SITE(134538), t206253, uint32_t(4)); }); });
(void)({ const Value t206255 = P15_90940; ({ const Value t206256[] = {({ const Value t206257[] = {TX(9572)}; call(G.m_4030, undefined, t206257, uint32_t(1)); }), TX(1477), Value(0.55)}; invoke(t206255, NM(196), SITE(134539), t206256, uint32_t(3)); }); });
(void)({ const Value t206258 = P15_90940; ({ const Value t206259[] = {({ const Value t206260[] = {TX(9573)}; call(G.s_4029, undefined, t206260, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t206258, NM(1847), SITE(134540), t206259, uint32_t(4)); }); });
Value K_90942 = ({ const Value t206261[] = {TX(9574)}; call(G.m_4030, undefined, t206261, uint32_t(1)); });
(void)({ const Value t206262 = P15_90940; ({ const Value t206263[] = {K_90942, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(1470), Value(0.12)}), listed({Value(0.4), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.42)})})}; invoke(t206262, NM(251), SITE(134541), t206263, uint32_t(4)); }); });
(void)({ const Value t206264 = P15_90940; ({ const Value t206265[] = {({ const Value t206266[] = {TX(9575)}; call(G.s_4029, undefined, t206266, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.85)}; invoke(t206264, NM(198), SITE(134542), t206265, uint32_t(4)); }); });
(void)({ const Value t206267 = P15_90940; ({ const Value t206268[] = {({ const Value t206269[] = {TX(9576)}; call(G.s_4029, undefined, t206269, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1470), Value(0.5)})})}; invoke(t206267, NM(1848), SITE(134543), t206268, uint32_t(4)); }); });
(void)({ const Value t206270 = P15_90940; ({ const Value t206271[] = {({ const Value t206272[] = {TX(9577)}; call(G.s_4029, undefined, t206272, uint32_t(1)); }), Value(0.5), TX(1409), Value(0.5)}; invoke(t206270, NM(1847), SITE(134544), t206271, uint32_t(4)); }); });
(void)({ const Value t206273 = P15_90940; ({ const Value t206274[] = {({ const Value t206275[] = {TX(9578)}; call(G.s_4029, undefined, t206275, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.5), TX(1409), Value(0.14)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t206273, NM(1848), SITE(134545), t206274, uint32_t(4)); }); });
(void)({ const Value t206276 = P15_90940; ({ const Value t206277[] = {({ const Value t206278[] = {TX(9579)}; call(G.s_4029, undefined, t206278, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t206276, NM(1847), SITE(134546), t206277, uint32_t(4)); }); });
Value L3_90943 = ({ const Value t206279[] = {TX(9580)}; call(G.s_4029, undefined, t206279, uint32_t(1)); });
(void)({ const Value t206280 = P15_90940; ({ const Value t206281[] = {L3_90943, TX(1477)}; invoke(t206280, NM(121), SITE(134547), t206281, uint32_t(2)); }); });
(void)({ const Value t206282 = P15_90940; ({ const Value t206283[] = {({ const Value t206284[] = {TX(9581)}; call(G.s_4029, undefined, t206284, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t206282, NM(121), SITE(134548), t206283, uint32_t(2)); }); });
(void)({ const Value t206285 = P15_90940; ({ const Value t206286[] = {({ const Value t206287[] = {TX(9581)}; call(G.s_4029, undefined, t206287, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t206285, NM(1848), SITE(134549), t206286, uint32_t(4)); }); });
(void)({ const Value t206288 = P15_90940; ({ const Value t206289[] = {TX(202), ({ const Value t206290[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring4_4032, undefined, t206290, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t206288, NM(272), SITE(134550), t206289, uint32_t(3)); }); });
(void)({ const Value t206291 = P15_90940; ({ const Value t206292[] = {TX(202), ({ const Value t206293[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring4_4032, undefined, t206293, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t206291, NM(272), SITE(134551), t206292, uint32_t(3)); }); });
(void)({ const Value t206294 = P15_90940; ({ const Value t206295[] = {TX(8928), ({ const Value t206296[] = {TX(9582)}; call(G.s_4029, undefined, t206296, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t206294, NM(272), SITE(134552), t206295, uint32_t(3)); }); });
(void)({ const Value t206297 = P15_90940; ({ const Value t206298[] = {TX(8928), ({ const Value t206299[] = {TX(9583)}; call(G.s_4029, undefined, t206299, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t206297, NM(272), SITE(134553), t206298, uint32_t(3)); }); });
(void)({ const Value t206300 = P15_90940; ({ const Value t206301[] = {TX(1905), ({ const Value t206302[] = {TX(9584)}; call(G.s_4029, undefined, t206302, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t206300, NM(272), SITE(134554), t206301, uint32_t(3)); }); });
(void)({ const Value t206303[] = {P15_90940, B13_90941, Value(32.0), Value(44.0), TX(1409), Value(0.3)}; call(G.band4_4035, undefined, t206303, uint32_t(6)); });
(void)({ const Value t206304 = P15_90940; ({ const Value t206305[] = {({ const Value t206306[] = {TX(9585)}; call(G.m_4030, undefined, t206306, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(1470), Value(0.32)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t206304, NM(251), SITE(134555), t206305, uint32_t(4)); }); });
(void)({ const Value t206307 = P15_90940; ({ const Value t206308[] = {({ const Value t206309[] = {TX(9586)}; call(G.s_4029, undefined, t206309, uint32_t(1)); }), Value(0.3), TX(1409), Value(0.45)}; invoke(t206307, NM(198), SITE(134556), t206308, uint32_t(4)); }); });
Value M7_90944 = ({ const Value t206310[] = {TX(9587)}; call(G.m_4030, undefined, t206310, uint32_t(1)); });
(void)({ const Value t206311 = P15_90940; ({ const Value t206312[] = {M7_90944, TX(1477)}; invoke(t206311, NM(196), SITE(134557), t206312, uint32_t(2)); }); });
(void)({ const Value t206313 = P15_90940; ({ const Value t206314[] = {M7_90944, Value(0.4), TX(2550), Value(0.8)}; invoke(t206313, NM(198), SITE(134558), t206314, uint32_t(4)); }); });
(void)({ const Value t206315 = P15_90940; ({ const Value t206316[] = {({ const Value t206317[] = {TX(9588)}; call(G.s_4029, undefined, t206317, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t206315, NM(1848), SITE(134559), t206316, uint32_t(4)); }); });
{ double r_90946 = 0.0;
for (; (r_90946 < 8.0); (r_90946 = (r_90946 + 1.0))) {
{ double q2_90947 = 0.0;
for (; (q2_90947 < 12.0); (q2_90947 = (q2_90947 + 1.0))) {
{
double x_90948 = (40.0 + (q2_90947 * 3.8)); double y_90949 = ({ double t206320 = (20.6 + (r_90946 * 2.2)); (t206320 + (truthy(double(i32(q2_90947) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_90949 < (28.6 - ((x_90948 - 38.0) * 0.47))) || (y_90949 > (29.4 + ((x_90948 - 38.0) * 0.2)))) || (x_90948 > (83.4 - (Jmax(0.0, (y_90949 - 25.0)) * 0.86)))) || (y_90949 < 21.6))) {
continue;
}
(void)({ const Value t206321 = P15_90940; ({ const Value t206322[] = {glue({TX(1694), Value((x_90948 - 1.4)), TX(1), Value((y_90949 + 1.1)), TX(2547), Value((x_90948 + 1.4)), TX(1), Value((y_90949 + 1.1)), TX(2547), Value((x_90948 + 2.4)), TX(1), Value(y_90949), TX(2547), Value((x_90948 + 1.4)), TX(1), Value((y_90949 - 1.1)), TX(2547), Value((x_90948 - 1.4)), TX(1), Value((y_90949 - 1.1)), TX(2547), Value((x_90948 - 2.4)), TX(1), Value(y_90949), TX(2548)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t206321, NM(1847), SITE(134560), t206322, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t206323 = P15_90940; ({ const Value t206324[] = {({ const Value t206325[] = {TX(9589)}; call(G.m_4030, undefined, t206325, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t206323, NM(196), SITE(134561), t206324, uint32_t(2)); }); });
{ double x_90950 = 2.0;
for (; (x_90950 < 32.0); (void)(x_90950 = (x_90950 + 3.0))) {
(void)({ const Value t206327 = P15_90940; ({ const Value t206328[] = {glue({TX(1694), Value(x_90950), TX(9590)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t206327, NM(1847), SITE(134562), t206328, uint32_t(4)); }); });
} }
(void)({ const Value t206329 = P15_90940; ({ const Value t206330[] = {({ const Value t206331[] = {TX(9591)}; call(G.s_4029, undefined, t206331, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t206329, NM(1847), SITE(134563), t206330, uint32_t(4)); }); });
{ double y_90951 = 17.0;
for (; (y_90951 < 24.6); (void)(y_90951 = (y_90951 + 2.2))) {
(void)({ const Value t206333 = P15_90940; ({ const Value t206334[] = {glue({TX(1694), Value((-(48.0 - ((y_90951 - 14.0) * 1.5)))), TX(1), Value(y_90951), TX(9354), Value((48.0 - ((y_90951 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t206333, NM(198), SITE(134564), t206334, uint32_t(4)); }); });
} }
{ double x_90952 = 3.0;
for (; (x_90952 < 44.0); (void)(x_90952 = (x_90952 + 4.0))) {
(void)({ const Value t206336 = P15_90940; ({ const Value t206337[] = {glue({TX(1694), Value(x_90952), TX(9592), Value(Jmin(24.4, (15.6 + ((46.0 - x_90952) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t206336, NM(1847), SITE(134565), t206337, uint32_t(4)); }); });
} }
Value F6_90945 = ({ const Value t206338[] = {TX(9593)}; call(G.s_4029, undefined, t206338, uint32_t(1)); });
(void)({ const Value t206339 = P15_90940; ({ const Value t206340[] = {F6_90945}; invoke(t206339, NM(121), SITE(134566), t206340, uint32_t(1)); }); });
(void)({ const Value t206341 = P15_90940; ({ const Value t206342[] = {F6_90945, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1470), Value(0.45)}), listed({Value(0.35), TX(1470), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t206341, NM(1848), SITE(134567), t206342, uint32_t(4)); }); });
(void)({ const Value t206343 = P15_90940; ({ const Value t206344[] = {({ const Value t206345[] = {TX(9594)}; call(G.s_4029, undefined, t206345, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.7)}; invoke(t206343, NM(1847), SITE(134568), t206344, uint32_t(4)); }); });
(void)({ const Value t206346 = P15_90940; ({ const Value t206347[] = {({ const Value t206348[] = {TX(9595)}; call(G.s_4029, undefined, t206348, uint32_t(1)); }), Value(0.35), TX(1409), Value(0.5)}; invoke(t206346, NM(1847), SITE(134569), t206347, uint32_t(4)); }); });
(void)({ const Value t206349 = P15_90940; ({ const Value t206350[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t206349, NM(600), SITE(134570), t206350, uint32_t(4)); }); });
(void)({ const Value t206351 = P15_90940; ({ const Value t206352[] = {({ const Value t206353[] = {TX(9596)}; call(G.m_4030, undefined, t206353, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t206351, NM(196), SITE(134571), t206352, uint32_t(2)); }); });
(void)({ const Value t206354 = P15_90940; ({ const Value t206355[] = {({ const Value t206356[] = {TX(9597)}; call(G.s_4029, undefined, t206356, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t206354, NM(198), SITE(134572), t206355, uint32_t(4)); }); });
return undefined;
}
// dash 123984
Value w15414(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91027 = c[0]; 
Value TOP13_91028 = TX(9705); Value SHINY_91029 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t206852 = P15_91027; ({ const Value t206853[] = {({ const Value t206854[] = {add(TOP13_91028, TX(9706))}; call(G.s_4029, undefined, t206854, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t206852, NM(196), SITE(134734), t206853, uint32_t(2)); }); });
(void)({ const Value t206855 = P15_91027; ({ const Value t206856[] = {({ const Value t206857[] = {add(TOP13_91028, TX(9707))}; call(G.s_4029, undefined, t206857, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t206855, NM(251), SITE(134735), t206856, uint32_t(4)); }); });
(void)({ const Value t206858 = P15_91027; ({ const Value t206859[] = {({ const Value t206860[] = {TX(9708)}; call(G.s_4029, undefined, t206860, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.7)}; invoke(t206858, NM(198), SITE(134736), t206859, uint32_t(4)); }); });
(void)({ const Value t206861 = P15_91027; ({ const Value t206862[] = {({ const Value t206863[] = {TX(9709)}; call(G.s_4029, undefined, t206863, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t206861, NM(196), SITE(134737), t206862, uint32_t(2)); }); });
(void)({ const Value t206864 = P15_91027; ({ const Value t206865[] = {({ const Value t206866[] = {TX(9710)}; call(G.s_4029, undefined, t206866, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t206864, NM(198), SITE(134738), t206865, uint32_t(4)); }); });
for (Walk t206867(listed({Value((-60.0))})); t206867.next();) { Value x_91032 = t206867.now();
{
Value V4_91033 = ({ const Value t206868[] = {glue({Value((num(x_91032) - 7.0)), TX(9711), add(x_91032, Value(6.4)), TX(9712), add(x_91032, Value(7.4)), TX(9350), add(x_91032, Value(5.0)), TX(9713), Value((num(x_91032) - 6.0)), TX(9714)})}; call(G.s_4029, undefined, t206868, uint32_t(1)); });
(void)({ const Value t206869 = P15_91027; ({ const Value t206870[] = {V4_91033, TX(1477)}; invoke(t206869, NM(196), SITE(134739), t206870, uint32_t(2)); }); });
(void)({ const Value t206871 = P15_91027; ({ const Value t206872[] = {V4_91033, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t206871, NM(198), SITE(134740), t206872, uint32_t(4)); }); });
{ double i_91034 = 0.0;
for (; (i_91034 < 8.0); (i_91034 = (i_91034 + 1.0))) {
(void)({ const Value t206874 = P15_91027; ({ const Value t206875[] = {glue({TX(1694), Value((num(x_91032) - 6.0)), TX(1), ({ const Value t206876[] = {Value(((-28.0) - (i_91034 * 2.2)))}; call(G.n2_4027, undefined, t206876, uint32_t(1)); }), TX(2547), add(x_91032, Value(6.4)), TX(1), ({ const Value t206877[] = {Value(((-27.0) - (i_91034 * 2.2)))}; call(G.n2_4027, undefined, t206877, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t206874, NM(198), SITE(134741), t206875, uint32_t(4)); }); });
} }
}
}
for (Walk t206878(listed({TX(9715), TX(9716)})); t206878.next();) { Value q2_91035 = t206878.now();
{
(void)({ const Value t206879 = P15_91027; ({ const Value t206880[] = {({ const Value t206881[] = {q2_91035}; call(G.s_4029, undefined, t206881, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t206879, NM(196), SITE(134742), t206880, uint32_t(2)); }); });
(void)({ const Value t206882 = P15_91027; ({ const Value t206883[] = {({ const Value t206884[] = {q2_91035}; call(G.s_4029, undefined, t206884, uint32_t(1)); }), Value((equal(element(q2_91035, 0.0), TX(1426)) ? (-49.0) : 27.0)), Value((equal(element(q2_91035, 0.0), TX(1426)) ? (-40.0) : 38.0)), SHINY_91029}; invoke(t206882, NM(1846), SITE(134743), t206883, uint32_t(4)); }); });
(void)({ const Value t206885 = P15_91027; ({ const Value t206886[] = {({ const Value t206887[] = {q2_91035}; call(G.s_4029, undefined, t206887, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.8)}; invoke(t206885, NM(198), SITE(134744), t206886, uint32_t(4)); }); });
}
}
(void)({ const Value t206888 = P15_91027; ({ const Value t206889[] = {({ const Value t206890[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_4033, undefined, t206890, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t206888, NM(196), SITE(134745), t206889, uint32_t(2)); }); });
(void)({ const Value t206891 = P15_91027; ({ const Value t206892[] = {({ const Value t206893[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_4033, undefined, t206893, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t206891, NM(198), SITE(134746), t206892, uint32_t(4)); }); });
(void)({ const Value t206894 = P15_91027; ({ const Value t206895[] = {({ const Value t206896[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring4_4032, undefined, t206896, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t206894, NM(196), SITE(134747), t206895, uint32_t(2)); }); });
(void)({ const Value t206897 = P15_91027; ({ const Value t206898[] = {({ const Value t206899[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring4_4032, undefined, t206899, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t206897, NM(198), SITE(134748), t206898, uint32_t(4)); }); });
(void)({ const Value t206900 = P15_91027; ({ const Value t206901[] = {TX(9717), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t206900, NM(198), SITE(134749), t206901, uint32_t(4)); }); });
for (Walk t206902(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t206902.next();) { Value y_91036 = t206902.now();
(void)({ const Value t206903 = P15_91027; ({ const Value t206904[] = {({ const Value t206905[] = {Value((-31.0)), y_91036, Value(2.6), Value(1.7), Value(0.3)}; call(G.box5_4033, undefined, t206905, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t206903, NM(196), SITE(134750), t206904, uint32_t(2)); }); });
}
Value H6_91030 = ({ const Value t206906[] = {TX(9718)}; call(G.m_4030, undefined, t206906, uint32_t(1)); });
(void)({ const Value t206907 = P15_91027; ({ const Value t206908[] = {H6_91030, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t206907, NM(196), SITE(134751), t206908, uint32_t(2)); }); });
(void)({ const Value t206909 = P15_91027; ({ const Value t206910[] = {H6_91030, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t206909, NM(251), SITE(134752), t206910, uint32_t(4)); }); });
(void)({ const Value t206911 = P15_91027; ({ const Value t206912[] = {H6_91030, Value(0.4), TX(1477), Value(0.8)}; invoke(t206911, NM(198), SITE(134753), t206912, uint32_t(4)); }); });
(void)({ const Value t206913 = P15_91027; ({ const Value t206914[] = {({ const Value t206915[] = {TX(9719)}; call(G.m_4030, undefined, t206915, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t206913, NM(198), SITE(134754), t206914, uint32_t(4)); }); });
(void)({ const Value t206916 = P15_91027; ({ const Value t206917[] = {({ const Value t206918[] = {TX(9720)}; call(G.m_4030, undefined, t206918, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t206916, NM(196), SITE(134755), t206917, uint32_t(2)); }); });
for (Walk t206919(listed({Value((-1.0)), Value(1.0)})); t206919.next();) { Value k_91037 = t206919.now();
{
Value T5_91038 = ({ const Value t206920[] = {add(({ const Value t206923 = ({ const Value t206921 = listed({TX(9721), TX(9722), TX(9723), TX(9724), TX(9725), TX(9726), TX(9727), TX(9728), TX(9729), TX(9730)}); ({ const Value t206922[] = {Value(function(w15415, "", 1, {k_91037}, 2))}; invoke(t206921, NM(16), SITE(134756), t206922, uint32_t(1)); }); }); ({ const Value t206924[] = {TX(220)}; invoke(t206923, NM(17), SITE(134757), t206924, uint32_t(1)); }); }), TX(9619))}; call(G.s_4029, undefined, t206920, uint32_t(1)); });
(void)({ const Value t206925 = P15_91027; ({ const Value t206926[] = {T5_91038, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t206925, NM(196), SITE(134758), t206926, uint32_t(2)); }); });
(void)({ const Value t206927 = P15_91027; ({ const Value t206928[] = {T5_91038, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t206927, NM(198), SITE(134759), t206928, uint32_t(4)); }); });
(void)({ const Value t206929 = P15_91027; ({ const Value t206930[] = {T5_91038, Value(0.65), TX(2594), Value(1.0)}; invoke(t206929, NM(198), SITE(134760), t206930, uint32_t(4)); }); });
(void)({ const Value t206931 = P15_91027; ({ const Value t206932[] = {T5_91038, Value(0.22), TX(1628), Value(0.7)}; invoke(t206931, NM(198), SITE(134761), t206932, uint32_t(4)); }); });
}
}
(void)({ const Value t206933 = P15_91027; ({ const Value t206934[] = {({ const Value t206935[] = {TX(9731)}; call(G.m_4030, undefined, t206935, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t206933, NM(196), SITE(134762), t206934, uint32_t(2)); }); });
(void)({ const Value t206936 = P15_91027; ({ const Value t206937[] = {({ const Value t206938[] = {TX(9731)}; call(G.m_4030, undefined, t206938, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t206936, NM(198), SITE(134763), t206937, uint32_t(4)); }); });
(void)({ const Value t206939 = P15_91027; ({ const Value t206940[] = {({ const Value t206941[] = {TX(9732)}; call(G.m_4030, undefined, t206941, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t206939, NM(196), SITE(134764), t206940, uint32_t(2)); }); });
for (Walk t206942(listed({Value(42.0), Value(57.0)})); t206942.next();) { Value x_91042 = t206942.now();
{
(void)({ const Value t206943 = P15_91027; ({ const Value t206944[] = {({ const Value t206945[] = {x_91042, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_4033, undefined, t206945, uint32_t(5)); }), TX(1477)}; invoke(t206943, NM(196), SITE(134765), t206944, uint32_t(2)); }); });
(void)({ const Value t206946 = P15_91027; ({ const Value t206947[] = {({ const Value t206948[] = {x_91042, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_4033, undefined, t206948, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t206946, NM(198), SITE(134766), t206947, uint32_t(4)); }); });
{ double i_91043 = 0.0;
for (; (i_91043 < 4.0); (i_91043 = (i_91043 + 1.0))) {
(void)({ const Value t206950 = P15_91027; ({ const Value t206951[] = {glue({TX(1694), Value((num(x_91042) - 6.0)), TX(1), ({ const Value t206952[] = {Value(((-27.6) + (i_91043 * 1.75)))}; call(G.n2_4027, undefined, t206952, uint32_t(1)); }), TX(9733)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t206950, NM(198), SITE(134767), t206951, uint32_t(4)); }); });
} }
(void)({ const Value t206953 = P15_91027; ({ const Value t206954[] = {glue({TX(1694), x_91042, TX(9734)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t206953, NM(198), SITE(134768), t206954, uint32_t(4)); }); });
}
}
Value S37_91031 = ({ const Value t206955[] = {TX(9735)}; call(G.s_4029, undefined, t206955, uint32_t(1)); });
(void)({ const Value t206956 = P15_91027; ({ const Value t206957[] = {S37_91031, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t206956, NM(196), SITE(134769), t206957, uint32_t(2)); }); });
(void)({ const Value t206958 = P15_91027; ({ const Value t206959[] = {S37_91031, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t206958, NM(198), SITE(134770), t206959, uint32_t(4)); }); });
(void)({ const Value t206960 = P15_91027; ({ const Value t206961[] = {({ const Value t206962[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_4033, undefined, t206962, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t206960, NM(196), SITE(134771), t206961, uint32_t(2)); }); });
(void)({ const Value t206963 = P15_91027; ({ const Value t206964[] = {({ const Value t206965[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_4033, undefined, t206965, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t206963, NM(251), SITE(134772), t206964, uint32_t(4)); }); });
for (Walk t206966(({ const Value t206968 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t206968, NM(51), SITE(134773), nullptr, uint32_t(0)); })); t206966.next();) { const Value t206967 = listOf(t206966.now()); Value i_91044 = element(t206967, 0.0); Value y_91045 = element(t206967, 1.0);
(void)({ const Value t206969 = P15_91027; ({ const Value t206970[] = {glue({TX(9736), y_91045, TX(2551), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_91044)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t206969, NM(198), SITE(134774), t206970, uint32_t(4)); }); });
}
(void)({ const Value t206971 = P15_91027; ({ const Value t206972[] = {({ const Value t206973[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring4_4032, undefined, t206973, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t206971, NM(196), SITE(134775), t206972, uint32_t(3)); }); });
(void)({ const Value t206974 = P15_91027; ({ const Value t206975[] = {({ const Value t206976[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring4_4032, undefined, t206976, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t206974, NM(196), SITE(134776), t206975, uint32_t(2)); }); });
(void)({ const Value t206977 = P15_91027; ({ const Value t206978[] = {({ const Value t206979[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring4_4032, undefined, t206979, uint32_t(3)); }), Value(0.7), TX(2594), Value(1.0)}; invoke(t206977, NM(198), SITE(134777), t206978, uint32_t(4)); }); });
for (Walk t206980(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t206980.next();) { Value x_91046 = t206980.now();
for (Walk t206981(listed({Value((-44.0)), Value((-46.6))})); t206981.next();) { Value y_91047 = t206981.now();
(void)({ const Value t206982 = P15_91027; ({ const Value t206983[] = {({ const Value t206984[] = {x_91046, y_91047, Value(3.8), Value(1.8), Value(0.3)}; call(G.box5_4033, undefined, t206984, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t206982, NM(196), SITE(134778), t206983, uint32_t(2)); }); });
}
}
(void)({ const Value t206985 = P15_91027; ({ const Value t206986[] = {({ const Value t206987[] = {TX(9737)}; call(G.s_4029, undefined, t206987, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t206985, NM(196), SITE(134779), t206986, uint32_t(2)); }); });
for (Walk t206988(listed({Value(41.0), Value(50.0), Value(59.0)})); t206988.next();) { Value x_91048 = t206988.now();
{
(void)({ const Value t206989 = P15_91027; ({ const Value t206990[] = {({ const Value t206991[] = {x_91048, Value((-53.6)), Value(3.0)}; call(G.ring4_4032, undefined, t206991, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t206989, NM(196), SITE(134780), t206990, uint32_t(2)); }); });
(void)({ const Value t206992 = P15_91027; ({ const Value t206993[] = {({ const Value t206994[] = {x_91048, Value((-53.6)), Value(2.8)}; call(G.ring4_4032, undefined, t206994, uint32_t(3)); }), Value(0.9), TX(2594), Value(0.95)}; invoke(t206992, NM(198), SITE(134781), t206993, uint32_t(4)); }); });
(void)({ const Value t206995 = P15_91027; ({ const Value t206996[] = {glue({TX(1694), x_91048, TX(9738)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t206995, NM(198), SITE(134782), t206996, uint32_t(4)); }); });
}
}
{ double x_91049 = 39.0;
for (; (x_91049 < 63.0); (void)(x_91049 = (x_91049 + 4.0))) {
(void)({ const Value t206998 = P15_91027; ({ const Value t206999[] = {({ const Value t207000[] = {Value(x_91049), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box5_4033, undefined, t207000, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t206998, NM(196), SITE(134783), t206999, uint32_t(2)); }); });
} }
(void)({ const Value t207001 = P15_91027; ({ const Value t207002[] = {({ const Value t207003[] = {TX(9739)}; call(G.s_4029, undefined, t207003, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t207001, NM(196), SITE(134784), t207002, uint32_t(2)); }); });
(void)({ const Value t207004 = P15_91027; ({ const Value t207005[] = {({ const Value t207006[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring4_4032, undefined, t207006, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t207004, NM(196), SITE(134785), t207005, uint32_t(2)); }); });
(void)({ const Value t207007 = P15_91027; ({ const Value t207008[] = {({ const Value t207009[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring4_4032, undefined, t207009, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t207007, NM(198), SITE(134786), t207008, uint32_t(4)); }); });
(void)({ const Value t207010 = P15_91027; ({ const Value t207011[] = {({ const Value t207012[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring4_4032, undefined, t207012, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t207010, NM(251), SITE(134787), t207011, uint32_t(4)); }); });
for (Walk t207013(listed({Value(45.4), Value(50.0), Value(54.6)})); t207013.next();) { Value x_91050 = t207013.now();
(void)({ const Value t207014 = P15_91027; ({ const Value t207015[] = {glue({TX(1694), x_91050, TX(9740)}), Value(1.1), TX(1477), Value(1.0)}; invoke(t207014, NM(198), SITE(134788), t207015, uint32_t(4)); }); });
}
(void)({ const Value t207016 = P15_91027; ({ const Value t207017[] = {TX(9741), Value(1.1), TX(1477), Value(1.0)}; invoke(t207016, NM(198), SITE(134789), t207017, uint32_t(4)); }); });
(void)({ const Value t207018 = P15_91027; ({ const Value t207019[] = {TX(9742), Value(1.1), TX(1477), Value(1.0)}; invoke(t207018, NM(198), SITE(134790), t207019, uint32_t(4)); }); });
(void)({ const Value t207020 = P15_91027; ({ const Value t207021[] = {({ const Value t207022[] = {TX(9743)}; call(G.s_4029, undefined, t207022, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(1628)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t207020, NM(1846), SITE(134791), t207021, uint32_t(4)); }); });
(void)({ const Value t207023 = P15_91027; ({ const Value t207024[] = {({ const Value t207025[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box5_4033, undefined, t207025, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(1628)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t207023, NM(1846), SITE(134792), t207024, uint32_t(4)); }); });
for (Walk t207026(listed({Value((-61.4)), Value((-65.2))})); t207026.next();) { Value y_91051 = t207026.now();
(void)({ const Value t207027 = P15_91027; ({ const Value t207028[] = {glue({TX(9744), y_91051, TX(9745)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t207027, NM(198), SITE(134793), t207028, uint32_t(4)); }); });
}
(void)({ const Value t207029 = P15_91027; ({ const Value t207030[] = {({ const Value t207031[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring4_4032, undefined, t207031, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t207029, NM(196), SITE(134794), t207030, uint32_t(2)); }); });
(void)({ const Value t207032 = P15_91027; ({ const Value t207033[] = {({ const Value t207034[] = {TX(9528)}; call(G.s_4029, undefined, t207034, uint32_t(1)); }), TX(1477)}; invoke(t207032, NM(196), SITE(134795), t207033, uint32_t(2)); }); });
(void)({ const Value t207035 = P15_91027; ({ const Value t207036[] = {({ const Value t207037[] = {TX(9617)}; call(G.s_4029, undefined, t207037, uint32_t(1)); }), TX(1477)}; invoke(t207035, NM(196), SITE(134796), t207036, uint32_t(2)); }); });
(void)({ const Value t207038 = P15_91027; ({ const Value t207039[] = {({ const Value t207040[] = {TX(9618)}; call(G.s_4029, undefined, t207040, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t207038, NM(196), SITE(134797), t207039, uint32_t(2)); }); });
return undefined;
}
// draw 125203
Value w15448(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91340 = c[0]; 
Value R4_91341 = ({ const Value t209316[] = {TX(10152)}; call(G.m_4030, undefined, t209316, uint32_t(1)); });
(void)({ const Value t209317 = P15_91340; ({ const Value t209318[] = {R4_91341, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t209317, NM(198), SITE(135607), t209318, uint32_t(4)); }); });
(void)({ const Value t209319 = P15_91340; ({ const Value t209320[] = {R4_91341, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t209319, NM(198), SITE(135608), t209320, uint32_t(4)); }); });
(void)({ const Value t209321 = P15_91340; ({ const Value t209322[] = {({ const Value t209323[] = {TX(10153)}; call(G.s_4029, undefined, t209323, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t209321, NM(198), SITE(135609), t209322, uint32_t(4)); }); });
(void)({ const Value t209324 = P15_91340; ({ const Value t209325[] = {({ const Value t209326[] = {TX(10154)}; call(G.s_4029, undefined, t209326, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t209324, NM(198), SITE(135610), t209325, uint32_t(4)); }); });
(void)({ const Value t209327 = P15_91340; ({ const Value t209328[] = {({ const Value t209329[] = {TX(10155)}; call(G.s_4029, undefined, t209329, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t209327, NM(198), SITE(135611), t209328, uint32_t(4)); }); });
(void)({ const Value t209330 = P15_91340; ({ const Value t209331[] = {({ const Value t209332[] = {TX(10156)}; call(G.s_4029, undefined, t209332, uint32_t(1)); }), TX(1477)}; invoke(t209330, NM(196), SITE(135612), t209331, uint32_t(2)); }); });
(void)({ const Value t209333 = P15_91340; ({ const Value t209334[] = {({ const Value t209335[] = {TX(10157)}; call(G.s_4029, undefined, t209335, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.8)}; invoke(t209333, NM(1847), SITE(135613), t209334, uint32_t(4)); }); });
(void)({ const Value t209336 = P15_91340; ({ const Value t209337[] = {({ const Value t209338[] = {TX(10158)}; call(G.s_4029, undefined, t209338, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.8)}; invoke(t209336, NM(1847), SITE(135614), t209337, uint32_t(4)); }); });
Value F6_91342 = ({ const Value t209339[] = {TX(10159)}; call(G.s_4029, undefined, t209339, uint32_t(1)); });
(void)({ const Value t209340 = P15_91340; ({ const Value t209341[] = {F6_91342, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t209340, NM(196), SITE(135615), t209341, uint32_t(2)); }); });
(void)({ const Value t209342 = P15_91340; ({ const Value t209343[] = {F6_91342, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(1477), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t209342, NM(251), SITE(135616), t209343, uint32_t(4)); }); });
(void)({ const Value t209344 = P15_91340; ({ const Value t209345[] = {F6_91342, Value(0.3), TX(1477), Value(0.8)}; invoke(t209344, NM(198), SITE(135617), t209345, uint32_t(4)); }); });
(void)({ const Value t209346 = P15_91340; ({ const Value t209347[] = {({ const Value t209348[] = {TX(10160)}; call(G.s_4029, undefined, t209348, uint32_t(1)); }), TX(1477)}; invoke(t209346, NM(121), SITE(135618), t209347, uint32_t(2)); }); });
(void)({ const Value t209349 = P15_91340; ({ const Value t209350[] = {({ const Value t209351[] = {TX(10161)}; call(G.s_4029, undefined, t209351, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t209349, NM(1847), SITE(135619), t209350, uint32_t(4)); }); });
(void)({ const Value t209352 = P15_91340; ({ const Value t209353[] = {({ const Value t209354[] = {TX(10162)}; call(G.s_4029, undefined, t209354, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t209352, NM(121), SITE(135620), t209353, uint32_t(2)); }); });
(void)({ const Value t209355 = P15_91340; ({ const Value t209356[] = {({ const Value t209357[] = {TX(10162)}; call(G.s_4029, undefined, t209357, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t209355, NM(1847), SITE(135621), t209356, uint32_t(4)); }); });
Value A3_91343 = ({ const Value t209358[] = {TX(10163)}; call(G.m_4030, undefined, t209358, uint32_t(1)); });
(void)({ const Value t209359 = P15_91340; ({ const Value t209360[] = {A3_91343, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t209359, NM(196), SITE(135622), t209360, uint32_t(2)); }); });
(void)({ const Value t209361 = P15_91340; ({ const Value t209362[] = {A3_91343, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t209361, NM(251), SITE(135623), t209362, uint32_t(4)); }); });
(void)({ const Value t209363 = P15_91340; ({ const Value t209364[] = {A3_91343, Value(0.35), TX(1477), Value(0.8)}; invoke(t209363, NM(198), SITE(135624), t209364, uint32_t(4)); }); });
(void)({ const Value t209365 = P15_91340; ({ const Value t209366[] = {({ const Value t209367[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring4_4032, undefined, t209367, uint32_t(3)); }), TX(1477)}; invoke(t209365, NM(196), SITE(135625), t209366, uint32_t(2)); }); });
(void)({ const Value t209368 = P15_91340; ({ const Value t209369[] = {({ const Value t209370[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring4_4032, undefined, t209370, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t209368, NM(196), SITE(135626), t209369, uint32_t(2)); }); });
(void)({ const Value t209371 = P15_91340; ({ const Value t209372[] = {({ const Value t209373[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring4_4032, undefined, t209373, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t209371, NM(196), SITE(135627), t209372, uint32_t(2)); }); });
(void)({ const Value t209374 = P15_91340; ({ const Value t209375[] = {({ const Value t209376[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring4_4032, undefined, t209376, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t209374, NM(198), SITE(135628), t209375, uint32_t(4)); }); });
(void)({ const Value t209377 = P15_91340; ({ const Value t209378[] = {({ const Value t209379[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring4_4032, undefined, t209379, uint32_t(3)); }), TX(1477)}; invoke(t209377, NM(196), SITE(135629), t209378, uint32_t(2)); }); });
(void)({ const Value t209380 = P15_91340; ({ const Value t209381[] = {({ const Value t209382[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring4_4032, undefined, t209382, uint32_t(3)); }), Value(0.25), TX(2594), Value(0.7)}; invoke(t209380, NM(198), SITE(135630), t209381, uint32_t(4)); }); });
(void)({ const Value t209383 = P15_91340; ({ const Value t209384[] = {({ const Value t209385[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring4_4032, undefined, t209385, uint32_t(3)); }), TX(1477)}; invoke(t209383, NM(196), SITE(135631), t209384, uint32_t(2)); }); });
(void)({ const Value t209386 = P15_91340; ({ const Value t209387[] = {({ const Value t209388[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring4_4032, undefined, t209388, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t209386, NM(198), SITE(135632), t209387, uint32_t(4)); }); });
(void)({ const Value t209389 = P15_91340; ({ const Value t209390[] = {TX(10164), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t209389, NM(198), SITE(135633), t209390, uint32_t(4)); }); });
(void)({ const Value t209391 = P15_91340; ({ const Value t209392[] = {({ const Value t209393[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box5_4033, undefined, t209393, uint32_t(5)); }), TX(1477)}; invoke(t209391, NM(196), SITE(135634), t209392, uint32_t(2)); }); });
(void)({ const Value t209394 = P15_91340; ({ const Value t209395[] = {TX(10165), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t209394, NM(198), SITE(135635), t209395, uint32_t(4)); }); });
return undefined;
}
// ov2 125282
Value w15464(const Call& c) { (void)c;     Value x_91390 = c[0]; Value y_91391 = c[1]; Value a2_91392 = c[2]; Value t209471 = c[3]; if (t209471.undef()) t209471 = a2_91392; Value b_91393 = t209471; 
return glue({TX(1694), Value((num(x_91390) - num(a2_91392))), TX(1), y_91391, TX(8935), a2_91392, TX(1), b_91393, TX(2639), Value((2.0 * num(a2_91392))), TX(8936), a2_91392, TX(1), b_91393, TX(2639), Value(((-2.0) * num(a2_91392))), TX(8937)});
}
// pane7 129234
Value w15642(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92351 = c[0]; Value frame5_92352 = c[1]; Value glass3_92353 = c[2]; Value y02_92354 = c[3]; Value y12_92355 = c[4]; Value seats2_92356 = c[5]; 
(void)({ const Value t216909 = P15_92351; ({ const Value t216910[] = {frame5_92352, TX(1477)}; invoke(t216909, NM(196), SITE(138312), t216910, uint32_t(2)); }); });
(void)({ const Value t216911 = P15_92351; ({ const Value t216912[] = {glass3_92353, y02_92354, y12_92355, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t216911, NM(251), SITE(138313), t216912, uint32_t(4)); }); });
for (Walk t216913(({ const Value t216915 = seats2_92356; truthy(t216915) ? t216915 : Value(array()); })); t216913.next();) { const Value t216914 = listOf(t216913.now()); Value x_92357 = element(t216914, 0.0); Value y_92358 = element(t216914, 1.0); Value w_92359 = element(t216914, 2.0); Value h4_92360 = element(t216914, 3.0);
(void)({ const Value t216916 = P15_92351; ({ const Value t216917[] = {({ const Value t216918[] = {x_92357, y_92358, w_92359, h4_92360, Value(3.0)}; call(G.rr_4139, undefined, t216918, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t216916, NM(121), SITE(138314), t216917, uint32_t(3)); }); });
}
return undefined;
}
// draw 131493
Value w15741(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92942 = c[0]; 
(void)({ const Value t220767 = P15_92942; ({ const Value t220768[] = {({ const Value t220769[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4107, undefined, t220769, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t220767, NM(198), SITE(139807), t220768, uint32_t(4)); }); });
(void)({ const Value t220770 = P15_92942; ({ const Value t220771[] = {({ const Value t220772[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_4107, undefined, t220772, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t220770, NM(198), SITE(139808), t220771, uint32_t(4)); }); });
(void)({ const Value t220773 = P15_92942; ({ const Value t220774[] = {({ const Value t220775[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_4107, undefined, t220775, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t220773, NM(198), SITE(139809), t220774, uint32_t(4)); }); });
{ double i_92943 = 0.0;
for (; (i_92943 < 44.0); (i_92943 = (i_92943 + 1.0))) {
{
double a2_92944 = (i_92943 * 0.1428); double r_92945 = (18.3 + (Jmod(i_92943, 3.0) * 0.35));
(void)({ const Value t220777 = P15_92942; ({ const Value t220778[] = {glue({TX(1694), ({ const Value t220779 = Value((r_92945 * std::cos(a2_92944))); ({ const Value t220780[] = {Value(2.0)}; invoke(t220779, NM(189), SITE(139810), t220780, uint32_t(1)); }); }), TX(1), ({ const Value t220781 = Value((r_92945 * std::sin(a2_92944))); ({ const Value t220782[] = {Value(2.0)}; invoke(t220781, NM(189), SITE(139811), t220782, uint32_t(1)); }); }), TX(2547), ({ const Value t220783 = Value((r_92945 * std::cos((a2_92944 + 0.1)))); ({ const Value t220784[] = {Value(2.0)}; invoke(t220783, NM(189), SITE(139812), t220784, uint32_t(1)); }); }), TX(1), ({ const Value t220785 = Value((r_92945 * std::sin((a2_92944 + 0.1)))); ({ const Value t220786[] = {Value(2.0)}; invoke(t220785, NM(189), SITE(139813), t220786, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t220777, NM(198), SITE(139814), t220778, uint32_t(4)); }); });
}
} }
for (Walk t220787(listed({Value(8.0), Value(172.0), Value(270.0)})); t220787.next();) { Value a2_92946 = t220787.now();
{
double c2_92947 = std::cos(((num(a2_92946) * M_PI) / 180.0)); double s2_92948 = std::sin(((num(a2_92946) * M_PI) / 180.0)); Value S37_92950 = glue({TX(1694), f15742(4.0, 3.4, c2_92947, s2_92948), TX(2571), f15742(9.0, 2.0, c2_92947, s2_92948), TX(220), f15742(13.0, 1.9, c2_92947, s2_92948), TX(220), f15742(18.2, 2.8, c2_92947, s2_92948), TX(2547), f15742(18.2, (-2.8), c2_92947, s2_92948), TX(2571), f15742(13.0, (-1.9), c2_92947, s2_92948), TX(220), f15742(9.0, (-2.0), c2_92947, s2_92948), TX(220), f15742(4.0, (-3.4), c2_92947, s2_92948), TX(2548)});
(void)({ const Value t220788 = P15_92942; ({ const Value t220789[] = {S37_92950, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t220788, NM(196), SITE(139815), t220789, uint32_t(2)); }); });
(void)({ const Value t220790 = P15_92942; ({ const Value t220791[] = {S37_92950, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t220790, NM(198), SITE(139816), t220791, uint32_t(4)); }); });
(void)({ const Value t220792 = P15_92942; ({ const Value t220793[] = {glue({TX(1694), f15742(11.0, 0.8, c2_92947, s2_92948), TX(2547), f15742(15.4, 0.9, c2_92947, s2_92948), TX(2547), f15742(15.4, (-0.9), c2_92947, s2_92948), TX(2547), f15742(11.0, (-0.8), c2_92947, s2_92948), TX(2548)}), TX(1477)}; invoke(t220792, NM(196), SITE(139817), t220793, uint32_t(2)); }); });
}
}
(void)({ const Value t220794 = P15_92942; ({ const Value t220795[] = {({ const Value t220796[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_4107, undefined, t220796, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t220794, NM(196), SITE(139818), t220795, uint32_t(2)); }); });
(void)({ const Value t220797 = P15_92942; ({ const Value t220798[] = {({ const Value t220799[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_4107, undefined, t220799, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t220797, NM(251), SITE(139819), t220798, uint32_t(4)); }); });
(void)({ const Value t220800 = P15_92942; ({ const Value t220801[] = {({ const Value t220802[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_4107, undefined, t220802, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t220800, NM(198), SITE(139820), t220801, uint32_t(4)); }); });
(void)({ const Value t220803 = P15_92942; ({ const Value t220804[] = {({ const Value t220805[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_4107, undefined, t220805, uint32_t(3)); }), Value(0.25), TX(1477), Value(0.6)}; invoke(t220803, NM(198), SITE(139821), t220804, uint32_t(4)); }); });
(void)({ const Value t220806 = P15_92942; ({ const Value t220807[] = {({ const Value t220808[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_4107, undefined, t220808, uint32_t(3)); }), TX(2594)}; invoke(t220806, NM(196), SITE(139822), t220807, uint32_t(2)); }); });
(void)({ const Value t220809 = P15_92942; ({ const Value t220810[] = {({ const Value t220811[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_4107, undefined, t220811, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t220809, NM(196), SITE(139823), t220810, uint32_t(2)); }); });
return undefined;
}
// front 133068
Value w15790(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93337 = c[0]; 
(void)({ const Value t223613 = P15_93337; ({ const Value t223614[] = {({ const Value t223615[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_4059, undefined, t223615, uint32_t(4)); }), TX(1477)}; invoke(t223613, NM(196), SITE(140882), t223614, uint32_t(2)); }); });
(void)({ const Value t223616 = P15_93337; ({ const Value t223617[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t223616, NM(568), SITE(140883), t223617, uint32_t(3)); }); });
(void)({ const Value t223618 = P15_93337; ({ const Value t223619[] = {({ const Value t223620[] = {G.E55f_4199}; call(G.half2_4054, undefined, t223620, uint32_t(1)); })}; invoke(t223618, NM(196), SITE(140884), t223619, uint32_t(1)); }); });
(void)({ const Value t223621 = P15_93337; ({ const Value t223622[] = {({ const Value t223623[] = {G.E55f_4199}; call(G.half2_4054, undefined, t223623, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(1.0), TX(1816), Value(0.08)})})}; invoke(t223621, NM(251), SITE(140885), t223622, uint32_t(4)); }); });
(void)({ const Value t223624[] = {P15_93337, get(get(P15_93337, NM(137), SITE(140886)), NM(1086), SITE(140887)), Value(function(w15791, "", 0, {P15_93337}, 2))}; call(G.dress7_4064, undefined, t223624, uint32_t(3)); });
if (truthy(({ const Value t223625[] = {P15_93337}; call(G.LIT4_4069, undefined, t223625, uint32_t(1)); }))) {
{
(void)({ const Value t223626 = P15_93337; ({ const Value t223627[] = {({ const Value t223628[] = {TX(12947)}; call(G.shut_4056, undefined, t223628, uint32_t(1)); }), TX(1477)}; invoke(t223626, NM(121), SITE(140888), t223627, uint32_t(2)); }); });
(void)({ const Value t223629[] = {P15_93337, get(get(P15_93337, NM(137), SITE(140889)), NM(1086), SITE(140890)), Value(function(w15792, "", 0, {P15_93337}, 2))}; call(G.dress7_4064, undefined, t223629, uint32_t(3)); });
(void)({ const Value t223630 = P15_93337; ({ const Value t223631[] = {TX(202), ({ const Value t223632[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_4059, undefined, t223632, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t223630, NM(272), SITE(140891), t223631, uint32_t(3)); }); });
(void)({ const Value t223633 = P15_93337; ({ const Value t223634[] = {({ const Value t223635[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_4059, undefined, t223635, uint32_t(5)); }), Value(0.8), TX(2577), Value(0.9)}; invoke(t223633, NM(1847), SITE(140892), t223634, uint32_t(4)); }); });
}
} else {
(void)({ Value t223637; t223637 = ({ const Value t223638 = get(get(P15_93337, NM(137), SITE(140893)), NM(495), SITE(140894)); if (t223638.none()) goto L223636; ({ const Value t223639[] = {made(SHAPE(2100), {TX(202), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t223638, NM(2), SITE(140895), t223639, uint32_t(1)); }); }); L223636: t223637; });
}
(void)({ const Value t223640 = P15_93337; ({ const Value t223641[] = {({ const Value t223642[] = {TX(12948)}; call(G.half2_4054, undefined, t223642, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t223640, NM(196), SITE(140896), t223641, uint32_t(2)); }); });
for (Walk t223643(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t223643.next();) { Value y_93338 = t223643.now();
(void)({ const Value t223644 = P15_93337; ({ const Value t223645[] = {glue({TX(12949), y_93338, TX(12950)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t223644, NM(198), SITE(140897), t223645, uint32_t(4)); }); });
}
(void)({ const Value t223646[] = {P15_93337, get(get(P15_93337, NM(137), SITE(140898)), NM(1086), SITE(140899)), Value(function(w15793, "", 0, {P15_93337}, 2))}; call(G.dress7_4064, undefined, t223646, uint32_t(3)); });
(void)({ const Value t223647 = P15_93337; ({ const Value t223648[] = {TX(1905), ({ const Value t223649[] = {TX(12951)}; call(G.shut_4056, undefined, t223649, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t223647, NM(272), SITE(140900), t223648, uint32_t(3)); }); });
(void)({ const Value t223650 = P15_93337; ({ const Value t223651[] = {({ const Value t223652[] = {TX(12951)}; call(G.shut_4056, undefined, t223652, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1477), Value(0.25)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t223650, NM(1848), SITE(140901), t223651, uint32_t(4)); }); });
(void)({ const Value t223653 = P15_93337; ({ const Value t223654[] = {({ const Value t223655[] = {TX(12952)}; call(G.run4_4057, undefined, t223655, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t223653, NM(1847), SITE(140902), t223654, uint32_t(4)); }); });
(void)({ const Value t223656 = P15_93337; ({ const Value t223657[] = {({ const Value t223658[] = {TX(12953)}; call(G.half2_4054, undefined, t223658, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(1477)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t223656, NM(251), SITE(140903), t223657, uint32_t(4)); }); });
(void)({ const Value t223659[] = {P15_93337, get(get(P15_93337, NM(137), SITE(140904)), NM(1086), SITE(140905)), Value(function(w15794, "", 0, {P15_93337}, 2))}; call(G.dress7_4064, undefined, t223659, uint32_t(3)); });
(void)({ const Value t223660 = P15_93337; ({ const Value t223661[] = {({ const Value t223662[] = {TX(12954)}; call(G.half2_4054, undefined, t223662, uint32_t(1)); }), TX(1477)}; invoke(t223660, NM(196), SITE(140906), t223661, uint32_t(2)); }); });
for (Walk t223663(listed({Value(47.2), Value(49.8), Value(52.4)})); t223663.next();) { Value y_93341 = t223663.now();
(void)({ const Value t223664 = P15_93337; ({ const Value t223665[] = {glue({TX(11215), y_93341, TX(12955)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t223664, NM(198), SITE(140907), t223665, uint32_t(4)); }); });
}
(void)({ const Value t223666 = P15_93337; ({ const Value t223667[] = {TX(1905), ({ const Value t223668[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_4059, undefined, t223668, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t223666, NM(272), SITE(140908), t223667, uint32_t(3)); }); });
(void)({ const Value t223669 = P15_93337; ({ const Value t223670[] = {({ const Value t223671[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_4059, undefined, t223671, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t223669, NM(1848), SITE(140909), t223670, uint32_t(4)); }); });
(void)({ const Value t223672 = P15_93337; ({ const Value t223673[] = {({ const Value t223674[] = {TX(12954)}; call(G.half2_4054, undefined, t223674, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t223672, NM(198), SITE(140910), t223673, uint32_t(4)); }); });
(void)({ const Value t223675 = P15_93337; ({ const Value t223676[] = {({ const Value t223677[] = {TX(12956)}; call(G.half2_4054, undefined, t223677, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(0.7), TX(1409), Value(0.08)}), listed({Value(1.0), TX(1409), Value(0.24)})})}; invoke(t223675, NM(251), SITE(140911), t223676, uint32_t(4)); }); });
(void)({ const Value t223678 = P15_93337; ({ const Value t223679[] = {({ const Value t223680[] = {TX(12957)}; call(G.half2_4054, undefined, t223680, uint32_t(1)); }), TX(1477), Value(0.85)}; invoke(t223678, NM(196), SITE(140912), t223679, uint32_t(3)); }); });
for (Walk t223681(listed({Value((-43.0)), Value(43.0)})); t223681.next();) { Value x_93342 = t223681.now();
{
(void)({ const Value t223682 = P15_93337; ({ const Value t223683[] = {({ const Value t223684[] = {Value((num(x_93342) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_4059, undefined, t223684, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t223682, NM(196), SITE(140913), t223683, uint32_t(2)); }); });
(void)({ const Value t223685 = P15_93337; ({ const Value t223686[] = {({ const Value t223687[] = {Value((num(x_93342) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_4059, undefined, t223687, uint32_t(5)); }), Value(0.4), TX(2577), Value(0.5)}; invoke(t223685, NM(198), SITE(140914), t223686, uint32_t(4)); }); });
}
}
(void)({ const Value t223688 = P15_93337; ({ const Value t223689[] = {({ const Value t223690[] = {TX(12958)}; call(G.half2_4054, undefined, t223690, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t223688, NM(251), SITE(140915), t223689, uint32_t(4)); }); });
(void)({ const Value t223691 = P15_93337; ({ const Value t223692[] = {({ const Value t223693[] = {TX(12959)}; call(G.arch2_4055, undefined, t223693, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t223691, NM(198), SITE(140916), t223692, uint32_t(4)); }); });
(void)({ const Value t223694 = P15_93337; ({ const Value t223695[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t223694, NM(600), SITE(140917), t223695, uint32_t(4)); }); });
(void)({ const Value t223696 = P15_93337; ({ const Value t223697[] = {({ const Value t223698[] = {TX(12960)}; call(G.run4_4057, undefined, t223698, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t223696, NM(1847), SITE(140918), t223697, uint32_t(4)); }); });
return undefined;
}
// function 135415
Value w15988(const Call& c) { (void)c;   const Value q2_94381 = c.fn->held_()[0];  Value i_94382 = c[0]; 
return ({ const Value t227793[] = {({ const Value t227794 = element(q2_94381, 1.0); ({ const Value t227795[] = {i_94382, add(i_94382, Value(2.0))}; invoke(t227794, NM(226), SITE(142228), t227795, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(142227)), undefined, t227793, uint32_t(2)); });
}
// fill 135468
Value w15994(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94394 = c[0]; Value canvas2_94395 = c[1]; Value t227814 = c[2]; if (t227814.undef()) t227814 = Value(0.0); Value x_94396 = t227814; Value t227815 = c[3]; if (t227815.undef()) t227815 = Value(0.0); Value y_94397 = t227815; Value t227816 = c[4]; if (t227816.undef()) t227816 = Value(true); Value mips_94398 = t227816; 
Value w_94399 = get(canvas2_94395, NM(27), SITE(142261)); Value h4_94400 = get(canvas2_94395, NM(40), SITE(142262)); Value c2_94401 = ({ const Value t227817 = canvas2_94395; ({ const Value t227818[] = {TX(19)}; invoke(t227817, NM(41), SITE(142263), t227818, uint32_t(1)); }); }); double row7_94402 = Jmax(1.0, std::floor((262144.0 / num(w_94399))));
{ double a2_94403 = 0.0;
for (; less(Value(a2_94403), h4_94400, 0); (void)(a2_94403 = (a2_94403 + row7_94402))) {
{
double n3_94404 = Jmin(row7_94402, (num(h4_94400) - a2_94403)); Value d_94405 = get(({ const Value t227820 = c2_94401; ({ const Value t227821[] = {Value(0.0), Value(a2_94403), w_94399, Value(n3_94404)}; invoke(t227820, NM(1070), SITE(142264), t227821, uint32_t(4)); }); }), NM(659), SITE(142265)); Value u_94406 = ({ const Value t227822[] = {get(d_94405, NM(1685), SITE(142266))}; construct(global(NM(1686), SITE(142267)), t227822, uint32_t(1)); });
{ double i_94407 = 0.0; double j_94408 = 3.0;
for (; ({ double t227824 = i_94407; less(Value(t227824), lengthOf(u_94406, SITE(142268)), 0); }); (i_94407 = (i_94407 + 1.0)), (void)(j_94408 = (j_94408 + 4.0))) {
{
Value k_94409 = element(d_94405, j_94408);
if (equal(k_94409, Value(255.0))) {
continue;
}
if (equal(k_94409, Value(0.0))) {
{
(void)({ const double t227825 = 0.0; put(u_94406, Value(i_94407), Value(t227825)); t227825; });
continue;
}
}
(void)({ double t227827 = (j_94408 - 3.0); ({ const double t227826 = ((num(element(d_94405, (j_94408 - 3.0))) * num(k_94409)) / 255.0); put(d_94405, Value(t227827), Value(t227826)); t227826; }); });
(void)({ double t227829 = (j_94408 - 2.0); ({ const double t227828 = ((num(element(d_94405, (j_94408 - 2.0))) * num(k_94409)) / 255.0); put(d_94405, Value(t227829), Value(t227828)); t227828; }); });
(void)({ double t227831 = (j_94408 - 1.0); ({ const double t227830 = ((num(element(d_94405, (j_94408 - 1.0))) * num(k_94409)) / 255.0); put(d_94405, Value(t227831), Value(t227830)); t227830; }); });
}
} }
(void)({ const Value t227832 = self; ({ const Value t227833[] = {TX(696), get(t_94394, NM(49), SITE(142269)), ({ const Value t227834[] = {get(d_94405, NM(1685), SITE(142270))}; construct(global(NM(1165), SITE(142271)), t227834, uint32_t(1)); }), w_94399, Value(n3_94404), x_94396, add(y_94397, Value(a2_94403))}; invoke(t227832, NM(994), SITE(142272), t227833, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t227835 = get(t_94394, NM(3146), SITE(142273)); !truthy(t227835) ? t227835 : mips_94398; }))) {
(void)({ const Value t227836 = self; ({ const Value t227837[] = {TX(13494), get(t_94394, NM(49), SITE(142274))}; invoke(t227836, NM(994), SITE(142275), t227837, uint32_t(2)); }); });
}
return undefined;
}
// constructor 135503
Value w15999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set8_94414 = c[0]; Value say6_94415 = c[1]; 
(void)({ const Value t227849 = ({ const Value t227848[] = {say6_94415}; construct(G.Pen4_4262, t227848, uint32_t(1)); }); set(self, NM(327), t227849, SITE(142288)); t227849; });
(void)({ const Value t227850 = say6_94415; set(self, NM(994), t227850, SITE(142289)); t227850; });
Value land2_94416 = ({ const Value t227856 = ({ Value t227852; t227852 = ({ const Value t227853 = get(set8_94414, NM(144), SITE(142290)); if (t227853.none()) goto L227851; get(t227853, NM(78), SITE(142291)); }); L227851: t227852; }); truthy(t227856) ? t227856 : ({ const Value t227854 = G.LANDS2_3380; ({ const Value t227855[] = {Value(function(w16000, "", 1, {set8_94414}, 2))}; invoke(t227854, NM(370), SITE(142292), t227855, uint32_t(1)); }); }); });
(void)({ const Value t227859 = ({ const Value t227858 = get(set8_94414, NM(144), SITE(142293)); truthy(t227858) ? t227858 : ({ Value t227857 = get(set8_94414, NM(131), SITE(142294)); f311(t227857, made(SHAPE(2166), {land2_94416, get(set8_94414, NM(278), SITE(142295)), get(set8_94414, NM(411), SITE(142296))})); }); }); set(self, NM(4), t227859, SITE(142297)); t227859; });
if (truthy(({ const Value t227860 = get(set8_94414, NM(117), SITE(142298)); !truthy(t227860) ? t227860 : Value(!truthy(get(set8_94414, NM(144), SITE(142299)))); }))) {
(void)({ const Value t227862 = ({ Value t227861 = get(self, NM(4), SITE(142300)); f4424(t227861, get(set8_94414, NM(117), SITE(142301))); }); set(self, NM(4), t227862, SITE(142302)); t227862; });
}
if (!truthy(get(set8_94414, NM(144), SITE(142303)))) {
(void)({ const Value t227863 = self; ({ const Value t227864[] = {set8_94414}; invoke(t227863, NM(510), SITE(142304), t227864, uint32_t(1)); }); });
}
(void)({ const Value t227866 = ({ const Value t227865[] = {get(self, NM(4), SITE(142305))}; construct(G.Track_3385, t227865, uint32_t(1)); }); set(self, NM(1459), t227866, SITE(142306)); t227866; });
(void)({ const double t227867 = 0.0; set(self, NM(1868), Value(t227867), SITE(142307)); t227867; });
(void)({ const Value t227869 = ({ const Value t227868[] = {get(self, NM(327), SITE(142308)), get(self, NM(4), SITE(142309))}; construct(G.SkyPaint_3872, t227868, uint32_t(2)); }); set(self, NM(336), t227869, SITE(142310)); t227869; });
if (!truthy(get(set8_94414, NM(336), SITE(142311)))) {
{
(void)({ const Value t227871 = ({ const Value t227870[] = {get(self, NM(327), SITE(142312)), get(self, NM(4), SITE(142313))}; construct(G.Stamps_3395, t227870, uint32_t(2)); }); set(self, NM(3315), t227871, SITE(142314)); t227871; });
(void)({ const Value t227872[] = {TX(13495), get(get(get(self, NM(3315), SITE(142315)), NM(2682), SITE(142316)), NM(49), SITE(142317))}; call(say6_94415, undefined, t227872, uint32_t(2)); });
}
}
(void)({ const Value t227873 = null; set(self, NM(2044), t227873, SITE(142318)); t227873; });
(void)({ const Value t227874 = null; set(self, NM(1226), t227874, SITE(142319)); t227874; });
(void)({ const Value t227875 = construct(global(NM(412), SITE(142320)), nullptr, uint32_t(0)); set(self, NM(2388), t227875, SITE(142321)); t227875; });
(void)({ const double t227876 = 0.0; set(self, NM(140), Value(t227876), SITE(142322)); t227876; });
return self;
}
// tell 135609
Value w16007(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_94444 = c[0]; 
Value T5_94445 = ({ const Value t227970 = self; Value t227969 = get(t227970, NM(2139), SITE(142450)); if (!truthy(t227969)) { t227969 = construct(global(NM(412), SITE(142452)), nullptr, uint32_t(0)); set(t227970, NM(2139), t227969, SITE(142451)); } t227969; }); Value seen2_94446 = construct(global(NM(472), SITE(142453)), nullptr, uint32_t(0));
for (Walk t227971(listed({TX(721), TX(4572), TX(1902)})); t227971.next();) { Value map_94449 = t227971.now();
for (Walk t227972(element(sc_94444, map_94449)); t227972.next();) { const Value t227973 = listOf(t227972.now()); Value k_94450 = element(t227973, 0.0); Value q2_94451 = element(t227973, 1.0);
{
Value key7_94452 = add(map_94449, k_94450);
(void)({ const Value t227974 = seen2_94446; ({ const Value t227975[] = {key7_94452}; invoke(t227974, NM(247), SITE(142454), t227975, uint32_t(1)); }); });
Box* e_94453 = box(({ const Value t227976 = T5_94445; ({ const Value t227977[] = {key7_94452}; invoke(t227976, NM(191), SITE(142455), t227977, uint32_t(1)); }); }));
if ((!truthy(e_94453->v) || !equal(get(e_94453->v, NM(581), SITE(142456)), q2_94451))) {
{
(void)({ const Value t227978 = T5_94445; ({ const Value t227979[] = {key7_94452, (e_94453->v = made(SHAPE(2167), {q2_94451, map_94449, k_94450, construct(global(NM(412), SITE(142457)), nullptr, uint32_t(0))}))}; invoke(t227978, NM(194), SITE(142458), t227979, uint32_t(2)); }); });
(void)({ const Value t227980 = self; ({ const Value t227981[] = {TX(13499), get(self, NM(1868), SITE(142459)), map_94449, k_94450, made(SHAPE(2168), {get(q2_94451, NM(77), SITE(142460)), get(q2_94451, NM(58), SITE(142461)), get(q2_94451, NM(7), SITE(142462)), get(q2_94451, NM(8), SITE(142463)), get(q2_94451, NM(133), SITE(142464)), f16008(get(q2_94451, NM(78), SITE(142465))), f16008(get(q2_94451, NM(428), SITE(142466))), f16008(get(q2_94451, NM(2442), SITE(142467))), f16008(get(q2_94451, NM(234), SITE(142468))), ({ const Value t227982 = get(q2_94451, NM(923), SITE(142469)); truthy(t227982) ? t227982 : Value(0.0); }), f16008(get(q2_94451, NM(3224), SITE(142470))), lengthOf(({ const Value t227983 = get(q2_94451, NM(456), SITE(142471)); ({ const Value t227984[] = {Value(function(w16009, "", 1, {self}, 2))}; invoke(t227983, NM(52), SITE(142472), t227984, uint32_t(1)); }); }), SITE(142473)), ({ const Value t227985 = get(q2_94451, NM(273), SITE(142474)); truthy(t227985) ? t227985 : Value(array()); }), ({ const Value t227986 = get(q2_94451, NM(903), SITE(142475)); truthy(t227986) ? t227986 : Value(array()); }), ({ const Value t227988 = ({ const Value t227987 = get(q2_94451, NM(3257), SITE(142476)); truthy(t227987) ? t227987 : Value(array()); }); ({ const Value t227989[] = {Value(function(w16010, "", 1, {}, 2))}; invoke(t227988, NM(16), SITE(142477), t227989, uint32_t(1)); }); })})}; invoke(t227980, NM(994), SITE(142478), t227981, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t227990 = get(q2_94451, NM(859), SITE(142479)); !truthy(t227990) ? t227990 : Value(!truthy(get(e_94453->v, NM(859), SITE(142480)))); }))) {
{
(void)({ const bool t227991 = true; set(e_94453->v, NM(859), Value(t227991), SITE(142481)); t227991; });
(void)({ const Value t227992 = self; ({ const Value t227993[] = {TX(5035), get(self, NM(1868), SITE(142482)), k_94450, f16008(get(q2_94451, NM(859), SITE(142483))), f16008(get(get(sc_94444, NM(859), SITE(142484)), NM(1344), SITE(142485)))}; invoke(t227992, NM(994), SITE(142486), t227993, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t227994 = get(q2_94451, NM(1480), SITE(142487)); !truthy(t227994) ? t227994 : Value(!truthy(get(e_94453->v, NM(1480), SITE(142488)))); }))) {
{
(void)({ const bool t227995 = true; set(e_94453->v, NM(1480), Value(t227995), SITE(142489)); t227995; });
(void)({ const Value t227996 = self; ({ const Value t227997[] = {TX(2529), get(self, NM(1868), SITE(142490)), k_94450, f16008(get(q2_94451, NM(1480), SITE(142491))), f16008(get(sc_94444, NM(3222), SITE(142492)))}; invoke(t227996, NM(994), SITE(142493), t227997, uint32_t(5)); }); });
}
}
(void)({ const Value t227998 = get(q2_94451, NM(456), SITE(142494)); ({ const Value t227999[] = {Value(function(w16011, "", 2, {Value(reinterpret_cast<uint64_t>(e_94453), 0), map_94449, k_94450, self}, 2))}; invoke(t227998, NM(21), SITE(142495), t227999, uint32_t(1)); }); });
}
}
}
for (Walk t228000(get(sc_94444, NM(473), SITE(142496))); t228000.next();) { const Value t228001 = listOf(t228000.now()); Value k_94459 = element(t228001, 0.0); Value q2_94460 = element(t228001, 1.0);
{
Value key7_94461 = add(TX(2537), k_94459); Value c2_94462 = get(q2_94460, NM(1717), SITE(142497));
if (!truthy(c2_94462)) {
continue;
}
(void)({ const Value t228002 = seen2_94446; ({ const Value t228003[] = {key7_94461}; invoke(t228002, NM(247), SITE(142498), t228003, uint32_t(1)); }); });
if (!equal(({ Value t228005; t228005 = ({ const Value t228008 = ({ const Value t228006 = T5_94445; ({ const Value t228007[] = {key7_94461}; invoke(t228006, NM(191), SITE(142499), t228007, uint32_t(1)); }); }); if (t228008.none()) goto L228004; get(t228008, NM(154), SITE(142500)); }); L228004: t228005; }), c2_94462)) {
{
(void)({ const Value t228009 = T5_94445; ({ const Value t228010[] = {key7_94461, made(SHAPE(2169), {c2_94462, TX(2537), k_94459})}; invoke(t228009, NM(194), SITE(142501), t228010, uint32_t(2)); }); });
(void)({ const Value t228011 = self; ({ const Value t228012[] = {TX(13500), get(self, NM(1868), SITE(142502)), k_94459, made(SHAPE(2170), {get(q2_94460, NM(108), SITE(142503)), get(q2_94460, NM(133), SITE(142504)), get(q2_94460, NM(215), SITE(142505)), get(q2_94460, NM(667), SITE(142506)), get(c2_94462, NM(237), SITE(142507)), get(c2_94462, NM(238), SITE(142508)), get(c2_94462, NM(239), SITE(142509)), get(c2_94462, NM(240), SITE(142510)), get(get(c2_94462, NM(147), SITE(142511)), NM(49), SITE(142512)), get(c2_94462, NM(219), SITE(142513)), get(q2_94460, NM(1006), SITE(142514)), f16008(get(q2_94460, NM(462), SITE(142515))), f16008(get(q2_94460, NM(250), SITE(142516)))})}; invoke(t228011, NM(994), SITE(142517), t228012, uint32_t(4)); }); });
}
}
}
}
for (Walk t228013(T5_94445); t228013.next();) { const Value t228014 = listOf(t228013.now()); Value key7_94463 = element(t228014, 0.0); Value e_94464 = element(t228014, 1.0);
if (!truthy(({ const Value t228015 = seen2_94446; ({ const Value t228016[] = {key7_94463}; invoke(t228015, NM(57), SITE(142518), t228016, uint32_t(1)); }); }))) {
{
(void)({ const Value t228017 = T5_94445; ({ const Value t228018[] = {key7_94463}; invoke(t228017, NM(516), SITE(142519), t228018, uint32_t(1)); }); });
(void)({ const Value t228019 = self; ({ const Value t228020[] = {TX(13501), get(self, NM(1868), SITE(142520)), get(e_94464, NM(16), SITE(142521)), get(e_94464, NM(158), SITE(142522))}; invoke(t228019, NM(994), SITE(142523), t228020, uint32_t(4)); }); });
}
}
}
(void)({ const Value t228021 = get(self, NM(327), SITE(142524)); invoke(t228021, NM(569), SITE(142525), nullptr, uint32_t(0)); });
return undefined;
}
// KEEP 136026
Value w16054(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP5_4595);
}
// paint 136161
Value w16072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_94653 = c[0]; Value q2_94654 = c[1]; 
Value c2_94655 = get(self, NM(154), SITE(143126)); double px3_94656 = (num(get(q2_94654, NM(1861), SITE(143127))) * 1.1); double size2_94657 = (((px3_94656 > 520.0) && !truthy(get(q2_94654, NM(541), SITE(143128)))) ? 1024.0 : ((px3_94656 > 220.0) ? 512.0 : ((px3_94656 > 90.0) ? 256.0 : 128.0))); Value old3_94658 = get(get(K_94653, NM(154), SITE(143129)), NM(1523), SITE(143130));
if (((!truthy(get(q2_94654, NM(147), SITE(143131))) || less(get(get(q2_94654, NM(147), SITE(143132)), NM(4), SITE(143133)), Value(size2_94657), 0)) || less(get(get(q2_94654, NM(147), SITE(143134)), NM(4), SITE(143135)), Value((size2_94657 * 2.0)), 1))) {
{
if (truthy(get(q2_94654, NM(147), SITE(143136)))) {
(void)({ const Value t228661 = get(self, NM(488), SITE(143137)); ({ const Value t228662[] = {get(q2_94654, NM(147), SITE(143138))}; invoke(t228661, NM(2), SITE(143139), t228662, uint32_t(1)); }); });
}
(void)({ const Value t228665 = ({ const Value t228663 = self; ({ const Value t228664[] = {Value(size2_94657)}; invoke(t228663, NM(1194), SITE(143140), t228664, uint32_t(1)); }); }); set(q2_94654, NM(147), t228665, SITE(143141)); t228665; });
}
}
Value S37_94659 = get(get(q2_94654, NM(147), SITE(143142)), NM(4), SITE(143143)); double M7_94660 = (num(S37_94659) / ({ Value t228667 = get(q2_94654, NM(314), SITE(143144)); Jmax(num(t228667), num(({ Value t228666 = get(q2_94654, NM(665), SITE(143145)); add(t228666, get(q2_94654, NM(793), SITE(143146))); }))); })); Value z_94661 = ({ const Value t228668 = get(q2_94654, NM(1803), SITE(143147)); !t228668.none() ? t228668 : get(q2_94654, NM(133), SITE(143148)); }); Value X_94662 = ({ const Value t228669 = get(q2_94654, NM(1802), SITE(143149)); !t228669.none() ? t228669 : get(q2_94654, NM(108), SITE(143150)); }); double m3_94663 = ({ Value t228671 = get(K_94653, NM(196), SITE(143151)); (num(t228671) / num(add(z_94661, ({ const Value t228670 = get(K_94653, NM(300), SITE(143152)); truthy(t228670) ? t228670 : Value(0.0); })))); }); double k_94664 = (M7_94660 / m3_94663); Value C6_94665 = get(K_94653, NM(154), SITE(143153));
double L3_94666 = Jmax(Jmax(512.0, num(get(old3_94658, NM(27), SITE(143154)))), size2_94657);
if (!equal(get(old3_94658, NM(27), SITE(143155)), Value(L3_94666))) {
(void)({ const double t228673 = ({ const double t228672 = L3_94666; set(old3_94658, NM(40), Value(t228672), SITE(143156)); t228672; }); set(old3_94658, NM(27), Value(t228673), SITE(143157)); t228673; });
}
double u_94667 = (truthy(get(q2_94654, NM(541), SITE(143161))) ? k_94664 : Jmin(k_94664, Jmax(1.0, ({ double t228675 = (num(({ const Value t228674 = get(global(NM(1140), SITE(143158)), NM(1141), SITE(143159)); truthy(t228674) ? t228674 : Value(2.0); })) * num(S37_94659)); (t228675 / Jmax(1.0, num(get(q2_94654, NM(1861), SITE(143160))))); }))));
(void)({ const Value t228676 = C6_94665; invoke(t228676, NM(31), SITE(143162), nullptr, uint32_t(0)); });
(void)({ const Value t228677 = C6_94665; ({ const Value t228678[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t228677, NM(1069), SITE(143163), t228678, uint32_t(6)); }); });
(void)({ const Value t228679 = C6_94665; ({ const Value t228680[] = {Value(0.0), Value(0.0), S37_94659, S37_94659}; invoke(t228679, NM(1814), SITE(143164), t228680, uint32_t(4)); }); });
Value x_94668 = ({ const Value t228681 = K_94653; ({ const Value t228682[] = {X_94662, z_94661}; invoke(t228681, NM(311), SITE(143165), t228682, uint32_t(2)); }); }); Value y_94669 = ({ const Value t228683 = K_94653; ({ const Value t228684[] = {({ const Value t228685[] = {K_94653, X_94662}; call(G.A_2_4294, undefined, t228685, uint32_t(2)); }), z_94661}; invoke(t228683, NM(312), SITE(143166), t228684, uint32_t(2)); }); });
(void)({ const Value t228686 = C6_94665; ({ const Value t228687[] = {Value(u_94667), Value(0.0), Value(0.0), Value(u_94667), Value(({ double t228688 = (num(S37_94659) / 2.0); (t228688 - (num(x_94668) * u_94667)); })), Value(({ double t228689 = (num(S37_94659) - (num(get(q2_94654, NM(793), SITE(143167))) * M7_94660)); (t228689 - (num(y_94669) * u_94667)); }))}; invoke(t228686, NM(1069), SITE(143168), t228687, uint32_t(6)); }); });
double r_94670 = (k_94664 / u_94667); const Value t228690 = K_94653; needObject(t228690); Value f3_94671 = get(t228690, NM(196), SITE(143169)); Value PX_94672 = get(t228690, NM(311), SITE(143170)); Value PY_94673 = get(t228690, NM(312), SITE(143171));
(void)({ const double t228691 = r_94670; set(G.FINE_1021, NM(250), Value(t228691), SITE(143172)); t228691; });
(void)({ const double t228692 = (num(f3_94671) * r_94670); set(K_94653, NM(196), Value(t228692), SITE(143173)); t228692; });
(void)({ const Value t228693 = Value(function(w16073, "", 2, {x_94668, PX_94672, Value(r_94670)}, 2)); set(K_94653, NM(311), t228693, SITE(143174)); t228693; });
(void)({ const Value t228694 = Value(function(w16074, "", 2, {y_94669, PY_94673, Value(r_94670)}, 2)); set(K_94653, NM(312), t228694, SITE(143175)); t228694; });
{ Finally fin_228695([&] {
(void)({ const double t228696 = 1.0; set(G.FINE_1021, NM(250), Value(t228696), SITE(143176)); t228696; });
(void)({ const Value t228697 = f3_94671; set(K_94653, NM(196), t228697, SITE(143177)); t228697; });
(void)({ const Value t228698 = PX_94672; set(K_94653, NM(311), t228698, SITE(143178)); t228698; });
(void)({ const Value t228699 = PY_94673; set(K_94653, NM(312), t228699, SITE(143179)); t228699; });
(void)({ const Value t228700 = C6_94665; invoke(t228700, NM(38), SITE(143180), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t228701 = q2_94654; invoke(t228701, NM(282), SITE(143181), nullptr, uint32_t(0)); });
}
}
(void)({ c2_94655; undefined; });
(void)({ const double t228702 = M7_94660; set(q2_94654, NM(1324), Value(t228702), SITE(143182)); t228702; });
(void)({ const Value t228703 = get(q2_94654, NM(793), SITE(143183)); set(q2_94654, NM(3330), t228703, SITE(143184)); t228703; });
(void)({ const double t228704 = 0.0; set(q2_94654, NM(1164), Value(t228704), SITE(143185)); t228704; });
if (equal(S37_94659, get(old3_94658, NM(27), SITE(143186)))) {
(void)({ const Value t228705 = get(self, NM(327), SITE(143187)); ({ const Value t228706[] = {get(q2_94654, NM(147), SITE(143188)), old3_94658}; invoke(t228705, NM(176), SITE(143189), t228706, uint32_t(2)); }); });
} else {
{
Value o_94678 = get(get(self, NM(154), SITE(143190)), NM(1523), SITE(143191));
if (!equal(get(o_94678, NM(27), SITE(143192)), S37_94659)) {
(void)({ const Value t228708 = ({ const Value t228707 = S37_94659; set(o_94678, NM(40), t228707, SITE(143193)); t228707; }); set(o_94678, NM(27), t228708, SITE(143194)); t228708; });
} else {
(void)({ const Value t228709 = get(self, NM(154), SITE(143195)); ({ const Value t228710[] = {Value(0.0), Value(0.0), S37_94659, S37_94659}; invoke(t228709, NM(1814), SITE(143196), t228710, uint32_t(4)); }); });
}
(void)({ const Value t228711 = get(self, NM(154), SITE(143197)); ({ const Value t228712[] = {old3_94658, Value(0.0), Value(0.0)}; invoke(t228711, NM(46), SITE(143198), t228712, uint32_t(3)); }); });
(void)({ const Value t228713 = get(self, NM(327), SITE(143199)); ({ const Value t228714[] = {get(q2_94654, NM(147), SITE(143200)), o_94678}; invoke(t228713, NM(176), SITE(143201), t228714, uint32_t(2)); }); });
}
}
return undefined;
}
// constructor 137189
Value w16150(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_95237 = c[0]; 
(void)({ const Value t229930 = gl_95237; set(self, NM(327), t229930, SITE(144161)); t229930; });
(void)({ const bool t229931 = false; set(self, NM(126), Value(t229931), SITE(144162)); t229931; });
(void)({ const Value t229932 = made(SHAPE(2191), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3354), t229932, SITE(144163)); t229932; });
return self;
}
// function 137769
Value w16188(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_95450 = c.fn->held_()[0]; const bool still12_95449 = truthy(c.fn->held_()[1]); const Value o_95444 = c.fn->held_()[2]; const Value t_95415 = c.fn->held_()[3]; const Value i_95443 = c.fn->held_()[4]; const Value l_95416 = c.fn->held_()[5]; const Value s2_95412 = c.fn->held_()[6]; const Value H6_95418 = c.fn->held_()[7]; const Value lie2_95451 = c.fn->held_()[8]; const Value w_95414 = c.fn->held_()[9];  Value p_95452 = c[0]; Value n3_95453 = c[1]; 
Value q2_95454 = ({ const Value t230742 = element(st4_95450, n3_95453); truthy(t230742) ? t230742 : element(st4_95450, 0.0); }); Value X_95455 = (still12_95449 ? get(o_95444, NM(77), SITE(144870)) : ({ Value t230743 = get(q2_95454, NM(108), SITE(144871)); add(t230743, (truthy(get(o_95444, NM(1419), SITE(144873))) ? Value(0.0) : get(p_95452, NM(580), SITE(144872)))); })); Value at15_95456 = ({ const Value t230744 = t_95415; ({ const Value t230745[] = {X_95455, Value(object())}; invoke(t230744, NM(53), SITE(144874), t230745, uint32_t(2)); }); }); Value y_95457 = (still12_95449 ? get(o_95444, NM(879), SITE(144875)) : ({ const Value t230746[] = {Value((num(X_95455) - num(get(i_95443, NM(77), SITE(144876))))), get(o_95444, NM(879), SITE(144877))}; call(G.lat_1165, undefined, t230746, uint32_t(2)); }));
(void)({ const Value t230747 = l_95416; ({ const Value t230748[] = {made(SHAPE(2201), {o_95444, p_95452, n3_95453, Value((num(X_95455) - num(s2_95412))), ({ Value t230749 = get(at15_95456, NM(7), SITE(144878)); add(t230749, Value((std::cos(num(get(at15_95456, NM(120), SITE(144879)))) * num(y_95457)))); }), (still12_95449 ? f16182(get(o_95444, NM(77), SITE(144880)), w_95414) : ({ Value t230751 = get(q2_95454, NM(197), SITE(144881)); add(t230751, Value(({ double t230750 = (num(X_95455) - num(get(q2_95454, NM(108), SITE(144882)))); (t230750 * std::tan(num(get(q2_95454, NM(120), SITE(144883))))); }))); })), ({ Value t230752 = get(at15_95456, NM(133), SITE(144884)); add(t230752, Value((std::sin(num(get(at15_95456, NM(120), SITE(144885)))) * num(y_95457)))); }), ({ Value t230754 = add(get(at15_95456, NM(120), SITE(144886)), lie2_95451); add(t230754, ({ const Value t230753 = get(o_95444, NM(632), SITE(144887)); truthy(t230753) ? t230753 : Value(0.0); })); }), (still12_95449 ? Value(0.0) : get(q2_95454, NM(120), SITE(144888))), Value(0.0)})}; invoke(t230747, NM(2), SITE(144889), t230748, uint32_t(1)); }); });
return undefined;
}
// glow 137826
Value w16199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95507 = c[0]; Value K_95508 = c[1]; Value L3_95509 = c[2]; Value time_95510 = c[3]; 
Value e_95511 = get(A3_95507, NM(832), SITE(144999)); double far7_95512 = Jmax(30.0, num(get(get(K_95508, NM(145), SITE(145000)), NM(199), SITE(145001)))); Value dark5_95513 = get(L3_95509, NM(218), SITE(145002)); double seen2_95514 = Jmax(num(dark5_95513), (0.8 * num(({ const Value t230832[] = {({ const Value t230833 = get(K_95508, NM(1395), SITE(145003)); truthy(t230833) ? t230833 : Value(0.0); })}; call(G.clamp4_224, undefined, t230832, uint32_t(1)); }))));
for (Walk t230834((truthy(({ const Value t230836 = get(self, NM(872), SITE(145007)); !truthy(t230836) ? t230836 : get(A3_95507, NM(3375), SITE(145008)); })) ? ({ Arr* t230835 = array(2); spread(t230835, get(self, NM(198), SITE(145004))); t230835->push(get(self, NM(872), SITE(145005))); Value{t230835}; }) : get(self, NM(198), SITE(145006)))); t230834.next();) { Value q2_95515 = t230834.now();
{
const Value t230837 = q2_95515; needObject(t230837); Value p_95516 = get(t230837, NM(236), SITE(145009)); Value o_95517 = get(t230837, NM(137), SITE(145010)); Value M7_95518 = ({ const Value t230838[] = {get(q2_95515, NM(120), SITE(145011)), get(q2_95515, NM(184), SITE(145012)), get(q2_95515, NM(553), SITE(145013))}; call(G.turnOf2_3896, undefined, t230838, uint32_t(3)); }); Value P15_95519 = Value(function(w16200, "P15", 3, {q2_95515, M7_95518}, 2)); double dist_95520 = ({ double t230841 = ({ Value t230839 = get(q2_95515, NM(7), SITE(145014)); (num(t230839) - num(element(e_95511, 0.0))); }); Jhypot(t230841, ({ Value t230840 = get(q2_95515, NM(133), SITE(145015)); (num(t230840) - num(element(e_95511, 2.0))); })); }); double air_95521 = std::exp((((-1.2) * dist_95520) / far7_95512)); double away3_95522 = ({ double t230846 = ({ double t230843 = ({ Value t230842 = element(e_95511, 0.0); (num(t230842) - num(get(q2_95515, NM(7), SITE(145016)))); }); (t230843 * num(element(M7_95518, 8.0))); }); (t230846 + ({ double t230845 = ({ Value t230844 = element(e_95511, 2.0); (num(t230844) - num(get(q2_95515, NM(133), SITE(145017)))); }); (t230845 * num(element(M7_95518, 10.0))); })); }); double see3_95523 = (away3_95522 / Jmax(1.0, dist_95520)); Value lit7_95524 = ({ const Value t230847 = get(q2_95515, NM(262), SITE(145018)); truthy(t230847) ? t230847 : Value(0.0); }); double grow3_95525 = (1.0 + (dist_95520 * 0.006)); double vo_95526 = (truthy(o_95517) ? ({ Value t230849 = ({ const Value t230848 = get(o_95517, NM(182), SITE(145019)); truthy(t230848) ? t230848 : Value(0.0); }); (num(t230849) * num(get(A3_95507, NM(399), SITE(145020)))); }) : 0.0); Value run9_95527 = (truthy(({ const Value t230853 = get(A3_95507, NM(851), SITE(145024)); !truthy(t230853) ? t230853 : o_95517; })) ? listed({({ Value t230850 = element(get(A3_95507, NM(851), SITE(145021)), 0.0); add(t230850, Value((num(element(M7_95518, 8.0)) * vo_95526))); }), ({ Value t230851 = element(get(A3_95507, NM(851), SITE(145022)), 1.0); add(t230851, Value((num(element(M7_95518, 9.0)) * vo_95526))); }), ({ Value t230852 = element(get(A3_95507, NM(851), SITE(145023)), 2.0); add(t230852, Value((num(element(M7_95518, 10.0)) * vo_95526))); })}) : null); bool last4_95528 = (!truthy(o_95517) || ({ Value t230861 = get(q2_95515, NM(140), SITE(145025)); equal(t230861, Value((num(({ const Value t230860 = ({ Value t230855; t230855 = ({ const Value t230859 = ({ const Value t230858 = ({ const Value t230856 = get(get(A3_95507, NM(1718), SITE(145026)), NM(1417), SITE(145027)); ({ const Value t230857[] = {element(get(o_95517, NM(3367), SITE(145028)), 0.0)}; invoke(t230856, NM(191), SITE(145029), t230857, uint32_t(1)); }); }); if (t230858.none()) goto L230854; get(t230858, NM(560), SITE(145030)); }); if (t230859.none()) goto L230854; lengthOf(t230859, SITE(145031)); }); L230854: t230855; }); truthy(t230860) ? t230860 : Value(1.0); })) - 1.0))); }));
if (((see3_95523 > 0.05) && last4_95528)) {
{
bool br_95532 = (truthy(o_95517) ? less(get(o_95517, NM(564), SITE(145032)), Value(0.3), 1) : less(get(q2_95515, NM(564), SITE(145033)), Value(0.05), 1));
for (Walk t230862(get(p_95516, NM(582), SITE(145034))); t230862.next();) { Value l_95533 = t230862.now();
{
Value two8_95534 = get(l_95533, NM(56), SITE(145035));
if ((((equal(two8_95534, TX(1905)) || equal(two8_95534, TX(2569))) || equal(two8_95534, TX(202))) || equal(two8_95534, TX(1544)))) {
continue;
}
double a2_95535 = ((((br_95532 && !equal(two8_95534, TX(182))) ? 0.85 : (((less(lit7_95524, Value(0.1), 1) && !equal(two8_95534, TX(4933))) && !equal(two8_95534, TX(1475))) ? 0.3 : 0.0)) * (0.25 + (0.75 * seen2_95514))) * air_95521);
if ((a2_95535 > 0.02)) {
{
bool mid5_95536 = equal(two8_95534, TX(1475)); Value r_95537 = (mid5_95536 ? Value(0.06) : ({ const Value t230863[] = {get(l_95533, NM(152), SITE(145036)), Value(0.05), Value(0.22)}; call(G.clamp4_224, undefined, t230863, uint32_t(3)); }));
(void)({ const Value t230864 = self; ({ const Value t230865[] = {A3_95507, P15_95519, l_95533, add(get(l_95533, NM(133), SITE(145037)), Value(0.04)), Value(((num(r_95537) * (br_95532 ? 3.4 : 2.4)) * grow3_95525)), G.RED18_4361, Value((mid5_95536 ? (a2_95535 * 0.7) : a2_95535)), run9_95527}; invoke(t230864, NM(2520), SITE(145038), t230865, uint32_t(8)); }); });
if ((br_95532 && !mid5_95536)) {
(void)({ const Value t230866 = self; ({ const Value t230867[] = {A3_95507, P15_95519, l_95533, add(get(l_95533, NM(133), SITE(145039)), Value(0.05)), Value(((num(r_95537) * 1.7) * grow3_95525)), G.HOT2_4360, Value(a2_95535)}; invoke(t230866, NM(2520), SITE(145040), t230867, uint32_t(7)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t230868 = (((see3_95523 > 0.05) && last4_95528) && (dist_95520 < 160.0)); !t230868 ? Value(t230868) : (truthy(o_95517) ? Value(less(get(o_95517, NM(998), SITE(145041)), Value((-0.05)), 0)) : get(q2_95515, NM(562), SITE(145042))); }))) {
{
for (Walk t230869(get(p_95516, NM(582), SITE(145043))); t230869.next();) { Value l_95538 = t230869.now();
if (equal(get(l_95538, NM(56), SITE(145044)), TX(2569))) {
{
(void)({ const Value t230870 = self; ({ const Value t230871[] = {A3_95507, P15_95519, l_95538, add(get(l_95538, NM(133), SITE(145045)), Value(0.05)), Value(((Jmax(0.05, num(get(l_95538, NM(152), SITE(145046)))) * 2.6) * grow3_95525)), G.WHITE30_4364, Value(((0.55 + (0.35 * num(dark5_95513))) * air_95521))}; invoke(t230870, NM(2520), SITE(145047), t230871, uint32_t(7)); }); });
(void)({ const Value t230872 = self; ({ const Value t230873[] = {A3_95507, P15_95519, l_95538, add(get(l_95538, NM(133), SITE(145048)), Value(0.06)), Value(((Jmax(0.04, num(get(l_95538, NM(152), SITE(145049)))) * 1.2) * grow3_95525)), G.WHITE30_4364, Value((0.95 * air_95521))}; invoke(t230872, NM(2520), SITE(145050), t230873, uint32_t(7)); }); });
}
}
}
if ((less(dark5_95513, Value(0.1), 1) && (dist_95520 < 60.0))) {
(void)({ const Value t230874 = A3_95507; ({ const Value t230875[] = {f16200(Value(0.0), Value(0.04), Value(((num(get(p_95516, NM(58), SITE(145051))) / 2.0) + 1.0)), q2_95515, M7_95518), Value(1.8), G.WHITE30_4364, Value((0.16 * num(dark5_95513))), Value(true)}; invoke(t230874, NM(853), SITE(145052), t230875, uint32_t(5)); }); });
}
}
}
if ((((last4_95528 && (see3_95523 > 0.0)) && less(dark5_95513, Value(0.1), 1)) && (dist_95520 < 60.0))) {
{
bool br_95539 = (truthy(o_95517) ? less(get(o_95517, NM(564), SITE(145053)), Value(0.3), 1) : less(get(q2_95515, NM(564), SITE(145054)), Value(0.05), 1)); double a2_95540 = ((br_95539 ? 0.13 : (less(lit7_95524, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark5_95513));
if ((a2_95540 > 0.02)) {
(void)({ const Value t230876 = A3_95507; ({ const Value t230877[] = {f16200(Value(0.0), Value(0.04), Value(((num(get(p_95516, NM(58), SITE(145055))) / 2.0) + 0.5)), q2_95515, M7_95518), Value(1.5), G.RED18_4361, Value(a2_95540), Value(true)}; invoke(t230876, NM(853), SITE(145056), t230877, uint32_t(5)); }); });
}
}
}
if (((see3_95523 < (-0.05)) && (!truthy(o_95517) || equal(get(q2_95515, NM(140), SITE(145057)), Value(0.0))))) {
{
Value fl_95541 = ({ const Value t230881 = ({ Value t230879; t230879 = ({ const Value t230880 = o_95517; if (t230880.none()) goto L230878; get(t230880, NM(601), SITE(145058)); }); L230878: t230879; }); !truthy(t230881) ? t230881 : Value((Jmod((num(time_95510) * 5.0), 1.0) < 0.5)); }); double a2_95542 = (({ double t230882 = (num(lit7_95524) * (0.18 + (0.82 * num(dark5_95513)))); Jmax(t230882, (truthy(fl_95541) ? 1.0 : 0.0)); }) * air_95521);
if ((a2_95542 > 0.02)) {
{
for (Walk t230883(get(p_95516, NM(376), SITE(145059))); t230883.next();) { Value l_95543 = t230883.now();
if ((equal(get(l_95543, NM(56), SITE(145060)), TX(202)) || equal(get(l_95543, NM(56), SITE(145061)), TX(1544)))) {
(void)({ const Value t230884 = self; ({ const Value t230885[] = {A3_95507, P15_95519, l_95543, Value((num(get(l_95543, NM(133), SITE(145062))) - 0.04)), Value((({ Value t230887 = ({ const Value t230886[] = {get(l_95543, NM(152), SITE(145063)), Value(0.06), Value(0.2)}; call(G.clamp4_224, undefined, t230886, uint32_t(3)); }); (num(t230887) * (truthy(fl_95541) ? 7.0 : 4.2)); }) * grow3_95525)), G.WARM25_4359, Value((0.9 * a2_95542)), run9_95527}; invoke(t230884, NM(2520), SITE(145064), t230885, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t230892 = ({ const Value t230889 = o_95517; !truthy(t230889) ? t230889 : ({ const Value t230888 = get(o_95517, NM(599), SITE(145065)); truthy(t230888) ? t230888 : get(o_95517, NM(396), SITE(145066)); }); }); !truthy(t230892) ? t230892 : ({ const Value t230891 = get(o_95517, NM(599), SITE(145067)); truthy(t230891) ? t230891 : Value((Jmod(num(add(time_95510, Value((num(({ const Value t230890 = get(o_95517, NM(49), SITE(145068)); truthy(t230890) ? t230890 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right_95544 = (truthy(get(o_95517, NM(599), SITE(145070))) ? 0.0 : (less(get(o_95517, NM(396), SITE(145069)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back5_95545 = (see3_95523 > 0.0);
if ((back5_95545 ? last4_95528 : equal(get(q2_95515, NM(140), SITE(145071)), Value(0.0)))) {
for (Walk t230893((truthy(right_95544) ? listed({Value(right_95544)}) : listed({Value((-1.0)), Value(1.0)}))); t230893.next();) { Value x_95546 = t230893.now();
{
double z_95547 = (back5_95545 ? ((num(get(p_95516, NM(58), SITE(145072))) / 2.0) + 0.03) : (((-num(get(p_95516, NM(58), SITE(145073)))) / 2.0) - 0.03));
(void)({ const Value t230894 = A3_95507; ({ const Value t230895[] = {({ double t230897 = ((num(x_95546) * num(get(p_95516, NM(4), SITE(145074)))) * 0.4); f16200(Value(t230897), ({ const Value t230896[] = {Value((num(get(p_95516, NM(197), SITE(145075))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_224, undefined, t230896, uint32_t(3)); }), Value(z_95547), q2_95515, M7_95518); }), Value((0.17 * grow3_95525)), G.AMBER4_4362, Value((0.9 * air_95521))}; invoke(t230894, NM(853), SITE(145076), t230895, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t230901 = ({ Value t230899; t230899 = ({ const Value t230900 = o_95517; if (t230900.none()) goto L230898; get(t230900, NM(605), SITE(145077)); }); L230898: t230899; }); !truthy(t230901) ? t230901 : Value(equal(get(q2_95515, NM(140), SITE(145078)), Value(0.0))); }))) {
{
Value b_95548 = ({ const Value t230902 = get(p_95516, NM(603), SITE(145079)); truthy(t230902) ? t230902 : listed({Value(20.0), Value(55.0), Value(((num(get(p_95516, NM(197), SITE(145080))) * 100.0) + 4.0)), Value(((num(get(p_95516, NM(197), SITE(145081))) * 100.0) + 14.0))}); }); double n3_95549 = ((Jmod((num(time_95510) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_95550 = (equal(get(o_95517, NM(72), SITE(145082)), TX(45)) || ((equal(get(o_95517, NM(72), SITE(145083)), TX(331)) || equal(get(o_95517, NM(72), SITE(145084)), TX(46))) && (n3_95549 > 0.0)));
(void)({ const Value t230903 = A3_95507; ({ const Value t230904[] = {({ double t230907 = ((n3_95549 * num(({ Value t230905 = element(b_95548, 0.0); add(t230905, element(b_95548, 1.0)); }))) / 200.0); f16200(Value(t230907), Value((num(({ Value t230906 = element(b_95548, 2.0); add(t230906, element(b_95548, 3.0)); })) / 200.0)), Value(0.0), q2_95515, M7_95518); }), Value(((0.4 + (0.5 * num(dark5_95513))) * grow3_95525)), (red_95550 ? G.RED18_4361 : G.BLUE3_4363), Value((0.95 * air_95521))}; invoke(t230903, NM(853), SITE(145085), t230904, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix3_225; undefined; });
(void)({ G.ease_227; undefined; });
return undefined;
}
// P15 138534
Value f16258(Value o_95832, Value L3_95824, double k__95825, Value S37_95826) { 
return ({ const Value t231525 = ({ const Value t231523 = L3_95824; ({ const Value t231524[] = {o_95832}; invoke(t231523, NM(282), SITE(145540), t231524, uint32_t(1)); }); }); ({ const Value t231526[] = {Value(function(w16259, "", 2, {Value(k__95825), S37_95826, o_95832}, 2))}; invoke(t231525, NM(16), SITE(145541), t231526, uint32_t(1)); }); });
}
// all6 139044
Value f16311(Value edge5_96080, Value gl_96074, Value O2_96071, Value lit7_96070) { 
for (Walk t232561(edge5_96080); t232561.next();) { Value q2_96092 = t232561.now();
{
(void)({ const Value t232562 = gl_96074; ({ const Value t232563[] = {TX(351), ({ const Value t232564[] = {q2_96092}; call(O2_96071, undefined, t232564, uint32_t(1)); })}; invoke(t232562, NM(194), SITE(146466), t232563, uint32_t(2)); }); });
for (Walk t232565(get(q2_96092, NM(456), SITE(146467))); t232565.next();) { Value i_96093 = t232565.now();
if (truthy(({ Value t232567; t232567 = ({ const Value t232568 = i_96093; if (t232568.none()) goto L232566; get(t232568, NM(462), SITE(146468)); }); L232566: t232567; }))) {
(void)f16307(i_96093, gl_96074, lit7_96070);
}
}
}
}
return undefined;
}
// mix11 139418
Value w16342(const Call& c) { (void)c;     Value a2_96370 = c[0]; Value b_96371 = c[1]; Value t_96372 = c[2]; 
return add(a2_96370, Value(((num(b_96371) - num(a2_96370)) * num(t_96372))));
}
// tan 139429
Value f16348(double i_96388, Value shut3_96379, Value n3_96380, Value a2_96378) { 
Value p_96389 = f16346(i_96388, shut3_96379, a2_96378, n3_96380); Value u_96390 = f16346((i_96388 - 1.0), shut3_96379, a2_96378, n3_96380); Value v_96391 = f16346((i_96388 + 1.0), shut3_96379, a2_96378, n3_96380); double l_96392 = ({ double t233260 = f16347(p_96389, u_96390); (t233260 + f16347(v_96391, p_96389)); });
return (truthy(({ const Value t233263 = element(p_96389, 2.0); truthy(t233263) ? t233263 : Value((!truthy(shut3_96379) && ((i_96388 == 0.0) || (i_96388 == (num(n3_96380) - 1.0))))); })) ? null : listed({Value((({ Value t233261 = element(v_96391, 0.0); (num(t233261) - num(element(u_96390, 0.0))); }) / l_96392)), Value((({ Value t233262 = element(v_96391, 1.0); (num(t233262) - num(element(u_96390, 1.0))); }) / l_96392))}));
}
// door 140632
Value w16455(const Call& c) { (void)c;     Value D10_96823 = c[0]; 
Value I2_96824 = TX(13744);
(void)({ const Value t234903 = D10_96823; ({ const Value t234904[] = {I2_96824, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t234903, NM(196), SITE(147894), t234904, uint32_t(2)); }); });
{ double i_96825 = 0.0;
for (; (i_96825 < 8.0); (i_96825 = (i_96825 + 1.0))) {
(void)({ const Value t234906 = D10_96823; ({ const Value t234907[] = {listed({listed({Value(((-8.0) + (i_96825 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_96825 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t234906, NM(198), SITE(147895), t234907, uint32_t(4)); }); });
} }
(void)({ const Value t234908 = D10_96823; ({ const Value t234909[] = {TX(13745), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t234908, NM(198), SITE(147896), t234909, uint32_t(4)); }); });
(void)({ const Value t234910 = D10_96823; ({ const Value t234911[] = {TX(13746), TX(1477), Value(1.0), Value(1.0)}; invoke(t234910, NM(196), SITE(147897), t234911, uint32_t(4)); }); });
(void)({ const Value t234912 = D10_96823; ({ const Value t234913[] = {TX(13747), Value(0.8), TX(2594), Value(0.9), Value(2.0)}; invoke(t234912, NM(198), SITE(147898), t234913, uint32_t(5)); }); });
return undefined;
}
// function 141647
Value w16540(const Call& c) { (void)c;   const Value lamp8_97191 = c.fn->held_()[0]; const Value q2_97184 = c.fn->held_()[1];  Value v_97195 = c[0]; Value i_97196 = c[1]; 
return Value(Jmax(num(v_97195), ({ double t236318 = ({ Value t236317 = element(lamp8_97191, i_97196); (num(t236317) * num(({ const Value t236316 = get(q2_97184, NM(218), SITE(148968)); truthy(t236316) ? t236316 : Value(0.0); }))); }); (t236318 + (num(v_97195) * 0.4)); })));
}
// sip 142304
Value w16602(const Call& c) { Globals& G = *now_; (void)c;     Value o_97436 = c[0]; Value u_97437 = c[1]; 
double s2_97438 = ({ Value t236692 = ({ const Value t236690[] = {Value(((Jmod(num(u_97437), 6.0) - 2.0) * 2.0))}; call(G.ease9_4507, undefined, t236690, uint32_t(1)); }); (num(t236692) * (1.0 - num(({ const Value t236691[] = {Value(((Jmod(num(u_97437), 6.0) - 3.6) * 2.0))}; call(G.ease9_4507, undefined, t236691, uint32_t(1)); })))); });
(void)({ const Value t236693[] = {o_97436, Value(G.STAND2_4527), Value((2.0 - (4.0 * s2_97438))), Value((4.0 - (16.0 * s2_97438))), TX(807), TX(2153)}; call(G.pose2_4543, undefined, t236693, uint32_t(6)); });
(void)({ const Value t236695 = ({ const Value t236694[] = {Value(0.24), Value(0.13), Value(s2_97438)}; call(G.mix13_4506, undefined, t236694, uint32_t(3)); }); put(o_97436, Value(11.0), t236695); t236695; });
(void)({ const Value t236697 = ({ const Value t236696[] = {Value((-0.3)), Value(0.06), Value(s2_97438)}; call(G.mix13_4506, undefined, t236696, uint32_t(3)); }); put(o_97436, Value(12.0), t236697); t236697; });
return undefined;
}
// laid 143766
Value w16700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97974 = c[0]; Value at15_97975 = c[1]; Value tone3_97976 = c[2]; Value w_97977 = c[3]; 
if (!truthy(get(self, NM(438), SITE(150764)))) {
return undefined;
}
Value M7_97978 = get(self, NM(1324), SITE(150765)); Value A3_97979 = get(self, NM(1411), SITE(150766));
(void)({ const Value t238709 = x_97974; invoke(t238709, NM(31), SITE(150767), nullptr, uint32_t(0)); });
(void)({ const Value t238710 = TX(706); set(x_97974, NM(172), t238710, SITE(150768)); t238710; });
(void)({ const Value t238711 = TX(86); set(x_97974, NM(171), t238711, SITE(150769)); t238711; });
{ double i_97980 = 0.0;
for (; ({ double t238713 = i_97980; (t238713 < G.NM3_3740); }); (i_97980 = (i_97980 + 1.0))) {
{
Value k_97981 = element(M7_97978, ((i_97980 * 4.0) + 3.0));
if (!truthy(k_97981)) {
continue;
}
Value s0_97982 = element(M7_97978, (i_97980 * 4.0)); Value s1_97983 = element(M7_97978, ((i_97980 * 4.0) + 1.0)); Value z0_97984 = element(A3_97979, (i_97980 * 2.0)); Value z1_97985 = element(A3_97979, ((i_97980 * 2.0) + 1.0)); Value a2_97986 = ({ const Value t238714[] = {s0_97982, z0_97984}; call(at15_97975, undefined, t238714, uint32_t(2)); }); Value b_97987 = ({ const Value t238715[] = {s1_97983, z1_97985}; call(at15_97975, undefined, t238715, uint32_t(2)); });
if ((less(element(b_97987, 0.0), Value((-4.0)), 0) || ({ Value t238716 = element(a2_97986, 0.0); less(t238716, add(w_97977, Value(4.0)), 1); }))) {
continue;
}
(void)({ const Value t238717 = element(M7_97978, ((i_97980 * 4.0) + 2.0)); set(x_97974, NM(45), t238717, SITE(150770)); t238717; });
(void)({ const Value t238720 = ({ const Value t238718[] = {({ Value t238719 = G.MARKR_4579; element(t238719, (num(k_97981) - 1.0)); })}; call(tone3_97976, undefined, t238718, uint32_t(1)); }); set(x_97974, NM(173), t238720, SITE(150771)); t238720; });
(void)({ const double t238721 = (equal(k_97981, Value(2.0)) ? 1.5 : 2.0); set(x_97974, NM(177), Value(t238721), SITE(150772)); t238721; });
(void)({ const Value t238722 = x_97974; invoke(t238722, NM(174), SITE(150773), nullptr, uint32_t(0)); });
(void)({ const Value t238723 = x_97974; ({ const Value t238724[] = {element(a2_97986, 0.0), add(element(a2_97986, 1.0), Value(1.0))}; invoke(t238723, NM(181), SITE(150774), t238724, uint32_t(2)); }); });
double n3_97988 = Jmin(60.0, std::ceil(((num(s1_97983) - num(s0_97982)) / 4.0)));
{ double j_97989 = 1.0;
for (; (j_97989 < n3_97988); (j_97989 = (j_97989 + 1.0))) {
{
Value q2_97990 = ({ const Value t238726[] = {add(s0_97982, Value((({ double t238727 = (num(s1_97983) - num(s0_97982)); (t238727 * j_97989); }) / n3_97988))), add(z0_97984, Value((({ double t238728 = (num(z1_97985) - num(z0_97984)); (t238728 * j_97989); }) / n3_97988)))}; call(at15_97975, undefined, t238726, uint32_t(2)); });
(void)({ const Value t238729 = x_97974; ({ const Value t238730[] = {element(q2_97990, 0.0), add(element(q2_97990, 1.0), Value(1.0))}; invoke(t238729, NM(180), SITE(150775), t238730, uint32_t(2)); }); });
}
} }
(void)({ const Value t238731 = x_97974; ({ const Value t238732[] = {Value(({ Value t238733 = element(b_97987, 0.0); Jmax(num(t238733), num(add(element(a2_97986, 0.0), Value(1.0)))); })), add(element(b_97987, 1.0), Value(1.0))}; invoke(t238731, NM(180), SITE(150776), t238732, uint32_t(2)); }); });
(void)({ const Value t238734 = x_97974; invoke(t238734, NM(178), SITE(150777), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t238735 = x_97974; invoke(t238735, NM(38), SITE(150778), nullptr, uint32_t(0)); });
return undefined;
}
// function 143837
Value w16704(const Call& c) { (void)c;     Value h4_98025 = c[0]; 
return h4_98025;
}
// cheer 144401
Value w16733(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_98318 = get(self, NM(2910), SITE(151579));
return (truthy(f3_98318) ? made(SHAPE(2264), {Value(({ Value t239562 = ({ const Value t239560[] = {Value((num(get(f3_98318, NM(147), SITE(151580))) * 3.0))}; call(G.ease9_4507, undefined, t239560, uint32_t(1)); }); (num(t239562) * (1.0 - num(({ const Value t239561[] = {Value(((num(get(f3_98318, NM(147), SITE(151581))) * 3.0) - 11.0))}; call(G.ease9_4507, undefined, t239561, uint32_t(1)); })))); })), Value((equal(get(f3_98318, NM(56), SITE(151583)), TX(1015)) ? std::sin((({ Value t239563 = get(f3_98318, NM(147), SITE(151582)); (num(t239563) * G.TAU63_4500); }) * 1.6)) : 0.0)), Value((equal(get(f3_98318, NM(56), SITE(151585)), TX(13841)) ? (std::sin((({ Value t239564 = get(f3_98318, NM(147), SITE(151584)); (num(t239564) * G.TAU63_4500); }) * 2.0)) * 0.05) : 0.0)), Value(equal(get(f3_98318, NM(56), SITE(151586)), TX(13841)))}) : null);
}
// level 145619
Value w16823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_98970 = c[0]; Value box10_98971 = c[1]; Value q2_98972 = c[2]; 
if (!truthy(get(q2_98972, NM(1366), SITE(153021)))) {
return get(q2_98972, NM(289), SITE(153022));
}
if (({ Value t241191 = get(box10_98971, NM(197), SITE(153023)); less(t241191, Value((num(get(box10_98971, NM(4), SITE(153024))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot8_98973 = ({ const Value t241192 = get(q2_98972, NM(203), SITE(153025)); !t241192.none() ? t241192 : Value(6.0); }); Value C6_98974 = ({ const bool t241196 = equal(get(q2_98972, NM(1366), SITE(153026)), Value(2.0)); !t241196 ? Value(t241196) : ({ Value t241194; t241194 = ({ const Value t241195 = element(G.ENDS_4243, i_98970); if (t241195.none()) goto L241193; get(t241195, NM(1477), SITE(153027)); }); L241193: t241194; }); }); Value D10_98975 = ({ Value t241198; t241198 = ({ const Value t241199 = C6_98974; if (t241199.none()) goto L241197; get(t241199, NM(2109), SITE(153028)); }); L241197: t241198; });
if (truthy(({ const Value t241200 = C6_98974; !truthy(t241200) ? t241200 : Value(!truthy(D10_98975)); }))) {
return ({ 0.0; undefined; });
}
double y_98976 = (truthy(C6_98974) ? ({ double t241208 = ({ double t241204 = (num(get(box10_98971, NM(197), SITE(153029))) - num(foot8_98973)); (t241204 - ({ double t241203 = ({ double t241201 = (num(element(D10_98975, 2.0)) * 1.16); (t241201 - num(element(D10_98975, 1.0))); }); (t241203 * num(({ const Value t241202[] = {box10_98971}; call(G.scaleOf_4598, undefined, t241202, uint32_t(1)); }))); })); }); Jmin(t241208, (-num(({ const Value t241205 = G.Cab_4471; ({ const Value t241206[] = {i_98970, box10_98971, ({ const Value t241207[] = {box10_98971}; call(G.scaleOf_4598, undefined, t241207, uint32_t(1)); }), made(SHAPE(2275), {Value(1.0), Value(function(w16824, "floor", 2, {foot8_98973, box10_98971}, 2))})}; invoke(t241205, NM(3574), SITE(153030), t241206, uint32_t(4)); }); })))); }) : ({ double t241209 = (num(get(box10_98971, NM(197), SITE(153031))) - num(foot8_98973)); (t241209 - (0.29 * num(get(box10_98971, NM(4), SITE(153032))))); }));
Value low9_98977 = ({ const Value t241210[] = {Value((y_98976 / num(get(box10_98971, NM(197), SITE(153033))))), Value((truthy(C6_98974) ? 0.26 : 0.4)), Value((truthy(C6_98974) ? 0.64 : (truthy(({ const Value t241211[] = {i_98970}; call(G.lensOf_4487, undefined, t241211, uint32_t(1)); })) ? 0.5 : 0.62)))}; call(G.clamp21_4596, undefined, t241210, uint32_t(3)); });
double up6_98978 = ({ double t241213 = ({ Value t241212 = get(self, NM(397), SITE(153034)); (num(t241212) * num(get(self, NM(397), SITE(153035)))); }); (t241213 * (3.0 - (2.0 * num(get(self, NM(397), SITE(153036)))))); }); double high4_98979 = Jmin(num(low9_98977), G.HIGH4_4600);
if (truthy(({ const Value t241216 = ({ const Value t241215 = C6_98974; !truthy(t241215) ? t241215 : ({ const Value t241214 = get(q2_98972, NM(488), SITE(153037)); truthy(t241214) ? t241214 : Value(less(get(self, NM(397), SITE(153038)), Value(0.0), 1)); }); }); !truthy(t241216) ? t241216 : Value(less(Value(high4_98979), low9_98977, 0)); }))) {
(void)({ const Value t241217 = listed({Value((high4_98979 * num(get(box10_98971, NM(197), SITE(153039))))), Value((num(low9_98977) * num(get(box10_98971, NM(197), SITE(153040)))))}); set(self, NM(183), t241217, SITE(153041)); t241217; });
}
return (truthy(C6_98974) ? add(low9_98977, Value(((high4_98979 - num(low9_98977)) * up6_98978))) : low9_98977);
}
// free 145660
Value w16834(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_99016 = c[0]; Value t_99017 = c[1]; Value r_99018 = c[2]; Value b_99019 = c[3]; Value words2_99020 = c[4]; 
return (truthy(get(self, NM(2451), SITE(153085))) ? ({ const Value t241268 = ({ Arr* t241265 = array(2); spread(t241265, ({ const Value t241266 = get(get(self, NM(1477), SITE(153080)), NM(828), SITE(153081)); truthy(t241266) ? t241266 : Value(array()); })); spread(t241265, (truthy(words2_99020) ? Value(array()) : ({ const Value t241267 = get(get(self, NM(1477), SITE(153082)), NM(3459), SITE(153083)); truthy(t241267) ? t241267 : Value(array()); }))); Value{t241265}; }); ({ const Value t241269[] = {Value(function(w16835, "", 2, {t_99017, b_99019, r_99018}, 2)), l_99016}; invoke(t241268, NM(459), SITE(153084), t241269, uint32_t(2)); }); }) : l_99016);
}
// bears2 147032
Value w16990(const Call& c) { Globals& G = *now_; (void)c;     Value i_99576 = c[0]; 
Value r_99577 = ({ const Value t243267 = element(G.REAR2_4654, i_99576); !t243267.none() ? t243267 : Value(0.56); }); Value l_99578 = ({ const Value t243268 = element(G.LIFT2_4655, i_99576); !t243268.none() ? t243268 : Value(0.2); });
return Value((less(r_99577, Value(1.0), 3) ? 1.0 : Jmin(1.0, num(add(r_99577, Value((num(l_99578) * 0.15)))))));
}
// function 148429
Value w17244(const Call& c) { Globals& G = *now_; (void)c;     Value e_100087 = c[0]; 
return Value((({ Value t245808 = ({ Value t245806 = ({ const Value t245794[] = {e_100087, TX(14142)}; call(G.at13_4690, undefined, t245794, uint32_t(2)); }); add(t245806, ({ const Value t245805 = ({ const Value t245802 = ({ const Value t245799 = ({ const Value t245795 = e_100087; ({ const Value t245796[] = {TX(14153), Value(600.0)}; invoke(t245795, NM(2246), SITE(157111), t245796, uint32_t(2)); }); }); truthy(t245799) ? t245799 : ({ const Value t245797 = e_100087; ({ const Value t245798[] = {TX(14154), Value(600.0)}; invoke(t245797, NM(2246), SITE(157112), t245798, uint32_t(2)); }); }); }); truthy(t245802) ? t245802 : ({ const Value t245800 = e_100087; ({ const Value t245801[] = {TX(8230), Value(600.0)}; invoke(t245800, NM(2246), SITE(157113), t245801, uint32_t(2)); }); }); }); truthy(t245805) ? t245805 : ({ const Value t245803 = e_100087; ({ const Value t245804[] = {TX(8226), Value(500.0)}; invoke(t245803, NM(2246), SITE(157114), t245804, uint32_t(2)); }); }); })); }); (num(t245808) * num(({ const Value t245807[] = {e_100087, Value(1.0), Value(2.6)}; call(G.airy_4695, undefined, t245807, uint32_t(3)); }))); }) * 0.9));
}
// function 148489
Value w17302(const Call& c) { Globals& G = *now_; (void)c;     Value e_100145 = c[0]; 
return Value((({ double t246254 = ({ Value t246253 = ({ const Value t246251 = get(e_100145, NM(1644), SITE(157319)); truthy(t246251) ? t246251 : ({ const Value t246250[] = {e_100145, TX(2064)}; call(G.at13_4690, undefined, t246250, uint32_t(2)); }); }); (num(t246253) * num(({ const Value t246252[] = {get(e_100145, NM(288), SITE(157320)), Value(1.0), Value(4.0)}; call(G.up3_4688, undefined, t246252, uint32_t(3)); }))); }); (t246254 * double(less(get(e_100145, NM(129), SITE(157321)), Value((-2.0)), 1))); }) * 0.9));
}
// function 148498
Value w17311(const Call& c) { Globals& G = *now_; (void)c;     Value e_100157 = c[0]; 
return ({ const Value t246266[] = {get(e_100157, NM(129), SITE(157335)), Value(0.0), Value(4.0)}; call(G.up3_4688, undefined, t246266, uint32_t(3)); });
}
// up4 148541
Value w17336(const Call& c) { Globals& G = *now_; (void)c;     Value x_100184 = c[0]; Value a2_100185 = c[1]; Value b_100186 = c[2]; 
Value t_100187 = ({ const Value t246303[] = {Value(({ double t246304 = (num(x_100184) - num(a2_100185)); (t246304 / (num(b_100186) - num(a2_100185))); }))}; call(G.lim4_4709, undefined, t246303, uint32_t(1)); });
return Value(({ double t246305 = (num(t_100187) * num(t_100187)); (t246305 * (3.0 - (2.0 * num(t_100187)))); }));
}
// function 148695
Value w17442(const Call& c) { (void)c;     Value e_100293 = c[0]; 
return Value((({ Value t247052 = ({ const Value t247048 = e_100293; ({ const Value t247049[] = {TX(222), TX(14129)}; invoke(t247048, NM(53), SITE(157750), t247049, uint32_t(2)); }); }); (num(t247052) * num(({ const Value t247050 = e_100293; ({ const Value t247051[] = {Value(1.0), Value(6.0)}; invoke(t247050, NM(394), SITE(157751), t247051, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148711
Value w17461(const Call& c) { Globals& G = *now_; (void)c;     Value e_100312 = c[0]; 
return Value(({ double t247204 = ({ double t247201 = ({ Value t247198 = ({ const Value t247195 = e_100312; ({ const Value t247196[] = {Value(150.0), Value(262.0)}; invoke(t247195, NM(411), SITE(157827), t247196, uint32_t(2)); }); }); (num(t247198) * num(({ const Value t247197[] = {get(e_100312, NM(129), SITE(157828)), Value(26.0), Value(32.0)}; call(G.up4_4710, undefined, t247197, uint32_t(3)); }))); }); (t247201 * num(({ const Value t247199 = e_100312; ({ const Value t247200[] = {Value(12.0), Value(25.0)}; invoke(t247199, NM(394), SITE(157829), t247200, uint32_t(2)); }); }))); }); (t247204 * num(({ const Value t247202 = e_100312; ({ const Value t247203[] = {TX(14123), TX(212)}; invoke(t247202, NM(53), SITE(157830), t247203, uint32_t(2)); }); }))); }));
}
// scare 149078
Value w17527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100499 = c[0]; Value b_100500 = c[1]; Value t248025 = c[2]; if (t248025.undef()) t248025 = Value(1.0); Value k_100501 = t248025; 
(void)({ const Value t248027 = ({ Value t248026 = get(self, NM(147), SITE(158547)); add(t248026, Value((num(a2_100499) * num(k_100501)))); }); set(self, NM(2871), t248027, SITE(158548)); t248027; });
for (Walk t248028(get(self, NM(818), SITE(158549))); t248028.next();) { Value r_100502 = t248028.now();
{
double s2_100503 = (num(({ const Value t248029 = get(element(get(r_100502, NM(549), SITE(158550)), 7.0), NM(3748), SITE(158551)); truthy(t248029) ? t248029 : Value(0.0); })) * num(k_100501));
if (!truthy(s2_100503)) {
continue;
}
double d_100504 = ({ double t248031 = ({ Value t248030 = get(r_100502, NM(7), SITE(158552)); (num(t248030) - num(get(self, NM(1798), SITE(158553)))); }); Jhypot(t248031, num(get(r_100502, NM(133), SITE(158554)))); }); Value near13_100505 = ({ const Value t248032[] = {Value((1.25 - (d_100504 / 520.0)))}; call(G.lim4_4709, undefined, t248032, uint32_t(1)); });
if (less(near13_100505, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t248034 = get(r_100502, NM(1381), SITE(158555)); !truthy(t248034) ? t248034 : Value(({ Value t248033 = get(get(r_100502, NM(1381), SITE(158556)), NM(522), SITE(158557)); less(t248033, get(self, NM(147), SITE(158558)), 1); })); }))) {
(void)({ const Value t248035 = get(self, NM(137), SITE(158559)); ({ const Value t248036[] = {get(r_100502, NM(1381), SITE(158560)), Value((0.25 + (0.5 * num(({ const Value t248037 = self; invoke(t248037, NM(1295), SITE(158561), nullptr, uint32_t(0)); })))))}; invoke(t248035, NM(971), SITE(158562), t248036, uint32_t(2)); }); });
}
(void)({ const double t248038 = 0.0; set(r_100502, NM(140), Value(t248038), SITE(158563)); t248038; });
(void)({ const double t248044 = ({ Value t248043 = get(r_100502, NM(514), SITE(158564)); Jmax(num(t248043), num(add(({ Value t248042 = get(self, NM(147), SITE(158565)); add(t248042, Value(({ double t248041 = (num(near13_100505) * s2_100503); (t248041 * num(add(a2_100499, Value(({ double t248040 = (num(b_100500) - num(a2_100499)); (t248040 * num(({ const Value t248039 = self; invoke(t248039, NM(1295), SITE(158566), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r_100502, NM(514), Value(t248044), SITE(158567)); t248044; });
}
}
return undefined;
}
// function 149918
Value w17623(const Call& c) { (void)c;   const Value p_100871 = c.fn->held_()[0];  Value v2_100876 = c[0]; 
return ({ const bool t249391 = !equal(get(get(v2_100876, NM(236), SITE(159845)), NM(2148), SITE(159846)), TX(227)); !t249391 ? Value(t249391) : ({ const Value t249390 = f17622(p_100871); truthy(t249390) ? t249390 : Value(!truthy(f17622(get(v2_100876, NM(236), SITE(159847))))); }); });
}
// function 149958
Value w17628(const Call& c) { (void)c;      
return null;
}
// whereabouts 150101
Value w17644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_100932 = c[0]; 
Value p_100933 = get(v_100932, NM(236), SITE(160112)); Value e_100934 = ({ const Value t249622 = get(get(self, NM(3772), SITE(160113)), NM(231), SITE(160114)); truthy(t249622) ? t249622 : made(SHAPE(2391), {Value(15.0), TX(35), TX(228)}); }); double dx_100935 = ({ Value t249623 = get(get(p_100933, NM(53), SITE(160115)), NM(7), SITE(160116)); (num(t249623) - num(get(get(self, NM(3772), SITE(160117)), NM(1798), SITE(160118)))); }); double d_100936 = Jmax(5.0, ({ Value t249624 = get(get(p_100933, NM(53), SITE(160119)), NM(133), SITE(160120)); Jhypot({dx_100935, num(t249624), num(get(get(p_100933, NM(53), SITE(160121)), NM(197), SITE(160122)))}); })); Value t_100937 = get(self, NM(147), SITE(160123)); double sway2_100938 = (Jmin(3.2, (d_100936 / 260.0)) * ({ double t249629 = ({ double t249627 = (std::sin(num(({ double t249625 = (num(t_100937) * 0.83); add(Value(t249625), get(p_100933, NM(131), SITE(160124))); }))) * 0.5); (t249627 + (std::sin(({ double t249626 = (num(t_100937) * 2.1); (t249626 + (num(get(p_100933, NM(131), SITE(160125))) * 3.0)); })) * 0.3)); }); (t249629 + (std::sin(({ double t249628 = (num(t_100937) * 0.31); (t249628 + (num(get(p_100933, NM(131), SITE(160126))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2392), {Value(d_100936), ({ const Value t249630[] = {Value(({ double t249636 = (num(({ const Value t249631 = self; ({ const Value t249632[] = {Value(dx_100935), get(get(p_100933, NM(53), SITE(160127)), NM(133), SITE(160128)), get(p_100933, NM(125), SITE(160129))}; invoke(t249631, NM(3800), SITE(160130), t249632, uint32_t(3)); }); })) * 0.85); (t249636 * (1.0 - ({ Value t249635 = ({ const Value t249633 = get(p_100933, NM(314), SITE(160131)); truthy(t249633) ? t249633 : Value(0.0); }); (num(t249635) / num(add(add(Value(d_100936), ({ const Value t249634 = get(p_100933, NM(314), SITE(160132)); truthy(t249634) ? t249634 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4722, undefined, t249630, uint32_t(3)); }), Value(({ double t249638 = (({ Value t249637 = get(p_100933, NM(931), SITE(160133)); (num(t249637) - (14.0 * std::log10((d_100936 / num(get(p_100933, NM(326), SITE(160134))))))); }) + (sway2_100938 * 0.8)); (t249638 + (8.0 * num(get(get(self, NM(3772), SITE(160135)), NM(824), SITE(160136))))); })), Value(({ double t249645 = ({ Value t249642 = get(e_100934, NM(129), SITE(160137)); f5061(Value(d_100936), t249642, ({ Value t249641 = ({ Value t249639 = G.HUMID_4733; element(t249639, get(self, NM(78), SITE(160138))); }); add(t249641, Value((20.0 * num(({ const Value t249640[] = {Value((num(get(self, NM(128), SITE(160139))) * 2.0))}; call(G.lim5_4722, undefined, t249640, uint32_t(1)); }))))); })); }); (t249645 * num(({ const Value t249643 = self; ({ const Value t249644[] = {Value(d_100936), get(p_100933, NM(131), SITE(160140))}; invoke(t249643, NM(3801), SITE(160141), t249644, uint32_t(2)); }); }))); })), ({ const Value t249646 = self; ({ const Value t249647[] = {Value(d_100936), get(get(p_100933, NM(53), SITE(160142)), NM(197), SITE(160143))}; invoke(t249646, NM(381), SITE(160144), t249647, uint32_t(2)); }); }), Value(({ Value t249649 = add(get(({ Value t249648 = G.ECHO_4714; element(t249648, get(e_100934, NM(3739), SITE(160145))); }), NM(508), SITE(160146)), Value((7.0 * std::log10((d_100936 / 300.0))))); (num(t249649) - (truthy(get(e_100934, NM(3738), SITE(160147))) ? 9.0 : 0.0)); })), (truthy(get(p_100933, NM(2693), SITE(160151))) ? Value(({ double t249652 = ({ Value t249650 = get(p_100933, NM(1614), SITE(160148)); (num(t249650) * G.SOUND_4725); }); (t249652 / ({ double t249651 = G.SOUND_4725; (t249651 + ((dx_100935 * num(get(p_100933, NM(2693), SITE(160149)))) / d_100936)); })); })) : get(p_100933, NM(1614), SITE(160150)))});
}
// gain2 150398
Value f17668(Value c2_101068) { 
Value g2_101102 = ({ const Value t250130 = c2_101068; invoke(t250130, NM(3704), SITE(160557), nullptr, uint32_t(0)); });
(void)({ const double t250131 = 0.0; set(get(g2_101102, NM(657), SITE(160558)), NM(515), Value(t250131), SITE(160559)); t250131; });
return g2_101102;
}
// function 150490
Value w17674(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_101136 = c.fn->held_()[0]; const Value b_101137 = c.fn->held_()[1]; const Value a2_101121 = c.fn->held_()[2];  Value q3_101143 = c[0]; Value i_101144 = c[1]; 
return ({ const Value t250281 = get(q3_101143, NM(657), SITE(160723)); ({ const Value t250282[] = {Value((equal(k_101136, TX(862)) ? (0.8 + (0.3 * num(({ const Value t250283[] = {Value(31.0), i_101144, Value((num(get(self, NM(147), SITE(160724))) / 19.0))}; call(G.noise_229, undefined, t250283, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t250291 = ((-0.12) + (0.5 * num(({ const Value t250284[] = {add(Value(31.0), lengthOf(k_101136, SITE(160725))), i_101144, Value(({ double t250286 = (700.0 * num(get(b_101137, NM(2172), SITE(160726)))); (t250286 + ({ Value t250285 = get(self, NM(147), SITE(160727)); (num(t250285) / (6.5 + (2.0 * num(i_101144)))); })); }))}; call(G.noise_229, undefined, t250284, uint32_t(3)); })))); (t250291 - (1.6 * num(({ const Value t250287[] = {Value(((num(({ const Value t250288[] = {add(Value(57.0), lengthOf(k_101136, SITE(160728))), i_101144, Value(({ double t250290 = (900.0 * num(get(b_101137, NM(2172), SITE(160729)))); (t250290 + ({ Value t250289 = get(self, NM(147), SITE(160730)); (num(t250289) / (23.0 + (6.0 * num(i_101144)))); })); }))}; call(G.noise_229, undefined, t250288, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_4722, undefined, t250287, uint32_t(1)); })))); }))))), a2_101121, Value(0.7)}; invoke(t250281, NM(3688), SITE(160731), t250282, uint32_t(3)); }); });
}
// function 151039
Value w17781(const Call& c) { (void)c;     Value c2_101444 = c[0]; 
return get(c2_101444, NM(37), SITE(161456));
}
// event 151237
Value w17819(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_101530 = c[0]; Value a2_101531 = c[1]; Value b_101532 = c[2]; 
(void)({ const Value t251416 = get(self, NM(2044), SITE(161633)); ({ const Value t251417[] = {e_101530, a2_101531, b_101532}; invoke(t251416, NM(2090), SITE(161634), t251417, uint32_t(3)); }); });
return undefined;
}
// laneZ 153214
Value w18007(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D9_4783);
}
// ahead2 153657
Value w18036(const Call& c) { (void)c;     Value a2_102832 = c[0]; Value b_102833 = c[1]; 
return (!truthy(a2_102832) ? b_102833 : ((!truthy(b_102833) || ({ Value t254963 = get(a2_102832, NM(232), SITE(164742)); less(t254963, get(b_102833, NM(232), SITE(164743)), 0); })) ? a2_102832 : b_102833));
}
// draw 154556
Value w18126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103160 = c[0]; 
(void)({ const Value t256256 = get(self, NM(77), SITE(166345)); ({ const Value t256257[] = {Value(!truthy(({ const Value t256261 = get(self, NM(1747), SITE(166346)); !truthy(t256261) ? t256261 : ({ Value t256259; t256259 = ({ const Value t256260 = get(self, NM(1500), SITE(166347)); if (t256260.none()) goto L256258; get(t256260, NM(542), SITE(166348)); }); L256258: t256259; }); })))}; invoke(t256256, NM(2461), SITE(166349), t256257, uint32_t(1)); }); });
{ Finally fin_256262([&] {
(void)({ const Value t256263 = get(self, NM(77), SITE(166350)); invoke(t256263, NM(75), SITE(166351), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t256264 = self; ({ const Value t256265[] = {t_103160}; invoke(t256264, NM(282), SITE(166352), t256265, uint32_t(1)); }); });
}
}
return undefined;
}
// function 154817
Value w18168(const Call& c) { (void)c;   const Value x_103162 = c.fn->held_()[0];  Value s2_103362 = c[0]; Value q2_103363 = c[1]; 
return add(s2_103362, f18164(q2_103363, x_103162));
}
// put 155436
Value w18234(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_103600 = c[0]; Value j_103601 = c[1]; 
Value f3_103602 = ({ const Value t257472 = get(self, NM(339), SITE(167558)); ({ const Value t257473[] = {glue({TX(14481), n3_103600, TX(14080)})}; invoke(t257472, NM(2417), SITE(167559), t257473, uint32_t(1)); }); });
if (!truthy(f3_103602)) {
return undefined;
}
Value c2_103603 = ({ const Value t257474 = f3_103602; ({ const Value t257475[] = {TX(18)}; invoke(t257474, NM(2417), SITE(167560), t257475, uint32_t(1)); }); });
(void)({ const Value t257476 = get(j_103601, NM(4), SITE(167561)); set(c2_103603, NM(27), t257476, SITE(167562)); t257476; });
(void)({ const Value t257477 = get(j_103601, NM(197), SITE(167563)); set(c2_103603, NM(40), t257477, SITE(167564)); t257477; });
(void)({ const Value t257480 = ({ const Value t257478 = c2_103603; ({ const Value t257479[] = {TX(19)}; invoke(t257478, NM(41), SITE(167565), t257479, uint32_t(1)); }); }); ({ const Value t257481[] = {({ const Value t257482[] = {get(j_103601, NM(659), SITE(167566)), get(j_103601, NM(4), SITE(167567)), get(j_103601, NM(197), SITE(167568))}; construct(global(NM(1063), SITE(167569)), t257482, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t257480, NM(660), SITE(167570), t257481, uint32_t(3)); }); });
(void)({ const Value t257483 = null; set(j_103601, NM(659), t257483, SITE(167571)); t257483; });
(void)({ const Value t257484 = self; ({ const Value t257485[] = {f3_103602, j_103601}; invoke(t257484, NM(176), SITE(167572), t257485, uint32_t(2)); }); });
(void)({ const Value t257486 = get(f3_103602, NM(18), SITE(167573)); ({ const Value t257487[] = {TX(14482)}; invoke(t257486, NM(247), SITE(167574), t257487, uint32_t(1)); }); });
return undefined;
}
// know 156742
Value w18312(const Call& c) { (void)c;     Value x_103912 = c[0]; 
return Value(!!truthy(get(get(x_103912, NM(196), SITE(168288)), NM(2056), SITE(168289))));
}
// tease 156808
Value w18328(const Call& c) { (void)c;      
return TX(14612);
}
// lines 157183
Value w18448(const Call& c) { (void)c;      
return listed({listed({TX(2499), TX(15063), TX(184)}), listed({TX(2), TX(15064)}), listed({TX(2499), TX(15065), TX(184)})});
}
// act 157212
Value w18459(const Call& c) { (void)c;     Value x_104041 = c[0]; Value k_104042 = c[1]; 
if (equal(k_104042, TX(15101))) {
(void)({ Value t258378 = get(x_104041, NM(196), SITE(168411)); ({ const double t258377 = ({ const double t258376 = 1.0; set(get(x_104041, NM(196), SITE(168409)), NM(3939), Value(t258376), SITE(168410)); t258376; }); set(t258378, NM(2056), Value(t258377), SITE(168412)); t258377; }); });
}
(void)({ const Value t258379 = k_104042; set(get(x_104041, NM(196), SITE(168413)), NM(3942), t258379, SITE(168414)); t258379; });
return undefined;
}
// then 157262
Value w18473(const Call& c) { (void)c;     Value x_104053 = c[0]; Value k_104054 = c[1]; 
return (equal(k_104054, TX(3009)) ? listed({listed({TX(2930), TX(15185), TX(2426)})}) : (equal(k_104054, TX(3008)) ? listed({listed({TX(2497), TX(15186), TX(2099)}), listed({TX(14748), TX(15187), TX(15188)})}) : (equal(k_104054, TX(2441)) ? listed({listed({TX(2497), TX(15189), TX(202)}), listed({TX(14748), TX(15190), TX(15191)})}) : listed({listed({TX(2497), TX(15192), TX(14597)}), listed({TX(2), TX(15193)})}))));
}
// night9 157629
Value w18576(const Call& c) { (void)c;     Value x_104161 = c[0]; 
return Value(equal(({ Value t258477; t258477 = ({ const Value t258478 = get(get(x_104161, NM(77), SITE(168641)), NM(2039), SITE(168642)); if (t258478.none()) goto L258476; get(t258478, NM(75), SITE(168643)); }); L258476: t258477; }), TX(3009)));
}
// an 157868
Value w18601(const Call& c) { Globals& G = *now_; (void)c;     Value v_104194 = c[0]; 
return (looseEqual(v_104194, null) ? TX(3668) : ({ Value t258520 = (truthy(({ const Value t258516 = regex(TX(15533), ""); ({ const Value t258517[] = {({ const Value t258518[] = {v_104194}; call(G.sec5_4919, undefined, t258518, uint32_t(1)); })}; invoke(t258516, NM(225), SITE(168670), t258517, uint32_t(1)); }); })) ? TX(15531) : TX(15532)); add(t258520, ({ const Value t258519[] = {v_104194}; call(G.sec5_4919, undefined, t258519, uint32_t(1)); })); }));
}
// sitPay 158792
Value w18771(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104510 = c[0]; 
if (equal(get(get(s2_104510, NM(798), SITE(169041)), NM(158), SITE(169042)), TX(2814))) {
return ({ const Value t259068 = G.W8_5183; ({ const Value t259069[] = {s2_104510}; invoke(t259068, NM(496), SITE(169043), t259069, uint32_t(1)); }); });
}
if (!equal(get(get(s2_104510, NM(798), SITE(169044)), NM(158), SITE(169045)), TX(3057))) {
return ({ const Value t259071 = ({ Value t259070 = G.SITPAY_5094; element(t259070, get(get(s2_104510, NM(798), SITE(169046)), NM(158), SITE(169047))); }); truthy(t259071) ? t259071 : Value(0.0); });
}
Value c2_104511 = ({ const Value t259072 = get(s2_104510, NM(1417), SITE(169048)); ({ const Value t259073[] = {Value(function(w18772, "", 1, {s2_104510}, 2))}; invoke(t259072, NM(370), SITE(169049), t259073, uint32_t(1)); }); });
return (truthy(c2_104511) ? ({ const Value t259074[] = {Value(f5265(c2_104511))}; call(G.round52_4918, undefined, t259074, uint32_t(1)); }) : Value(0.0));
}
// function 159453
Value w18925(const Call& c) { (void)c;   const Value c2_104779 = c.fn->held_()[0];  Value x_104782 = c[0]; 
return Value(!equal(x_104782, c2_104779));
}
// function 161048
Value w19140(const Call& c) { (void)c;   const Value c2_105223 = c.fn->held_()[0]; const Value now4_105224 = c.fn->held_()[1]; const Value s2_105221 = c.fn->held_()[2];  Value p_105232 = c[0]; 
return ({ Value t261792 = get(p_105232, NM(154), SITE(171467)); f19137(t261792, get(p_105232, NM(140), SITE(171468)), c2_105223, now4_105224, s2_105221); });
}
// function 161058
Value w19148(const Call& c) { (void)c;     Value x_105249 = c[0]; Value y_105250 = c[1]; 
return Value(({ Value t261891 = get(x_105249, NM(535), SITE(171580)); (num(t261891) - num(get(y_105250, NM(535), SITE(171581)))); }));
}
// function 161059
Value w19152(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105245 = c.fn->held_()[0];  Value f3_105255 = c[0]; 
return get(({ const Value t261921[] = {f3_105255, get(c2_105245, NM(135), SITE(171625))}; call(G.faultOf_4960, undefined, t261921, uint32_t(2)); }), NM(154), SITE(171626));
}
// over 161277
Value w19212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_105379 = c[0]; Value t_105380 = c[1]; 
return ({ const Value t262306 = ({ const bool t262305 = (!truthy(get(r_105379, NM(428), SITE(172042))) && !!truthy(({ const Value t262303[] = {get(get(r_105379, NM(957), SITE(172043)), NM(135), SITE(172044))}; call(G.doomOf_97, undefined, t262303, uint32_t(1)); }))); !t262305 ? Value(t262305) : ({ const Value t262304[] = {get(get(self, NM(3587), SITE(172045)), NM(631), SITE(172046)), r_105379}; call(G.settled_5193, undefined, t262304, uint32_t(2)); }); }); !truthy(t262306) ? t262306 : Value((less(get(t_105380, NM(1893), SITE(172047)), Value(0.0), 2) || less(get(t_105380, NM(1900), SITE(172048)), Value(0.0), 2))); });
}
// function 162040
Value w19273(const Call& c) { (void)c;     Value c2_105523 = c[0]; 
return ({ const Value t262697 = c2_105523; ({ const Value t262698[] = {TX(3834), Value(function(w19274, "", 1, {c2_105523}, 2))}; invoke(t262697, NM(2264), SITE(172566), t262698, uint32_t(2)); }); });
}
// function 163030
Value w19440(const Call& c) { (void)c;     Value p2_105892 = c[0]; 
(void)({ const Value t263625 = p2_105892; ({ const Value t263626[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(16483)}; invoke(t263625, NM(152), SITE(173384), t263626, uint32_t(5)); }); });
(void)({ const Value t263627 = p2_105892; ({ const Value t263628[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(3878), Value(0.006)}; invoke(t263627, NM(198), SITE(173385), t263628, uint32_t(3)); }); });
(void)({ const Value t263629 = p2_105892; ({ const Value t263630[] = {TX(16484), Value(0.0), Value(0.015), Value(0.05), TX(4340)}; invoke(t263629, NM(147), SITE(173386), t263630, uint32_t(5)); }); });
(void)({ const Value t263631 = p2_105892; ({ const Value t263632[] = {TX(8362), Value(0.0), Value((-0.045)), Value(0.05), TX(4340)}; invoke(t263631, NM(147), SITE(173387), t263632, uint32_t(5)); }); });
return undefined;
}
// cat2 163049
Value w19443(const Call& c) { (void)c;     Value p_105898 = c[0]; Value t_105899 = c[1]; Value t263653 = c[2]; if (t263653.undef()) t263653 = Value(object()); Value s2_105900 = t263653; 
Value f3_105901 = TX(16491); Value d_105902 = TX(16492); double br_105903 = (std::sin((num(t_105899) * 1.7)) * 0.006); double ear_105904 = ((Jmod(num(t_105899), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_105900, NM(798), SITE(173399)))) {
{
(void)({ const Value t263654 = p_105898; ({ const Value t263655[] = {glue({TX(16493), Value((0.06 + (0.03 * std::sin((num(t_105899) * 1.6)))))}), Value(0.0), f3_105901, Value(0.035)}; invoke(t263654, NM(232), SITE(173400), t263655, uint32_t(4)); }); });
(void)({ const Value t263656 = p_105898; ({ const Value t263657[] = {TX(16494), f3_105901}; invoke(t263656, NM(232), SITE(173401), t263657, uint32_t(2)); }); });
(void)({ const Value t263658 = p_105898; ({ const Value t263659[] = {Value((-0.03)), Value(0.34), Value(function(w19444, "", 1, {t_105899, f3_105901, d_105902, Value(ear_105904)}, 2))}; invoke(t263658, NM(447), SITE(173402), t263659, uint32_t(3)); }); });
(void)({ const Value t263660 = p_105898; ({ const Value t263661[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(16495), Value(0.0)}; invoke(t263660, NM(152), SITE(173403), t263661, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t263662 = p_105898; ({ const Value t263663[] = {glue({TX(16496), Value((0.2 + br_105903)), TX(3777), Value((0.25 + br_105903)), TX(16497)}), f3_105901}; invoke(t263662, NM(232), SITE(173404), t263663, uint32_t(2)); }); });
for (Walk t263664(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t263664.next();) { const Value t263665 = listOf(t263664.now()); Value a2_105906 = element(t263665, 0.0); Value b_105907 = element(t263665, 1.0);
(void)({ const Value t263666 = p_105898; ({ const Value t263667[] = {listed({listed({a2_105906, add(b_105907, Value(br_105903))}), listed({add(a2_105906, Value(0.015)), Value((num(b_105907) - 0.07))})}), d_105902, Value(0.014)}; invoke(t263666, NM(198), SITE(173405), t263667, uint32_t(3)); }); });
}
(void)({ const Value t263668 = p_105898; ({ const Value t263669[] = {glue({TX(16498), Value(((-0.02) + (truthy(get(s2_105900, NM(2266), SITE(173406))) ? (0.02 * std::sin((num(t_105899) * 9.0))) : 0.0))), TX(16499)}), Value(0.0), f3_105901, Value(0.045)}; invoke(t263668, NM(232), SITE(173407), t263669, uint32_t(4)); }); });
(void)({ const Value t263670 = p_105898; ({ const Value t263671[] = {TX(16500), Value(0.0), TX(16495), Value(0.045)}; invoke(t263670, NM(232), SITE(173408), t263671, uint32_t(4)); }); });
(void)({ const Value t263672 = p_105898; ({ const Value t263673[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_105900, NM(665), SITE(173409))) ? 0.07 : 0.0))), Value(function(w19445, "", 1, {t_105899, f3_105901, d_105902, s2_105900, Value(ear_105904)}, 2))}; invoke(t263672, NM(447), SITE(173410), t263673, uint32_t(3)); }); });
return undefined;
}
// function 163366
Value w19458(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_105951 = c.fn->held_()[0]; const Value R4_105956 = c.fn->held_()[1]; const double deck4_105954 = num(c.fn->held_()[2]);  Value p2_105958 = c[0]; 
if (!truthy(near13_105951)) {
{
(void)({ const Value t263801 = p2_105958; ({ const Value t263802[] = {Value(0.04), Value(0.14), Value(function(w19459, "", 1, {R4_105956, Value(deck4_105954)}, 2))}; invoke(t263801, NM(447), SITE(173482), t263802, uint32_t(3)); }); });
(void)({ const Value t263803 = p2_105958; ({ const Value t263804[] = {Value((-num(R4_105956))), Value(((deck4_105954 - G.DECK3_5271) + 0.03)), Value((2.0 * num(R4_105956))), Value((G.DECK3_5271 - 0.03)), TX(16529)}; invoke(t263803, NM(152), SITE(173483), t263804, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t263805[] = {p2_105958, R4_105956, Value(deck4_105954), Value(1.0)}; call(G.posts2_5299, undefined, t263805, uint32_t(4)); });
for (Walk t263806(listed({Value((-1.0)), Value(1.0)})); t263806.next();) { Value d_105960 = t263806.now();
(void)({ const Value t263807 = p2_105958; ({ const Value t263808[] = {Value(((num(d_105960) * (num(R4_105956) - 0.02)) - 0.07)), Value(((deck4_105954 - G.DECK3_5271) - 0.02)), Value(0.14), Value(0.13), TX(16521)}; invoke(t263807, NM(152), SITE(173484), t263808, uint32_t(5)); }); });
}
(void)({ const Value t263809 = p2_105958; ({ const Value t263810[] = {Value((-num(R4_105956))), Value((deck4_105954 - G.DECK3_5271)), Value((2.0 * num(R4_105956))), Value(G.DECK3_5271), ({ const Value t263811 = p2_105958; ({ const Value t263812[] = {Value(0.0), Value((deck4_105954 - G.DECK3_5271)), Value(0.0), Value(deck4_105954), listed({Value(0.0), TX(16530)}), listed({Value(0.75), TX(16531)}), listed({Value(1.0), TX(16532)})}; invoke(t263811, NM(251), SITE(173485), t263812, uint32_t(7)); }); })}; invoke(t263809, NM(152), SITE(173486), t263810, uint32_t(5)); }); });
(void)({ const Value t263813 = p2_105958; ({ const Value t263814[] = {listed({listed({Value(((-num(R4_105956)) + 0.02)), Value((deck4_105954 - 0.012))}), listed({Value((num(R4_105956) - 0.02)), Value((deck4_105954 - 0.012))})}), TX(16533), Value(0.008)}; invoke(t263813, NM(198), SITE(173487), t263814, uint32_t(3)); }); });
{ double n3_105961 = 0.0;
for (; (n3_105961 < 5.0); (n3_105961 = (n3_105961 + 1.0))) {
(void)({ const Value t263816 = p2_105958; ({ const Value t263817[] = {Value((({ double t263819 = ((-num(R4_105956)) + 0.5); (t263819 + (({ double t263818 = n3_105961; (t263818 * ((2.0 * num(R4_105956)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_105954 - 0.1)), Value(0.04), Value(0.03), TX(16534), Value(0.0)}; invoke(t263816, NM(152), SITE(173488), t263817, uint32_t(6)); }); });
} }
(void)({ const Value t263820 = p2_105958; ({ const Value t263821[] = {Value(((-num(R4_105956)) - 0.02)), Value((deck4_105954 - 0.02)), Value(0.05), Value(0.09), TX(4023)}; invoke(t263820, NM(152), SITE(173489), t263821, uint32_t(5)); }); });
(void)({ const Value t263822 = p2_105958; ({ const Value t263823[] = {Value((num(R4_105956) - 0.03)), Value((deck4_105954 - 0.02)), Value(0.05), Value(0.13), TX(4023)}; invoke(t263822, NM(152), SITE(173490), t263823, uint32_t(5)); }); });
return undefined;
}
// function 163714
Value w19524(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106149 = c.fn->held_()[0]; const Value x_106147 = c.fn->held_()[1]; const Value a2_106148 = c.fn->held_()[2];  Value p_106150 = c[0]; 
double y_106151 = (1.42 + (0.24 * std::sin((num(t_106149) * 7.0))));
(void)({ const Value t264200[] = {p_106150, listed({x_106147, Value((G.BEAM2_5272 - 0.24))}), listed({a2_106148, Value(y_106151)})}; call(G.chain_1709, undefined, t264200, uint32_t(3)); });
(void)({ const Value t264201[] = {p_106150, listed({a2_106148, Value(y_106151)}), listed({add(a2_106148, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_106149) * 7.0)))))})}; call(G.chain_1709, undefined, t264201, uint32_t(3)); });
return undefined;
}
// function 163774
Value w19526(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106154 = c[0]; 
const Value t264206 = c2_106154; needObject(t264206); Value P15_106155 = get(t264206, NM(663), SITE(173823)); Value w_106156 = ({ const Value t264207[] = {TX(2930), get(P15_106155, NM(465), SITE(173824))}; construct(G.Way2_5242, t264207, uint32_t(2)); }); Value x_106157 = add(get(P15_106155, NM(152), SITE(173825)), Value(0.02));
(void)({ const Value t264212 = ({ const Value t264210 = ({ const Value t264208 = w_106156; ({ const Value t264209[] = {x_106157, Value(1.0)}; invoke(t264208, NM(945), SITE(173826), t264209, uint32_t(2)); }); }); ({ const Value t264211[] = {Value(1.0)}; invoke(t264210, NM(674), SITE(173827), t264211, uint32_t(1)); }); }); ({ const Value t264213[] = {TX(4125), Value(1.2), made(SHAPE(921), {made(SHAPE(970), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t264212, NM(949), SITE(173828), t264213, uint32_t(3)); }); });
Value t0_106158 = get(w_106156, NM(147), SITE(173829));
(void)({ const Value t264224 = ({ const Value t264222 = ({ const Value t264220 = ({ const Value t264218 = ({ const Value t264216 = ({ const Value t264214 = w_106156; ({ const Value t264215[] = {TX(389), Value(2.4)}; invoke(t264214, NM(949), SITE(173830), t264215, uint32_t(2)); }); }); ({ const Value t264217[] = {TX(717), Value(2.4), made(SHAPE(121), {TX(664), TX(4116)})}; invoke(t264216, NM(949), SITE(173831), t264217, uint32_t(3)); }); }); ({ const Value t264219[] = {get(P15_106155, NM(465), SITE(173832)), Value(0.95), made(SHAPE(121), {TX(664), TX(4116)})}; invoke(t264218, NM(945), SITE(173833), t264219, uint32_t(3)); }); }); ({ const Value t264221[] = {Value(1.0)}; invoke(t264220, NM(674), SITE(173834), t264221, uint32_t(1)); }); }); ({ const Value t264223[] = {TX(807), Value(1.0)}; invoke(t264222, NM(949), SITE(173835), t264223, uint32_t(2)); }); }); invoke(t264224, NM(75), SITE(173836), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_106156, NM(147), SITE(173837)), listed({listed({add(t0_106158, Value(2.6)), TX(2930), TX(16566)})}), listed({listed({t0_106158, TX(1259), Value(3.0), Value(0.8), add(t0_106158, Value(2.4))})}), Value(function(w19527, "at", 1, {w_106156, t0_106158, x_106157}, 2))});
}
// function 163780
Value w19529(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106159 = c.fn->held_()[0];  Value p2_106161 = c[0]; 
return ({ const Value t264235[] = {p2_106161, t_106159}; call(G.kettle_5285, undefined, t264235, uint32_t(2)); });
}
// function 163829
Value w19546(const Call& c) { (void)c;     Value q2_106193 = c[0]; 
return Value(!equal(get(q2_106193, NM(1957), SITE(173921)), Value(0.0)));
}
// lift 163956
Value w19612(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_5343;
}
// at 165426
Value w19785(const Call& c) { (void)c;   const Value w_106685 = c.fn->held_()[0];  Value t_106686 = c[0]; 
return made(SHAPE(2640), {({ const Value t265837 = w_106685; ({ const Value t265838[] = {t_106686}; invoke(t265837, NM(53), SITE(175023), t265838, uint32_t(1)); }); })});
}
// function 165967
Value w19870(const Call& c) { (void)c;   const Value G17_106920 = c.fn->held_()[0];  Value q2_106930 = c[0]; 
return Value((({ Value t266534 = element(q2_106930, 0.0); less(t266534, get(G17_106920, NM(561), SITE(175422)), 0); }) && less(element(q2_106930, 1.0), Value(0.6), 1)));
}
// brought 165996
Value w19886(const Call& c) { (void)c;     Value d_106964 = c[0]; 
return made(SHAPE(2667), {TX(15177), listed({({ Obj* t266597 = object(6); copyInto(t266597, d_106964); t266597->put(NM(435), TX(2243)); t266597->put(NM(956), TX(3379)); t266597->put(NM(127), Value(3.4)); t266597->put(NM(508), Value(0.0)); t266597->put(NM(919), Value(function(w19887, "play", 1, {d_106964}, 2))); Value{t266597}; }), ({ Obj* t266598 = object(6); copyInto(t266598, d_106964); t266598->put(NM(435), TX(2243)); t266598->put(NM(956), TX(3379)); t266598->put(NM(127), Value(7.6)); t266598->put(NM(508), Value(0.0)); t266598->put(NM(919), Value(function(w19888, "play", 1, {d_106964}, 2))); Value{t266598}; })})});
}
// play 165998
Value w19894(const Call& c) { (void)c;   const Value d_106971 = c.fn->held_()[0];  Value c2_106972 = c[0]; 
return f5948(c2_106972, d_106971);
}
// low7 166080
Value w19898(const Call& c) { (void)c;     Value d_106976 = c[0]; 
return (equal(get(d_106976, NM(158), SITE(175470)), TX(1339)) ? made(SHAPE(2668), {Value((-0.05)), Value(true)}) : (equal(get(d_106976, NM(158), SITE(175469)), TX(2629)) ? made(SHAPE(2668), {Value((-0.025)), Value(true)}) : (equal(get(d_106976, NM(158), SITE(175468)), TX(4435)) ? made(SHAPE(2669), {Value(0.035)}) : Value(object()))));
}
// function 166086
Value w19901(const Call& c) { Globals& G = *now_; (void)c;   const Value d_106978 = c.fn->held_()[0]; const Value o_106983 = c.fn->held_()[1]; const Value dx_106981 = c.fn->held_()[2]; const Value G17_106979 = c.fn->held_()[3]; const Value pitch_106980 = c.fn->held_()[4]; const Value j_106982 = c.fn->held_()[5];  Value p_106984 = c[0]; 
if (truthy(({ const Value t266626 = ({ Value t266624 = G.outside2_1761; element(t266624, get(d_106978, NM(158), SITE(175473))); }); !truthy(t266626) ? t266626 : Value(!truthy(({ const Value t266625 = get(o_106983, NM(955), SITE(175474)); !truthy(t266625) ? t266625 : Value(equal(get(d_106978, NM(158), SITE(175475)), TX(4435))); }))); }))) {
(void)({ const Value t266627 = p_106984; ({ const Value t266628[] = {dx_106981, Value(0.0), Value(function(w19902, "", 1, {d_106978, G17_106979, pitch_106980, j_106982, o_106983}, 2))}; invoke(t266627, NM(447), SITE(175476), t266628, uint32_t(3)); }); });
}
if (equal(get(d_106978, NM(158), SITE(175477)), TX(1339))) {
(void)({ const Value t266629 = p_106984; ({ const Value t266630[] = {dx_106981, get(get(G17_106979, NM(562), SITE(175478)), NM(152), SITE(175479)), Value(function(w19903, "", 1, {G17_106979, j_106982}, 2)), pitch_106980}; invoke(t266629, NM(447), SITE(175480), t266630, uint32_t(4)); }); });
}
return undefined;
}
// function 167507
Value w19976(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107187 = c[0]; 
const Value t266918 = c2_107187; needObject(t266918); Value P15_107188 = get(t266918, NM(663), SITE(175660)); double way3_107189 = Jmod(num(get(c2_107187, NM(140), SITE(175661))), 3.0); Value w_107190 = ({ const Value t266919[] = {TX(2929), get(P15_107188, NM(465), SITE(175662))}; construct(G.Way2_5242, t266919, uint32_t(2)); });
(void)({ const Value t266922 = ({ const Value t266920 = w_107190; ({ const Value t266921[] = {Value(1.0)}; invoke(t266920, NM(674), SITE(175663), t266921, uint32_t(1)); }); }); ({ const Value t266923[] = {TX(1044), Value(2.2)}; invoke(t266922, NM(949), SITE(175664), t266923, uint32_t(2)); }); });
Value t1_107191 = get(w_107190, NM(147), SITE(175665));
(void)({ const Value t266926 = ({ const Value t266924 = w_107190; ({ const Value t266925[] = {Value((-1.0))}; invoke(t266924, NM(674), SITE(175666), t266925, uint32_t(1)); }); }); ({ const Value t266927[] = {TX(807), Value(1.6)}; invoke(t266926, NM(949), SITE(175667), t266927, uint32_t(2)); }); });
(void)({ const Value t266928 = w_107190; ({ const Value t266929[] = {TX(511), Value(1.6)}; invoke(t266928, NM(949), SITE(175668), t266929, uint32_t(2)); }); });
if ((way3_107189 == 0.0)) {
{
(void)({ const Value t266932 = ({ const Value t266930 = w_107190; ({ const Value t266931[] = {Value(1.0)}; invoke(t266930, NM(674), SITE(175669), t266931, uint32_t(1)); }); }); ({ const Value t266933[] = {TX(1044), Value(2.2)}; invoke(t266932, NM(949), SITE(175670), t266933, uint32_t(2)); }); });
}
} else {
if ((way3_107189 == 1.0)) {
{
(void)({ const Value t266938 = ({ const Value t266936 = ({ const Value t266934 = w_107190; ({ const Value t266935[] = {add(get(P15_107188, NM(152), SITE(175671)), Value(0.52))}; invoke(t266934, NM(945), SITE(175672), t266935, uint32_t(1)); }); }); ({ const Value t266937[] = {TX(202), Value(3.0)}; invoke(t266936, NM(949), SITE(175673), t266937, uint32_t(2)); }); }); ({ const Value t266939[] = {get(P15_107188, NM(465), SITE(175674))}; invoke(t266938, NM(945), SITE(175675), t266939, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t266944 = ({ const Value t266942 = ({ const Value t266940 = w_107190; ({ const Value t266941[] = {Value((num(get(P15_107188, NM(154), SITE(175676))) - 0.4))}; invoke(t266940, NM(945), SITE(175677), t266941, uint32_t(1)); }); }); ({ const Value t266943[] = {TX(4125), Value(1.4), made(SHAPE(921), {made(SHAPE(970), {listed({Value(0.3), Value(0.3)})})})}; invoke(t266942, NM(949), SITE(175678), t266943, uint32_t(3)); }); }); ({ const Value t266945[] = {get(P15_107188, NM(465), SITE(175679))}; invoke(t266944, NM(945), SITE(175680), t266945, uint32_t(1)); }); });
}
}
}
(void)({ const Value t266948 = ({ const Value t266946 = w_107190; ({ const Value t266947[] = {TX(861), Value(1.4)}; invoke(t266946, NM(949), SITE(175681), t266947, uint32_t(2)); }); }); invoke(t266948, NM(75), SITE(175682), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_107190, NM(147), SITE(175683)), listed({listed({Value(0.3), TX(2929), TX(3947)}), listed({((way3_107189 == 0.0) ? add(t1_107191, Value(3.6)) : ((way3_107189 == 1.0) ? ({ Value t266950 = add(t1_107191, Value(4.0)); add(t266950, Value((({ Value t266949 = add(get(P15_107188, NM(152), SITE(175684)), Value(0.52)); (num(t266949) - num(get(P15_107188, NM(465), SITE(175685)))); }) / 1.15))); }) : ({ Value t266952 = add(t1_107191, Value(3.4)); add(t266952, Value((({ double t266951 = (num(get(P15_107188, NM(154), SITE(175686))) - 0.4); (t266951 - num(get(P15_107188, NM(465), SITE(175687)))); }) / 1.15))); }))), TX(2929), element(listed({TX(16870), TX(16871), TX(16872)}), way3_107189)})}), Value(array()), Value(function(w19977, "at", 1, {w_107190, Value(way3_107189), t1_107191, P15_107188, c2_107187}, 0))});
}
// function 167846
Value w20085(const Call& c) { (void)c;     Value c2_107484 = c[0]; 
return get(c2_107484, NM(1297), SITE(176272));
}
// function 168789
Value w20197(const Call& c) { (void)c;   const Value q2_107789 = c.fn->held_()[0]; const Value now4_107786 = c.fn->held_()[1];   
return Value(({ Value t268836 = element(q2_107789, 0.0); (num(t268836) - num(call(now4_107786, undefined, nullptr, uint32_t(0)))); }));
}
// layer 168970
Value f20235(Value n3_107905, Value a2_107884, Value live3_107894, Value run9_107873, bool marta_107883, Value c2_107895) { 
if (!truthy(get(a2_107884, NM(2044), SITE(177976)))) {
{
for (Keys t269427(live3_107894); t269427.next();) { Value id_107906 = t269427.now();
if ((equal(element(element(live3_107894, id_107906), 0.0), n3_107905) && !truthy(({ const Value t269429 = ({ const Value t269428 = run9_107873; !truthy(t269428) ? t269428 : Value(marta_107883); }); !truthy(t269429) ? t269429 : Value(equal(id_107906, TX(16946))); })))) {
(void)({ const Value t269430 = element(live3_107894, id_107906); const Value t269431 = element(t269430, Value(1.0)); ({ const Value t269432[] = {c2_107895}; call(t269431, t269430, t269432, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 169031
Value w20246(const Call& c) { (void)c;   const Value G17_107880 = c.fn->held_()[0]; const double up6_107888 = num(c.fn->held_()[1]);  Value p2_107935 = c[0]; 
return ({ const Value t269453 = p2_107935; ({ const Value t269454[] = {get(G17_107880, NM(1972), SITE(177990)), Value(0.0), Value(function(w20247, "", 1, {Value(up6_107888), G17_107880}, 2))}; invoke(t269453, NM(447), SITE(177991), t269454, uint32_t(3)); }); });
}
// leave 169360
Value w20321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(377), SITE(178531)), NM(208), SITE(178532)), null)) {
(void)({ Value t269990; t269990 = ({ const Value t269991 = get(self, NM(3587), SITE(178533)); const Value t269992 = get(t269991, NM(2158), SITE(178534)); if (t269992.none()) goto L269989; call(t269992, t269991, nullptr, uint32_t(0)); }); L269989: t269990; });
}
if (truthy(get(get(self, NM(377), SITE(178535)), NM(351), SITE(178536)))) {
(void)({ const Value t269993 = get(self, NM(377), SITE(178537)); invoke(t269993, NM(1661), SITE(178538), nullptr, uint32_t(0)); });
}
(void)({ const Value t269994 = null; set(get(self, NM(377), SITE(178539)), NM(208), t269994, SITE(178540)); t269994; });
(void)({ const Value t269995 = get(self, NM(930), SITE(178541)); invoke(t269995, NM(4041), SITE(178542), nullptr, uint32_t(0)); });
return undefined;
}
// ends 170015
Value w20416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t270467 = get(self, NM(351), SITE(178937)); invoke(t270467, NM(945), SITE(178938), nullptr, uint32_t(0)); });
return undefined;
}
// base 170562
Value w20499(const Call& c) { Globals& G = *now_; (void)c;     Value p_108724 = c[0]; Value b_108725 = c[1]; Value d_108726 = c[2]; 
Value R4_108727 = ({ const Value t271259[] = {Value(77.0)}; call(G.rng7_5602, undefined, t271259, uint32_t(1)); }); Value l_108728 = ({ const Value t271260 = G.lot3_5638; ({ const Value t271261[] = {made(SHAPE(2398), {d_108726})}; invoke(t271260, NM(828), SITE(179380), t271261, uint32_t(1)); }); }); Value e_108729 = ({ const Value t271262 = G.lot3_5638; ({ const Value t271263[] = {l_108728}; invoke(t271262, NM(75), SITE(179381), t271263, uint32_t(1)); }); });
(void)({ const Value t271264[] = {p_108724, b_108725}; call(G.sky_5613, undefined, t271264, uint32_t(2)); });
{ Value a2_108732 = Value((num(element(b_108725, 0.0)) - 1.0));
for (; ({ Value t271267 = a2_108732; less(t271267, element(b_108725, 1.0), 0); }); (void)(a2_108732 = ({ Value t271265 = a2_108732; add(t271265, add(Value(3.1), call(R4_108727, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_108733 = (2.6 + (1.7 * num(call(R4_108727, undefined, nullptr, uint32_t(0))))); Value w_108734 = add(Value(2.5), call(R4_108727, undefined, nullptr, uint32_t(0)));
(void)({ const Value t271268 = p_108724; ({ const Value t271269[] = {a2_108732, Value(0.0), w_108734, Value(h4_108733), ({ Value t271270 = listed({TX(17136), TX(17137), TX(17138)}); element(t271270, double(i32((num(call(R4_108727, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t271268, NM(152), SITE(179382), t271269, uint32_t(6)); }); });
{ double y_108735 = 0.9;
for (; (y_108735 < (h4_108733 - 0.5)); (void)(y_108735 = (y_108735 + 0.8))) {
{ double q2_108736 = 0.25;
for (; ({ double t271273 = q2_108736; (t271273 < (num(w_108734) - 0.4)); }); (void)(q2_108736 = (q2_108736 + 0.62))) {
(void)({ const Value t271274 = p_108724; ({ const Value t271275[] = {({ Value t271276 = a2_108732; add(t271276, Value(q2_108736)); }), Value(y_108735), Value(0.3), Value(0.44), TX(17139), Value(0.0)}; invoke(t271274, NM(152), SITE(179383), t271275, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t271277 = p_108724; ({ const Value t271278[] = {element(b_108725, 0.0), Value(0.1), Value(({ Value t271279 = element(b_108725, 1.0); (num(t271279) - num(element(b_108725, 0.0))); })), Value(1.5), TX(17140), Value(0.0)}; invoke(t271277, NM(152), SITE(179384), t271278, uint32_t(6)); }); });
{ Value a2_108737 = element(b_108725, 0.0);
for (; ({ Value t271281 = a2_108737; less(t271281, element(b_108725, 1.0), 0); }); (void)(a2_108737 = add(a2_108737, Value(0.13)))) {
{
(void)({ const Value t271282 = p_108724; ({ const Value t271283[] = {listed({listed({a2_108737, Value(0.1)}), listed({add(a2_108737, Value(1.4)), Value(1.6)})}), TX(17141), Value(0.012)}; invoke(t271282, NM(198), SITE(179385), t271283, uint32_t(3)); }); });
(void)({ const Value t271284 = p_108724; ({ const Value t271285[] = {listed({listed({a2_108737, Value(0.1)}), listed({Value((num(a2_108737) - 1.4)), Value(1.6)})}), TX(17141), Value(0.012)}; invoke(t271284, NM(198), SITE(179386), t271285, uint32_t(3)); }); });
}
} }
{ double a2_108738 = std::ceil(num(element(b_108725, 0.0)));
for (; ({ double t271287 = a2_108738; less(Value(t271287), element(b_108725, 1.0), 0); }); (void)(a2_108738 = (a2_108738 + 2.4))) {
(void)({ const Value t271288 = p_108724; ({ const Value t271289[] = {Value(a2_108738), Value(0.0), Value(0.07), Value(1.72), TX(17142), Value(1.0)}; invoke(t271288, NM(152), SITE(179387), t271289, uint32_t(6)); }); });
} }
double H6_108730 = (num(get(element(l_108728, 3.0), NM(250), SITE(179388))) - 3.2);
(void)({ const Value t271290 = p_108724; ({ const Value t271291[] = {Value(H6_108730), Value(0.22), Value(3.4), Value(2.35), TX(17143)}; invoke(t271290, NM(152), SITE(179389), t271291, uint32_t(5)); }); });
{ double y_108739 = 0.45;
for (; (y_108739 < 2.5); (void)(y_108739 = (y_108739 + 0.2))) {
(void)({ const Value t271293 = p_108724; ({ const Value t271294[] = {listed({listed({Value(H6_108730), Value(y_108739)}), listed({Value((H6_108730 + 3.4)), Value(y_108739)})}), TX(17144), Value(0.012)}; invoke(t271293, NM(198), SITE(179390), t271294, uint32_t(3)); }); });
} }
(void)({ const Value t271295 = p_108724; ({ const Value t271296[] = {Value((H6_108730 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(17145)}; invoke(t271295, NM(152), SITE(179391), t271296, uint32_t(5)); }); });
(void)({ const Value t271297 = p_108724; ({ const Value t271298[] = {Value((H6_108730 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(4215)}; invoke(t271297, NM(152), SITE(179392), t271298, uint32_t(5)); }); });
(void)({ const Value t271299 = p_108724; ({ const Value t271300[] = {Value((H6_108730 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17134)}; invoke(t271299, NM(152), SITE(179393), t271300, uint32_t(5)); }); });
for (Walk t271301(listed({Value((H6_108730 + 0.2)), Value((H6_108730 + 2.9))})); t271301.next();) { Value a2_108740 = t271301.now();
(void)({ const Value t271302 = p_108724; ({ const Value t271303[] = {a2_108740, Value(0.0), Value(0.3), Value(0.24), TX(1638)}; invoke(t271302, NM(152), SITE(179394), t271303, uint32_t(5)); }); });
}
(void)({ const Value t271304 = p_108724; ({ const Value t271305[] = {TX(3892), Value((H6_108730 + 2.75)), Value(2.26), Value(0.16), TX(5474)}; invoke(t271304, NM(147), SITE(179395), t271305, uint32_t(5)); }); });
(void)({ const Value t271306[] = {p_108724, b_108725, Value(0.16), TX(17146), TX(17147), R4_108727, Value(14.0)}; call(G.wet6_5614, undefined, t271306, uint32_t(7)); });
for (Walk t271307(l_108728); t271307.next();) { Value a2_108741 = t271307.now();
{
(void)({ const Value t271308 = p_108724; ({ const Value t271309[] = {listed({listed({Value((({ Value t271310 = get(a2_108741, NM(250), SITE(179396)); (num(t271310) - (num(lengthOf(get(a2_108741, NM(1411), SITE(179397)), SITE(179398))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t271311 = get(a2_108741, NM(250), SITE(179399)); (num(t271311) - (num(lengthOf(get(a2_108741, NM(1411), SITE(179400)), SITE(179401))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(17148), Value(0.05)}; invoke(t271308, NM(198), SITE(179402), t271309, uint32_t(3)); }); });
}
}
(void)({ const Value t271312 = p_108724; ({ const Value t271313[] = {element(b_108725, 0.0), Value((-1.05)), Value(({ Value t271314 = element(b_108725, 1.0); (num(t271314) - num(element(b_108725, 0.0))); })), Value(0.14), TX(17149), Value(1.0)}; invoke(t271312, NM(152), SITE(179403), t271313, uint32_t(6)); }); });
(void)({ const Value t271315 = p_108724; ({ const Value t271316[] = {element(b_108725, 0.0), Value(G.DEEP6_5605), Value(({ Value t271317 = element(b_108725, 1.0); (num(t271317) - num(element(b_108725, 0.0))); })), Value(((-1.05) - G.DEEP6_5605)), ({ const Value t271318 = p_108724; ({ const Value t271319[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP6_5605), listed({Value(0.0), TX(17150)}), listed({Value(1.0), TX(5699)})}; invoke(t271318, NM(251), SITE(179404), t271319, uint32_t(6)); }); }), Value(0.0)}; invoke(t271315, NM(152), SITE(179405), t271316, uint32_t(6)); }); });
(void)({ const Value t271320[] = {p_108724, listed({listed({add(get(element(l_108728, 0.0), NM(250), SITE(179406)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_108728, 2.0), NM(250), SITE(179407))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_108728, 4.0), NM(250), SITE(179408)), Value((-0.4)), Value(0.8)}), listed({get(element(l_108728, 1.0), NM(250), SITE(179409)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_108728, 3.0), NM(250), SITE(179410)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools4_5615, undefined, t271320, uint32_t(2)); });
(void)({ const Value t271321 = l_108728; ({ const Value t271322[] = {Value(function(w20500, "", 2, {p_108724}, 2))}; invoke(t271321, NM(21), SITE(179411), t271322, uint32_t(1)); }); });
(void)({ const Value t271325 = ({ const Value t271323 = G.lot3_5638; ({ const Value t271324[] = {l_108728}; invoke(t271323, NM(903), SITE(179412), t271324, uint32_t(1)); }); }); ({ const Value t271326[] = {Value(function(w20501, "", 1, {p_108724}, 2))}; invoke(t271325, NM(21), SITE(179413), t271326, uint32_t(1)); }); });
Value X_108731 = ({ const Value t271327 = G.lot3_5638; ({ const Value t271328[] = {l_108728}; invoke(t271327, NM(396), SITE(179414), t271328, uint32_t(1)); }); });
for (Walk t271329(listed({Value((-1.15)), Value(1.15)})); t271329.next();) { Value a2_108746 = t271329.now();
(void)({ const Value t271330 = p_108724; ({ const Value t271331[] = {listed({listed({add(X_108731, a2_108746), Value(0.1)}), listed({add(X_108731, a2_108746), Value(2.75)})}), TX(1687), Value(0.11)}; invoke(t271330, NM(270), SITE(179415), t271331, uint32_t(3)); }); });
}
(void)({ const Value t271332 = p_108724; ({ const Value t271333[] = {Value((num(X_108731) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(17151), G.INK17_5597, Value(0.06), Value(0.03)}; invoke(t271332, NM(152), SITE(179416), t271333, uint32_t(8)); }); });
(void)({ const Value t271334 = p_108724; ({ const Value t271335[] = {Value((num(X_108731) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(17152), Value(0.0), Value(0.04)}; invoke(t271334, NM(152), SITE(179417), t271335, uint32_t(7)); }); });
return undefined;
}
// function 170957
Value w20554(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t271873 = Value(object()); set(self, NM(4074), t271873, SITE(179770)); t271873; });
return undefined;
}
// function 171011
Value w20561(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_108929 = c[0]; 
return Value(({ Value t271947 = element(q2_108929, 0.0); less(t271947, get(self, NM(147), SITE(179846)), 3); }));
}
// canvas 171235
Value w20582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_109010 = c[0]; Value h4_109011 = c[1]; 
Value c2_109012 = ({ const Value t272239 = global(NM(5), SITE(180173)); ({ const Value t272240[] = {TX(18)}; invoke(t272239, NM(39), SITE(180174), t272240, uint32_t(1)); }); });
(void)({ const double t272241 = Jmax(1.0, Jround(num(w_109010))); set(c2_109012, NM(27), Value(t272241), SITE(180175)); t272241; });
(void)({ const double t272242 = Jmax(1.0, Jround(num(h4_109011))); set(c2_109012, NM(40), Value(t272242), SITE(180176)); t272242; });
return c2_109012;
}
// function 172099
Value w20693(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_109527 = c.fn->held_()[0]; const Value k_109526 = c.fn->held_()[1];  Value p2_109530 = c[0]; 
for (Walk t273500(listed({Value(0.16), Value(0.84)})); t273500.next();) { Value a2_109531 = t273500.now();
{
(void)({ const Value t273501 = p2_109530; ({ const Value t273502[] = {Value((num(a2_109531) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(7104)}; invoke(t273501, NM(152), SITE(181204), t273502, uint32_t(5)); }); });
}
}
(void)({ const Value t273503 = p2_109530; ({ const Value t273504[] = {Value(0.0), Value((-0.046)), Value(G.WIDE13_5685), Value(0.03), TX(17377), Value(0.0)}; invoke(t273503, NM(152), SITE(181205), t273504, uint32_t(6)); }); });
(void)({ const Value t273505 = self; ({ const Value t273506[] = {p2_109530}; invoke(t273505, NM(1757), SITE(181206), t273506, uint32_t(1)); }); });
for (Walk t273507(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(17378), TX(17288)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(17379), TX(17288)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(17380), TX(17288)})})); t273507.next();) { const Value t273508 = listOf(t273507.now()); Value a2_109532 = element(t273508, 0.0); Value w_109533 = element(t273508, 1.0); Value h4_109534 = element(t273508, 2.0); Value c2_109535 = element(t273508, 3.0); Value e_109536 = element(t273508, 4.0);
(void)({ const Value t273509 = p2_109530; ({ const Value t273510[] = {a2_109532, Value(0.0), Value(function(w20694, "", 1, {w_109533, h4_109534, c2_109535, e_109536}, 2))}; invoke(t273509, NM(447), SITE(181207), t273510, uint32_t(3)); }); });
}
(void)({ const Value t273511 = self; ({ const Value t273512[] = {p2_109530}; invoke(t273511, NM(4084), SITE(181208), t273512, uint32_t(1)); }); });
(void)({ const Value t273513 = TX(86); set(x_109527, NM(172), t273513, SITE(181209)); t273513; });
(void)({ const Value t273514 = x_109527; invoke(t273514, NM(174), SITE(181210), nullptr, uint32_t(0)); });
{ double i_109538 = 0.0;
for (; (i_109538 <= 30.0); (i_109538 = (i_109538 + 1.0))) {
(void)({ const Value t273516 = x_109527; ({ const Value t273517[] = {Value(({ double t273518 = (i_109538 / 30.0); (t273518 * G.WIDE13_5685); })), ({ const Value t273519 = self; ({ const Value t273520[] = {Value((i_109538 / 30.0))}; invoke(t273519, NM(48), SITE(181211), t273520, uint32_t(1)); }); })}; invoke(t273516, NM(180), SITE(181212), t273517, uint32_t(2)); }); });
} }
(void)({ const Value t273521 = TX(17381); set(x_109527, NM(173), t273521, SITE(181213)); t273521; });
(void)({ const double t273522 = ((0.0036 * num(k_109526)) / num(k_109526)); set(x_109527, NM(177), Value(t273522), SITE(181214)); t273522; });
(void)({ const Value t273523 = x_109527; invoke(t273523, NM(178), SITE(181215), nullptr, uint32_t(0)); });
return undefined;
}
// function 172232
Value w20715(const Call& c) { (void)c;   const Value tip2_109609 = c.fn->held_()[0];  Value p2_109614 = c[0]; 
return ({ const Value t273732 = p2_109614; ({ const Value t273733[] = {Value((num(tip2_109609) * 0.1)), Value((0.11 + (0.03 * num(tip2_109609)))), Value(0.5), Value(0.009)}; invoke(t273732, NM(330), SITE(181353), t273733, uint32_t(4)); }); });
}
// function 172581
Value w20758(const Call& c) { Globals& G = *now_; (void)c;   const double l_109820 = num(c.fn->held_()[0]); const Value c2_109819 = c.fn->held_()[1];  Value p3_109821 = c[0]; 
(void)({ const Value t274219 = get(p3_109821, NM(7), SITE(181656)); invoke(t274219, NM(174), SITE(181657), nullptr, uint32_t(0)); });
(void)({ const Value t274220 = get(p3_109821, NM(7), SITE(181658)); ({ const Value t274221[] = {Value(0.0), Value(((-l_109820) / 2.0)), Value(0.017), Value((l_109820 / 2.0)), Value(0.0), Value(0.0), G.TAU85_5703}; invoke(t274220, NM(175), SITE(181659), t274221, uint32_t(7)); }); });
(void)({ Value t274223 = get(p3_109821, NM(7), SITE(181660)); ({ const Value t274222 = G.INK20_5704; set(t274223, NM(173), t274222, SITE(181661)); t274222; }); });
(void)({ const double t274224 = 0.0125; set(get(p3_109821, NM(7), SITE(181662)), NM(177), Value(t274224), SITE(181663)); t274224; });
(void)({ const Value t274225 = get(p3_109821, NM(7), SITE(181664)); invoke(t274225, NM(178), SITE(181665), nullptr, uint32_t(0)); });
(void)({ const Value t274226 = c2_109819; set(get(p3_109821, NM(7), SITE(181666)), NM(173), t274226, SITE(181667)); t274226; });
(void)({ const double t274227 = 0.0092; set(get(p3_109821, NM(7), SITE(181668)), NM(177), Value(t274227), SITE(181669)); t274227; });
(void)({ const Value t274228 = get(p3_109821, NM(7), SITE(181670)); invoke(t274228, NM(178), SITE(181671), nullptr, uint32_t(0)); });
(void)({ const Value t274229 = p3_109821; ({ const Value t274230[] = {Value((-0.006)), Value(((-l_109820) - 0.003)), Value(0.012), Value(0.008), TX(4544), Value(0.0)}; invoke(t274229, NM(152), SITE(181672), t274230, uint32_t(6)); }); });
return undefined;
}
// pjob 173247
Value w20858(const Call& c) { (void)c;     Value q2_110184 = c[0]; 
return made(SHAPE(2803), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(17571), listed({listed({Value(1.2), TX(736), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4449), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4449), Value((-5.0)), Value(0.6)})}), Value(function(w20859, "back", 1, {}, 2)), Value(function(w20862, "live", 2, {q2_110184}, 2))});
}
// back 173729
Value w20938(const Call& c) { Globals& G = *now_; (void)c;     Value p_110385 = c[0]; Value w_110386 = c[1]; Value h4_110387 = c[2]; 
(void)({ const Value t275692 = p_110385; ({ const Value t275693[] = {Value((-0.1)), Value(0.0), add(w_110386, Value(0.2)), add(h4_110387, Value(0.1)), TX(17247), Value(0.0)}; invoke(t275692, NM(152), SITE(182272), t275693, uint32_t(6)); }); });
{ double a2_110388 = 0.0;
for (; less(Value(a2_110388), w_110386, 0); (void)(a2_110388 = (a2_110388 + 0.3))) {
(void)({ const Value t275695 = p_110385; ({ const Value t275696[] = {Value(a2_110388), Value(0.0), Value(0.14), h4_110387, TX(17359), Value(0.0)}; invoke(t275695, NM(152), SITE(182273), t275696, uint32_t(6)); }); });
} }
(void)({ const Value t275697 = p_110385; ({ const Value t275698[] = {Value((-0.1)), Value(0.0), add(w_110386, Value(0.2)), Value(0.7), TX(17659), Value(0.0)}; invoke(t275697, NM(152), SITE(182274), t275698, uint32_t(6)); }); });
(void)({ const Value t275699 = p_110385; ({ const Value t275700[] = {Value((-0.1)), Value(0.7), add(w_110386, Value(0.2)), Value(0.03), TX(17660), Value(0.0)}; invoke(t275699, NM(152), SITE(182275), t275700, uint32_t(6)); }); });
(void)({ const Value t275701 = p_110385; ({ const Value t275702[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(17255)}; invoke(t275701, NM(152), SITE(182276), t275702, uint32_t(5)); }); });
(void)({ const Value t275703 = p_110385; ({ const Value t275704[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t275705 = p_110385; ({ const Value t275706[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(17661)}), listed({Value(1.0), TX(17662)})}; invoke(t275705, NM(251), SITE(182277), t275706, uint32_t(6)); }); }), G.INK21_5726}; invoke(t275703, NM(152), SITE(182278), t275704, uint32_t(6)); }); });
for (Walk t275707(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t275707.next();) { const Value t275708 = listOf(t275707.now()); Value a2_110389 = element(t275708, 0.0); Value z_110390 = element(t275708, 1.0);
{
(void)({ const Value t275709 = p_110385; ({ const Value t275710[] = {a2_110389, Value(1.07), Value(0.4), Value((num(z_110390) * 0.6)), TX(17663), Value(0.0)}; invoke(t275709, NM(152), SITE(182279), t275710, uint32_t(6)); }); });
(void)({ const Value t275711 = p_110385; ({ const Value t275712[] = {listed({listed({Value((num(a2_110389) - 0.04)), Value((1.07 + (num(z_110390) * 0.6)))}), listed({add(a2_110389, Value(0.2)), add(Value(1.07), z_110390)}), listed({add(a2_110389, Value(0.44)), Value((1.07 + (num(z_110390) * 0.6)))})}), TX(17664), Value(0.0)}; invoke(t275711, NM(236), SITE(182280), t275712, uint32_t(3)); }); });
(void)({ const Value t275713 = p_110385; ({ const Value t275714[] = {add(a2_110389, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(4152), Value(0.0)}; invoke(t275713, NM(152), SITE(182281), t275714, uint32_t(6)); }); });
}
}
(void)({ const Value t275715 = p_110385; ({ const Value t275716[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(17255), G.INK21_5726}; invoke(t275715, NM(152), SITE(182282), t275716, uint32_t(6)); }); });
(void)({ const Value t275717 = p_110385; ({ const Value t275718[] = {TX(17665), TX(4116), G.INK21_5726, Value(0.008)}; invoke(t275717, NM(232), SITE(182283), t275718, uint32_t(4)); }); });
(void)({ const Value t275719 = p_110385; ({ const Value t275720[] = {TX(17666), TX(4116), G.INK21_5726, Value(0.008)}; invoke(t275719, NM(232), SITE(182284), t275720, uint32_t(4)); }); });
(void)({ const Value t275721 = p_110385; ({ const Value t275722[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(17490)}; invoke(t275721, NM(152), SITE(182285), t275722, uint32_t(5)); }); });
for (Walk t275723(listed({listed({Value(4.4), TX(4116)}), listed({Value(4.62), TX(3899)}), listed({Value(4.84), TX(3874)}), listed({Value(5.06), TX(4323)})})); t275723.next();) { const Value t275724 = listOf(t275723.now()); Value a2_110391 = element(t275724, 0.0); Value c2_110392 = element(t275724, 1.0);
(void)({ const Value t275725 = p_110385; ({ const Value t275726[] = {a2_110391, Value(1.45), Value(function(w20939, "", 1, {c2_110392}, 2))}; invoke(t275725, NM(447), SITE(182286), t275726, uint32_t(3)); }); });
}
(void)({ const Value t275727 = p_110385; ({ const Value t275728[] = {Value(0.35), Value(1.05), Value(function(w20940, "", 1, {}, 2))}; invoke(t275727, NM(447), SITE(182287), t275728, uint32_t(3)); }); });
return undefined;
}
// hills4 174364
Value w21007(const Call& c) { (void)c;     Value p_110595 = c[0]; Value w_110596 = c[1]; Value y_110597 = c[2]; Value t276226 = c[3]; if (t276226.undef()) t276226 = TX(17747); Value c1_110598 = t276226; Value t276227 = c[4]; if (t276227.undef()) t276227 = TX(17748); Value c2_110599 = t276227; 

(void)f21008(9.0, 0.62, c1_110598, 3.0, y_110597, w_110596, p_110595);
(void)f21008(22.0, 0.3, c2_110599, 4.0, y_110597, w_110596, p_110595);
return undefined;
}
// tower5 174449
Value w21023(const Call& c) { (void)c;     Value p_110682 = c[0]; Value a2_110683 = c[1]; Value y_110684 = c[2]; Value s2_110685 = c[3]; Value t276372 = c[4]; if (t276372.undef()) t276372 = Value(object()); Value o_110686 = t276372; 
return ({ const Value t276373 = p_110682; ({ const Value t276374[] = {a2_110683, y_110684, Value(function(w21024, "", 1, {o_110686}, 2)), Value(0.0), s2_110685}; invoke(t276373, NM(447), SITE(182643), t276374, uint32_t(5)); }); });
}
// holdline 175363
Value w21184(const Call& c) { (void)c;      
return made(SHAPE(1074), {Value(5.2), Value(0.55), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(4.6), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(4768), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w21185, "back", 3, {}, 2)), Value(function(w21186, "live", 3, {}, 2)), Value(function(w21187, "over", 1, {}, 2))});
}
// finger 175839
Value w21267(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111355 = c[0]; 
return ({ const Value t278302[] = {Value(0.78), Value(0.0), Value(function(w21268, "", 3, {}, 2)), made(SHAPE(2880), {listed({Value(214.0), Value(214.0), Value(216.0)}), listed({listed({Value(0.5), TX(3980), Value((-8.0)), Value(0.5)}), listed({Value(1.4), TX(4457), Value((-16.0)), Value(0.5)})}), Value(function(w21269, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t278302, uint32_t(4)); });
}
// function 176173
Value w21342(const Call& c) { Globals& G = *now_; (void)c;     Value p_111591 = c[0]; Value w_111592 = c[1]; Value h4_111593 = c[2]; 
(void)({ const Value t278877[] = {p_111591, Value((-0.1)), add(w_111592, Value(0.2)), add(h4_111593, Value(0.2)), TX(18188), TX(532), Value(0.13), Value(0.28)}; call(G.block6_5748, undefined, t278877, uint32_t(8)); });
(void)({ const Value t278878 = p_111591; ({ const Value t278879[] = {Value(1.1), Value((num(h4_111593) * 0.1)), Value(0.5), Value((num(h4_111593) * 0.5)), TX(17053), G.INK22_5781, Value(0.03)}; invoke(t278878, NM(152), SITE(183792), t278879, uint32_t(7)); }); });
(void)({ const Value t278880 = p_111591; ({ const Value t278881[] = {Value(1.35), Value((num(h4_111593) * 0.4)), Value(0.08), TX(17788), G.INK22_5781, Value(0.004)}; invoke(t278880, NM(137), SITE(183793), t278881, uint32_t(6)); }); });
(void)({ const Value t278882 = p_111591; ({ const Value t278883[] = {listed({listed({Value(1.35), Value((num(h4_111593) * 0.4))}), listed({Value(1.39), Value(((num(h4_111593) * 0.4) + 0.04))})}), TX(5385), Value(0.008)}; invoke(t278882, NM(198), SITE(183794), t278883, uint32_t(3)); }); });
return undefined;
}
// tinnear 176268
Value w21357(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111644 = c[0]; 
return ({ const Value t279025[] = {Value(0.7), Value(0.0), Value(function(w21358, "", 3, {}, 2)), made(SHAPE(2879), {listed({Value(120.0), Value(124.0), Value(146.0)}), listed({listed({Value(0.34), Value(0.24), Value(0.34), Value(0.3), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.75)})}), listed({listed({Value(0.4), TX(716), Value((-12.0)), Value(0.5)}), listed({Value(0.0), TX(7040), Value((-14.0)), Value(0.5), Value(0.4)})}), Value(function(w21359, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t279025, uint32_t(4)); });
}
// live 176371
Value w21382(const Call& c) { Globals& G = *now_; (void)c;     Value p_111713 = c[0]; Value t_111714 = c[1]; Value q3_111715 = c[2]; 
double j_111716 = (truthy(get(q3_111715, NM(541), SITE(183921))) ? 0.0 : ({ double t279176 = (std::fabs(num(({ const Value t279174[] = {Value((num(t_111714) * 7.0))}; call(G.sin11_5784, undefined, t279174, uint32_t(1)); }))) * 0.012); (t279176 * (0.6 + (0.4 * num(({ const Value t279175[] = {Value((num(t_111714) * 0.9))}; call(G.sin11_5784, undefined, t279175, uint32_t(1)); }))))); }));
(void)({ double t279180 = ((num(({ const Value t279177[] = {q3_111715, Value(1.2)}; call(G.pit2_5828, undefined, t279177, uint32_t(2)); })) - 0.12) + j_111716); f6265(p_111713, TX(2499), 0.54, Value(t279180), 1.2, made(SHAPE(2909), {t_111714, TX(976), listed({Value(0.44), Value((-0.3))}), listed({Value(0.06), Value((-0.46))}), listed({Value(0.46), Value((-0.26))}), TX(4721), TX(4721), Value(function(w21383, "what", 1, {}, 2)), TX(4694), ((Jmod(num(t_111714), 5.0) < 3.0) ? TX(4674) : TX(2)), Value((-0.12)), Value(1.0), ({ const Value t279178 = q3_111715; ({ const Value t279179[] = {TX(2499), t_111714}; invoke(t279178, NM(2335), SITE(183922), t279179, uint32_t(2)); }); }), Value(!truthy(get(q3_111715, NM(541), SITE(183923)))), Value(0.0)})); });
(void)({ const Value t279181 = p_111713; ({ const Value t279182[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_111715, NM(215), SITE(183924))) * 0.16)), TX(18108), G.INK22_5781, Value(0.0), Value(0.005)}; invoke(t279181, NM(152), SITE(183925), t279182, uint32_t(8)); }); });
(void)({ const Value t279183 = p_111713; ({ const Value t279184[] = {Value((-0.1)), Value(((num(get(q3_111715, NM(215), SITE(183926))) * 0.16) - 0.12)), Value(2.0), Value(0.014), TX(257), Value(0.0)}; invoke(t279183, NM(152), SITE(183927), t279184, uint32_t(6)); }); });
return undefined;
}
// back 176856
Value w21457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(126), SITE(184582)))) {
return Value(false);
}
if (truthy(({ const Value t279887 = get(self, NM(2388), SITE(184583)); !truthy(t279887) ? t279887 : lengthOf(get(self, NM(261), SITE(184584)), SITE(184585)); }))) {
(void)({ const Value t279888 = self; invoke(t279888, NM(285), SITE(184586), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t279889 = self; invoke(t279889, NM(859), SITE(184587), nullptr, uint32_t(0)); });
}
return Value(true);
}
// h3 176889
Value w21470(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111942 = c[0]; 
return ({ const Value t279936 = ({ const Value t279933[] = {({ const Value t279934[] = {Value(toStr(({ const Value t279935 = s2_111942; !t279935.none() ? t279935 : TX(2); })))}; call(G.inUnits_5855, undefined, t279934, uint32_t(1)); })}; call(G.perGal_5856, undefined, t279933, uint32_t(1)); }); ({ const Value t279937[] = {regex(TX(13946), "g"), Value(function(w21471, "", 1, {}, 2))}; invoke(t279936, NM(1561), SITE(184633), t279937, uint32_t(2)); }); });
}
// function 176949
Value w21479(const Call& c) { (void)c;      
return Value(0.0);
}
// shelf 177353
Value w21538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_112057 = c[0]; Value moves_112058 = c[1]; Value to_112059 = c[2]; 
Value s2_112060 = get(self, NM(77), SITE(185388)); Value car3_112061 = ({ const Value t280598 = ({ const Value t280596 = get(s2_112060, NM(1417), SITE(185389)); ({ const Value t280597[] = {Value(function(w21539, "", 1, {}, 2))}; invoke(t280596, NM(370), SITE(185390), t280597, uint32_t(1)); }); }); truthy(t280598) ? t280598 : element(get(s2_112060, NM(1417), SITE(185391)), 0.0); }); Value l_112062 = ({ const Value t280604 = ({ const Value t280599 = global(NM(50), SITE(185392)); ({ const Value t280600[] = {({ const Value t280602 = ({ const Value t280601 = moves_112058; truthy(t280601) ? t280601 : Value(array()); }); ({ const Value t280603[] = {Value(function(w21540, "", 2, {}, 2)), Value(object())}; invoke(t280602, NM(459), SITE(185393), t280603, uint32_t(2)); }); })}; invoke(t280599, NM(51), SITE(185394), t280600, uint32_t(1)); }); }); ({ const Value t280605[] = {Value(function(w21541, "", 1, {}, 2))}; invoke(t280604, NM(52), SITE(185395), t280605, uint32_t(1)); }); }); Value b_112063 = get(get(self, NM(1785), SITE(185396)), NM(107), SITE(185397));
if (truthy(to_112059)) {
(void)({ Value t280609 = get(b_112063, NM(2410), SITE(185400)); ({ const Value t280608 = ({ const Value t280606 = global(NM(2645), SITE(185398)); ({ const Value t280607[] = {to_112059}; invoke(t280606, NM(2646), SITE(185399), t280607, uint32_t(1)); }); }); set(t280609, NM(945), t280608, SITE(185401)); t280608; }); });
} else {
(void)eraseName(get(b_112063, NM(2410), SITE(185402)), NM(945));
}
(void)({ const Value t280610 = b_112063; ({ const Value t280611[] = {TX(17235), (truthy(to_112059) ? TX(13954) : TX(17433))}; invoke(t280610, NM(2404), SITE(185403), t280611, uint32_t(2)); }); });
(void)({ const Value t280612 = get(self, NM(1785), SITE(185404)); ({ const Value t280613[] = {made(SHAPE(2933), {key7_112057, get(s2_112060, NM(1942), SITE(185405)), Value(({ Value t280616 = get(s2_112060, NM(1942), SITE(185406)); (num(t280616) - num(({ const Value t280614 = l_112062; ({ const Value t280615[] = {Value(function(w21542, "", 2, {}, 2)), Value(0.0)}; invoke(t280614, NM(459), SITE(185407), t280615, uint32_t(2)); }); }))); })), l_112062, ({ const Value t280620 = ({ Value t280618; t280618 = ({ const Value t280619 = get(s2_112060, NM(2015), SITE(185408)); if (t280619.none()) goto L280617; get(t280619, NM(12), SITE(185409)); }); L280617: t280618; }); truthy(t280620) ? t280620 : Value(0.0); }), ({ const Value t280622 = car3_112061; !truthy(t280622) ? t280622 : made(SHAPE(1081), {get(car3_112061, NM(135), SITE(185410)), ({ const Value t280621[] = {car3_112061}; call(G.coatOf_5007, undefined, t280621, uint32_t(1)); })}); }), Value(function(w21543, "words", 1, {}, 2)), G.___5858})}; invoke(t280612, NM(466), SITE(185411), t280613, uint32_t(1)); }); });
return TX(18352);
}
// function 177433
Value w21576(const Call& c) { Globals& G = *now_; (void)c;     Value l_112145 = c[0]; 
return glue({TX(17240), ({ const Value t280893 = ({ const Value t280892[] = {l_112145}; call(G.h3_5857, undefined, t280892, uint32_t(1)); }); ({ const Value t280894[] = {regex(TX(18421), "g"), TX(18422)}; invoke(t280893, NM(1561), SITE(185680), t280894, uint32_t(2)); }); }), TX(4842)});
}
// function 177445
Value w21584(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_112162 = c[0]; 
return ({ const Value t280943 = self; ({ const Value t280944[] = {c2_112162}; invoke(t280943, NM(1404), SITE(185722), t280944, uint32_t(1)); }); });
}
// function 177527
Value w21617(const Call& c) { (void)c;   const Value own9_112249 = c.fn->held_()[0];  Value f3_112251 = c[0]; 
return Value((!truthy(({ const Value t281183 = own9_112249; ({ const Value t281184[] = {({ const Value t281185 = element(f3_112251, 0.0); invoke(t281185, NM(2035), SITE(185960), nullptr, uint32_t(0)); })}; invoke(t281183, NM(57), SITE(185961), t281184, uint32_t(1)); }); })) || !truthy(({ const Value t281186 = regex(TX(18514), ""); ({ const Value t281187[] = {element(f3_112251, 1.0)}; invoke(t281186, NM(225), SITE(185962), t281187, uint32_t(1)); }); }))));
}
// function 178724
Value w21771(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t282336 = G.byUp_5976; !truthy(t282336) ? Value(t282336) : Value(equal(get(get(G.host3_5878, NM(966), SITE(187086)), NM(35), SITE(187087)), Value(0.0))); }))) {
{
(void)(G.footOnly_5973 = Value(true));
(void)({ const Value t282337 = G.host3_5878; ({ const Value t282338[] = {TX(4930), made(SHAPE(67), {Value(1.0)})}; invoke(t282337, NM(2366), SITE(187088), t282338, uint32_t(2)); }); });
}
}
return undefined;
}
// footwork 179505
Value w21948(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_112696 = call(G.feet3_6127, undefined, nullptr, uint32_t(0)); Value was_112697 = G.padFeet_6126;
if (equal(f3_112696, was_112697)) {
return undefined;
}
(void)({ const Value t283199 = G.pad2_6168; invoke(t283199, NM(3925), SITE(187936), nullptr, uint32_t(0)); });
(void)f6359();
if (truthy(({ const Value t283200 = get(G.S36_5897, NM(2385), SITE(187937)); !truthy(t283200) ? t283200 : Value(!truthy(call(G.away2_6142, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t283201[] = {(equal(f3_112696, Value(2.0)) ? glue({TX(19061), ({ const Value t283202 = G.pad2_6168; ({ const Value t283203[] = {TX(14533)}; invoke(t283202, NM(64), SITE(187938), t283203, uint32_t(1)); }); }), TX(19062)}) : (equal(f3_112696, Value(1.0)) ? glue({TX(19063), ({ const Value t283204 = G.pad2_6168; ({ const Value t283205[] = {TX(14533)}; invoke(t283204, NM(64), SITE(187939), t283205, uint32_t(1)); }); }), TX(19064)}) : TX(2))), TX(2), Value(4200.0)}; call(G.say4_7355, undefined, t283201, uint32_t(3)); });
}
return undefined;
}
// saved 180029
Value w22024(const Call& c) { Globals& G = *now_; (void)c;     Value i_112770 = c[0]; 
return ({ const Value t283638 = G.store4_4638; ({ const Value t283639[] = {add(TX(14061), i_112770), Value(object())}; invoke(t283638, NM(191), SITE(188308), t283639, uint32_t(2)); }); });
}
// function 180193
Value w22082(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downDown_6052, undefined, nullptr, uint32_t(0));
}
// function 180195
Value w22086(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283829[] = {Value(true)}; call(G.horn2_6013, undefined, t283829, uint32_t(1)); });
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)f4, "draw.js:70 num"},
{(const void*)f24, "shelter.js:9 lampsFor"},
{(const void*)f29, "tunnelwall.js:21 put7"},
{(const void*)w45, "townfolk.js:50 function"},
{(const void*)f91, "leafwork.js:18 there2"},
{(const void*)w101, "leafwork.js:35 function"},
{(const void*)f304, "germanyland.js:149 h4"},
{(const void*)f316, "road.js:65 run9"},
{(const void*)f485, "roadfine.js:66 lower2"},
{(const void*)f507, "roadcars.js:136 r"},
{(const void*)w629, "figure.js:212 balloon"},
{(const void*)w654, "figure.js:214 spraygun"},
{(const void*)w678, "fauna.js:138 R4"},
{(const void*)w713, "fauna.js:221 function"},
{(const void*)f758, "wildkin.js:132 ear"},
{(const void*)f774, "roadside.js:18 mirrorRow"},
{(const void*)w807, "stationroom.js:83 function"},
{(const void*)w810, "stationroom.js:89 function"},
{(const void*)w904, "restplace.js:43 function"},
{(const void*)w909, "restplace.js:46 function"},
{(const void*)f924, "restplace.js:64 dim15"},
{(const void*)w960, "stationlocal.js:61 function"},
{(const void*)g1186, "stationwild.js:31 function"}, {(const void*)w1186, "stationwild.js:31 function"},
{(const void*)w1213, "stationwild.js:42 function"},
{(const void*)g1253, "stationwild.js:58 function"}, {(const void*)w1253, "stationwild.js:58 function"},
{(const void*)w1258, "stationwild.js:60 function"},
{(const void*)g1268, "stationwild.js:62 function"}, {(const void*)w1268, "stationwild.js:62 function"},
{(const void*)w1279, "stationwild.js:64 function"},
{(const void*)g1378, "stationmoonrest.js:25 function"}, {(const void*)w1378, "stationmoonrest.js:25 function"},
{(const void*)w1410, "stationmoonrest.js:41 function"},
{(const void*)g1424, "stationplays.js:34 visit"}, {(const void*)w1424, "stationplays.js:34 visit"},
{(const void*)g1430, "stationplays.js:46 bought"}, {(const void*)w1430, "stationplays.js:46 bought"},
{(const void*)w1451, "stationmoon.js:17 function"},
{(const void*)f1988, "roadpaint.js:100 one9"},
{(const void*)f2020, "light.js:167 w"},
{(const void*)f2068, "roadview.js:375 h5"}, {(const void*)w2068, "roadview.js:375 h5"},
{(const void*)w2162, "roadview.js:514 function"},
{(const void*)f2261, "roadview.js:717 street9"},
{(const void*)f2277, "roadview.js:748 slew"},
{(const void*)f2293, "roadview.js:767 headlamp"}, {(const void*)w2293, "roadview.js:767 headlamp"},
{(const void*)f2338, "roadview.js:205 fade"},
{(const void*)w2408, "roadview.js:631 function"},
{(const void*)f2420, "roadview.js:742 laneZ3"}, {(const void*)w2420, "roadview.js:742 laneZ3"},
{(const void*)w2424, "roadview.js:774 function"},
{(const void*)f2430, "roadview.js:835 flood2"},
{(const void*)w2454, "roadview.js:881 function"},
{(const void*)w2487, "alpsland.js:73 function"},
{(const void*)f2529, "nevadaview.js:127 fill"},
{(const void*)f2589, "nevadaland.js:89 hut4"}, {(const void*)w2589, "nevadaland.js:89 hut4"},
{(const void*)w2618, "nevadaland.js:140 function"},
{(const void*)w2649, "nevadacanyon.js:42 function"},
{(const void*)w2687, "nevadacity.js:160 function"},
{(const void*)w2700, "africahouses.js:20 function"},
{(const void*)w2794, "africamarket.js:65 function"},
{(const void*)f2832, "asiaview.js:127 strip5"},
{(const void*)f2847, "asiaview.js:146 r"},
{(const void*)f2864, "asiaview.js:170 path4"},
{(const void*)f2953, "africaplaces.js:52 lit7"},
{(const void*)w2980, "africaplaces.js:113 X"},
{(const void*)w3213, "mooncity.js:110 function"},
{(const void*)f3286, "mooncity.js:188 r"},
{(const void*)w3384, "moonlockview.js:89 function"},
{(const void*)w3443, "dreamview.js:51 function"},
{(const void*)f3466, "dreamview.js:170 mat5"}, {(const void*)w3466, "dreamview.js:170 mat5"},
{(const void*)w3587, "japantokyo.js:161 function"},
{(const void*)w3700, "japansights.js:72 function"},
{(const void*)w3704, "japansights.js:83 function"},
{(const void*)w3752, "stamps.js:66 function"},
{(const void*)f3772, "coarse.js:50 rock2"},
{(const void*)f3773, "coarse.js:51 r"},
{(const void*)f3786, "coarse.js:79 farms"},
{(const void*)f3844, "bridges.js:12 R4"}, {(const void*)w3844, "bridges.js:12 R4"},
{(const void*)f4107, "sites.js:323 plate6"},
{(const void*)f4112, "sites.js:334 x"},
{(const void*)w4192, "form3.js:21 function"},
{(const void*)w4446, "meet.js:42 function"},
{(const void*)f4459, "meet.js:17 own9"},
{(const void*)w4573, "wetland.js:14 function"},
{(const void*)w4592, "skin.js:15 function"},
{(const void*)f4602, "skin.js:18 full"},
{(const void*)w4851, "traffic.js:152 rear"},
{(const void*)f4858, "traffic.js:331 doors3"},
{(const void*)w4874, "traffic.js:438 function"},
{(const void*)f4942, "rear.js:23 line8"},
{(const void*)f4982, "fork.js:24 soft9"},
{(const void*)f5122, "builder.js:116 plan9"},
{(const void*)f5132, "builder.js:129 asking2"},
{(const void*)w5260, "career.js:180 function"},
{(const void*)w5327, "career.js:424 function"},
{(const void*)f5413, "career.js:806 verdict"},
{(const void*)f5504, "shopcal.js:10 car3"},
{(const void*)w5649, "shopollie.js:62 function"},
{(const void*)w5668, "shopollie.js:70 function"},
{(const void*)w5721, "shopdrive.js:32 function"},
{(const void*)f5840, "shopshed.js:22 diesel"},
{(const void*)w6010, "shopshed.js:296 function"},
{(const void*)w6153, "shopvoice.js:22 function"},
{(const void*)w6166, "shopdeal.js:26 function"},
{(const void*)w6258, "shopfilm.js:58 function"},
{(const void*)w6416, "units.js:25 back"},
{(const void*)w6434, "draw.js:46 function"},
{(const void*)w6452, "draw.js:109 read"},
{(const void*)w6462, "draw.js:123 function"},
{(const void*)w6485, "draw.js:185 constructor"},
{(const void*)f6501, "draw.js:194 pos"},
{(const void*)w6528, "draw.js:253 draw"},
{(const void*)f6541, "draw.js:277 kmh"},
{(const void*)w6552, "dials2.js:14 figured"},
{(const void*)w6667, "dials2.js:316 live"},
{(const void*)w6844, "dials.js:192 block"},
{(const void*)w6845, "dials.js:193 live"},
{(const void*)w6876, "dials.js:288 X"},
{(const void*)w6933, "dials.js:396 live"},
{(const void*)w7137, "clocks.js:241 function"},
{(const void*)w7280, "motion.js:41 event"},
{(const void*)w7307, "shelter.js:16 function"},
{(const void*)w7347, "built.js:30 begins"},
{(const void*)w7402, "germanykit.js:44 kids"},
{(const void*)w7419, "form.js:42 stroke"},
{(const void*)w7457, "water.js:86 near"},
{(const void*)w7468, "germanyview.js:6 area"},
{(const void*)w7469, "germanyview.js:6 function"},
{(const void*)w7527, "germanchurches.js:12 gothic"},
{(const void*)w7637, "pumproofs.js:39 function"},
{(const void*)w7833, "germanysights.js:14 skirt"},
{(const void*)f7889, "germanysights.js:131 h4"},
{(const void*)w7922, "germanyland.js:18 rhine"},
{(const void*)w7937, "germanyland.js:43 slab"},
{(const void*)w7955, "germanyland.js:63 over3"},
{(const void*)w7987, "germanyland.js:170 wet2"},
{(const void*)w8105, "europe.js:34 species"},
{(const void*)w8223, "roadfast.js:10 fresh"},
{(const void*)w8286, "roadclose.js:48 stage"},
{(const void*)w8323, "roadsolid.js:47 function"},
{(const void*)w8380, "roadhand.js:39 when"},
{(const void*)w8402, "roadhand.js:94 way"},
{(const void*)w8406, "roadhand.js:106 backs"},
{(const void*)w8475, "traffic.js:128 third"},
{(const void*)w8492, "massif.js:17 isMassif"},
{(const void*)f8702, "roadside.js:48 x"},
{(const void*)w8722, "roadside.js:84 function"},
{(const void*)w8727, "roadside.js:88 r"},
{(const void*)w8733, "roadside.js:98 verge_"},
{(const void*)w8845, "roadstop.js:11 laneZ"},
{(const void*)w8860, "roadstop.js:98 shop"},
{(const void*)w8915, "restplace.js:18 function"},
{(const void*)g9042, "stationplays.js:111 function"}, {(const void*)w9042, "stationplays.js:111 function"},
{(const void*)w9062, "stationplays.js:121 function"},
{(const void*)g9065, "stationplays.js:123 function"}, {(const void*)w9065, "stationplays.js:123 function"},
{(const void*)w9105, "stationlife.js:56 say"},
{(const void*)g9130, "stationlife.js:100 until"}, {(const void*)w9130, "stationlife.js:100 until"},
{(const void*)w9161, "stationlife.js:125 function"},
{(const void*)w9226, "stationlife.js:205 function"},
{(const void*)w9242, "stationlife.js:222 alone"},
{(const void*)w9323, "stationlife.js:267 frisbee"},
{(const void*)w9468, "carart.js:1294 function"},
{(const void*)w9501, "carart.js:1335 function"},
{(const void*)w9570, "shopthings.js:1 jack"},
{(const void*)w9617, "roadage.js:57 look"},
{(const void*)w9729, "cloudpaint.js:127 function"},
{(const void*)w9781, "clouds.js:119 blend_"},
{(const void*)w9797, "weather.js:44 mmh"},
{(const void*)w9917, "wild.js:139 hitch"},
{(const void*)w10005, "shopthings.js:25 r"},
{(const void*)w10102, "shopwrecks.js:4 rest"},
{(const void*)w10183, "roaddust.js:51 pieces"},
{(const void*)w10263, "roadview.js:81 function"},
{(const void*)w10308, "roadview.js:157 function"},
{(const void*)f10399, "alpsvillage.js:12 h4"}, {(const void*)w10399, "alpsvillage.js:12 h4"},
{(const void*)w10499, "alpsregions.js:5 autumn"},
{(const void*)w10582, "alps.js:15 firs"},
{(const void*)w10665, "nevadaview.js:164 function"},
{(const void*)w10716, "nevadaview.js:265 mustangs"},
{(const void*)w10733, "nevadaview.js:277 function"},
{(const void*)w10764, "nevadaview.js:345 shop"},
{(const void*)w10790, "nevadaland.js:23 function"},
{(const void*)w10839, "nevadaland.js:153 kindOf4"},
{(const void*)w10868, "nevadaregions.js:55 species"},
{(const void*)w11036, "nevadasights.js:161 farmhouse"},
{(const void*)w11121, "nevadalittles.js:104 lakeanglers"},
{(const void*)w11445, "africalittles.js:85 nightgrill"},
{(const void*)w11467, "africaview.js:13 flatWater"},
{(const void*)w11578, "stalls.js:22 function"},
{(const void*)w11630, "africamarket.js:37 fish"},
{(const void*)w11631, "africamarket.js:37 function"},
{(const void*)w11649, "africamarket.js:58 function"},
{(const void*)w11650, "africamarket.js:70 S_wood"},
{(const void*)w11695, "asiaview.js:49 fern"},
{(const void*)w11731, "asiaview.js:195 bank4"},
{(const void*)w11784, "asiaview.js:308 tarp2"},
{(const void*)w11823, "asiaview.js:371 fishdry"},
{(const void*)w11836, "asiaview.js:428 room"},
{(const void*)w11852, "asiaplaces.js:16 oilpalm"},
{(const void*)w11916, "asiaplaces.js:201 function"},
{(const void*)w11989, "africaplaces.js:124 beachhuts"},
{(const void*)w12004, "africaplaces.js:140 hotsprings"},
{(const void*)w12041, "africaplaces.js:182 function"},
{(const void*)w12072, "africaplaces.js:221 pounding"},
{(const void*)w12074, "africaplaces.js:223 function"},
{(const void*)w12111, "africa.js:32 harvest"},
{(const void*)f12371, "floridaview.js:199 r"},
{(const void*)w12499, "floridaplaces.js:45 share5"},
{(const void*)w12633, "floridaplaces.js:274 coffeewindow"},
{(const void*)w12688, "florida.js:5 day15"},
{(const void*)w12742, "florida.js:103 species"},
{(const void*)w13030, "moonlockview.js:12 spanIn"},
{(const void*)f13125, "moonstation.js:71 mat5"}, {(const void*)w13125, "moonstation.js:71 mat5"},
{(const void*)w13135, "moonrest.js:11 function"},
{(const void*)w13197, "dreamview.js:155 dish"},
{(const void*)w13219, "dream.js:15 flat7"},
{(const void*)f13273, "japankit.js:74 post2"},
{(const void*)w13507, "japanlittles.js:37 crowBird"},
{(const void*)w13634, "japancars.js:44 price"},
{(const void*)w13765, "coarse.js:6 mixc5"},
{(const void*)w13832, "roofs.js:64 plane"},
{(const void*)f13897, "rails.js:74 pt"},
{(const void*)w13915, "borewall.js:4 dim7"},
{(const void*)w14069, "sites.js:230 function"},
{(const void*)w14077, "sites.js:251 build"},
{(const void*)w14229, "moon.js:89 function"},
{(const void*)w14233, "moon.js:91 function"},
{(const void*)w14314, "moon.js:155 crane"},
{(const void*)w14383, "moon.js:182 km"},
{(const void*)w14469, "houses.js:4 function"},
{(const void*)f14475, "houses.js:8 flies"},
{(const void*)w14623, "scene.js:92 function"},
{(const void*)w14734, "scene.js:203 function"},
{(const void*)f14786, "scene.js:249 e"},
{(const void*)w14854, "scene.js:337 beside"},
{(const void*)w14937, "pen.js:19 span6"},
{(const void*)w14981, "solid.js:157 function"},
{(const void*)w15157, "traffic.js:341 sheets"},
{(const void*)w15232, "traffic.js:470 first"},
{(const void*)w15295, "traffic.js:588 strip2"},
{(const void*)w15338, "traffic.js:649 function"},
{(const void*)w15360, "traffic.js:669 lid"},
{(const void*)w15404, "eight.js:251 front"},
{(const void*)w15414, "eight.js:352 dash"},
{(const void*)w15448, "v12.js:88 draw"},
{(const void*)w15464, "young.js:14 ov2"},
{(const void*)w15642, "icons.js:11 pane7"},
{(const void*)w15741, "cars3.js:159 draw"},
{(const void*)w15790, "cars2.js:168 front"},
{(const void*)w15988, "fleet.js:6 function"},
{(const void*)w15994, "maker.js:8 fill"},
{(const void*)w15999, "maker.js:14 constructor"},
{(const void*)w16007, "maker.js:30 tell"},
{(const void*)w16054, "ride.js:1 KEEP"},
{(const void*)w16072, "herd.js:32 paint"},
{(const void*)w16150, "sunmap.js:8 constructor"},
{(const void*)w16188, "others.js:44 function"},
{(const void*)w16199, "others.js:59 glow"},
{(const void*)f16258, "view.js:18 P15"},
{(const void*)f16311, "view.js:92 all6"},
{(const void*)w16342, "room.js:9 mix11"},
{(const void*)f16348, "room.js:13 tan"},
{(const void*)w16455, "icons.js:60 door"},
{(const void*)w16540, "glass.js:18 function"},
{(const void*)w16602, "scene.js:141 sip"},
{(const void*)w16700, "scene.js:522 laid"},
{(const void*)w16704, "scene.js:536 function"},
{(const void*)w16733, "scene.js:621 cheer"},
{(const void*)w16823, "ride.js:32 level"},
{(const void*)w16834, "ride.js:54 free"},
{(const void*)w16990, "ground.js:20 bears2"},
{(const void*)w17244, "surroundlife.js:147 function"},
{(const void*)w17302, "surroundlife.js:202 function"},
{(const void*)w17311, "surroundlife.js:208 function"},
{(const void*)w17336, "surround.js:6 up4"},
{(const void*)w17442, "surround.js:145 function"},
{(const void*)w17461, "surround.js:162 function"},
{(const void*)w17527, "surround.js:245 scare"},
{(const void*)w17623, "station.js:145 function"},
{(const void*)w17628, "station.js:153 function"},
{(const void*)w17644, "station.js:178 whereabouts"},
{(const void*)f17668, "station.js:226 gain2"},
{(const void*)w17674, "station.js:240 function"},
{(const void*)w17781, "announcer.js:103 function"},
{(const void*)w17819, "stage.js:25 event"},
{(const void*)w18007, "venue.js:180 laneZ"},
{(const void*)w18036, "roadaid.js:52 ahead2"},
{(const void*)w18126, "tour.js:176 draw"},
{(const void*)w18168, "tour.js:235 function"},
{(const void*)w18234, "hello.js:54 put"},
{(const void*)w18312, "story.js:24 know"},
{(const void*)w18328, "story.js:61 tease"},
{(const void*)w18448, "story.js:276 lines"},
{(const void*)w18459, "story.js:294 act"},
{(const void*)w18473, "story.js:319 then"},
{(const void*)w18576, "story.js:505 night9"},
{(const void*)w18601, "career.js:17 an"},
{(const void*)w18771, "career.js:482 sitPay"},
{(const void*)w18925, "career.js:602 function"},
{(const void*)w19140, "career.js:1036 function"},
{(const void*)w19148, "career.js:1043 function"},
{(const void*)w19152, "career.js:1044 function"},
{(const void*)w19212, "careerrun.js:58 over"},
{(const void*)w19273, "shoprudy.js:65 function"},
{(const void*)w19440, "shopollie.js:37 function"},
{(const void*)w19443, "shopollie.js:41 cat2"},
{(const void*)w19458, "shopollie.js:84 function"},
{(const void*)w19524, "shopollie.js:151 function"},
{(const void*)w19526, "shopollie.js:177 function"},
{(const void*)w19529, "shopollie.js:177 function"},
{(const void*)w19546, "shopollie.js:181 function"},
{(const void*)w19612, "shopdrive.js:1 lift"},
{(const void*)w19785, "shophome.js:141 at"},
{(const void*)w19870, "shopshed.js:101 function"},
{(const void*)w19886, "shopshed.js:113 brought"},
{(const void*)w19894, "shopshed.js:115 play"},
{(const void*)w19898, "shopshed.js:149 low7"},
{(const void*)w19901, "shopshed.js:154 function"},
{(const void*)w19976, "shoplife.js:21 function"},
{(const void*)w20085, "shoplife.js:56 function"},
{(const void*)w20197, "shop.js:47 function"},
{(const void*)f20235, "shop.js:83 layer"},
{(const void*)w20246, "shop.js:92 function"},
{(const void*)w20321, "shopview.js:51 leave"},
{(const void*)w20416, "shopfilm.js:30 ends"},
{(const void*)w20499, "firstplaces.js:107 base"},
{(const void*)w20554, "firstevening.js:40 function"},
{(const void*)w20561, "firstevening.js:48 function"},
{(const void*)w20582, "firstevening.js:93 canvas"},
{(const void*)w20693, "tin.js:77 function"},
{(const void*)w20715, "tin.js:109 function"},
{(const void*)w20758, "lastweek.js:79 function"},
{(const void*)w20858, "weekcard.js:118 pjob"},
{(const void*)w20938, "weekcard.js:173 back"},
{(const void*)w21007, "storyart.js:21 hills4"},
{(const void*)w21023, "storyart.js:36 tower5"},
{(const void*)w21184, "storyart.js:136 holdline"},
{(const void*)w21267, "storyart.js:185 finger"},
{(const void*)w21342, "storyart.js:209 function"},
{(const void*)w21357, "storyart.js:214 tinnear"},
{(const void*)w21382, "storyart.js:223 live"},
{(const void*)w21457, "storyview.js:66 back"},
{(const void*)w21470, "careerview.js:14 h3"},
{(const void*)w21479, "careerview.js:69 function"},
{(const void*)w21538, "careerview.js:145 shelf"},
{(const void*)w21576, "careerview.js:189 function"},
{(const void*)w21584, "careerview.js:193 function"},
{(const void*)w21617, "careerview.js:237 function"},
{(const void*)w21771, "main.js:254 function"},
{(const void*)w21948, "main.js:399 footwork"},
{(const void*)w22024, "main.js:475 saved"},
{(const void*)w22082, "main.js:502 function"},
{(const void*)w22086, "main.js:502 function"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
