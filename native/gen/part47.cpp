#include "game.hpp"
// beam 8353
Value w101(const Call& c) { (void)c;   Box* P14_7192 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7179 = num(c.fn->held_()[1]);  Value a2_7214 = c[0]; Value b_7215 = c[1]; Value d_7216 = c[2]; Value e_7217 = c[3]; Value w_7218 = c[4]; Value q2_7219 = c[5]; 
double l_7220 = ({ const double t946 = ({ double t945 = (num(d_7216) - num(a2_7214)); Jhypot(t945, (num(e_7217) - num(b_7215))); }); truthy(t946) ? t946 : 1.0; }); double u_7221 = ((((num(e_7217) - num(b_7215)) / l_7220) * num(w_7218)) / 2.0); double v_7222 = ((((num(d_7216) - num(a2_7214)) / l_7220) * num(w_7218)) / 2.0);
(void)({ const Value t947 = P14_7192->v; ({ const Value t948[] = {listed({listed({Value((num(a2_7214) - u_7221)), add(b_7215, Value(v_7222))}), listed({Value((num(d_7216) - u_7221)), add(e_7217, Value(v_7222))}), listed({add(d_7216, Value(u_7221)), Value((num(e_7217) - v_7222))}), listed({add(a2_7214, Value(u_7221)), Value((num(b_7215) - v_7222))})}), q2_7219, Value(((m3_7179 * num(w_7218)) > 2.2))}; invoke(t947, NM(211), SITE(668), t948, uint32_t(3)); }); });
return undefined;
}
// l 8445
Value f112(double u_7300, double v_7301, Value a2_7292, Value w_7294, Value b_7293, double e_7298, Value w1_7297, Value h4_7295) { 
return listed({listed({add(a2_7292, Value((num(w_7294) * u_7300))), b_7293}), listed({({ Value t1081 = add(a2_7292, Value(e_7298)); add(t1081, Value((num(w1_7297) * u_7300))); }), add(b_7293, h4_7295)}), listed({({ Value t1082 = add(a2_7292, Value(e_7298)); add(t1082, Value((num(w1_7297) * v_7301))); }), add(b_7293, h4_7295)}), listed({add(a2_7292, Value((num(w_7294) * v_7301))), b_7293})});
}
// function 9407
Value w151(const Call& c) { Globals& G = *now_; (void)c;   const Value wide4_7723 = c.fn->held_()[0]; const Value b_7659 = c.fn->held_()[1]; const Value c2_7660 = c.fn->held_()[2]; const Value PX_7664 = c.fn->held_()[3]; const Value PY_7665 = c.fn->held_()[4]; const Value H6_7681 = c.fn->held_()[5];  Value p_7724 = c[0]; Value i_7725 = c[1]; 
double e_7726 = (num(wide4_7723) * (0.7 + (0.5 * num(({ const Value t1972[] = {get(b_7659, NM(92), SITE(1357)), Value(3121.0), Value((num(element(p_7724, 4.0)) / 40.0))}; call(G.noise_30, undefined, t1972, uint32_t(3)); }))))); double q2_7727 = (num(element(p_7724, 6.0)) * (1.0 + (e_7726 * 1.6)));
(void)({ const Value t1973 = c2_7660; const Value t1974 = element(t1973, (truthy(i_7725) ? TX(89) : TX(90))); ({ const Value t1975[] = {({ const Value t1976[] = {element(p_7724, 4.0), Value(q2_7727)}; call(PX_7664, undefined, t1976, uint32_t(2)); }), ({ const Value t1977[] = {add(H6_7681, Value(0.3)), Value(q2_7727)}; call(PY_7665, undefined, t1977, uint32_t(2)); })}; call(t1974, t1973, t1975, uint32_t(2)); }); });
return undefined;
}
// function 9971
Value w163(const Call& c) { (void)c;     Value p_7852 = c[0]; 
return element(p_7852, 1.0);
}
// foot7 11973
double f214(double q2_8249, Value a2_8243, Value y_8197, double W8_8201, Value m3_8195, double H6_8202, Value i_8189) { 
return ((({ Value t3112 = element(a2_8243, 1.0); (num(t3112) - (num(y_8197) - (f210((1.0 + (q2_8249 / W8_8201)), H6_8202, i_8189) * num(m3_8195)))); }) / num(m3_8195)) - 2.0);
}
// function 17159
Value w298(const Call& c) { (void)c;   const Value x2_8940 = c.fn->held_()[0]; const Value len_8939 = c.fn->held_()[1];  Value o_8941 = c[0]; 
return ({ const Value t4634 = get(o_8941, NM(415), SITE(2908)); !truthy(t4634) ? t4634 : Value(({ double t4633 = std::fabs((num(get(o_8941, NM(0), SITE(2909))) - num(x2_8940))); (t4633 < ((num(len_8939) / 2.0) + 120.0)); })); });
}
// function 16910
Value w346(const Call& c) { (void)c;   Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9096 = c[0]; 
return f325(q2_9096, TX(181), REG_8661);
}
// on13 18048
Value f437(Value w2_9539, Value o_9540) { if (missing(o_9540)) o_9540 = Value(0.0); 
Value x_9541 = (less(lengthOf(w2_9539, SITE(3580)), Value(1.0), 1) ? ({ const Value t5534 = w2_9539; ({ const Value t5535[] = {Value(function(w438, "", 1, {o_9540}, 2))}; invoke(t5534, NM(41), SITE(3579), t5535, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t5539 = ({ Value t5537; t5537 = ({ const Value t5538 = element(w2_9539, 0.0); if (t5538.none()) goto L5536; element(t5538, 0.0); }); L5536: t5537; }); !t5539.none() ? t5539 : Value(0.0); }), o_9540)) - 0.6)), add(add(({ const Value t5543 = ({ Value t5541; t5541 = ({ const Value t5542 = element(w2_9539, 0.0); if (t5542.none()) goto L5540; element(t5542, 0.0); }); L5540: t5541; }); !t5543.none() ? t5543 : Value(0.0); }), o_9540), Value(0.6))}));
return listed({({ const Value t5544 = global(NM(39), SITE(3581)); ({ Arr* t5545 = array(1); spread(t5545, x_9541); const Value t5545r = invoke(t5544, NM(259), SITE(3582), t5545->a, uint32_t(t5545->n)); keep(t5545); t5545r; }); }), ({ const Value t5546 = global(NM(39), SITE(3583)); ({ Arr* t5547 = array(1); spread(t5547, x_9541); const Value t5547r = invoke(t5546, NM(260), SITE(3584), t5547->a, uint32_t(t5547->n)); keep(t5547); t5547r; }); })});
}
// cup 22871
Value w522(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value o_10203 = c.fn->held_()[3]; const Value area5_10200 = c.fn->held_()[4];   
return ({ double t7332 = (num(x_10205) - 0.03); double t7333 = (num(y_10206) - 0.03); f515(Value(t7332), Value(t7333), 0.075, 0.11, ({ const Value t7330[] = {({ const Value t7331 = get(o_10203, NM(131), SITE(5003)); truthy(t7331) ? t7331 : TX(332); })}; call(tint4_10197, undefined, t7330, uint32_t(1)); }), undefined, area5_10200); });
}
// leg3 24678
Value f656(bool far6_10735, Value lx2_10697, Value bx2_10671, Value b_10674, Value H6_10648, Value legs_10683, Value q2_10645, Value a2_10673, Value heel_10698, double by2_10678, double hipY_10701, bool step4_10659, Value o_10644, double crouch_10676, Value LEG_10702, Value c2_10639, Value lt_10699, Value chick_10647, double m3_10646, bool fine_10652, Value ct_10680, Value st4_10681) { Globals& G = *now_; 
Value hip_10736 = ({ double t9742 = (num(lx2_10697) - num(bx2_10671)); f653(Value(t9742), Value(((-num(b_10674)) * 0.55)), bx2_10671, ct_10680, st4_10681, by2_10678); });
Value ft_10737 = undefined; Value k_10738 = undefined;
double e_10739 = (far6_10735 ? (0.035 * num(H6_10648)) : 0.0);
if (less(legs_10683, Value(0.5), 1)) {
{
if (!truthy(get(q2_10645, NM(133), SITE(6362)))) {
return undefined;
}
(void)(ft_10737 = listed({Value(({ double t9743 = (num(bx2_10671) - num(a2_10673)); (t9743 - (num(heel_10698) * 1.4)); })), Value(((by2_10678 - (num(b_10674) * 0.1)) - (far6_10735 ? 0.02 : 0.0)))}));
(void)(k_10738 = listed({Value((num(bx2_10671) - (num(a2_10673) * 0.7))), Value((by2_10678 - (num(b_10674) * 0.5)))}));
}
} else {
if (less(legs_10683, Value((-0.05)), 0)) {
{
double n3_10740 = (-num(legs_10683));
(void)(ft_10737 = listed({add(({ Value t9745 = element(hip_10736, 0.0); add(t9745, ({ const Value t9744[] = {Value(0.0), Value((hipY_10701 * 0.62)), Value(n3_10740)}; call(G.mix_26, undefined, t9744, uint32_t(3)); })); }), Value(e_10739)), Value(({ Value t9747 = element(hip_10736, 1.0); (num(t9747) - num(({ const Value t9746[] = {Value(hipY_10701), Value((hipY_10701 * 0.72)), Value(n3_10740)}; call(G.mix_26, undefined, t9746, uint32_t(3)); }))); }))}));
(void)(k_10738 = listed({Value(({ Value t9749 = ({ const Value t9748[] = {element(hip_10736, 0.0), element(ft_10737, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9748, uint32_t(3)); }); (num(t9749) - (num(heel_10698) * 0.22)); })), ({ const Value t9750[] = {element(hip_10736, 1.0), element(ft_10737, 1.0), Value(0.45)}; call(G.mix_26, undefined, t9750, uint32_t(3)); })}));
}
} else {
{
Value sx_10741 = Value(0.0); Value up6_10742 = Value(0.0);
if (step4_10659) {
(void)({ const Value t9751 = ({ const Value t9753[] = {Value((({ Value t9754 = get(o_10644, NM(93), SITE(6363)); (num(t9754) / G.TAU15_727); }) + (far6_10735 ? 0.5 : 0.0))), Value((num(get(q2_10645, NM(376), SITE(6364))) * 0.5)), Value(0.6), Value((num(heel_10698) * 0.7))}; call(G.foot__766, undefined, t9753, uint32_t(4)); }); const Value t9752 = listOf(t9751); sx_10741 = element(t9752, 0.0); up6_10742 = element(t9752, 1.0); t9751; });
}
(void)(ft_10737 = listed({({ Value t9755 = add(lx2_10697, Value(e_10739)); add(t9755, sx_10741); }), up6_10742}));
(void)(k_10738 = listed({Value(({ double t9759 = ({ Value t9758 = ({ Value t9756 = add(lx2_10697, Value((e_10739 * 0.6))); add(t9756, Value((num(sx_10741) * 0.45))); }); (num(t9758) - (num(heel_10698) * (0.22 + (num(({ const Value t9757 = get(o_10644, NM(615), SITE(6365)); truthy(t9757) ? t9757 : Value(0.0); })) * 0.8)))); }); (t9759 - (num(up6_10742) * 0.4)); })), Value(({ double t9760 = (num(heel_10698) - (crouch_10676 * 0.6)); (t9760 + (num(up6_10742) * 0.75)); }))}));
}
}
}
(void)({ const Value t9762 = (far6_10735 ? ({ const Value t9761[] = {LEG_10702, TX(445), Value(0.3)}; call(G.blend2_742, undefined, t9761, uint32_t(3)); }) : LEG_10702); set(c2_10639, NM(140), t9762, SITE(6366)); t9762; });
(void)({ const Value t9764 = ({ const Value t9763[] = {Value((num(lt_10699) * (truthy(chick_10647) ? 1.4 : 1.0))), Value((0.8 / m3_10646))}; call(G.max3_731, undefined, t9763, uint32_t(2)); }); set(c2_10639, NM(144), t9764, SITE(6367)); t9764; });
(void)({ const Value t9765 = c2_10639; invoke(t9765, NM(141), SITE(6368), nullptr, uint32_t(0)); });
(void)({ const Value t9766 = c2_10639; ({ const Value t9767[] = {element(hip_10736, 0.0), element(hip_10736, 1.0)}; invoke(t9766, NM(148), SITE(6369), t9767, uint32_t(2)); }); });
(void)({ const Value t9768 = c2_10639; ({ const Value t9769[] = {element(k_10738, 0.0), element(k_10738, 1.0)}; invoke(t9768, NM(147), SITE(6370), t9769, uint32_t(2)); }); });
(void)({ const Value t9770 = c2_10639; ({ const Value t9771[] = {element(ft_10737, 0.0), ({ Value t9772 = element(ft_10737, 1.0); add(t9772, Value((num(lt_10699) * 0.3))); })}; invoke(t9770, NM(147), SITE(6371), t9771, uint32_t(2)); }); });
(void)({ const Value t9773 = c2_10639; invoke(t9773, NM(145), SITE(6372), nullptr, uint32_t(0)); });
if (fine_10652) {
{
Value t_10743 = add(Value((num(heel_10698) * 0.5)), lt_10699);
(void)({ const Value t9774 = c2_10639; invoke(t9774, NM(141), SITE(6373), nullptr, uint32_t(0)); });
if (less(legs_10683, Value(0.5), 1)) {
{
(void)({ const Value t9775 = c2_10639; ({ const Value t9776[] = {element(ft_10737, 0.0), element(ft_10737, 1.0)}; invoke(t9775, NM(148), SITE(6374), t9776, uint32_t(2)); }); });
(void)({ const Value t9777 = c2_10639; ({ const Value t9778[] = {Value((num(element(ft_10737, 0.0)) - num(t_10743))), add(element(ft_10737, 1.0), Value(0.01))}; invoke(t9777, NM(147), SITE(6375), t9778, uint32_t(2)); }); });
}
} else {
if (less(legs_10683, Value((-0.05)), 0)) {
{
for (Walk t9779(listed({Value(0.5), Value(1.0), Value(1.4)})); t9779.next();) { Value d_10744 = t9779.now();
{
(void)({ const Value t9780 = c2_10639; ({ const Value t9781[] = {element(ft_10737, 0.0), element(ft_10737, 1.0)}; invoke(t9780, NM(148), SITE(6376), t9781, uint32_t(2)); }); });
(void)({ const Value t9782 = c2_10639; ({ const Value t9783[] = {({ Value t9785 = element(ft_10737, 0.0); add(t9785, Value(((num(({ const Value t9784[] = {d_10744}; call(G.cos3_729, undefined, t9784, uint32_t(1)); })) * num(t_10743)) * 0.8))); }), ({ Value t9787 = element(ft_10737, 1.0); add(t9787, Value(((num(({ const Value t9786[] = {d_10744}; call(G.sin3_728, undefined, t9786, uint32_t(1)); })) * num(t_10743)) * 0.8))); })}; invoke(t9782, NM(147), SITE(6377), t9783, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_10745 = (less(element(ft_10737, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t9788(listed({Value(f4_10745), Value((f4_10745 - 0.25))})); t9788.next();) { Value d_10746 = t9788.now();
{
(void)({ const Value t9789 = c2_10639; ({ const Value t9790[] = {element(ft_10737, 0.0), ({ Value t9791 = element(ft_10737, 1.0); add(t9791, Value((num(lt_10699) * 0.3))); })}; invoke(t9789, NM(148), SITE(6378), t9790, uint32_t(2)); }); });
(void)({ const Value t9792 = c2_10639; ({ const Value t9793[] = {({ Value t9795 = element(ft_10737, 0.0); add(t9795, Value((num(({ const Value t9794[] = {d_10746}; call(G.cos3_729, undefined, t9794, uint32_t(1)); })) * num(t_10743)))); }), ({ const Value t9796[] = {Value(0.0), ({ Value t9799 = ({ Value t9797 = element(ft_10737, 1.0); add(t9797, Value((num(lt_10699) * 0.3))); }); add(t9799, Value(((num(({ const Value t9798[] = {d_10746}; call(G.sin3_728, undefined, t9798, uint32_t(1)); })) * num(t_10743)) * 0.5))); })}; call(G.max3_731, undefined, t9796, uint32_t(2)); })}; invoke(t9792, NM(147), SITE(6379), t9793, uint32_t(2)); }); });
}
}
(void)({ const Value t9800 = c2_10639; ({ const Value t9801[] = {element(ft_10737, 0.0), ({ Value t9802 = element(ft_10737, 1.0); add(t9802, Value((num(lt_10699) * 0.3))); })}; invoke(t9800, NM(148), SITE(6380), t9801, uint32_t(2)); }); });
(void)({ const Value t9803 = c2_10639; ({ const Value t9804[] = {Value(({ Value t9805 = element(ft_10737, 0.0); (num(t9805) - (num(t_10743) * 0.4)); })), element(ft_10737, 1.0)}; invoke(t9803, NM(147), SITE(6381), t9804, uint32_t(2)); }); });
}
}
}
(void)({ const Value t9807 = ({ const Value t9806[] = {Value((num(lt_10699) * 0.75)), Value((0.7 / m3_10646))}; call(G.max3_731, undefined, t9806, uint32_t(2)); }); set(c2_10639, NM(144), t9807, SITE(6382)); t9807; });
(void)({ const Value t9808 = c2_10639; invoke(t9808, NM(145), SITE(6383), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9809 = element(get(q2_10645, NM(792), SITE(6384)), 4.0); !truthy(t9809) ? t9809 : Value(less(legs_10683, Value(0.5), 2)); }))) {
{
(void)({ const Value t9810 = c2_10639; invoke(t9810, NM(141), SITE(6385), nullptr, uint32_t(0)); });
(void)({ const Value t9811 = c2_10639; ({ const Value t9812[] = {Value((num(element(ft_10737, 0.0)) - num(lt_10699))), ({ Value t9813 = element(ft_10737, 1.0); add(t9813, Value((num(lt_10699) * 0.8))); })}; invoke(t9811, NM(148), SITE(6386), t9812, uint32_t(2)); }); });
(void)({ const Value t9814 = c2_10639; ({ const Value t9815[] = {add(element(ft_10737, 0.0), t_10743), ({ Value t9816 = element(ft_10737, 1.0); add(t9816, Value((less(legs_10683, Value(0.0), 0) ? (num(t_10743) * 0.7) : 0.0))); })}; invoke(t9814, NM(147), SITE(6387), t9815, uint32_t(2)); }); });
(void)({ const Value t9817 = c2_10639; ({ const Value t9818[] = {({ Value t9819 = element(ft_10737, 0.0); add(t9819, Value((num(t_10743) * 0.2))); }), Value(({ Value t9820 = element(ft_10737, 1.0); (num(t9820) - (less(legs_10683, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t9817, NM(147), SITE(6388), t9818, uint32_t(2)); }); });
(void)({ const Value t9821 = c2_10639; invoke(t9821, NM(146), SITE(6389), nullptr, uint32_t(0)); });
(void)({ const Value t9822 = get(c2_10639, NM(140), SITE(6390)); set(c2_10639, NM(49), t9822, SITE(6391)); t9822; });
(void)({ const Value t9823 = c2_10639; invoke(t9823, NM(143), SITE(6392), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 26574
Value w710(const Call& c) { Globals& G = *now_; (void)c;   const Value i_11243 = c.fn->held_()[0]; const Value side7_11254 = c.fn->held_()[1];  Value X_11256 = c[0]; 
return Value((({ double t11434 = ((num(X_11256) - num(get(i_11243, NM(64), SITE(7319)))) * num(side7_11254)); less(Value(t11434), add(get(G.STOP_553, NM(484), SITE(7320)), Value(2.0)), 1); }) && ({ Value t11436 = ({ const Value t11435[] = {Value((num(X_11256) - num(get(i_11243, NM(64), SITE(7321)))))}; call(G.abs4_854, undefined, t11435, uint32_t(1)); }); less(t11436, add(get(G.STOP_553, NM(80), SITE(7322)), Value(30.0)), 0); })));
}
// function 28213
Value w823(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_11838 = c.fn->held_()[0];  Value B12_11888 = c[0]; 
(void)({ const Value t12902 = B12_11888; ({ const Value t12903[] = {Value((G.SCOPE_948 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t12904[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P14_11838, undefined, t12904, uint32_t(1)); })}; invoke(t12902, NM(235), SITE(8282), t12903, uint32_t(5)); }); });
(void)({ const Value t12905 = B12_11888; ({ const Value t12906[] = {listed({listed({Value((G.SCOPE_948 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_948 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_948 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_948 + 0.3)), Value(1.12)})}), ({ const Value t12907[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P14_11838, undefined, t12907, uint32_t(1)); })}; invoke(t12905, NM(250), SITE(8283), t12906, uint32_t(2)); }); });
return undefined;
}
// playground 28389
Value f846(Value K_12006, Value B12_12007, Value P14_12008, Value r_12009) { Globals& G = *now_; 
Value wood4_12010 = ({ const Value t13175[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P14_12008, undefined, t13175, uint32_t(1)); }); Value red_12011 = ({ const Value t13176[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P14_12008, undefined, t13176, uint32_t(1)); }); double a2_12012 = ({ double t13183 = std::sin((num(get(K_12006, NM(105), SITE(8459))) * 1.9)); (t13183 * num(({ const Value t13177[] = {Value((num(({ const Value t13182 = ({ const Value t13181 = ({ Value t13179; t13179 = ({ const Value t13180 = get(get(K_12006, NM(102), SITE(8460)), NM(245), SITE(8461)); if (t13180.none()) goto L13178; get(t13180, NM(879), SITE(8462)); }); L13178: t13179; }); !t13181.none() ? t13181 : get(get(K_12006, NM(102), SITE(8463)), NM(245), SITE(8464)); }); !t13182.none() ? t13182 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp_25, undefined, t13177, uint32_t(3)); }))); });
(void)({ const Value t13184 = B12_12007; ({ const Value t13185[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B12_12007, NM(200), SITE(8465)))))), Value(1.0), wood4_12010}; invoke(t13184, NM(213), SITE(8466), t13185, uint32_t(4)); }); });
for (Walk t13186(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t13186.next();) { const Value t13187 = listOf(t13186.now()); Value x_12013 = element(t13187, 0.0); Value k_12014 = element(t13187, 1.0);
{
Value X_12015 = add(x_12013, Value((1.7 * std::sin((a2_12012 * num(k_12014)))))); double Y_12016 = (2.2 - (1.7 * std::cos((a2_12012 * num(k_12014)))));
(void)({ const Value t13188 = B12_12007; ({ const Value t13189[] = {listed({listed({listed({Value((num(x_12013) - 0.14)), Value(2.2)}), listed({Value((num(X_12015) - 0.14)), Value(Y_12016)})}), listed({listed({add(x_12013, Value(0.14)), Value(2.2)}), listed({add(X_12015, Value(0.14)), Value(Y_12016)})})}), Value(1.0), Value(0.8)}; invoke(t13188, NM(213), SITE(8467), t13189, uint32_t(3)); }); });
(void)({ const Value t13190 = B12_12007; ({ const Value t13191[] = {Value((num(X_12015) - 0.22)), Value((Y_12016 - 0.04)), Value(0.44), Value(0.07), red_12011}; invoke(t13190, NM(235), SITE(8468), t13191, uint32_t(5)); }); });
}
}
(void)({ const Value t13192 = B12_12007; ({ const Value t13193[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood4_12010, Value(false)}; invoke(t13192, NM(235), SITE(8469), t13193, uint32_t(6)); }); });
(void)({ const Value t13194 = B12_12007; ({ const Value t13195[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood4_12010, Value(false)}; invoke(t13194, NM(235), SITE(8470), t13195, uint32_t(6)); }); });
(void)({ const Value t13196 = B12_12007; ({ const Value t13197[] = {({ const Value t13198 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t13199[] = {Value(function(w847, "", 1, {}, 2))}; invoke(t13198, NM(41), SITE(8471), t13199, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t13196, NM(213), SITE(8472), t13197, uint32_t(3)); }); });
(void)({ const Value t13200 = B12_12007; ({ const Value t13201[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_12011}; invoke(t13200, NM(250), SITE(8473), t13201, uint32_t(2)); }); });
(void)({ r_12009; undefined; });
return undefined;
}
// function 28868
static Sleeper g885(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12124 = c[0]; 
Value o_12125 = ({ const Value t13910 = S37_12124; ({ const Value t13911[] = {TX(662), ({ const Value t13912 = S37_12124; ({ const Value t13913[] = {TX(35), TX(32)}; invoke(t13912, NM(899), SITE(8827), t13913, uint32_t(2)); }); })}; invoke(t13910, NM(900), SITE(8828), t13911, uint32_t(2)); }); }); Value d_12126 = ({ const Value t13914 = S37_12124; ({ const Value t13915[] = {TX(946), o_12125, made(SHAPE(187), {TX(675), TX(947), Value(1.45)})}; invoke(t13914, NM(901), SITE(8829), t13915, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13916 = o_12125; ({ const Value t13917[] = {get(S37_12124, NM(0), SITE(8830)), get(S37_12124, NM(88), SITE(8831))}; invoke(t13916, NM(898), SITE(8832), t13917, uint32_t(2)); }); })});
(void)({ const Value t13918[] = {S37_12124, d_12126, Value((-14.0))}; call(G.bark_990, undefined, t13918, uint32_t(3)); });
(void)({ const bool t13919 = true; set(d_12126, NM(903), Value(t13919), SITE(8833)); t13919; });
(void)({ const bool t13920 = true; set(d_12126, NM(741), Value(t13920), SITE(8834)); t13920; });
Value k_12127 = ({ const Value t13921[] = {S37_12124, listed({TX(934), TX(711)}), Value(2.0), TX(32), Value(0.7)}; call(G.group_968, undefined, t13921, uint32_t(5)); });
(void)(co_await Each{({ const Value t13922 = S37_12124; ({ Arr* t13923 = array(1); spread(t13923, ({ const Value t13924 = k_12127; ({ const Value t13925[] = {Value(function(w886, "", 2, {d_12126, S37_12124}, 2))}; invoke(t13924, NM(41), SITE(8835), t13925, uint32_t(1)); }); })); const Value t13923r = invoke(t13922, NM(240), SITE(8836), t13923->a, uint32_t(t13923->n)); keep(t13923); t13923r; }); })});
(void)({ const Value t13926 = k_12127; ({ const Value t13927[] = {Value(function(w887, "", 1, {}, 2))}; invoke(t13926, NM(12), SITE(8837), t13927, uint32_t(1)); }); });
(void)({ const Value t13928 = S37_12124; ({ const Value t13929[] = {TX(948), Value((-18.0)), element(k_12127, 0.0)}; invoke(t13928, NM(882), SITE(8838), t13929, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13930 = S37_12124; ({ Arr* t13931 = array(1); spread(t13931, ({ const Value t13932 = k_12127; ({ const Value t13933[] = {Value(function(w888, "", 1, {S37_12124}, 2))}; invoke(t13932, NM(41), SITE(8839), t13933, uint32_t(1)); }); })); const Value t13931r = invoke(t13930, NM(240), SITE(8840), t13931->a, uint32_t(t13931->n)); keep(t13931); t13931r; }); })});
(void)({ const bool t13934 = false; set(d_12126, NM(741), Value(t13934), SITE(8841)); t13934; });
(void)({ const bool t13935 = false; set(d_12126, NM(903), Value(t13935), SITE(8842)); t13935; });
(void)(co_await Each{({ const Value t13936 = S37_12124; ({ Arr* t13937 = array(1); spread(t13937, ({ const Value t13938 = k_12127; ({ const Value t13939[] = {Value(function(w889, "", 1, {}, 2))}; invoke(t13938, NM(41), SITE(8843), t13939, uint32_t(1)); }); })); const Value t13937r = invoke(t13936, NM(240), SITE(8844), t13937->a, uint32_t(t13937->n)); keep(t13937); t13937r; }); })});
(void)({ const Value t13940 = S37_12124; ({ const Value t13941[] = {({ const Value t13942 = element(k_12127, 0.0); ({ const Value t13943[] = {Value(1.0)}; invoke(t13942, NM(904), SITE(8845), t13943, uint32_t(1)); }); })}; invoke(t13940, NM(291), SITE(8846), t13941, uint32_t(1)); }); });
(void)({ const Value t13944 = S37_12124; ({ const Value t13945[] = {({ const Value t13946 = element(k_12127, 1.0); ({ const Value t13947[] = {Value(1.0)}; invoke(t13946, NM(904), SITE(8847), t13947, uint32_t(1)); }); })}; invoke(t13944, NM(291), SITE(8848), t13945, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13948 = o_12125; ({ const Value t13949[] = {Value((-1.0))}; invoke(t13948, NM(904), SITE(8849), t13949, uint32_t(1)); }); })});
co_return undefined;
}
Value w885(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g885(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29945
Value w1071(const Call& c) { (void)c;     Value q2_12501 = c[0]; 
return Value(equal(get(q2_12501, NM(916), SITE(10434)), TX(1110)));
}
// function 30628
Value w1138(const Call& c) { (void)c;     Value a2_12675 = c[0]; 
(void)({ const Value t17819 = TX(139); set(a2_12675, NM(10), t17819, SITE(11467)); t17819; });
(void)({ const Value t17820 = TX(372); set(a2_12675, NM(131), t17820, SITE(11468)); t17820; });
return undefined;
}
// function 30711
static Sleeper g1147(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_12696 = c.fn->held_()[0]; const Value f3_12690 = c.fn->held_()[1]; const Value S37_12687 = c.fn->held_()[2];  
(void)({ const Value t17998 = TX(1139); set(b_12696, NM(926), t17998, SITE(11604)); t17998; });
(void)(co_await Each{({ const Value t17999 = b_12696; ({ const Value t18000[] = {({ Value t18003 = get(f3_12690, NM(0), SITE(11605)); add(t18003, ({ const Value t18001 = S37_12687; ({ const Value t18002[] = {Value((-1.8)), Value(1.4)}; invoke(t18001, NM(97), SITE(11606), t18002, uint32_t(2)); }); })); }), get(b_12696, NM(88), SITE(11607)), made(SHAPE(175), {Value(1.8)})}; invoke(t17999, NM(898), SITE(11608), t18000, uint32_t(3)); }); })});
(void)({ const Value t18004 = TX(1140); set(b_12696, NM(926), t18004, SITE(11609)); t18004; });
(void)({ const double t18005 = 1.0; set(b_12696, NM(738), Value(t18005), SITE(11610)); t18005; });
(void)(co_await Each{({ const Value t18006 = S37_12687; ({ const Value t18007[] = {({ const Value t18008 = S37_12687; ({ const Value t18009[] = {Value(2.0), Value(5.0)}; invoke(t18008, NM(97), SITE(11611), t18009, uint32_t(2)); }); })}; invoke(t18006, NM(835), SITE(11612), t18007, uint32_t(1)); }); })});
(void)({ const double t18010 = 0.0; set(b_12696, NM(738), Value(t18010), SITE(11613)); t18010; });
co_return undefined;
}
Value w1147(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1147(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30990
static Sleeper g1183(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_12754 = c.fn->held_()[0]; const Value S37_12753 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18505 = b_12754; ({ const Value t18506[] = {add(element(get(S37_12753, NM(296), SITE(11983)), 1.0), Value(4.0)), get(S37_12753, NM(88), SITE(11984)), made(SHAPE(175), {Value(1.1)})}; invoke(t18505, NM(898), SITE(11985), t18506, uint32_t(3)); }); })});
(void)({ const bool t18507 = true; set(b_12754, NM(908), Value(t18507), SITE(11986)); t18507; });
co_return undefined;
}
Value w1183(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1183(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31075
Value w1199(const Call& c) { (void)c;   const Value S37_12780 = c.fn->held_()[0]; const Value t0_12795 = c.fn->held_()[1]; const Value secs_12793 = c.fn->held_()[2];   
return ({ const Value t18721 = get(S37_12780, NM(513), SITE(12134)); truthy(t18721) ? t18721 : Value(less(Value((num(get(S37_12780, NM(104), SITE(12135))) - num(t0_12795))), secs_12793, 1)); });
}
// function 31252
static Sleeper g1210(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12833 = c[0]; 
Value a2_12834 = ({ const Value t18936 = S37_12833; ({ const Value t18937[] = {TX(679), TX(32)}; invoke(t18936, NM(900), SITE(12227), t18937, uint32_t(2)); }); });
(void)({ const Value t18938 = TX(613); set(a2_12834, NM(10), t18938, SITE(12228)); t18938; });
(void)(co_await Each{({ const Value t18939 = a2_12834; ({ const Value t18940[] = {get(S37_12833, NM(0), SITE(12229)), Value(23.8)}; invoke(t18939, NM(898), SITE(12230), t18940, uint32_t(2)); }); })});
Value c2_12835 = ({ const Value t18941 = S37_12833; ({ const Value t18942[] = {TX(996), get(a2_12834, NM(0), SITE(12231)), Value(23.84)}; invoke(t18941, NM(907), SITE(12232), t18942, uint32_t(3)); }); }); Value s2_12836 = ({ const Value t18943 = S37_12833; ({ const Value t18944[] = {TX(1034), add(get(a2_12834, NM(0), SITE(12233)), Value(0.75)), Value(23.8), made(SHAPE(183), {TX(71)})}; invoke(t18943, NM(907), SITE(12234), t18944, uint32_t(4)); }); }); Value b_12837 = ({ const Value t18945 = S37_12833; ({ const Value t18946[] = {TX(822), add(get(a2_12834, NM(0), SITE(12235)), Value(0.75)), Value(23.78), made(SHAPE(241), {Value(0.4)})}; invoke(t18945, NM(907), SITE(12236), t18946, uint32_t(4)); }); });
(void)({ const double t18947 = 1.0; set(a2_12834, NM(96), Value(t18947), SITE(12237)); t18947; });
(void)({ const Value t18948 = TX(856); set(a2_12834, NM(438), t18948, SITE(12238)); t18948; });
(void)({ const Value t18949 = S37_12833; ({ const Value t18950[] = {({ const Value t18951 = Value(function(w1211, "", 0, {S37_12833}, 0)); call(t18951, undefined, nullptr, uint32_t(0)); })}; invoke(t18949, NM(291), SITE(12239), t18950, uint32_t(1)); }); });
{ double i_12838 = 0.0;
for (; ({ double t18955 = i_12838; less(Value(t18955), ({ const Value t18953 = S37_12833; ({ const Value t18954[] = {Value(4.0), Value(6.0)}; invoke(t18953, NM(899), SITE(12240), t18954, uint32_t(2)); }); }), 0); }); (i_12838 = (i_12838 + 1.0))) {
(void)(co_await Each{({ const Value t18956 = a2_12834; ({ const Value t18957[] = {({ const Value t18958 = S37_12833; ({ const Value t18959[] = {TX(999), TX(1156), TX(856), TX(1001)}; invoke(t18958, NM(899), SITE(12241), t18959, uint32_t(4)); }); }), ({ const Value t18960 = S37_12833; ({ const Value t18961[] = {Value(5.0), Value(11.0)}; invoke(t18960, NM(97), SITE(12242), t18961, uint32_t(2)); }); }), made(SHAPE(98), {({ const Value t18962 = S37_12833; ({ const Value t18963[] = {TX(613), ({ 0.0; undefined; })}; invoke(t18962, NM(899), SITE(12243), t18963, uint32_t(2)); }); })})}; invoke(t18956, NM(902), SITE(12244), t18957, uint32_t(3)); }); })});
} }
(void)({ const double t18964 = 0.0; set(a2_12834, NM(438), Value(t18964), SITE(12245)); t18964; });
(void)(co_await Each{({ const Value t18965 = a2_12834; ({ const Value t18966[] = {TX(1044), Value(2.4)}; invoke(t18965, NM(902), SITE(12246), t18966, uint32_t(2)); }); })});
(void)({ const bool t18969 = ({ const bool t18968 = ({ const bool t18967 = true; set(b_12837, NM(908), Value(t18967), SITE(12247)); t18967; }); set(s2_12836, NM(908), Value(t18968), SITE(12248)); t18968; }); set(c2_12835, NM(908), Value(t18969), SITE(12249)); t18969; });
(void)(co_await Each{({ const Value t18970 = a2_12834; ({ const Value t18971[] = {Value(1.0)}; invoke(t18970, NM(904), SITE(12250), t18971, uint32_t(1)); }); })});
co_return undefined;
}
Value w1210(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1210(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31644
static Sleeper g1260(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12967 = c[0]; 
Value T4_12968 = ({ const Value t19818 = get(S37_12967, NM(852), SITE(12805)); ({ const Value t19819[] = {S37_12967, get(S37_12967, NM(0), SITE(12806))}; invoke(t19818, NM(938), SITE(12807), t19819, uint32_t(2)); }); });
if (!truthy(T4_12968)) {
co_return undefined;
}
Value L2_12969 = get(get(S37_12967, NM(919), SITE(12808)), NM(63), SITE(12809)); Value k_12970 = (equal(L2_12969, TX(41)) ? TX(1139) : (equal(L2_12969, TX(60)) ? TX(1027) : (equal(L2_12969, TX(10)) ? TX(1125) : (equal(L2_12969, TX(11)) ? TX(766) : TX(448))))); const Value t19821 = listOf(({ const Value t19820[] = {T4_12968}; call(G.seats_974, undefined, t19820, uint32_t(1)); })); Value p_12971 = element(t19821, 0.0); Value q2_12972 = element(t19821, 1.0); Value a2_12973 = ({ const Value t19822 = S37_12967; ({ const Value t19823[] = {({ const Value t19824 = S37_12967; ({ const Value t19825[] = {TX(662), TX(876)}; invoke(t19824, NM(899), SITE(12810), t19825, uint32_t(2)); }); }), TX(35)}; invoke(t19822, NM(900), SITE(12811), t19823, uint32_t(2)); }); }); Value b_12974 = ({ const Value t19826 = S37_12967; ({ const Value t19827[] = {TX(876), TX(35)}; invoke(t19826, NM(900), SITE(12812), t19827, uint32_t(2)); }); });
(void)({ const Value t19828 = b_12974; const Value t19830 = get(t19828, NM(0), SITE(12813)); const double t19831 = (num(t19830) - 0.9); set(t19828, NM(0), Value(t19831), SITE(12814)); t19831; });
(void)(co_await Each{({ const Value t19832 = S37_12967; ({ const Value t19833[] = {({ const Value t19834 = a2_12973; ({ const Value t19835[] = {element(p_12971, 0.0), element(p_12971, 1.0)}; invoke(t19834, NM(898), SITE(12815), t19835, uint32_t(2)); }); }), ({ const Value t19836 = b_12974; ({ const Value t19837[] = {element(q2_12972, 0.0), element(q2_12972, 1.0)}; invoke(t19836, NM(898), SITE(12816), t19837, uint32_t(2)); }); })}; invoke(t19832, NM(240), SITE(12817), t19833, uint32_t(2)); }); })});
(void)({ const Value t19838 = element(p_12971, 2.0); set(a2_12973, NM(96), t19838, SITE(12818)); t19838; });
(void)({ const Value t19839 = element(q2_12972, 2.0); set(b_12974, NM(96), t19839, SITE(12819)); t19839; });
(void)({ const Value t19843 = ({ const Value t19842 = ({ const Value t19841 = ({ const Value t19840 = TX(1156); set(b_12974, NM(95), t19840, SITE(12820)); t19840; }); set(b_12974, NM(438), t19841, SITE(12821)); t19841; }); set(a2_12973, NM(95), t19842, SITE(12822)); t19842; }); set(a2_12973, NM(438), t19843, SITE(12823)); t19843; });
Value f3_12975 = ({ const Value t19844 = S37_12967; ({ const Value t19845[] = {TX(315), get(T4_12968, NM(0), SITE(12824)), Value((G.TZ_943 - 0.06)), made(SHAPE(199), {Value(0.77), TX(1157)})}; invoke(t19844, NM(907), SITE(12825), t19845, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19846 = S37_12967; ({ const Value t19847[] = {({ const Value t19848 = a2_12973; ({ const Value t19849[] = {TX(1156), Value(9.0), made(SHAPE(101), {TX(666), TX(1157)})}; invoke(t19848, NM(902), SITE(12826), t19849, uint32_t(3)); }); }), ({ const Value t19850 = b_12974; ({ const Value t19851[] = {TX(1000), Value(9.0)}; invoke(t19850, NM(902), SITE(12827), t19851, uint32_t(2)); }); })}; invoke(t19846, NM(240), SITE(12828), t19847, uint32_t(2)); }); })});
Value d_12976 = ({ const Value t19852 = S37_12967; ({ const Value t19853[] = {k_12970, null, made(SHAPE(191), {Value(Jmin(40.0, num(add(element(get(S37_12967, NM(296), SITE(12829)), 1.0), Value(2.0))))), get(G.Z_986, NM(513), SITE(12830))})}; invoke(t19852, NM(901), SITE(12831), t19853, uint32_t(3)); }); });
(void)({ const double t19854 = (-1.0); set(d_12976, NM(96), Value(t19854), SITE(12832)); t19854; });
(void)(co_await Each{({ const Value t19855 = d_12976; ({ const Value t19856[] = {add(get(T4_12968, NM(0), SITE(12833)), Value(3.0)), get(G.Z_986, NM(513), SITE(12834)), made(SHAPE(175), {Value(1.2)})}; invoke(t19855, NM(898), SITE(12835), t19856, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19857 = S37_12967; ({ const Value t19858[] = {Value(1.6)}; invoke(t19857, NM(835), SITE(12836), t19858, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19859 = d_12976; ({ const Value t19860[] = {add(get(T4_12968, NM(0), SITE(12837)), Value(0.5)), Value((G.TZ_943 + 0.35)), made(SHAPE(175), {Value(3.4)})}; invoke(t19859, NM(898), SITE(12838), t19860, uint32_t(3)); }); })});
(void)({ const bool t19861 = true; set(f3_12975, NM(908), Value(t19861), SITE(12839)); t19861; });
(void)({ const double t19862 = 0.4; set(d_12976, NM(738), Value(t19862), SITE(12840)); t19862; });
(void)({ const Value t19863 = S37_12967; ({ const Value t19864[] = {TX(976), Value((-18.0)), b_12974}; invoke(t19863, NM(882), SITE(12841), t19864, uint32_t(3)); }); });
(void)({ const double t19865 = 0.0; set(a2_12973, NM(438), Value(t19865), SITE(12842)); t19865; });
(void)({ const Value t19866 = TX(856); set(b_12974, NM(438), t19866, SITE(12843)); t19866; });
(void)({ const Value t19867 = S37_12967; ({ const Value t19868[] = {({ const Value t19869 = b_12974; ({ const Value t19870[] = {TX(1000), Value(3.0)}; invoke(t19869, NM(902), SITE(12844), t19870, uint32_t(2)); }); })}; invoke(t19867, NM(291), SITE(12845), t19868, uint32_t(1)); }); });
(void)({ const Value t19871 = S37_12967; ({ const Value t19872[] = {({ const Value t19873 = d_12976; ({ const Value t19874[] = {Value(1.0), made(SHAPE(175), {Value(5.0)})}; invoke(t19873, NM(904), SITE(12846), t19874, uint32_t(2)); }); })}; invoke(t19871, NM(291), SITE(12847), t19872, uint32_t(1)); }); });
(void)({ const Value t19875 = a2_12973; ({ const Value t19876[] = {TX(1043), Value((-16.0))}; invoke(t19875, NM(947), SITE(12848), t19876, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19877 = a2_12973; ({ const Value t19878[] = {add(get(T4_12968, NM(0), SITE(12849)), Value(4.0)), Value(24.4), made(SHAPE(185), {Value(true)})}; invoke(t19877, NM(898), SITE(12850), t19878, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19879 = a2_12973; ({ const Value t19880[] = {TX(913), Value(2.0)}; invoke(t19879, NM(902), SITE(12851), t19880, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19881 = a2_12973; ({ const Value t19882[] = {TX(752), Value(2.0)}; invoke(t19881, NM(902), SITE(12852), t19882, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19883 = a2_12973; ({ const Value t19884[] = {Value((num(get(T4_12968, NM(0), SITE(12853))) - 1.4)), Value(24.3)}; invoke(t19883, NM(898), SITE(12854), t19884, uint32_t(2)); }); })});
(void)({ const Value t19885 = S37_12967; ({ const Value t19886[] = {TX(1024), Value((-20.0)), b_12974}; invoke(t19885, NM(882), SITE(12855), t19886, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19887 = S37_12967; ({ const Value t19888[] = {({ const Value t19889 = b_12974; ({ const Value t19890[] = {TX(1000), Value(3.0)}; invoke(t19889, NM(902), SITE(12856), t19890, uint32_t(2)); }); }), ({ const Value t19891 = a2_12973; ({ const Value t19892[] = {TX(782), Value(3.0)}; invoke(t19891, NM(902), SITE(12857), t19892, uint32_t(2)); }); })}; invoke(t19887, NM(240), SITE(12858), t19888, uint32_t(2)); }); })});
(void)({ const double t19893 = 0.0; set(b_12974, NM(438), Value(t19893), SITE(12859)); t19893; });
(void)({ const Value t19894 = TX(51); set(b_12974, NM(95), t19894, SITE(12860)); t19894; });
(void)(co_await Each{({ const Value t19895 = S37_12967; ({ const Value t19896[] = {({ const Value t19897 = a2_12973; ({ const Value t19898[] = {Value((-1.0))}; invoke(t19897, NM(904), SITE(12861), t19898, uint32_t(1)); }); }), ({ const Value t19899 = b_12974; ({ const Value t19900[] = {Value((-1.0))}; invoke(t19899, NM(904), SITE(12862), t19900, uint32_t(1)); }); })}; invoke(t19895, NM(240), SITE(12863), t19896, uint32_t(2)); }); })});
co_return undefined;
}
Value w1260(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1260(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31893
static Sleeper g1287(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13065 = c[0]; 
Value T4_13066 = ({ const Value t20333 = get(S37_13065, NM(852), SITE(13142)); ({ const Value t20334[] = {S37_13065, get(S37_13065, NM(0), SITE(13143))}; invoke(t20333, NM(938), SITE(13144), t20334, uint32_t(2)); }); });
if (!truthy(T4_13066)) {
co_return undefined;
}
Value a2_13067 = ({ const Value t20335 = S37_13065; ({ const Value t20336[] = {({ const Value t20337 = S37_13065; ({ const Value t20338[] = {TX(679), TX(876), TX(662), TX(708), TX(16)}; invoke(t20337, NM(899), SITE(13145), t20338, uint32_t(5)); }); }), ({ const Value t20339 = S37_13065; ({ const Value t20340[] = {TX(35), TX(32)}; invoke(t20339, NM(899), SITE(13146), t20340, uint32_t(2)); }); })}; invoke(t20335, NM(900), SITE(13147), t20336, uint32_t(2)); }); }); const Value t20342 = listOf(({ const Value t20341[] = {T4_13066}; call(G.seats_974, undefined, t20341, uint32_t(1)); })); Value q2_13068 = element(t20342, 0.0);
(void)({ const Value t20343 = ({ 0.0; undefined; }); set(a2_13067, NM(10), t20343, SITE(13148)); t20343; });
(void)(co_await Each{({ const Value t20344 = a2_13067; ({ const Value t20345[] = {element(q2_13068, 0.0), element(q2_13068, 1.0), G.slow_980}; invoke(t20344, NM(898), SITE(13149), t20345, uint32_t(3)); }); })});
(void)({ const Value t20346 = element(q2_13068, 2.0); set(a2_13067, NM(96), t20346, SITE(13150)); t20346; });
Value k_13069 = ({ const Value t20347 = S37_13065; ({ const Value t20348[] = {TX(1261), Value((num(get(T4_13066, NM(0), SITE(13151))) - 0.2)), Value((G.TZ_943 - 0.06)), made(SHAPE(199), {Value(0.77), ({ const Value t20349 = S37_13065; ({ const Value t20350[] = {TX(1262), TX(1263), TX(1235)}; invoke(t20349, NM(899), SITE(13152), t20350, uint32_t(3)); }); })})}; invoke(t20347, NM(907), SITE(13153), t20348, uint32_t(4)); }); });
(void)({ const Value t20352 = ({ const Value t20351 = TX(856); set(a2_13067, NM(95), t20351, SITE(13154)); t20351; }); set(a2_13067, NM(438), t20352, SITE(13155)); t20352; });
{ double i_13070 = 0.0;
for (; ({ double t20356 = i_13070; less(Value(t20356), ({ const Value t20354 = S37_13065; ({ const Value t20355[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t20354, NM(899), SITE(13156), t20355, uint32_t(3)); }); }), 0); }); (i_13070 = (i_13070 + 1.0))) {
{
Value p_13071 = ({ const Value t20357 = S37_13065; ({ const Value t20358[] = {TX(1156), TX(999), TX(856), TX(1000), ((i_13070 > 3.0) ? TX(1001) : TX(856))}; invoke(t20357, NM(899), SITE(13157), t20358, uint32_t(5)); }); });
(void)({ const bool t20359 = equal(p_13071, TX(999)); set(k_13069, NM(931), Value(t20359), SITE(13158)); t20359; });
(void)(co_await Each{({ const Value t20360 = a2_13067; ({ const Value t20361[] = {p_13071, (equal(p_13071, TX(1001)) ? ({ const Value t20362 = S37_13065; ({ const Value t20363[] = {Value(10.0), Value(20.0)}; invoke(t20362, NM(97), SITE(13159), t20363, uint32_t(2)); }); }) : ({ const Value t20364 = S37_13065; ({ const Value t20365[] = {Value(4.0), Value(9.0)}; invoke(t20364, NM(97), SITE(13160), t20365, uint32_t(2)); }); })), made(SHAPE(101), {(equal(p_13071, TX(1156)) ? TX(666) : (equal(p_13071, TX(999)) ? TX(684) : (equal(p_13071, TX(1000)) ? TX(49) : ({ 0.0; undefined; })))), get(k_13069, NM(131), SITE(13161))})}; invoke(t20360, NM(902), SITE(13162), t20361, uint32_t(3)); }); })});
(void)({ const bool t20366 = false; set(k_13069, NM(931), Value(t20366), SITE(13163)); t20366; });
}
} }
(void)({ const double t20367 = 0.0; set(a2_13067, NM(438), Value(t20367), SITE(13164)); t20367; });
(void)({ const bool t20368 = true; set(k_13069, NM(908), Value(t20368), SITE(13165)); t20368; });
(void)(co_await Each{({ const Value t20369 = a2_13067; ({ const Value t20370[] = {TX(720), Value(3.0)}; invoke(t20369, NM(902), SITE(13166), t20370, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20371 = a2_13067; ({ const Value t20372[] = {Value(0.0), G.slow_980}; invoke(t20371, NM(904), SITE(13167), t20372, uint32_t(2)); }); })});
co_return undefined;
}
Value w1287(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1287(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pickup 32260
static Sleeper g1329(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13183 = c[0]; Value o_13184 = c[1]; Value p_13185 = c[2]; Value t21170 = c[3]; if (t21170.undef()) t21170 = ({ const Value t21171 = S37_13183; ({ const Value t21172[] = {Value(0.8)}; invoke(t21171, NM(584), SITE(13662), t21172, uint32_t(1)); }); }); Value polite_13186 = t21170; 
if (!truthy(polite_13186)) {
{
(void)(co_await Each{({ const Value t21173 = o_13184; ({ const Value t21174[] = {TX(50), Value(1.2), made(SHAPE(177), {Value((-num(get(o_13184, NM(96), SITE(13663)))))})}; invoke(t21173, NM(902), SITE(13664), t21174, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t21175 = o_13184; ({ const Value t21176[] = {Value(({ Value t21177 = get(p_13185, NM(0), SITE(13665)); (num(t21177) - (0.3 * num(get(o_13184, NM(96), SITE(13666))))); })), add(get(p_13185, NM(88), SITE(13667)), Value(0.05))}; invoke(t21175, NM(898), SITE(13668), t21176, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21178 = o_13184; ({ const Value t21179[] = {TX(779), Value(1.8), made(SHAPE(265), {TX(315), TX(360)})}; invoke(t21178, NM(902), SITE(13669), t21179, uint32_t(3)); }); })});
(void)({ const double t21180 = 0.0; set(p_13185, NM(915), Value(t21180), SITE(13670)); t21180; });
(void)({ const double t21181 = 1.0; set(o_13184, NM(127), Value(t21181), SITE(13671)); t21181; });
(void)({ const Value t21182 = TX(360); set(o_13184, NM(128), t21182, SITE(13672)); t21182; });
co_return Value(true);
}
Value w1329(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1329(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32364
Value w1336(const Call& c) { (void)c;     Value q2_13218 = c[0]; 
return get(q2_13218, NM(838), SITE(13783));
}
// function 33729
static Sleeper g1372(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13339 = c.fn->held_()[0]; const Value c2_13342 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22133 = S37_13339; ({ const Value t22134[] = {Value(3.0)}; invoke(t22133, NM(835), SITE(14284), t22134, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22135 = c2_13342; ({ const Value t22136[] = {TX(931), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t22135, NM(902), SITE(14285), t22136, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22137 = c2_13342; ({ const Value t22138[] = {TX(950), Value(4.0)}; invoke(t22137, NM(902), SITE(14286), t22138, uint32_t(2)); }); })});
co_return undefined;
}
Value w1372(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1372(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33803
static Sleeper g1383(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13367 = c[0]; 
Value a2_13368 = ({ const Value t22295 = S37_13367; ({ const Value t22296[] = {TX(1267), Value((num(element(get(S37_13367, NM(296), SITE(14392)), 0.0)) - 2.0)), get(S37_13367, NM(88), SITE(14393)), made(SHAPE(177), {Value(1.0)})}; invoke(t22295, NM(907), SITE(14394), t22296, uint32_t(4)); }); }); Value b_13369 = ({ const Value t22297 = S37_13367; ({ const Value t22298[] = {TX(1267), add(element(get(S37_13367, NM(296), SITE(14395)), 1.0), Value(2.0)), add(get(S37_13367, NM(88), SITE(14396)), Value(0.06)), made(SHAPE(261), {Value((-1.0)), TX(1318)})}; invoke(t22297, NM(907), SITE(14397), t22298, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22299 = S37_13367; ({ const Value t22300[] = {({ const Value t22301 = S37_13367; ({ const Value t22302[] = {a2_13368, Value((num(get(S37_13367, NM(0), SITE(14398))) - 0.55)), Value(1.3)}; invoke(t22301, NM(949), SITE(14399), t22302, uint32_t(3)); }); }), ({ const Value t22303 = S37_13367; ({ const Value t22304[] = {b_13369, add(get(S37_13367, NM(0), SITE(14400)), Value(0.55)), Value(1.3)}; invoke(t22303, NM(949), SITE(14401), t22304, uint32_t(3)); }); })}; invoke(t22299, NM(240), SITE(14402), t22300, uint32_t(2)); }); })});
{ double i_13370 = 0.0;
for (; ({ double t22308 = i_13370; less(Value(t22308), ({ const Value t22306 = S37_13367; ({ const Value t22307[] = {Value(2.0), Value(3.0)}; invoke(t22306, NM(899), SITE(14403), t22307, uint32_t(2)); }); }), 0); }); (i_13370 = (i_13370 + 1.0))) {
{
(void)(co_await Each{({ const Value t22309 = S37_13367; ({ const Value t22310[] = {Value(0.7)}; invoke(t22309, NM(835), SITE(14404), t22310, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22311 = S37_13367; ({ const Value t22312[] = {({ const Value t22313 = S37_13367; ({ const Value t22314[] = {a2_13368, Value((num(get(S37_13367, NM(0), SITE(14405))) - 0.8)), Value(0.8), Value(true)}; invoke(t22313, NM(949), SITE(14406), t22314, uint32_t(4)); }); }), ({ const Value t22315 = S37_13367; ({ const Value t22316[] = {b_13369, add(get(S37_13367, NM(0), SITE(14407)), Value(0.8)), Value(0.8), Value(true)}; invoke(t22315, NM(949), SITE(14408), t22316, uint32_t(4)); }); })}; invoke(t22311, NM(240), SITE(14409), t22312, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22317 = S37_13367; ({ const Value t22318[] = {Value(0.5)}; invoke(t22317, NM(835), SITE(14410), t22318, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22319 = S37_13367; ({ const Value t22320[] = {({ const Value t22321 = S37_13367; ({ const Value t22322[] = {a2_13368, Value((num(get(S37_13367, NM(0), SITE(14411))) - 0.5)), Value(0.8)}; invoke(t22321, NM(949), SITE(14412), t22322, uint32_t(3)); }); }), ({ const Value t22323 = S37_13367; ({ const Value t22324[] = {b_13369, add(get(S37_13367, NM(0), SITE(14413)), Value(0.5)), Value(0.8)}; invoke(t22323, NM(949), SITE(14414), t22324, uint32_t(3)); }); })}; invoke(t22319, NM(240), SITE(14415), t22320, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t22325 = S37_13367; ({ const Value t22326[] = {Value(1.4)}; invoke(t22325, NM(835), SITE(14416), t22326, uint32_t(1)); }); })});
(void)({ const double t22327 = (num(get(S37_13367, NM(88), SITE(14417))) - 0.2); set(b_13369, NM(88), Value(t22327), SITE(14418)); t22327; });
(void)(co_await Each{({ const Value t22328 = S37_13367; ({ const Value t22329[] = {b_13369, Value((num(element(get(S37_13367, NM(296), SITE(14419)), 0.0)) - 2.0)), Value(1.3)}; invoke(t22328, NM(949), SITE(14420), t22329, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22330 = S37_13367; ({ const Value t22331[] = {Value(0.4)}; invoke(t22330, NM(835), SITE(14421), t22331, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22332 = S37_13367; ({ const Value t22333[] = {a2_13368, add(element(get(S37_13367, NM(296), SITE(14422)), 1.0), Value(2.0)), Value(1.3)}; invoke(t22332, NM(949), SITE(14423), t22333, uint32_t(3)); }); })});
(void)({ const bool t22335 = ({ const bool t22334 = true; set(b_13369, NM(908), Value(t22334), SITE(14424)); t22334; }); set(a2_13368, NM(908), Value(t22335), SITE(14425)); t22335; });
co_return undefined;
}
Value w1383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33843
static Sleeper g1385(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13382 = c[0]; 
Value t_13383 = ({ const Value t22376 = S37_13382; ({ const Value t22377[] = {TX(876), TX(35)}; invoke(t22376, NM(900), SITE(14454), t22377, uint32_t(2)); }); }); Value l_13384 = ({ const Value t22378[] = {S37_13382, listed({TX(662), TX(902), TX(661)}), Value(3.0)}; call(G.group4_997, undefined, t22378, uint32_t(3)); });
(void)({ const Value t22379 = ({ 0.0; undefined; }); set(t_13383, NM(10), t22379, SITE(14455)); t22379; });
(void)({ const Value t22380 = TX(1320); set(t_13383, NM(634), t22380, SITE(14456)); t22380; });
(void)({ const Value t22381 = l_13384; ({ const Value t22382[] = {Value(function(w1386, "", 1, {}, 2))}; invoke(t22381, NM(12), SITE(14457), t22382, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22383 = S37_13382; ({ Arr* t22384 = array(2); t22384->push(({ const Value t22385 = t_13383; ({ const Value t22386[] = {add(get(S37_13382, NM(0), SITE(14458)), Value(2.2)), get(S37_13382, NM(88), SITE(14459))}; invoke(t22385, NM(898), SITE(14460), t22386, uint32_t(2)); }); })); spread(t22384, ({ const Value t22387 = l_13384; ({ const Value t22388[] = {Value(function(w1387, "", 2, {S37_13382}, 2))}; invoke(t22387, NM(41), SITE(14461), t22388, uint32_t(1)); }); })); const Value t22384r = invoke(t22383, NM(240), SITE(14462), t22384->a, uint32_t(t22384->n)); keep(t22384); t22384r; }); })});
(void)({ const double t22389 = (-1.0); set(t_13383, NM(96), Value(t22389), SITE(14463)); t22389; });
(void)({ const Value t22390 = l_13384; ({ const Value t22391[] = {Value(function(w1388, "", 1, {}, 2))}; invoke(t22390, NM(12), SITE(14464), t22391, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22392 = S37_13382; ({ Arr* t22393 = array(2); t22393->push(({ const Value t22394 = t_13383; ({ const Value t22395[] = {TX(48), Value(4.0)}; invoke(t22394, NM(902), SITE(14465), t22395, uint32_t(2)); }); })); spread(t22393, ({ const Value t22396 = l_13384; ({ const Value t22397[] = {Value(function(w1389, "", 1, {}, 2))}; invoke(t22396, NM(41), SITE(14466), t22397, uint32_t(1)); }); })); const Value t22393r = invoke(t22392, NM(240), SITE(14467), t22393->a, uint32_t(t22393->n)); keep(t22393); t22393r; }); })});
(void)(co_await Each{({ const Value t22398[] = {S37_13382, t_13383, add(get(S37_13382, NM(0), SITE(14468)), Value(0.6)), Value(0.12)}; call(G.bound_5586, undefined, t22398, uint32_t(4)); })});
(void)({ const double t22399 = (-1.0); set(t_13383, NM(96), Value(t22399), SITE(14469)); t22399; });
for (Walk t22400(l_13384); t22400.next();) { Value a2_13390 = t22400.now();
{
Value x_13391 = get(a2_13390, NM(0), SITE(14470));
(void)(co_await Each{({ const Value t22401[] = {S37_13382, a2_13390, add(x_13391, Value(1.6)), ({ const Value t22402 = S37_13382; ({ const Value t22403[] = {Value(0.3), Value(0.9)}; invoke(t22402, NM(97), SITE(14471), t22403, uint32_t(2)); }); })}; call(G.bound_5586, undefined, t22401, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22404 = a2_13390; ({ const Value t22405[] = {({ const Value t22406 = S37_13382; ({ const Value t22407[] = {TX(805), TX(916), TX(721)}; invoke(t22406, NM(899), SITE(14472), t22407, uint32_t(3)); }); }), Value(1.6)}; invoke(t22404, NM(902), SITE(14473), t22405, uint32_t(2)); }); })});
(void)({ const double t22408 = (-1.0); set(a2_13390, NM(96), Value(t22408), SITE(14474)); t22408; });
(void)(co_await Each{({ const Value t22409 = a2_13390; ({ const Value t22410[] = {x_13391, get(S37_13382, NM(88), SITE(14475))}; invoke(t22409, NM(898), SITE(14476), t22410, uint32_t(2)); }); })});
(void)({ const double t22411 = 1.0; set(a2_13390, NM(96), Value(t22411), SITE(14477)); t22411; });
}
}
(void)({ const Value t22412 = S37_13382; ({ const Value t22413[] = {TX(722), Value((-20.0)), element(l_13384, 0.0)}; invoke(t22412, NM(882), SITE(14478), t22413, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22414 = S37_13382; ({ Arr* t22415 = array(2); t22415->push(({ const Value t22416 = t_13383; ({ const Value t22417[] = {TX(806), Value(2.0)}; invoke(t22416, NM(902), SITE(14479), t22417, uint32_t(2)); }); })); spread(t22415, ({ const Value t22418 = l_13384; ({ const Value t22419[] = {Value(function(w1390, "", 1, {}, 2))}; invoke(t22418, NM(41), SITE(14480), t22419, uint32_t(1)); }); })); const Value t22415r = invoke(t22414, NM(240), SITE(14481), t22415->a, uint32_t(t22415->n)); keep(t22415); t22415r; }); })});
(void)(co_await Each{({ const Value t22420 = S37_13382; ({ Arr* t22421 = array(2); t22421->push(({ const Value t22422 = t_13383; ({ const Value t22423[] = {Value(1.0)}; invoke(t22422, NM(904), SITE(14482), t22423, uint32_t(1)); }); })); spread(t22421, ({ const Value t22424 = l_13384; ({ const Value t22425[] = {Value(function(w1391, "", 1, {}, 2))}; invoke(t22424, NM(41), SITE(14483), t22425, uint32_t(1)); }); })); const Value t22421r = invoke(t22420, NM(240), SITE(14484), t22421->a, uint32_t(t22421->n)); keep(t22421); t22421r; }); })});
co_return undefined;
}
Value w1385(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1385(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// solids 34003
Value f1417(Value P14_13446, Value land_13447) { Globals& G = *now_; 
Value l_13448 = Value(array());
if (equal(get(P14_13446, NM(9), SITE(14656)), TX(18))) {
{
bool shade8_13456 = (!equal(get(land_13447, NM(1), SITE(14657)), TX(12)) && !equal(get(land_13447, NM(1), SITE(14658)), TX(19)));
for (Walk t22687(G.TABLES_941); t22687.next();) { Value x_13458 = t22687.now();
{
(void)f1418(TX(653), x_13458, Value(G.TZ_943), 0.6, 0.4, undefined, l_13448);
for (Walk t22688(listed({Value((-1.0)), Value(1.0)})); t22688.next();) { Value q2_13459 = t22688.now();
{
(void)({ Value t22689 = add(x_13458, Value((num(q2_13459) * 1.05))); f1418(TX(1322), t22689, Value(G.TZ_943), 0.45, 0.3, undefined, l_13448); });
if (shade8_13456) {
{
(void)({ Value t22690 = add(x_13458, Value((num(q2_13459) * 1.75))); f1418(TX(1323), t22690, Value((G.TZ_943 - 0.8)), 0.06, 0.06, undefined, l_13448); });
(void)({ Value t22691 = add(x_13458, Value((num(q2_13459) * 1.6))); f1418(TX(1323), t22691, Value((G.TZ_943 + 0.9)), 0.06, 0.06, undefined, l_13448); });
}
}
}
}
}
}
for (Walk t22692(G.LAMPS_945); t22692.next();) { Value x_13460 = t22692.now();
(void)f1418(TX(1324), x_13460, Value(24.55), 0.1, 0.1, undefined, l_13448);
}
(void)f1418(TX(920), Value((G.BIN_946 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_13448);
(void)({ double t22695 = (num(({ Value t22693 = get(G.WC_944, NM(75), SITE(14659)); add(t22693, get(G.WC_944, NM(76), SITE(14660))); })) / 2.0); Value t22696 = add(get(G.WC_944, NM(88), SITE(14661)), Value(1.6)); f1418(TX(650), Value(t22695), t22696, ((({ Value t22694 = get(G.WC_944, NM(76), SITE(14662)); (num(t22694) - num(get(G.WC_944, NM(75), SITE(14663)))); }) / 2.0) + 0.1), 1.55, undefined, l_13448); });
(void)({ Value t22697 = add(get(G.WC_944, NM(76), SITE(14664)), Value(0.35)); f1418(TX(1325), t22697, get(G.WC_944, NM(88), SITE(14665)), 0.28, 0.22, undefined, l_13448); });
(void)f1418(TX(651), Value(G.BOARD_947), Value(25.4), 1.0, 0.1, undefined, l_13448);
(void)f1418(TX(1326), Value(G.SCOPE_948), Value(27.4), 0.15, 0.15, undefined, l_13448);
if (((equal(get(land_13447, NM(1), SITE(14666)), TX(12)) || equal(get(land_13447, NM(1), SITE(14667)), TX(19))) || equal(get(land_13447, NM(1), SITE(14668)), TX(10)))) {
{
(void)f1418(TX(1327), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_13448);
(void)f1418(TX(633), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_13448);
}
}

(void)({ const Value t22698 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t22699[] = {Value(function(w1420, "", 2, {P14_13446, l_13448}, 2))}; invoke(t22698, NM(12), SITE(14669), t22699, uint32_t(1)); }); });
}
} else {
{
{ double q2_13465 = (-2.0);
for (; (q2_13465 < 3.0); (q2_13465 = (q2_13465 + 1.0))) {
(void)f1418(TX(197), Value((q2_13465 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_13448);
} }
Value S37_13464 = ({ const Value t22701 = get(land_13447, NM(501), SITE(14670)); truthy(t22701) ? t22701 : Value(object()); });
if (!truthy(get(S37_13464, NM(248), SITE(14671)))) {
for (Walk t22702(({ const Value t22703 = get(S37_13464, NM(860), SITE(14672)); truthy(t22703) ? t22703 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t22702.next();) { Value x_13466 = t22702.now();
(void)f1418(TX(1323), Value(({ double t22704 = (num(x_13466) * 0.99); (t22704 + (equal(x_13466, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_13448);
}
}
for (Walk t22705((equal(get(land_13447, NM(1), SITE(14674)), TX(43)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land_13447, NM(1), SITE(14673)), TX(12)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t22705.next();) { Value x_13467 = t22705.now();
(void)f1418(TX(1323), x_13467, Value(14.3), 0.3, 0.2, undefined, l_13448);
}
}
}
return l_13448;
}
// function 41484
Value w1542(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_14463 = c.fn->held_()[0]; const Value r12_14460 = c.fn->held_()[1]; const Value p_14450 = c.fn->held_()[2]; const Value q2_14451 = c.fn->held_()[3]; const Value r0_14459 = c.fn->held_()[4];  Value A3_14498 = c[0]; Value i_14499 = c[1]; 
Value B12_14500 = element(L2_14463, ({ Value t24923 = add(i_14499, Value(1.0)); Jmod(num(t24923), num(lengthOf(L2_14463, SITE(16362)))); }));
const Value t24924 = listOf(f1539(A3_14498, 1.0, r0_14459, r12_14460)); Value a0_14501 = element(t24924, 0.0); Value a1_14502 = element(t24924, 1.0); const Value t24925 = listOf(f1539(B12_14500, (-1.0), r0_14459, r12_14460)); Value b0_14503 = element(t24925, 0.0); Value b1_14504 = element(t24925, 1.0); Value am_14505 = f1540(A3_14498, 1.0); Value bm_14506 = f1540(B12_14500, (-1.0));
if (truthy(({ const Value t24926 = am_14505; !truthy(t24926) ? t24926 : bm_14506; }))) {
{
double t2_14523 = ({ Value t24927 = am_14505; f1541(t24927, a1_14502, bm_14506, b1_14504); });
if (((t2_14523 > 0.0) && (t2_14523 < 0.95))) {
{
(void)(a0_14501 = am_14505);
(void)(b0_14503 = bm_14506);
(void)(am_14505 = (bm_14506 = null));
}
}
}
}
Value ea_14507 = ({ const Value t24928 = am_14505; truthy(t24928) ? t24928 : a1_14502; }); Value eb_14508 = ({ const Value t24929 = bm_14506; truthy(t24929) ? t24929 : b1_14504; }); double ux_14509 = ({ Value t24930 = element(ea_14507, 0.0); (num(t24930) - num(element(a0_14501, 0.0))); }); double uy_14510 = ({ Value t24931 = element(ea_14507, 1.0); (num(t24931) - num(element(a0_14501, 1.0))); }); double t_14511 = ({ Value t24932 = a0_14501; f1541(t24932, ea_14507, b0_14503, eb_14508); }); bool one7_14512 = ((t_14511 > 0.0) && (t_14511 < 0.95));
if (one7_14512) {
(void)(a0_14501 = (b0_14503 = listed({add(element(a0_14501, 0.0), Value((ux_14509 * t_14511))), add(element(a0_14501, 1.0), Value((uy_14510 * t_14511)))})));
}
double w_14513 = ({ double t24935 = ({ Value t24933 = element(b1_14504, 0.0); (num(t24933) - num(element(a1_14502, 0.0))); }); Jhypot(t24935, ({ Value t24934 = element(b1_14504, 1.0); (num(t24934) - num(element(a1_14502, 1.0))); })); }); double c2_14514 = Jmin(0.09, (w_14513 * 0.22));
Value p0_14516 = ({ Value t24937 = a0_14501; f1543(t24937, ({ const Value t24936 = am_14505; truthy(t24936) ? t24936 : a1_14502; }), c2_14514); }); Value p1_14517 = f1543(a1_14502, ({ const Value t24938 = am_14505; truthy(t24938) ? t24938 : a0_14501; }), c2_14514); Value p2_14518 = f1543(b1_14504, ({ const Value t24939 = bm_14506; truthy(t24939) ? t24939 : b0_14503; }), c2_14514); Value p3_14519 = ({ Value t24941 = b0_14503; f1543(t24941, ({ const Value t24940 = bm_14506; truthy(t24940) ? t24940 : b1_14504; }), c2_14514); }); double g0_14520 = ({ double t24943 = ({ Value t24942 = element(a1_14502, 1.0); std::atan2(num(t24942), num(element(a1_14502, 0.0))); }); (t24943 + (c2_14514 / num(r12_14460))); }); double g1_14521 = ({ double t24945 = ({ Value t24944 = element(b1_14504, 1.0); std::atan2(num(t24944), num(element(b1_14504, 0.0))); }); (t24945 - (c2_14514 / num(r12_14460))); });
(void)({ const Value t24946 = p_14450; ({ Arr* t24947 = array(1); spread(t24947, p0_14516); const Value t24947r = invoke(t24946, NM(148), SITE(16363), t24947->a, uint32_t(t24947->n)); keep(t24947); t24947r; }); });
if (truthy(am_14505)) {
{
(void)({ const Value t24948 = p_14450; ({ Arr* t24949 = array(1); spread(t24949, ({ Value t24950 = am_14505; f1543(t24950, a0_14501, (c2_14514 * 0.5)); })); const Value t24949r = invoke(t24948, NM(147), SITE(16364), t24949->a, uint32_t(t24949->n)); keep(t24949); t24949r; }); });
(void)({ const Value t24951 = p_14450; ({ Arr* t24952 = array(2); spread(t24952, am_14505); spread(t24952, f1543(am_14505, a1_14502, (c2_14514 * 0.5))); const Value t24952r = invoke(t24951, NM(329), SITE(16365), t24952->a, uint32_t(t24952->n)); keep(t24952); t24952r; }); });
}
}
(void)({ const Value t24953 = p_14450; ({ Arr* t24954 = array(1); spread(t24954, p1_14517); const Value t24954r = invoke(t24953, NM(147), SITE(16366), t24954->a, uint32_t(t24954->n)); keep(t24954); t24954r; }); });
(void)({ const Value t24955 = p_14450; ({ Arr* t24956 = array(3); spread(t24956, a1_14502); t24956->push(Value((num(r12_14460) * std::cos(g0_14520)))); t24956->push(Value((num(r12_14460) * std::sin(g0_14520)))); const Value t24956r = invoke(t24955, NM(329), SITE(16367), t24956->a, uint32_t(t24956->n)); keep(t24956); t24956r; }); });
double d_14522 = (g1_14521 - g0_14520);
while ((d_14522 < 0.0)) {
(void)(d_14522 = ({ double t24957 = d_14522; (t24957 + G.TAU21_1139); }));
}
if ((d_14522 < 2.0)) {
(void)({ const Value t24958 = p_14450; ({ const Value t24959[] = {Value(0.0), Value(0.0), r12_14460, Value(g0_14520), Value((g0_14520 + d_14522))}; invoke(t24958, NM(158), SITE(16368), t24959, uint32_t(5)); }); });
}
(void)({ const Value t24960 = p_14450; ({ Arr* t24961 = array(2); spread(t24961, b1_14504); spread(t24961, p2_14518); const Value t24961r = invoke(t24960, NM(329), SITE(16369), t24961->a, uint32_t(t24961->n)); keep(t24961); t24961r; }); });
if (truthy(bm_14506)) {
{
(void)({ const Value t24962 = p_14450; ({ Arr* t24963 = array(1); spread(t24963, f1543(bm_14506, b1_14504, (c2_14514 * 0.5))); const Value t24963r = invoke(t24962, NM(147), SITE(16370), t24963->a, uint32_t(t24963->n)); keep(t24963); t24963r; }); });
(void)({ const Value t24964 = p_14450; ({ Arr* t24965 = array(2); spread(t24965, bm_14506); spread(t24965, ({ Value t24966 = bm_14506; f1543(t24966, b0_14503, (c2_14514 * 0.5)); })); const Value t24965r = invoke(t24964, NM(329), SITE(16371), t24965->a, uint32_t(t24965->n)); keep(t24965); t24965r; }); });
}
}
(void)({ const Value t24967 = p_14450; ({ Arr* t24968 = array(1); spread(t24968, p3_14519); const Value t24968r = invoke(t24967, NM(147), SITE(16372), t24968->a, uint32_t(t24968->n)); keep(t24968); t24968r; }); });
if (one7_14512) {
(void)({ const Value t24969 = p_14450; ({ Arr* t24970 = array(2); spread(t24970, a0_14501); spread(t24970, p0_14516); const Value t24970r = invoke(t24969, NM(329), SITE(16373), t24970->a, uint32_t(t24970->n)); keep(t24970); t24970r; }); });
} else {
{
Value k_14529 = ({ Value t24971 = b0_14503; f1543(t24971, a0_14501, c2_14514); }); Value h4_14530 = ({ Value t24972 = a0_14501; f1543(t24972, b0_14503, c2_14514); });
(void)({ const Value t24973 = p_14450; ({ Arr* t24974 = array(2); spread(t24974, b0_14503); spread(t24974, k_14529); const Value t24974r = invoke(t24973, NM(329), SITE(16374), t24974->a, uint32_t(t24974->n)); keep(t24974); t24974r; }); });
(void)({ const Value t24975 = p_14450; ({ Arr* t24976 = array(1); spread(t24976, h4_14530); const Value t24976r = invoke(t24975, NM(147), SITE(16375), t24976->a, uint32_t(t24976->n)); keep(t24976); t24976r; }); });
(void)({ const Value t24977 = p_14450; ({ Arr* t24978 = array(2); spread(t24978, a0_14501); spread(t24978, p0_14516); const Value t24978r = invoke(t24977, NM(329), SITE(16376), t24978->a, uint32_t(t24978->n)); keep(t24978); t24978r; }); });
}
}
(void)({ const Value t24979 = p_14450; invoke(t24979, NM(146), SITE(16377), nullptr, uint32_t(0)); });
if ((less(lengthOf(L2_14463, SITE(16378)), Value(14.0), 2) || (Jmod(num(i_14499), 2.0) == 0.0))) {
{
(void)({ const Value t24980 = q2_14451; ({ Arr* t24981 = array(1); spread(t24981, f1538(A3_14498, Value(0.15), Value(0.0))); const Value t24981r = invoke(t24980, NM(148), SITE(16379), t24981->a, uint32_t(t24981->n)); keep(t24981); t24981r; }); });
(void)({ const Value t24982 = q2_14451; ({ Arr* t24983 = array(1); spread(t24983, f1538(A3_14498, Value(0.95), get(A3_14498, NM(620), SITE(16380)))); const Value t24983r = invoke(t24982, NM(147), SITE(16381), t24983->a, uint32_t(t24983->n)); keep(t24983); t24983r; }); });
}
}
return undefined;
}
// function 41980
Value w1596(const Call& c) { (void)c;     Value h4_14840 = c[0]; 
return ({ const Value t25696[] = {h4_14840, Value(16.0)}; call(global(NM(1087), SITE(16920)), undefined, t25696, uint32_t(2)); });
}
// grad 42620
Value f1626(Value S37_15024, Value R3_15025, Value ctx_14749, Value tone3_14767) { 
Value g_15026 = ({ const Value t26541 = ctx_14749; ({ const Value t26542[] = {Value(0.0), R3_15025, Value(0.0), Value((-num(R3_15025)))}; invoke(t26541, NM(233), SITE(17573), t26542, uint32_t(4)); }); });
(void)({ const Value t26543 = S37_15024; ({ const Value t26544[] = {Value(function(w1627, "", 2, {g_15026, S37_15024, tone3_14767}, 2))}; invoke(t26543, NM(12), SITE(17574), t26544, uint32_t(1)); }); });
return g_15026;
}
// function 42628
Value w1629(const Call& c) { (void)c;   const Value A3_15029 = c.fn->held_()[0]; const Value B12_15030 = c.fn->held_()[1]; const Value base9_14777 = c.fn->held_()[2]; const Value ctx_14749 = c.fn->held_()[3]; const Value line8_15018 = c.fn->held_()[4]; const Value tone3_14767 = c.fn->held_()[5]; const double u_14775 = num(c.fn->held_()[6]);   
(void)f1625(A3_15029, B12_15030, ctx_14749);
(void)({ const Value t26577 = base9_14777; set(ctx_14749, NM(163), t26577, SITE(17594)); t26577; });
(void)({ const Value t26578 = f1626(listed({TX(1534), TX(1535), TX(1536), TX(1537)}), A3_15029, ctx_14749, tone3_14767); set(ctx_14749, NM(49), t26578, SITE(17595)); t26578; });
(void)({ const Value t26579 = ctx_14749; ({ const Value t26580[] = {TX(201)}; invoke(t26579, NM(143), SITE(17596), t26580, uint32_t(1)); }); });
(void)f1589(Value(0.6), Value(0.8), u_14775, ctx_14749, base9_14777);
(void)({ const Value t26581 = line8_15018; set(ctx_14749, NM(140), t26581, SITE(17597)); t26581; });
(void)({ const Value t26582 = ctx_14749; invoke(t26582, NM(145), SITE(17598), nullptr, uint32_t(0)); });
return undefined;
}
// function 44087
Value w1658(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_15337 = c.fn->held_()[0]; const Value cx_15342 = c.fn->held_()[1]; const double ar_15353 = num(c.fn->held_()[2]); const double al_15352 = num(c.fn->held_()[3]); const Value ice_15350 = c.fn->held_()[4]; const Value s1_15348 = c.fn->held_()[5]; const Value s2_15349 = c.fn->held_()[6]; const Value k_15344 = c.fn->held_()[7]; const Value gone2_15351 = c.fn->held_()[8]; const Value ph_15340 = c.fn->held_()[9]; const Value wa_15343 = c.fn->held_()[10]; const Value top0_15354 = c.fn->held_()[11]; const double dome3_15355 = num(c.fn->held_()[12]); const Value thin2_15357 = c.fn->held_()[13]; const Value droop_15356 = c.fn->held_()[14]; const Value foot7_15345 = c.fn->held_()[15]; const double rain2_15358 = num(c.fn->held_()[16]); const double rx_15359 = num(c.fn->held_()[17]); const double rw_15360 = num(c.fn->held_()[18]);  Value X_15361 = c[0]; Value Y_15362 = c[1]; Value o_15363 = c[2]; 
(void)({ const Value t27238[] = {X_15361, Y_15362, o_15363}; call(body3_15337, undefined, t27238, uint32_t(3)); });
Value a2_15364 = G.A_1221; Value h4_15365 = G.H2_1222; Value q2_15366 = G.O_1223; Value v__15367 = G.F__1224;
double d_15368 = (num(X_15361) - num(cx_15342)); double D9_15369 = std::sqrt(((d_15368 * d_15368) + 0.0025)); double lee_15370 = (0.5 - (0.5 * std::tanh((d_15368 / 0.07)))); Value reach6_15371 = ({ const Value t27239[] = {Value(ar_15353), Value(al_15352), Value(lee_15370)}; call(G.mix_26, undefined, t27239, uint32_t(3)); }); double side7_15372 = (D9_15369 / num(reach6_15371)); double soft9_15373 = (num(({ const Value t27240[] = {Y_15362, Value(0.46), Value(0.8)}; call(G.ease_28, undefined, t27240, uint32_t(3)); })) * num(ice_15350));
if (((soft9_15373 > 0.0) && less(a2_15364, Value(0.0), 1))) {
{
Value v_15374 = ({ const Value t27241[] = {({ Value t27243 = add(Value((num(X_15361) * 1.5)), s1_15348); add(t27243, Value((0.1 * num(({ const Value t27242[] = {Value((num(X_15361) * 3.0)), Value((num(Y_15362) * 2.0))}; call(G.fb_1219, undefined, t27242, uint32_t(2)); }))))); }), add(Value((num(Y_15362) * 0.42)), s2_15349)}; call(G.fb_1219, undefined, t27241, uint32_t(2)); });
(void)(h4_15365 = ({ const Value t27244[] = {h4_15365, Value(({ double t27245 = ((0.5 * num(h4_15365)) + 0.1); (t27245 + (0.05 * num(v_15374))); })), Value((0.8 * soft9_15373))}; call(G.mix_26, undefined, t27244, uint32_t(3)); }));
(void)(q2_15366 = ({ const Value t27246[] = {q2_15366, Value((0.1 + (0.22 * num(({ const Value t27247[] = {Value((0.4 - num(v_15374)))}; call(G.clamp_25, undefined, t27247, uint32_t(1)); }))))), Value((0.55 * soft9_15373))}; call(G.mix_26, undefined, t27246, uint32_t(3)); }));
(void)(a2_15364 = Value(({ Value t27249 = a2_15364; (num(t27249) * (1.0 - ((0.25 * soft9_15373) * num(({ const Value t27248[] = {Value((0.16 - num(v_15374))), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t27248, uint32_t(3)); }))))); })));
(void)(v__15367 = Value((num(v__15367) * (1.0 - (0.72 * soft9_15373)))));
(void)(a2_15364 = Value(({ Value t27251 = a2_15364; (num(t27251) * (1.0 - (num(ice_15350) * num(({ const Value t27250[] = {Y_15362, Value((num(k_15344) - 0.13)), add(k_15344, Value(0.01))}; call(G.ease_28, undefined, t27250, uint32_t(3)); }))))); })));
}
}
if (less(gone2_15351, Value(0.0), 1)) {
(void)(a2_15364 = Value(({ Value t27255 = a2_15364; (num(t27255) * (1.0 - (num(gone2_15351) * num(({ const Value t27252[] = {Value(({ double t27254 = (1.12 - num(Y_15362)); (t27254 + (0.5 * num(({ const Value t27253[] = {add(Value((num(X_15361) * 0.8)), s1_15348), add(Value((num(Y_15362) * 0.8)), s2_15349)}; call(G.fb_1219, undefined, t27253, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_28, undefined, t27252, uint32_t(3)); }))))); })));
}
if (((less(ice_15350, Value(0.0), 1) && less(Y_15362, Value(0.5), 1)) && (side7_15372 < 1.4))) {
{
Value m3_15375 = ({ const Value t27256[] = {add(Value((num(X_15361) * 0.22)), s1_15348), Value(({ double t27257 = (num(Y_15362) * 0.5); (t27257 + (num(ph_15340) * 0.01)); }))}; call(G.fb_1219, undefined, t27256, uint32_t(2)); }); Value m22_15376 = ({ const Value t27258[] = {add(Value((num(X_15361) * 0.8)), s2_15349), add(Value((num(Y_15362) * 1.1)), s1_15348)}; call(G.fb_1219, undefined, t27258, uint32_t(2)); }); double up6_15377 = std::exp((-Jpow((d_15368 / (num(wa_15343) * 0.6)), 2.0))); double top2_15378 = ({ double t27263 = ({ double t27261 = ({ double t27260 = (num(top0_15354) - ((num(({ const Value t27259[] = {Value(0.05), Value(0.022), Value(lee_15370)}; call(G.mix_26, undefined, t27259, uint32_t(3)); })) * side7_15372) * side7_15372)); (t27260 - (0.016 * num(m3_15375))); }); (t27261 + (0.012 * num(m22_15376))); }); (t27263 + ((dome3_15355 * up6_15377) * (0.7 + (0.9 * num(({ const Value t27262[] = {add(Value((num(X_15361) * 1.2)), s1_15348), Value((num(Y_15362) * 1.2))}; call(G.wo_1220, undefined, t27262, uint32_t(2)); })))))); }); double bell5_15379 = std::exp(({ double t27265 = (-Jmax(0.0, (D9_15369 - (num(wa_15343) * 0.62)))); (t27265 / num(({ const Value t27264[] = {Value(0.05), Value(0.1), Value(lee_15370)}; call(G.mix_26, undefined, t27264, uint32_t(3)); }))); })); double thick_15380 = ({ Value t27266 = add(add(thin2_15357, Value((0.055 * (1.0 - Jmin(1.0, side7_15372))))), Value((0.16 * bell5_15379))); (num(t27266) * (1.0 - (0.35 * num(gone2_15351)))); }); double low9_15381 = ({ double t27268 = ({ double t27267 = ((top2_15378 - thick_15380) - ((num(droop_15356) * side7_15372) * lee_15370)); (t27267 + (0.034 * num(m22_15376))); }); (t27268 + (0.02 * num(m3_15375))); }); Value t_15382 = ({ const Value t27269[] = {Value(((num(Y_15362) - low9_15381) / Jmax(0.01, thick_15380)))}; call(G.clamp_25, undefined, t27269, uint32_t(1)); });
Value fan3_15383 = ({ const Value t27270[] = {add(Value((d_15368 * 0.2)), s1_15348), add(Value((({ double t27271 = (num(t_15382) * 0.22); (t27271 + (0.1 * num(m3_15375))); }) * (1.0 + (0.4 * side7_15372)))), s2_15349)}; call(G.fb_1219, undefined, t27270, uint32_t(2)); }); Value fine_15384 = ({ const Value t27272[] = {add(Value((d_15368 * 0.42)), s2_15349), add(Value(({ double t27273 = (num(t_15382) * 0.62); (t27273 + (0.08 * num(m22_15376))); })), s1_15348)}; call(G.fb_1219, undefined, t27272, uint32_t(2)); }); double rag_15385 = ({ double t27275 = ({ double t27274 = (side7_15372 + (0.34 * num(m3_15375))); (t27274 + (0.3 * num(fan3_15383))); }); (t27275 + (0.12 * num(m22_15376))); }); double e_15386 = (({ double t27285 = ({ double t27280 = ({ Value t27278 = ({ const Value t27276[] = {Y_15362, Value(((low9_15381 - 0.03) - (0.045 * side7_15372))), Value((low9_15381 + 0.06))}; call(G.ease_28, undefined, t27276, uint32_t(3)); }); (num(t27278) * (1.0 - num(({ const Value t27277[] = {Y_15362, Value((top2_15378 - 0.022)), Value((top2_15378 + 0.014))}; call(G.ease_28, undefined, t27277, uint32_t(3)); })))); }); (t27280 * (1.0 - num(({ const Value t27279[] = {Value(rag_15385), Value(0.42), Value(1.12)}; call(G.ease_28, undefined, t27279, uint32_t(3)); })))); }); (t27285 * num(({ const Value t27281[] = {Value((1.02 + ({ double t27284 = ({ double t27282 = (0.7 * num(fan3_15383)); (t27282 + (0.55 * num(fine_15384))); }); (t27284 * num(({ const Value t27283[] = {Value(side7_15372), Value(0.05), Value(0.8)}; call(G.ease_28, undefined, t27283, uint32_t(3)); }))); })))}; call(G.clamp_25, undefined, t27281, uint32_t(1)); }))); }) * num(ice_15350));
if ((e_15386 > 0.004)) {
{
double e__15387 = ({ Value t27287 = ({ const Value t27286[] = {Value(e_15386), Value(0.0), Value(0.9)}; call(G.ease_28, undefined, t27286, uint32_t(3)); }); (num(t27287) * (1.0 - ((0.55 * up6_15377) * num(a2_15364)))); }); double w_15388 = (e__15387 / ((e__15387 + (num(a2_15364) * (1.0 - e__15387))) + 0.001)); Value a0_15389 = a2_15364;
(void)(v__15367 = ({ const Value t27288[] = {v__15367, Value(0.3), ({ const Value t27289[] = {Value(e_15386), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t27289, uint32_t(3)); })}; call(G.mix_26, undefined, t27288, uint32_t(3)); }));
(void)(h4_15365 = ({ const Value t27290[] = {h4_15365, Value(({ double t27292 = ({ double t27291 = (0.26 + (0.07 * num(t_15382))); (t27291 + (0.018 * num(fan3_15383))); }); (t27292 + (0.005 * num(fine_15384))); })), Value(w_15388)}; call(G.mix_26, undefined, t27290, uint32_t(3)); }));
(void)(q2_15366 = ({ const Value t27293[] = {q2_15366, Value(({ double t27299 = ({ double t27297 = (({ double t27295 = (0.5 * (1.0 - (0.9 * num(a0_15389)))); (t27295 * (1.0 - num(({ const Value t27294[] = {t_15382, Value(0.02), Value(0.75)}; call(G.ease_28, undefined, t27294, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side7_15372)))); (t27297 + (0.26 * num(({ const Value t27296[] = {Value((0.35 - num(fan3_15383)))}; call(G.clamp_25, undefined, t27296, uint32_t(1)); })))); }); (t27299 + (0.2 * num(({ const Value t27298[] = {Value((0.3 - num(fine_15384)))}; call(G.clamp_25, undefined, t27298, uint32_t(1)); })))); })), Value(w_15388)}; call(G.mix_26, undefined, t27293, uint32_t(3)); }));
(void)(a2_15364 = Value((1.0 - ({ double t27302 = (1.0 - num(a2_15364)); (t27302 * (1.0 - ({ Value t27301 = ({ const Value t27300[] = {Value(e_15386)}; call(G.clamp_25, undefined, t27300, uint32_t(1)); }); (num(t27301) * ((0.96 - (0.34 * Jmin(1.0, side7_15372))) - (0.28 * num(gone2_15351)))); }))); }))));
}
}
}
}
if ((less(Y_15362, add(foot7_15345, Value(0.05)), 0) && (rain2_15358 > 0.0))) {
{
double u_15390 = (({ double t27303 = (num(X_15361) - rx_15359); (t27303 + ((num(Y_15362) - num(foot7_15345)) * 0.5)); }) / rw_15360); Value st4_15391 = ({ const Value t27304[] = {add(Value(({ double t27305 = (num(X_15361) * 1.1); (t27305 + (num(Y_15362) * 0.55)); })), s1_15348), Value((num(Y_15362) * 0.05))}; call(G.fb_1219, undefined, t27304, uint32_t(2)); }); double v_15392 = ({ double t27310 = ({ double t27308 = (((std::exp((((-u_15390) * u_15390) * 1.3)) * num(({ const Value t27306[] = {Value((0.7 + (0.7 * num(st4_15391))))}; call(G.clamp_25, undefined, t27306, uint32_t(1)); }))) * rain2_15358) * 0.78); (t27308 * num(({ const Value t27307[] = {Y_15362, Value((-0.05)), Value(0.05)}; call(G.ease_28, undefined, t27307, uint32_t(3)); }))); }); (t27310 * (1.0 - num(({ const Value t27309[] = {Y_15362, Value((num(foot7_15345) - 0.02)), add(foot7_15345, Value(0.05))}; call(G.ease_28, undefined, t27309, uint32_t(3)); })))); });
if ((v_15392 > 0.003)) {
{
(void)(v__15367 = Value(({ Value t27312 = v__15367; (num(t27312) * (1.0 - ({ double t27311 = (v_15392 * (1.0 - num(a2_15364))); (t27311 / (1.0 - ((1.0 - num(a2_15364)) * (1.0 - v_15392)))); }))); })));
(void)(h4_15365 = ({ const Value t27313[] = {h4_15365, Value(0.2), Value((v_15392 * (1.0 - num(a2_15364))))}; call(G.mix_26, undefined, t27313, uint32_t(3)); }));
(void)(q2_15366 = ({ const Value t27314[] = {q2_15366, Value(0.62), Value((v_15392 * (1.0 - num(a2_15364))))}; call(G.mix_26, undefined, t27314, uint32_t(3)); }));
(void)(a2_15364 = Value((1.0 - ((1.0 - num(a2_15364)) * (1.0 - v_15392)))));
}
}
}
}
(void)(G.A_1221 = Value(({ Value t27317 = a2_15364; (num(t27317) * num(({ const Value t27315[] = {Value(0.62), Value(1.0), ({ const Value t27316[] = {Y_15362, Value(0.06), Value(0.34)}; call(G.ease_28, undefined, t27316, uint32_t(3)); })}; call(G.mix_26, undefined, t27315, uint32_t(3)); }))); })));
(void)(G.H2_1222 = h4_15365);
(void)(G.O_1223 = ({ const Value t27318[] = {q2_15366}; call(G.clamp_25, undefined, t27318, uint32_t(1)); }));
(void)(G.F__1224 = v__15367);
return undefined;
}
// put5 49899
Value f1792(Value x_16706, Value o_16707, Value PY_16680, Value H6_16688) { Globals& G = *now_; 
return ({ const Value t29860[] = {({ const Value t29861[] = {x_16706}; call(H6_16688, undefined, t29861, uint32_t(1)); }), add(Value(G.OURS_33), o_16707)}; call(PY_16680, undefined, t29860, uint32_t(2)); });
}
// function 50167
Value w1836(const Call& c) { (void)c;   const Value Q_16889 = c.fn->held_()[0];  Value i_16983 = c[0]; 
return Value((28.35 - (Jmin(0.0, num(get(element(Q_16889, i_16983), NM(1288), SITE(19644)))) * 0.9)));
}
// to 52921
Value f1960(double u_18287, double v2_18288, Value X_18281, double l_18283, Value x02_18276, Box* SP_17813, double N8_18275, Box* c2_17714, Box* Y_17870, Box* i_18278) { Globals& G = *now_; 
Value x_18289 = add(X_18281, Value((l_18283 * u_18287))); Value j2_18290 = ({ const Value t33537[] = {Value(({ double t33538 = (num(x_18289) - num(x02_18276)); (t33538 / num(SP_17813->v)); })), Value(0.0), Value((N8_18275 - 1.001))}; call(G.clamp_25, undefined, t33537, uint32_t(3)); }); double a2_18291 = std::floor(num(j2_18290));
(void)({ const Value t33539 = c2_17714->v; ({ const Value t33540[] = {x_18289, Value(({ Value t33542 = add(element(Y_17870->v, i_18278->v), Value((l_18283 * v2_18288))); Jmax(num(t33542), num(add(({ const Value t33541[] = {element(Y_17870->v, a2_18291), element(Y_17870->v, (a2_18291 + 1.0)), Value((num(j2_18290) - a2_18291))}; call(G.mix_26, undefined, t33541, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t33539, NM(147), SITE(21650), t33540, uint32_t(2)); }); });
return undefined;
}
// yard2 53104
Value f1974(Box* near13_17854, Box* X12_17847, Box* X02_17846, Box* FARS2_17841, Value world_17716, Box* along3_17920, Box* frost_17801, Box* L2_17771, Box* c2_17714, Box* PX_17750, Box* PY_17751, Box* smear_17812, Box* line8_17807, Value box10_17715, Box* right_17749, Box* tone3_17811, Box* airy2_17809, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744, Box* snowy7_17800, Box* white2_17765, Box* ground4_17804, Value st4_17717, Box* here3_17742) { 
for (Walk t33830(near13_17854->v); t33830.next();) { Value t_18387 = t33830.now();
if ((((equal(get(t_18387, NM(9), SITE(21795)), TX(40)) && !truthy(get(t_18387, NM(74), SITE(21796)))) && ({ Value t33831 = add(get(t_18387, NM(64), SITE(21797)), Value(60.0)); less(t33831, add(X12_17847->v, Value(12.0)), 0); })) && ({ double t33832 = (num(get(t_18387, NM(65), SITE(21798))) - 80.0); (t33832 > (num(X02_17846->v) - 12.0)); }))) {
(void)f1975(t_18387, X02_17846, X12_17847, along3_17920, world_17716, frost_17801, L2_17771, FARS2_17841, c2_17714, PX_17750, PY_17751, smear_17812, line8_17807, snowy7_17800, white2_17765, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
}
}
(void)({ Value t33833 = add(FARS2_17841->v, Value(0.3)); Value t33834 = get(world_17716, NM(344), SITE(21799)); f1951(Value(60.5), t33833, t33834, get(world_17716, NM(344), SITE(21800)), near13_17854, box10_17715, right_17749, c2_17714, tone3_17811, line8_17807, L2_17771, airy2_17809, PX_17750, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744, frost_17801, snowy7_17800, white2_17765, ground4_17804, st4_17717, here3_17742); });
return undefined;
}
// slew 55202
Value f2119(Value dir_19443, Value side7_19444, Value v__19445, Value x_19446, double y_19447, Value long3_19448, Box* c2_17714, Box* eye3_17743) { Globals& G = *now_; if (missing(long3_19448)) long3_19448 = Value(4.5); 
double a2_19449 = ({ Value t36928 = ({ const Value t36927[] = {Value((num(side7_19444) / Jmax(9.0, std::fabs(num(v__19445))))), Value((-0.22)), Value(0.22)}; call(G.clamp_25, undefined, t36927, uint32_t(3)); }); (num(t36928) * Jmin(1.0, (5.0 / num(long3_19448)))); });
if ((std::fabs(a2_19449) < 0.01)) {
return undefined;
}
(void)({ const Value t36929 = c2_17714->v; ({ const Value t36930[] = {x_19446, Value(y_19447)}; invoke(t36929, NM(165), SITE(23605), t36930, uint32_t(2)); }); });
(void)({ const Value t36931 = c2_17714->v; ({ const Value t36932[] = {Value((((((-num(dir_19443)) * a2_19449) * num(eye3_17743->v)) / 30.0) * 1.2))}; invoke(t36931, NM(531), SITE(23606), t36932, uint32_t(1)); }); });
(void)({ const Value t36933 = c2_17714->v; ({ const Value t36934[] = {Value(std::cos(a2_19449)), Value(1.0)}; invoke(t36933, NM(137), SITE(23607), t36934, uint32_t(2)); }); });
(void)({ const Value t36935 = c2_17714->v; ({ const Value t36936[] = {Value((-num(x_19446))), Value((-y_19447))}; invoke(t36935, NM(165), SITE(23608), t36936, uint32_t(2)); }); });
return undefined;
}
// self2 55347
Value f2137(Box* lamps3_17784, Box* highK_17782, Box* here3_17742, Box* own8_17722, Box* len_17733, Box* PX_17750, Box* zMe_17952, Value world_17716, Box* PY_17751, Box* lampK_17781, Box* thick_17788, Box* glare_17786, Box* L2_17771, Box* me_17953, Box* c2_17714, Box* myX_17965, Box* carY_17964, Box* vel_17723, Box* stopK_17783, Box* WX_17772, Box* bored_17739, Value st4_17717, Box* T4_17950, Box* v_17724, Box* pitch_17966, Box* mine5_17969, Box* out8_17951, Box* time_17729, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744, Box* bore_17778, Box* SOFT7_17774, Box* onGround_17777, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Value box10_17715, Box* right_17749, Box* land_17732, Box* k_17734, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* line8_17807, Box* pale2_17806, Box* white2_17765, Box* here__17769, Box* sky2_17753, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* tone3_17811, Box* across2_17881, Box* airy2_17809, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818, Box* eye3_17743) { Globals& G = *now_; 
if (truthy(lamps3_17784->v)) {
{
double reach6_19539 = ({ Value t37170 = ({ const Value t37169[] = {Value(75.0), Value(120.0), highK_17782->v}; call(G.mix_26, undefined, t37169, uint32_t(3)); }); Jmin(num(t37170), (14.0 + (0.9 * num(get(here3_17742->v, NM(169), SITE(23782)))))); }); Value X_19540 = add(own8_17722->v, Value((num(len_17733->v) * 0.46))); Value fx2_19541 = f2154(X_19540, zMe_17952->v, carX_17745, s2_17737, f3_17735, dz_17727); Value X3_19542 = add(X_19540, Value(20.0)); Value H02_19543 = ({ const Value t37171 = world_17716; ({ const Value t37172[] = {X_19540}; invoke(t37171, NM(344), SITE(23783), t37172, uint32_t(1)); }); });
double air__19545 = ({ double t37182 = ({ double t37175 = ({ double t37173 = (Jmax(num(lampK_17781->v), num(highK_17782->v)) * (1.0 + (0.6 * num(highK_17782->v)))); (t37173 * (0.03 + (0.42 * num(thick_17788->v)))); }); (t37175 * num(({ const Value t37174[] = {Value(0.3), Value(1.0), glare_17786->v}; call(G.mix_26, undefined, t37174, uint32_t(3)); }))); }); (t37182 * (truthy(({ const Value t37181 = get(L2_17771->v, NM(1332), SITE(23784)); !truthy(t37181) ? t37181 : Value(!truthy(({ Value t37177; t37177 = ({ const Value t37178 = get(world_17716, NM(63), SITE(23785)); const Value t37179 = get(t37178, NM(865), SITE(23786)); if (t37179.none()) goto L37176; ({ const Value t37180[] = {world_17716, X_19540}; call(t37179, t37178, t37180, uint32_t(2)); }); }); L37176: t37177; }))); })) ? 0.0 : 1.0)); }); double hi_19546 = ((num(({ const Value t37183[] = {Value(1.7), Value(3.6), highK_17782->v}; call(G.mix_26, undefined, t37183, uint32_t(3)); })) * reach6_19539) / 75.0); double y02_19547 = f2155(add(H02_19543, Value(0.66)), zMe_17952->v, yh_17747, H0_17744, f3_17735, dz_17727);
(void)({ double t37184 = (reach6_19539 * num(me_17953->v)); double t37185 = (hi_19546 * num(me_17953->v)); f2136(fx2_19541, y02_19547, Value(1.0), t37184, t37185, (f2138(num(zMe_17952->v), PY_17751, world_17716, X3_19542, H02_19543, PX_17750, X_19540, yh_17747, H0_17744, f3_17735, dz_17727, carX_17745, s2_17737) - std::atan(((hi_19546 - 0.9) / (reach6_19539 / 2.0)))), (air__19545 * 1.5), undefined, c2_17714); });
}
}

(void)f2115(myX_17965->v, num(carY_17964->v), (num(len_17733->v) * num(me_17953->v)), zMe_17952->v, undefined, f3_17735, dz_17727, world_17716, L2_17771, bore_17778, SOFT7_17774, onGround_17777, s2_17737, carX_17745, PX_17750, PY_17751, c2_17714, yh_17747, H0_17744);
(void)({ Value t37187; t37187 = ({ const Value t37188 = get(world_17716, NM(63), SITE(23787)); const Value t37189 = get(t37188, NM(1436), SITE(23788)); if (t37189.none()) goto L37186; ({ const Value t37190[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), made(SHAPE(400), {own8_17722->v, vel_17723->v, Value(1.0), len_17733->v, Value(true)}), myX_17965->v, carY_17964->v, me_17953->v, zMe_17952->v}; call(t37189, t37188, t37190, uint32_t(6)); }); }); L37186: t37187; });
if (truthy(lamps3_17784->v)) {
(void)({ Value t37191 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); Value t37192 = add(myX_17965->v, Value(((num(len_17733->v) * 0.47) * num(me_17953->v)))); double t37193 = (num(carY_17964->v) - (0.66 * num(me_17953->v))); double t37194 = (4.0 * num(me_17953->v)); Value t37195 = G.LAMP2_1545; f1913(t37191, t37192, t37193, t37194, t37195, ((0.7 * Jmax(num(lampK_17781->v), num(highK_17782->v))) * (0.2 + (0.8 * num(glare_17786->v))))); });
}
if (less(stopK_17783->v, Value(0.01), 1)) {
(void)({ Value t37196 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); double t37197 = (num(myX_17965->v) - ((num(len_17733->v) * 0.485) * num(me_17953->v))); f1916(t37196, t37197, num(carY_17964->v), num(me_17953->v), stopK_17783->v, get(here3_17742->v, NM(468), SITE(23789))); });
}
if (truthy(({ const Value t37198 = WX_17772->v; !truthy(t37198) ? t37198 : Value(((truthy(bored_17739->v) ? f1919(world_17716, own8_17722->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t37199 = WX_17772->v; ({ const Value t37200[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), myX_17965->v, carY_17964->v, me_17953->v, len_17733->v}; invoke(t37199, NM(1439), SITE(23790), t37200, uint32_t(5)); }); });
}
if (truthy(get(st4_17717, NM(910), SITE(23791)))) {
{
(void)({ const Value t37201 = c2_17714->v; invoke(t37201, NM(54), SITE(23792), nullptr, uint32_t(0)); });
(void)f2119(Value(1.0), Value((num(get(T4_17950->v, NM(1440), SITE(23793))) * 3.7)), v_17724->v, myX_17965->v, num(carY_17964->v), undefined, c2_17714, eye3_17743);
(void)({ const Value t37202[] = {Value(function(w2140, "", 0, {st4_17717, Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(myX_17965), 0), Value(reinterpret_cast<uint64_t>(carY_17964), 0), Value(reinterpret_cast<uint64_t>(me_17953), 0), Value(reinterpret_cast<uint64_t>(pitch_17966), 0), Value(reinterpret_cast<uint64_t>(mine5_17969), 0)}, 2))}; call(G.plain_321, undefined, t37202, uint32_t(1)); });
(void)({ const Value t37203 = c2_17714->v; invoke(t37203, NM(61), SITE(23794), nullptr, uint32_t(0)); });
}
}
if (less(highK_17782->v, Value(0.01), 1)) {
(void)({ Value t37204 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); Value t37205 = add(myX_17965->v, Value(((num(len_17733->v) * 0.475) * num(me_17953->v)))); f1915(t37204, t37205, (num(carY_17964->v) - (0.66 * num(me_17953->v))), num(me_17953->v), highK_17782->v); });
}
if (truthy(({ const Value t37209 = ({ const bool t37208 = !equal(get(st4_17717, NM(1378), SITE(23795)), Value(false)); !t37208 ? Value(t37208) : ({ const Value t37207 = ({ const Value t37206 = get(st4_17717, NM(814), SITE(23796)); truthy(t37206) ? t37206 : Value(((!truthy(get(st4_17717, NM(833), SITE(23797))) && less(out8_17951->v, Value((-0.6)), 0)) && less(v_17724->v, Value(8.0), 0))); }); truthy(t37207) ? t37207 : Value(((std::fabs((num(get(T4_17950->v, NM(1441), SITE(23798))) - num(out8_17951->v))) > 0.12) && less(v_17724->v, Value(1.0), 1))); }); }); !truthy(t37209) ? t37209 : Value((Jmod(num(time_17729->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t37210 = c2_17714->v; invoke(t37210, NM(54), SITE(23799), nullptr, uint32_t(0)); });
(void)({ const Value t37211 = c2_17714->v; ({ const Value t37212[] = {myX_17965->v, carY_17964->v}; invoke(t37211, NM(165), SITE(23800), t37212, uint32_t(2)); }); });
(void)({ const Value t37213 = c2_17714->v; ({ const Value t37214[] = {Value((-num(pitch_17966->v)))}; invoke(t37213, NM(531), SITE(23801), t37214, uint32_t(1)); }); });
(void)({ Value t37217 = c2_17714->v; ({ const Value t37216 = ({ const Value t37215[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css_1467, undefined, t37215, uint32_t(1)); }); set(t37217, NM(49), t37216, SITE(23802)); t37216; }); });
(void)({ const Value t37218 = c2_17714->v; ({ const Value t37219[] = {Value((((-num(len_17733->v)) * 0.485) * num(me_17953->v))), Value(((-0.72) * num(me_17953->v))), Value(2.2), Value(2.0)}; invoke(t37218, NM(243), SITE(23803), t37219, uint32_t(4)); }); });
(void)({ const Value t37220 = c2_17714->v; ({ const Value t37221[] = {Value(((num(len_17733->v) * 0.47) * num(me_17953->v))), Value(((-0.66) * num(me_17953->v))), Value(2.2), Value(2.0)}; invoke(t37220, NM(243), SITE(23804), t37221, uint32_t(4)); }); });
(void)({ const Value t37222 = c2_17714->v; invoke(t37222, NM(61), SITE(23805), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2137(const Call& c) { (void)c; Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_17782 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_17952 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_17716 = c.fn->held_()[7]; Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_17953 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_17965 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_17964 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_17783 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_17739 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_17717 = c.fn->held_()[21]; Box* T4_17950 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_17966 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine5_17969 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out8_17951 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore_17778 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT7_17774 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_17777 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box10_17715 = c.fn->held_()[44]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye3_17743 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2137(lamps3_17784, highK_17782, here3_17742, own8_17722, len_17733, PX_17750, zMe_17952, world_17716, PY_17751, lampK_17781, thick_17788, glare_17786, L2_17771, me_17953, c2_17714, myX_17965, carY_17964, vel_17723, stopK_17783, WX_17772, bored_17739, st4_17717, T4_17950, v_17724, pitch_17966, mine5_17969, out8_17951, time_17729, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744, bore_17778, SOFT7_17774, onGround_17777, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, land_17732, k_17734, bot_17748, X02_17846, X12_17847, line8_17807, pale2_17806, white2_17765, here__17769, sky2_17753, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818, eye3_17743)); }
// turn4 51933
Value f2153(Value key7_19743, Value rate_19744, Box* gone__17730) { 
return ({ const Value t37692 = gone__17730->v; ({ const Value t37693[] = {key7_19743, rate_19744}; invoke(t37692, NM(341), SITE(24060), t37693, uint32_t(2)); }); });
}
Value w2153(const Call& c) { (void)c; Box* gone__17730 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2153(c[0], c[1], gone__17730)); }
// asphaltOf 52497
Value w2222(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_17800 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t38000[] = {f2170(({ const Value t38001 = L2_17771->v; ({ const Value t38002[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t38001, NM(237), SITE(24257), t38002, uint32_t(1)); }); }), Value(0.3), snowy7_17800, white2_17765), get(L2_17771->v, NM(204), SITE(24258)), Value((0.1 + (0.06 * (1.0 - num(get(L2_17771->v, NM(300), SITE(24259)))))))}; call(G.mixc_1468, undefined, t38000, uint32_t(3)); });
}
// function 54583
Value w2242(const Call& c) { (void)c;     Value a2_20103 = c[0]; Value b_20104 = c[1]; 
return add(a2_20103, b_20104);
}
// x 55398
Value f2257(Value X_20159, Value z_20160, Box* PX_17750, Value box10_17715, Box* right_17749, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727) { Globals& G = *now_; 
return ({ const Value t38128[] = {f2154(X_20159, z_20160, carX_17745, s2_17737, f3_17735, dz_17727), Value((num(get(box10_17715, NM(0), SITE(24316))) - 9.0)), add(right_17749->v, Value(9.0))}; call(G.clamp_25, undefined, t38128, uint32_t(3)); });
}
// area5 57386
Value f2300(Value l_20423, Value q2_20424, Value c2_20400, Value X_20409, Value Yb_20410, Value x_20396, Value m3_20398, Value y_20397) { 
(void)({ const Value t38766 = c2_20400; invoke(t38766, NM(141), SITE(24846), nullptr, uint32_t(0)); });
{ double i_20425 = 0.0;
for (; ({ double t38768 = i_20425; less(Value(t38768), lengthOf(l_20423, SITE(24847)), 0); }); (i_20425 = (i_20425 + 1.0))) {
(void)({ const Value t38769 = c2_20400; const Value t38770 = element(t38769, (truthy(i_20425) ? TX(89) : TX(90))); ({ const Value t38771[] = {f2298(element(element(l_20423, i_20425), 0.0), x_20396, m3_20398), Value(f2299(element(element(l_20423, i_20425), 1.0), y_20397, m3_20398))}; call(t38770, t38769, t38771, uint32_t(2)); }); });
} }
(void)({ const Value t38772 = c2_20400; invoke(t38772, NM(146), SITE(24848), nullptr, uint32_t(0)); });
(void)({ const Value t38773 = q2_20424; set(c2_20400, NM(49), t38773, SITE(24849)); t38773; });
(void)({ const Value t38774 = c2_20400; invoke(t38774, NM(143), SITE(24850), nullptr, uint32_t(0)); });
(void)({ const Value t38775 = c2_20400; invoke(t38775, NM(145), SITE(24851), nullptr, uint32_t(0)); });
return undefined;
}
// bottom 62063
Value f2468(Value K_21568, Value z_21569, Value i0_21570, Value N8_21571, Value x02_21572, Value dx_21573) { Globals& G = *now_; 
if ((!equal(z_21569, Value(15000.0)) || !(equal(get(({ Value t41107 = get(K_21568, NM(351), SITE(26240)); element(t41107, get(K_21568, NM(352), SITE(26241))); }), NM(1514), SITE(26242)), TX(1925)) || equal(get(({ Value t41108 = get(K_21568, NM(351), SITE(26243)); element(t41108, get(K_21568, NM(354), SITE(26244))); }), NM(1514), SITE(26245)), TX(1925))))) {
return undefined;
}
const Value t41109 = K_21568; needObject(t41109); Value c2_21574 = get(t41109, NM(110), SITE(26246)); Value css11_21575 = get(t41109, NM(198), SITE(26247)); Value L2_21576 = get(t41109, NM(154), SITE(26248)); Value on13_21577 = ({ const Value t41110[] = {K_21568, TX(1924)}; call(G.share2_1861, undefined, t41110, uint32_t(2)); }); Value al_21578 = ({ const Value t41111[] = {get(K_21568, NM(64), SITE(26249))}; call(on13_21577, undefined, t41111, uint32_t(1)); });
if (less(al_21578, Value(0.02), 0)) {
return undefined;
}
Value y02_21579 = ({ const Value t41112 = K_21568; ({ const Value t41113[] = {Value(1700.0), z_21569}; invoke(t41112, NM(269), SITE(26250), t41113, uint32_t(2)); }); }); Value y12_21580 = ({ const Value t41114 = K_21568; ({ const Value t41115[] = {Value(G.RIVER_1852), z_21569}; invoke(t41114, NM(269), SITE(26251), t41115, uint32_t(2)); }); }); Value g_21581 = ({ const Value t41116 = c2_21574; ({ const Value t41117[] = {Value(0.0), y02_21579, Value(0.0), y12_21580}; invoke(t41116, NM(233), SITE(26252), t41117, uint32_t(4)); }); });
(void)({ const Value t41118 = g_21581; ({ const Value t41119[] = {Value(0.0), ({ const Value t41120[] = {get(L2_21576, NM(246), SITE(26253)), Value(0.0)}; call(css11_21575, undefined, t41120, uint32_t(2)); })}; invoke(t41118, NM(234), SITE(26254), t41119, uint32_t(2)); }); });
(void)({ const Value t41121 = g_21581; ({ const Value t41122[] = {Value(1.0), ({ const Value t41123[] = {({ const Value t41124 = K_21568; ({ const Value t41125[] = {get(L2_21576, NM(246), SITE(26255)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L2_21576, NM(231), SITE(26256)))))}; invoke(t41124, NM(199), SITE(26257), t41125, uint32_t(3)); }); }), Value((0.34 * num(al_21578)))}; call(css11_21575, undefined, t41123, uint32_t(2)); })}; invoke(t41121, NM(234), SITE(26258), t41122, uint32_t(2)); }); });
(void)({ const Value t41126 = g_21581; set(c2_21574, NM(49), t41126, SITE(26259)); t41126; });
(void)({ const Value t41127 = c2_21574; ({ const Value t41128[] = {get(get(K_21568, NM(212), SITE(26260)), NM(0), SITE(26261)), y02_21579, Value(({ Value t41129 = get(K_21568, NM(272), SITE(26262)); (num(t41129) - num(get(get(K_21568, NM(212), SITE(26263)), NM(0), SITE(26264)))); })), Value((num(get(K_21568, NM(266), SITE(26265))) - num(y02_21579)))}; invoke(t41127, NM(243), SITE(26266), t41128, uint32_t(4)); }); });
double m3_21582 = ({ Value t41130 = get(K_21568, NM(166), SITE(26267)); (num(t41130) / num(add(z_21569, get(K_21568, NM(257), SITE(26268))))); }); Value sd_21583 = get(get(K_21568, NM(101), SITE(26269)), NM(86), SITE(26270)); double G15_21584 = 900.0;
(void)({ const Value t41131 = c2_21574; invoke(t41131, NM(141), SITE(26271), nullptr, uint32_t(0)); });
{ Box* j_21585 = box(Value((std::floor(((num(i0_21570) * num(dx_21573)) / G15_21584)) - 1.0)));
for (bool t41132 = false;; t41132 = true) { if (t41132) { j_21585 = box(j_21585->v); (j_21585->v = Value((num(j_21585->v) + 1.0)));
 } if (!({ Value t41133 = j_21585->v; less(t41133, Value((((num(add(i0_21570, N8_21571)) * num(dx_21573)) / G15_21584) + 1.0)), 2); })) break;
{

if (less(f2469(0.0, sd_21583, j_21585), Value(0.42), 1)) {
continue;
}
double X_21587 = (num(({ Value t41134 = j_21585->v; add(t41134, f2469(1.0, sd_21583, j_21585)); })) * G15_21584); Value x_21588 = ({ const Value t41135 = K_21568; ({ const Value t41136[] = {Value(X_21587), z_21569}; invoke(t41135, NM(268), SITE(26272), t41136, uint32_t(2)); }); }); double w_21589 = ((200.0 + (500.0 * num(f2469(2.0, sd_21583, j_21585)))) * m3_21582); Value y_21590 = ({ const Value t41137 = K_21568; ({ const Value t41138[] = {Value(({ double t41139 = (G.RIVER_1852 - 40.0); (t41139 + (90.0 * num(f2469(3.0, sd_21583, j_21585)))); })), z_21569}; invoke(t41137, NM(269), SITE(26273), t41138, uint32_t(2)); }); });
(void)({ const Value t41140 = c2_21574; ({ const Value t41141[] = {Value((num(x_21588) - (w_21589 / 2.0))), y_21590}; invoke(t41140, NM(148), SITE(26274), t41141, uint32_t(2)); }); });
(void)({ const Value t41142 = c2_21574; ({ const Value t41143[] = {x_21588, Value((num(y_21590) - 1.3)), add(x_21588, Value((w_21589 / 2.0))), add(y_21590, Value(0.4))}; invoke(t41142, NM(329), SITE(26275), t41143, uint32_t(4)); }); });
(void)({ const Value t41144 = c2_21574; ({ const Value t41145[] = {x_21588, add(y_21590, Value(1.0)), Value((num(x_21588) - (w_21589 / 2.0))), y_21590}; invoke(t41144, NM(329), SITE(26276), t41145, uint32_t(4)); }); });
}
} }
(void)({ const Value t41149 = ({ const Value t41146[] = {({ const Value t41147 = K_21568; ({ const Value t41148[] = {get(L2_21576, NM(246), SITE(26277)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L2_21576, NM(231), SITE(26278)))))}; invoke(t41147, NM(199), SITE(26279), t41148, uint32_t(3)); }); }), Value((0.6 * num(al_21578)))}; call(css11_21575, undefined, t41146, uint32_t(2)); }); set(c2_21574, NM(49), t41149, SITE(26280)); t41149; });
(void)({ const Value t41150 = c2_21574; invoke(t41150, NM(143), SITE(26281), nullptr, uint32_t(0)); });
return undefined;
}
// y 68532
Value f2574(Value X_22320, Value z_22321, Value PY_22307, Value world_22308) { 
return ({ const Value t42847[] = {({ const Value t42848 = world_22308; ({ const Value t42849[] = {X_22320}; invoke(t42848, NM(344), SITE(27371), t42849, uint32_t(1)); }); }), z_22321}; call(PY_22307, undefined, t42847, uint32_t(2)); });
}
// function 69315
Value w2604(const Call& c) { (void)c;   const Value w_22557 = c.fn->held_()[0];  Value a2_22585 = c[0]; 
return listed({listed({Value((num(a2_22585) * num(w_22557))), Value(0.1)}), listed({Value((num(a2_22585) * num(w_22557))), Value(3.05)})});
}
// function 72297
Value w2716(const Call& c) { (void)c;     Value q2_23533 = c[0]; 
return ({ const Value t45266 = get(q2_23533, NM(1548), SITE(28832)); truthy(t45266) ? t45266 : Value(0.0); });
}
// function 80115
Value w2854(const Call& c) { (void)c;   const double a2_24782 = num(c.fn->held_()[0]); const double w_24783 = num(c.fn->held_()[1]); const double y_24802 = num(c.fn->held_()[2]);  Value __24804 = c[0]; Value v_24805 = c[1]; 
return listed({listed({Value(((a2_24782 - 0.5) + ((num(v_24805) * (w_24783 + 1.0)) / 16.0))), Value((y_24802 + 0.1))}), listed({Value(((a2_24782 - 0.5) + ((num(v_24805) * (w_24783 + 1.0)) / 16.0))), Value((y_24802 + 0.95))})});
}
// down5 83910
bool f2922(Value k_25471, Box* S37_25394) { 
return ((equal(element(get(S37_25394->v, NM(94), SITE(31285)), k_25471), Value(0.0)) && equal(element(get(S37_25394->v, NM(150), SITE(31286)), k_25471), Value(0.0))) && !truthy(element(get(S37_25394->v, NM(273), SITE(31287)), k_25471)));
}
// house4 85828
Value f2987(Value B12_25960, double w_25961, double h4_25962, double sd_25963, bool rock3_25964, Value n3_25965) { Globals& G = *now_; if (missing(n3_25965)) n3_25965 = Value(0.0); 
Value st4_25967 = ({ Value t50625 = listed({element(G.STONE3_2526, 0.0), element(G.STONE3_2526, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t50625, double(i32((num(f2988(1.0, sd_25963)) * 6.0)) | i32(0.0))); }); Value what_25968 = ({ const Value t50626[] = {G.SHOPS2_2597, n3_25965}; call(G.nameAt_2552, undefined, t50626, uint32_t(2)); }); double a2_25969 = ((-w_25961) / 2.0); double g_25970 = 4.1; Value tint4_25971 = ({ Value t50627 = listed({G.WARM17_2519, G.WARM17_2519, G.COOL_2520, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t50627, double(i32((num(f2988(3.0, sd_25963)) * 4.0)) | i32(0.0))); }); Value sign4_25972 = ({ Value t50628 = listed({G.TEAL_2522, G.ROSE_2521, G.AMBER_2523, G.WARM17_2519, G.VIOLET_2524, G.COOL_2520}); element(t50628, double(i32((num(f2988(4.0, sd_25963)) * 6.0)) | i32(0.0))); }); double floors2_25973 = Jround(((h4_25962 - g_25970) / 3.3));
if (less(f2988(5.0, sd_25963), Value(0.3), 0)) {
(void)({ const Value t50629 = B12_25960; ({ const Value t50630[] = {listed({listed({Value(a2_25969), Value(0.0)}), listed({Value(a2_25969), Value((h4_25962 - 3.0))}), listed({Value(a2_25969), Value(h4_25962), Value((a2_25969 + 3.0)), Value(h4_25962)}), listed({Value(((-a2_25969) - 3.0)), Value(h4_25962)}), listed({Value((-a2_25969)), Value(h4_25962), Value((-a2_25969)), Value((h4_25962 - 3.0))}), listed({Value((-a2_25969)), Value(0.0)})}), st4_25967}; invoke(t50629, NM(211), SITE(31935), t50630, uint32_t(2)); }); });
} else {
(void)({ const Value t50631 = B12_25960; ({ const Value t50632[] = {Value(a2_25969), Value(0.0), Value(w_25961), Value(h4_25962), st4_25967}; invoke(t50631, NM(212), SITE(31936), t50632, uint32_t(5)); }); });
}
(void)({ const Value t50633 = B12_25960; ({ const Value t50634[] = {Value((a2_25969 + 0.5)), Value(0.35), Value((w_25961 - 1.0)), Value((g_25970 - 1.0)), ({ const Value t50635 = B12_25960; ({ const Value t50636[] = {tint4_25971, Value(1.0), Value(0.42)}; invoke(t50635, NM(81), SITE(31937), t50636, uint32_t(3)); }); }), Value(0.6)}; invoke(t50633, NM(212), SITE(31938), t50634, uint32_t(6)); }); });
{ double e_25975 = 0.0;
for (; (e_25975 < 3.0); (e_25975 = (e_25975 + 1.0))) {
{
double y_25976 = (0.75 + (e_25975 * 0.72)); double X02_25977 = (a2_25969 + 1.0); double n4_25978 = std::floor(((w_25961 * 0.42) / 0.42));
(void)({ const Value t50638 = B12_25960; ({ const Value t50639[] = {Value(X02_25977), Value((y_25976 - 0.1)), Value((n4_25978 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t50638, NM(212), SITE(31939), t50639, uint32_t(6)); }); });
{ double i_25979 = 0.0;
for (; (i_25979 < n4_25978); (i_25979 = (i_25979 + 1.0))) {
{
if (less(({ const Value t50641[] = {Value(sd_25963), Value(81.0), Value(i_25979), Value(e_25975)}; call(G.hash_29, undefined, t50641, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_25980 = ({ Value t50643 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t50643, double(i32((num(({ const Value t50642[] = {Value(sd_25963), Value(82.0), Value(i_25979), Value(e_25975)}; call(G.hash_29, undefined, t50642, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t50644 = B12_25960; ({ const Value t50645[] = {Value(((X02_25977 + (i_25979 * 0.42)) + 0.04)), Value(y_25976), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t50646[] = {Value(sd_25963), Value(83.0), Value(i_25979), Value(e_25975)}; call(G.hash_29, undefined, t50646, uint32_t(4)); }))))), (truthy(get(B12_25960, NM(97), SITE(31940))) ? ({ const Value t50647[] = {listed({Value(((num(element(q2_25980, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_25980, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_25980, 2.0)) * 0.55) + 10.0))})}; call(G.css32_2599, undefined, t50647, uint32_t(1)); }) : q2_25980), Value(0.0)}; invoke(t50644, NM(212), SITE(31941), t50645, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t50648 = B12_25960; ({ const Value t50649[] = {Value((w_25961 * 0.08)), Value(0.35), Value((w_25961 * 0.22)), Value(1.05), (truthy(get(B12_25960, NM(97), SITE(31942))) ? ({ const Value t50650[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_2599, undefined, t50650, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t50648, NM(212), SITE(31943), t50649, uint32_t(6)); }); });
{ double i_25981 = 0.0;
for (; (i_25981 < 4.0); (i_25981 = (i_25981 + 1.0))) {
{
double x_25982 = ((a2_25969 + 1.5) + ((i_25981 * (w_25961 - 3.0)) / 3.0));
(void)({ const Value t50652 = B12_25960; ({ const Value t50653[] = {listed({listed({Value(x_25982), Value((g_25970 - 0.7))}), listed({Value(x_25982), Value((g_25970 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t50652, NM(204), SITE(31944), t50653, uint32_t(3)); }); });
(void)({ const Value t50654 = B12_25960; ({ const Value t50655[] = {Value(x_25982), Value((g_25970 - 1.4)), Value(0.22), ({ const Value t50656 = B12_25960; ({ const Value t50657[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t50656, NM(81), SITE(31945), t50657, uint32_t(3)); }); })}; invoke(t50654, NM(215), SITE(31946), t50655, uint32_t(4)); }); });
if (truthy(get(B12_25960, NM(97), SITE(31947)))) {
(void)({ const Value t50658 = B12_25960; ({ const Value t50659[] = {Value(x_25982), Value((g_25970 - 1.4)), Value(2.2), tint4_25971, Value(0.5)}; invoke(t50658, NM(288), SITE(31948), t50659, uint32_t(5)); }); });
}
}
} }
{ double x_25983 = (a2_25969 + 0.5);
for (; (x_25983 <= ((-a2_25969) - 0.4)); (void)(x_25983 = (x_25983 + ((w_25961 - 1.0) / 4.0)))) {
(void)({ const Value t50661 = B12_25960; ({ const Value t50662[] = {listed({listed({Value(x_25983), Value(0.35)}), listed({Value(x_25983), Value((g_25970 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t50661, NM(204), SITE(31949), t50662, uint32_t(3)); }); });
} }
(void)({ const Value t50663 = B12_25960; ({ const Value t50664[] = {Value(((-a2_25969) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t50665 = B12_25960; ({ const Value t50666[] = {tint4_25971, Value(1.0), Value(0.5)}; invoke(t50665, NM(81), SITE(31950), t50666, uint32_t(3)); }); }), Value(0.7)}; invoke(t50663, NM(212), SITE(31951), t50664, uint32_t(6)); }); });
(void)({ const Value t50667 = B12_25960; ({ const Value t50668[] = {Value(a2_25969), Value((g_25970 - 0.7)), Value(w_25961), Value(0.75), (less(f2988(6.0, sd_25963), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t50669 = sign4_25972; ({ const Value t50670[] = {Value(function(w2989, "", 1, {}, 2))}; invoke(t50669, NM(41), SITE(31952), t50670, uint32_t(1)); }); })), Value(0.4)}; invoke(t50667, NM(212), SITE(31953), t50668, uint32_t(6)); }); });
(void)({ const Value t50671 = B12_25960; ({ const Value t50672[] = {what_25968, Value((a2_25969 + (w_25961 * 0.36))), Value((g_25970 - 0.55)), Value(0.66), (truthy(get(B12_25960, NM(97), SITE(31955))) ? ({ const Value t50673 = sign4_25972; ({ const Value t50674[] = {Value(function(w2990, "", 1, {}, 2))}; invoke(t50673, NM(41), SITE(31954), t50674, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t50671, NM(60), SITE(31956), t50672, uint32_t(5)); }); });
if (less(f2988(7.0, sd_25963), Value(0.5), 0)) {
(void)({ const Value t50675 = B12_25960; ({ const Value t50676[] = {listed({listed({Value((a2_25969 + 0.3)), Value((g_25970 - 0.7))}), listed({Value(((a2_25969 - 0.2) + 0.3)), Value((g_25970 - 1.4))}), listed({Value((a2_25969 + (w_25961 * 0.62))), Value((g_25970 - 1.4))}), listed({Value((a2_25969 + (w_25961 * 0.6))), Value((g_25970 - 0.7))})}), ({ Value t50677 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t50677, double(i32((num(f2988(8.0, sd_25963)) * 3.0)) | i32(0.0))); })}; invoke(t50675, NM(211), SITE(31957), t50676, uint32_t(2)); }); });
}
{ double f3_25986 = 0.0;
for (; (f3_25986 < floors2_25973); (f3_25986 = (f3_25986 + 1.0))) {
{
double y_25987 = ((g_25970 + 0.5) + (f3_25986 * 3.3)); Value k_25988 = f2988((20.0 + f3_25986), sd_25963);
(void)({ const Value t50679 = B12_25960; ({ const Value t50680[] = {Value((a2_25969 + 0.5)), Value(((-a2_25969) - 0.5)), Value(y_25987), Value((y_25987 + 2.7)), Value((2.2 + (1.2 * num(f2988(9.0, sd_25963))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_25963 + (f3_25986 * 5.0))), Value((rock3_25964 ? 0.72 : 0.56))}; invoke(t50679, NM(1585), SITE(31958), t50680, uint32_t(10)); }); });
if (less(k_25988, Value(0.62), 0)) {
{
double X_25989 = (a2_25969 + (w_25961 * (0.06 + (0.3 * num(f2988((30.0 + f3_25986), sd_25963)))))); double W8_25990 = (w_25961 * (0.3 + (0.4 * num(f2988((40.0 + f3_25986), sd_25963)))));
(void)({ const Value t50681 = B12_25960; ({ const Value t50682[] = {Value(X_25989), Value((y_25987 - 0.35)), Value(W8_25990), Value(0.22), element(G.STONE3_2526, 2.0), Value(0.5)}; invoke(t50681, NM(212), SITE(31959), t50682, uint32_t(6)); }); });
(void)({ const Value t50683 = B12_25960; ({ const Value t50684[] = {listed({listed({Value(X_25989), Value((y_25987 + 0.65))}), listed({Value((X_25989 + W8_25990)), Value((y_25987 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t50683, NM(204), SITE(31960), t50684, uint32_t(3)); }); });
{ double e_25991 = 0.0;
for (; (e_25991 <= W8_25990); (void)(e_25991 = (e_25991 + 0.5))) {
(void)({ const Value t50686 = B12_25960; ({ const Value t50687[] = {listed({listed({Value((X_25989 + e_25991)), Value((y_25987 - 0.2))}), listed({Value((X_25989 + e_25991)), Value((y_25987 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t50686, NM(204), SITE(31961), t50687, uint32_t(4)); }); });
} }
if (less(k_25988, Value(0.34), 0)) {
(void)({ const Value t50688 = B12_25960; ({ const Value t50689[] = {Value((X_25989 + 0.1)), Value((y_25987 - 0.15)), Value((W8_25990 * 0.6)), Value(0.8), Value((sd_25963 + f3_25986))}; invoke(t50688, NM(25), SITE(31962), t50689, uint32_t(5)); }); });
} else {
if (less(k_25988, Value(0.5), 0)) {
{
(void)({ const Value t50690 = B12_25960; ({ const Value t50691[] = {listed({listed({Value((X_25989 + 0.3)), Value((y_25987 + 1.5))}), listed({Value(((X_25989 + W8_25990) - 0.3)), Value((y_25987 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t50690, NM(204), SITE(31963), t50691, uint32_t(3)); }); });
{ double e_25992 = 0.0;
for (; (e_25992 < ((W8_25990 / 0.7) - 1.0)); (e_25992 = (e_25992 + 1.0))) {
{
Value q2_25993 = ({ Value t50694 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t50694, double(i32((num(({ const Value t50693[] = {Value(sd_25963), Value(84.0), Value(e_25992), Value(f3_25986)}; call(G.hash_29, undefined, t50693, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t50695 = B12_25960; ({ const Value t50696[] = {Value(((X_25989 + 0.5) + (e_25992 * 0.7))), Value((y_25987 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_25992) & i32(1.0))))), q2_25993, Value(0.0)}; invoke(t50695, NM(212), SITE(31964), t50696, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f2988(10.0, sd_25963), Value(0.6), 0)) {
(void)({ const Value t50697 = B12_25960; ({ const Value t50698[] = {Value(a2_25969), Value(h4_25962), Value(w_25961), Value(1.5), Value(sd_25963)}; invoke(t50697, NM(25), SITE(31965), t50698, uint32_t(5)); }); });
} else {
{
(void)({ const Value t50699 = B12_25960; ({ const Value t50700[] = {Value((a2_25969 + 1.0)), Value(h4_25962), Value(2.0), Value(1.4), element(G.METAL2_2527, 0.0)}; invoke(t50699, NM(212), SITE(31966), t50700, uint32_t(5)); }); });
(void)({ const Value t50701 = B12_25960; ({ const Value t50702[] = {listed({listed({Value(((-a2_25969) - 2.0)), Value(h4_25962)}), listed({Value(((-a2_25969) - 2.0)), Value((h4_25962 + 4.0))})}), null}; invoke(t50701, NM(204), SITE(31967), t50702, uint32_t(2)); }); });
}
}
if (less(f2988(11.0, sd_25963), Value(0.4), 0)) {
{
(void)({ const Value t50703 = B12_25960; ({ const Value t50704[] = {Value(((-a2_25969) - 1.1)), Value((g_25970 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_25962 - g_25970) - 2.0))), (truthy(get(B12_25960, NM(97), SITE(31969))) ? ({ const Value t50705[] = {({ const Value t50706 = sign4_25972; ({ const Value t50707[] = {Value(function(w2991, "", 1, {}, 2))}; invoke(t50706, NM(41), SITE(31968), t50707, uint32_t(1)); }); })}; call(G.css32_2599, undefined, t50705, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t50703, NM(212), SITE(31970), t50704, uint32_t(6)); }); });
{ double e_25995 = 0.0;
for (; (e_25995 < 3.0); (e_25995 = (e_25995 + 1.0))) {
(void)({ const Value t50709 = B12_25960; ({ const Value t50710[] = {Value(((-a2_25969) - 0.7)), Value(((g_25970 + 1.7) + (e_25995 * 1.4))), Value(0.26), ({ const Value t50711 = B12_25960; ({ const Value t50712[] = {sign4_25972, Value(1.0), Value(0.7)}; invoke(t50711, NM(81), SITE(31971), t50712, uint32_t(3)); }); })}; invoke(t50709, NM(215), SITE(31972), t50710, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B12_25960, NM(97), SITE(31973)))) {
(void)({ const Value t50713 = B12_25960; ({ const Value t50714[] = {Value(0.0), Value(0.4), Value((w_25961 * 0.6)), tint4_25971, Value(0.22)}; invoke(t50713, NM(288), SITE(31974), t50714, uint32_t(5)); }); });
}
return undefined;
}
// table8 86128
Value f3030(Value K_26131, Value Q_26132, double X_26133, double z_26134, bool taken_26135) { Globals& G = *now_; 
if (truthy(get(K_26131, NM(1574), SITE(32183)))) {
return undefined;
}
double m3_26136 = ({ Value t51070 = get(K_26131, NM(166), SITE(32184)); (num(t51070) / num(add(Value(z_26134), get(K_26131, NM(257), SITE(32185))))); }); Value P14_26137 = ({ const Value t51071[] = {K_26131, ({ const Value t51072 = K_26131; ({ const Value t51073[] = {Value(X_26133), Value(z_26134)}; invoke(t51072, NM(268), SITE(32186), t51073, uint32_t(2)); }); }), ({ const Value t51074 = K_26131; ({ const Value t51075[] = {add(({ const Value t51076 = Q_26132; ({ const Value t51077[] = {Value(X_26133)}; invoke(t51076, NM(342), SITE(32187), t51077, uint32_t(1)); }); }), Value(0.3)), Value(z_26134)}; invoke(t51074, NM(269), SITE(32188), t51075, uint32_t(2)); }); }), Value(m3_26136), ({ const Value t51078 = K_26131; ({ const Value t51079[] = {get(K_26131, NM(204), SITE(32189)), Value(0.6)}; invoke(t51078, NM(198), SITE(32190), t51079, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t51071, uint32_t(5)); });
(void)({ const double t51080 = 0.8; set(get(K_26131, NM(110), SITE(32191)), NM(144), Value(t51080), SITE(32192)); t51080; });
for (Walk t51081(listed({Value((-1.0)), Value(1.0)})); t51081.next();) { Value s2_26140 = t51081.now();
(void)({ const Value t51082 = P14_26137; ({ const Value t51083[] = {listed({listed({listed({Value((num(s2_26140) * 0.75)), Value(0.0)}), listed({Value((num(s2_26140) * 0.75)), Value(0.46)}), listed({Value((num(s2_26140) * 1.02)), Value(0.46)}), listed({Value((num(s2_26140) * 1.06)), Value(0.95)})})}), f3031(listed({Value(170.0), Value(150.0), Value(120.0)}), K_26131), Value(Jmax(1.0, (0.06 * m3_26136)))}; invoke(t51082, NM(213), SITE(32193), t51083, uint32_t(3)); }); });
}
if (taken_26135) {
{
double id_26141 = std::floor((num(({ const Value t51084[] = {Value(double(i32((X_26133 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t51084, uint32_t(2)); })) * 1000000.0));
(void)f2979(K_26131, Value((X_26133 - 0.8)), Value(z_26134), ({ Obj* t51085 = object(5); copyInto(t51085, f2976(Value(id_26141))); t51085->put(NM(95), element(listed({TX(999), TX(1000), TX(1156)}), Jmod(id_26141, 3.0))); t51085->put(NM(96), Value(1.0)); t51085->put(NM(127), Value(0.0)); t51085->put(NM(1), Value(id_26141)); Value{t51085}; }), -0.0);
if (truthy(Jmod(id_26141, 4.0))) {
(void)f2979(K_26131, Value((X_26133 + 0.8)), Value(z_26134), ({ Obj* t51086 = object(5); copyInto(t51086, f2976(Value((id_26141 + 3.0)))); t51086->put(NM(95), element(listed({TX(1000), TX(999)}), Jmod(id_26141, 2.0))); t51086->put(NM(96), Value((-1.0))); t51086->put(NM(127), Value(0.0)); t51086->put(NM(1), Value((id_26141 + 2.0))); Value{t51086}; }), 0.0);
}
}
}
(void)({ const Value t51087 = P14_26137; ({ const Value t51088[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f3031(listed({Value(206.0), Value(196.0), Value(176.0)}), K_26131), Value(true)}; invoke(t51087, NM(212), SITE(32194), t51088, uint32_t(6)); }); });
(void)({ const Value t51089 = P14_26137; ({ const Value t51090[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f3031(listed({Value(120.0), Value(126.0), Value(130.0)}), K_26131), Value(Jmax(1.0, (0.07 * m3_26136)))}; invoke(t51089, NM(213), SITE(32195), t51090, uint32_t(3)); }); });
return undefined;
}
// cometAt 87203
Value f3154(Value w_26889, Value s2_26890) { Globals& G = *now_; 
Value c2_26891 = ({ const Value t52926 = w_26889; ({ const Value t52927[] = {s2_26890}; invoke(t52926, NM(66), SITE(33318), t52927, uint32_t(1)); }); }); double n3_26892 = 0.0;
if (truthy(({ const Value t52929 = get(c2_26891, NM(1271), SITE(33319)); !truthy(t52929) ? t52929 : Value(less(s2_26890, Value((num(({ Value t52928 = get(get(c2_26891, NM(1271), SITE(33320)), NM(64), SITE(33321)); add(t52928, get(get(c2_26891, NM(1271), SITE(33322)), NM(65), SITE(33323))); })) / 2.0)), 0)); }))) {
(void)(c2_26891 = ({ const Value t52930 = w_26889; ({ const Value t52931[] = {Value((num(get(c2_26891, NM(78), SITE(33324))) - 1.0))}; invoke(t52930, NM(66), SITE(33325), t52931, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_26891, NM(1271), SITE(33326))) && (({ const double t52932 = n3_26892; n3_26892 = (t52932 + 1.0); t52932; }) < 14.0))) {
(void)(c2_26891 = ({ const Value t52933 = w_26889; ({ const Value t52934[] = {Value((num(get(c2_26891, NM(78), SITE(33327))) - 1.0))}; invoke(t52933, NM(66), SITE(33328), t52934, uint32_t(1)); }); }));
}
return (({ Value t52936 = ({ const Value t52935[] = {get(w_26889, NM(86), SITE(33330)), Value(7990.0), Value(Jround(num(get(c2_26891, NM(78), SITE(33331)))))}; call(G.hash_29, undefined, t52935, uint32_t(3)); }); less(t52936, Value(G.COMET_2630), 0); }) ? made(SHAPE(494), {Value(Jround(num(get(c2_26891, NM(78), SITE(33329)))))}) : null);
}
// function 90122
Value w3276(const Call& c) { (void)c;   const double i_27922 = num(c.fn->held_()[0]); const Value K_27918 = c.fn->held_()[1];  Value e_27936 = c[0]; 
return Value(Jmod(num(add(Value(f3275(i_27922, K_27918)), e_27936)), 5.0));
}
// function 92107
Value w3396(const Call& c) { (void)c;   const Value K_28825 = c.fn->held_()[0];  Value q2_28834 = c[0]; 
return ({ const Value t57261 = get(K_28825, NM(101), SITE(35801)); ({ const Value t57262[] = {q2_28834}; invoke(t57261, NM(344), SITE(35802), t57262, uint32_t(1)); }); });
}
// function 93489
Value w3513(const Call& c) { (void)c;   const Value a2_29762 = c.fn->held_()[0];  Value e_29765 = c[0]; 
return listed({listed({Value((num(a2_29762) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_29765)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_29762) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_29765)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// W8 97630
Value f3598(double a2_30363, double y_30364, double wide4_30330, Value seed2_30331) { 
return listed({Value((((a2_30363 * wide4_30330) * 0.33) + Jmod(num(seed2_30331), 97.0))), Value((y_30364 * 1.6))});
}
// vines2 97635
Value f3599(Value sc_30365, Value X_30366, Value z_30367, Value side7_30368) { Globals& G = *now_; 
Value w_30369 = get(sc_30365, NM(30), SITE(37621));
if ((!equal(get(get(w_30369, NM(63), SITE(37622)), NM(1), SITE(37623)), TX(12)) || less(z_30367, Value(260.0), 0))) {
return null;
}
Value n3_30370 = ({ const Value t60986[] = {z_30367}; call(G.rowOf2_3046, undefined, t60986, uint32_t(1)); }); Value Q_30371 = element(G.Z4_3042, n3_30370); Value W8_30372 = element(G.PANEL2_3052, Q_30371);
if (!truthy(W8_30372)) {
return null;
}
double i_30373 = std::floor((num(X_30366) / num(W8_30372))); double k_30374 = (i_30373 + (less(side7_30368, Value(0.0), 1) ? G.OTHER_3043 : 0.0)); Value R3_30376 = ({ const Value t60987 = w_30369; ({ const Value t60988[] = {Value(({ double t60989 = (i_30373 * num(W8_30372)); (t60989 + (num(W8_30372) / 2.0)); })), Value(function(w3601, "", 1, {}, 2))}; invoke(t60987, NM(274), SITE(37624), t60988, uint32_t(2)); }); });
if (((!truthy(R3_30376) || ({ Value t60990 = f3600(0.0, w_30369, k_30374, n3_30370); less(t60990, Value((equal(Q_30371, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_30366, Value(({ double t60991 = (i_30373 * num(W8_30372)); (t60991 + (num(W8_30372) * (0.82 + (0.18 * num(f3600(1.0, w_30369, k_30374, n3_30370)))))); })), 1))) {
return null;
}
double v_30377 = ({ double t60993 = (num(Q_30371) - num(z_30367)); (t60993 / (num(Q_30371) - num(({ Value t60992 = G.Z4_3042; element(t60992, add(n3_30370, Value(1.0))); })))); });
if ((equal(Q_30371, Value(480.0)) ? ((v_30377 < 0.1) || (v_30377 > 0.6)) : (v_30377 < (0.1 + (0.22 * num(f3600(2.0, w_30369, k_30374, n3_30370))))))) {
return null;
}
return made(SHAPE(566), {({ const Value t60997 = f699(({ const Value t60995 = ({ const Value t60994[] = {get(sc_30365, NM(308), SITE(37625))}; call(G.VINES_354, undefined, t60994, uint32_t(1)); }); ({ const Value t60996[] = {Value(double(i32((num(f3600(3.0, w_30369, k_30374, n3_30370)) * 3.0)) | i32(0.0)))}; call(t60995, undefined, t60996, uint32_t(1)); }); }), undefined); ({ const Value t60998[] = {Value(function(w3602, "", 1, {}, 2))}; invoke(t60997, NM(41), SITE(37626), t60998, uint32_t(1)); }); }), Value(1.0), Value((num(W8_30372) / 26.0)), Value(1.0)});
}
// area5 99897
Value f3731(Value p_31270, Value f3_31271, Value w_31231, Value A3_31237, double S03_31234, Value S110_31235, double step4_31239, Value P14_31232, Value at14_31233, Value V3_31238) { Globals& G = *now_; 
if (less(({ Arr* t62369 = array(1); spread(t62369, f3_31271); const Value t62369r = call(G.max10_3143, undefined, t62369->a, uint32_t(t62369->n)); keep(t62369); t62369r; }), Value(1.02), 1)) {
{
double s2_31272 = (num(({ Value t62370 = element(element(p_31270, 0.0), 0.0); add(t62370, element(element(p_31270, double(i32(num(lengthOf(p_31270, SITE(38338)))) >> (u32(1.0) & 31))), 0.0)); })) / 2.0); const Value t62371 = listOf(f3728(s2_31272, w_31231)); Value n3_31273 = element(t62371, 0.0); Value g_31274 = element(t62371, 1.0); Value dark4_31276 = f3729(f3_31271, s2_31272, A3_31237);
for (Walk t62372(listed({listed({Value((-1000.0)), n3_31273, dark4_31276}), listed({n3_31273, g_31274, f3_31271}), listed({g_31274, Value(1000.0), dark4_31276})})); t62372.next();) { const Value t62373 = listOf(t62372.now()); Value lo_31289 = element(t62373, 0.0); Value hi_31290 = element(t62373, 1.0); Value c2_31291 = element(t62373, 2.0);
{
Value q2_31292 = f3732(lo_31289, hi_31290, p_31270);
if (less(lengthOf(q2_31292, SITE(38339)), Value(2.0), 1)) {
(void)f3735(q2_31292, c2_31291, S03_31234, S110_31235, step4_31239, P14_31232, at14_31233, V3_31238);
}
}
}
}
} else {
(void)f3735(p_31270, f3_31271, S03_31234, S110_31235, step4_31239, P14_31232, at14_31233, V3_31238);
}
return undefined;
}
// function 102128
Value w3795(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_31748 = c.fn->held_()[0]; const Value b_31749 = c.fn->held_()[1]; const Value c2_31750 = c.fn->held_()[2];  Value q2_31752 = c[0]; 
return ({ const bool t63482 = ((!equal(q2_31752, a2_31748) && !equal(q2_31752, b_31749)) && !equal(q2_31752, c2_31750)); !t63482 ? Value(t63482) : ({ const Value t63481[] = {listed({a2_31748, b_31749, c2_31750}), element(q2_31752, 0.0), element(q2_31752, 1.0)}; call(G.inside8_3215, undefined, t63481, uint32_t(3)); }); });
}
// p 102291
Value f3819(double t_31892, Value y_31893, double x_31885, Value w_31880, Value z_31886) { 
return listed({Value((x_31885 + ((num(w_31880) / 2.0) * std::sin(t_31892)))), y_31893, Value((num(z_31886) - ((num(w_31880) / 2.0) * std::cos(t_31892))))});
}
// function 102373
Value w3846(const Call& c) { (void)c;   const Value ys_31995 = c.fn->held_()[0];  Value y_32006 = c[0]; Value i_32007 = c[1]; 
return Value((!truthy(i_32007) || ((num(y_32006) - num(element(ys_31995, (num(i_32007) - 1.0)))) > 1.6)));
}
// function 102499
Value w3882(const Call& c) { (void)c;   const Value p_32143 = c.fn->held_()[0];  const Value t64084 = listOf(c[0]); Value q2_32144 = element(t64084, 0.0); Value close3_32145 = element(t64084, 2.0); 
return ({ const Value t64086 = ({ const Value t64085 = close3_32145; !truthy(t64085) ? t64085 : get(q2_32144, NM(1196), SITE(39780)); }); !truthy(t64086) ? t64086 : Value((f3877(p_32143, q2_32144) < 0.7)); });
}
// island 102845
Value f3923(Value f3_32438, Value at14_32439, Value t_32440, Value V3_32441) { Globals& G = *now_; 
double n3_32442 = 36.0; double cx_32443 = (num(({ Value t64441 = get(f3_32438, NM(304), SITE(40083)); add(t64441, get(f3_32438, NM(610), SITE(40084))); })) / 2.0); double cb_32444 = (num(({ Value t64442 = get(f3_32438, NM(1679), SITE(40085)); add(t64442, get(f3_32438, NM(1680), SITE(40086))); })) / 2.0); Value soil_32445 = ({ const Value t64443 = get(t_32440, NM(63), SITE(40087)); ({ const Value t64444[] = {Value(function(w3924, "", 2, {t_32440}, 2))}; invoke(t64443, NM(41), SITE(40088), t64444, uint32_t(1)); }); }); Value up6_32446 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_32447 = listed({Value(0.0), Value(0.0)});
Value top2_32449 = f3925(11.0, 0.0, n3_32442, cx_32443, at14_32439, f3_32438, cb_32444); Value foot7_32450 = f3925(14.0, (-1.6), n3_32442, cx_32443, at14_32439, f3_32438, cb_32444); Value m3_32451 = ({ const Value t64445[] = {Value(cx_32443), Value(0.0), Value(cb_32444)}; call(at14_32439, undefined, t64445, uint32_t(3)); });
{ double e_32462 = 0.0;
for (; (e_32462 < n3_32442); (e_32462 = (e_32462 + 1.0))) {
{
double g_32463 = Jmod((e_32462 + 1.0), n3_32442);
for (Walk t64447(listed({m3_32451, element(top2_32449, e_32462), element(top2_32449, g_32463)})); t64447.next();) { Value p_32464 = t64447.now();
(void)({ const Value t64448 = V3_32441; ({ const Value t64449[] = {p_32464, no_32447, get(t_32440, NM(63), SITE(40089)), Value(G.PLAIN4_3237), up6_32446}; invoke(t64448, NM(427), SITE(40090), t64449, uint32_t(5)); }); });
}
for (Walk t64450(listed({element(top2_32449, e_32462), element(foot7_32450, e_32462), element(foot7_32450, g_32463), element(top2_32449, e_32462), element(foot7_32450, g_32463), element(top2_32449, g_32463)})); t64450.next();) { Value p_32465 = t64450.now();
(void)({ const Value t64451 = V3_32441; ({ const Value t64452[] = {p_32465, no_32447, soil_32445, Value(G.PLAIN4_3237), up6_32446}; invoke(t64451, NM(427), SITE(40091), t64452, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// blind 103501
Value w3956(const Call& c) { (void)c;      
return Value(false);
}
// W8 104222
Value f4054(double i2_33289, Value h4_33290, Value C4_33253, double z_33259, double s0_33251, Value l_33263, Value P14_33246) { 
return listed({Value((num(h4_33290) * 0.4)), Value(({ double t65860 = (2.4 * f4053(i2_33289, s0_33251, l_33263, P14_33246)); (t65860 / num(element(get(C4_33253, NM(265), SITE(40983)), z_33259))); }))});
}
// function 104247
Value w4064(const Call& c) { (void)c;   const Value k_33341 = c.fn->held_()[0];  Value q2_33342 = c[0]; 
return Value((truthy(element(q2_33342, k_33341)) ? 1.0 : 0.0));
}
// front 106658
Value w4158(const Call& c) { (void)c;   const Value box10_33803 = c.fn->held_()[0]; const double W8_33804 = num(c.fn->held_()[1]); const double h4_33801 = num(c.fn->held_()[2]); const Value glass3_33807 = c.fn->held_()[3]; const double low9_33808 = num(c.fn->held_()[4]); const Value sec6_33805 = c.fn->held_()[5];  Value P14_33815 = c[0]; 
(void)({ const Value t66479 = P14_33815; ({ const Value t66480[] = {f4152(undefined, sec6_33805)}; invoke(t66479, NM(166), SITE(41321), t66480, uint32_t(1)); }); });
(void)({ const Value t66481 = P14_33815; ({ const Value t66482[] = {(truthy(box10_33803) ? glue({TX(1625), Value(((-W8_33804) * 0.86)), TX(25), Value((h4_33801 * 0.45)), TX(2430), Value((W8_33804 * 1.72)), TX(2431), Value((h4_33801 * 0.3)), TX(2430), Value(((-W8_33804) * 1.72)), TX(2427)}) : glass3_33807), TX(1414)}; invoke(t66481, NM(166), SITE(41322), t66482, uint32_t(2)); }); });
(void)({ const Value t66483 = P14_33815; ({ const Value t66484[] = {TX(173), glue({TX(1625), Value((W8_33804 * 0.6)), TX(25), Value((low9_33808 * 0.62)), TX(2430), Value((W8_33804 * 0.3)), TX(2431), Value((low9_33808 * 0.16)), TX(2430), Value(((-W8_33804) * 0.3)), TX(2427)})}; invoke(t66483, NM(225), SITE(41323), t66484, uint32_t(2)); }); });
(void)({ const Value t66485 = P14_33815; ({ const Value t66486[] = {glue({TX(1625), Value(((-W8_33804) * 0.5)), TX(25), Value((low9_33808 * 0.3)), TX(2430), Value(W8_33804), TX(2431), Value((low9_33808 * 0.14)), TX(2430), Value((-W8_33804)), TX(2427)}), TX(1414)}; invoke(t66485, NM(166), SITE(41324), t66486, uint32_t(2)); }); });
(void)({ const Value t66487 = P14_33815; ({ const Value t66488[] = {glue({TX(1625), Value(((-W8_33804) * 0.8)), TX(2432), Value((W8_33804 * 1.6)), TX(2435), Value(((-W8_33804) * 1.6)), TX(2427)}), TX(2434)}; invoke(t66487, NM(166), SITE(41325), t66488, uint32_t(2)); }); });
return undefined;
}
// put_ 106804
Value f4177(double X_33952, double Y_33953, double a3_33954, double b_33955, double wN_33935, Value D9_33941) { Globals& G = *now_; 
double q2_33956 = (((Y_33953 * wN_33935) + X_33952) * 4.0);
(void)({ const Value t67227 = ({ const Value t67226[] = {Value((128.0 + (a3_33954 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t67226, uint32_t(3)); }); put(D9_33941, Value(q2_33956), t67227); t67227; });
(void)({ const Value t67229 = ({ const Value t67228[] = {Value((128.0 + (b_33955 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t67228, uint32_t(3)); }); put(D9_33941, Value((q2_33956 + 1.0)), t67229); t67229; });
return undefined;
}
// pipe6 106934
bool f4200(double z_34117, double y_34118, Value pz_34054, Value py2_34055) { 
return (less(Value(z_34117), pz_34054, 0) && less(Value(y_34118), py2_34055, 0));
}
// function 107136
Value w4255(const Call& c) { (void)c;   const Value p_34318 = c.fn->held_()[0]; const double X_34320 = num(c.fn->held_()[1]); const Value w1_34322 = c.fn->held_()[2]; const double kS_33831 = num(c.fn->held_()[3]); const double S37_33823 = num(c.fn->held_()[4]); const double sideY_33832 = num(c.fn->held_()[5]); const double TT_33825 = num(c.fn->held_()[6]);  Value v_34367 = c[0]; 
return (truthy(get(p_34318, NM(616), SITE(41875))) ? ({ Value t67576 = element(v_34367, 2.0); f4185(t67576, ({ Value t67575 = get(p_34318, NM(616), SITE(41873)); add(t67575, Value(({ double t67574 = ((num(element(v_34367, 0.0)) - X_34320) / num(w1_34322)); (t67574 * num(({ const Value t67573 = get(p_34318, NM(766), SITE(41874)); truthy(t67573) ? t67573 : Value(0.0); }))); }))); }), kS_33831, S37_33823, sideY_33832, TT_33825); }) : listed({Value(0.0), Value(0.0)}));
}
// function 130296
Value w4416(const Call& c) { (void)c;   const double s2_35197 = num(c.fn->held_()[0]);  const Value t69149 = listOf(c[0]); Value u_35206 = element(t69149, 0.0); Value v_35207 = element(t69149, 1.0); 
return listed({Value(((-num(u_35206)) * s2_35197)), v_35207});
}
// arm2 131671
Value f4438(Value c2_35393, Value a2_35394, double i_35395, double shx_35396, Value shy_35397, Value tint4_35398) { Globals& G = *now_; 
Value cloth4_35399 = (({ Value t69454 = tint4_35398; equal(t69454, get(get(a2_35394, NM(70), SITE(42761)), NM(204), SITE(42762))); }) ? get(get(a2_35394, NM(70), SITE(42757)), NM(143), SITE(42758)) : get(get(a2_35394, NM(70), SITE(42759)), NM(312), SITE(42760)));
(void)(tint4_35398 = get(get(a2_35394, NM(70), SITE(42763)), NM(204), SITE(42764)));
Value s2_35400 = get(a2_35394, NM(64), SITE(42765)); double r_35401 = (truthy(i_35395) ? 1.0 : (-1.0)); double h4_35402 = (9.0 + (i_35395 * 2.0)); double side7_35403 = std::fabs(G.Fs_4033); Value dx_35404 = element(s2_35400, h4_35402); Value dy_35405 = element(s2_35400, (h4_35402 + 1.0));
(void)({ double t69455 = (num(shy_35397) - 0.02); Value t69456 = add(Value(shx_35396), dx_35404); Value t69457 = add(Value((num(shy_35397) - 0.02)), dy_35405); double t69458 = G.UA_3999; f4436(Value(shx_35396), Value(t69455), t69456, t69457, Value(t69458), Value(G.FA_4000), Value((-1.0))); });
double wide4_35406 = (less(element(s2_35400, 13.0), Value(1.0), 1) ? (num(element(s2_35400, 13.0)) - 1.0) : 0.0); double close3_35407 = (less(element(s2_35400, 13.0), Value(0.0), 0) ? (-num(element(s2_35400, 13.0))) : 0.0); double o_35408 = (r_35401 * num(({ const Value t69459[] = {Value(0.16), Value(0.2), Value(side7_35403)}; call(G.mix13_3984, undefined, t69459, uint32_t(3)); }))); double q2_35409 = (r_35401 * num((truthy(wide4_35406) ? ({ const Value t69460[] = {Value(0.25), Value(0.46), Value(wide4_35406)}; call(G.mix13_3984, undefined, t69460, uint32_t(3)); }) : Value((truthy(close3_35407) ? ((close3_35407 / 2.0) + 0.02) : (less(dy_35405, Value(0.4), 1) ? 0.34 : (less(dy_35405, Value(0.05), 1) ? 0.13 : (less(dx_35404, Value(0.0), 0) ? 0.15 : ((less(dx_35404, Value(0.12), 1) && less(dy_35405, Value((-0.33)), 1)) ? 0.14 : (less(dx_35404, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_35410 = (r_35401 * (truthy(wide4_35406) ? 0.28 : ((less(dx_35404, Value(0.0), 0) && less(dy_35405, Value((-0.5)), 1)) ? 0.42 : ((less(dy_35405, Value(0.05), 1) && less(dy_35405, Value(0.4), 2)) ? 0.4 : (less(dy_35405, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t69467 = ({ const Value t69461[] = {Value(shx_35396), Value(o_35408)}; call(G.fx_4034, undefined, t69461, uint32_t(2)); }); Value t69468 = ({ const Value t69462[] = {Value((num(shy_35397) - 0.03))}; call(G.fy_4035, undefined, t69462, uint32_t(1)); }); Value t69469 = ({ const Value t69463[] = {element(G.J3_4028, 0.0), Value(e_35410)}; call(G.fx_4034, undefined, t69463, uint32_t(2)); }); Value t69470 = ({ const Value t69464[] = {element(G.J3_4028, 1.0)}; call(G.fy_4035, undefined, t69464, uint32_t(1)); }); Value t69471 = ({ const Value t69465[] = {element(G.J3_4028, 2.0), Value(q2_35409)}; call(G.fx_4034, undefined, t69465, uint32_t(2)); }); Value t69472 = ({ const Value t69466[] = {element(G.J3_4028, 3.0)}; call(G.fy_4035, undefined, t69466, uint32_t(1)); }); f4437(c2_35393, 0.078, t69467, t69468, t69469, t69470, t69471, t69472, tint4_35398, cloth4_35399); });
if ((i_35395 == 1.0)) {
{
(void)({ const Value t69474 = ({ const Value t69473[] = {element(G.J3_4028, 2.0), Value(q2_35409)}; call(G.fx_4034, undefined, t69473, uint32_t(2)); }); set(a2_35394, NM(1774), t69474, SITE(42766)); t69474; });
(void)({ const Value t69476 = ({ const Value t69475[] = {element(G.J3_4028, 3.0)}; call(G.fy_4035, undefined, t69475, uint32_t(1)); }); set(a2_35394, NM(581), t69476, SITE(42767)); t69476; });
}
} else {
{
(void)({ const Value t69478 = ({ const Value t69477[] = {element(G.J3_4028, 2.0), Value(q2_35409)}; call(G.fx_4034, undefined, t69477, uint32_t(2)); }); set(a2_35394, NM(1122), t69478, SITE(42768)); t69478; });
(void)({ const Value t69480 = ({ const Value t69479[] = {element(G.J3_4028, 3.0)}; call(G.fy_4035, undefined, t69479, uint32_t(1)); }); set(a2_35394, NM(1123), t69480, SITE(42769)); t69480; });
}
}
if (less(G.Fk_4031, Value(14.0), 3)) {
{
(void)({ const Value t69481 = get(get(a2_35394, NM(70), SITE(42770)), NM(115), SITE(42771)); set(c2_35393, NM(49), t69481, SITE(42772)); t69481; });
(void)({ const Value t69482 = tint4_35398; set(c2_35393, NM(140), t69482, SITE(42773)); t69482; });
(void)({ const double t69483 = 0.8; set(c2_35393, NM(144), Value(t69483), SITE(42774)); t69483; });
(void)({ const Value t69484 = c2_35393; invoke(t69484, NM(141), SITE(42775), nullptr, uint32_t(0)); });
(void)({ const Value t69485 = c2_35393; ({ const Value t69486[] = {({ const Value t69487[] = {element(G.J3_4028, 2.0), Value(q2_35409)}; call(G.fx_4034, undefined, t69487, uint32_t(2)); }), ({ const Value t69488[] = {element(G.J3_4028, 3.0)}; call(G.fy_4035, undefined, t69488, uint32_t(1)); }), Value((0.042 * num(G.Fk_4031))), Value(0.0), Value(G.TAU61_3977)}; invoke(t69485, NM(158), SITE(42776), t69486, uint32_t(5)); }); });
(void)({ const Value t69489 = c2_35393; invoke(t69489, NM(143), SITE(42777), nullptr, uint32_t(0)); });
(void)({ const Value t69490 = c2_35393; invoke(t69490, NM(145), SITE(42778), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// late 143716
Value f4633(Value s2_36313, Value answer3_36003, Box* stamp3_35942, Box* note2_35935, Box* a2_35956, Box* own8_35943, Box* cash3_35937, Box* pay2_35936, Box* worth3_35969, Box* bodily_35990, Box* show3_35971, Box* money2_35962, Box* between6_35946, Box* known4_35940, Box* OWNED2_35989, Box* makeCar2_35957, Box* pick7_35947, Box* carName2_35952, Box* low9_35961, Box* FAULTS2_35932) { 
Value q2_36314 = get(s2_36313, NM(746), SITE(44393));
if (truthy(({ const Value t71468 = q2_36314; !truthy(t71468) ? t71468 : ({ const Value t71466 = get(q2_36314, NM(117), SITE(44394)); ({ const Value t71467[] = {TX(2794)}; invoke(t71466, NM(331), SITE(44395), t71467, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t71469 = null; set(s2_36313, NM(746), t71469, SITE(44396)); t71469; });
(void)f4543(s2_36313, q2_36314, Value((equal(get(q2_36314, NM(117), SITE(44397)), TX(2626)) ? 1.0 : 0.0)), stamp3_35942, note2_35935, a2_35956, own8_35943, cash3_35937, pay2_35936, worth3_35969, bodily_35990, show3_35971, money2_35962, between6_35946, known4_35940, OWNED2_35989, makeCar2_35957, pick7_35947, carName2_35952, low9_35961, FAULTS2_35932);
}
}
return undefined;
}
Value w4633(const Call& c) { (void)c; const Value answer3_36003 = c.fn->held_()[0]; Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_35935 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_35956 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_35937 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay2_35936 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_35969 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_35990 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show3_35971 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_35962 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_35946 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known4_35940 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_35989 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_35957 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick7_35947 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_35952 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_35961 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4633(c[0], answer3_36003, stamp3_35942, note2_35935, a2_35956, own8_35943, cash3_35937, pay2_35936, worth3_35969, bodily_35990, show3_35971, money2_35962, between6_35946, known4_35940, OWNED2_35989, makeCar2_35957, pick7_35947, carName2_35952, low9_35961, FAULTS2_35932)); }
// function 143728
Value w4637(const Call& c) { (void)c;   const Value keep4_36321 = c.fn->held_()[0]; Box* money2_35962 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_36319 = c.fn->held_()[2]; const Value at14_36320 = c.fn->held_()[3];  Value x_36322 = c[0]; 
return made(SHAPE(703), {(truthy(({ const bool t71473 = equal(get(x_36322, NM(1), SITE(44406)), TX(242)); !t71473 ? Value(t71473) : keep4_36321; })) ? get(get(x_36322, NM(619), SITE(44403)), NM(18), SITE(44404)) : get(x_36322, NM(18), SITE(44405))), get(x_36322, NM(60), SITE(44407)), (truthy(({ const Value t71483 = ({ const bool t71482 = equal(get(x_36322, NM(1), SITE(44420)), TX(242)); !t71482 ? Value(t71482) : keep4_36321; }); !truthy(t71483) ? t71483 : Value(!truthy(get(get(x_36322, NM(619), SITE(44421)), NM(1885), SITE(44422)))); })) ? TX(26) : ({ const Value t71480 = ({ const Value t71478 = listed({(truthy(get((truthy(({ const bool t71476 = equal(get(x_36322, NM(1), SITE(44412)), TX(242)); !t71476 ? Value(t71476) : keep4_36321; })) ? get(x_36322, NM(619), SITE(44411)) : x_36322), NM(457), SITE(44413))) ? ({ const Value t71474[] = {get((truthy(({ const bool t71475 = equal(get(x_36322, NM(1), SITE(44409)), TX(242)); !t71475 ? Value(t71475) : keep4_36321; })) ? get(x_36322, NM(619), SITE(44408)) : x_36322), NM(457), SITE(44410))}; call(money2_35962->v, undefined, t71474, uint32_t(1)); }) : TX(26)), f4635(get((truthy(({ const bool t71477 = equal(get(x_36322, NM(1), SITE(44415)), TX(242)); !t71477 ? Value(t71477) : keep4_36321; })) ? get(x_36322, NM(619), SITE(44414)) : x_36322), NM(1885), SITE(44416)))}); ({ const Value t71479[] = {global(NM(481), SITE(44417))}; invoke(t71478, NM(4), SITE(44418), t71479, uint32_t(1)); }); }); ({ const Value t71481[] = {TX(2701)}; invoke(t71480, NM(42), SITE(44419), t71481, uint32_t(1)); }); })), ({ const Value t71484 = done2_36319; ({ const Value t71485[] = {get(x_36322, NM(1), SITE(44423))}; invoke(t71484, NM(249), SITE(44424), t71485, uint32_t(1)); }); }), Value(equal(get(x_36322, NM(1), SITE(44425)), at14_36320))});
}
// shelfGroup 143792
Value f4640(Value s2_36328, Box* cap3_35960, Box* ch2_35949, Box* cond2_35951, Box* round53_35963) { 
Value e_36329 = f4573(s2_36328); Value t_36330 = f4574(s2_36328);
return (truthy(({ const Value t71510 = lengthOf(e_36329, SITE(44438)); truthy(t71510) ? t71510 : lengthOf(t_36330, SITE(44439)); })) ? ({ Arr* t71498 = array(2); t71498->push(made(SHAPE(704), {Value(1.0), TX(2800), TX(26), add(({ const Value t71504 = ({ Arr* t71499 = array(2); spread(t71499, ({ const Value t71500 = e_36329; ({ const Value t71501[] = {Value(function(w4641, "", 1, {Value(reinterpret_cast<uint64_t>(cap3_35960), 0)}, 2))}; invoke(t71500, NM(41), SITE(44433), t71501, uint32_t(1)); }); })); spread(t71499, ({ const Value t71502 = t_36330; ({ const Value t71503[] = {Value(function(w4642, "", 1, {}, 2))}; invoke(t71502, NM(41), SITE(44434), t71503, uint32_t(1)); }); })); Value{t71499}; }); ({ const Value t71505[] = {TX(2606)}; invoke(t71504, NM(42), SITE(44435), t71505, uint32_t(1)); }); }), TX(2645)), ({ const Value t71506 = e_36329; ({ const Value t71507[] = {Value(function(w4643, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_35949), 0), Value(reinterpret_cast<uint64_t>(cap3_35960), 0), Value(reinterpret_cast<uint64_t>(cond2_35951), 0), Value(reinterpret_cast<uint64_t>(round53_35963), 0)}, 2))}; invoke(t71506, NM(41), SITE(44436), t71507, uint32_t(1)); }); })})); spread(t71498, ({ const Value t71508 = t_36330; ({ const Value t71509[] = {Value(function(w4644, "", 1, {}, 2))}; invoke(t71508, NM(41), SITE(44437), t71509, uint32_t(1)); }); })); Value{t71498}; }) : Value(array()));
}
Value w4640(const Call& c) { (void)c; Box* cap3_35960 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_35949 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_35951 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_35963 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4640(c[0], cap3_35960, ch2_35949, cond2_35951, round53_35963)); }
// function 144379
Value w4703(const Call& c) { (void)c;     Value x_36549 = c[0]; 
return element(x_36549, 0.0);
}
// function 146148
Value w4798(const Call& c) { (void)c;   const Value car3_36891 = c.fn->held_()[0];  Value x_36906 = c[0]; 
return Value(!equal(x_36906, car3_36891));
}
// cat 148284
Value f4979(Value p_37508, Value t_37509, Value s2_37510) { if (missing(s2_37510)) s2_37510 = Value(object()); 
Value f3_37511 = TX(3663); double tail3_37512 = (std::sin((num(t_37509) * 1.3)) * 0.05); bool blink2_37513 = (Jmod(num(t_37509), 5.3) < 0.15); Value up6_37514 = get(s2_37510, NM(2081), SITE(47902));
(void)({ const Value t75415 = p_37508; ({ const Value t75416[] = {glue({TX(3664), Value((0.37 + tail3_37512)), TX(3665), Value((0.36 + tail3_37512)), TX(3666), Value((0.33 + tail3_37512)), TX(3667)}), Value(0.0), f3_37511, Value(0.035)}; invoke(t75415, NM(766), SITE(47903), t75416, uint32_t(4)); }); });
(void)({ const Value t75417 = p_37508; ({ const Value t75418[] = {TX(3668), f3_37511}; invoke(t75417, NM(766), SITE(47904), t75418, uint32_t(2)); }); });
(void)({ const Value t75419 = p_37508; ({ const Value t75420[] = {TX(3669), f3_37511}; invoke(t75419, NM(766), SITE(47905), t75420, uint32_t(2)); }); });
(void)({ const Value t75421 = p_37508; ({ const Value t75422[] = {TX(3670), f3_37511, f3_37511, Value(0.008)}; invoke(t75421, NM(766), SITE(47906), t75422, uint32_t(4)); }); });
(void)({ const Value t75423 = p_37508; ({ const Value t75424[] = {TX(3671), TX(3672), Value(0.0)}; invoke(t75423, NM(766), SITE(47907), t75424, uint32_t(3)); }); });
for (Walk t75425(listed({Value(0.065), Value(0.13)})); t75425.next();) { Value a2_37515 = t75425.now();
if (blink2_37513) { (void)({ const Value t75426 = p_37508; ({ const Value t75427[] = {listed({listed({Value((num(a2_37515) - 0.014)), Value(0.2)}), listed({add(a2_37515, Value(0.014)), Value(0.2)})}), TX(1643), Value(0.006)}; invoke(t75426, NM(168), SITE(47908), t75427, uint32_t(3)); }); });
 } else { (void)({ const Value t75428 = p_37508; ({ const Value t75429[] = {a2_37515, Value(0.2), Value(0.015), Value((truthy(up6_37514) ? 0.018 : 0.012)), TX(3673), Value(0.0)}; invoke(t75428, NM(599), SITE(47909), t75429, uint32_t(6)); }); });
 }
}
(void)({ const Value t75430 = p_37508; ({ const Value t75431[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(3674), Value(0.0)}; invoke(t75430, NM(584), SITE(47910), t75431, uint32_t(3)); }); });
return undefined;
}
Value w4979(const Call& c) { (void)c;  return Value(f4979(c[0], c[1], c[2])); }
// function 148801
Value w5021(const Call& c) { (void)c;   const Value w_37680 = c.fn->held_()[0]; const Value k_37677 = c.fn->held_()[1];  Value p2_37697 = c[0]; 
return ({ const Value t75773 = p2_37697; ({ const Value t75774[] = {Value(0.0), Value(0.0), Value((num(w_37680) / num(k_37677))), Value(0.14), TX(3713)}; invoke(t75773, NM(108), SITE(48107), t75774, uint32_t(5)); }); });
}
// hang2 150552
Value f5153(Value id_38162, Value f3_38163, Value p_38120, Value X_38115, Value B12_38119, Value k_38114, Value P14_38111) { 
Value q2_38164 = f5152(id_38162, P14_38111);
if (truthy(q2_38164)) {
(void)({ const Value t77205 = p_38120; ({ const Value t77206[] = {({ const Value t77207[] = {get(q2_38164, NM(0), SITE(48845))}; call(X_38115, undefined, t77207, uint32_t(1)); }), Value((num(B12_38119) - (num(get(q2_38164, NM(33), SITE(48846))) * num(k_38114)))), f3_38163}; invoke(t77205, NM(6), SITE(48847), t77206, uint32_t(3)); }); });
}
return undefined;
}
// at 151706
Value w5227(const Call& c) { Globals& G = *now_; (void)c;   const Value z_38346 = c.fn->held_()[0]; const Value r_38345 = c.fn->held_()[1]; const Value y_38347 = c.fn->held_()[2]; const Value X_38344 = c.fn->held_()[3];  Value t_38349 = c[0]; 
Value u_38350 = ({ const Value t77754[] = {t_38349, Value(2.8), Value(3.9)}; call(G.S19_4773, undefined, t77754, uint32_t(3)); }); Value M7_38351 = listed({({ const Value t77755 = z_38346; ({ const Value t77756[] = {t_38349}; invoke(t77755, NM(6), SITE(49129), t77756, uint32_t(1)); }); }), ({ const Value t77757 = r_38345; ({ const Value t77758[] = {t_38349}; invoke(t77757, NM(6), SITE(49130), t77758, uint32_t(1)); }); }), ({ const Value t77759 = y_38347; ({ const Value t77760[] = {t_38349}; invoke(t77759, NM(6), SITE(49131), t77760, uint32_t(1)); }); })});
if (truthy(({ const Value t77761[] = {t_38349, Value(2.7), Value(3.9)}; call(G.on6_4774, undefined, t77761, uint32_t(3)); }))) {
(void)({ Value t77764 = element(M7_38351, 1.0); Value t77765 = ({ const Value t77762[] = {add(X_38344, Value(0.5)), add(X_38344, Value(0.72)), u_38350}; call(G.mix25_4768, undefined, t77762, uint32_t(3)); }); Value t77766 = ({ const Value t77763[] = {Value(0.62), Value(0.9), u_38350}; call(G.mix25_4768, undefined, t77763, uint32_t(3)); }); f4981(t77764, t77765, t77766, made(SHAPE(813), {Value(1.0)})); });
}
if ((less(t_38349, Value(3.9), 1) && less(t_38349, Value(12.9), 0))) {
(void)({ Value t77767 = element(M7_38351, 1.0); Value t77768 = add(X_38344, Value(0.74)); f4981(t77767, t77768, Value(0.95), made(SHAPE(813), {Value(1.0)})); });
}
if (less(t_38349, Value(13.0), 1)) {
{
(void)({ const Value t77769 = TX(1101); set(element(M7_38351, 1.0), NM(95), t77769, SITE(49132)); t77769; });
(void)({ const double t77770 = 0.0; set(element(M7_38351, 1.0), NM(104), Value(t77770), SITE(49133)); t77770; });
(void)({ const Value t77771 = TX(978); set(element(M7_38351, 2.0), NM(95), t77771, SITE(49134)); t77771; });
}
}
return made(SHAPE(843), {Value(1.0), M7_38351, listed({Value(function(w5228, "", 1, {X_38344}, 2))}), listed({Value(function(w5230, "", 1, {t_38349, X_38344, u_38350}, 2))})});
}
// fx 151911
Value w5274(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38457 = c.fn->held_()[0]; const double dead2_38452 = num(c.fn->held_()[1]); const Value G15_38450 = c.fn->held_()[2]; const Value d_38448 = c.fn->held_()[3]; const Value bad_38460 = c.fn->held_()[4];  Value x_38464 = c[0]; Value V3_38465 = c[1]; 
if ((less(t_38457, Value(0.7), 1) && less(t_38457, Value((dead2_38452 + 2.0)), 0))) {
(void)({ const Value t78086[] = {x_38464, V3_38465, G15_38450, get(d_38448, NM(92), SITE(49310)), t_38457, Value(6.0), (truthy(bad_38460) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t78088 = (truthy(bad_38460) ? 0.7 : 0.34); (t78088 * (1.0 - num(({ const Value t78087[] = {t_38457, Value(dead2_38452), Value((dead2_38452 + 2.0))}; call(G.S19_4773, undefined, t78087, uint32_t(3)); })))); }))}; call(G.hazy_4789, undefined, t78086, uint32_t(8)); });
}
return undefined;
}
// function 152018
Value w5310(const Call& c) { (void)c;   const Value h4_38577 = c.fn->held_()[0];  Value p_38580 = c[0]; 
if (equal(get(h4_38577, NM(95), SITE(49425)), TX(909))) {
(void)({ const Value t78231 = p_38580; ({ const Value t78232[] = {Value((num(get(h4_38577, NM(0), SITE(49426))) - 0.34)), Value(1.0), Value(function(w5311, "", 1, {}, 2))}; invoke(t78231, NM(410), SITE(49427), t78232, uint32_t(3)); }); });
}
return undefined;
}
// at 152062
Value w5327(const Call& c) { Globals& G = *now_; (void)c;   const Value r_38636 = c.fn->held_()[0]; const bool v_38634 = truthy(c.fn->held_()[1]); const Value d_38631 = c.fn->held_()[2]; const Value G15_38633 = c.fn->held_()[3]; const Value z_38637 = c.fn->held_()[4]; const Value X_38635 = c.fn->held_()[5];  Value t_38638 = c[0]; 
Value k_38639 = ({ const Value t78316 = r_38636; ({ const Value t78317[] = {t_38638}; invoke(t78316, NM(6), SITE(49488), t78317, uint32_t(1)); }); });
if (v_38634) {
(void)({ const double t78318 = 1.0; set(k_38639, NM(642), Value(t78318), SITE(49489)); t78318; });
}
return ({ Obj* t78319 = object(2); copyInto(t78319, ({ const Value t78320[] = {d_38631, G15_38633, t_38638}; call(G.dead_4801, undefined, t78320, uint32_t(3)); })); t78319->put(NM(2084), listed({({ const Value t78321 = z_38637; ({ const Value t78322[] = {t_38638}; invoke(t78321, NM(6), SITE(49490), t78322, uint32_t(1)); }); }), k_38639, made(SHAPE(878), {TX(2726), Value((num(X_38635) - 0.05)), Value(1.0), TX(931), t_38638})})); Value{t78319}; });
}
// function 152565
Value w5443(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_39059 = truthy(c.fn->held_()[0]); const Value t_39068 = c.fn->held_()[1];  Value p2_39077 = c[0]; 
return (lift6_39059 ? ({ const Value t79152[] = {p2_39077, t_39068}; call(G.drainer_1393, undefined, t79152, uint32_t(2)); }) : ({ const Value t79153 = p2_39077; ({ const Value t79154[] = {Value((-0.23)), Value(0.0), Value(function(w5444, "", 1, {t_39068}, 2))}; invoke(t79153, NM(410), SITE(50031), t79154, uint32_t(3)); }); }));
}
// function 153873
Value w5536(const Call& c) { (void)c;   const Value st4_39440 = c.fn->held_()[0]; const Value q2_39442 = c.fn->held_()[1]; const Value id_39441 = c.fn->held_()[2];   
return ({ const bool t79762 = equal(get(st4_39440, NM(1939), SITE(50379)), q2_39442); !t79762 ? Value(t79762) : f5535(0.0, id_39441, st4_39440, q2_39442); });
}
// at 155501
Value w5607(const Call& c) { Globals& G = *now_; (void)c;   const double run9_39745 = num(c.fn->held_()[0]); const Value d_39740 = c.fn->held_()[1];  Value t_39746 = c[0]; 
return made(SHAPE(981), {Value(1.0), Value(array()), made(SHAPE(975), {(less(t_39746, Value(run9_39745), 0) ? ({ const Value t80287[] = {Value(({ Value t80288 = get(d_39740, NM(1954), SITE(50809)); (num(t80288) * Jmin(1.0, (num(t_39746) / run9_39745))); }))}; call(G.sec5_4951, undefined, t80287, uint32_t(1)); }) : (truthy(({ const Value t80290[] = {Value(Jmod((num(t_39746) - run9_39745), 0.5)), Value(0.34), Value(0.5)}; call(G.on11_4944, undefined, t80290, uint32_t(3)); })) ? TX(26) : ({ const Value t80289[] = {get(d_39740, NM(1954), SITE(50810))}; call(G.sec5_4951, undefined, t80289, uint32_t(1)); }))), Value((less(t_39746, Value(run9_39745), 1) ? 1.0 : 0.0))})});
}
// function 155629
Value w5628(const Call& c) { (void)c;     Value c3_39824 = c[0]; 
return Value(!truthy(get(c3_39824, NM(1855), SITE(50941))));
}
// function 1614
Value w5908(const Call& c) { (void)c;   const double rows3_40918 = num(c.fn->held_()[0]); Box* row7_40903 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_40923 = c[0]; Value i_40924 = c[1]; 
return ({ Obj* t84050 = object(3); copyInto(t84050, it_40923); t84050->put(NM(156), Value(double(i32((num(i_40924) / rows3_40918)) | i32(0.0)))); t84050->put(NM(33), Value(({ double t84051 = Jmod(num(i_40924), rows3_40918); (t84051 * num(row7_40903->v)); }))); Value{t84050}; });
}
// function 2044
Value w5977(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_41217 = c.fn->held_()[0]; const Value red_41224 = c.fn->held_()[1]; const Value ratios_41216 = c.fn->held_()[2]; const Value x_41219 = c.fn->held_()[3]; Box* from3_41230 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_41226 = num(c.fn->held_()[5]); const Value w_41220 = c.fn->held_()[6]; const Value h4_41221 = c.fn->held_()[7]; const double foot7_41223 = num(c.fn->held_()[8]);  Value k_41236 = c[0]; Value g_41237 = c[1]; 
Value r12_41238 = ({ const Value t84664 = element(shiftAt_41217, g_41237); !t84664.none() ? t84664 : red_41224; }); double r0_41239 = (truthy(g_41237) ? ({ double t84666 = (num(({ const Value t84665 = element(shiftAt_41217, (num(g_41237) - 1.0)); !t84665.none() ? t84665 : red_41224; })) * num(k_41236)); (t84666 / num(element(ratios_41216, (num(g_41237) - 1.0)))); }) : 0.0); Value a2_41240 = listed({Value(f5975(f5974(Value(r0_41239), k_41236), vmax_41226, w_41220)), Value(f5976(Value(r0_41239), h4_41221, foot7_41223, red_41224))}); Value b_41241 = listed({Value(f5975(f5974(r12_41238, k_41236), vmax_41226, w_41220)), Value(f5976(r12_41238, h4_41221, foot7_41223, red_41224))});
(void)({ const Value t84667 = get(G.C_113, NM(59), SITE(55092)); set(x_41219, NM(140), t84667, SITE(55093)); t84667; });
(void)({ const double t84668 = 1.8; set(x_41219, NM(144), Value(t84668), SITE(55094)); t84668; });
(void)({ const Value t84669 = x_41219; invoke(t84669, NM(141), SITE(55095), nullptr, uint32_t(0)); });
if (truthy(g_41237)) {
{
(void)({ const Value t84670 = x_41219; ({ const Value t84671[] = {Value(f5975(num(from3_41230->v), vmax_41226, w_41220)), Value(f5976(({ const Value t84672 = element(shiftAt_41217, (num(g_41237) - 1.0)); !t84672.none() ? t84672 : red_41224; }), h4_41221, foot7_41223, red_41224))}; invoke(t84670, NM(148), SITE(55096), t84671, uint32_t(2)); }); });
(void)({ const Value t84673 = x_41219; ({ Arr* t84674 = array(1); spread(t84674, a2_41240); const Value t84674r = invoke(t84673, NM(147), SITE(55097), t84674->a, uint32_t(t84674->n)); keep(t84674); t84674r; }); });
}
} else {
(void)({ const Value t84675 = x_41219; ({ Arr* t84676 = array(1); spread(t84676, a2_41240); const Value t84676r = invoke(t84675, NM(148), SITE(55098), t84676->a, uint32_t(t84676->n)); keep(t84676); t84676r; }); });
}
(void)({ const Value t84677 = x_41219; ({ Arr* t84678 = array(1); spread(t84678, b_41241); const Value t84678r = invoke(t84677, NM(147), SITE(55099), t84678->a, uint32_t(t84678->n)); keep(t84678); t84678r; }); });
(void)({ const Value t84679 = x_41219; invoke(t84679, NM(145), SITE(55100), nullptr, uint32_t(0)); });
(void)(from3_41230->v = Value(f5974(r12_41238, k_41236)));
(void)({ const Value t84680[] = {x_41219, Value(toStr(add(g_41237, Value(1.0)))), Value(((num(({ Value t84681 = element(a2_41240, 0.0); add(t84681, element(b_41241, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t84682 = element(a2_41240, 1.0); add(t84682, element(b_41241, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_113, NM(60), SITE(55101)), TX(35), Value(600.0)}; call(G.label_133, undefined, t84680, uint32_t(8)); });
return undefined;
}
// back 2148
Value w5993(const Call& c) { (void)c;   const Value LEAN4_41257 = c.fn->held_()[0];  Value p_41346 = c[0]; Value S37_41347 = c[1]; Value D9_41348 = c[2]; 
(void)({ const Value t84802 = p_41346; ({ const Value t84803[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -106.0, 44.0, -86.0, 150.0, -78.0, 154.0, 70.0, 44.0, 88.0, -56.0, 106.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(4841), TX(4842), Value(1.4)}; invoke(t84802, NM(250), SITE(55185), t84803, uint32_t(5)); }); });
(void)({ const Value t84804 = p_41346; ({ const Value t84805[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(4818)}; invoke(t84804, NM(215), SITE(55186), t84805, uint32_t(4)); }); });
(void)({ const Value t84806 = p_41346; ({ const Value t84807[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(1618)}; invoke(t84806, NM(313), SITE(55187), t84807, uint32_t(5)); }); });
(void)({ const Value t84808 = p_41346; ({ const Value t84809[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(4843), TX(4844)}; invoke(t84808, NM(661), SITE(55188), t84809, uint32_t(5)); }); });
(void)({ const Value t84810 = p_41346; ({ const Value t84811[] = {S37_41347, get(S37_41347, NM(1079), SITE(55189)), get(S37_41347, NM(260), SITE(55190)), Value(87.0), Value(8.0), TX(4845)}; invoke(t84810, NM(881), SITE(55191), t84811, uint32_t(6)); }); });
(void)({ const Value t84812 = p_41346; ({ const Value t84813[] = {S37_41347, Value(91.0), made(SHAPE(1070), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(4846), TX(4846), TX(263)})})}; invoke(t84812, NM(2465), SITE(55192), t84813, uint32_t(3)); }); });
(void)({ const Value t84814 = p_41346; ({ const Value t84815[] = {S37_41347, Value(65.0), Value(14.5), TX(4846), made(SHAPE(1068), {LEAN4_41257, TX(4847)})}; invoke(t84814, NM(2466), SITE(55193), t84815, uint32_t(5)); }); });
(void)({ const Value t84816 = p_41346; ({ const Value t84817[] = {add(add(TX(4834), get(S37_41347, NM(2467), SITE(55194))), TX(4848)), Value((-56.0)), Value(32.0), Value(8.0), TX(4849), made(SHAPE(1003), {Value(1.0)})}; invoke(t84816, NM(570), SITE(55195), t84817, uint32_t(6)); }); });
(void)({ const Value t84818 = p_41346; ({ const Value t84819[] = {TX(4850), Value((-56.0)), Value((-30.0)), Value(6.6), TX(4851), made(SHAPE(1003), {Value(1.0)})}; invoke(t84818, NM(570), SITE(55196), t84819, uint32_t(6)); }); });
(void)({ const Value t84820 = p_41346; ({ const Value t84821[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(4852), TX(4853)}; invoke(t84820, NM(212), SITE(55197), t84821, uint32_t(7)); }); });
(void)({ const Value t84822 = p_41346; ({ const Value t84823[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(4256), TX(4854), Value(1.2)}; invoke(t84822, NM(212), SITE(55198), t84823, uint32_t(8)); }); });
(void)({ const Value t84824 = p_41346; ({ const Value t84825[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(4855), TX(4856)}; invoke(t84824, NM(212), SITE(55199), t84825, uint32_t(7)); }); });
{ double i_41349 = 0.0;
for (; (i_41349 < 5.0); (i_41349 = (i_41349 + 1.0))) {
(void)({ const Value t84827 = p_41346; ({ const Value t84828[] = {Value((58.0 + (i_41349 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(4857)}; invoke(t84827, NM(212), SITE(55200), t84828, uint32_t(6)); }); });
} }
return undefined;
}
// function 2298
Value w6006(const Call& c) { (void)c;   const Value clamp51_41244 = c.fn->held_()[0]; const Value p_41407 = c.fn->held_()[1];  Value f3_41412 = c[0]; Value i_41413 = c[1]; 
double x_41414 = ({ double t85071 = ((-119.0) + (num(i_41413) * 66.0)); (t85071 + (40.0 * num(({ const Value t85070[] = {f3_41412}; call(clamp51_41244, undefined, t85070, uint32_t(1)); })))); });
(void)({ const Value t85072 = p_41407; ({ const Value t85073[] = {TX(4936), Value(2.4), Value(x_41414), Value(71.0), Value(x_41414), Value(83.0)}; invoke(t85072, NM(204), SITE(55339), t85073, uint32_t(6)); }); });
return undefined;
}
// back 3342
Value w6083(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_41983 = c[0]; Value S37_41984 = c[1]; Value D9_41985 = c[2]; 
Value W8_41986 = TX(5248); Value st4_41987 = made(SHAPE(1042), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t86582 = p_41983; ({ const Value t86583[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t86584 = p_41983; ({ const Value t86585[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5249), TX(3883), TX(1692)}; invoke(t86584, NM(1043), SITE(56218), t86585, uint32_t(7)); }); }), TX(5190), Value(1.4)}; invoke(t86582, NM(250), SITE(56219), t86583, uint32_t(5)); }); });
(void)({ const Value t86586 = p_41983; ({ const Value t86587[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(4923), TX(4945), Value(1.0)}; invoke(t86586, NM(250), SITE(56220), t86587, uint32_t(5)); }); });
(void)({ const Value t86588[] = {p_41983, Value((-58.0)), Value(2.0), Value(55.0), Value(f5980(D9_41985)), made(SHAPE(1093), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st4_41987, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_41270, undefined, t86588, uint32_t(6)); });
(void)({ const Value t86589 = p_41983; ({ const Value t86590[] = {get(U2_41253, NM(97), SITE(56221)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5250)}; invoke(t86589, NM(570), SITE(56222), t86590, uint32_t(5)); }); });
(void)({ const Value t86591 = p_41983; ({ const Value t86592[] = {S37_41984, get(S37_41984, NM(1079), SITE(56223)), get(S37_41984, NM(260), SITE(56224)), Value(52.6), Value(3.8), TX(5251)}; invoke(t86591, NM(881), SITE(56225), t86592, uint32_t(6)); }); });
(void)({ const Value t86593 = p_41983; ({ const Value t86594[] = {S37_41984, Value(55.0), made(SHAPE(1094), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W8_41986, W8_41986, TX(5252)}), Value(5.0), TX(5093)})}; invoke(t86593, NM(2465), SITE(56226), t86594, uint32_t(3)); }); });
(void)({ const Value t86595 = p_41983; ({ const Value t86596[] = {S37_41984, Value(40.0), Value(11.2), W8_41986, made(SHAPE(1068), {st4_41987, TX(5093)})}; invoke(t86595, NM(2466), SITE(56227), t86596, uint32_t(5)); }); });
(void)({ const Value t86597 = p_41983; ({ const Value t86598[] = {add(add(TX(4834), get(S37_41984, NM(2467), SITE(56228))), TX(5253)), Value(58.0), Value((-20.0)), Value(6.0), TX(5250), made(SHAPE(1071), {Value(44.0)})}; invoke(t86597, NM(570), SITE(56229), t86598, uint32_t(6)); }); });
{ double k_41988 = 0.0;
for (; (k_41988 <= 4.0); (k_41988 = (k_41988 + 1.0))) {
{
Value w_41989 = ({ const Value t86600[] = {Value((212.0 - (16.0 * k_41988)))}; call(clk2_41242, undefined, t86600, uint32_t(1)); }); double c2_41990 = std::cos(num(w_41989)); double s2_41991 = std::sin(num(w_41989));
(void)({ const Value t86601 = p_41983; ({ const Value t86602[] = {((k_41988 > 3.0) ? TX(5254) : W8_41986), Value((truthy(Jmod(k_41988, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_41990 * 55.0))), Value((2.0 + (s2_41991 * 55.0))), Value((58.0 + (c2_41990 * 50.5))), Value((2.0 + (s2_41991 * 50.5)))}; invoke(t86601, NM(204), SITE(56230), t86602, uint32_t(6)); }); });
}
} }
(void)({ const Value t86603 = p_41983; ({ const Value t86604[] = {TX(2829), Value(58.0), Value(64.0), Value(5.4), TX(5250), made(SHAPE(102), {Value(5.0)})}; invoke(t86603, NM(570), SITE(56231), t86604, uint32_t(6)); }); });
for (Walk t86605(get(self, NM(1135), SITE(56232))); t86605.next();) { const Value t86606 = listOf(t86605.now()); Value X_41992 = element(t86606, 0.0); Value y_41993 = element(t86606, 1.0);
for (Walk t86607(listed({Value((-1.0)), Value(1.0)})); t86607.next();) { Value d_41994 = t86607.now();
{
{ double k_41995 = 0.0;
for (; (k_41995 <= 4.0); (k_41995 = (k_41995 + 1.0))) {
{
Value w_41996 = ({ const Value t86609[] = {Value((num(d_41994) * (130.0 - (20.0 * k_41995))))}; call(clk2_41242, undefined, t86609, uint32_t(1)); }); double c2_41997 = std::cos(num(w_41996)); double s2_41998 = std::sin(num(w_41996)); bool hot3_41999 = (less(X_41992, Value(0.0), 0) ? (less(d_41994, Value(0.0), 0) ? (k_41995 == 4.0) : (k_41995 == 0.0)) : (k_41995 == 0.0));
(void)({ const Value t86610 = p_41983; ({ const Value t86611[] = {(hot3_41999 ? TX(5254) : W8_41986), Value((truthy(Jmod(k_41995, 2.0)) ? 1.0 : 2.0)), add(X_41992, Value((c2_41997 * 27.0))), add(y_41993, Value((s2_41998 * 27.0))), add(X_41992, Value((c2_41997 * (truthy(Jmod(k_41995, 2.0)) ? 23.4 : 21.0)))), add(y_41993, Value((s2_41998 * (truthy(Jmod(k_41995, 2.0)) ? 23.4 : 21.0))))}; invoke(t86610, NM(204), SITE(56233), t86611, uint32_t(6)); }); });
}
} }
(void)({ const Value t86612 = p_41983; ({ const Value t86613[] = {(less(X_41992, Value(0.0), 0) ? (less(d_41994, Value(0.0), 0) ? TX(4794) : TX(4791)) : (less(d_41994, Value(0.0), 0) ? TX(3581) : TX(1604))), add(X_41992, Value((num(d_41994) * 11.0))), Value((num(y_41993) - 28.0)), Value(5.2), TX(5250), made(SHAPE(1085), {Value(20.0), Value(5.0)})}; invoke(t86612, NM(570), SITE(56234), t86613, uint32_t(6)); }); });
}
}
}
return undefined;
}
// tape2 3400
Value f6089(Value s2_42033, Value x_42034, Value y_42035, double w_42036, Value p_42026) { if (missing(w_42036)) w_42036 = 40.0; 
(void)({ const Value t86725 = p_42026; ({ const Value t86726[] = {Value((num(x_42034) - (w_42036 / 2.0))), Value((num(y_42035) - 4.6)), Value(w_42036), Value(9.2), Value(1.0), TX(4985), TX(5024), Value(0.5)}; invoke(t86725, NM(212), SITE(56292), t86726, uint32_t(8)); }); });
(void)({ const Value t86727 = p_42026; ({ const Value t86728[] = {s2_42033, x_42034, y_42035, Value(6.0), TX(5275), made(SHAPE(1099), {TX(5276), Value(700.0), Value((w_42036 - 5.0)), Value(5.0)})}; invoke(t86727, NM(570), SITE(56293), t86728, uint32_t(6)); }); });
return undefined;
}
// X 4813
double f6172(double i_42588, double L2_42582, Value q2_42584, double cw_42581, Value jit_42567, Value px3_42553, Box* h4_42555) { 
return ({ double t87960 = (L2_42582 + (num(element(q2_42584, (i_42588 * 2.0))) * cw_42581)); (t87960 + (truthy(jit_42567) ? ({ double t87959 = (std::sin(num(add(Value(((i_42588 * 7.3) + (cw_42581 * 31.0))), px3_42553))) * num(jit_42567)); (t87959 * num(h4_42555->v)); }) : 0.0)); });
}
// X 6908
Value w6367(const Call& c) { (void)c;     Value f3_43628 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_43628))));
}
// sight 9174
Value w6498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_44191 = c[0]; 
double k_44192 = (-Jround(num(get(i_44191, NM(64), SITE(59864)))));
Value b_44193 = ({ const Value t92052 = get(self, NM(1590), SITE(59865)); ({ const Value t92053[] = {Value((k_44192 + 0.5))}; invoke(t92052, NM(159), SITE(59866), t92053, uint32_t(1)); }); });
if (({ Value t92054 = b_44193; equal(t92054, ({ 0.0; undefined; })); })) {
{
(void)(b_44193 = ({ const Value t92055 = self; ({ const Value t92056[] = {made(SHAPE(1150), {get(i_44191, NM(64), SITE(59867)), TX(165), ({ Obj* t92057 = object(2); copyInto(t92057, ({ Value t92058 = G.KIND2_325; element(t92058, (equal(get(get(get(self, NM(30), SITE(59868)), NM(63), SITE(59869)), NM(1), SITE(59870)), TX(19)) ? TX(5993) : TX(5994))); })); t92057->put(NM(322), Value(1.0)); Value{t92057}; }), Value(330.0), Value((equal(get(get(get(self, NM(30), SITE(59871)), NM(63), SITE(59872)), NM(1), SITE(59873)), TX(19)) ? 172.0 : 136.0)), Value(620.0), Value(k_44192), TX(26)}), Value(0.85)}; invoke(t92055, NM(401), SITE(59874), t92056, uint32_t(2)); }); }));
(void)({ const Value t92059 = get(self, NM(1590), SITE(59875)); ({ const Value t92060[] = {Value((k_44192 + 0.5)), b_44193}; invoke(t92059, NM(162), SITE(59876), t92060, uint32_t(2)); }); });
}
}
return b_44193;
}
// mat5 10428
Value f6600(Value q2_44811, Value a2_44812, Value css11_44806, Value mixc14_44807, Value K_44804, Value z_44805, Value L2_44808, double dark4_44809) { if (missing(a2_44812)) a2_44812 = Value(1.0); 
return ({ const Value t93611[] = {({ const Value t93612[] = {({ const Value t93613 = K_44804; ({ const Value t93614[] = {z_44805, ({ const Value t93615 = L2_44808; ({ const Value t93616[] = {q2_44811}; invoke(t93615, NM(237), SITE(60870), t93616, uint32_t(1)); }); })}; invoke(t93613, NM(256), SITE(60871), t93614, uint32_t(2)); }); }), get(L2_44808, NM(63), SITE(60872)), Value(dark4_44809)}; call(mixc14_44807, undefined, t93612, uint32_t(3)); }), a2_44812}; call(css11_44806, undefined, t93611, uint32_t(2)); });
}
Value w6600(const Call& c) { (void)c; const Value css11_44806 = c.fn->held_()[0]; const Value mixc14_44807 = c.fn->held_()[1]; const Value K_44804 = c.fn->held_()[2]; const Value z_44805 = c.fn->held_()[3]; const Value L2_44808 = c.fn->held_()[4]; const double dark4_44809 = num(c.fn->held_()[5]); return Value(f6600(c[0], c[1], css11_44806, mixc14_44807, K_44804, z_44805, L2_44808, dark4_44809)); }
// p 10768
Value f6639(Value X_44993, Value h4_44994, Value z_44995, Value K_44967) { 
return listed({({ const Value t94111 = K_44967; ({ const Value t94112[] = {X_44993, z_44995}; invoke(t94111, NM(268), SITE(61202), t94112, uint32_t(2)); }); }), ({ const Value t94113 = K_44967; ({ const Value t94114[] = {h4_44994, z_44995}; invoke(t94113, NM(269), SITE(61203), t94114, uint32_t(2)); }); })});
}
// function 13089
Value w6772(const Call& c) { (void)c;   const Value a2_45945 = c.fn->held_()[0];  const Value t96986 = listOf(c[0]); Value x_45959 = element(t96986, 0.0); Value b_45960 = element(t96986, 1.0); 
return listed({add(a2_45945, Value(((num(x_45959) - num(a2_45945)) * 0.35))), b_45960});
}
// lookOf2 14853
Value w6914(const Call& c) { Globals& G = *now_; (void)c;     Value w_47064 = c[0]; Value X_47065 = c[1]; Value i_47066 = c[2]; 
Value c2_47067 = ({ const Value t100004 = w_47064; ({ const Value t100005[] = {X_47065}; invoke(t100004, NM(66), SITE(65097), t100005, uint32_t(1)); }); }); Value own8_47068 = ({ Value t100006 = G.LOOK_489; element(t100006, get(c2_47067, NM(68), SITE(65098))); });
if (truthy(own8_47068)) {
return own8_47068;
}
Value q2_47069 = get(({ const Value t100010 = ({ const Value t100007 = w_47064; ({ const Value t100008[] = {(less(X_47065, Value((num(({ Value t100009 = get(c2_47067, NM(78), SITE(65101)); add(t100009, get(c2_47067, NM(65), SITE(65102))); })) / 2.0)), 0) ? Value((num(get(c2_47067, NM(78), SITE(65099))) - 1.0)) : add(get(c2_47067, NM(65), SITE(65100)), Value(1.0)))}; invoke(t100007, NM(66), SITE(65103), t100008, uint32_t(1)); }); }); truthy(t100010) ? t100010 : Value(object()); }), NM(68), SITE(65104));
return (less(({ const Value t100012[] = {get(w_47064, NM(86), SITE(65105)), Value(1730.0), i_47066}; call(G.hash_29, undefined, t100012, uint32_t(3)); }), Value(0.3), 0) ? TX(163) : ({ const Value t100011 = element(G.LOOK_489, q2_47069); truthy(t100011) ? t100011 : TX(163); }));
}
// a2 14875
double f6917(Value q2_47081, Value sd_47076, Value n3_47078) { Globals& G = *now_; 
return double(i32((num(({ const Value t100015[] = {sd_47076, Value(1752.0), q2_47081}; call(G.hash_29, undefined, t100015, uint32_t(3)); })) * num(n3_47078))) | i32(0.0));
}
// winter 15190
Value w6937(const Call& c) { (void)c;     Value e_47149 = c[0]; 
return Value(less(get(e_47149, NM(307), SITE(65243)), Value(0.4), 1));
}
// combine 16229
Value w7014(const Call& c) { Globals& G = *now_; (void)c;     Value K_47530 = c[0]; Value q2_47531 = c[1]; Value T4_47532 = c[2]; 
Value doy_47533 = ({ const Value t101133[] = {K_47530}; call(G.doyOf_283, undefined, t101133, uint32_t(1)); }); bool on13_47534 = (less(doy_47533, Value(186.0), 1) && less(doy_47533, Value(236.0), 0));
Value g_47535 = ({ const Value t101134[] = {K_47530, Value(70.0), Value(1.5), Value((num(({ const Value t101135 = T4_47532; ({ const Value t101136[] = {Value(1.0)}; invoke(t101135, NM(108), SITE(65847), t101136, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t101134, uint32_t(4)); }); Value X_47536 = ((on13_47534 && less(get(get(K_47530, NM(102), SITE(65851)), NM(468), SITE(65852)), Value(0.3), 0)) ? ({ Value t101137 = get(q2_47531, NM(64), SITE(65848)); add(t101137, get(g_47535, NM(0), SITE(65849))); }) : get(q2_47531, NM(64), SITE(65850))); Value d_47537 = (on13_47534 ? get(g_47535, NM(96), SITE(65853)) : Value(1.0)); const Value t101140 = listOf(({ const Value t101138 = T4_47532; ({ const Value t101139[] = {X_47536}; invoke(t101138, NM(6), SITE(65854), t101139, uint32_t(1)); }); })); Value x_47538 = element(t101140, 0.0); Value y_47539 = element(t101140, 1.0); Value P14_47540 = ({ Value t101142 = ({ Obj* t101141 = object(3); copyInto(t101141, T4_47532); t101141->put(NM(0), x_47538); t101141->put(NM(33), y_47539); Value{t101141}; }); f92(K_47530, t101142, made(SHAPE(177), {d_47537})); }); Value col_47541 = ({ Value t101143 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t101143, Jmod(std::fabs(num(get(q2_47531, NM(92), SITE(65855)))), 3.0)); });
(void)({ const Value t101144 = T4_47532; ({ const Value t101145[] = {x_47538, y_47539, Value(4.0)}; invoke(t101144, NM(289), SITE(65856), t101145, uint32_t(3)); }); });
if (!on13_47534) {
{
(void)({ const Value t101146 = K_47530; ({ const Value t101147[] = {made(SHAPE(430), {TX(1780), get(q2_47531, NM(64), SITE(65857)), Value(1.0), Value(0.0), Value(4.4), TX(6151), Value(0.0), Value(1.0), Value(true)}), get(q2_47531, NM(88), SITE(65858)), get(T4_47532, NM(1417), SITE(65859))}; invoke(t101146, NM(1454), SITE(65860), t101147, uint32_t(3)); }); });
(void)({ const Value t101148 = P14_47540; ({ const Value t101149[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t101148, NM(212), SITE(65861), t101149, uint32_t(5)); }); });
for (Walk t101150(listed({Value((-8.0)), Value((-4.0))})); t101150.next();) { Value a2_47542 = t101150.now();
(void)({ const Value t101151 = P14_47540; ({ const Value t101152[] = {a2_47542, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t101151, NM(215), SITE(65862), t101152, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t101153 = P14_47540; ({ const Value t101154[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_47541}; invoke(t101153, NM(211), SITE(65863), t101154, uint32_t(2)); }); });
(void)({ const Value t101155 = P14_47540; ({ const Value t101156[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t101155, NM(212), SITE(65864), t101156, uint32_t(5)); }); });
(void)({ const Value t101157 = P14_47540; ({ const Value t101158[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t101157, NM(215), SITE(65865), t101158, uint32_t(4)); }); });
(void)({ const Value t101159 = P14_47540; ({ const Value t101160[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t101159, NM(215), SITE(65866), t101160, uint32_t(4)); }); });
(void)({ const Value t101161 = P14_47540; ({ const Value t101162[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t101161, NM(215), SITE(65867), t101162, uint32_t(4)); }); });
(void)({ const Value t101163 = P14_47540; ({ const Value t101164[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t101163, NM(211), SITE(65868), t101164, uint32_t(2)); }); });
(void)({ const Value t101165 = P14_47540; ({ const Value t101166[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t101165, NM(215), SITE(65869), t101166, uint32_t(4)); }); });
{ double e_47543 = 0.0;
for (; (e_47543 < 3.0); (e_47543 = (e_47543 + 1.0))) {
{
double u_47544 = ({ double t101169 = (num(get(K_47530, NM(105), SITE(65870))) * 2.0); (t101169 + (({ double t101168 = e_47543; (t101168 * G.TAU6_273); }) / 3.0)); });
(void)({ const Value t101170 = P14_47540; ({ const Value t101171[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_47544) * 0.75))), Value((1.1 + (std::sin(u_47544) * 0.75)))})})}), get(P14_47540, NM(205), SITE(65871)), Value(1.0)}; invoke(t101170, NM(213), SITE(65872), t101171, uint32_t(3)); }); });
}
} }
{ double e_47545 = 0.0;
for (; (e_47545 < 7.0); (e_47545 = (e_47545 + 1.0))) {
{
Value u_47546 = ({ Value t101173 = get(K_47530, NM(105), SITE(65873)); f47(t101173, 0.4, e_47545, Value(7.0), undefined); });
(void)({ Value t101184 = get(K_47530, NM(110), SITE(65874)); Value t101185 = ({ const Value t101174 = P14_47540; ({ const Value t101175[] = {Value(((-4.0) - (num(u_47546) * 7.0)))}; invoke(t101174, NM(90), SITE(65875), t101175, uint32_t(1)); }); }); Value t101186 = ({ const Value t101176 = P14_47540; ({ const Value t101177[] = {Value((1.0 + (num(u_47546) * 1.6)))}; invoke(t101176, NM(207), SITE(65876), t101177, uint32_t(1)); }); }); double t101187 = ({ double t101178 = (0.3 + (1.5 * num(u_47546))); (t101178 * num(get(T4_47532, NM(200), SITE(65877)))); }); Value t101188 = ({ const Value t101179 = K_47530; ({ const Value t101180[] = {get(get(K_47530, NM(154), SITE(65878)), NM(246), SITE(65879)), ({ const Value t101181 = get(K_47530, NM(154), SITE(65880)); ({ const Value t101182[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t101181, NM(237), SITE(65881), t101182, uint32_t(1)); }); }), Value(0.7)}; invoke(t101179, NM(199), SITE(65882), t101180, uint32_t(3)); }); }); double t101189 = ({ double t101183 = (0.3 * (1.0 - num(u_47546))); (t101183 * Jmin(1.0, (num(u_47546) * 8.0))); }); f55(t101184, t101185, t101186, t101187, t101188, Value(t101189), Value(e_47545)); });
}
} }
return undefined;
}
// function 17976
Value w7078(const Call& c) { (void)c;     Value i_47780 = c[0]; 
return glue({TX(1625), Value(((-10.8) + (num(i_47780) * 0.61))), TX(6175)});
}
// car 19145
Value w7146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_47990 = c[0]; 
Value art2_47991 = ({ Value t102298; t102298 = ({ const Value t102299 = get(get(self, NM(809), SITE(66729)), NM(1377), SITE(66730)); if (t102299.none()) goto L102297; get(t102299, NM(1380), SITE(66731)); }); L102297: t102298; });
Value l_47992 = ({ const Value t102300 = get(q2_47990, NM(1375), SITE(66732)); ({ const Value t102301[] = {Value(function(w7147, "", 1, {art2_47991}, 2))}; invoke(t102300, NM(4), SITE(66733), t102301, uint32_t(1)); }); });
return ({ const Value t102302[] = {(truthy(lengthOf(l_47992, SITE(66735))) ? l_47992 : get(q2_47990, NM(1375), SITE(66734))), ({ const Value t102303 = self; invoke(t102303, NM(1250), SITE(66736), nullptr, uint32_t(0)); })}; call(G.pick2_614, undefined, t102302, uint32_t(2)); });
}
// fresh 19478
Value w7187(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t102860 = null; set(self, NM(1127), t102860, SITE(67292)); t102860; });
(void)({ const Value t102861 = null; set(self, NM(2574), t102861, SITE(67293)); t102861; });
(void)({ const Value t102862 = null; set(self, NM(2268), t102862, SITE(67294)); t102862; });
(void)({ const double t102863 = 0.0; set(self, NM(1272), Value(t102863), SITE(67295)); t102863; });
(void)({ const Value t102864 = construct(global(NM(375), SITE(67296)), nullptr, uint32_t(0)); set(self, NM(2234), t102864, SITE(67297)); t102864; });
return undefined;
}
// ahead 19575
Value w7195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48233 = c[0]; Value s2_48234 = c[1]; Value v_48235 = c[2]; Value st4_48236 = c[3]; Value open10_48237 = c[4]; Value time_48238 = c[5]; 
Value T4_48239 = get(self, NM(809), SITE(67462)); Value l_48240 = get(T4_48239, NM(168), SITE(67463));
Value hit2_48241 = null; double gap3_48242 = 0.0; double half5_48243 = 0.0;
for (Walk t102986(l_48240); t102986.next();) { Value o_48247 = t102986.now();
if ((((less(get(o_48247, NM(96), SITE(67464)), Value(0.0), 1) && !truthy(get(o_48247, NM(502), SITE(67465)))) && less(get(o_48247, NM(6), SITE(67466)), Value(0.7), 0)) && less(v_48235, add(get(o_48247, NM(150), SITE(67467)), Value(0.6)), 1))) {
{
double h4_48248 = (num(({ Value t102987 = get(o_48247, NM(11), SITE(67468)); add(t102987, get(T4_48239, NM(11), SITE(67469))); })) / 2.0); double g_48249 = ((num(get(o_48247, NM(64), SITE(67470))) - num(s2_48234)) - h4_48248);
if ((((g_48249 > ((-2.0) * h4_48248)) && (g_48249 < Jmax(16.0, ((num(v_48235) - num(get(o_48247, NM(150), SITE(67471)))) * 4.0)))) && (!truthy(hit2_48241) || (g_48249 < gap3_48242)))) {
{
(void)(hit2_48241 = o_48247);
(void)(gap3_48242 = g_48249);
(void)(half5_48243 = h4_48248);
}
}
}
}
}
if (truthy(get(self, NM(1127), SITE(67472)))) {
{
Value c2_48250 = get(self, NM(1127), SITE(67473)); Value o_48251 = get(c2_48250, NM(94), SITE(67474));
if (truthy(({ const bool t102994 = ((!truthy(({ const Value t102988 = l_48240; ({ const Value t102989[] = {o_48251}; invoke(t102988, NM(249), SITE(67475), t102989, uint32_t(1)); }); })) || ({ Value t102990 = get(o_48251, NM(64), SITE(67476)); less(t102990, Value((num(s2_48234) - 25.0)), 0); })) || less(time_48238, add(get(c2_48250, NM(1119), SITE(67477)), Value(3.0)), 1)); t102994 ? Value(t102994) : ({ const Value t102993 = get(c2_48250, NM(836), SITE(67478)); !truthy(t102993) ? t102993 : Value(!truthy(({ const Value t102991 = l_48240; ({ const Value t102992[] = {get(c2_48250, NM(836), SITE(67479))}; invoke(t102991, NM(249), SITE(67480), t102992, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t102995 = null; set(self, NM(1127), t102995, SITE(67481)); t102995; });
(void)({ const Value t102996 = ({ 0.0; undefined; }); set(o_48251, NM(2583), t102996, SITE(67482)); t102996; });
if (truthy(get(c2_48250, NM(2584), SITE(67483)))) {
(void)({ const double t102997 = 0.0; set(get(c2_48250, NM(2584), SITE(67484)), NM(2585), Value(t102997), SITE(67485)); t102997; });
}
}
} else {
{
double r_48252 = (num(get(c2_48250, NM(1119), SITE(67486))) - num(time_48238)); double d_48253 = ({ double t102999 = (num(get(o_48251, NM(64), SITE(67487))) - num(s2_48234)); (t102999 - (num(({ Value t102998 = get(o_48251, NM(11), SITE(67488)); add(t102998, get(T4_48239, NM(11), SITE(67489))); })) / 2.0)); });
if ((r_48252 > 0.8)) {
{
(void)({ const Value t103002 = ({ const Value t103000[] = {Value(((d_48253 / r_48252) - num(v_48235))), Value((num(get(c2_48250, NM(150), SITE(67490))) * 0.72)), Value(({ Value t103001 = get(c2_48250, NM(38), SITE(67491)); Jmin(num(t103001), (num(get(c2_48250, NM(150), SITE(67492))) * 1.25)); }))}; call(G.clamp_25, undefined, t103000, uint32_t(3)); }); set(o_48251, NM(2583), t103002, SITE(67493)); t103002; });
if (truthy(get(c2_48250, NM(2584), SITE(67494)))) {
(void)({ Value t103005 = get(c2_48250, NM(2584), SITE(67497)); ({ const Value t103004 = ({ Value t103003 = get(o_48251, NM(2583), SITE(67495)); add(t103003, get(c2_48250, NM(2586), SITE(67496))); }); set(t103005, NM(2583), t103004, SITE(67498)); t103004; }); });
}
}
}
}
}
if (truthy(get(self, NM(1127), SITE(67499)))) {
return undefined;
}
}
}
double rel_48244 = (truthy(hit2_48241) ? (num(v_48235) - num(get(hit2_48241, NM(150), SITE(67500)))) : 0.0); Value tail3_48245 = (truthy(hit2_48241) ? ({ const Value t103006 = self; ({ const Value t103007[] = {Value(gap3_48242), Value(half5_48243), Value(rel_48244)}; invoke(t103006, NM(514), SITE(67501), t103007, uint32_t(3)); }); }) : Value(0.0)); Value busy3_48246 = ({ const Value t103008 = hit2_48241; !truthy(t103008) ? t103008 : Value(((gap3_48242 < (rel_48244 * 3.6)) || less(get(T4_48239, NM(904), SITE(67502)), Value(0.1), 1))); });
if (truthy(busy3_48246)) {
{
Value due2_48254 = ({ const Value t103014 = ({ const Value t103013 = ({ const Value t103012 = ({ const Value t103011 = ({ const Value t103010 = ({ const Value t103009 = open10_48237; !truthy(t103009) ? t103009 : Value(less(get(self, NM(474), SITE(67503)), Value(0.0), 0)); }); !truthy(t103010) ? t103010 : Value(equal(get(T4_48239, NM(1441), SITE(67504)), Value(1.0))); }); !truthy(t103011) ? t103011 : Value(less(get(T4_48239, NM(904), SITE(67505)), Value(0.6), 0)); }); !truthy(t103012) ? t103012 : Value((rel_48244 > 2.5)); }); !truthy(t103013) ? t103013 : Value(less(tail3_48245, Value(9.0), 0)); }); !truthy(t103014) ? t103014 : Value(less(tail3_48245, Value(1.0), 1)); });
if (truthy(due2_48254)) {
{
Value p_48255 = ({ const Value t103015 = get(T4_48239, NM(1180), SITE(67506)); ({ const Value t103016[] = {add(s2_48234, Value(60.0))}; invoke(t103015, NM(6), SITE(67507), t103016, uint32_t(1)); }); }); bool three_48256 = less(({ const Value t103017 = self; invoke(t103017, NM(1250), SITE(67508), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t103018 = self; ({ const Value t103019[] = {s2_48234, v_48235, st4_48236, hit2_48241, tail3_48245, Value(three_48256)}; invoke(t103018, NM(1471), SITE(67509), t103019, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_48255; undefined; });
}
}
{ double i_48257 = (num(lengthOf(l_48240, SITE(67510))) - 1.0);
for (; (i_48257 >= 0.0); (i_48257 = (i_48257 - 1.0))) {
{
Value o_48258 = element(l_48240, i_48257); double d_48259 = (num(get(o_48258, NM(64), SITE(67511))) - num(s2_48234));
if ((((((less(get(o_48258, NM(96), SITE(67512)), Value(0.0), 0) && !truthy(get(o_48258, NM(502), SITE(67513)))) && !truthy(get(o_48258, NM(129), SITE(67514)))) && !truthy(get(o_48258, NM(552), SITE(67515)))) && (d_48259 > ({ double t103021 = G.FAR_651; (t103021 + (num(v_48235) * 0.3)); }))) && ({ double t103022 = (d_48259 / num(add(v_48235, get(o_48258, NM(150), SITE(67516))))); less(Value(t103022), add(tail3_48245, Value(1.6)), 0); }))) {
(void)({ const Value t103023 = l_48240; ({ const Value t103024[] = {Value(i_48257), Value(1.0)}; invoke(t103023, NM(292), SITE(67517), t103024, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t103030 = ({ const Value t103027 = ({ const Value t103026 = ({ const Value t103025 = open10_48237; !truthy(t103025) ? t103025 : Value(less(get(self, NM(1413), SITE(67518)), Value(0.0), 0)); }); !truthy(t103026) ? t103026 : Value(less(get(T4_48239, NM(904), SITE(67519)), Value(0.1), 0)); }); !truthy(t103027) ? t103027 : Value(less(get(T4_48239, NM(904), SITE(67520)), Value((-0.1)), 1)); }); !truthy(t103030) ? t103030 : Value(!truthy(({ const Value t103028 = l_48240; ({ const Value t103029[] = {Value(function(w7196, "", 1, {s2_48234, v_48235}, 2))}; invoke(t103028, NM(8), SITE(67521), t103029, uint32_t(1)); }); }))); }))) {
(void)({ const Value t103031 = self; ({ const Value t103032[] = {s2_48234, v_48235, st4_48236}; invoke(t103031, NM(2587), SITE(67522), t103032, uint32_t(3)); }); });
}
}
return undefined;
}
// roomy 19620
Value w7198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48265 = c[0]; Value b_48266 = c[1]; 
Value E2_48267 = get(get(self, NM(809), SITE(67533)), NM(261), SITE(67534));
if (truthy(E2_48267)) {
{
{ Value x_48268 = a2_48265;
for (; less(x_48268, b_48266, 0); (void)(x_48268 = add(x_48268, Value(20.0)))) {
if ((less(({ const Value t103041 = E2_48267; ({ const Value t103042[] = {x_48268, Value(1.0)}; invoke(t103041, NM(1272), SITE(67535), t103042, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t103043 = E2_48267; ({ const Value t103044[] = {x_48268, Value((-1.0))}; invoke(t103043, NM(1272), SITE(67536), t103044, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// rate 20161
Value w7242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48510 = c[0]; 
return Value(({ double t103654 = ({ double t103653 = (1.25 * num(get(self, NM(623), SITE(68189)))); (t103653 * (truthy(get(o_48510, NM(567), SITE(68190))) ? 0.78 : 1.0)); }); Jmin(t103654, (0.1 + (num(get(o_48510, NM(150), SITE(68191))) * 0.14))); }));
}
// ease2 22201
Value w7359(const Call& c) { Globals& G = *now_; (void)c;     Value x_49341 = c[0]; Value a2_49342 = c[1]; Value b_49343 = c[2]; 
Value u_49344 = ({ const Value t106193[] = {Value(({ double t106194 = (num(x_49341) - num(a2_49342)); (t106194 / (num(b_49343) - num(a2_49342))); }))}; call(G.lim_716, undefined, t106193, uint32_t(1)); });
return Value(({ double t106195 = (num(u_49344) * num(u_49344)); (t106195 * (3.0 - (2.0 * num(u_49344)))); }));
}
// downdog 22377
Value w7456(const Call& c) { (void)c;      
return made(SHAPE(1289), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// ride 22399
Value w7469(const Call& c) { Globals& G = *now_; (void)c;     Value t_49482 = c[0]; 
return made(SHAPE(1316), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t106431[] = {Value((num(t_49482) * 5.0))}; call(G.cos2_709, undefined, t106431, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t106432[] = {Value((num(t_49482) * 5.0))}; call(G.sin2_708, undefined, t106432, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t106433[] = {Value((num(t_49482) * 5.0))}; call(G.cos2_709, undefined, t106433, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t106434[] = {Value((num(t_49482) * 5.0))}; call(G.sin2_708, undefined, t106434, uint32_t(1)); })))))})})});
}
// spell 23402
Value w7504(const Call& c) { Globals& G = *now_; (void)c;     Value T4_49591 = c[0]; Value id_49592 = c[1]; Value every_49593 = c[2]; Value chance_49594 = c[3]; Value from3_49595 = c[4]; Value to_49596 = c[5]; Value ramp_49597 = c[6]; Value n3_49598 = c[7]; 
double u_49599 = ({ double t106615 = (num(T4_49591) / num(every_49593)); (t106615 + Jmod(({ double t106614 = (num(id_49592) * 0.37); (t106614 + (num(n3_49598) * 0.619)); }), 1.0)); }); Value i_49600 = ({ const Value t106616[] = {Value(u_49599)}; call(G.floor_736, undefined, t106616, uint32_t(1)); }); double f3_49601 = (u_49599 - num(i_49600));
return Value((less(({ const Value t106620[] = {Value(double(i32(num(id_49592)) | i32(0.0))), n3_49598, i_49600}; call(G.hash_29, undefined, t106620, uint32_t(3)); }), chance_49594, 0) ? ({ Value t106619 = ({ const Value t106617[] = {Value(f3_49601), from3_49595, add(from3_49595, ramp_49597)}; call(G.ease_28, undefined, t106617, uint32_t(3)); }); (num(t106619) * (1.0 - num(({ const Value t106618[] = {Value(f3_49601), Value((num(to_49596) - num(ramp_49597))), to_49596}; call(G.ease_28, undefined, t106618, uint32_t(3)); })))); }) : 0.0));
}
// spines 25541
Value w7523(const Call& c) { Globals& G = *now_; (void)c;     Value from3_49693 = c[0]; Value to_49694 = c[1]; Value n3_49695 = c[2]; Value h4_49696 = c[3]; Value y_49697 = c[4]; 
Value s2_49698 = TX(26);
{ double i_49699 = 0.0;
for (; less(Value(i_49699), n3_49695, 0); (i_49699 = (i_49699 + 1.0))) {
{
double u_49700 = ({ double t106769 = i_49699; (t106769 / (num(n3_49695) - 1.0)); }); Value X_49701 = ({ const Value t106770[] = {from3_49693, to_49694, Value(u_49700)}; call(G.mix_26, undefined, t106770, uint32_t(3)); }); Value Y_49702 = ({ const Value t106771[] = {X_49701}; call(y_49697, undefined, t106771, uint32_t(1)); }); double H6_49703 = ({ Value t106774 = ({ const Value t106772[] = {Value(u_49700)}; call(h4_49696, undefined, t106772, uint32_t(1)); }); (num(t106774) * (0.8 + (0.4 * num(({ const Value t106773[] = {Value(i_49699), Value(77.0)}; call(G.hash_29, undefined, t106773, uint32_t(2)); }))))); }); double w_49704 = ((num(({ const Value t106775[] = {Value((num(to_49694) - num(from3_49693)))}; call(G.abs3_784, undefined, t106775, uint32_t(1)); })) / num(n3_49695)) * 0.62);
(void)(s2_49698 = ({ Value t106796 = s2_49698; add(t106796, glue({TX(1625), ({ const Value t106776 = add(X_49701, Value(w_49704)); ({ const Value t106777[] = {Value(4.0)}; invoke(t106776, NM(157), SITE(71256), t106777, uint32_t(1)); }); }), TX(190), ({ const Value t106778 = Value((num(Y_49702) - 0.008)); ({ const Value t106779[] = {Value(4.0)}; invoke(t106778, NM(157), SITE(71257), t106779, uint32_t(1)); }); }), TX(1507), ({ const Value t106780 = add(X_49701, Value(0.002)); ({ const Value t106781[] = {Value(4.0)}; invoke(t106780, NM(157), SITE(71258), t106781, uint32_t(1)); }); }), TX(190), ({ const Value t106782 = add(Y_49702, Value((H6_49703 * 0.6))); ({ const Value t106783[] = {Value(4.0)}; invoke(t106782, NM(157), SITE(71259), t106783, uint32_t(1)); }); }), TX(190), ({ const Value t106784 = Value((num(X_49701) - (H6_49703 * 0.62))); ({ const Value t106785[] = {Value(4.0)}; invoke(t106784, NM(157), SITE(71260), t106785, uint32_t(1)); }); }), TX(190), ({ const Value t106786 = add(Y_49702, Value(H6_49703)); ({ const Value t106787[] = {Value(4.0)}; invoke(t106786, NM(157), SITE(71261), t106787, uint32_t(1)); }); }), TX(1507), ({ const Value t106788 = Value((num(X_49701) - (w_49704 * 0.9))); ({ const Value t106789[] = {Value(4.0)}; invoke(t106788, NM(157), SITE(71262), t106789, uint32_t(1)); }); }), TX(190), ({ const Value t106790 = add(Y_49702, Value((H6_49703 * 0.3))); ({ const Value t106791[] = {Value(4.0)}; invoke(t106790, NM(157), SITE(71263), t106791, uint32_t(1)); }); }), TX(190), ({ const Value t106792 = Value((num(X_49701) - w_49704)); ({ const Value t106793[] = {Value(4.0)}; invoke(t106792, NM(157), SITE(71264), t106793, uint32_t(1)); }); }), TX(190), ({ const Value t106794 = Value((num(Y_49702) - 0.008)); ({ const Value t106795[] = {Value(4.0)}; invoke(t106794, NM(157), SITE(71265), t106795, uint32_t(1)); }); }), TX(3439)})); }));
}
} }
return s2_49698;
}
// monkey 25891
Value w7527(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49712 = c[0]; Value x_49713 = c[1]; Value y_49714 = c[2]; Value m3_49715 = c[3]; Value o_49716 = c[4]; 
return f670(c2_49712, x_49713, y_49714, m3_49715, o_49716, get(G.KINDS3_798, NM(2640), SITE(71275)), 0.0);
}
// step 26245
Value w7548(const Call& c) { Globals& G = *now_; (void)c;     Value x_49782 = c[0]; Value a2_49783 = c[1]; Value b_49784 = c[2]; 
Value u_49785 = ({ const Value t106930[] = {Value(({ double t106931 = (num(x_49782) - num(a2_49783)); (t106931 / (num(b_49784) - num(a2_49783))); }))}; call(G.clamp_25, undefined, t106930, uint32_t(1)); });
return Value(({ double t106932 = (num(u_49785) * num(u_49785)); (t106932 * (3.0 - (2.0 * num(u_49785)))); }));
}
// inner 26565
Value w7597(const Call& c) { Globals& G = *now_; (void)c;     Value d_49996 = c[0]; 
return Value((2.1 - (0.15 * num(({ const Value t107353[] = {({ const Value t107354[] = {d_49996}; call(G.abs4_854, undefined, t107354, uint32_t(1)); }), get(G.STOP_553, NM(484), SITE(71655)), add(get(G.STOP_553, NM(484), SITE(71656)), Value(30.0))}; call(G.ease_28, undefined, t107353, uint32_t(3)); })))));
}
// group2 29797
Value w7774(const Call& c) { (void)c;     Value S37_50592 = c[0]; Value who4_50593 = c[1]; Value n3_50594 = c[2]; Value t109580 = c[3]; if (t109580.undef()) t109580 = TX(35); Value from3_50595 = t109580; Value t109581 = c[4]; if (t109581.undef()) t109581 = Value(0.9); Value gap3_50596 = t109581; 
return ({ const Value t109582 = global(NM(136), SITE(73570)); ({ const Value t109583[] = {made(SHAPE(10), {n3_50594}), Value(function(w7775, "", 2, {S37_50592, who4_50593, from3_50595, gap3_50596}, 2))}; invoke(t109582, NM(80), SITE(73571), t109583, uint32_t(2)); }); });
}
// truck 31173
Value w7790(const Call& c) { (void)c;     Value S37_50631 = c[0]; 
return ({ const Value t109740 = get(get(get(S37_50631, NM(852), SITE(73685)), NM(1382), SITE(73686)), NM(168), SITE(73687)); ({ const Value t109741[] = {Value(function(w7791, "", 1, {S37_50631}, 2))}; invoke(t109740, NM(332), SITE(73688), t109741, uint32_t(1)); }); });
}
// roll4 32868
static Sleeper g7825(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_50739 = c.fn->held_()[0]; const Value b_50740 = c.fn->held_()[1]; const Value S37_50737 = c.fn->held_()[2]; Value x_50742 = c[0]; Value end_50743 = c[1]; 
(void)({ const Value t110433 = TX(1839); set(a2_50739, NM(438), t110433, SITE(74198)); t110433; });
(void)({ const Value t110434 = TX(1839); set(a2_50739, NM(95), t110434, SITE(74199)); t110434; });
double dir_50744 = (less(x_50742, get(a2_50739, NM(0), SITE(74200)), 0) ? (-1.0) : 1.0);
(void)({ const double t110436 = ({ const double t110435 = dir_50744; set(b_50740, NM(96), Value(t110435), SITE(74201)); t110435; }); set(a2_50739, NM(96), Value(t110436), SITE(74202)); t110436; });
while ((((num(x_50742) - num(get(a2_50739, NM(0), SITE(74203)))) * dir_50744) > 0.0)) {
{
Value dt_50745 = (co_await Rest{undefined});
if (truthy(({ const Value t110437 = get(S37_50737, NM(852), SITE(74204)); ({ const Value t110438[] = {add(get(a2_50739, NM(0), SITE(74205)), Value((dir_50744 * 1.2))), get(a2_50739, NM(88), SITE(74206)), get(a2_50739, NM(0), SITE(74207)), get(a2_50739, NM(88), SITE(74208))}; invoke(t110437, NM(921), SITE(74209), t110438, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t110439 = a2_50739; const Value t110441 = get(t110439, NM(0), SITE(74210)); const Value t110442 = add(t110441, Value(((dir_50744 * 3.4) * num(dt_50745)))); set(t110439, NM(0), t110442, SITE(74211)); t110442; });
(void)({ const Value t110443 = add(get(a2_50739, NM(0), SITE(74212)), Value((dir_50744 * 0.1))); set(b_50740, NM(0), t110443, SITE(74213)); t110443; });
}
}
co_return undefined;
}
Value w7825(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7825(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33352
static Sleeper g7873(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50874 = c[0]; 
Value a2_50875 = ({ const Value t111411 = S37_50874; ({ const Value t111412[] = {TX(674)}; invoke(t111411, NM(900), SITE(74879), t111412, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111413 = a2_50875; ({ const Value t111414[] = {get(S37_50874, NM(0), SITE(74880)), get(S37_50874, NM(88), SITE(74881))}; invoke(t111413, NM(898), SITE(74882), t111414, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111415 = a2_50875; ({ const Value t111416[] = {TX(672), Value(6.0)}; invoke(t111415, NM(902), SITE(74883), t111416, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111417 = a2_50875; ({ const Value t111418[] = {TX(787), ({ const Value t111419 = S37_50874; ({ const Value t111420[] = {Value(6.0), Value(12.0)}; invoke(t111419, NM(97), SITE(74884), t111420, uint32_t(2)); }); }), made(SHAPE(98), {(truthy(({ const Value t111423 = S37_50874; ({ const Value t111424[] = {Value(0.4)}; invoke(t111423, NM(584), SITE(74886), t111424, uint32_t(1)); }); })) ? TX(1002) : (truthy(({ const Value t111421 = S37_50874; ({ const Value t111422[] = {Value(0.5)}; invoke(t111421, NM(584), SITE(74885), t111422, uint32_t(1)); }); })) ? TX(738) : ({ 0.0; undefined; })))})}; invoke(t111417, NM(902), SITE(74887), t111418, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111425 = a2_50875; ({ const Value t111426[] = {TX(664), Value(6.0), made(SHAPE(98), {TX(804)})}; invoke(t111425, NM(902), SITE(74888), t111426, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111427 = a2_50875; invoke(t111427, NM(904), SITE(74889), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7873(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7873(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33530
static Sleeper g7892(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50922 = c[0]; 
Value s2_50923 = ({ const Value t111789 = S37_50922; ({ const Value t111790[] = {TX(35), TX(32)}; invoke(t111789, NM(899), SITE(75143), t111790, uint32_t(2)); }); }); Value a2_50924 = ({ const Value t111791 = S37_50922; ({ const Value t111792[] = {({ const Value t111793 = S37_50922; ({ const Value t111794[] = {TX(902), TX(876), TX(662)}; invoke(t111793, NM(899), SITE(75144), t111794, uint32_t(3)); }); }), s2_50923}; invoke(t111791, NM(900), SITE(75145), t111792, uint32_t(2)); }); });
(void)({ const Value t111795 = TX(139); set(a2_50924, NM(10), t111795, SITE(75146)); t111795; });
(void)({ const Value t111798 = ({ const Value t111796 = S37_50922; ({ const Value t111797[] = {TX(847), TX(64), TX(6275)}; invoke(t111796, NM(899), SITE(75147), t111797, uint32_t(3)); }); }); set(a2_50924, NM(131), t111798, SITE(75148)); t111798; });
(void)(co_await Each{({ const Value t111799 = a2_50924; ({ const Value t111800[] = {get(S37_50922, NM(0), SITE(75149)), get(S37_50922, NM(88), SITE(75150))}; invoke(t111799, NM(898), SITE(75151), t111800, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111801 = a2_50924; ({ const Value t111802[] = {TX(49), Value(6.0), made(SHAPE(98), {TX(49)})}; invoke(t111801, NM(902), SITE(75152), t111802, uint32_t(3)); }); })});
if (truthy(({ const Value t111803 = S37_50922; ({ const Value t111804[] = {Value(0.3)}; invoke(t111803, NM(584), SITE(75153), t111804, uint32_t(1)); }); }))) {
{
Value c2_50925 = ({ const Value t111805 = S37_50922; ({ const Value t111806[] = {TX(139), add(get(S37_50922, NM(0), SITE(75154)), Value(0.4)), get(S37_50922, NM(88), SITE(75155))}; invoke(t111805, NM(907), SITE(75156), t111806, uint32_t(3)); }); });
(void)({ const Value t111807 = S37_50922; ({ const Value t111808[] = {TX(974), Value((-18.0)), c2_50925}; invoke(t111807, NM(882), SITE(75157), t111808, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111809 = a2_50924; ({ const Value t111810[] = {TX(916), Value(1.6), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t111809, NM(902), SITE(75158), t111810, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111811 = a2_50924; ({ const Value t111812[] = {TX(779), Value(4.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t111811, NM(902), SITE(75159), t111812, uint32_t(3)); }); })});
(void)({ const bool t111813 = true; set(c2_50925, NM(908), Value(t111813), SITE(75160)); t111813; });
}
}
(void)(co_await Each{({ const Value t111814 = a2_50924; ({ const Value t111815[] = {Value((equal(s2_50923, TX(35)) ? 1.0 : (-1.0)))}; invoke(t111814, NM(904), SITE(75161), t111815, uint32_t(1)); }); })});
co_return undefined;
}
Value w7892(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7892(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// go 34238
static Sleeper g7906(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_50970 = c[0]; Value z_50971 = c[1]; Value t111874 = c[2]; if (t111874.undef()) t111874 = Value(object()); Value o_50972 = t111874; 
if (({ Value t111875 = z_50971; equal(t111875, ({ 0.0; undefined; })); })) {
{
(void)(z_50971 = get(self, NM(88), SITE(75213)));
if (truthy(({ const Value t111877 = get(self, NM(410), SITE(75214)); !truthy(t111877) ? t111877 : Value(({ Value t111876 = get(o_50972, NM(410), SITE(75215)); equal(t111876, ({ 0.0; undefined; })); })); }))) {
(void)(o_50972 = ({ Obj* t111878 = object(2); copyInto(t111878, o_50972); t111878->put(NM(410), Value(true)); Value{t111878}; }));
}
}
}
double v_50973 = ({ Value t111882 = ({ const Value t111880 = get(o_50972, NM(879), SITE(75216)); truthy(t111880) ? t111880 : (truthy(get(o_50972, NM(311), SITE(75218))) ? Value(3.6) : ({ const Value t111879 = get(self, NM(503), SITE(75217)); truthy(t111879) ? t111879 : Value(1.25); })); }); (num(t111882) * (truthy(({ const Value t111881 = get(self, NM(117), SITE(75219)); !truthy(t111881) ? t111881 : Value(less(get(self, NM(117), SITE(75220)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_50972, NM(619), SITE(75221)))) {
(void)({ const bool t111883 = true; set(self, NM(619), Value(t111883), SITE(75222)); t111883; });
}
Value mine5_50974 = ({ const Value t111884 = Value(object()); set(self, NM(2583), t111884, SITE(75223)); t111884; });
(void)({ const Value t111885 = listed({x_50970, z_50971}); set(self, NM(1441), t111885, SITE(75224)); t111885; });
Value L2_50975 = get(get(self, NM(575), SITE(75225)), NM(852), SITE(75226));
if (((({ Value t111886 = get(self, NM(1180), SITE(75227)); equal(t111886, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(410), SITE(75228)))) && !truthy(get(self, NM(916), SITE(75229))))) {
{
if ((({ Value t111887 = get(self, NM(0), SITE(75230)); less(t111887, Value((num(element(get(L2_50975, NM(296), SITE(75231)), 0.0)) - 0.5)), 0); }) || ({ Value t111888 = get(self, NM(0), SITE(75232)); less(t111888, add(element(get(L2_50975, NM(296), SITE(75233)), 1.0), Value(0.5)), 1); }))) {
{ double n3_50978 = 0.0;
for (; truthy(({ const bool t111894 = (n3_50978 < 12.0); !t111894 ? Value(t111894) : ({ const Value t111893 = ({ const Value t111890 = get(get(self, NM(575), SITE(75234)), NM(168), SITE(75235)); ({ const Value t111891[] = {Value(function(w7907, "", 1, {self}, 2))}; invoke(t111890, NM(8), SITE(75236), t111891, uint32_t(1)); }); }); truthy(t111893) ? t111893 : ({ const Value t111892[] = {L2_50975, self, get(self, NM(0), SITE(75237)), get(self, NM(88), SITE(75238)), made(SHAPE(1354), {Value(false)})}; call(G.touch_5592, undefined, t111892, uint32_t(5)); }); }); })); (n3_50978 = (n3_50978 + 1.0))) {
(void)({ const Value t111895 = self; const Value t111897 = get(t111895, NM(0), SITE(75239)); const Value t111898 = add(t111897, Value(((({ Value t111899 = get(self, NM(0), SITE(75240)); less(t111899, element(get(L2_50975, NM(296), SITE(75241)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t111895, NM(0), t111898, SITE(75242)); t111898; });
} }
}
}
}
Value W8_50976 = ({ const Value t111900 = L2_50975; ({ const Value t111901[] = {get(self, NM(0), SITE(75243)), get(self, NM(88), SITE(75244)), x_50970, z_50971, self, get(o_50972, NM(410), SITE(75245))}; invoke(t111900, NM(1180), SITE(75246), t111901, uint32_t(6)); }); }); double last3_50977 = (num(lengthOf(W8_50976, SITE(75247))) - 1.0);
{ double n3_50980 = 0.0;
for (; (n3_50980 <= last3_50977); (n3_50980 = (n3_50980 + 1.0))) {
{
const Value t111903 = listOf(element(W8_50976, n3_50980)); Value X_50981 = element(t111903, 0.0); Value Y_50982 = element(t111903, 1.0); Value into2_50983 = element(t111903, 2.0); bool seen2_50984 = false; Value best2_50985 = Value(1000000000.0); Value slow4_50986 = Value(0.0); double free4_50987 = 0.0; double tries_50988 = 0.0;
if (truthy(({ const bool t111905 = ({ bool t111904 = !!truthy(into2_50983); !(t111904 == !!truthy(get(self, NM(410), SITE(75248)))); }); !t111905 ? Value(t111905) : get(get(self, NM(852), SITE(75249)), NM(897), SITE(75250)); }))) {
{
(void)(co_await Each{({ const Value t111906 = self; ({ const Value t111907[] = {Value(!!truthy(into2_50983))}; invoke(t111906, NM(1787), SITE(75251), t111907, uint32_t(1)); }); })});
if (!equal(get(self, NM(2583), SITE(75252)), mine5_50974)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(2583), SITE(75253)), mine5_50974)) {
co_return undefined;
}
double dx_50989 = ({ Value t111909 = X_50981; (num(t111909) - num(get(self, NM(0), SITE(75254)))); }); double dz_50990 = ({ Value t111910 = Y_50982; (num(t111910) - num(get(self, NM(88), SITE(75255)))); }); Value d_50991 = ({ const Value t111911[] = {Value(dx_50989), Value(dz_50990)}; call(G.hypot5_1024, undefined, t111911, uint32_t(2)); });
if ((((((((n3_50980 == last3_50977) && !truthy(into2_50983)) && !truthy(get(self, NM(410), SITE(75256)))) && !seen2_50984) && less(d_50991, Value(1.6), 0)) && !truthy(get(o_50972, NM(2662), SITE(75257)))) && !equal(get(self, NM(9), SITE(75258)), TX(623)))) {
{
(void)(seen2_50984 = true);
(void)({ const Value t111912 = ({ Value t111914 = X_50981; f1430(L2_50975, self, t111914, Y_50982, undefined); }); const Value t111913 = listOf(t111912); X_50981 = element(t111913, 0.0); Y_50982 = element(t111913, 1.0); t111912; });
continue;
}
}
if (less(d_50991, Value((((((n3_50980 < last3_50977) && !truthy(into2_50983)) && !truthy(get(self, NM(410), SITE(75259)))) && !truthy(element(element(W8_50976, (n3_50980 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t111915 = !!truthy(into2_50983); set(self, NM(410), Value(t111915), SITE(75260)); t111915; });
break;
}
}
Value dt_50992 = (co_await Rest{undefined}); Value q2_50993 = ({ const Value t111916[] = {d_50991, Value((v_50973 * num(dt_50992)))}; call(G.min8_1021, undefined, t111916, uint32_t(2)); });
if (less(get(self, NM(2545), SITE(75261)), Value(0.0), 1)) {
{
(void)({ const Value t111917 = self; const Value t111919 = get(t111917, NM(2545), SITE(75262)); const double t111920 = (num(t111919) - num(dt_50992)); set(t111917, NM(2545), Value(t111920), SITE(75263)); t111920; });
continue;
}
}
Value ux_50994 = Value((dx_50989 / num(d_50991))); Value uz_50995 = Value((dz_50990 / num(d_50991)));
if ((!truthy(get(self, NM(410), SITE(75264))) && !truthy(into2_50983))) {
{
if (less(d_50991, Value((num(best2_50985) - 0.25)), 0)) {
{
(void)(best2_50985 = d_50991);
(void)(slow4_50986 = Value(0.0));
}
} else {
(void)(slow4_50986 = add(slow4_50986, dt_50992));
}
if (less(slow4_50986, Value(11.0), 1)) {
{
(void)(free4_50987 = 1.6);
(void)(slow4_50986 = Value(0.0));
(tries_50988 = (tries_50988 + 1.0));
}
}
(void)(free4_50987 = ({ double t111921 = free4_50987; (t111921 - (num(dt_50992) * v_50973)); }));
Value to_50996 = (truthy(get(L2_50975, NM(382), SITE(75265))) ? listed({ux_50994, uz_50995}) : ((free4_50987 > 0.0) ? ({ const Value t111924 = ({ const bool t111923 = (tries_50988 < 3.0); !t111923 ? Value(t111923) : ({ const Value t111922[] = {L2_50975, self, X_50981, Y_50982, made(SHAPE(58), {Value(v_50973)}), made(SHAPE(1355), {Value(true)})}; call(G.ahead_5594, undefined, t111922, uint32_t(6)); }); }); truthy(t111924) ? t111924 : listed({ux_50994, uz_50995}); }) : ({ const Value t111925[] = {L2_50975, self, X_50981, Y_50982, made(SHAPE(58), {Value(v_50973)}), made(SHAPE(1356), {Value((less(slow4_50986, Value(9.0), 1) ? 0.3 : (less(slow4_50986, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_5594, undefined, t111925, uint32_t(6)); })));
if (!truthy(to_50996)) {
{
(void)({ const Value t111926 = self; invoke(t111926, NM(502), SITE(75266), nullptr, uint32_t(0)); });
(void)({ const Value t111927 = null; set(self, NM(963), t111927, SITE(75267)); t111927; });
continue;
}
}
(void)({ const Value t111928 = to_50996; const Value t111929 = listOf(t111928); ux_50994 = element(t111929, 0.0); uz_50995 = element(t111929, 1.0); t111928; });
Value nx_50997 = ({ Value t111931 = get(self, NM(0), SITE(75268)); add(t111931, Value(({ Value t111930 = ux_50994; (num(t111930) * num(add(q2_50993, Value(0.15)))); }))); }); Value nz_50998 = ({ Value t111933 = get(self, NM(88), SITE(75269)); add(t111933, Value(({ Value t111932 = uz_50995; (num(t111932) * num(add(q2_50993, Value(0.15)))); }))); }); Value g_50999 = ({ const Value t111943 = ({ const Value t111934 = L2_50975; ({ const Value t111935[] = {nx_50997, nz_50998, get(self, NM(0), SITE(75270)), get(self, NM(88), SITE(75271))}; invoke(t111934, NM(921), SITE(75272), t111935, uint32_t(4)); }); }); truthy(t111943) ? t111943 : ({ const bool t111942 = (!truthy(({ const Value t111936 = L2_50975; ({ const Value t111937[] = {x_50970, z_50971}; invoke(t111936, NM(961), SITE(75273), t111937, uint32_t(2)); }); })) && !truthy(({ const Value t111938 = L2_50975; ({ const Value t111939[] = {get(self, NM(0), SITE(75274)), get(self, NM(88), SITE(75275))}; invoke(t111938, NM(961), SITE(75276), t111939, uint32_t(2)); }); }))); !t111942 ? Value(t111942) : ({ const Value t111940 = L2_50975; ({ const Value t111941[] = {nx_50997, nz_50998}; invoke(t111940, NM(961), SITE(75277), t111941, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t111949 = g_50999; !truthy(t111949) ? t111949 : Value(({ Value t111948 = ({ const Value t111945 = add(({ const Value t111944 = get(self, NM(1426), SITE(75278)); truthy(t111944) ? t111944 : Value(0.0); }), dt_50992); set(self, NM(1426), t111945, SITE(75279)); t111945; }); less(t111948, Value((truthy(({ const Value t111947 = get(g_50999, NM(11), SITE(75280)); !truthy(t111947) ? t111947 : ({ const Value t111946 = get(g_50999, NM(908), SITE(75281)); truthy(t111946) ? t111946 : Value(less(get(g_50999, NM(104), SITE(75282)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t111950 = self; invoke(t111950, NM(502), SITE(75283), nullptr, uint32_t(0)); });
(void)(slow4_50986 = Value(0.0));
if (truthy(({ const bool t111955 = less(get(g_50999, NM(150), SITE(75284)), Value(0.1), 1); t111955 ? Value(t111955) : ({ const Value t111954 = ({ const Value t111952 = get(g_50999, NM(11), SITE(75285)); !truthy(t111952) ? t111952 : ({ const Value t111951 = get(g_50999, NM(908), SITE(75286)); truthy(t111951) ? t111951 : Value(less(get(g_50999, NM(104), SITE(75287)), Value(0.0), 0)); }); }); !truthy(t111954) ? t111954 : Value(less(({ const Value t111953 = get(self, NM(1616), SITE(75288)); truthy(t111953) ? t111953 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t111957 = add(({ const Value t111956 = get(self, NM(1616), SITE(75289)); truthy(t111956) ? t111956 : Value(0.0); }), Value(1.0)); set(self, NM(1616), t111957, SITE(75290)); t111957; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t111958 = self; ({ const Value t111959[] = {x_50970, z_50971, o_50972}; invoke(t111958, NM(898), SITE(75291), t111959, uint32_t(3)); }); })});
(void)({ const double t111960 = 0.0; set(self, NM(1616), Value(t111960), SITE(75292)); t111960; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t111964 = ({ const Value t111961[] = {Value(0.0), Value(({ Value t111963 = ({ const Value t111962 = get(self, NM(1426), SITE(75293)); truthy(t111962) ? t111962 : Value(0.0); }); (num(t111963) - (num(dt_50992) * 0.5)); }))}; call(G.max8_1022, undefined, t111961, uint32_t(2)); }); set(self, NM(1426), t111964, SITE(75294)); t111964; });
(void)({ const Value t111965 = self; const Value t111967 = get(t111965, NM(0), SITE(75295)); const Value t111968 = add(t111967, Value((num(ux_50994) * num(q2_50993)))); set(t111965, NM(0), t111968, SITE(75296)); t111968; });
(void)({ const Value t111969 = self; const Value t111971 = get(t111969, NM(88), SITE(75297)); const Value t111972 = add(t111971, Value((num(uz_50995) * num(q2_50993)))); set(t111969, NM(88), t111972, SITE(75298)); t111972; });
if ((less(({ const Value t111973[] = {ux_50994}; call(G.abs7_1023, undefined, t111973, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t111974[] = {Value(dx_50989)}; call(G.abs7_1023, undefined, t111974, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t111975 = (less(ux_50994, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(96), Value(t111975), SITE(75299)); t111975; });
}
(void)({ const Value t111976 = listed({Value((num(ux_50994) * v_50973)), Value((num(uz_50995) * v_50973))}); set(self, NM(963), t111976, SITE(75300)); t111976; });
(void)({ const Value t111977 = self; ({ const Value t111978[] = {q2_50993, Value(v_50973)}; invoke(t111977, NM(1685), SITE(75301), t111978, uint32_t(2)); }); });
if (truthy(({ Value t111980; t111980 = ({ const Value t111981 = o_50972; const Value t111982 = get(t111981, NM(924), SITE(75302)); if (t111982.none()) goto L111979; call(t111982, t111981, nullptr, uint32_t(0)); }); L111979: t111980; }))) {
{
(void)({ const Value t111983 = self; invoke(t111983, NM(502), SITE(75303), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t111984 = self; invoke(t111984, NM(502), SITE(75304), nullptr, uint32_t(0)); });
(void)({ const bool t111985 = false; set(self, NM(619), Value(t111985), SITE(75305)); t111985; });
co_return undefined;
}
Value w7906(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7906(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// p 34531
Value w7929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51074 = c[0]; 
return Value(less(({ const Value t112220 = self; invoke(t112220, NM(108), SITE(75527), nullptr, uint32_t(0)); }), q2_51074, 0));
}
// z 34682
Value w7953(const Call& c) { (void)c;   const Value g_51141 = c.fn->held_()[0];   
return Value(f7951(g_51141));
}
// end 34932
Value w7986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_51242 = c[0]; 
if (equal(S37_51242, get(self, NM(1696), SITE(76102)))) {
(void)({ const Value t112859 = null; set(self, NM(1696), t112859, SITE(76103)); t112859; });
}
for (Walk t112860(({ const Value t112861 = get(self, NM(1525), SITE(76104)); truthy(t112861) ? t112861 : Value(array()); })); t112860.next();) { Value t_51244 = t112860.now();
if (equal(get(t_51244, NM(1484), SITE(76105)), S37_51242)) {
(void)({ const Value t112862 = null; set(t_51244, NM(1484), t112862, SITE(76106)); t112862; });
}
}
Value i_51243 = ({ const Value t112863 = get(self, NM(2675), SITE(76107)); ({ const Value t112864[] = {S37_51242}; invoke(t112863, NM(334), SITE(76108), t112864, uint32_t(1)); }); });
if (less(i_51243, Value(0.0), 3)) {
(void)({ const Value t112865 = get(self, NM(2675), SITE(76109)); ({ const Value t112866[] = {i_51243, Value(1.0)}; invoke(t112865, NM(292), SITE(76110), t112866, uint32_t(2)); }); });
}
for (Walk t112867(get(S37_51242, NM(1375), SITE(76111))); t112867.next();) { Value g_51245 = t112867.now();
if (truthy(get(g_51245, NM(479), SITE(76112)))) {
{
(void)({ const bool t112868 = false; set(g_51245, NM(479), Value(t112868), SITE(76113)); t112868; });
(void)({ const Value t112871 = ({ const Value t112869[] = {({ const Value t112870 = get(g_51245, NM(65), SITE(76114)); !t112870.none() ? t112870 : Value(0.0); }), get(g_51245, NM(104), SITE(76115))}; call(G.min8_1021, undefined, t112869, uint32_t(2)); }); set(g_51245, NM(65), t112871, SITE(76116)); t112871; });
}
}
}
for (Walk t112872(({ Arr* t112873 = array(1); spread(t112873, get(self, NM(2673), SITE(76117))); Value{t112873}; })); t112872.next();) { Value q2_51246 = t112872.now();
if (equal(get(q2_51246, NM(2141), SITE(76118)), S37_51242)) {
(void)({ const Value t112874 = get(self, NM(2673), SITE(76119)); ({ const Value t112875[] = {q2_51246}; invoke(t112874, NM(476), SITE(76120), t112875, uint32_t(1)); }); });
}
}
(void)({ Value t112877; t112877 = ({ const Value t112878 = self; const Value t112879 = get(t112878, NM(1839), SITE(76121)); if (t112879.none()) goto L112876; ({ const Value t112880[] = {made(SHAPE(1380), {get(self, NM(104), SITE(76122)), get(get(S37_51242, NM(869), SITE(76123)), NM(1), SITE(76124)), get(S37_51242, NM(104), SITE(76125))})}; call(t112879, t112878, t112880, uint32_t(1)); }); }); L112876: t112877; });
return undefined;
}
// block 35119
Value w8030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_51376 = c[0]; Value z_51377 = c[1]; Value x02_51378 = c[2]; Value z0_51379 = c[3]; 
Value P14_51380 = get(get(self, NM(909), SITE(76455)), NM(64), SITE(76456));
for (Walk t113200(get(get(self, NM(1382), SITE(76457)), NM(168), SITE(76458))); t113200.next();) { Value g_51385 = t113200.now();
{
Value l_51386 = ({ const Value t113207 = ({ Value t113202; t113202 = ({ const Value t113203 = get(g_51385, NM(341), SITE(76459)); if (t113203.none()) goto L113201; get(t113203, NM(168), SITE(76460)); }); L113201: t113202; }); truthy(t113207) ? t113207 : ({ Value t113205; t113205 = ({ const Value t113206 = get(g_51385, NM(2570), SITE(76461)); if (t113206.none()) goto L113204; get(t113206, NM(168), SITE(76462)); }); L113204: t113205; }); });
if (truthy(l_51386)) {
{

if (truthy(({ const Value t113208 = f8032(x_51376, z_51377, l_51386, P14_51380); !truthy(t113208) ? t113208 : Value(!truthy(f8032(x02_51378, z0_51379, l_51386, P14_51380))); }))) {
return g_51385;
}
}
}
}
}
for (Walk t113209(get(get(self, NM(1382), SITE(76463)), NM(168), SITE(76464))); t113209.next();) { Value g_51393 = t113209.now();
{
Value b_51394 = get(g_51393, NM(212), SITE(76465));
if ((!truthy(b_51394) || (less(({ const Value t113210[] = {get(g_51393, NM(150), SITE(76466))}; call(G.abs7_1023, undefined, t113210, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_51393, NM(576), SITE(76467)))))) {
continue;
}
Value n3_51396 = f8034(x_51376, z_51377, P14_51380, b_51394);
if ((less(n3_51396, Value(0.3), 0) && less(n3_51396, Value((num(f8034(x02_51378, z0_51379, P14_51380, b_51394)) - 0.0001)), 0))) {
return g_51393;
}
}
}
for (Walk t113211(get(get(self, NM(1382), SITE(76468)), NM(168), SITE(76469))); t113211.next();) { Value g_51401 = t113211.now();
if (truthy(({ const Value t113222 = f8031(g_51401, x_51376, z_51377, P14_51380); !truthy(t113222) ? t113222 : ({ const bool t113221 = !truthy(f8031(g_51401, x02_51378, z0_51379, P14_51380)); t113221 ? Value(t113221) : ({ const Value t113220 = ({ const Value t113212 = get(g_51401, NM(908), SITE(76470)); truthy(t113212) ? t113212 : Value(less(get(g_51401, NM(104), SITE(76471)), Value(0.0), 0)); }); !truthy(t113220) ? t113220 : Value(({ Value t113219 = ({ const Value t113213[] = {Value(({ Value t113214 = add(x_51376, P14_51380); (num(t113214) - num(get(g_51401, NM(64), SITE(76472)))); })), Value((({ double t113215 = (30.0 - num(z_51377)); (t113215 - num(get(g_51401, NM(833), SITE(76473)))); }) * 2.0))}; call(G.hypot5_1024, undefined, t113213, uint32_t(2)); }); less(t113219, ({ const Value t113216[] = {Value(({ Value t113217 = add(x02_51378, P14_51380); (num(t113217) - num(get(g_51401, NM(64), SITE(76474)))); })), Value((({ double t113218 = (30.0 - num(z0_51379)); (t113218 - num(get(g_51401, NM(833), SITE(76475)))); }) * 2.0))}; call(G.hypot5_1024, undefined, t113216, uint32_t(2)); }), 0); })); }); }); }))) {
return g_51401;
}
}
return null;
}
// bezierCurveTo 37254
Value w8201(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52358 = c[0]; Value b_52359 = c[1]; Value c2_52360 = c[2]; Value d_52361 = c[3]; Value x_52362 = c[4]; Value y_52363 = c[5]; 
const Value t115251 = listOf(get(self, NM(6), SITE(77940))); Value X_52364 = element(t115251, 0.0); Value Y_52365 = element(t115251, 1.0);
{ double e_52366 = 1.0;
for (; (e_52366 <= 16.0); (e_52366 = (e_52366 + 1.0))) {
{
double t_52367 = (e_52366 / 16.0); double u_52368 = (1.0 - t_52367);
(void)({ const Value t115253 = get(self, NM(529), SITE(77941)); ({ const Value t115254[] = {listed({Value(({ double t115257 = ({ double t115256 = ({ double t115255 = (((u_52368 * u_52368) * u_52368) * num(X_52364)); (t115255 + ((((3.0 * u_52368) * u_52368) * t_52367) * num(a2_52358))); }); (t115256 + ((((3.0 * u_52368) * t_52367) * t_52367) * num(c2_52360))); }); (t115257 + (((t_52367 * t_52367) * t_52367) * num(x_52362))); })), Value(({ double t115260 = ({ double t115259 = ({ double t115258 = (((u_52368 * u_52368) * u_52368) * num(Y_52365)); (t115258 + ((((3.0 * u_52368) * u_52368) * t_52367) * num(b_52359))); }); (t115259 + ((((3.0 * u_52368) * t_52367) * t_52367) * num(d_52361))); }); (t115260 + (((t_52367 * t_52367) * t_52367) * num(y_52363))); }))})}; invoke(t115253, NM(5), SITE(77942), t115254, uint32_t(1)); }); });
}
} }
return undefined;
}
// split2 38871
Value w8251(const Call& c) { (void)c;     Value t_52611 = c[0]; 
return ({ const Value t115715 = ({ const Value t115713 = ({ const Value t115711 = ({ const Value t115708 = Value(array()); ({ const Value t115709[] = {({ const Value t115710 = t_52611; truthy(t115710) ? t115710 : Value(array()); })}; invoke(t115708, NM(366), SITE(78148), t115709, uint32_t(1)); }); }); ({ const Value t115712[] = {Value(function(w8252, "", 1, {}, 2))}; invoke(t115711, NM(452), SITE(78149), t115712, uint32_t(1)); }); }); ({ const Value t115714[] = {Value(function(w8253, "", 1, {}, 2))}; invoke(t115713, NM(41), SITE(78150), t115714, uint32_t(1)); }); }); ({ const Value t115716[] = {global(NM(481), SITE(78151))}; invoke(t115715, NM(4), SITE(78152), t115716, uint32_t(1)); }); });
}
// drum 43244
Value w8340(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_1374;
}
// ease 43245
Value w8341(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease5_1330;
}
// dirt2 43676
Value w8458(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_53154 = c[0]; 
return Value(equal(get(({ const Value t116773 = self; ({ const Value t116774[] = {X_53154}; invoke(t116773, NM(70), SITE(78661), t116774, uint32_t(1)); }); }), NM(9), SITE(78662)), TX(5)));
}
// perlin 43764
Value w8478(const Call& c) { Globals& G = *now_; (void)c;     Value P14_53228 = c[0]; Value seed2_53229 = c[1]; 
Value g_53230 = ({ const Value t116937[] = {Value(((num(P14_53228) * num(P14_53228)) * 2.0))}; construct(global(NM(490), SITE(78714)), t116937, uint32_t(1)); });
{ double i_53231 = 0.0;
for (; ({ double t116939 = i_53231; (t116939 < (num(P14_53228) * num(P14_53228))); }); (i_53231 = (i_53231 + 1.0))) {
{
double a2_53232 = ({ double t116941 = G.TAU22_1209; (t116941 * num(({ const Value t116940[] = {seed2_53229, P14_53228, Value(i_53231)}; call(G.hash_29, undefined, t116940, uint32_t(3)); }))); });
(void)({ const double t116942 = std::cos(a2_53232); put(g_53230, Value((i_53231 * 2.0)), Value(t116942)); t116942; });
(void)({ const double t116943 = std::sin(a2_53232); put(g_53230, Value(((i_53231 * 2.0) + 1.0)), Value(t116943)); t116943; });
}
} }
return Value(function(w8479, "", 2, {P14_53228, g_53230}, 2));
}
// function 44151
Value w8503(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_53432 = num(c.fn->held_()[0]); const Value W8_53427 = c.fn->held_()[1]; const Value s2_53431 = c.fn->held_()[2]; const Value ph_53429 = c.fn->held_()[3]; const Value bow4_53433 = c.fn->held_()[4]; const Value tilt2_53434 = c.fn->held_()[5]; const Value steps3_53435 = c.fn->held_()[6];  Value x_53436 = c[0]; Value y_53437 = c[1]; 
double u_53438 = ({ double t117219 = (num(x_53436) - mid6_53432); (t117219 / (num(W8_53427) * 0.5)); }); Value m3_53439 = ({ const Value t117220[] = {add(Value((num(x_53436) * 0.22)), s2_53431), Value(({ double t117221 = (num(y_53437) * 0.3); (t117221 + (num(ph_53429) * 0.01)); }))}; call(G.fb_1219, undefined, t117220, uint32_t(2)); }); Value n3_53440 = ({ const Value t117222[] = {({ Value t117223 = add(Value((num(x_53436) * 0.9)), s2_53431); add(t117223, Value((0.2 * num(m3_53439)))); }), Value((num(y_53437) * 1.1))}; call(G.fb_1219, undefined, t117222, uint32_t(2)); }); Value f3_53441 = ({ const Value t117224[] = {Value(({ double t117225 = (num(x_53436) * 2.6); (t117225 + (0.3 * num(n3_53440))); })), add(Value((num(y_53437) * 2.2)), s2_53431)}; call(G.fb_1219, undefined, t117224, uint32_t(2)); }); Value e_53442 = ({ const Value t117226[] = {Value((num(x_53436) * 6.5)), add(Value((num(y_53437) * 4.0)), s2_53431)}; call(G.fb_1219, undefined, t117226, uint32_t(2)); }); double base9_53443 = ({ double t117228 = ({ double t117227 = (0.44 - (num(bow4_53433) * Jpow(std::fabs(u_53438), 1.7))); (t117227 + (num(tilt2_53434) * u_53438)); }); (t117228 + (0.05 * num(m3_53439))); }); double rag_53444 = ({ double t117233 = ({ double t117230 = ({ double t117229 = (0.044 * num(n3_53440)); (t117229 + (0.04 * num(f3_53441))); }); (t117230 + (0.008 * num(e_53442))); }); (t117233 * (1.0 + (1.1 * num(({ const Value t117231[] = {Value((0.5 + (1.6 * num(({ const Value t117232[] = {add(Value((num(x_53436) * 0.35)), s2_53431), Value(3.3)}; call(G.fb_1219, undefined, t117232, uint32_t(2)); })))))}; call(G.clamp_25, undefined, t117231, uint32_t(1)); }))))); }); double d_53445 = ((num(y_53437) - base9_53443) - rag_53444); Value t_53446 = ({ const Value t117234[] = {Value(((num(y_53437) - base9_53443) / Jmax(0.1, (0.92 - base9_53443))))}; call(G.clamp_25, undefined, t117234, uint32_t(1)); }); double w_53447 = ({ double t117236 = ({ double t117235 = (((num(steps3_53435) * M_PI) * 2.0) * Jpow(num(t_53446), 0.8)); (t117235 + (1.8 * num(m3_53439))); }); (t117236 + (0.8 * num(n3_53440))); }); double step4_53448 = (0.5 + (0.5 * std::sin(w_53447)));
(void)(G.A_1221 = Value((({ Value t117240 = ({ const Value t117237[] = {Value(d_53445), Value((-0.03)), Value(0.06)}; call(G.ease_28, undefined, t117237, uint32_t(3)); }); (num(t117240) * (1.0 - num(({ const Value t117238[] = {({ Value t117239 = add(y_53437, Value((0.1 * num(m3_53439)))); add(t117239, Value((0.05 * num(n3_53440)))); }), Value(0.62), Value(0.98)}; call(G.ease_28, undefined, t117238, uint32_t(3)); })))); }) * (0.8 + (0.2 * step4_53448)))));
(void)(G.A_1221 = Value(({ Value t117246 = G.A_1221; Jmax(num(t117246), ({ double t117245 = ({ double t117243 = (0.3 * num(({ const Value t117241[] = {Value(d_53445), Value((-0.16)), Value(0.02)}; call(G.ease_28, undefined, t117241, uint32_t(3)); }))); (t117243 * num(({ const Value t117242[] = {Value((0.4 + (1.6 * num(f3_53441))))}; call(G.clamp_25, undefined, t117242, uint32_t(1)); }))); }); (t117245 * (1.0 - num(({ const Value t117244[] = {y_53437, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t117244, uint32_t(3)); })))); })); })));
(void)(G.H2_1222 = Value(({ double t117248 = ({ double t117247 = ((0.055 * step4_53448) * (1.0 - (0.5 * num(t_53446)))); (t117247 + (0.02 * num(n3_53440))); }); (t117248 + (0.012 * num(f3_53441))); })));
(void)(G.O_1223 = ({ const Value t117249[] = {Value(({ double t117253 = (({ double t117252 = (1.05 - (0.8 * num(({ const Value t117250[] = {t_53446, Value(0.06), Value(0.4)}; call(G.ease_28, undefined, t117250, uint32_t(3)); })))); (t117252 + (0.5 * num(({ const Value t117251[] = {t_53446, Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t117251, uint32_t(3)); })))); }) + (0.2 * (0.5 - step4_53448))); (t117253 + (0.12 * num(n3_53440))); }))}; call(G.clamp_25, undefined, t117249, uint32_t(1)); }));
return undefined;
}
// function 44334
Value w8528(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_53716 = c.fn->held_()[0]; const Value s1_53717 = c.fn->held_()[1]; const Value ph_53710 = c.fn->held_()[2]; const double ca_53713 = num(c.fn->held_()[3]); const double sa_53714 = num(c.fn->held_()[4]); const Value k_53715 = c.fn->held_()[5]; const Value s2_53709 = c.fn->held_()[6];  Value U2_53718 = c[0]; Value Z6_53719 = c[1]; Value lod_53720 = c[2]; 
Value m3_53721 = ({ const Value t117551[] = {add(Value((num(U2_53718) * 0.12)), s0_53716), ({ Value t117552 = add(Value((num(Z6_53719) * 0.12)), s1_53717); add(t117552, Value((num(ph_53710) * 0.003))); })}; call(G.fb_1219, undefined, t117551, uint32_t(2)); }); Value n3_53722 = ({ const Value t117553[] = {add(Value((num(U2_53718) * 0.5)), s1_53717), Value((num(Z6_53719) * 0.5))}; call(G.fb_1219, undefined, t117553, uint32_t(2)); }); double X_53723 = (({ double t117556 = ({ double t117555 = ({ double t117554 = (num(U2_53718) * ca_53713); (t117554 + (num(Z6_53719) * sa_53714)); }); (t117555 + (0.16 * num(m3_53721))); }); (t117556 + (0.06 * num(n3_53722))); }) * num(k_53715)); double Y_53724 = (({ double t117558 = (({ double t117557 = ((-num(U2_53718)) * sa_53714); (t117557 + (num(Z6_53719) * ca_53713)); }) * 0.62); (t117558 + (0.16 * num(m3_53721))); }) * num(k_53715));
double best2_53725 = 0.0; double foot7_53726 = 9.0;
double i_53727 = std::floor(X_53723); double j_53728 = std::floor(Y_53724);
{ double e_53730 = (-1.0);
for (; (e_53730 < 2.0); (e_53730 = (e_53730 + 1.0))) {
{ double q2_53731 = (-1.0);
for (; (q2_53731 < 2.0); (q2_53731 = (q2_53731 + 1.0))) {
{
double cx_53732 = ({ double t117562 = ((i_53727 + q2_53731) + 0.5); (t117562 + (0.62 * (num(({ const Value t117561[] = {s2_53709, Value(41.0), Value((i_53727 + q2_53731)), Value((j_53728 + e_53730))}; call(G.hash_29, undefined, t117561, uint32_t(4)); })) - 0.5))); }); double cy_53733 = ({ double t117564 = ((j_53728 + e_53730) + 0.5); (t117564 + (0.62 * (num(({ const Value t117563[] = {s2_53709, Value(42.0), Value((i_53727 + q2_53731)), Value((j_53728 + e_53730))}; call(G.hash_29, undefined, t117563, uint32_t(4)); })) - 0.5))); }); double R3_53734 = (0.46 + (0.22 * num(({ const Value t117565[] = {s2_53709, Value(43.0), Value((i_53727 + q2_53731)), Value((j_53728 + e_53730))}; call(G.hash_29, undefined, t117565, uint32_t(4)); })))); double d_53735 = ((Jpow((X_53723 - cx_53732), 2.0) + Jpow((Y_53724 - cy_53733), 2.0)) / (R3_53734 * R3_53734));
if ((d_53735 < foot7_53726)) {
(void)(foot7_53726 = d_53735);
}
double h4_53736 = (1.0 - d_53735);
if ((h4_53736 > 0.0)) {
(void)(best2_53725 = Jmax(best2_53725, (R3_53734 * std::sqrt(h4_53736))));
}
}
} }
} }
Value thick_53729 = ({ const Value t117566[] = {({ Value t117568 = ({ const Value t117567[] = {add(Value((num(U2_53718) * 0.1)), s1_53717), add(Value((num(Z6_53719) * 0.1)), s0_53716)}; call(G.fb_1219, undefined, t117567, uint32_t(2)); }); add(t117568, Value((0.3 * num(n3_53722)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_28, undefined, t117566, uint32_t(3)); });
(void)(G.A_1221 = ({ const Value t117569[] = {Value((num(thick_53729) * (0.86 + (0.2 * num(m3_53721)))))}; call(G.clamp_25, undefined, t117569, uint32_t(1)); }));
(void)(G.H2_1222 = Value((((0.42 * best2_53725) * num(lod_53720)) * num(thick_53729))));
(void)(G.O_1223 = ({ const Value t117570[] = {Value(({ double t117573 = ({ double t117572 = (0.3 + ((0.42 * num(({ const Value t117571[] = {Value(foot7_53726), Value(0.45), Value(1.5)}; call(G.ease_28, undefined, t117571, uint32_t(3)); }))) * num(lod_53720))); (t117572 - (0.16 * best2_53725)); }); (t117573 + (0.3 * num(m3_53721))); }))}; call(G.clamp_25, undefined, t117570, uint32_t(1)); }));
return undefined;
}
// get 45022
Value w8561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_53905 = c[0]; Value kind3_53906 = c[1]; Value cw_53907 = c[2]; Value ch2_53908 = c[3]; Value seed2_53909 = c[4]; Value p_53910 = c[5]; Value seen2_53911 = c[6]; Value light4_53912 = c[7]; Value order3_53913 = c[8]; 
Value make6_53914 = Value(function(w8562, "make6", 2, {kind3_53906, cw_53907, ch2_53908, seed2_53909, p_53910, self}, 2));
Value q2_53915 = ({ const Value t117879 = ({ const Value t117876 = get(self, NM(419), SITE(78918)); ({ const Value t117877[] = {key7_53905}; invoke(t117876, NM(159), SITE(78919), t117877, uint32_t(1)); }); }); truthy(t117879) ? t117879 : ({ const Value t117878[] = {key7_53905, Value(0.0)}; call(make6_53914, undefined, t117878, uint32_t(2)); }); });
bool other2_53916 = ((((num(get(q2_53915, NM(594), SITE(78920))) / num(cw_53907)) < 0.6) || ((num(get(q2_53915, NM(594), SITE(78921))) / num(cw_53907)) > 2.2)) || !!truthy(({ const Value t117881 = get(q2_53915, NM(584), SITE(78922)); !truthy(t117881) ? t117881 : Value(({ Value t117880 = get(get(q2_53915, NM(584), SITE(78923)), NM(1120), SITE(78924)); !equal(t117880, get(p_53910, NM(1120), SITE(78925))); })); })));
if ((other2_53916 && !truthy(get(q2_53915, NM(653), SITE(78926))))) {
{
(void)({ const Value t117882 = self; ({ const Value t117883[] = {key7_53905, q2_53915}; invoke(t117882, NM(893), SITE(78927), t117883, uint32_t(2)); }); });
(void)(q2_53915 = ({ const Value t117884[] = {key7_53905, Value(0.0)}; call(make6_53914, undefined, t117884, uint32_t(2)); }));
}
} else {
if (other2_53916) {
{
Value e_53920 = get(q2_53915, NM(474), SITE(78928));
if (truthy(({ const Value t117888 = e_53920; !truthy(t117888) ? t117888 : ({ const bool t117887 = (!equal(get(e_53920, NM(594), SITE(78929)), cw_53907) && (((num(get(e_53920, NM(594), SITE(78930))) / num(cw_53907)) < 0.6) || ((num(get(e_53920, NM(594), SITE(78931))) / num(cw_53907)) > 2.2))); t117887 ? Value(t117887) : ({ const Value t117886 = get(e_53920, NM(584), SITE(78932)); !truthy(t117886) ? t117886 : Value(({ Value t117885 = get(get(e_53920, NM(584), SITE(78933)), NM(1120), SITE(78934)); !equal(t117885, get(p_53910, NM(1120), SITE(78935))); })); }); }); }))) {
{
(void)({ const Value t117889 = self; ({ const Value t117890[] = {get(e_53920, NM(179), SITE(78936)), e_53920}; invoke(t117889, NM(893), SITE(78937), t117890, uint32_t(2)); }); });
(void)({ const Value t117891 = null; set(q2_53915, NM(474), t117891, SITE(78938)); t117891; });
}
}
Value m3_53921 = ({ const Value t117893 = q2_53915; Value t117892 = get(t117893, NM(474), SITE(78939)); if (!truthy(t117892)) { t117892 = ({ const Value t117894[] = {add(TX(1734), key7_53905), get(q2_53915, NM(2396), SITE(78941))}; call(make6_53914, undefined, t117894, uint32_t(2)); }); set(t117893, NM(474), t117892, SITE(78940)); } t117892; });
if (truthy(({ const Value t117895 = self; ({ const Value t117896[] = {m3_53921, seen2_53911, light4_53912, Value(0.4)}; invoke(t117895, NM(497), SITE(78942), t117896, uint32_t(4)); }); }))) {
{
(void)({ const Value t117897 = get(self, NM(419), SITE(78943)); ({ const Value t117898[] = {get(m3_53921, NM(179), SITE(78944))}; invoke(t117897, NM(476), SITE(78945), t117898, uint32_t(1)); }); });
(void)({ const Value t117899 = key7_53905; set(m3_53921, NM(179), t117899, SITE(78946)); t117899; });
(void)({ const Value t117900 = get(self, NM(419), SITE(78947)); ({ const Value t117901[] = {key7_53905, m3_53921}; invoke(t117900, NM(162), SITE(78948), t117901, uint32_t(2)); }); });
(void)({ const Value t117902 = null; set(q2_53915, NM(474), t117902, SITE(78949)); t117902; });
if (truthy(get(q2_53915, NM(1186), SITE(78950)))) {
{
(void)({ const Value t117903 = self; ({ const Value t117904[] = {get(q2_53915, NM(1186), SITE(78951))}; invoke(t117903, NM(450), SITE(78952), t117904, uint32_t(1)); }); });
(void)({ const Value t117905 = null; set(q2_53915, NM(1186), t117905, SITE(78953)); t117905; });
}
}
(void)({ const Value t117906 = q2_53915; set(m3_53921, NM(1186), t117906, SITE(78954)); t117906; });
(void)(q2_53915 = m3_53921);
}
}
}
} else {
if (truthy(get(q2_53915, NM(474), SITE(78955)))) {
{
(void)({ const Value t117907 = self; ({ const Value t117908[] = {get(get(q2_53915, NM(474), SITE(78956)), NM(179), SITE(78957)), get(q2_53915, NM(474), SITE(78958))}; invoke(t117907, NM(893), SITE(78959), t117908, uint32_t(2)); }); });
(void)({ const Value t117909 = null; set(q2_53915, NM(474), t117909, SITE(78960)); t117909; });
}
}
}
}
return ({ const Value t117910 = self; ({ const Value t117911[] = {q2_53915, seen2_53911, light4_53912, order3_53913}; invoke(t117910, NM(497), SITE(78961), t117911, uint32_t(4)); }); });
}
// function 46700
Value w8659(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_54372 = c.fn->held_()[0]; const double side7_54390 = num(c.fn->held_()[1]); const Value st4_54380 = c.fn->held_()[2]; const Value P14_54377 = c.fn->held_()[3]; const bool white2_54387 = truthy(c.fn->held_()[4]); const Value snow2_54388 = c.fn->held_()[5];   
(void)({ const Value t119851 = c2_54372; ({ const Value t119852[] = {Value(((side7_54390 * num(({ const Value t119853[] = {st4_54380, Value(0.3), Value(0.42)}; call(G.ease_28, undefined, t119853, uint32_t(3)); }))) * 1.45))}; invoke(t119851, NM(531), SITE(80692), t119852, uint32_t(1)); }); });
(void)({ const Value t119854 = self; ({ const Value t119855[] = {c2_54372, ({ const Value t119856[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P14_54377, undefined, t119856, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t119854, NM(2744), SITE(80693), t119855, uint32_t(4)); }); });
if (white2_54387) {
{
(void)({ const Value t119857 = snow2_54388; set(c2_54372, NM(49), t119857, SITE(80694)); t119857; });
(void)({ const Value t119858 = c2_54372; ({ const Value t119859[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t119858, NM(243), SITE(80695), t119859, uint32_t(4)); }); });
}
}
return undefined;
}
// shape11 47066
Value f8692(double a2_54623, double b_54624, double al_54625, Value col_54626, Value c2_54557, double N8_54577, Value hs_54578, double m3_54565, Value K_54555, Value q2_54556, Value time_54562, Value z_54564, double slim2_54571, double H6_54567, double tip2_54570, Value G15_54566) { 
Value l_54627 = f8688((-1.0), a2_54623, hs_54578, m3_54565, K_54555, q2_54556, time_54562, z_54564, slim2_54571, H6_54567, tip2_54570, G15_54566); Value r_54628 = f8688(1.0, b_54624, hs_54578, m3_54565, K_54555, q2_54556, time_54562, z_54564, slim2_54571, H6_54567, tip2_54570, G15_54566);
(void)({ const Value t120489 = c2_54557; invoke(t120489, NM(141), SITE(81221), nullptr, uint32_t(0)); });
(void)({ const Value t120490 = l_54627; ({ const Value t120491[] = {Value(function(w8693, "", 2, {c2_54557}, 2))}; invoke(t120490, NM(12), SITE(81222), t120491, uint32_t(1)); }); });
{ double i_54631 = N8_54577;
for (; (i_54631 >= 0.0); (i_54631 = (i_54631 - 1.0))) {
(void)({ const Value t120493 = c2_54557; ({ const Value t120494[] = {element(element(r_54628, i_54631), 0.0), element(element(r_54628, i_54631), 1.0)}; invoke(t120493, NM(147), SITE(81223), t120494, uint32_t(2)); }); });
} }
(void)({ const Value t120495 = c2_54557; invoke(t120495, NM(146), SITE(81224), nullptr, uint32_t(0)); });
(void)({ const double t120496 = al_54625; set(c2_54557, NM(163), Value(t120496), SITE(81225)); t120496; });
(void)({ const Value t120497 = col_54626; set(c2_54557, NM(49), t120497, SITE(81226)); t120497; });
(void)({ const Value t120498 = c2_54557; invoke(t120498, NM(143), SITE(81227), nullptr, uint32_t(0)); });
return undefined;
}
// veilOver 47256
Value w8704(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54707 = c[0]; Value z_54708 = c[1]; 
const Value t120642 = K_54707; needObject(t120642); Value c2_54709 = get(t120642, NM(110), SITE(81367)); Value box10_54710 = get(t120642, NM(212), SITE(81368)); Value right_54711 = get(t120642, NM(272), SITE(81369)); Value css11_54712 = get(t120642, NM(198), SITE(81370)); Value L2_54713 = get(t120642, NM(154), SITE(81371)); Value yh_54714 = get(t120642, NM(587), SITE(81372)); Value bot_54715 = get(t120642, NM(266), SITE(81373)); Value here3_54716 = get(t120642, NM(102), SITE(81374)); double a2_54717 = (1.0 - std::exp(({ double t120643 = ((-2.1) * num(z_54708)); (t120643 / num(get(here3_54716, NM(169), SITE(81375)))); })));
if ((a2_54717 < 0.03)) {
return undefined;
}
Value g_54718 = ({ const Value t120644 = c2_54709; ({ const Value t120645[] = {Value(0.0), get(box10_54710, NM(33), SITE(81376)), Value(0.0), add(yh_54714, Value(2.0))}; invoke(t120644, NM(233), SITE(81377), t120645, uint32_t(4)); }); });
(void)({ const Value t120646 = g_54718; ({ const Value t120647[] = {Value(0.0), ({ const Value t120648[] = {get(L2_54713, NM(38), SITE(81378)), Value(a2_54717)}; call(css11_54712, undefined, t120648, uint32_t(2)); })}; invoke(t120646, NM(234), SITE(81379), t120647, uint32_t(2)); }); });
(void)({ const Value t120649 = g_54718; ({ const Value t120650[] = {Value(1.0), ({ const Value t120651[] = {get(L2_54713, NM(246), SITE(81380)), Value(a2_54717)}; call(css11_54712, undefined, t120651, uint32_t(2)); })}; invoke(t120649, NM(234), SITE(81381), t120650, uint32_t(2)); }); });
(void)({ const Value t120652 = g_54718; set(c2_54709, NM(49), t120652, SITE(81382)); t120652; });
(void)({ const Value t120653 = c2_54709; ({ const Value t120654[] = {get(box10_54710, NM(0), SITE(81383)), get(box10_54710, NM(33), SITE(81384)), Value((num(right_54711) - num(get(box10_54710, NM(0), SITE(81385))))), Value((num(bot_54715) - num(get(box10_54710, NM(33), SITE(81386)))))}; invoke(t120653, NM(243), SITE(81387), t120654, uint32_t(4)); }); });
return undefined;
}
// pan 48824
Value w8857(const Call& c) { (void)c;     Value p_55867 = c[0]; Value t122975 = c[1]; if (t122975.undef()) t122975 = Value(object()); Value s2_55868 = t122975; 
(void)({ const Value t122976 = p_55867; ({ const Value t122977[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t122976, NM(289), SITE(83081), t122977, uint32_t(3)); }); });
(void)({ const Value t122978 = p_55867; ({ const Value t122979[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(1611)}; invoke(t122978, NM(584), SITE(83082), t122979, uint32_t(2)); }); });
if (truthy(get(s2_55868, NM(2090), SITE(83083)))) {
(void)({ const Value t122980 = p_55867; ({ const Value t122981[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(6649), Value(0.0)}; invoke(t122980, NM(599), SITE(83084), t122981, uint32_t(6)); }); });
}
return undefined;
}
// crown 51599
Value w9030(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56604 = c[0]; Value w_56605 = c[1]; Value lo_56606 = c[2]; 
Value l_56607 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_56606, Value(0.08))})}); Value cy_56608 = add(lo_56606, Value(((1.0 - num(lo_56606)) * 0.46))); double ry_56609 = ((1.0 - num(lo_56606)) * 0.54); double nb_56610 = (6.0 + Jmod(num(s2_56604), 3.0)); Value B12_56611 = Value(array());
{ double i_56612 = 0.0;
for (; (i_56612 < nb_56610); (i_56612 = (i_56612 + 1.0))) {
{
double a2_56613 = (({ double t124497 = G.TAU32_1532; (t124497 * ({ double t124496 = i_56612; (t124496 + (0.6 * num(({ const Value t124495[] = {s2_56604, Value(i_56612)}; call(G.hash_29, undefined, t124495, uint32_t(2)); })))); })); }) / nb_56610); double d_56614 = (0.42 + (0.16 * num(({ const Value t124498[] = {s2_56604, Value(i_56612), Value(2.0)}; call(G.hash_29, undefined, t124498, uint32_t(3)); }))));
(void)({ const Value t124499 = B12_56611; ({ const Value t124500[] = {listed({Value((std::cos(a2_56613) * d_56614)), Value(((std::sin(a2_56613) * d_56614) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t124501[] = {s2_56604, Value(i_56612), Value(3.0)}; call(G.hash_29, undefined, t124501, uint32_t(3)); })))))})}; invoke(t124499, NM(5), SITE(84112), t124500, uint32_t(1)); }); });
}
} }
{ double i_56615 = 0.0;
for (; (i_56615 <= 30.0); (i_56615 = (i_56615 + 1.0))) {
{
double a2_56616 = ((((-M_PI) / 2.0) - 0.16) - (({ double t124503 = (G.TAU32_1532 - 0.32); (t124503 * i_56615); }) / 30.0)); double u_56617 = std::cos(a2_56616); double v_56618 = std::sin(a2_56616);
double r_56619 = 0.5;
for (Walk t124504(B12_56611); t124504.next();) { const Value t124505 = listOf(t124504.now()); Value x_56620 = element(t124505, 0.0); Value y_56621 = element(t124505, 1.0); Value q2_56622 = element(t124505, 2.0);
{
double p_56623 = ({ double t124506 = (num(x_56620) * u_56617); (t124506 + (num(y_56621) * v_56618)); }); double e_56624 = ({ double t124508 = (num(q2_56622) * num(q2_56622)); (t124508 - (({ double t124507 = (num(x_56620) * num(x_56620)); (t124507 + (num(y_56621) * num(y_56621))); }) - (p_56623 * p_56623))); });
if ((e_56624 > 0.0)) {
(void)(r_56619 = Jmax(r_56619, (p_56623 + std::sqrt(e_56624))));
}
}
}
(void)({ const Value t124509 = l_56607; ({ const Value t124510[] = {listed({Value((({ double t124511 = (u_56617 * num(w_56605)); (t124511 * r_56619); }) * 1.05)), add(cy_56608, Value((((v_56618 * ry_56609) * r_56619) * ((v_56618 < 0.0) ? 0.86 : 1.0))))})}; invoke(t124509, NM(5), SITE(84113), t124510, uint32_t(1)); }); });
}
} }
(void)({ const Value t124512 = l_56607; ({ const Value t124513[] = {listed({Value(0.02), add(lo_56606, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t124512, NM(5), SITE(84114), t124513, uint32_t(3)); }); });
(void)({ const Value t124514 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_56606, Value(0.05))}), listed({Value(0.02), add(lo_56606, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_56607, NM(195), t124514, SITE(84115)); t124514; });
return l_56607;
}
// cactus 51697
Value w9040(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56684 = c[0]; 
double a2_56685 = (0.3 + (0.2 * num(({ const Value t124599[] = {s2_56684, Value(1.0)}; call(G.hash_29, undefined, t124599, uint32_t(2)); })))); double b_56686 = (0.4 + (0.2 * num(({ const Value t124600[] = {s2_56684, Value(2.0)}; call(G.hash_29, undefined, t124600, uint32_t(2)); })))); double w_56687 = 0.045;
return listed({listed({Value((-w_56687)), Value(0.0)}), listed({Value((-w_56687)), Value(a2_56685)}), listed({Value((-0.2)), Value(a2_56685)}), listed({Value((-0.2)), Value((a2_56685 + 0.3))}), listed({Value((-0.13)), Value((a2_56685 + 0.3))}), listed({Value((-0.13)), Value((a2_56685 + 0.08))}), listed({Value((-w_56687)), Value((a2_56685 + 0.08))}), listed({Value((-w_56687)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_56687), Value(0.97)}), listed({Value(w_56687), Value((b_56686 + 0.08))}), listed({Value(0.14), Value((b_56686 + 0.08))}), listed({Value(0.14), Value((b_56686 + 0.24))}), listed({Value(0.21), Value((b_56686 + 0.24))}), listed({Value(0.21), Value(b_56686)}), listed({Value(w_56687), Value(b_56686)}), listed({Value(w_56687), Value(0.0)})});
}
// function 51789
Value w9057(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56768 = c[0]; 
return ({ const Value t124706[] = {s2_56768, Value((0.29 + (0.09 * num(({ const Value t124707[] = {s2_56768, Value(9.0)}; call(G.hash_29, undefined, t124707, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_1554, undefined, t124706, uint32_t(3)); });
}
// function 51789
Value w9058(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56769 = c[0]; 
return ({ const Value t124708[] = {add(s2_56769, Value(20.0))}; call(G.firBig_1556, undefined, t124708, uint32_t(1)); });
}
// function 51808
Value w9061(const Call& c) { (void)c;   Box* l_56780 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_56782 = c[0]; Value z_56783 = c[1]; 
return ({ const Value t124794 = get(get(l_56780->v, NM(560), SITE(84236)), NM(1316), SITE(84237)); ({ const Value t124795[] = {g_56782, z_56783}; invoke(t124794, NM(1397), SITE(84238), t124795, uint32_t(2)); }); });
}
// function 57320
Value w9219(const Call& c) { (void)c;     Value R3_57750 = c[0]; 
return Value((truthy(get(R3_57750, NM(2707), SITE(85767))) ? 1.0 : 0.0));
}
// function 57463
Value w9231(const Call& c) { (void)c;     Value v_57818 = c[0]; 
return Value((num(v_57818) * 0.62));
}
// function 58710
Value w9349(const Call& c) { (void)c;   const Value k_58266 = c.fn->held_()[0]; const Value dx_58264 = c.fn->held_()[1]; const Value n3_58268 = c.fn->held_()[2];  Value v_58269 = c[0]; Value i_58270 = c[1]; 
if (((equal(k_58266, TX(1875)) || (equal(k_58266, TX(6226)) && (Jmod(num(i_58270), 7.0) == 5.0))) || (((equal(k_58266, TX(1625)) || equal(k_58266, TX(1878))) || equal(k_58266, TX(1507))) && !truthy(double(i32(num(i_58270)) & i32(1.0)))))) {
(void)({ const double t128373 = num(({ const Value t128371 = add(v_58269, dx_58264); ({ const Value t128372[] = {Value(3.0)}; invoke(t128371, NM(157), SITE(86434), t128372, uint32_t(1)); }); })); put(n3_58268, i_58270, Value(t128373)); t128373; });
}
return undefined;
}
// text 58796
Value w9364(const Call& c) { (void)c;   const Value m3_58283 = c.fn->held_()[0]; const Value K_58280 = c.fn->held_()[1]; const Value c2_58286 = c.fn->held_()[2]; const Value X_58287 = c.fn->held_()[3]; const Value Y_58288 = c.fn->held_()[4]; const Value x_58281 = c.fn->held_()[5]; const Value dir_58285 = c.fn->held_()[6]; const Value y_58282 = c.fn->held_()[7];  Value t_58312 = c[0]; Value a2_58313 = c[1]; Value b_58314 = c[2]; Value h4_58315 = c[3]; Value col_58316 = c[4]; Value t128435 = c[5]; if (t128435.undef()) t128435 = TX(34); Value al_58317 = t128435; Value t128436 = c[6]; if (t128436.undef()) t128436 = Value(700.0); Value w_58318 = t128436; 
if (((num(h4_58315) * num(m3_58283)) < 3.4)) {
return undefined;
}
(void)({ const Value t128439 = ({ const Value t128437 = K_58280; ({ const Value t128438[] = {Value((num(h4_58315) * num(m3_58283))), w_58318}; invoke(t128437, NM(255), SITE(86476), t128438, uint32_t(2)); }); }); set(c2_58286, NM(48), t128439, SITE(86477)); t128439; });
(void)({ const Value t128440 = al_58317; set(c2_58286, NM(52), t128440, SITE(86478)); t128440; });
(void)({ const Value t128441 = col_58316; set(c2_58286, NM(49), t128441, SITE(86479)); t128441; });
(void)({ const Value t128442 = c2_58286; ({ const Value t128443[] = {t_58312, f9358(a2_58313, x_58281, m3_58283, dir_58285), Value(f9359(b_58314, y_58282, m3_58283))}; invoke(t128442, NM(53), SITE(86480), t128443, uint32_t(3)); }); });
(void)({ const Value t128444 = TX(35); set(c2_58286, NM(52), t128444, SITE(86481)); t128444; });
return undefined;
}
// trailerRibs 58966
Value w9394(const Call& c) { (void)c;     Value a2_58458 = c[0]; Value b_58459 = c[1]; Value n3_58460 = c[2]; Value y02_58461 = c[3]; Value y12_58462 = c[4]; 
return ({ const Value t128657 = ({ const Value t128655 = global(NM(136), SITE(86562)); ({ const Value t128656[] = {made(SHAPE(10), {n3_58460}), Value(function(w9395, "", 2, {a2_58458, b_58459, n3_58460, y02_58461, y12_58462}, 2))}; invoke(t128655, NM(80), SITE(86563), t128656, uint32_t(2)); }); }); ({ const Value t128658[] = {TX(26)}; invoke(t128657, NM(42), SITE(86564), t128658, uint32_t(1)); }); });
}
// post 59992
Value w9456(const Call& c) { (void)c;     Value K_58878 = c[0]; Value P14_58879 = c[1]; Value a2_58880 = c[2]; Value h4_58881 = c[3]; 
double w_58882 = Jmax((1.4 / num(get(P14_58879, NM(200), SITE(87537)))), 0.09);
(void)({ const Value t130171 = P14_58879; ({ const Value t130172[] = {Value((num(a2_58880) - (w_58882 / 2.0))), Value(0.0), Value(w_58882), h4_58881, ({ const Value t130173 = K_58878; ({ const Value t130174[] = {({ const Value t130175 = K_58878; ({ const Value t130176[] = {({ const Value t130177 = get(K_58878, NM(154), SITE(87538)); ({ const Value t130178[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t130177, NM(237), SITE(87539), t130178, uint32_t(1)); }); }), get(get(K_58878, NM(154), SITE(87540)), NM(63), SITE(87541)), Value(0.15)}; invoke(t130175, NM(199), SITE(87542), t130176, uint32_t(3)); }); })}; invoke(t130173, NM(198), SITE(87543), t130174, uint32_t(1)); }); })}; invoke(t130171, NM(212), SITE(87544), t130172, uint32_t(5)); }); });
return undefined;
}
// jeffrey 60607
Value w9538(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59300 = c[0]; 
double lean5_59301 = ((num(({ const Value t131112[] = {s2_59300, Value(1.0)}; call(G.hash_29, undefined, t131112, uint32_t(2)); })) - 0.5) * 0.03); Value m3_59302 = listed({({ const Value t131113[] = {Value(0.0), Value(0.0), Value(lean5_59301), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_1797, undefined, t131113, uint32_t(6)); })});
{ double e_59304 = 0.0;
for (; (e_59304 < 9.0); (e_59304 = (e_59304 + 1.0))) {
{
double u_59305 = (e_59304 / 8.0); double w_59306 = ((0.155 - (0.115 * u_59305)) * (0.75 + (0.5 * num(({ const Value t131115[] = {s2_59300, Value(e_59304), Value(3.0)}; call(G.hash_29, undefined, t131115, uint32_t(3)); }))))); double d_59307 = (truthy(double(i32(e_59304) & i32(1.0))) ? 1.0 : (-1.0)); double y_59308 = (0.36 + (0.6 * u_59305));
(void)({ const Value t131116 = m3_59302; ({ const Value t131117[] = {({ const Value t131118 = listed({listed({Value(((d_59307 * w_59306) * 0.06)), Value((y_59308 + 0.045))}), listed({Value(((d_59307 * w_59306) * 0.6)), Value((y_59308 + 0.05))}), listed({Value(((d_59307 * w_59306) * 1.02)), Value((y_59308 + 0.012))}), listed({Value(((d_59307 * w_59306) * 0.84)), Value((y_59308 - 0.028))}), listed({Value(((d_59307 * w_59306) * 0.3)), Value((y_59308 - 0.034))}), listed({Value((((-d_59307) * w_59306) * 0.5)), Value((y_59308 - 0.02))}), listed({Value((((-d_59307) * w_59306) * 0.62)), Value((y_59308 + 0.014))}), listed({Value((((-d_59307) * w_59306) * 0.3)), Value((y_59308 + 0.04))})}); ({ const Value t131119[] = {Value(function(w9539, "", 1, {Value(lean5_59301), Value(y_59308)}, 2))}; invoke(t131118, NM(41), SITE(88125), t131119, uint32_t(1)); }); })}; invoke(t131116, NM(5), SITE(88126), t131117, uint32_t(1)); }); });
}
} }
(void)({ const Value t131120 = m3_59302; ({ const Value t131121[] = {listed({listed({Value(((-0.03) + lean5_59301)), Value(0.93)}), listed({Value(lean5_59301), Value(1.0)}), listed({Value((0.03 + lean5_59301)), Value(0.93)})})}; invoke(t131120, NM(5), SITE(88127), t131121, uint32_t(1)); }); });
Value g_59303 = ({ const Value t131122[] = {m3_59302}; call(G.group5_1798, undefined, t131122, uint32_t(1)); });
(void)({ const Value t131125 = listed({({ const Value t131123[] = {Value(0.0), Value(0.0), Value((lean5_59301 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_1797, undefined, t131123, uint32_t(6)); }), ({ const Value t131124[] = {Value((lean5_59301 * 0.5)), Value(0.51), Value(lean5_59301), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_1797, undefined, t131124, uint32_t(6)); })}); set(g_59303, NM(596), t131125, SITE(88128)); t131125; });
return g_59303;
}
// R3 62439
Value w9654(const Call& c) { (void)c;   const Value a2_59694 = c.fn->held_()[0]; const Value up6_59697 = c.fn->held_()[1]; const Value k_59696 = c.fn->held_()[2]; const Value b_59695 = c.fn->held_()[3];  Value x_59700 = c[0]; Value y_59701 = c[1]; 
return listed({add(a2_59694, Value((({ double t131741 = (num(x_59700) * std::cos(num(up6_59697))); (t131741 - (num(y_59701) * std::sin(num(up6_59697)))); }) * num(k_59696)))), add(b_59695, Value((({ double t131742 = (num(x_59700) * std::sin(num(up6_59697))); (t131742 + (num(y_59701) * std::cos(num(up6_59697)))); }) * num(k_59696))))});
}
// function 62493
Value w9662(const Call& c) { (void)c;   const double x_59733 = num(c.fn->held_()[0]); const double d_59732 = num(c.fn->held_()[1]);  const Value t131849 = listOf(c[0]); Value a2_59739 = element(t131849, 0.0); Value b_59740 = element(t131849, 1.0); 
return listed({Value((x_59733 + (num(a2_59739) * d_59732))), Value((num(b_59740) - 0.4))});
}
// stampmill 62595
Value w9672(const Call& c) { Globals& G = *now_; (void)c;     Value K_59810 = c[0]; Value i_59811 = c[1]; Value T4_59812 = c[2]; 
Value P14_59813 = ({ const Value t132014[] = {K_59810, T4_59812, made(SHAPE(177), {Value((less(({ const Value t132015 = T4_59812; ({ const Value t132016[] = {Value(1.0)}; invoke(t132015, NM(108), SITE(88634), t132016, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t132014, uint32_t(3)); });
(void)({ const Value t132017 = P14_59813; ({ const Value t132018[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t132019 = K_59810; ({ const Value t132020[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t132019, NM(253), SITE(88635), t132020, uint32_t(2)); }); })}; invoke(t132017, NM(211), SITE(88636), t132018, uint32_t(2)); }); });
(void)({ const Value t132021[] = {K_59810, P14_59813, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade3_1892, undefined, t132021, uint32_t(5)); });
{ double e_59814 = 0.0;
for (; (e_59814 < 4.0); (e_59814 = (e_59814 + 1.0))) {
{
double a2_59815 = ((-20.0) + (e_59814 * 9.0)); double b_59816 = (1.0 + (e_59814 * 5.0));
(void)({ const Value t132023 = P14_59813; ({ const Value t132024[] = {Value(a2_59815), Value((b_59816 - 2.0)), Value(10.0), Value(8.0), ({ Value t132025 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t132025, e_59814); })}; invoke(t132023, NM(212), SITE(88637), t132024, uint32_t(5)); }); });
(void)({ const Value t132026 = P14_59813; ({ const Value t132027[] = {listed({listed({Value((a2_59815 - 0.8)), Value((b_59816 + 5.0))}), listed({Value((a2_59815 - 0.8)), Value((b_59816 + 5.4))}), listed({Value((a2_59815 + 10.6)), Value((b_59816 + 8.8))}), listed({Value((a2_59815 + 10.6)), Value((b_59816 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t132026, NM(211), SITE(88638), t132027, uint32_t(2)); }); });
if (less(get(P14_59813, NM(200), SITE(88639)), Value(1.6), 1)) {
(void)({ const Value t132028 = P14_59813; ({ const Value t132029[] = {({ const Value t132030 = global(NM(136), SITE(88640)); ({ const Value t132031[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w9673, "", 2, {Value(a2_59815), Value(b_59816)}, 2))}; invoke(t132030, NM(80), SITE(88641), t132031, uint32_t(2)); }); }), ({ const Value t132032 = K_59810; ({ const Value t132033[] = {G.BLACK2_276, Value(0.2)}; invoke(t132032, NM(198), SITE(88642), t132033, uint32_t(2)); }); }), Value(0.6)}; invoke(t132028, NM(213), SITE(88643), t132029, uint32_t(3)); }); });
}
(void)({ const Value t132034 = P14_59813; ({ const Value t132035[] = {Value((a2_59815 + 2.0)), Value((b_59816 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t132036 = get(i_59811, NM(86), SITE(88644)); add(t132036, Value(e_59814)); }), made(SHAPE(1200), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t132034, NM(222), SITE(88645), t132035, uint32_t(10)); }); });
}
} }
(void)({ const Value t132037 = P14_59813; ({ const Value t132038[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t132037, NM(211), SITE(88646), t132038, uint32_t(2)); }); });
(void)({ const Value t132039 = P14_59813; ({ const Value t132040[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t132039, NM(213), SITE(88647), t132040, uint32_t(3)); }); });
(void)({ const Value t132041 = P14_59813; ({ const Value t132042[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t132041, NM(215), SITE(88648), t132042, uint32_t(4)); }); });
(void)({ const Value t132043 = P14_59813; ({ const Value t132044[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_1883}; invoke(t132043, NM(212), SITE(88649), t132044, uint32_t(5)); }); });
return undefined;
}
// pylonline 63109
Value w9715(const Call& c) { Globals& G = *now_; (void)c;     Value K_60096 = c[0]; Value i_60097 = c[1]; Value T4_60098 = c[2]; 
Value P14_60099 = ({ const Value t132905[] = {K_60096, T4_60098}; call(G.kit3_1879, undefined, t132905, uint32_t(2)); });
{ double e_60101 = 0.0;
for (; (e_60101 < 3.0); (e_60101 = (e_60101 + 1.0))) {
{
double a2_60102 = ((-34.0) + (e_60101 * 32.0)); double l_60103 = 4.0;
(void)({ const Value t132907 = P14_60099; ({ const Value t132908[] = {listed({listed({Value((a2_60102 - 2.6)), Value(0.0)}), listed({Value((a2_60102 + l_60103)), Value(22.0)})}), listed({listed({Value((a2_60102 + 2.0)), Value(0.0)}), listed({Value(((a2_60102 + l_60103) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t132907, NM(224), SITE(89199), t132908, uint32_t(5)); }); });
for (Walk t132909(listed({Value(15.0), Value(19.0)})); t132909.next();) { Value b_60104 = t132909.now();
{
(void)({ const Value t132910 = P14_60099; ({ const Value t132911[] = {listed({listed({listed({Value(((a2_60102 + l_60103) - 5.6)), b_60104}), listed({Value(((a2_60102 + l_60103) + 5.6)), b_60104})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t132910, NM(213), SITE(89200), t132911, uint32_t(3)); }); });
for (Walk t132912(listed({Value((-5.0)), Value(5.0)})); t132912.next();) { Value d_60105 = t132912.now();
(void)({ const Value t132913 = P14_60099; ({ const Value t132914[] = {listed({listed({listed({add(Value((a2_60102 + l_60103)), d_60105), b_60104}), listed({add(Value((a2_60102 + l_60103)), d_60105), Value((num(b_60104) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t132913, NM(213), SITE(89201), t132914, uint32_t(3)); }); });
}
}
}
}
} }
Value w_60100 = Value(array());
for (Walk t132915(listed({Value(13.5), Value(17.5)})); t132915.next();) { Value b_60106 = t132915.now();
for (Walk t132916(listed({Value((-5.0)), Value(5.0)})); t132916.next();) { Value d_60107 = t132916.now();
{ double e_60108 = (-1.0);
for (; (e_60108 < 3.0); (e_60108 = (e_60108 + 1.0))) {
{
Value a2_60109 = add(Value((((-34.0) + (e_60108 * 32.0)) + 4.0)), d_60107); Value l_60110 = Value(array());
{ double q2_60111 = 0.0;
for (; (q2_60111 <= 8.0); (q2_60111 = (q2_60111 + 1.0))) {
(void)({ const Value t132919 = l_60110; ({ const Value t132920[] = {listed({add(a2_60109, Value((q2_60111 * 4.0))), Value((num(b_60106) - (2.6 * std::sin(((M_PI * q2_60111) / 8.0)))))})}; invoke(t132919, NM(5), SITE(89202), t132920, uint32_t(1)); }); });
} }
(void)({ const Value t132921 = w_60100; ({ const Value t132922[] = {l_60110}; invoke(t132921, NM(5), SITE(89203), t132922, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t132923 = get(K_60096, NM(110), SITE(89204)); invoke(t132923, NM(54), SITE(89205), nullptr, uint32_t(0)); });
{
Value g_60112 = ({ const Value t132924 = get(K_60096, NM(110), SITE(89206)); ({ const Value t132925[] = {({ const Value t132926 = P14_60099; ({ const Value t132927[] = {Value((-66.0))}; invoke(t132926, NM(90), SITE(89207), t132927, uint32_t(1)); }); }), Value(0.0), ({ const Value t132928 = P14_60099; ({ const Value t132929[] = {Value(72.0)}; invoke(t132928, NM(90), SITE(89208), t132929, uint32_t(1)); }); }), Value(0.0)}; invoke(t132924, NM(233), SITE(89209), t132925, uint32_t(4)); }); }); Value q2_60113 = ({ const Value t132930 = K_60096; ({ const Value t132931[] = {({ const Value t132932 = get(K_60096, NM(154), SITE(89210)); ({ const Value t132933[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t132932, NM(237), SITE(89211), t132933, uint32_t(1)); }); }), get(get(K_60096, NM(154), SITE(89212)), NM(63), SITE(89213)), Value(0.2)}; invoke(t132930, NM(199), SITE(89214), t132931, uint32_t(3)); }); });
(void)({ const Value t132934 = g_60112; ({ const Value t132935[] = {Value(0.0), ({ const Value t132936 = K_60096; ({ const Value t132937[] = {q2_60113, Value(0.0)}; invoke(t132936, NM(198), SITE(89215), t132937, uint32_t(2)); }); })}; invoke(t132934, NM(234), SITE(89216), t132935, uint32_t(2)); }); });
(void)({ const Value t132938 = g_60112; ({ const Value t132939[] = {Value(0.22), ({ const Value t132940 = K_60096; ({ const Value t132941[] = {q2_60113}; invoke(t132940, NM(198), SITE(89217), t132941, uint32_t(1)); }); })}; invoke(t132938, NM(234), SITE(89218), t132939, uint32_t(2)); }); });
(void)({ const Value t132942 = g_60112; ({ const Value t132943[] = {Value(0.78), ({ const Value t132944 = K_60096; ({ const Value t132945[] = {q2_60113}; invoke(t132944, NM(198), SITE(89219), t132945, uint32_t(1)); }); })}; invoke(t132942, NM(234), SITE(89220), t132943, uint32_t(2)); }); });
(void)({ const Value t132946 = g_60112; ({ const Value t132947[] = {Value(1.0), ({ const Value t132948 = K_60096; ({ const Value t132949[] = {q2_60113, Value(0.0)}; invoke(t132948, NM(198), SITE(89221), t132949, uint32_t(2)); }); })}; invoke(t132946, NM(234), SITE(89222), t132947, uint32_t(2)); }); });
(void)({ const Value t132950 = get(K_60096, NM(110), SITE(89223)); invoke(t132950, NM(141), SITE(89224), nullptr, uint32_t(0)); });
for (Walk t132951(w_60100); t132951.next();) { Value l_60114 = t132951.now();
(void)({ const Value t132952 = l_60114; ({ const Value t132953[] = {Value(function(w9716, "", 2, {K_60096, P14_60099}, 2))}; invoke(t132952, NM(12), SITE(89225), t132953, uint32_t(1)); }); });
}
(void)({ const Value t132954 = g_60112; set(get(K_60096, NM(110), SITE(89226)), NM(140), t132954, SITE(89227)); t132954; });
(void)({ const double t132955 = 0.7; set(get(K_60096, NM(110), SITE(89228)), NM(144), Value(t132955), SITE(89229)); t132955; });
(void)({ const Value t132956 = get(K_60096, NM(110), SITE(89230)); invoke(t132956, NM(145), SITE(89231), nullptr, uint32_t(0)); });
}
(void)({ const Value t132957 = get(K_60096, NM(110), SITE(89232)); invoke(t132957, NM(61), SITE(89233), nullptr, uint32_t(0)); });
return undefined;
}
// grainbins 63720
Value w9773(const Call& c) { Globals& G = *now_; (void)c;     Value K_60479 = c[0]; Value i_60480 = c[1]; Value T4_60481 = c[2]; 
Value P14_60482 = ({ const Value t134011[] = {K_60479, T4_60481, made(SHAPE(177), {Value((less(({ const Value t134012 = T4_60481; ({ const Value t134013[] = {Value(1.0)}; invoke(t134012, NM(108), SITE(89840), t134013, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t134011, uint32_t(3)); }); Value q2_60483 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_60484 = 0.0;
for (; (e_60484 < 4.0); (e_60484 = (e_60484 + 1.0))) {
{
double a2_60485 = ((-20.0) + (e_60484 * 8.6)); double w_60486 = 7.6; Value h4_60487 = ({ Value t134015 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t134015, e_60484); });
(void)({ const Value t134016 = P14_60482; ({ const Value t134017[] = {Value(a2_60485), Value((-0.5)), Value(w_60486), h4_60487, q2_60483}; invoke(t134016, NM(223), SITE(89841), t134017, uint32_t(5)); }); });
(void)({ const Value t134018 = P14_60482; ({ const Value t134019[] = {({ const Value t134020 = global(NM(136), SITE(89842)); ({ const Value t134021[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w9774, "", 2, {Value(a2_60485), h4_60487, Value(w_60486)}, 2))}; invoke(t134020, NM(80), SITE(89843), t134021, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t134018, NM(213), SITE(89844), t134019, uint32_t(3)); }); });
(void)({ const Value t134022 = P14_60482; ({ const Value t134023[] = {listed({listed({Value((a2_60485 - 0.2)), Value((num(h4_60487) - 0.5))}), listed({Value((a2_60485 + (w_60486 * 0.42))), add(h4_60487, Value(2.6))}), listed({Value((a2_60485 + (w_60486 * 0.58))), add(h4_60487, Value(2.6))}), listed({Value(((a2_60485 + w_60486) + 0.2)), Value((num(h4_60487) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t134022, NM(211), SITE(89845), t134023, uint32_t(2)); }); });
}
} }
(void)({ const Value t134024 = P14_60482; ({ const Value t134025[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t134024, NM(212), SITE(89846), t134025, uint32_t(5)); }); });
(void)({ const Value t134026 = P14_60482; ({ const Value t134027[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t134026, NM(213), SITE(89847), t134027, uint32_t(3)); }); });
(void)({ const Value t134028 = P14_60482; ({ const Value t134029[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t134028, NM(225), SITE(89848), t134029, uint32_t(4)); }); });
(void)({ const Value t134030 = P14_60482; ({ const Value t134031[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t134030, NM(212), SITE(89849), t134031, uint32_t(5)); }); });
(void)({ const Value t134032 = P14_60482; ({ const Value t134033[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t134034 = P14_60482; ({ const Value t134035[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t134034, NM(217), SITE(89850), t134035, uint32_t(1)); }); })}; invoke(t134032, NM(211), SITE(89851), t134033, uint32_t(2)); }); });
(void)({ const Value t134036 = K_60479; ({ const Value t134037[] = {made(SHAPE(1183), {TX(6951), Value((num(get(i_60480, NM(64), SITE(89852))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(1866), Value(0.0), Value(1.0)}), Value((num(get(i_60480, NM(88), SITE(89853))) - 1.0)), Value(function(w9775, "", 1, {K_60479, i_60480}, 2))}; invoke(t134036, NM(1454), SITE(89854), t134037, uint32_t(3)); }); });
return undefined;
}
// icecreamvan 64399
Value w9857(const Call& c) { Globals& G = *now_; (void)c;     Value K_60936 = c[0]; Value q2_60937 = c[1]; Value T4_60938 = c[2]; 
Value P14_60939 = f92(K_60936, T4_60938, undefined);
(void)({ const Value t135075 = T4_60938; ({ const Value t135076[] = {get(T4_60938, NM(0), SITE(90556)), get(T4_60938, NM(33), SITE(90557)), Value(2.8)}; invoke(t135075, NM(289), SITE(90558), t135076, uint32_t(3)); }); });
(void)({ const Value t135077 = P14_60939; ({ const Value t135078[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t135077, NM(211), SITE(90559), t135078, uint32_t(2)); }); });
(void)({ const Value t135079 = P14_60939; ({ const Value t135080[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t135079, NM(212), SITE(90560), t135080, uint32_t(5)); }); });
(void)({ const Value t135081 = P14_60939; ({ const Value t135082[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t135081, NM(211), SITE(90561), t135082, uint32_t(2)); }); });
(void)({ const Value t135083 = P14_60939; ({ const Value t135084[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t135083, NM(211), SITE(90562), t135084, uint32_t(2)); }); });
(void)({ const Value t135085 = P14_60939; ({ const Value t135086[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P14_60939, NM(205), SITE(90563)), Value(0.7)}; invoke(t135085, NM(213), SITE(90564), t135086, uint32_t(3)); }); });
(void)({ const Value t135087 = P14_60939; ({ const Value t135088[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t135087, NM(225), SITE(90565), t135088, uint32_t(4)); }); });
(void)({ const Value t135089 = P14_60939; ({ const Value t135090[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t135089, NM(225), SITE(90566), t135090, uint32_t(4)); }); });
(void)({ const Value t135091 = P14_60939; ({ const Value t135092[] = {({ const Value t135093 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t135094[] = {Value(function(w9858, "", 1, {}, 2))}; invoke(t135093, NM(41), SITE(90567), t135094, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t135091, NM(211), SITE(90568), t135092, uint32_t(2)); }); });
(void)({ const Value t135095 = P14_60939; ({ const Value t135096[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t135095, NM(215), SITE(90569), t135096, uint32_t(4)); }); });
for (Walk t135097(listed({Value((-1.8)), Value(1.8)})); t135097.next();) { Value a2_60942 = t135097.now();
(void)({ const Value t135098 = P14_60939; ({ const Value t135099[] = {a2_60942, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t135098, NM(215), SITE(90570), t135099, uint32_t(4)); }); });
}
if (!truthy(({ const Value t135100[] = {K_60936}; call(G.out5_1902, undefined, t135100, uint32_t(1)); }))) {
return undefined;
}
{ double e_60943 = 0.0;
for (; (e_60943 < 4.0); (e_60943 = (e_60943 + 1.0))) {
(void)({ const Value t135102[] = {K_60936, q2_60937, Value(({ double t135105 = ((-4.0) + (e_60943 * 0.75)); (t135105 + (0.3 * num(({ const Value t135103 = T4_60938; ({ const Value t135104[] = {Value((e_60943 + 4.0))}; invoke(t135103, NM(108), SITE(90571), t135104, uint32_t(1)); }); })))); })), made(SHAPE(1586), {Value(((e_60943 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t135106 = T4_60938; ({ const Value t135107[] = {Value((e_60943 + 9.0))}; invoke(t135106, NM(108), SITE(90572), t135107, uint32_t(1)); }); }))))), (truthy(e_60943) ? ({ 0.0; undefined; }) : TX(536)), ({ Value t135108 = listed({TX(945), TX(48), TX(50), TX(459)}); element(t135108, e_60943); })}), Value(e_60943)}; call(G.doer_1907, undefined, t135102, uint32_t(5)); });
} }
return undefined;
}
// set5 66381
Value w10018(const Call& c) { (void)c;     Value n3_61839 = c[0]; Value f3_61840 = c[1]; 
return ({ const Value t137401 = global(NM(136), SITE(91986)); ({ const Value t137402[] = {made(SHAPE(10), {n3_61839}), Value(function(w10019, "", 2, {f3_61840}, 2))}; invoke(t137401, NM(80), SITE(91987), t137402, uint32_t(2)); }); });
}
// function 66594
Value w10062(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62079 = c[0]; 
return ({ const Value t137687[] = {add(s2_62079, Value(40.0)), made(SHAPE(1616), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round6_1963, undefined, t137687, uint32_t(2)); });
}
// straight2 66860
Value w10094(const Call& c) { Globals& G = *now_; (void)c;     Value K_62168 = c[0]; Value q2_62169 = c[1]; Value T4_62170 = c[2]; 
return ({ const Value t137849[] = {K_62168, get(T4_62170, NM(0), SITE(92110)), get(T4_62170, NM(33), SITE(92111)), get(T4_62170, NM(200), SITE(92112)), get(T4_62170, NM(205), SITE(92113))}; call(G.pen4_1730, undefined, t137849, uint32_t(5)); });
}
// domes 67804
Value w10240(const Call& c) { Globals& G = *now_; (void)c;     Value K_62877 = c[0]; Value i_62878 = c[1]; Value T4_62879 = c[2]; 
Value P14_62880 = ({ const Value t139738[] = {K_62877, i_62878, T4_62879}; call(G.at5_2018, undefined, t139738, uint32_t(3)); }); double n3_62881 = (3.0 + double(i32((num(({ const Value t139739 = T4_62879; ({ const Value t139740[] = {Value(1.0)}; invoke(t139739, NM(108), SITE(93343), t139740, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_62882 = 1.5;
{ double e_62883 = 0.0;
for (; (e_62883 < n3_62881); (e_62883 = (e_62883 + 1.0))) {
{
double x_62884 = ({ double t139744 = ((e_62883 - (n3_62881 / 2.0)) * 34.0); (t139744 + (10.0 * num(({ const Value t139742 = T4_62879; ({ const Value t139743[] = {Value((e_62883 + 4.0))}; invoke(t139742, NM(108), SITE(93344), t139743, uint32_t(1)); }); })))); }); double R3_62885 = ((6.0 + (5.0 * num(({ const Value t139745 = T4_62879; ({ const Value t139746[] = {Value((e_62883 + 9.0))}; invoke(t139745, NM(108), SITE(93345), t139746, uint32_t(1)); }); })))) * k_62882); Value l_62886 = Value(array());
{ double q2_62887 = 0.0;
for (; (q2_62887 <= 10.0); (q2_62887 = (q2_62887 + 1.0))) {
{
double a2_62888 = (M_PI * (1.0 - (q2_62887 / 10.0)));
(void)({ const Value t139748 = l_62886; ({ const Value t139749[] = {listed({Value((x_62884 + (std::cos(a2_62888) * R3_62885))), Value(((R3_62885 * 0.7) + (std::sin(a2_62888) * R3_62885)))})}; invoke(t139748, NM(5), SITE(93346), t139749, uint32_t(1)); }); });
}
} }
(void)({ const Value t139750 = P14_62880; ({ const Value t139751[] = {Value((x_62884 - (R3_62885 * 0.96))), Value((-4.0)), Value((R3_62885 * 1.92)), Value(((R3_62885 * 0.7) + 4.0)), ({ const Value t139752 = T4_62879; ({ const Value t139753[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t139752, NM(206), SITE(93347), t139753, uint32_t(1)); }); }), Value(false)}; invoke(t139750, NM(212), SITE(93348), t139751, uint32_t(6)); }); });
(void)({ const Value t139754 = P14_62880; ({ const Value t139755[] = {l_62886, ({ const Value t139756 = T4_62879; ({ const Value t139757[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t139756, NM(206), SITE(93349), t139757, uint32_t(1)); }); }), Value(false)}; invoke(t139754, NM(211), SITE(93350), t139755, uint32_t(3)); }); });
(void)({ const Value t139758 = P14_62880; ({ const Value t139759[] = {({ Arr* t139760 = array(4); t139760->push(listed({Value((x_62884 + (R3_62885 * 0.3))), Value((-4.0))})); t139760->push(listed({Value((x_62884 + (R3_62885 * 0.3))), Value((R3_62885 * 0.7))})); spread(t139760, ({ const Value t139761 = l_62886; ({ const Value t139762[] = {Value(function(w10241, "", 1, {Value(x_62884), Value(R3_62885)}, 2))}; invoke(t139761, NM(4), SITE(93351), t139762, uint32_t(1)); }); })); t139760->push(listed({Value((x_62884 + (R3_62885 * 0.96))), Value((-4.0))})); Value{t139760}; }), ({ const Value t139763[] = {K_62877}; call(G.SKIRT_2015, undefined, t139763, uint32_t(1)); }), Value(false)}; invoke(t139758, NM(211), SITE(93352), t139759, uint32_t(3)); }); });
(void)({ const Value t139764 = P14_62880; ({ const Value t139765[] = {listed({listed({listed({Value(x_62884), Value((R3_62885 * 0.75))}), listed({Value(x_62884), Value((R3_62885 * 1.7))})})}), ({ const Value t139766[] = {K_62877}; call(G.SKIRT_2015, undefined, t139766, uint32_t(1)); }), Value(0.8)}; invoke(t139764, NM(213), SITE(93353), t139765, uint32_t(3)); }); });
(void)({ const Value t139767[] = {K_62877, ({ const Value t139768 = get(K_62877, NM(154), SITE(93354)); ({ const Value t139769[] = {({ const Value t139770 = T4_62879; ({ const Value t139771[] = {Value((e_62883 + 30.0))}; invoke(t139770, NM(108), SITE(93355), t139771, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t139768, NM(81), SITE(93356), t139769, uint32_t(4)); }); }), Value(function(w10242, "", 0, {P14_62880, Value(x_62884), Value(R3_62885), K_62877}, 2))}; call(G.show_1983, undefined, t139767, uint32_t(3)); });
}
} }
return undefined;
}
// waterfall 68028
Value w10263(const Call& c) { Globals& G = *now_; (void)c;     Value K_63021 = c[0]; Value i_63022 = c[1]; Value T4_63023 = c[2]; 
if (!truthy(({ const Value t140224[] = {K_63021, i_63022, Value((-130.0)), Value(130.0)}; call(G.wide2_2019, undefined, t140224, uint32_t(4)); }))) {
return undefined;
}
const Value t140225 = K_63021; needObject(t140225); Value c2_63024 = get(t140225, NM(110), SITE(93714)); Value L2_63025 = get(t140225, NM(154), SITE(93715)); Value css11_63026 = get(t140225, NM(198), SITE(93716)); const Value t140226 = T4_63023; needObject(t140226); Value m3_63027 = get(t140226, NM(200), SITE(93717)); Value X_63028 = get(t140226, NM(90), SITE(93718)); Value r_63029 = get(t140226, NM(108), SITE(93719)); double y_63030 = ({ Value t140230 = get(T4_63023, NM(33), SITE(93720)); Jmin(num(t140230), num(({ const Value t140227 = K_63021; ({ const Value t140228[] = {Value(({ Value t140229 = get(K_63021, NM(588), SITE(93721)); (num(t140229) - (0.11 * num(get(i_63022, NM(88), SITE(93722))))); })), get(i_63022, NM(88), SITE(93723))}; invoke(t140227, NM(269), SITE(93724), t140228, uint32_t(2)); }); }))); }); double h4_63031 = (70.0 + (70.0 * num(({ const Value t140231[] = {Value(1.0)}; call(r_63029, undefined, t140231, uint32_t(1)); })))); double w_63032 = (90.0 + (50.0 * num(({ const Value t140232[] = {Value(2.0)}; call(r_63029, undefined, t140232, uint32_t(1)); })))); double full_63033 = (0.4 + (0.6 * num(({ const Value t140233[] = {K_63021}; call(G.green_2028, undefined, t140233, uint32_t(1)); })))); double n3_63035 = 18.0;
(void)({ const Value t140234 = c2_63024; invoke(t140234, NM(141), SITE(93725), nullptr, uint32_t(0)); });
{ double e_63040 = 0.0;
for (; (e_63040 <= n3_63035); (e_63040 = (e_63040 + 1.0))) {
{
double a2_63041 = (((e_63040 / n3_63035) * 2.0) - 1.0);
(void)({ const Value t140236 = c2_63024; ({ const Value t140237[] = {add(X_63028, Value((((a2_63041 * w_63032) * ((std::fabs(a2_63041) > 0.98) ? 1.22 : 1.0)) * num(m3_63027)))), Value((y_63030 - (((std::fabs(a2_63041) > 0.98) ? 0.0 : f10264(a2_63041, h4_63031, i_63022)) * num(m3_63027))))}; invoke(t140236, NM(147), SITE(93726), t140237, uint32_t(2)); }); });
}
} }
(void)({ const Value t140238 = c2_63024; ({ const Value t140239[] = {add(X_63028, Value(((w_63032 * 1.5) * num(m3_63027)))), Value((y_63030 + (40.0 * num(m3_63027))))}; invoke(t140238, NM(147), SITE(93727), t140239, uint32_t(2)); }); });
(void)({ const Value t140240 = c2_63024; ({ const Value t140241[] = {Value((num(X_63028) - ((w_63032 * 1.5) * num(m3_63027)))), Value((y_63030 + (40.0 * num(m3_63027))))}; invoke(t140240, NM(147), SITE(93728), t140241, uint32_t(2)); }); });
(void)({ const Value t140242 = c2_63024; invoke(t140242, NM(146), SITE(93729), nullptr, uint32_t(0)); });
(void)({ const Value t140248 = ({ const Value t140243 = T4_63023; ({ const Value t140244[] = {({ const Value t140245 = K_63021; ({ const Value t140246[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t140247[] = {K_63021}; call(G.green_2028, undefined, t140247, uint32_t(1)); }))))}; invoke(t140245, NM(199), SITE(93730), t140246, uint32_t(3)); }); })}; invoke(t140243, NM(206), SITE(93731), t140244, uint32_t(1)); }); }); set(c2_63024, NM(49), t140248, SITE(93732)); t140248; });
(void)({ const Value t140249 = c2_63024; invoke(t140249, NM(143), SITE(93733), nullptr, uint32_t(0)); });
(void)({ const Value t140250 = c2_63024; invoke(t140250, NM(54), SITE(93734), nullptr, uint32_t(0)); });
(void)({ const Value t140251 = c2_63024; invoke(t140251, NM(262), SITE(93735), nullptr, uint32_t(0)); });
{ double q2_63042 = 0.0;
for (; (q2_63042 < 5.0); (q2_63042 = (q2_63042 + 1.0))) {
{
(void)({ const Value t140253 = c2_63024; invoke(t140253, NM(141), SITE(93736), nullptr, uint32_t(0)); });
double b_63043 = (0.16 + (q2_63042 * 0.2));
{ double e_63044 = 0.0;
for (; (e_63044 <= n3_63035); (e_63044 = (e_63044 + 1.0))) {
{
double a2_63045 = (((e_63044 / n3_63035) * 2.0) - 1.0);
(void)({ const Value t140255 = c2_63024; const Value t140256 = element(t140255, (truthy(e_63044) ? TX(89) : TX(90))); ({ const Value t140257[] = {add(X_63028, Value((((a2_63045 * w_63032) * 1.3) * num(m3_63027)))), Value((y_63030 - (({ double t140260 = (f10264(a2_63045, h4_63031, i_63022) * b_63043); (t140260 + (2.0 * num(({ const Value t140258[] = {({ Value t140259 = get(i_63022, NM(86), SITE(93737)); add(t140259, Value(q2_63042)); }), Value(9.0), Value((a2_63045 * 8.0))}; call(G.noise_30, undefined, t140258, uint32_t(3)); })))); }) * num(m3_63027))))}; call(t140256, t140255, t140257, uint32_t(2)); }); });
}
} }
(void)({ const Value t140262 = ({ const Value t140261[] = {G.BLACK9_1988, Value(0.16)}; call(css11_63026, undefined, t140261, uint32_t(2)); }); set(c2_63024, NM(140), t140262, SITE(93738)); t140262; });
(void)({ const double t140263 = (((truthy(double(i32(q2_63042) & i32(1.0))) ? 3.0 : 7.0) * num(m3_63027)) + 0.5); set(c2_63024, NM(144), Value(t140263), SITE(93739)); t140263; });
(void)({ const Value t140264 = c2_63024; invoke(t140264, NM(145), SITE(93740), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t140265 = c2_63024; invoke(t140265, NM(61), SITE(93741), nullptr, uint32_t(0)); });
(void)({ const Value t140266 = c2_63024; invoke(t140266, NM(141), SITE(93742), nullptr, uint32_t(0)); });
{ double e_63046 = 0.0;
for (; (e_63046 <= 26.0); (e_63046 = (e_63046 + 1.0))) {
{
double a2_63047 = (((e_63046 / 26.0) * 2.0) - 1.0);
(void)({ const Value t140268 = c2_63024; ({ const Value t140269[] = {add(X_63028, Value((((a2_63047 * w_63032) * 1.5) * num(m3_63027)))), Value((y_63030 - (((18.0 + (9.0 * num(({ const Value t140270[] = {get(i_63022, NM(86), SITE(93743)), Value(e_63046)}; call(G.hash_29, undefined, t140270, uint32_t(2)); })))) * (1.0 - (a2_63047 * a2_63047))) * num(m3_63027))))}; invoke(t140268, NM(147), SITE(93744), t140269, uint32_t(2)); }); });
}
} }
(void)({ const Value t140271 = c2_63024; ({ const Value t140272[] = {add(X_63028, Value(((w_63032 * 3.4) * num(m3_63027)))), Value((y_63030 + (40.0 * num(m3_63027))))}; invoke(t140271, NM(147), SITE(93745), t140272, uint32_t(2)); }); });
(void)({ const Value t140273 = c2_63024; ({ const Value t140274[] = {add(X_63028, Value(((w_63032 * 5.0) * num(m3_63027)))), Value((y_63030 + (90.0 * num(m3_63027))))}; invoke(t140273, NM(147), SITE(93746), t140274, uint32_t(2)); }); });
(void)({ const Value t140275 = c2_63024; ({ const Value t140276[] = {Value((num(X_63028) - ((w_63032 * 5.0) * num(m3_63027)))), Value((y_63030 + (90.0 * num(m3_63027))))}; invoke(t140275, NM(147), SITE(93747), t140276, uint32_t(2)); }); });
(void)({ const Value t140277 = c2_63024; ({ const Value t140278[] = {Value((num(X_63028) - ((w_63032 * 3.4) * num(m3_63027)))), Value((y_63030 + (40.0 * num(m3_63027))))}; invoke(t140277, NM(147), SITE(93748), t140278, uint32_t(2)); }); });
(void)({ const Value t140279 = c2_63024; invoke(t140279, NM(146), SITE(93749), nullptr, uint32_t(0)); });
(void)({ const Value t140285 = ({ const Value t140280 = T4_63023; ({ const Value t140281[] = {({ const Value t140282 = K_63021; ({ const Value t140283[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(99.0), Value(115.0), Value(74.0)}), Value((0.15 + (0.85 * num(({ const Value t140284[] = {K_63021}; call(G.green_2028, undefined, t140284, uint32_t(1)); })))))}; invoke(t140282, NM(199), SITE(93750), t140283, uint32_t(3)); }); })}; invoke(t140280, NM(206), SITE(93751), t140281, uint32_t(1)); }); }); set(c2_63024, NM(49), t140285, SITE(93752)); t140285; });
(void)({ const Value t140286 = c2_63024; invoke(t140286, NM(143), SITE(93753), nullptr, uint32_t(0)); });
double H6_63036 = f10264(0.0, h4_63031, i_63022); Value white2_63037 = ({ const Value t140287[] = {({ const Value t140288 = K_63021; ({ const Value t140289[] = {({ const Value t140290 = K_63021; ({ const Value t140291[] = {get(L2_63025, NM(246), SITE(93754)), get(L2_63025, NM(63), SITE(93755)), Value(0.4)}; invoke(t140290, NM(199), SITE(93756), t140291, uint32_t(3)); }); }), G.WHITE10_1986, Value((0.06 + (0.81 * num(get(L2_63025, NM(231), SITE(93757))))))}; invoke(t140288, NM(199), SITE(93758), t140289, uint32_t(3)); }); }), Value(0.92)}; call(css11_63026, undefined, t140287, uint32_t(2)); }); double W8_63038 = Jmax(1.3, ((4.0 * num(m3_63027)) * full_63033));
(void)({ const Value t140292 = TX(72); set(c2_63024, NM(139), t140292, SITE(93759)); t140292; });
(void)({ const Value t140293 = white2_63037; set(c2_63024, NM(140), t140293, SITE(93760)); t140293; });
(void)({ const double t140294 = W8_63038; set(c2_63024, NM(144), Value(t140294), SITE(93761)); t140294; });
(void)({ const Value t140295 = c2_63024; invoke(t140295, NM(141), SITE(93762), nullptr, uint32_t(0)); });
(void)({ const Value t140296 = c2_63024; ({ const Value t140297[] = {X_63028, Value((y_63030 - (H6_63036 * num(m3_63027))))}; invoke(t140296, NM(148), SITE(93763), t140297, uint32_t(2)); }); });
(void)({ const Value t140298 = c2_63024; ({ const Value t140299[] = {add(X_63028, Value((0.8 * num(m3_63027)))), Value((y_63030 - (14.0 * num(m3_63027))))}; invoke(t140298, NM(147), SITE(93764), t140299, uint32_t(2)); }); });
(void)({ const Value t140300 = c2_63024; invoke(t140300, NM(145), SITE(93765), nullptr, uint32_t(0)); });
(void)({ const double t140301 = (W8_63038 * 0.45); set(c2_63024, NM(144), Value(t140301), SITE(93766)); t140301; });
(void)({ const Value t140305 = ({ const Value t140302[] = {({ const Value t140303 = K_63021; ({ const Value t140304[] = {get(L2_63025, NM(246), SITE(93767)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t140303, NM(199), SITE(93768), t140304, uint32_t(3)); }); }), Value(0.7)}; call(css11_63026, undefined, t140302, uint32_t(2)); }); set(c2_63024, NM(140), t140305, SITE(93769)); t140305; });
(void)({ const Value t140306 = c2_63024; ({ const Value t140307[] = {listed({Value(4.0), Value(6.0)})}; invoke(t140306, NM(1105), SITE(93770), t140307, uint32_t(1)); }); });
(void)({ const double t140308 = ((-num(get(K_63021, NM(105), SITE(93771)))) * 22.0); set(c2_63024, NM(2843), Value(t140308), SITE(93772)); t140308; });
(void)({ const Value t140309 = c2_63024; invoke(t140309, NM(141), SITE(93773), nullptr, uint32_t(0)); });
(void)({ const Value t140310 = c2_63024; ({ const Value t140311[] = {X_63028, Value((y_63030 - (H6_63036 * num(m3_63027))))}; invoke(t140310, NM(148), SITE(93774), t140311, uint32_t(2)); }); });
(void)({ const Value t140312 = c2_63024; ({ const Value t140313[] = {add(X_63028, Value((0.8 * num(m3_63027)))), Value((y_63030 - (14.0 * num(m3_63027))))}; invoke(t140312, NM(147), SITE(93775), t140313, uint32_t(2)); }); });
(void)({ const Value t140314 = c2_63024; invoke(t140314, NM(145), SITE(93776), nullptr, uint32_t(0)); });
(void)({ const Value t140315 = c2_63024; ({ const Value t140316[] = {Value(array())}; invoke(t140315, NM(1105), SITE(93777), t140316, uint32_t(1)); }); });
(void)({ const Value t140317 = TX(656); set(c2_63024, NM(139), t140317, SITE(93778)); t140317; });
{ double e_63048 = 0.0;
for (; (e_63048 < 7.0); (e_63048 = (e_63048 + 1.0))) {
{
Value u_63049 = ({ Value t140319 = get(K_63021, NM(105), SITE(93779)); f47(t140319, 0.12, e_63048, Value(7.0), undefined); });
(void)({ const Value t140323 = ({ const Value t140320[] = {({ const Value t140321 = K_63021; ({ const Value t140322[] = {get(L2_63025, NM(246), SITE(93780)), G.WHITE10_1986, Value((0.06 + (0.54 * num(get(L2_63025, NM(231), SITE(93781))))))}; invoke(t140321, NM(199), SITE(93782), t140322, uint32_t(3)); }); }), Value(((0.22 * full_63033) * (1.0 - num(u_63049))))}; call(css11_63026, undefined, t140320, uint32_t(2)); }); set(c2_63024, NM(49), t140323, SITE(93783)); t140323; });
(void)({ const Value t140324 = c2_63024; invoke(t140324, NM(141), SITE(93784), nullptr, uint32_t(0)); });
(void)({ const Value t140325 = c2_63024; ({ const Value t140326[] = {add(X_63028, Value((((e_63048 - 3.0) * 4.0) * num(m3_63027)))), Value((y_63030 - ((12.0 + (num(u_63049) * 24.0)) * num(m3_63027)))), Value(((5.0 + (8.0 * num(u_63049))) * num(m3_63027))), Value(0.0), Value(G.TAU36_1985)}; invoke(t140325, NM(158), SITE(93785), t140326, uint32_t(5)); }); });
(void)({ const Value t140327 = c2_63024; invoke(t140327, NM(143), SITE(93786), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// ruins 70645
Value w10476(const Call& c) { Globals& G = *now_; (void)c;     Value K_64025 = c[0]; Value i_64026 = c[1]; Value T4_64027 = c[2]; 
const Value t142889 = T4_64027; needObject(t142889); Value r_64028 = get(t142889, NM(108), SITE(95325)); double dir_64029 = (less(({ const Value t142890[] = {Value(1.0)}; call(r_64028, undefined, t142890, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_64030 = ({ const Value t142891[] = {K_64025, get(T4_64027, NM(90), SITE(95326)), add(get(T4_64027, NM(33), SITE(95327)), Value(1.0)), get(T4_64027, NM(200), SITE(95328)), get(T4_64027, NM(204), SITE(95329)), Value(dir_64029)}; call(G.pen5_2078, undefined, t142891, uint32_t(6)); }); Value st4_64031 = ({ const Value t142892 = T4_64027; ({ const Value t142893[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t142892, NM(206), SITE(95330), t142893, uint32_t(1)); }); }); Value dk_64032 = ({ const Value t142894 = T4_64027; ({ const Value t142895[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t142894, NM(206), SITE(95331), t142895, uint32_t(1)); }); }); Value moss_64033 = ({ const Value t142896 = T4_64027; ({ const Value t142897[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t142896, NM(206), SITE(95332), t142897, uint32_t(1)); }); }); const Value t142898 = K_64025; needObject(t142898); Value c2_64034 = get(t142898, NM(110), SITE(95333));
(void)({ const double t142899 = 0.9; set(c2_64034, NM(144), Value(t142899), SITE(95334)); t142899; });
(void)({ const Value t142900 = P14_64030; ({ const Value t142901[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st4_64031}; invoke(t142900, NM(211), SITE(95335), t142901, uint32_t(2)); }); });
(void)({ const Value t142902 = P14_64030; ({ const Value t142903[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st4_64031}; invoke(t142902, NM(211), SITE(95336), t142903, uint32_t(2)); }); });

(void)f10477((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t142904[] = {Value(5.0)}; call(r_64028, undefined, t142904, uint32_t(1)); })))), 40.0, r_64028, P14_64030, st4_64031, K_64025, T4_64027);
(void)f10477(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t142905[] = {Value(6.0)}; call(r_64028, undefined, t142905, uint32_t(1)); })))), 60.0, r_64028, P14_64030, st4_64031, K_64025, T4_64027);
(void)f10477(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t142906[] = {Value(7.0)}; call(r_64028, undefined, t142906, uint32_t(1)); })))), 80.0, r_64028, P14_64030, st4_64031, K_64025, T4_64027);
(void)({ const Value t142907 = P14_64030; ({ const Value t142908[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_64032}; invoke(t142907, NM(212), SITE(95337), t142908, uint32_t(5)); }); });
(void)({ const Value t142909 = P14_64030; ({ const Value t142910[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st4_64031}; invoke(t142909, NM(211), SITE(95338), t142910, uint32_t(2)); }); });
(void)({ const Value t142911 = c2_64034; invoke(t142911, NM(141), SITE(95339), nullptr, uint32_t(0)); });
for (Walk t142912(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t142912.next();) { const Value t142913 = listOf(t142912.now()); Value a2_64050 = element(t142913, 0.0); Value h4_64051 = element(t142913, 1.0);
{ double e_64052 = 0.0;
for (; (e_64052 < 6.0); (e_64052 = (e_64052 + 1.0))) {
{
Value x_64053 = add(a2_64050, Value(((e_64052 - 2.5) * 0.55)));
(void)({ const Value t142915 = c2_64034; ({ const Value t142916[] = {({ const Value t142917 = P14_64030; ({ const Value t142918[] = {a2_64050}; invoke(t142917, NM(90), SITE(95340), t142918, uint32_t(1)); }); }), ({ const Value t142919 = P14_64030; ({ const Value t142920[] = {add(h4_64051, Value(1.0))}; invoke(t142919, NM(207), SITE(95341), t142920, uint32_t(1)); }); })}; invoke(t142915, NM(148), SITE(95342), t142916, uint32_t(2)); }); });
(void)({ const Value t142921 = c2_64034; ({ const Value t142922[] = {({ const Value t142923 = P14_64030; ({ const Value t142924[] = {add(x_64053, Value(0.3))}; invoke(t142923, NM(90), SITE(95343), t142924, uint32_t(1)); }); }), ({ const Value t142925 = P14_64030; ({ const Value t142926[] = {h4_64051}; invoke(t142925, NM(207), SITE(95344), t142926, uint32_t(1)); }); }), ({ const Value t142927 = P14_64030; ({ const Value t142928[] = {Value((num(x_64053) - 0.4))}; invoke(t142927, NM(90), SITE(95345), t142928, uint32_t(1)); }); }), ({ const Value t142929 = P14_64030; ({ const Value t142930[] = {Value((num(h4_64051) * 0.5))}; invoke(t142929, NM(207), SITE(95346), t142930, uint32_t(1)); }); }), ({ const Value t142931 = P14_64030; ({ const Value t142932[] = {Value(({ double t142933 = (num(x_64053) * 1.0); (t142933 + ((e_64052 - 2.5) * 0.5)); }))}; invoke(t142931, NM(90), SITE(95347), t142932, uint32_t(1)); }); }), ({ const Value t142934 = P14_64030; ({ const Value t142935[] = {Value(0.0)}; invoke(t142934, NM(207), SITE(95348), t142935, uint32_t(1)); }); })}; invoke(t142921, NM(340), SITE(95349), t142922, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t142938 = ({ const Value t142936 = T4_64027; ({ const Value t142937[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t142936, NM(206), SITE(95350), t142937, uint32_t(1)); }); }); set(c2_64034, NM(140), t142938, SITE(95351)); t142938; });
(void)({ const double t142939 = Jmax(1.2, (0.34 * num(get(T4_64027, NM(200), SITE(95352))))); set(c2_64034, NM(144), Value(t142939), SITE(95353)); t142939; });
(void)({ const Value t142940 = c2_64034; invoke(t142940, NM(145), SITE(95354), nullptr, uint32_t(0)); });
(void)({ const double t142941 = 0.9; set(c2_64034, NM(144), Value(t142941), SITE(95355)); t142941; });
for (Walk t142942(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t142942.next();) { const Value t142943 = listOf(t142942.now()); Value a2_64054 = element(t142943, 0.0); Value h4_64055 = element(t142943, 1.0); Value w_64056 = element(t142943, 2.0);
{
(void)({ const Value t142944 = P14_64030; ({ const Value t142945[] = {listed({listed({Value((num(a2_64054) - 1.0)), Value(4.4)}), listed({Value((num(a2_64054) - 0.5)), Value(6.0)}), listed({Value((num(a2_64054) - 2.8)), h4_64055}), listed({Value((num(a2_64054) - 2.0)), h4_64055}), listed({a2_64054, Value(6.8)}), listed({add(a2_64054, Value(1.6)), add(h4_64055, Value(1.4))}), listed({add(a2_64054, Value(2.4)), add(h4_64055, Value(1.2))}), listed({add(a2_64054, Value(0.6)), Value(6.0)}), listed({add(a2_64054, Value(1.0)), Value(4.4)})}), ({ const Value t142946 = T4_64027; ({ const Value t142947[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t142946, NM(206), SITE(95356), t142947, uint32_t(1)); }); }), Value(false)}; invoke(t142944, NM(211), SITE(95357), t142945, uint32_t(3)); }); });
(void)({ const Value t142948 = P14_64030; ({ const Value t142949[] = {({ const Value t142950[] = {({ Value t142951 = get(i_64026, NM(86), SITE(95358)); add(t142951, Value(double(i32(num(a2_64054)) | i32(0.0)))); }), a2_64054, h4_64055, w_64056, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_2092, undefined, t142950, uint32_t(7)); }), ({ const Value t142952 = T4_64027; ({ const Value t142953[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t142952, NM(206), SITE(95359), t142953, uint32_t(1)); }); })}; invoke(t142948, NM(211), SITE(95360), t142949, uint32_t(2)); }); });
(void)({ const Value t142954 = P14_64030; ({ const Value t142955[] = {({ const Value t142956[] = {add(get(i_64026, NM(86), SITE(95361)), Value(9.0)), add(a2_64054, Value(1.4)), add(h4_64055, Value(2.2)), Value((num(w_64056) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_2092, undefined, t142956, uint32_t(7)); }), ({ const Value t142957 = T4_64027; ({ const Value t142958[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t142957, NM(206), SITE(95362), t142958, uint32_t(1)); }); })}; invoke(t142954, NM(211), SITE(95363), t142955, uint32_t(2)); }); });
}
}
(void)({ const Value t142959 = P14_64030; ({ const Value t142960[] = {({ const Value t142961[] = {get(i_64026, NM(86), SITE(95364)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_2092, undefined, t142961, uint32_t(7)); }), moss_64033, Value(false)}; invoke(t142959, NM(211), SITE(95365), t142960, uint32_t(3)); }); });
(void)({ const Value t142962 = P14_64030; ({ const Value t142963[] = {({ const Value t142964[] = {add(get(i_64026, NM(86), SITE(95366)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2092, undefined, t142964, uint32_t(7)); }), moss_64033, Value(false)}; invoke(t142962, NM(211), SITE(95367), t142963, uint32_t(3)); }); });
if (less(({ const Value t142965[] = {Value(8.0)}; call(r_64028, undefined, t142965, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_64057 = 0.0;
for (; (e_64057 < 3.0); (e_64057 = (e_64057 + 1.0))) {
(void)({ const Value t142967 = K_64025; ({ const Value t142968[] = {TX(571), ({ Value t142969 = get(i_64026, NM(64), SITE(95368)); add(t142969, Value((dir_64029 * ((-24.0) + (e_64057 * 1.3))))); }), Value((num(get(i_64026, NM(88), SITE(95369))) - 1.0)), made(SHAPE(1553), {Value((truthy(double(i32(e_64057) & i32(1.0))) ? (-1.0) : 1.0)), TX(7557), ({ Value t142970 = get(K_64025, NM(105), SITE(95370)); add(t142970, Value(e_64057)); })})}; invoke(t142967, NM(926), SITE(95371), t142968, uint32_t(4)); }); });
} }
}
return undefined;
}
// walkers 71608
Value w10548(const Call& c) { Globals& G = *now_; (void)c;     Value K_64747 = c[0]; Value q2_64748 = c[1]; Value T4_64749 = c[2]; 
const Value t145070 = T4_64749; needObject(t145070); Value r_64750 = get(t145070, NM(108), SITE(96810)); double dir_64751 = (less(({ const Value t145071[] = {Value(1.0)}; call(r_64750, undefined, t145071, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_64752 = (Jmod(({ double t145073 = (num(get(K_64747, NM(105), SITE(96811))) * 1.1); (t145073 + (num(({ const Value t145072[] = {Value(2.0)}; call(r_64750, undefined, t145072, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_64753 = add(get(q2_64748, NM(64), SITE(96812)), Value((dir_64751 * u_64752))); const Value t145075 = listOf(({ const Value t145074[] = {K_64747, X_64753, get(q2_64748, NM(88), SITE(96813))}; call(G.foot4_2120, undefined, t145074, uint32_t(3)); })); Value x_64754 = element(t145075, 0.0); Value y_64755 = element(t145075, 1.0); Value m3_64756 = element(t145075, 2.0); Value P14_64757 = ({ const Value t145076[] = {K_64747, x_64754, y_64755, m3_64756, get(T4_64749, NM(205), SITE(96814)), Value(dir_64751)}; call(G.pen5_2078, undefined, t145076, uint32_t(6)); }); Value f3_64758 = get(T4_64749, NM(143), SITE(96815)); double k_64759 = double(i32((num(({ const Value t145077[] = {Value(6.0)}; call(r_64750, undefined, t145077, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t145078[] = {Value(3.0)}; call(r_64750, undefined, t145078, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t145079[] = {K_64747, X_64753, get(q2_64748, NM(88), SITE(96816)), get(q2_64748, NM(92), SITE(96817)), made(SHAPE(1178), {Value((u_64752 * 4.2)), Value(dir_64751)})}; call(G.farmer_2121, undefined, t145079, uint32_t(5)); });
if (less(m3_64756, Value(3.0), 1)) {
{
double b_64760 = (0.05 * std::sin((u_64752 * 8.4)));
(void)({ const Value t145080 = P14_64757; ({ const Value t145081[] = {listed({listed({Value((-1.1)), Value((1.34 + b_64760))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_64760))})}), null, ({ const Value t145082[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_64758, undefined, t145082, uint32_t(1)); })}; invoke(t145080, NM(461), SITE(96818), t145081, uint32_t(3)); }); });
for (Walk t145083(listed({Value((-1.1)), Value(1.1)})); t145083.next();) { Value a2_64761 = t145083.now();
{
(void)({ const Value t145084 = P14_64757; ({ const Value t145085[] = {listed({listed({listed({a2_64761, Value((1.34 + b_64760))}), listed({Value((num(a2_64761) - 0.26)), Value((0.5 + b_64760))})}), listed({listed({a2_64761, Value((1.34 + b_64760))}), listed({add(a2_64761, Value(0.26)), Value((0.5 + b_64760))})})}), get(T4_64749, NM(205), SITE(96819)), Value(0.7)}; invoke(t145084, NM(213), SITE(96820), t145085, uint32_t(3)); }); });
(void)({ const Value t145086 = P14_64757; ({ const Value t145087[] = {listed({listed({Value((num(a2_64761) - 0.34)), Value((0.5 + b_64760))}), listed({a2_64761, Value((0.2 + b_64760)), add(a2_64761, Value(0.34)), Value((0.5 + b_64760))})}), ({ const Value t145088[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_64758, undefined, t145088, uint32_t(1)); })}; invoke(t145086, NM(461), SITE(96821), t145087, uint32_t(2)); }); });
(void)({ const Value t145089 = P14_64757; ({ const Value t145090[] = {({ const Value t145091[] = {Value(k_64759), a2_64761, Value((0.56 + b_64760)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t145091, uint32_t(7)); }), ({ const Value t145092[] = {({ Value t145093 = G.FRUIT3_2130; element(t145093, Jmod((k_64759 + (less(a2_64761, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_64758, undefined, t145092, uint32_t(1)); })}; invoke(t145089, NM(211), SITE(96822), t145090, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t145094 = K_64747; ({ const Value t145095[] = {X_64753, get(q2_64748, NM(88), SITE(96823)), ({ Obj* t145096 = object(4); copyInto(t145096, ({ const Value t145097 = K_64747; ({ const Value t145098[] = {get(q2_64748, NM(92), SITE(96824))}; invoke(t145097, NM(330), SITE(96825), t145098, uint32_t(1)); }); })); t145096->put(NM(93), Value((u_64752 * 4.2))); t145096->put(NM(96), Value(dir_64751)); t145096->put(NM(10), (less(({ const Value t145099[] = {Value(4.0)}; call(r_64750, undefined, t145099, uint32_t(1)); }), Value(0.3), 0) ? TX(62) : ({ 0.0; undefined; }))); Value{t145096}; })}; invoke(t145094, NM(107), SITE(96826), t145095, uint32_t(3)); }); });
if (less(({ const Value t145100[] = {Value(5.0)}; call(r_64750, undefined, t145100, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t145101 = K_64747; ({ const Value t145102[] = {Value((num(X_64753) - (dir_64751 * 0.7))), get(q2_64748, NM(88), SITE(96827)), ({ Obj* t145103 = object(4); copyInto(t145103, ({ const Value t145104 = K_64747; ({ const Value t145105[] = {add(get(q2_64748, NM(92), SITE(96828)), Value(3.0))}; invoke(t145104, NM(330), SITE(96829), t145105, uint32_t(1)); }); })); t145103->put(NM(93), Value((u_64752 * 6.0))); t145103->put(NM(96), Value(dir_64751)); t145103->put(NM(117), Value(0.62)); Value{t145103}; })}; invoke(t145101, NM(107), SITE(96830), t145102, uint32_t(3)); }); });
}
if (less(get(get(K_64747, NM(102), SITE(96831)), NM(83), SITE(96832)), Value(0.15), 1)) {
{
(void)({ const Value t145106 = P14_64757; ({ const Value t145107[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t145108[] = {element(G.FRUIT3_2130, k_64759)}; call(f3_64758, undefined, t145108, uint32_t(1)); })}; invoke(t145106, NM(461), SITE(96833), t145107, uint32_t(2)); }); });
(void)({ const Value t145109 = P14_64757; ({ const Value t145110[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t145109, NM(213), SITE(96834), t145110, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// teakhall 73188
Value w10631(const Call& c) { Globals& G = *now_; (void)c;     Value K_65319 = c[0]; Value i_65320 = c[1]; Value T4_65321 = c[2]; 
Value P14_65322 = ({ const Value t146786[] = {K_65319, T4_65321}; call(G.P0_2148, undefined, t146786, uint32_t(2)); }); const Value t146787 = T4_65321; needObject(t146787); Value r_65323 = get(t146787, NM(108), SITE(97831)); Value wood4_65324 = ({ const Value t146788 = T4_65321; ({ const Value t146789[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t146788, NM(206), SITE(97832), t146789, uint32_t(1)); }); }); Value dark4_65325 = ({ const Value t146790 = T4_65321; ({ const Value t146791[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t146790, NM(206), SITE(97833), t146791, uint32_t(1)); }); }); Value roof4_65326 = ({ const Value t146792 = T4_65321; ({ const Value t146793[] = {({ Value t146795 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t146795, double(i32((num(({ const Value t146794[] = {Value(1.0)}; call(r_65323, undefined, t146794, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t146792, NM(206), SITE(97834), t146793, uint32_t(1)); }); }); Value gold_65327 = ({ const Value t146796 = T4_65321; ({ const Value t146797[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t146796, NM(206), SITE(97835), t146797, uint32_t(1)); }); });
(void)({ const Value t146798 = P14_65322; ({ const Value t146799[] = {({ const Value t146800 = global(NM(136), SITE(97836)); ({ const Value t146801[] = {made(SHAPE(10), {Value(14.0)}), Value(function(w10632, "", 2, {}, 2))}; invoke(t146800, NM(80), SITE(97837), t146801, uint32_t(2)); }); }), dark4_65325, Value(Jmax(1.2, (0.4 * num(get(T4_65321, NM(200), SITE(97838))))))}; invoke(t146798, NM(213), SITE(97839), t146799, uint32_t(3)); }); });
(void)({ const Value t146802 = P14_65322; ({ const Value t146803[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood4_65324}; invoke(t146802, NM(212), SITE(97840), t146803, uint32_t(5)); }); });
(void)({ const Value t146804 = P14_65322; ({ const Value t146805[] = {({ Arr* t146806 = array(2); t146806->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t146806, ({ const Value t146807 = global(NM(136), SITE(97841)); ({ const Value t146808[] = {made(SHAPE(10), {Value(27.0)}), Value(function(w10633, "", 2, {}, 2))}; invoke(t146807, NM(80), SITE(97842), t146808, uint32_t(2)); }); })); Value{t146806}; }), wood4_65324, Value(1.0)}; invoke(t146804, NM(213), SITE(97843), t146805, uint32_t(3)); }); });
(void)({ const Value t146809 = P14_65322; ({ const Value t146810[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood4_65324}; invoke(t146809, NM(212), SITE(97844), t146810, uint32_t(5)); }); });
{ double e_65335 = 0.0;
for (; (e_65335 < 7.0); (e_65335 = (e_65335 + 1.0))) {
{
(void)({ const Value t146812 = P14_65322; ({ const Value t146813[] = {Value(((-14.4) + (e_65335 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_65335 == 3.0) ? ({ const Value t146814[] = {K_65319, Value(0.1), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t146814, uint32_t(3)); }) : dark4_65325)}; invoke(t146812, NM(212), SITE(97845), t146813, uint32_t(5)); }); });
(void)({ const Value t146815 = P14_65322; ({ const Value t146816[] = {listed({listed({Value(((-14.8) + (e_65335 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_65335 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_65335 * 4.4))), Value(5.9)})}), gold_65327, Value(false)}; invoke(t146815, NM(211), SITE(97846), t146816, uint32_t(3)); }); });
}
} }

(void)f10634(0.0, 19.0, 6.8, 2.6, P14_65322, roof4_65326, gold_65327, T4_65321);
(void)({ const Value t146817 = P14_65322; ({ const Value t146818[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood4_65324}; invoke(t146817, NM(212), SITE(97847), t146818, uint32_t(5)); }); });
(void)f10634(0.0, 12.0, 10.6, 2.2, P14_65322, roof4_65326, gold_65327, T4_65321);
double y_65329 = 12.8; double w_65330 = 5.0;
{ double e_65343 = 0.0;
for (; (e_65343 < 4.0); (e_65343 = (e_65343 + 1.0))) {
{
(void)({ const Value t146820 = P14_65322; ({ const Value t146821[] = {Value(((-w_65330) * 0.7)), Value(y_65329), Value((w_65330 * 1.4)), Value(1.0), wood4_65324}; invoke(t146820, NM(212), SITE(97848), t146821, uint32_t(5)); }); });
(void)({ double t146822 = w_65330; f10634(0.0, t146822, (y_65329 + 0.9), 1.6, P14_65322, roof4_65326, gold_65327, T4_65321); });
(void)(y_65329 = (y_65329 + 2.4));
(void)(w_65330 = (w_65330 * 0.74));
}
} }
(void)({ const Value t146823 = P14_65322; ({ const Value t146824[] = {listed({listed({listed({Value(0.0), Value(y_65329)}), listed({Value(0.0), Value((y_65329 + 3.0))})})}), gold_65327, Value(Jmax(1.2, (0.24 * num(get(T4_65321, NM(200), SITE(97849))))))}; invoke(t146823, NM(213), SITE(97850), t146824, uint32_t(3)); }); });
(void)({ const Value t146825 = P14_65322; ({ const Value t146826[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t146827 = T4_65321; ({ const Value t146828[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t146827, NM(206), SITE(97851), t146828, uint32_t(1)); }); })}; invoke(t146825, NM(211), SITE(97852), t146826, uint32_t(2)); }); });
(void)({ const Value t146829 = P14_65322; ({ const Value t146830[] = {({ const Value t146831 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t146832[] = {Value(function(w10636, "", 1, {}, 2))}; invoke(t146831, NM(41), SITE(97853), t146832, uint32_t(1)); }); }), ({ const Value t146833[] = {K_65319, Value(0.2)}; call(G.shade5_2149, undefined, t146833, uint32_t(2)); }), Value(0.8)}; invoke(t146829, NM(213), SITE(97854), t146830, uint32_t(3)); }); });
(void)({ const Value t146834 = P14_65322; ({ const Value t146835[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood4_65324, Value(1.2)}; invoke(t146834, NM(213), SITE(97855), t146835, uint32_t(3)); }); });
if (less(get(T4_65321, NM(200), SITE(97856)), Value(3.0), 1)) {
{ double e_65345 = 0.0;
for (; (e_65345 < 2.0); (e_65345 = (e_65345 + 1.0))) {
(void)({ const Value t146837 = K_65319; ({ const Value t146838[] = {Value(({ double t146839 = (num(get(i_65320, NM(64), SITE(97857))) - 24.0); (t146839 - (e_65345 * 1.4)); })), Value((num(get(i_65320, NM(88), SITE(97858))) - 1.0)), made(SHAPE(1693), {TX(7611), TX(7611), TX(7576), Value((truthy(e_65345) ? 1.0 : (-1.0))), Value((truthy(e_65345) ? 0.7 : 1.0))})}; invoke(t146837, NM(107), SITE(97859), t146838, uint32_t(3)); }); });
} }
}
if (less(get(get(K_65319, NM(154), SITE(97860)), NM(189), SITE(97861)), Value(0.01), 1)) {
(void)({ const Value t146840[] = {K_65319, P14_65322, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_2115, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t146840, uint32_t(6)); });
}
return undefined;
}
// palmmill 73221
Value w10637(const Call& c) { Globals& G = *now_; (void)c;     Value K_65346 = c[0]; Value i_65347 = c[1]; Value T4_65348 = c[2]; 
Value P14_65349 = ({ const Value t146851[] = {K_65346, T4_65348, Value((less(({ const Value t146852 = T4_65348; ({ const Value t146853[] = {Value(1.0)}; invoke(t146852, NM(108), SITE(97868), t146853, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_2148, undefined, t146851, uint32_t(3)); }); const Value t146854 = K_65346; needObject(t146854); Value c2_65350 = get(t146854, NM(110), SITE(97869)); Value L2_65351 = get(t146854, NM(154), SITE(97870)); Value time_65352 = get(t146854, NM(105), SITE(97871)); const Value t146855 = T4_65348; needObject(t146855); Value r_65353 = get(t146855, NM(108), SITE(97872)); Value tin_65354 = ({ const Value t146856 = T4_65348; ({ const Value t146857[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t146856, NM(206), SITE(97873), t146857, uint32_t(1)); }); }); Value blue2_65355 = ({ const Value t146858 = T4_65348; ({ const Value t146859[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t146858, NM(206), SITE(97874), t146859, uint32_t(1)); }); });
(void)({ const Value t146860 = P14_65349; ({ const Value t146861[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_65354}; invoke(t146860, NM(212), SITE(97875), t146861, uint32_t(5)); }); });
(void)({ const Value t146862 = P14_65349; ({ const Value t146863[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_65355}; invoke(t146862, NM(211), SITE(97876), t146863, uint32_t(2)); }); });
(void)({ const Value t146864 = P14_65349; ({ const Value t146865[] = {({ const Value t146866 = global(NM(136), SITE(97877)); ({ const Value t146867[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w10638, "", 2, {}, 2))}; invoke(t146866, NM(80), SITE(97878), t146867, uint32_t(2)); }); }), ({ const Value t146868[] = {K_65346, Value(0.13)}; call(G.shade5_2149, undefined, t146868, uint32_t(2)); }), Value(0.6)}; invoke(t146864, NM(213), SITE(97879), t146865, uint32_t(3)); }); });
(void)({ const Value t146869 = P14_65349; ({ const Value t146870[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t146871[] = {K_65346, Value(0.55)}; call(G.shade5_2149, undefined, t146871, uint32_t(2)); })}; invoke(t146869, NM(212), SITE(97880), t146870, uint32_t(5)); }); });
(void)({ const Value t146872 = P14_65349; ({ const Value t146873[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_65354}; invoke(t146872, NM(212), SITE(97881), t146873, uint32_t(5)); }); });
(void)({ const Value t146874 = P14_65349; ({ const Value t146875[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_65355}; invoke(t146874, NM(211), SITE(97882), t146875, uint32_t(2)); }); });
{ double e_65358 = 0.0;
for (; (e_65358 < 3.0); (e_65358 = (e_65358 + 1.0))) {
{
double a2_65359 = (17.0 + (e_65358 * 7.0));
(void)({ const Value t146877 = P14_65349; ({ const Value t146878[] = {Value(a2_65359), Value(0.0), Value(5.8), Value(8.4), ({ const Value t146879 = T4_65348; ({ const Value t146880[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t146879, NM(206), SITE(97883), t146880, uint32_t(1)); }); })}; invoke(t146877, NM(212), SITE(97884), t146878, uint32_t(5)); }); });
(void)({ const Value t146881 = P14_65349; ({ const Value t146882[] = {listed({listed({Value(a2_65359), Value(8.4)}), listed({Value((a2_65359 + 0.4)), Value(9.7), Value((a2_65359 + 2.9)), Value(9.8)}), listed({Value((a2_65359 + 5.4)), Value(9.7), Value((a2_65359 + 5.8)), Value(8.4)})}), ({ const Value t146883 = T4_65348; ({ const Value t146884[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t146883, NM(206), SITE(97885), t146884, uint32_t(1)); }); })}; invoke(t146881, NM(461), SITE(97886), t146882, uint32_t(2)); }); });
(void)({ const Value t146885 = P14_65349; ({ const Value t146886[] = {listed({listed({listed({Value((a2_65359 + 1.0)), Value(0.0)}), listed({Value((a2_65359 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_65359 + 1.6)), Value(0.0)}), listed({Value((a2_65359 + 1.6)), Value(8.4)})})}), ({ const Value t146887[] = {K_65346, Value(0.25)}; call(G.shade5_2149, undefined, t146887, uint32_t(2)); }), Value(0.7)}; invoke(t146885, NM(213), SITE(97887), t146886, uint32_t(3)); }); });
}
} }
for (Walk t146888(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t146888.next();) { const Value t146889 = listOf(t146888.now()); Value a2_65360 = element(t146889, 0.0); Value h4_65361 = element(t146889, 1.0);
{
(void)({ const Value t146890 = P14_65349; ({ const Value t146891[] = {a2_65360, Value(8.0), Value(1.4), Value((num(h4_65361) - 8.0)), ({ const Value t146892 = T4_65348; ({ const Value t146893[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t146892, NM(206), SITE(97888), t146893, uint32_t(1)); }); })}; invoke(t146890, NM(212), SITE(97889), t146891, uint32_t(5)); }); });
{ double e_65362 = 0.0;
for (; (e_65362 < 8.0); (e_65362 = (e_65362 + 1.0))) {
{
Value u_65363 = f47(time_65352, 0.07, e_65362, Value(8.0), a2_65360);
(void)({ Value t146904 = ({ const Value t146895 = P14_65349; ({ const Value t146896[] = {({ Value t146897 = add(a2_65360, Value(0.7)); add(t146897, Value(((16.0 * num(u_65363)) * num(u_65363)))); })}; invoke(t146895, NM(90), SITE(97890), t146896, uint32_t(1)); }); }); Value t146905 = ({ const Value t146898 = P14_65349; ({ const Value t146899[] = {({ Value t146900 = add(h4_65361, Value(0.6)); add(t146900, Value((13.0 * num(u_65363)))); })}; invoke(t146898, NM(207), SITE(97891), t146899, uint32_t(1)); }); }); double t146906 = ({ double t146901 = (1.0 + (4.4 * num(u_65363))); (t146901 * num(get(T4_65348, NM(200), SITE(97892)))); }); Value t146907 = ({ const Value t146902 = K_65346; ({ const Value t146903[] = {get(L2_65351, NM(246), SITE(97893)), (less(a2_65360, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE13_2144), Value(0.4)}; invoke(t146902, NM(199), SITE(97894), t146903, uint32_t(3)); }); }); double t146908 = (0.5 * (1.0 - num(u_65363))); f55(c2_65350, t146904, t146905, t146906, t146907, Value(t146908), Value(e_65362)); });
}
} }
}
}
(void)({ const Value t146909 = P14_65349; ({ const Value t146910[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t146911 = T4_65348; ({ const Value t146912[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t146911, NM(206), SITE(97895), t146912, uint32_t(1)); }); }), Value(false)}; invoke(t146909, NM(211), SITE(97896), t146910, uint32_t(3)); }); });
{ double e_65364 = 0.0;
for (; (e_65364 < 26.0); (e_65364 = (e_65364 + 1.0))) {
(void)({ const Value t146914 = P14_65349; ({ const Value t146915[] = {Value(((-42.0) + (e_65364 * 0.55))), Value(({ double t146918 = (0.4 + ({ double t146916 = (Jmod(e_65364, 3.0) * 1.05); (t146916 * std::sin((((e_65364 + 0.5) / 26.0) * M_PI))); })); (t146918 + (0.3 * num(({ const Value t146917[] = {Value((20.0 + e_65364))}; call(r_65353, undefined, t146917, uint32_t(1)); })))); })), Value(0.55), ({ const Value t146919 = T4_65348; ({ const Value t146920[] = {({ Value t146921 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t146921, Jmod(e_65364, 3.0)); })}; invoke(t146919, NM(206), SITE(97897), t146920, uint32_t(1)); }); }), Value(less(get(T4_65348, NM(200), SITE(97898)), Value(3.0), 1))}; invoke(t146914, NM(215), SITE(97899), t146915, uint32_t(5)); }); });
} }
(void)({ const Value t146922 = K_65346; ({ const Value t146923[] = {made(SHAPE(1678), {TX(1981), get(i_65347, NM(86), SITE(97900)), ({ Value t146924 = get(i_65347, NM(64), SITE(97901)); add(t146924, Value((num(get(P14_65349, NM(96), SITE(97902))) * (-50.0)))); }), get(P14_65349, NM(96), SITE(97903)), Value(0.0), Value(8.3), TX(7572), TX(7573), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_65347, NM(88), SITE(97904))) - 2.0)), Value(function(w10639, "", 1, {K_65346, i_65347}, 2))}; invoke(t146922, NM(1454), SITE(97905), t146923, uint32_t(3)); }); });
if (less(get(L2_65351, NM(189), SITE(97906)), Value(0.01), 1)) {
(void)({ const Value t146925[] = {K_65346, P14_65349, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_2128, undefined, t146925, uint32_t(6)); });
}
return undefined;
}
// B4 73759
Value w10678(const Call& c) { (void)c;     Value w_65745 = c[0]; Value d_65746 = c[1]; Value h4_65747 = c[2]; Value m3_65748 = restArgs(c, 3); 
return made(SHAPE(1691), {listed({w_65745, d_65746, h4_65747}), m3_65748});
}
// function 74751
Value w10753(const Call& c) { (void)c;     Value __66243 = c[0]; Value e_66244 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_66244) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_66244) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_66244), 3.0))))})});
}
// rgb3 75225
Value w10804(const Call& c) { (void)c;     Value a2_66582 = c[0]; Value b_66583 = c[1]; Value t_66584 = c[2]; 
return ({ const Value t150381 = a2_66582; ({ const Value t150382[] = {Value(function(w10805, "", 2, {b_66583, t_66584}, 2))}; invoke(t150381, NM(41), SITE(100009), t150382, uint32_t(1)); }); });
}
// dry 75634
Value w10842(const Call& c) { Globals& G = *now_; (void)c;     Value d_66713 = c[0]; 
return Value(((0.3 * num(({ const Value t150511[] = {d_66713}; call(G.green2_2220, undefined, t150511, uint32_t(1)); }))) - 0.05));
}
// species 75651
Value w10843(const Call& c) { (void)c;     Value r_66714 = c[0]; 
return (less(r_66714, Value(0.26), 0) ? listed({TX(7507), Value(1.6), Value(3.4)}) : (less(r_66714, Value(0.5), 0) ? listed({TX(7648), Value(1.0), Value(2.4)}) : (less(r_66714, Value(0.74), 0) ? listed({TX(7642), Value(1.6), Value(3.4)}) : (less(r_66714, Value(0.86), 0) ? listed({TX(7506), Value(4.0), Value(8.0)}) : listed({TX(97), Value(0.7), Value(2.6)})))));
}
// fish 76620
Value w10886(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66792 = c[0]; 
const Value t150674 = S37_66792; needObject(t150674); Value P14_66793 = get(t150674, NM(614), SITE(100122)); Value mat5_66794 = get(t150674, NM(206), SITE(100123)); Value K_66795 = get(t150674, NM(968), SITE(100124));
if (less(({ const Value t150675 = S37_66792; ({ const Value t150676[] = {Value(1.0)}; invoke(t150675, NM(108), SITE(100125), t150676, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t150677[] = {S37_66792, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_5762, undefined, t150677, uint32_t(5)); });
}
(void)({ const Value t150678 = S37_66792; ({ const Value t150679[] = {Value(function(w10887, "", 0, {P14_66793, mat5_66794, S37_66792, K_66795}, 2))}; invoke(t150678, NM(1015), SITE(100126), t150679, uint32_t(1)); }); });
(void)({ const Value t150680[] = {S37_66792, Value(0.1)}; call(G.seller2_2254, undefined, t150680, uint32_t(2)); });
(void)({ const Value t150681[] = {S37_66792, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_2255, undefined, t150681, uint32_t(2)); });
(void)({ const Value t150682 = S37_66792; ({ const Value t150683[] = {Value(0.0), Value(1.85)}; invoke(t150682, NM(1526), SITE(100127), t150683, uint32_t(2)); }); });
return undefined;
}
// early 77028
Value w10947(const Call& c) { (void)c;     Value e_67013 = c[0]; 
return Value((less(get(e_67013, NM(189), SITE(100493)), Value(0.75), 0) && less(get(e_67013, NM(297), SITE(100494)), Value(24.0), 0)));
}
// delta 77067
Value w10959(const Call& c) { Globals& G = *now_; (void)c;     Value X_67078 = c[0]; Value z_67079 = c[1]; Value base9_67080 = c[2]; Value k_67081 = c[3]; Value sd_67082 = c[4]; Value w_67083 = c[5]; 
Value q2_67084 = ({ const Value t151391[] = {sd_67082, add(Value(1440.0), k_67081), Value((num(X_67078) / ((num(z_67079) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t151391, uint32_t(3)); }); double up6_67085 = Jmax(0.0, (num(base9_67080) - 9.5)); double W8_67086 = (G.WATER2_2284 + up6_67085);
if (((up6_67085 > 1.0) && less(z_67079, Value(60.0), 1))) {
return Value(({ double t151392 = (num(base9_67080) - 2.0); (t151392 + (0.4 * num(q2_67084))); }));
}
if (less(z_67079, Value(60.0), 0)) {
return Value(({ double t151393 = Jmax((W8_67086 + 1.9), (num(base9_67080) - 1.6)); (t151393 + (0.3 * num(q2_67084))); }));
}
if (less(z_67079, Value(80.0), 0)) {
return Value(((W8_67086 + 1.7) + (0.4 * num(q2_67084))));
}
if (less(z_67079, Value(120.0), 0)) {
return Value((W8_67086 + (less(({ const Value t151394[] = {sd_67082, Value(1450.0), Value((num(X_67078) / 500.0))}; call(G.noise_30, undefined, t151394, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_67084))) : (-3.0))));
}
if (less(z_67079, Value(200.0), 0)) {
return Value((W8_67086 - 4.0));
}
if (less(z_67079, Value(300.0), 0)) {
return Value((less(({ const Value t151395[] = {w_67083, X_67078}; call(G.far2_358, undefined, t151395, uint32_t(2)); }), Value(262.0), 0) ? ((W8_67086 + 1.4) + (0.6 * num(q2_67084))) : (W8_67086 - 4.0)));
}
return Value(({ double t151397 = ((W8_67086 + 2.0) + (num(q2_67084) * 0.8)); (t151397 + ({ double t151396 = (Jmax(0.0, (num(z_67079) - 6000.0)) * 0.0014); (t151396 * num(add(Value(1.0), q2_67084))); })); }));
}
// levOf 80420
Value w11212(const Call& c) { (void)c;     Value K_68587 = c[0]; Value X_68588 = c[1]; 
return ({ Value t155600 = ({ const Value t155597 = ({ const Value t155596 = ({ Value t155589; t155589 = ({ const Value t155591 = get(({ Value t155590 = get(K_68587, NM(351), SITE(103087)); element(t155590, get(K_68587, NM(352), SITE(103088))); }), NM(400), SITE(103089)); if (t155591.none()) goto L155588; get(t155591, NM(401), SITE(103090)); }); L155588: t155589; }); truthy(t155596) ? t155596 : ({ Value t155593; t155593 = ({ const Value t155595 = get(({ Value t155594 = get(K_68587, NM(351), SITE(103091)); element(t155594, get(K_68587, NM(354), SITE(103092))); }), NM(400), SITE(103093)); if (t155595.none()) goto L155592; get(t155595, NM(401), SITE(103094)); }); L155592: t155593; }); }); truthy(t155597) ? t155597 : Value(0.0); }); add(t155600, Value(Jmax(0.0, (num(({ const Value t155598 = get(K_68587, NM(101), SITE(103095)); ({ const Value t155599[] = {X_68588}; invoke(t155598, NM(344), SITE(103096), t155599, uint32_t(1)); }); })) - 5.5)))); });
}
// brickfort 81383
Value w11256(const Call& c) { Globals& G = *now_; (void)c;     Value K_68894 = c[0]; Value i_68895 = c[1]; Value T4_68896 = c[2]; 
Value P14_68897 = ({ const Value t156599[] = {K_68894, T4_68896}; call(G.P04_2379, undefined, t156599, uint32_t(2)); }); const Value t156600 = T4_68896; needObject(t156600); Value mat5_68898 = get(t156600, NM(206), SITE(103625)); Value br_68899 = ({ const Value t156601[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_68898, undefined, t156601, uint32_t(1)); }); Value dk_68900 = ({ const Value t156602[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_68898, undefined, t156602, uint32_t(1)); }); Value g_68901 = ({ const Value t156603[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_68898, undefined, t156603, uint32_t(1)); });
(void)({ const Value t156604 = P14_68897; ({ const Value t156605[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_68899}; invoke(t156604, NM(211), SITE(103626), t156605, uint32_t(2)); }); });
(void)({ const Value t156606 = P14_68897; ({ const Value t156607[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_68901}; invoke(t156606, NM(211), SITE(103627), t156607, uint32_t(2)); }); });
{ double e_68903 = 0.0;
for (; (e_68903 < 13.0); (e_68903 = (e_68903 + 1.0))) {
{
double x_68904 = ((-39.0) + (e_68903 * 6.5));
if ((e_68903 == 6.0)) {
continue;
}
(void)({ const Value t156609 = P14_68897; ({ const Value t156610[] = {listed({listed({Value((x_68904 - 1.9)), Value(0.4)}), listed({Value((x_68904 - 1.9)), Value(3.0)}), listed({Value(x_68904), Value(5.4), Value((x_68904 + 1.9)), Value(3.0)}), listed({Value((x_68904 + 1.9)), Value(0.4)})}), dk_68900}; invoke(t156609, NM(461), SITE(103628), t156610, uint32_t(2)); }); });
}
} }
(void)({ const Value t156611 = P14_68897; ({ const Value t156612[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t156613[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_68898, undefined, t156613, uint32_t(1)); })}; invoke(t156611, NM(212), SITE(103629), t156612, uint32_t(5)); }); });
(void)({ const Value t156614 = P14_68897; ({ const Value t156615[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_68900}; invoke(t156614, NM(461), SITE(103630), t156615, uint32_t(2)); }); });
(void)({ const Value t156616 = P14_68897; ({ const Value t156617[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t156618[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_68898, undefined, t156618, uint32_t(1)); }), Value(false)}; invoke(t156616, NM(212), SITE(103631), t156617, uint32_t(6)); }); });
(void)({ const Value t156619 = P14_68897; ({ const Value t156620[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t156621[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_68898, undefined, t156621, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P14_68897, NM(200), SITE(103632))))))}; invoke(t156619, NM(213), SITE(103633), t156620, uint32_t(3)); }); });
(void)({ const Value t156622 = P14_68897; ({ const Value t156623[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t156624[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_68898, undefined, t156624, uint32_t(1)); })}; invoke(t156622, NM(212), SITE(103634), t156623, uint32_t(5)); }); });
(void)({ const Value t156625 = P14_68897; ({ const Value t156626[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t156627[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_68898, undefined, t156627, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P14_68897, NM(200), SITE(103635))))))}; invoke(t156625, NM(213), SITE(103636), t156626, uint32_t(3)); }); });
(void)({ const Value t156628 = P14_68897; ({ const Value t156629[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t156630[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_68898, undefined, t156630, uint32_t(1)); })}; invoke(t156628, NM(212), SITE(103637), t156629, uint32_t(5)); }); });
(void)({ const Value t156631 = P14_68897; ({ const Value t156632[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t156633[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_68898, undefined, t156633, uint32_t(1)); }), Value(1.4)}; invoke(t156631, NM(213), SITE(103638), t156632, uint32_t(3)); }); });
double s2_68902 = (0.3 * std::sin((num(get(K_68894, NM(105), SITE(103639))) * 2.0)));
{ double e_68905 = 0.0;
for (; (e_68905 < 5.0); (e_68905 = (e_68905 + 1.0))) {
(void)({ const Value t156635 = P14_68897; ({ const Value t156636[] = {listed({listed({Value(0.0), Value((18.8 - (e_68905 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_68905 * 0.7)) + s2_68902))}), listed({Value(5.6), Value(((18.8 - (e_68905 * 0.7)) - (s2_68902 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_68905 * 0.7)) - (s2_68902 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_68905 * 0.7)) + s2_68902))}), listed({Value(0.0), Value((18.1 - (e_68905 * 0.7)))})}), ({ const Value t156637[] = {(truthy(double(i32(e_68905) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_68898, undefined, t156637, uint32_t(1)); }), Value(false)}; invoke(t156635, NM(211), SITE(103640), t156636, uint32_t(3)); }); });
} }
(void)({ const Value t156638 = P14_68897; ({ const Value t156639[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t156640[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_68898, undefined, t156640, uint32_t(1)); }), Value(false)}; invoke(t156638, NM(212), SITE(103641), t156639, uint32_t(6)); }); });
return undefined;
}
// crawler 81910
Value w11305(const Call& c) { Globals& G = *now_; (void)c;     Value K_69280 = c[0]; Value i_69281 = c[1]; Value T4_69282 = c[2]; 
const Value t157894 = T4_69282; needObject(t157894); Value mat5_69283 = get(t157894, NM(206), SITE(104285)); Value r_69284 = get(t157894, NM(108), SITE(104286)); Value m3_69285 = get(t157894, NM(200), SITE(104287)); Value u_69286 = element(({ const Value t157895[] = {({ Value t157897 = get(K_69280, NM(105), SITE(104288)); add(t157897, Value((num(({ const Value t157896[] = {Value(1.0)}; call(r_69284, undefined, t157896, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_2348, undefined, t157895, uint32_t(3)); }), 0.0); Value P14_69287 = ({ const Value t157898[] = {K_69280, ({ Value t157899 = get(T4_69282, NM(90), SITE(104289)); add(t157899, Value((num(u_69286) * num(m3_69285)))); }), add(get(T4_69282, NM(33), SITE(104290)), Value(1.0)), m3_69285, get(T4_69282, NM(204), SITE(104291))}; call(G.pen5_2078, undefined, t157898, uint32_t(5)); }); Value st4_69288 = ({ const Value t157900[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_69283, undefined, t157900, uint32_t(1)); }); Value or_69289 = ({ const Value t157901[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_69283, undefined, t157901, uint32_t(1)); }); Value w_69290 = ({ const Value t157902[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_69283, undefined, t157902, uint32_t(1)); });
for (Walk t157903(listed({Value((-17.0)), Value(9.0)})); t157903.next();) { Value x_69291 = t157903.now();
{
(void)({ const Value t157904 = P14_69287; ({ const Value t157905[] = {x_69291, Value(0.4), Value(9.0), Value(3.0), ({ const Value t157906[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_69283, undefined, t157906, uint32_t(1)); })}; invoke(t157904, NM(212), SITE(104292), t157905, uint32_t(5)); }); });
(void)({ const Value t157907 = P14_69287; ({ const Value t157908[] = {listed({listed({listed({add(x_69291, Value(0.6)), Value(1.9)}), listed({add(x_69291, Value(8.4)), Value(1.9)})})}), ({ const Value t157909[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_69283, undefined, t157909, uint32_t(1)); }), Value(1.4)}; invoke(t157907, NM(213), SITE(104293), t157908, uint32_t(3)); }); });
}
}
(void)({ const Value t157910 = P14_69287; ({ const Value t157911[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st4_69288}; invoke(t157910, NM(212), SITE(104294), t157911, uint32_t(5)); }); });
(void)({ const Value t157912 = P14_69287; ({ const Value t157913[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st4_69288}; invoke(t157912, NM(212), SITE(104295), t157913, uint32_t(5)); }); });
if (less(m3_69285, Value(0.7), 1)) {
(void)({ const Value t157914 = P14_69287; ({ const Value t157915[] = {({ const Value t157916[] = {P14_69287, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__2419, undefined, t157916, uint32_t(6)); }), ({ const Value t157917[] = {K_69280, Value(0.2)}; call(G.dark2_2381, undefined, t157917, uint32_t(2)); }), Value(0.8)}; invoke(t157914, NM(213), SITE(104296), t157915, uint32_t(3)); }); });
}
(void)({ const Value t157918 = P14_69287; ({ const Value t157919[] = {({ Arr* t157920 = array(4); t157920->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t157920->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t157920, ({ const Value t157921 = global(NM(136), SITE(104297)); ({ const Value t157922[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w11306, "", 2, {}, 2))}; invoke(t157921, NM(80), SITE(104298), t157922, uint32_t(2)); }); })); spread(t157920, ({ const Value t157923 = global(NM(136), SITE(104299)); ({ const Value t157924[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w11307, "", 2, {}, 2))}; invoke(t157923, NM(80), SITE(104300), t157924, uint32_t(2)); }); })); Value{t157920}; }), st4_69288, Value(Jmax(1.1, (0.9 * num(m3_69285))))}; invoke(t157918, NM(213), SITE(104301), t157919, uint32_t(3)); }); });
(void)({ const Value t157925 = P14_69287; ({ const Value t157926[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st4_69288, Value(Jmax(1.1, (1.2 * num(m3_69285))))}; invoke(t157925, NM(213), SITE(104302), t157926, uint32_t(3)); }); });
(void)({ const Value t157927 = P14_69287; ({ const Value t157928[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_69289}; invoke(t157927, NM(211), SITE(104303), t157928, uint32_t(2)); }); });
(void)({ const Value t157929 = P14_69287; ({ const Value t157930[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_69290}; invoke(t157929, NM(211), SITE(104304), t157930, uint32_t(2)); }); });
(void)({ const Value t157931 = P14_69287; ({ const Value t157932[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_69290}; invoke(t157931, NM(211), SITE(104305), t157932, uint32_t(2)); }); });
for (Walk t157933(listed({Value((-2.6)), Value(11.9)})); t157933.next();) { Value x_69296 = t157933.now();
{
(void)({ const Value t157934 = P14_69287; ({ const Value t157935[] = {x_69296, Value(15.0), Value(3.9), Value(50.0), w_69290}; invoke(t157934, NM(212), SITE(104306), t157935, uint32_t(5)); }); });
(void)({ const Value t157936 = P14_69287; ({ const Value t157937[] = {listed({listed({x_69296, Value(65.0)}), listed({add(x_69296, Value(1.95)), Value(71.0)}), listed({add(x_69296, Value(3.9)), Value(65.0)})}), w_69290}; invoke(t157936, NM(211), SITE(104307), t157937, uint32_t(2)); }); });
(void)({ const Value t157938 = P14_69287; ({ const Value t157939[] = {x_69296, Value(40.0), Value(3.9), Value(1.4), ({ const Value t157940[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_69283, undefined, t157940, uint32_t(1)); }), Value(false)}; invoke(t157938, NM(212), SITE(104308), t157939, uint32_t(6)); }); });
}
}
(void)({ const Value t157941 = P14_69287; ({ const Value t157942[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t157943[] = {K_69280, Value(0.1)}; call(G.dark2_2381, undefined, t157943, uint32_t(2)); }), Value(false)}; invoke(t157941, NM(211), SITE(104309), t157942, uint32_t(3)); }); });
(void)({ const Value t157944 = P14_69287; ({ const Value t157945[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t157946[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_69283, undefined, t157946, uint32_t(1)); }), Value(false)}; invoke(t157944, NM(211), SITE(104310), t157945, uint32_t(3)); }); });
if (less(get(get(K_69280, NM(154), SITE(104311)), NM(189), SITE(104312)), Value(0.01), 1)) {
{
(void)({ const Value t157947[] = {K_69280, ({ const Value t157948 = P14_69287; ({ const Value t157949[] = {Value(5.0)}; invoke(t157948, NM(90), SITE(104313), t157949, uint32_t(1)); }); }), ({ const Value t157950 = P14_69287; ({ const Value t157951[] = {Value(50.0)}; invoke(t157950, NM(207), SITE(104314), t157951, uint32_t(1)); }); }), Value((56.0 * num(m3_69285))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K_69280, NM(154), SITE(104315)), NM(189), SITE(104316)))))}; call(G.glow2_2079, undefined, t157947, uint32_t(6)); });
(void)({ const Value t157952[] = {K_69280, P14_69287, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED11_2374}; call(G.lampRow_2128, undefined, t157952, uint32_t(4)); });
}
}
return undefined;
}
// function 83054
Value w11426(const Call& c) { Globals& G = *now_; (void)c;     Value e_69859 = c[0]; 
return ({ const Value t159435 = ({ const Value t159434 = ({ const Value t159433[] = {e_69859}; call(G.night6_2455, undefined, t159433, uint32_t(1)); }); !truthy(t159434) ? t159434 : Value(less(get(e_69859, NM(308), SITE(105175)), Value(80.0), 1)); }); !truthy(t159435) ? t159435 : Value(less(get(e_69859, NM(308), SITE(105176)), Value(170.0), 0)); });
}
// function 83372
Value w11445(const Call& c) { (void)c;     Value e_69878 = c[0]; 
return Value(less(get(e_69878, NM(189), SITE(105196)), Value(0.9), 0));
}
// function 89068
Value w11842(const Call& c) { (void)c;   const Value T4_71618 = c.fn->held_()[0];  Value q2_71623 = c[0]; 
return ({ const Value t163464 = T4_71618; ({ const Value t163465[] = {q2_71623}; invoke(t163464, NM(614), SITE(107507), t163465, uint32_t(1)); }); });
}
// add6 89468
Value w11867(const Call& c) { Globals& G = *now_; (void)c;     Value name_71711 = c[0]; Value q2_71712 = c[1]; Value can5_71713 = c[2]; 
for (Walk t163585(listed({TX(562), TX(6177), TX(1346), TX(6178), TX(2196), TX(6179), TX(6180)})); t163585.next();) { Value k_71714 = t163585.now();
if (equal(Value(kindOf(element(q2_71712, k_71714))), TX(88))) {
(void)({ const Value t163587 = ({ const Value t163586[] = {element(q2_71712, k_71714)}; call(G.P23_1717, undefined, t163586, uint32_t(1)); }); put(q2_71712, k_71714, t163587); t163587; });
}
}
(void)({ const Value t163589 = G.CARS_600; const Value t163590 = name_71711; Value t163588 = element(t163589, t163590); if (!truthy(t163588)) { t163588 = q2_71712; put(t163589, t163590, t163588); } t163588; });
(void)({ const Value t163592 = G.CAN_632; const Value t163593 = name_71711; Value t163591 = element(t163592, t163593); if (!truthy(t163591)) { t163591 = can5_71713; put(t163592, t163593, t163591); } t163591; });
return undefined;
}
// function 90190
Value w11924(const Call& c) { (void)c;   const Value g_72085 = c.fn->held_()[0];  Value q2_72086 = c[0]; 
return ({ const Value t164613[] = {q2_72086}; call(g_72085, undefined, t164613, uint32_t(1)); });
}
// function 90860
Value w12011(const Call& c) { (void)c;     const Value t165294 = listOf(c[0]); Value k_72513 = element(t165294, 0.0); const Value t165295 = listOf(element(t165294, 1.0)); Value a2_72514 = element(t165295, 0.0); Value b_72515 = element(t165295, 1.0); 
return listed({k_72513, Value(function(w12012, "", 3, {a2_72514, b_72515, k_72513}, 2))});
}
// function 92040
Value w12068(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72794 = c.fn->held_()[0]; const Value P14_72795 = c.fn->held_()[1]; const Value G15_72798 = c.fn->held_()[2]; const double n3_72801 = num(c.fn->held_()[3]); const Value X_72799 = c.fn->held_()[4];   
return ({ const Value t165756[] = {K_72794, P14_72795, Value(0.0), Value((num(G15_72798) * 0.5)), Value(n3_72801), X_72799}; call(G.townhouse2_2885, undefined, t165756, uint32_t(6)); });
}
// function 93809
Value w12132(const Call& c) { (void)c;   const double dir_73217 = num(c.fn->held_()[0]);  Value __73220 = c[0]; Value e_73221 = c[1]; 
return f12131(Value((num(e_73221) / 12.0)), dir_73217);
}
// blue 94720
Value w12213(const Call& c) { Globals& G = *now_; (void)c;     Value K_73815 = c[0]; Value P14_73816 = c[1]; Value a2_73817 = c[2]; Value b_73818 = c[3]; Value w_73819 = c[4]; Value h4_73820 = c[5]; Value t168391 = c[6]; if (t168391.undef()) t168391 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_73821 = t168391; 
(void)({ const Value t168392 = P14_73816; ({ const Value t168393[] = {a2_73817, b_73818, w_73819, h4_73820, ({ const Value t168395 = ({ const Value t168394[] = {K_73815}; call(G.near6_2075, undefined, t168394, uint32_t(1)); }); ({ const Value t168396[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t168395, undefined, t168396, uint32_t(1)); }); })}; invoke(t168392, NM(212), SITE(110087), t168393, uint32_t(5)); }); });
(void)({ const Value t168397 = P14_73816; ({ const Value t168398[] = {add(a2_73817, Value(0.05)), add(b_73818, Value(0.05)), Value((num(w_73819) - 0.1)), Value((num(h4_73820) - 0.1)), ({ const Value t168399 = K_73815; ({ const Value t168400[] = {({ const Value t168401 = K_73815; ({ const Value t168402[] = {({ const Value t168403 = get(K_73815, NM(154), SITE(110088)); ({ const Value t168404[] = {q2_73821}; invoke(t168403, NM(237), SITE(110089), t168404, uint32_t(1)); }); }), q2_73821, Value(({ double t168407 = (0.5 * Jmax(0.0, num(({ const Value t168405 = get(K_73815, NM(226), SITE(110090)); truthy(t168405) ? t168405 : Value(0.0); })))); (t168407 * num(({ const Value t168406[] = {K_73815}; call(G.eve3_2801, undefined, t168406, uint32_t(1)); }))); }))}; invoke(t168401, NM(199), SITE(110091), t168402, uint32_t(3)); }); })}; invoke(t168399, NM(198), SITE(110092), t168400, uint32_t(1)); }); }), Value(false)}; invoke(t168397, NM(212), SITE(110093), t168398, uint32_t(6)); }); });
return undefined;
}
// spa 94736
Value w12220(const Call& c) { Globals& G = *now_; (void)c;     Value t_73838 = c[0]; 
return Value(Jmin(1.0, ({ double t168437 = (0.06 + (0.4 * num(({ const Value t168435[] = {t_73838, Value(10.0), Value(2.0)}; call(G.bump_2962, undefined, t168435, uint32_t(3)); })))); (t168437 + (0.9 * num(({ const Value t168436[] = {t_73838, Value(19.0), Value(2.2)}; call(G.bump_2962, undefined, t168436, uint32_t(3)); })))); })));
}
// function 94867
Value w12230(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73897 = c.fn->held_()[0]; const Value q2_73898 = c.fn->held_()[1]; const Value C4_73901 = c.fn->held_()[2]; Box* e_73903 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_73905 = c[0]; Value d_73906 = c[1]; Value u_73907 = c[2]; 
return ({ const Value t168685 = K_73897; ({ const Value t168686[] = {TX(900), X_73905, get(q2_73898, NM(88), SITE(110242)), made(SHAPE(1512), {d_73906, Value((num(u_73907) * 9.0)), element(C4_73901, ({ const Value t168687[] = {({ Value t168688 = get(q2_73898, NM(92), SITE(110243)); add(t168688, e_73903->v); }), Value(5.0)}; call(G.mod2_2855, undefined, t168687, uint32_t(2)); }))})}; invoke(t168685, NM(926), SITE(110244), t168686, uint32_t(4)); }); });
}
// mikoshi 95055
Value w12249(const Call& c) { Globals& G = *now_; (void)c;     Value K_74046 = c[0]; Value q2_74047 = c[1]; Value T4_74048 = c[2]; 
double dir_74049 = (less(({ const Value t169105 = T4_74048; ({ const Value t169106[] = {Value(1.0)}; invoke(t169105, NM(108), SITE(110492), t169106, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t169110 = listOf(({ const Value t169107[] = {get(K_74046, NM(105), SITE(110493)), Value(0.55), Value(60.0), Value((num(({ const Value t169108 = T4_74048; ({ const Value t169109[] = {Value(2.0)}; invoke(t169108, NM(108), SITE(110494), t169109, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_2852, undefined, t169107, uint32_t(5)); })); Value u_74050 = element(t169110, 0.0); Value a2_74051 = element(t169110, 1.0); Value g_74052 = get(get(K_74046, NM(110), SITE(110495)), NM(163), SITE(110496)); double bob_74053 = (0.07 * std::sin((num(get(K_74046, NM(105), SITE(110497))) * 6.2))); Value X_74054 = ({ Value t169111 = get(q2_74047, NM(64), SITE(110498)); add(t169111, Value((dir_74049 * num(u_74050)))); }); Value x_74055 = ({ const Value t169112 = K_74046; ({ const Value t169113[] = {X_74054, get(q2_74047, NM(88), SITE(110499))}; invoke(t169112, NM(268), SITE(110500), t169113, uint32_t(2)); }); }); Value y_74056 = ({ const Value t169114 = K_74046; ({ const Value t169115[] = {({ const Value t169116 = get(K_74046, NM(101), SITE(110501)); ({ const Value t169117[] = {X_74054}; invoke(t169116, NM(344), SITE(110502), t169117, uint32_t(1)); }); }), get(q2_74047, NM(88), SITE(110503))}; invoke(t169114, NM(269), SITE(110504), t169115, uint32_t(2)); }); }); Value P14_74057 = ({ const Value t169118[] = {K_74046, x_74055, Value((num(y_74056) - (bob_74053 * num(get(T4_74048, NM(200), SITE(110505)))))), get(T4_74048, NM(200), SITE(110506)), get(T4_74048, NM(205), SITE(110507)), Value(dir_74049)}; call(G.pen6_2792, undefined, t169118, uint32_t(6)); }); Value f3_74058 = ({ const Value t169119[] = {K_74046}; call(G.near6_2075, undefined, t169119, uint32_t(1)); }); Value gold_74059 = ({ const Value t169120[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_74058, undefined, t169120, uint32_t(1)); });
if (less(a2_74051, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t169122 = get(K_74046, NM(110), SITE(110508)); ({ const double t169121 = (num(g_74052) * num(a2_74051)); set(t169122, NM(163), Value(t169121), SITE(110509)); t169121; }); });
(void)({ const double t169123 = 0.9; set(get(K_74046, NM(110), SITE(110510)), NM(144), Value(t169123), SITE(110511)); t169123; });
Value coat3_74060 = ({ Value t169125 = listed({listed({TX(8162), TX(330)}), listed({TX(8163), TX(330)}), listed({TX(8164), TX(330)})}); element(t169125, ({ const Value t169124[] = {get(q2_74047, NM(92), SITE(110512)), Value(3.0)}; call(G.mod2_2855, undefined, t169124, uint32_t(2)); })); });
{ double j_74061 = 0.0;
for (; (j_74061 < 12.0); (j_74061 = (j_74061 + 1.0))) {
{
double e_74062 = ((-3.6) + (j_74061 * 0.62));
(void)({ const Value t169127 = K_74046; ({ const Value t169128[] = {add(X_74054, Value(e_74062)), add(get(q2_74047, NM(88), SITE(110513)), Value(0.5)), ({ Obj* t169129 = object(6); copyInto(t169129, ({ const Value t169130 = K_74046; ({ const Value t169131[] = {({ Value t169132 = get(q2_74047, NM(92), SITE(110514)); add(t169132, Value(j_74061)); })}; invoke(t169130, NM(330), SITE(110515), t169131, uint32_t(1)); }); })); t169129->put(NM(112), element(coat3_74060, 0.0)); t169129->put(NM(113), element(coat3_74060, 1.0)); t169129->put(NM(96), Value(dir_74049)); t169129->put(NM(93), Value(({ double t169133 = (num(get(K_74046, NM(105), SITE(110516))) * 3.1); (t169133 + (j_74061 * 0.9)); }))); t169129->put(NM(114), TX(70)); Value{t169129}; })}; invoke(t169127, NM(107), SITE(110517), t169128, uint32_t(3)); }); });
}
} }
(void)({ const Value t169134 = P14_74057; ({ const Value t169135[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t169136[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_74058, undefined, t169136, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P14_74057, NM(200), SITE(110518))))))}; invoke(t169134, NM(213), SITE(110519), t169135, uint32_t(3)); }); });
(void)({ const Value t169137 = P14_74057; ({ const Value t169138[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t169139[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_74058, undefined, t169139, uint32_t(1)); })}; invoke(t169137, NM(212), SITE(110520), t169138, uint32_t(5)); }); });
(void)({ const Value t169140 = P14_74057; ({ const Value t169141[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold_74059}; invoke(t169140, NM(212), SITE(110521), t169141, uint32_t(5)); }); });
(void)({ const Value t169142 = P14_74057; ({ const Value t169143[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t169144[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_74058, undefined, t169144, uint32_t(1)); }), Value(1.2)}; invoke(t169142, NM(213), SITE(110522), t169143, uint32_t(3)); }); });
(void)({ const Value t169145 = P14_74057; ({ const Value t169146[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t169147[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_74058, undefined, t169147, uint32_t(1)); })}; invoke(t169145, NM(461), SITE(110523), t169146, uint32_t(2)); }); });
(void)({ const Value t169148 = P14_74057; ({ const Value t169149[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold_74059}; invoke(t169148, NM(461), SITE(110524), t169149, uint32_t(2)); }); });
(void)({ const Value t169150 = P14_74057; ({ const Value t169151[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t169152[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_74058, undefined, t169152, uint32_t(1)); }), Value(1.4)}; invoke(t169150, NM(213), SITE(110525), t169151, uint32_t(3)); }); });
{ double j_74063 = 0.0;
for (; (j_74063 < 12.0); (j_74063 = (j_74063 + 1.0))) {
{
double e_74064 = ((-3.4) + (j_74063 * 0.62));
(void)({ const Value t169154 = K_74046; ({ const Value t169155[] = {add(X_74054, Value(e_74064)), Value((num(get(q2_74047, NM(88), SITE(110526))) - 0.3)), ({ Obj* t169156 = object(6); copyInto(t169156, ({ const Value t169157 = K_74046; ({ const Value t169158[] = {({ Value t169159 = add(get(q2_74047, NM(92), SITE(110527)), Value(30.0)); add(t169159, Value(j_74063)); })}; invoke(t169157, NM(330), SITE(110528), t169158, uint32_t(1)); }); })); t169156->put(NM(112), element(coat3_74060, 0.0)); t169156->put(NM(113), element(coat3_74060, 1.0)); t169156->put(NM(96), Value(dir_74049)); t169156->put(NM(93), Value(({ double t169160 = (num(get(K_74046, NM(105), SITE(110529))) * 3.1); (t169160 + (j_74063 * 1.1)); }))); t169156->put(NM(114), TX(70)); Value{t169156}; })}; invoke(t169154, NM(107), SITE(110530), t169155, uint32_t(3)); }); });
}
} }
(void)({ const Value t169161 = K_74046; ({ const Value t169162[] = {add(X_74054, Value((dir_74049 * 5.0))), get(q2_74047, NM(88), SITE(110531)), ({ Obj* t169163 = object(6); copyInto(t169163, ({ const Value t169164 = K_74046; ({ const Value t169165[] = {add(get(q2_74047, NM(92), SITE(110532)), Value(60.0))}; invoke(t169164, NM(330), SITE(110533), t169165, uint32_t(1)); }); })); t169163->put(NM(112), element(coat3_74060, 0.0)); t169163->put(NM(113), element(coat3_74060, 1.0)); t169163->put(NM(96), Value((-dir_74049))); t169163->put(NM(95), TX(949)); t169163->put(NM(105), Value((num(get(K_74046, NM(105), SITE(110534))) * 0.7))); Value{t169163}; })}; invoke(t169161, NM(107), SITE(110535), t169162, uint32_t(3)); }); });
for (Walk t169166(listed({Value((-3.9)), Value(3.9)})); t169166.next();) { Value a3_74065 = t169166.now();
{
(void)({ const Value t169167 = P14_74057; ({ const Value t169168[] = {listed({listed({listed({a3_74065, Value(1.5)}), listed({a3_74065, Value(2.7)})})}), ({ const Value t169169[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_74058, undefined, t169169, uint32_t(1)); }), Value(1.2)}; invoke(t169167, NM(213), SITE(110536), t169168, uint32_t(3)); }); });
(void)({ const Value t169170[] = {K_74046, P14_74057, a3_74065, Value(2.0), Value(0.42), Value(0.66), TX(2232)}; call(G.chochin_2814, undefined, t169170, uint32_t(7)); });
}
}
if (less(({ const Value t169171[] = {K_74046}; call(G.eve3_2801, undefined, t169171, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t169172[] = {K_74046, ({ const Value t169173 = P14_74057; ({ const Value t169174[] = {Value(0.0)}; invoke(t169173, NM(90), SITE(110537), t169174, uint32_t(1)); }); }), ({ const Value t169175 = P14_74057; ({ const Value t169176[] = {Value(1.9)}; invoke(t169175, NM(207), SITE(110538), t169176, uint32_t(1)); }); }), Value((6.0 * num(get(P14_74057, NM(200), SITE(110539))))), G.WARM21_2782, Value((0.7 * num(({ const Value t169177[] = {K_74046}; call(G.eve3_2801, undefined, t169177, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t169172, uint32_t(6)); });
}
(void)({ const Value t169178[] = {K_74046, P14_74057, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2232)}; call(G.chochin_2814, undefined, t169178, uint32_t(7)); });
(void)({ const Value t169179 = P14_74057; ({ const Value t169180[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t169181[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_74058, undefined, t169181, uint32_t(1)); }), Value(1.2)}; invoke(t169179, NM(213), SITE(110540), t169180, uint32_t(3)); }); });
(void)({ const Value t169182 = g_74052; set(get(K_74046, NM(110), SITE(110541)), NM(163), t169182, SITE(110542)); t169182; });
return undefined;
}
// hoshigaki 95688
Value w12323(const Call& c) { Globals& G = *now_; (void)c;     Value K_74529 = c[0]; Value q2_74530 = c[1]; Value T4_74531 = c[2]; 
Value P14_74532 = ({ const Value t170546[] = {K_74529, T4_74531}; call(G.at7_2945, undefined, t170546, uint32_t(2)); }); Value f3_74533 = ({ const Value t170547[] = {K_74529}; call(G.near6_2075, undefined, t170547, uint32_t(1)); });
for (Walk t170548(listed({Value((-2.4)), Value(2.4)})); t170548.next();) { Value a2_74534 = t170548.now();
(void)({ const Value t170549 = P14_74532; ({ const Value t170550[] = {listed({listed({listed({a2_74534, Value(0.0)}), listed({a2_74534, Value(2.6)})})}), ({ const Value t170551[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_74533, undefined, t170551, uint32_t(1)); }), Value(1.8)}; invoke(t170549, NM(213), SITE(111324), t170550, uint32_t(3)); }); });
}
(void)({ const Value t170552 = P14_74532; ({ const Value t170553[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t170554[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_74533, undefined, t170554, uint32_t(1)); }), Value(1.8)}; invoke(t170552, NM(213), SITE(111325), t170553, uint32_t(3)); }); });
{ double e_74535 = 0.0;
for (; (e_74535 < 11.0); (e_74535 = (e_74535 + 1.0))) {
{
double a2_74536 = ((-2.2) + (e_74535 * 0.44));
(void)({ const Value t170556 = P14_74532; ({ const Value t170557[] = {listed({listed({listed({Value(a2_74536), Value(2.5)}), listed({Value(a2_74536), Value(0.9)})})}), get(T4_74531, NM(205), SITE(111326)), Value(0.5)}; invoke(t170556, NM(213), SITE(111327), t170557, uint32_t(3)); }); });
{ double k_74537 = 0.0;
for (; (k_74537 < 5.0); (k_74537 = (k_74537 + 1.0))) {
(void)({ const Value t170559 = P14_74532; ({ const Value t170560[] = {Value(a2_74536), Value((2.2 - (k_74537 * 0.3))), Value(0.1), ({ const Value t170561[] = {({ const Value t170562[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t170563[] = {get(q2_74530, NM(92), SITE(111328)), Value(e_74535), Value(k_74537)}; call(G.hash_29, undefined, t170563, uint32_t(3)); })}; call(G.rgb4_2796, undefined, t170562, uint32_t(3)); })}; call(f3_74533, undefined, t170561, uint32_t(1)); }), Value(false)}; invoke(t170559, NM(215), SITE(111329), t170560, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// ribs2 96143
Value w12363(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74683 = c[0]; Value k_74684 = c[1]; Value X_74685 = c[2]; Value a2_74686 = c[3]; 
Value r_74687 = ({ const Value t170875[] = {sd_74683, k_74684, X_74685, a2_74686}; call(G.ridge6_2994, undefined, t170875, uint32_t(4)); });
return Value(({ double t170877 = ((num(r_74687) * num(r_74687)) * 0.62); (t170877 + ((0.38 * Jpow(num(({ const Value t170876[] = {sd_74683, add(k_74684, Value(31.0)), X_74685, Value((num(a2_74686) * 0.34))}; call(G.ridge6_2994, undefined, t170876, uint32_t(4)); })), 2.0)) * num(r_74687))); }));
}
// breathe 97195
Value w12420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74885 = c[0]; 
(void)({ const Value t171234 = self; ({ const Value t171235[] = {s2_74885, Value(function(w12421, "", 1, {self}, 2))}; invoke(t171234, NM(1728), SITE(111712), t171235, uint32_t(2)); }); });
return undefined;
}
// p 98263
Value f12514(double q2_75408) { 
return listed({Value((1.5 * std::cos((((q2_75408 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_75408 * M_PI) / 5.0) - 0.5)))))});
}
// constructor 98852
Value w12528(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_75452 = c[0]; Value s2_75453 = c[1]; Value site_75454 = c[2]; 
(void)({ const Value t172035 = n3_75452; set(self, NM(97), t172035, SITE(112337)); t172035; });
(void)({ const Value t172036 = s2_75453; set(self, NM(64), t172036, SITE(112338)); t172036; });
(void)({ const Value t172037 = site_75454; set(self, NM(1702), t172037, SITE(112339)); t172037; });
(void)({ const double t172038 = ((num(n3_75452) * G.G9_3126) + 4.0); set(self, NM(90), Value(t172038), SITE(112340)); t172038; });
(void)({ const Value t172039 = Value(array()); set(self, NM(166), t172039, SITE(112341)); t172039; });
(void)({ const Value t172040 = Value(array()); set(self, NM(107), t172040, SITE(112342)); t172040; });
(void)({ const Value t172041 = Value(array()); set(self, NM(226), t172041, SITE(112343)); t172041; });
(void)({ const double t172042 = 0.0; set(self, NM(92), Value(t172042), SITE(112344)); t172042; });
(void)({ const Value t172043 = listed({add(get(self, NM(90), SITE(112345)), Value(12.0)), Value(0.0)}); set(self, NM(201), t172043, SITE(112346)); t172043; });
return self;
}
// up 99538
Value w12592(const Call& c) { (void)c;      
return TX(8240);
}
// backsOf 100285
Value w12625(const Call& c) { Globals& G = *now_; (void)c;     Value land_75986 = c[0]; Value R3_75987 = c[1]; 
return ({ const Value t173379 = ({ Value t173375; t173375 = ({ const Value t173376 = G.LANDS3_3176; const Value t173377 = element(t173376, get(land_75986, NM(1), SITE(113095))); if (t173377.none()) goto L173374; ({ const Value t173378[] = {R3_75987}; call(t173377, t173376, t173378, uint32_t(1)); }); }); L173374: t173375; }); truthy(t173379) ? t173379 : Value(array()); });
}
// h4 100480
Value f12652(Value d0_76111, Value p_76104, Value side7_76105, Value sc_76082) { 
return (less(d0_76111, Value(0.6), 0) ? Value((num(get(p_76104, NM(186), SITE(113341))) - 0.02)) : (less(side7_76105, Value(0.0), 0) ? ({ const Value t173740 = sc_76082; ({ const Value t173741[] = {get(p_76104, NM(64), SITE(113342)), add(add(Value(30.0), get(p_76104, NM(1646), SITE(113343))), d0_76111)}; invoke(t173740, NM(37), SITE(113344), t173741, uint32_t(2)); }); }) : ({ const Value t173742 = sc_76082; ({ const Value t173743[] = {get(p_76104, NM(64), SITE(113345)), add(Value(35.6), d0_76111)}; invoke(t173742, NM(272), SITE(113346), t173743, uint32_t(2)); }); })));
}
// function 100924
Value w12758(const Call& c) { (void)c;     Value f3_76626 = c[0]; 
return add(get(f3_76626, NM(1650), SITE(113814)), Value(0.5));
}
// function 101125
Value w12803(const Call& c) { (void)c;     Value v_76900 = c[0]; 
return Value((num(v_76900) / 255.0));
}
// function 101154
Value w12814(const Call& c) { (void)c;   const Value o_76927 = c.fn->held_()[0];  Value f3_76942 = c[0]; 
return Value((num(({ const Value t174903[] = {f3_76942}; call(o_76927, undefined, t174903, uint32_t(1)); })) - 2.2));
}
// function 101200
Value w12845(const Call& c) { (void)c;   const Value o_77027 = c.fn->held_()[0]; const Value e_77035 = c.fn->held_()[1];  Value f3_77039 = c[0]; 
return ({ Value t175012 = ({ const Value t175011[] = {f3_77039}; call(o_77027, undefined, t175011, uint32_t(1)); }); add(t175012, Value((num(e_77035) * 0.84))); });
}
// f0 104545
Value w13084(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_78007 = c.fn->held_()[0]; const Value z_78009 = c.fn->held_()[1];  Value X_78021 = c[0]; 
return (less(side7_78007, Value(0.0), 0) ? ({ const Value t176757 = self; ({ const Value t176758[] = {X_78021, z_78009}; invoke(t176757, NM(37), SITE(115516), t176758, uint32_t(2)); }); }) : ({ const Value t176759 = self; ({ const Value t176760[] = {X_78021, z_78009}; invoke(t176759, NM(272), SITE(115517), t176760, uint32_t(2)); }); }));
}
// f3 104564
Value w13087(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value q2_78032 = c.fn->held_()[0]; const Value side7_78027 = c.fn->held_()[1]; const Value e_78030 = c.fn->held_()[2]; const Value p_78026 = c.fn->held_()[3];  Value d2_78040 = c[0]; 
return ({ const Value t176773 = self; ({ const Value t176774[] = {q2_78032, side7_78027, add(e_78030, d2_78040), ({ const Value t176775 = self; ({ const Value t176776[] = {p_78026, Value((num(side7_78027) * num(add(e_78030, d2_78040))))}; invoke(t176775, NM(2920), SITE(115522), t176776, uint32_t(2)); }); })}; invoke(t176773, NM(737), SITE(115523), t176774, uint32_t(4)); }); });
}
// function 105157
Value w13226(const Call& c) { (void)c;   const Value X_78686 = c.fn->held_()[0]; const Value z_78676 = c.fn->held_()[1];  Value q3_78710 = c[0]; 
return Value(((less(X_78686, Value((num(get(q3_78710, NM(64), SITE(116701))) - 6.0)), 1) && less(X_78686, add(get(q3_78710, NM(65), SITE(116702)), Value(6.0)), 0)) && less(z_78676, Value(300.0), 0)));
}
// free4 105216
Value w13237(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_78810 = c.fn->held_()[0]; const Value tun_78806 = c.fn->held_()[1]; const Value bri_78807 = c.fn->held_()[2];  Value X_78823 = c[0]; Value r_78824 = c[1]; 
return Value(((!truthy(({ const Value t178354 = get(self, NM(299), SITE(116955)); !truthy(t178354) ? t178354 : ({ const Value t178353 = ({ const Value t178350[] = {w_78810, X_78823}; call(G.domeAt_2502, undefined, t178350, uint32_t(2)); }); truthy(t178353) ? t178353 : lengthOf(({ const Value t178351 = get(self, NM(299), SITE(116956)); ({ const Value t178352[] = {Value((num(X_78823) - num(r_78824))), add(X_78823, r_78824)}; invoke(t178351, NM(2176), SITE(116957), t178352, uint32_t(2)); }); }), SITE(116958)); }); })) && !truthy(({ const Value t178355 = tun_78806; ({ const Value t178356[] = {Value(function(w13238, "", 1, {X_78823, r_78824}, 2))}; invoke(t178355, NM(8), SITE(116959), t178356, uint32_t(1)); }); }))) && !truthy(({ const Value t178357 = bri_78807; ({ const Value t178358[] = {Value(function(w13239, "", 1, {X_78823, r_78824}, 2))}; invoke(t178357, NM(8), SITE(116960), t178358, uint32_t(1)); }); }))));
}
// slats 107558
Value w13417(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79784 = c[0]; Value y02_79785 = c[1]; Value y12_79786 = c[2]; Value n3_79787 = c[3]; Value w_79788 = c[4]; Value t180317 = c[5]; if (t180317.undef()) t180317 = w_79788; Value w1_79789 = t180317; Value t180318 = c[6]; if (t180318.undef()) t180318 = TX(2448); Value col_79790 = t180318; Value t180319 = c[7]; if (t180319.undef()) t180319 = Value(0.7); Value a2_79791 = t180319; Value t180320 = c[8]; if (t180320.undef()) t180320 = Value(0.8); Value t_79792 = t180320; 
{ double i_79793 = 0.0;
for (; less(Value(i_79793), n3_79787, 0); (i_79793 = (i_79793 + 1.0))) {
{
Value y_79794 = ({ const Value t180322[] = {y02_79785, y12_79786, Value(((i_79793 + 0.5) / num(n3_79787)))}; call(G.I_3411, undefined, t180322, uint32_t(3)); }); Value x_79795 = ({ const Value t180323[] = {w_79788, w1_79789, Value(((i_79793 + 0.5) / num(n3_79787)))}; call(G.I_3411, undefined, t180323, uint32_t(3)); });
(void)({ const Value t180324 = P14_79784; ({ const Value t180325[] = {glue({TX(1625), ({ const Value t180326[] = {Value((-num(x_79795)))}; call(G.N4_3410, undefined, t180326, uint32_t(1)); }), TX(25), ({ const Value t180327[] = {y_79794}; call(G.N4_3410, undefined, t180327, uint32_t(1)); }), TX(2426), ({ const Value t180328[] = {x_79795}; call(G.N4_3410, undefined, t180328, uint32_t(1)); }), TX(25), ({ const Value t180329[] = {y_79794}; call(G.N4_3410, undefined, t180329, uint32_t(1)); })}), t_79792, col_79790, a2_79791}; invoke(t180324, NM(168), SITE(118923), t180325, uint32_t(4)); }); });
}
} }
return undefined;
}
// lid 108863
Value w13512(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80013 = c[0]; 
(void)({ const Value t181664 = P14_80013; ({ const Value t181665[] = {({ const Value t181666[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3413, undefined, t181666, uint32_t(4)); }), TX(2479)}; invoke(t181664, NM(166), SITE(119296), t181665, uint32_t(2)); }); });
(void)({ const Value t181667 = P14_80013; ({ const Value t181668[] = {({ const Value t181669[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx_3413, undefined, t181669, uint32_t(4)); }), TX(2479), Value(0.8)}; invoke(t181667, NM(166), SITE(119297), t181668, uint32_t(3)); }); });
return undefined;
}
// back 109208
Value w13541(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80077 = c[0]; 
Value g_80078 = ({ const Value t182125[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan2_3415, undefined, t182125, uint32_t(7)); });
(void)({ const Value t182126[] = {P14_80077, g_80078, Value(130.0), Value(290.0), Value(3.0)}; call(G.one5_3456, undefined, t182126, uint32_t(5)); });
(void)({ const Value t182127[] = {P14_80077, g_80078, Value(function(w13542, "", 0, {P14_80077}, 2))}; call(G.inside9_3420, undefined, t182127, uint32_t(3)); });
(void)({ const Value t182128 = P14_80077; ({ const Value t182129[] = {TX(23), ({ const Value t182130[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx_3413, undefined, t182130, uint32_t(5)); })}; invoke(t182128, NM(225), SITE(119431), t182129, uint32_t(2)); }); });
(void)({ const Value t182131 = P14_80077; ({ const Value t182132[] = {TX(1838), ({ const Value t182133[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx_3413, undefined, t182133, uint32_t(5)); })}; invoke(t182131, NM(225), SITE(119432), t182132, uint32_t(2)); }); });
(void)({ const Value t182134 = P14_80077; ({ const Value t182135[] = {TX(2459), ({ const Value t182136[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx_3413, undefined, t182136, uint32_t(5)); })}; invoke(t182134, NM(225), SITE(119433), t182135, uint32_t(2)); }); });
(void)({ const Value t182137 = P14_80077; ({ const Value t182138[] = {TX(1411), ({ const Value t182139[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx_3413, undefined, t182139, uint32_t(5)); })}; invoke(t182137, NM(225), SITE(119434), t182138, uint32_t(2)); }); });
(void)({ const Value t182140 = P14_80077; ({ const Value t182141[] = {TX(8437), Value(0.6), TX(2429), Value(0.5)}; invoke(t182140, NM(168), SITE(119435), t182141, uint32_t(4)); }); });
(void)({ const Value t182142[] = {P14_80077, ({ const Value t182143[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan2_3415, undefined, t182143, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3438, undefined, t182142, uint32_t(4)); });
return undefined;
}
// rear 114000
Value w13846(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81078 = c[0]; 
Value B12_81079 = ({ const Value t188899[] = {G.S82_3556, TX(9339)}; call(G.hull4_3544, undefined, t188899, uint32_t(2)); });
(void)({ const Value t188900 = P14_81078; ({ const Value t188901[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t188900, NM(518), SITE(121665), t188901, uint32_t(3)); }); });
(void)({ const Value t188902 = P14_81078; ({ const Value t188903[] = {({ const Value t188904[] = {TX(9340)}; call(G.m_3543, undefined, t188904, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t188902, NM(166), SITE(121666), t188903, uint32_t(2)); }); });
(void)({ const Value t188905 = P14_81078; ({ const Value t188906[] = {({ const Value t188907[] = {TX(9340)}; call(G.m_3543, undefined, t188907, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.8)})})}; invoke(t188905, NM(201), SITE(121667), t188906, uint32_t(4)); }); });
(void)({ const Value t188908 = P14_81078; ({ const Value t188909[] = {B12_81079}; invoke(t188908, NM(166), SITE(121668), t188909, uint32_t(1)); }); });
(void)({ const Value t188910[] = {P14_81078, B12_81079, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round10_3547, undefined, t188910, uint32_t(6)); });
(void)({ const Value t188911 = P14_81078; ({ const Value t188912[] = {({ const Value t188913[] = {TX(9341)}; call(G.m_3543, undefined, t188913, uint32_t(1)); }), TX(1414)}; invoke(t188911, NM(166), SITE(121669), t188912, uint32_t(2)); }); });
(void)({ const Value t188914 = P14_81078; ({ const Value t188915[] = {({ const Value t188916[] = {TX(9342)}; call(G.m_3543, undefined, t188916, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t188914, NM(201), SITE(121670), t188915, uint32_t(4)); }); });
(void)({ const Value t188917 = P14_81078; ({ const Value t188918[] = {({ const Value t188919[] = {TX(9343)}; call(G.s_3542, undefined, t188919, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(1406), Value(0.28)}), listed({Value(0.6), TX(1345), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t188917, NM(1754), SITE(121671), t188918, uint32_t(4)); }); });
Value G15_81080 = ({ const Value t188920[] = {TX(9344)}; call(G.s_3542, undefined, t188920, uint32_t(1)); });
(void)({ const Value t188921 = P14_81078; ({ const Value t188922[] = {G15_81080, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t188921, NM(76), SITE(121672), t188922, uint32_t(2)); }); });
(void)({ const Value t188923 = P14_81078; ({ const Value t188924[] = {G15_81080, Value(0.35), TX(1414), Value(0.7)}; invoke(t188923, NM(1753), SITE(121673), t188924, uint32_t(4)); }); });
(void)({ const Value t188925 = P14_81078; ({ const Value t188926[] = {({ const Value t188927[] = {TX(9345)}; call(G.s_3542, undefined, t188927, uint32_t(1)); }), TX(1414)}; invoke(t188925, NM(76), SITE(121674), t188926, uint32_t(2)); }); });
{ double y_81084 = 45.0;
for (; (y_81084 < 82.0); (void)(y_81084 = (y_81084 + 1.7))) {
(void)({ const Value t188929 = P14_81078; ({ const Value t188930[] = {glue({TX(9346), Value(y_81084), TX(2426), Value((88.0 + ((y_81084 - 45.0) * 0.1))), TX(25), Value(y_81084)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t188929, NM(1753), SITE(121675), t188930, uint32_t(4)); }); });
} }
for (Walk t188931(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t188931.next();) { const Value t188932 = listOf(t188931.now()); Value x_81085 = element(t188932, 0.0); Value y_81086 = element(t188932, 1.0);
(void)({ const Value t188933 = P14_81078; ({ const Value t188934[] = {({ const Value t188935[] = {x_81085, y_81086, Value(0.55)}; call(G.ring3_3545, undefined, t188935, uint32_t(3)); }), TX(2466), Value(0.9)}; invoke(t188933, NM(76), SITE(121676), t188934, uint32_t(3)); }); });
}
(void)({ const Value t188936 = P14_81078; ({ const Value t188937[] = {({ const Value t188938[] = {TX(9347)}; call(G.m_3543, undefined, t188938, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.5), TX(1406), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.22)})})}; invoke(t188936, NM(201), SITE(121677), t188937, uint32_t(4)); }); });
(void)({ const Value t188939 = P14_81078; ({ const Value t188940[] = {TX(9348), Value(0.45), TX(2429), Value(0.7)}; invoke(t188939, NM(1753), SITE(121678), t188940, uint32_t(4)); }); });
(void)({ const Value t188941 = P14_81078; ({ const Value t188942[] = {TX(9349), Value(0.3), TX(2429), Value(0.4)}; invoke(t188941, NM(1753), SITE(121679), t188942, uint32_t(4)); }); });
(void)({ const Value t188943 = P14_81078; ({ const Value t188944[] = {({ const Value t188945[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_3546, undefined, t188945, uint32_t(5)); }), TX(1414)}; invoke(t188943, NM(76), SITE(121680), t188944, uint32_t(2)); }); });
(void)({ const Value t188946 = P14_81078; ({ const Value t188947[] = {({ const Value t188948[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_3546, undefined, t188948, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t188946, NM(1753), SITE(121681), t188947, uint32_t(4)); }); });
{ double y_81087 = 67.2;
for (; (y_81087 < 86.0); (void)(y_81087 = (y_81087 + 1.75))) {
{
double e_81088 = ((y_81087 < 70.0) ? ((70.0 - y_81087) * 1.0) : ((y_81087 > 82.0) ? ((y_81087 - 82.0) * 1.0) : 0.0));
(void)({ const Value t188950 = P14_81078; ({ const Value t188951[] = {glue({TX(1625), Value((3.0 + e_81088)), TX(25), Value(y_81087), TX(2426), Value((60.2 - e_81088)), TX(25), Value(y_81087)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t188950, NM(1753), SITE(121682), t188951, uint32_t(4)); }); });
}
} }
for (Walk t188952(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t188952.next();) { const Value t188953 = listOf(t188952.now()); Value x_81089 = element(t188953, 0.0); Value y_81090 = element(t188953, 1.0);
(void)({ const Value t188954 = P14_81078; ({ const Value t188955[] = {({ const Value t188956[] = {x_81089, y_81090, Value(0.5)}; call(G.ring3_3545, undefined, t188956, uint32_t(3)); }), TX(2466), Value(0.9)}; invoke(t188954, NM(76), SITE(121683), t188955, uint32_t(3)); }); });
}
Value L2_81081 = ({ const Value t188957[] = {TX(9350)}; call(G.s_3542, undefined, t188957, uint32_t(1)); });
(void)({ const Value t188958 = P14_81078; ({ const Value t188959[] = {TX(23), ({ const Value t188960[] = {TX(9351)}; call(G.s_3542, undefined, t188960, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t188958, NM(225), SITE(121684), t188959, uint32_t(3)); }); });
(void)({ const Value t188961 = P14_81078; ({ const Value t188962[] = {TX(1838), ({ const Value t188963[] = {TX(9352)}; call(G.s_3542, undefined, t188963, uint32_t(1)); })}; invoke(t188961, NM(225), SITE(121685), t188962, uint32_t(2)); }); });
(void)({ const Value t188964 = P14_81078; ({ const Value t188965[] = {TX(2459), ({ const Value t188966[] = {TX(9353)}; call(G.s_3542, undefined, t188966, uint32_t(1)); })}; invoke(t188964, NM(225), SITE(121686), t188965, uint32_t(2)); }); });
(void)({ const Value t188967 = P14_81078; ({ const Value t188968[] = {L2_81081, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.45), TX(1414), Value(0.0)}), listed({Value(0.5), TX(1557), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.06)})})}; invoke(t188967, NM(1754), SITE(121687), t188968, uint32_t(4)); }); });
(void)({ const Value t188969 = P14_81078; ({ const Value t188970[] = {TX(9354), Value(0.5), TX(1414), Value(0.7)}; invoke(t188969, NM(1753), SITE(121688), t188970, uint32_t(4)); }); });
(void)({ const Value t188971 = P14_81078; ({ const Value t188972[] = {L2_81081, Value(0.7), TX(1414), Value(0.9)}; invoke(t188971, NM(1753), SITE(121689), t188972, uint32_t(4)); }); });
(void)({ const Value t188973 = P14_81078; ({ const Value t188974[] = {({ const Value t188975[] = {TX(9355)}; call(G.s_3542, undefined, t188975, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(1406), Value(0.35)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t188973, NM(1754), SITE(121690), t188974, uint32_t(4)); }); });
(void)({ const Value t188976 = P14_81078; ({ const Value t188977[] = {TX(9356), Value(0.3), TX(2429), Value(0.4)}; invoke(t188976, NM(1753), SITE(121691), t188977, uint32_t(4)); }); });
Value U2_81082 = ({ const Value t188978[] = {TX(9357)}; call(G.m_3543, undefined, t188978, uint32_t(1)); });
(void)({ const Value t188979 = P14_81078; ({ const Value t188980[] = {U2_81082}; invoke(t188979, NM(166), SITE(121692), t188980, uint32_t(1)); }); });
(void)({ const Value t188981 = P14_81078; ({ const Value t188982[] = {U2_81082, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.35), TX(1406), Value(0.45)}), listed({Value(0.8), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t188981, NM(201), SITE(121693), t188982, uint32_t(4)); }); });
(void)({ const Value t188983 = P14_81078; ({ const Value t188984[] = {U2_81082, Value(0.4), TX(2429), Value(0.65)}; invoke(t188983, NM(168), SITE(121694), t188984, uint32_t(4)); }); });
(void)({ const Value t188985 = P14_81078; ({ const Value t188986[] = {({ const Value t188987[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_3546, undefined, t188987, uint32_t(5)); }), TX(1406), Value(0.35)}; invoke(t188985, NM(166), SITE(121695), t188986, uint32_t(3)); }); });
{ double y_81091 = 46.9; double q2_81092 = 0.0;
for (; (y_81091 < 54.4); (void)(y_81091 = (y_81091 + 0.95)), (q2_81092 = (q2_81092 + 1.0))) {
{ double x_81093 = (0.55 + (Jmod(q2_81092, 2.0) * 0.55));
for (; (x_81093 < 67.6); (void)(x_81093 = (x_81093 + 1.1))) {
(void)({ const Value t188990 = P14_81078; ({ const Value t188991[] = {({ const Value t188992[] = {Value(x_81093), Value(y_81091), Value(0.34)}; call(G.ring3_3545, undefined, t188992, uint32_t(3)); }), TX(1414), Value(0.85)}; invoke(t188990, NM(76), SITE(121696), t188991, uint32_t(3)); }); });
} }
} }
(void)({ const Value t188993 = P14_81078; ({ const Value t188994[] = {({ const Value t188995[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_3546, undefined, t188995, uint32_t(5)); }), Value(0.25), TX(2429), Value(0.5)}; invoke(t188993, NM(1753), SITE(121697), t188994, uint32_t(4)); }); });
(void)({ const Value t188996 = P14_81078; ({ const Value t188997[] = {TX(9358), Value(0.3), TX(2429), Value(0.4)}; invoke(t188996, NM(1753), SITE(121698), t188997, uint32_t(4)); }); });
(void)({ const Value t188998 = P14_81078; ({ const Value t188999[] = {Value(17.0), Value(34.4), Value(4.0), Value(4.0), Value(false)}; invoke(t188998, NM(720), SITE(121699), t188999, uint32_t(5)); }); });
Value T4_81083 = ({ const Value t189000[] = {TX(9359)}; call(G.m_3543, undefined, t189000, uint32_t(1)); });
(void)({ const Value t189001 = P14_81078; ({ const Value t189002[] = {T4_81083}; invoke(t189001, NM(166), SITE(121700), t189002, uint32_t(1)); }); });
(void)({ const Value t189003 = P14_81078; ({ const Value t189004[] = {T4_81083, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(1406), Value(0.18)}), listed({Value(0.5), TX(1406), Value(0.1)}), listed({Value(0.62), TX(1406), Value(0.5)}), listed({Value(0.8), TX(1406), Value(0.18)}), listed({Value(1.0), TX(1345), Value(0.35)})})}; invoke(t189003, NM(201), SITE(121701), t189004, uint32_t(4)); }); });
(void)({ const Value t189005 = P14_81078; ({ const Value t189006[] = {TX(9360), Value(0.45), TX(2429), Value(0.8)}; invoke(t189005, NM(168), SITE(121702), t189006, uint32_t(4)); }); });
(void)({ const Value t189007 = P14_81078; ({ const Value t189008[] = {TX(9361), Value(0.25), TX(2429), Value(0.3)}; invoke(t189007, NM(168), SITE(121703), t189008, uint32_t(4)); }); });
(void)({ const Value t189009 = P14_81078; ({ const Value t189010[] = {({ const Value t189011[] = {TX(9362)}; call(G.m_3543, undefined, t189011, uint32_t(1)); }), TX(1414), Value(0.75)}; invoke(t189009, NM(166), SITE(121704), t189010, uint32_t(3)); }); });
if (!truthy(get(get(P14_81078, NM(94), SITE(121705)), NM(958), SITE(121706)))) {
{
Value W8_81094 = ({ const Value t189012[] = {TX(9363)}; call(G.m_3543, undefined, t189012, uint32_t(1)); });
(void)({ const Value t189013 = P14_81078; ({ const Value t189014[] = {W8_81094}; invoke(t189013, NM(166), SITE(121707), t189014, uint32_t(1)); }); });
(void)({ const Value t189015 = P14_81078; ({ const Value t189016[] = {W8_81094, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(0.2), TX(1406), Value(0.75)}), listed({Value(0.5), TX(1406), Value(0.38)}), listed({Value(0.85), TX(1345), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t189015, NM(201), SITE(121708), t189016, uint32_t(4)); }); });
(void)({ const Value t189017 = P14_81078; ({ const Value t189018[] = {TX(9364), Value(0.35), TX(2429), Value(0.5)}; invoke(t189017, NM(168), SITE(121709), t189018, uint32_t(4)); }); });
(void)({ const Value t189019 = P14_81078; ({ const Value t189020[] = {TX(9365), Value(0.5), TX(1345), Value(0.7)}; invoke(t189019, NM(168), SITE(121710), t189020, uint32_t(4)); }); });
(void)({ const Value t189021 = P14_81078; ({ const Value t189022[] = {TX(9366), Value(0.4), TX(2429), Value(0.6)}; invoke(t189021, NM(168), SITE(121711), t189022, uint32_t(4)); }); });
Value V3_81095 = ({ const Value t189023[] = {TX(9367)}; call(G.s_3542, undefined, t189023, uint32_t(1)); });
(void)({ const Value t189024 = P14_81078; ({ const Value t189025[] = {V3_81095}; invoke(t189024, NM(76), SITE(121712), t189025, uint32_t(1)); }); });
(void)({ const Value t189026 = P14_81078; ({ const Value t189027[] = {V3_81095, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.45), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.25)})})}; invoke(t189026, NM(1754), SITE(121713), t189027, uint32_t(4)); }); });
(void)({ const Value t189028 = P14_81078; ({ const Value t189029[] = {V3_81095, Value(0.35), TX(2429), Value(0.6)}; invoke(t189028, NM(1753), SITE(121714), t189029, uint32_t(4)); }); });
Value E2_81096 = ({ const Value t189030[] = {TX(9368)}; call(G.s_3542, undefined, t189030, uint32_t(1)); });
(void)({ const Value t189031 = P14_81078; ({ const Value t189032[] = {E2_81096}; invoke(t189031, NM(76), SITE(121715), t189032, uint32_t(1)); }); });
(void)({ const Value t189033 = P14_81078; ({ const Value t189034[] = {E2_81096, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t189033, NM(1754), SITE(121716), t189034, uint32_t(4)); }); });
(void)({ const Value t189035 = P14_81078; ({ const Value t189036[] = {E2_81096, Value(0.35), TX(2429), Value(0.7)}; invoke(t189035, NM(1753), SITE(121717), t189036, uint32_t(4)); }); });
}
}
(void)({ const Value t189037 = P14_81078; ({ const Value t189038[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t189037, NM(547), SITE(121718), t189038, uint32_t(4)); }); });
return undefined;
}
// LIT4 114622
Value w13888(const Call& c) { (void)c;     Value P14_81349 = c[0]; 
return Value((equal(get(get(P14_81349, NM(94), SITE(122082)), NM(190), SITE(122083)), TX(8302)) || less(({ Value t190163; t190163 = ({ const Value t190164 = get(get(P14_81349, NM(94), SITE(122084)), NM(190), SITE(122085)); if (t190164.none()) goto L190162; get(t190164, NM(429), SITE(122086)); }); L190162: t190163; }), Value(0.25), 1)));
}
// draw 115611
Value w13925(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81560 = c[0]; 
Value c2_81561 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_81562 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t192258[] = {P14_81560, Value(4.0)}; call(G.stalks_3581, undefined, t192258, uint32_t(2)); });
for (Walk t192259(listed({Value((-1.0)), Value(1.0)})); t192259.next();) { Value k_81565 = t192259.now();
{
(void)({ const Value t192260[] = {P14_81560, listed({listed({Value((num(k_81565) * 5.0)), Value((-1.2))}), listed({Value((num(k_81565) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_81561}; call(G.spoke2_3579, undefined, t192260, uint32_t(5)); });
(void)({ const Value t192261[] = {P14_81560, listed({listed({Value((num(k_81565) * 9.4)), Value((-3.6))}), listed({Value((num(k_81565) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_81562}; call(G.spoke2_3579, undefined, t192261, uint32_t(5)); });
}
}
(void)({ const Value t192262[] = {P14_81560, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_81561}; call(G.spoke2_3579, undefined, t192262, uint32_t(5)); });
(void)({ const Value t192263[] = {P14_81560, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_81562}; call(G.spoke2_3579, undefined, t192263, uint32_t(5)); });
(void)({ const Value t192264[] = {P14_81560, Value(18.6), Value(3.2), c2_81561}; call(G.rim2_3578, undefined, t192264, uint32_t(4)); });
Value h4_81563 = ({ const Value t192265[] = {TX(9962)}; call(G.shut_3569, undefined, t192265, uint32_t(1)); });
(void)({ const Value t192266 = P14_81560; ({ const Value t192267[] = {h4_81563, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t192266, NM(201), SITE(122795), t192267, uint32_t(4)); }); });
(void)({ const Value t192268 = P14_81560; ({ const Value t192269[] = {h4_81563, Value(0.4), TX(1414), Value(0.7)}; invoke(t192268, NM(168), SITE(122796), t192269, uint32_t(4)); }); });
Value q2_81564 = ({ const Value t192270[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box6_3572, undefined, t192270, uint32_t(5)); });
(void)({ const Value t192271 = P14_81560; ({ const Value t192272[] = {q2_81564, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t192271, NM(166), SITE(122797), t192272, uint32_t(2)); }); });
(void)({ const Value t192273 = P14_81560; ({ const Value t192274[] = {q2_81564, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t192273, NM(168), SITE(122798), t192274, uint32_t(4)); }); });
return undefined;
}
// slats2 117005
Value w13986(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81864 = c[0]; Value x_81865 = c[1]; Value y_81866 = c[2]; Value w_81867 = c[3]; Value h4_81868 = c[4]; Value t194937 = c[5]; if (t194937.undef()) t194937 = Value(4.0); Value n3_81869 = t194937; Value t194938 = c[6]; if (t194938.undef()) t194938 = TX(2434); Value rim4_81870 = t194938; 
Value b_81871 = ({ const Value t194939[] = {x_81865, y_81866, w_81867, h4_81868, Value(1.0)}; call(G.box7_3621, undefined, t194939, uint32_t(5)); });
(void)({ const Value t194940 = P14_81864; ({ const Value t194941[] = {b_81871, TX(1414)}; invoke(t194940, NM(166), SITE(123681), t194941, uint32_t(2)); }); });
{ double i_81872 = 1.0;
for (; less(Value(i_81872), n3_81869, 2); (i_81872 = (i_81872 + 1.0))) {
(void)({ const Value t194943 = P14_81864; ({ const Value t194944[] = {glue({TX(1625), Value(((num(x_81865) - (num(w_81867) / 2.0)) + 1.0)), TX(25), Value(({ double t194946 = (num(y_81866) - (num(h4_81868) / 2.0)); (t194946 + ({ double t194945 = (i_81872 * num(h4_81868)); (t194945 / num(add(n3_81869, Value(1.0)))); })); })), TX(2430), Value((num(w_81867) - 2.0))}), Value(0.5), TX(2448), Value(0.5)}; invoke(t194943, NM(168), SITE(123682), t194944, uint32_t(4)); }); });
} }
(void)({ const Value t194947 = P14_81864; ({ const Value t194948[] = {glue({TX(1625), x_81865, TX(25), Value(((num(y_81866) - (num(h4_81868) / 2.0)) + 1.0)), TX(2431), Value((num(h4_81868) - 2.0))}), Value(0.5), TX(2448), Value(0.55)}; invoke(t194947, NM(168), SITE(123683), t194948, uint32_t(4)); }); });
(void)({ const Value t194949 = P14_81864; ({ const Value t194950[] = {b_81871, Value(0.6), rim4_81870, Value(0.9)}; invoke(t194949, NM(168), SITE(123684), t194950, uint32_t(4)); }); });
return undefined;
}
// box8 123830
Value w14253(const Call& c) { Globals& G = *now_; (void)c;     Value x02_83609 = c[0]; Value y02_83610 = c[1]; Value x12_83611 = c[2]; Value y12_83612 = c[3]; Value t207142 = c[4]; if (t207142.undef()) t207142 = Value(2.0); Value r_83613 = t207142; 
return glue({TX(1625), ({ const Value t207143[] = {add(x02_83609, r_83613)}; call(G.N5_3728, undefined, t207143, uint32_t(1)); }), TX(25), ({ const Value t207144[] = {y02_83610}; call(G.N5_3728, undefined, t207144, uint32_t(1)); }), TX(2426), ({ const Value t207145[] = {Value((num(x12_83611) - num(r_83613)))}; call(G.N5_3728, undefined, t207145, uint32_t(1)); }), TX(25), ({ const Value t207146[] = {y02_83610}; call(G.N5_3728, undefined, t207146, uint32_t(1)); }), TX(8303), ({ const Value t207147[] = {x12_83611}; call(G.N5_3728, undefined, t207147, uint32_t(1)); }), TX(25), ({ const Value t207148[] = {y02_83610}; call(G.N5_3728, undefined, t207148, uint32_t(1)); }), TX(190), ({ const Value t207149[] = {x12_83611}; call(G.N5_3728, undefined, t207149, uint32_t(1)); }), TX(25), ({ const Value t207150[] = {add(y02_83610, r_83613)}; call(G.N5_3728, undefined, t207150, uint32_t(1)); }), TX(2426), ({ const Value t207151[] = {x12_83611}; call(G.N5_3728, undefined, t207151, uint32_t(1)); }), TX(25), ({ const Value t207152[] = {Value((num(y12_83612) - num(r_83613)))}; call(G.N5_3728, undefined, t207152, uint32_t(1)); }), TX(8303), ({ const Value t207153[] = {x12_83611}; call(G.N5_3728, undefined, t207153, uint32_t(1)); }), TX(25), ({ const Value t207154[] = {y12_83612}; call(G.N5_3728, undefined, t207154, uint32_t(1)); }), TX(190), ({ const Value t207155[] = {Value((num(x12_83611) - num(r_83613)))}; call(G.N5_3728, undefined, t207155, uint32_t(1)); }), TX(25), ({ const Value t207156[] = {y12_83612}; call(G.N5_3728, undefined, t207156, uint32_t(1)); }), TX(2426), ({ const Value t207157[] = {add(x02_83609, r_83613)}; call(G.N5_3728, undefined, t207157, uint32_t(1)); }), TX(25), ({ const Value t207158[] = {y12_83612}; call(G.N5_3728, undefined, t207158, uint32_t(1)); }), TX(8303), ({ const Value t207159[] = {x02_83609}; call(G.N5_3728, undefined, t207159, uint32_t(1)); }), TX(25), ({ const Value t207160[] = {y12_83612}; call(G.N5_3728, undefined, t207160, uint32_t(1)); }), TX(190), ({ const Value t207161[] = {x02_83609}; call(G.N5_3728, undefined, t207161, uint32_t(1)); }), TX(25), ({ const Value t207162[] = {Value((num(y12_83612) - num(r_83613)))}; call(G.N5_3728, undefined, t207162, uint32_t(1)); }), TX(2426), ({ const Value t207163[] = {x02_83609}; call(G.N5_3728, undefined, t207163, uint32_t(1)); }), TX(25), ({ const Value t207164[] = {add(y02_83610, r_83613)}; call(G.N5_3728, undefined, t207164, uint32_t(1)); }), TX(8303), ({ const Value t207165[] = {x02_83609}; call(G.N5_3728, undefined, t207165, uint32_t(1)); }), TX(25), ({ const Value t207166[] = {y02_83610}; call(G.N5_3728, undefined, t207166, uint32_t(1)); }), TX(190), ({ const Value t207167[] = {add(x02_83609, r_83613)}; call(G.N5_3728, undefined, t207167, uint32_t(1)); }), TX(25), ({ const Value t207168[] = {y02_83610}; call(G.N5_3728, undefined, t207168, uint32_t(1)); }), TX(2427)});
}
// draw 124073
Value w14288(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83789 = c[0]; Value L2_83790 = c[1]; Value X_83791 = c[2]; 
const Value t207600 = listOf(({ const Value t207599[] = {P14_83789, L2_83790, X_83791, made(SHAPE(1962), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap2_3732, undefined, t207599, uint32_t(4)); })); Value x_83792 = element(t207600, 0.0); Value y_83793 = element(t207600, 1.0);
(void)({ const Value t207601[] = {P14_83789, ({ const Value t207602[] = {Value((num(x_83792) * 0.66)), Value(0.0), Value((num(x_83792) * 0.6)), Value((num(y_83793) - 8.0))}; call(G.two5_3740, undefined, t207602, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_3734, undefined, t207601, uint32_t(4)); });
(void)({ const Value t207603[] = {P14_83789, Value((num(x_83792) * 0.66)), Value((num(x_83792) * 0.6)), Value(0.0), Value((num(y_83793) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_3729, undefined, t207603, uint32_t(7)); });
(void)({ const Value t207604[] = {P14_83789, Value((num(x_83792) * 0.33)), Value((num(x_83792) * 0.31)), Value((num(L2_83790) * 0.22)), Value((num(L2_83790) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(1967), {Value(14.0), Value(12.0)})}; call(G.swell_3729, undefined, t207604, uint32_t(8)); });
if (!truthy(get(get(P14_83789, NM(94), SITE(128373)), NM(361), SITE(128374)))) {
(void)({ const Value t207605[] = {P14_83789, ({ const Value t207606[] = {Value((num(x_83792) * 0.33)), Value((num(L2_83790) * 0.22)), Value((num(x_83792) * 0.31)), Value((num(L2_83790) * 0.8))}; call(G.between4_3742, undefined, t207606, uint32_t(4)); }), Value(0.0), y_83793, Value(0.13)}; call(G.raise_3735, undefined, t207605, uint32_t(5)); });
}
double a2_83794 = (num(x_83792) * 0.2); double b_83795 = (num(L2_83790) * 0.42); double c2_83796 = (num(L2_83790) * 0.64);
(void)({ const Value t207607 = P14_83789; ({ const Value t207608[] = {({ const Value t207609[] = {Value((-a2_83794)), Value(b_83795), Value(a2_83794), Value(c2_83796), Value(1.5)}; call(G.box8_3737, undefined, t207609, uint32_t(5)); }), TX(1414), Value(0.95)}; invoke(t207607, NM(166), SITE(128375), t207608, uint32_t(3)); }); });
{ double i_83797 = 1.0;
for (; (i_83797 < 7.0); (i_83797 = (i_83797 + 1.0))) {
(void)({ const Value t207611 = P14_83789; ({ const Value t207612[] = {glue({TX(1625), ({ const Value t207613[] = {Value(((-a2_83794) + 1.0))}; call(G.N5_3728, undefined, t207613, uint32_t(1)); }), TX(25), ({ const Value t207614[] = {Value((b_83795 + (((c2_83796 - b_83795) * i_83797) / 7.0)))}; call(G.N5_3728, undefined, t207614, uint32_t(1)); }), TX(2426), ({ const Value t207615[] = {Value((a2_83794 - 1.0))}; call(G.N5_3728, undefined, t207615, uint32_t(1)); }), TX(25), ({ const Value t207616[] = {Value((b_83795 + (((c2_83796 - b_83795) * i_83797) / 7.0)))}; call(G.N5_3728, undefined, t207616, uint32_t(1)); })}), Value(0.7), TX(1557), Value(0.16)}; invoke(t207611, NM(168), SITE(128376), t207612, uint32_t(4)); }); });
} }
(void)({ const Value t207617 = P14_83789; ({ const Value t207618[] = {({ const Value t207619[] = {Value((-a2_83794)), Value(b_83795), Value(a2_83794), Value(c2_83796), Value(1.5)}; call(G.box8_3737, undefined, t207619, uint32_t(5)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t207617, NM(168), SITE(128377), t207618, uint32_t(4)); }); });
(void)({ const Value t207620 = P14_83789; ({ const Value t207621[] = {({ const Value t207622[] = {Value(((-num(x_83792)) * 0.74)), Value(1.0), Value((num(x_83792) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_3737, undefined, t207622, uint32_t(5)); }), TX(1414), Value(0.92)}; invoke(t207620, NM(166), SITE(128378), t207621, uint32_t(3)); }); });
return undefined;
}
// end 124998
Value w14424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_3768 = ({ Value t208777 = get(self, NM(117), SITE(129089)); f14425(t208777, G.spare2_3768); }));
(void)(G.spare22_3769 = ({ Value t208778 = get(self, NM(616), SITE(129090)); f14425(t208778, G.spare22_3769); }));
(void)({ const Value t208780 = ({ const Value t208779 = null; set(self, NM(616), t208779, SITE(129091)); t208779; }); set(self, NM(117), t208780, SITE(129092)); t208780; });
(void)({ const Value t208781[] = {G.tired_3771}; call(global(NM(1195), SITE(129093)), undefined, t208781, uint32_t(1)); });
(void)(G.tired_3771 = ({ const Value t208782[] = {Value(function(w14426, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(1011), SITE(129094)), undefined, t208782, uint32_t(2)); }));
return undefined;
}
// function 125610
Value w14494(const Call& c) { (void)c;     Value a2_84668 = c[0]; Value b_84669 = c[1]; 
return Value(({ Value t209705 = get(b_84669, NM(75), SITE(129872)); (num(t209705) - num(get(a2_84668, NM(75), SITE(129873)))); }));
}
// function 126559
Value w14553(const Call& c) { (void)c;     Value q2_85163 = c[0]; 
return Value((equal(element(q2_85163, 0.0), TX(1832)) && !truthy(get(element(q2_85163, 3.0), NM(150), SITE(131035)))));
}
// function 126849
Value w14592(const Call& c) { (void)c;   const double k__85376 = num(c.fn->held_()[0]); const Value L2_85375 = c.fn->held_()[1]; const Value o_85380 = c.fn->held_()[2];  Value v_85381 = c[0]; Value i_85382 = c[1]; 
return Value(({ double t211494 = (num(v_85381) * (1.0 - (0.6 * k__85376))); (t211494 + (({ double t211493 = (k__85376 * num(element(get(L2_85375, NM(246), SITE(131432)), i_85382))); (t211493 * num(element(o_85380, i_85382))); }) / 230.0)); }));
}
// bar 127618
Value w14676(const Call& c) { Globals& G = *now_; (void)c;     Value p_85851 = c[0]; Value x_85852 = c[1]; Value y_85853 = c[2]; Value w_85854 = c[3]; Value h4_85855 = c[4]; Value f3_85856 = c[5]; Value on13_85857 = c[6]; Value t212934 = c[7]; if (t212934.undef()) t212934 = TX(2543); Value off3_85858 = t212934; 
(void)({ const Value t212935 = p_85851; ({ const Value t212936[] = {x_85852, y_85853, w_85854, h4_85855, off3_85858}; invoke(t212935, NM(235), SITE(132753), t212936, uint32_t(5)); }); });
(void)({ const Value t212937 = p_85851; ({ const Value t212938[] = {x_85852, y_85853, Value((num(w_85854) * num(({ const Value t212939[] = {f3_85856}; call(G.clamp13_3863, undefined, t212939, uint32_t(1)); })))), h4_85855, on13_85857}; invoke(t212937, NM(235), SITE(132754), t212938, uint32_t(5)); }); });
return undefined;
}
// constructor 128130
Value w14727(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_86093 = c[0]; 
(void)({ const Value t213319 = own8_86093; set(self, NM(74), t213319, SITE(133078)); t213319; });
(void)({ const Value t213321 = ({ const Value t213320[] = {null, Value(1.0)}; construct(G.Glass_3888, t213320, uint32_t(2)); }); set(self, NM(584), t213321, SITE(133079)); t213321; });
(void)({ const double t213322 = 0.0; set(self, NM(1180), Value(t213322), SITE(133080)); t213322; });
(void)({ const Value t213323 = made(SHAPE(2038), {Value(0.0), Value(0.0)}); set(self, NM(150), t213323, SITE(133081)); t213323; });
return self;
}
// pillar 128744
Value w14804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_86559 = get(self, NM(529), SITE(133942)); Value P14_86560 = get(self, NM(614), SITE(133943)); const Value t214334 = listOf(get(q2_86559, NM(173), SITE(133944))); Value uf_86561 = element(t214334, 0.0); Value vf_86562 = element(t214334, 1.0); const Value t214336 = listOf(({ const Value t214335 = get(q2_86559, NM(271), SITE(133945)); truthy(t214335) ? t214335 : listed({Value(9.0), Value(12.0)}); })); Value wf_86563 = element(t214336, 0.0); Value col_86564 = ({ const Value t214337 = get(q2_86559, NM(3197), SITE(133946)); truthy(t214337) ? t214337 : TX(1414); }); double H6_86565 = (num(element(get(q2_86559, NM(38), SITE(133947)), 1.0)) - num(vf_86562)); Value fr_86566 = get(q2_86559, NM(238), SITE(133948)); Value base9_86567 = Value(function(w14805, "base9", 1, {uf_86561, self}, 2)); double grow3_86568 = (equal(get(q2_86559, NM(826), SITE(133949)), Value(0.0)) ? 0.0 : 1.7);
Value side7_86569 = Value(function(w14806, "side7", 1, {Value(H6_86565), base9_86567, vf_86562, self}, 2));
Value sh3_86570 = Value(function(w14808, "sh3", 2, {self}, 2)); Value ln_86571 = Value(function(w14811, "ln", 1, {self}, 2));
if (truthy(fr_86566)) {
{
(void)({ const Value t214338 = P14_86560; ({ const Value t214339[] = {({ const Value t214340[] = {({ const Value t214341[] = {Value(1.0), Value((-0.6))}; call(side7_86569, undefined, t214341, uint32_t(2)); }), ({ const Value t214342[] = {Value(1.0), element(fr_86566, 0.0)}; call(side7_86569, undefined, t214342, uint32_t(2)); })}; call(sh3_86570, undefined, t214340, uint32_t(2)); }), element(fr_86566, 1.0)}; invoke(t214338, NM(166), SITE(133950), t214339, uint32_t(2)); }); });
(void)({ const Value t214343 = P14_86560; ({ const Value t214344[] = {({ const Value t214345[] = {({ const Value t214346[] = {Value(1.0), element(fr_86566, 0.0)}; call(side7_86569, undefined, t214346, uint32_t(2)); })}; call(ln_86571, undefined, t214345, uint32_t(1)); }), Value(0.7), TX(1414), Value(0.95)}; invoke(t214343, NM(168), SITE(133951), t214344, uint32_t(4)); }); });
}
}
Value body3_86572 = ({ const Value t214347[] = {({ const Value t214348[] = {Value(0.0), Value(0.0), Value(grow3_86568)}; call(side7_86569, undefined, t214348, uint32_t(3)); }), ({ const Value t214349[] = {Value(1.0)}; call(side7_86569, undefined, t214349, uint32_t(1)); })}; call(sh3_86570, undefined, t214347, uint32_t(2)); });
(void)({ const Value t214350 = P14_86560; ({ const Value t214351[] = {body3_86572, col_86564}; invoke(t214350, NM(166), SITE(133952), t214351, uint32_t(2)); }); });
(void)({ const Value t214352 = P14_86560; ({ const Value t214353[] = {({ const Value t214354[] = {({ const Value t214355[] = {Value(0.5)}; call(side7_86569, undefined, t214355, uint32_t(1)); }), ({ const Value t214356[] = {Value(1.0)}; call(side7_86569, undefined, t214356, uint32_t(1)); })}; call(sh3_86570, undefined, t214354, uint32_t(2)); }), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.07)}; invoke(t214352, NM(166), SITE(133953), t214353, uint32_t(3)); }); });
Value c2_86573 = get(P14_86560, NM(110), SITE(133954));
(void)({ const Value t214357 = c2_86573; invoke(t214357, NM(54), SITE(133955), nullptr, uint32_t(0)); });
(void)({ const Value t214358 = c2_86573; ({ const Value t214359[] = {({ const Value t214360[] = {body3_86572}; construct(global(NM(348), SITE(133956)), t214360, uint32_t(1)); })}; invoke(t214358, NM(262), SITE(133957), t214359, uint32_t(1)); }); });
if (!equal(get(q2_86559, NM(826), SITE(133958)), Value(0.0))) {
{
Value n3_86591 = add(vf_86562, Value(3.6)); double m3_86592 = (num(vf_86562) - 3.0);
(void)({ const Value t214361 = P14_86560; ({ const Value t214362[] = {body3_86572, Value(m3_86592), add(n3_86591, Value(4.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t214361, NM(201), SITE(133959), t214362, uint32_t(4)); }); });
(void)({ const Value t214363 = P14_86560; ({ const Value t214364[] = {glue({TX(1625), Value(({ double t214365 = (num(uf_86561) - 6.0); (t214365 * num(get(self, NM(64), SITE(133960)))); })), TX(25), n3_86591, TX(2426), Value(({ Value t214366 = add(add(uf_86561, wf_86563), Value(6.0)); (num(t214366) * num(get(self, NM(64), SITE(133961)))); })), TX(25), Value((num(n3_86591) - 0.5))}), Value(0.35), TX(1414), Value(0.7)}; invoke(t214363, NM(168), SITE(133962), t214364, uint32_t(4)); }); });
}
}
(void)({ const Value t214367 = P14_86560; ({ const Value t214368[] = {({ const Value t214369[] = {({ const Value t214370[] = {Value(1.0)}; call(side7_86569, undefined, t214370, uint32_t(1)); })}; call(ln_86571, undefined, t214369, uint32_t(1)); }), Value((truthy(fr_86566) ? 1.0 : 1.8)), TX(1414), Value(0.95)}; invoke(t214367, NM(168), SITE(133963), t214368, uint32_t(4)); }); });
if (!truthy(fr_86566)) {
(void)({ const Value t214371 = P14_86560; ({ const Value t214372[] = {({ const Value t214373[] = {({ const Value t214374[] = {Value(1.0), Value((-1.3))}; call(side7_86569, undefined, t214374, uint32_t(2)); })}; call(ln_86571, undefined, t214373, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.3)}; invoke(t214371, NM(168), SITE(133964), t214372, uint32_t(4)); }); });
}
(void)({ const Value t214375 = c2_86573; invoke(t214375, NM(61), SITE(133965), nullptr, uint32_t(0)); });
(void)({ const Value t214376 = P14_86560; ({ const Value t214377[] = {({ const Value t214378[] = {({ const Value t214379[] = {Value(0.0), Value(0.0), Value(grow3_86568)}; call(side7_86569, undefined, t214379, uint32_t(3)); })}; call(ln_86571, undefined, t214378, uint32_t(1)); }), Value(0.45), TX(1414), Value(0.85)}; invoke(t214376, NM(168), SITE(133966), t214377, uint32_t(4)); }); });
(void)({ const Value t214380 = P14_86560; ({ const Value t214381[] = {({ const Value t214382[] = {listed({element(({ const Value t214383[] = {Value(0.0), Value(0.0), Value(grow3_86568)}; call(side7_86569, undefined, t214383, uint32_t(3)); }), 0.0), element(({ const Value t214384[] = {Value(1.0)}; call(side7_86569, undefined, t214384, uint32_t(1)); }), 0.0)})}; call(ln_86571, undefined, t214382, uint32_t(1)); }), Value(0.45), TX(1414), Value(0.85)}; invoke(t214380, NM(168), SITE(133967), t214381, uint32_t(4)); }); });
return undefined;
}
// door 129290
Value w14844(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86727 = c[0]; 
(void)({ const Value t215055 = D9_86727; ({ const Value t215056[] = {TX(13082), Value(0.45), TX(1414), Value(0.6)}; invoke(t215055, NM(168), SITE(134317), t215056, uint32_t(4)); }); });
(void)({ const Value t215057 = D9_86727; ({ const Value t215058[] = {({ const Value t215059 = D9_86727; ({ const Value t215060[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t215059, NM(40), SITE(134318), t215060, uint32_t(3)); }); }), TX(1414)}; invoke(t215057, NM(166), SITE(134319), t215058, uint32_t(2)); }); });
(void)({ const Value t215061 = D9_86727; ({ const Value t215062[] = {({ const Value t215063 = D9_86727; ({ const Value t215064[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t215063, NM(40), SITE(134320), t215064, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t215061, NM(313), SITE(134321), t215062, uint32_t(4)); }); });
(void)({ const Value t215065[] = {D9_86727, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_3916, undefined, t215065, uint32_t(4)); });
Value I2_86728 = TX(13103);
(void)({ const Value t215066 = D9_86727; ({ const Value t215067[] = {I2_86728, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t215066, NM(166), SITE(134322), t215067, uint32_t(2)); }); });
(void)({ const Value t215068 = D9_86727; ({ const Value t215069[] = {I2_86728, listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.12)})})}; invoke(t215068, NM(201), SITE(134323), t215069, uint32_t(2)); }); });
(void)({ const Value t215070 = D9_86727; ({ const Value t215071[] = {I2_86728, Value(0.4), TX(1414), Value(0.7)}; invoke(t215070, NM(313), SITE(134324), t215071, uint32_t(4)); }); });
(void)({ const Value t215072 = D9_86727; ({ const Value t215073[] = {TX(13104), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t215072, NM(166), SITE(134325), t215073, uint32_t(4)); }); });
(void)({ const Value t215074 = D9_86727; ({ const Value t215075[] = {TX(13105), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t215074, NM(168), SITE(134326), t215075, uint32_t(5)); }); });
(void)({ const Value t215076 = D9_86727; ({ const Value t215077[] = {({ const Value t215078 = D9_86727; ({ const Value t215079[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t215078, NM(212), SITE(134327), t215079, uint32_t(5)); }); }), TX(1414), Value(0.85), Value(5.4)}; invoke(t215076, NM(166), SITE(134328), t215077, uint32_t(4)); }); });
(void)({ const Value t215080[] = {D9_86727, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_3915, undefined, t215080, uint32_t(5)); });
return undefined;
}
// door 129349
Value w14850(const Call& c) { (void)c;     Value D9_86746 = c[0]; 
Value I2_86747 = TX(13110);
(void)({ const Value t215139 = D9_86746; ({ const Value t215140[] = {I2_86747, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t215139, NM(166), SITE(134353), t215140, uint32_t(2)); }); });
(void)({ const Value t215141 = D9_86746; ({ const Value t215142[] = {I2_86747, listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t215141, NM(201), SITE(134354), t215142, uint32_t(2)); }); });
(void)({ const Value t215143 = D9_86746; ({ const Value t215144[] = {I2_86747, Value(0.45), TX(1414), Value(0.8)}; invoke(t215143, NM(313), SITE(134355), t215144, uint32_t(4)); }); });
(void)({ const Value t215145 = D9_86746; ({ const Value t215146[] = {TX(13111), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t215145, NM(166), SITE(134356), t215146, uint32_t(2)); }); });
for (Walk t215147(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t215147.next();) { const Value t215148 = listOf(t215147.now()); Value b_86748 = element(t215148, 0.0); Value h4_86749 = element(t215148, 1.0);
{
(void)({ const Value t215149 = D9_86746; ({ const Value t215150[] = {({ const Value t215151 = D9_86746; ({ const Value t215152[] = {b_86748, h4_86749, add(b_86748, Value(2.6)), add(h4_86749, Value(3.0)), Value(0.5)}; invoke(t215151, NM(212), SITE(134357), t215152, uint32_t(5)); }); }), TX(1414)}; invoke(t215149, NM(166), SITE(134358), t215150, uint32_t(2)); }); });
(void)({ const Value t215153 = D9_86746; ({ const Value t215154[] = {({ const Value t215155 = D9_86746; ({ const Value t215156[] = {b_86748, h4_86749, add(b_86748, Value(2.6)), add(h4_86749, Value(3.0)), Value(0.5)}; invoke(t215155, NM(212), SITE(134359), t215156, uint32_t(5)); }); }), Value(0.25), TX(2448), Value(0.6)}; invoke(t215153, NM(313), SITE(134360), t215154, uint32_t(4)); }); });
}
}
(void)({ const Value t215157 = D9_86746; ({ const Value t215158[] = {({ const Value t215159 = D9_86746; ({ const Value t215160[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t215159, NM(212), SITE(134361), t215160, uint32_t(5)); }); }), TX(2466)}; invoke(t215157, NM(166), SITE(134362), t215158, uint32_t(2)); }); });
(void)({ const Value t215161 = D9_86746; ({ const Value t215162[] = {({ const Value t215163 = D9_86746; ({ const Value t215164[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t215163, NM(212), SITE(134363), t215164, uint32_t(5)); }); }), TX(1414)}; invoke(t215161, NM(166), SITE(134364), t215162, uint32_t(2)); }); });
(void)({ const Value t215165 = D9_86746; ({ const Value t215166[] = {({ const Value t215167 = D9_86746; ({ const Value t215168[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t215167, NM(212), SITE(134365), t215168, uint32_t(5)); }); }), TX(1413), Value(0.85), Value(1.0)}; invoke(t215165, NM(166), SITE(134366), t215166, uint32_t(4)); }); });
(void)({ const Value t215169 = D9_86746; ({ const Value t215170[] = {TX(13112), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t215169, NM(168), SITE(134367), t215170, uint32_t(5)); }); });
(void)({ const Value t215171 = D9_86746; ({ const Value t215172[] = {TX(13113), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t215171, NM(166), SITE(134368), t215172, uint32_t(4)); }); });
return undefined;
}
// door 129380
Value w14852(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86754 = c[0]; 
(void)({ const Value t215186 = D9_86754; ({ const Value t215187[] = {TX(13116), Value(0.3), G.STITCH_3918, Value(0.75)}; invoke(t215186, NM(168), SITE(134375), t215187, uint32_t(4)); }); });
(void)({ const Value t215188 = D9_86754; ({ const Value t215189[] = {TX(13117), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t215188, NM(166), SITE(134376), t215189, uint32_t(2)); }); });
(void)({ const Value t215190 = D9_86754; ({ const Value t215191[] = {TX(13117), Value(0.4), TX(1414), Value(0.7)}; invoke(t215190, NM(313), SITE(134377), t215191, uint32_t(4)); }); });
(void)({ const Value t215192 = D9_86754; ({ const Value t215193[] = {TX(13118), Value(0.3), G.STITCH_3918, Value(0.6)}; invoke(t215192, NM(168), SITE(134378), t215193, uint32_t(4)); }); });
(void)({ const Value t215194 = D9_86754; ({ const Value t215195[] = {({ const Value t215196 = D9_86754; ({ const Value t215197[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t215196, NM(212), SITE(134379), t215197, uint32_t(5)); }); }), TX(1414)}; invoke(t215194, NM(166), SITE(134380), t215195, uint32_t(2)); }); });
(void)({ const Value t215198 = D9_86754; ({ const Value t215199[] = {TX(13119), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t215198, NM(201), SITE(134381), t215199, uint32_t(3)); }); });
(void)({ const Value t215200 = D9_86754; ({ const Value t215201[] = {TX(13120), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t215200, NM(166), SITE(134382), t215201, uint32_t(4)); }); });
(void)({ const Value t215202 = D9_86754; ({ const Value t215203[] = {TX(13121), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t215202, NM(168), SITE(134383), t215203, uint32_t(5)); }); });
return undefined;
}
// door 129988
Value w14890(const Call& c) { (void)c;     Value D9_86870 = c[0]; 
Value I2_86871 = TX(13228);
(void)({ const Value t215952 = D9_86870; ({ const Value t215953[] = {I2_86871, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t215952, NM(166), SITE(134741), t215953, uint32_t(2)); }); });
(void)({ const Value t215954 = D9_86870; ({ const Value t215955[] = {I2_86871, listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.06)})})}; invoke(t215954, NM(201), SITE(134742), t215955, uint32_t(2)); }); });
(void)({ const Value t215956 = D9_86870; ({ const Value t215957[] = {TX(13229), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t215956, NM(168), SITE(134743), t215957, uint32_t(4)); }); });
(void)({ const Value t215958 = D9_86870; ({ const Value t215959[] = {TX(13230), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t215958, NM(166), SITE(134744), t215959, uint32_t(4)); }); });
(void)({ const Value t215960 = D9_86870; ({ const Value t215961[] = {TX(13231), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t215960, NM(168), SITE(134745), t215961, uint32_t(5)); }); });
(void)({ const Value t215962 = D9_86870; ({ const Value t215963[] = {TX(13232), TX(1414), Value(1.0), Value(1.0)}; invoke(t215962, NM(166), SITE(134746), t215963, uint32_t(4)); }); });
(void)({ const Value t215964 = D9_86870; ({ const Value t215965[] = {TX(13233), Value(0.8), TX(2466), Value(0.9), Value(2.0)}; invoke(t215964, NM(168), SITE(134747), t215965, uint32_t(5)); }); });
(void)({ const Value t215966 = D9_86870; ({ const Value t215967[] = {({ const Value t215968 = D9_86870; ({ const Value t215969[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t215968, NM(40), SITE(134748), t215969, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t215966, NM(166), SITE(134749), t215967, uint32_t(4)); }); });
(void)({ const Value t215970 = D9_86870; ({ const Value t215971[] = {({ const Value t215972 = D9_86870; ({ const Value t215973[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t215972, NM(40), SITE(134750), t215973, uint32_t(3)); }); }), Value(0.4), TX(2448), Value(0.4), Value(2.0)}; invoke(t215970, NM(313), SITE(134751), t215971, uint32_t(5)); }); });
return undefined;
}
// bow 131319
Value w15003(const Call& c) { Globals& G = *now_; (void)c;     Value o_87348 = c[0]; Value u_87349 = c[1]; Value d_87350 = c[2]; 
double s2_87351 = ({ Value t217221 = ({ const Value t217219[] = {Value((num(u_87349) * 2.2))}; call(G.ease9_3985, undefined, t217219, uint32_t(1)); }); (num(t217221) * (1.0 - num(({ const Value t217220[] = {Value((((num(u_87349) - num(d_87350)) + 0.6) * 2.0))}; call(G.ease9_3985, undefined, t217220, uint32_t(1)); })))); });
(void)({ const Value t217222[] = {o_87348, Value((G.STAND2_4002 - (0.02 * s2_87351))), Value((58.0 * s2_87351)), Value((14.0 * s2_87351)), TX(2095), TX(2095)}; call(G.pose2_4018, undefined, t217222, uint32_t(6)); });
(void)({ const Value t217224 = ({ const Value t217223[] = {element(o_87348, 9.0), Value((-0.2)), Value(s2_87351)}; call(G.mix13_3984, undefined, t217223, uint32_t(3)); }); put(o_87348, Value(9.0), t217224); t217224; });
(void)({ const Value t217226 = ({ const Value t217225[] = {element(o_87348, 11.0), Value(0.28), Value(s2_87351)}; call(G.mix13_3984, undefined, t217225, uint32_t(3)); }); put(o_87348, Value(11.0), t217226); t217226; });
(void)({ const Value t217228 = ({ const Value t217227[] = {element(o_87348, 12.0), Value((-0.28)), Value(s2_87351)}; call(G.mix13_3984, undefined, t217227, uint32_t(3)); }); put(o_87348, Value(12.0), t217228); t217228; });
return undefined;
}
// heads 131351
Value w15009(const Call& c) { Globals& G = *now_; (void)c;     Value o_87366 = c[0]; 
return ({ const Value t217259[] = {o_87366, Value(G.STAND2_4002), Value((-2.0)), Value((-4.0)), TX(23), TX(23)}; call(G.pose2_4018, undefined, t217259, uint32_t(6)); });
}
// after 132331
Value w15079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_87680 = c[0]; Value t218244 = c[1]; if (t218244.undef()) t218244 = get(self, NM(919), SITE(136447)); Value t_87681 = t218244; Value t218245 = c[2]; if (t218245.undef()) t218245 = Value(false); Value hot3_87682 = t218245; 
Value g_87683 = get(self, NM(2975), SITE(136448)); Value c2_87684 = get(self, NM(2039), SITE(136449)); Value X_87685 = (truthy(c2_87684) ? Value(({ double t218248 = ({ Value t218247 = ({ Value t218246 = get(self, NM(512), SITE(136450)); add(t218246, get(c2_87684, NM(240), SITE(136451))); }); (num(t218247) - num(get(c2_87684, NM(513), SITE(136452)))); }); (t218248 - num(get(g_87683, NM(512), SITE(136453)))); })) : get(self, NM(304), SITE(136454))); double nose_87686 = ({ Value t218249 = add(X_87685, get(g_87683, NM(512), SITE(136455))); (num(t218249) - num((truthy(c2_87684) ? get(c2_87684, NM(1776), SITE(136456)) : Value(0.0)))); }); bool sober_87687 = less(get(self, NM(401), SITE(136457)), Value(2.0), 0); double home2_87688 = (num(add(X_87685, get(g_87683, NM(514), SITE(136458)))) - 60.0); Value eng_87689 = add(X_87685, get(get(self, NM(110), SITE(136459)), NM(1842), SITE(136460))); bool front6_87690 = (({ Value t218250 = get(get(self, NM(110), SITE(136461)), NM(1842), SITE(136462)); less(t218250, Value((num(get(self, NM(1099), SITE(136463))) * 0.45)), 1); }) && !equal(get(self, NM(9), SITE(136464)), TX(8280))); bool modern2_87691 = ({ Value t218251 = get(self, NM(374), SITE(136465)); less(t218251, Value(G.PHONE_3994), 3); }); Value off3_87692 = (truthy(get(self, NM(851), SITE(136468))) ? listed({({ const Value t218252[] = {({ const Value t218253 = get(self, NM(2974), SITE(136466)); !t218253.none() ? t218253 : Value((num(add(X_87685, get(g_87683, NM(514), SITE(136467)))) - 1.2)); })}; call(G.walk2_4036, undefined, t218252, uint32_t(1)); }), ({ const Value t218254[] = {TX(13292), Value(0.9)}; call(G.act_4040, undefined, t218254, uint32_t(2)); }), ({ const Value t218255[] = {TX(613)}; call(G.has5_4043, undefined, t218255, uint32_t(1)); }), ({ const Value t218256[] = {Value(20.0), Value(0.5)}; call(G.turn3_4039, undefined, t218256, uint32_t(2)); }), ({ const Value t218257[] = {TX(611), Value(10000.0)}; call(G.act_4040, undefined, t218257, uint32_t(2)); })}) : listed({({ const Value t218258[] = {Value(home2_87688)}; call(G.walk2_4036, undefined, t218258, uint32_t(1)); })})); bool plane2_87694 = equal(get(self, NM(9), SITE(136469)), TX(8280));
Value helm_87695 = listed({({ const Value t218259[] = {TX(13293), Value(1.3)}; call(G.act_4040, undefined, t218259, uint32_t(2)); }), ({ const Value t218260[] = {Value(function(w15081, "", 1, {}, 2))}; call(G.call2_4041, undefined, t218260, uint32_t(1)); })}); Value bye_87696 = listed({f15080(90.0), (less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t218261[] = {TX(13294), Value(2.2)}; call(G.act_4040, undefined, t218261, uint32_t(2)); }) : ({ const Value t218262[] = {TX(949), Value(2.4)}; call(G.act_4040, undefined, t218262, uint32_t(2)); })), f15080(180.0)}); Value kick_87698 = listed({({ const Value t218263[] = {Value(((num(X_87685) - num(get(g_87683, NM(108), SITE(136470)))) - 0.42))}; call(G.walk2_4036, undefined, t218263, uint32_t(1)); }), f15080(0.0)});
if (truthy(({ const Value t218266 = ({ const Value t218265 = ({ const bool t218264 = equal(get(self, NM(9), SITE(136471)), TX(1216)); !t218264 ? Value(t218264) : c2_87684; }); !truthy(t218265) ? t218265 : get(c2_87684, NM(1874), SITE(136472)); }); !truthy(t218266) ? t218266 : Value(!truthy(hot3_87682)); }))) {
{
Value head5_87702 = listed({({ const Value t218267[] = {add(X_87685, Value(1.1))}; call(G.walk2_4036, undefined, t218267, uint32_t(1)); })}); Value n3_87703 = (sober_87687 ? TX(171) : ({ const Value t218268 = self; ({ const Value t218269[] = {TX(933), listed({listed({Value(4.0), TX(171)}), listed({Value(2.0), TX(782)}), listed({Value(2.0), TX(13295)}), listed({Value(2.0), TX(2534)}), listed({Value(1.0), TX(898)}), listed({Value((modern2_87691 ? 1.5 : 0.0)), TX(49)})})}; invoke(t218268, NM(899), SITE(136473), t218269, uint32_t(2)); }); }));
return ({ const Value t218286 = element(made(SHAPE(2070), {({ Arr* t218270 = array(4); spread(t218270, head5_87702); t218270->push(({ const Value t218271[] = {TX(171), Value(2.0)}; call(G.act_4040, undefined, t218271, uint32_t(2)); })); t218270->push(({ const Value t218272[] = {TX(978), Value(1.6)}; call(G.act_4040, undefined, t218272, uint32_t(2)); })); spread(t218270, bye_87696); Value{t218270}; }), ({ Arr* t218273 = array(5); spread(t218273, head5_87702); t218273->push(({ const Value t218274[] = {TX(171), Value(1.4)}; call(G.act_4040, undefined, t218274, uint32_t(2)); })); t218273->push(f15080(90.0)); t218273->push(({ const Value t218275[] = {TX(782), Value(1.3)}; call(G.act_4040, undefined, t218275, uint32_t(2)); })); t218273->push(f15080(180.0)); Value{t218273}; }), ({ Arr* t218276 = array(4); spread(t218276, head5_87702); t218276->push(({ const Value t218277[] = {TX(1105), Value(1.8)}; call(G.act_4040, undefined, t218277, uint32_t(2)); })); t218276->push(({ const Value t218278[] = {TX(51), Value(0.5)}; call(G.act_4040, undefined, t218278, uint32_t(2)); })); spread(t218276, bye_87696); Value{t218276}; }), ({ Arr* t218279 = array(6); spread(t218279, head5_87702); spread(t218279, helm_87695); t218279->push(({ const Value t218280[] = {TX(51), Value(1.0)}; call(G.act_4040, undefined, t218280, uint32_t(2)); })); t218279->push(f15080(90.0)); t218279->push(({ const Value t218281[] = {TX(949), Value(2.0)}; call(G.act_4040, undefined, t218281, uint32_t(2)); })); t218279->push(f15080(180.0)); Value{t218279}; }), listed({f15080(90.0), ({ const Value t218282[] = {TX(13294), Value(1.8)}; call(G.act_4040, undefined, t218282, uint32_t(2)); }), ({ const Value t218283[] = {TX(898), Value(1.9)}; call(G.act_4040, undefined, t218283, uint32_t(2)); }), f15080(180.0)}), ({ Arr* t218284 = array(3); spread(t218284, head5_87702); t218284->push(({ const Value t218285[] = {TX(171), Value(1.4)}; call(G.act_4040, undefined, t218285, uint32_t(2)); })); spread(t218284, f15082(5.0)); Value{t218284}; })}), n3_87703); ({ const Value t218287[] = {off3_87692}; invoke(t218286, NM(366), SITE(136474), t218287, uint32_t(1)); }); });
}
}
if (truthy(hot3_87682)) {
{
Value n3_87704 = (sober_87687 ? TX(13296) : ({ const Value t218288 = self; ({ const Value t218289[] = {TX(4621), listed({listed({Value(3.0), TX(13296)}), listed({Value(2.0), TX(13297)}), listed({Value(2.0), TX(13298)}), listed({Value(1.0), TX(964)})})}; invoke(t218288, NM(899), SITE(136475), t218289, uint32_t(2)); }); }));
return ({ Arr* t218290 = array(5); t218290->push(({ const Value t218291[] = {Value((truthy(get(self, NM(851), SITE(136478))) ? (num(add(X_87685, get(g_87683, NM(514), SITE(136476)))) - 1.5) : ({ Value t218293 = add(X_87685, get(g_87683, NM(514), SITE(136477))); (num(t218293) - num(({ const Value t218292[] = {Value(5.5), Value(7.5)}; call(G.between3_3274, undefined, t218292, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_4038, undefined, t218291, uint32_t(2)); })); t218290->push(({ const Value t218294[] = {Value(0.0), Value(0.5)}; call(G.turn3_4039, undefined, t218294, uint32_t(2)); })); spread(t218290, element(made(SHAPE(2071), {listed({({ const Value t218295[] = {TX(171), Value(3.0)}; call(G.act_4040, undefined, t218295, uint32_t(2)); }), ({ const Value t218296[] = {TX(978), Value(2.0)}; call(G.act_4040, undefined, t218296, uint32_t(2)); }), ({ const Value t218297[] = {TX(13299), Value(6.0)}; call(G.act_4040, undefined, t218297, uint32_t(2)); })}), listed({({ const Value t218298[] = {TX(13297), Value(4.0)}; call(G.act_4040, undefined, t218298, uint32_t(2)); }), ({ const Value t218299[] = {TX(782), Value(1.4)}; call(G.act_4040, undefined, t218299, uint32_t(2)); }), ({ const Value t218300[] = {TX(13299), Value(4.0)}; call(G.act_4040, undefined, t218300, uint32_t(2)); })}), listed({({ const Value t218301[] = {TX(13298), Value(3.4)}; call(G.act_4040, undefined, t218301, uint32_t(2)); }), ({ const Value t218302[] = {TX(171), Value(5.0)}; call(G.act_4040, undefined, t218302, uint32_t(2)); })}), listed({({ const Value t218303[] = {TX(171), Value(8.0)}; call(G.act_4040, undefined, t218303, uint32_t(2)); }), ({ const Value t218304[] = {TX(964), Value(2.4)}; call(G.act_4040, undefined, t218304, uint32_t(2)); }), ({ const Value t218305[] = {TX(51), Value(1.0)}; call(G.act_4040, undefined, t218305, uint32_t(2)); })})}), n3_87704)); spread(t218290, bye_87696); spread(t218290, off3_87692); Value{t218290}; });
}
}
if (truthy(c2_87684)) {
{
Value n3_87705 = (sober_87687 ? TX(13300) : ({ const Value t218306 = self; ({ const Value t218307[] = {add(TX(7970), get(c2_87684, NM(1874), SITE(136479))), (truthy(get(c2_87684, NM(1874), SITE(136482))) ? listed({listed({Value(4.0), TX(13300)}), listed({Value(2.0), TX(782)}), listed({Value(2.0), TX(1105)}), listed({Value(2.0), TX(755)}), listed({Value(2.0), TX(2534)}), listed({Value(1.0), TX(13295)}), listed({Value(1.4), TX(13297)}), listed({Value((modern2_87691 ? 2.0 : 0.0)), TX(49)}), listed({Value(0.6), TX(898)}), listed({Value(((less(get(c2_87684, NM(1288), SITE(136480)), Value(0.35), 1) && equal(get(self, NM(9), SITE(136481)), TX(2441))) ? 2.5 : 0.0)), TX(1395)})}) : listed({listed({Value(3.0), TX(13301)}), listed({Value(3.0), TX(13300)}), listed({Value(1.0), TX(13295)}), listed({Value(2.0), TX(782)}), listed({Value(1.0), TX(898)})}))}; invoke(t218306, NM(899), SITE(136483), t218307, uint32_t(2)); }); })); Value to_87706 = ({ const Value t218308[] = {Value((nose_87686 - (plane2_87694 ? 1.9 : 0.75)))}; call(G.walk2_4036, undefined, t218308, uint32_t(1)); });
return ({ const Value t218340 = element(made(SHAPE(2072), {({ Arr* t218309 = array(4); t218309->push(to_87706); t218309->push(({ const Value t218310[] = {TX(171), Value(2.0)}; call(G.act_4040, undefined, t218310, uint32_t(2)); })); t218309->push(({ const Value t218311[] = {TX(978), Value(1.8)}; call(G.act_4040, undefined, t218311, uint32_t(2)); })); spread(t218309, bye_87696); Value{t218309}; }), listed({to_87706, ({ const Value t218312[] = {TX(1105), Value(1.8)}; call(G.act_4040, undefined, t218312, uint32_t(2)); }), ({ const Value t218313[] = {TX(51), Value(0.4)}; call(G.act_4040, undefined, t218313, uint32_t(2)); }), f15080(90.0), ({ const Value t218314[] = {TX(806), Value(1.4)}; call(G.act_4040, undefined, t218314, uint32_t(2)); }), f15080(180.0)}), listed({to_87706, ({ const Value t218315[] = {TX(171), Value(1.5)}; call(G.act_4040, undefined, t218315, uint32_t(2)); }), f15080(90.0), ({ const Value t218316[] = {TX(782), Value(1.4)}; call(G.act_4040, undefined, t218316, uint32_t(2)); }), f15080(180.0)}), ({ Arr* t218317 = array(4); t218317->push(to_87706); t218317->push(({ const Value t218318[] = {TX(1105), Value(2.2)}; call(G.act_4040, undefined, t218318, uint32_t(2)); })); t218317->push(({ const Value t218319[] = {TX(13291), Value(2.0)}; call(G.act_4040, undefined, t218319, uint32_t(2)); })); spread(t218317, bye_87696); Value{t218317}; }), ({ Arr* t218320 = array(5); spread(t218320, kick_87698); t218320->push(({ const Value t218321[] = {TX(171), Value(1.2)}; call(G.act_4040, undefined, t218321, uint32_t(2)); })); t218320->push(({ const Value t218322[] = {TX(755), Value(1.05)}; call(G.act_4040, undefined, t218322, uint32_t(2)); })); t218320->push((less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t218323[] = {TX(1282), Value(1.6)}; call(G.act_4040, undefined, t218323, uint32_t(2)); }) : ({ const Value t218324[] = {TX(13299), Value(1.6)}; call(G.act_4040, undefined, t218324, uint32_t(2)); }))); t218320->push(f15080(180.0)); Value{t218320}; }), ({ Arr* t218325 = array(6); t218325->push(to_87706); spread(t218325, helm_87695); t218325->push(({ const Value t218326[] = {TX(51), Value(1.4)}; call(G.act_4040, undefined, t218326, uint32_t(2)); })); t218325->push(f15080(90.0)); t218325->push(({ const Value t218327[] = {TX(949), Value(1.8)}; call(G.act_4040, undefined, t218327, uint32_t(2)); })); t218325->push(f15080(180.0)); Value{t218325}; }), ({ Arr* t218328 = array(4); t218328->push(to_87706); t218328->push(({ const Value t218329[] = {TX(13295), Value(2.4)}; call(G.act_4040, undefined, t218329, uint32_t(2)); })); t218328->push(({ const Value t218330[] = {TX(51), Value(0.4)}; call(G.act_4040, undefined, t218330, uint32_t(2)); })); spread(t218328, bye_87696); Value{t218328}; }), listed({to_87706, ({ const Value t218331[] = {TX(13297), Value(2.6)}; call(G.act_4040, undefined, t218331, uint32_t(2)); }), ({ const Value t218332[] = {TX(782), Value(1.4)}; call(G.act_4040, undefined, t218332, uint32_t(2)); }), f15080(180.0)}), ({ Arr* t218333 = array(5); t218333->push(to_87706); t218333->push(({ const Value t218334[] = {TX(171), Value(1.4)}; call(G.act_4040, undefined, t218334, uint32_t(2)); })); t218333->push(f15080(180.0)); t218333->push(({ const Value t218335[] = {Value((-1.6))}; call(G.stroll_4037, undefined, t218335, uint32_t(1)); })); spread(t218333, f15082(6.0)); Value{t218333}; }), listed({f15080(90.0), ({ const Value t218336[] = {TX(13294), Value(2.0)}; call(G.act_4040, undefined, t218336, uint32_t(2)); }), ({ const Value t218337[] = {TX(898), Value(2.0)}; call(G.act_4040, undefined, t218337, uint32_t(2)); }), f15080(180.0)}), listed({to_87706, ({ const Value t218338[] = {TX(171), Value(1.6)}; call(G.act_4040, undefined, t218338, uint32_t(2)); }), ({ const Value t218339[] = {Value(function(w15083, "", 1, {self}, 2))}; call(G.call2_4041, undefined, t218339, uint32_t(1)); })})}), n3_87705); ({ const Value t218341[] = {off3_87692}; invoke(t218340, NM(366), SITE(136484), t218341, uint32_t(1)); }); });
}
}
if (equal(why_87680, TX(13302))) {
{
Value n3_87708 = (sober_87687 ? TX(684) : ({ const Value t218342 = self; ({ const Value t218343[] = {TX(13302), listed({listed({Value(3.0), TX(684)}), listed({Value(2.0), TX(1101)}), listed({Value(2.0), TX(755)}), listed({Value((modern2_87691 ? 1.0 : 0.0)), TX(49)})})}; invoke(t218342, NM(899), SITE(136485), t218343, uint32_t(2)); }); })); Value take3_87709 = listed({({ const Value t218344[] = {Value((num(add(X_87685, get(g_87683, NM(514), SITE(136486)))) - 0.35))}; call(G.walk2_4036, undefined, t218344, uint32_t(1)); }), f15080(0.0), ({ const Value t218345[] = {TX(1274), Value(1.3)}; call(G.act_4040, undefined, t218345, uint32_t(2)); }), ({ const Value t218346[] = {TX(684)}; call(G.has5_4043, undefined, t218346, uint32_t(1)); })});
return ({ const Value t218359 = element(made(SHAPE(2073), {({ Arr* t218347 = array(2); spread(t218347, take3_87709); t218347->push(({ const Value t218348[] = {TX(51), Value(0.5)}; call(G.act_4040, undefined, t218348, uint32_t(2)); })); Value{t218347}; }), ({ Arr* t218349 = array(5); spread(t218349, take3_87709); t218349->push(({ const Value t218350[] = {TX(684), Value(1.8)}; call(G.act_4040, undefined, t218350, uint32_t(2)); })); t218349->push(f15080(90.0)); t218349->push(({ const Value t218351[] = {TX(782), Value(1.3)}; call(G.act_4040, undefined, t218351, uint32_t(2)); })); t218349->push(f15080(180.0)); Value{t218349}; }), ({ Arr* t218352 = array(4); spread(t218352, kick_87698); t218352->push(({ const Value t218353[] = {TX(755), Value(1.05)}; call(G.act_4040, undefined, t218353, uint32_t(2)); })); t218352->push(({ const Value t218354[] = {TX(978), Value(1.5)}; call(G.act_4040, undefined, t218354, uint32_t(2)); })); spread(t218352, take3_87709); Value{t218352}; }), ({ Arr* t218355 = array(4); spread(t218355, take3_87709); t218355->push(({ const Value t218356[] = {TX(49)}; call(G.has5_4043, undefined, t218356, uint32_t(1)); })); t218355->push(({ const Value t218357[] = {TX(49), Value(4.0)}; call(G.act_4040, undefined, t218357, uint32_t(2)); })); t218355->push(({ const Value t218358[] = {TX(684)}; call(G.has5_4043, undefined, t218358, uint32_t(1)); })); Value{t218355}; })}), n3_87708); ({ const Value t218360[] = {off3_87692}; invoke(t218359, NM(366), SITE(136487), t218360, uint32_t(1)); }); });
}
}
if (equal(why_87680, TX(1100))) {
{
bool lid6_87710 = (front6_87690 && (equal(get(self, NM(9), SITE(136488)), TX(2441)) || equal(get(self, NM(9), SITE(136489)), TX(1275)))); Value at14_87711 = ({ const Value t218361[] = {Value((front6_87690 ? (num(eng_87689) - 0.75) : (num(eng_87689) - 0.2)))}; call(G.walk2_4036, undefined, t218361, uint32_t(1)); }); Value open10_87712 = listed({at14_87711, f15080(0.0), ({ const Value t218362[] = {TX(1274), Value(0.9)}; call(G.act_4040, undefined, t218362, uint32_t(2)); }), ({ const Value t218363[] = {Value(function(w15084, "", 0, {Value(lid6_87710), self}, 2))}; call(G.call2_4041, undefined, t218363, uint32_t(1)); })}); Value n3_87713 = (sober_87687 ? TX(171) : ({ const Value t218364 = self; ({ const Value t218365[] = {TX(1100), listed({listed({Value(3.0), TX(171)}), listed({Value(2.0), TX(4621)}), listed({Value(2.0), TX(782)}), listed({Value(2.0), TX(13297)}), listed({Value(1.0), TX(13295)}), listed({Value(((lid6_87710 && less(get(self, NM(374), SITE(136490)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(6376)}), listed({Value((modern2_87691 ? 1.5 : 0.0)), TX(49)})})}; invoke(t218364, NM(899), SITE(136491), t218365, uint32_t(2)); }); }));
return ({ const Value t218389 = element(made(SHAPE(2074), {({ Arr* t218366 = array(8); spread(t218366, open10_87712); t218366->push(({ const Value t218367[] = {TX(171), Value(1.6)}; call(G.act_4040, undefined, t218367, uint32_t(2)); })); t218366->push(({ const Value t218368[] = {Value(function(w15085, "", 0, {self}, 2))}; call(G.call2_4041, undefined, t218368, uint32_t(1)); })); t218366->push(({ const Value t218369[] = {TX(171), Value(0.25)}; call(G.act_4040, undefined, t218369, uint32_t(2)); })); t218366->push(({ const Value t218370[] = {Value(function(w15086, "", 0, {self}, 2))}; call(G.call2_4041, undefined, t218370, uint32_t(1)); })); t218366->push(({ const Value t218371[] = {TX(13297), Value(1.5)}; call(G.act_4040, undefined, t218371, uint32_t(2)); })); t218366->push(({ const Value t218372[] = {TX(1282), Value(1.3)}; call(G.act_4040, undefined, t218372, uint32_t(2)); })); spread(t218366, bye_87696); Value{t218366}; }), ({ Arr* t218373 = array(4); spread(t218373, open10_87712); t218373->push(({ const Value t218374[] = {TX(171), Value(2.2)}; call(G.act_4040, undefined, t218374, uint32_t(2)); })); t218373->push(({ const Value t218375[] = {TX(978), Value(1.8)}; call(G.act_4040, undefined, t218375, uint32_t(2)); })); spread(t218373, bye_87696); Value{t218373}; }), ({ Arr* t218376 = array(4); spread(t218376, open10_87712); t218376->push(({ const Value t218377[] = {TX(4621), Value(2.4)}; call(G.act_4040, undefined, t218377, uint32_t(2)); })); t218376->push(({ const Value t218378[] = {TX(171), Value(1.4)}; call(G.act_4040, undefined, t218378, uint32_t(2)); })); t218376->push(f15080(180.0)); Value{t218376}; }), ({ Arr* t218379 = array(5); spread(t218379, open10_87712); t218379->push(({ const Value t218380[] = {TX(171), Value(1.4)}; call(G.act_4040, undefined, t218380, uint32_t(2)); })); t218379->push(f15080(90.0)); t218379->push(({ const Value t218381[] = {TX(782), Value(1.4)}; call(G.act_4040, undefined, t218381, uint32_t(2)); })); t218379->push(f15080(180.0)); Value{t218379}; }), ({ Arr* t218382 = array(4); t218382->push(at14_87711); t218382->push(f15080(0.0)); t218382->push(({ const Value t218383[] = {TX(13297), Value(2.4)}; call(G.act_4040, undefined, t218383, uint32_t(2)); })); spread(t218382, bye_87696); Value{t218382}; }), listed({at14_87711, f15080(0.0), ({ const Value t218384[] = {TX(171), Value(1.5)}; call(G.act_4040, undefined, t218384, uint32_t(2)); }), ({ const Value t218385[] = {TX(13295), Value(2.4)}; call(G.act_4040, undefined, t218385, uint32_t(2)); }), f15080(180.0)}), ({ Arr* t218386 = array(5); spread(t218386, open10_87712); t218386->push(({ const Value t218387[] = {TX(4621), Value(1.4)}; call(G.act_4040, undefined, t218387, uint32_t(2)); })); t218386->push(f15080(180.0)); t218386->push(({ const Value t218388[] = {Value((-1.5))}; call(G.stroll_4037, undefined, t218388, uint32_t(1)); })); spread(t218386, f15082(6.0)); Value{t218386}; })}), n3_87713); ({ const Value t218390[] = {off3_87692}; invoke(t218389, NM(366), SITE(136492), t218390, uint32_t(1)); }); });
}
}
if (equal(why_87680, TX(242))) {
{
Value m3_87714 = ({ const Value t218391[] = {Value((num(add(X_87685, Value((num(get(self, NM(1099), SITE(136493))) * 0.45)))) - 0.4))}; call(G.walk2_4036, undefined, t218391, uint32_t(1)); }); Value n3_87715 = (sober_87687 ? TX(1105) : ({ const Value t218392 = self; ({ const Value t218393[] = {TX(242), listed({listed({Value((truthy(({ const Value t218394 = get(self, NM(212), SITE(136494)); !truthy(t218394) ? t218394 : Value(equal(get(get(self, NM(212), SITE(136495)), NM(1000), SITE(136496)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2544)}), listed({Value(3.0), TX(1105)}), listed({Value(2.0), TX(755)}), listed({Value(2.0), TX(782)}), listed({Value(1.0), TX(13299)})})}; invoke(t218392, NM(899), SITE(136497), t218393, uint32_t(2)); }); }));
return ({ const Value t218409 = element(made(SHAPE(2075), {listed({({ const Value t218395[] = {TX(171), Value(0.8)}; call(G.act_4040, undefined, t218395, uint32_t(2)); }), ({ const Value t218396[] = {Value(function(w15087, "", 1, {self}, 2))}; call(G.call2_4041, undefined, t218396, uint32_t(1)); })}), ({ Arr* t218397 = array(6); t218397->push(m3_87714); t218397->push(f15080(0.0)); t218397->push(({ const Value t218398[] = {TX(1105), Value(2.6)}; call(G.act_4040, undefined, t218398, uint32_t(2)); })); t218397->push(({ const Value t218399[] = {TX(51), Value(0.4)}; call(G.act_4040, undefined, t218399, uint32_t(2)); })); t218397->push(({ const Value t218400[] = {TX(978), Value(1.5)}; call(G.act_4040, undefined, t218400, uint32_t(2)); })); spread(t218397, bye_87696); Value{t218397}; }), ({ Arr* t218401 = array(4); spread(t218401, kick_87698); t218401->push(({ const Value t218402[] = {TX(755), Value(1.05)}; call(G.act_4040, undefined, t218402, uint32_t(2)); })); t218401->push(({ const Value t218403[] = {TX(1282), Value(1.3)}; call(G.act_4040, undefined, t218403, uint32_t(2)); })); t218401->push(f15080(180.0)); Value{t218401}; }), listed({m3_87714, f15080(0.0), ({ const Value t218404[] = {TX(1105), Value(1.6)}; call(G.act_4040, undefined, t218404, uint32_t(2)); }), f15080(90.0), ({ const Value t218405[] = {TX(782), Value(1.4)}; call(G.act_4040, undefined, t218405, uint32_t(2)); }), f15080(180.0)}), listed({({ const Value t218406[] = {Value((num(add(X_87685, get(g_87683, NM(514), SITE(136498)))) - 0.6))}; call(G.walk2_4036, undefined, t218406, uint32_t(1)); }), f15080(0.0), ({ const Value t218407[] = {TX(13299), Value(3.0)}; call(G.act_4040, undefined, t218407, uint32_t(2)); }), ({ const Value t218408[] = {TX(171), Value(1.5)}; call(G.act_4040, undefined, t218408, uint32_t(2)); }), f15080(180.0)})}), n3_87715); ({ const Value t218410[] = {off3_87692}; invoke(t218409, NM(366), SITE(136499), t218410, uint32_t(1)); }); });
}
}
if (equal(why_87680, TX(6276))) {
{
Value b_87717 = ({ const Value t218411 = get(self, NM(1974), SITE(136500)); !truthy(t218411) ? t218411 : get(get(self, NM(1974), SITE(136501)), NM(6), SITE(136502)); }); Value wx_87718 = listed({({ const Value t218412[] = {Value((num(add(X_87685, Value((truthy(b_87717) ? ({ Value t218413 = get(g_87683, NM(336), SITE(136503)); (num(t218413) - num(get(g_87683, NM(2979), SITE(136504)))); }) : ({ Value t218414 = get(g_87683, NM(530), SITE(136505)); (num(t218414) - num(get(g_87683, NM(108), SITE(136506)))); }))))) - 0.42))}; call(G.walk2_4036, undefined, t218412, uint32_t(1)); }), f15080(0.0)}); Value n3_87719 = (sober_87687 ? TX(171) : ({ const Value t218415 = self; ({ const Value t218416[] = {TX(6276), listed({listed({Value(3.0), TX(171)}), listed({Value(2.0), TX(755)}), listed({Value(2.0), TX(1105)}), listed({Value(1.0), TX(782)})})}; invoke(t218415, NM(899), SITE(136507), t218416, uint32_t(2)); }); }));
return ({ const Value t218430 = element(made(SHAPE(2076), {({ Arr* t218417 = array(4); spread(t218417, wx_87718); t218417->push(({ const Value t218418[] = {TX(171), Value(2.0)}; call(G.act_4040, undefined, t218418, uint32_t(2)); })); t218417->push(({ const Value t218419[] = {TX(978), Value(1.5)}; call(G.act_4040, undefined, t218419, uint32_t(2)); })); spread(t218417, bye_87696); Value{t218417}; }), ({ Arr* t218420 = array(4); spread(t218420, wx_87718); t218420->push(({ const Value t218421[] = {TX(755), Value(1.05)}; call(G.act_4040, undefined, t218421, uint32_t(2)); })); t218420->push(({ const Value t218422[] = {TX(171), Value(1.6)}; call(G.act_4040, undefined, t218422, uint32_t(2)); })); t218420->push(f15080(180.0)); Value{t218420}; }), ({ Arr* t218423 = array(4); spread(t218423, wx_87718); t218423->push(({ const Value t218424[] = {TX(1105), Value(2.4)}; call(G.act_4040, undefined, t218424, uint32_t(2)); })); t218423->push(({ const Value t218425[] = {TX(13291), Value(1.6)}; call(G.act_4040, undefined, t218425, uint32_t(2)); })); t218423->push(f15080(180.0)); Value{t218423}; }), ({ Arr* t218426 = array(6); spread(t218426, wx_87718); t218426->push(({ const Value t218427[] = {TX(171), Value(1.0)}; call(G.act_4040, undefined, t218427, uint32_t(2)); })); t218426->push(f15080(90.0)); t218426->push(({ const Value t218428[] = {TX(782), Value(1.4)}; call(G.act_4040, undefined, t218428, uint32_t(2)); })); t218426->push(({ const Value t218429[] = {TX(949), Value(1.6)}; call(G.act_4040, undefined, t218429, uint32_t(2)); })); t218426->push(f15080(180.0)); Value{t218426}; })}), n3_87719); ({ const Value t218431[] = {off3_87692}; invoke(t218430, NM(366), SITE(136508), t218431, uint32_t(1)); }); });
}
}
if (equal(why_87680, TX(4627))) {
return ({ Arr* t218432 = array(7); t218432->push(({ const Value t218433[] = {Value((num(get(self, NM(65), SITE(136509))) - 0.55))}; call(G.walk2_4036, undefined, t218433, uint32_t(1)); })); t218432->push(({ const Value t218434[] = {TX(171), Value(1.4)}; call(G.act_4040, undefined, t218434, uint32_t(2)); })); t218432->push(f15080(90.0)); t218432->push(({ const Value t218435[] = {TX(1424), Value(2.6)}; call(G.act_4040, undefined, t218435, uint32_t(2)); })); t218432->push(({ const Value t218436[] = {TX(949), Value(2.0)}; call(G.act_4040, undefined, t218436, uint32_t(2)); })); t218432->push(f15080(180.0)); spread(t218432, off3_87692); Value{t218432}; });
}
return ({ Arr* t218437 = array(2); spread(t218437, bye_87696); spread(t218437, off3_87692); Value{t218437}; });
}
// spin 132996
Value f15115(Value q2_87999, Value a2_88000, Value x_87984, Value ox_87992, Value k_87988, Value y_87993) { 
(void)({ const Value t219587 = x_87984; ({ const Value t219588[] = {add(ox_87992, Value((num(q2_87999) * num(k_87988)))), y_87993}; invoke(t219587, NM(165), SITE(137578), t219588, uint32_t(2)); }); });
(void)({ const Value t219589 = x_87984; ({ const Value t219590[] = {a2_88000}; invoke(t219589, NM(531), SITE(137579), t219590, uint32_t(1)); }); });
(void)({ const Value t219591 = x_87984; ({ const Value t219592[] = {Value(({ double t219593 = (-num(ox_87992)); (t219593 - (num(q2_87999) * num(k_87988))); })), Value((-num(y_87993)))}; invoke(t219591, NM(165), SITE(137580), t219592, uint32_t(2)); }); });
return undefined;
}
// on 133755
Value w15165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(104), SITE(138422)), Value(0.0), 3));
}
// function 134301
Value w15200(const Call& c) { Globals& G = *now_; (void)c;     Value v_88803 = c[0]; 
return ({ const Value t221530[] = {add(v_88803, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp19_4059, undefined, t221530, uint32_t(3)); });
}
// up 134494
Value w15215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_88817 = c[0]; Value box10_88818 = c[1]; 
Value cv_88819 = get(get(self, NM(1369), SITE(139356)), NM(609), SITE(139357)); Value key7_88820 = glue({get(box10_88818, NM(0), SITE(139358)), TX(25), get(box10_88818, NM(33), SITE(139359)), TX(25), get(box10_88818, NM(30), SITE(139360)), TX(25), get(box10_88818, NM(167), SITE(139361)), TX(25), global(NM(34), SITE(139362)), TX(25), global(NM(35), SITE(139363)), TX(25), get(get(self, NM(1369), SITE(139364)), NM(37), SITE(139365))});
if (!equal(get(cv_88819, NM(3320), SITE(139366)), el2_88817)) {
{
(void)({ const Value t221585 = el2_88817; ({ const Value t221586[] = {cv_88819}; invoke(t221585, NM(1297), SITE(139367), t221586, uint32_t(1)); }); });
(void)({ const Value t221587 = cv_88819; set(self, NM(2188), t221587, SITE(139368)); t221587; });
(void)({ const Value t221588 = TX(26); set(self, NM(2721), t221588, SITE(139369)); t221588; });
}
}
if (truthy(({ const bool t221593 = equal(key7_88820, get(self, NM(2721), SITE(139370))); !t221593 ? Value(t221593) : Value(Jmod(({ const Value t221589 = self; const Value t221591 = get(t221589, NM(3321), SITE(139371)); const double t221592 = (num(t221591) + 1.0); set(t221589, NM(3321), Value(t221592), SITE(139372)); t221592; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t221594 = key7_88820; set(self, NM(2721), t221594, SITE(139373)); t221594; });
(void)({ const double t221595 = 0.0; set(self, NM(3321), Value(t221595), SITE(139374)); t221595; });
Value S37_88821 = get(cv_88819, NM(46), SITE(139375)); Value set7_88822 = Value(function(w15216, "set7", 2, {S37_88821, self}, 2)); Value c2_88823 = ({ const Value t221596[] = {el2_88817}; call(global(NM(2312), SITE(139376)), undefined, t221596, uint32_t(1)); }); bool stay_88824 = equal(get(c2_88823, NM(3322), SITE(139377)), TX(13336)); Value r_88825 = ({ const bool t221598 = stay_88824; !t221598 ? Value(t221598) : ({ const Value t221597 = el2_88817; invoke(t221597, NM(36), SITE(139378), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t221600; t221600 = ({ const Value t221601 = get(self, NM(2853), SITE(139379)); if (t221601.none()) goto L221599; get(t221601, NM(609), SITE(139380)); }); L221599: t221600; }), cv_88819)) {
(void)({ const Value t221602 = made(SHAPE(2089), {cv_88819}); set(self, NM(2853), t221602, SITE(139381)); t221602; });
}
(void)({ Value t221604 = get(cv_88819, NM(2256), SITE(139383)); ({ const Value t221603 = get(el2_88817, NM(1), SITE(139382)); set(t221604, NM(81), t221603, SITE(139384)); t221603; }); });
if ((equal(get(c2_88823, NM(3322), SITE(139385)), TX(13337)) && !equal(get(get(el2_88817, NM(46), SITE(139386)), NM(3323), SITE(139387)), TX(33)))) {
{
(void)({ const Value t221605 = TX(33); set(get(el2_88817, NM(46), SITE(139388)), NM(3323), t221605, SITE(139389)); t221605; });
(void)({ const Value t221606 = el2_88817; set(self, NM(459), t221606, SITE(139390)); t221606; });
}
}
(void)({ const Value t221607[] = {TX(13338), (stay_88824 ? TX(13336) : TX(13339))}; call(set7_88822, undefined, t221607, uint32_t(2)); });
(void)({ const Value t221608[] = {TX(13340), get(c2_88823, NM(3323), SITE(139391))}; call(set7_88822, undefined, t221608, uint32_t(2)); });
(void)({ const Value t221609[] = {TX(13341), TX(196)}; call(set7_88822, undefined, t221609, uint32_t(2)); });
(void)({ const Value t221610[] = {TX(35), add(({ Value t221611 = (stay_88824 ? get(r_88825, NM(37), SITE(139392)) : get(el2_88817, NM(3324), SITE(139393))); add(t221611, get(box10_88818, NM(0), SITE(139394))); }), TX(31))}; call(set7_88822, undefined, t221610, uint32_t(2)); });
(void)({ const Value t221612[] = {TX(4772), add(({ Value t221613 = (stay_88824 ? get(r_88825, NM(38), SITE(139395)) : get(el2_88817, NM(3325), SITE(139396))); add(t221613, get(box10_88818, NM(33), SITE(139397))); }), TX(31))}; call(set7_88822, undefined, t221612, uint32_t(2)); });
(void)({ const Value t221614[] = {TX(4695), add(get(box10_88818, NM(30), SITE(139398)), TX(31))}; call(set7_88822, undefined, t221614, uint32_t(2)); });
(void)({ const Value t221615[] = {TX(4696), add(get(box10_88818, NM(167), SITE(139399)), TX(31))}; call(set7_88822, undefined, t221615, uint32_t(2)); });
(void)({ const Value t221616[] = {TX(13342), (truthy(get(get(self, NM(1369), SITE(139400)), NM(37), SITE(139401))) ? TX(13343) : TX(196))}; call(set7_88822, undefined, t221616, uint32_t(2)); });
return undefined;
}
// roof 134571
Value w15227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_88869 = c[0]; Value r_88870 = c[1]; 
return (truthy(get(self, NM(2300), SITE(139469))) ? ({ const Value t221688 = ({ const Value t221687 = get(get(self, NM(3204), SITE(139466)), NM(779), SITE(139467)); truthy(t221687) ? t221687 : Value(array()); }); ({ const Value t221689[] = {Value(function(w15228, "", 2, {l_88869, r_88870}, 2)), Value(9999.0)}; invoke(t221688, NM(478), SITE(139468), t221689, uint32_t(2)); }); }) : Value(9999.0));
}
// ahead 134733
Value w15251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_88953 = c[0]; Value FIN_88954 = c[1]; Value end_88955 = c[2]; 
(void)({ const bool t221985 = !!truthy(ve_88953); set(self, NM(2053), Value(t221985), SITE(139806)); t221985; });
if ((!truthy(get(self, NM(2268), SITE(139807))) || !truthy(ve_88953))) {
{
if (truthy(({ const Value t221989 = get(self, NM(1453), SITE(139808)); !truthy(t221989) ? t221989 : Value(!truthy(({ const Value t221988 = ve_88953; !truthy(t221988) ? t221988 : ({ const Value t221986 = get(self, NM(1453), SITE(139809)); ({ const Value t221987[] = {Value((1.0 / 60.0))}; invoke(t221986, NM(438), SITE(139810), t221987, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t221990 = self; invoke(t221990, NM(2269), SITE(139811), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1453), SITE(139812)))) {
{
if (!truthy(get(self, NM(2541), SITE(139813)))) {
(void)({ const Value t222001 = ({ const Value t221999 = ({ const Value t221991 = global(NM(2773), SITE(139814)); ({ const Value t221992[] = {listed({({ const Value t221993 = global(NM(2773), SITE(139815)); ({ const Value t221994[] = {G.ride_exports_3788}; invoke(t221993, NM(2774), SITE(139816), t221994, uint32_t(1)); }); }), ({ const Value t221995 = global(NM(2773), SITE(139817)); ({ const Value t221996[] = {G.meet_exports_3249}; invoke(t221995, NM(2774), SITE(139818), t221996, uint32_t(1)); }); }), ({ const Value t221997 = global(NM(2773), SITE(139819)); ({ const Value t221998[] = {G.crash_exports_3965}; invoke(t221997, NM(2774), SITE(139820), t221998, uint32_t(1)); }); })})}; invoke(t221991, NM(240), SITE(139821), t221992, uint32_t(1)); }); }); ({ const Value t222000[] = {Value(function(w15252, "", 1, {self}, 2)), Value(function(w15253, "", 1, {self}, 2))}; invoke(t221999, NM(1200), SITE(139822), t222000, uint32_t(2)); }); }); set(self, NM(2541), t222001, SITE(139823)); t222001; });
}
return null;
}
}
Value R3_88956 = get(self, NM(69), SITE(139824)); double s2_88957 = (Jround((num(get(ve_88953, NM(64), SITE(139825))) / 100.0)) * 100.0);
if ((((({ Value t222002 = get(R3_88956, NM(67), SITE(139826)); !equal(t222002, get(ve_88953, NM(101), SITE(139827))); }) || !equal(get(R3_88956, NM(64), SITE(139828)), Value(s2_88957))) || !equal(get(R3_88956, NM(1611), SITE(139829)), FIN_88954)) || !equal(get(R3_88956, NM(65), SITE(139830)), end_88955))) {
{
(void)({ const Value t222003 = global(NM(2), SITE(139831)); ({ const Value t222004[] = {R3_88956, made(SHAPE(2101), {get(ve_88953, NM(101), SITE(139832)), Value(s2_88957), FIN_88954, end_88955})}; invoke(t222003, NM(406), SITE(139833), t222004, uint32_t(2)); }); });
Value w_88962 = ({ const Value t222007 = ({ const Value t222005 = self; ({ const Value t222006[] = {get(ve_88953, NM(101), SITE(139834)), made(SHAPE(2102), {Value(s2_88957), FIN_88954, end_88955})}; invoke(t222005, NM(71), SITE(139835), t222006, uint32_t(2)); }); }); set(R3_88956, NM(101), t222007, SITE(139836)); t222007; });
(void)({ const Value t222008 = Value(function(w15254, "", 1, {ve_88953}, 2)); set(w_88962, NM(470), t222008, SITE(139837)); t222008; });
}
}
return get(self, NM(1453), SITE(139838));
}
// function 135134
Value w15284(const Call& c) { (void)c;     Value c2_89156 = c[0]; 
return Value(equal(get(get(c2_89156, NM(1150), SITE(140538)), NM(3346), SITE(140539)), Value(12.0)));
}
// function 135526
Value w15355(const Call& c) { (void)c;   const Value u_89299 = c.fn->held_()[0];  Value b2_89303 = c[0]; 
bool on13_89304 = equal(b2_89303, u_89299);
(void)({ const Value t223200 = get(b2_89303, NM(43), SITE(141049)); ({ const Value t223201[] = {TX(2376), Value(on13_89304)}; invoke(t223200, NM(44), SITE(141050), t223201, uint32_t(2)); }); });
(void)({ const Value t223202 = b2_89303; ({ const Value t223203[] = {TX(4490), Value(on13_89304)}; invoke(t223202, NM(2249), SITE(141051), t223203, uint32_t(2)); }); });
return undefined;
}
// function 135924
Value w15394(const Call& c) { (void)c;   const Value stay_89408 = c.fn->held_()[0];  const Value t223619 = listOf(c[0]); Value k2_89411 = element(t223619, 0.0); 
return ({ const Value t223620 = stay_89408; ({ const Value t223621[] = {k2_89411}; invoke(t223620, NM(10), SITE(141489), t223621, uint32_t(1)); }); });
}
// alarmed 136189
Value w15402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t223772 = get(self, NM(919), SITE(141622)); ({ const Value t223771 = ({ Value t223770 = add(get(self, NM(104), SITE(141620)), Value(4.0)); add(t223770, Value((3.0 * num(({ const Value t223769 = self; invoke(t223769, NM(1250), SITE(141621), nullptr, uint32_t(0)); }))))); }); set(t223772, NM(3420), t223771, SITE(141623)); t223771; }); });
(void)({ const double t223773 = 0.0; set(get(self, NM(919), SITE(141624)), NM(3421), Value(t223773), SITE(141625)); t223773; });
return undefined;
}
// function 136929
Value w15554(const Call& c) { Globals& G = *now_; (void)c;     Value e_89784 = c[0]; 
return Value((({ double t225413 = ({ Value t225410 = ({ const Value t225407 = e_89784; ({ const Value t225408[] = {TX(192)}; invoke(t225407, NM(6), SITE(142987), t225408, uint32_t(1)); }); }); (num(t225410) * (truthy(({ const Value t225409[] = {e_89784, TX(2039), TX(42)}; call(G.at11_4146, undefined, t225409, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t225413 * num(({ const Value t225411 = e_89784; ({ const Value t225412[] = {Value((-3.0)), Value(3.0)}; invoke(t225411, NM(357), SITE(142988), t225412, uint32_t(2)); }); }))); }) * 0.8));
}
// function 137167
Value w15725(const Call& c) { (void)c;     Value e_89963 = c[0]; 
return Value(({ double t226465 = ({ double t226464 = ({ double t226461 = (num(({ const Value t226457 = e_89963; ({ const Value t226458[] = {TX(198), TX(1781), TX(13551), TX(40), TX(1835)}; invoke(t226457, NM(6), SITE(143468), t226458, uint32_t(5)); }); })) * 0.35); (t226461 + (0.9 * num(({ const Value t226459 = e_89963; ({ const Value t226460[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t226459, NM(374), SITE(143469), t226460, uint32_t(3)); }); })))); }); (t226464 * num(({ const Value t226462 = e_89963; ({ const Value t226463[] = {Value((-4.0)), Value(1.0)}; invoke(t226462, NM(357), SITE(143470), t226463, uint32_t(2)); }); }))); }); (t226465 * double(less(get(e_89963, NM(167), SITE(143471)), Value(1700.0), 0))); }));
}
// function 137177
Value w15735(const Call& c) { (void)c;     Value e_89973 = c[0]; 
return Value((({ double t226531 = ({ double t226528 = ({ bool t226525 = less(get(e_89973, NM(167), SITE(143502)), Value(1500.0), 1); (double(t226525) * num(({ const Value t226523 = e_89973; ({ const Value t226524[] = {TX(13553)}; invoke(t226523, NM(6), SITE(143503), t226524, uint32_t(1)); }); }))); }); (t226528 * num(({ const Value t226526 = e_89973; ({ const Value t226527[] = {Value(4.0), Value(12.0)}; invoke(t226526, NM(357), SITE(143504), t226527, uint32_t(2)); }); }))); }); (t226531 * num(({ const Value t226529 = e_89973; ({ const Value t226530[] = {Value(118.0), Value(272.0)}; invoke(t226529, NM(374), SITE(143505), t226530, uint32_t(2)); }); }))); }) * 1.5));
}
// function 137882
Value w15929(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t228499 = listOf(c[0]); Value k_90384 = element(t228499, 0.0); 
return lengthOf(({ const Value t228500 = self; ({ const Value t228501[] = {k_90384}; invoke(t228500, NM(3502), SITE(145023), t228501, uint32_t(1)); }); }), SITE(145024));
}
// cue 138443
Value w15993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90611 = c[0]; Value wait_90612 = c[1]; Value dB_90613 = c[2]; Value t229357 = c[3]; if (t229357.undef()) t229357 = Value(object()); const Value t229358 = t229357; needObject(t229358); Value t229359 = get(t229358, NM(718), SITE(145834)); if (t229359.undef()) t229359 = Value(0.0); Value pan3_90614 = t229359; Value t229360 = get(t229358, NM(312), SITE(145835)); if (t229360.undef()) t229360 = Value(0.0); Value far6_90615 = t229360; Value t229361 = get(t229358, NM(1569), SITE(145836)); if (t229361.undef()) t229361 = null; Value rate_90616 = t229361; Value t229362 = get(t229358, NM(1995), SITE(145837)); if (t229362.undef()) t229362 = TX(26); Value group6_90617 = t229362; Value t229363 = get(t229358, NM(3417), SITE(145838)); if (t229363.undef()) t229363 = Value(1.0); Value pri_90618 = t229363; Value t229364 = get(t229358, NM(766), SITE(145839)); if (t229364.undef()) t229364 = Value(0.0); Value d_90619 = t229364; Value t229365 = get(t229358, NM(417), SITE(145840)); if (t229365.undef()) t229365 = Value(0.0); Value bend3_90620 = t229365; Value t229366 = get(t229358, NM(2224), SITE(145841)); if (t229366.undef()) t229366 = Value(false); Value radio3_90621 = t229366; 
if ((!truthy(element(get(self, NM(3385), SITE(145842)), k_90611)) || less(get(self, NM(101), SITE(145843)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t229367 = get(self, NM(424), SITE(145844)); ({ const Value t229368[] = {made(SHAPE(2201), {k_90611, add(get(self, NM(104), SITE(145845)), wait_90612), dB_90613, ({ const Value t229369[] = {pan3_90614, Value((-1.0)), Value(1.0)}; call(G.lim5_4178, undefined, t229369, uint32_t(3)); }), far6_90615, ({ const Value t229371 = rate_90616; !t229371.none() ? t229371 : Value((0.985 + (0.03 * num(({ const Value t229370 = self; invoke(t229370, NM(1250), SITE(145846), nullptr, uint32_t(0)); }))))); }), group6_90617, pri_90618, d_90619, bend3_90620, radio3_90621})}; invoke(t229367, NM(5), SITE(145847), t229368, uint32_t(1)); }); });
if (truthy(({ const Value t229373 = ({ const Value t229372 = self; invoke(t229372, NM(3438), SITE(145848), nullptr, uint32_t(0)); }); !truthy(t229373) ? t229373 : Value(equal(get(get(get(self, NM(167), SITE(145849)), NM(3433), SITE(145850)), NM(499), SITE(145851)), TX(13545))); }))) {
(void)({ const Value t229374 = self; ({ const Value t229375[] = {k_90611}; invoke(t229374, NM(1189), SITE(145852), t229375, uint32_t(1)); }); });
}
return undefined;
}
// function 138541
Value w16009(const Call& c) { (void)c;   const Value c2_90652 = c.fn->held_()[0]; const Value b_90653 = c.fn->held_()[1];  Value ok2_90654 = c[0]; Value no_90655 = c[1]; 
Value p_90656 = ({ const Value t229512 = c2_90652; ({ const Value t229513[] = {({ const Value t229514 = b_90653; ({ const Value t229515[] = {Value(0.0)}; invoke(t229514, NM(197), SITE(145991), t229515, uint32_t(1)); }); }), ok2_90654, no_90655}; invoke(t229512, NM(3455), SITE(145992), t229513, uint32_t(3)); }); });
(void)({ Value t229517; t229517 = ({ const Value t229518 = p_90656; if (t229518.none()) goto L229516; const Value t229519 = get(t229518, NM(1200), SITE(145993)); if (t229519.none()) goto L229516; ({ const Value t229520[] = {ok2_90654, no_90655}; call(t229519, t229518, t229520, uint32_t(2)); }); }); L229516: t229517; });
return undefined;
}
// constructor 139301
Value w16076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_90985 = c[0]; Value t230560 = c[1]; if (t230560.undef()) t230560 = get(global(NM(39), SITE(147023)), NM(1251), SITE(147024)); Value rnd5_90986 = t230560; 
(void)({ const Value t230561 = host4_90985; set(self, NM(167), t230561, SITE(147025)); t230561; });
(void)({ const Value t230562 = rnd5_90986; set(self, NM(1250), t230562, SITE(147026)); t230562; });
(void)({ const Value t230563 = made(SHAPE(2217), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(162), t230563, SITE(147027)); t230563; });
(void)({ const Value t230564 = Value(object()); set(self, NM(150), t230564, SITE(147028)); t230564; });
(void)({ const Value t230565 = Value(object()); set(self, NM(3012), t230565, SITE(147029)); t230565; });
(void)({ const double t230566 = 0.0; set(self, NM(915), Value(t230566), SITE(147030)); t230566; });
(void)({ const Value t230568 = ({ const Value t230567 = global(NM(1009), SITE(147031)); invoke(t230567, NM(919), SITE(147032), nullptr, uint32_t(0)); }); set(self, NM(2006), t230568, SITE(147033)); t230568; });
(void)({ const Value t230569 = Value(array()); set(self, NM(1839), t230569, SITE(147034)); t230569; });
return self;
}
// function 139467
Value w16121(const Call& c) { (void)c;     Value c2_91106 = c[0]; 
return ({ const Value t230887 = get(c2_91106, NM(2222), SITE(147276)); !t230887.none() ? t230887 : Value(1.0); });
}
// function 140195
Value w16183(const Call& c) { (void)c;     Value q2_91423 = c[0]; 
return Value((({ Value t231849 = element(q2_91423, 1.0); !equal(t231849, ({ 0.0; undefined; })); }) && less(element(q2_91423, 0.0), Value(300.0), 1)));
}
// constructor 142713
Value w16429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_92626 = c[0]; const Value t235276 = c[1]; needObject(t235276); Value t235277 = get(t235276, NM(502), SITE(151685)); if (t235277.undef()) t235277 = Value(function(w16430, "still11", 0, {}, 2)); Value still11_92627 = t235277; Value done2_92628 = get(t235276, NM(838), SITE(151686)); 
Box* go4_92629 = box();
(void)({ const Value t235278 = el2_92626; set(self, NM(298), t235278, SITE(151687)); t235278; });
(void)({ const Value t235279 = still11_92627; set(self, NM(502), t235279, SITE(151688)); t235279; });
(void)({ const double t235280 = 0.0; set(self, NM(104), Value(t235280), SITE(151689)); t235280; });
(void)({ const double t235281 = 0.0; set(self, NM(1252), Value(t235281), SITE(151690)); t235281; });
(void)({ const Value t235286 = glue({TX(13839), ({ const Value t235284 = ({ const Value t235282 = G.TEXT_4301; ({ const Value t235283[] = {Value(function(w16431, "", 1, {}, 2))}; invoke(t235282, NM(41), SITE(151691), t235283, uint32_t(1)); }); }); ({ const Value t235285[] = {TX(26)}; invoke(t235284, NM(42), SITE(151692), t235285, uint32_t(1)); }); }), TX(13840)}); set(el2_92626, NM(2246), t235286, SITE(151693)); t235286; });
(void)({ const Value t235289 = ({ const Value t235287 = el2_92626; ({ const Value t235288[] = {TX(310)}; invoke(t235287, NM(2264), SITE(151694), t235288, uint32_t(1)); }); }); set(self, NM(110), t235289, SITE(151695)); t235289; });
(void)({ const Value t235292 = ({ const Value t235290 = get(self, NM(110), SITE(151696)); ({ const Value t235291[] = {TX(311)}; invoke(t235290, NM(605), SITE(151697), t235291, uint32_t(1)); }); }); set(self, NM(0), t235292, SITE(151698)); t235292; });
(void)({ const bool t235293 = false; set(el2_92626, NM(931), Value(t235293), SITE(151699)); t235293; });
(void)({ Value t235297 = ({ const Value t235294 = el2_92626; ({ const Value t235295[] = {TX(13841)}; invoke(t235294, NM(2264), SITE(151700), t235295, uint32_t(1)); }); }); ({ const Value t235296 = Value(function(w16432, "", 0, {el2_92626, done2_92628, self}, 2)); set(t235297, NM(3355), t235296, SITE(151701)); t235296; }); });
go4_92629->v = Value(function(w16433, "go4", 1, {Value(reinterpret_cast<uint64_t>(go4_92629), 0), self}, 2));
(void)({ const Value t235298[] = {go4_92629->v}; call(global(NM(2307), SITE(151702)), undefined, t235298, uint32_t(1)); });
return self;
}
// draw 142738
Value w16434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92634 = c[0]; 
Value c2_92635 = get(self, NM(110), SITE(151717)); Value x_92636 = get(self, NM(0), SITE(151718)); Value w_92637 = get(c2_92635, NM(3328), SITE(151719)); Value h4_92638 = get(c2_92635, NM(3370), SITE(151720)); double d_92639 = Jmin(3.0, num(({ const Value t235316 = global(NM(1093), SITE(151721)); truthy(t235316) ? t235316 : Value(1.0); })));
if ((!truthy(w_92637) || !truthy(h4_92638))) {
return undefined;
}
double W8_92640 = Jround((num(w_92637) * d_92639)); double H6_92641 = Jround((num(h4_92638) * d_92639));
if ((!equal(get(c2_92635, NM(51), SITE(151722)), Value(W8_92640)) || !equal(get(c2_92635, NM(344), SITE(151723)), Value(H6_92641)))) {
{
(void)({ const double t235317 = W8_92640; set(c2_92635, NM(51), Value(t235317), SITE(151724)); t235317; });
(void)({ const double t235318 = H6_92641; set(c2_92635, NM(344), Value(t235318), SITE(151725)); t235318; });
}
}
Value m3_92642 = f4521(t_92634); double S37_92643 = ({ double t235319 = (num(w_92637) / 128.0); Jmin(t235319, (num(h4_92638) / 172.0)); });
(void)({ const Value t235320 = x_92636; ({ const Value t235321[] = {Value(d_92639), Value(0.0), Value(0.0), Value(d_92639), Value(0.0), Value(0.0)}; invoke(t235320, NM(1020), SITE(151726), t235321, uint32_t(6)); }); });
(void)({ const Value t235322 = x_92636; ({ const Value t235323[] = {Value(0.0), Value(0.0), w_92637, h4_92638}; invoke(t235322, NM(1723), SITE(151727), t235323, uint32_t(4)); }); });
(void)({ const Value t235324 = x_92636; ({ const Value t235325[] = {Value((num(w_92637) / 2.0)), Value(((num(h4_92638) / 2.0) + (4.0 * S37_92643)))}; invoke(t235324, NM(165), SITE(151728), t235325, uint32_t(2)); }); });
(void)({ const Value t235326 = x_92636; ({ const Value t235327[] = {Value(S37_92643), Value(S37_92643)}; invoke(t235326, NM(137), SITE(151729), t235327, uint32_t(2)); }); });
for (Walk t235328(listed({Value((-1.0)), Value(1.0)})); t235328.next();) { Value s2_92658 = t235328.now();
{
bool on13_92659 = equal(get(m3_92642, NM(91), SITE(151730)), s2_92658);
(void)({ const Value t235329 = (on13_92659 ? TX(13845) : TX(13846)); set(x_92636, NM(140), t235329, SITE(151731)); t235329; });
(void)({ const double t235330 = 3.0; set(x_92636, NM(144), Value(t235330), SITE(151732)); t235330; });
(void)({ const Value t235331 = TX(72); set(x_92636, NM(139), t235331, SITE(151733)); t235331; });
(void)({ const Value t235332 = TX(72); set(x_92636, NM(138), t235332, SITE(151734)); t235332; });
double a0_92660 = (((-M_PI) / 2.0) + (num(s2_92658) * 0.22)); double a1_92661 = (((-M_PI) / 2.0) + (num(s2_92658) * 0.74)); double r_92662 = 82.0;
(void)({ const Value t235333 = x_92636; invoke(t235333, NM(141), SITE(151735), nullptr, uint32_t(0)); });
(void)({ const Value t235334 = x_92636; ({ const Value t235335[] = {Value(0.0), Value(0.0), Value(r_92662), Value(a0_92660), Value(a1_92661), Value(less(s2_92658, Value(0.0), 0))}; invoke(t235334, NM(158), SITE(151736), t235335, uint32_t(6)); }); });
(void)({ const Value t235336 = x_92636; invoke(t235336, NM(145), SITE(151737), nullptr, uint32_t(0)); });
double ex_92663 = (std::cos(a1_92661) * r_92662); double ey_92664 = (std::sin(a1_92661) * r_92662); double ux_92665 = ((-std::sin(a1_92661)) * num(s2_92658)); double uy_92666 = (std::cos(a1_92661) * num(s2_92658));
(void)({ const Value t235337 = x_92636; invoke(t235337, NM(141), SITE(151738), nullptr, uint32_t(0)); });
(void)({ const Value t235338 = x_92636; ({ const Value t235339[] = {Value(((ex_92663 - (ux_92665 * 8.0)) - (uy_92666 * 6.0))), Value(((ey_92664 - (uy_92666 * 8.0)) + (ux_92665 * 6.0)))}; invoke(t235338, NM(148), SITE(151739), t235339, uint32_t(2)); }); });
(void)({ const Value t235340 = x_92636; ({ const Value t235341[] = {Value(ex_92663), Value(ey_92664)}; invoke(t235340, NM(147), SITE(151740), t235341, uint32_t(2)); }); });
(void)({ const Value t235342 = x_92636; ({ const Value t235343[] = {Value(((ex_92663 - (ux_92665 * 8.0)) + (uy_92666 * 6.0))), Value(((ey_92664 - (uy_92666 * 8.0)) - (ux_92665 * 6.0)))}; invoke(t235342, NM(147), SITE(151741), t235343, uint32_t(2)); }); });
(void)({ const Value t235344 = x_92636; invoke(t235344, NM(145), SITE(151742), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t235345 = x_92636; ({ const Value t235346[] = {Value(((num(get(m3_92642, NM(341), SITE(151743))) * M_PI) / 180.0))}; invoke(t235345, NM(531), SITE(151744), t235346, uint32_t(1)); }); });
double pw_92644 = 66.0; double ph_92645 = 132.0;
(void)({ const Value t235347 = TX(13847); set(x_92636, NM(49), t235347, SITE(151745)); t235347; });
(void)f16435(4.5, 9.0, x_92636, pw_92644, ph_92645);
(void)({ const Value t235348 = x_92636; invoke(t235348, NM(143), SITE(151746), nullptr, uint32_t(0)); });
(void)({ const Value t235349 = TX(5440); set(x_92636, NM(49), t235349, SITE(151747)); t235349; });
(void)f16435(3.0, 9.0, x_92636, pw_92644, ph_92645);
(void)({ const Value t235350 = x_92636; invoke(t235350, NM(143), SITE(151748), nullptr, uint32_t(0)); });
(void)({ const Value t235351 = x_92636; invoke(t235351, NM(54), SITE(151749), nullptr, uint32_t(0)); });
(void)f16435(0.0, 9.0, x_92636, pw_92644, ph_92645);
(void)({ const Value t235352 = x_92636; invoke(t235352, NM(262), SITE(151750), nullptr, uint32_t(0)); });
double top2_92647 = (-22.0); double foot7_92648 = (ph_92645 / 2.0);
Value g_92652 = ({ const Value t235353 = x_92636; ({ const Value t235354[] = {Value(0.0), Value(((-ph_92645) / 2.0)), Value(0.0), Value(top2_92647)}; invoke(t235353, NM(233), SITE(151751), t235354, uint32_t(4)); }); });
(void)({ const Value t235355 = g_92652; ({ const Value t235356[] = {Value(0.0), TX(13848)}; invoke(t235355, NM(234), SITE(151752), t235356, uint32_t(2)); }); });
(void)({ const Value t235357 = g_92652; ({ const Value t235358[] = {Value(1.0), TX(13849)}; invoke(t235357, NM(234), SITE(151753), t235358, uint32_t(2)); }); });
(void)({ const Value t235359 = g_92652; set(x_92636, NM(49), t235359, SITE(151754)); t235359; });
(void)({ const Value t235360 = x_92636; ({ const Value t235361[] = {Value(((-pw_92644) / 2.0)), Value(((-ph_92645) / 2.0)), Value(pw_92644), Value((((ph_92645 / 2.0) + top2_92647) + 1.0))}; invoke(t235360, NM(243), SITE(151755), t235361, uint32_t(4)); }); });
(void)({ const Value t235362 = TX(13850); set(x_92636, NM(49), t235362, SITE(151756)); t235362; });
(void)({ const Value t235363 = x_92636; ({ const Value t235364[] = {Value(((-pw_92644) / 2.0)), Value(top2_92647), Value(pw_92644), Value((foot7_92648 - top2_92647))}; invoke(t235363, NM(243), SITE(151757), t235364, uint32_t(4)); }); });
(void)({ const Value t235365 = TX(13851); set(x_92636, NM(49), t235365, SITE(151758)); t235365; });
(void)({ const Value t235366 = x_92636; invoke(t235366, NM(141), SITE(151759), nullptr, uint32_t(0)); });
(void)({ const Value t235367 = x_92636; ({ const Value t235368[] = {Value(((-pw_92644) / 2.0)), Value((top2_92647 + 1.0))}; invoke(t235367, NM(148), SITE(151760), t235368, uint32_t(2)); }); });
{ double i_92673 = 0.0;
for (; (i_92673 <= 12.0); (i_92673 = (i_92673 + 1.0))) {
(void)({ const Value t235370 = x_92636; ({ const Value t235371[] = {Value((((-pw_92644) / 2.0) + ((i_92673 * pw_92644) / 12.0))), Value(({ double t235372 = ((top2_92647 - 3.0) - (2.4 * std::sin(((i_92673 * 1.3) + 0.6)))); (t235372 - (1.6 * std::sin((i_92673 * 2.9)))); }))}; invoke(t235370, NM(147), SITE(151761), t235371, uint32_t(2)); }); });
} }
(void)({ const Value t235373 = x_92636; ({ const Value t235374[] = {Value((pw_92644 / 2.0)), Value((top2_92647 + 1.0))}; invoke(t235373, NM(147), SITE(151762), t235374, uint32_t(2)); }); });
(void)({ const Value t235375 = x_92636; invoke(t235375, NM(143), SITE(151763), nullptr, uint32_t(0)); });
(void)({ const Value t235376 = TX(13852); set(x_92636, NM(49), t235376, SITE(151764)); t235376; });
(void)({ const Value t235377 = x_92636; invoke(t235377, NM(141), SITE(151765), nullptr, uint32_t(0)); });
(void)({ const Value t235378 = x_92636; ({ const Value t235379[] = {Value(f16437(Value(0.0), 0.0, m3_92642)), Value(top2_92647)}; invoke(t235378, NM(148), SITE(151766), t235379, uint32_t(2)); }); });
(void)({ const Value t235380 = x_92636; ({ const Value t235381[] = {Value(f16437(Value(1.0), 0.0, m3_92642)), Value(top2_92647)}; invoke(t235380, NM(147), SITE(151767), t235381, uint32_t(2)); }); });
(void)({ const Value t235382 = x_92636; ({ const Value t235383[] = {Value(f16437(Value(1.0), 1.0, m3_92642)), Value(foot7_92648)}; invoke(t235382, NM(147), SITE(151768), t235383, uint32_t(2)); }); });
(void)({ const Value t235384 = x_92636; ({ const Value t235385[] = {Value(f16437(Value(0.0), 1.0, m3_92642)), Value(foot7_92648)}; invoke(t235384, NM(147), SITE(151769), t235385, uint32_t(2)); }); });
(void)({ const Value t235386 = x_92636; invoke(t235386, NM(143), SITE(151770), nullptr, uint32_t(0)); });
(void)({ const Value t235387 = TX(13853); set(x_92636, NM(49), t235387, SITE(151771)); t235387; });
for (Walk t235388(listed({Value(0.02), Value(0.98)})); t235388.next();) { Value u_92674 = t235388.now();
{
(void)({ const Value t235389 = x_92636; invoke(t235389, NM(141), SITE(151772), nullptr, uint32_t(0)); });
(void)({ const Value t235390 = x_92636; ({ const Value t235391[] = {Value(f16437(u_92674, 0.0, m3_92642)), Value(top2_92647)}; invoke(t235390, NM(148), SITE(151773), t235391, uint32_t(2)); }); });
(void)({ const Value t235392 = x_92636; ({ const Value t235393[] = {Value(f16437(add(u_92674, Value(0.022)), 0.0, m3_92642)), Value(top2_92647)}; invoke(t235392, NM(147), SITE(151774), t235393, uint32_t(2)); }); });
(void)({ const Value t235394 = x_92636; ({ const Value t235395[] = {Value(f16437(add(u_92674, Value(0.022)), 1.0, m3_92642)), Value(foot7_92648)}; invoke(t235394, NM(147), SITE(151775), t235395, uint32_t(2)); }); });
(void)({ const Value t235396 = x_92636; ({ const Value t235397[] = {Value(f16437(u_92674, 1.0, m3_92642)), Value(foot7_92648)}; invoke(t235396, NM(147), SITE(151776), t235397, uint32_t(2)); }); });
(void)({ const Value t235398 = x_92636; invoke(t235398, NM(143), SITE(151777), nullptr, uint32_t(0)); });
}
}
{ double i_92675 = 0.0;
for (; (i_92675 < 7.0); (i_92675 = (i_92675 + 1.0))) {
{
double z_92676 = ({ double t235400 = (i_92675 + 1.0); (t235400 - Jmod((num(t_92634) * 1.9), 1.0)); }); double a2_92677 = (1.0 / (1.0 + (z_92676 * 1.15))); double b_92678 = (1.0 / (1.0 + ((z_92676 + 0.42) * 1.15)));
if ((a2_92677 <= 0.0)) {
continue;
}
double v0_92679 = Jmin(1.0, (a2_92677 * 1.32)); double v1_92680 = Jmin(1.0, (b_92678 * 1.32));
if ((v0_92679 <= v1_92680)) {
continue;
}
(void)({ const Value t235401 = x_92636; invoke(t235401, NM(141), SITE(151778), nullptr, uint32_t(0)); });
(void)({ const Value t235402 = x_92636; ({ const Value t235403[] = {Value(f16437(Value(0.489), v1_92680, m3_92642)), f16438(v1_92680, top2_92647, foot7_92648)}; invoke(t235402, NM(148), SITE(151779), t235403, uint32_t(2)); }); });
(void)({ const Value t235404 = x_92636; ({ const Value t235405[] = {Value(f16437(Value(0.511), v1_92680, m3_92642)), f16438(v1_92680, top2_92647, foot7_92648)}; invoke(t235404, NM(147), SITE(151780), t235405, uint32_t(2)); }); });
(void)({ const Value t235406 = x_92636; ({ const Value t235407[] = {Value(f16437(Value(0.511), v0_92679, m3_92642)), f16438(v0_92679, top2_92647, foot7_92648)}; invoke(t235406, NM(147), SITE(151781), t235407, uint32_t(2)); }); });
(void)({ const Value t235408 = x_92636; ({ const Value t235409[] = {Value(f16437(Value(0.489), v0_92679, m3_92642)), f16438(v0_92679, top2_92647, foot7_92648)}; invoke(t235408, NM(147), SITE(151782), t235409, uint32_t(2)); }); });
(void)({ const Value t235410 = x_92636; invoke(t235410, NM(143), SITE(151783), nullptr, uint32_t(0)); });
}
} }
double v_92653 = 0.72; double cw_92654 = 25.0; double cx_92655 = f16437(Value((0.28 + (0.44 * num(get(m3_92642, NM(498), SITE(151784)))))), v_92653, m3_92642); Value cy_92656 = f16438(v_92653, top2_92647, foot7_92648); double lean5_92657 = (num(({ double t235417 = ({ double t235415 = ({ Value t235413 = ({ const Value t235411[] = {Value(1.15), Value(1.6), Value(Jmod(num(t_92634), G.ROUND_4300))}; call(G.ease12_4298, undefined, t235411, uint32_t(3)); }); (num(t235413) - num(({ const Value t235412[] = {Value(1.6), Value(2.05), Value(Jmod(num(t_92634), G.ROUND_4300))}; call(G.ease12_4298, undefined, t235412, uint32_t(3)); }))); }); (t235415 - num(({ const Value t235414[] = {Value(4.65), Value(5.1), Value(Jmod(num(t_92634), G.ROUND_4300))}; call(G.ease12_4298, undefined, t235414, uint32_t(3)); }))); }); add(Value(t235417), ({ const Value t235416[] = {Value(5.1), Value(5.55), Value(Jmod(num(t_92634), G.ROUND_4300))}; call(G.ease12_4298, undefined, t235416, uint32_t(3)); })); })) * 0.06);
(void)({ const Value t235418 = x_92636; ({ const Value t235419[] = {Value(cx_92655), cy_92656}; invoke(t235418, NM(165), SITE(151785), t235419, uint32_t(2)); }); });
(void)({ const Value t235420 = TX(12999); set(x_92636, NM(49), t235420, SITE(151786)); t235420; });
(void)({ const Value t235421 = x_92636; invoke(t235421, NM(141), SITE(151787), nullptr, uint32_t(0)); });
(void)({ const Value t235422 = x_92636; ({ const Value t235423[] = {Value(0.0), Value(0.5), Value((cw_92654 * 0.56)), Value(2.2), Value(0.0), Value(0.0), Value(G.TAU66_4297)}; invoke(t235422, NM(142), SITE(151788), t235423, uint32_t(7)); }); });
(void)({ const Value t235424 = x_92636; invoke(t235424, NM(143), SITE(151789), nullptr, uint32_t(0)); });
(void)({ const Value t235425 = x_92636; ({ const Value t235426[] = {Value((-lean5_92657))}; invoke(t235425, NM(531), SITE(151790), t235426, uint32_t(1)); }); });
(void)({ const Value t235427 = TX(4841); set(x_92636, NM(49), t235427, SITE(151791)); t235427; });
(void)({ const Value t235428 = x_92636; ({ const Value t235429[] = {Value(((-cw_92654) * 0.47)), Value((-5.0)), Value(5.0), Value(5.4)}; invoke(t235428, NM(243), SITE(151792), t235429, uint32_t(4)); }); });
(void)({ const Value t235430 = x_92636; ({ const Value t235431[] = {Value(((cw_92654 * 0.47) - 5.0)), Value((-5.0)), Value(5.0), Value(5.4)}; invoke(t235430, NM(243), SITE(151793), t235431, uint32_t(4)); }); });
(void)({ const Value t235432 = TX(13854); set(x_92636, NM(49), t235432, SITE(151794)); t235432; });
(void)({ const Value t235433 = x_92636; invoke(t235433, NM(141), SITE(151795), nullptr, uint32_t(0)); });
(void)({ const Value t235434 = x_92636; ({ const Value t235435[] = {Value(((-cw_92654) / 2.0)), Value((-12.0)), Value(cw_92654), Value(9.4), Value(2.4)}; invoke(t235434, NM(1486), SITE(151796), t235435, uint32_t(5)); }); });
(void)({ const Value t235436 = x_92636; invoke(t235436, NM(143), SITE(151797), nullptr, uint32_t(0)); });
(void)({ const Value t235437 = x_92636; invoke(t235437, NM(141), SITE(151798), nullptr, uint32_t(0)); });
(void)({ const Value t235438 = x_92636; ({ const Value t235439[] = {Value(((-cw_92654) * 0.38)), Value((-11.5))}; invoke(t235438, NM(148), SITE(151799), t235439, uint32_t(2)); }); });
(void)({ const Value t235440 = x_92636; ({ const Value t235441[] = {Value(((-cw_92654) * 0.27)), Value((-18.4))}; invoke(t235440, NM(147), SITE(151800), t235441, uint32_t(2)); }); });
(void)({ const Value t235442 = x_92636; ({ const Value t235443[] = {Value((cw_92654 * 0.27)), Value((-18.4))}; invoke(t235442, NM(147), SITE(151801), t235443, uint32_t(2)); }); });
(void)({ const Value t235444 = x_92636; ({ const Value t235445[] = {Value((cw_92654 * 0.38)), Value((-11.5))}; invoke(t235444, NM(147), SITE(151802), t235445, uint32_t(2)); }); });
(void)({ const Value t235446 = x_92636; invoke(t235446, NM(143), SITE(151803), nullptr, uint32_t(0)); });
(void)({ const Value t235447 = TX(13855); set(x_92636, NM(49), t235447, SITE(151804)); t235447; });
(void)({ const Value t235448 = x_92636; invoke(t235448, NM(141), SITE(151805), nullptr, uint32_t(0)); });
(void)({ const Value t235449 = x_92636; ({ const Value t235450[] = {Value(((-cw_92654) * 0.31)), Value((-12.0))}; invoke(t235449, NM(148), SITE(151806), t235450, uint32_t(2)); }); });
(void)({ const Value t235451 = x_92636; ({ const Value t235452[] = {Value(((-cw_92654) * 0.235)), Value((-17.3))}; invoke(t235451, NM(147), SITE(151807), t235452, uint32_t(2)); }); });
(void)({ const Value t235453 = x_92636; ({ const Value t235454[] = {Value((cw_92654 * 0.235)), Value((-17.3))}; invoke(t235453, NM(147), SITE(151808), t235454, uint32_t(2)); }); });
(void)({ const Value t235455 = x_92636; ({ const Value t235456[] = {Value((cw_92654 * 0.31)), Value((-12.0))}; invoke(t235455, NM(147), SITE(151809), t235456, uint32_t(2)); }); });
(void)({ const Value t235457 = x_92636; invoke(t235457, NM(143), SITE(151810), nullptr, uint32_t(0)); });
(void)({ const Value t235458 = TX(13856); set(x_92636, NM(49), t235458, SITE(151811)); t235458; });
(void)({ const Value t235459 = x_92636; ({ const Value t235460[] = {Value((((-cw_92654) / 2.0) + 1.0)), Value((-5.6)), Value((cw_92654 - 2.0)), Value(2.6)}; invoke(t235459, NM(243), SITE(151812), t235460, uint32_t(4)); }); });
(void)({ const Value t235461 = TX(13857); set(x_92636, NM(49), t235461, SITE(151813)); t235461; });
(void)({ const Value t235462 = x_92636; ({ const Value t235463[] = {Value(((-cw_92654) * 0.46)), Value((-10.4)), Value(5.4), Value(2.5)}; invoke(t235462, NM(243), SITE(151814), t235463, uint32_t(4)); }); });
(void)({ const Value t235464 = x_92636; ({ const Value t235465[] = {Value(((cw_92654 * 0.46) - 5.4)), Value((-10.4)), Value(5.4), Value(2.5)}; invoke(t235464, NM(243), SITE(151815), t235465, uint32_t(4)); }); });
(void)({ const Value t235466 = TX(13858); set(x_92636, NM(49), t235466, SITE(151816)); t235466; });
(void)({ const Value t235467 = x_92636; ({ const Value t235468[] = {Value((-3.0)), Value((-8.6)), Value(6.0), Value(2.0)}; invoke(t235467, NM(243), SITE(151817), t235468, uint32_t(4)); }); });
(void)({ const Value t235469 = x_92636; invoke(t235469, NM(61), SITE(151818), nullptr, uint32_t(0)); });
return undefined;
}
// layout 142902
Value w16447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_92693 = ({ const Value t235510 = get(self, NM(1), SITE(151845)); truthy(t235510) ? t235510 : TX(26); });
return ({ const Value t235516 = ({ Value t235511 = G.NAMES10_4303; element(t235511, get(self, NM(367), SITE(151846))); }); truthy(t235516) ? t235516 : (truthy(({ const Value t235514 = regex(TX(13867), "i"); ({ const Value t235515[] = {id_92693}; invoke(t235514, NM(196), SITE(151851), t235515, uint32_t(1)); }); })) ? get(G.NAMES10_4303, NM(3642), SITE(151847)) : (truthy(({ const Value t235512 = regex(TX(13866), "i"); ({ const Value t235513[] = {id_92693}; invoke(t235512, NM(196), SITE(151850), t235513, uint32_t(1)); }); })) ? get(G.NAMES10_4303, NM(3643), SITE(151848)) : get(G.NAMES10_4303, NM(3642), SITE(151849)))); });
}
// function 143806
Value w16497(const Call& c) { (void)c;     Value x_92820 = c[0]; Value y_92821 = c[1]; 
return add(x_92820, y_92821);
}
// foreign 143920
Value w16515(const Call& c) { (void)c;     Value e_92866 = c[0]; Value car3_92867 = c[1]; 
return Value(!!truthy(({ const Value t235973 = ({ const Value t235972 = get(car3_92867, NM(1878), SITE(152222)); truthy(t235972) ? t235972 : ({ Value t235970; t235970 = ({ const Value t235971 = e_92866; if (t235971.none()) goto L235969; get(t235971, NM(14), SITE(152223)); }); L235969: t235970; }); }); truthy(t235973) ? t235973 : Value(!less(get(car3_92867, NM(1), SITE(152224)), Value(0.0), 3)); })));
}
// baseOf2 144085
Value w16543(const Call& c) { Globals& G = *now_; (void)c;     Value i_92909 = c[0]; 
Value c2_92910 = element(G.CARS4_4344, i_92909);
return made(SHAPE(2299), {get(c2_92910, NM(1842), SITE(152283)), get(c2_92910, NM(212), SITE(152284)), get(c2_92910, NM(1915), SITE(152285)), get(c2_92910, NM(1844), SITE(152286)), get(c2_92910, NM(1914), SITE(152287))});
}
// function 144667
Value w16655(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93095 = c.fn->held_()[0];  Value c3_93097 = c[0]; 
return ({ const Value t236415 = ({ const Value t236414[] = {s2_93095, c3_93097}; call(G.fit_4485, undefined, t236414, uint32_t(2)); }); !truthy(t236415) ? t236415 : Value((f4664(c3_93097) > 1200.0)); });
}
// function 144675
Value w16673(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93104 = c.fn->held_()[0];  Value c2_93105 = c[0]; 
return ({ const Value t236428[] = {s2_93104, c2_93105}; call(G.fit_4485, undefined, t236428, uint32_t(2)); });
}
// function 144827
Value w16721(const Call& c) { (void)c;   const Value id_93150 = c.fn->held_()[0];  Value x_93152 = c[0]; 
return Value(({ Value t236525 = get(x_93152, NM(1), SITE(152647)); equal(t236525, Value(num(id_93150))); }));
}
// function 144884
Value w16734(const Call& c) { (void)c;   const Value l_93179 = c.fn->held_()[0];  Value x_93185 = c[0]; 
return Value(!equal(x_93185, l_93179));
}
// nth 146209
Value w16840(const Call& c) { Globals& G = *now_; (void)c;     Value n3_93478 = c[0]; 
return ({ const Value t237754 = element(G.NTH_4532, n3_93478); truthy(t237754) ? t237754 : add(n3_93478, (((Jmod(num(n3_93478), 100.0) > 10.0) && (Jmod(num(n3_93478), 100.0) < 14.0)) ? TX(14174) : ({ const Value t237753 = ({ Value t237752 = listed({TX(14174), TX(1581), TX(14175), TX(14176)}); element(t237752, Jmod(num(n3_93478), 10.0)); }); truthy(t237753) ? t237753 : TX(14174); }))); });
}
// f3 146218
Value f16843(Value v_93485, Value s2_93481, Value e_93482) { Globals& G = *now_; 
return ({ const Value t237768[] = {Value(Jround(({ double t237773 = ({ Value t237772 = ({ const Value t237769[] = {s2_93481, ({ const Value t237770 = v_93485; truthy(t237770) ? t237770 : Value(0.0); })}; call(G.pays_4544, undefined, t237769, uint32_t(2)); }); (num(t237772) * num(({ const Value t237771 = get(e_93482, NM(14), SITE(153616)); truthy(t237771) ? t237771 : Value(1.0); }))); }); (t237773 * (truthy(get(e_93482, NM(1845), SITE(153617))) ? G.CLUTCHPAY_4376 : 1.0)); })))}; call(G.money_4333, undefined, t237768, uint32_t(1)); });
}
// function 146723
Value w16902(const Call& c) { (void)c;     Value x_93625 = c[0]; 
return element(get(x_93625, NM(1879), SITE(154294)), 0.0);
}
// slip 146731
Value w16913(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93637 = c[0]; 
Value p_93638 = get(s2_93637, NM(1935), SITE(154308));
if (truthy(get(p_93638, NM(391), SITE(154309)))) {
return made(SHAPE(2356), {TX(2592), get(p_93638, NM(18), SITE(154310)), ({ const Value t238399 = ({ const Value t238397 = ({ Arr* t238393 = array(2); t238393->push(({ Value t238395; t238395 = ({ const Value t238396 = get(p_93638, NM(1982), SITE(154311)); if (t238396.none()) goto L238394; get(t238396, NM(104), SITE(154312)); }); L238394: t238395; })); spread(t238393, get(p_93638, NM(213), SITE(154313))); Value{t238393}; }); ({ const Value t238398[] = {global(NM(481), SITE(154314))}; invoke(t238397, NM(4), SITE(154315), t238398, uint32_t(1)); }); }); ({ const Value t238400[] = {TX(190)}; invoke(t238399, NM(42), SITE(154316), t238400, uint32_t(1)); }); }), (looseEqual(get(p_93638, NM(1900), SITE(154319)), null) ? null : made(SHAPE(2357), {get(p_93638, NM(1900), SITE(154317)), get(p_93638, NM(1981), SITE(154318))})), ({ Arr* t238401 = array(4); t238401->push(listed({TX(14395), ({ const Value t238402[] = {get(p_93638, NM(312), SITE(154320))}; call(G.kms_4548, undefined, t238402, uint32_t(1)); })})); t238401->push(listed({TX(14396), ({ const Value t238403[] = {get(p_93638, NM(1180), SITE(154321))}; call(G.kms_4548, undefined, t238403, uint32_t(1)); })})); spread(t238401, ({ const Value t238405 = ({ const Value t238404 = get(p_93638, NM(1949), SITE(154322)); truthy(t238404) ? t238404 : Value(array()); }); ({ const Value t238406[] = {Value(function(w16914, "", 1, {}, 2))}; invoke(t238405, NM(41), SITE(154323), t238406, uint32_t(1)); }); })); spread(t238401, (truthy(({ const Value t238409 = get(p_93638, NM(1859), SITE(154327)); !truthy(t238409) ? t238409 : Value(!looseEqual(get(p_93638, NM(1900), SITE(154328)), null)); })) ? listed({listed({TX(14390), ({ const Value t238407[] = {get(p_93638, NM(1859), SITE(154324))}; call(G.kms_4548, undefined, t238407, uint32_t(1)); })}), listed({TX(14397), (truthy(get(p_93638, NM(1103), SITE(154326))) ? add(TX(4437), ({ const Value t238408[] = {get(p_93638, NM(1103), SITE(154325))}; call(G.money_4333, undefined, t238408, uint32_t(1)); })) : TX(14398))})}) : Value(array()))); Value{t238401}; }), get(p_93638, NM(1199), SITE(154329)), ({ const Value t238410 = G.ROADDO_4456; ({ const Value t238411[] = {Value(function(w16915, "", 1, {p_93638}, 2))}; invoke(t238410, NM(41), SITE(154330), t238411, uint32_t(1)); }); }), listed({made(SHAPE(679), {TX(26), TX(26), listed({({ const Value t238412[] = {(truthy(get(p_93638, NM(1984), SITE(154331))) ? TX(14399) : TX(14400)), listed({TX(2376)}), made(SHAPE(2348), {Value(true)})}; call(G.ch_4550, undefined, t238412, uint32_t(3)); })})})})});
}
return made(SHAPE(2358), {TX(2592), (truthy(get(p_93638, NM(2024), SITE(154333))) ? TX(14401) : get(p_93638, NM(18), SITE(154332))), ({ const Value t238416 = ({ const Value t238414 = ({ Arr* t238413 = array(2); t238413->push(get(p_93638, NM(2030), SITE(154334))); spread(t238413, get(p_93638, NM(1983), SITE(154335))); Value{t238413}; }); ({ const Value t238415[] = {global(NM(481), SITE(154336))}; invoke(t238414, NM(4), SITE(154337), t238415, uint32_t(1)); }); }); ({ const Value t238417[] = {TX(190)}; invoke(t238416, NM(42), SITE(154338), t238417, uint32_t(1)); }); }), ({ Arr* t238418 = array(2); spread(t238418, ({ const Value t238420 = ({ const Value t238419 = get(p_93638, NM(1949), SITE(154339)); truthy(t238419) ? t238419 : Value(array()); }); ({ const Value t238421[] = {Value(function(w16916, "", 1, {}, 2))}; invoke(t238420, NM(41), SITE(154340), t238421, uint32_t(1)); }); })); spread(t238418, (less(({ Value t238427; t238427 = ({ const Value t238428 = get(p_93638, NM(1949), SITE(154343)); if (t238428.none()) goto L238426; lengthOf(t238428, SITE(154344)); }); L238426: t238427; }), Value(1.0), 1) ? listed({listed({TX(14402), ({ const Value t238422[] = {({ const Value t238423[] = {({ const Value t238424 = get(p_93638, NM(1949), SITE(154341)); ({ const Value t238425[] = {Value(function(w16917, "", 1, {}, 2))}; invoke(t238424, NM(41), SITE(154342), t238425, uint32_t(1)); }); })}; call(G.sum3_4332, undefined, t238423, uint32_t(1)); })}; call(G.plus_4402, undefined, t238422, uint32_t(1)); })})}) : Value(array()))); Value{t238418}; }), get(p_93638, NM(1839), SITE(154345)), listed({made(SHAPE(679), {TX(26), ({ const Value t238434 = ({ Value t238430; t238430 = ({ const Value t238433 = ({ const Value t238431 = get(s2_93637, NM(1936), SITE(154346)); ({ const Value t238432[] = {Value((-1.0))}; invoke(t238431, NM(6), SITE(154347), t238432, uint32_t(1)); }); }); if (t238433.none()) goto L238429; get(t238433, NM(104), SITE(154348)); }); L238429: t238430; }); truthy(t238434) ? t238434 : TX(26); }), listed({({ const Value t238435[] = {TX(14400), listed({TX(2376)}), made(SHAPE(2348), {Value(true)})}; call(G.ch_4550, undefined, t238435, uint32_t(3)); })})})})});
}
// blip 147167
Value w17055(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_93951 = c[0]; 
if (truthy(({ Value t239570; t239570 = ({ const Value t239571 = get(get(get(self, NM(3339), SITE(155701)), NM(575), SITE(155702)), NM(2191), SITE(155703)); if (t239571.none()) goto L239569; get(t239571, NM(1892), SITE(155704)); }); L239569: t239570; }))) {
(void)({ const Value t239572 = get(get(self, NM(3339), SITE(155705)), NM(2086), SITE(155706)); ({ const Value t239573[] = {TX(4386), made(SHAPE(999), {Value((truthy(on13_93951) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t239572, NM(2207), SITE(155707), t239573, uint32_t(2)); }); });
}
return undefined;
}
// planks 147189
Value w17063(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_6309;
}
// function 147704
Value w17076(const Call& c) { (void)c;     Value p2_93967 = c[0]; 
(void)({ const Value t239598 = p2_93967; ({ const Value t239599[] = {Value((-0.37)), Value((-0.28)), Value(function(w17077, "", 1, {}, 2))}; invoke(t239598, NM(410), SITE(155731), t239599, uint32_t(3)); }); });
(void)({ const Value t239600 = p2_93967; ({ const Value t239601[] = {Value(0.0), Value(0.0), Value(0.012), TX(1667)}; invoke(t239600, NM(94), SITE(155732), t239601, uint32_t(4)); }); });
return undefined;
}
// function 147705
Value w17077(const Call& c) { Globals& G = *now_; (void)c;     Value p3_93968 = c[0]; 
return ({ const Value t239602[] = {p3_93968, listed({listed({TX(14647), Value(0.15), Value(0.12)}), listed({TX(14648), Value(0.055), Value(0.062), TX(6594)})})}; call(G.plate2_1380, undefined, t239602, uint32_t(2)); });
}
// function 147778
Value w17103(const Call& c) { (void)c;   const double e_94019 = num(c.fn->held_()[0]); const double u_94018 = num(c.fn->held_()[1]); const double q2_94017 = num(c.fn->held_()[2]); Box* n3_94016 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_94013 = c.fn->held_()[4];  Value p2_94020 = c[0]; 
return ({ const Value t239721 = p2_94020; ({ const Value t239722[] = {Value((0.04 + e_94019)), Value((0.02 + ((0.24 * u_94018) * (0.4 + (0.6 * q2_94017))))), Value((0.006 + (0.012 * Jmod((num(n3_94016->v) * 0.23), 1.0)))), get(get(c2_94013, NM(64), SITE(155870)), NM(459), SITE(155871)), Value(0.0)}; invoke(t239721, NM(94), SITE(155872), t239722, uint32_t(5)); }); });
}
// function 148264
Value w17164(const Call& c) { (void)c;     Value c2_94216 = c[0]; 
if (truthy(({ Value t240244; t240244 = ({ const Value t240245 = get(get(c2_94216, NM(64), SITE(156388)), NM(1427), SITE(156389)); if (t240245.none()) goto L240243; ({ const Value t240246[] = {TX(787)}; invoke(t240245, NM(249), SITE(156390), t240246, uint32_t(1)); }); }); L240243: t240244; }))) {
return undefined;
}
Value st4_94217 = get(c2_94216, NM(1471), SITE(156391)); Value a2_94218 = get(st4_94217, NM(470), SITE(156392)); Value t_94219 = get(st4_94217, NM(105), SITE(156393));
(void)({ const double t240247 = (0.1 + (0.06 * std::sin((num(get(c2_94216, NM(104), SITE(156394))) * 0.5)))); set(st4_94217, NM(470), Value(t240247), SITE(156395)); t240247; });
(void)({ const Value t240248 = get(c2_94216, NM(104), SITE(156396)); set(st4_94217, NM(105), t240248, SITE(156397)); t240248; });
(void)({ const double t240249 = (num(get(c2_94216, NM(104), SITE(156398))) * 3.0); set(st4_94217, NM(2052), Value(t240249), SITE(156399)); t240249; });
(void)({ const double t240251 = ({ double t240250 = (9.25 * num(get(c2_94216, NM(104), SITE(156400)))); (t240250 - (2.7 * std::cos((num(get(c2_94216, NM(104), SITE(156401))) * 0.5)))); }); set(st4_94217, NM(3570), Value(t240251), SITE(156402)); t240251; });
(void)({ const double t240253 = ({ double t240252 = (1.35 * num(get(c2_94216, NM(104), SITE(156403)))); (t240252 - (1.62 * std::cos((num(get(c2_94216, NM(104), SITE(156404))) * 0.5)))); }); set(st4_94217, NM(908), Value(t240253), SITE(156405)); t240253; });
(void)({ const Value t240254 = st4_94217; ({ const Value t240255[] = {get(c2_94216, NM(0), SITE(156406))}; invoke(t240254, NM(3580), SITE(156407), t240255, uint32_t(1)); }); });
(void)({ const Value t240256 = a2_94218; set(st4_94217, NM(470), t240256, SITE(156408)); t240256; });
(void)({ const Value t240257 = t_94219; set(st4_94217, NM(105), t240257, SITE(156409)); t240257; });
return undefined;
}
// function 148276
Value w17166(const Call& c) { (void)c;   const Value c2_94220 = c.fn->held_()[0];  Value p_94221 = c[0]; 
(void)({ const Value t240262 = p_94221; ({ const Value t240263[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1717), Value(1.0), Value(0.02)}; invoke(t240262, NM(108), SITE(156419), t240263, uint32_t(7)); }); });
(void)({ const Value t240264 = p_94221; ({ const Value t240265[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1717), Value(0.02)}; invoke(t240264, NM(223), SITE(156420), t240265, uint32_t(3)); }); });
double u_94222 = Jmod(num(get(c2_94220, NM(104), SITE(156421))), 6.0);
if ((u_94222 < 0.5)) {
(void)({ const Value t240266 = p_94221; ({ const Value t240267[] = {Value(0.2), Value((0.15 - ((u_94222 * u_94222) * 0.6))), Value(0.006), Value(0.01), TX(3470), Value(0.0)}; invoke(t240266, NM(599), SITE(156422), t240267, uint32_t(6)); }); });
}
return undefined;
}
// RARE 148405
Value w17198(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE2_4695;
}
// function 148479
Value w17233(const Call& c) { (void)c;     Value p2_94305 = c[0]; 
(void)({ const Value t240377 = p2_94305; ({ const Value t240378[] = {TX(14696), TX(14697)}; invoke(t240377, NM(766), SITE(156503), t240378, uint32_t(2)); }); });
{ double n3_94306 = 0.0;
for (; (n3_94306 < 7.0); (n3_94306 = (n3_94306 + 1.0))) {
(void)({ const Value t240380 = p2_94305; ({ const Value t240381[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_94306 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_94306 * 0.034)))})}), TX(14698), Value(0.008)}; invoke(t240380, NM(168), SITE(156504), t240381, uint32_t(3)); }); });
} }
return undefined;
}
// function 149090
Value w17273(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_94432 = c.fn->held_()[0]; const Value G15_94431 = c.fn->held_()[1];  Value p2_94438 = c[0]; 
(void)({ const Value t240810 = p2_94438; ({ const Value t240811[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t240810, NM(289), SITE(156728), t240811, uint32_t(3)); }); });
(void)({ const Value t240812[] = {p2_94438, add(up6_94432, get(G15_94431, NM(508), SITE(156729)))}; call(G.boxstand_1346, undefined, t240812, uint32_t(2)); });
return undefined;
}
// function 149230
Value w17304(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94506 = c.fn->held_()[0];  Value p2_94508 = c[0]; 
return ({ const Value t240963[] = {p2_94508, get(c2_94506, NM(104), SITE(156869)), made(SHAPE(821), {get(get(c2_94506, NM(64), SITE(156870)), NM(2081), SITE(156871)), get(get(c2_94506, NM(64), SITE(156872)), NM(2081), SITE(156873))})}; call(G.cat2_4662, undefined, t240963, uint32_t(3)); });
}
// weeks 149298
Value w17316(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94559 = c[0]; Value s2_94560 = c[1]; Value L2_94561 = c[2]; 
return made(SHAPE(2412), {Value((1.0 + Jmod(num(s2_94560), 5.0))), Value(Jmod(num(s2_94560), num(lengthOf(G.SAID_4664, SITE(156954))))), Value(Jmod(((num(s2_94560) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_94560), 20.0))), Value((1.0 + Jmod(num(s2_94560), 14.0))), ({ Value t241061 = listed({TX(26), TX(14807), TX(4055), TX(14808), TX(14809), TX(26)}); element(t241061, Jmod(num(s2_94560), 6.0)); })});
}
// lift5 150174
Value w17466(const Call& c) { (void)c;      
return undefined;
}
// at 151097
Value w17586(const Call& c) { (void)c;   const Value w_95124 = c.fn->held_()[0];  Value t_95126 = c[0]; 
return made(SHAPE(2420), {({ const Value t242678 = w_95124; ({ const Value t242679[] = {t_95126}; invoke(t242678, NM(6), SITE(158175), t242679, uint32_t(1)); }); })});
}
// function 151667
Value w17679(const Call& c) { (void)c;     Value m3_95395 = c[0]; 
return listed({Value((num(element(m3_95395, 1.0)) / 100.0)), Value((num(element(m3_95395, 2.0)) / 100.0))});
}
// function 153405
Value w17847(const Call& c) { (void)c;   const Value u_95827 = c.fn->held_()[0]; const Value t_95824 = c.fn->held_()[1];  Value p_95828 = c[0]; 
return ({ const Value t244322 = p_95828; ({ const Value t244323[] = {u_95827, Value(0.0), Value(function(w17848, "", 1, {t_95824}, 2))}; invoke(t244322, NM(410), SITE(159248), t244323, uint32_t(3)); }); });
}
// choose 153725
Value w17925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95995 = c[0]; Value as_95996 = c[1]; 
if (truthy(({ const Value t244746 = ({ const Value t244743 = ({ const Value t244740 = as_95996; !truthy(t244740) ? t244740 : element(G.AS_4874, as_95996); }); !truthy(t244743) ? t244743 : ({ const Value t244741 = regex(TX(15165), ""); ({ const Value t244742[] = {id_95995}; invoke(t244741, NM(196), SITE(159603), t244742, uint32_t(1)); }); }); }); !truthy(t244746) ? t244746 : ({ const Value t244744 = self; ({ const Value t244745[] = {add(id_95995, element(G.AS_4874, as_95996))}; invoke(t244744, NM(10), SITE(159604), t244745, uint32_t(1)); }); }); }))) {
return add(id_95995, element(G.AS_4874, as_95996));
}
if (truthy(({ const Value t244751 = ({ const Value t244747 = regex(TX(15165), ""); ({ const Value t244748[] = {id_95995}; invoke(t244747, NM(196), SITE(159605), t244748, uint32_t(1)); }); }); truthy(t244751) ? t244751 : Value(!truthy(({ const Value t244749 = self; ({ const Value t244750[] = {add(id_95995, TX(15166))}; invoke(t244749, NM(10), SITE(159606), t244750, uint32_t(1)); }); }))); }))) {
return id_95995;
}
Value l_95997 = ({ const Value t244752 = listed({id_95995, add(id_95995, TX(15166))}); ({ const Value t244753[] = {Value(function(w17926, "", 1, {id_95995, self}, 2))}; invoke(t244752, NM(4), SITE(159607), t244753, uint32_t(1)); }); });
return ({ Value t244757 = get(self, NM(1252), SITE(159610)); ({ const Value t244756 = element(l_95997, double(i32(({ Value t244755 = ({ const Value t244754 = self; invoke(t244754, NM(1250), SITE(159608), nullptr, uint32_t(0)); }); (num(t244755) * num(lengthOf(l_95997, SITE(159609)))); })) | i32(0.0))); put(t244757, id_95995, t244756); t244756; }); });
}
// load 154020
static Sleeper g17949(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_96065 = c[0]; Value room7_96066 = c[1]; Value only2_96067 = c[2]; 
Box* miss_96076 = box();
Value get_96068 = Value(function(w17950, "get", 2, {}, 2)); Value I2_96069 = ({ const Value t245006 = self; Value t245005 = get(t245006, NM(3768), SITE(159846)); if (!truthy(t245005)) { t245005 = get((co_await Wait{({ const Value t245007[] = {add(get(self, NM(3767), SITE(159848)), TX(15171)), TX(15172)}; call(get_96068, undefined, t245007, uint32_t(2)); })}), NM(3385), SITE(159849)); set(t245006, NM(3768), t245005, SITE(159847)); } t245005; }); Value mine5_96071 = (truthy(only2_96067) ? ({ const Value t245009 = ({ Arr* t245008 = array(1); spread(t245008, only2_96067); Value{t245008}; }); ({ const Value t245010[] = {Value(function(w17953, "", 1, {I2_96069}, 2))}; invoke(t245009, NM(452), SITE(159850), t245010, uint32_t(1)); }); }) : ({ const Value t245011 = global(NM(2), SITE(159851)); ({ const Value t245012[] = {I2_96069}; invoke(t245011, NM(421), SITE(159852), t245012, uint32_t(1)); }); })); Value s2_96072 = get(self, NM(103), SITE(159853)); Value new__96073 = Value(function(w17954, "new_", 1, {self}, 2));
Value l_96074 = ({ const Value t245014 = ({ const Value t245013[] = {mine5_96071}; call(new__96073, undefined, t245013, uint32_t(1)); }); ({ const Value t245015[] = {Value(function(w17956, "", 2, {I2_96069}, 2))}; invoke(t245014, NM(21), SITE(159854), t245015, uint32_t(1)); }); }); Value put5_96075 = Value(function(w17957, "put5", 2, {c2_96065, Value(reinterpret_cast<uint64_t>(miss_96076), 0), self}, 2));
miss_96076->v = Value(0.0);
Value some2_96077 = Value(function(w17958, "some2", 0, {l_96074, c2_96065, get_96068, put5_96075, Value(reinterpret_cast<uint64_t>(miss_96076), 0), self}, 2));
(void)(co_await Wait{({ const Value t245016 = global(NM(2773), SITE(159855)); ({ const Value t245017[] = {listed({call(some2_96077, undefined, nullptr, uint32_t(0)), call(some2_96077, undefined, nullptr, uint32_t(0)), call(some2_96077, undefined, nullptr, uint32_t(0))})}; invoke(t245016, NM(240), SITE(159856), t245017, uint32_t(1)); }); })});
Value theirs_96078 = ({ const Value t245020 = (truthy(only2_96067) ? ({ Arr* t245018 = array(1); spread(t245018, only2_96067); Value{t245018}; }) : ({ const Value t245019 = element(G.NEEDS_4890, room7_96066); truthy(t245019) ? t245019 : Value(array()); })); ({ const Value t245021[] = {Value(function(w17959, "", 1, {I2_96069}, 2))}; invoke(t245020, NM(4), SITE(159857), t245021, uint32_t(1)); }); });
if (truthy(({ const Value t245023 = ({ const Value t245022 = lengthOf(theirs_96078, SITE(159858)); !truthy(t245022) ? t245022 : Value(!truthy(get(s2_96072, NM(1802), SITE(159859)))); }); !truthy(t245023) ? t245023 : get(s2_96072, NM(544), SITE(159860)); }))) {
(void)(co_await Wait{({ const Value t245024 = s2_96072; ({ const Value t245025[] = {({ const Value t245026 = get(s2_96072, NM(63), SITE(159861)); !t245026.none() ? t245026 : TX(12); })}; invoke(t245024, NM(544), SITE(159862), t245025, uint32_t(1)); }); })});
}
for (Walk t245027(({ const Value t245028[] = {({ const Value t245029 = theirs_96078; ({ const Value t245030[] = {Value(function(w17960, "", 1, {s2_96072}, 2))}; invoke(t245029, NM(452), SITE(159863), t245030, uint32_t(1)); }); })}; call(new__96073, undefined, t245028, uint32_t(1)); })); t245027.next();) { Value n3_96098 = t245027.now();
if (equal(get(self, NM(1891), SITE(159864)), c2_96065)) {
{
Value b_96099 = (co_await Wait{({ const Value t245031 = s2_96072; ({ const Value t245032[] = {n3_96098}; invoke(t245031, NM(1189), SITE(159865), t245032, uint32_t(1)); }); })});
(void)({ const Value t245033[] = {n3_96098, ({ const Value t245038 = b_96099; !truthy(t245038) ? t245038 : (co_await Wait{({ const Value t245036 = f17951(({ const Value t245034 = b_96099; ({ const Value t245035[] = {Value(0.0)}; invoke(t245034, NM(197), SITE(159866), t245035, uint32_t(1)); }); }), c2_96065); ({ const Value t245037[] = {Value(function(w17961, "", 0, {}, 2))}; invoke(t245036, NM(2346), SITE(159867), t245037, uint32_t(1)); }); })}); })}; call(put5_96075, undefined, t245033, uint32_t(2)); });
}
} else {
(void)({ const Value t245039 = get(self, NM(2005), SITE(159868)); ({ const Value t245040[] = {n3_96098}; invoke(t245039, NM(476), SITE(159869), t245040, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t245041 = miss_96076->v; !truthy(t245041) ? t245041 : Value(equal(get(self, NM(1891), SITE(159870)), c2_96065)); }))) {
throw Thrown{({ const Value t245042[] = {add(miss_96076->v, TX(15173))}; construct(global(NM(1469), SITE(159871)), t245042, uint32_t(1)); })};
}
co_return undefined;
}
Value w17949(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17949(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// enter 154319
Value w17988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96198 = c[0]; 
Value key7_96199 = ({ const Value t245431 = listed({get(q2_96198, NM(398), SITE(160226)), get(q2_96198, NM(1), SITE(160227)), get(q2_96198, NM(92), SITE(160228)), get(q2_96198, NM(1002), SITE(160229)), get(q2_96198, NM(1325), SITE(160230))}); invoke(t245431, NM(42), SITE(160231), nullptr, uint32_t(0)); });
if (equal(key7_96199, get(self, NM(179), SITE(160232)))) {
{
(void)({ const Value t245433 = ({ Obj* t245432 = object(2); copyInto(t245432, get(self, NM(529), SITE(160233))); copyInto(t245432, q2_96198); Value{t245432}; }); set(self, NM(529), t245433, SITE(160234)); t245433; });
return undefined;
}
}
Value same_96200 = ({ const Value t245435 = get(self, NM(179), SITE(160235)); !truthy(t245435) ? t245435 : Value(({ Value t245434 = get(self, NM(398), SITE(160236)); equal(t245434, get(q2_96198, NM(398), SITE(160237))); })); });
(void)({ const Value t245436 = key7_96199; set(self, NM(179), t245436, SITE(160238)); t245436; });
(void)({ const Value t245437 = q2_96198; set(self, NM(529), t245437, SITE(160239)); t245437; });
(void)({ const Value t245438 = get(q2_96198, NM(398), SITE(160240)); set(self, NM(398), t245438, SITE(160241)); t245438; });
Value d_96201 = ({ const Value t245443 = ({ Value t245440; t245440 = ({ const Value t245441 = get(self, NM(2086), SITE(160242)); const Value t245442 = get(t245441, NM(919), SITE(160243)); if (t245442.none()) goto L245439; call(t245442, t245441, nullptr, uint32_t(0)); }); L245439: t245440; }); truthy(t245443) ? t245443 : construct(global(NM(491), SITE(160244)), nullptr, uint32_t(0)); });
(void)({ const Value t245444 = get(self, NM(910), SITE(160245)); ({ const Value t245445[] = {get(q2_96198, NM(92), SITE(160246)), ({ const Value t245446 = get(q2_96198, NM(1002), SITE(160247)); truthy(t245446) ? t245446 : Value(0.0); }), get(q2_96198, NM(3233), SITE(160248))}; invoke(t245444, NM(162), SITE(160249), t245445, uint32_t(3)); }); });
(void)({ Value t245448 = get(self, NM(1563), SITE(160250)); ({ const Value t245447 = ({ 0.0; undefined; }); set(t245448, NM(92), t245447, SITE(160251)); t245447; }); });
(void)({ const Value t245449 = get(get(self, NM(910), SITE(160252)), NM(201), SITE(160253)); set(self, NM(404), t245449, SITE(160254)); t245449; });
(void)({ const Value t245450 = (truthy(same_96200) ? get(self, NM(104), SITE(160255)) : Value(0.0)); set(self, NM(104), t245450, SITE(160256)); t245450; });
(void)({ const Value t245451 = Value(object()); set(self, NM(1307), t245451, SITE(160257)); t245451; });
(void)({ const Value t245452 = null; set(self, NM(70), t245452, SITE(160258)); t245452; });
(void)({ const Value t245453 = null; set(self, NM(484), t245453, SITE(160259)); t245453; });
(void)({ const double t245454 = 1.0; set(get(self, NM(1326), SITE(160260)), NM(88), Value(t245454), SITE(160261)); t245454; });
(void)({ const Value t245455 = Value(object()); set(self, NM(3777), t245455, SITE(160262)); t245455; });
(void)({ const Value t245458 = ({ const Value t245457 = ({ const Value t245456 = null; set(self, NM(1939), t245456, SITE(160263)); t245456; }); set(self, NM(2015), t245457, SITE(160264)); t245457; }); set(self, NM(311), t245458, SITE(160265)); t245458; });
if (!truthy(same_96200)) {
{
(void)({ const double t245461 = ({ const double t245460 = ({ const double t245459 = 0.0; set(self, NM(857), Value(t245459), SITE(160266)); t245459; }); set(self, NM(3778), Value(t245460), SITE(160267)); t245460; }); set(self, NM(3397), Value(t245461), SITE(160268)); t245461; });
(void)({ const Value t245462 = ({ 0.0; undefined; }); set(self, NM(2607), t245462, SITE(160269)); t245462; });
}
}
(void)({ const Value t245463 = f5523(get(self, NM(398), SITE(160270)), q2_96198); set(self, NM(1045), t245463, SITE(160271)); t245463; });
(void)({ const Value t245470 = ({ Value t245468 = get(self, NM(2376), SITE(160272)); Value t245469 = get(self, NM(398), SITE(160273)); f5524(t245468, t245469, ({ Obj* t245464 = object(4); copyInto(t245464, q2_96198); t245464->put(NM(404), get(self, NM(404), SITE(160274))); t245464->put(NM(2121), d_96201); t245464->put(NM(82), ({ Value t245467 = ({ const Value t245465 = d_96201; invoke(t245465, NM(1248), SITE(160275), nullptr, uint32_t(0)); }); add(t245467, Value((num(({ const Value t245466 = d_96201; invoke(t245466, NM(1249), SITE(160276), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t245464}; })); }); set(self, NM(150), t245470, SITE(160277)); t245470; });
if (equal(get(self, NM(398), SITE(160278)), TX(2732))) {
(void)({ const Value t245471 = get(self, NM(1045), SITE(160279)); const Value t245473 = get(t245471, NM(2078), SITE(160280)); const Value t245474 = add(t245473, ({ const Value t245475 = get(get(self, NM(2376), SITE(160281)), NM(3779), SITE(160282)); truthy(t245475) ? t245475 : Value(0.0); })); set(t245471, NM(2078), t245474, SITE(160283)); t245474; });
}
(void)({ const Value t245476 = self; invoke(t245476, NM(54), SITE(160284), nullptr, uint32_t(0)); });
(void)({ const Value t245477 = null; set(self, NM(424), t245477, SITE(160285)); t245477; });
(void)({ const Value t245480 = ((equal(get(self, NM(2262), SITE(160289)), Value(2.0)) || equal(get(self, NM(2262), SITE(160290)), Value(1.0))) ? ({ const Value t245478 = get(get(self, NM(150), SITE(160286)), NM(2164), SITE(160287)); ({ const Value t245479[] = {Value(function(w17989, "", 2, {}, 2))}; invoke(t245478, NM(41), SITE(160288), t245479, uint32_t(1)); }); }) : Value(array())); set(self, NM(2908), t245480, SITE(160291)); t245480; });
if (truthy(({ const Value t245481 = get(get(self, NM(150), SITE(160292)), NM(2165), SITE(160293)); !truthy(t245481) ? t245481 : get(self, NM(2262), SITE(160294)); }))) {
(void)({ const Value t245482 = self; ({ const Value t245483[] = {({ const Value t245484[] = {get(self, NM(398), SITE(160295))}; call(G.VOICE3_4905, undefined, t245484, uint32_t(1)); }), get(get(self, NM(150), SITE(160296)), NM(2165), SITE(160297)), Value(1.2)}; invoke(t245482, NM(3742), SITE(160298), t245483, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(150), SITE(160299)), NM(1413), SITE(160300)))) {
(void)({ Value t245488 = ({ const Value t245486 = get(self, NM(2376), SITE(160303)); Value t245485 = get(t245486, NM(3692), SITE(160301)); if (!truthy(t245485)) { t245485 = Value(object()); set(t245486, NM(3692), t245485, SITE(160302)); } t245485; }); ({ const double t245487 = 1.0; put(t245488, get(get(self, NM(150), SITE(160304)), NM(1413), SITE(160305)), Value(t245487)); t245487; }); });
}
return undefined;
}
// function 154438
Value w18005(const Call& c) { (void)c;   const Value a2_96241 = c.fn->held_()[0]; const Value r_96234 = c.fn->held_()[1];  Value b_96242 = c[0]; 
return Value((less(a2_96241, b_96242, 0) && less(get(r_96234, NM(832), SITE(160558)), b_96242, 3)));
}
// function 155020
Value w18123(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value room7_96574 = c.fn->held_()[0]; const Value next3_96572 = c.fn->held_()[1]; const Value id_96573 = c.fn->held_()[2]; const Value act5_96575 = c.fn->held_()[3]; const Value o_96576 = c.fn->held_()[4];   
(void)({ const Value t246848 = self; ({ const Value t246849[] = {room7_96574}; invoke(t246848, NM(911), SITE(161665), t246849, uint32_t(1)); }); });
(void)({ Value t246852 = get(self, NM(337), SITE(161672)); ({ const Value t246851 = (truthy(({ const Value t246850 = get(get(self, NM(337), SITE(161668)), NM(179), SITE(161669)); !truthy(t246850) ? t246850 : Value(equal(get(get(self, NM(337), SITE(161670)), NM(398), SITE(161671)), room7_96574)); })) ? get(get(self, NM(337), SITE(161666)), NM(179), SITE(161667)) : null); set(t246852, NM(179), t246851, SITE(161673)); t246851; }); });
if (!truthy(({ const Value t246853 = self; ({ const Value t246854[] = {next3_96572, id_96573, Value(true)}; invoke(t246853, NM(427), SITE(161674), t246854, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t246855 = get(self, NM(337), SITE(161675)); invoke(t246855, NM(279), SITE(161676), nullptr, uint32_t(0)); });
(void)({ const Value t246856 = get(self, NM(337), SITE(161677)); ({ const Value t246857[] = {act5_96575, ({ Obj* t246858 = object(2); copyInto(t246858, o_96576); t246858->put(NM(838), Value(function(w18124, "done", 0, {self}, 2))); Value{t246858}; })}; invoke(t246856, NM(1904), SITE(161678), t246857, uint32_t(2)); }); });
(void)({ const Value t246859 = self; invoke(t246859, NM(1880), SITE(161679), nullptr, uint32_t(0)); });
return undefined;
}
// close 155773
Value w18242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(81), SITE(162254)))) {
return undefined;
}
(void)({ const bool t247563 = false; set(self, NM(81), Value(t247563), SITE(162255)); t247563; });
if (truthy(get(get(self, NM(489), SITE(162256)), NM(311), SITE(162257)))) {
(void)({ Value t247565; t247565 = ({ const Value t247566 = get(self, NM(3339), SITE(162258)); const Value t247567 = get(t247566, NM(2006), SITE(162259)); if (t247567.none()) goto L247564; call(t247567, t247566, nullptr, uint32_t(0)); }); L247564: t247565; });
}
(void)({ Value t247569; t247569 = ({ const Value t247570 = get(self, NM(882), SITE(162260)); if (t247570.none()) goto L247568; invoke(t247570, NM(3770), SITE(162261), nullptr, uint32_t(0)); }); L247568: t247569; });
if (truthy(get(self, NM(2033), SITE(162262)))) {
{
(void)({ const bool t247571 = false; set(self, NM(2033), Value(t247571), SITE(162263)); t247571; });
(void)({ Value t247573; t247573 = ({ const Value t247574 = get(self, NM(3339), SITE(162264)); const Value t247575 = get(t247574, NM(1896), SITE(162265)); if (t247575.none()) goto L247572; ({ const Value t247576[] = {null}; call(t247575, t247574, t247576, uint32_t(1)); }); }); L247572: t247573; });
}
}
(void)({ const Value t247577 = null; set(get(self, NM(489), SITE(162266)), NM(311), t247577, SITE(162267)); t247577; });
(void)({ const Value t247578 = null; set(get(self, NM(489), SITE(162268)), NM(1939), t247578, SITE(162269)); t247578; });
(void)({ const Value t247579 = get(get(self, NM(298), SITE(162270)), NM(43), SITE(162271)); ({ const Value t247580[] = {TX(4366)}; invoke(t247579, NM(2272), SITE(162272), t247580, uint32_t(1)); }); });
(void)({ const Value t247581 = get(self, NM(212), SITE(162273)); invoke(t247581, NM(2272), SITE(162274), nullptr, uint32_t(0)); });
Value d_96860 = get(self, NM(1309), SITE(162275));
(void)({ const Value t247582 = null; set(self, NM(1309), t247582, SITE(162276)); t247582; });
(void)({ Value t247584; t247584 = ({ const Value t247585 = d_96860; if (t247585.none()) goto L247583; call(t247585, undefined, nullptr, uint32_t(0)); }); L247583: t247584; });
return undefined;
}
// function 155872
Value w18263(const Call& c) { Globals& G = *now_; (void)c;   const Value p_96927 = c.fn->held_()[0]; const Value r_96931 = c.fn->held_()[1]; const Value a2_96929 = c.fn->held_()[2]; const Value y_96930 = c.fn->held_()[3];   
(void)({ const Value t247668 = get(p_96927, NM(0), SITE(162326)); invoke(t247668, NM(141), SITE(162327), nullptr, uint32_t(0)); });
{ double i_96932 = 0.0;
for (; (i_96932 <= 28.0); (i_96932 = (i_96932 + 1.0))) {
{
double e_96933 = ({ double t247670 = (i_96932 / 28.0); (t247670 * num(G.TAU80_4966)); }); double q2_96934 = (num(r_96931) * ({ double t247671 = (1.0 + (0.12 * std::sin(num(add(Value((e_96933 * 3.0)), a2_96929))))); (t247671 + (0.07 * std::sin(((e_96933 * 5.0) + (num(r_96931) * 9.0))))); }));
(void)({ const Value t247672 = get(p_96927, NM(0), SITE(162328)); ({ const Value t247673[] = {add(a2_96929, Value((std::cos(e_96933) * q2_96934))), add(y_96930, Value(((std::sin(e_96933) * q2_96934) * 0.13)))}; invoke(t247672, NM(147), SITE(162329), t247673, uint32_t(2)); }); });
}
} }
(void)({ const Value t247674 = get(p_96927, NM(0), SITE(162330)); invoke(t247674, NM(146), SITE(162331), nullptr, uint32_t(0)); });
(void)({ const Value t247675 = TX(15306); set(get(p_96927, NM(0), SITE(162332)), NM(49), t247675, SITE(162333)); t247675; });
(void)({ const Value t247676 = get(p_96927, NM(0), SITE(162334)); invoke(t247676, NM(143), SITE(162335), nullptr, uint32_t(0)); });
return undefined;
}
// box 156419
Value w18330(const Call& c) { (void)c;     Value v_97263 = c[0]; 
return listed({Value((((-num(v_97263)) / 2.0) - 0.5)), Value(((num(v_97263) / 2.0) + 1.8))});
}
// at14 158114
Value f18546(Value c2_98144, Value f3_98145, double g_98136, double w_98134, double h4_98135) { Globals& G = *now_; 
return ({ const Value t250915 = ({ const Value t250912[] = {({ const Value t250913 = c2_98144; ({ const Value t250914[] = {TX(311)}; invoke(t250913, NM(605), SITE(164692), t250914, uint32_t(1)); }); }), Value(g_98136)}; construct(G.Pen7_5071, t250912, uint32_t(2)); }); ({ const Value t250916[] = {Value((w_98134 / 2.0)), Value((h4_98135 - (G.DOWN3_5080 * g_98136))), f3_98145}; invoke(t250915, NM(6), SITE(164693), t250916, uint32_t(3)); }); });
}
// back 158775
Value w18638(const Call& c) { Globals& G = *now_; (void)c;     Value p_98556 = c[0]; Value w_98557 = c[1]; Value h4_98558 = c[2]; 
(void)({ const Value t251822 = p_98556; ({ const Value t251823[] = {Value((-0.1)), Value(0.0), add(w_98557, Value(0.2)), add(h4_98558, Value(0.1)), TX(15819), Value(0.0)}; invoke(t251822, NM(108), SITE(165134), t251823, uint32_t(6)); }); });
(void)({ const Value t251824 = p_98556; ({ const Value t251825[] = {Value((-0.1)), Value(0.0), add(w_98557, Value(0.2)), Value(0.8), TX(15820), Value(0.0)}; invoke(t251824, NM(108), SITE(165135), t251825, uint32_t(6)); }); });
(void)({ const Value t251826 = p_98556; ({ const Value t251827[] = {Value((-0.1)), Value(0.8), add(w_98557, Value(0.2)), Value(0.03), TX(15821), Value(0.0)}; invoke(t251826, NM(108), SITE(165136), t251827, uint32_t(6)); }); });
{ double a2_98559 = 0.4;
for (; less(Value(a2_98559), w_98557, 0); (void)(a2_98559 = (a2_98559 + 1.2))) {
(void)({ const Value t251829 = p_98556; ({ const Value t251830[] = {listed({listed({Value(a2_98559), Value(0.83)}), listed({Value(a2_98559), h4_98558})}), TX(15822), Value(0.01)}; invoke(t251829, NM(168), SITE(165137), t251830, uint32_t(3)); }); });
} }
(void)({ const Value t251831 = p_98556; ({ const Value t251832[] = {Value(0.5), Value(1.05), Value(function(w18639, "", 1, {}, 2))}; invoke(t251831, NM(410), SITE(165138), t251832, uint32_t(3)); }); });
(void)({ const Value t251833 = p_98556; ({ const Value t251834[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(15823), G.INK21_5095, Value(0.01)}; invoke(t251833, NM(108), SITE(165139), t251834, uint32_t(7)); }); });
(void)({ const Value t251835 = p_98556; ({ const Value t251836[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(15777), Value(0.014)}; invoke(t251835, NM(168), SITE(165140), t251836, uint32_t(3)); }); });
(void)({ const Value t251837 = p_98556; ({ const Value t251838[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(6491), Value(0.008)}; invoke(t251837, NM(168), SITE(165141), t251838, uint32_t(3)); }); });
(void)({ const Value t251839 = p_98556; ({ const Value t251840[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(6491), Value(0.008)}; invoke(t251839, NM(168), SITE(165142), t251840, uint32_t(3)); }); });
(void)({ const Value t251841[] = {p_98556, w_98557, TX(15824), Value(0.06)}; call(G.tarmac2_5116, undefined, t251841, uint32_t(4)); });
return undefined;
}
// function 159036
Value w18685(const Call& c) { (void)c;     Value p4_98680 = c[0]; 
return ({ const Value t252117 = p4_98680; ({ const Value t252118[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(6491), Value(0.0)}; invoke(t252117, NM(584), SITE(165268), t252118, uint32_t(3)); }); });
}
// function 160154
Value w18882(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_99119 = c[0]; 
return ({ const Value t253696 = self; ({ const Value t253697[] = {c2_99119}; invoke(t253696, NM(1363), SITE(166440), t253697, uint32_t(1)); }); });
}
// function 160180
Value w18895(const Call& c) { (void)c;   const Value i_99145 = c.fn->held_()[0];  Value c2_99146 = c[0]; 
return Value(equal(get(c2_99146, NM(92), SITE(166486)), i_99145));
}
// function 160348
Value w18977(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_99321 = c.fn->held_()[0];   
return ({ const Value t254375 = ({ const Value t254373 = l_99321; ({ const Value t254374[] = {Value(function(w18978, "", 1, {self}, 2))}; invoke(t254373, NM(41), SITE(167125), t254374, uint32_t(1)); }); }); ({ const Value t254376[] = {TX(26)}; invoke(t254375, NM(42), SITE(167126), t254376, uint32_t(1)); }); });
}
// paced 160672
Value w19015(const Call& c) { (void)c;     Value g_99366 = c[0]; Value k_99367 = c[1]; 
return (equal(k_99367, Value(1.0)) ? g_99366 : ({ const Value t254518 = global(NM(136), SITE(167285)); ({ const Value t254519[] = {made(SHAPE(10), {Value((std::floor(((num(lengthOf(g_99366, SITE(167286))) - 1.0) / num(k_99367))) + 1.0))}), Value(function(w19016, "", 2, {g_99366, k_99367}, 2))}; invoke(t254518, NM(80), SITE(167287), t254519, uint32_t(2)); }); }));
}
// nosOn 161087
Value w19034(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S36_5175, NM(910), SITE(167507)), NM(2018), SITE(167508)), NM(1953), SITE(167509)), Value(0.0), 1) && !truthy(call(G.off2_5259, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S36_5175, NM(1000), SITE(167510)), TX(15)) && equal(call(G.phase_5274, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// press2 161099
Value w19036(const Call& c) { (void)c;     Value el2_99406 = c[0]; Value down5_99407 = c[1]; Value up6_99408 = c[2]; 
Box* id_99409 = box(null);
(void)({ const Value t254812 = el2_99406; ({ const Value t254813[] = {TX(4448), Value(function(w19037, "", 1, {el2_99406, Value(reinterpret_cast<uint64_t>(id_99409), 0), down5_99407}, 2))}; invoke(t254812, NM(2247), SITE(167512), t254813, uint32_t(2)); }); });
for (Walk t254814(listed({TX(4450), TX(4451)})); t254814.next();) { Value n3_99411 = t254814.now();
(void)({ const Value t254815 = el2_99406; ({ const Value t254816[] = {n3_99411, Value(function(w19038, "", 1, {Value(reinterpret_cast<uint64_t>(id_99409), 0), el2_99406, up6_99408}, 2))}; invoke(t254815, NM(2247), SITE(167513), t254816, uint32_t(2)); }); });
}
return undefined;
}
// function 161349
Value w19087(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t255005 = G.tour_5348; ({ const Value t255006[] = {TX(1745), Value(({ Value t255007 = add(get(get(G.tour_5348, NM(162), SITE(167698)), NM(63), SITE(167699)), Value(1.0)); Jmod(num(t255007), num(lengthOf(G.LANDS5_4281, SITE(167700)))); }))}; invoke(t255005, NM(427), SITE(167701), t255006, uint32_t(2)); }); });
(void)({ const Value t255008 = G.tour_5348; invoke(t255008, NM(350), SITE(167702), nullptr, uint32_t(0)); });
(void)({ const Value t255009[] = {({ Value t255012 = add(({ Value t255010 = G.LANDS5_4281; element(t255010, get(get(G.tour_5348, NM(162), SITE(167703)), NM(63), SITE(167704))); }), TX(2606)); add(t255012, ({ Value t255011 = G.LINES5_4282; element(t255011, get(get(G.tour_5348, NM(162), SITE(167705)), NM(63), SITE(167706))); })); }), TX(26), Value(4000.0)}; call(G.say3_6436, undefined, t255009, uint32_t(3)); });
if (equal(G.sheet8_5305, TX(2631))) {
(void)f5690(TX(2631), Value(true));
}
return undefined;
}
// function 161711
Value w19186(const Call& c) { (void)c;     Value q2_99565 = c[0]; 
return element(q2_99565, 1.0);
}
// padPut 161726
Value w19193(const Call& c) { Globals& G = *now_; (void)c;     Value o_99577 = c[0]; 
Value c2_99578 = ({ Obj* t255556 = object(3); copyInto(t255556, ({ const Value t255557 = G.store4_4106; ({ const Value t255558[] = {TX(84), Value(object())}; invoke(t255557, NM(159), SITE(168251), t255558, uint32_t(2)); }); })); copyInto(t255556, o_99577); t255556->put(NM(150), Value(2.0)); Value{t255556}; }); Value base9_99579 = ({ const Value t255559[] = {get(c2_99578, NM(2281), SITE(168252)), ({ const Value t255560[] = {c2_99578}; call(G.feet2_5332, undefined, t255560, uint32_t(1)); })}; call(G.layout3_4311, undefined, t255559, uint32_t(2)); });
if (truthy(get(c2_99578, NM(41), SITE(168253)))) {
(void)({ const Value t255567 = ({ const Value t255561 = global(NM(2), SITE(168254)); ({ const Value t255562[] = {({ const Value t255565 = ({ const Value t255563 = global(NM(2), SITE(168255)); ({ const Value t255564[] = {get(c2_99578, NM(41), SITE(168256))}; invoke(t255563, NM(3), SITE(168257), t255564, uint32_t(1)); }); }); ({ const Value t255566[] = {Value(function(w19194, "", 1, {base9_99579}, 2))}; invoke(t255565, NM(4), SITE(168258), t255566, uint32_t(1)); }); })}; invoke(t255561, NM(1065), SITE(168259), t255562, uint32_t(1)); }); }); set(c2_99578, NM(41), t255567, SITE(168260)); t255567; });
}
(void)({ const Value t255568 = G.store4_4106; ({ const Value t255569[] = {TX(84), c2_99578}; invoke(t255568, NM(162), SITE(168261), t255569, uint32_t(2)); }); });
(void)f5707();
return undefined;
}
// function 161788
Value w19221(const Call& c) { Globals& G = *now_; (void)c;     Value k_99600 = c[0]; 
return Value(({ Value t255673 = element(get(G.S36_5175, NM(1015), SITE(168352)), k_99600); equal(t255673, element(G.SPEED_70, k_99600)); }));
}
// function 162031
Value w19242(const Call& c) { Globals& G = *now_; (void)c;     Value e_99632 = c[0]; 
if (equal(get(get(e_99632, NM(3357), SITE(168563)), NM(1), SITE(168564)), TX(16713))) {
{
(void)({ const Value t255929 = G.drivers_4108; ({ const Value t255930[] = {get(get(e_99632, NM(3357), SITE(168565)), NM(475), SITE(168566))}; invoke(t255929, NM(3859), SITE(168567), t255930, uint32_t(1)); }); });
(void)f5692();
(void)f5690(G.sheet8_5305, Value(true));
}
}
return undefined;
}
// function 162420
Value w19350(const Call& c) { (void)c;   const Value c2_99692 = c.fn->held_()[0];   
return ({ const Value t256210 = c2_99692; invoke(t256210, NM(3827), SITE(168787), nullptr, uint32_t(0)); });
}
// onmessage 163200
static Sleeper g19390(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_99753 = c[0]; 
Value d_99754 = get(e_99753, NM(607), SITE(169036)); double id_99755 = (G.job2_5408 = (G.job2_5408 + 1.0)); Value rpm_99756 = ({ const Value t256431[] = {get(d_99754, NM(1782), SITE(169037)), get(d_99754, NM(1783), SITE(169038)), get(get(d_99754, NM(2018), SITE(169039)), NM(2193), SITE(169040))}; call(G.dynoGrid_109, undefined, t256431, uint32_t(3)); });
(void)({ const Value t256432[] = {get(d_99754, NM(92), SITE(169042)), get(get(d_99754, NM(2018), SITE(169043)), NM(1840), SITE(169044)), get(get(d_99754, NM(2018), SITE(169045)), NM(2193), SITE(169046))}; call(global(NM(3874), SITE(169041)), undefined, t256432, uint32_t(3)); });
Value out8_99757 = made(SHAPE(2648), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_99758 = 0.0;
for (; ({ double t256434 = k_99758; less(Value(t256434), lengthOf(rpm_99756, SITE(169047)), 0); }); (k_99758 = (k_99758 + 1.0))) {
{
Value p_99759 = ({ const Value t256435[] = {element(rpm_99756, k_99758), Value((truthy(k_99758) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(3875), SITE(169048)), undefined, t256435, uint32_t(3)); });
(void)({ const Value t256436 = get(out8_99757, NM(28), SITE(169049)); ({ const Value t256437[] = {Value(Jround(num(element(rpm_99756, k_99758))))}; invoke(t256436, NM(5), SITE(169050), t256437, uint32_t(1)); }); });
(void)({ const Value t256438 = get(out8_99757, NM(29), SITE(169051)); ({ const Value t256439[] = {element(p_99759, 0.0)}; invoke(t256438, NM(5), SITE(169052), t256439, uint32_t(1)); }); });
(void)({ const Value t256440 = get(out8_99757, NM(1840), SITE(169053)); ({ const Value t256441[] = {element(p_99759, 1.0)}; invoke(t256440, NM(5), SITE(169054), t256441, uint32_t(1)); }); });
(void)({ const Value t256442 = get(out8_99757, NM(2197), SITE(169055)); ({ const Value t256443[] = {element(p_99759, 2.0)}; invoke(t256442, NM(5), SITE(169056), t256443, uint32_t(1)); }); });
(void)({ const Value t256444[] = {made(SHAPE(2649), {get(d_99754, NM(179), SITE(169058)), get(d_99754, NM(92), SITE(169059)), out8_99757, Value(({ double t256445 = k_99758; (t256445 == (num(lengthOf(rpm_99756, SITE(169060))) - 1.0)); }))})}; call(global(NM(2335), SITE(169057)), undefined, t256444, uint32_t(1)); });
(void)(co_await Wait{({ const Value t256446[] = {Value(function(w19391, "", 1, {}, 2))}; construct(global(NM(2773), SITE(169061)), t256446, uint32_t(1)); })});
if (!(id_99755 == G.job2_5408)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w19390(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19390(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)w101, "germanykit.js:13 beam"},
{(const void*)f112, "germanykit.js:26 l"},
{(const void*)w151, "waterface.js:38 function"},
{(const void*)w163, "germanyview.js:107 function"},
{(const void*)f214, "alpsview.js:114 foot7"},
{(const void*)w298, "road.js:135 function"},
{(const void*)w346, "road.js:38 function"},
{(const void*)f437, "roadcars.js:75 on13"},
{(const void*)w522, "figure.js:191 cup"},
{(const void*)f656, "fauna.js:283 leg3"},
{(const void*)w710, "roadyard.js:18 function"},
{(const void*)w823, "restplace.js:44 function"},
{(const void*)f846, "restplace.js:81 playground"},
{(const void*)g885, "stationlocal.js:69 function"}, {(const void*)w885, "stationlocal.js:69 function"},
{(const void*)w1071, "stationwild.js:19 function"},
{(const void*)w1138, "stationwild.js:53 function"},
{(const void*)g1147, "stationwild.js:55 function"}, {(const void*)w1147, "stationwild.js:55 function"},
{(const void*)g1183, "stationwild.js:63 function"}, {(const void*)w1183, "stationwild.js:63 function"},
{(const void*)w1199, "stationrest.js:16 function"},
{(const void*)g1210, "stationrest.js:49 function"}, {(const void*)w1210, "stationrest.js:49 function"},
{(const void*)g1260, "stationrest.js:70 function"}, {(const void*)w1260, "stationrest.js:70 function"},
{(const void*)g1287, "stationmoonrest.js:22 function"}, {(const void*)w1287, "stationmoonrest.js:22 function"},
{(const void*)g1329, "stationplays.js:20 pickup"}, {(const void*)w1329, "stationplays.js:20 pickup"},
{(const void*)w1336, "stationplays.js:36 function"},
{(const void*)g1372, "stationmoon.js:21 function"}, {(const void*)w1372, "stationmoon.js:21 function"},
{(const void*)g1383, "stationmoon.js:28 function"}, {(const void*)w1383, "stationmoon.js:28 function"},
{(const void*)g1385, "stationmoon.js:30 function"}, {(const void*)w1385, "stationmoon.js:30 function"},
{(const void*)f1417, "stationway.js:18 solids"},
{(const void*)w1542, "carart.js:1221 function"},
{(const void*)w1596, "carart.js:1345 function"},
{(const void*)f1626, "carart.js:1411 grad"},
{(const void*)w1629, "carart.js:1412 function"},
{(const void*)w1658, "cloudpaint.js:100 function"},
{(const void*)f1792, "roadpaint.js:17 put5"},
{(const void*)w1836, "roadpaint.js:66 function"},
{(const void*)f1960, "roadview.js:339 to"},
{(const void*)f1974, "roadview.js:361 yard2"},
{(const void*)f2119, "roadview.js:645 slew"},
{(const void*)f2137, "roadview.js:678 self2"}, {(const void*)w2137, "roadview.js:678 self2"},
{(const void*)f2153, "roadview.js:154 turn4"}, {(const void*)w2153, "roadview.js:154 turn4"},
{(const void*)w2222, "roadview.js:274 asphaltOf"},
{(const void*)w2242, "roadview.js:551 function"},
{(const void*)f2257, "roadview.js:695 x"},
{(const void*)f2300, "alpsland.js:41 area5"},
{(const void*)f2468, "nevadacanyon.js:49 bottom"},
{(const void*)f2574, "africaview.js:139 y"},
{(const void*)w2604, "africamarket.js:66 function"},
{(const void*)w2716, "asiaplaces.js:71 function"},
{(const void*)w2854, "floridaview.js:343 function"},
{(const void*)f2922, "moonlock.js:58 down5"},
{(const void*)f2987, "mooncity.js:78 house4"},
{(const void*)f3030, "mooncity.js:116 table8"},
{(const void*)f3154, "moonsky.js:26 cometAt"},
{(const void*)w3276, "dreamview.js:172 function"},
{(const void*)w3396, "japantokyo.js:166 function"},
{(const void*)w3513, "japansights.js:90 function"},
{(const void*)f3598, "coarse.js:47 W8"},
{(const void*)f3599, "coarse.js:51 vines2"},
{(const void*)f3731, "mend.js:18 area5"},
{(const void*)w3795, "form3.js:83 function"},
{(const void*)f3819, "form3.js:135 p"},
{(const void*)w3846, "form3.js:114 function"},
{(const void*)w3882, "form3.js:158 function"},
{(const void*)f3923, "houses.js:37 island"},
{(const void*)w3956, "meet.js:10 blind"},
{(const void*)f4054, "cliffs.js:13 W8"},
{(const void*)w4064, "wetland.js:10 function"},
{(const void*)w4158, "solid.js:23 front"},
{(const void*)f4177, "solid.js:44 put_"},
{(const void*)f4200, "solid.js:61 pipe6"},
{(const void*)w4255, "solid.js:91 function"},
{(const void*)w4416, "sides.js:10 function"},
{(const void*)f4438, "scene.js:202 arm2"},
{(const void*)f4633, "builder.js:93 late"}, {(const void*)w4633, "builder.js:93 late"},
{(const void*)w4637, "builder.js:98 function"},
{(const void*)f4640, "builder.js:135 shelfGroup"}, {(const void*)w4640, "builder.js:135 shelfGroup"},
{(const void*)w4703, "career.js:349 function"},
{(const void*)w4798, "career.js:750 function"},
{(const void*)f4979, "shopmarta.js:47 cat"}, {(const void*)w4979, "shopmarta.js:47 cat"},
{(const void*)w5021, "shopollie.js:53 function"},
{(const void*)f5153, "shophome.js:53 hang2"},
{(const void*)w5227, "shopshed.js:121 at"},
{(const void*)w5274, "shopshed.js:186 fx"},
{(const void*)w5310, "shopshed.js:226 function"},
{(const void*)w5327, "shopshed.js:247 at"},
{(const void*)w5443, "shopacts.js:47 function"},
{(const void*)w5536, "shopvoice.js:79 function"},
{(const void*)w5607, "shopbig.js:39 at"},
{(const void*)w5628, "shopbig.js:74 function"},
{(const void*)w5908, "draw.js:121 function"},
{(const void*)w5977, "draw.js:253 function"},
{(const void*)w5993, "dials2.js:26 back"},
{(const void*)w6006, "dials2.js:57 function"},
{(const void*)w6083, "dials2.js:274 back"},
{(const void*)f6089, "dials2.js:288 tape2"},
{(const void*)f6172, "dials.js:35 X"},
{(const void*)w6367, "dials.js:398 X"},
{(const void*)w6498, "water.js:59 sight"},
{(const void*)f6600, "germanydom.js:6 mat5"}, {(const void*)w6600, "germanydom.js:6 mat5"},
{(const void*)f6639, "germanydom.js:66 p"},
{(const void*)w6772, "germanysights.js:6 function"},
{(const void*)w6914, "germanyland.js:102 lookOf2"},
{(const void*)f6917, "germanyland.js:111 a2"},
{(const void*)w6937, "germanyregions.js:7 winter"},
{(const void*)w7014, "germanylittles.js:99 combine"},
{(const void*)w7078, "roadcars.js:18 function"},
{(const void*)w7146, "roadfast.js:24 car"},
{(const void*)w7187, "roadclose.js:10 fresh"},
{(const void*)w7195, "roadclose.js:34 ahead"},
{(const void*)w7198, "roadclose.js:44 roomy"},
{(const void*)w7242, "roadroom.js:13 rate"},
{(const void*)w7359, "figure.js:5 ease2"},
{(const void*)w7456, "figure.js:105 downdog"},
{(const void*)w7469, "figure.js:118 ride"},
{(const void*)w7504, "fauna.js:113 spell"},
{(const void*)w7523, "wildkin.js:90 spines"},
{(const void*)w7527, "wildkin.js:137 monkey"},
{(const void*)w7548, "nature.js:6 step"},
{(const void*)w7597, "roadyard.js:12 inner"},
{(const void*)w7774, "stationwild.js:5 group2"},
{(const void*)w7790, "stationrest.js:37 truck"},
{(const void*)g7825, "stationplays.js:86 roll4"}, {(const void*)w7825, "stationplays.js:86 roll4"},
{(const void*)g7873, "stationplays.js:113 function"}, {(const void*)w7873, "stationplays.js:113 function"},
{(const void*)g7892, "stationplays.js:126 function"}, {(const void*)w7892, "stationplays.js:126 function"},
{(const void*)g7906, "stationlife.js:28 go"}, {(const void*)w7906, "stationlife.js:28 go"},
{(const void*)w7929, "stationlife.js:73 p"},
{(const void*)w7953, "stationlife.js:105 z"},
{(const void*)w7986, "stationlife.js:143 end"},
{(const void*)w8030, "stationlife.js:194 block"},
{(const void*)w8201, "carlines.js:70 bezierCurveTo"},
{(const void*)w8251, "carpipes.js:18 split2"},
{(const void*)w8340, "shopthings.js:1 drum"},
{(const void*)w8341, "shopthings.js:1 ease"},
{(const void*)w8458, "roadage.js:139 dirt2"},
{(const void*)w8478, "cloudpaint.js:10 perlin"},
{(const void*)w8503, "cloudpaint.js:120 function"},
{(const void*)w8528, "cloudpaint.js:169 function"},
{(const void*)w8561, "clouds.js:129 get"},
{(const void*)w8659, "wild.js:94 function"},
{(const void*)f8692, "wild.js:152 shape11"},
{(const void*)w8704, "weatherview.js:52 veilOver"},
{(const void*)w8857, "shopthings.js:136 pan"},
{(const void*)w9030, "roadview.js:97 crown"},
{(const void*)w9040, "roadview.js:109 cactus"},
{(const void*)w9057, "roadview.js:123 function"},
{(const void*)w9058, "roadview.js:123 function"},
{(const void*)w9061, "roadview.js:129 function"},
{(const void*)w9219, "alpsland.js:27 function"},
{(const void*)w9231, "alpsland.js:61 function"},
{(const void*)w9349, "tow.js:6 function"},
{(const void*)w9364, "nevadaview.js:16 text"},
{(const void*)w9394, "nevadaview.js:59 trailerRibs"},
{(const void*)w9456, "nevadaview.js:258 post"},
{(const void*)w9538, "nevadaland.js:28 jeffrey"},
{(const void*)w9654, "nevadasights.js:22 R3"},
{(const void*)w9662, "nevadasights.js:29 function"},
{(const void*)w9672, "nevadasights.js:42 stampmill"},
{(const void*)w9715, "nevadasights.js:94 pylonline"},
{(const void*)w9773, "nevadasights.js:159 grainbins"},
{(const void*)w9857, "nevadalittles.js:100 icecreamvan"},
{(const void*)w10018, "africaplants.js:3 set5"},
{(const void*)w10062, "africaplants.js:32 function"},
{(const void*)w10094, "africalittles.js:4 straight2"},
{(const void*)w10240, "africaview.js:44 domes"},
{(const void*)w10263, "africaview.js:63 waterfall"},
{(const void*)w10476, "asiaview.js:235 ruins"},
{(const void*)w10548, "asiaview.js:363 walkers"},
{(const void*)w10631, "asiaplaces.js:199 teakhall"},
{(const void*)w10637, "asiaplaces.js:201 palmmill"},
{(const void*)w10678, "asiaplaces.js:260 B4"},
{(const void*)w10753, "africaplaces.js:168 function"},
{(const void*)w10804, "africa.js:8 rgb3"},
{(const void*)w10842, "africa.js:77 dry"},
{(const void*)w10843, "africa.js:80 species"},
{(const void*)w10886, "asiabazaar.js:19 fish"},
{(const void*)w10947, "asia.js:5 early"},
{(const void*)w10959, "asia.js:22 delta"},
{(const void*)w11212, "floridaplaces.js:42 levOf"},
{(const void*)w11256, "floridaplaces.js:183 brickfort"},
{(const void*)w11305, "floridaplaces.js:231 crawler"},
{(const void*)w11426, "florida.js:51 function"},
{(const void*)w11445, "florida.js:84 function"},
{(const void*)w11842, "moonstation.js:72 function"},
{(const void*)w11867, "dreamview.js:61 add6"},
{(const void*)w11924, "dreamview.js:190 function"},
{(const void*)w12011, "japankit.js:105 function"},
{(const void*)w12068, "japantokyo.js:155 function"},
{(const void*)w12132, "japanplaces.js:39 function"},
{(const void*)w12213, "japanlittles.js:32 blue"},
{(const void*)w12220, "japanlittles.js:40 spa"},
{(const void*)w12230, "japanlittles.js:59 function"},
{(const void*)w12249, "japanlittles.js:78 mikoshi"},
{(const void*)w12323, "japanlittles.js:149 hoshigaki"},
{(const void*)w12363, "japan.js:8 ribs2"},
{(const void*)w12420, "stamps.js:15 breathe"},
{(const void*)f12514, "rails.js:90 p"},
{(const void*)w12528, "sites.js:11 constructor"},
{(const void*)w12592, "sites.js:118 up"},
{(const void*)w12625, "backs.js:15 backsOf"},
{(const void*)f12652, "close.js:24 h4"},
{(const void*)w12758, "moon.js:100 function"},
{(const void*)w12803, "moon.js:134 function"},
{(const void*)w12814, "moon.js:140 function"},
{(const void*)w12845, "moon.js:146 function"},
{(const void*)w13084, "scene.js:51 f0"},
{(const void*)w13087, "scene.js:56 f3"},
{(const void*)w13226, "scene.js:167 function"},
{(const void*)w13237, "scene.js:189 free4"},
{(const void*)w13417, "traffic.js:61 slats"},
{(const void*)w13512, "traffic.js:258 lid"},
{(const void*)w13541, "traffic.js:289 back"},
{(const void*)w13846, "eight.js:585 rear"},
{(const void*)w13888, "young.js:29 LIT4"},
{(const void*)w13925, "young.js:373 draw"},
{(const void*)w13986, "street.js:49 slats2"},
{(const void*)w14253, "hoods.js:16 box8"},
{(const void*)w14288, "hoods.js:72 draw"},
{(const void*)w14424, "mirror.js:24 end"},
{(const void*)w14494, "moonview.js:72 function"},
{(const void*)w14553, "others.js:45 function"},
{(const void*)w14592, "view.js:13 function"},
{(const void*)w14676, "clocks.js:32 bar"},
{(const void*)w14727, "clocks.js:220 constructor"},
{(const void*)w14804, "room.js:49 pillar"},
{(const void*)w14844, "street.js:53 door"},
{(const void*)w14850, "eight.js:9 door"},
{(const void*)w14852, "eight.js:20 door"},
{(const void*)w14890, "cars3.js:38 door"},
{(const void*)w15003, "scene.js:135 bow"},
{(const void*)w15009, "scene.js:141 heads"},
{(const void*)w15079, "scene.js:382 after"},
{(const void*)f15115, "scene.js:546 spin"},
{(const void*)w15165, "crash.js:15 on"},
{(const void*)w15200, "crash.js:122 function"},
{(const void*)w15215, "ride.js:20 up"},
{(const void*)w15227, "ride.js:48 roof"},
{(const void*)w15251, "strip.js:21 ahead"},
{(const void*)w15284, "order.js:4 function"},
{(const void*)w15355, "garage.js:66 function"},
{(const void*)w15394, "crowd.js:67 function"},
{(const void*)w15402, "crowd.js:131 alarmed"},
{(const void*)w15554, "surroundlife.js:76 function"},
{(const void*)w15725, "surround.js:46 function"},
{(const void*)w15735, "surround.js:56 function"},
{(const void*)w15929, "surround.js:288 function"},
{(const void*)w15993, "station.js:138 cue"},
{(const void*)w16009, "station.js:155 function"},
{(const void*)w16076, "announcer.js:18 constructor"},
{(const void*)w16121, "announcer.js:70 function"},
{(const void*)w16183, "stage.js:118 function"},
{(const void*)w16429, "hello.js:16 constructor"},
{(const void*)w16434, "hello.js:22 draw"},
{(const void*)w16447, "pad.js:28 layout"},
{(const void*)w16497, "career.js:13 function"},
{(const void*)w16515, "career.js:78 foreign"},
{(const void*)w16543, "career.js:194 baseOf2"},
{(const void*)w16655, "career.js:455 function"},
{(const void*)w16673, "career.js:461 function"},
{(const void*)w16721, "career.js:518 function"},
{(const void*)w16734, "career.js:521 function"},
{(const void*)w16840, "career.js:768 nth"},
{(const void*)f16843, "career.js:773 f3"},
{(const void*)w16902, "career.js:927 function"},
{(const void*)w16913, "career.js:933 slip"},
{(const void*)w17055, "careerrun.js:110 blip"},
{(const void*)w17063, "shoprudy.js:1 planks"},
{(const void*)w17076, "shoprudy.js:61 function"},
{(const void*)w17077, "shoprudy.js:61 function"},
{(const void*)w17103, "shoprudy.js:71 function"},
{(const void*)w17164, "shopmarta.js:44 function"},
{(const void*)w17166, "shopmarta.js:45 function"},
{(const void*)w17198, "shopollie.js:1 RARE"},
{(const void*)w17233, "shopunder.js:23 function"},
{(const void*)w17273, "shopollie.js:85 function"},
{(const void*)w17304, "shopollie.js:109 function"},
{(const void*)w17316, "shopollie.js:119 weeks"},
{(const void*)w17466, "shopdrive.js:69 lift5"},
{(const void*)w17586, "shophome.js:137 at"},
{(const void*)w17679, "shopshed.js:101 function"},
{(const void*)w17847, "shoplife.js:37 function"},
{(const void*)w17925, "shopvoice.js:53 choose"},
{(const void*)g17949, "shopsound.js:29 load"}, {(const void*)w17949, "shopsound.js:29 load"},
{(const void*)w17988, "shop.js:19 enter"},
{(const void*)w18005, "shop.js:39 function"},
{(const void*)w18123, "shopview.js:40 function"},
{(const void*)w18242, "shopfilm.js:45 close"},
{(const void*)w18263, "firstplaces.js:17 function"},
{(const void*)w18330, "firstplaces.js:142 box"},
{(const void*)f18546, "lastweek.js:51 at14"},
{(const void*)w18638, "weekcard.js:98 back"},
{(const void*)w18685, "weekcard.js:124 function"},
{(const void*)w18882, "careerview.js:154 function"},
{(const void*)w18895, "careerview.js:166 function"},
{(const void*)w18977, "careerview.js:250 function"},
{(const void*)w19015, "main.js:105 paced"},
{(const void*)w19034, "main.js:204 nosOn"},
{(const void*)w19036, "main.js:207 press2"},
{(const void*)w19087, "main.js:246 function"},
{(const void*)w19186, "main.js:333 function"},
{(const void*)w19193, "main.js:340 padPut"},
{(const void*)w19221, "main.js:353 function"},
{(const void*)w19242, "main.js:384 function"},
{(const void*)w19350, "main.js:446 function"},
{(const void*)g19390, "dyno.worker.js:4 onmessage"}, {(const void*)w19390, "dyno.worker.js:4 onmessage"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
