#include "game.hpp"
// function 8613
Value w19(const Call& c) { Globals& G = *now_; (void)c;   const double b_7156 = num(c.fn->held_()[0]); const double a2_7155 = num(c.fn->held_()[1]);  Value i_7161 = c[0]; 
return ({ const Value t219 = ({ const Value t216 = ({ const Value t215 = ({ const Value t214 = ({ const Value t212 = G.HARD_252; ({ const Value t213[] = {get(i_7161, NM(56), SITE(134))}; invoke(t212, NM(57), SITE(135), t213, uint32_t(1)); }); }); truthy(t214) ? t214 : Value(equal(get(i_7161, NM(56), SITE(136)), TX(40))); }); truthy(t215) ? t215 : Value(equal(get(i_7161, NM(56), SITE(137)), TX(41))); }); !truthy(t216) ? t216 : Value(less(get(i_7161, NM(7), SITE(138)), Value((b_7156 + 320.0)), 0)); }); !truthy(t219) ? t219 : Value(less(({ Value t218 = get(i_7161, NM(7), SITE(139)); add(t218, ({ const Value t217 = get(i_7161, NM(58), SITE(140)); truthy(t217) ? t217 : Value(0.0); })); }), Value((a2_7155 - 320.0)), 1)); });
}
// metroAt 9595
Value f65(Value a2_7442, Value b_7443, Value k_7444, Value time_7445) { Globals& G = *now_; 
double T4_7446 = 118.0; double u_7447 = Jmod((Jmod(num(add(time_7445, Value((num(k_7444) * 53.0)))), T4_7446) + T4_7446), T4_7446); double dir_7448 = (truthy(k_7444) ? (-1.0) : 1.0); double full_7449 = ({ Value t578 = get(G.METRO_339, NM(171), SITE(459)); (num(t578) * num(get(G.METRO_339, NM(172), SITE(460)))); }); double p_7450 = ({ double t581 = (num(({ const Value t579[] = {Value(u_7447), Value(0.0), Value(40.0)}; call(G.ease_225, undefined, t579, uint32_t(3)); })) * 0.5); (t581 + (num(({ const Value t580[] = {Value(u_7447), Value(62.0), Value(104.0)}; call(G.ease_225, undefined, t580, uint32_t(3)); })) * 0.5)); }); double way3_7451 = (p_7450 * ((num(b_7443) - num(a2_7442)) + full_7449));
return ((u_7447 > 106.0) ? null : made(SHAPE(13), {Value(dir_7448), Value(((dir_7448 > 0.0) ? (num(add(add(a2_7442, Value(20.0)), Value(way3_7451))) - full_7449) : ((num(b_7443) - 20.0) - way3_7451))), (truthy(k_7444) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}))}));
}
// function 12097
Value w199(const Call& c) { (void)c;   const Value c2_8571 = c.fn->held_()[0];  const Value t2466 = listOf(c[0]); Value x_8602 = element(t2466, 0.0); Value y_8603 = element(t2466, 1.0); Value e_8604 = c[1]; 
return ({ const Value t2467 = c2_8571; const Value t2468 = element(t2467, (truthy(e_8604) ? TX(102) : TX(103))); ({ const Value t2469[] = {x_8602, add(y_8603, Value(0.4))}; call(t2468, t2467, t2469, uint32_t(2)); }); });
}
// function 12505
Value w215(const Call& c) { Globals& G = *now_; (void)c;   const Value world_8700 = c.fn->held_()[0]; const Value dom_8711 = c.fn->held_()[1]; const Value c2_8708 = c.fn->held_()[2];  Value a2_8724 = c[0]; Value b_8725 = c[1]; 
return Value(({ Value t2675 = f213(1.0, ({ const Value t2671 = G.NAMES2_499; ({ const Value t2672[] = {a2_8724}; invoke(t2671, NM(357), SITE(1734), t2672, uint32_t(1)); }); }), world_8700, dom_8711, c2_8708); (num(t2675) - num(f213(1.0, ({ const Value t2673 = G.NAMES2_499; ({ const Value t2674[] = {b_8725}; invoke(t2673, NM(357), SITE(1735), t2674, uint32_t(1)); }); }), world_8700, dom_8711, c2_8708))); }));
}
// function 19306
Value w335(const Call& c) { (void)c;   const Value x2_9708 = c.fn->held_()[0]; const Value len2_9707 = c.fn->held_()[1];  Value o_9709 = c[0]; 
return ({ const Value t4915 = get(o_9709, NM(436), SITE(3067)); !truthy(t4915) ? t4915 : Value(({ double t4914 = std::fabs((num(get(o_9709, NM(7), SITE(3068))) - num(x2_9708))); (t4914 < ((num(len2_9707) / 2.0) + 120.0)); })); });
}
// chapter2 19440
Value f404(double id_9903, Box* chapters_9438, Box* build9_9462) { 
return f363(chapters_9438->v, Value(id_9903), build9_9462->v, 40.0);
}
// foot8 25092
Value f525(Value b_10870, double run9_10868) { Globals& G = *now_; 
Value S38_10871 = ({ const Value t7292[] = {b_10870}; call(G.sin2_846, undefined, t7292, uint32_t(1)); }); Value C5_10872 = ({ const Value t7293[] = {Value(0.0), ({ const Value t7294[] = {b_10870}; call(G.cos2_847, undefined, t7294, uint32_t(1)); })}; call(G.max2_849, undefined, t7293, uint32_t(2)); });
return listed({Value((num(S38_10871) * (truthy(run9_10868) ? 0.5 : 0.33))), Value((num(C5_10872) * (truthy(run9_10868) ? 0.3 : 0.09)))});
}
// broom 25722
Value w584(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
(void)({ Value t7887 = listed({listed({Value((num(x_10991) - 0.06)), add(y_10992, Value(0.5))}), listed({add(x_10991, Value(0.16)), Value(0.06)})}); f556(t7887, 0.03, ({ const Value t7886[] = {TX(368)}; call(tint4_10983, undefined, t7886, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t7888[] = {listed({listed({add(x_10991, Value(0.1)), Value(0.12)}), listed({add(x_10991, Value(0.2)), Value(0.12)}), listed({add(x_10991, Value(0.3)), Value(0.0)}), listed({add(x_10991, Value(0.06)), Value(0.0)})}), ({ const Value t7889[] = {TX(369)}; call(tint4_10983, undefined, t7889, uint32_t(1)); })}; call(area5_10986, undefined, t7888, uint32_t(2)); });
return undefined;
}
// nozzle 25751
Value w590(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t7922 = listed({listed({Value((num(x_10991) - 0.04)), Value((num(y_10992) - 0.06))}), listed({x_10991, add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.12)), Value((num(y_10992) - 0.02))})}); f556(t7922, 0.05, ({ const Value t7921[] = {TX(75)}; call(tint4_10983, undefined, t7921, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// bigball 25784
Value w603(const Call& c) { (void)c;   const Value disc_10987 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value it_10993 = c.fn->held_()[3];   
return ({ const Value t7956[] = {add(x_10991, Value(0.1)), add(y_10992, Value(0.02)), Value(0.2), it_10993}; call(disc_10987, undefined, t7956, uint32_t(4)); });
}
// torch 25832
Value w614(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value c2_10980 = c.fn->held_()[3]; const Value area5_10986 = c.fn->held_()[4]; const Value line8_10984 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
(void)({ Value t8007 = listed({listed({x_10991, y_10992}), listed({add(x_10991, Value(0.13)), add(y_10992, Value(0.01))})}); f556(t8007, 0.045, ({ const Value t8006[] = {TX(400)}; call(tint4_10983, undefined, t8006, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8008 = c2_10980; invoke(t8008, NM(31), SITE(5355), nullptr, uint32_t(0)); });
(void)({ const double t8009 = 0.13; set(c2_10980, NM(45), Value(t8009), SITE(5356)); t8009; });
(void)({ const Value t8010[] = {listed({listed({add(x_10991, Value(0.14)), add(y_10992, Value(0.03))}), listed({add(x_10991, Value(1.6)), add(y_10992, Value(0.3))}), listed({add(x_10991, Value(1.6)), Value((num(y_10992) - 0.5))}), listed({add(x_10991, Value(0.14)), Value((num(y_10992) - 0.02))})}), ({ const Value t8011[] = {TX(401)}; call(tint4_10983, undefined, t8011, uint32_t(1)); }), Value(false)}; call(area5_10986, undefined, t8010, uint32_t(3)); });
(void)({ const Value t8012 = c2_10980; invoke(t8012, NM(38), SITE(5357), nullptr, uint32_t(0)); });
return undefined;
}
// fowl 27416
Value f692(Value c2_11432, Value name_11433, Value x_11434, Value y_11435, Value m0_11436, Value o_11437) { Globals& G = *now_; if (missing(o_11437)) o_11437 = Value(object()); 
Value q2_11438 = element(G.FOWL_917, name_11433); double m3_11439 = (num(m0_11436) * num(({ const Value t9790 = get(o_11437, NM(135), SITE(6403)); truthy(t9790) ? t9790 : Value(1.0); }))); Value chick_11440 = ({ const bool t9792 = less(({ const Value t9791 = get(o_11437, NM(135), SITE(6404)); truthy(t9791) ? t9791 : Value(1.0); }), Value(0.5), 0); !t9792 ? Value(t9792) : get(q2_11438, NM(812), SITE(6405)); }); Value H6_11441 = ({ Value t9793 = element(get(q2_11438, NM(182), SITE(6406)), 1.0); add(t9793, element(get(q2_11438, NM(182), SITE(6407)), 2.0)); }); double px3_11442 = (num(H6_11441) * m3_11439); Value id_11443 = ({ const Value t9794[] = {o_11437}; call(G.seedOf_908, undefined, t9794, uint32_t(1)); }); Value T4_11444 = ({ const Value t9795 = get(o_11437, NM(123), SITE(6408)); !t9795.none() ? t9795 : Value(0.0); }); bool fine_11445 = (px3_11442 > 9.0); bool near13_11446 = (px3_11442 > 17.0); bool close3_11447 = (px3_11442 > 34.0); double lw_11448 = (num(({ const Value t9796 = get(o_11437, NM(4), SITE(6409)); truthy(t9796) ? t9796 : Value(0.8); })) / m3_11439); Value line8_11449 = ({ const Value t9797 = get(o_11437, NM(48), SITE(6410)); truthy(t9797) ? t9797 : G.INK_914; }); Value w_11450 = ({ const Value t9798[] = {({ const Value t9799 = get(o_11437, NM(581), SITE(6411)); truthy(t9799) ? t9799 : Value(0.0); })}; call(G.clamp4_222, undefined, t9798, uint32_t(1)); }); Value fly3_11451 = ({ const Value t9800[] = {w_11450, Value(0.15), Value(0.8)}; call(G.ease_225, undefined, t9800, uint32_t(3)); }); bool step4_11452 = (({ Value t9801 = get(o_11437, NM(111), SITE(6412)); !equal(t9801, ({ 0.0; undefined; })); }) && less(w_11450, Value(0.3), 0)); Value sexy_11453 = ({ const Value t9802[] = {id_11443, Value(71.0)}; call(G.hash_226, undefined, t9802, uint32_t(2)); });
Value suit2_11454 = get(o_11437, NM(641), SITE(6413)); Value coat3_11455 = ({ const Value t9810 = ({ const Value t9805 = ({ const Value t9804 = ({ const bool t9803 = !truthy(suit2_11454); !t9803 ? Value(t9803) : get(o_11437, NM(291), SITE(6414)); }); !truthy(t9804) ? t9804 : Value(!truthy(chick_11440)); }); !truthy(t9805) ? t9805 : Value(!truthy(get(o_11437, NM(756), SITE(6415)))); }); !truthy(t9810) ? t9810 : ({ Value t9809 = get(q2_11438, NM(813), SITE(6416)); element(t9809, ({ const Value t9806[] = {Value(({ Value t9808 = ({ const Value t9807[] = {id_11443, Value(41.0)}; call(G.hash_226, undefined, t9807, uint32_t(2)); }); (num(t9808) * num(lengthOf(get(q2_11438, NM(813), SITE(6417)), SITE(6418)))); }))}; call(G.floor_876, undefined, t9806, uint32_t(1)); })); }); }); Value C5_11456 = (truthy(chick_11440) ? listed({({ const Value t9811 = get(o_11437, NM(161), SITE(6419)); truthy(t9811) ? t9811 : TX(534); }), TX(535), TX(536), ({ const Value t9812 = get(o_11437, NM(161), SITE(6420)); truthy(t9812) ? t9812 : TX(534); })}) : (truthy(coat3_11455) ? ({ const Value t9813 = coat3_11455; ({ const Value t9814[] = {Value(function(w693, "", 1, {o_11437}, 2))}; invoke(t9813, NM(16), SITE(6421), t9814, uint32_t(1)); }); }) : (truthy(({ const Value t9821 = suit2_11454; truthy(t9821) ? t9821 : ({ const bool t9820 = less(lengthOf(get(q2_11438, NM(813), SITE(6429)), SITE(6430)), Value(1.0), 1); !t9820 ? Value(t9820) : get(o_11437, NM(161), SITE(6431)); }); })) ? listed({get(o_11437, NM(161), SITE(6422)), ({ const Value t9815[] = {get(o_11437, NM(161), SITE(6423)), TX(537), Value(0.22)}; call(G.blend3_882, undefined, t9815, uint32_t(3)); }), ({ const Value t9816[] = {get(o_11437, NM(161), SITE(6424)), TX(537), Value(0.6)}; call(G.blend3_882, undefined, t9816, uint32_t(3)); }), ({ const Value t9817 = get(o_11437, NM(541), SITE(6425)); truthy(t9817) ? t9817 : get(o_11437, NM(161), SITE(6426)); })}) : ({ const Value t9818 = element(get(q2_11438, NM(813), SITE(6427)), 0.0); ({ const Value t9819[] = {Value(function(w694, "", 1, {o_11437}, 2))}; invoke(t9818, NM(16), SITE(6428), t9819, uint32_t(1)); }); })))); Value base10_11458 = element(C5_11456, 0.0); Value back5_11459 = element(C5_11456, 1.0); Value tipc_11460 = element(C5_11456, 2.0); Value headc_11461 = element(C5_11456, 3.0); Value breast_11462 = ({ const Value t9822 = element(C5_11456, 4.0); truthy(t9822) ? t9822 : element(C5_11456, 0.0); }); Value out10_11463 = ({ const Value t9823[] = {base10_11458, TX(445), Value(0.8)}; call(G.blend3_882, undefined, t9823, uint32_t(3)); });
const Value t9824 = listOf(get(q2_11438, NM(96), SITE(6432))); Value bx2_11464 = element(t9824, 0.0); Value by0_11465 = element(t9824, 1.0); Value a2_11466 = element(t9824, 2.0); Value b_11467 = element(t9824, 3.0); Value tilt0_11468 = element(t9824, 4.0); double crouch_11469 = (({ Value t9826 = ({ const Value t9825 = get(o_11437, NM(634), SITE(6433)); truthy(t9825) ? t9825 : Value(0.0); }); (num(t9826) * num(element(get(q2_11438, NM(546), SITE(6434)), 1.0))); }) * 0.5); Value flare_11470 = ({ const Value t9827 = get(o_11437, NM(814), SITE(6435)); truthy(t9827) ? t9827 : Value(0.0); }); double by3_11471 = ({ double t9830 = (num(by0_11465) - crouch_11469); (t9830 + (step4_11452 ? ((num(({ const Value t9828[] = {({ const Value t9829[] = {get(o_11437, NM(111), SITE(6436))}; call(G.sin3_868, undefined, t9829, uint32_t(1)); })}; call(G.abs2_872, undefined, t9828, uint32_t(1)); })) * 0.012) * num(H6_11441)) : 0.0)); }); Value tilt2_11472 = ({ Value t9836 = ({ Value t9833 = ({ const Value t9831[] = {tilt0_11468, Value((0.04 + (num(({ const Value t9832 = get(o_11437, NM(815), SITE(6437)); truthy(t9832) ? t9832 : Value(0.0); })) * 0.35))), fly3_11451}; call(G.mix3_223, undefined, t9831, uint32_t(3)); }); add(t9833, Value((num(flare_11470) * 0.85))); }); add(t9836, Value((truthy(({ const bool t9835 = step4_11452; !t9835 ? Value(t9835) : get(q2_11438, NM(816), SITE(6439)); })) ? (0.05 * num(({ const Value t9834[] = {get(o_11437, NM(111), SITE(6438))}; call(G.sin3_868, undefined, t9834, uint32_t(1)); }))) : 0.0))); }); Value ct_11473 = ({ const Value t9837[] = {tilt2_11472}; call(G.cos3_869, undefined, t9837, uint32_t(1)); }); Value st4_11474 = ({ const Value t9838[] = {tilt2_11472}; call(G.sin3_868, undefined, t9838, uint32_t(1)); }); Value legs_11476 = ({ const Value t9839 = get(o_11437, NM(131), SITE(6440)); !t9839.none() ? t9839 : Value((less(w_11450, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_11477 = ({ const Value t9840[] = {({ const Value t9841 = get(o_11437, NM(761), SITE(6441)); truthy(t9841) ? t9841 : Value(0.0); })}; call(G.clamp4_222, undefined, t9840, uint32_t(1)); }); Value jerk_11478 = ((((near13_11446 && !step4_11452) && !truthy(eat_11477)) && !truthy(w_11450)) ? ({ const Value t9842[] = {id_11443, ({ const Value t9843[] = {Value(({ double t9844 = (num(T4_11444) * 0.9); (t9844 + (num(id_11443) * 0.3)); }))}; call(G.floor_876, undefined, t9843, uint32_t(1)); }), Value(72.0)}; call(G.hash_226, undefined, t9842, uint32_t(3)); }) : Value(0.5)); double bob_11479 = (truthy(({ const bool t9849 = step4_11452; !t9849 ? Value(t9849) : get(q2_11438, NM(152), SITE(6443)); })) ? ({ double t9848 = (0.035 * num(H6_11441)); (t9848 * num(({ const Value t9845 = Value(function(w697, "", 1, {}, 2)); ({ const Value t9846[] = {Value(Jmod(({ Value t9847 = get(o_11437, NM(111), SITE(6442)); (num(t9847) / num(G.PI4_877)); }), 1.0))}; call(t9845, undefined, t9846, uint32_t(1)); }); }))); }) : 0.0); double pick7_11480 = (truthy(eat_11477) ? (0.5 + (0.5 * num(({ const Value t9850[] = {add(Value((num(T4_11444) * 9.0)), id_11443)}; call(G.sin3_868, undefined, t9850, uint32_t(1)); })))) : 0.0); Value preen_11481 = ((((near13_11446 && !step4_11452) && !truthy(eat_11477)) && !truthy(w_11450)) ? ({ const Value t9851[] = {T4_11444, id_11443, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_907, undefined, t9851, uint32_t(8)); }) : Value(0.0));
Value hx7_11482 = add(element(get(q2_11438, NM(182), SITE(6444)), 0.0), Value(bob_11479)); Value hy2_11483 = Value((num(element(get(q2_11438, NM(182), SITE(6445)), 1.0)) - crouch_11469)); Value ha_11484 = Value(((num(jerk_11478) - 0.5) * 0.3));
const Value t9853 = listOf(({ Value t9852 = element(get(q2_11438, NM(817), SITE(6446)), 0.0); f696(t9852, element(get(q2_11438, NM(817), SITE(6447)), 1.0), bx2_11464, ct_11473, st4_11474, by3_11471); })); Value fx2_11485 = element(t9853, 0.0); Value fy2_11486 = element(t9853, 1.0);
(void)(hx7_11482 = ({ const Value t9854[] = {hx7_11482, fx2_11485, fly3_11451}; call(G.mix3_223, undefined, t9854, uint32_t(3)); }));
(void)(hy2_11483 = ({ const Value t9855[] = {hy2_11483, fy2_11486, fly3_11451}; call(G.mix3_223, undefined, t9855, uint32_t(3)); }));
(void)(ha_11484 = ({ const Value t9856[] = {ha_11484, Value(({ double t9857 = (num(tilt2_11472) * 0.3); (t9857 + (truthy(flare_11470) ? ((-0.35) * num(flare_11470)) : 0.0)); })), fly3_11451}; call(G.mix3_223, undefined, t9856, uint32_t(3)); }));
if (truthy(eat_11477)) {
{
(void)(hx7_11482 = ({ const Value t9858[] = {hx7_11482, ({ Value t9860 = ({ Value t9859 = add(bx2_11464, Value((num(a2_11466) * 0.75))); add(t9859, Value((num(element(get(q2_11438, NM(818), SITE(6448)), 0.0)) * 0.4))); }); add(t9860, Value((0.1 * num(H6_11441)))); }), eat_11477}; call(G.mix3_223, undefined, t9858, uint32_t(3)); }));
(void)(hy2_11483 = ({ const Value t9861[] = {hy2_11483, Value(({ double t9863 = ({ double t9862 = (num(element(get(q2_11438, NM(818), SITE(6449)), 0.0)) * 0.8); (t9862 + (num(element(get(q2_11438, NM(182), SITE(6450)), 2.0)) * 0.6)); }); (t9863 + ((0.1 * num(H6_11441)) * (1.0 - pick7_11480))); })), eat_11477}; call(G.mix3_223, undefined, t9861, uint32_t(3)); }));
(void)(ha_11484 = ({ const Value t9864[] = {ha_11484, Value((-1.15)), eat_11477}; call(G.mix3_223, undefined, t9864, uint32_t(3)); }));
}
}
if (truthy(preen_11481)) {
{
(void)(hx7_11482 = ({ const Value t9865[] = {hx7_11482, add(bx2_11464, Value((num(a2_11466) * 0.15))), preen_11481}; call(G.mix3_223, undefined, t9865, uint32_t(3)); }));
(void)(hy2_11483 = ({ const Value t9866[] = {hy2_11483, Value((by3_11471 + (num(b_11467) * 1.35))), preen_11481}; call(G.mix3_223, undefined, t9866, uint32_t(3)); }));
(void)(ha_11484 = ({ const Value t9867[] = {ha_11484, Value((-0.7)), preen_11481}; call(G.mix3_223, undefined, t9867, uint32_t(3)); }));
}
}
double turned3_11487 = (less(preen_11481, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t9868 = c2_11432; invoke(t9868, NM(31), SITE(6451), nullptr, uint32_t(0)); });
(void)({ const Value t9869 = c2_11432; ({ const Value t9870[] = {x_11434, y_11435}; invoke(t9869, NM(180), SITE(6452), t9870, uint32_t(2)); }); });
if (truthy(get(o_11437, NM(169), SITE(6453)))) {
(void)({ const Value t9871 = c2_11432; ({ const Value t9872[] = {Value((-num(get(o_11437, NM(169), SITE(6454)))))}; invoke(t9871, NM(556), SITE(6455), t9872, uint32_t(1)); }); });
}
(void)({ const Value t9873 = c2_11432; ({ const Value t9874[] = {Value((num(({ const Value t9875 = get(o_11437, NM(114), SITE(6456)); truthy(t9875) ? t9875 : Value(1.0); })) * m3_11439)), Value((-m3_11439))}; invoke(t9873, NM(155), SITE(6457), t9874, uint32_t(2)); }); });
(void)({ const Value t9877 = ({ const Value t9876 = TX(82); set(c2_11432, NM(157), t9876, SITE(6458)); t9876; }); set(c2_11432, NM(156), t9877, SITE(6459)); t9877; });
Value al_11488 = get(c2_11432, NM(45), SITE(6460));
if (truthy(({ const bool t9878 = step4_11452; !t9878 ? Value(t9878) : get(q2_11438, NM(819), SITE(6461)); }))) {
(void)({ const Value t9879 = c2_11432; ({ const Value t9880[] = {Value(0.0), Value((0.035 * num(({ const Value t9881[] = {({ const Value t9882[] = {get(o_11437, NM(111), SITE(6462))}; call(G.sin3_868, undefined, t9882, uint32_t(1)); })}; call(G.abs2_872, undefined, t9881, uint32_t(1)); }))))}; invoke(t9879, NM(180), SITE(6463), t9880, uint32_t(2)); }); });
}
const Value t9883 = listOf(get(q2_11438, NM(546), SITE(6464))); Value lx2_11490 = element(t9883, 0.0); Value heel_11491 = element(t9883, 1.0); Value lt_11492 = element(t9883, 2.0); Value lcol_11493 = element(t9883, 3.0); double hipY_11494 = (num(by0_11465) - (num(b_11467) * 0.55)); Value LEG_11495 = (truthy(suit2_11454) ? get(suit2_11454, NM(776), SITE(6465)) : (truthy(chick_11440) ? TX(538) : f695(lcol_11493, o_11437)));
double L3_11497 = ((num(get(q2_11438, NM(168), SITE(6466))) / 2.0) * 0.9); Value f3_11498 = ({ const Value t9884 = get(o_11437, NM(820), SITE(6467)); truthy(t9884) ? t9884 : Value(0.0); }); Value amp_11499 = ({ const Value t9885 = get(o_11437, NM(474), SITE(6468)); !t9885.none() ? t9885 : Value(0.9); }); double rise_11500 = (less(({ const Value t9887[] = {f3_11498}; call(G.cos3_869, undefined, t9887, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t9886[] = {f3_11498}; call(G.cos3_869, undefined, t9886, uint32_t(1)); }))) * num(amp_11499))) : 1.0); Value ph1_11501 = ({ const Value t9888[] = {({ Value t9891 = ({ const Value t9889 = get(q2_11438, NM(821), SITE(6469)); truthy(t9889) ? t9889 : Value(0.1); }); add(t9891, Value((num(amp_11499) * (0.12 + (0.85 * num(({ const Value t9890[] = {f3_11498}; call(G.sin3_868, undefined, t9890, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t9892[] = {f3_11498}; call(G.sin3_868, undefined, t9892, uint32_t(1)); }))))), flare_11470}; call(G.mix3_223, undefined, t9888, uint32_t(3)); }); Value ph2_11502 = ({ const Value t9893[] = {Value(({ double t9896 = (num(({ const Value t9894 = get(q2_11438, NM(821), SITE(6470)); truthy(t9894) ? t9894 : Value(0.05); })) * 1.2); (t9896 + (num(amp_11499) * (0.05 + (0.95 * num(({ const Value t9895[] = {Value((num(f3_11498) - 0.75))}; call(G.sin3_868, undefined, t9895, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t9897[] = {Value((num(f3_11498) - 0.9))}; call(G.sin3_868, undefined, t9897, uint32_t(1)); }))))), flare_11470}; call(G.mix3_223, undefined, t9893, uint32_t(3)); }); Value S110_11503 = ({ double t9898 = (num(a2_11466) * 0.5); f696(Value(t9898), Value((num(b_11467) * 0.45)), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value S210_11504 = ({ double t9899 = ((-num(a2_11466)) * 0.5); f696(Value(t9899), Value((num(b_11467) * 0.3)), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value F6_11505 = ({ double t9900 = ((-num(a2_11466)) * 1.12); f696(Value(t9900), Value((num(b_11467) * 0.1)), bx2_11464, ct_11473, st4_11474, by3_11471); });


if (less(w_11450, Value(0.02), 1)) {
(void)f700(true, L3_11497, rise_11500, S110_11503, a2_11466, flare_11470, ph1_11501, ph2_11502, w_11450, b_11467, F6_11505, q2_11438, S210_11504, c2_11432, near13_11446, back5_11459, fine_11445, tipc_11460, lw_11448, al_11488, line8_11449, o_11437);
}
(void)f699(true, lx2_11490, bx2_11464, b_11467, H6_11441, legs_11476, q2_11438, a2_11466, heel_11491, by3_11471, hipY_11494, step4_11452, o_11437, crouch_11469, LEG_11495, c2_11432, lt_11492, chick_11440, m3_11439, fine_11445, ct_11473, st4_11474);
(void)f701(q2_11438, flare_11470, fly3_11451, a2_11466, b_11467, w_11450, tilt2_11472, c2_11432, name_11433, base10_11458, tipc_11460, back5_11459, near13_11446, lw_11448, bx2_11464, ct_11473, st4_11474, by3_11471, fine_11445, al_11488, line8_11449);
(void)f699(false, lx2_11490, bx2_11464, b_11467, H6_11441, legs_11476, q2_11438, a2_11466, heel_11491, by3_11471, hipY_11494, step4_11452, o_11437, crouch_11469, LEG_11495, c2_11432, lt_11492, chick_11440, m3_11439, fine_11445, ct_11473, st4_11474);
Value N1_11508 = ({ double t9901 = (num(a2_11466) * 0.62); f696(Value(t9901), Value((num(b_11467) * 0.28)), bx2_11464, ct_11473, st4_11474, by3_11471); }); double hr_11509 = ({ Value t9902 = element(get(q2_11438, NM(182), SITE(6471)), 2.0); (num(t9902) * (truthy(chick_11440) ? 1.25 : 1.0)); }); Value ends4_11510 = listed({Value((num(hx7_11482) - ((hr_11509 * 0.3) * turned3_11487))), Value((num(hy2_11483) - (hr_11509 * 0.35)))});
(void)({ const Value t9903 = c2_11432; invoke(t9903, NM(159), SITE(6472), nullptr, uint32_t(0)); });
(void)f704(a2_11466, b_11467, c2_11432, bx2_11464, ct_11473, st4_11474, by3_11471);
(void)f702(q2_11438, eat_11477, fly3_11451, N1_11508, ends4_11510, H6_11441, c2_11432, a2_11466, b_11467, bx2_11464, ct_11473, st4_11474, by3_11471);
(void)({ const Value t9904 = c2_11432; ({ const Value t9905[] = {add(hx7_11482, Value(hr_11509)), hy2_11483}; invoke(t9904, NM(166), SITE(6473), t9905, uint32_t(2)); }); });
(void)({ const Value t9906 = c2_11432; ({ const Value t9907[] = {hx7_11482, hy2_11483, Value(hr_11509), Value(0.0), Value(G.TAU16_867)}; invoke(t9906, NM(175), SITE(6474), t9907, uint32_t(5)); }); });
(void)f698(2.0, fine_11445, al_11488, c2_11432, line8_11449, lw_11448);
(void)({ const Value t9908 = c2_11432; invoke(t9908, NM(159), SITE(6475), nullptr, uint32_t(0)); });
(void)f704(a2_11466, b_11467, c2_11432, bx2_11464, ct_11473, st4_11474, by3_11471);
(void)({ const Value t9909 = breast_11462; set(c2_11432, NM(25), t9909, SITE(6476)); t9909; });
(void)({ const Value t9910 = c2_11432; invoke(t9910, NM(161), SITE(6477), nullptr, uint32_t(0)); });
(void)({ const Value t9911 = c2_11432; invoke(t9911, NM(159), SITE(6478), nullptr, uint32_t(0)); });
(void)f702(q2_11438, eat_11477, fly3_11451, N1_11508, ends4_11510, H6_11441, c2_11432, a2_11466, b_11467, bx2_11464, ct_11473, st4_11474, by3_11471);
(void)({ const Value t9913 = (truthy(get(q2_11438, NM(666), SITE(6480))) ? headc_11461 : (truthy(({ const Value t9912 = get(q2_11438, NM(822), SITE(6479)); truthy(t9912) ? t9912 : element(C5_11456, 4.0); })) ? headc_11461 : base10_11458)); set(c2_11432, NM(25), t9913, SITE(6481)); t9913; });
(void)({ const Value t9914 = c2_11432; invoke(t9914, NM(161), SITE(6482), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9915 = get(q2_11438, NM(666), SITE(6483)); !truthy(t9915) ? t9915 : Value(fine_11445); }))) {
{
(void)({ const Value t9916 = c2_11432; invoke(t9916, NM(159), SITE(6484), nullptr, uint32_t(0)); });
Value p_11583 = ({ double t9917 = (num(a2_11466) * 0.72); f696(Value(t9917), Value((num(b_11467) * 0.5)), bx2_11464, ct_11473, st4_11474, by3_11471); });
(void)({ const Value t9918 = c2_11432; ({ const Value t9919[] = {element(p_11583, 0.0), element(p_11583, 1.0), Value((num(b_11467) * 0.42)), Value((num(b_11467) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU16_867)}; invoke(t9918, NM(160), SITE(6485), t9919, uint32_t(7)); }); });
(void)({ const Value t9921 = (truthy(get(q2_11438, NM(748), SITE(6486))) ? base10_11458 : ({ const Value t9920[] = {back5_11459, TX(539), Value(0.15)}; call(G.blend3_882, undefined, t9920, uint32_t(3)); })); set(c2_11432, NM(25), t9921, SITE(6487)); t9921; });
(void)({ const Value t9922 = c2_11432; invoke(t9922, NM(161), SITE(6488), nullptr, uint32_t(0)); });
}
}
if (fine_11445) {
{
Value G16_11584 = ({ const Value t9923 = c2_11432; ({ const Value t9924[] = {Value(0.0), add(Value(by3_11471), b_11467), Value(0.0), Value((by3_11471 - num(b_11467)))}; invoke(t9923, NM(265), SITE(6489), t9924, uint32_t(4)); }); });
(void)({ const Value t9925 = G16_11584; ({ const Value t9926[] = {Value(0.0), TX(531)}; invoke(t9925, NM(43), SITE(6490), t9926, uint32_t(2)); }); });
(void)({ const Value t9927 = G16_11584; ({ const Value t9928[] = {Value(0.5), TX(462)}; invoke(t9927, NM(43), SITE(6491), t9928, uint32_t(2)); }); });
(void)({ const Value t9929 = G16_11584; ({ const Value t9930[] = {Value(1.0), TX(463)}; invoke(t9929, NM(43), SITE(6492), t9930, uint32_t(2)); }); });
(void)({ const Value t9931 = c2_11432; invoke(t9931, NM(159), SITE(6493), nullptr, uint32_t(0)); });
(void)f704(a2_11466, b_11467, c2_11432, bx2_11464, ct_11473, st4_11474, by3_11471);
(void)({ const Value t9932 = G16_11584; set(c2_11432, NM(25), t9932, SITE(6494)); t9932; });
(void)({ const Value t9933 = c2_11432; invoke(t9933, NM(161), SITE(6495), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9934 = get(q2_11438, NM(748), SITE(6496)); !truthy(t9934) ? t9934 : Value(!truthy(w_11450)); }))) {
{
(void)({ const Value t9935 = c2_11432; invoke(t9935, NM(159), SITE(6497), nullptr, uint32_t(0)); });
(void)({ const Value t9936 = c2_11432; ({ const Value t9937[] = {add(element(N1_11508, 0.0), Value(0.05)), add(element(N1_11508, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU16_867)}; invoke(t9936, NM(160), SITE(6498), t9937, uint32_t(7)); }); });
(void)({ const Value t9938 = f695(TX(540), o_11437); set(c2_11432, NM(25), t9938, SITE(6499)); t9938; });
(void)({ const Value t9939 = c2_11432; invoke(t9939, NM(161), SITE(6500), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_11450, Value(0.45), 0)) {
{
double k_11585 = (1.0 - (num(w_11450) / 0.45)); Value s1_11586 = ({ double t9940 = (num(a2_11466) * 0.55); f696(Value(t9940), Value((num(b_11467) * 0.35)), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value e_11587 = ({ double t9941 = ((-num(a2_11466)) * 1.18); f696(Value(t9941), Value(((-num(b_11467)) * 0.02)), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value lo_11588 = ({ double t9942 = ((-num(a2_11466)) * 0.1); f696(Value(t9942), Value(((-num(b_11467)) * 0.62)), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value hi_11589 = ({ double t9943 = ((-num(a2_11466)) * 0.1); f696(Value(t9943), Value((num(b_11467) * 0.98)), bx2_11464, ct_11473, st4_11474, by3_11471); });
(void)({ const double t9944 = (num(al_11488) * k_11585); set(c2_11432, NM(45), Value(t9944), SITE(6501)); t9944; });
(void)({ const Value t9945 = c2_11432; invoke(t9945, NM(159), SITE(6502), nullptr, uint32_t(0)); });
(void)({ const Value t9946 = c2_11432; ({ Arr* t9947 = array(1); spread(t9947, s1_11586); const Value t9947r = invoke(t9946, NM(166), SITE(6503), t9947->a, uint32_t(t9947->n)); keep(t9947); t9947r; }); });
(void)({ const Value t9948[] = {c2_11432, element(hi_11589, 0.0), element(hi_11589, 1.0), e_11587}; call(G.curveTo_918, undefined, t9948, uint32_t(4)); });
(void)({ const Value t9949[] = {c2_11432, element(lo_11588, 0.0), element(lo_11588, 1.0), s1_11586}; call(G.curveTo_918, undefined, t9949, uint32_t(4)); });
(void)({ const Value t9950 = c2_11432; invoke(t9950, NM(164), SITE(6504), nullptr, uint32_t(0)); });
(void)({ const Value t9951 = back5_11459; set(c2_11432, NM(25), t9951, SITE(6505)); t9951; });
(void)({ const Value t9952 = c2_11432; invoke(t9952, NM(161), SITE(6506), nullptr, uint32_t(0)); });
if (fine_11445) {
{
(void)({ const Value t9953 = c2_11432; invoke(t9953, NM(31), SITE(6507), nullptr, uint32_t(0)); });
(void)({ const Value t9954 = c2_11432; invoke(t9954, NM(290), SITE(6508), nullptr, uint32_t(0)); });
Value d_11590 = f696(Value(((-num(a2_11466)) * 0.55)), Value(0.0), bx2_11464, ct_11473, st4_11474, by3_11471);
(void)({ const Value t9955 = c2_11432; invoke(t9955, NM(159), SITE(6509), nullptr, uint32_t(0)); });
(void)({ const Value t9956 = c2_11432; ({ Arr* t9957 = array(1); spread(t9957, d_11590); const Value t9957r = invoke(t9956, NM(166), SITE(6510), t9957->a, uint32_t(t9957->n)); keep(t9957); t9957r; }); });
(void)({ const Value t9958 = c2_11432; ({ Arr* t9959 = array(1); spread(t9959, ({ double t9960 = ((-num(a2_11466)) * 1.3); f696(Value(t9960), Value((num(b_11467) * 0.7)), bx2_11464, ct_11473, st4_11474, by3_11471); })); const Value t9959r = invoke(t9958, NM(165), SITE(6511), t9959->a, uint32_t(t9959->n)); keep(t9959); t9959r; }); });
(void)({ const Value t9961 = c2_11432; ({ Arr* t9962 = array(1); spread(t9962, ({ double t9963 = ((-num(a2_11466)) * 1.3); f696(Value(t9963), Value(((-num(b_11467)) * 0.7)), bx2_11464, ct_11473, st4_11474, by3_11471); })); const Value t9962r = invoke(t9961, NM(165), SITE(6512), t9962->a, uint32_t(t9962->n)); keep(t9962); t9962r; }); });
(void)({ const Value t9964 = c2_11432; invoke(t9964, NM(164), SITE(6513), nullptr, uint32_t(0)); });
(void)({ const Value t9965 = tipc_11460; set(c2_11432, NM(25), t9965, SITE(6514)); t9965; });
(void)({ const Value t9966 = c2_11432; invoke(t9966, NM(161), SITE(6515), nullptr, uint32_t(0)); });
if (near13_11446) {
{
(void)({ const Value t9967 = TX(541); set(c2_11432, NM(158), t9967, SITE(6516)); t9967; });
(void)({ const double t9968 = lw_11448; set(c2_11432, NM(162), Value(t9968), SITE(6517)); t9968; });
(void)({ const Value t9969 = c2_11432; invoke(t9969, NM(159), SITE(6518), nullptr, uint32_t(0)); });
for (Walk t9970(listed({Value(0.42), Value(0.12), Value((-0.16))})); t9970.next();) { Value v_11591 = t9970.now();
{
Value p_11592 = ({ double t9971 = (num(a2_11466) * 0.3); f696(Value(t9971), Value((num(b_11467) * num(v_11591))), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value r_11593 = ({ double t9972 = ((-num(a2_11466)) * 0.3); f696(Value(t9972), Value((num(b_11467) * (num(v_11591) - 0.12))), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value z_11594 = ({ double t9973 = ((-num(a2_11466)) * 1.05); f696(Value(t9973), Value((num(b_11467) * ((num(v_11591) * 0.25) - 0.02))), bx2_11464, ct_11473, st4_11474, by3_11471); });
(void)({ const Value t9974 = c2_11432; ({ Arr* t9975 = array(1); spread(t9975, p_11592); const Value t9975r = invoke(t9974, NM(166), SITE(6519), t9975->a, uint32_t(t9975->n)); keep(t9975); t9975r; }); });
(void)({ const Value t9976[] = {c2_11432, element(r_11593, 0.0), element(r_11593, 1.0), z_11594}; call(G.curveTo_918, undefined, t9976, uint32_t(4)); });
}
}
(void)({ const Value t9977 = c2_11432; invoke(t9977, NM(163), SITE(6520), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9978 = c2_11432; invoke(t9978, NM(38), SITE(6521), nullptr, uint32_t(0)); });
(void)f698(0.9, fine_11445, al_11488, c2_11432, line8_11449, lw_11448);
}
}
(void)({ const Value t9979 = al_11488; set(c2_11432, NM(45), t9979, SITE(6522)); t9979; });
}
}
if (truthy(({ const Value t9980 = get(q2_11438, NM(823), SITE(6523)); !truthy(t9980) ? t9980 : Value(near13_11446); }))) {
{
(void)({ const Value t9981 = TX(542); set(c2_11432, NM(25), t9981, SITE(6524)); t9981; });
(void)({ const Value t9982 = c2_11432; invoke(t9982, NM(159), SITE(6525), nullptr, uint32_t(0)); });
{ double i_11595 = 0.0;
for (; (i_11595 < 34.0); (i_11595 = (i_11595 + 1.0))) {
{
Value p_11596 = ({ double t9986 = (num(a2_11466) * ((-0.85) + (1.5 * num(({ const Value t9984[] = {Value(3.0), Value(i_11595)}; call(G.hash_226, undefined, t9984, uint32_t(2)); }))))); f696(Value(t9986), Value((num(b_11467) * ((-0.7) + (1.4 * num(({ const Value t9985[] = {Value(4.0), Value(i_11595)}; call(G.hash_226, undefined, t9985, uint32_t(2)); })))))), bx2_11464, ct_11473, st4_11474, by3_11471); });
(void)({ const Value t9987 = c2_11432; ({ const Value t9988[] = {add(element(p_11596, 0.0), Value(0.007)), element(p_11596, 1.0)}; invoke(t9987, NM(166), SITE(6526), t9988, uint32_t(2)); }); });
(void)({ const Value t9989 = c2_11432; ({ const Value t9990[] = {element(p_11596, 0.0), element(p_11596, 1.0), Value(0.007), Value(0.0), Value(G.TAU16_867)}; invoke(t9989, NM(175), SITE(6527), t9990, uint32_t(5)); }); });
}
} }
(void)({ const Value t9991 = c2_11432; invoke(t9991, NM(161), SITE(6528), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9993 = ({ const Value t9992 = get(q2_11438, NM(824), SITE(6529)); truthy(t9992) ? t9992 : get(q2_11438, NM(801), SITE(6530)); }); !truthy(t9993) ? t9993 : Value(near13_11446); }))) {
{
(void)({ const Value t9994 = TX(543); set(c2_11432, NM(158), t9994, SITE(6531)); t9994; });
(void)({ const double t9995 = 0.008; set(c2_11432, NM(162), Value(t9995), SITE(6532)); t9995; });
(void)({ const Value t9996 = c2_11432; invoke(t9996, NM(159), SITE(6533), nullptr, uint32_t(0)); });
{ double i_11597 = 0.0;
for (; (i_11597 < 12.0); (i_11597 = (i_11597 + 1.0))) {
{
Value p_11598 = ({ double t10000 = (num(a2_11466) * ((-0.6) + (1.1 * num(({ const Value t9998[] = {Value(3.0), Value(i_11597)}; call(G.hash_226, undefined, t9998, uint32_t(2)); }))))); f696(Value(t10000), Value((num(b_11467) * ((-0.3) + (0.8 * num(({ const Value t9999[] = {Value(4.0), Value(i_11597)}; call(G.hash_226, undefined, t9999, uint32_t(2)); })))))), bx2_11464, ct_11473, st4_11474, by3_11471); });
(void)({ const Value t10001 = c2_11432; ({ const Value t10002[] = {element(p_11598, 0.0), element(p_11598, 1.0)}; invoke(t10001, NM(166), SITE(6534), t10002, uint32_t(2)); }); });
(void)({ const Value t10003 = c2_11432; ({ const Value t10004[] = {Value((num(element(p_11598, 0.0)) - 0.02)), Value((num(element(p_11598, 1.0)) - 0.004))}; invoke(t10003, NM(165), SITE(6535), t10004, uint32_t(2)); }); });
}
} }
(void)({ const Value t10005 = c2_11432; invoke(t10005, NM(163), SITE(6536), nullptr, uint32_t(0)); });
}
}
Value hd_11513 = ha_11484;
(void)({ const Value t10006 = c2_11432; invoke(t10006, NM(31), SITE(6537), nullptr, uint32_t(0)); });
(void)({ const Value t10007 = c2_11432; ({ const Value t10008[] = {hx7_11482, hy2_11483}; invoke(t10007, NM(180), SITE(6538), t10008, uint32_t(2)); }); });
(void)({ const Value t10009 = c2_11432; ({ const Value t10010[] = {Value(turned3_11487), Value(1.0)}; invoke(t10009, NM(155), SITE(6539), t10010, uint32_t(2)); }); });
(void)({ const Value t10011 = c2_11432; ({ const Value t10012[] = {hd_11513}; invoke(t10011, NM(556), SITE(6540), t10012, uint32_t(1)); }); });
const Value t10013 = listOf(get(q2_11438, NM(818), SITE(6541))); Value bl0_11514 = element(t10013, 0.0); Value bh_11515 = element(t10013, 1.0); Value bk_11516 = element(t10013, 2.0); Value bc_11517 = element(t10013, 3.0); Value bl_11518 = (truthy(chick_11440) ? Value((num(bl0_11514) * 1.4)) : bl0_11514); Value BC_11519 = (truthy(suit2_11454) ? ({ const Value t10014[] = {f695(bc_11517, o_11437), TX(544), Value(0.1)}; call(G.blend3_882, undefined, t10014, uint32_t(3)); }) : (truthy(chick_11440) ? TX(545) : f695(bc_11517, o_11437))); double X02_11520 = (hr_11509 * 0.72);
(void)({ const Value t10015 = c2_11432; invoke(t10015, NM(159), SITE(6542), nullptr, uint32_t(0)); });
if (equal(bk_11516, TX(546))) {
{
(void)({ const Value t10016 = c2_11432; ({ const Value t10017[] = {Value(X02_11520), Value((num(bh_11515) * 0.7))}; invoke(t10016, NM(166), SITE(6543), t10017, uint32_t(2)); }); });
(void)({ const Value t10018 = c2_11432; ({ const Value t10019[] = {add(Value(X02_11520), bl_11518), Value(((-num(bh_11515)) * 0.15))}; invoke(t10018, NM(165), SITE(6544), t10019, uint32_t(2)); }); });
(void)({ const Value t10020 = c2_11432; ({ const Value t10021[] = {Value(X02_11520), Value(((-num(bh_11515)) * 0.7))}; invoke(t10020, NM(165), SITE(6545), t10021, uint32_t(2)); }); });
}
}
if (equal(bk_11516, TX(547))) {
{
(void)({ const Value t10022 = c2_11432; ({ const Value t10023[] = {Value(X02_11520), Value((num(bh_11515) * 0.5))}; invoke(t10022, NM(166), SITE(6546), t10023, uint32_t(2)); }); });
(void)({ const Value t10024 = c2_11432; ({ const Value t10025[] = {Value((X02_11520 + (num(bl_11518) * 0.8))), Value((num(bh_11515) * 0.55)), add(Value(X02_11520), bl_11518), Value(((-num(bh_11515)) * 0.35))}; invoke(t10024, NM(212), SITE(6547), t10025, uint32_t(4)); }); });
(void)({ const Value t10026 = c2_11432; ({ const Value t10027[] = {Value((X02_11520 + (num(bl_11518) * 0.8))), Value(((-num(bh_11515)) * 0.4))}; invoke(t10026, NM(165), SITE(6548), t10027, uint32_t(2)); }); });
(void)({ const Value t10028 = c2_11432; ({ const Value t10029[] = {Value((X02_11520 + (num(bl_11518) * 0.7))), Value(((-num(bh_11515)) * 0.7))}; invoke(t10028, NM(165), SITE(6549), t10029, uint32_t(2)); }); });
(void)({ const Value t10030 = c2_11432; ({ const Value t10031[] = {Value(X02_11520), Value(((-num(bh_11515)) * 0.5))}; invoke(t10030, NM(165), SITE(6550), t10031, uint32_t(2)); }); });
}
}
if (equal(bk_11516, TX(478))) {
{
(void)({ const Value t10032 = c2_11432; ({ const Value t10033[] = {Value((X02_11520 * 0.8)), Value((num(bh_11515) * 0.75))}; invoke(t10032, NM(166), SITE(6551), t10033, uint32_t(2)); }); });
(void)({ const Value t10034 = c2_11432; ({ const Value t10035[] = {Value((X02_11520 + (num(bl_11518) * 1.1))), Value((num(bh_11515) * 0.8)), Value((X02_11520 + (num(bl_11518) * 0.85))), Value(((-num(bh_11515)) * 0.95))}; invoke(t10034, NM(212), SITE(6552), t10035, uint32_t(4)); }); });
(void)({ const Value t10036 = c2_11432; ({ const Value t10037[] = {Value((X02_11520 + (num(bl_11518) * 0.5))), Value(((-num(bh_11515)) * 0.3))}; invoke(t10036, NM(165), SITE(6553), t10037, uint32_t(2)); }); });
(void)({ const Value t10038 = c2_11432; ({ const Value t10039[] = {Value((X02_11520 * 0.8)), Value(((-num(bh_11515)) * 0.6))}; invoke(t10038, NM(165), SITE(6554), t10039, uint32_t(2)); }); });
}
}
if (equal(bk_11516, TX(548))) {
{
(void)({ const Value t10040 = c2_11432; ({ const Value t10041[] = {Value(X02_11520), Value((num(bh_11515) * 0.6))}; invoke(t10040, NM(166), SITE(6555), t10041, uint32_t(2)); }); });
(void)({ const Value t10042 = c2_11432; ({ const Value t10043[] = {add(Value(X02_11520), bl_11518), Value(((-num(bh_11515)) * 0.3))}; invoke(t10042, NM(165), SITE(6556), t10043, uint32_t(2)); }); });
(void)({ const Value t10044 = c2_11432; ({ const Value t10045[] = {Value(X02_11520), Value(((-num(bh_11515)) * 0.6))}; invoke(t10044, NM(165), SITE(6557), t10045, uint32_t(2)); }); });
}
}
if (equal(bk_11516, TX(549))) {
{
(void)({ const Value t10046 = c2_11432; ({ const Value t10047[] = {Value((X02_11520 * 0.9)), Value((num(bh_11515) * 0.7))}; invoke(t10046, NM(166), SITE(6558), t10047, uint32_t(2)); }); });
(void)({ const Value t10048 = c2_11432; ({ const Value t10049[] = {Value((X02_11520 + (num(bl_11518) * 0.7))), Value((num(bh_11515) * 0.8)), add(Value(X02_11520), bl_11518), Value(((-num(bl_11518)) * 0.42))}; invoke(t10048, NM(212), SITE(6559), t10049, uint32_t(4)); }); });
(void)({ const Value t10050 = c2_11432; ({ const Value t10051[] = {Value((X02_11520 + (num(bl_11518) * 0.5))), Value(((-num(bh_11515)) * 0.4)), Value((X02_11520 * 0.9)), Value(((-num(bh_11515)) * 0.7))}; invoke(t10050, NM(212), SITE(6560), t10051, uint32_t(4)); }); });
}
}
if (equal(bk_11516, TX(162))) {
{
(void)({ const Value t10052 = c2_11432; ({ const Value t10053[] = {Value((X02_11520 * 0.85)), Value((num(bh_11515) * 0.75))}; invoke(t10052, NM(166), SITE(6561), t10053, uint32_t(2)); }); });
(void)({ const Value t10054 = c2_11432; ({ const Value t10055[] = {Value((X02_11520 + (num(bl_11518) * 0.4))), Value(((-num(bh_11515)) * 0.05)), add(Value(X02_11520), bl_11518), Value((num(bh_11515) * 0.02))}; invoke(t10054, NM(212), SITE(6562), t10055, uint32_t(4)); }); });
(void)({ const Value t10056 = c2_11432; ({ const Value t10057[] = {Value((X02_11520 + (num(bl_11518) * 1.12))), Value(((-num(bh_11515)) * 0.4)), Value((X02_11520 + (num(bl_11518) * 0.9))), Value(((-num(bh_11515)) * 0.5))}; invoke(t10056, NM(212), SITE(6563), t10057, uint32_t(4)); }); });
(void)({ const Value t10058 = c2_11432; ({ const Value t10059[] = {Value((X02_11520 * 0.85)), Value(((-num(bh_11515)) * 0.65))}; invoke(t10058, NM(165), SITE(6564), t10059, uint32_t(2)); }); });
}
}
if (equal(bk_11516, TX(550))) {
{
double d_11599 = (((-0.62) * (1.0 - num(fly3_11451))) - 0.18);
(void)({ const Value t10060 = c2_11432; ({ const Value t10061[] = {Value((d_11599 * (truthy(eat_11477) ? 0.3 : 1.0)))}; invoke(t10060, NM(556), SITE(6565), t10061, uint32_t(1)); }); });
(void)({ const Value t10062 = c2_11432; ({ const Value t10063[] = {Value((X02_11520 * 0.6)), Value((num(bh_11515) * 0.5))}; invoke(t10062, NM(166), SITE(6566), t10063, uint32_t(2)); }); });
(void)({ const Value t10064 = c2_11432; ({ const Value t10065[] = {add(Value(X02_11520), bl_11518), Value((num(bh_11515) * 0.1))}; invoke(t10064, NM(165), SITE(6567), t10065, uint32_t(2)); }); });
(void)({ const Value t10066 = c2_11432; ({ const Value t10067[] = {Value((X02_11520 + (num(bl_11518) * 1.02))), Value(((-num(bh_11515)) * 0.3))}; invoke(t10066, NM(165), SITE(6568), t10067, uint32_t(2)); }); });
(void)({ const Value t10068 = c2_11432; ({ const Value t10069[] = {Value((X02_11520 + (num(bl_11518) * 0.35))), Value(((-num(bh_11515)) * 1.5)), Value((X02_11520 * 0.4)), Value(((-num(bh_11515)) * 0.9))}; invoke(t10068, NM(212), SITE(6569), t10069, uint32_t(4)); }); });
}
}
(void)({ const Value t10070 = c2_11432; invoke(t10070, NM(164), SITE(6570), nullptr, uint32_t(0)); });
(void)f698(1.7, fine_11445, al_11488, c2_11432, line8_11449, lw_11448);
(void)({ const Value t10071 = BC_11519; set(c2_11432, NM(25), t10071, SITE(6571)); t10071; });
(void)({ const Value t10072 = c2_11432; invoke(t10072, NM(161), SITE(6572), nullptr, uint32_t(0)); });
if ((near13_11446 && !equal(bk_11516, TX(546)))) {
{
(void)({ const Value t10073 = c2_11432; invoke(t10073, NM(159), SITE(6573), nullptr, uint32_t(0)); });
(void)({ const Value t10074 = c2_11432; ({ const Value t10075[] = {Value(X02_11520), Value(((-num(bh_11515)) * 0.05))}; invoke(t10074, NM(166), SITE(6574), t10075, uint32_t(2)); }); });
if (equal(bk_11516, TX(549))) {
(void)({ const Value t10076 = c2_11432; ({ const Value t10077[] = {Value((X02_11520 + (num(bl_11518) * 0.6))), Value((num(bh_11515) * 0.15)), Value((X02_11520 + (num(bl_11518) * 0.95))), Value(((-num(bl_11518)) * 0.36))}; invoke(t10076, NM(212), SITE(6575), t10077, uint32_t(4)); }); });
} else {
(void)({ const Value t10078 = c2_11432; ({ const Value t10079[] = {Value((X02_11520 + (num(bl_11518) * 0.9))), Value(((-num(bh_11515)) * 0.2))}; invoke(t10078, NM(165), SITE(6576), t10079, uint32_t(2)); }); });
}
(void)({ const Value t10080 = TX(551); set(c2_11432, NM(158), t10080, SITE(6577)); t10080; });
(void)({ const double t10081 = (lw_11448 * 0.9); set(c2_11432, NM(162), Value(t10081), SITE(6578)); t10081; });
(void)({ const Value t10082 = c2_11432; invoke(t10082, NM(163), SITE(6579), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_11516, TX(547)) && near13_11446)) {
{
(void)({ const Value t10083 = c2_11432; invoke(t10083, NM(159), SITE(6580), nullptr, uint32_t(0)); });
(void)({ const Value t10084 = c2_11432; ({ const Value t10085[] = {Value((X02_11520 + (num(bl_11518) * 0.74))), Value(((-num(bh_11515)) * 0.4)), Value((num(bh_11515) * 0.22)), Value(0.0), Value(G.TAU16_867)}; invoke(t10084, NM(175), SITE(6581), t10085, uint32_t(5)); }); });
(void)({ const Value t10086 = f695(TX(552), o_11437); set(c2_11432, NM(25), t10086, SITE(6582)); t10086; });
(void)({ const Value t10087 = c2_11432; invoke(t10087, NM(161), SITE(6583), nullptr, uint32_t(0)); });
}
}
if (equal(bk_11516, TX(550))) {
(void)({ const Value t10088 = c2_11432; ({ const Value t10089[] = {Value(({ double t10090 = (-(((-0.62) * (1.0 - num(fly3_11451))) - 0.18)); (t10090 * (truthy(eat_11477) ? 0.3 : 1.0)); }))}; invoke(t10088, NM(556), SITE(6584), t10089, uint32_t(1)); }); });
}
(void)({ const Value t10091 = c2_11432; invoke(t10091, NM(159), SITE(6585), nullptr, uint32_t(0)); });
(void)({ const Value t10092 = c2_11432; ({ const Value t10093[] = {Value(((-hr_11509) * 0.05)), Value(0.0), Value((hr_11509 * 1.06)), Value((hr_11509 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t10092, NM(160), SITE(6586), t10093, uint32_t(7)); }); });
(void)({ const Value t10094 = headc_11461; set(c2_11432, NM(25), t10094, SITE(6587)); t10094; });
(void)({ const Value t10095 = c2_11432; invoke(t10095, NM(161), SITE(6588), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10096 = get(q2_11438, NM(644), SITE(6589)); !truthy(t10096) ? t10096 : Value(near13_11446); }))) {
{
(void)({ const Value t10097 = c2_11432; invoke(t10097, NM(159), SITE(6590), nullptr, uint32_t(0)); });
(void)({ const Value t10098 = c2_11432; ({ const Value t10099[] = {Value((hr_11509 * 0.35)), Value(((-hr_11509) * 0.05)), Value((hr_11509 * 0.5)), Value((hr_11509 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t10098, NM(160), SITE(6591), t10099, uint32_t(7)); }); });
(void)({ const Value t10100 = f695(TX(553), o_11437); set(c2_11432, NM(25), t10100, SITE(6592)); t10100; });
(void)({ const Value t10101 = c2_11432; invoke(t10101, NM(161), SITE(6593), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11438, NM(596), SITE(6594)))) {
{
(void)({ const Value t10102 = c2_11432; invoke(t10102, NM(159), SITE(6595), nullptr, uint32_t(0)); });
(void)({ const Value t10103 = c2_11432; ({ const Value t10104[] = {Value((hr_11509 * 0.25)), Value((hr_11509 * 0.5)), Value((hr_11509 * 0.75)), Value((hr_11509 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU16_867)}; invoke(t10103, NM(160), SITE(6596), t10104, uint32_t(7)); }); });
(void)({ const Value t10105 = f695(get(q2_11438, NM(596), SITE(6597)), o_11437); set(c2_11432, NM(25), t10105, SITE(6598)); t10105; });
(void)({ const Value t10106 = c2_11432; invoke(t10106, NM(161), SITE(6599), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10108 = ({ const Value t10107 = get(q2_11438, NM(812), SITE(6600)); !truthy(t10107) ? t10107 : Value(!truthy(chick_11440)); }); !truthy(t10108) ? t10108 : Value(fine_11445); }))) {
{
bool rooster2_11600 = less(sexy_11453, Value(0.25), 0); double z_11601 = (rooster2_11600 ? 1.5 : 0.85);
(void)({ const Value t10109 = f695(TX(554), o_11437); set(c2_11432, NM(25), t10109, SITE(6601)); t10109; });
(void)({ const Value t10110 = c2_11432; invoke(t10110, NM(159), SITE(6602), nullptr, uint32_t(0)); });
for (Walk t10111(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t10111.next();) { const Value t10112 = listOf(t10111.now()); Value X_11602 = element(t10112, 0.0); Value Y_11603 = element(t10112, 1.0); Value r_11604 = element(t10112, 2.0);
{
(void)({ const Value t10113 = c2_11432; ({ const Value t10114[] = {Value(({ double t10115 = (num(X_11602) * hr_11509); (t10115 + ((num(r_11604) * hr_11509) * z_11601)); })), Value(((num(Y_11603) * hr_11509) * (0.9 + (z_11601 * 0.1))))}; invoke(t10113, NM(166), SITE(6603), t10114, uint32_t(2)); }); });
(void)({ const Value t10116 = c2_11432; ({ const Value t10117[] = {Value((num(X_11602) * hr_11509)), Value(((num(Y_11603) * hr_11509) * (0.9 + (z_11601 * 0.1)))), Value(((num(r_11604) * hr_11509) * z_11601)), Value(0.0), Value(G.TAU16_867)}; invoke(t10116, NM(175), SITE(6604), t10117, uint32_t(5)); }); });
}
}
(void)({ const Value t10118 = c2_11432; ({ const Value t10119[] = {Value((hr_11509 * 0.85)), Value(((-hr_11509) * 0.85)), Value(((hr_11509 * 0.28) * z_11601)), Value(((hr_11509 * 0.45) * z_11601)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t10118, NM(160), SITE(6605), t10119, uint32_t(7)); }); });
(void)({ const Value t10120 = c2_11432; invoke(t10120, NM(161), SITE(6606), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10121 = get(q2_11438, NM(825), SITE(6607)); !truthy(t10121) ? t10121 : Value(fine_11445); }))) {
{
(void)({ const Value t10122 = f695(TX(555), o_11437); set(c2_11432, NM(25), t10122, SITE(6608)); t10122; });
(void)({ const Value t10123 = c2_11432; invoke(t10123, NM(159), SITE(6609), nullptr, uint32_t(0)); });
(void)({ const Value t10124 = c2_11432; ({ const Value t10125[] = {Value((hr_11509 * 0.5)), Value(((-hr_11509) * 1.1)), Value((hr_11509 * 0.3)), Value((hr_11509 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t10124, NM(160), SITE(6610), t10125, uint32_t(7)); }); });
(void)({ const Value t10126 = c2_11432; invoke(t10126, NM(161), SITE(6611), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10127 = get(q2_11438, NM(562), SITE(6612)); !truthy(t10127) ? t10127 : Value(fine_11445); }))) {
{
(void)({ const Value t10128 = c2_11432; invoke(t10128, NM(159), SITE(6613), nullptr, uint32_t(0)); });
(void)({ const Value t10129 = c2_11432; ({ const Value t10130[] = {Value((hr_11509 * 0.3)), Value((hr_11509 * 0.85))}; invoke(t10129, NM(166), SITE(6614), t10130, uint32_t(2)); }); });
(void)({ const Value t10131 = c2_11432; ({ const Value t10132[] = {Value((-hr_11509)), Value((hr_11509 * 1.3)), Value(((-hr_11509) * 2.4)), Value((hr_11509 * (truthy(get(q2_11438, NM(824), SITE(6615))) ? 1.3 : 0.35)))}; invoke(t10131, NM(212), SITE(6616), t10132, uint32_t(4)); }); });
(void)({ const Value t10133 = c2_11432; ({ const Value t10134[] = {Value(((-hr_11509) * 1.2)), Value((hr_11509 * 0.5)), Value(((-hr_11509) * 0.6)), Value((hr_11509 * 0.3))}; invoke(t10133, NM(212), SITE(6617), t10134, uint32_t(4)); }); });
(void)({ const Value t10135 = c2_11432; invoke(t10135, NM(164), SITE(6618), nullptr, uint32_t(0)); });
(void)({ const Value t10136 = (truthy(get(q2_11438, NM(824), SITE(6619))) ? back5_11459 : tipc_11460); set(c2_11432, NM(25), t10136, SITE(6620)); t10136; });
(void)({ const Value t10137 = c2_11432; invoke(t10137, NM(161), SITE(6621), nullptr, uint32_t(0)); });
}
}
if (fine_11445) {
{
double X_11605 = (hr_11509 * 0.32); double Y_11606 = (hr_11509 * 0.18); Value r_11607 = ({ const Value t10138[] = {Value((hr_11509 * (truthy(chick_11440) ? 0.22 : 0.17))), Value((0.55 / m3_11439))}; call(G.max3_871, undefined, t10138, uint32_t(2)); });
if (((Jmod(({ double t10139 = (num(T4_11444) * 0.31); (t10139 + (num(id_11443) * 0.211)); }), 1.0) < 0.025) && near13_11446)) {
{
(void)({ const Value t10140 = c2_11432; invoke(t10140, NM(159), SITE(6622), nullptr, uint32_t(0)); });
(void)({ const Value t10141 = c2_11432; ({ const Value t10142[] = {Value((X_11605 - num(r_11607))), Value(Y_11606)}; invoke(t10141, NM(166), SITE(6623), t10142, uint32_t(2)); }); });
(void)({ const Value t10143 = c2_11432; ({ const Value t10144[] = {add(Value(X_11605), r_11607), Value(Y_11606)}; invoke(t10143, NM(165), SITE(6624), t10144, uint32_t(2)); }); });
(void)({ const Value t10145 = out10_11463; set(c2_11432, NM(158), t10145, SITE(6625)); t10145; });
(void)({ const double t10146 = (num(r_11607) * 0.6); set(c2_11432, NM(162), Value(t10146), SITE(6626)); t10146; });
(void)({ const Value t10147 = c2_11432; invoke(t10147, NM(163), SITE(6627), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_11447) {
{
(void)({ const Value t10148 = c2_11432; invoke(t10148, NM(159), SITE(6628), nullptr, uint32_t(0)); });
(void)({ const Value t10149 = c2_11432; ({ const Value t10150[] = {Value(X_11605), Value(Y_11606), Value((num(r_11607) * 1.45)), Value(0.0), Value(G.TAU16_867)}; invoke(t10149, NM(175), SITE(6629), t10150, uint32_t(5)); }); });
(void)({ const Value t10152 = (truthy(({ const Value t10151 = get(q2_11438, NM(826), SITE(6630)); truthy(t10151) ? t10151 : get(q2_11438, NM(822), SITE(6631)); })) ? f695(TX(556), o_11437) : TX(557)); set(c2_11432, NM(25), t10152, SITE(6632)); t10152; });
(void)({ const Value t10153 = c2_11432; invoke(t10153, NM(161), SITE(6633), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10154 = c2_11432; invoke(t10154, NM(159), SITE(6634), nullptr, uint32_t(0)); });
(void)({ const Value t10155 = c2_11432; ({ const Value t10156[] = {Value(X_11605), Value(Y_11606), r_11607, Value(0.0), Value(G.TAU16_867)}; invoke(t10155, NM(175), SITE(6635), t10156, uint32_t(5)); }); });
(void)({ const Value t10157 = TX(558); set(c2_11432, NM(25), t10157, SITE(6636)); t10157; });
(void)({ const Value t10158 = c2_11432; invoke(t10158, NM(161), SITE(6637), nullptr, uint32_t(0)); });
if (close3_11447) {
{
(void)({ const Value t10159 = c2_11432; invoke(t10159, NM(159), SITE(6638), nullptr, uint32_t(0)); });
(void)({ const Value t10160 = c2_11432; ({ const Value t10161[] = {Value((X_11605 + (num(r_11607) * 0.35))), Value((Y_11606 + (num(r_11607) * 0.35))), Value((num(r_11607) * 0.32)), Value(0.0), Value(G.TAU16_867)}; invoke(t10160, NM(175), SITE(6639), t10161, uint32_t(5)); }); });
(void)({ const Value t10162 = TX(559); set(c2_11432, NM(25), t10162, SITE(6640)); t10162; });
(void)({ const Value t10163 = c2_11432; invoke(t10163, NM(161), SITE(6641), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_11454)) {
{
Value r_11608 = ({ const Value t10164[] = {Value((hr_11509 * 1.6)), Value((num(add(Value(X02_11520), bl_11518)) * 0.8))}; call(G.max3_871, undefined, t10164, uint32_t(2)); });
(void)({ const Value t10165 = c2_11432; invoke(t10165, NM(159), SITE(6642), nullptr, uint32_t(0)); });
(void)({ const Value t10166 = c2_11432; ({ const Value t10167[] = {Value((num(bl_11518) * 0.3)), Value(0.0), r_11608, Value(0.0), Value(G.TAU16_867)}; invoke(t10166, NM(175), SITE(6643), t10167, uint32_t(5)); }); });
(void)({ const Value t10168 = TX(520); set(c2_11432, NM(25), t10168, SITE(6644)); t10168; });
(void)({ const Value t10169 = c2_11432; invoke(t10169, NM(161), SITE(6645), nullptr, uint32_t(0)); });
(void)({ const Value t10170 = TX(323); set(c2_11432, NM(158), t10170, SITE(6646)); t10170; });
(void)({ const Value t10172 = ({ const Value t10171[] = {Value(0.01), Value((0.8 / m3_11439))}; call(G.max3_871, undefined, t10171, uint32_t(2)); }); set(c2_11432, NM(162), t10172, SITE(6647)); t10172; });
(void)({ const Value t10173 = c2_11432; invoke(t10173, NM(163), SITE(6648), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10174 = c2_11432; invoke(t10174, NM(38), SITE(6649), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10175 = suit2_11454; !truthy(t10175) ? t10175 : Value(!truthy(w_11450)); }))) {
{
Value p_11609 = ({ double t10176 = ((-num(a2_11466)) * 0.4); f696(Value(t10176), Value((num(b_11467) * 0.9)), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value r_11610 = ({ double t10177 = (num(a2_11466) * 0.15); f696(Value(t10177), Value((num(b_11467) * 1.0)), bx2_11464, ct_11473, st4_11474, by3_11471); });
(void)({ const Value t10178 = c2_11432; invoke(t10178, NM(159), SITE(6650), nullptr, uint32_t(0)); });
(void)({ const Value t10179 = c2_11432; ({ Arr* t10180 = array(1); spread(t10180, p_11609); const Value t10180r = invoke(t10179, NM(166), SITE(6651), t10180->a, uint32_t(t10180->n)); keep(t10180); t10180r; }); });
(void)({ const Value t10181 = c2_11432; ({ Arr* t10182 = array(1); spread(t10182, r_11610); const Value t10182r = invoke(t10181, NM(165), SITE(6652), t10182->a, uint32_t(t10182->n)); keep(t10182); t10182r; }); });
(void)({ const Value t10183 = get(suit2_11454, NM(147), SITE(6653)); set(c2_11432, NM(158), t10183, SITE(6654)); t10183; });
(void)({ const double t10184 = ((0.05 * num(H6_11441)) + 0.01); set(c2_11432, NM(162), Value(t10184), SITE(6655)); t10184; });
(void)({ const Value t10185 = c2_11432; invoke(t10185, NM(163), SITE(6656), nullptr, uint32_t(0)); });
}
}
if (less(w_11450, Value(0.02), 1)) {
(void)f700(false, L3_11497, rise_11500, S110_11503, a2_11466, flare_11470, ph1_11501, ph2_11502, w_11450, b_11467, F6_11505, q2_11438, S210_11504, c2_11432, near13_11446, back5_11459, fine_11445, tipc_11460, lw_11448, al_11488, line8_11449, o_11437);
}
(void)({ const Value t10186 = c2_11432; invoke(t10186, NM(38), SITE(6657), nullptr, uint32_t(0)); });
return undefined;
}
// legs 28342
Value f724(double f3_11775, bool go4_11759, double ph_11760, Box* c2_11745, Value fine_11755, Value K_11750, Value base10_11753) { Globals& G = *now_; 
double d_11776 = (truthy(f3_11775) ? 0.06 : 0.0); Value a2_11778 = f725((truthy(f3_11775) ? 0.5 : 0.0), 0.07, go4_11759, f3_11775, ph_11760); Value h4_11779 = f725((truthy(f3_11775) ? 0.0 : 0.5), 0.08, go4_11759, f3_11775, ph_11760); Value W8_11780 = listed({add(Value((0.17 + d_11776)), element(a2_11778, 0.0)), add(Value(0.024), element(a2_11778, 1.0))}); Value F6_11781 = listed({add(Value(((-0.235) + d_11776)), element(h4_11779, 0.0)), add(Value(0.03), element(h4_11779, 1.0))}); Value el2_11782 = listed({Value(((0.055 + d_11776) + (num(element(a2_11778, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_11778, 1.0)) * 0.5)))}); Value kn_11783 = listed({Value((((-0.125) + d_11776) + (num(element(h4_11779, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_11779, 1.0)) * 0.4)))});
(void)({ const Value t11125 = c2_11745->v; invoke(t11125, NM(159), SITE(7120), nullptr, uint32_t(0)); });
(void)({ Value t11126 = c2_11745->v; Value t11127 = listed({listed({Value((0.13 + d_11776)), Value(0.185)}), listed({Value((0.09 + d_11776)), Value(0.15)}), el2_11782}); f652(t11126, t11127, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t11130 = c2_11745->v; Value t11131 = listed({el2_11782, listed({({ const Value t11128[] = {element(el2_11782, 0.0), element(W8_11780, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t11128, uint32_t(3)); }), ({ const Value t11129[] = {element(el2_11782, 1.0), element(W8_11780, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t11129, uint32_t(3)); })}), W8_11780}); f652(t11130, t11131, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t11132 = c2_11745->v; Value t11133 = listed({listed({Value(((-0.27) + d_11776)), Value(0.15)}), listed({Value(((-0.2) + d_11776)), Value(0.165)}), kn_11783}); f652(t11132, t11133, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t11136 = c2_11745->v; Value t11137 = listed({kn_11783, listed({({ const Value t11134[] = {element(kn_11783, 0.0), element(F6_11781, 0.0), Value(0.45)}; call(G.mix3_223, undefined, t11134, uint32_t(3)); }), ({ const Value t11135[] = {element(kn_11783, 1.0), element(F6_11781, 1.0), Value(0.45)}; call(G.mix3_223, undefined, t11135, uint32_t(3)); })}), F6_11781}); f652(t11136, t11137, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t11138 = c2_11745->v; Value t11139 = listed({F6_11781, listed({add(element(F6_11781, 0.0), Value(0.05)), Value((num(element(F6_11781, 1.0)) - 0.012))})}); f652(t11138, t11139, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine_11755)) {
{
(void)({ const Value t11140 = K_11750; invoke(t11140, NM(47), SITE(7121), nullptr, uint32_t(0)); });
Value col_11787 = (truthy(f3_11775) ? ({ const Value t11141[] = {base10_11753, TX(456), Value(0.38)}; call(G.blend3_882, undefined, t11141, uint32_t(3)); }) : ({ const Value t11142[] = {base10_11753, TX(599), Value(0.12)}; call(G.blend3_882, undefined, t11142, uint32_t(3)); }));
(void)({ const Value t11143 = K_11750; ({ const Value t11144[] = {col_11787}; invoke(t11143, NM(161), SITE(7122), t11144, uint32_t(1)); }); });
(void)({ const Value t11145 = c2_11745->v; invoke(t11145, NM(159), SITE(7123), nullptr, uint32_t(0)); });
for (Walk t11146(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t11146.next();) { const Value t11147 = listOf(t11146.now()); Value e_11788 = element(t11147, 0.0); Value g_11789 = element(t11147, 1.0);
{
(void)({ const Value t11148 = c2_11745->v; ({ const Value t11149[] = {Value((num(element(W8_11780, 0.0)) - 0.004)), element(W8_11780, 1.0)}; invoke(t11148, NM(166), SITE(7124), t11149, uint32_t(2)); }); });
(void)({ const Value t11150 = c2_11745->v; ({ const Value t11151[] = {({ Value t11152 = element(W8_11780, 0.0); add(t11152, Value((num(e_11788) * 0.5))); }), add(element(W8_11780, 1.0), Value(0.012)), add(element(W8_11780, 0.0), e_11788), ({ const Value t11153[] = {Value(0.005), add(Value((num(element(W8_11780, 1.0)) - 0.02)), g_11789)}; call(G.max4_922, undefined, t11153, uint32_t(2)); })}; invoke(t11150, NM(212), SITE(7125), t11151, uint32_t(4)); }); });
}
}
for (Walk t11154(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t11154.next();) { const Value t11155 = listOf(t11154.now()); Value e_11790 = element(t11155, 0.0); Value g_11791 = element(t11155, 1.0);
{
(void)({ const Value t11156 = c2_11745->v; ({ const Value t11157[] = {add(element(F6_11781, 0.0), Value(0.04)), Value((num(element(F6_11781, 1.0)) - 0.01))}; invoke(t11156, NM(166), SITE(7126), t11157, uint32_t(2)); }); });
(void)({ const Value t11158 = c2_11745->v; ({ const Value t11159[] = {({ Value t11160 = element(F6_11781, 0.0); add(t11160, Value((num(e_11790) * 0.7))); }), add(element(F6_11781, 1.0), Value(0.012)), add(element(F6_11781, 0.0), e_11790), ({ const Value t11161[] = {Value(0.005), add(Value((num(element(F6_11781, 1.0)) - 0.024)), g_11791)}; call(G.max4_922, undefined, t11161, uint32_t(2)); })}; invoke(t11158, NM(212), SITE(7127), t11159, uint32_t(4)); }); });
}
}
(void)({ const Value t11162 = K_11750; ({ const Value t11163[] = {col_11787, Value(0.0095)}; invoke(t11162, NM(307), SITE(7128), t11163, uint32_t(2)); }); });
}
} else {
(void)({ const Value t11164 = K_11750; ({ const Value t11165[] = {(truthy(f3_11775) ? get(K_11750, NM(337), SITE(7129)) : base10_11753)}; invoke(t11164, NM(161), SITE(7130), t11165, uint32_t(1)); }); });
}
return undefined;
}
// quad2 29888
Value f773(Value l_12219, Value f3_12220, Value c2_12163) { 
(void)({ const Value t12561 = c2_12163; invoke(t12561, NM(159), SITE(8040), nullptr, uint32_t(0)); });
(void)({ const Value t12562 = l_12219; ({ const Value t12563[] = {Value(function(w774, "", 2, {c2_12163}, 2))}; invoke(t12562, NM(21), SITE(8041), t12563, uint32_t(1)); }); });
(void)({ const Value t12564 = c2_12163; invoke(t12564, NM(164), SITE(8042), nullptr, uint32_t(0)); });
(void)({ const Value t12565 = f3_12220; set(c2_12163, NM(25), t12565, SITE(8043)); t12565; });
(void)({ const Value t12566 = c2_12163; invoke(t12566, NM(161), SITE(8044), nullptr, uint32_t(0)); });
return undefined;
}
// function 31010
Value w868(const Call& c) { (void)c;   const Value K_12626 = c.fn->held_()[0]; const Value P14_12639 = c.fn->held_()[1]; const Value r_12640 = c.fn->held_()[2];  Value B12_12690 = c[0]; 
return f892(K_12626, B12_12690, P14_12639, r_12640);
}
// function 31012
Value w870(const Call& c) { (void)c;   const Value P14_12639 = c.fn->held_()[0];  Value B12_12692 = c[0]; 
{ double q2_12693 = 0.0;
for (; (q2_12693 < 14.0); (q2_12693 = (q2_12693 + 1.0))) {
(void)({ const Value t13380 = B12_12692; ({ const Value t13381[] = {Value(((-16.0) + (q2_12693 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t13382[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P14_12639, undefined, t13382, uint32_t(1)); })}; invoke(t13380, NM(214), SITE(8595), t13381, uint32_t(5)); }); });
} }
(void)({ const Value t13383 = B12_12692; ({ const Value t13384[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t13385[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_12639, undefined, t13385, uint32_t(1)); })}; invoke(t13383, NM(214), SITE(8596), t13384, uint32_t(5)); }); });
(void)({ const Value t13386 = B12_12692; ({ const Value t13387[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t13388[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_12639, undefined, t13388, uint32_t(1)); })}; invoke(t13386, NM(214), SITE(8597), t13387, uint32_t(5)); }); });
return undefined;
}
// playground 31188
Value f892(Value K_12820, Value B12_12821, Value P14_12822, Value r_12823) { Globals& G = *now_; 
Value wood4_12824 = ({ const Value t13661[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P14_12822, undefined, t13661, uint32_t(1)); }); Value red_12825 = ({ const Value t13662[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P14_12822, undefined, t13662, uint32_t(1)); }); double a2_12826 = ({ double t13669 = std::sin((num(get(K_12820, NM(123), SITE(8784))) * 1.9)); (t13669 * num(({ const Value t13663[] = {Value((num(({ const Value t13668 = ({ const Value t13667 = ({ Value t13665; t13665 = ({ const Value t13666 = get(get(K_12820, NM(120), SITE(8785)), NM(273), SITE(8786)); if (t13666.none()) goto L13664; get(t13666, NM(899), SITE(8787)); }); L13664: t13665; }); !t13667.none() ? t13667 : get(get(K_12820, NM(120), SITE(8788)), NM(273), SITE(8789)); }); !t13668.none() ? t13668 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp4_222, undefined, t13663, uint32_t(3)); }))); });
(void)({ const Value t13670 = B12_12821; ({ const Value t13671[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B12_12821, NM(235), SITE(8790)))))), Value(1.0), wood4_12824}; invoke(t13670, NM(246), SITE(8791), t13671, uint32_t(4)); }); });
for (Walk t13672(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t13672.next();) { const Value t13673 = listOf(t13672.now()); Value x_12827 = element(t13673, 0.0); Value k_12828 = element(t13673, 1.0);
{
Value X_12829 = add(x_12827, Value((1.7 * std::sin((a2_12826 * num(k_12828)))))); double Y_12830 = (2.2 - (1.7 * std::cos((a2_12826 * num(k_12828)))));
(void)({ const Value t13674 = B12_12821; ({ const Value t13675[] = {listed({listed({listed({Value((num(x_12827) - 0.14)), Value(2.2)}), listed({Value((num(X_12829) - 0.14)), Value(Y_12830)})}), listed({listed({add(x_12827, Value(0.14)), Value(2.2)}), listed({add(X_12829, Value(0.14)), Value(Y_12830)})})}), Value(1.0), Value(0.8)}; invoke(t13674, NM(246), SITE(8792), t13675, uint32_t(3)); }); });
(void)({ const Value t13676 = B12_12821; ({ const Value t13677[] = {Value((num(X_12829) - 0.22)), Value((Y_12830 - 0.04)), Value(0.44), Value(0.07), red_12825}; invoke(t13676, NM(214), SITE(8793), t13677, uint32_t(5)); }); });
}
}
(void)({ const Value t13678 = B12_12821; ({ const Value t13679[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood4_12824, Value(false)}; invoke(t13678, NM(214), SITE(8794), t13679, uint32_t(6)); }); });
(void)({ const Value t13680 = B12_12821; ({ const Value t13681[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood4_12824, Value(false)}; invoke(t13680, NM(214), SITE(8795), t13681, uint32_t(6)); }); });
(void)({ const Value t13682 = B12_12821; ({ const Value t13683[] = {({ const Value t13684 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t13685[] = {Value(function(w893, "", 1, {}, 2))}; invoke(t13684, NM(16), SITE(8796), t13685, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t13682, NM(246), SITE(8797), t13683, uint32_t(3)); }); });
(void)({ const Value t13686 = B12_12821; ({ const Value t13687[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_12825}; invoke(t13686, NM(278), SITE(8798), t13687, uint32_t(2)); }); });
(void)({ r_12823; undefined; });
return undefined;
}
// function 31713
static Sleeper g945(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12961 = c[0]; 
Value s2_12962 = ({ const Value t14519 = S37_12961; ({ const Value t14520[] = {Value((-1.0)), Value(1.0)}; invoke(t14519, NM(919), SITE(9224), t14520, uint32_t(2)); }); }); Value f3_12963 = ({ const Value t14521 = S37_12961; ({ const Value t14522[] = {TX(459), null, made(SHAPE(194), {(less(s2_12962, Value(0.0), 1) ? Value((num(element(get(S37_12961, NM(322), SITE(9225)), 0.0)) - 1.0)) : add(element(get(S37_12961, NM(322), SITE(9226)), 1.0), Value(1.0))), get(S37_12961, NM(108), SITE(9227)), TX(966)})}; invoke(t14521, NM(921), SITE(9228), t14522, uint32_t(3)); }); }); Value b_12964 = ({ const Value t14523 = S37_12961; ({ const Value t14524[] = {TX(321), get(S37_12961, NM(7), SITE(9229)), get(S37_12961, NM(108), SITE(9230))}; invoke(t14523, NM(927), SITE(9231), t14524, uint32_t(3)); }); });
(void)({ const Value t14525 = s2_12962; set(f3_12963, NM(114), t14525, SITE(9232)); t14525; });
(void)(co_await Each{({ const Value t14526 = f3_12963; ({ const Value t14527[] = {Value(({ Value t14528 = get(S37_12961, NM(7), SITE(9233)); (num(t14528) - (num(s2_12962) * 1.5)); })), get(S37_12961, NM(108), SITE(9234)), made(SHAPE(181), {Value(0.9)})}; invoke(t14526, NM(918), SITE(9235), t14527, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14529 = S37_12961; ({ const Value t14530[] = {Value(2.0)}; invoke(t14529, NM(856), SITE(9236), t14530, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14531 = f3_12963; ({ const Value t14532[] = {Value(({ Value t14533 = get(S37_12961, NM(7), SITE(9237)); (num(t14533) - (num(s2_12962) * 0.4)); })), get(S37_12961, NM(108), SITE(9238)), made(SHAPE(181), {Value(0.4)})}; invoke(t14531, NM(918), SITE(9239), t14532, uint32_t(3)); }); })});
(void)({ const double t14534 = 1.0; set(f3_12963, NM(761), Value(t14534), SITE(9240)); t14534; });
(void)({ const Value t14535 = S37_12961; ({ const Value t14536[] = {TX(967), Value((-26.0)), f3_12963}; invoke(t14535, NM(902), SITE(9241), t14536, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14537 = S37_12961; ({ const Value t14538[] = {({ const Value t14539 = S37_12961; ({ const Value t14540[] = {Value(5.0), Value(10.0)}; invoke(t14539, NM(115), SITE(9242), t14540, uint32_t(2)); }); })}; invoke(t14537, NM(856), SITE(9243), t14538, uint32_t(1)); }); })});
(void)({ const double t14541 = 0.0; set(f3_12963, NM(761), Value(t14541), SITE(9244)); t14541; });
(void)({ const bool t14542 = true; set(b_12964, NM(928), Value(t14542), SITE(9245)); t14542; });
(void)(co_await Each{({ const Value t14543 = f3_12963; ({ const Value t14544[] = {(less(s2_12962, Value(0.0), 1) ? add(element(get(S37_12961, NM(322), SITE(9246)), 1.0), Value(1.0)) : Value((num(element(get(S37_12961, NM(322), SITE(9247)), 0.0)) - 1.0))), get(S37_12961, NM(108), SITE(9248)), made(SHAPE(181), {Value(3.0)})}; invoke(t14543, NM(918), SITE(9249), t14544, uint32_t(3)); }); })});
(void)({ const bool t14545 = true; set(f3_12963, NM(928), Value(t14545), SITE(9250)); t14545; });
co_return undefined;
}
Value w945(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g945(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31754
Value w956(const Call& c) { (void)c;     Value a2_12982 = c[0]; 
return ({ const Value t14613 = a2_12982; ({ const Value t14614[] = {Value((-1.0))}; invoke(t14613, NM(924), SITE(9290), t14614, uint32_t(1)); }); });
}
// function 32137
Value w1013(const Call& c) { (void)c;     Value q2_13102 = c[0]; 
return Value(({ const bool t15413 = true; set(q2_13102, NM(928), Value(t15413), SITE(9856)); t15413; }));
}
// function 32266
static Sleeper g1040(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_13154 = c.fn->held_()[0]; const Value S37_13147 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15697 = d_13154; ({ const Value t15698[] = {add(element(get(S37_13147, NM(322), SITE(10049)), 1.0), Value(7.0)), get(d_13154, NM(108), SITE(10050)), made(SHAPE(181), {Value(0.9)})}; invoke(t15697, NM(918), SITE(10051), t15698, uint32_t(3)); }); })});
(void)({ const bool t15699 = true; set(d_13154, NM(928), Value(t15699), SITE(10052)); t15699; });
co_return undefined;
}
Value w1040(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1040(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33325
static Sleeper g1179(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13468 = c[0]; 
Value a2_13469 = ({ const Value t17990 = S37_13468; ({ const Value t17991[] = {TX(718), TX(12)}; invoke(t17990, NM(920), SITE(11587), t17991, uint32_t(2)); }); }); Value D9_13470 = ({ const Value t17992[] = {S37_13468}; call(G.door_1111, undefined, t17992, uint32_t(1)); });
(void)(co_await Each{({ const Value t17993 = a2_13469; ({ const Value t17994[] = {Value(16.0), made(SHAPE(240), {Value(false)})}; invoke(t17993, NM(360), SITE(11588), t17994, uint32_t(2)); }); })});
(void)({ const double t17995 = 1.0; set(a2_13469, NM(145), Value(t17995), SITE(11589)); t17995; });
(void)(co_await Each{({ const Value t17996 = a2_13469; ({ const Value t17997[] = {D9_13470, get(G.Z_1127, NM(111), SITE(11590)), made(SHAPE(191), {Value(true)})}; invoke(t17996, NM(918), SITE(11591), t17997, uint32_t(3)); }); })});
(void)({ const Value t17998 = S37_13468; ({ const Value t17999[] = {TX(1139), Value((-20.0)), a2_13469}; invoke(t17998, NM(902), SITE(11592), t17999, uint32_t(3)); }); });
Value b_13471 = ({ const Value t18000 = S37_13468; ({ const Value t18001[] = {TX(907), TX(687)}; invoke(t18000, NM(920), SITE(11593), t18001, uint32_t(2)); }); });
(void)({ const Value t18002 = TX(626); set(b_13471, NM(57), t18002, SITE(11594)); t18002; });
(void)({ const Value t18003 = S37_13468; ({ const Value t18004[] = {TX(1053), Value((-8.0)), b_13471}; invoke(t18003, NM(902), SITE(11595), t18004, uint32_t(3)); }); });
{ Box* i_13472 = box(Value(0.0));
for (bool t18005 = false;; t18005 = true) { if (t18005) { i_13472 = box(i_13472->v); (i_13472->v = Value((num(i_13472->v) + 1.0)));
 } if (!less(i_13472->v, Value(3.0), 0)) break;
{
Value x_13473 = add(D9_13470, Value((truthy(double(i32(num(i_13472->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t18006 = S37_13468; ({ const Value t18007[] = {({ const Value t18008 = a2_13469; ({ const Value t18009[] = {x_13473, get(G.Z_1127, NM(111), SITE(11596)), made(SHAPE(191), {Value(true)})}; invoke(t18008, NM(918), SITE(11597), t18009, uint32_t(3)); }); }), ({ const Value t18010 = Value(function(w1180, "", 0, {S37_13468, b_13471, x_13473, Value(reinterpret_cast<uint64_t>(i_13472), 0)}, 0)); call(t18010, undefined, nullptr, uint32_t(0)); })}; invoke(t18006, NM(270), SITE(11598), t18007, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t18011 = S37_13468; ({ const Value t18012[] = {Value(0.5)}; invoke(t18011, NM(221), SITE(11599), t18012, uint32_t(1)); }); }))) {
{
(void)({ const Value t18013 = S37_13468; ({ const Value t18014[] = {TX(967), Value((-12.0)), a2_13469}; invoke(t18013, NM(902), SITE(11600), t18014, uint32_t(3)); }); });
(void)({ const double t18015 = 0.0; set(a2_13469, NM(145), Value(t18015), SITE(11601)); t18015; });
(void)({ const Value t18016 = S37_13468; ({ const Value t18017[] = {TX(694), add(get(a2_13469, NM(7), SITE(11602)), Value(0.4)), get(G.Z_1127, NM(111), SITE(11603)), Value(60.0)}; invoke(t18016, NM(933), SITE(11604), t18017, uint32_t(4)); }); });
(void)({ const Value t18018 = S37_13468; ({ const Value t18019[] = {TX(694), add(get(a2_13469, NM(7), SITE(11605)), Value(0.7)), get(G.Z_1127, NM(111), SITE(11606)), Value(60.0)}; invoke(t18018, NM(933), SITE(11607), t18019, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18020 = a2_13469; ({ const Value t18021[] = {TX(1005), Value(1.6)}; invoke(t18020, NM(922), SITE(11608), t18021, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18022 = S37_13468; ({ const Value t18023[] = {({ const Value t18024 = a2_13469; ({ const Value t18025[] = {TX(790), Value(3.0)}; invoke(t18024, NM(922), SITE(11609), t18025, uint32_t(2)); }); }), ({ const Value t18026 = b_13471; ({ const Value t18027[] = {TX(762), Value(3.0)}; invoke(t18026, NM(922), SITE(11610), t18027, uint32_t(2)); }); })}; invoke(t18022, NM(270), SITE(11611), t18023, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18028 = a2_13469; ({ const Value t18029[] = {TX(1059), Value(3.0)}; invoke(t18028, NM(922), SITE(11612), t18029, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18030 = b_13471; ({ const Value t18031[] = {TX(470), Value(1.6)}; invoke(t18030, NM(922), SITE(11613), t18031, uint32_t(2)); }); })});
(void)({ const Value t18032 = S37_13468; ({ const Value t18033[] = {({ const Value t18034 = a2_13469; invoke(t18034, NM(447), SITE(11614), nullptr, uint32_t(0)); })}; invoke(t18032, NM(317), SITE(11615), t18033, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18035 = b_13471; invoke(t18035, NM(447), SITE(11616), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t18036 = a2_13469; ({ const Value t18037[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18036, NM(924), SITE(11617), t18037, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18038 = b_13471; ({ const Value t18039[] = {TX(1040), Value(3.0)}; invoke(t18038, NM(922), SITE(11618), t18039, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18040 = b_13471; ({ const Value t18041[] = {TX(923), Value(2.4)}; invoke(t18040, NM(922), SITE(11619), t18041, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18042 = b_13471; invoke(t18042, NM(447), SITE(11620), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1179(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1179(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33495
static Sleeper g1190(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13501 = c[0]; 
Value l_13502 = Value(array());
{ double i_13506 = 0.0;
for (; (i_13506 < 5.0); (i_13506 = (i_13506 + 1.0))) {
(void)({ const Value t18400 = l_13502; ({ const Value t18401[] = {({ const Value t18402 = S37_13501; ({ const Value t18403[] = {TX(1149), null, made(SHAPE(185), {Value(({ double t18404 = (num(element(get(S37_13501, NM(322), SITE(11864)), 0.0)) - 1.0); (t18404 - (i_13506 * 1.3)); })), Value(({ double t18405 = (num(get(S37_13501, NM(108), SITE(11865))) - 0.3); (t18405 + (i_13506 * 0.12)); })), ({ const Value t18406 = S37_13501; ({ const Value t18407[] = {Value(0.75), Value(1.1)}; invoke(t18406, NM(115), SITE(11866), t18407, uint32_t(2)); }); })})}; invoke(t18402, NM(921), SITE(11867), t18403, uint32_t(3)); }); })}; invoke(t18400, NM(2), SITE(11868), t18401, uint32_t(1)); }); });
} }
(void)({ const Value t18408 = S37_13501; ({ const Value t18409[] = {TX(1149), Value((-8.0)), element(l_13502, 0.0)}; invoke(t18408, NM(902), SITE(11869), t18409, uint32_t(3)); }); });
Value a2_13503 = ({ const Value t18410 = S37_13501; ({ const Value t18411[] = {TX(684), TX(9)}; invoke(t18410, NM(920), SITE(11870), t18411, uint32_t(2)); }); });
(void)({ const Value t18412 = TX(51); set(a2_13503, NM(57), t18412, SITE(11871)); t18412; });
(void)({ const Value t18414 = ({ const Value t18413 = TX(919); set(a2_13503, NM(113), t18413, SITE(11872)); t18413; }); set(a2_13503, NM(458), t18414, SITE(11873)); t18414; });
(void)({ const Value t18415 = S37_13501; ({ const Value t18416[] = {({ const Value t18417 = a2_13503; ({ const Value t18418[] = {add(get(S37_13501, NM(7), SITE(11874)), Value(2.0)), get(S37_13501, NM(108), SITE(11875)), made(SHAPE(204), {Value(true)})}; invoke(t18417, NM(918), SITE(11876), t18418, uint32_t(3)); }); })}; invoke(t18415, NM(317), SITE(11877), t18416, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18419 = S37_13501; ({ Arr* t18420 = array(1); spread(t18420, ({ const Value t18421 = l_13502; ({ const Value t18422[] = {Value(function(w1191, "", 2, {S37_13501}, 2))}; invoke(t18421, NM(16), SITE(11878), t18422, uint32_t(1)); }); })); const Value t18420r = invoke(t18419, NM(270), SITE(11879), t18420->a, uint32_t(t18420->n)); keep(t18420); t18420r; }); })});
(void)({ const Value t18423 = S37_13501; ({ const Value t18424[] = {TX(986), Value((-10.0)), a2_13503}; invoke(t18423, NM(902), SITE(11880), t18424, uint32_t(3)); }); });
Value f3_13504 = ({ const Value t18425 = S37_13501; ({ const Value t18426[] = {TX(928), Value((num(get(a2_13503, NM(7), SITE(11881))) - 0.3)), Value((num(get(S37_13501, NM(108), SITE(11882))) - 0.1))}; invoke(t18425, NM(927), SITE(11883), t18426, uint32_t(3)); }); });
(void)({ const Value t18427 = ({ 0.0; undefined; }); set(a2_13503, NM(57), t18427, SITE(11884)); t18427; });
(void)({ const double t18428 = 0.0; set(a2_13503, NM(458), Value(t18428), SITE(11885)); t18428; });
(void)({ const Value t18429 = S37_13501; ({ const Value t18430[] = {({ const Value t18431 = a2_13503; ({ const Value t18432[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18431, NM(924), SITE(11886), t18432, uint32_t(2)); }); })}; invoke(t18429, NM(317), SITE(11887), t18430, uint32_t(1)); }); });
{ double r_13509 = 0.0;
for (; (r_13509 < 4.0); (r_13509 = (r_13509 + 1.0))) {
{
(void)(co_await Each{({ const Value t18434 = S37_13501; ({ Arr* t18435 = array(1); spread(t18435, ({ const Value t18436 = l_13502; ({ const Value t18437[] = {Value(function(w1192, "", 1, {f3_13504, S37_13501}, 2))}; invoke(t18436, NM(16), SITE(11888), t18437, uint32_t(1)); }); })); const Value t18435r = invoke(t18434, NM(270), SITE(11889), t18435->a, uint32_t(t18435->n)); keep(t18435); t18435r; }); })});
if (truthy(({ const Value t18438 = S37_13501; ({ const Value t18439[] = {Value(0.6)}; invoke(t18438, NM(221), SITE(11890), t18439, uint32_t(1)); }); }))) {
(void)({ const Value t18440 = S37_13501; ({ const Value t18441[] = {TX(1149), Value((-10.0)), ({ const Value t18442 = S37_13501; ({ const Value t18443[] = {l_13502}; invoke(t18442, NM(919), SITE(11891), t18443, uint32_t(1)); }); })}; invoke(t18440, NM(902), SITE(11892), t18441, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t18446 = get(S37_13501, NM(846), SITE(11893)); !truthy(t18446) ? t18446 : ({ const Value t18444 = S37_13501; ({ const Value t18445[] = {Value(0.7)}; invoke(t18444, NM(221), SITE(11894), t18445, uint32_t(1)); }); }); }))) {
{
Value b_13511 = element(l_13502, 0.0);
(void)({ const Value t18447 = TX(1149); set(b_13511, NM(946), t18447, SITE(11895)); t18447; });
(void)(co_await Each{({ const Value t18448 = b_13511; ({ const Value t18449[] = {Value((num(get(get(S37_13501, NM(846), SITE(11896)), NM(7), SITE(11897))) - 1.0)), get(G.Z_1127, NM(197), SITE(11898)), made(SHAPE(181), {Value(2.0)})}; invoke(t18448, NM(918), SITE(11899), t18449, uint32_t(3)); }); })});
(void)({ const Value t18450 = TX(1150); set(b_13511, NM(946), t18450, SITE(11900)); t18450; });
(void)({ const double t18451 = (num(get(get(S37_13501, NM(846), SITE(11901)), NM(108), SITE(11902))) - 0.05); set(b_13511, NM(108), Value(t18451), SITE(11903)); t18451; });
(void)({ const double t18452 = (num(get(get(S37_13501, NM(846), SITE(11904)), NM(7), SITE(11905))) - 0.2); set(b_13511, NM(7), Value(t18452), SITE(11906)); t18452; });
(void)({ const double t18453 = 1.2; set(b_13511, NM(635), Value(t18453), SITE(11907)); t18453; });
(void)(co_await Each{({ const Value t18454 = S37_13501; ({ const Value t18455[] = {Value(function(w1194, "", 0, {S37_13501}, 2)), Value(16.0)}; invoke(t18454, NM(935), SITE(11908), t18455, uint32_t(2)); }); })});
(void)({ const Value t18456 = S37_13501; ({ const Value t18457[] = {TX(1149), Value((-6.0)), b_13511}; invoke(t18456, NM(902), SITE(11909), t18457, uint32_t(3)); }); });
(void)({ const double t18458 = 0.0; set(b_13511, NM(635), Value(t18458), SITE(11910)); t18458; });
(void)({ const Value t18459 = get(G.Z_1127, NM(197), SITE(11911)); set(b_13511, NM(108), t18459, SITE(11912)); t18459; });
}
}
(void)({ const bool t18460 = true; set(f3_13504, NM(928), Value(t18460), SITE(11913)); t18460; });
Value m3_13505 = ({ const Value t18461 = S37_13501; ({ const Value t18462[] = {TX(907), TX(9)}; invoke(t18461, NM(920), SITE(11914), t18462, uint32_t(2)); }); });
(void)({ const Value t18463 = TX(626); set(m3_13505, NM(57), t18463, SITE(11915)); t18463; });
(void)(co_await Each{({ const Value t18464 = m3_13505; ({ const Value t18465[] = {add(get(S37_13501, NM(7), SITE(11916)), Value(2.6)), get(S37_13501, NM(108), SITE(11917)), made(SHAPE(191), {Value(true)})}; invoke(t18464, NM(918), SITE(11918), t18465, uint32_t(3)); }); })});
(void)({ const Value t18466 = S37_13501; ({ const Value t18467[] = {TX(1053), Value((-8.0)), m3_13505}; invoke(t18466, NM(902), SITE(11919), t18467, uint32_t(3)); }); });
(void)({ const Value t18468 = l_13502; ({ const Value t18469[] = {Value(function(w1195, "", 1, {}, 2))}; invoke(t18468, NM(21), SITE(11920), t18469, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18470 = S37_13501; ({ Arr* t18471 = array(2); t18471->push(({ const Value t18472 = m3_13505; ({ const Value t18473[] = {TX(627), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t18472, NM(922), SITE(11921), t18473, uint32_t(3)); }); })); spread(t18471, ({ const Value t18474 = l_13502; ({ const Value t18475[] = {Value(function(w1196, "", 1, {S37_13501}, 2))}; invoke(t18474, NM(16), SITE(11922), t18475, uint32_t(1)); }); })); const Value t18471r = invoke(t18470, NM(270), SITE(11923), t18471->a, uint32_t(t18471->n)); keep(t18471); t18471r; }); })});
(void)(co_await Each{({ const Value t18476 = m3_13505; ({ const Value t18477[] = {TX(762), Value(3.0)}; invoke(t18476, NM(922), SITE(11924), t18477, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18478 = m3_13505; ({ const Value t18479[] = {Value(1.0)}; invoke(t18478, NM(924), SITE(11925), t18479, uint32_t(1)); }); })});
co_return undefined;
}
Value w1190(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1190(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34032
static Sleeper g1255(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13641 = c[0]; 
Value g_13642 = ({ const Value t19394[] = {S37_13641}; call(G.truck_1119, undefined, t19394, uint32_t(1)); }); Value a2_13643 = ({ const Value t19395 = S37_13641; ({ const Value t19396[] = {TX(689), TX(9)}; invoke(t19395, NM(920), SITE(12538), t19396, uint32_t(2)); }); });
if (!truthy(g_13642)) {
{
(void)(co_await Each{({ const Value t19397 = a2_13643; ({ const Value t19398[] = {get(S37_13641, NM(7), SITE(12539)), get(G.Z_1127, NM(111), SITE(12540))}; invoke(t19397, NM(918), SITE(12541), t19398, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19399[] = {S37_13641, a2_13643, Value(14.0)}; call(G.idle_6078, undefined, t19399, uint32_t(3)); })});
(void)(co_await Each{({ const Value t19400 = a2_13643; ({ const Value t19401[] = {Value(1.0)}; invoke(t19400, NM(924), SITE(12542), t19401, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t19403 = listOf(({ const Value t19402[] = {S37_13641, g_13642}; call(G.ends_1120, undefined, t19402, uint32_t(2)); })); Value b_13644 = element(t19403, 0.0); Value f3_13645 = element(t19403, 1.0);
for (Walk t19404(listed({Value(0.82), Value(0.4), Value(0.18)})); t19404.next();) { Value u_13646 = t19404.now();
{
(void)(co_await Each{({ const Value t19405 = a2_13643; ({ const Value t19406[] = {add(b_13644, Value(((num(f3_13645) - num(b_13644)) * num(u_13646)))), Value(21.0)}; invoke(t19405, NM(918), SITE(12543), t19406, uint32_t(2)); }); })});
(void)({ const double t19409 = (truthy(({ const Value t19407 = S37_13641; ({ const Value t19408[] = {Value(0.5)}; invoke(t19407, NM(221), SITE(12544), t19408, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_13643, NM(114), Value(t19409), SITE(12545)); t19409; });
(void)(co_await Each{({ const Value t19410 = a2_13643; ({ const Value t19411[] = {TX(765), Value(1.6)}; invoke(t19410, NM(922), SITE(12546), t19411, uint32_t(2)); }); })});
(void)({ const Value t19412 = S37_13641; ({ const Value t19413[] = {TX(984), Value((-24.0)), a2_13643, Value(0.1)}; invoke(t19412, NM(902), SITE(12547), t19413, uint32_t(4)); }); });
if (truthy(({ const Value t19414 = S37_13641; ({ const Value t19415[] = {Value(0.5)}; invoke(t19414, NM(221), SITE(12548), t19415, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19416 = a2_13643; ({ const Value t19417[] = {TX(789), Value(2.4)}; invoke(t19416, NM(922), SITE(12549), t19417, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t19418 = a2_13643; ({ const Value t19419[] = {TX(762), Value(2.0)}; invoke(t19418, NM(922), SITE(12550), t19419, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19420 = a2_13643; ({ const Value t19421[] = {Value(1.0)}; invoke(t19420, NM(924), SITE(12551), t19421, uint32_t(1)); }); })});
co_return undefined;
}
Value w1255(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1255(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36500
Value w1414(const Call& c) { (void)c;     Value a2_14151 = c[0]; 
return ({ const Value t22550 = a2_14151; ({ const Value t22551[] = {TX(60), Value(5.0)}; invoke(t22550, NM(922), SITE(14560), t22551, uint32_t(2)); }); });
}
// function 36735
static Sleeper g1453(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14240 = c.fn->held_()[0]; const Value a2_14241 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23114 = S37_14240; ({ const Value t23115[] = {Value(1.0)}; invoke(t23114, NM(856), SITE(14951), t23115, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23116 = a2_14241; ({ const Value t23117[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t23116, NM(924), SITE(14952), t23117, uint32_t(2)); }); })});
co_return undefined;
}
Value w1453(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1453(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39396
Value w1501(const Call& c) { (void)c;   const Value c2_14495 = c.fn->held_()[0]; const Value q2_14501 = c.fn->held_()[1]; const double turn5_14520 = num(c.fn->held_()[2]); const Value f3_14552 = c.fn->held_()[3];   
(void)({ const Value t23834 = c2_14495; ({ Arr* t23835 = array(1); spread(t23835, get(q2_14501, NM(221), SITE(15567))); const Value t23835r = invoke(t23834, NM(180), SITE(15568), t23835->a, uint32_t(t23835->n)); keep(t23835); t23835r; }); });
(void)({ const Value t23836 = c2_14495; ({ const Value t23837[] = {Value(turn5_14520)}; invoke(t23836, NM(556), SITE(15569), t23837, uint32_t(1)); }); });
(void)call(f3_14552, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 39561
Value w1513(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_14501 = c.fn->held_()[0]; const Value C5_14504 = c.fn->held_()[1]; const Value c2_14495 = c.fn->held_()[2]; const Value o_14500 = c.fn->held_()[3]; const bool big3_14506 = truthy(c.fn->held_()[4]); const Value name_14496 = c.fn->held_()[5];   
if (truthy(get(q2_14501, NM(998), SITE(15700)))) {
{
(void)({ const Value t23964 = get(C5_14504, NM(181), SITE(15701)); set(c2_14495, NM(25), t23964, SITE(15702)); t23964; });
(void)({ const Value t23965 = c2_14495; ({ const Value t23966[] = {get(q2_14501, NM(96), SITE(15703))}; invoke(t23965, NM(161), SITE(15704), t23966, uint32_t(1)); }); });
}
}
(void)f1510(TX(572), q2_14501, big3_14506, name_14496, c2_14495, C5_14504);
if (truthy(get(o_14500, NM(661), SITE(15705)))) {
{
(void)({ const Value t23967 = c2_14495; invoke(t23967, NM(31), SITE(15706), nullptr, uint32_t(0)); });
(void)({ const Value t23968 = c2_14495; ({ const Value t23969[] = {get(q2_14501, NM(96), SITE(15707))}; invoke(t23968, NM(290), SITE(15708), t23969, uint32_t(1)); }); });
(void)({ const Value t23970 = get(C5_14504, NM(183), SITE(15709)); set(c2_14495, NM(25), t23970, SITE(15710)); t23970; });
(void)({ const Value t23971 = c2_14495; ({ const Value t23972[] = {({ Value t23974 = G.PATCH_1207; element(t23974, ({ Value t23973 = get(o_14500, NM(661), SITE(15711)); Jmod(num(t23973), num(lengthOf(G.PATCH_1207, SITE(15712)))); })); })}; invoke(t23971, NM(161), SITE(15713), t23972, uint32_t(1)); }); });
(void)({ const Value t23975 = c2_14495; invoke(t23975, NM(38), SITE(15714), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t23976 = get(q2_14501, NM(1013), SITE(15715)); !truthy(t23976) ? t23976 : Value(big3_14506); }))) {
{
(void)({ const Value t23977 = get(C5_14504, NM(217), SITE(15716)); set(c2_14495, NM(158), t23977, SITE(15717)); t23977; });
(void)({ const double t23978 = 0.06; set(c2_14495, NM(162), Value(t23978), SITE(15718)); t23978; });
(void)({ const Value t23979 = c2_14495; ({ const Value t23980[] = {get(q2_14501, NM(1013), SITE(15719))}; invoke(t23979, NM(163), SITE(15720), t23980, uint32_t(1)); }); });
}
}
return undefined;
}
// function 40116
Value w1520(const Call& c) { (void)c;     Value f3_14661 = c[0]; 
return ({ const Value t24268 = get(f3_14661, NM(246), SITE(16015)); ({ const Value t24269[] = {Value(function(w1521, "", 1, {f3_14661}, 2))}; invoke(t24268, NM(16), SITE(16016), t24269, uint32_t(1)); }); });
}
// function 44664
Value w1619(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15506 = c.fn->held_()[0];  Value q2_15522 = c[0]; 
Value P14_15523 = construct(G.Points_1225, nullptr, uint32_t(0));
(void)f1570(P14_15523, get(q2_15522, NM(244), SITE(16916)), ax2_15506, undefined);
Value n3_15524 = ({ const Value t25836 = get(P14_15523, NM(270), SITE(16917)); invoke(t25836, NM(637), SITE(16918), nullptr, uint32_t(0)); }); Value X_15525 = ({ const Value t25837 = n3_15524; ({ const Value t25838[] = {Value(function(w1620, "", 1, {}, 2))}; invoke(t25837, NM(16), SITE(16919), t25838, uint32_t(1)); }); }); Value Y_15526 = ({ const Value t25839 = n3_15524; ({ const Value t25840[] = {Value(function(w1621, "", 1, {}, 2))}; invoke(t25839, NM(16), SITE(16920), t25840, uint32_t(1)); }); }); Value b_15527 = listed({({ const Value t25841 = global(NM(14), SITE(16921)); ({ Arr* t25842 = array(1); spread(t25842, X_15525); const Value t25842r = invoke(t25841, NM(287), SITE(16922), t25842->a, uint32_t(t25842->n)); keep(t25842); t25842r; }); }), ({ const Value t25843 = global(NM(14), SITE(16923)); ({ Arr* t25844 = array(1); spread(t25844, Y_15526); const Value t25844r = invoke(t25843, NM(287), SITE(16924), t25844->a, uint32_t(t25844->n)); keep(t25844); t25844r; }); }), ({ const Value t25845 = global(NM(14), SITE(16925)); ({ Arr* t25846 = array(1); spread(t25846, X_15525); const Value t25846r = invoke(t25845, NM(288), SITE(16926), t25846->a, uint32_t(t25846->n)); keep(t25846); t25846r; }); }), ({ const Value t25847 = global(NM(14), SITE(16927)); ({ Arr* t25848 = array(1); spread(t25848, Y_15526); const Value t25848r = invoke(t25847, NM(288), SITE(16928), t25848->a, uint32_t(t25848->n)); keep(t25848); t25848r; }); })}); Value p_15528 = f1614(get(q2_15522, NM(244), SITE(16929)), ax2_15506); Value o_15529 = ({ const Value t25849[] = {p_15528}; construct(global(NM(369), SITE(16930)), t25849, uint32_t(1)); });
(void)({ const Value t25850 = o_15529; ({ const Value t25851[] = {Value((num(element(b_15527, 0.0)) - 60.0)), Value((num(element(b_15527, 1.0)) - 60.0)), Value((({ Value t25852 = element(b_15527, 2.0); (num(t25852) - num(element(b_15527, 0.0))); }) + 120.0)), Value((({ Value t25853 = element(b_15527, 3.0); (num(t25853) - num(element(b_15527, 1.0))); }) + 120.0))}; invoke(t25850, NM(214), SITE(16931), t25851, uint32_t(4)); }); });
return ({ Obj* t25854 = object(4); copyInto(t25854, q2_15522); t25854->put(NM(221), p_15528); t25854->put(NM(112), o_15529); t25854->put(NM(96), b_15527); Value{t25854}; });
}
// function 45985
Value w1695(const Call& c) { (void)c;     Value t_15951 = c[0]; 
return ({ const Value t27494 = regex(TX(1591), ""); ({ const Value t27495[] = {t_15951}; invoke(t27494, NM(210), SITE(18241), t27495, uint32_t(1)); }); });
}
// retire 47434
Value f1714(Value can5_16321, Value g_16322) { Globals& G = *now_; 
if (truthy(({ const Value t27984 = can5_16321; !truthy(t27984) ? t27984 : get(can5_16321, NM(27), SITE(18321)); }))) {
{
Value q2_16323 = made(SHAPE(312), {can5_16321, g_16322, call(G.now2_1399, undefined, nullptr, uint32_t(0))});
(void)({ const Value t27985 = G.old_1397; ({ const Value t27986[] = {q2_16323}; invoke(t27985, NM(2), SITE(18322), t27986, uint32_t(1)); }); });
(void)(G.held2_1398 = ({ Value t27988 = G.held2_1398; add(t27988, ({ const Value t27987[] = {q2_16323}; call(G.size_1400, undefined, t27987, uint32_t(1)); })); }));
}
}
return undefined;
}
// blown 52001
Value f1784(Value p_17090, Value s2_17091) { Globals& G = *now_; if (missing(s2_17091)) s2_17091 = Value(object()); 
(void)f1767(p_17090, Value(1.0), made(SHAPE(331), {Value(0.0), TX(1685)}));
double a2_17092 = (-0.36); Value t_17093 = ({ const Value t29481 = get(s2_17091, NM(122), SITE(19232)); truthy(t29481) ? t29481 : Value(0.0); }); Value on13_17094 = get(s2_17091, NM(336), SITE(19233));
{ double q2_17097 = 0.0;
for (; (q2_17097 < 4.0); (q2_17097 = (q2_17097 + 1.0))) {
{
double x_17098 = ((a2_17092 + 0.1) + (q2_17097 * 0.125));
(void)({ const Value t29483 = p_17090; ({ const Value t29484[] = {glue({TX(1643), Value((x_17098 + 0.03)), TX(1646), Value((x_17098 + 0.02)), TX(1686), Value((x_17098 - 0.05)), TX(1687), Value((x_17098 - 0.13)), TX(1688), Value((x_17098 - 0.16)), TX(1689)}), Value(0.0), G.INK4_1561, Value(0.062)}; invoke(t29483, NM(217), SITE(19234), t29484, uint32_t(4)); }); });
(void)({ const Value t29485 = p_17090; ({ const Value t29486[] = {glue({TX(1643), Value((x_17098 + 0.03)), TX(1646), Value((x_17098 + 0.02)), TX(1686), Value((x_17098 - 0.05)), TX(1687), Value((x_17098 - 0.13)), TX(1688), Value((x_17098 - 0.16)), TX(1689)}), Value(0.0), TX(1690), Value(0.046)}; invoke(t29485, NM(217), SITE(19235), t29486, uint32_t(4)); }); });
(void)({ const Value t29487 = p_17090; ({ const Value t29488[] = {Value((x_17098 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(1691), G.INK4_1561, Value(0.003)}; invoke(t29487, NM(216), SITE(19236), t29488, uint32_t(7)); }); });
if (truthy(({ const Value t29490 = on13_17094; !truthy(t29490) ? t29490 : Value((std::sin(({ double t29489 = (num(t_17093) * 40.0); (t29489 + (q2_17097 * 9.0)); })) > 0.1)); }))) {
{
double h4_17099 = (0.1 + (0.09 * std::fabs(std::sin(({ double t29491 = (num(t_17093) * 53.0); (t29491 + (q2_17097 * 5.0)); })))));
(void)({ const Value t29492 = p_17090; ({ const Value t29493[] = {glue({TX(1643), Value((x_17098 - 0.185)), TX(1692), Value((x_17098 - 0.2)), TX(197), Value((0.45 + (h4_17099 * 0.6))), TX(197), Value((x_17098 - 0.19)), TX(197), Value((0.45 + h4_17099)), TX(1525), Value((x_17098 - 0.15)), TX(197), Value((0.45 + (h4_17099 * 0.6))), TX(197), Value((x_17098 - 0.14)), TX(1693)}), TX(1694), Value(0.0)}; invoke(t29492, NM(217), SITE(19237), t29493, uint32_t(3)); }); });
(void)({ const Value t29494 = p_17090; ({ const Value t29495[] = {glue({TX(1643), Value((x_17098 - 0.175)), TX(1692), Value((x_17098 - 0.18)), TX(197), Value((0.45 + (h4_17099 * 0.4))), TX(197), Value((x_17098 - 0.175)), TX(197), Value((0.45 + (h4_17099 * 0.6))), TX(1525), Value((x_17098 - 0.155)), TX(197), Value((0.45 + (h4_17099 * 0.4))), TX(197), Value((x_17098 - 0.15)), TX(1693)}), TX(1695), Value(0.0)}; invoke(t29494, NM(217), SITE(19238), t29495, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t29496 = p_17090; ({ const Value t29497[] = {Value((a2_17092 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t29498 = p_17090; ({ const Value t29499[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(1626)}), listed({Value(0.6), TX(1696)}), listed({Value(1.0), TX(1697)})}; invoke(t29498, NM(236), SITE(19239), t29499, uint32_t(7)); }); }), G.INK4_1561, Value(0.025)}; invoke(t29496, NM(126), SITE(19240), t29497, uint32_t(7)); }); });
{ double e_17100 = 0.0;
for (; (e_17100 < 8.0); (e_17100 = (e_17100 + 1.0))) {
(void)({ const Value t29501 = p_17090; ({ const Value t29502[] = {listed({listed({Value(((a2_17092 + 0.1) + (e_17100 * 0.062))), Value(0.515)}), listed({Value(((a2_17092 + 0.1) + (e_17100 * 0.062))), Value(0.685)})}), TX(1698), Value(0.009)}; invoke(t29501, NM(183), SITE(19241), t29502, uint32_t(3)); }); });
} }
(void)({ const Value t29503 = p_17090; ({ const Value t29504[] = {Value((a2_17092 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(1636)}; invoke(t29503, NM(126), SITE(19242), t29504, uint32_t(5)); }); });
(void)({ const Value t29505 = p_17090; ({ const Value t29506[] = {glue({TX(1643), Value((a2_17092 + 0.14)), TX(1699), Value((a2_17092 + 0.12)), TX(1700), Value((a2_17092 + 0.3)), TX(1701), Value((a2_17092 + 0.56)), TX(1702), Value((a2_17092 + 0.58)), TX(1703)}), TX(1628), G.INK4_1561, Value(0.012)}; invoke(t29505, NM(217), SITE(19243), t29506, uint32_t(4)); }); });
(void)({ const Value t29507 = p_17090; ({ const Value t29508[] = {glue({TX(1643), Value((a2_17092 + 0.16)), TX(1704), Value((a2_17092 + 0.16)), TX(1705), Value((a2_17092 + 0.3)), TX(1706)}), Value(0.0), TX(1707), Value(0.012)}; invoke(t29507, NM(217), SITE(19244), t29508, uint32_t(4)); }); });
(void)({ const Value t29509 = p_17090; ({ const Value t29510[] = {Value((a2_17092 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(1635)}; invoke(t29509, NM(126), SITE(19245), t29510, uint32_t(5)); }); });
for (Walk t29511(listed({Value(0.795), Value(0.855), Value(0.915)})); t29511.next();) { Value y_17101 = t29511.now();
(void)({ const Value t29512 = p_17090; ({ const Value t29513[] = {Value((a2_17092 + 0.562)), y_17101, Value(0.021), TX(1661), G.INK4_1561, Value(0.003)}; invoke(t29512, NM(112), SITE(19246), t29513, uint32_t(6)); }); });
}
(void)({ const Value t29514 = p_17090; ({ const Value t29515[] = {listed({listed({Value((a2_17092 + 0.54)), Value(0.752)}), listed({Value((a2_17092 + 0.67)), Value(0.752)}), listed({Value((a2_17092 + 0.585)), Value(0.79)})}), TX(1708), TX(1709), Value(0.004)}; invoke(t29514, NM(221), SITE(19247), t29515, uint32_t(4)); }); });
for (Walk t29516(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t29516.next();) { const Value t29517 = listOf(t29516.now()); Value x_17102 = element(t29517, 0.0); Value y_17103 = element(t29517, 1.0);
(void)({ const Value t29518 = p_17090; ({ const Value t29519[] = {add(Value(a2_17092), x_17102), y_17103, Value(0.003), TX(1709), Value(0.0)}; invoke(t29518, NM(112), SITE(19248), t29519, uint32_t(5)); }); });
}
double b_17095 = 0.385;
(void)({ const Value t29520 = p_17090; ({ const Value t29521[] = {Value((b_17095 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(1710), G.INK4_1561, Value(0.035)}; invoke(t29520, NM(126), SITE(19249), t29521, uint32_t(7)); }); });
{ double y_17104 = 0.16;
for (; (y_17104 < 0.61); (void)(y_17104 = (y_17104 + 0.03))) {
(void)({ const Value t29523 = p_17090; ({ const Value t29524[] = {listed({listed({Value((b_17095 - 0.018)), Value(({ double t29525 = y_17104; (t29525 + (truthy(on13_17094) ? Jmod((num(t_17093) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_17095 + 0.048)), Value(({ double t29526 = y_17104; (t29526 + (truthy(on13_17094) ? Jmod((num(t_17093) * 3.0), 0.03) : 0.0)); }))})}), TX(1711), Value(0.007)}; invoke(t29523, NM(183), SITE(19250), t29524, uint32_t(3)); }); });
} }
for (Walk t29527(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t29527.next();) { const Value t29528 = listOf(t29527.now()); Value y_17105 = element(t29528, 0.0); Value r_17106 = element(t29528, 1.0);
(void)({ const Value t29529 = p_17090; ({ const Value t29530[] = {Value((b_17095 - 0.03)), Value((num(y_17105) - num(r_17106))), Value(0.09), Value((num(r_17106) * 2.0)), TX(1661), G.INK4_1561, Value(0.015)}; invoke(t29529, NM(126), SITE(19251), t29530, uint32_t(7)); }); });
}
if (!equal(get(s2_17091, NM(1276), SITE(19252)), Value(0.0))) {
(void)({ const Value t29531 = p_17090; ({ const Value t29532[] = {Value((b_17095 + 0.03)), Value(0.42), Value(function(w1785, "", 1, {}, 2))}; invoke(t29531, NM(431), SITE(19253), t29532, uint32_t(3)); }); });
}
(void)({ const Value t29533 = p_17090; ({ const Value t29534[] = {Value((a2_17092 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(1676), Value(0.0)}; invoke(t29533, NM(126), SITE(19254), t29534, uint32_t(6)); }); });
Value R3_17096 = ({ const Value t29535[] = {Value(8.0)}; call(G.rng_1562, undefined, t29535, uint32_t(1)); });
{ double n3_17109 = 0.0;
for (; (n3_17109 < 12.0); (n3_17109 = (n3_17109 + 1.0))) {
{
double x_17110 = ((a2_17092 + 0.06) + (num(call(R3_17096, undefined, nullptr, uint32_t(0))) * 0.5)); double y_17111 = (0.275 + (num(call(R3_17096, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t29537 = p_17090; ({ const Value t29538[] = {listed({listed({Value(x_17110), Value(y_17111)}), listed({Value(((x_17110 + 0.02) + (num(call(R3_17096, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_17111 + ((num(call(R3_17096, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(1712), Value(0.0025)}; invoke(t29537, NM(183), SITE(19255), t29538, uint32_t(3)); }); });
}
} }
(void)({ const Value t29539[] = {p_17090, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_1569, undefined, t29539, uint32_t(3)); });
(void)({ const Value t29540 = p_17090; ({ const Value t29541[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(1665), Value(0.0), Value(0.008)}; invoke(t29540, NM(126), SITE(19256), t29541, uint32_t(7)); }); });
(void)({ const Value t29542 = p_17090; ({ const Value t29543[] = {TX(1713), Value(0.0), TX(1665), Value(0.007)}; invoke(t29542, NM(217), SITE(19257), t29543, uint32_t(4)); }); });
if ((({ Value t29544 = get(p_17090, NM(135), SITE(19258)); (num(t29544) * num(get(G.Pen2_1496, NM(108), SITE(19259)))); }) > 190.0)) {
(void)({ const Value t29545 = p_17090; ({ const Value t29546[] = {TX(1714), Value((-0.025)), Value(0.132), Value(0.034), TX(1668), TX(11), Value(600.0)}; invoke(t29545, NM(122), SITE(19260), t29546, uint32_t(7)); }); });
}
return undefined;
}
Value w1784(const Call& c) { (void)c;  return Value(f1784(c[0], c[1])); }
// function 53225
Value w1886(const Call& c) { (void)c;   const Value Q2_17733 = c.fn->held_()[0];  Value i_17827 = c[0]; 
return Value((28.35 - (Jmin(0.0, num(get(element(Q2_17733, i_17827), NM(1307), SITE(20029)))) * 0.9)));
}
// function 53261
Value w1912(const Call& c) { (void)c;   const Value z0_17873 = c.fn->held_()[0]; const Value Q2_17733 = c.fn->held_()[1]; const Value c2_17721 = c.fn->held_()[2]; const Value PX_17722 = c.fn->held_()[3]; const Value X02_17735 = c.fn->held_()[4]; const Value dX_17737 = c.fn->held_()[5]; const Value PY_17723 = c.fn->held_()[6]; const Value P14_17738 = c.fn->held_()[7]; const double a2_17875 = num(c.fn->held_()[8]);  Value i_17879 = c[0]; Value n3_17880 = c[1]; 
Value z_17881 = ({ const Value t30832[] = {element(Q2_17733, i_17879)}; call(z0_17873, undefined, t30832, uint32_t(1)); });
(void)({ const Value t30833 = c2_17721; const Value t30834 = element(t30833, (truthy(n3_17880) ? TX(102) : TX(103))); ({ const Value t30835[] = {({ const Value t30836[] = {add(X02_17735, Value((num(i_17879) * num(dX_17737)))), z_17881}; call(PX_17722, undefined, t30836, uint32_t(2)); }), ({ const Value t30837[] = {add(element(P14_17738, i_17879), Value(a2_17875)), z_17881}; call(PY_17723, undefined, t30837, uint32_t(2)); })}; call(t30834, t30833, t30835, uint32_t(2)); }); });
return undefined;
}
// T5 56069
Value f2013(double i_19174, Box* B12_18732, Box* Y_18731, Value RIM3_18735, Value cap5_19171, Box* RG_18587, Box* ra_18625, Box* rb_18626, Value world_18575, double n3_19159, double i0_19162) { Globals& G = *now_; 
return ({ Value t34234 = ({ const Value t34222[] = {element(B12_18732->v, i_19174), element(Y_18731->v, i_19174), ({ const Value t34223[] = {element(RIM3_18735, i_19174), Value(0.0), Value(26.0)}; call(G.ease_225, undefined, t34223, uint32_t(3)); })}; call(G.mix3_223, undefined, t34222, uint32_t(3)); }); add(t34234, Value(({ Value t34233 = ({ const Value t34224[] = {element(RIM3_18735, i_19174), Value(0.0), Value(26.0)}; call(G.ease_225, undefined, t34224, uint32_t(3)); }); (num(t34233) * ({ Value t34232 = add(cap5_19171, Value(({ double t34230 = ({ Value t34225 = element(B12_18732->v, i_19174); (num(t34225) - num(element(Y_18731->v, i_19174))); }); (t34230 * num(({ Value t34229 = ({ const Value t34227 = ({ const Value t34226 = get(element(RG_18587->v, ra_18625->v), NM(1411), SITE(22063)); truthy(t34226) ? t34226 : get(element(RG_18587->v, rb_18626->v), NM(1411), SITE(22064)); }); truthy(t34227) ? t34227 : Value(0.16); }); add(t34229, Value((0.12 * num(({ const Value t34228[] = {get(world_18575, NM(106), SITE(22065)), Value((742.0 + n3_19159)), Value(((i0_19162 + i_19174) / 5.0))}; call(G.noise_227, undefined, t34228, uint32_t(3)); }))))); }))); }))); Jmin(num(t34232), ({ Value t34231 = element(B12_18732->v, i_19174); (num(t34231) - num(element(Y_18731->v, i_19174))); })); })); }))); });
}
// function 56571
Value w2052(const Call& c) { (void)c;   const Value l_19432 = c.fn->held_()[0]; Box* i_19476 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_19485 = 9.0; double b2_19486 = (-9.0); double d2_19487 = 9.0; double e2_19488 = (-9.0);
for (Walk t35046(({ const Value t35047 = get(element(l_19432, i_19476->v), NM(208), SITE(22556)); truthy(t35047) ? t35047 : listed({element(l_19432, i_19476->v)}); })); t35046.next();) { Value p_19489 = t35046.now();
for (Walk t35048(p_19489); t35048.next();) { const Value t35049 = listOf(t35048.now()); Value x_19490 = element(t35049, 0.0); Value y_19491 = element(t35049, 1.0);
{
(void)(a3_19485 = Jmin(a3_19485, num(x_19490)));
(void)(b2_19486 = Jmax(b2_19486, num(x_19490)));
(void)(d2_19487 = Jmin(d2_19487, num(y_19491)));
(void)(e2_19488 = Jmax(e2_19488, num(y_19491)));
}
}
}
return listed({Value(a3_19485), Value(b2_19486), Value(d2_19487), Value(e2_19488)});
}
// r 57213
Value w2085(const Call& c) { Globals& G = *now_; (void)c;   const Value world_18575 = c.fn->held_()[0]; Box* i_19745 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_19765 = c[0]; 
return ({ const Value t36003[] = {get(world_18575, NM(106), SITE(23091)), add(Value(964.0), n3_19765), i_19745->v}; call(G.hash_226, undefined, t36003, uint32_t(3)); });
}
// zf 57782
Value f2116(Value X_20015, Value world_18575) { 
return add(f2259(X_20015, world_18575), Value(0.75));
}
// skip 58658
bool f2200(double X_20525, double z2_20526, Value world_18575, Value V3_18711, Box* X02_18707, double dX_18706, double M7_18709, Value bridges_18716, Box* tunnels_18717, bool town2_20506, Box* near13_18715, Value open__20507, Box* stop2_18719) { Globals& G = *now_; if (missing(z2_20526)) z2_20526 = 0.0; 
if (truthy(({ const Value t38443 = ({ const bool t38440 = (f2201(X_20525, town2_20506, open__20507, stop2_18719) || (z2_20526 > (num(f2266(X_20525, stop2_18719)) - 0.5))); t38440 ? Value(t38440) : ({ Value t38436; t38436 = ({ const Value t38437 = get(world_18575, NM(78), SITE(24535)); const Value t38438 = get(t38437, NM(886), SITE(24536)); if (t38438.none()) goto L38435; ({ const Value t38439[] = {world_18575, Value(X_20525)}; call(t38438, t38437, t38439, uint32_t(2)); }); }); L38435: t38436; }); }); truthy(t38443) ? t38443 : ({ const Value t38442 = get(get(world_18575, NM(78), SITE(24537)), NM(127), SITE(24538)); !truthy(t38442) ? t38442 : Value(less(element(V3_18711, ({ const Value t38441[] = {Value(Jround(((X_20525 - num(X02_18707->v)) / dX_18706))), Value(0.0), Value(M7_18709)}; call(G.clamp4_222, undefined, t38441, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t38444(bridges_18716); t38444.next();) { Value b2_20527 = t38444.now();
if (((X_20525 > (num(get(b2_20527, NM(77), SITE(24539))) - 1.0)) && less(Value(X_20525), add(get(b2_20527, NM(75), SITE(24540)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t38445(tunnels_18717->v); t38445.next();) { Value t_20528 = t38445.now();
if (((X_20525 > (num(get(t_20528, NM(77), SITE(24541))) - 8.0)) && less(Value(X_20525), add(get(t_20528, NM(75), SITE(24542)), Value(8.0)), 0))) {
return true;
}
}
if (town2_20506) {
{
for (Walk t38446(near13_18715->v); t38446.next();) { Value i_20529 = t38446.now();
if ((equal(get(i_20529, NM(56), SITE(24543)), TX(196)) && (std::fabs((X_20525 - num(get(i_20529, NM(77), SITE(24544))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// side7 58670
Value f2203(Value X_20546, double e_20547, Box* c2_18573, Value box10_18574, Box* right_18608, double y_20544, Box* PX_18609, Value zt_20542, Box* PY_18610, Value world_18575, double zl_20543, Box* bot_18607, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { 
(void)({ const Value t38450 = c2_18573->v; ({ const Value t38451[] = {((e_20547 < 0.0) ? Value((num(get(box10_18574, NM(7), SITE(24547))) - 9.0)) : add(right_18608->v, Value(9.0))), Value(y_20544)}; invoke(t38450, NM(166), SITE(24548), t38451, uint32_t(2)); }); });
(void)({ const Value t38452 = c2_18573->v; ({ const Value t38453[] = {f2216(X_20546, zt_20542, carX_18604, s2_18596, f3_18594, dz_18586), Value(y_20544)}; invoke(t38452, NM(165), SITE(24549), t38453, uint32_t(2)); }); });
(void)({ const Value t38454 = c2_18573->v; ({ const Value t38455[] = {f2216(X_20546, zt_20542, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t38456 = world_18575; ({ const Value t38457[] = {X_20546}; invoke(t38456, NM(40), SITE(24550), t38457, uint32_t(1)); }); }), zt_20542, yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t38454, NM(165), SITE(24551), t38455, uint32_t(2)); }); });
(void)({ const Value t38458 = c2_18573->v; ({ const Value t38459[] = {f2216(X_20546, Value(zl_20543), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t38460 = world_18575; ({ const Value t38461[] = {X_20546}; invoke(t38460, NM(40), SITE(24552), t38461, uint32_t(1)); }); }), Value(zl_20543), yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t38458, NM(165), SITE(24553), t38459, uint32_t(2)); }); });
(void)({ const Value t38462 = c2_18573->v; ({ const Value t38463[] = {f2216(X_20546, Value(zl_20543), carX_18604, s2_18596, f3_18594, dz_18586), add(bot_18607->v, Value(9.0))}; invoke(t38462, NM(165), SITE(24554), t38463, uint32_t(2)); }); });
(void)({ const Value t38464 = c2_18573->v; ({ const Value t38465[] = {((e_20547 < 0.0) ? Value((num(get(box10_18574, NM(7), SITE(24555))) - 9.0)) : add(right_18608->v, Value(9.0))), add(bot_18607->v, Value(9.0))}; invoke(t38464, NM(165), SITE(24556), t38465, uint32_t(2)); }); });
(void)({ const Value t38466 = c2_18573->v; invoke(t38466, NM(164), SITE(24557), nullptr, uint32_t(0)); });
return undefined;
}
// time 55046
Value w2243(const Call& c) { (void)c;   Box* moves_20756 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_20756->v = Value(true));
return time_18588->v;
}
// G16 59229
double f2358(double i_21350, double D9_21240, Value H6_21245, double i0_21242, double R3_21241) { 
return (({ Value t39366 = f2336((i_21350 + 1.0), H6_21245, i0_21242, R3_21241); (num(t39366) - num(f2336((i_21350 - 1.0), H6_21245, i0_21242, R3_21241))); }) / (2.0 * D9_21240));
}
// porch 63657
Value f2448(double h4_21927, Value col_21928, Value P14_21900, double W8_21906, Value trim_21909, Value mat5_21902, Value L3_21904, Value K_21899, Value c2_21905) { Globals& G = *now_; 
(void)({ const Value t40723 = P14_21900; ({ const Value t40724[] = {listed({listed({Value((-0.4)), Value(h4_21927)}), listed({Value((-0.1)), Value((h4_21927 + 0.75))}), listed({Value((W8_21906 + 0.1)), Value((h4_21927 + 0.75))}), listed({Value((W8_21906 + 0.4)), Value(h4_21927)})}), col_21928}; invoke(t40723, NM(245), SITE(26048), t40724, uint32_t(2)); }); });
Value l_21929 = Value(array());
{ double e_21930 = 0.0;
for (; (e_21930 <= 3.0); (e_21930 = (e_21930 + 1.0))) {
(void)({ const Value t40726 = l_21929; ({ const Value t40727[] = {listed({listed({Value((0.15 + ((e_21930 * (W8_21906 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_21930 * (W8_21906 - 0.3)) / 3.0))), Value(h4_21927)})})}; invoke(t40726, NM(2), SITE(26049), t40727, uint32_t(1)); }); });
} }
(void)({ const Value t40728 = P14_21900; ({ const Value t40729[] = {l_21929, trim_21909, Value(Jmax(1.3, (0.16 * num(get(P14_21900, NM(235), SITE(26050))))))}; invoke(t40728, NM(246), SITE(26051), t40729, uint32_t(3)); }); });
(void)({ const Value t40730 = P14_21900; ({ const Value t40731[] = {Value((-0.3)), Value(0.0), Value((W8_21906 + 0.6)), Value(0.26), ({ const Value t40732[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_21902, undefined, t40732, uint32_t(1)); })}; invoke(t40730, NM(82), SITE(26052), t40731, uint32_t(5)); }); });
if (less(get(L3_21904, NM(203), SITE(26053)), Value(0.01), 1)) {
{
(void)({ const Value t40735 = ({ const Value t40733 = K_21899; ({ const Value t40734[] = {G.WARM9_1886, Value((0.1 * num(get(L3_21904, NM(203), SITE(26054)))))}; invoke(t40733, NM(233), SITE(26055), t40734, uint32_t(2)); }); }); set(c2_21905, NM(25), t40735, SITE(26056)); t40735; });
(void)({ const Value t40736 = c2_21905; ({ const Value t40737[] = {({ const Value t40738 = P14_21900; ({ const Value t40739[] = {Value(0.0)}; invoke(t40738, NM(83), SITE(26057), t40739, uint32_t(1)); }); }), ({ const Value t40740 = P14_21900; ({ const Value t40741[] = {Value(h4_21927)}; invoke(t40740, NM(241), SITE(26058), t40741, uint32_t(1)); }); }), Value((W8_21906 * num(get(P14_21900, NM(235), SITE(26059))))), Value((h4_21927 * num(get(P14_21900, NM(235), SITE(26060)))))}; invoke(t40736, NM(44), SITE(26061), t40737, uint32_t(4)); }); });
}
}
return undefined;
}
// granite 64115
Value f2474(Value K_22130, Value n3_22131, Value z_22132, Value i0_22133, Value N8_22134, Value x02_22135, Value dx_22136) { Globals& G = *now_; 
const Value t41023 = K_22130; needObject(t41023); Value c2_22137 = get(t41023, NM(128), SITE(26251)); Value css12_22138 = get(t41023, NM(233), SITE(26252)); Value mixc16_22139 = get(t41023, NM(234), SITE(26253)); Value L3_22140 = get(t41023, NM(171), SITE(26254)); Value sd_22141 = get(get(K_22130, NM(119), SITE(26255)), NM(106), SITE(26256)); double G16_22142 = (num(z_22132) * 0.34); double m3_22143 = ({ Value t41024 = get(K_22130, NM(181), SITE(26257)); (num(t41024) / num(add(z_22132, get(K_22130, NM(285), SITE(26258))))); }); Value on13_22144 = ({ const Value t41025[] = {K_22130, TX(1902)}; call(G.share_1956, undefined, t41025, uint32_t(2)); }); double a2_22145 = (std::floor(((num(i0_22133) * num(dx_22136)) / G16_22142)) - 1.0); double b_22146 = (std::ceil(((num(add(i0_22133, N8_22134)) * num(dx_22136)) / G16_22142)) + 1.0); Value base10_22147 = ({ const Value t41026 = K_22130; ({ const Value t41027[] = {z_22132, ({ const Value t41028 = K_22130; ({ const Value t41029[] = {({ const Value t41030 = L3_22140; ({ const Value t41031[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t41030, NM(267), SITE(26259), t41031, uint32_t(1)); }); }), Value(0.5)}; invoke(t41028, NM(281), SITE(26260), t41029, uint32_t(2)); }); })}; invoke(t41026, NM(284), SITE(26261), t41027, uint32_t(2)); }); }); Value dark5_22148 = ({ const Value t41032[] = {base10_22147, get(L3_22140, NM(78), SITE(26262)), Value(0.45)}; call(mixc16_22139, undefined, t41032, uint32_t(3)); }); Value sun_22149 = ({ const Value t41033[] = {K_22130}; call(G.sunSide_1918, undefined, t41033, uint32_t(1)); });
{ Box* g_22150 = box(Value(a2_22145));
for (bool t41034 = false;; t41034 = true) { if (t41034) { g_22150 = box(g_22150->v); (g_22150->v = Value((num(g_22150->v) + 1.0)));
 } if (!less(g_22150->v, Value(b_22146), 2)) break;
{

if (less(f2475(0.0, sd_22141, g_22150, n3_22131), Value(0.5), 1)) {
continue;
}
double X_22152 = (num(({ Value t41035 = add(g_22150->v, Value(0.2)); add(t41035, Value((0.6 * num(f2475(1.0, sd_22141, g_22150, n3_22131))))); })) * G16_22142);
if (less(({ const Value t41036[] = {Value(X_22152)}; call(on13_22144, undefined, t41036, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_22153 = add(({ const Value t41037 = K_22130; ({ const Value t41038[] = {({ const Value t41039 = get(K_22130, NM(78), SITE(26263)); ({ const Value t41040[] = {Value(X_22152), z_22132}; invoke(t41039, NM(53), SITE(26264), t41040, uint32_t(2)); }); }), z_22132}; invoke(t41037, NM(297), SITE(26265), t41038, uint32_t(2)); }); }), Value(2.0)); Value x_22154 = ({ const Value t41041 = K_22130; ({ const Value t41042[] = {Value(X_22152), z_22132}; invoke(t41041, NM(296), SITE(26266), t41042, uint32_t(2)); }); }); double w_22155 = ((num(z_22132) * (0.07 + (0.1 * num(f2475(2.0, sd_22141, g_22150, n3_22131))))) * m3_22143); double h4_22156 = (w_22155 * (0.24 + (0.3 * num(f2475(3.0, sd_22141, g_22150, n3_22131))))); double k_22157 = 9.0;
if (((({ Value t41043 = add(x_22154, Value(w_22155)); less(t41043, get(get(K_22130, NM(82), SITE(26267)), NM(7), SITE(26268)), 0); }) || ({ double t41044 = (num(x_22154) - w_22155); less(Value(t41044), get(K_22130, NM(300), SITE(26269)), 1); })) || (w_22155 < 5.0))) {
continue;
}
Value l_22158 = Value(array());
{ double e_22160 = 0.0;
for (; (e_22160 < k_22157); (e_22160 = (e_22160 + 1.0))) {
{
double u_22161 = ((((e_22160 + 0.5) / k_22157) * 2.0) - 1.0); double up6_22162 = (std::sqrt((1.0 - (u_22161 * u_22161))) * (0.5 + (0.5 * num(({ const Value t41046[] = {sd_22141, g_22150->v, Value(e_22160), n3_22131}; call(G.hash_226, undefined, t41046, uint32_t(4)); })))));
{ double q2_22163 = 0.0;
for (; (q2_22163 < 2.0); (q2_22163 = (q2_22163 + 1.0))) {
(void)({ const Value t41048 = l_22158; ({ const Value t41049[] = {listed({add(x_22154, Value(((u_22161 * w_22155) * 0.9))), Value((num(y02_22153) - ((h4_22156 * up6_22162) * (truthy(q2_22163) ? 0.42 : 0.86)))), Value((w_22155 * (0.13 + (0.1 * num(({ const Value t41050[] = {sd_22141, g_22150->v, Value(({ double t41051 = e_22160; (t41051 + (20.0 * q2_22163)); }))}; call(G.hash_226, undefined, t41050, uint32_t(3)); })))))), Value((h4_22156 * (0.2 + (0.16 * num(({ const Value t41052[] = {sd_22141, g_22150->v, Value(({ double t41053 = (e_22160 + 50.0); (t41053 + q2_22163); }))}; call(G.hash_226, undefined, t41052, uint32_t(3)); }))))))})}; invoke(t41048, NM(2), SITE(26270), t41049, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t41054 = l_22158; ({ const Value t41055[] = {Value(function(w2476, "", 2, {}, 2))}; invoke(t41054, NM(67), SITE(26271), t41055, uint32_t(1)); }); });
for (Walk t41056(l_22158); t41056.next();) { const Value t41057 = listOf(t41056.now()); Value cx_22166 = element(t41057, 0.0); Value cy_22167 = element(t41057, 1.0); Value rx_22168 = element(t41057, 2.0); Value ry_22169 = element(t41057, 3.0);
{
(void)({ const Value t41058 = c2_22137; invoke(t41058, NM(159), SITE(26272), nullptr, uint32_t(0)); });
(void)({ const Value t41059 = c2_22137; ({ const Value t41060[] = {cx_22166, cy_22167, rx_22168, ry_22169, Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t41059, NM(160), SITE(26273), t41060, uint32_t(7)); }); });
(void)({ const Value t41061 = c2_22137; ({ const Value t41062[] = {Value((num(cx_22166) - num(rx_22168))), cy_22167, Value((2.0 * num(rx_22168))), Value(Jmax(0.0, (num(y02_22153) - num(cy_22167))))}; invoke(t41061, NM(214), SITE(26274), t41062, uint32_t(4)); }); });
(void)({ const Value t41064 = ({ const Value t41063[] = {base10_22147}; call(css12_22138, undefined, t41063, uint32_t(1)); }); set(c2_22137, NM(25), t41064, SITE(26275)); t41064; });
(void)({ const Value t41065 = c2_22137; invoke(t41065, NM(161), SITE(26276), nullptr, uint32_t(0)); });
(void)({ const Value t41066 = c2_22137; invoke(t41066, NM(159), SITE(26277), nullptr, uint32_t(0)); });
(void)({ const Value t41067 = c2_22137; ({ const Value t41068[] = {Value((num(cx_22166) - ((num(sun_22149) * num(rx_22168)) * 0.3))), add(cy_22167, Value((num(ry_22169) * 0.28))), Value((num(rx_22168) * 0.7)), Value((num(ry_22169) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t41067, NM(160), SITE(26278), t41068, uint32_t(7)); }); });
(void)({ const Value t41070 = ({ const Value t41069[] = {dark5_22148, Value(0.42)}; call(css12_22138, undefined, t41069, uint32_t(2)); }); set(c2_22137, NM(25), t41070, SITE(26279)); t41070; });
(void)({ const Value t41071 = c2_22137; invoke(t41071, NM(161), SITE(26280), nullptr, uint32_t(0)); });
if (less(rx_22168, Value(6.0), 1)) {
{
(void)({ const Value t41072 = c2_22137; invoke(t41072, NM(159), SITE(26281), nullptr, uint32_t(0)); });
(void)({ const Value t41073 = c2_22137; ({ const Value t41074[] = {cx_22166, cy_22167, rx_22168, ry_22169, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t41073, NM(160), SITE(26282), t41074, uint32_t(7)); }); });
(void)({ const Value t41077 = ({ const Value t41075[] = {({ const Value t41076[] = {base10_22147, G.BLACK2_395, Value(0.5)}; call(mixc16_22139, undefined, t41076, uint32_t(3)); }), Value(0.45)}; call(css12_22138, undefined, t41075, uint32_t(2)); }); set(c2_22137, NM(158), t41077, SITE(26283)); t41077; });
(void)({ const double t41078 = 0.8; set(c2_22137, NM(162), Value(t41078), SITE(26284)); t41078; });
(void)({ const Value t41079 = c2_22137; invoke(t41079, NM(163), SITE(26285), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// y 71754
Value f2648(double k_23283, Value V3_23280, double M7_23277) { 
return element(V3_23280, (k_23283 + (2.0 * M7_23277)));
}
// grav 71894
bool f2659(Value X_23401, Value world_23391, Value K_23378) { 
Value q2_23402 = ({ const Value t43854 = world_23391; ({ const Value t43855[] = {X_23401, get(get(K_23378, NM(121), SITE(27974)), NM(122), SITE(27975))}; invoke(t43854, NM(53), SITE(27976), t43855, uint32_t(2)); }); });
return equal(get(q2_23402, NM(483), SITE(27977)), TX(194));
}
// y 71897
Value f2660(Value X_23403, Value z_23404, Value PY_23390, Value world_23391) { 
return ({ const Value t43856[] = {({ const Value t43857 = world_23391; ({ const Value t43858[] = {X_23403}; invoke(t43857, NM(40), SITE(27978), t43858, uint32_t(1)); }); }), z_23404}; call(PY_23390, undefined, t43856, uint32_t(2)); });
}
// tar 73633
Value f2762(Value K_24166) { Globals& G = *now_; 
const Value t45297 = K_24166; needObject(t45297); Value c2_24167 = get(t45297, NM(128), SITE(28875)); Value L3_24168 = get(t45297, NM(171), SITE(28876)); Value css12_24169 = get(t45297, NM(233), SITE(28877)); Value mixc16_24170 = get(t45297, NM(234), SITE(28878)); Value world_24171 = get(t45297, NM(119), SITE(28879)); Value PX_24172 = get(t45297, NM(296), SITE(28880)); Value PY_24173 = get(t45297, NM(297), SITE(28881)); Value X02_24174 = get(t45297, NM(117), SITE(28882)); Value X12_24175 = get(t45297, NM(118), SITE(28883)); Value FARS2_24176 = get(t45297, NM(1473), SITE(28884)); Value f3_24177 = get(t45297, NM(181), SITE(28885)); Value dz_24178 = get(t45297, NM(285), SITE(28886)); Value here3_24179 = get(t45297, NM(120), SITE(28887)); Value sd_24180 = get(world_24171, NM(106), SITE(28888));
if (truthy(get(here3_24179, NM(453), SITE(28889)))) {
return undefined;
}
Value b0_24182 = f2763(get(K_24166, NM(77), SITE(28890)), world_24171);
if (less(b0_24182, Value(0.05), 0)) {
return undefined;
}
Value fast_24183 = ({ const Value t45298[] = {Value((num(get(K_24166, NM(370), SITE(28891))) / 1.3))}; call(G.clamp4_222, undefined, t45298, uint32_t(1)); }); double calm2_24184 = (1.0 - (0.8 * num(fast_24183))); double sm_24185 = (num(get(K_24166, NM(370), SITE(28892))) * 0.45); Value wet7_24187 = get(here3_24179, NM(488), SITE(28893));
if (less(b0_24182, Value(0.25), 1)) {
for (Walk t45299(listed({listed({add(FARS2_24176, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t45299.next();) { const Value t45300 = listOf(t45299.now()); Value z_24194 = element(t45300, 0.0); Value dir_24195 = element(t45300, 1.0); Value w_24196 = element(t45300, 2.0);
{
if (less(FARS2_24176, Value(40.0), 1)) {
break;
}
Value a2_24197 = Value(array()); double n0_24198 = std::floor((num(X02_24174) / 1.1)); double n1_24199 = std::ceil((num(X12_24175) / 1.1));
(void)({ const Value t45301 = c2_24167; invoke(t45301, NM(159), SITE(28894), nullptr, uint32_t(0)); });
{ double i_24200 = n0_24198;
for (; (i_24200 <= n1_24199); (i_24200 = (i_24200 + 1.0))) {
{
double X_24201 = (i_24200 * 1.1); double q2_24202 = (Jmax(0.0, ({ double t45306 = (num(w_24196) * num(f2763(Value(X_24201), world_24171))); (t45306 * ({ double t45305 = ((1.1 * num(({ const Value t45303[] = {sd_24180, Value(1320.0), Value(((X_24201 / 6.0) + (num(dir_24195) * 40.0)))}; call(G.noise_227, undefined, t45303, uint32_t(3)); }))) + 0.5); (t45305 + ((0.7 * num(({ const Value t45304[] = {sd_24180, Value(1321.0), Value((X_24201 / 1.7))}; call(G.noise_227, undefined, t45304, uint32_t(3)); }))) * calm2_24184)); })); })) * 1.7); double zz_24203 = (num(z_24194) - (num(dir_24195) * q2_24202));
(void)({ const Value t45307 = c2_24167; const Value t45308 = element(t45307, ((i_24200 > n0_24198) ? TX(102) : TX(103))); ({ const Value t45309[] = {({ const Value t45310[] = {Value(X_24201), Value(zz_24203)}; call(PX_24172, undefined, t45310, uint32_t(2)); }), ({ const Value t45311[] = {f2765(Value(X_24201), world_24171), Value(zz_24203)}; call(PY_24173, undefined, t45311, uint32_t(2)); })}; call(t45308, t45307, t45309, uint32_t(2)); }); });
(void)({ const Value t45312 = a2_24197; ({ const Value t45313[] = {Value(X_24201)}; invoke(t45312, NM(2), SITE(28895), t45313, uint32_t(1)); }); });
}
} }
for (Walk t45314(({ const Value t45315 = a2_24197; invoke(t45315, NM(201), SITE(28896), nullptr, uint32_t(0)); })); t45314.next();) { Value X_24204 = t45314.now();
(void)({ const Value t45316 = c2_24167; ({ const Value t45317[] = {({ const Value t45318[] = {X_24204, add(z_24194, Value((num(dir_24195) * 0.5)))}; call(PX_24172, undefined, t45318, uint32_t(2)); }), ({ const Value t45319[] = {f2765(X_24204, world_24171), add(z_24194, Value((num(dir_24195) * 0.5)))}; call(PY_24173, undefined, t45319, uint32_t(2)); })}; invoke(t45316, NM(165), SITE(28897), t45317, uint32_t(2)); }); });
}
(void)({ const Value t45320 = c2_24167; invoke(t45320, NM(164), SITE(28898), nullptr, uint32_t(0)); });
(void)({ const Value t45328 = ({ const Value t45321[] = {({ const Value t45322[] = {({ const Value t45323 = K_24166; ({ const Value t45324[] = {({ const Value t45325 = L3_24168; ({ const Value t45326[] = {({ const Value t45327[] = {G.RUST3_2276, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet7_24187)))}; call(mixc16_24170, undefined, t45327, uint32_t(3)); })}; invoke(t45325, NM(267), SITE(28899), t45326, uint32_t(1)); }); })}; invoke(t45323, NM(281), SITE(28900), t45324, uint32_t(1)); }); }), get(K_24166, NM(364), SITE(28901)), Value(0.25)}; call(mixc16_24170, undefined, t45322, uint32_t(3)); })}; call(css12_24169, undefined, t45321, uint32_t(1)); }); set(c2_24167, NM(25), t45328, SITE(28902)); t45328; });
(void)({ const Value t45329 = c2_24167; invoke(t45329, NM(161), SITE(28903), nullptr, uint32_t(0)); });
if ((calm2_24184 > 0.4)) {
{
(void)({ const Value t45331 = ({ const Value t45330[] = {G.BLACK11_2233, Value((0.3 * calm2_24184))}; call(css12_24169, undefined, t45330, uint32_t(2)); }); set(c2_24167, NM(158), t45331, SITE(28904)); t45331; });
(void)({ const double t45332 = 0.7; set(c2_24167, NM(162), Value(t45332), SITE(28905)); t45332; });
(void)({ const Value t45333 = c2_24167; invoke(t45333, NM(163), SITE(28906), nullptr, uint32_t(0)); });
}
}
}
}
}
Value full_24188 = ({ const Value t45334[] = {Value(Jmax(num(wet7_24187), ({ double t45336 = (0.35 * (less(({ const Value t45335[] = {sd_24180, Value(1340.0), Value((num(get(K_24166, NM(77), SITE(28907))) / 9000.0))}; call(G.noise_227, undefined, t45335, uint32_t(3)); }), Value(0.1), 1) ? 1.0 : 0.0)); (t45336 * (less(f2763(get(K_24166, NM(77), SITE(28908)), world_24171), Value(0.8), 1) ? 1.0 : 0.0)); }))), Value(0.12), Value(0.5)}; call(G.ease_225, undefined, t45334, uint32_t(3)); }); Value holes2_24189 = ({ const Value t45337[] = {world_24171, Value((num(X02_24174) - 2.0)), add(X12_24175, Value(2.0))}; call(G.holesOf_1360, undefined, t45337, uint32_t(3)); });

if (truthy(lengthOf(holes2_24189, SITE(28909)))) {
{
(void)f2766(1.25, 0.0, (0.3 * num(wet7_24187)), c2_24167, holes2_24189, f3_24177, dz_24178, PX_24172, PY_24173, sm_24185, world_24171);
(void)({ const Value t45343 = ({ const Value t45338[] = {({ const Value t45339[] = {({ const Value t45340 = L3_24168; ({ const Value t45341[] = {({ const Value t45342[] = {G.RUST3_2276, listed({Value(96.0), Value(82.0), Value(66.0)}), Value(0.5)}; call(mixc16_24170, undefined, t45342, uint32_t(3)); })}; invoke(t45340, NM(267), SITE(28910), t45341, uint32_t(1)); }); }), get(L3_24168, NM(78), SITE(28911)), Value(0.3)}; call(mixc16_24170, undefined, t45339, uint32_t(3)); }), Value(((0.8 * calm2_24184) + 0.1))}; call(css12_24169, undefined, t45338, uint32_t(2)); }); set(c2_24167, NM(25), t45343, SITE(28912)); t45343; });
(void)({ const Value t45344 = c2_24167; invoke(t45344, NM(161), SITE(28913), nullptr, uint32_t(0)); });
(void)f2766(1.0, 0.0, (0.3 * num(wet7_24187)), c2_24167, holes2_24189, f3_24177, dz_24178, PX_24172, PY_24173, sm_24185, world_24171);
(void)({ const Value t45346 = ({ const Value t45345[] = {G.BLACK11_2233, Value(((0.55 * calm2_24184) + 0.1))}; call(css12_24169, undefined, t45345, uint32_t(2)); }); set(c2_24167, NM(25), t45346, SITE(28914)); t45346; });
(void)({ const Value t45347 = c2_24167; invoke(t45347, NM(161), SITE(28915), nullptr, uint32_t(0)); });
if (less(full_24188, Value(0.02), 1)) {
{
(void)f2766(0.92, 0.3, (0.3 * num(wet7_24187)), c2_24167, holes2_24189, f3_24177, dz_24178, PX_24172, PY_24173, sm_24185, world_24171);
(void)({ const Value t45348 = c2_24167; invoke(t45348, NM(31), SITE(28916), nullptr, uint32_t(0)); });
(void)({ const Value t45349 = full_24188; set(c2_24167, NM(45), t45349, SITE(28917)); t45349; });
(void)({ const Value t45351 = ({ const Value t45350[] = {K_24166}; call(G.sheen_2270, undefined, t45350, uint32_t(1)); }); set(c2_24167, NM(25), t45351, SITE(28918)); t45351; });
(void)({ const Value t45352 = c2_24167; invoke(t45352, NM(161), SITE(28919), nullptr, uint32_t(0)); });
(void)({ const Value t45353 = c2_24167; invoke(t45353, NM(38), SITE(28920), nullptr, uint32_t(0)); });
if ((less(get(here3_24179, NM(103), SITE(28921)), Value(0.1), 1) && (calm2_24184 > 0.4))) {
{
(void)({ const Value t45354 = c2_24167; invoke(t45354, NM(159), SITE(28922), nullptr, uint32_t(0)); });
for (Walk t45355(holes2_24189); t45355.next();) { const Value t45356 = listOf(t45355.now()); Value X_24215 = element(t45356, 0.0); Value z_24216 = element(t45356, 1.0); Value r_24217 = element(t45356, 2.0);
{
double m3_24218 = (num(f3_24177) / num(add(z_24216, dz_24178))); const Value t45358 = listOf(({ Value t45357 = get(K_24166, NM(123), SITE(28923)); f59(t45357, Value(1.6), Value(0.0), Value((num(X_24215) * 9.0))); })); Value t_24219 = element(t45358, 0.0); Value q2_24220 = element(t45358, 1.0); Value x_24221 = ({ const Value t45359[] = {add(X_24215, Value(((num(({ const Value t45360[] = {Value(1.0)}; call(q2_24220, undefined, t45360, uint32_t(1)); })) - 0.5) * num(r_24217)))), z_24216}; call(PX_24172, undefined, t45359, uint32_t(2)); }); Value y_24222 = ({ const Value t45361[] = {f2765(X_24215, world_24171), z_24216}; call(PY_24173, undefined, t45361, uint32_t(2)); });
(void)({ const Value t45362 = c2_24167; ({ const Value t45363[] = {add(x_24221, Value((((num(r_24217) * m3_24218) * num(t_24219)) * 0.6))), y_24222}; invoke(t45362, NM(166), SITE(28924), t45363, uint32_t(2)); }); });
(void)({ const Value t45364 = c2_24167; ({ const Value t45365[] = {x_24221, y_24222, Value((((num(r_24217) * m3_24218) * num(t_24219)) * 0.6)), Value((((num(r_24217) * m3_24218) * num(t_24219)) * 0.12)), Value(0.0), Value(0.0), Value(G.TAU39_2230)}; invoke(t45364, NM(160), SITE(28925), t45365, uint32_t(7)); }); });
}
}
(void)({ const Value t45368 = ({ const Value t45366[] = {({ const Value t45367[] = {get(L3_24168, NM(48), SITE(28926)), G.WHITE12_2231, Value(0.4)}; call(mixc16_24170, undefined, t45367, uint32_t(3)); }), Value(0.5)}; call(css12_24169, undefined, t45366, uint32_t(2)); }); set(c2_24167, NM(158), t45368, SITE(28927)); t45368; });
(void)({ const double t45369 = 0.7; set(c2_24167, NM(162), Value(t45369), SITE(28928)); t45369; });
(void)({ const Value t45370 = c2_24167; invoke(t45370, NM(163), SITE(28929), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(full_24188, Value(0.15), 1) && (std::fabs(num(get(K_24166, NM(167), SITE(28930)))) > 3.0))) {
for (Walk t45371(holes2_24189); t45371.next();) { const Value t45372 = listOf(t45371.now()); Value X_24223 = element(t45372, 0.0); Value z_24224 = element(t45372, 1.0); Value r_24225 = element(t45372, 2.0);
{
double u_24226 = (({ double t45373 = (num(get(K_24166, NM(846), SITE(28931))) - num(X_24223)); (t45373 / Jmax(4.0, num(get(K_24166, NM(167), SITE(28932))))); }) + 0.04);
if ((((std::fabs(({ double t45375 = (num(z_24224) - 30.0); (t45375 - num(({ const Value t45374 = get(get(K_24166, NM(121), SITE(28933)), NM(854), SITE(28934)); truthy(t45374) ? t45374 : Value(0.0); }))); })) > 1.3) || (u_24226 < 0.0)) || (u_24226 > 0.42))) {
continue;
}
double m3_24227 = (num(f3_24177) / num(add(z_24224, dz_24178))); Value x_24228 = ({ const Value t45376[] = {X_24223, z_24224}; call(PX_24172, undefined, t45376, uint32_t(2)); }); Value y_24229 = ({ const Value t45377[] = {f2765(X_24223, world_24171), z_24224}; call(PY_24173, undefined, t45377, uint32_t(2)); }); Value P14_24230 = ({ const Value t45378[] = {K_24166, x_24228, y_24229, Value(m3_24227), TX(2)}; call(G.pen5_2241, undefined, t45378, uint32_t(5)); });
(void)({ const Value t45379 = c2_24167; invoke(t45379, NM(159), SITE(28935), nullptr, uint32_t(0)); });
{ double q2_24231 = 0.0;
for (; (q2_24231 < 16.0); (q2_24231 = (q2_24231 + 1.0))) {
{
double a2_24232 = ((-0.95) + (1.9 * num(({ const Value t45381[] = {Value(q2_24231), Value(double(i32(num(X_24223)) | i32(0.0)))}; call(G.hash_226, undefined, t45381, uint32_t(2)); })))); double sp_24233 = ({ double t45384 = (2.0 + (3.4 * num(({ const Value t45382[] = {Value(q2_24231), Value(double(i32(num(X_24223)) | i32(0.0))), Value(1.0)}; call(G.hash_226, undefined, t45382, uint32_t(3)); })))); (t45384 * num(({ const Value t45383[] = {Value((num(get(K_24166, NM(167), SITE(28936))) / 16.0)), Value(0.5), Value(1.4)}; call(G.clamp4_222, undefined, t45383, uint32_t(3)); }))); }); double px3_24234 = ((((std::sin(a2_24232) * sp_24233) * u_24226) * 1.6) + (num(r_24225) * a2_24232)); double py2_24235 = (((std::cos(a2_24232) * sp_24233) * u_24226) - ((4.9 * u_24226) * u_24226));
if ((py2_24235 > 0.0)) {
(void)({ const Value t45385 = c2_24167; ({ const Value t45386[] = {({ const Value t45387 = P14_24230; ({ const Value t45388[] = {Value(px3_24234)}; invoke(t45387, NM(83), SITE(28937), t45388, uint32_t(1)); }); }), ({ const Value t45389 = P14_24230; ({ const Value t45390[] = {Value(py2_24235)}; invoke(t45389, NM(241), SITE(28938), t45390, uint32_t(1)); }); }), Value(1.6), Value(1.6)}; invoke(t45385, NM(214), SITE(28939), t45386, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t45394 = ({ const Value t45391[] = {({ const Value t45392[] = {get(L3_24168, NM(274), SITE(28940)), ({ const Value t45393[] = {get(L3_24168, NM(48), SITE(28941)), G.WHITE12_2231, Value(0.6)}; call(mixc16_24170, undefined, t45393, uint32_t(3)); }), Value(0.5)}; call(mixc16_24170, undefined, t45392, uint32_t(3)); }), Value(0.85)}; call(css12_24169, undefined, t45391, uint32_t(2)); }); set(c2_24167, NM(25), t45394, SITE(28942)); t45394; });
(void)({ const Value t45395 = c2_24167; invoke(t45395, NM(161), SITE(28943), nullptr, uint32_t(0)); });
(void)({ const Value t45396[] = {K_24166, x_24228, Value((num(y_24229) - (0.3 * m3_24227))), Value(((1.0 + (4.0 * u_24226)) * m3_24227)), ({ const Value t45397[] = {get(L3_24168, NM(274), SITE(28944)), G.WHITE12_2231, Value(0.3)}; call(mixc16_24170, undefined, t45397, uint32_t(3)); }), Value(((0.3 * (1.0 - (u_24226 / 0.42))) * num(full_24188)))}; call(G.glow2_2242, undefined, t45396, uint32_t(6)); });
}
}
}
if (((less(b0_24182, Value(0.5), 1) && (calm2_24184 > 0.35)) && less(FARS2_24176, Value(40.0), 0))) {
{
(void)({ const Value t45398 = c2_24167; invoke(t45398, NM(159), SITE(28945), nullptr, uint32_t(0)); });
{ double i_24236 = std::floor((num(X02_24174) / 1.3));
for (; ({ double t45400 = i_24236; (t45400 < (num(X12_24175) / 1.3)); }); (i_24236 = (i_24236 + 1.0))) {
{
if (({ Value t45402 = ({ const Value t45401[] = {sd_24180, Value(1350.0), Value(i_24236)}; call(G.hash_226, undefined, t45401, uint32_t(3)); }); less(t45402, Value((num(f2763(Value((i_24236 * 1.3)), world_24171)) * 0.5)), 1); })) {
continue;
}
double X_24237 = (num(({ double t45404 = i_24236; add(Value(t45404), ({ const Value t45403[] = {sd_24180, Value(1351.0), Value(i_24236)}; call(G.hash_226, undefined, t45403, uint32_t(3)); })); })) * 1.3); double z_24238 = ({ double t45406 = (num(FARS2_24176) - 0.1); (t45406 - (0.7 * num(({ const Value t45405[] = {sd_24180, Value(1352.0), Value(i_24236)}; call(G.hash_226, undefined, t45405, uint32_t(3)); })))); }); double m3_24239 = (num(f3_24177) / num(add(Value(z_24238), dz_24178))); Value x_24240 = ({ const Value t45407[] = {Value(X_24237), Value(z_24238)}; call(PX_24172, undefined, t45407, uint32_t(2)); }); Value y_24241 = ({ const Value t45408[] = {f2765(Value(X_24237), world_24171), Value(z_24238)}; call(PY_24173, undefined, t45408, uint32_t(2)); }); double t_24242 = ((0.12 + (0.4 * num(({ const Value t45409[] = {sd_24180, Value(1353.0), Value(i_24236)}; call(G.hash_226, undefined, t45409, uint32_t(3)); })))) * m3_24239);
{ double e_24243 = (-2.0);
for (; (e_24243 < 3.0); (e_24243 = (e_24243 + 1.0))) {
{
(void)({ const Value t45411 = c2_24167; ({ const Value t45412[] = {x_24240, y_24241}; invoke(t45411, NM(166), SITE(28946), t45412, uint32_t(2)); }); });
(void)({ const Value t45413 = c2_24167; ({ const Value t45414[] = {add(x_24240, Value((e_24243 * 1.2))), Value((num(y_24241) - (t_24242 * 0.7))), ({ Value t45416 = add(x_24240, Value((e_24243 * 2.4))); add(t45416, Value((std::sin(({ double t45415 = (num(get(K_24166, NM(123), SITE(28947))) * 1.4); (t45415 + i_24236); })) * 0.5))); }), Value((num(y_24241) - (t_24242 * (1.0 - (0.1 * std::fabs(e_24243))))))}; invoke(t45413, NM(212), SITE(28948), t45414, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t45421 = ({ const Value t45417[] = {({ const Value t45418[] = {({ const Value t45419 = L3_24168; ({ const Value t45420[] = {listed({Value(118.0), Value(141.0), Value(82.0)})}; invoke(t45419, NM(267), SITE(28949), t45420, uint32_t(1)); }); }), get(L3_24168, NM(78), SITE(28950)), Value(0.1)}; call(mixc16_24170, undefined, t45418, uint32_t(3)); }), Value((0.9 * calm2_24184))}; call(css12_24169, undefined, t45417, uint32_t(2)); }); set(c2_24167, NM(158), t45421, SITE(28951)); t45421; });
(void)({ const double t45422 = 1.0; set(c2_24167, NM(162), Value(t45422), SITE(28952)); t45422; });
(void)({ const Value t45423 = c2_24167; invoke(t45423, NM(163), SITE(28953), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2762(const Call& c) { (void)c;  return Value(f2762(c[0])); }
// town2 75858
Value f2814(double X_24725, Value K_24703) { Globals& G = *now_; 
return ({ const Value t46604[] = {K_24703, Value(X_24725)}; call(G.homeAt_310, undefined, t46604, uint32_t(2)); });
}
// sodalakes 77257
Value f2837(Value K_24926) { Globals& G = *now_; 
const Value t47023 = K_24926; needObject(t47023); Value c2_24927 = get(t47023, NM(128), SITE(29800)); Value css12_24928 = get(t47023, NM(233), SITE(29801)); Value mixc16_24929 = get(t47023, NM(234), SITE(29802)); Value L3_24930 = get(t47023, NM(171), SITE(29803)); Value PX_24931 = get(t47023, NM(296), SITE(29804)); Value PY_24932 = get(t47023, NM(297), SITE(29805)); Value world_24933 = get(t47023, NM(119), SITE(29806)); Value on13_24934 = ({ const Value t47024 = world_24933; ({ const Value t47025[] = {get(K_24926, NM(77), SITE(29807)), Value(function(w2838, "", 1, {}, 2))}; invoke(t47024, NM(302), SITE(29808), t47025, uint32_t(2)); }); });
if (less(on13_24934, Value(0.1), 0)) {
return undefined;
}
Value H6_24935 = ({ const Value t47026 = get(K_24926, NM(78), SITE(29809)); ({ const Value t47027[] = {get(K_24926, NM(77), SITE(29810)), Value(1300.0)}; invoke(t47026, NM(53), SITE(29811), t47027, uint32_t(2)); }); });
(void)({ const Value t47028 = c2_24927; invoke(t47028, NM(31), SITE(29812), nullptr, uint32_t(0)); });
(void)({ const Value t47029 = c2_24927; const Value t47031 = get(t47029, NM(45), SITE(29813)); const double t47032 = (num(t47031) * num(on13_24934)); set(t47029, NM(45), Value(t47032), SITE(29814)); t47032; });
for (Walk t47033(({ const Value t47035[] = {get(world_24933, NM(106), SITE(29815)), get(K_24926, NM(77), SITE(29816))}; call(G.lakes_2362, undefined, t47035, uint32_t(2)); })); t47033.next();) { const Value t47034 = listOf(t47033.now()); Value cx_24940 = element(t47034, 0.0); Value a2_24941 = element(t47034, 1.0); Value b_24942 = element(t47034, 2.0);
{
Value zc_24943 = add(Value(1000.0), b_24942);
if ((({ Value t47036 = element(f2839(add(cx_24940, Value((num(a2_24941) * 1.2))), zc_24943, PX_24931, PY_24932, H6_24935), 0.0); less(t47036, get(get(K_24926, NM(82), SITE(29817)), NM(7), SITE(29818)), 0); }) || ({ Value t47037 = element(f2839(Value((num(cx_24940) - (num(a2_24941) * 1.2))), zc_24943, PX_24931, PY_24932, H6_24935), 0.0); less(t47037, get(K_24926, NM(300), SITE(29819)), 1); }))) {
continue;
}
(void)f2840(1.07, c2_24927, world_24933, cx_24940, a2_24941, zc_24943, b_24942, PX_24931, PY_24932, H6_24935);
(void)({ const Value t47042 = ({ const Value t47038[] = {({ const Value t47039[] = {({ const Value t47040 = L3_24930; ({ const Value t47041[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t47040, NM(267), SITE(29820), t47041, uint32_t(1)); }); }), get(L3_24930, NM(78), SITE(29821)), Value((0.3 * (1.0 - num(get(L3_24930, NM(263), SITE(29822))))))}; call(mixc16_24929, undefined, t47039, uint32_t(3)); })}; call(css12_24928, undefined, t47038, uint32_t(1)); }); set(c2_24927, NM(25), t47042, SITE(29823)); t47042; });
(void)({ const Value t47043 = c2_24927; invoke(t47043, NM(161), SITE(29824), nullptr, uint32_t(0)); });
(void)f2840(1.0, c2_24927, world_24933, cx_24940, a2_24941, zc_24943, b_24942, PX_24931, PY_24932, H6_24935);
Value y02_24945 = element(f2839(cx_24940, add(zc_24943, b_24942), PX_24931, PY_24932, H6_24935), 1.0); Value y12_24946 = element(f2839(cx_24940, Value((num(zc_24943) - num(b_24942))), PX_24931, PY_24932, H6_24935), 1.0); Value g_24947 = ({ const Value t47044 = c2_24927; ({ const Value t47045[] = {Value(0.0), y02_24945, Value(0.0), y12_24946}; invoke(t47044, NM(265), SITE(29825), t47045, uint32_t(4)); }); });
(void)({ const Value t47046 = g_24947; ({ const Value t47047[] = {Value(0.0), ({ const Value t47048[] = {({ const Value t47049[] = {get(L3_24930, NM(274), SITE(29826)), get(L3_24930, NM(13), SITE(29827)), Value(0.3)}; call(mixc16_24929, undefined, t47049, uint32_t(3)); })}; call(css12_24928, undefined, t47048, uint32_t(1)); })}; invoke(t47046, NM(43), SITE(29828), t47047, uint32_t(2)); }); });
(void)({ const Value t47050 = g_24947; ({ const Value t47051[] = {Value(1.0), ({ const Value t47052[] = {({ const Value t47053[] = {({ const Value t47054[] = {get(L3_24930, NM(274), SITE(29829)), get(L3_24930, NM(13), SITE(29830)), Value(0.5)}; call(mixc16_24929, undefined, t47054, uint32_t(3)); }), ({ const Value t47055 = L3_24930; ({ const Value t47056[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t47055, NM(267), SITE(29831), t47056, uint32_t(1)); }); }), Value(0.4)}; call(mixc16_24929, undefined, t47053, uint32_t(3)); })}; call(css12_24928, undefined, t47052, uint32_t(1)); })}; invoke(t47050, NM(43), SITE(29832), t47051, uint32_t(2)); }); });
(void)({ const Value t47057 = g_24947; set(c2_24927, NM(25), t47057, SITE(29833)); t47057; });
(void)({ const Value t47058 = c2_24927; invoke(t47058, NM(161), SITE(29834), nullptr, uint32_t(0)); });
Value pink_24948 = ({ const Value t47059[] = {({ const Value t47060 = L3_24930; ({ const Value t47061[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t47060, NM(267), SITE(29835), t47061, uint32_t(1)); }); }), get(L3_24930, NM(78), SITE(29836)), Value((0.1 + (0.5 * (1.0 - num(get(L3_24930, NM(263), SITE(29837)))))))}; call(mixc16_24929, undefined, t47059, uint32_t(3)); });
{ double j_24955 = 0.0;
for (; (j_24955 < 3.0); (j_24955 = (j_24955 + 1.0))) {
{
(void)({ const Value t47063 = c2_24927; invoke(t47063, NM(159), SITE(29838), nullptr, uint32_t(0)); });
{ double e_24956 = 0.0;
for (; (e_24956 < 190.0); (e_24956 = (e_24956 + 1.0))) {
{
Value u_24957 = ({ const Value t47065[] = {Value(double(i32(num(cx_24940)) | i32(0.0))), Value(j_24955), Value(e_24956)}; call(G.hash_226, undefined, t47065, uint32_t(3)); }); double gz_24958 = ({ double t47067 = (M_PI * ((j_24955 == 2.0) ? (1.12 + (0.76 * num(u_24957))) : (0.1 + (0.8 * num(u_24957))))); (t47067 + (0.004 * std::sin(({ double t47066 = (num(get(K_24926, NM(123), SITE(29839))) * 0.13); (t47066 + e_24956); })))); }); double q2_24959 = ({ Value t47070 = ({ Value t47068 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t47068, j_24955); }); (num(t47070) - (0.06 * num(({ const Value t47069[] = {Value(e_24956), Value(j_24955), Value(3.0)}; call(G.hash_226, undefined, t47069, uint32_t(3)); })))); }); Value dens_24960 = ({ const Value t47071[] = {get(world_24933, NM(106), SITE(29840)), Value(2515.0), Value(({ double t47072 = (num(u_24957) * 9.0); (t47072 + j_24955); }))}; call(G.noise_227, undefined, t47071, uint32_t(3)); });
if (less(dens_24960, Value((-0.25)), 0)) {
continue;
}
const Value t47074 = listOf(({ Value t47073 = add(cx_24940, Value(((num(a2_24941) * q2_24959) * std::cos(gz_24958)))); f2839(t47073, add(zc_24943, Value(((num(b_24942) * q2_24959) * std::sin(gz_24958)))), PX_24931, PY_24932, H6_24935); })); Value x_24961 = element(t47074, 0.0); Value y_24962 = element(t47074, 1.0);
if ((less(x_24961, Value((num(get(get(K_24926, NM(82), SITE(29841)), NM(7), SITE(29842))) - 4.0)), 0) || less(x_24961, add(get(K_24926, NM(300), SITE(29843)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t47075 = c2_24927; ({ const Value t47076[] = {Value((num(x_24961) - 1.7)), Value((num(y_24962) - 1.6)), Value(3.4), Value(1.7)}; invoke(t47075, NM(214), SITE(29844), t47076, uint32_t(4)); }); });
}
} }
(void)({ const Value t47078 = ({ const Value t47077[] = {pink_24948, Value((0.9 - (0.2 * j_24955)))}; call(css12_24928, undefined, t47077, uint32_t(2)); }); set(c2_24927, NM(25), t47078, SITE(29845)); t47078; });
(void)({ const Value t47079 = c2_24927; invoke(t47079, NM(161), SITE(29846), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_24930, NM(325), SITE(29847)), Value(0.05), 1)) {
{
(void)f2840(0.98, c2_24927, world_24933, cx_24940, a2_24941, zc_24943, b_24942, PX_24931, PY_24932, H6_24935);
(void)({ const Value t47081 = ({ const Value t47080[] = {get(L3_24930, NM(48), SITE(29848)), Value((0.06 * num(get(L3_24930, NM(325), SITE(29849)))))}; call(css12_24928, undefined, t47080, uint32_t(2)); }); set(c2_24927, NM(25), t47081, SITE(29850)); t47081; });
(void)({ const Value t47082 = c2_24927; invoke(t47082, NM(161), SITE(29851), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t47083 = c2_24927; invoke(t47083, NM(38), SITE(29852), nullptr, uint32_t(0)); });
return undefined;
}
// barerows 77406
Value f2851(Value c2_25065, Value rows3_25066, double m3_25067, double mb_25068, Value col_25069) { 
(void)({ const Value t47259 = col_25069; set(c2_25065, NM(158), t47259, SITE(29953)); t47259; });
(void)({ const Value t47260 = c2_25065; invoke(t47260, NM(159), SITE(29954), nullptr, uint32_t(0)); });
for (Walk t47261(rows3_25066); t47261.next();) { const Value t47262 = listOf(t47261.now()); Value x_25070 = element(t47262, 0.0); Value y_25071 = element(t47262, 1.0); Value xb_25072 = element(t47262, 2.0); Value yb_25073 = element(t47262, 3.0);
{
(void)({ const Value t47263 = c2_25065; ({ const Value t47264[] = {x_25070, y_25071}; invoke(t47263, NM(166), SITE(29955), t47264, uint32_t(2)); }); });
(void)({ const Value t47265 = c2_25065; ({ const Value t47266[] = {x_25070, Value((num(y_25071) - (1.5 * m3_25067)))}; invoke(t47265, NM(165), SITE(29956), t47266, uint32_t(2)); }); });
(void)({ const Value t47267 = c2_25065; ({ const Value t47268[] = {xb_25072, yb_25073}; invoke(t47267, NM(166), SITE(29957), t47268, uint32_t(2)); }); });
(void)({ const Value t47269 = c2_25065; ({ const Value t47270[] = {xb_25072, Value((num(yb_25073) - (1.5 * mb_25068)))}; invoke(t47269, NM(165), SITE(29958), t47270, uint32_t(2)); }); });
}
}
(void)({ const double t47271 = Jmax(0.7, (0.11 * m3_25067)); set(c2_25065, NM(162), Value(t47271), SITE(29959)); t47271; });
(void)({ const Value t47272 = c2_25065; invoke(t47272, NM(163), SITE(29960), nullptr, uint32_t(0)); });
(void)({ const Value t47273 = c2_25065; invoke(t47273, NM(159), SITE(29961), nullptr, uint32_t(0)); });
for (Walk t47274(rows3_25066); t47274.next();) { const Value t47275 = listOf(t47274.now()); Value x_25074 = element(t47275, 0.0); Value y_25075 = element(t47275, 1.0); Value xb_25076 = element(t47275, 2.0); Value yb_25077 = element(t47275, 3.0);
for (Walk t47276(((m3_25067 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t47276.next();) { Value h4_25078 = t47276.now();
{
(void)({ const Value t47277 = c2_25065; ({ const Value t47278[] = {x_25074, Value((num(y_25075) - (num(h4_25078) * m3_25067)))}; invoke(t47277, NM(166), SITE(29962), t47278, uint32_t(2)); }); });
(void)({ const Value t47279 = c2_25065; ({ const Value t47280[] = {xb_25076, Value((num(yb_25077) - (num(h4_25078) * mb_25068)))}; invoke(t47279, NM(165), SITE(29963), t47280, uint32_t(2)); }); });
}
}
}
(void)({ const double t47281 = Jmax(0.4, (0.025 * m3_25067)); set(c2_25065, NM(162), Value(t47281), SITE(29964)); t47281; });
(void)({ const Value t47282 = c2_25065; invoke(t47282, NM(163), SITE(29965), nullptr, uint32_t(0)); });
(void)({ const Value t47283 = c2_25065; invoke(t47283, NM(159), SITE(29966), nullptr, uint32_t(0)); });
for (Walk t47284(rows3_25066); t47284.next();) { const Value t47285 = listOf(t47284.now()); Value x_25079 = element(t47285, 0.0); Value y_25080 = element(t47285, 1.0); Value xb_25081 = element(t47285, 2.0); Value yb_25082 = element(t47285, 3.0);
{ double e_25083 = 1.0;
for (; (e_25083 < 9.0); (e_25083 = (e_25083 + 1.0))) {
{
double u_25084 = (e_25083 / 9.0); double w_25085 = ((u_25084 * mb_25068) / ((m3_25067 * (1.0 - u_25084)) + (u_25084 * mb_25068))); double s2_25086 = ((m3_25067 * (1.0 - w_25085)) + (mb_25068 * w_25085)); Value X_25087 = add(x_25079, Value(((num(xb_25081) - num(x_25079)) * w_25085))); Value Y_25088 = add(y_25080, Value(((num(yb_25082) - num(y_25080)) * w_25085))); double d_25089 = ((truthy(double(i32(e_25083) & i32(1.0))) ? 0.16 : (-0.16)) * s2_25086);
(void)({ const Value t47287 = c2_25065; ({ const Value t47288[] = {X_25087, Y_25088}; invoke(t47287, NM(166), SITE(29967), t47288, uint32_t(2)); }); });
(void)({ const Value t47289 = c2_25065; ({ const Value t47290[] = {Value((num(X_25087) - (d_25089 * 0.4))), Value((num(Y_25088) - (0.45 * s2_25086)))}; invoke(t47289, NM(165), SITE(29968), t47290, uint32_t(2)); }); });
(void)({ const Value t47291 = c2_25065; ({ const Value t47292[] = {add(X_25087, Value(d_25089)), Value((num(Y_25088) - (0.8 * s2_25086)))}; invoke(t47291, NM(165), SITE(29969), t47292, uint32_t(2)); }); });
}
} }
}
(void)({ const double t47293 = Jmax(0.5, (0.08 * m3_25067)); set(c2_25065, NM(162), Value(t47293), SITE(29970)); t47293; });
(void)({ const Value t47294 = c2_25065; invoke(t47294, NM(163), SITE(29971), nullptr, uint32_t(0)); });
return undefined;
}
// blanketman 78387
Value f2884(Value K_25329, Value X_25330, Value z_25331, Value i_25332, Value dir_25333, Value walk5_25334) { Globals& G = *now_; if (missing(dir_25333)) dir_25333 = Value(1.0); 
(void)({ const Value t47868 = K_25329; ({ const Value t47869[] = {X_25330, z_25331, ({ Obj* t47870 = object(3); copyInto(t47870, ({ const Value t47871 = K_25329; ({ const Value t47872[] = {i_25332}; invoke(t47871, NM(353), SITE(30236), t47872, uint32_t(1)); }); })); t47870->put(NM(114), dir_25333); t47870->put(NM(111), walk5_25334); Value{t47870}; })}; invoke(t47868, NM(125), SITE(30237), t47869, uint32_t(3)); }); });
Value q2_25335 = ({ Value t47873 = G.WOOL_2377; element(t47873, Jmod(double(i32(num(i_25332)) & i32(255.0)), 5.0)); }); Value P14_25336 = ({ const Value t47874[] = {K_25329, X_25330, z_25331, dir_25333, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_25335}; call(G.cloth_2375, undefined, t47874, uint32_t(6)); });
if (less(get(P14_25336, NM(235), SITE(30238)), Value(4.0), 1)) {
(void)({ const Value t47875 = P14_25336; ({ const Value t47876[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t47877 = K_25329; ({ const Value t47878[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t47877, NM(233), SITE(30239), t47878, uint32_t(2)); }); }), Value(1.0)}; invoke(t47875, NM(246), SITE(30240), t47876, uint32_t(3)); }); });
}
(void)({ const Value t47879[] = {K_25329, P14_25336, Value(0.02), Value(1.7)}; call(G.strawhat_2376, undefined, t47879, uint32_t(4)); });
return undefined;
}
// function 88850
Value w3039(const Call& c) { (void)c;     Value v2_26777 = c[0]; 
return Value((num(v2_26777) * 0.7));
}
// function 89004
Value w3056(const Call& c) { (void)c;   const Value c2_26872 = c.fn->held_()[0];   
return ({ const Value t51301 = c2_26872; invoke(t51301, NM(161), SITE(32286), nullptr, uint32_t(0)); });
}
// boats 90071
Value f3171(Value K_27590, Value Q2_27591) { Globals& G = *now_; 
if (truthy(get(K_27590, NM(1595), SITE(33336)))) {
return undefined;
}
for (Walk t53099(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t53099.next();) { const Value t53100 = listOf(t53099.now()); Value z_27592 = element(t53100, 0.0); Value v_27593 = element(t53100, 1.0); Value G16_27594 = element(t53100, 2.0);
{
const Value t53102 = listOf(({ const Value t53101[] = {K_27590, z_27592, Value(20.0)}; call(G.span3_2740, undefined, t53101, uint32_t(3)); })); Value x02_27595 = element(t53102, 0.0); Value x12_27596 = element(t53102, 1.0); double off3_27597 = (num(v_27593) * num(get(K_27590, NM(123), SITE(33337))));
{ Box* i_27598 = box(Value(std::floor(((num(x02_27595) - off3_27597) / num(G16_27594)))));
for (bool t53103 = false;; t53103 = true) { if (t53103) { i_27598 = box(i_27598->v); (i_27598->v = Value((num(i_27598->v) + 1.0)));
 } if (!({ Value t53104 = i_27598->v; less(t53104, Value(std::ceil(((num(x12_27596) - off3_27597) / num(G16_27594)))), 2); })) break;
{

if (less(f3172(0.0, Q2_27591, z_27592, i_27598), Value(0.7), 1)) {
continue;
}
double X_27600 = ((num(({ Value t53105 = i_27598->v; add(t53105, f3172(1.0, Q2_27591, z_27592, i_27598)); })) * num(G16_27594)) + off3_27597);
if ((less(Value(X_27600), add(({ const Value t53106 = Q2_27591; ({ const Value t53107[] = {z_27592}; invoke(t53106, NM(95), SITE(33338), t53107, uint32_t(1)); }); }), Value(14.0)), 0) || (X_27600 > (num(({ const Value t53108 = Q2_27591; ({ const Value t53109[] = {z_27592}; invoke(t53108, NM(96), SITE(33339), t53109, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_27601 = ({ Value t53110 = get(K_27590, NM(181), SITE(33340)); (num(t53110) / num(add(z_27592, get(K_27590, NM(285), SITE(33341))))); }); Value P14_27602 = ({ const Value t53111[] = {K_27590, ({ const Value t53112 = K_27590; ({ const Value t53113[] = {Value(X_27600), z_27592}; invoke(t53112, NM(296), SITE(33342), t53113, uint32_t(2)); }); }), ({ const Value t53114 = K_27590; ({ const Value t53115[] = {Value(({ double t53120 = ({ Value t53118 = ({ const Value t53116 = Q2_27591; ({ const Value t53117[] = {Value(X_27600)}; invoke(t53116, NM(364), SITE(33343), t53117, uint32_t(1)); }); }); (num(t53118) - G.DEEP2_2776); }); (t53120 + (0.06 * std::sin(num(({ double t53119 = (num(get(K_27590, NM(123), SITE(33344))) * 0.9); add(Value(t53119), i_27598->v); }))))); })), z_27592}; invoke(t53114, NM(297), SITE(33345), t53115, uint32_t(2)); }); }), Value(m3_27601), ({ const Value t53121 = K_27590; ({ const Value t53122[] = {get(K_27590, NM(48), SITE(33346)), Value(0.7)}; invoke(t53121, NM(233), SITE(33347), t53122, uint32_t(2)); }); }), Value(Jsign(num(v_27593)))}; call(G.pen5_2241, undefined, t53111, uint32_t(6)); }); bool big3_27604 = less(f3172(2.0, Q2_27591, z_27592, i_27598), Value(0.4), 0);
(void)({ const double t53123 = 0.8; set(get(K_27590, NM(128), SITE(33348)), NM(162), Value(t53123), SITE(33349)); t53123; });
if (big3_27604) {
{
(void)({ const Value t53124 = P14_27602; ({ const Value t53125[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3173(listed({Value(206.0), Value(208.0), Value(204.0)}), K_27590)}; invoke(t53124, NM(481), SITE(33350), t53125, uint32_t(2)); }); });
(void)({ const Value t53126 = P14_27602; ({ const Value t53127[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t53128 = K_27590; ({ const Value t53129[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K_27590, NM(171), SITE(33351)), NM(203), SITE(33352))))))}; invoke(t53128, NM(233), SITE(33353), t53129, uint32_t(2)); }); })}; invoke(t53126, NM(481), SITE(33354), t53127, uint32_t(2)); }); });
(void)({ const Value t53130 = P14_27602; ({ const Value t53131[] = {({ const Value t53132 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t53133[] = {Value(function(w3174, "", 1, {}, 2))}; invoke(t53132, NM(16), SITE(33355), t53133, uint32_t(1)); }); })}; invoke(t53130, NM(246), SITE(33356), t53131, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t53134 = P14_27602; ({ const Value t53135[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3173(({ const Value t53137 = ({ Value t53136 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t53136, double(i32(Jmod(num(i_27598->v), 3.0)) & i32(3.0))); }); truthy(t53137) ? t53137 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K_27590)}; invoke(t53134, NM(481), SITE(33357), t53135, uint32_t(2)); }); });
(void)({ const Value t53138 = P14_27602; ({ const Value t53139[] = {Value((-0.6)), Value(1.5), Value(0.24), f3173(listed({Value(180.0), Value(140.0), Value(110.0)}), K_27590)}; invoke(t53138, NM(231), SITE(33358), t53139, uint32_t(4)); }); });
(void)({ const Value t53140 = P14_27602; ({ const Value t53141[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3173(listed({Value(70.0), Value(90.0), Value(120.0)}), K_27590), Value(Jmax(1.4, (0.4 * m3_27601)))}; invoke(t53140, NM(246), SITE(33359), t53141, uint32_t(3)); }); });
}
}
(void)({ Value t53145 = get(K_27590, NM(128), SITE(33361)); ({ const Value t53144 = ({ const Value t53142 = K_27590; ({ const Value t53143[] = {G.WARM18_2683, Value(0.28)}; invoke(t53142, NM(233), SITE(33360), t53143, uint32_t(2)); }); }); set(t53145, NM(25), t53144, SITE(33362)); t53144; }); });
{ double e_27608 = 0.0;
for (; (e_27608 < 4.0); (e_27608 = (e_27608 + 1.0))) {
(void)({ const Value t53147 = get(K_27590, NM(128), SITE(33363)); ({ const Value t53148[] = {Value(({ Value t53151 = ({ const Value t53149 = P14_27602; ({ const Value t53150[] = {Value(0.0)}; invoke(t53149, NM(83), SITE(33364), t53150, uint32_t(1)); }); }); (num(t53151) - (((4.0 - e_27608) * m3_27601) * 0.6)); })), ({ const Value t53152 = P14_27602; ({ const Value t53153[] = {Value(((-0.5) - (e_27608 * 0.7)))}; invoke(t53152, NM(241), SITE(33365), t53153, uint32_t(1)); }); }), Value((((4.0 - e_27608) * m3_27601) * 1.2)), Value(1.0)}; invoke(t53147, NM(44), SITE(33366), t53148, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// nearGlass 90515
Value f3221(Value K_27926) { Globals& G = *now_; 
Value t_27927 = ({ const Value t53907[] = {get(K_27926, NM(119), SITE(33886)), get(K_27926, NM(77), SITE(33887))}; call(G.underAt_2665, undefined, t53907, uint32_t(2)); });
if (truthy(t_27927)) {
{
for (Walk t53908(get(t_27927, NM(76), SITE(33888))); t53908.next();) { Value h4_27928 = t53908.now();
if ((({ Value t53909 = get(h4_27928, NM(96), SITE(33889)); less(t53909, get(K_27926, NM(117), SITE(33890)), 1); }) && ({ Value t53910 = get(h4_27928, NM(95), SITE(33891)); less(t53910, get(K_27926, NM(118), SITE(33892)), 0); }))) {
(void)f3213(K_27926, ({ const Value t53911[] = {get(K_27926, NM(119), SITE(33893)), h4_27928}; call(G.hallPlace_2747, undefined, t53911, uint32_t(2)); }));
}
}
}
}
for (Walk t53912(({ const Value t53913[] = {get(K_27926, NM(119), SITE(33894)), get(K_27926, NM(117), SITE(33895)), get(K_27926, NM(118), SITE(33896))}; call(G.domesNear_2676, undefined, t53913, uint32_t(3)); })); t53912.next();) { Value d_27929 = t53912.now();
(void)f3213(K_27926, ({ const Value t53914[] = {get(K_27926, NM(119), SITE(33897)), d_27929}; call(G.domePlace_2748, undefined, t53914, uint32_t(2)); }));
}
for (Walk t53915(({ const Value t53916[] = {get(K_27926, NM(119), SITE(33898)), Value((num(get(K_27926, NM(77), SITE(33899))) - 60.0)), add(get(K_27926, NM(77), SITE(33900)), Value(60.0))}; call(G.domesNear_2676, undefined, t53916, uint32_t(3)); })); t53915.next();) { Value d_27930 = t53915.now();
(void)f3199(K_27926, ({ const Value t53917[] = {get(K_27926, NM(119), SITE(33901)), d_27930}; call(G.domePlace_2748, undefined, t53917, uint32_t(2)); }), TX(678));
}
return undefined;
}
// tint 91355
Value w3270(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28316 = c.fn->held_()[0];  Value v_28354 = c[0]; 
return ({ const Value t54703[] = {K_28316, ({ const Value t54704[] = {v_28354}; call(G.hexa_2831, undefined, t54704, uint32_t(1)); }), Value(0.92)}; call(G.lit4_2816, undefined, t54703, uint32_t(3)); });
}
// el2 92869
Value f3342(double k_28884, double ox_28885, double oy_28886, Value c2_28858, Value l_28868) { Globals& G = *now_; 
(void)({ const Value t55922 = c2_28858; invoke(t55922, NM(159), SITE(35121), nullptr, uint32_t(0)); });
for (Walk t55923(l_28868); t55923.next();) { const Value t55924 = listOf(t55923.now()); Value x_28887 = element(t55924, 0.0); Value y_28888 = element(t55924, 1.0); Value rx_28889 = element(t55924, 2.0); Value ry_28890 = element(t55924, 3.0);
{
(void)({ const Value t55925 = c2_28858; ({ const Value t55926[] = {({ Value t55927 = add(x_28887, Value((ox_28885 * num(rx_28889)))); add(t55927, Value((num(rx_28889) * k_28884))); }), add(y_28888, Value((oy_28886 * num(ry_28890))))}; invoke(t55925, NM(166), SITE(35122), t55926, uint32_t(2)); }); });
(void)({ const Value t55928 = c2_28858; ({ const Value t55929[] = {add(x_28887, Value((ox_28885 * num(rx_28889)))), add(y_28888, Value((oy_28886 * num(ry_28890)))), Value((num(rx_28889) * k_28884)), Value((num(ry_28890) * k_28884)), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t55928, NM(160), SITE(35123), t55929, uint32_t(7)); }); });
}
}
return undefined;
}
// function 93569
Value w3370(const Call& c) { (void)c;   const double i_29060 = num(c.fn->held_()[0]); const Value K_29056 = c.fn->held_()[1];  Value q2_29075 = c[0]; 
return Value((!equal(q2_29075, Value(f3368((i_29060 - 1.0), K_29056))) && !equal(q2_29075, Value(f3368((i_29060 + 1.0), K_29056)))));
}
// till2 94586
Value f3394(Value i_29275, Value j_29276, double g_29277, Value here3_29257, Value H22_29255, Value Y_29242, Value x02_29239, Value SP_29241) { Globals& G = *now_; 
if (!less(element(here3_29257, j_29276), Value(0.5), 1)) {
return null;
}
double a2_29278 = ({ Value t56743 = element(H22_29255, i_29275); (num(t56743) - num(element(Y_29242, i_29275))); }); double b_29279 = ({ Value t56744 = element(H22_29255, j_29276); (num(t56744) - num(element(Y_29242, j_29276))); }); Value t_29280 = ({ const Value t56745[] = {Value(((a2_29278 - g_29277) / ({ const double t56746 = (a2_29278 - b_29279); truthy(t56746) ? t56746 : 1.0; })))}; call(G.clamp4_222, undefined, t56745, uint32_t(1)); });
return listed({add(x02_29239, Value((num(({ const Value t56747[] = {i_29275, j_29276, t_29280}; call(G.mix3_223, undefined, t56747, uint32_t(3)); })) * num(SP_29241)))), ({ const Value t56748[] = {element(Y_29242, i_29275), element(Y_29242, j_29276), t_29280}; call(G.mix3_223, undefined, t56748, uint32_t(3)); }), ({ const Value t56749[] = {element(H22_29255, i_29275), element(H22_29255, j_29276), t_29280}; call(G.mix3_223, undefined, t56749, uint32_t(3)); })});
}
// function 95376
Value w3469(const Call& c) { (void)c;     Value v_29868 = c[0]; 
return Value((num(v_29868) * 0.8));
}
// r 95383
Value f3471(double n3_29887, Value s2_29874) { Globals& G = *now_; 
return ({ const Value t58135[] = {s2_29874, Value(n3_29887), Value(35.0)}; call(G.hash_226, undefined, t58135, uint32_t(3)); });
}
// function 95735
Value w3512(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30087 = c.fn->held_()[0];  Value X_30124 = c[0]; 
return ({ const Value t58821[] = {K_30087, X_30124}; call(G.lookAt2_3022, undefined, t58821, uint32_t(2)); });
}
// function 99318
Value w3643(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_31178 = c.fn->held_()[0]; const Value b_31179 = c.fn->held_()[1]; const Value n3_31180 = c.fn->held_()[2]; const Value yy_31177 = c.fn->held_()[3];  Value __31182 = c[0]; Value e_31183 = c[1]; 
return listed({({ const Value t61764[] = {a2_31178, b_31179, Value((num(e_31183) / (num(n3_31180) - 1.0)))}; call(G.mix3_223, undefined, t61764, uint32_t(3)); }), yy_31177});
}
// fieldAt 101013
Value f3678(Value sc_31420, Value X_31421, Value z_31422, Value side7_31423) { Globals& G = *now_; 
Value n3_31424 = ({ const Value t62043[] = {z_31422}; call(G.rowOf2_3206, undefined, t62043, uint32_t(1)); }); Value w_31425 = get(sc_31420, NM(4), SITE(38236)); Value RG_31426 = get(get(sc_31420, NM(78), SITE(38237)), NM(372), SITE(38238)); Value T4_31427 = ({ const Value t62044 = f3656(sc_31420, X_31421, z_31422, n3_31424, side7_31423); truthy(t62044) ? t62044 : f3674(sc_31420, X_31421, z_31422, side7_31423); });
if (truthy(T4_31427)) {
return T4_31427;
}
Value r_31428 = f3653(sc_31420, X_31421, n3_31424, side7_31423);
if (truthy(r_31428)) {
return made(SHAPE(569), {element(r_31428, 0.0), element(r_31428, 1.0), Value(1.0)});
}
if (less(element(G.Z4_3202, n3_31424), Value(1000.0), 3)) {
return null;
}
double W8_31429 = ((num(element(G.Z4_3202, n3_31424)) * 0.42) + 26.0); double off3_31430 = (W8_31429 * num(({ const Value t62045[] = {get(w_31425, NM(106), SITE(38239)), Value(949.0), n3_31424}; call(G.hash_226, undefined, t62045, uint32_t(3)); }))); double i_31431 = std::floor(((num(X_31421) - off3_31430) / W8_31429)); double k_31432 = (i_31431 + (less(side7_31423, Value(0.0), 1) ? G.OTHER_3203 : 0.0)); double X02_31433 = ((i_31431 * W8_31429) + off3_31430); const Value t62048 = listOf(({ const Value t62046 = w_31425; ({ const Value t62047[] = {Value(X02_31433)}; invoke(t62046, NM(400), SITE(38240), t62047, uint32_t(1)); }); })); Value ka_31434 = element(t62048, 0.0); Value kb_31435 = element(t62048, 1.0); Value t_31436 = element(t62048, 2.0); Value R3_31437 = element(RG_31426, (less(({ const Value t62049[] = {get(w_31425, NM(106), SITE(38241)), Value(951.0), Value(k_31432), n3_31424}; call(G.hash_226, undefined, t62049, uint32_t(4)); }), t_31436, 0) ? kb_31435 : ka_31434)); Value l_31438 = get(R3_31437, NM(850), SITE(38242));
if ((!truthy(({ Value t62051; t62051 = ({ const Value t62052 = l_31438; if (t62052.none()) goto L62050; lengthOf(t62052, SITE(38243)); }); L62050: t62051; })) || ({ Value t62054 = ({ const Value t62053[] = {get(w_31425, NM(106), SITE(38244)), add(Value(950.0), n3_31424), Value(k_31432)}; call(G.hash_226, undefined, t62053, uint32_t(3)); }); less(t62054, get(R3_31437, NM(1410), SITE(38245)), 1); }))) {
return null;
}
if (({ double t62056 = (num(X_31421) - X02_31433); (t62056 > (W8_31429 * (less(({ const Value t62055[] = {get(w_31425, NM(106), SITE(38246)), Value(955.0), Value(k_31432), n3_31424}; call(G.hash_226, undefined, t62055, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_31439 = ({ const Value t62057 = sc_31420; ({ const Value t62058[] = {element(l_31438, double(i32(({ Value t62060 = ({ const Value t62059[] = {get(w_31425, NM(106), SITE(38247)), Value(952.0), Value(k_31432), n3_31424}; call(G.hash_226, undefined, t62059, uint32_t(4)); }); (num(t62060) * num(lengthOf(l_31438, SITE(38248)))); })) | i32(0.0)))}; invoke(t62057, NM(939), SITE(38249), t62058, uint32_t(1)); }); });
return (truthy(({ const Value t62063 = global(NM(154), SITE(38251)); ({ const Value t62064[] = {q2_31439}; invoke(t62063, NM(1467), SITE(38252), t62064, uint32_t(1)); }); })) ? made(SHAPE(570), {({ const Value t62061 = sc_31420; ({ const Value t62062[] = {q2_31439}; invoke(t62061, NM(350), SITE(38250), t62062, uint32_t(1)); }); })}) : null);
}
// function 107296
Value w3945(const Call& c) { (void)c;   const Value l_33503 = c.fn->held_()[0];  Value a2_33519 = c[0]; Value b_33520 = c[1]; 
return Value(({ double t65545 = ({ Value t65543 = get(element(l_33503, b_33520), NM(4), SITE(40250)); (num(t65543) * num(get(element(l_33503, b_33520), NM(182), SITE(40251)))); }); (t65545 - ({ Value t65544 = get(element(l_33503, a2_33519), NM(4), SITE(40252)); (num(t65544) * num(get(element(l_33503, a2_33519), NM(182), SITE(40253)))); })); }));
}
// bb 107545
double f3964(Value y_33629, Box* B12_33600, Box* D9_33601, Value o_33615, Value r4_33609, Value rise_33616, Value rear2_33618) { Globals& G = *now_; 
return ({ Value t65974 = add(add(B12_33600->v, D9_33601->v), o_33615); (num(t65974) - (num(({ const Value t65973[] = {Value(((num(y_33629) - num(get(r4_33609, NM(224), SITE(40672)))) / num(rise_33616)))}; call(G.clamp4_222, undefined, t65973, uint32_t(1)); })) * num(rear2_33618))); });
}
Value w3964(const Call& c) { (void)c; Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_33615 = c.fn->held_()[2]; const Value r4_33609 = c.fn->held_()[3]; const Value rise_33616 = c.fn->held_()[4]; const Value rear2_33618 = c.fn->held_()[5]; return Value(f3964(c[0], B12_33600, D9_33601, o_33615, r4_33609, rise_33616, rear2_33618)); }
// function 107553
Value w3969(const Call& c) { (void)c;     Value y_33637 = c[0]; Value i_33638 = c[1]; Value l_33639 = c[2]; 
return Value((!truthy(i_33638) || ((num(y_33637) - num(element(l_33639, (num(i_33638) - 1.0)))) > 0.12)));
}
// function 107692
Value w4002(const Call& c) { (void)c;     Value q2_33834 = c[0]; 
return get(q2_33834, NM(4), SITE(40774));
}
// handmade 109602
Value f4183(Value L3_34763, Value F6_34779, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { Globals& G = *now_; 
Value bam_34856 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold_34857 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
(void)f4184((G.EL2_3504 - 0.75), 5.3, 0.12, L3_34763, F6_34779, bam_34856, out10_34764, cache2_34769, sc_34762, S03_34766);
(void)f4184((G.ER2_3505 + 0.7), 5.5, (-0.08), L3_34763, F6_34779, bam_34856, out10_34764, cache2_34769, sc_34762, S03_34766);
double W8_34859 = (({ double t68043 = G.ER2_3505; (t68043 - G.EL2_3504); }) + 1.5); double n3_34860 = 20.0;
{ double i_34870 = 0.0;
for (; (i_34870 < n3_34860); (i_34870 = (i_34870 + 1.0))) {
{ double j_34871 = 0.0;
for (; (j_34871 < 2.0); (j_34871 = (j_34871 + 1.0))) {
(void)({ const Value t68046 = L3_34763; ({ const Value t68047[] = {({ double t68048 = (i_34870 / n3_34860); f4186(t68048, (j_34871 * 0.42), F6_34779, W8_34859, out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t68049 = ((i_34870 + 1.0) / n3_34860); f4186(t68049, (j_34871 * 0.42), F6_34779, W8_34859, out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t68050 = ((i_34870 + 1.0) / n3_34860); f4186(t68050, ((j_34871 * 0.42) + 0.42), F6_34779, W8_34859, out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t68051 = (i_34870 / n3_34860); f4186(t68051, ((j_34871 * 0.42) + 0.42), F6_34779, W8_34859, out10_34764, cache2_34769, sc_34762, S03_34766); }), (truthy(double(i32(({ double t68052 = i_34870; (t68052 + j_34871); })) & i32(1.0))) ? listed({Value(218.0), Value(212.0), Value(196.0)}) : listed({Value(44.0), Value(46.0), Value(48.0)})), Value(3.0)}; invoke(t68046, NM(1626), SITE(42096), t68047, uint32_t(6)); }); });
} }
} }
{ double i_34872 = 0.0;
for (; (i_34872 < 46.0); (i_34872 = (i_34872 + 1.0))) {
{
double u_34873 = ((i_34872 + 0.5) / 46.0); Value p_34874 = ({ double t68054 = (num(F6_34779) - 0.07); double t68055 = ((G.EL2_3504 - 0.7) + (u_34873 * W8_34859)); f4188(Value(t68054), Value(t68055), Value(((f4185(u_34873) - 0.1) - (0.22 * std::fabs(std::sin(((u_34873 * M_PI) * 7.0)))))), out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ const Value t68056 = L3_34763; ({ const Value t68057[] = {listed({Value((num(element(p_34874, 0.0)) - 0.1)), Value((num(element(p_34874, 1.0)) - 0.1)), element(p_34874, 2.0)}), listed({add(element(p_34874, 0.0), Value(0.1)), Value((num(element(p_34874, 1.0)) - 0.1)), element(p_34874, 2.0)}), listed({add(element(p_34874, 0.0), Value(0.1)), add(element(p_34874, 1.0), Value(0.1)), element(p_34874, 2.0)}), listed({Value((num(element(p_34874, 0.0)) - 0.1)), add(element(p_34874, 1.0), Value(0.1)), element(p_34874, 2.0)}), element(gold_34857, (truthy(Jmod(i_34872, 3.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t68056, NM(1626), SITE(42097), t68057, uint32_t(6)); }); });
}
} }
for (Walk t68058(listed({listed({Value((G.EL2_3504 - 0.75)), Value(0.12)}), listed({Value((G.ER2_3505 + 0.7)), Value((-0.08))})})); t68058.next();) { const Value t68059 = listOf(t68058.now()); Value o_34875 = element(t68059, 0.0); Value l_34876 = element(t68059, 1.0);
{ double i_34877 = 0.0;
for (; (i_34877 < 26.0); (i_34877 = (i_34877 + 1.0))) {
{
double h4_34878 = (0.5 + (i_34877 * 0.16)); double t_34879 = (i_34877 * 1.1);
Value p_34880 = ({ double t68062 = ((num(F6_34779) - 0.1) - (0.03 * std::cos(t_34879))); f4188(Value(t68062), add(({ Value t68061 = add(o_34875, Value(0.06)); add(t68061, Value(((num(l_34876) * h4_34878) / 5.3))); }), Value((0.1 * std::sin(t_34879)))), Value(h4_34878), out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ const Value t68063 = L3_34763; ({ const Value t68064[] = {listed({Value((num(element(p_34880, 0.0)) - 0.09)), Value((num(element(p_34880, 1.0)) - 0.09)), element(p_34880, 2.0)}), listed({add(element(p_34880, 0.0), Value(0.09)), Value((num(element(p_34880, 1.0)) - 0.09)), element(p_34880, 2.0)}), listed({add(element(p_34880, 0.0), Value(0.09)), add(element(p_34880, 1.0), Value(0.09)), element(p_34880, 2.0)}), listed({Value((num(element(p_34880, 0.0)) - 0.09)), add(element(p_34880, 1.0), Value(0.09)), element(p_34880, 2.0)}), element(gold_34857, (truthy(Jmod(i_34877, 4.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t68063, NM(1626), SITE(42098), t68064, uint32_t(6)); }); });
}
} }
}
for (Walk t68065(listed({Value(0.22), Value(0.5), Value(0.78)})); t68065.next();) { Value u_34881 = t68065.now();
(void)({ const Value t68066 = get(out10_34764, NM(258), SITE(42099)); ({ const Value t68067[] = {made(SHAPE(591), {({ double t68070 = (num(F6_34779) - 0.4); f4188(Value(t68070), Value(({ double t68069 = G.EL2_3504; (t68069 + (num(u_34881) * ({ double t68068 = G.ER2_3505; (t68068 - G.EL2_3504); }))); })), Value(4.0), out10_34764, cache2_34769, sc_34762, S03_34766); }), Value(1.5), listed({Value(1.0), Value(0.86), Value(0.58)}), Value(0.5), Value(3.0), ({ double t68073 = (num(F6_34779) - 0.8); f4188(Value(t68073), Value(({ double t68072 = G.EL2_3504; (t68072 + (num(u_34881) * ({ double t68071 = G.ER2_3505; (t68071 - G.EL2_3504); }))); })), Value(0.05), out10_34764, cache2_34769, sc_34762, S03_34766); })})}; invoke(t68066, NM(2), SITE(42100), t68067, uint32_t(1)); }); });
}
return undefined;
}
// at14 109801
Value f4217(Value X_35143, double o_35144, Value h4_35145, Value A3_35135, Value m3_35137, Value e_35140) { 
Value p_35146 = ({ const Value t68385 = get(A3_35135, NM(1433), SITE(42338)); ({ const Value t68386[] = {add(get(m3_35137, NM(77), SITE(42339)), X_35143), Value(o_35144), h4_35145}; invoke(t68385, NM(826), SITE(42340), t68386, uint32_t(3)); }); });
return listed({Value(({ Value t68387 = element(p_35146, 0.0); (num(t68387) - num(element(e_35140, 0.0))); })), Value(({ Value t68388 = element(p_35146, 1.0); (num(t68388) - num(element(e_35140, 1.0))); })), Value(({ Value t68389 = element(p_35146, 2.0); (num(t68389) - num(element(e_35140, 2.0))); }))});
}
// at14 109843
Value f4224(Value u_35187, Value v_35188, Value p_35178, Value e_35179, Value X_35180, double w_35181, double m3_35177) { Globals& G = *now_; 
return listed({Value(({ double t68527 = ({ Value t68526 = element(p_35178, 0.0); (num(t68526) - num(element(e_35179, 0.0))); }); (t68527 + ((num(element(X_35180, 0.0)) * num(u_35187)) * w_35181)); })), Value((({ double t68529 = ({ Value t68528 = element(p_35178, 1.0); (num(t68528) - num(element(e_35179, 1.0))); }); (t68529 + (num(v_35188) * G.TALL7_3531)); }) - (6.0 / m3_35177))), Value(({ double t68531 = ({ Value t68530 = element(p_35178, 2.0); (num(t68530) - num(element(e_35179, 2.0))); }); (t68531 + ((num(element(X_35180, 2.0)) * num(u_35187)) * w_35181)); })), Value((0.5 + (num(u_35187) * 0.5))), Value((1.0 - num(v_35188)))});
}
// function 109935
Value w4236(const Call& c) { (void)c;   Box* wood4_35239 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_35240 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K_35244 = c[0]; 
const Value t68612 = K_35244; needObject(t68612); Value L3_35245 = get(t68612, NM(171), SITE(42508));
(void)(wood4_35239->v = f4237(listed({Value(72.0), Value(70.0), Value(68.0)}), K_35244, L3_35245));
(void)(steel_35240->v = f4237(listed({Value(112.0), Value(120.0), Value(126.0)}), K_35244, L3_35245));
return Value(1.0);
}
// function 110131
Value w4264(const Call& c) { (void)c;   const Value near13_35410 = c.fn->held_()[0]; const Value hh_35409 = c.fn->held_()[1]; const double H6_35393 = num(c.fn->held_()[2]); const Value a0_35405 = c.fn->held_()[3]; const Value b0_35406 = c.fn->held_()[4];  Value p_35429 = c[0]; 
return Value((f4259(p_35429, hh_35409, H6_35393, a0_35405, b0_35406) - 0.3));
}
// function 110224
Value w4278(const Call& c) { (void)c;   const double z_35506 = num(c.fn->held_()[0]);  Value d_35511 = c[0]; 
return Value(less(add(d_35511, Value(60.0)), Value(z_35506), 1));
}
// P14 112766
Value f4333(Value y_35813, Value trim__35799, Value two7_35784, Value body__35798) { 
return (truthy(({ const Value t69451 = trim__35799; !truthy(t69451) ? t69451 : Value(less(y_35813, two7_35784, 1)); })) ? trim__35799 : body__35798);
}
// function 113468
Value w4464(const Call& c) { (void)c;   const Value skin3_36368 = c.fn->held_()[0];  Value p_36526 = c[0]; 
return Value(({ Value t70899 = element(p_36526, 2.0); (num(t70899) - num(({ const Value t70897 = skin3_36368; ({ const Value t70898[] = {element(p_36526, 1.0)}; invoke(t70897, NM(555), SITE(43824), t70898, uint32_t(1)); }); }))); }));
}
// back5 113740
Value f4519(Value p_36898, double tw_36116, double kE_36118, double S37_36106, double sideY_36115, double th2_36117, double TT_36108) { 
return ({ Value t71084 = element(p_36898, 0.0); f4421(t71084, element(p_36898, 1.0), Value(0.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
Value w4519(const Call& c) { (void)c; const double tw_36116 = num(c.fn->held_()[0]); const double kE_36118 = num(c.fn->held_()[1]); const double S37_36106 = num(c.fn->held_()[2]); const double sideY_36115 = num(c.fn->held_()[3]); const double th2_36117 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]); return Value(f4519(c[0], tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108)); }
// function 142101
Value w4762(const Call& c) { (void)c;     Value e_38332 = c[0]; 
return Value((num(get(e_38332, NM(7), SITE(45677))) - 0.02));
}
// function 142557
Value w4776(const Call& c) { (void)c;     Value a2_38401 = c[0]; Value v_38402 = c[1]; 
return add(a2_38401, Value((num(v_38402) * num(v_38402))));
}
// unswap 151264
Value w4898(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38603 = c.fn->held_()[0]; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38574 = c.fn->held_()[2]; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38572 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38571 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_38564 = c.fn->held_()[6];  Value s2_38916 = c[0]; Value id_38917 = c[1]; 
(void)({ const Value t75377[] = {s2_38916}; call(free4_38603, undefined, t75377, uint32_t(1)); });
Value c2_38918 = ({ const Value t75378[] = {s2_38916, id_38917}; call(own8_38578->v, undefined, t75378, uint32_t(2)); });
(void)({ const Value t75379[] = {({ const Value t75391 = ({ const Value t75387 = ({ const Value t75384 = ({ const Value t75383 = ({ Value t75381; t75381 = ({ const Value t75382 = c2_38918; if (t75382.none()) goto L75380; get(t75382, NM(385), SITE(46796)); }); L75380: t75381; }); !truthy(t75383) ? t75383 : get(c2_38918, NM(449), SITE(46797)); }); !truthy(t75384) ? t75384 : Value(!truthy(get(c2_38918, NM(1929), SITE(46798)))); }); !truthy(t75387) ? t75387 : Value(({ Value t75386 = get(c2_38918, NM(924), SITE(46799)); less(t75386, ({ const Value t75385[] = {s2_38916}; call(stamp3_38577->v, undefined, t75385, uint32_t(1)); }), 2); })); }); !truthy(t75391) ? t75391 : Value(!truthy(({ Value t75389; t75389 = ({ const Value t75390 = get(c2_38918, NM(1915), SITE(46800)); if (t75390.none()) goto L75388; get(t75390, NM(12), SITE(46801)); }); L75388: t75389; }))); }), TX(2811)}; call(need3_38574, undefined, t75379, uint32_t(2)); });
(void)({ const Value t75392[] = {Value(!truthy(get(c2_38918, NM(1959), SITE(46802)))), TX(2824)}; call(need3_38574, undefined, t75392, uint32_t(2)); });
(void)({ const Value t75393[] = {Value(less(lengthOf(f4854(s2_38916), SITE(46803)), Value(2.0), 0)), TX(2914)}; call(need3_38574, undefined, t75393, uint32_t(2)); });
(void)({ const Value t75394[] = {Value(less(get(s2_38916, NM(1958), SITE(46804)), Value(0.0), 1)), TX(2925)}; call(need3_38574, undefined, t75394, uint32_t(2)); });
double p_38919 = (truthy(f4859(c2_38918)) ? 0.0 : G.GASKETS_4571);
(void)({ const Value t75395[] = {s2_38916, Value(p_38919)}; call(cash3_38572->v, undefined, t75395, uint32_t(2)); });
if (truthy(p_38919)) {
(void)({ const Value t75396[] = {s2_38916, Value((-p_38919)), TX(2919)}; call(pay2_38571->v, undefined, t75396, uint32_t(3)); });
}
(void)({ const Value t75399 = ({ const Value t75397 = get(s2_38916, NM(1935), SITE(46805)); ({ const Value t75398[] = {Value(function(w4899, "", 1, {c2_38918}, 2))}; invoke(t75397, NM(52), SITE(46806), t75398, uint32_t(1)); }); }); set(s2_38916, NM(1935), t75399, SITE(46807)); t75399; });
(void)({ const Value t75400 = made(SHAPE(727), {TX(2742), TX(662), Value((truthy(f4859(c2_38918)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_38918, NM(1915), t75400, SITE(46808)); t75400; });
(void)({ const Value t75401 = get(K_38564, NM(1977), SITE(46809)); ({ const Value t75402[] = {s2_38916, id_38917}; invoke(t75401, NM(1978), SITE(46810), t75402, uint32_t(2)); }); });
return undefined;
}
// function 153330
Value w5028(const Call& c) { (void)c;   const Value did_39309 = c.fn->held_()[0];  Value w_39348 = c[0]; 
return ({ const Value t76617 = did_39309; ({ const Value t76618[] = {w_39348}; invoke(t76617, NM(277), SITE(47893), t76618, uint32_t(1)); }); });
}
// function 155639
Value w5209(const Call& c) { Globals& G = *now_; (void)c;     Value k_39946 = c[0]; 
return get(element(G.GEAR_4720, k_39946), NM(477), SITE(50305));
}
// function 156461
Value w5235(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40046 = c.fn->held_()[0]; const Value h4_40047 = c.fn->held_()[1]; const Value lo_40056 = c.fn->held_()[2]; const Value up6_40055 = c.fn->held_()[3]; const Value d_40051 = c.fn->held_()[4]; const Value wet7_40053 = c.fn->held_()[5]; const Value t_40049 = c.fn->held_()[6]; const Value where_40050 = c.fn->held_()[7]; const double g_40058 = num(c.fn->held_()[8]); const Value dim12_40057 = c.fn->held_()[9]; const Value s2_40048 = c.fn->held_()[10];  Value p2_40064 = c[0]; 
(void)({ const Value t79341 = p2_40064; ({ const Value t79342[] = {Value(0.0), Value(0.0), w_40046, h4_40047, ({ const Value t79343 = p2_40064; ({ const Value t79344[] = {Value(0.0), Value(0.0), Value(0.0), h4_40047, listed({Value(0.0), ({ const Value t79345[] = {lo_40056}; call(G.css9_4887, undefined, t79345, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t79346[] = {up6_40055}; call(G.css9_4887, undefined, t79346, uint32_t(1)); })})}; invoke(t79343, NM(236), SITE(50533), t79344, uint32_t(6)); }); }), Value(0.0)}; invoke(t79341, NM(126), SITE(50534), t79342, uint32_t(6)); }); });
if ((less(d_40051, Value(0.35), 0) && !truthy(wet7_40053))) {
{ double n3_40065 = 0.0;
for (; (n3_40065 < 9.0); (n3_40065 = (n3_40065 + 1.0))) {
(void)({ const Value t79348 = p2_40064; ({ const Value t79349[] = {Value(((Jmod((n3_40065 * 37.0), 100.0) / 100.0) * num(w_40046))), Value((num(h4_40047) * (0.55 + (Jmod((n3_40065 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3773), Value(({ double t79351 = ((0.35 - num(d_40051)) * 2.0); (t79351 * (0.6 + (0.4 * std::sin(({ double t79350 = (num(t_40049) * 2.0); (t79350 + n3_40065); }))))); })), TX(21)}), Value(0.0)}; invoke(t79348, NM(126), SITE(50535), t79349, uint32_t(6)); }); });
} }
}
{ double n3_40066 = 0.0;
for (; (n3_40066 < 3.0); (n3_40066 = (n3_40066 + 1.0))) {
{
double a2_40067 = ((Jmod(({ double t79354 = (n3_40066 * 0.41); (t79354 + ({ double t79353 = (num(t_40049) * 0.006); (t79353 * (1.0 + (n3_40066 * 0.3))); })); }), 1.4) - 0.2) * num(w_40046));
for (Walk t79355(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t79355.next();) { const Value t79356 = listOf(t79355.now()); Value x_40068 = element(t79356, 0.0); Value y_40069 = element(t79356, 1.0); Value r_40070 = element(t79356, 2.0);
(void)({ const Value t79357 = p2_40064; ({ const Value t79358[] = {add(Value(a2_40067), x_40068), add(Value((num(h4_40047) * (0.78 - (n3_40066 * 0.1)))), y_40069), r_40070, Value((num(r_40070) * 0.45)), ({ const Value t79359[] = {({ const Value t79360[] = {lo_40056, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_40051)))}; call(G.mixc13_4886, undefined, t79360, uint32_t(3)); }), Value(0.55)}; call(G.css9_4887, undefined, t79359, uint32_t(2)); }), Value(0.0)}; invoke(t79357, NM(216), SITE(50536), t79358, uint32_t(6)); }); });
}
}
} }
if (equal(where_40050, TX(2848))) {
{
(void)({ const Value t79361 = p2_40064; ({ const Value t79362[] = {glue({TX(1643), Value((num(w_40046) * 0.62)), TX(197), Value(g_40058), TX(1622), Value((num(h4_40047) * 0.55)), TX(1894), Value((num(w_40046) * 0.8)), TX(197), Value((num(h4_40047) * 0.7)), TX(1894), w_40046, TX(197), Value((num(h4_40047) * 0.56)), TX(1622), Value(g_40058), TX(3696)}), f5233(listed({Value(120.0), Value(84.0), Value(70.0)}), d_40051), Value(0.0)}; invoke(t79361, NM(217), SITE(50537), t79362, uint32_t(3)); }); });
(void)({ const Value t79363 = p2_40064; ({ const Value t79364[] = {Value((num(w_40046) * 0.74)), Value((num(h4_40047) * 0.36)), Value(0.1), Value(0.12), (less(d_40051, Value(0.4), 0) ? TX(3774) : f5233(listed({Value(70.0), Value(80.0), Value(88.0)}), d_40051)), Value(0.0)}; invoke(t79363, NM(126), SITE(50538), t79364, uint32_t(6)); }); });
(void)({ const Value t79365 = p2_40064; ({ const Value t79366[] = {glue({TX(1643), Value((num(w_40046) * 0.2)), TX(197), Value(g_40058), TX(1525), Value((num(w_40046) * 0.1)), TX(197), Value((num(h4_40047) * 0.5)), TX(197), Value(((num(w_40046) * 0.2) + (0.01 * std::sin(num(t_40049))))), TX(197), Value((num(h4_40047) * 0.82)), TX(1525), Value((num(w_40046) * 0.3)), TX(197), Value((num(h4_40047) * 0.5)), TX(197), Value((num(w_40046) * 0.24)), TX(197), Value(g_40058), TX(3696)}), f5233(listed({Value(74.0), Value(98.0), Value(62.0)}), d_40051), Value(0.0)}; invoke(t79365, NM(217), SITE(50539), t79366, uint32_t(3)); }); });
{ double a2_40071 = 0.0;
for (; less(Value(a2_40071), w_40046, 0); (void)(a2_40071 = (a2_40071 + 0.075))) {
(void)({ const Value t79368 = p2_40064; ({ const Value t79369[] = {Value(a2_40071), Value((g_40058 - 0.02)), Value(0.062), Value(({ double t79370 = (num(h4_40047) * 0.2); (t79370 + (Jmod((a2_40071 * 40.0), 3.0) * 0.004)); })), f5233(listed({Value(128.0), Value(112.0), Value(92.0)}), d_40051), Value(0.0)}; invoke(t79368, NM(126), SITE(50540), t79369, uint32_t(6)); }); });
} }
(void)({ const Value t79371 = p2_40064; ({ const Value t79372[] = {Value(0.0), Value(0.0), w_40046, Value(g_40058), f5233(listed({Value(126.0), Value(120.0), Value(108.0)}), d_40051), Value(0.0)}; invoke(t79371, NM(126), SITE(50541), t79372, uint32_t(6)); }); });
if (!equal(get(s2_40048, NM(1694), SITE(50542)), Value(false))) {
(void)f5237(p2_40064, g_40058, equal(get(s2_40048, NM(1694), SITE(50543)), TX(2743)), dim12_40057);
}
if (truthy(get(s2_40048, NM(1440), SITE(50544)))) {
(void)({ const Value t79373[] = {p2_40064, Value((num(w_40046) * 0.6)), Value((g_40058 * 0.38)), Value(0.135), get(s2_40048, NM(1440), SITE(50545)), get(s2_40048, NM(928), SITE(50546))}; call(G.wreck_6837, undefined, t79373, uint32_t(6)); });
}
if ((!equal(get(s2_40048, NM(1694), SITE(50547)), Value(false)) && less(d_40051, Value(0.35), 0))) {
(void)({ const Value t79374 = p2_40064; ({ const Value t79375[] = {Value(0.2), Value((g_40058 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t79374, NM(314), SITE(50548), t79375, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t79376(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t79376.next();) { const Value t79377 = listOf(t79376.now()); Value a2_40073 = element(t79377, 0.0); Value b_40074 = element(t79377, 1.0); Value z_40075 = element(t79377, 2.0);
{
(void)({ const Value t79378 = p2_40064; ({ const Value t79379[] = {Value((num(a2_40073) * num(w_40046))), Value(g_40058), Value((num(b_40074) * num(w_40046))), Value(((num(z_40075) * num(h4_40047)) - g_40058)), f5233(({ const Value t79381 = ({ Value t79380 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t79380, double(i32((num(a2_40073) * 4.0)) | i32(0.0))); }); truthy(t79381) ? t79381 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_40051), Value(0.0)}; invoke(t79378, NM(126), SITE(50549), t79379, uint32_t(6)); }); });
{ double y_40076 = (g_40058 + 0.07);
for (; ({ double t79383 = y_40076; (t79383 < ((num(z_40075) * num(h4_40047)) - 0.06)); }); (void)(y_40076 = (y_40076 + 0.12))) {
{ double u2_40077 = ((num(a2_40073) * num(w_40046)) + 0.04);
for (; ({ double t79385 = u2_40077; (t79385 < ((num(add(a2_40073, b_40074)) * num(w_40046)) - 0.05)); }); (void)(u2_40077 = (u2_40077 + 0.09))) {
(void)({ const Value t79386 = p2_40064; ({ const Value t79387[] = {Value(u2_40077), Value(y_40076), Value(0.04), Value(0.06), (truthy(({ const bool t79389 = less(d_40051, Value(0.45), 0); !t79389 ? Value(t79389) : Value(Jmod(double(i32(({ double t79388 = (u2_40077 * 97.0); (t79388 + (y_40076 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(3774) : f5233(listed({Value(64.0), Value(76.0), Value(86.0)}), d_40051)), Value(0.0)}; invoke(t79386, NM(126), SITE(50550), t79387, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t79390 = p2_40064; ({ const Value t79391[] = {Value(0.0), Value(0.0), w_40046, Value(g_40058), f5233(listed({Value(92.0), Value(96.0), Value(98.0)}), d_40051), Value(0.0)}; invoke(t79390, NM(126), SITE(50551), t79391, uint32_t(6)); }); });
(void)({ const Value t79392 = p2_40064; ({ const Value t79393[] = {Value(0.0), Value((g_40058 - 0.012)), w_40046, Value(0.024), f5233(listed({Value(150.0), Value(150.0), Value(146.0)}), d_40051), Value(0.0)}; invoke(t79392, NM(126), SITE(50552), t79393, uint32_t(6)); }); });
double u_40072 = (Jmod(num(t_40049), 23.0) / 6.0);
if ((u_40072 < 1.0)) {
(void)({ const Value t79394 = p2_40064; ({ const Value t79395[] = {({ Value t79396 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t79396, Jmod(std::floor((num(t_40049) / 23.0)), 4.0)); }), ({ const Value t79397[] = {Value((-0.7)), add(w_40046, Value(0.2)), Value(u_40072)}; call(G.mix6_1490, undefined, t79397, uint32_t(3)); }), Value((g_40058 * 0.35)), Value(0.15), made(SHAPE(833), {Value(Jmod(std::floor((num(t_40049) / 23.0)), 2.0)), Value(1.0), Value(((-u_40072) * 50.0)), Value(less(d_40051, Value(0.4), 0))})}; invoke(t79394, NM(930), SITE(50553), t79395, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t79399 = get(s2_40048, NM(94), SITE(50554)); !truthy(t79399) ? t79399 : Value(({ Value t79398 = get(get(s2_40048, NM(94), SITE(50555)), NM(122), SITE(50556)); !equal(t79398, ({ 0.0; undefined; })); })); }))) {
{
double u_40078 = ((num(t_40049) - num(get(get(s2_40048, NM(94), SITE(50557)), NM(122), SITE(50558)))) / 7.0);
if (((u_40078 > 0.0) && (u_40078 < 1.0))) {
(void)({ const Value t79400 = p2_40064; ({ const Value t79401[] = {get(get(s2_40048, NM(94), SITE(50559)), NM(110), SITE(50560)), ({ const Value t79402[] = {add(w_40046, Value(0.1)), Value((-0.8)), Value(u_40078)}; call(G.mix6_1490, undefined, t79402, uint32_t(3)); }), Value((g_40058 * 0.12)), Value(0.17), made(SHAPE(834), {({ const Value t79403 = get(get(s2_40048, NM(94), SITE(50561)), NM(1021), SITE(50562)); truthy(t79403) ? t79403 : Value(0.0); }), Value(1.0), Value((u_40078 * 40.0)), Value(1.0), Value(less(d_40051, Value(0.4), 0))})}; invoke(t79400, NM(930), SITE(50563), t79401, uint32_t(5)); }); });
}
}
}
if (equal(wet7_40053, Value(1.0))) {
{ double n3_40079 = 0.0;
for (; (n3_40079 < 34.0); (n3_40079 = (n3_40079 + 1.0))) {
{
double a2_40080 = ((Jmod((n3_40079 * 61.0), 100.0) / 100.0) * num(w_40046)); double b_40081 = (num(h4_40047) - Jmod(({ double t79405 = ((Jmod((n3_40079 * 37.0), 100.0) / 100.0) * num(h4_40047)); (t79405 + (num(t_40049) * 2.6)); }), num(h4_40047)));
(void)({ const Value t79406 = p2_40064; ({ const Value t79407[] = {listed({listed({Value(a2_40080), Value(b_40081)}), listed({Value((a2_40080 - 0.008)), Value((b_40081 - 0.05))})}), TX(3775), Value(0.004)}; invoke(t79406, NM(183), SITE(50564), t79407, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_40053, Value(2.0))) {
{ double n3_40082 = 0.0;
for (; (n3_40082 < 34.0); (n3_40082 = (n3_40082 + 1.0))) {
{
double a2_40083 = Jmod(({ double t79410 = ((Jmod((n3_40082 * 61.0), 100.0) / 100.0) * num(w_40046)); (t79410 + (0.03 * std::sin(({ double t79409 = (num(t_40049) * 0.8); (t79409 + n3_40082); })))); }), num(w_40046)); double b_40084 = (num(h4_40047) - Jmod(({ double t79412 = ((Jmod((n3_40082 * 37.0), 100.0) / 100.0) * num(h4_40047)); (t79412 + ({ double t79411 = (num(t_40049) * 0.22); (t79411 * (1.0 + (Jmod(n3_40082, 3.0) * 0.2))); })); }), num(h4_40047)));
(void)({ const Value t79413 = p2_40064; ({ const Value t79414[] = {Value(a2_40083), Value(b_40084), Value(0.012), Value(0.012), TX(3776), Value(0.0)}; invoke(t79413, NM(126), SITE(50565), t79414, uint32_t(6)); }); });
}
} }
}
if (equal(wet7_40053, Value(3.0))) {
(void)({ const Value t79415 = p2_40064; ({ const Value t79416[] = {Value(0.0), Value(0.0), w_40046, h4_40047, ({ const Value t79417[] = {({ const Value t79418[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_40051}; call(G.mixc13_4886, undefined, t79418, uint32_t(3)); }), Value(0.62)}; call(G.css9_4887, undefined, t79417, uint32_t(2)); }), Value(0.0)}; invoke(t79415, NM(126), SITE(50566), t79416, uint32_t(6)); }); });
}
if (equal(wet7_40053, Value(2.0))) {
(void)({ const Value t79419 = p2_40064; ({ const Value t79420[] = {Value(0.0), Value(0.0), w_40046, Value((g_40058 * 0.5)), f5233(listed({Value(232.0), Value(238.0), Value(242.0)}), d_40051), Value(0.0)}; invoke(t79419, NM(126), SITE(50567), t79420, uint32_t(6)); }); });
}
return undefined;
}
// function 158458
Value w5415(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40695 = c.fn->held_()[0]; const Value s2_40694 = c.fn->held_()[1];  Value p3_40705 = c[0]; 
return ({ const Value t80772[] = {p3_40705, t_40695, made(SHAPE(864), {get(s2_40694, NM(2187), SITE(51381)), get(s2_40694, NM(2187), SITE(51382))})}; call(G.cat2_4977, undefined, t80772, uint32_t(3)); });
}
// put6 159296
Value f5481(Value id_40954, double x_40955, double y_40956, Value on13_40957, Value more7_40958, Value W8_40950) { Globals& G = *now_; 
const Value t81571 = listOf(({ const Value t81570 = ({ const Value t81569 = ({ Value t81562; t81562 = ({ const Value t81563 = more7_40958; if (t81563.none()) goto L81561; get(t81563, NM(177), SITE(51769)); }); L81561: t81562; }); truthy(t81569) ? t81569 : ({ Value t81568 = G.SIZE6_5039; element(t81568, ({ const Value t81567 = ({ Value t81565; t81565 = ({ const Value t81566 = more7_40958; if (t81566.none()) goto L81564; get(t81566, NM(2168), SITE(51770)); }); L81564: t81565; }); truthy(t81567) ? t81567 : id_40954; })); }); }); truthy(t81570) ? t81570 : listed({Value(0.3), Value(0.3)}); })); Value w_40959 = element(t81571, 0.0); Value h5_40960 = element(t81571, 1.0);
(void)({ const Value t81572 = W8_40950; ({ const Value t81573[] = {({ Obj* t81574 = object(7); t81574->put(NM(49), id_40954); t81574->put(NM(7), Value(x_40955)); t81574->put(NM(8), Value(y_40956)); t81574->put(NM(4), w_40959); t81574->put(NM(182), h5_40960); t81574->put(NM(101), on13_40957); copyInto(t81574, more7_40958); Value{t81574}; })}; invoke(t81572, NM(2), SITE(51771), t81573, uint32_t(1)); }); });
return undefined;
}
// function 159803
Value w5535(const Call& c) { (void)c;     Value p3_41081 = c[0]; 
(void)({ const Value t82042 = p3_41081; ({ const Value t82043[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t82042, NM(315), SITE(52032), t82043, uint32_t(3)); }); });
for (Walk t82044(listed({Value(0.03), Value(0.37)})); t82044.next();) { Value a2_41082 = t82044.now();
(void)({ const Value t82045 = p3_41081; ({ const Value t82046[] = {listed({listed({a2_41082, Value(0.0)}), listed({a2_41082, Value(2.28)})}), TX(4307), Value(0.03)}; invoke(t82045, NM(255), SITE(52033), t82046, uint32_t(3)); }); });
}
{ double n3_41083 = 0.0;
for (; (n3_41083 < 8.0); (n3_41083 = (n3_41083 + 1.0))) {
(void)({ const Value t82048 = p3_41081; ({ const Value t82049[] = {Value(0.04), Value((0.2 + (n3_41083 * 0.27))), Value(0.32), Value(0.025), TX(1697)}; invoke(t82048, NM(126), SITE(52034), t82049, uint32_t(5)); }); });
} }
(void)({ const Value t82050 = p3_41081; ({ const Value t82051[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4263), Value(0.0)}; invoke(t82050, NM(126), SITE(52035), t82051, uint32_t(6)); }); });
(void)({ const Value t82052 = p3_41081; ({ const Value t82053[] = {TX(4308), Value(0.2), Value(1.045), Value(0.055), TX(4245)}; invoke(t82052, NM(122), SITE(52036), t82053, uint32_t(5)); }); });
return undefined;
}
// extras3 160020
Value f5541(Value c2_41096, Value where_41097, Value at14_41098) { Globals& G = *now_; 
const Value t82079 = c2_41096; needObject(t82079); Value p_41099 = get(t82079, NM(221), SITE(52050)); Value P14_41100 = get(t82079, NM(633), SITE(52051)); Value V3_41101 = get(t82079, NM(2206), SITE(52052)); Value X_41102 = get(t82079, NM(83), SITE(52053)); Value s2_41103 = get(t82079, NM(77), SITE(52054)); Value t_41104 = get(t82079, NM(122), SITE(52055)); Value k_41105 = get(V3_41101, NM(135), SITE(52056));
if (truthy(get(P14_41100, NM(924), SITE(52057)))) {
return undefined;
}
if (equal(where_41097, TX(1078))) {
{
if (truthy(get(s2_41103, NM(2228), SITE(52058)))) {
(void)({ const Value t82080[] = {add(get(P14_41100, NM(128), SITE(52059)), Value(0.56)), Value(1.06), Value(function(w5542, "", 1, {}, 2))}; call(at14_41098, undefined, t82080, uint32_t(3)); });
}
if (truthy(get(s2_41103, NM(2229), SITE(52060)))) {
(void)({ const Value t82081[] = {add(get(get(get(P14_41100, NM(53), SITE(52061)), NM(2183), SITE(52062)), NM(7), SITE(52063)), Value(1.0)), Value(0.5), Value(function(w5544, "", 1, {}, 2))}; call(at14_41098, undefined, t82081, uint32_t(3)); });
}
if (truthy(get(s2_41103, NM(2223), SITE(52064)))) {
(void)({ const Value t82082[] = {Value((num(get(P14_41100, NM(128), SITE(52065))) - 0.4)), Value((G.HIGH8_5044 - 0.02)), Value(function(w5546, "", 1, {t_41104}, 2))}; call(at14_41098, undefined, t82082, uint32_t(3)); });
}
}
}
if (equal(where_41097, TX(664))) {
{
if (truthy(get(s2_41103, NM(1729), SITE(52066)))) {
(void)({ const Value t82083 = p_41099; ({ const Value t82084[] = {({ const Value t82085[] = {Value((num(get(P14_41100, NM(183), SITE(52067))) - 0.2))}; call(X_41102, undefined, t82085, uint32_t(1)); }), Value(({ Value t82086 = get(V3_41101, NM(8), SITE(52068)); (num(t82086) - (0.04 * num(k_41105))); })), Value(function(w5548, "", 1, {}, 2))}; invoke(t82083, NM(53), SITE(52069), t82084, uint32_t(3)); }); });
}
if (truthy(({ const Value t82087 = get(s2_41103, NM(2230), SITE(52070)); !truthy(t82087) ? t82087 : Value(!truthy(get(c2_41096, NM(336), SITE(52071)))); }))) {
{
double u_41117 = Jmod((num(t_41104) * 0.02), 1.0); Value a2_41118 = ({ const Value t82088[] = {Value((num(get(P14_41100, NM(12), SITE(52072))) - 0.3)), add(get(P14_41100, NM(300), SITE(52073)), Value(0.3)), Value(u_41117)}; call(G.mix24_5036, undefined, t82088, uint32_t(3)); });
(void)({ const Value t82089 = p_41099; ({ const Value t82090[] = {({ const Value t82091[] = {a2_41118}; call(X_41102, undefined, t82091, uint32_t(1)); }), get(V3_41101, NM(8), SITE(52074)), Value(function(w5549, "", 1, {t_41104}, 2))}; invoke(t82089, NM(53), SITE(52075), t82090, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t82092 = get(s2_41103, NM(2231), SITE(52076)); !truthy(t82092) ? t82092 : Value(!truthy(get(c2_41096, NM(336), SITE(52077)))); }))) {
(void)({ const Value t82093 = p_41099; ({ const Value t82094[] = {({ const Value t82095[] = {add(get(get(get(P14_41100, NM(53), SITE(52078)), NM(1442), SITE(52079)), NM(7), SITE(52080)), Value(0.8))}; call(X_41102, undefined, t82095, uint32_t(1)); }), Value(({ Value t82096 = get(V3_41101, NM(88), SITE(52081)); (num(t82096) - (num(get(P14_41100, NM(13), SITE(52082))) * num(k_41105))); })), Value(function(w5550, "", 1, {t_41104}, 2))}; invoke(t82093, NM(53), SITE(52083), t82094, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w5541(const Call& c) { (void)c;  return Value(f5541(c[0], c[1], c[2])); }
// function 160041
Value w5546(const Call& c) { (void)c;   const Value t_41104 = c.fn->held_()[0];  Value p2_41113 = c[0]; 
(void)({ const Value t82121 = p2_41113; ({ const Value t82122[] = {Value(0.0), Value(0.0), Value(function(w5547, "", 1, {t_41104}, 2)), Value((0.06 * std::sin((num(t_41104) * 1.4))))}; invoke(t82121, NM(431), SITE(52095), t82122, uint32_t(4)); }); });
return undefined;
}
// shedBlown 160859
Value w5591(const Call& c) { Globals& G = *now_; (void)c;     const Value t82510 = c[0]; needObject(t82510); Value P14_41241 = get(t82510, NM(633), SITE(52262)); 
Value X_41242 = add(get(P14_41241, NM(128), SITE(52263)), Value(0.05)); Value r_41243 = ({ const Value t82511[] = {TX(2776), add(X_41242, Value(1.15))}; construct(G.Way2_4929, t82511, uint32_t(2)); }); Value y_41244 = ({ const Value t82512[] = {TX(2880), Value((num(X_41242) - 2.3))}; construct(G.Way2_4929, t82512, uint32_t(2)); });
(void)({ const Value t82523 = ({ const Value t82521 = ({ const Value t82519 = ({ const Value t82517 = ({ const Value t82515 = ({ const Value t82513 = r_41243; ({ const Value t82514[] = {Value((-1.0))}; invoke(t82513, NM(644), SITE(52264), t82514, uint32_t(1)); }); }); ({ const Value t82516[] = {TX(762), Value(3.0)}; invoke(t82515, NM(922), SITE(52265), t82516, uint32_t(2)); }); }); ({ const Value t82518[] = {TX(3934), Value(1.3), made(SHAPE(883), {made(SHAPE(884), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t82517, NM(922), SITE(52266), t82518, uint32_t(3)); }); }); ({ const Value t82520[] = {TX(919), Value(9.0)}; invoke(t82519, NM(922), SITE(52267), t82520, uint32_t(2)); }); }); ({ const Value t82522[] = {TX(792), Value(40.0)}; invoke(t82521, NM(922), SITE(52268), t82522, uint32_t(2)); }); }); invoke(t82523, NM(75), SITE(52269), nullptr, uint32_t(0)); });
(void)({ const Value t82534 = ({ const Value t82532 = ({ const Value t82530 = ({ const Value t82528 = ({ const Value t82526 = ({ const Value t82524 = y_41244; ({ const Value t82525[] = {Value((num(X_41242) - 1.2)), Value(0.9)}; invoke(t82524, NM(918), SITE(52270), t82525, uint32_t(2)); }); }); ({ const Value t82527[] = {Value(1.0)}; invoke(t82526, NM(644), SITE(52271), t82527, uint32_t(1)); }); }); ({ const Value t82529[] = {TX(61), Value(4.0)}; invoke(t82528, NM(922), SITE(52272), t82529, uint32_t(2)); }); }); ({ const Value t82531[] = {TX(788), Value(1.4)}; invoke(t82530, NM(922), SITE(52273), t82531, uint32_t(2)); }); }); ({ const Value t82533[] = {TX(4364), Value(40.0)}; invoke(t82532, NM(922), SITE(52274), t82533, uint32_t(2)); }); }); invoke(t82534, NM(75), SITE(52275), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w5592, "view", 1, {X_41242}, 2)), listed({listed({Value(0.3), TX(2776), TX(4370)}), listed({Value(7.7), TX(2776), TX(4367)})}), listed({listed({Value(3.02), TX(626), Value(5.0)}), listed({Value(10.9), TX(986)})}), Value(function(w5593, "at", 1, {r_41243, y_41244, X_41242}, 0))});
}
// view 160863
Value w5592(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41242 = c.fn->held_()[0];  Value t_41245 = c[0]; 
return (less(t_41245, Value(7.2), 0) ? listed({Value((num(X_41242) - 0.1)), Value(1.0), ({ const Value t82535[] = {Value(1.5), Value(1.75), ({ const Value t82536[] = {t_41245, Value(0.0), Value(6.0)}; call(G.S19_5088, undefined, t82536, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82535, uint32_t(3)); })}) : (less(t_41245, Value(12.2), 0) ? listed({({ const Value t82537[] = {add(X_41242, Value(0.16)), add(X_41242, Value(0.34)), ({ const Value t82538[] = {t_41245, Value(9.6), Value(10.8)}; call(G.S19_5088, undefined, t82538, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82537, uint32_t(3)); }), ({ const Value t82539[] = {Value(1.02), Value(0.66), ({ const Value t82540[] = {t_41245, Value(9.6), Value(10.8)}; call(G.S19_5088, undefined, t82540, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82539, uint32_t(3)); }), ({ const Value t82541[] = {Value(5.4), Value(5.8), ({ const Value t82542[] = {t_41245, Value(9.6), Value(10.8)}; call(G.S19_5088, undefined, t82542, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82541, uint32_t(3)); })}) : listed({X_41242, Value(1.0), Value(1.7)})));
}
// function 161307
Value w5721(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41636 = c[0]; 
(void)({ const Value t83182 = p2_41636; ({ const Value t83183[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU74_5086, TX(3852), Value(0.007)}; invoke(t83182, NM(175), SITE(52745), t83183, uint32_t(7)); }); });
(void)({ const Value t83184 = p2_41636; ({ const Value t83185[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1661), Value(0.012)}; invoke(t83184, NM(183), SITE(52746), t83185, uint32_t(3)); }); });
return undefined;
}
// function 161586
Value w5762(const Call& c) { Globals& G = *now_; (void)c;   const double from3_41845 = num(c.fn->held_()[0]);  Value n4_41850 = c[0]; 
return listed({Value(((from3_41845 + 0.02) + (num(n4_41850) * G.NUT2_5149))), (less(n4_41850, Value(4.0), 0) ? TX(4499) : TX(4498))});
}
// at 161657
Value w5783(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_41918 = num(c.fn->held_()[0]); const Value c2_41910 = c.fn->held_()[1]; const Value wx_41919 = c.fn->held_()[2]; const double dir_41920 = num(c.fn->held_()[3]); const double F6_41917 = num(c.fn->held_()[4]); const Value ex_41914 = c.fn->held_()[5]; const double y02_41921 = num(c.fn->held_()[6]); const double up6_41916 = num(c.fn->held_()[7]); const bool lift6_41915 = truthy(c.fn->held_()[8]); const double mouth2_41922 = num(c.fn->held_()[9]); const Value mx_41913 = c.fn->held_()[10]; const Value d_41912 = c.fn->held_()[11]; const Value G16_41911 = c.fn->held_()[12];  Value t_41924 = c[0]; 
if (less(t_41924, Value(cut3_41918), 0)) {
{
double run9_41930 = ({ Value t83735 = ({ const Value t83733[] = {t_41924, Value(0.6), Value(0.75)}; call(G.S21_5146, undefined, t83733, uint32_t(3)); }); (num(t83735) * (1.0 - (0.55 * num(({ const Value t83734[] = {t_41924, Value(1.5), Value(cut3_41918)}; call(G.S21_5146, undefined, t83734, uint32_t(3)); }))))); }); Value m4_41931 = ({ Value t83736 = get(c2_41910, NM(909), SITE(53097)); Value t83737 = listed({listed({Value(0.0), wx_41919, TX(1418), made(SHAPE(104), {TX(3932)})}), listed({Value(0.9), wx_41919, TX(61), made(SHAPE(104), {TX(781)})})}); f5322(t_41924, t83736, t83737, made(SHAPE(967), {Value(dir_41920), Value(F6_41917)})); });
if (less(t_41924, Value(0.9), 0)) {
(void)({ double t83739 = (num(ex_41914) - (dir_41920 * 0.12)); f5323(m4_41931, Value(t83739), Value((Jmin(y02_41921, (F6_41917 + 1.92)) + (0.03 * num(({ const Value t83738[] = {Value(Jmin(num(t_41924), 0.6)), Value(0.02)}; call(G.swing2_4923, undefined, t83738, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(968), {made(SHAPE(247), {Value(up6_41916)}), Value(up6_41916), Value(!lift6_41915), listed({m4_41931}), listed({Value(function(w5784, "", 1, {ex_41914, Value(F6_41917), Value(lift6_41915), t_41924, Value(run9_41930), Value(y02_41921), Value(mouth2_41922)}, 2))})});
}
}
double u_41925 = (num(t_41924) - cut3_41918); Value m3_41926 = ({ Value t83740 = get(c2_41910, NM(909), SITE(53098)); Value t83741 = listed({listed({Value(0.0), mx_41913, TX(4082)})}); f5322(Value(u_41925), t83740, t83741, made(SHAPE(183), {Value((-num(d_41912)))})); }); double tilt2_41927 = ({ Value t83744 = ({ const Value t83742[] = {Value(u_41925), Value(0.25), Value(0.6)}; call(G.S21_5146, undefined, t83742, uint32_t(3)); }); (num(t83744) * (1.0 - num(({ const Value t83743[] = {Value(u_41925), Value(1.7), Value(2.0)}; call(G.S21_5146, undefined, t83743, uint32_t(3)); })))); }); double hx7_41928 = (num(mx_41913) - (num(d_41912) * 0.42)); Value hy2_41929 = ({ const Value t83745[] = {Value(1.18), add(get(G16_41911, NM(2181), SITE(53099)), Value(0.34)), ({ const Value t83746[] = {Value(u_41925), Value(0.1), Value(0.4)}; call(G.S21_5146, undefined, t83746, uint32_t(3)); })}; call(G.mix27_5142, undefined, t83745, uint32_t(3)); });
(void)f5323(m3_41926, Value(hx7_41928), hy2_41929, made(SHAPE(943), {Value(1.0), Value((-0.12))}));
return made(SHAPE(969), {made(SHAPE(970), {Value((1.0 - num(({ const Value t83747[] = {Value(u_41925), Value(1.9), Value(2.2)}; call(G.S21_5146, undefined, t83747, uint32_t(3)); }))))}), listed({m3_41926}), listed({Value(function(w5787, "", 1, {Value(hx7_41928), hy2_41929, c2_41910, Value(tilt2_41927), d_41912, G16_41911}, 2))})});
}
// function 161700
Value w5793(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41942 = c.fn->held_()[0];  Value p2_41955 = c[0]; 
(void)({ const Value t83802 = p2_41955; ({ const Value t83803[] = {Value((-0.5)), Value(0.0), G.creeper_1511}; invoke(t83802, NM(431), SITE(53121), t83803, uint32_t(3)); }); });
(void)({ const Value t83804 = p2_41955; ({ const Value t83805[] = {Value(0.0), Value(0.1), Value(function(w5794, "", 1, {G16_41942}, 2)), Value(0.0), Value(0.72)}; invoke(t83804, NM(431), SITE(53122), t83805, uint32_t(5)); }); });
return undefined;
}
// at 161731
Value w5802(const Call& c) { Globals& G = *now_; (void)c;   const double y02_41980 = num(c.fn->held_()[0]); const Value clear2_41981 = c.fn->held_()[1]; const Value c2_41978 = c.fn->held_()[2]; const Value G16_41979 = c.fn->held_()[3]; const Value d_41982 = c.fn->held_()[4]; const Value i_41983 = c.fn->held_()[5];  Value t_41984 = c[0]; 
Value y_41985 = ({ const Value t83843[] = {Value(y02_41980), clear2_41981, ({ const Value t83844[] = {t_41984, Value(0.25), Value(2.5)}; call(G.S21_5146, undefined, t83844, uint32_t(3)); })}; call(G.mix27_5142, undefined, t83843, uint32_t(3)); }); double dx_41986 = (1.05 * num(({ const Value t83845[] = {t_41984, Value(2.9), Value(4.3)}; call(G.S21_5146, undefined, t83845, uint32_t(3)); }))); Value h4_41987 = f5797(c2_41978, G16_41979, y_41985, dx_41986, (less(t_41984, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_41984) * 9.0)))) : 0.0)); double swing3_41988 = (less(t_41984, Value(2.9), 1) ? ({ double t83846 = (0.05 * std::sin(((num(t_41984) - 2.9) * 5.0))); (t83846 * std::exp(((-(num(t_41984) - 2.9)) * 0.7))); }) : 0.0); Value m3_41989 = ({ Value t83850 = get(c2_41978, NM(909), SITE(53151)); Value t83851 = listed({listed({Value(0.0), ({ Value t83849 = get(h4_41987, NM(83), SITE(53152)); add(t83849, Value((num(d_41982) * num(({ const Value t83847[] = {Value(0.72), Value(0.62), ({ const Value t83848[] = {t_41984, Value(2.5), Value(2.9)}; call(G.S21_5146, undefined, t83848, uint32_t(3)); })}; call(G.mix27_5142, undefined, t83847, uint32_t(3)); }))))); }), (less(t_41984, Value(2.6), 0) ? TX(204) : TX(927))})}); f5322(t_41984, t83850, t83851, made(SHAPE(183), {Value((-num(d_41982)))})); });
if (less(t_41984, Value(2.6), 0)) {
(void)({ Value t83853 = ({ Value t83852 = get(h4_41987, NM(83), SITE(53153)); add(t83852, Value((num(d_41982) * 0.42))); }); f5323(m3_41989, t83853, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_41984) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t83854 = ((less(t_41984, Value(2.9), 1) && less(t_41984, Value(4.3), 0)) ? Value(((-num(t_41984)) * 6.0)) : ({ 0.0; undefined; })); set(m3_41989, NM(111), t83854, SITE(53154)); t83854; });
if (less(t_41984, Value(4.4), 1)) {
{
(void)({ const Value t83855 = TX(762); set(m3_41989, NM(113), t83855, SITE(53155)); t83855; });
}
}
}
}
return made(SHAPE(976), {made(SHAPE(868), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(797)}), listed({m3_41989}), listed({Value(function(w5803, "", 1, {h4_41987, i_41983, Value(swing3_41988), c2_41978}, 2))}), Value(less(y_41985, Value((num(clear2_41981) - 0.02)), 0))});
}
// view 161926
Value w5849(const Call& c) { (void)c;   const Value X_42162 = c.fn->held_()[0]; const double s2_42165 = num(c.fn->held_()[1]); const double up6_42160 = num(c.fn->held_()[2]); const Value G16_42158 = c.fn->held_()[3];  Value t_42169 = c[0]; 
return (less(t_42169, Value(8.7), 0) ? listed({add(X_42162, Value((s2_42165 * 0.35))), Value((truthy(up6_42160) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G16_42158, NM(128), SITE(53320)), Value(1.2), Value(1.08)}));
}
// filmOf3 164719
Value f5966(Value a2_42657, Value s2_42658, Value n3_42659, Value coat3_42660, Value classes_42661, Value show4_42662, Value homeOf2_42663) { Globals& G = *now_; 
Value w_42664 = made(SHAPE(1030), {get(n3_42659, NM(1901), SITE(53931)), ({ double t84977 = ((num(get(n3_42659, NM(395), SITE(53932))) - 1.0) * 20.0); add(Value(t84977), get(n3_42659, NM(1901), SITE(53933))); })});
if ((equal(({ Value t84979; t84979 = ({ const Value t84980 = show4_42662; if (t84980.none()) goto L84978; get(t84980, NM(1977), SITE(53934)); }); L84978: t84979; }), TX(2742)) && !equal(a2_42657, TX(2822)))) {
{
Value c2_42666 = ({ const Value t84981 = get(n3_42659, NM(1391), SITE(53935)); ({ const Value t84982[] = {Value(function(w5967, "", 1, {show4_42662}, 2))}; invoke(t84981, NM(355), SITE(53936), t84982, uint32_t(1)); }); }); Value b_42667 = ({ const Value t84983 = get(s2_42658, NM(1391), SITE(53937)); ({ const Value t84984[] = {Value(function(w5968, "", 1, {c2_42666}, 2))}; invoke(t84983, NM(355), SITE(53938), t84984, uint32_t(1)); }); });
if (truthy(({ const Value t84988 = ({ const Value t84987 = ({ const Value t84985 = c2_42666; !truthy(t84985) ? t84985 : b_42667; }); !truthy(t84987) ? t84987 : Value(({ Value t84986 = get(b_42667, NM(110), SITE(53939)); !equal(t84986, get(c2_42666, NM(110), SITE(53940))); })); }); !truthy(t84988) ? t84988 : Value(less(get(c2_42666, NM(110), SITE(53941)), Value(0.0), 0)); }))) {
return made(SHAPE(938), {TX(2750), ({ Obj* t84989 = object(8); copyInto(t84989, w_42664); t84989->put(NM(110), get(c2_42666, NM(110), SITE(53942))); t84989->put(NM(1021), ({ const Value t84990[] = {c2_42666}; call(coat3_42660, undefined, t84990, uint32_t(1)); })); t84989->put(NM(419), get(show4_42662, NM(419), SITE(53943))); t84989->put(NM(552), ({ const Value t84991 = get(get(show4_42662, NM(112), SITE(53944)), NM(552), SITE(53945)); truthy(t84991) ? t84991 : null; })); t84989->put(NM(2197), get(get(show4_42662, NM(112), SITE(53946)), NM(2197), SITE(53947))); t84989->put(NM(2198), get(get(show4_42662, NM(112), SITE(53948)), NM(2198), SITE(53949))); copyInto(t84989, (equal(get(show4_42662, NM(419), SITE(53950)), TX(3335)) ? made(SHAPE(1031), {({ const Value t84992[] = {n3_42659}; call(homeOf2_42663, undefined, t84992, uint32_t(1)); })}) : Value(0.0))); Value{t84989}; })});
}
}
}
Value e_42665 = get(s2_42658, NM(2035), SITE(53951));
if (truthy(({ const Value t84997 = ({ const bool t84993 = equal(a2_42657, TX(3025)); !t84993 ? Value(t84993) : e_42665; }); !truthy(t84997) ? t84997 : ({ Value t84995; t84995 = ({ const Value t84996 = get(n3_42659, NM(1994), SITE(53952)); if (t84996.none()) goto L84994; get(t84996, NM(2123), SITE(53953)); }); L84994: t84995; }); }))) {
{
Value l_42670 = ({ const Value t84998 = get(get(n3_42659, NM(1994), SITE(53954)), NM(1913), SITE(53955)); ({ const Value t84999[] = {Value((-1.0))}; invoke(t84998, NM(53), SITE(53956), t84999, uint32_t(1)); }); }); Value car3_42671 = (equal(get(e_42665, NM(2098), SITE(53961)), TX(3290)) ? get(s2_42658, NM(2027), SITE(53957)) : ({ const Value t85002 = ({ const Value t85000 = get(s2_42658, NM(1391), SITE(53958)); ({ const Value t85001[] = {Value(function(w5969, "", 1, {e_42665}, 2))}; invoke(t85000, NM(355), SITE(53959), t85001, uint32_t(1)); }); }); truthy(t85002) ? t85002 : element(get(s2_42658, NM(1391), SITE(53960)), 0.0); })); Value q2_42672 = ({ const Value t85006 = car3_42671; !truthy(t85006) ? t85006 : ({ Obj* t85003 = object(5); copyInto(t85003, w_42664); t85003->put(NM(110), get(car3_42671, NM(110), SITE(53962))); t85003->put(NM(1021), ((looseEqual(get(car3_42671, NM(1021), SITE(53963)), null) && equal(get(e_42665, NM(2098), SITE(53964)), TX(3290))) ? Value(0.0) : ({ const Value t85004[] = {car3_42671}; call(coat3_42660, undefined, t85004, uint32_t(1)); }))); t85003->put(NM(395), get(s2_42658, NM(395), SITE(53965))); t85003->put(NM(102), ({ const Value t85005[] = {e_42665}; call(G.hourOf2_5270, undefined, t85005, uint32_t(1)); })); Value{t85003}; }); });
if (truthy(({ const bool t85009 = ((!truthy(q2_42672) || !truthy(l_42670)) || !less(get(l_42670, NM(2052), SITE(53966)), Value(0.0), 1)); t85009 ? Value(t85009) : ({ const Value t85007 = listed({TX(3228), TX(3229), TX(3172)}); ({ const Value t85008[] = {get(e_42665, NM(56), SITE(53967))}; invoke(t85007, NM(277), SITE(53968), t85008, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_42665, NM(56), SITE(53969)), TX(3226))) {
{
Value m3_42675 = ({ Value t85010 = get(n3_42659, NM(1012), SITE(53970)); element(t85010, glue({get(car3_42671, NM(110), SITE(53971)), TX(2801), get(e_42665, NM(1337), SITE(53972))})); });
return (truthy(m3_42675) ? made(SHAPE(938), {TX(3333), ({ Obj* t85011 = object(5); copyInto(t85011, q2_42672); t85011->put(NM(56), TX(3226)); t85011->put(NM(2052), get(m3_42675, NM(2052), SITE(53973))); t85011->put(NM(1200), get(e_42665, NM(757), SITE(53974))); t85011->put(NM(2280), Value(equal(get(e_42665, NM(1337), SITE(53975)), Value(4.0)))); Value{t85011}; })}) : null);
}
}
Value key7_42673 = ({ const Value t85013 = ({ const Value t85012 = get(e_42665, NM(2058), SITE(53976)); truthy(t85012) ? t85012 : get(e_42665, NM(2093), SITE(53977)); }); truthy(t85013) ? t85013 : (truthy(get(e_42665, NM(1448), SITE(53979))) ? TX(2448) : get(e_42665, NM(56), SITE(53978))); });
if (truthy(({ Value t85015; t85015 = ({ const Value t85016 = get(get(n3_42659, NM(1994), SITE(53980)), NM(1982), SITE(53981)); if (t85016.none()) goto L85014; get(t85016, NM(1307), SITE(53982)); }); L85014: t85015; }))) {
return null;
}
if (truthy(({ const bool t85021 = !truthy(({ const Value t85019 = ({ const Value t85017 = global(NM(50), SITE(53983)); ({ const Value t85018[] = {get(s2_42658, NM(2038), SITE(53984))}; invoke(t85017, NM(1296), SITE(53985), t85018, uint32_t(1)); }); }); ({ const Value t85020[] = {global(NM(501), SITE(53986))}; invoke(t85019, NM(55), SITE(53987), t85020, uint32_t(1)); }); })); t85021 ? Value(t85021) : get(get(s2_42658, NM(1926), SITE(53988)), NM(2146), SITE(53989)); }))) {
return made(SHAPE(938), {TX(3333), ({ Obj* t85022 = object(4); copyInto(t85022, q2_42672); t85022->put(NM(56), TX(4592)); t85022->put(NM(1645), Value((truthy(get(get(s2_42658, NM(1926), SITE(53990)), NM(2146), SITE(53991))) ? 1.0 : 0.0))); t85022->put(NM(2052), ({ const Value t85023 = get(l_42670, NM(2052), SITE(53992)); ({ const Value t85024[] = {Value(3.0)}; invoke(t85023, NM(174), SITE(53993), t85024, uint32_t(1)); }); })); Value{t85022}; })});
}
if (truthy(({ const Value t85025 = get(e_42665, NM(2058), SITE(53994)); !truthy(t85025) ? t85025 : Value(!truthy(element(get(s2_42658, NM(2038), SITE(53995)), key7_42673))); }))) {
return made(SHAPE(938), {TX(3333), ({ Obj* t85026 = object(4); copyInto(t85026, q2_42672); t85026->put(NM(56), TX(4532)); t85026->put(NM(2058), ({ Value t85028; t85028 = ({ const Value t85029 = element(classes_42661, get(e_42665, NM(2058), SITE(53996))); if (t85029.none()) goto L85027; get(t85029, NM(64), SITE(53997)); }); L85027: t85028; })); t85026->put(NM(2052), ({ const Value t85030 = get(l_42670, NM(2052), SITE(53998)); ({ const Value t85031[] = {Value(3.0)}; invoke(t85030, NM(174), SITE(53999), t85031, uint32_t(1)); }); })); Value{t85026}; })});
}
}
}
if (truthy(({ const Value t85036 = ({ Value t85033; t85033 = ({ const Value t85035 = ({ const Value t85034 = get(n3_42659, NM(479), SITE(54000)); if (t85034.none()) goto L85032; get(t85034, NM(1939), SITE(54001)); }); if (t85035.none()) goto L85032; lengthOf(t85035, SITE(54002)); }); L85032: t85033; }); !truthy(t85036) ? t85036 : Value(!truthy(get(s2_42658, NM(479), SITE(54003)))); }))) {
{
Value k_42676 = ({ const Value t85037 = get(get(n3_42659, NM(479), SITE(54004)), NM(1939), SITE(54005)); ({ const Value t85038[] = {Value((-1.0))}; invoke(t85037, NM(53), SITE(54006), t85038, uint32_t(1)); }); }); Value p_42677 = get(n3_42659, NM(479), SITE(54007)); Value c2_42678 = element(({ const Value t85039 = get(n3_42659, NM(1391), SITE(54008)); ({ const Value t85040[] = {Value(function(w5970, "", 1, {}, 2))}; invoke(t85039, NM(52), SITE(54009), t85040, uint32_t(1)); }); }), 0.0);
if (truthy(c2_42678)) {
return made(SHAPE(938), {TX(4619), ({ Obj* t85041 = object(7); copyInto(t85041, w_42664); t85041->put(NM(110), get(c2_42678, NM(110), SITE(54010))); t85041->put(NM(1021), ({ const Value t85042[] = {c2_42678}; call(coat3_42660, undefined, t85042, uint32_t(1)); })); t85041->put(NM(2058), get(element(classes_42661, k_42676), NM(64), SITE(54011))); t85041->put(NM(757), element(get(element(classes_42661, k_42676), NM(64), SITE(54012)), 0.0)); t85041->put(NM(395), get(p_42677, NM(395), SITE(54013))); t85041->put(NM(115), lengthOf(get(n3_42659, NM(2037), SITE(54014)), SITE(54015))); Value{t85041}; })});
}
}
}
return null;
}
// function 164922
Value w5976(const Call& c) { (void)c;   const Value f3_42688 = c.fn->held_()[0];  Value c3_42691 = c[0]; 
return Value(({ Value t85071 = get(c3_42691, NM(110), SITE(54042)); equal(t85071, get(get(f3_42688, NM(217), SITE(54043)), NM(110), SITE(54044))); }));
}
// function 173291
Value w6049(const Call& c) { (void)c;   Box* id_43001 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_42999 = c.fn->held_()[1]; Box* box10_43002 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value key7_43000 = c.fn->held_()[3]; const Value set7_43003 = c.fn->held_()[4];  Value e_43011 = c[0]; 
(void)({ const Value t86058 = e_43011; invoke(t86058, NM(2357), SITE(54987), nullptr, uint32_t(0)); });
(void)(id_43001->v = get(e_43011, NM(2358), SITE(54988)));
(void)(box10_43002->v = Value(({ Value t86060 = get(e_43011, NM(2353), SITE(54989)); less(t86060, get(({ const Value t86059 = el2_42999; invoke(t86059, NM(11), SITE(54990), nullptr, uint32_t(0)); }), NM(1870), SITE(54991)), 0); })));
{ try {
(void)({ const Value t86062 = el2_42999; ({ const Value t86063[] = {id_43001->v}; invoke(t86062, NM(2359), SITE(54992), t86063, uint32_t(1)); }); });
}
 catch (Thrown& t86061) { (void)t86061; 
} }
(void)f6048(e_43011, el2_42999, key7_43000, box10_43002, set7_43003);
return undefined;
}
// ring5 175547
Value f6088() { Globals& G = *now_; 
Value e_43152 = (truthy(({ const bool t87101 = (equal(get(G.S36_5584, NM(322), SITE(56175)), TX(38)) && equal(get(G.S36_5584, NM(1019), SITE(56176)), TX(38))); !t87101 ? Value(t87101) : get(G.venue_5830, NM(120), SITE(56177)); })) ? get(G.venue_5830, NM(199), SITE(56174)) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})); Value k_43153 = ({ const Value t87102 = e_43152; invoke(t87102, NM(17), SITE(56178), nullptr, uint32_t(0)); });
if (truthy(({ const bool t87104 = equal(k_43153, G.rung_5880); !t87104 ? Value(t87104) : ({ const bool t87103 = !truthy(element(e_43152, 0.0)); t87103 ? Value(t87103) : Value(Jmod((G.rings3_5881 = (G.rings3_5881 + 1.0)), 60.0)); }); }))) {
return undefined;
}
if (truthy(({ const bool t87105 = !equal(k_43153, G.rung_5880); t87105 ? Value(t87105) : element(e_43152, 0.0); }))) {
{
if ((equal(get(G.S36_5584, NM(1019), SITE(56179)), TX(2787)) && !truthy(element(e_43152, 0.0)))) {
(void)({ const Value t87106 = null; set(G.tour_5829, NM(199), t87106, SITE(56180)); t87106; });
}
(void)({ const Value t87107 = G.host3_5565; ({ const Value t87108[] = {TX(5014), made(SHAPE(1070), {element(e_43152, 0.0), element(e_43152, 1.0), element(e_43152, 2.0), element(e_43152, 3.0)})}; invoke(t87107, NM(2318), SITE(56181), t87108, uint32_t(2)); }); });
}
}
(void)(G.rung_5880 = k_43153);
return undefined;
}
// reach 27
Value w6115(const Call& c) { Globals& G = *now_; (void)c;      
return G.reach_186;
}
// name 70
Value w6123(const Call& c) { (void)c; Value self = c.self;    Value kind3_43196 = c[0]; 
return element(element(get(self, NM(554), SITE(56516)), kind3_43196), 1.0);
}
// passOn 299
Value w6141(const Call& c) { (void)c;     Value F6_43247 = c[0]; 
for (Walk t87618(listed({TX(4810), TX(4811), TX(4812), TX(4813), TX(4408), TX(5038)})); t87618.next();) { Value k_43248 = t87618.now();
(void)({ const Value t87619 = get(F6_43247, NM(631), SITE(56711)); ({ const Value t87620[] = {k_43248, Value(function(w6142, "", 1, {F6_43247, k_43248}, 2))}; invoke(t87619, NM(2354), SITE(56712), t87620, uint32_t(2)); }); });
}
return undefined;
}
// Y 991
Value w6243(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_43639 = num(c.fn->held_()[0]); const Value k_43638 = c.fn->held_()[1]; const double H6_43626 = num(c.fn->held_()[2]);  Value v_43644 = c[0]; 
return Value((y02_43639 - (num(({ const Value t88545[] = {Value((num(v_43644) / num(element(get(self, NM(13), SITE(57603)), k_43638))))}; call(G.clamp_34, undefined, t88545, uint32_t(1)); })) * (H6_43626 - 20.0))));
}
// back 2301
Value w6357(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44401 = c[0]; Value S37_44402 = c[1]; Value D9_44403 = c[2]; 
Value W8_44404 = TX(4099); Value st4_44405 = made(SHAPE(1135), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R3_44406 = TX(5565);
(void)({ const Value t90399 = p_44401; ({ const Value t90400[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t90401 = p_44401; ({ const Value t90402[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5566), TX(5364), TX(1538)}; invoke(t90401, NM(1062), SITE(58714), t90402, uint32_t(7)); }); }), TX(5567), Value(1.2)}; invoke(t90399, NM(278), SITE(58715), t90400, uint32_t(5)); }); });
(void)({ const Value t90403 = p_44401; ({ const Value t90404[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5568), TX(1556), Value(1.4)}; invoke(t90403, NM(278), SITE(58716), t90404, uint32_t(5)); }); });
for (Walk t90405(listed({Value((-1.0)), Value(1.0)})); t90405.next();) { Value k_44407 = t90405.now();
{
Value T4_44408 = listed({Value((num(k_44407) * 66.0)), Value((-58.0)), Value((num(k_44407) * 104.0)), Value((-46.0)), Value((num(k_44407) * 166.0)), Value(24.0), Value((num(k_44407) * 166.0)), Value(46.0), Value((num(k_44407) * 126.0)), Value(66.0), Value((num(k_44407) * 66.0)), Value(72.0), Value((num(k_44407) * 10.0)), Value(60.0), Value((num(k_44407) * 4.0)), Value(6.0), Value((num(k_44407) * 10.0)), Value((-46.0))});
(void)({ const Value t90406 = p_44401; ({ const Value t90407[] = {T4_44408, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5549), TX(210), Value(5.0)}; invoke(t90406, NM(278), SITE(58717), t90407, uint32_t(5)); }); });
(void)({ const Value t90408 = p_44401; ({ const Value t90409[] = {T4_44408, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5549), TX(1559), Value(2.0)}; invoke(t90408, NM(278), SITE(58718), t90409, uint32_t(5)); }); });
(void)({ const Value t90410 = p_44401; ({ const Value t90411[] = {Value((num(k_44407) * 66.0)), Value(6.0), Value(58.0), TX(5158)}; invoke(t90410, NM(231), SITE(58719), t90411, uint32_t(4)); }); });
(void)({ const Value t90412 = p_44401; ({ const Value t90413[] = {Value((num(k_44407) * 66.0)), Value(6.0), Value(55.4), TX(232), TX(5568)}; invoke(t90412, NM(683), SITE(58720), t90413, uint32_t(5)); }); });
(void)({ const Value t90414 = p_44401; ({ const Value t90415[] = {Value((num(k_44407) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R3_44406}; invoke(t90414, NM(47), SITE(58721), t90415, uint32_t(5)); }); });
}
}
(void)({ const Value t90416 = p_44401; ({ const Value t90417[] = {S37_44402, Value(53.0), made(SHAPE(1111), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W8_44404, W8_44404, W8_44404}), TX(5569)})}; invoke(t90416, NM(2509), SITE(58722), t90417, uint32_t(3)); }); });
(void)({ const Value t90418 = p_44401; ({ const Value t90419[] = {S37_44402, get(S37_44402, NM(1097), SITE(58723)), get(S37_44402, NM(288), SITE(58724)), Value(51.4), Value(4.0), TX(5570)}; invoke(t90418, NM(901), SITE(58725), t90419, uint32_t(6)); }); });
(void)({ const Value t90420 = p_44401; ({ const Value t90421[] = {S37_44402, Value(37.0), Value(9.6), W8_44404, made(SHAPE(1112), {st4_44405, TX(5188)})}; invoke(t90420, NM(2510), SITE(58726), t90421, uint32_t(5)); }); });
(void)({ const Value t90422 = p_44401; ({ const Value t90423[] = {add(TX(5224), get(S37_44402, NM(2511), SITE(58727))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5571), made(SHAPE(1115), {Value(46.0)})}; invoke(t90422, NM(596), SITE(58728), t90423, uint32_t(6)); }); });
(void)({ const Value t90424[] = {p_44401, Value(66.0), Value(6.0), Value(53.0), f6258(D9_44403, TOP13_43720, bodyOf3_43710), made(SHAPE(1137), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t90425 = object(2); copyInto(t90425, st4_44405); t90425->put(NM(4), Value(0.62)); Value{t90425}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_43728, undefined, t90424, uint32_t(6)); });
(void)({ const Value t90426 = p_44401; ({ const Value t90427[] = {get(U2_43709, NM(115), SITE(58729)), Value(66.0), Value((-14.0)), Value(6.2), TX(5571)}; invoke(t90426, NM(596), SITE(58730), t90427, uint32_t(5)); }); });
for (Walk t90428(listed({Value((-1.0)), Value(1.0)})); t90428.next();) { Value k_44409 = t90428.now();
(void)({ const Value t90429 = p_44401; ({ const Value t90430[] = {Value(((num(k_44409) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(234), TX(5572), Value(0.8)}; invoke(t90429, NM(269), SITE(58731), t90430, uint32_t(8)); }); });
}
(void)({ const Value t90431 = get(self, NM(1154), SITE(58732)); ({ const Value t90432[] = {Value(function(w6358, "", 2, {clk2_43698, p_44401, W8_44404}, 2))}; invoke(t90431, NM(21), SITE(58733), t90432, uint32_t(1)); }); });
return undefined;
}
// path 4156
Value w6481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45268 = c[0]; Value t92229 = c[1]; if (t92229.undef()) t92229 = Value(0.0); Value r_45269 = t92229; 
Value x_45270 = get(self, NM(7), SITE(59800)); double n3_45271 = (num(lengthOf(q2_45268, SITE(59801))) / 2.0);
(void)({ const Value t92230 = x_45270; invoke(t92230, NM(159), SITE(59802), nullptr, uint32_t(0)); });
if (!truthy(r_45269)) {
{
{ double i_45272 = 0.0;
for (; (i_45272 < n3_45271); (i_45272 = (i_45272 + 1.0))) {
(void)({ const Value t92232 = x_45270; ({ const Value t92233[] = {element(q2_45268, (i_45272 * 2.0)), element(q2_45268, ((i_45272 * 2.0) + 1.0))}; invoke(t92232, NM(165), SITE(59803), t92233, uint32_t(2)); }); });
} }
(void)({ const Value t92234 = x_45270; invoke(t92234, NM(164), SITE(59804), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t92235 = x_45270; ({ const Value t92236[] = {Value((num(({ Value t92237 = element(q2_45268, 0.0); add(t92237, element(q2_45268, ((n3_45271 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t92238 = element(q2_45268, 1.0); add(t92238, element(q2_45268, ((n3_45271 * 2.0) - 1.0))); })) / 2.0))}; invoke(t92235, NM(166), SITE(59805), t92236, uint32_t(2)); }); });
{ double i_45273 = 0.0;
for (; (i_45273 < n3_45271); (i_45273 = (i_45273 + 1.0))) {
{
double j_45274 = Jmod((i_45273 + 1.0), n3_45271);
(void)({ const Value t92240 = x_45270; ({ const Value t92241[] = {element(q2_45268, (i_45273 * 2.0)), element(q2_45268, ((i_45273 * 2.0) + 1.0)), Value((num(({ Value t92242 = element(q2_45268, (i_45273 * 2.0)); add(t92242, element(q2_45268, (j_45274 * 2.0))); })) / 2.0)), Value((num(({ Value t92243 = element(q2_45268, ((i_45273 * 2.0) + 1.0)); add(t92243, element(q2_45268, ((j_45274 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t92244 = global(NM(154), SITE(59806)); ({ const Value t92245[] = {r_45269}; invoke(t92244, NM(1467), SITE(59807), t92245, uint32_t(1)); }); })) ? element(r_45269, i_45273) : r_45269)}; invoke(t92240, NM(2531), SITE(59808), t92241, uint32_t(5)); }); });
}
} }
(void)({ const Value t92246 = x_45270; invoke(t92246, NM(164), SITE(59809), nullptr, uint32_t(0)); });
return undefined;
}
// live 5196
Value w6590(const Call& c) { (void)c; Value self = c.self;    Value p_45823 = c[0]; Value S37_45824 = c[1]; Value D9_45825 = c[2]; Value v_45826 = c[3]; 
(void)({ const Value t93818 = TX(6008); set(get(p_45823, NM(7), SITE(60814)), NM(25), t93818, SITE(60815)); t93818; });
{ double i_45827 = 0.0;
for (; (i_45827 < 40.0); (i_45827 = (i_45827 + 1.0))) {
if (truthy(({ const Value t93820 = v_45826; ({ const Value t93821[] = {Value(({ double t93822 = ((i_45827 + 0.5) / 40.0); (t93822 * num(get(S37_45824, NM(288), SITE(60816)))); }))}; invoke(t93820, NM(204), SITE(60817), t93821, uint32_t(1)); }); }))) {
{
Value u_45828 = ({ const Value t93823 = self; ({ const Value t93824[] = {Value((i_45827 / 40.0))}; invoke(t93823, NM(635), SITE(60818), t93824, uint32_t(1)); }); });
(void)({ const Value t93825 = get(p_45823, NM(7), SITE(60819)); ({ const Value t93826[] = {({ const Value t93827 = self; ({ const Value t93828[] = {Value((i_45827 / 40.0))}; invoke(t93827, NM(83), SITE(60820), t93828, uint32_t(1)); }); }), add(Value(10.0), u_45828), Value(3.4), Value((36.0 - num(u_45828)))}; invoke(t93825, NM(44), SITE(60821), t93826, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t93829 = p_45823; ({ const Value t93830[] = {get(v_45826, NM(35), SITE(60822)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t93831 = v_45826; ({ const Value t93832[] = {TX(6008), TX(6009)}; invoke(t93831, NM(239), SITE(60823), t93832, uint32_t(2)); }); }), TX(6010), made(SHAPE(1115), {Value(20.0)})}; invoke(t93829, NM(2516), SITE(60824), t93830, uint32_t(7)); }); });
(void)({ const Value t93833 = p_45823; ({ const Value t93834[] = {get(v_45826, NM(899), SITE(60825)), Value(4.0), Value((-32.0)), Value(24.0), TX(6008), TX(6010), made(SHAPE(1116), {Value(3.0), Value(50.0)})}; invoke(t93833, NM(2516), SITE(60826), t93834, uint32_t(7)); }); });
return undefined;
}
// function 6220
Value w6697(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46306 = c.fn->held_()[0]; const Value S37_46304 = c.fn->held_()[1]; const Value p_46303 = c.fn->held_()[2];  Value i_46308 = c[0]; Value f4_46309 = c[1]; 
if (truthy(({ const Value t95300 = v_46306; ({ const Value t95301[] = {Value((num(f4_46309) * num(get(S37_46304, NM(288), SITE(61773)))))}; invoke(t95300, NM(204), SITE(61774), t95301, uint32_t(1)); }); }))) {
(void)({ const Value t95302 = self; ({ const Value t95303[] = {p_46303, f4_46309, (({ double t95304 = (num(f4_46309) * num(get(S37_46304, NM(288), SITE(61775)))); less(Value(t95304), get(S37_46304, NM(1097), SITE(61776)), 3); }) ? TX(6275) : TX(6276))}; invoke(t95302, NM(1602), SITE(61777), t95303, uint32_t(3)); }); });
}
return undefined;
}
// function 6228
Value w6698(const Call& c) { (void)c;   const Value p_46303 = c.fn->held_()[0]; const Value f3_46307 = c.fn->held_()[1];  Value i_46310 = c[0]; Value q2_46311 = c[1]; 
return ({ const Value t95305 = p_46303; ({ const Value t95306[] = {Value((78.0 + (num(i_46310) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_46311, f3_46307, 0) ? TX(6276) : TX(6270))}; invoke(t95305, NM(214), SITE(61778), t95306, uint32_t(5)); }); });
}
// rad 6896
Value w6755(const Call& c) { (void)c;     Value d_46649 = c[0]; 
return Value((((num(d_46649) - 90.0) * M_PI) / 180.0));
}
// tx 6956
Value w6776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46695 = c[0]; Value x_46696 = c[1]; Value y_46697 = c[2]; Value h4_46698 = c[3]; Value c2_46699 = c[4]; Value t96244 = c[5]; if (t96244.undef()) t96244 = TX(11); Value al_46700 = t96244; Value t96245 = c[6]; if (t96245.undef()) t96245 = Value(600.0); Value w_46701 = t96245; Value t96246 = c[7]; if (t96246.undef()) t96246 = Value(1.0); Value sx_46702 = t96246; 
if (({ double t96247 = (num(h4_46698) * num(get(self, NM(2551), SITE(62678)))); (t96247 < (G.LEAST2_159 * 0.98)); })) {
return Value(0.0);
}
Value q2_46703 = get(self, NM(7), SITE(62679)); double f3_46704 = (1.0 / 32.0);
(void)({ const Value t96248 = q2_46703; invoke(t96248, NM(31), SITE(62680), nullptr, uint32_t(0)); });
(void)({ const Value t96249 = q2_46703; ({ const Value t96250[] = {x_46696, y_46697}; invoke(t96249, NM(180), SITE(62681), t96250, uint32_t(2)); }); });
(void)({ const Value t96251 = q2_46703; ({ const Value t96252[] = {Value((((num(h4_46698) / 0.7) * f3_46704) * num(sx_46702))), Value(((num(h4_46698) / 0.7) * f3_46704))}; invoke(t96251, NM(155), SITE(62682), t96252, uint32_t(2)); }); });
(void)({ const Value t96253 = glue({w_46701, TX(6343)}); set(q2_46703, NM(24), t96253, SITE(62683)); t96253; });
(void)({ const Value t96254 = al_46700; set(q2_46703, NM(28), t96254, SITE(62684)); t96254; });
(void)({ const Value t96255 = TX(2431); set(q2_46703, NM(1739), t96255, SITE(62685)); t96255; });
(void)({ const Value t96256 = c2_46699; set(q2_46703, NM(25), t96256, SITE(62686)); t96256; });
(void)({ const Value t96257 = q2_46703; ({ const Value t96258[] = {s2_46695, Value(0.0), Value((0.35 * 32.0))}; invoke(t96257, NM(29), SITE(62687), t96258, uint32_t(3)); }); });
(void)({ const Value t96259 = q2_46703; invoke(t96259, NM(38), SITE(62688), nullptr, uint32_t(0)); });
return Value(1.0);
}
// function 7424
Value w6818(const Call& c) { (void)c;     Value c2_46882 = c[0]; 
return Value((!truthy(get(c2_46882, NM(539), SITE(62955))) && (equal(get(c2_46882, NM(135), SITE(62956)), TX(5104)) || equal(get(c2_46882, NM(135), SITE(62957)), TX(40)))));
}
// send 8223
Value w6926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last4_47351 = c[0]; 
(void)({ const bool t97859 = false; set(self, NM(2605), Value(t97859), SITE(64238)); t97859; });
Value w_47352 = get(self, NM(80), SITE(64239));
if (truthy(({ const Value t97863 = ({ const bool t97861 = (!truthy(get(self, NM(101), SITE(64240))) || !truthy(lengthOf(get(self, NM(611), SITE(64241)), SITE(64242)))); t97861 ? Value(t97861) : ({ const Value t97860 = get(self, NM(923), SITE(64243)); !truthy(t97860) ? t97860 : Value(!truthy(last4_47351)); }); }); truthy(t97863) ? t97863 : Value(({ Value t97862 = call(G.now_200, undefined, nullptr, uint32_t(0)); less(t97862, get(self, NM(856), SITE(64244)), 0); })); }))) {
return undefined;
}
Value rows3_47353 = ({ const Value t97864 = get(self, NM(611), SITE(64245)); ({ const Value t97865[] = {Value(0.0)}; invoke(t97864, NM(318), SITE(64246), t97865, uint32_t(1)); }); }); Value text2_47354 = add(({ const Value t97868 = ({ const Value t97866 = rows3_47353; ({ const Value t97867[] = {Value(function(w6927, "", 1, {}, 2))}; invoke(t97866, NM(16), SITE(64247), t97867, uint32_t(1)); }); }); ({ const Value t97869[] = {TX(1864)}; invoke(t97868, NM(17), SITE(64248), t97869, uint32_t(1)); }); }), TX(1864));
if (equal(w_47352, TX(6426))) {
{
{ try {
(void)({ const Value t97871 = get(self, NM(1961), SITE(64249)); ({ const Value t97872[] = {made(SHAPE(1212), {G.sid_201, text2_47354})}; invoke(t97871, NM(2585), SITE(64250), t97872, uint32_t(1)); }); });
}
 catch (Thrown& t97870) { (void)t97870; 
} }
return undefined;
}
}
(void)({ const bool t97873 = true; set(self, NM(923), Value(t97873), SITE(64251)); t97873; });
(void)({ const Value t97881 = ({ const Value t97879 = ({ const Value t97877 = ({ const Value t97874[] = {({ const Value t97875 = get(global(NM(1111), SITE(64253)), NM(2580), SITE(64254)); truthy(t97875) ? t97875 : TX(1976); }), made(SHAPE(1213), {TX(6449), made(SHAPE(1214), {TX(6450), G.sid_201}), text2_47354, ({ const Value t97876 = last4_47351; !truthy(t97876) ? t97876 : Value(less(lengthOf(text2_47354, SITE(64255)), Value(60000.0), 0)); }), TX(6451)})}; call(global(NM(1208), SITE(64252)), undefined, t97874, uint32_t(2)); }); ({ const Value t97878[] = {Value(function(w6928, "", 1, {self}, 2))}; invoke(t97877, NM(1219), SITE(64256), t97878, uint32_t(1)); }); }); ({ const Value t97880[] = {Value(function(w6929, "", 1, {rows3_47353, self}, 2))}; invoke(t97879, NM(2596), SITE(64257), t97880, uint32_t(1)); }); }); ({ const Value t97882[] = {Value(function(w6930, "", 0, {self}, 2))}; invoke(t97881, NM(2634), SITE(64258), t97882, uint32_t(1)); }); });
return undefined;
}
// span7 9016
Value f7011(double z_47793, Value s2_47762, Value PX_47759, Value box10_47767, Value dz_47758, Value f3_47757, Value right_47768) { 
return listed({Value(((num(s2_47762) - (({ double t98875 = ({ Value t98874 = ({ const Value t98873[] = {s2_47762, Value(z_47793)}; call(PX_47759, undefined, t98873, uint32_t(2)); }); (num(t98874) - num(get(box10_47767, NM(7), SITE(65040)))); }); (t98875 * num(add(Value(z_47793), dz_47758))); }) / num(f3_47757))) - 2.0)), add(add(s2_47762, Value((({ double t98877 = (num(right_47768) - num(({ const Value t98876[] = {s2_47762, Value(z_47793)}; call(PX_47759, undefined, t98876, uint32_t(2)); }))); (t98877 * num(add(Value(z_47793), dz_47758))); }) / num(f3_47757)))), Value(2.0))});
}
// to 9550
Value w7041(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47978 = c[0]; 
double d_47979 = (num(t_47978) - num(({ const Value t99084 = get(self, NM(122), SITE(65231)); !t99084.none() ? t99084 : t_47978; })));
(void)({ const Value t99085 = t_47978; set(self, NM(122), t99085, SITE(65232)); t99085; });
(void)({ const double t99086 = (((d_47979 > 0.0) && (d_47979 < 0.3)) ? d_47979 : 0.0); set(self, NM(2413), Value(t99086), SITE(65233)); t99086; });
({ const Value t99087 = self; const Value t99089 = get(t99087, NM(115), SITE(65234)); const double t99090 = (num(t99089) + 1.0); set(t99087, NM(115), Value(t99090), SITE(65235)); t99090; });
if (less(get(get(self, NM(235), SITE(65236)), NM(177), SITE(65237)), Value(400.0), 1)) {
(void)({ const Value t99091 = get(self, NM(235), SITE(65238)); invoke(t99091, NM(178), SITE(65239), nullptr, uint32_t(0)); });
}
return self;
}
// cab 12848
Value w7262(const Call& c) { (void)c;     Value K_49069 = c[0]; Value X_49070 = c[1]; Value z_49071 = c[2]; Value t101438 = c[3]; if (t101438.undef()) t101438 = TX(2058); Value k_49072 = t101438; Value t101439 = c[4]; if (t101439.undef()) t101439 = TX(6474); Value paint4_49073 = t101439; 
return ({ const Value t101440 = K_49069; ({ const Value t101441[] = {made(SHAPE(434), {k_49072, X_49070, Value(1.0), Value(0.0), Value(4.6), paint4_49073, Value(0.0), Value(1.0), Value(true)}), z_49071, Value(function(w7263, "", 1, {K_49069, z_49071}, 2))}; invoke(t101440, NM(1476), SITE(66804), t101441, uint32_t(3)); }); });
}
// q2 13576
Value f7309(Value l_49402, Value f3_49403, Value c2_49387, Value X_49391, Value m3_49390, Value y_49392) { 
(void)({ const Value t102308 = c2_49387; invoke(t102308, NM(159), SITE(67388), nullptr, uint32_t(0)); });
(void)({ const Value t102309 = l_49402; ({ const Value t102310[] = {Value(function(w7310, "", 2, {c2_49387, X_49391, m3_49390, y_49392}, 2))}; invoke(t102309, NM(21), SITE(67389), t102310, uint32_t(1)); }); });
(void)({ const Value t102311 = c2_49387; invoke(t102311, NM(164), SITE(67390), nullptr, uint32_t(0)); });
(void)({ const Value t102312 = f3_49403; set(c2_49387, NM(25), t102312, SITE(67391)); t102312; });
(void)({ const Value t102313 = c2_49387; invoke(t102313, NM(161), SITE(67392), nullptr, uint32_t(0)); });
(void)({ const Value t102314 = c2_49387; invoke(t102314, NM(163), SITE(67393), nullptr, uint32_t(0)); });
return undefined;
}
// land_ 13998
Value w7348(const Call& c) { (void)c;     Value K_49666 = c[0]; Value z_49667 = c[1]; Value q2_49668 = c[2]; Value t102983 = c[3]; if (t102983.undef()) t102983 = Value(1.0); Value a2_49669 = t102983; 
return ({ const Value t102984 = K_49666; ({ const Value t102985[] = {({ const Value t102986 = K_49666; ({ const Value t102987[] = {z_49667, ({ const Value t102988 = K_49666; ({ const Value t102989[] = {({ const Value t102990 = get(K_49666, NM(171), SITE(67863)); ({ const Value t102991[] = {q2_49668}; invoke(t102990, NM(267), SITE(67864), t102991, uint32_t(1)); }); }), a2_49669}; invoke(t102988, NM(281), SITE(67865), t102989, uint32_t(2)); }); })}; invoke(t102986, NM(284), SITE(67866), t102987, uint32_t(2)); }); })}; invoke(t102984, NM(233), SITE(67867), t102985, uint32_t(1)); }); });
}
// photo 14817
Value w7390(const Call& c) { Globals& G = *now_; (void)c;     Value K_49994 = c[0]; Value q2_49995 = c[1]; 
(void)({ const Value t104196 = K_49994; ({ const Value t104197[] = {get(q2_49995, NM(77), SITE(68794)), get(q2_49995, NM(108), SITE(68795)), ({ Obj* t104198 = object(4); copyInto(t104198, ({ const Value t104199 = K_49994; ({ const Value t104200[] = {get(q2_49995, NM(110), SITE(68796))}; invoke(t104199, NM(353), SITE(68797), t104200, uint32_t(1)); }); })); t104198->put(NM(57), TX(624)); t104198->put(NM(114), Value(1.0)); t104198->put(NM(143), Value(1.0)); Value{t104198}; })}; invoke(t104196, NM(125), SITE(68798), t104197, uint32_t(3)); }); });
(void)({ const Value t104201 = K_49994; ({ const Value t104202[] = {add(get(q2_49995, NM(77), SITE(68799)), Value(3.2)), get(q2_49995, NM(108), SITE(68800)), ({ Obj* t104203 = object(3); copyInto(t104203, ({ const Value t104204 = K_49994; ({ const Value t104205[] = {add(get(q2_49995, NM(110), SITE(68801)), Value(1.0))}; invoke(t104204, NM(353), SITE(68802), t104205, uint32_t(1)); }); })); t104203->put(NM(113), TX(959)); t104203->put(NM(114), Value((-1.0))); Value{t104203}; })}; invoke(t104201, NM(125), SITE(68803), t104202, uint32_t(3)); }); });
(void)({ const Value t104206 = K_49994; ({ const Value t104207[] = {add(get(q2_49995, NM(77), SITE(68804)), Value(4.0)), get(q2_49995, NM(108), SITE(68805)), ({ const Value t104208[] = {K_49994, add(get(q2_49995, NM(110), SITE(68806)), Value(2.0)), made(SHAPE(183), {Value((-1.0))})}; call(G.kid_557, undefined, t104208, uint32_t(3)); })}; invoke(t104206, NM(125), SITE(68807), t104207, uint32_t(3)); }); });
(void)({ const Value t104209 = K_49994; ({ const Value t104210[] = {made(SHAPE(434), {({ Value t104211 = listed({TX(312), TX(2058), TX(1289), TX(6553)}); element(t104211, Jmod(std::fabs(num(get(q2_49995, NM(110), SITE(68808)))), 4.0)); }), Value((num(get(q2_49995, NM(77), SITE(68809))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(6569), Value(0.0), Value(1.0), Value(true)}), get(q2_49995, NM(108), SITE(68810)), get(get(K_49994, NM(119), SITE(68811)), NM(40), SITE(68812))}; invoke(t104209, NM(1476), SITE(68813), t104210, uint32_t(3)); }); });
return undefined;
}
// manor 16033
Value w7457(const Call& c) { (void)c;     Value K_50589 = c[0]; Value i_50590 = c[1]; Value T4_50591 = c[2]; 
Value P14_50592 = f126(K_50589, T4_50591, made(SHAPE(1240), {Value(1.0)})); Value wall4_50593 = ({ Value t105970 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t105970, double(i32((num(({ const Value t105968 = T4_50591; ({ const Value t105969[] = {Value(1.0)}; invoke(t105968, NM(126), SITE(69903), t105969, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t105971 = P14_50592; ({ const Value t105972[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall4_50593, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t105971, NM(151), SITE(69904), t105972, uint32_t(8)); }); });
(void)({ const Value t105973 = P14_50592; ({ const Value t105974[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_50590, NM(106), SITE(69905)), made(SHAPE(1275), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t105973, NM(254), SITE(69906), t105974, uint32_t(10)); }); });
(void)({ const Value t105975 = P14_50592; ({ const Value t105976[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall4_50593}; invoke(t105975, NM(82), SITE(69907), t105976, uint32_t(5)); }); });
(void)({ const Value t105977 = P14_50592; ({ const Value t105978[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t105977, NM(245), SITE(69908), t105978, uint32_t(2)); }); });
{ double e_50594 = 0.0;
for (; (e_50594 < 5.0); (e_50594 = (e_50594 + 1.0))) {
(void)({ const Value t105980 = P14_50592; ({ const Value t105981[] = {Value(((-6.9) + (e_50594 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t105980, NM(82), SITE(69909), t105981, uint32_t(5)); }); });
} }
(void)({ const Value t105982 = P14_50592; ({ const Value t105983[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_50590, NM(106), SITE(69910)), Value(1.0))}; invoke(t105982, NM(254), SITE(69911), t105983, uint32_t(9)); }); });
(void)({ const Value t105984 = P14_50592; ({ const Value t105985[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t105984, NM(82), SITE(69912), t105985, uint32_t(5)); }); });
(void)({ const Value t105986 = P14_50592; ({ const Value t105987[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t105986, NM(231), SITE(69913), t105987, uint32_t(4)); }); });
for (Walk t105988(listed({Value((-16.0)), Value(14.0)})); t105988.next();) { Value a2_50595 = t105988.now();
(void)({ const Value t105989 = P14_50592; ({ const Value t105990[] = {a2_50595, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t105989, NM(82), SITE(69914), t105990, uint32_t(5)); }); });
}
(void)({ const Value t105991 = P14_50592; ({ const Value t105992[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(82), Value(2.0)}; invoke(t105991, NM(261), SITE(69915), t105992, uint32_t(5)); }); });
(void)({ const Value t105993 = P14_50592; ({ const Value t105994[] = {Value(38.0), Value(0.0), Value(21.0), TX(82), Value(4.0)}; invoke(t105993, NM(261), SITE(69916), t105994, uint32_t(5)); }); });
(void)({ const Value t105995 = P14_50592; ({ const Value t105996[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(82), Value(5.0)}; invoke(t105995, NM(261), SITE(69917), t105996, uint32_t(5)); }); });
(void)({ const Value t105997 = P14_50592; ({ const Value t105998[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t105997, NM(252), SITE(69918), t105998, uint32_t(3)); }); });
if (less(get(T4_50591, NM(235), SITE(69919)), Value(1.2), 1)) {
(void)({ const Value t105999 = P14_50592; ({ const Value t106000[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K_50589, NM(332), SITE(69920)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t105999, NM(248), SITE(69921), t106000, uint32_t(5)); }); });
}
return undefined;
}
// cafe 18263
Value w7638(const Call& c) { Globals& G = *now_; (void)c;     Value K_51605 = c[0]; Value q2_51606 = c[1]; Value T4_51607 = c[2]; 
Value P14_51608 = f126(K_51605, T4_51607, undefined);
if ((!truthy(({ const Value t108481[] = {K_51605}; call(G.warm3_643, undefined, t108481, uint32_t(1)); })) || less(get(get(K_51605, NM(120), SITE(71448)), NM(103), SITE(71449)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K_51605, NM(171), SITE(71450)), NM(352), SITE(71451)), Value((-11.0)), 1)) {
{
Value g_51609 = ({ const Value t108482[] = {K_51605, Value(4.0), Value(0.8), ({ const Value t108483 = T4_51607; ({ const Value t108484[] = {Value(9.0)}; invoke(t108483, NM(126), SITE(71452), t108484, uint32_t(1)); }); })}; call(G.toFro_401, undefined, t108482, uint32_t(4)); });
(void)({ const Value t108485 = K_51605; ({ const Value t108486[] = {({ Value t108487 = get(q2_51606, NM(77), SITE(71453)); add(t108487, get(g_51609, NM(7), SITE(71454))); }), add(get(q2_51606, NM(108), SITE(71455)), Value(0.6)), made(SHAPE(1296), {TX(6617), TX(6618), TX(79), TX(623), Value((num(get(g_51609, NM(80), SITE(71456))) * 4.4)), get(g_51609, NM(114), SITE(71457))})}; invoke(t108485, NM(125), SITE(71458), t108486, uint32_t(3)); }); });
}
}
{ double e_51610 = 0.0;
for (; (e_51610 < 3.0); (e_51610 = (e_51610 + 1.0))) {
{
double a2_51611 = ((e_51610 - 1.0) * 3.6);
(void)({ const Value t108489[] = {P14_51608, Value(a2_51611), Value(2.5), Value(1.35), ({ Value t108491 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t108491, Jmod(double(i32(num(({ double t108490 = e_51610; add(Value(t108490), get(q2_51606, NM(110), SITE(71459))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_647, undefined, t108489, uint32_t(5)); });
(void)({ const Value t108492 = P14_51608; ({ const Value t108493[] = {Value(a2_51611), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t108492, NM(248), SITE(71460), t108493, uint32_t(5)); }); });
(void)({ const Value t108494 = P14_51608; ({ const Value t108495[] = {listed({listed({listed({Value(a2_51611), Value(0.0)}), listed({Value(a2_51611), Value(0.74)})})}), get(P14_51608, NM(239), SITE(71461)), Value(1.0)}; invoke(t108494, NM(246), SITE(71462), t108495, uint32_t(3)); }); });
if (less(get(get(K_51605, NM(171), SITE(71463)), NM(352), SITE(71464)), Value((-11.0)), 1)) {
{
(void)({ const Value t108496[] = {K_51605, q2_51606, Value((a2_51611 - 0.85)), made(SHAPE(1243), {TX(866), TX(1044), Value(1.0), (truthy(double(i32(e_51610) & i32(1.0))) ? TX(623) : ({ 0.0; undefined; }))}), Value((e_51610 * 2.0))}; call(G.one2_644, undefined, t108496, uint32_t(5)); });
if (less(({ const Value t108497 = T4_51607; ({ const Value t108498[] = {Value(e_51610)}; invoke(t108497, NM(126), SITE(71465), t108498, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t108499[] = {K_51605, q2_51606, Value((a2_51611 + 0.85)), made(SHAPE(1244), {TX(866), TX(1044), Value((-1.0))}), Value(((e_51610 * 2.0) + 1.0))}; call(G.one2_644, undefined, t108499, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// species 18712
Value w7677(const Call& c) { (void)c;     Value r_51840 = c[0]; 
return (less(r_51840, Value(0.7), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : listed({TX(88), Value(1.5), Value(3.0)}));
}
// function 18994
Value w7688(const Call& c) { (void)c;   const Value r_51857 = c.fn->held_()[0]; const Value a2_51853 = c.fn->held_()[1]; const Value b_51854 = c.fn->held_()[2]; const Value c2_51855 = c.fn->held_()[3]; Box* n3_51856 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_51858 = c[0]; Value y_51859 = c[1]; 
return add(x_51858, Value(({ double t109163 = (num(y_51859) - num(x_51858)); (t109163 * num(f7687(a2_51853, b_51854, c2_51855, n3_51856))); })));
}
// near13 21877
double f7847(Value o_52480, Value M7_52453) { 
return (num(({ Value t110776 = get(o_52480, NM(58), SITE(73455)); add(t110776, get(M7_52453, NM(58), SITE(73456))); })) / 2.0);
}
// look 23572
Value w7999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53323 = c[0]; Value at14_53324 = c[1]; Value r_53325 = c[2]; 
(void)({ const double t113069 = ({ const double t113068 = G.FAR2_824; set(r_53325, NM(533), Value(t113068), SITE(75816)); t113068; }); set(r_53325, NM(359), Value(t113069), SITE(75817)); t113069; });
(void)({ const double t113071 = ({ const double t113070 = 0.0; set(r_53325, NM(2794), Value(t113070), SITE(75818)); t113070; }); set(r_53325, NM(2795), Value(t113071), SITE(75819)); t113071; });
(void)({ const double t113072 = G.FAR2_824; set(r_53325, NM(846), Value(t113072), SITE(75820)); t113072; });
(void)({ const Value t113073 = null; set(r_53325, NM(909), t113073, SITE(75821)); t113073; });
for (Walk t113074(get(self, NM(183), SITE(75822))); t113074.next();) { Value q2_53326 = t113074.now();
{
if (truthy(({ const Value t113087 = ({ const Value t113078 = ({ const bool t113076 = (equal(q2_53326, o_53323) || ({ Value t113075 = get(q2_53326, NM(114), SITE(75823)); !equal(t113075, get(o_53323, NM(114), SITE(75824))); })); t113076 ? Value(t113076) : get(q2_53326, NM(523), SITE(75825)); }); truthy(t113078) ? t113078 : ({ const Value t113077 = get(o_53323, NM(15), SITE(75826)); !truthy(t113077) ? t113077 : Value(equal(get(q2_53326, NM(135), SITE(75827)), TX(1969))); }); }); truthy(t113087) ? t113087 : Value(((({ double t113085 = std::fabs((num(((less(get(q2_53326, NM(114), SITE(75829)), Value(0.0), 1) && less(get(q2_53326, NM(53), SITE(75830)), Value(0.0), 0)) ? Value(0.0) : get(q2_53326, NM(53), SITE(75828)))) - num(at14_53324))); (t113085 > (truthy(get(o_53323, NM(773), SITE(75832))) ? 0.5 : Jmin(0.86, Jmax(0.64, num(({ double t113084 = (num(add(({ Value t113081 = ({ const Value t113079[] = {o_53323}; call(G.halfOf_800, undefined, t113079, uint32_t(1)); }); add(t113081, ({ const Value t113080[] = {q2_53326}; call(G.halfOf_800, undefined, t113080, uint32_t(1)); })); }), Value(0.2))) / 3.7); add(Value(t113084), ({ const Value t113082 = self; ({ const Value t113083[] = {q2_53326}; invoke(t113082, NM(2216), SITE(75831), t113083, uint32_t(1)); }); })); })))))); }) && (std::fabs((num(((less(get(q2_53326, NM(114), SITE(75834)), Value(0.0), 1) && less(get(q2_53326, NM(504), SITE(75835)), Value(0.0), 0)) ? Value(0.0) : get(q2_53326, NM(504), SITE(75833)))) - num(at14_53324))) > 0.3)) && !(((less(at14_53324, Value((-0.6)), 0) && ({ Value t113086 = get(o_53323, NM(2730), SITE(75836)); !equal(t113086, ({ 0.0; undefined; })); })) && less(get(q2_53326, NM(114), SITE(75837)), Value(0.0), 1)) && (std::fabs((num(get(q2_53326, NM(53), SITE(75838))) - num(at14_53324))) < 0.55)))); }))) {
continue;
}
double d_53327 = ({ double t113089 = ({ Value t113088 = get(q2_53326, NM(77), SITE(75839)); (num(t113088) - num(get(o_53323, NM(77), SITE(75840)))); }); (t113089 * num(get(o_53323, NM(114), SITE(75841)))); }); double g_53328 = (std::fabs(d_53327) - (num(({ Value t113090 = get(q2_53326, NM(58), SITE(75842)); add(t113090, get(o_53323, NM(58), SITE(75843))); })) / 2.0));
if (((d_53327 > 0.0) || ((d_53327 == 0.0) && ({ Value t113091 = get(q2_53326, NM(49), SITE(75844)); less(t113091, get(o_53323, NM(49), SITE(75845)), 1); })))) {
{
if (less(Value(g_53328), get(r_53325, NM(359), SITE(75846)), 0)) {
{
(void)({ const double t113092 = g_53328; set(r_53325, NM(359), Value(t113092), SITE(75847)); t113092; });
(void)({ const Value t113093 = get(q2_53326, NM(167), SITE(75848)); set(r_53325, NM(2795), t113093, SITE(75849)); t113093; });
(void)({ const Value t113094 = q2_53326; set(r_53325, NM(909), t113094, SITE(75850)); t113094; });
}
}
}
} else {
if (less(Value(g_53328), get(r_53325, NM(533), SITE(75851)), 0)) {
{
(void)({ const double t113095 = g_53328; set(r_53325, NM(533), Value(t113095), SITE(75852)); t113095; });
(void)({ const Value t113096 = get(q2_53326, NM(167), SITE(75853)); set(r_53325, NM(2794), t113096, SITE(75854)); t113096; });
}
}
}
}
}
if ((less(get(o_53323, NM(114), SITE(75855)), Value(0.0), 1) && !equal(get(self, NM(2789), SITE(75856)), null))) {
{
double d_53329 = ({ Value t113097 = get(self, NM(77), SITE(75857)); (num(t113097) - num(get(o_53323, NM(77), SITE(75858)))); }); double g_53330 = (std::fabs(d_53329) - (num(({ Value t113098 = get(self, NM(58), SITE(75859)); add(t113098, get(o_53323, NM(58), SITE(75860))); })) / 2.0));
if (truthy(({ const Value t113101 = get(self, NM(1588), SITE(75861)); !truthy(t113101) ? t113101 : Value(((g_53330 < 3.0) || (((d_53329 > 0.0) && ({ Value t113099 = get(o_53323, NM(167), SITE(75862)); less(t113099, get(self, NM(167), SITE(75863)), 1); })) && ((g_53330 / ({ Value t113100 = get(o_53323, NM(167), SITE(75864)); (num(t113100) - num(get(self, NM(167), SITE(75865)))); })) < 3.0)))); }))) {
return r_53325;
}
double me_53331 = Jmax(0.0, num(({ const Value t113102 = self; ({ const Value t113103[] = {get(self, NM(924), SITE(75866))}; invoke(t113102, NM(479), SITE(75867), t113103, uint32_t(1)); }); })));
bool here3_53332 = (({ double t113107 = std::fabs((me_53331 - num(at14_53324))); less(Value(t113107), ((less(get(self, NM(167), SITE(75870)), Value((-0.3)), 0) && ({ Value t113106 = get(o_53323, NM(2730), SITE(75871)); !equal(t113106, ({ 0.0; undefined; })); })) ? ({ const Value t113104 = self; ({ const Value t113105[] = {o_53323}; invoke(t113104, NM(1326), SITE(75868), t113105, uint32_t(1)); }); }) : Value((truthy(get(o_53323, NM(773), SITE(75869))) ? 0.5 : 0.66))), 0); }) || (std::fabs((num(({ const Value t113108 = self; ({ const Value t113109[] = {get(self, NM(1463), SITE(75872))}; invoke(t113108, NM(479), SITE(75873), t113109, uint32_t(1)); }); })) - num(at14_53324))) < 0.3));
if ((((!here3_53332 && less(at14_53324, Value(0.5), 1)) && less(get(self, NM(2605), SITE(75874)), Value(9.0), 0)) && (d_53329 > 0.0))) {
{
double t_53333 = (({ Value t113113 = get(o_53323, NM(167), SITE(75879)); less(t113113, add(get(self, NM(167), SITE(75880)), Value(0.3)), 1); }) ? ({ double t113112 = ((d_53329 + (num(({ Value t113110 = get(self, NM(58), SITE(75875)); add(t113110, get(o_53323, NM(58), SITE(75876))); })) / 2.0)) + 6.0); (t113112 / ({ Value t113111 = get(o_53323, NM(167), SITE(75877)); (num(t113111) - num(get(self, NM(167), SITE(75878)))); })); }) : 99.0);
(void)(here3_53332 = (t_53333 > (num(get(self, NM(2605), SITE(75881))) - 0.8)));
}
}
if (here3_53332) {
{
if ((d_53329 > 0.0)) {
{
if (less(Value(g_53330), get(r_53325, NM(359), SITE(75882)), 0)) {
{
(void)({ const double t113114 = g_53330; set(r_53325, NM(359), Value(t113114), SITE(75883)); t113114; });
(void)({ const double t113115 = Jmax(0.0, num(get(self, NM(167), SITE(75884)))); set(r_53325, NM(2795), Value(t113115), SITE(75885)); t113115; });
(void)({ const Value t113116 = self; set(r_53325, NM(909), t113116, SITE(75886)); t113116; });
}
}
}
} else {
{
(void)({ const double t113117 = g_53330; set(r_53325, NM(846), Value(t113117), SITE(75887)); t113117; });
if (less(Value(g_53330), get(r_53325, NM(533), SITE(75888)), 0)) {
{
(void)({ const double t113118 = g_53330; set(r_53325, NM(533), Value(t113118), SITE(75889)); t113118; });
(void)({ const double t113119 = Jmax(0.0, num(get(self, NM(167), SITE(75890)))); set(r_53325, NM(2794), Value(t113119), SITE(75891)); t113119; });
}
}
}
}
}
}
}
}
return r_53325;
}
// ask 23769
Value w8012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_53412 = c[0]; 
Value H6_53413 = get(self, NM(552), SITE(76160));
if (truthy(get(H6_53413, NM(101), SITE(76161)))) {
{
return ({ const Value t113358 = H6_53413; ({ const Value t113359[] = {side7_53412}; invoke(t113358, NM(517), SITE(76162), t113359, uint32_t(1)); }); });
}
}
if (less(side7_53412, Value(0.0), 0)) {
{
Value N8_53414 = get(self, NM(1392), SITE(76163)); Value out10_53415 = ({ const Value t113361 = ({ const Value t113360 = get(self, NM(12), SITE(76164)); truthy(t113360) ? t113360 : Value(less(get(self, NM(918), SITE(76165)), Value(0.0), 1)); }); truthy(t113361) ? t113361 : Value(less(get(self, NM(924), SITE(76166)), Value(0.5), 1)); }); Value busy3_53416 = ({ const bool t113364 = less(N8_53414, Value(2.0), 0); !t113364 ? Value(t113364) : ({ const Value t113362 = get(self, NM(183), SITE(76167)); ({ const Value t113363[] = {Value(function(w8013, "", 1, {self}, 2))}; invoke(t113362, NM(55), SITE(76168), t113363, uint32_t(1)); }); }); });
if (truthy((less(N8_53414, Value(2.0), 0) ? ({ const Value t113365 = out10_53415; truthy(t113365) ? t113365 : Value(!truthy(busy3_53416)); }) : out10_53415))) {
{
(void)({ const Value t113366 = N8_53414; set(H6_53413, NM(115), t113366, SITE(76169)); t113366; });
(void)({ const double t113369 = (less(N8_53414, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t113368 = (num(N8_53414) - 1.0); Jmin(t113368, Jround(({ Value t113367 = get(self, NM(924), SITE(76170)); Jmax(num(t113367), num(get(self, NM(1463), SITE(76171)))); }))); }))); set(H6_53413, NM(519), Value(t113369), SITE(76172)); t113369; });
Value ok2_53418 = ({ const Value t113370 = H6_53413; ({ const Value t113371[] = {Value((-1.0))}; invoke(t113370, NM(517), SITE(76173), t113371, uint32_t(1)); }); });
if (truthy(ok2_53418)) {
{
(void)({ const bool t113373 = ({ const bool t113372 = true; set(H6_53413, NM(101), Value(t113372), SITE(76174)); t113372; }); set(self, NM(1735), Value(t113373), SITE(76175)); t113373; });
(void)({ const bool t113374 = false; set(self, NM(12), Value(t113374), SITE(76176)); t113374; });
(void)({ const double t113375 = 0.0; set(self, NM(918), Value(t113375), SITE(76177)); t113375; });
return Value(true);
}
}
if (less(N8_53414, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1392), SITE(76178)), Value(1.0), 1)) {
(void)({ const bool t113376 = less(side7_53412, Value(0.0), 0); set(self, NM(12), Value(t113376), SITE(76179)); t113376; });
} else {
{
(void)({ const bool t113377 = false; set(self, NM(12), Value(t113377), SITE(76180)); t113377; });
(void)({ const double t113378 = (less(side7_53412, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(918), Value(t113378), SITE(76181)); t113378; });
(void)({ const double t113379 = (less(side7_53412, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(914), Value(t113379), SITE(76182)); t113379; });
}
}
return Value(true);
}
// kick 24897
Value w8064(const Call& c) { Globals& G = *now_; (void)c;     Value t_53767 = c[0]; 
Value u_53768 = ({ const Value t114611[] = {t_53767, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_857, undefined, t114611, uint32_t(4)); });
return made(SHAPE(1371), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_53768)))), Value((0.04 + (0.14 * num(u_53768))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_53768)))});
}
// jump 25042
Value w8151(const Call& c) { Globals& G = *now_; (void)c;     Value t_53868 = c[0]; 
Value u_53869 = ({ const Value t114787[] = {({ const Value t114788[] = {Value((num(t_53868) * 5.0))}; call(G.sin2_846, undefined, t114788, uint32_t(1)); })}; call(G.abs_848, undefined, t114787, uint32_t(1)); });
return made(SHAPE(1402), {Value((0.22 * num(u_53869))), Value((0.9 - (0.08 * (1.0 - num(u_53869))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_53869))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_53869))))})});
}
// bend 26135
Value w8180(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_53946 = c[0]; Value ay2_53947 = c[1]; Value bx2_53948 = c[2]; Value by3_53949 = c[3]; Value la_53950 = c[4]; Value lb_53951 = c[5]; Value sg_53952 = c[6]; 
double dx_53953 = (num(bx2_53948) - num(ax2_53946)); double dy_53954 = (num(by3_53949) - num(ay2_53947)); Value d_53955 = ({ const Value t114930 = ({ const Value t114929[] = {Value(dx_53953), Value(dy_53954)}; call(G.hypot3_875, undefined, t114929, uint32_t(2)); }); truthy(t114930) ? t114930 : Value(0.000001); });
double m3_53956 = (num(add(la_53950, lb_53951)) * 0.9995);
if (less(d_53955, Value(m3_53956), 1)) {
(void)(d_53955 = Value(m3_53956));
}
Value a2_53957 = ({ const Value t114931[] = {Value(({ double t114935 = ({ double t114934 = ({ double t114932 = (num(la_53950) * num(la_53950)); (t114932 - (num(lb_53951) * num(lb_53951))); }); (t114934 + ({ Value t114933 = d_53955; (num(t114933) * num(d_53955)); })); }); (t114935 / (2.0 * num(d_53955))); })), Value((-num(la_53950))), la_53950}; call(G.clamp4_222, undefined, t114931, uint32_t(3)); }); Value h4_53958 = ({ const Value t114936[] = {({ const Value t114937[] = {Value(0.0), Value(({ double t114938 = (num(la_53950) * num(la_53950)); (t114938 - (num(a2_53957) * num(a2_53957))); }))}; call(G.max3_871, undefined, t114937, uint32_t(2)); })}; call(G.sqrt3_873, undefined, t114936, uint32_t(1)); }); Value l_53959 = ({ const Value t114940 = ({ const Value t114939[] = {Value(dx_53953), Value(dy_53954)}; call(G.hypot3_875, undefined, t114939, uint32_t(2)); }); truthy(t114940) ? t114940 : Value(0.000001); });
(void)(dx_53953 = (dx_53953 / num(l_53959)));
(void)(dy_53954 = (dy_53954 / num(l_53959)));
return listed({Value(({ Value t114941 = add(ax2_53946, Value((dx_53953 * num(a2_53957)))); (num(t114941) - ((dy_53954 * num(h4_53958)) * num(sg_53952))); })), ({ Value t114942 = add(ay2_53947, Value((dy_53954 * num(a2_53957)))); add(t114942, Value(((dx_53953 * num(h4_53958)) * num(sg_53952)))); })});
}
// function 26187
Value w8189(const Call& c) { Globals& G = *now_; (void)c;     Value __53991 = c[0]; Value i_53992 = c[1]; 
double x_53993 = ((-0.8) + (1.45 * num(({ const Value t114986[] = {Value(5.0), i_53992}; call(G.hash_226, undefined, t114986, uint32_t(2)); })))); double y_53994 = (0.42 + (0.58 * num(({ const Value t114987[] = {Value(6.0), i_53992}; call(G.hash_226, undefined, t114987, uint32_t(2)); })))); double r_53995 = (0.016 + (0.05 * Jpow(num(({ const Value t114988[] = {Value(7.0), i_53992}; call(G.hash_226, undefined, t114988, uint32_t(2)); })), 2.0)));
return glue({TX(1643), Value((x_53993 - r_53995)), TX(197), Value(y_53994), TX(1433), Value(r_53995), TX(197), Value(r_53995), TX(2595), Value((2.0 * r_53995)), TX(6691), Value(r_53995), TX(197), Value(r_53995), TX(2595), Value(((-2.0) * r_53995)), TX(6692)});
}
// r 30492
Value w8366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t116622[] = {get(get(self, NM(4), SITE(78911)), NM(106), SITE(78912)), Value(1450.0), ({ const Value t116626 = ({ Value t116624; t116624 = ({ const Value t116625 = get(self, NM(110), SITE(78913)); if (t116625.none()) goto L116623; get(t116625, NM(106), SITE(78914)); }); L116623: t116624; }); truthy(t116626) ? t116626 : Value(0.0); }), Value(({ const Value t116627 = self; const Value t116629 = get(t116627, NM(115), SITE(78915)); const double t116630 = (num(t116629) + 1.0); set(t116627, NM(115), Value(t116630), SITE(78916)); t116630; }))}; call(G.hash_226, undefined, t116622, uint32_t(4)); });
}
// capOf 30836
Value w8411(const Call& c) { (void)c;     Value len2_54841 = c[0]; 
return (less(len2_54841, Value(2.7), 0) ? listed({Value(0.12), Value(0.55)}) : listed({Value(((-num(len2_54841)) * 0.3)), Value(0.0)}));
}
// function 31386
static Sleeper g8447(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_54956 = c.fn->held_()[0]; Value S37_54957 = c[0]; 
Value n3_54958 = ({ const Value t117834 = S37_54957; ({ const Value t117835[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t117834, NM(919), SITE(80081), t117835, uint32_t(3)); }); }); Value t_54959 = ({ const Value t117836[] = {S37_54957}; call(G.table3_1107, undefined, t117836, uint32_t(1)); }); Value l_54960 = Value(array()); Value c2_54961 = ({ const Value t117837 = S37_54957; ({ const Value t117838[] = {TX(1297), Value((num(get(S37_54957, NM(7), SITE(80082))) - 1.8)), get(S37_54957, NM(108), SITE(80083)), made(SHAPE(189), {({ const Value t117839 = S37_54957; ({ const Value t117840[] = {TX(961), TX(829), TX(124)}; invoke(t117839, NM(919), SITE(80084), t117840, uint32_t(3)); }); })})}; invoke(t117837, NM(927), SITE(80085), t117838, uint32_t(4)); }); });
(void)({ const bool t117842 = ({ const bool t117841 = true; set(c2_54961, NM(952), Value(t117841), SITE(80086)); t117841; }); set(t_54959, NM(952), Value(t117842), SITE(80087)); t117842; });
{ double i_54964 = 0.0;
for (; less(Value(i_54964), n3_54958, 0); (i_54964 = (i_54964 + 1.0))) {
{
Value a2_54965 = ({ const Value t117844 = S37_54957; ({ const Value t117845[] = {({ const Value t117846 = S37_54957; ({ const Value t117847[] = {({ const Value t117848 = get(o_54956, NM(909), SITE(80088)); truthy(t117848) ? t117848 : listed({TX(672), TX(886), TX(944), TX(721), TX(39), TX(671)}); })}; invoke(t117846, NM(919), SITE(80089), t117847, uint32_t(1)); }); }), TX(12)}; invoke(t117844, NM(920), SITE(80090), t117845, uint32_t(2)); }); });
(void)({ const Value t117849 = a2_54965; const Value t117851 = get(t117849, NM(7), SITE(80091)); const double t117852 = (num(t117851) - (i_54964 * 0.9)); set(t117849, NM(7), Value(t117852), SITE(80092)); t117852; });
(void)({ const Value t117853 = l_54960; ({ const Value t117854[] = {a2_54965}; invoke(t117853, NM(2), SITE(80093), t117854, uint32_t(1)); }); });
}
} }
Value X_54962 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t117855 = S37_54957; ({ Arr* t117856 = array(1); spread(t117856, ({ const Value t117857 = l_54960; ({ const Value t117858[] = {Value(function(w8448, "", 2, {S37_54957, X_54962}, 2))}; invoke(t117857, NM(16), SITE(80094), t117858, uint32_t(1)); }); })); const Value t117856r = invoke(t117855, NM(270), SITE(80095), t117856->a, uint32_t(t117856->n)); keep(t117856); t117856r; }); })});
(void)(co_await Each{({ const Value t117859 = element(l_54960, 0.0); ({ const Value t117860[] = {TX(180), Value(2.4)}; invoke(t117859, NM(922), SITE(80096), t117860, uint32_t(2)); }); })});
(void)({ const bool t117862 = ({ const bool t117861 = false; set(c2_54961, NM(952), Value(t117861), SITE(80097)); t117861; }); set(t_54959, NM(952), Value(t117862), SITE(80098)); t117862; });
Value seats2_54963 = ({ const Value t117863 = l_54960; ({ const Value t117864[] = {Value(function(w8449, "", 2, {X_54962, S37_54957}, 2))}; invoke(t117863, NM(16), SITE(80099), t117864, uint32_t(1)); }); });
{ double r_54970 = 0.0;
for (; ({ double t117868 = r_54970; less(Value(t117868), ({ const Value t117866 = S37_54957; ({ const Value t117867[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t117866, NM(919), SITE(80100), t117867, uint32_t(3)); }); }), 0); }); (r_54970 = (r_54970 + 1.0))) {
{
(void)(co_await Each{({ const Value t117869 = S37_54957; ({ Arr* t117870 = array(1); spread(t117870, ({ const Value t117871 = l_54960; ({ const Value t117872[] = {Value(function(w8450, "", 1, {S37_54957, o_54956}, 2))}; invoke(t117871, NM(16), SITE(80101), t117872, uint32_t(1)); }); })); const Value t117870r = invoke(t117869, NM(270), SITE(80102), t117870->a, uint32_t(t117870->n)); keep(t117870); t117870r; }); })});
if (truthy(({ const Value t117873 = S37_54957; ({ const Value t117874[] = {Value(0.35)}; invoke(t117873, NM(221), SITE(80103), t117874, uint32_t(1)); }); }))) {
(void)({ const Value t117875 = S37_54957; ({ const Value t117876[] = {({ const Value t117877 = S37_54957; ({ const Value t117878[] = {TX(732), TX(1034), TX(958)}; invoke(t117877, NM(919), SITE(80104), t117878, uint32_t(3)); }); }), Value((-22.0)), element(l_54960, 0.0)}; invoke(t117875, NM(902), SITE(80105), t117876, uint32_t(3)); }); });
}
if (truthy(({ const Value t117879 = S37_54957; ({ const Value t117880[] = {Value(0.12)}; invoke(t117879, NM(221), SITE(80106), t117880, uint32_t(1)); }); }))) {
(void)({ const Value t117881 = S37_54957; ({ const Value t117882[] = {TX(936), Value((-24.0)), element(l_54960, 0.0)}; invoke(t117881, NM(902), SITE(80107), t117882, uint32_t(3)); }); });
}
if (truthy(({ const Value t117885 = get(o_54956, NM(565), SITE(80108)); !truthy(t117885) ? t117885 : ({ const Value t117883 = S37_54957; ({ const Value t117884[] = {Value(0.3)}; invoke(t117883, NM(221), SITE(80109), t117884, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t117886 = o_54956; ({ const Value t117887[] = {S37_54957, l_54960}; invoke(t117886, NM(565), SITE(80110), t117887, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t117888 = l_54960; ({ const Value t117889[] = {Value(function(w8451, "", 1, {}, 2))}; invoke(t117888, NM(21), SITE(80111), t117889, uint32_t(1)); }); });
(void)({ const Value t117890 = seats2_54963; ({ const Value t117891[] = {Value(function(w8452, "", 1, {}, 2))}; invoke(t117890, NM(21), SITE(80112), t117891, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t117892 = S37_54957; ({ Arr* t117893 = array(2); t117893->push(({ const Value t117894 = element(l_54960, 0.0); ({ const Value t117895[] = {TX(180), Value(3.0)}; invoke(t117894, NM(922), SITE(80113), t117895, uint32_t(2)); }); })); spread(t117893, ({ const Value t117898 = ({ const Value t117896 = l_54960; ({ const Value t117897[] = {Value(1.0)}; invoke(t117896, NM(211), SITE(80114), t117897, uint32_t(1)); }); }); ({ const Value t117899[] = {Value(function(w8453, "", 1, {S37_54957}, 2))}; invoke(t117898, NM(16), SITE(80115), t117899, uint32_t(1)); }); })); const Value t117893r = invoke(t117892, NM(270), SITE(80116), t117893->a, uint32_t(t117893->n)); keep(t117893); t117893r; }); })});
(void)({ const bool t117901 = ({ const bool t117900 = true; set(c2_54961, NM(928), Value(t117900), SITE(80117)); t117900; }); set(t_54959, NM(928), Value(t117901), SITE(80118)); t117901; });
(void)(co_await Each{({ const Value t117902 = S37_54957; ({ Arr* t117903 = array(1); spread(t117903, ({ const Value t117904 = l_54960; ({ const Value t117905[] = {Value(function(w8454, "", 1, {}, 2))}; invoke(t117904, NM(16), SITE(80119), t117905, uint32_t(1)); }); })); const Value t117903r = invoke(t117902, NM(270), SITE(80120), t117903->a, uint32_t(t117903->n)); keep(t117903); t117903r; }); })});
co_return undefined;
}
Value w8447(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8447(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36047
Value w8543(const Call& c) { (void)c;   const Value S37_55223 = c.fn->held_()[0];  Value b_55238 = c[0]; 
return ({ const Value t119584 = Value(function(w8544, "", 0, {b_55238, S37_55223}, 0)); call(t119584, undefined, nullptr, uint32_t(0)); });
}
// clear 37775
Value w8678(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t121316(({ Arr* t121317 = array(1); spread(t121317, get(self, NM(2848), SITE(82782))); Value{t121317}; })); t121316.next();) { Value S37_55655 = t121316.now();
(void)({ const Value t121318 = self; ({ const Value t121319[] = {S37_55655}; invoke(t121318, NM(75), SITE(82783), t121319, uint32_t(1)); }); });
}
(void)({ const Value t121321 = ({ const Value t121320 = null; set(self, NM(419), t121320, SITE(82784)); t121320; }); set(self, NM(2851), t121321, SITE(82785)); t121321; });
(void)({ const Value t121322 = Value(array()); set(self, NM(12), t121322, SITE(82786)); t121322; });
(void)({ const Value t121323 = get(self, NM(2845), SITE(82787)); invoke(t121323, NM(178), SITE(82788), nullptr, uint32_t(0)); });
(void)({ const double t121324 = 0.0; set(get(self, NM(924), SITE(82789)), NM(54), Value(t121324), SITE(82790)); t121324; });
return undefined;
}
// kindsOf 40059
Value w8881(const Call& c) { Globals& G = *now_; (void)c;     Value i_56756 = c[0]; 
return ({ const Value t123660 = G.kinds3_1223; const Value t123661 = i_56756; Value t123659 = element(t123660, t123661); if (t123659.none()) { t123659 = ({ const Value t123662 = global(NM(50), SITE(84564)); ({ const Value t123663[] = {({ const Value t123669 = ({ const Value t123667 = ({ const Value t123665 = ({ const Value t123664 = element(G.KIND9_1222, i_56756); truthy(t123664) ? t123664 : TX(2); }); ({ const Value t123666[] = {regex(TX(1388), "")}; invoke(t123665, NM(20), SITE(84565), t123666, uint32_t(1)); }); }); ({ const Value t123668[] = {global(NM(501), SITE(84566))}; invoke(t123667, NM(52), SITE(84567), t123668, uint32_t(1)); }); }); ({ const Value t123670[] = {Value(function(w8882, "", 1, {i_56756}, 2))}; invoke(t123669, NM(16), SITE(84568), t123670, uint32_t(1)); }); })}; invoke(t123662, NM(1082), SITE(84569), t123663, uint32_t(1)); }); }); put(t123660, t123661, t123659); } t123659; });
}
// HAT 44610
Value w8960(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t124330 = G.hat_1304; if (t124330.none()) { t124330 = ({ const Value t124331[] = {TX(6918)}; call(G.make3_1298, undefined, t124331, uint32_t(1)); }); G.hat_1304 = t124330; } t124330; });
}
// archOf 44742
Value w8970(const Call& c) { Globals& G = *now_; (void)c;     Value i_57145 = c[0]; 
Value m3_57146 = ({ const Value t124382 = Value(toStr(({ const Value t124381 = ({ Value t124379; t124379 = ({ const Value t124380 = element(G.D3_1293, i_57145); if (t124380.none()) goto L124378; get(t124380, NM(924), SITE(84929)); }); L124378: t124379; }); truthy(t124381) ? t124381 : TX(2); }))); ({ const Value t124383[] = {regex(TX(6921), "")}; invoke(t124382, NM(1045), SITE(84930), t124383, uint32_t(1)); }); });
return (truthy(m3_57146) ? made(SHAPE(1499), {Value((num(element(m3_57146, 1.0)) / 100.0)), Value((num(({ const Value t124384 = element(m3_57146, 2.0); truthy(t124384) ? t124384 : Value(0.0); })) / 100.0)), Value((num(({ const Value t124385 = element(m3_57146, 3.0); truthy(t124385) ? t124385 : Value(0.0); })) / 100.0))}) : null);
}
// function 44778
Value w8997(const Call& c) { (void)c;   const double x_57189 = num(c.fn->held_()[0]);  Value q2_57194 = c[0]; 
return Value((std::fabs((num(element(q2_57194, 0.0)) - x_57189)) < 32.0));
}
// gearbox 46177
Value w9061(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_1517;
}
// function 46313
Value w9118(const Call& c) { (void)c;   const double x_57308 = num(c.fn->held_()[0]);  Value t_57327 = c[0]; 
return Value((less(Value(x_57308), get(t_57327, NM(77), SITE(85164)), 1) && less(Value(x_57308), get(t_57327, NM(75), SITE(85165)), 0)));
}
// function 46619
Value w9179(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_57639 = c.fn->held_()[0]; const Value near13_57644 = c.fn->held_()[1]; const Value far7_57645 = c.fn->held_()[2]; const Value dirt2_57646 = c.fn->held_()[3]; const Value area5_57642 = c.fn->held_()[4]; const Value j_57638 = c.fn->held_()[5];  Value h4_57660 = c[0]; Value i_57661 = c[1]; 
Value X_57662 = add(S03_57639, Value(({ Value t125403 = ({ const Value t125402[] = {Value(0.0)}; call(h4_57660, undefined, t125402, uint32_t(1)); }); (num(t125403) * G.CELL7_1340); }))); Value o_57663 = ({ Value t125407 = listed({add(({ const Value t125404[] = {X_57662}; call(near13_57644, undefined, t125404, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t125405[] = {X_57662}; call(far7_57645, undefined, t125405, uint32_t(1)); })) - 0.6))}); element(t125407, double(i32((num(({ const Value t125406[] = {Value(1.0)}; call(h4_57660, undefined, t125406, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t125408[] = {X_57662}; call(dirt2_57646, undefined, t125408, uint32_t(1)); }))) {
{ double e_57664 = 0.0;
for (; (e_57664 < 3.0); (e_57664 = (e_57664 + 1.0))) {
(void)({ const Value t125410[] = {({ const Value t125411 = self; ({ const Value t125412[] = {add(X_57662, Value(({ double t125414 = (e_57664 - 1.0); (t125414 * (0.5 + (1.2 * num(({ const Value t125413[] = {Value(2.0)}; call(h4_57660, undefined, t125413, uint32_t(1)); }))))); }))), add(o_57663, Value(((num(({ const Value t125415 = self; ({ const Value t125416[] = {Value(210.0), add(Value((num(j_57638) * 8.0)), i_57661), Value(e_57664)}; invoke(t125415, NM(182), SITE(85398), t125416, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t125417 = self; ({ const Value t125418[] = {Value(211.0), add(Value((num(j_57638) * 8.0)), i_57661), Value(e_57664)}; invoke(t125417, NM(182), SITE(85399), t125418, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t125420 = ({ double t125419 = (num(j_57638) * 64.0); (t125419 + (num(i_57661) * 4.0)); }); (t125420 + e_57664); }))}; invoke(t125411, NM(1795), SITE(85400), t125412, uint32_t(5)); }); }), Value((truthy(double(i32(e_57664) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(196), {Value(0.3)})}; call(area5_57642, undefined, t125410, uint32_t(3)); });
} }
}
return undefined;
}
// wipe 47430
Value w9259(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58328 = c[0]; 
(void)(G.held2_1398 = Value(({ Value t126285 = G.held2_1398; (num(t126285) - num(({ const Value t126284[] = {q2_58328}; call(G.size_1400, undefined, t126284, uint32_t(1)); }))); })));
(void)({ Value t126288 = get(q2_58328, NM(675), SITE(85481)); ({ const double t126287 = ({ const double t126286 = 0.0; set(get(q2_58328, NM(675), SITE(85479)), NM(40), Value(t126286), SITE(85480)); t126286; }); set(t126288, NM(27), Value(t126287), SITE(85482)); t126287; }); });
return undefined;
}
// blend_ 47921
Value w9276(const Call& c) { (void)c;   const Value world_58371 = c.fn->held_()[0]; const Value s2_58372 = c.fn->held_()[1];  Value k_58380 = c[0]; 
return ({ const Value t126424 = world_58371; ({ const Value t126425[] = {s2_58372, Value(function(w9277, "", 1, {k_58380}, 2))}; invoke(t126424, NM(302), SITE(85618), t126425, uint32_t(2)); }); });
}
// paint 49200
Value w9349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58731 = c[0]; Value z_58732 = c[1]; Value col_58733 = c[2]; Value t127739 = c[3]; if (t127739.undef()) t127739 = Value(1.0); Value a2_58734 = t127739; 
return ({ const Value t127740 = K_58731; ({ const Value t127741[] = {({ const Value t127742 = K_58731; ({ const Value t127743[] = {({ const Value t127744 = K_58731; ({ const Value t127745[] = {(less(z_58732, Value(52.0), 1) ? z_58732 : Value(0.0)), ({ const Value t127746 = get(K_58731, NM(171), SITE(86915)); ({ const Value t127747[] = {col_58733}; invoke(t127746, NM(267), SITE(86916), t127747, uint32_t(1)); }); })}; invoke(t127744, NM(284), SITE(86917), t127745, uint32_t(2)); }); }), get(get(K_58731, NM(171), SITE(86918)), NM(78), SITE(86919)), Value((0.3 * num(get(get(K_58731, NM(171), SITE(86920)), NM(203), SITE(86921)))))}; invoke(t127742, NM(234), SITE(86922), t127743, uint32_t(3)); }); }), a2_58734}; invoke(t127740, NM(233), SITE(86923), t127741, uint32_t(2)); }); });
}
// rainAt 50243
Value w9430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59195 = c[0]; Value t_59196 = c[1]; 
Value W8_59197 = get(self, NM(770), SITE(88117)); double n3_59198 = Jround((num(X_59195) / 400.0)); Value m3_59199 = ({ const Value t129275 = self; Value t129274 = get(t129275, NM(337), SITE(88118)); if (!truthy(t129274)) { t129274 = construct(global(NM(396), SITE(88120)), nullptr, uint32_t(0)); set(t129275, NM(337), t129274, SITE(88119)); } t129274; }); Value v_59200 = ({ const Value t129276 = m3_59199; ({ const Value t129277[] = {Value(n3_59198)}; invoke(t129276, NM(176), SITE(88121), t129277, uint32_t(1)); }); });
if (truthy(({ const Value t129279 = v_59200; !truthy(t129279) ? t129279 : Value((({ Value t129278 = get(self, NM(123), SITE(88122)); (num(t129278) - num(element(v_59200, 2.0))); }) < 3.0)); }))) {
return v_59200;
}
Value o_59201 = ({ const Value t129280 = get(self, NM(4), SITE(88123)); ({ const Value t129281[] = {Value((n3_59198 * 400.0)), t_59196}; invoke(t129280, NM(53), SITE(88124), t129281, uint32_t(2)); }); });
if (less(get(m3_59199, NM(177), SITE(88125)), Value(160.0), 1)) {
(void)({ const Value t129282 = m3_59199; invoke(t129282, NM(178), SITE(88126), nullptr, uint32_t(0)); });
}
Value r_59202 = listed({(((({ Value t129283 = get(o_59201, NM(491), SITE(88129)); !equal(t129283, ({ 0.0; undefined; })); }) && equal(get(W8_59197, NM(939), SITE(88130)), TX(3223))) && less(get(W8_59197, NM(853), SITE(88131)), Value(1.0), 3)) ? get(o_59201, NM(491), SITE(88127)) : get(o_59201, NM(103), SITE(88128))), get(o_59201, NM(186), SITE(88132)), get(self, NM(123), SITE(88133))});
(void)({ const Value t129284 = m3_59199; ({ const Value t129285[] = {Value(n3_59198), r_59202}; invoke(t129284, NM(179), SITE(88134), t129285, uint32_t(2)); }); });
return r_59202;
}
// lay3 50447
Value f9449(Value z0_59370, Value z1_59371, Value k_59372, Value c2_59329, Value K_59327, Value dX_59367, Value n3_59366, Value PX_59336, Value PY_59337, Value world_59338) { Globals& G = *now_; 
bool on13_59373 = false;
(void)({ const Value t129642 = c2_59329; invoke(t129642, NM(159), SITE(88468), nullptr, uint32_t(0)); });
{ double X_59374 = (std::floor((num(get(K_59327, NM(117), SITE(88469))) / 10.0)) * 10.0);
for (; ({ double t129644 = X_59374; less(Value(t129644), get(K_59327, NM(118), SITE(88470)), 0); }); (void)(X_59374 = (X_59374 + 10.0))) {
{
Value q3_59375 = ({ const Value t129645[] = {Value((X_59374 + 5.0))}; call(k_59372, undefined, t129645, uint32_t(1)); });
if (less(q3_59375, Value(0.3), 0)) {
continue;
}
(void)(on13_59373 = true);
Value i0_59376 = ({ const Value t129646[] = {Value(Jround((({ double t129647 = X_59374; (t129647 - num(get(K_59327, NM(117), SITE(88471)))); }) / num(dX_59367)))), Value(0.0), n3_59366}; call(G.clamp4_222, undefined, t129646, uint32_t(3)); }); Value i1_59377 = ({ const Value t129648[] = {Value(Jround((({ double t129649 = (X_59374 + 10.0); (t129649 - num(get(K_59327, NM(117), SITE(88472)))); }) / num(dX_59367)))), Value(0.0), n3_59366}; call(G.clamp4_222, undefined, t129648, uint32_t(3)); }); Value a2_59378 = ({ Value t129650 = get(K_59327, NM(117), SITE(88473)); add(t129650, Value((num(i0_59376) * num(dX_59367)))); }); Value b_59379 = ({ Value t129651 = get(K_59327, NM(117), SITE(88474)); add(t129651, Value((num(i1_59377) * num(dX_59367)))); });
(void)({ const Value t129652 = c2_59329; ({ const Value t129653[] = {({ const Value t129654[] = {a2_59378, ({ const Value t129655[] = {i0_59376}; call(z0_59370, undefined, t129655, uint32_t(1)); })}; call(PX_59336, undefined, t129654, uint32_t(2)); }), ({ const Value t129656[] = {({ const Value t129657 = world_59338; ({ const Value t129658[] = {a2_59378}; invoke(t129657, NM(40), SITE(88475), t129658, uint32_t(1)); }); }), ({ const Value t129659[] = {i0_59376}; call(z0_59370, undefined, t129659, uint32_t(1)); })}; call(PY_59337, undefined, t129656, uint32_t(2)); })}; invoke(t129652, NM(166), SITE(88476), t129653, uint32_t(2)); }); });
(void)({ const Value t129660 = c2_59329; ({ const Value t129661[] = {({ const Value t129662[] = {b_59379, ({ const Value t129663[] = {i1_59377}; call(z0_59370, undefined, t129663, uint32_t(1)); })}; call(PX_59336, undefined, t129662, uint32_t(2)); }), ({ const Value t129664[] = {({ const Value t129665 = world_59338; ({ const Value t129666[] = {b_59379}; invoke(t129665, NM(40), SITE(88477), t129666, uint32_t(1)); }); }), ({ const Value t129667[] = {i1_59377}; call(z0_59370, undefined, t129667, uint32_t(1)); })}; call(PY_59337, undefined, t129664, uint32_t(2)); })}; invoke(t129660, NM(165), SITE(88478), t129661, uint32_t(2)); }); });
(void)({ const Value t129668 = c2_59329; ({ const Value t129669[] = {({ const Value t129670[] = {b_59379, ({ const Value t129671[] = {i1_59377}; call(z1_59371, undefined, t129671, uint32_t(1)); })}; call(PX_59336, undefined, t129670, uint32_t(2)); }), ({ const Value t129672[] = {({ const Value t129673 = world_59338; ({ const Value t129674[] = {b_59379}; invoke(t129673, NM(40), SITE(88479), t129674, uint32_t(1)); }); }), ({ const Value t129675[] = {i1_59377}; call(z1_59371, undefined, t129675, uint32_t(1)); })}; call(PY_59337, undefined, t129672, uint32_t(2)); })}; invoke(t129668, NM(165), SITE(88480), t129669, uint32_t(2)); }); });
(void)({ const Value t129676 = c2_59329; ({ const Value t129677[] = {({ const Value t129678[] = {a2_59378, ({ const Value t129679[] = {i0_59376}; call(z1_59371, undefined, t129679, uint32_t(1)); })}; call(PX_59336, undefined, t129678, uint32_t(2)); }), ({ const Value t129680[] = {({ const Value t129681 = world_59338; ({ const Value t129682[] = {a2_59378}; invoke(t129681, NM(40), SITE(88481), t129682, uint32_t(1)); }); }), ({ const Value t129683[] = {i0_59376}; call(z1_59371, undefined, t129683, uint32_t(1)); })}; call(PY_59337, undefined, t129680, uint32_t(2)); })}; invoke(t129676, NM(165), SITE(88482), t129677, uint32_t(2)); }); });
}
} }
if (on13_59373) {
(void)({ const Value t129684 = c2_59329; invoke(t129684, NM(161), SITE(88483), nullptr, uint32_t(0)); });
}
return undefined;
}
// spanner 51566
Value w9543(const Call& c) { (void)c;     Value p_60248 = c[0]; Value L3_60249 = c[1]; Value t131206 = c[2]; if (t131206.undef()) t131206 = TX(4044); Value c2_60250 = t131206; 
(void)({ const Value t131207 = p_60248; ({ const Value t131208[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L3_60249) - 0.02))})}), c2_60250, Value(0.016)}; invoke(t131207, NM(183), SITE(89631), t131208, uint32_t(3)); }); });
(void)({ const Value t131209 = p_60248; ({ const Value t131210[] = {Value(0.0), Value((num(L3_60249) - 0.012)), Value(0.02), Value(0.0), c2_60250, Value(0.012)}; invoke(t131209, NM(112), SITE(89632), t131210, uint32_t(6)); }); });
(void)({ const Value t131211 = p_60248; ({ const Value t131212[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_60250, Value(0.013)}; invoke(t131211, NM(175), SITE(89633), t131212, uint32_t(7)); }); });
return undefined;
}
// at14 52257
Value f9645(double y_60556, Value x_60551, Value push_60552, double y12_60554, Value near13_60553) { Globals& G = *now_; 
return ({ Value t132045 = add(x_60551, Value((num(push_60552) * Jpow(std::sin((M_PI * num(({ const Value t132044[] = {Value((y_60556 / y12_60554))}; call(G.clamp9_1559, undefined, t132044, uint32_t(1)); })))), 0.7)))); add(t132045, Value((truthy(near13_60553) ? (-0.05) : 0.12))); });
}
// clear 54132
Value w9733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t132794(get(self, NM(235), SITE(90576))); t132794.next();) { const Value t132795 = listOf(t132794.now()); Value k_60968 = element(t132795, 0.0); Value e_60969 = element(t132795, 1.0);
(void)({ const Value t132796 = self; ({ const Value t132797[] = {k_60968, e_60969}; invoke(t132796, NM(913), SITE(90577), t132797, uint32_t(2)); }); });
}
return undefined;
}
// cypress 59282
Value w9809(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61405 = c[0]; Value a2_61406 = c[1]; Value b_61407 = c[2]; Value h4_61408 = c[3]; Value t133695 = c[4]; if (t133695.undef()) t133695 = Value(0.0); Value n3_61409 = t133695; 
double w_61410 = (num(h4_61408) * (0.085 + (0.02 * double(i32(num(n3_61409)) & i32(1.0))))); double N8_61411 = (((num(h4_61408) * num(get(P14_61405, NM(235), SITE(91180)))) > 40.0) ? 14.0 : 6.0); Value L__61413 = Value(array()); Value R__61414 = Value(array());
{ double e_61416 = 0.0;
for (; (e_61416 <= N8_61411); (e_61416 = (e_61416 + 1.0))) {
{
double u_61417 = (e_61416 / N8_61411);
(void)({ const Value t133697 = L__61413; ({ const Value t133698[] = {listed({Value((num(a2_61406) - f9810(u_61417, w_61410, n3_61409))), add(b_61407, Value((num(h4_61408) * u_61417)))})}; invoke(t133697, NM(2), SITE(91181), t133698, uint32_t(1)); }); });
(void)({ const Value t133699 = R__61414; ({ const Value t133700[] = {listed({add(a2_61406, Value((f9810(u_61417, w_61410, n3_61409) * 0.97))), add(b_61407, Value((num(h4_61408) * u_61417)))})}; invoke(t133699, NM(974), SITE(91182), t133700, uint32_t(1)); }); });
}
} }
(void)({ const Value t133701 = P14_61405; ({ const Value t133702[] = {Value((num(a2_61406) - 0.16)), Value((num(b_61407) - 0.2)), Value(0.32), Value((num(h4_61408) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t133701, NM(82), SITE(91183), t133702, uint32_t(6)); }); });
(void)({ const Value t133703 = P14_61405; ({ const Value t133704[] = {({ Arr* t133705 = array(2); spread(t133705, L__61413); spread(t133705, R__61414); Value{t133705}; }), ({ const Value t133706 = get(P14_61405, NM(988), SITE(91184)); ({ const Value t133707[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t133706, NM(281), SITE(91185), t133707, uint32_t(2)); }); })}; invoke(t133703, NM(245), SITE(91186), t133704, uint32_t(2)); }); });
(void)({ const Value t133708 = P14_61405; ({ const Value t133709[] = {({ Arr* t133710 = array(3); t133710->push(listed({add(a2_61406, Value((w_61410 * 0.1))), add(b_61407, Value((num(h4_61408) * 0.97)))})); spread(t133710, R__61414); t133710->push(listed({add(a2_61406, Value((w_61410 * 0.1))), b_61407})); Value{t133710}; }), Value(0.16)}; invoke(t133708, NM(250), SITE(91187), t133709, uint32_t(2)); }); });
if (truthy(({ const Value t133711 = get(P14_61405, NM(243), SITE(91188)); !truthy(t133711) ? t133711 : Value(((num(h4_61408) * num(get(P14_61405, NM(235), SITE(91189)))) > 20.0)); }))) {
{ double e_61418 = 0.0;
for (; (e_61418 < 6.0); (e_61418 = (e_61418 + 1.0))) {
{
double u_61419 = ({ double t133714 = (0.28 + (0.125 * e_61418)); (t133714 + (0.05 * num(({ const Value t133713[] = {n3_61409, Value(e_61418), Value(7.0)}; call(G.hash_226, undefined, t133713, uint32_t(3)); })))); }); double q2_61420 = f9810(u_61419, w_61410, n3_61409); double d_61421 = (less(({ const Value t133715[] = {n3_61409, Value(e_61418), Value(8.0)}; call(G.hash_226, undefined, t133715, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t133716 = P14_61405; ({ const Value t133717[] = {listed({listed({Value((num(a2_61406) - (q2_61420 * d_61421))), add(b_61407, Value((num(h4_61408) * (u_61419 - 0.035))))}), listed({Value((num(a2_61406) - ((q2_61420 * 0.7) * d_61421))), add(b_61407, Value((num(h4_61408) * (u_61419 + 0.02))))}), listed({add(a2_61406, Value(((q2_61420 * 0.5) * d_61421))), add(b_61407, Value((num(h4_61408) * (u_61419 + 0.035))))}), listed({add(a2_61406, Value(((q2_61420 * 0.1) * d_61421))), add(b_61407, Value((num(h4_61408) * u_61419)))})}), get(P14_61405, NM(243), SITE(91190)), Value(false)}; invoke(t133716, NM(245), SITE(91191), t133717, uint32_t(3)); }); });
}
} }
}
if ((N8_61411 > 6.0)) {
{
Value l_61422 = Value(array()); Value d_61423 = Value(array());
{ double e_61424 = 0.0;
for (; (e_61424 < 26.0); (e_61424 = (e_61424 + 1.0))) {
{
double u_61425 = (0.05 + ((0.84 * num(({ double t133720 = e_61424; add(Value(t133720), ({ const Value t133719[] = {n3_61409, Value(e_61424), Value(6.0)}; call(G.hash_226, undefined, t133719, uint32_t(3)); })); }))) / 26.0)); Value x_61426 = add(a2_61406, Value(({ double t133722 = (f9810(u_61425, w_61410, n3_61409) * 1.5); (t133722 * (num(({ const Value t133721[] = {n3_61409, Value(e_61424), Value(7.0)}; call(G.hash_226, undefined, t133721, uint32_t(3)); })) - 0.5)); }))); double s2_61427 = (w_61410 * (0.16 + (0.14 * num(({ const Value t133723[] = {n3_61409, Value(e_61424), Value(8.0)}; call(G.hash_226, undefined, t133723, uint32_t(3)); })))));
(void)({ const Value t133724 = (truthy(double(i32(e_61424) & i32(1.0))) ? l_61422 : d_61423); ({ const Value t133725[] = {listed({listed({Value((num(x_61426) - s2_61427)), add(b_61407, Value((num(h4_61408) * u_61425)))}), listed({x_61426, add(add(b_61407, Value((num(h4_61408) * u_61425))), Value((s2_61427 * 1.1)))}), listed({add(x_61426, Value(s2_61427)), Value((num(add(b_61407, Value((num(h4_61408) * u_61425)))) - (s2_61427 * 0.2)))})})}; invoke(t133724, NM(2), SITE(91192), t133725, uint32_t(1)); }); });
}
} }
(void)({ const Value t133726 = P14_61405; ({ const Value t133727[] = {d_61423, ({ const Value t133728 = get(P14_61405, NM(988), SITE(91193)); ({ const Value t133729[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t133728, NM(233), SITE(91194), t133729, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_61405, NM(235), SITE(91195))))))}; invoke(t133726, NM(246), SITE(91196), t133727, uint32_t(3)); }); });
(void)({ const Value t133730 = P14_61405; ({ const Value t133731[] = {l_61422, ({ const Value t133732 = get(P14_61405, NM(988), SITE(91197)); ({ const Value t133733[] = {({ const Value t133734 = get(get(P14_61405, NM(988), SITE(91198)), NM(171), SITE(91199)); ({ const Value t133735[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t133734, NM(267), SITE(91200), t133735, uint32_t(1)); }); }), Value(0.4)}; invoke(t133732, NM(233), SITE(91201), t133733, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_61405, NM(235), SITE(91202))))))}; invoke(t133730, NM(246), SITE(91203), t133731, uint32_t(3)); }); });
}
}
return undefined;
}
// has 60642
Value w9955(const Call& c) { (void)c;     Value R3_62337 = c[0]; 
return get(R3_62337, NM(1824), SITE(92643));
}
// up6 60653
Value f9960(double i_62357, Value Y_62289, Value D9_62340, Box* e_62352, double R3_62342) { 
return ({ Value t136136 = element(Y_62289, i_62357); add(t136136, Value((({ Value t136135 = element(D9_62340, i_62357); (num(t136135) * num(e_62352->v)); }) / R3_62342))); });
}
// function 61811
Value w10072(const Call& c) { Globals& G = *now_; (void)c;     Value e_62801 = c[0]; 
return ({ const Value t137000 = ({ const Value t136999[] = {e_62801}; call(G.day3_1869, undefined, t136999, uint32_t(1)); }); !truthy(t137000) ? t137000 : Value(less(get(get(e_62801, NM(120), SITE(93212)), NM(40), SITE(93213)), Value(1700.0), 1)); });
}
// set3 62152
Value w10108(const Call& c) { (void)c;     Value n3_62944 = c[0]; Value f3_62945 = c[1]; 
return ({ const Value t137342 = global(NM(154), SITE(93427)); ({ const Value t137343[] = {made(SHAPE(11), {n3_62944}), Value(function(w10109, "", 2, {f3_62945}, 2))}; invoke(t137342, NM(100), SITE(93428), t137343, uint32_t(2)); }); });
}
// function 62152
Value w10109(const Call& c) { (void)c;   const Value f3_62945 = c.fn->held_()[0];  Value __62946 = c[0]; Value i_62947 = c[1]; 
return ({ const Value t137344[] = {add(i_62947, Value(1.0))}; call(f3_62945, undefined, t137344, uint32_t(1)); });
}
// ocotillo 62179
Value w10115(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62976 = c[0]; 
Value m3_62977 = Value(array()); double n3_62978 = 7.0;
{ double i_62979 = 0.0;
for (; (i_62979 < n3_62978); (i_62979 = (i_62979 + 1.0))) {
{
double a2_62980 = ({ double t137368 = ((i_62979 - ((n3_62978 - 1.0) / 2.0)) * 0.19); (t137368 + (0.08 * (num(({ const Value t137367[] = {s2_62976, Value(i_62979)}; call(G.hash_226, undefined, t137367, uint32_t(2)); })) - 0.5))); }); double L3_62981 = (0.74 + (0.26 * num(({ const Value t137369[] = {s2_62976, Value(i_62979), Value(2.0)}; call(G.hash_226, undefined, t137369, uint32_t(3)); })))); double x_62982 = (std::sin(a2_62980) * L3_62981); double y_62983 = (std::cos(a2_62980) * L3_62981);
(void)({ const Value t137370 = m3_62977; ({ const Value t137371[] = {({ const Value t137372[] = {Value(0.0), Value(0.0), Value((x_62982 * 0.5)), Value((y_62983 * 0.56)), Value(0.008)}; call(G.stick_1900, undefined, t137372, uint32_t(5)); }), ({ const Value t137373[] = {Value((x_62982 * 0.5)), Value((y_62983 * 0.56)), Value(x_62982), Value(y_62983), Value(0.008), Value(0.011)}; call(G.stick_1900, undefined, t137373, uint32_t(6)); })}; invoke(t137370, NM(2), SITE(93435), t137371, uint32_t(2)); }); });
}
} }
return ({ const Value t137374[] = {m3_62977}; call(G.many_1898, undefined, t137374, uint32_t(1)); });
}
// prickly 62199
Value w10117(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62993 = c[0]; 
Value m3_62994 = Value(array());
for (Walk t137387(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t137387.next();) { Value d_63007 = t137387.now();
(void)({ double t137389 = (num(d_63007) * 0.22); double t137390 = (num(d_63007) * 0.5); double t137391 = (0.22 + (0.06 * num(({ const Value t137388[] = {s2_62993, add(d_63007, Value(5.0))}; call(G.hash_226, undefined, t137388, uint32_t(2)); })))); f10118(t137389, 0.0, t137390, t137391, (truthy(d_63007) ? 1.0 : 2.0), m3_62994, s2_62993); });
}
return ({ const Value t137392[] = {({ const Value t137393[] = {m3_62994}; call(G.many_1898, undefined, t137393, uint32_t(1)); }), Value(0.62)}; call(G.low3_1899, undefined, t137392, uint32_t(2)); });
}
// sunSide 62403
Value w10137(const Call& c) { (void)c;     Value K_63065 = c[0]; 
double d_63066 = ({ Value t137497 = get(get(get(K_63065, NM(321), SITE(93458)), NM(262), SITE(93459)), NM(327), SITE(93460)); (num(t137497) - (num(({ const Value t137495 = get(K_63065, NM(119), SITE(93461)); ({ const Value t137496[] = {get(K_63065, NM(77), SITE(93462))}; invoke(t137495, NM(411), SITE(93463), t137496, uint32_t(1)); }); })) - (M_PI / 2.0))); });
return Value(((std::sin(d_63066) >= 0.0) ? 1.0 : (-1.0)));
}
// tiedhorse 63383
Value w10211(const Call& c) { Globals& G = *now_; (void)c;     Value K_63546 = c[0]; Value q2_63547 = c[1]; Value T4_63548 = c[2]; 
Value P14_63549 = ({ const Value t139153[] = {K_63546, q2_63547, T4_63548}; call(G.straight_1929, undefined, t139153, uint32_t(3)); }); Value wood4_63550 = ({ const Value t139154 = T4_63548; ({ const Value t139155[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t139154, NM(161), SITE(94555), t139155, uint32_t(1)); }); });
(void)({ const Value t139156 = P14_63549; ({ const Value t139157[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood4_63550, Value(Jmax(1.6, (0.1 * num(get(T4_63548, NM(235), SITE(94556))))))}; invoke(t139156, NM(246), SITE(94557), t139157, uint32_t(3)); }); });
{ double j_63551 = 0.0;
for (; ({ double t139161 = j_63551; (t139161 < (1.0 + double(i32((num(({ const Value t139159 = T4_63548; ({ const Value t139160[] = {Value(1.0)}; invoke(t139159, NM(126), SITE(94558), t139160, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_63551 = (j_63551 + 1.0))) {
(void)({ const Value t139162 = K_63546; ({ const Value t139163[] = {TX(1942), Value(({ double t139164 = (num(get(q2_63547, NM(77), SITE(94559))) - 1.2); (t139164 + (j_63551 * 2.6)); })), add(get(q2_63547, NM(108), SITE(94560)), Value(0.4)), made(SHAPE(1621), {Value((truthy(j_63551) ? (-1.0) : 1.0)), Value(0.28), ({ Value t139167 = listed({TX(7442), TX(7443), TX(441)}); element(t139167, double(i32((num(({ const Value t139165 = T4_63548; ({ const Value t139166[] = {Value((2.0 + j_63551))}; invoke(t139165, NM(126), SITE(94561), t139166, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(7445), Value(({ double t139168 = (num(get(K_63546, NM(123), SITE(94562))) * 1.6); (t139168 + j_63551); }))})}; invoke(t139162, NM(946), SITE(94563), t139163, uint32_t(4)); }); });
} }
if (less(({ const Value t139169 = T4_63548; ({ const Value t139170[] = {Value(5.0)}; invoke(t139169, NM(126), SITE(94564), t139170, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t139171 = K_63546; ({ const Value t139172[] = {add(get(q2_63547, NM(77), SITE(94565)), Value(3.0)), get(q2_63547, NM(108), SITE(94566)), ({ Obj* t139173 = object(3); copyInto(t139173, ({ const Value t139174[] = {K_63546, Value(Jmod(num(get(q2_63547, NM(110), SITE(94567))), 61.0))}; call(G.cowboy_1931, undefined, t139174, uint32_t(2)); })); t139173->put(NM(113), TX(61)); t139173->put(NM(114), Value((-1.0))); Value{t139173}; })}; invoke(t139171, NM(125), SITE(94568), t139172, uint32_t(3)); }); });
}
return undefined;
}
// function 63896
Value w10269(const Call& c) { (void)c;   const Value K_63859 = c.fn->held_()[0]; const Value k_63860 = c.fn->held_()[1];  Value X_63861 = c[0]; 
return ({ const Value t139906 = get(K_63859, NM(119), SITE(95008)); ({ const Value t139907[] = {X_63861, Value(function(w10270, "", 1, {k_63860}, 2))}; invoke(t139906, NM(302), SITE(95009), t139907, uint32_t(2)); }); });
}
// function 65899
Value w10408(const Call& c) { (void)c;     Value p_64381 = c[0]; Value q2_64382 = c[1]; 
return Value(({ Value t140780 = element(q2_64382, 1.0); (num(t140780) - num(element(p_64381, 1.0))); }));
}
// gardeners 67703
Value w10593(const Call& c) { Globals& G = *now_; (void)c;     Value K_65510 = c[0]; Value q2_65511 = c[1]; Value T4_65512 = c[2]; 
Value P14_65513 = f126(K_65510, T4_65512, undefined);
(void)({ const Value t143845[] = {K_65510, q2_65511, Value((-5.0)), TX(1284), Value(5.4), TX(6541)}; call(G.lying2_2073, undefined, t143845, uint32_t(6)); });
for (Walk t143846(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t143846.next();) { const Value t143847 = listOf(t143846.now()); Value a2_65514 = element(t143847, 0.0); Value h4_65515 = element(t143847, 1.0);
{ double e_65516 = 0.0;
for (; (e_65516 < 5.0); (e_65516 = (e_65516 + 1.0))) {
(void)({ const Value t143849 = P14_65513; ({ const Value t143850[] = {listed({listed({listed({a2_65514, Value(0.0)}), listed({add(a2_65514, Value(((e_65516 - 2.0) * 0.34))), Value((num(h4_65515) * (1.0 - (std::fabs((e_65516 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t143849, NM(246), SITE(97421), t143850, uint32_t(3)); }); });
} }
}
(void)({ const Value t143851[] = {K_65510, q2_65511, Value(1.2), made(SHAPE(1679), {TX(625), TX(626), Value(1.0), Value(2.0), TX(6625)})}; call(G.one4_2068, undefined, t143851, uint32_t(4)); });
(void)({ const Value t143852[] = {K_65510, q2_65511, Value(6.6), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(6625)}), Value(1.0)}; call(G.one4_2068, undefined, t143852, uint32_t(5)); });
return undefined;
}
// leafpeepers 67864
Value w10611(const Call& c) { Globals& G = *now_; (void)c;     Value K_65601 = c[0]; Value q2_65602 = c[1]; Value T4_65603 = c[2]; 
(void)({ const Value t144102[] = {K_65601, q2_65602, Value((-4.0)), TX(2058), Value(4.8), ({ Value t144103 = G.PAINT2_2072; element(t144103, Jmod(std::fabs(num(get(q2_65602, NM(110), SITE(97558)))), 7.0)); })}; call(G.lying2_2073, undefined, t144102, uint32_t(6)); });
(void)({ const Value t144104[] = {K_65601, q2_65602, Value(0.4), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2068, undefined, t144104, uint32_t(4)); });
(void)({ const Value t144105[] = {K_65601, q2_65602, Value(2.0), made(SHAPE(4), {TX(959), Value(1.0)}), Value(1.0)}; call(G.one4_2068, undefined, t144105, uint32_t(5)); });
(void)({ const Value t144106[] = {K_65601, q2_65602, Value(3.4), made(SHAPE(1688), {Value((-1.0)), TX(623), Value(3.0)}), Value(2.0)}; call(G.one4_2068, undefined, t144106, uint32_t(5)); });
return undefined;
}
// function 69729
Value w10758(const Call& c) { (void)c;     Value p_66445 = c[0]; 
return add(({ const Value t146255 = Value((std::floor((num(p_66445) * 190.0)) / 100.0)); ({ const Value t146256[] = {Value(2.0)}; invoke(t146255, NM(174), SITE(98891), t146256, uint32_t(1)); }); }), TX(13));
}
// jacaranda 69946
Value w10806(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146546[] = {Value(5.0), Value(function(w10807, "", 1, {}, 2))}; call(G.set5_2117, undefined, t146546, uint32_t(2)); });
}
// green 71613
Value w11024(const Call& c) { (void)c;     Value K_67786 = c[0]; 
return ({ const Value t149584 = ({ Value t149578; t149578 = ({ const Value t149579 = get(get(K_67786, NM(119), SITE(100923)), NM(78), SITE(100924)); const Value t149580 = get(t149579, NM(3019), SITE(100925)); if (t149580.none()) goto L149577; ({ const Value t149581[] = {Value(Jmod(num(({ Value t149583 = ({ const Value t149582 = get(get(K_67786, NM(119), SITE(100926)), NM(351), SITE(100927)); !t149582.none() ? t149582 : Value(0.0); }); add(t149583, Value((num(get(get(K_67786, NM(121), SITE(100928)), NM(122), SITE(100929))) / 24.0))); })), 365.0))}; call(t149580, t149579, t149581, uint32_t(1)); }); }); L149577: t149578; }); !t149584.none() ? t149584 : Value(0.5); });
}
// function 72747
Value w11134(const Call& c) { (void)c;   const Value K_68128 = c.fn->held_()[0]; const Value z_68132 = c.fn->held_()[1];  Value X_68145 = c[0]; 
return ({ const Value t150658 = get(K_68128, NM(78), SITE(101580)); ({ const Value t150659[] = {X_68145, Value((num(z_68132) - 1.4))}; invoke(t150658, NM(53), SITE(101581), t150659, uint32_t(2)); }); });
}
// function 73885
Value w11209(const Call& c) { (void)c;   Box* w_68549 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_68548 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_68552 = num(c.fn->held_()[2]);  Value a2_68553 = c[0]; 
return listed({listed({Value((num(a2_68553) * num(w_68549->v))), y_68548->v}), listed({Value((num(a2_68553) * num(w_68549->v))), add(y_68548->v, Value(h4_68552))})});
}
// surfers 77801
Value w11456(const Call& c) { Globals& G = *now_; (void)c;     Value K_70562 = c[0]; Value i_70563 = c[1]; Value T4_70564 = c[2]; 
Value m3_70565 = get(T4_70564, NM(235), SITE(105732)); Value y_70566 = ({ const Value t157299 = K_70562; ({ const Value t157300[] = {Value(0.0), get(i_70563, NM(108), SITE(105733))}; invoke(t157299, NM(297), SITE(105734), t157300, uint32_t(2)); }); });
{ double j_70567 = 0.0;
for (; (j_70567 < 5.0); (j_70567 = (j_70567 + 1.0))) {
{
double u_70568 = Jmod(({ double t157302 = (num(get(K_70562, NM(123), SITE(105735))) / 14.0); (t157302 + (j_70567 * 0.31)); }), 1.0); bool ride5_70569 = ((j_70567 < 2.0) && (u_70568 < 0.5)); Value X_70570 = ({ Value t157304 = ({ Value t157303 = get(i_70563, NM(77), SITE(105736)); add(t157303, Value(((j_70567 - 2.0) * 16.0))); }); add(t157304, Value((ride5_70569 ? ((((u_70568 * 2.0) - 0.5) * 34.0) * (truthy(j_70567) ? 1.0 : (-1.0))) : 0.0))); }); Value P14_70571 = ({ const Value t157305[] = {K_70562, ({ const Value t157306 = K_70562; ({ const Value t157307[] = {X_70570, get(i_70563, NM(108), SITE(105737))}; invoke(t157306, NM(296), SITE(105738), t157307, uint32_t(2)); }); }), add(y_70566, Value((ride5_70569 ? 0.0 : (0.6 * std::sin(num(({ Value t157308 = get(K_70562, NM(123), SITE(105739)); add(t157308, Value(j_70567)); }))))))), m3_70565, get(T4_70564, NM(48), SITE(105740)), Value((truthy(j_70567) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t157305, uint32_t(6)); }); Value a2_70572 = get(get(K_70562, NM(128), SITE(105741)), NM(45), SITE(105742));
if (ride5_70569) {
(void)({ Value t157313 = get(K_70562, NM(128), SITE(105743)); ({ const double t157312 = ({ double t157311 = (num(a2_70572) * num(({ const Value t157309[] = {Value(u_70568), Value(0.0), Value(0.05)}; call(G.ease_225, undefined, t157309, uint32_t(3)); }))); (t157311 * num(({ const Value t157310[] = {Value(u_70568), Value(0.5), Value(0.45)}; call(G.ease_225, undefined, t157310, uint32_t(3)); }))); }); set(t157313, NM(45), Value(t157312), SITE(105744)); t157312; }); });
}
(void)({ const Value t157314 = P14_70571; ({ const Value t157315[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t157316 = T4_70564; ({ const Value t157317[] = {({ Value t157318 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t157318, Jmod(j_70567, 3.0)); })}; invoke(t157316, NM(240), SITE(105745), t157317, uint32_t(1)); }); })}; invoke(t157314, NM(481), SITE(105746), t157315, uint32_t(2)); }); });
Value q2_70573 = ({ const Value t157319 = T4_70564; ({ const Value t157320[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t157319, NM(240), SITE(105747), t157320, uint32_t(1)); }); });
if (ride5_70569) {
{
(void)({ const Value t157321 = P14_70571; ({ const Value t157322[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_70573, Value(Jmax(1.2, (0.2 * num(m3_70565))))}; invoke(t157321, NM(246), SITE(105748), t157322, uint32_t(3)); }); });
(void)({ const Value t157323 = P14_70571; ({ const Value t157324[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t157325 = T4_70564; ({ const Value t157326[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t157325, NM(240), SITE(105749), t157326, uint32_t(1)); }); }), Value(false)}; invoke(t157323, NM(231), SITE(105750), t157324, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t157327 = P14_70571; ({ const Value t157328[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_70573, Value(Jmax(1.4, (0.3 * num(m3_70565))))}; invoke(t157327, NM(246), SITE(105751), t157328, uint32_t(3)); }); });
(void)({ const Value t157329 = P14_70571; ({ const Value t157330[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t157331 = T4_70564; ({ const Value t157332[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t157331, NM(240), SITE(105752), t157332, uint32_t(1)); }); }), Value(false)}; invoke(t157329, NM(231), SITE(105753), t157330, uint32_t(5)); }); });
}
}
(void)({ const Value t157333 = a2_70572; set(get(K_70562, NM(128), SITE(105754)), NM(45), t157333, SITE(105755)); t157333; });
}
} }
return undefined;
}
// function 78168
Value w11495(const Call& c) { (void)c;     Value __70852 = c[0]; Value e_70853 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_70853) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_70853) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_70853), 3.0))))})});
}
// bandas 78223
Value w11499(const Call& c) { Globals& G = *now_; (void)c;     Value K_70882 = c[0]; Value i_70883 = c[1]; Value T4_70884 = c[2]; 
const Value t158365 = T4_70884; needObject(t158365); Value r_70885 = get(t158365, NM(126), SITE(106343)); Value P14_70886 = ({ const Value t158366[] = {K_70882, T4_70884}; call(G.P02_2350, undefined, t158366, uint32_t(2)); }); Value th2_70887 = ({ const Value t158367 = T4_70884; ({ const Value t158368[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t158367, NM(240), SITE(106344), t158368, uint32_t(1)); }); });
for (Walk t158369(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t158369.next();) { Value a2_70888 = t158369.now();
(void)({ Value t158371 = add(get(i_70883, NM(77), SITE(106345)), a2_70888); Value t158372 = add(get(i_70883, NM(108), SITE(106346)), Value(2.0)); double t158373 = (9.0 + (4.0 * num(({ const Value t158370[] = {add(a2_70888, Value(40.0))}; call(r_70885, undefined, t158370, uint32_t(1)); })))); double t158374 = double(i32(num(a2_70888)) & i32(7.0)); f2608(K_70882, TX(2048), t158371, t158372, Value(t158373), Value(t158374), get(T4_70884, NM(240), SITE(106347)), undefined, undefined); });
}
{ double e_70889 = 0.0;
for (; (e_70889 < 4.0); (e_70889 = (e_70889 + 1.0))) {
{
double a2_70890 = ((-22.0) + (e_70889 * 13.6));
(void)({ const Value t158376 = P14_70886; ({ const Value t158377[] = {Value(a2_70890), Value(0.0), Value(6.0), Value(2.3), ({ const Value t158378 = T4_70884; ({ const Value t158379[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t158378, NM(240), SITE(106348), t158379, uint32_t(1)); }); })}; invoke(t158376, NM(82), SITE(106349), t158377, uint32_t(5)); }); });
(void)({ const Value t158380 = P14_70886; ({ const Value t158381[] = {Value((a2_70890 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t158382 = T4_70884; ({ const Value t158383[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t158382, NM(240), SITE(106350), t158383, uint32_t(1)); }); })}; invoke(t158380, NM(82), SITE(106351), t158381, uint32_t(5)); }); });
(void)({ const Value t158384 = P14_70886; ({ const Value t158385[] = {Value((a2_70890 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t158386[] = {K_70882, ({ const Value t158387[] = {Value((e_70889 + 10.0))}; call(r_70885, undefined, t158387, uint32_t(1)); }), G.OIL_2349}; call(G.pane3_2240, undefined, t158386, uint32_t(3)); })}; invoke(t158384, NM(82), SITE(106352), t158385, uint32_t(5)); }); });
(void)({ const Value t158388 = P14_70886; ({ const Value t158389[] = {listed({listed({Value((a2_70890 - 1.4)), Value(1.9)}), listed({Value((a2_70890 + 0.4)), Value(4.4)}), listed({Value((a2_70890 + 3.0)), Value(5.4)}), listed({Value((a2_70890 + 5.6)), Value(4.4)}), listed({Value((a2_70890 + 7.4)), Value(1.9)}), listed({Value((a2_70890 + 5.0)), Value(2.2)}), listed({Value((a2_70890 + 3.0)), Value(1.9)}), listed({Value((a2_70890 + 1.0)), Value(2.2)})}), th2_70887}; invoke(t158388, NM(245), SITE(106353), t158389, uint32_t(2)); }); });
}
} }
if (less(get(get(K_70882, NM(171), SITE(106354)), NM(203), SITE(106355)), Value(0.01), 1)) {
(void)({ const Value t158390[] = {K_70882, P14_70886, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_2349, Value(1.0), Value(2.8)}; call(G.lampRow_2292, undefined, t158390, uint32_t(6)); });
}
return undefined;
}
// cococlimb 78571
Value w11539(const Call& c) { Globals& G = *now_; (void)c;     Value K_71131 = c[0]; Value q2_71132 = c[1]; Value T4_71133 = c[2]; 
Value f3_71134 = get(T4_71133, NM(161), SITE(106826)); double H6_71135 = 11.0; Value P14_71136 = ({ const Value t159098[] = {K_71131, get(T4_71133, NM(7), SITE(106827)), get(T4_71133, NM(8), SITE(106828)), get(T4_71133, NM(235), SITE(106829)), get(T4_71133, NM(239), SITE(106830))}; call(G.pen5_2241, undefined, t159098, uint32_t(5)); }); const Value t159099 = K_71131; needObject(t159099); Value c2_71137 = get(t159099, NM(128), SITE(106831)); Value g_71138 = element(get(get(K_71131, NM(275), SITE(106832)), NM(3026), SITE(106833)), 2.0); double u_71139 = (0.46 + (0.38 * std::sin(({ double t159102 = (num(get(K_71131, NM(123), SITE(106834))) * 0.08); (t159102 + (6.0 * num(({ const Value t159100 = T4_71133; ({ const Value t159101[] = {Value(1.0)}; invoke(t159100, NM(126), SITE(106835), t159101, uint32_t(1)); }); })))); })))); double y_71140 = ((H6_71135 * 0.8) * u_71139); double s2_71141 = (0.1 * std::sin((num(get(K_71131, NM(123), SITE(106836))) * 1.5))); Value tr_71142 = ({ const Value t159103 = get(g_71138, NM(209), SITE(106837)); truthy(t159103) ? t159103 : null; }); double X_71143 = (truthy(tr_71142) ? (num(({ const Value t159104[] = {Value((num(({ Value t159107 = element(element(tr_71142, 0.0), 0.0); add(t159107, element(({ const Value t159105 = tr_71142; ({ const Value t159106[] = {Value((-1.0))}; invoke(t159105, NM(53), SITE(106838), t159106, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t159108 = element(element(tr_71142, double(i32((num(lengthOf(tr_71142, SITE(106839))) / 2.0)) | i32(0.0))), 0.0); add(t159108, element(element(tr_71142, (double(i32((num(lengthOf(tr_71142, SITE(106840))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_71139)}; call(G.mix3_223, undefined, t159104, uint32_t(3)); })) * H6_71135) : 0.0);
(void)({ const Value t159109 = c2_71137; invoke(t159109, NM(159), SITE(106841), nullptr, uint32_t(0)); });
(void)({ const Value t159110 = K_71131; ({ const Value t159111[] = {c2_71137, g_71138, get(T4_71133, NM(7), SITE(106842)), get(T4_71133, NM(8), SITE(106843)), Value((H6_71135 * num(get(T4_71133, NM(235), SITE(106844)))))}; invoke(t159110, NM(278), SITE(106845), t159111, uint32_t(5)); }); });
(void)({ const Value t159113 = ({ const Value t159112[] = {listed({Value(114.0), Value(134.0), Value(84.0)})}; call(f3_71134, undefined, t159112, uint32_t(1)); }); set(c2_71137, NM(25), t159113, SITE(106846)); t159113; });
(void)({ const Value t159114 = c2_71137; invoke(t159114, NM(161), SITE(106847), nullptr, uint32_t(0)); });
(void)({ const Value t159117 = ({ const Value t159115 = K_71131; ({ const Value t159116[] = {get(K_71131, NM(48), SITE(106848)), Value(0.5)}; invoke(t159115, NM(233), SITE(106849), t159116, uint32_t(2)); }); }); set(c2_71137, NM(158), t159117, SITE(106850)); t159117; });
(void)({ const Value t159118 = c2_71137; invoke(t159118, NM(163), SITE(106851), nullptr, uint32_t(0)); });
if (truthy(tr_71142)) {
{
(void)({ const Value t159119 = c2_71137; invoke(t159119, NM(159), SITE(106852), nullptr, uint32_t(0)); });
(void)({ const Value t159120 = K_71131; ({ const Value t159121[] = {c2_71137, tr_71142, get(T4_71133, NM(7), SITE(106853)), get(T4_71133, NM(8), SITE(106854)), Value((H6_71135 * num(get(T4_71133, NM(235), SITE(106855)))))}; invoke(t159120, NM(278), SITE(106856), t159121, uint32_t(5)); }); });
(void)({ const Value t159123 = ({ const Value t159122[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_71134, undefined, t159122, uint32_t(1)); }); set(c2_71137, NM(25), t159123, SITE(106857)); t159123; });
(void)({ const Value t159124 = c2_71137; invoke(t159124, NM(161), SITE(106858), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t159125 = P14_71136; ({ const Value t159126[] = {listed({listed({listed({Value((X_71143 + 0.2)), Value((y_71140 + 0.8))}), listed({Value((X_71143 + 0.44)), Value(((y_71140 + 0.4) + s2_71141))}), listed({Value((X_71143 + 0.16)), Value((y_71140 + s2_71141))})}), listed({listed({Value((X_71143 + 0.3)), Value((y_71140 + 1.3))}), listed({Value((X_71143 + 0.1)), Value(((y_71140 + 1.6) + s2_71141))})})}), ({ const Value t159127[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_71134, undefined, t159127, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_71133, NM(235), SITE(106859))))))}; invoke(t159125, NM(246), SITE(106860), t159126, uint32_t(3)); }); });
(void)({ const Value t159128 = P14_71136; ({ const Value t159129[] = {listed({listed({Value((X_71143 + 0.16)), Value((y_71140 + 0.8))}), listed({Value((X_71143 + 0.2)), Value((y_71140 + 1.4))}), listed({Value((X_71143 + 0.46)), Value((y_71140 + 1.4))}), listed({Value((X_71143 + 0.42)), Value((y_71140 + 0.8))})}), ({ const Value t159130[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_71134, undefined, t159130, uint32_t(1)); })}; invoke(t159128, NM(245), SITE(106861), t159129, uint32_t(2)); }); });
(void)({ const Value t159131 = P14_71136; ({ const Value t159132[] = {Value((X_71143 + 0.3)), Value((y_71140 + 1.56)), Value(0.12), ({ const Value t159133[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_71134, undefined, t159133, uint32_t(1)); })}; invoke(t159131, NM(231), SITE(106862), t159132, uint32_t(4)); }); });
{ double e_71144 = 0.0;
for (; (e_71144 < 4.0); (e_71144 = (e_71144 + 1.0))) {
(void)({ const Value t159135 = P14_71136; ({ const Value t159136[] = {Value((1.6 + (e_71144 * 0.36))), Value(0.17), Value(0.17), ({ const Value t159137[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_71134, undefined, t159137, uint32_t(1)); })}; invoke(t159135, NM(231), SITE(106863), t159136, uint32_t(4)); }); });
} }
(void)({ const Value t159138 = K_71131; ({ const Value t159139[] = {add(get(q2_71132, NM(77), SITE(106864)), Value(3.6)), get(q2_71132, NM(108), SITE(106865)), ({ Obj* t159140 = object(2); copyInto(t159140, ({ const Value t159141 = K_71131; ({ const Value t159142[] = {get(q2_71132, NM(110), SITE(106866))}; invoke(t159141, NM(353), SITE(106867), t159142, uint32_t(1)); }); })); t159140->put(NM(114), Value((-1.0))); Value{t159140}; })}; invoke(t159138, NM(125), SITE(106868), t159139, uint32_t(3)); }); });
return undefined;
}
// plain4 78656
Value w11558(const Call& c) { (void)c;     Value t159269 = c[0]; if (t159269.undef()) t159269 = Value(object()); const Value t159270 = t159269; needObject(t159270); Value t159271 = get(t159270, NM(450), SITE(106941)); if (t159271.undef()) t159271 = Value(260.0); Value low9_71214 = t159271; Value t159272 = get(t159270, NM(3027), SITE(106942)); if (t159272.undef()) t159272 = Value(1.4); Value bumps_71215 = t159272; Value t159273 = get(t159270, NM(645), SITE(106943)); if (t159273.undef()) t159273 = Value(0.002); Value lift6_71216 = t159273; 
return Value(function(w11559, "", 5, {bumps_71215, lift6_71216, low9_71214}, 2));
}
// function 78656
Value w11559(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_71215 = c.fn->held_()[0]; const Value lift6_71216 = c.fn->held_()[1]; const Value low9_71214 = c.fn->held_()[2];  Value X_71217 = c[0]; Value z_71218 = c[1]; Value base10_71219 = c[2]; Value k_71220 = c[3]; Value sd_71221 = c[4]; 
Value n3_71222 = ({ const Value t159274[] = {sd_71221, k_71220, X_71217, z_71218}; call(G.roll2_2393, undefined, t159274, uint32_t(4)); }); double off3_71223 = Jmax(0.0, (num(z_71218) - 45.0));
double h4_71224 = (num(({ Value t159278 = add(base10_71219, Value(({ double t159276 = (num(({ const Value t159275[] = {Value(off3_71223), Value(10.0), Value(160.0)}; call(G.ease_225, undefined, t159275, uint32_t(3)); })) * num(bumps_71215)); (t159276 * ((num(n3_71222) * 1.6) - 0.2)); }))); add(t159278, Value(({ double t159277 = (off3_71223 * num(lift6_71216)); (t159277 * (0.5 + (0.8 * num(n3_71222)))); }))); })) - (Jmin(num(z_71218), 2600.0) * 0.0008));
if (less(z_71218, Value(9000.0), 1)) {
{
double r_71225 = (1.0 - std::fabs(num(({ const Value t159279[] = {sd_71221, add(k_71220, Value(100.0)), Value((num(X_71217) / ((num(z_71218) * 0.16) + 900.0)))}; call(G.noise_227, undefined, t159279, uint32_t(3)); })))); Value on13_71226 = ({ const Value t159280[] = {({ const Value t159281[] = {sd_71221, add(k_71220, Value(160.0)), Value((num(X_71217) / 21000.0))}; call(G.noise_227, undefined, t159281, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_225, undefined, t159280, uint32_t(3)); });
(void)(h4_71224 = ({ double t159283 = h4_71224; (t159283 + ({ double t159282 = ((num(low9_71214) * (less(z_71218, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on13_71226)); (t159282 * ((0.22 + (0.78 * Jpow(r_71225, 3.0))) + (0.14 * num(n3_71222)))); })); }));
}
}
return Value(h4_71224);
}
// function 79972
Value w11620(const Call& c) { (void)c;   const Value S37_71372 = c.fn->held_()[0];  Value x_71374 = c[0]; Value e_71375 = c[1]; 
if (less(({ const Value t159437 = S37_71372; ({ const Value t159438[] = {add(Value(80.0), e_71375)}; invoke(t159437, NM(126), SITE(106983), t159438, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t159439 = S37_71372; ({ const Value t159440[] = {x_71374, made(SHAPE(1804), {Value((1.0 + (0.3 * num(e_71375)))), Value((less(({ const Value t159441 = S37_71372; ({ const Value t159442[] = {add(Value(84.0), e_71375)}; invoke(t159441, NM(126), SITE(106984), t159442, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t159443 = S37_71372; ({ const Value t159444[] = {add(Value(88.0), e_71375)}; invoke(t159443, NM(126), SITE(106985), t159444, uint32_t(1)); }); }), Value(0.8), 1) ? TX(59) : TX(61)), (less(({ const Value t159445 = S37_71372; ({ const Value t159446[] = {add(Value(92.0), e_71375)}; invoke(t159445, NM(126), SITE(106986), t159446, uint32_t(1)); }); }), Value(0.3), 0) ? TX(321) : ({ 0.0; undefined; }))}), add(Value(9.0), e_71375)}; invoke(t159439, NM(125), SITE(106987), t159440, uint32_t(3)); }); });
}
return undefined;
}
// function 80088
Value w11635(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_71420 = c.fn->held_()[0]; const Value S37_71419 = c.fn->held_()[1]; const Value mat5_71421 = c.fn->held_()[2];   
(void)({ const Value t159631 = P14_71420; ({ const Value t159632[] = {({ const Value t159633 = global(NM(154), SITE(107091)); ({ const Value t159634[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11636, "", 2, {S37_71419}, 2))}; invoke(t159633, NM(100), SITE(107092), t159634, uint32_t(2)); }); }), ({ const Value t159635[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_71421, undefined, t159635, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S37_71419, NM(235), SITE(107093))))))}; invoke(t159631, NM(246), SITE(107094), t159632, uint32_t(3)); }); });
(void)({ const Value t159636 = P14_71420; ({ const Value t159637[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t159638[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_71421, undefined, t159638, uint32_t(1)); })}; invoke(t159636, NM(82), SITE(107095), t159637, uint32_t(5)); }); });
(void)({ const Value t159639 = S37_71419; ({ const Value t159640[] = {Value((-1.3)), made(SHAPE(1765), {Value(0.1), TX(625), Value(1.0)})}; invoke(t159639, NM(125), SITE(107096), t159640, uint32_t(2)); }); });
(void)({ const Value t159641[] = {S37_71419, Value(2.6), Value(2.0), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.sit_2417, undefined, t159641, uint32_t(4)); });
return undefined;
}
// function 80127
Value w11642(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71435 = c.fn->held_()[0]; const Value P14_71436 = c.fn->held_()[1]; const Value mat5_71437 = c.fn->held_()[2];   
{ double k_71439 = 0.0;
for (; (k_71439 < 3.0); (k_71439 = (k_71439 + 1.0))) {
{ double e_71440 = 0.0;
for (; (e_71440 < 7.0); (e_71440 = (e_71440 + 1.0))) {
{
double x_71441 = ((-1.5) + (e_71440 * 0.5)); double y_71442 = (0.52 + (k_71439 * 0.6)); Value q2_71443 = ({ Value t159703 = G.PLASTIC_2203; element(t159703, Jmod(double(i32(num(({ double t159702 = ({ double t159701 = (e_71440 * 3.0); (t159701 + (k_71439 * 2.0)); }); add(Value(t159702), get(S37_71435, NM(110), SITE(107131))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t159704 = P14_71436; ({ const Value t159705[] = {listed({listed({Value((x_71441 - 0.19)), Value(y_71442)}), listed({Value((x_71441 - 0.2)), Value((y_71442 + 0.16))}), listed({Value((x_71441 - 0.1)), Value((y_71442 + 0.3))}), listed({Value((x_71441 + 0.08)), Value((y_71442 + 0.31))}), listed({Value((x_71441 + 0.19)), Value((y_71442 + 0.18))}), listed({Value((x_71441 + 0.2)), Value((y_71442 + 0.06))})}), ({ const Value t159706[] = {q2_71443}; call(mat5_71437, undefined, t159706, uint32_t(1)); })}; invoke(t159704, NM(245), SITE(107132), t159705, uint32_t(2)); }); });
(void)({ const Value t159707 = P14_71436; ({ const Value t159708[] = {Value((x_71441 + 0.02)), Value((y_71442 + 0.1)), Value(0.17), Value(0.09), ({ const Value t159709 = get(S37_71435, NM(988), SITE(107133)); ({ const Value t159710[] = {G.BLACK10_2202, Value(0.5)}; invoke(t159709, NM(233), SITE(107134), t159710, uint32_t(2)); }); }), Value(false)}; invoke(t159707, NM(82), SITE(107135), t159708, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 80141
Value w11644(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71444 = c.fn->held_()[0]; const Value P14_71445 = c.fn->held_()[1]; const Value mat5_71446 = c.fn->held_()[2]; const Value r_71447 = c.fn->held_()[3];   
{ double e_71448 = 0.0;
for (; (e_71448 < 7.0); (e_71448 = (e_71448 + 1.0))) {
{
double x_71449 = ((-1.8) + (e_71448 * 0.6)); double h4_71450 = (0.34 + (0.3 * double(i32(e_71448) & i32(1.0)))); Value q2_71451 = ({ Value t159722 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t159722, Jmod(double(i32(num(({ double t159721 = e_71448; add(Value(t159721), get(S37_71444, NM(110), SITE(107141))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t159723 = P14_71445; ({ const Value t159724[] = {listed({listed({Value((x_71449 - 0.17)), Value((h4_71450 - 0.34))}), listed({Value((x_71449 - 0.22)), Value(h4_71450)}), listed({Value((x_71449 + 0.22)), Value(h4_71450)}), listed({Value((x_71449 + 0.17)), Value((h4_71450 - 0.34))})}), ({ const Value t159725[] = {({ Value t159727 = G.PLASTIC_2203; element(t159727, Jmod(double(i32(num(({ double t159726 = e_71448; add(Value(t159726), get(S37_71444, NM(110), SITE(107142))); }))) & i32(31.0)), 6.0)); })}; call(mat5_71446, undefined, t159725, uint32_t(1)); })}; invoke(t159723, NM(245), SITE(107143), t159724, uint32_t(2)); }); });
(void)({ const Value t159728 = P14_71445; ({ const Value t159729[] = {({ const Value t159730[] = {Value(({ double t159731 = (e_71448 * 3.0); (t159731 + double(i32(num(get(S37_71444, NM(110), SITE(107144)))) & i32(255.0))); })), Value(x_71449), Value((h4_71450 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t159730, uint32_t(7)); }), ({ const Value t159732[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_71446, undefined, t159732, uint32_t(1)); }), Value(false)}; invoke(t159728, NM(245), SITE(107145), t159729, uint32_t(3)); }); });
{ double k_71452 = 0.0;
for (; (k_71452 < 6.0); (k_71452 = (k_71452 + 1.0))) {
(void)({ const Value t159734 = P14_71445; ({ const Value t159735[] = {Value(((x_71449 - 0.2) + (0.4 * num(({ const Value t159736[] = {Value(({ double t159737 = (20.0 + (e_71448 * 6.0)); (t159737 + k_71452); }))}; call(r_71447, undefined, t159736, uint32_t(1)); }))))), Value(((h4_71450 + 0.18) + (0.28 * num(({ const Value t159738[] = {Value(({ double t159739 = (21.0 + (e_71448 * 5.0)); (t159739 + k_71452); }))}; call(r_71447, undefined, t159738, uint32_t(1)); }))))), Value(0.085), ({ const Value t159740[] = {q2_71451}; call(mat5_71446, undefined, t159740, uint32_t(1)); }), Value(false)}; invoke(t159734, NM(231), SITE(107146), t159735, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// species 81174
Value w11724(const Call& c) { (void)c;     Value r_71721 = c[0]; 
return (less(r_71721, Value(0.4), 0) ? listed({TX(8159), Value(8.0), Value(12.0)}) : (less(r_71721, Value(0.6), 0) ? listed({TX(1036), Value(2.6), Value(4.6)}) : (less(r_71721, Value(0.8), 0) ? listed({TX(7517), Value(8.0), Value(14.0)}) : listed({TX(8154), Value(9.0), Value(15.0)}))));
}
// condo 81873
Value w11777(const Call& c) { Globals& G = *now_; (void)c;     Value K_71915 = c[0]; Value i_71916 = c[1]; Value T4_71917 = c[2]; 
const Value t160582 = T4_71917; needObject(t160582); Value r_71918 = get(t160582, NM(126), SITE(107599)); Value P14_71919 = ({ const Value t160583[] = {K_71915, i_71916, T4_71917}; call(G.begin_2479, undefined, t160583, uint32_t(3)); }); Value mat5_71920 = ({ const Value t160584[] = {K_71915}; call(G.near6_2238, undefined, t160584, uint32_t(1)); }); double fl_71921 = (7.0 + double(i32((num(({ const Value t160585[] = {Value(1.0)}; call(r_71918, undefined, t160585, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H6_71922 = 3.2; double w_71923 = (24.0 + (12.0 * num(({ const Value t160586[] = {Value(2.0)}; call(r_71918, undefined, t160586, uint32_t(1)); })))); Value wall4_71924 = ({ const Value t160587[] = {({ Value t160589 = G.PASTEL_2472; element(t160589, double(i32((num(({ const Value t160588[] = {Value(3.0)}; call(r_71918, undefined, t160588, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_71920, undefined, t160587, uint32_t(1)); }); Value band5_71925 = ({ const Value t160590[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_71920, undefined, t160590, uint32_t(1)); }); double top2_71926 = (4.0 + (fl_71921 * H6_71922)); double a2_71927 = ((-w_71923) / 2.0);
(void)({ const Value t160591 = P14_71919; ({ const Value t160592[] = {Value(a2_71927), Value(0.0), Value(w_71923), Value(top2_71926), wall4_71924}; invoke(t160591, NM(82), SITE(107600), t160592, uint32_t(5)); }); });
(void)({ const Value t160593 = P14_71919; ({ const Value t160594[] = {Value((a2_71927 - 1.0)), Value(0.0), Value((w_71923 + 2.0)), Value(3.6), ({ const Value t160595[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_71920, undefined, t160595, uint32_t(1)); })}; invoke(t160593, NM(82), SITE(107601), t160594, uint32_t(5)); }); });
(void)({ const Value t160596 = P14_71919; ({ const Value t160597[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t160598 = K_71915; ({ const Value t160599[] = {({ const Value t160600 = K_71915; ({ const Value t160601[] = {({ const Value t160602 = get(K_71915, NM(171), SITE(107602)); ({ const Value t160603[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t160602, NM(267), SITE(107603), t160603, uint32_t(1)); }); }), G.WARM15_2469, Value((0.75 * num(get(get(K_71915, NM(171), SITE(107604)), NM(203), SITE(107605)))))}; invoke(t160600, NM(234), SITE(107606), t160601, uint32_t(3)); }); })}; invoke(t160598, NM(233), SITE(107607), t160599, uint32_t(1)); }); })}; invoke(t160596, NM(82), SITE(107608), t160597, uint32_t(5)); }); });
{ double e_71928 = 0.0;
for (; (e_71928 < fl_71921); (e_71928 = (e_71928 + 1.0))) {
{
double y_71929 = (4.0 + (e_71928 * H6_71922));
{ double q2_71930 = 0.0;
for (; (q2_71930 < 4.0); (q2_71930 = (q2_71930 + 1.0))) {
{
double x_71931 = ((a2_71927 + 1.0) + ((q2_71930 * (w_71923 - 2.0)) / 4.0)); double W8_71932 = (((w_71923 - 2.0) / 4.0) - 1.0);
(void)({ const Value t160606 = P14_71919; ({ const Value t160607[] = {Value(x_71931), Value((y_71929 + 0.1)), Value(W8_71932), Value(2.3), ({ const Value t160608[] = {K_71915, ({ const Value t160609[] = {get(i_71916, NM(106), SITE(107609)), Value(e_71928), Value(q2_71930)}; call(G.hash_226, undefined, t160609, uint32_t(3)); })}; call(G.pane3_2240, undefined, t160608, uint32_t(2)); }), Value(false)}; invoke(t160606, NM(82), SITE(107610), t160607, uint32_t(6)); }); });
}
} }
(void)({ const Value t160610 = P14_71919; ({ const Value t160611[] = {Value((a2_71927 - 0.8)), Value((y_71929 - 0.16)), Value((w_71923 + 1.6)), Value(0.3), band5_71925}; invoke(t160610, NM(82), SITE(107611), t160611, uint32_t(5)); }); });
if (less(get(P14_71919, NM(235), SITE(107612)), Value(3.0), 1)) {
(void)({ const Value t160612 = P14_71919; ({ const Value t160613[] = {listed({listed({listed({Value((a2_71927 - 0.7)), Value((y_71929 + 0.9))}), listed({Value(((a2_71927 + w_71923) + 0.7)), Value((y_71929 + 0.9))})})}), ({ const Value t160614 = K_71915; ({ const Value t160615[] = {get(K_71915, NM(48), SITE(107613)), Value(0.5)}; invoke(t160614, NM(233), SITE(107614), t160615, uint32_t(2)); }); }), Value(0.7)}; invoke(t160612, NM(246), SITE(107615), t160613, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t160616 = P14_71919; ({ const Value t160617[] = {Value((a2_71927 + (w_71923 * 0.3))), Value(top2_71926), Value((w_71923 * 0.4)), Value(3.4), wall4_71924}; invoke(t160616, NM(82), SITE(107616), t160617, uint32_t(5)); }); });
(void)({ const Value t160618 = P14_71919; ({ const Value t160619[] = {Value((a2_71927 - 0.5)), Value((top2_71926 - 0.1)), Value((w_71923 + 1.0)), Value(0.7), band5_71925}; invoke(t160618, NM(82), SITE(107617), t160619, uint32_t(5)); }); });
if (less(({ const Value t160620[] = {Value(4.0)}; call(r_71918, undefined, t160620, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t160621[] = {K_71915, P14_71919, ({ Value t160622 = listed({TX(8221), TX(8222), TX(8223), TX(8224)}); element(t160622, Jmod(num(get(i_71916, NM(106), SITE(107618))), 4.0)); }), Value(0.0), Value((top2_71926 + 1.0)), Value(1.5), ({ const Value t160623 = K_71915; ({ const Value t160624[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t160626 = G.NEON3_2236; element(t160626, ({ Value t160625 = G.TUBES_2474; element(t160625, Jmod(num(get(i_71916, NM(106), SITE(107619))), 7.0)); })); }), get(get(K_71915, NM(171), SITE(107620)), NM(203), SITE(107621))}; invoke(t160623, NM(234), SITE(107622), t160624, uint32_t(3)); }); })}; call(G.neonText2_2244, undefined, t160621, uint32_t(7)); });
}
(void)({ const Value t160627[] = {K_71915, P14_71919, listed({listed({Value(a2_71927), Value((top2_71926 + 0.6))}), listed({Value((a2_71927 + w_71923)), Value((top2_71926 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2292, undefined, t160627, uint32_t(4)); });
for (Walk t160628(listed({listed({Value((a2_71927 - 5.0)), Value(9.0)}), listed({Value((a2_71927 - 2.4)), Value(7.4)}), listed({Value(((a2_71927 + w_71923) + 3.0)), Value(8.6)})})); t160628.next();) { const Value t160629 = listOf(t160628.now()); Value x_71933 = element(t160629, 0.0); Value h4_71934 = element(t160629, 1.0);
(void)({ double t160631 = double(i32(num(add(get(i_71916, NM(106), SITE(107623)), x_71933))) | i32(0.0)); f2912(K_71915, P14_71919, x_71933, h4_71934, Value(t160631), ({ const Value t160630[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_71920, undefined, t160630, uint32_t(1)); }), undefined); });
}
return undefined;
}
// shades 82794
Value w11848(const Call& c) { Globals& G = *now_; (void)c;     Value K_72546 = c[0]; Value q2_72547 = c[1]; Value T4_72548 = c[2]; 
const Value t162762 = T4_72548; needObject(t162762); Value r_72549 = get(t162762, NM(126), SITE(108881)); Value m3_72550 = get(t162762, NM(235), SITE(108882)); Value f3_72551 = get(T4_72548, NM(161), SITE(108883)); Value two7_72552 = ({ Value t162764 = G.SHADE_2475; element(t162764, double(i32((num(({ const Value t162763[] = {Value(1.0)}; call(r_72549, undefined, t162763, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P14_72553 = ({ const Value t162765[] = {K_72546, T4_72548}; call(G.small6_2480, undefined, t162765, uint32_t(2)); });
{ double j_72555 = 0.0;
for (; (j_72555 < 7.0); (j_72555 = (j_72555 + 1.0))) {
{
double a2_72556 = ((-9.0) + (j_72555 * 3.0)); Value col_72557 = (less(({ const Value t162770[] = {Value(2.0)}; call(r_72549, undefined, t162770, uint32_t(1)); }), Value(0.6), 0) ? two7_72552 : ({ Value t162769 = G.SHADE_2475; element(t162769, Jmod(({ double t162768 = j_72555; (t162768 + double(i32((num(({ const Value t162767[] = {Value(3.0)}; call(r_72549, undefined, t162767, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t162771[] = {Value((10.0 + j_72555))}; call(r_72549, undefined, t162771, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t162772 = T4_72548; ({ const Value t162773[] = {({ const Value t162774 = P14_72553; ({ const Value t162775[] = {Value((a2_72556 + 0.8))}; invoke(t162774, NM(83), SITE(108884), t162775, uint32_t(1)); }); }), get(T4_72548, NM(8), SITE(108885)), Value(1.3)}; invoke(t162772, NM(315), SITE(108886), t162773, uint32_t(3)); }); });
(void)({ const Value t162776[] = {P14_72553, Value((a2_72556 - 0.7)), ({ const Value t162777[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_72551, undefined, t162777, uint32_t(1)); }), Value(true)}; call(G.lounger_2515, undefined, t162776, uint32_t(4)); });
(void)({ const Value t162778[] = {P14_72553, Value((a2_72556 + 1.5)), ({ const Value t162779[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_72551, undefined, t162779, uint32_t(1)); }), Value(less(({ const Value t162780[] = {Value((20.0 + j_72555))}; call(r_72549, undefined, t162780, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_2515, undefined, t162778, uint32_t(4)); });
(void)({ const Value t162781[] = {K_72546, P14_72553, Value(a2_72556), Value(2.1), ({ const Value t162782[] = {col_72557}; call(f3_72551, undefined, t162782, uint32_t(1)); })}; call(G.parasol2_2516, undefined, t162781, uint32_t(5)); });
if (less(({ const Value t162783[] = {Value((30.0 + j_72555))}; call(r_72549, undefined, t162783, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t162784 = P14_72553; ({ const Value t162785[] = {Value((a2_72556 + 0.3)), Value(0.92), Value(0.13), ({ const Value t162786[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_72551, undefined, t162786, uint32_t(1)); }), Value(false)}; invoke(t162784, NM(231), SITE(108887), t162785, uint32_t(5)); }); });
(void)({ const Value t162787 = P14_72553; ({ const Value t162788[] = {listed({listed({listed({Value((a2_72556 - 1.4)), Value(0.42)}), listed({Value((a2_72556 - 0.4)), Value(0.46)}), listed({Value((a2_72556 + 0.2)), Value(0.8)})})}), ({ const Value t162789[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_72551, undefined, t162789, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_72550))))}; invoke(t162787, NM(246), SITE(108888), t162788, uint32_t(3)); }); });
(void)({ const Value t162790 = P14_72553; ({ const Value t162791[] = {listed({listed({listed({Value((a2_72556 - 0.7)), Value(0.46)}), listed({Value((a2_72556 - 0.3)), Value(0.48)})})}), ({ const Value t162792[] = {({ Value t162793 = G.SHADE_2475; element(t162793, Jmod(((j_72555 * 2.0) + 1.0), 6.0)); })}; call(f3_72551, undefined, t162792, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_72550))))}; invoke(t162790, NM(246), SITE(108889), t162791, uint32_t(3)); }); });
}
}
}
} }
double n3_72554 = double(i32((3.0 + (num(({ const Value t162794[] = {Value(5.0)}; call(r_72549, undefined, t162794, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_72558 = 0.0;
for (; (j_72558 < n3_72554); (j_72558 = (j_72558 + 1.0))) {
(void)({ const Value t162796[] = {K_72546, Value(({ double t162800 = ({ double t162798 = (num(get(q2_72547, NM(77), SITE(108890))) - 14.0); (t162798 + (30.0 * num(({ const Value t162797[] = {Value((40.0 + j_72558))}; call(r_72549, undefined, t162797, uint32_t(1)); })))); }); (t162800 + std::sin(({ double t162799 = (num(get(K_72546, NM(123), SITE(108891))) * 0.2); (t162799 + j_72558); }))); })), Value((124.0 + (30.0 * num(({ const Value t162801[] = {Value((50.0 + j_72558))}; call(r_72549, undefined, t162801, uint32_t(1)); }))))), Value(j_72558)}; call(G.swimmer_2517, undefined, t162796, uint32_t(4)); });
} }
return undefined;
}
// gatorfloat 83197
Value w11896(const Call& c) { Globals& G = *now_; (void)c;     Value K_72888 = c[0]; Value q2_72889 = c[1]; Value T4_72890 = c[2]; 
Value lev_72891 = (truthy(get(({ Value t163675 = get(K_72888, NM(372), SITE(109505)); element(t163675, get(K_72888, NM(373), SITE(109506))); }), NM(3033), SITE(109507))) ? ({ const Value t163674[] = {K_72888, get(q2_72889, NM(77), SITE(109504))}; call(G.lev__2519, undefined, t163674, uint32_t(2)); }) : Value(0.0)); Value z_72892 = get(q2_72889, NM(108), SITE(109508)); double m3_72893 = ({ Value t163676 = get(K_72888, NM(181), SITE(109509)); (num(t163676) / num(add(z_72892, get(K_72888, NM(285), SITE(109510))))); }); Value y_72894 = add(lev_72891, Value((0.05 * std::sin((num(get(K_72888, NM(123), SITE(109511))) * 1.2))))); Value P14_72895 = ({ const Value t163677[] = {K_72888, ({ const Value t163678 = K_72888; ({ const Value t163679[] = {({ Value t163680 = get(q2_72889, NM(77), SITE(109512)); add(t163680, Value((2.0 * std::sin((num(get(K_72888, NM(123), SITE(109513))) * 0.07))))); }), z_72892}; invoke(t163678, NM(296), SITE(109514), t163679, uint32_t(2)); }); }), ({ const Value t163681 = K_72888; ({ const Value t163682[] = {y_72894, z_72892}; invoke(t163681, NM(297), SITE(109515), t163682, uint32_t(2)); }); }), Value((m3_72893 * 1.15)), get(T4_72890, NM(239), SITE(109516))}; call(G.pen5_2241, undefined, t163677, uint32_t(5)); }); Value pink_72896 = ({ const Value t163683 = T4_72890; ({ const Value t163684[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t163683, NM(161), SITE(109517), t163684, uint32_t(1)); }); });
(void)({ const Value t163685 = P14_72895; ({ const Value t163686[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_72896}; invoke(t163685, NM(481), SITE(109518), t163686, uint32_t(2)); }); });
(void)({ const Value t163687 = P14_72895; ({ const Value t163688[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t163689 = T4_72890; ({ const Value t163690[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t163689, NM(161), SITE(109519), t163690, uint32_t(1)); }); }), Value(false)}; invoke(t163687, NM(245), SITE(109520), t163688, uint32_t(3)); }); });
(void)({ const Value t163691 = P14_72895; ({ const Value t163692[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t163693 = K_72888; ({ const Value t163694[] = {G.BLACK14_2470}; invoke(t163693, NM(233), SITE(109521), t163694, uint32_t(1)); }); }), Value(false)}; invoke(t163691, NM(231), SITE(109522), t163692, uint32_t(5)); }); });
(void)({ const Value t163695 = K_72888; ({ const Value t163696[] = {TX(996), Value((num(({ Value t163697 = get(q2_72889, NM(77), SITE(109523)); add(t163697, Value((2.0 * std::sin((num(get(K_72888, NM(123), SITE(109524))) * 0.07))))); })) - 0.3)), z_72892, made(SHAPE(1819), {({ const Value t163698 = P14_72895; ({ const Value t163699[] = {Value(0.66)}; invoke(t163698, NM(241), SITE(109525), t163699, uint32_t(1)); }); }), Value(1.0), TX(8318), Value(0.72)})}; invoke(t163695, NM(946), SITE(109526), t163696, uint32_t(4)); }); });
return undefined;
}
// shade 83580
Value w11923(const Call& c) { (void)c;      
return undefined;
}
// padrow 85354
Value w12050(const Call& c) { Globals& G = *now_; (void)c;     Value K_73907 = c[0]; Value i_73908 = c[1]; Value T4_73909 = c[2]; 
Value P14_73910 = ({ const Value t166808[] = {K_73907, T4_73909}; call(G.P04_2543, undefined, t166808, uint32_t(2)); }); const Value t166809 = T4_73909; needObject(t166809); Value mat5_73911 = get(t166809, NM(240), SITE(111219)); Value m3_73912 = get(t166809, NM(235), SITE(111220)); Value r_73913 = get(t166809, NM(126), SITE(111221)); Value st4_73914 = ({ const Value t166810[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_73911, undefined, t166810, uint32_t(1)); }); Value con_73915 = ({ const Value t166811[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_73911, undefined, t166811, uint32_t(1)); });
for (Walk t166812(listed({Value((-150.0)), Value(60.0)})); t166812.next();) { Value x_73916 = t166812.now();
{
(void)({ const Value t166813 = P14_73910; ({ const Value t166814[] = {listed({listed({Value((num(x_73916) - 70.0)), Value(0.0)}), listed({Value((num(x_73916) - 30.0)), Value(11.0)}), listed({add(x_73916, Value(30.0)), Value(11.0)}), listed({add(x_73916, Value(56.0)), Value(0.0)})}), con_73915}; invoke(t166813, NM(245), SITE(111222), t166814, uint32_t(2)); }); });
(void)({ const Value t166815 = P14_73910; ({ const Value t166816[] = {listed({listed({listed({Value((num(x_73916) - 34.0)), Value(6.0)}), listed({Value((num(x_73916) - 34.0)), Value(150.0)})}), listed({listed({add(x_73916, Value(34.0)), Value(6.0)}), listed({add(x_73916, Value(34.0)), Value(150.0)})}), listed({listed({x_73916, Value((150.0 * 0.6))}), listed({x_73916, Value(11.0)})})}), st4_73914, Value(Jmax(1.1, (1.3 * num(m3_73912))))}; invoke(t166815, NM(246), SITE(111223), t166816, uint32_t(3)); }); });
(void)({ const Value t166817 = P14_73910; ({ const Value t166818[] = {listed({listed({listed({Value((num(x_73916) - 34.0)), Value(150.0)}), listed({x_73916, Value((160.0 * 0.75))}), listed({add(x_73916, Value(34.0)), Value(150.0)})})}), st4_73914, Value(0.7)}; invoke(t166817, NM(246), SITE(111224), t166818, uint32_t(3)); }); });
(void)({ const Value t166819 = P14_73910; ({ const Value t166820[] = {({ Arr* t166821 = array(3); t166821->push(listed({listed({Value((num(x_73916) - 12.0)), Value(11.0)}), listed({Value((num(x_73916) - 12.0)), Value(92.0)})})); t166821->push(listed({listed({Value((num(x_73916) - 4.0)), Value(11.0)}), listed({Value((num(x_73916) - 4.0)), Value(92.0)})})); spread(t166821, ({ const Value t166822 = global(NM(154), SITE(111225)); ({ const Value t166823[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12051, "", 2, {x_73916}, 2))}; invoke(t166822, NM(100), SITE(111226), t166823, uint32_t(2)); }); })); Value{t166821}; }), st4_73914, Value(Jmax(1.0, (0.9 * num(m3_73912))))}; invoke(t166819, NM(246), SITE(111227), t166820, uint32_t(3)); }); });
if (({ bool t166824 = less(x_73916, Value(0.0), 0); (t166824 == !!truthy(double(i32(num(get(i_73908, NM(106), SITE(111228)))) & i32(1.0)))); })) {
{
(void)({ const Value t166825 = P14_73910; ({ const Value t166826[] = {listed({listed({add(x_73916, Value(1.0)), Value(12.0)}), listed({add(x_73916, Value(1.0)), Value(66.0)}), listed({add(x_73916, Value(3.0)), Value(74.0)}), listed({add(x_73916, Value(5.0)), Value(66.0)}), listed({add(x_73916, Value(5.0)), Value(12.0)})}), ({ const Value t166827[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73911, undefined, t166827, uint32_t(1)); })}; invoke(t166825, NM(245), SITE(111229), t166826, uint32_t(2)); }); });
(void)({ const Value t166828 = P14_73910; ({ const Value t166829[] = {add(x_73916, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t166830[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_73911, undefined, t166830, uint32_t(1)); }), Value(false)}; invoke(t166828, NM(82), SITE(111230), t166829, uint32_t(6)); }); });
}
}
(void)({ const Value t166831 = P14_73910; ({ const Value t166832[] = {listed({listed({listed({add(x_73916, Value(62.0)), Value(0.0)}), listed({add(x_73916, Value(62.0)), Value(74.0)})}), listed({listed({add(x_73916, Value(74.0)), Value(0.0)}), listed({add(x_73916, Value(74.0)), Value(74.0)})})}), st4_73914, Value(Jmax(1.0, num(m3_73912)))}; invoke(t166831, NM(246), SITE(111231), t166832, uint32_t(3)); }); });
(void)({ const Value t166833 = P14_73910; ({ const Value t166834[] = {listed({listed({add(x_73916, Value(56.0)), Value(76.0)}), listed({add(x_73916, Value(58.0)), Value(92.0), add(x_73916, Value(68.0)), Value(92.0)}), listed({add(x_73916, Value(78.0)), Value(92.0), add(x_73916, Value(80.0)), Value(76.0)}), listed({add(x_73916, Value(68.0)), Value(70.0), add(x_73916, Value(56.0)), Value(76.0)})}), ({ const Value t166835[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_73911, undefined, t166835, uint32_t(1)); })}; invoke(t166833, NM(481), SITE(111232), t166834, uint32_t(2)); }); });
if (less(get(get(K_73907, NM(171), SITE(111233)), NM(203), SITE(111234)), Value(0.01), 1)) {
(void)({ const Value t166836[] = {K_73907, ({ const Value t166837 = P14_73910; ({ const Value t166838[] = {x_73916}; invoke(t166837, NM(83), SITE(111235), t166838, uint32_t(1)); }); }), ({ const Value t166839 = P14_73910; ({ const Value t166840[] = {Value(40.0)}; invoke(t166839, NM(241), SITE(111236), t166840, uint32_t(1)); }); }), Value((70.0 * num(m3_73912))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K_73907, NM(171), SITE(111237)), NM(203), SITE(111238)))))}; call(G.glow2_2242, undefined, t166836, uint32_t(6)); });
}
(void)({ const Value t166841[] = {K_73907, P14_73910, listed({listed({Value((num(x_73916) - 34.0)), Value(150.0)}), listed({add(x_73916, Value(34.0)), Value(150.0)}), listed({add(x_73916, Value(68.0)), Value(92.0)})}), G.RED13_2538}; call(G.lampRow_2292, undefined, t166841, uint32_t(4)); });
}
}
return undefined;
}
// function 86150
Value w12138(const Call& c) { (void)c;   const double a2_74394 = num(c.fn->held_()[0]);  Value __74400 = c[0]; Value e_74401 = c[1]; 
return listed({listed({Value(((a2_74394 + 6.5) + (num(e_74401) * 6.5))), Value(4.0)}), listed({Value(((a2_74394 + 6.5) + (num(e_74401) * 6.5))), Value(31.0)})});
}
// function 86431
Value w12164(const Call& c) { Globals& G = *now_; (void)c;     Value e_74465 = c[0]; 
return ({ const Value t168285 = ({ const Value t168284[] = {e_74465}; call(G.day15_2618, undefined, t168284, uint32_t(1)); }); !truthy(t168285) ? t168285 : Value(less(get(get(e_74465, NM(120), SITE(112072)), NM(104), SITE(112073)), Value(14.0), 1)); });
}
// function 87448
Value w12229(const Call& c) { Globals& G = *now_; (void)c;   const double free4_74583 = num(c.fn->held_()[0]); const Value sum5_74584 = c.fn->held_()[1]; const Value halls_74585 = c.fn->held_()[2]; const Value c2_74572 = c.fn->held_()[3]; Box* x_74586 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_74575 = c.fn->held_()[5];  Value kind3_74594 = c[0]; Value i_74595 = c[1]; 
double len2_74596 = ((free4_74583 * num(get(element(G.HALL_2660, kind3_74594), NM(60), SITE(112229)))) / num(sum5_74584)); Value H6_74597 = element(G.HALL_2660, kind3_74594);
(void)({ const Value t168440 = halls_74585; ({ const Value t168441[] = {made(SHAPE(1833), {({ Value t168442 = get(c2_74572, NM(98), SITE(112230)); add(t168442, x_74586->v); }), add(({ Value t168443 = get(c2_74572, NM(98), SITE(112231)); add(t168443, x_74586->v); }), Value(len2_74596)), kind3_74594, Value(({ Value t168446 = get(H6_74597, NM(428), SITE(112232)); (num(t168446) * num(({ const Value t168444[] = {Value(0.88), Value(1.14), ({ const Value t168445[] = {seed2_74575, Value(7001.0), get(c2_74572, NM(49), SITE(112233)), i_74595}; call(G.hash_226, undefined, t168445, uint32_t(4)); })}; call(G.mix3_223, undefined, t168444, uint32_t(3)); }))); })), get(H6_74597, NM(127), SITE(112234)), Value(std::floor((1000000.0 * num(({ const Value t168447[] = {seed2_74575, Value(7002.0), get(c2_74572, NM(49), SITE(112235)), i_74595}; call(G.hash_226, undefined, t168447, uint32_t(4)); })))))})}; invoke(t168440, NM(2), SITE(112236), t168441, uint32_t(1)); }); });
(void)(x_74586->v = ({ Value t168448 = x_74586->v; add(t168448, Value((len2_74596 + G.WALL3_2659))); }));
return undefined;
}
// lawn 88567
Value w12372(const Call& c) { (void)c;     Value E2_75320 = c[0]; 
if (less(get(E2_75320, NM(923), SITE(112990)), Value(0.25), 0)) {
return undefined;
}
Value p_75321 = listed({TX(629), TX(925), TX(1216), TX(629), TX(8490)});
{ double k_75322 = 0.0;
for (; (k_75322 < 4.0); (k_75322 = (k_75322 + 1.0))) {
if (less(({ const Value t169956 = E2_75320; ({ const Value t169957[] = {Value((5.0 + k_75322))}; invoke(t169956, NM(126), SITE(112991), t169957, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t169958 = E2_75320; ({ const Value t169959[] = {Value((1.0 + k_75322)), Value(((-2.4) + (k_75322 * 1.5))), made(SHAPE(1849), {element(p_75321, Jmod((({ double t169960 = k_75322; (t169960 + Jmod(num(get(E2_75320, NM(110), SITE(112992))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_75322) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t169958, NM(909), SITE(112993), t169959, uint32_t(3)); }); });
}
} }
return undefined;
}
// half5 88916
double f12417(Value z_75477, Value d_75475) { 
return std::sqrt(Jmax(0.0, ({ double t170273 = ({ Value t170272 = get(d_75475, NM(90), SITE(113227)); (num(t170272) * num(get(d_75475, NM(90), SITE(113228)))); }); (t170273 - Jpow((num(z_75477) - num(get(d_75475, NM(1622), SITE(113229)))), 2.0)); })));
}
// beaconmast 92062
Value w12553(const Call& c) { Globals& G = *now_; (void)c;     Value K_76022 = c[0]; Value q2_76023 = c[1]; Value T4_76024 = c[2]; 
Value P14_76025 = ({ const Value t171604[] = {K_76022, T4_76024}; call(G.small8_2901, undefined, t171604, uint32_t(2)); }); Value f3_76026 = get(T4_76024, NM(161), SITE(114037)); double on13_76027 = ((Jmod(num(({ double t171607 = (num(get(K_76022, NM(123), SITE(114038))) * 0.6); add(Value(t171607), ({ const Value t171605 = q2_76023; ({ const Value t171606[] = {Value(1.0)}; invoke(t171605, NM(126), SITE(114039), t171606, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t171608 = P14_76025; ({ const Value t171609[] = {f3355(P14_76025, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t171608, NM(246), SITE(114040), t171609, uint32_t(3)); }); });
(void)({ const Value t171610 = P14_76025; ({ const Value t171611[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t171612[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_76026, undefined, t171612, uint32_t(1)); })}; invoke(t171610, NM(82), SITE(114041), t171611, uint32_t(5)); }); });
(void)({ Value t171616 = get(K_76022, NM(128), SITE(114043)); ({ const Value t171615 = ({ const Value t171613 = K_76022; ({ const Value t171614[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on13_76027)))}; invoke(t171613, NM(233), SITE(114042), t171614, uint32_t(2)); }); }); set(t171616, NM(25), t171615, SITE(114044)); t171615; }); });
(void)({ const Value t171617 = get(K_76022, NM(128), SITE(114045)); ({ const Value t171618[] = {({ const Value t171619 = P14_76025; ({ const Value t171620[] = {Value((-0.26))}; invoke(t171619, NM(83), SITE(114046), t171620, uint32_t(1)); }); }), ({ const Value t171621 = P14_76025; ({ const Value t171622[] = {Value(6.96)}; invoke(t171621, NM(241), SITE(114047), t171622, uint32_t(1)); }); }), Value((0.52 * num(get(T4_76024, NM(235), SITE(114048))))), Value((0.5 * num(get(T4_76024, NM(235), SITE(114049)))))}; invoke(t171617, NM(44), SITE(114050), t171618, uint32_t(4)); }); });
if ((on13_76027 > 0.5)) {
(void)({ const Value t171623[] = {K_76022, ({ const Value t171624 = P14_76025; ({ const Value t171625[] = {Value(0.0)}; invoke(t171624, NM(83), SITE(114051), t171625, uint32_t(1)); }); }), ({ const Value t171626 = P14_76025; ({ const Value t171627[] = {Value(6.8)}; invoke(t171626, NM(241), SITE(114052), t171627, uint32_t(1)); }); }), Value((5.0 * num(get(T4_76024, NM(235), SITE(114053))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K_76022, NM(171), SITE(114054)), NM(203), SITE(114055))))))}; call(G.glow2_2242, undefined, t171623, uint32_t(6)); });
}
(void)({ const Value t171628 = P14_76025; ({ const Value t171629[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t171630[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_76026, undefined, t171630, uint32_t(1)); })}; invoke(t171628, NM(82), SITE(114056), t171629, uint32_t(5)); }); });
return undefined;
}
// hourOf 93937
Value w12682(const Call& c) { (void)c;     Value K_76761 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K_76761, NM(121), SITE(115179)), NM(122), SITE(115180))), 24.0) + 24.0), 24.0));
}
// tex 94868
Value w12784(const Call& c) { Globals& G = *now_; (void)c;     Value K_77282 = c[0]; Value kind3_77283 = c[1]; Value px3_77284 = c[2]; 
Value key7_77285 = ({ Value t174454 = add(kind3_77283, px3_77284); add(t174454, Value(equal(get(get(K_77282, NM(128), SITE(115590)), NM(312), SITE(115591)), Value(true)))); });
if (isIn(key7_77285, G.TEX_3028)) {
return element(G.TEX_3028, key7_77285);
}
Value o_77286 = ({ const Value t174455[] = {Value((16.0 * num(px3_77284))), Value((32.0 * num(px3_77284)))}; call(G.can3_3029, undefined, t174455, uint32_t(2)); }); Value g_77287 = ({ Value t174457; t174457 = ({ const Value t174458 = o_77286; if (t174458.none()) goto L174456; const Value t174459 = get(t174458, NM(41), SITE(115592)); if (t174459.none()) goto L174456; ({ const Value t174460[] = {TX(19)}; call(t174459, t174458, t174460, uint32_t(1)); }); }); L174456: t174457; });
if ((!truthy(g_77287) || !truthy(get(get(K_77282, NM(128), SITE(115593)), NM(2954), SITE(115594))))) {
return ({ const Value t174461 = null; put(G.TEX_3028, key7_77285, t174461); t174461; });
}

{ double e_77292 = 0.0;
for (; (e_77292 < 32.0); (e_77292 = (e_77292 + 1.0))) {
{ double k_77293 = 0.0;
for (; (k_77293 < 16.0); (k_77293 = (k_77293 + 1.0))) {
{
Value v_77294 = ({ double t174464 = e_77292; f12785(t174464, k_77293, 1.0); }); double x_77295 = (k_77293 * num(px3_77284)); double y_77296 = (e_77292 * num(px3_77284));
if (equal(kind3_77283, TX(2211))) {
{
(void)({ const Value t174465 = glue({TX(85), Value(double(i32((30.0 + (40.0 * num(v_77294)))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (40.0 * num(v_77294)))) | i32(0.0))), TX(1), Value(double(i32((56.0 + (40.0 * num(v_77294)))) | i32(0.0))), TX(2636)}); set(g_77287, NM(25), t174465, SITE(115595)); t174465; });
(void)({ const Value t174466 = g_77287; ({ const Value t174467[] = {Value((x_77295 + (num(px3_77284) * 0.2))), Value((y_77296 + (num(px3_77284) * 0.24))), Value((num(px3_77284) * 0.6)), Value((num(px3_77284) * 0.54))}; invoke(t174466, NM(44), SITE(115596), t174467, uint32_t(4)); }); });
}
} else {
if (equal(kind3_77283, TX(2212))) {
{
(void)({ const Value t174468 = glue({TX(85), Value(double(i32((34.0 + (34.0 * num(v_77294)))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (34.0 * num(v_77294)))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (34.0 * num(v_77294)))) | i32(0.0))), TX(8551)}); set(g_77287, NM(25), t174468, SITE(115597)); t174468; });
(void)({ const Value t174469 = g_77287; ({ const Value t174470[] = {Value(x_77295), Value((y_77296 + (num(px3_77284) * 0.3))), px3_77284, Value((num(px3_77284) * 0.5))}; invoke(t174469, NM(44), SITE(115598), t174470, uint32_t(4)); }); });
if (less(px3_77284, Value(7.0), 1)) {
{
(void)({ const Value t174471 = TX(8552); set(g_77287, NM(25), t174471, SITE(115599)); t174471; });
(void)({ const Value t174472 = g_77287; ({ const Value t174473[] = {Value(x_77295), Value((y_77296 + (num(px3_77284) * 0.3))), Value((num(px3_77284) * 0.06)), Value((num(px3_77284) * 0.5))}; invoke(t174472, NM(44), SITE(115600), t174473, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_77283, TX(2210))) {
{
(void)({ const Value t174474 = (less(v_77294, Value(0.5), 0) ? glue({TX(8553), Value((0.05 + (0.2 * num(v_77294)))), TX(21)}) : glue({TX(8554), Value((0.12 * (num(v_77294) - 0.5))), TX(21)})); set(g_77287, NM(25), t174474, SITE(115601)); t174474; });
(void)({ const Value t174475 = g_77287; ({ const Value t174476[] = {Value(x_77295), Value(y_77296), px3_77284, px3_77284}; invoke(t174475, NM(44), SITE(115602), t174476, uint32_t(4)); }); });
(void)({ const Value t174477 = TX(8555); set(g_77287, NM(25), t174477, SITE(115603)); t174477; });
(void)({ const Value t174478 = g_77287; ({ const Value t174479[] = {Value(x_77295), Value(y_77296), Value(Jmax(0.6, (num(px3_77284) * 0.07))), px3_77284}; invoke(t174478, NM(44), SITE(115604), t174479, uint32_t(4)); }); });
(void)({ const Value t174480 = g_77287; ({ const Value t174481[] = {Value(x_77295), Value((y_77296 + (num(px3_77284) * 0.82))), px3_77284, Value((num(px3_77284) * 0.18))}; invoke(t174480, NM(44), SITE(115605), t174481, uint32_t(4)); }); });
}
} else {
if (equal(kind3_77283, TX(2213))) {
{
(void)({ const Value t174482 = TX(8556); set(g_77287, NM(25), t174482, SITE(115606)); t174482; });
(void)({ const Value t174483 = g_77287; ({ const Value t174484[] = {Value((x_77295 + (num(px3_77284) * 0.05))), Value((y_77296 + (num(px3_77284) * 0.1))), Value((num(px3_77284) * 0.9)), Value((num(px3_77284) * 0.5))}; invoke(t174483, NM(44), SITE(115607), t174484, uint32_t(4)); }); });
(void)({ const Value t174485 = glue({TX(85), Value(double(i32((200.0 + (40.0 * num(v_77294)))) | i32(0.0))), TX(1), Value(double(i32((196.0 + (40.0 * num(v_77294)))) | i32(0.0))), TX(1), Value(double(i32((186.0 + (40.0 * num(v_77294)))) | i32(0.0))), TX(2580)}); set(g_77287, NM(25), t174485, SITE(115608)); t174485; });
(void)({ const Value t174486 = g_77287; ({ const Value t174487[] = {Value((x_77295 + (num(px3_77284) * 0.02))), Value((y_77296 + (num(px3_77284) * 0.56))), Value((num(px3_77284) * 0.96)), Value((num(px3_77284) * 0.3))}; invoke(t174486, NM(44), SITE(115609), t174487, uint32_t(4)); }); });
if (less(v_77294, Value(0.16), 0)) {
{
(void)({ const Value t174489 = ({ Value t174488 = listed({TX(8557), TX(8558), TX(8559)}); element(t174488, Jmod(k_77293, 3.0)); }); set(g_77287, NM(25), t174489, SITE(115610)); t174489; });
(void)({ const Value t174490 = g_77287; ({ const Value t174491[] = {Value((x_77295 + (num(px3_77284) * 0.2))), Value((y_77296 + (num(px3_77284) * 0.5))), Value((num(px3_77284) * 0.5)), Value((num(px3_77284) * 0.24))}; invoke(t174490, NM(44), SITE(115611), t174491, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
} }
} }
return ({ Value t174495 = G.TEX_3028; ({ const Value t174494 = ({ const Value t174492 = get(K_77282, NM(128), SITE(115612)); ({ const Value t174493[] = {o_77286, TX(7229)}; invoke(t174492, NM(2954), SITE(115613), t174493, uint32_t(2)); }); }); put(t174495, key7_77285, t174494); t174494; }); });
}
// park3 96343
Value w12839(const Call& c) { Globals& G = *now_; (void)c;     Value K_77552 = c[0]; Value X_77553 = c[1]; Value z_77554 = c[2]; Value k_77555 = c[3]; Value dir_77556 = c[4]; Value seed2_77557 = c[5]; 
Value P14_77558 = get(get(get(get(K_77552, NM(119), SITE(115765)), NM(78), SITE(115766)), NM(586), SITE(115767)), NM(267), SITE(115768)); Value H6_77559 = (less(z_77554, Value(52.0), 0) ? get(get(K_77552, NM(119), SITE(115769)), NM(40), SITE(115770)) : Value(function(w12840, "", 1, {K_77552, z_77554}, 2)));
(void)({ const Value t174860 = K_77552; ({ const Value t174861[] = {made(SHAPE(477), {k_77555, add(Value(900.0), ({ const Value t174862[] = {seed2_77557, Value(500.0)}; call(G.mod2_3019, undefined, t174862, uint32_t(2)); })), X_77553, dir_77556, Value(0.0), ({ const Value t174867 = ({ const Value t174866 = ({ Value t174864; t174864 = ({ const Value t174865 = get(get(get(K_77552, NM(119), SITE(115771)), NM(78), SITE(115772)), NM(3066), SITE(115773)); if (t174865.none()) goto L174863; element(t174865, k_77555); }); L174863: t174864; }); truthy(t174866) ? t174866 : element(made(SHAPE(1904), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_77555); }); truthy(t174867) ? t174867 : Value(4.4); }), element(P14_77558, ({ const Value t174868[] = {Value((num(seed2_77557) * 7.0)), lengthOf(P14_77558, SITE(115774))}; call(G.mod2_3019, undefined, t174868, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_77554, H6_77559}; invoke(t174860, NM(1476), SITE(115775), t174861, uint32_t(3)); }); });
return undefined;
}
// function 97250
Value w12871(const Call& c) { (void)c;     Value __77802 = c[0]; Value e_77803 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_77803) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_77803) * 14.6))), Value(0.0)})});
}
// fire3 97935
Value w12933(const Call& c) { Globals& G = *now_; (void)c;     Value K_78305 = c[0]; Value P14_78306 = c[1]; Value a2_78307 = c[2]; Value s2_78308 = c[3]; 
Value n3_78309 = ({ const Value t177036[] = {Value(double(i32(num(s2_78308)) & i32(63.0))), Value(5.0), Value((num(get(K_78305, NM(123), SITE(116886))) * 4.0))}; call(G.noise_227, undefined, t177036, uint32_t(3)); });
Value n22_78310 = ({ const Value t177037[] = {Value(double(i32(num(s2_78308)) & i32(63.0))), Value(9.0), Value((num(get(K_78305, NM(123), SITE(116887))) * 5.0))}; call(G.noise_227, undefined, t177037, uint32_t(3)); }); double t_78311 = (0.06 * num(({ const Value t177038[] = {Value(double(i32(num(s2_78308)) & i32(63.0))), Value(2.0), Value((num(get(K_78305, NM(123), SITE(116888))) * 3.0))}; call(G.noise_227, undefined, t177038, uint32_t(3)); })));
(void)({ const Value t177039 = P14_78306; ({ const Value t177040[] = {listed({listed({Value((num(a2_78307) - 0.3)), Value(0.1)}), listed({Value((num(a2_78307) - 0.44)), Value(0.34), Value((num(a2_78307) - 0.2)), Value((0.56 + (0.12 * num(n22_78310))))}), listed({Value((num(a2_78307) - 0.2)), Value(0.4), Value((num(a2_78307) - 0.08)), Value(0.44)}), listed({Value((num(a2_78307) - 0.08)), Value(0.7), add(add(a2_78307, Value(0.04)), Value(t_78311)), Value((0.9 + (0.2 * num(n3_78309))))}), listed({add(a2_78307, Value(0.06)), Value(0.6), add(a2_78307, Value(0.16)), Value(0.46)}), listed({add(a2_78307, Value(0.24)), Value(0.5), add(a2_78307, Value(0.24)), Value((0.66 - (0.1 * num(n22_78310))))}), listed({add(a2_78307, Value(0.44)), Value(0.4), add(a2_78307, Value(0.3)), Value(0.1)})}), ({ const Value t177041 = K_78305; ({ const Value t177042[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t177041, NM(233), SITE(116889), t177042, uint32_t(2)); }); }), Value(false)}; invoke(t177039, NM(481), SITE(116890), t177040, uint32_t(3)); }); });
(void)({ const Value t177043 = P14_78306; ({ const Value t177044[] = {listed({listed({Value((num(a2_78307) - 0.16)), Value(0.1)}), listed({Value((num(a2_78307) - 0.22)), Value(0.3), Value((num(a2_78307) - 0.02)), Value((0.5 + (0.1 * num(n3_78309))))}), listed({add(a2_78307, Value(0.2)), Value(0.32), add(a2_78307, Value(0.16)), Value(0.1)})}), ({ const Value t177045 = K_78305; ({ const Value t177046[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t177045, NM(233), SITE(116891), t177046, uint32_t(2)); }); }), Value(false)}; invoke(t177043, NM(481), SITE(116892), t177044, uint32_t(3)); }); });
(void)({ const Value t177047 = P14_78306; ({ const Value t177048[] = {listed({listed({listed({Value((num(a2_78307) - 0.5)), Value(0.05)}), listed({add(a2_78307, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_78307) - 0.5)), Value(0.16)}), listed({add(a2_78307, Value(0.5)), Value(0.05)})})}), ({ const Value t177050 = ({ const Value t177049[] = {K_78305}; call(G.near6_2238, undefined, t177049, uint32_t(1)); }); ({ const Value t177051[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t177050, undefined, t177051, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P14_78306, NM(235), SITE(116893))))))}; invoke(t177047, NM(246), SITE(116894), t177048, uint32_t(3)); }); });
(void)({ const Value t177052[] = {K_78305, ({ const Value t177053 = P14_78306; ({ const Value t177054[] = {a2_78307}; invoke(t177053, NM(83), SITE(116895), t177054, uint32_t(1)); }); }), ({ const Value t177055 = P14_78306; ({ const Value t177056[] = {Value(0.5)}; invoke(t177055, NM(241), SITE(116896), t177056, uint32_t(1)); }); }), Value(({ double t177057 = (3.0 + (0.5 * num(n3_78309))); (t177057 * num(get(P14_78306, NM(235), SITE(116897)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t177058[] = {K_78305}; call(G.eve3_2965, undefined, t177058, uint32_t(1)); })))))}; call(G.glow2_2242, undefined, t177052, uint32_t(6)); });
return undefined;
}
// lavender 99094
Value w13058(const Call& c) { Globals& G = *now_; (void)c;     Value K_79081 = c[0]; Value q2_79082 = c[1]; Value T4_79083 = c[2]; 
(void)({ const Value t179247[] = {K_79081, q2_79082, T4_79083, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t179252 = ({ const Value t179248[] = {({ const Value t179249[] = {K_79081}; call(G.dayOf2_2953, undefined, t179249, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_225, undefined, t179248, uint32_t(3)); }); (num(t179252) * (1.0 - num(({ const Value t179250[] = {({ const Value t179251[] = {K_79081}; call(G.dayOf2_2953, undefined, t179251, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_225, undefined, t179250, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_3132, undefined, t179247, uint32_t(6)); });
return undefined;
}
// S13 99434
Value w13092(const Call& c) { (void)c;     Value w_79270 = c[0]; Value d_79271 = c[1]; Value h4_79272 = c[2]; Value at14_79273 = c[3]; Value m3_79274 = restArgs(c, 4); 
return made(SHAPE(1786), {listed({w_79270, d_79271, h4_79272}), at14_79273, m3_79274});
}
// night8 99613
Value w13098(const Call& c) { (void)c;     Value e_79279 = c[0]; 
return Value(less(get(e_79279, NM(203), SITE(118435)), Value(0.6), 1));
}
// at 102791
Value w13294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80152 = c[0]; Value d_80153 = c[1]; 
(void)({ const Value t181001 = listed({X_80152, d_80153}); set(self, NM(236), t181001, SITE(119322)); t181001; });
return self;
}
// straw 103522
Value w13369(const Call& c) { Globals& G = *now_; (void)c;     Value K_80742 = c[0]; Value a2_80743 = c[1]; Value b_80744 = c[2]; 
{ double X_80745 = (std::ceil((num(a2_80743) / 1.1)) * 1.1);
for (; less(Value(X_80745), b_80744, 0); (void)(X_80745 = (X_80745 + 1.1))) {
for (Walk t182158(listed({Value(0.0), Value(0.46)})); t182158.next();) { Value y_80746 = t182158.now();
{
double e_80747 = (truthy(y_80746) ? 0.5 : 0.0); Value c2_80748 = ({ const Value t182159[] = {get(G.C2_3308, NM(3105), SITE(119863)), Value((0.84 + (0.26 * num(({ const Value t182160[] = {Value(79.0), Value(Jround((X_80745 * 10.0))), add(get(K_80742, NM(77), SITE(119864)), Value(2.0)), y_80746}; call(G.hash_226, undefined, t182160, uint32_t(4)); })))))}; call(G.dim6_3307, undefined, t182159, uint32_t(2)); });
(void)({ const Value t182161 = K_80742; ({ const Value t182162[] = {Value((X_80745 + e_80747)), Value(((X_80745 + e_80747) + 1.06)), y_80746, add(y_80746, Value(0.44)), Value(0.06), ({ const Value t182163[] = {c2_80748, Value(0.9)}; call(G.dim6_3307, undefined, t182163, uint32_t(2)); })}; invoke(t182161, NM(341), SITE(119865), t182162, uint32_t(6)); }); });
(void)({ const Value t182164 = K_80742; ({ const Value t182165[] = {Value((X_80745 + e_80747)), Value(((X_80745 + e_80747) + 1.06)), Value(0.06), Value(0.52), add(y_80746, Value(0.44)), add(y_80746, Value(0.44)), ({ const Value t182166[] = {c2_80748, Value(1.1)}; call(G.dim6_3307, undefined, t182166, uint32_t(2)); })}; invoke(t182164, NM(418), SITE(119866), t182165, uint32_t(7)); }); });
for (Walk t182167(listed({Value(0.12), Value(0.3)})); t182167.next();) { Value q2_80749 = t182167.now();
(void)({ const Value t182168 = K_80742; ({ const Value t182169[] = {Value((X_80745 + e_80747)), Value(((X_80745 + e_80747) + 1.06)), add(y_80746, q2_80749), add(add(y_80746, q2_80749), Value(0.025)), Value(0.05), ({ const Value t182170[] = {c2_80748, Value(0.66)}; call(G.dim6_3307, undefined, t182170, uint32_t(2)); })}; invoke(t182168, NM(341), SITE(119867), t182169, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 106321
Value w13650(const Call& c) { (void)c;     Value e_82229 = c[0]; 
return Value(({ Value t185335 = element(e_82229, 1.0); less(t185335, element(e_82229, 0.0), 1); }));
}
// blow 108670
Value w13882(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_83155 = c[0]; Value kind3_83156 = c[1]; 
double v_83157 = (num(kmh_83155) / 3.6); Value hard_83158 = ({ const Value t186663[] = {Value((num(kmh_83155) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp13_3464, undefined, t186663, uint32_t(3)); }); Value fold2_83159 = ({ const Value t186664[] = {Value((((num(kmh_83155) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t186665 = element(G.MOST12_3480, kind3_83156); !t186665.none() ? t186665 : Value(1.0); })}; call(G.clamp13_3464, undefined, t186664, uint32_t(3)); }); double mean_83160 = ({ double t186667 = G.G11_3463; (t186667 * num(({ const Value t186666[] = {Value((16.0 + ((num(kmh_83155) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp13_3464, undefined, t186666, uint32_t(3)); }))); }); double all6_83161 = Jmax(num(add(fold2_83159, Value(0.06))), ((v_83157 * v_83157) / (2.0 * mean_83160))); double give_83162 = (all6_83161 - num(fold2_83159)); Value e_83163 = ({ const Value t186668[] = {Value((0.33 - (num(fold2_83159) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp13_3464, undefined, t186668, uint32_t(3)); });
return made(SHAPE(1991), {Value(0.0), Value(v_83157), kmh_83155, hard_83158, fold2_83159, Value(give_83162), Value(all6_83161), Value(((M_PI * all6_83161) / (2.0 * v_83157))), Value(Jmin(1.6, ({ double t186669 = Jpow((v_83157 * num(e_83163)), 2.0); (t186669 / ((2.0 * 0.55) * G.G11_3463)); }))), e_83163, Value(0.0), Value(0.0), Value(0.0), Value((give_83162 * ((give_83162 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_83155, Value(25.0), 0) ? 0.0 : (less(kmh_83155, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_83158))))});
}
// q42 111116
Value f14080(Value A3_84070, Value B12_84071, Value C5_84072, Value D9_84073, Value c3_84074, Value d_84062, Value L3_84008) { 
return (less(d_84062, Value(0.0), 1) ? ({ const Value t188813 = L3_84008; ({ const Value t188814[] = {A3_84070, B12_84071, C5_84072, D9_84073, c3_84074, Value(3.0)}; invoke(t188813, NM(1626), SITE(124582), t188814, uint32_t(6)); }); }) : ({ const Value t188815 = L3_84008; ({ const Value t188816[] = {B12_84071, A3_84070, D9_84073, C5_84072, c3_84074, Value(3.0)}; invoke(t188815, NM(1626), SITE(124583), t188816, uint32_t(6)); }); }));
}
// function 111399
Value w14141(const Call& c) { (void)c;   const Value X_84440 = c.fn->held_()[0]; const Value r_84441 = c.fn->held_()[1];  Value q2_84443 = c[0]; 
return Value((less(X_84440, Value((num(get(q2_84443, NM(77), SITE(125168))) - num(r_84441))), 1) && less(X_84440, add(get(q2_84443, NM(75), SITE(125169)), r_84441), 0)));
}
// function 111571
Value w14164(const Call& c) { Globals& G = *now_; (void)c;   const bool shop2_84568 = truthy(c.fn->held_()[0]); const Value i_84524 = c.fn->held_()[1]; const Value H7_84569 = c.fn->held_()[2];  Value K_84570 = c[0]; 
if (shop2_84568) {
(void)({ Value t189958 = get(i_84524, NM(110), SITE(125819)); f820(K_84570, t189958, 1.0, H7_84569, G.hush_389); });
} else {
(void)f876(K_84570, get(i_84524, NM(110), SITE(125820)), H7_84569);
}
return undefined;
}
// lid 114585
Value w14369(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85615 = c[0]; 
(void)({ const Value t192209 = P14_85615; ({ const Value t192210[] = {({ const Value t192211[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3630, undefined, t192211, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.4), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t192209, NM(236), SITE(127656), t192210, uint32_t(4)); }); });
return undefined;
}
// nose 114825
Value w14389(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85673 = c[0]; 
(void)({ const Value t192444 = P14_85673; ({ const Value t192445[] = {({ const Value t192446[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3630, undefined, t192446, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.45)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192444, NM(236), SITE(127728), t192445, uint32_t(4)); }); });
(void)({ const Value t192447[] = {P14_85673, TX(8888), TX(8889)}; call(G.line5_3651, undefined, t192447, uint32_t(3)); });
(void)({ Value t192448 = listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4585(P14_85673, t192448, TX(12), made(SHAPE(2053), {Value(194.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t192449[] = {P14_85673, Value(92.0)}; call(G.vanface_3681, undefined, t192449, uint32_t(2)); });
Value d_85674 = ({ const Value t192450[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t192450, uint32_t(7)); });
(void)({ const Value t192451[] = {P14_85673, d_85674, Value(74.0), Value(97.0)}; call(G.hole2_3653, undefined, t192451, uint32_t(4)); });
(void)({ const Value t192452[] = {P14_85673, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2532), Value(0.8), Value(1.6)}; call(G.slats_3652, undefined, t192452, uint32_t(9)); });
(void)({ const Value t192453[] = {P14_85673, Value(36.0), Value(70.0), TX(2510), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_6676, undefined, t192453, uint32_t(7)); });
(void)({ const Value t192454[] = {P14_85673, ({ const Value t192455[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan2_3630, undefined, t192455, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole2_3653, undefined, t192454, uint32_t(4)); });
(void)({ const Value t192456 = P14_85673; ({ const Value t192457[] = {({ const Value t192458[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov_3629, undefined, t192458, uint32_t(4)); }), TX(1424)}; invoke(t192456, NM(96), SITE(127729), t192457, uint32_t(2)); }); });
(void)({ const Value t192459[] = {P14_85673, Value(59.0), TX(1830)}; call(G.plate4_6677, undefined, t192459, uint32_t(3)); });
return undefined;
}
// discs 115028
Value w14401(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85701 = c[0]; Value x_85702 = c[1]; Value r_85703 = c[2]; Value l_85704 = c[3]; Value t192671 = c[4]; if (t192671.undef()) t192671 = TX(2510); Value rim4_85705 = t192671; 
for (Walk t192672(l_85704); t192672.next();) { const Value t192673 = listOf(t192672.now()); Value k_85706 = element(t192673, 0.0); Value y_85707 = element(t192673, 1.0);
{
(void)({ const Value t192674 = P14_85701; ({ const Value t192675[] = {({ const Value t192676[] = {x_85702, y_85707, add(r_85703, Value(1.3))}; call(G.ov_3629, undefined, t192676, uint32_t(3)); }), rim4_85705}; invoke(t192674, NM(96), SITE(127783), t192675, uint32_t(2)); }); });
(void)({ const Value t192677 = P14_85701; ({ const Value t192678[] = {k_85706, ({ const Value t192679[] = {x_85702, y_85707, r_85703}; call(G.ov_3629, undefined, t192679, uint32_t(3)); })}; invoke(t192677, NM(257), SITE(127784), t192678, uint32_t(2)); }); });
if (truthy(({ const Value t192680[] = {P14_85701}; call(G.dim9_3637, undefined, t192680, uint32_t(1)); }))) {
(void)({ const Value t192681 = P14_85701; ({ const Value t192682[] = {({ const Value t192683[] = {x_85702, y_85707, r_85703}; call(G.ov_3629, undefined, t192683, uint32_t(3)); }), Value((num(y_85707) - num(r_85703))), add(y_85707, r_85703), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t192681, NM(1806), SITE(127785), t192682, uint32_t(4)); }); });
}
}
}
return undefined;
}
// back 115492
Value w14434(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85773 = c[0]; 
(void)({ const Value t193216[] = {P14_85773, ({ const Value t193217[] = {G.OLDP_3696}; call(G.shell2_3633, undefined, t193217, uint32_t(1)); }), Value(function(w14435, "", 0, {P14_85773}, 2))}; call(G.inside9_3635, undefined, t193216, uint32_t(3)); });
for (Walk t193218(listed({Value(30.0)})); t193218.next();) { Value x_85774 = t193218.now();
(void)({ const Value t193219 = P14_85773; ({ const Value t193220[] = {glue({TX(1643), x_85774, TX(8878), x_85774, TX(8929)}), Value(1.6), TX(2510), Value(1.0)}; invoke(t193219, NM(1805), SITE(127930), t193220, uint32_t(4)); }); });
}
(void)({ const Value t193221 = P14_85773; ({ const Value t193222[] = {TX(8930), Value(3.0), TX(2510), Value(1.0)}; invoke(t193221, NM(183), SITE(127931), t193222, uint32_t(4)); }); });
(void)({ const Value t193223 = P14_85773; ({ const Value t193224[] = {TX(8931), Value(2.0), TX(2510), Value(1.0)}; invoke(t193223, NM(183), SITE(127932), t193224, uint32_t(4)); }); });
(void)({ const Value t193225[] = {P14_85773, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(8932), Value(true), Value(1.0), TX(2510)}; call(G.lam_6673, undefined, t193225, uint32_t(6)); });
(void)({ const Value t193226 = P14_85773; ({ const Value t193227[] = {({ const Value t193228[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx_3628, undefined, t193228, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.9)}; invoke(t193226, NM(183), SITE(127933), t193227, uint32_t(4)); }); });
for (Walk t193229(listed({Value(72.0), Value(100.0)})); t193229.next();) { Value y_85775 = t193229.now();
(void)({ const Value t193230 = P14_85773; ({ const Value t193231[] = {glue({TX(8933), y_85775, TX(8934), y_85775}), Value(0.8), TX(2505), Value(0.55)}; invoke(t193230, NM(183), SITE(127934), t193231, uint32_t(4)); }); });
}
(void)({ const Value t193232 = P14_85773; ({ const Value t193233[] = {({ const Value t193234[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx_3628, undefined, t193234, uint32_t(5)); }), TX(2510)}; invoke(t193232, NM(96), SITE(127935), t193233, uint32_t(2)); }); });
(void)({ const Value t193235 = P14_85773; ({ const Value t193236[] = {({ const Value t193237[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx_3628, undefined, t193237, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t193235, NM(236), SITE(127936), t193236, uint32_t(4)); }); });
return undefined;
}
// back 115964
Value w14476(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85854 = c[0]; 
(void)({ const Value t193816[] = {P14_85854, ({ const Value t193817[] = {G.KTRU_3702}; call(G.shell2_3633, undefined, t193817, uint32_t(1)); }), Value(function(w14477, "", 0, {P14_85854}, 2))}; call(G.inside9_3635, undefined, t193816, uint32_t(3)); });
(void)({ const Value t193818[] = {P14_85854, ({ const Value t193819[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_3630, undefined, t193819, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one6_3671, undefined, t193818, uint32_t(5)); });
(void)({ const Value t193820[] = {P14_85854, ({ const Value t193821[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_3630, undefined, t193821, uint32_t(5)); }), Value(function(w14478, "", 0, {P14_85854}, 2))}; call(G.inside9_3635, undefined, t193820, uint32_t(3)); });
(void)({ const Value t193822 = P14_85854; ({ const Value t193823[] = {TX(8959), Value(2.6), TX(2510), Value(1.0)}; invoke(t193822, NM(183), SITE(128100), t193823, uint32_t(4)); }); });
for (Walk t193824(listed({Value(20.0), Value(40.0)})); t193824.next();) { Value x_85856 = t193824.now();
(void)({ const Value t193825 = P14_85854; ({ const Value t193826[] = {glue({TX(1643), x_85856, TX(8858), x_85856, TX(8960)}), Value(1.8), TX(2510), Value(1.0)}; invoke(t193825, NM(1805), SITE(128101), t193826, uint32_t(4)); }); });
}
Value g_85855 = ({ const Value t193827[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx_3628, undefined, t193827, uint32_t(5)); });
(void)({ const Value t193828 = P14_85854; ({ const Value t193829[] = {g_85855}; invoke(t193828, NM(181), SITE(128102), t193829, uint32_t(1)); }); });
(void)({ const Value t193830 = P14_85854; ({ const Value t193831[] = {g_85855, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_3636, Value(0.3)}), listed({Value(0.5), G.SH_3636, Value(0.06)}), listed({Value(0.92), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t193830, NM(236), SITE(128103), t193831, uint32_t(4)); }); });
(void)({ const Value t193832 = P14_85854; ({ const Value t193833[] = {g_85855, Value(0.7), TX(2505), Value(0.8)}; invoke(t193832, NM(183), SITE(128104), t193833, uint32_t(4)); }); });
for (Walk t193834(listed({Value(70.0), Value(79.0), Value(88.0)})); t193834.next();) { Value y_85857 = t193834.now();
(void)({ const Value t193835 = P14_85854; ({ const Value t193836[] = {glue({TX(8933), y_85857, TX(8934), y_85857}), Value(0.7), TX(2505), Value(0.5)}; invoke(t193835, NM(183), SITE(128105), t193836, uint32_t(4)); }); });
}
(void)({ const Value t193837 = P14_85854; ({ const Value t193838[] = {({ const Value t193839[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx_3628, undefined, t193839, uint32_t(5)); }), TX(2510)}; invoke(t193837, NM(96), SITE(128106), t193838, uint32_t(2)); }); });
for (Walk t193840(listed({Value(30.0)})); t193840.next();) { Value x_85858 = t193840.now();
(void)({ const Value t193841 = P14_85854; ({ const Value t193842[] = {({ const Value t193843[] = {Value((num(x_85858) - 3.0)), Value(58.0), add(x_85858, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx_3628, undefined, t193843, uint32_t(5)); }), TX(2510)}; invoke(t193841, NM(96), SITE(128107), t193842, uint32_t(2)); }); });
}
(void)({ const Value t193844 = P14_85854; ({ const Value t193845[] = {({ const Value t193846[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3628, undefined, t193846, uint32_t(5)); }), TX(2510)}; invoke(t193844, NM(181), SITE(128108), t193845, uint32_t(2)); }); });
(void)({ const Value t193847 = P14_85854; ({ const Value t193848[] = {({ const Value t193849[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3628, undefined, t193849, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t193847, NM(236), SITE(128109), t193848, uint32_t(4)); }); });
(void)({ const Value t193850[] = {P14_85854, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(8961), Value(false), Value(1.0), TX(2510)}; call(G.lam_6673, undefined, t193850, uint32_t(6)); });
(void)({ const Value t193851[] = {P14_85854, Value(47.0)}; call(G.keip_3699, undefined, t193851, uint32_t(2)); });
(void)({ const Value t193852[] = {P14_85854, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe2_3643, undefined, t193852, uint32_t(4)); });
return undefined;
}
// first 117047
Value w14552(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86053 = c[0]; 
(void)({ const Value t194764 = P14_86053; ({ const Value t194765[] = {TX(9017), Value(2.6), TX(2549), Value(1.0)}; invoke(t194764, NM(183), SITE(128388), t194765, uint32_t(4)); }); });
(void)({ const Value t194766 = P14_86053; ({ const Value t194767[] = {({ const Value t194768[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx_3628, undefined, t194768, uint32_t(4)); }), TX(2510)}; invoke(t194766, NM(96), SITE(128389), t194767, uint32_t(2)); }); });
return undefined;
}
// back 118716
Value w14678(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86386 = c[0]; 
(void)({ const Value t196838[] = {P14_86386, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3750, undefined, t196838, uint32_t(5)); });
(void)({ const Value t196839[] = {P14_86386, ({ const Value t196840[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3628, undefined, t196840, uint32_t(4)); }), Value(function(w14679, "", 0, {P14_86386}, 2))}; call(G.inside9_3635, undefined, t196839, uint32_t(3)); });
(void)({ const Value t196841[] = {P14_86386, TX(46), ({ const Value t196842[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx_3628, undefined, t196842, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196841, uint32_t(3)); });
(void)({ const Value t196843[] = {P14_86386, TX(1857), ({ const Value t196844[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx_3628, undefined, t196844, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196843, uint32_t(3)); });
return undefined;
}
// nose 118801
Value w14690(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86399 = c[0]; 
(void)({ const Value t196920 = P14_86399; ({ const Value t196921[] = {({ const Value t196922[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3629, undefined, t196922, uint32_t(4)); }), Value(0.8), TX(2505), Value(0.5)}; invoke(t196920, NM(183), SITE(129082), t196921, uint32_t(4)); }); });
(void)({ const Value t196923[] = {P14_86399, Value(92.0), Value(108.0)}; call(G.deck3_3712, undefined, t196923, uint32_t(3)); });
(void)({ const Value t196924 = P14_86399; ({ const Value t196925[] = {({ const Value t196926[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx_3628, undefined, t196926, uint32_t(4)); }), TX(2510)}; invoke(t196924, NM(96), SITE(129083), t196925, uint32_t(2)); }); });
return undefined;
}
// rear 119680
Value w14737(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86599 = c[0]; 
Value B12_86600 = ({ const Value t198568[] = {G.S46_3772, TX(9517)}; call(G.hull4_3759, undefined, t198568, uint32_t(2)); });
(void)({ const Value t198569 = P14_86599; ({ const Value t198570[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t198569, NM(539), SITE(129647), t198570, uint32_t(3)); }); });
(void)({ const Value t198571 = P14_86599; ({ const Value t198572[] = {({ const Value t198573[] = {TX(9518)}; call(G.m_3758, undefined, t198573, uint32_t(1)); }), TX(1424)}; invoke(t198571, NM(181), SITE(129648), t198572, uint32_t(2)); }); });
(void)({ const Value t198574 = P14_86599; ({ const Value t198575[] = {B12_86600}; invoke(t198574, NM(181), SITE(129649), t198575, uint32_t(1)); }); });
(void)({ const Value t198576[] = {P14_86599, B12_86600, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round10_3762, undefined, t198576, uint32_t(6)); });
(void)({ const Value t198577[] = {P14_86599, B12_86600, Value(112.0), Value(126.0), TX(1355), Value(0.16)}; call(G.band3_3763, undefined, t198577, uint32_t(6)); });
Value K_86601 = ({ const Value t198578[] = {TX(9519)}; call(G.m_3758, undefined, t198578, uint32_t(1)); });
(void)({ const Value t198579 = P14_86599; ({ const Value t198580[] = {K_86601, TX(1424)}; invoke(t198579, NM(181), SITE(129650), t198580, uint32_t(2)); }); });
(void)({ const Value t198581 = P14_86599; ({ const Value t198582[] = {({ const Value t198583[] = {TX(9520)}; call(G.m_3758, undefined, t198583, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1410)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t198581, NM(236), SITE(129651), t198582, uint32_t(4)); }); });
(void)({ const Value t198584 = P14_86599; ({ const Value t198585[] = {({ const Value t198586[] = {TX(9521)}; call(G.s_3757, undefined, t198586, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t198584, NM(1805), SITE(129652), t198585, uint32_t(4)); }); });
{ double i_86606 = 0.0;
for (; (i_86606 < 9.0); (i_86606 = (i_86606 + 1.0))) {
{
double f3_86607 = (i_86606 / 9.0); double x_86608 = ((50.6 - (f3_86607 * 9.6)) - ((f3_86607 * f3_86607) * 1.2)); double y_86609 = (95.4 + (f3_86607 * 22.0));
(void)({ const Value t198588 = P14_86599; ({ const Value t198589[] = {({ const Value t198590[] = {glue({Value(x_86608), TX(1), Value(y_86609), TX(9206), Value((x_86608 + 4.6)), TX(1), Value((y_86609 + 0.4)), TX(9206), Value((x_86608 + 3.9)), TX(1), Value((y_86609 + 1.7)), TX(9206), Value((x_86608 - 0.6)), TX(1), Value((y_86609 + 1.4)), TX(9207)})}; call(G.s_3757, undefined, t198590, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t198588, NM(96), SITE(129653), t198589, uint32_t(2)); }); });
}
} }
(void)({ const Value t198591 = P14_86599; ({ const Value t198592[] = {({ const Value t198593[] = {TX(9522)}; call(G.m_3758, undefined, t198593, uint32_t(1)); }), TX(1424)}; invoke(t198591, NM(181), SITE(129654), t198592, uint32_t(2)); }); });
(void)({ const Value t198594 = P14_86599; ({ const Value t198595[] = {TX(1421), ({ const Value t198596[] = {TX(9523)}; call(G.m_3758, undefined, t198596, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t198594, NM(257), SITE(129655), t198595, uint32_t(3)); }); });
(void)({ const Value t198597 = P14_86599; ({ const Value t198598[] = {({ const Value t198599[] = {TX(9524)}; call(G.s_3757, undefined, t198599, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198597, NM(1806), SITE(129656), t198598, uint32_t(4)); }); });
(void)({ const Value t198600 = P14_86599; ({ const Value t198601[] = {({ const Value t198602[] = {TX(9525)}; call(G.m_3758, undefined, t198602, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.55), TX(1416), Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t198600, NM(236), SITE(129657), t198601, uint32_t(4)); }); });
(void)({ const Value t198603 = P14_86599; ({ const Value t198604[] = {({ const Value t198605[] = {TX(9526)}; call(G.s_3757, undefined, t198605, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t198603, NM(1805), SITE(129658), t198604, uint32_t(4)); }); });
Value G16_86602 = ({ const Value t198606[] = {TX(9527)}; call(G.m_3758, undefined, t198606, uint32_t(1)); });
(void)({ const Value t198607 = P14_86599; ({ const Value t198608[] = {G16_86602, TX(1424)}; invoke(t198607, NM(181), SITE(129659), t198608, uint32_t(2)); }); });
{ double x_86610 = 1.3;
for (; (x_86610 < 40.0); (void)(x_86610 = (x_86610 + 2.6))) {
(void)({ const Value t198610 = P14_86599; ({ const Value t198611[] = {glue({TX(1643), ({ const Value t198612[] = {Value(x_86610)}; call(G.n2_3755, undefined, t198612, uint32_t(1)); }), TX(9528), ({ const Value t198613[] = {Value((x_86610 - 0.7))}; call(G.n2_3755, undefined, t198613, uint32_t(1)); }), TX(8859)}), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t198610, NM(1805), SITE(129660), t198611, uint32_t(4)); }); });
} }
(void)({ const Value t198614 = P14_86599; ({ const Value t198615[] = {({ const Value t198616[] = {TX(9529)}; call(G.s_3757, undefined, t198616, uint32_t(1)); }), Value(0.4), TX(1355), Value(0.5)}; invoke(t198614, NM(183), SITE(129661), t198615, uint32_t(4)); }); });
(void)({ const Value t198617 = P14_86599; ({ const Value t198618[] = {({ const Value t198619[] = {TX(9530)}; call(G.s_3757, undefined, t198619, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t198617, NM(183), SITE(129662), t198618, uint32_t(4)); }); });
Value L3_86603 = TX(9531);
(void)({ const Value t198620 = P14_86599; ({ const Value t198621[] = {({ const Value t198622[] = {L3_86603}; call(G.s_3757, undefined, t198622, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t198620, NM(96), SITE(129663), t198621, uint32_t(2)); }); });
(void)({ const Value t198623 = P14_86599; ({ const Value t198624[] = {({ const Value t198625[] = {L3_86603}; call(G.s_3757, undefined, t198625, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t198623, NM(1806), SITE(129664), t198624, uint32_t(4)); }); });
(void)({ const Value t198626 = P14_86599; ({ const Value t198627[] = {({ const Value t198628[] = {L3_86603}; call(G.s_3757, undefined, t198628, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.85)}; invoke(t198626, NM(1805), SITE(129665), t198627, uint32_t(4)); }); });
(void)({ const Value t198629 = P14_86599; ({ const Value t198630[] = {TX(160), ({ const Value t198631[] = {TX(9532)}; call(G.s_3757, undefined, t198631, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t198629, NM(257), SITE(129666), t198630, uint32_t(3)); }); });
for (Walk t198632(listed({Value(60.4), Value(73.4)})); t198632.next();) { Value x_86611 = t198632.now();
{
(void)({ const Value t198633 = P14_86599; ({ const Value t198634[] = {({ const Value t198635[] = {glue({Value((num(x_86611) - 5.0)), TX(9533), add(x_86611, Value(4.6)), TX(9533), add(x_86611, Value(5.6)), TX(9534), add(x_86611, Value(4.0)), TX(9535), Value((num(x_86611) - 4.0)), TX(9536), Value((num(x_86611) - 5.4)), TX(9537)})}; call(G.s_3757, undefined, t198635, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t198633, NM(96), SITE(129667), t198634, uint32_t(2)); }); });
(void)({ const Value t198636 = P14_86599; ({ const Value t198637[] = {TX(4892), ({ const Value t198638[] = {glue({Value((num(x_86611) - 3.6)), TX(9538), add(x_86611, Value(3.4)), TX(9538), add(x_86611, Value(4.0)), TX(9539), add(x_86611, Value(2.8)), TX(9540), Value((num(x_86611) - 2.8)), TX(9541), Value((num(x_86611) - 3.8)), TX(9542)})}; call(G.s_3757, undefined, t198638, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t198636, NM(257), SITE(129668), t198637, uint32_t(3)); }); });
(void)({ const Value t198639 = P14_86599; ({ const Value t198640[] = {({ const Value t198641[] = {glue({Value((num(x_86611) - 1.9)), TX(9543), add(x_86611, Value(1.8)), TX(9543), add(x_86611, Value(1.8)), TX(9544), Value((num(x_86611) - 1.8)), TX(9545)})}; call(G.s_3757, undefined, t198641, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t198639, NM(96), SITE(129669), t198640, uint32_t(2)); }); });
}
}
(void)({ const Value t198642 = P14_86599; ({ const Value t198643[] = {TX(1857), ({ const Value t198644[] = {TX(9546)}; call(G.s_3757, undefined, t198644, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t198642, NM(257), SITE(129670), t198643, uint32_t(3)); }); });
(void)({ const Value t198645 = P14_86599; ({ const Value t198646[] = {TX(2524), ({ const Value t198647[] = {TX(9547)}; call(G.s_3757, undefined, t198647, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t198645, NM(257), SITE(129671), t198646, uint32_t(3)); }); });
Value D9_86604 = ({ const Value t198648[] = {TX(9548)}; call(G.m_3758, undefined, t198648, uint32_t(1)); });
(void)({ const Value t198649 = P14_86599; ({ const Value t198650[] = {D9_86604, TX(1424)}; invoke(t198649, NM(181), SITE(129672), t198650, uint32_t(2)); }); });
(void)({ const Value t198651 = P14_86599; ({ const Value t198652[] = {D9_86604, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t198651, NM(236), SITE(129673), t198652, uint32_t(4)); }); });
(void)({ const Value t198653 = P14_86599; ({ const Value t198654[] = {({ const Value t198655[] = {TX(9549)}; call(G.s_3757, undefined, t198655, uint32_t(1)); }), Value(0.6), TX(1423), Value(0.8)}; invoke(t198653, NM(183), SITE(129674), t198654, uint32_t(4)); }); });
(void)({ const Value t198656 = P14_86599; ({ const Value t198657[] = {({ const Value t198658[] = {TX(9550)}; call(G.s_3757, undefined, t198658, uint32_t(1)); }), Value(0.45), TX(1355), Value(0.4)}; invoke(t198656, NM(1805), SITE(129675), t198657, uint32_t(4)); }); });
(void)({ const Value t198659 = P14_86599; ({ const Value t198660[] = {({ const Value t198661[] = {TX(9551)}; call(G.s_3757, undefined, t198661, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t198659, NM(96), SITE(129676), t198660, uint32_t(2)); }); });
{ double y_86612 = 45.0;
for (; (y_86612 < 65.0); (void)(y_86612 = (y_86612 + 2.1))) {
(void)({ const Value t198663 = P14_86599; ({ const Value t198664[] = {glue({TX(1643), ({ const Value t198665[] = {Value((42.6 + ((y_86612 - 43.0) * 0.14)))}; call(G.n2_3755, undefined, t198665, uint32_t(1)); }), TX(1), ({ const Value t198666[] = {Value(y_86612)}; call(G.n2_3755, undefined, t198666, uint32_t(1)); }), TX(9242), ({ const Value t198667[] = {Value((80.0 + ((y_86612 - 45.0) * 0.36)))}; call(G.n2_3755, undefined, t198667, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t198663, NM(1805), SITE(129677), t198664, uint32_t(4)); }); });
} }
{ double x_86613 = 46.0;
for (; (x_86613 < 85.0); (void)(x_86613 = (x_86613 + 2.6))) {
(void)({ const Value t198669 = P14_86599; ({ const Value t198670[] = {glue({TX(1643), ({ const Value t198671[] = {Value(x_86613)}; call(G.n2_3755, undefined, t198671, uint32_t(1)); }), TX(9552), ({ const Value t198672[] = {Value((x_86613 + 1.6))}; call(G.n2_3755, undefined, t198672, uint32_t(1)); }), TX(9553)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t198669, NM(1805), SITE(129678), t198670, uint32_t(4)); }); });
} }
for (Walk t198673(listed({listed({Value(61.4), Value(45.0), Value(88.4)}), listed({Value(53.8), Value(43.8), Value(87.0)}), listed({Value(46.6), Value(42.8), Value(82.4)})})); t198673.next();) { const Value t198674 = listOf(t198673.now()); Value y_86614 = element(t198674, 0.0); Value a2_86615 = element(t198674, 1.0); Value b_86616 = element(t198674, 2.0);
{
(void)({ const Value t198675 = P14_86599; ({ const Value t198676[] = {({ const Value t198677[] = {glue({a2_86615, TX(1), y_86614, TX(9206), b_86616, TX(1), add(y_86614, Value(0.5)), TX(9206), Value((num(b_86616) - 0.6)), TX(1), Value((num(y_86614) - 1.7)), TX(9206), Value((num(a2_86615) - 0.3)), TX(1), Value((num(y_86614) - 1.9)), TX(9207)})}; call(G.s_3757, undefined, t198677, uint32_t(1)); }), Value((num(y_86614) - 2.0)), add(y_86614, Value(0.5)), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t198675, NM(1806), SITE(129679), t198676, uint32_t(4)); }); });
}
}
(void)({ const Value t198678 = P14_86599; ({ const Value t198679[] = {({ const Value t198680[] = {TX(9554)}; call(G.m_3758, undefined, t198680, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t198678, NM(181), SITE(129680), t198679, uint32_t(2)); }); });
(void)({ const Value t198681 = P14_86599; ({ const Value t198682[] = {({ const Value t198683[] = {TX(9554)}; call(G.m_3758, undefined, t198683, uint32_t(1)); }), Value(45.0), Value(64.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.8), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t198681, NM(236), SITE(129681), t198682, uint32_t(4)); }); });
(void)({ const Value t198684 = P14_86599; ({ const Value t198685[] = {({ const Value t198686[] = {TX(9555)}; call(G.s_3757, undefined, t198686, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(104.0), Value(109.0)}), Value(0.7)}; invoke(t198684, NM(1805), SITE(129682), t198685, uint32_t(4)); }); });
(void)({ const Value t198687 = P14_86599; ({ const Value t198688[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t198687, NM(573), SITE(129683), t198688, uint32_t(4)); }); });
(void)({ const Value t198689 = P14_86599; ({ const Value t198690[] = {({ const Value t198691[] = {TX(9556)}; call(G.m_3758, undefined, t198691, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1416), Value(0.12)}), listed({Value(0.85), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.38)})})}; invoke(t198689, NM(236), SITE(129684), t198690, uint32_t(4)); }); });
(void)({ const Value t198692 = P14_86599; ({ const Value t198693[] = {({ const Value t198694[] = {TX(9557)}; call(G.s_3757, undefined, t198694, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t198692, NM(1805), SITE(129685), t198693, uint32_t(4)); }); });
(void)({ const Value t198695 = P14_86599; ({ const Value t198696[] = {({ const Value t198697[] = {TX(9558)}; call(G.s_3757, undefined, t198697, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t198695, NM(96), SITE(129686), t198696, uint32_t(2)); }); });
for (Walk t198698(listed({Value((-1.0)), Value(1.0)})); t198698.next();) { Value k_86617 = t198698.now();
{
(void)({ const Value t198699 = P14_86599; ({ const Value t198700[] = {({ const Value t198701[] = {Value((num(k_86617) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring3_3760, undefined, t198701, uint32_t(4)); }), TX(1416), Value(0.8)}; invoke(t198699, NM(181), SITE(129687), t198700, uint32_t(3)); }); });
(void)({ const Value t198702 = P14_86599; ({ const Value t198703[] = {({ const Value t198704[] = {Value((num(k_86617) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring3_3760, undefined, t198704, uint32_t(4)); }), TX(1424)}; invoke(t198702, NM(181), SITE(129688), t198703, uint32_t(2)); }); });
(void)({ const Value t198705 = P14_86599; ({ const Value t198706[] = {({ const Value t198707[] = {Value((num(k_86617) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring3_3760, undefined, t198707, uint32_t(4)); }), Value(1.3), TX(1423), Value(1.0)}; invoke(t198705, NM(183), SITE(129689), t198706, uint32_t(4)); }); });
(void)({ const Value t198708 = P14_86599; ({ const Value t198709[] = {({ const Value t198710[] = {Value((num(k_86617) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring3_3760, undefined, t198710, uint32_t(4)); }), Value(0.35), TX(1575), Value(0.7)}; invoke(t198708, NM(183), SITE(129690), t198709, uint32_t(4)); }); });
(void)({ const Value t198711 = P14_86599; ({ const Value t198712[] = {({ const Value t198713[] = {Value((num(k_86617) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring3_3760, undefined, t198713, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t198711, NM(236), SITE(129691), t198712, uint32_t(4)); }); });
}
}
Value U2_86605 = ({ const Value t198714[] = {TX(9559)}; call(G.m_3758, undefined, t198714, uint32_t(1)); });
(void)({ const Value t198715 = P14_86599; ({ const Value t198716[] = {U2_86605, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t198715, NM(181), SITE(129692), t198716, uint32_t(2)); }); });
(void)({ const Value t198717 = P14_86599; ({ const Value t198718[] = {U2_86605, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t198717, NM(236), SITE(129693), t198718, uint32_t(4)); }); });
(void)({ const Value t198719 = P14_86599; ({ const Value t198720[] = {({ const Value t198721[] = {TX(9560)}; call(G.s_3757, undefined, t198721, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t198719, NM(183), SITE(129694), t198720, uint32_t(4)); }); });
(void)({ const Value t198722 = P14_86599; ({ const Value t198723[] = {({ const Value t198724[] = {TX(9561)}; call(G.s_3757, undefined, t198724, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.9)}; invoke(t198722, NM(183), SITE(129695), t198723, uint32_t(4)); }); });
for (Walk t198725(listed({Value(15.0), Value(34.0)})); t198725.next();) { Value x_86618 = t198725.now();
{
(void)({ const Value t198726 = P14_86599; ({ const Value t198727[] = {({ const Value t198728[] = {glue({Value((num(x_86618) - 0.9)), TX(9562), add(x_86618, Value(0.9)), TX(9562), add(x_86618, Value(1.1)), TX(9563), Value((num(x_86618) - 1.1)), TX(9564)})}; call(G.s_3757, undefined, t198728, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t198726, NM(96), SITE(129696), t198727, uint32_t(2)); }); });
(void)({ const Value t198729 = P14_86599; ({ const Value t198730[] = {glue({TX(1643), add(x_86618, Value(1.0)), TX(9565)}), Value(0.4), TX(1424), Value(0.9)}; invoke(t198729, NM(1805), SITE(129697), t198730, uint32_t(4)); }); });
}
}
for (Walk t198731(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t198731.next();) { const Value t198732 = listOf(t198731.now()); Value x_86619 = element(t198732, 0.0); Value y_86620 = element(t198732, 1.0);
(void)({ const Value t198733 = P14_86599; ({ const Value t198734[] = {({ const Value t198735[] = {x_86619, y_86620, Value(0.9)}; call(G.ring3_3760, undefined, t198735, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t198733, NM(1805), SITE(129698), t198734, uint32_t(4)); }); });
}
return undefined;
}
// front 120007
Value w14747(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86697 = c[0]; 
(void)({ const Value t199290 = P14_86697; ({ const Value t199291[] = {({ const Value t199292[] = {TX(9669)}; call(G.s_3757, undefined, t199292, uint32_t(1)); }), TX(1416)}; invoke(t199290, NM(96), SITE(129890), t199291, uint32_t(2)); }); });
(void)({ const Value t199293 = P14_86697; ({ const Value t199294[] = {({ const Value t199295[] = {TX(9670)}; call(G.m_3758, undefined, t199295, uint32_t(1)); }), TX(1416)}; invoke(t199293, NM(181), SITE(129891), t199294, uint32_t(2)); }); });
Value B12_86698 = ({ const Value t199296[] = {G.S72_3768, TX(9671)}; call(G.hull4_3759, undefined, t199296, uint32_t(2)); });
(void)({ const Value t199297 = P14_86697; ({ const Value t199298[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t199297, NM(539), SITE(129892), t199298, uint32_t(3)); }); });
(void)({ const Value t199299 = P14_86697; ({ const Value t199300[] = {({ const Value t199301[] = {TX(9672)}; call(G.m_3758, undefined, t199301, uint32_t(1)); }), TX(1424)}; invoke(t199299, NM(181), SITE(129893), t199300, uint32_t(2)); }); });
(void)({ const Value t199302 = P14_86697; ({ const Value t199303[] = {B12_86698}; invoke(t199302, NM(181), SITE(129894), t199303, uint32_t(1)); }); });
(void)({ const Value t199304[] = {P14_86697, B12_86698, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round10_3762, undefined, t199304, uint32_t(6)); });
(void)({ const Value t199305 = P14_86697; ({ const Value t199306[] = {({ const Value t199307[] = {TX(9673)}; call(G.m_3758, undefined, t199307, uint32_t(1)); }), TX(1424)}; invoke(t199305, NM(181), SITE(129895), t199306, uint32_t(2)); }); });
(void)({ const Value t199308 = P14_86697; ({ const Value t199309[] = {({ const Value t199310[] = {TX(9674)}; call(G.m_3758, undefined, t199310, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t199308, NM(236), SITE(129896), t199309, uint32_t(4)); }); });
(void)({ const Value t199311 = P14_86697; ({ const Value t199312[] = {({ const Value t199313[] = {TX(9675)}; call(G.s_3757, undefined, t199313, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t199311, NM(1805), SITE(129897), t199312, uint32_t(4)); }); });
(void)({ const Value t199314 = P14_86697; ({ const Value t199315[] = {({ const Value t199316[] = {Value(0.0), Value(116.6), Value(15.0), Value(4.6), Value(1.6)}; call(G.box5_3761, undefined, t199316, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t199314, NM(181), SITE(129898), t199315, uint32_t(3)); }); });
(void)({ const Value t199317 = P14_86697; ({ const Value t199318[] = {({ const Value t199319[] = {TX(9676)}; call(G.s_3757, undefined, t199319, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.85)}; invoke(t199317, NM(183), SITE(129899), t199318, uint32_t(4)); }); });
(void)({ const Value t199320 = P14_86697; ({ const Value t199321[] = {({ const Value t199322[] = {TX(9677)}; call(G.s_3757, undefined, t199322, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.85)}; invoke(t199320, NM(183), SITE(129900), t199321, uint32_t(4)); }); });
Value K_86699 = ({ const Value t199323[] = {TX(9678)}; call(G.m_3758, undefined, t199323, uint32_t(1)); });
(void)({ const Value t199324 = P14_86697; ({ const Value t199325[] = {K_86699, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.14)}), listed({Value(0.35), TX(1355), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t199324, NM(236), SITE(129901), t199325, uint32_t(4)); }); });
(void)({ const Value t199326 = P14_86697; ({ const Value t199327[] = {({ const Value t199328[] = {TX(9679)}; call(G.s_3757, undefined, t199328, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.5), TX(1416), Value(0.07)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t199326, NM(1806), SITE(129902), t199327, uint32_t(4)); }); });
(void)({ const Value t199329 = P14_86697; ({ const Value t199330[] = {({ const Value t199331[] = {TX(9680)}; call(G.s_3757, undefined, t199331, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t199329, NM(1805), SITE(129903), t199330, uint32_t(4)); }); });
(void)({ const Value t199332 = P14_86697; ({ const Value t199333[] = {TX(9681), Value(0.5), TX(2505), Value(0.85)}; invoke(t199332, NM(183), SITE(129904), t199333, uint32_t(4)); }); });
(void)({ const Value t199334 = P14_86697; ({ const Value t199335[] = {({ const Value t199336[] = {TX(9682)}; call(G.s_3757, undefined, t199336, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.52)})})}; invoke(t199334, NM(1806), SITE(129905), t199335, uint32_t(4)); }); });
Value L3_86700 = ({ const Value t199337[] = {TX(9683)}; call(G.s_3757, undefined, t199337, uint32_t(1)); });
(void)({ const Value t199338 = P14_86697; ({ const Value t199339[] = {L3_86700, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t199338, NM(96), SITE(129906), t199339, uint32_t(2)); }); });
(void)({ const Value t199340 = P14_86697; ({ const Value t199341[] = {L3_86700, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t199340, NM(1806), SITE(129907), t199341, uint32_t(4)); }); });
(void)({ const Value t199342 = P14_86697; ({ const Value t199343[] = {L3_86700, Value(0.8), TX(1424), Value(0.95)}; invoke(t199342, NM(1805), SITE(129908), t199343, uint32_t(4)); }); });
{ double x_86704 = 38.0;
for (; (x_86704 < 64.0); (void)(x_86704 = (x_86704 + 2.2))) {
(void)({ const Value t199345 = P14_86697; ({ const Value t199346[] = {glue({TX(1643), Value(x_86704), TX(9684), Value((x_86704 + 0.3)), TX(9685)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t199345, NM(1805), SITE(129909), t199346, uint32_t(4)); }); });
} }
(void)({ const Value t199347 = P14_86697; ({ const Value t199348[] = {({ const Value t199349[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring3_3760, undefined, t199349, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t199347, NM(96), SITE(129910), t199348, uint32_t(2)); }); });
(void)({ const Value t199350 = P14_86697; ({ const Value t199351[] = {({ const Value t199352[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring3_3760, undefined, t199352, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.6)}; invoke(t199350, NM(1805), SITE(129911), t199351, uint32_t(4)); }); });
(void)({ const Value t199353 = P14_86697; ({ const Value t199354[] = {TX(8816), ({ const Value t199355[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring3_3760, undefined, t199355, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t199353, NM(257), SITE(129912), t199354, uint32_t(3)); }); });
{ double x_86705 = 38.0;
for (; (x_86705 < 49.0); (void)(x_86705 = (x_86705 + 1.6))) {
{
double h4_86706 = std::sqrt((46.0 - Jpow((x_86705 - 43.0), 2.0)));
(void)({ const Value t199357 = P14_86697; ({ const Value t199358[] = {glue({TX(1643), Value(x_86705), TX(1), Value((58.8 - h4_86706)), TX(9582), Value((58.8 + h4_86706))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t199357, NM(1805), SITE(129913), t199358, uint32_t(4)); }); });
}
} }
(void)({ const Value t199359 = P14_86697; ({ const Value t199360[] = {({ const Value t199361[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring3_3760, undefined, t199361, uint32_t(3)); }), TX(1424)}; invoke(t199359, NM(96), SITE(129914), t199360, uint32_t(2)); }); });
(void)({ const Value t199362 = P14_86697; ({ const Value t199363[] = {TX(180), ({ const Value t199364[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring3_3760, undefined, t199364, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t199362, NM(257), SITE(129915), t199363, uint32_t(3)); }); });
(void)({ const Value t199365 = P14_86697; ({ const Value t199366[] = {({ const Value t199367[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring3_3760, undefined, t199367, uint32_t(3)); }), Value(0.5), TX(1423), Value(0.7)}; invoke(t199365, NM(1805), SITE(129916), t199366, uint32_t(4)); }); });
(void)({ const Value t199368 = P14_86697; ({ const Value t199369[] = {({ const Value t199370[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring3_3760, undefined, t199370, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t199368, NM(96), SITE(129917), t199369, uint32_t(2)); }); });
(void)({ const Value t199371 = P14_86697; ({ const Value t199372[] = {({ const Value t199373[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring3_3760, undefined, t199373, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.6)}; invoke(t199371, NM(1805), SITE(129918), t199372, uint32_t(4)); }); });
(void)({ const Value t199374 = P14_86697; ({ const Value t199375[] = {TX(180), ({ const Value t199376[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring3_3760, undefined, t199376, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t199374, NM(257), SITE(129919), t199375, uint32_t(3)); }); });
(void)({ const Value t199377 = P14_86697; ({ const Value t199378[] = {({ const Value t199379[] = {TX(9686)}; call(G.s_3757, undefined, t199379, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.65)}; invoke(t199377, NM(1805), SITE(129920), t199378, uint32_t(4)); }); });
(void)({ const Value t199380[] = {P14_86697, B12_86698, Value(40.0), Value(51.0), TX(1355), Value(0.42)}; call(G.band3_3763, undefined, t199380, uint32_t(6)); });
Value U2_86701 = ({ const Value t199381[] = {TX(9687)}; call(G.s_3757, undefined, t199381, uint32_t(1)); });
(void)({ const Value t199382 = P14_86697; ({ const Value t199383[] = {U2_86701, TX(1424)}; invoke(t199382, NM(96), SITE(129921), t199383, uint32_t(2)); }); });
(void)({ const Value t199384 = P14_86697; ({ const Value t199385[] = {U2_86701, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(1424), Value(0.0)})})}; invoke(t199384, NM(1806), SITE(129922), t199385, uint32_t(4)); }); });
(void)({ const Value t199386 = P14_86697; ({ const Value t199387[] = {U2_86701, Value(0.4), TX(2505), Value(0.7)}; invoke(t199386, NM(1805), SITE(129923), t199387, uint32_t(4)); }); });
(void)({ const Value t199388 = P14_86697; ({ const Value t199389[] = {({ const Value t199390[] = {TX(9688)}; call(G.s_3757, undefined, t199390, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t199388, NM(96), SITE(129924), t199389, uint32_t(2)); }); });
(void)({ const Value t199391 = P14_86697; ({ const Value t199392[] = {TX(1857), ({ const Value t199393[] = {TX(9689)}; call(G.s_3757, undefined, t199393, uint32_t(1)); })}; invoke(t199391, NM(257), SITE(129925), t199392, uint32_t(2)); }); });
{ double i_86707 = 0.0;
for (; (i_86707 < 5.0); (i_86707 = (i_86707 + 1.0))) {
(void)({ const Value t199395 = P14_86697; ({ const Value t199396[] = {glue({TX(1643), Value((62.4 + (i_86707 * 1.5))), TX(9690)}), Value(0.2), TX(1424), Value(0.3)}; invoke(t199395, NM(1805), SITE(129926), t199396, uint32_t(4)); }); });
} }
(void)({ const Value t199397 = P14_86697; ({ const Value t199398[] = {({ const Value t199399[] = {TX(9688)}; call(G.s_3757, undefined, t199399, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t199397, NM(1805), SITE(129927), t199398, uint32_t(4)); }); });
Value M7_86702 = ({ const Value t199400[] = {TX(9691)}; call(G.m_3758, undefined, t199400, uint32_t(1)); });
(void)({ const Value t199401 = P14_86697; ({ const Value t199402[] = {M7_86702, TX(1424)}; invoke(t199401, NM(181), SITE(129928), t199402, uint32_t(2)); }); });
(void)({ const Value t199403 = P14_86697; ({ const Value t199404[] = {({ const Value t199405[] = {TX(9692)}; call(G.s_3757, undefined, t199405, uint32_t(1)); })}; invoke(t199403, NM(96), SITE(129929), t199404, uint32_t(1)); }); });
(void)({ const Value t199406 = P14_86697; ({ const Value t199407[] = {({ const Value t199408[] = {TX(9692)}; call(G.s_3757, undefined, t199408, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t199406, NM(1806), SITE(129930), t199407, uint32_t(4)); }); });
(void)({ const Value t199409 = P14_86697; ({ const Value t199410[] = {({ const Value t199411[] = {TX(9693)}; call(G.m_3758, undefined, t199411, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t199409, NM(236), SITE(129931), t199410, uint32_t(4)); }); });
{ double y_86708 = 28.2;
for (; (y_86708 < 36.4); (void)(y_86708 = (y_86708 + 1.3))) {
(void)({ const Value t199413 = P14_86697; ({ const Value t199414[] = {glue({TX(9694), Value(y_86708), TX(9695)}), Value(0.25), TX(1424), Value(0.7)}; invoke(t199413, NM(183), SITE(129932), t199414, uint32_t(4)); }); });
} }
(void)({ const Value t199415 = P14_86697; ({ const Value t199416[] = {M7_86702, Value(0.4), TX(2505), Value(0.8)}; invoke(t199415, NM(183), SITE(129933), t199416, uint32_t(4)); }); });
(void)({ const Value t199417[] = {P14_86697, B12_86698, Value(19.0), Value(25.0), TX(1355), Value(0.34)}; call(G.band3_3763, undefined, t199417, uint32_t(6)); });
(void)({ const Value t199418 = P14_86697; ({ const Value t199419[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t199418, NM(573), SITE(129934), t199419, uint32_t(4)); }); });
Value E2_86703 = ({ const Value t199420[] = {TX(9696)}; call(G.m_3758, undefined, t199420, uint32_t(1)); });
(void)({ const Value t199421 = P14_86697; ({ const Value t199422[] = {E2_86703, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t199421, NM(181), SITE(129935), t199422, uint32_t(2)); }); });
(void)({ const Value t199423 = P14_86697; ({ const Value t199424[] = {E2_86703, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t199423, NM(236), SITE(129936), t199424, uint32_t(4)); }); });
(void)({ const Value t199425 = P14_86697; ({ const Value t199426[] = {({ const Value t199427[] = {TX(9697)}; call(G.s_3757, undefined, t199427, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t199425, NM(183), SITE(129937), t199426, uint32_t(4)); }); });
return undefined;
}
// front 121813
Value w14830(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87260 = c[0]; 
(void)({ const Value t202930 = P14_87260; ({ const Value t202931[] = {({ const Value t202932[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box6_3787, undefined, t202932, uint32_t(4)); }), TX(1424)}; invoke(t202930, NM(181), SITE(131145), t202931, uint32_t(2)); }); });
(void)({ const Value t202933 = P14_87260; ({ const Value t202934[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t202933, NM(539), SITE(131146), t202934, uint32_t(3)); }); });
(void)({ const Value t202935 = P14_87260; ({ const Value t202936[] = {({ const Value t202937[] = {G.E56f_3816}; call(G.half2_3782, undefined, t202937, uint32_t(1)); }), TX(1446)}; invoke(t202935, NM(181), SITE(131147), t202936, uint32_t(2)); }); });
(void)({ const Value t202938[] = {P14_87260, ({ const Value t202939[] = {TX(10292)}; call(G.half2_3782, undefined, t202939, uint32_t(1)); }), ({ const Value t202940[] = {TX(10293)}; call(G.half2_3782, undefined, t202940, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane5_3791, undefined, t202938, uint32_t(5)); });
(void)({ const Value t202941 = P14_87260; ({ const Value t202942[] = {({ const Value t202943[] = {TX(10294)}; call(G.shut_3784, undefined, t202943, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t202941, NM(96), SITE(131148), t202942, uint32_t(3)); }); });
(void)({ const Value t202944 = P14_87260; ({ const Value t202945[] = {({ const Value t202946[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box6_3787, undefined, t202946, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t202944, NM(181), SITE(131149), t202945, uint32_t(3)); }); });
Value b_87261 = ({ const Value t202947[] = {TX(10295)}; call(G.half2_3782, undefined, t202947, uint32_t(1)); });
(void)({ const Value t202948 = P14_87260; ({ const Value t202949[] = {b_87261}; invoke(t202948, NM(181), SITE(131150), t202949, uint32_t(1)); }); });
(void)({ const Value t202950 = P14_87260; ({ const Value t202951[] = {b_87261, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.18), TX(1766), Value(0.42)}), listed({Value(0.4), TX(1766), Value(0.04)}), listed({Value(0.62), TX(1355), Value(0.05)}), listed({Value(0.66), TX(1355), Value(0.4)}), listed({Value(0.86), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.02)})})}; invoke(t202950, NM(236), SITE(131151), t202951, uint32_t(4)); }); });
(void)({ const Value t202952 = P14_87260; ({ const Value t202953[] = {b_87261, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.09), TX(1766), Value(0.2)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(0.91), TX(1766), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t202952, NM(1804), SITE(131152), t202953, uint32_t(4)); }); });
(void)({ const Value t202954 = P14_87260; ({ const Value t202955[] = {({ const Value t202956[] = {TX(10296)}; call(G.half2_3782, undefined, t202956, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t202954, NM(181), SITE(131153), t202955, uint32_t(3)); }); });
(void)({ const Value t202957 = P14_87260; ({ const Value t202958[] = {({ const Value t202959[] = {TX(10297)}; call(G.run4_3785, undefined, t202959, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t202957, NM(1805), SITE(131154), t202958, uint32_t(4)); }); });
(void)({ const Value t202960 = P14_87260; ({ const Value t202961[] = {({ const Value t202962[] = {TX(10298)}; call(G.arch2_3783, undefined, t202962, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t202960, NM(183), SITE(131155), t202961, uint32_t(4)); }); });
(void)({ const Value t202963 = P14_87260; ({ const Value t202964[] = {({ const Value t202965[] = {TX(10299)}; call(G.run4_3785, undefined, t202965, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t202963, NM(1805), SITE(131156), t202964, uint32_t(4)); }); });
(void)({ const Value t202966 = P14_87260; ({ const Value t202967[] = {({ const Value t202968[] = {TX(10300)}; call(G.run4_3785, undefined, t202968, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.28)}; invoke(t202966, NM(1805), SITE(131157), t202967, uint32_t(4)); }); });
(void)({ const Value t202969 = P14_87260; ({ const Value t202970[] = {({ const Value t202971[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov2_3786, undefined, t202971, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t202969, NM(236), SITE(131158), t202970, uint32_t(4)); }); });
Value lid6_87262 = ({ const Value t202972[] = {TX(10301)}; call(G.shut_3784, undefined, t202972, uint32_t(1)); });
(void)({ const Value t202973 = P14_87260; ({ const Value t202974[] = {lid6_87262, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.02)})})}; invoke(t202973, NM(1806), SITE(131159), t202974, uint32_t(4)); }); });
(void)({ const Value t202975 = P14_87260; ({ const Value t202976[] = {lid6_87262, Value(0.5), TX(2505), Value(0.75)}; invoke(t202975, NM(1805), SITE(131160), t202976, uint32_t(4)); }); });
if (truthy(({ const Value t202977[] = {P14_87260}; call(G.LIT4_3797, undefined, t202977, uint32_t(1)); }))) {
{
(void)({ const Value t202978 = P14_87260; ({ const Value t202979[] = {({ const Value t202980[] = {TX(10302)}; call(G.shut_3784, undefined, t202980, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t202978, NM(1806), SITE(131161), t202979, uint32_t(4)); }); });
(void)({ const Value t202981 = P14_87260; ({ const Value t202982[] = {({ const Value t202983[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov2_3786, undefined, t202983, uint32_t(3)); }), TX(1424)}; invoke(t202981, NM(96), SITE(131162), t202982, uint32_t(2)); }); });
(void)({ const Value t202984 = P14_87260; ({ const Value t202985[] = {TX(180), ({ const Value t202986[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov2_3786, undefined, t202986, uint32_t(3)); })}; invoke(t202984, NM(257), SITE(131163), t202985, uint32_t(2)); }); });
}
} else {
(void)({ Value t202988; t202988 = ({ const Value t202989 = get(get(P14_87260, NM(112), SITE(131164)), NM(476), SITE(131165)); if (t202989.none()) goto L202987; ({ const Value t202990[] = {made(SHAPE(2051), {TX(180), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t202989, NM(2), SITE(131166), t202990, uint32_t(1)); }); }); L202987: t202988; });
}
(void)({ const Value t202991 = P14_87260; ({ const Value t202992[] = {({ const Value t202993[] = {TX(10303)}; call(G.arch2_3783, undefined, t202993, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.8)}; invoke(t202991, NM(183), SITE(131167), t202992, uint32_t(4)); }); });
(void)({ const Value t202994 = P14_87260; ({ const Value t202995[] = {({ const Value t202996[] = {TX(10304)}; call(G.half2_3782, undefined, t202996, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t202994, NM(236), SITE(131168), t202995, uint32_t(4)); }); });
Value lamp8_87263 = TX(10305);
(void)({ const Value t202997 = P14_87260; ({ const Value t202998[] = {({ const Value t202999[] = {TX(10306)}; call(G.shut_3784, undefined, t202999, uint32_t(1)); }), TX(1424), Value(0.8)}; invoke(t202997, NM(96), SITE(131169), t202998, uint32_t(3)); }); });
(void)({ const Value t203000 = P14_87260; ({ const Value t203001[] = {TX(1857), ({ const Value t203002[] = {lamp8_87263}; call(G.shut_3784, undefined, t203002, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t203000, NM(257), SITE(131170), t203001, uint32_t(3)); }); });
(void)({ const Value t203003 = P14_87260; ({ const Value t203004[] = {TX(8816), ({ const Value t203005[] = {TX(10307)}; call(G.shut_3784, undefined, t203005, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t203003, NM(257), SITE(131171), t203004, uint32_t(3)); }); });
for (Walk t203006(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t203006.next();) { Value x_87264 = t203006.now();
(void)({ const Value t203007 = P14_87260; ({ const Value t203008[] = {glue({TX(1643), x_87264, TX(10308)}), Value(0.3), TX(2532), Value(0.5)}; invoke(t203007, NM(1805), SITE(131172), t203008, uint32_t(4)); }); });
}
(void)({ const Value t203009 = P14_87260; ({ const Value t203010[] = {({ const Value t203011[] = {TX(10309)}; call(G.half2_3782, undefined, t203011, uint32_t(1)); }), TX(1424)}; invoke(t203009, NM(181), SITE(131173), t203010, uint32_t(2)); }); });
(void)({ const Value t203012 = P14_87260; ({ const Value t203013[] = {({ const Value t203014[] = {TX(10310)}; call(G.half2_3782, undefined, t203014, uint32_t(1)); }), TX(2510)}; invoke(t203012, NM(181), SITE(131174), t203013, uint32_t(2)); }); });
(void)({ const Value t203015 = P14_87260; ({ const Value t203016[] = {({ const Value t203017[] = {TX(10311)}; call(G.arch2_3783, undefined, t203017, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t203015, NM(183), SITE(131175), t203016, uint32_t(4)); }); });
(void)({ const Value t203018 = P14_87260; ({ const Value t203019[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t203018, NM(573), SITE(131176), t203019, uint32_t(4)); }); });
(void)({ const Value t203020 = P14_87260; ({ const Value t203021[] = {({ const Value t203022[] = {TX(10312)}; call(G.shut_3784, undefined, t203022, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t203020, NM(96), SITE(131177), t203021, uint32_t(2)); }); });
(void)({ const Value t203023 = P14_87260; ({ const Value t203024[] = {({ const Value t203025[] = {TX(10313)}; call(G.run4_3785, undefined, t203025, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.75)}; invoke(t203023, NM(1805), SITE(131178), t203024, uint32_t(4)); }); });
return undefined;
}
// function 123517
Value w14893(const Call& c) { (void)c;   const Value w_87551 = c.fn->held_()[0]; const Value p_87545 = c.fn->held_()[1];  Value j_87552 = c[0]; 
return Value((Jround((num(({ const Value t206357 = w_87551; ({ const Value t206358[] = {Value(function(w14894, "", 3, {p_87545, j_87552}, 2)), Value(0.0)}; invoke(t206357, NM(498), SITE(132281), t206358, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// dash 123868
Value w14914(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87669 = c[0]; 
(void)({ const Value t206893 = P14_87669; ({ const Value t206894[] = {TX(11064), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t206893, NM(181), SITE(132497), t206894, uint32_t(2)); }); });
(void)({ const Value t206895 = P14_87669; ({ const Value t206896[] = {TX(11065), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t206895, NM(236), SITE(132498), t206896, uint32_t(4)); }); });
Value H6_87670 = TX(11066);
(void)({ const Value t206897 = P14_87669; ({ const Value t206898[] = {H6_87670, TX(1424)}; invoke(t206897, NM(181), SITE(132499), t206898, uint32_t(2)); }); });
(void)({ const Value t206899 = P14_87669; ({ const Value t206900[] = {TX(11067), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t206899, NM(183), SITE(132500), t206900, uint32_t(4)); }); });
(void)({ const Value t206901[] = {P14_87669, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_3861, undefined, t206901, uint32_t(5)); });
(void)({ const Value t206902 = P14_87669; ({ const Value t206903[] = {TX(11068), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t206902, NM(236), SITE(132501), t206903, uint32_t(4)); }); });
(void)({ const Value t206904[] = {P14_87669, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3862, undefined, t206904, uint32_t(6)); });
(void)({ const Value t206905[] = {P14_87669, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3862, undefined, t206905, uint32_t(6)); });
(void)({ const Value t206906 = P14_87669; ({ const Value t206907[] = {({ const Value t206908[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_3836, undefined, t206908, uint32_t(5)); }), TX(1424)}; invoke(t206906, NM(181), SITE(132502), t206907, uint32_t(2)); }); });
(void)({ const Value t206909 = P14_87669; ({ const Value t206910[] = {({ const Value t206911[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_3836, undefined, t206911, uint32_t(5)); }), TX(1424)}; invoke(t206909, NM(181), SITE(132503), t206910, uint32_t(2)); }); });
(void)({ const Value t206912 = P14_87669; ({ const Value t206913[] = {({ const Value t206914[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_3836, undefined, t206914, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t206912, NM(181), SITE(132504), t206913, uint32_t(2)); }); });
for (Walk t206915(listed({Value(30.0), Value(37.2), Value(44.4)})); t206915.next();) { Value x_87671 = t206915.now();
{
(void)({ const Value t206916 = P14_87669; ({ const Value t206917[] = {({ const Value t206918[] = {x_87671, Value((-47.6)), Value(2.9)}; call(G.ell_3835, undefined, t206918, uint32_t(3)); }), TX(1424)}; invoke(t206916, NM(181), SITE(132505), t206917, uint32_t(2)); }); });
(void)({ const Value t206919 = P14_87669; ({ const Value t206920[] = {({ const Value t206921[] = {x_87671, Value((-47.6)), Value(2.9)}; call(G.ell_3835, undefined, t206921, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.7)}; invoke(t206919, NM(183), SITE(132506), t206920, uint32_t(4)); }); });
(void)({ const Value t206922 = P14_87669; ({ const Value t206923[] = {glue({TX(1643), x_87671, TX(11069)}), Value(0.5), TX(2549), Value(0.9)}; invoke(t206922, NM(183), SITE(132507), t206923, uint32_t(4)); }); });
}
}
(void)({ const Value t206924 = P14_87669; ({ const Value t206925[] = {TX(11070), Value(0.5), TX(1424), Value(0.6)}; invoke(t206924, NM(183), SITE(132508), t206925, uint32_t(4)); }); });
(void)({ const Value t206926 = P14_87669; ({ const Value t206927[] = {TX(11071), Value(0.6), TX(1424), Value(0.7)}; invoke(t206926, NM(183), SITE(132509), t206927, uint32_t(4)); }); });
(void)({ const Value t206928[] = {P14_87669, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_3861, undefined, t206928, uint32_t(5)); });
(void)({ const Value t206929[] = {P14_87669, Value(50.0), Value(21.0)}; call(G.mirror7_3841, undefined, t206929, uint32_t(3)); });
return undefined;
}
// rr 125075
Value w14966(const Call& c) { (void)c;     Value x_87957 = c[0]; Value y_87958 = c[1]; Value w_87959 = c[2]; Value h4_87960 = c[3]; Value t208954 = c[4]; if (t208954.undef()) t208954 = Value(1.0); Value r_87961 = t208954; 
return glue({TX(1643), add(x_87957, r_87961), TX(1), y_87958, TX(2502), Value((num(add(x_87957, w_87959)) - num(r_87961))), TX(1), y_87958, TX(8818), add(x_87957, w_87959), TX(1), y_87958, TX(197), add(x_87957, w_87959), TX(1), add(y_87958, r_87961), TX(2502), add(x_87957, w_87959), TX(1), Value((num(add(y_87958, h4_87960)) - num(r_87961))), TX(8818), add(x_87957, w_87959), TX(1), add(y_87958, h4_87960), TX(197), Value((num(add(x_87957, w_87959)) - num(r_87961))), TX(1), add(y_87958, h4_87960), TX(2502), add(x_87957, r_87961), TX(1), add(y_87958, h4_87960), TX(8818), x_87957, TX(1), add(y_87958, h4_87960), TX(197), x_87957, TX(1), Value((num(add(y_87958, h4_87960)) - num(r_87961))), TX(2502), x_87957, TX(1), add(y_87958, r_87961), TX(8818), x_87957, TX(1), y_87958, TX(197), add(x_87957, r_87961), TX(1), y_87958, TX(2503)});
}
// dash 129720
Value w15144(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89130 = c[0]; 
(void)({ const Value t217324 = P14_89130; ({ const Value t217325[] = {({ const Value t217326[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_3787, undefined, t217326, uint32_t(5)); }), TX(1424)}; invoke(t217324, NM(181), SITE(136456), t217325, uint32_t(2)); }); });
(void)({ const Value t217327 = P14_89130; ({ const Value t217328[] = {({ const Value t217329[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_3787, undefined, t217329, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t217327, NM(236), SITE(136457), t217328, uint32_t(4)); }); });
(void)({ const Value t217330 = P14_89130; ({ const Value t217331[] = {({ const Value t217332[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box6_3787, undefined, t217332, uint32_t(4)); }), TX(1424)}; invoke(t217330, NM(181), SITE(136458), t217331, uint32_t(2)); }); });
Value d_89131 = ({ const Value t217333[] = {TX(13140)}; call(G.shut_3784, undefined, t217333, uint32_t(1)); });
(void)({ const Value t217334 = P14_89130; ({ const Value t217335[] = {d_89131, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t217334, NM(181), SITE(136459), t217335, uint32_t(2)); }); });
(void)({ const Value t217336 = P14_89130; ({ const Value t217337[] = {d_89131, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t217336, NM(236), SITE(136460), t217337, uint32_t(4)); }); });
(void)({ const Value t217338 = P14_89130; ({ const Value t217339[] = {({ const Value t217340[] = {TX(13141)}; call(G.shut_3784, undefined, t217340, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t217338, NM(236), SITE(136461), t217339, uint32_t(4)); }); });
(void)({ const Value t217341 = P14_89130; ({ const Value t217342[] = {({ const Value t217343[] = {TX(13142)}; call(G.run4_3785, undefined, t217343, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t217341, NM(183), SITE(136462), t217342, uint32_t(4)); }); });
(void)({ const Value t217344 = P14_89130; ({ const Value t217345[] = {({ const Value t217346[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box6_3787, undefined, t217346, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t217344, NM(181), SITE(136463), t217345, uint32_t(3)); }); });
(void)({ const Value t217347 = P14_89130; ({ const Value t217348[] = {({ const Value t217349[] = {TX(13143)}; call(G.shut_3784, undefined, t217349, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t217347, NM(181), SITE(136464), t217348, uint32_t(2)); }); });
(void)({ const Value t217350 = P14_89130; ({ const Value t217351[] = {({ const Value t217352[] = {TX(13144)}; call(G.shut_3784, undefined, t217352, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t217350, NM(236), SITE(136465), t217351, uint32_t(4)); }); });
(void)({ const Value t217353 = P14_89130; ({ const Value t217354[] = {({ const Value t217355[] = {TX(13145)}; call(G.run4_3785, undefined, t217355, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t217353, NM(183), SITE(136466), t217354, uint32_t(4)); }); });
for (Walk t217356(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t217356.next();) { const Value t217357 = listOf(t217356.now()); Value x_89133 = element(t217357, 0.0); Value k_89134 = element(t217357, 1.0);
{
(void)({ const Value t217358 = P14_89130; ({ const Value t217359[] = {({ const Value t217360[] = {Value((num(x_89133) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box6_3787, undefined, t217360, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t217358, NM(236), SITE(136467), t217359, uint32_t(4)); }); });
for (Walk t217361(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t217361.next();) { Value y_89135 = t217361.now();
(void)({ const Value t217362 = P14_89130; ({ const Value t217363[] = {({ const Value t217364[] = {Value((num(x_89133) - 3.2)), Value((num(y_89135) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box6_3787, undefined, t217364, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t217362, NM(181), SITE(136468), t217363, uint32_t(3)); }); });
}
(void)({ k_89134; undefined; });
}
}
Value c2_89132 = ({ const Value t217365[] = {TX(13146)}; call(G.shut_3784, undefined, t217365, uint32_t(1)); });
(void)({ const Value t217366 = P14_89130; ({ const Value t217367[] = {c2_89132, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t217366, NM(181), SITE(136469), t217367, uint32_t(2)); }); });
(void)({ const Value t217368 = P14_89130; ({ const Value t217369[] = {c2_89132, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t217368, NM(236), SITE(136470), t217369, uint32_t(4)); }); });
if (truthy(get(P14_89130, NM(1805), SITE(136471)))) { (void)({ const Value t217370 = P14_89130; ({ const Value t217371[] = {({ const Value t217372[] = {TX(13147)}; call(G.run4_3785, undefined, t217372, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t217370, NM(183), SITE(136472), t217371, uint32_t(4)); }); });
 }
(void)({ const Value t217373[] = {P14_89130, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_3795, undefined, t217373, uint32_t(7)); });
(void)({ const Value t217374[] = {P14_89130, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_3795, undefined, t217374, uint32_t(7)); });
(void)({ const Value t217375 = P14_89130; ({ const Value t217376[] = {({ const Value t217377[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box6_3787, undefined, t217377, uint32_t(5)); }), TX(1424)}; invoke(t217375, NM(181), SITE(136473), t217376, uint32_t(2)); }); });
(void)({ const Value t217378 = P14_89130; ({ const Value t217379[] = {({ const Value t217380[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box6_3787, undefined, t217380, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t217378, NM(181), SITE(136474), t217379, uint32_t(3)); }); });
(void)({ const Value t217381 = P14_89130; ({ const Value t217382[] = {({ const Value t217383[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box6_3787, undefined, t217383, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t217381, NM(181), SITE(136475), t217382, uint32_t(2)); }); });
{ double k_89136 = 0.0;
for (; (k_89136 < 6.0); (k_89136 = (k_89136 + 1.0))) {
(void)({ const Value t217385 = P14_89130; ({ const Value t217386[] = {({ const Value t217387[] = {Value((45.4 + (k_89136 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box6_3787, undefined, t217387, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t217385, NM(181), SITE(136476), t217386, uint32_t(2)); }); });
} }
(void)({ const Value t217388 = P14_89130; ({ const Value t217389[] = {({ const Value t217390[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box6_3787, undefined, t217390, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t217388, NM(181), SITE(136477), t217389, uint32_t(3)); }); });
(void)({ const Value t217391 = P14_89130; ({ const Value t217392[] = {({ const Value t217393[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov2_3786, undefined, t217393, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217391, NM(181), SITE(136478), t217392, uint32_t(2)); }); });
(void)({ const Value t217394 = P14_89130; ({ const Value t217395[] = {({ const Value t217396[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box6_3787, undefined, t217396, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t217394, NM(181), SITE(136479), t217395, uint32_t(2)); }); });
(void)({ const Value t217397 = P14_89130; ({ const Value t217398[] = {({ const Value t217399[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box6_3787, undefined, t217399, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t217397, NM(181), SITE(136480), t217398, uint32_t(3)); }); });
for (Walk t217400(listed({Value(46.8), Value(65.8)})); t217400.next();) { Value x_89137 = t217400.now();
{
(void)({ const Value t217401 = P14_89130; ({ const Value t217402[] = {({ const Value t217403[] = {x_89137, Value((-52.2)), Value(1.7)}; call(G.ov2_3786, undefined, t217403, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t217401, NM(181), SITE(136481), t217402, uint32_t(2)); }); });
(void)({ const Value t217404 = P14_89130; ({ const Value t217405[] = {({ const Value t217406[] = {x_89137, Value((-52.2)), Value(0.8)}; call(G.ov2_3786, undefined, t217406, uint32_t(3)); }), TX(1424)}; invoke(t217404, NM(181), SITE(136482), t217405, uint32_t(2)); }); });
}
}
(void)({ const Value t217407 = P14_89130; ({ const Value t217408[] = {({ const Value t217409[] = {TX(13148)}; call(G.shut_3784, undefined, t217409, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t217407, NM(236), SITE(136483), t217408, uint32_t(4)); }); });
(void)({ const Value t217410 = P14_89130; ({ const Value t217411[] = {TX(13149), Value(1.4), TX(2531), Value(1.0)}; invoke(t217410, NM(183), SITE(136484), t217411, uint32_t(4)); }); });
(void)({ const Value t217412 = P14_89130; ({ const Value t217413[] = {({ const Value t217414[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov2_3786, undefined, t217414, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t217412, NM(236), SITE(136485), t217413, uint32_t(4)); }); });
return undefined;
}
// at9 131116
Value w15290(const Call& c) { (void)c;     Value x_89882 = c[0]; Value tail3_89883 = c[1]; 
return Value(((num(x_89882) - num(tail3_89883)) * 100.0));
}
// function 131467
Value w15336(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_90077 = c[0]; 
return Value((!truthy(({ const Value t220088 = get(i_90077, NM(1734), SITE(137546)); !truthy(t220088) ? t220088 : Value(!truthy(get(i_90077, NM(860), SITE(137547)))); })) && ({ Value t220089 = get(i_90077, NM(83), SITE(137548)); less(t220089, Value((num(get(get(self, NM(554), SITE(137549)), NM(77), SITE(137550))) - 55.0)), 1); })));
}
// function 131867
Value w15375(const Call& c) { (void)c;   const double way3_90183 = num(c.fn->held_()[0]); const Value chute2_90179 = c.fn->held_()[1]; const double v0_90182 = num(c.fn->held_()[2]);  Value v_90184 = c[0]; 
return Value(({ double t220493 = (less(v_90184, Value(30.0), 0) ? ((num(v_90184) * num(v_90184)) / 24.0) : 0.0); Jmax(t220493, (way3_90183 * (truthy(({ const Value t220492 = chute2_90179; !truthy(t220492) ? t220492 : Value(less(v_90184, Value(v0_90182), 0)); })) ? (num(v_90184) / v0_90182) : (((num(v_90184) * num(v_90184)) / v0_90182) / v0_90182)))); }));
}
// toSim 131871
Value w15378(const Call& c) { Globals& G = *now_; (void)c;     Value r_90193 = c[0]; 
return ({ const Value t220499 = ({ const Value t220497 = G.RULES_4006; ({ const Value t220498[] = {Value(function(w15379, "", 1, {}, 2))}; invoke(t220497, NM(52), SITE(137949), t220498, uint32_t(1)); }); }); ({ const Value t220500[] = {Value(function(w15380, "", 1, {r_90193}, 2))}; invoke(t220499, NM(16), SITE(137950), t220500, uint32_t(1)); }); });
}
// P14 132081
Value f15411(Value u_90347, Value T4_90318, Value side7_90326, Value z_90332, Value w_90311, Value off3_90337, Value E2_90319, Value H6_90333) { Globals& G = *now_; 
Value p_90348 = ({ const Value t220839 = T4_90318; ({ const Value t220840[] = {u_90347, Value(object())}; invoke(t220839, NM(53), SITE(138266), t220840, uint32_t(2)); }); }); Value o_90349 = ({ const Value t220841[] = {({ Obj* t220842 = object(2); copyInto(t220842, p_90348); copyInto(t220842, ({ const Value t220843 = T4_90318; ({ const Value t220844[] = {u_90347, Value(object())}; invoke(t220843, NM(981), SITE(138267), t220844, uint32_t(2)); }); })); Value{t220842}; }), add(Value((less(side7_90326, Value(0.0), 0) ? (30.0 - num(z_90332)) : (num(add(Value((30.0 - num(({ const Value t220845[] = {({ const Value t220846 = w_90311; ({ const Value t220847[] = {u_90347}; invoke(t220846, NM(116), SITE(138268), t220847, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t220845, uint32_t(1)); })))), z_90332)) - 35.6))), off3_90337)}; call(G.bow2_3193, undefined, t220841, uint32_t(2)); });
return listed({Value(({ Value t220849 = ({ Value t220848 = get(p_90348, NM(7), SITE(138269)); add(t220848, Value((std::cos(num(get(p_90348, NM(95), SITE(138270)))) * num(o_90349)))); }); (num(t220849) - num(element(E2_90319, 0.0))); })), Value(({ Value t220852 = add(({ const Value t220850 = w_90311; ({ const Value t220851[] = {u_90347}; invoke(t220850, NM(40), SITE(138271), t220851, uint32_t(1)); }); }), H6_90333); (num(t220852) - num(element(E2_90319, 1.0))); })), Value(({ Value t220854 = ({ Value t220853 = get(p_90348, NM(108), SITE(138272)); add(t220853, Value((std::sin(num(get(p_90348, NM(95), SITE(138273)))) * num(o_90349)))); }); (num(t220854) - num(element(E2_90319, 2.0))); }))});
}
// at 132271
Value w15435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90478 = c[0]; Value o_90479 = c[1]; Value h4_90480 = c[2]; 
Value A3_90481 = get(self, NM(1385), SITE(138447)); Value p_90482 = ({ const Value t221069 = get(A3_90481, NM(1433), SITE(138448)); ({ const Value t221070[] = {s2_90478, ({ const Value t221072 = self; Value t221071 = get(t221072, NM(3272), SITE(138449)); if (!truthy(t221071)) { t221071 = Value(object()); set(t221072, NM(3272), t221071, SITE(138450)); } t221071; })}; invoke(t221069, NM(53), SITE(138451), t221070, uint32_t(2)); }); }); Value e_90483 = get(A3_90481, NM(805), SITE(138452));
return listed({Value(({ Value t221074 = ({ Value t221073 = get(p_90482, NM(7), SITE(138453)); add(t221073, Value((std::cos(num(get(p_90482, NM(95), SITE(138454)))) * num(o_90479)))); }); (num(t221074) - num(element(e_90483, 0.0))); })), Value(({ Value t221075 = add(get(p_90482, NM(8), SITE(138455)), h4_90480); (num(t221075) - num(element(e_90483, 1.0))); })), Value(({ Value t221077 = ({ Value t221076 = get(p_90482, NM(108), SITE(138456)); add(t221076, Value((std::sin(num(get(p_90482, NM(95), SITE(138457)))) * num(o_90479)))); }); (num(t221077) - num(element(e_90483, 2.0))); }))});
}
// constructor 132474
Value w15452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90650 = c[0]; 
(void)({ const Value t221424 = gl_90650; set(self, NM(312), t221424, SITE(138667)); t221424; });
(void)({ const Value t221425 = null; set(self, NM(122), t221425, SITE(138668)); t221425; });
(void)({ const Value t221426 = TX(2); set(self, NM(193), t221426, SITE(138669)); t221426; });
(void)({ const double t221427 = 0.0; set(self, NM(115), Value(t221427), SITE(138670)); t221427; });
(void)({ const double t221428 = 0.0; set(self, NM(1864), Value(t221428), SITE(138671)); t221428; });
(void)({ const Value t221430 = ({ const Value t221429[] = {Value((30.0 * G.MOST13_4034))}; construct(global(NM(510), SITE(138672)), t221429, uint32_t(1)); }); set(self, NM(217), t221430, SITE(138673)); t221430; });
(void)({ const Value t221431 = null; set(self, NM(128), t221431, SITE(138674)); t221431; });
return self;
}
// M42 132971
Value w15476(const Call& c) { (void)c;      
return ({ const Value t221989[] = {Value(16.0)}; construct(global(NM(510), SITE(139178)), t221989, uint32_t(1)); });
}
// all 133047
Value w15479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90892 = c[0]; Value s2_90893 = c[1]; Value box10_90894 = c[2]; Value from3_90895 = c[3]; Value to_90896 = c[4]; Value wide4_90897 = c[5]; Value thin2_90898 = c[6]; 
const Value t222084 = self; needObject(t222084); Value gl_90899 = get(t222084, NM(312), SITE(139276)); Value S37_90900 = get(t222084, NM(601), SITE(139277)); Value sc_90901 = get(A3_90892, NM(1668), SITE(139278)); Value e_90902 = get(A3_90892, NM(805), SITE(139279)); Value use_90904 = Value(function(w15481, "use", 2, {gl_90899, box10_90894, S37_90900, self}, 2)); Value near13_90905 = ({ const Value t222087 = ({ Arr* t222085 = array(1); spread(t222085, ({ const Value t222086 = get(sc_90901, NM(197), SITE(139280)); invoke(t222086, NM(1296), SITE(139281), nullptr, uint32_t(0)); })); Value{t222085}; }); ({ const Value t222088[] = {Value(function(w15482, "", 1, {from3_90895, to_90896}, 2))}; invoke(t222087, NM(52), SITE(139282), t222088, uint32_t(1)); }); });
(void)({ const Value t222089[] = {TX(13417), made(SHAPE(427), {Value(0.0)})}; call(use_90904, undefined, t222089, uint32_t(2)); });
for (Walk t222090(near13_90905); t222090.next();) { Value q2_90912 = t222090.now();
{
(void)({ const Value t222091 = gl_90899; ({ const Value t222092[] = {TX(2491), f15480(q2_90912, e_90902)}; invoke(t222091, NM(179), SITE(139283), t222092, uint32_t(2)); }); });
(void)({ const Value t222093 = gl_90899; ({ const Value t222094[] = {get(q2_90912, NM(78), SITE(139284))}; invoke(t222093, NM(307), SITE(139285), t222094, uint32_t(1)); }); });
for (Walk t222095(get(q2_90912, NM(440), SITE(139286))); t222095.next();) { Value i_90913 = t222095.now();
if (truthy(({ Value t222097; t222097 = ({ const Value t222098 = i_90913; if (t222098.none()) goto L222096; get(t222098, NM(253), SITE(139287)); }); L222096: t222097; }))) {
(void)({ const Value t222099 = gl_90899; ({ const Value t222100[] = {get(i_90913, NM(253), SITE(139288))}; invoke(t222099, NM(307), SITE(139289), t222100, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_90892, NM(3303), SITE(139290)), NM(805), SITE(139291)))) {
{
(void)({ const Value t222101 = gl_90899; ({ const Value t222102[] = {TX(2491), ({ const Value t222103 = get(get(A3_90892, NM(3303), SITE(139292)), NM(805), SITE(139293)); ({ const Value t222104[] = {Value(function(w15483, "", 2, {e_90902}, 2))}; invoke(t222103, NM(16), SITE(139294), t222104, uint32_t(1)); }); })}; invoke(t222101, NM(179), SITE(139295), t222102, uint32_t(2)); }); });
(void)({ const Value t222105 = gl_90899; ({ const Value t222106[] = {TX(1763), get(get(get(A3_90892, NM(3303), SITE(139296)), NM(171), SITE(139297)), NM(181), SITE(139298)), Value((num(get(get(get(A3_90892, NM(3303), SITE(139299)), NM(171), SITE(139300)), NM(115), SITE(139301))) * 6.0))}; invoke(t222105, NM(790), SITE(139302), t222106, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_90892, NM(4), SITE(139303)), NM(92), SITE(139304)))) {
(void)f4205(A3_90892);
}
(void)({ const Value t222107[] = {TX(13418), made(SHAPE(2142), {Value(0.0)})}; call(use_90904, undefined, t222107, uint32_t(2)); });
for (Walk t222108(near13_90905); t222108.next();) { Value q2_90916 = t222108.now();
{
(void)({ const Value t222109 = gl_90899; ({ const Value t222110[] = {TX(2491), f15480(q2_90916, e_90902)}; invoke(t222109, NM(179), SITE(139305), t222110, uint32_t(2)); }); });
for (Walk t222111(get(q2_90916, NM(440), SITE(139306))); t222111.next();) { Value i_90917 = t222111.now();
if (truthy(({ Value t222113; t222113 = ({ const Value t222114 = i_90917; if (t222114.none()) goto L222112; get(t222114, NM(444), SITE(139307)); }); L222112: t222113; }))) {
(void)({ const Value t222115 = gl_90899; ({ const Value t222116[] = {get(i_90917, NM(444), SITE(139308))}; invoke(t222115, NM(307), SITE(139309), t222116, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t222117 = gl_90899; ({ const Value t222118[] = {TX(2787), Value(1.0)}; invoke(t222117, NM(179), SITE(139310), t222118, uint32_t(2)); }); });
for (Walk t222119(near13_90905); t222119.next();) { Value q2_90918 = t222119.now();
if (truthy(({ const Value t222128 = get(q2_90918, NM(412), SITE(139311)); !truthy(t222128) ? t222128 : ({ const Value t222121 = q2_90918; Value t222120 = get(t222121, NM(1145), SITE(139312)); if (t222120.none()) { t222120 = ({ const Value t222126 = ({ const Value t222122 = get(A3_90892, NM(4), SITE(139314)); ({ const Value t222123[] = {get(q2_90918, NM(77), SITE(139315)), ({ Value t222125 = get(q2_90918, NM(77), SITE(139316)); add(t222125, ({ const Value t222124 = get(q2_90918, NM(58), SITE(139317)); truthy(t222124) ? t222124 : Value(100.0); })); }), TX(56)}; invoke(t222122, NM(74), SITE(139318), t222123, uint32_t(3)); }); }); ({ const Value t222127[] = {Value(function(w15484, "", 1, {}, 2))}; invoke(t222126, NM(55), SITE(139319), t222127, uint32_t(1)); }); }); set(t222121, NM(1145), t222120, SITE(139313)); } t222120; }); }))) {
{
Value o2_90920 = f15480(q2_90918, e_90902);
(void)({ const Value t222129 = gl_90899; ({ const Value t222130[] = {TX(2491), listed({element(o2_90920, 0.0), Value(({ Value t222131 = element(o2_90920, 1.0); (num(t222131) - (truthy(get(gl_90899, NM(345), SITE(139320))) ? 1.2 : 0.35)); })), element(o2_90920, 2.0)})}; invoke(t222129, NM(179), SITE(139321), t222130, uint32_t(2)); }); });
(void)({ const Value t222132 = gl_90899; ({ const Value t222133[] = {get(q2_90918, NM(412), SITE(139322))}; invoke(t222132, NM(307), SITE(139323), t222133, uint32_t(1)); }); });
}
}
}
(void)({ const Value t222134[] = {TX(13419)}; call(use_90904, undefined, t222134, uint32_t(1)); });
for (Walk t222135(near13_90905); t222135.next();) { Value q2_90921 = t222135.now();
{
bool on13_90922 = false;
for (Walk t222136(get(q2_90921, NM(440), SITE(139324))); t222136.next();) { Value i_90923 = t222136.now();
if (truthy(({ const Value t222140 = ({ Value t222138; t222138 = ({ const Value t222139 = i_90923; if (t222139.none()) goto L222137; get(t222139, NM(2554), SITE(139325)); }); L222137: t222138; }); !truthy(t222140) ? t222140 : get(i_90923, NM(122), SITE(139326)); }))) {
{
if (!on13_90922) {
{
(void)({ const Value t222141 = gl_90899; ({ const Value t222142[] = {TX(2491), f15480(q2_90921, e_90902)}; invoke(t222141, NM(179), SITE(139327), t222142, uint32_t(2)); }); });
(void)(on13_90922 = true);
}
}
(void)({ const Value t222143 = gl_90899; ({ const Value t222144[] = {get(i_90923, NM(122), SITE(139328))}; invoke(t222143, NM(919), SITE(139329), t222144, uint32_t(1)); }); });
(void)({ const Value t222145 = gl_90899; ({ const Value t222146[] = {get(i_90923, NM(2554), SITE(139330))}; invoke(t222145, NM(307), SITE(139331), t222146, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_90897)) {
{
for (Walk t222147(near13_90905); t222147.next();) { Value q2_90924 = t222147.now();
if (truthy(({ const Value t222150 = ({ const Value t222148 = get(q2_90924, NM(833), SITE(139332)); !truthy(t222148) ? t222148 : get(q2_90924, NM(3265), SITE(139333)); }); !truthy(t222150) ? t222150 : Value(({ Value t222149 = get(q2_90924, NM(77), SITE(139334)); less(t222149, add(s2_90893, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t222151 = gl_90899; ({ const Value t222152[] = {get(q2_90924, NM(3265), SITE(139335))}; invoke(t222151, NM(919), SITE(139336), t222152, uint32_t(1)); }); });
(void)({ const Value t222153 = gl_90899; ({ const Value t222154[] = {TX(2491), f15480(q2_90924, e_90902)}; invoke(t222153, NM(179), SITE(139337), t222154, uint32_t(2)); }); });
(void)({ const Value t222155 = gl_90899; ({ const Value t222156[] = {get(q2_90924, NM(833), SITE(139338))}; invoke(t222155, NM(307), SITE(139339), t222156, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t222157[] = {TX(13420), made(SHAPE(1441), {thin2_90898})}; call(use_90904, undefined, t222157, uint32_t(2)); });
for (Walk t222158(near13_90905); t222158.next();) { Value q2_90925 = t222158.now();
{
(void)({ const Value t222159 = gl_90899; ({ const Value t222160[] = {TX(2491), f15480(q2_90925, e_90902)}; invoke(t222159, NM(179), SITE(139340), t222160, uint32_t(2)); }); });
if (truthy(get(q2_90925, NM(3171), SITE(139341)))) {
(void)({ const Value t222161 = gl_90899; ({ const Value t222162[] = {get(q2_90925, NM(3171), SITE(139342))}; invoke(t222161, NM(307), SITE(139343), t222162, uint32_t(1)); }); });
}
for (Walk t222163(get(q2_90925, NM(440), SITE(139344))); t222163.next();) { Value i_90926 = t222163.now();
if (truthy(({ Value t222165; t222165 = ({ const Value t222166 = i_90926; if (t222166.none()) goto L222164; get(t222166, NM(1035), SITE(139345)); }); L222164: t222165; }))) {
{
if (truthy(get(i_90926, NM(122), SITE(139346)))) {
(void)({ const Value t222167 = gl_90899; ({ const Value t222168[] = {get(i_90926, NM(122), SITE(139347))}; invoke(t222167, NM(919), SITE(139348), t222168, uint32_t(1)); }); });
}
(void)({ const Value t222169 = gl_90899; ({ const Value t222170[] = {get(i_90926, NM(1035), SITE(139349))}; invoke(t222169, NM(307), SITE(139350), t222170, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_90901, NM(2636), SITE(139351)))) {
{
(void)({ const Value t222171 = gl_90899; ({ const Value t222172[] = {({ const Value t222173 = get(sc_90901, NM(1321), SITE(139352)); ({ const Value t222174[] = {get(sc_90901, NM(2636), SITE(139353))}; invoke(t222173, NM(176), SITE(139354), t222174, uint32_t(1)); }); })}; invoke(t222171, NM(919), SITE(139355), t222172, uint32_t(1)); }); });
for (Walk t222175(({ const Value t222176 = get(sc_90901, NM(621), SITE(139356)); invoke(t222176, NM(1296), SITE(139357), nullptr, uint32_t(0)); })); t222175.next();) { Value q2_90927 = t222175.now();
if (truthy(({ const Value t222178 = ({ const Value t222177 = get(q2_90927, NM(3171), SITE(139358)); !truthy(t222177) ? t222177 : Value(less(add(get(q2_90927, NM(77), SITE(139359)), Value(200.0)), from3_90895, 1)); }); !truthy(t222178) ? t222178 : Value(less(get(q2_90927, NM(77), SITE(139360)), to_90896, 0)); }))) {
{
(void)({ const Value t222179 = gl_90899; ({ const Value t222180[] = {TX(2491), f15480(q2_90927, e_90902)}; invoke(t222179, NM(179), SITE(139361), t222180, uint32_t(2)); }); });
(void)({ const Value t222181 = gl_90899; ({ const Value t222182[] = {get(q2_90927, NM(3171), SITE(139362))}; invoke(t222181, NM(307), SITE(139363), t222182, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t222183 = get(A3_90892, NM(1447), SITE(139364)); ({ const Value t222184[] = {e_90902, Value((truthy(wide4_90897) ? 200.0 : 70.0))}; invoke(t222183, NM(3204), SITE(139365), t222184, uint32_t(2)); }); });
(void)({ const Value t222185 = get(A3_90892, NM(125), SITE(139366)); ({ const Value t222186[] = {e_90902}; invoke(t222185, NM(3204), SITE(139367), t222186, uint32_t(1)); }); });
Value o_90906 = get(A3_90892, NM(979), SITE(139368)); Value l_90907 = (truthy(get(o_90906, NM(846), SITE(139372))) ? ({ Arr* t222187 = array(2); spread(t222187, get(o_90906, NM(183), SITE(139369))); t222187->push(get(o_90906, NM(846), SITE(139370))); Value{t222187}; }) : get(o_90906, NM(183), SITE(139371)));
if (truthy(lengthOf(l_90907, SITE(139373)))) {
{
(void)({ const Value t222188[] = {TX(13421)}; call(use_90904, undefined, t222188, uint32_t(1)); });
for (Walk t222189(l_90907); t222189.next();) { Value q2_90928 = t222189.now();
{
if ((({ Value t222190 = get(q2_90928, NM(217), SITE(139374)); less(t222190, Value((num(from3_90895) - num(s2_90893))), 0); }) || ({ Value t222191 = get(q2_90928, NM(217), SITE(139375)); less(t222191, Value((num(to_90896) - num(s2_90893))), 1); }))) {
continue;
}
Value turn5_90929 = ({ const Value t222192[] = {get(q2_90928, NM(95), SITE(139376)), get(q2_90928, NM(169), SITE(139377)), get(q2_90928, NM(544), SITE(139378))}; call(G.turnOf2_3624, undefined, t222192, uint32_t(3)); });
if (truthy(get(A3_90892, NM(12), SITE(139379)))) {
{ double i_90930 = 0.0;
for (; (i_90930 < 3.0); (i_90930 = (i_90930 + 1.0))) {
(void)({ const Value t222194 = turn5_90929; const Value t222195 = Value(i_90930); const Value t222196 = element(t222194, t222195); const double t222197 = (num(t222196) * (-1.0)); put(t222194, t222195, Value(t222197)); t222197; });
} }
}
(void)({ const Value t222198 = gl_90899; ({ const Value t222199[] = {get(get(q2_90928, NM(221), SITE(139380)), NM(1321), SITE(139381))}; invoke(t222198, NM(919), SITE(139382), t222199, uint32_t(1)); }); });
(void)({ const Value t222200 = gl_90899; ({ const Value t222201[] = {TX(1857), turn5_90929}; invoke(t222200, NM(179), SITE(139383), t222201, uint32_t(2)); }); });
(void)({ const Value t222202 = gl_90899; ({ const Value t222203[] = {TX(13422), ({ const Value t222207 = ({ Value t222205; t222205 = ({ const Value t222206 = get(q2_90928, NM(3087), SITE(139384)); if (t222206.none()) goto L222204; get(t222206, NM(95), SITE(139385)); }); L222204: t222205; }); truthy(t222207) ? t222207 : G.NONE5_4056; })}; invoke(t222202, NM(179), SITE(139386), t222203, uint32_t(2)); }); });
(void)({ const Value t222208 = gl_90899; ({ const Value t222209[] = {TX(13423), ({ const Value t222213 = ({ Value t222211; t222211 = ({ const Value t222212 = get(q2_90928, NM(3087), SITE(139387)); if (t222212.none()) goto L222210; get(t222212, NM(96), SITE(139388)); }); L222210: t222211; }); truthy(t222213) ? t222213 : G.NONE5_4056; })}; invoke(t222208, NM(179), SITE(139389), t222209, uint32_t(2)); }); });
(void)({ const Value t222214 = gl_90899; ({ const Value t222215[] = {TX(2491), f15480(q2_90928, e_90902)}; invoke(t222214, NM(179), SITE(139390), t222215, uint32_t(2)); }); });
(void)({ const Value t222216 = gl_90899; ({ const Value t222217[] = {get(get(q2_90928, NM(221), SITE(139391)), NM(1733), SITE(139392))}; invoke(t222216, NM(307), SITE(139393), t222217, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// beam 133317
Value w15510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_91065 = c[0]; Value A3_91066 = c[1]; Value K_91067 = c[2]; Value L3_91068 = c[3]; 
return (truthy(({ const Value t222717 = ({ const Value t222716[] = {o_91065}; call(G.unlit_4067, undefined, t222716, uint32_t(1)); }); truthy(t222717) ? t222717 : Value((less(get(o_91065, NM(122), SITE(139891)), Value(2.0), 1) && !truthy(get(o_91065, NM(928), SITE(139892))))); })) ? Value(0.0) : ({ const Value t222714[] = {L3_91068, ({ const Value t222715[] = {get(get(A3_91066, NM(4), SITE(139887)), NM(106), SITE(139888)), Value(991.0), Value(double(i32(num(get(o_91065, NM(49), SITE(139889)))) | i32(0.0)))}; call(G.hash_226, undefined, t222715, uint32_t(3)); }), get(K_91067, NM(1371), SITE(139890))}; call(G.driver2_1668, undefined, t222714, uint32_t(3)); }));
}
// draw 133527
Value w15531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91244 = c[0]; 
Value g_91245 = get(gl_91244, NM(236), SITE(140153));
if (!truthy(get(self, NM(115), SITE(140154)))) {
return undefined;
}
(void)({ const Value t223029 = g_91245; ({ const Value t223030[] = {Value(false)}; invoke(t223029, NM(1675), SITE(140155), t223030, uint32_t(1)); }); });
(void)({ const Value t223031 = gl_91244; ({ const Value t223032[] = {TX(2379)}; invoke(t223031, NM(599), SITE(140156), t223032, uint32_t(1)); }); });
(void)({ const Value t223033 = g_91245; ({ const Value t223034[] = {element(get(get(get(get(gl_91244, NM(221), SITE(140157)), NM(857), SITE(140158)), NM(853), SITE(140159)), NM(53), SITE(140160)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t223033, NM(1676), SITE(140161), t223034, uint32_t(4)); }); });
(void)({ const Value t223035 = gl_91244; ({ const Value t223036[] = {TX(2379), get(self, NM(95), SITE(140162)), get(self, NM(115), SITE(140163))}; invoke(t223035, NM(790), SITE(140164), t223036, uint32_t(3)); }); });
(void)({ const Value t223037 = g_91245; ({ const Value t223038[] = {Value(true)}; invoke(t223037, NM(1675), SITE(140165), t223038, uint32_t(1)); }); });
return undefined;
}
// function 133934
Value w15553(const Call& c) { Globals& G = *now_; (void)c;     Value o_91353 = c[0]; 
return ({ const Value t223295[] = {o_91353, Value(0.7)}; call(G.put4_4109, undefined, t223295, uint32_t(2)); });
}
// function 134400
Value w15606(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91523 = c.fn->held_()[0]; const Value st4_91489 = c.fn->held_()[1]; const Value s2_91492 = c.fn->held_()[2];   
return ({ const Value t224341 = get(self, NM(2101), SITE(141292)); ({ const Value t224342[] = {self, K_91523, st4_91489, s2_91492}; invoke(t224341, NM(74), SITE(141293), t224342, uint32_t(4)); }); });
}
// function 134753
Value w15640(const Call& c) { (void)c;     Value l2_91856 = c[0]; 
return Value((equal(get(l2_91856, NM(56), SITE(141834)), TX(180)) || equal(get(l2_91856, NM(56), SITE(141835)), TX(1491))));
}
// also 135655
Value w15735(const Call& c) { (void)c;     Value P14_92301 = c[0]; Value near13_92302 = c[1]; Value far7_92303 = c[2]; 
(void)({ const Value t226196 = P14_92301; ({ const Value t226197[] = {({ const Value t226198 = far7_92303; ({ const Value t226199[] = {TX(13548)}; invoke(t226198, NM(221), SITE(142508), t226199, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t226196, NM(181), SITE(142509), t226197, uint32_t(2)); }); });
(void)({ const Value t226200 = P14_92301; ({ const Value t226201[] = {({ const Value t226202 = far7_92303; ({ const Value t226203[] = {TX(13549)}; invoke(t226202, NM(221), SITE(142510), t226203, uint32_t(1)); }); }), TX(1424)}; invoke(t226200, NM(181), SITE(142511), t226201, uint32_t(2)); }); });
{ double y_92304 = (-26.4);
for (; (y_92304 > (-33.0)); (void)(y_92304 = (y_92304 - 1.8))) {
(void)({ const Value t226205 = P14_92301; ({ const Value t226206[] = {({ const Value t226207 = far7_92303; ({ const Value t226208[] = {listed({listed({Value(69.0), Value(y_92304)}), listed({Value(76.2), Value((y_92304 - 0.4))})}), Value(false)}; invoke(t226207, NM(221), SITE(142512), t226208, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t226205, NM(183), SITE(142513), t226206, uint32_t(4)); }); });
} }
return undefined;
}
// clip 138014
Value w15935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_93077 = c[0]; Value u_93078 = c[1]; 
Value K_93079 = get(p_93077, NM(442), SITE(144204)); Value n3_93080 = lengthOf(K_93079, SITE(144205));
double i_93081 = 0.0;
while ((({ double t228838 = i_93081; (t228838 < (num(n3_93080) - 2.0)); }) && less(get(element(K_93079, (i_93081 + 1.0)), NM(122), SITE(144206)), u_93078, 2))) {
(i_93081 = (i_93081 + 1.0));
}
Value a2_93082 = element(K_93079, i_93081); Value b_93083 = element(K_93079, (i_93081 + 1.0)); double h4_93084 = ({ Value t228839 = get(b_93083, NM(122), SITE(144207)); (num(t228839) - num(get(a2_93082, NM(122), SITE(144208)))); }); Value f3_93085 = ({ const Value t228840[] = {Value(((num(u_93078) - num(get(a2_93082, NM(122), SITE(144209)))) / h4_93084))}; call(G.clamp18_4206, undefined, t228840, uint32_t(1)); }); Value z_93086 = element(K_93079, (i_93081 - 1.0)); Value e_93087 = element(K_93079, (i_93081 + 2.0)); double f22_93088 = (num(f3_93085) * num(f3_93085)); double f32_93089 = (f22_93088 * num(f3_93085));
{ double j_93090 = 0.0;
for (; (j_93090 < 15.0); (j_93090 = (j_93090 + 1.0))) {
{
Value v0_93091 = ({ Value t228842 = get(a2_93082, NM(167), SITE(144210)); element(t228842, j_93090); }); Value v1_93092 = ({ Value t228843 = get(b_93083, NM(167), SITE(144211)); element(t228843, j_93090); }); double d_93093 = ((num(v1_93092) - num(v0_93091)) / h4_93084);
double m0_93094 = 0.0; double m1_93095 = 0.0;
if (truthy(z_93086)) {
{
double q2_93097 = ({ double t228846 = (num(v0_93091) - num(({ Value t228844 = get(z_93086, NM(167), SITE(144212)); element(t228844, j_93090); }))); (t228846 / ({ Value t228845 = get(a2_93082, NM(122), SITE(144213)); (num(t228845) - num(get(z_93086, NM(122), SITE(144214)))); })); });
if (((q2_93097 * d_93093) > 0.0)) {
(void)(m0_93094 = (((2.0 * q2_93097) * d_93093) / (q2_93097 + d_93093)));
}
}
}
if (truthy(e_93087)) {
{
double q2_93098 = ({ double t228849 = (num(({ Value t228847 = get(e_93087, NM(167), SITE(144215)); element(t228847, j_93090); })) - num(v1_93092)); (t228849 / ({ Value t228848 = get(e_93087, NM(122), SITE(144216)); (num(t228848) - num(get(b_93083, NM(122), SITE(144217)))); })); });
if (((q2_93098 * d_93093) > 0.0)) {
(void)(m1_93095 = (((2.0 * q2_93098) * d_93093) / (q2_93098 + d_93093)));
}
}
}
double v_93096 = ({ double t228853 = ({ double t228852 = ({ double t228851 = ((((2.0 * f32_93089) - (3.0 * f22_93088)) + 1.0) * num(v0_93091)); (t228851 + ({ double t228850 = (num(add(Value((f32_93089 - (2.0 * f22_93088))), f3_93085)) * h4_93084); (t228850 * m0_93094); })); }); (t228852 + (((3.0 * f22_93088) - (2.0 * f32_93089)) * num(v1_93092))); }); (t228853 + (((f32_93089 - f22_93088) * h4_93084) * m1_93095)); });
if (({ double t228854 = j_93090; (t228854 < G.N7_4241); })) {
(void)({ Value t228856 = get(self, NM(115), SITE(144218)); ({ const double t228855 = v_93096; put(t228856, Value(j_93090), Value(t228855)); t228855; }); });
} else {
if ((j_93090 == 13.0)) {
(void)({ const Value t228857 = add(get(p_93077, NM(7), SITE(144219)), Value(v_93096)); set(self, NM(7), t228857, SITE(144220)); t228857; });
} else {
(void)({ const double t228858 = v_93096; set(self, NM(644), Value(t228858), SITE(144221)); t228858; });
}
}
}
} }
(void)({ Value t228860 = get(self, NM(115), SITE(144222)); ({ const double t228859 = 0.0; put(t228860, Value(G.N7_4241), Value(t228859)); t228859; }); });
if (truthy(get(p_93077, NM(457), SITE(144223)))) {
(void)({ const Value t228861 = get(self, NM(77), SITE(144224)); ({ const Value t228862[] = {get(self, NM(115), SITE(144225))}; invoke(t228861, NM(179), SITE(144226), t228862, uint32_t(1)); }); });
} else {
(void)({ const Value t228863 = self; ({ const Value t228864[] = {Value((num(u_93078) / 0.25))}; invoke(t228863, NM(400), SITE(144227), t228864, uint32_t(1)); }); });
}
(void)({ const Value t228865 = (less(f3_93085, Value(0.5), 0) ? get(a2_93082, NM(2469), SITE(144228)) : get(b_93083, NM(2469), SITE(144229))); set(self, NM(2469), t228865, SITE(144230)); t228865; });
return undefined;
}
// opening 139665
Value w16025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93771 = c[0]; Value ox_93772 = c[1]; Value y_93773 = c[2]; Value k_93774 = c[3]; 
Value q2_93775 = get(self, NM(851), SITE(146216)); const Value t231131 = listOf(get(self, NM(538), SITE(146217))); Value sx_93776 = element(t231131, 0.0); Value sy_93777 = element(t231131, 1.0);
(void)({ const Value t231132 = x_93771; invoke(t231132, NM(31), SITE(146218), nullptr, uint32_t(0)); });
(void)({ const Value t231133 = x_93771; invoke(t231133, NM(159), SITE(146219), nullptr, uint32_t(0)); });
(void)({ const Value t231134 = self; ({ const Value t231135[] = {x_93771, ox_93772, y_93773, k_93774}; invoke(t231134, NM(1081), SITE(146220), t231135, uint32_t(4)); }); });
(void)({ const Value t231136 = TX(252); set(x_93771, NM(25), t231136, SITE(146221)); t231136; });
(void)({ const Value t231137 = x_93771; invoke(t231137, NM(161), SITE(146222), nullptr, uint32_t(0)); });
(void)({ const Value t231138 = x_93771; invoke(t231138, NM(31), SITE(146223), nullptr, uint32_t(0)); });
(void)({ const Value t231139 = x_93771; invoke(t231139, NM(290), SITE(146224), nullptr, uint32_t(0)); });
(void)({ const Value t231140 = TX(13749); set(x_93771, NM(25), t231140, SITE(146225)); t231140; });
(void)({ const Value t231141 = x_93771; ({ const Value t231142[] = {f16026(get(q2_93775, NM(222), SITE(146226)), ox_93772, k_93774), Value(f16027(Value((num(get(q2_93775, NM(13), SITE(146227))) - 0.05)), y_93773, k_93774)), Value((({ Value t231143 = get(q2_93775, NM(223), SITE(146228)); (num(t231143) - num(get(q2_93775, NM(222), SITE(146229)))); }) * num(k_93774))), Value(((({ Value t231144 = get(q2_93775, NM(13), SITE(146230)); (num(t231144) - num(get(q2_93775, NM(655), SITE(146231)))); }) - 0.02) * num(k_93774)))}; invoke(t231141, NM(44), SITE(146232), t231142, uint32_t(4)); }); });
(void)({ const Value t231145 = TX(82); set(x_93771, NM(157), t231145, SITE(146233)); t231145; });
(void)({ const Value t231146 = TX(82); set(x_93771, NM(156), t231146, SITE(146234)); t231146; });
for (Walk t231147(listed({listed({TX(1521), Value(0.19)}), listed({TX(3891), Value(0.15)})})); t231147.next();) { const Value t231148 = listOf(t231147.now()); Value c2_93782 = element(t231148, 0.0); Value w_93783 = element(t231148, 1.0);
{
(void)({ const Value t231149 = c2_93782; set(x_93771, NM(158), t231149, SITE(146235)); t231149; });
(void)({ const double t231150 = (num(w_93783) * num(k_93774)); set(x_93771, NM(162), Value(t231150), SITE(146236)); t231150; });
(void)({ const Value t231151 = x_93771; invoke(t231151, NM(159), SITE(146237), nullptr, uint32_t(0)); });
(void)({ const Value t231152 = x_93771; ({ const Value t231153[] = {f16026(add(sx_93776, Value(0.3)), ox_93772, k_93774), Value(f16027(Value((num(sy_93777) - 0.12)), y_93773, k_93774))}; invoke(t231152, NM(166), SITE(146238), t231153, uint32_t(2)); }); });
(void)({ const Value t231154 = x_93771; ({ const Value t231155[] = {f16026(Value((num(sx_93776) - 0.1)), ox_93772, k_93774), Value(f16027(Value((num(sy_93777) - 0.17)), y_93773, k_93774))}; invoke(t231154, NM(165), SITE(146239), t231155, uint32_t(2)); }); });
(void)({ const Value t231156 = x_93771; ({ const Value t231157[] = {f16026(Value((num(sx_93776) - 0.27)), ox_93772, k_93774), Value(f16027(add(sy_93777, Value(0.38)), y_93773, k_93774))}; invoke(t231156, NM(165), SITE(146240), t231157, uint32_t(2)); }); });
(void)({ const Value t231158 = x_93771; invoke(t231158, NM(163), SITE(146241), nullptr, uint32_t(0)); });
(void)({ const double t231159 = ((num(w_93783) * 0.72) * num(k_93774)); set(x_93771, NM(162), Value(t231159), SITE(146242)); t231159; });
(void)({ const Value t231160 = x_93771; invoke(t231160, NM(159), SITE(146243), nullptr, uint32_t(0)); });
(void)({ const Value t231161 = x_93771; ({ const Value t231162[] = {f16026(Value((num(sx_93776) - 0.3)), ox_93772, k_93774), Value(f16027(add(sy_93777, Value(0.58)), y_93773, k_93774))}; invoke(t231161, NM(166), SITE(146244), t231162, uint32_t(2)); }); });
(void)({ const Value t231163 = x_93771; ({ const Value t231164[] = {f16026(Value((num(sx_93776) - 0.31)), ox_93772, k_93774), Value(f16027(add(sy_93777, Value(0.64)), y_93773, k_93774))}; invoke(t231163, NM(165), SITE(146245), t231164, uint32_t(2)); }); });
(void)({ const Value t231165 = x_93771; invoke(t231165, NM(163), SITE(146246), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t231166 = TX(3914); set(x_93771, NM(158), t231166, SITE(146247)); t231166; });
(void)({ const double t231167 = Jmax(1.0, (0.03 * num(k_93774))); set(x_93771, NM(162), Value(t231167), SITE(146248)); t231167; });
(void)({ const Value t231168 = x_93771; invoke(t231168, NM(159), SITE(146249), nullptr, uint32_t(0)); });
(void)({ const Value t231169 = x_93771; ({ const Value t231170[] = {f16026(add(sx_93776, Value(0.5)), ox_93772, k_93774), Value(f16027(add(sy_93777, Value(0.12)), y_93773, k_93774))}; invoke(t231169, NM(166), SITE(146250), t231170, uint32_t(2)); }); });
(void)({ const Value t231171 = x_93771; ({ const Value t231172[] = {f16026(add(sx_93776, Value(0.37)), ox_93772, k_93774), Value(f16027(add(sy_93777, Value(0.45)), y_93773, k_93774))}; invoke(t231171, NM(165), SITE(146251), t231172, uint32_t(2)); }); });
(void)({ const Value t231173 = x_93771; invoke(t231173, NM(163), SITE(146252), nullptr, uint32_t(0)); });
(void)({ const Value t231174 = TX(2629); set(x_93771, NM(25), t231174, SITE(146253)); t231174; });
(void)({ const Value t231175 = x_93771; invoke(t231175, NM(159), SITE(146254), nullptr, uint32_t(0)); });
(void)({ const Value t231176 = x_93771; ({ const Value t231177[] = {f16026(add(get(q2_93775, NM(223), SITE(146255)), Value(0.1)), ox_93772, k_93774), Value(f16027(add(get(q2_93775, NM(655), SITE(146256)), Value(0.02)), y_93773, k_93774))}; invoke(t231176, NM(166), SITE(146257), t231177, uint32_t(2)); }); });
(void)({ const Value t231178 = x_93771; ({ const Value t231179[] = {f16026(add(sx_93776, Value(0.6)), ox_93772, k_93774), Value(f16027(get(q2_93775, NM(655), SITE(146258)), y_93773, k_93774))}; invoke(t231178, NM(165), SITE(146259), t231179, uint32_t(2)); }); });
(void)({ const Value t231180 = x_93771; ({ const Value t231181[] = {f16026(add(sx_93776, Value(0.66)), ox_93772, k_93774), Value(f16027(Value((num(sy_93777) - 0.05)), y_93773, k_93774))}; invoke(t231180, NM(165), SITE(146260), t231181, uint32_t(2)); }); });
(void)({ const Value t231182 = x_93771; ({ const Value t231183[] = {f16026(add(get(q2_93775, NM(223), SITE(146261)), Value(0.1)), ox_93772, k_93774), Value(f16027(Value((num(sy_93777) - 0.2)), y_93773, k_93774))}; invoke(t231182, NM(165), SITE(146262), t231183, uint32_t(2)); }); });
(void)({ const Value t231184 = x_93771; invoke(t231184, NM(161), SITE(146263), nullptr, uint32_t(0)); });
(void)({ const Value t231186 = ({ const Value t231185 = get(self, NM(1021), SITE(146264)); truthy(t231185) ? t231185 : G.FILL2_4204; }); set(x_93771, NM(25), t231186, SITE(146265)); t231186; });
(void)({ const Value t231187 = x_93771; ({ const Value t231188[] = {f16026(Value((num(get(q2_93775, NM(222), SITE(146266))) - 0.1)), ox_93772, k_93774), Value(f16027(add(get(q2_93775, NM(528), SITE(146267)), Value(0.045)), y_93773, k_93774)), Value(((({ Value t231189 = get(q2_93775, NM(223), SITE(146268)); (num(t231189) - num(get(q2_93775, NM(222), SITE(146269)))); }) + 0.2) * num(k_93774))), Value((0.06 * num(k_93774)))}; invoke(t231187, NM(44), SITE(146270), t231188, uint32_t(4)); }); });
(void)({ const Value t231190 = TX(4111); set(x_93771, NM(25), t231190, SITE(146271)); t231190; });
(void)({ const Value t231191 = x_93771; ({ const Value t231192[] = {f16026(Value((num(get(q2_93775, NM(222), SITE(146272))) - 0.1)), ox_93772, k_93774), Value(f16027(add(get(q2_93775, NM(528), SITE(146273)), Value(0.045)), y_93773, k_93774)), Value(((({ Value t231193 = get(q2_93775, NM(223), SITE(146274)); (num(t231193) - num(get(q2_93775, NM(222), SITE(146275)))); }) + 0.2) * num(k_93774))), Value((0.06 * num(k_93774)))}; invoke(t231191, NM(44), SITE(146276), t231192, uint32_t(4)); }); });
(void)({ const Value t231194 = x_93771; invoke(t231194, NM(38), SITE(146277), nullptr, uint32_t(0)); });
(void)({ const Value t231195 = x_93771; invoke(t231195, NM(159), SITE(146278), nullptr, uint32_t(0)); });
(void)({ const Value t231196 = self; ({ const Value t231197[] = {x_93771, ox_93772, y_93773, k_93774}; invoke(t231196, NM(1081), SITE(146279), t231197, uint32_t(4)); }); });
(void)({ const Value t231199 = ({ const Value t231198 = self; invoke(t231198, NM(484), SITE(146280), nullptr, uint32_t(0)); }); set(x_93771, NM(158), t231199, SITE(146281)); t231199; });
(void)({ const double t231200 = 1.0; set(x_93771, NM(162), Value(t231200), SITE(146282)); t231200; });
(void)({ const Value t231201 = TX(82); set(x_93771, NM(156), t231201, SITE(146283)); t231201; });
(void)({ const Value t231202 = x_93771; invoke(t231202, NM(163), SITE(146284), nullptr, uint32_t(0)); });
(void)({ const Value t231203 = x_93771; invoke(t231203, NM(38), SITE(146285), nullptr, uint32_t(0)); });
return undefined;
}
// at 140586
Value w16092(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94250 = c[0]; Value q2_94251 = c[1]; Value x_94252 = c[2]; Value side7_94253 = c[3]; Value up6_94254 = c[4]; 
return ({ const Value t232487 = get(A3_94250, NM(1433), SITE(147392)); ({ const Value t232488[] = {add(get(q2_94251, NM(53), SITE(147393)), x_94252), add(({ const Value t232489 = get(q2_94251, NM(84), SITE(147394)); truthy(t232489) ? t232489 : Value(0.0); }), side7_94253), up6_94254}; invoke(t232487, NM(826), SITE(147395), t232488, uint32_t(3)); }); });
}
// able 140943
Value w16114(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_4117, undefined, nullptr, uint32_t(0));
}
// mood 141336
Value w16173(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94684 = c[0]; Value dt_94685 = c[1]; 
double u_94686 = Jmin(1.0, ({ Value t233508 = ({ const Value t233503 = get(t_94684, NM(1755), SITE(148409)); truthy(t233503) ? t233503 : Value(0.0); }); (num(t233508) / num(({ const Value t233507 = ({ Value t233505; t233505 = ({ const Value t233506 = get(self, NM(1433), SITE(148410)); if (t233506.none()) goto L233504; get(t233506, NM(1704), SITE(148411)); }); L233504: t233505; }); truthy(t233507) ? t233507 : Value(402.0); }))); })); double to_94687 = ((less(get(t_94684, NM(1756), SITE(148414)), Value(4.0), 3) || equal(get(t_94684, NM(1756), SITE(148415)), Value(3.0))) ? 0.95 : (equal(get(t_94684, NM(1756), SITE(148413)), Value(2.0)) ? (0.45 + (0.4 * u_94686)) : (equal(get(t_94684, NM(1756), SITE(148412)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t233515 = ({ Value t233514 = ({ const Value t233509 = get(self, NM(1104), SITE(148416)); !t233509.none() ? t233509 : Value(0.16); }); add(t233514, Value(({ double t233513 = (to_94687 - num(({ const Value t233510 = get(self, NM(1104), SITE(148417)); !t233510.none() ? t233510 : Value(0.16); }))); (t233513 * (1.0 - std::exp(({ double t233512 = (-num(dt_94685)); (t233512 * (less(Value(to_94687), ({ const Value t233511 = get(self, NM(1104), SITE(148418)); !t233511.none() ? t233511 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(1104), t233515, SITE(148419)); t233515; });
return get(self, NM(1104), SITE(148420));
}
// h 142109
Value w16245(const Call& c) { (void)c;     Value s2_94973 = c[0]; 
return ({ const Value t234566 = Value(toStr(s2_94973)); ({ const Value t234567[] = {regex(TX(13830), "g"), Value(function(w16246, "", 1, {}, 2))}; invoke(t234566, NM(1537), SITE(149412), t234567, uint32_t(2)); }); });
}
// function 143626
Value w16411(const Call& c) { (void)c;   const Value g_95462 = c.fn->held_()[0]; const Value s2_95461 = c.fn->held_()[1];   
{ try {
(void)({ const Value t236524 = g_95462; invoke(t236524, NM(3562), SITE(151366), nullptr, uint32_t(0)); });
(void)({ const Value t236525 = s2_95461; invoke(t236525, NM(3562), SITE(151367), nullptr, uint32_t(0)); });
}
 catch (Thrown& t236523) { (void)t236523; 
} }
return undefined;
}
// function 143749
Value w16447(const Call& c) { (void)c;     Value e_95528 = c[0]; 
return Value((({ double t236883 = ({ Value t236880 = ({ const Value t236876 = e_95528; ({ const Value t236877[] = {TX(205), TX(1799), TX(14001)}; invoke(t236876, NM(53), SITE(151600), t236877, uint32_t(3)); }); }); (num(t236880) * num(({ Value t236879 = ({ Value t236878 = get(e_95528, NM(3663), SITE(151601)); add(t236878, get(e_95528, NM(3664), SITE(151602))); }); add(t236879, Value((0.2 * num(get(e_95528, NM(263), SITE(151603)))))); }))); }); (t236883 * num(({ const Value t236881 = e_95528; ({ const Value t236882[] = {Value(60.0), Value(185.0)}; invoke(t236881, NM(395), SITE(151604), t236882, uint32_t(2)); }); }))); }) * 0.6));
}
// function 144085
Value w16710(const Call& c) { (void)c;     Value e_95799 = c[0]; 
return Value((({ Value t238601 = ({ Value t238597 = ({ Value t238596 = get(e_95799, NM(326), SITE(152429)); add(t238596, Value((0.9 * num(get(e_95799, NM(3664), SITE(152430)))))); }); add(t238597, Value((0.5 * num(get(e_95799, NM(3663), SITE(152431)))))); }); (num(t238601) * num(({ const Value t238600 = ({ const Value t238598 = e_95799; ({ const Value t238599[] = {TX(88), TX(1746), TX(7993), TX(199)}; invoke(t238598, NM(53), SITE(152432), t238599, uint32_t(4)); }); }); truthy(t238600) ? t238600 : Value(0.2); }))); }) * 1.2));
}
// function 144117
Value w16739(const Call& c) { Globals& G = *now_; (void)c;     Value e_95828 = c[0]; 
return Value((({ double t238779 = ({ double t238776 = ({ Value t238773 = ({ const Value t238770 = e_95828; ({ const Value t238771[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t238770, NM(395), SITE(152535), t238771, uint32_t(3)); }); }); (num(t238773) * num(({ const Value t238772[] = {get(e_95828, NM(104), SITE(152536)), Value(22.0), Value(27.0)}; call(G.up4_4411, undefined, t238772, uint32_t(3)); }))); }); (t238776 * num(({ const Value t238774 = e_95828; ({ const Value t238775[] = {Value(4.0), Value(14.0)}; invoke(t238774, NM(377), SITE(152537), t238775, uint32_t(2)); }); }))); }); (t238779 * num(({ const Value t238777 = e_95828; ({ const Value t238778[] = {TX(52), TX(182), TX(1854)}; invoke(t238777, NM(53), SITE(152538), t238778, uint32_t(3)); }); }))); }) * 2.0));
}
// function 144121
Value w16743(const Call& c) { (void)c;     Value e_95832 = c[0]; 
return Value(({ double t238809 = ({ Value t238806 = ({ const Value t238803 = e_95832; ({ const Value t238804[] = {TX(1854), TX(3334), TX(1761)}; invoke(t238803, NM(53), SITE(152553), t238804, uint32_t(3)); }); }); (num(t238806) * num(({ Value t238805 = get(e_95832, NM(326), SITE(152554)); add(t238805, Value((0.6 * num(get(e_95832, NM(3664), SITE(152555)))))); }))); }); (t238809 * num(({ const Value t238807 = e_95832; ({ const Value t238808[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t238807, NM(395), SITE(152556), t238808, uint32_t(3)); }); }))); }));
}
// function 144134
Value w16755(const Call& c) { (void)c;     Value e_95844 = c[0]; 
return Value((({ double t238895 = ({ Value t238892 = ({ const Value t238888 = e_95844; ({ const Value t238889[] = {TX(14018), TX(2047)}; invoke(t238888, NM(53), SITE(152599), t238889, uint32_t(2)); }); }); (num(t238892) * num(({ const Value t238890 = e_95844; ({ const Value t238891[] = {Value((-2.0)), Value(3.0)}; invoke(t238890, NM(377), SITE(152600), t238891, uint32_t(2)); }); }))); }); (t238895 * num(add(Value(0.3), ({ const Value t238893 = e_95844; ({ const Value t238894[] = {Value(35.0), Value(200.0)}; invoke(t238893, NM(395), SITE(152601), t238894, uint32_t(2)); }); })))); }) * 1.4));
}
// clear 144166
Value w16792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t239153 = 0.0; set(self, NM(122), Value(t239153), SITE(152753)); t239153; });
(void)({ const Value t239154 = Value(array()); set(self, NM(790), t239154, SITE(152754)); t239154; });
(void)({ const Value t239155 = Value(array()); set(self, NM(1947), t239155, SITE(152755)); t239155; });
(void)({ const Value t239156 = construct(global(NM(396), SITE(152756)), nullptr, uint32_t(0)); set(self, NM(2876), t239156, SITE(152757)); t239156; });
(void)({ const Value t239157 = construct(global(NM(396), SITE(152758)), nullptr, uint32_t(0)); set(self, NM(12), t239157, SITE(152759)); t239157; });
(void)({ const Value t239158 = construct(global(NM(396), SITE(152760)), nullptr, uint32_t(0)); set(self, NM(3667), t239158, SITE(152761)); t239158; });
(void)({ const Value t239159 = Value(array()); set(self, NM(3668), t239159, SITE(152762)); t239159; });
(void)({ const double t239160 = 0.0; set(self, NM(3347), Value(t239160), SITE(152763)); t239160; });
(void)({ const double t239161 = 0.0; set(self, NM(494), Value(t239161), SITE(152764)); t239161; });
(void)({ const double t239163 = (8.0 + (20.0 * num(({ const Value t239162 = self; invoke(t239162, NM(1269), SITE(152765), nullptr, uint32_t(0)); })))); set(self, NM(458), Value(t239163), SITE(152766)); t239163; });
(void)({ const double t239164 = 0.0; set(self, NM(523), Value(t239164), SITE(152767)); t239164; });
(void)({ const double t239165 = (-9.0); set(self, NM(91), Value(t239165), SITE(152768)); t239165; });
(void)({ const double t239166 = (-1000000000.0); set(self, NM(3669), Value(t239166), SITE(152769)); t239166; });
(void)({ const bool t239167 = false; set(self, NM(3670), Value(t239167), SITE(152770)); t239167; });
(void)({ const Value t239168 = null; set(self, NM(1647), t239168, SITE(152771)); t239168; });
(void)({ const double t239169 = (-1000000000.0); set(self, NM(1338), Value(t239169), SITE(152772)); t239169; });
(void)({ const double t239170 = (-1000000000.0); set(self, NM(2818), Value(t239170), SITE(152773)); t239170; });
(void)({ const Value t239171 = Value(array()); set(self, NM(86), t239171, SITE(152774)); t239171; });
(void)({ const Value t239172 = null; set(self, NM(216), t239172, SITE(152775)); t239172; });
(void)({ const double t239173 = 0.0; set(self, NM(797), Value(t239173), SITE(152776)); t239173; });
(void)({ const double t239174 = 0.0; set(self, NM(3660), Value(t239174), SITE(152777)); t239174; });
(void)({ const Value t239175 = Value(object()); set(self, NM(1977), t239175, SITE(152778)); t239175; });
(void)({ const Value t239176 = Value(object()); set(self, NM(3671), t239176, SITE(152779)); t239176; });
(void)({ const double t239177 = 0.0; set(self, NM(3672), Value(t239177), SITE(152780)); t239177; });
(void)({ const Value t239178 = null; set(self, NM(3673), t239178, SITE(152781)); t239178; });
(void)({ const Value t239179 = null; set(self, NM(379), t239179, SITE(152782)); t239179; });
(void)({ const double t239181 = (70.0 + (90.0 * num(({ const Value t239180 = self; invoke(t239180, NM(1269), SITE(152783), nullptr, uint32_t(0)); })))); set(self, NM(388), Value(t239181), SITE(152784)); t239181; });
(void)({ const Value t239182 = Value(array()); set(self, NM(208), t239182, SITE(152785)); t239182; });
(void)({ const double t239183 = 3.0; set(self, NM(857), Value(t239183), SITE(152786)); t239183; });
(void)({ const Value t239185 = ({ const Value t239184 = get(self, NM(1755), SITE(152787)); !t239184.none() ? t239184 : Value(0.0); }); set(self, NM(1755), t239185, SITE(152788)); t239185; });
return undefined;
}
// gem 144614
Value w16854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96119 = c[0]; 
Value t_96120 = get(self, NM(122), SITE(153565)); Value e_96121 = get(self, NM(216), SITE(153566));
if (truthy(({ const Value t240032 = ({ const bool t240031 = less(get(self, NM(523), SITE(153567)), Value(1.0), 0); t240031 ? Value(t240031) : get(o_96119, NM(2322), SITE(153568)); }); truthy(t240032) ? t240032 : get(e_96121, NM(453), SITE(153569)); }))) {
{
(void)({ const Value t240033 = null; set(self, NM(3673), t240033, SITE(153570)); t240033; });
return undefined;
}
}
if (equal(get(self, NM(3673), SITE(153571)), null)) {
(void)({ const Value t240037 = ({ Value t240036 = add(add(t_96120, Value(Jmax(0.0, (num(add(({ const Value t240034 = get(self, NM(3695), SITE(153572)); !t240034.none() ? t240034 : Value((-1000000000.0)); }), Value(420.0))) - num(t_96120))))), Value(280.0)); add(t240036, Value((300.0 * num(({ const Value t240035 = self; invoke(t240035, NM(1269), SITE(153573), nullptr, uint32_t(0)); }))))); }); set(self, NM(3673), t240037, SITE(153574)); t240037; });
}
if (less(t_96120, get(self, NM(3673), SITE(153575)), 0)) {
return undefined;
}
Value W8_96122 = Value(array());
Value sum5_96123 = Value(0.0);
for (Keys t240038(G.VOX_4417); t240038.next();) { Value v_96125 = t240038.now();
if (truthy(({ const Value t240042 = get(element(element(G.VOX_4417, v_96125), 7.0), NM(3685), SITE(153576)); !truthy(t240042) ? t240042 : Value(((num(t_96120) - num(({ const Value t240041 = ({ const Value t240039 = get(self, NM(12), SITE(153577)); ({ const Value t240040[] = {v_96125}; invoke(t240039, NM(176), SITE(153578), t240040, uint32_t(1)); }); }); !t240041.none() ? t240041 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_96126 = ({ const Value t240043 = self; ({ const Value t240044[] = {v_96125}; invoke(t240043, NM(1889), SITE(153579), t240044, uint32_t(1)); }); });
if (less(w_96126, Value(0.1), 1)) {
{
(void)({ const Value t240045 = W8_96122; ({ const Value t240046[] = {listed({v_96125, w_96126})}; invoke(t240045, NM(2), SITE(153580), t240046, uint32_t(1)); }); });
(void)(sum5_96123 = add(sum5_96123, w_96126));
}
}
}
}
}
(void)({ const Value t240048 = add(t_96120, Value((truthy(lengthOf(W8_96122, SITE(153582))) ? (420.0 + (480.0 * num(({ const Value t240047 = self; invoke(t240047, NM(1269), SITE(153581), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(3673), t240048, SITE(153583)); t240048; });
if (!truthy(lengthOf(W8_96122, SITE(153584)))) {
return undefined;
}
double q2_96124 = ({ Value t240050 = ({ const Value t240049 = self; invoke(t240049, NM(1269), SITE(153585), nullptr, uint32_t(0)); }); (num(t240050) * num(sum5_96123)); });
for (Walk t240051(W8_96122); t240051.next();) { const Value t240052 = listOf(t240051.now()); Value v_96127 = element(t240052, 0.0); Value w_96128 = element(t240052, 1.0);
if (((q2_96124 = (q2_96124 - num(w_96128))) <= 0.0)) {
{
(void)({ const Value t240053 = get(self, NM(12), SITE(153586)); ({ const Value t240054[] = {v_96127, t_96120}; invoke(t240053, NM(179), SITE(153587), t240054, uint32_t(2)); }); });
(void)({ const Value t240055 = t_96120; set(self, NM(3695), t240055, SITE(153588)); t240055; });
(void)({ const Value t240056 = self; ({ const Value t240057[] = {v_96127, Value(1.0)}; invoke(t240056, NM(17), SITE(153589), t240057, uint32_t(2)); }); });
(void)({ Value t240059; t240059 = ({ const Value t240060 = self; const Value t240061 = get(t240060, NM(1913), SITE(153590)); if (t240061.none()) goto L240058; ({ const Value t240062[] = {made(SHAPE(2302), {t_96120, v_96127})}; call(t240061, t240060, t240062, uint32_t(1)); }); }); L240058: t240059; });
break;
}
}
}
return undefined;
}
// landOf2 144796
Value w16870(const Call& c) { Globals& G = *now_; (void)c;     Value l_96205 = c[0]; 
return (truthy(({ const Value t240358 = G.LANDS4_4428; ({ const Value t240359[] = {l_96205}; invoke(t240358, NM(277), SITE(153895), t240359, uint32_t(1)); }); })) ? l_96205 : ({ const Value t240357 = element(G.ALSO_4429, l_96205); truthy(t240357) ? t240357 : TX(35); }));
}
// tune 145212
Value w16910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_96355 = c[0]; 
bool close3_96356 = less(get(self, NM(197), SITE(154447)), Value(0.02), 1); Value soon2_96357 = ({ const bool t240975 = close3_96356; t240975 ? Value(t240975) : ({ const Value t240973 = listed({TX(206), TX(205), TX(2748), TX(26), TX(204), TX(656), TX(657), TX(658)}); ({ const Value t240974[] = {state4_96355}; invoke(t240973, NM(277), SITE(154448), t240974, uint32_t(1)); }); }); }); Value m3_96358 = get(self, NM(939), SITE(154449));
if (less(get(self, NM(2331), SITE(154450)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t240979 = ({ const bool t240976 = !truthy(m3_96358); !t240976 ? Value(t240976) : soon2_96357; }); !truthy(t240979) ? t240979 : Value(({ Value t240978 = get(self, NM(122), SITE(154451)); less(t240978, ({ const Value t240977 = get(self, NM(3722), SITE(154452)); !t240977.none() ? t240977 : Value((-1.0)); }), 1); })); }))) {
{
Value k_96359 = ({ const Value t240980 = self; invoke(t240980, NM(919), SITE(154453), nullptr, uint32_t(0)); });
if (!truthy(k_96359)) {
return undefined;
}
Value l_96360 = ({ const Value t240981 = get(element(get(self, NM(3707), SITE(154454)), k_96359), NM(431), SITE(154455)); truthy(t240981) ? t240981 : listed({Value(0.0)}); });
(void)({ const Value t240984 = made(SHAPE(2333), {k_96359, (truthy(get(self, NM(1328), SITE(154458))) ? Value(0.0) : element(l_96360, double(i32(({ Value t240983 = ({ const Value t240982 = self; invoke(t240982, NM(1269), SITE(154456), nullptr, uint32_t(0)); }); (num(t240983) * num(lengthOf(l_96360, SITE(154457)))); })) | i32(0.0)))), Value(true)}); set(self, NM(939), t240984, SITE(154459)); t240984; });
(void)({ const bool t240985 = false; set(self, NM(1328), Value(t240985), SITE(154460)); t240985; });
if (truthy(({ const Value t240986 = self; invoke(t240986, NM(3629), SITE(154461), nullptr, uint32_t(0)); }))) {
(void)({ const Value t240987 = self; ({ const Value t240988[] = {add(TX(14115), k_96359)}; invoke(t240987, NM(1208), SITE(154462), t240988, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t240989 = m3_96358; !truthy(t240989) ? t240989 : Value(close3_96356); }))) {
{
(void)({ const Value t240990 = null; set(self, NM(928), t240990, SITE(154463)); t240990; });
if (truthy(get(m3_96358, NM(856), SITE(154464)))) {
{
if (truthy(({ const Value t240992 = get(self, NM(182), SITE(154465)); !truthy(t240992) ? t240992 : Value(!truthy(({ const Value t240991 = self; invoke(t240991, NM(790), SITE(154466), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t240993 = false; set(m3_96358, NM(856), Value(t240993), SITE(154467)); t240993; });
(void)({ const Value t240994 = get(self, NM(122), SITE(154468)); set(m3_96358, NM(100), t240994, SITE(154469)); t240994; });
(void)({ const double t240998 = ({ Value t240997 = ({ Value t240996 = get(self, NM(122), SITE(154470)); add(t240996, get(({ Value t240995 = get(self, NM(3707), SITE(154471)); element(t240995, get(m3_96358, NM(135), SITE(154472))); }), NM(77), SITE(154473))); }); (num(t240997) - num(get(m3_96358, NM(53), SITE(154474)))); }); set(m3_96358, NM(504), Value(t240998), SITE(154475)); t240998; });
(void)({ Value t241000; t241000 = ({ const Value t241001 = self; const Value t241002 = get(t241001, NM(1913), SITE(154476)); if (t241002.none()) goto L240999; ({ const Value t241003[] = {made(SHAPE(2334), {get(self, NM(122), SITE(154477)), get(m3_96358, NM(135), SITE(154478)), get(m3_96358, NM(53), SITE(154479))})}; call(t241002, t241001, t241003, uint32_t(1)); }); }); L240999: t241000; });
(void)({ const Value t241004 = self; ({ const Value t241005[] = {m3_96358}; invoke(t241004, NM(915), SITE(154480), t241005, uint32_t(1)); }); });
}
} else {
if (({ Value t241006 = get(self, NM(122), SITE(154481)); less(t241006, add(get(m3_96358, NM(504), SITE(154482)), Value(1.4)), 1); })) {
{
(void)({ const Value t241007 = null; set(self, NM(939), t241007, SITE(154483)); t241007; });
(void)({ const bool t241008 = true; set(self, NM(1328), Value(t241008), SITE(154484)); t241008; });
}
}
}
}
} else {
if (truthy(({ const Value t241010 = ({ const Value t241009 = m3_96358; !truthy(t241009) ? t241009 : Value(!close3_96356); }); !truthy(t241010) ? t241010 : Value(!truthy(get(m3_96358, NM(856), SITE(154485)))); }))) {
{
(void)({ const Value t241012 = self; Value t241011 = get(t241012, NM(928), SITE(154486)); if (t241011.none()) { t241011 = get(self, NM(122), SITE(154488)); set(t241012, NM(928), t241011, SITE(154487)); } t241011; });
if ((({ Value t241013 = get(self, NM(122), SITE(154489)); (num(t241013) - num(get(self, NM(928), SITE(154490)))); }) > 2.5)) {
{
(void)({ const Value t241014 = self; ({ const Value t241015[] = {Value(0.5)}; invoke(t241014, NM(3712), SITE(154491), t241015, uint32_t(1)); }); });
(void)({ const Value t241016 = null; set(self, NM(928), t241016, SITE(154492)); t241016; });
}
}
}
}
}
}
return undefined;
}
// sing 145269
static Sleeper g16922(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_96386 = c[0]; 
if (!truthy(({ const Value t241077 = self; invoke(t241077, NM(790), SITE(154540), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t241078 = self; invoke(t241078, NM(3449), SITE(154541), nullptr, uint32_t(0)); });
Value c2_96387 = get(self, NM(1992), SITE(154542)); Value t0_96388 = get(self, NM(122), SITE(154543)); Value buf2_96389 = (co_await Wait{({ const Value t241079 = self; ({ const Value t241080[] = {add(TX(14115), get(m3_96386, NM(135), SITE(154544)))}; invoke(t241079, NM(3647), SITE(154545), t241080, uint32_t(1)); }); })});
if (truthy(({ const Value t241081 = get(m3_96386, NM(2132), SITE(154546)); truthy(t241081) ? t241081 : Value(!equal(get(self, NM(939), SITE(154547)), m3_96386)); }))) {
co_return undefined;
}
if ((!truthy(buf2_96389) || !equal(c2_96387, get(self, NM(1992), SITE(154548))))) {
{
(void)({ const Value t241082 = null; set(self, NM(939), t241082, SITE(154549)); t241082; });
(void)({ const Value t241083 = add(get(self, NM(122), SITE(154550)), Value(15.0)); set(self, NM(3722), t241083, SITE(154551)); t241083; });
co_return undefined;
}
}
Value s2_96390 = ({ const Value t241084 = c2_96387; invoke(t241084, NM(3648), SITE(154552), nullptr, uint32_t(0)); }); Value g_96391 = ({ const Value t241085 = c2_96387; invoke(t241085, NM(3643), SITE(154553), nullptr, uint32_t(0)); }); Value a2_96392 = add(get(c2_96387, NM(3625), SITE(154554)), Value(0.02));
(void)({ const double t241088 = ({ double t241087 = (num(({ Value t241086 = get(m3_96386, NM(53), SITE(154555)); add(t241086, get(self, NM(122), SITE(154556))); })) - num(t0_96388)); Jmin(t241087, (num(get(buf2_96389, NM(3652), SITE(154557))) - 5.0)); }); set(m3_96386, NM(53), Value(t241088), SITE(154558)); t241088; });
(void)({ const double t241091 = ({ Value t241090 = ({ Value t241089 = get(self, NM(122), SITE(154559)); add(t241089, get(buf2_96389, NM(3652), SITE(154560))); }); (num(t241090) - num(get(m3_96386, NM(53), SITE(154561)))); }); set(m3_96386, NM(504), Value(t241091), SITE(154562)); t241091; });
(void)({ const Value t241092 = buf2_96389; set(s2_96390, NM(1662), t241092, SITE(154563)); t241092; });
(void)({ const Value t241093 = get(g_96391, NM(627), SITE(154564)); ({ const Value t241094[] = {Value(0.0), a2_96392}; invoke(t241093, NM(3650), SITE(154565), t241094, uint32_t(2)); }); });
(void)({ const Value t241095 = get(g_96391, NM(627), SITE(154566)); ({ const Value t241096[] = {Value(1.0), add(a2_96392, Value(0.25))}; invoke(t241095, NM(3651), SITE(154567), t241096, uint32_t(2)); }); });
(void)({ const Value t241097 = get(get(self, NM(1056), SITE(154568)), NM(627), SITE(154569)); ({ const Value t241098[] = {({ const Value t241099[] = {({ const Value t241101 = get(({ Value t241100 = get(self, NM(3707), SITE(154570)); element(t241100, get(m3_96386, NM(135), SITE(154571))); }), NM(903), SITE(154572)); truthy(t241101) ? t241101 : Value(0.0); })}; call(G.db2_4424, undefined, t241099, uint32_t(1)); }), a2_96392}; invoke(t241097, NM(3650), SITE(154573), t241098, uint32_t(2)); }); });
(void)({ const Value t241102 = s2_96390; ({ const Value t241103[] = {g_96391}; invoke(t241102, NM(3635), SITE(154574), t241103, uint32_t(1)); }); });
(void)({ const Value t241104 = g_96391; ({ const Value t241105[] = {get(self, NM(787), SITE(154575))}; invoke(t241104, NM(3635), SITE(154576), t241105, uint32_t(1)); }); });
(void)({ const Value t241106 = Value(function(w16923, "", 0, {g_96391, s2_96390}, 2)); set(s2_96390, NM(3655), t241106, SITE(154577)); t241106; });
(void)({ const Value t241107 = s2_96390; ({ const Value t241108[] = {a2_96392, get(m3_96386, NM(53), SITE(154578))}; invoke(t241107, NM(932), SITE(154579), t241108, uint32_t(2)); }); });
(void)({ const Value t241109 = get(self, NM(122), SITE(154580)); set(m3_96386, NM(3724), t241109, SITE(154581)); t241109; });
(void)({ const Value t241110 = s2_96390; set(m3_96386, NM(845), t241110, SITE(154582)); t241110; });
(void)({ const Value t241111 = g_96391; set(m3_96386, NM(627), t241111, SITE(154583)); t241111; });
co_return undefined;
}
Value w16922(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16922(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 145393
Value w16936(const Call& c) { (void)c;     Value r_96432 = c[0]; 
return (truthy(get(r_96432, NM(1215), SITE(154741))) ? ({ const Value t241262 = r_96432; invoke(t241262, NM(3630), SITE(154740), nullptr, uint32_t(0)); }) : null);
}
// live 145412
Value w16944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t241286 = ({ const Value t241285 = self; invoke(t241285, NM(3629), SITE(154757), nullptr, uint32_t(0)); }); !truthy(t241286) ? t241286 : Value((equal(get(get(get(self, NM(182), SITE(154758)), NM(1992), SITE(154759)), NM(520), SITE(154760)), TX(13999)) || !!truthy(get(get(self, NM(182), SITE(154761)), NM(3726), SITE(154762))))); });
}
// function 145659
Value w16959(const Call& c) { (void)c;   const Value old3_96549 = c.fn->held_()[0]; const Value o2_96550 = c.fn->held_()[1];   
{ try {
(void)({ const Value t241687 = old3_96549; invoke(t241687, NM(3562), SITE(155183), nullptr, uint32_t(0)); });
(void)({ const Value t241688 = o2_96550; invoke(t241688, NM(3562), SITE(155184), nullptr, uint32_t(0)); });
}
 catch (Thrown& t241686) { (void)t241686; 
} }
return undefined;
}
// function 146264
Value w17028(const Call& c) { (void)c;   const Value m3_96815 = c.fn->held_()[0];  Value c3_96821 = c[0]; 
return Value(!truthy(({ const Value t242513 = ({ const bool t242510 = equal(get(c3_96821, NM(907), SITE(155952)), TX(2964)); !t242510 ? Value(t242510) : ({ Value t242508; t242508 = ({ const Value t242509 = m3_96815; if (t242509.none()) goto L242507; get(t242509, NM(263), SITE(155953)); }); L242507: t242508; }); }); truthy(t242513) ? t242513 : ({ const Value t242512 = ({ const bool t242511 = equal(get(c3_96821, NM(907), SITE(155954)), TX(8816)); !t242511 ? Value(t242511) : m3_96815; }); !truthy(t242512) ? t242512 : Value(!truthy(get(m3_96815, NM(263), SITE(155955)))); }); })));
}
// function 146449
Value w17081(const Call& c) { (void)c;     Value w_96970 = c[0]; 
return ({ const Value t242957 = regex(TX(14132), ""); ({ const Value t242958[] = {w_96970}; invoke(t242957, NM(210), SITE(156250), t242958, uint32_t(1)); }); });
}
// paint 147710
Value w17191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97525 = c[0]; Value light4_97526 = c[1]; 
Value x_97527 = ({ const Value t244605 = get(self, NM(77), SITE(157612)); invoke(t244605, NM(1188), SITE(157613), nullptr, uint32_t(0)); });
if ((!truthy(x_97527) || ({ Value t244606 = get(self, NM(110), SITE(157614)); equal(t244606, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t244607 = get(self, NM(77), SITE(157615)); needObject(t244607); Value w_97528 = get(t244607, NM(4), SITE(157616)); Value h4_97529 = get(t244607, NM(182), SITE(157617)); Value v_97530 = get(self, NM(167), SITE(157618));
(void)({ const Value t244608 = self; ({ const Value t244609[] = {w_97528, h4_97529}; invoke(t244608, NM(445), SITE(157619), t244609, uint32_t(2)); }); });
Value s2_97531 = get(self, NM(77), SITE(157620)); Value F6_97532 = (equal(get(x_97527, NM(312), SITE(157622)), Value(true)) ? get(x_97527, NM(283), SITE(157621)) : null); double PW2_97533 = Jround(({ Value t244610 = get(s2_97531, NM(4), SITE(157623)); (num(t244610) * num(get(s2_97531, NM(217), SITE(157624)))); })); double PH2_97534 = Jround(({ Value t244611 = get(s2_97531, NM(182), SITE(157625)); (num(t244611) * num(get(s2_97531, NM(217), SITE(157626)))); })); Value fresh4_97535 = ({ const Value t244614 = ({ const Value t244613 = ({ const Value t244612 = get(s2_97531, NM(2361), SITE(157627)); truthy(t244612) ? t244612 : Value(!truthy(get(self, NM(2571), SITE(157628)))); }); truthy(t244613) ? t244613 : Value(!equal(get(get(self, NM(2571), SITE(157629)), NM(27), SITE(157630)), Value(PW2_97533))); }); truthy(t244614) ? t244614 : Value(!equal(get(get(self, NM(2571), SITE(157631)), NM(40), SITE(157632)), Value(PH2_97534))); });
if (truthy(fresh4_97535)) {
{
(void)({ const bool t244615 = false; set(s2_97531, NM(2361), Value(t244615), SITE(157633)); t244615; });
(void)({ const Value t244618 = ({ const Value t244616 = global(NM(5), SITE(157634)); ({ const Value t244617[] = {TX(18)}; invoke(t244616, NM(39), SITE(157635), t244617, uint32_t(1)); }); }); set(self, NM(2571), t244618, SITE(157636)); t244618; });
(void)({ const double t244619 = PW2_97533; set(get(self, NM(2571), SITE(157637)), NM(27), Value(t244619), SITE(157638)); t244619; });
(void)({ const double t244620 = PH2_97534; set(get(self, NM(2571), SITE(157639)), NM(40), Value(t244620), SITE(157640)); t244620; });
Value b_97541 = ({ const Value t244621 = get(self, NM(2571), SITE(157641)); ({ const Value t244622[] = {TX(19)}; invoke(t244621, NM(41), SITE(157642), t244622, uint32_t(1)); }); });
(void)({ const Value t244623 = b_97541; ({ const Value t244624[] = {get(s2_97531, NM(217), SITE(157643)), Value(0.0), Value(0.0), get(s2_97531, NM(217), SITE(157644)), Value(0.0), Value(0.0)}; invoke(t244623, NM(1039), SITE(157645), t244624, uint32_t(6)); }); });
(void)({ const Value t244625 = self; ({ const Value t244626[] = {b_97541, w_97528, h4_97529}; invoke(t244625, NM(419), SITE(157646), t244626, uint32_t(3)); }); });
(void)({ const double t244627 = 0.0; set(self, NM(2710), Value(t244627), SITE(157647)); t244627; });
}
}
if (truthy(({ const bool t244634 = (({ Value t244628 = get(self, NM(123), SITE(157648)); less(t244628, get(self, NM(2710), SITE(157649)), 3); }) || ({ Value t244629 = get(self, NM(2710), SITE(157650)); less(t244629, add(get(self, NM(123), SITE(157651)), Value(1.0)), 1); })); t244634 ? Value(t244634) : ({ const Value t244633 = F6_97532; !truthy(t244633) ? t244633 : Value(({ Value t244632 = ({ const Value t244630 = get(F6_97532, NM(1321), SITE(157652)); ({ const Value t244631[] = {get(self, NM(2571), SITE(157653))}; invoke(t244630, NM(176), SITE(157654), t244631, uint32_t(1)); }); }); !equal(t244632, get(self, NM(1403), SITE(157655))); })); }); }))) {
{
(void)({ const Value t244635 = add(get(self, NM(123), SITE(157656)), Value(0.08)); set(self, NM(2710), t244635, SITE(157657)); t244635; });
if (truthy(F6_97532)) {
(void)({ const Value t244636 = self; ({ const Value t244637[] = {F6_97532, t_97525}; invoke(t244636, NM(2679), SITE(157658), t244637, uint32_t(2)); }); });
} else {
(void)({ const Value t244638 = self; ({ Arr* t244639 = array(3); t244639->push(({ const Value t244640 = get(self, NM(2571), SITE(157659)); ({ const Value t244641[] = {TX(19)}; invoke(t244640, NM(41), SITE(157660), t244641, uint32_t(1)); }); })); t244639->push(t_97525); spread(t244639, get(self, NM(341), SITE(157661))); const Value t244639r = invoke(t244638, NM(1955), SITE(157662), t244639->a, uint32_t(t244639->n)); keep(t244639); t244639r; }); });
}
}
}
(void)({ const Value t244642 = x_97527; invoke(t244642, NM(31), SITE(157663), nullptr, uint32_t(0)); });
(void)({ const Value t244643 = x_97527; ({ const Value t244644[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244643, NM(1039), SITE(157664), t244644, uint32_t(6)); }); });
(void)({ const Value t244645 = x_97527; ({ const Value t244646[] = {get(self, NM(2571), SITE(157665)), Value(0.0), Value(0.0)}; invoke(t244645, NM(46), SITE(157666), t244646, uint32_t(3)); }); });
(void)({ const Value t244647 = x_97527; invoke(t244647, NM(38), SITE(157667), nullptr, uint32_t(0)); });
(void)({ const Value t244648 = self; ({ const Value t244649[] = {x_97527}; invoke(t244648, NM(1999), SITE(157668), t244649, uint32_t(1)); }); });
(void)({ const Value t244650 = self; ({ const Value t244651[] = {x_97527}; invoke(t244650, NM(3106), SITE(157669), t244651, uint32_t(1)); }); });
Value A3_97536 = ({ Value t244652 = G.ART_1315; element(t244652, get(self, NM(110), SITE(157670))); }); Value X_97537 = get(v_97530, NM(83), SITE(157671)); bool bike2_97538 = equal(get(get(self, NM(1989), SITE(157672)), NM(56), SITE(157673)), TX(1226)); Value whirl_97539 = ({ const Value t244653[] = {Value(((num(get(self, NM(899), SITE(157674))) - 12.0) / 20.0))}; call(G.clamp22_4466, undefined, t244653, uint32_t(1)); });
(void)({ Value t244657 = ({ const Value t244654[] = {Value((num(({ Value t244655 = get(A3_97536, NM(534), SITE(157675)); add(t244655, get(A3_97536, NM(532), SITE(157676))); })) / 2.0))}; call(X_97537, undefined, t244654, uint32_t(1)); }); double t244658 = (num(get(v_97530, NM(8), SITE(157677))) - 1.0); double t244659 = ({ double t244656 = (num(lengthOf(A3_97536, SITE(157678))) * 0.55); (t244656 * num(get(v_97530, NM(135), SITE(157679)))); }); double t244660 = (0.13 * num(get(v_97530, NM(135), SITE(157680)))); f1760(x_97527, t244657, Value(t244658), Value(t244659), Value(t244660), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t244661 = self; ({ const Value t244662[] = {x_97527}; invoke(t244661, NM(423), SITE(157681), t244662, uint32_t(1)); }); });
(void)({ const Value t244663 = self; ({ const Value t244664[] = {x_97527, t_97525}; invoke(t244663, NM(3770), SITE(157682), t244664, uint32_t(2)); }); });
(void)({ const Value t244665 = self; ({ const Value t244666[] = {x_97527, Value(true)}; invoke(t244665, NM(698), SITE(157683), t244666, uint32_t(2)); }); });
(void)({ const Value t244667 = self; ({ const Value t244668[] = {x_97527}; invoke(t244667, NM(3771), SITE(157684), t244668, uint32_t(1)); }); });
Value sc_97540 = get(self, NM(1989), SITE(157685));
(void)({ const Value t244669 = sc_97540; ({ const Value t244670[] = {x_97527, v_97530}; invoke(t244669, NM(542), SITE(157686), t244670, uint32_t(2)); }); });
if (less(get(sc_97540, NM(422), SITE(157687)), Value(1.0), 1)) {
(void)({ const Value t244671 = sc_97540; ({ const Value t244672[] = {x_97527, ({ const Value t244673[] = {get(sc_97540, NM(222), SITE(157688))}; call(X_97537, undefined, t244673, uint32_t(1)); }), get(v_97530, NM(8), SITE(157689)), get(v_97530, NM(135), SITE(157690)), get(self, NM(2571), SITE(157691))}; invoke(t244671, NM(508), SITE(157692), t244672, uint32_t(5)); }); });
}
(void)({ const Value t244674 = sc_97540; ({ const Value t244675[] = {x_97527, v_97530, made(SHAPE(2378), {light4_97526, whirl_97539, Value(0.0)})}; invoke(t244674, NM(930), SITE(157693), t244675, uint32_t(3)); }); });
(void)({ const Value t244676 = sc_97540; ({ const Value t244677[] = {x_97527, v_97530}; invoke(t244676, NM(359), SITE(157694), t244677, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1659), SITE(157695)), NM(2469), SITE(157696)))) {
(void)({ const Value t244678 = self; ({ const Value t244679[] = {x_97527}; invoke(t244678, NM(1979), SITE(157697), t244679, uint32_t(1)); }); });
}
(void)({ const Value t244680 = self; ({ const Value t244681[] = {x_97527, Value(false)}; invoke(t244680, NM(698), SITE(157698), t244681, uint32_t(2)); }); });
if ((bike2_97538 || equal(get(sc_97540, NM(56), SITE(157699)), TX(8796)))) {
for (Walk t244682(listed({({ const Value t244683 = get(A3_97536, NM(583), SITE(157700)); ({ const Value t244684[] = {Value((-1.0))}; invoke(t244683, NM(53), SITE(157701), t244684, uint32_t(1)); }); })})); t244682.next();) { Value a2_97542 = t244682.now();
for (Walk t244685(listed({Value((-1.0)), Value(1.0)})); t244685.next();) { Value d_97543 = t244685.now();
{
Value q2_97544 = ({ const Value t244686[] = {({ Value t244688 = ({ Value t244687 = get(a2_97542, NM(7), SITE(157702)); add(t244687, (bike2_97538 ? Value(0.0) : get(sc_97540, NM(222), SITE(157703)))); }); add(t244688, Value(((num(d_97543) * num(get(a2_97542, NM(126), SITE(157704)))) * 0.82))); })}; call(X_97537, undefined, t244686, uint32_t(1)); }); double s3_97545 = (0.2 * num(get(v_97530, NM(135), SITE(157705))));
(void)({ const Value t244689 = (bike2_97538 ? TX(3914) : TX(14161)); set(x_97527, NM(25), t244689, SITE(157706)); t244689; });
(void)({ const Value t244690 = G.INK7_4469; set(x_97527, NM(158), t244690, SITE(157707)); t244690; });
(void)({ const double t244691 = 0.9; set(x_97527, NM(162), Value(t244691), SITE(157708)); t244691; });
(void)({ const Value t244692 = x_97527; invoke(t244692, NM(159), SITE(157709), nullptr, uint32_t(0)); });
(void)({ const Value t244693 = x_97527; ({ const Value t244694[] = {Value((num(q2_97544) - ({ double t244695 = (num(d_97543) * 0.02); (t244695 * num(get(v_97530, NM(135), SITE(157710)))); }))), get(v_97530, NM(8), SITE(157711))}; invoke(t244693, NM(166), SITE(157712), t244694, uint32_t(2)); }); });
(void)({ const Value t244696 = x_97527; ({ const Value t244697[] = {add(q2_97544, Value((num(d_97543) * s3_97545))), get(v_97530, NM(8), SITE(157713))}; invoke(t244696, NM(165), SITE(157714), t244697, uint32_t(2)); }); });
(void)({ const Value t244698 = x_97527; ({ const Value t244699[] = {add(q2_97544, Value((num(d_97543) * s3_97545))), Value(({ Value t244700 = get(v_97530, NM(8), SITE(157715)); (num(t244700) - (0.05 * num(get(v_97530, NM(135), SITE(157716))))); }))}; invoke(t244698, NM(165), SITE(157717), t244699, uint32_t(2)); }); });
(void)({ const Value t244701 = x_97527; ({ const Value t244702[] = {add(q2_97544, Value(({ double t244703 = (num(d_97543) * 0.06); (t244703 * num(get(v_97530, NM(135), SITE(157718)))); }))), Value(({ Value t244704 = get(v_97530, NM(8), SITE(157719)); (num(t244704) - (0.17 * num(get(v_97530, NM(135), SITE(157720))))); }))}; invoke(t244701, NM(165), SITE(157721), t244702, uint32_t(2)); }); });
(void)({ const Value t244705 = x_97527; invoke(t244705, NM(164), SITE(157722), nullptr, uint32_t(0)); });
(void)({ const Value t244706 = x_97527; invoke(t244706, NM(161), SITE(157723), nullptr, uint32_t(0)); });
(void)({ const Value t244707 = x_97527; invoke(t244707, NM(163), SITE(157724), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t244708 = self; ({ const Value t244709[] = {x_97527}; invoke(t244708, NM(3772), SITE(157725), t244709, uint32_t(1)); }); });
(void)({ const Value t244710 = self; ({ const Value t244711[] = {x_97527, w_97528}; invoke(t244710, NM(2088), SITE(157726), t244711, uint32_t(2)); }); });
return undefined;
}
// four2 147782
Value w17197(const Call& c) { (void)c;     Value c2_97552 = c[0]; Value a2_97553 = c[1]; Value p_97554 = c[2]; Value b_97555 = c[3]; Value q2_97556 = c[4]; Value g_97557 = c[5]; Value r_97558 = c[6]; Value h4_97559 = c[7]; Value s2_97560 = c[8]; 
double u_97561 = ({ double t244724 = ({ double t244722 = (num(b_97555) - num(a2_97553)); (t244722 * (num(r_97558) - num(p_97554))); }); (t244724 - ({ double t244723 = (num(g_97557) - num(a2_97553)); (t244723 * (num(q2_97556) - num(p_97554))); })); }); double v_97562 = ({ double t244727 = ({ double t244725 = (num(g_97557) - num(a2_97553)); (t244725 * (num(s2_97560) - num(p_97554))); }); (t244727 - ({ double t244726 = (num(h4_97559) - num(a2_97553)); (t244726 * (num(r_97558) - num(p_97554))); })); });
if (((u_97561 + v_97562) > 0.0)) {
{
if ((equal(get(c2_97552, NM(312), SITE(157733)), Value(true)) && ((u_97561 * v_97562) >= 0.0))) {
return ({ const Value t244728 = c2_97552; ({ const Value t244729[] = {a2_97553, p_97554, b_97555, q2_97556, g_97557, r_97558, h4_97559, s2_97560}; invoke(t244728, NM(3773), SITE(157734), t244729, uint32_t(8)); }); });
}
(void)({ const Value t244730 = c2_97552; ({ const Value t244731[] = {a2_97553, p_97554}; invoke(t244730, NM(166), SITE(157735), t244731, uint32_t(2)); }); });
(void)({ const Value t244732 = c2_97552; ({ const Value t244733[] = {b_97555, q2_97556}; invoke(t244732, NM(165), SITE(157736), t244733, uint32_t(2)); }); });
(void)({ const Value t244734 = c2_97552; ({ const Value t244735[] = {g_97557, r_97558}; invoke(t244734, NM(165), SITE(157737), t244735, uint32_t(2)); }); });
(void)({ const Value t244736 = c2_97552; ({ const Value t244737[] = {h4_97559, s2_97560}; invoke(t244736, NM(165), SITE(157738), t244737, uint32_t(2)); }); });
}
} else {
{
if ((equal(get(c2_97552, NM(312), SITE(157739)), Value(true)) && ((u_97561 * v_97562) >= 0.0))) {
return ({ const Value t244738 = c2_97552; ({ const Value t244739[] = {a2_97553, p_97554, h4_97559, s2_97560, g_97557, r_97558, b_97555, q2_97556}; invoke(t244738, NM(3773), SITE(157740), t244739, uint32_t(8)); }); });
}
(void)({ const Value t244740 = c2_97552; ({ const Value t244741[] = {a2_97553, p_97554}; invoke(t244740, NM(166), SITE(157741), t244741, uint32_t(2)); }); });
(void)({ const Value t244742 = c2_97552; ({ const Value t244743[] = {h4_97559, s2_97560}; invoke(t244742, NM(165), SITE(157742), t244743, uint32_t(2)); }); });
(void)({ const Value t244744 = c2_97552; ({ const Value t244745[] = {g_97557, r_97558}; invoke(t244744, NM(165), SITE(157743), t244745, uint32_t(2)); }); });
(void)({ const Value t244746 = c2_97552; ({ const Value t244747[] = {b_97555, q2_97556}; invoke(t244746, NM(165), SITE(157744), t244747, uint32_t(2)); }); });
}
}
(void)({ const Value t244748 = c2_97552; invoke(t244748, NM(164), SITE(157745), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 148703
Value w17323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_98241 = c[0]; 
(void)({ const Value t246291 = world_98241; set(self, NM(4), t246291, SITE(159095)); t246291; });
(void)({ const double t246292 = 0.0; set(self, NM(854), Value(t246292), SITE(159096)); t246292; });
(void)({ const double t246293 = 0.0; set(self, NM(88), Value(t246293), SITE(159097)); t246293; });
(void)({ const double t246294 = 0.0; set(self, NM(853), Value(t246294), SITE(159098)); t246294; });
(void)({ const double t246295 = 0.0; set(self, NM(606), Value(t246295), SITE(159099)); t246295; });
(void)({ const double t246296 = 0.0; set(self, NM(1288), Value(t246296), SITE(159100)); t246296; });
(void)({ const Value t246297 = construct(G.Aside_1028, nullptr, uint32_t(0)); set(self, NM(2233), t246297, SITE(159101)); t246297; });
(void)({ const bool t246298 = false; set(self, NM(431), Value(t246298), SITE(159102)); t246298; });
(void)({ const bool t246299 = false; set(self, NM(1186), Value(t246299), SITE(159103)); t246299; });
(void)({ const bool t246300 = false; set(self, NM(363), Value(t246300), SITE(159104)); t246300; });
(void)({ const bool t246301 = false; set(self, NM(1200), Value(t246301), SITE(159105)); t246301; });
(void)({ const bool t246302 = false; set(self, NM(2870), Value(t246302), SITE(159106)); t246302; });
(void)({ const Value t246303 = null; set(self, NM(494), t246303, SITE(159107)); t246303; });
(void)({ const double t246304 = 0.0; set(self, NM(122), Value(t246304), SITE(159108)); t246304; });
(void)({ const Value t246305 = null; set(self, NM(1271), t246305, SITE(159109)); t246305; });
(void)({ const Value t246306 = made(SHAPE(2398), {TX(203), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(441), t246306, SITE(159110)); t246306; });
return self;
}
// function 149800
Value w17413(const Call& c) { (void)c;   const Value o_98601 = c.fn->held_()[0];  Value q3_98602 = c[0]; Value i2_98603 = c[1]; 
return Value((std::fabs((num(q3_98602) - num(({ const Value t247757 = element(o_98601, i2_98603); !t247757.none() ? t247757 : Value((-1.0)); })))) > 0.004));
}
// function 150097
Value w17450(const Call& c) { (void)c;     Value a2_98820 = c[0]; Value b_98821 = c[1]; 
return add(a2_98820, b_98821);
}
// menu 150750
Value w17526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99044 = c[0]; Value dt_99045 = c[1]; 
Value x_99047 = ({ const Value t249142 = element(get(p_99044, NM(3849), SITE(162240)), 0.0); !t249142.none() ? t249142 : Value(0.0); }); Value y_99048 = ({ const Value t249143 = element(get(p_99044, NM(3849), SITE(162241)), 1.0); !t249143.none() ? t249143 : Value(0.0); }); Value dir_99049 = ((f17527(Value(12.0), p_99044) || less(y_99048, Value((-0.6)), 0)) ? TX(790) : ((f17527(Value(13.0), p_99044) || less(y_99048, Value(0.6), 1)) ? TX(2724) : ((f17527(Value(14.0), p_99044) || less(x_99047, Value((-0.6)), 0)) ? TX(12) : ((f17527(Value(15.0), p_99044) || less(x_99047, Value(0.6), 1)) ? TX(9) : null)))); Value m3_99050 = ({ const Value t249144 = get(self, NM(235), SITE(162242)); truthy(t249144) ? t249144 : Value(object()); }); Value n3_99051 = made(SHAPE(2440), {Value(f17527(({ const Value t249145 = self; invoke(t249145, NM(1946), SITE(162243), nullptr, uint32_t(0)); }), p_99044)), Value(f17527(({ const Value t249146 = self; invoke(t249146, NM(1186), SITE(162244), nullptr, uint32_t(0)); }), p_99044)), Value(f17527(Value(4.0), p_99044)), Value(f17527(Value(5.0), p_99044)), Value((f17527(Value(9.0), p_99044) || f17527(Value(8.0), p_99044))), dir_99049});
if (truthy(({ const Value t249147 = dir_99049; !truthy(t249147) ? t249147 : Value(!equal(dir_99049, get(m3_99050, NM(114), SITE(162245)))); }))) {
{
(void)({ const Value t249148 = get(self, NM(182), SITE(162246)); ({ const Value t249149[] = {dir_99049}; invoke(t249148, NM(3855), SITE(162247), t249149, uint32_t(1)); }); });
(void)({ const double t249150 = 0.38; set(self, NM(3842), Value(t249150), SITE(162248)); t249150; });
}
} else {
if (truthy(({ const Value t249155 = dir_99049; !truthy(t249155) ? t249155 : Value((({ const Value t249151 = self; const Value t249153 = get(t249151, NM(3842), SITE(162249)); const double t249154 = (num(t249153) - num(dt_99045)); set(t249151, NM(3842), Value(t249154), SITE(162250)); t249154; }) < 0.0)); }))) {
{
(void)({ const Value t249156 = get(self, NM(182), SITE(162251)); ({ const Value t249157[] = {dir_99049}; invoke(t249156, NM(3855), SITE(162252), t249157, uint32_t(1)); }); });
(void)({ const double t249158 = 0.09; set(self, NM(3842), Value(t249158), SITE(162253)); t249158; });
}
}
}
if (truthy(({ const Value t249159 = get(n3_99051, NM(1946), SITE(162254)); !truthy(t249159) ? t249159 : Value(!truthy(get(m3_99050, NM(1946), SITE(162255)))); }))) {
(void)({ const Value t249160 = get(self, NM(182), SITE(162256)); invoke(t249160, NM(2110), SITE(162257), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t249161 = get(n3_99051, NM(1186), SITE(162258)); !truthy(t249161) ? t249161 : Value(!truthy(get(m3_99050, NM(1186), SITE(162259)))); }))) {
(void)({ const Value t249162 = get(self, NM(182), SITE(162260)); invoke(t249162, NM(533), SITE(162261), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t249163 = get(n3_99051, NM(183), SITE(162262)); !truthy(t249163) ? t249163 : Value(!truthy(get(m3_99050, NM(183), SITE(162263)))); }))) {
(void)({ const Value t249164 = get(self, NM(182), SITE(162264)); ({ const Value t249165[] = {Value((-1.0))}; invoke(t249164, NM(1905), SITE(162265), t249165, uint32_t(1)); }); });
}
if (truthy(({ const Value t249166 = get(n3_99051, NM(126), SITE(162266)); !truthy(t249166) ? t249166 : Value(!truthy(get(m3_99050, NM(126), SITE(162267)))); }))) {
(void)({ const Value t249167 = get(self, NM(182), SITE(162268)); ({ const Value t249168[] = {Value(1.0)}; invoke(t249167, NM(1905), SITE(162269), t249168, uint32_t(1)); }); });
}
if (truthy(({ const Value t249169 = get(n3_99051, NM(179), SITE(162270)); !truthy(t249169) ? t249169 : Value(!truthy(get(m3_99050, NM(179), SITE(162271)))); }))) {
(void)({ const Value t249170 = get(self, NM(182), SITE(162272)); invoke(t249170, NM(533), SITE(162273), nullptr, uint32_t(0)); });
}
(void)({ const Value t249171 = n3_99051; set(self, NM(235), t249171, SITE(162274)); t249171; });
return undefined;
}
// log 151711
Value w17607(const Call& c) { (void)c;     Value x_99168 = c[0]; Value k_99169 = c[1]; 
return (equal(k_99169, TX(120)) ? TX(14546) : TX(14547));
}
// log 151951
Value w17681(const Call& c) { (void)c;     Value x_99233 = c[0]; Value k_99234 = c[1]; 
return glue({TX(14850), (equal(k_99234, TX(13978)) ? TX(14851) : TX(14852))});
}
// with 152043
Value w17714(const Call& c) { (void)c;      
return made(SHAPE(2447), {TX(14960)});
}
// act 152278
Value w17768(const Call& c) { (void)c;     Value x_99329 = c[0]; Value k_99330 = c[1]; 
(void)({ Value t249516 = get(x_99329, NM(181), SITE(162686)); ({ const double t249515 = (equal(k_99330, TX(14372)) ? 1.0 : 0.0); set(t249516, NM(1194), Value(t249515), SITE(162687)); t249515; }); });
return undefined;
}
// function 152438
Value w17835(const Call& c) { Globals& G = *now_; (void)c;     Value x_99386 = c[0]; 
return Value(!truthy(({ const Value t249561[] = {x_99386}; call(G.open8_4593, undefined, t249561, uint32_t(1)); })));
}
// an 152665
Value w17846(const Call& c) { Globals& G = *now_; (void)c;     Value v_99405 = c[0]; 
return (looseEqual(v_99405, null) ? TX(3625) : ({ Value t249587 = (truthy(({ const Value t249583 = regex(TX(15337), ""); ({ const Value t249584[] = {({ const Value t249585[] = {v_99405}; call(G.sec5_4606, undefined, t249585, uint32_t(1)); })}; invoke(t249583, NM(210), SITE(162817), t249584, uint32_t(1)); }); })) ? TX(15335) : TX(15336)); add(t249587, ({ const Value t249586[] = {v_99405}; call(G.sec5_4606, undefined, t249586, uint32_t(1)); })); }));
}
// ok 153611
Value w18057(const Call& c) { (void)c;     Value s2_99747 = c[0]; 
return ({ const Value t250179 = get(s2_99747, NM(1391), SITE(163229)); ({ const Value t250180[] = {Value(function(w18058, "", 1, {s2_99747}, 2))}; invoke(t250179, NM(55), SITE(163230), t250180, uint32_t(1)); }); });
}
// ok 153619
Value w18091(const Call& c) { (void)c;     Value s2_99769 = c[0]; 
return Value(less(get(s2_99769, NM(885), SITE(163279)), Value(5.0), 3));
}
// jobShow 153664
Value w18097(const Call& c) { (void)c;     Value s2_99777 = c[0]; 
return ({ const Value t250236 = get(s2_99777, NM(1034), SITE(163281)); truthy(t250236) ? t250236 : null; });
}
// function 154209
Value w18166(const Call& c) { Globals& G = *now_; (void)c;     Value c3_99985 = c[0]; 
return Value((less(get(get(c3_99985, NM(1696), SITE(164002)), NM(12), SITE(164003)), Value(40.0), 1) && equal(get(({ Value t251246 = G.CARS4_4615; element(t251246, get(c3_99985, NM(110), SITE(164004))); }), NM(56), SITE(164005)), TX(2525))));
}
// function 154696
Value w18233(const Call& c) { Globals& G = *now_; (void)c;     const Value t251562 = listOf(c[0]); Value k_100129 = element(t251562, 0.0); Value v_100130 = element(t251562, 1.0); 
return glue({k_100129, TX(197), ({ const Value t251563[] = {v_100130}; call(G.money_4604, undefined, t251563, uint32_t(1)); })});
}
// function 155778
Value w18337(const Call& c) { Globals& G = *now_; (void)c;     Value c3_100358 = c[0]; 
return ({ const Value t252438[] = {c3_100358}; call(G.winterCar_4843, undefined, t252438, uint32_t(1)); });
}
// function 155798
Value w18355(const Call& c) { (void)c;     Value x_100391 = c[0]; 
return get(get(x_100391, NM(554), SITE(165472)), NM(525), SITE(165473));
}
// function 155810
Value w18370(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100364 = c.fn->held_()[0]; const Value c2_100367 = c.fn->held_()[1]; const Value m3_100412 = c.fn->held_()[2];  Value h4_100413 = c[0]; 
Value q2_100414 = ({ const Value t252780[] = {s2_100364, c2_100367, h4_100413}; call(G.mixJob_4799, undefined, t252780, uint32_t(3)); });
return ({ const Value t252781[] = {glue({({ const Value t252782[] = {m3_100412}; call(G.cap3_4678, undefined, t252782, uint32_t(1)); }), TX(3538), (equal(h4_100413, TX(2880)) ? TX(16029) : element(({ const Value t252783 = get(element(G.HANDS_4649, h4_100413), NM(64), SITE(165531)); ({ const Value t252784[] = {TX(197)}; invoke(t252783, NM(20), SITE(165532), t252784, uint32_t(1)); }); }), 0.0))}), listed({TX(4533), get(c2_100367, NM(49), SITE(165533)), m3_100412, h4_100413}), made(SHAPE(716), {get(q2_100414, NM(525), SITE(165534)), Value((equal(h4_100413, TX(2880)) ? 1.0 : 0.0)), ({ const Value t252786 = glue({(equal(m3_100412, TX(14575)) ? glue({TX(2827), ({ const Value t252785[] = {Value((f4986(c2_100367, undefined, undefined) * 0.006))}; call(G.sec5_4606, undefined, t252785, uint32_t(1)); }), TX(16030)}) : TX(16031)), TX(197), (equal(h4_100413, TX(2880)) ? (truthy(get(c2_100367, NM(1923), SITE(165536))) ? TX(16032) : glue({TX(16033), Value(Jround((num(get(q2_100414, NM(916), SITE(165535))) * 100.0))), TX(16034)})) : TX(2))}); invoke(t252786, NM(1056), SITE(165537), nullptr, uint32_t(0)); }), (truthy(({ const Value t252792[] = {s2_100364, c2_100367}; call(G.ready6_4716, undefined, t252792, uint32_t(2)); })) ? (truthy(({ const Value t252791 = ({ const bool t252790 = equal(({ Value t252788; t252788 = ({ const Value t252789 = get(c2_100367, NM(588), SITE(165538)); if (t252789.none()) goto L252787; get(t252789, NM(135), SITE(165539)); }); L252787: t252788; }), m3_100412); !t252790 ? Value(t252790) : get(get(c2_100367, NM(588), SITE(165540)), NM(1215), SITE(165541)); }); !truthy(t252791) ? t252791 : get(get(c2_100367, NM(588), SITE(165542)), NM(2340), SITE(165543)); })) ? TX(15514) : TX(2)) : TX(3093))})}; call(G.ch_4861, undefined, t252781, uint32_t(3)); });
}
// sparks2 157182
Value w18573(const Call& c) { (void)c;     Value x_100898 = c[0]; Value X_100899 = c[1]; Value Y_100900 = c[2]; Value k_100901 = c[3]; Value t_100902 = c[4]; Value n3_100903 = c[5]; Value t254229 = c[6]; if (t254229.undef()) t254229 = Value(0.9); Value reach7_100904 = t254229; 
(void)({ const Value t254230 = TX(82); set(x_100898, NM(157), t254230, SITE(167157)); t254230; });
{ double i_100905 = 0.0;
for (; less(Value(i_100905), n3_100903, 0); (i_100905 = (i_100905 + 1.0))) {
{
const Value t254232 = listOf(f59(t_100902, Value(2.3), Value(i_100905), Value(5.0))); Value u_100906 = element(t254232, 0.0); Value r_100907 = element(t254232, 1.0); double vx_100908 = (((num(({ const Value t254233[] = {Value(1.0)}; call(r_100907, undefined, t254233, uint32_t(1)); })) - 0.5) * 2.4) * num(reach7_100904)); double vy_100909 = (num(({ const Value t254234[] = {Value(2.0)}; call(r_100907, undefined, t254234, uint32_t(1)); })) * 1.6); double a2_100910 = (vx_100908 * num(u_100906)); double b_100911 = ({ double t254235 = (vy_100909 * num(u_100906)); (t254235 - ((2.6 * num(u_100906)) * num(u_100906))); }); double d_100912 = 0.03;
(void)({ const Value t254236 = glue({TX(1480), Value(double(i32((200.0 - (90.0 * num(u_100906)))) | i32(0.0))), TX(1), Value(double(i32((110.0 - (80.0 * num(u_100906)))) | i32(0.0))), TX(1), Value((1.0 - num(u_100906))), TX(21)}); set(x_100898, NM(158), t254236, SITE(167158)); t254236; });
(void)({ const double t254237 = Jmax(1.0, (0.014 * num(k_100901))); set(x_100898, NM(162), Value(t254237), SITE(167159)); t254237; });
(void)({ const Value t254238 = x_100898; invoke(t254238, NM(159), SITE(167160), nullptr, uint32_t(0)); });
(void)({ const Value t254239 = x_100898; ({ const Value t254240[] = {add(X_100899, Value((a2_100910 * num(k_100901)))), Value((num(Y_100900) - (b_100911 * num(k_100901))))}; invoke(t254239, NM(166), SITE(167161), t254240, uint32_t(2)); }); });
(void)({ const Value t254241 = x_100898; ({ const Value t254242[] = {add(X_100899, Value(((a2_100910 + (vx_100908 * d_100912)) * num(k_100901)))), Value((num(Y_100900) - ((b_100911 + ((vy_100909 - (5.2 * num(u_100906))) * d_100912)) * num(k_100901))))}; invoke(t254241, NM(165), SITE(167162), t254242, uint32_t(2)); }); });
(void)({ const Value t254243 = x_100898; invoke(t254243, NM(163), SITE(167163), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// RARE 157502
Value w18632(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE2_5010;
}
// block5 158365
Value w18745(const Call& c) { Globals& G = *now_; (void)c;     Value p_101268 = c[0]; Value c2_101269 = c[1]; Value x_101270 = c[2]; Value hook_101271 = c[3]; Value t255123 = c[4]; if (t255123.undef()) t255123 = Value(0.0); Value a2_101272 = t255123; Value t255124 = c[5]; if (t255124.undef()) t255124 = Value(0.0); Value t_101273 = t255124; Value t255125 = c[6]; if (t255125.undef()) t255125 = Value(0.0); Value pull2_101274 = t255125; Value t255126 = c[7]; if (t255126.undef()) t255126 = Value(1.0); Value side7_101275 = t255126; 
return ({ const Value t255127 = p_101268; ({ const Value t255128[] = {({ const Value t255129 = c2_101269; ({ const Value t255130[] = {x_101270}; invoke(t255129, NM(83), SITE(167855), t255130, uint32_t(1)); }); }), Value(({ Value t255132 = get(get(c2_101269, NM(2206), SITE(167856)), NM(8), SITE(167857)); (num(t255132) - ({ double t255131 = G.BEAM2_4959; (t255131 * num(get(get(c2_101269, NM(2206), SITE(167858)), NM(135), SITE(167859)))); })); })), Value(function(w18746, "", 1, {hook_101271, a2_101272, t_101273, pull2_101274, side7_101275}, 2))}; invoke(t255127, NM(53), SITE(167860), t255128, uint32_t(3)); }); });
}
// hauled 158510
Value w18766(const Call& c) { Globals& G = *now_; (void)c;     Value a2_101355 = c[0]; Value b_101356 = c[1]; 
return ({ const Value t255265 = ({ const Value t255264[] = {a2_101355, b_101356}; call(G.tugs_4926, undefined, t255264, uint32_t(2)); }); ({ const Value t255266[] = {Value(function(w18767, "", 1, {}, 2))}; invoke(t255265, NM(16), SITE(167967), t255266, uint32_t(1)); }); });
}
// function 158582
Value w18776(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101374 = c[0]; 
const Value t255304 = c2_101374; needObject(t255304); Value P14_101375 = get(t255304, NM(633), SITE(167989)); double x_101376 = (num(get(get(get(P14_101375, NM(53), SITE(167990)), NM(2208), SITE(167991)), NM(7), SITE(167992))) - 0.1); Value w_101377 = ({ const Value t255305[] = {TX(2885), get(P14_101375, NM(447), SITE(167993)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t255305, uint32_t(3)); });
(void)({ const Value t255308 = ({ const Value t255306 = w_101377; ({ const Value t255307[] = {Value(x_101376), Value(1.0)}; invoke(t255306, NM(918), SITE(167994), t255307, uint32_t(2)); }); }); ({ const Value t255309[] = {Value(1.0)}; invoke(t255308, NM(644), SITE(167995), t255309, uint32_t(1)); }); });
Value t0_101378 = get(w_101377, NM(122), SITE(167996));
(void)({ const Value t255318 = ({ const Value t255316 = ({ const Value t255314 = ({ const Value t255312 = ({ const Value t255310 = w_101377; ({ const Value t255311[] = {TX(470), Value(1.4), made(SHAPE(883), {made(SHAPE(2582), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t255310, NM(922), SITE(167997), t255311, uint32_t(3)); }); }); ({ const Value t255313[] = {TX(925), Value(2.6), made(SHAPE(883), {made(SHAPE(2582), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t255312, NM(922), SITE(167998), t255313, uint32_t(3)); }); }); ({ const Value t255315[] = {TX(988), Value(1.4)}; invoke(t255314, NM(922), SITE(167999), t255315, uint32_t(2)); }); }); ({ const Value t255317[] = {get(P14_101375, NM(447), SITE(168000)), Value(1.0)}; invoke(t255316, NM(918), SITE(168001), t255317, uint32_t(2)); }); }); invoke(t255318, NM(75), SITE(168002), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101377, NM(122), SITE(168003)), listed({listed({add(t0_101378, Value(3.2)), TX(2885), TX(16369)})}), listed({listed({add(t0_101378, Value(4.0)), TX(4408), Value((-8.0))})}), Value(function(w18777, "at", 1, {w_101377, t0_101378, Value(x_101376)}, 2))});
}
// function 158604
Value w18784(const Call& c) { (void)c;   const Value P14_101387 = c.fn->held_()[0];  Value p_101391 = c[0]; 
return ({ const Value t255376 = p_101391; ({ const Value t255377[] = {Value((num(get(P14_101387, NM(447), SITE(168039))) - 0.3)), Value(1.2), Value(function(w18785, "", 1, {}, 2))}; invoke(t255376, NM(431), SITE(168040), t255377, uint32_t(3)); }); });
}
// function 158684
Value w18810(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101451 = c[0]; 
const Value t255579 = c2_101451; needObject(t255579); Value P14_101452 = get(t255579, NM(633), SITE(168177)); Value w_101453 = ({ const Value t255580[] = {TX(2885), get(P14_101452, NM(447), SITE(168178))}; construct(G.Way2_4929, t255580, uint32_t(2)); });
(void)({ const Value t255591 = ({ const Value t255589 = ({ const Value t255587 = ({ const Value t255585 = ({ const Value t255583 = ({ const Value t255581 = w_101453; ({ const Value t255582[] = {Value(1.0)}; invoke(t255581, NM(644), SITE(168179), t255582, uint32_t(1)); }); }); ({ const Value t255584[] = {TX(925), Value(4.2), made(SHAPE(104), {TX(693)})}; invoke(t255583, NM(922), SITE(168180), t255584, uint32_t(3)); }); }); ({ const Value t255586[] = {TX(988), Value(2.0)}; invoke(t255585, NM(922), SITE(168181), t255586, uint32_t(2)); }); }); ({ const Value t255588[] = {TX(920), Value(2.4), made(SHAPE(107), {TX(4315), TX(4068)})}; invoke(t255587, NM(922), SITE(168182), t255588, uint32_t(3)); }); }); ({ const Value t255590[] = {TX(816), Value(1.4)}; invoke(t255589, NM(922), SITE(168183), t255590, uint32_t(2)); }); }); invoke(t255591, NM(75), SITE(168184), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101453, NM(122), SITE(168185)), listed({listed({Value(5.6), TX(2885), TX(16390)})}), Value(array()), Value(function(w18811, "at", 1, {w_101453}, 2))});
}
// S18 159280
Value w18904(const Call& c) { Globals& G = *now_; (void)c;     Value t_101580 = c[0]; Value a2_101581 = c[1]; Value b_101582 = c[2]; 
return ({ const Value t255890[] = {Value(({ double t255891 = (num(t_101580) - num(a2_101581)); (t255891 / (num(b_101582) - num(a2_101581))); }))}; call(G.ease16_5037, undefined, t255890, uint32_t(1)); });
}
// fits2 159288
Value w18908(const Call& c) { (void)c;     Value G16_101587 = c[0]; 
return Value(!equal(get(G16_101587, NM(56), SITE(168478)), TX(1285)));
}
// homeOf 159290
Value w18909(const Call& c) { (void)c;     Value s2_101588 = c[0]; 
return made(SHAPE(2595), {Value(Jround(num(({ const Value t255892 = get(s2_101588, NM(1972), SITE(168479)); !t255892.none() ? t255892 : Value(25.0); })))), ({ Obj* t255893 = object(1); copyInto(t255893, get(s2_101588, NM(35), SITE(168480))); Value{t255893}; }), lengthOf(({ const Value t255894 = get(s2_101588, NM(2037), SITE(168481)); truthy(t255894) ? t255894 : Value(array()); }), SITE(168482)), lengthOf(({ const Value t255895 = global(NM(50), SITE(168483)); ({ const Value t255896[] = {({ const Value t255897 = get(s2_101588, NM(1012), SITE(168484)); truthy(t255897) ? t255897 : Value(object()); })}; invoke(t255895, NM(442), SITE(168485), t255896, uint32_t(1)); }); }), SITE(168486)), ({ const Value t255902 = ({ const Value t255901 = ({ Value t255899; t255899 = ({ const Value t255900 = get(s2_101588, NM(1083), SITE(168487)); if (t255900.none()) goto L255898; get(t255900, NM(1970), SITE(168488)); }); L255898: t255899; }); truthy(t255901) ? t255901 : Value(array()); }); ({ const Value t255903[] = {Value(function(w18910, "", 1, {}, 2))}; invoke(t255902, NM(16), SITE(168489), t255903, uint32_t(1)); }); }), ({ const Value t255908 = ({ const Value t255907 = ({ Value t255905; t255905 = ({ const Value t255906 = get(s2_101588, NM(1083), SITE(168490)); if (t255906.none()) goto L255904; get(t255906, NM(1361), SITE(168491)); }); L255904: t255905; }); truthy(t255907) ? t255907 : Value(array()); }); ({ const Value t255909[] = {Value(function(w18911, "", 1, {}, 2))}; invoke(t255908, NM(16), SITE(168492), t255909, uint32_t(1)); }); }), ({ const Value t255914 = ({ Value t255911; t255911 = lengthOf(({ const Value t255912 = get(s2_101588, NM(1391), SITE(168493)); if (t255912.none()) goto L255910; ({ const Value t255913[] = {Value(function(w18912, "", 1, {}, 2))}; invoke(t255912, NM(52), SITE(168494), t255913, uint32_t(1)); }); }), SITE(168495)); L255910: t255911; }); truthy(t255914) ? t255914 : Value(0.0); })});
}
// function 159391
Value w18921(const Call& c) { (void)c;   const Value p_101611 = c.fn->held_()[0];  Value q2_101617 = c[0]; Value n3_101618 = c[1]; 
(void)({ const Value t256037 = p_101611; ({ const Value t256038[] = {q2_101617, Value(0.14), Value((0.735 - (num(n3_101618) * 0.05))), Value(0.036), TX(4245), TX(12)}; invoke(t256037, NM(122), SITE(168568), t256038, uint32_t(6)); }); });
return undefined;
}
// function 159931
Value w18970(const Call& c) { (void)c;     Value c2_101741 = c[0]; 
return ({ const Value t256413 = c2_101741; ({ const Value t256414[] = {TX(3782), Value(function(w18971, "", 1, {c2_101741}, 2))}; invoke(t256413, NM(2212), SITE(168803), t256414, uint32_t(2)); }); });
}
// rest4 160082
Value w18986(const Call& c) { (void)c;      
return Value(0.0);
}
// function 160134
Value w19001(const Call& c) { (void)c;     Value p2_101822 = c[0]; 
for (Walk t256639(listed({Value((-0.12)), Value(0.12)})); t256639.next();) { Value a2_101823 = t256639.now();
(void)({ const Value t256640 = p2_101822; ({ const Value t256641[] = {listed({listed({Value((-1.05)), a2_101823}), listed({Value(1.05), a2_101823})}), TX(4307), Value(0.03)}; invoke(t256640, NM(255), SITE(168993), t256641, uint32_t(3)); }); });
}
{ double n3_101824 = 0.0;
for (; (n3_101824 < 8.0); (n3_101824 = (n3_101824 + 1.0))) {
(void)({ const Value t256643 = p2_101822; ({ const Value t256644[] = {Value(((-0.9) + (n3_101824 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1697)}; invoke(t256643, NM(126), SITE(168994), t256644, uint32_t(5)); }); });
} }
return undefined;
}
// function 160237
Value w19038(const Call& c) { (void)c;      
return Value(1.0);
}
// function 160407
Value w19058(const Call& c) { (void)c;   const Value day17_101942 = c.fn->held_()[0];  Value p3_101956 = c[0]; 
(void)({ const Value t257069 = p3_101956; ({ const Value t257070[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_101942, Value(0.5), 1) ? TX(16566) : TX(16567)), Value(0.0)}; invoke(t257069, NM(221), SITE(169254), t257070, uint32_t(3)); }); });
(void)({ const Value t257071 = p3_101956; ({ const Value t257072[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(4109), Value(0.0)}; invoke(t257071, NM(126), SITE(169255), t257072, uint32_t(6)); }); });
return undefined;
}
// tyres 160628
Value w19092(const Call& c) { Globals& G = *now_; (void)c;     Value p_102044 = c[0]; Value x02_102045 = c[1]; Value n3_102046 = c[2]; Value hit2_102047 = c[3]; Value near13_102048 = c[4]; 
{ double q2_102049 = 0.0;
for (; less(Value(q2_102049), n3_102046, 0); (q2_102049 = (q2_102049 + 1.0))) {
{
double x_102050 = ({ double t257358 = (num(x02_102045) - (0.58 * q2_102049)); (t257358 - (num((truthy(q2_102049) ? Value(0.0) : hit2_102047)) * 0.8)); });
{ double e_102051 = 0.0;
for (; (e_102051 < 4.0); (e_102051 = (e_102051 + 1.0))) {
{
double y_102052 = (e_102051 * 0.215); double j_102053 = ((q2_102049 == 0.0) ? ({ double t257360 = (num(hit2_102047) * 0.12); (t257360 * std::sin((e_102051 * 2.4))); }) : 0.0);
(void)({ const Value t257361 = p_102044; ({ const Value t257362[] = {Value(((x_102050 - 0.57) + j_102053)), Value(y_102052), Value(0.56), Value(0.21), TX(1710), G.INK13_5087, Value(0.08)}; invoke(t257361, NM(126), SITE(169439), t257362, uint32_t(7)); }); });
(void)({ const Value t257363 = p_102044; ({ const Value t257364[] = {Value(((x_102050 - 0.57) + j_102053)), Value((y_102052 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t257365 = q2_102049; (t257365 + e_102051); })) & i32(1.0))) ? TX(5458) : TX(4443)), Value(0.0)}; invoke(t257363, NM(126), SITE(169440), t257364, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t257366 = p_102044; ({ const Value t257367[] = {Value((num(x02_102045) - (0.58 * num(n3_102046)))), Value(0.24), Value(({ double t257368 = ((0.58 * num(n3_102046)) - 0.02); (t257368 - (num(hit2_102047) * 0.5)); })), Value(0.05), TX(4121), Value(0.0)}; invoke(t257366, NM(126), SITE(169441), t257367, uint32_t(6)); }); });
return undefined;
}
// function 160766
Value w19116(const Call& c) { (void)c;     Value a3_102142 = c[0]; Value b_102143 = c[1]; 
return (({ Value t257602 = element(b_102143, 0.0); less(t257602, element(a3_102142, 0.0), 1); }) ? b_102143 : a3_102142);
}
// shed 160792
Value w19130(const Call& c) { Globals& G = *now_; (void)c;     Value d_102174 = c[0]; 
return made(SHAPE(2611), {TX(2770), listed({({ Obj* t257661 = object(6); copyInto(t257661, d_102174); t257661->put(NM(419), TX(4456)); t257661->put(NM(110), Value(19.0)); t257661->put(NM(1929), get(d_102174, NM(135), SITE(169601))); t257661->put(NM(102), Value((truthy(({ const Value t257662[] = {d_102174}; call(G.kin2_5092, undefined, t257662, uint32_t(1)); })) ? 17.0 : 19.6))); t257661->put(NM(890), ({ Value t257663 = made(SHAPE(892), {G.shedV10_6876, G.shedTruck_6877, G.shedStar_6878, G.shedBlown_6879}); element(t257663, get(d_102174, NM(135), SITE(169602))); })); Value{t257661}; })})});
}
// paint 161948
Value w19204(const Call& c) { (void)c;     Value c2_102367 = c[0]; 
return f5739(c2_102367);
}
// function 162304
Value w19221(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102398 = c[0]; 
const Value t257985 = c2_102398; needObject(t257985); Value P14_102399 = get(t257985, NM(633), SITE(169807)); double way3_102400 = Jmod(num(get(c2_102398, NM(115), SITE(169808))), 3.0); Value w_102401 = ({ const Value t257986[] = {TX(2884), get(P14_102399, NM(447), SITE(169809))}; construct(G.Way2_4929, t257986, uint32_t(2)); });
(void)({ const Value t257989 = ({ const Value t257987 = w_102401; ({ const Value t257988[] = {Value(1.0)}; invoke(t257987, NM(644), SITE(169810), t257988, uint32_t(1)); }); }); ({ const Value t257990[] = {TX(988), Value(2.2)}; invoke(t257989, NM(922), SITE(169811), t257990, uint32_t(2)); }); });
Value t1_102402 = get(w_102401, NM(122), SITE(169812));
(void)({ const Value t257993 = ({ const Value t257991 = w_102401; ({ const Value t257992[] = {Value((-1.0))}; invoke(t257991, NM(644), SITE(169813), t257992, uint32_t(1)); }); }); ({ const Value t257994[] = {TX(762), Value(1.6)}; invoke(t257993, NM(922), SITE(169814), t257994, uint32_t(2)); }); });
(void)({ const Value t257995 = w_102401; ({ const Value t257996[] = {TX(470), Value(1.6)}; invoke(t257995, NM(922), SITE(169815), t257996, uint32_t(2)); }); });
if ((way3_102400 == 0.0)) {
{
(void)({ const Value t257999 = ({ const Value t257997 = w_102401; ({ const Value t257998[] = {Value(1.0)}; invoke(t257997, NM(644), SITE(169816), t257998, uint32_t(1)); }); }); ({ const Value t258000[] = {TX(988), Value(2.2)}; invoke(t257999, NM(922), SITE(169817), t258000, uint32_t(2)); }); });
}
} else {
if ((way3_102400 == 1.0)) {
{
(void)({ const Value t258005 = ({ const Value t258003 = ({ const Value t258001 = w_102401; ({ const Value t258002[] = {add(get(P14_102399, NM(126), SITE(169818)), Value(0.52))}; invoke(t258001, NM(918), SITE(169819), t258002, uint32_t(1)); }); }); ({ const Value t258004[] = {TX(180), Value(3.0)}; invoke(t258003, NM(922), SITE(169820), t258004, uint32_t(2)); }); }); ({ const Value t258006[] = {get(P14_102399, NM(447), SITE(169821))}; invoke(t258005, NM(918), SITE(169822), t258006, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t258011 = ({ const Value t258009 = ({ const Value t258007 = w_102401; ({ const Value t258008[] = {Value((num(get(P14_102399, NM(128), SITE(169823))) - 0.4))}; invoke(t258007, NM(918), SITE(169824), t258008, uint32_t(1)); }); }); ({ const Value t258010[] = {TX(4082), Value(1.4), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.3), Value(0.3)})})})}; invoke(t258009, NM(922), SITE(169825), t258010, uint32_t(3)); }); }); ({ const Value t258012[] = {get(P14_102399, NM(447), SITE(169826))}; invoke(t258011, NM(918), SITE(169827), t258012, uint32_t(1)); }); });
}
}
}
(void)({ const Value t258015 = ({ const Value t258013 = w_102401; ({ const Value t258014[] = {TX(816), Value(1.4)}; invoke(t258013, NM(922), SITE(169828), t258014, uint32_t(2)); }); }); invoke(t258015, NM(75), SITE(169829), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102401, NM(122), SITE(169830)), listed({listed({Value(0.3), TX(2884), TX(3904)}), listed({((way3_102400 == 0.0) ? add(t1_102402, Value(3.6)) : ((way3_102400 == 1.0) ? ({ Value t258017 = add(t1_102402, Value(4.0)); add(t258017, Value((({ Value t258016 = add(get(P14_102399, NM(126), SITE(169831)), Value(0.52)); (num(t258016) - num(get(P14_102399, NM(447), SITE(169832)))); }) / 1.15))); }) : ({ Value t258019 = add(t1_102402, Value(3.4)); add(t258019, Value((({ double t258018 = (num(get(P14_102399, NM(128), SITE(169833))) - 0.4); (t258018 - num(get(P14_102399, NM(447), SITE(169834)))); }) / 1.15))); }))), TX(2884), element(listed({TX(16674), TX(16675), TX(16676)}), way3_102400)})}), Value(array()), Value(function(w19222, "at", 1, {w_102401, Value(way3_102400), t1_102402, P14_102399, c2_102398}, 0))});
}
// at 162415
Value w19256(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102494 = c.fn->held_()[0]; const Value t0_102495 = c.fn->held_()[1];  Value t_102496 = c[0]; 
return made(SHAPE(2634), {({ const Value t258228 = w_102494; ({ const Value t258229[] = {t_102496}; invoke(t258228, NM(53), SITE(170020), t258229, uint32_t(1)); }); }), made(SHAPE(970), {Value(({ double t258233 = ({ Value t258232 = ({ const Value t258230[] = {t_102496, Value(0.0), Value(0.6)}; call(G.S23_5173, undefined, t258230, uint32_t(3)); }); (num(t258232) * (1.0 - num(({ const Value t258231[] = {t_102496, Value((num(get(w_102494, NM(122), SITE(170021))) - 1.2)), Value((num(get(w_102494, NM(122), SITE(170022))) - 0.5))}; call(G.S23_5173, undefined, t258231, uint32_t(3)); })))); }); (t258233 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_102496) - num(t0_102495)) - 2.7)) * 6.0))))); }))})});
}
// function 162921
Value w19365(const Call& c) { (void)c;   const Value b_102784 = c.fn->held_()[0];  Value v_102786 = c[0]; Value i_102787 = c[1]; 
return ({ const Value t259025 = ({ const Value t259023 = b_102784; ({ const Value t259024[] = {i_102787}; invoke(t259023, NM(3747), SITE(170678), t259024, uint32_t(1)); }); }); ({ const Value t259026[] = {v_102786}; invoke(t259025, NM(179), SITE(170679), t259026, uint32_t(1)); }); });
}
// card 164288
Value w19577(const Call& c) { (void)c;     Value p_103383 = c[0]; Value x_103384 = c[1]; Value y_103385 = c[2]; Value w_103386 = c[3]; Value l_103387 = c[4]; Value t261146 = c[5]; if (t261146.undef()) t261146 = Value(0.0); Value tilt2_103388 = t261146; 
return ({ const Value t261147 = p_103383; ({ const Value t261148[] = {x_103384, y_103385, Value(function(w19578, "", 1, {w_103386, l_103387}, 2)), tilt2_103388}; invoke(t261147, NM(431), SITE(172787), t261148, uint32_t(4)); }); });
}
// dateOf 164909
Value w19680(const Call& c) { (void)c;     Value q2_103620 = c[0]; 
Value d_103621 = ({ const Value t261738[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t261739 = get(q2_103620, NM(102), SITE(173252)); !t261739.none() ? t261739 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t261740 = get(q2_103620, NM(102), SITE(173253)); !t261740.none() ? t261740 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(511), SITE(173254)), t261738, uint32_t(6)); });
return d_103621;
}
// live 165054
Value w19707(const Call& c) { (void)c;      
return undefined;
}
// function 165635
Value w19781(const Call& c) { (void)c;     Value p2_104087 = c[0]; 
return ({ const Value t262825 = p2_104087; ({ const Value t262826[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t262825, NM(314), SITE(173840), t262826, uint32_t(6)); }); });
}
// hand3 165717
Value w19794(const Call& c) { (void)c;     Value p_104118 = c[0]; Value s2_104119 = c[1]; Value a2_104120 = c[2]; Value b_104121 = c[3]; Value z_104122 = c[4]; Value col_104123 = c[5]; Value w_104124 = c[6]; 
return ({ const Value t262871 = ({ Arr* t262870 = array(1); spread(t262870, s2_104119); Value{t262870}; }); ({ const Value t262872[] = {Value(function(w19795, "", 2, {p_104118, a2_104120, z_104122, b_104121, col_104123, w_104124}, 2))}; invoke(t262871, NM(21), SITE(173865), t262872, uint32_t(1)); }); });
}
// function 166529
Value w19882(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_104530 = num(c.fn->held_()[0]); const double mouth2_104533 = num(c.fn->held_()[1]);  Value p2_104560 = c[0]; 
(void)({ const Value t264157 = p2_104560; ({ const Value t264158[] = {Value(0.002), Value((((h4_104530 / 2.0) - 0.026) + (0.012 * mouth2_104533))), Value(function(w19883, "", 1, {self}, 2)), Value(0.02)}; invoke(t264157, NM(431), SITE(175023), t264158, uint32_t(4)); }); });
return undefined;
}
// function 166554
Value w19889(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_104575 = c.fn->held_()[0]; const double u_104570 = num(c.fn->held_()[1]); const Value vv_104576 = c.fn->held_()[2]; const Value r_104574 = c.fn->held_()[3]; Box* i_104569 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_104581 = c[0]; 
return ({ const Value t264183 = p_104581; ({ const Value t264184[] = {Value((num(uu_104575) * u_104570)), Value((num(vv_104576) * u_104570)), Value(function(w19890, "", 1, {self}, 2)), Value(({ double t264186 = (num(r_104574) * u_104570); (t264186 + (((num(({ const Value t264185[] = {Value(5.0), i_104569->v}; call(G.hash_226, undefined, t264185, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_104570 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_104570 * M_PI))) * num(({ const Value t264187[] = {Value(6.0), i_104569->v}; call(G.hash_226, undefined, t264187, uint32_t(2)); })))))}; invoke(t264183, NM(431), SITE(175035), t264184, uint32_t(6)); }); });
}
// man2 167469
Value w20011(const Call& c) { Globals& G = *now_; (void)c;     Value p_105049 = c[0]; Value a2_105050 = c[1]; Value who4_105051 = c[2]; Value t265361 = c[3]; if (t265361.undef()) t265361 = Value(object()); Value o_105052 = t265361; Value t265362 = c[4]; if (t265362.undef()) t265362 = Value(0.0); Value y_105053 = t265362; 
Value q2_105054 = ({ Obj* t265363 = object(2); copyInto(t265363, ({ const Value t265365 = ({ const Value t265364 = element(G.WHO2_5422, who4_105051); truthy(t265364) ? t265364 : element(G.LOOKS4_5175, who4_105051); }); truthy(t265365) ? t265365 : get(G.LOOKS4_5175, NM(910), SITE(175871)); })); copyInto(t265363, o_105052); Value{t265363}; });
(void)({ const Value t265368 = ({ const Value t265367 = ({ const Value t265366 = get(o_105052, NM(122), SITE(175872)); truthy(t265366) ? t265366 : Value(0.0); }); set(q2_105054, NM(122), t265367, SITE(175873)); t265367; }); set(q2_105054, NM(123), t265368, SITE(175874)); t265368; });
if ((!truthy(y_105053) && !equal(get(o_105052, NM(315), SITE(175875)), Value(0.0)))) {
(void)({ const Value t265369 = p_105049; ({ const Value t265370[] = {a2_105050, Value(0.32), Value(0.42), Value(0.045)}; invoke(t265369, NM(315), SITE(175876), t265370, uint32_t(4)); }); });
}
(void)({ const Value t265371[] = {p_105049, a2_105050, y_105053, Value(function(w20012, "", 2, {q2_105054}, 2))}; call(G.px2_5295, undefined, t265371, uint32_t(4)); });
return undefined;
}
// function 167795
Value w20056(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_105278 = truthy(c.fn->held_()[0]); const double hit2_105280 = num(c.fn->held_()[1]); const Value on13_105279 = c.fn->held_()[2];  Value p2_105281 = c[0]; 
(void)({ const Value t265883 = p2_105281; ({ const Value t265884[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(17346)}; invoke(t265883, NM(126), SITE(176070), t265884, uint32_t(5)); }); });
for (Walk t265885(listed({Value(0.1), Value(1.36)})); t265885.next();) { Value a2_105282 = t265885.now();
(void)({ const Value t265886 = p2_105281; ({ const Value t265887[] = {a2_105282, Value(0.0), Value(0.05), Value(0.72), TX(1636)}; invoke(t265886, NM(126), SITE(176071), t265887, uint32_t(5)); }); });
}
(void)({ const Value t265888 = p2_105281; ({ const Value t265889[] = {Value(0.5), Value(0.77), Value(function(w20057, "", 1, {Value(dead2_105278), Value(hit2_105280), on13_105279}, 2))}; invoke(t265888, NM(431), SITE(176072), t265889, uint32_t(3)); }); });
(void)({ const Value t265890 = p2_105281; ({ const Value t265891[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(6118), G.INK20_5413, Value(0.006)}; invoke(t265890, NM(126), SITE(176073), t265891, uint32_t(7)); }); });
(void)({ const Value t265892 = p2_105281; ({ const Value t265893[] = {Value(1.28), Value(0.77), Value(function(w20059, "", 1, {}, 2))}; invoke(t265892, NM(431), SITE(176074), t265893, uint32_t(3)); }); });
return undefined;
}
// function 168850
Value w20240(const Call& c) { (void)c;   const Value E2_105741 = c.fn->held_()[0]; const Value t_105743 = c.fn->held_()[1];  Value p2_105747 = c[0]; 
return ({ const Value t267211 = E2_105741; ({ const Value t267212[] = {p2_105747, t_105743}; invoke(t267211, NM(790), SITE(176681), t267212, uint32_t(2)); }); });
}
// trees2 169170
Value w20254(const Call& c) { Globals& G = *now_; (void)c;     Value p_105813 = c[0]; Value w_105814 = c[1]; Value y_105815 = c[2]; Value t267297 = c[3]; if (t267297.undef()) t267297 = TX(17552); Value c2_105816 = t267297; Value t267298 = c[4]; if (t267298.undef()) t267298 = Value(16.0); Value n3_105817 = t267298; 
{ double i_105818 = 0.0;
for (; less(Value(i_105818), n3_105817, 0); (i_105818 = (i_105818 + 1.0))) {
{
double r_105819 = (0.22 + (0.2 * num(({ const Value t267300[] = {Value(5.0), Value(i_105818)}; call(G.hash_226, undefined, t267300, uint32_t(2)); }))));
(void)({ const Value t267301 = p_105813; ({ const Value t267302[] = {Value(((({ double t267304 = (i_105818 + 0.5); (t267304 + (0.4 * (num(({ const Value t267303[] = {Value(6.0), Value(i_105818)}; call(G.hash_226, undefined, t267303, uint32_t(2)); })) - 0.5))); }) / num(n3_105817)) * num(w_105814))), add(y_105815, Value((r_105819 * 0.7))), Value(r_105819), c2_105816, Value(0.0)}; invoke(t267301, NM(112), SITE(176721), t267302, uint32_t(5)); }); });
}
} }
(void)({ const Value t267305 = p_105813; ({ const Value t267306[] = {Value((-0.1)), Value((num(y_105815) - 0.2)), add(w_105814, Value(0.2)), Value(0.32), c2_105816, Value(0.0)}; invoke(t267305, NM(126), SITE(176722), t267306, uint32_t(6)); }); });
return undefined;
}
// back 169748
Value w20358(const Call& c) { Globals& G = *now_; (void)c;     Value p_106146 = c[0]; Value w_106147 = c[1]; Value h4_106148 = c[2]; 
(void)({ const Value t268190[] = {p_106146, w_106147, h4_106148, made(SHAPE(2785), {Value(1.0), Value(5.9), Value(0.3), listed({TX(17697), TX(17698)})})}; call(G.strip3_5505, undefined, t268190, uint32_t(4)); });
(void)({ const Value t268191[] = {p_106146, w_106147, Value((-0.36)), TX(17625), TX(17626), Value(30.0)}; call(G.grass2_5476, undefined, t268191, uint32_t(6)); });
return undefined;
}
// function 169873
Value w20380(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_106189 = c.fn->held_()[0];  Value p2_106190 = c[0]; 
return ({ const Value t268364[] = {p2_106190, made(SHAPE(570), {(less(a2_106189, Value(1.5), 0) ? TX(3856) : TX(17274))})}; call(G.mug_1532, undefined, t268364, uint32_t(2)); });
}
// live 170224
Value w20441(const Call& c) { Globals& G = *now_; (void)c;   const Value e_106330 = c.fn->held_()[0];  Value p_106335 = c[0]; Value t_106336 = c[1]; Value q3_106337 = c[2]; 
Value run9_106338 = ({ const Value t268809 = q3_106337; ({ const Value t268810[] = {TX(2525)}; invoke(t268809, NM(2303), SITE(177396), t268810, uint32_t(1)); }); });
if (less(run9_106338, Value(0.0), 3)) {
{
double x_106339 = (truthy(get(q3_106337, NM(523), SITE(177397))) ? 4.9 : ((11.0 * num(({ const Value t268811[] = {Value((num(run9_106338) / 2.6))}; call(G.clamp51_5469, undefined, t268811, uint32_t(1)); }))) - 2.0));
(void)({ const Value t268812[] = {p_106335, made(SHAPE(1043), {Value(6.0), Value(2.0)}), Value(x_106339), Value(1.0), made(SHAPE(2819), {Value((x_106339 * 3.0)), Value(1.0), Value(0.0)}), Value(0.42)}; call(G.auto_5427, undefined, t268812, uint32_t(6)); });
(void)({ const Value t268813 = p_106335; ({ const Value t268814[] = {Value((x_106339 + 2.3)), Value(0.95), Value(0.9), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t268813, NM(314), SITE(177398), t268814, uint32_t(6)); }); });
}
}
if (equal(e_106330, TX(2963))) {
{
(void)({ const Value t268815 = q3_106337; ({ const Value t268816[] = {p_106335, t_106336, TX(2453), Value(5.0), made(SHAPE(1038), {TX(731), Value(1.0)})}; invoke(t268815, NM(1977), SITE(177399), t268816, uint32_t(5)); }); });
(void)({ const Value t268817 = q3_106337; ({ const Value t268818[] = {p_106335, t_106336, TX(2452), Value(5.75), made(SHAPE(1606), {Value((-1.0)), TX(674), TX(623)})}; invoke(t268817, NM(1977), SITE(177400), t268818, uint32_t(5)); }); });
(void)({ const Value t268819 = q3_106337; ({ const Value t268820[] = {p_106335, t_106336, TX(14362), Value(6.45), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268819, NM(1977), SITE(177401), t268820, uint32_t(5)); }); });
(void)({ const Value t268821 = q3_106337; ({ const Value t268822[] = {p_106335, t_106336, TX(15043), Value(1.3), made(SHAPE(551), {TX(762)})}; invoke(t268821, NM(1977), SITE(177402), t268822, uint32_t(5)); }); });
}
} else {
if (equal(e_106330, TX(2397))) {
{
(void)({ const Value t268823 = p_106335; ({ const Value t268824[] = {Value(5.2), Value(0.0), Value(function(w20442, "", 1, {}, 2))}; invoke(t268823, NM(431), SITE(177403), t268824, uint32_t(3)); }); });
(void)({ const Value t268825 = q3_106337; ({ const Value t268826[] = {p_106335, t_106336, TX(2453), Value(4.98), made(SHAPE(2820), {Value(1.0), TX(1009), TX(623), Value(1.0), Value((-1.0))})}; invoke(t268825, NM(1977), SITE(177404), t268826, uint32_t(5)); }); });
(void)({ const Value t268827 = q3_106337; ({ const Value t268828[] = {p_106335, t_106336, TX(2776), Value(5.4), made(SHAPE(2821), {Value(1.0), TX(866), Value(1.0)})}; invoke(t268827, NM(1977), SITE(177405), t268828, uint32_t(5)); }); });
(void)({ const Value t268829 = q3_106337; ({ const Value t268830[] = {p_106335, t_106336, TX(2452), Value(6.45), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268829, NM(1977), SITE(177406), t268830, uint32_t(5)); }); });
(void)({ const Value t268831 = q3_106337; ({ const Value t268832[] = {p_106335, t_106336, TX(14362), Value(7.1), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268831, NM(1977), SITE(177407), t268832, uint32_t(5)); }); });
}
} else {
{
if (equal(e_106330, TX(2964))) {
(void)({ const Value t268833 = q3_106337; ({ const Value t268834[] = {p_106335, t_106336, TX(2453), Value(4.4), made(SHAPE(1038), {TX(941), Value(1.0)})}; invoke(t268833, NM(1977), SITE(177408), t268834, uint32_t(5)); }); });
}
(void)({ const Value t268835[] = {p_106335, G.BERTS_5508, Value(6.0), Value((-1.0)), listed({listed({Value(1.14), TX(14362), ({ Obj* t268836 = object(2); t268836->put(NM(122), t_106336); copyInto(t268836, (truthy(({ const Value t268837 = q3_106337; ({ const Value t268838[] = {TX(14362), t_106336}; invoke(t268837, NM(2286), SITE(177409), t268838, uint32_t(2)); }); })) ? made(SHAPE(551), {TX(1010)}) : Value(0.0))); Value{t268836}; })}), listed({Value(0.8), TX(2452), ({ Obj* t268839 = object(2); t268839->put(NM(122), t_106336); copyInto(t268839, (truthy(({ const Value t268840 = q3_106337; ({ const Value t268841[] = {TX(2452), t_106336}; invoke(t268840, NM(2286), SITE(177410), t268841, uint32_t(2)); }); })) ? made(SHAPE(551), {TX(1010)}) : Value(0.0))); Value{t268839}; })})}), made(SHAPE(552), {Value(1.0)})}; call(G.inside11_5496, undefined, t268835, uint32_t(6)); });
}
}
}
(void)({ const Value t268842 = q3_106337; ({ const Value t268843[] = {p_106335, t_106336, TX(2451), Value(2.95), made(SHAPE(551), {TX(762)})}; invoke(t268842, NM(1977), SITE(177411), t268843, uint32_t(5)); }); });
(void)({ const Value t268844 = q3_106337; ({ const Value t268845[] = {p_106335, t_106336, TX(2960), Value(3.75), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268844, NM(1977), SITE(177412), t268845, uint32_t(5)); }); });
(void)({ const Value t268846 = q3_106337; ({ const Value t268847[] = {p_106335, t_106336, TX(14385), Value(0.55), made(SHAPE(551), {TX(941)})}; invoke(t268846, NM(1977), SITE(177413), t268847, uint32_t(5)); }); });
return undefined;
}
// function 170340
Value w20459(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106387 = c[0]; 
(void)({ const Value t269001 = p2_106387; ({ const Value t269002[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.22), TX(4068), G.INK21_5468, Value(0.04)}; invoke(t269001, NM(126), SITE(177478), t269002, uint32_t(7)); }); });
(void)({ const Value t269003 = p2_106387; ({ const Value t269004[] = {Value(0.0), Value(0.22), Value(0.26), Value(0.035), TX(17838)}; invoke(t269003, NM(216), SITE(177479), t269004, uint32_t(5)); }); });
return undefined;
}
// function 170734
Value w20532(const Call& c) { (void)c;     Value p_106629 = c[0]; Value w_106630 = c[1]; Value h4_106631 = c[2]; 
(void)({ const Value t269563 = p_106629; ({ const Value t269564[] = {Value((-0.1)), Value((-0.1)), add(w_106630, Value(0.2)), add(h4_106631, Value(0.2)), TX(17943), Value(0.0)}; invoke(t269563, NM(126), SITE(177745), t269564, uint32_t(6)); }); });
(void)({ const Value t269565 = p_106629; ({ const Value t269566[] = {Value(0.78), Value((num(h4_106631) * 0.3)), Value(0.86), Value((num(h4_106631) * 0.56)), ({ const Value t269567 = p_106629; ({ const Value t269568[] = {Value(0.0), Value((num(h4_106631) * 0.3)), Value(0.0), Value((num(h4_106631) * 0.86)), listed({Value(0.0), TX(17729)}), listed({Value(0.35), TX(17730)}), listed({Value(1.0), TX(17731)})}; invoke(t269567, NM(236), SITE(177746), t269568, uint32_t(7)); }); }), TX(17725), Value(0.08), Value(0.04)}; invoke(t269565, NM(126), SITE(177747), t269566, uint32_t(8)); }); });
(void)({ const Value t269569 = p_106629; ({ const Value t269570[] = {listed({listed({Value(0.76), Value((num(h4_106631) * 0.88))}), listed({Value(1.0), Value((num(h4_106631) * 0.88))}), listed({Value(0.86), Value((num(h4_106631) * 0.28))}), listed({Value(0.76), Value((num(h4_106631) * 0.28))})}), TX(17944)}; invoke(t269569, NM(221), SITE(177748), t269570, uint32_t(2)); }); });
(void)({ const Value t269571 = p_106629; ({ const Value t269572[] = {Value((-0.1)), Value((num(h4_106631) * 0.14)), add(w_106630, Value(0.2)), Value(0.03), TX(17303)}; invoke(t269571, NM(126), SITE(177749), t269572, uint32_t(5)); }); });
return undefined;
}
// over 170783
Value w20543(const Call& c) { (void)c;     Value p_106664 = c[0]; Value t_106665 = c[1]; Value q3_106666 = c[2]; 
return ({ const Value t269648 = p_106664; ({ const Value t269649[] = {Value(1.36), Value((num(get(q3_106666, NM(200), SITE(177784))) * 0.62)), Value(0.5), listed({Value(255.0), Value(230.0), Value(176.0)}), Value(0.4)}; invoke(t269648, NM(314), SITE(177785), t269649, uint32_t(5)); }); });
}
// function 170856
Value w20562(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106724 = c[0]; 
(void)({ const Value t269761 = p2_106724; ({ const Value t269762[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.06), ({ const Value t269763 = p2_106724; ({ const Value t269764[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.06), listed({Value(0.0), TX(17670)}), listed({Value(0.5), TX(17671)}), listed({Value(1.0), TX(17672)})}; invoke(t269763, NM(236), SITE(177842), t269764, uint32_t(7)); }); }), G.INK21_5468, Value(0.002), Value(0.003)}; invoke(t269761, NM(126), SITE(177843), t269762, uint32_t(8)); }); });
{ double i_106725 = 0.0;
for (; (i_106725 < 110.0); (i_106725 = (i_106725 + 1.0))) {
(void)({ const Value t269766 = p2_106724; ({ const Value t269767[] = {listed({listed({Value((i_106725 * 0.01)), Value(0.06)}), listed({Value((i_106725 * 0.01)), Value((truthy(Jmod(i_106725, 10.0)) ? 0.052 : 0.04))})}), TX(5340), Value(0.0012)}; invoke(t269766, NM(183), SITE(177844), t269767, uint32_t(3)); }); });
} }
{ double i_106726 = 0.0;
for (; (i_106726 < 44.0); (i_106726 = (i_106726 + 1.0))) {
(void)({ const Value t269769 = p2_106724; ({ const Value t269770[] = {listed({listed({Value((i_106726 * 0.0254)), Value(0.0)}), listed({Value((i_106726 * 0.0254)), Value((truthy(Jmod(i_106726, 12.0)) ? 0.009 : 0.02))})}), TX(3823), Value(0.0014)}; invoke(t269769, NM(183), SITE(177845), t269770, uint32_t(3)); }); });
} }
(void)({ const Value t269771 = p2_106724; ({ const Value t269772[] = {TX(17669), Value(0.5), Value(0.026), Value(0.028), TX(5340)}; invoke(t269771, NM(122), SITE(177846), t269772, uint32_t(5)); }); });
(void)({ const Value t269773 = p2_106724; ({ const Value t269774[] = {TX(1393), Value(0.57), Value(0.028), Value(0.02), TX(5340), TX(11), Value(500.0)}; invoke(t269773, NM(122), SITE(177847), t269774, uint32_t(7)); }); });
(void)({ const Value t269775 = p2_106724; ({ const Value t269776[] = {TX(17966), Value(0.47), Value(0.006), Value(0.015), TX(3823)}; invoke(t269775, NM(122), SITE(177848), t269776, uint32_t(5)); }); });
(void)({ const Value t269777 = p2_106724; ({ const Value t269778[] = {TX(14286), Value(0.53), Value(0.006), Value(0.013), TX(3823), TX(11), Value(500.0)}; invoke(t269777, NM(122), SITE(177849), t269778, uint32_t(7)); }); });
return undefined;
}
// function 171083
Value w20607(const Call& c) { Globals& G = *now_; (void)c;     Value p_106865 = c[0]; Value w_106866 = c[1]; Value h4_106867 = c[2]; 
(void)({ const Value t270115[] = {p_106865, w_106866, h4_106867, TX(17621), TX(18015)}; call(G.night10_5432, undefined, t270115, uint32_t(5)); });
(void)({ const Value t270116 = p_106865; ({ const Value t270117[] = {Value(0.13), Value(((num(h4_106867) / 2.0) - 0.15)), Value(function(w20608, "", 1, {}, 2)), Value(0.03)}; invoke(t270116, NM(431), SITE(178012), t270117, uint32_t(4)); }); });
return undefined;
}
// lands 171822
Value w20738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_107175 = get(G.Runs_4881, NM(939), SITE(178909));
if (truthy(r_107175)) {
(void)({ const Value t271148[] = {get(r_107175, NM(900), SITE(178910)), get(r_107175, NM(78), SITE(178911))}; call(G.useLands_4777, undefined, t271148, uint32_t(2)); });
}
return undefined;
}
// function 172150
Value w20784(const Call& c) { (void)c;     Value c2_107270 = c[0]; 
return Value(!truthy(get(c2_107270, NM(1929), SITE(179546))));
}
// function 172232
Value w20823(const Call& c) { (void)c;     Value g_107359 = c[0]; 
return get(g_107359, NM(1953), SITE(179850));
}
// thumbs 172309
Value w20856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_107431 = c[0]; Value c2_107432 = c[1]; Value shift_107433 = c[2]; 
double L3_107434 = (truthy(get(c2_107432, NM(12), SITE(180039))) ? 47.0 : 3.0); double R3_107435 = (truthy(get(c2_107432, NM(12), SITE(180040))) ? 3.0 : 47.0); Value on13_107436 = element(made(SHAPE(2886), {({ Arr* t272196 = array(2); t272196->push(TX(1752)); spread(t272196, (equal(get(c2_107432, NM(82), SITE(180041)), Value(2.0)) ? listed({TX(2386)}) : Value(array()))); Value{t272196}; }), listed({TX(1433)}), ({ Arr* t272197 = array(3); t272197->push(TX(1356)); t272197->push(TX(572)); spread(t272197, (equal(get(c2_107432, NM(82), SITE(180042)), Value(2.0)) ? listed({TX(2386)}) : Value(array()))); Value{t272197}; }), ({ Arr* t272198 = array(3); t272198->push(TX(572)); t272198->push(TX(1356)); spread(t272198, (equal(get(c2_107432, NM(82), SITE(180043)), Value(2.0)) ? listed({TX(2386)}) : Value(array()))); Value{t272198}; }), (equal(get(c2_107432, NM(82), SITE(180044)), Value(2.0)) ? listed({TX(1356), TX(2489), TX(5767)}) : listed({TX(1356), TX(2489)})), (truthy(shift_107433) ? listed({TX(572), TX(2386)}) : listed({TX(572)}))}), n3_107431); Value up6_107437 = (truthy(({ const Value t272199 = shift_107433; !truthy(t272199) ? t272199 : Value(!truthy(get(c2_107432, NM(197), SITE(180045)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_107438 = (truthy(shift_107433) ? (truthy(get(c2_107432, NM(197), SITE(180046))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box10_107439 = Value(function(w20857, "box10", 4, {on13_107436}, 2));
return glue({TX(18299), ({ const Value t272200[] = {Value(L3_107434), listed({Value(3.0), Value(10.0)}), TX(1433), (equal(n3_107431, TX(13990)) ? TX(4934) : TX(2))}; call(box10_107439, undefined, t272200, uint32_t(4)); }), (truthy(shift_107433) ? ({ const Value t272201[] = {Value(L3_107434), up6_107437, TX(2386), TX(4795)}; call(box10_107439, undefined, t272201, uint32_t(4)); }) : TX(2)), ({ const Value t272202[] = {Value(L3_107434), br_107438, TX(572), TX(5108)}; call(box10_107439, undefined, t272202, uint32_t(4)); }), ({ const Value t272203[] = {Value(R3_107435), listed({Value(3.0), Value(10.0)}), TX(1752), (equal(n3_107431, TX(4574)) ? TX(13790) : TX(2))}; call(box10_107439, undefined, t272203, uint32_t(4)); }), ({ const Value t272204[] = {Value(R3_107435), listed({Value(16.0), Value(34.0)}), TX(1356), TX(4952)}; call(box10_107439, undefined, t272204, uint32_t(4)); }), TX(4866)});
}
// stop 172472
Value w20924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
({ const Value t272676 = self; const Value t272678 = get(t272676, NM(363), SITE(180513)); const double t272679 = (num(t272678) + 1.0); set(t272676, NM(363), Value(t272679), SITE(180514)); t272679; });
(void)({ const Value t272680[] = {get(self, NM(494), SITE(180516))}; call(global(NM(1214), SITE(180515)), undefined, t272680, uint32_t(1)); });
(void)({ const Value t272681 = get(self, NM(167), SITE(180517)); invoke(t272681, NM(944), SITE(180518), nullptr, uint32_t(0)); });
return undefined;
}
// function 172769
Value w20962(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t272847 = equal(get(G.S36_5584, NM(1019), SITE(180706)), TX(38)); !t272847 ? Value(t272847) : ({ Value t272845; t272845 = ({ const Value t272846 = G.place8_5587; if (t272846.none()) goto L272844; get(t272846, NM(120), SITE(180707)); }); L272844: t272845; }); })) ? get(G.place8_5587, NM(2042), SITE(180705)) : null);
}
// owe 173373
Value w21001(const Call& c) { Globals& G = *now_; (void)c;     Value b_107695 = c[0]; 
(void)(G.owed_5651 = b_107695);
(void)({ const Value t273260[] = {Value(function(w21002, "", 0, {}, 2)), Value(80.0)}; call(global(NM(1030), SITE(181055)), undefined, t273260, uint32_t(2)); });
return undefined;
}
// function 174250
Value w21161(const Call& c) { (void)c;     Value k_107849 = c[0]; 
return element(k_107849, 1.0);
}
// labels 174383
Value w21227(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274407 = ({ const Value t274405 = G.shEl_5783; ({ const Value t274406[] = {TX(18878)}; invoke(t274405, NM(2372), SITE(182197), t274406, uint32_t(1)); }); }); ({ const Value t274408[] = {Value(function(w21228, "", 1, {}, 2))}; invoke(t274407, NM(21), SITE(182198), t274408, uint32_t(1)); }); });
}
// press 175026
Value w21354(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_108017 = call(G.here2_5846, undefined, nullptr, uint32_t(0));
if (!truthy(c2_108017)) {
return ({ const Value t274923[] = {call(G.first2_5847, undefined, nullptr, uint32_t(0))}; call(G.point_5845, undefined, t274923, uint32_t(1)); });
}
(void)({ const Value t274924[] = {Value(function(w21355, "", 0, {c2_108017}, 2))}; call(G.keep3_5848, undefined, t274924, uint32_t(1)); });
return undefined;
}
// hint2 175058
Value w21361(const Call& c) { Globals& G = *now_; (void)c;     Value e_108023 = c[0]; Value a2_108024 = c[1]; 
Value n3_108025 = (truthy(a2_108024) ? ({ const Value t274949 = G.pad2_5854; ({ const Value t274950[] = {element(get(G.pad2_5854, NM(16), SITE(182641)), a2_108024)}; invoke(t274949, NM(64), SITE(182642), t274950, uint32_t(1)); }); }) : TX(2));
if (!equal(get(get(e_108023, NM(2362), SITE(182643)), NM(739), SITE(182644)), n3_108025)) {
(void)({ const Value t274951 = n3_108025; set(get(e_108023, NM(2362), SITE(182645)), NM(739), t274951, SITE(182646)); t274951; });
}
return undefined;
}
// go3 175859
Value w21392(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on12_5889 = false);
if ((!truthy(G.m2_5887) || ({ Value t275112 = G.open10_5888; less(t275112, Value(G.MOST17_5892), 1); }))) {
return undefined;
}
Value more7_108077 = Value(false);
{ try {
(void)(more7_108077 = ({ const Value t275114 = G.m2_5887; ({ const Value t275115[] = {Value(12.0), Value(4.0)}; invoke(t275114, NM(397), SITE(182859), t275115, uint32_t(2)); }); }));
}
 catch (Thrown& t275113) { (void)t275113; Value e_108078 = t275113.v;
(void)({ const Value t275116[] = {listed({listed({TX(13385), ({ Value t275120 = add(get(e_108078, NM(2597), SITE(182861)), TX(197)); add(t275120, ({ const Value t275118 = ({ const Value t275117 = get(e_108078, NM(1492), SITE(182862)); truthy(t275117) ? t275117 : TX(2); }); ({ const Value t275119[] = {Value(0.0), Value(500.0)}; invoke(t275118, NM(211), SITE(182863), t275119, uint32_t(2)); }); })); })})})}; call(global(NM(2585), SITE(182860)), undefined, t275116, uint32_t(1)); });
} }
(void)call(G.send_5894, undefined, nullptr, uint32_t(0));
if (truthy(more7_108077)) {
(void)call(G.wake5_5896, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)w19, "roadshape.js:73 function"},
{(const void*)f65, "trains.js:18 metroAt"},
{(const void*)w199, "germanyview.js:108 function"},
{(const void*)w215, "germanchurches.js:49 function"},
{(const void*)w335, "road.js:135 function"},
{(const void*)f404, "road.js:162 chapter2"},
{(const void*)f525, "figure.js:147 foot8"},
{(const void*)w584, "figure.js:210 broom"},
{(const void*)w590, "figure.js:211 nozzle"},
{(const void*)w603, "figure.js:211 bigball"},
{(const void*)w614, "figure.js:212 torch"},
{(const void*)f692, "fauna.js:273 fowl"},
{(const void*)f724, "wildkin.js:96 legs"},
{(const void*)f773, "stationroom.js:78 quad2"},
{(const void*)w868, "restplace.js:45 function"},
{(const void*)w870, "restplace.js:47 function"},
{(const void*)f892, "restplace.js:83 playground"},
{(const void*)g945, "stationlocal.js:75 function"}, {(const void*)w945, "stationlocal.js:75 function"},
{(const void*)w956, "stationlocal.js:80 function"},
{(const void*)w1013, "stationlocal.js:121 function"},
{(const void*)g1040, "stationlocal.js:131 function"}, {(const void*)w1040, "stationlocal.js:131 function"},
{(const void*)g1179, "stationwild.js:50 function"}, {(const void*)w1179, "stationwild.js:50 function"},
{(const void*)g1190, "stationwild.js:55 function"}, {(const void*)w1190, "stationwild.js:55 function"},
{(const void*)g1255, "stationrest.js:48 function"}, {(const void*)w1255, "stationrest.js:48 function"},
{(const void*)w1414, "stationmoon.js:20 function"},
{(const void*)g1453, "stationmoon.js:34 function"}, {(const void*)w1453, "stationmoon.js:34 function"},
{(const void*)w1501, "africabeasts.js:95 function"},
{(const void*)w1513, "africabeasts.js:107 function"},
{(const void*)w1520, "carlines.js:78 function"},
{(const void*)w1619, "carart.js:1297 function"},
{(const void*)w1695, "carart.js:1483 function"},
{(const void*)f1714, "leaf.js:6 retire"},
{(const void*)f1784, "shopwrecks.js:46 blown"}, {(const void*)w1784, "shopwrecks.js:46 blown"},
{(const void*)w1886, "roadpaint.js:66 function"},
{(const void*)w1912, "roadpaint.js:82 function"},
{(const void*)f2013, "roadview.js:354 T5"},
{(const void*)w2052, "roadview.js:427 function"},
{(const void*)w2085, "roadview.js:483 r"},
{(const void*)f2116, "roadview.js:580 zf"},
{(const void*)f2200, "roadview.js:725 skip"},
{(const void*)f2203, "roadview.js:728 side7"},
{(const void*)w2243, "roadview.js:183 time"},
{(const void*)f2358, "roadview.js:814 G16"},
{(const void*)f2448, "nevadaview.js:318 porch"},
{(const void*)f2474, "nevadaland.js:62 granite"},
{(const void*)f2648, "africaview.js:120 y"},
{(const void*)f2659, "africaview.js:143 grav"},
{(const void*)f2660, "africaview.js:143 y"},
{(const void*)f2762, "asiaview.js:166 tar"}, {(const void*)w2762, "asiaview.js:166 tar"},
{(const void*)f2814, "asiaplaces.js:103 town2"},
{(const void*)f2837, "africaplaces.js:34 sodalakes"},
{(const void*)f2851, "africaplaces.js:56 barerows"},
{(const void*)f2884, "africaplaces.js:199 blanketman"},
{(const void*)w3039, "moontown.js:148 function"},
{(const void*)w3056, "mooncity.js:42 function"},
{(const void*)f3171, "mooncity.js:180 boats"},
{(const void*)f3221, "mooncity.js:232 nearGlass"},
{(const void*)w3270, "moonlockview.js:57 tint"},
{(const void*)f3342, "dreamview.js:52 el2"},
{(const void*)w3370, "dreamview.js:174 function"},
{(const void*)f3394, "japankit.js:156 till2"},
{(const void*)w3469, "japantokyo.js:135 function"},
{(const void*)f3471, "japantokyo.js:138 r"},
{(const void*)w3512, "japantokyo.js:197 function"},
{(const void*)w3643, "japancars.js:28 function"},
{(const void*)f3678, "coarse.js:55 fieldAt"},
{(const void*)w3945, "form3.js:69 function"},
{(const void*)f3964, "form3.js:137 bb"}, {(const void*)w3964, "form3.js:137 bb"},
{(const void*)w3969, "form3.js:139 function"},
{(const void*)w4002, "form3.js:122 function"},
{(const void*)f4183, "meet.js:67 handmade"},
{(const void*)f4217, "meet.js:110 at14"},
{(const void*)f4224, "meet.js:120 at14"},
{(const void*)w4236, "lines.js:8 function"},
{(const void*)w4264, "tokyo.js:35 function"},
{(const void*)w4278, "cliffs.js:8 function"},
{(const void*)f4333, "skin.js:18 P14"},
{(const void*)w4464, "solid.js:76 function"},
{(const void*)f4519, "solid.js:130 back5"}, {(const void*)w4519, "solid.js:130 back5"},
{(const void*)w4762, "garage.js:12 function"},
{(const void*)w4776, "rival.js:13 function"},
{(const void*)w4898, "builder.js:53 unswap"},
{(const void*)w5028, "career.js:382 function"},
{(const void*)w5209, "career.js:936 function"},
{(const void*)w5235, "shopyard.js:8 function"},
{(const void*)w5415, "shopollie.js:131 function"},
{(const void*)f5481, "shophome.js:15 put6"},
{(const void*)w5535, "shophome.js:69 function"},
{(const void*)f5541, "shophome.js:107 extras3"}, {(const void*)w5541, "shophome.js:107 extras3"},
{(const void*)w5546, "shophome.js:111 function"},
{(const void*)w5591, "shopshed.js:141 shedBlown"},
{(const void*)w5592, "shopshed.js:143 view"},
{(const void*)w5721, "shopshed.js:287 function"},
{(const void*)w5762, "shopacts.js:18 function"},
{(const void*)w5783, "shopacts.js:46 at"},
{(const void*)w5793, "shopacts.js:56 function"},
{(const void*)w5802, "shopacts.js:65 at"},
{(const void*)w5849, "shopacts.js:158 view"},
{(const void*)f5966, "shopbig.js:70 filmOf3"},
{(const void*)w5976, "shopfilm.js:52 function"},
{(const void*)w6049, "main.js:213 function"},
{(const void*)f6088, "main.js:619 ring5"},
{(const void*)w6115, "clocks.js:1 reach"},
{(const void*)w6123, "units.js:20 name"},
{(const void*)w6141, "draw.js:39 passOn"},
{(const void*)w6243, "draw.js:258 Y"},
{(const void*)w6357, "dials2.js:258 back"},
{(const void*)w6481, "dials.js:83 path"},
{(const void*)w6590, "dials.js:289 live"},
{(const void*)w6697, "dials.js:446 function"},
{(const void*)w6698, "dials.js:446 function"},
{(const void*)w6755, "clocks.js:6 rad"},
{(const void*)w6776, "clocks.js:36 tx"},
{(const void*)w6818, "clocks.js:208 function"},
{(const void*)w6926, "report.js:45 send"},
{(const void*)f7011, "motion.js:121 span7"},
{(const void*)w7041, "flow.js:21 to"},
{(const void*)w7262, "germanydom.js:56 cab"},
{(const void*)f7309, "alpsview.js:44 q2"},
{(const void*)w7348, "alpsview.js:100 land_"},
{(const void*)w7390, "alpsview.js:158 photo"},
{(const void*)w7457, "germanysights.js:114 manor"},
{(const void*)w7638, "germanylittles.js:82 cafe"},
{(const void*)w7677, "europe.js:34 species"},
{(const void*)w7688, "road.js:7 function"},
{(const void*)f7847, "roadclose.js:62 near13"},
{(const void*)w7999, "traffic.js:47 look"},
{(const void*)w8012, "traffic.js:87 ask"},
{(const void*)w8064, "figure.js:33 kick"},
{(const void*)w8151, "figure.js:121 jump"},
{(const void*)w8180, "fauna.js:99 bend"},
{(const void*)w8189, "fauna.js:118 function"},
{(const void*)w8366, "roadstop.js:110 r"},
{(const void*)w8411, "roadstop.js:190 capOf"},
{(const void*)g8447, "stationlocal.js:34 function"}, {(const void*)w8447, "stationlocal.js:34 function"},
{(const void*)w8543, "stationplays.js:106 function"},
{(const void*)w8678, "stationlife.js:152 clear"},
{(const void*)w8881, "carlines.js:66 kindsOf"},
{(const void*)w8960, "carart.js:1284 HAT"},
{(const void*)w8970, "carart.js:1319 archOf"},
{(const void*)w8997, "carart.js:1335 function"},
{(const void*)w9061, "shopthings.js:1 gearbox"},
{(const void*)w9118, "roadage.js:59 function"},
{(const void*)w9179, "roadage.js:143 function"},
{(const void*)w9259, "leaf.js:5 wipe"},
{(const void*)w9276, "clouds.js:119 blend_"},
{(const void*)w9349, "wild.js:30 paint"},
{(const void*)w9430, "weatherview.js:42 rainAt"},
{(const void*)f9449, "weatherview.js:83 lay3"},
{(const void*)w9543, "shopthings.js:102 spanner"},
{(const void*)f9645, "shopwrecks.js:116 at14"},
{(const void*)w9733, "stills.js:20 clear"},
{(const void*)w9809, "alpssights.js:10 cypress"},
{(const void*)w9955, "alpsland.js:32 has"},
{(const void*)f9960, "alpsland.js:37 up6"},
{(const void*)w10072, "alps.js:45 function"},
{(const void*)w10108, "nevadaview.js:24 set3"},
{(const void*)w10109, "nevadaview.js:24 function"},
{(const void*)w10115, "nevadaview.js:31 ocotillo"},
{(const void*)w10117, "nevadaview.js:33 prickly"},
{(const void*)w10137, "nevadaview.js:90 sunSide"},
{(const void*)w10211, "nevadaview.js:274 tiedhorse"},
{(const void*)w10269, "nevadaland.js:23 function"},
{(const void*)w10408, "nevadasights.js:36 function"},
{(const void*)w10593, "nevadalittles.js:94 gardeners"},
{(const void*)w10611, "nevadalittles.js:114 leafpeepers"},
{(const void*)w10758, "nevada.js:92 function"},
{(const void*)w10806, "africaplants.js:32 jacaranda"},
{(const void*)w11024, "africaview.js:82 green"},
{(const void*)w11134, "africamarket.js:79 function"},
{(const void*)w11209, "asiaview.js:214 function"},
{(const void*)w11456, "africaplaces.js:132 surfers"},
{(const void*)w11495, "africaplaces.js:172 function"},
{(const void*)w11499, "africaplaces.js:178 bandas"},
{(const void*)w11539, "africaplaces.js:229 cococlimb"},
{(const void*)w11558, "africa.js:14 plain4"},
{(const void*)w11559, "africa.js:14 function"},
{(const void*)w11620, "asiabazaar.js:9 function"},
{(const void*)w11635, "asiabazaar.js:23 function"},
{(const void*)w11642, "asiabazaar.js:28 function"},
{(const void*)w11644, "asiabazaar.js:30 function"},
{(const void*)w11724, "asia.js:101 species"},
{(const void*)w11777, "floridaview.js:133 condo"},
{(const void*)w11848, "floridaview.js:228 shades"},
{(const void*)w11896, "floridaview.js:277 gatorfloat"},
{(const void*)w11923, "floridaview.js:353 shade"},
{(const void*)w12050, "floridaplaces.js:233 padrow"},
{(const void*)w12138, "floridacity.js:52 function"},
{(const void*)w12164, "florida.js:46 function"},
{(const void*)w12229, "moonplace.js:12 function"},
{(const void*)w12372, "moontown.js:94 lawn"},
{(const void*)f12417, "mooncity.js:16 half5"},
{(const void*)w12553, "moonsights.js:54 beaconmast"},
{(const void*)w12682, "japankit.js:7 hourOf"},
{(const void*)w12784, "japantokyo.js:26 tex"},
{(const void*)w12839, "japansights.js:9 park3"},
{(const void*)w12871, "japanplaces.js:36 function"},
{(const void*)w12933, "japanplaces.js:100 fire3"},
{(const void*)w13058, "japanlittles.js:139 lavender"},
{(const void*)w13092, "japanview.js:23 S13"},
{(const void*)w13098, "japan.js:4 night8"},
{(const void*)w13294, "sites.js:22 at"},
{(const void*)w13369, "sites.js:128 straw"},
{(const void*)w13650, "moon.js:133 function"},
{(const void*)w13882, "loose.js:26 blow"},
{(const void*)f14080, "scene.js:160 q42"},
{(const void*)w14141, "scene.js:221 function"},
{(const void*)w14164, "scene.js:248 function"},
{(const void*)w14369, "traffic.js:135 lid"},
{(const void*)w14389, "traffic.js:178 nose"},
{(const void*)w14401, "traffic.js:208 discs"},
{(const void*)w14434, "traffic.js:263 back"},
{(const void*)w14476, "traffic.js:316 back"},
{(const void*)w14552, "traffic.js:467 first"},
{(const void*)w14678, "traffic.js:663 back"},
{(const void*)w14690, "traffic.js:670 nose"},
{(const void*)w14737, "eight.js:297 rear"},
{(const void*)w14747, "eight.js:406 front"},
{(const void*)w14830, "young.js:237 front"},
{(const void*)w14893, "street.js:5 function"},
{(const void*)w14914, "street.js:149 dash"},
{(const void*)w14966, "icons.js:6 rr"},
{(const void*)w15144, "cars2.js:429 dash"},
{(const void*)w15290, "out.js:36 at9"},
{(const void*)w15336, "maker.js:31 function"},
{(const void*)w15375, "rules.js:43 function"},
{(const void*)w15378, "rules.js:49 toSim"},
{(const void*)f15411, "moonview.js:11 P14"},
{(const void*)w15435, "moonview.js:70 at"},
{(const void*)w15452, "folk.js:6 constructor"},
{(const void*)w15476, "gl.js:200 M42"},
{(const void*)w15479, "sunmap.js:21 all"},
{(const void*)w15510, "others.js:55 beam"},
{(const void*)w15531, "fall.js:38 draw"},
{(const void*)w15553, "hall.js:10 function"},
{(const void*)w15606, "view.js:73 function"},
{(const void*)w15640, "view.js:141 function"},
{(const void*)w15735, "eight.js:19 also"},
{(const void*)w15935, "scene.js:184 clip"},
{(const void*)w16025, "scene.js:592 opening"},
{(const void*)w16092, "crash.js:82 at"},
{(const void*)w16114, "ride.js:5 able"},
{(const void*)w16173, "strip.js:35 mood"},
{(const void*)w16245, "garage.js:13 h"},
{(const void*)w16411, "crowd.js:290 function"},
{(const void*)w16447, "surroundlife.js:35 function"},
{(const void*)w16710, "surround.js:101 function"},
{(const void*)w16739, "surround.js:132 function"},
{(const void*)w16743, "surround.js:136 function"},
{(const void*)w16755, "surround.js:149 function"},
{(const void*)w16792, "surround.js:177 clear"},
{(const void*)w16854, "surround.js:266 gem"},
{(const void*)w16870, "station.js:13 landOf2"},
{(const void*)w16910, "station.js:117 tune"},
{(const void*)g16922, "station.js:131 sing"}, {(const void*)w16922, "station.js:131 sing"},
{(const void*)w16936, "station.js:153 function"},
{(const void*)w16944, "station.js:159 live"},
{(const void*)w16959, "station.js:200 function"},
{(const void*)w17028, "announcer.js:47 function"},
{(const void*)w17081, "announcer.js:95 function"},
{(const void*)w17191, "stage.js:168 paint"},
{(const void*)w17197, "venue.js:12 four2"},
{(const void*)w17323, "roaddock.js:19 constructor"},
{(const void*)w17413, "tour.js:108 function"},
{(const void*)w17450, "tour.js:198 function"},
{(const void*)w17526, "pad.js:58 menu"},
{(const void*)w17607, "story.js:123 log"},
{(const void*)w17681, "story.js:260 log"},
{(const void*)w17714, "story.js:312 with"},
{(const void*)w17768, "story.js:403 act"},
{(const void*)w17835, "story.js:517 function"},
{(const void*)w17846, "career.js:17 an"},
{(const void*)w18057, "career.js:496 ok"},
{(const void*)w18091, "career.js:503 ok"},
{(const void*)w18097, "career.js:531 jobShow"},
{(const void*)w18166, "career.js:598 function"},
{(const void*)w18233, "career.js:705 function"},
{(const void*)w18337, "career.js:1007 function"},
{(const void*)w18355, "career.js:1016 function"},
{(const void*)w18370, "career.js:1021 function"},
{(const void*)w18573, "shopcar.js:55 sparks2"},
{(const void*)w18632, "shopollie.js:1 RARE"},
{(const void*)w18745, "shopollie.js:115 block5"},
{(const void*)w18766, "shopollie.js:150 hauled"},
{(const void*)w18776, "shopollie.js:178 function"},
{(const void*)w18784, "shopollie.js:180 function"},
{(const void*)w18810, "shopollie.js:187 function"},
{(const void*)w18904, "shophome.js:5 S18"},
{(const void*)w18908, "shophome.js:6 fits2"},
{(const void*)w18909, "shophome.js:8 homeOf"},
{(const void*)w18921, "shophome.js:28 function"},
{(const void*)w18970, "shophome.js:95 function"},
{(const void*)w18986, "shophome.js:119 rest4"},
{(const void*)w19001, "shophome.js:131 function"},
{(const void*)w19038, "shophome.js:146 function"},
{(const void*)w19058, "shopshed.js:45 function"},
{(const void*)w19092, "shopshed.js:75 tyres"},
{(const void*)w19116, "shopshed.js:101 function"},
{(const void*)w19130, "shopshed.js:112 shed"},
{(const void*)w19204, "shopacts.js:170 paint"},
{(const void*)w19221, "shoplife.js:21 function"},
{(const void*)w19256, "shoplife.js:30 at"},
{(const void*)w19365, "shopvoice.js:68 function"},
{(const void*)w19577, "shopdeal.js:38 card"},
{(const void*)w19680, "shopfilm.js:48 dateOf"},
{(const void*)w19707, "firstplaces.js:36 live"},
{(const void*)w19781, "firstplaces.js:162 function"},
{(const void*)w19794, "firstevening.js:32 hand3"},
{(const void*)w19882, "firstevening.js:179 function"},
{(const void*)w19889, "firstevening.js:182 function"},
{(const void*)w20011, "weekcard.js:24 man2"},
{(const void*)w20056, "weekcard.js:84 function"},
{(const void*)w20240, "weekcard.js:214 function"},
{(const void*)w20254, "storyart.js:22 trees2"},
{(const void*)w20358, "storyart.js:101 back"},
{(const void*)w20380, "storyart.js:115 function"},
{(const void*)w20441, "storyart.js:141 live"},
{(const void*)w20459, "storyart.js:148 function"},
{(const void*)w20532, "storyart.js:190 function"},
{(const void*)w20543, "storyart.js:194 over"},
{(const void*)w20562, "storyart.js:200 function"},
{(const void*)w20607, "storyart.js:216 function"},
{(const void*)w20738, "careerview.js:77 lands"},
{(const void*)w20784, "careerview.js:146 function"},
{(const void*)w20823, "careerview.js:192 function"},
{(const void*)w20856, "careerview.js:227 thumbs"},
{(const void*)w20924, "storyvoice.js:29 stop"},
{(const void*)w20962, "main.js:90 function"},
{(const void*)w21001, "main.js:227 owe"},
{(const void*)w21161, "main.js:373 function"},
{(const void*)w21227, "main.js:422 labels"},
{(const void*)w21354, "main.js:505 press"},
{(const void*)w21361, "main.js:510 hint2"},
{(const void*)w21392, "makerwork.js:4 go3"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
