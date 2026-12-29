#include "game.hpp"
// num 1475
Value f19(Value x_6761, Value text2_6762, Value right_6763, Value y_6764, Value font_6765, Value color_6766, Value align_6767) { if (missing(align_6767)) align_6767 = TX(32); 
(void)({ const Value t151 = font_6765; set(x_6761, NM(48), t151, SITE(106)); t151; });
(void)({ const Value t152 = color_6766; set(x_6761, NM(49), t152, SITE(107)); t152; });
Value w_6768 = get(({ const Value t153 = x_6761; ({ const Value t154[] = {TX(33)}; invoke(t153, NM(50), SITE(108), t154, uint32_t(1)); }); }), NM(51), SITE(109));
(void)(text2_6762 = Value(toStr(text2_6762)));

Value total2_6770 = Value(0.0);
for (Walk t155(text2_6762); t155.next();) { Value c2_6773 = t155.now();
(void)(total2_6770 = ({ Value t156 = total2_6770; add(t156, f20(c2_6773, w_6768, x_6761)); }));
}
Value p_6771 = (equal(align_6767, TX(32)) ? Value((num(right_6763) - num(total2_6770))) : (equal(align_6767, TX(34)) ? Value((num(right_6763) - (num(total2_6770) / 2.0))) : right_6763));
(void)({ const Value t157 = TX(34); set(x_6761, NM(52), t157, SITE(110)); t157; });
for (Walk t158(text2_6762); t158.next();) { Value c2_6774 = t158.now();
{
Value k_6775 = f20(c2_6774, w_6768, x_6761);
(void)({ const Value t159 = x_6761; ({ const Value t160[] = {c2_6774, ({ Value t161 = p_6771; add(t161, Value((num(k_6775) / 2.0))); }), y_6764}; invoke(t159, NM(53), SITE(111), t160, uint32_t(3)); }); });
(void)(p_6771 = add(p_6771, k_6775));
}
}
(void)({ const Value t162 = TX(35); set(x_6761, NM(52), t162, SITE(112)); t162; });
return total2_6770;
}
// leg3 7576
Value f43(double d_6951, double s2_6923, double co_6924, bool back4_6919, Value o_6917, double sway_6931, double hip_6925, Value L3_6927) { 
double swing3_6952 = ((d_6951 > 0.0) ? s2_6923 : (-s2_6923)); double lift6_6953 = (Jmax(0.0, ((d_6951 > 0.0) ? co_6924 : (-co_6924))) * 0.12); double X_6954 = (d_6951 * 0.09); double y_6955 = ((0.05 + lift6_6953) + (((back4_6919 ? 0.045 : (-0.02)) * swing3_6952) * 0.6)); double kx2_6956 = (X_6954 * 1.12); double ky2_6957 = (0.46 + (lift6_6953 * 0.55)); Value bare6_6958 = ({ const Value t422 = get(o_6917, NM(123), SITE(367)); truthy(t422) ? t422 : get(o_6917, NM(120), SITE(368)); });
(void)({ Value t423 = listed({listed({Value(((d_6951 * 0.085) + sway_6931)), Value((hip_6925 - 0.03))}), listed({Value(kx2_6956), Value(ky2_6957)}), listed({Value(X_6954), Value(y_6955)})}); f40(t423, 0.125, (truthy(bare6_6958) ? get(o_6917, NM(115), SITE(369)) : get(o_6917, NM(113), SITE(370))), L3_6927); });
if (truthy(get(o_6917, NM(123), SITE(371)))) {
(void)({ Value t424 = listed({listed({Value(((d_6951 * 0.085) + sway_6931)), Value((hip_6925 - 0.03))}), listed({Value(kx2_6956), Value((ky2_6957 + 0.05))})}); f40(t424, 0.15, get(o_6917, NM(113), SITE(372)), L3_6927); });
}
(void)({ Value t426 = listed({listed({Value(X_6954), Value((y_6955 - 0.005))}), listed({Value((X_6954 + (d_6951 * 0.02))), Value(((y_6955 - 0.02) - (back4_6919 ? 0.0 : 0.015)))})}); f40(t426, 0.085, ({ const Value t425 = get(o_6917, NM(116), SITE(373)); truthy(t425) ? t425 : TX(54); }), L3_6927); });
return undefined;
}
// area 8335
Value w98(const Call& c) { (void)c;   Box* P14_7383 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_7381 = c.fn->held_()[1]; const Value c2_7365 = c.fn->held_()[2]; const bool edge5_7379 = truthy(c.fn->held_()[3]); const Value ink_7374 = c.fn->held_()[4]; const double w0_7378 = num(c.fn->held_()[5]); const Value mat5_7375 = c.fn->held_()[6];  Value l_7391 = c[0]; Value q2_7392 = c[1]; Value t921 = c[2]; if (t921.undef()) t921 = Value(true); Value s2_7393 = t921; 
(void)({ const Value t922 = P14_7383->v; ({ const Value t923[] = {l_7391}; invoke(t922, NM(210), SITE(656), t923, uint32_t(1)); }); });
if (truthy(q2_7392)) {
{
(void)({ const Value t924 = f95(q2_7392, mat5_7375); set(c2_7365, NM(49), t924, SITE(657)); t924; });
(void)({ const Value t925 = c2_7365; invoke(t925, NM(143), SITE(658), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t926 = s2_7393; !truthy(t926) ? t926 : Value((edge5_7379 || !truthy(q2_7392))); }))) {
{
(void)({ const Value t927 = ink_7374; set(c2_7365, NM(140), t927, SITE(659)); t927; });
(void)({ const double t928 = w0_7378; set(c2_7365, NM(144), Value(t928), SITE(660)); t928; });
(void)({ const Value t929 = c2_7365; invoke(t929, NM(145), SITE(661), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// skyAt2 9424
Value f152(double u_7922, double w_7881, Value f3_7859, Value L3_7854, double el2_7885, Value mixc14_7853, Value here3_7863) { Globals& G = *now_; 
double x_7923 = (((u_7922 - 0.5) * w_7881) / num(f3_7859)); Value q2_7924 = (truthy(get(L3_7854, NM(295), SITE(1360))) ? ({ const Value t1978 = L3_7854; ({ const Value t1979[] = {Value(x_7923), Value(el2_7885)}; invoke(t1978, NM(295), SITE(1358), t1979, uint32_t(2)); }); }) : ({ const Value t1980 = L3_7854; ({ const Value t1981[] = {Value(u_7922)}; invoke(t1980, NM(324), SITE(1359), t1981, uint32_t(1)); }); }));
return ({ const Value t1982[] = {q2_7924, ({ const Value t1983[] = {get(L3_7854, NM(246), SITE(1361)), get(L3_7854, NM(38), SITE(1362)), Value(0.4)}; call(mixc14_7853, undefined, t1983, uint32_t(3)); }), Value((0.75 * num(({ const Value t1984[] = {get(here3_7863, NM(171), SITE(1363)), Value(0.35), Value(0.95)}; call(G.ease_28, undefined, t1984, uint32_t(3)); }))))}; call(mixc14_7853, undefined, t1982, uint32_t(3)); });
}
// r 11157
Value f198(double n3_8325, Value o_8294) { Globals& G = *now_; 
return ({ const Value t2800[] = {get(o_8294, NM(86), SITE(1815)), Value(n3_8325)}; call(G.hash_29, undefined, t2800, uint32_t(2)); });
}
// function 17205
Value w307(const Call& c) { (void)c;   const Value high4_8950 = c.fn->held_()[0]; const Value e_9159 = c.fn->held_()[1]; const Value humps_8948 = c.fn->held_()[2]; const double m3_8939 = num(c.fn->held_()[3]); const Value X_8937 = c.fn->held_()[4]; const Value E2_8945 = c.fn->held_()[5]; const Value H6_8943 = c.fn->held_()[6]; const Value G15_8944 = c.fn->held_()[7];  Value u_9161 = c[0]; 
return Value(std::fabs(num(element(f281(add(e_9159, u_9161), humps_8948, m3_8939, X_8937, E2_8945, H6_8943, G15_8944), 1.0))));
}
// function 17230
Value w311(const Call& c) { (void)c;   const double y_9168 = num(c.fn->held_()[0]);  Value t_9171 = c[0]; 
return Value((less(Value((y_9168 + 300.0)), element(t_9171, 0.0), 1) && less(Value((y_9168 - 300.0)), element(t_9171, 1.0), 0)));
}
// headingAt 16943
double f366(Value c2_9327, Box* seed2_8851) { Globals& G = *now_; 
return ({ double t4869 = (270.0 * G.RAD2_540); (t4869 + ({ double t4868 = ((num(({ const Value t4867[] = {seed2_8851->v, Value(41.0), get(c2_9327, NM(333), SITE(3091)), get(c2_9327, NM(92), SITE(3092))}; call(G.hash_29, undefined, t4867, uint32_t(4)); })) - 0.5) * 100.0); (t4868 * G.RAD2_540); })); });
}
// function 23894
Value w630(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_10474 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_10519 = num(c.fn->held_()[1]); const Value other2_10499 = c.fn->held_()[2]; const Value R3_10529 = c.fn->held_()[3]; const bool young_10485 = truthy(c.fn->held_()[4]); const Value crest2_10543 = c.fn->held_()[5]; const Value C5_10536 = c.fn->held_()[6]; const bool fine_10489 = truthy(c.fn->held_()[7]); const double drop3_10521 = num(c.fn->held_()[8]); const bool near13_10490 = truthy(c.fn->held_()[9]); const Value N8_10541 = c.fn->held_()[10]; const Value ha_10542 = c.fn->held_()[11]; const double hs_10539 = num(c.fn->held_()[12]);   
(void)({ const Value t8621 = c2_10474->v; ({ const Value t8622[] = {Value(0.0), Value((-bob_10519))}; invoke(t8621, NM(165), SITE(5583), t8622, uint32_t(2)); }); });
(void)({ const Value t8623 = other2_10499; set(c2_10474->v, NM(49), t8623, SITE(5584)); t8623; });
Value chin_10724 = f626(0.27, (-0.09), N8_10541, ha_10542, hs_10539); Value thr_10725 = f626(0.06, (-0.15), N8_10541, ha_10542, hs_10539); Value top2_10726 = f626((-0.08), 0.14, N8_10541, ha_10542, hs_10539); Value S38_10727 = ({ const Value t8624 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t8625[] = {Value(function(w631, "", 1, {R3_10529}, 2))}; invoke(t8624, NM(41), SITE(5585), t8625, uint32_t(1)); }); }); Value low9_10728 = ({ const Value t8626[] = {Value(0.05), Value((num(element(chin_10724, 1.0)) - 0.17))}; call(G.max3_732, undefined, t8626, uint32_t(2)); }); double len_10729 = (young_10485 ? 0.05 : 0.085);
(void)({ const Value t8627 = c2_10474->v; invoke(t8627, NM(141), SITE(5586), nullptr, uint32_t(0)); });
(void)({ const Value t8628 = c2_10474->v; ({ const Value t8629[] = {Value(({ double t8630 = (num(element(crest2_10543, 2.0)) * 0.5); (t8630 + (num(element(top2_10726, 0.0)) * 0.5)); })), Value((({ double t8631 = (num(element(crest2_10543, 3.0)) * 0.5); (t8631 + (num(element(top2_10726, 1.0)) * 0.5)); }) - 0.02))}; invoke(t8628, NM(148), SITE(5587), t8629, uint32_t(2)); }); });
(void)({ const Value t8632 = c2_10474->v; ({ const Value t8633[] = {element(top2_10726, 0.0), element(top2_10726, 1.0)}; invoke(t8632, NM(147), SITE(5588), t8633, uint32_t(2)); }); });
(void)({ const Value t8634 = c2_10474->v; ({ const Value t8635[] = {element(chin_10724, 0.0), element(chin_10724, 1.0)}; invoke(t8634, NM(147), SITE(5589), t8635, uint32_t(2)); }); });
(void)f627(listed({listed({element(chin_10724, 0.0), element(chin_10724, 1.0)}), listed({Value((num(element(chin_10724, 0.0)) - 0.035)), ({ const Value t8636[] = {element(chin_10724, 1.0), low9_10728, Value(0.6)}; call(G.mix_26, undefined, t8636, uint32_t(3)); })}), listed({Value((num(element(chin_10724, 0.0)) - 0.085)), low9_10728}), listed({Value((num(({ const Value t8637[] = {element(chin_10724, 0.0), element(thr_10725, 0.0), Value(0.7)}; call(G.mix_26, undefined, t8637, uint32_t(3)); })) - 0.04)), add(low9_10728, Value(0.03))})}), len_10729, 0.05, c2_10474);
Value p_10730 = listed({Value((num(({ const Value t8638[] = {element(chin_10724, 0.0), element(thr_10725, 0.0), Value(0.7)}; call(G.mix_26, undefined, t8638, uint32_t(3)); })) - 0.04)), add(low9_10728, Value(0.03))});
(void)f627(listed({p_10730, listed({Value((num(element(C5_10536, 0.0)) - 0.05)), ({ const Value t8639[] = {Value(0.14), Value((num(element(C5_10536, 1.0)) - 0.07))}; call(G.max3_732, undefined, t8639, uint32_t(2)); })}), element(S38_10727, 4.0)}), len_10729, 0.065, c2_10474);
(void)f627(listed({element(S38_10727, 4.0), element(S38_10727, 3.0), element(S38_10727, 2.0), element(S38_10727, 1.0), element(S38_10727, 0.0)}), 0.055, 0.075, c2_10474);
(void)({ const Value t8640 = c2_10474->v; invoke(t8640, NM(146), SITE(5590), nullptr, uint32_t(0)); });
(void)({ const Value t8641 = c2_10474->v; invoke(t8641, NM(143), SITE(5591), nullptr, uint32_t(0)); });
if (!fine_10489) {
return ({ ({ const Value t8642 = c2_10474->v; ({ const Value t8643[] = {Value(0.0), Value(bob_10519)}; invoke(t8642, NM(165), SITE(5592), t8643, uint32_t(2)); }); }); undefined; });
}
Value g2_10731 = ({ const Value t8644 = c2_10474->v; ({ const Value t8645[] = {Value(0.0), Value((1.1 - drop3_10521)), Value(0.0), Value(0.2)}; invoke(t8644, NM(233), SITE(5593), t8645, uint32_t(4)); }); });
(void)({ const Value t8646 = g2_10731; ({ const Value t8647[] = {Value(0.0), TX(479)}; invoke(t8646, NM(234), SITE(5594), t8647, uint32_t(2)); }); });
(void)({ const Value t8648 = g2_10731; ({ const Value t8649[] = {Value(0.5), TX(480)}; invoke(t8648, NM(234), SITE(5595), t8649, uint32_t(2)); }); });
(void)({ const Value t8650 = g2_10731; ({ const Value t8651[] = {Value(1.0), TX(481)}; invoke(t8650, NM(234), SITE(5596), t8651, uint32_t(2)); }); });
(void)({ const Value t8652 = g2_10731; set(c2_10474->v, NM(49), t8652, SITE(5597)); t8652; });
(void)({ const Value t8653 = c2_10474->v; invoke(t8653, NM(143), SITE(5598), nullptr, uint32_t(0)); });
if (near13_10490) {
{
(void)({ const Value t8654 = c2_10474->v; invoke(t8654, NM(141), SITE(5599), nullptr, uint32_t(0)); });
{ double i_10733 = 0.0;
for (; (i_10733 < 22.0); (i_10733 = (i_10733 + 1.0))) {
{
Value u_10734 = ({ const Value t8656[] = {Value(i_10733), Value(91.0)}; call(G.hash_29, undefined, t8656, uint32_t(2)); }); Value v_10735 = ({ const Value t8657[] = {Value(i_10733), Value(92.0)}; call(G.hash_29, undefined, t8657, uint32_t(2)); }); Value X_10736 = ({ const Value t8658[] = {add(element(element(S38_10727, 2.0), 0.0), Value(0.06)), add(element(thr_10725, 0.0), Value(0.02)), u_10734}; call(G.mix_26, undefined, t8658, uint32_t(3)); }); Value Y_10737 = ({ const Value t8659[] = {Value(({ double t8660 = (num(element(element(S38_10727, 1.0), 1.0)) - 0.02); (t8660 - (0.16 * num(u_10734))); })), ({ const Value t8661[] = {Value(0.2), Value((num(element(C5_10536, 1.0)) - 0.02))}; call(G.max3_732, undefined, t8661, uint32_t(2)); }), v_10735}; call(G.mix_26, undefined, t8659, uint32_t(3)); });
(void)({ const Value t8662 = c2_10474->v; ({ const Value t8663[] = {X_10736, Y_10737}; invoke(t8662, NM(148), SITE(5600), t8663, uint32_t(2)); }); });
(void)({ const Value t8664 = c2_10474->v; ({ const Value t8665[] = {Value((num(X_10736) - 0.014)), Value((num(Y_10737) - 0.03)), add(X_10736, Value(0.004)), Value((num(Y_10737) - 0.062))}; invoke(t8664, NM(329), SITE(5601), t8665, uint32_t(4)); }); });
}
} }
(void)({ const Value t8666 = TX(482); set(c2_10474->v, NM(140), t8666, SITE(5602)); t8666; });
(void)({ const double t8667 = 0.012; set(c2_10474->v, NM(144), Value(t8667), SITE(5603)); t8667; });
(void)({ const Value t8668 = c2_10474->v; invoke(t8668, NM(145), SITE(5604), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8669 = c2_10474->v; ({ const Value t8670[] = {Value(0.0), Value(bob_10519)}; invoke(t8669, NM(165), SITE(5605), t8670, uint32_t(2)); }); });
return undefined;
}
// limbs2 23998
Value f638(Box* c2_10474, Value nearLegs_10557, Value leg3_10533, Value lc_10564) { 
(void)({ const Value t8713 = c2_10474->v; invoke(t8713, NM(141), SITE(5642), nullptr, uint32_t(0)); });
(void)({ const Value t8714 = nearLegs_10557; ({ const Value t8715[] = {leg3_10533}; invoke(t8714, NM(12), SITE(5643), t8715, uint32_t(1)); }); });
(void)({ const Value t8716 = lc_10564; set(c2_10474->v, NM(49), t8716, SITE(5644)); t8716; });
(void)({ const Value t8717 = c2_10474->v; invoke(t8717, NM(143), SITE(5645), nullptr, uint32_t(0)); });
return undefined;
}
// function 27251
Value w747(const Call& c) { (void)c;   const Value x_11694 = c.fn->held_()[0]; const double w_11696 = num(c.fn->held_()[1]);  Value y_11697 = c[0]; 
return listed({listed({x_11694, y_11697}), listed({add(x_11694, Value(w_11696)), y_11697})});
}
// function 27254
Value w748(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_11564 = c.fn->held_()[0]; const Value p_11569 = c.fn->held_()[1]; const Value wood4_11584 = c.fn->held_()[2]; const Value T4_11559 = c.fn->held_()[3]; const Value css11_11566 = c.fn->held_()[4]; const Value n3_11571 = c.fn->held_()[5]; const Value G15_11578 = c.fn->held_()[6]; const Value seed2_11561 = c.fn->held_()[7]; const Value land_11570 = c.fn->held_()[8]; const Value K_11557 = c.fn->held_()[9]; const Value I2_11581 = c.fn->held_()[10];   
Value V3_11698 = ({ const Value t12187[] = {get(G.IN_912, NM(852), SITE(7781))}; call(box10_11564, undefined, t12187, uint32_t(1)); }); Value x_11699 = get(p_11569, NM(750), SITE(7782));
(void)({ const Value t12188 = V3_11698; ({ const Value t12189[] = {Value((num(x_11699) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f729(wood4_11584, undefined, css11_11566, I2_11581, T4_11559, n3_11571)}; invoke(t12188, NM(235), SITE(7783), t12189, uint32_t(5)); }); });
(void)({ const Value t12190 = V3_11698; ({ const Value t12191[] = {Value((num(x_11699) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f729(get(T4_11559, NM(848), SITE(7784)), undefined, css11_11566, I2_11581, T4_11559, n3_11571), Value(false)}; invoke(t12190, NM(235), SITE(7785), t12191, uint32_t(6)); }); });
(void)({ const Value t12192 = V3_11698; ({ const Value t12193[] = {Value((num(x_11699) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f729(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571)}; invoke(t12192, NM(235), SITE(7786), t12193, uint32_t(5)); }); });
Value t_11700 = add(x_11699, Value((num(get(p_11569, NM(64), SITE(7787))) * 0.22)));
(void)({ const Value t12194 = V3_11698; ({ const Value t12195[] = {Value((num(t_11700) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f729(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571)}; invoke(t12194, NM(235), SITE(7788), t12195, uint32_t(5)); }); });
(void)({ const Value t12196 = V3_11698; ({ const Value t12197[] = {Value((num(t_11700) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f729(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571)}; invoke(t12196, NM(235), SITE(7789), t12197, uint32_t(5)); }); });
(void)({ const Value t12198 = V3_11698; ({ const Value t12199[] = {Value((num(t_11700) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t12200[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_11571))))}; call(css11_11566, undefined, t12200, uint32_t(2)); }), Value(false)}; invoke(t12198, NM(235), SITE(7790), t12199, uint32_t(6)); }); });
{ double e_11701 = 0.0;
for (; (e_11701 < 3.0); (e_11701 = (e_11701 + 1.0))) {
(void)({ const Value t12202 = V3_11698; ({ const Value t12203[] = {Value(((num(x_11699) - ({ Value t12204 = get(p_11569, NM(64), SITE(7791)); (num(t12204) * (0.2 + (e_11701 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_11701) & i32(1.0))))), f729(element(G15_11578, Jmod(num(add(Value((e_11701 * 2.0)), seed2_11561)), 7.0)), undefined, css11_11566, I2_11581, T4_11559, n3_11571), Value(false)}; invoke(t12202, NM(235), SITE(7792), t12203, uint32_t(6)); }); });
} }
if (equal(land_11570, TX(60))) {
{
double u_11702 = (num(x_11699) - (num(get(p_11569, NM(64), SITE(7793))) * 0.5)); double w_11703 = (0.5 + (0.5 * num(({ const Value t12205[] = {Value((num(get(K_11557, NM(105), SITE(7794))) * 3.0))}; call(G.sin6_906, undefined, t12205, uint32_t(1)); }))));
(void)({ const Value t12206 = V3_11698; ({ const Value t12207[] = {Value(u_11702), Value(1.16), Value(0.1), f729(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571)}; invoke(t12206, NM(215), SITE(7795), t12207, uint32_t(4)); }); });
(void)({ const Value t12208 = V3_11698; ({ const Value t12209[] = {Value(u_11702), Value(1.3), Value(0.07), f729(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571)}; invoke(t12208, NM(215), SITE(7796), t12209, uint32_t(4)); }); });
(void)({ const Value t12210 = V3_11698; ({ const Value t12211[] = {Value((u_11702 + 0.07)), Value((1.2 + (0.1 * w_11703))), Value(0.04), Value(0.12), f729(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571), Value(false)}; invoke(t12210, NM(235), SITE(7797), t12211, uint32_t(6)); }); });
}
}
return undefined;
}
// lines 27474
Value w773(const Call& c) { (void)c; Value self = c.self;  const Value c2_11815 = c.fn->held_()[0]; const Value css11_11817 = c.fn->held_()[1]; const Value mixc14_11818 = c.fn->held_()[2]; const Value line8_11823 = c.fn->held_()[3];  Value p_11847 = c[0]; Value t12395 = c[1]; if (t12395.undef()) t12395 = Value(0.8); Value w_11848 = t12395; Value t12396 = c[2]; if (t12396.undef()) t12396 = Value(0.7); Value al_11849 = t12396; Value col_11850 = c[3]; 
(void)({ const Value t12397 = c2_11815; invoke(t12397, NM(141), SITE(7933), nullptr, uint32_t(0)); });
for (Walk t12398(p_11847); t12398.next();) { Value l_11851 = t12398.now();
(void)({ const Value t12399 = l_11851; ({ const Value t12400[] = {Value(function(w774, "", 2, {c2_11815, self}, 2))}; invoke(t12399, NM(12), SITE(7934), t12400, uint32_t(1)); }); });
}
(void)({ const Value t12404 = ({ const Value t12401[] = {({ const Value t12403 = col_11850; truthy(t12403) ? t12403 : ({ const Value t12402[] = {line8_11823, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc14_11818, undefined, t12402, uint32_t(3)); }); }), al_11849}; call(css11_11817, undefined, t12401, uint32_t(2)); }); set(c2_11815, NM(140), t12404, SITE(7935)); t12404; });
(void)({ const Value t12405 = w_11848; set(c2_11815, NM(144), t12405, SITE(7936)); t12405; });
(void)({ const Value t12406 = c2_11815; invoke(t12406, NM(145), SITE(7937), nullptr, uint32_t(0)); });
return undefined;
}
// function 27524
Value w783(const Call& c) { Globals& G = *now_; (void)c;   const Value world_11887 = c.fn->held_()[0]; const Value i_11883 = c.fn->held_()[1]; const Value K_11882 = c.fn->held_()[2]; const Value T4_11900 = c.fn->held_()[3]; const Value live3_11885 = c.fn->held_()[4]; const Value box10_11896 = c.fn->held_()[5];  Value B12_11905 = c[0]; 
Value R3_11906 = ({ const Value t12502[] = {world_11887, i_11883}; call(G.roomOf_927, undefined, t12502, uint32_t(2)); });
if (truthy(R3_11906)) {
(void)({ const Value t12503[] = {K_11882, B12_11905, T4_11900, R3_11906, made(SHAPE(94), {({ const Value t12504 = get(i_11883, NM(86), SITE(8011)); truthy(t12504) ? t12504 : Value(1.0); }), ({ Value t12506; t12506 = ({ const Value t12507 = live3_11885; if (t12507.none()) goto L12505; get(t12507, NM(398), SITE(8012)); }); L12505: t12506; }), ({ const Value t12511 = ({ Value t12509; t12509 = ({ const Value t12510 = live3_11885; if (t12510.none()) goto L12508; invoke(t12510, NM(860), SITE(8013), nullptr, uint32_t(0)); }); L12508: t12509; }); truthy(t12511) ? t12511 : Value(array()); }), box10_11896})}; call(G.drawRoom_5707, undefined, t12503, uint32_t(5)); });
}
return undefined;
}
// near13 28118
Value f796(Value X_11991, Value i_11965) { Globals& G = *now_; 
return ({ const Value t12767[] = {Value((num(X_11991) - num(get(i_11965, NM(64), SITE(8217)))))}; call(G.tarmac_870, undefined, t12767, uint32_t(1)); });
}
Value w796(const Call& c) { (void)c; const Value i_11965 = c.fn->held_()[0]; return Value(f796(c[0], i_11965)); }
// function 29144
static Sleeper g934(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12412 = c[0]; 
Value a2_12413 = ({ const Value t14516 = S37_12412; ({ const Value t14517[] = {TX(675), TX(35)}; invoke(t14516, NM(902), SITE(9228), t14517, uint32_t(2)); }); });
(void)({ const Value t14518 = TX(667); set(a2_12413, NM(10), t14518, SITE(9229)); t14518; });
(void)(co_await Each{({ const Value t14519 = a2_12413; ({ const Value t14520[] = {get(S37_12412, NM(0), SITE(9230)), get(S37_12412, NM(88), SITE(9231))}; invoke(t14519, NM(900), SITE(9232), t14520, uint32_t(2)); }); })});
(void)({ const double t14521 = 1.0; set(a2_12413, NM(96), Value(t14521), SITE(9233)); t14521; });
(void)(co_await Each{({ const Value t14522 = a2_12413; ({ const Value t14523[] = {TX(666), ({ const Value t14524 = S37_12412; ({ const Value t14525[] = {Value(4.0), Value(7.0)}; invoke(t14524, NM(97), SITE(9234), t14525, uint32_t(2)); }); }), made(SHAPE(98), {TX(667)})}; invoke(t14522, NM(904), SITE(9235), t14523, uint32_t(3)); }); })});
Value g_12414 = ({ const Value t14526 = S37_12412; ({ const Value t14527[] = {TX(988), null, made(SHAPE(194), {add(get(S37_12412, NM(0), SITE(9236)), Value(9.0)), Value((num(get(S37_12412, NM(88), SITE(9237))) - 0.1)), Value(5.5), Value((-1.0)), TX(989)})}; invoke(t14526, NM(903), SITE(9238), t14527, uint32_t(3)); }); });
(void)({ const Value t14528 = S37_12412; ({ const Value t14529[] = {(equal(get(get(S37_12412, NM(921), SITE(9239)), NM(63), SITE(9240)), TX(12)) ? TX(990) : TX(991)), Value((-12.0)), g_12414}; invoke(t14528, NM(884), SITE(9241), t14529, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14530 = g_12414; ({ const Value t14531[] = {add(get(S37_12412, NM(0), SITE(9242)), Value(0.3)), Value(1.4), made(SHAPE(195), {Value(true), Value(false), Value(6.0)})}; invoke(t14530, NM(922), SITE(9243), t14531, uint32_t(3)); }); })});
(void)({ const Value t14532 = ({ 0.0; undefined; }); set(a2_12413, NM(10), t14532, SITE(9244)); t14532; });
(void)({ const Value t14533 = S37_12412; ({ const Value t14534[] = {({ const Value t14535 = a2_12413; ({ const Value t14536[] = {TX(992), Value(2.2)}; invoke(t14535, NM(904), SITE(9245), t14536, uint32_t(2)); }); })}; invoke(t14533, NM(291), SITE(9246), t14534, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14537 = g_12414; ({ const Value t14538[] = {Value((num(get(S37_12412, NM(0), SITE(9247))) - 11.0)), Value(7.0), made(SHAPE(195), {Value(true), Value(false), Value(6.5)})}; invoke(t14537, NM(922), SITE(9248), t14538, uint32_t(3)); }); })});
(void)({ const bool t14539 = true; set(g_12414, NM(910), Value(t14539), SITE(9249)); t14539; });
(void)(co_await Each{({ const Value t14540 = a2_12413; ({ const Value t14541[] = {TX(917), Value(1.6)}; invoke(t14540, NM(904), SITE(9250), t14541, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14542 = a2_12413; ({ const Value t14543[] = {TX(914), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t14542, NM(904), SITE(9251), t14543, uint32_t(3)); }); })});
if (truthy(({ const Value t14544 = S37_12412; ({ const Value t14545[] = {Value(0.5)}; invoke(t14544, NM(584), SITE(9252), t14545, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t14546 = a2_12413; ({ const Value t14547[] = {Value(9.0)}; invoke(t14546, NM(337), SITE(9253), t14547, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t14548 = a2_12413; ({ const Value t14549[] = {Value(1.0)}; invoke(t14548, NM(906), SITE(9254), t14549, uint32_t(1)); }); })});
co_return undefined;
}
Value w934(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g934(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// panic 29845
static Sleeper g1048(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12653 = c[0]; Value t16001 = c[1]; if (t16001.undef()) t16001 = Value(2.0); Value n3_12654 = t16001; 
{ Box* i_12655 = box(Value(0.0));
for (bool t16002 = false;; t16002 = true) { if (t16002) { i_12655 = box(i_12655->v); (i_12655->v = Value((num(i_12655->v) + 1.0)));
 } if (!less(i_12655->v, n3_12654, 0)) break;
(void)({ const Value t16003 = S37_12653; ({ const Value t16004[] = {({ const Value t16005 = Value(function(w1049, "", 0, {S37_12653, Value(reinterpret_cast<uint64_t>(i_12655), 0)}, 0)); call(t16005, undefined, nullptr, uint32_t(0)); })}; invoke(t16003, NM(291), SITE(10248), t16004, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1048(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1048(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30808
Value w1160(const Call& c) { (void)c;   const Value g_12904 = c.fn->held_()[0];   
return Value(({ Value t18185 = get(g_12904, NM(93), SITE(11745)); equal(t18185, ({ 0.0; undefined; })); }));
}
// resting 31198
Value f1201(Value P14_12997) { Globals& G = *now_; 
Value R3_12998 = made(SHAPE(242), {TX(18)}); Value HOT3_12999 = listed({TX(11), TX(10), TX(41), TX(60)}); Value EU_13000 = listed({TX(12), TX(19)});
(void)({ const Value t18768[] = {TX(1159), Value(0.0), ({ Obj* t18769 = object(3); copyInto(t18769, R3_12998); t18769->put(NM(883), TX(654)); t18769->put(NM(84), Value(5.0)); Value{t18769}; }), ({ const Value t18770[] = {made(SHAPE(243), {listed({TX(663), TX(877), TX(935), TX(712), TX(709)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_977, undefined, t18770, uint32_t(1)); })}; call(P14_12997, undefined, t18768, uint32_t(4)); });
(void)({ const Value t18771[] = {TX(1160), Value(0.0), ({ Obj* t18772 = object(3); copyInto(t18772, R3_12998); t18772->put(NM(883), TX(654)); t18772->put(NM(84), Value(3.0)); Value{t18772}; }), ({ const Value t18773[] = {made(SHAPE(244), {listed({TX(16), TX(662), TX(663), TX(877)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_977, undefined, t18773, uint32_t(1)); })}; call(P14_12997, undefined, t18771, uint32_t(4)); });
(void)({ const Value t18774[] = {TX(1161), Value(0.0), ({ Obj* t18775 = object(3); copyInto(t18775, R3_12998); t18775->put(NM(883), TX(654)); t18775->put(NM(84), Value(0.0)); Value{t18775}; }), ({ const Value t18776[] = {made(SHAPE(245), {listed({TX(680), TX(670)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(32)})}; call(G.meal_977, undefined, t18776, uint32_t(1)); })}; call(P14_12997, undefined, t18774, uint32_t(4)); });
(void)({ const Value t18777[] = {TX(1162), Value(0.0), ({ Obj* t18778 = object(3); copyInto(t18778, R3_12998); t18778->put(NM(883), TX(654)); t18778->put(NM(84), Value(0.0)); Value{t18778}; }), ({ const Value t18779[] = {made(SHAPE(244), {listed({TX(670), TX(978)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_977, undefined, t18779, uint32_t(1)); })}; call(P14_12997, undefined, t18777, uint32_t(4)); });
(void)({ const Value t18780[] = {TX(1163), Value(0.0), ({ Obj* t18781 = object(3); copyInto(t18781, R3_12998); t18781->put(NM(883), TX(654)); t18781->put(NM(84), Value(12.0)); Value{t18781}; }), ({ const Value t18782[] = {made(SHAPE(246), {listed({TX(934)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1000), TX(685)}), listed({TX(1000), TX(614)}), listed({TX(1157), TX(667), TX(1158)})})})}; call(G.meal_977, undefined, t18782, uint32_t(1)); })}; call(P14_12997, undefined, t18780, uint32_t(4)); });
(void)({ const Value t18783[] = {TX(1164), Value(0.0), ({ Obj* t18784 = object(3); copyInto(t18784, R3_12998); t18784->put(NM(883), TX(654)); t18784->put(NM(84), Value(10.0)); Value{t18784}; }), ({ const Value t18785[] = {made(SHAPE(246), {listed({TX(709)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1157), TX(667), TX(1158)}), listed({TX(1000), TX(685)}), listed({TX(857), TX(49)})})})}; call(G.meal_977, undefined, t18785, uint32_t(1)); })}; call(P14_12997, undefined, t18783, uint32_t(4)); });
(void)({ const Value t18786[] = {TX(1165), Value(1.0), ({ Obj* t18787 = object(3); copyInto(t18787, R3_12998); t18787->put(NM(883), TX(654)); t18787->put(NM(84), Value(10.0)); Value{t18787}; }), ({ const Value t18788[] = {made(SHAPE(247), {listed({TX(16), TX(662), TX(663)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1001), TX(684)}), listed({TX(857), TX(684)}), listed({TX(857), ({ 0.0; undefined; })})}), Value(function(w1202, "each", 2, {}, 0))})}; call(G.meal_977, undefined, t18788, uint32_t(1)); })}; call(P14_12997, undefined, t18786, uint32_t(4)); });
(void)({ const Value t18789[] = {TX(1166), Value(0.0), ({ Obj* t18790 = object(3); copyInto(t18790, R3_12998); t18790->put(NM(883), TX(654)); t18790->put(NM(84), Value(4.0)); Value{t18790}; }), ({ const Value t18791[] = {made(SHAPE(248), {listed({Value(1.0), Value(2.0)}), Value(function(w1203, "each", 3, {}, 0))})}; call(G.meal_977, undefined, t18791, uint32_t(1)); })}; call(P14_12997, undefined, t18789, uint32_t(4)); });
(void)({ const Value t18792[] = {TX(1167), Value(0.0), ({ Obj* t18793 = object(4); copyInto(t18793, R3_12998); t18793->put(NM(883), TX(653)); t18793->put(NM(886), Value(1.0)); t18793->put(NM(468), Value(true)); Value{t18793}; }), Value(function(w1207, "", 1, {}, 0))}; call(P14_12997, undefined, t18792, uint32_t(4)); });
(void)({ const Value t18794[] = {TX(1168), Value(0.0), ({ Obj* t18795 = object(5); copyInto(t18795, R3_12998); t18795->put(NM(883), TX(690)); t18795->put(NM(886), Value(1.0)); t18795->put(NM(468), Value(true)); t18795->put(NM(889), Value(function(w1208, "when", 2, {}, 2))); Value{t18795}; }), Value(function(w1209, "", 1, {}, 0))}; call(P14_12997, undefined, t18794, uint32_t(4)); });
(void)({ const Value t18796[] = {TX(1169), Value(0.0), ({ Obj* t18797 = object(4); copyInto(t18797, R3_12998); t18797->put(NM(883), TX(690)); t18797->put(NM(30), Value(3.0)); t18797->put(NM(84), Value(9.0)); Value{t18797}; }), Value(function(w1210, "", 1, {}, 0))}; call(P14_12997, undefined, t18796, uint32_t(4)); });
(void)({ const Value t18798[] = {TX(1170), Value(0.0), ({ Obj* t18799 = object(4); copyInto(t18799, R3_12998); t18799->put(NM(947), get(G.WC_945, NM(76), SITE(12168))); t18799->put(NM(883), TX(52)); t18799->put(NM(886), Value(1.0)); Value{t18799}; }), Value(function(w1212, "", 1, {}, 0))}; call(P14_12997, undefined, t18798, uint32_t(4)); });
(void)({ const Value t18800[] = {TX(1171), Value(0.0), ({ Obj* t18801 = object(5); copyInto(t18801, R3_12998); t18801->put(NM(947), Value((num(get(G.WC_945, NM(841), SITE(12169))) - 2.0))); t18801->put(NM(883), TX(52)); t18801->put(NM(886), Value(1.0)); t18801->put(NM(468), Value(true)); Value{t18801}; }), Value(function(w1213, "", 1, {}, 0))}; call(P14_12997, undefined, t18800, uint32_t(4)); });
(void)({ const Value t18802[] = {TX(1172), Value(0.0), ({ Obj* t18803 = object(5); copyInto(t18803, R3_12998); t18803->put(NM(947), get(G.WC_945, NM(841), SITE(12170))); t18803->put(NM(883), TX(52)); t18803->put(NM(886), Value(1.0)); t18803->put(NM(468), Value(true)); Value{t18803}; }), Value(function(w1218, "", 1, {}, 0))}; call(P14_12997, undefined, t18802, uint32_t(4)); });
(void)({ const Value t18804[] = {TX(1173), Value(2.0), ({ Obj* t18805 = object(5); copyInto(t18805, R3_12998); t18805->put(NM(947), get(G.WC_945, NM(841), SITE(12171))); t18805->put(NM(883), TX(52)); t18805->put(NM(886), Value(1.0)); t18805->put(NM(468), Value(true)); Value{t18805}; }), Value(function(w1219, "", 1, {}, 0))}; call(P14_12997, undefined, t18804, uint32_t(4)); });
(void)({ const Value t18806[] = {TX(1174), Value(0.0), ({ Obj* t18807 = object(5); copyInto(t18807, R3_12998); t18807->put(NM(947), Value(G.BOARD_948)); t18807->put(NM(883), TX(52)); t18807->put(NM(886), Value(1.0)); t18807->put(NM(468), Value(true)); Value{t18807}; }), Value(function(w1220, "", 1, {}, 0))}; call(P14_12997, undefined, t18806, uint32_t(4)); });
(void)({ const Value t18808[] = {TX(1175), Value(0.0), ({ Obj* t18809 = object(5); copyInto(t18809, R3_12998); t18809->put(NM(947), Value(G.SCOPE_949)); t18809->put(NM(883), TX(653)); t18809->put(NM(886), Value(1.0)); t18809->put(NM(931), listed({TX(43)})); Value{t18809}; }), Value(function(w1226, "", 1, {}, 0))}; call(P14_12997, undefined, t18808, uint32_t(4)); });
(void)({ const Value t18810[] = {TX(1176), Value(0.0), ({ Obj* t18811 = object(3); copyInto(t18811, R3_12998); t18811->put(NM(883), TX(653)); t18811->put(NM(30), Value(3.0)); Value{t18811}; }), Value(function(w1227, "", 1, {}, 0))}; call(P14_12997, undefined, t18810, uint32_t(4)); });
(void)({ const Value t18812[] = {TX(1177), Value(0.0), ({ Obj* t18813 = object(4); copyInto(t18813, R3_12998); t18813->put(NM(883), listed({TX(653), TX(660)})); t18813->put(NM(30), Value(3.4)); t18813->put(NM(84), Value(15.0)); Value{t18813}; }), Value(function(w1229, "", 1, {}, 0))}; call(P14_12997, undefined, t18812, uint32_t(4)); });
(void)({ const Value t18814[] = {TX(1178), Value(0.0), ({ Obj* t18815 = object(4); copyInto(t18815, R3_12998); t18815->put(NM(883), TX(653)); t18815->put(NM(30), Value(4.4)); t18815->put(NM(84), Value(7.0)); Value{t18815}; }), Value(function(w1230, "", 1, {}, 0))}; call(P14_12997, undefined, t18814, uint32_t(4)); });
(void)({ const Value t18816[] = {TX(1179), Value(0.0), ({ Obj* t18817 = object(4); copyInto(t18817, R3_12998); t18817->put(NM(883), TX(653)); t18817->put(NM(30), Value(7.0)); t18817->put(NM(84), Value(8.0)); Value{t18817}; }), Value(function(w1236, "", 1, {}, 0))}; call(P14_12997, undefined, t18816, uint32_t(4)); });
(void)({ const Value t18818[] = {TX(1180), Value(0.0), ({ Obj* t18819 = object(4); copyInto(t18819, R3_12998); t18819->put(NM(883), TX(653)); t18819->put(NM(30), Value(8.0)); t18819->put(NM(84), Value(12.0)); Value{t18819}; }), Value(function(w1239, "", 1, {}, 0))}; call(P14_12997, undefined, t18818, uint32_t(4)); });
(void)({ const Value t18820[] = {TX(1181), Value(0.0), ({ Obj* t18821 = object(3); copyInto(t18821, R3_12998); t18821->put(NM(883), TX(653)); t18821->put(NM(30), Value(7.0)); Value{t18821}; }), Value(function(w1240, "", 1, {}, 0))}; call(P14_12997, undefined, t18820, uint32_t(4)); });
(void)({ const Value t18822[] = {TX(1182), Value(0.0), ({ Obj* t18823 = object(4); copyInto(t18823, R3_12998); t18823->put(NM(883), TX(52)); t18823->put(NM(30), Value(3.0)); t18823->put(NM(84), Value(4.0)); Value{t18823}; }), Value(function(w1241, "", 1, {}, 0))}; call(P14_12997, undefined, t18822, uint32_t(4)); });
(void)({ const Value t18824[] = {TX(1183), Value(0.0), ({ Obj* t18825 = object(4); copyInto(t18825, R3_12998); t18825->put(NM(883), TX(660)); t18825->put(NM(30), Value(4.0)); t18825->put(NM(84), Value(9.0)); Value{t18825}; }), Value(function(w1243, "", 1, {}, 0))}; call(P14_12997, undefined, t18824, uint32_t(4)); });
(void)({ const Value t18826[] = {TX(1184), Value(1.0), ({ Obj* t18827 = object(4); copyInto(t18827, R3_12998); t18827->put(NM(883), listed({TX(660), TX(653)})); t18827->put(NM(30), Value(4.0)); t18827->put(NM(84), Value(7.0)); Value{t18827}; }), Value(function(w1253, "", 1, {}, 0))}; call(P14_12997, undefined, t18826, uint32_t(4)); });
(void)({ const Value t18828[] = {TX(1185), Value(1.0), ({ Obj* t18829 = object(4); t18829->put(NM(887), TX(735)); copyInto(t18829, R3_12998); t18829->put(NM(883), TX(654)); t18829->put(NM(84), Value(12.0)); Value{t18829}; }), Value(function(w1254, "", 1, {}, 0))}; call(P14_12997, undefined, t18828, uint32_t(4)); });
(void)({ const Value t18830[] = {TX(1186), Value(1.0), ({ Obj* t18831 = object(5); copyInto(t18831, R3_12998); t18831->put(NM(883), TX(653)); t18831->put(NM(30), Value(3.0)); t18831->put(NM(84), Value(12.0)); t18831->put(NM(189), Value(false)); Value{t18831}; }), Value(function(w1255, "", 1, {}, 0))}; call(P14_12997, undefined, t18830, uint32_t(4)); });
(void)({ const Value t18832[] = {TX(1187), Value(1.0), ({ Obj* t18833 = object(4); copyInto(t18833, R3_12998); t18833->put(NM(883), TX(653)); t18833->put(NM(30), Value(2.6)); t18833->put(NM(189), Value(false)); Value{t18833}; }), Value(function(w1257, "", 1, {}, 0))}; call(P14_12997, undefined, t18832, uint32_t(4)); });
(void)({ const Value t18834[] = {TX(1188), Value(2.0), ({ Obj* t18835 = object(5); copyInto(t18835, R3_12998); t18835->put(NM(883), TX(653)); t18835->put(NM(30), Value(3.0)); t18835->put(NM(84), Value(23.0)); t18835->put(NM(882), HOT3_12999); Value{t18835}; }), Value(function(w1258, "", 1, {}, 0))}; call(P14_12997, undefined, t18834, uint32_t(4)); });
(void)({ const Value t18836[] = {TX(1189), Value(2.0), ({ Obj* t18837 = object(5); copyInto(t18837, R3_12998); t18837->put(NM(883), listed({TX(52), TX(660)})); t18837->put(NM(30), Value(3.0)); t18837->put(NM(84), Value(13.0)); t18837->put(NM(189), Value(false)); Value{t18837}; }), Value(function(w1259, "", 1, {}, 0))}; call(P14_12997, undefined, t18836, uint32_t(4)); });
(void)({ const Value t18838[] = {TX(1190), Value(2.0), ({ Obj* t18839 = object(3); copyInto(t18839, R3_12998); t18839->put(NM(883), TX(654)); t18839->put(NM(84), Value(3.0)); Value{t18839}; }), Value(function(w1260, "", 1, {}, 0))}; call(P14_12997, undefined, t18838, uint32_t(4)); });
(void)({ const Value t18840[] = {TX(1191), Value(2.0), ({ Obj* t18841 = object(6); t18841->put(NM(887), TX(735)); copyInto(t18841, R3_12998); t18841->put(NM(882), listed({TX(12), TX(19), TX(11), TX(10)})); t18841->put(NM(883), TX(653)); t18841->put(NM(30), Value(6.0)); t18841->put(NM(84), Value(6.0)); Value{t18841}; }), Value(function(w1261, "", 1, {}, 0))}; call(P14_12997, undefined, t18840, uint32_t(4)); });
(void)({ const Value t18842[] = {TX(1192), Value(2.0), ({ Obj* t18843 = object(5); copyInto(t18843, R3_12998); t18843->put(NM(883), TX(654)); t18843->put(NM(84), Value(2.0)); t18843->put(NM(189), Value(false)); t18843->put(NM(882), ({ Arr* t18844 = array(3); spread(t18844, EU_13000); t18844->push(TX(41)); t18844->push(TX(11)); Value{t18844}; })); Value{t18843}; }), Value(function(w1268, "", 1, {}, 0))}; call(P14_12997, undefined, t18842, uint32_t(4)); });
(void)({ const Value t18845[] = {TX(1193), Value(2.0), ({ Obj* t18846 = object(5); copyInto(t18846, R3_12998); t18846->put(NM(883), TX(653)); t18846->put(NM(30), Value(6.0)); t18846->put(NM(882), ({ Arr* t18847 = array(2); spread(t18847, EU_13000); t18847->push(TX(41)); Value{t18847}; })); t18846->put(NM(189), Value(false)); Value{t18846}; }), Value(function(w1271, "", 1, {}, 0))}; call(P14_12997, undefined, t18845, uint32_t(4)); });
(void)({ const Value t18848[] = {TX(1194), Value(0.0), ({ Obj* t18849 = object(3); copyInto(t18849, R3_12998); t18849->put(NM(883), TX(660)); t18849->put(NM(30), Value(2.6)); Value{t18849}; }), Value(function(w1276, "", 1, {}, 0))}; call(P14_12997, undefined, t18848, uint32_t(4)); });
return undefined;
}
// function 32146
Value w1320(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13339 = c.fn->held_()[0];  Value a2_13346 = c[0]; 
return ({ const Value t20970[] = {S37_13339, a2_13346, add(get(a2_13346, NM(0), SITE(13528)), Value(0.1)), Value(0.8)}; call(G.leap_5735, undefined, t20970, uint32_t(4)); });
}
// function 33667
Value w1357(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13505 = c.fn->held_()[0];  Value a2_13510 = c[0]; Value i_13511 = c[1]; 
return ({ const Value t21968 = a2_13510; ({ const Value t21969[] = {Value(({ double t21970 = (num(get(S37_13505, NM(0), SITE(14169))) - 2.4); (t21970 + (num(i_13511) * 0.6)); })), get(S37_13505, NM(88), SITE(14170)), G.slow2_997}; invoke(t21968, NM(900), SITE(14171), t21969, uint32_t(3)); }); });
}
// head6 36593
Value f1454(Value f3_13933, Value c2_13876, Value q2_13882, double turn5_13901, double bob_13895) { 
return f1453(Value(function(w1455, "", 0, {c2_13876, q2_13882, Value(turn5_13901), f3_13933}, 2)), c2_13876, bob_13895);
}
// function 36777
Value w1468(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13876 = c.fn->held_()[0]; const Value C5_13885 = c.fn->held_()[1]; const Value q2_13882 = c.fn->held_()[2]; const Value o_13881 = c.fn->held_()[3];   
(void)({ const Value t23522 = c2_13876; invoke(t23522, NM(54), SITE(15410), nullptr, uint32_t(0)); });
(void)({ const Value t23523 = c2_13876; invoke(t23523, NM(141), SITE(15411), nullptr, uint32_t(0)); });
(void)({ const Value t23524 = get(C5_13885, NM(248), SITE(15412)); set(c2_13876, NM(140), t23524, SITE(15413)); t23524; });
double L3_13987 = ({ Value t23525 = get(q2_13882, NM(983), SITE(15414)); (num(t23525) - num(element(get(q2_13882, NM(584), SITE(15415)), 1.0))); }); Value e_13988 = ({ const bool t23526 = less(get(o_13881, NM(740), SITE(15416)), Value(0.5), 1); !t23526 ? Value(t23526) : get(q2_13882, NM(320), SITE(15417)); }); const Value t23527 = listOf((truthy(e_13988) ? listed({Value(0.32), Value(((-num(element(get(q2_13882, NM(584), SITE(15418)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_13882, NM(320), SITE(15419))) ? 0.14 : 0.16)), Value((truthy(get(q2_13882, NM(320), SITE(15420))) ? (L3_13987 * 0.88) : (L3_13987 * 0.96)))}))); Value hx7_13989 = element(t23527, 0.0); Value hy2_13990 = element(t23527, 1.0);
(void)({ const Value t23528 = get(C5_13885, NM(248), SITE(15421)); set(c2_13876, NM(49), t23528, SITE(15422)); t23528; });
(void)({ const Value t23529 = c2_13876; ({ const Value t23530[] = {add(hx7_13989, Value(0.04)), hy2_13990, Value((truthy(get(q2_13882, NM(320), SITE(15423))) ? 0.07 : 0.1)), Value((truthy(get(q2_13882, NM(320), SITE(15424))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU20_1056)}; invoke(t23529, NM(142), SITE(15425), t23530, uint32_t(7)); }); });
(void)({ const Value t23531 = c2_13876; invoke(t23531, NM(143), SITE(15426), nullptr, uint32_t(0)); });
(void)({ const Value t23532 = c2_13876; invoke(t23532, NM(141), SITE(15427), nullptr, uint32_t(0)); });
if (truthy(get(q2_13882, NM(320), SITE(15428)))) {
{
(void)({ const Value t23533 = c2_13876; ({ const Value t23534[] = {add(hx7_13989, Value(0.08)), add(hy2_13990, Value(0.03))}; invoke(t23533, NM(148), SITE(15429), t23534, uint32_t(2)); }); });
(void)({ const Value t23535 = c2_13876; ({ const Value t23536[] = {add(hx7_13989, Value(0.2)), Value((num(hy2_13990) - 0.06))}; invoke(t23535, NM(147), SITE(15430), t23536, uint32_t(2)); }); });
(void)({ const Value t23537 = c2_13876; ({ const Value t23538[] = {add(hx7_13989, Value(0.08)), Value((num(hy2_13990) - 0.04))}; invoke(t23537, NM(147), SITE(15431), t23538, uint32_t(2)); }); });
(void)({ const Value t23539 = get(C5_13885, NM(768), SITE(15432)); set(c2_13876, NM(49), t23539, SITE(15433)); t23539; });
}
} else {
{
(void)({ const Value t23540 = c2_13876; ({ const Value t23541[] = {add(hx7_13989, Value(0.1)), add(hy2_13990, Value(0.03))}; invoke(t23540, NM(148), SITE(15434), t23541, uint32_t(2)); }); });
(void)({ const Value t23542 = c2_13876; ({ const Value t23543[] = {add(hx7_13989, Value(0.27)), Value((num(hy2_13990) - 0.01))}; invoke(t23542, NM(147), SITE(15435), t23543, uint32_t(2)); }); });
(void)({ const Value t23544 = c2_13876; ({ const Value t23545[] = {add(hx7_13989, Value(0.1)), Value((num(hy2_13990) - 0.05))}; invoke(t23544, NM(147), SITE(15436), t23545, uint32_t(2)); }); });
(void)({ const Value t23546 = get(C5_13885, NM(990), SITE(15437)); set(c2_13876, NM(49), t23546, SITE(15438)); t23546; });
}
}
(void)({ const Value t23547 = c2_13876; invoke(t23547, NM(143), SITE(15439), nullptr, uint32_t(0)); });
(void)({ const Value t23548 = c2_13876; invoke(t23548, NM(61), SITE(15440), nullptr, uint32_t(0)); });
return undefined;
}
// patch2 38006
Value f1480(Value f3_14083, double W8_14084, double H6_14085, double s2_14086, double x02_14087, Value high4_14088, Value to_14089) { 
Value P14_14090 = ({ const Value t23821 = ({ const Value t23819 = get(f3_14083, NM(213), SITE(15722)); ({ const Value t23820[] = {Value(function(w1481, "", 1, {}, 2))}; invoke(t23819, NM(4), SITE(15723), t23820, uint32_t(1)); }); }); ({ const Value t23822[] = {Value(function(w1482, "", 1, {Value(x02_14087), Value(s2_14086), high4_14088}, 2))}; invoke(t23821, NM(41), SITE(15724), t23822, uint32_t(1)); }); });
if (!truthy(lengthOf(P14_14090, SITE(15725)))) {
return undefined;
}
double r_14091 = Jmax(0.0, Jround(((num(get(f3_14083, NM(59), SITE(15726))) * s2_14086) / 2.0))); double m3_14092 = ((3.0 * r_14091) + 2.0); Value xs_14093 = ({ const Value t23824 = ({ const Value t23823 = P14_14090; invoke(t23823, NM(618), SITE(15727), nullptr, uint32_t(0)); }); ({ const Value t23825[] = {Value(function(w1484, "", 1, {}, 2))}; invoke(t23824, NM(41), SITE(15728), t23825, uint32_t(1)); }); }); Value ys_14094 = ({ const Value t23827 = ({ const Value t23826 = P14_14090; invoke(t23826, NM(618), SITE(15729), nullptr, uint32_t(0)); }); ({ const Value t23828[] = {Value(function(w1485, "", 1, {}, 2))}; invoke(t23827, NM(41), SITE(15730), t23828, uint32_t(1)); }); }); double X02_14095 = (std::floor(num(({ const Value t23829 = global(NM(39), SITE(15731)); ({ Arr* t23830 = array(1); spread(t23830, xs_14093); const Value t23830r = invoke(t23829, NM(259), SITE(15732), t23830->a, uint32_t(t23830->n)); keep(t23830); t23830r; }); }))) - m3_14092); double Y02_14096 = (std::floor(num(({ const Value t23831 = global(NM(39), SITE(15733)); ({ Arr* t23832 = array(1); spread(t23832, ys_14094); const Value t23832r = invoke(t23831, NM(259), SITE(15734), t23832->a, uint32_t(t23832->n)); keep(t23832); t23832r; }); }))) - m3_14092); double w_14097 = ((std::ceil(num(({ const Value t23833 = global(NM(39), SITE(15735)); ({ Arr* t23834 = array(1); spread(t23834, xs_14093); const Value t23834r = invoke(t23833, NM(260), SITE(15736), t23834->a, uint32_t(t23834->n)); keep(t23834); t23834r; }); }))) + m3_14092) - X02_14095); double h4_14098 = ((std::ceil(num(({ const Value t23835 = global(NM(39), SITE(15737)); ({ Arr* t23836 = array(1); spread(t23836, ys_14094); const Value t23836r = invoke(t23835, NM(260), SITE(15738), t23836->a, uint32_t(t23836->n)); keep(t23836); t23836r; }); }))) + m3_14092) - Y02_14096);
Value A3_14099 = ({ const Value t23837[] = {Value((w_14097 * h4_14098))}; construct(global(NM(490), SITE(15739)), t23837, uint32_t(1)); }); Value B12_14100 = ({ const Value t23838[] = {Value((w_14097 * h4_14098))}; construct(global(NM(490), SITE(15740)), t23838, uint32_t(1)); });
{ double y_14107 = 0.0;
for (; (y_14107 < h4_14098); (y_14107 = (y_14107 + 1.0))) {
{ double e_14108 = 0.0;
for (; (e_14108 < 4.0); (e_14108 = (e_14108 + 1.0))) {
{
double Y_14109 = ({ double t23841 = (Y02_14096 + y_14107); (t23841 + ((e_14108 + 0.5) / 4.0)); }); Value c2_14110 = Value(array());
for (Walk t23842(P14_14090); t23842.next();) { Value l_14111 = t23842.now();
{ double n3_14112 = 0.0;
for (; ({ double t23844 = n3_14112; less(Value(t23844), lengthOf(l_14111, SITE(15741)), 0); }); (n3_14112 = (n3_14112 + 1.0))) {
{
const Value t23845 = listOf(element(l_14111, n3_14112)); Value a2_14113 = element(t23845, 0.0); Value b_14114 = element(t23845, 1.0); const Value t23847 = listOf(element(l_14111, ({ double t23846 = (n3_14112 + 1.0); Jmod(t23846, num(lengthOf(l_14111, SITE(15742)))); }))); Value u_14115 = element(t23847, 0.0); Value v_14116 = element(t23847, 1.0);
if (({ bool t23848 = less(b_14114, Value(Y_14109), 1); !(t23848 == less(v_14116, Value(Y_14109), 1)); })) {
(void)({ const Value t23849 = c2_14110; ({ const Value t23850[] = {add(a2_14113, Value(({ double t23852 = ({ double t23851 = (num(u_14115) - num(a2_14113)); (t23851 * (Y_14109 - num(b_14114))); }); (t23852 / (num(v_14116) - num(b_14114))); })))}; invoke(t23849, NM(5), SITE(15743), t23850, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t23853 = c2_14110; ({ const Value t23854[] = {Value(function(w1486, "", 2, {}, 2))}; invoke(t23853, NM(21), SITE(15744), t23854, uint32_t(1)); }); });
{ double n3_14119 = 0.0;
for (; ({ double t23856 = (n3_14119 + 1.0); less(Value(t23856), lengthOf(c2_14110, SITE(15745)), 0); }); (void)(n3_14119 = (n3_14119 + 2.0))) {
{
double a2_14120 = (num(element(c2_14110, n3_14119)) - X02_14095); double b_14121 = (num(element(c2_14110, (n3_14119 + 1.0))) - X02_14095);
{ double x_14122 = std::floor(a2_14120);
for (; ((x_14122 <= b_14121) && (x_14122 < w_14097)); (x_14122 = (x_14122 + 1.0))) {
if ((x_14122 >= 0.0)) {
(void)({ const Value t23858 = A3_14099; const Value t23859 = Value(({ double t23862 = (y_14107 * w_14097); (t23862 + x_14122); })); const Value t23860 = element(t23858, t23859); const Value t23861 = add(t23860, Value((0.25 * Jmax(0.0, ({ double t23863 = Jmin(b_14121, (x_14122 + 1.0)); (t23863 - Jmax(a2_14120, x_14122)); }))))); put(t23858, t23859, t23861); t23861; });
}
} }
}
} }
}
} }
} }
if (truthy(r_14091)) {
{ double p_14123 = 0.0;
for (; (p_14123 < 3.0); (p_14123 = (p_14123 + 1.0))) {
{
double q2_14124 = (1.0 / ((2.0 * r_14091) + 1.0));
{ double y_14126 = 0.0;
for (; (y_14126 < h4_14098); (y_14126 = (y_14126 + 1.0))) {
{
Value t2_14127 = Value(0.0);
{ double x_14128 = (-r_14091);
for (; (x_14128 < w_14097); (x_14128 = (x_14128 + 1.0))) {
{
if (((x_14128 + r_14091) < w_14097)) {
(void)(t2_14127 = ({ Value t23868 = t2_14127; add(t23868, element(A3_14099, (({ double t23867 = (y_14126 * w_14097); (t23867 + x_14128); }) + r_14091))); }));
}
if ((((x_14128 - r_14091) - 1.0) >= 0.0)) {
(void)(t2_14127 = Value(({ Value t23870 = t2_14127; (num(t23870) - num(element(A3_14099, ((({ double t23869 = (y_14126 * w_14097); (t23869 + x_14128); }) - r_14091) - 1.0)))); })));
}
if ((x_14128 >= 0.0)) {
(void)({ double t23873 = ({ double t23871 = (y_14126 * w_14097); (t23871 + x_14128); }); ({ const double t23872 = (num(t2_14127) * q2_14124); put(B12_14100, Value(t23873), Value(t23872)); t23872; }); });
}
}
} }
}
} }
Value t_14125 = ({ const Value t23874[] = {Value(w_14097)}; construct(global(NM(403), SITE(15746)), t23874, uint32_t(1)); });
{ double y_14129 = (-r_14091);
for (; (y_14129 < h4_14098); (y_14129 = (y_14129 + 1.0))) {
{
double a2_14130 = ((y_14129 + r_14091) * w_14097); double b_14131 = (((y_14129 - r_14091) - 1.0) * w_14097); double o_14132 = (y_14129 * w_14097);
if (((y_14129 + r_14091) < h4_14098)) {
{ double x_14133 = 0.0;
for (; (x_14133 < w_14097); (x_14133 = (x_14133 + 1.0))) {
(void)({ const Value t23877 = t_14125; const Value t23878 = Value(x_14133); const Value t23879 = element(t23877, t23878); const Value t23880 = add(t23879, element(B12_14100, (a2_14130 + x_14133))); put(t23877, t23878, t23880); t23880; });
} }
}
if ((((y_14129 - r_14091) - 1.0) >= 0.0)) {
{ double x_14134 = 0.0;
for (; (x_14134 < w_14097); (x_14134 = (x_14134 + 1.0))) {
(void)({ const Value t23882 = t_14125; const Value t23883 = Value(x_14134); const Value t23884 = element(t23882, t23883); const double t23885 = (num(t23884) - num(element(B12_14100, (b_14131 + x_14134)))); put(t23882, t23883, Value(t23885)); t23885; });
} }
}
if ((y_14129 >= 0.0)) {
{ double x_14135 = 0.0;
for (; (x_14135 < w_14097); (x_14135 = (x_14135 + 1.0))) {
(void)({ double t23888 = (o_14132 + x_14135); ({ const double t23887 = (num(element(t_14125, x_14135)) * q2_14124); put(A3_14099, Value(t23888), Value(t23887)); t23887; }); });
} }
}
}
} }
}
} }
}
{ double y_14136 = Jmax(0.0, (-Y02_14096));
for (; ((y_14136 < h4_14098) && ((y_14136 + Y02_14096) < H6_14085)); (y_14136 = (y_14136 + 1.0))) {
{ double x_14137 = Jmax(0.0, (-X02_14095));
for (; ((x_14137 < w_14097) && ((x_14137 + X02_14095) < W8_14084)); (x_14137 = (x_14137 + 1.0))) {
{
Value v_14138 = element(A3_14099, ({ double t23891 = (y_14136 * w_14097); (t23891 + x_14137); }));
if (less(v_14138, Value(0.002), 1)) {
{
double o_14139 = (({ double t23892 = ((y_14136 + Y02_14096) * W8_14084); (t23892 + x_14137); }) + X02_14095);
(void)({ const double t23894 = (1.0 - ({ double t23893 = (1.0 - num(element(to_14089, o_14139))); (t23893 * (1.0 - (num(get(f3_14083, NM(117), SITE(15747))) * num(v_14138)))); })); put(to_14089, Value(o_14139), Value(t23894)); t23894; });
}
}
}
} }
} }
return undefined;
}
// function 41585
Value w1556(const Call& c) { (void)c;   const Value star3_14741 = c.fn->held_()[0]; const Value f3_14781 = c.fn->held_()[1];  Value v_14784 = c[0]; Value k_14785 = c[1]; 
return ({ const Value t25121 = get(star3_14741, NM(1048), SITE(16461)); const Value t25122 = element(t25121, (truthy(k_14785) ? TX(89) : TX(90))); ({ Arr* t25123 = array(1); spread(t25123, ({ const Value t25124[] = {v_14784}; call(f3_14781, undefined, t25124, uint32_t(1)); })); const Value t25123r = call(t25122, t25121, t25123->a, uint32_t(t25123->n)); keep(t25123); t25123r; }); });
}
// function 41874
Value w1582(const Call& c) { (void)c;     Value f3_14930 = c[0]; 
return get(f3_14930, NM(210), SITE(16647));
}
// function 42651
Value w1629(const Call& c) { (void)c;   const Value A3_15224 = c.fn->held_()[0]; const Value B12_15225 = c.fn->held_()[1]; const Value base9_14972 = c.fn->held_()[2]; const Value ctx_14944 = c.fn->held_()[3]; const Value line8_15213 = c.fn->held_()[4]; const Value tone3_14962 = c.fn->held_()[5]; const double u_14970 = num(c.fn->held_()[6]);   
(void)f1625(A3_15224, B12_15225, ctx_14944);
(void)({ const Value t26605 = base9_14972; set(ctx_14944, NM(163), t26605, SITE(17615)); t26605; });
(void)({ const Value t26606 = f1626(listed({TX(1535), TX(1536), TX(1537), TX(1538)}), A3_15224, ctx_14944, tone3_14962); set(ctx_14944, NM(49), t26606, SITE(17616)); t26606; });
(void)({ const Value t26607 = ctx_14944; ({ const Value t26608[] = {TX(201)}; invoke(t26607, NM(143), SITE(17617), t26608, uint32_t(1)); }); });
(void)f1589(Value(0.6), Value(0.8), u_14970, ctx_14944, base9_14972);
(void)({ const Value t26609 = line8_15213; set(ctx_14944, NM(140), t26609, SITE(17618)); t26609; });
(void)({ const Value t26610 = ctx_14944; invoke(t26610, NM(145), SITE(17619), nullptr, uint32_t(0)); });
return undefined;
}
// star 48911
Value f1719(Value p_16395, Value s2_16396) { Globals& G = *now_; if (missing(s2_16396)) s2_16396 = Value(object()); 
Value R3_16397 = ({ const Value t28802[] = {Value(17.0)}; call(G.rng_1402, undefined, t28802, uint32_t(1)); }); Value steel_16398 = ({ const Value t28803 = p_16395; ({ const Value t28804[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1639)}), listed({Value(0.4), TX(1640)}), listed({Value(1.0), TX(1641)})}; invoke(t28803, NM(201), SITE(18801), t28804, uint32_t(7)); }); });
{ Box* q2_16399 = box(Value(0.0));
for (bool t28805 = false;; t28805 = true) { if (t28805) { q2_16399 = box(q2_16399->v); (q2_16399->v = Value((num(q2_16399->v) + 1.0)));
 } if (!less(q2_16399->v, Value(9.0), 0)) break;
(void)({ const Value t28806 = p_16395; ({ const Value t28807[] = {Value(0.0), Value(0.0), Value(function(w1720, "", 1, {Value(reinterpret_cast<uint64_t>(q2_16399), 0), steel_16398, s2_16396, R3_16397}, 2)), Value((({ Value t28808 = q2_16399->v; (num(t28808) * num(G.TAU28_1400)); }) / 9.0))}; invoke(t28806, NM(410), SITE(18802), t28807, uint32_t(4)); }); });
} }
(void)({ const Value t28809 = p_16395; ({ const Value t28810[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t28811 = p_16395; ({ const Value t28812[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1642)}), listed({Value(1.0), TX(1639)})}; invoke(t28811, NM(201), SITE(18803), t28812, uint32_t(6)); }); })}; invoke(t28809, NM(94), SITE(18804), t28810, uint32_t(4)); }); });
(void)({ const Value t28813 = p_16395; ({ const Value t28814[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1643), Value(0.013)}; invoke(t28813, NM(94), SITE(18805), t28814, uint32_t(6)); }); });
{ Box* n3_16408 = box(Value(0.0));
for (bool t28815 = false;; t28815 = true) { if (t28815) { n3_16408 = box(n3_16408->v); (n3_16408->v = Value((num(n3_16408->v) + 1.0)));
 } if (!less(n3_16408->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_16408->v), 9.0) > 3.0) || less(n3_16408->v, Value(9.0), 1))) {
(void)({ const Value t28816 = p_16395; ({ const Value t28817[] = {({ const Value t28819 = ({ const Value t28818[] = {Value(0.011)}; call(G.hex2_1408, undefined, t28818, uint32_t(1)); }); ({ const Value t28820[] = {Value(function(w1721, "", 1, {Value(reinterpret_cast<uint64_t>(n3_16408), 0)}, 2))}; invoke(t28819, NM(41), SITE(18806), t28820, uint32_t(1)); }); }), TX(1644), G.INK4_1401, Value(0.002)}; invoke(t28816, NM(584), SITE(18807), t28817, uint32_t(4)); }); });
}
} }
(void)({ const Value t28821[] = {p_16395, ({ const Value t28822 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t28823[] = {Value(function(w1722, "", 1, {}, 2))}; invoke(t28822, NM(41), SITE(18808), t28823, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_1409, undefined, t28821, uint32_t(3)); });
(void)({ const Value t28824 = p_16395; ({ const Value t28825[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t28826 = p_16395; ({ const Value t28827[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1645)}), listed({Value(1.0), TX(1646)})}; invoke(t28826, NM(201), SITE(18809), t28827, uint32_t(6)); }); })}; invoke(t28824, NM(94), SITE(18810), t28825, uint32_t(4)); }); });
{ double n3_16413 = 0.0;
for (; (n3_16413 < 12.0); (n3_16413 = (n3_16413 + 1.0))) {
{
double a2_16414 = ({ Value t28829 = call(R3_16397, undefined, nullptr, uint32_t(0)); (num(t28829) * num(G.TAU28_1400)); });
(void)({ const Value t28830 = p_16395; ({ const Value t28831[] = {listed({listed({Value((std::cos(a2_16414) * 0.165)), Value((std::sin(a2_16414) * 0.165))}), listed({Value((std::cos((a2_16414 + 0.1)) * (0.18 + (num(call(R3_16397, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_16414 + 0.1)) * (0.18 + (num(call(R3_16397, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1647), Value(0.003)}; invoke(t28830, NM(168), SITE(18811), t28831, uint32_t(3)); }); });
}
} }
(void)({ const Value t28832 = p_16395; ({ const Value t28833[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1648), Value(0.0), Value(0.01)}; invoke(t28832, NM(108), SITE(18812), t28833, uint32_t(7)); }); });
(void)({ const Value t28834 = p_16395; ({ const Value t28835[] = {TX(1649), Value(0.0), TX(1648), Value(0.009)}; invoke(t28834, NM(768), SITE(18813), t28835, uint32_t(4)); }); });
if ((({ Value t28836 = get(p_16395, NM(117), SITE(18814)); (num(t28836) * num(get(G.Pen2_1336, NM(88), SITE(18815)))); }) > 190.0)) {
(void)({ const Value t28837 = p_16395; ({ const Value t28838[] = {TX(1650), Value(0.0), Value((-0.124)), Value(0.04), TX(1651), TX(34), Value(600.0)}; invoke(t28837, NM(104), SITE(18816), t28838, uint32_t(7)); }); });
}
(void)({ const Value t28839 = p_16395; ({ const Value t28840[] = {Value(0.0), Value(0.0), Value(function(w1723, "", 1, {}, 2)), Value((-0.3))}; invoke(t28839, NM(410), SITE(18817), t28840, uint32_t(4)); }); });
if (!equal(get(s2_16396, NM(1256), SITE(18818)), Value(0.0))) {
{
(void)({ const Value t28841 = p_16395; ({ const Value t28842[] = {Value(0.3), Value((-0.42)), Value(function(w1724, "", 1, {}, 2)), Value((-0.35))}; invoke(t28841, NM(410), SITE(18819), t28842, uint32_t(4)); }); });
(void)({ const Value t28843 = p_16395; ({ const Value t28844[] = {Value((-0.235)), Value((-0.5)), Value(function(w1725, "", 1, {}, 2)), Value(0.5)}; invoke(t28843, NM(410), SITE(18820), t28844, uint32_t(4)); }); });
(void)({ const Value t28845 = p_16395; ({ const Value t28846[] = {Value(0.13), Value((-0.6)), Value(function(w1726, "", 1, {}, 2)), Value((-0.3))}; invoke(t28845, NM(410), SITE(18821), t28846, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1719(const Call& c) { (void)c;  return Value(f1719(c[0], c[1])); }
// function 48993
Value w1731(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_16422 = c.fn->held_()[0];  Value p2_16441 = c[0]; 
return ({ const Value t28948[] = {p2_16441, Value(0.05), Value(less(hot3_16422, Value(0.7), 1))}; call(G.spud_1410, undefined, t28948, uint32_t(3)); });
}
// cutface 49320
Value f1739(Value K_16483, Value q2_16484, Value o_16485) { Globals& G = *now_; 
const Value t29094 = K_16483; needObject(t29094); Value c2_16486 = get(t29094, NM(110), SITE(18944)); Value css11_16487 = get(t29094, NM(198), SITE(18945)); Value mixc14_16488 = get(t29094, NM(199), SITE(18946)); Value L3_16489 = get(t29094, NM(154), SITE(18947)); Value PX_16490 = get(t29094, NM(268), SITE(18948)); Value PY_16491 = get(t29094, NM(269), SITE(18949)); Value world_16492 = get(t29094, NM(101), SITE(18950)); Value frost_16493 = get(t29094, NM(253), SITE(18951)); Value white2_16494 = get(t29094, NM(307), SITE(18952)); const Value t29095 = o_16485; needObject(t29095); Value pts3_16495 = get(t29095, NM(310), SITE(18953)); Value z_16496 = get(t29095, NM(88), SITE(18954)); Value m3_16497 = get(t29095, NM(200), SITE(18955)); Value a2_16498 = get(t29095, NM(75), SITE(18956)); Value b_16499 = get(t29095, NM(76), SITE(18957)); Value top2_16500 = get(t29095, NM(38), SITE(18958)); Value col_16501 = get(t29095, NM(156), SITE(18959)); Value ground4_16502 = get(t29095, NM(342), SITE(18960)); Value sno_16503 = get(t29095, NM(1262), SITE(18961)); Value crisp_16504 = get(t29095, NM(1263), SITE(18962)); Value blur3_16505 = get(t29095, NM(1264), SITE(18963)); bool soil_16506 = ({ Value t29097 = ({ const Value t29096[] = {get(get(world_16492, NM(63), SITE(18964)), NM(1), SITE(18965)), get(q2_16484, NM(9), SITE(18966))}; call(G.soilOf2_1436, undefined, t29096, uint32_t(2)); }); !equal(t29097, ({ 0.0; undefined; })); }); Value sd_16507 = get(world_16492, NM(86), SITE(18967)); Value dip2_16509 = (soil_16506 ? Value(0.0) : get(q2_16484, NM(823), SITE(18968))); double mid6_16510 = (num(({ Value t29098 = get(q2_16484, NM(75), SITE(18969)); add(t29098, get(q2_16484, NM(76), SITE(18970))); })) / 2.0); double day17_16511 = (0.3 + (0.7 * num(get(L3_16489, NM(231), SITE(18971))))); double high4_16512 = ((num(get(q2_16484, NM(407), SITE(18972))) * 1.35) + 0.4);
double yt_16513 = 1000000000.0; double yb_16514 = (-1000000000.0);
for (Walk t29099(pts3_16495); t29099.next();) { Value p_16524 = t29099.now();
{
(void)(yt_16513 = ({ double t29101 = yt_16513; Jmin(t29101, ({ Value t29100 = element(p_16524, 1.0); (num(t29100) - num(element(p_16524, 2.0))); })); }));
(void)(yb_16514 = ({ double t29102 = yb_16514; Jmax(t29102, num(element(p_16524, 1.0))); }));
}
}
Value x02_16515 = element(element(pts3_16495, 0.0), 0.0); Value x12_16516 = element(({ const Value t29103 = pts3_16495; ({ const Value t29104[] = {Value((-1.0))}; invoke(t29103, NM(6), SITE(18973), t29104, uint32_t(1)); }); }), 0.0);
{
Value g_16525 = ({ const Value t29105 = c2_16486; ({ const Value t29106[] = {Value(0.0), Value(yt_16513), Value(0.0), Value(yb_16514)}; invoke(t29105, NM(233), SITE(18974), t29106, uint32_t(4)); }); });
(void)({ const Value t29107 = g_16525; ({ const Value t29108[] = {Value(0.0), ({ const Value t29109[] = {({ const Value t29110[] = {col_16501, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc14_16488, undefined, t29110, uint32_t(3)); }), Value((0.55 * day17_16511))}; call(css11_16487, undefined, t29109, uint32_t(2)); })}; invoke(t29107, NM(234), SITE(18975), t29108, uint32_t(2)); }); });
(void)({ const Value t29111 = g_16525; ({ const Value t29112[] = {Value(0.45), ({ const Value t29113[] = {col_16501, Value(0.0)}; call(css11_16487, undefined, t29113, uint32_t(2)); })}; invoke(t29111, NM(234), SITE(18976), t29112, uint32_t(2)); }); });
(void)({ const Value t29114 = g_16525; ({ const Value t29115[] = {Value(1.0), ({ const Value t29116[] = {({ const Value t29117[] = {col_16501, G.BLACK6_1434, Value(0.55)}; call(mixc14_16488, undefined, t29117, uint32_t(3)); }), Value(0.62)}; call(css11_16487, undefined, t29116, uint32_t(2)); })}; invoke(t29114, NM(234), SITE(18977), t29115, uint32_t(2)); }); });
(void)({ const Value t29118 = g_16525; set(c2_16486, NM(49), t29118, SITE(18978)); t29118; });
(void)({ const Value t29119 = c2_16486; ({ const Value t29120[] = {x02_16515, Value((yt_16513 - 1.0)), Value((num(x12_16516) - num(x02_16515))), Value((({ double t29121 = yb_16514; (t29121 - yt_16513); }) + 4.0))}; invoke(t29119, NM(243), SITE(18979), t29120, uint32_t(4)); }); });
}

if (soil_16506) {
{
double v_16532 = (1.1 + (2.2 * num(({ const Value t29122[] = {get(q2_16484, NM(92), SITE(18980)), Value(31.0)}; call(G.hash_29, undefined, t29122, uint32_t(2)); }))));
(void)({ Value t29125 = Value(function(w1743, "", 1, {Value(v_16532), sd_16507, m3_16497}, 2)); Value t29126 = Value(function(w1744, "", 1, {sd_16507}, 2)); f1741(t29125, t29126, ({ const Value t29123[] = {({ const Value t29124[] = {col_16501, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc14_16488, undefined, t29124, uint32_t(3)); }), Value((0.3 * day17_16511))}; call(css11_16487, undefined, t29123, uint32_t(2)); }), c2_16486, pts3_16495, m3_16497); });
if (less(({ const Value t29127[] = {get(q2_16484, NM(92), SITE(18981)), Value(32.0)}; call(G.hash_29, undefined, t29127, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t29130 = Value(function(w1745, "", 1, {Value(v_16532), sd_16507, m3_16497}, 2)); Value t29131 = Value(function(w1746, "", 1, {sd_16507}, 2)); f1741(t29130, t29131, ({ const Value t29128[] = {({ const Value t29129[] = {col_16501, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc14_16488, undefined, t29129, uint32_t(3)); }), Value((0.3 * day17_16511))}; call(css11_16487, undefined, t29128, uint32_t(2)); }), c2_16486, pts3_16495, m3_16497); });
}
}
} else {
{ Box* e_16537 = box(Value((-9.0)));
for (bool t29132 = false;; t29132 = true) { if (t29132) { e_16537 = box(e_16537->v); (e_16537->v = Value((num(e_16537->v) + 1.0)));
 } if (!less(e_16537->v, Value(14.0), 0)) break;
{
double base9_16538 = ({ double t29134 = (num(e_16537->v) * 1.35); (t29134 + (0.7 * num(({ const Value t29133[] = {get(q2_16484, NM(92), SITE(18982)), e_16537->v}; call(G.hash_29, undefined, t29133, uint32_t(2)); })))); }); Value t_16539 = ({ const Value t29135[] = {get(q2_16484, NM(92), SITE(18983)), e_16537->v, Value(2.0)}; call(G.hash_29, undefined, t29135, uint32_t(3)); });
(void)({ Value t29139 = Value(function(w1747, "", 1, {Value(base9_16538), Value(mid6_16510), dip2_16509, sd_16507, Value(reinterpret_cast<uint64_t>(e_16537), 0), m3_16497}, 2)); Value t29140 = Value(function(w1748, "", 1, {t_16539, sd_16507, Value(reinterpret_cast<uint64_t>(e_16537), 0)}, 2)); f1741(t29139, t29140, ({ const Value t29136[] = {(less(t_16539, Value(0.5), 0) ? ({ const Value t29137[] = {col_16501, G.BLACK6_1434, Value(0.4)}; call(mixc14_16488, undefined, t29137, uint32_t(3)); }) : ({ const Value t29138[] = {col_16501, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc14_16488, undefined, t29138, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_16539) - 0.5))) * 2.0)) * day17_16511))}; call(css11_16487, undefined, t29136, uint32_t(2)); }), c2_16486, pts3_16495, m3_16497); });
}
} }
}
double side7_16518 = ({ Value t29145 = ({ const Value t29141[] = {({ const Value t29142 = get(L3_16489, NM(91), SITE(18984)); truthy(t29142) ? t29142 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t29141, uint32_t(3)); }); (num(t29145) * num(({ const Value t29143[] = {add(({ const Value t29144 = get(L3_16489, NM(254), SITE(18985)); truthy(t29144) ? t29144 : Value(0.0); }), Value(0.3))}; call(G.clamp_25, undefined, t29143, uint32_t(1)); }))); }); double see3_16519 = ((0.4 + (0.6 * num(crisp_16504))) * day17_16511); Value tones_16520 = listed({Value(array()), Value(array())});
if (!soil_16506) {
{
double G15_16548 = 3.4; Value joints_16549 = Value(array());
{ double e_16552 = (-9.0);
for (; (e_16552 < 14.0); (e_16552 = (e_16552 + 1.0))) {
{ double i_16553 = (std::floor((num(a2_16498) / G15_16548)) - 1.0);
for (; ({ double t29148 = i_16553; (t29148 <= (num(b_16499) / G15_16548)); }); (i_16553 = (i_16553 + 1.0))) {
{
Value R3_16554 = ({ const Value t29149[] = {get(q2_16484, NM(92), SITE(18986)), Value(e_16552), Value(i_16553)}; call(G.hash_29, undefined, t29149, uint32_t(3)); });
if (less(R3_16554, Value(0.3), 1)) {
{
if (less(R3_16554, Value(0.62), 0)) {
(void)({ const Value t29150 = joints_16549; ({ const Value t29151[] = {listed({Value((({ double t29153 = i_16553; (t29153 + (0.5 * num(({ const Value t29152[] = {add(sd_16507, Value(e_16552)), Value(1090.0), Value(i_16553)}; call(G.hash_29, undefined, t29152, uint32_t(3)); })))); }) * G15_16548)), Value(e_16552), Value(((num(({ const Value t29154[] = {add(sd_16507, Value(e_16552)), Value(1092.0), Value(i_16553)}; call(G.hash_29, undefined, t29154, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t29150, NM(5), SITE(18987), t29151, uint32_t(1)); }); });
}
continue;
}
}
double X_16555 = (({ double t29156 = i_16553; (t29156 + (0.5 * num(({ const Value t29155[] = {add(sd_16507, Value(e_16552)), Value(1090.0), Value(i_16553)}; call(G.hash_29, undefined, t29155, uint32_t(3)); })))); }) * G15_16548); double W8_16556 = (G15_16548 * (0.45 + (0.8 * num(({ const Value t29157[] = {add(sd_16507, Value(e_16552)), Value(1091.0), Value(i_16553)}; call(G.hash_29, undefined, t29157, uint32_t(3)); }))))); double lo_16557 = f1752(Value(e_16552), Value(X_16555), q2_16484, mid6_16510, dip2_16509, sd_16507); double hi_16558 = f1752(Value((e_16552 + 1.0)), Value(X_16555), q2_16484, mid6_16510, dip2_16509, sd_16507); double lean5_16559 = ((num(({ const Value t29158[] = {add(sd_16507, Value(e_16552)), Value(1092.0), Value(i_16553)}; call(G.hash_29, undefined, t29158, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_16558 < 0.0) || (lo_16557 > high4_16512)) || ((hi_16558 - lo_16557) < 0.4))) {
continue;
}
double mid__16560 = (X_16555 + (W8_16556 * (0.35 + (0.3 * num(({ const Value t29159[] = {add(sd_16507, Value(e_16552)), Value(1093.0), Value(i_16553)}; call(G.hash_29, undefined, t29159, uint32_t(3)); }))))));
(void)({ const Value t29160 = element(tones_16520, (less(R3_16554, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t29161[] = {listed({f1749(Value(X_16555), Value(lo_16557), PX_16490, z_16496, m3_16497, PY_16491, world_16492), f1749(Value(mid__16560), Value(f1752(Value(e_16552), Value(mid__16560), q2_16484, mid6_16510, dip2_16509, sd_16507)), PX_16490, z_16496, m3_16497, PY_16491, world_16492), f1749(Value((X_16555 + W8_16556)), Value(f1752(Value(e_16552), Value((X_16555 + W8_16556)), q2_16484, mid6_16510, dip2_16509, sd_16507)), PX_16490, z_16496, m3_16497, PY_16491, world_16492), f1749(Value(((X_16555 + W8_16556) + lean5_16559)), Value(f1752(Value((e_16552 + 1.0)), Value(((X_16555 + W8_16556) + lean5_16559)), q2_16484, mid6_16510, dip2_16509, sd_16507)), PX_16490, z_16496, m3_16497, PY_16491, world_16492), f1749(Value((X_16555 + lean5_16559)), Value(f1752(Value((e_16552 + 1.0)), Value((X_16555 + lean5_16559)), q2_16484, mid6_16510, dip2_16509, sd_16507)), PX_16490, z_16496, m3_16497, PY_16491, world_16492)})}; invoke(t29160, NM(5), SITE(18988), t29161, uint32_t(1)); }); });
}
} }
} }
{ Box* e_16561 = box(Value((-9.0)));
for (bool t29162 = false;; t29162 = true) { if (t29162) { e_16561 = box(e_16561->v); (e_16561->v = Value((num(e_16561->v) + 1.0)));
 } if (!less(e_16561->v, Value(14.0), 0)) break;
if (less(({ const Value t29163[] = {get(q2_16484, NM(92), SITE(18989)), e_16561->v, Value(5.0)}; call(G.hash_29, undefined, t29163, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t29164 = c2_16486; invoke(t29164, NM(141), SITE(18990), nullptr, uint32_t(0)); });
(void)({ const Value t29165 = pts3_16495; ({ const Value t29166[] = {Value(function(w1754, "", 2, {c2_16486, Value(reinterpret_cast<uint64_t>(e_16561), 0), m3_16497, q2_16484, Value(mid6_16510), dip2_16509, sd_16507}, 2))}; invoke(t29165, NM(12), SITE(18991), t29166, uint32_t(1)); }); });
{ Value i_16566 = lengthOf(pts3_16495, SITE(18992));
for (; truthy(({ const double t29168 = num(i_16566); i_16566 = Value((t29168 - 1.0)); t29168; })); ) {
(void)({ const Value t29169 = c2_16486; ({ const Value t29170[] = {element(element(pts3_16495, i_16566), 0.0), Value(({ Value t29173 = element(element(pts3_16495, i_16566), 1.0); (num(t29173) - (({ double t29172 = ({ Value t29171 = e_16561->v; f1752(t29171, element(element(pts3_16495, i_16566), 3.0), q2_16484, mid6_16510, dip2_16509, sd_16507); }); (t29172 - f1753(element(element(pts3_16495, i_16566), 3.0), sd_16507, e_16561)); }) * num(m3_16497))); }))}; invoke(t29169, NM(147), SITE(18993), t29170, uint32_t(2)); }); });
} }
(void)({ const Value t29174 = c2_16486; invoke(t29174, NM(146), SITE(18994), nullptr, uint32_t(0)); });
(void)({ const Value t29177 = ({ const Value t29175[] = {({ const Value t29176[] = {col_16501, G.BLACK6_1434, Value(0.6)}; call(mixc14_16488, undefined, t29176, uint32_t(3)); }), Value((0.55 * see3_16519))}; call(css11_16487, undefined, t29175, uint32_t(2)); }); set(c2_16486, NM(49), t29177, SITE(18995)); t29177; });
(void)({ const Value t29178 = c2_16486; invoke(t29178, NM(143), SITE(18996), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t29179 = c2_16486; invoke(t29179, NM(141), SITE(18997), nullptr, uint32_t(0)); });
for (Walk t29180(joints_16549); t29180.next();) { const Value t29181 = listOf(t29180.now()); Value X_16567 = element(t29181, 0.0); Value e_16568 = element(t29181, 1.0); Value lean5_16569 = element(t29181, 2.0);
{
double v_16570 = f1752(e_16568, X_16567, q2_16484, mid6_16510, dip2_16509, sd_16507); double v2_16571 = ({ Value t29182 = add(e_16568, Value(1.0)); f1752(t29182, add(X_16567, lean5_16569), q2_16484, mid6_16510, dip2_16509, sd_16507); });
if (((v2_16571 < 0.0) || (v_16570 > high4_16512))) {
continue;
}
Value p_16572 = f1749(X_16567, Value(v_16570), PX_16490, z_16496, m3_16497, PY_16491, world_16492); Value q__16573 = f1749(add(add(X_16567, Value((num(lean5_16569) * 0.3))), Value(0.12)), Value(((v_16570 + v2_16571) / 2.0)), PX_16490, z_16496, m3_16497, PY_16491, world_16492); Value n3_16574 = f1749(add(X_16567, lean5_16569), Value(v2_16571), PX_16490, z_16496, m3_16497, PY_16491, world_16492);
(void)({ const Value t29183 = c2_16486; ({ const Value t29184[] = {element(p_16572, 0.0), element(p_16572, 1.0)}; invoke(t29183, NM(148), SITE(18998), t29184, uint32_t(2)); }); });
(void)({ const Value t29185 = c2_16486; ({ const Value t29186[] = {element(q__16573, 0.0), element(q__16573, 1.0)}; invoke(t29185, NM(147), SITE(18999), t29186, uint32_t(2)); }); });
(void)({ const Value t29187 = c2_16486; ({ const Value t29188[] = {element(n3_16574, 0.0), element(n3_16574, 1.0)}; invoke(t29187, NM(147), SITE(19000), t29188, uint32_t(2)); }); });
}
}
(void)({ const Value t29191 = ({ const Value t29189[] = {({ const Value t29190[] = {col_16501, G.BLACK6_1434, Value(0.5)}; call(mixc14_16488, undefined, t29190, uint32_t(3)); }), Value((0.5 * see3_16519))}; call(css11_16487, undefined, t29189, uint32_t(2)); }); set(c2_16486, NM(140), t29191, SITE(19001)); t29191; });
(void)({ const double t29192 = Jmax(0.6, (0.05 * num(m3_16497))); set(c2_16486, NM(144), Value(t29192), SITE(19002)); t29192; });
(void)({ const Value t29193 = c2_16486; invoke(t29193, NM(145), SITE(19003), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t29194 = c2_16486; invoke(t29194, NM(141), SITE(19004), nullptr, uint32_t(0)); });
double G15_16575 = 4.4;
{ double i_16576 = (std::floor((num(a2_16498) / G15_16575)) - 1.0);
for (; ({ double t29196 = i_16576; (t29196 <= ((num(b_16499) / G15_16575) + 1.0)); }); (i_16576 = (i_16576 + 1.0))) {
{
if (less(({ const Value t29197[] = {get(q2_16484, NM(92), SITE(19005)), Value(i_16576), Value(7.0)}; call(G.hash_29, undefined, t29197, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_16577 = (({ double t29199 = i_16576; (t29199 + (0.7 * num(({ const Value t29198[] = {sd_16507, Value(1095.0), Value(i_16576)}; call(G.hash_29, undefined, t29198, uint32_t(3)); })))); }) * G15_16575); Value t_16578 = ({ const Value t29200[] = {Value(X_16577)}; call(top2_16500, undefined, t29200, uint32_t(1)); }); Value h4_16579 = ({ const Value t29201[] = {sd_16507, Value(1096.0), Value(i_16576)}; call(G.hash_29, undefined, t29201, uint32_t(3)); }); double H6_16580 = (num(t_16578) * (0.4 + (0.42 * num(({ const Value t29202[] = {sd_16507, Value(1097.0), Value(i_16576)}; call(G.hash_29, undefined, t29202, uint32_t(3)); }))))); double sw_16581 = (num(({ const Value t29203[] = {sd_16507, Value(1098.0), Value(i_16576)}; call(G.hash_29, undefined, t29203, uint32_t(3)); })) - 0.5); double w_16582 = (0.05 + (0.09 * num(h4_16579)));
if (less(t_16578, Value(2.0), 0)) {
continue;
}
Value P14_16583 = ({ const Value t29204 = listed({listed({Value((sw_16581 * 0.9)), Value(H6_16580)}), listed({Value(((sw_16581 * 0.5) + 0.16)), Value((H6_16580 * 0.74))}), listed({Value(((sw_16581 * 0.5) - 0.1)), Value((H6_16580 * 0.5))}), listed({Value(((sw_16581 * 0.1) + 0.12)), Value((H6_16580 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t29205[] = {Value(function(w1755, "", 1, {Value(X_16577)}, 2))}; invoke(t29204, NM(41), SITE(19006), t29205, uint32_t(1)); }); });
(void)({ const Value t29206 = P14_16583; ({ const Value t29207[] = {Value(function(w1756, "", 2, {Value(w_16582), c2_16486, PX_16490, z_16496, m3_16497, PY_16491, world_16492}, 2))}; invoke(t29206, NM(12), SITE(19007), t29207, uint32_t(1)); }); });
{ double e_16590 = 4.0;
for (; (e_16590 >= 0.0); (e_16590 = (e_16590 - 1.0))) {
{
Value g_16591 = ({ Value t29210 = ({ Value t29209 = element(element(P14_16583, e_16590), 0.0); add(t29209, Value(((w_16582 * e_16590) / 4.0))); }); f1749(t29210, element(element(P14_16583, e_16590), 1.0), PX_16490, z_16496, m3_16497, PY_16491, world_16492); });
(void)({ const Value t29211 = c2_16486; ({ const Value t29212[] = {element(g_16591, 0.0), element(g_16591, 1.0)}; invoke(t29211, NM(147), SITE(19008), t29212, uint32_t(2)); }); });
}
} }
if (less(h4_16579, Value(0.45), 1)) {
{
Value u_16592 = ({ Value t29213 = element(element(P14_16583, 2.0), 0.0); f1749(t29213, element(element(P14_16583, 2.0), 1.0), PX_16490, z_16496, m3_16497, PY_16491, world_16492); }); Value v_16593 = f1749(Value((X_16577 + (((sw_16581 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_16579)))))), Value((H6_16580 * 0.8)), PX_16490, z_16496, m3_16497, PY_16491, world_16492); Value k_16594 = ({ Value t29214 = add(element(element(P14_16583, 2.0), 0.0), Value(0.1)); f1749(t29214, Value((num(element(element(P14_16583, 2.0), 1.0)) - 0.3)), PX_16490, z_16496, m3_16497, PY_16491, world_16492); });
(void)({ const Value t29215 = c2_16486; ({ const Value t29216[] = {element(u_16592, 0.0), element(u_16592, 1.0)}; invoke(t29215, NM(148), SITE(19009), t29216, uint32_t(2)); }); });
(void)({ const Value t29217 = c2_16486; ({ const Value t29218[] = {element(v_16593, 0.0), element(v_16593, 1.0)}; invoke(t29217, NM(147), SITE(19010), t29218, uint32_t(2)); }); });
(void)({ const Value t29219 = c2_16486; ({ const Value t29220[] = {element(k_16594, 0.0), element(k_16594, 1.0)}; invoke(t29219, NM(147), SITE(19011), t29220, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t29223 = ({ const Value t29221[] = {({ const Value t29222[] = {col_16501, G.BLACK6_1434, Value(0.45)}; call(mixc14_16488, undefined, t29222, uint32_t(3)); }), Value((0.38 * see3_16519))}; call(css11_16487, undefined, t29221, uint32_t(2)); }); set(c2_16486, NM(49), t29223, SITE(19012)); t29223; });
(void)({ const Value t29224 = c2_16486; invoke(t29224, NM(143), SITE(19013), nullptr, uint32_t(0)); });
for (Walk t29225(listed({Value(0.0), Value(1.0)})); t29225.next();) { Value o2_16595 = t29225.now();
{
(void)({ const Value t29226 = c2_16486; invoke(t29226, NM(141), SITE(19014), nullptr, uint32_t(0)); });
double G22_16596 = 7.5;
{ double i_16597 = (std::floor((num(a2_16498) / G22_16596)) - 1.0);
for (; ({ double t29228 = i_16597; (t29228 <= ((num(b_16499) / G22_16596) + 1.0)); }); (i_16597 = (i_16597 + 1.0))) {
{
if (less(({ const Value t29229[] = {get(q2_16484, NM(92), SITE(19015)), Value(i_16597), Value(8.0)}; call(G.hash_29, undefined, t29229, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_16598 = (({ double t29231 = i_16597; (t29231 + (0.6 * num(({ const Value t29230[] = {sd_16507, Value(1099.0), Value(i_16597)}; call(G.hash_29, undefined, t29230, uint32_t(3)); })))); }) * G22_16596); Value t_16599 = ({ const Value t29232[] = {Value(X_16598)}; call(top2_16500, undefined, t29232, uint32_t(1)); }); double W8_16600 = (1.6 + (2.4 * num(({ const Value t29233[] = {sd_16507, Value(1100.0), Value(i_16597)}; call(G.hash_29, undefined, t29233, uint32_t(3)); })))); double H6_16601 = ({ double t29235 = (num(t_16599) * 0.5); Jmin(t29235, (W8_16600 * (0.24 + (0.16 * num(({ const Value t29234[] = {sd_16507, Value(1101.0), Value(i_16597)}; call(G.hash_29, undefined, t29234, uint32_t(3)); })))))); }); Value l_16602 = f1749(Value((X_16598 - W8_16600)), Value((-0.1)), PX_16490, z_16496, m3_16497, PY_16491, world_16492); Value r__16603 = f1749(Value((X_16598 + W8_16600)), Value((-0.1)), PX_16490, z_16496, m3_16497, PY_16491, world_16492); Value h4_16604 = f1749(Value(X_16598), Value(H6_16601), PX_16490, z_16496, m3_16497, PY_16491, world_16492); Value f__16605 = f1749(Value((X_16598 + (0.25 * W8_16600))), Value((-0.1)), PX_16490, z_16496, m3_16497, PY_16491, world_16492);
if (less(t_16599, Value(2.0), 0)) {
continue;
}
(void)({ const Value t29236 = c2_16486; ({ const Value t29237[] = {element(h4_16604, 0.0), element(h4_16604, 1.0)}; invoke(t29236, NM(148), SITE(19016), t29237, uint32_t(2)); }); });
if (equal(o2_16595, Value(((side7_16518 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t29238 = c2_16486; ({ const Value t29239[] = {Value(({ Value t29240 = element(h4_16604, 0.0); (num(t29240) - ((W8_16600 * 0.42) * num(m3_16497))); })), element(h4_16604, 1.0), Value(({ Value t29241 = element(h4_16604, 0.0); (num(t29241) - ((W8_16600 * 0.55) * num(m3_16497))); })), ({ Value t29242 = element(h4_16604, 1.0); add(t29242, Value(((H6_16601 * 0.92) * num(m3_16497)))); }), element(l_16602, 0.0), element(l_16602, 1.0)}; invoke(t29238, NM(340), SITE(19017), t29239, uint32_t(6)); }); });
(void)({ const Value t29243 = c2_16486; ({ const Value t29244[] = {element(f__16605, 0.0), element(f__16605, 1.0)}; invoke(t29243, NM(147), SITE(19018), t29244, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t29245 = c2_16486; ({ const Value t29246[] = {({ Value t29247 = element(h4_16604, 0.0); add(t29247, Value(((W8_16600 * 0.42) * num(m3_16497)))); }), element(h4_16604, 1.0), ({ Value t29248 = element(h4_16604, 0.0); add(t29248, Value(((W8_16600 * 0.55) * num(m3_16497)))); }), ({ Value t29249 = element(h4_16604, 1.0); add(t29249, Value(((H6_16601 * 0.92) * num(m3_16497)))); }), element(r__16603, 0.0), element(r__16603, 1.0)}; invoke(t29245, NM(340), SITE(19019), t29246, uint32_t(6)); }); });
(void)({ const Value t29250 = c2_16486; ({ const Value t29251[] = {element(f__16605, 0.0), element(f__16605, 1.0)}; invoke(t29250, NM(147), SITE(19020), t29251, uint32_t(2)); }); });
}
}
(void)({ const Value t29252 = c2_16486; invoke(t29252, NM(146), SITE(19021), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t29256 = ({ const Value t29253[] = {(truthy(o2_16595) ? ({ const Value t29254[] = {col_16501, G.BLACK6_1434, Value(0.16)}; call(mixc14_16488, undefined, t29254, uint32_t(3)); }) : ({ const Value t29255[] = {col_16501, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_16511))}; call(mixc14_16488, undefined, t29255, uint32_t(3)); })), Value(0.92)}; call(css11_16487, undefined, t29253, uint32_t(2)); }); set(c2_16486, NM(49), t29256, SITE(19022)); t29256; });
(void)({ const Value t29257 = c2_16486; invoke(t29257, NM(143), SITE(19023), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t29258 = tones_16520; ({ const Value t29259[] = {Value(function(w1757, "", 2, {Value(side7_16518), Value(see3_16519), c2_16486, css11_16487, mixc14_16488, col_16501}, 2))}; invoke(t29258, NM(12), SITE(19024), t29259, uint32_t(1)); }); });
if (less(crisp_16504, Value(0.04), 1)) {
{
Value deep4_16611 = ({ const Value t29260[] = {col_16501, G.BLACK6_1434, Value(0.52)}; call(mixc14_16488, undefined, t29260, uint32_t(3)); }); Value up6_16612 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_16506) {
for (Walk t29261(listed({Value(0.0), Value(1.0)})); t29261.next();) { Value lit6_16624 = t29261.now();
{
(void)({ const Value t29262 = c2_16486; invoke(t29262, NM(141), SITE(19025), nullptr, uint32_t(0)); });
(void)f1759(3.1, 1020.0, 0.34, Value(function(w1760, "", 3, {sd_16507, m3_16497, lit6_16624, dip2_16509, c2_16486, PX_16490, z_16496, PY_16491, world_16492}, 2)), a2_16498, b_16499, sd_16507, top2_16500, q2_16484);
(void)({ const Value t29265 = ({ const Value t29263[] = {(truthy(lit6_16624) ? ({ const Value t29264[] = {col_16501, up6_16612, Value((0.4 * day17_16511))}; call(mixc14_16488, undefined, t29264, uint32_t(3)); }) : deep4_16611), Value(((truthy(lit6_16624) ? 0.35 : 0.62) * num(crisp_16504)))}; call(css11_16487, undefined, t29263, uint32_t(2)); }); set(c2_16486, NM(49), t29265, SITE(19026)); t29265; });
(void)({ const Value t29266 = c2_16486; invoke(t29266, NM(143), SITE(19027), nullptr, uint32_t(0)); });
}
}
}
if (soil_16506) {
{
Value S37_16635 = Value(array()); double line8_16636 = (1.1 + (2.2 * num(({ const Value t29267[] = {get(q2_16484, NM(92), SITE(19028)), Value(31.0)}; call(G.hash_29, undefined, t29267, uint32_t(2)); }))));
(void)f1759(0.62, 1030.0, 0.5, Value(function(w1761, "", 3, {sd_16507, Value(line8_16636), S37_16635}, 2)), a2_16498, b_16499, sd_16507, top2_16500, q2_16484);
(void)f1759(1.25, 1040.0, 0.55, Value(function(w1762, "", 3, {sd_16507, S37_16635}, 2)), a2_16498, b_16499, sd_16507, top2_16500, q2_16484);
Value tint4_16638 = listed({({ const Value t29268[] = {({ const Value t29269[] = {({ const Value t29270 = L3_16489; ({ const Value t29271[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t29270, NM(237), SITE(19029), t29271, uint32_t(1)); }); }), Value(0.2)}; call(frost_16493, undefined, t29269, uint32_t(2)); }), col_16501, Value(0.35)}; call(mixc14_16488, undefined, t29268, uint32_t(3)); }), ({ const Value t29272[] = {({ const Value t29273[] = {({ const Value t29274 = L3_16489; ({ const Value t29275[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t29274, NM(237), SITE(19030), t29275, uint32_t(1)); }); }), Value(0.2)}; call(frost_16493, undefined, t29273, uint32_t(2)); }), col_16501, Value(0.35)}; call(mixc14_16488, undefined, t29272, uint32_t(3)); })});
(void)({ const Value t29276 = c2_16486; invoke(t29276, NM(141), SITE(19031), nullptr, uint32_t(0)); });
for (Walk t29277(S37_16635); t29277.next();) { Value s2_16665 = t29277.now();
(void)f1763(s2_16665, 0.0, (num(element(s2_16665, 2.0)) * 0.28), 1.18, m3_16497, c2_16486, PX_16490, z_16496, PY_16491, world_16492);
}
(void)({ const Value t29279 = ({ const Value t29278[] = {deep4_16611, Value((0.55 * num(crisp_16504)))}; call(css11_16487, undefined, t29278, uint32_t(2)); }); set(c2_16486, NM(49), t29279, SITE(19032)); t29279; });
(void)({ const Value t29280 = c2_16486; invoke(t29280, NM(143), SITE(19033), nullptr, uint32_t(0)); });
for (Walk t29281(listed({Value(0.0), Value(1.0)})); t29281.next();) { Value e_16666 = t29281.now();
{
(void)({ const Value t29282 = c2_16486; invoke(t29282, NM(141), SITE(19034), nullptr, uint32_t(0)); });
for (Walk t29283(S37_16635); t29283.next();) { Value s2_16667 = t29283.now();
if (equal(Value(double(i32(num(element(s2_16667, 3.0))) & i32(1.0))), e_16666)) {
(void)f1763(s2_16667, 0.0, 0.0, 1.0, m3_16497, c2_16486, PX_16490, z_16496, PY_16491, world_16492);
}
}
(void)({ const Value t29285 = ({ const Value t29284[] = {element(tint4_16638, e_16666), crisp_16504}; call(css11_16487, undefined, t29284, uint32_t(2)); }); set(c2_16486, NM(49), t29285, SITE(19035)); t29285; });
(void)({ const Value t29286 = c2_16486; invoke(t29286, NM(143), SITE(19036), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29287 = c2_16486; invoke(t29287, NM(141), SITE(19037), nullptr, uint32_t(0)); });
for (Walk t29288(S37_16635); t29288.next();) { Value s2_16668 = t29288.now();
(void)({ double t29289 = ((-0.12) * num(element(s2_16668, 2.0))); f1763(s2_16668, t29289, ((-0.26) * num(element(s2_16668, 2.0))), 0.6, m3_16497, c2_16486, PX_16490, z_16496, PY_16491, world_16492); });
}
(void)({ const Value t29292 = ({ const Value t29290[] = {({ const Value t29291[] = {element(tint4_16638, 0.0), up6_16612, Value((0.5 * day17_16511))}; call(mixc14_16488, undefined, t29291, uint32_t(3)); }), Value((0.5 * num(crisp_16504)))}; call(css11_16487, undefined, t29290, uint32_t(2)); }); set(c2_16486, NM(49), t29292, SITE(19038)); t29292; });
(void)({ const Value t29293 = c2_16486; invoke(t29293, NM(143), SITE(19039), nullptr, uint32_t(0)); });
}
}
if (soil_16506) {
{
for (Walk t29294(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t29294.next();) { const Value t29295 = listOf(t29294.now()); Value d_16669 = element(t29295, 0.0); Value al_16670 = element(t29295, 1.0);
{
(void)({ const Value t29296 = c2_16486; invoke(t29296, NM(141), SITE(19040), nullptr, uint32_t(0)); });
(void)({ const Value t29297 = pts3_16495; ({ const Value t29298[] = {Value(function(w1764, "", 2, {c2_16486}, 2))}; invoke(t29297, NM(12), SITE(19041), t29298, uint32_t(1)); }); });
{ Value i_16673 = lengthOf(pts3_16495, SITE(19042));
for (; truthy(({ const double t29300 = num(i_16673); i_16673 = Value((t29300 - 1.0)); t29300; })); ) {
{
Value p_16674 = element(pts3_16495, i_16673); Value X_16675 = element(p_16674, 3.0);
(void)({ const Value t29301 = c2_16486; ({ const Value t29302[] = {element(p_16674, 0.0), Value(({ double t29308 = ({ Value t29303 = element(p_16674, 1.0); (num(t29303) - num(element(p_16674, 2.0))); }); (t29308 + ({ Value t29307 = element(p_16674, 2.0); Jmin(num(t29307), ((num(d_16669) * ({ double t29306 = (0.62 + (0.22 * num(({ const Value t29304[] = {sd_16507, Value(987.0), Value((num(X_16675) / 2.6))}; call(G.noise_30, undefined, t29304, uint32_t(3)); })))); (t29306 + (0.16 * num(({ const Value t29305[] = {sd_16507, Value(988.0), Value((num(X_16675) / 0.9))}; call(G.noise_30, undefined, t29305, uint32_t(3)); })))); })) * num(m3_16497))); })); }))}; invoke(t29301, NM(147), SITE(19043), t29302, uint32_t(2)); }); });
}
} }
(void)({ const Value t29309 = c2_16486; invoke(t29309, NM(146), SITE(19044), nullptr, uint32_t(0)); });
(void)({ const Value t29312 = ({ const Value t29310[] = {({ const Value t29311[] = {col_16501, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc14_16488, undefined, t29311, uint32_t(3)); }), al_16670}; call(css11_16487, undefined, t29310, uint32_t(2)); }); set(c2_16486, NM(49), t29312, SITE(19045)); t29312; });
(void)({ const Value t29313 = c2_16486; invoke(t29313, NM(143), SITE(19046), nullptr, uint32_t(0)); });
}
}
if ((less(white2_16494, Value(0.4), 2) && less(m3_16497, Value(6.0), 1))) {
{
(void)({ const Value t29314 = c2_16486; invoke(t29314, NM(141), SITE(19047), nullptr, uint32_t(0)); });
(void)f1759(0.8, 1050.0, 0.5, Value(function(w1765, "", 3, {sd_16507, c2_16486, m3_16497, PX_16490, z_16496, PY_16491, world_16492}, 2)), a2_16498, b_16499, sd_16507, top2_16500, q2_16484);
(void)({ const Value t29317 = ({ const Value t29315[] = {({ const Value t29316[] = {col_16501, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc14_16488, undefined, t29316, uint32_t(3)); }), Value((0.6 * num(crisp_16504)))}; call(css11_16487, undefined, t29315, uint32_t(2)); }); set(c2_16486, NM(140), t29317, SITE(19048)); t29317; });
(void)({ const double t29318 = Jmax(0.7, (0.045 * num(m3_16497))); set(c2_16486, NM(144), Value(t29318), SITE(19049)); t29318; });
(void)({ const Value t29319 = c2_16486; invoke(t29319, NM(145), SITE(19050), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29320 = c2_16486; invoke(t29320, NM(141), SITE(19051), nullptr, uint32_t(0)); });
(void)f1759(2.3, 1060.0, 0.42, Value(function(w1766, "", 3, {sd_16507, c2_16486, m3_16497, PX_16490, z_16496, PY_16491, world_16492}, 2)), a2_16498, b_16499, sd_16507, top2_16500, q2_16484);
(void)({ const Value t29323 = ({ const Value t29321[] = {({ const Value t29322[] = {ground4_16502, G.BLACK6_1434, Value(0.12)}; call(mixc14_16488, undefined, t29322, uint32_t(3)); }), Value((0.9 * num(crisp_16504)))}; call(css11_16487, undefined, t29321, uint32_t(2)); }); set(c2_16486, NM(49), t29323, SITE(19052)); t29323; });
(void)({ const Value t29324 = c2_16486; invoke(t29324, NM(143), SITE(19053), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_16494, Value(0.4), 1)) {
{
(void)({ const Value t29325 = c2_16486; invoke(t29325, NM(141), SITE(19054), nullptr, uint32_t(0)); });
{ double e_16691 = (-9.0);
for (; (e_16691 < 14.0); (e_16691 = (e_16691 + 1.0))) {
{
double base9_16692 = (soil_16506 ? (0.6 + ((e_16691 + 9.0) * 1.5)) : ({ double t29328 = (e_16691 * 1.35); (t29328 + (0.7 * num(({ const Value t29327[] = {get(q2_16484, NM(92), SITE(19055)), Value(e_16691)}; call(G.hash_29, undefined, t29327, uint32_t(2)); })))); })); double th_16693 = ((0.12 + (0.26 * num(({ const Value t29329[] = {get(q2_16484, NM(92), SITE(19056)), Value(e_16691), Value(3.0)}; call(G.hash_29, undefined, t29329, uint32_t(3)); })))) * num(white2_16494));
if ((soil_16506 && (base9_16692 > high4_16512))) {
break;
}
Value run9_16695 = Value(array()); double was_16696 = 0.0; Value last3_16697 = null;
for (Walk t29330(pts3_16495); t29330.next();) { Value p_16704 = t29330.now();
{
Value X_16705 = element(p_16704, 3.0); double on13_16706 = (num(({ const Value t29331[] = {sd_16507, Value((996.0 + double(i32(e_16691) & i32(3.0)))), Value(({ double t29332 = (num(X_16705) / (soil_16506 ? 2.4 : 5.0)); (t29332 + (e_16691 * 3.0)); }))}; call(G.noise_30, undefined, t29331, uint32_t(3)); })) - (soil_16506 ? 0.42 : (-0.06))); double y_16707 = ({ Value t29337 = element(p_16704, 1.0); (num(t29337) - (({ double t29336 = (base9_16692 + ((num(X_16705) - mid6_16510) * num(dip2_16509))); (t29336 + (soil_16506 ? (1.1 * num(({ const Value t29333[] = {sd_16507, Value((1070.0 + double(i32(e_16691) & i32(7.0)))), Value((num(X_16705) / 4.0))}; call(G.noise_30, undefined, t29333, uint32_t(3)); }))) : (0.5 * num(({ const Value t29334[] = {sd_16507, Value(995.0), Value(({ double t29335 = (num(X_16705) / 14.0); (t29335 + (e_16691 * 0.3)); }))}; call(G.noise_30, undefined, t29334, uint32_t(3)); }))))); }) * num(m3_16497))); });
if (truthy(({ const Value t29338 = last3_16697; !truthy(t29338) ? t29338 : Value(!((on13_16706 > 0.0) == (was_16696 > 0.0))); }))) {
{
double u_16708 = ({ double t29339 = was_16696; (t29339 / (was_16696 - on13_16706)); });
(void)({ const Value t29340 = run9_16695; ({ const Value t29341[] = {listed({({ const Value t29342[] = {element(last3_16697, 0.0), element(p_16704, 0.0), Value(u_16708)}; call(G.mix_26, undefined, t29342, uint32_t(3)); }), ({ const Value t29343[] = {element(last3_16697, 1.0), Value(y_16707), Value(u_16708)}; call(G.mix_26, undefined, t29343, uint32_t(3)); }), Value(0.0)})}; invoke(t29340, NM(5), SITE(19057), t29341, uint32_t(1)); }); });
if ((on13_16706 <= 0.0)) {
{
(void)f1767(run9_16695, c2_16486);
(void)(run9_16695 = Value(array()));
}
}
}
}
if ((on13_16706 > 0.0)) {
(void)({ const Value t29344 = run9_16695; ({ const Value t29345[] = {listed({element(p_16704, 0.0), Value(y_16707), Value(({ double t29347 = (th_16693 * num(m3_16497)); (t29347 * num(({ const Value t29346[] = {Value(on13_16706), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t29346, uint32_t(3)); }))); }))})}; invoke(t29344, NM(5), SITE(19058), t29345, uint32_t(1)); }); });
}
(void)(was_16696 = on13_16706);
(void)(last3_16697 = listed({element(p_16704, 0.0), Value(y_16707)}));
}
}
(void)f1767(run9_16695, c2_16486);
}
} }
(void)({ const Value t29349 = ({ const Value t29348[] = {sno_16503, Value(0.85)}; call(css11_16487, undefined, t29348, uint32_t(2)); }); set(c2_16486, NM(49), t29349, SITE(19059)); t29349; });
(void)({ const Value t29350 = c2_16486; invoke(t29350, NM(143), SITE(19060), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t29351 = c2_16486; invoke(t29351, NM(141), SITE(19061), nullptr, uint32_t(0)); });
(void)({ const Value t29352 = c2_16486; ({ const Value t29353[] = {x02_16515, Value((yb_16514 + 4.0))}; invoke(t29352, NM(148), SITE(19062), t29353, uint32_t(2)); }); });
for (Walk t29354(pts3_16495); t29354.next();) { Value p_16711 = t29354.now();
(void)({ const Value t29355 = c2_16486; ({ const Value t29356[] = {element(p_16711, 0.0), Value(({ Value t29358 = element(p_16711, 1.0); (num(t29358) - ({ Value t29357 = element(p_16711, 2.0); Jmin(num(t29357), (f1769(element(p_16711, 3.0), sd_16507) * num(m3_16497))); })); }))}; invoke(t29355, NM(147), SITE(19063), t29356, uint32_t(2)); }); });
}
(void)({ const Value t29359 = c2_16486; ({ const Value t29360[] = {x12_16516, Value((yb_16514 + 4.0))}; invoke(t29359, NM(147), SITE(19064), t29360, uint32_t(2)); }); });
(void)({ const Value t29361 = c2_16486; invoke(t29361, NM(146), SITE(19065), nullptr, uint32_t(0)); });
(void)({ const Value t29364 = ({ const Value t29362[] = {(less(white2_16494, Value(0.4), 1) ? sno_16503 : ({ const Value t29363[] = {col_16501, G.BLACK6_1434, Value(0.18)}; call(mixc14_16488, undefined, t29363, uint32_t(3)); })), Value((less(white2_16494, Value(0.4), 1) ? 0.9 : 0.8))}; call(css11_16487, undefined, t29362, uint32_t(2)); }); set(c2_16486, NM(49), t29364, SITE(19066)); t29364; });
(void)({ const Value t29365 = c2_16486; invoke(t29365, NM(143), SITE(19067), nullptr, uint32_t(0)); });
}
return undefined;
}
// H6 52888
Value f1947(double q2_18391, Box* PY_17948, Box* land_17929, Value z_18376, Value z2_18378, double u_18384, Box* yh_17944, Box* H0_17941, Box* f3_17932, Box* dz_17924) { Globals& G = *now_; 
return ({ const Value t33369[] = {Value(f2155(({ const Value t33370 = land_17929->v; ({ const Value t33371[] = {Value(q2_18391), z_18376}; invoke(t33370, NM(6), SITE(21582), t33371, uint32_t(2)); }); }), z_18376, yh_17944, H0_17941, f3_17932, dz_17924)), Value(f2155(({ const Value t33372 = land_17929->v; ({ const Value t33373[] = {Value(q2_18391), z2_18378}; invoke(t33372, NM(6), SITE(21583), t33373, uint32_t(2)); }); }), z2_18378, yh_17944, H0_17941, f3_17932, dz_17924)), Value(u_18384)}; call(G.mix_26, undefined, t33369, uint32_t(3)); });
}
// p 52913
Value f1950(double d_18406, Value z_18407, Value H6_18408, Box* PX_17947, Value X_18400, Box* PY_17948, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, Box* yh_17944, Box* H0_17941) { 
return listed({f2154(add(X_18400, Value(d_18406)), z_18407, carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(H6_18408, z_18407, yh_17944, H0_17941, f3_17932, dz_17924))});
}
// top2 54736
double f2064(double X_19327, Value world_17913, Box* white2_17962) { Globals& G = *now_; 
Value h5_19328 = ({ const Value t36044 = world_17913; ({ const Value t36045[] = {Value(X_19327)}; invoke(t36044, NM(344), SITE(23100), t36045, uint32_t(1)); }); }); double high4_19329 = ({ double t36050 = ({ Value t36049 = ({ const Value t36046[] = {h5_19328, Value(1500.0), Value(2150.0)}; call(G.ease_28, undefined, t36046, uint32_t(3)); }); (num(t36049) * num(({ const Value t36047[] = {({ const Value t36048[] = {get(world_17913, NM(86), SITE(23101)), Value(830.0), Value((X_19327 / 700.0))}; call(G.noise_30, undefined, t36048, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_28, undefined, t36047, uint32_t(3)); }))); }); (t36050 * (less(white2_17962->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t36055 = (({ double t36053 = (0.32 + (0.22 * num(({ const Value t36051[] = {get(world_17913, NM(86), SITE(23102)), Value(831.0), Value((X_19327 / 7.0))}; call(G.noise_30, undefined, t36051, uint32_t(3)); })))); (t36053 + (0.1 * num(({ const Value t36052[] = {get(world_17913, NM(86), SITE(23103)), Value(832.0), Value((X_19327 / 1.7))}; call(G.noise_30, undefined, t36052, uint32_t(3)); })))); }) * num(white2_17962->v)); (t36055 + (high4_19329 * (1.7 + (0.25 * num(({ const Value t36054[] = {get(world_17913, NM(86), SITE(23104)), Value(833.0), Value((X_19327 / 60.0))}; call(G.noise_30, undefined, t36054, uint32_t(3)); })))))); });
}
// z 54848
double f2082(Value X_19402, Value world_17913) { 
return (num(f2197(X_19402, world_17913)) - 0.02);
}
// dim11 55360
Value f2125(Value q2_19700, double kin4_19685, Box* tone3_18008, Value z_19681, Box* L3_17968, Value o_19680, Box* ground4_18001, Box* airy2_18006, Value st4_17914, Box* here3_17939) { Globals& G = *now_; 
Value p_19701 = ({ const Value t37150[] = {({ const Value t37151[] = {Value(kin4_19685), ({ Value t37155 = (less(z_19681, Value(52.0), 1) ? z_19681 : Value(0.0)); f2174(t37155, ({ const Value t37152 = L3_17968->v; ({ const Value t37153[] = {({ const Value t37154[] = {q2_19700}; call(G.hex3_1467, undefined, t37154, uint32_t(1)); })}; invoke(t37152, NM(237), SITE(23776), t37153, uint32_t(1)); }); }), ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939); }), ({ const Value t37156[] = {q2_19700}; call(G.hex3_1467, undefined, t37156, uint32_t(1)); })}; call(G.den_1531, undefined, t37151, uint32_t(3)); }), G.BLACK7_1547, Value((less(z_19681, Value(52.0), 1) ? 0.15 : (truthy(get(o_19680, NM(1439), SITE(23777))) ? 0.1 : 0.24)))}; call(G.mixc_1469, undefined, t37150, uint32_t(3)); });
return (truthy(({ const Value t37161 = get(o_19680, NM(288), SITE(23780)); !truthy(t37161) ? t37161 : Value(less(get(L3_17968->v, NM(189), SITE(23781)), Value(0.01), 1)); })) ? ({ const Value t37157[] = {p_19701, ({ const Value t37158[] = {({ const Value t37159[] = {q2_19700}; call(G.hex3_1467, undefined, t37159, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_920, undefined, t37158, uint32_t(2)); }), Value(({ double t37160 = (0.75 * num(get(o_19680, NM(288), SITE(23778)))); (t37160 * num(get(L3_17968->v, NM(189), SITE(23779)))); }))}; call(G.mixc_1469, undefined, t37157, uint32_t(3)); }) : p_19701);
}
// function 52825
Value w2235(const Call& c) { Globals& G = *now_; (void)c;   const Value z_20176 = c.fn->held_()[0]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20175 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17913 = c.fn->held_()[3];  Value X_20264 = c[0]; 
return (less(z_20176, Value(80.0), 1) ? ({ const Value t38107 = land_17929->v; ({ const Value t38108[] = {X_20264, ({ Value t38109 = G.Z3_1538; element(t38109, add(n3_20175->v, Value(1.0))); })}; invoke(t38107, NM(6), SITE(24313), t38108, uint32_t(2)); }); }) : ({ const Value t38110[] = {({ const Value t38111 = land_17929->v; ({ const Value t38112[] = {X_20264, Value(53.0)}; invoke(t38111, NM(6), SITE(24314), t38112, uint32_t(2)); }); }), ({ const Value t38113 = world_17913; ({ const Value t38114[] = {X_20264}; invoke(t38113, NM(344), SITE(24315), t38114, uint32_t(1)); }); }), Value(0.5)}; call(G.mix_26, undefined, t38110, uint32_t(3)); }));
}
// function 55417
Value w2256(const Call& c) { (void)c;   const Value laneZ3_18152 = c.fn->held_()[0]; Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_17913 = c.fn->held_()[2]; Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_17912 = c.fn->held_()[6]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_17918 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_17976 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore_17975 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT7_17971 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_17974 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[34].b); const Value st4_17914 = c.fn->held_()[35]; Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye4_17940 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_18013 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_17915 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_17955 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_17916 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value o_20365 = c[0]; 
return listed({f2255(o_20365, world_17913), Value(function(w2257, "", 0, {Value(reinterpret_cast<uint64_t>(ride4_18155), 0), o_20365, laneZ3_18152, world_17913, Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(mo_17918), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(need3_17976), 0), Value(reinterpret_cast<uint64_t>(bore_17975), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17971), 0), Value(reinterpret_cast<uint64_t>(onGround_17974), 0), Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), Value(reinterpret_cast<uint64_t>(land_17929), 0), st4_17914, Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0), Value(reinterpret_cast<uint64_t>(eye4_17940), 0), Value(reinterpret_cast<uint64_t>(note2_18013), 0), Value(reinterpret_cast<uint64_t>(rests_17915), 0), Value(reinterpret_cast<uint64_t>(facing_17955), 0), Value(reinterpret_cast<uint64_t>(w_17916), 0)}, 2))});
}
// function 57071
Value w2293(const Call& c) { (void)c;     Value p_20586 = c[0]; 
return element(p_20586, 0.0);
}
// function 59102
Value w2333(const Call& c) { (void)c;   const Value x_20766 = c.fn->held_()[0]; const double w_20768 = num(c.fn->held_()[1]); const Value y_20767 = c.fn->held_()[2]; const double h4_20769 = num(c.fn->held_()[3]); const Value o_20770 = c.fn->held_()[4];  const Value t39189 = listOf(c[0]); Value a2_20800 = element(t39189, 0.0); Value b_20801 = element(t39189, 1.0); Value i_20802 = c[1]; 
return listed({add(x_20766, Value(((num(f2332(a2_20800, i_20802, o_20770)) * w_20768) * 0.5))), Value((num(y_20767) - ({ double t39190 = (num(f2332(b_20801, add(i_20802, Value(40.0)), o_20770)) * h4_20769); (t39190 * (truthy(b_20801) ? 1.0 : 0.0)); })))});
}
// function 59299
Value w2346(const Call& c) { (void)c;     Value q2_20944 = c[0]; 
return Value((truthy(get(q2_20944, NM(314), SITE(25285))) ? 1.0 : 0.0));
}
// sash 60441
Value f2376(double a2_21128, double b_21129, double w_21130, double h4_21131, double u_21132, Value P14_21106, Value K_21105, Value r_21107, bool all6_21117) { Globals& G = *now_; 
(void)({ const Value t39909 = P14_21106; ({ const Value t39910[] = {Value(a2_21128), Value(b_21129), Value(w_21130), Value(h4_21131), ({ const Value t39911[] = {K_21105, ({ const Value t39912[] = {Value(u_21132)}; call(r_21107, undefined, t39912, uint32_t(1)); })}; call(G.pane2_1730, undefined, t39911, uint32_t(2)); })}; invoke(t39909, NM(212), SITE(25536), t39910, uint32_t(5)); }); });
if (all6_21117) {
(void)({ const Value t39913 = P14_21106; ({ const Value t39914[] = {listed({listed({listed({Value((a2_21128 + (w_21130 / 2.0))), Value(b_21129)}), listed({Value((a2_21128 + (w_21130 / 2.0))), Value((b_21129 + h4_21131))})}), listed({listed({Value(a2_21128), Value((b_21129 + (h4_21131 * 0.5)))}), listed({Value((a2_21128 + w_21130)), Value((b_21129 + (h4_21131 * 0.5)))})})}), ({ const Value t39915 = K_21105; ({ const Value t39916[] = {G.BLACK8_1726, Value(0.3)}; invoke(t39915, NM(198), SITE(25537), t39916, uint32_t(2)); }); }), Value(0.6)}; invoke(t39913, NM(213), SITE(25538), t39914, uint32_t(3)); }); });
}
return undefined;
}
// function 65867
Value w2487(const Call& c) { (void)c;     Value a2_21925 = c[0]; Value b_21926 = c[1]; 
return Value(({ Value t41551 = lengthOf(b_21926, SITE(26494)); (num(t41551) - num(lengthOf(a2_21925, SITE(26495)))); }));
}
// function 66755
Value w2520(const Call& c) { (void)c;   const Value x_22094 = c.fn->held_()[0]; const Value H6_22101 = c.fn->held_()[1]; const double e_22102 = num(c.fn->held_()[2]); const double y_22103 = num(c.fn->held_()[3]); const Value h4_22096 = c.fn->held_()[4];  Value a2_22111 = c[0]; 
return listed({listed({add(x_22094, Value((num(a2_22111) * 0.12))), Value((num(H6_22101) - 0.1))}), listed({add(x_22094, Value(((num(a2_22111) * e_22102) * 0.6))), Value((y_22103 + ((num(H6_22101) - num(h4_22096)) * 0.34)))}), listed({add(x_22094, Value((num(a2_22111) * e_22102))), Value(y_22103)})});
}
// function 69429
Value w2614(const Call& c) { (void)c;   const Value w_22814 = c.fn->held_()[0];  Value __22843 = c[0]; Value e_22844 = c[1]; 
return listed({listed({Value(((num(w_22814) * num(e_22844)) / 15.0)), Value(3.4)}), listed({Value(((num(w_22814) * num(e_22844)) / 15.0)), Value(4.5)})});
}
// tint4 69934
Value f2638(Value q2_22987, Value mixc14_22971, Value L3_22969, double air_22973) { 
return ({ const Value t43728[] = {({ const Value t43729[] = {({ const Value t43730 = L3_22969; ({ const Value t43731[] = {q2_22987}; invoke(t43730, NM(237), SITE(27891), t43731, uint32_t(1)); }); }), get(L3_22969, NM(246), SITE(27892)), Value(air_22973)}; call(mixc14_22971, undefined, t43729, uint32_t(3)); }), get(L3_22969, NM(63), SITE(27893)), Value((0.18 * (1.0 - num(get(L3_22969, NM(231), SITE(27894))))))}; call(mixc14_22971, undefined, t43728, uint32_t(3)); });
}
// h4 72316
Value f2717(double X_23707, Value dx_23691, Value i0_23688, Value N8_23689, Value Y_23693) { Globals& G = *now_; 
Value u_23708 = ({ const Value t45355[] = {Value(((X_23707 / num(dx_23691)) - num(i0_23688))), Value(0.0), Value((num(N8_23689) - 1.001))}; call(G.clamp_25, undefined, t45355, uint32_t(3)); }); double j_23709 = double(i32(num(u_23708)) | i32(0.0));
return ({ const Value t45356[] = {element(Y_23693, j_23709), element(Y_23693, (j_23709 + 1.0)), Value((num(u_23708) - j_23709))}; call(G.mix_26, undefined, t45356, uint32_t(3)); });
}
// function 85992
Value w3000(const Call& c) { (void)c;     Value v_26253 = c[0]; 
return Value((num(v_26253) * 0.35));
}
// tint 88041
Value w3188(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27453 = c.fn->held_()[0];  Value v_27491 = c[0]; 
return ({ const Value t53737[] = {K_27453, ({ const Value t53738[] = {v_27491}; call(G.hexa_2668, undefined, t53738, uint32_t(1)); }), Value(0.92)}; call(G.lit3_2653, undefined, t53737, uint32_t(3)); });
}
// till2 91253
Value f3310(Value i_28396, Value j_28397, double g_28398, Value here3_28378, Value H22_28376, Value Y_28363, Value x02_28360, Value SP_28362) { Globals& G = *now_; 
if (!less(element(here3_28378, j_28397), Value(0.5), 1)) {
return null;
}
double a2_28399 = ({ Value t55754 = element(H22_28376, i_28396); (num(t55754) - num(element(Y_28363, i_28396))); }); double b_28400 = ({ Value t55755 = element(H22_28376, j_28397); (num(t55755) - num(element(Y_28363, j_28397))); }); Value t_28401 = ({ const Value t55756[] = {Value(((a2_28399 - g_28398) / ({ const double t55757 = (a2_28399 - b_28400); truthy(t55757) ? t55757 : 1.0; })))}; call(G.clamp_25, undefined, t55756, uint32_t(1)); });
return listed({add(x02_28360, Value((num(({ const Value t55758[] = {i_28396, j_28397, t_28401}; call(G.mix_26, undefined, t55758, uint32_t(3)); })) * num(SP_28362)))), ({ const Value t55759[] = {element(Y_28363, i_28396), element(Y_28363, j_28397), t_28401}; call(G.mix_26, undefined, t55759, uint32_t(3)); }), ({ const Value t55760[] = {element(H22_28376, i_28396), element(H22_28376, j_28397), t_28401}; call(G.mix_26, undefined, t55760, uint32_t(3)); })});
}
// closePath 97211
Value w3570(const Call& c) { (void)c; Value self = c.self;  Box* cur_30326 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_30323 = c.fn->held_()[1];   
(void)(cur_30326->v = null);
(void)({ const Value t60834 = get(own8_30323, NM(146), SITE(37542)); ({ const Value t60835[] = {self}; invoke(t60834, NM(280), SITE(37543), t60835, uint32_t(1)); }); });
return undefined;
}
// quadraticCurveTo 97215
Value w3571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_30326 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_30323 = c.fn->held_()[1]; Box* M7_30324 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_30325 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_30363 = c[0]; Value b_30364 = c[1]; Value x_30365 = c[2]; Value y_30366 = c[3]; 
Value o_30367 = ({ Value t60837; t60837 = ({ const Value t60838 = cur_30326->v; if (t60838.none()) goto L60836; element(t60838, (num(lengthOf(cur_30326->v, SITE(37544))) - 1.0)); }); L60836: t60837; });
if (truthy(o_30367)) {
{
Value m3_30368 = f3564(self, a2_30363, b_30364, M7_30324); Value e_30369 = f3564(self, x_30365, y_30366, M7_30324);
if (({ Value t60839 = lengthOf(cur_30326->v, SITE(37545)); less(t60839, Value(G.MOST9_3032), 0); })) {
for (Walk t60840(listed({Value(0.33), Value(0.67), Value(1.0)})); t60840.next();) { Value t_30370 = t60840.now();
(void)({ const Value t60841 = cur_30326->v; ({ const Value t60842[] = {({ const Value t60843 = listed({Value(0.0), Value(1.0)}); ({ const Value t60844[] = {Value(function(w3572, "", 1, {t_30370, o_30367, m3_30368, e_30369}, 2))}; invoke(t60843, NM(41), SITE(37546), t60844, uint32_t(1)); }); })}; invoke(t60841, NM(5), SITE(37547), t60842, uint32_t(1)); }); });
}
} else {
(void)({ const double t60845 = 1.0; set(cur_30326->v, NM(1563), Value(t60845), SITE(37548)); t60845; });
}
(void)({ const double t60846 = 1.0; set(cur_30326->v, NM(40), Value(t60846), SITE(37549)); t60846; });
}
} else {
(void)f3565(self, x_30365, y_30366, Value(1.0), cur_30326, subs_30325, M7_30324);
}
(void)({ const Value t60847 = get(own8_30323, NM(329), SITE(37550)); ({ const Value t60848[] = {self, a2_30363, b_30364, x_30365, y_30366}; invoke(t60847, NM(280), SITE(37551), t60848, uint32_t(5)); }); });
return undefined;
}
// rail3 98717
Value f3673(double k_31114, double y02_31115, double y12_31116, Value col_31117, Value L3_31070, Value R3_31080, Value p_31100, Value q2_31101, Value side7_31108, Value at__31072) { 
return ({ const Value t61894 = L3_31070; ({ const Value t61895[] = {f3668(p_31100, ({ const Value t61896 = f3671(k_31114, side7_31108); ({ const Value t61897[] = {p_31100}; call(t61896, undefined, t61897, uint32_t(1)); }); }), Value(y02_31115), at__31072), f3668(q2_31101, ({ const Value t61898 = f3671(k_31114, side7_31108); ({ const Value t61899[] = {q2_31101}; call(t61898, undefined, t61899, uint32_t(1)); }); }), Value(y02_31115), at__31072), f3668(q2_31101, ({ const Value t61900 = f3671(k_31114, side7_31108); ({ const Value t61901[] = {q2_31101}; call(t61900, undefined, t61901, uint32_t(1)); }); }), Value(y12_31116), at__31072), f3668(p_31100, ({ const Value t61902 = f3671(k_31114, side7_31108); ({ const Value t61903[] = {p_31100}; call(t61902, undefined, t61903, uint32_t(1)); }); }), Value(y12_31116), at__31072), col_31117, Value(3.0)}; invoke(t61894, NM(1606), SITE(38035), t61895, uint32_t(6)); }); });
}
// function 101206
Value w3750(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_31519 = c.fn->held_()[0]; const Value X_31651 = c.fn->held_()[1];  Value k_31654 = c[0]; 
return ({ Value t62665 = element(lime_31519, k_31654); add(t62665, Value(({ double t62664 = ((140.0 - num(element(lime_31519, k_31654))) * 0.5); (t62664 * num(({ const Value t62663[] = {Value((num(X_31651) / 90.0))}; call(G.clamp_25, undefined, t62663, uint32_t(1)); }))); }))); });
}
// apart2 103454
Value f3821(Value l_32203) { 
Value box10_32204 = ({ const Value t63801 = l_32203; ({ const Value t63802[] = {Value(function(w3822, "", 1, {}, 2))}; invoke(t63801, NM(41), SITE(39213), t63802, uint32_t(1)); }); }); double G15_32206 = 0.05;
Value by2_32208 = ({ const Value t63807 = ({ const Value t63805 = ({ const Value t63803 = l_32203; ({ const Value t63804[] = {Value(function(w3826, "", 2, {}, 2))}; invoke(t63803, NM(41), SITE(39214), t63804, uint32_t(1)); }); }); ({ const Value t63806[] = {Value(function(w3827, "", 1, {l_32203}, 2))}; invoke(t63805, NM(4), SITE(39215), t63806, uint32_t(1)); }); }); ({ const Value t63808[] = {Value(function(w3828, "", 2, {l_32203}, 2))}; invoke(t63807, NM(21), SITE(39216), t63808, uint32_t(1)); }); });
(void)({ const Value t63809 = by2_32208; ({ const Value t63810[] = {Value(function(w3829, "", 2, {l_32203, by2_32208, Value(G15_32206), box10_32204}, 2))}; invoke(t63809, NM(12), SITE(39217), t63810, uint32_t(1)); }); });
return undefined;
}
// clear2 103455
bool f3823(Value i_32210, Value j_32211, Value box10_32204) { Globals& G = *now_; 
return less(({ const Value t63811[] = {element(element(box10_32204, i_32210), 0.0), element(element(box10_32204, i_32210), 1.0), element(element(box10_32204, j_32211), 0.0), element(element(box10_32204, j_32211), 1.0)}; call(G.cross3_3241, undefined, t63811, uint32_t(4)); }), Value(0.15), 1);
}
// order 103532
Value f3832(Value l_32235) { Globals& G = *now_; 
Value g_32236 = ({ const Value t63898 = l_32235; ({ const Value t63899[] = {Value(function(w3833, "", 1, {}, 2))}; invoke(t63898, NM(4), SITE(39331), t63899, uint32_t(1)); }); });
{ double i_32240 = (num(lengthOf(g_32236, SITE(39332))) - 1.0);
for (; (i_32240 >= 0.0); (i_32240 = (i_32240 - 1.0))) {
{
Value s2_32241 = element(g_32236, i_32240);
double b_32242 = 0.0;
{ double e_32243 = (i_32240 + 1.0);
for (; ({ double t63902 = e_32243; less(Value(t63902), lengthOf(g_32236, SITE(39333)), 0); }); (e_32243 = (e_32243 + 1.0))) {
{
Value q2_32244 = element(g_32236, e_32243); Value c2_32245 = ({ const Value t63903[] = {get(s2_32241, NM(304), SITE(39334)), get(s2_32241, NM(610), SITE(39335)), get(q2_32244, NM(304), SITE(39336)), get(q2_32244, NM(610), SITE(39337))}; call(G.cross3_3241, undefined, t63903, uint32_t(4)); });
if (less(c2_32245, Value(0.2), 2)) {
continue;
}
if ((less(c2_32245, Value((0.8 * ({ Value t63904 = get(s2_32241, NM(30), SITE(39338)); Jmin(num(t63904), num(get(q2_32244, NM(30), SITE(39339)))); }))), 1) && (((equal(get(q2_32244, NM(9), SITE(39340)), TX(1839)) && ({ Value t63905 = get(s2_32241, NM(167), SITE(39341)); less(t63905, Value((0.5 * num(get(q2_32244, NM(167), SITE(39342))))), 0); })) && ({ Value t63906 = get(s2_32241, NM(30), SITE(39343)); less(t63906, Value((num(get(q2_32244, NM(30), SITE(39344))) * 0.7)), 1); })) || ((equal(get(s2_32241, NM(9), SITE(39345)), TX(1839)) && ({ Value t63907 = get(q2_32244, NM(167), SITE(39346)); less(t63907, Value((0.5 * num(get(s2_32241, NM(167), SITE(39347))))), 0); })) && ({ Value t63908 = get(q2_32244, NM(30), SITE(39348)); less(t63908, Value((num(get(s2_32241, NM(30), SITE(39349))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_32244, NM(9), SITE(39350)), TX(1839))) {
{
(void)({ const double t63910 = ({ Value t63909 = get(s2_32241, NM(842), SITE(39351)); Jmax(num(t63909), (num(get(q2_32244, NM(842), SITE(39352))) * 0.8)); }); set(s2_32241, NM(842), Value(t63910), SITE(39353)); t63910; });
(void)(b_32242 = ({ double t63913 = b_32242; Jmax(t63913, num(({ Value t63912 = get(q2_32244, NM(76), SITE(39354)); add(t63912, Value((({ Value t63911 = get(q2_32244, NM(842), SITE(39355)); (num(t63911) - num(get(s2_32241, NM(842), SITE(39356)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t63915 = ({ Value t63914 = get(q2_32244, NM(842), SITE(39357)); Jmax(num(t63914), (num(get(s2_32241, NM(842), SITE(39358))) * 0.8)); }); set(q2_32244, NM(842), Value(t63915), SITE(39359)); t63915; });
(void)(b_32242 = ({ double t63918 = b_32242; Jmax(t63918, num(({ Value t63917 = get(q2_32244, NM(76), SITE(39360)); add(t63917, Value((({ Value t63916 = get(q2_32244, NM(842), SITE(39361)); (num(t63916) - num(get(s2_32241, NM(842), SITE(39362)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_32245, Value((0.45 * num(get(s2_32241, NM(30), SITE(39363))))), 1) && !(({ Value t63919 = get(q2_32244, NM(167), SITE(39364)); less(t63919, Value((0.55 * num(get(s2_32241, NM(167), SITE(39365))))), 0); }) && ({ Value t63920 = get(q2_32244, NM(30), SITE(39366)); less(t63920, Value((0.5 * num(get(s2_32241, NM(30), SITE(39367))))), 0); })))) {
(void)(b_32242 = ({ double t63922 = b_32242; Jmax(t63922, num(add(({ Value t63921 = get(q2_32244, NM(76), SITE(39368)); add(t63921, get(q2_32244, NM(842), SITE(39369))); }), Value(0.8)))); }));
} else {
if (((({ Value t63923 = get(q2_32244, NM(30), SITE(39370)); less(t63923, Value((0.6 * num(get(s2_32241, NM(30), SITE(39371))))), 0); }) && less(c2_32245, Value((0.8 * num(get(q2_32244, NM(30), SITE(39372))))), 1)) && ({ Value t63924 = get(q2_32244, NM(167), SITE(39373)); less(t63924, Value((0.8 * num(get(s2_32241, NM(167), SITE(39374))))), 0); }))) {
(void)({ const Value t63925 = s2_32241; set(q2_32244, NM(377), t63925, SITE(39375)); t63925; });
}
}
}
} }
(void)({ const double t63926 = b_32242; set(s2_32241, NM(76), Value(t63926), SITE(39376)); t63926; });
}
} }
for (Walk t63927(g_32236); t63927.next();) { Value q2_32246 = t63927.now();
if (truthy(({ const Value t63928 = get(q2_32246, NM(377), SITE(39377)); !truthy(t63928) ? t63928 : Value(equal(get(q2_32246, NM(76), SITE(39378)), Value(0.0))); }))) {
{
(void)({ const double t63929 = Jmin(num(get(q2_32246, NM(842), SITE(39379))), 1.8); set(q2_32246, NM(842), Value(t63929), SITE(39380)); t63929; });
(void)({ const double t63931 = ({ Value t63930 = get(get(q2_32246, NM(377), SITE(39381)), NM(76), SITE(39382)); (num(t63930) - num(get(q2_32246, NM(842), SITE(39383)))); }); set(q2_32246, NM(76), Value(t63931), SITE(39384)); t63931; });
}
}
}
double base9_32237 = num(({ const Value t63932 = global(NM(39), SITE(39385)); ({ Arr* t63933 = array(2); t63933->push(Value(0.0)); spread(t63933, ({ const Value t63934 = g_32236; ({ const Value t63935[] = {Value(function(w3834, "", 1, {}, 2))}; invoke(t63934, NM(41), SITE(39386), t63935, uint32_t(1)); }); })); const Value t63933r = invoke(t63932, NM(259), SITE(39387), t63933->a, uint32_t(t63933->n)); keep(t63933); t63933r; }); }));
for (Walk t63936(g_32236); t63936.next();) { Value s2_32248 = t63936.now();
(void)({ const Value t63937 = s2_32248; const Value t63939 = get(t63937, NM(76), SITE(39388)); const double t63940 = (num(t63939) - base9_32237); set(t63937, NM(76), Value(t63940), SITE(39389)); t63940; });
}

for (Walk t63941(l_32235); t63941.next();) { Value s2_32252 = t63941.now();
if (equal(get(s2_32252, NM(1686), SITE(39390)), TX(2400))) {
(void)f3835(s2_32252);
}
}
for (Walk t63942(l_32235); t63942.next();) { Value s2_32253 = t63942.now();
if (equal(get(s2_32253, NM(1686), SITE(39391)), TX(2399))) {
{
Value u_32254 = ({ const Value t63943 = g_32236; ({ const Value t63944[] = {Value(function(w3836, "", 1, {s2_32253}, 2))}; invoke(t63943, NM(332), SITE(39392), t63944, uint32_t(1)); }); });
(void)({ const double t63945 = (truthy(u_32254) ? (num(get(u_32254, NM(76), SITE(39393))) - 0.5) : 0.0); set(s2_32253, NM(76), Value(t63945), SITE(39394)); t63945; });
}
}
}
return undefined;
}
// roof4 103703
Value w3845(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_32272 = c.fn->held_()[0]; const Value c1_32273 = c.fn->held_()[1]; const Value s2_32288 = c.fn->held_()[2]; Box* D9_32301 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B12_32300 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_32299 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_32269 = c.fn->held_()[6]; Box* over21_32306 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_32271 = c.fn->held_()[8]; Box* ex_32295 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_32296 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value U2_32278 = c.fn->held_()[11]; const Value V3_32270 = c.fn->held_()[12]; Box* at14_32294 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value f3_32266 = c.fn->held_()[14];  Value r4_32309 = c[0]; Value wall4_32310 = c[1]; 
if (equal(get(r4_32309, NM(9), SITE(39567)), TX(1839))) {
return undefined;
}
Value rp_32311 = (({ Value t64161 = get(r4_32309, NM(513), SITE(39570)); !equal(t64161, ({ 0.0; undefined; })); }) ? get(r4_32309, NM(584), SITE(39568)) : f3840(get(r4_32309, NM(584), SITE(39569)), cut3_32271, c0_32272, c1_32273));
if (!truthy(rp_32311)) {
return undefined;
}
double X02_32312 = Jmax(num(get(r4_32309, NM(304), SITE(39571))), num(c0_32272)); double X12_32313 = Jmin(num(get(r4_32309, NM(610), SITE(39572))), num(c1_32273)); bool hill2_32314 = ({ Value t64162 = get(r4_32309, NM(513), SITE(39573)); !equal(t64162, ({ 0.0; undefined; })); }); Value o_32315 = (hill2_32314 ? Value(0.0) : ({ const Value t64163[] = {Value((({ Value t64164 = get(r4_32309, NM(30), SITE(39574)); (num(t64164) - num(get(s2_32288, NM(30), SITE(39575)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp_25, undefined, t64163, uint32_t(3)); })); Value rise_32316 = get(r4_32309, NM(167), SITE(39576)); Value back4_32317 = ({ const Value t64166 = get(r4_32309, NM(513), SITE(39577)); !t64166.none() ? t64166 : Value(({ Value t64165 = add(Value((num(D9_32301->v) / 2.0)), o_32315); Jmin(num(t64165), ((1.2 * num(get(r4_32309, NM(167), SITE(39578)))) + 0.3)); })); }); Value rear2_32318 = (hill2_32314 ? back4_32317 : Value((num(add(D9_32301->v, Value((2.0 * num(o_32315))))) - num(back4_32317)))); Value bf_32319 = Value(function(w3846, "bf", 1, {Value(reinterpret_cast<uint64_t>(B12_32300), 0), o_32315, r4_32309, rise_32316, back4_32317}, 2)); Value bb_32320 = Value(function(w3847, "bb", 1, {Value(reinterpret_cast<uint64_t>(B12_32300), 0), Value(reinterpret_cast<uint64_t>(D9_32301), 0), o_32315, r4_32309, rise_32316, rear2_32318}, 2)); double g_32321 = Jhypot(num(rise_32316), num(back4_32317)); Value rc2_32322 = (hill2_32314 ? col_32299->v : ({ const Value t64171 = f3876(get(r4_32309, NM(110), SITE(39579)), tone3_32269); truthy(t64171) ? t64171 : ({ const Value t64167 = tone3_32269; ({ const Value t64168[] = {Value((num(({ Value t64169 = get(r4_32309, NM(304), SITE(39580)); add(t64169, get(r4_32309, NM(610), SITE(39581))); })) / 2.0)), ({ Value t64170 = get(r4_32309, NM(611), SITE(39582)); add(t64170, Value((0.3 * num(get(r4_32309, NM(167), SITE(39583)))))); })}; invoke(t64167, NM(901), SITE(39584), t64168, uint32_t(2)); }); }); })); Value C5_32323 = ({ const Value t64172 = get(tone3_32269, NM(209), SITE(39585)); truthy(t64172) ? t64172 : rc2_32322; }); Value uv_32324 = Value(function(w3848, "uv", 2, {r4_32309, Value(g_32321), rise_32316}, 2));
(void)({ const double t64173 = 0.0; set(over21_32306->v, NM(7), Value(t64173), SITE(39586)); t64173; });
(void)({ const double t64174 = 0.0; set(over21_32306->v, NM(840), Value(t64174), SITE(39587)); t64174; });
(void)f3879(rp_32311, bf_32319, ({ double t64175 = (num(back4_32317) / g_32321); f3874(Value(0.0), t64175, ((-num(rise_32316)) / g_32321), ex_32295, eb_32296); }), rc2_32322, U2_32278, over21_32306, f3_32266, s2_32288, V3_32270, at14_32294);
for (Walk t64176(({ const Value t64177[] = {rp_32311}; call(G.pieces2_3251, undefined, t64177, uint32_t(1)); })); t64176.next();) { Value q2_32332 = t64176.now();
(void)({ Value t64181 = ({ const Value t64178 = q2_32332; ({ const Value t64179[] = {Value(function(w3849, "", 1, {bb_32320, Value(reinterpret_cast<uint64_t>(B12_32300), 0), Value(reinterpret_cast<uint64_t>(D9_32301), 0), o_32315, r4_32309, rise_32316, rear2_32318}, 2))}; invoke(t64178, NM(41), SITE(39588), t64179, uint32_t(1)); }); }); double t64182 = G.ROOF5_3257; f3877(t64181, t64182, C5_32323, ({ double t64180 = (num(back4_32317) / g_32321); f3874(Value(0.0), t64180, (num(rise_32316) / g_32321), ex_32295, eb_32296); }), uv_32324, undefined, V3_32270, at14_32294); });
}
Value tp_32325 = ({ const Value t64183[] = {get(r4_32309, NM(584), SITE(39589)), Value((num(get(r4_32309, NM(612), SITE(39590))) - 0.02))}; call(G.span5_3234, undefined, t64183, uint32_t(2)); });
if (truthy(({ const bool t64184 = (hill2_32314 && less(back4_32317, Value(((num(D9_32301->v) / 2.0) - 0.1)), 0)); !t64184 ? Value(t64184) : tp_32325; }))) {
(void)({ Value t64187 = listed({listed({element(tp_32325, 0.0), get(r4_32309, NM(612), SITE(39591)), add(B12_32300->v, back4_32317)}), listed({element(tp_32325, 1.0), get(r4_32309, NM(612), SITE(39592)), add(B12_32300->v, back4_32317)}), listed({element(tp_32325, 1.0), get(r4_32309, NM(612), SITE(39593)), Value((num(add(B12_32300->v, D9_32301->v)) - num(back4_32317)))}), listed({element(tp_32325, 0.0), get(r4_32309, NM(612), SITE(39594)), Value((num(add(B12_32300->v, D9_32301->v)) - num(back4_32317)))})}); double t64188 = G.PLAIN4_3258; Value t64189 = ({ const Value t64186 = get(tone3_32269, NM(209), SITE(39595)); truthy(t64186) ? t64186 : ({ const Value t64185[] = {col_32299->v, Value(1.05)}; call(G.dark3_3261, undefined, t64185, uint32_t(2)); }); }); f3877(t64187, t64188, t64189, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_32270, at14_32294); });
}
if (!hill2_32314) {
(void)({ Value t64191 = listed({listed({Value(X02_32312), get(r4_32309, NM(611), SITE(39596)), Value((num(B12_32300->v) - num(o_32315)))}), listed({Value(X12_32313), get(r4_32309, NM(611), SITE(39597)), Value((num(B12_32300->v) - num(o_32315)))}), listed({Value(X12_32313), get(r4_32309, NM(611), SITE(39598)), add(add(B12_32300->v, D9_32301->v), o_32315)}), listed({Value(X02_32312), get(r4_32309, NM(611), SITE(39599)), add(add(B12_32300->v, D9_32301->v), o_32315)})}); double t64192 = G.PLAIN4_3258; Value t64193 = ({ const Value t64190[] = {col_32299->v, Value(0.42)}; call(G.dark3_3261, undefined, t64190, uint32_t(2)); }); f3877(t64191, t64192, t64193, f3874(Value(0.0), (-1.0), 0.0, ex_32295, eb_32296), undefined, undefined, V3_32270, at14_32294); });
}
Value ys_32326 = ({ const Value t64200 = ({ const Value t64198 = ({ Arr* t64194 = array(1); spread(t64194, ({ const Value t64195[] = {({ const Value t64196 = get(r4_32309, NM(584), SITE(39600)); ({ const Value t64197[] = {Value(function(w3850, "", 1, {}, 2))}; invoke(t64196, NM(41), SITE(39601), t64197, uint32_t(1)); }); })}; construct(global(NM(433), SITE(39602)), t64195, uint32_t(1)); })); Value{t64194}; }); ({ const Value t64199[] = {Value(function(w3851, "", 2, {}, 2))}; invoke(t64198, NM(21), SITE(39603), t64199, uint32_t(1)); }); }); ({ const Value t64201[] = {Value(function(w3852, "", 3, {}, 2))}; invoke(t64200, NM(4), SITE(39604), t64201, uint32_t(1)); }); });
if (less(lengthOf(ys_32326, SITE(39605)), Value(2.0), 0)) {
return undefined;
}
Value lv_32327 = ({ const Value t64202 = ys_32326; ({ const Value t64203[] = {Value(function(w3853, "", 2, {r4_32309, ys_32326}, 2))}; invoke(t64202, NM(41), SITE(39606), t64203, uint32_t(1)); }); });
for (Walk t64204(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t64204.next();) { const Value t64205 = listOf(t64204.now()); Value i_32342 = element(t64205, 0.0); Value sx_32343 = element(t64205, 1.0);
{
if ((truthy(i_32342) ? less(get(r4_32309, NM(610), SITE(39607)), c1_32273, 1) : less(get(r4_32309, NM(304), SITE(39608)), c0_32272, 0))) {
continue;
}
Value inset2_32344 = (truthy(i_32342) ? get(r4_32309, NM(1681), SITE(39609)) : get(r4_32309, NM(180), SITE(39610))); bool hip_32345 = (hill2_32314 || less(inset2_32344, Value((0.34 * num(rise_32316))), 1));
{ double k_32346 = 0.0;
for (; ({ double t64207 = (k_32346 + 1.0); less(Value(t64207), lengthOf(lv_32327, SITE(39611)), 0); }); (k_32346 = (k_32346 + 1.0))) {
{
const Value t64208 = listOf(element(lv_32327, k_32346)); Value ya_32347 = element(t64208, 0.0); Value a2_32348 = element(t64208, 1.0); const Value t64209 = listOf(element(lv_32327, (k_32346 + 1.0))); Value yb_32349 = element(t64209, 0.0); Value b_32350 = element(t64209, 1.0); Value q2_32351 = listed({listed({element(a2_32348, i_32342), ya_32347, Value(f3846(ya_32347, B12_32300, o_32315, r4_32309, rise_32316, back4_32317))}), listed({element(a2_32348, i_32342), ya_32347, Value(f3847(ya_32347, B12_32300, D9_32301, o_32315, r4_32309, rise_32316, rear2_32318))}), listed({element(b_32350, i_32342), yb_32349, Value(f3847(yb_32349, B12_32300, D9_32301, o_32315, r4_32309, rise_32316, rear2_32318))}), listed({element(b_32350, i_32342), yb_32349, Value(f3846(yb_32349, B12_32300, o_32315, r4_32309, rise_32316, back4_32317))})});
if (hip_32345) {
{
double h4_32352 = (num(yb_32349) - num(ya_32347)); double d_32353 = (num(sx_32343) * ({ Value t64210 = element(a2_32348, i_32342); (num(t64210) - num(element(b_32350, i_32342))); })); double e_32354 = ({ const double t64211 = Jhypot(h4_32352, d_32353); truthy(t64211) ? t64211 : 1.0; });
(void)({ double t64212 = G.ROOF5_3257; Value t64213 = f3874(Value(((num(sx_32343) * h4_32352) / e_32354)), (d_32353 / e_32354), 0.0, ex_32295, eb_32296); f3877(q2_32351, t64212, C5_32323, t64213, Value(function(w3854, "", 3, {r4_32309, Value(g_32321), rise_32316}, 2)), undefined, V3_32270, at14_32294); });
}
} else {
for (Walk t64214(listed({bf_32319, bb_32320})); t64214.next();) { Value t_32358 = t64214.now();
(void)({ Value t64220 = listed({listed({element(a2_32348, i_32342), Value((num(ya_32347) - 0.24)), ({ const Value t64215[] = {ya_32347}; call(t_32358, undefined, t64215, uint32_t(1)); })}), listed({element(a2_32348, i_32342), ya_32347, ({ const Value t64216[] = {ya_32347}; call(t_32358, undefined, t64216, uint32_t(1)); })}), listed({element(b_32350, i_32342), yb_32349, ({ const Value t64217[] = {yb_32349}; call(t_32358, undefined, t64217, uint32_t(1)); })}), listed({element(b_32350, i_32342), Value((num(yb_32349) - 0.24)), ({ const Value t64218[] = {yb_32349}; call(t_32358, undefined, t64218, uint32_t(1)); })})}); double t64221 = G.PLAIN4_3258; Value t64222 = ({ const Value t64219[] = {rc2_32322, Value(0.78)}; call(G.dark3_3261, undefined, t64219, uint32_t(2)); }); f3877(t64220, t64221, t64222, f3874(sx_32343, 0.0, 0.0, ex_32295, eb_32296), undefined, undefined, V3_32270, at14_32294); });
}
}
}
} }
if (!hip_32345) {
{
Value x_32359 = element(({ const Value t64224 = ({ const Value t64223[] = {get(s2_32288, NM(584), SITE(39612)), Value((num(get(s2_32288, NM(612), SITE(39613))) - 0.06))}; call(G.span5_3234, undefined, t64223, uint32_t(2)); }); truthy(t64224) ? t64224 : listed({get(s2_32288, NM(304), SITE(39614)), get(s2_32288, NM(610), SITE(39615))}); }), i_32342); double e_32360 = ({ Value t64225 = get(r4_32309, NM(611), SITE(39616)); Jmin(num(t64225), num(get(s2_32288, NM(612), SITE(39617)))); });
(void)({ const Value t64226[] = {listed({listed({x_32359, Value(e_32360), B12_32300->v}), listed({x_32359, Value(e_32360), add(B12_32300->v, D9_32301->v)}), listed({x_32359, Value((num(get(r4_32309, NM(612), SITE(39618))) - 0.12)), add(add(Value((num(B12_32300->v) - num(o_32315))), back4_32317), Value(0.01))}), listed({x_32359, Value((num(get(r4_32309, NM(612), SITE(39619))) - 0.12)), Value((num(add(Value((num(B12_32300->v) - num(o_32315))), back4_32317)) - 0.01))})}), x_32359, sx_32343}; call(wall4_32310, undefined, t64226, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 103715
Value w3852(const Call& c) { (void)c;     Value y_32337 = c[0]; Value i_32338 = c[1]; Value l_32339 = c[2]; 
return Value((!truthy(i_32338) || ((num(y_32337) - num(element(l_32339, (num(i_32338) - 1.0)))) > 0.12)));
}
// wall4 103850
Value f3895(Value q2_32529, Value x_32530, Value sx_32531, Value side7_32303, bool tall_32497, Box* B12_32300, Value s2_32288, Value U2_32278, Value c0_32272, Value c1_32273, Box* D9_32301, Box* win3_32498, Box* nc_32501, Box* y02_32499, Box* dy_32500, Box* ex_32295, Box* eb_32296, Value V3_32270, Box* at14_32294, Value card3_32267, double W8_32276, double T4_32277) { Globals& G = *now_; 
Value n3_32532 = f3874(sx_32531, 0.0, 0.0, ex_32295, eb_32296); Value col2_32533 = side7_32303;
if (tall_32497) {
{
Value uv_32534 = Value(function(w3896, "uv", 3, {Value(reinterpret_cast<uint64_t>(B12_32300), 0), s2_32288, U2_32278, sx_32531, c0_32272, c1_32273, card3_32267, Value(W8_32276), Value(T4_32277)}, 2)); double k_32535 = std::ceil(((num(D9_32301->v) / num(get(s2_32288, NM(30), SITE(39722)))) - 0.05));
if ((k_32535 < 2.0)) {
(void)f3877(q2_32529, G.SKIN7_3255, col2_32533, n3_32532, uv_32534, undefined, V3_32270, at14_32294);
} else {
{ double i_32540 = 0.0;
for (; (i_32540 < k_32535); (i_32540 = (i_32540 + 1.0))) {
{
Value b0_32541 = add(B12_32300->v, Value(((num(D9_32301->v) * i_32540) / k_32535))); Value b1_32542 = add(B12_32300->v, Value(((num(D9_32301->v) * (i_32540 + 1.0)) / k_32535))); Value ys_32543 = ({ const Value t64383 = q2_32529; ({ const Value t64384[] = {Value(function(w3897, "", 1, {}, 2))}; invoke(t64383, NM(41), SITE(39723), t64384, uint32_t(1)); }); }); double lo_32544 = num(({ const Value t64385 = global(NM(39), SITE(39724)); ({ Arr* t64386 = array(1); spread(t64386, ys_32543); const Value t64386r = invoke(t64385, NM(259), SITE(39725), t64386->a, uint32_t(t64386->n)); keep(t64386); t64386r; }); })); double hi_32545 = num(({ const Value t64387 = global(NM(39), SITE(39726)); ({ Arr* t64388 = array(1); spread(t64388, ys_32543); const Value t64388r = invoke(t64387, NM(260), SITE(39727), t64388->a, uint32_t(t64388->n)); keep(t64388); t64388r; }); }));
(void)({ Value t64389 = listed({listed({x_32530, Value(lo_32544), b0_32541}), listed({x_32530, Value(lo_32544), b1_32542}), listed({x_32530, Value(hi_32545), b1_32542}), listed({x_32530, Value(hi_32545), b0_32541})}); double t64390 = G.SKIN7_3255; f3877(t64389, t64390, col2_32533, n3_32532, Value(function(w3898, "", 3, {U2_32278, s2_32288, c0_32272, c1_32273, b0_32541, b1_32542, card3_32267, Value(W8_32276), Value(T4_32277)}, 2)), undefined, V3_32270, at14_32294); });
}
} }
}
}
} else {
(void)({ double t64391 = (truthy(win3_32498->v) ? G.WALL4_3256 : G.PLAIN4_3258); Value t64392 = Value(function(w3899, "", 3, {sx_32531, Value(reinterpret_cast<uint64_t>(B12_32300), 0), Value(reinterpret_cast<uint64_t>(D9_32301), 0), Value(reinterpret_cast<uint64_t>(nc_32501), 0), Value(reinterpret_cast<uint64_t>(y02_32499), 0), Value(reinterpret_cast<uint64_t>(dy_32500), 0)}, 2)); f3877(q2_32529, t64391, col2_32533, n3_32532, t64392, win3_32498->v, V3_32270, at14_32294); });
}
return undefined;
}
Value w3895(const Call& c) { (void)c; const Value side7_32303 = c.fn->held_()[0]; const bool tall_32497 = truthy(c.fn->held_()[1]); Box* B12_32300 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_32288 = c.fn->held_()[3]; const Value U2_32278 = c.fn->held_()[4]; const Value c0_32272 = c.fn->held_()[5]; const Value c1_32273 = c.fn->held_()[6]; Box* D9_32301 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* win3_32498 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* nc_32501 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* y02_32499 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dy_32500 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ex_32295 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* eb_32296 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value V3_32270 = c.fn->held_()[14]; Box* at14_32294 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value card3_32267 = c.fn->held_()[16]; const double W8_32276 = num(c.fn->held_()[17]); const double T4_32277 = num(c.fn->held_()[18]); return Value(f3895(c[0], c[1], c[2], side7_32303, tall_32497, B12_32300, s2_32288, U2_32278, c0_32272, c1_32273, D9_32301, win3_32498, nc_32501, y02_32499, dy_32500, ex_32295, eb_32296, V3_32270, at14_32294, card3_32267, W8_32276, T4_32277)); }
// box10 103939
Value f3910(Value l_32623) { 
return ({ const Value t64530 = l_32623; ({ const Value t64531[] = {Value(function(w3911, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t64530, NM(478), SITE(39830), t64531, uint32_t(2)); }); });
}
// island 104315
Value f3966(Value f3_32951, Value at14_32952, Value t_32953, Value V3_32954) { Globals& G = *now_; 
double n3_32955 = 36.0; double cx_32956 = (num(({ Value t64942 = get(f3_32951, NM(304), SITE(40217)); add(t64942, get(f3_32951, NM(610), SITE(40218))); })) / 2.0); double cb_32957 = (num(({ Value t64943 = get(f3_32951, NM(1687), SITE(40219)); add(t64943, get(f3_32951, NM(1688), SITE(40220))); })) / 2.0); Value soil_32958 = ({ const Value t64944 = get(t_32953, NM(63), SITE(40221)); ({ const Value t64945[] = {Value(function(w3967, "", 2, {t_32953}, 2))}; invoke(t64944, NM(41), SITE(40222), t64945, uint32_t(1)); }); }); Value up6_32959 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_32960 = listed({Value(0.0), Value(0.0)});
Value top2_32962 = f3968(11.0, 0.0, n3_32955, cx_32956, at14_32952, f3_32951, cb_32957); Value foot7_32963 = f3968(14.0, (-1.6), n3_32955, cx_32956, at14_32952, f3_32951, cb_32957); Value m3_32964 = ({ const Value t64946[] = {Value(cx_32956), Value(0.0), Value(cb_32957)}; call(at14_32952, undefined, t64946, uint32_t(3)); });
{ double e_32975 = 0.0;
for (; (e_32975 < n3_32955); (e_32975 = (e_32975 + 1.0))) {
{
double g_32976 = Jmod((e_32975 + 1.0), n3_32955);
for (Walk t64948(listed({m3_32964, element(top2_32962, e_32975), element(top2_32962, g_32976)})); t64948.next();) { Value p_32977 = t64948.now();
(void)({ const Value t64949 = V3_32954; ({ const Value t64950[] = {p_32977, no_32960, get(t_32953, NM(63), SITE(40223)), Value(G.PLAIN4_3258), up6_32959}; invoke(t64949, NM(427), SITE(40224), t64950, uint32_t(5)); }); });
}
for (Walk t64951(listed({element(top2_32962, e_32975), element(foot7_32963, e_32975), element(foot7_32963, g_32976), element(top2_32962, e_32975), element(foot7_32963, g_32976), element(top2_32962, g_32976)})); t64951.next();) { Value p_32978 = t64951.now();
(void)({ const Value t64952 = V3_32954; ({ const Value t64953[] = {p_32978, no_32960, soil_32958, Value(G.PLAIN4_3258), up6_32959}; invoke(t64952, NM(427), SITE(40225), t64953, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// P14 105614
Value f4046(double u_33419, double v_33420, Value F6_33330, double W8_33410, Value out9_33315, Value cache2_33320, Value sc_33313, Value S03_33317) { Globals& G = *now_; 
return ({ double t66152 = (num(F6_33330) - 0.03); double t66153 = ((G.EL2_3330 - 0.7) + (u_33419 * W8_33410)); f4048(Value(t66152), Value(t66153), Value((f4045(u_33419) + v_33420)), out9_33315, cache2_33320, sc_33313, S03_33317); });
}
// picture3 105966
Value f4101(Value sc_33810) { Globals& G = *now_; 
if (!truthy(get(get(sc_33810, NM(103), SITE(41328)), NM(1750), SITE(41329)))) {
{
(void)({ Value t66703 = get(sc_33810, NM(103), SITE(41332)); ({ const Value t66702 = ({ const Value t66700 = get(sc_33810, NM(286), SITE(41330)); ({ const Value t66701[] = {Value(G.W3_3360), Value(G.H4_3361)}; invoke(t66700, NM(1303), SITE(41331), t66701, uint32_t(2)); }); }); set(t66703, NM(1750), t66702, SITE(41333)); t66702; }); });
(void)f4093(sc_33810);
}
}
return get(get(sc_33810, NM(103), SITE(41334)), NM(1750), SITE(41335));
}
// lines 105989
Value f4105(Value sc_33824, Value L3_33825, Value at14_33826, Value out9_33827) { Globals& G = *now_; 
Value w_33828 = get(sc_33824, NM(30), SITE(41336)); Value land_33829 = get(sc_33824, NM(63), SITE(41337)); Value V3_33830 = Value(array()); Value S03_33831 = get(out9_33827, NM(64), SITE(41338)); Value S110_33832 = add(S03_33831, get(out9_33827, NM(11), SITE(41339)));
if (truthy(({ const Value t66713 = get(land_33829, NM(829), SITE(41340)); truthy(t66713) ? t66713 : get(get(w_33828, NM(63), SITE(41341)), NM(829), SITE(41342)); }))) {
return undefined;
}
for (Walk t66714(listed({Value(true), Value(false)})); t66714.next();) { Value pole2_33833 = t66714.now();
{
double gap3_33834 = (truthy(pole2_33833) ? 46.0 : 300.0); double z_33835 = (truthy(pole2_33833) ? 59.0 : 150.0);
{ double i_33844 = (std::floor((num(S03_33831) / gap3_33834)) - 1.0);
for (; less(Value((i_33844 * gap3_33834)), S110_33832, 0); (i_33844 = (i_33844 + 1.0))) {
{
Value a2_33845 = f4106(i_33844, w_33828, gap3_33834, pole2_33833, sc_33824, land_33829, z_33835, out9_33827);
if (((!truthy(a2_33845) || less(get(a2_33845, NM(90), SITE(41343)), S03_33831, 0)) || less(get(a2_33845, NM(90), SITE(41344)), S110_33832, 3))) {
continue;
}
Value b_33846 = f4106((i_33844 + 1.0), w_33828, gap3_33834, pole2_33833, sc_33824, land_33829, z_33835, out9_33827);
if ((!truthy(b_33846) && !truthy(f4106((i_33844 - 1.0), w_33828, gap3_33834, pole2_33833, sc_33824, land_33829, z_33835, out9_33827)))) {
continue;
}
Value P14_33847 = ({ Obj* t66716 = object(2); copyInto(t66716, get(a2_33845, NM(584), SITE(41345))); t66716->put(NM(186), get(a2_33845, NM(167), SITE(41346))); Value{t66716}; });
if (truthy(pole2_33833)) {
{
Value col_33848 = ({ const Value t66717 = sc_33824; ({ const Value t66718[] = {G.WOOD5_3359, Value(0.3)}; invoke(t66717, NM(253), SITE(41347), t66718, uint32_t(2)); }); }); double T4_33849 = 8.5;
(void)({ const Value t66719 = sc_33824; ({ const Value t66720[] = {L3_33825, P14_33847, at14_33826, get(a2_33845, NM(94), SITE(41348)), Value(0.26), Value(T4_33849), Value(0.26), col_33848}; invoke(t66719, NM(863), SITE(41349), t66720, uint32_t(8)); }); });
(void)({ const Value t66721 = sc_33824; ({ const Value t66722[] = {L3_33825, P14_33847, at14_33826, get(a2_33845, NM(94), SITE(41350)), Value(1.9), Value(0.12), Value(0.12), col_33848, Value((T4_33849 * 0.93))}; invoke(t66721, NM(863), SITE(41351), t66722, uint32_t(9)); }); });
if (truthy(b_33846)) {
for (Walk t66723(listed({listed({Value((-0.85)), Value(0.945)}), listed({Value(0.85), Value(0.945)}), listed({Value(0.0), Value(0.88)})})); t66723.next();) { const Value t66724 = listOf(t66723.now()); Value v_33850 = element(t66724, 0.0); Value y_33851 = element(t66724, 1.0);
(void)({ Value t66729 = ({ const Value t66725[] = {sc_33824, out9_33827, get(a2_33845, NM(90), SITE(41352)), add(get(a2_33845, NM(94), SITE(41353)), v_33850), ({ Value t66726 = get(a2_33845, NM(167), SITE(41354)); add(t66726, Value((T4_33849 * num(y_33851)))); })}; call(G.place4_3366, undefined, t66725, uint32_t(5)); }); f4102(V3_33830, t66729, ({ const Value t66727[] = {sc_33824, out9_33827, get(b_33846, NM(90), SITE(41355)), add(get(b_33846, NM(94), SITE(41356)), v_33850), ({ Value t66728 = get(b_33846, NM(167), SITE(41357)); add(t66728, Value((T4_33849 * num(y_33851)))); })}; call(G.place4_3366, undefined, t66727, uint32_t(5)); }), Value(0.5), 5.0); });
}
}
}
} else {
{
double f3_33852 = (num(get(a2_33845, NM(167), SITE(41358))) - 1.0); Value e_33853 = listed({({ Value t66732 = get(P14_33847, NM(0), SITE(41359)); add(t66732, Value(({ Value t66731 = get(P14_33847, NM(110), SITE(41360)); (num(t66731) * num(({ const Value t66730[] = {get(a2_33845, NM(584), SITE(41361)), get(a2_33845, NM(94), SITE(41362))}; call(G.bow2_3029, undefined, t66730, uint32_t(2)); }))); }))); }), Value((f3_33852 - num(get(out9_33827, NM(33), SITE(41363))))), ({ Value t66735 = get(P14_33847, NM(88), SITE(41364)); add(t66735, Value(({ Value t66734 = get(P14_33847, NM(97), SITE(41365)); (num(t66734) * num(({ const Value t66733[] = {get(a2_33845, NM(584), SITE(41366)), get(a2_33845, NM(94), SITE(41367))}; call(G.bow2_3029, undefined, t66733, uint32_t(2)); }))); }))); })}); double T4_33854 = 46.0;
for (Walk t66736(listed({listed({get(P14_33847, NM(110), SITE(41368)), get(P14_33847, NM(97), SITE(41369))}), listed({get(P14_33847, NM(97), SITE(41370)), Value((-num(get(P14_33847, NM(110), SITE(41371)))))})})); t66736.next();) { const Value t66737 = listOf(t66736.now()); Value dx_33855 = element(t66737, 0.0); Value dz_33856 = element(t66737, 1.0);
{
double r_33857 = 8.6;
(void)({ const Value t66738[] = {V3_33830, f4107((-1.0), 0.0, e_33853, dx_33855, r_33857, dz_33856), f4107(1.0, 0.0, e_33853, dx_33855, r_33857, dz_33856), f4107(1.0, T4_33854, e_33853, dx_33855, r_33857, dz_33856), f4107((-1.0), T4_33854, e_33853, dx_33855, r_33857, dz_33856), element(G.PYLON_3363, 0.0), Value(0.0), element(G.PYLON_3363, 1.0), Value(1.0)}; call(G.quad_3365, undefined, t66738, uint32_t(9)); });
}
}
if (truthy(b_33846)) {
for (Walk t66739(listed({listed({Value((-6.0)), Value(27.0)}), listed({Value(6.0), Value(27.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value(8.0), Value(33.0)}), listed({Value((-5.0)), Value(39.0)}), listed({Value(5.0), Value(39.0)}), listed({Value(0.0), Value(44.0)})})); t66739.next();) { const Value t66740 = listOf(t66739.now()); Value v_33861 = element(t66740, 0.0); Value y_33862 = element(t66740, 1.0);
(void)({ Value t66743 = ({ const Value t66741[] = {sc_33824, out9_33827, get(a2_33845, NM(90), SITE(41372)), add(get(a2_33845, NM(94), SITE(41373)), v_33861), add(get(a2_33845, NM(167), SITE(41374)), y_33862)}; call(G.place4_3366, undefined, t66741, uint32_t(5)); }); f4102(V3_33830, t66743, ({ const Value t66742[] = {sc_33824, out9_33827, get(b_33846, NM(90), SITE(41375)), add(get(b_33846, NM(94), SITE(41376)), v_33861), add(get(b_33846, NM(167), SITE(41377)), y_33862)}; call(G.place4_3366, undefined, t66742, uint32_t(5)); }), Value(7.5), 10.0); });
}
}
}
}
}
} }
}
}
(void)({ const Value t66744[] = {sc_33824, out9_33827, V3_33830}; call(G.hang_3364, undefined, t66744, uint32_t(3)); });
return undefined;
}
// function 108385
Value w4174(const Call& c) { (void)c;   const Value from3_34241 = c.fn->held_()[0]; const Value len_34240 = c.fn->held_()[1]; const Value corner4_34245 = c.fn->held_()[2]; const Value turn5_34249 = c.fn->held_()[3]; const Value W8_34237 = c.fn->held_()[4]; const double reach6_34248 = num(c.fn->held_()[5]); const Value X_34238 = c.fn->held_()[6];  Value y_34273 = c[0]; 
return f4171(y_34273, (-1.0), from3_34241, len_34240, corner4_34245, turn5_34249, W8_34237, reach6_34248, X_34238);
}
// function 108814
Value w4262(const Call& c) { (void)c;   const Value wideH_34651 = c.fn->held_()[0]; const Value Lh_34643 = c.fn->held_()[1]; const double zH_34644 = num(c.fn->held_()[2]); const Value E2_34614 = c.fn->held_()[3]; const Value w_34623 = c.fn->held_()[4]; const Value len_34625 = c.fn->held_()[5]; const Value Ol_34633 = c.fn->held_()[6];  Value __34712 = c[0]; Value y_34713 = c[1]; 
return Value(f4260(Value(Jmin(num(y_34713), (num(Lh_34643) - 2.0))), zH_34644, E2_34614, w_34623, len_34625, Ol_34633));
}
// function 109439
Value w4392(const Call& c) { (void)c;     Value q2_35434 = c[0]; Value e_35435 = c[1]; 
return add(q2_35434, Value(num(element(e_35435, 1.0))));
}
// even 127193
Value f4474(Value n3_35850, double m3_35851) { 
if (less(n3_35850, Value(m3_35851), 2)) {
return n3_35850;
}
{ double k_35852 = m3_35851;
for (; (k_35852 > 1.0); (k_35852 = (k_35852 - 1.0))) {
if ((Jmod(num(n3_35850), k_35852) == 0.0)) {
return Value(k_35852);
}
} }
return Value(0.0);
}
// function 127202
Value w4477(const Call& c) { Globals& G = *now_; (void)c;     Value e_35856 = c[0]; 
return Value(!truthy(({ const Value t70209 = G.SPECIAL_3814; ({ const Value t70210[] = {element(e_35856, 1.0)}; invoke(t70209, NM(10), SITE(43145), t70210, uint32_t(1)); }); })));
}
// function 146019
Value w4621(const Call& c) { (void)c;   const Value step4_36832 = c.fn->held_()[0];  Value x2_36842 = c[0]; 
return Value(equal(get(x2_36842, NM(1), SITE(44235)), step4_36832));
}
// answer3 146281
Value f4634(Value s2_36871, Value q2_36872, Value yes_36873, Box* stamp3_36746, Box* note2_36739, Box* a2_36760, Box* own8_36747, Box* cash3_36741, Box* pay2_36740, Box* worth3_36773, Box* bodily_36794, Box* show3_36775, Box* money2_36766, Box* between6_36750, Box* known4_36744, Box* OWNED2_36793, Box* makeCar2_36761, Box* pick7_36751, Box* carName2_36756, Box* low9_36765, Box* FAULTS2_36736) { Globals& G = *now_; 
if (equal(get(q2_36872, NM(117), SITE(44301)), TX(2662))) {
{
if (truthy(yes_36873)) {
(void)f4667(s2_36871, get(q2_36872, NM(1078), SITE(44302)), MISSING);
} else {
(void)({ Value t71961 = ({ const Value t71959 = get(s2_36871, NM(1875), SITE(44305)); Value t71958 = get(t71959, NM(1887), SITE(44303)); if (!truthy(t71958)) { t71958 = Value(object()); set(t71959, NM(1887), t71958, SITE(44304)); } t71958; }); Value t71962 = get(q2_36872, NM(1078), SITE(44306)); ({ const Value t71960 = add(({ const Value t71957[] = {s2_36871}; call(stamp3_36746->v, undefined, t71957, uint32_t(1)); }), Value(7.0)); put(t71961, t71962, t71960); t71960; }); });
}
if (truthy(yes_36873)) {
(void)({ const Value t71963[] = {s2_36871, glue({TX(2663), ({ const Value t71964[] = {get(({ Value t71965 = G.KITS_164; element(t71965, get(q2_36872, NM(1078), SITE(44307))); }), NM(32), SITE(44308))}; call(a2_36760->v, undefined, t71964, uint32_t(1)); }), TX(2664), get(({ Value t71966 = G.KITS_164; element(t71966, get(q2_36872, NM(1078), SITE(44309))); }), NM(122), SITE(44310)), TX(2665)})}; call(note2_36739->v, undefined, t71963, uint32_t(2)); });
}
return undefined;
}
}
Value d_36874 = get(get(s2_36871, NM(1875), SITE(44311)), NM(1878), SITE(44312));
if (!truthy(d_36874)) {
return undefined;
}
Value D9_36875 = ({ Value t71967 = G.DOOMED_165; element(t71967, get(d_36874, NM(117), SITE(44313))); });
if (truthy(({ const bool t71968 = equal(get(q2_36872, NM(117), SITE(44314)), TX(2666)); !t71968 ? Value(t71968) : yes_36873; }))) {
{
(void)({ const Value t71969 = TX(2667); set(d_36874, NM(1472), t71969, SITE(44315)); t71969; });
(void)({ const Value t71970 = made(SHAPE(686), {TX(2668), get(d_36874, NM(117), SITE(44316)), TX(2669), get(D9_36875, NM(1889), SITE(44317)), listed({TX(2670), TX(2671)}), listed({TX(2672), TX(2673)})}); set(s2_36871, NM(748), t71970, SITE(44318)); t71970; });
return undefined;
}
}
if (truthy(({ const bool t71971 = equal(get(q2_36872, NM(117), SITE(44319)), TX(2668)); !t71971 ? Value(t71971) : yes_36873; }))) {
{
Value c2_36876 = ({ const Value t71972[] = {s2_36871, get(d_36874, NM(1), SITE(44320))}; call(own8_36747->v, undefined, t71972, uint32_t(2)); });
(void)({ const Value t71973[] = {s2_36871, get(D9_36875, NM(457), SITE(44321))}; call(cash3_36741->v, undefined, t71973, uint32_t(2)); });
(void)({ const Value t71974[] = {s2_36871, Value((-num(get(D9_36875, NM(457), SITE(44322))))), TX(2674)}; call(pay2_36740->v, undefined, t71974, uint32_t(3)); });
(void)f4686(c2_36876, bodily_36794, OWNED2_36793, FAULTS2_36736);
(void)({ const Value t71976 = ({ const Value t71975[] = {c2_36876}; call(worth3_36773->v, undefined, t71975, uint32_t(1)); }); set(c2_36876, NM(1104), t71976, SITE(44323)); t71976; });
(void)({ const Value t71977 = global(NM(2), SITE(44324)); ({ const Value t71978[] = {c2_36876, made(SHAPE(687), {get(D9_36875, NM(911), SITE(44325)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_36876, NM(1860), SITE(44326))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_36874, NM(117), SITE(44327)), add(({ const Value t71979[] = {s2_36871}; call(stamp3_36746->v, undefined, t71979, uint32_t(1)); }), Value(1.0)), get(D9_36875, NM(513), SITE(44328))})}; invoke(t71977, NM(406), SITE(44329), t71978, uint32_t(2)); }); });
(void)({ const Value t71982 = ({ const Value t71980 = get(c2_36876, NM(1861), SITE(44330)); ({ const Value t71981[] = {bodily_36794->v}; invoke(t71980, NM(4), SITE(44331), t71981, uint32_t(1)); }); }); set(c2_36876, NM(1861), t71982, SITE(44332)); t71982; });
(void)eraseName(c2_36876, NM(162));
(void)eraseName(get(c2_36876, NM(511), SITE(44333)), NM(1863));
(void)({ const Value t71985 = ({ const Value t71983 = get(s2_36871, NM(1884), SITE(44334)); ({ const Value t71984[] = {Value(function(w4635, "", 1, {c2_36876}, 2))}; invoke(t71983, NM(4), SITE(44335), t71984, uint32_t(1)); }); }); set(s2_36871, NM(1884), t71985, SITE(44336)); t71985; });
(void)({ const Value t71986 = TX(653); set(d_36874, NM(1472), t71986, SITE(44337)); t71986; });
(void)({ const Value t71987[] = {s2_36871, TX(2675), get(D9_36875, NM(32), SITE(44338)), get(D9_36875, NM(18), SITE(44339)), listed({TX(1101), TX(2676), TX(2677)}), Value(6.0), Value(true)}; call(show3_36775->v, undefined, t71987, uint32_t(7)); });
(void)({ const Value t71988[] = {s2_36871, glue({TX(2678), ({ const Value t71989[] = {get(D9_36875, NM(457), SITE(44340))}; call(money2_36766->v, undefined, t71989, uint32_t(1)); }), TX(2679), get(D9_36875, NM(122), SITE(44341)), TX(2680)})}; call(note2_36739->v, undefined, t71988, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_36872, NM(117), SITE(44342)), TX(2681))) {
{
(void)({ Value t71990 = get(d_36874, NM(117), SITE(44343)); f4631(s2_36871, t71990, get(d_36874, NM(1), SITE(44344)), own8_36747, makeCar2_36761, between6_36750, pick7_36751, worth3_36773, stamp3_36746, note2_36739, carName2_36756, low9_36765); });
return undefined;
}
}
(void)({ const Value t71991 = TX(2682); set(d_36874, NM(1472), t71991, SITE(44345)); t71991; });
(void)({ const Value t71995 = ({ Value t71994 = add(({ const Value t71992[] = {s2_36871}; call(stamp3_36746->v, undefined, t71992, uint32_t(1)); }), Value(3.0)); add(t71994, Value(std::floor(num(({ const Value t71993[] = {s2_36871, Value(0.0), Value(3.0)}; call(between6_36750->v, undefined, t71993, uint32_t(3)); }))))); }); set(d_36874, NM(6), t71995, SITE(44346)); t71995; });
(void)({ const Value t71996[] = {s2_36871, Value(0.5)}; call(known4_36744->v, undefined, t71996, uint32_t(2)); });
(void)({ const Value t71997[] = {s2_36871, glue({TX(2683), get(D9_36875, NM(122), SITE(44347)), TX(2684)}), TX(2685)}; call(note2_36739->v, undefined, t71997, uint32_t(3)); });
return undefined;
}
Value w4634(const Call& c) { (void)c; Box* stamp3_36746 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_36739 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_36760 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_36747 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_36741 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_36740 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_36773 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_36794 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show3_36775 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_36766 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_36750 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known4_36744 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_36793 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_36761 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_36751 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_36756 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_36765 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_36736 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f4634(c[0], c[1], c[2], stamp3_36746, note2_36739, a2_36760, own8_36747, cash3_36741, pay2_36740, worth3_36773, bodily_36794, show3_36775, money2_36766, between6_36750, known4_36744, OWNED2_36793, makeCar2_36761, pick7_36751, carName2_36756, low9_36765, FAULTS2_36736)); }
// hear2 147498
Value f4749(Value s2_37210, Box* ctx_37154, Box* n3_37153, Value D9_37152) { Globals& G = *now_; 
Value st4_37211 = get(s2_37210, NM(1934), SITE(45210));
if (!truthy(st4_37211)) {
return undefined;
}
Value x_37212 = f4761(s2_37210, n3_37153, D9_37152);
(void)({ const Value t72870 = TX(26); set(st4_37211, NM(949), t72870, SITE(45211)); t72870; });
if (less(({ const Value t72871[] = {({ const Value t72872 = get(s2_37210, NM(86), SITE(45212)); truthy(t72872) ? t72872 : Value(1.0); }), get(x_37212, NM(1326), SITE(45213)), get(s2_37210, NM(1908), SITE(45214)), Value(77.0)}; call(G.hash_29, undefined, t72871, uint32_t(4)); }), Value(0.62), 1)) {
return undefined;
}
Value l_37213 = ({ const Value t72873 = G.TALK2_4389; ({ const Value t72874[] = {Value(function(w4750, "", 1, {st4_37211, x_37212}, 2))}; invoke(t72873, NM(4), SITE(45215), t72874, uint32_t(1)); }); });
if (!truthy(lengthOf(l_37213, SITE(45216)))) {
{
if (less(get(x_37212, NM(97), SITE(45217)), Value(40.0), 1)) {
(void)({ const Value t72875 = Value(array()); set(st4_37211, NM(1844), t72875, SITE(45218)); t72875; });
}
return undefined;
}
}
Value near13_37214 = ({ const Value t72876 = l_37213; ({ const Value t72877[] = {Value(function(w4751, "", 1, {}, 2))}; invoke(t72876, NM(4), SITE(45219), t72877, uint32_t(1)); }); }); Value from3_37215 = (truthy(({ const Value t72880 = lengthOf(near13_37214, SITE(45220)); !truthy(t72880) ? t72880 : Value(less(({ const Value t72878[] = {({ const Value t72879 = get(s2_37210, NM(86), SITE(45221)); truthy(t72879) ? t72879 : Value(1.0); }), get(x_37212, NM(1326), SITE(45222)), get(s2_37210, NM(1908), SITE(45223)), Value(78.0)}; call(G.hash_29, undefined, t72878, uint32_t(4)); }), Value(0.7), 0)); })) ? near13_37214 : l_37213); Value t_37216 = element(from3_37215, std::floor(({ Value t72883 = ({ const Value t72881[] = {({ const Value t72882 = get(s2_37210, NM(86), SITE(45224)); truthy(t72882) ? t72882 : Value(1.0); }), get(x_37212, NM(1326), SITE(45225)), get(s2_37210, NM(1908), SITE(45226)), Value(79.0)}; call(G.hash_29, undefined, t72881, uint32_t(4)); }); (num(t72883) * num(lengthOf(from3_37215, SITE(45227)))); })));
(void)({ const Value t72884 = element(t_37216, 0.0); set(st4_37211, NM(949), t72884, SITE(45228)); t72884; });
(void)({ const Value t72885 = get(st4_37211, NM(1844), SITE(45229)); ({ const Value t72886[] = {element(t_37216, 0.0)}; invoke(t72885, NM(5), SITE(45230), t72886, uint32_t(1)); }); });
return undefined;
}
Value w4749(const Call& c) { (void)c; Box* ctx_37154 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_37153 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_37152 = c.fn->held_()[2]; return Value(f4749(c[0], ctx_37154, n3_37153, D9_37152)); }
// needs 147940
Value f4797(Value s2_37368, Value car3_37369, Value et_37370, Value trap_37371, Value mine5_37372) { Globals& G = *now_; if (missing(mine5_37372)) mine5_37372 = Value(true); 
Value c2_37373 = ({ Value t73323 = G.CARS4_4412; element(t73323, get(car3_37369, NM(92), SITE(45614))); }); bool bike2_37374 = equal(get(c2_37373, NM(9), SITE(45615)), TX(1217)); Value y_37375 = get(c2_37373, NM(374), SITE(45616)); Value out9_37376 = Value(array());
if (bike2_37374) {
(void)f4798(TX(2932), s2_37368, out9_37376);
}
if (less(et_37370, Value(14.0), 0)) {
(void)f4798(TX(2589), s2_37368, out9_37376);
}
if ((less(et_37370, Value(10.0), 0) || less(trap_37371, Value(217.0), 1))) {
(void)f4798(TX(2933), s2_37368, out9_37376);
}
if (((bike2_37374 || equal(get(c2_37373, NM(9), SITE(45617)), TX(1150))) || equal(get(c2_37373, NM(9), SITE(45618)), TX(1276)))) {
return out9_37376;
}
bool spared_37379 = (((less(y_37375, Value(2014.0), 3) && less(et_37370, Value(9.0), 3)) && less(trap_37371, Value(240.0), 2)) || ((less(y_37375, Value(2008.0), 3) && less(et_37370, Value(10.0), 3)) && less(trap_37371, Value(217.0), 2)));
if ((equal(get(get(car3_37369, NM(1669), SITE(45619)), NM(9), SITE(45620)), TX(2934)) && less(et_37370, Value(14.0), 0))) {
(void)f4799(TX(2935), mine5_37372, car3_37369, out9_37376);
}
if (!spared_37379) {
{
if (less(et_37370, Value(12.0), 0)) {
(void)f4799(TX(2936), mine5_37372, car3_37369, out9_37376);
}
if ((less(et_37370, Value(10.0), 0) || less(trap_37371, Value(217.0), 1))) {
(void)f4799(TX(2937), mine5_37372, car3_37369, out9_37376);
} else {
if ((less(et_37370, Value(11.5), 0) && !truthy(get(get(car3_37369, NM(1998), SITE(45621)), NM(2000), SITE(45622))))) {
(void)f4799(TX(2938), mine5_37372, car3_37369, out9_37376);
}
}
}
}
if (less(trap_37371, Value(240.0), 1)) {
(void)f4799(TX(2939), mine5_37372, car3_37369, out9_37376);
}
return out9_37376;
}
Value w4797(const Call& c) { (void)c;  return Value(f4797(c[0], c[1], c[2], c[3], c[4])); }
// eventsNow 149460
Value f4882(Value s2_37684) { Globals& G = *now_; 
Value out9_37685 = Value(array());
if ((!truthy(get(s2_37684, NM(1975), SITE(46460))) && !truthy(get(s2_37684, NM(1976), SITE(46461))))) {
{
(void)({ const Value t74306 = out9_37685; ({ const Value t74307[] = {TX(3163), TX(3164)}; invoke(t74306, NM(5), SITE(46462), t74307, uint32_t(2)); }); });
(void)({ const Value t74308 = get(s2_37684, NM(1884), SITE(46463)); ({ const Value t74309[] = {Value(function(w4883, "", 2, {out9_37685}, 2))}; invoke(t74308, NM(12), SITE(46464), t74309, uint32_t(1)); }); });
if (truthy(({ const bool t74312 = (Jmod(num(get(s2_37684, NM(1849), SITE(46465))), 2.0) == 0.0); !t74312 ? Value(t74312) : ({ const Value t74310 = G.TALE_4633; ({ const Value t74311[] = {s2_37684}; invoke(t74310, NM(401), SITE(46466), t74311, uint32_t(1)); }); }); }))) {
(void)({ const Value t74313 = out9_37685; ({ const Value t74314[] = {TX(185)}; invoke(t74313, NM(5), SITE(46467), t74314, uint32_t(1)); }); });
}
}
}
if (truthy(get(s2_37684, NM(1976), SITE(46468)))) {
return out9_37685;
}
if ((equal(get(s2_37684, NM(1849), SITE(46469)), Value(1.0)) && equal(get(s2_37684, NM(374), SITE(46470)), Value(1.0)))) {
(void)({ const Value t74315 = out9_37685; ({ const Value t74316[] = {TX(3117)}; invoke(t74315, NM(5), SITE(46471), t74316, uint32_t(1)); }); });
}
for (Walk t74317(({ const Value t74318[] = {get(s2_37684, NM(1849), SITE(46472))}; call(G.SATURDAY_4447, undefined, t74318, uint32_t(1)); })); t74317.next();) { Value k_37688 = t74317.now();
{
if (equal(k_37688, TX(519))) {
(void)({ const Value t74319 = out9_37685; ({ Arr* t74320 = array(1); spread(t74320, ({ const Value t74323 = ({ const Value t74321 = global(NM(2), SITE(46473)); ({ const Value t74322[] = {G.CLASSES_4438}; invoke(t74321, NM(421), SITE(46474), t74322, uint32_t(1)); }); }); ({ const Value t74324[] = {Value(function(w4884, "", 1, {}, 2))}; invoke(t74323, NM(41), SITE(46475), t74324, uint32_t(1)); }); })); const Value t74320r = invoke(t74319, NM(5), SITE(46476), t74320->a, uint32_t(t74320->n)); keep(t74320); t74320r; }); });
}
if (equal(k_37688, TX(3057))) {
(void)({ const Value t74325 = out9_37685; ({ Arr* t74326 = array(1); spread(t74326, ({ const Value t74331 = ({ const Value t74329 = ({ const Value t74327 = global(NM(2), SITE(46477)); ({ const Value t74328[] = {G.GROUPS2_4440}; invoke(t74327, NM(421), SITE(46478), t74328, uint32_t(1)); }); }); ({ const Value t74330[] = {Value(function(w4885, "", 1, {s2_37684}, 2))}; invoke(t74329, NM(4), SITE(46479), t74330, uint32_t(1)); }); }); ({ const Value t74332[] = {Value(function(w4887, "", 1, {}, 2))}; invoke(t74331, NM(41), SITE(46480), t74332, uint32_t(1)); }); })); const Value t74326r = invoke(t74325, NM(5), SITE(46481), t74326->a, uint32_t(t74326->n)); keep(t74326); t74326r; }); });
}
if (equal(k_37688, TX(2929))) {
(void)({ const Value t74333 = out9_37685; ({ const Value t74334[] = {TX(2929)}; invoke(t74333, NM(5), SITE(46482), t74334, uint32_t(1)); }); });
}
if (equal(k_37688, TX(3142))) {
(void)({ const Value t74335 = out9_37685; ({ const Value t74336[] = {TX(3142)}; invoke(t74335, NM(5), SITE(46483), t74336, uint32_t(1)); }); });
}
if (truthy(({ const bool t74337 = equal(k_37688, TX(2433)); !t74337 ? Value(t74337) : get(s2_37684, NM(1431), SITE(46484)); }))) {
(void)({ const Value t74338 = out9_37685; ({ const Value t74339[] = {add(TX(3165), get(s2_37684, NM(1431), SITE(46485)))}; invoke(t74338, NM(5), SITE(46486), t74339, uint32_t(1)); }); });
}
if ((equal(k_37688, TX(3166)) && less(get(s2_37684, NM(18), SITE(46487)), Value(45.0), 3))) {
(void)({ const Value t74340 = out9_37685; ({ const Value t74341[] = {TX(3167)}; invoke(t74340, NM(5), SITE(46488), t74341, uint32_t(1)); }); });
}
if (equal(k_37688, TX(3116))) {
(void)({ const Value t74342 = out9_37685; ({ const Value t74343[] = {TX(3168), TX(3169)}; invoke(t74342, NM(5), SITE(46489), t74343, uint32_t(2)); }); });
}
if ((equal(k_37688, TX(3064)) && less(get(s2_37684, NM(18), SITE(46490)), Value(50.0), 3))) {
(void)({ const Value t74344 = out9_37685; ({ const Value t74345[] = {add(TX(3170), ({ const Value t74346[] = {s2_37684}; call(G.guestFor_4592, undefined, t74346, uint32_t(1)); }))}; invoke(t74344, NM(5), SITE(46491), t74345, uint32_t(1)); }); });
}
}
}
return out9_37685;
}
// function 149508
Value w4892(const Call& c) { (void)c;     Value x_37710 = c[0]; 
return element(x_37710, 1.0);
}
// settle2 149737
Value f4924(Value s0_37812, Value result_37813) { 
Value s2_37814 = ({ const Value t74864[] = {s0_37812}; call(global(NM(1925), SITE(47071)), undefined, t74864, uint32_t(1)); });
(void)f4925(s2_37814, result_37813);
return s2_37814;
}
// wearRun 149848
Value f4926(Value s2_37830, Value e_37831, Value car3_37832, Value res_37833, Value start3_37834, Value notes_37835) { Globals& G = *now_; 
Value c2_37836 = ({ const Value t75027 = ({ Value t75026 = G.CARS4_4412; element(t75026, get(car3_37832, NM(92), SITE(47263))); }); truthy(t75027) ? t75027 : made(SHAPE(792), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_37837 = ({ double t75036 = ({ double t75035 = ({ double t75033 = Jpow(({ Value t75031 = ({ Value t75029 = get(({ Value t75028 = G.T3_4417; element(t75028, get(car3_37832, NM(92), SITE(47264))); }), NM(1807), SITE(47265)); element(t75029, get(e_37831, NM(1321), SITE(47266))); }); (num(t75031) / num(element(get(({ Value t75030 = G.T3_4417; element(t75030, get(car3_37832, NM(92), SITE(47267))); }), NM(1807), SITE(47268)), 2.0))); }), 0.7); (t75033 * num(({ Value t75032 = G.LEVELWEAR_4442; element(t75032, get(s2_37830, NM(401), SITE(47269))); }))); }); (t75035 * num(({ const Value t75034[] = {car3_37832}; call(G.spare3_4524, undefined, t75034, uint32_t(1)); }))); }); (t75036 * (truthy(get(e_37831, NM(1998), SITE(47270))) ? 0.8 : 1.0)); }); Value ty_37838 = ({ Value t75037 = G.TYRES2_4426; element(t75037, get(get(car3_37832, NM(1669), SITE(47271)), NM(9), SITE(47272))); }); Value out9_37840 = made(SHAPE(793), {Value(false), TX(26)}); double newEng_37841 = (less(get(car3_37832, NM(1480), SITE(47273)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_37842 = f4927(TX(1101), get(res_37833, NM(1840), SITE(47274)), start3_37834); double dB_37843 = f4927(TX(2626), get(res_37833, NM(1860), SITE(47275)), start3_37834); double dT_37844 = f4927(TX(2995), get(res_37833, NM(1669), SITE(47276)), start3_37834);
(void)({ const double t75047 = Jmax(0.0, ({ double t75046 = (num(get(car3_37832, NM(1840), SITE(47277))) - dE_37842); (t75046 - ({ double t75045 = (({ double t75043 = ({ double t75041 = ({ double t75039 = (num(get(c2_37836, NM(1967), SITE(47278))) * k_37837); (t75039 * num(({ const Value t75038[] = {car3_37832, TX(2650)}; call(G.wearOf_4474, undefined, t75038, uint32_t(2)); }))); }); (t75041 * num(({ const Value t75040[] = {car3_37832}; call(G.mixWear_4487, undefined, t75040, uint32_t(1)); }))); }); (t75043 * num(({ const Value t75042 = get(car3_37832, NM(1869), SITE(47279)); truthy(t75042) ? t75042 : Value(1.0); }))); }) * newEng_37841); (t75045 * (truthy(({ const Value t75044 = get(e_37831, NM(1306), SITE(47280)); !truthy(t75044) ? t75044 : Value(!truthy(get(e_37831, NM(2060), SITE(47281)))); })) ? 1.5 : 1.0)); })); })); set(car3_37832, NM(1840), Value(t75047), SITE(47282)); t75047; });
(void)({ const double t75051 = Jmax(0.0, ({ double t75050 = (num(get(car3_37832, NM(1860), SITE(47283))) - dB_37843); (t75050 - ({ double t75049 = ((0.38 * k_37837) * num(get(ty_37838, NM(2083), SITE(47284)))); (t75049 * num(({ const Value t75048[] = {car3_37832, TX(242)}; call(G.wearOf_4474, undefined, t75048, uint32_t(2)); }))); })); })); set(car3_37832, NM(1860), Value(t75051), SITE(47285)); t75051; });
(void)({ const double t75053 = Jmax(0.0, ({ Value t75052 = get(car3_37832, NM(1868), SITE(47286)); (num(t75052) - ((0.85 * k_37837) * num(get(ty_37838, NM(2083), SITE(47287))))); })); set(car3_37832, NM(1868), Value(t75053), SITE(47288)); t75053; });
if (truthy(get(c2_37836, NM(1867), SITE(47289)))) {
(void)({ const double t75054 = Jmax(0.0, (num(get(car3_37832, NM(1870), SITE(47290))) - (0.35 * k_37837))); set(car3_37832, NM(1870), Value(t75054), SITE(47291)); t75054; });
}
if (truthy(get(res_37833, NM(1870), SITE(47292)))) {
(void)({ const double t75055 = 0.0; set(car3_37832, NM(1870), Value(t75055), SITE(47293)); t75055; });
}
(void)({ Value t75058 = get(car3_37832, NM(1669), SITE(47298)); ({ const double t75057 = (truthy(get(res_37833, NM(2022), SITE(47297))) ? 0.0 : Jmax(0.0, ({ Value t75056 = get(get(car3_37832, NM(1669), SITE(47294)), NM(37), SITE(47295)); (num(t75056) - Jmax((dT_37844 * 0.5), (100.0 / num(get(ty_37838, NM(854), SITE(47296)))))); }))); set(t75058, NM(37), Value(t75057), SITE(47299)); t75057; }); });
if (less(get(res_37833, NM(2001), SITE(47300)), Value(0.0), 1)) {
{
(void)({ const double t75062 = Jmax(0.0, num(({ const Value t75059[] = {Value(({ Value t75061 = ({ const Value t75060 = get(car3_37832, NM(656), SITE(47301)); truthy(t75060) ? t75060 : Value(0.0); }); (num(t75061) - (num(get(res_37833, NM(2001), SITE(47302))) / 0.3)); }))}; call(G.r2_4398, undefined, t75059, uint32_t(1)); }))); set(car3_37832, NM(656), Value(t75062), SITE(47303)); t75062; });
(void)({ const bool t75063 = true; set(e_37831, NM(2084), Value(t75063), SITE(47304)); t75063; });
}
}
if (less(get(car3_37832, NM(1480), SITE(47305)), Value(800.0), 0)) {
(void)({ const bool t75064 = true; set(car3_37832, NM(2085), Value(t75064), SITE(47306)); t75064; });
}
if (((dE_37842 > 4.0) && !truthy(get(car3_37832, NM(1878), SITE(47307))))) {
{
(void)({ const Value t75065 = notes_37835; ({ const Value t75066[] = {TX(3232)}; invoke(t75065, NM(5), SITE(47308), t75066, uint32_t(1)); }); });
}
}
if (((dB_37843 > 4.0) && !truthy(get(car3_37832, NM(1878), SITE(47309))))) {
(void)({ const Value t75067 = notes_37835; ({ const Value t75068[] = {TX(3233)}; invoke(t75067, NM(5), SITE(47310), t75068, uint32_t(1)); }); });
}
if (truthy(({ const bool t75070 = (less(get(car3_37832, NM(1840), SITE(47311)), Value(0.0), 1) && less(get(car3_37832, NM(1840), SITE(47312)), Value(22.0), 0)); !t75070 ? Value(t75070) : ({ const Value t75069[] = {s2_37830, Value(((22.0 - num(get(car3_37832, NM(1840), SITE(47313)))) / 130.0))}; call(G.hit_4408, undefined, t75069, uint32_t(2)); }); }))) {
(void)({ const double t75071 = 0.0; set(car3_37832, NM(1840), Value(t75071), SITE(47314)); t75071; });
}
if (truthy(get(car3_37832, NM(1878), SITE(47315)))) {
{
Value t_37847 = ({ const Value t75072 = G.W7_4632; ({ const Value t75073[] = {s2_37830, car3_37832, TX(15)}; invoke(t75072, NM(1852), SITE(47316), t75073, uint32_t(3)); }); });
(void)({ const Value t75077 = glue({TX(3206), ({ const Value t75076 = get(({ Value t75074 = G.DOOMED_165; element(t75074, get(car3_37832, NM(1878), SITE(47317))); }), NM(1759), SITE(47318)); truthy(t75076) ? t75076 : get(({ Value t75075 = G.DOOMED_165; element(t75075, get(car3_37832, NM(1878), SITE(47319))); }), NM(483), SITE(47320)); }), TX(3234)}); set(out9_37840, NM(2077), t75077, SITE(47321)); t75077; });
(void)({ const bool t75078 = true; set(out9_37840, NM(886), Value(t75078), SITE(47322)); t75078; });
(void)({ const Value t75079 = notes_37835; ({ const Value t75080[] = {t_37847}; invoke(t75079, NM(5), SITE(47323), t75080, uint32_t(1)); }); });
return out9_37840;
}
}
{
Value t_37848 = ({ const Value t75081 = G.W7_4632; ({ const Value t75082[] = {s2_37830, car3_37832}; invoke(t75081, NM(1107), SITE(47324), t75082, uint32_t(2)); }); });
if (truthy(t_37848)) {
(void)({ const Value t75083 = notes_37835; ({ const Value t75084[] = {t_37848}; invoke(t75083, NM(5), SITE(47325), t75084, uint32_t(1)); }); });
}
}
for (Walk t75085(listed({listed({TX(1101), TX(1101), listed({TX(3235), TX(3236), TX(3237)})}), listed({TX(2626), TX(2626), listed({TX(3238), TX(3239)})}), listed({TX(2627), TX(2627), listed({TX(3240), TX(3241)})})})); t75085.next();) { const Value t75086 = listOf(t75085.now()); Value f3_37849 = element(t75086, 0.0); Value name_37850 = element(t75086, 1.0); Value what_37851 = element(t75086, 2.0);
if ((less(element(car3_37832, f3_37849), Value(0.0), 2) && !truthy(get(out9_37840, NM(2077), SITE(47326))))) {
{
(void)({ const Value t75087 = glue({TX(3206), name_37850, TX(3234)}); set(out9_37840, NM(2077), t75087, SITE(47327)); t75087; });
(void)({ const bool t75088 = true; set(out9_37840, NM(886), Value(t75088), SITE(47328)); t75088; });
(void)({ const Value t75089 = notes_37835; ({ const Value t75090[] = {({ const Value t75091[] = {s2_37830, add(TX(3242), f3_37849), what_37851}; call(G.say2_4410, undefined, t75091, uint32_t(3)); })}; invoke(t75089, NM(5), SITE(47329), t75090, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_37832, NM(1840), SITE(47330)), Value(0.0), 1) && less(get(car3_37832, NM(1840), SITE(47331)), Value(15.0), 0)) && !truthy(get(car3_37832, NM(1387), SITE(47332))))) {
{
(void)({ const bool t75092 = true; set(car3_37832, NM(1387), Value(t75092), SITE(47333)); t75092; });
(void)({ const Value t75093 = notes_37835; ({ const Value t75094[] = {TX(3243)}; invoke(t75093, NM(5), SITE(47334), t75094, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t75096 = ({ const bool t75095 = less(get(car3_37832, NM(1870), SITE(47335)), Value(0.0), 2); !t75095 ? Value(t75095) : get(c2_37836, NM(1867), SITE(47336)); }); !truthy(t75096) ? t75096 : Value(!truthy(get(car3_37832, NM(2086), SITE(47337)))); }))) {
{
(void)({ const bool t75097 = true; set(car3_37832, NM(2086), Value(t75097), SITE(47338)); t75097; });
(void)({ const Value t75098 = notes_37835; ({ const Value t75099[] = {TX(3244)}; invoke(t75098, NM(5), SITE(47339), t75099, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t75100 = get(c2_37836, NM(1867), SITE(47340)); !truthy(t75100) ? t75100 : Value(less(get(car3_37832, NM(1870), SITE(47341)), Value(0.0), 1)); }))) {
(void)({ const bool t75101 = false; set(car3_37832, NM(2086), Value(t75101), SITE(47342)); t75101; });
}
if (less(get(car3_37832, NM(1840), SITE(47343)), Value(30.0), 1)) {
(void)({ const bool t75102 = false; set(car3_37832, NM(1387), Value(t75102), SITE(47344)); t75102; });
}
if (less(get(res_37833, NM(1932), SITE(47345)), Value(0.0), 1)) {
{
(void)({ const bool t75103 = true; set(out9_37840, NM(886), Value(t75103), SITE(47346)); t75103; });
(void)f4928(s2_37830, e_37831, car3_37832, num(get(res_37833, NM(1932), SITE(47347))), notes_37835, out9_37840);
}
}
return out9_37840;
}
// function 150397
Value w4999(const Call& c) { (void)c;     Value c2_38061 = c[0]; 
return Value(!truthy(({ const Value t76054 = get(c2_38061, NM(835), SITE(48282)); !truthy(t76054) ? t76054 : ({ const Value t76052 = regex(TX(3518), ""); ({ const Value t76053[] = {get(c2_38061, NM(835), SITE(48283))}; invoke(t76052, NM(196), SITE(48284), t76053, uint32_t(1)); }); }); })));
}
// geo 151899
Value f5093(Value i_38385, Value sc_38386) { Globals& G = *now_; 
Value A3_38387 = element(G.ART_1168, i_38385); Value first3_38388 = element(get(A3_38387, NM(557), SITE(48762)), 0.0); Value end_38389 = ({ const Value t76824 = get(A3_38387, NM(557), SITE(48763)); ({ const Value t76825[] = {Value((-1.0))}; invoke(t76824, NM(6), SITE(48764), t76825, uint32_t(1)); }); }); Value c2_38390 = get(sc_38386, NM(110), SITE(48765)); Value wb_38391 = get(sc_38386, NM(1100), SITE(48766)); bool rear2_38392 = ({ Value t76826 = get(c2_38390, NM(1865), SITE(48767)); less(t76826, Value((num(wb_38391) * 0.45)), 0); }); const Value t76830 = listOf(({ const Value t76829 = ({ Value t76828 = G.ENGINES_1352; element(t76828, ({ const Value t76827[] = {i_38385}; call(G.engineOf_162, undefined, t76827, uint32_t(1)); })); }); truthy(t76829) ? t76829 : listed({Value(4.0), TX(1604)}); })); Value n3_38393 = element(t76830, 0.0); Value kind3_38394 = element(t76830, 1.0); Value across2_38395 = element(t76830, 2.0); const Value t76832 = listOf(({ const Value t76831[] = {i_38385}; call(G.engineSize_1356, undefined, t76831, uint32_t(1)); })); Value W8_38396 = element(t76832, 0.0); Value H6_38397 = element(t76832, 1.0); Value D9_38398 = ({ Value t76834 = G.DOORS_4009; element(t76834, ({ const Value t76833[] = {i_38385}; call(G.bodyOf_161, undefined, t76833, uint32_t(1)); })); }); Value sill3_38399 = ({ const Value t76835[] = {({ const Value t76840 = ({ const Value t76839 = ({ Value t76837; t76837 = ({ const Value t76838 = get(sc_38386, NM(832), SITE(48768)); if (t76838.none()) goto L76836; get(t76838, NM(508), SITE(48769)); }); L76836: t76837; }); !t76839.none() ? t76839 : get(c2_38390, NM(508), SITE(48770)); }); !t76840.none() ? t76840 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp31_4666, undefined, t76835, uint32_t(3)); }); bool side7_38400 = ((!!truthy(across2_38395) && equal(kind3_38394, TX(1604))) || !!truthy(across2_38395));
Value D22_38401 = ({ const Value t76841 = D9_38398; !truthy(t76841) ? t76841 : (rear2_38392 ? get(D9_38398, NM(755), SITE(48771)) : get(D9_38398, NM(1261), SITE(48772))); }); Value L3_38402 = (truthy(D22_38401) ? ({ const Value t76844 = ({ const Value t76842 = D22_38401; ({ const Value t76843[] = {TX(190)}; invoke(t76842, NM(45), SITE(48773), t76843, uint32_t(1)); }); }); ({ const Value t76845[] = {Value(function(w5094, "", 1, {}, 2))}; invoke(t76844, NM(41), SITE(48774), t76845, uint32_t(1)); }); }) : null); Value lid6_38403 = (truthy(({ const Value t76850 = L3_38402; !truthy(t76850) ? t76850 : Value(less(lengthOf(L3_38402, SITE(48779)), Value(2.0), 1)); })) ? listed({({ const Value t76846 = global(NM(39), SITE(48775)); ({ Arr* t76847 = array(1); spread(t76847, L3_38402); const Value t76847r = invoke(t76846, NM(259), SITE(48776), t76847->a, uint32_t(t76847->n)); keep(t76847); t76847r; }); }), ({ const Value t76848 = global(NM(39), SITE(48777)); ({ Arr* t76849 = array(1); spread(t76849, L3_38402); const Value t76849r = invoke(t76848, NM(260), SITE(48778), t76849->a, uint32_t(t76849->n)); keep(t76849); t76849r; }); })}) : null);
Value box10_38404 = (side7_38400 ? Value((num(get(c2_38390, NM(1865), SITE(48780))) - 0.02)) : (rear2_38392 ? (less(get(c2_38390, NM(1865), SITE(48783)), Value(0.0), 0) ? add(({ Value t76851 = get(c2_38390, NM(1865), SITE(48781)); add(t76851, Value((num(W8_38396) / 2.0))); }), Value(0.36)) : Value((({ Value t76852 = get(c2_38390, NM(1865), SITE(48782)); (num(t76852) - (num(W8_38396) / 2.0)); }) - 0.36))) : Value((({ Value t76853 = get(c2_38390, NM(1865), SITE(48784)); (num(t76853) - (num(W8_38396) / 2.0)); }) - 0.36))));
return made(SHAPE(824), {i_38385, get(c2_38390, NM(1865), SITE(48785)), Value(rear2_38392), Value(side7_38400), W8_38396, H6_38397, ({ const Value t76861 = ({ const Value t76859 = ({ const Value t76857 = ({ const Value t76854 = G.BELOW_4668; ({ const Value t76855[] = {({ const Value t76856[] = {i_38385}; call(G.bodyOf_161, undefined, t76856, uint32_t(1)); })}; invoke(t76854, NM(10), SITE(48786), t76855, uint32_t(1)); }); }); truthy(t76857) ? t76857 : Value(!truthy(lid6_38403)); }); truthy(t76859) ? t76859 : Value(({ Value t76858 = get(c2_38390, NM(1865), SITE(48787)); less(t76858, Value((num(element(lid6_38403, 0.0)) - 0.12)), 0); })); }); truthy(t76861) ? t76861 : Value(({ Value t76860 = get(c2_38390, NM(1865), SITE(48788)); less(t76860, add(element(lid6_38403, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_38386, NM(9), SITE(48789)), TX(1217)) || equal(get(sc_38386, NM(9), SITE(48790)), TX(3744))) || equal(get(sc_38386, NM(9), SITE(48791)), TX(1150)))), get(c2_38390, NM(9), SITE(48792)), Value((equal(get(sc_38386, NM(9), SITE(48793)), TX(2496)) || equal(get(sc_38386, NM(9), SITE(48794)), TX(2880)))), Value((num(({ Value t76862 = get(A3_38387, NM(514), SITE(48795)); add(t76862, get(A3_38387, NM(512), SITE(48796))); })) / 2.0)), get(A3_38387, NM(514), SITE(48797)), get(A3_38387, NM(512), SITE(48798)), lengthOf(A3_38387, SITE(48799)), get(A3_38387, NM(344), SITE(48800)), wb_38391, sill3_38399, box10_38404, Value(((rear2_38392 && less(get(c2_38390, NM(1865), SITE(48801)), Value(0.0), 0)) ? (-1.0) : 1.0)), end_38389, first3_38388, Value((num(lengthOf(get(A3_38387, NM(557), SITE(48802)), SITE(48803))) - 1.0)), listed({add(({ Value t76863 = get(first3_38388, NM(0), SITE(48804)); add(t76863, get(first3_38388, NM(108), SITE(48805))); }), Value(0.22)), Value((({ Value t76864 = get(end_38389, NM(0), SITE(48806)); (num(t76864) - num(get(end_38389, NM(108), SITE(48807)))); }) - 0.2))}), Value(less(get(c2_38390, NM(1867), SITE(48808)), Value(0.0), 1)), (truthy(({ const Value t76871 = D9_38398; !truthy(t76871) ? t76871 : (rear2_38392 ? get(D9_38398, NM(755), SITE(48816)) : get(D9_38398, NM(1261), SITE(48817))); })) ? ({ const Value t76865 = global(NM(39), SITE(48809)); ({ Arr* t76866 = array(1); spread(t76866, ({ const Value t76869 = ({ const Value t76867 = (rear2_38392 ? get(D9_38398, NM(755), SITE(48810)) : get(D9_38398, NM(1261), SITE(48811))); ({ const Value t76868[] = {TX(190)}; invoke(t76867, NM(45), SITE(48812), t76868, uint32_t(1)); }); }); ({ const Value t76870[] = {Value(function(w5095, "", 1, {}, 2))}; invoke(t76869, NM(41), SITE(48813), t76870, uint32_t(1)); }); })); const Value t76866r = invoke(t76865, NM(260), SITE(48814), t76866->a, uint32_t(t76866->n)); keep(t76866); t76866r; }); }) : Value((num(get(A3_38387, NM(344), SITE(48815))) * 0.7))), (truthy(get(sc_38386, NM(832), SITE(48822))) ? listed({get(get(sc_38386, NM(832), SITE(48818)), NM(304), SITE(48819)), get(get(sc_38386, NM(832), SITE(48820)), NM(610), SITE(48821))}) : null), ({ const Value t76872 = get(sc_38386, NM(832), SITE(48823)); truthy(t76872) ? t76872 : null; })});
}
// function 152343
Value w5131(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_38546 = truthy(c.fn->held_()[0]); const Value t_38548 = c.fn->held_()[1];  Value p2_38554 = c[0]; 
return (clu_38546 ? ({ const Value t77159[] = {p2_38554, made(SHAPE(831), {Value(less(t_38548, Value(2.5), 1))})}; call(G.clutch_1358, undefined, t77159, uint32_t(2)); }) : ({ const Value t77160[] = {p2_38554}; call(G.gears_1395, undefined, t77160, uint32_t(1)); }));
}
// fx 155770
Value w5416(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_39457 = truthy(c.fn->held_()[0]); const Value G15_39448 = c.fn->held_()[1]; const Value d_39446 = c.fn->held_()[2]; const Value t_39456 = c.fn->held_()[3]; const double t1_39451 = num(c.fn->held_()[4]);  Value x_39463 = c[0]; Value V3_39464 = c[1]; Value X__39465 = c[2]; 
if (run9_39457) {
(void)({ const Value t79740[] = {x_39463, V3_39464, G15_39448, get(d_39446, NM(92), SITE(50373)), t_39456, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_4866, undefined, t79740, uint32_t(8)); });
}
if (truthy(({ const Value t79741[] = {t_39456, Value(t1_39451), Value((t1_39451 + 0.5))}; call(G.on6_4851, undefined, t79741, uint32_t(3)); }))) {
(void)({ const Value t79742[] = {x_39463, ({ const Value t79743 = V3_39464; ({ const Value t79744[] = {Value((num(get(G15_39448, NM(512), SITE(50374))) - 0.3))}; invoke(t79743, NM(90), SITE(50375), t79744, uint32_t(1)); }); }), Value(({ Value t79745 = get(V3_39464, NM(33), SITE(50376)); (num(t79745) - (0.06 * num(get(V3_39464, NM(117), SITE(50377))))); })), get(V3_39464, NM(117), SITE(50378)), t_39456, Value(12.0), Value(0.5)}; call(G.sparks2_4670, undefined, t79742, uint32_t(7)); });
}
if (truthy(({ const Value t79746[] = {t_39456, Value((t1_39451 - 0.1)), Value((t1_39451 + 1.2))}; call(G.on6_4851, undefined, t79746, uint32_t(3)); }))) {
{
double u_39466 = (((num(t_39456) - t1_39451) + 0.1) / 1.3);
(void)({ Value t79750 = ({ const Value t79747 = V3_39464; ({ const Value t79748[] = {Value((num(get(G15_39448, NM(512), SITE(50379))) - 0.4))}; invoke(t79747, NM(90), SITE(50380), t79748, uint32_t(1)); }); }); double t79751 = ({ Value t79749 = get(V3_39464, NM(33), SITE(50381)); (num(t79749) - (0.1 * num(get(V3_39464, NM(117), SITE(50382))))); }); double t79752 = ((0.5 + u_39466) * num(get(V3_39464, NM(117), SITE(50383)))); double t79753 = ((0.12 + (0.2 * u_39466)) * num(get(V3_39464, NM(117), SITE(50384)))); f1710(x_39463, t79750, Value(t79751), Value(t79752), Value(t79753), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_39466)))); });
}
}
return undefined;
}
// filmOf 156097
Value f5527(Value a2_39783, Value s2_39784, Value n3_39785, Value coat3_39786) { Globals& G = *now_; 
Value d0_39787 = ({ Value t80285; t80285 = ({ const Value t80286 = get(s2_39784, NM(1875), SITE(50772)); if (t80286.none()) goto L80284; get(t80286, NM(1878), SITE(50773)); }); L80284: t80285; }); Value d1_39788 = ({ Value t80288; t80288 = ({ const Value t80289 = get(n3_39785, NM(1875), SITE(50774)); if (t80289.none()) goto L80287; get(t80289, NM(1878), SITE(50775)); }); L80287: t80288; }); Value k_39789 = ({ const Value t80296 = ({ Value t80291; t80291 = ({ const Value t80292 = d1_39788; if (t80292.none()) goto L80290; get(t80292, NM(117), SITE(50776)); }); L80290: t80291; }); truthy(t80296) ? t80296 : ({ Value t80294; t80294 = ({ const Value t80295 = d0_39787; if (t80295.none()) goto L80293; get(t80295, NM(117), SITE(50777)); }); L80293: t80294; }); }); Value c2_39790 = ({ const Value t80301 = ({ const Value t80297 = get(n3_39785, NM(1376), SITE(50778)); ({ const Value t80298[] = {Value(function(w5528, "", 1, {d1_39788, d0_39787}, 2))}; invoke(t80297, NM(332), SITE(50779), t80298, uint32_t(1)); }); }); truthy(t80301) ? t80301 : ({ const Value t80299 = get(s2_39784, NM(1376), SITE(50780)); ({ const Value t80300[] = {Value(function(w5529, "", 1, {d1_39788, d0_39787}, 2))}; invoke(t80299, NM(332), SITE(50781), t80300, uint32_t(1)); }); }); }); Value was_39791 = ({ const Value t80302 = get(s2_39784, NM(1376), SITE(50782)); ({ const Value t80303[] = {Value(function(w5530, "", 1, {c2_39790}, 2))}; invoke(t80302, NM(332), SITE(50783), t80303, uint32_t(1)); }); }); Value base9_39792 = ({ const Value t80306 = c2_39790; !truthy(t80306) ? t80306 : made(SHAPE(917), {k_39789, get(c2_39790, NM(92), SITE(50784)), ({ const Value t80304[] = {c2_39790}; call(coat3_39786, undefined, t80304, uint32_t(1)); }), get(n3_39785, NM(1849), SITE(50785)), ({ double t80305 = ((num(get(n3_39785, NM(374), SITE(50786))) - 1.0) * 20.0); add(Value(t80305), get(n3_39785, NM(1849), SITE(50787))); })}); });
if (!truthy(k_39789)) {
return null;
}
if ((equal(({ Value t80308; t80308 = ({ const Value t80309 = get(n3_39785, NM(748), SITE(50788)); if (t80309.none()) goto L80307; get(t80309, NM(117), SITE(50789)); }); L80307: t80308; }), TX(2666)) && !equal(({ Value t80311; t80311 = ({ const Value t80312 = get(s2_39784, NM(748), SITE(50790)); if (t80312.none()) goto L80310; get(t80312, NM(117), SITE(50791)); }); L80310: t80311; }), TX(2666)))) {
return made(SHAPE(918), {TX(3790), base9_39792});
}
if ((equal(({ Value t80314; t80314 = ({ const Value t80315 = get(s2_39784, NM(748), SITE(50792)); if (t80315.none()) goto L80313; get(t80315, NM(117), SITE(50793)); }); L80313: t80314; }), TX(2666)) && equal(({ Value t80317; t80317 = ({ const Value t80318 = d1_39788; if (t80318.none()) goto L80316; get(t80318, NM(1472), SITE(50794)); }); L80316: t80317; }), TX(2682)))) {
return (truthy(({ const Value t80319[] = {made(SHAPE(143), {k_39789})}; call(G.kin2_4854, undefined, t80319, uint32_t(1)); })) ? made(SHAPE(918), {TX(2682), base9_39792}) : null);
}
if ((equal(({ Value t80321; t80321 = ({ const Value t80322 = get(n3_39785, NM(748), SITE(50795)); if (t80322.none()) goto L80320; get(t80322, NM(117), SITE(50796)); }); L80320: t80321; }), TX(2668)) && !equal(({ Value t80324; t80324 = ({ const Value t80325 = get(s2_39784, NM(748), SITE(50797)); if (t80325.none()) goto L80323; get(t80325, NM(117), SITE(50798)); }); L80323: t80324; }), TX(2668)))) {
return made(SHAPE(918), {TX(4312), base9_39792});
}
if (truthy(({ const Value t80334 = ({ const Value t80333 = ({ const Value t80332 = ({ Value t80327; t80327 = ({ const Value t80328 = c2_39790; if (t80328.none()) goto L80326; get(t80328, NM(1878), SITE(50799)); }); L80326: t80327; }); !truthy(t80332) ? t80332 : ({ Value t80330; t80330 = ({ const Value t80331 = was_39791; if (t80331.none()) goto L80329; get(t80331, NM(1878), SITE(50800)); }); L80329: t80330; }); }); !truthy(t80333) ? t80333 : get(was_39791, NM(906), SITE(50801)); }); !truthy(t80334) ? t80334 : Value(!truthy(get(c2_39790, NM(906), SITE(50802)))); }))) {
return made(SHAPE(918), {TX(4313), base9_39792});
}
if ((equal(({ Value t80336; t80336 = ({ const Value t80337 = d0_39787; if (t80337.none()) goto L80335; get(t80337, NM(1472), SITE(50803)); }); L80335: t80336; }), TX(653)) && equal(({ Value t80339; t80339 = ({ const Value t80340 = d1_39788; if (t80340.none()) goto L80338; get(t80340, NM(1472), SITE(50804)); }); L80338: t80339; }), TX(2652)))) {
return made(SHAPE(918), {TX(2652), ({ Obj* t80341 = object(2); copyInto(t80341, base9_39792); t80341->put(NM(1960), (equal(a2_39783, TX(4314)) ? TX(2686) : (equal(a2_39783, TX(2632)) ? TX(2632) : (truthy(({ const Value t80342 = listed({TX(2807), TX(171)}); ({ const Value t80343[] = {a2_39783}; invoke(t80342, NM(249), SITE(50805), t80343, uint32_t(1)); }); })) ? TX(2807) : (equal(a2_39783, TX(2928)) ? TX(15) : TX(2686)))))); Value{t80341}; })});
}
if ((equal(({ Value t80345; t80345 = ({ const Value t80346 = get(n3_39785, NM(748), SITE(50806)); if (t80346.none()) goto L80344; get(t80346, NM(117), SITE(50807)); }); L80344: t80345; }), TX(2681)) && !equal(({ Value t80348; t80348 = ({ const Value t80349 = get(s2_39784, NM(748), SITE(50808)); if (t80349.none()) goto L80347; get(t80349, NM(117), SITE(50809)); }); L80347: t80348; }), TX(2681)))) {
return made(SHAPE(918), {TX(4315), base9_39792});
}
if (truthy(({ const Value t80351 = ({ const Value t80350 = d0_39787; !truthy(t80350) ? t80350 : Value(!truthy(d1_39788)); }); !truthy(t80351) ? t80351 : Value(equal(get(d0_39787, NM(1472), SITE(50810)), TX(2652))); }))) {
return made(SHAPE(918), {TX(4316), base9_39792});
}
return null;
}
// function 156098
Value w5530(const Call& c) { (void)c;   const Value c2_39790 = c.fn->held_()[0];  Value q2_39795 = c[0]; 
return Value(({ Value t80365 = get(q2_39795, NM(1), SITE(50815)); equal(t80365, ({ Value t80363; t80363 = ({ const Value t80364 = c2_39790; if (t80364.none()) goto L80362; get(t80364, NM(1), SITE(50816)); }); L80362: t80363; })); }));
}
// view 156403
Value w5577(const Call& c) { (void)c;   const double cut3_40038 = num(c.fn->held_()[0]); const Value ex_40034 = c.fn->held_()[1]; const bool lift6_40035 = truthy(c.fn->held_()[2]); const Value mx_40033 = c.fn->held_()[3]; const Value d_40032 = c.fn->held_()[4];  Value t_40043 = c[0]; 
return (less(t_40043, Value(cut3_40038), 0) ? listed({ex_40034, Value((lift6_40035 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_40033) - (num(d_40032) * 0.25))), Value(1.1), Value(1.8)}));
}
// function 159353
Value w5749(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40733 = c.fn->held_()[0]; const double B12_40730 = num(c.fn->held_()[1]); const Value a2_40727 = c.fn->held_()[2];  Value p_40737 = c[0]; 
double u_40738 = ((num(t_40733) - B12_40730) - 0.5);
if (truthy(({ const Value t81941[] = {Value(u_40738), Value(0.0), Value(1.2)}; call(G.on11_5021, undefined, t81941, uint32_t(3)); }))) {
{ double n3_40739 = 0.0;
for (; (n3_40739 < 6.0); (n3_40739 = (n3_40739 + 1.0))) {
(void)({ const Value t81943 = p_40737; ({ const Value t81944[] = {({ Value t81945 = add(a2_40727, Value(0.6)); add(t81945, Value((((n3_40739 - 2.5) * 0.05) * (1.0 + (u_40738 * 2.0))))); }), Value(((1.2 + (u_40738 * 0.12)) + (0.02 * Jmod(n3_40739, 3.0)))), Value((0.02 + (0.03 * u_40738))), glue({TX(4460), Value((0.35 * (1.0 - (u_40738 / 1.2)))), TX(76)}), Value(0.0)}; invoke(t81943, NM(94), SITE(51875), t81944, uint32_t(5)); }); });
} }
}
return undefined;
}
// near13 163671
Value f5783(Value q2_40920, double h4_40921, Value p2_40915, Value c2_40912, Value f3_40905, Value d_40908) { Globals& G = *now_; if (missing(h4_40921)) h4_40921 = 1.0; 
(void)({ const Value t82384[] = {p2_40915, q2_40920, c2_40912, Value(0.115)}; call(G.sleeve_5214, undefined, t82384, uint32_t(4)); });
const Value t82385 = listOf(listed({element(q2_40920, 1.0), element(q2_40920, 2.0)})); Value m3_40922 = element(t82385, 0.0); Value n3_40923 = element(t82385, 1.0);
(void)({ const Value t82386[] = {p2_40915, Value((num(element(m3_40922, 0.0)) - 0.02)), add(element(m3_40922, 1.0), Value(0.05)), add(element(m3_40922, 0.0), Value(0.02)), add(element(m3_40922, 1.0), Value(0.02)), add(element(m3_40922, 0.0), Value(0.05)), add(element(m3_40922, 1.0), Value(0.045)), TX(4545), Value(0.005)}; call(G.curve5_5215, undefined, t82386, uint32_t(9)); });
if (truthy(get(f3_40905, NM(642), SITE(52247)))) {
(void)({ const Value t82387 = p2_40915; ({ const Value t82388[] = {Value((num(element(element(q2_40920, 0.0), 0.0)) - 0.012)), Value((num(element(element(q2_40920, 0.0), 1.0)) - 0.105)), Value(function(w5784, "", 1, {f3_40905}, 2)), Value(0.0), d_40908, Value(1.0)}; invoke(t82387, NM(410), SITE(52248), t82388, uint32_t(6)); }); });
}
return (truthy(h4_40921) ? n3_40923 : Value(0.0));
}
// openSheet 168370
Value f5854(Value k_41136, Value again3_41137) { Globals& G = *now_; 
(void)(G.sheet8_5466 = ((!truthy(again3_41137) && equal(G.sheet8_5466, k_41136)) ? TX(26) : k_41136));
(void)({ Value t83159 = G.shEl_5468; ({ const bool t83158 = !truthy(G.sheet8_5466); set(t83159, NM(933), Value(t83158), SITE(53070)); t83158; }); });
if (!truthy(G.sheet8_5466)) {
return undefined;
}
if ((!equal(k_41136, TX(2877)) && !equal(k_41136, TX(4270)))) {
(void)(G.last5_5467 = k_41136);
}
Value y_41138 = (truthy(again3_41137) ? ({ Value t83161; t83161 = ({ const Value t83164 = ({ const Value t83162 = G.shEl_5468; ({ const Value t83163[] = {TX(4679)}; invoke(t83162, NM(2324), SITE(53071), t83163, uint32_t(1)); }); }); if (t83164.none()) goto L83160; get(t83164, NM(2325), SITE(53072)); }); L83160: t83161; }) : Value(0.0));
(void)({ const Value t83165 = get(G.shEl_5468, NM(43), SITE(53073)); ({ const Value t83166[] = {TX(1259), Value(((equal(k_41136, TX(1259)) && equal(get(G.S36_5332, NM(1001), SITE(53074)), TX(2686))) && !truthy(get(G.S36_5332, NM(2253), SITE(53075)))))}; invoke(t83165, NM(44), SITE(53076), t83166, uint32_t(2)); }); });
(void)({ Value t83177 = G.shEl_5468; ({ const Value t83176 = (equal(k_41136, TX(2877)) ? glue({TX(4680), ({ const Value t83167 = G.PAGE_5480; invoke(t83167, NM(401), SITE(53077), nullptr, uint32_t(0)); }), TX(4638)}) : glue({TX(4681), ({ const Value t83170 = ({ const Value t83168 = G.PAGES2_5469; ({ const Value t83169[] = {Value(function(w5855, "", 1, {k_41136}, 2))}; invoke(t83168, NM(41), SITE(53078), t83169, uint32_t(1)); }); }); ({ const Value t83171[] = {TX(26)}; invoke(t83170, NM(42), SITE(53079), t83171, uint32_t(1)); }); }), TX(4682), (truthy(({ const Value t83172 = get(G.S36_5332, NM(2253), SITE(53080)); !truthy(t83172) ? t83172 : element(G.INRACE_5472, k_41136); })) ? glue({TX(4683), call(G.raceLine_5473, undefined, nullptr, uint32_t(0)), TX(4684)}) : TX(26)), ({ const Value t83173 = G.PAGE_5480; const Value t83174 = element(t83173, k_41136); call(t83174, t83173, nullptr, uint32_t(0)); }), TX(4638), ({ const Value t83175[] = {k_41136}; call(G.footer_5506, undefined, t83175, uint32_t(1)); })})); set(t83177, NM(2306), t83176, SITE(53081)); t83176; }); });
(void)({ Value t83182 = ({ const Value t83179 = G.shEl_5468; ({ const Value t83180[] = {TX(4679)}; invoke(t83179, NM(2324), SITE(53082), t83180, uint32_t(1)); }); }); ({ const Value t83181 = ({ const Value t83178 = y_41138; truthy(t83178) ? t83178 : Value(0.0); }); set(t83182, NM(2325), t83181, SITE(53083)); t83181; }); });
(void)call(G.labels_5508, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w5854(const Call& c) { (void)c;  return Value(f5854(c[0], c[1])); }
// watch 19
Value w5900(const Call& c) { (void)c;      
return undefined;
}
// function 272
Value w5944(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t84551 = false; set(self, NM(905), Value(t84551), SITE(54574)); t84551; });
return undefined;
}
// span 343
Value w5951(const Call& c) { (void)c;     Value map_41370 = c[0]; Value from3_41371 = c[1]; Value to_41372 = c[2]; Value size2_41373 = c[3]; Value f3_41374 = c[4]; 
double n3_41375 = 0.0; Value a2_41376 = Value(0.0);
{ double k_41377 = std::floor((num(from3_41371) / num(size2_41373)));
for (; ({ double t84600 = k_41377; (t84600 < std::floor((num(to_41372) / num(size2_41373)))); }); (k_41377 = (k_41377 + 1.0))) {
{
(n3_41375 = (n3_41375 + 1.0));
Value q2_41378 = ({ const Value t84601 = map_41370; ({ const Value t84602[] = {Value(k_41377)}; invoke(t84601, NM(159), SITE(54626), t84602, uint32_t(1)); }); });
if (truthy(q2_41378)) {
(void)(a2_41376 = ({ Value t84604 = a2_41376; add(t84604, (truthy(f3_41374) ? ({ const Value t84603[] = {q2_41378}; call(f3_41374, undefined, t84603, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_41375) ? ({ Value t84605 = a2_41376; (num(t84605) / n3_41375); }) : 1.0));
}
// lamp 916
Value w6011(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_41663 = c[0]; Value x_41664 = c[1]; Value y_41665 = c[2]; Value m3_41666 = c[3]; Value col_41667 = c[4]; Value t85210 = c[5]; if (t85210.undef()) t85210 = Value(1.0); Value a2_41668 = t85210; 
if (!truthy(get(self, NM(1437), SITE(55099)))) {
return undefined;
}
double l_41669 = Jmin(60.0, ((({ double t85211 = std::fabs(num(get(K_41663, NM(1386), SITE(55100)))); (t85211 * num(get(self, NM(1437), SITE(55101)))); }) * num(m3_41666)) * 0.45));
if ((l_41669 > 4.0)) {
for (Walk t85212(listed({Value((-1.0)), Value(1.0)})); t85212.next();) { Value d_41670 = t85212.now();
(void)({ const Value t85213 = self; ({ const Value t85214[] = {get(K_41663, NM(110), SITE(55102)), get(K_41663, NM(198), SITE(55103)), x_41664, y_41665, Value((num(d_41670) * l_41669)), col_41667, Value(({ double t85215 = (0.3 * num(a2_41668)); (t85215 * num(get(get(K_41663, NM(154), SITE(55104)), NM(189), SITE(55105)))); })), Value(1.8)}; invoke(t85213, NM(204), SITE(55106), t85214, uint32_t(8)); }); });
}
}
return undefined;
}
// setCar 1700
Value w6087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_42080 = c[0]; 
(void)({ const Value t86123 = get(self, NM(739), SITE(55958)); invoke(t86123, NM(161), SITE(55959), nullptr, uint32_t(0)); });
Value all6_42081 = ({ const Value t86124 = global(NM(2), SITE(55960)); ({ const Value t86125[] = {({ const Value t86129 = ({ const Value t86127 = ({ const Value t86126[] = {car3_42080}; call(G.channels_137, undefined, t86126, uint32_t(1)); }); ({ const Value t86128[] = {Value(function(w6088, "", 1, {}, 2))}; invoke(t86127, NM(452), SITE(55961), t86128, uint32_t(1)); }); }); ({ const Value t86130[] = {Value(function(w6089, "", 1, {}, 2))}; invoke(t86129, NM(41), SITE(55962), t86130, uint32_t(1)); }); })}; invoke(t86124, NM(1066), SITE(55963), t86125, uint32_t(1)); }); });
Value want_42082 = ({ const Value t86133 = get(self, NM(2264), SITE(55964)); truthy(t86133) ? t86133 : ({ const Value t86131 = G.SIDE_STD_151; ({ const Value t86132[] = {Value(function(w6090, "", 1, {car3_42080}, 2))}; invoke(t86131, NM(41), SITE(55965), t86132, uint32_t(1)); }); }); });
(void)(want_42082 = ({ const Value t86135 = ({ Arr* t86134 = array(1); spread(t86134, want_42082); Value{t86134}; }); ({ const Value t86136[] = {Value(function(w6091, "", 2, {}, 2))}; invoke(t86135, NM(21), SITE(55966), t86136, uint32_t(1)); }); }));
(void)({ const Value t86143 = ({ const Value t86141 = ({ const Value t86139 = ({ const Value t86137 = want_42082; ({ const Value t86138[] = {Value(function(w6092, "", 1, {car3_42080, all6_42081}, 2))}; invoke(t86137, NM(41), SITE(55967), t86138, uint32_t(1)); }); }); ({ const Value t86140[] = {global(NM(481), SITE(55968))}; invoke(t86139, NM(4), SITE(55969), t86140, uint32_t(1)); }); }); ({ const Value t86142[] = {Value(0.0), Value(8.0)}; invoke(t86141, NM(197), SITE(55970), t86142, uint32_t(2)); }); }); set(self, NM(110), t86143, SITE(55971)); t86143; });
(void)({ const Value t86147 = ({ const Value t86144[] = {({ const Value t86145 = get(self, NM(110), SITE(55972)); ({ const Value t86146[] = {Value(function(w6093, "", 1, {}, 2))}; invoke(t86145, NM(41), SITE(55973), t86146, uint32_t(1)); }); })}; construct(global(NM(433), SITE(55974)), t86144, uint32_t(1)); }); set(self, NM(421), t86147, SITE(55975)); t86147; });
(void)({ const bool t86148 = true; set(get(self, NM(64), SITE(55976)), NM(2320), Value(t86148), SITE(55977)); t86148; });
return undefined;
}
// back 3715
Value w6283(const Call& c) { (void)c; Value self = c.self;  const Value figured_42376 = c.fn->held_()[0]; const Value U2_42359 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2];  Value p_43332 = c[0]; Value S37_43333 = c[1]; Value D9_43334 = c[2]; 
Value W8_43335 = TX(5550); Value st4_43336 = made(SHAPE(1080), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t89162 = p_43332; ({ const Value t89163[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t89164 = p_43332; ({ const Value t89165[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(5551), TX(5552), TX(5314)}; invoke(t89164, NM(1044), SITE(57858), t89165, uint32_t(7)); }); }), TX(5400), Value(1.4)}; invoke(t89162, NM(250), SITE(57859), t89163, uint32_t(5)); }); });
(void)({ const Value t89166 = p_43332; ({ const Value t89167[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4405), TX(5053), Value(1.0)}; invoke(t89166, NM(250), SITE(57860), t89167, uint32_t(5)); }); });
(void)({ const Value t89168 = p_43332; ({ const Value t89169[] = {S37_43333, get(S37_43333, NM(1080), SITE(57861)), get(S37_43333, NM(260), SITE(57862)), Value(53.6), Value(3.8), TX(5461)}; invoke(t89168, NM(883), SITE(57863), t89169, uint32_t(6)); }); });
(void)({ const Value t89170 = p_43332; ({ const Value t89171[] = {S37_43333, Value(56.0), made(SHAPE(1132), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_43335, W8_43335, TX(5462)}), Value(5.0), TX(5303)})}; invoke(t89170, NM(2522), SITE(57864), t89171, uint32_t(3)); }); });
(void)({ const Value t89172 = p_43332; ({ const Value t89173[] = {S37_43333, Value(40.6), Value(11.2), W8_43335, made(SHAPE(1106), {st4_43336, TX(5303)})}; invoke(t89172, NM(2523), SITE(57865), t89173, uint32_t(5)); }); });
(void)({ const Value t89174 = p_43332; ({ const Value t89175[] = {add(add(TX(5044), get(S37_43333, NM(2524), SITE(57866))), TX(5058)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5460), made(SHAPE(1109), {Value(44.0)})}; invoke(t89174, NM(570), SITE(57867), t89175, uint32_t(6)); }); });
(void)({ const Value t89176[] = {p_43332, Value(58.0), Value(6.0), Value(56.0), Value(f6147(D9_43334)), made(SHAPE(1131), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st4_43336, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_42376, undefined, t89176, uint32_t(6)); });
(void)({ const Value t89177 = p_43332; ({ const Value t89178[] = {get(U2_42359, NM(97), SITE(57868)), Value(58.0), Value((-16.0)), Value(6.4), TX(5460)}; invoke(t89177, NM(570), SITE(57869), t89178, uint32_t(5)); }); });
for (Walk t89179(get(self, NM(1136), SITE(57870))); t89179.next();) { const Value t89180 = listOf(t89179.now()); Value X_43337 = element(t89180, 0.0); Value y_43338 = element(t89180, 1.0); Value n3_43339 = element(t89180, 2.0); Value a2_43340 = element(t89180, 3.0); Value b_43341 = element(t89180, 4.0);
{
{ double k_43342 = 0.0;
for (; (k_43342 <= 8.0); (k_43342 = (k_43342 + 1.0))) {
{
Value w_43343 = ({ const Value t89182[] = {Value(((-120.0) + (30.0 * k_43342)))}; call(clk2_42348, undefined, t89182, uint32_t(1)); }); double c2_43344 = std::cos(num(w_43343)); double s2_43345 = std::sin(num(w_43343)); bool q2_43346 = (Jmod(k_43342, 4.0) == 0.0);
(void)({ const Value t89183 = p_43332; ({ const Value t89184[] = {((equal(n3_43339, TX(5002)) ? (k_43342 == 8.0) : (k_43342 == 0.0)) ? TX(5464) : W8_43335), Value((q2_43346 ? 1.9 : 1.0)), add(X_43337, Value((c2_43344 * 26.0))), add(y_43338, Value((s2_43345 * 26.0))), add(X_43337, Value((c2_43344 * (q2_43346 ? 20.0 : 22.6)))), add(y_43338, Value((s2_43345 * (q2_43346 ? 20.0 : 22.6))))}; invoke(t89183, NM(204), SITE(57871), t89184, uint32_t(6)); }); });
}
} }
for (Walk t89185(listed({listed({a2_43340, Value((-14.0))}), listed({b_43341, Value(14.0)})})); t89185.next();) { const Value t89186 = listOf(t89185.now()); Value q2_43347 = element(t89186, 0.0); Value u_43348 = element(t89186, 1.0);
if (truthy(({ const Value t89187[] = {q2_43347}; call(global(NM(1052), SITE(57872)), undefined, t89187, uint32_t(1)); }))) {
(void)({ const Value t89188 = p_43332; ({ const Value t89189[] = {q2_43347, add(X_43337, u_43348), add(y_43338, Value(17.0)), Value(7.0), W8_43335, made(SHAPE(102), {Value(5.0)})}; invoke(t89188, NM(570), SITE(57873), t89189, uint32_t(6)); }); });
} else {
(void)({ const Value t89190 = p_43332; ({ const Value t89191[] = {q2_43347, add(X_43337, u_43348), add(y_43338, Value(17.0)), Value(6.4), W8_43335, st4_43336}; invoke(t89190, NM(2521), SITE(57874), t89191, uint32_t(6)); }); });
}
}
(void)({ const Value t89192 = p_43332; ({ const Value t89193[] = {n3_43339, X_43337, add(y_43338, Value(25.0)), Value(5.4), TX(5460), made(SHAPE(1123), {Value(26.0), Value(5.0)})}; invoke(t89192, NM(570), SITE(57875), t89193, uint32_t(6)); }); });
}
}
return undefined;
}
// max 3820
Value w6293(const Call& c) { (void)c;     Value r_43402 = c[0]; 
return Value((std::ceil(((num(r_43402) * 1.1) / 1000.0)) * 1000.0));
}
// rnd5 5056
double f6364(Box* s2_43887) { 
return (num((s2_43887->v = Value(Jmod((num(s2_43887->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// back 5310
Value w6391(const Call& c) { Globals& G = *now_; (void)c;     Value p_44044 = c[0]; Value S37_44045 = c[1]; 
Value x_44046 = get(p_44044, NM(0), SITE(58740));
(void)({ const Value t90557 = p_44044; ({ const Value t90558[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t90559 = p_44044; ({ const Value t90560[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(5037), TX(5675), TX(5094), TX(5114)}; invoke(t90559, NM(1044), SITE(58741), t90560, uint32_t(8)); }); })}; invoke(t90557, NM(212), SITE(58742), t90558, uint32_t(6)); }); });
(void)({ const Value t90561 = p_44044; ({ const Value t90562[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t90563 = p_44044; ({ const Value t90564[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(1527), TX(5676), TX(5196)}; invoke(t90563, NM(1044), SITE(58743), t90564, uint32_t(7)); }); }), TX(5094)}; invoke(t90561, NM(212), SITE(58744), t90562, uint32_t(7)); }); });
(void)({ const Value t90565 = p_44044; ({ const Value t90566[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t90565, NM(2536), SITE(58745), t90566, uint32_t(4)); }); });
(void)({ const Value t90567 = p_44044; ({ const Value t90568[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t90567, NM(2536), SITE(58746), t90568, uint32_t(4)); }); });
(void)({ const Value t90569 = p_44044; ({ const Value t90570[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t90571 = p_44044; ({ const Value t90572[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t90571, NM(1029), SITE(58747), t90572, uint32_t(3)); }); })}; invoke(t90569, NM(215), SITE(58748), t90570, uint32_t(4)); }); });
(void)({ const Value t90573 = p_44044; ({ const Value t90574[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1674)}; invoke(t90573, NM(313), SITE(58749), t90574, uint32_t(5)); }); });
(void)({ const Value t90575 = p_44044; ({ const Value t90576[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5299)}; invoke(t90575, NM(215), SITE(58750), t90576, uint32_t(4)); }); });
(void)({ const Value t90577 = p_44044; ({ const Value t90578[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(5677)}; invoke(t90577, NM(215), SITE(58751), t90578, uint32_t(4)); }); });
(void)({ const Value t90579 = p_44044; ({ const Value t90580[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(5678), ({ const Value t90581 = p_44044; ({ const Value t90582[] = {S37_44045, Value(0.0)}; invoke(t90581, NM(1370), SITE(58752), t90582, uint32_t(2)); }); }), ({ const Value t90583 = p_44044; ({ const Value t90584[] = {S37_44045, get(S37_44045, NM(260), SITE(58753))}; invoke(t90583, NM(1370), SITE(58754), t90584, uint32_t(2)); }); })}; invoke(t90579, NM(313), SITE(58755), t90580, uint32_t(7)); }); });
(void)({ const Value t90585 = p_44044; ({ const Value t90586[] = {S37_44045, Value(62.0), made(SHAPE(1145), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(1348), TX(1348), TX(5679)}), TX(5201)})}; invoke(t90585, NM(2522), SITE(58756), t90586, uint32_t(3)); }); });
(void)({ const Value t90587 = p_44044; ({ const Value t90588[] = {S37_44045, get(S37_44045, NM(1080), SITE(58757)), get(S37_44045, NM(260), SITE(58758)), Value(65.0), Value(5.0), TX(5201)}; invoke(t90587, NM(883), SITE(58759), t90588, uint32_t(6)); }); });
(void)({ const Value t90589 = p_44044; ({ const Value t90590[] = {S37_44045, Value(41.0), Value(16.5), TX(259), made(SHAPE(1106), {({ Obj* t90591 = object(3); copyInto(t90591, G.BOLD_196); t90591->put(NM(30), Value(0.56)); t90591->put(NM(104), Value(0.19)); Value{t90591}; }), TX(5680)})}; invoke(t90589, NM(2523), SITE(58760), t90590, uint32_t(5)); }); });
(void)({ const Value t90592 = p_44044; ({ const Value t90593[] = {add(TX(5291), get(S37_44045, NM(2524), SITE(58761))), Value(0.0), Value(29.0), Value(8.0), TX(5647), made(SHAPE(1146), {TX(5486), Value(700.0)})}; invoke(t90592, NM(570), SITE(58762), t90593, uint32_t(6)); }); });
(void)({ const Value t90594 = p_44044; ({ const Value t90595[] = {listed({Value(48.0), Value((-72.0)), Value(60.0), Value((-84.0)), Value(78.0), Value((-76.0)), Value(72.0), Value((-62.0))}), Value(3.0), ({ const Value t90596 = p_44044; ({ const Value t90597[] = {Value(64.0), Value((-72.0)), Value(12.0)}; invoke(t90596, NM(1672), SITE(58763), t90597, uint32_t(3)); }); }), TX(5094)}; invoke(t90594, NM(250), SITE(58764), t90595, uint32_t(4)); }); });
(void)({ const Value t90598 = p_44044; ({ const Value t90599[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(5037), TX(1522)}; invoke(t90598, NM(212), SITE(58765), t90599, uint32_t(7)); }); });
(void)({ const Value t90600 = p_44044; ({ const Value t90601[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(5037), TX(1522)}; invoke(t90600, NM(212), SITE(58766), t90601, uint32_t(7)); }); });
return undefined;
}
// function 6440
Value w6479(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_44514 = num(c.fn->held_()[0]); const Value p_44510 = c.fn->held_()[1];  Value i_44517 = c[0]; Value f3_44518 = c[1]; 
if (less(f3_44518, Value(k_44514), 2)) {
(void)({ const Value t92267 = self; ({ const Value t92268[] = {p_44510, f3_44518, TX(6019)}; invoke(t92267, NM(429), SITE(59808), t92268, uint32_t(3)); }); });
}
return undefined;
}
// function 6586
Value w6491(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_44567 = c.fn->held_()[0]; const Value S37_44568 = c.fn->held_()[1];  Value i_44573 = c[0]; Value f3_44574 = c[1]; 
return ({ const Value t92499 = self; ({ const Value t92500[] = {p_44567, f3_44574, (({ double t92501 = (num(f3_44574) * num(get(S37_44568, NM(260), SITE(59948)))); less(Value(t92501), get(S37_44568, NM(1080), SITE(59949)), 3); }) ? TX(6057) : TX(6058))}; invoke(t92499, NM(1582), SITE(59950), t92500, uint32_t(3)); }); });
}
// function 6925
Value w6539(const Call& c) { (void)c;   const Value p_44740 = c.fn->held_()[0]; const Value f3_44744 = c.fn->held_()[1];  Value i_44747 = c[0]; Value q2_44748 = c[1]; 
return ({ const Value t92970 = p_44740; ({ const Value t92971[] = {Value((78.0 + (num(i_44747) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_44748, f3_44744, 0) ? TX(6142) : TX(6136))}; invoke(t92970, NM(235), SITE(60269), t92971, uint32_t(5)); }); });
}
// live 7080
Value w6552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44811 = c[0]; Value S37_44812 = c[1]; Value D9_44813 = c[2]; Value v_44814 = c[3]; 
(void)({ const Value t93185 = self; ({ const Value t93186[] = {p_44811, S37_44812, Value(function(w6553, "", 1, {v_44814, S37_44812}, 2))}; invoke(t93185, NM(158), SITE(60418), t93186, uint32_t(3)); }); });
(void)({ const Value t93187 = p_44811; ({ const Value t93188[] = {get(v_44814, NM(881), SITE(60419)), Value((-2.0)), Value(18.0), Value(46.0), TX(6175), TX(6174), made(SHAPE(1110), {Value(3.0), Value(96.0)})}; invoke(t93187, NM(2529), SITE(60420), t93188, uint32_t(7)); }); });
(void)({ const Value t93189 = p_44811; ({ const Value t93190[] = {get(v_44814, NM(2530), SITE(60421)), Value(80.0), Value(36.0), Value(9.4), TX(6171), made(SHAPE(1109), {Value(40.0)})}; invoke(t93189, NM(60), SITE(60422), t93190, uint32_t(6)); }); });
(void)({ const Value t93191 = p_44811; ({ const Value t93192[] = {get(v_44814, NM(57), SITE(60423)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t93193 = v_44814; ({ const Value t93194[] = {TX(6175), TX(6176)}; invoke(t93193, NM(205), SITE(60424), t93194, uint32_t(2)); }); }), TX(6174)}; invoke(t93191, NM(2529), SITE(60425), t93192, uint32_t(6)); }); });
Value t_44815 = get(v_44814, NM(104), SITE(60426));
for (Walk t93195(listed({listed({Value((-110.0)), ({ const Value t93197[] = {t_44815}; call(G.oilT_181, undefined, t93197, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t93198[] = {t_44815, D9_44813}; call(G.fuel_183, undefined, t93198, uint32_t(2)); })})})); t93195.next();) { const Value t93196 = listOf(t93195.now()); Value x_44817 = element(t93196, 0.0); Value f3_44818 = element(t93196, 1.0);
(void)({ const Value t93199[] = {Value(12.0), Value(function(w6554, "", 2, {p_44811, x_44817, v_44814, f3_44818}, 2))}; call(G.rowOf_201, undefined, t93199, uint32_t(2)); });
}
return undefined;
}
// function 9202
Value w6667(const Call& c) { (void)c;     Value p_45313 = c[0]; Value q2_45314 = c[1]; 
return Value(({ Value t94091 = get(p_45313, NM(92), SITE(61218)); (num(t94091) - num(get(q2_45314, NM(92), SITE(61219)))); }));
}
// roughOf 9280
Value w6678(const Call& c) { (void)c;     Value K_45366 = c[0]; 
return ({ const Value t94191 = K_45366; Value t94190 = get(t94191, NM(2560), SITE(61317)); if (t94190.none()) { t94190 = ({ Value t94192 = get(K_45366, NM(102), SITE(61319)); f137(t94192, get(get(K_45366, NM(103), SITE(61320)), NM(104), SITE(61321))); }); set(t94191, NM(2560), t94190, SITE(61318)); } t94190; });
}
// at14 9885
Value f6726(Value u_45703, Value v_45704, Value L1_45688, Value R1_45689, Value l2_45690, Value r22_45691, Value ya_45692, Value yb_45693, Value yc_45694, Value yd_45695) { Globals& G = *now_; 
return listed({({ const Value t95089[] = {({ const Value t95090[] = {L1_45688, R1_45689, u_45703}; call(G.mix_26, undefined, t95090, uint32_t(3)); }), ({ const Value t95091[] = {l2_45690, r22_45691, u_45703}; call(G.mix_26, undefined, t95091, uint32_t(3)); }), v_45704}; call(G.mix_26, undefined, t95089, uint32_t(3)); }), ({ const Value t95092[] = {({ const Value t95093[] = {ya_45692, yb_45693, u_45703}; call(G.mix_26, undefined, t95093, uint32_t(3)); }), ({ const Value t95094[] = {yc_45694, yd_45695, u_45703}; call(G.mix_26, undefined, t95094, uint32_t(3)); }), v_45704}; call(G.mix_26, undefined, t95092, uint32_t(3)); })});
}
// h4 10643
Value f6781(double q2_45983, Value T4_45975, Box* e_45980) { Globals& G = *now_; 
return ({ const Value t95792[] = {get(T4_45975, NM(201), SITE(62300)), e_45980->v, Value((q2_45983 + 60.0))}; call(G.hash_29, undefined, t95792, uint32_t(3)); });
}
// soil 11684
double f6871(Value a2_46563, Value K_46537, Value i_46538, double w_46548) { 
return ({ Value t97311 = ({ const Value t97306 = get(K_46537, NM(63), SITE(63346)); ({ const Value t97307[] = {({ Value t97308 = get(i_46538, NM(64), SITE(63347)); add(t97308, Value((num(a2_46563) * w_46548))); }), get(i_46538, NM(88), SITE(63348))}; invoke(t97306, NM(6), SITE(63349), t97307, uint32_t(2)); }); }); (num(t97311) - num(({ const Value t97309 = get(K_46537, NM(63), SITE(63350)); ({ const Value t97310[] = {get(i_46538, NM(64), SITE(63351)), get(i_46538, NM(88), SITE(63352))}; invoke(t97309, NM(6), SITE(63353), t97310, uint32_t(2)); }); }))); });
}
// function 11743
Value w6877(const Call& c) { (void)c;   const Value r_46546 = c.fn->held_()[0];  Value q2_46585 = c[0]; 
return Value(({ double t97324 = (num(element(q2_46585, 1.0)) - 10.0); (t97324 - (11.0 * num(({ const Value t97323[] = {Value(60.0), Value(Jround(num(element(q2_46585, 0.0))))}; call(r_46546, undefined, t97323, uint32_t(2)); })))); }));
}
// forester 12653
Value w6922(const Call& c) { Globals& G = *now_; (void)c;     Value K_46949 = c[0]; Value q2_46950 = c[1]; Value T4_46951 = c[2]; 
(void)({ const Value t98612 = G.littles2_440; ({ const Value t98613[] = {K_46949, q2_46950, T4_46951}; invoke(t98612, NM(2565), SITE(64343), t98613, uint32_t(3)); }); });
const Value t98614 = K_46949; needObject(t98614); Value c2_46952 = get(t98614, NM(110), SITE(64344)); const Value t98615 = T4_46951; needObject(t98615); Value m3_46953 = get(t98615, NM(200), SITE(64345));
{ double j_46954 = 0.0;
for (; (j_46954 < 4.0); (j_46954 = (j_46954 + 1.0))) {
{
const Value t98620 = listOf(({ const Value t98617 = T4_46951; ({ const Value t98618[] = {({ Value t98619 = add(get(q2_46950, NM(64), SITE(64346)), Value(5.0)); add(t98619, Value((Jmod(j_46954, 3.0) * 0.2))); })}; invoke(t98617, NM(6), SITE(64347), t98618, uint32_t(1)); }); })); Value x_46955 = element(t98620, 0.0); Value y_46956 = element(t98620, 1.0);
(void)({ const Value t98623 = ({ const Value t98621 = T4_46951; ({ const Value t98622[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t98621, NM(143), SITE(64348), t98622, uint32_t(1)); }); }); set(c2_46952, NM(140), t98623, SITE(64349)); t98623; });
(void)({ const double t98624 = Jmax(1.4, (0.34 * num(m3_46953))); set(c2_46952, NM(144), Value(t98624), SITE(64350)); t98624; });
(void)({ const Value t98625 = c2_46952; invoke(t98625, NM(141), SITE(64351), nullptr, uint32_t(0)); });
(void)({ const Value t98626 = c2_46952; ({ const Value t98627[] = {x_46955, Value((num(y_46956) - ((0.2 + (j_46954 * 0.34)) * num(m3_46953))))}; invoke(t98626, NM(148), SITE(64352), t98627, uint32_t(2)); }); });
(void)({ const Value t98628 = c2_46952; ({ const Value t98629[] = {add(x_46955, Value((6.0 * num(m3_46953)))), Value((num(y_46956) - ((0.2 + (j_46954 * 0.34)) * num(m3_46953))))}; invoke(t98628, NM(147), SITE(64353), t98629, uint32_t(2)); }); });
(void)({ const Value t98630 = c2_46952; invoke(t98630, NM(145), SITE(64354), nullptr, uint32_t(0)); });
(void)({ const Value t98633 = ({ const Value t98631 = T4_46951; ({ const Value t98632[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t98631, NM(143), SITE(64355), t98632, uint32_t(1)); }); }); set(c2_46952, NM(49), t98633, SITE(64356)); t98633; });
(void)({ const Value t98634 = get(T4_46951, NM(205), SITE(64357)); set(c2_46952, NM(140), t98634, SITE(64358)); t98634; });
(void)({ const double t98635 = 0.6; set(c2_46952, NM(144), Value(t98635), SITE(64359)); t98635; });
(void)({ const Value t98636 = c2_46952; invoke(t98636, NM(141), SITE(64360), nullptr, uint32_t(0)); });
(void)({ const Value t98637 = c2_46952; ({ const Value t98638[] = {x_46955, Value((num(y_46956) - ((0.2 + (j_46954 * 0.34)) * num(m3_46953)))), Value((0.1 * num(m3_46953))), Value((0.17 * num(m3_46953))), Value(0.0), Value(0.0), Value(G.TAU10_421)}; invoke(t98637, NM(142), SITE(64361), t98638, uint32_t(7)); }); });
(void)({ const Value t98639 = c2_46952; invoke(t98639, NM(143), SITE(64362), nullptr, uint32_t(0)); });
(void)({ const Value t98640 = c2_46952; invoke(t98640, NM(145), SITE(64363), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t98641 = K_46949; ({ const Value t98642[] = {add(get(q2_46950, NM(64), SITE(64364)), Value(4.2)), get(q2_46950, NM(88), SITE(64365)), made(SHAPE(1214), {TX(6310), TX(6311), Value(1.0), TX(6312), TX(616), Value(1.0)})}; invoke(t98641, NM(107), SITE(64366), t98642, uint32_t(3)); }); });
return undefined;
}
// tw 13596
Value f6971(double a2_47367, double b_47368, double d_47369, double h4_47370, double c2_47371, Value P14_47363, Value w_47364, Value s2_47365) { 
(void)({ const Value t99851 = P14_47363; ({ const Value t99852[] = {Value(a2_47367), Value(b_47368), Value(d_47369), Value(h4_47370), w_47364}; invoke(t99851, NM(223), SITE(65155), t99852, uint32_t(5)); }); });
(void)({ const Value t99853 = P14_47363; ({ const Value t99854[] = {listed({listed({Value((a2_47367 - 0.7)), Value((b_47368 + h4_47370))}), listed({Value((a2_47367 + (d_47369 / 2.0))), Value(((b_47368 + h4_47370) + c2_47371))}), listed({Value(((a2_47367 + d_47369) + 0.7)), Value((b_47368 + h4_47370))})}), ({ const Value t99855 = P14_47363; ({ const Value t99856[] = {s2_47365}; invoke(t99855, NM(217), SITE(65156), t99856, uint32_t(1)); }); })}; invoke(t99853, NM(211), SITE(65157), t99854, uint32_t(2)); }); });
return undefined;
}
// foothills 14406
Value w7035(const Call& c) { Globals& G = *now_; (void)c;     Value X_47874 = c[0]; Value z_47875 = c[1]; Value base9_47876 = c[2]; Value k_47877 = c[3]; Value sd_47878 = c[4]; 
Value q2_47879 = ({ const Value t101380[] = {sd_47878, add(k_47877, Value(40.0)), Value((num(X_47874) / ((num(z_47875) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t101380, uint32_t(3)); }); Value R3_47880 = ({ const Value t101381[] = {sd_47878, k_47877, Value((num(X_47874) / ((num(z_47875) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t101381, uint32_t(3)); }); double off3_47881 = Jmax(0.0, (num(z_47875) - 36.0));
if (less(z_47875, Value(5000.0), 0)) {
return Value(({ Value t101383 = add(base9_47876, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_47881)) / 92.0)))) * (({ double t101382 = (num(R3_47880) * 1.05); (t101382 + (num(q2_47879) * 0.3)); }) + 0.2)))); (num(t101383) - (num(z_47875) * 0.0015)); }));
}
double r_47882 = (1.0 - std::fabs(num(({ const Value t101384[] = {sd_47878, k_47877, Value((num(X_47874) / ((num(z_47875) * 0.3) + 1300.0)))}; call(G.noise_30, undefined, t101384, uint32_t(3)); })))); double r22_47883 = (1.0 - std::fabs(num(({ const Value t101385[] = {sd_47878, add(k_47877, Value(40.0)), Value((num(X_47874) / ((num(z_47875) * 0.09) + 420.0)))}; call(G.noise_30, undefined, t101385, uint32_t(3)); })))); double r32_47884 = (1.0 - std::fabs(num(({ const Value t101386[] = {sd_47878, add(k_47877, Value(60.0)), Value((num(X_47874) / ((num(z_47875) * 0.03) + 120.0)))}; call(G.noise_30, undefined, t101386, uint32_t(3)); }))));
return add(base9_47876, Value((less(z_47875, Value(9000.0), 0) ? ((210.0 + ((420.0 * r_47882) * r_47882)) + (120.0 * r22_47883)) : (less(z_47875, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r_47882) * r_47882)) + ((460.0 * r22_47883) * r22_47883)) + (110.0 * r32_47884)) : (((1250.0 + ((1650.0 * r_47882) * r_47882)) + ((620.0 * r22_47883) * r22_47883)) + (170.0 * r32_47884))))));
}
// sure 14718
Value w7070(const Call& c) { Globals& G = *now_; (void)c;   const Value K_48097 = c.fn->held_()[0]; const Value zz_48114 = c.fn->held_()[1]; const Value G15_48115 = c.fn->held_()[2];  Value g_48117 = c[0]; 
return ({ const Value t101951[] = {K_48097, zz_48114, g_48117, G15_48115}; call(G.kindAt_387, undefined, t101951, uint32_t(4)); });
}
// function 14731
Value w7076(const Call& c) { (void)c;   const Value c2_48130 = c.fn->held_()[0];  const Value t101956 = listOf(c[0]); Value x_48135 = element(t101956, 0.0); Value y_48136 = element(t101956, 1.0); Value e_48137 = c[1]; 
return ({ const Value t101957 = c2_48130; const Value t101958 = element(t101957, (truthy(e_48137) ? TX(89) : TX(90))); ({ const Value t101959[] = {x_48135, y_48136}; call(t101958, t101957, t101959, uint32_t(2)); }); });
}
// wet2 15144
Value w7091(const Call& c) { (void)c;     Value K_48212 = c[0]; Value i_48213 = c[1]; Value z_48214 = c[2]; 
Value R3_48215 = ({ const Value t102114 = get(({ Value t102112 = get(K_48212, NM(351), SITE(66492)); element(t102112, get(K_48212, NM(352), SITE(66493))); }), NM(400), SITE(66494)); truthy(t102114) ? t102114 : get(({ Value t102113 = get(K_48212, NM(351), SITE(66495)); element(t102113, get(K_48212, NM(354), SITE(66496))); }), NM(400), SITE(66497)); });
return ({ const Value t102118 = R3_48215; !truthy(t102118) ? t102118 : Value(({ Value t102117 = ({ const Value t102115 = get(K_48212, NM(63), SITE(66498)); ({ const Value t102116[] = {get(i_48213, NM(64), SITE(66499)), z_48214}; invoke(t102115, NM(6), SITE(66500), t102116, uint32_t(2)); }); }); less(t102117, Value((num(get(R3_48215, NM(401), SITE(66501))) - 0.5)), 0); })); });
}
// coaltub 15754
Value w7140(const Call& c) { Globals& G = *now_; (void)c;     Value K_48364 = c[0]; Value q2_48365 = c[1]; Value T4_48366 = c[2]; 
Value P14_48367 = f92(K_48364, T4_48366, undefined);
(void)({ const Value t102365 = T4_48366; ({ const Value t102366[] = {get(T4_48366, NM(0), SITE(66671)), get(T4_48366, NM(33), SITE(66672)), Value(1.4)}; invoke(t102365, NM(289), SITE(66673), t102366, uint32_t(3)); }); });
(void)({ const Value t102367 = P14_48367; ({ const Value t102368[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t102367, NM(212), SITE(66674), t102368, uint32_t(5)); }); });
(void)({ const Value t102369 = P14_48367; ({ const Value t102370[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t102369, NM(211), SITE(66675), t102370, uint32_t(2)); }); });
for (Walk t102371(listed({Value((-0.7)), Value(0.7)})); t102371.next();) { Value a2_48368 = t102371.now();
(void)({ const Value t102372 = P14_48367; ({ const Value t102373[] = {a2_48368, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t102372, NM(215), SITE(66676), t102373, uint32_t(4)); }); });
}
if (less(get(K_48364, NM(248), SITE(66677)), Value(0.4), 0)) {
(void)({ const Value t102374[] = {P14_48367, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_529, undefined, t102374, uint32_t(7)); });
}
(void)({ const Value t102375 = P14_48367; ({ const Value t102376[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t102375, NM(213), SITE(66678), t102376, uint32_t(3)); }); });
return undefined;
}
// reedstacks 16022
Value w7163(const Call& c) { Globals& G = *now_; (void)c;     Value K_48517 = c[0]; Value q2_48518 = c[1]; Value T4_48519 = c[2]; 
Value P14_48520 = f92(K_48517, T4_48519, undefined);
{ double e_48521 = 0.0;
for (; (e_48521 < 6.0); (e_48521 = (e_48521 + 1.0))) {
{
double a2_48522 = ((e_48521 - 2.5) * 2.2);
(void)({ const Value t102779 = P14_48520; ({ const Value t102780[] = {listed({listed({Value((a2_48522 - 0.9)), Value(0.0)}), listed({Value((a2_48522 - 0.16)), Value(2.2)}), listed({Value((a2_48522 - 0.3)), Value(2.8)}), listed({Value((a2_48522 + 0.3)), Value(2.8)}), listed({Value((a2_48522 + 0.16)), Value(2.2)}), listed({Value((a2_48522 + 0.9)), Value(0.0)})}), ({ Value t102781 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t102781, double(i32(e_48521) & i32(1.0))); })}; invoke(t102779, NM(211), SITE(66927), t102780, uint32_t(2)); }); });
(void)({ const Value t102782 = P14_48520; ({ const Value t102783[] = {listed({listed({listed({Value((a2_48522 - 0.2)), Value(2.1)}), listed({Value((a2_48522 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_48522 - 0.5)), Value(0.1)}), listed({Value((a2_48522 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_48522 + 0.5)), Value(0.1)}), listed({Value((a2_48522 + 0.1)), Value(2.0)})})}), get(P14_48520, NM(205), SITE(66928)), Value(0.7)}; invoke(t102782, NM(213), SITE(66929), t102783, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t102785 = less(get(K_48517, NM(248), SITE(66930)), Value(0.5), 1); !t102785 ? Value(t102785) : ({ const Value t102784[] = {K_48517}; call(G.out_522, undefined, t102784, uint32_t(1)); }); }))) {
(void)({ const Value t102786[] = {K_48517, q2_48518, Value(8.0), made(SHAPE(1257), {TX(616), Value(3.0), TX(6352), Value((-1.0))})}; call(G.one2_524, undefined, t102786, uint32_t(4)); });
}
return undefined;
}
// bags 18138
Value w7262(const Call& c) { (void)c;     Value c2_48941 = c[0]; Value a2_48942 = c[1]; Value b_48943 = c[2]; Value y_48944 = c[3]; 
(void)({ const Value t103825 = c2_48941; ({ const Value t103826[] = {add(a2_48942, Value(0.1)), add(y_48944, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t103825, NM(235), SITE(67542), t103826, uint32_t(4)); }); });
(void)({ const Value t103827 = c2_48941; ({ const Value t103828[] = {add(a2_48942, Value(0.65)), add(y_48944, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t103827, NM(235), SITE(67543), t103828, uint32_t(4)); }); });
(void)({ const Value t103829 = c2_48941; ({ const Value t103830[] = {Value((num(b_48943) - 0.5)), add(y_48944, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t103829, NM(235), SITE(67544), t103830, uint32_t(4)); }); });
return Value(true);
}
// function 19824
Value w7384(const Call& c) { (void)c;   const Value w_49475 = c.fn->held_()[0]; const Value T4_49474 = c.fn->held_()[1];  Value s2_49476 = c[0]; 
Value i_49477 = element(({ const Value t105292 = w_49475; ({ const Value t105293[] = {Value((num(s2_49476) - 150.0)), add(s2_49476, Value(150.0)), TX(189)}; invoke(t105292, NM(73), SITE(69133), t105293, uint32_t(3)); }); }), 0.0);
return (truthy(i_49477) ? ({ const Value t105297 = ({ Value t105296 = made(SHAPE(1291), {Value(0.0), Value(1.0)}); element(t105296, element(({ Value t105295 = ({ const Value t105294 = get(T4_49474, NM(105), SITE(69134)); truthy(t105294) ? t105294 : Value(0.0); }); f15(i_49477, t105295, get(w_49475, NM(63), SITE(69135))); }), 0.0)); }); !t105297.none() ? t105297 : Value(2.0); }) : Value(0.0));
}
// feel 20163
Value w7408(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_49614 = c[0]; Value white2_49615 = c[1]; Value made4_49616 = c[2]; 
(void)({ const double t105644 = Jmax(0.45, ({ double t105643 = ({ double t105642 = (1.0 - (0.32 * Jmin(1.0, ({ Value t105640 = ({ const Value t105638 = get(here3_49614, NM(83), SITE(69502)); truthy(t105638) ? t105638 : Value(0.0); }); Jmax(num(t105640), (num(({ const Value t105639 = get(here3_49614, NM(468), SITE(69503)); truthy(t105639) ? t105639 : Value(0.0); })) * 0.8)); })))); (t105642 - (0.5 * num(({ const Value t105641 = white2_49615; truthy(t105641) ? t105641 : Value(0.0); })))); }); (t105643 * (equal(made4_49616, TX(5)) ? 0.75 : 1.0)); })); set(self, NM(623), Value(t105644), SITE(69504)); t105644; });
return undefined;
}
// asphalt 20211
Value w7416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49646 = c[0]; Value W8_49647 = c[1]; 
Value w_49648 = get(get(self, NM(811), SITE(69555)), NM(30), SITE(69556)); double X_49649 = (({ Value t105687 = get(o_49646, NM(96), SITE(69557)); (num(t105687) * num(get(o_49646, NM(150), SITE(69558)))); }) * Jmin(num(W8_49647), 4.0)); Value l_49650 = listed({({ const Value t105688 = w_49648; ({ const Value t105689[] = {get(o_49646, NM(64), SITE(69559))}; invoke(t105688, NM(98), SITE(69560), t105689, uint32_t(1)); }); }), ({ const Value t105690 = w_49648; ({ const Value t105691[] = {add(get(o_49646, NM(64), SITE(69561)), Value((X_49649 / 2.0)))}; invoke(t105690, NM(98), SITE(69562), t105691, uint32_t(1)); }); }), ({ const Value t105692 = w_49648; ({ const Value t105693[] = {add(get(o_49646, NM(64), SITE(69563)), Value(X_49649))}; invoke(t105692, NM(98), SITE(69564), t105693, uint32_t(1)); }); })});
double lo_49651 = 0.0; double hi_49652 = 99.0; bool rail3_49653 = false;
for (Walk t105694(l_49650); t105694.next();) { Value q3_49655 = t105694.now();
{
(void)(lo_49651 = ({ double t105696 = lo_49651; Jmax(t105696, num(({ const Value t105695[] = {q3_49655}; call(G.nearOf_42, undefined, t105695, uint32_t(1)); }))); }));
(void)(hi_49652 = ({ double t105698 = hi_49652; Jmin(t105698, num(({ const Value t105697[] = {q3_49655}; call(G.farOf_43, undefined, t105697, uint32_t(1)); }))); }));
if (less(get(q3_49655, NM(485), SITE(69565)), Value(0.02), 1)) {
(void)(rail3_49653 = true);
}
}
}
if (rail3_49653) {
for (Walk t105699(l_49650); t105699.next();) { Value q3_49656 = t105699.now();
if (less(get(o_49646, NM(96), SITE(69566)), Value(0.0), 1)) {
(void)(hi_49652 = ({ double t105702 = hi_49652; Jmin(t105702, (({ double t105701 = G.OURS_33; (t105701 + ({ double t105700 = G.LANE_32; (t105700 * (num(get(q3_49656, NM(97), SITE(69567))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_49651 = ({ double t105704 = lo_49651; Jmax(t105704, (num(({ const Value t105703[] = {q3_49656}; call(G.base_39, undefined, t105703, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_49654 = element(l_49650, 0.0);
return made(SHAPE(1297), {Value(lo_49651), Value(hi_49652), Value(rail3_49653), q2_49654, Value((num(({ double t105708 = ({ double t105706 = G.OURS_33; (t105706 + ({ double t105705 = G.LANE_32; (t105705 * (num(get(q2_49654, NM(97), SITE(69568))) - 1.0)); })); }); add(Value(t105708), ({ const Value t105707[] = {q2_49654}; call(G.base_39, undefined, t105707, uint32_t(1)); })); })) / 2.0))});
}
// function 21044
Value w7489(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_50078 = c[0]; 
return ({ const bool t106928 = !truthy(element(e_50078, 4.0)); t106928 ? Value(t106928) : ({ const Value t106925 = e_50078; const Value t106926 = element(t106925, Value(4.0)); ({ const Value t106927[] = {get(self, NM(921), SITE(70801))}; call(t106926, t106925, t106927, uint32_t(1)); }); }); });
}
// home 21060
Value w7493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_50090 = c[0]; Value lane3_50091 = c[1]; Value q2_50092 = c[2]; 
double edge5_50093 = (equal(get(o_50090, NM(117), SITE(70823)), TX(1954)) ? 0.4 : 0.0);
return (less(get(o_50090, NM(96), SITE(70827)), Value(0.0), 1) ? ({ const Value t106947 = lane3_50091; truthy(t106947) ? t106947 : Value((-edge5_50093)); }) : Value(((truthy(get(o_50090, NM(2640), SITE(70826))) ? (num(lane3_50091) - num(get(q2_50092, NM(200), SITE(70824)))) : Jmin((-1.0), (num(lane3_50091) - num(get(q2_50092, NM(200), SITE(70825)))))) - edge5_50093)));
}
// sitsip 22288
Value w7561(const Call& c) { Globals& G = *now_; (void)c;     Value t_50505 = c[0]; 
Value u_50506 = ({ const Value t108276[] = {t_50505, Value(5.0), Value(2.4)}; call(G.tog_720, undefined, t108276, uint32_t(3)); });
return made(SHAPE(1328), {Value(0.47), Value(0.03), ({ const Value t108277[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_50506}; call(G.mid2_721, undefined, t108277, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_50506)))});
}
// spines 25564
Value w7691(const Call& c) { Globals& G = *now_; (void)c;     Value from3_50802 = c[0]; Value to_50803 = c[1]; Value n3_50804 = c[2]; Value h4_50805 = c[3]; Value y_50806 = c[4]; 
Value s2_50807 = TX(26);
{ double i_50808 = 0.0;
for (; less(Value(i_50808), n3_50804, 0); (i_50808 = (i_50808 + 1.0))) {
{
double u_50809 = ({ double t108769 = i_50808; (t108769 / (num(n3_50804) - 1.0)); }); Value X_50810 = ({ const Value t108770[] = {from3_50802, to_50803, Value(u_50809)}; call(G.mix_26, undefined, t108770, uint32_t(3)); }); Value Y_50811 = ({ const Value t108771[] = {X_50810}; call(y_50806, undefined, t108771, uint32_t(1)); }); double H6_50812 = ({ Value t108774 = ({ const Value t108772[] = {Value(u_50809)}; call(h4_50805, undefined, t108772, uint32_t(1)); }); (num(t108774) * (0.8 + (0.4 * num(({ const Value t108773[] = {Value(i_50808), Value(77.0)}; call(G.hash_29, undefined, t108773, uint32_t(2)); }))))); }); double w_50813 = ((num(({ const Value t108775[] = {Value((num(to_50803) - num(from3_50802)))}; call(G.abs3_785, undefined, t108775, uint32_t(1)); })) / num(n3_50804)) * 0.62);
(void)(s2_50807 = ({ Value t108796 = s2_50807; add(t108796, glue({TX(1626), ({ const Value t108776 = add(X_50810, Value(w_50813)); ({ const Value t108777[] = {Value(4.0)}; invoke(t108776, NM(157), SITE(72572), t108777, uint32_t(1)); }); }), TX(190), ({ const Value t108778 = Value((num(Y_50811) - 0.008)); ({ const Value t108779[] = {Value(4.0)}; invoke(t108778, NM(157), SITE(72573), t108779, uint32_t(1)); }); }), TX(1508), ({ const Value t108780 = add(X_50810, Value(0.002)); ({ const Value t108781[] = {Value(4.0)}; invoke(t108780, NM(157), SITE(72574), t108781, uint32_t(1)); }); }), TX(190), ({ const Value t108782 = add(Y_50811, Value((H6_50812 * 0.6))); ({ const Value t108783[] = {Value(4.0)}; invoke(t108782, NM(157), SITE(72575), t108783, uint32_t(1)); }); }), TX(190), ({ const Value t108784 = Value((num(X_50810) - (H6_50812 * 0.62))); ({ const Value t108785[] = {Value(4.0)}; invoke(t108784, NM(157), SITE(72576), t108785, uint32_t(1)); }); }), TX(190), ({ const Value t108786 = add(Y_50811, Value(H6_50812)); ({ const Value t108787[] = {Value(4.0)}; invoke(t108786, NM(157), SITE(72577), t108787, uint32_t(1)); }); }), TX(1508), ({ const Value t108788 = Value((num(X_50810) - (w_50813 * 0.9))); ({ const Value t108789[] = {Value(4.0)}; invoke(t108788, NM(157), SITE(72578), t108789, uint32_t(1)); }); }), TX(190), ({ const Value t108790 = add(Y_50811, Value((H6_50812 * 0.3))); ({ const Value t108791[] = {Value(4.0)}; invoke(t108790, NM(157), SITE(72579), t108791, uint32_t(1)); }); }), TX(190), ({ const Value t108792 = Value((num(X_50810) - w_50813)); ({ const Value t108793[] = {Value(4.0)}; invoke(t108792, NM(157), SITE(72580), t108793, uint32_t(1)); }); }), TX(190), ({ const Value t108794 = Value((num(Y_50811) - 0.008)); ({ const Value t108795[] = {Value(4.0)}; invoke(t108794, NM(157), SITE(72581), t108795, uint32_t(1)); }); }), TX(3552)})); }));
}
} }
return s2_50807;
}
// h4 26530
Value f7754(double e_51065, double i_51066, Value w_51062, Value side7_51060, Value town2_51061, Value n3_51059) { Globals& G = *now_; if (missing(i_51066)) i_51066 = 0.0; 
return ({ const Value t109294[] = {get(w_51062, NM(86), SITE(72934)), Value(({ double t109295 = ((1300.0 + e_51065) + (less(side7_51060, Value(0.0), 1) ? 40.0 : 0.0)); (t109295 + (truthy(town2_51061) ? 80.0 : 0.0)); })), n3_51059, Value(i_51066)}; call(G.hash_29, undefined, t109294, uint32_t(4)); });
}
// doorOf 27662
Value w7843(const Call& c) { Globals& G = *now_; (void)c;     Value world_51341 = c[0]; Value i_51342 = c[1]; 
Value R3_51343 = ({ const Value t110139[] = {world_51341, i_51342}; call(G.roomOf_927, undefined, t110139, uint32_t(2)); });
return (truthy(R3_51343) ? ({ Value t110140 = element(get(R3_51343, NM(841), SITE(73584)), 0.0); add(t110140, Value((num(element(get(R3_51343, NM(841), SITE(73585)), 1.0)) / 2.0))); }) : ({ const Value t110144 = ({ Value t110142; t110142 = ({ const Value t110143 = get(get(world_51341, NM(63), SITE(73586)), NM(501), SITE(73587)); if (t110143.none()) goto L110141; get(t110143, NM(841), SITE(73588)); }); L110141: t110142; }); !t110144.none() ? t110144 : Value(3.2); }));
}
// shop 27674
Value w7845(const Call& c) { Globals& G = *now_; (void)c;     Value K_51348 = c[0]; Value i_51349 = c[1]; Value B12_51350 = c[2]; Value T4_51351 = c[3]; 
(void)({ const Value t110160 = B12_51350; ({ const Value t110161[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t110162 = T4_51351; ({ const Value t110163[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t110162, NM(614), SITE(73596), t110163, uint32_t(1)); }); })}; invoke(t110160, NM(235), SITE(73597), t110161, uint32_t(5)); }); });
(void)({ const Value t110164 = B12_51350; ({ const Value t110165[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t110166 = T4_51351; ({ const Value t110167[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t110166, NM(614), SITE(73598), t110167, uint32_t(1)); }); })}; invoke(t110164, NM(250), SITE(73599), t110165, uint32_t(2)); }); });
(void)({ const Value t110168 = T4_51351; ({ const Value t110169[] = {B12_51350}; invoke(t110168, NM(398), SITE(73600), t110169, uint32_t(1)); }); });
(void)({ const Value t110170 = B12_51350; ({ const Value t110171[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t110172 = T4_51351; ({ const Value t110173[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t110172, NM(614), SITE(73601), t110173, uint32_t(1)); }); })}; invoke(t110170, NM(235), SITE(73602), t110171, uint32_t(5)); }); });
(void)({ const Value t110174 = B12_51350; ({ const Value t110175[] = {TX(6459), Value(3.15), Value(3.5), Value(0.6), ({ const Value t110176 = K_51348; ({ const Value t110177[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t110176, NM(198), SITE(73603), t110177, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t110174, NM(60), SITE(73604), t110175, uint32_t(7)); }); });
(void)({ const Value t110178[] = {B12_51350, T4_51351, listed({listed({TX(4667), Value((-7.0))}), listed({TX(6456), Value((-4.9))}), listed({TX(921), Value(4.02)}), listed({TX(632), Value(8.1)})})}; call(G.front_924, undefined, t110178, uint32_t(3)); });
return undefined;
}
// function 32787
Value w7985(const Call& c) { (void)c;   const Value buy2_51825 = c.fn->held_()[0];   
return get(buy2_51825, NM(840), SITE(75376));
}
// function 33197
Value w8020(const Call& c) { (void)c;     Value a2_51924 = c[0]; 
return ({ const Value t113070 = a2_51924; ({ const Value t113071[] = {Value(1.0)}; invoke(t113070, NM(906), SITE(75950), t113071, uint32_t(1)); }); });
}
// now 34539
Value w8092(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(854), SITE(76834)), NM(921), SITE(76835));
}
// step 34754
Value w8133(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52269 = c[0]; 
(void)({ const Value t114541 = self; const Value t114543 = get(t114541, NM(104), SITE(77089)); const Value t114544 = add(t114543, dt_52269); set(t114541, NM(104), t114544, SITE(77090)); t114544; });
for (Walk t114545(({ Arr* t114546 = array(1); spread(t114546, get(self, NM(1474), SITE(77091))); Value{t114546}; })); t114545.next();) { Value q2_52270 = t114545.now();
if (truthy(({ const bool t114549 = !truthy(get(q2_52270, NM(840), SITE(77092))); !t114549 ? Value(t114549) : get(({ const Value t114547 = get(q2_52270, NM(924), SITE(77093)); ({ const Value t114548[] = {dt_52269}; invoke(t114547, NM(474), SITE(77094), t114548, uint32_t(1)); }); }), NM(840), SITE(77095)); }))) {
(void)({ const bool t114550 = true; set(q2_52270, NM(840), Value(t114550), SITE(77096)); t114550; });
}
}
(void)({ const Value t114553 = ({ const Value t114551 = get(self, NM(1474), SITE(77097)); ({ const Value t114552[] = {Value(function(w8134, "", 1, {}, 2))}; invoke(t114551, NM(4), SITE(77098), t114552, uint32_t(1)); }); }); set(self, NM(1474), t114553, SITE(77099)); t114553; });
for (Walk t114554(get(self, NM(168), SITE(77100))); t114554.next();) { Value a2_52272 = t114554.now();
{
if (less(get(a2_52272, NM(616), SITE(77101)), Value(0.0), 0)) {
(void)({ const double t114555 = 0.0; set(a2_52272, NM(616), Value(t114555), SITE(77102)); t114555; });
}
(void)({ const Value t114556 = a2_52272; const Value t114558 = get(t114556, NM(104), SITE(77103)); const Value t114559 = add(t114558, dt_52269); set(t114556, NM(104), t114559, SITE(77104)); t114559; });
if (truthy(({ const Value t114562 = ({ const Value t114560 = get(a2_52272, NM(928), SITE(77105)); !truthy(t114560) ? t114560 : Value(!truthy(get(a2_52272, NM(2718), SITE(77106)))); }); !truthy(t114562) ? t114562 : ({ Value t114561 = G.FOWL_778; element(t114561, get(a2_52272, NM(928), SITE(77107))); }); }))) {
{
double v_52273 = (less(dt_52269, Value(0.0), 1) ? (num(({ const Value t114563[] = {Value(({ Value t114567 = ({ const Value t114564 = get(a2_52272, NM(616), SITE(77108)); truthy(t114564) ? t114564 : Value(0.0); }); (num(t114567) - num(({ const Value t114566 = ({ const Value t114565 = get(a2_52272, NM(2729), SITE(77109)); !t114565.none() ? t114565 : get(a2_52272, NM(616), SITE(77110)); }); !t114566.none() ? t114566 : Value(0.0); }))); }))}; call(G.abs7_1024, undefined, t114563, uint32_t(1)); })) / num(dt_52269)) : 0.0);
(void)({ const Value t114571 = ({ const Value t114568[] = {({ Value t114570 = ({ const Value t114569 = get(a2_52272, NM(555), SITE(77111)); truthy(t114569) ? t114569 : Value(0.0); }); add(t114570, Value(((v_52273 > 0.4) ? (num(dt_52269) / 0.15) : ((-num(dt_52269)) / 0.4)))); })}; call(G.clamp5_1028, undefined, t114568, uint32_t(1)); }); set(a2_52272, NM(555), t114571, SITE(77112)); t114571; });
if (truthy(get(a2_52272, NM(555), SITE(77113)))) {
{
(void)({ const Value t114576 = ({ Value t114575 = ({ const Value t114572 = get(a2_52272, NM(801), SITE(77114)); truthy(t114572) ? t114572 : Value(0.0); }); add(t114575, Value(({ double t114574 = (num(dt_52269) * G.TAU18_1027); (t114574 * num(get(({ Value t114573 = G.FOWL_778; element(t114573, get(a2_52272, NM(928), SITE(77115))); }), NM(2498), SITE(77116)))); }))); }); set(a2_52272, NM(801), t114576, SITE(77117)); t114576; });
(void)({ const double t114577 = ((v_52273 > 0.4) ? 1.0 : 0.0); set(a2_52272, NM(113), Value(t114577), SITE(77118)); t114577; });
}
}
}
}
(void)({ const Value t114579 = ({ const Value t114578 = get(a2_52272, NM(616), SITE(77119)); truthy(t114578) ? t114578 : Value(0.0); }); set(a2_52272, NM(2729), t114579, SITE(77120)); t114579; });
if (truthy(({ const Value t114580 = get(a2_52272, NM(938), SITE(77121)); !truthy(t114580) ? t114580 : Value(!truthy(get(a2_52272, NM(450), SITE(77122)))); }))) {
(void)({ const Value t114581 = self; ({ const Value t114582[] = {a2_52272, dt_52269}; invoke(t114581, NM(2499), SITE(77123), t114582, uint32_t(2)); }); });
}
}
}
(void)({ const Value t114585 = ({ const Value t114583 = get(self, NM(168), SITE(77124)); ({ const Value t114584[] = {Value(function(w8135, "", 1, {}, 2))}; invoke(t114583, NM(4), SITE(77125), t114584, uint32_t(1)); }); }); set(self, NM(168), t114585, SITE(77126)); t114585; });
if (((less(get(self, NM(104), SITE(77127)), Value(420.0), 1) && !truthy(get(get(self, NM(871), SITE(77128)), NM(398), SITE(77129)))) && !truthy(get(get(self, NM(871), SITE(77130)), NM(74), SITE(77131))))) {
(void)({ const Value t114586 = Value(array()); set(self, NM(1474), t114586, SITE(77132)); t114586; });
}
return Value(less(lengthOf(get(self, NM(1474), SITE(77133)), SITE(77134)), Value(0.0), 1));
}
// near3 34829
Value w8138(const Call& c) { Globals& G = *now_; (void)c;     Value g_52298 = c[0]; Value s2_52299 = c[1]; Value z_52300 = c[2]; Value w_52301 = c[3]; Value more7_52302 = c[4]; 
double X_52303 = (num(s2_52299) - num(get(g_52298, NM(64), SITE(77204)))); double Y_52304 = ({ double t114671 = (30.0 - num(z_52300)); (t114671 - num(get(g_52298, NM(835), SITE(77205)))); }); Value a2_52305 = ({ const Value t114672 = get(g_52298, NM(576), SITE(77206)); truthy(t114672) ? t114672 : Value(0.0); }); double c2_52306 = std::cos(num(a2_52305)); double q2_52307 = std::sin(num(a2_52305));
return Value((less(({ const Value t114673[] = {Value(((Y_52304 * c2_52306) - (X_52303 * q2_52307)))}; call(G.abs7_1024, undefined, t114673, uint32_t(1)); }), w_52301, 0) && ({ Value t114675 = ({ const Value t114674[] = {Value(((X_52303 * c2_52306) + (Y_52304 * q2_52307)))}; call(G.abs7_1024, undefined, t114674, uint32_t(1)); }); less(t114675, add(Value((num(get(g_52298, NM(11), SITE(77207))) / 2.0)), more7_52302), 0); })));
}
// function 35075
Value w8177(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r_52404 = c.fn->held_()[0]; const Value only2_52405 = c.fn->held_()[1];  Value p_52416 = c[0]; 
return ({ const Value t115090 = ({ const Value t115087 = ({ const bool t115084 = equal(get(p_52416, NM(108), SITE(77630)), r_52404); !t115084 ? Value(t115084) : ({ const bool t115083 = !truthy(only2_52405); t115083 ? Value(t115083) : ({ const Value t115081 = only2_52405; ({ const Value t115082[] = {get(p_52416, NM(1), SITE(77631))}; invoke(t115081, NM(10), SITE(77632), t115082, uint32_t(1)); }); }); }); }); !truthy(t115087) ? t115087 : ({ const Value t115085 = self; ({ const Value t115086[] = {p_52416}; invoke(t115085, NM(2653), SITE(77633), t115086, uint32_t(1)); }); }); }); !truthy(t115090) ? t115090 : Value(!truthy(({ const Value t115088 = get(self, NM(2730), SITE(77634)); ({ const Value t115089[] = {Value(function(w8178, "", 1, {p_52416}, 2))}; invoke(t115088, NM(8), SITE(77635), t115089, uint32_t(1)); }); }))); });
}
// solids 35169
Value w8203(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_52511 = get(self, NM(911), SITE(77811));
if (!truthy(P14_52511)) {
return Value(array());
}
if (({ Value t115248 = ({ Value t115246; t115246 = ({ const Value t115247 = get(self, NM(960), SITE(77812)); if (t115247.none()) goto L115245; get(t115247, NM(614), SITE(77813)); }); L115245: t115246; }); !equal(t115248, get(P14_52511, NM(64), SITE(77814))); })) {
(void)({ const Value t115249 = made(SHAPE(1430), {get(P14_52511, NM(64), SITE(77815)), f1417(P14_52511, get(get(self, NM(30), SITE(77816)), NM(63), SITE(77817)))}); set(self, NM(960), t115249, SITE(77818)); t115249; });
}
return get(get(self, NM(960), SITE(77819)), NM(168), SITE(77820));
}
// hat 35518
Value w8270(const Call& c) { Globals& G = *now_; (void)c;     Value K_52863 = c[0]; Value a2_52864 = c[1]; Value x_52865 = c[2]; Value y_52866 = c[3]; Value m3_52867 = c[4]; Value t_52868 = c[5]; Value line8_52869 = c[6]; 
Value P14_52870 = ({ const Value t115798[] = {K_52863, a2_52864, x_52865, y_52866, m3_52867, line8_52869}; call(G.pen2_1046, undefined, t115798, uint32_t(6)); });
(void)({ const Value t115799 = P14_52870; ({ const Value t115800[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t115801[] = {({ const Value t115802 = get(a2_52864, NM(131), SITE(78136)); truthy(t115802) ? t115802 : TX(353); })}; call(t_52868, undefined, t115801, uint32_t(1)); })}; invoke(t115799, NM(250), SITE(78137), t115800, uint32_t(2)); }); });
return undefined;
}
// nlc 44426
Value w8705(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54926 = c[0]; Value ph_54927 = c[1]; 
Value s0_54928 = ({ const Value t119666[] = {s2_54926, Value(7.0)}; call(G.hash_29, undefined, t119666, uint32_t(2)); }); Value s1_54929 = ({ const Value t119667[] = {s2_54926, Value(8.0)}; call(G.hash_29, undefined, t119667, uint32_t(2)); });
return Value(function(w8706, "", 3, {s0_54928, s1_54929, ph_54927}, 2));
}
// dry 46072
Value w8771(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_55296 = get(self, NM(1253), SITE(81359));
return Value((!truthy(o_55296) || !(((((less(get(o_55296, NM(83), SITE(81360)), Value(0.02), 1) || less(get(o_55296, NM(468), SITE(81361)), Value(0.05), 1)) || less(get(o_55296, NM(2782), SITE(81362)), Value(0.02), 1)) || less(get(o_55296, NM(2762), SITE(81363)), Value(0.02), 1)) || less(get(o_55296, NM(1237), SITE(81364)), Value(0.02), 1)) || less(get(o_55296, NM(1163), SITE(81365)), Value(0.1), 1))));
}
// when 46163
Value w8782(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55307 = c[0]; 
return ({ const Value t121002[] = {get(q2_55307, NM(103), SITE(81380)), Value(0.5), Value(0.8)}; call(G.ease_28, undefined, t121002, uint32_t(3)); });
}
// stand2 48303
Value w8963(const Call& c) { Globals& G = *now_; (void)c;     Value p_56763 = c[0]; Value t124236 = c[1]; if (t124236.undef()) t124236 = Value(0.36); Value h4_56764 = t124236; 
(void)({ const Value t124237 = p_56763; ({ const Value t124238[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(6699)}; invoke(t124237, NM(584), SITE(84001), t124238, uint32_t(2)); }); });
(void)({ const Value t124239 = p_56763; ({ const Value t124240[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(6700), Value(0.0)}; invoke(t124239, NM(584), SITE(84002), t124240, uint32_t(3)); }); });
(void)({ const Value t124241 = p_56763; ({ const Value t124242[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_56764) - 0.2))), G.STEEL3_1337}; invoke(t124241, NM(108), SITE(84003), t124242, uint32_t(5)); }); });
(void)({ const Value t124243 = p_56763; ({ const Value t124244[] = {glue({TX(6712), h4_56764, TX(6713), Value((num(h4_56764) - 0.035)), TX(6714), h4_56764, TX(6715), Value((num(h4_56764) - 0.012)), TX(6716)}), TX(1619)}; invoke(t124243, NM(768), SITE(84004), t124244, uint32_t(2)); }); });
return undefined;
}
// hoistHook 48473
Value w8973(const Call& c) { (void)c;     Value arm3_56796 = c[0]; Value out9_56797 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out9_56797))) * std::cos(num(arm3_56796)))), Value((1.42 + (num(add(Value(0.2), out9_56797)) * std::sin(num(arm3_56796)))))});
}
// bolts 48888
Value w9039(const Call& c) { (void)c;     Value p_56992 = c[0]; Value l_56993 = c[1]; Value r_56994 = c[2]; 
return ({ const Value t125020 = l_56993; ({ const Value t125021[] = {Value(function(w9040, "", 2, {p_56992, r_56994}, 2))}; invoke(t125020, NM(12), SITE(84419), t125021, uint32_t(1)); }); });
}
// sack 49189
Value w9074(const Call& c) { Globals& G = *now_; (void)c;     Value p_57105 = c[0]; Value t125234 = c[1]; if (t125234.undef()) t125234 = Value(0.55); Value h4_57106 = t125234; 
(void)({ const Value t125235 = p_57105; ({ const Value t125236[] = {glue({TX(1626), Value(((-num(h4_57106)) * 0.36)), TX(6929), Value(((-num(h4_57106)) * 0.46)), TX(190), Value((num(h4_57106) * 0.5)), TX(190), Value(((-num(h4_57106)) * 0.22)), TX(190), Value((num(h4_57106) * 0.82)), TX(1879), Value(((-num(h4_57106)) * 0.28)), TX(190), h4_57106, TX(1876), Value((num(h4_57106) * 0.28)), TX(1879), Value((num(h4_57106) * 0.22)), TX(190), Value((num(h4_57106) * 0.82)), TX(1508), Value((num(h4_57106) * 0.46)), TX(190), Value((num(h4_57106) * 0.5)), TX(190), Value((num(h4_57106) * 0.36)), TX(6431)}), TX(6930), G.INK4_1401, Value(0.01)}; invoke(t125235, NM(768), SITE(84542), t125236, uint32_t(4)); }); });
{ double n3_57107 = 0.0;
for (; (n3_57107 < 5.0); (n3_57107 = (n3_57107 + 1.0))) {
(void)({ const Value t125238 = p_57105; ({ const Value t125239[] = {listed({listed({Value(((-num(h4_57106)) * 0.34)), Value((num(h4_57106) * (0.12 + (n3_57107 * 0.15))))}), listed({Value((num(h4_57106) * 0.34)), Value((num(h4_57106) * (0.1 + (n3_57107 * 0.15))))})}), TX(6931), Value(0.007)}; invoke(t125238, NM(168), SITE(84543), t125239, uint32_t(3)); }); });
} }
(void)({ const Value t125240 = p_57105; ({ const Value t125241[] = {TX(6932), Value(0.0), Value((num(h4_57106) * 0.34)), Value((num(h4_57106) * 0.18)), TX(6933)}; invoke(t125240, NM(104), SITE(84544), t125241, uint32_t(5)); }); });
for (Walk t125242(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t125242.next();) { const Value t125243 = listOf(t125242.now()); Value a2_57108 = element(t125243, 0.0); Value b_57109 = element(t125243, 1.0);
(void)({ const Value t125244 = p_57105; ({ const Value t125245[] = {Value((num(a2_57108) * num(h4_57106))), Value((num(b_57109) * num(h4_57106))), Value(function(w9075, "", 1, {h4_57106}, 2))}; invoke(t125244, NM(410), SITE(84545), t125245, uint32_t(3)); }); });
}
return undefined;
}
// soilWet 50144
Value w9126(const Call& c) { (void)c;     Value w_57386 = c[0]; 
return Value(equal(get(get(w_57386, NM(63), SITE(84940)), NM(1), SITE(84941)), TX(60)));
}
// tan 51604
Value w9199(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_57707 = c.fn->held_()[0]; const Value H6_57722 = c.fn->held_()[1];  Value q2_57726 = c[0]; 
return Value(((num(({ const Value t126497 = self; ({ const Value t126498[] = {get(i_57707, NM(64), SITE(85414)), q2_57726}; invoke(t126497, NM(6), SITE(85415), t126498, uint32_t(2)); }); })) - num(H6_57722)) / num(q2_57726)));
}
// edgeOf 51958
Value w9242(const Call& c) { Globals& G = *now_; (void)c;     Value col_57961 = c[0]; Value line8_57962 = c[1]; 
return ({ const Value t126912[] = {({ const Value t126913[] = {col_57961, line8_57962, Value(0.34)}; call(G.mixc_1469, undefined, t126913, uint32_t(3)); }), ({ const Value t126914[] = {col_57961, G.BLACK7_1547, Value(0.66)}; call(G.mixc_1469, undefined, t126914, uint32_t(3)); }), ({ const Value t126915[] = {Value(({ double t126917 = ({ double t126916 = (num(element(col_57961, 0.0)) * 0.3); (t126916 + (num(element(col_57961, 1.0)) * 0.59)); }); (t126917 + (num(element(col_57961, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_28, undefined, t126915, uint32_t(3)); })}; call(G.mixc_1469, undefined, t126912, uint32_t(3)); });
}
// function 56485
Value w9281(const Call& c) { (void)c;     Value v2_58265 = c[0]; 
return Value((num(v2_58265) * 0.93));
}
// way2 56773
Value f9304(double e_58462, double v_58463, Value o_58464, Value M7_58450) { Globals& G = *now_; 
Value a2_58465 = element(M7_58450, e_58462); Value b_58466 = element(M7_58450, (e_58462 + 1.0)); double k_58467 = (1.0 - v_58463);
return listed({Value(({ double t128345 = ({ double t128341 = (num(get(a2_58465, NM(0), SITE(86471))) * k_58467); (t128341 + (num(get(b_58466, NM(0), SITE(86472))) * v_58463)); }); (t128345 + (num(o_58464) * num(({ const Value t128342[] = {Value(({ Value t128343 = get(a2_58465, NM(30), SITE(86473)); (num(t128343) * num(get(a2_58465, NM(200), SITE(86474)))); })), Value(({ Value t128344 = get(b_58466, NM(30), SITE(86475)); (num(t128344) * num(get(b_58466, NM(200), SITE(86476)))); })), Value(v_58463)}; call(G.mix_26, undefined, t128342, uint32_t(3)); })))); })), ({ Value t128352 = ({ const Value t128346[] = {Value(({ Value t128348 = get(a2_58465, NM(33), SITE(86477)); (num(t128348) - ({ Value t128347 = get(a2_58465, NM(167), SITE(86478)); (num(t128347) * num(get(a2_58465, NM(200), SITE(86479)))); })); })), Value(({ Value t128350 = get(b_58466, NM(33), SITE(86480)); (num(t128350) - ({ Value t128349 = get(b_58466, NM(167), SITE(86481)); (num(t128349) * num(get(b_58466, NM(200), SITE(86482)))); })); })), Value(v_58463)}; call(G.mix_26, undefined, t128346, uint32_t(3)); }); add(t128352, Value(((((4.0 * v_58463) * k_58467) * 2.2) * num(({ const Value t128351[] = {get(a2_58465, NM(200), SITE(86483)), get(b_58466, NM(200), SITE(86484)), Value(v_58463)}; call(G.mix_26, undefined, t128351, uint32_t(3)); }))))); })});
}
// paddle 56918
Value w9312(const Call& c) { Globals& G = *now_; (void)c;     Value K_58538 = c[0]; Value i_58539 = c[1]; Value T4_58540 = c[2]; 
for (Walk t128514(listed({Value(0.0), Value(1.0)})); t128514.next();) { Value e_58541 = t128514.now();
{
(void)({ const Value t128515 = get(K_58538, NM(110), SITE(86577)); invoke(t128515, NM(54), SITE(86578), nullptr, uint32_t(0)); });
(void)({ const Value t128516 = G.sights2_461; ({ const Value t128517[] = {K_58538, i_58539, ({ Obj* t128518 = object(2); copyInto(t128518, T4_58540); t128518->put(NM(108), Value(function(w9313, "r", 1, {T4_58540, e_58541}, 2))); Value{t128518}; })}; invoke(t128516, NM(2850), SITE(86579), t128517, uint32_t(3)); }); });
(void)({ const Value t128519 = get(K_58538, NM(110), SITE(86580)); invoke(t128519, NM(61), SITE(86581), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at14 57459
Value f9398(double X_58930, Value K_58869) { 
return ({ const Value t129410 = get(K_58869, NM(101), SITE(87127)); ({ const Value t129411[] = {Value(X_58930), Value(function(w9399, "", 1, {}, 2))}; invoke(t129410, NM(274), SITE(87128), t129411, uint32_t(2)); }); });
}
// open3 57669
Value w9415(const Call& c) { Globals& G = *now_; (void)c;     Value e_58993 = c[0]; 
return ({ const Value t129534 = ({ const Value t129532[] = {e_58993}; call(G.warm4_1679, undefined, t129532, uint32_t(1)); }); !truthy(t129534) ? t129534 : ({ const Value t129533[] = {e_58993}; call(G.day2_1680, undefined, t129533, uint32_t(1)); }); });
}
// snowcat 58394
Value w9492(const Call& c) { Globals& G = *now_; (void)c;     Value K_59318 = c[0]; Value q2_59319 = c[1]; Value T4_59320 = c[2]; 
if (!truthy(({ const Value t130187[] = {K_59318}; call(G.snowy3_1697, undefined, t130187, uint32_t(1)); }))) {
return undefined;
}
Value g_59321 = (less(get(get(K_59318, NM(154), SITE(87646)), NM(328), SITE(87647)), Value((-1.0)), 0) ? ({ const Value t130188[] = {K_59318, Value(50.0), Value(2.4), Value((num(({ const Value t130189 = T4_59320; ({ const Value t130190[] = {Value(1.0)}; invoke(t130189, NM(108), SITE(87645), t130190, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t130188, uint32_t(4)); }) : made(SHAPE(1555), {Value(0.0), Value(1.0)})); const Value t130194 = listOf(({ const Value t130191 = T4_59320; ({ const Value t130192[] = {({ Value t130193 = get(q2_59319, NM(64), SITE(87648)); add(t130193, get(g_59321, NM(0), SITE(87649))); })}; invoke(t130191, NM(6), SITE(87650), t130192, uint32_t(1)); }); })); Value x_59322 = element(t130194, 0.0); Value y_59323 = element(t130194, 1.0); Value P14_59324 = ({ Value t130196 = ({ Obj* t130195 = object(3); copyInto(t130195, T4_59320); t130195->put(NM(0), x_59322); t130195->put(NM(33), y_59323); Value{t130195}; }); f92(K_59318, t130196, made(SHAPE(177), {get(g_59321, NM(96), SITE(87651))})); });
(void)({ const Value t130197 = P14_59324; ({ const Value t130198[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t130197, NM(211), SITE(87652), t130198, uint32_t(2)); }); });
(void)({ const Value t130199 = P14_59324; ({ const Value t130200[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t130199, NM(212), SITE(87653), t130200, uint32_t(5)); }); });
(void)({ const Value t130201 = P14_59324; ({ const Value t130202[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t130203 = K_59318; ({ const Value t130204[] = {({ const Value t130205 = K_59318; ({ const Value t130206[] = {({ const Value t130207 = get(K_59318, NM(154), SITE(87654)); ({ const Value t130208[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t130207, NM(237), SITE(87655), t130208, uint32_t(1)); }); }), G.WARM3_276, Value((0.4 * num(get(get(K_59318, NM(154), SITE(87656)), NM(189), SITE(87657)))))}; invoke(t130205, NM(199), SITE(87658), t130206, uint32_t(3)); }); })}; invoke(t130203, NM(198), SITE(87659), t130204, uint32_t(1)); }); })}; invoke(t130201, NM(211), SITE(87660), t130202, uint32_t(2)); }); });
(void)({ const Value t130209 = P14_59324; ({ const Value t130210[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P14_59324, NM(200), SITE(87661))))))}; invoke(t130209, NM(213), SITE(87662), t130210, uint32_t(3)); }); });
(void)({ const Value t130211 = P14_59324; ({ const Value t130212[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t130211, NM(211), SITE(87663), t130212, uint32_t(2)); }); });
(void)({ const Value t130213 = P14_59324; ({ const Value t130214[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t130213, NM(212), SITE(87664), t130214, uint32_t(5)); }); });
(void)({ const Value t130215 = P14_59324; ({ const Value t130216[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t130215, NM(225), SITE(87665), t130216, uint32_t(6)); }); });
(void)({ const Value t130217 = P14_59324; ({ const Value t130218[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t130217, NM(227), SITE(87666), t130218, uint32_t(6)); }); });
return undefined;
}
// function 60131
Value w9640(const Call& c) { (void)c;   const Value K_60056 = c.fn->held_()[0]; const Value X_60065 = c.fn->held_()[1]; const Value q2_60057 = c.fn->held_()[2]; const double dir_60064 = num(c.fn->held_()[3]); const bool on13_60063 = truthy(c.fn->held_()[4]); const double go4_60062 = num(c.fn->held_()[5]); const double span6_60060 = num(c.fn->held_()[6]);   
return ({ const Value t132319 = K_60056; ({ const Value t132320[] = {TX(767), X_60065, get(q2_60057, NM(88), SITE(88944)), made(SHAPE(449), {Value(dir_60064), (on13_60063 ? Value((((go4_60062 * span6_60060) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on13_60063 ? 0.0 : (-0.25))), TX(7197), TX(7198), Value((num(get(K_60056, NM(105), SITE(88945))) * 2.0))})}; invoke(t132319, NM(928), SITE(88946), t132320, uint32_t(4)); }); });
}
// function 60336
Value w9668(const Call& c) { (void)c;     const Value t132830 = listOf(c[0]); Value a2_60237 = element(t132830, 0.0); Value b_60238 = element(t132830, 1.0); 
return listed({add(a2_60237, Value((num(b_60238) * 0.2))), b_60238});
}
// function 62046
Value w9797(const Call& c) { (void)c;   const Value k_60702 = c.fn->held_()[0];  Value R3_60704 = c[0]; 
return Value((truthy(element(R3_60704, k_60702)) ? 1.0 : 0.0));
}
// beds 62498
Value w9823(const Call& c) { Globals& G = *now_; (void)c;     Value K_60805 = c[0]; Value P14_60806 = c[1]; Value l_60807 = c[2]; Value q2_60808 = c[3]; Value t133708 = c[4]; if (t133708.undef()) t133708 = Value(6.0); Value n3_60809 = t133708; Value t133709 = c[5]; if (t133709.undef()) t133709 = Value(0.3); Value al_60810 = t133709; 
(void)({ const Value t133710 = P14_60806; ({ const Value t133711[] = {l_60807, ({ const Value t133712 = K_60805; ({ const Value t133713[] = {q2_60808, Value(0.3)}; invoke(t133712, NM(253), SITE(89802), t133713, uint32_t(2)); }); })}; invoke(t133710, NM(211), SITE(89803), t133711, uint32_t(2)); }); });
Value xs_60811 = ({ const Value t133714 = l_60807; ({ const Value t133715[] = {Value(function(w9824, "", 1, {}, 2))}; invoke(t133714, NM(41), SITE(89804), t133715, uint32_t(1)); }); }); Value ys_60812 = ({ const Value t133716 = l_60807; ({ const Value t133717[] = {Value(function(w9825, "", 1, {}, 2))}; invoke(t133716, NM(41), SITE(89805), t133717, uint32_t(1)); }); }); double a2_60813 = num(({ const Value t133718 = global(NM(39), SITE(89806)); ({ Arr* t133719 = array(1); spread(t133719, xs_60811); const Value t133719r = invoke(t133718, NM(259), SITE(89807), t133719->a, uint32_t(t133719->n)); keep(t133719); t133719r; }); })); double b_60814 = num(({ const Value t133720 = global(NM(39), SITE(89808)); ({ Arr* t133721 = array(1); spread(t133721, xs_60811); const Value t133721r = invoke(t133720, NM(260), SITE(89809), t133721->a, uint32_t(t133721->n)); keep(t133721); t133721r; }); })); double y02_60815 = num(({ const Value t133722 = global(NM(39), SITE(89810)); ({ Arr* t133723 = array(1); spread(t133723, ys_60812); const Value t133723r = invoke(t133722, NM(259), SITE(89811), t133723->a, uint32_t(t133723->n)); keep(t133723); t133723r; }); })); double y12_60816 = num(({ const Value t133724 = global(NM(39), SITE(89812)); ({ Arr* t133725 = array(1); spread(t133725, ys_60812); const Value t133725r = invoke(t133724, NM(260), SITE(89813), t133725->a, uint32_t(t133725->n)); keep(t133725); t133725r; }); })); Value c2_60817 = get(K_60805, NM(110), SITE(89814));
(void)({ const Value t133726 = c2_60817; invoke(t133726, NM(54), SITE(89815), nullptr, uint32_t(0)); });
(void)({ const Value t133727 = P14_60806; ({ const Value t133728[] = {l_60807}; invoke(t133727, NM(210), SITE(89816), t133728, uint32_t(1)); }); });
(void)({ const Value t133729 = c2_60817; invoke(t133729, NM(262), SITE(89817), nullptr, uint32_t(0)); });
{ double e_60820 = 0.0;
for (; less(Value(e_60820), n3_60809, 0); (e_60820 = (e_60820 + 1.0))) {
{
double u_60821 = (({ double t133732 = e_60820; (t133732 + (0.5 * num(({ const Value t133731[] = {n3_60809, Value(e_60820)}; call(G.hash_29, undefined, t133731, uint32_t(2)); })))); }) / num(n3_60809)); Value y_60822 = ({ const Value t133733[] = {Value(y02_60815), Value(y12_60816), Value(u_60821)}; call(G.mix_26, undefined, t133733, uint32_t(3)); }); double h4_60823 = ({ double t133735 = ((y12_60816 - y02_60815) / num(n3_60809)); (t133735 * (0.24 + (0.3 * num(({ const Value t133734[] = {Value(e_60820), n3_60809}; call(G.hash_29, undefined, t133734, uint32_t(2)); }))))); }); Value p_60824 = Value(array());
{ double k_60825 = 0.0;
for (; (k_60825 <= 8.0); (k_60825 = (k_60825 + 1.0))) {
(void)({ const Value t133737 = p_60824; ({ const Value t133738[] = {listed({({ const Value t133739[] = {Value(a2_60813), Value(b_60814), Value((k_60825 / 8.0))}; call(G.mix_26, undefined, t133739, uint32_t(3)); }), ({ Value t133741 = add(y_60822, Value(h4_60823)); add(t133741, Value((((y12_60816 - y02_60815) * 0.012) * (num(({ const Value t133740[] = {Value(e_60820), Value(k_60825)}; call(G.hash_29, undefined, t133740, uint32_t(2)); })) - 0.5)))); })})}; invoke(t133737, NM(5), SITE(89818), t133738, uint32_t(1)); }); });
} }
{ double k_60826 = 8.0;
for (; (k_60826 >= 0.0); (k_60826 = (k_60826 - 1.0))) {
(void)({ const Value t133743 = p_60824; ({ const Value t133744[] = {listed({({ const Value t133745[] = {Value(a2_60813), Value(b_60814), Value((k_60826 / 8.0))}; call(G.mix_26, undefined, t133745, uint32_t(3)); }), add(y_60822, Value((((y12_60816 - y02_60815) * 0.012) * (num(({ const Value t133746[] = {Value(e_60820), Value(k_60826), Value(1.0)}; call(G.hash_29, undefined, t133746, uint32_t(3)); })) - 0.5))))})}; invoke(t133743, NM(5), SITE(89819), t133744, uint32_t(1)); }); });
} }
(void)({ const Value t133747 = P14_60806; ({ const Value t133748[] = {p_60824}; invoke(t133747, NM(210), SITE(89820), t133748, uint32_t(1)); }); });
(void)({ const Value t133753 = ({ const Value t133749 = K_60805; ({ const Value t133750[] = {({ const Value t133751 = get(K_60805, NM(154), SITE(89821)); ({ const Value t133752[] = {(truthy(double(i32(e_60820) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t133751, NM(237), SITE(89822), t133752, uint32_t(1)); }); }), Value((num(al_60810) * (0.3 + (0.7 * num(get(get(K_60805, NM(154), SITE(89823)), NM(231), SITE(89824)))))))}; invoke(t133749, NM(198), SITE(89825), t133750, uint32_t(2)); }); }); set(c2_60817, NM(49), t133753, SITE(89826)); t133753; });
(void)({ const Value t133754 = c2_60817; invoke(t133754, NM(143), SITE(89827), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t133755 = c2_60817; invoke(t133755, NM(61), SITE(89828), nullptr, uint32_t(0)); });
return undefined;
}
// digsite 63722
Value w9938(const Call& c) { Globals& G = *now_; (void)c;     Value K_61565 = c[0]; Value i_61566 = c[1]; Value T4_61567 = c[2]; 
Value P14_61568 = ({ const Value t135893[] = {K_61565, T4_61567, made(SHAPE(177), {Value((less(({ const Value t135894 = T4_61567; ({ const Value t135895[] = {Value(1.0)}; invoke(t135894, NM(108), SITE(91085), t135895, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t135893, uint32_t(3)); });
(void)({ const Value t135896 = P14_61568; ({ const Value t135897[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t135898 = K_61565; ({ const Value t135899[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t135898, NM(253), SITE(91086), t135899, uint32_t(2)); }); })}; invoke(t135896, NM(211), SITE(91087), t135897, uint32_t(2)); }); });
(void)({ const Value t135900 = P14_61568; ({ const Value t135901[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t135900, NM(211), SITE(91088), t135901, uint32_t(3)); }); });
(void)({ const Value t135902 = P14_61568; ({ const Value t135903[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t135902, NM(213), SITE(91089), t135903, uint32_t(3)); }); });
(void)({ const Value t135904 = P14_61568; ({ const Value t135905[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P14_61568, NM(200), SITE(91090))))))}; invoke(t135904, NM(213), SITE(91091), t135905, uint32_t(3)); }); });
for (Walk t135906(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t135906.next();) { const Value t135907 = listOf(t135906.now()); Value a2_61569 = element(t135907, 0.0); Value b_61570 = element(t135907, 1.0);
(void)({ const Value t135908 = P14_61568; ({ const Value t135909[] = {a2_61569, b_61570, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t135908, NM(215), SITE(91092), t135909, uint32_t(5)); }); });
}
(void)({ const Value t135910 = P14_61568; ({ const Value t135911[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P14_61568, NM(205), SITE(91093)), Value(1.2)}; invoke(t135910, NM(213), SITE(91094), t135911, uint32_t(3)); }); });
(void)({ const Value t135912 = P14_61568; ({ const Value t135913[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t135912, NM(211), SITE(91095), t135913, uint32_t(2)); }); });
(void)({ const Value t135914 = P14_61568; ({ const Value t135915[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t135914, NM(211), SITE(91096), t135915, uint32_t(2)); }); });
(void)({ const Value t135916[] = {K_61565, i_61566, Value((num(get(i_61566, NM(88), SITE(91097))) - 1.0)), listed({listed({Value((-22.0)), TX(1275), TX(7232)}), listed({Value(21.0), TX(2041), element(G.PAINT_1890, 5.0), Value((-1.0))})})}; call(G.cars2_1887, undefined, t135916, uint32_t(4)); });
(void)({ const Value t135917[] = {K_61565, i_61566, Value((num(get(i_61566, NM(88), SITE(91098))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1249), {TX(616), Value(1.0), Value(2.0), TX(6364)})}), listed({Value(5.0), made(SHAPE(1249), {TX(616), Value((-1.0)), Value(2.0), TX(6364)})}), listed({Value(13.0), made(SHAPE(3), {TX(49), Value((-1.0))})})})}; call(G.people3_1886, undefined, t135917, uint32_t(4)); });
return undefined;
}
// function 64216
Value w10002(const Call& c) { (void)c;     Value a2_61917 = c[0]; 
return listed({listed({a2_61917, Value(0.3)}), listed({a2_61917, Value(2.2)})});
}
// goldcar 64427
Value w10023(const Call& c) { Globals& G = *now_; (void)c;     Value K_62036 = c[0]; Value q2_62037 = c[1]; Value T4_62038 = c[2]; 
Value P14_62039 = f92(K_62036, T4_62038, made(SHAPE(177), {Value((less(({ const Value t137014 = T4_62038; ({ const Value t137015[] = {Value(1.0)}; invoke(t137014, NM(108), SITE(91841), t137015, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t137016 = T4_62038; ({ const Value t137017[] = {get(T4_62038, NM(0), SITE(91842)), get(T4_62038, NM(33), SITE(91843)), Value(2.4)}; invoke(t137016, NM(289), SITE(91844), t137017, uint32_t(3)); }); });
(void)({ const Value t137018 = P14_62039; ({ const Value t137019[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t137018, NM(211), SITE(91845), t137019, uint32_t(2)); }); });
(void)({ const Value t137020 = P14_62039; ({ const Value t137021[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t137020, NM(211), SITE(91846), t137021, uint32_t(2)); }); });
for (Walk t137022(listed({Value((-1.4)), Value(1.4)})); t137022.next();) { Value a2_62040 = t137022.now();
(void)({ const Value t137023 = P14_62039; ({ const Value t137024[] = {a2_62040, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t137023, NM(215), SITE(91847), t137024, uint32_t(4)); }); });
}
{ double e_62041 = 0.0;
for (; (e_62041 < 5.0); (e_62041 = (e_62041 + 1.0))) {
(void)({ const Value t137026[] = {K_62036, q2_62037, Value(((e_62041 < 3.0) ? ((-4.4) + (e_62041 * 0.8)) : (1.2 + (e_62041 * 0.8)))), made(SHAPE(1620), {Value(((e_62041 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_62041) & i32(1.0))) ? TX(615) : ({ 0.0; undefined; })), ((e_62041 == 2.0) ? TX(49) : ({ 0.0; undefined; }))}), Value(e_62041)}; call(G.one4_1906, undefined, t137026, uint32_t(5)); });
} }
return undefined;
}
// function 65946
Value w10170(const Call& c) { (void)c;   const Value first3_62932 = c.fn->held_()[0];  Value K_62933 = c[0]; Value n3_62934 = c[1]; Value z_62935 = c[2]; Value i0_62936 = c[3]; Value N8_62937 = c[4]; Value x02_62938 = c[5]; Value dx_62939 = c[6]; Value SP_62940 = c[7]; Value Y_62941 = c[8]; 
bool wet6_62942 = (equal(get(({ Value t139426 = get(K_62933, NM(351), SITE(93313)); element(t139426, get(K_62933, NM(352), SITE(93314))); }), NM(1515), SITE(93315)), TX(1888)) || equal(get(({ Value t139427 = get(K_62933, NM(351), SITE(93316)); element(t139427, get(K_62933, NM(354), SITE(93317))); }), NM(1515), SITE(93318)), TX(1888)));
if (wet6_62942) {
(void)f2464(K_62933, n3_62934, z_62935, i0_62936, N8_62937, x02_62938, dx_62939, SP_62940, Y_62941);
}
(void)({ const Value t139428[] = {K_62933, n3_62934, z_62935, i0_62936, N8_62937, x02_62938, dx_62939, SP_62940, Y_62941}; call(first3_62932, undefined, t139428, uint32_t(9)); });
if (!wet6_62942) {
(void)f2464(K_62933, n3_62934, z_62935, i0_62936, N8_62937, x02_62938, dx_62939, SP_62940, Y_62941);
}
(void)f2473(K_62933, z_62935, i0_62936, N8_62937, x02_62938, dx_62939);
if (equal(z_62935, Value(900.0))) {
(void)f2494(K_62933);
}
(void)f2496(K_62933, z_62935);
if (equal(z_62935, Value(95.0))) {
(void)f2505(K_62933);
}
return undefined;
}
// far3 66504
Value w10199(const Call& c) { (void)c;     Value g_63027 = c[0]; Value l_63028 = c[1]; 
(void)({ const Value t139505 = l_63028; set(g_63027, NM(312), t139505, SITE(93350)); t139505; });
return g_63027;
}
// floor5 66733
Value w10258(const Call& c) { (void)c;     Value K_63254 = c[0]; Value X_63255 = c[1]; Value z_63256 = c[2]; 
return ({ Value t139802 = ({ const Value t139796 = K_63254; ({ const Value t139797[] = {(less(z_63256, Value(52.0), 0) ? ({ const Value t139798 = get(K_63254, NM(101), SITE(93414)); ({ const Value t139799[] = {X_63255}; invoke(t139798, NM(344), SITE(93415), t139799, uint32_t(1)); }); }) : ({ const Value t139800 = get(K_63254, NM(63), SITE(93416)); ({ const Value t139801[] = {X_63255, z_63256}; invoke(t139800, NM(6), SITE(93417), t139801, uint32_t(2)); }); })), z_63256}; invoke(t139796, NM(269), SITE(93418), t139797, uint32_t(2)); }); }); add(t139802, Value((less(z_63256, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// oryxes 67150
Value w10317(const Call& c) { Globals& G = *now_; (void)c;     Value K_63499 = c[0]; Value q2_63500 = c[1]; Value T4_63501 = c[2]; 
if (less(({ const Value t140170 = T4_63501; ({ const Value t140171[] = {Value(2.0)}; invoke(t140170, NM(108), SITE(93627), t140171, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f2534(K_63499, q2_63500, T4_63501, TX(7680), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t140173 = ({ const Value t140172[] = {T4_63501, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_2000, undefined, t140172, uint32_t(4)); }); f2532(K_63499, q2_63500, T4_63501, TX(7680), t140173, 22.0, made(SHAPE(1677), {Value(0.1)})); });
}
return undefined;
}
// function 69324
Value w10551(const Call& c) { (void)c;   const Value S37_64631 = c.fn->held_()[0];   
{ double e_64635 = 0.0;
for (; (e_64635 < 3.0); (e_64635 = (e_64635 + 1.0))) {
(void)({ double t143695 = ((-1.1) + (e_64635 * 1.0)); Value t143696 = ((e_64635 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f2597(S37_64631, t143695, 0.94, 0.98, 0.46, t143696, 5.0, (e_64635 * 11.0)); });
} }
(void)({ const Value t143697 = S37_64631; ({ const Value t143698[] = {Value(2.6), made(SHAPE(1712), {Value(0.0), Value((-1.0))})}; invoke(t143697, NM(107), SITE(95924), t143698, uint32_t(2)); }); });
return undefined;
}
// goatmarket 69469
Value w10565(const Call& c) { Globals& G = *now_; (void)c;     Value K_64672 = c[0]; Value i_64673 = c[1]; Value T4_64674 = c[2]; 
Value r_64675 = get(T4_64674, NM(108), SITE(95993)); Value z_64676 = get(i_64673, NM(88), SITE(95994)); Value mat5_64677 = get(T4_64674, NM(206), SITE(95995)); Value P14_64678 = ({ const Value t143817[] = {K_64672, ({ const Value t143818 = K_64672; ({ const Value t143819[] = {get(i_64673, NM(64), SITE(95996)), z_64676}; invoke(t143818, NM(268), SITE(95997), t143819, uint32_t(2)); }); }), add(({ const Value t143820 = K_64672; ({ const Value t143821[] = {({ const Value t143822 = get(K_64672, NM(63), SITE(95998)); ({ const Value t143823[] = {get(i_64673, NM(64), SITE(95999)), z_64676}; invoke(t143822, NM(6), SITE(96000), t143823, uint32_t(2)); }); }), z_64676}; invoke(t143820, NM(269), SITE(96001), t143821, uint32_t(2)); }); }), Value(1.0)), get(T4_64674, NM(200), SITE(96002)), get(T4_64674, NM(204), SITE(96003))}; call(G.pen4_1731, undefined, t143817, uint32_t(5)); }); Value wood4_64679 = ({ const Value t143824[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_64677, undefined, t143824, uint32_t(1)); });
if ((({ Value t143827 = ({ const Value t143825 = P14_64678; ({ const Value t143826[] = {Value((-34.0))}; invoke(t143825, NM(90), SITE(96004), t143826, uint32_t(1)); }); }); less(t143827, get(K_64672, NM(272), SITE(96005)), 1); }) || ({ Value t143830 = ({ const Value t143828 = P14_64678; ({ const Value t143829[] = {Value(34.0)}; invoke(t143828, NM(90), SITE(96006), t143829, uint32_t(1)); }); }); less(t143830, get(get(K_64672, NM(212), SITE(96007)), NM(0), SITE(96008)), 0); }))) {
return undefined;
}
for (Walk t143831(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t143831.next();) { Value a2_64682 = t143831.now();
(void)({ Value t143833 = add(get(i_64673, NM(64), SITE(96009)), a2_64682); Value t143834 = add(z_64676, Value(2.5)); Value t143835 = add(Value(6.0), ({ const Value t143832[] = {Value(1.0)}; call(r_64675, undefined, t143832, uint32_t(1)); })); f2531(K_64672, TX(2022), t143833, t143834, t143835, Value(double(i32(num(add(get(i_64673, NM(86), SITE(96010)), a2_64682))) & i32(15.0))), mat5_64677, undefined, undefined); });
}
Value back4_64680 = Value(array()); Value front6_64681 = Value(array());
{ double e_64683 = 0.0;
for (; (e_64683 <= 12.0); (e_64683 = (e_64683 + 1.0))) {
(void)({ const Value t143837 = back4_64680; ({ const Value t143838[] = {listed({listed({Value(((-24.0) + (e_64683 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_64683 * 4.0))), Value(1.5)})})}; invoke(t143837, NM(5), SITE(96011), t143838, uint32_t(1)); }); });
} }
(void)({ const Value t143839 = back4_64680; ({ const Value t143840[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t143839, NM(5), SITE(96012), t143840, uint32_t(2)); }); });
(void)({ const Value t143841 = P14_64678; ({ const Value t143842[] = {back4_64680, wood4_64679, Value(1.2)}; invoke(t143841, NM(213), SITE(96013), t143842, uint32_t(3)); }); });
(void)({ const Value t143843[] = {K_64672, ({ const Value t143844[] = {K_64672, get(i_64673, NM(86), SITE(96014)), Value((-1.0))}; call(G.day10_1982, undefined, t143844, uint32_t(3)); }), Value(function(w10566, "", 0, {K_64672, i_64673, z_64676, P14_64678, mat5_64677}, 2))}; call(G.show_1984, undefined, t143843, uint32_t(3)); });
(void)({ const Value t143845 = K_64672; ({ const Value t143846[] = {made(SHAPE(1694), {TX(1278), add(get(i_64673, NM(64), SITE(96015)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(7699), Value(0.0), Value(1.0), Value(true), TX(7068)}), Value((num(z_64676) - 1.4)), Value(function(w10568, "", 1, {K_64672, z_64676}, 2))}; invoke(t143845, NM(1455), SITE(96016), t143846, uint32_t(3)); }); });
(void)({ front6_64681; undefined; });
return undefined;
}
// bloom 69671
Value w10598(const Call& c) { Globals& G = *now_; (void)c;     Value P14_64812 = c[0]; Value s2_64813 = c[1]; Value x_64814 = c[2]; Value y_64815 = c[3]; Value rx_64816 = c[4]; Value ry_64817 = c[5]; Value a2_64818 = c[6]; Value b_64819 = c[7]; 
{ double e_64820 = 0.0;
for (; (e_64820 < 11.0); (e_64820 = (e_64820 + 1.0))) {
{
Value q2_64821 = ({ double t144120 = (e_64820 * 2.4); add(Value(t144120), ({ const Value t144119[] = {s2_64813, Value(e_64820)}; call(G.hash_29, undefined, t144119, uint32_t(2)); })); }); double d_64822 = std::sqrt(((e_64820 + 0.5) / 11.0)); double k_64823 = (0.24 + (0.14 * num(({ const Value t144121[] = {s2_64813, Value(e_64820), Value(3.0)}; call(G.hash_29, undefined, t144121, uint32_t(3)); }))));
(void)({ const Value t144122 = P14_64812; ({ const Value t144123[] = {({ const Value t144124[] = {add(s2_64813, Value(e_64820)), add(x_64814, Value((((std::cos(num(q2_64821)) * num(rx_64816)) * d_64822) * 0.86))), add(y_64815, Value((((std::sin(num(q2_64821)) * num(ry_64817)) * d_64822) * 0.86))), Value((num(rx_64816) * k_64823)), Value(((num(ry_64817) * k_64823) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_2093, undefined, t144124, uint32_t(7)); }), (truthy(Jmod(e_64820, 3.0)) ? a2_64818 : b_64819), Value(false)}; invoke(t144122, NM(211), SITE(96193), t144123, uint32_t(3)); }); });
}
} }
return undefined;
}
// tw 70764
Value f10652(double a2_65187, double w_65188, double h4_65189, double u_65190, Value r_65179, Value P14_65181, Value st4_65182, Value K_65176, Value T4_65178) { Globals& G = *now_; 
Value l_65191 = listed({listed({Value((a2_65187 - w_65188)), Value(0.0)})}); double n3_65192 = 6.0;
{ double e_65194 = 0.0;
for (; (e_65194 <= n3_65192); (e_65194 = (e_65194 + 1.0))) {
{
double v_65195 = (e_65194 / n3_65192); double x_65196 = ((w_65188 * Jpow((1.0 - v_65195), 0.55)) * (1.0 - (0.06 * num(({ const Value t145041[] = {Value((u_65190 + e_65194))}; call(r_65179, undefined, t145041, uint32_t(1)); })))));
(void)({ const Value t145042 = l_65191; ({ const Value t145043[] = {listed({Value(((a2_65187 - x_65196) - 0.25)), Value(((h4_65189 * (0.3 + (0.7 * v_65195))) - 0.5))}), listed({Value((a2_65187 - x_65196)), Value((h4_65189 * (0.3 + (0.7 * v_65195))))})}; invoke(t145042, NM(5), SITE(96728), t145043, uint32_t(2)); }); });
}
} }
{ double e_65197 = n3_65192;
for (; (e_65197 >= 0.0); (e_65197 = (e_65197 - 1.0))) {
{
double v_65198 = (e_65197 / n3_65192); double x_65199 = ((w_65188 * Jpow((1.0 - v_65198), 0.55)) * (1.0 - (0.06 * num(({ const Value t145045[] = {Value(((u_65190 + 9.0) + e_65197))}; call(r_65179, undefined, t145045, uint32_t(1)); })))));
(void)({ const Value t145046 = l_65191; ({ const Value t145047[] = {listed({Value((a2_65187 + x_65199)), Value((h4_65189 * (0.3 + (0.7 * v_65198))))}), listed({Value(((a2_65187 + x_65199) + 0.25)), Value(((h4_65189 * (0.3 + (0.7 * v_65198))) - 0.5))})}; invoke(t145046, NM(5), SITE(96729), t145047, uint32_t(2)); }); });
}
} }
(void)({ const Value t145048 = l_65191; ({ const Value t145049[] = {listed({Value((a2_65187 + w_65188)), Value(0.0)})}; invoke(t145048, NM(5), SITE(96730), t145049, uint32_t(1)); }); });
(void)({ const Value t145050 = P14_65181; ({ const Value t145051[] = {l_65191, st4_65182}; invoke(t145050, NM(211), SITE(96731), t145051, uint32_t(2)); }); });
Value b_65193 = Value(array());
{ double e_65200 = 1.0;
for (; (e_65200 < 9.0); (e_65200 = (e_65200 + 1.0))) {
(void)({ const Value t145053 = b_65193; ({ const Value t145054[] = {listed({listed({Value((a2_65187 - ((w_65188 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_65200 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_65189 * e_65200) / 9.0))}), listed({Value((a2_65187 + ((w_65188 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_65200 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_65189 * e_65200) / 9.0))})})}; invoke(t145053, NM(5), SITE(96732), t145054, uint32_t(1)); }); });
} }
(void)({ const Value t145055 = P14_65181; ({ const Value t145056[] = {b_65193, ({ const Value t145057 = K_65176; ({ const Value t145058[] = {G.BLACK11_2071, Value(0.2)}; invoke(t145057, NM(198), SITE(96733), t145058, uint32_t(2)); }); }), Value(0.7)}; invoke(t145055, NM(213), SITE(96734), t145056, uint32_t(3)); }); });
if (((h4_65189 > 11.0) && less(get(T4_65178, NM(200), SITE(96735)), Value(1.6), 1))) {
{
(void)({ const Value t145059 = P14_65181; ({ const Value t145060[] = {listed({listed({Value((a2_65187 - 1.5)), Value((h4_65189 * 0.62))}), listed({Value((a2_65187 - 1.0)), Value((h4_65189 * 0.56)), Value((a2_65187 - 0.5)), Value((h4_65189 * 0.6))})}), null, ({ const Value t145061 = K_65176; ({ const Value t145062[] = {G.BLACK11_2071, Value(0.5)}; invoke(t145061, NM(198), SITE(96736), t145062, uint32_t(2)); }); })}; invoke(t145059, NM(461), SITE(96737), t145060, uint32_t(3)); }); });
(void)({ const Value t145063 = P14_65181; ({ const Value t145064[] = {listed({listed({Value((a2_65187 + 0.5)), Value((h4_65189 * 0.6))}), listed({Value((a2_65187 + 1.0)), Value((h4_65189 * 0.56)), Value((a2_65187 + 1.5)), Value((h4_65189 * 0.62))})}), null, ({ const Value t145065 = K_65176; ({ const Value t145066[] = {G.BLACK11_2071, Value(0.5)}; invoke(t145065, NM(198), SITE(96738), t145066, uint32_t(2)); }); })}; invoke(t145063, NM(461), SITE(96739), t145064, uint32_t(3)); }); });
(void)({ const Value t145067 = P14_65181; ({ const Value t145068[] = {listed({listed({Value((a2_65187 - 1.1)), Value((h4_65189 * 0.45))}), listed({Value(a2_65187), Value((h4_65189 * 0.41)), Value((a2_65187 + 1.1)), Value((h4_65189 * 0.45))})}), null, ({ const Value t145069 = K_65176; ({ const Value t145070[] = {G.BLACK11_2071, Value(0.5)}; invoke(t145069, NM(198), SITE(96740), t145070, uint32_t(2)); }); })}; invoke(t145067, NM(461), SITE(96741), t145068, uint32_t(3)); }); });
(void)({ const Value t145071 = P14_65181; ({ const Value t145072[] = {listed({listed({listed({Value((a2_65187 - 0.1)), Value((h4_65189 * 0.58))}), listed({Value((a2_65187 - 0.35)), Value((h4_65189 * 0.5))}), listed({Value((a2_65187 + 0.3)), Value((h4_65189 * 0.5))})})}), ({ const Value t145073 = K_65176; ({ const Value t145074[] = {G.BLACK11_2071, Value(0.4)}; invoke(t145073, NM(198), SITE(96742), t145074, uint32_t(2)); }); }), Value(0.8)}; invoke(t145071, NM(213), SITE(96743), t145072, uint32_t(3)); }); });
}
}
return undefined;
}
// P0 72155
Value w10743(const Call& c) { Globals& G = *now_; (void)c;     Value K_66004 = c[0]; Value T4_66005 = c[1]; Value t147505 = c[2]; if (t147505.undef()) t147505 = Value(1.0); Value dir_66006 = t147505; Value t147506 = c[3]; if (t147506.undef()) t147506 = Value(1.0); Value up6_66007 = t147506; 
(void)({ const double t147507 = 0.9; set(get(K_66004, NM(110), SITE(98420)), NM(144), Value(t147507), SITE(98421)); t147507; });
return ({ const Value t147508[] = {K_66004, get(T4_66005, NM(90), SITE(98422)), add(get(T4_66005, NM(33), SITE(98423)), up6_66007), get(T4_66005, NM(200), SITE(98424)), get(T4_66005, NM(204), SITE(98425)), dir_66006}; call(G.pen5_2079, undefined, t147508, uint32_t(6)); });
}
// g 73499
Value f10824(Value e_66625, Value i_66616, Value P14_66620, Value T4_66617) { Globals& G = *now_; 
Value a2_66626 = e_66625; double h4_66627 = (5.4 + (2.0 * num(({ const Value t149347[] = {get(i_66616, NM(86), SITE(99468)), Value(double(i32((num(e_66625) * 3.0)) | i32(0.0)))}; call(G.hash_29, undefined, t149347, uint32_t(2)); }))));
{ double q2_66628 = 0.0;
for (; (q2_66628 < 7.0); (q2_66628 = (q2_66628 + 1.0))) {
{
double u_66629 = (((q2_66628 / 6.0) * 2.0) - 0.93);
(void)({ const Value t149349 = P14_66620; ({ const Value t149350[] = {({ const Value t149352 = ({ const Value t149351[] = {a2_66626, Value(0.0), Value(((M_PI / 2.0) - (u_66629 * 0.75))), Value(h4_66627), Value((0.4 + (1.2 * std::fabs(u_66629)))), Value(0.62), Value(4.0)}; call(G.frond_2094, undefined, t149351, uint32_t(7)); }); ({ const Value t149353[] = {Value(function(w10825, "", 1, {}, 2))}; invoke(t149352, NM(41), SITE(99469), t149353, uint32_t(1)); }); }), ({ const Value t149354 = T4_66617; ({ const Value t149355[] = {(truthy(double(i32(q2_66628) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t149354, NM(206), SITE(99470), t149355, uint32_t(1)); }); }), Value(false)}; invoke(t149349, NM(211), SITE(99471), t149350, uint32_t(3)); }); });
}
} }
return undefined;
}
// palmlorry 73760
Value w10844(const Call& c) { Globals& G = *now_; (void)c;     Value K_66804 = c[0]; Value q2_66805 = c[1]; Value T4_66806 = c[2]; 
Value P14_66807 = ({ const Value t149838[] = {K_66804, get(T4_66806, NM(0), SITE(99796)), get(T4_66806, NM(33), SITE(99797)), get(T4_66806, NM(200), SITE(99798)), get(T4_66806, NM(205), SITE(99799))}; call(G.pen5_2079, undefined, t149838, uint32_t(5)); }); Value f3_66808 = get(T4_66806, NM(143), SITE(99800));
(void)({ const Value t149839 = K_66804; ({ const Value t149840[] = {made(SHAPE(1717), {TX(1982), get(q2_66805, NM(92), SITE(99801)), get(q2_66805, NM(64), SITE(99802)), Value(1.0), Value(0.0), Value(8.3), ({ Value t149841 = listed({TX(7765), TX(7776), TX(7778)}); element(t149841, Jmod(double(i32(num(get(q2_66805, NM(92), SITE(99803)))) & i32(255.0)), 3.0)); }), TX(7779), Value(0.0), Value(1.0), Value(true)}), get(q2_66805, NM(88), SITE(99804)), ({ const Value t149842[] = {K_66804, q2_66805}; call(G.verge3_2175, undefined, t149842, uint32_t(2)); })}; invoke(t149839, NM(1455), SITE(99805), t149840, uint32_t(3)); }); });

{ double j_66817 = 0.0;
for (; (j_66817 < 2.0); (j_66817 = (j_66817 + 1.0))) {
{ double e_66818 = 0.0;
for (; ({ double t149845 = e_66818; (t149845 < (15.0 - (j_66817 * 3.0))); }); (e_66818 = (e_66818 + 1.0))) {
(void)({ double t149849 = ({ double t149846 = ((-3.9) + (j_66817 * 0.6)); (t149846 + (e_66818 * 0.4)); }); double t149850 = ({ double t149847 = (2.98 + (j_66817 * 0.3)); (t149847 + (0.06 * double(i32(e_66818) & i32(1.0)))); }); f10845(t149849, t149850, ({ double t149848 = e_66818; (t149848 + (j_66817 * 5.0)); }), q2_66805, P14_66807, f3_66808, T4_66806); });
} }
} }
{ double j_66819 = 0.0;
for (; (j_66819 < 2.0); (j_66819 = (j_66819 + 1.0))) {
{ double e_66820 = 0.0;
for (; ({ double t149853 = e_66820; (t149853 < (7.0 - (j_66819 * 2.0))); }); (e_66820 = (e_66820 + 1.0))) {
(void)({ double t149856 = ({ double t149854 = ((-6.7) + (j_66819 * 0.4)); (t149854 + (e_66820 * 0.4)); }); double t149857 = (0.2 + (j_66819 * 0.32)); f10845(t149856, t149857, (({ double t149855 = e_66820; (t149855 + j_66819); }) + 3.0), q2_66805, P14_66807, f3_66808, T4_66806); });
} }
} }
(void)({ const Value t149858 = K_66804; ({ const Value t149859[] = {Value((num(get(q2_66805, NM(64), SITE(99806))) - 5.0)), Value((num(get(q2_66805, NM(88), SITE(99807))) - 0.3)), ({ Obj* t149860 = object(3); copyInto(t149860, ({ const Value t149861 = K_66804; ({ const Value t149862[] = {get(q2_66805, NM(92), SITE(99808))}; invoke(t149861, NM(330), SITE(99809), t149862, uint32_t(1)); }); })); t149860->put(NM(95), TX(950)); t149860->put(NM(96), Value(1.0)); Value{t149860}; })}; invoke(t149858, NM(107), SITE(99810), t149859, uint32_t(3)); }); });
(void)({ const Value t149863 = K_66804; ({ const Value t149864[] = {Value((num(get(q2_66805, NM(64), SITE(99811))) - 7.4)), Value((num(get(q2_66805, NM(88), SITE(99812))) - 0.3)), ({ Obj* t149865 = object(4); copyInto(t149865, ({ const Value t149866 = K_66804; ({ const Value t149867[] = {add(get(q2_66805, NM(92), SITE(99813)), Value(1.0))}; invoke(t149866, NM(330), SITE(99814), t149867, uint32_t(1)); }); })); t149865->put(NM(95), TX(616)); t149865->put(NM(96), Value(1.0)); t149865->put(NM(10), TX(925)); Value{t149865}; })}; invoke(t149863, NM(107), SITE(99815), t149864, uint32_t(3)); }); });
return undefined;
}
// function 74563
Value w10898(const Call& c) { (void)c;     Value __67155 = c[0]; Value e_67156 = c[1]; 
return listed({Value(((-140.0) + (num(e_67156) * 28.0))), Value(16.4)});
}
// harvest 75402
Value w11005(const Call& c) { Globals& G = *now_; (void)c;     Value e_67851 = c[0]; 
return ({ const Value t152575 = ({ const Value t152573[] = {e_67851}; call(G.dryDay2_2226, undefined, t152573, uint32_t(1)); }); !truthy(t152575) ? t152575 : Value((({ Value t152574 = get(e_67851, NM(308), SITE(101386)); equal(t152574, ({ 0.0; undefined; })); }) || (less(get(e_67851, NM(308), SITE(101387)), Value(22.0), 1) && less(get(e_67851, NM(308), SITE(101388)), Value(105.0), 0)))); });
}
// species 75946
Value w11023(const Call& c) { (void)c;     Value r_67870 = c[0]; 
return (less(r_67870, Value(0.74), 0) ? listed({TX(1725), Value(0.4), Value(0.9)}) : (less(r_67870, Value(0.84), 0) ? listed({TX(1957), Value(4.0), Value(8.0)}) : (less(r_67870, Value(0.92), 0) ? listed({TX(7738), Value(3.0), Value(6.0)}) : listed({TX(97), Value(0.5), Value(1.8)}))));
}
// function 76663
Value w11051(const Call& c) { (void)c;   const Value l_67911 = c.fn->held_()[0]; const Value S37_67910 = c.fn->held_()[1];   
return ({ const Value t152631 = l_67911; ({ const Value t152632[] = {Value(function(w11052, "", 2, {S37_67910}, 2))}; invoke(t152631, NM(12), SITE(101419), t152632, uint32_t(1)); }); });
}
// function 77130
Value w11117(const Call& c) { (void)c;     Value e_68159 = c[0]; 
return Value(less(get(e_68159, NM(189), SITE(101843)), Value(0.4), 0));
}
// slashpine 78076
Value w11179(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68353 = c[0]; 
Value bark2_68354 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_68355 = listed({bark2_68354}); double n3_68356 = 8.0;
{ double i_68358 = 0.0;
for (; (i_68358 < n3_68356); (i_68358 = (i_68358 + 1.0))) {
{
double u_68359 = (i_68358 / (n3_68356 - 1.0)); double y_68360 = (0.58 + (0.38 * u_68359)); double d_68361 = (truthy(double(i32(i_68358) & i32(1.0))) ? 1.0 : (-1.0)); double w_68362 = ((0.17 - (0.11 * u_68359)) * (0.6 + (0.6 * num(({ const Value t153615[] = {s2_68353, Value(i_68358)}; call(G.hash_29, undefined, t153615, uint32_t(2)); })))));
(void)({ const Value t153616 = m3_68355; ({ const Value t153617[] = {({ const Value t153618[] = {Value(0.0), Value((y_68360 - 0.03)), Value(((d_68361 * w_68362) * 0.8)), Value((y_68360 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_2090, undefined, t153618, uint32_t(6)); })}; invoke(t153616, NM(5), SITE(101988), t153617, uint32_t(1)); }); });
(void)({ const Value t153619 = m3_68355; ({ const Value t153620[] = {({ const Value t153621[] = {Value(({ double t153622 = (num(s2_68353) * 17.0); (t153622 + i_68358); })), Value((d_68361 * w_68362)), Value((y_68360 + 0.03)), Value((0.085 - (0.03 * u_68359))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_2093, undefined, t153621, uint32_t(7)); })}; invoke(t153619, NM(5), SITE(101989), t153620, uint32_t(1)); }); });
}
} }
(void)({ const Value t153623 = m3_68355; ({ const Value t153624[] = {({ const Value t153625[] = {Value((num(s2_68353) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_2093, undefined, t153625, uint32_t(7)); })}; invoke(t153623, NM(5), SITE(101990), t153624, uint32_t(1)); }); });
Value g_68357 = ({ const Value t153626[] = {m3_68355}; call(G.many3_2089, undefined, t153626, uint32_t(1)); });
(void)({ const Value t153627 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_68357, NM(195), t153627, SITE(101991)); t153627; });
(void)({ const double t153628 = 16.0; set(g_68357, NM(1403), Value(t153628), SITE(101992)); t153628; });
(void)({ const Value t153629 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_68357, NM(312), t153629, SITE(101993)); t153629; });
return g_68357;
}
// seagrape 78183
Value w11195(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153748[] = {Value(5.0), ({ const Value t153749[] = {G.seagrape_2330}; call(G.mid3_2104, undefined, t153749, uint32_t(1)); })}; call(G.set6_2087, undefined, t153748, uint32_t(2)); });
}
// function 78229
Value w11204(const Call& c) { (void)c;   const Value k_68437 = c.fn->held_()[0];  Value q2_68438 = c[0]; 
return Value((truthy(element(q2_68438, k_68437)) ? 1.0 : 0.0));
}
// reeflight 78939
Value w11238(const Call& c) { Globals& G = *now_; (void)c;     Value K_68748 = c[0]; Value i_68749 = c[1]; Value T4_68750 = c[2]; 
Value P14_68751 = ({ const Value t154660[] = {K_68748, i_68749, T4_68750}; call(G.float_2318, undefined, t154660, uint32_t(3)); }); Value q2_68752 = ({ const Value t154661 = T4_68750; ({ const Value t154662[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t154661, NM(206), SITE(102559), t154662, uint32_t(1)); }); }); const Value t154663 = K_68748; needObject(t154663); Value L3_68753 = get(t154663, NM(154), SITE(102560)); Value time_68754 = get(t154663, NM(105), SITE(102561));
(void)({ const Value t154664 = P14_68751; ({ const Value t154665[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_68752, Value(1.1)}; invoke(t154664, NM(213), SITE(102562), t154665, uint32_t(3)); }); });
(void)({ const Value t154666 = P14_68751; ({ const Value t154667[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t154668 = T4_68750; ({ const Value t154669[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t154668, NM(206), SITE(102563), t154669, uint32_t(1)); }); })}; invoke(t154666, NM(212), SITE(102564), t154667, uint32_t(5)); }); });
(void)({ const Value t154670 = P14_68751; ({ const Value t154671[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t154672 = K_68748; ({ const Value t154673[] = {({ const Value t154674 = K_68748; ({ const Value t154675[] = {({ const Value t154676 = L3_68753; ({ const Value t154677[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t154676, NM(237), SITE(102565), t154677, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L3_68753, NM(189), SITE(102566)))))}; invoke(t154674, NM(199), SITE(102567), t154675, uint32_t(3)); }); })}; invoke(t154672, NM(198), SITE(102568), t154673, uint32_t(1)); }); })}; invoke(t154670, NM(212), SITE(102569), t154671, uint32_t(5)); }); });
(void)({ const Value t154678 = P14_68751; ({ const Value t154679[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_68752}; invoke(t154678, NM(211), SITE(102570), t154679, uint32_t(2)); }); });
double a2_68755 = Jpow(Jmax(0.0, std::sin(num(({ double t154680 = (num(time_68754) * 0.9); add(Value(t154680), get(i_68749, NM(86), SITE(102571))); })))), 10.0);
(void)({ const Value t154681[] = {K_68748, ({ const Value t154682 = P14_68751; ({ const Value t154683[] = {Value(0.0)}; invoke(t154682, NM(90), SITE(102572), t154683, uint32_t(1)); }); }), ({ const Value t154684 = P14_68751; ({ const Value t154685[] = {Value(30.0)}; invoke(t154684, NM(207), SITE(102573), t154685, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_68755))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_68755)) * num(get(L3_68753, NM(189), SITE(102574)))))}; call(G.glow2_2080, undefined, t154681, uint32_t(6)); });
return undefined;
}
// assembly 82002
Value w11478(const Call& c) { Globals& G = *now_; (void)c;     Value K_70418 = c[0]; Value i_70419 = c[1]; Value T4_70420 = c[2]; 
Value P14_70421 = ({ const Value t159912[] = {K_70418, T4_70420}; call(G.P04_2380, undefined, t159912, uint32_t(2)); }); const Value t159913 = T4_70420; needObject(t159913); Value mat5_70422 = get(t159913, NM(206), SITE(105613)); Value m3_70423 = get(t159913, NM(200), SITE(105614)); Value w_70424 = ({ const Value t159914[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_70422, undefined, t159914, uint32_t(1)); }); Value g_70425 = ({ const Value t159915[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_70422, undefined, t159915, uint32_t(1)); }); Value dk_70426 = ({ const Value t159916[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_70422, undefined, t159916, uint32_t(1)); });
(void)({ const Value t159917 = P14_70421; ({ const Value t159918[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_70425}; invoke(t159917, NM(212), SITE(105615), t159918, uint32_t(5)); }); });
(void)({ const Value t159919 = P14_70421; ({ const Value t159920[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_70424}; invoke(t159919, NM(212), SITE(105616), t159920, uint32_t(5)); }); });
(void)({ const Value t159921 = P14_70421; ({ const Value t159922[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_70425}; invoke(t159921, NM(212), SITE(105617), t159922, uint32_t(5)); }); });
for (Walk t159923(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t159923.next();) { Value x_70427 = t159923.now();
(void)({ const Value t159924 = P14_70421; ({ const Value t159925[] = {Value((num(x_70427) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_70427, Value(0.0), 0) ? g_70425 : dk_70426), Value(less(m3_70423, Value(0.4), 1))}; invoke(t159924, NM(212), SITE(105618), t159925, uint32_t(6)); }); });
}
(void)({ const Value t159926 = P14_70421; ({ const Value t159927[] = {({ const Value t159928 = global(NM(136), SITE(105619)); ({ const Value t159929[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w11479, "", 2, {}, 2))}; invoke(t159928, NM(80), SITE(105620), t159929, uint32_t(2)); }); }), w_70424, Value(1.0)}; invoke(t159926, NM(213), SITE(105621), t159927, uint32_t(3)); }); });
(void)({ const Value t159930 = P14_70421; ({ const Value t159931[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t159932[] = {K_70418, Value(0.1)}; call(G.dark2_2382, undefined, t159932, uint32_t(2)); }), Value(false)}; invoke(t159930, NM(211), SITE(105622), t159931, uint32_t(3)); }); });
(void)({ const Value t159933 = P14_70421; ({ const Value t159934[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t159935[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_70422, undefined, t159935, uint32_t(1)); })}; invoke(t159933, NM(215), SITE(105623), t159934, uint32_t(4)); }); });
(void)({ const Value t159936 = P14_70421; ({ const Value t159937[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t159938[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_70422, undefined, t159938, uint32_t(1)); }), Value(false)}; invoke(t159936, NM(461), SITE(105624), t159937, uint32_t(3)); }); });
(void)({ const Value t159939 = P14_70421; ({ const Value t159940[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t159941[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_70422, undefined, t159941, uint32_t(1)); }), Value(false)}; invoke(t159939, NM(215), SITE(105625), t159940, uint32_t(5)); }); });
(void)({ const Value t159942 = P14_70421; ({ const Value t159943[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t159944[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_70422, undefined, t159944, uint32_t(1)); }), Value(false)}; invoke(t159942, NM(215), SITE(105626), t159943, uint32_t(5)); }); });
(void)({ const Value t159945 = P14_70421; ({ const Value t159946[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_70424}; invoke(t159945, NM(212), SITE(105627), t159946, uint32_t(5)); }); });
(void)({ const Value t159947 = P14_70421; ({ const Value t159948[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t159949[] = {K_70418, Value(0.3)}; call(G.glass_2388, undefined, t159949, uint32_t(2)); })}; invoke(t159947, NM(212), SITE(105628), t159948, uint32_t(5)); }); });
(void)({ const Value t159950 = P14_70421; ({ const Value t159951[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_70425}; invoke(t159950, NM(212), SITE(105629), t159951, uint32_t(5)); }); });
if (less(get(get(K_70418, NM(154), SITE(105630)), NM(189), SITE(105631)), Value(0.01), 1)) {
{
for (Walk t159952(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t159952.next();) { Value x_70430 = t159952.now();
(void)({ const Value t159953[] = {K_70418, ({ const Value t159954 = P14_70421; ({ const Value t159955[] = {x_70430}; invoke(t159954, NM(90), SITE(105632), t159955, uint32_t(1)); }); }), ({ const Value t159956 = P14_70421; ({ const Value t159957[] = {Value(10.0)}; invoke(t159956, NM(207), SITE(105633), t159957, uint32_t(1)); }); }), Value((70.0 * num(m3_70423))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K_70418, NM(154), SITE(105634)), NM(189), SITE(105635)))))}; call(G.glow2_2080, undefined, t159953, uint32_t(6)); });
}
(void)({ const Value t159958[] = {K_70418, P14_70421, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED11_2375}; call(G.lampRow_2129, undefined, t159958, uint32_t(4)); });
if (truthy(double(i32(num(get(i_70419, NM(86), SITE(105636)))) & i32(1.0)))) {
(void)({ const Value t159959 = P14_70421; ({ const Value t159960[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t159961 = K_70418; ({ const Value t159962[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K_70418, NM(154), SITE(105637)), NM(189), SITE(105638)))))}; invoke(t159961, NM(198), SITE(105639), t159962, uint32_t(2)); }); }), Value(false)}; invoke(t159959, NM(212), SITE(105640), t159960, uint32_t(6)); }); });
}
}
}
return undefined;
}
// shellpickers 82337
Value w11517(const Call& c) { Globals& G = *now_; (void)c;     Value K_70666 = c[0]; Value q2_70667 = c[1]; Value T4_70668 = c[2]; 
(void)({ const Value t160661 = K_70666; ({ const Value t160662[] = {get(q2_70667, NM(64), SITE(106040)), get(q2_70667, NM(88), SITE(106041)), ({ Obj* t160663 = object(5); copyInto(t160663, ({ const Value t160664 = K_70666; ({ const Value t160665[] = {get(q2_70667, NM(92), SITE(106042))}; invoke(t160664, NM(330), SITE(106043), t160665, uint32_t(1)); }); })); t160663->put(NM(95), TX(616)); t160663->put(NM(96), Value(1.0)); t160663->put(NM(125), Value(1.0)); t160663->put(NM(126), TX(7842)); Value{t160663}; })}; invoke(t160661, NM(107), SITE(106044), t160662, uint32_t(3)); }); });
(void)({ const Value t160666 = K_70666; ({ const Value t160667[] = {add(get(q2_70667, NM(64), SITE(106045)), Value(2.4)), add(get(q2_70667, NM(88), SITE(106046)), Value(1.0)), ({ Obj* t160668 = object(3); copyInto(t160668, ({ const Value t160669 = K_70666; ({ const Value t160670[] = {add(get(q2_70667, NM(92), SITE(106047)), Value(1.0))}; invoke(t160669, NM(330), SITE(106048), t160670, uint32_t(1)); }); })); t160668->put(NM(96), Value((-1.0))); t160668->put(NM(95), TX(950)); Value{t160668}; })}; invoke(t160666, NM(107), SITE(106049), t160667, uint32_t(3)); }); });
(void)({ const Value t160671 = K_70666; ({ const Value t160672[] = {add(get(q2_70667, NM(64), SITE(106050)), Value(4.0)), get(q2_70667, NM(88), SITE(106051)), ({ Obj* t160673 = object(4); copyInto(t160673, ({ const Value t160674 = K_70666; ({ const Value t160675[] = {add(get(q2_70667, NM(92), SITE(106052)), Value(2.0))}; invoke(t160674, NM(330), SITE(106053), t160675, uint32_t(1)); }); })); t160673->put(NM(117), Value(0.6)); t160673->put(NM(95), TX(616)); t160673->put(NM(96), Value((-1.0))); Value{t160673}; })}; invoke(t160671, NM(107), SITE(106054), t160672, uint32_t(3)); }); });
Value P14_70669 = ({ const Value t160676[] = {K_70666, T4_70668}; call(G.S0_2422, undefined, t160676, uint32_t(2)); }); Value f3_70670 = get(T4_70668, NM(143), SITE(106055));
(void)({ const Value t160677 = P14_70669; ({ const Value t160678[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t160679[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_70670, undefined, t160679, uint32_t(1)); })}; invoke(t160677, NM(211), SITE(106056), t160678, uint32_t(2)); }); });
{ double e_70671 = 0.0;
for (; (e_70671 < 8.0); (e_70671 = (e_70671 + 1.0))) {
(void)({ const Value t160681 = P14_70669; ({ const Value t160682[] = {Value(({ double t160685 = ((-3.0) + (e_70671 * 0.5)); (t160685 + (num(({ const Value t160683 = T4_70668; ({ const Value t160684[] = {Value(e_70671)}; invoke(t160683, NM(108), SITE(106057), t160684, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t160686[] = {(truthy(double(i32(e_70671) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_70670, undefined, t160686, uint32_t(1)); }), Value(false)}; invoke(t160681, NM(215), SITE(106058), t160682, uint32_t(5)); }); });
} }
return undefined;
}
// airNow 84195
Value w11675(const Call& c) { Globals& G = *now_; (void)c;     Value w_71182 = c[0]; Value s2_71183 = c[1]; 
return f2919(w_71182, s2_71183, G.airAt_2506);
}
// terrace 84487
Value w11708(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71344 = c[0]; Value w_71345 = c[1]; Value h4_71346 = c[2]; Value sd_71347 = c[3]; 
Value st4_71349 = ({ Value t162022 = G.STONE3_2527; element(t162022, Jmod(num(add(sd_71347, Value(2.0))), 5.0)); }); double n3_71350 = Jmax(3.0, Jround((num(h4_71346) / 9.0))); double side7_71351 = (less(f11709(1.0, sd_71347), Value(0.33), 0) ? 0.0 : (less(f11709(1.0, sd_71347), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_71353 = 0.0;
for (; (i_71353 < n3_71350); (i_71353 = (i_71353 + 1.0))) {
{
double u_71354 = (i_71353 / n3_71350); double W8_71355 = (num(w_71345) * (1.0 - (0.74 * Jpow(u_71354, 1.1)))); double x_71356 = ((side7_71351 * (num(w_71345) - W8_71355)) * 0.42); double y_71357 = (num(h4_71346) * u_71354); double hh_71358 = (num(h4_71346) / n3_71350);
(void)({ const Value t162024 = B12_71344; ({ const Value t162025[] = {Value((x_71356 - (W8_71355 / 2.0))), Value(y_71357), Value(W8_71355), Value(hh_71358), (truthy(double(i32(i_71353) & i32(1.0))) ? ({ const Value t162026[] = {st4_71349, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc2_2519, undefined, t162026, uint32_t(3)); }) : st4_71349), Value(0.26)}; invoke(t162024, NM(212), SITE(106924), t162025, uint32_t(6)); }); });
(void)({ const Value t162027 = B12_71344; ({ const Value t162028[] = {Value(((x_71356 - (W8_71355 / 2.0)) + 1.0)), Value(((x_71356 + (W8_71355 / 2.0)) - 1.0)), Value((y_71357 + 0.6)), Value(((y_71357 + hh_71358) - 0.4)), Value(3.0), Value((hh_71358 / Jmax(1.0, Jround((hh_71358 / 3.6))))), Value(0.74), Value(0.56), add(sd_71347, Value((i_71353 * 7.0))), Value(0.6)}; invoke(t162027, NM(1586), SITE(106925), t162028, uint32_t(10)); }); });
(void)({ const Value t162029 = B12_71344; ({ const Value t162030[] = {Value((x_71356 - (W8_71355 / 2.0))), Value(((y_71357 + hh_71358) - 0.2)), Value(W8_71355), Value(1.5), add(sd_71347, Value(i_71353)), Value(0.8)}; invoke(t162029, NM(25), SITE(106926), t162030, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 84739
Value w11736(const Call& c) { Globals& G = *now_; (void)c;   const Value w_71540 = c.fn->held_()[0];  Value k_71542 = c[0]; Value i_71543 = c[1]; 
return listed({({ const Value t162388[] = {get(w_71540, NM(86), SITE(107064)), Value(7900.0), i_71543}; call(G.hash_29, undefined, t162388, uint32_t(3)); }), k_71542});
}
// function 85113
Value w11784(const Call& c) { (void)c;     Value v_71779 = c[0]; 
return Value((num(v_71779) * 0.7));
}
// b 86315
Value w11884(const Call& c) { (void)c;      
return Value(100000000.0);
}
// spot3 86362
Value w11885(const Call& c) { Globals& G = *now_; (void)c;     Value K_72104 = c[0]; Value Q_72105 = c[1]; Value U2_72106 = c[2]; Value X_72107 = c[3]; Value z_72108 = c[4]; 
double m3_72109 = ({ Value t163648 = get(K_72104, NM(166), SITE(107806)); (num(t163648) / num(add(z_72108, get(K_72104, NM(257), SITE(107807))))); });
return listed({({ const Value t163649[] = {K_72104, ({ const Value t163650 = K_72104; ({ const Value t163651[] = {X_72107, z_72108}; invoke(t163650, NM(268), SITE(107808), t163651, uint32_t(2)); }); }), ({ const Value t163652 = K_72104; ({ const Value t163653[] = {add(({ const Value t163654 = Q_72105; ({ const Value t163655[] = {X_72107}; invoke(t163654, NM(342), SITE(107809), t163655, uint32_t(1)); }); }), Value(0.3)), z_72108}; invoke(t163652, NM(269), SITE(107810), t163653, uint32_t(2)); }); }), Value(m3_72109), ({ const Value t163656 = K_72104; ({ const Value t163657[] = {get(K_72104, NM(204), SITE(107811)), Value(0.7)}; invoke(t163656, NM(198), SITE(107812), t163657, uint32_t(2)); }); })}; call(G.pen5_2079, undefined, t163649, uint32_t(5)); }), Value(m3_72109), Value(function(w11886, "", 1, {K_72104, U2_72106}, 2))});
}
// quad 88115
Value w11946(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72319 = c.fn->held_()[0]; const Value p_72322 = c.fn->held_()[1]; const Value X_72320 = c.fn->held_()[2]; const Value G15_72321 = c.fn->held_()[3];  Value a2_72326 = c[0]; Value b_72327 = c[1]; Value h0_72328 = c[2]; Value h1_72329 = c[3]; Value col_72330 = c[4]; Value t164143 = c[5]; if (t164143.undef()) t164143 = Value(0.0); Value d0_72331 = t164143; Value t164144 = c[6]; if (t164144.undef()) t164144 = d0_72331; Value d1_72332 = t164144; Value t164145 = c[7]; if (t164145.undef()) t164145 = Value(0.5); Value ink_72333 = t164145; 
const Value t164146 = K_72319; needObject(t164146); Value c2_72334 = get(t164146, NM(110), SITE(108063));
(void)({ const Value t164147 = c2_72334; invoke(t164147, NM(141), SITE(108064), nullptr, uint32_t(0)); });
(void)({ const Value t164148 = c2_72334; ({ Arr* t164149 = array(1); spread(t164149, f11945(a2_72326, h0_72328, d0_72331, K_72319, X_72320, G15_72321)); const Value t164149r = invoke(t164148, NM(148), SITE(108065), t164149->a, uint32_t(t164149->n)); keep(t164149); t164149r; }); });
(void)({ const Value t164150 = c2_72334; ({ Arr* t164151 = array(1); spread(t164151, f11945(b_72327, h0_72328, d1_72332, K_72319, X_72320, G15_72321)); const Value t164151r = invoke(t164150, NM(147), SITE(108066), t164151->a, uint32_t(t164151->n)); keep(t164151); t164151r; }); });
(void)({ const Value t164152 = c2_72334; ({ Arr* t164153 = array(1); spread(t164153, f11945(b_72327, h1_72329, d1_72332, K_72319, X_72320, G15_72321)); const Value t164153r = invoke(t164152, NM(147), SITE(108067), t164153->a, uint32_t(t164153->n)); keep(t164153); t164153r; }); });
(void)({ const Value t164154 = c2_72334; ({ Arr* t164155 = array(1); spread(t164155, f11945(a2_72326, h1_72329, d0_72331, K_72319, X_72320, G15_72321)); const Value t164155r = invoke(t164154, NM(147), SITE(108068), t164155->a, uint32_t(t164155->n)); keep(t164155); t164155r; }); });
(void)({ const Value t164156 = c2_72334; invoke(t164156, NM(146), SITE(108069), nullptr, uint32_t(0)); });
(void)({ const Value t164157 = col_72330; set(c2_72334, NM(49), t164157, SITE(108070)); t164157; });
(void)({ const Value t164158 = c2_72334; invoke(t164158, NM(143), SITE(108071), nullptr, uint32_t(0)); });
if (truthy(ink_72333)) {
{
(void)({ const Value t164161 = ({ const Value t164159 = K_72319; ({ const Value t164160[] = {G.BLACK17_2648, ink_72333}; invoke(t164159, NM(198), SITE(108072), t164160, uint32_t(2)); }); }); set(c2_72334, NM(140), t164161, SITE(108073)); t164161; });
(void)({ const double t164162 = 0.8; set(c2_72334, NM(144), Value(t164162), SITE(108074)); t164162; });
(void)({ const Value t164163 = c2_72334; invoke(t164163, NM(145), SITE(108075), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// open 88938
Value w11997(const Call& c) { Globals& G = *now_; (void)c;     Value K_72626 = c[0]; Value i_72627 = c[1]; Value B12_72628 = c[2]; Value T4_72629 = c[3]; Value P14_72630 = c[4]; Value mat5_72631 = c[5]; 
const Value t164971 = K_72626; needObject(t164971); Value L3_72632 = get(t164971, NM(154), SITE(108574)); Value sd_72633 = ({ const Value t164972 = get(i_72627, NM(86), SITE(108575)); truthy(t164972) ? t164972 : Value(1.0); }); bool dome3_72634 = less(({ const Value t164973[] = {sd_72633, Value(8811.0)}; call(G.hash_29, undefined, t164973, uint32_t(2)); }), Value(0.5), 0); Value hull6_72635 = ({ const Value t164974[] = {i_72627, G.HULL3_2699, Value(1.0)}; call(G.pickOf_2703, undefined, t164974, uint32_t(3)); });
(void)({ const Value t164975 = P14_72630; ({ const Value t164976[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t164977[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_72631, undefined, t164977, uint32_t(1)); })}; invoke(t164975, NM(461), SITE(108576), t164976, uint32_t(2)); }); });
(void)({ const Value t164978 = P14_72630; ({ const Value t164979[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t164978, NM(213), SITE(108577), t164979, uint32_t(3)); }); });
if (dome3_72634) {
{
(void)({ const Value t164980 = get(K_72626, NM(110), SITE(108578)); invoke(t164980, NM(54), SITE(108579), nullptr, uint32_t(0)); });
(void)({ const Value t164981 = get(K_72626, NM(110), SITE(108580)); invoke(t164981, NM(141), SITE(108581), nullptr, uint32_t(0)); });
(void)({ const Value t164982 = get(K_72626, NM(110), SITE(108582)); ({ const Value t164983[] = {({ const Value t164984 = P14_72630; ({ const Value t164985[] = {Value((-30.0))}; invoke(t164984, NM(90), SITE(108583), t164985, uint32_t(1)); }); }), ({ const Value t164986 = P14_72630; ({ const Value t164987[] = {Value(30.0)}; invoke(t164986, NM(207), SITE(108584), t164987, uint32_t(1)); }); }), Value((60.0 * num(get(P14_72630, NM(200), SITE(108585))))), Value(({ Value t164992 = ({ const Value t164988 = P14_72630; ({ const Value t164989[] = {Value(6.5)}; invoke(t164988, NM(207), SITE(108586), t164989, uint32_t(1)); }); }); (num(t164992) - num(({ const Value t164990 = P14_72630; ({ const Value t164991[] = {Value(30.0)}; invoke(t164990, NM(207), SITE(108587), t164991, uint32_t(1)); }); }))); }))}; invoke(t164982, NM(235), SITE(108588), t164983, uint32_t(4)); }); });
(void)({ const Value t164993 = get(K_72626, NM(110), SITE(108589)); invoke(t164993, NM(262), SITE(108590), nullptr, uint32_t(0)); });
(void)({ const Value t164994 = get(K_72626, NM(110), SITE(108591)); ({ const Value t164995[] = {Value(0.0), Value(((-5.2) * num(get(P14_72630, NM(200), SITE(108592)))))}; invoke(t164994, NM(165), SITE(108593), t164995, uint32_t(2)); }); });
(void)f3265(K_72626, P14_72630, Value((-2.4)), Value(4.6), made(SHAPE(514), {mat5_72631, sd_72633, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t164996 = get(K_72626, NM(110), SITE(108594)); invoke(t164996, NM(61), SITE(108595), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t164997 = P14_72630; ({ const Value t164998[] = {f3271(P14_72630, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t164997, NM(213), SITE(108596), t164998, uint32_t(3)); }); });
(void)f3269(K_72626, P14_72630, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t164999[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_72631, undefined, t164999, uint32_t(1)); }), undefined);
(void)({ const Value t165000 = P14_72630; ({ const Value t165001[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t165002[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_72631, undefined, t165002, uint32_t(1)); })}; invoke(t165000, NM(212), SITE(108597), t165001, uint32_t(5)); }); });
(void)({ const Value t165003 = P14_72630; ({ const Value t165004[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t165003, NM(213), SITE(108598), t165004, uint32_t(1)); }); });
}
}
(void)({ const Value t165005 = P14_72630; ({ const Value t165006[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t165007[] = {hull6_72635}; call(mat5_72631, undefined, t165007, uint32_t(1)); })}; invoke(t165005, NM(461), SITE(108599), t165006, uint32_t(2)); }); });
for (Walk t165008(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t165008.next();) { Value x_72636 = t165008.now();
(void)({ const Value t165009 = P14_72630; ({ const Value t165010[] = {x_72636, Value(0.0), Value(0.3), Value(((less(x_72636, Value((-9.0)), 1) && less(x_72636, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t165011[] = {({ const Value t165012 = hull6_72635; ({ const Value t165013[] = {Value(function(w11998, "", 1, {}, 2))}; invoke(t165012, NM(41), SITE(108600), t165013, uint32_t(1)); }); })}; call(mat5_72631, undefined, t165011, uint32_t(1)); })}; invoke(t165009, NM(212), SITE(108601), t165010, uint32_t(5)); }); });
}
(void)({ const Value t165014 = P14_72630; ({ const Value t165015[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t165014, NM(213), SITE(108602), t165015, uint32_t(3)); }); });
(void)({ const Value t165016 = P14_72630; ({ const Value t165017[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t165018[] = {get(T4_72629, NM(848), SITE(108603))}; call(mat5_72631, undefined, t165018, uint32_t(1)); })}; invoke(t165016, NM(212), SITE(108604), t165017, uint32_t(5)); }); });
(void)({ const Value t165019 = P14_72630; ({ const Value t165020[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t165021[] = {get(T4_72629, NM(848), SITE(108605))}; call(mat5_72631, undefined, t165021, uint32_t(1)); })}; invoke(t165019, NM(212), SITE(108606), t165020, uint32_t(5)); }); });
(void)({ const Value t165022 = T4_72629; ({ const Value t165023[] = {B12_72628}; invoke(t165022, NM(398), SITE(108607), t165023, uint32_t(1)); }); });
(void)({ const Value t165024 = P14_72630; ({ const Value t165025[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t165026[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_72631, undefined, t165026, uint32_t(1)); })}; invoke(t165024, NM(212), SITE(108608), t165025, uint32_t(5)); }); });
(void)({ const Value t165027 = P14_72630; ({ const Value t165028[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t165029[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_72631, undefined, t165029, uint32_t(1)); })}; invoke(t165027, NM(212), SITE(108609), t165028, uint32_t(5)); }); });
(void)({ const Value t165030 = P14_72630; ({ const Value t165031[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t165032[] = {get(T4_72629, NM(848), SITE(108610))}; call(mat5_72631, undefined, t165032, uint32_t(1)); })}; invoke(t165030, NM(461), SITE(108611), t165031, uint32_t(2)); }); });
(void)({ const Value t165033 = P14_72630; ({ const Value t165034[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t165035[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_72631, undefined, t165035, uint32_t(1)); }), Value(2.0)}; invoke(t165033, NM(213), SITE(108612), t165034, uint32_t(3)); }); });
{
Value R3_72638 = ({ Value t165037; t165037 = ({ const Value t165038 = get(T4_72629, NM(770), SITE(108613)); if (t165038.none()) goto L165036; get(t165038, NM(398), SITE(108614)); }); L165036: t165037; }); Value busy3_72639 = ({ const Value t165043 = R3_72638; !truthy(t165043) ? t165043 : ({ const Value t165042 = ({ Value t165040; t165040 = ({ const Value t165041 = get(R3_72638, NM(855), SITE(108615)); if (t165041.none()) goto L165039; lengthOf(t165041, SITE(108616)); }); L165039: t165040; }); truthy(t165042) ? t165042 : Value(less(get(R3_72638, NM(350), SITE(108617)), Value(0.02), 1)); }); }); Value q2_72640 = (truthy(busy3_72639) ? G.AMBER2_2696 : G.MINT_2697);
for (Walk t165044(listed({Value(0.55), Value(1.75)})); t165044.next();) { Value x_72641 = t165044.now();
{
(void)({ const Value t165045 = P14_72630; ({ const Value t165046[] = {x_72641, Value(3.1), Value(0.13), ({ const Value t165047 = K_72626; ({ const Value t165048[] = {q2_72640}; invoke(t165047, NM(198), SITE(108618), t165048, uint32_t(1)); }); })}; invoke(t165045, NM(215), SITE(108619), t165046, uint32_t(4)); }); });
(void)({ const Value t165049[] = {K_72626, ({ const Value t165050 = P14_72630; ({ const Value t165051[] = {x_72641}; invoke(t165050, NM(90), SITE(108620), t165051, uint32_t(1)); }); }), ({ const Value t165052 = P14_72630; ({ const Value t165053[] = {Value(3.1)}; invoke(t165052, NM(207), SITE(108621), t165053, uint32_t(1)); }); }), Value((0.9 * num(get(P14_72630, NM(200), SITE(108622))))), q2_72640, Value((0.2 + (0.4 * num(get(L3_72632, NM(189), SITE(108623))))))}; call(G.glow2_2080, undefined, t165049, uint32_t(6)); });
}
}
}
(void)({ const Value t165054 = P14_72630; ({ const Value t165055[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t165056[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_72631, undefined, t165056, uint32_t(1)); })}; invoke(t165054, NM(212), SITE(108624), t165055, uint32_t(5)); }); });
(void)({ const Value t165057 = P14_72630; ({ const Value t165058[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t165059[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_72631, undefined, t165059, uint32_t(1)); })}; invoke(t165057, NM(212), SITE(108625), t165058, uint32_t(5)); }); });
(void)({ const Value t165060[] = {({ Obj* t165061 = object(2); copyInto(t165061, K_72626); t165061->put(NM(154), ({ const Value t165062[] = {L3_72632, Value(0.55)}; call(G.bright_2701, undefined, t165062, uint32_t(2)); })); Value{t165061}; }), P14_72630, ({ const Value t165063[] = {i_72627, get(G.NAMES7_2704, NM(350), SITE(108626))}; call(G.pickOf_2703, undefined, t165063, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t165064[] = {i_72627, listed({G.CYAN_2695, G.AMBER2_2696, G.MINT_2697}), Value(2.0)}; call(G.pickOf_2703, undefined, t165064, uint32_t(3)); })}; call(G.neonText2_2082, undefined, t165060, uint32_t(7)); });
(void)({ const Value t165065 = P14_72630; ({ const Value t165066[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t165067[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_72631, undefined, t165067, uint32_t(1)); })}; invoke(t165065, NM(212), SITE(108627), t165066, uint32_t(5)); }); });
(void)({ const Value t165068 = P14_72630; ({ const Value t165069[] = {TX(8257), Value(6.1), Value(3.83), Value(0.38), ({ const Value t165070 = K_72626; ({ const Value t165071[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t165070, NM(198), SITE(108628), t165071, uint32_t(2)); }); }), TX(34), Value(600.0)}; invoke(t165068, NM(60), SITE(108629), t165069, uint32_t(7)); }); });
(void)({ const Value t165072 = P14_72630; ({ const Value t165073[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t165074[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_72631, undefined, t165074, uint32_t(1)); })}; invoke(t165072, NM(212), SITE(108630), t165073, uint32_t(5)); }); });
for (Walk t165075(listed({Value((-17.5)), Value((-10.8))})); t165075.next();) { Value x_72642 = t165075.now();
(void)({ const Value t165076 = P14_72630; ({ const Value t165077[] = {x_72642, Value(0.0), Value(0.16), Value(5.6), ({ const Value t165078[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_72631, undefined, t165078, uint32_t(1)); })}; invoke(t165076, NM(212), SITE(108631), t165077, uint32_t(5)); }); });
}
for (Walk t165079(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(8258)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(8259)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(8260)})})); t165079.next();) { const Value t165080 = listOf(t165079.now()); Value x_72643 = element(t165080, 0.0); Value q2_72644 = element(t165080, 1.0); Value t_72645 = element(t165080, 2.0);
{
(void)({ const Value t165081 = P14_72630; ({ const Value t165082[] = {listed({listed({Value((num(x_72643) - 0.9)), Value(0.3)}), listed({Value((num(x_72643) - 0.9)), Value(3.6)}), listed({Value((num(x_72643) - 0.9)), Value(4.5), x_72643, Value(4.5)}), listed({add(x_72643, Value(0.9)), Value(4.5), add(x_72643, Value(0.9)), Value(3.6)}), listed({add(x_72643, Value(0.9)), Value(0.3)})}), ({ const Value t165083[] = {q2_72644}; call(mat5_72631, undefined, t165083, uint32_t(1)); })}; invoke(t165081, NM(461), SITE(108632), t165082, uint32_t(2)); }); });
(void)({ const Value t165084 = P14_72630; ({ const Value t165085[] = {listed({listed({listed({Value((num(x_72643) - 0.9)), Value(1.2)}), listed({add(x_72643, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_72643) - 0.9)), Value(3.2)}), listed({add(x_72643, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t165084, NM(213), SITE(108633), t165085, uint32_t(3)); }); });
(void)({ const Value t165086 = P14_72630; ({ const Value t165087[] = {t_72645, x_72643, Value(1.9), Value(0.7), get(T4_72629, NM(205), SITE(108634))}; invoke(t165086, NM(60), SITE(108635), t165087, uint32_t(5)); }); });
}
}
(void)({ const Value t165088 = P14_72630; ({ const Value t165089[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t165090[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_72631, undefined, t165090, uint32_t(1)); }), Value(3.0)}; invoke(t165088, NM(213), SITE(108636), t165089, uint32_t(3)); }); });
{ double e_72646 = 0.0;
for (; (e_72646 < 5.0); (e_72646 = (e_72646 + 1.0))) {
(void)({ const Value t165092 = P14_72630; ({ const Value t165093[] = {Value((11.2 + (e_72646 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t165094[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_72631, undefined, t165094, uint32_t(1)); })}; invoke(t165092, NM(212), SITE(108637), t165093, uint32_t(5)); }); });
} }
(void)({ const Value t165095 = P14_72630; ({ const Value t165096[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t165095, NM(213), SITE(108638), t165096, uint32_t(3)); }); });
for (Walk t165097(listed({Value(11.6), Value(16.6)})); t165097.next();) { Value x_72647 = t165097.now();
(void)({ const Value t165098 = P14_72630; ({ const Value t165099[] = {x_72647, Value(0.0), Value(0.16), Value(0.5), ({ const Value t165100[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_72631, undefined, t165100, uint32_t(1)); })}; invoke(t165098, NM(212), SITE(108639), t165099, uint32_t(5)); }); });
}
(void)({ const Value t165101[] = {K_72626, P14_72630, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL2_2694, Value(1.0), Value(1.6)}; call(G.lampRow_2129, undefined, t165101, uint32_t(6)); });
return undefined;
}
// sacks 89199
Value w12019(const Call& c) { Globals& G = *now_; (void)c;     Value B12_72783 = c[0]; Value P14_72784 = c[1]; Value line8_72785 = c[2]; Value h4_72786 = c[3]; Value sd_72787 = c[4]; 
Value p_72788 = line8_72785; Value up6_72789 = ({ const Value t165549 = p_72788; ({ const Value t165550[] = {Value(function(w12020, "", 2, {h4_72786, p_72788}, 2))}; invoke(t165549, NM(41), SITE(108872), t165550, uint32_t(1)); }); });
(void)({ const Value t165551 = B12_72783; ({ const Value t165552[] = {({ Arr* t165553 = array(2); spread(t165553, p_72788); spread(t165553, ({ const Value t165555 = ({ const Value t165554 = up6_72789; invoke(t165554, NM(197), SITE(108873), nullptr, uint32_t(0)); }); invoke(t165555, NM(187), SITE(108874), nullptr, uint32_t(0)); })); Value{t165553}; }), ({ const Value t165556[] = {G.GREY3_2716}; call(P14_72784, undefined, t165556, uint32_t(1)); })}; invoke(t165551, NM(250), SITE(108875), t165552, uint32_t(2)); }); });
Value l_72790 = Value(array());
for (Walk t165557(listed({Value(0.36), Value(0.68)})); t165557.next();) { Value u_72794 = t165557.now();
(void)({ const Value t165558 = l_72790; ({ const Value t165559[] = {({ const Value t165560 = p_72788; ({ const Value t165561[] = {Value(function(w12021, "", 2, {up6_72789, u_72794}, 2))}; invoke(t165560, NM(41), SITE(108876), t165561, uint32_t(1)); }); })}; invoke(t165558, NM(5), SITE(108877), t165559, uint32_t(1)); }); });
}
{ double i_72798 = 1.0;
for (; ({ double t165563 = i_72798; (t165563 < (num(lengthOf(p_72788, SITE(108878))) - 1.0)); }); (i_72798 = (i_72798 + 1.0))) {
{ double r_72799 = 0.0;
for (; (r_72799 < 3.0); (r_72799 = (r_72799 + 1.0))) {
{
double v_72800 = ({ double t165567 = ({ double t165566 = ({ double t165565 = i_72798; (t165565 + (double(i32(r_72799) & i32(1.0)) * 0.5)); }); (t165566 / (num(lengthOf(p_72788, SITE(108879))) - 1.0)); }); (t165567 * (num(lengthOf(p_72788, SITE(108880))) - 1.0)); }); double a2_72801 = Jmin((num(lengthOf(p_72788, SITE(108881))) - 2.0), std::floor(v_72800)); double f3_72802 = (v_72800 - a2_72801); Value x_72803 = ({ Value t165569 = element(element(p_72788, a2_72801), 0.0); add(t165569, Value((({ Value t165568 = element(element(p_72788, (a2_72801 + 1.0)), 0.0); (num(t165568) - num(element(element(p_72788, a2_72801), 0.0))); }) * f3_72802))); }); Value y_72804 = ({ Value t165571 = element(element(p_72788, a2_72801), 1.0); add(t165571, Value((({ Value t165570 = element(element(p_72788, (a2_72801 + 1.0)), 1.0); (num(t165570) - num(element(element(p_72788, a2_72801), 1.0))); }) * f3_72802))); }); double H6_72805 = ({ Value t165572 = element(element(up6_72789, a2_72801), 1.0); (num(t165572) - num(element(element(p_72788, a2_72801), 1.0))); });
(void)({ const Value t165573 = l_72790; ({ const Value t165574[] = {listed({listed({x_72803, add(y_72804, Value((H6_72805 * num(({ Value t165575 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t165575, r_72799); })))))}), listed({add(x_72803, Value((0.02 * (num(({ const Value t165576[] = {sd_72787, Value(i_72798)}; call(G.hash_29, undefined, t165576, uint32_t(2)); })) - 0.5)))), add(y_72804, Value((H6_72805 * num(({ Value t165577 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t165577, r_72799); })))))})})}; invoke(t165573, NM(5), SITE(108882), t165574, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t165578 = B12_72783; ({ const Value t165579[] = {l_72790, Value(0.7), Value(0.42)}; invoke(t165578, NM(213), SITE(108883), t165579, uint32_t(3)); }); });
return undefined;
}
// habitat 89865
Value w12060(const Call& c) { Globals& G = *now_; (void)c;     Value K_72969 = c[0]; Value i_72970 = c[1]; Value T4_72971 = c[2]; 
Value P14_72972 = ({ const Value t165999[] = {K_72969, i_72970, T4_72971}; call(G.begin2_2737, undefined, t165999, uint32_t(3)); }); Value mat5_72973 = ({ const Value t166000[] = {K_72969, T4_72971}; call(G.matOf_2754, undefined, t166000, uint32_t(2)); }); const Value t166001 = K_72969; needObject(t166001); Value L3_72974 = get(t166001, NM(154), SITE(109166)); bool red_72975 = false; Value wall4_72976 = ({ const Value t166002[] = {({ Value t166003 = G.HULL4_2734; element(t166003, Jmod(num(get(i_72970, NM(86), SITE(109167))), 3.0)); })}; call(mat5_72973, undefined, t166002, uint32_t(1)); }); double n3_72977 = (2.0 + Jmod(num(get(i_72970, NM(86), SITE(109168))), 2.0));
{ double e_72979 = 0.0;
for (; (e_72979 < n3_72977); (e_72979 = (e_72979 + 1.0))) {
{
double x2_72980 = ((-15.0) + (e_72979 * 12.0));
(void)({ const Value t166005 = P14_72972; ({ const Value t166006[] = {listed({listed({Value((x2_72980 - 5.4)), Value(1.2)}), listed({Value((x2_72980 - 5.4)), Value(4.6)}), listed({Value((x2_72980 - 5.0)), Value(6.4), Value(x2_72980), Value(6.4)}), listed({Value((x2_72980 + 5.0)), Value(6.4), Value((x2_72980 + 5.4)), Value(4.6)}), listed({Value((x2_72980 + 5.4)), Value(1.2)})}), wall4_72976}; invoke(t166005, NM(461), SITE(109169), t166006, uint32_t(2)); }); });
(void)({ const Value t166007 = P14_72972; ({ const Value t166008[] = {listed({listed({listed({Value((x2_72980 - 5.4)), Value(3.6)}), listed({Value((x2_72980 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_72980 - 2.6)), Value(1.2)}), listed({Value((x2_72980 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_72980 + 2.6)), Value(1.2)}), listed({Value((x2_72980 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t166007, NM(213), SITE(109170), t166008, uint32_t(3)); }); });
(void)({ const Value t166009 = P14_72972; ({ const Value t166010[] = {Value(x2_72980), Value(4.6), Value(0.8), ({ const Value t166011[] = {K_72969, ({ const Value t166012[] = {get(i_72970, NM(86), SITE(109171)), Value(e_72979)}; call(G.hash_29, undefined, t166012, uint32_t(2)); })}; call(G.pane3_2078, undefined, t166011, uint32_t(2)); }), Value(true)}; invoke(t166009, NM(215), SITE(109172), t166010, uint32_t(5)); }); });
if (truthy(e_72979)) {
(void)({ const Value t166013 = P14_72972; ({ const Value t166014[] = {Value((x2_72980 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t166015[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_72973, undefined, t166015, uint32_t(1)); })}; invoke(t166013, NM(212), SITE(109173), t166014, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t166016 = P14_72972; ({ const Value t166017[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t166018[] = {(red_72975 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_72973, undefined, t166018, uint32_t(1)); })}; invoke(t166016, NM(461), SITE(109174), t166017, uint32_t(2)); }); });
double x_72978 = (((-15.0) + (n3_72977 * 12.0)) - 3.0);
(void)({ const Value t166019 = P14_72972; ({ const Value t166020[] = {Value(x_72978), Value(0.0), Value(4.4), Value(3.6), ({ const Value t166021[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_72973, undefined, t166021, uint32_t(1)); })}; invoke(t166019, NM(212), SITE(109175), t166020, uint32_t(5)); }); });
(void)({ const Value t166022 = P14_72972; ({ const Value t166023[] = {Value((x_72978 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t166024 = K_72969; ({ const Value t166025[] = {({ const Value t166026 = K_72969; ({ const Value t166027[] = {({ const Value t166028 = mat5_72973; ({ const Value t166029[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t166028, NM(1611), SITE(109176), t166029, uint32_t(1)); }); }), G.WARM20_2726, Value((0.8 * num(get(L3_72974, NM(189), SITE(109177)))))}; invoke(t166026, NM(199), SITE(109178), t166027, uint32_t(3)); }); })}; invoke(t166024, NM(198), SITE(109179), t166025, uint32_t(1)); }); })}; invoke(t166022, NM(212), SITE(109180), t166023, uint32_t(5)); }); });
if (less(get(L3_72974, NM(189), SITE(109181)), Value(0.02), 1)) {
(void)({ const Value t166030[] = {K_72969, ({ const Value t166031 = P14_72972; ({ const Value t166032[] = {Value((x_72978 + 2.2))}; invoke(t166031, NM(90), SITE(109182), t166032, uint32_t(1)); }); }), ({ const Value t166033 = P14_72972; ({ const Value t166034[] = {Value(2.0)}; invoke(t166033, NM(207), SITE(109183), t166034, uint32_t(1)); }); }), Value((3.4 * num(get(P14_72972, NM(200), SITE(109184))))), G.WARM20_2726, Value((0.6 * num(get(L3_72974, NM(189), SITE(109185)))))}; call(G.glow2_2080, undefined, t166030, uint32_t(6)); });
}
(void)({ Value t166037 = ({ const Value t166035[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_72973, undefined, t166035, uint32_t(1)); }); f3269(K_72969, P14_72972, (-24.0), Value(6.0), Value(2.2), Value(0.7), t166037, ({ const Value t166036[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_72973, undefined, t166036, uint32_t(1)); })); });
(void)({ const Value t166038 = P14_72972; ({ const Value t166039[] = {listed({listed({listed({Value((x_72978 + 7.0)), Value(0.0)}), listed({Value((x_72978 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t166038, NM(213), SITE(109186), t166039, uint32_t(3)); }); });
(void)({ const Value t166040[] = {K_72969, P14_72972, Value((x_72978 + 7.0)), Value(9.2)}; call(G.blinker_2755, undefined, t166040, uint32_t(4)); });
(void)({ const Value t166041[] = {K_72969, add(add(get(i_72970, NM(64), SITE(109187)), Value(x_72978)), Value(9.0)), Value((num(get(i_72970, NM(88), SITE(109188))) - 2.0)), ({ Obj* t166042 = object(2); t166042->put(NM(96), Value((-1.0))); copyInto(t166042, ({ const Value t166043[] = {K_72969, get(i_72970, NM(64), SITE(109189)), Value(Jmod(num(get(i_72970, NM(86), SITE(109190))), 5.0))}; call(G.leap2_2748, undefined, t166043, uint32_t(3)); })); Value{t166042}; })}; call(G.who_2747, undefined, t166041, uint32_t(4)); });
return undefined;
}
// iceblock 90294
Value w12096(const Call& c) { (void)c;     Value q2_73233 = c[0]; 
return ({ const Value t166680[] = {Value(5.0), Value(function(w12097, "", 1, {}, 2))}; call(q2_73233, undefined, t166680, uint32_t(2)); });
}
// matsu 90858
Value w12170(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73563 = c[0]; 
double b_73564 = ((num(({ const Value t167230[] = {s2_73563, Value(1.0)}; call(G.hash_29, undefined, t167230, uint32_t(2)); })) - 0.5) * 0.5); Value m3_73566 = Value(array()); Value bark2_73567 = Value(array());
{ double i_73571 = 0.0;
for (; (i_73571 <= 8.0); (i_73571 = (i_73571 + 1.0))) {
(void)({ const Value t167232 = bark2_73567; ({ const Value t167233[] = {listed({Value(({ double t167234 = f12171(((i_73571 / 8.0) * 0.86), b_73564, s2_73563); (t167234 - (0.03 * (1.0 - (i_73571 / 11.0)))); })), Value(((i_73571 / 8.0) * 0.86))})}; invoke(t167232, NM(5), SITE(109849), t167233, uint32_t(1)); }); });
} }
{ double i_73572 = 8.0;
for (; (i_73572 >= 0.0); (i_73572 = (i_73572 - 1.0))) {
(void)({ const Value t167236 = bark2_73567; ({ const Value t167237[] = {listed({Value(({ double t167238 = f12171(((i_73572 / 8.0) * 0.86), b_73564, s2_73563); (t167238 + (0.03 * (1.0 - (i_73572 / 11.0)))); })), Value(((i_73572 / 8.0) * 0.86))})}; invoke(t167236, NM(5), SITE(109850), t167237, uint32_t(1)); }); });
} }
(void)({ const Value t167239 = m3_73566; ({ const Value t167240[] = {bark2_73567}; invoke(t167239, NM(5), SITE(109851), t167240, uint32_t(1)); }); });
double n3_73568 = 6.0;
{ double i_73573 = 0.0;
for (; (i_73573 < n3_73568); (i_73573 = (i_73573 + 1.0))) {
{
double u_73574 = (0.4 + ((0.56 * i_73573) / (n3_73568 - 1.0))); double d_73575 = (truthy(double(i32(i_73573) & i32(1.0))) ? 1.0 : (-1.0)); double w_73576 = ((0.27 * (1.15 - u_73574)) + 0.1); double x_73577 = ({ double t167242 = f12171((u_73574 * 0.86), b_73564, s2_73563); (t167242 + (((d_73575 * w_73576) * 0.72) * ((i_73573 == (n3_73568 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t167243 = m3_73566; ({ const Value t167244[] = {({ const Value t167245[] = {Value(f12171((u_73574 * 0.8), b_73564, s2_73563)), Value((u_73574 * 0.8)), Value(x_73577), Value((u_73574 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_2090, undefined, t167245, uint32_t(6)); }), ({ const Value t167246[] = {Value(({ double t167247 = (num(s2_73563) * 11.0); (t167247 + i_73573); })), Value(x_73577), Value((u_73574 * 0.97)), Value(w_73576), Value((0.05 + (0.016 * num(({ const Value t167248[] = {s2_73563, Value(i_73573)}; call(G.hash_29, undefined, t167248, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_2093, undefined, t167246, uint32_t(7)); }), ({ const Value t167249[] = {Value(({ double t167250 = (num(s2_73563) * 5.0); (t167250 + i_73573); })), Value((x_73577 + ((d_73575 * w_73576) * 0.2))), Value(((u_73574 * 0.97) + 0.035)), Value((w_73576 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_2093, undefined, t167249, uint32_t(7)); })}; invoke(t167243, NM(5), SITE(109852), t167244, uint32_t(3)); }); });
}
} }
Value g_73569 = ({ const Value t167251[] = {m3_73566}; call(G.many3_2089, undefined, t167251, uint32_t(1)); });
(void)({ const Value t167252 = bark2_73567; set(g_73569, NM(195), t167252, SITE(109853)); t167252; });
(void)({ const double t167253 = 20.0; set(g_73569, NM(1403), Value(t167253), SITE(109854)); t167253; });
(void)({ const Value t167254 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f12171(0.3, b_73564, s2_73563) - 0.02)), Value(0.3)}), listed({Value((f12171(0.4, b_73564, s2_73563) - 0.34)), Value(0.42)}), listed({Value((f12171(0.6, b_73564, s2_73563) - 0.1)), Value(0.56)}), listed({Value((f12171(0.6, b_73564, s2_73563) - 0.26)), Value(0.68)}), listed({Value((f12171(0.8, b_73564, s2_73563) - 0.2)), Value(0.88)}), listed({Value(f12171(0.86, b_73564, s2_73563)), Value(1.0)}), listed({Value((f12171(0.8, b_73564, s2_73563) + 0.22)), Value(0.86)}), listed({Value((f12171(0.7, b_73564, s2_73563) + 0.06)), Value(0.72)}), listed({Value((f12171(0.6, b_73564, s2_73563) + 0.32)), Value(0.6)}), listed({Value((f12171(0.4, b_73564, s2_73563) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_73569, NM(312), t167254, SITE(109855)); t167254; });
return g_73569;
}
// function 92182
Value w12243(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73947 = c.fn->held_()[0]; const Value P14_73948 = c.fn->held_()[1]; const Value G15_73951 = c.fn->held_()[2]; const double n3_73954 = num(c.fn->held_()[3]); const Value X_73952 = c.fn->held_()[4];   
return ({ const Value t167825[] = {K_73947, P14_73948, Value((num(G15_73951) * 0.5)), Value((num(G15_73951) * 0.5)), Value((n3_73954 + 1.0)), X_73952}; call(G.townhouse2_2887, undefined, t167825, uint32_t(6)); });
}
// shine2 92601
Value w12252(const Call& c) { Globals& G = *now_; (void)c;     Value K_73976 = c[0]; Value X_73977 = c[1]; Value q2_73978 = c[2]; Value k_73979 = c[3]; 
return ({ const Value t167843[] = {K_73976, null, Value(function(w12253, "", 1, {X_73977, q2_73978, k_73979}, 2))}; call(G.alive_1522, undefined, t167843, uint32_t(3)); });
}
// band2 94660
Value w12370(const Call& c) { (void)c;     Value K_74872 = c[0]; Value a2_74873 = c[1]; Value b_74874 = c[2]; Value z_74875 = c[3]; Value h0_74876 = c[4]; Value h1_74877 = c[5]; Value col_74878 = c[6]; 
const Value t170291 = K_74872; needObject(t170291); Value c2_74879 = get(t170291, NM(110), SITE(111360)); Value PX_74880 = get(t170291, NM(268), SITE(111361)); Value PY_74881 = get(t170291, NM(269), SITE(111362)); Value world_74882 = get(t170291, NM(101), SITE(111363));
(void)({ const Value t170292 = c2_74879; invoke(t170292, NM(141), SITE(111364), nullptr, uint32_t(0)); });
{ Value X_74883 = a2_74873;
for (; less(X_74883, b_74874, 2); (void)(X_74883 = add(X_74883, Value(10.0)))) {
(void)({ const Value t170294 = c2_74879; ({ const Value t170295[] = {({ const Value t170296[] = {X_74883, z_74875}; call(PX_74880, undefined, t170296, uint32_t(2)); }), ({ const Value t170297[] = {add(({ const Value t170298 = world_74882; ({ const Value t170299[] = {X_74883}; invoke(t170298, NM(344), SITE(111365), t170299, uint32_t(1)); }); }), h1_74877), z_74875}; call(PY_74881, undefined, t170297, uint32_t(2)); })}; invoke(t170294, NM(147), SITE(111366), t170295, uint32_t(2)); }); });
} }
(void)({ const Value t170300 = c2_74879; ({ const Value t170301[] = {({ const Value t170302[] = {b_74874, z_74875}; call(PX_74880, undefined, t170302, uint32_t(2)); }), ({ const Value t170303[] = {add(({ const Value t170304 = world_74882; ({ const Value t170305[] = {b_74874}; invoke(t170304, NM(344), SITE(111367), t170305, uint32_t(1)); }); }), h1_74877), z_74875}; call(PY_74881, undefined, t170303, uint32_t(2)); })}; invoke(t170300, NM(147), SITE(111368), t170301, uint32_t(2)); }); });
{ Value X_74884 = b_74874;
for (; less(X_74884, a2_74873, 3); (void)(X_74884 = Value((num(X_74884) - 10.0)))) {
(void)({ const Value t170307 = c2_74879; ({ const Value t170308[] = {({ const Value t170309[] = {X_74884, z_74875}; call(PX_74880, undefined, t170309, uint32_t(2)); }), ({ const Value t170310[] = {add(({ const Value t170311 = world_74882; ({ const Value t170312[] = {X_74884}; invoke(t170311, NM(344), SITE(111369), t170312, uint32_t(1)); }); }), h0_74876), z_74875}; call(PY_74881, undefined, t170310, uint32_t(2)); })}; invoke(t170307, NM(147), SITE(111370), t170308, uint32_t(2)); }); });
} }
(void)({ const Value t170313 = c2_74879; ({ const Value t170314[] = {({ const Value t170315[] = {a2_74873, z_74875}; call(PX_74880, undefined, t170315, uint32_t(2)); }), ({ const Value t170316[] = {add(({ const Value t170317 = world_74882; ({ const Value t170318[] = {a2_74873}; invoke(t170317, NM(344), SITE(111371), t170318, uint32_t(1)); }); }), h0_74876), z_74875}; call(PY_74881, undefined, t170316, uint32_t(2)); })}; invoke(t170313, NM(147), SITE(111372), t170314, uint32_t(2)); }); });
(void)({ const Value t170319 = c2_74879; invoke(t170319, NM(146), SITE(111373), nullptr, uint32_t(0)); });
(void)({ const Value t170320 = col_74878; set(c2_74879, NM(49), t170320, SITE(111374)); t170320; });
(void)({ const Value t170321 = c2_74879; invoke(t170321, NM(143), SITE(111375), nullptr, uint32_t(0)); });
return undefined;
}
// mast3 94859
Value w12387(const Call& c) { Globals& G = *now_; (void)c;     Value K_74958 = c[0]; Value P14_74959 = c[1]; Value a2_74960 = c[2]; Value h4_74961 = c[3]; 
return ({ const Value t170448 = P14_74959; ({ const Value t170449[] = {listed({listed({listed({a2_74960, Value(0.0)}), listed({a2_74960, h4_74961})})}), ({ const Value t170451 = ({ const Value t170450[] = {K_74958}; call(G.near6_2076, undefined, t170450, uint32_t(1)); }); ({ const Value t170452[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t170451, undefined, t170452, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_74959, NM(200), SITE(111446))))))}; invoke(t170448, NM(213), SITE(111447), t170449, uint32_t(3)); }); });
}
// ricework 95091
Value w12416(const Call& c) { Globals& G = *now_; (void)c;     Value K_75118 = c[0]; Value q2_75119 = c[1]; Value T4_75120 = c[2]; 
const Value t170947 = listOf(({ const Value t170945[] = {({ const Value t170946[] = {K_75118}; call(G.dayOf2_2790, undefined, t170946, uint32_t(1)); })}; call(G.crop2_2796, undefined, t170945, uint32_t(1)); })); Value k_75121 = element(t170947, 0.0); double dir_75122 = (less(({ const Value t170948 = T4_75120; ({ const Value t170949[] = {Value(1.0)}; invoke(t170948, NM(108), SITE(111725), t170949, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t170953 = listOf(({ const Value t170950[] = {get(K_75118, NM(105), SITE(111726)), Value(0.8), Value(44.0), Value((num(({ const Value t170951 = T4_75120; ({ const Value t170952[] = {Value(2.0)}; invoke(t170951, NM(108), SITE(111727), t170952, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_2853, undefined, t170950, uint32_t(5)); })); Value u_75123 = element(t170953, 0.0); Value a2_75124 = element(t170953, 1.0); Value X_75125 = ({ Value t170954 = get(q2_75119, NM(64), SITE(111728)); add(t170954, Value((dir_75122 * num(u_75123)))); }); Value P14_75126 = ({ const Value t170955[] = {K_75118, ({ const Value t170956 = K_75118; ({ const Value t170957[] = {X_75125, get(q2_75119, NM(88), SITE(111729))}; invoke(t170956, NM(268), SITE(111730), t170957, uint32_t(2)); }); }), add(({ const Value t170958 = K_75118; ({ const Value t170959[] = {({ const Value t170960 = get(K_75118, NM(63), SITE(111731)); ({ const Value t170961[] = {X_75125, get(q2_75119, NM(88), SITE(111732))}; invoke(t170960, NM(6), SITE(111733), t170961, uint32_t(2)); }); }), get(q2_75119, NM(88), SITE(111734))}; invoke(t170958, NM(269), SITE(111735), t170959, uint32_t(2)); }); }), Value(1.0)), get(T4_75120, NM(200), SITE(111736)), get(T4_75120, NM(205), SITE(111737)), Value(dir_75122)}; call(G.pen6_2793, undefined, t170955, uint32_t(6)); }); Value f3_75127 = ({ const Value t170962[] = {K_75118}; call(G.near6_2076, undefined, t170962, uint32_t(1)); }); Value g_75128 = get(get(K_75118, NM(110), SITE(111738)), NM(163), SITE(111739));
(void)({ const double t170963 = 0.9; set(get(K_75118, NM(110), SITE(111740)), NM(144), Value(t170963), SITE(111741)); t170963; });
if ((equal(k_75121, TX(20)) || (equal(k_75121, TX(1969)) && less(({ const Value t170964[] = {K_75118}; call(G.dayOf2_2790, undefined, t170964, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_75129 = 0.0;
for (; (j_75129 < 2.0); (j_75129 = (j_75129 + 1.0))) {
(void)({ const Value t170966 = K_75118; ({ const Value t170967[] = {({ Value t170968 = get(q2_75119, NM(64), SITE(111742)); add(t170968, Value((j_75129 * 3.0))); }), get(q2_75119, NM(88), SITE(111743)), ({ Obj* t170969 = object(7); copyInto(t170969, ({ const Value t170970 = K_75118; ({ const Value t170971[] = {({ Value t170972 = get(q2_75119, NM(92), SITE(111744)); add(t170972, Value(j_75129)); })}; invoke(t170970, NM(330), SITE(111745), t170971, uint32_t(1)); }); })); t170969->put(NM(125), Value(2.0)); t170969->put(NM(126), TX(8364)); t170969->put(NM(95), TX(616)); t170969->put(NM(105), Value(({ double t170973 = (num(get(K_75118, NM(105), SITE(111746))) * 0.3); (t170973 + j_75129); }))); t170969->put(NM(96), Value((truthy(j_75129) ? 1.0 : (-1.0)))); t170969->put(NM(113), TX(8365)); Value{t170969}; })}; invoke(t170966, NM(107), SITE(111747), t170967, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t170975 = get(K_75118, NM(110), SITE(111748)); ({ const double t170974 = (num(g_75128) * num(a2_75124)); set(t170975, NM(163), Value(t170974), SITE(111749)); t170974; }); });
if ((equal(k_75121, TX(47)) || equal(k_75121, TX(13)))) {
{
(void)({ const Value t170976 = P14_75126; ({ const Value t170977[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t170978[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_75127, undefined, t170978, uint32_t(1)); })}; invoke(t170976, NM(212), SITE(111750), t170977, uint32_t(5)); }); });
(void)({ const Value t170979 = P14_75126; ({ const Value t170980[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t170981[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_75127, undefined, t170981, uint32_t(1)); }), Value(1.4)}; invoke(t170979, NM(213), SITE(111751), t170980, uint32_t(3)); }); });
(void)({ const Value t170982 = P14_75126; ({ const Value t170983[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t170984[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_75127, undefined, t170984, uint32_t(1)); })}; invoke(t170982, NM(215), SITE(111752), t170983, uint32_t(4)); }); });
(void)({ const Value t170985 = P14_75126; ({ const Value t170986[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t170987[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_75127, undefined, t170987, uint32_t(1)); })}; invoke(t170985, NM(215), SITE(111753), t170986, uint32_t(4)); }); });
(void)({ const Value t170988 = P14_75126; ({ const Value t170989[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t170990[] = {listed({Value(112.0), Value(134.0), Value(79.0)})}; call(f3_75127, undefined, t170990, uint32_t(1)); })}; invoke(t170988, NM(211), SITE(111754), t170989, uint32_t(2)); }); });
(void)({ const Value t170991 = get(K_75118, NM(110), SITE(111755)); invoke(t170991, NM(54), SITE(111756), nullptr, uint32_t(0)); });
(void)({ const Value t170992 = get(K_75118, NM(110), SITE(111757)); ({ const Value t170993[] = {Value(0.0), Value(((-0.5) * num(get(T4_75120, NM(200), SITE(111758)))))}; invoke(t170992, NM(165), SITE(111759), t170993, uint32_t(2)); }); });
(void)({ const Value t170994 = K_75118; ({ const Value t170995[] = {X_75125, get(q2_75119, NM(88), SITE(111760)), ({ Obj* t170996 = object(5); copyInto(t170996, ({ const Value t170997 = K_75118; ({ const Value t170998[] = {get(q2_75119, NM(92), SITE(111761))}; invoke(t170997, NM(330), SITE(111762), t170998, uint32_t(1)); }); })); t170996->put(NM(125), Value(2.0)); t170996->put(NM(126), TX(8364)); t170996->put(NM(95), TX(857)); t170996->put(NM(96), Value(dir_75122)); Value{t170996}; })}; invoke(t170994, NM(107), SITE(111763), t170995, uint32_t(3)); }); });
(void)({ const Value t170999 = get(K_75118, NM(110), SITE(111764)); invoke(t170999, NM(61), SITE(111765), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t171000 = P14_75126; ({ const Value t171001[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t171002[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_75127, undefined, t171002, uint32_t(1)); })}; invoke(t171000, NM(212), SITE(111766), t171001, uint32_t(5)); }); });
(void)({ const Value t171003 = P14_75126; ({ const Value t171004[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t171005[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_75127, undefined, t171005, uint32_t(1)); })}; invoke(t171003, NM(212), SITE(111767), t171004, uint32_t(5)); }); });
(void)({ const Value t171006 = P14_75126; ({ const Value t171007[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t171008[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_75127, undefined, t171008, uint32_t(1)); })}; invoke(t171006, NM(212), SITE(111768), t171007, uint32_t(5)); }); });
(void)({ const Value t171009 = P14_75126; ({ const Value t171010[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t171011[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_75127, undefined, t171011, uint32_t(1)); })}; invoke(t171009, NM(211), SITE(111769), t171010, uint32_t(2)); }); });
(void)({ const Value t171012 = P14_75126; ({ const Value t171013[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t171014[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_75127, undefined, t171014, uint32_t(1)); })}; invoke(t171012, NM(212), SITE(111770), t171013, uint32_t(5)); }); });
(void)({ const Value t171015 = P14_75126; ({ const Value t171016[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t171017[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_75127, undefined, t171017, uint32_t(1)); }), Value(2.0)}; invoke(t171015, NM(213), SITE(111771), t171016, uint32_t(3)); }); });
}
}
(void)({ const Value t171018 = g_75128; set(get(K_75118, NM(110), SITE(111772)), NM(163), t171018, SITE(111773)); t171018; });
return undefined;
}
// road5 96089
Value w12521(const Call& c) { Globals& G = *now_; (void)c;     Value K_75801 = c[0]; Value o_75802 = c[1]; 
(void)({ const Value t172931[] = {K_75801, o_75802}; call(G.centre_6217, undefined, t172931, uint32_t(2)); });
(void)f3437(K_75801, o_75802);
(void)f3446(K_75801);
return undefined;
}
// function 97327
Value w12594(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_76032 = c[0]; 
if (less(get(self, NM(828), SITE(113067)), Value(0.02), 1)) {
(void)({ const double t173299 = ({ Value t173298 = ({ const Value t173297 = get(o_76032, NM(828), SITE(113068)); truthy(t173297) ? t173297 : Value(0.0); }); Jmax(num(t173298), num(get(self, NM(828), SITE(113069)))); }); set(o_76032, NM(828), Value(t173299), SITE(113070)); t173299; });
}
return undefined;
}
// function 99994
Value w12808(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77249 = c.fn->held_()[0];  Value X_77323 = c[0]; Value i_77324 = c[1]; Value h4_77325 = c[2]; 
double n3_77326 = (3.0 + double(less(({ const Value t175465[] = {Value(8.0)}; call(h4_77325, undefined, t175465, uint32_t(1)); }), Value(0.45), 0)));
{ double e_77327 = 0.0;
for (; (e_77327 < n3_77326); (e_77327 = (e_77327 + 1.0))) {
{
Value c2_77328 = ({ const Value t175467[] = {(less(({ const Value t175468[] = {Value(e_77327)}; call(h4_77325, undefined, t175468, uint32_t(1)); }), Value(0.25), 0) ? listed({Value(122.0), Value(128.0), Value(104.0)}) : listed({Value(176.0), Value(160.0), Value(128.0)})), Value((0.84 + (0.26 * num(({ const Value t175469[] = {Value(e_77327), Value(1.0)}; call(h4_77325, undefined, t175469, uint32_t(2)); })))))}; call(G.dim5_3137, undefined, t175467, uint32_t(2)); }); double q2_77329 = (double(i32(e_77327) & i32(1.0)) * 0.33); double k_77330 = (0.1 * num(({ const Value t175470[] = {Value(e_77327), Value(2.0)}; call(h4_77325, undefined, t175470, uint32_t(2)); }))); double y_77331 = (e_77327 * 0.2);
if (!truthy(get(K_77249, NM(1674), SITE(114333)))) {
{
(void)({ const Value t175471 = K_77249; ({ const Value t175472[] = {listed({listed({add(add(X_77323, Value(q2_77329)), Value(0.04)), Value(y_77331), Value((0.03 + k_77330))}), listed({add(add(X_77323, Value(q2_77329)), Value(0.62)), Value(y_77331), Value((0.03 + k_77330))}), listed({add(add(X_77323, Value(q2_77329)), Value(0.6)), Value((y_77331 + 0.19)), Value((0.03 + k_77330))}), listed({add(add(X_77323, Value(q2_77329)), Value(0.06)), Value((y_77331 + 0.19)), Value((0.03 + k_77330))})}), ({ const Value t175473[] = {c2_77328, Value((0.8 + (0.16 * num(({ const Value t175474[] = {Value(e_77327), Value(3.0)}; call(h4_77325, undefined, t175474, uint32_t(2)); })))))}; call(G.dim5_3137, undefined, t175473, uint32_t(2)); })}; invoke(t175471, NM(625), SITE(114334), t175472, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t175475 = K_77249; ({ const Value t175476[] = {listed({listed({add(add(X_77323, Value(q2_77329)), Value(0.05)), Value(y_77331), Value((0.04 + k_77330))}), listed({add(add(X_77323, Value(q2_77329)), Value(0.6)), Value(y_77331), Value((0.04 + k_77330))}), listed({add(add(X_77323, Value(q2_77329)), Value(0.66)), Value((y_77331 + 0.12)), Value((0.02 + k_77330))}), listed({add(X_77323, Value(q2_77329)), Value((y_77331 + 0.12)), Value((0.02 + k_77330))})}), ({ const Value t175477[] = {c2_77328, Value(0.8)}; call(G.dim5_3137, undefined, t175477, uint32_t(2)); })}; invoke(t175475, NM(625), SITE(114335), t175476, uint32_t(2)); }); });
(void)({ const Value t175478 = K_77249; ({ const Value t175479[] = {listed({listed({add(X_77323, Value(q2_77329)), Value((y_77331 + 0.12)), Value((0.02 + k_77330))}), listed({add(add(X_77323, Value(q2_77329)), Value(0.66)), Value((y_77331 + 0.12)), Value((0.02 + k_77330))}), listed({add(add(X_77323, Value(q2_77329)), Value(0.58)), Value((y_77331 + 0.21)), Value((0.16 + k_77330))}), listed({add(add(X_77323, Value(q2_77329)), Value(0.08)), Value((y_77331 + 0.21)), Value((0.16 + k_77330))})}), c2_77328}; invoke(t175478, NM(625), SITE(114336), t175479, uint32_t(2)); }); });
(void)({ const Value t175480 = K_77249; ({ const Value t175481[] = {add(X_77323, Value(q2_77329)), Value((0.03 + k_77330)), Value((0.5 + k_77330)), Value(y_77331), Value((y_77331 + 0.2)), ({ const Value t175482[] = {c2_77328, Value(0.7)}; call(G.dim5_3137, undefined, t175482, uint32_t(2)); })}; invoke(t175480, NM(91), SITE(114337), t175481, uint32_t(6)); }); });
if ((e_77327 == (n3_77326 - 1.0))) {
(void)({ const Value t175483 = K_77249; ({ const Value t175484[] = {add(add(X_77323, Value(q2_77329)), Value(0.06)), add(add(X_77323, Value(q2_77329)), Value(0.6)), Value((0.14 + k_77330)), Value((0.5 + k_77330)), Value((y_77331 + 0.21)), Value((y_77331 + 0.19)), ({ const Value t175485[] = {c2_77328, Value(1.08)}; call(G.dim5_3137, undefined, t175485, uint32_t(2)); })}; invoke(t175483, NM(397), SITE(114338), t175484, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// sheet3 101766
Value w12903(const Call& c) { Globals& G = *now_; (void)c;      
Value k_77806 = ({ const Value t177027 = global(NM(31), SITE(115176)); ({ const Value t177028[] = {TX(310)}; invoke(t177027, NM(604), SITE(115177), t177028, uint32_t(1)); }); });
(void)({ const double t177030 = ({ const double t177029 = G.CELL13_3202; set(k_77806, NM(344), Value(t177029), SITE(115178)); t177029; }); set(k_77806, NM(51), Value(t177030), SITE(115179)); t177030; });
return ({ const Value t177031 = k_77806; ({ const Value t177032[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t177031, NM(605), SITE(115180), t177032, uint32_t(2)); }); });
}
// mixc6 101771
Value w12904(const Call& c) { (void)c;     Value a2_77807 = c[0]; Value b_77808 = c[1]; Value t_77809 = c[2]; 
return listed({({ Value t177034 = element(a2_77807, 0.0); add(t177034, Value((({ Value t177033 = element(b_77808, 0.0); (num(t177033) - num(element(a2_77807, 0.0))); }) * num(t_77809)))); }), ({ Value t177036 = element(a2_77807, 1.0); add(t177036, Value((({ Value t177035 = element(b_77808, 1.0); (num(t177035) - num(element(a2_77807, 1.0))); }) * num(t_77809)))); }), ({ Value t177038 = element(a2_77807, 2.0); add(t177038, Value((({ Value t177037 = element(b_77808, 2.0); (num(t177037) - num(element(a2_77807, 2.0))); }) * num(t_77809)))); })});
}
// function 102263
Value w13003(const Call& c) { (void)c;     Value f3_78238 = c[0]; 
return add(get(f3_78238, NM(1651), SITE(115757)), Value(1.36));
}
// function 102921
Value w13171(const Call& c) { (void)c;     Value d_79100 = c[0]; 
return get(d_79100, NM(212), SITE(116547));
}
// u 103173
Value w13210(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_79331 = c.fn->held_()[0];  Value m3_79341 = c[0]; 
return Value(({ Value t179324 = ({ Value t179323 = get(d_79331, NM(0), SITE(116841)); add(t179323, Value(({ double t179322 = (num(m3_79341) - num(element(get(d_79331, NM(212), SITE(116842)), 0.0))); (t179322 * num(get(d_79331, NM(529), SITE(116843)))); }))); }); (num(t179324) / num(get(self, NM(3024), SITE(116844)))); }));
}
// taper2 103386
Value w13224(const Call& c) { Globals& G = *now_; (void)c;     Value r_79392 = c[0]; 
Value g_79393 = ({ const Value t179401[] = {get(r_79392, NM(584), SITE(116891)), ({ Value t179402 = get(r_79392, NM(611), SITE(116892)); add(t179402, Value((0.3 * num(get(r_79392, NM(167), SITE(116893)))))); })}; call(G.span5_3234, undefined, t179401, uint32_t(2)); });
return ({ const Value t179405 = g_79393; !truthy(t179405) ? t179405 : Value(({ double t179404 = ({ Value t179403 = element(g_79393, 1.0); (num(t179403) - num(element(g_79393, 0.0))); }); (t179404 < (0.96 * num(get(r_79392, NM(30), SITE(116894))))); })); });
}
// put 106381
Value w13354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_79784 = c[0]; Value col_79785 = c[1]; Value k_79786 = c[2]; Value t180313 = c[3]; if (t180313.undef()) t180313 = Value(0.0); Value w0_79787 = t180313; Value t180314 = c[4]; if (t180314.undef()) t180314 = Value(0.0); Value w1_79788 = t180314; 
if (({ double t180315 = (num(add(get(self, NM(97), SITE(117522)), Value(1.0))) * 24.0); less(Value(t180315), get(get(self, NM(76), SITE(117523)), NM(3004), SITE(117524)), 1); })) {
{
Value b_79791 = ({ const Value t180316[] = {Value((num(get(get(self, NM(76), SITE(117525)), NM(3004), SITE(117526))) * 2.0))}; construct(global(NM(1719), SITE(117527)), t180316, uint32_t(1)); });
(void)({ const Value t180318 = ({ const Value t180317[] = {b_79791}; construct(global(NM(1119), SITE(117528)), t180317, uint32_t(1)); }); ({ const Value t180319[] = {get(self, NM(834), SITE(117529))}; invoke(t180318, NM(162), SITE(117530), t180319, uint32_t(1)); }); });
(void)({ const Value t180320 = b_79791; set(self, NM(76), t180320, SITE(117531)); t180320; });
(void)({ const Value t180322 = ({ const Value t180321[] = {b_79791}; construct(global(NM(490), SITE(117532)), t180321, uint32_t(1)); }); set(self, NM(166), t180322, SITE(117533)); t180322; });
(void)({ const Value t180324 = ({ const Value t180323[] = {b_79791}; construct(global(NM(1119), SITE(117534)), t180323, uint32_t(1)); }); set(self, NM(834), t180324, SITE(117535)); t180324; });
}
}
double i_79789 = (num(get(self, NM(97), SITE(117536))) * 6.0); double j_79790 = ((num(get(self, NM(97), SITE(117537))) * 24.0) + 12.0);
(void)({ Value t180326 = get(self, NM(166), SITE(117538)); ({ const Value t180325 = element(p_79784, 0.0); put(t180326, Value(i_79789), t180325); t180325; }); });
(void)({ Value t180328 = get(self, NM(166), SITE(117539)); ({ const Value t180327 = element(p_79784, 1.0); put(t180328, Value((i_79789 + 1.0)), t180327); t180327; }); });
(void)({ Value t180330 = get(self, NM(166), SITE(117540)); ({ const Value t180329 = element(p_79784, 2.0); put(t180330, Value((i_79789 + 2.0)), t180329); t180329; }); });
(void)({ Value t180333 = get(self, NM(834), SITE(117541)); ({ const Value t180332 = ({ const Value t180331[] = {element(col_79785, 0.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t180331, uint32_t(3)); }); put(t180333, Value(j_79790), t180332); t180332; }); });
(void)({ Value t180336 = get(self, NM(834), SITE(117542)); ({ const Value t180335 = ({ const Value t180334[] = {element(col_79785, 1.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t180334, uint32_t(3)); }); put(t180336, Value((j_79790 + 1.0)), t180335); t180335; }); });
(void)({ Value t180339 = get(self, NM(834), SITE(117543)); ({ const Value t180338 = ({ const Value t180337[] = {element(col_79785, 2.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t180337, uint32_t(3)); }); put(t180339, Value((j_79790 + 2.0)), t180338); t180338; }); });
(void)({ const Value t180340 = k_79786; put(get(self, NM(834), SITE(117544)), Value((j_79790 + 3.0)), t180340); t180340; });
(void)({ const Value t180341 = w0_79787; put(get(self, NM(166), SITE(117545)), Value((i_79789 + 4.0)), t180341); t180341; });
(void)({ const Value t180342 = w1_79788; put(get(self, NM(166), SITE(117546)), Value((i_79789 + 5.0)), t180342); t180342; });
({ const Value t180343 = self; const Value t180345 = get(t180343, NM(97), SITE(117547)); const double t180346 = (num(t180345) + 1.0); set(t180343, NM(97), Value(t180346), SITE(117548)); t180346; });
return undefined;
}
// function 107999
Value w13627(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_81298 = c[0]; 
return Value((!equal(t2_81298, ({ Value t183416; t183416 = ({ const Value t183417 = element(get(self, NM(117), SITE(120671)), 0.0); if (t183417.none()) goto L183415; get(t183417, NM(104), SITE(120672)); }); L183415: t183416; })) && !equal(t2_81298, ({ Value t183419; t183419 = ({ const Value t183420 = element(get(self, NM(117), SITE(120673)), 1.0); if (t183420.none()) goto L183418; get(t183420, NM(104), SITE(120674)); }); L183418: t183419; }))));
}
// function 108173
Value w13638(const Call& c) { (void)c;     Value p2_81367 = c[0]; Value q3_81368 = c[1]; 
return Value(({ Value t183730 = get(p2_81367, NM(97), SITE(120986)); (num(t183730) - num(get(q3_81368, NM(97), SITE(120987)))); }));
}
// over 110023
Value w13745(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81731 = c[0]; 
(void)({ const Value t184574[] = {P14_81731, Value(52.0), Value(150.0), Value(159.0), G.BLU_3486}; call(G.beam_3485, undefined, t184574, uint32_t(5)); });
return undefined;
}
// function 111290
Value w13844(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_81956 = c.fn->held_()[0];   
(void)({ const Value t186078 = P14_81956; ({ const Value t186079[] = {({ const Value t186080[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3451, undefined, t186080, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t186078, NM(166), SITE(121726), t186079, uint32_t(2)); }); });
(void)({ const Value t186081 = P14_81956; ({ const Value t186082[] = {({ const Value t186083[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3451, undefined, t186083, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.3), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t186081, NM(201), SITE(121727), t186082, uint32_t(4)); }); });
return undefined;
}
// back 111519
Value w13859(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81980 = c[0]; 
(void)({ const Value t186268[] = {P14_81980, TX(8689)}; call(G.line5_3474, undefined, t186268, uint32_t(2)); });
(void)({ const Value t186269 = P14_81980; ({ const Value t186270[] = {({ const Value t186271[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan2_3453, undefined, t186271, uint32_t(5)); }), TX(1407), Value(0.7)}; invoke(t186269, NM(166), SITE(121774), t186270, uint32_t(3)); }); });
(void)({ const Value t186272[] = {P14_81980, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(8690), Value(true), Value(2.6), TX(8564)}; call(G.lam_6332, undefined, t186272, uint32_t(6)); });
(void)({ const Value t186273 = P14_81980; ({ const Value t186274[] = {TX(1412), ({ const Value t186275[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx_3451, undefined, t186275, uint32_t(5)); })}; invoke(t186273, NM(225), SITE(121775), t186274, uint32_t(2)); }); });
(void)({ const Value t186276 = P14_81980; ({ const Value t186277[] = {({ const Value t186278[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx_3451, undefined, t186278, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t186276, NM(166), SITE(121776), t186277, uint32_t(3)); }); });
(void)f4420(P14_81980);
(void)({ const Value t186279[] = {P14_81980, Value(76.0), TX(2500), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6336, undefined, t186279, uint32_t(5)); });
return undefined;
}
// face 112488
Value w13926(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82165 = c[0]; 
(void)({ const Value t187109 = P14_82165; ({ const Value t187110[] = {({ const Value t187111[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3451, undefined, t187111, uint32_t(4)); }), TX(1415), Value(0.55)}; invoke(t187109, NM(166), SITE(122036), t187110, uint32_t(3)); }); });
return undefined;
}
// crowd2 113340
Value w13989(const Call& c) { (void)c;     Value P14_82340 = c[0]; Value l_82341 = c[1]; Value t188256 = c[2]; if (t188256.undef()) t188256 = Value(0.9); Value s2_82342 = t188256; 
return ({ const Value t188257 = l_82341; ({ const Value t188258[] = {Value(function(w13990, "", 1, {P14_82340, s2_82342}, 2))}; invoke(t188257, NM(12), SITE(122419), t188258, uint32_t(1)); }); });
}
// nose 113982
Value w14038(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82468 = c[0]; 
(void)({ const Value t188987 = P14_82468; ({ const Value t188988[] = {({ const Value t188989[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3451, undefined, t188989, uint32_t(5)); }), TX(2521)}; invoke(t188987, NM(166), SITE(122653), t188988, uint32_t(2)); }); });
(void)({ const Value t188990 = P14_82468; ({ const Value t188991[] = {({ const Value t188992[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3451, undefined, t188992, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1415), Value(0.0)})})}; invoke(t188990, NM(201), SITE(122654), t188991, uint32_t(4)); }); });
(void)({ Value t188994 = ({ const Value t188993[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx_3451, undefined, t188993, uint32_t(5)); }); f4398(P14_82468, t188994, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t188995 = P14_82468; ({ const Value t188996[] = {TX(1839), ({ const Value t188997[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx_3451, undefined, t188997, uint32_t(5)); })}; invoke(t188995, NM(225), SITE(122655), t188996, uint32_t(2)); }); });
(void)({ const Value t188998 = P14_82468; ({ const Value t188999[] = {({ const Value t189000[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx_3451, undefined, t189000, uint32_t(5)); }), TX(2534), Value(0.9)}; invoke(t188998, NM(166), SITE(122656), t188999, uint32_t(3)); }); });
return undefined;
}
// front 115468
Value w14124(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82814 = c[0]; 
(void)({ const Value t191659 = P14_82814; ({ const Value t191660[] = {({ const Value t191661[] = {TX(9394)}; call(G.s_3580, undefined, t191661, uint32_t(1)); }), TX(1407)}; invoke(t191659, NM(76), SITE(123542), t191660, uint32_t(2)); }); });
(void)({ const Value t191662 = P14_82814; ({ const Value t191663[] = {({ const Value t191664[] = {TX(9395)}; call(G.m_3581, undefined, t191664, uint32_t(1)); }), TX(1407)}; invoke(t191662, NM(166), SITE(123543), t191663, uint32_t(2)); }); });
Value B12_82815 = ({ const Value t191665[] = {G.S72_3591, TX(9396)}; call(G.hull4_3582, undefined, t191665, uint32_t(2)); });
(void)({ const Value t191666 = P14_82814; ({ const Value t191667[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t191666, NM(518), SITE(123544), t191667, uint32_t(3)); }); });
(void)({ const Value t191668 = P14_82814; ({ const Value t191669[] = {({ const Value t191670[] = {TX(9397)}; call(G.m_3581, undefined, t191670, uint32_t(1)); }), TX(1415)}; invoke(t191668, NM(166), SITE(123545), t191669, uint32_t(2)); }); });
(void)({ const Value t191671 = P14_82814; ({ const Value t191672[] = {B12_82815}; invoke(t191671, NM(166), SITE(123546), t191672, uint32_t(1)); }); });
(void)({ const Value t191673[] = {P14_82814, B12_82815, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round10_3585, undefined, t191673, uint32_t(6)); });
(void)({ const Value t191674 = P14_82814; ({ const Value t191675[] = {({ const Value t191676[] = {TX(9398)}; call(G.m_3581, undefined, t191676, uint32_t(1)); }), TX(1415)}; invoke(t191674, NM(166), SITE(123547), t191675, uint32_t(2)); }); });
(void)({ const Value t191677 = P14_82814; ({ const Value t191678[] = {({ const Value t191679[] = {TX(9399)}; call(G.m_3581, undefined, t191679, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(1401)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t191677, NM(201), SITE(123548), t191678, uint32_t(4)); }); });
(void)({ const Value t191680 = P14_82814; ({ const Value t191681[] = {({ const Value t191682[] = {TX(9400)}; call(G.s_3580, undefined, t191682, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.4)}; invoke(t191680, NM(1775), SITE(123549), t191681, uint32_t(4)); }); });
(void)({ const Value t191683 = P14_82814; ({ const Value t191684[] = {({ const Value t191685[] = {Value(0.0), Value(116.6), Value(15.0), Value(4.6), Value(1.6)}; call(G.box5_3584, undefined, t191685, uint32_t(5)); }), TX(1415), Value(0.55)}; invoke(t191683, NM(166), SITE(123550), t191684, uint32_t(3)); }); });
(void)({ const Value t191686 = P14_82814; ({ const Value t191687[] = {({ const Value t191688[] = {TX(9401)}; call(G.s_3580, undefined, t191688, uint32_t(1)); }), Value(0.6), TX(1415), Value(0.85)}; invoke(t191686, NM(168), SITE(123551), t191687, uint32_t(4)); }); });
(void)({ const Value t191689 = P14_82814; ({ const Value t191690[] = {({ const Value t191691[] = {TX(9402)}; call(G.s_3580, undefined, t191691, uint32_t(1)); }), Value(0.6), TX(1415), Value(0.85)}; invoke(t191689, NM(168), SITE(123552), t191690, uint32_t(4)); }); });
Value K_82816 = ({ const Value t191692[] = {TX(9403)}; call(G.m_3581, undefined, t191692, uint32_t(1)); });
(void)({ const Value t191693 = P14_82814; ({ const Value t191694[] = {K_82816, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(1407), Value(0.14)}), listed({Value(0.35), TX(1346), Value(0.04)}), listed({Value(1.0), TX(1346), Value(0.46)})})}; invoke(t191693, NM(201), SITE(123553), t191694, uint32_t(4)); }); });
(void)({ const Value t191695 = P14_82814; ({ const Value t191696[] = {({ const Value t191697[] = {TX(9404)}; call(G.s_3580, undefined, t191697, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(1407), Value(0.0)}), listed({Value(0.5), TX(1407), Value(0.07)}), listed({Value(1.0), TX(1407), Value(0.0)})})}; invoke(t191695, NM(1776), SITE(123554), t191696, uint32_t(4)); }); });
(void)({ const Value t191698 = P14_82814; ({ const Value t191699[] = {({ const Value t191700[] = {TX(9405)}; call(G.s_3580, undefined, t191700, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.8)}; invoke(t191698, NM(1775), SITE(123555), t191699, uint32_t(4)); }); });
(void)({ const Value t191701 = P14_82814; ({ const Value t191702[] = {TX(9406), Value(0.5), TX(2484), Value(0.85)}; invoke(t191701, NM(168), SITE(123556), t191702, uint32_t(4)); }); });
(void)({ const Value t191703 = P14_82814; ({ const Value t191704[] = {({ const Value t191705[] = {TX(9407)}; call(G.s_3580, undefined, t191705, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.6), TX(1346), Value(0.2)}), listed({Value(1.0), TX(1346), Value(0.52)})})}; invoke(t191703, NM(1776), SITE(123557), t191704, uint32_t(4)); }); });
Value L3_82817 = ({ const Value t191706[] = {TX(9408)}; call(G.s_3580, undefined, t191706, uint32_t(1)); });
(void)({ const Value t191707 = P14_82814; ({ const Value t191708[] = {L3_82817, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t191707, NM(76), SITE(123558), t191708, uint32_t(2)); }); });
(void)({ const Value t191709 = P14_82814; ({ const Value t191710[] = {L3_82817, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t191709, NM(1776), SITE(123559), t191710, uint32_t(4)); }); });
(void)({ const Value t191711 = P14_82814; ({ const Value t191712[] = {L3_82817, Value(0.8), TX(1415), Value(0.95)}; invoke(t191711, NM(1775), SITE(123560), t191712, uint32_t(4)); }); });
{ double x_82821 = 38.0;
for (; (x_82821 < 64.0); (void)(x_82821 = (x_82821 + 2.2))) {
(void)({ const Value t191714 = P14_82814; ({ const Value t191715[] = {glue({TX(1626), Value(x_82821), TX(9409), Value((x_82821 + 0.3)), TX(9410)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t191714, NM(1775), SITE(123561), t191715, uint32_t(4)); }); });
} }
(void)({ const Value t191716 = P14_82814; ({ const Value t191717[] = {({ const Value t191718[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring3_3583, undefined, t191718, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t191716, NM(76), SITE(123562), t191717, uint32_t(2)); }); });
(void)({ const Value t191719 = P14_82814; ({ const Value t191720[] = {({ const Value t191721[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring3_3583, undefined, t191721, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t191719, NM(1775), SITE(123563), t191720, uint32_t(4)); }); });
(void)({ const Value t191722 = P14_82814; ({ const Value t191723[] = {TX(8540), ({ const Value t191724[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring3_3583, undefined, t191724, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t191722, NM(225), SITE(123564), t191723, uint32_t(3)); }); });
{ double x_82822 = 38.0;
for (; (x_82822 < 49.0); (void)(x_82822 = (x_82822 + 1.6))) {
{
double h4_82823 = std::sqrt((46.0 - Jpow((x_82822 - 43.0), 2.0)));
(void)({ const Value t191726 = P14_82814; ({ const Value t191727[] = {glue({TX(1626), Value(x_82822), TX(25), Value((58.8 - h4_82823)), TX(9307), Value((58.8 + h4_82823))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t191726, NM(1775), SITE(123565), t191727, uint32_t(4)); }); });
}
} }
(void)({ const Value t191728 = P14_82814; ({ const Value t191729[] = {({ const Value t191730[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring3_3583, undefined, t191730, uint32_t(3)); }), TX(1415)}; invoke(t191728, NM(76), SITE(123566), t191729, uint32_t(2)); }); });
(void)({ const Value t191731 = P14_82814; ({ const Value t191732[] = {TX(173), ({ const Value t191733[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring3_3583, undefined, t191733, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t191731, NM(225), SITE(123567), t191732, uint32_t(3)); }); });
(void)({ const Value t191734 = P14_82814; ({ const Value t191735[] = {({ const Value t191736[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring3_3583, undefined, t191736, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.7)}; invoke(t191734, NM(1775), SITE(123568), t191735, uint32_t(4)); }); });
(void)({ const Value t191737 = P14_82814; ({ const Value t191738[] = {({ const Value t191739[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring3_3583, undefined, t191739, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t191737, NM(76), SITE(123569), t191738, uint32_t(2)); }); });
(void)({ const Value t191740 = P14_82814; ({ const Value t191741[] = {({ const Value t191742[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring3_3583, undefined, t191742, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t191740, NM(1775), SITE(123570), t191741, uint32_t(4)); }); });
(void)({ const Value t191743 = P14_82814; ({ const Value t191744[] = {TX(173), ({ const Value t191745[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring3_3583, undefined, t191745, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t191743, NM(225), SITE(123571), t191744, uint32_t(3)); }); });
(void)({ const Value t191746 = P14_82814; ({ const Value t191747[] = {({ const Value t191748[] = {TX(9411)}; call(G.s_3580, undefined, t191748, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.65)}; invoke(t191746, NM(1775), SITE(123572), t191747, uint32_t(4)); }); });
(void)({ const Value t191749[] = {P14_82814, B12_82815, Value(40.0), Value(51.0), TX(1346), Value(0.42)}; call(G.band3_3586, undefined, t191749, uint32_t(6)); });
Value U2_82818 = ({ const Value t191750[] = {TX(9412)}; call(G.s_3580, undefined, t191750, uint32_t(1)); });
(void)({ const Value t191751 = P14_82814; ({ const Value t191752[] = {U2_82818, TX(1415)}; invoke(t191751, NM(76), SITE(123573), t191752, uint32_t(2)); }); });
(void)({ const Value t191753 = P14_82814; ({ const Value t191754[] = {U2_82818, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(1415), Value(0.0)})})}; invoke(t191753, NM(1776), SITE(123574), t191754, uint32_t(4)); }); });
(void)({ const Value t191755 = P14_82814; ({ const Value t191756[] = {U2_82818, Value(0.4), TX(2484), Value(0.7)}; invoke(t191755, NM(1775), SITE(123575), t191756, uint32_t(4)); }); });
(void)({ const Value t191757 = P14_82814; ({ const Value t191758[] = {({ const Value t191759[] = {TX(9413)}; call(G.s_3580, undefined, t191759, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t191757, NM(76), SITE(123576), t191758, uint32_t(2)); }); });
(void)({ const Value t191760 = P14_82814; ({ const Value t191761[] = {TX(1839), ({ const Value t191762[] = {TX(9414)}; call(G.s_3580, undefined, t191762, uint32_t(1)); })}; invoke(t191760, NM(225), SITE(123577), t191761, uint32_t(2)); }); });
{ double i_82824 = 0.0;
for (; (i_82824 < 5.0); (i_82824 = (i_82824 + 1.0))) {
(void)({ const Value t191764 = P14_82814; ({ const Value t191765[] = {glue({TX(1626), Value((62.4 + (i_82824 * 1.5))), TX(9415)}), Value(0.2), TX(1415), Value(0.3)}; invoke(t191764, NM(1775), SITE(123578), t191765, uint32_t(4)); }); });
} }
(void)({ const Value t191766 = P14_82814; ({ const Value t191767[] = {({ const Value t191768[] = {TX(9413)}; call(G.s_3580, undefined, t191768, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.8)}; invoke(t191766, NM(1775), SITE(123579), t191767, uint32_t(4)); }); });
Value M7_82819 = ({ const Value t191769[] = {TX(9416)}; call(G.m_3581, undefined, t191769, uint32_t(1)); });
(void)({ const Value t191770 = P14_82814; ({ const Value t191771[] = {M7_82819, TX(1415)}; invoke(t191770, NM(166), SITE(123580), t191771, uint32_t(2)); }); });
(void)({ const Value t191772 = P14_82814; ({ const Value t191773[] = {({ const Value t191774[] = {TX(9417)}; call(G.s_3580, undefined, t191774, uint32_t(1)); })}; invoke(t191772, NM(76), SITE(123581), t191773, uint32_t(1)); }); });
(void)({ const Value t191775 = P14_82814; ({ const Value t191776[] = {({ const Value t191777[] = {TX(9417)}; call(G.s_3580, undefined, t191777, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(1407), Value(0.45)}), listed({Value(1.0), TX(1749), Value(0.8)})})}; invoke(t191775, NM(1776), SITE(123582), t191776, uint32_t(4)); }); });
(void)({ const Value t191778 = P14_82814; ({ const Value t191779[] = {({ const Value t191780[] = {TX(9418)}; call(G.m_3581, undefined, t191780, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t191778, NM(201), SITE(123583), t191779, uint32_t(4)); }); });
{ double y_82825 = 28.2;
for (; (y_82825 < 36.4); (void)(y_82825 = (y_82825 + 1.3))) {
(void)({ const Value t191782 = P14_82814; ({ const Value t191783[] = {glue({TX(9419), Value(y_82825), TX(9420)}), Value(0.25), TX(1415), Value(0.7)}; invoke(t191782, NM(168), SITE(123584), t191783, uint32_t(4)); }); });
} }
(void)({ const Value t191784 = P14_82814; ({ const Value t191785[] = {M7_82819, Value(0.4), TX(2484), Value(0.8)}; invoke(t191784, NM(168), SITE(123585), t191785, uint32_t(4)); }); });
(void)({ const Value t191786[] = {P14_82814, B12_82815, Value(19.0), Value(25.0), TX(1346), Value(0.34)}; call(G.band3_3586, undefined, t191786, uint32_t(6)); });
(void)({ const Value t191787 = P14_82814; ({ const Value t191788[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t191787, NM(547), SITE(123586), t191788, uint32_t(4)); }); });
Value E2_82820 = ({ const Value t191789[] = {TX(9421)}; call(G.m_3581, undefined, t191789, uint32_t(1)); });
(void)({ const Value t191790 = P14_82814; ({ const Value t191791[] = {E2_82820, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t191790, NM(166), SITE(123587), t191791, uint32_t(2)); }); });
(void)({ const Value t191792 = P14_82814; ({ const Value t191793[] = {E2_82820, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(1415), Value(0.6)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t191792, NM(201), SITE(123588), t191793, uint32_t(4)); }); });
(void)({ const Value t191794 = P14_82814; ({ const Value t191795[] = {({ const Value t191796[] = {TX(9422)}; call(G.s_3580, undefined, t191796, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.7)}; invoke(t191794, NM(168), SITE(123589), t191795, uint32_t(4)); }); });
return undefined;
}
// stalks 116649
Value w14182(const Call& c) { (void)c;     Value P14_83215 = c[0]; Value y_83216 = c[1]; Value t194020 = c[2]; if (t194020.undef()) t194020 = Value(24.0); Value l_83217 = t194020; Value t194021 = c[3]; if (t194021.undef()) t194021 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_83218 = t194021; 
(void)({ const Value t194022 = P14_83215; ({ const Value t194023[] = {glue({TX(9783), y_83216, TX(2481), Value((-num(l_83217))), TX(25), add(y_83216, Value(2.6))}), Value(1.7), col_83218, Value(1.0)}; invoke(t194022, NM(168), SITE(124352), t194023, uint32_t(4)); }); });
(void)({ const Value t194024 = P14_83215; ({ const Value t194025[] = {glue({TX(9784), y_83216, TX(2481), l_83217, TX(25), add(y_83216, Value(2.6))}), Value(1.7), col_83218, Value(1.0)}; invoke(t194024, NM(168), SITE(124353), t194025, uint32_t(4)); }); });
return undefined;
}
// redTurn 116708
Value w14190(const Call& c) { (void)c;     Value P14_83256 = c[0]; Value d_83257 = c[1]; 
Value t_83258 = (equal(get(get(P14_83256, NM(94), SITE(124400)), NM(190), SITE(124401)), TX(8541)) ? Value(1.0) : ({ const Value t194114 = ({ Value t194112; t194112 = ({ const Value t194113 = get(get(P14_83256, NM(94), SITE(124397)), NM(190), SITE(124398)); if (t194113.none()) goto L194111; get(t194113, NM(341), SITE(124399)); }); L194111: t194112; }); truthy(t194114) ? t194114 : Value(0.0); }));
if (less(t_83258, Value(0.01), 1)) {
(void)({ const Value t194115 = P14_83256; ({ const Value t194116[] = {d_83257, listed({Value(255.0), Value(72.0), Value(56.0)}), t_83258}; invoke(t194115, NM(76), SITE(124402), t194116, uint32_t(3)); }); });
}
return undefined;
}
// front 116841
Value w14197(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83297 = c[0]; 
(void)({ const Value t194330 = P14_83297; ({ const Value t194331[] = {({ const Value t194332[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_3610, undefined, t194332, uint32_t(4)); }), TX(1415)}; invoke(t194330, NM(166), SITE(124478), t194331, uint32_t(2)); }); });
(void)({ const Value t194333 = P14_83297; ({ const Value t194334[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t194333, NM(518), SITE(124479), t194334, uint32_t(3)); }); });
(void)({ const Value t194335[] = {P14_83297, ({ const Value t194336[] = {G.E41f_3635}; call(G.half2_3605, undefined, t194336, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint2_3612, undefined, t194335, uint32_t(6)); });
(void)({ const Value t194337[] = {P14_83297, ({ const Value t194338[] = {TX(9838)}; call(G.half2_3605, undefined, t194338, uint32_t(1)); }), ({ const Value t194339[] = {TX(9839)}; call(G.half2_3605, undefined, t194339, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane5_3614, undefined, t194337, uint32_t(5)); });
(void)({ const Value t194340 = P14_83297; ({ const Value t194341[] = {({ const Value t194342[] = {TX(9840)}; call(G.shut_3607, undefined, t194342, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.65)}; invoke(t194340, NM(76), SITE(124480), t194341, uint32_t(3)); }); });
(void)({ const Value t194343 = P14_83297; ({ const Value t194344[] = {({ const Value t194345[] = {TX(9841)}; call(G.run4_3608, undefined, t194345, uint32_t(1)); }), Value(0.5), listed({Value(146.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t194343, NM(1775), SITE(124481), t194344, uint32_t(4)); }); });
(void)({ const Value t194346 = P14_83297; ({ const Value t194347[] = {({ const Value t194348[] = {Value((-10.0)), Value(124.6), Value(20.0), Value(6.2), Value(2.0)}; call(G.box6_3610, undefined, t194348, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t194346, NM(166), SITE(124482), t194347, uint32_t(3)); }); });
(void)({ const Value t194349 = P14_83297; ({ const Value t194350[] = {({ const Value t194351[] = {TX(9842)}; call(G.half2_3605, undefined, t194351, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t194349, NM(201), SITE(124483), t194350, uint32_t(4)); }); });
(void)({ const Value t194352 = P14_83297; ({ const Value t194353[] = {({ const Value t194354[] = {TX(9843)}; call(G.run4_3608, undefined, t194354, uint32_t(1)); }), Value(1.1), TX(1415), Value(1.0)}; invoke(t194352, NM(168), SITE(124484), t194353, uint32_t(4)); }); });
(void)({ const Value t194355 = P14_83297; ({ const Value t194356[] = {({ const Value t194357[] = {TX(9844)}; call(G.run4_3608, undefined, t194357, uint32_t(1)); }), Value(1.1), TX(1415), Value(1.0)}; invoke(t194355, NM(168), SITE(124485), t194356, uint32_t(4)); }); });
(void)({ const Value t194358 = P14_83297; ({ const Value t194359[] = {({ const Value t194360[] = {TX(9845)}; call(G.run4_3608, undefined, t194360, uint32_t(1)); }), Value(0.8), TX(1415), Value(0.9)}; invoke(t194358, NM(168), SITE(124486), t194359, uint32_t(4)); }); });
(void)({ const Value t194361 = P14_83297; ({ const Value t194362[] = {({ const Value t194363[] = {TX(9846)}; call(G.run4_3608, undefined, t194363, uint32_t(1)); }), Value(0.8), TX(1415), Value(0.9)}; invoke(t194361, NM(168), SITE(124487), t194362, uint32_t(4)); }); });
(void)({ const Value t194364 = P14_83297; ({ const Value t194365[] = {({ const Value t194366[] = {TX(9847)}; call(G.half2_3605, undefined, t194366, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(1346), Value(0.26)}), listed({Value(0.25), TX(1346), Value(0.34)}), listed({Value(0.6), TX(1346), Value(0.06)}), listed({Value(1.0), TX(1407), Value(0.12)})})}; invoke(t194364, NM(201), SITE(124488), t194365, uint32_t(4)); }); });
(void)({ const Value t194367 = P14_83297; ({ const Value t194368[] = {({ const Value t194369[] = {TX(9848)}; call(G.arch2_3606, undefined, t194369, uint32_t(1)); }), Value(0.6), TX(2484), Value(0.85)}; invoke(t194367, NM(168), SITE(124489), t194368, uint32_t(4)); }); });
(void)({ const Value t194370 = P14_83297; ({ const Value t194371[] = {({ const Value t194372[] = {TX(9849)}; call(G.run4_3608, undefined, t194372, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.6)}; invoke(t194370, NM(1775), SITE(124490), t194371, uint32_t(4)); }); });
for (Walk t194373(listed({Value((-1.0)), Value(1.0)})); t194373.next();) { Value s2_83299 = t194373.now();
{
Value q2_83300 = ({ const Value t194374[] = {glue({Value((num(s2_83299) * 8.0)), TX(9850), Value((num(s2_83299) * 8.4)), TX(9851), Value((num(s2_83299) * 9.6)), TX(9852), Value((num(s2_83299) * 13.0)), TX(9853), Value((num(s2_83299) * 17.0)), TX(9854), Value((num(s2_83299) * 21.0)), TX(9855)})}; call(G.shut_3607, undefined, t194374, uint32_t(1)); });
(void)({ const Value t194375 = P14_83297; ({ const Value t194376[] = {q2_83300, Value(({ double t194377 = (num(s2_83299) * 8.0); Jmin(t194377, (num(s2_83299) * 21.0)); })), Value(({ double t194378 = (num(s2_83299) * 8.0); Jmax(t194378, (num(s2_83299) * 21.0)); })), (less(s2_83299, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1407), Value(0.4)}), listed({Value(0.22), TX(1346), Value(0.5)}), listed({Value(1.0), TX(1346), Value(0.0)})}) : listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.78), TX(1346), Value(0.5)}), listed({Value(1.0), TX(1407), Value(0.4)})}))}; invoke(t194375, NM(1774), SITE(124491), t194376, uint32_t(4)); }); });
}
}
(void)({ const Value t194379 = P14_83297; ({ const Value t194380[] = {({ const Value t194381[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov2_3609, undefined, t194381, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(1346), Value(0.3)}), listed({Value(0.5), TX(1407), Value(0.15)}), listed({Value(1.0), TX(1407), Value(0.3)})})}; invoke(t194379, NM(1776), SITE(124492), t194380, uint32_t(4)); }); });
(void)({ const Value t194382 = P14_83297; ({ const Value t194383[] = {({ const Value t194384[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov2_3609, undefined, t194384, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t194382, NM(76), SITE(124493), t194383, uint32_t(2)); }); });
(void)({ const Value t194385 = P14_83297; ({ const Value t194386[] = {({ const Value t194387[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_3609, undefined, t194387, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t194385, NM(76), SITE(124494), t194386, uint32_t(2)); }); });
(void)({ const Value t194388 = P14_83297; ({ const Value t194389[] = {({ const Value t194390[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_3609, undefined, t194390, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(1558), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t194388, NM(1776), SITE(124495), t194389, uint32_t(4)); }); });
(void)({ const Value t194391 = P14_83297; ({ const Value t194392[] = {TX(1839), ({ const Value t194393[] = {TX(9856)}; call(G.shut_3607, undefined, t194393, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t194391, NM(225), SITE(124496), t194392, uint32_t(3)); }); });
(void)({ const Value t194394 = P14_83297; ({ const Value t194395[] = {({ const Value t194396[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov2_3609, undefined, t194396, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t194394, NM(76), SITE(124497), t194395, uint32_t(2)); }); });
(void)({ const Value t194397 = P14_83297; ({ const Value t194398[] = {TX(173), ({ const Value t194399[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_3609, undefined, t194399, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t194397, NM(225), SITE(124498), t194398, uint32_t(3)); }); });
(void)({ const Value t194400 = P14_83297; ({ const Value t194401[] = {TX(8540), TX(9857), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t194400, NM(225), SITE(124499), t194401, uint32_t(3)); }); });
(void)({ const Value t194402 = P14_83297; ({ const Value t194403[] = {({ const Value t194404[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_3609, undefined, t194404, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(1558), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t194402, NM(1776), SITE(124500), t194403, uint32_t(4)); }); });
(void)({ const Value t194405 = P14_83297; ({ const Value t194406[] = {({ const Value t194407[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov2_3609, undefined, t194407, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t194405, NM(76), SITE(124501), t194406, uint32_t(3)); }); });
(void)({ const Value t194408 = P14_83297; ({ const Value t194409[] = {({ const Value t194410[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov2_3609, undefined, t194410, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1407), Value(0.4)})})}; invoke(t194408, NM(1776), SITE(124502), t194409, uint32_t(4)); }); });
(void)({ const Value t194411 = P14_83297; ({ const Value t194412[] = {({ const Value t194413[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov2_3609, undefined, t194413, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t194411, NM(76), SITE(124503), t194412, uint32_t(2)); }); });
(void)({ const Value t194414 = P14_83297; ({ const Value t194415[] = {TX(8540), ({ const Value t194416[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_3609, undefined, t194416, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t194414, NM(225), SITE(124504), t194415, uint32_t(3)); }); });
(void)({ const Value t194417 = P14_83297; ({ const Value t194418[] = {({ const Value t194419[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_3609, undefined, t194419, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1558), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t194417, NM(1776), SITE(124505), t194418, uint32_t(4)); }); });
(void)({ const Value t194420 = P14_83297; ({ const Value t194421[] = {({ const Value t194422[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov2_3609, undefined, t194422, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t194420, NM(1775), SITE(124506), t194421, uint32_t(4)); }); });
(void)({ const Value t194423 = P14_83297; ({ const Value t194424[] = {({ const Value t194425[] = {TX(9858)}; call(G.half2_3605, undefined, t194425, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1407), Value(0.0)}), listed({Value(0.6), TX(1407), Value(0.1)}), listed({Value(0.9), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.28)})})}; invoke(t194423, NM(201), SITE(124507), t194424, uint32_t(4)); }); });
(void)({ const Value t194426 = P14_83297; ({ const Value t194427[] = {({ const Value t194428[] = {TX(9859)}; call(G.arch2_3606, undefined, t194428, uint32_t(1)); }), Value(0.5), TX(1346), Value(0.35)}; invoke(t194426, NM(168), SITE(124508), t194427, uint32_t(4)); }); });
(void)({ const Value t194429 = P14_83297; ({ const Value t194430[] = {({ const Value t194431[] = {TX(9860)}; call(G.shut_3607, undefined, t194431, uint32_t(1)); }), TX(1414)}; invoke(t194429, NM(76), SITE(124509), t194430, uint32_t(2)); }); });
(void)({ const Value t194432 = P14_83297; ({ const Value t194433[] = {({ const Value t194434[] = {TX(9860)}; call(G.shut_3607, undefined, t194434, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.7)})})}; invoke(t194432, NM(1776), SITE(124510), t194433, uint32_t(4)); }); });
(void)({ const Value t194435 = P14_83297; ({ const Value t194436[] = {({ const Value t194437[] = {TX(9860)}; call(G.shut_3607, undefined, t194437, uint32_t(1)); }), Value(0.3), TX(2484), Value(0.6)}; invoke(t194435, NM(1775), SITE(124511), t194436, uint32_t(4)); }); });
(void)({ const Value t194438 = P14_83297; ({ const Value t194439[] = {({ const Value t194440[] = {TX(9861)}; call(G.half2_3605, undefined, t194440, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t194438, NM(166), SITE(124512), t194439, uint32_t(2)); }); });
(void)({ const Value t194441 = P14_83297; ({ const Value t194442[] = {({ const Value t194443[] = {TX(9861)}; call(G.half2_3605, undefined, t194443, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t194441, NM(168), SITE(124513), t194442, uint32_t(4)); }); });
(void)({ const Value t194444 = P14_83297; ({ const Value t194445[] = {({ const Value t194446[] = {TX(9862)}; call(G.half2_3605, undefined, t194446, uint32_t(1)); }), TX(1415)}; invoke(t194444, NM(166), SITE(124514), t194445, uint32_t(2)); }); });
(void)({ const Value t194447 = P14_83297; ({ const Value t194448[] = {({ const Value t194449[] = {TX(9863)}; call(G.arch2_3606, undefined, t194449, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t194447, NM(168), SITE(124515), t194448, uint32_t(4)); }); });
(void)({ const Value t194450 = P14_83297; ({ const Value t194451[] = {({ const Value t194452[] = {TX(9864)}; call(G.half2_3605, undefined, t194452, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t194450, NM(201), SITE(124516), t194451, uint32_t(4)); }); });
(void)({ const Value t194453 = P14_83297; ({ const Value t194454[] = {({ const Value t194455[] = {TX(9865)}; call(G.run4_3608, undefined, t194455, uint32_t(1)); }), Value(0.5), TX(1346), Value(0.4)}; invoke(t194453, NM(1775), SITE(124517), t194454, uint32_t(4)); }); });
Value M7_83298 = ({ const Value t194456[] = {TX(9866)}; call(G.half2_3605, undefined, t194456, uint32_t(1)); });
(void)({ const Value t194457 = P14_83297; ({ const Value t194458[] = {M7_83298, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t194457, NM(166), SITE(124518), t194458, uint32_t(2)); }); });
(void)({ const Value t194459 = P14_83297; ({ const Value t194460[] = {M7_83298, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(1415), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t194459, NM(201), SITE(124519), t194460, uint32_t(4)); }); });
(void)({ const Value t194461 = P14_83297; ({ const Value t194462[] = {M7_83298, Value(0.4), TX(2484), Value(0.7)}; invoke(t194461, NM(168), SITE(124520), t194462, uint32_t(4)); }); });
(void)({ const Value t194463 = P14_83297; ({ const Value t194464[] = {({ const Value t194465[] = {TX(9867)}; call(G.half2_3605, undefined, t194465, uint32_t(1)); }), TX(1415)}; invoke(t194463, NM(166), SITE(124521), t194464, uint32_t(2)); }); });
for (Walk t194466(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t194466.next();) { Value y_83301 = t194466.now();
(void)({ const Value t194467 = P14_83297; ({ const Value t194468[] = {glue({TX(1626), ({ const Value t194469[] = {Value(((-41.0) - ((num(y_83301) - 22.0) * 0.6)))}; call(G.R_3601, undefined, t194469, uint32_t(1)); }), TX(25), y_83301, TX(8967), ({ const Value t194470[] = {Value((41.0 + ((num(y_83301) - 22.0) * 0.6)))}; call(G.R_3601, undefined, t194470, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t194467, NM(168), SITE(124522), t194468, uint32_t(4)); }); });
}
(void)({ const Value t194471 = P14_83297; ({ const Value t194472[] = {({ const Value t194473[] = {TX(9868)}; call(G.arch2_3606, undefined, t194473, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t194471, NM(168), SITE(124523), t194472, uint32_t(4)); }); });
(void)({ const Value t194474 = P14_83297; ({ const Value t194475[] = {({ const Value t194476[] = {TX(9869)}; call(G.shut_3607, undefined, t194476, uint32_t(1)); }), TX(1415)}; invoke(t194474, NM(76), SITE(124524), t194475, uint32_t(2)); }); });
(void)({ const Value t194477 = P14_83297; ({ const Value t194478[] = {({ const Value t194479[] = {TX(9870)}; call(G.shut_3607, undefined, t194479, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t194477, NM(1776), SITE(124525), t194478, uint32_t(4)); }); });
(void)({ const Value t194480 = P14_83297; ({ const Value t194481[] = {({ const Value t194482[] = {TX(9871)}; call(G.run4_3608, undefined, t194482, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t194480, NM(1775), SITE(124526), t194481, uint32_t(4)); }); });
(void)({ const Value t194483 = P14_83297; ({ const Value t194484[] = {({ const Value t194485[] = {TX(9872)}; call(G.half2_3605, undefined, t194485, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t194483, NM(201), SITE(124527), t194484, uint32_t(4)); }); });
(void)({ const Value t194486 = P14_83297; ({ const Value t194487[] = {({ const Value t194488[] = {TX(9873)}; call(G.shut_3607, undefined, t194488, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t194486, NM(1776), SITE(124528), t194487, uint32_t(4)); }); });
(void)({ const Value t194489 = P14_83297; ({ const Value t194490[] = {({ const Value t194491[] = {TX(9874)}; call(G.run4_3608, undefined, t194491, uint32_t(1)); }), Value(0.6), TX(1415), Value(0.9)}; invoke(t194489, NM(1775), SITE(124529), t194490, uint32_t(4)); }); });
(void)({ const Value t194492 = P14_83297; ({ const Value t194493[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t194492, NM(547), SITE(124530), t194493, uint32_t(4)); }); });
(void)({ const Value t194494 = P14_83297; ({ const Value t194495[] = {({ const Value t194496[] = {TX(9875)}; call(G.run4_3608, undefined, t194496, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.7)}; invoke(t194494, NM(1775), SITE(124531), t194495, uint32_t(4)); }); });
return undefined;
}
// rear 119378
Value w14293(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83795 = c[0]; 
Value D9_83796 = ({ const Value t199339[] = {G.B19_3670}; call(G.sym_3656, undefined, t199339, uint32_t(1)); });
(void)({ const Value t199340 = P14_83795; ({ const Value t199341[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t199340, NM(518), SITE(126176), t199341, uint32_t(3)); }); });
(void)({ const Value t199342[] = {P14_83795, Value(128.0), Value(12.0), Value(25.0)}; call(G.under5_3662, undefined, t199342, uint32_t(4)); });
(void)({ const Value t199343 = P14_83795; ({ const Value t199344[] = {TX(10802), TX(2502)}; invoke(t199343, NM(166), SITE(126177), t199344, uint32_t(2)); }); });
(void)({ const Value t199345 = P14_83795; ({ const Value t199346[] = {D9_83796}; invoke(t199345, NM(166), SITE(126178), t199346, uint32_t(1)); }); });
(void)({ const Value t199347[] = {P14_83795, D9_83796, Value(86.7), Value(23.0), Value(143.9)}; call(G.round11_3660, undefined, t199347, uint32_t(5)); });
(void)({ const Value t199348[] = {P14_83795, D9_83796, Value(60.0), Value(63.4), Value(66.0), TX(1346), Value(0.5)}; call(G.band4_3661, undefined, t199348, uint32_t(7)); });
(void)({ const Value t199349[] = {P14_83795, D9_83796, Value(34.0), Value(42.0), Value(54.0), TX(1407), Value(0.34)}; call(G.band4_3661, undefined, t199349, uint32_t(7)); });
Value W8_83797 = TX(10803);
(void)({ const Value t199350[] = {P14_83795, W8_83797, TX(10804), Value(100.0), Value(135.0), listed({listed({Value(33.0), Value(108.0), Value(23.0), Value(13.0)}), listed({Value(33.0), Value(121.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3663, undefined, t199350, uint32_t(6)); });
(void)({ const Value t199351 = P14_83795; ({ const Value t199352[] = {W8_83797, Value(0.45), TX(2484), Value(0.6)}; invoke(t199351, NM(168), SITE(126179), t199352, uint32_t(4)); }); });
(void)({ const Value t199353 = P14_83795; ({ const Value t199354[] = {({ const Value t199355[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_3658, undefined, t199355, uint32_t(4)); }), TX(1415)}; invoke(t199353, NM(166), SITE(126180), t199354, uint32_t(2)); }); });
(void)({ const Value t199356 = P14_83795; ({ const Value t199357[] = {TX(10805), Value(1.2), TX(1415), Value(1.0)}; invoke(t199356, NM(168), SITE(126181), t199357, uint32_t(4)); }); });
(void)({ const Value t199358 = P14_83795; ({ const Value t199359[] = {TX(10806), Value(0.8), TX(1415), Value(1.0)}; invoke(t199358, NM(168), SITE(126182), t199359, uint32_t(4)); }); });
(void)({ const Value t199360 = P14_83795; ({ const Value t199361[] = {TX(10807), Value(0.4), TX(2484), Value(0.5)}; invoke(t199360, NM(168), SITE(126183), t199361, uint32_t(4)); }); });
(void)({ const Value t199362 = P14_83795; ({ const Value t199363[] = {TX(10808), Value(0.5), TX(2484), Value(0.7)}; invoke(t199362, NM(1775), SITE(126184), t199363, uint32_t(4)); }); });
(void)({ const Value t199364 = P14_83795; ({ const Value t199365[] = {TX(10809), Value(0.55), TX(2484), Value(0.85)}; invoke(t199364, NM(1775), SITE(126185), t199365, uint32_t(4)); }); });
(void)({ const Value t199366 = P14_83795; ({ const Value t199367[] = {TX(10810), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(1407), Value(0.42)}), listed({Value(0.7), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.12)})})}; invoke(t199366, NM(1776), SITE(126186), t199367, uint32_t(4)); }); });
Value H6_83798 = ({ const Value t199368[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box7_3659, undefined, t199368, uint32_t(5)); });
(void)({ const Value t199369 = P14_83795; ({ const Value t199370[] = {H6_83798, TX(1407), Value(0.7)}; invoke(t199369, NM(166), SITE(126187), t199370, uint32_t(3)); }); });
(void)({ const Value t199371 = P14_83795; ({ const Value t199372[] = {H6_83798, Value(0.4), TX(2484), Value(0.7)}; invoke(t199371, NM(168), SITE(126188), t199372, uint32_t(4)); }); });
(void)({ const Value t199373 = P14_83795; ({ const Value t199374[] = {({ const Value t199375[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box7_3659, undefined, t199375, uint32_t(5)); }), TX(1415)}; invoke(t199373, NM(166), SITE(126189), t199374, uint32_t(2)); }); });
(void)({ const Value t199376 = P14_83795; ({ const Value t199377[] = {({ const Value t199378[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_3658, undefined, t199378, uint32_t(3)); }), TX(2521), Value(0.8)}; invoke(t199376, NM(166), SITE(126190), t199377, uint32_t(3)); }); });
(void)({ const Value t199379 = P14_83795; ({ const Value t199380[] = {TX(10811), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.45)})})}; invoke(t199379, NM(201), SITE(126191), t199380, uint32_t(4)); }); });
Value L3_83799 = TX(10812);
(void)({ const Value t199381 = P14_83795; ({ const Value t199382[] = {L3_83799, TX(1415)}; invoke(t199381, NM(76), SITE(126192), t199382, uint32_t(2)); }); });
(void)({ const Value t199383 = P14_83795; ({ const Value t199384[] = {TX(23), TX(10813), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t199383, NM(225), SITE(126193), t199384, uint32_t(3)); }); });
(void)({ const Value t199385 = P14_83795; ({ const Value t199386[] = {TX(1839), TX(10814), listed({Value(196.0), Value(92.0), Value(22.0)})}; invoke(t199385, NM(225), SITE(126194), t199386, uint32_t(3)); }); });
(void)({ const Value t199387 = P14_83795; ({ const Value t199388[] = {TX(2514), TX(10815), listed({Value(176.0), Value(178.0), Value(176.0)})}; invoke(t199387, NM(225), SITE(126195), t199388, uint32_t(3)); }); });
for (Walk t199389(listed({Value(73.0), Value(75.0), Value(77.4), Value(79.4), Value(81.2), Value(89.0), Value(91.0)})); t199389.next();) { Value y_83803 = t199389.now();
(void)({ const Value t199390 = P14_83795; ({ const Value t199391[] = {glue({TX(1626), Value((less(y_83803, Value(77.0), 0) ? 58.8 : 51.6)), TX(25), y_83803, TX(2481), Value((66.0 + ((92.8 - num(y_83803)) * 0.66))), TX(25), y_83803}), Value(0.3), TX(8564), Value(0.55)}; invoke(t199390, NM(1775), SITE(126196), t199391, uint32_t(4)); }); });
}
(void)({ const Value t199392 = P14_83795; ({ const Value t199393[] = {TX(10816), Value(0.25), TX(2503), Value(0.8)}; invoke(t199392, NM(1775), SITE(126197), t199393, uint32_t(4)); }); });
(void)({ const Value t199394 = P14_83795; ({ const Value t199395[] = {L3_83799, Value(0.45), TX(2484), Value(0.8)}; invoke(t199394, NM(1775), SITE(126198), t199395, uint32_t(4)); }); });
(void)({ const Value t199396 = P14_83795; ({ const Value t199397[] = {TX(10817), Value(0.5), TX(2484), Value(0.75)}; invoke(t199396, NM(1775), SITE(126199), t199397, uint32_t(4)); }); });
Value S37_83800 = TX(10818);
(void)({ const Value t199398 = P14_83795; ({ const Value t199399[] = {S37_83800, TX(2489)}; invoke(t199398, NM(76), SITE(126200), t199399, uint32_t(2)); }); });
(void)({ const Value t199400 = P14_83795; ({ const Value t199401[] = {S37_83800, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t199400, NM(1776), SITE(126201), t199401, uint32_t(4)); }); });
(void)({ const Value t199402 = P14_83795; ({ const Value t199403[] = {S37_83800, Value(0.4), TX(2484), Value(0.8)}; invoke(t199402, NM(1775), SITE(126202), t199403, uint32_t(4)); }); });
Value N8_83801 = TX(10819);
(void)({ const Value t199404 = P14_83795; ({ const Value t199405[] = {N8_83801, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1407), Value(0.2)}), listed({Value(1.0), TX(1749), Value(0.8)})})}; invoke(t199404, NM(201), SITE(126203), t199405, uint32_t(4)); }); });
(void)({ const Value t199406 = P14_83795; ({ const Value t199407[] = {N8_83801, Value(0.35), TX(2484), Value(0.4)}; invoke(t199406, NM(168), SITE(126204), t199407, uint32_t(4)); }); });
(void)({ const Value t199408 = P14_83795; ({ const Value t199409[] = {({ const Value t199410[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3659, undefined, t199410, uint32_t(5)); }), TX(1415)}; invoke(t199408, NM(166), SITE(126205), t199409, uint32_t(2)); }); });
(void)({ const Value t199411 = P14_83795; ({ const Value t199412[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t199411, NM(547), SITE(126206), t199412, uint32_t(4)); }); });
Value U2_83802 = ({ const Value t199413[] = {TX(10820)}; call(G.sym_3656, undefined, t199413, uint32_t(1)); });
(void)({ const Value t199414 = P14_83795; ({ const Value t199415[] = {U2_83802, TX(2489)}; invoke(t199414, NM(166), SITE(126207), t199415, uint32_t(2)); }); });
(void)({ const Value t199416 = P14_83795; ({ const Value t199417[] = {U2_83802, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1415), Value(0.8)}), listed({Value(0.7), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t199416, NM(201), SITE(126208), t199417, uint32_t(4)); }); });
(void)({ const Value t199418 = P14_83795; ({ const Value t199419[] = {TX(10821), TX(1415)}; invoke(t199418, NM(166), SITE(126209), t199419, uint32_t(2)); }); });
return undefined;
}
// draw 120001
Value w14316(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83914 = c[0]; 
Value o_83915 = ({ const Value t200406[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3658, undefined, t200406, uint32_t(3)); });
(void)({ const Value t200407 = P14_83914; ({ const Value t200408[] = {o_83915, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t200407, NM(168), SITE(126604), t200408, uint32_t(4)); }); });
(void)({ const Value t200409 = P14_83914; ({ const Value t200410[] = {({ const Value t200411[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3658, undefined, t200411, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t200409, NM(168), SITE(126605), t200410, uint32_t(4)); }); });
Value H6_83916 = TX(11051);
(void)({ const Value t200412 = P14_83914; ({ const Value t200413[] = {H6_83916, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t200412, NM(166), SITE(126606), t200413, uint32_t(2)); }); });
(void)({ const Value t200414 = P14_83914; ({ const Value t200415[] = {H6_83916, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t200414, NM(201), SITE(126607), t200415, uint32_t(4)); }); });
(void)({ const Value t200416 = P14_83914; ({ const Value t200417[] = {H6_83916, Value(0.4), TX(1415), Value(0.7)}; invoke(t200416, NM(168), SITE(126608), t200417, uint32_t(4)); }); });
(void)({ const Value t200418 = P14_83914; ({ const Value t200419[] = {TX(11052), TX(1415), Value(0.8)}; invoke(t200418, NM(166), SITE(126609), t200419, uint32_t(3)); }); });
(void)({ const Value t200420 = P14_83914; ({ const Value t200421[] = {TX(11053), Value(0.4), TX(1415), Value(0.6)}; invoke(t200420, NM(1775), SITE(126610), t200421, uint32_t(4)); }); });
(void)({ const Value t200422 = P14_83914; ({ const Value t200423[] = {({ const Value t200424[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3658, undefined, t200424, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t200422, NM(166), SITE(126611), t200423, uint32_t(2)); }); });
(void)({ const Value t200425 = P14_83914; ({ const Value t200426[] = {({ const Value t200427[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3658, undefined, t200427, uint32_t(3)); }), Value(0.35), TX(1415), Value(0.6)}; invoke(t200425, NM(168), SITE(126612), t200426, uint32_t(4)); }); });
return undefined;
}
// side4 120555
Value w14350(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84110 = c[0]; Value d_84111 = c[1]; Value x02_84112 = c[2]; Value x12_84113 = c[3]; Value stops2_84114 = c[4]; 
(void)({ const Value t201368 = P14_84110; ({ const Value t201369[] = {d_84111, x02_84112, x12_84113, stops2_84114}; invoke(t201368, NM(1774), SITE(126995), t201369, uint32_t(4)); }); });
(void)({ const Value t201370 = P14_84110; ({ const Value t201371[] = {({ const Value t201372[] = {d_84111}; call(G.mir_3695, undefined, t201372, uint32_t(1)); }), Value((-num(x02_84112))), Value((-num(x12_84113))), stops2_84114}; invoke(t201370, NM(1774), SITE(126996), t201371, uint32_t(4)); }); });
return undefined;
}
// front 122001
Value w14407(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84448 = c[0]; 
(void)({ const Value t203892 = P14_84448; ({ const Value t203893[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t203892, NM(518), SITE(127966), t203893, uint32_t(3)); }); });
(void)({ const Value t203894 = P14_84448; ({ const Value t203895[] = {TX(11735), TX(1415)}; invoke(t203894, NM(166), SITE(127967), t203895, uint32_t(2)); }); });
Value w_84449 = TX(11736);
(void)({ const Value t203896 = P14_84448; ({ const Value t203897[] = {w_84449, TX(1437)}; invoke(t203896, NM(76), SITE(127968), t203897, uint32_t(2)); }); });
(void)({ const Value t203898[] = {P14_84448, w_84449, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(0.4), TX(1407), Value(0.1)}), listed({Value(0.8), TX(1407), Value(0.2)}), listed({Value(1.0), TX(1749), Value(0.6)})})}; call(G.side4_3696, undefined, t203898, uint32_t(5)); });
(void)({ const Value t203899 = P14_84448; ({ const Value t203900[] = {w_84449, Value(0.45), TX(2484), Value(0.6)}; invoke(t203899, NM(1775), SITE(127969), t203900, uint32_t(4)); }); });
Value O2_84450 = ({ const Value t203901[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull5_3688, undefined, t203901, uint32_t(1)); });
(void)({ const Value t203902[] = {P14_84448, O2_84450, Value(92.5), Value(115.0), made(SHAPE(2019), {Value(0.45), Value(0.25)})}; call(G.shell3_3692, undefined, t203902, uint32_t(5)); });
(void)({ const Value t203903 = P14_84448; ({ const Value t203904[] = {O2_84450, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(1407), Value(0.45)}), listed({Value(0.25), TX(1407), Value(0.1)}), listed({Value(0.5), TX(1346), Value(0.5)}), listed({Value(0.8), TX(1346), Value(0.7)}), listed({Value(1.0), TX(1346), Value(0.0)})})}; invoke(t203903, NM(201), SITE(127970), t203904, uint32_t(4)); }); });
(void)({ const Value t203905[] = {P14_84448, ({ const Value t203906[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull5_3688, undefined, t203906, uint32_t(1)); }), ({ const Value t203907[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull5_3688, undefined, t203907, uint32_t(1)); }), Value(71.0), Value(110.0), listed({listed({Value((-10.0)), Value(72.0), Value(20.0), Value(21.0)}), listed({Value(30.0), Value(72.0), Value(17.0), Value(15.0)})})}; call(G.pane7_3693, undefined, t203905, uint32_t(6)); });
(void)({ const Value t203908 = P14_84448; ({ const Value t203909[] = {({ const Value t203910[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull5_3688, undefined, t203910, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t203908, NM(166), SITE(127971), t203909, uint32_t(2)); }); });
(void)({ const Value t203911 = P14_84448; ({ const Value t203912[] = {({ const Value t203913[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_3688, undefined, t203913, uint32_t(1)); }), TX(1437)}; invoke(t203911, NM(166), SITE(127972), t203912, uint32_t(2)); }); });
(void)({ const Value t203914 = P14_84448; ({ const Value t203915[] = {({ const Value t203916[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_3688, undefined, t203916, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.8)}; invoke(t203914, NM(168), SITE(127973), t203915, uint32_t(4)); }); });
(void)({ const Value t203917 = P14_84448; ({ const Value t203918[] = {TX(11737), TX(1415)}; invoke(t203917, NM(166), SITE(127974), t203918, uint32_t(2)); }); });
(void)({ const Value t203919 = P14_84448; ({ const Value t203920[] = {TX(11738), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t203919, NM(168), SITE(127975), t203920, uint32_t(4)); }); });
(void)({ const Value t203921 = P14_84448; ({ const Value t203922[] = {TX(11739), Value(0.45), TX(2484), Value(0.7)}; invoke(t203921, NM(168), SITE(127976), t203922, uint32_t(4)); }); });
(void)({ const Value t203923 = P14_84448; ({ const Value t203924[] = {TX(11740), Value(0.5), TX(1407), Value(0.3)}; invoke(t203923, NM(1775), SITE(127977), t203924, uint32_t(4)); }); });
Value L3_84451 = TX(11741);
(void)({ const Value t203925 = P14_84448; ({ const Value t203926[] = {L3_84451, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t203925, NM(76), SITE(127978), t203926, uint32_t(2)); }); });
(void)({ const Value t203927 = P14_84448; ({ const Value t203928[] = {L3_84451, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t203927, NM(1776), SITE(127979), t203928, uint32_t(4)); }); });
(void)({ const Value t203929 = P14_84448; ({ const Value t203930[] = {TX(11742), Value(1.3), TX(1415), Value(0.9)}; invoke(t203929, NM(1775), SITE(127980), t203930, uint32_t(4)); }); });
(void)({ const Value t203931 = P14_84448; ({ const Value t203932[] = {({ const Value t203933[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_3691, undefined, t203933, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t203931, NM(76), SITE(127981), t203932, uint32_t(2)); }); });
(void)({ const Value t203934 = P14_84448; ({ const Value t203935[] = {TX(173), ({ const Value t203936[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_3691, undefined, t203936, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t203934, NM(225), SITE(127982), t203935, uint32_t(3)); }); });
(void)({ const Value t203937 = P14_84448; ({ const Value t203938[] = {({ const Value t203939[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_3691, undefined, t203939, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t203937, NM(76), SITE(127983), t203938, uint32_t(2)); }); });
(void)({ const Value t203940 = P14_84448; ({ const Value t203941[] = {({ const Value t203942[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_3690, undefined, t203942, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t203940, NM(76), SITE(127984), t203941, uint32_t(2)); }); });
for (Walk t203943(listed({Value(65.6), Value(68.0)})); t203943.next();) { Value x_84454 = t203943.now();
for (Walk t203944(listed({Value(58.0), Value(60.8)})); t203944.next();) { Value y_84455 = t203944.now();
(void)({ const Value t203945 = P14_84448; ({ const Value t203946[] = {({ const Value t203947[] = {x_84454, y_84455, Value(0.8)}; call(G.el_3691, undefined, t203947, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t203945, NM(76), SITE(127985), t203946, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t203948[] = {P14_84448, TX(173)}; call(G.on2_3694, undefined, t203948, uint32_t(2)); }))) {
{
(void)({ const Value t203949 = P14_84448; ({ const Value t203950[] = {({ const Value t203951[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_3691, undefined, t203951, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t203949, NM(76), SITE(127986), t203950, uint32_t(3)); }); });
(void)({ const Value t203952 = P14_84448; ({ const Value t203953[] = {({ const Value t203954[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_3691, undefined, t203954, uint32_t(3)); }), TX(1558), Value(0.7)}; invoke(t203952, NM(76), SITE(127987), t203953, uint32_t(3)); }); });
}
}
(void)({ const Value t203955 = P14_84448; ({ const Value t203956[] = {TX(8540), ({ const Value t203957[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_3705, undefined, t203957, uint32_t(6)); })}; invoke(t203955, NM(225), SITE(127988), t203956, uint32_t(2)); }); });
(void)({ const Value t203958 = P14_84448; ({ const Value t203959[] = {TX(8540), ({ const Value t203960[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_3705, undefined, t203960, uint32_t(6)); })}; invoke(t203958, NM(225), SITE(127989), t203959, uint32_t(2)); }); });
(void)({ const Value t203961 = P14_84448; ({ const Value t203962[] = {TX(1839), ({ const Value t203963[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_3705, undefined, t203963, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t203961, NM(225), SITE(127990), t203962, uint32_t(3)); }); });
(void)({ const Value t203964 = P14_84448; ({ const Value t203965[] = {TX(1839), ({ const Value t203966[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_3705, undefined, t203966, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t203964, NM(225), SITE(127991), t203965, uint32_t(3)); }); });
(void)({ const Value t203967 = P14_84448; ({ const Value t203968[] = {TX(11743), TX(1558), Value(0.2)}; invoke(t203967, NM(76), SITE(127992), t203968, uint32_t(3)); }); });
(void)({ const Value t203969 = P14_84448; ({ const Value t203970[] = {L3_84451, Value(0.45), TX(1415), Value(0.8)}; invoke(t203969, NM(1775), SITE(127993), t203970, uint32_t(4)); }); });
(void)({ const Value t203971 = P14_84448; ({ const Value t203972[] = {TX(11744), TX(1407), Value(0.7)}; invoke(t203971, NM(76), SITE(127994), t203972, uint32_t(3)); }); });
Value m3_84452 = TX(11745);
(void)({ const Value t203973 = P14_84448; ({ const Value t203974[] = {m3_84452, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t203973, NM(166), SITE(127995), t203974, uint32_t(2)); }); });
(void)({ const Value t203975 = P14_84448; ({ const Value t203976[] = {m3_84452, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.7), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1415), Value(0.7)})})}; invoke(t203975, NM(201), SITE(127996), t203976, uint32_t(4)); }); });
Value d_84453 = TX(11746);
(void)({ const Value t203977 = P14_84448; ({ const Value t203978[] = {d_84453, TX(1415)}; invoke(t203977, NM(76), SITE(127997), t203978, uint32_t(2)); }); });
{ double x_84456 = 46.0;
for (; (x_84456 < 74.0); (void)(x_84456 = (x_84456 + 1.3))) {
(void)({ const Value t203980 = P14_84448; ({ const Value t203981[] = {glue({TX(1626), Value(x_84456), TX(11747), Value(x_84456), TX(11748)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t203980, NM(1775), SITE(127998), t203981, uint32_t(4)); }); });
} }
(void)({ const Value t203982 = P14_84448; ({ const Value t203983[] = {TX(11749), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t203982, NM(1775), SITE(127999), t203983, uint32_t(4)); }); });
(void)({ const Value t203984 = P14_84448; ({ const Value t203985[] = {m3_84452, Value(0.5), TX(2484), Value(0.8)}; invoke(t203984, NM(168), SITE(128000), t203985, uint32_t(4)); }); });
(void)({ const Value t203986 = P14_84448; ({ const Value t203987[] = {TX(11750), TX(1407), Value(0.5)}; invoke(t203986, NM(76), SITE(128001), t203987, uint32_t(3)); }); });
(void)({ const Value t203988 = P14_84448; ({ const Value t203989[] = {TX(11751), Value(0.4), TX(2484), Value(0.7)}; invoke(t203988, NM(1775), SITE(128002), t203989, uint32_t(4)); }); });
return undefined;
}
// draw 126157
Value w14588(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85694 = c[0]; Value L3_85695 = c[1]; Value X_85696 = c[2]; 
const Value t211571 = listOf(({ const Value t211570[] = {P14_85694, L3_85695, X_85696, made(SHAPE(2025), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap2_3770, undefined, t211570, uint32_t(4)); })); Value x_85697 = element(t211571, 0.0); Value y_85698 = element(t211571, 1.0);
(void)({ const Value t211572[] = {P14_85694, ({ const Value t211573[] = {Value((num(x_85697) * 0.92)), Value(0.0), Value((num(x_85697) * 0.52)), Value((num(y_85698) - 2.0)), Value(4.0)}; call(G.between4_3780, undefined, t211573, uint32_t(5)); }), Value(0.0), y_85698, Value(0.08)}; call(G.raise_3773, undefined, t211572, uint32_t(5)); });
(void)({ const Value t211574[] = {P14_85694, ({ const Value t211575[] = {Value((num(x_85697) * 0.92)), Value(0.0), Value((num(x_85697) * 0.52)), Value((num(y_85698) - 2.0)), Value(4.0)}; call(G.two5_3778, undefined, t211575, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_3772, undefined, t211574, uint32_t(4)); });
(void)({ const Value t211576[] = {P14_85694, Value((num(x_85697) * 1.18)), Value((num(x_85697) * 1.3)), Value(0.0), add(L3_85695, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(2022), {Value(3.0)})}; call(G.wing2_3768, undefined, t211576, uint32_t(8)); });
for (Walk t211577(listed({Value((-1.0)), Value(1.0)})); t211577.next();) { Value s2_85699 = t211577.now();
{
Value V3_85700 = glue({TX(1626), ({ const Value t211578[] = {Value(((num(s2_85699) * num(x_85697)) * 0.34))}; call(G.N5_3766, undefined, t211578, uint32_t(1)); }), TX(25), ({ const Value t211579[] = {Value((num(L3_85695) * 0.13))}; call(G.N5_3766, undefined, t211579, uint32_t(1)); }), TX(2481), ({ const Value t211580[] = {Value(((num(s2_85699) * num(x_85697)) * 0.74))}; call(G.N5_3766, undefined, t211580, uint32_t(1)); }), TX(25), ({ const Value t211581[] = {Value((num(L3_85695) * 0.08))}; call(G.N5_3766, undefined, t211581, uint32_t(1)); }), TX(2481), ({ const Value t211582[] = {Value(((num(s2_85699) * num(x_85697)) * 0.8))}; call(G.N5_3766, undefined, t211582, uint32_t(1)); }), TX(25), ({ const Value t211583[] = {Value((num(L3_85695) * 0.13))}; call(G.N5_3766, undefined, t211583, uint32_t(1)); }), TX(2481), ({ const Value t211584[] = {Value(((num(s2_85699) * num(x_85697)) * 0.46))}; call(G.N5_3766, undefined, t211584, uint32_t(1)); }), TX(25), ({ const Value t211585[] = {Value((num(L3_85695) * 0.2))}; call(G.N5_3766, undefined, t211585, uint32_t(1)); }), TX(2482)});
(void)({ const Value t211586 = P14_85694; ({ const Value t211587[] = {V3_85700, TX(1415), Value(0.94)}; invoke(t211586, NM(166), SITE(130658), t211587, uint32_t(3)); }); });
{ double i_85701 = 1.0;
for (; (i_85701 < 7.0); (i_85701 = (i_85701 + 1.0))) {
{
double u_85702 = (num(x_85697) * (0.38 + ((0.36 * i_85701) / 7.0)));
(void)({ const Value t211589 = P14_85694; ({ const Value t211590[] = {glue({TX(1626), ({ const Value t211591[] = {Value((num(s2_85699) * u_85702))}; call(G.N5_3766, undefined, t211591, uint32_t(1)); }), TX(25), ({ const Value t211592[] = {Value((num(L3_85695) * 0.12))}; call(G.N5_3766, undefined, t211592, uint32_t(1)); }), TX(2481), ({ const Value t211593[] = {Value((num(s2_85699) * u_85702))}; call(G.N5_3766, undefined, t211593, uint32_t(1)); }), TX(25), ({ const Value t211594[] = {Value((num(L3_85695) * 0.17))}; call(G.N5_3766, undefined, t211594, uint32_t(1)); })}), Value(0.4), TX(1558), Value(0.15)}; invoke(t211589, NM(168), SITE(130659), t211590, uint32_t(4)); }); });
}
} }
(void)({ const Value t211595 = P14_85694; ({ const Value t211596[] = {V3_85700, Value(0.6), TX(2484), Value(0.7)}; invoke(t211595, NM(168), SITE(130660), t211596, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 126174
Value w14589(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85703 = c[0]; Value L3_85704 = c[1]; Value X_85705 = c[2]; 

(void)({ const Value t211597[] = {P14_85703, glue({TX(1626), ({ const Value t211598[] = {Value((num(({ const Value t211599[] = {Value(2.0)}; call(X_85705, undefined, t211599, uint32_t(1)); })) * 0.78))}; call(G.N5_3766, undefined, t211598, uint32_t(1)); }), TX(13092), ({ const Value t211600[] = {Value((num(({ const Value t211601[] = {Value(9.0)}; call(X_85705, undefined, t211601, uint32_t(1)); })) * 0.66))}; call(G.N5_3766, undefined, t211600, uint32_t(1)); }), TX(25), ({ const Value t211602[] = {Value((num(L3_85704) * 0.3))}; call(G.N5_3766, undefined, t211602, uint32_t(1)); }), TX(190), ({ const Value t211603[] = {Value((num(({ const Value t211604[] = {Value((num(L3_85704) * 0.6))}; call(X_85705, undefined, t211604, uint32_t(1)); })) * 0.56))}; call(G.N5_3766, undefined, t211603, uint32_t(1)); }), TX(25), ({ const Value t211605[] = {Value((num(L3_85704) * 0.5))}; call(G.N5_3766, undefined, t211605, uint32_t(1)); }), TX(11856), ({ const Value t211606[] = {Value((num(L3_85704) - 26.0))}; call(G.N5_3766, undefined, t211606, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_3772, undefined, t211597, uint32_t(4)); });
(void)({ const Value t211607[] = {P14_85703, Value((num(({ const Value t211608[] = {Value(8.0)}; call(X_85705, undefined, t211608, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L3_85704, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(2022), {Value(4.0)})}; call(G.wing2_3768, undefined, t211607, uint32_t(8)); });
(void)({ const Value t211609[] = {P14_85703, Value((num(({ const Value t211610[] = {Value(2.0)}; call(X_85705, undefined, t211610, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L3_85704) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(2022), {Value((-6.0))})}; call(G.swell_3767, undefined, t211609, uint32_t(8)); });
(void)({ const Value t211611 = P14_85703; ({ const Value t211612[] = {glue({TX(1626), ({ const Value t211613[] = {Value((num(({ const Value t211614[] = {Value(2.0)}; call(X_85705, undefined, t211614, uint32_t(1)); })) * 0.62))}; call(G.N5_3766, undefined, t211613, uint32_t(1)); }), TX(13092), ({ const Value t211615[] = {Value((num(({ const Value t211616[] = {Value(9.0)}; call(X_85705, undefined, t211616, uint32_t(1)); })) * 0.6))}; call(G.N5_3766, undefined, t211615, uint32_t(1)); }), TX(25), ({ const Value t211617[] = {Value((num(L3_85704) * 0.3))}; call(G.N5_3766, undefined, t211617, uint32_t(1)); }), TX(12482), ({ const Value t211618[] = {Value((num(L3_85704) * 0.5))}; call(G.N5_3766, undefined, t211618, uint32_t(1)); }), TX(13093), ({ const Value t211619[] = {Value((num(L3_85704) - 24.0))}; call(G.N5_3766, undefined, t211619, uint32_t(1)); }), TX(13094), ({ const Value t211620[] = {Value((num(L3_85704) - 14.0))}; call(G.N5_3766, undefined, t211620, uint32_t(1)); }), TX(2529), ({ const Value t211621[] = {Value((num(L3_85704) - 12.0))}; call(G.N5_3766, undefined, t211621, uint32_t(1)); })}), Value(0.7), TX(1415), Value(0.7)}; invoke(t211611, NM(1775), SITE(130661), t211612, uint32_t(4)); }); });
Value O2_85708 = f14590(listed({listed({Value(4.6), Value(43.0)}), listed({Value(15.0), Value(45.0)}), listed({Value(26.0), Value(52.0)}), listed({Value(38.0), Value(66.0)}), listed({Value(51.0), Value(80.0)}), listed({Value(44.0), Value(81.0)}), listed({Value(32.0), Value(76.0)}), listed({Value(20.0), Value(69.0)}), listed({Value(4.6), Value(64.0)})}), X_85705, L3_85704);
(void)f14592(O2_85708, TX(1415), Value(0.94), P14_85703);
{ double k_85715 = 1.0;
for (; (k_85715 < 5.0); (k_85715 = (k_85715 + 1.0))) {
(void)({ const Value t211623 = P14_85703; ({ const Value t211624[] = {glue({TX(13095), ({ const Value t211625[] = {Value(({ double t211626 = (num(L3_85704) - 43.0); (t211626 - (k_85715 * 4.4)); }))}; call(G.N5_3766, undefined, t211625, uint32_t(1)); }), TX(13096), ({ const Value t211627[] = {Value(({ double t211628 = (num(L3_85704) - 48.0); (t211628 - (k_85715 * 4.8)); }))}; call(G.N5_3766, undefined, t211627, uint32_t(1)); }), TX(190), ({ const Value t211629[] = {Value((26.0 + (k_85715 * 5.0)))}; call(G.N5_3766, undefined, t211629, uint32_t(1)); }), TX(25), ({ const Value t211630[] = {Value(({ double t211631 = (num(L3_85704) - 56.0); (t211631 - (k_85715 * 4.8)); }))}; call(G.N5_3766, undefined, t211630, uint32_t(1)); })}), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t211623, NM(1775), SITE(130662), t211624, uint32_t(4)); }); });
} }
(void)({ Value t211632 = f14590(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_85705, L3_85704); f14592(t211632, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_85703); });
(void)({ Value t211633 = f14590(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_85705, L3_85704); f14592(t211633, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P14_85703); });
(void)({ Value t211636 = glue({TX(1626), ({ const Value t211634[] = {Value((58.0 + 4.0))}; call(G.N5_3766, undefined, t211634, uint32_t(1)); }), TX(25), ({ const Value t211635[] = {Value((num(L3_85704) - 33.0))}; call(G.N5_3766, undefined, t211635, uint32_t(1)); }), TX(13097)}); f14592(t211636, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P14_85703); });
(void)({ Value t211637 = f14590(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_85705, L3_85704); f14592(t211637, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_85703); });
(void)({ Value t211638 = f14590(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_85705, L3_85704); f14592(t211638, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_85703); });
(void)({ Value t211639 = f14590(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_85705, L3_85704); f14592(t211639, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_85703); });
(void)({ Value t211640 = f14590(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_85705, L3_85704); f14592(t211640, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P14_85703); });
return undefined;
}
// hump 126506
Value w14651(const Call& c) { (void)c;     Value s2_85959 = c[0]; const Value t212108 = c[1]; needObject(t212108); Value top2_85960 = get(t212108, NM(38), SITE(130825)); Value tail3_85961 = c[2]; 
Value Z6_85962 = ({ const Value t212109 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t212110[] = {Value(function(w14652, "", 1, {tail3_85961}, 2))}; invoke(t212109, NM(41), SITE(130826), t212110, uint32_t(1)); }); }); Value H6_85963 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W8_85964 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t212111 = s2_85959; ({ const Value t212112[] = {({ const Value t212113 = Z6_85962; ({ const Value t212114[] = {Value(function(w14653, "", 2, {W8_85964, top2_85960, H6_85963}, 2))}; invoke(t212113, NM(41), SITE(130827), t212114, uint32_t(1)); }); }), TX(13103)}; invoke(t212111, NM(3120), SITE(130828), t212112, uint32_t(2)); }); });
for (Walk t212115(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t212115.next();) { Value x_85968 = t212115.now();
(void)({ const Value t212116 = s2_85959; ({ const Value t212117[] = {Value((num(x_85968) - 5.0)), add(x_85968, Value(5.0)), add(({ const Value t212118[] = {element(Z6_85962, 3.0)}; call(top2_85960, undefined, t212118, uint32_t(1)); }), Value(9.0)), add(({ const Value t212119[] = {element(Z6_85962, 3.0)}; call(top2_85960, undefined, t212119, uint32_t(1)); }), Value(11.2)), add(element(Z6_85962, 2.0), Value(2.0)), Value((num(element(Z6_85962, 3.0)) - 1.0)), TX(1415)}; invoke(t212116, NM(212), SITE(130829), t212117, uint32_t(7)); }); });
}
return undefined;
}
// free 126726
Value w14682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_86104 = c[0]; 
if (truthy(m3_86104)) {
(void)({ const Value t212298 = get(self, NM(3123), SITE(130919)); ({ const Value t212299[] = {listed({TX(4589), get(m3_86104, NM(1), SITE(130920))})}; invoke(t212298, NM(5), SITE(130921), t212299, uint32_t(1)); }); });
}
return undefined;
}
// constructor 126739
Value w14685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set7_86107 = c[0]; Value say5_86108 = c[1]; 
(void)({ const Value t212307 = ({ const Value t212306[] = {say5_86108}; construct(G.Pen4_3803, t212306, uint32_t(1)); }); set(self, NM(286), t212307, SITE(130929)); t212307; });
(void)({ const Value t212308 = say5_86108; set(self, NM(949), t212308, SITE(130930)); t212308; });
Value land_86109 = ({ const Value t212314 = ({ Value t212310; t212310 = ({ const Value t212311 = get(set7_86107, NM(101), SITE(130931)); if (t212311.none()) goto L212309; get(t212311, NM(63), SITE(130932)); }); L212309: t212310; }); truthy(t212314) ? t212314 : ({ const Value t212312 = G.LANDS_3023; ({ const Value t212313[] = {Value(function(w14686, "", 1, {set7_86107}, 2))}; invoke(t212312, NM(332), SITE(130933), t212313, uint32_t(1)); }); }); });
(void)({ const Value t212317 = ({ const Value t212316 = get(set7_86107, NM(101), SITE(130934)); truthy(t212316) ? t212316 : ({ Value t212315 = get(set7_86107, NM(86), SITE(130935)); f266(t212315, made(SHAPE(2044), {land_86109, get(set7_86107, NM(231), SITE(130936)), get(set7_86107, NM(374), SITE(130937))})); }); }); set(self, NM(30), t212317, SITE(130938)); t212317; });
if (truthy(({ const Value t212318 = get(set7_86107, NM(71), SITE(130939)); !truthy(t212318) ? t212318 : Value(!truthy(get(set7_86107, NM(101), SITE(130940)))); }))) {
(void)({ const Value t212320 = ({ Value t212319 = get(self, NM(30), SITE(130941)); f4016(t212319, get(set7_86107, NM(71), SITE(130942))); }); set(self, NM(30), t212320, SITE(130943)); t212320; });
}
if (!truthy(get(set7_86107, NM(101), SITE(130944)))) {
(void)({ const Value t212321 = self; ({ const Value t212322[] = {set7_86107}; invoke(t212321, NM(470), SITE(130945), t212322, uint32_t(1)); }); });
}
(void)({ const Value t212324 = ({ const Value t212323[] = {get(self, NM(30), SITE(130946))}; construct(G.Track_3027, t212323, uint32_t(1)); }); set(self, NM(1416), t212324, SITE(130947)); t212324; });
(void)({ const double t212325 = 0.0; set(self, NM(2424), Value(t212325), SITE(130948)); t212325; });
(void)({ const Value t212327 = ({ const Value t212326[] = {get(self, NM(286), SITE(130949)), get(self, NM(30), SITE(130950))}; construct(G.SkyPaint_3424, t212326, uint32_t(2)); }); set(self, NM(295), t212327, SITE(130951)); t212327; });
if (!truthy(get(set7_86107, NM(295), SITE(130952)))) {
{
(void)({ const Value t212329 = ({ const Value t212328[] = {get(self, NM(286), SITE(130953)), get(self, NM(30), SITE(130954))}; construct(G.Stamps_3043, t212328, uint32_t(2)); }); set(self, NM(3124), t212329, SITE(130955)); t212329; });
(void)({ const Value t212330[] = {TX(13110), get(get(get(self, NM(3124), SITE(130956)), NM(2445), SITE(130957)), NM(1), SITE(130958))}; call(say5_86108, undefined, t212330, uint32_t(2)); });
}
}
(void)({ const Value t212331 = null; set(self, NM(1939), t212331, SITE(130959)); t212331; });
(void)({ const Value t212332 = null; set(self, NM(1182), t212332, SITE(130960)); t212332; });
(void)({ const Value t212333 = construct(global(NM(375), SITE(130961)), nullptr, uint32_t(0)); set(self, NM(2295), t212333, SITE(130962)); t212333; });
(void)({ const double t212334 = 0.0; set(self, NM(97), Value(t212334), SITE(130963)); t212334; });
return self;
}
// able 127256
Value w14737(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_4114;
}
// function 127330
Value w14747(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K_86259 = c.fn->held_()[0]; const Value m3_86295 = c.fn->held_()[1]; const Value id_86296 = c.fn->held_()[2];   
return ({ const Value t213042 = K_86259; ({ const Value t213043[] = {get(m3_86295, NM(90), SITE(131715)), get(m3_86295, NM(88), SITE(131716)), ({ Obj* t213044 = object(2); copyInto(t213044, ({ const Value t213045[] = {m3_86295, K_86259}; call(G.herdsman_1081, undefined, t213045, uint32_t(2)); })); t213044->put(NM(96), ({ const Value t213051 = ({ Value t213047; t213047 = ({ const Value t213050 = ({ const Value t213048 = get(self, NM(529), SITE(131717)); ({ const Value t213049[] = {id_86296}; invoke(t213048, NM(159), SITE(131718), t213049, uint32_t(1)); }); }); if (t213050.none()) goto L213046; get(t213050, NM(484), SITE(131719)); }); L213046: t213047; }); truthy(t213051) ? t213051 : Value(1.0); })); Value{t213044}; })}; invoke(t213042, NM(107), SITE(131720), t213043, uint32_t(3)); }); });
}
// H6 128526
Value f14838(Value X_86979, Value w_86972) { 
return ({ const Value t214826 = w_86972; ({ const Value t214827[] = {X_86979}; invoke(t214826, NM(344), SITE(133210), t214827, uint32_t(1)); }); });
}
Value w14838(const Call& c) { (void)c; const Value w_86972 = c.fn->held_()[0]; return Value(f14838(c[0], w_86972)); }
// function 128710
Value w14865(const Call& c) { (void)c;   const double day17_87141 = num(c.fn->held_()[0]);  Value v_87154 = c[0]; 
return Value((num(v_87154) * day17_87141));
}
// function 128720
Value w14866(const Call& c) { (void)c;   const Value l_87136 = c.fn->held_()[0]; const Value blow3_87142 = c.fn->held_()[1]; const double green4_87144 = num(c.fn->held_()[2]); const Value L3_87125 = c.fn->held_()[3];  Value c2_87157 = c[0]; Value i_87158 = c[1]; 
return ({ const Value t215179 = l_87136; ({ const Value t215180[] = {listed({add(TX(3229), i_87158), Value(((0.0015 + (0.012 * num(blow3_87142))) * green4_87144)), listed({Value(56.0), Value(9.0), Value(56.0)}), Value(0.3), Value(0.8), Value(0.035), Value((1.0 / 90.0)), ({ const Value t215181 = L3_87125; ({ const Value t215182[] = {c2_87157}; invoke(t215181, NM(237), SITE(133559), t215182, uint32_t(1)); }); }), Value(0.95), Value(1.6), Value(1.0)})}; invoke(t215179, NM(5), SITE(133560), t215180, uint32_t(1)); }); });
}
// stir 129466
Value w14949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_87539 = c[0]; Value L3_87540 = c[1]; Value st4_87541 = c[2]; Value s2_87542 = c[3]; Value side7_87543 = c[4]; Value wind_87544 = c[5]; Value time_87545 = c[6]; 
Value C5_87546 = get(self, NM(2757), SITE(134688)); Value T4_87547 = get(self, NM(1416), SITE(134689)); Value W8_87548 = get(self, NM(30), SITE(134690)); Value here3_87549 = get(K_87539, NM(102), SITE(134691)); Value O2_87550 = get(self, NM(961), SITE(134692)); Value D9_87551 = ({ const Value t216475[] = {W8_87548}; call(G.dustOf_1443, undefined, t216475, uint32_t(1)); });
(void)({ const Value t216476 = C5_87546; ({ const Value t216477[] = {self}; invoke(t216476, NM(1170), SITE(134693), t216477, uint32_t(1)); }); });
(void)({ const Value t216478 = D9_87551; ({ const Value t216479[] = {K_87539, get(O2_87550, NM(811), SITE(134694)), made(SHAPE(370), {s2_87542, ({ const Value t216480 = get(st4_87541, NM(150), SITE(134695)); truthy(t216480) ? t216480 : Value(0.0); }), Value((30.0 - num(side7_87543))), ({ const Value t216481 = get(st4_87541, NM(11), SITE(134696)); truthy(t216481) ? t216481 : Value(4.5); }), Value(less(({ const Value t216482 = get(st4_87541, NM(835), SITE(134697)); truthy(t216482) ? t216482 : Value(0.0); }), Value(0.4), 1)), get(K_87539, NM(307), SITE(134698)), ({ const Value t216483 = get(st4_87541, NM(98), SITE(134699)); truthy(t216483) ? t216483 : Value(0.0); })})}; invoke(t216478, NM(376), SITE(134700), t216479, uint32_t(3)); }); });
for (Walk t216484(get(D9_87551, NM(168), SITE(134701))); t216484.next();) { Value p_87556 = t216484.now();
{
if (equal(get(p_87556, NM(9), SITE(134702)), TX(757))) {
continue;
}
Value q2_87557 = ({ const Value t216485 = T4_87547; ({ const Value t216486[] = {get(p_87556, NM(90), SITE(134703)), Value(object())}; invoke(t216485, NM(6), SITE(134704), t216486, uint32_t(2)); }); }); double l_87558 = (30.0 - num(get(p_87556, NM(88), SITE(134705)))); Value x_87559 = ({ Value t216487 = get(q2_87557, NM(0), SITE(134706)); add(t216487, Value((std::cos(num(get(q2_87557, NM(75), SITE(134707)))) * l_87558))); }); Value z_87560 = ({ Value t216488 = get(q2_87557, NM(88), SITE(134708)); add(t216488, Value((std::sin(num(get(q2_87557, NM(75), SITE(134709)))) * l_87558))); }); double u_87561 = ({ Value t216489 = get(p_87556, NM(104), SITE(134710)); (num(t216489) / num(get(p_87556, NM(65), SITE(134711)))); });
if (truthy(get(p_87556, NM(1289), SITE(134712)))) {
(void)({ const Value t216490 = C5_87546; ({ const Value t216491[] = {x_87559, ({ Value t216492 = get(q2_87557, NM(33), SITE(134713)); add(t216492, get(p_87556, NM(167), SITE(134714))); }), z_87560, Value(Jmax(0.03, (num(get(p_87556, NM(108), SITE(134715))) * 1.5))), ({ const Value t216493 = K_87539; ({ const Value t216494[] = {get(p_87556, NM(156), SITE(134716)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t216493, NM(199), SITE(134717), t216494, uint32_t(3)); }); }), Value(0.95)}; invoke(t216490, NM(688), SITE(134718), t216491, uint32_t(6)); }); });
} else {
if (equal(get(p_87556, NM(9), SITE(134719)), TX(6952))) {
{
double deep4_87562 = ({ double t216497 = ({ double t216495 = (num(x_87559) - num(element(get(self, NM(785), SITE(134720)), 0.0))); (t216495 * num(element(get(self, NM(2319), SITE(134721)), 0.0))); }); (t216497 + ({ double t216496 = (num(z_87560) - num(element(get(self, NM(785), SITE(134722)), 2.0))); (t216496 * num(element(get(self, NM(2319), SITE(134723)), 2.0))); })); });
(void)({ const Value t216498 = C5_87546; ({ const Value t216499[] = {x_87559, ({ Value t216501 = get(q2_87557, NM(33), SITE(134724)); add(t216501, Value(({ Value t216500 = get(p_87556, NM(167), SITE(134725)); Jmax(num(t216500), (num(get(p_87556, NM(108), SITE(134726))) * 0.55)); }))); }), z_87560, Value((num(get(p_87556, NM(108), SITE(134727))) * 1.25)), get(p_87556, NM(156), SITE(134728)), Value(({ double t216507 = (({ Value t216502 = get(p_87556, NM(117), SITE(134729)); (num(t216502) * Jmin(1.0, (num(get(p_87556, NM(104), SITE(134730))) * 30.0))); }) * Jpow((1.0 - u_87561), 1.2)); (t216507 * (less(get(p_87556, NM(108), SITE(134731)), Value(0.9), 1) ? (0.3 + (0.7 * num(({ const Value t216503[] = {Value(((deep4_87562 - 5.0) / 14.0))}; call(G.clamp_25, undefined, t216503, uint32_t(1)); })))) : ({ Value t216506 = ({ const Value t216504[] = {Value(((deep4_87562 - 0.9) / 0.9))}; call(G.clamp_25, undefined, t216504, uint32_t(1)); }); (num(t216506) / Jmax(0.05, num(({ const Value t216505[] = {Value(((deep4_87562 - 0.6) / 2.4))}; call(G.clamp_25, undefined, t216505, uint32_t(1)); })))); }))); }))}; invoke(t216498, NM(688), SITE(134732), t216499, uint32_t(6)); }); });
}
} else {
(void)({ const Value t216508 = C5_87546; ({ const Value t216509[] = {x_87559, ({ Value t216511 = ({ Value t216510 = get(q2_87557, NM(33), SITE(134733)); add(t216510, get(p_87556, NM(167), SITE(134734))); }); add(t216511, Value((num(get(p_87556, NM(108), SITE(134735))) * 0.4))); }), z_87560, Value((num(get(p_87556, NM(108), SITE(134736))) * 1.1)), get(p_87556, NM(156), SITE(134737)), Value((({ Value t216512 = get(p_87556, NM(117), SITE(134738)); (num(t216512) * Jmin(1.0, (num(get(p_87556, NM(104), SITE(134739))) * 14.0))); }) * Jpow((1.0 - u_87561), 1.3)))}; invoke(t216508, NM(688), SITE(134740), t216509, uint32_t(6)); }); });
}
}
}
}
for (Walk t216513(({ const Value t216515 = get(st4_87541, NM(3214), SITE(134741)); truthy(t216515) ? t216515 : Value(array()); })); t216513.next();) { const Value t216514 = listOf(t216513.now()); Value w_87563 = element(t216514, 0.0); Value q2_87564 = element(t216514, 1.0);
{
(void)({ const Value t216516 = w_87563; ({ const Value t216517[] = {self, q2_87564, L3_87540}; invoke(t216516, NM(228), SITE(134742), t216517, uint32_t(3)); }); });
(void)({ const Value t216518 = w_87563; ({ const Value t216519[] = {self, q2_87564, L3_87540}; invoke(t216518, NM(893), SITE(134743), t216519, uint32_t(3)); }); });
}
}
double wet6_87552 = ({ Value t216524 = ({ const Value t216520[] = {({ const Value t216521 = get(here3_87549, NM(468), SITE(134744)); truthy(t216521) ? t216521 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t216520, uint32_t(3)); }); (num(t216524) * (1.0 - num(({ const Value t216522[] = {({ const Value t216523 = get(here3_87549, NM(2782), SITE(134745)); truthy(t216523) ? t216523 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t216522, uint32_t(3)); })))); }); Value snow2_87553 = ({ const Value t216525[] = {({ const Value t216526 = get(here3_87549, NM(2782), SITE(134746)); truthy(t216526) ? t216526 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t216525, uint32_t(3)); }); Value sand3_87554 = ({ const Value t216527 = get(here3_87549, NM(647), SITE(134747)); truthy(t216527) ? t216527 : Value(0.0); }); double much2_87555 = (truthy(({ const Value t216528 = get(here3_87549, NM(432), SITE(134748)); truthy(t216528) ? t216528 : get(here3_87549, NM(217), SITE(134749)); })) ? (0.2 * wet6_87552) : Jmax(Jmax(wet6_87552, num(snow2_87553)), (0.7 * num(sand3_87554))));
if ((much2_87555 > 0.04)) {
{
Value col_87565 = ((less(snow2_87553, Value(wet6_87552), 3) && less(snow2_87553, sand3_87554, 3)) ? ({ const Value t216529 = K_87539; ({ const Value t216530[] = {get(L3_87540, NM(246), SITE(134750)), ({ const Value t216531 = L3_87540; ({ const Value t216532[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t216531, NM(237), SITE(134751), t216532, uint32_t(1)); }); }), Value(0.6)}; invoke(t216529, NM(199), SITE(134752), t216530, uint32_t(3)); }); }) : (less(sand3_87554, Value(wet6_87552), 1) ? ({ const Value t216533 = L3_87540; ({ const Value t216534[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t216533, NM(237), SITE(134753), t216534, uint32_t(1)); }); }) : ({ const Value t216535 = K_87539; ({ const Value t216536[] = {get(L3_87540, NM(246), SITE(134754)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L3_87540, NM(231), SITE(134755))))))}; invoke(t216535, NM(199), SITE(134756), t216536, uint32_t(3)); }); })));
for (Walk t216537((truthy(get(O2_87550, NM(827), SITE(134760))) ? ({ Arr* t216538 = array(2); spread(t216538, get(O2_87550, NM(168), SITE(134757))); t216538->push(get(O2_87550, NM(827), SITE(134758))); Value{t216538}; }) : get(O2_87550, NM(168), SITE(134759)))); t216537.next();) { Value q2_87566 = t216537.now();
{
Value o_87567 = get(q2_87566, NM(94), SITE(134761)); Value v_87568 = (truthy(o_87567) ? Value(({ Value t216539 = get(o_87567, NM(150), SITE(134762)); (num(t216539) * num(get(o_87567, NM(96), SITE(134763)))); })) : ({ const Value t216540 = get(st4_87541, NM(150), SITE(134764)); truthy(t216540) ? t216540 : Value(0.0); }));
if (truthy(({ const bool t216544 = (((std::fabs(num(v_87568)) < 6.0) || less(get(q2_87566, NM(768), SITE(134765)), Value(190.0), 1)) || less(get(q2_87566, NM(768), SITE(134766)), Value((-30.0)), 0)); t216544 ? Value(t216544) : ({ Value t216542; t216542 = ({ const Value t216543 = o_87567; if (t216543.none()) goto L216541; get(t216543, NM(502), SITE(134767)); }); L216541: t216542; }); }))) {
continue;
}
Value big3_87569 = ({ const Value t216545 = o_87567; !truthy(t216545) ? t216545 : Value(less(get(get(q2_87566, NM(584), SITE(134768)), NM(167), SITE(134769)), Value(2.3), 1)); });
(void)({ const Value t216546 = C5_87546; ({ const Value t216547[] = {Value(0.0), listed({get(q2_87566, NM(0), SITE(134770)), get(q2_87566, NM(33), SITE(134771)), get(q2_87566, NM(88), SITE(134772))}), listed({Value((std::sin(num(get(({ const Value t216548 = T4_87547; ({ const Value t216549[] = {add(s2_87542, get(q2_87566, NM(768), SITE(134773))), Value(object())}; invoke(t216548, NM(6), SITE(134774), t216549, uint32_t(2)); }); }), NM(75), SITE(134775)))) * num(v_87568))), Value(0.0), Value(((-std::cos(num(get(({ const Value t216550 = T4_87547; ({ const Value t216551[] = {add(s2_87542, get(q2_87566, NM(768), SITE(134776))), Value(object())}; invoke(t216550, NM(6), SITE(134777), t216551, uint32_t(2)); }); }), NM(75), SITE(134778))))) * num(v_87568)))}), made(SHAPE(2094), {get(get(q2_87566, NM(584), SITE(134779)), NM(11), SITE(134780)), get(get(q2_87566, NM(584), SITE(134781)), NM(30), SITE(134782)), Value(({ double t216553 = (much2_87555 * num(({ const Value t216552[] = {Value(std::fabs(num(v_87568))), Value(7.0), Value(26.0)}; call(G.ease_28, undefined, t216552, uint32_t(3)); }))); (t216553 * (truthy(o_87567) ? 1.0 : 0.55)); })), col_87565, time_87545, wind_87544, Value((truthy(big3_87569) ? 2.1 : (truthy(o_87567) ? 0.85 : 0.5))), Value((truthy(o_87567) ? ({ double t216554 = Jmod(double(i32(num(get(o_87567, NM(1), SITE(134783)))) | i32(0.0)), 97.0); (t216554 + (num(get(q2_87566, NM(97), SITE(134784))) * 7.0)); }) : 3.0))})}; invoke(t216546, NM(1437), SITE(134785), t216547, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t216555 = C5_87546; ({ const Value t216556[] = {get(self, NM(286), SITE(134786))}; invoke(t216555, NM(279), SITE(134787), t216556, uint32_t(1)); }); });
return undefined;
}
// v 129728
Value w14979(const Call& c) { (void)c;     Value t_87761 = c[0]; 
return ({ const Value t216959 = get(t_87761, NM(2274), SITE(135140)); !t216959.none() ? t216959 : Value(20.0); });
}
// on 129900
Value w15006(const Call& c) { Globals& G = *now_; (void)c;     Value p_87883 = c[0]; Value v_87884 = c[1]; 
(void)f4497(p_87883, 0.0, 0.0, 5.0, ({ Value t217111 = get(v_87884, NM(881), SITE(135255)); (num(t217111) / num(get(v_87884, NM(3034), SITE(135256)))); }), TX(259), TX(13193));
(void)({ const Value t217112 = p_87883; ({ const Value t217113[] = {get(v_87884, NM(881), SITE(135257)), Value(0.0), Value(0.1), Value(2.2), TX(259)}; invoke(t217112, NM(2473), SITE(135258), t217113, uint32_t(5)); }); });
(void)({ const Value t217114 = p_87883; ({ const Value t217115[] = {get(G.U_107, NM(97), SITE(135259)), Value(0.0), Value(2.7), Value(1.05), TX(5724)}; invoke(t217114, NM(3158), SITE(135260), t217115, uint32_t(5)); }); });
return undefined;
}
// l 130802
Value w15100(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88398 = c[0]; Value t218222 = c[1]; if (t218222.undef()) t218222 = Value(0.4); Value w_88399 = t218222; Value t218223 = c[2]; if (t218223.undef()) t218223 = TX(1415); Value col_88400 = t218223; Value t218224 = c[3]; if (t218224.undef()) t218224 = Value(0.8); Value a2_88401 = t218224; Value t218225 = c[4]; if (t218225.undef()) t218225 = Value(0.0); Value o_88402 = t218225; 
(void)({ const Value t218226 = get(self, NM(614), SITE(136263)); ({ const Value t218227[] = {({ const Value t218228 = self; ({ const Value t218229[] = {t_88398, Value(false), o_88402}; invoke(t218228, NM(768), SITE(136264), t218229, uint32_t(3)); }); }), w_88399, col_88400, a2_88401}; invoke(t218226, NM(168), SITE(136265), t218227, uint32_t(4)); }); });
return undefined;
}
// door 131800
Value w15187(const Call& c) { (void)c;     Value D9_88752 = c[0]; 
(void)({ const Value t219610 = D9_88752; ({ const Value t219611[] = {({ const Value t219612 = D9_88752; ({ const Value t219613[] = {Value(0.0), Value(60.0)}; invoke(t219612, NM(1151), SITE(136958), t219613, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1415), Value(0.72)}), listed({Value(0.6), TX(1415), Value(0.34)}), listed({Value(1.0), TX(1415), Value(0.06)})})}; invoke(t219610, NM(201), SITE(136959), t219611, uint32_t(2)); }); });
Value I2_88753 = TX(13409);
(void)({ const Value t219614 = D9_88752; ({ const Value t219615[] = {I2_88753, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t219614, NM(166), SITE(136960), t219615, uint32_t(2)); }); });
(void)({ const Value t219616 = D9_88752; ({ const Value t219617[] = {I2_88753, listed({listed({Value(0.0), TX(1558), Value(0.1)}), listed({Value(0.4), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1415), Value(0.55)})})}; invoke(t219616, NM(201), SITE(136961), t219617, uint32_t(2)); }); });
(void)({ const Value t219618 = D9_88752; ({ const Value t219619[] = {I2_88753, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t219618, NM(313), SITE(136962), t219619, uint32_t(4)); }); });
(void)({ const Value t219620 = D9_88752; ({ const Value t219621[] = {TX(13410), Value(0.5), TX(1415), Value(0.7)}; invoke(t219620, NM(168), SITE(136963), t219621, uint32_t(4)); }); });
(void)({ const Value t219622 = D9_88752; ({ const Value t219623[] = {TX(13411), Value(0.5), TX(1415), Value(0.5)}; invoke(t219622, NM(168), SITE(136964), t219623, uint32_t(4)); }); });
(void)({ const Value t219624 = D9_88752; ({ const Value t219625[] = {TX(13412), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t219624, NM(168), SITE(136965), t219625, uint32_t(4)); }); });
(void)({ const Value t219626 = D9_88752; ({ const Value t219627[] = {({ const Value t219628 = D9_88752; ({ const Value t219629[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t219628, NM(40), SITE(136966), t219629, uint32_t(3)); }); }), TX(2502), Value(1.0), Value(1.0)}; invoke(t219626, NM(166), SITE(136967), t219627, uint32_t(4)); }); });
(void)({ const Value t219630 = D9_88752; ({ const Value t219631[] = {TX(13413), Value(1.1), TX(2502), Value(1.0), Value(2.0)}; invoke(t219630, NM(168), SITE(136968), t219631, uint32_t(5)); }); });
for (Walk t219632(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t219632.next();) { const Value t219633 = listOf(t219632.now()); Value b_88754 = element(t219633, 0.0); Value h4_88755 = element(t219633, 1.0);
(void)({ const Value t219634 = D9_88752; ({ const Value t219635[] = {({ const Value t219636 = D9_88752; ({ const Value t219637[] = {b_88754, h4_88755, Value(0.55)}; invoke(t219636, NM(40), SITE(136969), t219637, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t219634, NM(166), SITE(136970), t219635, uint32_t(2)); }); });
}
return undefined;
}
// door 132283
Value w15211(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88830 = c[0]; 
Value I2_88831 = TX(13498);
(void)({ const Value t220172 = D9_88830; ({ const Value t220173[] = {I2_88831, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t220172, NM(166), SITE(137222), t220173, uint32_t(2)); }); });
(void)({ const Value t220174 = D9_88830; ({ const Value t220175[] = {I2_88831, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t220174, NM(313), SITE(137223), t220175, uint32_t(4)); }); });
(void)({ const Value t220176 = D9_88830; ({ const Value t220177[] = {({ const Value t220178 = D9_88830; ({ const Value t220179[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t220178, NM(212), SITE(137224), t220179, uint32_t(5)); }); }), TX(1415)}; invoke(t220176, NM(166), SITE(137225), t220177, uint32_t(2)); }); });
(void)({ const Value t220180 = D9_88830; ({ const Value t220181[] = {({ const Value t220182 = D9_88830; ({ const Value t220183[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t220182, NM(212), SITE(137226), t220183, uint32_t(5)); }); }), TX(2521), Value(0.85), Value(1.0)}; invoke(t220180, NM(166), SITE(137227), t220181, uint32_t(4)); }); });
(void)({ const Value t220184 = D9_88830; ({ const Value t220185[] = {TX(13499), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t220184, NM(166), SITE(137228), t220185, uint32_t(4)); }); });
for (Walk t220186(listed({Value(34.0), Value(40.0), Value(46.0)})); t220186.next();) { Value b_88832 = t220186.now();
(void)({ const Value t220187 = D9_88830; ({ const Value t220188[] = {({ const Value t220189 = D9_88830; ({ const Value t220190[] = {b_88832, Value(31.4), add(b_88832, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t220189, NM(212), SITE(137229), t220190, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t220187, NM(166), SITE(137230), t220188, uint32_t(4)); }); });
}
(void)({ const Value t220191 = D9_88830; ({ const Value t220192[] = {TX(13500), Value(0.4), TX(1415), Value(0.7)}; invoke(t220191, NM(168), SITE(137231), t220192, uint32_t(4)); }); });
(void)({ const Value t220193[] = {D9_88830, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_3970, undefined, t220193, uint32_t(4)); });
return undefined;
}
// bag 133027
Value w15276(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_6392;
}
// key3 133754
Value w15346(const Call& c) { Globals& G = *now_; (void)c;     Value t_89389 = c[0]; Value x_89390 = c[1]; Value hip_89391 = c[2]; Value lean5_89392 = c[3]; Value nod_89393 = c[4]; Value L3_89394 = c[5]; Value R3_89395 = c[6]; Value l_89396 = c[7]; Value r_89397 = c[8]; Value face4_89398 = c[9]; Value t221612 = c[10]; if (t221612.undef()) t221612 = Value(1.0); Value layer_89399 = t221612; 
Value v_89400 = ({ const Value t221613[] = {Value(15.0)}; construct(global(NM(490), SITE(138254)), t221613, uint32_t(1)); }); Value a2_89401 = (truthy(({ const Value t221614 = global(NM(136), SITE(138255)); ({ const Value t221615[] = {l_89396}; invoke(t221614, NM(1446), SITE(138256), t221615, uint32_t(1)); }); })) ? l_89396 : element(G.SPOTS_4059, l_89396)); Value b_89402 = (truthy(({ const Value t221616 = global(NM(136), SITE(138257)); ({ const Value t221617[] = {r_89397}; invoke(t221616, NM(1446), SITE(138258), t221617, uint32_t(1)); }); })) ? r_89397 : element(G.SPOTS_4059, r_89397));
(void)({ const Value t221618 = v_89400; ({ const Value t221619[] = {listed({hip_89391, Value((num(lean5_89392) * G.D5_4021)), Value((num(nod_89393) * G.D5_4021)), element(L3_89394, 0.0), element(L3_89394, 1.0), Value(({ Value t221621 = ({ const Value t221620 = element(L3_89394, 2.0); truthy(t221620) ? t221620 : Value(0.0); }); (num(t221621) * G.D5_4021); })), element(R3_89395, 0.0), element(R3_89395, 1.0), Value(({ Value t221623 = ({ const Value t221622 = element(R3_89395, 2.0); truthy(t221622) ? t221622 : Value(0.0); }); (num(t221623) * G.D5_4021); })), element(a2_89401, 0.0), element(a2_89401, 1.0), element(b_89402, 0.0), element(b_89402, 1.0), x_89390, Value((num(face4_89398) * G.D5_4021))})}; invoke(t221618, NM(162), SITE(138259), t221619, uint32_t(1)); }); });
return made(SHAPE(2117), {t_89389, v_89400, layer_89399});
}
// place 134199
Value w15371(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89459 = c[0]; Value y_89460 = c[1]; 
Value g_89461 = get(self, NM(3037), SITE(138474)); double a2_89462 = ({ Value t221801 = get(g_89461, NM(748), SITE(138475)); (num(t221801) * (1.0 - num(get(self, NM(985), SITE(138476))))); });
if (!truthy(a2_89462)) {
{
(void)({ const Value t221802 = x_89459; set(self, NM(1789), t221802, SITE(138477)); t221802; });
(void)({ const Value t221803 = y_89460; set(self, NM(3280), t221803, SITE(138478)); t221803; });
return undefined;
}
}
double C1_89463 = std::cos(a2_89462); double S110_89464 = std::sin(a2_89462);
(void)({ const double t221805 = ({ double t221804 = (num(x_89459) * C1_89463); (t221804 - ((num(y_89460) - num(get(g_89461, NM(108), SITE(138479)))) * S110_89464)); }); set(self, NM(1789), Value(t221805), SITE(138480)); t221805; });
(void)({ const Value t221808 = ({ Value t221807 = ({ Value t221806 = get(g_89461, NM(108), SITE(138481)); add(t221806, Value(((num(y_89460) - num(get(g_89461, NM(108), SITE(138482)))) * C1_89463))); }); add(t221807, Value((num(x_89459) * S110_89464))); }); set(self, NM(3280), t221808, SITE(138483)); t221808; });
return undefined;
}
// getUp 134381
Value w15383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_89548 = c[0]; 
return listed({({ const Value t222119[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4041), Value(34.0)}), listed({Value(0.44), Value(G.AN_4041), Value(6.0)}), TX(13527), TX(13527), Value(180.0)}; call(G.key3_4070, undefined, t222119, uint32_t(10)); }), ({ const Value t222120[] = {Value((0.45 / num(w_89548))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_4041), Value(0.0)}), listed({Value(0.3), Value(G.AN_4041), Value(0.0)}), TX(13523), TX(13527), Value(180.0)}; call(G.key3_4070, undefined, t222120, uint32_t(10)); }), ({ const Value t222121[] = {Value((1.0 / num(w_89548))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_4041), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(13523), TX(13523), Value(180.0)}; call(G.key3_4070, undefined, t222121, uint32_t(10)); }), ({ const Value t222122[] = {Value((1.6 / num(w_89548))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_4041), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(13523), TX(13524), Value(180.0)}; call(G.key3_4070, undefined, t222122, uint32_t(10)); }), ({ const Value t222123[] = {Value((2.1 / num(w_89548))), Value((-0.4)), Value(G.STAND2_4045), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_4041), Value(0.0)}), listed({Value(0.0), Value(G.AN_4041), Value(0.0)}), TX(2096), TX(2096), Value(180.0)}; call(G.key3_4070, undefined, t222123, uint32_t(10)); })});
}
// constructor 135857
Value w15475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t224562 = ({ Obj* t224561 = object(1); copyInto(t224561, G.REST2_4110); Value{t224561}; }); set(self, NM(584), t224562, SITE(140779)); t224562; });
(void)({ const double t224563 = (-1.0); set(self, NM(104), Value(t224563), SITE(140780)); t224563; });
(void)({ const Value t224564 = TX(26); set(self, NM(9), t224564, SITE(140781)); t224564; });
(void)({ const Value t224565 = null; set(self, NM(489), t224565, SITE(140782)); t224565; });
(void)({ const Value t224567 = ({ const Value t224566[] = {Value(340.0)}; construct(global(NM(490), SITE(140783)), t224566, uint32_t(1)); }); set(self, NM(498), t224567, SITE(140784)); t224567; });
(void)({ const bool t224568 = false; set(self, NM(459), Value(t224568), SITE(140785)); t224568; });
(void)({ const Value t224569 = Value(array()); set(self, NM(3365), t224569, SITE(140786)); t224569; });
(void)({ const double t224570 = 0.0; set(self, NM(1188), Value(t224570), SITE(140787)); t224570; });
(void)({ const double t224571 = 0.0; set(self, NM(1104), Value(t224571), SITE(140788)); t224571; });
(void)({ const Value t224572 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(86), t224572, SITE(140789)); t224572; });
return self;
}
// wants 136590
Value w15521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(104), SITE(141712)), NM(906), SITE(141713))));
}
// function 137012
Value w15578(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_90980 = c.fn->held_()[0]; const Value x_90945 = c.fn->held_()[1]; const Value plain11_90994 = c.fn->held_()[2]; const Value X_90976 = c.fn->held_()[3]; const Value w_90946 = c.fn->held_()[4]; const Value end_90949 = c.fn->held_()[5]; const double k_90974 = num(c.fn->held_()[6]); const double m0_90993 = num(c.fn->held_()[7]); const double eye4_90975 = num(c.fn->held_()[8]); const double thin2_90991 = num(c.fn->held_()[9]); const Value smear_90990 = c.fn->held_()[10]; const Value FIN_90948 = c.fn->held_()[11];  Value y_90999 = c[0]; Value l_91000 = c[1]; 
(void)({ const Value t226546 = (truthy(ve_90980) ? ({ const Value t226545[] = {get(get(ve_90980, NM(970), SITE(142773)), NM(174), SITE(142774)), Value((truthy(l_91000) ? 0.45 : 0.7))}; call(G.css_1468, undefined, t226545, uint32_t(2)); }) : (truthy(l_91000) ? TX(325) : TX(4965))); set(x_90945, NM(49), t226546, SITE(142775)); t226546; });
if (!truthy(plain11_90994)) {
(void)({ const Value t226547 = x_90945; ({ const Value t226548[] = {Value(Jmax(0.0, f15576(Value((-G.BACK3_4127)), eye4_90975, k_90974))), y_90999, Value(({ double t226549 = Jmin(num(w_90946), f15576(end_90949, eye4_90975, k_90974)); (t226549 - Jmax(0.0, f15576(Value((-G.BACK3_4127)), eye4_90975, k_90974))); })), Value(1.0)}; invoke(t226547, NM(243), SITE(142776), t226548, uint32_t(4)); }); });
}
if ((((f15576(Value((-7.0)), eye4_90975, k_90974) > 0.0) && !truthy(({ const Value t226556 = ({ Value t226551; t226551 = get(({ const Value t226552 = ve_90980; if (t226552.none()) goto L226550; get(t226552, NM(342), SITE(142777)); }), NM(1805), SITE(142778)); L226550: t226551; }); truthy(t226556) ? t226556 : Value(equal(({ Value t226554; t226554 = get(({ const Value t226555 = ve_90980; if (t226555.none()) goto L226553; get(t226555, NM(342), SITE(142779)); }), NM(1806), SITE(142780)); L226553: t226554; }), Value(0.0))); }))) && !less(({ Value t226558; t226558 = ({ const Value t226560 = ({ const Value t226559 = ve_90980; if (t226559.none()) goto L226557; get(t226559, NM(102), SITE(142781)); }); if (t226560.none()) goto L226557; get(t226560, NM(2782), SITE(142782)); }); L226557: t226558; }), Value(0.15), 1))) {
{
(void)({ const Value t226561 = TX(13597); set(x_90945, NM(49), t226561, SITE(142783)); t226561; });
(void)({ const Value t226562 = x_90945; ({ const Value t226563[] = {Value(f15576(Value((-13.0)), eye4_90975, k_90974)), add(y_90999, Value(1.0)), Value((6.0 * k_90974)), Value(3.0)}; invoke(t226562, NM(243), SITE(142784), t226563, uint32_t(4)); }); });
{ double q2_91001 = 0.0;
for (; (q2_91001 < 4.0); (q2_91001 = (q2_91001 + 1.0))) {
{
(void)({ const Value t226565 = TX(13598); set(x_90945, NM(49), t226565, SITE(142785)); t226565; });
(void)({ const Value t226566 = x_90945; ({ const Value t226567[] = {Value(f15576(Value(((-12.6) + (q2_91001 * 1.5))), eye4_90975, k_90974)), add(y_90999, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_91001) & i32(1.0)))) * k_90974)), Value(1.0)}; invoke(t226566, NM(243), SITE(142786), t226567, uint32_t(4)); }); });
}
} }
}
}
{ double m3_91002 = m0_90993;
for (; ({ double t226569 = m3_91002; (t226569 < ((eye4_90975 + (num(w_90946) / k_90974)) + 5.0)); }); (void)(m3_91002 = (m3_91002 + 5.0))) {
if ((({ double t226570 = m3_91002; (t226570 >= (-G.BACK3_4127)); }) && less(Value(m3_91002), end_90949, 2))) {
{
bool big3_91003 = (Jmod(m3_91002, 20.0) == 0.0);
(void)({ const Value t226572 = (truthy(ve_90980) ? ({ const Value t226571[] = {get(get(ve_90980, NM(970), SITE(142787)), NM(174), SITE(142788)), Value((big3_91003 ? 0.9 : 0.4))}; call(G.css_1468, undefined, t226571, uint32_t(2)); }) : (big3_91003 ? TX(2588) : TX(325))); set(x_90945, NM(49), t226572, SITE(142789)); t226572; });
(void)({ const double t226573 = thin2_90991; set(x_90945, NM(163), Value(t226573), SITE(142790)); t226573; });
if (!truthy(plain11_90994)) {
(void)({ const Value t226574 = x_90945; ({ const Value t226575[] = {Value(({ double t226576 = f15576(Value(m3_91002), eye4_90975, k_90974); (t226576 - (num(smear_90990) / 2.0)); })), add(y_90999, Value(1.0)), add(Value(1.0), smear_90990), Value((big3_91003 ? 7.0 : 4.0))}; invoke(t226574, NM(243), SITE(142791), t226575, uint32_t(4)); }); });
}
(void)({ const double t226577 = 1.0; set(x_90945, NM(163), Value(t226577), SITE(142792)); t226577; });
if (truthy(({ const bool t226579 = (((big3_91003 && (Jmod(m3_91002, 100.0) == 0.0)) && (m3_91002 > 0.0)) && ({ double t226578 = m3_91002; (t226578 < (num(FIN_90948) - 4.0)); })); !t226579 ? Value(t226579) : l_91000; }))) {
{
(void)({ const Value t226581 = ({ const Value t226580[] = {Value(11.0)}; call(G.F_115, undefined, t226580, uint32_t(1)); }); set(x_90945, NM(48), t226581, SITE(142793)); t226581; });
if (truthy(ve_90980)) {
(void)({ const Value t226582 = ve_90980; ({ const Value t226583[] = {x_90945, add(Value(m3_91002), TX(1742)), Value((f15576(Value(m3_91002), eye4_90975, k_90974) + 4.0)), Value((num(y_90999) - 4.0)), get(G.C_114, NM(59), SITE(142794))}; invoke(t226582, NM(60), SITE(142795), t226583, uint32_t(5)); }); });
} else {
{
(void)({ const Value t226584 = get(G.C_114, NM(218), SITE(142796)); set(x_90945, NM(49), t226584, SITE(142797)); t226584; });
(void)({ const Value t226585 = x_90945; ({ const Value t226586[] = {add(Value(m3_91002), TX(1742)), Value((f15576(Value(m3_91002), eye4_90975, k_90974) + 4.0)), Value((num(y_90999) - 4.0))}; invoke(t226585, NM(53), SITE(142798), t226586, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// save 137764
Value w15679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3402), SITE(143560)), NM(3421), SITE(143561)), NM(2279), SITE(143562)), NM(2066), SITE(143563)))) {
(void)({ const Value t227351 = get(get(self, NM(3402), SITE(143564)), NM(1498), SITE(143565)); ({ const Value t227352[] = {add(TX(13732), get(self, NM(92), SITE(143566))), (truthy(get(get(get(get(self, NM(3402), SITE(143575)), NM(3421), SITE(143576)), NM(2279), SITE(143577)), NM(420), SITE(143578))) ? get(self, NM(104), SITE(143567)) : ({ Obj* t227353 = object(2); copyInto(t227353, get(self, NM(104), SITE(143568))); t227353->put(NM(420), ({ const Value t227356 = get(({ const Value t227354 = get(self, NM(3402), SITE(143569)); ({ const Value t227355[] = {get(self, NM(92), SITE(143570))}; invoke(t227354, NM(3443), SITE(143571), t227355, uint32_t(1)); }); }), NM(420), SITE(143572)); !t227356.none() ? t227356 : get(get(self, NM(104), SITE(143573)), NM(420), SITE(143574)); })); Value{t227353}; }))}; invoke(t227351, NM(162), SITE(143579), t227352, uint32_t(2)); }); });
} else {
(void)({ const Value t227357 = get(get(self, NM(3402), SITE(143580)), NM(1498), SITE(143581)); ({ const Value t227358[] = {add(TX(13732), get(self, NM(92), SITE(143582))), ({ Obj* t227359 = object(2); copyInto(t227359, ({ const Value t227360 = get(self, NM(3402), SITE(143583)); ({ const Value t227361[] = {get(self, NM(92), SITE(143584))}; invoke(t227360, NM(3443), SITE(143585), t227361, uint32_t(1)); }); })); t227359->put(NM(420), get(get(self, NM(104), SITE(143586)), NM(420), SITE(143587))); Value{t227359}; })}; invoke(t227357, NM(162), SITE(143588), t227358, uint32_t(2)); }); });
}
(void)({ const Value t227362 = get(self, NM(3402), SITE(143589)); invoke(t227362, NM(3423), SITE(143590), nullptr, uint32_t(0)); });
(void)({ const Value t227363 = self; invoke(t227363, NM(3422), SITE(143591), nullptr, uint32_t(0)); });
(void)({ const Value t227364[] = {get(self, NM(3444), SITE(143593))}; call(global(NM(1196), SITE(143592)), undefined, t227364, uint32_t(1)); });
(void)({ const Value t227366 = ({ const Value t227365[] = {Value(function(w15680, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(1012), SITE(143594)), undefined, t227365, uint32_t(2)); }); set(self, NM(3444), t227366, SITE(143595)); t227366; });
return undefined;
}
// love 138118
Value w15707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t227543 = ({ Value t227542 = G.LOVE_4182; element(t227542, ({ const Value t227541[] = {get(self, NM(912), SITE(143783))}; call(G.bodyOf_161, undefined, t227541, uint32_t(1)); })); }); !t227543.none() ? t227543 : Value(0.5); });
}
// function 139380
Value w16038(const Call& c) { (void)c;     Value e_91914 = c[0]; 
return Value(({ double t230494 = ({ Value t230491 = ({ const Value t230485 = e_91914; ({ const Value t230486[] = {TX(1836), TX(1782), TX(40), TX(13787)}; invoke(t230485, NM(6), SITE(145865), t230486, uint32_t(4)); }); }); (num(t230491) * ({ double t230490 = ({ double t230488 = ({ double t230487 = (num(get(e_91914, NM(3535), SITE(145866))) * 2.6); (t230487 + (num(get(e_91914, NM(3534), SITE(145867))) * 2.2)); }); (t230488 + (0.25 * num(get(e_91914, NM(231), SITE(145868))))); }); (t230490 + ({ double t230489 = (truthy(get(e_91914, NM(1310), SITE(145869))) ? 0.9 : 0.0); (t230489 * num(get(e_91914, NM(231), SITE(145870)))); })); })); }); (t230494 * num(({ const Value t230492 = e_91914; ({ const Value t230493[] = {Value(60.0), Value(200.0)}; invoke(t230492, NM(374), SITE(145871), t230493, uint32_t(2)); }); }))); }));
}
// thunder 139895
Value w16229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t232217 = c[0]; if (t232217.undef()) t232217 = Value(0.0); Value wait_92237 = t232217; 
(void)({ const Value t232218 = get(self, NM(1896), SITE(147100)); ({ const Value t232219[] = {made(SHAPE(2223), {add(get(self, NM(104), SITE(147101)), wait_92237), Value(function(w16230, "do", 0, {self}, 2))})}; invoke(t232218, NM(5), SITE(147102), t232219, uint32_t(1)); }); });
return undefined;
}
// ring6 139918
Value w16234(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C5_92242 = c.fn->held_()[0];  Value k_92260 = c[0]; Value wait_92261 = c[1]; Value rate_92262 = c[2]; Value L3_92263 = c[3]; 
return ({ const Value t232281 = get(self, NM(1896), SITE(147151)); ({ const Value t232282[] = {made(SHAPE(2223), {add(get(self, NM(104), SITE(147152)), wait_92261), Value(function(w16235, "do", 0, {k_92260, C5_92242, L3_92263, rate_92262, self}, 2))})}; invoke(t232281, NM(5), SITE(147153), t232282, uint32_t(1)); }); });
}
// function 141559
Value w16401(const Call& c) { (void)c;     Value r_92954 = c[0]; 
return (truthy(get(r_92954, NM(1197), SITE(149523))) ? ({ const Value t234718 = r_92954; invoke(t234718, NM(1198), SITE(149522), nullptr, uint32_t(0)); }) : Value(object()));
}
// only 143178
Value w16565(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t237071 = ({ Value t237069; t237069 = ({ const Value t237070 = get(self, NM(3646), SITE(151454)); if (t237070.none()) goto L237068; get(t237070, NM(1321), SITE(151455)); }); L237068: t237069; }); !t237071.none() ? t237071 : null; });
}
// list 143230
Value w16583(const Call& c) { (void)c;   const Value w_93706 = c.fn->held_()[0];  Value p_93713 = c[0]; Value q2_93714 = c[1]; Value kind3_93715 = c[2]; 
return (truthy(({ const Value t237153 = kind3_93715; !truthy(t237153) ? t237153 : Value(!equal(kind3_93715, TX(165))); })) ? Value(array()) : ({ const Value t237151 = w_93706; ({ const Value t237152[] = {p_93713, q2_93714, TX(165)}; invoke(t237151, NM(73), SITE(151521), t237152, uint32_t(3)); }); }));
}
// function 143573
Value w16630(const Call& c) { (void)c;   const Value I2_93984 = c.fn->held_()[0]; const Value hz_93978 = c.fn->held_()[1]; const Value L3_93966 = c.fn->held_()[2]; const Value lit6_93969 = c.fn->held_()[3]; const double warm14_93981 = num(c.fn->held_()[4]); const Value cover3_93979 = c.fn->held_()[5]; const Value snow2_93972 = c.fn->held_()[6]; const Value here3_93967 = c.fn->held_()[7];  Value q2_94024 = c[0]; Value k_94025 = c[1]; Value t_94026 = c[2]; 
return f16626(q2_94024, 0.0, k_94025, t_94026, I2_93984, hz_93978, L3_93966, lit6_93969, warm14_93981, cover3_93979, snow2_93972, here3_93967);
}
// function 143697
Value w16644(const Call& c) { (void)c;   const Value far6_94125 = c.fn->held_()[0];  Value q2_94138 = c[0]; 
return Value((truthy(far6_94125) ? less(get(q2_94138, NM(94), SITE(152283)), Value((-7.15)), 0) : less(get(q2_94138, NM(94), SITE(152284)), Value((-7.15)), 3)));
}
// waits 144657
Value w16729(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3395), SITE(153493)))) {
return made(SHAPE(2151), {get(self, NM(3395), SITE(153494))});
}
return ((!truthy(get(self, NM(1674), SITE(153499))) || !truthy(get(self, NM(101), SITE(153500)))) ? null : (truthy(get(self, NM(1454), SITE(153498))) ? ({ const Value t239209 = get(self, NM(1454), SITE(153495)); invoke(t239209, NM(1568), SITE(153496), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(906), SITE(153497))) ? null : made(SHAPE(2055), {G.START_17}))));
}
// function 145122
Value w16782(const Call& c) { (void)c;   const Value x_94713 = c.fn->held_()[0];  Value s2_94800 = c[0]; Value q2_94801 = c[1]; 
return add(add(s2_94800, f16781(q2_94801, x_94713)), Value(9.0));
}
// lines 146770
Value w16965(const Call& c) { Globals& G = *now_; (void)c;     Value x_95143 = c[0]; 
return ({ Arr* t240927 = array(13); t240927->push(listed({TX(26), TX(14501)})); t240927->push(listed({TX(14139), TX(14502), TX(13542)})); t240927->push(listed({TX(1383), TX(14503)})); t240927->push(listed({TX(2437), TX(14504), TX(14505)})); spread(t240927, (truthy(({ const Value t240928[] = {x_95143}; call(G.told2_4378, undefined, t240928, uint32_t(1)); })) ? listed({listed({TX(2437), TX(14506), TX(173)})}) : (equal(get(get(x_95143, NM(166), SITE(155390)), NM(1932), SITE(155391)), TX(2861)) ? listed({listed({TX(2437), TX(14507), TX(173)})}) : (truthy(get(get(x_95143, NM(166), SITE(155388)), NM(1932), SITE(155389))) ? listed({listed({TX(2437), TX(14508), TX(173)})}) : Value(array()))))); t240927->push(listed({TX(14139), TX(14509), TX(4389)})); spread(t240927, (truthy(get(get(x_95143, NM(166), SITE(155392)), NM(3727), SITE(155393))) ? listed({listed({TX(26), TX(14510)}), listed({TX(2437), TX(14511), TX(14512)}), listed({TX(26), TX(14513)}), listed({TX(2437), TX(14514), TX(14515)})}) : listed({listed({TX(1383), TX(14516)}), listed({TX(2437), TX(14517), TX(14515)}), listed({TX(2437), TX(14518), TX(14515)}), listed({TX(2437), TX(14519), TX(13244)}), listed({TX(2437), TX(14520), TX(13244)})}))); t240927->push(listed({TX(1383), TX(14521)})); t240927->push(listed({TX(2437), TX(14522), TX(173)})); t240927->push(listed({TX(2437), TX(14523), TX(173)})); t240927->push(listed({TX(1383), TX(14524)})); t240927->push(listed({TX(26), TX(14525)})); t240927->push(listed({TX(2437), TX(14526), TX(173)})); Value{t240927}; });
}
// lines 146799
Value w16972(const Call& c) { (void)c;      
return listed({listed({TX(26), TX(14545)}), listed({TX(26), TX(14546)})});
}
// lines 146919
Value w17018(const Call& c) { (void)c;      
return listed({listed({TX(26), TX(14657)}), listed({TX(14418), TX(14658), TX(14164)}), listed({TX(26), TX(14659)}), listed({TX(14660), TX(14661), TX(14662)}), listed({TX(1383), TX(932)}), listed({TX(26), TX(14663)}), listed({TX(1383), TX(14664)}), listed({TX(2465), TX(14665), TX(14666)}), listed({TX(2465), TX(14667), TX(14668)}), listed({TX(2465), TX(14669), TX(14670)})});
}
// tease 147223
Value w17089(const Call& c) { (void)c;     Value x_95269 = c[0]; 
return (equal(get(get(get(x_95269, NM(64), SITE(155575)), NM(1934), SITE(155576)), NM(65), SITE(155577)), TX(2867)) ? TX(15000) : (equal(get(get(get(x_95269, NM(64), SITE(155572)), NM(1934), SITE(155573)), NM(65), SITE(155574)), TX(2868)) ? TX(15001) : TX(15002)));
}
// none 147257
Value w17104(const Call& c) { (void)c;      
return TX(15060);
}
// function 147815
Value w17190(const Call& c) { Globals& G = *now_; (void)c;     const Value t241197 = listOf(c[0]); Value k_95402 = element(t241197, 0.0); Value v_95403 = element(t241197, 1.0); 
return glue({({ const Value t241198[] = {k_95402}; call(G.cap3_4465, undefined, t241198, uint32_t(1)); }), TX(190), ({ const Value t241199[] = {v_95403}; call(G.plus_4470, undefined, t241199, uint32_t(1)); })});
}
// has6 147850
Value w17192(const Call& c) { (void)c;     Value car3_95406 = c[0]; Value f3_95407 = c[1]; 
return ({ const Value t241202 = get(car3_95406, NM(1861), SITE(155744)); ({ const Value t241203[] = {Value(function(w17193, "", 1, {f3_95407}, 2))}; invoke(t241202, NM(8), SITE(155745), t241203, uint32_t(1)); }); });
}
// baseOf2 147852
Value w17196(const Call& c) { Globals& G = *now_; (void)c;     Value i_95413 = c[0]; 
Value c2_95414 = element(G.CARS4_4412, i_95413);
return made(SHAPE(2371), {get(c2_95414, NM(1865), SITE(155754)), get(c2_95414, NM(212), SITE(155755)), get(c2_95414, NM(1966), SITE(155756)), get(c2_95414, NM(1867), SITE(155757)), get(c2_95414, NM(1965), SITE(155758))});
}
// flat8 147916
Value w17214(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95452 = c[0]; Value e_95453 = c[1]; Value t241279 = c[2]; if (t241279.undef()) t241279 = Value(2.0); Value dist_95454 = t241279; 
return ({ const bool t241284 = (equal(dist_95454, Value(2.0)) && !truthy(({ Value t241281; t241281 = ({ const Value t241282 = get(s2_95452, NM(1934), SITE(155812)); if (t241282.none()) goto L241280; get(t241282, NM(204), SITE(155813)); }); L241280: t241281; }))); !t241284 ? Value(t241284) : ({ const Value t241283[] = {e_95453}; call(G.atHome_4495, undefined, t241283, uint32_t(1)); }); });
}
// function 147977
Value w17231(const Call& c) { (void)c;   const Value id_95490 = c.fn->held_()[0];  Value l_95491 = c[0]; 
return Value(equal(get(l_95491, NM(97), SITE(155866)), id_95490));
}
// function 148389
Value w17285(const Call& c) { (void)c;     Value c3_95588 = c[0]; 
return Value(less(get(c3_95588, NM(1840), SITE(156000)), Value(0.0), 1));
}
// title 148439
Value w17302(const Call& c) { (void)c;      
return TX(15129);
}
// title 148449
Value w17327(const Call& c) { (void)c;     Value r_95616 = c[0]; 
return glue({get(r_95616, NM(97), SITE(156041)), TX(15148)});
}
// ok 148458
Value w17359(const Call& c) { (void)c;     Value s2_95635 = c[0]; 
return Value(less(get(s2_95635, NM(866), SITE(156083)), Value(5.0), 3));
}
// function 148662
Value w17392(const Call& c) { Globals& G = *now_; (void)c;     Value f3_95700 = c[0]; 
return Value(less(get(element(G.FAULTS_4428, f3_95700), NM(505), SITE(156220)), Value(0.1), 1));
}
// work 148729
Value w17402(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95728 = c[0]; Value id_95729 = c[1]; Value what_95730 = c[2]; Value who4_95731 = c[3]; 
(void)({ const Value t241929[] = {s2_95728}; call(G.free2_4568, undefined, t241929, uint32_t(1)); });
Value c2_95732 = ({ const Value t241930[] = {s2_95728, id_95729}; call(G.own7_4503, undefined, t241930, uint32_t(2)); });
(void)({ const Value t241931[] = {c2_95732, TX(15209)}; call(G.need2_4567, undefined, t241931, uint32_t(2)); });
Value q2_95733 = f4868(s2_95728, c2_95732, what_95730, who4_95731);
(void)({ const Value t241932[] = {Value(!truthy(get(q2_95733, NM(835), SITE(156291)))), get(q2_95733, NM(835), SITE(156292))}; call(G.need2_4567, undefined, t241932, uint32_t(2)); });
(void)({ double t241933 = (-num(get(q2_95733, NM(505), SITE(156293)))); f4791(s2_95728, Value(t241933), (equal(who4_95731, TX(2781)) ? TX(2822) : TX(2834))); });
if (equal(who4_95731, TX(2781))) {
{
(void)({ const Value t241934 = made(SHAPE(678), {what_95730, get(q2_95733, NM(1908), SITE(156294)), get(q2_95733, NM(898), SITE(156295))}); set(c2_95732, NM(1864), t241934, SITE(156296)); t241934; });
(void)({ const Value t241935 = G.A2_4571; ({ const Value t241936[] = {s2_95728, id_95729}; invoke(t241935, NM(1928), SITE(156297), t241936, uint32_t(2)); }); });
return undefined;
}
}
Value t_95734 = f4870(s2_95728, c2_95732, what_95730, get(q2_95733, NM(898), SITE(156298)), who4_95731);
if (truthy(get(q2_95733, NM(1913), SITE(156299)))) {
{
(void)({ const Value t241939 = ({ Value t241938 = ({ const Value t241937[] = {s2_95728}; call(G.stamp2_4502, undefined, t241937, uint32_t(1)); }); add(t241938, get(q2_95733, NM(1913), SITE(156300))); }); set(c2_95732, NM(906), t241939, SITE(156301)); t241939; });
(void)({ const Value t241940 = listed({who4_95731, get(c2_95732, NM(906), SITE(156302))}); set(c2_95732, NM(6), t241940, SITE(156303)); t241940; });
(void)({ const Value t241942 = glue({get(element(G.HANDS_4436, who4_95731), NM(18), SITE(156304)), TX(15210), ({ const Value t241941[] = {get(c2_95732, NM(92), SITE(156305))}; call(G.the_4422, undefined, t241941, uint32_t(1)); }), TX(15211), t_95734}); set(c2_95732, NM(1826), t241942, SITE(156306)); t241942; });
(void)({ const Value t241943[] = {s2_95728, glue({({ const Value t241944[] = {get(c2_95732, NM(92), SITE(156307))}; call(G.The_4423, undefined, t241944, uint32_t(1)); }), TX(15212), get(element(G.HANDS_4436, who4_95731), NM(18), SITE(156308)), TX(2661), (truthy(element(G.JOBS_4561, what_95730)) ? get(element(G.JOBS_4561, what_95730), NM(18), SITE(156309)) : get(element(G.FAULTS_4428, what_95730), NM(18), SITE(156310))), TX(2756), ({ const Value t241945[] = {get(q2_95733, NM(505), SITE(156311))}; call(G.money_4401, undefined, t241945, uint32_t(1)); }), TX(2700)})}; call(G.note_4468, undefined, t241943, uint32_t(2)); });
}
} else {
(void)({ const Value t241946[] = {s2_95728, glue({get(element(G.HANDS_4436, who4_95731), NM(18), SITE(156312)), TX(15213), ({ const Value t241947[] = {get(q2_95733, NM(505), SITE(156313))}; call(G.money_4401, undefined, t241947, uint32_t(1)); }), TX(2661), t_95734})}; call(G.note_4468, undefined, t241946, uint32_t(2)); });
}
return undefined;
}
// premiumOf 149423
Value w17484(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95958 = c[0]; Value car3_95959 = c[1]; 
return ({ const Value t242887[] = {Value(Jmax(35.0, ({ double t242888 = (f4795(car3_95959) * 0.006); (t242888 * Jpow(1.45, num(get(s2_95958, NM(1978), SITE(157039))))); })))}; call(G.round52_4402, undefined, t242887, uint32_t(1)); });
}
// function 150466
Value w17548(const Call& c) { Globals& G = *now_; (void)c;     Value c2_96085 = c[0]; 
return ({ const Value t243217[] = {glue({TX(15444), ({ const Value t243218[] = {get(c2_96085, NM(92), SITE(157421))}; call(G.the_4422, undefined, t243218, uint32_t(1)); })}), listed({TX(15445), get(c2_96085, NM(1), SITE(157422))}), made(SHAPE(2404), {Value(G.RUNIN_4454), glue({Value(Jround((800.0 - num(get(c2_96085, NM(1480), SITE(157423)))))), TX(15446)}), Value(1.0)})}; call(G.ch_4625, undefined, t243217, uint32_t(3)); });
}
// h2 150672
Value w17677(const Call& c) { (void)c;     Value s2_96332 = c[0]; 
return ({ const Value t244322 = Value(toStr(({ const Value t244321 = s2_96332; !t244321.none() ? t244321 : TX(26); }))); ({ const Value t244323[] = {regex(TX(13622), "g"), Value(function(w17678, "", 1, {}, 2))}; invoke(t244322, NM(1516), SITE(158535), t244323, uint32_t(2)); }); });
}
// place 150716
Value w17687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_96355 = c[0]; 
Value t_96356 = ({ const Value t244378 = get(self, NM(3402), SITE(158613)); invoke(t244378, NM(3394), SITE(158614), nullptr, uint32_t(0)); }); Value v_96357 = ({ Value t244380; t244380 = ({ const Value t244381 = get(self, NM(3402), SITE(158615)); const Value t244382 = get(t244381, NM(3393), SITE(158616)); if (t244382.none()) goto L244379; call(t244382, t244381, nullptr, uint32_t(0)); }); L244379: t244380; }); Value k_96358 = get(self, NM(1363), SITE(158617));
if (!truthy(v_96357)) {
return undefined;
}
(void)({ const Value t244383 = t_96356; invoke(t244383, NM(350), SITE(158618), nullptr, uint32_t(0)); });
(void)({ const Value t244384 = made(SHAPE(2461), {get(get(t_96356, NM(162), SITE(158619)), NM(389), SITE(158620)), get(t_96356, NM(82), SITE(158621)), get(get(t_96356, NM(2188), SITE(158622)), NM(921), SITE(158623))}); set(k_96358, NM(295), t244384, SITE(158624)); t244384; });
if (truthy(({ const Value t244390 = ({ const Value t244388 = ({ Value t244386; t244386 = ({ const Value t244387 = get(run9_96355, NM(911), SITE(158625)); if (t244387.none()) goto L244385; get(t244387, NM(63), SITE(158626)); }); L244385: t244386; }); !truthy(t244388) ? t244388 : Value(less(lengthOf(G.LANDS6_4636, SITE(158627)), Value(1.0), 1)); }); !truthy(t244390) ? t244390 : Value(({ Value t244389 = get(self, NM(63), SITE(158628)); !equal(t244389, get(get(run9_96355, NM(911), SITE(158629)), NM(63), SITE(158630))); })); }))) {
{
Value n4_96362 = ({ const Value t244391 = G.LANDS6_4636; ({ const Value t244392[] = {Value(function(w17688, "", 1, {run9_96355}, 2))}; invoke(t244391, NM(480), SITE(158631), t244392, uint32_t(1)); }); }); Value was_96363 = get(get(t_96356, NM(162), SITE(158632)), NM(63), SITE(158633));
if (less(n4_96362, Value(0.0), 3)) {
{
(void)({ const Value t244393 = made(SHAPE(58), {was_96363}); set(k_96358, NM(63), t244393, SITE(158634)); t244393; });
(void)({ const Value t244394 = self; ({ const Value t244395[] = {(equal(Value(kindOf(was_96363)), TX(1737)) ? n4_96362 : get(element(G.LANDS6_4636, n4_96362), NM(1), SITE(158635)))}; invoke(t244394, NM(3775), SITE(158636), t244395, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t244396 = v_96357; ({ const Value t244397[] = {({ const Value t244401 = ({ Value t244399; t244399 = ({ const Value t244400 = get(run9_96355, NM(911), SITE(158637)); if (t244400.none()) goto L244398; get(t244400, NM(1716), SITE(158638)); }); L244398: t244399; }); truthy(t244401) ? t244401 : null; })}; invoke(t244396, NM(1716), SITE(158639), t244397, uint32_t(1)); }); });
(void)({ const bool t244402 = !!truthy(get(run9_96355, NM(2074), SITE(158640))); set(v_96357, NM(2074), Value(t244402), SITE(158641)); t244402; });
(void)({ const Value t244404 = ({ const Value t244403 = get(run9_96355, NM(891), SITE(158642)); truthy(t244403) ? t244403 : TX(26); }); set(v_96357, NM(891), t244404, SITE(158643)); t244404; });
if (!truthy(get(run9_96355, NM(295), SITE(158644)))) {
return undefined;
}
(void)({ const Value t244405 = t_96356; invoke(t244405, NM(350), SITE(158645), nullptr, uint32_t(0)); });
Value warm14_96359 = get(({ const Value t244406 = get(t_96356, NM(101), SITE(158646)); ({ const Value t244407[] = {get(t_96356, NM(1730), SITE(158647)), Value(14.0)}; invoke(t244406, NM(6), SITE(158648), t244407, uint32_t(2)); }); }), NM(84), SITE(158649)); Value w_96360 = ((equal(get(get(run9_96355, NM(295), SITE(158652)), NM(30), SITE(158653)), TX(3115)) && !less(warm14_96359, Value(16.0), 1)) ? TX(3111) : get(get(run9_96355, NM(295), SITE(158650)), NM(30), SITE(158651))); Value n3_96361 = ({ const Value t244408 = G.WEATHERS_1284; ({ const Value t244409[] = {w_96360}; invoke(t244408, NM(334), SITE(158654), t244409, uint32_t(1)); }); });
if (less(n3_96361, Value(0.0), 3)) {
{
(void)({ const Value t244410 = t_96356; ({ const Value t244411[] = {TX(14007), n3_96361}; invoke(t244410, NM(427), SITE(158655), t244411, uint32_t(2)); }); });
(void)({ const Value t244412 = get(t_96356, NM(2188), SITE(158656)); ({ const Value t244413[] = {n3_96361, Value(true)}; invoke(t244412, NM(427), SITE(158657), t244413, uint32_t(2)); }); });
}
}
(void)({ const Value t244414 = get(get(run9_96355, NM(295), SITE(158658)), NM(167), SITE(158659)); set(t_96356, NM(82), t244414, SITE(158660)); t244414; });
return undefined;
}
// function 150746
Value w17692(const Call& c) { (void)c;     Value l_96368 = c[0]; 
return get(l_96368, NM(1), SITE(158673));
}
// function 151595
Value w17770(const Call& c) { (void)c;   const Value c2_96551 = c.fn->held_()[0];  Value p_96552 = c[0]; 
(void)({ const Value t244950 = p_96552; ({ const Value t244951[] = {Value(0.041), Value(0.0), Value(function(w17771, "", 1, {}, 2))}; invoke(t244950, NM(410), SITE(159373), t244951, uint32_t(3)); }); });
{ double n3_96554 = 0.0;
for (; (n3_96554 < 3.0); (n3_96554 = (n3_96554 + 1.0))) {
{
Value f3_96555 = ({ Value t244953 = get(c2_96551, NM(104), SITE(159374)); f47(t244953, 0.32, n3_96554, Value(3.0), undefined); });
(void)({ const Value t244954 = p_96552; ({ const Value t244955[] = {Value((0.041 + (0.025 * std::sin(({ double t244957 = ({ double t244956 = (num(get(c2_96551, NM(104), SITE(159375))) * 1.6); (t244956 + (n3_96554 * 2.0)); }); (t244957 + (num(f3_96555) * 3.0)); }))))), Value((0.11 + (num(f3_96555) * 0.34))), Value((0.025 + (num(f3_96555) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_96555) * M_PI))))}; invoke(t244954, NM(288), SITE(159376), t244955, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 151638
Value w17784(const Call& c) { (void)c;     Value c2_96579 = c[0]; 
const Value t245012 = listOf(({ const Value t245011 = get(get(c2_96579, NM(64), SITE(159454)), NM(3792), SITE(159455)); truthy(t245011) ? t245011 : listed({get(get(c2_96579, NM(614), SITE(159456)), NM(1527), SITE(159457)), Value(2.0)}); })); Value a2_96580 = element(t245012, 0.0); Value b_96581 = element(t245012, 1.0); double u_96582 = (num(get(c2_96579, NM(104), SITE(159458))) * 2.1); Value X_96583 = add(add(a2_96580, Value((std::cos(u_96582) * 0.22))), Value((0.05 * std::sin((u_96582 * 3.7))))); Value Y_96584 = add(b_96581, Value((std::sin((u_96582 * 1.31)) * 0.15)));
(void)({ const Value t245013 = get(c2_96579, NM(584), SITE(159459)); ({ const Value t245014[] = {({ const Value t245015 = c2_96579; ({ const Value t245016[] = {X_96583}; invoke(t245015, NM(90), SITE(159460), t245016, uint32_t(1)); }); }), Value(({ Value t245017 = get(get(c2_96579, NM(2150), SITE(159461)), NM(67), SITE(159462)); (num(t245017) - (num(Y_96584) * num(get(get(c2_96579, NM(2150), SITE(159463)), NM(117), SITE(159464))))); })), Value(function(w17785, "", 1, {c2_96579}, 2))}; invoke(t245013, NM(6), SITE(159465), t245014, uint32_t(3)); }); });
return undefined;
}
// function 151792
Value w17805(const Call& c) { (void)c;   const Value B12_96656 = c.fn->held_()[0];  Value a2_96658 = c[0]; Value b_96659 = c[1]; Value i_96660 = c[2]; 
return (({ double t245280 = ({ double t245276 = ({ Value t245274 = element(b_96659, 2.0); (num(t245274) - num(element(b_96659, 0.0))); }); (t245276 * ({ Value t245275 = element(b_96659, 3.0); (num(t245275) - num(element(b_96659, 1.0))); })); }); (t245280 > ({ double t245279 = ({ Value t245277 = element(element(B12_96656, a2_96658), 2.0); (num(t245277) - num(element(element(B12_96656, a2_96658), 0.0))); }); (t245279 * ({ Value t245278 = element(element(B12_96656, a2_96658), 3.0); (num(t245278) - num(element(element(B12_96656, a2_96658), 1.0))); })); })); }) ? i_96660 : a2_96658);
}
// function 152093
Value w17833(const Call& c) { (void)c;   const Value c2_96748 = c.fn->held_()[0];  Value p_96749 = c[0]; 
return ({ Value t245490 = get(c2_96748, NM(104), SITE(159906)); f5116(p_96749, t245490, get(c2_96748, NM(64), SITE(159907))); });
}
// still 152267
Value w17894(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_6507;
}
// soles 152320
Value w17908(const Call& c) { (void)c;     Value x_96849 = c[0]; Value t_96850 = c[1]; Value t245637 = c[2]; if (t245637.undef()) t245637 = Value(0.0); Value pull2_96851 = t245637; 
return Value(function(w17909, "", 1, {x_96849, pull2_96851}, 2));
}
// function 152851
Value w17936(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_96939 = c.fn->held_()[0]; const Value id_96940 = c.fn->held_()[1];  Value p2_96944 = c[0]; 
return ({ const Value t245934[] = {p2_96944, made(SHAPE(568), {({ Value t245937 = listed({TX(3712), TX(3687), TX(4138), TX(15964), TX(15965)}); element(t245937, ({ const Value t245935 = q2_96939; ({ const Value t245936[] = {Value(function(w17937, "", 1, {id_96940}, 2))}; invoke(t245935, NM(480), SITE(160207), t245936, uint32_t(1)); }); })); })})}; call(G.mug_1372, undefined, t245934, uint32_t(2)); });
}
// function 153075
Value w17982(const Call& c) { (void)c;     Value c2_97059 = c[0]; 
return ({ const Value t246232 = get(c2_97059, NM(584), SITE(160428)); ({ const Value t246233[] = {({ const Value t246234 = c2_97059; ({ const Value t246235[] = {get(get(c2_97059, NM(614), SITE(160429)), NM(2145), SITE(160430))}; invoke(t246234, NM(90), SITE(160431), t246235, uint32_t(1)); }); }), ({ Value t246236 = get(get(c2_97059, NM(2150), SITE(160432)), NM(33), SITE(160433)); add(t246236, Value((0.47 * num(get(get(c2_97059, NM(2150), SITE(160434)), NM(117), SITE(160435)))))); }), Value(function(w17983, "", 1, {c2_97059}, 2))}; invoke(t246232, NM(6), SITE(160436), t246233, uint32_t(3)); }); });
}
// function 153363
Value w18032(const Call& c) { Globals& G = *now_; (void)c;   const double u_97206 = num(c.fn->held_()[0]);  Value p2_97208 = c[0]; 
(void)({ const Value t246566 = p2_97208; ({ const Value t246567[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_97206))}), listed({Value(0.02), Value((0.42 * u_97206))})}), TX(16013), Value(0.0)}; invoke(t246566, NM(584), SITE(160694), t246567, uint32_t(3)); }); });
(void)({ const Value t246568 = p2_97208; ({ const Value t246569[] = {Value(0.1), Value((0.12 * u_97206)), Value(function(w18033, "", 1, {Value(u_97206)}, 2))}; invoke(t246568, NM(410), SITE(160695), t246569, uint32_t(3)); }); });
(void)({ const Value t246570 = p2_97208; ({ const Value t246571[] = {glue({TX(16032), Value((0.3 * u_97206)), TX(16033), Value((0.44 * u_97206)), TX(3547), Value((0.42 * u_97206)), TX(16034), Value((0.2 * u_97206)), TX(16035)}), G.SHEET2_4726}; invoke(t246570, NM(768), SITE(160696), t246571, uint32_t(2)); }); });
return undefined;
}
// mowed 154252
Value w18181(const Call& c) { (void)c;     Value p_97467 = c[0]; Value t_97468 = c[1]; Value run9_97469 = c[2]; 
(void)({ const Value t247383 = p_97467; ({ const Value t247384[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t247383, NM(289), SITE(161290), t247384, uint32_t(3)); }); });
double j_97470 = (truthy(run9_97469) ? (std::sin((num(t_97468) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t247385 = p_97467; ({ const Value t247386[] = {Value(0.0), Value(j_97470), Value(function(w18182, "", 1, {}, 2))}; invoke(t247385, NM(410), SITE(161291), t247386, uint32_t(3)); }); });
return undefined;
}
// function 154652
Value w18201(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97524 = c[0]; 
const Value t247528 = c2_97524; needObject(t247528); Value P14_97525 = get(t247528, NM(614), SITE(161378)); Value V3_97526 = get(t247528, NM(2150), SITE(161379)); Value X_97527 = get(t247528, NM(90), SITE(161380)); Value s2_97528 = get(t247528, NM(64), SITE(161381)); Value t_97529 = get(t247528, NM(104), SITE(161382));
if (truthy(({ const Value t247531 = get(s2_97528, NM(3817), SITE(161383)); truthy(t247531) ? t247531 : Value(less(({ const Value t247529[] = {({ const Value t247530 = get(s2_97528, NM(82), SITE(161384)); !t247530.none() ? t247530 : Value(14.0); })}; call(G.dayOf4_4650, undefined, t247529, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_97530 = (num(t_97529) * 3.1); Value tube7_97531 = ({ const Value t247532[] = {get(P14_97525, NM(186), SITE(161385)), TX(4053)}; call(G.has7_4814, undefined, t247532, uint32_t(2)); }); Value m3_97532 = (truthy(tube7_97531) ? Value((num(get(P14_97525, NM(110), SITE(161386))) - 1.15)) : get(P14_97525, NM(225), SITE(161387)));
(void)({ const Value t247533 = get(c2_97524, NM(584), SITE(161388)); ({ const Value t247534[] = {({ const Value t247535[] = {add(m3_97532, Value(((0.22 * std::sin(a2_97530)) * std::cos((num(t_97529) * 0.7)))))}; call(X_97527, undefined, t247535, uint32_t(1)); }), Value(({ Value t247538 = get(V3_97526, NM(67), SITE(161389)); (num(t247538) - ({ double t247537 = (({ double t247536 = G.HIGH7_4806; (t247536 - (truthy(tube7_97531) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_97530 * 1.7)))); (t247537 * num(get(V3_97526, NM(117), SITE(161390)))); })); })), Value(function(w18202, "", 1, {t_97529}, 2))}; invoke(t247533, NM(6), SITE(161391), t247534, uint32_t(3)); }); });
return undefined;
}
// at 154900
Value w18248(const Call& c) { Globals& G = *now_; (void)c;   const Value w_97639 = c.fn->held_()[0]; const Value t0_97641 = c.fn->held_()[1];  Value t_97642 = c[0]; 
return made(SHAPE(2500), {({ const Value t247842 = w_97639; ({ const Value t247843[] = {t_97642}; invoke(t247842, NM(6), SITE(161654), t247843, uint32_t(1)); }); }), made(SHAPE(2511), {({ const Value t247844[] = {t_97642, add(t0_97641, Value(0.2)), add(t0_97641, Value(3.5))}; call(G.on5_4803, undefined, t247844, uint32_t(3)); })})});
}
// function 155228
Value w18311(const Call& c) { Globals& G = *now_; (void)c;     Value p3_97783 = c[0]; 
return ({ const Value t248332[] = {p3_97783, Value(0.56)}; call(G.sack_1419, undefined, t248332, uint32_t(2)); });
}
// function 155436
Value w18343(const Call& c) { (void)c;     Value c2_97887 = c[0]; 
{ double n3_97888 = 0.0;
for (; (n3_97888 < 4.0); (n3_97888 = (n3_97888 + 1.0))) {
{
double a2_97889 = (num(({ Value t248598 = get(get(c2_97887, NM(614), SITE(162114)), NM(37), SITE(162115)); add(t248598, Value(({ double t248597 = ({ double t248595 = (num(get(c2_97887, NM(104), SITE(162116))) * 0.12); (t248595 + (n3_97888 * 2.3)); }); Jmod(t248597, (({ Value t248596 = get(get(c2_97887, NM(614), SITE(162117)), NM(272), SITE(162118)); (num(t248596) - num(get(get(c2_97887, NM(614), SITE(162119)), NM(37), SITE(162120)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t248599 = get(c2_97887, NM(584), SITE(162121)); ({ const Value t248600[] = {({ const Value t248601 = c2_97887; ({ const Value t248602[] = {Value(a2_97889)}; invoke(t248601, NM(90), SITE(162122), t248602, uint32_t(1)); }); }), Value(({ Value t248603 = get(get(c2_97887, NM(2150), SITE(162123)), NM(33), SITE(162124)); (num(t248603) - (0.25 * num(get(get(c2_97887, NM(2150), SITE(162125)), NM(117), SITE(162126))))); })), Value(function(w18344, "", 1, {}, 2))}; invoke(t248599, NM(6), SITE(162127), t248600, uint32_t(3)); }); });
}
} }
return undefined;
}
// at 157355
Value w18554(const Call& c) { (void)c;   const Value w_98466 = c.fn->held_()[0];  Value t_98467 = c[0]; 
return made(SHAPE(2492), {({ const Value t249836 = w_98466; ({ const Value t249837[] = {t_98467}; invoke(t249836, NM(6), SITE(162997), t249837, uint32_t(1)); }); })});
}
// choose 157568
Value w18602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_98545 = c[0]; Value as_98546 = c[1]; 
if (truthy(({ const Value t250014 = ({ const Value t250011 = ({ const Value t250008 = as_98546; !truthy(t250008) ? t250008 : element(G.AS_4951, as_98546); }); !truthy(t250011) ? t250011 : ({ const Value t250009 = regex(TX(16371), ""); ({ const Value t250010[] = {id_98545}; invoke(t250009, NM(196), SITE(163157), t250010, uint32_t(1)); }); }); }); !truthy(t250014) ? t250014 : ({ const Value t250012 = self; ({ const Value t250013[] = {add(id_98545, element(G.AS_4951, as_98546))}; invoke(t250012, NM(10), SITE(163158), t250013, uint32_t(1)); }); }); }))) {
return add(id_98545, element(G.AS_4951, as_98546));
}
if (truthy(({ const Value t250019 = ({ const Value t250015 = regex(TX(16371), ""); ({ const Value t250016[] = {id_98545}; invoke(t250015, NM(196), SITE(163159), t250016, uint32_t(1)); }); }); truthy(t250019) ? t250019 : Value(!truthy(({ const Value t250017 = self; ({ const Value t250018[] = {add(id_98545, TX(16372))}; invoke(t250017, NM(10), SITE(163160), t250018, uint32_t(1)); }); }))); }))) {
return id_98545;
}
Value l_98547 = ({ const Value t250020 = listed({id_98545, add(id_98545, TX(16372))}); ({ const Value t250021[] = {Value(function(w18603, "", 1, {id_98545, self}, 2))}; invoke(t250020, NM(4), SITE(163161), t250021, uint32_t(1)); }); });
return ({ Value t250025 = get(self, NM(1253), SITE(163164)); ({ const Value t250024 = element(l_98547, double(i32(({ Value t250023 = ({ const Value t250022 = self; invoke(t250022, NM(1251), SITE(163162), nullptr, uint32_t(0)); }); (num(t250023) * num(lengthOf(l_98547, SITE(163163)))); })) | i32(0.0))); put(t250025, id_98545, t250024); t250024; }); });
}
// function 157669
Value w18609(const Call& c) { (void)c;   const Value b_98591 = c.fn->held_()[0];  Value v_98593 = c[0]; Value i_98594 = c[1]; 
return ({ const Value t250184 = ({ const Value t250182 = b_98591; ({ const Value t250183[] = {i_98594}; invoke(t250182, NM(3619), SITE(163304), t250183, uint32_t(1)); }); }); ({ const Value t250185[] = {v_98593}; invoke(t250184, NM(162), SITE(163305), t250185, uint32_t(1)); }); });
}
// smoke 158698
Value w18753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99024 = c[0]; Value V3_99025 = c[1]; Value q2_99026 = c[2]; 
Value k_99027 = get(V3_99025, NM(117), SITE(164932)); Value G15_99028 = get(self, NM(404), SITE(164933)); Value all6_99029 = ({ const Value t251808[] = {get(get(self, NM(529), SITE(164934)), NM(92), SITE(164935))}; call(G.pipesOf2_1429, undefined, t251808, uint32_t(1)); }); Value up6_99030 = ({ const Value t251809[] = {get(get(self, NM(529), SITE(164936)), NM(92), SITE(164937))}; call(G.stubs_1430, undefined, t251809, uint32_t(1)); });
{ double n3_99031 = 0.0;
for (; ({ double t251811 = n3_99031; (t251811 < (truthy(up6_99030) ? 18.0 : 9.0)); }); (n3_99031 = (n3_99031 + 1.0))) {
{
Value E2_99032 = (truthy(up6_99030) ? element(all6_99029, ({ double t251812 = n3_99031; Jmod(t251812, num(lengthOf(all6_99029, SITE(164938)))); })) : ({ Value t251814; t251814 = ({ const Value t251815 = all6_99029; if (t251815.none()) goto L251813; element(t251815, 0.0); }); L251813: t251814; })); Value ex_99033 = (truthy(E2_99032) ? get(E2_99032, NM(0), SITE(164939)) : get(G15_99028, NM(514), SITE(164940))); Value ey_99034 = (truthy(E2_99032) ? get(E2_99032, NM(33), SITE(164941)) : Value(0.3));
double f3_99035 = ({ double t251816 = (num(get(q2_99026, NM(104), SITE(164942))) * 0.55); (t251816 - ((truthy(up6_99030) ? double(i32(n3_99031) >> (u32(1.0) & 31)) : n3_99031) * 0.09)); });
if (((f3_99035 < 0.0) || (f3_99035 > 1.4))) {
continue;
}
(void)({ double t251821 = ({ Value t251819 = ({ const Value t251817 = V3_99025; ({ const Value t251818[] = {ex_99033}; invoke(t251817, NM(90), SITE(164943), t251818, uint32_t(1)); }); }); (num(t251819) - ((0.15 + (f3_99035 * 1.1)) * num(k_99027))); }); double t251822 = ({ Value t251820 = get(V3_99025, NM(33), SITE(164944)); (num(t251820) - (num(add(ey_99034, Value((f3_99035 * 0.55)))) * num(k_99027))); }); double t251823 = ((0.1 + (f3_99035 * 0.42)) * num(k_99027)); Value t251824 = listed({Value(190.0), Value(192.0), Value(190.0)}); f55(x_99024, Value(t251821), Value(t251822), t251823, t251824, Value((0.5 * (1.0 - (f3_99035 / 1.4)))), Value(n3_99031)); });
}
} }
return undefined;
}
// function 160126
Value w18987(const Call& c) { (void)c;   const Value p_99728 = c.fn->held_()[0];  Value a2_99748 = c[0]; 
(void)({ const Value t253536 = p_99728; ({ const Value t253537[] = {Value((num(a2_99748) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(16613)}; invoke(t253536, NM(108), SITE(166167), t253537, uint32_t(5)); }); });
(void)({ const Value t253538 = p_99728; ({ const Value t253539[] = {listed({listed({a2_99748, Value(0.3)}), listed({a2_99748, Value(4.7)})}), TX(16614), Value(0.1)}; invoke(t253538, NM(223), SITE(166168), t253539, uint32_t(3)); }); });
(void)({ const Value t253540 = p_99728; ({ const Value t253541[] = {listed({listed({Value((num(a2_99748) - 0.62)), Value(4.74)}), listed({add(a2_99748, Value(0.62)), Value(4.74)})}), TX(16614), Value(0.07)}; invoke(t253540, NM(223), SITE(166169), t253541, uint32_t(3)); }); });
for (Walk t253542(listed({Value((-1.0)), Value(1.0)})); t253542.next();) { Value s2_99749 = t253542.now();
(void)({ const Value t253543 = p_99728; ({ const Value t253544[] = {listed({listed({add(a2_99748, Value((num(s2_99749) * 0.42))), Value(4.7)}), listed({add(a2_99748, Value((num(s2_99749) * 0.95))), Value(4.62)}), listed({add(a2_99748, Value((num(s2_99749) * 0.95))), Value(4.84)}), listed({add(a2_99748, Value((num(s2_99749) * 0.42))), Value(4.86)})}), TX(1662)}; invoke(t253543, NM(584), SITE(166170), t253544, uint32_t(2)); }); });
}
return undefined;
}
// function 161072
Value w19090(const Call& c) { (void)c;     Value p2_100217 = c[0]; 
return ({ const Value t254943 = p2_100217; ({ const Value t254944[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(16748), Value(0.0)}; invoke(t254943, NM(108), SITE(167417), t254944, uint32_t(6)); }); });
}
// function 161294
Value w19137(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_100418 = c.fn->held_()[0]; const double up6_100390 = num(c.fn->held_()[1]);  Value v_100419 = c[0]; Value i_100420 = c[1]; 
return ({ const Value t255361[] = {v_100419, element(b2_100418, i_100420), Value(up6_100390)}; call(G.mix35_5102, undefined, t255361, uint32_t(3)); });
}
// function 161610
Value w19177(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_100525 = c.fn->held_()[0]; const Value k_100524 = c.fn->held_()[1];  Value p2_100528 = c[0]; 
for (Walk t255670(listed({Value(0.16), Value(0.84)})); t255670.next();) { Value a2_100529 = t255670.now();
{
(void)({ const Value t255671 = p2_100528; ({ const Value t255672[] = {Value((num(a2_100529) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(6741)}; invoke(t255671, NM(108), SITE(167912), t255672, uint32_t(5)); }); });
}
}
(void)({ const Value t255673 = p2_100528; ({ const Value t255674[] = {Value(0.0), Value((-0.046)), Value(G.WIDE13_5131), Value(0.03), TX(16839), Value(0.0)}; invoke(t255673, NM(108), SITE(167913), t255674, uint32_t(6)); }); });
(void)({ const Value t255675 = self; ({ const Value t255676[] = {p2_100528}; invoke(t255675, NM(1684), SITE(167914), t255676, uint32_t(1)); }); });
for (Walk t255677(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(16840), TX(16749)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(16841), TX(16749)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(16842), TX(16749)})})); t255677.next();) { const Value t255678 = listOf(t255677.now()); Value a2_100530 = element(t255678, 0.0); Value w_100531 = element(t255678, 1.0); Value h4_100532 = element(t255678, 2.0); Value c2_100533 = element(t255678, 3.0); Value e_100534 = element(t255678, 4.0);
(void)({ const Value t255679 = p2_100528; ({ const Value t255680[] = {a2_100530, Value(0.0), Value(function(w19178, "", 1, {w_100531, h4_100532, c2_100533, e_100534}, 2))}; invoke(t255679, NM(410), SITE(167915), t255680, uint32_t(3)); }); });
}
(void)({ const Value t255681 = self; ({ const Value t255682[] = {p2_100528}; invoke(t255681, NM(3887), SITE(167916), t255682, uint32_t(1)); }); });
(void)({ const Value t255683 = TX(72); set(x_100525, NM(139), t255683, SITE(167917)); t255683; });
(void)({ const Value t255684 = x_100525; invoke(t255684, NM(141), SITE(167918), nullptr, uint32_t(0)); });
{ double i_100536 = 0.0;
for (; (i_100536 <= 30.0); (i_100536 = (i_100536 + 1.0))) {
(void)({ const Value t255686 = x_100525; ({ const Value t255687[] = {Value(({ double t255688 = (i_100536 / 30.0); (t255688 * G.WIDE13_5131); })), ({ const Value t255689 = self; ({ const Value t255690[] = {Value((i_100536 / 30.0))}; invoke(t255689, NM(204), SITE(167919), t255690, uint32_t(1)); }); })}; invoke(t255686, NM(147), SITE(167920), t255687, uint32_t(2)); }); });
} }
(void)({ const Value t255691 = TX(16843); set(x_100525, NM(140), t255691, SITE(167921)); t255691; });
(void)({ const double t255692 = ((0.0036 * num(k_100524)) / num(k_100524)); set(x_100525, NM(144), Value(t255692), SITE(167922)); t255692; });
(void)({ const Value t255693 = x_100525; invoke(t255693, NM(145), SITE(167923), nullptr, uint32_t(0)); });
return undefined;
}
// function 161729
Value w19195(const Call& c) { (void)c;     Value p2_100594 = c[0]; 
return ({ const Value t255869 = p2_100594; ({ const Value t255870[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t255869, NM(289), SITE(168043), t255870, uint32_t(4)); }); });
}
// till 162306
Value w19272(const Call& c) { (void)c;     Value p_100969 = c[0]; Value a2_100970 = c[1]; 
return ({ const Value t256702 = p_100969; ({ const Value t256703[] = {a2_100970, Value(0.99), Value(function(w19273, "", 1, {}, 2))}; invoke(t256702, NM(410), SITE(168530), t256703, uint32_t(3)); }); });
}
// function 162585
Value w19309(const Call& c) { (void)c;      
return Value(0.0);
}
// back 162650
Value w19323(const Call& c) { Globals& G = *now_; (void)c;     Value p_101119 = c[0]; Value w_101120 = c[1]; Value h4_101121 = c[2]; 
return ({ const Value t257127[] = {p_101119, w_101120, h4_101121, made(SHAPE(2650), {listed({listed({Value(2.0), Value(2.9)})})})}; call(G.fore_5196, undefined, t257127, uint32_t(4)); });
}
// function 163065
Value w19395(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101308 = c[0]; 
(void)({ const Value t257623 = p2_101308; ({ const Value t257624[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t257623, NM(289), SITE(168899), t257624, uint32_t(3)); }); });
(void)({ const Value t257625 = p2_101308; ({ const Value t257626[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1645)}; invoke(t257625, NM(584), SITE(168900), t257626, uint32_t(2)); }); });
(void)({ const Value t257627 = p2_101308; ({ const Value t257628[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(3900), G.INK21_5172, Value(0.02)}; invoke(t257627, NM(108), SITE(168901), t257628, uint32_t(7)); }); });
(void)({ const Value t257629 = p2_101308; ({ const Value t257630[] = {Value(0.12), Value(0.1), Value(0.05), TX(3708)}; invoke(t257629, NM(94), SITE(168902), t257630, uint32_t(4)); }); });
(void)({ const Value t257631 = p2_101308; ({ const Value t257632[] = {Value(0.26), Value(0.08), Value(0.03), TX(1619)}; invoke(t257631, NM(94), SITE(168903), t257632, uint32_t(4)); }); });
(void)({ const Value t257633 = p2_101308; ({ const Value t257634[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1644), Value(0.025)}; invoke(t257633, NM(168), SITE(168904), t257634, uint32_t(3)); }); });
(void)({ const Value t257635 = p2_101308; ({ const Value t257636[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(3708)}; invoke(t257635, NM(108), SITE(168905), t257636, uint32_t(5)); }); });
return undefined;
}
// bake 163493
Value w19468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_101487 = get(self, NM(405), SITE(169134)); Value W8_101488 = get(E2_101487, NM(30), SITE(169135)); const Value t258201 = listOf(({ const Value t258199 = self; ({ const Value t258200[] = {Value(G.HIGH11_5175), Value(0.0)}; invoke(t258199, NM(2384), SITE(169136), t258200, uint32_t(2)); }); })); Value b_101489 = element(t258201, 0.0); Value l_101490 = element(t258201, 1.0); Value x_101491 = ({ const Value t258202 = b_101489; ({ const Value t258203[] = {TX(311)}; invoke(t258202, NM(605), SITE(169137), t258203, uint32_t(1)); }); }); double M7_101492 = ({ const double t258204 = (num(get(get(self, NM(110), SITE(169138)), NM(51), SITE(169139))) / num(W8_101488)); set(self, NM(1284), Value(t258204), SITE(169140)); t258204; });
(void)({ const double t258207 = Jround(({ Value t258206 = get(get(self, NM(110), SITE(169141)), NM(344), SITE(169142)); (num(t258206) - (num(({ const Value t258205 = get(E2_101487, NM(429), SITE(169143)); !t258205.none() ? t258205 : Value(0.34); })) * M7_101492)); })); set(self, NM(611), Value(t258207), SITE(169144)); t258207; });
Value p_101493 = ({ const Value t258208[] = {x_101491, Value(M7_101492)}; construct(G.Pen8_5170, t258208, uint32_t(2)); }); double h4_101494 = ({ double t258210 = (num(get(get(self, NM(110), SITE(169145)), NM(344), SITE(169146))) / M7_101492); (t258210 - num(({ const Value t258209 = get(E2_101487, NM(429), SITE(169147)); !t258209.none() ? t258209 : Value(0.34); }))); });
if (truthy(get(E2_101487, NM(162), SITE(169148)))) {
{
const Value t258211 = listOf(get(E2_101487, NM(162), SITE(169149))); Value place8_101495 = element(t258211, 0.0); Value cx_101496 = element(t258211, 1.0); Value hour_101497 = element(t258211, 2.0); Value i_101498 = get(get(get(self, NM(768), SITE(169150)), NM(827), SITE(169151)), NM(92), SITE(169152)); Value P14_101499 = f5231(i_101498, Value(0.0), null, made(SHAPE(858), {place8_101495}));
if (truthy(get(E2_101487, NM(1168), SITE(169153)))) {
(void)eraseAt(get(P14_101499, NM(6), SITE(169154)), get(E2_101487, NM(1168), SITE(169155)));
}
(void)({ Value t258214 = made(SHAPE(2673), {Value(M7_101492), Value(function(w19469, "X", 1, {P14_101499, cx_101496, Value(M7_101492)}, 2)), get(self, NM(611), SITE(169156)), get(b_101489, NM(51), SITE(169157)), get(b_101489, NM(344), SITE(169158)), Value(({ Value t258212 = get(self, NM(611), SITE(169159)); (num(t258212) - (G.BACK5_5176 * M7_101492)); }))}); f5234(x_101491, t258214, P14_101499, made(SHAPE(2674), {hour_101497, Value((truthy(get(get(self, NM(768), SITE(169160)), NM(209), SITE(169161))) ? 2.0 : 0.0)), ({ const Value t258213 = get(get(self, NM(768), SITE(169162)), NM(1330), SITE(169163)); truthy(t258213) ? t258213 : TX(3920); }), Value(1.0)})); });
}
}
if (truthy(get(E2_101487, NM(963), SITE(169164)))) {
{
Value i_101501 = get(get(get(self, NM(768), SITE(169165)), NM(827), SITE(169166)), NM(92), SITE(169167)); Value q2_101502 = made(SHAPE(2675), {i_101501, get(get(self, NM(768), SITE(169168)), NM(426), SITE(169169)), get(get(self, NM(768), SITE(169170)), NM(1849), SITE(169171))}); Value P14_101503 = f5275(i_101501, Value(0.0), null, q2_101502);
(void)({ const double t258216 = ({ Value t258215 = get(P14_101503, NM(110), SITE(169172)); (num(t258215) - num(get(E2_101487, NM(963), SITE(169173)))); }); set(P14_101503, NM(37), Value(t258216), SITE(169174)); t258216; });
(void)({ const Value t258217 = add(get(P14_101503, NM(37), SITE(169175)), W8_101488); set(P14_101503, NM(272), t258217, SITE(169176)); t258217; });
(void)({ Value t258223 = made(SHAPE(2673), {Value(M7_101492), Value(function(w19470, "X", 1, {P14_101503, Value(M7_101492)}, 2)), get(self, NM(611), SITE(169177)), get(b_101489, NM(51), SITE(169178)), get(b_101489, NM(344), SITE(169179)), Value(({ Value t258218 = get(self, NM(611), SITE(169180)); (num(t258218) - (G.BACK5_5176 * M7_101492)); }))}); Value t258224 = ({ Obj* t258219 = object(4); t258219->put(NM(82), Value(15.0)); t258219->put(NM(468), Value(0.0)); t258219->put(NM(1330), ({ const Value t258220 = get(get(self, NM(768), SITE(169181)), NM(1330), SITE(169182)); truthy(t258220) ? t258220 : TX(3920); })); copyInto(t258219, ({ const Value t258221[] = {q2_101502, ({ const Value t258222 = get(get(self, NM(768), SITE(169183)), NM(86), SITE(169184)); truthy(t258222) ? t258222 : Value(0.0); })}; call(G.weeks2_4834, undefined, t258221, uint32_t(2)); })); Value{t258219}; }); f5279(x_101491, t258223, P14_101503, t258224, made(SHAPE(2193), {q2_101502})); });
}
}
if (truthy(get(E2_101487, NM(513), SITE(169185)))) {
(void)({ const Value t258225 = p_101493; ({ const Value t258226[] = {Value(0.0), get(self, NM(611), SITE(169186)), Value(function(w19471, "", 1, {E2_101487, W8_101488, Value(h4_101494)}, 2))}; invoke(t258225, NM(6), SITE(169187), t258226, uint32_t(3)); }); });
}
(void)({ const Value t258227 = self; ({ const Value t258228[] = {l_101490, Value(array())}; invoke(t258227, NM(225), SITE(169188), t258228, uint32_t(2)); }); });
return undefined;
}
// live 164141
Value w19544(const Call& c) { Globals& G = *now_; (void)c;   const Value o_101802 = c.fn->held_()[0];  Value p_101806 = c[0]; Value t_101807 = c[1]; Value q2_101808 = c[2]; 
if (truthy(({ const Value t258839 = q2_101808; ({ const Value t258840[] = {TX(2436)}; invoke(t258839, NM(10), SITE(169512), t258840, uint32_t(1)); }); }))) {
(void)({ const Value t258841 = q2_101808; ({ const Value t258842[] = {p_101806, t_101807, TX(2436), Value(1.2), made(SHAPE(547), {TX(50)})}; invoke(t258841, NM(1927), SITE(169513), t258842, uint32_t(5)); }); });
}
(void)({ const Value t258843 = q2_101808; ({ const Value t258844[] = {p_101806, t_101807, TX(2438), Value(3.55), made(SHAPE(1017), {TX(4542), Value(1.0)})}; invoke(t258843, NM(1927), SITE(169514), t258844, uint32_t(5)); }); });
if (truthy(get(o_101802, NM(912), SITE(169515)))) {
{
(void)({ const Value t258845 = o_101802; ({ const Value t258846[] = {p_101806, t_101807, q2_101808}; invoke(t258845, NM(912), SITE(169516), t258846, uint32_t(3)); }); });
}
}
(void)({ const Value t258847[] = {p_101806, Value((-0.2)), Value(3.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5240, undefined, t258847, uint32_t(5)); });
(void)({ const Value t258848[] = {p_101806, Value(4.5), Value(6.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5240, undefined, t258848, uint32_t(5)); });
if (truthy(get(o_101802, NM(770), SITE(169517)))) {
(void)({ const Value t258849 = o_101802; ({ const Value t258850[] = {p_101806, t_101807, q2_101808}; invoke(t258849, NM(770), SITE(169518), t258850, uint32_t(3)); }); });
}
return undefined;
}
// back 164459
Value w19606(const Call& c) { Globals& G = *now_; (void)c;     Value p_101938 = c[0]; Value w_101939 = c[1]; Value h4_101940 = c[2]; 
(void)({ const Value t259277 = p_101938; ({ const Value t259278[] = {Value((-0.1)), Value(0.0), add(w_101939, Value(0.2)), add(h4_101940, Value(0.2)), ({ const Value t259279 = p_101938; ({ const Value t259280[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.4), listed({Value(0.0), TX(17363)}), listed({Value(1.0), TX(17364)})}; invoke(t259279, NM(201), SITE(169698), t259280, uint32_t(6)); }); }), Value(0.0)}; invoke(t259277, NM(108), SITE(169699), t259278, uint32_t(6)); }); });
(void)({ const Value t259281 = p_101938; ({ const Value t259282[] = {Value((-0.1)), Value(0.0), add(w_101939, Value(0.2)), Value(0.82), TX(17365), Value(0.0)}; invoke(t259281, NM(108), SITE(169700), t259282, uint32_t(6)); }); });
(void)({ const Value t259283 = p_101938; ({ const Value t259284[] = {Value((-0.1)), Value(0.8), add(w_101939, Value(0.2)), Value(0.05), TX(17366)}; invoke(t259283, NM(108), SITE(169701), t259284, uint32_t(5)); }); });
(void)({ const Value t259285 = p_101938; ({ const Value t259286[] = {glue({TX(17367), Value((num(w_101939) / 2.0)), TX(17368), add(w_101939, Value(0.1)), TX(17369)}), TX(16356)}; invoke(t259285, NM(768), SITE(169702), t259286, uint32_t(2)); }); });
for (Walk t259287(listed({Value(0.18), Value(1.42), Value(2.66)})); t259287.next();) { Value a2_101941 = t259287.now();
{
(void)({ const Value t259288 = p_101938; ({ const Value t259289[] = {a2_101941, Value(1.12), Value(1.08), Value(0.78), ({ const Value t259290 = p_101938; ({ const Value t259291[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.9), listed({Value(0.0), TX(17370)}), listed({Value(0.35), TX(17371)}), listed({Value(1.0), TX(17372)})}; invoke(t259290, NM(201), SITE(169703), t259291, uint32_t(7)); }); }), TX(17366), Value(0.08), Value(0.05)}; invoke(t259288, NM(108), SITE(169704), t259289, uint32_t(8)); }); });
(void)({ const Value t259292 = p_101938; ({ const Value t259293[] = {listed({listed({a2_101941, Value(1.9)}), listed({add(a2_101941, Value(0.22)), Value(1.9)}), listed({add(a2_101941, Value(0.1)), Value(1.12)}), listed({a2_101941, Value(1.12)})}), TX(17373)}; invoke(t259292, NM(584), SITE(169705), t259293, uint32_t(2)); }); });
}
}
(void)({ const Value t259294 = p_101938; ({ const Value t259295[] = {Value((-0.1)), Value((-2.0)), add(w_101939, Value(0.2)), Value(2.02), ({ const Value t259296 = p_101938; ({ const Value t259297[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(17374)}), listed({Value(1.0), TX(17375)})}; invoke(t259296, NM(201), SITE(169706), t259297, uint32_t(6)); }); }), Value(0.0)}; invoke(t259294, NM(108), SITE(169707), t259295, uint32_t(6)); }); });
(void)({ const Value t259298 = p_101938; ({ const Value t259299[] = {Value(3.62), Value(0.0), Value(0.66), Value(0.84), TX(16538), G.INK22_5224, Value(0.03)}; invoke(t259298, NM(108), SITE(169708), t259299, uint32_t(7)); }); });
(void)({ const Value t259300 = p_101938; ({ const Value t259301[] = {Value(3.7), Value(0.15), Value(0.3), Value(0.34), TX(17376), G.INK22_5224, Value(0.02)}; invoke(t259300, NM(108), SITE(169709), t259301, uint32_t(7)); }); });
(void)({ const Value t259302 = p_101938; ({ const Value t259303[] = {Value(3.73), Value(0.2), Value(0.24), Value(0.2), TX(6071), Value(0.0)}; invoke(t259302, NM(108), SITE(169710), t259303, uint32_t(6)); }); });
(void)({ const Value t259304 = p_101938; ({ const Value t259305[] = {listed({listed({Value(4.1), Value(0.84)}), listed({Value(4.1), Value(3.0)})}), TX(5442), Value(0.09)}; invoke(t259304, NM(223), SITE(169711), t259305, uint32_t(3)); }); });
(void)({ const Value t259306 = p_101938; ({ const Value t259307[] = {Value(3.82), Value(0.86), Value(function(w19607, "", 1, {}, 2))}; invoke(t259306, NM(410), SITE(169712), t259307, uint32_t(3)); }); });
(void)({ const Value t259308 = p_101938; ({ const Value t259309[] = {Value(0.32), Value(2.0), Value(0.5), Value(0.28), TX(17243)}; invoke(t259308, NM(108), SITE(169713), t259309, uint32_t(5)); }); });
(void)({ const Value t259310 = p_101938; ({ const Value t259311[] = {Value(0.35), Value(2.03), Value(0.44), Value(0.22), TX(17377), Value(0.0)}; invoke(t259310, NM(108), SITE(169714), t259311, uint32_t(6)); }); });
{ double r_101943 = 0.0;
for (; (r_101943 < 2.0); (r_101943 = (r_101943 + 1.0))) {
{ double i_101944 = 0.0;
for (; (i_101944 < 6.0); (i_101944 = (i_101944 + 1.0))) {
{
(void)({ const Value t259314 = p_101938; ({ const Value t259315[] = {Value((0.4 + (i_101944 * 0.068))), Value((2.13 + (r_101943 * 0.06))), Value((0.018 + (truthy(({ const double t259316 = r_101943; !truthy(t259316) ? Value(t259316) : Value((i_101944 == 3.0)); })) ? 0.006 : 0.0))), TX(16062), Value(0.0)}; invoke(t259314, NM(94), SITE(169715), t259315, uint32_t(5)); }); });
(void)({ const Value t259317 = p_101938; ({ const Value t259318[] = {Value((0.38 + (i_101944 * 0.068))), Value((2.05 + (r_101943 * 0.06))), Value(0.04), Value(0.065), ({ Value t259320 = listed({TX(16935), TX(17378), TX(17379), TX(17251)}); element(t259320, Jmod(({ double t259319 = i_101944; (t259319 + r_101943); }), 4.0)); }), Value(0.0)}; invoke(t259317, NM(108), SITE(169716), t259318, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t259321 = p_101938; ({ const Value t259322[] = {listed({listed({Value(0.62), Value(2.06)}), listed({Value(0.62), Value(2.24)})}), TX(3578), Value(0.006)}; invoke(t259321, NM(168), SITE(169717), t259322, uint32_t(3)); }); });
(void)({ const Value t259323 = p_101938; ({ const Value t259324[] = {Value(0.62), Value(2.055), Value(0.018), Value(0.0), TX(3578), Value(0.005)}; invoke(t259323, NM(94), SITE(169718), t259324, uint32_t(6)); }); });
(void)({ const Value t259325 = p_101938; ({ const Value t259326[] = {Value(0.95), Value(1.98), Value(2.5), Value(0.03), TX(16960)}; invoke(t259325, NM(108), SITE(169719), t259326, uint32_t(5)); }); });
{ double i_101945 = 0.0;
for (; (i_101945 < 26.0); (i_101945 = (i_101945 + 1.0))) {
(void)({ const Value t259328 = p_101938; ({ const Value t259329[] = {Value((1.0 + (i_101945 * 0.09))), Value(2.01), Value(0.07), Value((0.2 + (0.05 * num(({ const Value t259330[] = {Value(i_101945), Value(2.0)}; call(G.hash_29, undefined, t259330, uint32_t(2)); }))))), ({ Value t259332 = listed({TX(4018), TX(16935), TX(16474), TX(17380)}); element(t259332, double(i32((num(({ const Value t259331[] = {Value(i_101945), Value(5.0)}; call(G.hash_29, undefined, t259331, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), G.INK22_5224, Value(0.004)}; invoke(t259328, NM(108), SITE(169720), t259329, uint32_t(7)); }); });
} }
for (Walk t259333(listed({Value(0.75), Value(2.6)})); t259333.next();) { Value a2_101946 = t259333.now();
{
(void)({ const Value t259334 = p_101938; ({ const Value t259335[] = {Value((num(a2_101946) - 0.34)), Value(0.0), Value(0.62), Value(0.44), TX(16935), G.INK22_5224, Value(0.03)}; invoke(t259334, NM(108), SITE(169721), t259335, uint32_t(7)); }); });
(void)({ const Value t259336 = p_101938; ({ const Value t259337[] = {add(a2_101946, Value((less(a2_101946, Value(2.0), 0) ? (-0.4) : 0.2))), Value(0.1), Value(0.14), Value(1.0), TX(16935), G.INK22_5224, Value(0.04)}; invoke(t259336, NM(108), SITE(169722), t259337, uint32_t(7)); }); });
}
}
(void)({ const Value t259338[] = {p_101938, Value(1.22), Value(0.92), Value(0.72), TX(1619)}; call(G.table9_5250, undefined, t259338, uint32_t(5)); });
for (Walk t259339(listed({Value(1.42), Value(1.98)})); t259339.next();) { Value a2_101947 = t259339.now();
(void)({ const Value t259340 = p_101938; ({ const Value t259341[] = {a2_101947, Value(0.72), Value(function(w19608, "", 1, {a2_101947}, 2))}; invoke(t259340, NM(410), SITE(169723), t259341, uint32_t(3)); }); });
}
(void)({ const Value t259342 = p_101938; ({ const Value t259343[] = {Value(1.7), Value(0.72), Value(function(w19609, "", 1, {}, 2))}; invoke(t259342, NM(410), SITE(169724), t259343, uint32_t(3)); }); });
return undefined;
}
// live 164729
Value w19651(const Call& c) { (void)c;     Value p_102048 = c[0]; Value t_102049 = c[1]; Value q2_102050 = c[2]; 
(void)({ const Value t259652 = p_102048; ({ const Value t259653[] = {Value(4.1), Value((-0.05)), Value(function(w19652, "", 1, {}, 2))}; invoke(t259652, NM(410), SITE(169844), t259653, uint32_t(3)); }); });
(void)({ const Value t259654 = q2_102050; ({ const Value t259655[] = {p_102048, t_102049, TX(2436), Value(4.1), made(SHAPE(2715), {TX(916), TX(684), Value(1.0), Value(0.0)}), Value(0.37)}; invoke(t259654, NM(1927), SITE(169845), t259655, uint32_t(6)); }); });
(void)({ const Value t259656 = q2_102050; ({ const Value t259657[] = {p_102048, t_102049, TX(14162), Value(2.0), made(SHAPE(2716), {TX(932), Value((truthy(get(q2_102050, NM(901), SITE(169846))) ? (-1.0) : 1.0)), Value(1.0)}), Value((-0.12))}; invoke(t259656, NM(1927), SITE(169847), t259657, uint32_t(6)); }); });
(void)({ const Value t259658 = q2_102050; ({ const Value t259659[] = {p_102048, t_102049, TX(14808), Value(0.65), made(SHAPE(547), {TX(753)}), Value((-0.1))}; invoke(t259658, NM(1927), SITE(169848), t259659, uint32_t(6)); }); });
(void)({ const Value t259660 = q2_102050; ({ const Value t259661[] = {p_102048, t_102049, TX(3208), Value(1.3), made(SHAPE(547), {TX(932)}), Value((-0.14))}; invoke(t259660, NM(1927), SITE(169849), t259661, uint32_t(6)); }); });
(void)({ const Value t259662 = q2_102050; ({ const Value t259663[] = {p_102048, t_102049, TX(14326), Value(2.8), made(SHAPE(1017), {TX(932), Value(1.0)}), Value((-0.08))}; invoke(t259662, NM(1927), SITE(169850), t259663, uint32_t(6)); }); });
(void)({ const Value t259664 = q2_102050; ({ const Value t259665[] = {p_102048, t_102049, TX(14330), Value(3.35), made(SHAPE(1550), {Value((-1.0)), TX(916), TX(684)}), Value((-0.14))}; invoke(t259664, NM(1927), SITE(169851), t259665, uint32_t(6)); }); });
(void)({ const Value t259666 = q2_102050; ({ const Value t259667[] = {p_102048, t_102049, TX(2438), Value(6.3), made(SHAPE(1025), {Value((({ Value t259671 = ({ Value t259669; t259669 = ({ const Value t259670 = get(q2_102050, NM(436), SITE(169852)); if (t259670.none()) goto L259668; get(t259670, NM(1936), SITE(169853)); }); L259668: t259669; }); !equal(t259671, ({ 0.0; undefined; })); }) ? 1.0 : (-1.0))), TX(932), Value(1.0)}), Value((-0.1))}; invoke(t259666, NM(1927), SITE(169854), t259667, uint32_t(6)); }); });
(void)({ const Value t259672 = q2_102050; ({ const Value t259673[] = {p_102048, t_102049, TX(2437), Value(7.1), made(SHAPE(2717), {Value((-1.0)), TX(50), Value(9.2)}), Value((-0.12))}; invoke(t259672, NM(1927), SITE(169855), t259673, uint32_t(6)); }); });
return undefined;
}
// function 164882
Value w19675(const Call& c) { (void)c;   const Value q3_102107 = c.fn->held_()[0];  Value b_102111 = c[0]; 
return ({ const Value t259881 = q3_102107; ({ const Value t259882[] = {element(b_102111, 0.0)}; invoke(t259881, NM(1578), SITE(169942), t259882, uint32_t(1)); }); });
}
// function 165145
Value w19726(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102268 = c[0]; 
(void)({ const Value t260196 = p2_102268; ({ const Value t260197[] = {Value((-0.15)), Value((-0.125)), Value(0.3), Value(0.25), TX(17523), G.INK22_5224, Value(0.002), Value(0.0015)}; invoke(t260196, NM(108), SITE(170100), t260197, uint32_t(8)); }); });
(void)({ const Value t260198 = p2_102268; ({ const Value t260199[] = {TX(17524), Value(0.0), Value(0.092), Value(0.02), TX(3679)}; invoke(t260198, NM(104), SITE(170101), t260199, uint32_t(5)); }); });
(void)({ const Value t260200 = p2_102268; ({ const Value t260201[] = {TX(4010), Value(0.0), Value(0.068), Value(0.014), TX(16835)}; invoke(t260200, NM(104), SITE(170102), t260201, uint32_t(5)); }); });
(void)({ const Value t260202 = p2_102268; ({ const Value t260203[] = {TX(17355), Value(0.0), Value(0.015), Value(0.056), TX(5210)}; invoke(t260202, NM(104), SITE(170103), t260203, uint32_t(5)); }); });
(void)({ const Value t260204 = p2_102268; ({ const Value t260205[] = {listed({listed({Value((-0.125)), Value((-0.036))}), listed({Value((-0.015)), Value((-0.036))})}), TX(1619), Value(0.0012)}; invoke(t260204, NM(168), SITE(170104), t260205, uint32_t(3)); }); });
(void)({ const Value t260206 = p2_102268; ({ const Value t260207[] = {listed({listed({Value(0.015), Value((-0.036))}), listed({Value(0.125), Value((-0.036))})}), TX(1619), Value(0.0012)}; invoke(t260206, NM(168), SITE(170105), t260207, uint32_t(3)); }); });
(void)({ const Value t260208 = p2_102268; ({ const Value t260209[] = {TX(17525), Value((-0.07)), Value((-0.054)), Value(0.011), TX(1619), TX(34), Value(500.0)}; invoke(t260208, NM(104), SITE(170106), t260209, uint32_t(7)); }); });
(void)({ const Value t260210 = p2_102268; ({ const Value t260211[] = {TX(17525), Value(0.07), Value((-0.054)), Value(0.011), TX(1619), TX(34), Value(500.0)}; invoke(t260210, NM(104), SITE(170107), t260211, uint32_t(7)); }); });
(void)({ const Value t260212[] = {p2_102268, TX(17526), Value((-0.122)), Value((-0.03)), Value(0.022), TX(17291), Value(0.05)}; call(G.hand5_5266, undefined, t260212, uint32_t(7)); });
(void)({ const Value t260213[] = {p2_102268, TX(17310), Value((-0.13)), Value((-0.105)), Value(0.015), TX(16835)}; call(G.hand5_5266, undefined, t260213, uint32_t(6)); });
return undefined;
}
// glass 165192
Value w19732(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102296 = c[0]; 
return ({ const Value t260277[] = {Value(0.98), Value(0.0), Value(function(w19733, "", 4, {}, 2)), made(SHAPE(2728), {(less(({ Value t260279; t260279 = ({ const Value t260280 = get(q2_102296, NM(274), SITE(170136)); if (t260280.none()) goto L260278; get(t260280, NM(97), SITE(170137)); }); L260278: t260279; }), Value(20.0), 1) ? listed({Value(238.0), Value(230.0), Value(214.0)}) : listed({Value(150.0), Value(146.0), Value(144.0)})), (less(({ Value t260282; t260282 = ({ const Value t260283 = get(q2_102296, NM(274), SITE(170138)); if (t260283.none()) goto L260281; get(t260283, NM(97), SITE(170139)); }); L260281: t260282; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.4), Value(0.6), Value(0.45), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)})})), listed({listed({Value(0.8), TX(4264), Value((-18.0)), Value(0.5)})}), Value(function(w19734, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260277, uint32_t(4)); });
}
// live 165374
Value w19772(const Call& c) { Globals& G = *now_; (void)c;     Value p_102424 = c[0]; Value t_102425 = c[1]; Value q3_102426 = c[2]; 
bool old3_102427 = equal(get(q3_102426, NM(18), SITE(170279)), TX(14524)); double b_102428 = (num(({ const Value t260600[] = {q3_102426, Value(1.12)}; call(G.pit2_5270, undefined, t260600, uint32_t(2)); })) - 0.1); double need3_102429 = (old3_102427 ? 0.0 : (num(t_102425) * 6.0)); bool look7_102430 = (equal(get(q3_102426, NM(901), SITE(170280)), TX(14205)) && less(({ const Value t260601[] = {q3_102426, t_102425}; call(G.now3_5272, undefined, t260601, uint32_t(2)); }), Value(5.0), 0));
(void)f5780(p_102424, TX(14139), ((old3_102427 || look7_102430) ? 1.5 : 1.28), Value((b_102428 - 0.02)), 1.0, made(SHAPE(2746), {t_102425, TX(910), listed({Value(0.18), Value(((-0.3) + (0.012 * num(({ const Value t260602[] = {Value(need3_102429)}; call(G.sin11_5227, undefined, t260602, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.012 * num(({ const Value t260603[] = {Value(need3_102429)}; call(G.cos10_5228, undefined, t260603, uint32_t(1)); })))))}), TX(4561), TX(4561), Value(function(w19773, "what", 2, {}, 2)), ({ const Value t260604 = q3_102426; ({ const Value t260605[] = {TX(14139), t_102425}; invoke(t260604, NM(2233), SITE(170281), t260605, uint32_t(2)); }); }), ((old3_102427 && !truthy(({ const Value t260606 = q3_102426; ({ const Value t260607[] = {TX(14139), t_102425}; invoke(t260606, NM(2233), SITE(170282), t260607, uint32_t(2)); }); }))) ? TX(26) : TX(2623)), Value(((old3_102427 || look7_102430) ? (-1.0) : 1.0))}));
(void)f5780(p_102424, TX(2437), 0.52, Value(b_102428), 1.12, made(SHAPE(2747), {t_102425, TX(910), listed({Value(0.2), Value((-0.34))}), Value(function(w19774, "what", 2, {}, 2)), ({ const Value t260608 = q3_102426; ({ const Value t260609[] = {TX(2437), t_102425}; invoke(t260608, NM(2233), SITE(170283), t260609, uint32_t(2)); }); }), ((old3_102427 && !truthy(get(q3_102426, NM(901), SITE(170284)))) ? TX(2623) : TX(26)), (equal(get(q3_102426, NM(901), SITE(170285)), TX(857)) ? TX(4503) : (old3_102427 ? TX(4502) : TX(26))), Value((old3_102427 ? 1.0 : 0.0))}));
(void)({ const Value t260610[] = {p_102424, t_102425, Value((0.52 + 0.36)), Value((b_102428 - 0.28)), Value(3.0)}; call(G.steam3_5190, undefined, t260610, uint32_t(5)); });
(void)({ const Value t260611 = p_102424; ({ const Value t260612[] = {Value((-0.1)), Value((-0.1)), Value(2.3), Value((num(get(q3_102426, NM(186), SITE(170286))) * 0.13)), (truthy(get(q3_102426, NM(274), SITE(170287))) ? TX(17589) : TX(17589)), G.INK22_5224, Value(0.0), Value(0.004)}; invoke(t260611, NM(108), SITE(170288), t260612, uint32_t(8)); }); });
(void)({ const Value t260613 = p_102424; ({ const Value t260614[] = {Value((-0.1)), Value(((num(get(q3_102426, NM(186), SITE(170289))) * 0.13) - 0.1)), Value(2.3), Value(0.012), TX(4336), Value(0.0)}; invoke(t260613, NM(108), SITE(170290), t260614, uint32_t(6)); }); });
return undefined;
}
// function 166099
Value w19905(const Call& c) { (void)c;     Value p2_102818 = c[0]; 
return ({ const Value t261645 = get(p2_102818, NM(43), SITE(171000)); ({ const Value t261646[] = {TX(4801)}; invoke(t261645, NM(2330), SITE(171001), t261646, uint32_t(1)); }); });
}
// function 166463
Value w19968(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_102905 = c[0]; 
return Value(({ Value t262186 = get(l2_102905, NM(1), SITE(171577)); equal(t262186, Value(num(element(get(self, NM(6), SITE(171578)), 1.0)))); }));
}
// function 166769
Value w20054(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_103076 = c.fn->held_()[0];   
return ({ const Value t262836 = ({ const Value t262834 = l_103076; ({ const Value t262835[] = {Value(function(w20055, "", 1, {self}, 2))}; invoke(t262834, NM(41), SITE(172287), t262835, uint32_t(1)); }); }); ({ const Value t262837[] = {TX(26)}; invoke(t262836, NM(42), SITE(172288), t262837, uint32_t(1)); }); });
}
// function 166904
Value w20116(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103207 = c[0]; 
return ({ Value t263233 = G.cars5_5310; element(t263233, get(c2_103207, NM(92), SITE(172698))); });
}
// function 167689
Value w20172(const Call& c) { Globals& G = *now_; (void)c;     Value e_103296 = c[0]; 
if (truthy(({ const Value t263683 = ({ const Value t263679 = get(e_103296, NM(3419), SITE(173092)); ({ const Value t263680[] = {TX(18052)}; invoke(t263679, NM(3420), SITE(173093), t263680, uint32_t(1)); }); }); truthy(t263683) ? t263683 : Value((({ Value t263682 = ({ const Value t263681 = global(NM(1010), SITE(173094)); invoke(t263681, NM(921), SITE(173095), nullptr, uint32_t(0)); }); (num(t263682) - num(G.tapped_5372)); }) < 50.0)); }))) {
return undefined;
}
Value to_103297 = null; double d_103298 = 26.0;
for (Walk t263684(({ const Value t263685 = global(NM(31), SITE(173096)); ({ const Value t263686[] = {TX(18053)}; invoke(t263685, NM(2327), SITE(173097), t263686, uint32_t(1)); }); })); t263684.next();) { Value c2_103299 = t263684.now();
{
if (truthy(({ const Value t263687 = get(c2_103299, NM(933), SITE(173098)); truthy(t263687) ? t263687 : get(c2_103299, NM(2343), SITE(173099)); }))) {
continue;
}
Value r_103300 = ({ const Value t263688 = c2_103299; invoke(t263688, NM(36), SITE(173100), nullptr, uint32_t(0)); }); double q2_103301 = ({ double t263695 = ({ double t263691 = ({ Value t263689 = get(r_103300, NM(37), SITE(173101)); (num(t263689) - num(get(e_103296, NM(2484), SITE(173102)))); }); Jmax(Jmax(t263691, 0.0), ({ Value t263690 = get(e_103296, NM(2484), SITE(173103)); (num(t263690) - num(get(r_103300, NM(272), SITE(173104)))); })); }); Jhypot(t263695, ({ double t263694 = ({ Value t263692 = get(r_103300, NM(38), SITE(173105)); (num(t263692) - num(get(e_103296, NM(2310), SITE(173106)))); }); Jmax(Jmax(t263694, 0.0), ({ Value t263693 = get(e_103296, NM(2310), SITE(173107)); (num(t263693) - num(get(r_103300, NM(1817), SITE(173108)))); })); })); });
if ((q2_103301 < d_103298)) {
{
(void)(d_103298 = q2_103301);
(void)(to_103297 = c2_103299);
}
}
}
}
if (truthy(to_103297)) {
{
(void)({ const Value t263696 = e_103296; invoke(t263696, NM(2311), SITE(173109), nullptr, uint32_t(0)); });
(void)({ const Value t263697 = to_103297; ({ const Value t263698[] = {({ const Value t263699[] = {TX(4660), made(SHAPE(2795), {get(e_103296, NM(2312), SITE(173110)), get(e_103296, NM(2484), SITE(173111)), get(e_103296, NM(2310), SITE(173112)), get(e_103296, NM(2482), SITE(173113)), Value(true)})}; construct(global(NM(2487), SITE(173114)), t263699, uint32_t(2)); })}; invoke(t263697, NM(2489), SITE(173115), t263698, uint32_t(1)); }); });
}
}
return undefined;
}
// function 167882
Value w20207(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t263817 = call(G.live2_5391, undefined, nullptr, uint32_t(0)); !truthy(t263817) ? t263817 : Value(!truthy(call(G.burnable_5425, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t263815 = G.host3_5313; ({ const Value t263816[] = {TX(2939)}; invoke(t263815, NM(2269), SITE(173233), t263816, uint32_t(1)); }); }) : call(G.aDown_5422, undefined, nullptr, uint32_t(0)));
}
// easy 167899
Value w20213(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S36_5332, NM(2279), SITE(173243)), NM(488), SITE(173244)), Value(2.0), 0));
}
// function 168193
Value w20264(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_5332, NM(1001), SITE(173440)), TX(2686)) && equal(get(G.S36_5332, NM(296), SITE(173441)), TX(2686))) && !truthy(G.sheet8_5466)) && !truthy(({ const Value t264023 = get(G.body2_5306, NM(43), SITE(173442)); ({ const Value t264024[] = {TX(52)}; invoke(t264023, NM(2300), SITE(173443), t264024, uint32_t(1)); }); }))));
}
// function 168969
Value w20474(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t265066 = G.host3_5313; ({ const Value t265067[] = {TX(2939)}; invoke(t265066, NM(2269), SITE(174357), t265067, uint32_t(1)); }); });
}
// function 169690
Value w20515(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S36_5332, NM(2291), SITE(174565)))) {
return undefined;
}
Value h4_103626 = get(global(NM(31), SITE(174566)), NM(933), SITE(174567));
if (truthy(h4_103626)) {
{
(void)({ const Value t265250[] = {Value(0.0)}; call(G.setGas_5382, undefined, t265250, uint32_t(1)); });
(void)({ const Value t265251[] = {Value(0.0)}; call(G.setBrake_5383, undefined, t265251, uint32_t(1)); });
(void)call(G.aUp_5423, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5433, undefined, nullptr, uint32_t(0));
(void)({ const Value t265252[] = {G.keyT_5414}; call(global(NM(1196), SITE(174568)), undefined, t265252, uint32_t(1)); });
(void)(G.keyT_5414 = Value(0.0));
if (truthy(({ const Value t265253 = G.cranking_5426; !truthy(t265253) ? t265253 : Value(!truthy(call(G.easy_5429, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t265254[] = {Value(false)}; call(G.crank6_5427, undefined, t265254, uint32_t(1)); });
}
(void)({ const Value t265255[] = {Value(false)}; call(G.horn2_5404, undefined, t265255, uint32_t(1)); });
(void)call(G.lampUp_5408, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_103626)) {
(void)({ const Value t265256 = G.rum_5532; invoke(t265256, NM(502), SITE(174569), nullptr, uint32_t(0)); });
}
(void)({ const Value t265257 = G.host3_5313; ({ const Value t265258[] = {h4_103626}; invoke(t265257, NM(1428), SITE(174570), t265258, uint32_t(1)); }); });
return undefined;
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)f19, "draw.js:68 num"},
{(const void*)f43, "townfolk.js:63 leg3"},
{(const void*)w98, "germanykit.js:10 area"},
{(const void*)f152, "waterface.js:40 skyAt2"},
{(const void*)f198, "alpsview.js:14 r"},
{(const void*)w307, "road.js:138 function"},
{(const void*)w311, "road.js:139 function"},
{(const void*)f366, "road.js:53 headingAt"},
{(const void*)w630, "fauna.js:188 function"},
{(const void*)f638, "fauna.js:196 limbs2"},
{(const void*)w747, "stationroom.js:97 function"},
{(const void*)w748, "stationroom.js:98 function"},
{(const void*)w773, "roadstop.js:37 lines"},
{(const void*)w783, "roadstop.js:52 function"},
{(const void*)f796, "restplace.js:20 near13"}, {(const void*)w796, "restplace.js:20 near13"},
{(const void*)g934, "stationlocal.js:100 function"}, {(const void*)w934, "stationlocal.js:100 function"},
{(const void*)g1048, "stationwild.js:10 panic"}, {(const void*)w1048, "stationwild.js:10 panic"},
{(const void*)w1160, "stationwild.js:57 function"},
{(const void*)f1201, "stationrest.js:39 resting"},
{(const void*)w1320, "stationmoonrest.js:41 function"},
{(const void*)w1357, "stationmoon.js:17 function"},
{(const void*)f1454, "africabeasts.js:95 head6"},
{(const void*)w1468, "africabeasts.js:108 function"},
{(const void*)f1480, "carforms.js:383 patch2"},
{(const void*)w1556, "carart.js:1236 function"},
{(const void*)w1582, "carart.js:1300 function"},
{(const void*)w1629, "carart.js:1412 function"},
{(const void*)f1719, "shopwrecks.js:14 star"}, {(const void*)w1719, "shopwrecks.js:14 star"},
{(const void*)w1731, "shopwrecks.js:42 function"},
{(const void*)f1739, "roadcut.js:11 cutface"},
{(const void*)f1947, "roadview.js:327 H6"},
{(const void*)f1950, "roadview.js:332 p"},
{(const void*)f2064, "roadview.js:574 top2"},
{(const void*)f2082, "roadview.js:594 z"},
{(const void*)f2125, "roadview.js:668 dim11"},
{(const void*)w2235, "roadview.js:310 function"},
{(const void*)w2256, "roadview.js:677 function"},
{(const void*)w2293, "alpsvillage.js:34 function"},
{(const void*)w2333, "nevadaview.js:76 function"},
{(const void*)w2346, "nevadaview.js:112 function"},
{(const void*)f2376, "nevadaview.js:317 sash"},
{(const void*)w2487, "nevadacity.js:132 function"},
{(const void*)w2520, "africahouses.js:20 function"},
{(const void*)w2614, "africamarket.js:66 function"},
{(const void*)f2638, "asiaview.js:96 tint4"},
{(const void*)f2717, "asiaplaces.js:58 h4"},
{(const void*)w3000, "mooncity.js:84 function"},
{(const void*)w3188, "moonlockview.js:57 tint"},
{(const void*)f3310, "japankit.js:156 till2"},
{(const void*)w3570, "mould.js:14 closePath"},
{(const void*)w3571, "mould.js:15 quadraticCurveTo"},
{(const void*)f3673, "bridges.js:19 rail3"},
{(const void*)w3750, "sites.js:335 function"},
{(const void*)f3821, "form3.js:61 apart2"},
{(const void*)f3823, "form3.js:62 clear2"},
{(const void*)f3832, "form3.js:75 order"},
{(const void*)w3845, "form3.js:122 roof4"},
{(const void*)w3852, "form3.js:125 function"},
{(const void*)f3895, "form3.js:115 wall4"}, {(const void*)w3895, "form3.js:115 wall4"},
{(const void*)f3910, "form3.js:151 box10"},
{(const void*)f3966, "houses.js:37 island"},
{(const void*)f4046, "meet.js:68 P14"},
{(const void*)f4101, "lines.js:12 picture3"},
{(const void*)f4105, "lines.js:20 lines"},
{(const void*)w4174, "skin.js:11 function"},
{(const void*)w4262, "solid.js:43 function"},
{(const void*)w4392, "traffic.js:27 function"},
{(const void*)f4474, "rows.js:8 even"},
{(const void*)w4477, "rows.js:10 function"},
{(const void*)w4621, "builder.js:28 function"},
{(const void*)f4634, "builder.js:72 answer3"}, {(const void*)w4634, "builder.js:72 answer3"},
{(const void*)f4749, "story.js:565 hear2"}, {(const void*)w4749, "story.js:565 hear2"},
{(const void*)f4797, "career.js:241 needs"}, {(const void*)w4797, "career.js:241 needs"},
{(const void*)f4882, "career.js:653 eventsNow"},
{(const void*)w4892, "career.js:664 function"},
{(const void*)f4924, "career.js:730 settle2"},
{(const void*)f4926, "career.js:745 wearRun"},
{(const void*)w4999, "career.js:876 function"},
{(const void*)f5093, "shopcar.js:46 geo"},
{(const void*)w5131, "shopunder.js:28 function"},
{(const void*)w5416, "shopshed.js:193 fx"},
{(const void*)f5527, "shopshed.js:300 filmOf"},
{(const void*)w5530, "shopshed.js:301 function"},
{(const void*)w5577, "shopacts.js:46 view"},
{(const void*)w5749, "shopbig.js:43 function"},
{(const void*)f5783, "storynear.js:66 near13"},
{(const void*)f5854, "main.js:362 openSheet"}, {(const void*)w5854, "main.js:362 openSheet"},
{(const void*)w5900, "flat.js:2 watch"},
{(const void*)w5944, "report.js:47 function"},
{(const void*)w5951, "ready.js:6 span"},
{(const void*)w6011, "motion.js:103 lamp"},
{(const void*)w6087, "draw.js:160 setCar"},
{(const void*)w6283, "dials2.js:351 back"},
{(const void*)w6293, "dials2.js:373 max"},
{(const void*)f6364, "dials.js:78 rnd5"},
{(const void*)w6391, "dials.js:135 back"},
{(const void*)w6479, "dials.js:336 function"},
{(const void*)w6491, "dials.js:358 function"},
{(const void*)w6539, "dials.js:399 function"},
{(const void*)w6552, "dials.js:417 live"},
{(const void*)w6667, "water.js:64 function"},
{(const void*)w6678, "waterface.js:6 roughOf"},
{(const void*)f6726, "germanyview.js:93 at14"},
{(const void*)f6781, "germanydom.js:36 h4"},
{(const void*)f6871, "alpsview.js:78 soil"},
{(const void*)w6877, "alpsview.js:82 function"},
{(const void*)w6922, "alpsview.js:155 forester"},
{(const void*)f6971, "germanysights.js:83 tw"},
{(const void*)w7035, "germanyland.js:21 foothills"},
{(const void*)w7070, "germanyland.js:67 sure"},
{(const void*)w7076, "germanyland.js:70 function"},
{(const void*)w7091, "germanyland.js:161 wet2"},
{(const void*)w7140, "germanylittles.js:24 coaltub"},
{(const void*)w7163, "germanylittles.js:69 reedstacks"},
{(const void*)w7262, "roadcars.js:86 bags"},
{(const void*)w7384, "roadclose.js:87 function"},
{(const void*)w7408, "roadroom.js:12 feel"},
{(const void*)w7416, "roadroom.js:26 asphalt"},
{(const void*)w7489, "traffic.js:24 function"},
{(const void*)w7493, "traffic.js:29 home"},
{(const void*)w7561, "figure.js:44 sitsip"},
{(const void*)w7691, "wildkin.js:90 spines"},
{(const void*)f7754, "roadside.js:85 h4"},
{(const void*)w7843, "roadstop.js:93 doorOf"},
{(const void*)w7845, "roadstop.js:96 shop"},
{(const void*)w7985, "stationplays.js:81 function"},
{(const void*)w8020, "stationplays.js:101 function"},
{(const void*)w8092, "stationlife.js:72 now"},
{(const void*)w8133, "stationlife.js:111 step"},
{(const void*)w8138, "stationlife.js:122 near3"},
{(const void*)w8177, "stationlife.js:174 function"},
{(const void*)w8203, "stationlife.js:197 solids"},
{(const void*)w8270, "stationlife.js:256 hat"},
{(const void*)w8705, "cloudpaint.js:182 nlc"},
{(const void*)w8771, "weather.js:153 dry"},
{(const void*)w8782, "wild.js:18 when"},
{(const void*)w8963, "shopthings.js:58 stand2"},
{(const void*)w8973, "shopthings.js:91 hoistHook"},
{(const void*)w9039, "shopwrecks.js:8 bolts"},
{(const void*)w9074, "shopwrecks.js:102 sack"},
{(const void*)w9126, "roadpaint.js:52 soilWet"},
{(const void*)w9199, "roadview.js:87 tan"},
{(const void*)w9242, "roadview.js:148 edgeOf"},
{(const void*)w9281, "alpssights.js:55 function"},
{(const void*)f9304, "alpssights.js:92 way2"},
{(const void*)w9312, "alpssights.js:105 paddle"},
{(const void*)f9398, "alpsland.js:34 at14"},
{(const void*)w9415, "alpsregions.js:5 open3"},
{(const void*)w9492, "alpslittles.js:83 snowcat"},
{(const void*)w9640, "nevadaview.js:268 function"},
{(const void*)w9668, "nevadaview.js:295 function"},
{(const void*)w9797, "nevadacanyon.js:29 function"},
{(const void*)w9823, "nevadasights.js:17 beds"},
{(const void*)w9938, "nevadasights.js:148 digsite"},
{(const void*)w10002, "nevadalittles.js:62 function"},
{(const void*)w10023, "nevadalittles.js:90 goldcar"},
{(const void*)w10170, "nevadacity.js:144 function"},
{(const void*)w10199, "africaplants.js:8 far3"},
{(const void*)w10258, "africahouses.js:10 floor5"},
{(const void*)w10317, "africalittles.js:49 oryxes"},
{(const void*)w10551, "africamarket.js:41 function"},
{(const void*)w10565, "africamarket.js:76 goatmarket"},
{(const void*)w10598, "asiaview.js:37 bloom"},
{(const void*)f10652, "asiaview.js:237 tw"},
{(const void*)w10743, "asiaplaces.js:7 P0"},
{(const void*)f10824, "asiaplaces.js:214 g"},
{(const void*)w10844, "asiaplaces.js:243 palmlorry"},
{(const void*)w10898, "africaplaces.js:134 function"},
{(const void*)w11005, "africa.js:32 harvest"},
{(const void*)w11023, "africa.js:102 species"},
{(const void*)w11051, "asiabazaar.js:9 function"},
{(const void*)w11117, "asiabazaar.js:81 function"},
{(const void*)w11179, "floridaview.js:22 slashpine"},
{(const void*)w11195, "floridaview.js:31 seagrape"},
{(const void*)w11204, "floridaview.js:63 function"},
{(const void*)w11238, "floridaview.js:171 reeflight"},
{(const void*)w11478, "floridaplaces.js:229 assembly"},
{(const void*)w11517, "floridaplaces.js:270 shellpickers"},
{(const void*)w11675, "moonplace.js:35 airNow"},
{(const void*)w11708, "moonstamp.js:56 terrace"},
{(const void*)w11736, "moontown.js:9 function"},
{(const void*)w11784, "moontown.js:66 function"},
{(const void*)w11884, "mooncity.js:127 b"},
{(const void*)w11885, "mooncity.js:134 spot3"},
{(const void*)w11946, "moonlockview.js:73 quad"},
{(const void*)w11997, "moonstation.js:18 open"},
{(const void*)w12019, "moonrest.js:9 sacks"},
{(const void*)w12060, "dreamview.js:114 habitat"},
{(const void*)w12096, "dreamview.js:186 iceblock"},
{(const void*)w12170, "japankit.js:91 matsu"},
{(const void*)w12243, "japantokyo.js:156 function"},
{(const void*)w12252, "japantokyo.js:222 shine2"},
{(const void*)w12370, "japanroad.js:12 band2"},
{(const void*)w12387, "japanlittles.js:30 mast3"},
{(const void*)w12416, "japanlittles.js:67 ricework"},
{(const void*)w12521, "japanview.js:18 road5"},
{(const void*)w12594, "stamps.js:11 function"},
{(const void*)w12808, "sites.js:143 function"},
{(const void*)w12903, "close.js:4 sheet3"},
{(const void*)w12904, "close.js:5 mixc6"},
{(const void*)w13003, "moon.js:69 function"},
{(const void*)w13171, "moon.js:184 function"},
{(const void*)w13210, "moon.js:232 u"},
{(const void*)w13224, "form3.js:42 taper2"},
{(const void*)w13354, "scene.js:19 put"},
{(const void*)w13627, "sky.js:38 function"},
{(const void*)w13638, "sky.js:69 function"},
{(const void*)w13745, "traffic.js:132 over"},
{(const void*)w13844, "traffic.js:294 function"},
{(const void*)w13859, "traffic.js:324 back"},
{(const void*)w13926, "traffic.js:465 face"},
{(const void*)w13989, "traffic.js:567 crowd2"},
{(const void*)w14038, "traffic.js:645 nose"},
{(const void*)w14124, "eight.js:406 front"},
{(const void*)w14182, "young.js:28 stalks"},
{(const void*)w14190, "young.js:40 redTurn"},
{(const void*)w14197, "young.js:90 front"},
{(const void*)w14293, "street.js:165 rear"},
{(const void*)w14316, "street.js:367 draw"},
{(const void*)w14350, "icons.js:15 side4"},
{(const void*)w14407, "icons.js:615 front"},
{(const void*)w14588, "hoods.js:77 draw"},
{(const void*)w14589, "hoods.js:80 draw"},
{(const void*)w14651, "out.js:40 hump"},
{(const void*)w14682, "maker.js:10 free"},
{(const void*)w14685, "maker.js:14 constructor"},
{(const void*)w14737, "ride.js:1 able"},
{(const void*)w14747, "herd.js:17 function"},
{(const void*)f14838, "others.js:32 H6"}, {(const void*)w14838, "others.js:32 H6"},
{(const void*)w14865, "fall.js:15 function"},
{(const void*)w14866, "fall.js:17 function"},
{(const void*)w14949, "view.js:95 stir"},
{(const void*)w14979, "clocks.js:17 v"},
{(const void*)w15006, "clocks.js:73 on"},
{(const void*)w15100, "room.js:28 l"},
{(const void*)w15187, "icons.js:22 door"},
{(const void*)w15211, "cars2.js:33 door"},
{(const void*)w15276, "crash.js:1 bag"},
{(const void*)w15346, "scene.js:192 key3"},
{(const void*)w15371, "scene.js:290 place"},
{(const void*)w15383, "scene.js:352 getUp"},
{(const void*)w15475, "crash.js:12 constructor"},
{(const void*)w15521, "ride.js:10 wants"},
{(const void*)w15578, "strip.js:50 function"},
{(const void*)w15679, "garage.js:79 save"},
{(const void*)w15707, "crowd.js:55 love"},
{(const void*)w16038, "surround.js:39 function"},
{(const void*)w16229, "surround.js:247 thunder"},
{(const void*)w16234, "surround.js:253 ring6"},
{(const void*)w16401, "announcer.js:30 function"},
{(const void*)w16565, "venue.js:33 only"},
{(const void*)w16583, "venue.js:52 list"},
{(const void*)w16630, "venue.js:120 function"},
{(const void*)w16644, "venue.js:144 function"},
{(const void*)w16729, "tour.js:51 waits"},
{(const void*)w16782, "tour.js:177 function"},
{(const void*)w16965, "story.js:199 lines"},
{(const void*)w16972, "story.js:216 lines"},
{(const void*)w17018, "story.js:285 lines"},
{(const void*)w17089, "story.js:417 tease"},
{(const void*)w17104, "story.js:436 none"},
{(const void*)w17190, "career.js:181 function"},
{(const void*)w17192, "career.js:193 has6"},
{(const void*)w17196, "career.js:194 baseOf2"},
{(const void*)w17214, "career.js:228 flat8"},
{(const void*)w17231, "career.js:260 function"},
{(const void*)w17285, "career.js:436 function"},
{(const void*)w17302, "career.js:459 title"},
{(const void*)w17327, "career.js:466 title"},
{(const void*)w17359, "career.js:474 ok"},
{(const void*)w17392, "career.js:528 function"},
{(const void*)w17402, "career.js:536 work"},
{(const void*)w17484, "career.js:636 premiumOf"},
{(const void*)w17548, "career.js:907 function"},
{(const void*)w17677, "careerrun.js:7 h2"},
{(const void*)w17687, "careerrun.js:30 place"},
{(const void*)w17692, "careerrun.js:37 function"},
{(const void*)w17770, "shoprudy.js:68 function"},
{(const void*)w17784, "shoprudy.js:73 function"},
{(const void*)w17805, "shopcar.js:33 function"},
{(const void*)w17833, "shopmarta.js:39 function"},
{(const void*)w17894, "shopollie.js:1 still"},
{(const void*)w17908, "shopunder.js:23 soles"},
{(const void*)w17936, "shopollie.js:77 function"},
{(const void*)w17982, "shopollie.js:110 function"},
{(const void*)w18032, "shopollie.js:181 function"},
{(const void*)w18181, "shophome.js:39 mowed"},
{(const void*)w18201, "shophome.js:90 function"},
{(const void*)w18248, "shophome.js:133 at"},
{(const void*)w18311, "shopshed.js:52 function"},
{(const void*)w18343, "shopshed.js:85 function"},
{(const void*)w18554, "shoplife.js:47 at"},
{(const void*)w18602, "shopvoice.js:53 choose"},
{(const void*)w18609, "shopvoice.js:68 function"},
{(const void*)w18753, "shop.js:108 smoke"},
{(const void*)w18987, "firstplaces.js:113 function"},
{(const void*)w19090, "firstevening.js:146 function"},
{(const void*)w19137, "firstevening.js:187 function"},
{(const void*)w19177, "tin.js:76 function"},
{(const void*)w19195, "tin.js:103 function"},
{(const void*)w19272, "weekcard.js:49 till"},
{(const void*)w19309, "weekcard.js:92 function"},
{(const void*)w19323, "weekcard.js:101 back"},
{(const void*)w19395, "weekcard.js:144 function"},
{(const void*)w19468, "weekcard.js:199 bake"},
{(const void*)w19544, "storyart.js:71 live"},
{(const void*)w19606, "storyart.js:105 back"},
{(const void*)w19651, "storyart.js:125 live"},
{(const void*)w19675, "storyart.js:134 function"},
{(const void*)w19726, "storyart.js:167 function"},
{(const void*)w19732, "storyart.js:171 glass"},
{(const void*)w19772, "storyart.js:182 live"},
{(const void*)w19905, "storyview.js:46 function"},
{(const void*)w19968, "careerview.js:106 function"},
{(const void*)w20054, "careerview.js:199 function"},
{(const void*)w20116, "main.js:21 function"},
{(const void*)w20172, "main.js:213 function"},
{(const void*)w20207, "main.js:245 function"},
{(const void*)w20213, "main.js:246 easy"},
{(const void*)w20264, "main.js:294 function"},
{(const void*)w20474, "main.js:448 function"},
{(const void*)w20515, "main.js:598 function"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
