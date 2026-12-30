#include "game.hpp"
// function 9337
Value w40(const Call& c) { (void)c;   const Value K_7295 = c.fn->held_()[0]; const Value w_7298 = c.fn->held_()[1]; const Value q2_7300 = c.fn->held_()[2];  Value p_7301 = c[0]; 
return listed({get(p_7301, NM(108), SITE(304)), Value(function(w41, "", 0, {K_7295, p_7301, w_7298, q2_7300}, 2))});
}
// function 11428
Value w177(const Call& c) { (void)c;   const Value sun_8362 = c.fn->held_()[0]; const Value lo_8363 = c.fn->held_()[1]; const Value hi_8364 = c.fn->held_()[2];  Value g_8365 = c[0]; 
return Value(((equal(element(g_8365, 5.0), sun_8362) && less(element(g_8365, 4.0), lo_8363, 1)) && less(element(g_8365, 4.0), hi_8364, 2)));
}
// up6 19068
Value f305(Value x2_9556, Value Ha_9493, Box* peak3_9500, Box* top2_9501, Value run9_9553) { Globals& G = *now_; 
return add(Ha_9493, Value(({ double t4759 = (num(peak3_9500->v) - num(Ha_9493)); (t4759 * num(({ const Value t4756[] = {Value(({ Value t4758 = ({ double t4757 = (num(x2_9556) - num(top2_9501->v)); add(Value(t4757), element(run9_9553, 0.0)); }); (num(t4758) / num(element(run9_9553, 0.0))); }))}; call(G.clamp4_220, undefined, t4756, uint32_t(1)); }))); })));
}
// function 19291
Value w336(const Call& c) { (void)c;   const Value c2_9488 = c.fn->held_()[0]; Box* owners_9447 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_9708 = c[0]; 
return f402(c2_9488, element(q2_9708, 0.0), owners_9447, seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424);
}
// tops2 19464
Value f412(Value a2_9929, Value b_9930, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { 
Value out10_9931 = Value(array());
Value c2_9932 = f405(a2_9929, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456);
{ double n3_9933 = 0.0;
for (; truthy(({ const bool t5191 = (n3_9933 < 9.0); !t5191 ? Value(t5191) : c2_9932; })); (n3_9933 = (n3_9933 + 1.0))) {
{
Value l_9934 = get(c2_9932, NM(463), SITE(3307));
{ double i_9935 = 0.0;
for (; ({ double t5193 = i_9935; less(Value(t5193), lengthOf(l_9934, SITE(3308)), 0); }); (i_9935 = (i_9935 + 1.0))) {
{
Value x02_9936 = ({ Value t5194 = get(c2_9932, NM(98), SITE(3309)); add(t5194, get(element(l_9934, i_9935), NM(7), SITE(3310))); }); Value x12_9937 = (({ double t5196 = (i_9935 + 1.0); less(Value(t5196), lengthOf(l_9934, SITE(3314)), 0); }) ? ({ Value t5195 = get(c2_9932, NM(98), SITE(3311)); add(t5195, get(element(l_9934, (i_9935 + 1.0)), NM(7), SITE(3312))); }) : get(c2_9932, NM(75), SITE(3313)));
if ((less(x12_9937, a2_9929, 2) || less(x02_9936, b_9930, 3))) {
continue;
}
Value made5_9938 = ({ const Value t5197 = get(element(l_9934, i_9935), NM(66), SITE(3315)); truthy(t5197) ? t5197 : (equal(get(element(l_9934, i_9935), NM(64), SITE(3316)), TX(194)) ? TX(194) : TX(29)); }); Value q2_9939 = ({ const Value t5198 = out10_9931; ({ const Value t5199[] = {Value((-1.0))}; invoke(t5198, NM(53), SITE(3317), t5199, uint32_t(1)); }); });
if (truthy(({ const Value t5201 = ({ const Value t5200 = q2_9939; !truthy(t5200) ? t5200 : Value(equal(get(q2_9939, NM(66), SITE(3318)), made5_9938)); }); !truthy(t5201) ? t5201 : Value(!equal(made5_9938, TX(32))); }))) {
(void)({ const Value t5202 = x12_9937; set(q2_9939, NM(96), t5202, SITE(3319)); t5202; });
} else {
(void)({ const Value t5203 = out10_9931; ({ const Value t5204[] = {made(SHAPE(65), {x02_9936, x12_9937, made5_9938, get(element(l_9934, i_9935), NM(64), SITE(3320)), get(element(l_9934, i_9935), NM(65), SITE(3321))})}; invoke(t5203, NM(2), SITE(3322), t5204, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_9932, NM(75), SITE(3323)), b_9930, 3)) {
break;
}
(void)(c2_9932 = f405(add(get(c2_9932, NM(75), SITE(3324)), Value(1.0)), here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456));
}
} }
return out10_9931;
}
Value w412(const Call& c) { (void)c; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f412(c[0], c[1], find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// function 20186
Value w475(const Call& c) { (void)c;   const Value o_10303 = c.fn->held_()[0];  Value e_10305 = c[0]; 
return add(element(e_10305, 0.0), o_10303);
}
// hand7 25096
Value f526(Value q2_10866, Value d_10867, Value S37_10828) { 
return listed({({ Value t7292 = element(S37_10828, 0.0); add(t7292, element(({ const Value t7291 = q2_10866; truthy(t7291) ? t7291 : d_10867; }), 0.0)); }), ({ Value t7294 = element(S37_10828, 1.0); add(t7294, element(({ const Value t7293 = q2_10866; truthy(t7293) ? t7293 : d_10867; }), 1.0)); })});
}
// cash 25738
Value w597(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value area5_10979 = c.fn->held_()[3];   
(void)({ double t7934 = (num(x_10984) - 0.02); f555(Value(t7934), y_10985, 0.13, 0.06, ({ const Value t7933[] = {TX(378)}; call(tint4_10976, undefined, t7933, uint32_t(1)); }), undefined, area5_10979); });
return undefined;
}
// guitar 25833
Value w623(const Call& c) { (void)c;   const Value S37_10981 = c.fn->held_()[0]; const Value L3_10972 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value disc_10980 = c.fn->held_()[3]; const Value o_10982 = c.fn->held_()[4]; const Value line8_10977 = c.fn->held_()[5]; const Value c2_10973 = c.fn->held_()[6]; const Value w_10974 = c.fn->held_()[7];   
Value a2_11036 = listed({add(element(S37_10981, 0.0), Value(0.02)), Value((num(element(S37_10981, 1.0)) - 0.42))}); Value b_11037 = L3_10972;
(void)({ Value t8038 = listed({a2_11036, listed({add(element(b_11037, 0.0), Value(0.16)), add(element(b_11037, 1.0), Value(0.08))})}); f556(t8038, 0.05, ({ const Value t8037[] = {TX(409)}; call(tint4_10976, undefined, t8037, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ const Value t8039[] = {add(element(a2_11036, 0.0), Value(0.02)), add(element(a2_11036, 1.0), Value(0.0)), Value(0.17), ({ const Value t8040[] = {({ const Value t8041 = get(o_10982, NM(149), SITE(5351)); truthy(t8041) ? t8041 : TX(410); })}; call(tint4_10976, undefined, t8040, uint32_t(1)); })}; call(disc_10980, undefined, t8039, uint32_t(4)); });
(void)({ const Value t8042[] = {add(element(a2_11036, 0.0), Value(0.17)), add(element(a2_11036, 1.0), Value(0.06)), Value(0.125), ({ const Value t8043[] = {({ const Value t8044 = get(o_10982, NM(149), SITE(5352)); truthy(t8044) ? t8044 : TX(410); })}; call(tint4_10976, undefined, t8043, uint32_t(1)); })}; call(disc_10980, undefined, t8042, uint32_t(4)); });
(void)({ const Value t8045[] = {add(element(a2_11036, 0.0), Value(0.11)), add(element(a2_11036, 1.0), Value(0.04)), Value(0.045), ({ const Value t8046[] = {TX(411)}; call(tint4_10976, undefined, t8046, uint32_t(1)); }), Value(false)}; call(disc_10980, undefined, t8045, uint32_t(5)); });
return undefined;
}
// fowl 27389
Value f692(Value c2_11425, Value name_11426, Value x_11427, Value y_11428, Value m0_11429, Value o_11430) { Globals& G = *now_; if (missing(o_11430)) o_11430 = Value(object()); 
Value q2_11431 = element(G.FOWL_915, name_11426); double m3_11432 = (num(m0_11429) * num(({ const Value t9786 = get(o_11430, NM(135), SITE(6395)); truthy(t9786) ? t9786 : Value(1.0); }))); Value chick_11433 = ({ const bool t9788 = less(({ const Value t9787 = get(o_11430, NM(135), SITE(6396)); truthy(t9787) ? t9787 : Value(1.0); }), Value(0.5), 0); !t9788 ? Value(t9788) : get(q2_11431, NM(809), SITE(6397)); }); Value H6_11434 = ({ Value t9789 = element(get(q2_11431, NM(182), SITE(6398)), 1.0); add(t9789, element(get(q2_11431, NM(182), SITE(6399)), 2.0)); }); double px3_11435 = (num(H6_11434) * m3_11432); Value id_11436 = ({ const Value t9790[] = {o_11430}; call(G.seedOf_906, undefined, t9790, uint32_t(1)); }); Value T4_11437 = ({ const Value t9791 = get(o_11430, NM(123), SITE(6400)); !t9791.none() ? t9791 : Value(0.0); }); bool fine_11438 = (px3_11435 > 9.0); bool near13_11439 = (px3_11435 > 17.0); bool close3_11440 = (px3_11435 > 34.0); double lw_11441 = (num(({ const Value t9792 = get(o_11430, NM(4), SITE(6401)); truthy(t9792) ? t9792 : Value(0.8); })) / m3_11432); Value line8_11442 = ({ const Value t9793 = get(o_11430, NM(48), SITE(6402)); truthy(t9793) ? t9793 : G.INK_912; }); Value w_11443 = ({ const Value t9794[] = {({ const Value t9795 = get(o_11430, NM(578), SITE(6403)); truthy(t9795) ? t9795 : Value(0.0); })}; call(G.clamp4_220, undefined, t9794, uint32_t(1)); }); Value fly3_11444 = ({ const Value t9796[] = {w_11443, Value(0.15), Value(0.8)}; call(G.ease_223, undefined, t9796, uint32_t(3)); }); bool step4_11445 = (({ Value t9797 = get(o_11430, NM(111), SITE(6404)); !equal(t9797, ({ 0.0; undefined; })); }) && less(w_11443, Value(0.3), 0)); Value sexy_11446 = ({ const Value t9798[] = {id_11436, Value(71.0)}; call(G.hash_224, undefined, t9798, uint32_t(2)); });
Value suit2_11447 = get(o_11430, NM(638), SITE(6405)); Value coat3_11448 = ({ const Value t9806 = ({ const Value t9801 = ({ const Value t9800 = ({ const bool t9799 = !truthy(suit2_11447); !t9799 ? Value(t9799) : get(o_11430, NM(291), SITE(6406)); }); !truthy(t9800) ? t9800 : Value(!truthy(chick_11433)); }); !truthy(t9801) ? t9801 : Value(!truthy(get(o_11430, NM(753), SITE(6407)))); }); !truthy(t9806) ? t9806 : ({ Value t9805 = get(q2_11431, NM(810), SITE(6408)); element(t9805, ({ const Value t9802[] = {Value(({ Value t9804 = ({ const Value t9803[] = {id_11436, Value(41.0)}; call(G.hash_224, undefined, t9803, uint32_t(2)); }); (num(t9804) * num(lengthOf(get(q2_11431, NM(810), SITE(6409)), SITE(6410)))); }))}; call(G.floor_874, undefined, t9802, uint32_t(1)); })); }); }); Value C5_11449 = (truthy(chick_11433) ? listed({({ const Value t9807 = get(o_11430, NM(161), SITE(6411)); truthy(t9807) ? t9807 : TX(534); }), TX(535), TX(536), ({ const Value t9808 = get(o_11430, NM(161), SITE(6412)); truthy(t9808) ? t9808 : TX(534); })}) : (truthy(coat3_11448) ? ({ const Value t9809 = coat3_11448; ({ const Value t9810[] = {Value(function(w693, "", 1, {o_11430}, 2))}; invoke(t9809, NM(16), SITE(6413), t9810, uint32_t(1)); }); }) : (truthy(({ const Value t9817 = suit2_11447; truthy(t9817) ? t9817 : ({ const bool t9816 = less(lengthOf(get(q2_11431, NM(810), SITE(6421)), SITE(6422)), Value(1.0), 1); !t9816 ? Value(t9816) : get(o_11430, NM(161), SITE(6423)); }); })) ? listed({get(o_11430, NM(161), SITE(6414)), ({ const Value t9811[] = {get(o_11430, NM(161), SITE(6415)), TX(537), Value(0.22)}; call(G.blend3_880, undefined, t9811, uint32_t(3)); }), ({ const Value t9812[] = {get(o_11430, NM(161), SITE(6416)), TX(537), Value(0.6)}; call(G.blend3_880, undefined, t9812, uint32_t(3)); }), ({ const Value t9813 = get(o_11430, NM(541), SITE(6417)); truthy(t9813) ? t9813 : get(o_11430, NM(161), SITE(6418)); })}) : ({ const Value t9814 = element(get(q2_11431, NM(810), SITE(6419)), 0.0); ({ const Value t9815[] = {Value(function(w694, "", 1, {o_11430}, 2))}; invoke(t9814, NM(16), SITE(6420), t9815, uint32_t(1)); }); })))); Value base10_11451 = element(C5_11449, 0.0); Value back5_11452 = element(C5_11449, 1.0); Value tipc_11453 = element(C5_11449, 2.0); Value headc_11454 = element(C5_11449, 3.0); Value breast_11455 = ({ const Value t9818 = element(C5_11449, 4.0); truthy(t9818) ? t9818 : element(C5_11449, 0.0); }); Value out10_11456 = ({ const Value t9819[] = {base10_11451, TX(445), Value(0.8)}; call(G.blend3_880, undefined, t9819, uint32_t(3)); });
const Value t9820 = listOf(get(q2_11431, NM(96), SITE(6424))); Value bx2_11457 = element(t9820, 0.0); Value by0_11458 = element(t9820, 1.0); Value a2_11459 = element(t9820, 2.0); Value b_11460 = element(t9820, 3.0); Value tilt0_11461 = element(t9820, 4.0); double crouch_11462 = (({ Value t9822 = ({ const Value t9821 = get(o_11430, NM(631), SITE(6425)); truthy(t9821) ? t9821 : Value(0.0); }); (num(t9822) * num(element(get(q2_11431, NM(811), SITE(6426)), 1.0))); }) * 0.5); Value flare_11463 = ({ const Value t9823 = get(o_11430, NM(812), SITE(6427)); truthy(t9823) ? t9823 : Value(0.0); }); double by3_11464 = ({ double t9826 = (num(by0_11458) - crouch_11462); (t9826 + (step4_11445 ? ((num(({ const Value t9824[] = {({ const Value t9825[] = {get(o_11430, NM(111), SITE(6428))}; call(G.sin3_866, undefined, t9825, uint32_t(1)); })}; call(G.abs2_870, undefined, t9824, uint32_t(1)); })) * 0.012) * num(H6_11434)) : 0.0)); }); Value tilt2_11465 = ({ Value t9832 = ({ Value t9829 = ({ const Value t9827[] = {tilt0_11461, Value((0.04 + (num(({ const Value t9828 = get(o_11430, NM(813), SITE(6429)); truthy(t9828) ? t9828 : Value(0.0); })) * 0.35))), fly3_11444}; call(G.mix3_221, undefined, t9827, uint32_t(3)); }); add(t9829, Value((num(flare_11463) * 0.85))); }); add(t9832, Value((truthy(({ const bool t9831 = step4_11445; !t9831 ? Value(t9831) : get(q2_11431, NM(814), SITE(6431)); })) ? (0.05 * num(({ const Value t9830[] = {get(o_11430, NM(111), SITE(6430))}; call(G.sin3_866, undefined, t9830, uint32_t(1)); }))) : 0.0))); }); Value ct_11466 = ({ const Value t9833[] = {tilt2_11465}; call(G.cos3_867, undefined, t9833, uint32_t(1)); }); Value st4_11467 = ({ const Value t9834[] = {tilt2_11465}; call(G.sin3_866, undefined, t9834, uint32_t(1)); }); Value legs_11469 = ({ const Value t9835 = get(o_11430, NM(131), SITE(6432)); !t9835.none() ? t9835 : Value((less(w_11443, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_11470 = ({ const Value t9836[] = {({ const Value t9837 = get(o_11430, NM(758), SITE(6433)); truthy(t9837) ? t9837 : Value(0.0); })}; call(G.clamp4_220, undefined, t9836, uint32_t(1)); }); Value jerk_11471 = ((((near13_11439 && !step4_11445) && !truthy(eat_11470)) && !truthy(w_11443)) ? ({ const Value t9838[] = {id_11436, ({ const Value t9839[] = {Value(({ double t9840 = (num(T4_11437) * 0.9); (t9840 + (num(id_11436) * 0.3)); }))}; call(G.floor_874, undefined, t9839, uint32_t(1)); }), Value(72.0)}; call(G.hash_224, undefined, t9838, uint32_t(3)); }) : Value(0.5)); double bob_11472 = (truthy(({ const bool t9845 = step4_11445; !t9845 ? Value(t9845) : get(q2_11431, NM(152), SITE(6435)); })) ? ({ double t9844 = (0.035 * num(H6_11434)); (t9844 * num(({ const Value t9841 = Value(function(w697, "", 1, {}, 2)); ({ const Value t9842[] = {Value(Jmod(({ Value t9843 = get(o_11430, NM(111), SITE(6434)); (num(t9843) / num(G.PI4_875)); }), 1.0))}; call(t9841, undefined, t9842, uint32_t(1)); }); }))); }) : 0.0); double pick7_11473 = (truthy(eat_11470) ? (0.5 + (0.5 * num(({ const Value t9846[] = {add(Value((num(T4_11437) * 9.0)), id_11436)}; call(G.sin3_866, undefined, t9846, uint32_t(1)); })))) : 0.0); Value preen_11474 = ((((near13_11439 && !step4_11445) && !truthy(eat_11470)) && !truthy(w_11443)) ? ({ const Value t9847[] = {T4_11437, id_11436, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_905, undefined, t9847, uint32_t(8)); }) : Value(0.0));
Value hx7_11475 = add(element(get(q2_11431, NM(182), SITE(6436)), 0.0), Value(bob_11472)); Value hy2_11476 = Value((num(element(get(q2_11431, NM(182), SITE(6437)), 1.0)) - crouch_11462)); Value ha_11477 = Value(((num(jerk_11471) - 0.5) * 0.3));
const Value t9849 = listOf(({ Value t9848 = element(get(q2_11431, NM(815), SITE(6438)), 0.0); f696(t9848, element(get(q2_11431, NM(815), SITE(6439)), 1.0), bx2_11457, ct_11466, st4_11467, by3_11464); })); Value fx2_11478 = element(t9849, 0.0); Value fy2_11479 = element(t9849, 1.0);
(void)(hx7_11475 = ({ const Value t9850[] = {hx7_11475, fx2_11478, fly3_11444}; call(G.mix3_221, undefined, t9850, uint32_t(3)); }));
(void)(hy2_11476 = ({ const Value t9851[] = {hy2_11476, fy2_11479, fly3_11444}; call(G.mix3_221, undefined, t9851, uint32_t(3)); }));
(void)(ha_11477 = ({ const Value t9852[] = {ha_11477, Value(({ double t9853 = (num(tilt2_11465) * 0.3); (t9853 + (truthy(flare_11463) ? ((-0.35) * num(flare_11463)) : 0.0)); })), fly3_11444}; call(G.mix3_221, undefined, t9852, uint32_t(3)); }));
if (truthy(eat_11470)) {
{
(void)(hx7_11475 = ({ const Value t9854[] = {hx7_11475, ({ Value t9856 = ({ Value t9855 = add(bx2_11457, Value((num(a2_11459) * 0.75))); add(t9855, Value((num(element(get(q2_11431, NM(816), SITE(6440)), 0.0)) * 0.4))); }); add(t9856, Value((0.1 * num(H6_11434)))); }), eat_11470}; call(G.mix3_221, undefined, t9854, uint32_t(3)); }));
(void)(hy2_11476 = ({ const Value t9857[] = {hy2_11476, Value(({ double t9859 = ({ double t9858 = (num(element(get(q2_11431, NM(816), SITE(6441)), 0.0)) * 0.8); (t9858 + (num(element(get(q2_11431, NM(182), SITE(6442)), 2.0)) * 0.6)); }); (t9859 + ((0.1 * num(H6_11434)) * (1.0 - pick7_11473))); })), eat_11470}; call(G.mix3_221, undefined, t9857, uint32_t(3)); }));
(void)(ha_11477 = ({ const Value t9860[] = {ha_11477, Value((-1.15)), eat_11470}; call(G.mix3_221, undefined, t9860, uint32_t(3)); }));
}
}
if (truthy(preen_11474)) {
{
(void)(hx7_11475 = ({ const Value t9861[] = {hx7_11475, add(bx2_11457, Value((num(a2_11459) * 0.15))), preen_11474}; call(G.mix3_221, undefined, t9861, uint32_t(3)); }));
(void)(hy2_11476 = ({ const Value t9862[] = {hy2_11476, Value((by3_11464 + (num(b_11460) * 1.35))), preen_11474}; call(G.mix3_221, undefined, t9862, uint32_t(3)); }));
(void)(ha_11477 = ({ const Value t9863[] = {ha_11477, Value((-0.7)), preen_11474}; call(G.mix3_221, undefined, t9863, uint32_t(3)); }));
}
}
double turned3_11480 = (less(preen_11474, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t9864 = c2_11425; invoke(t9864, NM(31), SITE(6443), nullptr, uint32_t(0)); });
(void)({ const Value t9865 = c2_11425; ({ const Value t9866[] = {x_11427, y_11428}; invoke(t9865, NM(180), SITE(6444), t9866, uint32_t(2)); }); });
if (truthy(get(o_11430, NM(169), SITE(6445)))) {
(void)({ const Value t9867 = c2_11425; ({ const Value t9868[] = {Value((-num(get(o_11430, NM(169), SITE(6446)))))}; invoke(t9867, NM(553), SITE(6447), t9868, uint32_t(1)); }); });
}
(void)({ const Value t9869 = c2_11425; ({ const Value t9870[] = {Value((num(({ const Value t9871 = get(o_11430, NM(114), SITE(6448)); truthy(t9871) ? t9871 : Value(1.0); })) * m3_11432)), Value((-m3_11432))}; invoke(t9869, NM(155), SITE(6449), t9870, uint32_t(2)); }); });
(void)({ const Value t9873 = ({ const Value t9872 = TX(82); set(c2_11425, NM(157), t9872, SITE(6450)); t9872; }); set(c2_11425, NM(156), t9873, SITE(6451)); t9873; });
Value al_11481 = get(c2_11425, NM(45), SITE(6452));
if (truthy(({ const bool t9874 = step4_11445; !t9874 ? Value(t9874) : get(q2_11431, NM(817), SITE(6453)); }))) {
(void)({ const Value t9875 = c2_11425; ({ const Value t9876[] = {Value(0.0), Value((0.035 * num(({ const Value t9877[] = {({ const Value t9878[] = {get(o_11430, NM(111), SITE(6454))}; call(G.sin3_866, undefined, t9878, uint32_t(1)); })}; call(G.abs2_870, undefined, t9877, uint32_t(1)); }))))}; invoke(t9875, NM(180), SITE(6455), t9876, uint32_t(2)); }); });
}
const Value t9879 = listOf(get(q2_11431, NM(811), SITE(6456))); Value lx2_11483 = element(t9879, 0.0); Value heel_11484 = element(t9879, 1.0); Value lt_11485 = element(t9879, 2.0); Value lcol_11486 = element(t9879, 3.0); double hipY_11487 = (num(by0_11458) - (num(b_11460) * 0.55)); Value LEG_11488 = (truthy(suit2_11447) ? get(suit2_11447, NM(773), SITE(6457)) : (truthy(chick_11433) ? TX(538) : f695(lcol_11486, o_11430)));
double L3_11490 = ((num(get(q2_11431, NM(168), SITE(6458))) / 2.0) * 0.9); Value f3_11491 = ({ const Value t9880 = get(o_11430, NM(818), SITE(6459)); truthy(t9880) ? t9880 : Value(0.0); }); Value amp_11492 = ({ const Value t9881 = get(o_11430, NM(474), SITE(6460)); !t9881.none() ? t9881 : Value(0.9); }); double rise_11493 = (less(({ const Value t9883[] = {f3_11491}; call(G.cos3_867, undefined, t9883, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t9882[] = {f3_11491}; call(G.cos3_867, undefined, t9882, uint32_t(1)); }))) * num(amp_11492))) : 1.0); Value ph1_11494 = ({ const Value t9884[] = {({ Value t9887 = ({ const Value t9885 = get(q2_11431, NM(819), SITE(6461)); truthy(t9885) ? t9885 : Value(0.1); }); add(t9887, Value((num(amp_11492) * (0.12 + (0.85 * num(({ const Value t9886[] = {f3_11491}; call(G.sin3_866, undefined, t9886, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t9888[] = {f3_11491}; call(G.sin3_866, undefined, t9888, uint32_t(1)); }))))), flare_11463}; call(G.mix3_221, undefined, t9884, uint32_t(3)); }); Value ph2_11495 = ({ const Value t9889[] = {Value(({ double t9892 = (num(({ const Value t9890 = get(q2_11431, NM(819), SITE(6462)); truthy(t9890) ? t9890 : Value(0.05); })) * 1.2); (t9892 + (num(amp_11492) * (0.05 + (0.95 * num(({ const Value t9891[] = {Value((num(f3_11491) - 0.75))}; call(G.sin3_866, undefined, t9891, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t9893[] = {Value((num(f3_11491) - 0.9))}; call(G.sin3_866, undefined, t9893, uint32_t(1)); }))))), flare_11463}; call(G.mix3_221, undefined, t9889, uint32_t(3)); }); Value S110_11496 = ({ double t9894 = (num(a2_11459) * 0.5); f696(Value(t9894), Value((num(b_11460) * 0.45)), bx2_11457, ct_11466, st4_11467, by3_11464); }); Value S210_11497 = ({ double t9895 = ((-num(a2_11459)) * 0.5); f696(Value(t9895), Value((num(b_11460) * 0.3)), bx2_11457, ct_11466, st4_11467, by3_11464); }); Value F6_11498 = ({ double t9896 = ((-num(a2_11459)) * 1.12); f696(Value(t9896), Value((num(b_11460) * 0.1)), bx2_11457, ct_11466, st4_11467, by3_11464); });


if (less(w_11443, Value(0.02), 1)) {
(void)f700(true, L3_11490, rise_11493, S110_11496, a2_11459, flare_11463, ph1_11494, ph2_11495, w_11443, b_11460, F6_11498, q2_11431, S210_11497, c2_11425, near13_11439, back5_11452, fine_11438, tipc_11453, lw_11441, al_11481, line8_11442, o_11430);
}
(void)f699(true, lx2_11483, bx2_11457, b_11460, H6_11434, legs_11469, q2_11431, a2_11459, heel_11484, by3_11464, hipY_11487, step4_11445, o_11430, crouch_11462, LEG_11488, c2_11425, lt_11485, chick_11433, m3_11432, fine_11438, ct_11466, st4_11467);
(void)f701(q2_11431, flare_11463, fly3_11444, a2_11459, b_11460, w_11443, tilt2_11465, c2_11425, name_11426, base10_11451, tipc_11453, back5_11452, near13_11439, lw_11441, bx2_11457, ct_11466, st4_11467, by3_11464, fine_11438, al_11481, line8_11442);
(void)f699(false, lx2_11483, bx2_11457, b_11460, H6_11434, legs_11469, q2_11431, a2_11459, heel_11484, by3_11464, hipY_11487, step4_11445, o_11430, crouch_11462, LEG_11488, c2_11425, lt_11485, chick_11433, m3_11432, fine_11438, ct_11466, st4_11467);
Value N1_11501 = ({ double t9897 = (num(a2_11459) * 0.62); f696(Value(t9897), Value((num(b_11460) * 0.28)), bx2_11457, ct_11466, st4_11467, by3_11464); }); double hr_11502 = ({ Value t9898 = element(get(q2_11431, NM(182), SITE(6463)), 2.0); (num(t9898) * (truthy(chick_11433) ? 1.25 : 1.0)); }); Value ends4_11503 = listed({Value((num(hx7_11475) - ((hr_11502 * 0.3) * turned3_11480))), Value((num(hy2_11476) - (hr_11502 * 0.35)))});
(void)({ const Value t9899 = c2_11425; invoke(t9899, NM(159), SITE(6464), nullptr, uint32_t(0)); });
(void)f704(a2_11459, b_11460, c2_11425, bx2_11457, ct_11466, st4_11467, by3_11464);
(void)f702(q2_11431, eat_11470, fly3_11444, N1_11501, ends4_11503, H6_11434, c2_11425, a2_11459, b_11460, bx2_11457, ct_11466, st4_11467, by3_11464);
(void)({ const Value t9900 = c2_11425; ({ const Value t9901[] = {add(hx7_11475, Value(hr_11502)), hy2_11476}; invoke(t9900, NM(166), SITE(6465), t9901, uint32_t(2)); }); });
(void)({ const Value t9902 = c2_11425; ({ const Value t9903[] = {hx7_11475, hy2_11476, Value(hr_11502), Value(0.0), Value(G.TAU16_865)}; invoke(t9902, NM(175), SITE(6466), t9903, uint32_t(5)); }); });
(void)f698(2.0, fine_11438, al_11481, c2_11425, line8_11442, lw_11441);
(void)({ const Value t9904 = c2_11425; invoke(t9904, NM(159), SITE(6467), nullptr, uint32_t(0)); });
(void)f704(a2_11459, b_11460, c2_11425, bx2_11457, ct_11466, st4_11467, by3_11464);
(void)({ const Value t9905 = breast_11455; set(c2_11425, NM(25), t9905, SITE(6468)); t9905; });
(void)({ const Value t9906 = c2_11425; invoke(t9906, NM(161), SITE(6469), nullptr, uint32_t(0)); });
(void)({ const Value t9907 = c2_11425; invoke(t9907, NM(159), SITE(6470), nullptr, uint32_t(0)); });
(void)f702(q2_11431, eat_11470, fly3_11444, N1_11501, ends4_11503, H6_11434, c2_11425, a2_11459, b_11460, bx2_11457, ct_11466, st4_11467, by3_11464);
(void)({ const Value t9909 = (truthy(get(q2_11431, NM(663), SITE(6472))) ? headc_11454 : (truthy(({ const Value t9908 = get(q2_11431, NM(820), SITE(6471)); truthy(t9908) ? t9908 : element(C5_11449, 4.0); })) ? headc_11454 : base10_11451)); set(c2_11425, NM(25), t9909, SITE(6473)); t9909; });
(void)({ const Value t9910 = c2_11425; invoke(t9910, NM(161), SITE(6474), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9911 = get(q2_11431, NM(663), SITE(6475)); !truthy(t9911) ? t9911 : Value(fine_11438); }))) {
{
(void)({ const Value t9912 = c2_11425; invoke(t9912, NM(159), SITE(6476), nullptr, uint32_t(0)); });
Value p_11576 = ({ double t9913 = (num(a2_11459) * 0.72); f696(Value(t9913), Value((num(b_11460) * 0.5)), bx2_11457, ct_11466, st4_11467, by3_11464); });
(void)({ const Value t9914 = c2_11425; ({ const Value t9915[] = {element(p_11576, 0.0), element(p_11576, 1.0), Value((num(b_11460) * 0.42)), Value((num(b_11460) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU16_865)}; invoke(t9914, NM(160), SITE(6477), t9915, uint32_t(7)); }); });
(void)({ const Value t9917 = (truthy(get(q2_11431, NM(745), SITE(6478))) ? base10_11451 : ({ const Value t9916[] = {back5_11452, TX(539), Value(0.15)}; call(G.blend3_880, undefined, t9916, uint32_t(3)); })); set(c2_11425, NM(25), t9917, SITE(6479)); t9917; });
(void)({ const Value t9918 = c2_11425; invoke(t9918, NM(161), SITE(6480), nullptr, uint32_t(0)); });
}
}
if (fine_11438) {
{
Value G16_11577 = ({ const Value t9919 = c2_11425; ({ const Value t9920[] = {Value(0.0), add(Value(by3_11464), b_11460), Value(0.0), Value((by3_11464 - num(b_11460)))}; invoke(t9919, NM(265), SITE(6481), t9920, uint32_t(4)); }); });
(void)({ const Value t9921 = G16_11577; ({ const Value t9922[] = {Value(0.0), TX(531)}; invoke(t9921, NM(43), SITE(6482), t9922, uint32_t(2)); }); });
(void)({ const Value t9923 = G16_11577; ({ const Value t9924[] = {Value(0.5), TX(462)}; invoke(t9923, NM(43), SITE(6483), t9924, uint32_t(2)); }); });
(void)({ const Value t9925 = G16_11577; ({ const Value t9926[] = {Value(1.0), TX(463)}; invoke(t9925, NM(43), SITE(6484), t9926, uint32_t(2)); }); });
(void)({ const Value t9927 = c2_11425; invoke(t9927, NM(159), SITE(6485), nullptr, uint32_t(0)); });
(void)f704(a2_11459, b_11460, c2_11425, bx2_11457, ct_11466, st4_11467, by3_11464);
(void)({ const Value t9928 = G16_11577; set(c2_11425, NM(25), t9928, SITE(6486)); t9928; });
(void)({ const Value t9929 = c2_11425; invoke(t9929, NM(161), SITE(6487), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9930 = get(q2_11431, NM(745), SITE(6488)); !truthy(t9930) ? t9930 : Value(!truthy(w_11443)); }))) {
{
(void)({ const Value t9931 = c2_11425; invoke(t9931, NM(159), SITE(6489), nullptr, uint32_t(0)); });
(void)({ const Value t9932 = c2_11425; ({ const Value t9933[] = {add(element(N1_11501, 0.0), Value(0.05)), add(element(N1_11501, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU16_865)}; invoke(t9932, NM(160), SITE(6490), t9933, uint32_t(7)); }); });
(void)({ const Value t9934 = f695(TX(540), o_11430); set(c2_11425, NM(25), t9934, SITE(6491)); t9934; });
(void)({ const Value t9935 = c2_11425; invoke(t9935, NM(161), SITE(6492), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_11443, Value(0.45), 0)) {
{
double k_11578 = (1.0 - (num(w_11443) / 0.45)); Value s1_11579 = ({ double t9936 = (num(a2_11459) * 0.55); f696(Value(t9936), Value((num(b_11460) * 0.35)), bx2_11457, ct_11466, st4_11467, by3_11464); }); Value e_11580 = ({ double t9937 = ((-num(a2_11459)) * 1.18); f696(Value(t9937), Value(((-num(b_11460)) * 0.02)), bx2_11457, ct_11466, st4_11467, by3_11464); }); Value lo_11581 = ({ double t9938 = ((-num(a2_11459)) * 0.1); f696(Value(t9938), Value(((-num(b_11460)) * 0.62)), bx2_11457, ct_11466, st4_11467, by3_11464); }); Value hi_11582 = ({ double t9939 = ((-num(a2_11459)) * 0.1); f696(Value(t9939), Value((num(b_11460) * 0.98)), bx2_11457, ct_11466, st4_11467, by3_11464); });
(void)({ const double t9940 = (num(al_11481) * k_11578); set(c2_11425, NM(45), Value(t9940), SITE(6493)); t9940; });
(void)({ const Value t9941 = c2_11425; invoke(t9941, NM(159), SITE(6494), nullptr, uint32_t(0)); });
(void)({ const Value t9942 = c2_11425; ({ Arr* t9943 = array(1); spread(t9943, s1_11579); const Value t9943r = invoke(t9942, NM(166), SITE(6495), t9943->a, uint32_t(t9943->n)); keep(t9943); t9943r; }); });
(void)({ const Value t9944[] = {c2_11425, element(hi_11582, 0.0), element(hi_11582, 1.0), e_11580}; call(G.curveTo_916, undefined, t9944, uint32_t(4)); });
(void)({ const Value t9945[] = {c2_11425, element(lo_11581, 0.0), element(lo_11581, 1.0), s1_11579}; call(G.curveTo_916, undefined, t9945, uint32_t(4)); });
(void)({ const Value t9946 = c2_11425; invoke(t9946, NM(164), SITE(6496), nullptr, uint32_t(0)); });
(void)({ const Value t9947 = back5_11452; set(c2_11425, NM(25), t9947, SITE(6497)); t9947; });
(void)({ const Value t9948 = c2_11425; invoke(t9948, NM(161), SITE(6498), nullptr, uint32_t(0)); });
if (fine_11438) {
{
(void)({ const Value t9949 = c2_11425; invoke(t9949, NM(31), SITE(6499), nullptr, uint32_t(0)); });
(void)({ const Value t9950 = c2_11425; invoke(t9950, NM(290), SITE(6500), nullptr, uint32_t(0)); });
Value d_11583 = f696(Value(((-num(a2_11459)) * 0.55)), Value(0.0), bx2_11457, ct_11466, st4_11467, by3_11464);
(void)({ const Value t9951 = c2_11425; invoke(t9951, NM(159), SITE(6501), nullptr, uint32_t(0)); });
(void)({ const Value t9952 = c2_11425; ({ Arr* t9953 = array(1); spread(t9953, d_11583); const Value t9953r = invoke(t9952, NM(166), SITE(6502), t9953->a, uint32_t(t9953->n)); keep(t9953); t9953r; }); });
(void)({ const Value t9954 = c2_11425; ({ Arr* t9955 = array(1); spread(t9955, ({ double t9956 = ((-num(a2_11459)) * 1.3); f696(Value(t9956), Value((num(b_11460) * 0.7)), bx2_11457, ct_11466, st4_11467, by3_11464); })); const Value t9955r = invoke(t9954, NM(165), SITE(6503), t9955->a, uint32_t(t9955->n)); keep(t9955); t9955r; }); });
(void)({ const Value t9957 = c2_11425; ({ Arr* t9958 = array(1); spread(t9958, ({ double t9959 = ((-num(a2_11459)) * 1.3); f696(Value(t9959), Value(((-num(b_11460)) * 0.7)), bx2_11457, ct_11466, st4_11467, by3_11464); })); const Value t9958r = invoke(t9957, NM(165), SITE(6504), t9958->a, uint32_t(t9958->n)); keep(t9958); t9958r; }); });
(void)({ const Value t9960 = c2_11425; invoke(t9960, NM(164), SITE(6505), nullptr, uint32_t(0)); });
(void)({ const Value t9961 = tipc_11453; set(c2_11425, NM(25), t9961, SITE(6506)); t9961; });
(void)({ const Value t9962 = c2_11425; invoke(t9962, NM(161), SITE(6507), nullptr, uint32_t(0)); });
if (near13_11439) {
{
(void)({ const Value t9963 = TX(541); set(c2_11425, NM(158), t9963, SITE(6508)); t9963; });
(void)({ const double t9964 = lw_11441; set(c2_11425, NM(162), Value(t9964), SITE(6509)); t9964; });
(void)({ const Value t9965 = c2_11425; invoke(t9965, NM(159), SITE(6510), nullptr, uint32_t(0)); });
for (Walk t9966(listed({Value(0.42), Value(0.12), Value((-0.16))})); t9966.next();) { Value v_11584 = t9966.now();
{
Value p_11585 = ({ double t9967 = (num(a2_11459) * 0.3); f696(Value(t9967), Value((num(b_11460) * num(v_11584))), bx2_11457, ct_11466, st4_11467, by3_11464); }); Value r_11586 = ({ double t9968 = ((-num(a2_11459)) * 0.3); f696(Value(t9968), Value((num(b_11460) * (num(v_11584) - 0.12))), bx2_11457, ct_11466, st4_11467, by3_11464); }); Value z_11587 = ({ double t9969 = ((-num(a2_11459)) * 1.05); f696(Value(t9969), Value((num(b_11460) * ((num(v_11584) * 0.25) - 0.02))), bx2_11457, ct_11466, st4_11467, by3_11464); });
(void)({ const Value t9970 = c2_11425; ({ Arr* t9971 = array(1); spread(t9971, p_11585); const Value t9971r = invoke(t9970, NM(166), SITE(6511), t9971->a, uint32_t(t9971->n)); keep(t9971); t9971r; }); });
(void)({ const Value t9972[] = {c2_11425, element(r_11586, 0.0), element(r_11586, 1.0), z_11587}; call(G.curveTo_916, undefined, t9972, uint32_t(4)); });
}
}
(void)({ const Value t9973 = c2_11425; invoke(t9973, NM(163), SITE(6512), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9974 = c2_11425; invoke(t9974, NM(38), SITE(6513), nullptr, uint32_t(0)); });
(void)f698(0.9, fine_11438, al_11481, c2_11425, line8_11442, lw_11441);
}
}
(void)({ const Value t9975 = al_11481; set(c2_11425, NM(45), t9975, SITE(6514)); t9975; });
}
}
if (truthy(({ const Value t9976 = get(q2_11431, NM(821), SITE(6515)); !truthy(t9976) ? t9976 : Value(near13_11439); }))) {
{
(void)({ const Value t9977 = TX(542); set(c2_11425, NM(25), t9977, SITE(6516)); t9977; });
(void)({ const Value t9978 = c2_11425; invoke(t9978, NM(159), SITE(6517), nullptr, uint32_t(0)); });
{ double i_11588 = 0.0;
for (; (i_11588 < 34.0); (i_11588 = (i_11588 + 1.0))) {
{
Value p_11589 = ({ double t9982 = (num(a2_11459) * ((-0.85) + (1.5 * num(({ const Value t9980[] = {Value(3.0), Value(i_11588)}; call(G.hash_224, undefined, t9980, uint32_t(2)); }))))); f696(Value(t9982), Value((num(b_11460) * ((-0.7) + (1.4 * num(({ const Value t9981[] = {Value(4.0), Value(i_11588)}; call(G.hash_224, undefined, t9981, uint32_t(2)); })))))), bx2_11457, ct_11466, st4_11467, by3_11464); });
(void)({ const Value t9983 = c2_11425; ({ const Value t9984[] = {add(element(p_11589, 0.0), Value(0.007)), element(p_11589, 1.0)}; invoke(t9983, NM(166), SITE(6518), t9984, uint32_t(2)); }); });
(void)({ const Value t9985 = c2_11425; ({ const Value t9986[] = {element(p_11589, 0.0), element(p_11589, 1.0), Value(0.007), Value(0.0), Value(G.TAU16_865)}; invoke(t9985, NM(175), SITE(6519), t9986, uint32_t(5)); }); });
}
} }
(void)({ const Value t9987 = c2_11425; invoke(t9987, NM(161), SITE(6520), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9989 = ({ const Value t9988 = get(q2_11431, NM(822), SITE(6521)); truthy(t9988) ? t9988 : get(q2_11431, NM(798), SITE(6522)); }); !truthy(t9989) ? t9989 : Value(near13_11439); }))) {
{
(void)({ const Value t9990 = TX(543); set(c2_11425, NM(158), t9990, SITE(6523)); t9990; });
(void)({ const double t9991 = 0.008; set(c2_11425, NM(162), Value(t9991), SITE(6524)); t9991; });
(void)({ const Value t9992 = c2_11425; invoke(t9992, NM(159), SITE(6525), nullptr, uint32_t(0)); });
{ double i_11590 = 0.0;
for (; (i_11590 < 12.0); (i_11590 = (i_11590 + 1.0))) {
{
Value p_11591 = ({ double t9996 = (num(a2_11459) * ((-0.6) + (1.1 * num(({ const Value t9994[] = {Value(3.0), Value(i_11590)}; call(G.hash_224, undefined, t9994, uint32_t(2)); }))))); f696(Value(t9996), Value((num(b_11460) * ((-0.3) + (0.8 * num(({ const Value t9995[] = {Value(4.0), Value(i_11590)}; call(G.hash_224, undefined, t9995, uint32_t(2)); })))))), bx2_11457, ct_11466, st4_11467, by3_11464); });
(void)({ const Value t9997 = c2_11425; ({ const Value t9998[] = {element(p_11591, 0.0), element(p_11591, 1.0)}; invoke(t9997, NM(166), SITE(6526), t9998, uint32_t(2)); }); });
(void)({ const Value t9999 = c2_11425; ({ const Value t10000[] = {Value((num(element(p_11591, 0.0)) - 0.02)), Value((num(element(p_11591, 1.0)) - 0.004))}; invoke(t9999, NM(165), SITE(6527), t10000, uint32_t(2)); }); });
}
} }
(void)({ const Value t10001 = c2_11425; invoke(t10001, NM(163), SITE(6528), nullptr, uint32_t(0)); });
}
}
Value hd_11506 = ha_11477;
(void)({ const Value t10002 = c2_11425; invoke(t10002, NM(31), SITE(6529), nullptr, uint32_t(0)); });
(void)({ const Value t10003 = c2_11425; ({ const Value t10004[] = {hx7_11475, hy2_11476}; invoke(t10003, NM(180), SITE(6530), t10004, uint32_t(2)); }); });
(void)({ const Value t10005 = c2_11425; ({ const Value t10006[] = {Value(turned3_11480), Value(1.0)}; invoke(t10005, NM(155), SITE(6531), t10006, uint32_t(2)); }); });
(void)({ const Value t10007 = c2_11425; ({ const Value t10008[] = {hd_11506}; invoke(t10007, NM(553), SITE(6532), t10008, uint32_t(1)); }); });
const Value t10009 = listOf(get(q2_11431, NM(816), SITE(6533))); Value bl0_11507 = element(t10009, 0.0); Value bh_11508 = element(t10009, 1.0); Value bk_11509 = element(t10009, 2.0); Value bc_11510 = element(t10009, 3.0); Value bl_11511 = (truthy(chick_11433) ? Value((num(bl0_11507) * 1.4)) : bl0_11507); Value BC_11512 = (truthy(suit2_11447) ? ({ const Value t10010[] = {f695(bc_11510, o_11430), TX(544), Value(0.1)}; call(G.blend3_880, undefined, t10010, uint32_t(3)); }) : (truthy(chick_11433) ? TX(545) : f695(bc_11510, o_11430))); double X02_11513 = (hr_11502 * 0.72);
(void)({ const Value t10011 = c2_11425; invoke(t10011, NM(159), SITE(6534), nullptr, uint32_t(0)); });
if (equal(bk_11509, TX(546))) {
{
(void)({ const Value t10012 = c2_11425; ({ const Value t10013[] = {Value(X02_11513), Value((num(bh_11508) * 0.7))}; invoke(t10012, NM(166), SITE(6535), t10013, uint32_t(2)); }); });
(void)({ const Value t10014 = c2_11425; ({ const Value t10015[] = {add(Value(X02_11513), bl_11511), Value(((-num(bh_11508)) * 0.15))}; invoke(t10014, NM(165), SITE(6536), t10015, uint32_t(2)); }); });
(void)({ const Value t10016 = c2_11425; ({ const Value t10017[] = {Value(X02_11513), Value(((-num(bh_11508)) * 0.7))}; invoke(t10016, NM(165), SITE(6537), t10017, uint32_t(2)); }); });
}
}
if (equal(bk_11509, TX(547))) {
{
(void)({ const Value t10018 = c2_11425; ({ const Value t10019[] = {Value(X02_11513), Value((num(bh_11508) * 0.5))}; invoke(t10018, NM(166), SITE(6538), t10019, uint32_t(2)); }); });
(void)({ const Value t10020 = c2_11425; ({ const Value t10021[] = {Value((X02_11513 + (num(bl_11511) * 0.8))), Value((num(bh_11508) * 0.55)), add(Value(X02_11513), bl_11511), Value(((-num(bh_11508)) * 0.35))}; invoke(t10020, NM(212), SITE(6539), t10021, uint32_t(4)); }); });
(void)({ const Value t10022 = c2_11425; ({ const Value t10023[] = {Value((X02_11513 + (num(bl_11511) * 0.8))), Value(((-num(bh_11508)) * 0.4))}; invoke(t10022, NM(165), SITE(6540), t10023, uint32_t(2)); }); });
(void)({ const Value t10024 = c2_11425; ({ const Value t10025[] = {Value((X02_11513 + (num(bl_11511) * 0.7))), Value(((-num(bh_11508)) * 0.7))}; invoke(t10024, NM(165), SITE(6541), t10025, uint32_t(2)); }); });
(void)({ const Value t10026 = c2_11425; ({ const Value t10027[] = {Value(X02_11513), Value(((-num(bh_11508)) * 0.5))}; invoke(t10026, NM(165), SITE(6542), t10027, uint32_t(2)); }); });
}
}
if (equal(bk_11509, TX(478))) {
{
(void)({ const Value t10028 = c2_11425; ({ const Value t10029[] = {Value((X02_11513 * 0.8)), Value((num(bh_11508) * 0.75))}; invoke(t10028, NM(166), SITE(6543), t10029, uint32_t(2)); }); });
(void)({ const Value t10030 = c2_11425; ({ const Value t10031[] = {Value((X02_11513 + (num(bl_11511) * 1.1))), Value((num(bh_11508) * 0.8)), Value((X02_11513 + (num(bl_11511) * 0.85))), Value(((-num(bh_11508)) * 0.95))}; invoke(t10030, NM(212), SITE(6544), t10031, uint32_t(4)); }); });
(void)({ const Value t10032 = c2_11425; ({ const Value t10033[] = {Value((X02_11513 + (num(bl_11511) * 0.5))), Value(((-num(bh_11508)) * 0.3))}; invoke(t10032, NM(165), SITE(6545), t10033, uint32_t(2)); }); });
(void)({ const Value t10034 = c2_11425; ({ const Value t10035[] = {Value((X02_11513 * 0.8)), Value(((-num(bh_11508)) * 0.6))}; invoke(t10034, NM(165), SITE(6546), t10035, uint32_t(2)); }); });
}
}
if (equal(bk_11509, TX(548))) {
{
(void)({ const Value t10036 = c2_11425; ({ const Value t10037[] = {Value(X02_11513), Value((num(bh_11508) * 0.6))}; invoke(t10036, NM(166), SITE(6547), t10037, uint32_t(2)); }); });
(void)({ const Value t10038 = c2_11425; ({ const Value t10039[] = {add(Value(X02_11513), bl_11511), Value(((-num(bh_11508)) * 0.3))}; invoke(t10038, NM(165), SITE(6548), t10039, uint32_t(2)); }); });
(void)({ const Value t10040 = c2_11425; ({ const Value t10041[] = {Value(X02_11513), Value(((-num(bh_11508)) * 0.6))}; invoke(t10040, NM(165), SITE(6549), t10041, uint32_t(2)); }); });
}
}
if (equal(bk_11509, TX(549))) {
{
(void)({ const Value t10042 = c2_11425; ({ const Value t10043[] = {Value((X02_11513 * 0.9)), Value((num(bh_11508) * 0.7))}; invoke(t10042, NM(166), SITE(6550), t10043, uint32_t(2)); }); });
(void)({ const Value t10044 = c2_11425; ({ const Value t10045[] = {Value((X02_11513 + (num(bl_11511) * 0.7))), Value((num(bh_11508) * 0.8)), add(Value(X02_11513), bl_11511), Value(((-num(bl_11511)) * 0.42))}; invoke(t10044, NM(212), SITE(6551), t10045, uint32_t(4)); }); });
(void)({ const Value t10046 = c2_11425; ({ const Value t10047[] = {Value((X02_11513 + (num(bl_11511) * 0.5))), Value(((-num(bh_11508)) * 0.4)), Value((X02_11513 * 0.9)), Value(((-num(bh_11508)) * 0.7))}; invoke(t10046, NM(212), SITE(6552), t10047, uint32_t(4)); }); });
}
}
if (equal(bk_11509, TX(162))) {
{
(void)({ const Value t10048 = c2_11425; ({ const Value t10049[] = {Value((X02_11513 * 0.85)), Value((num(bh_11508) * 0.75))}; invoke(t10048, NM(166), SITE(6553), t10049, uint32_t(2)); }); });
(void)({ const Value t10050 = c2_11425; ({ const Value t10051[] = {Value((X02_11513 + (num(bl_11511) * 0.4))), Value(((-num(bh_11508)) * 0.05)), add(Value(X02_11513), bl_11511), Value((num(bh_11508) * 0.02))}; invoke(t10050, NM(212), SITE(6554), t10051, uint32_t(4)); }); });
(void)({ const Value t10052 = c2_11425; ({ const Value t10053[] = {Value((X02_11513 + (num(bl_11511) * 1.12))), Value(((-num(bh_11508)) * 0.4)), Value((X02_11513 + (num(bl_11511) * 0.9))), Value(((-num(bh_11508)) * 0.5))}; invoke(t10052, NM(212), SITE(6555), t10053, uint32_t(4)); }); });
(void)({ const Value t10054 = c2_11425; ({ const Value t10055[] = {Value((X02_11513 * 0.85)), Value(((-num(bh_11508)) * 0.65))}; invoke(t10054, NM(165), SITE(6556), t10055, uint32_t(2)); }); });
}
}
if (equal(bk_11509, TX(550))) {
{
double d_11592 = (((-0.62) * (1.0 - num(fly3_11444))) - 0.18);
(void)({ const Value t10056 = c2_11425; ({ const Value t10057[] = {Value((d_11592 * (truthy(eat_11470) ? 0.3 : 1.0)))}; invoke(t10056, NM(553), SITE(6557), t10057, uint32_t(1)); }); });
(void)({ const Value t10058 = c2_11425; ({ const Value t10059[] = {Value((X02_11513 * 0.6)), Value((num(bh_11508) * 0.5))}; invoke(t10058, NM(166), SITE(6558), t10059, uint32_t(2)); }); });
(void)({ const Value t10060 = c2_11425; ({ const Value t10061[] = {add(Value(X02_11513), bl_11511), Value((num(bh_11508) * 0.1))}; invoke(t10060, NM(165), SITE(6559), t10061, uint32_t(2)); }); });
(void)({ const Value t10062 = c2_11425; ({ const Value t10063[] = {Value((X02_11513 + (num(bl_11511) * 1.02))), Value(((-num(bh_11508)) * 0.3))}; invoke(t10062, NM(165), SITE(6560), t10063, uint32_t(2)); }); });
(void)({ const Value t10064 = c2_11425; ({ const Value t10065[] = {Value((X02_11513 + (num(bl_11511) * 0.35))), Value(((-num(bh_11508)) * 1.5)), Value((X02_11513 * 0.4)), Value(((-num(bh_11508)) * 0.9))}; invoke(t10064, NM(212), SITE(6561), t10065, uint32_t(4)); }); });
}
}
(void)({ const Value t10066 = c2_11425; invoke(t10066, NM(164), SITE(6562), nullptr, uint32_t(0)); });
(void)f698(1.7, fine_11438, al_11481, c2_11425, line8_11442, lw_11441);
(void)({ const Value t10067 = BC_11512; set(c2_11425, NM(25), t10067, SITE(6563)); t10067; });
(void)({ const Value t10068 = c2_11425; invoke(t10068, NM(161), SITE(6564), nullptr, uint32_t(0)); });
if ((near13_11439 && !equal(bk_11509, TX(546)))) {
{
(void)({ const Value t10069 = c2_11425; invoke(t10069, NM(159), SITE(6565), nullptr, uint32_t(0)); });
(void)({ const Value t10070 = c2_11425; ({ const Value t10071[] = {Value(X02_11513), Value(((-num(bh_11508)) * 0.05))}; invoke(t10070, NM(166), SITE(6566), t10071, uint32_t(2)); }); });
if (equal(bk_11509, TX(549))) {
(void)({ const Value t10072 = c2_11425; ({ const Value t10073[] = {Value((X02_11513 + (num(bl_11511) * 0.6))), Value((num(bh_11508) * 0.15)), Value((X02_11513 + (num(bl_11511) * 0.95))), Value(((-num(bl_11511)) * 0.36))}; invoke(t10072, NM(212), SITE(6567), t10073, uint32_t(4)); }); });
} else {
(void)({ const Value t10074 = c2_11425; ({ const Value t10075[] = {Value((X02_11513 + (num(bl_11511) * 0.9))), Value(((-num(bh_11508)) * 0.2))}; invoke(t10074, NM(165), SITE(6568), t10075, uint32_t(2)); }); });
}
(void)({ const Value t10076 = TX(551); set(c2_11425, NM(158), t10076, SITE(6569)); t10076; });
(void)({ const double t10077 = (lw_11441 * 0.9); set(c2_11425, NM(162), Value(t10077), SITE(6570)); t10077; });
(void)({ const Value t10078 = c2_11425; invoke(t10078, NM(163), SITE(6571), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_11509, TX(547)) && near13_11439)) {
{
(void)({ const Value t10079 = c2_11425; invoke(t10079, NM(159), SITE(6572), nullptr, uint32_t(0)); });
(void)({ const Value t10080 = c2_11425; ({ const Value t10081[] = {Value((X02_11513 + (num(bl_11511) * 0.74))), Value(((-num(bh_11508)) * 0.4)), Value((num(bh_11508) * 0.22)), Value(0.0), Value(G.TAU16_865)}; invoke(t10080, NM(175), SITE(6573), t10081, uint32_t(5)); }); });
(void)({ const Value t10082 = f695(TX(552), o_11430); set(c2_11425, NM(25), t10082, SITE(6574)); t10082; });
(void)({ const Value t10083 = c2_11425; invoke(t10083, NM(161), SITE(6575), nullptr, uint32_t(0)); });
}
}
if (equal(bk_11509, TX(550))) {
(void)({ const Value t10084 = c2_11425; ({ const Value t10085[] = {Value(({ double t10086 = (-(((-0.62) * (1.0 - num(fly3_11444))) - 0.18)); (t10086 * (truthy(eat_11470) ? 0.3 : 1.0)); }))}; invoke(t10084, NM(553), SITE(6576), t10085, uint32_t(1)); }); });
}
(void)({ const Value t10087 = c2_11425; invoke(t10087, NM(159), SITE(6577), nullptr, uint32_t(0)); });
(void)({ const Value t10088 = c2_11425; ({ const Value t10089[] = {Value(((-hr_11502) * 0.05)), Value(0.0), Value((hr_11502 * 1.06)), Value((hr_11502 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t10088, NM(160), SITE(6578), t10089, uint32_t(7)); }); });
(void)({ const Value t10090 = headc_11454; set(c2_11425, NM(25), t10090, SITE(6579)); t10090; });
(void)({ const Value t10091 = c2_11425; invoke(t10091, NM(161), SITE(6580), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10092 = get(q2_11431, NM(641), SITE(6581)); !truthy(t10092) ? t10092 : Value(near13_11439); }))) {
{
(void)({ const Value t10093 = c2_11425; invoke(t10093, NM(159), SITE(6582), nullptr, uint32_t(0)); });
(void)({ const Value t10094 = c2_11425; ({ const Value t10095[] = {Value((hr_11502 * 0.35)), Value(((-hr_11502) * 0.05)), Value((hr_11502 * 0.5)), Value((hr_11502 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t10094, NM(160), SITE(6583), t10095, uint32_t(7)); }); });
(void)({ const Value t10096 = f695(TX(553), o_11430); set(c2_11425, NM(25), t10096, SITE(6584)); t10096; });
(void)({ const Value t10097 = c2_11425; invoke(t10097, NM(161), SITE(6585), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11431, NM(593), SITE(6586)))) {
{
(void)({ const Value t10098 = c2_11425; invoke(t10098, NM(159), SITE(6587), nullptr, uint32_t(0)); });
(void)({ const Value t10099 = c2_11425; ({ const Value t10100[] = {Value((hr_11502 * 0.25)), Value((hr_11502 * 0.5)), Value((hr_11502 * 0.75)), Value((hr_11502 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU16_865)}; invoke(t10099, NM(160), SITE(6588), t10100, uint32_t(7)); }); });
(void)({ const Value t10101 = f695(get(q2_11431, NM(593), SITE(6589)), o_11430); set(c2_11425, NM(25), t10101, SITE(6590)); t10101; });
(void)({ const Value t10102 = c2_11425; invoke(t10102, NM(161), SITE(6591), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10104 = ({ const Value t10103 = get(q2_11431, NM(809), SITE(6592)); !truthy(t10103) ? t10103 : Value(!truthy(chick_11433)); }); !truthy(t10104) ? t10104 : Value(fine_11438); }))) {
{
bool rooster2_11593 = less(sexy_11446, Value(0.25), 0); double z_11594 = (rooster2_11593 ? 1.5 : 0.85);
(void)({ const Value t10105 = f695(TX(554), o_11430); set(c2_11425, NM(25), t10105, SITE(6593)); t10105; });
(void)({ const Value t10106 = c2_11425; invoke(t10106, NM(159), SITE(6594), nullptr, uint32_t(0)); });
for (Walk t10107(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t10107.next();) { const Value t10108 = listOf(t10107.now()); Value X_11595 = element(t10108, 0.0); Value Y_11596 = element(t10108, 1.0); Value r_11597 = element(t10108, 2.0);
{
(void)({ const Value t10109 = c2_11425; ({ const Value t10110[] = {Value(({ double t10111 = (num(X_11595) * hr_11502); (t10111 + ((num(r_11597) * hr_11502) * z_11594)); })), Value(((num(Y_11596) * hr_11502) * (0.9 + (z_11594 * 0.1))))}; invoke(t10109, NM(166), SITE(6595), t10110, uint32_t(2)); }); });
(void)({ const Value t10112 = c2_11425; ({ const Value t10113[] = {Value((num(X_11595) * hr_11502)), Value(((num(Y_11596) * hr_11502) * (0.9 + (z_11594 * 0.1)))), Value(((num(r_11597) * hr_11502) * z_11594)), Value(0.0), Value(G.TAU16_865)}; invoke(t10112, NM(175), SITE(6596), t10113, uint32_t(5)); }); });
}
}
(void)({ const Value t10114 = c2_11425; ({ const Value t10115[] = {Value((hr_11502 * 0.85)), Value(((-hr_11502) * 0.85)), Value(((hr_11502 * 0.28) * z_11594)), Value(((hr_11502 * 0.45) * z_11594)), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t10114, NM(160), SITE(6597), t10115, uint32_t(7)); }); });
(void)({ const Value t10116 = c2_11425; invoke(t10116, NM(161), SITE(6598), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10117 = get(q2_11431, NM(823), SITE(6599)); !truthy(t10117) ? t10117 : Value(fine_11438); }))) {
{
(void)({ const Value t10118 = f695(TX(555), o_11430); set(c2_11425, NM(25), t10118, SITE(6600)); t10118; });
(void)({ const Value t10119 = c2_11425; invoke(t10119, NM(159), SITE(6601), nullptr, uint32_t(0)); });
(void)({ const Value t10120 = c2_11425; ({ const Value t10121[] = {Value((hr_11502 * 0.5)), Value(((-hr_11502) * 1.1)), Value((hr_11502 * 0.3)), Value((hr_11502 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t10120, NM(160), SITE(6602), t10121, uint32_t(7)); }); });
(void)({ const Value t10122 = c2_11425; invoke(t10122, NM(161), SITE(6603), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10123 = get(q2_11431, NM(559), SITE(6604)); !truthy(t10123) ? t10123 : Value(fine_11438); }))) {
{
(void)({ const Value t10124 = c2_11425; invoke(t10124, NM(159), SITE(6605), nullptr, uint32_t(0)); });
(void)({ const Value t10125 = c2_11425; ({ const Value t10126[] = {Value((hr_11502 * 0.3)), Value((hr_11502 * 0.85))}; invoke(t10125, NM(166), SITE(6606), t10126, uint32_t(2)); }); });
(void)({ const Value t10127 = c2_11425; ({ const Value t10128[] = {Value((-hr_11502)), Value((hr_11502 * 1.3)), Value(((-hr_11502) * 2.4)), Value((hr_11502 * (truthy(get(q2_11431, NM(822), SITE(6607))) ? 1.3 : 0.35)))}; invoke(t10127, NM(212), SITE(6608), t10128, uint32_t(4)); }); });
(void)({ const Value t10129 = c2_11425; ({ const Value t10130[] = {Value(((-hr_11502) * 1.2)), Value((hr_11502 * 0.5)), Value(((-hr_11502) * 0.6)), Value((hr_11502 * 0.3))}; invoke(t10129, NM(212), SITE(6609), t10130, uint32_t(4)); }); });
(void)({ const Value t10131 = c2_11425; invoke(t10131, NM(164), SITE(6610), nullptr, uint32_t(0)); });
(void)({ const Value t10132 = (truthy(get(q2_11431, NM(822), SITE(6611))) ? back5_11452 : tipc_11453); set(c2_11425, NM(25), t10132, SITE(6612)); t10132; });
(void)({ const Value t10133 = c2_11425; invoke(t10133, NM(161), SITE(6613), nullptr, uint32_t(0)); });
}
}
if (fine_11438) {
{
double X_11598 = (hr_11502 * 0.32); double Y_11599 = (hr_11502 * 0.18); Value r_11600 = ({ const Value t10134[] = {Value((hr_11502 * (truthy(chick_11433) ? 0.22 : 0.17))), Value((0.55 / m3_11432))}; call(G.max3_869, undefined, t10134, uint32_t(2)); });
if (((Jmod(({ double t10135 = (num(T4_11437) * 0.31); (t10135 + (num(id_11436) * 0.211)); }), 1.0) < 0.025) && near13_11439)) {
{
(void)({ const Value t10136 = c2_11425; invoke(t10136, NM(159), SITE(6614), nullptr, uint32_t(0)); });
(void)({ const Value t10137 = c2_11425; ({ const Value t10138[] = {Value((X_11598 - num(r_11600))), Value(Y_11599)}; invoke(t10137, NM(166), SITE(6615), t10138, uint32_t(2)); }); });
(void)({ const Value t10139 = c2_11425; ({ const Value t10140[] = {add(Value(X_11598), r_11600), Value(Y_11599)}; invoke(t10139, NM(165), SITE(6616), t10140, uint32_t(2)); }); });
(void)({ const Value t10141 = out10_11456; set(c2_11425, NM(158), t10141, SITE(6617)); t10141; });
(void)({ const double t10142 = (num(r_11600) * 0.6); set(c2_11425, NM(162), Value(t10142), SITE(6618)); t10142; });
(void)({ const Value t10143 = c2_11425; invoke(t10143, NM(163), SITE(6619), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_11440) {
{
(void)({ const Value t10144 = c2_11425; invoke(t10144, NM(159), SITE(6620), nullptr, uint32_t(0)); });
(void)({ const Value t10145 = c2_11425; ({ const Value t10146[] = {Value(X_11598), Value(Y_11599), Value((num(r_11600) * 1.45)), Value(0.0), Value(G.TAU16_865)}; invoke(t10145, NM(175), SITE(6621), t10146, uint32_t(5)); }); });
(void)({ const Value t10148 = (truthy(({ const Value t10147 = get(q2_11431, NM(824), SITE(6622)); truthy(t10147) ? t10147 : get(q2_11431, NM(820), SITE(6623)); })) ? f695(TX(556), o_11430) : TX(557)); set(c2_11425, NM(25), t10148, SITE(6624)); t10148; });
(void)({ const Value t10149 = c2_11425; invoke(t10149, NM(161), SITE(6625), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10150 = c2_11425; invoke(t10150, NM(159), SITE(6626), nullptr, uint32_t(0)); });
(void)({ const Value t10151 = c2_11425; ({ const Value t10152[] = {Value(X_11598), Value(Y_11599), r_11600, Value(0.0), Value(G.TAU16_865)}; invoke(t10151, NM(175), SITE(6627), t10152, uint32_t(5)); }); });
(void)({ const Value t10153 = TX(558); set(c2_11425, NM(25), t10153, SITE(6628)); t10153; });
(void)({ const Value t10154 = c2_11425; invoke(t10154, NM(161), SITE(6629), nullptr, uint32_t(0)); });
if (close3_11440) {
{
(void)({ const Value t10155 = c2_11425; invoke(t10155, NM(159), SITE(6630), nullptr, uint32_t(0)); });
(void)({ const Value t10156 = c2_11425; ({ const Value t10157[] = {Value((X_11598 + (num(r_11600) * 0.35))), Value((Y_11599 + (num(r_11600) * 0.35))), Value((num(r_11600) * 0.32)), Value(0.0), Value(G.TAU16_865)}; invoke(t10156, NM(175), SITE(6631), t10157, uint32_t(5)); }); });
(void)({ const Value t10158 = TX(559); set(c2_11425, NM(25), t10158, SITE(6632)); t10158; });
(void)({ const Value t10159 = c2_11425; invoke(t10159, NM(161), SITE(6633), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_11447)) {
{
Value r_11601 = ({ const Value t10160[] = {Value((hr_11502 * 1.6)), Value((num(add(Value(X02_11513), bl_11511)) * 0.8))}; call(G.max3_869, undefined, t10160, uint32_t(2)); });
(void)({ const Value t10161 = c2_11425; invoke(t10161, NM(159), SITE(6634), nullptr, uint32_t(0)); });
(void)({ const Value t10162 = c2_11425; ({ const Value t10163[] = {Value((num(bl_11511) * 0.3)), Value(0.0), r_11601, Value(0.0), Value(G.TAU16_865)}; invoke(t10162, NM(175), SITE(6635), t10163, uint32_t(5)); }); });
(void)({ const Value t10164 = TX(520); set(c2_11425, NM(25), t10164, SITE(6636)); t10164; });
(void)({ const Value t10165 = c2_11425; invoke(t10165, NM(161), SITE(6637), nullptr, uint32_t(0)); });
(void)({ const Value t10166 = TX(323); set(c2_11425, NM(158), t10166, SITE(6638)); t10166; });
(void)({ const Value t10168 = ({ const Value t10167[] = {Value(0.01), Value((0.8 / m3_11432))}; call(G.max3_869, undefined, t10167, uint32_t(2)); }); set(c2_11425, NM(162), t10168, SITE(6639)); t10168; });
(void)({ const Value t10169 = c2_11425; invoke(t10169, NM(163), SITE(6640), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10170 = c2_11425; invoke(t10170, NM(38), SITE(6641), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10171 = suit2_11447; !truthy(t10171) ? t10171 : Value(!truthy(w_11443)); }))) {
{
Value p_11602 = ({ double t10172 = ((-num(a2_11459)) * 0.4); f696(Value(t10172), Value((num(b_11460) * 0.9)), bx2_11457, ct_11466, st4_11467, by3_11464); }); Value r_11603 = ({ double t10173 = (num(a2_11459) * 0.15); f696(Value(t10173), Value((num(b_11460) * 1.0)), bx2_11457, ct_11466, st4_11467, by3_11464); });
(void)({ const Value t10174 = c2_11425; invoke(t10174, NM(159), SITE(6642), nullptr, uint32_t(0)); });
(void)({ const Value t10175 = c2_11425; ({ Arr* t10176 = array(1); spread(t10176, p_11602); const Value t10176r = invoke(t10175, NM(166), SITE(6643), t10176->a, uint32_t(t10176->n)); keep(t10176); t10176r; }); });
(void)({ const Value t10177 = c2_11425; ({ Arr* t10178 = array(1); spread(t10178, r_11603); const Value t10178r = invoke(t10177, NM(165), SITE(6644), t10178->a, uint32_t(t10178->n)); keep(t10178); t10178r; }); });
(void)({ const Value t10179 = get(suit2_11447, NM(147), SITE(6645)); set(c2_11425, NM(158), t10179, SITE(6646)); t10179; });
(void)({ const double t10180 = ((0.05 * num(H6_11434)) + 0.01); set(c2_11425, NM(162), Value(t10180), SITE(6647)); t10180; });
(void)({ const Value t10181 = c2_11425; invoke(t10181, NM(163), SITE(6648), nullptr, uint32_t(0)); });
}
}
if (less(w_11443, Value(0.02), 1)) {
(void)f700(false, L3_11490, rise_11493, S110_11496, a2_11459, flare_11463, ph1_11494, ph2_11495, w_11443, b_11460, F6_11498, q2_11431, S210_11497, c2_11425, near13_11439, back5_11452, fine_11438, tipc_11453, lw_11441, al_11481, line8_11442, o_11430);
}
(void)({ const Value t10182 = c2_11425; invoke(t10182, NM(38), SITE(6649), nullptr, uint32_t(0)); });
return undefined;
}
// run9 28477
Value f732(double off3_11844, double a2_11845, double b_11846, double x02_11847, double x12_11848, double lift6_11849, double f3_11823, double big3_11824) { Globals& G = *now_; 
double u_11850 = Jmod((Jmod((f3_11823 - off3_11844), 1.0) + 1.0), 1.0);
if (((u_11850 >= a2_11845) && (u_11850 < b_11846))) {
return listed({Value((num(({ const Value t11386[] = {Value(x02_11847), Value(x12_11848), Value(((u_11850 - a2_11845) / (b_11846 - a2_11845)))}; call(G.mix3_221, undefined, t11386, uint32_t(3)); })) * big3_11824)), Value(0.0), Value(((u_11850 - a2_11845) / (b_11846 - a2_11845)))});
}
double v_11851 = (((u_11850 < a2_11845) ? ((u_11850 + 1.0) - b_11846) : (u_11850 - b_11846)) / ((1.0 - b_11846) + a2_11845)); double e_11852 = ((v_11851 * v_11851) * (3.0 - (2.0 * v_11851)));
return listed({Value((num(({ const Value t11387[] = {Value(x12_11848), Value(x02_11847), Value(e_11852)}; call(G.mix3_221, undefined, t11387, uint32_t(3)); })) * big3_11824)), Value(((lift6_11849 * num(({ const Value t11388[] = {Value((v_11851 * num(G.PI5_923)))}; call(G.sin4_918, undefined, t11388, uint32_t(1)); }))) * big3_11824)), Value((1.0 - v_11851))});
}
// tame 29027
Value f746(Value land_11999) { 
if (truthy(({ const Value t11792 = get(land_11999, NM(846), SITE(7550)); truthy(t11792) ? t11792 : get(land_11999, NM(847), SITE(7551)); }))) {
return land_11999;
}
(void)({ const bool t11793 = true; set(land_11999, NM(847), Value(t11793), SITE(7552)); t11793; });
for (Keys t11794(get(land_11999, NM(392), SITE(7553))); t11794.next();) { Value k_12000 = t11794.now();
{
Value R3_12001 = element(get(land_11999, NM(392), SITE(7554)), k_12000);
if (truthy(get(R3_12001, NM(847), SITE(7555)))) {
continue;
}
(void)({ const bool t11795 = true; set(R3_12001, NM(847), Value(t11795), SITE(7556)); t11795; });
for (Walk t11796(listed({TX(629), TX(630), TX(631)})); t11796.next();) { Value n3_12002 = t11796.now();
if (truthy(element(R3_12001, n3_12002))) {
(void)({ const Value t11797 = f743(element(R3_12001, n3_12002), true); put(R3_12001, n3_12002, t11797); t11797; });
}
}
if (truthy(get(R3_12001, NM(848), SITE(7557)))) {
(void)({ const Value t11800 = ({ const Value t11798 = get(R3_12001, NM(848), SITE(7558)); ({ const Value t11799[] = {Value(function(w747, "", 1, {}, 2))}; invoke(t11798, NM(16), SITE(7559), t11799, uint32_t(1)); }); }); set(R3_12001, NM(848), t11800, SITE(7560)); t11800; });
}
if (truthy(get(R3_12001, NM(197), SITE(7561)))) {
(void)({ const Value t11803 = ({ const Value t11801 = get(R3_12001, NM(197), SITE(7562)); ({ const Value t11802[] = {Value(function(w748, "", 1, {}, 2))}; invoke(t11801, NM(16), SITE(7563), t11802, uint32_t(1)); }); }); set(R3_12001, NM(197), t11803, SITE(7564)); t11803; });
}
if (truthy(get(R3_12001, NM(652), SITE(7565)))) {
(void)({ const Value t11806 = ({ const Value t11804 = get(R3_12001, NM(652), SITE(7566)); ({ const Value t11805[] = {Value(function(w749, "", 2, {}, 2))}; invoke(t11804, NM(16), SITE(7567), t11805, uint32_t(1)); }); }); set(R3_12001, NM(652), t11806, SITE(7568)); t11806; });
}
}
}
if (truthy(get(land_11999, NM(849), SITE(7569)))) {
(void)f745(get(land_11999, NM(849), SITE(7570)));
}
return land_11999;
}
Value w746(const Call& c) { (void)c;  return Value(f746(c[0])); }
// function 30903
Value w848(const Call& c) { (void)c;   const Value near13_12579 = c.fn->held_()[0]; const Value i_12564 = c.fn->held_()[1];  Value X_12610 = c[0]; 
return add(f840(X_12610, i_12564), Value(0.25));
}
// stop 32057
Value w999(const Call& c) { (void)c;   const Value S37_13065 = c.fn->held_()[0];   
return Value(less(get(S37_13065, NM(122), SITE(9756)), Value(200.0), 1));
}
// function 32179
static Sleeper g1031(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_13127 = c.fn->held_()[0]; const Value s2_13118 = c.fn->held_()[1]; const Value S37_13117 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t15565 = c2_13127; ({ const Value t15566[] = {(less(s2_13118, Value(0.0), 1) ? add(element(get(S37_13117, NM(322), SITE(9952)), 1.0), Value(2.0)) : Value((num(element(get(S37_13117, NM(322), SITE(9953)), 0.0)) - 2.0))), get(c2_13127, NM(108), SITE(9954)), made(SHAPE(181), {Value((less(get(get(S37_13117, NM(937), SITE(9955)), NM(945), SITE(9956)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t15565, NM(916), SITE(9957), t15566, uint32_t(3)); }); })});
(void)({ const bool t15567 = true; set(c2_13127, NM(926), Value(t15567), SITE(9958)); t15567; });
co_return undefined;
}
Value w1031(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1031(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32498
Value w1084(const Call& c) { (void)c;   const Value S37_13237 = c.fn->held_()[0];  Value a2_13239 = c[0]; Value i_13240 = c[1]; 
return ({ const Value t16334 = a2_13239; ({ const Value t16335[] = {({ Value t16336 = get(S37_13237, NM(7), SITE(10463)); add(t16336, Value((0.8 * (num(i_13240) - 1.0)))); }), get(S37_13237, NM(108), SITE(10464))}; invoke(t16334, NM(916), SITE(10465), t16335, uint32_t(2)); }); });
}
// function 33026
Value w1149(const Call& c) { (void)c;   const Value S37_13390 = c.fn->held_()[0];  Value r_13398 = c[0]; 
return Value(({ const double t17505 = (truthy(({ const Value t17503 = S37_13390; ({ const Value t17504[] = {Value(0.8)}; invoke(t17503, NM(221), SITE(11242), t17504, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r_13398, NM(758), Value(t17505), SITE(11243)); t17505; }));
}
// function 33035
Value w1152(const Call& c) { (void)c;   const Value S37_13390 = c.fn->held_()[0];  Value r_13400 = c[0]; 
return ({ const Value t17517 = r_13400; ({ const Value t17518[] = {Value((num(element(get(S37_13390, NM(322), SITE(11250)), 0.0)) - 2.0)), get(r_13400, NM(108), SITE(11251)), made(SHAPE(181), {Value(3.6)})}; invoke(t17517, NM(916), SITE(11252), t17518, uint32_t(3)); }); });
}
// function 33620
static Sleeper g1211(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13524 = c[0]; 
Value b_13525 = ({ const Value t18703 = S37_13524; ({ const Value t18704[] = {TX(930), add(get(S37_13524, NM(7), SITE(12089)), Value(0.8)), get(S37_13524, NM(108), SITE(12090))}; invoke(t18703, NM(925), SITE(12091), t18704, uint32_t(3)); }); }); Value k_13526 = ({ const Value t18705 = S37_13524; ({ const Value t18706[] = {TX(1154), null, made(SHAPE(242), {Value((num(element(get(S37_13524, NM(322), SITE(12092)), 0.0)) - 2.0)), Value((num(get(S37_13524, NM(108), SITE(12093))) - 0.05)), Value(2.0)})}; invoke(t18705, NM(919), SITE(12094), t18706, uint32_t(3)); }); }); Value l_13527 = ({ const Value t18707[] = {S37_13524, TX(684), Value(2.0), TX(9)}; call(G.group2_1110, undefined, t18707, uint32_t(4)); });
(void)({ const Value t18708 = S37_13524; ({ const Value t18709[] = {({ const Value t18710 = S37_13524; ({ Arr* t18711 = array(1); spread(t18711, ({ const Value t18712 = l_13527; ({ const Value t18713[] = {Value(function(w1212, "", 2, {S37_13524}, 2))}; invoke(t18712, NM(16), SITE(12095), t18713, uint32_t(1)); }); })); const Value t18711r = invoke(t18710, NM(270), SITE(12096), t18711->a, uint32_t(t18711->n)); keep(t18711); t18711r; }); })}; invoke(t18708, NM(317), SITE(12097), t18709, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18714 = k_13526; ({ const Value t18715[] = {Value((num(get(S37_13524, NM(7), SITE(12098))) - 0.5)), get(S37_13524, NM(108), SITE(12099)), made(SHAPE(181), {Value(1.2)})}; invoke(t18714, NM(916), SITE(12100), t18715, uint32_t(3)); }); })});
(void)({ const Value t18716 = S37_13524; ({ const Value t18717[] = {TX(986), Value((-10.0)), element(l_13527, 0.0)}; invoke(t18716, NM(900), SITE(12101), t18717, uint32_t(3)); }); });
(void)({ const Value t18718 = S37_13524; ({ const Value t18719[] = {({ const Value t18720 = element(l_13527, 0.0); ({ const Value t18721[] = {TX(620), Value(8.0), made(SHAPE(210), {TX(59), Value((-1.0))})}; invoke(t18720, NM(920), SITE(12102), t18721, uint32_t(3)); }); })}; invoke(t18718, NM(317), SITE(12103), t18719, uint32_t(1)); }); });
(void)({ const Value t18722 = S37_13524; ({ const Value t18723[] = {({ const Value t18724 = element(l_13527, 1.0); ({ const Value t18725[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18724, NM(922), SITE(12104), t18725, uint32_t(2)); }); })}; invoke(t18722, NM(317), SITE(12105), t18723, uint32_t(1)); }); });
(void)({ const Value t18726 = S37_13524; ({ const Value t18727[] = {TX(1145), Value((-8.0)), k_13526}; invoke(t18726, NM(900), SITE(12106), t18727, uint32_t(3)); }); });
(void)({ const Value t18728 = S37_13524; ({ const Value t18729[] = {TX(967), Value((-10.0)), b_13525, Value(0.6)}; invoke(t18728, NM(900), SITE(12107), t18729, uint32_t(4)); }); });
(void)({ const double t18730 = 1.0; set(b_13525, NM(943), Value(t18730), SITE(12108)); t18730; });
(void)({ const double t18731 = 1.0; set(k_13526, NM(758), Value(t18731), SITE(12109)); t18731; });
(void)(co_await Each{({ const Value t18732 = S37_13524; ({ const Value t18733[] = {({ const Value t18734 = S37_13524; ({ const Value t18735[] = {Value(9.0), Value(15.0)}; invoke(t18734, NM(115), SITE(12110), t18735, uint32_t(2)); }); })}; invoke(t18732, NM(854), SITE(12111), t18733, uint32_t(1)); }); })});
(void)({ const double t18736 = 0.0; set(k_13526, NM(758), Value(t18736), SITE(12112)); t18736; });
(void)(co_await Each{({ const Value t18737 = S37_13524; ({ const Value t18738[] = {Value(function(w1213, "", 0, {S37_13524}, 2)), Value(5.0)}; invoke(t18737, NM(933), SITE(12113), t18738, uint32_t(2)); }); })});
(void)({ const Value t18739 = S37_13524; ({ const Value t18740[] = {TX(1145), Value((-8.0)), k_13526}; invoke(t18739, NM(900), SITE(12114), t18740, uint32_t(3)); }); });
(void)({ const Value t18741 = S37_13524; ({ const Value t18742[] = {({ const Value t18743 = element(l_13527, 0.0); ({ const Value t18744[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18743, NM(922), SITE(12115), t18744, uint32_t(2)); }); })}; invoke(t18741, NM(317), SITE(12116), t18742, uint32_t(1)); }); });
(void)({ const double t18745 = (-1.0); set(k_13526, NM(114), Value(t18745), SITE(12117)); t18745; });
(void)(co_await Each{({ const Value t18746 = k_13526; ({ const Value t18747[] = {Value((num(element(get(S37_13524, NM(322), SITE(12118)), 0.0)) - 3.0)), get(S37_13524, NM(108), SITE(12119)), made(SHAPE(181), {Value(3.0)})}; invoke(t18746, NM(916), SITE(12120), t18747, uint32_t(3)); }); })});
(void)({ const bool t18748 = true; set(k_13526, NM(926), Value(t18748), SITE(12121)); t18748; });
Value m3_13528 = ({ const Value t18749 = S37_13524; ({ const Value t18750[] = {TX(907), TX(9)}; invoke(t18749, NM(918), SITE(12122), t18750, uint32_t(2)); }); });
(void)({ const Value t18751 = TX(626); set(m3_13528, NM(57), t18751, SITE(12123)); t18751; });
(void)(co_await Each{({ const Value t18752 = m3_13528; ({ const Value t18753[] = {add(get(S37_13524, NM(7), SITE(12124)), Value(1.5)), get(S37_13524, NM(108), SITE(12125))}; invoke(t18752, NM(916), SITE(12126), t18753, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18754 = m3_13528; ({ const Value t18755[] = {TX(926), Value(2.0)}; invoke(t18754, NM(920), SITE(12127), t18755, uint32_t(2)); }); })});
(void)({ const double t18756 = 0.0; set(b_13525, NM(943), Value(t18756), SITE(12128)); t18756; });
(void)(co_await Each{({ const Value t18757 = m3_13528; ({ const Value t18758[] = {TX(627), Value(5.0)}; invoke(t18757, NM(920), SITE(12129), t18758, uint32_t(2)); }); })});
(void)({ const bool t18759 = true; set(b_13525, NM(926), Value(t18759), SITE(12130)); t18759; });
(void)(co_await Each{({ const Value t18760 = m3_13528; ({ const Value t18761[] = {Value(1.0)}; invoke(t18760, NM(922), SITE(12131), t18761, uint32_t(1)); }); })});
co_return undefined;
}
Value w1211(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1211(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34475
Value w1313(const Call& c) { (void)c;     Value a2_13796 = c[0]; 
return ({ const Value t20437 = a2_13796; ({ const Value t20438[] = {Value((-1.0))}; invoke(t20437, NM(922), SITE(13218), t20438, uint32_t(1)); }); });
}
// function 34840
static Sleeper g1353(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13927 = c[0]; 
Value a2_13928 = ({ const Value t21265 = S37_13927; ({ const Value t21266[] = {({ const Value t21267 = S37_13927; ({ const Value t21268[] = {TX(672), TX(689), TX(718), TX(886)}; invoke(t21267, NM(917), SITE(13724), t21268, uint32_t(4)); }); }), ({ const Value t21269 = S37_13927; ({ const Value t21270[] = {TX(12), TX(9)}; invoke(t21269, NM(917), SITE(13725), t21270, uint32_t(2)); }); })}; invoke(t21265, NM(918), SITE(13726), t21266, uint32_t(2)); }); });
(void)({ const Value t21271 = ({ 0.0; undefined; }); set(a2_13928, NM(57), t21271, SITE(13727)); t21271; });
(void)(co_await Each{({ const Value t21272 = a2_13928; ({ const Value t21273[] = {get(S37_13927, NM(7), SITE(13728)), get(S37_13927, NM(108), SITE(13729)), G.slow2_1119}; invoke(t21272, NM(916), SITE(13730), t21273, uint32_t(3)); }); })});
Value b_13929 = ({ const Value t21274 = S37_13927; ({ const Value t21275[] = {TX(939), get(S37_13927, NM(7), SITE(13731)), add(get(S37_13927, NM(108), SITE(13732)), Value(0.1)), made(SHAPE(189), {({ const Value t21276 = S37_13927; ({ const Value t21277[] = {TX(1279), TX(350), TX(1280)}; invoke(t21276, NM(917), SITE(13733), t21277, uint32_t(3)); }); })})}; invoke(t21274, NM(925), SITE(13734), t21275, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21278 = a2_13928; ({ const Value t21279[] = {TX(180), Value(1.8)}; invoke(t21278, NM(920), SITE(13735), t21279, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21280 = a2_13928; ({ const Value t21281[] = {TX(629), Value(5.0)}; invoke(t21280, NM(920), SITE(13736), t21281, uint32_t(2)); }); })});
Value t0_13930 = get(S37_13927, NM(122), SITE(13737)); Value T4_13931 = ({ const Value t21282 = S37_13927; ({ const Value t21283[] = {Value(30.0), Value(60.0)}; invoke(t21282, NM(115), SITE(13738), t21283, uint32_t(2)); }); });
while (less(Value((num(get(S37_13927, NM(122), SITE(13739))) - num(t0_13930))), T4_13931, 0)) {
(void)(co_await Each{({ const Value t21284 = a2_13928; ({ const Value t21285[] = {TX(1216), Value(8.0)}; invoke(t21284, NM(920), SITE(13740), t21285, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t21286 = a2_13928; ({ const Value t21287[] = {TX(629), Value(3.0)}; invoke(t21286, NM(920), SITE(13741), t21287, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21288 = a2_13928; ({ const Value t21289[] = {TX(730), Value(3.3)}; invoke(t21288, NM(920), SITE(13742), t21289, uint32_t(2)); }); })});
(void)({ const bool t21290 = true; set(b_13929, NM(926), Value(t21290), SITE(13743)); t21290; });
(void)(co_await Each{({ const Value t21291 = a2_13928; ({ const Value t21292[] = {Value(0.0), G.slow2_1119}; invoke(t21291, NM(922), SITE(13744), t21292, uint32_t(2)); }); })});
co_return undefined;
}
Value w1353(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1353(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34856
Value w1355(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13932 = c.fn->held_()[0];  Value a2_13935 = c[0]; Value i_13936 = c[1]; 
return ({ const Value t21329 = a2_13935; ({ const Value t21330[] = {add(Value((num(get(S37_13932, NM(7), SITE(13765))) - 2.0)), i_13936), ({ Value t21331 = get(S37_13932, NM(108), SITE(13766)); add(t21331, Value(((num(i_13936) - 1.0) * 0.12))); }), G.slow2_1119}; invoke(t21329, NM(916), SITE(13767), t21330, uint32_t(3)); }); });
}
// function 34900
static Sleeper g1369(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13961 = c[0]; 
Value a2_13962 = ({ const Value t21429 = S37_13961; ({ const Value t21430[] = {({ const Value t21431 = S37_13961; ({ const Value t21432[] = {TX(39), TX(721), TX(886)}; invoke(t21431, NM(917), SITE(13827), t21432, uint32_t(3)); }); }), TX(12)}; invoke(t21429, NM(918), SITE(13828), t21430, uint32_t(2)); }); });
(void)({ const Value t21433 = TX(982); set(a2_13962, NM(57), t21433, SITE(13829)); t21433; });
(void)(co_await Each{({ const Value t21434 = a2_13962; ({ const Value t21435[] = {Value((num(get(S37_13961, NM(7), SITE(13830))) - 1.4)), get(S37_13961, NM(108), SITE(13831)), G.slow2_1119}; invoke(t21434, NM(916), SITE(13832), t21435, uint32_t(3)); }); })});
{ double i_13964 = 0.0;
for (; (i_13964 < 3.0); (i_13964 = (i_13964 + 1.0))) {
{
(void)(co_await Each{({ const Value t21437 = a2_13962; ({ const Value t21438[] = {TX(789), ({ const Value t21439 = S37_13961; ({ const Value t21440[] = {Value(3.0), Value(5.0)}; invoke(t21439, NM(115), SITE(13833), t21440, uint32_t(2)); }); })}; invoke(t21437, NM(920), SITE(13834), t21438, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21441 = a2_13962; ({ const Value t21442[] = {TX(682), Value(2.4)}; invoke(t21441, NM(920), SITE(13835), t21442, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21443 = a2_13962; ({ const Value t21444[] = {({ Value t21447 = get(a2_13962, NM(7), SITE(13836)); add(t21447, ({ const Value t21445 = S37_13961; ({ const Value t21446[] = {Value(0.7), Value(1.2)}; invoke(t21445, NM(115), SITE(13837), t21446, uint32_t(2)); }); })); }), get(S37_13961, NM(108), SITE(13838)), G.slow2_1119}; invoke(t21443, NM(916), SITE(13839), t21444, uint32_t(3)); }); })});
}
} }
Value b_13963 = ({ const Value t21448 = S37_13961; ({ const Value t21449[] = {TX(944), TX(9)}; invoke(t21448, NM(918), SITE(13840), t21449, uint32_t(2)); }); });
(void)({ const Value t21450 = ({ 0.0; undefined; }); set(b_13963, NM(57), t21450, SITE(13841)); t21450; });
(void)(co_await Each{({ const Value t21451 = b_13963; ({ const Value t21452[] = {add(get(a2_13962, NM(7), SITE(13842)), Value(1.1)), get(S37_13961, NM(108), SITE(13843)), G.slow2_1119}; invoke(t21451, NM(916), SITE(13844), t21452, uint32_t(3)); }); })});
(void)({ const double t21453 = (-1.0); set(b_13963, NM(114), Value(t21453), SITE(13845)); t21453; });
(void)({ const double t21454 = 1.0; set(a2_13962, NM(114), Value(t21454), SITE(13846)); t21454; });
(void)(co_await Each{({ const Value t21455 = S37_13961; ({ const Value t21456[] = {({ const Value t21457 = a2_13962; ({ const Value t21458[] = {TX(919), Value(4.0)}; invoke(t21457, NM(920), SITE(13847), t21458, uint32_t(2)); }); }), ({ const Value t21459 = b_13963; ({ const Value t21460[] = {TX(180), Value(4.0)}; invoke(t21459, NM(920), SITE(13848), t21460, uint32_t(2)); }); })}; invoke(t21455, NM(270), SITE(13849), t21456, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21461 = b_13963; ({ const Value t21462[] = {TX(791), Value(1.6)}; invoke(t21461, NM(920), SITE(13850), t21462, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21463 = S37_13961; ({ const Value t21464[] = {({ const Value t21465 = a2_13962; ({ const Value t21466[] = {Value(1.0), G.slow2_1119}; invoke(t21465, NM(922), SITE(13851), t21466, uint32_t(2)); }); }), ({ const Value t21467 = b_13963; ({ const Value t21468[] = {Value(1.0), G.slow2_1119}; invoke(t21467, NM(922), SITE(13852), t21468, uint32_t(2)); }); })}; invoke(t21463, NM(270), SITE(13853), t21464, uint32_t(2)); }); })});
co_return undefined;
}
Value w1369(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1369(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34918
static Sleeper g1370(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13965 = c[0]; 
Value a2_13966 = ({ const Value t21469 = S37_13965; ({ const Value t21470[] = {({ const Value t21471 = S37_13965; ({ const Value t21472[] = {TX(672), TX(912)}; invoke(t21471, NM(917), SITE(13854), t21472, uint32_t(2)); }); }), TX(12)}; invoke(t21469, NM(918), SITE(13855), t21470, uint32_t(2)); }); });
(void)({ const Value t21473 = ({ 0.0; undefined; }); set(a2_13966, NM(57), t21473, SITE(13856)); t21473; });
(void)(co_await Each{({ const Value t21474 = a2_13966; ({ const Value t21475[] = {get(G.WC_1083, NM(859), SITE(13857)), Value(24.2), G.slow2_1119}; invoke(t21474, NM(916), SITE(13858), t21475, uint32_t(3)); }); })});
(void)({ const bool t21476 = true; set(a2_13966, NM(950), Value(t21476), SITE(13859)); t21476; });
(void)(co_await Each{({ const Value t21477 = S37_13965; ({ const Value t21478[] = {Value(8.0)}; invoke(t21477, NM(854), SITE(13860), t21478, uint32_t(1)); }); })});
(void)({ const Value t21479 = S37_13965; ({ const Value t21480[] = {TX(1053), Value((-20.0)), f1328(S37_13965)}; invoke(t21479, NM(900), SITE(13861), t21480, uint32_t(3)); }); });
Value b_13967 = ({ const Value t21481 = S37_13965; ({ const Value t21482[] = {TX(886), TX(12)}; invoke(t21481, NM(918), SITE(13862), t21482, uint32_t(2)); }); }); Value c2_13968 = ({ const Value t21483 = S37_13965; ({ const Value t21484[] = {TX(679), TX(9)}; invoke(t21483, NM(918), SITE(13863), t21484, uint32_t(2)); }); });
(void)({ const Value t21485 = ({ 0.0; undefined; }); set(b_13967, NM(57), t21485, SITE(13864)); t21485; });
(void)({ const Value t21486 = TX(151); set(c2_13968, NM(57), t21486, SITE(13865)); t21486; });
(void)(co_await Each{({ const Value t21487 = b_13967; ({ const Value t21488[] = {Value((num(get(G.WC_1083, NM(859), SITE(13866))) - 1.0)), Value(24.2), G.slow2_1119}; invoke(t21487, NM(916), SITE(13867), t21488, uint32_t(3)); }); })});
(void)({ const double t21489 = 1.0; set(b_13967, NM(114), Value(t21489), SITE(13868)); t21489; });
(void)(co_await Each{({ const Value t21490 = b_13967; ({ const Value t21491[] = {TX(762), Value(2.0)}; invoke(t21490, NM(920), SITE(13869), t21491, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21492 = b_13967; ({ const Value t21493[] = {TX(792), Value(2.0)}; invoke(t21492, NM(920), SITE(13870), t21493, uint32_t(2)); }); })});
(void)({ const Value t21494 = S37_13965; ({ const Value t21495[] = {TX(1067), Value((-24.0)), b_13967}; invoke(t21494, NM(900), SITE(13871), t21495, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21496 = c2_13968; ({ const Value t21497[] = {add(get(G.WC_1083, NM(859), SITE(13872)), Value(1.1)), Value(24.2), G.slow2_1119}; invoke(t21496, NM(916), SITE(13873), t21497, uint32_t(3)); }); })});
(void)({ const double t21498 = (-1.0); set(c2_13968, NM(114), Value(t21498), SITE(13874)); t21498; });
(void)(co_await Each{({ const Value t21499 = c2_13968; ({ const Value t21500[] = {TX(180), Value(5.0)}; invoke(t21499, NM(920), SITE(13875), t21500, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21501 = c2_13968; ({ const Value t21502[] = {TX(762), Value(1.6)}; invoke(t21501, NM(920), SITE(13876), t21502, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21503 = c2_13968; ({ const Value t21504[] = {TX(765), Value(1.4)}; invoke(t21503, NM(920), SITE(13877), t21504, uint32_t(2)); }); })});
(void)({ const Value t21505 = S37_13965; ({ const Value t21506[] = {TX(1130), Value((-20.0)), c2_13968}; invoke(t21505, NM(900), SITE(13878), t21506, uint32_t(3)); }); });
(void)({ const bool t21507 = false; set(a2_13966, NM(950), Value(t21507), SITE(13879)); t21507; });
(void)({ const double t21508 = 24.2; set(a2_13966, NM(108), Value(t21508), SITE(13880)); t21508; });
(void)({ const Value t21509 = get(G.WC_1083, NM(859), SITE(13881)); set(a2_13966, NM(7), t21509, SITE(13882)); t21509; });
(void)(co_await Each{({ const Value t21510 = S37_13965; ({ const Value t21511[] = {({ const Value t21512 = a2_13966; ({ const Value t21513[] = {TX(790), Value(2.0)}; invoke(t21512, NM(920), SITE(13883), t21513, uint32_t(2)); }); }), ({ const Value t21514 = b_13967; ({ const Value t21515[] = {TX(974), Value(2.0)}; invoke(t21514, NM(920), SITE(13884), t21515, uint32_t(2)); }); }), ({ const Value t21516 = c2_13968; ({ const Value t21517[] = {TX(908), Value(2.0)}; invoke(t21516, NM(920), SITE(13885), t21517, uint32_t(2)); }); })}; invoke(t21510, NM(270), SITE(13886), t21511, uint32_t(3)); }); })});
(void)({ const Value t21518 = S37_13965; ({ const Value t21519[] = {TX(1034), Value((-20.0)), b_13967}; invoke(t21518, NM(900), SITE(13887), t21519, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21520 = S37_13965; ({ const Value t21521[] = {({ const Value t21522 = a2_13966; ({ const Value t21523[] = {Value((-1.0)), G.slow2_1119}; invoke(t21522, NM(922), SITE(13888), t21523, uint32_t(2)); }); }), ({ const Value t21524 = b_13967; ({ const Value t21525[] = {Value((-1.0)), G.slow2_1119}; invoke(t21524, NM(922), SITE(13889), t21525, uint32_t(2)); }); }), ({ const Value t21526 = c2_13968; ({ const Value t21527[] = {Value(1.0), G.slow2_1119}; invoke(t21526, NM(922), SITE(13890), t21527, uint32_t(2)); }); })}; invoke(t21520, NM(270), SITE(13891), t21521, uint32_t(3)); }); })});
co_return undefined;
}
Value w1370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35136
Value w1382(const Call& c) { (void)c;     Value q2_14025 = c[0]; 
return get(q2_14025, NM(858), SITE(14100));
}
// ink 41585
Value f1553(Value v_15032) { 
return glue({TX(1371), v_15032, TX(21)});
}
// edge2 50157
Value f1761(Value shapes9_16982, Value mid5_16983) { 
Value best2_16984 = null;
for (Walk t29157(shapes9_16982); t29157.next();) { Value P14_16985 = t29157.now();
{
double top2_16986 = num(({ const Value t29158 = global(NM(14), SITE(19078)); ({ Arr* t29159 = array(1); spread(t29159, ({ const Value t29160 = P14_16985; ({ const Value t29161[] = {Value(function(w1762, "", 1, {}, 2))}; invoke(t29160, NM(16), SITE(19079), t29161, uint32_t(1)); }); })); const Value t29159r = invoke(t29158, NM(288), SITE(19080), t29159->a, uint32_t(t29159->n)); keep(t29159); t29159r; }); })); Value foot8_16987 = ({ const Value t29162 = P14_16985; ({ const Value t29163[] = {Value(function(w1763, "", 2, {}, 2))}; invoke(t29162, NM(498), SITE(19081), t29163, uint32_t(1)); }); });
if (truthy(({ const Value t29165 = best2_16984; !truthy(t29165) ? t29165 : Value(({ Value t29164 = element(foot8_16987, 0.0); less(t29164, element(element(best2_16984, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_16984 = listed({foot8_16987, ({ const Value t29168 = ({ const Value t29166 = P14_16985; ({ const Value t29167[] = {Value(function(w1764, "", 1, {Value(top2_16986)}, 2))}; invoke(t29166, NM(52), SITE(19082), t29167, uint32_t(1)); }); }); ({ const Value t29169[] = {Value(function(w1765, "", 2, {}, 2))}; invoke(t29168, NM(498), SITE(19083), t29169, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t29171 = best2_16984; !truthy(t29171) ? t29171 : Value((({ Value t29170 = element(element(best2_16984, 1.0), 1.0); (num(t29170) - num(element(element(best2_16984, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_16984, 0.0), 0.0)) - num(mid5_16983))), element(element(best2_16984, 0.0), 1.0), Value((num(element(element(best2_16984, 1.0), 0.0)) - num(mid5_16983))), element(element(best2_16984, 1.0), 1.0)}) : null);
}
// function 52341
Value w1798(const Call& c) { Globals& G = *now_; (void)c;   const Value t_17178 = c.fn->held_()[0]; const Value sd_17146 = c.fn->held_()[1]; Box* e_17176 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_17180 = c[0]; 
return Value(({ double t29922 = (0.5 + (0.5 * num(t_17178))); (t29922 + (0.18 * num(({ const Value t29921[] = {sd_17146, Value((1014.0 + double(i32(num(e_17176->v)) & i32(7.0)))), Value((num(X_17180) / 6.0))}; call(G.noise_225, undefined, t29921, uint32_t(3)); })))); }));
}
// lane3 53044
Value f1853(double l_17617, double n3_17613, Value world_17518) { 
return ((l_17617 < n3_17613) ? Value(function(w1854, "", 0, {Value(l_17617)}, 2)) : Value(function(w1855, "", 1, {world_17518, Value(l_17617), Value(n3_17613)}, 2)));
}
// solid3 53147
Value f1876(Value z_17765, Value k_17766, double a2_17767, double W8_17768, Value on13_17769, double w_17770, Value parts4_17742, Value c2_17714, Value M7_17727, Value bare6_17740, Value Q2_17726, Value PX_17715, Value PY_17716, Value H6_17732, Value X02_17728, Value dX_17730, Value css12_17718, Value smear_17723, Value A_2_17741, Value mixc16_17719, Value WHITE32_17721, Value L3_17720, Value white2_17737) { Globals& G = *now_; if (missing(w_17770)) w_17770 = 1.0; 
for (Walk t30724(parts4_17742); t30724.next();) { Value q2_17771 = t30724.now();
{
if (equal(get(get(q2_17771, NM(135), SITE(19978)), NM(56), SITE(19979)), TX(28))) {
continue;
}
Value l_17772 = ({ Value t30725 = get(q2_17771, NM(95), SITE(19980)); f1875(w_17770, t30725, get(q2_17771, NM(96), SITE(19981)), smear_17723, A_2_17741); });
Value from3_17773 = get(q2_17771, NM(95), SITE(19982)); Box* any2_17774 = box(Value(false));
(void)({ const Value t30726 = c2_17714; invoke(t30726, NM(159), SITE(19983), nullptr, uint32_t(0)); });
for (Walk t30727(({ Arr* t30729 = array(2); spread(t30729, l_17772); t30729->push(listed({get(q2_17771, NM(96), SITE(19984)), get(q2_17771, NM(96), SITE(19985))})); Value{t30729}; })); t30727.next();) { const Value t30728 = listOf(t30727.now()); Value g0_17775 = element(t30728, 0.0); Value g1_17776 = element(t30728, 1.0);
{
if (less(g0_17775, add(from3_17773, Value(0.05)), 1)) {
{
Box* pen7_17777 = box(Value(false));
double i0_17779 = (std::floor(((num(from3_17773) - num(X02_17728)) / num(dX_17730))) + 1.0); double i1_17780 = (std::ceil(((num(g0_17775) - num(X02_17728)) / num(dX_17730))) - 1.0);
(void)({ Value t30731 = from3_17773; f1877(t30731, ({ const Value t30730[] = {Value((i0_17779 - 1.0)), Value(0.0), M7_17727}; call(G.clamp11_1606, undefined, t30730, uint32_t(3)); }), M7_17727, bare6_17740, on13_17769, Q2_17726, pen7_17777, z_17765, PX_17715, PY_17716, H6_17732, c2_17714, any2_17774); });
{ double i_17786 = i0_17779;
for (; (i_17786 <= i1_17780); (i_17786 = (i_17786 + 1.0))) {
(void)({ Value t30733 = add(X02_17728, Value((i_17786 * num(dX_17730)))); f1877(t30733, Value(i_17786), M7_17727, bare6_17740, on13_17769, Q2_17726, pen7_17777, z_17765, PX_17715, PY_17716, H6_17732, c2_17714, any2_17774); });
} }
(void)f1877(g0_17775, ({ const Value t30734[] = {Value((i1_17780 + 1.0)), Value(0.0), M7_17727}; call(G.clamp11_1606, undefined, t30734, uint32_t(3)); }), M7_17727, bare6_17740, on13_17769, Q2_17726, pen7_17777, z_17765, PX_17715, PY_17716, H6_17732, c2_17714, any2_17774);
}
}
(void)(from3_17773 = Value(Jmax(num(from3_17773), num(g1_17776))));
}
}
if (!truthy(any2_17774->v)) {
continue;
}
(void)({ const Value t30736 = ({ const Value t30735[] = {f1872(k_17766, mixc16_17719, WHITE32_17721, L3_17720, white2_17737), Value((a2_17767 * f1874(get(get(q2_17771, NM(135), SITE(19986)), NM(267), SITE(19987)))))}; call(css12_17718, undefined, t30735, uint32_t(2)); }); set(c2_17714, NM(158), t30736, SITE(19988)); t30736; });
(void)({ const double t30737 = W8_17768; set(c2_17714, NM(162), Value(t30737), SITE(19989)); t30737; });
(void)({ const Value t30738 = c2_17714; invoke(t30738, NM(163), SITE(19990), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lights 53368
Value f1927(Value K_17947, Value time_17948) { Globals& G = *now_; 
Value out10_17949 = Value(array()); const Value t30935 = K_17947; needObject(t30935); Value c2_17950 = get(t30935, NM(128), SITE(20129)); Value PX_17951 = get(t30935, NM(296), SITE(20130)); Value PY_17952 = get(t30935, NM(297), SITE(20131)); Value world_17953 = get(t30935, NM(119), SITE(20132)); Value css12_17954 = get(t30935, NM(233), SITE(20133)); Value mixc16_17955 = get(t30935, NM(234), SITE(20134)); Value L3_17956 = get(t30935, NM(171), SITE(20135)); Value near13_17957 = get(t30935, NM(197), SITE(20136)); Value f3_17958 = get(t30935, NM(181), SITE(20137)); Value dz_17959 = get(t30935, NM(285), SITE(20138)); Value BLACK22_17960 = get(t30935, NM(1022), SITE(20139)); Value box10_17961 = get(t30935, NM(82), SITE(20140)); Value right_17962 = get(t30935, NM(300), SITE(20141)); Value smear_17963 = get(t30935, NM(370), SITE(20142)); Value kind3_17964 = ({ const Value t30941 = ({ const Value t30940 = ({ Value t30937; t30937 = ({ const Value t30938 = get(get(world_17953, NM(78), SITE(20143)), NM(72), SITE(20144)); if (t30938.none()) goto L30936; get(t30938, NM(56), SITE(20145)); }); L30936: t30937; }); truthy(t30940) ? t30940 : ({ Value t30939 = made(SHAPE(339), {TX(1755), TX(1755), TX(162), TX(1755)}); element(t30939, get(get(world_17953, NM(78), SITE(20146)), NM(49), SITE(20147))); }); }); truthy(t30941) ? t30941 : TX(1333); });
for (Walk t30942(near13_17957); t30942.next();) { Value i_17965 = t30942.now();
{
if (!equal(get(i_17965, NM(56), SITE(20148)), TX(196))) {
continue;
}
Value q2_17966 = ({ const Value t30943 = world_17953; ({ const Value t30944[] = {get(i_17965, NM(77), SITE(20149))}; invoke(t30943, NM(116), SITE(20150), t30944, uint32_t(1)); }); }); Value zf_17967 = add(({ const Value t30945[] = {q2_17966}; call(G.farOf_238, undefined, t30945, uint32_t(1)); }), Value(0.9)); double zn_17968 = (num(({ const Value t30946[] = {q2_17966}; call(G.nearOf_237, undefined, t30946, uint32_t(1)); })) - 0.7);
if ((({ Value t30948 = ({ const Value t30947[] = {add(get(i_17965, NM(77), SITE(20151)), Value(14.0)), zf_17967}; call(PX_17951, undefined, t30947, uint32_t(2)); }); less(t30948, Value((num(get(box10_17961, NM(7), SITE(20152))) - 60.0)), 0); }) || ({ Value t30950 = ({ const Value t30949[] = {Value((num(get(i_17965, NM(77), SITE(20153))) - 14.0)), zf_17967}; call(PX_17951, undefined, t30949, uint32_t(2)); }); less(t30950, add(right_17962, Value(60.0)), 1); }))) {
continue;
}
const Value t30951 = listOf(f23(i_17965, time_17948, get(world_17953, NM(78), SITE(20154)))); Value now4_17969 = element(t30951, 0.0);

if (equal(kind3_17964, TX(1333))) {
{
(void)f1929(zf_17967, Value((num(get(i_17965, NM(77), SITE(20155))) - 9.0)), 3.0, 0.0, out10_17949, f3_17958, dz_17959, PX_17951, PY_17952, world_17953, mixc16_17955, L3_17956, kind3_17964, smear_17963, css12_17954, c2_17950, BLACK22_17960, now4_17969);
(void)f1929(Value(zn_17968), Value((num(get(i_17965, NM(77), SITE(20156))) - 9.4)), 3.0, 0.0, out10_17949, f3_17958, dz_17959, PX_17951, PY_17952, world_17953, mixc16_17955, L3_17956, kind3_17964, smear_17963, css12_17954, c2_17950, BLACK22_17960, now4_17969);
}
} else {
{
(void)f1929(zf_17967, add(get(i_17965, NM(77), SITE(20157)), Value(9.0)), 5.2, (-2.4), out10_17949, f3_17958, dz_17959, PX_17951, PY_17952, world_17953, mixc16_17955, L3_17956, kind3_17964, smear_17963, css12_17954, c2_17950, BLACK22_17960, now4_17969);
(void)f1929(Value(zn_17968), Value((num(get(i_17965, NM(77), SITE(20158))) - 10.0)), 3.0, 0.0, out10_17949, f3_17958, dz_17959, PX_17951, PY_17952, world_17953, mixc16_17955, L3_17956, kind3_17964, smear_17963, css12_17954, c2_17950, BLACK22_17960, now4_17969);
}
}
}
}
return out10_17949;
}
// function 53838
Value w1942(const Call& c) { Globals& G = *now_; (void)c;   const Value one8_18103 = c.fn->held_()[0]; const Value own__18101 = c.fn->held_()[1]; const Value az_18040 = c.fn->held_()[2]; const Value angle_18034 = c.fn->held_()[3]; const double D9_18033 = num(c.fn->held_()[4]);  Value x_18260 = c[0]; Value ve_18261 = c[1]; 
(void)f1938(x_18260, one8_18103, 0.0, own__18101, az_18040, angle_18034, D9_18033);
return ({ Arr* t31643 = array(1); spread(t31643, f1939(0.0, ({ const Value t31644[] = {ve_18261, Value(0.3), Value(45.0)}; call(G.clamp4_220, undefined, t31644, uint32_t(3)); }), one8_18103)); const Value t31643r = call(G.rgb5_1637, undefined, t31643->a, uint32_t(t31643->n)); keep(t31643); t31643r; });
}
// function 56063
Value w2014(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34229 = c2_18566->v; invoke(t34229, NM(161), SITE(22056), nullptr, uint32_t(0)); });
}
// function 56521
Value w2048(const Call& c) { (void)c;   const Value l_19425 = c.fn->held_()[0];  Value a2_19451 = c[0]; Value __19452 = c[1]; Value i_19453 = c[2]; 
return ((Jmod(num(i_19453), 5.0) == 3.0) ? Value(Jmax(num(a2_19451), num(element(l_19425, i_19453)))) : a2_19451);
}
// function 56581
Value w2057(const Call& c) { (void)c;     Value w2_19492 = c[0]; 
return get(w2_19492, NM(207), SITE(22551));
}
// blinkOn 57457
bool f2107(Value p_19936, Box* time_18581) { 
return ({ double t36455 = Jmod(num(time_18581->v), num(p_19936)); (t36455 < (num(p_19936) / 2.0)); });
}
Value w2107(const Call& c) { (void)c; Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2107(c[0], time_18581)); }
// function 57485
Value w2113(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36637 = c2_18566->v; invoke(t36637, NM(161), SITE(23475), nullptr, uint32_t(0)); });
}
// function 57934
Value w2144(const Call& c) { (void)c;     Value q2_20118 = c[0]; 
return q2_20118;
}
// low9 57595
Value f2303(Value i_21047, Value V3_18704, Value N__18706, Value A3_18705, Box* PX_18602, Box* X02_18700, double dX_18699, Box* PY_18603, Value P14_18703, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Box* yh_18599, Box* H0_18596) { 
Value z_21048 = (less(element(V3_18704, i_21047), Value(1.0), 1) ? element(N__18706, i_21047) : Value((num(element(A3_18705, i_21047)) - 1.0)));
return listed({f2216(add(X02_18700->v, Value((num(i_21047) * dX_18699))), z_21048, carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(Value(({ Value t38896 = element(P14_18703, i_21047); (num(t38896) - num((less(element(V3_18704, i_21047), Value(1.0), 1) ? element(V3_18704, i_21047) : Value(0.0)))); })), z_21048, yh_18599, H0_18596, f3_18587, dz_18579))});
}
// function 58525
Value w2319(const Call& c) { (void)c;   Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_21123 = c.fn->held_()[1]; const Value laneZ3_18811 = c.fn->held_()[2]; const Value world_18568 = c.fn->held_()[3]; Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box10_18567 = c.fn->held_()[7]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_18573 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_18631 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore2_18630 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT8_18626 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_18629 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st4_18569 = c.fn->held_()[28]; Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye4_18595 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_18670 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_18570 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_18610 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_18571 = reinterpret_cast<Box*>(c.fn->held_()[91].b);   
return f2176(o_21123, f2317(o_21123, world_18568), undefined, world_18568, f3_18587, dz_18579, PX_18602, box10_18567, right_18601, PY_18603, vel_18575, headlamp_18818, glare_18640, thick_18642, c2_18566, L3_18623, time_18581, own8_18574, mo_18573, veh_18816, carX_18597, s2_18589, yh_18599, H0_18596, need3_18631, bore2_18630, SOFT8_18626, onGround_18629, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, land_18584, v_18576, k_18586, bot_18600, X02_18700, X12_18701, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, sky2_18605, lamps3_18636, lampK_18633, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, near13_18708, clearOf_18715, kit__18672, eye4_18595, note2_18670, rests_18570, facing_18610, w_18571);
}
// function 59124
Value w2351(const Call& c) { (void)c;     Value q2_21312 = c[0]; 
return Value(less(get(q2_21312, NM(126), SITE(25192)), Value(4.0), 3));
}
// wash2 62583
Value f2426(Value K_21784, Value Y_21785, Value i0_21786, Value N8_21787, Value x02_21788, Value dx_21789, Value SP_21790) { Globals& G = *now_; 
const Value t40285 = K_21784; needObject(t40285); Value c2_21791 = get(t40285, NM(128), SITE(25811)); Value css12_21792 = get(t40285, NM(233), SITE(25812)); Value mixc16_21793 = get(t40285, NM(234), SITE(25813)); Value L3_21794 = get(t40285, NM(171), SITE(25814)); Value busy3_21795 = ({ const Value t40286 = get(K_21784, NM(197), SITE(25815)); ({ const Value t40287[] = {Value(function(w2427, "", 1, {}, 2))}; invoke(t40286, NM(52), SITE(25816), t40287, uint32_t(1)); }); }); Value sd_21797 = get(get(K_21784, NM(119), SITE(25817)), NM(106), SITE(25818)); double z_21798 = 62.0; double m3_21799 = ({ Value t40288 = get(K_21784, NM(181), SITE(25819)); (num(t40288) / num(add(Value(z_21798), get(K_21784, NM(285), SITE(25820))))); }); Value wet7_21800 = ({ const Value t40289[] = {get(get(K_21784, NM(120), SITE(25821)), NM(488), SITE(25822)), Value(0.45), Value(0.9)}; call(G.ease_223, undefined, t40289, uint32_t(3)); }); Value top2_21801 = Value(array()); Value low9_21802 = Value(array());
{ double i_21819 = 0.0;
for (; less(Value(i_21819), N8_21787, 0); (i_21819 = (i_21819 + 1.0))) {
{
double X_21820 = (num(add(i0_21786, Value(i_21819))) * num(dx_21789)); double on13_21821 = ({ Value t40293 = ({ const Value t40291[] = {({ const Value t40292[] = {sd_21797, Value(1810.0), Value((X_21820 / 900.0))}; call(G.noise_225, undefined, t40292, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_223, undefined, t40291, uint32_t(3)); }); (num(t40293) * num(f2428(X_21820, busy3_21795))); });
if ((on13_21821 < 0.05)) {
{
(void)f2430(top2_21801, c2_21791, low9_21802, css12_21792, K_21784, z_21798, L3_21794, mixc16_21793, wet7_21800, sd_21797, m3_21799);
continue;
}
}
Value x_21822 = add(x02_21788, Value((i_21819 * num(SP_21790)))); Value y_21823 = ({ Value t40295 = element(Y_21785, i_21819); add(t40295, Value(((1.4 + (1.3 * num(({ const Value t40294[] = {sd_21797, Value(1811.0), Value((X_21820 / 46.0))}; call(G.noise_225, undefined, t40294, uint32_t(3)); })))) * m3_21799))); }); double w_21824 = ((((2.2 + (1.2 * num(({ const Value t40296[] = {sd_21797, Value(1813.0), Value((X_21820 / 31.0))}; call(G.noise_225, undefined, t40296, uint32_t(3)); })))) * m3_21799) * 0.62) * on13_21821);
(void)({ const Value t40297 = top2_21801; ({ const Value t40298[] = {listed({x_21822, y_21823, Value(X_21820), Value(on13_21821)})}; invoke(t40297, NM(2), SITE(25823), t40298, uint32_t(1)); }); });
(void)({ const Value t40299 = low9_21802; ({ const Value t40300[] = {listed({x_21822, add(add(y_21823, Value(w_21824)), Value(((0.5 * m3_21799) * on13_21821)))})}; invoke(t40299, NM(2), SITE(25824), t40300, uint32_t(1)); }); });
}
} }
(void)f2430(top2_21801, c2_21791, low9_21802, css12_21792, K_21784, z_21798, L3_21794, mixc16_21793, wet7_21800, sd_21797, m3_21799);
return undefined;
}
// googie 62630
Value f2435(Value K_21825, Value P14_21826, double a2_21827, Value o_21828) { Globals& G = *now_; 
const Value t40365 = K_21825; needObject(t40365); Value c2_21829 = get(t40365, NM(128), SITE(25863)); Value L3_21830 = get(t40365, NM(171), SITE(25864)); Value mat5_21831 = ({ const Value t40366[] = {K_21825}; call(G.near5_1887, undefined, t40366, uint32_t(1)); }); Value n3_21832 = ({ Value t40367 = G.COLS2_1919; element(t40367, Jmod(num(get(o_21828, NM(106), SITE(25865))), 6.0)); }); Value n22_21833 = ({ Value t40368 = G.COLS2_1919; element(t40368, Jmod(num(add(get(o_21828, NM(106), SITE(25866)), Value(3.0))), 6.0)); }); Value on13_21834 = ({ const Value t40369[] = {K_21825, get(o_21828, NM(106), SITE(25867))}; call(G.flick_1893, undefined, t40369, uint32_t(2)); }); Value H6_21835 = ({ const Value t40370 = get(o_21828, NM(182), SITE(25868)); truthy(t40370) ? t40370 : Value(13.0); }); Value panel_21836 = ({ const Value t40371[] = {({ Value t40372 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t40372, double(i32(num(get(o_21828, NM(106), SITE(25869)))) & i32(3.0))); })}; call(mat5_21831, undefined, t40371, uint32_t(1)); }); Value cream_21837 = ({ const Value t40373[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_21831, undefined, t40373, uint32_t(1)); });
(void)({ const Value t40374 = P14_21826; ({ const Value t40375[] = {Value((a2_21827 - 1.3)), Value(0.0), Value(0.34), Value((num(H6_21835) - 1.0)), ({ const Value t40376[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_21831, undefined, t40376, uint32_t(1)); })}; invoke(t40374, NM(82), SITE(25870), t40375, uint32_t(5)); }); });
(void)({ const Value t40377 = P14_21826; ({ const Value t40378[] = {Value((a2_21827 + 1.0)), Value(0.0), Value(0.34), add(H6_21835, Value(0.6)), ({ const Value t40379[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_21831, undefined, t40379, uint32_t(1)); })}; invoke(t40377, NM(82), SITE(25871), t40378, uint32_t(5)); }); });
(void)({ const Value t40380[] = {K_21825, ({ const Value t40381 = P14_21826; ({ const Value t40382[] = {Value(a2_21827)}; invoke(t40381, NM(83), SITE(25872), t40382, uint32_t(1)); }); }), ({ const Value t40383 = P14_21826; ({ const Value t40384[] = {Value((num(H6_21835) - 2.6))}; invoke(t40383, NM(241), SITE(25873), t40384, uint32_t(1)); }); }), Value((11.0 * num(get(P14_21826, NM(235), SITE(25874))))), element(G.NEON2_1886, n3_21832), Value(((0.34 * num(get(L3_21830, NM(203), SITE(25875)))) * num(on13_21834)))}; call(G.glow_1890, undefined, t40380, uint32_t(6)); });
(void)({ const Value t40385 = P14_21826; ({ const Value t40386[] = {listed({listed({Value((a2_21827 - 5.2)), Value((num(H6_21835) - 1.5))}), listed({Value((a2_21827 - 4.4)), Value((num(H6_21835) - 0.1))}), listed({Value((a2_21827 + 4.6)), add(H6_21835, Value(1.1))}), listed({Value((a2_21827 + 5.6)), Value((num(H6_21835) - 0.2))}), listed({Value((a2_21827 + 4.9)), Value((num(H6_21835) - 1.5))}), listed({Value((a2_21827 - 1.0)), Value((num(H6_21835) - 2.9))})}), panel_21836}; invoke(t40385, NM(245), SITE(25876), t40386, uint32_t(2)); }); });
(void)({ const Value t40387[] = {K_21825, P14_21826, get(o_21828, NM(64), SITE(25877)), Value((a2_21827 + 0.1)), Value((num(H6_21835) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_21828, NM(64), SITE(25878)), SITE(25879))))))), get(G.NEON2_1886, NM(332), SITE(25880)), on13_21834}; call(G.neonText_1892, undefined, t40387, uint32_t(8)); });
(void)({ const Value t40388 = P14_21826; ({ const Value t40389[] = {Value((a2_21827 - 3.6)), Value((num(H6_21835) - 5.4)), Value(7.2), Value(2.3), cream_21837}; invoke(t40388, NM(82), SITE(25881), t40389, uint32_t(5)); }); });
(void)({ const Value t40390[] = {K_21825, P14_21826, ({ const Value t40391 = get(o_21828, NM(1513), SITE(25882)); truthy(t40391) ? t40391 : TX(1886); }), Value(a2_21827), Value((num(H6_21835) - 4.95)), Value(1.7), element(G.NEON2_1886, n3_21832), on13_21834}; call(G.neonText_1892, undefined, t40390, uint32_t(8)); });
(void)({ const Value t40392 = P14_21826; ({ const Value t40393[] = {Value((a2_21827 - 2.6)), Value((num(H6_21835) - 7.0)), Value(5.2), Value(1.2), ({ const Value t40394[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_21831, undefined, t40394, uint32_t(1)); })}; invoke(t40392, NM(82), SITE(25883), t40393, uint32_t(5)); }); });
(void)({ const Value t40395[] = {K_21825, P14_21826, ({ const Value t40397 = get(o_21828, NM(1514), SITE(25884)); truthy(t40397) ? t40397 : ({ Value t40396 = listed({TX(1887), TX(1888), TX(1889), TX(1890)}); element(t40396, Jmod(num(get(o_21828, NM(106), SITE(25885))), 4.0)); }); }), Value(a2_21827), Value((num(H6_21835) - 6.7)), Value(0.8), element(G.NEON2_1886, n22_21833)}; call(G.neonText_1892, undefined, t40395, uint32_t(7)); });
Value A3_21838 = listed({listed({Value((a2_21827 + 5.6)), Value((num(H6_21835) - 1.2))}), listed({Value((a2_21827 + 6.6)), Value((num(H6_21835) - 3.6))}), listed({Value((a2_21827 + 5.2)), Value((num(H6_21835) - 6.6))}), listed({Value((a2_21827 + 1.4)), Value((num(H6_21835) - 8.6))}), listed({Value((a2_21827 - 3.0)), Value((num(H6_21835) - 9.4))})});
(void)({ const Value t40398[] = {K_21825, P14_21826, listed({A3_21838}), get(G.NEON2_1886, NM(894), SITE(25886)), Value(1.5)}; call(G.tube3_1891, undefined, t40398, uint32_t(5)); });
(void)({ const Value t40399[] = {K_21825, P14_21826, listed({listed({listed({Value((a2_21827 - 1.6)), Value((num(H6_21835) - 8.4))}), listed({Value((a2_21827 - 3.2)), Value((num(H6_21835) - 9.4))}), listed({Value((a2_21827 - 1.8)), Value((num(H6_21835) - 10.4))})})}), get(G.NEON2_1886, NM(894), SITE(25887)), Value(1.5)}; call(G.tube3_1891, undefined, t40399, uint32_t(5)); });
if ((less(get(L3_21830, NM(203), SITE(25888)), Value(0.01), 1) && less(get(P14_21826, NM(235), SITE(25889)), Value(3.0), 1))) {
{ double e_21841 = 0.0;
for (; (e_21841 < 12.0); (e_21841 = (e_21841 + 1.0))) {
{
double u_21842 = ((e_21841 / 11.0) * 3.999); double q2_21843 = double(i32(u_21842) | i32(0.0)); Value x_21844 = ({ const Value t40401[] = {element(element(A3_21838, q2_21843), 0.0), element(element(A3_21838, (q2_21843 + 1.0)), 0.0), Value((u_21842 - q2_21843))}; call(G.mix3_221, undefined, t40401, uint32_t(3)); }); Value y_21845 = ({ const Value t40402[] = {element(element(A3_21838, q2_21843), 1.0), element(element(A3_21838, (q2_21843 + 1.0)), 1.0), Value((u_21842 - q2_21843))}; call(G.mix3_221, undefined, t40402, uint32_t(3)); });
if ((Jmod(({ double t40403 = e_21841; (t40403 + std::floor((num(get(K_21825, NM(123), SITE(25890))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t40406 = ({ const Value t40404 = K_21825; ({ const Value t40405[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L3_21830, NM(203), SITE(25891))}; invoke(t40404, NM(233), SITE(25892), t40405, uint32_t(2)); }); }); set(c2_21829, NM(25), t40406, SITE(25893)); t40406; });
(void)({ const Value t40407 = c2_21829; ({ const Value t40408[] = {Value((num(({ const Value t40409 = P14_21826; ({ const Value t40410[] = {x_21844}; invoke(t40409, NM(83), SITE(25894), t40410, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t40411 = P14_21826; ({ const Value t40412[] = {y_21845}; invoke(t40411, NM(241), SITE(25895), t40412, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t40407, NM(44), SITE(25896), t40408, uint32_t(4)); }); });
}
}
}
} }
}
Value S37_21839 = Value(array()); double S210_21840 = 1.5;
{ double e_21846 = 0.0;
for (; (e_21846 < 8.0); (e_21846 = (e_21846 + 1.0))) {
{
double t_21847 = (({ double t40414 = (e_21846 / 8.0); (t40414 * G.TAU34_1881); }) + 0.2); double r_21848 = (truthy(double(i32(e_21846) & i32(1.0))) ? 0.8 : S210_21840);
(void)({ const Value t40415 = S37_21839; ({ const Value t40416[] = {listed({listed({Value((a2_21827 + 1.2)), add(H6_21835, Value(2.4))}), listed({Value(((a2_21827 + 1.2) + (std::cos(t_21847) * r_21848))), add(add(H6_21835, Value(2.4)), Value((std::sin(t_21847) * r_21848)))})})}; invoke(t40415, NM(2), SITE(25897), t40416, uint32_t(1)); }); });
}
} }
(void)({ const Value t40417[] = {K_21825, P14_21826, S37_21839, get(G.NEON2_1886, NM(894), SITE(25898)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t40418 = (num(get(K_21825, NM(123), SITE(25899))) * 2.2); add(Value(t40418), get(o_21828, NM(106), SITE(25900))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube3_1891, undefined, t40417, uint32_t(6)); });
return undefined;
}
// great 64422
Value f2498(Value K_22330, Value zr_22331) { Globals& G = *now_; 
if (truthy(get(K_22330, NM(388), SITE(26424)))) {
return undefined;
}
for (Walk t41369(get(K_22330, NM(197), SITE(26425))); t41369.next();) { Value t_22332 = t41369.now();
if ((equal(get(t_22332, NM(56), SITE(26426)), TX(52)) && !truthy(get(t_22332, NM(94), SITE(26427))))) {
for (Walk t41370(({ const Value t41371[] = {K_22330, t_22332}; call(G.greats_1980, undefined, t41371, uint32_t(2)); })); t41370.next();) { Value q2_22333 = t41370.now();
{
if ((equal(zr_22331, Value(480.0)) ? less(get(q2_22333, NM(108), SITE(26428)), Value(260.0), 0) : less(get(q2_22333, NM(108), SITE(26429)), Value(260.0), 3))) {
continue;
}
double m3_22334 = ({ Value t41373 = get(K_22330, NM(181), SITE(26430)); (num(t41373) / num(({ Value t41372 = get(q2_22333, NM(108), SITE(26431)); add(t41372, get(K_22330, NM(285), SITE(26432))); }))); }); Value X_22335 = ({ const Value t41374 = K_22330; ({ const Value t41375[] = {get(q2_22333, NM(77), SITE(26433)), get(q2_22333, NM(108), SITE(26434))}; invoke(t41374, NM(296), SITE(26435), t41375, uint32_t(2)); }); }); double wide4_22336 = (num(add(({ Value t41376 = G.HALF2_1978; element(t41376, get(q2_22333, NM(85), SITE(26436))); }), Value(20.0))) * m3_22334);
if ((less(X_22335, Value((num(get(get(K_22330, NM(82), SITE(26437)), NM(7), SITE(26438))) - wide4_22336)), 0) || less(X_22335, add(get(K_22330, NM(300), SITE(26439)), Value(wide4_22336)), 1))) {
continue;
}
(void)({ const Value t41377 = get(get(get(K_22330, NM(119), SITE(26440)), NM(78), SITE(26441)), NM(1359), SITE(26442)); const Value t41378 = element(t41377, get(q2_22333, NM(85), SITE(26443))); ({ const Value t41379[] = {K_22330, q2_22333, made(SHAPE(33), {X_22335, add(({ const Value t41380 = K_22330; ({ const Value t41381[] = {({ const Value t41382 = get(K_22330, NM(78), SITE(26444)); ({ const Value t41383[] = {get(q2_22333, NM(77), SITE(26445)), get(q2_22333, NM(108), SITE(26446))}; invoke(t41382, NM(53), SITE(26447), t41383, uint32_t(2)); }); }), get(q2_22333, NM(108), SITE(26448))}; invoke(t41380, NM(297), SITE(26449), t41381, uint32_t(2)); }); }), Value(1.0)), Value(m3_22334), ({ const Value t41384[] = {K_22330, get(q2_22333, NM(108), SITE(26450))}; call(G.near23_1820, undefined, t41384, uint32_t(2)); }), ({ const Value t41385 = K_22330; ({ const Value t41386[] = {({ const Value t41387 = K_22330; ({ const Value t41388[] = {get(K_22330, NM(48), SITE(26451)), get(get(K_22330, NM(171), SITE(26452)), NM(274), SITE(26453)), ({ const Value t41389 = K_22330; ({ const Value t41390[] = {get(q2_22333, NM(108), SITE(26454))}; invoke(t41389, NM(292), SITE(26455), t41390, uint32_t(1)); }); })}; invoke(t41387, NM(234), SITE(26456), t41388, uint32_t(3)); }); }), Value(0.7)}; invoke(t41385, NM(233), SITE(26457), t41386, uint32_t(2)); }); }), Value(function(w2499, "r", 1, {q2_22333}, 2))})}; call(t41378, t41377, t41379, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 64443
Value w2508(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_22339 = c.fn->held_()[0]; const Value W8_22368 = c.fn->held_()[1]; const Value H6_22369 = c.fn->held_()[2]; const double s2_22372 = num(c.fn->held_()[3]); const Value world_22340 = c.fn->held_()[4]; const double X_22367 = num(c.fn->held_()[5]); const Value towns2_22343 = c.fn->held_()[6]; const Value G16_22355 = c.fn->held_()[7]; Box* g_22365 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_22341 = c.fn->held_()[9];  Value K2_22375 = c[0]; Value P14_22376 = c[1]; 
if (equal(zr_22339, Value(150.0))) {
(void)f2510(K2_22375, P14_22376, W8_22368, H6_22369, s2_22372);
} else {
{
Value l_22377 = (equal(zr_22339, Value(480.0)) ? ({ const Value t41442[] = {world_22340, ({ const Value t41444 = ({ const Value t41443[] = {K2_22375, Value((X_22367 + (num(W8_22368) / 2.0)))}; call(G.townAt_367, undefined, t41443, uint32_t(2)); }); truthy(t41444) ? t41444 : element(towns2_22343, 0.0); }), G16_22355, Value(5.0), Value(3.0)}; call(G.once_366, undefined, t41442, uint32_t(5)); }) : Value(array())); Value o_22378 = ({ const Value t41445 = l_22377; ({ const Value t41446[] = {g_22365->v}; invoke(t41445, NM(357), SITE(26500), t41446, uint32_t(1)); }); });
(void)({ Value t41449 = (equal(o_22378, Value(4.0)) ? Value(4.0) : (less(o_22378, Value(0.0), 3) ? Value(0.0) : ({ Value t41448 = G.TOWER_1981; element(t41448, Jmod((Jmod(num(({ Value t41447 = add(g_22365->v, sd_22341); add(t41447, Value((equal(zr_22339, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2491(K2_22375, P14_22376, W8_22368, H6_22369, t41449, s2_22372, element(listed({TX(1912), TX(1913), TX(1914), TX(1915)}), o_22378)); });
}
}
return undefined;
}
// on13 69237
double f2572(double X_22814, Value K_22797, Value zr_22798) { 
Value w_22815 = get(K_22797, NM(119), SITE(27166)); Value c2_22816 = ({ const Value t42571 = w_22815; ({ const Value t42572[] = {Value(X_22814)}; invoke(t42571, NM(87), SITE(27167), t42572, uint32_t(1)); }); }); Value R3_22817 = ({ Value t42573 = get(K_22797, NM(372), SITE(27168)); element(t42573, get(c2_22816, NM(89), SITE(27169))); });
if (!truthy(get(R3_22817, NM(1537), SITE(27170)))) {
return 0.0;
}
if (less(get(R3_22817, NM(1537), SITE(27171)), zr_22798, 2)) {
return 1.0;
}
if (!truthy(get(R3_22817, NM(414), SITE(27172)))) {
return 0.0;
}
Value CITY2_22818 = listed({TX(38), TX(1922), TX(1906)}); double d_22819 = (truthy(({ const Value t42578 = CITY2_22818; ({ const Value t42579[] = {get(({ const Value t42580 = w_22815; ({ const Value t42581[] = {add(get(c2_22816, NM(75), SITE(27179)), Value(1.0))}; invoke(t42580, NM(87), SITE(27180), t42581, uint32_t(1)); }); }), NM(89), SITE(27181))}; invoke(t42578, NM(277), SITE(27182), t42579, uint32_t(1)); }); })) ? (num(get(c2_22816, NM(75), SITE(27173))) - X_22814) : (truthy(({ const Value t42574 = CITY2_22818; ({ const Value t42575[] = {get(({ const Value t42576 = w_22815; ({ const Value t42577[] = {Value((num(get(c2_22816, NM(98), SITE(27175))) - 1.0))}; invoke(t42576, NM(87), SITE(27176), t42577, uint32_t(1)); }); }), NM(89), SITE(27177))}; invoke(t42574, NM(277), SITE(27178), t42575, uint32_t(1)); }); })) ? (X_22814 - num(get(c2_22816, NM(98), SITE(27174)))) : 1000000000.0));
return (less(Value(d_22819), element(made(SHAPE(431), {Value(5200.0), Value(1700.0)}), zr_22798), 0) ? 1.0 : 0.0);
}
// function 70809
Value w2617(const Call& c) { (void)c;   const double x_23096 = num(c.fn->held_()[0]); const double w_23098 = num(c.fn->held_()[1]); const double y_23097 = num(c.fn->held_()[2]); const double h4_23099 = num(c.fn->held_()[3]);  Value a2_23105 = c[0]; 
return listed({listed({Value((x_23096 + (num(a2_23105) * w_23098))), Value((y_23097 + (h4_23099 * 0.1)))}), listed({Value((x_23096 + ((num(a2_23105) * w_23098) * 1.15))), Value((y_23097 + (h4_23099 * (0.7 - ((num(a2_23105) * num(a2_23105)) * 0.5)))))})});
}
// function 73118
Value w2705(const Call& c) { (void)c;     Value q2_23760 = c[0]; 
return Value((truthy(get(q2_23760, NM(1549), SITE(28376))) ? 1.0 : 0.0));
}
// tar 73620
Value f2760(Value K_24156) { Globals& G = *now_; 
const Value t45287 = K_24156; needObject(t45287); Value c2_24157 = get(t45287, NM(128), SITE(28863)); Value L3_24158 = get(t45287, NM(171), SITE(28864)); Value css12_24159 = get(t45287, NM(233), SITE(28865)); Value mixc16_24160 = get(t45287, NM(234), SITE(28866)); Value world_24161 = get(t45287, NM(119), SITE(28867)); Value PX_24162 = get(t45287, NM(296), SITE(28868)); Value PY_24163 = get(t45287, NM(297), SITE(28869)); Value X02_24164 = get(t45287, NM(117), SITE(28870)); Value X12_24165 = get(t45287, NM(118), SITE(28871)); Value FARS2_24166 = get(t45287, NM(1470), SITE(28872)); Value f3_24167 = get(t45287, NM(181), SITE(28873)); Value dz_24168 = get(t45287, NM(285), SITE(28874)); Value here3_24169 = get(t45287, NM(120), SITE(28875)); Value sd_24170 = get(world_24161, NM(106), SITE(28876));
if (truthy(get(here3_24169, NM(453), SITE(28877)))) {
return undefined;
}
Value b0_24172 = f2761(get(K_24156, NM(77), SITE(28878)), world_24161);
if (less(b0_24172, Value(0.05), 0)) {
return undefined;
}
Value fast_24173 = ({ const Value t45288[] = {Value((num(get(K_24156, NM(370), SITE(28879))) / 1.3))}; call(G.clamp4_220, undefined, t45288, uint32_t(1)); }); double calm2_24174 = (1.0 - (0.8 * num(fast_24173))); double sm_24175 = (num(get(K_24156, NM(370), SITE(28880))) * 0.45); Value wet7_24177 = get(here3_24169, NM(488), SITE(28881));
if (less(b0_24172, Value(0.25), 1)) {
for (Walk t45289(listed({listed({add(FARS2_24166, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t45289.next();) { const Value t45290 = listOf(t45289.now()); Value z_24184 = element(t45290, 0.0); Value dir_24185 = element(t45290, 1.0); Value w_24186 = element(t45290, 2.0);
{
if (less(FARS2_24166, Value(40.0), 1)) {
break;
}
Value a2_24187 = Value(array()); double n0_24188 = std::floor((num(X02_24164) / 1.1)); double n1_24189 = std::ceil((num(X12_24165) / 1.1));
(void)({ const Value t45291 = c2_24157; invoke(t45291, NM(159), SITE(28882), nullptr, uint32_t(0)); });
{ double i_24190 = n0_24188;
for (; (i_24190 <= n1_24189); (i_24190 = (i_24190 + 1.0))) {
{
double X_24191 = (i_24190 * 1.1); double q2_24192 = (Jmax(0.0, ({ double t45296 = (num(w_24186) * num(f2761(Value(X_24191), world_24161))); (t45296 * ({ double t45295 = ((1.1 * num(({ const Value t45293[] = {sd_24170, Value(1320.0), Value(((X_24191 / 6.0) + (num(dir_24185) * 40.0)))}; call(G.noise_225, undefined, t45293, uint32_t(3)); }))) + 0.5); (t45295 + ((0.7 * num(({ const Value t45294[] = {sd_24170, Value(1321.0), Value((X_24191 / 1.7))}; call(G.noise_225, undefined, t45294, uint32_t(3)); }))) * calm2_24174)); })); })) * 1.7); double zz_24193 = (num(z_24184) - (num(dir_24185) * q2_24192));
(void)({ const Value t45297 = c2_24157; const Value t45298 = element(t45297, ((i_24190 > n0_24188) ? TX(102) : TX(103))); ({ const Value t45299[] = {({ const Value t45300[] = {Value(X_24191), Value(zz_24193)}; call(PX_24162, undefined, t45300, uint32_t(2)); }), ({ const Value t45301[] = {f2763(Value(X_24191), world_24161), Value(zz_24193)}; call(PY_24163, undefined, t45301, uint32_t(2)); })}; call(t45298, t45297, t45299, uint32_t(2)); }); });
(void)({ const Value t45302 = a2_24187; ({ const Value t45303[] = {Value(X_24191)}; invoke(t45302, NM(2), SITE(28883), t45303, uint32_t(1)); }); });
}
} }
for (Walk t45304(({ const Value t45305 = a2_24187; invoke(t45305, NM(201), SITE(28884), nullptr, uint32_t(0)); })); t45304.next();) { Value X_24194 = t45304.now();
(void)({ const Value t45306 = c2_24157; ({ const Value t45307[] = {({ const Value t45308[] = {X_24194, add(z_24184, Value((num(dir_24185) * 0.5)))}; call(PX_24162, undefined, t45308, uint32_t(2)); }), ({ const Value t45309[] = {f2763(X_24194, world_24161), add(z_24184, Value((num(dir_24185) * 0.5)))}; call(PY_24163, undefined, t45309, uint32_t(2)); })}; invoke(t45306, NM(165), SITE(28885), t45307, uint32_t(2)); }); });
}
(void)({ const Value t45310 = c2_24157; invoke(t45310, NM(164), SITE(28886), nullptr, uint32_t(0)); });
(void)({ const Value t45318 = ({ const Value t45311[] = {({ const Value t45312[] = {({ const Value t45313 = K_24156; ({ const Value t45314[] = {({ const Value t45315 = L3_24158; ({ const Value t45316[] = {({ const Value t45317[] = {G.RUST3_2273, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet7_24177)))}; call(mixc16_24160, undefined, t45317, uint32_t(3)); })}; invoke(t45315, NM(267), SITE(28887), t45316, uint32_t(1)); }); })}; invoke(t45313, NM(281), SITE(28888), t45314, uint32_t(1)); }); }), get(K_24156, NM(364), SITE(28889)), Value(0.25)}; call(mixc16_24160, undefined, t45312, uint32_t(3)); })}; call(css12_24159, undefined, t45311, uint32_t(1)); }); set(c2_24157, NM(25), t45318, SITE(28890)); t45318; });
(void)({ const Value t45319 = c2_24157; invoke(t45319, NM(161), SITE(28891), nullptr, uint32_t(0)); });
if ((calm2_24174 > 0.4)) {
{
(void)({ const Value t45321 = ({ const Value t45320[] = {G.BLACK11_2230, Value((0.3 * calm2_24174))}; call(css12_24159, undefined, t45320, uint32_t(2)); }); set(c2_24157, NM(158), t45321, SITE(28892)); t45321; });
(void)({ const double t45322 = 0.7; set(c2_24157, NM(162), Value(t45322), SITE(28893)); t45322; });
(void)({ const Value t45323 = c2_24157; invoke(t45323, NM(163), SITE(28894), nullptr, uint32_t(0)); });
}
}
}
}
}
Value full_24178 = ({ const Value t45324[] = {Value(Jmax(num(wet7_24177), ({ double t45326 = (0.35 * (less(({ const Value t45325[] = {sd_24170, Value(1340.0), Value((num(get(K_24156, NM(77), SITE(28895))) / 9000.0))}; call(G.noise_225, undefined, t45325, uint32_t(3)); }), Value(0.1), 1) ? 1.0 : 0.0)); (t45326 * (less(f2761(get(K_24156, NM(77), SITE(28896)), world_24161), Value(0.8), 1) ? 1.0 : 0.0)); }))), Value(0.12), Value(0.5)}; call(G.ease_223, undefined, t45324, uint32_t(3)); }); Value holes2_24179 = ({ const Value t45327[] = {world_24161, Value((num(X02_24164) - 2.0)), add(X12_24165, Value(2.0))}; call(G.holesOf_1358, undefined, t45327, uint32_t(3)); });

if (truthy(lengthOf(holes2_24179, SITE(28897)))) {
{
(void)f2764(1.25, 0.0, (0.3 * num(wet7_24177)), c2_24157, holes2_24179, f3_24167, dz_24168, PX_24162, PY_24163, sm_24175, world_24161);
(void)({ const Value t45333 = ({ const Value t45328[] = {({ const Value t45329[] = {({ const Value t45330 = L3_24158; ({ const Value t45331[] = {({ const Value t45332[] = {G.RUST3_2273, listed({Value(96.0), Value(82.0), Value(66.0)}), Value(0.5)}; call(mixc16_24160, undefined, t45332, uint32_t(3)); })}; invoke(t45330, NM(267), SITE(28898), t45331, uint32_t(1)); }); }), get(L3_24158, NM(78), SITE(28899)), Value(0.3)}; call(mixc16_24160, undefined, t45329, uint32_t(3)); }), Value(((0.8 * calm2_24174) + 0.1))}; call(css12_24159, undefined, t45328, uint32_t(2)); }); set(c2_24157, NM(25), t45333, SITE(28900)); t45333; });
(void)({ const Value t45334 = c2_24157; invoke(t45334, NM(161), SITE(28901), nullptr, uint32_t(0)); });
(void)f2764(1.0, 0.0, (0.3 * num(wet7_24177)), c2_24157, holes2_24179, f3_24167, dz_24168, PX_24162, PY_24163, sm_24175, world_24161);
(void)({ const Value t45336 = ({ const Value t45335[] = {G.BLACK11_2230, Value(((0.55 * calm2_24174) + 0.1))}; call(css12_24159, undefined, t45335, uint32_t(2)); }); set(c2_24157, NM(25), t45336, SITE(28902)); t45336; });
(void)({ const Value t45337 = c2_24157; invoke(t45337, NM(161), SITE(28903), nullptr, uint32_t(0)); });
if (less(full_24178, Value(0.02), 1)) {
{
(void)f2764(0.92, 0.3, (0.3 * num(wet7_24177)), c2_24157, holes2_24179, f3_24167, dz_24168, PX_24162, PY_24163, sm_24175, world_24161);
(void)({ const Value t45338 = c2_24157; invoke(t45338, NM(31), SITE(28904), nullptr, uint32_t(0)); });
(void)({ const Value t45339 = full_24178; set(c2_24157, NM(45), t45339, SITE(28905)); t45339; });
(void)({ const Value t45341 = ({ const Value t45340[] = {K_24156}; call(G.sheen_2267, undefined, t45340, uint32_t(1)); }); set(c2_24157, NM(25), t45341, SITE(28906)); t45341; });
(void)({ const Value t45342 = c2_24157; invoke(t45342, NM(161), SITE(28907), nullptr, uint32_t(0)); });
(void)({ const Value t45343 = c2_24157; invoke(t45343, NM(38), SITE(28908), nullptr, uint32_t(0)); });
if ((less(get(here3_24169, NM(103), SITE(28909)), Value(0.1), 1) && (calm2_24174 > 0.4))) {
{
(void)({ const Value t45344 = c2_24157; invoke(t45344, NM(159), SITE(28910), nullptr, uint32_t(0)); });
for (Walk t45345(holes2_24179); t45345.next();) { const Value t45346 = listOf(t45345.now()); Value X_24205 = element(t45346, 0.0); Value z_24206 = element(t45346, 1.0); Value r_24207 = element(t45346, 2.0);
{
double m3_24208 = (num(f3_24167) / num(add(z_24206, dz_24168))); const Value t45348 = listOf(({ Value t45347 = get(K_24156, NM(123), SITE(28911)); f59(t45347, Value(1.6), Value(0.0), Value((num(X_24205) * 9.0))); })); Value t_24209 = element(t45348, 0.0); Value q2_24210 = element(t45348, 1.0); Value x_24211 = ({ const Value t45349[] = {add(X_24205, Value(((num(({ const Value t45350[] = {Value(1.0)}; call(q2_24210, undefined, t45350, uint32_t(1)); })) - 0.5) * num(r_24207)))), z_24206}; call(PX_24162, undefined, t45349, uint32_t(2)); }); Value y_24212 = ({ const Value t45351[] = {f2763(X_24205, world_24161), z_24206}; call(PY_24163, undefined, t45351, uint32_t(2)); });
(void)({ const Value t45352 = c2_24157; ({ const Value t45353[] = {add(x_24211, Value((((num(r_24207) * m3_24208) * num(t_24209)) * 0.6))), y_24212}; invoke(t45352, NM(166), SITE(28912), t45353, uint32_t(2)); }); });
(void)({ const Value t45354 = c2_24157; ({ const Value t45355[] = {x_24211, y_24212, Value((((num(r_24207) * m3_24208) * num(t_24209)) * 0.6)), Value((((num(r_24207) * m3_24208) * num(t_24209)) * 0.12)), Value(0.0), Value(0.0), Value(G.TAU39_2227)}; invoke(t45354, NM(160), SITE(28913), t45355, uint32_t(7)); }); });
}
}
(void)({ const Value t45358 = ({ const Value t45356[] = {({ const Value t45357[] = {get(L3_24158, NM(48), SITE(28914)), G.WHITE12_2228, Value(0.4)}; call(mixc16_24160, undefined, t45357, uint32_t(3)); }), Value(0.5)}; call(css12_24159, undefined, t45356, uint32_t(2)); }); set(c2_24157, NM(158), t45358, SITE(28915)); t45358; });
(void)({ const double t45359 = 0.7; set(c2_24157, NM(162), Value(t45359), SITE(28916)); t45359; });
(void)({ const Value t45360 = c2_24157; invoke(t45360, NM(163), SITE(28917), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(full_24178, Value(0.15), 1) && (std::fabs(num(get(K_24156, NM(167), SITE(28918)))) > 3.0))) {
for (Walk t45361(holes2_24179); t45361.next();) { const Value t45362 = listOf(t45361.now()); Value X_24213 = element(t45362, 0.0); Value z_24214 = element(t45362, 1.0); Value r_24215 = element(t45362, 2.0);
{
double u_24216 = (({ double t45363 = (num(get(K_24156, NM(844), SITE(28919))) - num(X_24213)); (t45363 / Jmax(4.0, num(get(K_24156, NM(167), SITE(28920))))); }) + 0.04);
if ((((std::fabs(({ double t45365 = (num(z_24214) - 30.0); (t45365 - num(({ const Value t45364 = get(get(K_24156, NM(121), SITE(28921)), NM(852), SITE(28922)); truthy(t45364) ? t45364 : Value(0.0); }))); })) > 1.3) || (u_24216 < 0.0)) || (u_24216 > 0.42))) {
continue;
}
double m3_24217 = (num(f3_24167) / num(add(z_24214, dz_24168))); Value x_24218 = ({ const Value t45366[] = {X_24213, z_24214}; call(PX_24162, undefined, t45366, uint32_t(2)); }); Value y_24219 = ({ const Value t45367[] = {f2763(X_24213, world_24161), z_24214}; call(PY_24163, undefined, t45367, uint32_t(2)); }); Value P14_24220 = ({ const Value t45368[] = {K_24156, x_24218, y_24219, Value(m3_24217), TX(2)}; call(G.pen5_2238, undefined, t45368, uint32_t(5)); });
(void)({ const Value t45369 = c2_24157; invoke(t45369, NM(159), SITE(28923), nullptr, uint32_t(0)); });
{ double q2_24221 = 0.0;
for (; (q2_24221 < 16.0); (q2_24221 = (q2_24221 + 1.0))) {
{
double a2_24222 = ((-0.95) + (1.9 * num(({ const Value t45371[] = {Value(q2_24221), Value(double(i32(num(X_24213)) | i32(0.0)))}; call(G.hash_224, undefined, t45371, uint32_t(2)); })))); double sp_24223 = ({ double t45374 = (2.0 + (3.4 * num(({ const Value t45372[] = {Value(q2_24221), Value(double(i32(num(X_24213)) | i32(0.0))), Value(1.0)}; call(G.hash_224, undefined, t45372, uint32_t(3)); })))); (t45374 * num(({ const Value t45373[] = {Value((num(get(K_24156, NM(167), SITE(28924))) / 16.0)), Value(0.5), Value(1.4)}; call(G.clamp4_220, undefined, t45373, uint32_t(3)); }))); }); double px3_24224 = ((((std::sin(a2_24222) * sp_24223) * u_24216) * 1.6) + (num(r_24215) * a2_24222)); double py2_24225 = (((std::cos(a2_24222) * sp_24223) * u_24216) - ((4.9 * u_24216) * u_24216));
if ((py2_24225 > 0.0)) {
(void)({ const Value t45375 = c2_24157; ({ const Value t45376[] = {({ const Value t45377 = P14_24220; ({ const Value t45378[] = {Value(px3_24224)}; invoke(t45377, NM(83), SITE(28925), t45378, uint32_t(1)); }); }), ({ const Value t45379 = P14_24220; ({ const Value t45380[] = {Value(py2_24225)}; invoke(t45379, NM(241), SITE(28926), t45380, uint32_t(1)); }); }), Value(1.6), Value(1.6)}; invoke(t45375, NM(214), SITE(28927), t45376, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t45384 = ({ const Value t45381[] = {({ const Value t45382[] = {get(L3_24158, NM(274), SITE(28928)), ({ const Value t45383[] = {get(L3_24158, NM(48), SITE(28929)), G.WHITE12_2228, Value(0.6)}; call(mixc16_24160, undefined, t45383, uint32_t(3)); }), Value(0.5)}; call(mixc16_24160, undefined, t45382, uint32_t(3)); }), Value(0.85)}; call(css12_24159, undefined, t45381, uint32_t(2)); }); set(c2_24157, NM(25), t45384, SITE(28930)); t45384; });
(void)({ const Value t45385 = c2_24157; invoke(t45385, NM(161), SITE(28931), nullptr, uint32_t(0)); });
(void)({ const Value t45386[] = {K_24156, x_24218, Value((num(y_24219) - (0.3 * m3_24217))), Value(((1.0 + (4.0 * u_24216)) * m3_24217)), ({ const Value t45387[] = {get(L3_24158, NM(274), SITE(28932)), G.WHITE12_2228, Value(0.3)}; call(mixc16_24160, undefined, t45387, uint32_t(3)); }), Value(((0.3 * (1.0 - (u_24216 / 0.42))) * num(full_24178)))}; call(G.glow2_2239, undefined, t45386, uint32_t(6)); });
}
}
}
if (((less(b0_24172, Value(0.5), 1) && (calm2_24174 > 0.35)) && less(FARS2_24166, Value(40.0), 0))) {
{
(void)({ const Value t45388 = c2_24157; invoke(t45388, NM(159), SITE(28933), nullptr, uint32_t(0)); });
{ double i_24226 = std::floor((num(X02_24164) / 1.3));
for (; ({ double t45390 = i_24226; (t45390 < (num(X12_24165) / 1.3)); }); (i_24226 = (i_24226 + 1.0))) {
{
if (({ Value t45392 = ({ const Value t45391[] = {sd_24170, Value(1350.0), Value(i_24226)}; call(G.hash_224, undefined, t45391, uint32_t(3)); }); less(t45392, Value((num(f2761(Value((i_24226 * 1.3)), world_24161)) * 0.5)), 1); })) {
continue;
}
double X_24227 = (num(({ double t45394 = i_24226; add(Value(t45394), ({ const Value t45393[] = {sd_24170, Value(1351.0), Value(i_24226)}; call(G.hash_224, undefined, t45393, uint32_t(3)); })); })) * 1.3); double z_24228 = ({ double t45396 = (num(FARS2_24166) - 0.1); (t45396 - (0.7 * num(({ const Value t45395[] = {sd_24170, Value(1352.0), Value(i_24226)}; call(G.hash_224, undefined, t45395, uint32_t(3)); })))); }); double m3_24229 = (num(f3_24167) / num(add(Value(z_24228), dz_24168))); Value x_24230 = ({ const Value t45397[] = {Value(X_24227), Value(z_24228)}; call(PX_24162, undefined, t45397, uint32_t(2)); }); Value y_24231 = ({ const Value t45398[] = {f2763(Value(X_24227), world_24161), Value(z_24228)}; call(PY_24163, undefined, t45398, uint32_t(2)); }); double t_24232 = ((0.12 + (0.4 * num(({ const Value t45399[] = {sd_24170, Value(1353.0), Value(i_24226)}; call(G.hash_224, undefined, t45399, uint32_t(3)); })))) * m3_24229);
{ double e_24233 = (-2.0);
for (; (e_24233 < 3.0); (e_24233 = (e_24233 + 1.0))) {
{
(void)({ const Value t45401 = c2_24157; ({ const Value t45402[] = {x_24230, y_24231}; invoke(t45401, NM(166), SITE(28934), t45402, uint32_t(2)); }); });
(void)({ const Value t45403 = c2_24157; ({ const Value t45404[] = {add(x_24230, Value((e_24233 * 1.2))), Value((num(y_24231) - (t_24232 * 0.7))), ({ Value t45406 = add(x_24230, Value((e_24233 * 2.4))); add(t45406, Value((std::sin(({ double t45405 = (num(get(K_24156, NM(123), SITE(28935))) * 1.4); (t45405 + i_24226); })) * 0.5))); }), Value((num(y_24231) - (t_24232 * (1.0 - (0.1 * std::fabs(e_24233))))))}; invoke(t45403, NM(212), SITE(28936), t45404, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t45411 = ({ const Value t45407[] = {({ const Value t45408[] = {({ const Value t45409 = L3_24158; ({ const Value t45410[] = {listed({Value(118.0), Value(141.0), Value(82.0)})}; invoke(t45409, NM(267), SITE(28937), t45410, uint32_t(1)); }); }), get(L3_24158, NM(78), SITE(28938)), Value(0.1)}; call(mixc16_24160, undefined, t45408, uint32_t(3)); }), Value((0.9 * calm2_24174))}; call(css12_24159, undefined, t45407, uint32_t(2)); }); set(c2_24157, NM(158), t45411, SITE(28939)); t45411; });
(void)({ const double t45412 = 1.0; set(c2_24157, NM(162), Value(t45412), SITE(28940)); t45412; });
(void)({ const Value t45413 = c2_24157; invoke(t45413, NM(163), SITE(28941), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2760(const Call& c) { (void)c;  return Value(f2760(c[0])); }
// plume 75482
Value f2780(Value K_24408) { Globals& G = *now_; 
const Value t45936 = K_24408; needObject(t45936); Value c2_24409 = get(t45936, NM(128), SITE(29207)); Value L3_24410 = get(t45936, NM(171), SITE(29208)); Value css12_24411 = get(t45936, NM(233), SITE(29209)); Value mixc16_24412 = get(t45936, NM(234), SITE(29210));
for (Walk t45937(({ const Value t45939[] = {get(get(K_24408, NM(119), SITE(29211)), NM(106), SITE(29212)), get(K_24408, NM(77), SITE(29213))}; call(G.cones_2319, undefined, t45939, uint32_t(2)); })); t45937.next();) { const Value t45938 = listOf(t45937.now()); Value cx_24413 = element(t45938, 0.0); Value H6_24414 = element(t45938, 1.0);
{
double on13_24415 = ({ Value t45944 = ({ const Value t45940 = get(K_24408, NM(119), SITE(29214)); ({ const Value t45941[] = {({ const Value t45942[] = {cx_24413, Value((num(get(K_24408, NM(77), SITE(29215))) - 9000.0)), add(get(K_24408, NM(77), SITE(29216)), Value(9000.0))}; call(G.clamp4_220, undefined, t45942, uint32_t(3)); }), Value(function(w2781, "", 1, {}, 2))}; invoke(t45940, NM(302), SITE(29217), t45941, uint32_t(2)); }); }); (num(t45944) * num(({ const Value t45943[] = {Value(std::fabs((num(cx_24413) - num(get(K_24408, NM(77), SITE(29218)))))), Value(13000.0), Value(9000.0)}; call(G.ease_223, undefined, t45943, uint32_t(3)); }))); }); Value x_24416 = ({ const Value t45945 = K_24408; ({ const Value t45946[] = {cx_24413, Value(G.PEAK2_2318)}; invoke(t45945, NM(296), SITE(29219), t45946, uint32_t(2)); }); }); double m3_24417 = ({ Value t45948 = get(K_24408, NM(181), SITE(29220)); (num(t45948) / num(({ double t45947 = G.PEAK2_2318; add(Value(t45947), get(K_24408, NM(285), SITE(29221))); }))); });
if ((((on13_24415 < 0.02) || less(x_24416, Value((num(get(get(K_24408, NM(82), SITE(29222)), NM(7), SITE(29223))) - 90.0)), 0)) || less(x_24416, add(get(K_24408, NM(300), SITE(29224)), Value(90.0)), 1))) {
continue;
}
Value y_24418 = ({ const Value t45949 = K_24408; ({ const Value t45950[] = {({ Value t45953 = ({ const Value t45951 = get(K_24408, NM(78), SITE(29225)); ({ const Value t45952[] = {cx_24413, Value(G.PEAK2_2318)}; invoke(t45951, NM(53), SITE(29226), t45952, uint32_t(2)); }); }); add(t45953, Value((num(H6_24414) * 0.03))); }), Value(G.PEAK2_2318)}; invoke(t45949, NM(297), SITE(29227), t45950, uint32_t(2)); }); }); double T4_24419 = (num(get(K_24408, NM(123), SITE(29228))) * 0.011); double burst_24420 = Jmod(num(({ Value t45955 = get(K_24408, NM(123), SITE(29229)); add(t45955, Value((977.0 * num(({ const Value t45954[] = {get(get(K_24408, NM(119), SITE(29230)), NM(106), SITE(29231)), Value(2305.0)}; call(G.hash_224, undefined, t45954, uint32_t(2)); }))))); })), 260.0); double k_24421 = ((burst_24420 < 26.0) ? std::sin(((burst_24420 / 26.0) * M_PI)) : 0.0);
{ double i_24423 = 0.0;
for (; (i_24423 < 17.0); (i_24423 = (i_24423 + 1.0))) {
{
double u_24424 = Jmod(((i_24423 / 17.0) + T4_24419), 1.0); double w_24425 = (2.0 * num(({ const Value t45957[] = {get(get(K_24408, NM(119), SITE(29232)), NM(106), SITE(29233)), Value(2302.0), Value(((u_24424 * 3.0) + (i_24423 * 0.7)))}; call(G.noise_225, undefined, t45957, uint32_t(3)); }))); double X_24426 = (((90.0 * w_24425) + ((1500.0 * u_24424) * u_24424)) * m3_24417); double Y_24427 = ((90.0 + ((1150.0 * Jpow(u_24424, 0.8)) * (1.0 + (0.3 * k_24421)))) * m3_24417); double R3_24428 = (((120.0 + (430.0 * u_24424)) * m3_24417) * (1.0 + (0.25 * k_24421)));
(void)({ Value t45962 = add(x_24416, Value(X_24426)); double t45963 = (num(y_24418) - Y_24427); Value t45964 = ({ const Value t45958[] = {({ const Value t45959[] = {get(L3_24410, NM(274), SITE(29234)), G.WHITE13_2305, Value((0.5 * num(get(L3_24410, NM(263), SITE(29235)))))}; call(mixc16_24412, undefined, t45959, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_24421) * (1.0 - u_24424))))}; call(mixc16_24412, undefined, t45958, uint32_t(3)); }); double t45965 = ({ double t45961 = (((on13_24415 * 0.8) * (1.0 - u_24424)) * num(({ const Value t45960[] = {Value(u_24424), Value(0.0), Value(0.06)}; call(G.ease_223, undefined, t45960, uint32_t(3)); }))); (t45961 * ((0.5 + (0.5 * num(get(L3_24410, NM(263), SITE(29236))))) + (0.4 * k_24421))); }); f66(c2_24409, t45962, Value(t45963), R3_24428, t45964, Value(t45965), Value(i_24423)); });
}
} }
if (less(get(L3_24410, NM(203), SITE(29237)), Value(0.01), 1)) {
{
(void)({ const Value t45966[] = {K_24408, x_24416, Value((num(y_24418) - (90.0 * m3_24417))), Value(((520.0 + (500.0 * k_24421)) * m3_24417)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t45967 = (on13_24415 * num(get(L3_24410, NM(203), SITE(29238)))); (t45967 * ((0.55 + (0.12 * std::sin((num(get(K_24408, NM(123), SITE(29239))) * 0.9)))) + (0.3 * k_24421))); }))}; call(G.glow2_2239, undefined, t45966, uint32_t(6)); });
if ((k_24421 > 0.02)) {
{
(void)({ const Value t45968 = c2_24409; invoke(t45968, NM(159), SITE(29240), nullptr, uint32_t(0)); });
{ double i_24429 = 0.0;
for (; (i_24429 < 18.0); (i_24429 = (i_24429 + 1.0))) {
{
const Value t45971 = listOf(({ Value t45970 = get(K_24408, NM(123), SITE(29241)); f59(t45970, Value(0.16), Value(i_24429), Value(23.0)); })); Value u_24430 = element(t45971, 0.0); Value r_24431 = element(t45971, 1.0); double a2_24432 = ((num(({ const Value t45972[] = {Value(1.0)}; call(r_24431, undefined, t45972, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_24433 = add(x_24416, Value((((a2_24432 * 520.0) * num(u_24430)) * m3_24417))); double py2_24434 = (num(y_24418) - ({ double t45975 = (({ double t45973 = (900.0 * num(u_24430)); (t45973 - ((1050.0 * num(u_24430)) * num(u_24430))); }) * m3_24417); (t45975 * (0.6 + (0.6 * num(({ const Value t45974[] = {Value(2.0)}; call(r_24431, undefined, t45974, uint32_t(1)); }))))); }));
(void)({ const Value t45976 = c2_24409; ({ const Value t45977[] = {px3_24433, Value(py2_24434), Value(1.3), Value(1.3)}; invoke(t45976, NM(214), SITE(29242), t45977, uint32_t(4)); }); });
}
} }
(void)({ const Value t45979 = ({ const Value t45978[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on13_24415 * k_24421) * num(get(L3_24410, NM(203), SITE(29243)))))}; call(css12_24411, undefined, t45978, uint32_t(2)); }); set(c2_24409, NM(25), t45979, SITE(29244)); t45979; });
(void)({ const Value t45980 = c2_24409; invoke(t45980, NM(161), SITE(29245), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// ring6 77251
Value f2838(double k_24939, Value c2_24917, Value world_24923, Value cx_24930, Value a2_24931, Value zc_24933, Value b_24932, Value PX_24921, Value PY_24922, Value H6_24925) { Globals& G = *now_; 
(void)({ const Value t47077 = c2_24917; invoke(t47077, NM(159), SITE(29842), nullptr, uint32_t(0)); });
{ double e_24940 = 0.0;
for (; (e_24940 <= 72.0); (e_24940 = (e_24940 + 1.0))) {
{
double g2_24941 = ({ double t47079 = (e_24940 / 72.0); (t47079 * G.TAU41_2341); }); double q2_24942 = (k_24939 * (1.0 + (0.12 * num(({ const Value t47080[] = {get(world_24923, NM(106), SITE(29843)), Value((2514.0 + double(i32(num(cx_24930)) | i32(0.0)))), Value((((std::cos(g2_24941) * 1.6) + 7.0) + std::sin(g2_24941)))}; call(G.noise_225, undefined, t47080, uint32_t(3)); }))))); const Value t47082 = listOf(({ Value t47081 = add(cx_24930, Value(((num(a2_24931) * q2_24942) * std::cos(g2_24941)))); f2837(t47081, add(zc_24933, Value(((num(b_24932) * Jmin(1.1, q2_24942)) * std::sin(g2_24941)))), PX_24921, PY_24922, H6_24925); })); Value x_24943 = element(t47082, 0.0); Value y_24944 = element(t47082, 1.0);
(void)({ const Value t47083 = c2_24917; const Value t47084 = element(t47083, (truthy(e_24940) ? TX(102) : TX(103))); ({ const Value t47085[] = {x_24943, y_24944}; call(t47084, t47083, t47085, uint32_t(2)); }); });
}
} }
(void)({ const Value t47086 = c2_24917; invoke(t47086, NM(164), SITE(29844), nullptr, uint32_t(0)); });
return undefined;
}
// function 83457
Value w2933(const Call& c) { (void)c;   const double cx_25844 = num(c.fn->held_()[0]); const double y02_25827 = num(c.fn->held_()[1]); const double top2_25828 = num(c.fn->held_()[2]); const double H6_25845 = num(c.fn->held_()[3]);  Value x_25861 = c[0]; 
return listed({listed({add(Value(cx_25844), x_25861), Value((y02_25827 + 0.2))}), listed({add(Value(cx_25844), x_25861), Value((top2_25828 + (H6_25845 * 0.7)))})});
}
// function 84121
Value w2965(const Call& c) { (void)c;   const double a2_26181 = num(c.fn->held_()[0]); const double b_26182 = num(c.fn->held_()[1]);  const Value t49632 = listOf(c[0]); Value x_26187 = element(t49632, 0.0); Value y_26188 = element(t49632, 1.0); 
return listed({Value(Jmin(num(x_26187), (a2_26181 + b_26182))), y_26188});
}
// r 86043
Value f2991(double n3_26428, Value K_26417, Value i_26418) { Globals& G = *now_; 
return ({ const Value t50344[] = {get(get(K_26417, NM(119), SITE(31564)), NM(106), SITE(31565)), Value((2760.0 + n3_26428)), i_26418}; call(G.hash_224, undefined, t50344, uint32_t(3)); });
}
// function 87326
Value w3016(const Call& c) { (void)c;   const Value q2_26494 = c.fn->held_()[0]; Box* k_26587 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_26588 = c[0]; 
double x_26589 = ({ double t50821 = ({ double t50820 = ({ Value t50819 = ({ Value t50818 = get(q2_26494, NM(1582), SITE(31941)); element(t50818, k_26587->v); }); (num(t50819) - num(get(o_26588, NM(77), SITE(31942)))); }); (t50820 * num(get(o_26588, NM(114), SITE(31943)))); }); (t50821 - (num(get(o_26588, NM(58), SITE(31944))) / 2.0)); });
return Value(((x_26589 < (10.0 + (({ Value t50822 = get(o_26588, NM(167), SITE(31945)); (num(t50822) * num(get(o_26588, NM(167), SITE(31946)))); }) / 5.0))) && (x_26589 > ((-num(get(o_26588, NM(58), SITE(31947)))) - 2.0))));
}
// function 88837
Value w3038(const Call& c) { (void)c;     Value v2_26768 = c[0]; 
return Value((num(v2_26768) * 0.7));
}
// function 89512
Value w3106(const Call& c) { (void)c;   const Value K_27103 = c.fn->held_()[0]; const Value Q2_27104 = c.fn->held_()[1]; const double S37_27119 = num(c.fn->held_()[2]); const Value st4_27105 = c.fn->held_()[3];   
return f3074(K_27103, Q2_27104, 45.2, (-1.25), 7.0, (0.55 * S37_27119), 2.0, st4_27105);
}
// rim4 94401
double f3378(Value r_29130, Value far7_29103) { Globals& G = *now_; 
return ({ double t56435 = ({ Value t56433 = ({ Value t56431 = ({ const Value t56430[] = {r_29130}; call(G.high2_3005, undefined, t56430, uint32_t(1)); }); add(t56431, Value(((less(r_29130, Value((-0.4)), 1) && less(r_29130, Value(0.4), 0)) ? ((70.0 * std::sin((num(r_29130) * 21.0))) - 60.0) : 0.0))); }); (num(t56433) - ({ double t56432 = ((less(r_29130, Value(1.9), 1) && less(r_29130, Value(3.2), 0)) ? (210.0 * std::sin((((num(r_29130) - 1.9) / 1.3) * M_PI))) : 0.0); (t56432 * (truthy(far7_29103) ? 0.0 : 1.0)); })); }); (t56435 + ((std::fabs(num(r_29130)) > 0.5) ? (26.0 * num(({ const Value t56434[] = {Value(5.0), Value(3.0), Value((num(r_29130) * 3.1))}; call(G.noise_225, undefined, t56434, uint32_t(3)); }))) : 0.0)); });
}
// plan2 94952
Value f3421(Value K_29484, Value rows3_29485, Value key7_29486, Value before2_29487, Value twins_29488) { Globals& G = *now_; 
const Value t57114 = K_29484; needObject(t57114); Value world_29489 = get(t57114, NM(119), SITE(35853)); Value sd_29490 = get(world_29489, NM(106), SITE(35854)); double L0_29491 = (num(get(get(K_29484, NM(82), SITE(35855)), NM(7), SITE(35856))) - 80.0); double nb_29492 = std::ceil(({ double t57115 = (num(add(get(K_29484, NM(300), SITE(35857)), Value(160.0))) - L0_29491); (t57115 / G.BIN2_3035); })); Value hide_29493 = ({ const Value t57119 = before2_29487; truthy(t57119) ? t57119 : ({ const Value t57117 = ({ const Value t57116[] = {Value(nb_29492)}; construct(global(NM(510), SITE(35858)), t57116, uint32_t(1)); }); ({ const Value t57118[] = {Value(100000.0)}; invoke(t57117, NM(161), SITE(35859), t57118, uint32_t(1)); }); }); }); Value out10_29494 = Value(object());
if ((!truthy(before2_29487) && equal(get(G.NOTE_3022, NM(119), SITE(35860)), world_29489))) {
for (Walk t57120(get(G.NOTE_3022, NM(183), SITE(35861))); t57120.next();) { const Value t57121 = listOf(t57120.now()); Value X_29505 = element(t57121, 0.0); Value w_29506 = element(t57121, 1.0); Value top2_29507 = element(t57121, 2.0); Value Z6_29508 = element(t57121, 3.0);
(void)({ Value t57130 = ({ const Value t57122 = K_29484; ({ const Value t57123[] = {X_29505, Z6_29508}; invoke(t57122, NM(296), SITE(35862), t57123, uint32_t(2)); }); }); Value t57131 = ({ const Value t57124 = K_29484; ({ const Value t57125[] = {add(X_29505, w_29506), Z6_29508}; invoke(t57124, NM(296), SITE(35863), t57125, uint32_t(2)); }); }); f3422(t57130, t57131, add(({ const Value t57126 = K_29484; ({ const Value t57127[] = {add(({ const Value t57128 = world_29489; ({ const Value t57129[] = {X_29505}; invoke(t57128, NM(40), SITE(35864), t57129, uint32_t(1)); }); }), top2_29507), Z6_29508}; invoke(t57126, NM(297), SITE(35865), t57127, uint32_t(2)); }); }), Value(2.0)), L0_29491, nb_29492, hide_29493); });
}
}
for (Walk t57132(rows3_29485); t57132.next();) { Value z_29509 = t57132.now();
{
Value l_29510 = ({ const Value t57133 = Value(array()); put(out10_29494, z_29509, t57133); t57133; }); Value G16_29511 = element(G.GRID_3034, z_29509); double m3_29512 = ({ Value t57134 = get(K_29484, NM(181), SITE(35866)); (num(t57134) / num(add(z_29509, get(K_29484, NM(285), SITE(35867))))); });
{ Box* i_29513 = box(Value((std::floor((({ Value t57139 = get(K_29484, NM(77), SITE(35868)); (num(t57139) - ((({ Value t57138 = ({ const Value t57136 = K_29484; ({ const Value t57137[] = {get(K_29484, NM(77), SITE(35869)), z_29509}; invoke(t57136, NM(296), SITE(35870), t57137, uint32_t(2)); }); }); (num(t57138) - num(get(get(K_29484, NM(82), SITE(35871)), NM(7), SITE(35872)))); }) + 60.0) / m3_29512)); }) / num(G16_29511))) - 1.0)));
for (bool t57135 = false;; t57135 = true) { if (t57135) { i_29513 = box(i_29513->v); (i_29513->v = Value((num(i_29513->v) + 1.0)));
 } if (!({ Value t57144 = i_29513->v; less(t57144, Value(std::ceil((num(({ Value t57143 = get(K_29484, NM(77), SITE(35873)); add(t57143, Value((({ Value t57142 = add(get(K_29484, NM(300), SITE(35874)), Value(60.0)); (num(t57142) - num(({ const Value t57140 = K_29484; ({ const Value t57141[] = {get(K_29484, NM(77), SITE(35875)), z_29509}; invoke(t57140, NM(296), SITE(35876), t57141, uint32_t(2)); }); }))); }) / m3_29512))); })) / num(G16_29511)))), 2); })) break;
{
Value r_29514 = Value(function(w3424, "r", 1, {sd_29490, z_29509, Value(reinterpret_cast<uint64_t>(i_29513), 0)}, 2)); double X_29515 = (num(({ Value t57145 = i_29513->v; add(t57145, Value((0.16 * num(f3424(Value(20.0), sd_29490, z_29509, i_29513))))); })) * num(G16_29511)); Value on13_29516 = ({ const Value t57146 = world_29489; ({ const Value t57147[] = {Value(X_29515), Value(function(w3425, "", 1, {key7_29486}, 2))}; invoke(t57146, NM(302), SITE(35877), t57147, uint32_t(2)); }); });
if (((less(on13_29516, Value(0.1), 0) || less(f3424(Value(0.0), sd_29490, z_29509, i_29513), Value(0.93), 1)) || (less(({ const Value t57148 = world_29489; ({ const Value t57149[] = {Value(X_29515), Value(function(w3426, "", 1, {}, 2))}; invoke(t57148, NM(302), SITE(35878), t57149, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t57150 = get(K_29484, NM(78), SITE(35879)); ({ const Value t57151[] = {Value((X_29515 + 8.0)), z_29509}; invoke(t57150, NM(53), SITE(35880), t57151, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_29509, Value(260.0)) && (equal(get(get(({ const Value t57152 = world_29489; ({ const Value t57153[] = {Value(X_29515)}; invoke(t57152, NM(87), SITE(35881), t57153, uint32_t(1)); }); }), NM(90), SITE(35882)), NM(91), SITE(35883)), TX(2207)) || equal(get(get(({ const Value t57154 = world_29489; ({ const Value t57155[] = {Value(X_29515)}; invoke(t57154, NM(87), SITE(35884), t57155, uint32_t(1)); }); }), NM(90), SITE(35885)), NM(91), SITE(35886)), TX(1911))))) {
continue;
}
double cl_29517 = (equal(key7_29486, TX(2206)) ? (0.34 + (0.8 * num(({ const Value t57156[] = {({ const Value t57157[] = {sd_29490, add(Value(4390.0), z_29509), Value((X_29515 / 520.0))}; call(G.noise_225, undefined, t57157, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_223, undefined, t57156, uint32_t(3)); })))) : 1.0); Value ch2_29518 = ({ const Value t57158 = world_29489; ({ const Value t57159[] = {Value(X_29515)}; invoke(t57158, NM(87), SITE(35887), t57159, uint32_t(1)); }); }); Value lk_29519 = get(get(ch2_29518, NM(90), SITE(35888)), NM(91), SITE(35889)); double mid5_29520 = (num(({ Value t57160 = get(ch2_29518, NM(98), SITE(35890)); add(t57160, get(ch2_29518, NM(75), SITE(35891))); })) / 2.0); double gap3_29521 = (truthy(get(get(ch2_29518, NM(90), SITE(35892)), NM(1637), SITE(35893))) ? (22.0 + (num(z_29509) * 0.13)) : 0.0);
if (truthy(({ const Value t57162 = ({ const double t57161 = gap3_29521; !truthy(t57161) ? Value(t57161) : Value((std::fabs(((X_29515 + (num(G16_29511) / 2.0)) - mid5_29520)) < gap3_29521)); }); !truthy(t57162) ? t57162 : Value(less(z_29509, Value(1000.0), 0)); }))) {
continue;
}
double big3_29522 = (((equal(lk_29519, TX(2208)) || equal(lk_29519, TX(2209))) || equal(lk_29519, TX(1906))) ? 0.5 : ((equal(lk_29519, TX(1911)) || equal(lk_29519, TX(2207))) ? 1.0 : 1.15)); double tall2_29523 = Jpow(num(f3424(Value(1.0), sd_29490, z_29509, i_29513)), 2.0); double h4_29524 = ({ double t57163 = Jmax(9.0, ((((less(z_29509, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3424(Value(2.0), sd_29490, z_29509, i_29513)))) + (100.0 * tall2_29523)) : (less(z_29509, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3424(Value(2.0), sd_29490, z_29509, i_29513)))) + (170.0 * tall2_29523)) : ((50.0 + (70.0 * num(f3424(Value(2.0), sd_29490, z_29509, i_29513)))) + (190.0 * tall2_29523)))) * big3_29522) * cl_29517) * Jmin(1.25, num(on13_29516)))); (t57163 * (equal(lk_29519, TX(1906)) ? 0.5 : 1.0)); }); double w_29525 = ({ double t57164 = (num(G16_29511) * 0.96); Jmin(t57164, ((h4_29524 > 90.0) ? (26.0 + (16.0 * num(f3424(Value(3.0), sd_29490, z_29509, i_29513)))) : (15.0 + (22.0 * num(f3424(Value(3.0), sd_29490, z_29509, i_29513)))))); }); Value x_29526 = ({ const Value t57165 = K_29484; ({ const Value t57166[] = {Value(X_29515), z_29509}; invoke(t57165, NM(296), SITE(35894), t57166, uint32_t(2)); }); }); double W8_29527 = (w_29525 * m3_29512); double H6_29528 = (h4_29524 * m3_29512);
if ((less(x_29526, add(get(K_29484, NM(300), SITE(35895)), Value(60.0)), 1) || ({ Value t57167 = add(x_29526, Value(W8_29527)); less(t57167, Value((num(get(get(K_29484, NM(82), SITE(35896)), NM(7), SITE(35897))) - 60.0)), 0); }))) {
continue;
}
Value y_29529 = add(({ const Value t57168 = K_29484; ({ const Value t57169[] = {({ const Value t57170 = get(K_29484, NM(78), SITE(35898)); ({ const Value t57171[] = {({ const Value t57172[] = {Value((X_29515 + (w_29525 / 2.0))), Value(({ Value t57176 = get(K_29484, NM(77), SITE(35899)); (num(t57176) - (({ Value t57175 = ({ const Value t57173 = K_29484; ({ const Value t57174[] = {get(K_29484, NM(77), SITE(35900)), z_29509}; invoke(t57173, NM(296), SITE(35901), t57174, uint32_t(2)); }); }); (num(t57175) - num(get(get(K_29484, NM(82), SITE(35902)), NM(7), SITE(35903)))); }) / m3_29512)); })), ({ Value t57180 = get(K_29484, NM(77), SITE(35904)); add(t57180, Value((({ Value t57179 = get(K_29484, NM(300), SITE(35905)); (num(t57179) - num(({ const Value t57177 = K_29484; ({ const Value t57178[] = {get(K_29484, NM(77), SITE(35906)), z_29509}; invoke(t57177, NM(296), SITE(35907), t57178, uint32_t(2)); }); }))); }) / m3_29512))); })}; call(G.clamp4_220, undefined, t57172, uint32_t(3)); }), z_29509}; invoke(t57170, NM(53), SITE(35908), t57171, uint32_t(2)); }); }), z_29509}; invoke(t57168, NM(297), SITE(35909), t57169, uint32_t(2)); }); }), Value(3.0)); double t_29530 = (num(y_29529) - H6_29528); bool glass3_29531 = ((h4_29524 > 70.0) ? less(f3424(Value(4.0), sd_29490, z_29509, i_29513), Value(0.72), 0) : less(f3424(Value(4.0), sd_29490, z_29509, i_29513), Value(0.16), 0)); double u_29532 = double(i32((num(f3424(Value(5.0), sd_29490, z_29509, i_29513)) * 7.0)) | i32(0.0)); Value kind3_29533 = (glass3_29531 ? TX(2210) : (less(f3424(Value(6.0), sd_29490, z_29509, i_29513), Value(0.4), 0) ? TX(2211) : (less(f3424(Value(6.0), sd_29490, z_29509, i_29513), Value(0.7), 0) ? TX(2212) : TX(2213)))); double cw_29534 = ((glass3_29531 ? 3.0 : (equal(kind3_29533, TX(2213)) ? 6.4 : 3.2)) * m3_29512); double cr_29535 = ((glass3_29531 ? 4.0 : 3.2) * m3_29512);
double D9_29536 = (less(z_29509, Value(600.0), 0) ? Jmin(w_29525, 20.0) : 0.0); Value lx2_29537 = ({ const Value t57181 = K_29484; ({ const Value t57182[] = {Value(X_29515), add(z_29509, Value(D9_29536))}; invoke(t57181, NM(296), SITE(35910), t57182, uint32_t(2)); }); }); Value rx_29538 = ({ const Value t57183 = K_29484; ({ const Value t57184[] = {Value((X_29515 + w_29525)), add(z_29509, Value(D9_29536))}; invoke(t57183, NM(296), SITE(35911), t57184, uint32_t(2)); }); }); Value twin_29539 = (truthy(({ const Value t57188 = ({ const bool t57187 = equal(z_29509, Value(900.0)); !t57187 ? Value(t57187) : twins_29488; }); !truthy(t57188) ? t57188 : Value(!truthy(get(K_29484, NM(388), SITE(35913)))); })) ? ({ const Value t57185 = twins_29488; ({ const Value t57186[] = {Value(function(w3427, "", 1, {Value(reinterpret_cast<uint64_t>(i_29513), 0), Value(W8_29527)}, 2))}; invoke(t57185, NM(355), SITE(35912), t57186, uint32_t(1)); }); }) : null); double low9_29540 = ({ Value t57190 = f3423((Jmin(num(x_29526), num(lx2_29537)) - 1.0), (Jmax(num(add(x_29526, Value(W8_29527))), num(rx_29538)) + 1.0), K_29484, L0_29491, nb_29492, hide_29493); Jmin(num(t57190), num((truthy(twin_29539) ? ({ const Value t57189[] = {twin_29539, Value(m3_29512)}; call(G.roofOf_3036, undefined, t57189, uint32_t(2)); }) : Value(100000.0)))); });
if (truthy(({ const bool t57192 = (low9_29540 <= (t_29530 - (18.0 * m3_29512))); t57192 ? Value(t57192) : ({ const Value t57191 = twin_29539; !truthy(t57191) ? t57191 : Value((low9_29540 <= t_29530)); }); }))) {
continue;
}
Value form2_29541 = ((h4_29524 > 80.0) ? f3424(Value(7.0), sd_29490, z_29509, i_29513) : Value(1.0));
(void)({ const Value t57193 = l_29510; ({ const Value t57194[] = {made(SHAPE(525), {r_29514, i_29513->v, Value(X_29515), lk_29519, Value(w_29525), Value(h4_29524), x_29526, Value(W8_29527), Value(H6_29528), y_29529, Value(t_29530), Value(glass3_29531), Value(u_29532), kind3_29533, Value(cw_29534), Value(cr_29535), form2_29541, Value(Jmin(num(y_29529), (low9_29540 + 1.0)))})}; invoke(t57193, NM(2), SITE(35914), t57194, uint32_t(1)); }); });
}
} }
for (Walk t57195(l_29510); t57195.next();) { Value q2_29546 = t57195.now();
(void)({ Value t57198 = get(q2_29546, NM(7), SITE(35915)); Value t57199 = ({ Value t57196 = get(q2_29546, NM(7), SITE(35916)); add(t57196, get(q2_29546, NM(767), SITE(35917))); }); f3422(t57198, t57199, ({ const Value t57197[] = {q2_29546, Value(m3_29512)}; call(G.roofOf_3036, undefined, t57197, uint32_t(2)); }), L0_29491, nb_29492, hide_29493); });
}
}
}
return made(SHAPE(526), {out10_29494, hide_29493});
}
// H6 95929
Value f3529(Value X_30280, Value world_30273) { 
return ({ const Value t59176 = world_30273; ({ const Value t59177[] = {X_30280}; invoke(t59176, NM(40), SITE(36861), t59177, uint32_t(1)); }); });
}
// function 96132
Value w3550(const Call& c) { (void)c;   const double x_30373 = num(c.fn->held_()[0]); const double w_30374 = num(c.fn->held_()[1]); const double h4_30378 = num(c.fn->held_()[2]);  Value u_30386 = c[0]; 
return listed({listed({Value((x_30373 + (num(u_30386) * w_30374))), Value(0.4)}), listed({Value((x_30373 + (num(u_30386) * w_30374))), Value((0.4 + h4_30378))})});
}
// function 100957
Value w3662(const Call& c) { (void)c;   const Value w_31327 = c.fn->held_()[0]; const double S03_31324 = num(c.fn->held_()[1]); const Value len2_31325 = c.fn->held_()[2];  Value u_31330 = c[0]; 
return Value(less(({ const Value t61983 = w_31327; ({ const Value t61984[] = {Value((S03_31324 + (num(u_31330) * num(len2_31325)))), Value(function(w3663, "", 1, {}, 2))}; invoke(t61983, NM(302), SITE(38198), t61984, uint32_t(2)); }); }), Value(0.1), 1));
}
// F6 101332
Value f3695(Value s2_31644, Value C5_31635, Value sc_31623, Value out10_31625) { 
Value p_31645 = ({ const Value t62432 = C5_31635; ({ const Value t62433[] = {s2_31644}; invoke(t62432, NM(176), SITE(38433), t62433, uint32_t(1)); }); });
if (!truthy(p_31645)) {
(void)({ const Value t62434 = C5_31635; ({ const Value t62435[] = {s2_31644, (p_31645 = ({ const Value t62436 = sc_31623; ({ const Value t62437[] = {s2_31644, out10_31625}; invoke(t62436, NM(173), SITE(38434), t62437, uint32_t(2)); }); }))}; invoke(t62434, NM(179), SITE(38435), t62435, uint32_t(2)); }); });
}
return p_31645;
}
// slab2 101897
Value f3724(double x02_31831, Value x12_31832, double y_31833, double h4_31834, Value col_31835, double e0_31836, double e1_31837, Value at14_31742, Value sc_31729, Value L3_31730) { Globals& G = *now_; if (missing(e0_31836)) e0_31836 = (-0.75); if (missing(e1_31837)) e1_31837 = 0.35; 
(void)({ Value t62721 = ({ const Value t62717[] = {Value(x02_31831), Value(y_31833), Value(e0_31836)}; call(at14_31742, undefined, t62717, uint32_t(3)); }); Value t62722 = ({ const Value t62718[] = {x12_31832, Value(y_31833), Value(e0_31836)}; call(at14_31742, undefined, t62718, uint32_t(3)); }); Value t62723 = ({ const Value t62719[] = {x12_31832, Value((y_31833 + h4_31834)), Value(e0_31836)}; call(at14_31742, undefined, t62719, uint32_t(3)); }); f3718(t62721, t62722, t62723, ({ const Value t62720[] = {Value(x02_31831), Value((y_31833 + h4_31834)), Value(e0_31836)}; call(at14_31742, undefined, t62720, uint32_t(3)); }), col_31835, L3_31730); });
(void)({ Value t62731 = ({ const Value t62724[] = {Value(x02_31831), Value((y_31833 + h4_31834)), Value(e0_31836)}; call(at14_31742, undefined, t62724, uint32_t(3)); }); Value t62732 = ({ const Value t62725[] = {x12_31832, Value((y_31833 + h4_31834)), Value(e0_31836)}; call(at14_31742, undefined, t62725, uint32_t(3)); }); Value t62733 = ({ const Value t62726[] = {x12_31832, Value((y_31833 + h4_31834)), Value(e1_31837)}; call(at14_31742, undefined, t62726, uint32_t(3)); }); Value t62734 = ({ const Value t62727[] = {Value(x02_31831), Value((y_31833 + h4_31834)), Value(e1_31837)}; call(at14_31742, undefined, t62727, uint32_t(3)); }); f3718(t62731, t62732, t62733, t62734, ({ const Value t62728 = sc_31729; ({ const Value t62729[] = {({ const Value t62730[] = {col_31835, Value(1.06)}; call(G.dim3_3253, undefined, t62730, uint32_t(2)); })}; invoke(t62728, NM(281), SITE(38564), t62729, uint32_t(1)); }); }), L3_31730); });
(void)({ Value t62740 = ({ const Value t62735[] = {Value(x02_31831), Value(y_31833), Value(e0_31836)}; call(at14_31742, undefined, t62735, uint32_t(3)); }); Value t62741 = ({ const Value t62736[] = {x12_31832, Value(y_31833), Value(e0_31836)}; call(at14_31742, undefined, t62736, uint32_t(3)); }); Value t62742 = ({ const Value t62737[] = {x12_31832, Value(y_31833), Value(e1_31837)}; call(at14_31742, undefined, t62737, uint32_t(3)); }); Value t62743 = ({ const Value t62738[] = {Value(x02_31831), Value(y_31833), Value(e1_31837)}; call(at14_31742, undefined, t62738, uint32_t(3)); }); f3718(t62740, t62741, t62742, t62743, ({ const Value t62739[] = {col_31835, Value(0.55)}; call(G.dim3_3253, undefined, t62739, uint32_t(2)); }), L3_31730); });
(void)({ Value t62749 = ({ const Value t62744[] = {Value(x02_31831), Value(y_31833), Value(e1_31837)}; call(at14_31742, undefined, t62744, uint32_t(3)); }); Value t62750 = ({ const Value t62745[] = {Value(x02_31831), Value(y_31833), Value(e0_31836)}; call(at14_31742, undefined, t62745, uint32_t(3)); }); Value t62751 = ({ const Value t62746[] = {Value(x02_31831), Value((y_31833 + h4_31834)), Value(e0_31836)}; call(at14_31742, undefined, t62746, uint32_t(3)); }); Value t62752 = ({ const Value t62747[] = {Value(x02_31831), Value((y_31833 + h4_31834)), Value(e1_31837)}; call(at14_31742, undefined, t62747, uint32_t(3)); }); f3718(t62749, t62750, t62751, t62752, ({ const Value t62748[] = {col_31835, Value(0.82)}; call(G.dim3_3253, undefined, t62748, uint32_t(2)); }), L3_31730); });
(void)({ Value t62758 = ({ const Value t62753[] = {x12_31832, Value(y_31833), Value(e0_31836)}; call(at14_31742, undefined, t62753, uint32_t(3)); }); Value t62759 = ({ const Value t62754[] = {x12_31832, Value(y_31833), Value(e1_31837)}; call(at14_31742, undefined, t62754, uint32_t(3)); }); Value t62760 = ({ const Value t62755[] = {x12_31832, Value((y_31833 + h4_31834)), Value(e1_31837)}; call(at14_31742, undefined, t62755, uint32_t(3)); }); Value t62761 = ({ const Value t62756[] = {x12_31832, Value((y_31833 + h4_31834)), Value(e0_31836)}; call(at14_31742, undefined, t62756, uint32_t(3)); }); f3718(t62758, t62759, t62760, t62761, ({ const Value t62757[] = {col_31835, Value(0.74)}; call(G.dim3_3253, undefined, t62757, uint32_t(2)); }), L3_31730); });
return undefined;
}
// function 102096
Value w3754(const Call& c) { (void)c;     Value u_32070 = c[0]; 
return Value((1.0 - num(u_32070)));
}
// function 107679
Value w4003(const Call& c) { (void)c;     Value q2_33827 = c[0]; 
return Value((Jround((num(get(q2_33827, NM(224), SITE(40765))) * 2.0)) / 2.0));
}
// function 107727
Value w4016(const Call& c) { (void)c;     Value v_33883 = c[0]; 
return element(v_33883, 1.0);
}
// U2 108295
double f4107(Value x_34425, Value c2_34413) { 
return ({ double t66905 = (num(x_34425) - num(get(c2_34413, NM(222), SITE(41436)))); (t66905 / ({ Value t66904 = get(c2_34413, NM(223), SITE(41437)); (num(t66904) - num(get(c2_34413, NM(222), SITE(41438)))); })); });
}
// lamps 108380
double f4113(Value x_34453, double X_34454, Value Y_34455, Value H6_34456, Value q2_34457) { Globals& G = *now_; 
double W8_34458 = Jround((num(H6_34456) * 0.37)); double s2_34459 = (num(H6_34456) / 7.3); double r_34460 = (s2_34459 * 0.36); Value a2_34461 = ({ const Value t66929 = get(q2_34457, NM(572), SITE(41451)); truthy(t66929) ? t66929 : Value(0.0); }); double cx_34463 = (X_34454 + (W8_34458 / 2.0)); double d_34464 = (W8_34458 * 0.235); Value on13_34465 = TX(2421); Value M7_34466 = get(q2_34457, NM(1732), SITE(41452)); Value T4_34467 = get(q2_34457, NM(1733), SITE(41453));
(void)({ const Value t66930 = TX(2422); set(x_34453, NM(25), t66930, SITE(41454)); t66930; });
(void)({ const Value t66931 = TX(2423); set(x_34453, NM(158), t66931, SITE(41455)); t66931; });
(void)({ const double t66932 = 1.0; set(x_34453, NM(162), Value(t66932), SITE(41456)); t66932; });
(void)({ const Value t66933 = x_34453; invoke(t66933, NM(159), SITE(41457), nullptr, uint32_t(0)); });
(void)({ const Value t66934 = x_34453; ({ const Value t66935[] = {Value((X_34454 + 0.5)), add(Y_34455, Value(0.5)), Value(W8_34458), H6_34456, Value(5.0)}; invoke(t66934, NM(1505), SITE(41458), t66935, uint32_t(5)); }); });
(void)({ const Value t66936 = x_34453; invoke(t66936, NM(161), SITE(41459), nullptr, uint32_t(0)); });
(void)({ const Value t66937 = x_34453; invoke(t66937, NM(163), SITE(41460), nullptr, uint32_t(0)); });
(void)({ const Value t66938 = TX(2424); set(x_34453, NM(25), t66938, SITE(41461)); t66938; });
(void)({ const Value t66939 = x_34453; ({ const Value t66940[] = {Value((cx_34463 - 0.5)), add(Y_34455, Value(6.0)), Value(1.0), Value((num(H6_34456) - 12.0))}; invoke(t66939, NM(44), SITE(41462), t66940, uint32_t(4)); }); });

for (Walk t66941(listed({listed({Value((-d_34464)), T4_34467}), listed({Value(d_34464), M7_34466})})); t66941.next();) { const Value t66942 = listOf(t66941.now()); Value e_34476 = element(t66942, 0.0); Value l_34477 = element(t66942, 1.0);
{
(void)({ Value t66946 = add(Value(cx_34463), e_34476); Value t66947 = f4114(Value(0.0), Y_34455, s2_34459); f4115(t66946, t66947, Value(!!truthy(({ Value t66944; t66944 = ({ const Value t66945 = l_34477; if (t66945.none()) goto L66943; get(t66945, NM(1734), SITE(41463)); }); L66943: t66944; }))), on13_34465, 0.86, x_34453, r_34460); });
(void)({ Value t66951 = add(Value(cx_34463), e_34476); Value t66952 = f4114(Value(1.0), Y_34455, s2_34459); f4115(t66951, t66952, Value(!!truthy(({ Value t66949; t66949 = ({ const Value t66950 = l_34477; if (t66950.none()) goto L66948; get(t66950, NM(1490), SITE(41464)); }); L66948: t66949; }))), on13_34465, 0.86, x_34453, r_34460); });
{ double i_34478 = 0.0;
for (; (i_34478 < 3.0); (i_34478 = (i_34478 + 1.0))) {
(void)({ Value t66956 = add(Value(cx_34463), e_34476); Value t66957 = f4114(Value((i_34478 + 2.0)), Y_34455, s2_34459); Value t66958 = ({ const Value t66955 = ({ const bool t66954 = less(e_34476, Value(0.0), 1); t66954 ? Value(t66954) : T4_34467; }); !truthy(t66955) ? t66955 : Value((truthy(get(q2_34457, NM(1735), SITE(41465))) ? equal(a2_34461, Value(3.0)) : equal(a2_34461, Value((i_34478 + 1.0))))); }); f4115(t66956, t66957, t66958, get(G.C_30, NM(36), SITE(41466)), MISSING, x_34453, r_34460); });
} }
(void)({ Value t66959 = add(Value(cx_34463), e_34476); Value t66960 = f4114(Value(5.0), Y_34455, s2_34459); f4115(t66959, t66960, Value((less(a2_34461, Value(4.0), 3) && (less(e_34476, Value(0.0), 0) ? !!truthy(T4_34467) : !truthy(get(M7_34466, NM(479), SITE(41467)))))), TX(2425), MISSING, x_34453, r_34460); });
(void)({ Value t66964 = add(Value(cx_34463), e_34476); Value t66965 = f4114(Value(6.0), Y_34455, s2_34459); bool t66966 = !!truthy(({ Value t66962; t66962 = ({ const Value t66963 = l_34477; if (t66963.none()) goto L66961; get(t66963, NM(479), SITE(41468)); }); L66961: t66962; })); f4115(t66964, t66965, Value(t66966), get(G.C_30, NM(1095), SITE(41469)), MISSING, x_34453, r_34460); });
}
}
if (truthy(get(q2_34457, NM(387), SITE(41470)))) {
{
(void)({ const Value t66967 = TX(9); set(x_34453, NM(28), t66967, SITE(41471)); t66967; });
(void)({ const Value t66968 = TX(2426); set(x_34453, NM(1736), t66968, SITE(41472)); t66968; });

(void)({ const Value t66970 = ({ const Value t66969[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t66969, uint32_t(2)); }); set(x_34453, NM(24), t66970, SITE(41473)); t66970; });
(void)f4116(0.0, 2.0, get(({ const Value t66971 = x_34453; ({ const Value t66972[] = {TX(2427)}; invoke(t66971, NM(26), SITE(41474), t66972, uint32_t(1)); }); }), NM(27), SITE(41475)), x_34453, X_34454, s2_34459, Y_34455);
if (truthy(get(M7_34466, NM(479), SITE(41476)))) {
(void)f4116(6.0, 1.0, get(({ const Value t66973 = x_34453; ({ const Value t66974[] = {TX(2428)}; invoke(t66973, NM(26), SITE(41477), t66974, uint32_t(1)); }); }), NM(27), SITE(41478)), x_34453, X_34454, s2_34459, Y_34455);
}
for (Walk t66975(({ Arr* t66977 = array(3); t66977->push(listed({Value(0.0), TX(2427), get(M7_34466, NM(1734), SITE(41479))})); t66977->push(listed({Value(1.0), TX(2429), get(M7_34466, NM(1490), SITE(41480))})); spread(t66977, (truthy(get(M7_34466, NM(479), SITE(41481))) ? listed({listed({Value(6.0), TX(2428), Value(1.0)})}) : Value(array()))); Value{t66977}; })); t66975.next();) { const Value t66976 = listOf(t66975.now()); Value i_34483 = element(t66976, 0.0); Value s22_34484 = element(t66976, 1.0); Value lit6_34485 = element(t66976, 2.0);
{
(void)({ const Value t66979 = ({ const Value t66978[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t66978, uint32_t(2)); }); set(x_34453, NM(24), t66979, SITE(41482)); t66979; });
(void)({ const double t66980 = 3.0; set(x_34453, NM(162), Value(t66980), SITE(41483)); t66980; });
(void)({ const Value t66981 = TX(82); set(x_34453, NM(156), t66981, SITE(41484)); t66981; });
(void)({ const Value t66982 = TX(2430); set(x_34453, NM(158), t66982, SITE(41485)); t66982; });
(void)({ const Value t66983 = x_34453; ({ const Value t66984[] = {s22_34484, Value((X_34454 - 7.0)), f4114(i_34483, Y_34455, s2_34459)}; invoke(t66983, NM(1737), SITE(41486), t66984, uint32_t(3)); }); });
(void)({ const Value t66985 = (equal(i_34483, Value(6.0)) ? get(G.C_30, NM(1095), SITE(41487)) : (truthy(lit6_34485) ? TX(2421) : get(G.C_30, NM(855), SITE(41488)))); set(x_34453, NM(25), t66985, SITE(41489)); t66985; });
(void)({ const Value t66986 = x_34453; ({ const Value t66987[] = {s22_34484, Value((X_34454 - 7.0)), f4114(i_34483, Y_34455, s2_34459)}; invoke(t66986, NM(29), SITE(41490), t66987, uint32_t(3)); }); });
}
}
(void)({ const Value t66988 = TX(12); set(x_34453, NM(28), t66988, SITE(41491)); t66988; });
(void)({ const Value t66989 = TX(2431); set(x_34453, NM(1736), t66989, SITE(41492)); t66989; });
}
}
return W8_34458;
}
// made 109354
Value w4163(const Call& c) { (void)c;      
return TX(38);
}
// function 109483
Value w4177(const Call& c) { (void)c;   const Value S37_34770 = c.fn->held_()[0]; const Value out10_34754 = c.fn->held_()[1]; Box* n3_34797 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_34796 = c.fn->held_()[3]; const double a2_34757 = num(c.fn->held_()[4]); const Value b_34758 = c.fn->held_()[5]; const Value cache2_34759 = c.fn->held_()[6]; const Value sc_34752 = c.fn->held_()[7]; const Value S03_34756 = c.fn->held_()[8];  Value e_34822 = c[0]; Value i_34823 = c[1]; 
if (truthy(({ const bool t68016 = f4188(get(e_34822, NM(83), SITE(42066)), a2_34757, b_34758); !t68016 ? Value(t68016) : ({ const Value t68015 = ({ const bool t68014 = !truthy(get(e_34822, NM(1131), SITE(42067))); t68014 ? Value(t68014) : get(S37_34770, NM(249), SITE(42068)); }); truthy(t68015) ? t68015 : Value((Jmod(num(i_34823), 2.0) == 0.0)); }); }))) {
(void)({ const Value t68017 = get(out10_34754, NM(258), SITE(42069)); ({ const Value t68018[] = {({ Obj* t68019 = object(7); t68019->put(NM(221), ({ Value t68020 = get(e_34822, NM(83), SITE(42070)); Value t68021 = f4172(get(e_34822, NM(217), SITE(42071)), s2_34796); f4186(t68020, t68021, get(e_34822, NM(8), SITE(42072)), out10_34754, cache2_34759, sc_34752, S03_34756); })); t68019->put(NM(126), get(e_34822, NM(126), SITE(42073))); t68019->put(NM(128), get(e_34822, NM(128), SITE(42074))); t68019->put(NM(95), get(e_34822, NM(95), SITE(42075))); t68019->put(NM(193), add(Value((num(n3_34797->v) * 2.0)), s2_34796)); copyInto(t68019, get(e_34822, NM(1612), SITE(42076))); copyInto(t68019, (truthy(get(e_34822, NM(1674), SITE(42080))) ? made(SHAPE(618), {({ Value t68023 = get(e_34822, NM(83), SITE(42077)); f4186(t68023, f4172(Value(({ Value t68022 = get(e_34822, NM(217), SITE(42078)); (num(t68022) - num(get(e_34822, NM(1674), SITE(42079)))); })), s2_34796), Value(0.05), out10_34754, cache2_34759, sc_34752, S03_34756); })}) : Value(object()))); Value{t68019}; })}; invoke(t68017, NM(2), SITE(42081), t68018, uint32_t(1)); }); });
}
return undefined;
}
// rear 114040
Value w4568(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37139 = c.fn->held_()[0]; const Value low9_37143 = c.fn->held_()[1]; const double w_37142 = num(c.fn->held_()[2]); const Value near13_37146 = c.fn->held_()[3]; const Value s2_37140 = c.fn->held_()[4];  Value P14_37148 = c[0]; 
(void)({ const Value t71284 = P14_37148; ({ Arr* t71285 = array(1); spread(t71285, get(q2_37139, NM(126), SITE(43979))); const Value t71285r = invoke(t71284, NM(539), SITE(43980), t71285->a, uint32_t(t71285->n)); keep(t71285); t71285r; }); });
(void)({ const Value t71286[] = {P14_37148, Value(({ Value t71287 = element(get(q2_37139, NM(126), SITE(43981)), 0.0); (num(t71287) - (num(element(get(q2_37139, NM(126), SITE(43982)), 2.0)) * 0.3)); })), Value((num(low9_37143) - 6.0))}; call(G.below_3639, undefined, t71286, uint32_t(3)); });
if (!equal(get(q2_37139, NM(794), SITE(43983)), Value(0.0))) {
(void)({ Arr* t71288 = array(5); t71288->push(P14_37148); t71288->push(({ const Value t71292 = ({ Value t71290; t71290 = ({ const Value t71291 = get(q2_37139, NM(794), SITE(43984)); if (t71291.none()) goto L71289; element(t71291, 1.0); }); L71289: t71290; }); !t71292.none() ? t71292 : Value((w_37142 - 5.0)); })); t71288->push(near13_37146); spread(t71288, (truthy(get(q2_37139, NM(794), SITE(43988))) ? listed({add(element(get(q2_37139, NM(794), SITE(43985)), 0.0), Value(4.0)), element(get(q2_37139, NM(794), SITE(43986)), 2.0), ({ const Value t71293 = element(get(q2_37139, NM(794), SITE(43987)), 3.0); truthy(t71293) ? t71293 : TX(1446); })}) : listed({Value(17.0), Value(12.0), TX(1446)}))); t71288->push(Value(true)); const Value t71288r = call(G.ears2_3641, undefined, t71288->a, uint32_t(t71288->n)); keep(t71288); t71288r; });
}
(void)({ const Value t71294 = P14_37148; ({ const Value t71295[] = {({ const Value t71296[] = {s2_37140}; call(G.shell2_3630, undefined, t71296, uint32_t(1)); })}; invoke(t71294, NM(181), SITE(43989), t71295, uint32_t(1)); }); });
bool own8_37149 = equal(({ Value t71298; t71298 = ({ const Value t71299 = get(q2_37139, NM(138), SITE(43990)); if (t71299.none()) goto L71297; element(t71299, 2.0); }); L71297: t71298; }), TX(1446));
if (own8_37149) {
(void)({ Arr* t71300 = array(2); t71300->push(P14_37148); spread(t71300, get(q2_37139, NM(138), SITE(43991))); const Value t71300r = call(G.bump2_6670, undefined, t71300->a, uint32_t(t71300->n)); keep(t71300); t71300r; });
}
(void)({ const Value t71301[] = {P14_37148, ({ const Value t71302[] = {s2_37140}; call(G.shell2_3630, undefined, t71302, uint32_t(1)); }), Value(function(w4569, "", 0, {q2_37139, P14_37148}, 2))}; call(G.inside9_3632, undefined, t71301, uint32_t(3)); });
(void)f4549(P14_37148, s2_37140, ({ const Value t71303 = get(q2_37139, NM(135), SITE(43992)); !t71303.none() ? t71303 : Value(1.0); }));
if (truthy(({ const Value t71304 = get(q2_37139, NM(138), SITE(43993)); !truthy(t71304) ? t71304 : Value(!own8_37149); }))) {
(void)({ Arr* t71305 = array(2); t71305->push(P14_37148); spread(t71305, get(q2_37139, NM(138), SITE(43994))); const Value t71305r = call(G.bump2_6670, undefined, t71305->a, uint32_t(t71305->n)); keep(t71305); t71305r; });
}
if (truthy(get(q2_37139, NM(740), SITE(43995)))) {
for (Walk t71306(get(q2_37139, NM(740), SITE(43996))); t71306.next();) { const Value t71307 = listOf(t71306.now()); Value x_37150 = element(t71307, 0.0); Value r_37151 = element(t71307, 2.0);
(void)({ const Value t71308[] = {P14_37148, x_37150, Value((num(low9_37143) - 0.4)), r_37151}; call(G.pipe2_3640, undefined, t71308, uint32_t(4)); });
}
}
if (truthy(get(q2_37139, NM(269), SITE(43997)))) {
{
Value v_37152 = get(q2_37139, NM(269), SITE(43998)); Value d_37153 = ({ Arr* t71309 = array(1); spread(t71309, v_37152); const Value t71309r = call(G.pan2_3627, undefined, t71309->a, uint32_t(t71309->n)); keep(t71309); t71309r; });
(void)({ Value t71312 = element(v_37152, 0.0); Value t71313 = ({ Value t71311 = element(v_37152, 2.0); add(t71311, ({ const Value t71310 = element(v_37152, 6.0); truthy(t71310) ? t71310 : Value(0.0); })); }); f4551(P14_37148, d_37153, t71312, t71313, get(q2_37139, NM(1802), SITE(43999))); });
(void)({ const Value t71314[] = {P14_37148, d_37153, Value(function(w4570, "", 0, {q2_37139, P14_37148, v_37152, Value(w_37142)}, 2))}; call(G.inside9_3632, undefined, t71314, uint32_t(3)); });
if (!equal(get(q2_37139, NM(408), SITE(44000)), Value(0.0))) {
{ Value y_37154 = add(element(v_37152, 0.0), Value(6.0));
for (; ({ Value t71316 = y_37154; less(t71316, Value((num(element(v_37152, 2.0)) - 4.0)), 0); }); (void)(y_37154 = add(y_37154, Value(4.2)))) {
(void)({ const Value t71317 = P14_37148; ({ const Value t71318[] = {glue({TX(1643), Value(((-num(element(v_37152, 1.0))) * 0.72)), TX(1), ({ const Value t71319[] = {y_37154}; call(G.N4_3622, undefined, t71319, uint32_t(1)); }), TX(2495), Value((num(element(v_37152, 1.0)) * 0.72)), TX(1), ({ const Value t71320[] = {y_37154}; call(G.N4_3622, undefined, t71320, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t71317, NM(183), SITE(44001), t71318, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_37139, NM(789), SITE(44002)))) {
(void)({ const Value t71321 = P14_37148; ({ const Value t71322[] = {glue({TX(2520), add(element(v_37152, 0.0), Value(1.0)), TX(2495), Value((num(element(v_37152, 1.0)) * 0.62)), TX(1), add(element(v_37152, 0.0), Value(4.0))}), Value(1.1), TX(1424), Value(0.95)}; invoke(t71321, NM(183), SITE(44003), t71322, uint32_t(4)); }); });
}
}
}
(void)({ const Value t71323 = q2_37139; ({ const Value t71324[] = {P14_37148}; invoke(t71323, NM(533), SITE(44004), t71324, uint32_t(1)); }); });
if (truthy(get(q2_37139, NM(570), SITE(44005)))) {
(void)({ Arr* t71325 = array(2); t71325->push(P14_37148); spread(t71325, get(q2_37139, NM(570), SITE(44006))); const Value t71325r = call(G.plate4_6671, undefined, t71325->a, uint32_t(t71325->n)); keep(t71325); t71325r; });
}
(void)({ const Value t71326 = P14_37148; ({ const Value t71327[] = {({ const Value t71328[] = {s2_37140}; call(G.shell2_3630, undefined, t71328, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.55)}; invoke(t71326, NM(183), SITE(44007), t71327, uint32_t(4)); }); });
(void)({ Value t71330; t71330 = ({ const Value t71331 = q2_37139; const Value t71332 = get(t71331, NM(479), SITE(44008)); if (t71332.none()) goto L71329; ({ const Value t71333[] = {P14_37148, Value(1.0)}; call(t71332, t71331, t71333, uint32_t(2)); }); }); L71329: t71330; });
return undefined;
}
// rear 114663
Value w4579(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37175 = c.fn->held_()[0]; const Value low9_37179 = c.fn->held_()[1]; const Value s2_37176 = c.fn->held_()[2];  Value P14_37181 = c[0]; 
for (Walk t71505(get(q2_37175, NM(122), SITE(44081))); t71505.next();) { Value t_37182 = t71505.now();
(void)({ const Value t71506 = P14_37181; ({ Arr* t71507 = array(1); spread(t71507, t_37182); const Value t71507r = invoke(t71506, NM(539), SITE(44082), t71507->a, uint32_t(t71507->n)); keep(t71507); t71507r; }); });
}
if (truthy(element(get(q2_37175, NM(122), SITE(44083)), 0.0))) {
(void)({ const Value t71508[] = {P14_37181, Value(({ Value t71509 = element(element(get(q2_37175, NM(122), SITE(44084)), 0.0), 0.0); (num(t71509) - (num(element(element(get(q2_37175, NM(122), SITE(44085)), 0.0), 2.0)) * 0.3)); })), ({ const Value t71510 = get(q2_37175, NM(423), SITE(44086)); !t71510.none() ? t71510 : Value((num(low9_37179) - 8.0)); }), ({ const Value t71511 = get(q2_37175, NM(1288), SITE(44087)); !t71511.none() ? t71511 : Value(12.0); })}; call(G.below_3639, undefined, t71508, uint32_t(4)); });
}
if (truthy(get(q2_37175, NM(1665), SITE(44088)))) {
(void)({ Arr* t71512 = array(4); t71512->push(P14_37181); spread(t71512, ({ const Value t71513 = get(q2_37175, NM(1665), SITE(44089)); ({ const Value t71514[] = {Value(0.0), Value(4.0)}; invoke(t71513, NM(211), SITE(44090), t71514, uint32_t(2)); }); })); t71512->push(Value(true)); t71512->push(element(get(q2_37175, NM(1665), SITE(44091)), 4.0)); const Value t71512r = call(G.bigear_3670, undefined, t71512->a, uint32_t(t71512->n)); keep(t71512); t71512r; });
}
(void)({ Value t71516; t71516 = ({ const Value t71517 = q2_37175; const Value t71518 = get(t71517, NM(457), SITE(44092)); if (t71518.none()) goto L71515; ({ const Value t71519[] = {P14_37181, Value(1.0)}; call(t71518, t71517, t71519, uint32_t(2)); }); }); L71515: t71516; });
(void)({ const Value t71520 = P14_37181; ({ const Value t71521[] = {({ const Value t71522[] = {s2_37176}; call(G.shell2_3630, undefined, t71522, uint32_t(1)); }), get(q2_37175, NM(173), SITE(44093))}; invoke(t71520, NM(181), SITE(44094), t71521, uint32_t(2)); }); });
(void)({ const Value t71523[] = {P14_37181, ({ const Value t71524[] = {s2_37176}; call(G.shell2_3630, undefined, t71524, uint32_t(1)); }), Value(function(w4580, "", 0, {q2_37175, P14_37181}, 2))}; call(G.inside9_3632, undefined, t71523, uint32_t(3)); });
(void)f4549(P14_37181, s2_37176, ({ const Value t71525 = get(q2_37175, NM(135), SITE(44095)); !t71525.none() ? t71525 : Value(0.35); }));
(void)({ const Value t71526 = q2_37175; ({ const Value t71527[] = {P14_37181}; invoke(t71526, NM(533), SITE(44096), t71527, uint32_t(1)); }); });
(void)({ const Value t71528 = P14_37181; ({ const Value t71529[] = {({ const Value t71530[] = {s2_37176}; call(G.shell2_3630, undefined, t71530, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.5)}; invoke(t71528, NM(183), SITE(44097), t71529, uint32_t(4)); }); });
(void)({ Value t71532; t71532 = ({ const Value t71533 = q2_37175; const Value t71534 = get(t71533, NM(479), SITE(44098)); if (t71534.none()) goto L71531; ({ const Value t71535[] = {P14_37181, Value(1.0)}; call(t71534, t71533, t71535, uint32_t(2)); }); }); L71531: t71532; });
return undefined;
}
// moonFolk 132106
Value f4646(Value w_37537, Value a2_37538, Value b_37539, Value time_37540, Value hour_37541) { Globals& G = *now_; 
Value out10_37542 = Value(array()); Value T4_37543 = ({ const Value t72521 = get(({ const Value t72517 = w_37537; ({ const Value t72518[] = {Value((num(add(a2_37538, b_37539)) / 2.0))}; invoke(t72517, NM(87), SITE(44553), t72518, uint32_t(1)); }); }), NM(1288), SITE(44554)); truthy(t72521) ? t72521 : get(({ const Value t72519 = w_37537; ({ const Value t72520[] = {b_37539}; invoke(t72519, NM(87), SITE(44555), t72520, uint32_t(1)); }); }), NM(1288), SITE(44556)); }); double day17_37544 = (0.25 + ({ double t72524 = (0.75 * num(({ const Value t72522[] = {hour_37541, Value(5.5), Value(8.5)}; call(G.ease_223, undefined, t72522, uint32_t(3)); }))); (t72524 * (1.0 - num(({ const Value t72523[] = {hour_37541, Value(20.0), Value(24.0)}; call(G.ease_223, undefined, t72523, uint32_t(3)); })))); })); Value places2_37545 = ({ Arr* t72525 = array(2); spread(t72525, ({ const Value t72528 = ({ const Value t72526 = (truthy(T4_37543) ? get(T4_37543, NM(76), SITE(44557)) : Value(array())); ({ const Value t72527[] = {Value(function(w4647, "", 1, {b_37539, a2_37538}, 2))}; invoke(t72526, NM(52), SITE(44558), t72527, uint32_t(1)); }); }); ({ const Value t72529[] = {Value(function(w4648, "", 1, {w_37537}, 2))}; invoke(t72528, NM(16), SITE(44559), t72529, uint32_t(1)); }); })); spread(t72525, ({ const Value t72531 = ({ const Value t72530[] = {w_37537, a2_37538, b_37539}; call(G.domesNear_2673, undefined, t72530, uint32_t(3)); }); ({ const Value t72532[] = {Value(function(w4649, "", 1, {w_37537}, 2))}; invoke(t72531, NM(16), SITE(44560), t72532, uint32_t(1)); }); })); Value{t72525}; });
for (Walk t72533(places2_37545); t72533.next();) { const Value t72534 = listOf(t72533.now()); Value x_37549 = element(t72534, 0.0); Value y_37550 = element(t72534, 1.0); Value many4_37551 = element(t72534, 2.0); Value tram2_37552 = element(t72534, 3.0);
{ Box* f3_37553 = box(Value((std::floor((Jmax(num(a2_37538), num(x_37549)) / 60.0)) - 1.0)));
for (bool t72535 = false;; t72535 = true) { if (t72535) { f3_37553 = box(f3_37553->v); (f3_37553->v = Value((num(f3_37553->v) + 1.0)));
 } if (!((num(f3_37553->v) * 60.0) < (Jmin(num(b_37539), num(y_37550)) + 60.0))) break;
for (Walk t72536(listed({Value((-1.0)), Value(1.0)})); t72536.next();) { Value side7_37554 = t72536.now();
{
double e_37555 = (less(side7_37554, Value(0.0), 1) ? 40.0 : 0.0); double n3_37556 = std::floor(num(({ double t72540 = ({ double t72538 = (num(many4_37551) * day17_37544); (t72538 * (0.4 + (1.2 * num(({ const Value t72537[] = {get(w_37537, NM(106), SITE(44561)), Value((7840.0 + e_37555)), f3_37553->v}; call(G.hash_224, undefined, t72537, uint32_t(3)); }))))); }); add(Value(t72540), ({ const Value t72539[] = {get(w_37537, NM(106), SITE(44562)), Value((7841.0 + e_37555)), f3_37553->v}; call(G.hash_224, undefined, t72539, uint32_t(3)); })); })));
{ Box* j_37557 = box(Value(0.0));
for (bool t72541 = false;; t72541 = true) { if (t72541) { j_37557 = box(j_37557->v); (j_37557->v = Value((num(j_37557->v) + 1.0)));
 } if (!less(j_37557->v, Value(n3_37556), 0)) break;
{
double L3_37559 = (40.0 + (90.0 * Jpow(num(f4650(0.0, w_37537, e_37555, f3_37553, j_37557)), 2.0))); double x02_37560 = (({ double t72542 = (num(f3_37553->v) * 60.0); (t72542 + (60.0 * num(f4650(1.0, w_37537, e_37555, f3_37553, j_37557)))); }) - (L3_37559 / 2.0)); double x12_37561 = (x02_37560 + L3_37559);
if (truthy(({ const Value t72547 = ({ const bool t72544 = (((less(Value(x02_37560), x_37549, 0) || less(Value(x12_37561), y_37550, 1)) || less(Value(x12_37561), a2_37538, 0)) || less(Value(x02_37560), b_37539, 1)); t72544 ? Value(t72544) : lengthOf(({ const Value t72543[] = {w_37537, Value((x02_37560 - 4.0)), Value((x12_37561 + 4.0))}; call(G.locksNear_2646, undefined, t72543, uint32_t(3)); }), SITE(44563)); }); truthy(t72547) ? t72547 : ({ const bool t72546 = less(side7_37554, Value(0.0), 1); !t72546 ? Value(t72546) : ({ const Value t72545[] = {w_37537, Value(x02_37560), Value(x12_37561)}; call(G.placeNear_322, undefined, t72545, uint32_t(3)); }); }); }))) {
continue;
}
double n1_37562 = std::floor((num(f4650(2.0, w_37537, e_37555, f3_37553, j_37557)) * 16.0)); bool kid3_37563 = (Jmod(n1_37562, 8.0) == 7.0); Value v_37564 = (kid3_37563 ? Value(1.1) : ({ const Value t72548[] = {Value(1.0), Value(1.5), f4650(3.0, w_37537, e_37555, f3_37553, j_37557)}; call(G.mix3_221, undefined, t72548, uint32_t(3)); })); double u_37565 = Jmod(({ double t72549 = ((num(time_37540) * num(v_37564)) / L3_37559); (t72549 + (num(f4650(4.0, w_37537, e_37555, f3_37553, j_37557)) * 2.0)); }), 2.0); double dir_37566 = ((u_37565 < 1.0) ? 1.0 : (-1.0)); double X_37567 = (x02_37560 + (L3_37559 * ((u_37565 < 1.0) ? u_37565 : (2.0 - u_37565)))); Value m3_37568 = f4650(5.0, w_37537, e_37555, f3_37553, j_37557); double z_37569 = (truthy(({ const Value t72550 = tram2_37552; !truthy(t72550) ? t72550 : Value(less(side7_37554, Value(0.0), 0)); })) ? (less(m3_37568, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_37568))) : (50.4 + (4.0 * (num(m3_37568) - 0.7)))) : (41.0 + (9.5 * num(m3_37568)))); double id_37570 = num(({ Value t72552 = ({ double t72551 = (num(f3_37553->v) * 16.0); add(Value(t72551), j_37557->v); }); add(t72552, Value((less(side7_37554, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_37567), a2_37538, 0) || less(Value(X_37567), b_37539, 1))) {
continue;
}
double walk5_37572 = ((((Jmod(u_37565, 1.0) * L3_37559) / (0.72 * (kid3_37563 ? 0.66 : 1.0))) * M_PI) + (num(f4650(6.0, w_37537, e_37555, f3_37553, j_37557)) * 6.0));
(void)f4651(X_37567, z_37569, made(SHAPE(668), {Value(n1_37562), Value(walk5_37572), TX(62)}), side7_37554, w_37537, out10_37542, id_37570, dir_37566);
if (less(f4650(7.0, w_37537, e_37555, f3_37553, j_37557), Value(0.72), 1)) {
(void)f4651((X_37567 - (dir_37566 * 0.2)), (z_37569 + 0.75), made(SHAPE(669), {Value(Jmod((n1_37562 + 5.0), 16.0)), Value((walk5_37572 + 1.1)), TX(62), Value((id_37570 + 0.5))}), side7_37554, w_37537, out10_37542, id_37570, dir_37566);
}
}
} }
}
}
} }
}
return out10_37542;
}
// cheese2 152462
Value f4935(Value s2_39025, Value x_39026, Value D9_38972) { 
Value r_39027 = get(get(x_39026, NM(181), SITE(47017)), NM(63), SITE(47018));
(void)({ const double t75616 = 0.0; set(get(x_39026, NM(181), SITE(47019)), NM(1991), Value(t75616), SITE(47020)); t75616; });
if (equal(r_39027, ({ 0.0; undefined; }))) {
(void)({ const Value t75617 = D9_38972; ({ const Value t75618[] = {s2_39025, TX(2972)}; invoke(t75617, NM(476), SITE(47021), t75618, uint32_t(2)); }); });
} else {
if (less(r_39027, Value(0.0), 1)) {
{
(void)({ const Value t75619 = D9_38972; ({ const Value t75620[] = {s2_39025, TX(2973), TX(2974)}; invoke(t75619, NM(934), SITE(47022), t75620, uint32_t(3)); }); });
(void)({ const Value t75621 = D9_38972; ({ const Value t75622[] = {s2_39025, TX(2975), TX(2779)}; invoke(t75621, NM(476), SITE(47023), t75622, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t75623 = D9_38972; ({ const Value t75624[] = {s2_39025, Value((-18.0)), TX(2768)}; invoke(t75623, NM(861), SITE(47024), t75624, uint32_t(3)); }); });
(void)({ const Value t75625 = D9_38972; ({ const Value t75626[] = {s2_39025, TX(2976), TX(2747)}; invoke(t75625, NM(476), SITE(47025), t75626, uint32_t(3)); }); });
}
}
}
return undefined;
}
// q2 152849
Value f4982(Value wear4_39165, Value s2_39163) { Globals& G = *now_; 
return ({ const Value t75999[] = {Value(({ double t76001 = (100.0 - (num(wear4_39165) * num(({ const Value t76000[] = {s2_39163, Value(35.0), Value(85.0)}; call(G.between5_4605, undefined, t76000, uint32_t(3)); })))); (t76001 - (5.0 * f4967(s2_39163))); })), Value(12.0), Value(97.0)}; call(G.clamp29_4595, undefined, t75999, uint32_t(3)); });
}
// dnf 152987
Value f4989(Value x_39213) { 
return ({ const bool t76116 = looseEqual(get(x_39213, NM(2047), SITE(47482)), null); t76116 ? Value(t76116) : get(x_39213, NM(922), SITE(47483)); });
}
// function 154678
Value w5100(const Call& c) { (void)c;   const Value q2_39556 = c.fn->held_()[0];  Value g_39584 = c[0]; 
return Value(!equal(g_39584, get(q2_39556, NM(236), SITE(48656))));
}
// function 155342
Value w5156(const Call& c) { (void)c;     Value p_39831 = c[0]; 
return Value((less(get(p_39831, NM(2148), SITE(49930)), Value(2.0), 1) || less(get(p_39831, NM(927), SITE(49931)), Value(4.0), 0)));
}
// function 156579
Value w5264(const Call& c) { (void)c;     Value p2_40183 = c[0]; 
return ({ const Value t79606 = p2_40183; ({ const Value t79607[] = {Value(0.26), Value(0.72), Value(function(w5265, "", 1, {}, 2)), Value(0.05)}; invoke(t79606, NM(431), SITE(50680), t79607, uint32_t(4)); }); });
}
// function 157514
Value w5340(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40437 = c.fn->held_()[0];  Value p2_40443 = c[0]; 
return ({ const Value t80147[] = {p2_40443, made(SHAPE(854), {Value(less(t_40437, Value(1.0), 1))})}; call(G.pan_1550, undefined, t80147, uint32_t(2)); });
}
// function 158883
Value w5465(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40897 = c[0]; 
return ({ const Value t81336[] = {p3_40897}; call(G.silencer_1517, undefined, t81336, uint32_t(1)); });
}
// blanket 160240
Value f5562(Value p_41165, Value w_41166, Value h4_41167, Value u_41168, double x_41169, double y_41170, Value t_41171) { Globals& G = *now_; 
Value P14_41172 = listed({listed({Value(((-num(w_41166)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_41166)) - 0.06)), Value((num(h4_41167) * 0.5))}), listed({Value(((-num(w_41166)) + 0.02)), Value((num(h4_41167) * 0.9))}), listed({Value(((-num(w_41166)) * 0.45)), add(h4_41167, Value(0.015))}), listed({Value(0.0), add(h4_41167, Value(0.03))}), listed({Value((num(w_41166) * 0.5)), add(h4_41167, Value(0.01))}), listed({Value((num(w_41166) - 0.02)), Value((num(h4_41167) * 0.88))}), listed({add(w_41166, Value(0.07)), Value((num(h4_41167) * 0.45))}), listed({add(w_41166, Value(0.12)), Value(0.02)}), listed({Value((num(w_41166) * 0.6)), Value(0.05)}), listed({Value((num(w_41166) * 0.2)), Value(0.0)}), listed({Value(((-num(w_41166)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_41166)) * 0.7)), Value(0.01)})}); Value n3_41173 = lengthOf(P14_41172, SITE(52151)); Value Q2_41174 = ({ const Value t82266 = P14_41172; ({ const Value t82267[] = {Value(function(w5563, "", 2, {u_41168, n3_41173, Value(x_41169), t_41171, Value(y_41170)}, 2))}; invoke(t82266, NM(16), SITE(52152), t82267, uint32_t(1)); }); });
(void)({ const Value t82268 = p_41165; ({ const Value t82269[] = {Q2_41174, TX(4353), G.INK13_5082, Value(0.012)}; invoke(t82268, NM(221), SITE(52153), t82269, uint32_t(4)); }); });
if (less(u_41168, Value(0.5), 0)) {
{
(void)({ const Value t82270 = get(p_41165, NM(7), SITE(52154)); invoke(t82270, NM(31), SITE(52155), nullptr, uint32_t(0)); });
(void)({ const Value t82271 = get(p_41165, NM(7), SITE(52156)); const Value t82273 = get(t82271, NM(45), SITE(52157)); const double t82274 = (num(t82273) * (1.0 - (num(u_41168) * 2.0))); set(t82271, NM(45), Value(t82274), SITE(52158)); t82274; });
for (Walk t82275(listed({listed({Value(1.0), Value(7.0), TX(4354)}), listed({Value(0.0), Value(8.0), TX(4061)})})); t82275.next();) { const Value t82276 = listOf(t82275.now()); Value i_41181 = element(t82276, 0.0); Value j_41182 = element(t82276, 1.0); Value c2_41183 = element(t82276, 2.0);
(void)({ const Value t82277 = p_41165; ({ const Value t82278[] = {listed({element(Q2_41174, i_41181), ({ const Value t82279 = element(Q2_41174, (equal(i_41181, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t82280[] = {Value(function(w5564, "", 2, {Q2_41174, i_41181, j_41182}, 2))}; invoke(t82279, NM(16), SITE(52159), t82280, uint32_t(1)); }); }), element(Q2_41174, j_41182)}), c2_41183, Value(0.03)}; invoke(t82277, NM(183), SITE(52160), t82278, uint32_t(3)); }); });
}
for (Walk t82281(listed({Value(3.0), Value(5.0)})); t82281.next();) { Value i_41186 = t82281.now();
(void)({ const Value t82282 = p_41165; ({ const Value t82283[] = {listed({element(Q2_41174, i_41186), listed({Value((num(element(element(Q2_41174, i_41186), 0.0)) * 1.1)), Value((num(element(element(Q2_41174, i_41186), 1.0)) * 0.35))})}), TX(4355), Value(0.02)}; invoke(t82282, NM(183), SITE(52161), t82283, uint32_t(3)); }); });
}
(void)({ const Value t82284 = p_41165; ({ const Value t82285[] = {TX(4356), Value(0.0), Value((num(h4_41167) * 0.3)), Value(0.085), TX(4354), TX(11), Value(600.0)}; invoke(t82284, NM(122), SITE(52162), t82285, uint32_t(7)); }); });
(void)({ const Value t82286 = get(p_41165, NM(7), SITE(52163)); invoke(t82286, NM(38), SITE(52164), nullptr, uint32_t(0)); });
}
}
{ double i_41187 = 0.0;
for (; (i_41187 < 6.0); (i_41187 = (i_41187 + 1.0))) {
(void)({ const Value t82288 = p_41165; ({ const Value t82289[] = {listed({listed({Value(({ double t82290 = (num(element(element(Q2_41174, 8.0), 0.0)) - 0.02); (t82290 - (i_41187 * 0.03)); })), element(element(Q2_41174, 8.0), 1.0)}), listed({Value(({ double t82291 = (num(element(element(Q2_41174, 8.0), 0.0)) - 0.02); (t82291 - (i_41187 * 0.03)); })), Value((num(element(element(Q2_41174, 8.0), 1.0)) - 0.03))})}), TX(4354), Value(0.008)}; invoke(t82288, NM(183), SITE(52165), t82289, uint32_t(3)); }); });
} }
return undefined;
}
// view 160946
Value w5626(const Call& c) { (void)c;   const bool v_41347 = truthy(c.fn->held_()[0]); const Value G16_41346 = c.fn->held_()[1]; const Value P14_41345 = c.fn->held_()[2];  Value t_41355 = c[0]; 
return ((v_41347 && less(t_41355, Value(7.0), 1)) ? listed({Value((num(get(G16_41346, NM(1910), SITE(52405))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P14_41345, NM(128), SITE(52406)), Value(1.15), Value(1.35)}));
}
// function 161487
Value w5760(const Call& c) { Globals& G = *now_; (void)c;   const double from3_41834 = num(c.fn->held_()[0]);  Value n4_41839 = c[0]; 
return listed({Value(((from3_41834 + 0.02) + (num(n4_41839) * G.NUT2_5144))), (less(n4_41839, Value(4.0), 0) ? TX(4492) : TX(4491))});
}
// live 170282
Value w6000(const Call& c) { (void)c;   const double held5_42830 = num(c.fn->held_()[0]);  Value p_42836 = c[0]; Value t_42837 = c[1]; Value q2_42838 = c[2]; 
(void)({ const Value t85448 = p_42836; ({ const Value t85449[] = {Value(4.45), Value(0.12), Value(function(w6001, "", 1, {}, 2)), Value((truthy(held5_42830) ? (-0.05) : 0.34))}; invoke(t85448, NM(431), SITE(54317), t85449, uint32_t(4)); }); });
(void)({ const Value t85450 = q2_42838; ({ const Value t85451[] = {p_42836, t_42837, TX(2953), Value(2.55), (truthy(held5_42830) ? made(SHAPE(1034), {TX(60), Value(1.0)}) : made(SHAPE(1035), {TX(629), TX(629), Value(1.0)}))}; invoke(t85450, NM(1971), SITE(54318), t85451, uint32_t(5)); }); });
return undefined;
}
// loadCar 172569
Value f6017(Value car3_42884) { Globals& G = *now_; 
Value t_42885 = get(G.host3_5560, NM(937), SITE(54467)); bool on13_42886 = ((({ Value t85612 = get(G.S36_5579, NM(2316), SITE(54468)); equal(t85612, get(G.S36_5579, NM(110), SITE(54469))); }) && less(get(t_42885, NM(2317), SITE(54470)), Value(0.0), 1)) && less(get(t_42885, NM(1834), SITE(54471)), Value(0.0), 1));
if (truthy(({ const bool t85614 = ({ Value t85613 = get(G.S36_5579, NM(2316), SITE(54472)); !equal(t85613, ({ 0.0; undefined; })); }); !t85614 ? Value(t85614) : get(t_42885, NM(2318), SITE(54473)); }))) {
(void)({ Value t85617 = get(G.S36_5579, NM(2315), SITE(54477)); Value t85618 = get(G.S36_5579, NM(2316), SITE(54478)); ({ const Value t85616 = listed({get(t_42885, NM(2318), SITE(54474)), ({ const Value t85615 = global(NM(511), SITE(54475)); invoke(t85615, NM(937), SITE(54476), nullptr, uint32_t(0)); })}); put(t85617, t85618, t85616); t85616; }); });
}
(void)f6021();
(void)({ const Value t85620 = ({ const Value t85619[] = {call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.toSim_4013, undefined, t85619, uint32_t(1)); }); ({ const Value t85621[] = {Value(function(w6018, "", 1, {}, 2))}; invoke(t85620, NM(21), SITE(54479), t85621, uint32_t(1)); }); });
(void)({ const Value t85622 = G.host3_5560; ({ const Value t85623[] = {TX(3087), made(SHAPE(1045), {get(get(car3_42884, NM(2112), SITE(54480)), NM(747), SITE(54481)), get(get(car3_42884, NM(2112), SITE(54482)), NM(299), SITE(54483))})}; invoke(t85622, NM(2313), SITE(54484), t85623, uint32_t(2)); }); });
bool out10_42887 = equal(get(G.S36_5579, NM(1017), SITE(54485)), TX(2780)); Value full_42888 = ((out10_42887 && !truthy(get(G.S36_5579, NM(1781), SITE(54489)))) ? ({ Obj* t85624 = object(2); copyInto(t85624, get(car3_42884, NM(2112), SITE(54486))); t85624->put(NM(441), ({ Value t85627 = G.S36_5579; ({ const Value t85626 = ({ const Value t85625[] = {car3_42884}; call(G.tankful_5601, undefined, t85625, uint32_t(1)); }); set(t85627, NM(2319), t85626, SITE(54487)); t85626; }); })); Value{t85624}; }) : get(car3_42884, NM(2112), SITE(54488)));
(void)({ const Value t85628 = G.host3_5560; ({ const Value t85629[] = {TX(4739), made(SHAPE(1047), {get(G.S36_5579, NM(110), SITE(54490)), Value(equal(get(G.S36_5579, NM(1017), SITE(54491)), TX(38))), ((out10_42887 && !truthy(get(G.S36_5579, NM(1781), SITE(54493)))) ? full_42888 : get(car3_42884, NM(2112), SITE(54492))), get(car3_42884, NM(518), SITE(54494)), get(car3_42884, NM(2301), SITE(54495)), get(car3_42884, NM(1430), SITE(54496)), f6016(get(G.S36_5579, NM(110), SITE(54497)))})}; invoke(t85628, NM(2313), SITE(54498), t85629, uint32_t(2)); }); });
(void)({ const Value t85630 = G.host3_5560; ({ const Value t85631[] = {TX(2725), made(SHAPE(1048), {Value(46.0), Value(double((equal(get(G.S36_5579, NM(1017), SITE(54499)), TX(2201)) && !truthy(get(G.S36_5579, NM(1781), SITE(54500))))))})}; invoke(t85630, NM(2313), SITE(54501), t85631, uint32_t(2)); }); });
(void)({ const bool t85632 = false; set(G.S36_5579, NM(2320), Value(t85632), SITE(54502)); t85632; });
if (truthy(({ const bool t85637 = on13_42886; t85637 ? Value(t85637) : ({ const Value t85636 = ({ Value t85634; t85634 = ({ const Value t85635 = get(G.S36_5579, NM(1781), SITE(54503)); if (t85635.none()) goto L85633; get(t85635, NM(336), SITE(54504)); }); L85633: t85634; }); !truthy(t85636) ? t85636 : Value(!truthy(get(get(get(G.S36_5579, NM(1781), SITE(54505)), NM(336), SITE(54506)), NM(457), SITE(54507)))); }); }))) {
(void)({ const Value t85638 = G.host3_5560; ({ const Value t85639[] = {TX(3170), made(SHAPE(1049), {Value(false)})}; invoke(t85638, NM(2313), SITE(54508), t85639, uint32_t(2)); }); });
} else {
if (({ Value t85640 = get(G.S36_5579, NM(2316), SITE(54509)); !equal(t85640, get(G.S36_5579, NM(110), SITE(54510))); })) {
(void)({ const Value t85641 = G.host3_5560; ({ const Value t85642[] = {TX(2662), made(SHAPE(61), {Value(false)})}; invoke(t85641, NM(2313), SITE(54511), t85642, uint32_t(2)); }); });
}
}
(void)({ Value t85644 = G.S36_5579; ({ const Value t85643 = get(G.S36_5579, NM(110), SITE(54512)); set(t85644, NM(2316), t85643, SITE(54513)); t85643; }); });
(void)({ Value t85647 = G.S36_5579; ({ const Value t85646 = ({ const Value t85645 = global(NM(1026), SITE(54514)); invoke(t85645, NM(937), SITE(54515), nullptr, uint32_t(0)); }); set(t85647, NM(2321), t85646, SITE(54516)); t85646; }); });
(void)({ const Value t85649 = ({ const Value t85648 = G.runs4_5831; invoke(t85648, NM(2322), SITE(54517), nullptr, uint32_t(0)); }); ({ const Value t85650[] = {Value(function(w6019, "", 1, {}, 2))}; invoke(t85649, NM(21), SITE(54518), t85650, uint32_t(1)); }); });
Value w_42889 = (truthy(get(G.S36_5579, NM(1781), SITE(54524))) ? ({ const Value t85651 = G.runs4_5831; invoke(t85651, NM(2012), SITE(54519), nullptr, uint32_t(0)); }) : ({ const bool t85653 = equal(get(get(G.S36_5579, NM(2323), SITE(54520)), NM(2324), SITE(54521)), Value(2.0)); !t85653 ? Value(t85653) : ({ Value t85652 = get(G.S36_5579, NM(2012), SITE(54522)); element(t85652, get(G.S36_5579, NM(110), SITE(54523))); }); }));
if (truthy(w_42889)) {
(void)({ const Value t85654 = w_42889; ({ const Value t85655[] = {Value(function(w6020, "", 2, {}, 2))}; invoke(t85654, NM(21), SITE(54525), t85655, uint32_t(1)); }); });
}
return undefined;
}
// function 172573
Value w6018(const Call& c) { Globals& G = *now_; (void)c;     const Value t85656 = listOf(c[0]); Value k_42890 = element(t85656, 0.0); Value v_42891 = element(t85656, 1.0); 
return ({ const Value t85657 = G.host3_5560; ({ const Value t85658[] = {TX(2725), made(SHAPE(1048), {k_42890, v_42891})}; invoke(t85657, NM(2313), SITE(54526), t85658, uint32_t(2)); }); });
}
// constructor 313
Value w6143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43242 = c[0]; Value onSize_43243 = c[1]; Value t87622 = c[2]; if (t87622.undef()) t87622 = G.LIVE_47; Value live3_43244 = t87622; 
(void)({ const Value t87623 = el2_43242; set(self, NM(324), t87623, SITE(56720)); t87623; });
(void)({ const Value t87624 = live3_43244; set(self, NM(787), t87624, SITE(56721)); t87624; });
(void)({ const Value t87627 = ({ const Value t87625 = el2_43242; ({ const Value t87626[] = {TX(19), live3_43244}; invoke(t87625, NM(41), SITE(56722), t87626, uint32_t(2)); }); }); set(self, NM(7), t87627, SITE(56723)); t87627; });
(void)({ const double t87629 = ({ const double t87628 = 0.0; set(self, NM(182), Value(t87628), SITE(56724)); t87628; }); set(self, NM(4), Value(t87629), SITE(56725)); t87629; });
(void)({ const Value t87630 = onSize_43243; set(self, NM(2455), t87630, SITE(56726)); t87630; });
(void)({ const Value t87632 = ({ const Value t87631[] = {Value(function(w6144, "", 0, {self}, 2))}; construct(global(NM(2456), SITE(56727)), t87631, uint32_t(1)); }); set(self, NM(802), t87632, SITE(56728)); t87632; });
(void)({ const Value t87633 = get(self, NM(802), SITE(56729)); ({ const Value t87634[] = {el2_43242}; invoke(t87633, NM(2457), SITE(56730), t87634, uint32_t(1)); }); });
(void)({ const Value t87635 = self; invoke(t87635, NM(2458), SITE(56731), nullptr, uint32_t(0)); });
return self;
}
// metric 477
Value w6160(const Call& c) { (void)c;     Value car3_43302 = c[0]; 
return listed({listed({TX(2652), listed({listed({TX(2702), TX(2661), TX(2662), Value(0.0), get(car3_43302, NM(2302), SITE(56925))}), listed({TX(5035), TX(2664), TX(2665), Value(0.0), get(car3_43302, NM(2303), SITE(56926)), Value(0.0), Value(0.0), Value(((-num(get(car3_43302, NM(2303), SITE(56927)))) * 0.3))}), listed({TX(5036), TX(5037), TX(5038), Value(1.0), Value((equal(get(car3_43302, NM(2016), SITE(56928)), TX(3021)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(5039), TX(5040), TX(5038), Value(0.0), get(car3_43302, NM(2304), SITE(56929))}), listed({TX(5041), TX(5042), TX(4808), Value(0.0), Value((equal(get(car3_43302, NM(2016), SITE(56930)), TX(3021)) ? 130.0 : 300.0))}), listed({TX(5043), TX(5044), TX(5045), Value(1.0), Value(40.0)}), listed({TX(5046), TX(5047), TX(4808), Value(1.0), Value(50.0)}), listed({TX(4235), TX(5048), TX(4235), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(5049), ({ Arr* t87805 = array(6); t87805->push((equal(get(car3_43302, NM(2016), SITE(56934)), TX(3021)) ? listed({TX(1211), TX(5050), TX(1211), Value(2.0), Value(1.1)}) : listed({TX(4895), TX(5051), TX(4895), Value(2.0), Value((num(get(car3_43302, NM(1908), SITE(56931))) * 1.8)), Value((num(get(car3_43302, NM(1908), SITE(56932))) * 1.12)), Value((num(get(car3_43302, NM(1908), SITE(56933))) * 1.35))}))); spread(t87805, (equal(get(car3_43302, NM(2016), SITE(56935)), TX(2719)) ? listed({listed({TX(5052), TX(5053), TX(5054), Value(0.0), Value(170.0)})}) : Value(array()))); t87805->push(listed({TX(2482), TX(5055), TX(5056), Value(0.0), Value((num(get(car3_43302, NM(2302), SITE(56936))) * 1.25))})); t87805->push(listed({TX(40), TX(5057), TX(5056), Value(1.0), Value((num(get(car3_43302, NM(2302), SITE(56937))) * 0.09))})); t87805->push(listed({TX(5058), TX(5059), TX(4981), Value(1.0), ({ const Value t87809 = ({ Value t87807; t87807 = ({ const Value t87808 = get(car3_43302, NM(518), SITE(56938)); if (t87808.none()) goto L87806; get(t87808, NM(288), SITE(56939)); }); L87806: t87807; }); truthy(t87809) ? t87809 : Value(60.0); })})); spread(t87805, (less(({ Value t87811; t87811 = ({ const Value t87812 = get(car3_43302, NM(2112), SITE(56940)); if (t87812.none()) goto L87810; get(t87812, NM(2046), SITE(56941)); }); L87810: t87811; }), Value(0.0), 1) ? listed({listed({TX(814), TX(5060), TX(4808), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t87805}; })}), listed({TX(3218), ({ const Value t87813 = listed({listed({TX(5061), TX(5062), TX(4958), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(5063), TX(5064), TX(4958), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(5065), TX(5066), TX(5038), Value(1.0), Value(7.0)}), listed({TX(5067), TX(5068), TX(4958), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t87814[] = {Value(function(w6161, "", 1, {car3_43302}, 2))}; invoke(t87813, NM(52), SITE(56942), t87814, uint32_t(1)); }); })}), listed({TX(5069), listed({listed({TX(5070), TX(5071), TX(5072), Value(0.0), get(car3_43302, NM(2306), SITE(56943))}), listed({TX(2741), TX(5073), TX(4808), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(5074), TX(4840), TX(4958), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(5075), TX(5076), TX(5077), Value(0.0), get(car3_43302, NM(1839), SITE(56944))}), listed({TX(5078), TX(5079), TX(5080), Value(0.0), Value(900.0)})})}), listed({TX(5081), listed({listed({TX(1356), TX(5082), TX(1356), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(5083), TX(5084), TX(4958), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(5085), TX(5086), TX(4958), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(3087), TX(5087), TX(4808), Value(0.0), Value(100.0)})})})});
}
// function 519
Value w6170(const Call& c) { (void)c;     Value c2_43329 = c[0]; 
return made(SHAPE(570), {c2_43329});
}
// live 2496
Value w6370(const Call& c) { (void)c; Value self = c.self;  const Value water5_43687 = c.fn->held_()[0]; const Value clamp52_43684 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2];  Value p_44526 = c[0]; Value S37_44527 = c[1]; Value D9_44528 = c[2]; Value v_44529 = c[3]; 
Value t_44530 = get(v_44529, NM(122), SITE(58848)); Value N8_44531 = TX(5612); Value R02_44532 = TX(5613); Value off3_44533 = TX(5614); Value on13_44534 = listed({Value(!!truthy(get(t_44530, NM(2517), SITE(58849)))), ({ const Value t90683 = get(v_44529, NM(101), SITE(58850)); !truthy(t90683) ? t90683 : Value(less(({ const Value t90682 = get(t_44530, NM(2510), SITE(58851)); !t90682.none() ? t90682 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t90685 = get(v_44529, NM(101), SITE(58852)); !truthy(t90685) ? t90685 : Value(less(({ const Value t90684 = get(t_44530, NM(2476), SITE(58853)); truthy(t90684) ? t90684 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t90686 = get(self, NM(171), SITE(58854)); ({ const Value t90687[] = {Value(function(w6371, "", 2, {p_44526, v_44529, on13_44534}, 2))}; invoke(t90686, NM(21), SITE(58855), t90687, uint32_t(1)); }); });
(void)({ const Value t90688 = p_44526; ({ const Value t90689[] = {get(v_44529, NM(897), SITE(58856)), Value(110.0), Value(39.0), Value(21.0), R02_44532, off3_44533, made(SHAPE(1141), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t90688, NM(2511), SITE(58857), t90689, uint32_t(7)); }); });
(void)({ const Value t90690 = p_44526; ({ const Value t90691[] = {(truthy(get(v_44529, NM(101), SITE(58859))) ? Value(Jround(num(({ const Value t90692 = get(t_44530, NM(2375), SITE(58858)); !t90692.none() ? t90692 : Value(0.0); })))) : TX(2)), Value((-44.0)), Value((-62.0)), Value(15.0), R02_44532, off3_44533, made(SHAPE(1141), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t90690, NM(2511), SITE(58860), t90691, uint32_t(7)); }); });
(void)({ const Value t90693 = p_44526; ({ const Value t90694[] = {get(v_44529, NM(35), SITE(58861)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t90695 = v_44529; ({ const Value t90696[] = {R02_44532, TX(5615)}; invoke(t90695, NM(239), SITE(58862), t90696, uint32_t(2)); }); }), off3_44533, made(SHAPE(1142), {Value(20.0), Value(0.08)})}; invoke(t90693, NM(2511), SITE(58863), t90694, uint32_t(7)); }); });
(void)({ const Value t90697 = p_44526; ({ const Value t90698[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t90699[] = {t_44530}; call(water5_43687, undefined, t90699, uint32_t(1)); }), TX(5616)}; invoke(t90697, NM(2509), SITE(58864), t90698, uint32_t(7)); }); });
(void)({ const Value t90700 = p_44526; ({ const Value t90701[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t90702[] = {Value((num(({ const Value t90703 = get(t_44530, NM(2476), SITE(58865)); truthy(t90703) ? t90703 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp52_43684, undefined, t90702, uint32_t(3)); }), TX(5616)}; invoke(t90700, NM(2509), SITE(58866), t90701, uint32_t(7)); }); });
(void)({ const Value t90704 = p_44526; ({ const Value t90705[] = {Value((-120.0)), Value((-30.0)), ({ const Value t90706[] = {Value(((-60.0) + (240.0 * num(({ const Value t90707[] = {Value((num((truthy(get(v_44529, NM(101), SITE(58868))) ? ({ const Value t90708 = get(t_44530, NM(1908), SITE(58867)); truthy(t90708) ? t90708 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp52_43684, undefined, t90707, uint32_t(3)); })))))}; call(clk2_43682, undefined, t90706, uint32_t(1)); }), TX(5171), Value(44.0), Value(4.0), N8_44531, Value(9.0)}; invoke(t90704, NM(549), SITE(58869), t90705, uint32_t(8)); }); });
(void)({ const Value t90709 = p_44526; ({ const Value t90710[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5617)}; invoke(t90709, NM(231), SITE(58870), t90710, uint32_t(4)); }); });
(void)({ const Value t90711 = p_44526; ({ const Value t90712[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(5228)}; invoke(t90711, NM(47), SITE(58871), t90712, uint32_t(5)); }); });
(void)({ const Value t90713 = p_44526; ({ const Value t90714[] = {Value(76.0), Value(2.0), ({ const Value t90715 = p_44526; ({ const Value t90716[] = {S37_44527, get(v_44529, NM(0), SITE(58872))}; invoke(t90715, NM(1383), SITE(58873), t90716, uint32_t(2)); }); }), TX(5171), Value(76.0), Value(6.0), N8_44531, Value(15.0)}; invoke(t90713, NM(549), SITE(58874), t90714, uint32_t(8)); }); });
(void)({ const Value t90717 = p_44526; ({ const Value t90718[] = {Value(76.0), Value(2.0), Value(14.0), TX(5617)}; invoke(t90717, NM(231), SITE(58875), t90718, uint32_t(4)); }); });
(void)({ const Value t90719 = p_44526; ({ const Value t90720[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(5228)}; invoke(t90719, NM(47), SITE(58876), t90720, uint32_t(5)); }); });
return undefined;
}
// cell 3847
Value w6450(const Call& c) { (void)c;     Value p_45025 = c[0]; Value x_45026 = c[1]; Value y_45027 = c[2]; Value h4_45028 = c[3]; Value c2_45029 = c[4]; Value w_45030 = c[5]; 
double q2_45031 = (num(h4_45028) / 2.0);
(void)({ const Value t91835 = c2_45029; set(get(p_45025, NM(7), SITE(59511)), NM(158), t91835, SITE(59512)); t91835; });
(void)({ const Value t91836 = w_45030; set(get(p_45025, NM(7), SITE(59513)), NM(162), t91836, SITE(59514)); t91836; });
(void)({ const Value t91837 = get(p_45025, NM(7), SITE(59515)); ({ const Value t91838[] = {Value((num(x_45026) - (q2_45031 * 0.9))), Value((num(y_45027) - (q2_45031 * 0.4))), Value((q2_45031 * 1.8)), Value((q2_45031 * 1.1))}; invoke(t91837, NM(361), SITE(59516), t91838, uint32_t(4)); }); });
for (Walk t91839(listed({Value((-1.0)), Value(1.0)})); t91839.next();) { Value m3_45032 = t91839.now();
{
(void)({ const Value t91840 = p_45025; ({ const Value t91841[] = {c2_45029, w_45030, add(x_45026, Value(((num(m3_45032) * q2_45031) * 0.5))), Value((num(y_45027) - (q2_45031 * 0.4))), add(x_45026, Value(((num(m3_45032) * q2_45031) * 0.5))), Value((num(y_45027) - (q2_45031 * 0.7)))}; invoke(t91840, NM(48), SITE(59517), t91841, uint32_t(6)); }); });
(void)({ const Value t91842 = p_45025; ({ const Value t91843[] = {c2_45029, w_45030, Value((num(add(x_45026, Value(((num(m3_45032) * q2_45031) * 0.5)))) - (q2_45031 * 0.2))), add(y_45027, Value((q2_45031 * 0.15))), add(add(x_45026, Value(((num(m3_45032) * q2_45031) * 0.5))), Value((q2_45031 * 0.2))), add(y_45027, Value((q2_45031 * 0.15)))}; invoke(t91842, NM(48), SITE(59518), t91843, uint32_t(6)); }); });
}
}
(void)({ const Value t91844 = p_45025; ({ const Value t91845[] = {c2_45029, w_45030, add(x_45026, Value((q2_45031 * 0.5))), Value((num(y_45027) - (q2_45031 * 0.05))), add(x_45026, Value((q2_45031 * 0.5))), add(y_45027, Value((q2_45031 * 0.35)))}; invoke(t91844, NM(48), SITE(59519), t91845, uint32_t(6)); }); });
return undefined;
}
// bowl 4186
Value w6486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45283 = c[0]; Value py2_45284 = c[1]; Value r_45285 = c[2]; Value c0_45286 = c[3]; Value c1_45287 = c[4]; 
Value g_45288 = ({ const Value t92235 = get(self, NM(7), SITE(59790)); ({ const Value t92236[] = {px3_45283, Value((num(py2_45284) - (num(r_45285) * 0.3))), Value((num(r_45285) * 0.1)), px3_45283, py2_45284, r_45285}; invoke(t92235, NM(42), SITE(59791), t92236, uint32_t(6)); }); });
(void)({ const Value t92237 = g_45288; ({ const Value t92238[] = {Value(0.0), c0_45286}; invoke(t92237, NM(43), SITE(59792), t92238, uint32_t(2)); }); });
(void)({ const Value t92239 = g_45288; ({ const Value t92240[] = {Value(1.0), c1_45287}; invoke(t92239, NM(43), SITE(59793), t92240, uint32_t(2)); }); });
(void)({ const Value t92241 = self; ({ const Value t92242[] = {px3_45283, py2_45284, r_45285, g_45288}; invoke(t92241, NM(231), SITE(59794), t92242, uint32_t(4)); }); });
return undefined;
}
// place 6457
Value w6718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_46380 = c[0]; 
const Value t95569 = get(self, NM(77), SITE(61955)); needObject(t95569); Value w_46381 = get(t95569, NM(4), SITE(61956)); double h4_46382 = ({ Value t95571 = get(get(self, NM(77), SITE(61957)), NM(182), SITE(61958)); (num(t95571) - num(({ const Value t95570 = get(self, NM(30), SITE(61959)); truthy(t95570) ? t95570 : Value(0.0); }))); }); Value D9_46383 = get(self, NM(217), SITE(61960)); Value S37_46384 = get(self, NM(598), SITE(61961)); const Value t95573 = listOf((truthy(get(self, NM(30), SITE(61962))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t95572[] = {w_46381}; call(G.berth_71, undefined, t95572, uint32_t(1)); }))); Value sl_46385 = element(t95573, 0.0); Value sr_46386 = element(t95573, 1.0); double W8_46387 = ({ double t95575 = ((num(w_46381) - num(sl_46385)) - num(sr_46386)); (t95575 - (truthy(({ const Value t95574 = get(self, NM(30), SITE(61963)); truthy(t95574) ? t95574 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); })) ? (truthy(sl_46385) ? 16.0 : 8.0) : 0.0)); }); double small11_46388 = (truthy(({ const Value t95578 = ({ const Value t95577 = sl_46385; !truthy(t95577) ? t95577 : Value(less(w_46381, Value(380.0), 0)); }); !truthy(t95578) ? t95578 : Value((h4_46382 < 220.0)); })) ? (truthy(({ const Value t95576 = get(G.EYE_73, NM(1781), SITE(61965)); !truthy(t95576) ? t95576 : Value(less(get(G.HUD_63, NM(187), SITE(61966)), Value(0.0), 1)); })) ? Jmin(80.0, (num(get(G.HUD_63, NM(187), SITE(61964))) / 2.0)) : 80.0) : 118.0); double T4_46389 = 17.0; double B12_46390 = 16.0; Value ar_46391 = get(D9_46383, NM(2498), SITE(61967)); Value bar3_46392 = ({ const Value t95579 = get(D9_46383, NM(546), SITE(61968)); !t95579.none() ? t95579 : Value((less(ar_46391, Value(1.02), 2) ? 62.0 : (num(ar_46391) * 100.0))); });
double H6_46393 = Jmin((((h4_46382 - T4_46389) - B12_46390) - 2.0), (W8_46387 / num(ar_46391)));
Value edge5_46394 = ({ const Value t95581 = ({ const Value t95580 = get(G.EYE_73, NM(1781), SITE(61969)); !truthy(t95580) ? t95580 : Value(less(get(G.HUD_63, NM(187), SITE(61970)), Value(0.0), 1)); }); !truthy(t95581) ? t95581 : Value(!truthy(get(self, NM(30), SITE(61971)))); });
if (truthy(edge5_46394)) {
(void)(H6_46393 = ({ double t95582 = H6_46393; Jmin(t95582, (num(get(G.HUD_63, NM(187), SITE(61972))) / num(ar_46391))); }));
}
double up6_46396 = 0.0;
if ((((!truthy(row7_46380) && !truthy(get(self, NM(759), SITE(61973)))) && !truthy(({ const Value t95583 = edge5_46394; !truthy(t95583) ? t95583 : Value(less(get(G.HUD_63, NM(187), SITE(61974)), Value(W8_46387), 0)); }))) && ({ double t95584 = H6_46393; (t95584 < (W8_46387 / num(ar_46391))); }))) {
{
double G16_46404 = Jmin(((h4_46382 - B12_46390) - 3.0), (W8_46387 / num(ar_46391)));
if (({ double t95585 = (((num(bar3_46392) * G16_46404) / 200.0) + 48.0); (t95585 < Jmin(((W8_46387 / 2.0) + 2.0), Jmax(((G16_46404 * num(ar_46391)) / 2.0), small11_46388))); })) {
{
(void)(up6_46396 = 1.0);
(void)(H6_46393 = G16_46404);
}
}
}
}
if (((!truthy(get(D9_46383, NM(1752), SITE(61975))) && !truthy(get(D9_46383, NM(1949), SITE(61976)))) && !truthy(get(D9_46383, NM(49), SITE(61977))))) {
{
Value i_46405 = ({ const Value t95586[] = {get(get(self, NM(928), SITE(61978)), NM(110), SITE(61979))}; call(G.bodyOf_87, undefined, t95586, uint32_t(1)); }); Value P14_46406 = element(G.PAIR_141, i_46405); Value R3_46407 = (truthy(P14_46406) ? element(P14_46406, 2.0) : Value(({ double t95588 = (num(get(S37_46384, NM(126), SITE(61980))) * 1.17); (t95588 * num(({ const Value t95587 = element(G.CLEAN_140, i_46405); truthy(t95587) ? t95587 : Value(1.0); }))); }))); Value least_46408 = ({ Value t95589 = G.LEAST_143; element(t95589, (less(global(NM(10), SITE(61981)), Value(520.0), 2) ? 0.0 : 1.0)); }); double room8_46409 = std::floor(Jmin(Jmin((((h4_46382 - T4_46389) - B12_46390) - 2.0), W8_46387), num((truthy(edge5_46394) ? get(G.HUD_63, NM(187), SITE(61982)) : Value(W8_46387))))); Value both_46410 = (less(global(NM(10), SITE(61983)), Value(520.0), 2) ? Value(120.0) : least_46408); double two7_46411 = (truthy(P14_46406) ? Jmin(room8_46409, std::floor(((W8_46387 - 6.0) / 2.0))) : 0.0); double was_46412 = (({ double t95590 = (2.0 * num(R3_46407)); (t95590 * std::floor(H6_46393)); }) / 200.0); Value small__46413 = add(least_46408, Value((less(least_46408, Value(100.0), 0) ? 4.0 : 0.0)));
if ((less(Value(was_46412), small__46413, 0) || (less(Value(two7_46411), both_46410, 3) && (two7_46411 > (was_46412 * 1.12))))) {
{
double d_46414 = Jmin(210.0, (less(Value(two7_46411), both_46410, 3) ? two7_46411 : room8_46409)); double n3_46415 = (less(Value(two7_46411), both_46410, 3) ? 2.0 : 1.0); double wide4_46416 = ((d_46414 * n3_46415) + ((n3_46415 - 1.0) * 6.0)); double half6_46417 = Jmin(((W8_46387 / 2.0) + 2.0), (truthy(get(self, NM(759), SITE(61984))) ? small11_46388 : Jmax((wide4_46416 / 2.0), small11_46388))); double cx2_46418 = f6719(half6_46417, edge5_46394, sl_46385, w_46381, sr_46386); double top3_46419 = Jmax(0.0, Jround(((((h4_46382 - d_46414) - T4_46389) - B12_46390) / 2.0))); double cy2_46420 = ((top3_46419 + T4_46389) + (d_46414 / 2.0)); Value faces3_46421 = Value(array()); Value q2_46422 = ({ const Value t95591 = P14_46406; truthy(t95591) ? t95591 : listed({get(S37_46384, NM(7), SITE(61985)), get(S37_46384, NM(8), SITE(61986)), R3_46407}); });
{ double f3_46423 = 0.0;
for (; (f3_46423 < n3_46415); (f3_46423 = (f3_46423 + 1.0))) {
{
const Value t95595 = listOf(({ const Value t95593 = q2_46422; ({ const Value t95594[] = {Value((f3_46423 * 3.0))}; invoke(t95593, NM(211), SITE(61987), t95594, uint32_t(1)); }); })); Value a2_46424 = element(t95595, 0.0); Value b_46425 = element(t95595, 1.0); Value r_46426 = element(t95595, 2.0); double k2_46427 = ((d_46414 / 2.0) / num(r_46426)); double m3_46428 = (cx2_46418 + ((n3_46415 < 2.0) ? 0.0 : (((({ bool t95597 = ({ Value t95596 = element(q2_46422, 0.0); less(t95596, element(q2_46422, 3.0), 0); }); (t95597 == (f3_46423 == 0.0)); }) ? (-1.0) : 1.0) * (d_46414 + 6.0)) / 2.0)));
(void)({ const Value t95598 = faces3_46421; ({ const Value t95599[] = {made(SHAPE(1186), {Value((m3_46428 - (num(a2_46424) * k2_46427))), Value((cy2_46420 - (num(b_46425) * k2_46427))), Value(k2_46427), Value(m3_46428), Value(cy2_46420), Value((d_46414 / 2.0))})}; invoke(t95598, NM(2), SITE(61988), t95599, uint32_t(1)); }); });
}
} }
return made(SHAPE(1187), {Value(cx2_46418), Value(cy2_46420), get(element(faces3_46421, 0.0), NM(135), SITE(61989)), faces3_46421, Value(d_46414), Value(half6_46417), Value((truthy(get(self, NM(759), SITE(61990))) ? 0.0 : top3_46419)), Value((((top3_46419 + T4_46389) + d_46414) + B12_46390)), Value(W8_46387)});
}
}
}
}
(void)(H6_46393 = std::floor(H6_46393));
double all6_46397 = ({ double t95600 = (H6_46393 + B12_46390); (t95600 + (truthy(up6_46396) ? 1.0 : T4_46389)); }); double top2_46398 = Jmax(0.0, Jround(((h4_46382 - all6_46397) / 2.0))); double k_46399 = (H6_46393 / 200.0); double half5_46400 = Jmin(((W8_46387 / 2.0) + 2.0), (truthy(get(self, NM(759), SITE(61991))) ? small11_46388 : Jmax(((H6_46393 * num(ar_46391)) / 2.0), small11_46388)));
double cx_46401 = f6719(half5_46400, edge5_46394, sl_46385, w_46381, sr_46386); double cy_46402 = ({ double t95601 = (top2_46398 + (truthy(up6_46396) ? 1.0 : T4_46389)); (t95601 + (H6_46393 / 2.0)); });
return made(SHAPE(1187), {Value(cx_46401), Value(cy_46402), Value(k_46399), listed({made(SHAPE(1188), {Value(cx_46401), Value(cy_46402), Value(k_46399)})}), Value(H6_46393), Value(half5_46400), Value((truthy(get(self, NM(759), SITE(61992))) ? 0.0 : (truthy(up6_46396) ? Jmax(0.0, top2_46398) : top2_46398))), Value((({ double t95602 = (top2_46398 + (truthy(up6_46396) ? 1.0 : T4_46389)); (t95602 + H6_46393); }) + B12_46390)), Value(W8_46387)});
}
// put6 6785
double f6744(Value i_46580, Value p2_46581, Value few_46575, bool on13_46570, Value all6_46569, Value x_46566, double y_46573) { 
if (truthy(({ const Value t96065 = few_46575; !truthy(t96065) ? t96065 : Value(!truthy(({ const bool t96064 = on13_46570; !t96064 ? Value(t96064) : ({ const Value t96063 = element(i_46580, 1.0); truthy(t96063) ? t96063 : all6_46569; }); }))); }))) {
return 0.0;
}
(void)({ const Value t96068 = (truthy(({ const bool t96067 = on13_46570; !t96067 ? Value(t96067) : ({ const Value t96066 = element(i_46580, 1.0); truthy(t96066) ? t96066 : all6_46569; }); })) ? element(i_46580, 2.0) : TX(6318)); set(x_46566, NM(25), t96068, SITE(62515)); t96068; });
(void)({ const Value t96069 = x_46566; ({ const Value t96070[] = {element(i_46580, 0.0), p2_46581, Value(y_46573)}; invoke(t96069, NM(29), SITE(62516), t96070, uint32_t(3)); }); });
return 1.0;
}
// a2 7269
Value f6801(double f3_46824) { Globals& G = *now_; 
return ({ const Value t96448[] = {({ const Value t96449[] = {Value((-140.0)), Value(140.0), ({ const Value t96450[] = {Value(f3_46824)}; call(G.clamp3_148, undefined, t96450, uint32_t(1)); })}; call(G.mix2_149, undefined, t96449, uint32_t(3)); })}; call(G.rad_150, undefined, t96448, uint32_t(1)); });
}
// function 7985
Value w6887(const Call& c) { (void)c;     Value p_47256 = c[0]; Value q2_47257 = c[1]; 
return Value((num(p_47256) - num(q2_47257)));
}
// push 8093
Value w6909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_47284 = c[0]; 
(void)({ const Value t97626 = get(self, NM(608), SITE(63991)); ({ const Value t97627[] = {({ Obj* t97628 = object(3); t97628->put(NM(110), Value(({ const Value t97629 = self; const Value t97631 = get(t97629, NM(115), SITE(63992)); const double t97632 = (num(t97631) + 1.0); set(t97629, NM(115), Value(t97632), SITE(63993)); t97632; }))); t97628->put(NM(122), ({ const Value t97633 = global(NM(511), SITE(63994)); invoke(t97633, NM(937), SITE(63995), nullptr, uint32_t(0)); })); copyInto(t97628, o_47284); Value{t97628}; })}; invoke(t97626, NM(2), SITE(63996), t97627, uint32_t(1)); }); });
if (({ Value t97634 = lengthOf(get(self, NM(608), SITE(63997)), SITE(63998)); less(t97634, Value(G.MOST_197), 1); })) {
(void)({ const Value t97635 = get(self, NM(608), SITE(63999)); ({ const Value t97636[] = {Value(0.0), Value(({ Value t97637 = lengthOf(get(self, NM(608), SITE(64000)), SITE(64001)); (num(t97637) - G.MOST_197); }))}; invoke(t97635, NM(318), SITE(64002), t97636, uint32_t(2)); }); });
}
return undefined;
}
// vent 9593
Value w7047(const Call& c) { Globals& G = *now_; (void)c;     Value l_47974 = c[0]; 
Value was_47975 = G.list_342;
(void)(G.list_342 = l_47974);
(void)(G.last_343 = null);
return was_47975;
}
// function 10193
Value w7072(const Call& c) { (void)c;   const Value f3_48091 = c.fn->held_()[0];  Value i_48093 = c[0]; 
return ({ const Value t99228[] = {({ const Value t99229 = f3_48091; ({ const Value t99230[] = {i_48093, add(i_48093, Value(2.0))}; invoke(t99229, NM(211), SITE(65299), t99230, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(65298)), undefined, t99228, uint32_t(2)); });
}
// at 11338
Value w7133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48339 = c[0]; Value z_48340 = c[1]; 
if (((({ Value t99617 = get(self, NM(95), SITE(65641)); equal(t99617, ({ 0.0; undefined; })); }) || less(X_48339, get(self, NM(95), SITE(65642)), 0)) || less(X_48339, get(self, NM(96), SITE(65643)), 1))) {
(void)({ const Value t99618 = self; ({ const Value t99619[] = {X_48339, X_48339}; invoke(t99618, NM(74), SITE(65644), t99619, uint32_t(2)); }); });
}
for (Walk t99620(get(self, NM(183), SITE(65645))); t99620.next();) { Value b_48341 = t99620.now();
{
Value S37_48342 = ({ const Value t99621 = self; ({ const Value t99622[] = {b_48341, X_48339}; invoke(t99621, NM(347), SITE(65646), t99622, uint32_t(2)); }); });
if (truthy(({ const Value t99624 = ({ const Value t99623 = S37_48342; !truthy(t99623) ? t99623 : Value(less(z_48340, element(S37_48342, 0.0), 3)); }); !truthy(t99624) ? t99624 : Value(less(z_48340, element(S37_48342, 1.0), 2)); }))) {
return get(b_48341, NM(171), SITE(65647));
}
}
}
return null;
}
// function 11603
Value w7141(const Call& c) { (void)c;   const Value K_48355 = c.fn->held_()[0];  Value q2_48356 = c[0]; 
return ({ const Value t99649 = K_48355; ({ const Value t99650[] = {({ const Value t99651 = K_48355; ({ const Value t99652[] = {({ const Value t99653 = get(K_48355, NM(171), SITE(65670)); ({ const Value t99654[] = {q2_48356}; invoke(t99653, NM(267), SITE(65671), t99654, uint32_t(1)); }); }), get(get(K_48355, NM(171), SITE(65672)), NM(78), SITE(65673)), Value(0.14)}; invoke(t99651, NM(234), SITE(65674), t99652, uint32_t(3)); }); })}; invoke(t99649, NM(233), SITE(65675), t99650, uint32_t(1)); }); });
}
// over2 12780
Value w7247(const Call& c) { (void)c;     Value first3_48993 = c[0]; 
return Value(function(w7248, "", 9, {first3_48993}, 2));
}
// high4 13937
double f7342(double u_49622, Value i_49614) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_49622)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t102907[] = {get(i_49614, NM(106), SITE(67806)), Value(4.0), Value((u_49622 * 5.0))}; call(G.noise_225, undefined, t102907, uint32_t(3)); }))) * (1.0 - (u_49622 * u_49622))));
}
// wedding 14497
Value w7368(const Call& c) { Globals& G = *now_; (void)c;     Value K_49824 = c[0]; Value q2_49825 = c[1]; Value T4_49826 = c[2]; 
const Value t103597 = K_49824; needObject(t103597); Value c2_49827 = get(t103597, NM(128), SITE(68331));
double n3_49828 = 7.0;
(void)({ const Value t103598 = K_49824; ({ const Value t103599[] = {get(q2_49825, NM(77), SITE(68332)), get(q2_49825, NM(108), SITE(68333)), made(SHAPE(1257), {TX(6538), TX(6538), TX(79), Value(1.0)})}; invoke(t103598, NM(125), SITE(68334), t103599, uint32_t(3)); }); });
const Value t103602 = listOf(({ const Value t103600 = T4_49826; ({ const Value t103601[] = {add(get(q2_49825, NM(77), SITE(68335)), Value(0.8))}; invoke(t103600, NM(53), SITE(68336), t103601, uint32_t(1)); }); })); Value x_49829 = element(t103602, 0.0); Value y_49830 = element(t103602, 1.0); Value m3_49831 = get(T4_49826, NM(235), SITE(68337));
(void)({ const Value t103605 = ({ const Value t103603 = T4_49826; ({ const Value t103604[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t103603, NM(161), SITE(68338), t103604, uint32_t(1)); }); }); set(c2_49827, NM(25), t103605, SITE(68339)); t103605; });
(void)({ const Value t103606 = get(T4_49826, NM(239), SITE(68340)); set(c2_49827, NM(158), t103606, SITE(68341)); t103606; });
(void)({ const double t103607 = 0.8; set(c2_49827, NM(162), Value(t103607), SITE(68342)); t103607; });
(void)({ const Value t103608 = c2_49827; invoke(t103608, NM(159), SITE(68343), nullptr, uint32_t(0)); });
(void)({ const Value t103609 = c2_49827; ({ const Value t103610[] = {Value((num(x_49829) - (0.14 * num(m3_49831)))), Value((num(y_49830) - (1.4 * num(m3_49831))))}; invoke(t103609, NM(166), SITE(68344), t103610, uint32_t(2)); }); });
(void)({ const Value t103611 = c2_49827; ({ const Value t103612[] = {add(x_49829, Value((0.14 * num(m3_49831)))), Value((num(y_49830) - (1.4 * num(m3_49831))))}; invoke(t103611, NM(165), SITE(68345), t103612, uint32_t(2)); }); });
(void)({ const Value t103613 = c2_49827; ({ const Value t103614[] = {add(x_49829, Value((0.55 * num(m3_49831)))), y_49830}; invoke(t103613, NM(165), SITE(68346), t103614, uint32_t(2)); }); });
(void)({ const Value t103615 = c2_49827; ({ const Value t103616[] = {Value((num(x_49829) - (0.55 * num(m3_49831)))), y_49830}; invoke(t103615, NM(165), SITE(68347), t103616, uint32_t(2)); }); });
(void)({ const Value t103617 = c2_49827; invoke(t103617, NM(164), SITE(68348), nullptr, uint32_t(0)); });
(void)({ const Value t103618 = c2_49827; invoke(t103618, NM(161), SITE(68349), nullptr, uint32_t(0)); });
(void)({ const Value t103619 = c2_49827; invoke(t103619, NM(163), SITE(68350), nullptr, uint32_t(0)); });
(void)({ const Value t103622 = ({ const Value t103620 = T4_49826; ({ const Value t103621[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t103620, NM(161), SITE(68351), t103621, uint32_t(1)); }); }); set(c2_49827, NM(25), t103622, SITE(68352)); t103622; });
(void)({ const Value t103623 = c2_49827; invoke(t103623, NM(159), SITE(68353), nullptr, uint32_t(0)); });
(void)({ const Value t103624 = c2_49827; ({ const Value t103625[] = {x_49829, Value((num(y_49830) - (1.58 * num(m3_49831)))), Value((0.13 * num(m3_49831))), Value(0.0), Value(G.TAU11_537)}; invoke(t103624, NM(175), SITE(68354), t103625, uint32_t(5)); }); });
(void)({ const Value t103626 = c2_49827; invoke(t103626, NM(161), SITE(68355), nullptr, uint32_t(0)); });
{ double j_49832 = 0.0;
for (; (j_49832 < n3_49828); (j_49832 = (j_49832 + 1.0))) {
(void)({ const Value t103628 = K_49824; ({ const Value t103629[] = {({ Value t103630 = get(q2_49825, NM(77), SITE(68356)); add(t103630, Value(((j_49832 < 3.0) ? ((-2.0) - (j_49832 * 0.9)) : (1.0 + (j_49832 * 0.8))))); }), get(q2_49825, NM(108), SITE(68357)), ({ Obj* t103631 = object(5); copyInto(t103631, ({ const Value t103632 = K_49824; ({ const Value t103633[] = {({ Value t103634 = get(q2_49825, NM(110), SITE(68358)); add(t103634, Value(j_49832)); })}; invoke(t103632, NM(353), SITE(68359), t103633, uint32_t(1)); }); })); t103631->put(NM(113), ((Jmod(j_49832, 3.0) == 1.0) ? TX(959) : TX(61))); t103631->put(NM(57), ((Jmod(j_49832, 3.0) == 2.0) ? TX(624) : ({ 0.0; undefined; }))); t103631->put(NM(114), Value(((j_49832 < 3.0) ? 1.0 : (-1.0)))); t103631->put(NM(135), Value(((j_49832 == 5.0) ? 0.65 : 1.0))); Value{t103631}; })}; invoke(t103628, NM(125), SITE(68360), t103629, uint32_t(3)); }); });
} }
(void)({ const Value t103635 = K_49824; ({ const Value t103636[] = {made(SHAPE(1258), {TX(205), Value((num(get(q2_49825, NM(77), SITE(68361))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(6539), Value(0.0), Value(1.0)}), get(q2_49825, NM(108), SITE(68362)), get(T4_49826, NM(1432), SITE(68363))}; invoke(t103635, NM(1473), SITE(68364), t103636, uint32_t(3)); }); });
return undefined;
}
// interchange 16148
Value w7459(const Call& c) { Globals& G = *now_; (void)c;     Value K_50626 = c[0]; Value i_50627 = c[1]; Value T4_50628 = c[2]; 
Value P14_50629 = f126(K_50626, T4_50628, undefined); double D9_50630 = 8.4; double W8_50631 = 230.0;
if (truthy(get(get(K_50626, NM(121), SITE(69995)), NM(1340), SITE(69996)))) {
(void)({ const Value t106146 = P14_50629; ({ const Value t106147[] = {listed({listed({Value(((-W8_50631) - 136.0)), Value((-0.9))}), listed({Value((W8_50631 + 136.0)), Value((-0.9))}), listed({Value((W8_50631 + 136.0)), Value((-50.0))}), listed({Value(((-W8_50631) - 136.0)), Value((-50.0))})}), get(T4_50628, NM(1286), SITE(69997)), Value(false)}; invoke(t106146, NM(245), SITE(69998), t106147, uint32_t(3)); }); });
}
(void)({ const Value t106148 = P14_50629; ({ const Value t106149[] = {listed({listed({Value(((-W8_50631) - 130.0)), Value((-1.0))}), listed({Value((-W8_50631)), Value((D9_50630 - 1.6))}), listed({Value(W8_50631), Value((D9_50630 - 1.6))}), listed({Value((W8_50631 + 130.0)), Value((-1.0))})}), get(T4_50628, NM(1286), SITE(69999)), Value(false)}; invoke(t106148, NM(245), SITE(70000), t106149, uint32_t(3)); }); });
(void)({ const Value t106150 = P14_50629; ({ const Value t106151[] = {listed({listed({Value(((-W8_50631) - 130.0)), Value((-0.6))}), listed({Value((-W8_50631)), Value(D9_50630)}), listed({Value(W8_50631), Value(D9_50630)}), listed({Value((W8_50631 + 130.0)), Value((-0.6))}), listed({Value((W8_50631 + 130.0)), Value((-2.0))}), listed({Value(W8_50631), Value((D9_50630 - 1.7))}), listed({Value((-W8_50631)), Value((D9_50630 - 1.7))}), listed({Value(((-W8_50631) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t106150, NM(245), SITE(70001), t106151, uint32_t(2)); }); });
(void)({ const Value t106152 = P14_50629; ({ const Value t106153[] = {listed({listed({Value((-60.0)), Value((D9_50630 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D9_50630 - 1.6))})}), ({ const Value t106154 = K_50626; ({ const Value t106155[] = {({ const Value t106156 = K_50626; ({ const Value t106157[] = {({ const Value t106158 = K_50626; ({ const Value t106159[] = {get(i_50627, NM(108), SITE(70002))}; invoke(t106158, NM(284), SITE(70003), t106159, uint32_t(1)); }); }), get(get(K_50626, NM(171), SITE(70004)), NM(78), SITE(70005)), Value(0.45)}; invoke(t106156, NM(234), SITE(70006), t106157, uint32_t(3)); }); })}; invoke(t106154, NM(233), SITE(70007), t106155, uint32_t(1)); }); }), Value(false)}; invoke(t106152, NM(245), SITE(70008), t106153, uint32_t(3)); }); });
for (Walk t106160(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t106160.next();) { Value a2_50633 = t106160.now();
(void)({ const Value t106161 = P14_50629; ({ const Value t106162[] = {Value((num(a2_50633) - 1.0)), Value((-3.0)), Value(2.0), Value((D9_50630 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t106161, NM(82), SITE(70009), t106162, uint32_t(5)); }); });
}
(void)({ const Value t106163 = P14_50629; ({ const Value t106164[] = {listed({listed({listed({Value((-W8_50631)), Value((D9_50630 + 1.0))}), listed({Value(W8_50631), Value((D9_50630 + 1.0))})})}), get(P14_50629, NM(239), SITE(70010)), Value(0.8)}; invoke(t106163, NM(246), SITE(70011), t106164, uint32_t(3)); }); });

{ double e_50635 = 0.0;
for (; (e_50635 < 13.0); (e_50635 = (e_50635 + 1.0))) {
{
double d_50636 = (truthy(double(i32(e_50635) & i32(1.0))) ? 1.0 : (-1.0)); Value x_50637 = ({ const Value t106166[] = {K_50626, Value(1300.0), Value(({ double t106168 = ((Jmod(e_50635, 4.0) == 1.0) ? 23.0 : 31.0); (t106168 + (2.0 * num(({ const Value t106167[] = {get(i_50627, NM(106), SITE(70012)), Value(e_50635)}; call(G.hash_224, undefined, t106167, uint32_t(2)); })))); })), ({ const Value t106169[] = {get(i_50627, NM(106), SITE(70013)), Value((e_50635 + 9.0))}; call(G.hash_224, undefined, t106169, uint32_t(2)); }), Value(d_50636)}; call(G.run_398, undefined, t106166, uint32_t(5)); });
if ((std::fabs(num(x_50637)) > (W8_50631 + 120.0))) {
continue;
}
bool lorry_50638 = (Jmod(e_50635, 4.0) == 1.0); double b_50639 = f7460(x_50637, D9_50630, W8_50631);
if (lorry_50638) {
{
(void)({ const Value t106170 = P14_50629; ({ const Value t106171[] = {Value((num(x_50637) - 6.0)), Value((b_50639 + 1.0)), Value(12.0), Value(2.9), ({ Value t106172 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t106172, Jmod(double(i32(e_50635) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t106170, NM(82), SITE(70014), t106171, uint32_t(5)); }); });
(void)({ const Value t106173 = P14_50629; ({ const Value t106174[] = {((d_50636 > 0.0) ? add(x_50637, Value(6.4)) : Value((num(x_50637) - 8.6))), Value((b_50639 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t106173, NM(82), SITE(70015), t106174, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t106175 = P14_50629; ({ const Value t106176[] = {listed({listed({Value((num(x_50637) - 2.2)), Value((b_50639 + 0.3))}), listed({Value((num(x_50637) - 2.1)), Value((b_50639 + 0.9))}), listed({Value((num(x_50637) - 1.2)), Value((b_50639 + 1.45))}), listed({add(x_50637, Value(0.8)), Value((b_50639 + 1.45))}), listed({add(x_50637, Value(1.6)), Value((b_50639 + 0.95))}), listed({add(x_50637, Value(2.2)), Value((b_50639 + 0.8))}), listed({add(x_50637, Value(2.2)), Value((b_50639 + 0.3))})}), ({ Value t106177 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t106177, Jmod(e_50635, 4.0)); }), Value(less(get(T4_50628, NM(235), SITE(70016)), Value(1.4), 1))}; invoke(t106175, NM(245), SITE(70017), t106176, uint32_t(3)); }); });
}
}
(void)({ const Value t106178 = P14_50629; ({ const Value t106179[] = {add(x_50637, Value((d_50636 * (lorry_50638 ? 8.4 : 2.2)))), Value((b_50639 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t106178, NM(257), SITE(70018), t106179, uint32_t(6)); }); });
(void)({ const Value t106180 = P14_50629; ({ const Value t106181[] = {Value((num(x_50637) - (d_50636 * (lorry_50638 ? 6.0 : 2.2)))), Value((b_50639 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t106180, NM(257), SITE(70019), t106181, uint32_t(6)); }); });
}
} }
(void)({ const Value t106182 = P14_50629; ({ const Value t106183[] = {Value((-128.0)), Value(D9_50630), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t106182, NM(82), SITE(70020), t106183, uint32_t(5)); }); });
(void)({ const Value t106184 = P14_50629; ({ const Value t106185[] = {Value((-128.0)), Value((D9_50630 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t106184, NM(82), SITE(70021), t106185, uint32_t(5)); }); });
if (less(get(T4_50628, NM(235), SITE(70022)), Value(1.0), 1)) {
(void)({ const Value t106186 = P14_50629; ({ const Value t106187[] = {listed({listed({listed({Value((-126.0)), Value((D9_50630 + 6.6))}), listed({Value((-119.0)), Value((D9_50630 + 6.6))})}), listed({listed({Value((-126.0)), Value((D9_50630 + 5.4))}), listed({Value((-121.0)), Value((D9_50630 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t106186, NM(246), SITE(70023), t106187, uint32_t(3)); }); });
}
return undefined;
}
// function 16292
Value w7471(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_50699 = c.fn->held_()[0]; const Value i_50691 = c.fn->held_()[1]; const Value type_50696 = c.fn->held_()[2];   
return ({ const Value t106425[] = {P1_50699, Value(({ double t106428 = Jmod(num(get(i_50691, NM(106), SITE(70178))), 5.0); (t106428 + (truthy(({ const Value t106426 = G.SOUTH_580; ({ const Value t106427[] = {type_50696}; invoke(t106426, NM(277), SITE(70179), t106427, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t106430 = G.BRICKED_579; ({ const Value t106431[] = {type_50696}; invoke(t106430, NM(277), SITE(70181), t106431, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t106429 = G.PALE_578; element(t106429, Jmod(num(get(i_50691, NM(106), SITE(70180))), 3.0)); })), (truthy(({ const Value t106432 = listed({TX(6565), TX(6566)}); ({ const Value t106433[] = {type_50696}; invoke(t106432, NM(277), SITE(70182), t106433, uint32_t(1)); }); })) ? G.SLATE_395 : G.TILE_396)}; call(G.kirk_582, undefined, t106425, uint32_t(4)); });
}
// quay 16783
Value w7523(const Call& c) { Globals& G = *now_; (void)c;     Value K_51070 = c[0]; Value l_51071 = c[1]; Value T4_51072 = c[2]; 
Value P14_51073 = f126(K_51070, made(SHAPE(33), {get(element(l_51071, 0.0), NM(7), SITE(70681)), get(element(l_51071, 0.0), NM(8), SITE(70682)), get(T4_51072, NM(235), SITE(70683)), ({ const Value t107303[] = {K_51070, get(T4_51072, NM(108), SITE(70684))}; call(G.near22_600, undefined, t107303, uint32_t(2)); }), get(T4_51072, NM(239), SITE(70685)), get(T4_51072, NM(126), SITE(70686))}), undefined);
double a2_51074 = ({ get(element(l_51071, 0.0), NM(7), SITE(70687)); (0.0); }); double w_51075 = ({ double t107307 = ({ Value t107306 = get(({ const Value t107304 = l_51071; ({ const Value t107305[] = {Value((-1.0))}; invoke(t107304, NM(53), SITE(70688), t107305, uint32_t(1)); }); }), NM(7), SITE(70689)); (num(t107306) - num(get(element(l_51071, 0.0), NM(7), SITE(70690)))); }); (t107307 / num(get(T4_51072, NM(235), SITE(70691)))); });
(void)({ a2_51074; undefined; });
(void)({ const Value t107308 = P14_51073; ({ const Value t107309[] = {({ Arr* t107310 = array(3); t107310->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_51075), Value(1.0)})})); t107310->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_51075), Value(0.55)})})); spread(t107310, ({ const Value t107311 = l_51071; ({ const Value t107312[] = {Value(function(w7524, "", 1, {l_51071, T4_51072}, 2))}; invoke(t107311, NM(16), SITE(70692), t107312, uint32_t(1)); }); })); Value{t107310}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t107308, NM(246), SITE(70693), t107309, uint32_t(3)); }); });
for (Walk t107313(l_51071); t107313.next();) { Value p_51077 = t107313.now();
if ((Jmod(num(get(p_51077, NM(110), SITE(70694))), 6.0) == 2.0)) {
{
double u_51078 = ({ double t107315 = ({ Value t107314 = get(p_51077, NM(7), SITE(70695)); (num(t107314) - num(get(element(l_51071, 0.0), NM(7), SITE(70696)))); }); (t107315 / num(get(T4_51072, NM(235), SITE(70697)))); });
(void)({ const Value t107316 = P14_51073; ({ const Value t107317[] = {listed({listed({listed({Value(u_51078), Value(0.0)}), listed({Value(u_51078), Value(6.0)})}), listed({listed({Value(u_51078), Value(6.0)}), listed({Value((u_51078 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t107316, NM(246), SITE(70698), t107317, uint32_t(3)); }); });
(void)({ const Value t107318 = P14_51073; ({ const Value t107319[] = {Value((u_51078 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t107318, NM(82), SITE(70699), t107319, uint32_t(5)); }); });
(void)({ const Value t107320 = P14_51073; ({ const Value t107321[] = {Value((u_51078 + 1.3)), Value(5.9), Value(2.6), G.WARM4_392, Value(1.0), Value(0.4)}; invoke(t107320, NM(257), SITE(70700), t107321, uint32_t(6)); }); });
(void)({ const Value t107322 = P14_51073; ({ const Value t107323[] = {Value((u_51078 + 1.3)), Value(5.9), Value(3.0), G.WARM4_392, Value(0.26), Value(0.4)}; invoke(t107322, NM(259), SITE(70701), t107323, uint32_t(6)); }); });
}
}
}
return undefined;
}
// maytree 18003
Value w7614(const Call& c) { Globals& G = *now_; (void)c;     Value K_51432 = c[0]; Value q2_51433 = c[1]; Value T4_51434 = c[2]; 
Value P14_51435 = f126(K_51432, T4_51434, undefined); double h4_51436 = 17.0;
{ double e_51437 = 0.0;
for (; (e_51437 < 17.0); (e_51437 = (e_51437 + 1.0))) {
(void)({ const Value t108037 = P14_51435; ({ const Value t108038[] = {listed({listed({listed({Value(0.0), Value(((e_51437 * h4_51436) / 17.0))}), listed({Value(0.0), Value((((e_51437 + 1.0) * h4_51436) / 17.0))})})}), (truthy(double(i32(e_51437) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T4_51434, NM(235), SITE(71172))))))}; invoke(t108037, NM(246), SITE(71173), t108038, uint32_t(3)); }); });
} }
for (Walk t108039(listed({listed({Value((h4_51436 - 1.4)), Value(0.9)}), listed({Value((h4_51436 - 3.4)), Value(1.3)})})); t108039.next();) { const Value t108040 = listOf(t108039.now()); Value b_51438 = element(t108040, 0.0); Value r_51439 = element(t108040, 1.0);
{
(void)({ const Value t108041 = get(P14_51435, NM(128), SITE(71174)); invoke(t108041, NM(159), SITE(71175), nullptr, uint32_t(0)); });
(void)({ const Value t108042 = get(P14_51435, NM(128), SITE(71176)); ({ const Value t108043[] = {({ const Value t108044 = P14_51435; ({ const Value t108045[] = {Value(0.0)}; invoke(t108044, NM(83), SITE(71177), t108045, uint32_t(1)); }); }), ({ const Value t108046 = P14_51435; ({ const Value t108047[] = {b_51438}; invoke(t108046, NM(241), SITE(71178), t108047, uint32_t(1)); }); }), Value((num(r_51439) * num(get(T4_51434, NM(235), SITE(71179))))), Value((0.3 * num(get(T4_51434, NM(235), SITE(71180))))), Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t108042, NM(160), SITE(71181), t108043, uint32_t(7)); }); });
(void)({ Value t108051 = get(P14_51435, NM(128), SITE(71183)); ({ const Value t108050 = ({ const Value t108048 = T4_51434; ({ const Value t108049[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t108048, NM(161), SITE(71182), t108049, uint32_t(1)); }); }); set(t108051, NM(158), t108050, SITE(71184)); t108050; }); });
(void)({ Value t108053 = get(P14_51435, NM(128), SITE(71186)); ({ const double t108052 = Jmax(1.4, (0.26 * num(get(T4_51434, NM(235), SITE(71185))))); set(t108053, NM(162), Value(t108052), SITE(71187)); t108052; }); });
(void)({ const Value t108054 = get(P14_51435, NM(128), SITE(71188)); invoke(t108054, NM(163), SITE(71189), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t108055 = P14_51435; ({ const Value t108056[] = {Value(0.0), Value((h4_51436 - 0.4)), Value(2.4), TX(105), Value(1.0)}; invoke(t108055, NM(261), SITE(71190), t108056, uint32_t(5)); }); });
{ double e_51440 = 0.0;
for (; (e_51440 < 5.0); (e_51440 = (e_51440 + 1.0))) {
for (Walk t108058(listed({Value((-1.0)), Value(1.0)})); t108058.next();) { Value d_51441 = t108058.now();
{
(void)({ const Value t108059 = P14_51435; ({ const Value t108060[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_51440 * 1.7)))}), listed({Value((num(d_51441) * 1.5)), Value((4.6 + (e_51440 * 1.7)))})})}), get(P14_51435, NM(239), SITE(71191)), Value(0.8)}; invoke(t108059, NM(246), SITE(71192), t108060, uint32_t(3)); }); });
(void)({ const Value t108061 = P14_51435; ({ const Value t108062[] = {Value((less(d_51441, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_51440 * 1.7))), Value(0.85), Value(0.9), ({ Value t108064 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t108064, Jmod(({ double t108063 = (e_51440 * 2.0); (t108063 + (less(d_51441, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t108061, NM(82), SITE(71193), t108062, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 20094
Value w7706(const Call& c) { (void)c;     Value col_51878 = c[0]; Value n3_51879 = c[1]; 
return listed({({ const Value t109151 = ({ const Value t109149 = ({ const Value t109147 = ({ Arr* t109144 = array(1); spread(t109144, ({ const Value t109146 = ({ const Value t109145[] = {Value(12.0)}; call(global(NM(154), SITE(71830)), undefined, t109145, uint32_t(1)); }); invoke(t109146, NM(442), SITE(71831), nullptr, uint32_t(0)); })); Value{t109144}; }); ({ const Value t109148[] = {Value(function(w7707, "", 1, {n3_51879}, 2))}; invoke(t109147, NM(52), SITE(71832), t109148, uint32_t(1)); }); }); ({ const Value t109150[] = {Value(function(w7708, "", 1, {}, 2))}; invoke(t109149, NM(16), SITE(71833), t109150, uint32_t(1)); }); }); ({ const Value t109152[] = {TX(2)}; invoke(t109151, NM(17), SITE(71834), t109152, uint32_t(1)); }); }), col_51878});
}
// PANES 20118
Value w7712(const Call& c) { (void)c;     Value a2_51889 = c[0]; Value b_51890 = c[1]; Value n3_51891 = c[2]; 
return ({ const Value t109183 = ({ const Value t109181 = global(NM(154), SITE(71847)); ({ const Value t109182[] = {made(SHAPE(11), {add(n3_51891, Value(1.0))}), Value(function(w7713, "", 2, {a2_51889, b_51890, n3_51891}, 2))}; invoke(t109181, NM(100), SITE(71848), t109182, uint32_t(2)); }); }); ({ const Value t109184[] = {TX(2)}; invoke(t109183, NM(17), SITE(71849), t109184, uint32_t(1)); }); });
}
// constructor 20794
Value w7738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_51963 = c[0]; 
(void)({ const Value t109322 = traffic_51963; set(self, NM(828), t109322, SITE(71923)); t109322; });
(void)({ const Value t109323 = get(get(traffic_51963, NM(828), SITE(71924)), NM(2679), SITE(71925)); set(self, NM(1152), t109323, SITE(71926)); t109323; });
(void)({ const Value t109324 = TX(2); set(self, NM(1269), t109324, SITE(71927)); t109324; });
(void)({ const double t109325 = 0.0; set(self, NM(2098), Value(t109325), SITE(71928)); t109325; });
(void)({ const double t109326 = 0.0; set(self, NM(2006), Value(t109326), SITE(71929)); t109326; });
(void)({ const double t109327 = 0.0; set(self, NM(2186), Value(t109327), SITE(71930)); t109327; });
(void)({ const double t109328 = 0.0; set(self, NM(499), Value(t109328), SITE(71931)); t109328; });
(void)({ const Value t109329 = Value(array()); set(self, NM(1941), t109329, SITE(71932)); t109329; });
(void)({ const Value t109330 = Value(object()); set(self, NM(2273), t109330, SITE(71933)); t109330; });
(void)({ const Value t109333 = ({ const Value t109332 = ({ const Value t109331 = null; set(self, NM(2680), t109331, SITE(71934)); t109331; }); set(self, NM(2681), t109332, SITE(71935)); t109332; }); set(self, NM(2682), t109333, SITE(71936)); t109333; });
return self;
}
// function 21482
Value w7797(const Call& c) { (void)c;   const Value s2_52189 = c.fn->held_()[0];  Value o_52213 = c[0]; 
return Value(({ Value t110107 = get(o_52213, NM(77), SITE(72776)); less(t110107, add(s2_52189, Value(200.0)), 1); }));
}
// function 21788
Value w7836(const Call& c) { (void)c;   const double u_52389 = num(c.fn->held_()[0]);  Value o2_52397 = c[0]; 
(void)({ const double t110576 = Jmax(num(get(o2_52397, NM(593), SITE(73288))), u_52389); set(o2_52397, NM(593), Value(t110576), SITE(73289)); t110576; });
return undefined;
}
// tailOf 22150
Value w7863(const Call& c) { Globals& G = *now_; (void)c;     Value o_52530 = c[0]; 
Value p_52531 = ({ const Value t110944[] = {o_52530}; call(G.partsOf_787, undefined, t110944, uint32_t(1)); }); double way3_52532 = (truthy(({ Value t110947; t110947 = ({ const Value t110948 = p_52531; if (t110948.none()) goto L110946; element(t110948, 1.0); }); L110946: t110947; })) ? (num(get(element(p_52531, 1.0), NM(58), SITE(73678))) * 0.75) : (less(({ const Value t110945 = get(o_52530, NM(58), SITE(73680)); truthy(t110945) ? t110945 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_52530, NM(58), SITE(73679))) * 0.4) : 0.0));
return Value((truthy(way3_52532) ? Jmin(1.6, ((1.45 * way3_52532) / Jmax(5.0, num(({ const Value t110949 = get(o_52530, NM(167), SITE(73681)); truthy(t110949) ? t110949 : Value(0.0); }))))) : 0.0));
}
// function 23959
Value w8015(const Call& c) { (void)c;   const Value s2_53438 = c.fn->held_()[0];  Value o_53466 = c[0]; 
return Value((!truthy(get(o_53466, NM(523), SITE(77179))) && ({ Value t114096 = get(o_53466, NM(77), SITE(77180)); less(t114096, add(s2_53438, Value(450.0)), 1); })));
}
// clap 24938
Value w8092(const Call& c) { Globals& G = *now_; (void)c;     Value t_53773 = c[0]; 
Value u_53774 = ({ const Value t114626[] = {({ const Value t114627[] = {Value((num(t_53773) * 8.0))}; call(G.sin2_844, undefined, t114627, uint32_t(1)); })}; call(G.abs_846, undefined, t114626, uint32_t(1)); });
return made(SHAPE(1363), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_53774))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_53774))))}), Value((0.04 * num(({ const Value t114628[] = {Value((num(t_53773) * 4.0))}; call(G.sin2_844, undefined, t114628, uint32_t(1)); }))))});
}
// P5 25996
Value w8171(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53889 = c[0]; 
return (G.DOM3_876 ? ({ const Value t114810[] = {s2_53889}; construct(global(NM(369), SITE(77668)), t114810, uint32_t(1)); }) : s2_53889);
}
// macaqueWalk 28638
Value w8207(const Call& c) { (void)c;      
return Value(0.4);
}
// verge_ 29295
Value w8271(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54339 = c[0]; Value side7_54340 = c[1]; 
Value v_54341 = ({ const Value t115623 = self; ({ const Value t115624[] = {s2_54339, side7_54340}; invoke(t115623, NM(2811), SITE(78171), t115624, uint32_t(2)); }); });
if (truthy(({ const Value t115625 = get(get(self, NM(4), SITE(78172)), NM(92), SITE(78173)); truthy(t115625) ? t115625 : Value(less(v_54341, Value(0.2), 2)); }))) {
return v_54341;
}
Value r_54342 = ({ const Value t115626 = self; ({ const Value t115627[] = {Value((num(s2_54339) - 5.0)), add(s2_54339, Value(5.0)), side7_54340}; invoke(t115626, NM(2211), SITE(78174), t115627, uint32_t(3)); }); });
return (equal(r_54342, null) ? v_54341 : Value(Jmax(0.2, Jmin(num(v_54341), (num(r_54342) - 0.2)))));
}
// width 29343
Value w8280(const Call& c) { Globals& G = *now_; (void)c;     Value o_54360 = c[0]; 
return ({ const Value t115676 = o_54360; Value t115675 = get(t115676, NM(2812), SITE(78199)); if (t115675.none()) { t115675 = ({ const Value t115678 = ({ Value t115677 = G.WIDTH_1010; element(t115677, get(o_54360, NM(135), SITE(78201))); }); truthy(t115678) ? t115678 : Value((less(get(o_54360, NM(58), SITE(78204)), Value(2.7), 0) ? 0.8 : (less(get(o_54360, NM(58), SITE(78203)), Value(5.4), 0) ? 1.8 : (less(get(o_54360, NM(58), SITE(78202)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t115676, NM(2812), t115675, SITE(78200)); } t115675; });
}
// path 29597
Value w8307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_54443 = c[0]; Value z0_54444 = c[1]; Value x12_54445 = c[2]; Value z1_54446 = c[3]; 
Value G16_54447 = get(get(self, NM(221), SITE(78333)), NM(425), SITE(78334)); Value m3_54448 = get(G.IN_1049, NM(868), SITE(78335)); Value out10_54449 = Value(array());
if (truthy(({ const Value t115836 = G16_54447; !truthy(t115836) ? t115836 : Value(((({ double t115834 = (num(z0_54444) - num(m3_54448)); (t115834 * (num(z1_54446) - num(m3_54448))); }) < 0.0) || less(({ const Value t115835[] = {Value((num(z0_54444) - num(m3_54448)))}; call(G.abs5_1042, undefined, t115835, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_54450 = ({ const Value t115841 = element(({ const Value t115839 = ({ const Value t115837 = listed({x02_54443, x12_54445, get(get(self, NM(221), SITE(78336)), NM(860), SITE(78337)), Value((num(element(G16_54447, 0.0)) - 0.4)), add(element(G16_54447, 1.0), Value(0.4))}); ({ const Value t115838[] = {Value(function(w8308, "", 1, {G16_54447, self}, 2))}; invoke(t115837, NM(52), SITE(78338), t115838, uint32_t(1)); }); }); ({ const Value t115840[] = {Value(function(w8309, "", 2, {x02_54443, x12_54445}, 2))}; invoke(t115839, NM(67), SITE(78339), t115840, uint32_t(1)); }); }), 0.0); !t115841.none() ? t115841 : get(get(self, NM(221), SITE(78340)), NM(860), SITE(78341)); });
(void)({ const Value t115842 = out10_54449; ({ const Value t115843[] = {listed({c2_54450, z0_54444}), listed({c2_54450, z1_54446})}; invoke(t115842, NM(2), SITE(78342), t115843, uint32_t(2)); }); });
}
}
(void)({ const Value t115844 = out10_54449; ({ const Value t115845[] = {listed({x12_54445, z1_54446})}; invoke(t115844, NM(2), SITE(78343), t115845, uint32_t(1)); }); });
return ({ const Value t115846 = out10_54449; ({ const Value t115847[] = {Value(function(w8310, "", 1, {}, 2))}; invoke(t115846, NM(16), SITE(78344), t115847, uint32_t(1)); }); });
}
// past 30661
bool f8388(Value q2_54745, Value hit2_54716, Value g_54695) { 
return (!truthy(get(q2_54745, NM(856), SITE(79545))) || ({ Value t117174 = get(q2_54745, NM(470), SITE(79546)); less(t117174, Value(({ double t117173 = ({ double t117172 = (truthy(hit2_54716) ? ({ Value t117171 = ({ Value t117170 = get(get(hit2_54716, NM(82), SITE(79547)), NM(7), SITE(79548)); add(t117170, get(get(hit2_54716, NM(82), SITE(79549)), NM(95), SITE(79550))); }); (num(t117171) - num(get(g_54695, NM(77), SITE(79551)))); }) : 5.0); (t117172 + (num(get(g_54695, NM(58), SITE(79552))) / 2.0)); }); (t117173 + (truthy(get(get(q2_54745, NM(856), SITE(79553)), NM(341), SITE(79554))) ? 4.0 : 1.0)); })), 1); }));
}
// on13 30735
Value f8394(Value g_54695) { 
(void)({ const bool t117188 = true; set(g_54695, NM(926), Value(t117188), SITE(79570)); t117188; });
(void)({ const bool t117191 = ({ const bool t117190 = ({ const bool t117189 = false; set(g_54695, NM(540), Value(t117189), SITE(79571)); t117189; }); set(g_54695, NM(1271), Value(t117190), SITE(79572)); t117190; }); set(g_54695, NM(499), Value(t117191), SITE(79573)); t117191; });
return undefined;
}
// function 35773
static Sleeper g8510(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55120 = c[0]; 
Value a2_55121 = ({ const Value t118971 = S37_55120; ({ const Value t118972[] = {({ const Value t118973 = S37_55120; ({ const Value t118974[] = {TX(689), TX(679), TX(718)}; invoke(t118973, NM(917), SITE(80909), t118974, uint32_t(3)); }); }), ({ const Value t118975 = S37_55120; ({ const Value t118976[] = {TX(12), TX(9)}; invoke(t118975, NM(917), SITE(80910), t118976, uint32_t(2)); }); })}; invoke(t118971, NM(918), SITE(80911), t118972, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118977 = a2_55121; ({ const Value t118978[] = {get(S37_55120, NM(7), SITE(80912)), get(S37_55120, NM(108), SITE(80913))}; invoke(t118977, NM(916), SITE(80914), t118978, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118979 = a2_55121; ({ const Value t118980[] = {TX(1217), Value(3.2)}; invoke(t118979, NM(920), SITE(80915), t118980, uint32_t(2)); }); })});
(void)({ const Value t118981 = a2_55121; ({ const Value t118982[] = {TX(1217), Value((-22.0))}; invoke(t118981, NM(965), SITE(80916), t118982, uint32_t(2)); }); });
(void)({ const Value t118983 = TX(1216); set(a2_55121, NM(458), t118983, SITE(80917)); t118983; });
(void)(co_await Each{({ const Value t118984 = a2_55121; ({ const Value t118985[] = {TX(629), Value(2.0)}; invoke(t118984, NM(920), SITE(80918), t118985, uint32_t(2)); }); })});
(void)({ const Value t118986 = a2_55121; ({ const Value t118987[] = {TX(1007), Value((-24.0))}; invoke(t118986, NM(965), SITE(80919), t118987, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118988 = a2_55121; ({ const Value t118989[] = {TX(1216), ({ const Value t118990 = S37_55120; ({ const Value t118991[] = {Value(20.0), Value(45.0)}; invoke(t118990, NM(115), SITE(80920), t118991, uint32_t(2)); }); })}; invoke(t118988, NM(920), SITE(80921), t118989, uint32_t(2)); }); })});
if (truthy(({ const Value t118992 = S37_55120; ({ const Value t118993[] = {Value(0.5)}; invoke(t118992, NM(221), SITE(80922), t118993, uint32_t(1)); }); }))) {
{
Value f3_55122 = ({ const Value t118994 = S37_55120; ({ const Value t118995[] = {TX(944)}; invoke(t118994, NM(918), SITE(80923), t118995, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118996 = f3_55122; ({ const Value t118997[] = {add(get(S37_55120, NM(7), SITE(80924)), Value(0.8)), get(S37_55120, NM(108), SITE(80925))}; invoke(t118996, NM(916), SITE(80926), t118997, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118998 = f3_55122; ({ const Value t118999[] = {TX(470), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t118998, NM(920), SITE(80927), t118999, uint32_t(3)); }); })});
(void)({ const Value t119000 = S37_55120; ({ const Value t119001[] = {TX(958), Value((-20.0)), f3_55122}; invoke(t119000, NM(900), SITE(80928), t119001, uint32_t(3)); }); });
(void)({ const Value t119002 = S37_55120; ({ const Value t119003[] = {({ const Value t119004 = f3_55122; ({ const Value t119005[] = {Value(0.0), made(SHAPE(191), {Value(true)})}; invoke(t119004, NM(922), SITE(80929), t119005, uint32_t(2)); }); })}; invoke(t119002, NM(317), SITE(80930), t119003, uint32_t(1)); }); });
(void)({ const double t119006 = 0.0; set(a2_55121, NM(458), Value(t119006), SITE(80931)); t119006; });
(void)(co_await Each{({ const Value t119007 = a2_55121; ({ const Value t119008[] = {TX(629), Value(2.0)}; invoke(t119007, NM(920), SITE(80932), t119008, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119009 = a2_55121; ({ const Value t119010[] = {TX(988), Value(2.0)}; invoke(t119009, NM(920), SITE(80933), t119010, uint32_t(2)); }); })});
}
}
(void)({ const double t119011 = 0.0; set(a2_55121, NM(458), Value(t119011), SITE(80934)); t119011; });
(void)({ const Value t119012 = TX(61); set(a2_55121, NM(113), t119012, SITE(80935)); t119012; });
(void)(co_await Each{({ const Value t119013 = a2_55121; ({ const Value t119014[] = {TX(730), Value(3.0)}; invoke(t119013, NM(920), SITE(80936), t119014, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119015 = a2_55121; invoke(t119015, NM(922), SITE(80937), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8510(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8510(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35984
static Sleeper g8532(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55177 = c[0]; 
Value s2_55178 = ({ const Value t119417 = S37_55177; ({ const Value t119418[] = {TX(12), TX(9)}; invoke(t119417, NM(917), SITE(81209), t119418, uint32_t(2)); }); }); Value a2_55179 = ({ const Value t119419 = S37_55177; ({ const Value t119420[] = {TX(684), s2_55178}; invoke(t119419, NM(918), SITE(81210), t119420, uint32_t(2)); }); });
(void)({ const Value t119423 = ({ const Value t119421 = S37_55177; ({ const Value t119422[] = {TX(6731), TX(6732), TX(74)}; invoke(t119421, NM(917), SITE(81211), t119422, uint32_t(3)); }); }); set(a2_55179, NM(147), t119423, SITE(81212)); t119423; });
(void)({ const double t119424 = 2.0; set(a2_55179, NM(143), Value(t119424), SITE(81213)); t119424; });
(void)({ const Value t119425 = TX(924); set(a2_55179, NM(144), t119425, SITE(81214)); t119425; });
(void)({ const Value t119426 = TX(934); set(a2_55179, NM(57), t119426, SITE(81215)); t119426; });
(void)(co_await Each{({ const Value t119427 = a2_55179; ({ const Value t119428[] = {get(S37_55177, NM(7), SITE(81216)), get(S37_55177, NM(108), SITE(81217))}; invoke(t119427, NM(916), SITE(81218), t119428, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119429 = a2_55179; ({ const Value t119430[] = {TX(674), Value(5.0), made(SHAPE(104), {TX(814)})}; invoke(t119429, NM(920), SITE(81219), t119430, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119431 = a2_55179; ({ const Value t119432[] = {TX(925), Value(5.0), made(SHAPE(104), {TX(1211)})}; invoke(t119431, NM(920), SITE(81220), t119432, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119433 = a2_55179; ({ const Value t119434[] = {TX(470), Value(1.6)}; invoke(t119433, NM(920), SITE(81221), t119434, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119435 = a2_55179; ({ const Value t119436[] = {Value((equal(s2_55178, TX(12)) ? 1.0 : (-1.0)))}; invoke(t119435, NM(922), SITE(81222), t119436, uint32_t(1)); }); })});
co_return undefined;
}
Value w8532(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8532(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36020
Value w8537(const Call& c) { (void)c;   const Value S37_55184 = c.fn->held_()[0];  Value b_55199 = c[0]; 
return ({ const Value t119515 = Value(function(w8538, "", 0, {b_55199, S37_55184}, 0)); call(t119515, undefined, nullptr, uint32_t(0)); });
}
// snd 37488
Value w8640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55507 = c[0]; Value t120813 = c[1]; if (t120813.undef()) t120813 = Value((-14.0)); Value dB_55508 = t120813; Value t120814 = c[2]; if (t120814.undef()) t120814 = self; Value at14_55509 = t120814; Value t120815 = c[3]; if (t120815.undef()) t120815 = Value(0.0); Value wait_55510 = t120815; 
double dull_55511 = 0.0;
if (truthy(get(get(self, NM(871), SITE(82289)), NM(915), SITE(82290)))) {
{
(void)(dull_55511 = (truthy(({ const Value t120821 = ({ Value t120817; t120817 = ({ const Value t120818 = get(self, NM(888), SITE(82291)); if (t120818.none()) goto L120816; get(t120818, NM(94), SITE(82292)); }); L120816: t120817; }); !truthy(t120821) ? t120821 : ({ const Value t120819 = G.DULL_1173; ({ const Value t120820[] = {k_55507}; invoke(t120819, NM(57), SITE(82293), t120820, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_55511) && !truthy(({ const Value t120822 = G.RADIO_1174; ({ const Value t120823[] = {k_55507}; invoke(t120822, NM(57), SITE(82294), t120823, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_55508 = Value(({ Value t120824 = dB_55508; (num(t120824) - (truthy(dull_55511) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t120825 = get(get(self, NM(871), SITE(82295)), NM(922), SITE(82296)); ({ const Value t120826[] = {made(SHAPE(1452), {k_55507, dB_55508, ({ const Value t120830 = ({ Value t120828; t120828 = ({ const Value t120829 = at14_55509; if (t120829.none()) goto L120827; get(t120829, NM(7), SITE(82297)); }); L120827: t120828; }); !t120830.none() ? t120830 : get(self, NM(7), SITE(82298)); }), ({ const Value t120834 = ({ Value t120832; t120832 = ({ const Value t120833 = at14_55509; if (t120833.none()) goto L120831; get(t120833, NM(108), SITE(82299)); }); L120831: t120832; }); !t120834.none() ? t120834 : get(self, NM(108), SITE(82300)); }), wait_55510, Value(dull_55511)})}; invoke(t120825, NM(2), SITE(82301), t120826, uint32_t(1)); }); });
return undefined;
}
// cap 37795
Value w8678(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M7_55637 = get(self, NM(2037), SITE(82790));
return (!truthy(M7_55637) ? Value(1.0) : (truthy(get(M7_55637, NM(757), SITE(82792))) ? Value(1.0) : get(M7_55637, NM(3), SITE(82791))));
}
// dirt 38228
Value w8766(const Call& c) { Globals& G = *now_; (void)c;     Value K_55991 = c[0]; Value a2_55992 = c[1]; Value x_55993 = c[2]; Value y_55994 = c[3]; Value m3_55995 = c[4]; Value t_55996 = c[5]; Value line8_55997 = c[6]; 
Value P14_55998 = ({ const Value t122039[] = {K_55991, a2_55992, x_55993, y_55994, m3_55995, line8_55997}; call(G.pen2_1184, undefined, t122039, uint32_t(6)); }); Value k_55999 = ({ const Value t122040 = get(a2_55992, NM(177), SITE(83368)); truthy(t122040) ? t122040 : Value(1.0); });
(void)({ const Value t122041 = P14_55998; ({ const Value t122042[] = {Value(0.0), Value((0.02 * num(k_55999))), Value((0.09 * num(k_55999))), Value((0.035 * num(k_55999))), ({ const Value t122043[] = {TX(6790)}; call(t_55996, undefined, t122043, uint32_t(1)); })}; invoke(t122041, NM(248), SITE(83369), t122042, uint32_t(5)); }); });
(void)({ const Value t122044 = P14_55998; ({ const Value t122045[] = {Value(0.01), Value((0.06 * num(k_55999))), Value((0.06 * num(k_55999))), Value((0.03 * num(k_55999))), ({ const Value t122046[] = {TX(6791)}; call(t_55996, undefined, t122046, uint32_t(1)); })}; invoke(t122044, NM(248), SITE(83370), t122045, uint32_t(5)); }); });
(void)({ const Value t122047 = P14_55998; ({ const Value t122048[] = {Value(0.0), Value((0.095 * num(k_55999))), Value((0.03 * num(k_55999))), Value((0.025 * num(k_55999))), ({ const Value t122049[] = {TX(6792)}; call(t_55996, undefined, t122049, uint32_t(1)); })}; invoke(t122047, NM(248), SITE(83371), t122048, uint32_t(5)); }); });
return undefined;
}
// moveTo 40041
Value w8878(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56720 = c[0]; Value y_56721 = c[1]; 
(void)({ const Value t123607 = listed({listed({x_56720, y_56721})}); set(self, NM(551), t123607, SITE(84526)); t123607; });
(void)({ const Value t123608 = get(self, NM(270), SITE(84527)); ({ const Value t123609[] = {get(self, NM(551), SITE(84528))}; invoke(t123608, NM(2), SITE(84529), t123609, uint32_t(1)); }); });
return undefined;
}
// quadraticCurveTo 40060
Value w8882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56739 = c[0]; Value b_56740 = c[1]; Value x_56741 = c[2]; Value y_56742 = c[3]; 
const Value t123630 = listOf(get(self, NM(53), SITE(84541))); Value X_56743 = element(t123630, 0.0); Value Y_56744 = element(t123630, 1.0);
(void)({ const Value t123631 = self; ({ const Value t123632[] = {add(X_56743, Value((((num(a2_56739) - num(X_56743)) * 2.0) / 3.0))), add(Y_56744, Value((((num(b_56740) - num(Y_56744)) * 2.0) / 3.0))), add(x_56741, Value((((num(a2_56739) - num(x_56741)) * 2.0) / 3.0))), add(y_56742, Value((((num(b_56740) - num(y_56742)) * 2.0) / 3.0))), x_56741, y_56742}; invoke(t123631, NM(213), SITE(84542), t123632, uint32_t(6)); }); });
return undefined;
}
// function 47215
Value w9236(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58135 = c.fn->held_()[0]; const Value s1_58136 = c.fn->held_()[1]; const Value ph_58129 = c.fn->held_()[2]; const double ca_58132 = num(c.fn->held_()[3]); const double sa_58133 = num(c.fn->held_()[4]); const Value k_58134 = c.fn->held_()[5];  Value U2_58137 = c[0]; Value Z6_58138 = c[1]; Value lod_58139 = c[2]; 
Value m3_58140 = ({ const Value t126039[] = {add(Value((num(U2_58137) * 0.14)), s0_58135), ({ Value t126040 = add(Value((num(Z6_58138) * 0.14)), s1_58136); add(t126040, Value((num(ph_58129) * 0.004))); })}; call(G.fb_1376, undefined, t126039, uint32_t(2)); }); Value n3_58141 = ({ const Value t126041[] = {add(Value((num(U2_58137) * 0.8)), s1_58136), Value((num(Z6_58138) * 0.8))}; call(G.fb_1376, undefined, t126041, uint32_t(2)); }); double x_58142 = ({ double t126044 = ({ double t126043 = ({ double t126042 = (num(U2_58137) * ca_58132); (t126042 + (num(Z6_58138) * sa_58133)); }); (t126043 + (0.11 * num(m3_58140))); }); (t126044 + (0.02 * num(n3_58141))); }); double y_58143 = ({ double t126046 = ({ double t126045 = ((-num(U2_58137)) * sa_58133); (t126045 + (num(Z6_58138) * ca_58132)); }); (t126046 + (0.11 * num(m3_58140))); }); Value g_58144 = ({ const Value t126047[] = {add(Value(((x_58142 * num(k_58134)) * 0.15)), s0_58135), add(Value(((y_58143 * num(k_58134)) * 0.105)), s1_58136)}; call(G.wo_1377, undefined, t126047, uint32_t(2)); }); Value big3_58145 = ({ const Value t126048[] = {({ Value t126050 = ({ const Value t126049[] = {add(add(Value((num(U2_58137) * 0.15)), s1_58136), Value(0.3)), add(Value((num(Z6_58138) * 0.15)), s0_58135)}; call(G.fb_1376, undefined, t126049, uint32_t(2)); }); add(t126050, Value((0.22 * num(n3_58141)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_223, undefined, t126048, uint32_t(3)); }); double q2_58146 = ({ double t126052 = ({ double t126051 = (num(g_58144) - 0.55); (t126051 + (0.2 * num(n3_58141))); }); (t126052 + (0.16 * (num(big3_58145) - 0.6))); });
(void)(G.A_1378 = Value((num(({ const Value t126053[] = {Value(0.5), ({ const Value t126054[] = {Value(q2_58146), Value(0.0), Value(0.24)}; call(G.ease_223, undefined, t126054, uint32_t(3)); }), lod_58139}; call(G.mix3_221, undefined, t126053, uint32_t(3)); })) * num(big3_58145))));
(void)(G.H2_1379 = Value((0.06 * q2_58146)));
(void)(G.O_1380 = Value((0.04 + ((0.62 * num(({ const Value t126055[] = {Value(q2_58146), Value(0.06), Value(0.46)}; call(G.ease_223, undefined, t126055, uint32_t(3)); }))) * num(lod_58139)))));
return undefined;
}
// function 47857
Value w9268(const Call& c) { (void)c;     Value a2_58327 = c[0]; Value q2_58328 = c[1]; 
return Value(double(i32(num(({ double t126286 = (num(a2_58327) * 31.0); add(Value(t126286), ({ const Value t126284 = q2_58328; ({ const Value t126285[] = {Value(0.0)}; invoke(t126284, NM(150), SITE(85502), t126285, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// when 49151
Value w9334(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58685 = c[0]; 
return Value(({ Value t127638 = ({ const Value t127637[] = {get(q2_58685, NM(121), SITE(86841)), Value(0.45), Value(0.8)}; call(G.ease_223, undefined, t127637, uint32_t(3)); }); (num(t127638) * (1.0 - num(get(q2_58685, NM(243), SITE(86842))))); }));
}
// held 50300
Value w9430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59222 = c[0]; Value x_59223 = c[1]; Value y_59224 = c[2]; Value m3_59225 = c[3]; Value o_59226 = c[4]; 
(void)({ const Value t129315 = get(self, NM(1039), SITE(88192)); ({ const Value t129316[] = {K_59222, x_59223, y_59224, m3_59225, o_59226}; invoke(t129315, NM(1441), SITE(88193), t129316, uint32_t(5)); }); });
return undefined;
}
// function 50618
Value w9457(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_59511 = c.fn->held_()[0]; const Value world_59512 = c.fn->held_()[1]; const Value o_59523 = c.fn->held_()[2]; const Value z_59524 = c.fn->held_()[3]; const Value time_59515 = c.fn->held_()[4]; const Value c2_59505 = c.fn->held_()[5]; const Value x_59526 = c.fn->held_()[6]; const double m3_59525 = num(c.fn->held_()[7]); const double big3_59527 = num(c.fn->held_()[8]); const Value cloud2_59521 = c.fn->held_()[9]; const double a2_59528 = num(c.fn->held_()[10]);   
Value y_59529 = ({ const Value t129889[] = {({ const Value t129890 = world_59512; ({ const Value t129891[] = {get(o_59523, NM(77), SITE(88694))}; invoke(t129890, NM(40), SITE(88695), t129891, uint32_t(1)); }); }), z_59524}; call(PY_59511, undefined, t129889, uint32_t(2)); });
{ double j_59530 = 0.0;
for (; (j_59530 < 4.0); (j_59530 = (j_59530 + 1.0))) {
{
Value go4_59531 = ({ double t129896 = ({ double t129894 = (num(time_59515) * 2.0); (t129894 * (0.8 + (0.4 * num(({ const Value t129893[] = {Value(j_59530), Value(91.0)}; call(G.hash_224, undefined, t129893, uint32_t(2)); }))))); }); add(Value(t129896), ({ const Value t129895[] = {Value(j_59530), Value(92.0)}; call(G.hash_224, undefined, t129895, uint32_t(2)); })); }); Value u_59532 = ({ const Value t129897[] = {go4_59531}; call(G.frac2_1475, undefined, t129897, uint32_t(1)); }); Value w_59533 = ({ const Value t129898[] = {Value(j_59530), Value(93.0), Value(std::floor(num(go4_59531)))}; call(G.hash_224, undefined, t129898, uint32_t(3)); });
(void)({ double t129902 = (num(x_59526) - (({ Value t129899 = get(o_59523, NM(114), SITE(88696)); (num(t129899) * (0.6 + ((num(u_59532) * num(get(o_59523, NM(167), SITE(88697)))) * 0.16))); }) * m3_59525)); double t129903 = (num(y_59529) - ((({ double t129900 = (0.15 + (0.2 * num(w_59533))); (t129900 + ((0.4 + (0.6 * num(w_59533))) * num(u_59532))); }) * m3_59525) * big3_59527)); double t129904 = ((({ double t129901 = (0.55 + (0.5 * num(w_59533))); (t129901 + (num(add(Value(1.2), w_59533)) * num(u_59532))); }) * m3_59525) * big3_59527); double t129905 = (((0.5 + (0.8 * num(u_59532))) * m3_59525) * big3_59527); f1760(c2_59505, Value(t129902), Value(t129903), Value(t129904), Value(t129905), cloud2_59521, Value(((0.42 * (1.0 - num(u_59532))) * a2_59528))); });
}
} }
return undefined;
}
// sign 50658
Value w9462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59561 = c[0]; Value X_59562 = c[1]; 
const Value t129941 = K_59561; needObject(t129941); Value c2_59563 = get(t129941, NM(128), SITE(88732)); Value css12_59564 = get(t129941, NM(233), SITE(88733)); Value PX_59565 = get(t129941, NM(296), SITE(88734)); Value PY_59566 = get(t129941, NM(297), SITE(88735)); Value world_59567 = get(t129941, NM(119), SITE(88736)); Value f3_59568 = get(t129941, NM(181), SITE(88737)); Value dz_59569 = get(t129941, NM(285), SITE(88738)); Value L3_59570 = get(t129941, NM(171), SITE(88739)); Value WHITE32_59571 = get(t129941, NM(1021), SITE(88740)); Value BLACK22_59572 = get(t129941, NM(1022), SITE(88741)); double z_59573 = 26.6; double m3_59574 = (num(f3_59568) / num(add(Value(z_59573), dz_59569))); Value x_59575 = ({ const Value t129942[] = {X_59562, Value(z_59573)}; call(PX_59565, undefined, t129942, uint32_t(2)); }); Value y_59576 = ({ const Value t129943[] = {({ const Value t129944 = world_59567; ({ const Value t129945[] = {X_59562}; invoke(t129944, NM(40), SITE(88742), t129945, uint32_t(1)); }); }), Value(z_59573)}; call(PY_59566, undefined, t129943, uint32_t(2)); });
if ((less(x_59575, Value((num(get(get(K_59561, NM(82), SITE(88743)), NM(7), SITE(88744))) - 30.0)), 0) || less(x_59575, add(get(K_59561, NM(300), SITE(88745)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t129947 = ({ const Value t129946[] = {get(K_59561, NM(48), SITE(88746)), Value(0.9)}; call(css12_59564, undefined, t129946, uint32_t(2)); }); set(c2_59563, NM(158), t129947, SITE(88747)); t129947; });
(void)({ const double t129948 = 1.5; set(c2_59563, NM(162), Value(t129948), SITE(88748)); t129948; });
(void)({ const Value t129949 = c2_59563; invoke(t129949, NM(159), SITE(88749), nullptr, uint32_t(0)); });
(void)({ const Value t129950 = c2_59563; ({ const Value t129951[] = {x_59575, y_59576}; invoke(t129950, NM(166), SITE(88750), t129951, uint32_t(2)); }); });
(void)({ const Value t129952 = c2_59563; ({ const Value t129953[] = {x_59575, Value((num(y_59576) - (1.3 * m3_59574)))}; invoke(t129952, NM(165), SITE(88751), t129953, uint32_t(2)); }); });
(void)({ const Value t129954 = c2_59563; invoke(t129954, NM(163), SITE(88752), nullptr, uint32_t(0)); });
double r_59577 = (0.62 * m3_59574); double Y_59578 = (num(y_59576) - (1.75 * m3_59574)); double lum2_59579 = (0.45 + (0.55 * ({ Value t129955 = get(L3_59570, NM(263), SITE(88753)); Jmax(num(t129955), (truthy(get(K_59561, NM(258), SITE(88754))) ? 0.7 : 0.0)); })));
(void)({ const Value t129956 = TX(82); set(c2_59563, NM(156), t129956, SITE(88755)); t129956; });
(void)({ const Value t129957 = c2_59563; invoke(t129957, NM(159), SITE(88756), nullptr, uint32_t(0)); });
{ double i_59580 = 0.0;
for (; (i_59580 < 3.0); (i_59580 = (i_59580 + 1.0))) {
{
double a2_59581 = (((-M_PI) / 2.0) + (({ double t129959 = i_59580; (t129959 * G.TAU27_1477); }) / 3.0));
(void)({ const Value t129960 = c2_59563; const Value t129961 = element(t129960, (truthy(i_59580) ? TX(102) : TX(103))); ({ const Value t129962[] = {add(x_59575, Value((std::cos(a2_59581) * r_59577))), Value((Y_59578 + (std::sin(a2_59581) * r_59577)))}; call(t129961, t129960, t129962, uint32_t(2)); }); });
}
} }
(void)({ const Value t129963 = c2_59563; invoke(t129963, NM(164), SITE(88757), nullptr, uint32_t(0)); });
(void)({ const Value t129965 = ({ const Value t129964[] = {listed({Value((238.0 * lum2_59579)), Value((238.0 * lum2_59579)), Value((232.0 * lum2_59579))})}; call(css12_59564, undefined, t129964, uint32_t(1)); }); set(c2_59563, NM(25), t129965, SITE(88758)); t129965; });
(void)({ const Value t129966 = c2_59563; invoke(t129966, NM(161), SITE(88759), nullptr, uint32_t(0)); });
(void)({ const Value t129968 = ({ const Value t129967[] = {listed({Value((206.0 * lum2_59579)), Value((44.0 * lum2_59579)), Value((38.0 * lum2_59579))})}; call(css12_59564, undefined, t129967, uint32_t(1)); }); set(c2_59563, NM(158), t129968, SITE(88760)); t129968; });
(void)({ const double t129969 = (0.15 * m3_59574); set(c2_59563, NM(162), Value(t129969), SITE(88761)); t129969; });
(void)({ const Value t129970 = c2_59563; invoke(t129970, NM(163), SITE(88762), nullptr, uint32_t(0)); });
(void)({ const Value t129972 = ({ const Value t129971[] = {BLACK22_59572, Value(0.9)}; call(css12_59564, undefined, t129971, uint32_t(2)); }); set(c2_59563, NM(158), t129972, SITE(88763)); t129972; });
(void)({ const double t129973 = Jmax(1.0, (0.07 * m3_59574)); set(c2_59563, NM(162), Value(t129973), SITE(88764)); t129973; });
(void)({ const Value t129974 = c2_59563; invoke(t129974, NM(159), SITE(88765), nullptr, uint32_t(0)); });
for (Walk t129975(listed({Value(0.02), Value(0.2)})); t129975.next();) { Value e_59582 = t129975.now();
{
(void)({ const Value t129976 = c2_59563; ({ const Value t129977[] = {Value((num(x_59575) - (r_59577 * 0.42))), Value((Y_59578 + (r_59577 * num(e_59582))))}; invoke(t129976, NM(166), SITE(88766), t129977, uint32_t(2)); }); });
(void)({ const Value t129978 = c2_59563; ({ const Value t129979[] = {Value((num(x_59575) - (r_59577 * 0.2))), Value((Y_59578 + (r_59577 * (num(e_59582) - 0.14)))), x_59575, Value((Y_59578 + (r_59577 * num(e_59582))))}; invoke(t129978, NM(212), SITE(88767), t129979, uint32_t(4)); }); });
(void)({ const Value t129980 = c2_59563; ({ const Value t129981[] = {add(x_59575, Value((r_59577 * 0.2))), Value((Y_59578 + (r_59577 * num(add(e_59582, Value(0.14)))))), add(x_59575, Value((r_59577 * 0.42))), Value((Y_59578 + (r_59577 * num(e_59582))))}; invoke(t129980, NM(212), SITE(88768), t129981, uint32_t(4)); }); });
}
}
(void)({ const Value t129982 = c2_59563; invoke(t129982, NM(163), SITE(88769), nullptr, uint32_t(0)); });
return undefined;
}
// grit 50963
Value w9478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59907 = c[0]; 
const Value t130487 = K_59907; needObject(t130487); Value c2_59908 = get(t130487, NM(128), SITE(89187)); Value box10_59909 = get(t130487, NM(82), SITE(89188)); Value css12_59910 = get(t130487, NM(233), SITE(89189)); Value mixc16_59911 = get(t130487, NM(234), SITE(89190)); Value L3_59912 = get(t130487, NM(171), SITE(89191)); Value here3_59913 = get(t130487, NM(120), SITE(89192)); Value f3_59914 = get(t130487, NM(181), SITE(89193)); Value dz_59915 = get(t130487, NM(285), SITE(89194)); Value WHITE32_59916 = get(t130487, NM(1021), SITE(89195)); Value PX_59917 = get(t130487, NM(296), SITE(89196)); Value PY_59918 = get(t130487, NM(297), SITE(89197)); Value world_59919 = get(t130487, NM(119), SITE(89198)); Value time_59920 = get(t130487, NM(123), SITE(89199)); Value a2_59921 = get(here3_59913, NM(189), SITE(89200)); Value own8_59922 = ({ const Value t130488 = self; ({ const Value t130489[] = {({ const Value t130490 = get(get(K_59907, NM(121), SITE(89201)), NM(167), SITE(89202)); truthy(t130490) ? t130490 : Value(0.0); })}; invoke(t130488, NM(1123), SITE(89203), t130489, uint32_t(1)); }); }); Value speed_59923 = add(own8_59922, get(here3_59913, NM(273), SITE(89204))); Value expo_59924 = ({ const Value t130491[] = {Value((1.05 * num(({ const Value t130492 = get(self, NM(956), SITE(89205)); truthy(t130492) ? t130492 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp4_220, undefined, t130491, uint32_t(3)); }); double G16_59925 = 9.0; double big3_59926 = ({ double t130494 = std::sqrt((({ Value t130493 = get(box10_59909, NM(4), SITE(89206)); (num(t130493) * num(get(box10_59909, NM(182), SITE(89207)))); }) / 100000.0)); (t130494 * num(get(self, NM(893), SITE(89208)))); }); Value light4_59927 = ({ const Value t130495[] = {({ const Value t130496 = L3_59912; ({ const Value t130497[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t130496, NM(267), SITE(89209), t130497, uint32_t(1)); }); }), WHITE32_59916, Value((0.3 * num(get(L3_59912, NM(263), SITE(89210)))))}; call(mixc16_59911, undefined, t130495, uint32_t(3)); }); Value deep4_59928 = ({ const Value t130498 = L3_59912; ({ const Value t130499[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t130498, NM(267), SITE(89211), t130499, uint32_t(1)); }); });
for (Walk t130500(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t130500.next();) { const Value t130501 = listOf(t130500.now()); Value e_59929 = element(t130501, 0.0); Value z_59930 = element(t130501, 1.0); Value n3_59931 = element(t130501, 2.0); Value w_59932 = element(t130501, 3.0); Value al_59933 = element(t130501, 4.0);
{
double m3_59934 = (num(f3_59914) / num(add(z_59930, dz_59915))); double W8_59935 = ((num(get(box10_59909, NM(4), SITE(89212))) / m3_59934) + G16_59925); double X02_59936 = (num(({ Value t130504 = get(K_59907, NM(77), SITE(89213)); add(t130504, Value((({ Value t130503 = get(box10_59909, NM(7), SITE(89214)); (num(t130503) - num(({ const Value t130502[] = {get(K_59907, NM(77), SITE(89215)), Value(1.0)}; call(PX_59917, undefined, t130502, uint32_t(2)); }))); }) / m3_59934))); })) - 3.0);
(void)({ const Value t130505 = c2_59908; invoke(t130505, NM(159), SITE(89216), nullptr, uint32_t(0)); });
{ double i_59937 = 0.0; double N8_59938 = Jround(((((num(n3_59931) * num(a2_59921)) * big3_59926) * W8_59935) / 40.0));
for (; (i_59937 < N8_59938); (i_59937 = (i_59937 + 1.0))) {
{
double k_59939 = (0.55 + (0.5 * num(({ const Value t130507[] = {Value(82.0), Value(i_59937), e_59929}; call(G.hash_224, undefined, t130507, uint32_t(3)); })))); const Value t130510 = listOf(({ const Value t130508[] = {({ const Value t130509[] = {Value(81.0), Value(i_59937), e_59929}; call(G.hash_224, undefined, t130509, uint32_t(3)); }), Value(W8_59935), Value(((num(get(self, NM(1190), SITE(89217))) * k_59939) + X02_59936))}; call(G.pass_1474, undefined, t130508, uint32_t(3)); })); Value d_59940 = element(t130510, 0.0); Value j_59941 = element(t130510, 1.0); Value X_59942 = add(Value(X02_59936), d_59940); double gust2_59943 = (0.5 + (0.5 * std::sin(({ double t130513 = ({ double t130512 = ({ double t130511 = (num(X_59942) * 0.21); (t130511 + (num(get(self, NM(1190), SITE(89218))) * 0.2)); }); (t130512 + (num(e_59929) * 2.0)); }); (t130513 + (std::sin((num(X_59942) * 0.07)) * 2.0)); }))));
if (less(({ const Value t130514[] = {Value(84.0), Value(i_59937), e_59929}; call(G.hash_224, undefined, t130514, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_59943))), 1)) {
continue;
}
double up6_59944 = ({ double t130517 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t130515[] = {Value(83.0), Value(i_59937), e_59929, j_59941}; call(G.hash_224, undefined, t130515, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_59943))); (t130517 + (0.05 * std::sin(({ double t130516 = (num(time_59920) * 9.0); (t130516 + i_59937); })))); }); Value x_59945 = ({ const Value t130518[] = {X_59942, z_59930}; call(PX_59917, undefined, t130518, uint32_t(2)); }); Value y_59946 = ({ const Value t130519[] = {add(({ const Value t130520 = world_59919; ({ const Value t130521[] = {X_59942}; invoke(t130520, NM(40), SITE(89219), t130521, uint32_t(1)); }); }), Value(up6_59944)), z_59930}; call(PY_59918, undefined, t130519, uint32_t(2)); });
(void)({ const Value t130522 = c2_59908; ({ const Value t130523[] = {x_59945, y_59946}; invoke(t130522, NM(166), SITE(89220), t130523, uint32_t(2)); }); });
(void)({ const Value t130524 = c2_59908; ({ const Value t130525[] = {add(x_59945, ({ const Value t130526[] = {Value(((num(add(own8_59922, Value((num(get(here3_59913, NM(273), SITE(89221))) * k_59939)))) * num(expo_59924)) * m3_59934)), Value((-34.0)), Value(34.0)}; call(G.clamp4_220, undefined, t130526, uint32_t(3)); })), Value((num(y_59946) - (0.02 * m3_59934)))}; invoke(t130524, NM(165), SITE(89222), t130525, uint32_t(2)); }); });
}
} }
(void)({ const Value t130529 = ({ const Value t130527[] = {(truthy(double(i32(num(e_59929)) & i32(1.0))) ? deep4_59928 : light4_59927), Value(({ double t130528 = (num(al_59933) * (0.4 + (0.6 * num(get(L3_59912, NM(263), SITE(89223)))))); (t130528 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_59923)) * num(expo_59924)) * m3_59934))), 0.5))); }))}; call(css12_59910, undefined, t130527, uint32_t(2)); }); set(c2_59908, NM(158), t130529, SITE(89224)); t130529; });
(void)({ const Value t130530 = w_59932; set(c2_59908, NM(162), t130530, SITE(89225)); t130530; });
(void)({ const Value t130531 = c2_59908; invoke(t130531, NM(163), SITE(89226), nullptr, uint32_t(0)); });
}
}
{ double i_59947 = 0.0;
for (; (i_59947 < 9.0); (i_59947 = (i_59947 + 1.0))) {
{
double W8_59948 = (75.0 + (45.0 * num(({ const Value t130533[] = {Value(84.0), Value(i_59947)}; call(G.hash_224, undefined, t130533, uint32_t(2)); })))); const Value t130539 = listOf(({ const Value t130534[] = {({ const Value t130535[] = {Value(86.0), Value(i_59947)}; call(G.hash_224, undefined, t130535, uint32_t(2)); }), Value(W8_59948), ({ Value t130538 = get(self, NM(77), SITE(89227)); add(t130538, Value(({ Value t130537 = get(self, NM(1190), SITE(89228)); (num(t130537) * (0.7 + (0.3 * num(({ const Value t130536[] = {Value(87.0), Value(i_59947)}; call(G.hash_224, undefined, t130536, uint32_t(2)); }))))); }))); })}; call(G.pass_1474, undefined, t130534, uint32_t(3)); })); Value d_59949 = element(t130539, 0.0); Value j_59950 = element(t130539, 1.0); double X_59951 = (num(d_59949) - (W8_59948 * 0.4)); double z_59952 = (16.0 + (34.0 * num(({ const Value t130540[] = {Value(85.0), Value(i_59947), j_59950}; call(G.hash_224, undefined, t130540, uint32_t(3)); })))); double m3_59953 = (num(f3_59914) / num(add(Value(z_59952), dz_59915)));
(void)({ Value t130549 = ({ const Value t130541[] = {add(get(self, NM(77), SITE(89229)), Value(X_59951)), Value(z_59952)}; call(PX_59917, undefined, t130541, uint32_t(2)); }); Value t130550 = ({ const Value t130542[] = {({ Value t130546 = add(({ const Value t130543 = world_59919; ({ const Value t130544[] = {add(get(self, NM(77), SITE(89230)), Value(X_59951))}; invoke(t130543, NM(40), SITE(89231), t130544, uint32_t(1)); }); }), Value(0.35)); add(t130546, Value((0.5 * num(({ const Value t130545[] = {Value(88.0), Value(i_59947), j_59950}; call(G.hash_224, undefined, t130545, uint32_t(3)); }))))); }), Value(z_59952)}; call(PY_59918, undefined, t130542, uint32_t(2)); }); double t130551 = ((5.0 + (12.0 * num(({ const Value t130547[] = {Value(89.0), Value(i_59947), j_59950}; call(G.hash_224, undefined, t130547, uint32_t(3)); })))) * m3_59953); double t130552 = ((0.3 + (0.6 * num(({ const Value t130548[] = {Value(90.0), Value(i_59947), j_59950}; call(G.hash_224, undefined, t130548, uint32_t(3)); })))) * m3_59953); Value t130553 = (truthy(double(i32(i_59947) & i32(1.0))) ? light4_59927 : deep4_59928); f1760(c2_59908, t130549, t130550, Value(t130551), Value(t130552), t130553, Value((0.26 * num(a2_59921)))); });
}
} }
return undefined;
}
// ink 51096
Value w9489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60014 = c[0]; Value lw_60015 = c[1]; 
if (!truthy(s2_60014)) {
return undefined;
}
Value x_60016 = get(self, NM(7), SITE(89308));
(void)({ const Value t130651 = (equal(s2_60014, Value(1.0)) ? G.INK3_1489 : s2_60014); set(x_60016, NM(158), t130651, SITE(89309)); t130651; });
(void)({ const Value t130654 = ({ const Value t130652 = self; ({ const Value t130653[] = {lw_60015}; invoke(t130652, NM(4), SITE(89310), t130653, uint32_t(1)); }); }); set(x_60016, NM(162), t130654, SITE(89311)); t130654; });
(void)({ const Value t130655 = x_60016; invoke(t130655, NM(163), SITE(89312), nullptr, uint32_t(0)); });
return undefined;
}
// television 51623
Value w9546(const Call& c) { Globals& G = *now_; (void)c;     Value p_60246 = c[0]; Value s2_60247 = c[1]; 
(void)({ const Value t131244 = p_60246; ({ const Value t131245[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(3706)}; invoke(t131244, NM(126), SITE(89650), t131245, uint32_t(5)); }); });
(void)({ const Value t131246 = p_60246; ({ const Value t131247[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t131248 = p_60246; ({ const Value t131249[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(7037)}), listed({Value(1.0), TX(7038)})}; invoke(t131248, NM(236), SITE(89651), t131249, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t131246, NM(126), SITE(89652), t131247, uint32_t(7)); }); });
(void)({ const Value t131250 = p_60246; ({ const Value t131251[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5542), Value(1.0), Value(0.04)}; invoke(t131250, NM(126), SITE(89653), t131251, uint32_t(7)); }); });
for (Walk t131252(listed({Value(0.37), Value(0.28)})); t131252.next();) { Value y_60248 = t131252.now();
{
(void)({ const Value t131253 = p_60246; ({ const Value t131254[] = {Value(0.53), y_60248, Value(0.026), TX(7039)}; invoke(t131253, NM(112), SITE(89654), t131254, uint32_t(4)); }); });
(void)({ const Value t131255 = p_60246; ({ const Value t131256[] = {listed({listed({Value(0.53), y_60248}), listed({Value(0.53), add(y_60248, Value(0.02))})}), G.BLACK5_1499, Value(0.008)}; invoke(t131255, NM(183), SITE(89655), t131256, uint32_t(3)); }); });
}
}
{ double n3_60249 = 0.0;
for (; (n3_60249 < 5.0); (n3_60249 = (n3_60249 + 1.0))) {
(void)({ const Value t131258 = p_60246; ({ const Value t131259[] = {listed({listed({Value(0.495), Value((0.1 + (n3_60249 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_60249 * 0.025)))})}), TX(3706), Value(0.008)}; invoke(t131258, NM(183), SITE(89656), t131259, uint32_t(3)); }); });
} }
for (Walk t131260(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t131260.next();) { Value e_60250 = t131260.now();
{
(void)({ const Value t131261 = p_60246; ({ const Value t131262[] = {listed({listed({Value(0.31), Value(0.47)}), e_60250}), TX(7040), Value(0.01)}; invoke(t131261, NM(183), SITE(89657), t131262, uint32_t(3)); }); });
(void)({ const Value t131263 = p_60246; ({ Arr* t131264 = array(4); spread(t131264, e_60250); t131264->push(Value(0.01)); t131264->push(TX(7040)); t131264->push(Value(0.0)); const Value t131264r = invoke(t131263, NM(112), SITE(89658), t131264->a, uint32_t(t131264->n)); keep(t131264); t131264r; }); });
}
}
if (truthy(get(s2_60247, NM(852), SITE(89659)))) {
{
(void)({ const Value t131265 = p_60246; ({ const Value t131266[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(7041), Value(0.02)}; invoke(t131265, NM(183), SITE(89660), t131266, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t131267 = p_60246; ({ const Value t131268[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w9547, "", 1, {s2_60247}, 2)), Value(0.035)}; invoke(t131267, NM(290), SITE(89661), t131268, uint32_t(6)); }); });
(void)({ const Value t131269 = p_60246; ({ const Value t131270[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1649), Value(0.008)}; invoke(t131269, NM(183), SITE(89662), t131270, uint32_t(3)); }); });
return undefined;
}
// function 52117
Value w9625(const Call& c) { Globals& G = *now_; (void)c;     Value p3_60474 = c[0]; 
(void)({ const Value t131855 = p3_60474; ({ const Value t131856[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(4223), Value(0.03)}; invoke(t131855, NM(183), SITE(89998), t131856, uint32_t(3)); }); });
(void)({ const Value t131857 = p3_60474; ({ const Value t131858[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1719), G.INK4_1558, Value(0.008)}; invoke(t131857, NM(221), SITE(89999), t131858, uint32_t(4)); }); });
(void)({ const Value t131859 = p3_60474; ({ const Value t131860[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(7190), Value(0.0)}; invoke(t131859, NM(221), SITE(90000), t131860, uint32_t(3)); }); });
return undefined;
}
// put6 52777
Value w9660(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_60579 = c.fn->held_()[0]; const Value dir_60585 = c.fn->held_()[1]; const Value rnd5_60588 = c.fn->held_()[2]; const Value ds_60582 = c.fn->held_()[3]; const Value col_60584 = c.fn->held_()[4];  Value o_60596 = c[0]; 
if (({ Value t132094 = lengthOf(get(self, NM(183), SITE(90109)), SITE(90110)); less(t132094, Value((G.MOST7_1601 + 190.0)), 0); })) {
(void)({ const Value t132095 = get(self, NM(183), SITE(90111)); ({ const Value t132096[] = {({ Obj* t132097 = object(10); t132097->put(NM(83), Value((num(X_60579) - ((num(dir_60585) * num(call(rnd5_60588, undefined, nullptr, uint32_t(0)))) * num(ds_60582))))); t132097->put(NM(182), Value((0.06 + (0.1 * num(call(rnd5_60588, undefined, nullptr, uint32_t(0))))))); t132097->put(NM(122), Value(0.0)); t132097->put(NM(1305), Value(false)); t132097->put(NM(56), TX(7220)); t132097->put(NM(173), col_60584); t132097->put(NM(236), call(rnd5_60588, undefined, nullptr, uint32_t(0))); t132097->put(NM(115), Value(Jmod(({ const Value t132098 = self; const double t132100 = num(get(t132098, NM(115), SITE(90112))); const double t132101 = (t132100 + 1.0); set(t132098, NM(115), Value(t132101), SITE(90113)); t132100; }), 3.0))); t132097->put(NM(77), Value(1.0)); copyInto(t132097, o_60596); Value{t132097}; })}; invoke(t132095, NM(2), SITE(90114), t132096, uint32_t(1)); }); });
}
return undefined;
}
// hexOf2 54335
Value w9733(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60975 = c[0]; 
return add(TX(1341), ({ const Value t132842 = ({ const Value t132840 = Value(({ double t132839 = ({ double t132837 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t132835[] = {element(c2_60975, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t132835, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t132837 + double(int32_t(u32(num(({ const Value t132836[] = {element(c2_60975, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t132836, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t132839 + double(i32(num(({ const Value t132838[] = {element(c2_60975, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t132838, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t132841[] = {Value(16.0)}; invoke(t132840, NM(984), SITE(90643), t132841, uint32_t(1)); }); }); ({ const Value t132843[] = {Value(1.0)}; invoke(t132842, NM(211), SITE(90644), t132843, uint32_t(1)); }); }));
}
// boulder 54718
Value w9761(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61183 = c[0]; 
Value l_61184 = Value(array()); Value c2_61185 = Value(array());
{ double i_61186 = 0.0;
for (; (i_61186 <= 7.0); (i_61186 = (i_61186 + 1.0))) {
{
double a2_61187 = (M_PI * (1.0 - (i_61186 / 7.0))); double r_61188 = (0.84 + (0.22 * num(({ const Value t133262[] = {s2_61183, Value(i_61186)}; call(G.hash_224, undefined, t133262, uint32_t(2)); })))); Value p_61189 = listed({Value(((std::cos(a2_61187) * r_61188) * (1.0 + (0.3 * num(({ const Value t133263[] = {s2_61183, Value(20.0)}; call(G.hash_224, undefined, t133263, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_61187), 0.72) * r_61188) * (0.7 + (0.2 * num(({ const Value t133264[] = {s2_61183, Value(21.0)}; call(G.hash_224, undefined, t133264, uint32_t(2)); })))))))});
(void)({ const Value t133265 = l_61184; ({ const Value t133266[] = {p_61189}; invoke(t133265, NM(2), SITE(90952), t133266, uint32_t(1)); }); });
if (((i_61186 > 1.0) && (i_61186 < 7.0))) {
(void)({ const Value t133267 = c2_61185; ({ const Value t133268[] = {p_61189}; invoke(t133267, NM(2), SITE(90953), t133268, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133274 = listed({({ Arr* t133269 = array(2); spread(t133269, c2_61185); spread(t133269, ({ const Value t133272 = ({ const Value t133271 = ({ const Value t133270 = c2_61185; invoke(t133270, NM(211), SITE(90954), nullptr, uint32_t(0)); }); invoke(t133271, NM(201), SITE(90955), nullptr, uint32_t(0)); }); ({ const Value t133273[] = {Value(function(w9762, "", 2, {s2_61183}, 2))}; invoke(t133272, NM(16), SITE(90956), t133273, uint32_t(1)); }); })); Value{t133269}; })}); set(l_61184, NM(243), t133274, SITE(90957)); t133274; });
return l_61184;
}
// pine 54745
Value w9765(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61203 = c[0]; 
double b_61204 = (0.06 * (num(({ const Value t133297[] = {s2_61203, Value(1.0)}; call(G.hash_224, undefined, t133297, uint32_t(2)); })) - 0.3)); Value l_61205 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_61204)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_61204)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t133298 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_61204)), Value(0.66)}), listed({Value((0.018 + b_61204)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_61205, NM(209), t133298, SITE(90964)); t133298; });
return l_61205;
}
// function 60063
Value w9861(const Call& c) { (void)c;   const double a2_61907 = num(c.fn->held_()[0]); const double W8_61908 = num(c.fn->held_()[1]); Box* e_61906 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_61909 = c[0]; 
return listed({listed({Value((a2_61907 + ((W8_61908 * num(add(q2_61909, Value(0.5)))) / 4.0))), Value(((num(e_61906->v) * 13.0) - 3.0))}), listed({Value((a2_61907 + ((W8_61908 * num(add(q2_61909, Value(0.5)))) / 4.0))), Value(((num(e_61906->v) * 13.0) + 9.0))})});
}
// r 60114
Value w9870(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_61939 = c.fn->held_()[0];  Value n3_61940 = c[0]; 
return ({ const Value t135199[] = {seed2_61939, n3_61940}; call(G.hash_224, undefined, t135199, uint32_t(2)); });
}
// up6 60640
Value f9954(double i_62328, Value Y_62260, Value D9_62311, Box* e_62323, double R3_62313) { 
return ({ Value t136073 = element(Y_62260, i_62328); add(t136073, Value((({ Value t136072 = element(D9_62311, i_62328); (num(t136072) * num(e_62323->v)); }) / R3_62313))); });
}
// carver 61417
Value w10031(const Call& c) { Globals& G = *now_; (void)c;     Value K_62624 = c[0]; Value q2_62625 = c[1]; Value T4_62626 = c[2]; 
Value P14_62627 = f126(K_62624, T4_62626, undefined);
for (Walk t136629(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t136629.next();) { const Value t136630 = listOf(t136629.now()); Value a2_62628 = element(t136630, 0.0); Value h4_62629 = element(t136630, 1.0);
{
(void)({ const Value t136631 = P14_62627; ({ const Value t136632[] = {listed({listed({Value((num(a2_62628) - 0.32)), Value(0.0)}), listed({Value((num(a2_62628) - 0.42)), Value((num(h4_62629) * 0.5))}), listed({Value((num(a2_62628) - 0.26)), Value((num(h4_62629) * 0.8))}), listed({Value((num(a2_62628) - 0.22)), h4_62629}), listed({add(a2_62628, Value(0.22)), h4_62629}), listed({add(a2_62628, Value(0.26)), Value((num(h4_62629) * 0.8))}), listed({add(a2_62628, Value(0.42)), Value((num(h4_62629) * 0.5))}), listed({add(a2_62628, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t136631, NM(245), SITE(92988), t136632, uint32_t(2)); }); });
(void)({ const Value t136633 = P14_62627; ({ const Value t136634[] = {Value((num(a2_62628) - 0.1)), Value((num(h4_62629) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t136633, NM(231), SITE(92989), t136634, uint32_t(5)); }); });
(void)({ const Value t136635 = P14_62627; ({ const Value t136636[] = {add(a2_62628, Value(0.12)), Value((num(h4_62629) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t136635, NM(231), SITE(92990), t136636, uint32_t(5)); }); });
}
}
(void)({ const Value t136637 = P14_62627; ({ const Value t136638[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t136637, NM(255), SITE(92991), t136638, uint32_t(5)); }); });
(void)({ const Value t136639 = P14_62627; ({ const Value t136640[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t136639, NM(245), SITE(92992), t136640, uint32_t(3)); }); });
if (truthy(({ const Value t136641[] = {K_62624}; call(G.out4_1853, undefined, t136641, uint32_t(1)); }))) {
(void)({ const Value t136642[] = {K_62624, q2_62625, Value(0.9), made(SHAPE(1287), {TX(625), Value((-1.0)), Value(2.0), TX(7369)})}; call(G.one3_1856, undefined, t136642, uint32_t(4)); });
}
return undefined;
}
// iceposts 61430
Value w10032(const Call& c) { Globals& G = *now_; (void)c;     Value K_62630 = c[0]; Value q2_62631 = c[1]; Value T4_62632 = c[2]; 
Value P14_62633 = f126(K_62630, T4_62632, undefined);
(void)({ const Value t136643 = listed({listed({TX(7370), Value((-8.0))}), listed({TX(7371), Value(0.0)}), listed({TX(7372), Value(8.0)})}); ({ const Value t136644[] = {Value(function(w10033, "", 1, {P14_62633}, 2))}; invoke(t136643, NM(21), SITE(92993), t136644, uint32_t(1)); }); });
if (truthy(({ const Value t136645[] = {K_62630}; call(G.out4_1853, undefined, t136645, uint32_t(1)); }))) {
{
(void)({ const Value t136646[] = {K_62630, q2_62631, Value(2.0), made(SHAPE(187), {Value((-1.0)), TX(72)})}; call(G.one3_1856, undefined, t136646, uint32_t(4)); });
(void)({ const Value t136647[] = {K_62630, q2_62631, Value(3.0), made(SHAPE(187), {Value((-1.0)), TX(624)}), Value(1.0)}; call(G.one3_1856, undefined, t136647, uint32_t(5)); });
}
}
return undefined;
}
// postbus 61510
Value w10040(const Call& c) { Globals& G = *now_; (void)c;     Value K_62677 = c[0]; Value q2_62678 = c[1]; Value T4_62679 = c[2]; 
(void)({ const Value t136733 = K_62677; ({ const Value t136734[] = {made(SHAPE(1258), {TX(1853), get(q2_62678, NM(77), SITE(93044)), Value(1.0), Value(0.0), Value(11.0), TX(7379), Value(0.0), Value(less(get(get(K_62677, NM(171), SITE(93045)), NM(352), SITE(93046)), Value(1.0), 1))}), get(q2_62678, NM(108), SITE(93047)), Value(function(w10041, "", 1, {K_62677, q2_62678}, 2))}; invoke(t136733, NM(1473), SITE(93048), t136734, uint32_t(3)); }); });
if (truthy(({ const Value t136735[] = {K_62677}; call(G.out4_1853, undefined, t136735, uint32_t(1)); }))) {
{ double e_62681 = 0.0;
for (; (e_62681 < 4.0); (e_62681 = (e_62681 + 1.0))) {
(void)({ const Value t136737[] = {K_62677, q2_62678, Value((7.2 + (e_62681 * 1.2))), made(SHAPE(187), {Value((truthy(double(i32(e_62681) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_62681) & i32(1.0))) ? TX(72) : TX(934))}), Value(e_62681)}; call(G.one3_1856, undefined, t136737, uint32_t(5)); });
} }
}
return undefined;
}
// function 61894
Value w10071(const Call& c) { (void)c;   const Value h4_62778 = c.fn->held_()[0]; const Value s2_62780 = c.fn->held_()[1];  Value e_62785 = c[0]; 
double u_62786 = ({ double t136955 = (0.3 + (0.15 * num(e_62785))); (t136955 + (0.05 * num(({ const Value t136954[] = {s2_62780, add(Value(20.0), e_62785)}; call(h4_62778, undefined, t136954, uint32_t(2)); })))); }); double w_62787 = (0.03 + (0.085 * std::sin((M_PI * (0.18 + (0.8 * u_62786)))))); double d_62788 = (less(({ const Value t136956[] = {s2_62780, add(Value(30.0), e_62785)}; call(h4_62778, undefined, t136956, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return listed({listed({Value(((-w_62787) * d_62788)), Value((u_62786 - 0.04))}), listed({Value((((-w_62787) * 0.7) * d_62788)), Value((u_62786 + 0.03))}), listed({Value(((w_62787 * 0.5) * d_62788)), Value((u_62786 + 0.045))}), listed({Value(((w_62787 * 0.1) * d_62788)), Value(u_62786)})});
}
// yucca 62201
Value w10113(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62979 = c[0]; 
Value m3_62980 = Value(array());
{ double i_62981 = 0.0;
for (; (i_62981 < 13.0); (i_62981 = (i_62981 + 1.0))) {
{
double a2_62982 = ((-1.35) + ((2.7 * i_62981) / 12.0)); double L3_62983 = (0.5 + (0.16 * num(({ const Value t137341[] = {s2_62979, Value(i_62981)}; call(G.hash_224, undefined, t137341, uint32_t(2)); }))));
(void)({ const Value t137342 = m3_62980; ({ const Value t137343[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_62982) * L3_62983)), Value((0.06 + (std::cos(a2_62982) * L3_62983)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t137342, NM(2), SITE(93402), t137343, uint32_t(1)); }); });
}
} }
if (less(({ const Value t137344[] = {s2_62979, Value(40.0)}; call(G.hash_224, undefined, t137344, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t137345 = m3_62980; ({ const Value t137346[] = {({ const Value t137347[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_1897, undefined, t137347, uint32_t(6)); })}; invoke(t137345, NM(2), SITE(93403), t137346, uint32_t(1)); }); });
(void)({ const Value t137348 = m3_62980; ({ const Value t137349[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t137348, NM(2), SITE(93404), t137349, uint32_t(1)); }); });
}
}
return ({ const Value t137350[] = {m3_62980}; call(G.many_1895, undefined, t137350, uint32_t(1)); });
}
// rider4 63247
Value w10181(const Call& c) { Globals& G = *now_; (void)c;     Value K_63397 = c[0]; Value X_63398 = c[1]; Value z_63399 = c[2]; Value dir_63400 = c[3]; Value seed2_63401 = c[4]; Value walk5_63402 = c[5]; 
double m3_63403 = ({ Value t138807 = get(K_63397, NM(181), SITE(94291)); (num(t138807) / num(add(z_63399, get(K_63397, NM(285), SITE(94292))))); }); Value x_63404 = ({ const Value t138808 = K_63397; ({ const Value t138809[] = {X_63398, z_63399}; invoke(t138808, NM(296), SITE(94293), t138809, uint32_t(2)); }); }); Value y_63405 = ({ const Value t138810 = K_63397; ({ const Value t138811[] = {({ const Value t138812 = get(K_63397, NM(78), SITE(94294)); ({ const Value t138813[] = {X_63398, z_63399}; invoke(t138812, NM(53), SITE(94295), t138813, uint32_t(2)); }); }), z_63399}; invoke(t138810, NM(297), SITE(94296), t138811, uint32_t(2)); }); }); Value P14_63406 = ({ const Value t138814[] = {K_63397, x_63404, y_63405, Value(m3_63403), ({ const Value t138815 = K_63397; ({ const Value t138816[] = {get(K_63397, NM(48), SITE(94297)), Value(0.85)}; invoke(t138815, NM(233), SITE(94298), t138816, uint32_t(2)); }); }), dir_63400}; call(G.pen4_1889, undefined, t138814, uint32_t(6)); }); Value o_63407 = ({ const Value t138817 = K_63397; ({ const Value t138818[] = {seed2_63401}; invoke(t138817, NM(353), SITE(94299), t138818, uint32_t(1)); }); }); double bob_63409 = (equal(walk5_63402, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk5_63402) * 2.0)))); const Value t138819 = K_63397; needObject(t138819); Value c2_63410 = get(t138819, NM(128), SITE(94300));
(void)({ const Value t138820 = K_63397; ({ const Value t138821[] = {TX(1942), X_63398, z_63399, made(SHAPE(453), {dir_63400, walk5_63402, Value(((equal(walk5_63402, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K_63397, NM(123), SITE(94301))) * 0.13)), seed2_63401))) > 0.3)) ? 1.0 : 0.0)), ({ Value t138822 = listed({TX(7434), TX(441), TX(7435), TX(7436)}); element(t138822, Jmod(num(seed2_63401), 4.0)); }), TX(7437), add(Value((num(get(K_63397, NM(123), SITE(94302))) * 1.4)), seed2_63401)})}; invoke(t138820, NM(944), SITE(94303), t138821, uint32_t(4)); }); });
(void)({ const Value t138823 = TX(82); set(c2_63410, NM(157), t138823, SITE(94304)); t138823; });
Value leg3_63411 = listed({listed({Value(0.02), Value((1.66 + bob_63409))}), listed({Value(0.26), Value((1.22 + bob_63409))}), listed({Value(0.14), Value((0.82 + bob_63409))}), listed({Value(0.3), Value((0.8 + bob_63409))})}); double w_63412 = Jmax(1.3, (0.15 * m3_63403));
(void)({ const Value t138824 = P14_63406; ({ const Value t138825[] = {listed({leg3_63411}), ({ const Value t138826 = K_63397; ({ const Value t138827[] = {get(K_63397, NM(48), SITE(94305)), Value(0.8)}; invoke(t138826, NM(233), SITE(94306), t138827, uint32_t(2)); }); }), Value((w_63412 + 1.4))}; invoke(t138824, NM(246), SITE(94307), t138825, uint32_t(3)); }); });
(void)({ const Value t138828 = P14_63406; ({ const Value t138829[] = {listed({leg3_63411}), f10182(get(o_63407, NM(131), SITE(94308)), K_63397, z_63399), Value(w_63412)}; invoke(t138828, NM(246), SITE(94309), t138829, uint32_t(3)); }); });
(void)({ const Value t138830 = P14_63406; ({ const Value t138831[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_63409))}), listed({Value(0.03), Value((2.2 + bob_63409))})})}), f10182(get(o_63407, NM(130), SITE(94310)), K_63397, z_63399), Value(Jmax(2.0, (0.26 * m3_63403)))}; invoke(t138830, NM(246), SITE(94311), t138831, uint32_t(3)); }); });
(void)({ const Value t138832 = P14_63406; ({ const Value t138833[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_63409))}), listed({Value(0.2), Value((1.86 + bob_63409))}), listed({Value(0.46), Value((1.84 + bob_63409))})})}), f10182(get(o_63407, NM(130), SITE(94312)), K_63397, z_63399), Value(Jmax(1.1, (0.1 * m3_63403)))}; invoke(t138832, NM(246), SITE(94313), t138833, uint32_t(3)); }); });
(void)({ const Value t138834 = P14_63406; ({ const Value t138835[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_63409))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t138836 = K_63397; ({ const Value t138837[] = {get(K_63397, NM(48), SITE(94314)), Value(0.6)}; invoke(t138836, NM(233), SITE(94315), t138837, uint32_t(2)); }); }), Value(0.7)}; invoke(t138834, NM(246), SITE(94316), t138835, uint32_t(3)); }); });
(void)({ const Value t138838 = P14_63406; ({ const Value t138839[] = {Value(0.05), Value((2.4 + bob_63409)), Value(0.125), f10182(get(o_63407, NM(133), SITE(94317)), K_63397, z_63399)}; invoke(t138838, NM(231), SITE(94318), t138839, uint32_t(4)); }); });
(void)({ const Value t138840 = P14_63406; ({ const Value t138841[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_63409))}), listed({Value((-0.08)), Value((2.47 + bob_63409))}), listed({Value((-0.06)), Value((2.66 + bob_63409))}), listed({Value(0.14), Value((2.66 + bob_63409))}), listed({Value(0.17), Value((2.47 + bob_63409))}), listed({Value(0.32), Value((2.45 + bob_63409))}), listed({Value(0.3), Value((2.42 + bob_63409))}), listed({Value((-0.18)), Value((2.42 + bob_63409))})}), f10182(({ Value t138842 = G.HATS2_1927; element(t138842, Jmod(num(seed2_63401), 4.0)); }), K_63397, z_63399), Value((m3_63403 > 6.0))}; invoke(t138840, NM(245), SITE(94319), t138841, uint32_t(3)); }); });
(void)({ const Value t138843 = TX(666); set(c2_63410, NM(157), t138843, SITE(94320)); t138843; });
return undefined;
}
// d 63262
Value f10184(Value q2_63427, Value K_63414, Value L3_63420) { 
return ({ const Value t138881 = K_63414; ({ const Value t138882[] = {({ const Value t138883 = K_63414; ({ const Value t138884[] = {({ const Value t138885 = L3_63420; ({ const Value t138886[] = {({ const Value t138887 = K_63414; ({ const Value t138888[] = {q2_63427}; invoke(t138887, NM(1471), SITE(94352), t138888, uint32_t(1)); }); })}; invoke(t138885, NM(267), SITE(94353), t138886, uint32_t(1)); }); }), get(L3_63420, NM(78), SITE(94354)), Value((0.2 * num(get(L3_63420, NM(203), SITE(94355)))))}; invoke(t138883, NM(234), SITE(94356), t138884, uint32_t(3)); }); })}; invoke(t138881, NM(233), SITE(94357), t138882, uint32_t(1)); }); });
}
// cowboy 63364
Value w10204(const Call& c) { Globals& G = *now_; (void)c;     Value K_63509 = c[0]; Value q2_63510 = c[1]; Value T4_63511 = c[2]; 
double u_63512 = Jmod(num(({ double t139079 = (num(get(K_63509, NM(123), SITE(94500))) / 45.0); add(Value(t139079), ({ const Value t139077 = T4_63511; ({ const Value t139078[] = {Value(1.0)}; invoke(t139077, NM(126), SITE(94501), t139078, uint32_t(1)); }); })); })), 2.0); double a2_63513 = ((u_63512 < 1.0) ? u_63512 : (2.0 - u_63512)); double dir_63514 = ((u_63512 < 1.0) ? 1.0 : (-1.0)); double go4_63515 = (num(({ const Value t139080[] = {Value(a2_63513), Value(0.05), Value(0.8)}; call(G.ease_223, undefined, t139080, uint32_t(3)); })) * 44.0); bool on13_63516 = ((a2_63513 > 0.05) && (a2_63513 < 0.8));
(void)({ const Value t139081[] = {K_63509, Value((num(add(get(q2_63510, NM(77), SITE(94502)), Value(go4_63515))) - 22.0)), get(q2_63510, NM(108), SITE(94503)), Value(dir_63514), Value((Jmod(num(get(q2_63510, NM(110), SITE(94504))), 89.0) + 1.0)), (on13_63516 ? Value(((go4_63515 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_1929, undefined, t139081, uint32_t(6)); });
if (less(({ const Value t139082 = T4_63511; ({ const Value t139083[] = {Value(3.0)}; invoke(t139082, NM(126), SITE(94505), t139083, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t139084[] = {K_63509, Value((num(add(get(q2_63510, NM(77), SITE(94506)), Value(go4_63515))) - 26.0)), add(get(q2_63510, NM(108), SITE(94507)), Value(3.0)), Value(dir_63514), Value((Jmod(num(get(q2_63510, NM(110), SITE(94508))), 83.0) + 4.0)), (on13_63516 ? Value((((go4_63515 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_1929, undefined, t139084, uint32_t(6)); });
}
if (less(({ const Value t139085 = T4_63511; ({ const Value t139086[] = {Value(4.0)}; invoke(t139085, NM(126), SITE(94509), t139086, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t139087 = K_63509; ({ const Value t139088[] = {TX(513), Value(({ double t139089 = (num(add(get(q2_63510, NM(77), SITE(94510)), Value(go4_63515))) - 18.0); (t139089 + (3.0 * std::sin((num(get(K_63509, NM(123), SITE(94511))) * 0.4)))); })), get(q2_63510, NM(108), SITE(94512)), made(SHAPE(399), {Value(dir_63514), (on13_63516 ? Value((go4_63515 / 0.3)) : ({ 0.0; undefined; })), TX(6488), Value((num(get(K_63509, NM(123), SITE(94513))) * 6.0))})}; invoke(t139087, NM(944), SITE(94514), t139088, uint32_t(4)); }); });
}
return undefined;
}
// blob 63885
Value w10267(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63838 = c[0]; Value x_63839 = c[1]; Value y_63840 = c[2]; Value rx_63841 = c[3]; Value ry_63842 = c[4]; Value t139848 = c[5]; if (t139848.undef()) t139848 = Value(11.0); Value n3_63843 = t139848; Value t139849 = c[6]; if (t139849.undef()) t139849 = Value(0.84); Value k0_63844 = t139849; 
Value l_63845 = Value(array());
{ double e_63846 = 0.0;
for (; less(Value(e_63846), n3_63843, 0); (e_63846 = (e_63846 + 1.0))) {
{
double a2_63847 = ({ double t139851 = (e_63846 / num(n3_63843)); (t139851 * G.TAU7_390); }); double r_63848 = ({ Value t139853 = (truthy(double(i32(e_63846) & i32(1.0))) ? k0_63844 : Value(1.06)); (num(t139853) * (0.92 + (0.16 * num(({ const Value t139852[] = {s2_63838, Value(e_63846), n3_63843}; call(G.hash_224, undefined, t139852, uint32_t(3)); }))))); });
(void)({ const Value t139854 = l_63845; ({ const Value t139855[] = {listed({add(x_63839, Value(((std::cos(a2_63847) * num(rx_63841)) * r_63848))), add(y_63840, Value(((std::sin(a2_63847) * num(ry_63842)) * r_63848)))})}; invoke(t139854, NM(2), SITE(94972), t139855, uint32_t(1)); }); });
}
} }
return l_63845;
}
// day5 65472
Value w10355(const Call& c) { (void)c;     Value e_64124 = c[0]; 
return Value(less(get(e_64124, NM(203), SITE(95210)), Value(0.6), 0));
}
// sailcart 67280
Value w10544(const Call& c) { Globals& G = *now_; (void)c;     Value K_65243 = c[0]; Value q2_65244 = c[1]; Value T4_65245 = c[2]; 
Value g_65246 = ({ const Value t143205[] = {K_65243, Value(240.0), Value((9.0 + (num(({ const Value t143206 = get(get(K_65243, NM(120), SITE(96995)), NM(319), SITE(96996)); truthy(t143206) ? t143206 : Value(3.0); })) * 0.6))), Value((num(({ const Value t143207 = T4_65245; ({ const Value t143208[] = {Value(1.0)}; invoke(t143207, NM(126), SITE(96997), t143208, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t143205, uint32_t(4)); }); const Value t143212 = listOf(({ const Value t143209 = T4_65245; ({ const Value t143210[] = {({ Value t143211 = get(q2_65244, NM(77), SITE(96998)); add(t143211, get(g_65246, NM(7), SITE(96999))); })}; invoke(t143209, NM(53), SITE(97000), t143210, uint32_t(1)); }); })); Value x_65247 = element(t143212, 0.0); Value y_65248 = element(t143212, 1.0); Value P14_65249 = ({ Value t143215 = ({ Obj* t143213 = object(3); copyInto(t143213, T4_65245); t143213->put(NM(7), x_65247); t143213->put(NM(8), y_65248); Value{t143213}; }); f126(K_65243, t143215, made(SHAPE(183), {({ const Value t143214 = get(g_65246, NM(114), SITE(97001)); truthy(t143214) ? t143214 : Value(1.0); })})); });
(void)({ const Value t143216 = T4_65245; ({ const Value t143217[] = {x_65247, y_65248, Value(1.8)}; invoke(t143216, NM(315), SITE(97002), t143217, uint32_t(3)); }); });
(void)({ const Value t143218 = P14_65249; ({ const Value t143219[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P14_65249, NM(239), SITE(97003)), Value(1.3)}; invoke(t143218, NM(246), SITE(97004), t143219, uint32_t(3)); }); });
(void)({ const Value t143220 = P14_65249; ({ const Value t143221[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t143222 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t143222, Jmod(std::fabs(num(get(q2_65244, NM(110), SITE(97005)))), 3.0)); })}; invoke(t143220, NM(245), SITE(97006), t143221, uint32_t(2)); }); });
(void)({ const Value t143223 = P14_65249; ({ const Value t143224[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t143223, NM(231), SITE(97007), t143224, uint32_t(4)); }); });
(void)({ const Value t143225 = P14_65249; ({ const Value t143226[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t143225, NM(231), SITE(97008), t143226, uint32_t(4)); }); });
(void)({ const Value t143227 = K_65243; ({ const Value t143228[] = {({ Value t143229 = get(q2_65244, NM(77), SITE(97009)); add(t143229, get(g_65246, NM(7), SITE(97010))); }), get(q2_65244, NM(108), SITE(97011)), ({ Obj* t143230 = object(5); copyInto(t143230, ({ const Value t143231 = K_65243; ({ const Value t143232[] = {get(q2_65244, NM(110), SITE(97012))}; invoke(t143231, NM(353), SITE(97013), t143232, uint32_t(1)); }); })); t143230->put(NM(113), TX(866)); t143230->put(NM(114), ({ const Value t143233 = get(g_65246, NM(114), SITE(97014)); truthy(t143233) ? t143233 : Value(1.0); })); t143230->put(NM(143), Value(4.0)); t143230->put(NM(144), TX(6533)); Value{t143230}; })}; invoke(t143227, NM(125), SITE(97015), t143228, uint32_t(3)); }); });
return undefined;
}
// campfire 67403
Value w10555(const Call& c) { Globals& G = *now_; (void)c;     Value K_65309 = c[0]; Value q2_65310 = c[1]; Value T4_65311 = c[2]; 
Value P14_65312 = f126(K_65309, T4_65311, undefined); double n3_65313 = (3.0 + double(i32((num(({ const Value t143405 = T4_65311; ({ const Value t143406[] = {Value(1.0)}; invoke(t143405, NM(126), SITE(97144), t143406, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_65314 = 0.0;
for (; (e_65314 < 7.0); (e_65314 = (e_65314 + 1.0))) {
(void)({ const Value t143408 = P14_65312; ({ const Value t143409[] = {Value(((-0.75) + (e_65314 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t143408, NM(231), SITE(97145), t143409, uint32_t(5)); }); });
} }
(void)({ const Value t143410[] = {K_65309, P14_65312, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_2077, undefined, t143410, uint32_t(5)); });
{ double e_65315 = 0.0;
for (; (e_65315 < n3_65313); (e_65315 = (e_65315 + 1.0))) {
{
Value d_65316 = ({ Value t143412 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t143412, e_65315); });
(void)({ const Value t143413[] = {K_65309, q2_65310, d_65316, made(SHAPE(1637), {TX(866), Value((less(d_65316, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_65315) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_65315)}; call(G.one4_2065, undefined, t143413, uint32_t(5)); });
}
} }
(void)({ const Value t143414[] = {P14_65312, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t143415 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t143415, Jmod(std::fabs(num(get(q2_65310, NM(110), SITE(97146)))), 3.0)); })}; call(G.tent_2074, undefined, t143414, uint32_t(5)); });
if (less(({ const Value t143416 = T4_65311; ({ const Value t143417[] = {Value(5.0)}; invoke(t143416, NM(126), SITE(97147), t143417, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t143418[] = {K_65309, q2_65310, Value(9.0), TX(1284), Value(5.4), ({ Value t143419 = G.PAINT2_2069; element(t143419, Jmod(std::fabs(num(get(q2_65310, NM(110), SITE(97148)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2070, undefined, t143418, uint32_t(7)); });
}
return undefined;
}
// function 69038
Value w10727(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66331 = c.fn->held_()[0]; const Value i_66332 = c.fn->held_()[1];  const Value t146100 = listOf(c[0]); Value d_66342 = element(t146100, 0.0); Value o_66343 = element(t146100, 1.0); Value e_66344 = c[1]; 
if (equal(get(o_66343, NM(113), SITE(98778)), TX(866))) {
(void)({ const Value t146101[] = {K_66331, add(get(i_66332, NM(77), SITE(98779)), d_66342), Value((num(get(i_66332, NM(108), SITE(98780))) - 0.6)), get(o_66343, NM(114), SITE(98781)), e_66344}; call(G.chair_2059, undefined, t146101, uint32_t(5)); });
}
(void)({ const Value t146102 = K_66331; ({ const Value t146103[] = {add(get(i_66332, NM(77), SITE(98782)), d_66342), Value((num(get(i_66332, NM(108), SITE(98783))) - 0.6)), ({ Obj* t146104 = object(2); copyInto(t146104, ({ const Value t146105 = K_66331; ({ const Value t146106[] = {add(get(i_66332, NM(106), SITE(98784)), e_66344)}; invoke(t146105, NM(353), SITE(98785), t146106, uint32_t(1)); }); })); copyInto(t146104, o_66343); Value{t146104}; })}; invoke(t146102, NM(125), SITE(98786), t146103, uint32_t(3)); }); });
return undefined;
}
// camel 69933
Value w10791(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146474[] = {Value(6.0), G.camel_2125}; call(G.set5_2114, undefined, t146474, uint32_t(2)); });
}
// sackOf 70241
Value w10835(const Call& c) { (void)c;     Value P14_66766 = c[0]; Value col_66767 = c[1]; Value up6_66768 = c[2]; 
return ({ const Value t146656 = P14_66766; ({ const Value t146657[] = {listed({listed({Value((-0.3)), up6_66768}), listed({Value((-0.34)), add(up6_66768, Value(0.16))}), listed({Value((-0.24)), add(up6_66768, Value(0.3))}), listed({Value(0.24), add(up6_66768, Value(0.3))}), listed({Value(0.34), add(up6_66768, Value(0.16))}), listed({Value(0.3), up6_66768})}), col_66767}; invoke(t146656, NM(245), SITE(98988), t146657, uint32_t(2)); }); });
}
// each 70299
Value w10852(const Call& c) { (void)c;     Value j_66835 = c[0]; 
return made(SHAPE(1718), {Value(true), Value((truthy(j_66835) ? 0.5 : 1.0))});
}
// fireside 70564
Value w10905(const Call& c) { Globals& G = *now_; (void)c;     Value K_67069 = c[0]; Value q2_67070 = c[1]; Value T4_67071 = c[2]; 
Value P14_67072 = ({ const Value t147314[] = {K_67069, q2_67070, T4_67071}; call(G.straight2_2158, undefined, t147314, uint32_t(3)); });
(void)({ const Value t147315[] = {K_67069, P14_67072, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_2154, undefined, t147315, uint32_t(6)); });
{ double j_67073 = 0.0;
for (; (j_67073 < 3.0); (j_67073 = (j_67073 + 1.0))) {
(void)({ const Value t147317 = K_67069; ({ const Value t147318[] = {({ Value t147320 = get(q2_67070, NM(77), SITE(99395)); add(t147320, ({ Value t147319 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t147319, j_67073); })); }), ({ Value t147322 = get(q2_67070, NM(108), SITE(99396)); add(t147322, ({ Value t147321 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t147321, j_67073); })); }), ({ Obj* t147323 = object(4); copyInto(t147323, ({ const Value t147324 = K_67069; ({ const Value t147325[] = {({ Value t147326 = get(q2_67070, NM(110), SITE(99397)); add(t147326, Value(j_67073)); })}; invoke(t147324, NM(353), SITE(99398), t147325, uint32_t(1)); }); })); t147323->put(NM(113), TX(866)); t147323->put(NM(538), TX(1976)); t147323->put(NM(114), Value((truthy(j_67073) ? (-1.0) : 1.0))); Value{t147323}; })}; invoke(t147317, NM(125), SITE(99399), t147318, uint32_t(3)); }); });
} }
(void)f2605(K_67069, P14_67072, 0.0, 1.0);
(void)({ const Value t147327 = P14_67072; ({ const Value t147328[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t147329 = K_67069; ({ const Value t147330[] = {G.BLACK9_2148, Value(0.85)}; invoke(t147329, NM(233), SITE(99400), t147330, uint32_t(2)); }); })}; invoke(t147327, NM(245), SITE(99401), t147328, uint32_t(2)); }); });
if (less(({ const Value t147331 = T4_67071; ({ const Value t147332[] = {Value(3.0)}; invoke(t147331, NM(126), SITE(99402), t147332, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147333 = K_67069; ({ const Value t147334[] = {Value((num(get(q2_67070, NM(77), SITE(99403))) - 2.9)), add(get(q2_67070, NM(108), SITE(99404)), Value(0.3)), ({ Obj* t147335 = object(2); copyInto(t147335, ({ const Value t147336 = K_67069; ({ const Value t147337[] = {add(get(q2_67070, NM(110), SITE(99405)), Value(6.0))}; invoke(t147336, NM(353), SITE(99406), t147337, uint32_t(1)); }); })); t147335->put(NM(113), TX(959)); Value{t147335}; })}; invoke(t147333, NM(125), SITE(99407), t147334, uint32_t(3)); }); });
}
return undefined;
}
// camp 70720
Value w10923(const Call& c) { (void)c;     Value K_67174 = c[0]; Value q2_67175 = c[1]; Value T4_67176 = c[2]; 
(void)({ Value t147736 = get(q2_67175, NM(77), SITE(99663)); Value t147737 = get(q2_67175, NM(108), SITE(99664)); f2618(K_67174, t147736, t147737, get(q2_67175, NM(110), SITE(99665)), T4_67176); });
return undefined;
}
// nestpole 70758
Value w10928(const Call& c) { Globals& G = *now_; (void)c;     Value K_67208 = c[0]; Value q2_67209 = c[1]; Value T4_67210 = c[2]; 
Value P14_67211 = ({ const Value t147805[] = {K_67208, q2_67209, T4_67210}; call(G.straight2_2158, undefined, t147805, uint32_t(3)); }); Value wood4_67212 = ({ const Value t147806 = T4_67210; ({ const Value t147807[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t147806, NM(161), SITE(99694), t147807, uint32_t(1)); }); });
(void)({ const Value t147808 = P14_67211; ({ const Value t147809[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood4_67212, Value(Jmax(1.8, (0.18 * num(get(P14_67211, NM(235), SITE(99695))))))}; invoke(t147808, NM(246), SITE(99696), t147809, uint32_t(3)); }); });
(void)({ Value t147810 = get(T4_67210, NM(161), SITE(99697)); f2616(K_67208, P14_67211, t147810, 0.0, 4.2, 1.5, 1.3, get(q2_67209, NM(110), SITE(99698))); });
return undefined;
}
// function 71157
Value w10977(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_67458 = c.fn->held_()[0]; const double x_67462 = num(c.fn->held_()[1]); const double R3_67463 = num(c.fn->held_()[2]); const Value K_67455 = c.fn->held_()[3];   
return ({ const Value t148565 = P14_67458; ({ const Value t148566[] = {listed({listed({Value((x_67462 - (R3_67463 * 0.1))), Value((R3_67463 * 0.8))}), listed({Value((x_67462 - (R3_67463 * 0.05))), Value((R3_67463 * 1.69))}), listed({Value((x_67462 + (R3_67463 * 0.15))), Value((R3_67463 * 1.68))}), listed({Value((x_67462 + (R3_67463 * 0.1))), Value((R3_67463 * 0.8))})}), ({ const Value t148567 = K_67455; ({ const Value t148568[] = {G.BLACK9_2148, Value(0.9)}; invoke(t148567, NM(233), SITE(100225), t148568, uint32_t(2)); }); }), Value(false)}; invoke(t148565, NM(245), SITE(100226), t148566, uint32_t(3)); }); });
}
// room 71980
Value w11021(const Call& c) { Globals& G = *now_; (void)c;     Value i_67765 = c[0]; 
return ({ const Value t149531 = ({ Value t149530 = made(SHAPE(1754), {made(SHAPE(1755), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(90)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1610), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(90)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t149530, ({ const Value t149529[] = {i_67765}; call(G.look2_2193, undefined, t149529, uint32_t(1)); })); }); truthy(t149531) ? t149531 : made(SHAPE(1755), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(90)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// function 72113
Value w11043(const Call& c) { (void)c;   const Value K_67840 = c.fn->held_()[0]; const Value X_67859 = c.fn->held_()[1]; const Value z_67860 = c.fn->held_()[2]; const Value o_67861 = c.fn->held_()[3];   
return ({ const Value t149824 = K_67840; ({ const Value t149825[] = {X_67859, z_67860, o_67861}; invoke(t149824, NM(125), SITE(101100), t149825, uint32_t(3)); }); });
}
// banyan 73074
Value w11178(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151038[] = {Value(5.0), ({ const Value t151039[] = {G.banyan_2259}; call(G.mid3_2263, undefined, t151039, uint32_t(1)); })}; call(G.set6_2246, undefined, t151038, uint32_t(2)); });
}
// towering 73261
Value w11186(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68382 = c[0]; Value X_68383 = c[1]; Value share6_68384 = c[2]; 
return Value(({ Value t151096 = ({ const Value t151095[] = {sd_68382, Value(1910.0), Value((num(X_68383) / 5200.0))}; call(G.noise_225, undefined, t151095, uint32_t(3)); }); less(t151096, Value(((1.0 - (2.0 * num(share6_68384))) * 0.42)), 1); }));
}
// mirrorOf 73785
Value w11196(const Call& c) { Globals& G = *now_; (void)c;     Value K_68440 = c[0]; Value x_68441 = c[1]; Value y_68442 = c[2]; Value w_68443 = c[3]; Value h4_68444 = c[4]; Value t151191 = c[5]; if (t151191.undef()) t151191 = Value(0.3); Value a2_68445 = t151191; 
const Value t151192 = K_68440; needObject(t151192); Value c2_68446 = get(t151192, NM(128), SITE(101866)); double r_68447 = (num(w_68443) / 2.0);
(void)(h4_68444 = Value(Jmax(1.0, num(h4_68444))));
(void)({ const Value t151197 = ({ const Value t151193 = K_68440; ({ const Value t151194[] = {({ const Value t151195 = K_68440; ({ const Value t151196[] = {get(get(K_68440, NM(171), SITE(101867)), NM(78), SITE(101868)), G.BLACK11_2230, Value(0.2)}; invoke(t151195, NM(234), SITE(101869), t151196, uint32_t(3)); }); }), a2_68445}; invoke(t151193, NM(233), SITE(101870), t151194, uint32_t(2)); }); }); set(c2_68446, NM(25), t151197, SITE(101871)); t151197; });
(void)({ const Value t151198 = c2_68446; invoke(t151198, NM(159), SITE(101872), nullptr, uint32_t(0)); });
(void)({ const Value t151199 = c2_68446; ({ const Value t151200[] = {Value((num(x_68441) - r_68447)), y_68442}; invoke(t151199, NM(166), SITE(101873), t151200, uint32_t(2)); }); });
(void)({ const Value t151201 = c2_68446; ({ const Value t151202[] = {Value((num(x_68441) - (r_68447 * 0.94))), add(y_68442, Value((num(h4_68444) * 0.9))), Value((num(x_68441) - (r_68447 * 0.62))), add(y_68442, h4_68444)}; invoke(t151201, NM(212), SITE(101874), t151202, uint32_t(4)); }); });
(void)({ const Value t151203 = c2_68446; ({ const Value t151204[] = {add(x_68441, Value((r_68447 * 0.62))), add(y_68442, h4_68444)}; invoke(t151203, NM(165), SITE(101875), t151204, uint32_t(2)); }); });
(void)({ const Value t151205 = c2_68446; ({ const Value t151206[] = {add(x_68441, Value((r_68447 * 0.94))), add(y_68442, Value((num(h4_68444) * 0.9))), add(x_68441, Value(r_68447)), y_68442}; invoke(t151205, NM(212), SITE(101876), t151206, uint32_t(4)); }); });
(void)({ const Value t151207 = c2_68446; invoke(t151207, NM(164), SITE(101877), nullptr, uint32_t(0)); });
(void)({ const Value t151208 = c2_68446; invoke(t151208, NM(161), SITE(101878), nullptr, uint32_t(0)); });
return undefined;
}
// netmenders 74954
Value w11282(const Call& c) { Globals& G = *now_; (void)c;     Value K_69314 = c[0]; Value q2_69315 = c[1]; Value T4_69316 = c[2]; 
Value P14_69317 = ({ const Value t153847[] = {K_69314, get(T4_69316, NM(7), SITE(103668)), get(T4_69316, NM(8), SITE(103669)), get(T4_69316, NM(235), SITE(103670)), get(T4_69316, NM(239), SITE(103671))}; call(G.pen5_2238, undefined, t153847, uint32_t(5)); });
(void)({ const Value t153848 = P14_69317; ({ const Value t153849[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t153850 = T4_69316; ({ const Value t153851[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t153850, NM(161), SITE(103672), t153851, uint32_t(1)); }); })}; invoke(t153848, NM(481), SITE(103673), t153849, uint32_t(2)); }); });
if (less(get(T4_69316, NM(235), SITE(103674)), Value(3.0), 1)) {
{
Value l_69318 = Value(array());
{ double e_69322 = 1.0;
for (; (e_69322 < 14.0); (e_69322 = (e_69322 + 1.0))) {
{
double a2_69323 = ((-1.6) + (e_69322 * 0.243)); Value b_69324 = ({ const Value t153853[] = {Value((a2_69323 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_220, undefined, t153853, uint32_t(3)); }); Value d_69325 = ({ const Value t153854[] = {Value((a2_69323 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_220, undefined, t153854, uint32_t(3)); });
(void)({ const Value t153855 = l_69318; ({ const Value t153856[] = {listed({listed({Value(a2_69323), Value(0.1)}), listed({Value((num(add(Value(a2_69323), b_69324)) / 2.0)), Value(Jmin(f11283((num(add(Value(a2_69323), b_69324)) / 2.0)), 0.55))})}), listed({listed({Value(a2_69323), Value(0.1)}), listed({Value((num(add(Value(a2_69323), d_69325)) / 2.0)), Value(Jmin(f11283((num(add(Value(a2_69323), d_69325)) / 2.0)), 0.55))})})}; invoke(t153855, NM(2), SITE(103675), t153856, uint32_t(2)); }); });
}
} }
(void)({ const Value t153857 = P14_69317; ({ const Value t153858[] = {l_69318, ({ const Value t153859 = K_69314; ({ const Value t153860[] = {G.BLACK11_2230, Value(0.22)}; invoke(t153859, NM(233), SITE(103676), t153860, uint32_t(2)); }); }), Value(0.6)}; invoke(t153857, NM(246), SITE(103677), t153858, uint32_t(3)); }); });
}
}
for (Walk t153861(listed({Value((-2.2)), Value(2.3)})); t153861.next();) { Value a2_69326 = t153861.now();
(void)({ const Value t153862[] = {K_69314, add(get(q2_69315, NM(77), SITE(103678)), a2_69326), get(q2_69315, NM(108), SITE(103679)), ({ Value t153863 = get(q2_69315, NM(110), SITE(103680)); add(t153863, Value((less(a2_69326, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(4), {TX(866), Value((less(a2_69326, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2282, undefined, t153862, uint32_t(5)); });
}
return undefined;
}
// bougain 75725
Value w11322(const Call& c) { Globals& G = *now_; (void)c;     Value K_69516 = c[0]; Value P14_69517 = c[1]; Value a2_69518 = c[2]; Value b_69519 = c[3]; Value w_69520 = c[4]; Value h4_69521 = c[5]; Value s2_69522 = c[6]; Value mat5_69523 = c[7]; 
(void)({ const Value t154330 = P14_69517; ({ const Value t154331[] = {({ const Value t154332[] = {s2_69522, a2_69518, b_69519, w_69520, h4_69521, Value(25.0), Value(0.22)}; call(G.blob2_2252, undefined, t154332, uint32_t(7)); }), ({ const Value t154333[] = {listed({Value(102.0), Value(120.0), Value(74.0)})}; call(mat5_69523, undefined, t154333, uint32_t(1)); }), Value(false)}; invoke(t154330, NM(245), SITE(103966), t154331, uint32_t(3)); }); });
(void)({ const Value t154334[] = {P14_69517, add(s2_69522, Value(5.0)), a2_69518, b_69519, Value((num(w_69520) * 0.8)), Value((num(h4_69521) * 0.8)), ({ const Value t154335[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_69523, undefined, t154335, uint32_t(1)); }), ({ const Value t154336[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_69523, undefined, t154336, uint32_t(1)); })}; call(G.bloom_2251, undefined, t154334, uint32_t(8)); });
return undefined;
}
// raceboats 82019
Value w11782(const Call& c) { Globals& G = *now_; (void)c;     Value K_71999 = c[0]; Value i_72000 = c[1]; Value T4_72001 = c[2]; 
const Value t160864 = K_71999; needObject(t160864); Value c2_72002 = get(t160864, NM(128), SITE(107754)); Value css12_72003 = get(t160864, NM(233), SITE(107755)); Value L3_72004 = get(t160864, NM(171), SITE(107756)); Value time_72005 = get(t160864, NM(123), SITE(107757)); Value t0_72006 = add(time_72005, Value((num(({ const Value t160865 = T4_72001; ({ const Value t160866[] = {Value(1.0)}; invoke(t160865, NM(126), SITE(107758), t160866, uint32_t(1)); }); })) * 120.0)));
{ double j_72007 = 0.0;
for (; (j_72007 < 3.0); (j_72007 = (j_72007 + 1.0))) {
{
const Value t160871 = listOf(({ const Value t160868[] = {Value(({ double t160870 = (num(t0_72006) - j_72007); (t160870 - (0.4 * std::sin(({ double t160869 = (num(time_72005) * 0.21); (t160869 + (j_72007 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_2033, undefined, t160868, uint32_t(4)); })); Value u_72008 = element(t160871, 0.0); Value off3_72009 = element(t160871, 1.0); Value h4_72010 = element(t160871, 2.0); Value z_72011 = add(Value(({ Value t160872 = get(i_72000, NM(108), SITE(107759)); (num(t160872) * (1.0 - (0.1 * j_72007))); })), off3_72009); double m3_72012 = ({ Value t160873 = get(K_71999, NM(181), SITE(107760)); (num(t160873) / num(add(z_72011, get(K_71999, NM(285), SITE(107761))))); }); Value X_72013 = add(get(i_72000, NM(77), SITE(107762)), u_72008); Value x_72014 = ({ const Value t160874 = K_71999; ({ const Value t160875[] = {X_72013, z_72011}; invoke(t160874, NM(296), SITE(107763), t160875, uint32_t(2)); }); }); double hop2_72015 = (0.5 * std::fabs(std::sin(({ double t160876 = (num(time_72005) * 2.1); (t160876 + (j_72007 * 1.7)); })))); Value P14_72016 = ({ const Value t160877[] = {K_71999, x_72014, Value((num(({ const Value t160878 = K_71999; ({ const Value t160879[] = {Value(0.0), z_72011}; invoke(t160878, NM(297), SITE(107764), t160879, uint32_t(2)); }); })) - (hop2_72015 * m3_72012))), Value((m3_72012 * 1.5)), get(T4_72001, NM(48), SITE(107765)), ({ const Value t160880[] = {h4_72010, Value(0.26)}; call(G.broad_2035, undefined, t160880, uint32_t(2)); })}; call(G.pen5_2238, undefined, t160877, uint32_t(6)); });
if ((less(x_72014, Value((num(get(get(K_71999, NM(82), SITE(107766)), NM(7), SITE(107767))) - 160.0)), 0) || less(x_72014, add(get(K_71999, NM(300), SITE(107768)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t160881 = 0.8; set(c2_72002, NM(162), Value(t160881), SITE(107769)); t160881; });
Value g_72017 = ({ const Value t160882 = c2_72002; ({ const Value t160883[] = {({ const Value t160884 = P14_72016; ({ const Value t160885[] = {Value((-5.0))}; invoke(t160884, NM(83), SITE(107770), t160885, uint32_t(1)); }); }), Value(0.0), ({ const Value t160886 = P14_72016; ({ const Value t160887[] = {Value((-70.0))}; invoke(t160886, NM(83), SITE(107771), t160887, uint32_t(1)); }); }), Value(0.0)}; invoke(t160882, NM(265), SITE(107772), t160883, uint32_t(4)); }); });
(void)({ const Value t160888 = g_72017; ({ const Value t160889[] = {Value(0.0), ({ const Value t160890[] = {({ const Value t160891 = K_71999; ({ const Value t160892[] = {get(L3_72004, NM(48), SITE(107773)), G.WHITE15_2465, Value((0.85 * num(get(L3_72004, NM(263), SITE(107774)))))}; invoke(t160891, NM(234), SITE(107775), t160892, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L3_72004, NM(263), SITE(107776))))))}; call(css12_72003, undefined, t160890, uint32_t(2)); })}; invoke(t160888, NM(43), SITE(107777), t160889, uint32_t(2)); }); });
(void)({ const Value t160893 = g_72017; ({ const Value t160894[] = {Value(1.0), ({ const Value t160895[] = {get(L3_72004, NM(48), SITE(107778)), Value(0.0)}; call(css12_72003, undefined, t160895, uint32_t(2)); })}; invoke(t160893, NM(43), SITE(107779), t160894, uint32_t(2)); }); });
(void)({ const Value t160896 = g_72017; set(c2_72002, NM(25), t160896, SITE(107780)); t160896; });
(void)({ const Value t160897 = c2_72002; invoke(t160897, NM(159), SITE(107781), nullptr, uint32_t(0)); });
(void)({ const Value t160898 = c2_72002; ({ const Value t160899[] = {({ const Value t160900 = P14_72016; ({ const Value t160901[] = {Value((-3.0))}; invoke(t160900, NM(83), SITE(107782), t160901, uint32_t(1)); }); }), ({ const Value t160902 = P14_72016; ({ const Value t160903[] = {Value((-0.4))}; invoke(t160902, NM(241), SITE(107783), t160903, uint32_t(1)); }); })}; invoke(t160898, NM(166), SITE(107784), t160899, uint32_t(2)); }); });
(void)({ const Value t160904 = c2_72002; ({ const Value t160905[] = {({ const Value t160906 = P14_72016; ({ const Value t160907[] = {Value((-12.0))}; invoke(t160906, NM(83), SITE(107785), t160907, uint32_t(1)); }); }), ({ const Value t160908 = P14_72016; ({ const Value t160909[] = {Value(4.4)}; invoke(t160908, NM(241), SITE(107786), t160909, uint32_t(1)); }); }), ({ const Value t160910 = P14_72016; ({ const Value t160911[] = {Value((-26.0))}; invoke(t160910, NM(83), SITE(107787), t160911, uint32_t(1)); }); }), ({ const Value t160912 = P14_72016; ({ const Value t160913[] = {Value(1.6)}; invoke(t160912, NM(241), SITE(107788), t160913, uint32_t(1)); }); })}; invoke(t160904, NM(212), SITE(107789), t160905, uint32_t(4)); }); });
(void)({ const Value t160914 = c2_72002; ({ const Value t160915[] = {({ const Value t160916 = P14_72016; ({ const Value t160917[] = {Value((-70.0))}; invoke(t160916, NM(83), SITE(107790), t160917, uint32_t(1)); }); }), ({ const Value t160918 = P14_72016; ({ const Value t160919[] = {Value(0.2)}; invoke(t160918, NM(241), SITE(107791), t160919, uint32_t(1)); }); })}; invoke(t160914, NM(165), SITE(107792), t160915, uint32_t(2)); }); });
(void)({ const Value t160920 = c2_72002; ({ const Value t160921[] = {({ const Value t160922 = P14_72016; ({ const Value t160923[] = {Value((-70.0))}; invoke(t160922, NM(83), SITE(107793), t160923, uint32_t(1)); }); }), ({ const Value t160924 = P14_72016; ({ const Value t160925[] = {Value((-0.5))}; invoke(t160924, NM(241), SITE(107794), t160925, uint32_t(1)); }); })}; invoke(t160920, NM(165), SITE(107795), t160921, uint32_t(2)); }); });
(void)({ const Value t160926 = c2_72002; invoke(t160926, NM(164), SITE(107796), nullptr, uint32_t(0)); });
(void)({ const Value t160927 = c2_72002; invoke(t160927, NM(161), SITE(107797), nullptr, uint32_t(0)); });
(void)({ const Value t160928 = P14_72016; ({ const Value t160929[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t160930 = T4_72001; ({ const Value t160931[] = {({ Value t160932 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t160932, j_72007); })}; invoke(t160930, NM(240), SITE(107798), t160931, uint32_t(1)); }); })}; invoke(t160928, NM(481), SITE(107799), t160929, uint32_t(2)); }); });
(void)({ const Value t160933 = P14_72016; ({ const Value t160934[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t160935 = T4_72001; ({ const Value t160936[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t160935, NM(240), SITE(107800), t160936, uint32_t(1)); }); })}; invoke(t160933, NM(245), SITE(107801), t160934, uint32_t(2)); }); });
(void)({ const Value t160937 = P14_72016; ({ const Value t160938[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t160939[] = {G.WHITE15_2465, Value(0.7)}; call(css12_72003, undefined, t160939, uint32_t(2)); }), Value(1.0)}; invoke(t160937, NM(246), SITE(107802), t160938, uint32_t(3)); }); });
if (less(get(L3_72004, NM(203), SITE(107803)), Value(0.1), 1)) {
(void)({ const Value t160940[] = {K_71999, P14_72016, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE15_2465}; call(G.lampRow_2289, undefined, t160940, uint32_t(4)); });
}
}
} }
(void)({ const double t160941 = 1.0; set(c2_72002, NM(45), Value(t160941), SITE(107804)); t160941; });
return undefined;
}
// R3 82622
Value f11830(double x_72441, double d_72442, double h4_72443, Value f3_72444, Value P14_72436, Value b_72438) { 
(void)({ const Value t162450 = P14_72436; ({ const Value t162451[] = {listed({listed({Value((x_72441 - d_72442)), Value(0.0)}), listed({Value((x_72441 - d_72442)), Value((h4_72443 * 0.84))}), listed({Value((x_72441 - (d_72442 * 0.4))), Value((h4_72443 * 0.93))}), listed({Value(x_72441), Value(h4_72443)}), listed({Value((x_72441 + (d_72442 * 0.4))), Value((h4_72443 * 0.93))}), listed({Value((x_72441 + d_72442)), Value((h4_72443 * 0.84))}), listed({Value((x_72441 + d_72442)), Value(0.0)})}), f3_72444}; invoke(t162450, NM(245), SITE(108691), t162451, uint32_t(2)); }); });
(void)({ const Value t162452 = P14_72436; ({ const Value t162453[] = {listed({listed({Value((x_72441 - d_72442)), Value(0.0)}), listed({Value((x_72441 - (d_72442 * 2.1))), Value(0.0)}), listed({Value((x_72441 - d_72442)), Value((h4_72443 * 0.14))})}), b_72438}; invoke(t162452, NM(245), SITE(108692), t162453, uint32_t(2)); }); });
(void)({ const Value t162454 = P14_72436; ({ const Value t162455[] = {listed({listed({Value((x_72441 + d_72442)), Value(0.0)}), listed({Value((x_72441 + (d_72442 * 2.1))), Value(0.0)}), listed({Value((x_72441 + d_72442)), Value((h4_72443 * 0.14))})}), b_72438}; invoke(t162454, NM(245), SITE(108693), t162455, uint32_t(2)); }); });
(void)({ const Value t162456 = P14_72436; ({ const Value t162457[] = {Value((x_72441 - d_72442)), Value((h4_72443 * 0.4)), Value((d_72442 * 2.0)), Value((h4_72443 * 0.06)), b_72438, Value(false)}; invoke(t162456, NM(82), SITE(108694), t162457, uint32_t(6)); }); });
(void)({ const Value t162458 = P14_72436; ({ const Value t162459[] = {Value((x_72441 - d_72442)), Value((h4_72443 * 0.7)), Value(d_72442), Value((h4_72443 * 0.06)), b_72438, Value(false)}; invoke(t162458, NM(82), SITE(108695), t162459, uint32_t(6)); }); });
return undefined;
}
// surfers 82832
Value w11848(const Call& c) { Globals& G = *now_; (void)c;     Value K_72564 = c[0]; Value q2_72565 = c[1]; Value T4_72566 = c[2]; 
const Value t162803 = K_72564; needObject(t162803); Value c2_72567 = get(t162803, NM(128), SITE(108898)); Value css12_72568 = get(t162803, NM(233), SITE(108899)); Value L3_72569 = get(t162803, NM(171), SITE(108900));
{ double j_72570 = 0.0;
for (; (j_72570 < 4.0); (j_72570 = (j_72570 + 1.0))) {
{
double z_72571 = ({ Value t162805 = get(q2_72565, NM(108), SITE(108901)); (num(t162805) * (1.0 + (0.09 * j_72570))); }); double m3_72572 = ({ Value t162806 = get(K_72564, NM(181), SITE(108902)); (num(t162806) / num(add(Value(z_72571), get(K_72564, NM(285), SITE(108903))))); }); double t_72573 = Jmod(num(({ double t162809 = (num(get(K_72564, NM(123), SITE(108904))) * 0.06); add(Value(t162809), ({ const Value t162807 = T4_72566; ({ const Value t162808[] = {Value(j_72570)}; invoke(t162807, NM(126), SITE(108905), t162808, uint32_t(1)); }); })); })), 1.0); bool go4_72574 = (t_72573 > 0.6); double u_72575 = ((t_72573 - 0.6) / 0.4); double X_72576 = (({ double t162810 = (num(get(q2_72565, NM(77), SITE(108906))) - 12.0); (t162810 + (j_72570 * 7.0)); }) + (go4_72574 ? (u_72575 * 26.0) : 0.0)); Value x_72577 = ({ const Value t162811 = K_72564; ({ const Value t162812[] = {Value(X_72576), Value(z_72571)}; invoke(t162811, NM(296), SITE(108907), t162812, uint32_t(2)); }); }); double y_72578 = ({ Value t162816 = ({ const Value t162813 = K_72564; ({ const Value t162814[] = {Value(0.0), Value(z_72571)}; invoke(t162813, NM(297), SITE(108908), t162814, uint32_t(2)); }); }); (num(t162816) - (go4_72574 ? ((0.5 * std::sin((M_PI * u_72575))) * m3_72572) : ((0.1 * m3_72572) * std::sin(num(({ Value t162815 = get(K_72564, NM(123), SITE(108909)); add(t162815, Value(j_72570)); })))))); }); Value P14_72579 = ({ const Value t162817[] = {K_72564, x_72577, Value(y_72578), Value(m3_72572), get(T4_72566, NM(239), SITE(108910))}; call(G.pen5_2238, undefined, t162817, uint32_t(5)); });
if (go4_72574) {
{
double a2_72581 = std::sin((M_PI * Jmin(1.0, (u_72575 * 1.1))));
(void)({ const Value t162818 = P14_72579; ({ const Value t162819[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_72581)), Value(1.4), Value((1.1 * a2_72581))}), listed({Value(5.0), Value((0.9 * a2_72581)), Value(9.0), Value((-0.1))})}), ({ const Value t162820[] = {({ const Value t162821 = K_72564; ({ const Value t162822[] = {({ const Value t162823 = K_72564; ({ const Value t162824[] = {get(L3_72569, NM(274), SITE(108911)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L3_72569, NM(263), SITE(108912)))))}; invoke(t162823, NM(234), SITE(108913), t162824, uint32_t(3)); }); }), G.WHITE15_2465, Value((0.3 * num(get(L3_72569, NM(263), SITE(108914)))))}; invoke(t162821, NM(234), SITE(108915), t162822, uint32_t(3)); }); }), Value((0.8 * a2_72581))}; call(css12_72568, undefined, t162820, uint32_t(2)); }), Value(false)}; invoke(t162818, NM(481), SITE(108916), t162819, uint32_t(3)); }); });
(void)({ const Value t162825 = P14_72579; ({ const Value t162826[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_72581))}), listed({Value(2.0), Value((0.7 * a2_72581))})})}), ({ const Value t162827[] = {G.WHITE15_2465, Value(((0.7 * a2_72581) * (0.3 + (0.7 * num(get(L3_72569, NM(263), SITE(108917)))))))}; call(css12_72568, undefined, t162827, uint32_t(2)); }), Value(1.6)}; invoke(t162825, NM(246), SITE(108918), t162826, uint32_t(3)); }); });
}
}
(void)({ const Value t162828 = P14_72579; ({ const Value t162829[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_72574 ? 0.32 : 0.16))})})}), ({ const Value t162830 = T4_72566; ({ const Value t162831[] = {({ Value t162832 = G.SHADE_2472; element(t162832, Jmod(j_72570, 6.0)); })}; invoke(t162830, NM(161), SITE(108919), t162831, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_72572)))}; invoke(t162828, NM(246), SITE(108920), t162829, uint32_t(3)); }); });
Value skin3_72580 = ({ const Value t162833 = T4_72566; ({ const Value t162834[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t162833, NM(161), SITE(108921), t162834, uint32_t(1)); }); });
if ((go4_72574 && (u_72575 < 0.94))) {
{
(void)({ const Value t162835 = P14_72579; ({ const Value t162836[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin3_72580, Value(Jmax(1.2, (0.16 * m3_72572)))}; invoke(t162835, NM(246), SITE(108922), t162836, uint32_t(3)); }); });
(void)({ const Value t162837 = P14_72579; ({ const Value t162838[] = {Value(0.1), Value(1.55), Value(0.15), skin3_72580, Value(false)}; invoke(t162837, NM(231), SITE(108923), t162838, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t162839 = P14_72579; ({ const Value t162840[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t162841 = T4_72566; ({ const Value t162842[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t162841, NM(161), SITE(108924), t162842, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_72572)))}; invoke(t162839, NM(246), SITE(108925), t162840, uint32_t(3)); }); });
(void)({ const Value t162843 = P14_72579; ({ const Value t162844[] = {Value(0.03), Value(0.95), Value(0.15), skin3_72580, Value(false)}; invoke(t162843, NM(231), SITE(108926), t162844, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// beachcart 82852
Value w11849(const Call& c) { Globals& G = *now_; (void)c;     Value K_72582 = c[0]; Value q2_72583 = c[1]; Value T4_72584 = c[2]; 
Value P14_72585 = ({ const Value t162845[] = {K_72582, T4_72584}; call(G.small6_2477, undefined, t162845, uint32_t(2)); }); Value f3_72586 = get(T4_72584, NM(161), SITE(108927)); const Value t162846 = T4_72584; needObject(t162846); Value r_72587 = get(t162846, NM(126), SITE(108928));
(void)({ const Value t162847[] = {K_72582, P14_72585, Value(0.2), Value(3.0), ({ const Value t162848[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_72586, undefined, t162848, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2513, undefined, t162847, uint32_t(6)); });
(void)({ const Value t162849 = P14_72585; ({ const Value t162850[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t162851[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_72586, undefined, t162851, uint32_t(1)); })}; invoke(t162849, NM(82), SITE(108929), t162850, uint32_t(5)); }); });
(void)({ const Value t162852 = P14_72585; ({ const Value t162853[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t162854[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_72586, undefined, t162854, uint32_t(1)); }), Value(false)}; invoke(t162852, NM(82), SITE(108930), t162853, uint32_t(6)); }); });
(void)({ const Value t162855 = P14_72585; ({ const Value t162856[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t162857[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_72586, undefined, t162857, uint32_t(1)); })}; invoke(t162855, NM(231), SITE(108931), t162856, uint32_t(4)); }); });
(void)({ const Value t162858 = P14_72585; ({ const Value t162859[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t162860[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_72586, undefined, t162860, uint32_t(1)); })}; invoke(t162858, NM(231), SITE(108932), t162859, uint32_t(4)); }); });
(void)({ const Value t162861 = P14_72585; ({ const Value t162862[] = {({ Value t162864 = listed({TX(8274), TX(8275), TX(8276)}); element(t162864, double(i32((num(({ const Value t162863[] = {Value(1.0)}; call(r_72587, undefined, t162863, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t162865 = K_72582; ({ const Value t162866[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t162865, NM(233), SITE(108933), t162866, uint32_t(1)); }); })}; invoke(t162861, NM(37), SITE(108934), t162862, uint32_t(5)); }); });
(void)({ const Value t162867 = K_72582; ({ const Value t162868[] = {Value((num(get(q2_72583, NM(77), SITE(108935))) - 2.2)), get(q2_72583, NM(108), SITE(108936)), ({ Obj* t162869 = object(3); copyInto(t162869, ({ const Value t162870 = K_72582; ({ const Value t162871[] = {get(q2_72583, NM(110), SITE(108937))}; invoke(t162870, NM(353), SITE(108938), t162871, uint32_t(1)); }); })); t162869->put(NM(143), Value(2.0)); t162869->put(NM(144), TX(8109)); Value{t162869}; })}; invoke(t162867, NM(125), SITE(108939), t162868, uint32_t(3)); }); });
(void)({ const Value t162872[] = {K_72582, add(get(q2_72583, NM(77), SITE(108940)), Value(2.4)), get(q2_72583, NM(108), SITE(108941)), add(get(q2_72583, NM(110), SITE(108942)), Value(7.0)), made(SHAPE(1647), {Value(0.7), Value((-1.0))})}; call(G.swim_2483, undefined, t162872, uint32_t(5)); });
return undefined;
}
// species 86529
Value w12164(const Call& c) { (void)c;     Value r_74442 = c[0]; 
return (less(r_74442, Value(0.6), 0) ? listed({TX(8393), Value(13.0), Value(23.0)}) : (less(r_74442, Value(0.8), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : (less(r_74442, Value(0.92), 0) ? listed({TX(2050), Value(8.0), Value(13.0)}) : listed({TX(8359), Value(9.0), Value(16.0)}))));
}
// function 91347
Value w12501(const Call& c) { (void)c;   const Value v_75731 = c.fn->held_()[0];  Value i_75732 = c[0]; 
return ({ const Value t170820[] = {({ const Value t170821 = v_75731; ({ const Value t170822[] = {i_75732, add(i_75732, Value(2.0))}; invoke(t170821, NM(211), SITE(113547), t170822, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(113546)), undefined, t170820, uint32_t(2)); });
}
// nextAir 91348
Value w12502(const Call& c) { (void)c;     Value K_75733 = c[0]; Value q2_75734 = c[1]; 
return ({ const Value t170824 = q2_75734; Value t170823 = get(t170824, NM(494), SITE(113548)); if (t170823.none()) { t170823 = ({ const Value t170825 = Value(function(w12503, "", 0, {q2_75734, K_75733}, 2)); call(t170825, undefined, nullptr, uint32_t(0)); }); set(t170824, NM(494), t170823, SITE(113549)); } t170823; });
}
// lander 93048
Value w12609(const Call& c) { Globals& G = *now_; (void)c;     Value K_76315 = c[0]; Value i_76316 = c[1]; Value T4_76317 = c[2]; 
Value P14_76318 = ({ const Value t172412[] = {K_76315, i_76316, T4_76317}; call(G.begin2_2897, undefined, t172412, uint32_t(3)); }); Value mat5_76319 = ({ const Value t172413[] = {K_76315, T4_76317}; call(G.matOf_2914, undefined, t172413, uint32_t(2)); }); const Value t172414 = K_76315; needObject(t172414); Value c2_76320 = get(t172414, NM(128), SITE(114497)); Value r_76321 = get(T4_76317, NM(126), SITE(114498));
(void)({ const Value t172415 = P14_76318; ({ const Value t172416[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t172415, NM(246), SITE(114499), t172416, uint32_t(3)); }); });
for (Walk t172417(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t172417.next();) { Value x_76322 = t172417.now();
(void)({ const Value t172418 = P14_76318; ({ const Value t172419[] = {listed({listed({Value((num(x_76322) - 0.5)), Value(0.12)}), listed({add(x_76322, Value(0.5)), Value(0.12)}), listed({add(x_76322, Value(0.3)), Value(0.0)}), listed({Value((num(x_76322) - 0.3)), Value(0.0)})}), ({ const Value t172420[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_76319, undefined, t172420, uint32_t(1)); })}; invoke(t172418, NM(245), SITE(114500), t172419, uint32_t(2)); }); });
}
(void)({ const Value t172421 = P14_76318; ({ const Value t172422[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t172423[] = {G.GOLD3_2895}; call(mat5_76319, undefined, t172423, uint32_t(1)); })}; invoke(t172421, NM(245), SITE(114501), t172422, uint32_t(2)); }); });
(void)({ const Value t172424 = P14_76318; ({ const Value t172425[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t172426 = T4_76317; ({ const Value t172427[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t172426, NM(240), SITE(114502), t172427, uint32_t(1)); }); }), Value(0.8)}; invoke(t172424, NM(246), SITE(114503), t172425, uint32_t(3)); }); });
(void)({ const Value t172428 = P14_76318; ({ const Value t172429[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t172430[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_76319, undefined, t172430, uint32_t(1)); })}; invoke(t172428, NM(245), SITE(114504), t172429, uint32_t(2)); }); });
(void)({ const Value t172431 = P14_76318; ({ const Value t172432[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t172433[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_76319, undefined, t172433, uint32_t(1)); })}; invoke(t172431, NM(245), SITE(114505), t172432, uint32_t(2)); }); });
(void)({ const Value t172434 = P14_76318; ({ const Value t172435[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t172436[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_76319, undefined, t172436, uint32_t(1)); })}; invoke(t172434, NM(245), SITE(114506), t172435, uint32_t(2)); }); });
(void)({ const Value t172437 = P14_76318; ({ const Value t172438[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t172439[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_76319, undefined, t172439, uint32_t(1)); })}; invoke(t172437, NM(245), SITE(114507), t172438, uint32_t(2)); }); });
(void)({ const Value t172440 = P14_76318; ({ const Value t172441[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t172440, NM(246), SITE(114508), t172441, uint32_t(1)); }); });
(void)({ const Value t172442 = P14_76318; ({ const Value t172443[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t172444[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_76319, undefined, t172444, uint32_t(1)); }), Value(true)}; invoke(t172442, NM(231), SITE(114509), t172443, uint32_t(5)); }); });
if (less(({ const Value t172445[] = {Value(1.0)}; call(r_76321, undefined, t172445, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t172446 = G.littles11_2919; ({ const Value t172447[] = {K_76315, made(SHAPE(1882), {Value(function(w12610, "r", 1, {r_76321}, 2)), get(i_76316, NM(106), SITE(114510))}), made(SHAPE(1883), {({ const Value t172448 = P14_76318; ({ const Value t172449[] = {Value(9.0)}; invoke(t172448, NM(83), SITE(114511), t172449, uint32_t(1)); }); }), ({ const Value t172450 = P14_76318; ({ const Value t172451[] = {Value(0.0)}; invoke(t172450, NM(241), SITE(114512), t172451, uint32_t(1)); }); }), get(P14_76318, NM(235), SITE(114513)), get(T4_76317, NM(48), SITE(114514))})}; invoke(t172446, NM(3051), SITE(114515), t172447, uint32_t(3)); }); });
}
for (Walk t172452(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t172452.next();) { const Value t172453 = listOf(t172452.now()); Value x_76324 = element(t172453, 0.0); Value s2_76325 = element(t172453, 1.0);
(void)({ const Value t172454[] = {K_76315, add(get(i_76316, NM(77), SITE(114516)), x_76324), ({ Value t172455 = get(i_76316, NM(108), SITE(114517)); add(t172455, Value((less(x_76324, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t172456 = object(2); t172456->put(NM(114), Value((truthy(double(i32(num(s2_76325)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t172456, ({ const Value t172457[] = {K_76315, get(i_76316, NM(77), SITE(114518)), add(Value(Jmod(num(get(i_76316, NM(106), SITE(114519))), 7.0)), s2_76325)}; call(G.leap2_2908, undefined, t172457, uint32_t(3)); })); Value{t172456}; })}; call(G.who_2907, undefined, t172454, uint32_t(4)); });
}
(void)({ c2_76320; undefined; });
return undefined;
}
// ginkgo 93949
Value w12689(const Call& c) { Globals& G = *now_; (void)c;     Value d_76763 = c[0]; 
return ({ const Value t173531[] = {d_76763, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_2954, undefined, t173531, uint32_t(5)); });
}
// go4 94222
Value f12737(double x_77038, double y_77039, double a2_77040, Value len2_77041, double w_77042, double n3_77043, Value m3_77035, Value rise_77033, Value wide4_77031, Value s2_77034) { Globals& G = *now_; 
double x12_77044 = (x_77038 + (std::sin(a2_77040) * num(len2_77041))); double y12_77045 = Jmin(1.0, (y_77039 + (std::cos(a2_77040) * num(len2_77041))));
(void)({ const Value t174015 = m3_77035; ({ const Value t174016[] = {({ const Value t174017[] = {Value(x_77038), Value(y_77039), Value(x12_77044), Value(y12_77045), Value(w_77042), Value((w_77042 * 0.6))}; call(G.stick3_2249, undefined, t174017, uint32_t(6)); })}; invoke(t174015, NM(2), SITE(115380), t174016, uint32_t(1)); }); });
if (truthy(n3_77043)) {
{ double i_77046 = 0.0;
for (; (i_77046 < ((n3_77043 > 2.0) ? 3.0 : 2.0)); (i_77046 = (i_77046 + 1.0))) {
(void)({ double t174023 = ({ double t174021 = (a2_77040 * num(rise_77033)); (t174021 + ({ double t174020 = ((i_77046 - ((n3_77043 > 2.0) ? 1.0 : 0.5)) * num(wide4_77031)); (t174020 * (0.8 + (0.5 * num(({ const Value t174019[] = {s2_77034, Value(((n3_77043 * 7.0) + i_77046)), lengthOf(m3_77035, SITE(115381))}; call(G.hash_224, undefined, t174019, uint32_t(3)); }))))); })); }); f12737(x12_77044, y12_77045, t174023, Value((num(len2_77041) * (0.64 + (0.14 * num(({ const Value t174022[] = {s2_77034, Value(i_77046), lengthOf(m3_77035, SITE(115382))}; call(G.hash_224, undefined, t174022, uint32_t(3)); })))))), (w_77042 * 0.56), (n3_77043 - 1.0), m3_77035, rise_77033, wide4_77031, s2_77034); });
} }
}
return undefined;
}
// function 94294
Value w12747(const Call& c) { (void)c;     const Value t174091 = listOf(c[0]); Value k_77095 = element(t174091, 0.0); const Value t174092 = listOf(element(t174091, 1.0)); Value a2_77096 = element(t174092, 0.0); Value b_77097 = element(t174092, 1.0); 
return listed({k_77095, Value(function(w12748, "", 3, {a2_77096, b_77097, k_77095}, 2))});
}
// seasonHue 94755
Value w12761(const Call& c) { Globals& G = *now_; (void)c;     Value K_77164 = c[0]; 
Value d_77165 = ({ const Value t174261[] = {K_77164}; call(G.dayOf2_2950, undefined, t174261, uint32_t(1)); }); Value r_77166 = ({ const Value t174262 = G.WHEN_2955; ({ const Value t174263[] = {d_77165}; invoke(t174262, NM(618), SITE(115475), t174263, uint32_t(1)); }); }); double b_77167 = ({ Value t174266 = ({ const Value t174264 = G.WHEN_2955; ({ const Value t174265[] = {d_77165}; invoke(t174264, NM(276), SITE(115476), t174265, uint32_t(1)); }); }); (num(t174266) * (1.0 - num(r_77166))); }); Value s2_77168 = ({ const Value t174267 = G.WHEN_2955; ({ const Value t174268[] = {Value((num(d_77165) - 5.0))}; invoke(t174267, NM(3053), SITE(115477), t174268, uint32_t(1)); }); });
return listed({({ const Value t174269[] = {({ const Value t174270[] = {({ const Value t174271[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r_77166}; call(G.rgb7_2957, undefined, t174271, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_77167 * 0.85))}; call(G.rgb7_2957, undefined, t174270, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_77168) * 0.5))}; call(G.rgb7_2957, undefined, t174269, uint32_t(3)); }), ({ const Value t174272[] = {({ const Value t174273[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r_77166}; call(G.rgb7_2957, undefined, t174273, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_77167 * 0.8))}; call(G.rgb7_2957, undefined, t174272, uint32_t(3)); })});
}
// function 95681
Value w12812(const Call& c) { (void)c;   const Value i_77403 = c.fn->held_()[0];  Value q2_77404 = c[0]; 
return Value((equal(get(q2_77404, NM(56), SITE(115627)), TX(196)) && (std::fabs(({ Value t174583 = get(q2_77404, NM(77), SITE(115628)); (num(t174583) - (num(i_77403) * 9.0)); })) < 7.0)));
}
// function 96243
Value w12827(const Call& c) { Globals& G = *now_; (void)c;   const Value l_77488 = c.fn->held_()[0]; const Value K_77487 = c.fn->held_()[1];  Value X_77489 = c[0]; 
return ({ const Value t174710 = l_77488; ({ const Value t174711[] = {({ Value t174713; t174713 = ({ const Value t174715 = ({ const Value t174714[] = {K_77487, X_77489}; call(G.lookAt2_3019, undefined, t174714, uint32_t(2)); }); if (t174715.none()) goto L174712; get(t174715, NM(91), SITE(115692)); }); L174712: t174713; })}; invoke(t174710, NM(277), SITE(115693), t174711, uint32_t(1)); }); });
}
// storehouse 96279
Value w12828(const Call& c) { Globals& G = *now_; (void)c;     Value K_77490 = c[0]; Value P14_77491 = c[1]; Value a2_77492 = c[2]; Value w_77493 = c[3]; Value s2_77494 = c[4]; 
Value f3_77495 = ({ const Value t174716[] = {K_77490}; call(G.near6_2235, undefined, t174716, uint32_t(1)); });
(void)({ const Value t174717 = P14_77491; ({ const Value t174718[] = {a2_77492, Value(0.0), w_77493, Value(5.6), ({ const Value t174719[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_77495, undefined, t174719, uint32_t(1)); })}; invoke(t174717, NM(82), SITE(115694), t174718, uint32_t(5)); }); });
(void)({ const Value t174720 = P14_77491; ({ const Value t174721[] = {a2_77492, Value(0.0), w_77493, Value(1.9), ({ const Value t174722[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_77495, undefined, t174722, uint32_t(1)); })}; invoke(t174720, NM(82), SITE(115695), t174721, uint32_t(5)); }); });
if (less(get(P14_77491, NM(235), SITE(115696)), Value(4.0), 1)) {
{
Value l_77496 = Value(array());
{ double e_77497 = (-3.0);
for (; ({ double t174724 = e_77497; (t174724 < ((num(w_77493) / 0.8) + 1.0)); }); (e_77497 = (e_77497 + 1.0))) {
(void)({ const Value t174725 = l_77496; ({ const Value t174726[] = {listed({listed({({ const Value t174727[] = {add(a2_77492, Value((e_77497 * 0.8))), a2_77492, add(a2_77492, w_77493)}; call(G.clamp4_220, undefined, t174727, uint32_t(3)); }), ({ const Value t174728[] = {Value((num(a2_77492) - num(add(a2_77492, Value((e_77497 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp4_220, undefined, t174728, uint32_t(3)); })}), listed({({ const Value t174729[] = {add(add(a2_77492, Value((e_77497 * 0.8))), Value(1.9)), a2_77492, add(a2_77492, w_77493)}; call(G.clamp4_220, undefined, t174729, uint32_t(3)); }), ({ const Value t174730[] = {Value(({ Value t174731 = add(a2_77492, w_77493); (num(t174731) - num(add(a2_77492, Value((e_77497 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp4_220, undefined, t174730, uint32_t(3)); })})}), listed({listed({({ const Value t174732[] = {add(a2_77492, Value((e_77497 * 0.8))), a2_77492, add(a2_77492, w_77493)}; call(G.clamp4_220, undefined, t174732, uint32_t(3)); }), ({ const Value t174733[] = {Value((1.9 - Jmax(0.0, ((-e_77497) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp4_220, undefined, t174733, uint32_t(3)); })}), listed({({ const Value t174734[] = {add(add(a2_77492, Value((e_77497 * 0.8))), Value(1.9)), a2_77492, add(a2_77492, w_77493)}; call(G.clamp4_220, undefined, t174734, uint32_t(3)); }), ({ const Value t174735[] = {Value((1.9 - ({ Value t174736 = add(a2_77492, w_77493); (num(t174736) - num(add(a2_77492, Value((e_77497 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp4_220, undefined, t174735, uint32_t(3)); })})})}; invoke(t174725, NM(2), SITE(115697), t174726, uint32_t(2)); }); });
} }
(void)({ const Value t174737 = P14_77491; ({ const Value t174738[] = {l_77496, ({ const Value t174739[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_77495, undefined, t174739, uint32_t(1)); }), Value(1.0)}; invoke(t174737, NM(246), SITE(115698), t174738, uint32_t(3)); }); });
}
}
(void)({ const Value t174740 = P14_77491; ({ const Value t174741[] = {add(a2_77492, Value((num(w_77493) * 0.38))), Value(0.0), Value((num(w_77493) * 0.24)), Value(2.6), ({ const Value t174742[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_77495, undefined, t174742, uint32_t(1)); })}; invoke(t174740, NM(82), SITE(115699), t174741, uint32_t(5)); }); });
(void)({ const Value t174743 = P14_77491; ({ const Value t174744[] = {add(a2_77492, Value((num(w_77493) * 0.42))), Value(3.6), Value((num(w_77493) * 0.16)), Value(0.9), ({ const Value t174745[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_77495, undefined, t174745, uint32_t(1)); })}; invoke(t174743, NM(82), SITE(115700), t174744, uint32_t(5)); }); });
(void)({ const Value t174746 = P14_77491; ({ const Value t174747[] = {add(a2_77492, Value((num(w_77493) * 0.32))), Value(3.5), Value((num(w_77493) * 0.09)), Value(1.1), ({ const Value t174748[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_77495, undefined, t174748, uint32_t(1)); })}; invoke(t174746, NM(82), SITE(115701), t174747, uint32_t(5)); }); });
(void)({ const Value t174749 = P14_77491; ({ const Value t174750[] = {add(a2_77492, Value((num(w_77493) * 0.59))), Value(3.5), Value((num(w_77493) * 0.09)), Value(1.1), ({ const Value t174751[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_77495, undefined, t174751, uint32_t(1)); })}; invoke(t174749, NM(82), SITE(115702), t174750, uint32_t(5)); }); });
(void)({ const Value t174752[] = {K_77490, P14_77491, add(a2_77492, Value((num(w_77493) / 2.0))), w_77493, Value(5.5), Value(2.0), ({ const Value t174753[] = {({ Value t174755 = G.TILE5_3057; element(t174755, ({ const Value t174754[] = {s2_77494, Value(3.0)}; call(G.mod2_3016, undefined, t174754, uint32_t(2)); })); })}; call(f3_77495, undefined, t174753, uint32_t(1)); }), made(SHAPE(1899), {TX(158), Value(0.5)})}; call(G.roof2_2971, undefined, t174752, uint32_t(8)); });
return undefined;
}
// function 97330
Value w12875(const Call& c) { (void)c;   const double a2_77847 = num(c.fn->held_()[0]);  Value __77848 = c[0]; Value k_77849 = c[1]; 
return listed({listed({Value(a2_77847), Value((0.4 + (num(k_77849) * 0.42)))}), listed({Value((a2_77847 + 2.8)), Value((0.4 + (num(k_77849) * 0.42)))})});
}
// ribs2 99611
Value w13102(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79270 = c[0]; Value k_79271 = c[1]; Value X_79272 = c[2]; Value a2_79273 = c[3]; 
Value r_79274 = ({ const Value t179693[] = {sd_79270, k_79271, X_79272, a2_79273}; call(G.ridge6_3157, undefined, t179693, uint32_t(4)); });
return Value(({ double t179695 = ((num(r_79274) * num(r_79274)) * 0.62); (t179695 + ((0.38 * Jpow(num(({ const Value t179694[] = {sd_79270, add(k_79271, Value(31.0)), X_79272, Value((num(a2_79273) * 0.34))}; call(G.ridge6_3157, undefined, t179694, uint32_t(4)); })), 2.0)) * num(r_79274))); }));
}
// function 100512
Value w13160(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_79485 = c[0]; 
(void)({ const Value t180035 = ({ const Value t180034[] = {get(self, NM(4), SITE(118597))}; call(G.heavenOf_1438, undefined, t180034, uint32_t(1)); }); ({ const Value t180036[] = {K_79485}; invoke(t180035, NM(1186), SITE(118598), t180036, uint32_t(1)); }); });
return Value(1.0);
}
// function 100565
Value w13170(const Call& c) { (void)c;   const Value draw4_79493 = c.fn->held_()[0]; const Value K_79563 = c.fn->held_()[1];   
return ({ const Value t180151[] = {K_79563}; call(draw4_79493, undefined, t180151, uint32_t(1)); });
}
// function 100596
Value w13174(const Call& c) { (void)c;   const double q2_79574 = num(c.fn->held_()[0]);  Value n3_79575 = c[0]; 
return Value(less(n3_79575, Value(q2_79574), 3));
}
// trolley 102932
Value w13308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80272 = c[0]; Value d_80273 = c[1]; 
(void)({ const Value t181165 = self; ({ const Value t181166[] = {X_80272, d_80273}; invoke(t181165, NM(53), SITE(119403), t181166, uint32_t(2)); }); });
Value c2_80274 = listed({Value(156.0), Value(162.0), Value(164.0)});
{ double i_80275 = 0.0;
for (; (i_80275 < 6.0); (i_80275 = (i_80275 + 1.0))) {
(void)({ const Value t181168 = self; ({ const Value t181169[] = {add(X_80272, Value((i_80275 * 0.15))), Value((0.5 - (0.015 * i_80275))), d_80273, add(X_80272, Value((i_80275 * 0.17))), Value(0.95), d_80273, Value(0.015), c2_80274}; invoke(t181168, NM(573), SITE(119404), t181169, uint32_t(8)); }); });
} }
for (Walk t181170(listed({Value(0.5), Value(0.65), Value(0.8), Value(0.95)})); t181170.next();) { Value y_80276 = t181170.now();
{
(void)({ const Value t181171 = self; ({ const Value t181172[] = {X_80272, y_80276, d_80273, add(X_80272, Value(0.88)), y_80276, d_80273, Value(0.018), c2_80274}; invoke(t181171, NM(573), SITE(119405), t181172, uint32_t(8)); }); });
(void)({ const Value t181173 = self; ({ const Value t181174[] = {X_80272, y_80276, add(d_80273, Value(0.5)), add(X_80272, Value(0.88)), y_80276, add(d_80273, Value(0.5)), Value(0.018), ({ const Value t181175[] = {c2_80274, Value(0.8)}; call(G.dim6_3304, undefined, t181175, uint32_t(2)); })}; invoke(t181173, NM(573), SITE(119406), t181174, uint32_t(8)); }); });
}
}
(void)({ const Value t181176 = self; ({ const Value t181177[] = {X_80272, Value(0.22), d_80273, add(X_80272, Value(0.85)), Value(0.22), d_80273, Value(0.025), c2_80274}; invoke(t181176, NM(573), SITE(119407), t181177, uint32_t(8)); }); });
(void)({ const Value t181178 = self; ({ const Value t181179[] = {X_80272, Value(0.22), d_80273, add(X_80272, Value(0.1)), Value(0.5), d_80273, Value(0.025), c2_80274}; invoke(t181178, NM(573), SITE(119408), t181179, uint32_t(8)); }); });
(void)({ const Value t181180 = self; ({ const Value t181181[] = {Value((num(X_80272) - 0.22)), Value(1.0), d_80273, X_80272, Value(0.92), d_80273, Value(0.03), listed({Value(160.0), Value(62.0), Value(50.0)})}; invoke(t181180, NM(573), SITE(119409), t181181, uint32_t(8)); }); });
for (Walk t181182(listed({Value(0.05), Value(0.8)})); t181182.next();) { Value q2_80277 = t181182.now();
(void)({ const Value t181183 = self; ({ const Value t181184[] = {add(X_80272, q2_80277), Value(0.07), Value(0.07), d_80273, get(G.C2_3305, NM(747), SITE(119410))}; invoke(t181183, NM(231), SITE(119411), t181184, uint32_t(5)); }); });
}
return undefined;
}
// build 104077
Value w13414(const Call& c) { Globals& G = *now_; (void)c;     Value K_81023 = c[0]; Value X_81024 = c[1]; Value near13_81025 = c[2]; Value s2_81026 = c[3]; 
Value n3_81027 = get(K_81023, NM(115), SITE(120247));
(void)({ const Value t182945 = K_81023; ({ const Value t182946[] = {add(X_81024, Value(12.0)), Value(1.0)}; invoke(t182945, NM(53), SITE(120248), t182946, uint32_t(2)); }); });
(void)({ const double t182947 = (0.15 + (0.85 * num(near13_81025))); set(K_81023, NM(524), Value(t182947), SITE(120249)); t182947; });
(void)({ const Value t182948 = K_81023; ({ const Value t182949[] = {X_81024, add(X_81024, Value(25.0)), Value(0.95), Value(0.8)}; invoke(t182948, NM(1686), SITE(120250), t182949, uint32_t(4)); }); });
if (less(near13_81025, Value(0.5), 1)) {
(void)({ const Value t182950 = K_81023; ({ const Value t182951[] = {X_81024, add(X_81024, Value(25.0)), Value(1.7), Value(1.1), Value(0.5)}; invoke(t182950, NM(1686), SITE(120251), t182951, uint32_t(5)); }); });
}
(void)({ const double t182952 = 1.0; set(K_81023, NM(524), Value(t182952), SITE(120252)); t182952; });
Value x_81028 = add(X_81024, Value(1.0));
double m3_81029 = Jmod((Jmod(num(n3_81027), 5.0) + 5.0), 5.0);
if (less(near13_81025, Value(0.25), 1)) {
while (({ Value t182953 = x_81028; less(t182953, add(X_81024, Value(23.0)), 0); })) {
{
Value q2_81030 = ({ const Value t182954 = K_81023; invoke(t182954, NM(126), SITE(120253), nullptr, uint32_t(0)); });
if (less(q2_81030, Value(0.22), 0)) {
{
(void)({ const Value t182955 = K_81023; ({ const Value t182956[] = {x_81028, Value(4.4), ({ const Value t182957 = K_81023; ({ const Value t182958[] = {listed({listed({Value(168.0), Value(166.0), Value(154.0)}), listed({Value(92.0), Value(108.0), Value(120.0)})})}; invoke(t182957, NM(917), SITE(120254), t182958, uint32_t(1)); }); })}; invoke(t182955, NM(1687), SITE(120255), t182956, uint32_t(3)); }); });
(void)(x_81028 = add(x_81028, Value(7.0)));
}
} else {
if (less(q2_81030, Value(0.5), 0)) {
{
(void)({ const Value t182959 = K_81023; ({ const Value t182960[] = {x_81028, add(Value(4.0), ({ const Value t182961 = K_81023; invoke(t182961, NM(126), SITE(120256), nullptr, uint32_t(0)); })), ({ const Value t182962 = K_81023; ({ const Value t182963[] = {G.CARS2_3308}; invoke(t182962, NM(917), SITE(120257), t182963, uint32_t(1)); }); }), Value(less(({ const Value t182964 = K_81023; invoke(t182964, NM(126), SITE(120258), nullptr, uint32_t(0)); }), Value(0.4), 0))}; invoke(t182959, NM(928), SITE(120259), t182960, uint32_t(4)); }); });
(void)(x_81028 = add(x_81028, Value(5.2)));
}
} else {
if (less(q2_81030, Value(0.66), 0)) {
{
(void)({ const Value t182965 = K_81023; ({ const Value t182966[] = {x_81028, Value(4.0)}; invoke(t182965, NM(53), SITE(120260), t182966, uint32_t(2)); }); });
{ double i_81031 = 0.0;
for (; (i_81031 < 3.0); (i_81031 = (i_81031 + 1.0))) {
{
(void)({ const Value t182968 = K_81023; ({ const Value t182969[] = {({ Value t182970 = x_81028; add(t182970, Value((i_81031 * 1.05))); }), ({ Value t182971 = add(x_81028, Value(1.0)); add(t182971, Value((i_81031 * 1.05))); }), Value(4.2), Value(5.0), Value(0.0), Value(1.85), ({ const Value t182972 = K_81023; ({ const Value t182973[] = {listed({listed({Value(170.0), Value(172.0), Value(168.0)}), listed({Value(70.0), Value(92.0), Value(118.0)}), listed({Value(148.0), Value(60.0), Value(54.0)})})}; invoke(t182972, NM(917), SITE(120261), t182973, uint32_t(1)); }); })}; invoke(t182968, NM(82), SITE(120262), t182969, uint32_t(7)); }); });
(void)({ const Value t182974 = K_81023; ({ const Value t182975[] = {({ Value t182976 = add(x_81028, Value(0.1)); add(t182976, Value((i_81031 * 1.05))); }), ({ Value t182977 = add(x_81028, Value(0.9)); add(t182977, Value((i_81031 * 1.05))); }), Value(0.8), Value(1.65), Value(4.17), listed({Value(206.0), Value(222.0), Value(226.0)}), Value(2.0)}; invoke(t182974, NM(341), SITE(120263), t182975, uint32_t(7)); }); });
}
} }
(void)({ const Value t182978 = get(K_81023, NM(258), SITE(120264)); ({ const Value t182979[] = {made(SHAPE(1938), {add(x_81028, Value(1.6)), Value(4.0), Value(1.3), Value(2.0), listed({Value(0.86), Value(0.95), Value(1.0)}), Value(0.3), Value(0.8), Value(1.0)})}; invoke(t182978, NM(2), SITE(120265), t182979, uint32_t(1)); }); });
(void)(x_81028 = add(x_81028, Value(4.0)));
}
} else {
{
(void)(x_81028 = add(x_81028, Value(4.0)));
}
}
}
}
}
}
}
if ((less(s2_81026, Value(0.0), 1) && ((m3_81029 == 1.0) || (m3_81029 == 2.0)))) {
{
(void)({ const Value t182980 = K_81023; ({ const Value t182981[] = {add(X_81024, Value(12.0)), Value(9.0)}; invoke(t182980, NM(53), SITE(120266), t182981, uint32_t(2)); }); });
Value c2_81032 = listed({Value(150.0), Value(148.0), Value(138.0)});
(void)({ const Value t182982 = K_81023; ({ const Value t182983[] = {Value((num(X_81024) - 4.0)), add(X_81024, Value(30.0)), Value(9.0), Value(24.0), Value(0.0), Value(7.0), c2_81032}; invoke(t182982, NM(82), SITE(120267), t182983, uint32_t(7)); }); });
(void)({ const Value t182984 = K_81023; ({ const Value t182985[] = {Value((num(X_81024) - 4.2)), add(X_81024, Value(30.2)), Value(8.6), Value(16.5), Value(7.0), Value(9.0), ({ const Value t182986[] = {get(G.C2_3305, NM(1696), SITE(120268)), Value(0.8)}; call(G.dim6_3304, undefined, t182986, uint32_t(2)); })}; invoke(t182984, NM(418), SITE(120269), t182985, uint32_t(7)); }); });
{ double i_81033 = 0.0;
for (; (i_81033 < 3.0); (i_81033 = (i_81033 + 1.0))) {
{
(void)({ const Value t182988 = K_81023; ({ const Value t182989[] = {({ Value t182990 = add(X_81024, Value(1.0)); add(t182990, Value((i_81033 * 9.5))); }), ({ Value t182991 = add(X_81024, Value(6.0)); add(t182991, Value((i_81033 * 9.5))); }), Value(0.0), Value(4.6), Value(8.96), ((i_81033 == 1.0) ? listed({Value(70.0), Value(74.0), Value(76.0)}) : listed({Value(112.0), Value(128.0), Value(128.0)}))}; invoke(t182988, NM(341), SITE(120270), t182989, uint32_t(6)); }); });
(void)({ const Value t182992 = K_81023; ({ const Value t182993[] = {({ Value t182994 = add(X_81024, Value(7.3)); add(t182994, Value((i_81033 * 9.5))); }), ({ Value t182995 = add(X_81024, Value(9.0)); add(t182995, Value((i_81033 * 9.5))); }), Value(4.9), Value(6.0), Value(8.96), get(G.C2_3305, NM(266), SITE(120271))}; invoke(t182992, NM(341), SITE(120272), t182993, uint32_t(6)); }); });
}
} }
(void)({ Value t182996 = add(X_81024, Value(11.6)); f3821(K_81023, t182996, 5.0, 8.94, (m3_81029 + 2.0), listed({Value(66.0), Value(72.0), Value(78.0)})); });
}
} else {
if ((less(s2_81026, Value(0.0), 0) && (m3_81029 == 3.0))) {
{
(void)({ const Value t182997 = K_81023; ({ const Value t182998[] = {add(X_81024, Value(12.0)), Value(10.0)}; invoke(t182997, NM(53), SITE(120273), t182998, uint32_t(2)); }); });
(void)f3820(K_81023, add(X_81024, Value(1.0)), 12.0);
}
} else {
{ double i_81034 = 0.0;
for (; (i_81034 < 2.0); (i_81034 = (i_81034 + 1.0))) {
{
double a2_81035 = ({ double t183000 = (num(X_81024) - 3.0); (t183000 + (i_81034 * 16.5)); }); double h4_81036 = (2.0 + double(i32((num(({ const Value t183001 = K_81023; invoke(t183001, NM(126), SITE(120274), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0)));
(void)({ const Value t183002 = K_81023; ({ const Value t183003[] = {Value((a2_81035 + 6.0)), Value(9.0)}; invoke(t183002, NM(53), SITE(120275), t183003, uint32_t(2)); }); });
{ double j_81037 = 0.0;
for (; (j_81037 < h4_81036); (j_81037 = (j_81037 + 1.0))) {
if (less(({ const Value t183005 = K_81023; invoke(t183005, NM(126), SITE(120276), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t183006 = K_81023; ({ const Value t183007[] = {Value(a2_81035), Value(9.5), Value((j_81037 * 2.6)), ({ const Value t183008 = K_81023; ({ const Value t183009[] = {G.BOXES2_3307}; invoke(t183008, NM(917), SITE(120277), t183009, uint32_t(1)); }); }), Value(6.0)}; invoke(t183006, NM(1697), SITE(120278), t183007, uint32_t(5)); }); });
(void)({ const Value t183010 = K_81023; ({ const Value t183011[] = {Value((a2_81035 + 6.15)), Value(9.5), Value((j_81037 * 2.6)), ({ const Value t183012 = K_81023; ({ const Value t183013[] = {G.BOXES2_3307}; invoke(t183012, NM(917), SITE(120279), t183013, uint32_t(1)); }); }), Value(6.0)}; invoke(t183010, NM(1697), SITE(120280), t183011, uint32_t(5)); }); });
}
} else {
(void)({ const Value t183014 = K_81023; ({ const Value t183015[] = {Value(a2_81035), Value(9.5), Value((j_81037 * 2.6)), ({ const Value t183016 = K_81023; ({ const Value t183017[] = {G.BOXES2_3307}; invoke(t183016, NM(917), SITE(120281), t183017, uint32_t(1)); }); })}; invoke(t183014, NM(1697), SITE(120282), t183015, uint32_t(4)); }); });
}
} }
if ((h4_81036 < 5.0)) {
{ double j_81038 = 0.0;
for (; (j_81038 < (h4_81036 + 1.0)); (j_81038 = (j_81038 + 1.0))) {
(void)({ const Value t183019 = K_81023; ({ const Value t183020[] = {Value((a2_81035 + 1.0)), Value((a2_81035 + 13.2)), Value((j_81038 * 2.6)), Value(((j_81038 * 2.6) + 2.59)), Value(12.4), ({ const Value t183021[] = {({ const Value t183022 = K_81023; ({ const Value t183023[] = {G.BOXES2_3307}; invoke(t183022, NM(917), SITE(120283), t183023, uint32_t(1)); }); }), Value(0.8)}; call(G.dim6_3304, undefined, t183021, uint32_t(2)); })}; invoke(t183019, NM(341), SITE(120284), t183020, uint32_t(6)); }); });
} }
}
}
} }
}
}
if ((Jmod(num(n3_81027), 2.0) == 0.0)) {
{
(void)({ const Value t183024 = K_81023; ({ const Value t183025[] = {Value((num(X_81024) - 2.5)), Value(3.0), Value(15.0), made(SHAPE(1945), {Value(5.4), Value(0.9), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(5.0)})}; invoke(t183024, NM(892), SITE(120285), t183025, uint32_t(4)); }); });
}
}
return undefined;
}
// h4 104134
Value w13418(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_81043 = c.fn->held_()[0]; const Value s2_81042 = c.fn->held_()[1];  Value e_81060 = restArgs(c, 0); 
return ({ Arr* t183293 = array(4); t183293->push(Value(88.0)); t183293->push(n3_81043); t183293->push(add(s2_81042, Value(2.0))); spread(t183293, e_81060); const Value t183293r = call(G.hash_224, undefined, t183293->a, uint32_t(t183293->n)); keep(t183293); t183293r; });
}
// hut8 104273
double f13435(Value a2_81114, double d_81115, double i_81116, Value o_81117, Value h4_81053, Value K_81039, Value WALLS_81048, Value n3_81043, bool L3_81044, Value PAINTS2_81049, Value near13_81041) { if (missing(o_81117)) o_81117 = Value(object()); 
double w_81118 = (5.4 + (2.4 * num(({ const Value t183394[] = {Value(i_81116), Value(1.0)}; call(h4_81053, undefined, t183394, uint32_t(2)); })))); double y_81119 = (2.75 + (0.5 * num(({ const Value t183395[] = {Value(i_81116), Value(2.0)}; call(h4_81053, undefined, t183395, uint32_t(2)); }))));
(void)({ const Value t183396 = K_81039; ({ const Value t183397[] = {a2_81114, Value(d_81115), Value(w_81118), Value(y_81119), element(WALLS_81048, Jmod(((((num(n3_81043) * 2.0) + i_81116) + (L3_81044 ? 0.0 : 3.0)) + 12.0), 6.0)), element(PAINTS2_81049, Jmod(num(add(add(n3_81043, Value((i_81116 * 2.0))), Value(10.0))), 5.0)), o_81117}; invoke(t183396, NM(1411), SITE(120451), t183397, uint32_t(7)); }); });
if (truthy(({ const Value t183398 = get(o_81117, NM(125), SITE(120452)); !truthy(t183398) ? t183398 : Value(less(near13_81041, Value(0.2), 1)); }))) {
(void)f13434(a2_81114, w_81118, d_81115, (y_81119 + 0.1), get(o_81117, NM(125), SITE(120453)), h4_81053, near13_81041, K_81039);
}
return w_81118;
}
// function 104372
Value w13439(const Call& c) { Globals& G = *now_; (void)c;   const Value end_81136 = c.fn->held_()[0]; const Value K_81128 = c.fn->held_()[1]; const Value wallc_81132 = c.fn->held_()[2]; const Value ZONES_81134 = c.fn->held_()[3];  Value x_81139 = c[0]; Value i_81140 = c[1]; 
if (less(x_81139, end_81136, 1)) {
return undefined;
}
for (Walk t183529(listed({listed({Value(0.62), Value(0.5)}), listed({Value(6.6), Value(0.5)}), listed({Value(12.4), Value(0.5)})})); t183529.next();) { const Value t183530 = listOf(t183529.now()); Value d_81141 = element(t183530, 0.0); Value w_81142 = element(t183530, 1.0);
{
(void)({ const Value t183531 = K_81128; ({ const Value t183532[] = {x_81139, d_81141}; invoke(t183531, NM(53), SITE(120525), t183532, uint32_t(2)); }); });
(void)({ const Value t183533 = K_81128; ({ const Value t183534[] = {Value((num(x_81139) - (num(w_81142) / 2.0))), add(x_81139, Value((num(w_81142) / 2.0))), d_81141, add(d_81141, w_81142), Value(0.0), get(get(K_81128, NM(1743), SITE(120526)), NM(249), SITE(120527)), wallc_81132}; invoke(t183533, NM(82), SITE(120528), t183534, uint32_t(7)); }); });
if (less(d_81141, Value(7.0), 0)) {
{
(void)({ const Value t183535 = K_81128; ({ const Value t183536[] = {Value(((num(x_81139) - (num(w_81142) / 2.0)) - 0.01)), add(add(x_81139, Value((num(w_81142) / 2.0))), Value(0.01)), Value(0.12), Value(1.25), Value((num(d_81141) - 0.012)), f13438(x_81139, ZONES_81134)}; invoke(t183535, NM(341), SITE(120529), t183536, uint32_t(6)); }); });
(void)({ const Value t183537 = K_81128; ({ const Value t183538[] = {Value(((num(x_81139) - (num(w_81142) / 2.0)) - 0.012)), d_81141, add(d_81141, w_81142), Value(0.12), Value(1.25), ({ const Value t183539[] = {f13438(x_81139, ZONES_81134), Value(0.9)}; call(G.dim6_3304, undefined, t183539, uint32_t(2)); })}; invoke(t183537, NM(84), SITE(120530), t183538, uint32_t(6)); }); });
}
}
if (less(d_81141, Value(1.0), 0)) {
{
Value t_81143 = ({ const Value t183540 = Value(toStr(Value(Jmod((Jmod(num(i_81140), 100.0) + 100.0), 100.0)))); ({ const Value t183541[] = {Value(2.0), TX(10)}; invoke(t183540, NM(985), SITE(120531), t183541, uint32_t(2)); }); });
(void)({ const Value t183542 = K_81128; ({ const Value t183543[] = {t_81143, x_81139, Value(1.42), Value((num(d_81141) - 0.015)), Value(0.34), get(G.C2_3305, NM(332), SITE(120532))}; invoke(t183542, NM(1741), SITE(120533), t183543, uint32_t(6)); }); });
(void)({ const Value t183544 = K_81128; ({ const Value t183545[] = {t_81143, Value(((num(x_81139) - (num(w_81142) / 2.0)) - 0.015)), Value(2.15), add(d_81141, Value((num(w_81142) / 2.0))), Value(0.4), get(G.C2_3305, NM(332), SITE(120534)), made(SHAPE(1955), {Value(1.0)})}; invoke(t183544, NM(1741), SITE(120535), t183545, uint32_t(7)); }); });
if ((less(x_81139, Value((-10.0)), 1) && less(x_81139, add(get(K_81128, NM(283), SITE(120536)), Value(60.0)), 0))) {
{
{ double j_81144 = 0.0;
for (; (j_81144 < 4.0); (j_81144 = (j_81144 + 1.0))) {
{
(void)({ const Value t183547 = K_81128; ({ const Value t183548[] = {Value((num(x_81139) - 0.62)), Value((({ double t183549 = (num(x_81139) - 0.02); (t183549 - (num(w_81142) / 2.0)); }) + 0.3)), Value((num(d_81141) - 0.1)), add(d_81141, Value(0.62)), Value((j_81144 * 0.22)), Value(((j_81144 * 0.22) + 0.2)), (truthy(double(i32(j_81144) & i32(1.0))) ? ({ const Value t183550[] = {get(G.C2_3305, NM(747), SITE(120537)), Value(1.35)}; call(G.dim6_3304, undefined, t183550, uint32_t(2)); }) : ({ const Value t183551[] = {get(G.C2_3305, NM(332), SITE(120538)), Value(0.82)}; call(G.dim6_3304, undefined, t183551, uint32_t(2)); }))}; invoke(t183547, NM(82), SITE(120539), t183548, uint32_t(7)); }); });
}
} }
}
}
}
}
}
}
return undefined;
}
// europe 105455
Value w13474(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81303 = c[0]; 
return (truthy(get(R3_81303, NM(3122), SITE(120729))) ? ({ const Value t183808[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own5_3365, undefined, t183808, uint32_t(2)); }) : (truthy(get(R3_81303, NM(390), SITE(120728))) ? ({ const Value t183809[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own5_3365, undefined, t183809, uint32_t(1)); }) : (truthy(get(R3_81303, NM(389), SITE(120727))) ? ({ const Value t183810[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own5_3365, undefined, t183810, uint32_t(2)); }) : (truthy(get(R3_81303, NM(2657), SITE(120726))) ? ({ const Value t183811[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own5_3365, undefined, t183811, uint32_t(2)); }) : (truthy(get(R3_81303, NM(2658), SITE(120725))) ? ({ const Value t183812[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own5_3365, undefined, t183812, uint32_t(2)); }) : null)))));
}
// mixc9 105734
Value w13511(const Call& c) { Globals& G = *now_; (void)c;     Value a2_81500 = c[0]; Value b_81501 = c[1]; Value t_81502 = c[2]; 
return listed({({ const Value t184211[] = {element(a2_81500, 0.0), element(b_81501, 0.0), t_81502}; call(G.mix3_221, undefined, t184211, uint32_t(3)); }), ({ const Value t184212[] = {element(a2_81500, 1.0), element(b_81501, 1.0), t_81502}; call(G.mix3_221, undefined, t184212, uint32_t(3)); }), ({ const Value t184213[] = {element(a2_81500, 2.0), element(b_81501, 2.0), t_81502}; call(G.mix3_221, undefined, t184213, uint32_t(3)); })});
}
// ARC 105955
Value w13555(const Call& c) { (void)c;     Value f3_81701 = c[0]; Value u_81702 = c[1]; Value t184511 = c[2]; if (t184511.undef()) t184511 = Value(0.0); Value d_81703 = t184511; 
double a2_81704 = (-8.3); Value b_81705 = add(get(f3_81701, NM(1675), SITE(121283)), Value(1.4)); double r_81706 = ((num(b_81705) - a2_81704) / 2.0); double t_81707 = (M_PI * num(u_81702));
return listed({Value(({ double t184512 = (num(add(Value(a2_81704), b_81705)) / 2.0); (t184512 - ((r_81706 - num(d_81703)) * std::cos(t_81707))); })), Value((3.2 + ((3.7 - num(d_81703)) * Jpow(Jmax(0.0, std::sin(t_81707)), 0.92))))});
}
// bar3 106227
Value f13621(double d0_82071, double d1_82072, double x02_82073, Value x12_82074, Value col_82075, double y_82076, Value F6_81984, Value g_82048, Value L3_81983, Value pt_81985) { 
Value p_82077 = ({ const Value t185132[] = {add(g_82048, Value(d0_82071))}; call(F6_81984, undefined, t185132, uint32_t(1)); }); Value r_82078 = ({ const Value t185133[] = {add(g_82048, Value(d1_82072))}; call(F6_81984, undefined, t185133, uint32_t(1)); });
(void)({ const Value t185134 = L3_81983; ({ const Value t185135[] = {({ const Value t185136[] = {p_82077, Value(x02_82073), Value(y_82076)}; call(pt_81985, undefined, t185136, uint32_t(3)); }), ({ const Value t185137[] = {p_82077, x12_82074, Value(y_82076)}; call(pt_81985, undefined, t185137, uint32_t(3)); }), ({ const Value t185138[] = {r_82078, x12_82074, Value(y_82076)}; call(pt_81985, undefined, t185138, uint32_t(3)); }), ({ const Value t185139[] = {r_82078, Value(x02_82073), Value(y_82076)}; call(pt_81985, undefined, t185139, uint32_t(3)); }), col_82075, Value(18.0)}; invoke(t185134, NM(1623), SITE(121524), t185135, uint32_t(6)); }); });
return undefined;
}
// function 106270
Value w13630(const Call& c) { Globals& G = *now_; (void)c;   const Value d_82095 = c.fn->held_()[0];  Value side7_82138 = c[0]; Value s2_82139 = c[1]; Value z_82140 = c[2]; 
double h4_82141 = f13628(s2_82139, d_82095); Value c2_82142 = (less(side7_82138, Value(0.0), 0) ? get(d_82095, NM(1619), SITE(121588)) : Value((63.7 - num(get(d_82095, NM(1619), SITE(121589))))));
return ({ const Value t185225[] = {z_82140, Value((num(c2_82142) - h4_82141)), add(c2_82142, Value(h4_82141))}; call(G.clamp4_220, undefined, t185225, uint32_t(3)); });
}
// function 106411
Value w13669(const Call& c) { (void)c;   const Value o_82315 = c.fn->held_()[0];  Value f3_82331 = c[0]; 
return add(({ const Value t185457[] = {f3_82331}; call(o_82315, undefined, t185457, uint32_t(1)); }), Value(2.2));
}
// belt 106439
Value w13680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82377 = c[0]; Value h4_82378 = c[1]; Value Q2_82379 = c[2]; Value l_82380 = c[3]; const Value t185499 = c[4]; needObject(t185499); Value z_82381 = get(t185499, NM(108), SITE(121780)); Value H6_82382 = get(t185499, NM(200), SITE(121781)); Value a2_82383 = c[5]; Value b_82384 = c[6]; 
const Value t185500 = k_82377; needObject(t185500); Value L3_82385 = get(t185500, NM(171), SITE(121782)); Value F6_82386 = get(t185500, NM(283), SITE(121783)); Value pt_82387 = get(t185500, NM(3133), SITE(121784)); Value band5_82388 = get(t185500, NM(565), SITE(121785)); Value fine_82389 = get(t185500, NM(830), SITE(121786)); Value o_82390 = Value(function(w13681, "o", 1, {Q2_82379, z_82381, self}, 2)); Value m3_82391 = ({ const Value t185501 = l_82380; ({ const Value t185502[] = {Value(function(w13682, "", 1, {h4_82378}, 2))}; invoke(t185501, NM(52), SITE(121787), t185502, uint32_t(1)); }); });
if ((!truthy(fine_82389) || less(lengthOf(m3_82391, SITE(121788)), Value(2.0), 0))) {
return undefined;
}
for (Walk t185503(listed({Value((-0.7)), Value(0.7)})); t185503.next();) { Value e_82394 = t185503.now();
(void)({ const Value t185504[] = {m3_82391, Value(function(w13683, "", 1, {o_82390, e_82394}, 2)), Value((num(H6_82382) - 0.3)), Value(function(w13684, "", 1, {o_82390, e_82394}, 2)), add(H6_82382, Value(0.3)), (((num(e_82394) * num(get(Q2_82379, NM(84), SITE(121789)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(3139), SITE(121790))}; call(band5_82388, undefined, t185504, uint32_t(7)); });
}
(void)({ const Value t185505[] = {m3_82391, Value(function(w13685, "", 1, {o_82390}, 2)), add(H6_82382, Value(0.1)), Value(function(w13686, "", 1, {o_82390}, 2)), add(H6_82382, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(3139), SITE(121791))}; call(band5_82388, undefined, t185505, uint32_t(7)); });
(void)({ const Value t185506[] = {m3_82391, Value(function(w13687, "", 1, {o_82390}, 2)), Value((num(H6_82382) - 0.3)), Value(function(w13688, "", 1, {o_82390}, 2)), Value((num(H6_82382) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(3139), SITE(121792))}; call(band5_82388, undefined, t185506, uint32_t(7)); });
{ double s2_82401 = (std::ceil((num(a2_82383) / 9.0)) * 9.0);
for (; less(Value(s2_82401), b_82384, 0); (void)(s2_82401 = (s2_82401 + 9.0))) {
if ((({ double t185508 = s2_82401; less(Value(t185508), add(get(h4_82378, NM(95), SITE(121793)), Value(20.0)), 1); }) && ({ double t185509 = s2_82401; (t185509 < (num(get(h4_82378, NM(96), SITE(121794))) - 20.0)); }))) {
{
Value f3_82402 = ({ const Value t185510[] = {Value(s2_82401)}; call(F6_82386, undefined, t185510, uint32_t(1)); }); Value g_82403 = ({ const Value t185511[] = {Value((s2_82401 + 1.4))}; call(F6_82386, undefined, t185511, uint32_t(1)); }); Value e_82404 = ({ const Value t185512[] = {Value((s2_82401 - 1.4))}; call(F6_82386, undefined, t185512, uint32_t(1)); }); Value q2_82405 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t185513(listed({g_82403, e_82404})); t185513.next();) { Value x_82406 = t185513.now();
(void)({ const Value t185514 = L3_82385; ({ const Value t185515[] = {({ const Value t185516[] = {x_82406, Value((num(({ const Value t185517[] = {x_82406}; call(o_82390, undefined, t185517, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_82387, undefined, t185516, uint32_t(3)); }), ({ const Value t185518[] = {x_82406, add(({ const Value t185519[] = {x_82406}; call(o_82390, undefined, t185519, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_82387, undefined, t185518, uint32_t(3)); }), ({ const Value t185520[] = {f3_82402, add(({ const Value t185521[] = {f3_82402}; call(o_82390, undefined, t185521, uint32_t(1)); }), Value(0.1)), H6_82382}; call(pt_82387, undefined, t185520, uint32_t(3)); }), ({ const Value t185522[] = {f3_82402, Value((num(({ const Value t185523[] = {f3_82402}; call(o_82390, undefined, t185523, uint32_t(1)); })) - 0.1)), H6_82382}; call(pt_82387, undefined, t185522, uint32_t(3)); }), q2_82405, get(self, NM(3139), SITE(121795))}; invoke(t185514, NM(1623), SITE(121796), t185515, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// u 106961
Value w13787(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_82902 = c.fn->held_()[0];  Value m3_82912 = c[0]; 
return Value(({ Value t186232 = ({ Value t186231 = get(d_82902, NM(7), SITE(122465)); add(t186231, Value(({ double t186230 = (num(m3_82912) - num(element(get(d_82902, NM(82), SITE(122466)), 0.0))); (t186230 * num(get(d_82902, NM(551), SITE(122467)))); }))); }); (num(t186232) / num(get(self, NM(3143), SITE(122468)))); }));
}
// wall 108356
Value w13855(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall2_6638;
}
// calm 110555
Value w13957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83446 = c[0]; Value side7_83447 = c[1]; Value o_83448 = c[2]; Value z_83449 = c[3]; 
Value h4_83450 = ({ const Value t187504 = self; ({ const Value t187505[] = {p_83446, side7_83447, o_83448, z_83449}; invoke(t187504, NM(3173), SITE(123407), t187505, uint32_t(4)); }); }); double d_83451 = (num(o_83448) - num(get(p_83446, NM(1662), SITE(123408))));
if ((less(side7_83447, Value(0.0), 1) || !((d_83451 > 1.8) && (d_83451 < 70.0)))) {
return h4_83450;
}
Value t_83452 = ({ const Value t187506 = self; ({ const Value t187507[] = {get(p_83446, NM(77), SITE(123409))}; invoke(t187506, NM(341), SITE(123410), t187507, uint32_t(1)); }); });
return (less(t_83452, Value(0.2), 1) ? Value(Jmax(num(h4_83450), ({ Value t187513 = ({ const Value t187508[] = {add(({ const Value t187509 = get(self, NM(4), SITE(123411)); ({ const Value t187510[] = {get(p_83446, NM(77), SITE(123412))}; invoke(t187509, NM(40), SITE(123413), t187510, uint32_t(1)); }); }), t_83452), h4_83450, ({ const Value t187511[] = {Value(d_83451), Value(12.0), Value(70.0)}; call(G.ease_223, undefined, t187511, uint32_t(3)); })}; call(G.mix3_221, undefined, t187508, uint32_t(3)); }); (num(t187513) - (num(t_83452) * (1.0 - num(({ const Value t187512[] = {Value(d_83451), Value(1.8), Value(3.4)}; call(G.ease_223, undefined, t187512, uint32_t(3)); }))))); }))) : h4_83450);
}
// frost 110696
Value w13980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_83615 = c[0]; Value t187760 = c[1]; if (t187760.undef()) t187760 = Value(1.0); Value k_83616 = t187760; 
return (less(get(self, NM(332), SITE(123623)), Value(0.01), 1) ? ({ const Value t187761[] = {c2_83615, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(332), SITE(123622))) * 0.88) * num(k_83616)))}; call(G.mixc10_3572, undefined, t187761, uint32_t(3)); }) : c2_83615);
}
// lo 110817
Value f14005(Value u_83768) { 
return listed({element(get(u_83768, NM(221), SITE(124146)), 0.0), add(element(get(u_83768, NM(221), SITE(124147)), 1.0), Value(0.25)), element(get(u_83768, NM(221), SITE(124148)), 2.0)});
}
// function 110821
Value w14007(const Call& c) { (void)c;   const Value sm_83729 = c.fn->held_()[0];  Value t_83770 = c[0]; 
return Value((less(sm_83729, add(get(t_83770, NM(77), SITE(124151)), Value(40.0)), 1) && less(sm_83729, Value((num(get(t_83770, NM(75), SITE(124152))) - 40.0)), 0)));
}
// sec 113892
Value w14314(const Call& c) { (void)c;     Value p_85446 = restArgs(c, 0); 
Value o_85447 = Value(array());
(void)({ const Value t191622 = p_85446; ({ const Value t191623[] = {Value(function(w14315, "", 2, {p_85446, o_85447}, 2))}; invoke(t191622, NM(21), SITE(127454), t191623, uint32_t(1)); }); });
return o_85447;
}
// face 114520
Value w14359(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85573 = c[0]; 
Value k_85574 = ({ const Value t192104 = get(get(P14_85573, NM(112), SITE(127600)), NM(561), SITE(127601)); truthy(t192104) ? t192104 : TX(274); }); Value c2_85575 = element(made(SHAPE(2048), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)})}), k_85574);
if (truthy(c2_85575)) {
(void)({ const Value t192105 = P14_85573; ({ const Value t192106[] = {TX(8862), c2_85575, Value(0.95)}; invoke(t192105, NM(96), SITE(127602), t192106, uint32_t(3)); }); });
}
if (equal(k_85574, TX(289))) {
(void)({ const Value t192107[] = {P14_85573, G.WAGON_3655, listed({listed({Value(18.0), Value(53.0), c2_85575})})}; call(G.livery_3658, undefined, t192107, uint32_t(3)); });
}
return undefined;
}
// pane4 114647
Value w14372(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85591 = c[0]; Value d_85592 = c[1]; Value y02_85593 = c[2]; Value y12_85594 = c[3]; Value t192232 = c[4]; if (t192232.undef()) t192232 = Value(1.2); Value f3_85595 = t192232; 
(void)({ const Value t192233 = P14_85591; ({ const Value t192234[] = {d_85592, Value((2.0 * num(f3_85595))), TX(1424), Value(1.0)}; invoke(t192233, NM(1799), SITE(127641), t192234, uint32_t(4)); }); });
(void)({ const Value t192235 = P14_85591; ({ const Value t192236[] = {d_85592, y02_85593, y12_85594, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3635})})}; invoke(t192235, NM(1800), SITE(127642), t192236, uint32_t(4)); }); });
return undefined;
}
// face 115334
Value w14416(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85720 = c[0]; 
(void)({ const Value t193025 = P14_85720; ({ const Value t193026[] = {({ const Value t193027[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx_3625, undefined, t193027, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t193025, NM(181), SITE(127854), t193026, uint32_t(3)); }); });
return undefined;
}
// back 116772
Value w14529(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85963 = c[0]; 
(void)({ const Value t194456 = P14_85963; ({ const Value t194457[] = {({ const Value t194458[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov_3626, undefined, t194458, uint32_t(4)); }), Value(1.0), TX(2498), Value(0.5)}; invoke(t194456, NM(183), SITE(128264), t194457, uint32_t(4)); }); });
(void)({ const Value t194459 = P14_85963; ({ const Value t194460[] = {({ const Value t194461[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov_3626, undefined, t194461, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t194459, NM(181), SITE(128265), t194460, uint32_t(2)); }); });
Value f3_85964 = ({ const Value t194462[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_3624, undefined, t194462, uint32_t(4)); });
(void)({ const Value t194463 = P14_85963; ({ const Value t194464[] = {f3_85964, TX(2525)}; invoke(t194463, NM(181), SITE(128266), t194464, uint32_t(2)); }); });
(void)({ const Value t194465 = P14_85963; ({ const Value t194466[] = {f3_85964, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t194465, NM(236), SITE(128267), t194466, uint32_t(4)); }); });
(void)({ const Value t194467 = P14_85963; ({ const Value t194468[] = {f3_85964, Value(0.8), TX(1424), Value(0.7)}; invoke(t194467, NM(183), SITE(128268), t194468, uint32_t(4)); }); });
(void)({ const Value t194469 = P14_85963; ({ const Value t194470[] = {({ const Value t194471[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx_3625, undefined, t194471, uint32_t(5)); }), TX(2524)}; invoke(t194469, NM(181), SITE(128269), t194470, uint32_t(2)); }); });
(void)({ const Value t194472 = P14_85963; ({ const Value t194473[] = {TX(8998), Value(6.0), TX(2555), Value(1.0)}; invoke(t194472, NM(1799), SITE(128270), t194473, uint32_t(4)); }); });
(void)({ const Value t194474 = P14_85963; ({ const Value t194475[] = {TX(8998), Value(0.8), TX(1424), Value(0.5)}; invoke(t194474, NM(1799), SITE(128271), t194475, uint32_t(4)); }); });
(void)({ const Value t194476 = P14_85963; ({ const Value t194477[] = {TX(8999), Value(4.0), TX(2555), Value(1.0)}; invoke(t194476, NM(1799), SITE(128272), t194477, uint32_t(4)); }); });
Value g_85965 = ({ const Value t194478[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_3624, undefined, t194478, uint32_t(4)); });
(void)({ const Value t194479 = P14_85963; ({ const Value t194480[] = {g_85965, TX(2524)}; invoke(t194479, NM(181), SITE(128273), t194480, uint32_t(2)); }); });
(void)({ const Value t194481 = P14_85963; ({ const Value t194482[] = {g_85965, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t194481, NM(236), SITE(128274), t194482, uint32_t(4)); }); });
(void)({ const Value t194483 = P14_85963; ({ const Value t194484[] = {g_85965, Value(0.8), TX(1424), Value(0.7)}; invoke(t194483, NM(183), SITE(128275), t194484, uint32_t(4)); }); });
Value h4_85966 = ({ const Value t194485[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_3624, undefined, t194485, uint32_t(4)); });
(void)({ const Value t194486 = P14_85963; ({ const Value t194487[] = {h4_85966, TX(2525)}; invoke(t194486, NM(181), SITE(128276), t194487, uint32_t(2)); }); });
(void)({ const Value t194488 = P14_85963; ({ const Value t194489[] = {h4_85966, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t194488, NM(236), SITE(128277), t194489, uint32_t(4)); }); });
(void)({ const Value t194490 = P14_85963; ({ const Value t194491[] = {h4_85966, Value(0.8), TX(1424), Value(0.7)}; invoke(t194490, NM(183), SITE(128278), t194491, uint32_t(4)); }); });
(void)({ const Value t194492[] = {P14_85963, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(2524)}; call(G.rungs_3669, undefined, t194492, uint32_t(7)); });
(void)f4600(P14_85963, 98.0, made(SHAPE(2063), {TX(2522), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// trunk2 117554
Value w14592(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86131 = c[0]; Value y02_86132 = c[1]; Value y12_86133 = c[2]; Value x02_86134 = c[3]; Value x12_86135 = c[4]; Value col_86136 = c[5]; 
Value d_86137 = glue({TX(1643), Value((-num(x02_86134))), TX(1), y02_86132, TX(2519), Value(((-num(x02_86134)) * 0.9)), TX(1), ({ const Value t195344[] = {y02_86132, y12_86133, Value(0.35)}; call(G.I_3623, undefined, t195344, uint32_t(3)); }), TX(197), Value(((-num(x12_86135)) * 0.86)), TX(1), ({ const Value t195345[] = {y02_86132, y12_86133, Value(0.5)}; call(G.I_3623, undefined, t195345, uint32_t(3)); }), TX(197), Value((-num(x12_86135))), TX(1), Value((num(y12_86133) - 9.0)), TX(2519), Value(((-num(x12_86135)) * 0.96)), TX(1), Value((num(y12_86133) - 1.0)), TX(197), Value(((-num(x12_86135)) * 0.5)), TX(1), add(y12_86133, Value(2.0)), TX(2550), add(y12_86133, Value(4.0)), TX(2519), Value((num(x12_86135) * 0.5)), TX(1), add(y12_86133, Value(2.0)), TX(197), Value((num(x12_86135) * 0.96)), TX(1), Value((num(y12_86133) - 1.0)), TX(197), x12_86135, TX(1), Value((num(y12_86133) - 9.0)), TX(2519), Value((num(x12_86135) * 0.86)), TX(1), ({ const Value t195346[] = {y02_86132, y12_86133, Value(0.5)}; call(G.I_3623, undefined, t195346, uint32_t(3)); }), TX(197), Value((num(x02_86134) * 0.9)), TX(1), ({ const Value t195347[] = {y02_86132, y12_86133, Value(0.35)}; call(G.I_3623, undefined, t195347, uint32_t(3)); }), TX(197), x02_86134, TX(1), y02_86132, TX(2496)});
(void)({ const Value t195348 = P14_86131; ({ const Value t195349[] = {d_86137, col_86136}; invoke(t195348, NM(181), SITE(128547), t195349, uint32_t(2)); }); });
(void)({ const Value t195350 = P14_86131; ({ const Value t195351[] = {d_86137, y02_86132, add(y12_86133, Value(4.0)), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.5), TX(1424), Value(0.08)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t195350, NM(236), SITE(128548), t195351, uint32_t(4)); }); });
(void)({ const Value t195352 = P14_86131; ({ const Value t195353[] = {d_86137, Value((-num(x12_86135))), x12_86135, listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.25), TX(1424), Value(0.0)}), listed({Value(0.75), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.34)})})}; invoke(t195352, NM(1798), SITE(128549), t195353, uint32_t(4)); }); });
return d_86137;
}
// lid2 117561
Value w14593(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86138 = c[0]; Value y_86139 = c[1]; Value col_86140 = c[2]; Value front6_86141 = c[3]; Value t195354 = c[4]; if (t195354.undef()) t195354 = TX(2503); Value stripe_86142 = t195354; Value t195355 = c[5]; if (t195355.undef()) t195355 = Value(12.6); Value r_86143 = t195355; 
(void)({ const Value t195356 = P14_86138; ({ const Value t195357[] = {({ const Value t195358[] = {Value((-7.0)), Value((num(y_86139) - 18.0)), Value(7.0), Value((num(y_86139) - 6.0)), Value(3.0)}; call(G.bx_3625, undefined, t195358, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t195356, NM(181), SITE(128550), t195357, uint32_t(2)); }); });
Value d_86144 = ({ const Value t195359[] = {listed({Value(((-num(r_86143)) * 0.78)), Value((num(y_86139) - (num(r_86143) * 1.12))), Value(5.0)}), listed({Value((num(r_86143) * 0.78)), Value((num(y_86139) - (num(r_86143) * 1.12))), Value(5.0)}), listed({r_86143, Value((num(y_86139) - 1.0)), Value(9.0)}), listed({Value((num(r_86143) * 0.86)), add(y_86139, Value((num(r_86143) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_86139, Value((num(r_86143) * 1.36))), Value(14.0)}), listed({Value(((-num(r_86143)) * 0.86)), add(y_86139, Value((num(r_86143) * 0.9))), Value(10.0)}), listed({Value((-num(r_86143))), Value((num(y_86139) - 1.0)), Value(9.0)})}; call(G.pp_3624, undefined, t195359, uint32_t(7)); });
(void)({ const Value t195360 = P14_86138; ({ const Value t195361[] = {d_86144, col_86140}; invoke(t195360, NM(181), SITE(128551), t195361, uint32_t(2)); }); });
if (!truthy(front6_86141)) {
{
(void)({ const Value t195362 = P14_86138; ({ const Value t195363[] = {({ const Value t195364[] = {Value((-1.8)), Value((num(y_86139) - num(r_86143))), Value(1.8), add(y_86139, Value((num(r_86143) * 1.1))), Value(1.0)}; call(G.bx_3625, undefined, t195364, uint32_t(5)); }), stripe_86142, Value(0.8)}; invoke(t195362, NM(181), SITE(128552), t195363, uint32_t(3)); }); });
(void)({ const Value t195365 = P14_86138; ({ const Value t195366[] = {({ const Value t195367[] = {Value(((-num(r_86143)) * 0.7)), Value((num(y_86139) - (num(r_86143) * 1.05))), Value((num(r_86143) * 0.7)), Value((num(y_86139) - (num(r_86143) * 0.72))), Value(2.0)}; call(G.bx_3625, undefined, t195367, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t195365, NM(181), SITE(128553), t195366, uint32_t(3)); }); });
}
}
(void)({ const Value t195368 = P14_86138; ({ const Value t195369[] = {d_86144, Value((num(y_86139) - (num(r_86143) * 1.2))), add(y_86139, Value((num(r_86143) * 1.2))), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.55), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t195368, NM(236), SITE(128554), t195369, uint32_t(4)); }); });
if (truthy(front6_86141)) {
{
Value v_86145 = ({ const Value t195370[] = {Value((num(y_86139) - 4.6)), Value((num(r_86143) * 0.82)), add(y_86139, Value(5.0)), Value((num(r_86143) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan2_3627, undefined, t195370, uint32_t(7)); });
(void)({ const Value t195371 = P14_86138; ({ const Value t195372[] = {v_86145, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t195371, NM(181), SITE(128555), t195372, uint32_t(2)); }); });
(void)({ const Value t195373 = P14_86138; ({ const Value t195374[] = {v_86145, Value((num(y_86139) - 5.0)), add(y_86139, Value(6.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), G.SKY3_3635, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t195373, NM(236), SITE(128556), t195374, uint32_t(4)); }); });
(void)({ const Value t195375 = P14_86138; ({ const Value t195376[] = {v_86145, Value(0.6), TX(1424), Value(0.8)}; invoke(t195375, NM(183), SITE(128557), t195376, uint32_t(4)); }); });
for (Walk t195377(listed({Value(0.0)})); t195377.next();) { Value x_86146 = t195377.now();
(void)({ const Value t195378 = P14_86138; ({ const Value t195379[] = {({ const Value t195380[] = {Value((-4.0)), Value((num(y_86139) - (num(r_86143) * 0.92))), Value(4.0), Value((num(y_86139) - (num(r_86143) * 0.78))), Value(0.6)}; call(G.bx_3625, undefined, t195380, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t195378, NM(181), SITE(128558), t195379, uint32_t(3)); }); });
}
}
}
(void)({ const Value t195381 = P14_86138; ({ const Value t195382[] = {d_86144, Value(0.5), TX(1424), Value(0.6)}; invoke(t195381, NM(183), SITE(128559), t195382, uint32_t(4)); }); });
return undefined;
}
// regolith 118377
Value w14645(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86287 = c[0]; Value w_86288 = c[1]; Value y_86289 = c[2]; Value h4_86290 = c[3]; 
Value d_86291 = glue({TX(1643), Value((-num(w_86288))), TX(1), y_86289, TX(2519), Value(((-num(w_86288)) * 0.8)), TX(1), add(y_86289, Value((num(h4_86290) * 0.62))), TX(197), Value(((-num(w_86288)) * 0.42)), TX(1), add(y_86289, Value((num(h4_86290) * 0.8))), TX(197), Value(((-num(w_86288)) * 0.12)), TX(1), add(y_86289, h4_86290), TX(2519), Value((num(w_86288) * 0.2)), TX(1), add(y_86289, Value((num(h4_86290) * 1.02))), TX(197), Value((num(w_86288) * 0.52)), TX(1), add(y_86289, Value((num(h4_86290) * 0.78))), TX(197), Value((num(w_86288) * 0.7)), TX(1), add(y_86289, Value((num(h4_86290) * 0.52))), TX(2519), Value((num(w_86288) * 0.84)), TX(1), add(y_86289, Value((num(h4_86290) * 0.36))), TX(197), Value((num(w_86288) * 0.94)), TX(1), add(y_86289, Value((num(h4_86290) * 0.2))), TX(197), w_86288, TX(1), y_86289, TX(2496)});
(void)({ const Value t196403 = P14_86287; ({ const Value t196404[] = {d_86291, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t196403, NM(181), SITE(128907), t196404, uint32_t(2)); }); });
(void)({ const Value t196405[] = {P14_86287, d_86291, Value(function(w14646, "", 0, {w_86288, y_86289, h4_86290, P14_86287}, 2))}; call(G.inside9_3632, undefined, t196405, uint32_t(3)); });
(void)({ const Value t196406 = P14_86287; ({ const Value t196407[] = {d_86291, y_86289, add(y_86289, h4_86290), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t196406, NM(236), SITE(128908), t196407, uint32_t(4)); }); });
return undefined;
}
// rear 119661
Value w14731(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86564 = c[0]; 
Value B12_86565 = ({ const Value t198500[] = {G.S46_3769, TX(9509)}; call(G.hull4_3756, undefined, t198500, uint32_t(2)); });
(void)({ const Value t198501 = P14_86564; ({ const Value t198502[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t198501, NM(539), SITE(129602), t198502, uint32_t(3)); }); });
(void)({ const Value t198503 = P14_86564; ({ const Value t198504[] = {({ const Value t198505[] = {TX(9510)}; call(G.m_3755, undefined, t198505, uint32_t(1)); }), TX(1424)}; invoke(t198503, NM(181), SITE(129603), t198504, uint32_t(2)); }); });
(void)({ const Value t198506 = P14_86564; ({ const Value t198507[] = {B12_86565}; invoke(t198506, NM(181), SITE(129604), t198507, uint32_t(1)); }); });
(void)({ const Value t198508[] = {P14_86564, B12_86565, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round10_3759, undefined, t198508, uint32_t(6)); });
(void)({ const Value t198509[] = {P14_86564, B12_86565, Value(112.0), Value(126.0), TX(1355), Value(0.16)}; call(G.band3_3760, undefined, t198509, uint32_t(6)); });
Value K_86566 = ({ const Value t198510[] = {TX(9511)}; call(G.m_3755, undefined, t198510, uint32_t(1)); });
(void)({ const Value t198511 = P14_86564; ({ const Value t198512[] = {K_86566, TX(1424)}; invoke(t198511, NM(181), SITE(129605), t198512, uint32_t(2)); }); });
(void)({ const Value t198513 = P14_86564; ({ const Value t198514[] = {({ const Value t198515[] = {TX(9512)}; call(G.m_3755, undefined, t198515, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1410)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t198513, NM(236), SITE(129606), t198514, uint32_t(4)); }); });
(void)({ const Value t198516 = P14_86564; ({ const Value t198517[] = {({ const Value t198518[] = {TX(9513)}; call(G.s_3754, undefined, t198518, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.6)}; invoke(t198516, NM(1799), SITE(129607), t198517, uint32_t(4)); }); });
{ double i_86571 = 0.0;
for (; (i_86571 < 9.0); (i_86571 = (i_86571 + 1.0))) {
{
double f3_86572 = (i_86571 / 9.0); double x_86573 = ((50.6 - (f3_86572 * 9.6)) - ((f3_86572 * f3_86572) * 1.2)); double y_86574 = (95.4 + (f3_86572 * 22.0));
(void)({ const Value t198520 = P14_86564; ({ const Value t198521[] = {({ const Value t198522[] = {glue({Value(x_86573), TX(1), Value(y_86574), TX(9198), Value((x_86573 + 4.6)), TX(1), Value((y_86574 + 0.4)), TX(9198), Value((x_86573 + 3.9)), TX(1), Value((y_86574 + 1.7)), TX(9198), Value((x_86573 - 0.6)), TX(1), Value((y_86574 + 1.4)), TX(9199)})}; call(G.s_3754, undefined, t198522, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t198520, NM(96), SITE(129608), t198521, uint32_t(2)); }); });
}
} }
(void)({ const Value t198523 = P14_86564; ({ const Value t198524[] = {({ const Value t198525[] = {TX(9514)}; call(G.m_3755, undefined, t198525, uint32_t(1)); }), TX(1424)}; invoke(t198523, NM(181), SITE(129609), t198524, uint32_t(2)); }); });
(void)({ const Value t198526 = P14_86564; ({ const Value t198527[] = {TX(1421), ({ const Value t198528[] = {TX(9515)}; call(G.m_3755, undefined, t198528, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t198526, NM(257), SITE(129610), t198527, uint32_t(3)); }); });
(void)({ const Value t198529 = P14_86564; ({ const Value t198530[] = {({ const Value t198531[] = {TX(9516)}; call(G.s_3754, undefined, t198531, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198529, NM(1800), SITE(129611), t198530, uint32_t(4)); }); });
(void)({ const Value t198532 = P14_86564; ({ const Value t198533[] = {({ const Value t198534[] = {TX(9517)}; call(G.m_3755, undefined, t198534, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.55), TX(1416), Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t198532, NM(236), SITE(129612), t198533, uint32_t(4)); }); });
(void)({ const Value t198535 = P14_86564; ({ const Value t198536[] = {({ const Value t198537[] = {TX(9518)}; call(G.s_3754, undefined, t198537, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t198535, NM(1799), SITE(129613), t198536, uint32_t(4)); }); });
Value G16_86567 = ({ const Value t198538[] = {TX(9519)}; call(G.m_3755, undefined, t198538, uint32_t(1)); });
(void)({ const Value t198539 = P14_86564; ({ const Value t198540[] = {G16_86567, TX(1424)}; invoke(t198539, NM(181), SITE(129614), t198540, uint32_t(2)); }); });
{ double x_86575 = 1.3;
for (; (x_86575 < 40.0); (void)(x_86575 = (x_86575 + 2.6))) {
(void)({ const Value t198542 = P14_86564; ({ const Value t198543[] = {glue({TX(1643), ({ const Value t198544[] = {Value(x_86575)}; call(G.n2_3752, undefined, t198544, uint32_t(1)); }), TX(9520), ({ const Value t198545[] = {Value((x_86575 - 0.7))}; call(G.n2_3752, undefined, t198545, uint32_t(1)); }), TX(8851)}), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t198542, NM(1799), SITE(129615), t198543, uint32_t(4)); }); });
} }
(void)({ const Value t198546 = P14_86564; ({ const Value t198547[] = {({ const Value t198548[] = {TX(9521)}; call(G.s_3754, undefined, t198548, uint32_t(1)); }), Value(0.4), TX(1355), Value(0.5)}; invoke(t198546, NM(183), SITE(129616), t198547, uint32_t(4)); }); });
(void)({ const Value t198549 = P14_86564; ({ const Value t198550[] = {({ const Value t198551[] = {TX(9522)}; call(G.s_3754, undefined, t198551, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.4)}; invoke(t198549, NM(183), SITE(129617), t198550, uint32_t(4)); }); });
Value L3_86568 = TX(9523);
(void)({ const Value t198552 = P14_86564; ({ const Value t198553[] = {({ const Value t198554[] = {L3_86568}; call(G.s_3754, undefined, t198554, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t198552, NM(96), SITE(129618), t198553, uint32_t(2)); }); });
(void)({ const Value t198555 = P14_86564; ({ const Value t198556[] = {({ const Value t198557[] = {L3_86568}; call(G.s_3754, undefined, t198557, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t198555, NM(1800), SITE(129619), t198556, uint32_t(4)); }); });
(void)({ const Value t198558 = P14_86564; ({ const Value t198559[] = {({ const Value t198560[] = {L3_86568}; call(G.s_3754, undefined, t198560, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.85)}; invoke(t198558, NM(1799), SITE(129620), t198559, uint32_t(4)); }); });
(void)({ const Value t198561 = P14_86564; ({ const Value t198562[] = {TX(160), ({ const Value t198563[] = {TX(9524)}; call(G.s_3754, undefined, t198563, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t198561, NM(257), SITE(129621), t198562, uint32_t(3)); }); });
for (Walk t198564(listed({Value(60.4), Value(73.4)})); t198564.next();) { Value x_86576 = t198564.now();
{
(void)({ const Value t198565 = P14_86564; ({ const Value t198566[] = {({ const Value t198567[] = {glue({Value((num(x_86576) - 5.0)), TX(9525), add(x_86576, Value(4.6)), TX(9525), add(x_86576, Value(5.6)), TX(9526), add(x_86576, Value(4.0)), TX(9527), Value((num(x_86576) - 4.0)), TX(9528), Value((num(x_86576) - 5.4)), TX(9529)})}; call(G.s_3754, undefined, t198567, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t198565, NM(96), SITE(129622), t198566, uint32_t(2)); }); });
(void)({ const Value t198568 = P14_86564; ({ const Value t198569[] = {TX(4885), ({ const Value t198570[] = {glue({Value((num(x_86576) - 3.6)), TX(9530), add(x_86576, Value(3.4)), TX(9530), add(x_86576, Value(4.0)), TX(9531), add(x_86576, Value(2.8)), TX(9532), Value((num(x_86576) - 2.8)), TX(9533), Value((num(x_86576) - 3.8)), TX(9534)})}; call(G.s_3754, undefined, t198570, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t198568, NM(257), SITE(129623), t198569, uint32_t(3)); }); });
(void)({ const Value t198571 = P14_86564; ({ const Value t198572[] = {({ const Value t198573[] = {glue({Value((num(x_86576) - 1.9)), TX(9535), add(x_86576, Value(1.8)), TX(9535), add(x_86576, Value(1.8)), TX(9536), Value((num(x_86576) - 1.8)), TX(9537)})}; call(G.s_3754, undefined, t198573, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t198571, NM(96), SITE(129624), t198572, uint32_t(2)); }); });
}
}
(void)({ const Value t198574 = P14_86564; ({ const Value t198575[] = {TX(1857), ({ const Value t198576[] = {TX(9538)}; call(G.s_3754, undefined, t198576, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t198574, NM(257), SITE(129625), t198575, uint32_t(3)); }); });
(void)({ const Value t198577 = P14_86564; ({ const Value t198578[] = {TX(2517), ({ const Value t198579[] = {TX(9539)}; call(G.s_3754, undefined, t198579, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t198577, NM(257), SITE(129626), t198578, uint32_t(3)); }); });
Value D9_86569 = ({ const Value t198580[] = {TX(9540)}; call(G.m_3755, undefined, t198580, uint32_t(1)); });
(void)({ const Value t198581 = P14_86564; ({ const Value t198582[] = {D9_86569, TX(1424)}; invoke(t198581, NM(181), SITE(129627), t198582, uint32_t(2)); }); });
(void)({ const Value t198583 = P14_86564; ({ const Value t198584[] = {D9_86569, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t198583, NM(236), SITE(129628), t198584, uint32_t(4)); }); });
(void)({ const Value t198585 = P14_86564; ({ const Value t198586[] = {({ const Value t198587[] = {TX(9541)}; call(G.s_3754, undefined, t198587, uint32_t(1)); }), Value(0.6), TX(1423), Value(0.8)}; invoke(t198585, NM(183), SITE(129629), t198586, uint32_t(4)); }); });
(void)({ const Value t198588 = P14_86564; ({ const Value t198589[] = {({ const Value t198590[] = {TX(9542)}; call(G.s_3754, undefined, t198590, uint32_t(1)); }), Value(0.45), TX(1355), Value(0.4)}; invoke(t198588, NM(1799), SITE(129630), t198589, uint32_t(4)); }); });
(void)({ const Value t198591 = P14_86564; ({ const Value t198592[] = {({ const Value t198593[] = {TX(9543)}; call(G.s_3754, undefined, t198593, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t198591, NM(96), SITE(129631), t198592, uint32_t(2)); }); });
{ double y_86577 = 45.0;
for (; (y_86577 < 65.0); (void)(y_86577 = (y_86577 + 2.1))) {
(void)({ const Value t198595 = P14_86564; ({ const Value t198596[] = {glue({TX(1643), ({ const Value t198597[] = {Value((42.6 + ((y_86577 - 43.0) * 0.14)))}; call(G.n2_3752, undefined, t198597, uint32_t(1)); }), TX(1), ({ const Value t198598[] = {Value(y_86577)}; call(G.n2_3752, undefined, t198598, uint32_t(1)); }), TX(9234), ({ const Value t198599[] = {Value((80.0 + ((y_86577 - 45.0) * 0.36)))}; call(G.n2_3752, undefined, t198599, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t198595, NM(1799), SITE(129632), t198596, uint32_t(4)); }); });
} }
{ double x_86578 = 46.0;
for (; (x_86578 < 85.0); (void)(x_86578 = (x_86578 + 2.6))) {
(void)({ const Value t198601 = P14_86564; ({ const Value t198602[] = {glue({TX(1643), ({ const Value t198603[] = {Value(x_86578)}; call(G.n2_3752, undefined, t198603, uint32_t(1)); }), TX(9544), ({ const Value t198604[] = {Value((x_86578 + 1.6))}; call(G.n2_3752, undefined, t198604, uint32_t(1)); }), TX(9545)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t198601, NM(1799), SITE(129633), t198602, uint32_t(4)); }); });
} }
for (Walk t198605(listed({listed({Value(61.4), Value(45.0), Value(88.4)}), listed({Value(53.8), Value(43.8), Value(87.0)}), listed({Value(46.6), Value(42.8), Value(82.4)})})); t198605.next();) { const Value t198606 = listOf(t198605.now()); Value y_86579 = element(t198606, 0.0); Value a2_86580 = element(t198606, 1.0); Value b_86581 = element(t198606, 2.0);
{
(void)({ const Value t198607 = P14_86564; ({ const Value t198608[] = {({ const Value t198609[] = {glue({a2_86580, TX(1), y_86579, TX(9198), b_86581, TX(1), add(y_86579, Value(0.5)), TX(9198), Value((num(b_86581) - 0.6)), TX(1), Value((num(y_86579) - 1.7)), TX(9198), Value((num(a2_86580) - 0.3)), TX(1), Value((num(y_86579) - 1.9)), TX(9199)})}; call(G.s_3754, undefined, t198609, uint32_t(1)); }), Value((num(y_86579) - 2.0)), add(y_86579, Value(0.5)), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t198607, NM(1800), SITE(129634), t198608, uint32_t(4)); }); });
}
}
(void)({ const Value t198610 = P14_86564; ({ const Value t198611[] = {({ const Value t198612[] = {TX(9546)}; call(G.m_3755, undefined, t198612, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t198610, NM(181), SITE(129635), t198611, uint32_t(2)); }); });
(void)({ const Value t198613 = P14_86564; ({ const Value t198614[] = {({ const Value t198615[] = {TX(9546)}; call(G.m_3755, undefined, t198615, uint32_t(1)); }), Value(45.0), Value(64.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.8), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t198613, NM(236), SITE(129636), t198614, uint32_t(4)); }); });
(void)({ const Value t198616 = P14_86564; ({ const Value t198617[] = {({ const Value t198618[] = {TX(9547)}; call(G.s_3754, undefined, t198618, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(104.0), Value(109.0)}), Value(0.7)}; invoke(t198616, NM(1799), SITE(129637), t198617, uint32_t(4)); }); });
(void)({ const Value t198619 = P14_86564; ({ const Value t198620[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t198619, NM(570), SITE(129638), t198620, uint32_t(4)); }); });
(void)({ const Value t198621 = P14_86564; ({ const Value t198622[] = {({ const Value t198623[] = {TX(9548)}; call(G.m_3755, undefined, t198623, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1416), Value(0.12)}), listed({Value(0.85), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.38)})})}; invoke(t198621, NM(236), SITE(129639), t198622, uint32_t(4)); }); });
(void)({ const Value t198624 = P14_86564; ({ const Value t198625[] = {({ const Value t198626[] = {TX(9549)}; call(G.s_3754, undefined, t198626, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.7)}; invoke(t198624, NM(1799), SITE(129640), t198625, uint32_t(4)); }); });
(void)({ const Value t198627 = P14_86564; ({ const Value t198628[] = {({ const Value t198629[] = {TX(9550)}; call(G.s_3754, undefined, t198629, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t198627, NM(96), SITE(129641), t198628, uint32_t(2)); }); });
for (Walk t198630(listed({Value((-1.0)), Value(1.0)})); t198630.next();) { Value k_86582 = t198630.now();
{
(void)({ const Value t198631 = P14_86564; ({ const Value t198632[] = {({ const Value t198633[] = {Value((num(k_86582) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring3_3757, undefined, t198633, uint32_t(4)); }), TX(1416), Value(0.8)}; invoke(t198631, NM(181), SITE(129642), t198632, uint32_t(3)); }); });
(void)({ const Value t198634 = P14_86564; ({ const Value t198635[] = {({ const Value t198636[] = {Value((num(k_86582) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring3_3757, undefined, t198636, uint32_t(4)); }), TX(1424)}; invoke(t198634, NM(181), SITE(129643), t198635, uint32_t(2)); }); });
(void)({ const Value t198637 = P14_86564; ({ const Value t198638[] = {({ const Value t198639[] = {Value((num(k_86582) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring3_3757, undefined, t198639, uint32_t(4)); }), Value(1.3), TX(1423), Value(1.0)}; invoke(t198637, NM(183), SITE(129644), t198638, uint32_t(4)); }); });
(void)({ const Value t198640 = P14_86564; ({ const Value t198641[] = {({ const Value t198642[] = {Value((num(k_86582) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring3_3757, undefined, t198642, uint32_t(4)); }), Value(0.35), TX(1575), Value(0.7)}; invoke(t198640, NM(183), SITE(129645), t198641, uint32_t(4)); }); });
(void)({ const Value t198643 = P14_86564; ({ const Value t198644[] = {({ const Value t198645[] = {Value((num(k_86582) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring3_3757, undefined, t198645, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t198643, NM(236), SITE(129646), t198644, uint32_t(4)); }); });
}
}
Value U2_86570 = ({ const Value t198646[] = {TX(9551)}; call(G.m_3755, undefined, t198646, uint32_t(1)); });
(void)({ const Value t198647 = P14_86564; ({ const Value t198648[] = {U2_86570, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t198647, NM(181), SITE(129647), t198648, uint32_t(2)); }); });
(void)({ const Value t198649 = P14_86564; ({ const Value t198650[] = {U2_86570, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t198649, NM(236), SITE(129648), t198650, uint32_t(4)); }); });
(void)({ const Value t198651 = P14_86564; ({ const Value t198652[] = {({ const Value t198653[] = {TX(9552)}; call(G.s_3754, undefined, t198653, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t198651, NM(183), SITE(129649), t198652, uint32_t(4)); }); });
(void)({ const Value t198654 = P14_86564; ({ const Value t198655[] = {({ const Value t198656[] = {TX(9553)}; call(G.s_3754, undefined, t198656, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.9)}; invoke(t198654, NM(183), SITE(129650), t198655, uint32_t(4)); }); });
for (Walk t198657(listed({Value(15.0), Value(34.0)})); t198657.next();) { Value x_86583 = t198657.now();
{
(void)({ const Value t198658 = P14_86564; ({ const Value t198659[] = {({ const Value t198660[] = {glue({Value((num(x_86583) - 0.9)), TX(9554), add(x_86583, Value(0.9)), TX(9554), add(x_86583, Value(1.1)), TX(9555), Value((num(x_86583) - 1.1)), TX(9556)})}; call(G.s_3754, undefined, t198660, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t198658, NM(96), SITE(129651), t198659, uint32_t(2)); }); });
(void)({ const Value t198661 = P14_86564; ({ const Value t198662[] = {glue({TX(1643), add(x_86583, Value(1.0)), TX(9557)}), Value(0.4), TX(1424), Value(0.9)}; invoke(t198661, NM(1799), SITE(129652), t198662, uint32_t(4)); }); });
}
}
for (Walk t198663(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t198663.next();) { const Value t198664 = listOf(t198663.now()); Value x_86584 = element(t198664, 0.0); Value y_86585 = element(t198664, 1.0);
(void)({ const Value t198665 = P14_86564; ({ const Value t198666[] = {({ const Value t198667[] = {x_86584, y_86585, Value(0.9)}; call(G.ring3_3757, undefined, t198667, uint32_t(3)); }), Value(0.3), TX(2498), Value(0.6)}; invoke(t198665, NM(1799), SITE(129653), t198666, uint32_t(4)); }); });
}
return undefined;
}
// rear 119931
Value w14740(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86651 = c[0]; 
(void)({ const Value t199099 = P14_86651; ({ const Value t199100[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t199099, NM(539), SITE(129800), t199100, uint32_t(3)); }); });
(void)({ const Value t199101 = P14_86651; ({ const Value t199102[] = {({ const Value t199103[] = {TX(9636)}; call(G.m_3755, undefined, t199103, uint32_t(1)); }), TX(1424)}; invoke(t199101, NM(181), SITE(129801), t199102, uint32_t(2)); }); });
Value Q2_86652 = ({ const Value t199104[] = {G.S72_3765, TX(9637)}; call(G.hull4_3756, undefined, t199104, uint32_t(2)); });
(void)({ const Value t199105 = P14_86651; ({ const Value t199106[] = {Q2_86652}; invoke(t199105, NM(181), SITE(129802), t199106, uint32_t(1)); }); });
(void)({ const Value t199107[] = {P14_86651, Q2_86652, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round10_3759, undefined, t199107, uint32_t(6)); });
(void)({ const Value t199108 = P14_86651; ({ const Value t199109[] = {({ const Value t199110[] = {TX(9638)}; call(G.m_3755, undefined, t199110, uint32_t(1)); }), TX(1424)}; invoke(t199108, NM(181), SITE(129803), t199109, uint32_t(2)); }); });
(void)({ const Value t199111 = P14_86651; ({ const Value t199112[] = {({ const Value t199113[] = {TX(9639)}; call(G.m_3755, undefined, t199113, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t199111, NM(236), SITE(129804), t199112, uint32_t(4)); }); });
{ double y_86655 = 102.4;
for (; (y_86655 < 120.0); (void)(y_86655 = (y_86655 + 1.6))) {
(void)({ const Value t199115 = P14_86651; ({ const Value t199116[] = {glue({TX(1643), Value((-(50.0 - ((y_86655 - 101.0) * 0.5)))), TX(1), Value(y_86655), TX(9234), Value((50.0 - ((y_86655 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t199115, NM(183), SITE(129805), t199116, uint32_t(4)); }); });
} }
(void)({ const Value t199117 = P14_86651; ({ const Value t199118[] = {({ const Value t199119[] = {TX(9640)}; call(G.s_3754, undefined, t199119, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.28)})})}; invoke(t199117, NM(1800), SITE(129806), t199118, uint32_t(4)); }); });
(void)({ const Value t199120 = P14_86651; ({ const Value t199121[] = {({ const Value t199122[] = {TX(9641)}; call(G.s_3754, undefined, t199122, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199120, NM(1800), SITE(129807), t199121, uint32_t(4)); }); });
(void)({ const Value t199123 = P14_86651; ({ const Value t199124[] = {TX(9642), Value(1.5), TX(1424)}; invoke(t199123, NM(183), SITE(129808), t199124, uint32_t(3)); }); });
(void)({ const Value t199125 = P14_86651; ({ const Value t199126[] = {TX(9643), Value(0.8), TX(1424)}; invoke(t199125, NM(183), SITE(129809), t199126, uint32_t(3)); }); });
(void)({ const Value t199127 = P14_86651; ({ const Value t199128[] = {TX(9644), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t199127, NM(183), SITE(129810), t199128, uint32_t(3)); }); });
Value K_86653 = ({ const Value t199129[] = {TX(9645)}; call(G.m_3755, undefined, t199129, uint32_t(1)); });
(void)({ const Value t199130 = P14_86651; ({ const Value t199131[] = {K_86653, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1416), Value(0.16)}), listed({Value(0.5), TX(1355), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t199130, NM(236), SITE(129811), t199131, uint32_t(4)); }); });
(void)({ const Value t199132 = P14_86651; ({ const Value t199133[] = {({ const Value t199134[] = {TX(9646)}; call(G.s_3754, undefined, t199134, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.8)}; invoke(t199132, NM(1799), SITE(129812), t199133, uint32_t(4)); }); });
(void)({ const Value t199135 = P14_86651; ({ const Value t199136[] = {TX(9647), Value(0.5), TX(2498), Value(0.85)}; invoke(t199135, NM(183), SITE(129813), t199136, uint32_t(4)); }); });
(void)({ const Value t199137 = P14_86651; ({ const Value t199138[] = {({ const Value t199139[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box5_3758, undefined, t199139, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t199137, NM(181), SITE(129814), t199138, uint32_t(2)); }); });
(void)({ const Value t199140 = P14_86651; ({ const Value t199141[] = {TX(1421), ({ const Value t199142[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box5_3758, undefined, t199142, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t199140, NM(257), SITE(129815), t199141, uint32_t(3)); }); });
{ double x_86656 = (-18.0);
for (; (x_86656 < 19.0); (void)(x_86656 = (x_86656 + 1.8))) {
(void)({ const Value t199144 = P14_86651; ({ const Value t199145[] = {glue({TX(1643), Value(x_86656), TX(9648)}), Value(0.18), TX(1424), Value(0.3)}; invoke(t199144, NM(183), SITE(129816), t199145, uint32_t(4)); }); });
} }
Value L3_86654 = ({ const Value t199146[] = {TX(9649)}; call(G.s_3754, undefined, t199146, uint32_t(1)); });
(void)({ const Value t199147 = P14_86651; ({ const Value t199148[] = {L3_86654, TX(1424)}; invoke(t199147, NM(96), SITE(129817), t199148, uint32_t(2)); }); });
(void)({ const Value t199149 = P14_86651; ({ const Value t199150[] = {L3_86654, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t199149, NM(1800), SITE(129818), t199150, uint32_t(4)); }); });
(void)({ const Value t199151 = P14_86651; ({ const Value t199152[] = {L3_86654, Value(0.7), TX(1424), Value(0.95)}; invoke(t199151, NM(1799), SITE(129819), t199152, uint32_t(4)); }); });
(void)({ const Value t199153 = P14_86651; ({ const Value t199154[] = {TX(1857), ({ const Value t199155[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring3_3757, undefined, t199155, uint32_t(3)); })}; invoke(t199153, NM(257), SITE(129820), t199154, uint32_t(2)); }); });
(void)({ const Value t199156 = P14_86651; ({ const Value t199157[] = {TX(46), ({ const Value t199158[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring3_3757, undefined, t199158, uint32_t(3)); })}; invoke(t199156, NM(257), SITE(129821), t199157, uint32_t(2)); }); });
(void)({ const Value t199159 = P14_86651; ({ const Value t199160[] = {TX(46), ({ const Value t199161[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring3_3757, undefined, t199161, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t199159, NM(257), SITE(129822), t199160, uint32_t(3)); }); });
(void)({ const Value t199162 = P14_86651; ({ const Value t199163[] = {TX(2517), ({ const Value t199164[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring3_3757, undefined, t199164, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t199162, NM(257), SITE(129823), t199163, uint32_t(3)); }); });
(void)({ const Value t199165 = P14_86651; ({ const Value t199166[] = {({ const Value t199167[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring3_3757, undefined, t199167, uint32_t(3)); }), Value(0.8), TX(8806), Value(0.8)}; invoke(t199165, NM(1799), SITE(129824), t199166, uint32_t(4)); }); });
for (Walk t199168(listed({Value(57.2), Value(36.4), Value(25.8)})); t199168.next();) { Value x_86657 = t199168.now();
{ double i_86658 = (-3.0);
for (; (i_86658 < 4.0); (i_86658 = (i_86658 + 1.0))) {
{
double h4_86659 = std::sqrt((20.0 - (({ double t199170 = i_86658; (t199170 * i_86658); }) * 1.44)));
(void)({ const Value t199171 = P14_86651; ({ const Value t199172[] = {glue({TX(1643), add(x_86657, Value((i_86658 * 1.2))), TX(1), Value((81.2 - (h4_86659 * 0.8))), TX(9574), Value((81.2 + (h4_86659 * 0.8)))}), Value(0.2), TX(1424), Value(0.3)}; invoke(t199171, NM(1799), SITE(129825), t199172, uint32_t(4)); }); });
}
} }
}
for (Walk t199173(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t199173.next();) { Value x_86660 = t199173.now();
(void)({ const Value t199174 = P14_86651; ({ const Value t199175[] = {({ const Value t199176[] = {x_86660, Value(81.2), Value(4.6)}; call(G.ring3_3757, undefined, t199176, uint32_t(3)); }), Value(0.3), TX(1575), Value(0.16)}; invoke(t199174, NM(1799), SITE(129826), t199175, uint32_t(4)); }); });
}
(void)({ const Value t199177 = P14_86651; ({ const Value t199178[] = {({ const Value t199179[] = {TX(9650)}; call(G.s_3754, undefined, t199179, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.7)}; invoke(t199177, NM(1799), SITE(129827), t199178, uint32_t(4)); }); });
(void)({ const Value t199180 = P14_86651; ({ const Value t199181[] = {({ const Value t199182[] = {TX(9651)}; call(G.s_3754, undefined, t199182, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.6), TX(1416), Value(0.34)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t199180, NM(1800), SITE(129828), t199181, uint32_t(4)); }); });
(void)({ const Value t199183 = P14_86651; ({ const Value t199184[] = {({ const Value t199185[] = {TX(9652)}; call(G.s_3754, undefined, t199185, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.45)}; invoke(t199183, NM(1799), SITE(129829), t199184, uint32_t(4)); }); });
(void)({ const Value t199186[] = {P14_86651, Q2_86652, Value(66.0), Value(74.6), TX(1355), Value(0.42)}; call(G.band3_3760, undefined, t199186, uint32_t(6)); });
(void)({ const Value t199187 = P14_86651; ({ const Value t199188[] = {({ const Value t199189[] = {TX(9653)}; call(G.m_3755, undefined, t199189, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.45)})})}; invoke(t199187, NM(236), SITE(129830), t199188, uint32_t(4)); }); });
(void)({ const Value t199190 = P14_86651; ({ const Value t199191[] = {({ const Value t199192[] = {TX(9654)}; call(G.s_3754, undefined, t199192, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(1416), Value(0.06)}), listed({Value(0.6), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1766), Value(0.4)})})}; invoke(t199190, NM(1800), SITE(129831), t199191, uint32_t(4)); }); });
(void)({ const Value t199193 = P14_86651; ({ const Value t199194[] = {({ const Value t199195[] = {TX(9655)}; call(G.m_3755, undefined, t199195, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199193, NM(236), SITE(129832), t199194, uint32_t(4)); }); });
(void)({ const Value t199196 = P14_86651; ({ const Value t199197[] = {({ const Value t199198[] = {TX(9656)}; call(G.s_3754, undefined, t199198, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.5)}; invoke(t199196, NM(183), SITE(129833), t199197, uint32_t(4)); }); });
(void)({ const Value t199199 = P14_86651; ({ const Value t199200[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t199199, NM(570), SITE(129834), t199200, uint32_t(4)); }); });
(void)({ const Value t199201[] = {P14_86651, Q2_86652, Value(34.0), Value(42.0), TX(1355), Value(0.3)}; call(G.band3_3760, undefined, t199201, uint32_t(6)); });
(void)({ const Value t199202 = P14_86651; ({ const Value t199203[] = {({ const Value t199204[] = {TX(9657)}; call(G.s_3754, undefined, t199204, uint32_t(1)); }), TX(1424)}; invoke(t199202, NM(181), SITE(129835), t199203, uint32_t(2)); }); });
(void)({ const Value t199205 = P14_86651; ({ const Value t199206[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t199205, NM(740), SITE(129836), t199206, uint32_t(5)); }); });
(void)({ const Value t199207 = P14_86651; ({ const Value t199208[] = {({ const Value t199209[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring3_3757, undefined, t199209, uint32_t(4)); }), Value(0.5), TX(1423), Value(0.9)}; invoke(t199207, NM(183), SITE(129837), t199208, uint32_t(4)); }); });
if (!truthy(get(get(P14_86651, NM(112), SITE(129838)), NM(976), SITE(129839)))) {
{
Value W8_86661 = ({ const Value t199210[] = {TX(9658)}; call(G.m_3755, undefined, t199210, uint32_t(1)); });
(void)({ const Value t199211 = P14_86651; ({ const Value t199212[] = {W8_86661}; invoke(t199211, NM(181), SITE(129840), t199212, uint32_t(1)); }); });
(void)({ const Value t199213 = P14_86651; ({ const Value t199214[] = {W8_86661, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.7), TX(1416), Value(0.24)}), listed({Value(0.86), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t199213, NM(236), SITE(129841), t199214, uint32_t(4)); }); });
(void)({ const Value t199215 = P14_86651; ({ const Value t199216[] = {W8_86661, Value(0.4), TX(2498), Value(0.75)}; invoke(t199215, NM(183), SITE(129842), t199216, uint32_t(4)); }); });
(void)({ const Value t199217 = P14_86651; ({ const Value t199218[] = {({ const Value t199219[] = {TX(9659)}; call(G.s_3754, undefined, t199219, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.4)}; invoke(t199217, NM(1799), SITE(129843), t199218, uint32_t(4)); }); });
(void)({ const Value t199220 = P14_86651; ({ const Value t199221[] = {TX(9660), Value(0.3), TX(2498), Value(0.5)}; invoke(t199220, NM(1799), SITE(129844), t199221, uint32_t(4)); }); });
}
}
return undefined;
}
// CHROME 121229
Value w14808(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87103 = c[0]; Value x_87104 = c[1]; Value y_87105 = c[2]; Value w_87106 = c[3]; Value h4_87107 = c[4]; 
(void)({ const Value t201665 = P14_87103; ({ const Value t201666[] = {({ const Value t201667[] = {x_87104, y_87105, w_87106, h4_87107}; call(G.box6_3784, undefined, t201667, uint32_t(4)); }), x_87104, add(x_87104, w_87106), G.SHINE_3802}; invoke(t201665, NM(1798), SITE(130702), t201666, uint32_t(4)); }); });
(void)({ const Value t201668 = P14_87103; ({ const Value t201669[] = {({ const Value t201670[] = {Value(((-num(x_87104)) - num(w_87106))), y_87105, w_87106, h4_87107}; call(G.box6_3784, undefined, t201670, uint32_t(4)); }), Value(((-num(x_87104)) - num(w_87106))), Value((-num(x_87104))), G.SHINE_3802}; invoke(t201668, NM(1798), SITE(130703), t201669, uint32_t(4)); }); });
return undefined;
}
// rear 123014
Value w14869(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87413 = c[0]; 
Value c2_87414 = ({ const Value t205416[] = {P14_87413}; call(G.under6_3807, undefined, t205416, uint32_t(1)); });
(void)({ const Value t205417 = P14_87413; ({ const Value t205418[] = {TX(10781), Value(1.8), TX(1424), Value(1.0)}; invoke(t205417, NM(1799), SITE(131939), t205418, uint32_t(4)); }); });
(void)({ const Value t205419 = P14_87413; ({ const Value t205420[] = {({ const Value t205421[] = {TX(10782)}; call(G.shut_3781, undefined, t205421, uint32_t(1)); }), TX(1424)}; invoke(t205419, NM(96), SITE(131940), t205420, uint32_t(2)); }); });
(void)({ const Value t205422 = P14_87413; ({ const Value t205423[] = {({ const Value t205424[] = {TX(10783)}; call(G.shut_3781, undefined, t205424, uint32_t(1)); }), Value(103.0), Value(110.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t205422, NM(1800), SITE(131941), t205423, uint32_t(4)); }); });
(void)({ const Value t205425[] = {P14_87413, TX(10784), Value(3.2), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205425, uint32_t(5)); });
Value l_87415 = ({ const Value t205426[] = {TX(10785)}; call(G.half2_3779, undefined, t205426, uint32_t(1)); });
(void)({ const Value t205427 = P14_87413; ({ const Value t205428[] = {l_87415, c2_87414}; invoke(t205427, NM(181), SITE(131942), t205428, uint32_t(2)); }); });
(void)({ const Value t205429 = P14_87413; ({ const Value t205430[] = {l_87415, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.5), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t205429, NM(236), SITE(131943), t205430, uint32_t(4)); }); });
Value u_87416 = ({ const Value t205431[] = {TX(10786)}; call(G.half2_3779, undefined, t205431, uint32_t(1)); });
(void)({ const Value t205432 = P14_87413; ({ const Value t205433[] = {u_87416}; invoke(t205432, NM(181), SITE(131944), t205433, uint32_t(1)); }); });
(void)({ const Value t205434 = P14_87413; ({ const Value t205435[] = {u_87416, Value(79.0), Value(112.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(1.0), TX(1766), Value(0.0)})})}; invoke(t205434, NM(236), SITE(131945), t205435, uint32_t(4)); }); });
(void)({ const Value t205436 = P14_87413; ({ const Value t205437[] = {({ const Value t205438[] = {TX(10787)}; call(G.half2_3779, undefined, t205438, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t205436, NM(181), SITE(131946), t205437, uint32_t(3)); }); });
(void)({ const Value t205439[] = {P14_87413, listed({listed({Value(31.0), Value(88.0), Value(4.0)}), listed({Value(34.0), Value(87.6), Value(3.8)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205439, uint32_t(3)); });
(void)({ const Value t205440[] = {P14_87413, listed({listed({Value(19.0), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(98.0), Value(5.4)}), listed({Value(31.4), Value(89.0), Value(4.0)})})}; call(G.limb4_3797, undefined, t205440, uint32_t(2)); });
(void)({ const Value t205441[] = {P14_87413, listed({listed({Value(10.0), Value(94.0), Value(10.0)}), listed({Value(22.0), Value(86.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.0)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.0), Value(50.0), Value(4.6)})})}; call(G.limb4_3797, undefined, t205441, uint32_t(2)); });
(void)({ const Value t205442[] = {P14_87413, listed({listed({Value(19.8), Value(50.0), Value(4.4)}), listed({Value(20.0), Value(42.4), Value(4.6)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205442, uint32_t(3)); });
(void)({ const Value t205443[] = {P14_87413, Value(122.4)}; call(G.hat2_3800, undefined, t205443, uint32_t(2)); });
(void)({ const Value t205444[] = {P14_87413, ({ const Value t205445[] = {TX(10788)}; call(G.half2_3779, undefined, t205445, uint32_t(1)); }), Value(86.0), Value(127.0)}; call(G.back3_3798, undefined, t205444, uint32_t(4)); });
(void)({ const Value t205446 = P14_87413; ({ const Value t205447[] = {({ const Value t205448[] = {TX(10789)}; call(G.half2_3779, undefined, t205448, uint32_t(1)); }), TX(1424)}; invoke(t205446, NM(181), SITE(131947), t205447, uint32_t(2)); }); });
(void)({ const Value t205449 = P14_87413; ({ const Value t205450[] = {({ const Value t205451[] = {TX(10790)}; call(G.shut_3781, undefined, t205451, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205449, NM(96), SITE(131948), t205450, uint32_t(2)); }); });
(void)({ const Value t205452 = P14_87413; ({ const Value t205453[] = {({ const Value t205454[] = {TX(10790)}; call(G.shut_3781, undefined, t205454, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t205452, NM(1799), SITE(131949), t205453, uint32_t(4)); }); });
(void)({ const Value t205455 = P14_87413; ({ const Value t205456[] = {({ const Value t205457[] = {Value(14.6), Value(32.0), Value(2.2)}; call(G.ov2_3783, undefined, t205457, uint32_t(3)); }), TX(2524)}; invoke(t205455, NM(96), SITE(131950), t205456, uint32_t(2)); }); });
(void)({ const Value t205458 = P14_87413; ({ const Value t205459[] = {({ const Value t205460[] = {Value((-12.4)), Value(22.0), Value(1.8), Value(20.0), Value(0.8)}; call(G.box6_3784, undefined, t205460, uint32_t(5)); }), listed({Value(150.0), Value(122.0), Value(60.0)})}; invoke(t205458, NM(181), SITE(131951), t205459, uint32_t(2)); }); });
Value e_87417 = ({ const Value t205461[] = {TX(10791)}; call(G.shut_3781, undefined, t205461, uint32_t(1)); });
(void)({ const Value t205462 = P14_87413; ({ const Value t205463[] = {e_87417, listed({Value(142.0), Value(142.0), Value(140.0)})}; invoke(t205462, NM(181), SITE(131952), t205463, uint32_t(2)); }); });
(void)({ const Value t205464 = P14_87413; ({ const Value t205465[] = {e_87417, Value(43.0), Value(64.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205464, NM(236), SITE(131953), t205465, uint32_t(4)); }); });
(void)({ const Value t205466 = P14_87413; ({ const Value t205467[] = {e_87417, Value(0.4), TX(1424), Value(0.7)}; invoke(t205466, NM(183), SITE(131954), t205467, uint32_t(4)); }); });
(void)({ const Value t205468 = P14_87413; ({ const Value t205469[] = {({ const Value t205470[] = {TX(10792)}; call(G.shut_3781, undefined, t205470, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t205468, NM(181), SITE(131955), t205469, uint32_t(2)); }); });
(void)({ const Value t205471 = P14_87413; ({ const Value t205472[] = {({ const Value t205473[] = {Value(19.6), Value(53.0), Value(4.2)}; call(G.ov2_3783, undefined, t205473, uint32_t(3)); }), TX(2524)}; invoke(t205471, NM(181), SITE(131956), t205472, uint32_t(2)); }); });
(void)({ const Value t205474 = P14_87413; ({ const Value t205475[] = {({ const Value t205476[] = {Value(19.6), Value(53.0), Value(3.5)}; call(G.ov2_3783, undefined, t205476, uint32_t(3)); }), TX(1424)}; invoke(t205474, NM(181), SITE(131957), t205475, uint32_t(2)); }); });
(void)({ const Value t205477[] = {P14_87413, Value(32.0), Value(19.0)}; call(G.tread_3804, undefined, t205477, uint32_t(3)); });
(void)({ const Value t205478 = P14_87413; ({ const Value t205479[] = {({ const Value t205480[] = {TX(10793)}; call(G.half2_3779, undefined, t205480, uint32_t(1)); }), TX(1424)}; invoke(t205478, NM(181), SITE(131958), t205479, uint32_t(2)); }); });
(void)({ const Value t205481 = P14_87413; ({ const Value t205482[] = {TX(10794), Value(1.3), TX(1424), Value(1.0)}; invoke(t205481, NM(1799), SITE(131959), t205482, uint32_t(4)); }); });
(void)({ const Value t205483 = P14_87413; ({ const Value t205484[] = {({ const Value t205485[] = {Value(14.6), Value(82.0), Value(3.4), Value(2.1)}; call(G.ov2_3783, undefined, t205485, uint32_t(4)); }), TX(1424)}; invoke(t205483, NM(96), SITE(131960), t205484, uint32_t(2)); }); });
(void)({ const Value t205486 = P14_87413; ({ const Value t205487[] = {TX(1857), ({ const Value t205488[] = {Value(14.8), Value(82.0), Value(2.8), Value(1.6)}; call(G.ov2_3783, undefined, t205488, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t205486, NM(257), SITE(131961), t205487, uint32_t(3)); }); });
(void)({ const Value t205489 = P14_87413; ({ const Value t205490[] = {Value(0.0), Value(69.6), Value(20.0), Value(14.0)}; invoke(t205489, NM(570), SITE(131962), t205490, uint32_t(4)); }); });
(void)({ const Value t205491 = P14_87413; ({ const Value t205492[] = {({ const Value t205493[] = {TX(10795)}; call(G.half2_3779, undefined, t205493, uint32_t(1)); }), TX(10736)}; invoke(t205491, NM(181), SITE(131963), t205492, uint32_t(2)); }); });
Value t_87418 = ({ const Value t205494[] = {TX(10796)}; call(G.half2_3779, undefined, t205494, uint32_t(1)); });
(void)({ const Value t205495 = P14_87413; ({ const Value t205496[] = {t_87418}; invoke(t205495, NM(181), SITE(131964), t205496, uint32_t(1)); }); });
(void)({ const Value t205497 = P14_87413; ({ const Value t205498[] = {t_87418, Value(89.0), Value(103.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t205497, NM(236), SITE(131965), t205498, uint32_t(4)); }); });
(void)({ const Value t205499 = P14_87413; ({ const Value t205500[] = {t_87418, Value(0.4), TX(2498), Value(0.7)}; invoke(t205499, NM(183), SITE(131966), t205500, uint32_t(4)); }); });
(void)({ const Value t205501 = P14_87413; ({ const Value t205502[] = {({ const Value t205503[] = {TX(10797)}; call(G.half2_3779, undefined, t205503, uint32_t(1)); }), TX(1424)}; invoke(t205501, NM(181), SITE(131967), t205502, uint32_t(2)); }); });
(void)({ const Value t205504 = P14_87413; ({ const Value t205505[] = {TX(46), ({ const Value t205506[] = {TX(10798)}; call(G.shut_3781, undefined, t205506, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t205504, NM(257), SITE(131968), t205505, uint32_t(3)); }); });
(void)({ const Value t205507 = P14_87413; ({ const Value t205508[] = {({ const Value t205509[] = {TX(10799)}; call(G.arch2_3780, undefined, t205509, uint32_t(1)); }), Value(0.3), TX(2498), Value(0.5)}; invoke(t205507, NM(183), SITE(131969), t205508, uint32_t(4)); }); });
return undefined;
}
// front 123060
Value w14870(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87419 = c[0]; 
Value c2_87420 = ({ const Value t205510[] = {P14_87419}; call(G.under6_3807, undefined, t205510, uint32_t(1)); });
(void)({ const Value t205511 = P14_87419; ({ const Value t205512[] = {({ const Value t205513[] = {TX(10800)}; call(G.shut_3781, undefined, t205513, uint32_t(1)); }), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t205511, NM(181), SITE(131970), t205512, uint32_t(2)); }); });
(void)({ const Value t205514[] = {P14_87419, listed({listed({Value(10.0), Value(92.0), Value(9.0)}), listed({Value(23.0), Value(86.0), Value(8.8)}), listed({Value(25.4), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.6), Value(50.0), Value(4.6)})})}; call(G.limb4_3797, undefined, t205514, uint32_t(2)); });
(void)({ const Value t205515[] = {P14_87419, listed({listed({Value(20.4), Value(49.0), Value(4.6)}), listed({Value(21.0), Value(42.6), Value(4.6)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205515, uint32_t(3)); });
(void)({ const Value t205516[] = {P14_87419, ({ const Value t205517[] = {TX(10801)}; call(G.half2_3779, undefined, t205517, uint32_t(1)); }), Value(88.0), Value(126.0)}; call(G.back3_3798, undefined, t205516, uint32_t(4)); });
(void)({ const Value t205518[] = {P14_87419, listed({listed({Value(19.4), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(99.0), Value(5.6)}), listed({Value(31.4), Value(90.0), Value(4.0)})})}; call(G.limb4_3797, undefined, t205518, uint32_t(2)); });
Value t_87421 = ({ const Value t205519[] = {TX(10802)}; call(G.half2_3779, undefined, t205519, uint32_t(1)); });
(void)({ const Value t205520 = P14_87419; ({ const Value t205521[] = {t_87421}; invoke(t205520, NM(181), SITE(131971), t205521, uint32_t(1)); }); });
(void)({ const Value t205522 = P14_87419; ({ const Value t205523[] = {t_87421, Value(84.0), Value(100.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t205522, NM(236), SITE(131972), t205523, uint32_t(4)); }); });
(void)({ const Value t205524[] = {P14_87419, Value(121.6), Value(1.0)}; call(G.hat2_3800, undefined, t205524, uint32_t(3)); });
(void)({ const Value t205525[] = {P14_87419, TX(10803), Value(3.2), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205525, uint32_t(5)); });
(void)({ const Value t205526[] = {P14_87419, listed({listed({Value(29.0), Value(89.6), Value(4.0)}), listed({Value(33.0), Value(88.4), Value(4.0)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205526, uint32_t(3)); });
Value l_87422 = ({ const Value t205527[] = {TX(10804)}; call(G.half2_3779, undefined, t205527, uint32_t(1)); });
(void)({ const Value t205528 = P14_87419; ({ const Value t205529[] = {l_87422, c2_87420}; invoke(t205528, NM(181), SITE(131973), t205529, uint32_t(2)); }); });
(void)({ const Value t205530 = P14_87419; ({ const Value t205531[] = {l_87422, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.08)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t205530, NM(236), SITE(131974), t205531, uint32_t(4)); }); });
(void)({ const Value t205532 = P14_87419; ({ const Value t205533[] = {l_87422, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.16), TX(1424), Value(0.05)}), listed({Value(0.84), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t205532, NM(1798), SITE(131975), t205533, uint32_t(4)); }); });
(void)({ const Value t205534 = P14_87419; ({ const Value t205535[] = {l_87422, Value(0.45), TX(1424), Value(0.55)}; invoke(t205534, NM(183), SITE(131976), t205535, uint32_t(4)); }); });
(void)({ const Value t205536 = P14_87419; ({ const Value t205537[] = {({ const Value t205538[] = {TX(10805)}; call(G.shut_3781, undefined, t205538, uint32_t(1)); }), TX(1446)}; invoke(t205536, NM(96), SITE(131977), t205537, uint32_t(2)); }); });
(void)({ const Value t205539 = P14_87419; ({ const Value t205540[] = {({ const Value t205541[] = {TX(10806)}; call(G.shut_3781, undefined, t205541, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t205539, NM(96), SITE(131978), t205540, uint32_t(3)); }); });
(void)({ const Value t205542 = P14_87419; ({ const Value t205543[] = {({ const Value t205544[] = {TX(10807)}; call(G.half2_3779, undefined, t205544, uint32_t(1)); }), TX(1424)}; invoke(t205542, NM(181), SITE(131979), t205543, uint32_t(2)); }); });
{ double y_87427 = 36.0;
for (; (y_87427 < 66.0); (void)(y_87427 = (y_87427 + 2.6))) {
(void)({ const Value t205546 = P14_87419; ({ const Value t205547[] = {glue({TX(10808), ({ const Value t205548[] = {Value(y_87427)}; call(G.R_3775, undefined, t205548, uint32_t(1)); }), TX(10809)}), Value(0.5), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.8)}; invoke(t205546, NM(183), SITE(131980), t205547, uint32_t(4)); }); });
} }
for (Walk t205549(listed({listed({TX(10810), Value(5.4), listed({Value(176.0), Value(134.0), Value(52.0)})}), listed({TX(10811), Value(4.4), TX(2524)})})); t205549.next();) { const Value t205550 = listOf(t205549.now()); Value d_87428 = element(t205550, 0.0); Value w_87429 = element(t205550, 1.0); Value q2_87430 = element(t205550, 2.0);
{
(void)({ const Value t205551 = P14_87419; ({ const Value t205552[] = {d_87428, add(w_87429, Value(0.5)), TX(1424), Value(0.7)}; invoke(t205551, NM(1799), SITE(131981), t205552, uint32_t(4)); }); });
(void)({ const Value t205553 = P14_87419; ({ const Value t205554[] = {d_87428, w_87429, q2_87430, Value(1.0)}; invoke(t205553, NM(1799), SITE(131982), t205554, uint32_t(4)); }); });
(void)({ const Value t205555 = P14_87419; ({ const Value t205556[] = {d_87428, Value((num(w_87429) * 0.25)), TX(1575), Value(0.45)}; invoke(t205555, NM(1799), SITE(131983), t205556, uint32_t(4)); }); });
}
}
(void)({ const Value t205557[] = {P14_87419, Value(30.0), Value(12.0)}; call(G.tread_3804, undefined, t205557, uint32_t(3)); });
(void)({ const Value t205558 = P14_87419; ({ const Value t205559[] = {TX(10812), Value(0.9), TX(2524), Value(0.9)}; invoke(t205558, NM(1799), SITE(131984), t205559, uint32_t(4)); }); });
(void)({ const Value t205560 = P14_87419; ({ const Value t205561[] = {({ const Value t205562[] = {TX(10813)}; call(G.shut_3781, undefined, t205562, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t205560, NM(96), SITE(131985), t205561, uint32_t(2)); }); });
(void)({ const Value t205563 = P14_87419; ({ const Value t205564[] = {({ const Value t205565[] = {Value(9.8), Value(30.0), Value(2.4)}; call(G.ov2_3783, undefined, t205565, uint32_t(3)); }), TX(2524)}; invoke(t205563, NM(96), SITE(131986), t205564, uint32_t(2)); }); });
Value g_87423 = ({ const Value t205566[] = {TX(10814)}; call(G.half2_3779, undefined, t205566, uint32_t(1)); });
(void)({ const Value t205567 = P14_87419; ({ const Value t205568[] = {g_87423}; invoke(t205567, NM(181), SITE(131987), t205568, uint32_t(1)); }); });
(void)({ const Value t205569 = P14_87419; ({ const Value t205570[] = {g_87423, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t205569, NM(236), SITE(131988), t205570, uint32_t(4)); }); });
(void)({ const Value t205571 = P14_87419; ({ const Value t205572[] = {g_87423, Value(0.4), TX(2498), Value(0.8)}; invoke(t205571, NM(183), SITE(131989), t205572, uint32_t(4)); }); });
(void)({ const Value t205573 = P14_87419; ({ const Value t205574[] = {({ const Value t205575[] = {TX(10815)}; call(G.run4_3782, undefined, t205575, uint32_t(1)); }), Value(1.4), TX(1446), Value(1.0)}; invoke(t205573, NM(1799), SITE(131990), t205574, uint32_t(4)); }); });
Value n3_87424 = ({ const Value t205576[] = {TX(10816)}; call(G.half2_3779, undefined, t205576, uint32_t(1)); });
(void)({ const Value t205577 = P14_87419; ({ const Value t205578[] = {n3_87424}; invoke(t205577, NM(181), SITE(131991), t205578, uint32_t(1)); }); });
(void)({ const Value t205579 = P14_87419; ({ const Value t205580[] = {n3_87424, Value(70.0), Value(102.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.5), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t205579, NM(236), SITE(131992), t205580, uint32_t(4)); }); });
(void)({ const Value t205581 = P14_87419; ({ const Value t205582[] = {n3_87424, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t205581, NM(1798), SITE(131993), t205582, uint32_t(4)); }); });
(void)({ const Value t205583 = P14_87419; ({ const Value t205584[] = {n3_87424, Value(0.45), TX(2498), Value(0.8)}; invoke(t205583, NM(183), SITE(131994), t205584, uint32_t(4)); }); });
Value m3_87425 = ({ const Value t205585[] = {TX(10817)}; call(G.half2_3779, undefined, t205585, uint32_t(1)); });
(void)({ const Value t205586 = P14_87419; ({ const Value t205587[] = {m3_87425, TX(1424)}; invoke(t205586, NM(181), SITE(131995), t205587, uint32_t(2)); }); });
(void)({ const Value t205588 = P14_87419; ({ const Value t205589[] = {({ const Value t205590[] = {TX(10818)}; call(G.half2_3779, undefined, t205590, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t205588, NM(181), SITE(131996), t205589, uint32_t(2)); }); });
(void)({ const Value t205591 = P14_87419; ({ const Value t205592[] = {TX(10819), Value(0.5), TX(1424), Value(0.9)}; invoke(t205591, NM(183), SITE(131997), t205592, uint32_t(4)); }); });
(void)({ const Value t205593 = P14_87419; ({ const Value t205594[] = {({ const Value t205595[] = {Value(9.2), Value(76.4), Value(2.7)}; call(G.ov2_3783, undefined, t205595, uint32_t(3)); }), listed({Value(60.0), Value(68.0), Value(73.0)})}; invoke(t205593, NM(96), SITE(131998), t205594, uint32_t(2)); }); });
(void)({ const Value t205596 = P14_87419; ({ const Value t205597[] = {TX(180), ({ const Value t205598[] = {Value(9.2), Value(76.4), Value(2.0)}; call(G.ov2_3783, undefined, t205598, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t205596, NM(257), SITE(131999), t205597, uint32_t(3)); }); });
(void)({ const Value t205599 = P14_87419; ({ const Value t205600[] = {TX(8808), ({ const Value t205601[] = {TX(10820)}; call(G.shut_3781, undefined, t205601, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t205599, NM(257), SITE(132000), t205600, uint32_t(3)); }); });
Value s2_87426 = ({ const Value t205602[] = {TX(10821)}; call(G.half2_3779, undefined, t205602, uint32_t(1)); });
(void)({ const Value t205603 = P14_87419; ({ const Value t205604[] = {s2_87426, listed({Value(96.0), Value(112.0), Value(122.0)}), Value(0.55)}; invoke(t205603, NM(181), SITE(132001), t205604, uint32_t(3)); }); });
(void)({ const Value t205605 = P14_87419; ({ const Value t205606[] = {s2_87426, Value(99.0), Value(115.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205605, NM(236), SITE(132002), t205606, uint32_t(4)); }); });
(void)({ const Value t205607 = P14_87419; ({ const Value t205608[] = {s2_87426, Value(0.4), TX(1424), Value(0.6)}; invoke(t205607, NM(183), SITE(132003), t205608, uint32_t(4)); }); });
(void)({ const Value t205609 = P14_87419; ({ const Value t205610[] = {TX(10822), Value(1.8), TX(1424), Value(1.0)}; invoke(t205609, NM(1799), SITE(132004), t205610, uint32_t(4)); }); });
(void)({ const Value t205611 = P14_87419; ({ const Value t205612[] = {({ const Value t205613[] = {TX(10823)}; call(G.shut_3781, undefined, t205613, uint32_t(1)); }), TX(1424)}; invoke(t205611, NM(96), SITE(132005), t205612, uint32_t(2)); }); });
(void)({ const Value t205614 = P14_87419; ({ const Value t205615[] = {({ const Value t205616[] = {TX(10823)}; call(G.shut_3781, undefined, t205616, uint32_t(1)); }), Value(102.0), Value(111.0), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205614, NM(1800), SITE(132006), t205615, uint32_t(4)); }); });
(void)({ const Value t205617 = P14_87419; ({ const Value t205618[] = {TX(1857), ({ const Value t205619[] = {TX(10824)}; call(G.shut_3781, undefined, t205619, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t205617, NM(257), SITE(132007), t205618, uint32_t(3)); }); });
return undefined;
}
// box7 123504
Value w14890(const Call& c) { (void)c;     Value x_87525 = c[0]; Value y_87526 = c[1]; Value w_87527 = c[2]; Value h4_87528 = c[3]; Value t206292 = c[4]; if (t206292.undef()) t206292 = Value(0.0); Value r_87529 = t206292; 
return glue({TX(1643), add(Value((num(x_87525) - (num(w_87527) / 2.0))), r_87529), TX(1), Value((num(y_87526) - (num(h4_87528) / 2.0))), TX(2499), Value((num(w_87527) - (2.0 * num(r_87529)))), TX(2606), r_87529, TX(2607), r_87529, TX(1), r_87529, TX(2500), Value((num(h4_87528) - (2.0 * num(r_87529)))), TX(9145), r_87529, TX(197), Value((-num(r_87529))), TX(1), r_87529, TX(2499), Value(((2.0 * num(r_87529)) - num(w_87527))), TX(2606), Value((-num(r_87529))), TX(2607), Value((-num(r_87529))), TX(1), Value((-num(r_87529))), TX(2500), Value(((2.0 * num(r_87529)) - num(h4_87528))), TX(9145), Value((-num(r_87529))), TX(197), r_87529, TX(1), Value((-num(r_87529))), TX(2496)});
}
// draw 123872
Value w14909(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87637 = c[0]; 
Value o_87638 = ({ const Value t206862[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3832, undefined, t206862, uint32_t(3)); });
(void)({ const Value t206863 = P14_87637; ({ const Value t206864[] = {o_87638, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t206863, NM(183), SITE(132465), t206864, uint32_t(4)); }); });
(void)({ const Value t206865 = P14_87637; ({ const Value t206866[] = {({ const Value t206867[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3832, undefined, t206867, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t206865, NM(183), SITE(132466), t206866, uint32_t(4)); }); });
(void)({ const Value t206868 = P14_87637; ({ const Value t206869[] = {({ const Value t206870[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_3832, undefined, t206870, uint32_t(3)); }), Value(0.3), TX(45), Value(0.8)}; invoke(t206868, NM(183), SITE(132467), t206869, uint32_t(4)); }); });
(void)({ const Value t206871 = P14_87637; ({ const Value t206872[] = {TX(11064), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t206871, NM(96), SITE(132468), t206872, uint32_t(2)); }); });
(void)({ const Value t206873 = P14_87637; ({ const Value t206874[] = {TX(11065), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t206873, NM(181), SITE(132469), t206874, uint32_t(2)); }); });
Value H6_87639 = TX(11066);
(void)({ const Value t206875 = P14_87637; ({ const Value t206876[] = {H6_87639, TX(2503)}; invoke(t206875, NM(181), SITE(132470), t206876, uint32_t(2)); }); });
(void)({ const Value t206877 = P14_87637; ({ const Value t206878[] = {H6_87639, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t206877, NM(236), SITE(132471), t206878, uint32_t(4)); }); });
(void)({ const Value t206879 = P14_87637; ({ const Value t206880[] = {H6_87639, Value(0.4), TX(1424), Value(0.8)}; invoke(t206879, NM(183), SITE(132472), t206880, uint32_t(4)); }); });
(void)({ const Value t206881 = P14_87637; ({ const Value t206882[] = {({ const Value t206883[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3832, undefined, t206883, uint32_t(3)); }), TX(1424)}; invoke(t206881, NM(181), SITE(132473), t206882, uint32_t(2)); }); });
(void)({ const Value t206884 = P14_87637; ({ const Value t206885[] = {({ const Value t206886[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3832, undefined, t206886, uint32_t(3)); }), Value(0.35), TX(2525), Value(0.7)}; invoke(t206884, NM(183), SITE(132474), t206885, uint32_t(4)); }); });
return undefined;
}
// function 124648
Value w14937(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87785 = c.fn->held_()[0];  const Value t208212 = listOf(c[0]); Value c2_87787 = element(t208212, 0.0); Value x_87788 = element(t208212, 1.0); Value i_87789 = c[1]; 
(void)({ const Value t208213 = P14_87785; ({ const Value t208214[] = {glue({TX(1643), x_87788, TX(11361)}), Value(0.5), TX(2525), Value(0.7)}; invoke(t208213, NM(183), SITE(133003), t208214, uint32_t(4)); }); });
(void)({ const Value t208215 = P14_87785; ({ const Value t208216[] = {({ const Value t208217[] = {x_87788, Value(((-22.2) - (Jmod(num(i_87789), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box7_3833, undefined, t208217, uint32_t(5)); }), c2_87787}; invoke(t208215, NM(181), SITE(133004), t208216, uint32_t(2)); }); });
return undefined;
}
// shell3 125058
Value w14962(const Call& c) { (void)c;     Value P14_87931 = c[0]; Value d_87932 = c[1]; Value hw_87933 = c[2]; Value h4_87934 = c[3]; Value t208888 = c[4]; if (t208888.undef()) t208888 = Value(object()); const Value t208889 = t208888; needObject(t208889); Value t208890 = get(t208889, NM(216), SITE(133278)); if (t208890.undef()) t208890 = Value(0.16); Value e_87935 = t208890; Value t208891 = get(t208889, NM(84), SITE(133279)); if (t208891.undef()) t208891 = Value(0.5); Value side7_87936 = t208891; Value t208892 = get(t208889, NM(1052), SITE(133280)); if (t208892.undef()) t208892 = Value(0.42); Value lo_87937 = t208892; Value t208893 = get(t208889, NM(13), SITE(133281)); if (t208893.undef()) t208893 = Value(0.28); Value top2_87938 = t208893; 
(void)({ const Value t208894 = P14_87931; ({ const Value t208895[] = {d_87932}; invoke(t208894, NM(181), SITE(133282), t208895, uint32_t(1)); }); });
(void)({ const Value t208896 = P14_87931; ({ const Value t208897[] = {d_87932, Value((-num(hw_87933))), hw_87933, listed({listed({Value(0.0), TX(1766), side7_87936}), listed({e_87935, TX(1766), Value(0.0)}), listed({Value((1.0 - num(e_87935))), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), side7_87936})})}; invoke(t208896, NM(1798), SITE(133283), t208897, uint32_t(4)); }); });
(void)({ const Value t208898 = P14_87931; ({ const Value t208899[] = {d_87932, Value(0.0), Value((num(h4_87934) * num(lo_87937))), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.45), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.0)})})}; invoke(t208898, NM(236), SITE(133284), t208899, uint32_t(4)); }); });
(void)({ const Value t208900 = P14_87931; ({ const Value t208901[] = {d_87932, Value((num(h4_87934) * 0.5)), h4_87934, listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), top2_87938})})}; invoke(t208900, NM(236), SITE(133285), t208901, uint32_t(4)); }); });
(void)({ const Value t208902 = P14_87931; ({ const Value t208903[] = {d_87932, Value(0.5), TX(2498), Value(0.5)}; invoke(t208902, NM(183), SITE(133286), t208903, uint32_t(4)); }); });
return undefined;
}
// draw 126043
Value w15008(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88175 = c[0]; 
Value c2_88176 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f15009(TX(11848), P14_88175, c2_88176);
(void)f15009(TX(11849), P14_88175, c2_88176);
(void)({ const Value t210651 = P14_88175; ({ const Value t210652[] = {TX(11850), Value(1.8), c2_88176, Value(1.0)}; invoke(t210651, NM(1799), SITE(133953), t210652, uint32_t(4)); }); });
(void)({ const Value t210653[] = {P14_88175, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim3_3875, undefined, t210653, uint32_t(5)); });
(void)({ const Value t210654 = P14_88175; ({ const Value t210655[] = {({ const Value t210656[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3865, undefined, t210656, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t210654, NM(181), SITE(133954), t210655, uint32_t(2)); }); });
(void)({ const Value t210657 = P14_88175; ({ const Value t210658[] = {({ const Value t210659[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3865, undefined, t210659, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t210657, NM(236), SITE(133955), t210658, uint32_t(4)); }); });
(void)({ const Value t210660 = P14_88175; ({ const Value t210661[] = {({ const Value t210662[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3865, undefined, t210662, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t210660, NM(183), SITE(133956), t210661, uint32_t(4)); }); });
{ double i_88179 = 0.0;
for (; (i_88179 < 6.0); (i_88179 = (i_88179 + 1.0))) {
{
double q2_88180 = (((30.0 + (i_88179 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t210664 = P14_88175; ({ const Value t210665[] = {({ const Value t210666[] = {Value((std::cos(q2_88180) * 5.0)), Value((std::sin(q2_88180) * 5.0)), Value(0.65)}; call(G.el_3865, undefined, t210666, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t210664, NM(181), SITE(133957), t210665, uint32_t(2)); }); });
}
} }
(void)({ const Value t210667 = P14_88175; ({ const Value t210668[] = {({ const Value t210669[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3865, undefined, t210669, uint32_t(3)); }), TX(1424)}; invoke(t210667, NM(181), SITE(133958), t210668, uint32_t(2)); }); });
(void)({ const Value t210670 = P14_88175; ({ const Value t210671[] = {({ const Value t210672[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3865, undefined, t210672, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t210670, NM(183), SITE(133959), t210671, uint32_t(4)); }); });
return undefined;
}
// draw 127770
Value w15074(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88645 = c[0]; 
(void)({ const Value t213565 = P14_88645; ({ const Value t213566[] = {({ const Value t213567[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3832, undefined, t213567, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t213565, NM(183), SITE(135104), t213566, uint32_t(4)); }); });
(void)({ const Value t213568 = P14_88645; ({ const Value t213569[] = {({ const Value t213570[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3832, undefined, t213570, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t213568, NM(183), SITE(135105), t213569, uint32_t(4)); }); });
(void)({ const Value t213571 = P14_88645; ({ const Value t213572[] = {({ const Value t213573[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3832, undefined, t213573, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t213571, NM(183), SITE(135106), t213572, uint32_t(4)); }); });
Value H6_88646 = TX(12442);
(void)({ const Value t213574 = P14_88645; ({ const Value t213575[] = {H6_88646, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t213574, NM(181), SITE(135107), t213575, uint32_t(2)); }); });
(void)({ const Value t213576 = P14_88645; ({ const Value t213577[] = {H6_88646, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t213576, NM(236), SITE(135108), t213577, uint32_t(4)); }); });
(void)({ const Value t213578 = P14_88645; ({ const Value t213579[] = {H6_88646, Value(0.35), TX(1424), Value(0.8)}; invoke(t213578, NM(183), SITE(135109), t213579, uint32_t(4)); }); });
for (Walk t213580(listed({Value((-1.0)), Value(1.0)})); t213580.next();) { Value s2_88647 = t213580.now();
{
(void)({ const Value t213581 = P14_88645; ({ const Value t213582[] = {glue({TX(1643), Value((num(s2_88647) * 9.0)), TX(12443), Value((num(s2_88647) * 9.6)), TX(2607), Value((num(s2_88647) * 10.0)), TX(12444), Value((num(s2_88647) * 9.4)), TX(12445)}), Value(0.3), TX(1424), Value(0.7)}; invoke(t213581, NM(183), SITE(135110), t213582, uint32_t(4)); }); });
}
}
(void)({ const Value t213583 = P14_88645; ({ const Value t213584[] = {({ const Value t213585[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3832, undefined, t213585, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t213583, NM(181), SITE(135111), t213584, uint32_t(2)); }); });
(void)({ const Value t213586 = P14_88645; ({ const Value t213587[] = {({ const Value t213588[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3832, undefined, t213588, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t213586, NM(236), SITE(135112), t213587, uint32_t(4)); }); });
{ double i_88648 = 0.0;
for (; (i_88648 < 6.0); (i_88648 = (i_88648 + 1.0))) {
{
double a2_88649 = (((i_88648 * M_PI) / 3.0) + 0.5);
(void)({ const Value t213590 = P14_88645; ({ const Value t213591[] = {({ const Value t213592[] = {Value((3.7 * std::cos(a2_88649))), Value((3.7 * std::sin(a2_88649))), Value(0.42)}; call(G.ell_3832, undefined, t213592, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t213590, NM(181), SITE(135113), t213591, uint32_t(2)); }); });
}
} }
(void)({ const Value t213593 = P14_88645; ({ const Value t213594[] = {({ const Value t213595[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3832, undefined, t213595, uint32_t(3)); }), TX(1424)}; invoke(t213593, NM(181), SITE(135114), t213594, uint32_t(2)); }); });
(void)({ const Value t213596 = P14_88645; ({ const Value t213597[] = {({ const Value t213598[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3832, undefined, t213598, uint32_t(3)); }), Value(0.3), TX(2542), Value(0.7)}; invoke(t213596, NM(183), SITE(135115), t213597, uint32_t(4)); }); });
(void)({ const Value t213599 = P14_88645; ({ const Value t213600[] = {({ const Value t213601[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box7_3833, undefined, t213601, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t213599, NM(181), SITE(135116), t213600, uint32_t(3)); }); });
return undefined;
}
// function 128446
Value w15096(const Call& c) { (void)c;   const Value s2_88843 = c.fn->held_()[0];  const Value t214771 = listOf(c[0]); Value x_88847 = element(t214771, 0.0); Value y_88848 = element(t214771, 1.0); 
return glue({Value((num(s2_88843) * num(x_88847))), TX(1), y_88848});
}
// fold 130416
Value w15173(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89322 = c[0]; Value d_89323 = c[1]; Value t218552 = c[2]; if (t218552.undef()) t218552 = Value(0.34); Value a2_89324 = t218552; Value t218553 = c[3]; if (t218553.undef()) t218553 = Value(1.1); Value w_89325 = t218553; 
return (truthy(get(get(P14_89322, NM(112), SITE(136892)), NM(381), SITE(136893))) ? ({ const Value t218554 = P14_89322; ({ const Value t218555[] = {d_89323, Value((num(w_89325) * 0.34)), (truthy(({ const Value t218556[] = {P14_89322}; call(G.pale_3954, undefined, t218556, uint32_t(1)); })) ? TX(1424) : TX(1575)), Value((num(a2_89324) * (truthy(({ const Value t218557[] = {P14_89322}; call(G.pale_3954, undefined, t218557, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t218554, NM(1799), SITE(136889), t218555, uint32_t(4)); }); }) : (truthy(({ const Value t218562[] = {P14_89322}; call(G.pale_3954, undefined, t218562, uint32_t(1)); })) ? ({ const Value t218558 = P14_89322; ({ const Value t218559[] = {d_89323, Value((num(w_89325) * 0.9)), TX(1424), Value((num(a2_89324) * 0.62))}; invoke(t218558, NM(1799), SITE(136890), t218559, uint32_t(4)); }); }) : ({ const Value t218560 = P14_89322; ({ const Value t218561[] = {d_89323, w_89325, TX(1575), Value((num(a2_89324) * 0.8))}; invoke(t218560, NM(1799), SITE(136891), t218561, uint32_t(4)); }); })));
}
// draw 130847
Value w15235(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89654 = c[0]; Value L3_89655 = c[1]; Value X_89656 = c[2]; 
Value q2_89657 = ({ const Value t219292[] = {Value((num(L3_89655) * 0.5))}; call(X_89656, undefined, t219292, uint32_t(1)); }); Value T4_89658 = get(get(P14_89654, NM(112), SITE(137011)), NM(1054), SITE(137012));
(void)({ const Value t219293 = P14_89654; ({ const Value t219294[] = {glue({TX(1643), ({ const Value t219295[] = {Value(((-num(q2_89657)) * 0.62))}; call(G.N5_3949, undefined, t219295, uint32_t(1)); }), TX(1), ({ const Value t219296[] = {Value((num(L3_89655) * 0.1))}; call(G.N5_3949, undefined, t219296, uint32_t(1)); }), TX(8810), ({ const Value t219297[] = {Value(((-num(q2_89657)) * 0.58))}; call(G.N5_3949, undefined, t219297, uint32_t(1)); }), TX(1), ({ const Value t219298[] = {Value((num(L3_89655) * 0.62))}; call(G.N5_3949, undefined, t219298, uint32_t(1)); }), TX(197), ({ const Value t219299[] = {Value(((-num(q2_89657)) * 0.52))}; call(G.N5_3949, undefined, t219299, uint32_t(1)); }), TX(1), ({ const Value t219300[] = {Value((num(L3_89655) * 0.9))}; call(G.N5_3949, undefined, t219300, uint32_t(1)); }), TX(13364), ({ const Value t219301[] = {Value((num(q2_89657) * 0.62))}; call(G.N5_3949, undefined, t219301, uint32_t(1)); }), TX(1), ({ const Value t219302[] = {Value((num(L3_89655) * 0.1))}; call(G.N5_3949, undefined, t219302, uint32_t(1)); }), TX(8810), ({ const Value t219303[] = {Value((num(q2_89657) * 0.58))}; call(G.N5_3949, undefined, t219303, uint32_t(1)); }), TX(1), ({ const Value t219304[] = {Value((num(L3_89655) * 0.62))}; call(G.N5_3949, undefined, t219304, uint32_t(1)); }), TX(197), ({ const Value t219305[] = {Value((num(q2_89657) * 0.52))}; call(G.N5_3949, undefined, t219305, uint32_t(1)); }), TX(1), ({ const Value t219306[] = {Value((num(L3_89655) * 0.9))}; call(G.N5_3949, undefined, t219306, uint32_t(1)); })}), Value(0.5), TX(1424), Value(0.5)}; invoke(t219293, NM(183), SITE(137013), t219294, uint32_t(4)); }); });
for (Walk t219307(listed({Value((-1.0)), Value(1.0)})); t219307.next();) { Value s2_89659 = t219307.now();
(void)({ const Value t219308 = P14_89654; ({ const Value t219309[] = {({ const Value t219310[] = {Value((less(s2_89659, Value(0.0), 1) ? (num(q2_89657) * 0.62) : ((-num(q2_89657)) * 0.98))), Value(0.0), Value((less(s2_89659, Value(0.0), 1) ? (num(q2_89657) * 0.98) : ((-num(q2_89657)) * 0.62))), Value((num(L3_89655) * 0.84)), Value(8.0)}; call(G.box8_3959, undefined, t219310, uint32_t(5)); }), Value(0.0), Value((num(L3_89655) * 0.84)), listed({listed({Value(0.0), TX(1575), Value(0.06)}), listed({Value(0.5), TX(1575), Value(0.22)}), listed({Value(1.0), TX(1575), Value(0.04)})})}; invoke(t219308, NM(236), SITE(137014), t219309, uint32_t(4)); }); });
}
if (truthy(T4_89658)) {
for (Walk t219311(listed({listed({Value(0.945), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(0.965), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t219311.next();) { const Value t219312 = listOf(t219311.now()); Value a2_89660 = element(t219312, 0.0); Value c2_89661 = element(t219312, 1.0);
(void)({ const Value t219313 = P14_89654; ({ const Value t219314[] = {glue({TX(1643), ({ const Value t219315[] = {Value((num(q2_89657) * num(a2_89660)))}; call(G.N5_3949, undefined, t219315, uint32_t(1)); }), TX(8811), ({ const Value t219316[] = {Value(((num(q2_89657) * num(a2_89660)) * 0.95))}; call(G.N5_3949, undefined, t219316, uint32_t(1)); }), TX(1), ({ const Value t219317[] = {Value((num(L3_89655) * 0.9))}; call(G.N5_3949, undefined, t219317, uint32_t(1)); })}), Value(1.4), c2_89661, Value(1.0)}; invoke(t219313, NM(1799), SITE(137015), t219314, uint32_t(4)); }); });
}
}
(void)({ const Value t219318 = P14_89654; ({ const Value t219319[] = {glue({TX(1643), ({ const Value t219320[] = {Value((num(q2_89657) * 0.66))}; call(G.N5_3949, undefined, t219320, uint32_t(1)); }), TX(1), ({ const Value t219321[] = {Value((num(L3_89655) * 0.86))}; call(G.N5_3949, undefined, t219321, uint32_t(1)); }), TX(2495), ({ const Value t219322[] = {Value((num(q2_89657) * 0.94))}; call(G.N5_3949, undefined, t219322, uint32_t(1)); }), TX(1), ({ const Value t219323[] = {Value((num(L3_89655) * 0.84))}; call(G.N5_3949, undefined, t219323, uint32_t(1)); })}), Value((truthy(get(get(P14_89654, NM(112), SITE(137016)), NM(381), SITE(137017))) ? 2.4 : 0.8)), TX(1424), Value(0.8)}; invoke(t219318, NM(1799), SITE(137018), t219319, uint32_t(4)); }); });
for (Walk t219324(listed({Value(0.26), Value(0.56)})); t219324.next();) { Value x_89662 = t219324.now();
(void)({ const Value t219325 = P14_89654; ({ const Value t219326[] = {({ const Value t219327[] = {Value(((num(q2_89657) * num(x_89662)) - 1.4)), Value(((num(L3_89655) * 0.8) - 1.4)), Value(((num(q2_89657) * num(x_89662)) + 1.4)), Value(((num(L3_89655) * 0.8) + 1.4)), Value(1.3)}; call(G.box8_3959, undefined, t219327, uint32_t(5)); }), TX(1423)}; invoke(t219325, NM(96), SITE(137019), t219326, uint32_t(2)); }); });
}
return undefined;
}
// function 131091
Value w15282(const Call& c) { (void)c;   const Value s2_89842 = c.fn->held_()[0];  Value v_89844 = c[0]; 
return Value((num(v_89844) * num(s2_89842)));
}
// function 131337
Value w15321(const Call& c) { (void)c;   const Value set7_90002 = c.fn->held_()[0];  Value l_90005 = c[0]; 
return Value(({ Value t219872 = get(l_90005, NM(49), SITE(137298)); equal(t219872, get(set7_90002, NM(78), SITE(137299))); }));
}
// car 131482
Value w15333(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90053 = c[0]; 
(void)({ const Value t220040 = ({ const Value t220039 = self; Value t220038 = get(t220039, NM(1389), SITE(137534)); if (!truthy(t220038)) { t220038 = Value(array()); set(t220039, NM(1389), t220038, SITE(137535)); } t220038; }); ({ const Value t220041[] = {q2_90053}; invoke(t220040, NM(2), SITE(137536), t220041, uint32_t(1)); }); });
return undefined;
}
// changed 131840
Value w15363(const Call& c) { Globals& G = *now_; (void)c;     Value level2_90135 = c[0]; Value r_90136 = c[1]; 
Value l_90137 = element(G.LEVELS3_4006, level2_90135);
return ({ const Value t220410 = ({ const Value t220408 = G.RULES_4003; ({ const Value t220409[] = {Value(function(w15364, "", 1, {}, 2))}; invoke(t220408, NM(16), SITE(137890), t220409, uint32_t(1)); }); }); ({ const Value t220411[] = {Value(function(w15365, "", 1, {l_90137, r_90136}, 2))}; invoke(t220410, NM(52), SITE(137891), t220411, uint32_t(1)); }); });
}
// round 132668
Value w15460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90723 = c[0]; 
double a2_90724 = (num(get(G.WC_1083, NM(95), SITE(138934))) - 0.3); Value b_90725 = add(get(G.WC_1083, NM(96), SITE(138935)), Value(0.3)); double F6_90726 = (num(get(G.WC_1083, NM(108), SITE(138936))) - 0.4);
if ((((!equal(get(get(self, NM(53), SITE(138937)), NM(56), SITE(138938)), TX(41)) || less(({ const Value t221716[] = {get(q2_90723, NM(7), SITE(138939)), get(q2_90723, NM(2549), SITE(138940))}; call(G.max11_4038, undefined, t221716, uint32_t(2)); }), Value(a2_90724), 2)) || less(({ const Value t221717[] = {get(q2_90723, NM(7), SITE(138941)), get(q2_90723, NM(2549), SITE(138942))}; call(G.min11_4037, undefined, t221717, uint32_t(2)); }), b_90725, 3)) || less(({ const Value t221718[] = {get(q2_90723, NM(112), SITE(138943)), get(q2_90723, NM(504), SITE(138944))}; call(G.max11_4038, undefined, t221718, uint32_t(2)); }), Value(F6_90726), 2))) {
return listed({get(q2_90723, NM(2549), SITE(138945)), get(q2_90723, NM(504), SITE(138946))});
}
return (less(get(q2_90723, NM(112), SITE(138949)), Value((F6_90726 + 0.02)), 1) ? listed({get(q2_90723, NM(7), SITE(138947)), Value(F6_90726)}) : listed({get(q2_90723, NM(2549), SITE(138948)), Value(F6_90726)}));
}
// tall 133529
Value w15527(const Call& c) { Globals& G = *now_; (void)c;     Value o_91213 = c[0]; 
return (truthy(get(o_91213, NM(1391), SITE(140132))) ? ({ const Value t222979 = ({ Value t222976; t222976 = ({ const Value t222978 = ({ Value t222977 = G.ART_1313; element(t222977, get(o_91213, NM(135), SITE(140122))); }); if (t222978.none()) goto L222975; get(t222978, NM(40), SITE(140123)); }); L222975: t222976; }); truthy(t222979) ? t222979 : Value(1.3); }) : Value((truthy(({ const Value t222985 = regex(TX(13431), ""); ({ const Value t222986[] = {get(o_91213, NM(135), SITE(140130))}; invoke(t222985, NM(210), SITE(140131), t222986, uint32_t(1)); }); })) ? 1.6 : (truthy(({ const Value t222984 = get(o_91213, NM(590), SITE(140128)); !truthy(t222984) ? t222984 : Value(less(get(o_91213, NM(58), SITE(140129)), Value(5.6), 1)); })) ? 3.3 : (truthy(({ const Value t222982 = regex(TX(13430), ""); ({ const Value t222983[] = {get(o_91213, NM(135), SITE(140126))}; invoke(t222982, NM(210), SITE(140127), t222983, uint32_t(1)); }); })) ? 2.3 : (truthy(({ const Value t222980 = regex(TX(13429), ""); ({ const Value t222981[] = {get(o_91213, NM(135), SITE(140124))}; invoke(t222980, NM(210), SITE(140125), t222981, uint32_t(1)); }); })) ? 1.8 : 1.45))))));
}
// function 134709
Value w15630(const Call& c) { (void)c;     Value q2_91790 = c[0]; 
return ({ const Value t224756 = ({ const Value t224754 = ({ const Value t224753 = ({ const bool t224752 = equal(get(q2_91790, NM(115), SITE(141685)), Value(0.0)); !t224752 ? Value(t224752) : get(q2_91790, NM(112), SITE(141686)); }); !truthy(t224753) ? t224753 : Value(!truthy(get(get(q2_91790, NM(112), SITE(141687)), NM(523), SITE(141688)))); }); !truthy(t224754) ? t224754 : Value(less(get(q2_91790, NM(217), SITE(141689)), Value(0.0), 1)); }); !truthy(t224756) ? t224756 : Value(({ Value t224755 = get(q2_91790, NM(217), SITE(141690)); less(t224755, Value((less(get(get(q2_91790, NM(112), SITE(141691)), NM(114), SITE(141692)), Value(0.0), 0) ? 320.0 : 90.0)), 0); })); });
}
// function 134966
Value w15678(const Call& c) { (void)c;   const Value w_92037 = c.fn->held_()[0];  const Value t225227 = listOf(c[0]); Value u_92044 = element(t225227, 0.0); Value v_92045 = element(t225227, 1.0); Value c2_92046 = element(t225227, 2.0); 
return listed({add(u_92044, Value((num(w_92037) * 0.85))), Value((num(v_92045) - 0.3)), c2_92046});
}
// also 135585
Value w15724(const Call& c) { (void)c;     Value P14_92244 = c[0]; Value near13_92245 = c[1]; Value far7_92246 = c[2]; 
Value r_92247 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t226041 = P14_92244; ({ const Value t226042[] = {({ const Value t226043 = far7_92246; ({ const Value t226044[] = {({ const Value t226047 = ({ const Value t226045 = far7_92246; ({ const Value t226046[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t226045, NM(15), SITE(142413), t226046, uint32_t(3)); }); }); ({ const Value t226048[] = {Value(function(w15725, "", 2, {r_92247}, 2))}; invoke(t226047, NM(16), SITE(142414), t226048, uint32_t(1)); }); })}; invoke(t226043, NM(221), SITE(142415), t226044, uint32_t(1)); }); }), TX(2542)}; invoke(t226041, NM(181), SITE(142416), t226042, uint32_t(2)); }); });
(void)({ const Value t226049 = P14_92244; ({ const Value t226050[] = {({ const Value t226051 = far7_92246; ({ const Value t226052[] = {({ const Value t226055 = ({ const Value t226053 = far7_92246; ({ const Value t226054[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t226053, NM(15), SITE(142417), t226054, uint32_t(3)); }); }); ({ const Value t226056[] = {Value(function(w15726, "", 2, {r_92247}, 2))}; invoke(t226055, NM(16), SITE(142418), t226056, uint32_t(1)); }); })}; invoke(t226051, NM(221), SITE(142419), t226052, uint32_t(1)); }); }), TX(1424)}; invoke(t226049, NM(181), SITE(142420), t226050, uint32_t(2)); }); });
for (Walk t226057(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t226057.next();) { Value y_92252 = t226057.now();
(void)({ const Value t226058 = P14_92244; ({ const Value t226059[] = {({ const Value t226060 = far7_92246; ({ const Value t226061[] = {listed({listed({Value(({ Value t226062 = element(r_92247, 0.0); (num(t226062) - std::sqrt((9.6 - (num(y_92252) * num(y_92252))))); })), add(element(r_92247, 1.0), y_92252)}), listed({({ Value t226063 = element(r_92247, 0.0); add(t226063, Value(std::sqrt((9.6 - (num(y_92252) * num(y_92252)))))); }), add(element(r_92247, 1.0), y_92252)})}), Value(false)}; invoke(t226060, NM(221), SITE(142421), t226061, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t226058, NM(183), SITE(142422), t226059, uint32_t(4)); }); });
}
return undefined;
}
// function 135771
Value w15738(const Call& c) { (void)c;   const Value x_92283 = c.fn->held_()[0]; const double m3_92277 = num(c.fn->held_()[1]); const Value y_92284 = c.fn->held_()[2];  const Value t226313 = listOf(c[0]); Value a2_92285 = element(t226313, 0.0); Value b_92286 = element(t226313, 1.0); 
return listed({add(add(add(x_92283, Value(1.2)), Value(m3_92277)), a2_92285), add(y_92284, b_92286)});
}
// function 139819
Value w16042(const Call& c) { (void)c;   const Value x_93807 = c.fn->held_()[0]; const Value at14_93834 = c.fn->held_()[1];  Value p_93849 = c[0]; Value n3_93850 = c[1]; 
return (truthy(n3_93850) ? ({ const Value t231333 = x_93807; ({ Arr* t231334 = array(1); spread(t231334, ({ Arr* t231335 = array(1); spread(t231335, p_93849); const Value t231335r = call(at14_93834, undefined, t231335->a, uint32_t(t231335->n)); keep(t231335); t231335r; })); const Value t231334r = invoke(t231333, NM(165), SITE(146390), t231334->a, uint32_t(t231334->n)); keep(t231334); t231334r; }); }) : ({ const Value t231336 = x_93807; ({ Arr* t231337 = array(1); spread(t231337, ({ Arr* t231338 = array(1); spread(t231338, p_93849); const Value t231338r = call(at14_93834, undefined, t231338->a, uint32_t(t231338->n)); keep(t231338); t231338r; })); const Value t231337r = invoke(t231336, NM(166), SITE(146391), t231337->a, uint32_t(t231337->n)); keep(t231337); t231337r; }); }));
}
// function 140117
Value w16057(const Call& c) { (void)c;   const Value t_93958 = c.fn->held_()[0];  Value i_93959 = c[0]; 
return ({ const Value t231763 = ({ const Value t231761 = Value(Jmin(255.0, (Jround((num(({ const Value t231758[] = {({ const Value t231759 = t_93958; ({ const Value t231760[] = {i_93959, add(i_93959, Value(2.0))}; invoke(t231759, NM(211), SITE(146722), t231760, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(146721)), undefined, t231758, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t231762[] = {Value(16.0)}; invoke(t231761, NM(984), SITE(146723), t231762, uint32_t(1)); }); }); ({ const Value t231764[] = {Value(2.0), TX(10)}; invoke(t231763, NM(985), SITE(146724), t231764, uint32_t(2)); }); });
}
// function 141849
Value w16196(const Call& c) { (void)c;     Value c2_94858 = c[0]; 
return Value(equal(get(get(c2_94858, NM(1167), SITE(149188)), NM(3531), SITE(149189)), Value(2.0)));
}
// ctxOk 143413
Value w16387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t236198; t236198 = ({ const Value t236199 = get(self, NM(182), SITE(151059)); if (t236199.none()) goto L236197; get(t236199, NM(1986), SITE(151060)); }); L236197: t236198; })) && !equal(get(get(get(self, NM(182), SITE(151061)), NM(1986), SITE(151062)), NM(520), SITE(151063)), TX(4550))));
}
// function 143609
Value w16406(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_95419 = c[0]; 
(void)({ const Value t236518 = b_95419; set(self, NM(568), t236518, SITE(151393)); t236518; });
(void)({ const bool t236519 = false; set(self, NM(3205), Value(t236519), SITE(151394)); t236519; });
return undefined;
}
// function 143660
Value w16417(const Call& c) { (void)c;     Value e_95445 = c[0]; 
return Value(({ double t236563 = (({ double t236562 = ({ Value t236559 = ({ const Value t236555 = e_95445; ({ const Value t236556[] = {TX(1854), TX(1799), TX(57)}; invoke(t236555, NM(53), SITE(151416), t236556, uint32_t(3)); }); }); (num(t236559) * num(({ const Value t236557 = e_95445; ({ const Value t236558[] = {Value((-4.0)), Value(2.0)}; invoke(t236557, NM(377), SITE(151417), t236558, uint32_t(2)); }); }))); }); (t236562 * num(add(({ const Value t236560 = e_95445; ({ const Value t236561[] = {Value(60.0), Value(200.0)}; invoke(t236560, NM(395), SITE(151418), t236561, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t236563 * double(less(get(e_95445, NM(182), SITE(151419)), Value(2000.0), 0))); }));
}
// function 143686
Value w16443(const Call& c) { Globals& G = *now_; (void)c;     Value e_95471 = c[0]; 
return Value(({ double t236798 = (({ double t236797 = ({ Value t236794 = ({ Value t236792 = ({ const Value t236789 = e_95471; ({ const Value t236790[] = {TX(1761)}; invoke(t236789, NM(53), SITE(151531), t236790, uint32_t(1)); }); }); add(t236792, Value((0.5 * num(({ const Value t236791[] = {e_95471, TX(6566), TX(13998), TX(13994)}; call(G.at12_4388, undefined, t236791, uint32_t(4)); }))))); }); (num(t236794) * num(({ Value t236793 = get(e_95471, NM(326), SITE(151532)); add(t236793, Value((0.7 * num(get(e_95471, NM(3658), SITE(151533)))))); }))); }); (t236797 * num(add(Value(0.15), ({ const Value t236795 = e_95471; ({ const Value t236796[] = {Value(335.0), Value(100.0)}; invoke(t236795, NM(395), SITE(151534), t236796, uint32_t(2)); }); })))); }) * 0.8); (t236798 * double(less(get(e_95471, NM(182), SITE(151535)), Value(1700.0), 0))); }));
}
// function 143791
Value w16539(const Call& c) { Globals& G = *now_; (void)c;     Value e_95567 = c[0]; 
return Value((({ Value t237455 = (equal(get(e_95567, NM(78), SITE(151853)), TX(35)) ? Value(({ Value t237446 = ({ const Value t237442 = e_95567; ({ const Value t237443[] = {TX(205), TX(1799)}; invoke(t237442, NM(53), SITE(151847), t237443, uint32_t(2)); }); }); (num(t237446) * num(({ const Value t237444 = e_95567; ({ const Value t237445[] = {Value(140.0), Value(225.0)}; invoke(t237444, NM(395), SITE(151848), t237445, uint32_t(2)); }); }))); })) : (equal(get(e_95567, NM(78), SITE(151852)), TX(653)) ? Value(({ Value t237451 = ({ const Value t237447 = e_95567; ({ const Value t237448[] = {TX(3327)}; invoke(t237447, NM(53), SITE(151849), t237448, uint32_t(1)); }); }); (num(t237451) * num(({ const Value t237449 = e_95567; ({ const Value t237450[] = {Value(170.0), Value(280.0)}; invoke(t237449, NM(395), SITE(151850), t237450, uint32_t(2)); }); }))); })) : (equal(get(e_95567, NM(78), SITE(151851)), TX(53)) ? ({ const Value t237452[] = {e_95567, TX(14015), TX(14016), TX(14022)}; call(G.at12_4388, undefined, t237452, uint32_t(4)); }) : ({ const Value t237453[] = {e_95567, TX(810), TX(1909), TX(7705), TX(6706)}; call(G.at12_4388, undefined, t237453, uint32_t(5)); })))); (num(t237455) * num(({ const Value t237454[] = {e_95567, Value(1.8), Value(4.0)}; call(G.airy_4393, undefined, t237454, uint32_t(3)); }))); }) * 0.7));
}
// function 143814
Value w16561(const Call& c) { Globals& G = *now_; (void)c;     Value e_95589 = c[0]; 
return Value((({ double t237666 = ({ double t237665 = ({ double t237662 = ({ Value t237660 = ({ Value t237658 = ({ const Value t237654 = e_95589; ({ const Value t237655[] = {Value(900.0)}; invoke(t237654, NM(197), SITE(151931), t237655, uint32_t(1)); }); }); add(t237658, Value((0.5 * num(({ const Value t237656 = e_95589; ({ const Value t237657[] = {TX(52)}; invoke(t237656, NM(53), SITE(151932), t237657, uint32_t(1)); }); }))))); }); (num(t237660) * num(({ const Value t237659[] = {e_95589, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_4389, undefined, t237659, uint32_t(4)); }))); }); (t237662 * num(({ const Value t237661[] = {get(e_95589, NM(104), SITE(151933)), Value(14.0), Value(19.0)}; call(G.up3_4386, undefined, t237661, uint32_t(3)); }))); }); (t237665 * num(((equal(get(e_95589, NM(78), SITE(151935)), TX(33)) || equal(get(e_95589, NM(78), SITE(151936)), TX(34))) ? Value(1.0) : ({ const Value t237663 = e_95589; ({ const Value t237664[] = {Value(125.0), Value(262.0)}; invoke(t237663, NM(395), SITE(151934), t237664, uint32_t(2)); }); })))); }); (t237666 * ((equal(get(e_95589, NM(1895), SITE(151937)), Value(6.0)) || equal(get(e_95589, NM(1895), SITE(151938)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 143890
Value w16626(const Call& c) { (void)c;     Value e_95657 = c[0]; 
return Value(1.0);
}
// function 144012
Value w16696(const Call& c) { (void)c;     Value e_95732 = c[0]; 
return Value((({ Value t238448 = ({ const Value t238444 = e_95732; ({ const Value t238445[] = {TX(199)}; invoke(t238444, NM(53), SITE(152329), t238445, uint32_t(1)); }); }); (num(t238448) * num(({ const Value t238446 = e_95732; ({ const Value t238447[] = {Value((-5.0)), Value(0.0)}; invoke(t238446, NM(377), SITE(152330), t238447, uint32_t(2)); }); }))); }) * 1.2));
}
// function 144019
Value w16703(const Call& c) { (void)c;     Value e_95739 = c[0]; 
return Value((({ Value t238486 = get(e_95739, NM(326), SITE(152348)); (num(t238486) * num(({ Value t238485 = ({ const Value t238481 = e_95739; ({ const Value t238482[] = {TX(88), TX(1903)}; invoke(t238481, NM(53), SITE(152349), t238482, uint32_t(2)); }); }); add(t238485, Value((0.4 * num(({ const Value t238483 = e_95739; ({ const Value t238484[] = {TX(1746)}; invoke(t238483, NM(53), SITE(152350), t238484, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// function 144067
Value w16747(const Call& c) { (void)c;     Value e_95783 = c[0]; 
return Value((({ double t238774 = ({ Value t238771 = ({ const Value t238767 = e_95783; ({ const Value t238768[] = {TX(14010), TX(2047)}; invoke(t238767, NM(53), SITE(152514), t238768, uint32_t(2)); }); }); (num(t238771) * num(({ const Value t238769 = e_95783; ({ const Value t238770[] = {Value((-2.0)), Value(3.0)}; invoke(t238769, NM(377), SITE(152515), t238770, uint32_t(2)); }); }))); }); (t238774 * num(add(Value(0.3), ({ const Value t238772 = e_95783; ({ const Value t238773[] = {Value(35.0), Value(200.0)}; invoke(t238772, NM(395), SITE(152516), t238773, uint32_t(2)); }); })))); }) * 1.4));
}
// home 144194
Value w16796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_95859 = c[0]; 
return ({ const Value t239208 = get(self, NM(86), SITE(152800)); ({ const Value t239209[] = {Value(function(w16797, "", 1, {r_95859, self}, 2))}; invoke(t239208, NM(355), SITE(152801), t239209, uint32_t(1)); }); });
}
// function 144407
Value w16823(const Call& c) { (void)c;   const Value r_95936 = c.fn->held_()[0]; const Value t_95938 = c.fn->held_()[1]; const double long5_95949 = num(c.fn->held_()[2]);  Value q2_95959 = c[0]; 
return Value((((!equal(q2_95959, r_95936) && ({ Value t239660 = get(q2_95959, NM(167), SITE(153250)); equal(t239660, get(r_95936, NM(167), SITE(153251))); })) && less(get(q2_95959, NM(115), SITE(153252)), Value(0.0), 2)) && ({ Value t239661 = get(q2_95959, NM(494), SITE(153253)); less(t239661, add(t_95938, Value(long5_95949)), 1); })));
}
// landOf2 144729
Value w16862(const Call& c) { Globals& G = *now_; (void)c;     Value l_96144 = c[0]; 
return (truthy(({ const Value t240237 = G.LANDS4_4425; ({ const Value t240238[] = {l_96144}; invoke(t240237, NM(277), SITE(153810), t240238, uint32_t(1)); }); })) ? l_96144 : ({ const Value t240236 = element(G.ALSO_4426, l_96144); truthy(t240236) ? t240236 : TX(35); }));
}
// function 144904
Value w16880(const Call& c) { (void)c;     Value v_96204 = c[0]; 
return Value((less(get(v_96204, NM(56), SITE(154027)), Value(10.0), 3) && less(get(v_96204, NM(56), SITE(154028)), Value(13.0), 2)));
}
// chain 145348
Value w16937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_96379 = get(get(self, NM(182), SITE(154678)), NM(1986), SITE(154679));
if (equal(c2_96379, get(self, NM(1986), SITE(154680)))) {
{
if (({ Value t241166 = get(self, NM(3721), SITE(154681)); !equal(t241166, get(self, NM(78), SITE(154682))); })) {
(void)({ const Value t241167 = self; invoke(t241167, NM(537), SITE(154683), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t241168 = c2_96379; set(self, NM(1986), t241168, SITE(154684)); t241168; });
(void)({ const Value t241169 = Value(object()); set(self, NM(289), t241169, SITE(154685)); t241169; });
for (Walk t241170(get(self, NM(1356), SITE(154686))); t241170.next();) { Value v_96385 = t241170.now();
(void)({ const Value t241171 = null; set(v_96385, NM(624), t241171, SITE(154687)); t241171; });
}
Value m3_96380 = get(self, NM(937), SITE(154688));
if (truthy(({ Value t241173; t241173 = ({ const Value t241174 = m3_96380; if (t241174.none()) goto L241172; get(t241174, NM(624), SITE(154689)); }); L241172: t241173; }))) {
{
(void)({ const bool t241175 = true; set(m3_96380, NM(2127), Value(t241175), SITE(154690)); t241175; });
(void)({ const Value t241180 = made(SHAPE(2328), {get(m3_96380, NM(135), SITE(154691)), ({ const Value t241176[] = {Value(({ Value t241178 = ({ Value t241177 = get(m3_96380, NM(53), SITE(154692)); add(t241177, get(self, NM(122), SITE(154693))); }); (num(t241178) - num(get(m3_96380, NM(3718), SITE(154694)))); })), Value(0.0), Value((num(get(({ Value t241179 = get(self, NM(3701), SITE(154695)); element(t241179, get(m3_96380, NM(135), SITE(154696))); }), NM(77), SITE(154697))) - 6.0))}; call(G.lim5_4420, undefined, t241176, uint32_t(3)); }), Value(true)}); set(self, NM(937), t241180, SITE(154698)); t241180; });
}
}

(void)({ const Value t241181 = f16938(Value(0.0), c2_96379); set(self, NM(922), t241181, SITE(154699)); t241181; });
Value top2_96384 = ({ const Value t241182 = c2_96379; invoke(t241182, NM(3630), SITE(154700), nullptr, uint32_t(0)); });
(void)({ const double t241183 = (-10.0); set(get(top2_96384, NM(3631), SITE(154701)), NM(495), Value(t241183), SITE(154702)); t241183; });
(void)({ const double t241184 = 8.0; set(get(top2_96384, NM(655), SITE(154703)), NM(495), Value(t241184), SITE(154704)); t241184; });
(void)({ const double t241185 = 8.0; set(get(top2_96384, NM(1859), SITE(154705)), NM(495), Value(t241185), SITE(154706)); t241185; });
(void)({ const double t241186 = 0.004; set(get(top2_96384, NM(3632), SITE(154707)), NM(495), Value(t241186), SITE(154708)); t241186; });
(void)({ const double t241187 = 0.2; set(get(top2_96384, NM(3633), SITE(154709)), NM(495), Value(t241187), SITE(154710)); t241187; });
(void)({ const Value t241188 = f16939(TX(13989), Value(16000.0), undefined, c2_96379); set(self, NM(284), t241188, SITE(154711)); t241188; });
(void)({ const Value t241189 = get(self, NM(284), SITE(154712)); ({ const Value t241190[] = {top2_96384}; invoke(t241189, NM(3629), SITE(154713), t241190, uint32_t(1)); }); });
(void)({ const Value t241191 = top2_96384; ({ const Value t241192[] = {get(self, NM(922), SITE(154714))}; invoke(t241191, NM(3629), SITE(154715), t241192, uint32_t(1)); }); });
(void)({ const Value t241193 = get(self, NM(922), SITE(154716)); ({ const Value t241194[] = {get(c2_96379, NM(3627), SITE(154717))}; invoke(t241193, NM(3629), SITE(154718), t241194, uint32_t(1)); }); });
(void)({ const Value t241195 = f16938(Value(1.0), c2_96379); set(self, NM(2147), t241195, SITE(154719)); t241195; });
(void)({ const Value t241196 = get(self, NM(2147), SITE(154720)); ({ const Value t241197[] = {get(self, NM(284), SITE(154721))}; invoke(t241196, NM(3629), SITE(154722), t241197, uint32_t(1)); }); });
(void)({ const Value t241198 = f16938(Value(1.0), c2_96379); set(self, NM(784), t241198, SITE(154723)); t241198; });
(void)({ const Value t241199 = f16939(TX(14109), Value(560.0), Value(2.4), c2_96379); set(self, NM(3722), t241199, SITE(154724)); t241199; });
(void)({ const double t241200 = 5.0; set(get(get(self, NM(3722), SITE(154725)), NM(624), SITE(154726)), NM(495), Value(t241200), SITE(154727)); t241200; });
(void)({ const Value t241201 = f16939(TX(14109), Value(2700.0), Value(2.0), c2_96379); set(self, NM(3723), t241201, SITE(154728)); t241201; });
(void)({ const double t241202 = 7.0; set(get(get(self, NM(3723), SITE(154729)), NM(624), SITE(154730)), NM(495), Value(t241202), SITE(154731)); t241202; });
(void)({ const Value t241203 = f16939(TX(14110), Value(8000.0), Value(1.6), c2_96379); set(self, NM(3724), t241203, SITE(154732)); t241203; });
(void)({ const Value t241204 = f16938(Value(0.16), c2_96379); set(self, NM(3725), t241204, SITE(154733)); t241204; });
(void)({ const Value t241205 = f16939(TX(13990), Value(300.0), Value(0.8), c2_96379); set(self, NM(3726), t241205, SITE(154734)); t241205; });
(void)({ const Value t241206 = f16939(TX(13990), Value(240.0), undefined, c2_96379); set(self, NM(3727), t241206, SITE(154735)); t241206; });
(void)({ const Value t241208 = ({ const Value t241207 = c2_96379; invoke(t241207, NM(3728), SITE(154736), nullptr, uint32_t(0)); }); set(self, NM(1305), t241208, SITE(154737)); t241208; });
(void)({ const Value t241209 = f16939(TX(14109), Value(1300.0), Value(0.9), c2_96379); set(self, NM(3729), t241209, SITE(154738)); t241209; });
(void)({ const Value t241210 = f16939(TX(13989), Value(4500.0), Value(0.8), c2_96379); set(self, NM(3730), t241210, SITE(154739)); t241210; });
(void)({ const Value t241211 = f16939(TX(13989), Value(5200.0), undefined, c2_96379); set(self, NM(3731), t241211, SITE(154740)); t241211; });
(void)({ const Value t241212 = f16938(Value(1.0), c2_96379); set(self, NM(1054), t241212, SITE(154741)); t241212; });
(void)({ const Value t241213 = f16938(Value(0.0), c2_96379); set(self, NM(371), t241213, SITE(154742)); t241213; });
(void)({ const Value t241214 = f16938(Value(0.16), c2_96379); set(self, NM(3672), t241214, SITE(154743)); t241214; });
(void)({ const Value t241215 = get(self, NM(784), SITE(154744)); ({ const Value t241216[] = {get(self, NM(3726), SITE(154745))}; invoke(t241215, NM(3629), SITE(154746), t241216, uint32_t(1)); }); });
(void)({ const Value t241217 = get(self, NM(3726), SITE(154747)); ({ const Value t241218[] = {get(self, NM(1305), SITE(154748))}; invoke(t241217, NM(3629), SITE(154749), t241218, uint32_t(1)); }); });
(void)({ const Value t241219 = get(self, NM(1305), SITE(154750)); ({ const Value t241220[] = {get(self, NM(3727), SITE(154751))}; invoke(t241219, NM(3629), SITE(154752), t241220, uint32_t(1)); }); });
(void)({ const Value t241221 = get(self, NM(3727), SITE(154753)); ({ const Value t241222[] = {get(self, NM(3722), SITE(154754))}; invoke(t241221, NM(3629), SITE(154755), t241222, uint32_t(1)); }); });
(void)({ const Value t241223 = get(self, NM(3722), SITE(154756)); ({ const Value t241224[] = {get(self, NM(3729), SITE(154757))}; invoke(t241223, NM(3629), SITE(154758), t241224, uint32_t(1)); }); });
(void)({ const Value t241225 = get(self, NM(3729), SITE(154759)); ({ const Value t241226[] = {get(self, NM(3723), SITE(154760))}; invoke(t241225, NM(3629), SITE(154761), t241226, uint32_t(1)); }); });
(void)({ const Value t241227 = get(self, NM(3723), SITE(154762)); ({ const Value t241228[] = {get(self, NM(3730), SITE(154763))}; invoke(t241227, NM(3629), SITE(154764), t241228, uint32_t(1)); }); });
(void)({ const Value t241229 = get(self, NM(3730), SITE(154765)); ({ const Value t241230[] = {get(self, NM(3731), SITE(154766))}; invoke(t241229, NM(3629), SITE(154767), t241230, uint32_t(1)); }); });
(void)({ const Value t241231 = get(self, NM(3731), SITE(154768)); ({ const Value t241232[] = {get(self, NM(1054), SITE(154769))}; invoke(t241231, NM(3629), SITE(154770), t241232, uint32_t(1)); }); });
(void)({ const Value t241233 = get(self, NM(3729), SITE(154771)); ({ const Value t241234[] = {get(self, NM(3724), SITE(154772))}; invoke(t241233, NM(3629), SITE(154773), t241234, uint32_t(1)); }); });
(void)({ const Value t241235 = get(self, NM(3724), SITE(154774)); ({ const Value t241236[] = {get(self, NM(3725), SITE(154775))}; invoke(t241235, NM(3629), SITE(154776), t241236, uint32_t(1)); }); });
(void)({ const Value t241237 = get(self, NM(3725), SITE(154777)); ({ const Value t241238[] = {get(self, NM(1054), SITE(154778))}; invoke(t241237, NM(3629), SITE(154779), t241238, uint32_t(1)); }); });
(void)({ const Value t241239 = get(self, NM(1054), SITE(154780)); ({ const Value t241240[] = {get(self, NM(371), SITE(154781))}; invoke(t241239, NM(3629), SITE(154782), t241240, uint32_t(1)); }); });
(void)({ const Value t241241 = get(self, NM(371), SITE(154783)); ({ const Value t241242[] = {get(self, NM(284), SITE(154784))}; invoke(t241241, NM(3629), SITE(154785), t241242, uint32_t(1)); }); });
for (Walk t241243(G.ABOVE_4429); t241243.next();) { const Value t241244 = listOf(t241243.now()); Value s2_96394 = element(t241244, 0.0); Value g_96395 = element(t241244, 1.0); Value side7_96396 = element(t241244, 2.0); Value dull_96397 = element(t241244, 3.0);
{
Value d_96398 = f16940(s2_96394, c2_96379); Value l_96399 = f16939(TX(13989), dull_96397, undefined, c2_96379); Value e_96400 = f16938(g_96395, c2_96379);
(void)({ const Value t241245 = get(self, NM(3731), SITE(154786)); ({ const Value t241246[] = {d_96398}; invoke(t241245, NM(3629), SITE(154787), t241246, uint32_t(1)); }); });
(void)({ const Value t241247 = d_96398; ({ const Value t241248[] = {l_96399}; invoke(t241247, NM(3629), SITE(154788), t241248, uint32_t(1)); }); });
(void)({ const Value t241249 = l_96399; ({ const Value t241250[] = {e_96400}; invoke(t241249, NM(3629), SITE(154789), t241250, uint32_t(1)); }); });
Value end_96401 = e_96400;
if (truthy(get(c2_96379, NM(3647), SITE(154790)))) {
{
(void)(end_96401 = ({ const Value t241251 = c2_96379; invoke(t241251, NM(3647), SITE(154791), nullptr, uint32_t(0)); }));
(void)({ const Value t241252 = side7_96396; set(get(end_96401, NM(738), SITE(154792)), NM(495), t241252, SITE(154793)); t241252; });
(void)({ const Value t241253 = e_96400; ({ const Value t241254[] = {end_96401}; invoke(t241253, NM(3629), SITE(154794), t241254, uint32_t(1)); }); });
}
}
(void)({ const Value t241255 = end_96401; ({ const Value t241256[] = {get(self, NM(3672), SITE(154795))}; invoke(t241255, NM(3629), SITE(154796), t241256, uint32_t(1)); }); });
}
}
(void)({ const Value t241257 = get(self, NM(3672), SITE(154797)); ({ const Value t241258[] = {get(self, NM(1054), SITE(154798))}; invoke(t241257, NM(3629), SITE(154799), t241258, uint32_t(1)); }); });
(void)({ const Value t241259 = self; invoke(t241259, NM(537), SITE(154800), nullptr, uint32_t(0)); });
return undefined;
}
// lim6 145878
Value w16977(const Call& c) { (void)c;     Value v_96632 = c[0]; Value a2_96633 = c[1]; Value b_96634 = c[2]; 
return Value(Jmax(num(a2_96633), Jmin(num(b_96634), num(v_96632))));
}
// function 146492
Value w17112(const Call& c) { (void)c;     Value x_97003 = c[0]; 
return Value(!equal(x_97003, ({ 0.0; undefined; })));
}
// nm 147142
double f17154(Value kw_97260, Value r_97261) { 
return (((num(kw_97260) * 30000.0) / M_PI) / num(r_97261));
}
// skin 148380
Value w17280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_97993 = c[0]; Value y12_97994 = c[1]; 
Value K_97995 = get(self, NM(986), SITE(158667)); const Value t245802 = K_97995; needObject(t245802); Value c2_97996 = get(t245802, NM(128), SITE(158668)); Value box10_97997 = get(t245802, NM(82), SITE(158669)); Value right_97998 = get(t245802, NM(300), SITE(158670)); Value s2_97999 = get(t245802, NM(77), SITE(158671)); Value k_98000 = get(t245802, NM(135), SITE(158672)); Value S37_98001 = get(t245802, NM(1743), SITE(158673)); Value here3_98002 = get(t245802, NM(120), SITE(158674));
if ((!truthy(get(S37_98001, NM(483), SITE(158675))) || less(get(here3_98002, NM(2902), SITE(158676)), Value(0.5), 1))) {
return undefined;
}
Value at14_98003 = listed({({ const Value t245803 = get(self, NM(337), SITE(158677)); !t245803.none() ? t245803 : add(y02_97993, Value(14.0)); }), ({ const Value t245804 = get(self, NM(197), SITE(158678)); !t245804.none() ? t245804 : add(y02_97993, Value(60.0)); })}); double a2_98006 = (num(s2_97999) - (({ Value t245805 = get(box10_97997, NM(4), SITE(158679)); (num(t245805) * num(get(K_97995, NM(53), SITE(158680)))); }) / num(k_98000))); double b_98007 = (a2_98006 + (num(get(box10_97997, NM(4), SITE(158681))) / num(k_98000))); double n0_98008 = std::floor((a2_98006 / 50.0)); double n1_98009 = std::floor((b_98007 / 50.0)); bool old3_98010 = equal(get(S37_98001, NM(483), SITE(158682)), TX(458)); double thin2_98011 = (1.0 - (num(({ const Value t245806[] = {get(K_97995, NM(167), SITE(158683)), Value(25.0), Value(70.0)}; call(G.ease_223, undefined, t245806, uint32_t(3)); })) * (old3_98010 ? 0.3 : 0.6))); Value by3_98012 = construct(global(NM(396), SITE(158684)), nullptr, uint32_t(0));
if (old3_98010) {
{
(void)({ const Value t245811 = ({ const Value t245807[] = {({ const Value t245808[] = {get(self, NM(1303), SITE(158685)), ({ const Value t245809 = self; ({ const Value t245810[] = {get(S37_98001, NM(651), SITE(158686))}; invoke(t245809, NM(3771), SITE(158687), t245810, uint32_t(1)); }); }), Value(0.92)}; call(G.mixc2_1626, undefined, t245808, uint32_t(3)); })}; call(G.css2_1625, undefined, t245807, uint32_t(1)); }); set(c2_97996, NM(25), t245811, SITE(158688)); t245811; });
(void)({ const Value t245812 = c2_97996; ({ const Value t245813[] = {get(box10_97997, NM(7), SITE(158689)), f17282(Value(3.25), at14_98003, y02_97993, y12_97994), get(box10_97997, NM(4), SITE(158690)), Value((num(y12_97994) - num(f17282(Value(3.25), at14_98003, y02_97993, y12_97994))))}; invoke(t245812, NM(44), SITE(158691), t245813, uint32_t(4)); }); });
}
}
{ double n3_98015 = n0_98008;
for (; (n3_98015 <= n1_98009); (n3_98015 = (n3_98015 + 1.0))) {
for (Walk t245815(({ const Value t245816 = self; ({ const Value t245817[] = {Value(n3_98015), S37_98001}; invoke(t245816, NM(195), SITE(158692), t245817, uint32_t(2)); }); })); t245815.next();) { Value q2_98016 = t245815.now();
{
if (truthy(({ const Value t245824 = ({ const Value t245821 = ({ const Value t245820 = ({ const Value t245819 = ({ const Value t245818 = get(q2_98016, NM(128), SITE(158693)); !truthy(t245818) ? t245818 : Value(less(element(element(get(q2_98016, NM(221), SITE(158694)), 0.0), 1.0), Value(0.0), 1)); }); !truthy(t245819) ? t245819 : Value(!old3_98010); }); !truthy(t245820) ? t245820 : Value(!truthy(get(S37_98001, NM(249), SITE(158695)))); }); truthy(t245821) ? t245821 : get(q2_98016, NM(1698), SITE(158696)); }); truthy(t245824) ? t245824 : ({ const Value t245823 = ({ const Value t245822 = get(q2_98016, NM(183), SITE(158697)); !truthy(t245822) ? t245822 : Value(old3_98010); }); !truthy(t245823) ? t245823 : Value(((num(get(q2_98016, NM(4), SITE(158698))) * num(k_98000)) < 0.9)); }); }))) {
continue;
}
if (truthy(({ const Value t245827 = ({ const Value t245826 = ({ const bool t245825 = old3_98010; !t245825 ? Value(t245825) : get(q2_98016, NM(221), SITE(158699)); }); !truthy(t245826) ? t245826 : get(q2_98016, NM(181), SITE(158700)); }); !truthy(t245827) ? t245827 : Value(!truthy(get(q2_98016, NM(855), SITE(158701)))); }))) {
{
(void)({ const double t245828 = 1.0; set(q2_98016, NM(855), Value(t245828), SITE(158702)); t245828; });
(void)({ const Value t245831 = ({ const Value t245829 = get(q2_98016, NM(181), SITE(158703)); ({ const Value t245830[] = {Value(function(w17283, "", 1, {}, 2))}; invoke(t245829, NM(16), SITE(158704), t245830, uint32_t(1)); }); }); set(q2_98016, NM(181), t245831, SITE(158705)); t245831; });
}
}
Value id_98017 = ({ const Value t245833 = q2_98016; Value t245832 = get(t245833, NM(49), SITE(158706)); if (!truthy(t245832)) { t245832 = ({ Value t245842 = ({ Value t245840 = ({ const Value t245839 = ({ const Value t245837 = ({ const Value t245836 = get(q2_98016, NM(128), SITE(158708)); truthy(t245836) ? t245836 : ({ const Value t245834 = get(q2_98016, NM(181), SITE(158709)); ({ const Value t245835[] = {Value(function(w17284, "", 1, {}, 2))}; invoke(t245834, NM(16), SITE(158710), t245835, uint32_t(1)); }); }); }); ({ const Value t245838[] = {get(global(NM(14), SITE(158711)), NM(15), SITE(158712))}; invoke(t245837, NM(16), SITE(158713), t245838, uint32_t(1)); }); }); invoke(t245839, NM(17), SITE(158714), nullptr, uint32_t(0)); }); add(t245840, Value(!!truthy(get(q2_98016, NM(128), SITE(158715))))); }); add(t245842, ({ const Value t245841 = get(q2_98016, NM(108), SITE(158716)); truthy(t245841) ? t245841 : TX(2); })); }); set(t245833, NM(49), t245832, SITE(158707)); } t245832; });
Value l_98018 = ({ const Value t245843 = by3_98012; ({ const Value t245844[] = {id_98017}; invoke(t245843, NM(176), SITE(158717), t245844, uint32_t(1)); }); });
if (!truthy(l_98018)) {
(void)({ const Value t245845 = by3_98012; ({ const Value t245846[] = {id_98017, (l_98018 = made(SHAPE(2390), {get(q2_98016, NM(181), SITE(158718)), get(q2_98016, NM(128), SITE(158719)), Value(array()), ({ const Value t245847 = get(q2_98016, NM(108), SITE(158720)); truthy(t245847) ? t245847 : Value(0.0); })}))}; invoke(t245845, NM(179), SITE(158721), t245846, uint32_t(2)); }); });
}
(void)({ const Value t245848 = get(l_98018, NM(183), SITE(158722)); ({ const Value t245849[] = {q2_98016}; invoke(t245848, NM(2), SITE(158723), t245849, uint32_t(1)); }); });
}
}
} }
for (Walk t245850((old3_98010 ? ({ const Value t245854 = ({ Arr* t245852 = array(1); spread(t245852, ({ const Value t245853 = by3_98012; invoke(t245853, NM(1294), SITE(158727), nullptr, uint32_t(0)); })); Value{t245852}; }); ({ const Value t245855[] = {Value(function(w17285, "", 2, {}, 2))}; invoke(t245854, NM(67), SITE(158728), t245855, uint32_t(1)); }); }) : ({ const Value t245856 = by3_98012; invoke(t245856, NM(1294), SITE(158729), nullptr, uint32_t(0)); }))); t245850.next();) { const Value t245851 = t245850.now(); needObject(t245851); Value f3_98023 = get(t245851, NM(181), SITE(158724)); Value l_98024 = get(t245851, NM(183), SITE(158725)); Value own8_98025 = get(t245851, NM(128), SITE(158726));
{
(void)({ const Value t245867 = (truthy(own8_98025) ? ({ const Value t245857[] = {({ const Value t245858[] = {get(self, NM(1303), SITE(158730)), ({ const Value t245859[] = {({ const Value t245860 = get(K_97995, NM(171), SITE(158731)); ({ const Value t245861[] = {own8_98025}; invoke(t245860, NM(267), SITE(158732), t245861, uint32_t(1)); }); }), own8_98025, Value((0.2 * num(get(K_97995, NM(204), SITE(158733)))))}; call(G.mixc2_1626, undefined, t245859, uint32_t(3)); }), Value(((old3_98010 ? 0.94 : 0.8) * thin2_98011))}; call(G.mixc2_1626, undefined, t245858, uint32_t(3)); })}; call(G.css2_1625, undefined, t245857, uint32_t(1)); }) : ({ const Value t245862[] = {({ const Value t245863[] = {get(self, NM(1303), SITE(158734)), ({ const Value t245864 = get(self, NM(1303), SITE(158735)); ({ const Value t245865[] = {Value(function(w17286, "", 2, {f3_98023}, 2))}; invoke(t245864, NM(16), SITE(158736), t245865, uint32_t(1)); }); }), Value((thin2_98011 * (truthy(({ const Value t245866 = get(element(l_98024, 0.0), NM(221), SITE(158737)); !truthy(t245866) ? t245866 : Value(!old3_98010); })) ? 0.7 : 1.0)))}; call(G.mixc2_1626, undefined, t245863, uint32_t(3)); })}; call(G.css2_1625, undefined, t245862, uint32_t(1)); })); set(c2_97996, NM(25), t245867, SITE(158738)); t245867; });
(void)({ const Value t245868 = c2_97996; invoke(t245868, NM(159), SITE(158739), nullptr, uint32_t(0)); });
for (Walk t245869(l_98024); t245869.next();) { Value q2_98028 = t245869.now();
{
if (truthy(get(q2_98028, NM(221), SITE(158740)))) {
{
if ((less(f17281(element(element(get(q2_98028, NM(221), SITE(158741)), 0.0), 0.0), box10_97997, K_97995, s2_97999, k_98000), right_97998, 1) || ({ Value t245870 = f17281(element(element(get(q2_98028, NM(221), SITE(158742)), 2.0), 0.0), box10_97997, K_97995, s2_97999, k_98000); less(t245870, get(box10_97997, NM(7), SITE(158743)), 0); }))) {
continue;
}
if (equal(lengthOf(get(q2_98028, NM(221), SITE(158744)), SITE(158745)), Value(4.0))) {
{
const Value t245871 = listOf(get(q2_98028, NM(221), SITE(158746))); Value e_98029 = element(t245871, 0.0); Value g_98030 = element(t245871, 1.0); Value h4_98031 = element(t245871, 2.0); Value u_98032 = element(t245871, 3.0);
(void)({ const Value t245872[] = {c2_97996, f17281(element(e_98029, 0.0), box10_97997, K_97995, s2_97999, k_98000), f17282(element(e_98029, 1.0), at14_98003, y02_97993, y12_97994), f17281(element(g_98030, 0.0), box10_97997, K_97995, s2_97999, k_98000), f17282(element(g_98030, 1.0), at14_98003, y02_97993, y12_97994), f17281(element(h4_98031, 0.0), box10_97997, K_97995, s2_97999, k_98000), f17282(element(h4_98031, 1.0), at14_98003, y02_97993, y12_97994), f17281(element(u_98032, 0.0), box10_97997, K_97995, s2_97999, k_98000), f17282(element(u_98032, 1.0), at14_98003, y02_97993, y12_97994)}; call(G.four2_4488, undefined, t245872, uint32_t(9)); });
continue;
}
}
(void)({ const Value t245873 = get(q2_98028, NM(221), SITE(158747)); ({ const Value t245874[] = {Value(function(w17287, "", 2, {c2_97996, box10_97997, K_97995, s2_97999, k_98000, at14_98003, y02_97993, y12_97994}, 2))}; invoke(t245873, NM(21), SITE(158748), t245874, uint32_t(1)); }); });
(void)({ const Value t245875 = c2_97996; invoke(t245875, NM(164), SITE(158749), nullptr, uint32_t(0)); });
}
} else {
{ double i_98035 = 1.0;
for (; ({ double t245877 = i_98035; less(Value(t245877), lengthOf(get(q2_98028, NM(183), SITE(158750)), SITE(158751)), 0); }); (i_98035 = (i_98035 + 1.0))) {
{
Value u_98036 = ({ Value t245878 = get(q2_98028, NM(183), SITE(158752)); element(t245878, (i_98035 - 1.0)); }); Value v_98037 = ({ Value t245879 = get(q2_98028, NM(183), SITE(158753)); element(t245879, i_98035); }); Value x02_98038 = f17281(element(u_98036, 0.0), box10_97997, K_97995, s2_97999, k_98000); Value x12_98039 = f17281(element(v_98037, 0.0), box10_97997, K_97995, s2_97999, k_98000);
if ((less(Value(Jmin(num(x02_98038), num(x12_98039))), right_97998, 1) || less(Value(Jmax(num(x02_98038), num(x12_98039))), get(box10_97997, NM(7), SITE(158754)), 0))) {
continue;
}
bool up6_98040 = ({ double t245882 = std::fabs(({ Value t245880 = element(v_98037, 1.0); (num(t245880) - num(element(u_98036, 1.0))); })); (t245882 > std::fabs(({ Value t245881 = element(v_98037, 0.0); (num(t245881) - num(element(u_98036, 0.0))); }))); }); double w_98041 = (up6_98040 ? (Jmax(1.0, (num(get(q2_98028, NM(4), SITE(158755))) * num(k_98000))) / 2.0) : (Jmax(1.0, ((num(get(q2_98028, NM(4), SITE(158756))) * num(k_98000)) * 0.5)) / 2.0)); Value y2_98042 = (less(element(u_98036, 1.0), Value((-6.9)), 2) ? y02_97993 : f17282(element(u_98036, 1.0), at14_98003, y02_97993, y12_97994)); Value y3_98043 = ((less(element(v_98037, 1.0), Value(3.2), 3) && !old3_98010) ? y12_97994 : f17282(element(v_98037, 1.0), at14_98003, y02_97993, y12_97994));
if (up6_98040) {
(void)({ const Value t245883[] = {c2_97996, Value((num(x02_98038) - w_98041)), y2_98042, add(x02_98038, Value(w_98041)), y2_98042, add(x12_98039, Value(w_98041)), y3_98043, Value((num(x12_98039) - w_98041)), y3_98043}; call(G.four2_4488, undefined, t245883, uint32_t(9)); });
} else {
(void)({ const Value t245884[] = {c2_97996, x02_98038, Value((num(y2_98042) - w_98041)), x12_98039, Value((num(y3_98043) - w_98041)), x12_98039, add(y3_98043, Value(w_98041)), x02_98038, add(y2_98042, Value(w_98041))}; call(G.four2_4488, undefined, t245884, uint32_t(9)); });
}
}
} }
}
}
}
(void)({ const Value t245885 = c2_97996; invoke(t245885, NM(161), SITE(158757), nullptr, uint32_t(0)); });
}
}
if (truthy(get(S37_98001, NM(249), SITE(158758)))) {
{
Value y_98044 = f17282(Value(3.25), at14_98003, y02_97993, y12_97994); double t_98045 = Jmax(2.0, (0.09 * num(k_98000))); Value q2_98046 = listed({Value(186.0), Value(150.0), Value(54.0)});
(void)({ const Value t245889 = ({ const Value t245886[] = {({ const Value t245887 = get(K_97995, NM(171), SITE(158759)); ({ const Value t245888[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; invoke(t245887, NM(267), SITE(158760), t245888, uint32_t(1)); }); })}; call(G.css2_1625, undefined, t245886, uint32_t(1)); }); set(c2_97996, NM(25), t245889, SITE(158761)); t245889; });
(void)({ const Value t245890 = c2_97996; ({ const Value t245891[] = {get(box10_97997, NM(7), SITE(158762)), y_98044, get(box10_97997, NM(4), SITE(158763)), Value((num(y12_97994) - num(y_98044)))}; invoke(t245890, NM(44), SITE(158764), t245891, uint32_t(4)); }); });
(void)({ const Value t245896 = ({ const Value t245892[] = {({ const Value t245893[] = {({ const Value t245894 = get(K_97995, NM(171), SITE(158765)); ({ const Value t245895[] = {q2_98046}; invoke(t245894, NM(267), SITE(158766), t245895, uint32_t(1)); }); }), q2_98046, Value((0.2 * num(get(K_97995, NM(204), SITE(158767)))))}; call(G.mixc2_1626, undefined, t245893, uint32_t(3)); })}; call(G.css2_1625, undefined, t245892, uint32_t(1)); }); set(c2_97996, NM(25), t245896, SITE(158768)); t245896; });
(void)({ const Value t245897 = c2_97996; ({ const Value t245898[] = {get(box10_97997, NM(7), SITE(158769)), y_98044, get(box10_97997, NM(4), SITE(158770)), Value(t_98045)}; invoke(t245897, NM(44), SITE(158771), t245898, uint32_t(4)); }); });
(void)({ const Value t245903 = ({ const Value t245899[] = {({ const Value t245900 = get(K_97995, NM(171), SITE(158772)); ({ const Value t245901[] = {({ const Value t245902[] = {q2_98046, Value(0.55)}; call(G.dim11_4486, undefined, t245902, uint32_t(2)); })}; invoke(t245900, NM(267), SITE(158773), t245901, uint32_t(1)); }); })}; call(G.css2_1625, undefined, t245899, uint32_t(1)); }); set(c2_97996, NM(25), t245903, SITE(158774)); t245903; });
(void)({ const Value t245904 = c2_97996; ({ const Value t245905[] = {get(box10_97997, NM(7), SITE(158775)), add(y_98044, Value(t_98045)), get(box10_97997, NM(4), SITE(158776)), Value((t_98045 * 0.7))}; invoke(t245904, NM(44), SITE(158777), t245905, uint32_t(4)); }); });
}
}
return undefined;
}
// P14 148493
Value f17298(Value q2_98097, Value y_98098, Value finish2_98054, double m3_98074, double foot8_98073, Value box10_98058, Value K_98056, Value s2_98060, Value k_98055) { 
return listed({({ Value t246028 = f17292(finish2_98054, box10_98058, K_98056, s2_98060, k_98055); add(t246028, Value((num(q2_98097) * m3_98074))); }), Value((foot8_98073 - (num(y_98098) * m3_98074)))});
}
// cut 149546
Value w17394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(922), SITE(160212)))) {
(void)({ const Value t247258 = get(self, NM(871), SITE(160213)); ({ const Value t247259[] = {get(self, NM(922), SITE(160214))}; invoke(t247258, NM(75), SITE(160215), t247259, uint32_t(1)); }); });
}
return undefined;
}
// draw 149897
Value w17423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98626 = c[0]; 
(void)({ const Value t247877 = get(self, NM(77), SITE(161035)); ({ const Value t247878[] = {Value(!truthy(({ const Value t247882 = get(self, NM(1698), SITE(161036)); !truthy(t247882) ? t247882 : ({ Value t247880; t247880 = ({ const Value t247881 = get(self, NM(1472), SITE(161037)); if (t247881.none()) goto L247879; get(t247881, NM(524), SITE(161038)); }); L247879: t247880; }); })))}; invoke(t247877, NM(2411), SITE(161039), t247878, uint32_t(1)); }); });
{ Finally fin_247883([&] {
(void)({ const Value t247884 = get(self, NM(77), SITE(161040)); invoke(t247884, NM(75), SITE(161041), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t247885 = self; ({ const Value t247886[] = {t_98626}; invoke(t247885, NM(267), SITE(161042), t247886, uint32_t(1)); }); });
}
}
return undefined;
}
// put6 150078
Value f17447(Value x03_98766, double x12_98767, double y2_98768, Value L3_98769_p, Value soft9_98651, Value x_98628, Box* pour_98667, Box* fuel2_98668, Box* level2_98670) { Box* L3_98769 = box(L3_98769_p); 
(void)(L3_98769->v = ({ const Value t248366 = L3_98769->v; ({ const Value t248367[] = {Value(function(w17448, "", 1, {}, 2))}; invoke(t248366, NM(52), SITE(161621), t248367, uint32_t(1)); }); }));

while ((less(lengthOf(L3_98769->v, SITE(161622)), Value(1.0), 1) && ({ Value t248368 = f17449(L3_98769, x_98628); less(t248368, Value((x12_98767 - num(x03_98766))), 1); }))) {
{
Box* k_98777 = box(Value(0.0));
(void)({ const Value t248369 = L3_98769->v; ({ const Value t248370[] = {Value(function(w17451, "", 2, {Value(reinterpret_cast<uint64_t>(L3_98769), 0), Value(reinterpret_cast<uint64_t>(k_98777), 0)}, 2))}; invoke(t248369, NM(21), SITE(161623), t248370, uint32_t(1)); }); });
(void)({ const Value t248371 = L3_98769->v; ({ const Value t248372[] = {k_98777->v, Value(1.0)}; invoke(t248371, NM(318), SITE(161624), t248372, uint32_t(2)); }); });
}
}
if (({ Value t248373 = f17449(L3_98769, x_98628); less(t248373, Value((x12_98767 - num(x03_98766))), 1); })) {
return undefined;
}
double n3_98771 = (num(lengthOf(L3_98769->v, SITE(161625))) - 1.0); double gap3_98772 = ((n3_98771 > 0.0) ? (({ double t248376 = (x12_98767 - num(x03_98766)); (t248376 - num(({ const Value t248374 = L3_98769->v; ({ const Value t248375[] = {Value(function(w17452, "", 2, {x_98628}, 2)), Value(0.0)}; invoke(t248374, NM(498), SITE(161626), t248375, uint32_t(2)); }); }))); }) / n3_98771) : 0.0);
Box* X_98773 = box(x03_98766);
(void)({ const Value t248377 = L3_98769->v; ({ const Value t248378[] = {Value(function(w17453, "", 2, {soft9_98651, x_98628, Value(n3_98771), Value(x12_98767), Value(y2_98768), Value(reinterpret_cast<uint64_t>(X_98773), 0), Value(reinterpret_cast<uint64_t>(pour_98667), 0), Value(reinterpret_cast<uint64_t>(fuel2_98668), 0), Value(reinterpret_cast<uint64_t>(level2_98670), 0), Value(reinterpret_cast<uint64_t>(L3_98769), 0), Value(gap3_98772)}, 2))}; invoke(t248377, NM(21), SITE(161627), t248378, uint32_t(1)); }); });
return undefined;
}
// beat3 150743
Value w17525(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_98990 = c[0]; 
return Value((Jmod((num(get(self, NM(828), SITE(162187))) * num(f3_98990)), 1.0) < 0.5));
}
// monthOf 150945
Value w17533(const Call& c) { Globals& G = *now_; (void)c;     Value week2_99023 = c[0]; 
return Value(Jmin(11.0, std::floor(((num(({ const Value t249151[] = {week2_99023}; call(G.yearDay_4562, undefined, t249151, uint32_t(1)); })) - 1.0) / 30.44))));
}
// then 151780
Value w17642(const Call& c) { (void)c;     Value x_99125 = c[0]; Value k_99126 = c[1]; 
return (equal(k_99126, TX(2453)) ? listed({listed({TX(2), TX(14776)})}) : (equal(k_99126, TX(2451)) ? listed({listed({TX(2), TX(14777)})}) : (equal(k_99126, TX(3159)) ? listed({listed({TX(2), TX(14778)})}) : listed({listed({TX(2), TX(14779)})}))));
}
// ask 151959
Value w17703(const Call& c) { (void)c;      
return listed({TX(14969), listed({listed({TX(2957), TX(14970), TX(14971)}), listed({TX(2956), TX(14972), TX(14973)}), listed({TX(2397), TX(14974), TX(14975)}), listed({TX(2776), TX(14976), TX(14977)})})});
}
// act 152110
Value w17738(const Call& c) { (void)c;     Value x_99216 = c[0]; Value k_99217 = c[1]; Value D9_99218 = c[2]; 
(void)({ Value t249284 = get(get(x_99216, NM(77), SITE(162462)), NM(1978), SITE(162463)); ({ const Value t249283 = (equal(k_99217, TX(2140)) ? TX(2957) : TX(2958)); set(t249284, NM(75), t249283, SITE(162464)); t249283; }); });
if (equal(k_99217, TX(2140))) {
{
(void)({ const double t249285 = 1.0; set(get(x_99216, NM(181), SITE(162465)), NM(257), Value(t249285), SITE(162466)); t249285; });
(void)({ const Value t249286 = D9_99218; ({ const Value t249287[] = {get(x_99216, NM(77), SITE(162467))}; invoke(t249286, NM(2499), SITE(162468), t249287, uint32_t(1)); }); });
}
}
return undefined;
}
// none 152149
Value w17748(const Call& c) { Globals& G = *now_; (void)c;     Value x_99232 = c[0]; Value D9_99233 = c[1]; 
Value was_99234 = ({ const Value t249300[] = {x_99232}; call(G.moved_4576, undefined, t249300, uint32_t(1)); });
if (!truthy(get(get(get(x_99232, NM(77), SITE(162491)), NM(1978), SITE(162492)), NM(75), SITE(162493)))) {
(void)({ const Value t249301 = TX(2958); set(get(get(x_99232, NM(77), SITE(162494)), NM(1978), SITE(162495)), NM(75), t249301, SITE(162496)); t249301; });
}
if (!truthy(was_99234)) {
(void)({ const Value t249302 = D9_99233; ({ const Value t249303[] = {get(x_99232, NM(77), SITE(162497))}; invoke(t249302, NM(2499), SITE(162498), t249303, uint32_t(1)); }); });
}
return (truthy(was_99234) ? TX(15166) : glue({TX(15167), G.FOOT2_4571, TX(15168)}));
}
// none 152249
Value w17783(const Call& c) { (void)c;      
return TX(15306);
}
// function 153022
Value w17930(const Call& c) { (void)c;     Value x_99521 = c[0]; 
return Value(!looseEqual(x_99521, null));
}
// title 153502
Value w18019(const Call& c) { (void)c;     Value r_99645 = c[0]; 
return glue({get(r_99645, NM(115), SITE(163040)), TX(15381)});
}
// next 154402
Value w18176(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99966 = c[0]; 
Value e_99967 = get(s2_99966, NM(2030), SITE(163993));
(void)({ const Value t251205[] = {Value(equal(({ Value t251207; t251207 = ({ const Value t251208 = e_99967; if (t251208.none()) goto L251206; get(t251208, NM(1753), SITE(163994)); }); L251206: t251207; }), TX(3326))), TX(15463)}; call(G.need2_4786, undefined, t251205, uint32_t(2)); });
(void)f5101(s2_99966);
return undefined;
}
// partsText 154597
Value w18218(const Call& c) { Globals& G = *now_; (void)c;     Value l_100040 = c[0]; 
return (less(lengthOf(l_100040, SITE(164120)), Value(1.0), 1) ? ({ const Value t251349[] = {({ const Value t251352 = ({ const Value t251350 = l_100040; ({ const Value t251351[] = {Value(function(w18219, "", 1, {}, 2))}; invoke(t251350, NM(16), SITE(164118), t251351, uint32_t(1)); }); }); ({ const Value t251353[] = {TX(2673)}; invoke(t251352, NM(17), SITE(164119), t251353, uint32_t(1)); }); })}; call(G.cap3_4673, undefined, t251349, uint32_t(1)); }) : TX(2));
}
// function 155666
Value w18306(const Call& c) { (void)c;   const Value k_100242 = c.fn->held_()[0];  Value d_100243 = c[0]; 
return Value(equal(element(d_100243, 0.0), k_100242));
}
// function 155704
Value w18345(const Call& c) { (void)c;   const Value now5_100310 = c.fn->held_()[0];  Value h4_100312 = c[0]; 
return Value(!equal(h4_100312, now5_100310));
}
// function 155752
Value w18376(const Call& c) { Globals& G = *now_; (void)c;   Box* i_100357 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_100358 = c.fn->held_()[1]; const Value s2_100356 = c.fn->held_()[2];  Value q2_100363 = c[0]; Value n3_100364 = c[1]; 
return ({ const Value t252680[] = {get(q2_100363, NM(115), SITE(165458)), listed({TX(16037), i_100357->v, n3_100364}), made(SHAPE(2536), {p_100358, n3_100364, (less(p_100358, get(s2_100356, NM(883), SITE(165461)), 1) ? TX(3194) : (less(lengthOf(get(s2_100356, NM(1389), SITE(165459)), SITE(165460)), Value(3.0), 1) ? TX(16044) : TX(2)))})}; call(G.ch_4856, undefined, t252680, uint32_t(3)); });
}
// rest3 157593
Value w18660(const Call& c) { Globals& G = *now_; (void)c;     Value G16_100972 = c[0]; 
return Value((truthy(({ const Value t254284[] = {G16_100972}; call(G.fits_4962, undefined, t254284, uint32_t(1)); })) ? G.DECK3_4953 : 0.0));
}
// function 157742
Value w18673(const Call& c) { (void)c;   const Value s2_101017 = c.fn->held_()[0];  Value p2_101020 = c[0]; 
(void)({ const Value t254508 = p2_101020; ({ const Value t254509[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(16278)}; invoke(t254508, NM(126), SITE(167372), t254509, uint32_t(5)); }); });
(void)({ const Value t254510 = p2_101020; ({ const Value t254511[] = {get(s2_101017, NM(1807), SITE(167373)), Value(0.0), Value((-0.012)), Value(0.045), TX(4292)}; invoke(t254510, NM(122), SITE(167374), t254511, uint32_t(5)); }); });
return undefined;
}
// function 158081
Value w18692(const Call& c) { (void)c;   const Value up6_101087 = c.fn->held_()[0]; const Value deck4_101089 = c.fn->held_()[1]; const Value G16_101086 = c.fn->held_()[2];  Value p2_101091 = c[0]; 
Value h4_101092 = ({ double t254699 = (num(up6_101087) - num(deck4_101089)); add(Value(t254699), get(G16_101086, NM(528), SITE(167475))); });
(void)({ const Value t254700 = p2_101091; ({ const Value t254701[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(16330)}; invoke(t254700, NM(126), SITE(167476), t254701, uint32_t(5)); }); });
(void)({ const Value t254702 = p2_101091; ({ const Value t254703[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_101092) * 0.55)), TX(3973)}; invoke(t254702, NM(126), SITE(167477), t254703, uint32_t(5)); }); });
(void)({ const Value t254704 = p2_101091; ({ const Value t254705[] = {Value((-0.02)), Value((num(h4_101092) * 0.5)), Value(0.04), Value(((num(h4_101092) * 0.5) - 0.03)), TX(16331)}; invoke(t254704, NM(126), SITE(167478), t254705, uint32_t(5)); }); });
(void)({ const Value t254706 = p2_101091; ({ const Value t254707[] = {Value((-0.06)), Value((num(h4_101092) - 0.035)), Value(0.12), Value(0.035), TX(1485)}; invoke(t254706, NM(126), SITE(167479), t254707, uint32_t(5)); }); });
return undefined;
}
// rings2 158467
Value w18756(const Call& c) { Globals& G = *now_; (void)c;     Value m3_101275 = c[0]; Value t_101276 = c[1]; 
if (truthy(({ const Value t255061 = m3_101275; !truthy(t255061) ? t255061 : Value(less(t_101276, Value(3.4), 0)); }))) {
(void)({ const Value t255064 = ({ Obj* t255062 = object(2); copyInto(t255062, get(m3_101275, NM(630), SITE(167797))); t255062->put(NM(90), listed({Value(0.24), add(Value(0.08), ({ const Value t255063[] = {t_101276, G.RING_5002, Value(0.1)}; call(G.blow2_4922, undefined, t255063, uint32_t(3)); }))})); Value{t255062}; }); set(m3_101275, NM(630), t255064, SITE(167798)); t255064; });
}
return m3_101275;
}
// function 158536
Value w18781(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101324 = c[0]; 
const Value t255229 = c2_101324; needObject(t255229); Value P14_101325 = get(t255229, NM(630), SITE(167914)); Value x_101326 = add(get(get(get(P14_101325, NM(53), SITE(167915)), NM(2204), SITE(167916)), NM(7), SITE(167917)), Value(0.1)); Value w_101327 = ({ const Value t255230[] = {TX(2878), get(P14_101325, NM(447), SITE(167918)), made(SHAPE(887), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t255230, uint32_t(3)); });
(void)({ const Value t255233 = ({ const Value t255231 = w_101327; ({ const Value t255232[] = {x_101326, Value(1.0)}; invoke(t255231, NM(916), SITE(167919), t255232, uint32_t(2)); }); }); ({ const Value t255234[] = {Value(1.0)}; invoke(t255233, NM(641), SITE(167920), t255234, uint32_t(1)); }); });
Value t0_101328 = get(w_101327, NM(122), SITE(167921));
(void)({ const Value t255239 = ({ const Value t255237 = ({ const Value t255235 = w_101327; ({ const Value t255236[] = {TX(4075), Value(1.5), made(SHAPE(879), {made(SHAPE(928), {listed({Value(0.2), Value(0.24)})})})}; invoke(t255235, NM(920), SITE(167922), t255236, uint32_t(3)); }); }); ({ const Value t255238[] = {add(x_101326, Value(0.5)), Value(0.8)}; invoke(t255237, NM(916), SITE(167923), t255238, uint32_t(2)); }); }); ({ const Value t255240[] = {Value(1.0)}; invoke(t255239, NM(641), SITE(167924), t255240, uint32_t(1)); }); });
Value t2_101329 = get(w_101327, NM(122), SITE(167925));
(void)({ const Value t255245 = ({ const Value t255243 = ({ const Value t255241 = w_101327; ({ const Value t255242[] = {TX(4075), Value(1.5), made(SHAPE(879), {made(SHAPE(928), {listed({Value(0.2), Value(0.1)})})})}; invoke(t255241, NM(920), SITE(167926), t255242, uint32_t(3)); }); }); ({ const Value t255244[] = {add(x_101326, Value(0.95)), Value(0.8)}; invoke(t255243, NM(916), SITE(167927), t255244, uint32_t(2)); }); }); ({ const Value t255246[] = {Value(1.0)}; invoke(t255245, NM(641), SITE(167928), t255246, uint32_t(1)); }); });
Value t3_101330 = get(w_101327, NM(122), SITE(167929));
(void)({ const Value t255247 = w_101327; ({ const Value t255248[] = {TX(4075), Value(1.4), made(SHAPE(879), {made(SHAPE(928), {listed({Value(0.2), Value(0.3)})})})}; invoke(t255247, NM(920), SITE(167930), t255248, uint32_t(3)); }); });
Value t1_101331 = get(w_101327, NM(122), SITE(167931));
(void)({ const Value t255253 = ({ const Value t255251 = ({ const Value t255249 = w_101327; ({ const Value t255250[] = {TX(816), Value(1.6)}; invoke(t255249, NM(920), SITE(167932), t255250, uint32_t(2)); }); }); ({ const Value t255252[] = {get(P14_101325, NM(447), SITE(167933)), Value(1.0)}; invoke(t255251, NM(916), SITE(167934), t255252, uint32_t(2)); }); }); invoke(t255253, NM(75), SITE(167935), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_101327, NM(122), SITE(167936)), listed({listed({Value((num(t1_101331) - 3.2)), TX(2878), TX(16371)})}), ({ const Value t255254 = listed({add(t0_101328, Value(0.02)), add(t0_101328, Value(1.5)), t2_101329, add(t2_101329, Value(1.5)), t3_101330, t1_101331}); ({ const Value t255255[] = {Value(function(w18782, "", 2, {}, 2))}; invoke(t255254, NM(16), SITE(167937), t255255, uint32_t(1)); }); }), Value(function(w18783, "at", 1, {w_101327, t0_101328, t1_101331}, 2))});
}
// function 158547
Value w18782(const Call& c) { (void)c;     Value q2_101332 = c[0]; Value n3_101333 = c[1]; 
return listed({q2_101332, TX(16360), Value((truthy(double(i32(num(n3_101333)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// function 158602
Value w18802(const Call& c) { (void)c;      
return Value(1.0);
}
// key 158633
Value w18827(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_5062;
}
// function 159106
Value w18876(const Call& c) { (void)c;   const double fly3_101450 = num(c.fn->held_()[0]); const Value c2_101445 = c.fn->held_()[1];  Value p_101452 = c[0]; 
(void)({ const Value t255579 = p_101452; ({ const Value t255580[] = {TX(16401), TX(4131), Value(0.0)}; invoke(t255579, NM(217), SITE(168216), t255580, uint32_t(3)); }); });
(void)({ const Value t255581 = p_101452; ({ const Value t255582[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(4229), Value(0.0)}; invoke(t255581, NM(221), SITE(168217), t255582, uint32_t(3)); }); });
if (truthy(fly3_101450)) {
(void)({ const Value t255583 = p_101452; ({ const Value t255584[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_101445, NM(122), SITE(168218))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(16402), Value(0.0)}; invoke(t255583, NM(221), SITE(168219), t255584, uint32_t(3)); }); });
} else {
(void)({ const Value t255585 = p_101452; ({ const Value t255586[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(4229), Value(0.006)}; invoke(t255585, NM(183), SITE(168220), t255586, uint32_t(3)); }); });
}
return undefined;
}
// has8 159194
Value w18899(const Call& c) { Globals& G = *now_; (void)c;     Value H6_101504 = c[0]; Value k_101505 = c[1]; 
return Value(({ Value t255713 = ({ const Value t255710 = ({ Value t255708; t255708 = ({ const Value t255709 = H6_101504; if (t255709.none()) goto L255707; get(t255709, NM(1966), SITE(168328)); }); L255707: t255708; }); !t255710.none() ? t255710 : Value(25.0); }); less(t255713, element(({ const Value t255711 = G.OWNED_5046; ({ const Value t255712[] = {Value(function(w18900, "", 1, {k_101505}, 2))}; invoke(t255711, NM(355), SITE(168329), t255712, uint32_t(1)); }); }), 0.0), 3); }));
}
// function 159817
Value w18947(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101641 = c.fn->held_()[0];  Value p_101642 = c[0]; 
return ({ const Value t256177[] = {p_101642, get(c2_101641, NM(122), SITE(168595)), get(c2_101641, NM(77), SITE(168596))}; call(G.machine_5048, undefined, t256177, uint32_t(3)); });
}
// function 160383
Value w19054(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101889 = c[0]; 
return ({ const Value t256964[] = {p3_101889, Value(0.56)}; call(G.sack_1576, undefined, t256964, uint32_t(2)); });
}
// function 160460
Value w19068(const Call& c) { (void)c;     Value c2_101920 = c[0]; 
{ double n3_101921 = 0.0;
for (; (n3_101921 < 9.0); (n3_101921 = (n3_101921 + 1.0))) {
{
Value u_101922 = ({ Value t257047 = get(c2_101920, NM(122), SITE(169197)); f58(t257047, 0.05, n3_101921, Value(9.0), undefined); });
(void)({ const Value t257048 = get(c2_101920, NM(221), SITE(169198)); ({ const Value t257049[] = {({ const Value t257050 = c2_101920; ({ const Value t257051[] = {Value(({ double t257054 = ({ double t257052 = (num(get(get(c2_101920, NM(630), SITE(169199)), NM(128), SITE(169200))) - 0.9); (t257052 + (n3_101921 * 0.22)); }); (t257054 + (0.1 * std::sin(num(({ Value t257053 = get(c2_101920, NM(122), SITE(169201)); add(t257053, Value(n3_101921)); }))))); }))}; invoke(t257050, NM(83), SITE(169202), t257051, uint32_t(1)); }); }), Value(({ Value t257056 = get(get(c2_101920, NM(2201), SITE(169203)), NM(8), SITE(169204)); (num(t257056) - ({ double t257055 = (0.4 + (num(u_101922) * 1.7)); (t257055 * num(get(get(c2_101920, NM(2201), SITE(169205)), NM(135), SITE(169206)))); })); })), Value(function(w19069, "", 1, {u_101922}, 2))}; invoke(t257048, NM(53), SITE(169207), t257049, uint32_t(3)); }); });
}
} }
return undefined;
}
// onlooker 161844
Value w19176(const Call& c) { (void)c;     Value t_102257 = c[0]; Value c2_102258 = c[1]; Value d_102259 = c[2]; Value t257714 = c[3]; if (t257714.undef()) t257714 = Value(({ Value t257715 = get(get(c2_102258, NM(425), SITE(169599)), NM(128), SITE(169600)); (num(t257715) - (num(d_102259) * 0.9)); })); Value x_102260 = t257714; 
return ({ Value t257716 = (equal(get(c2_102258, NM(907), SITE(169601)), TX(2879)) ? TX(944) : TX(3308)); Value t257717 = (less(t_102257, Value(7.1), 0) ? listed({listed({Value(0.0), x_102260, TX(941)})}) : listed({listed({Value(7.1), x_102260, TX(941)}), listed({Value(8.9), x_102260, TX(61), Value(object())}), listed({Value(9.6), Value((num(x_102260) - (num(d_102259) * 0.6))), TX(662)}), listed({Value(11.3), Value((num(x_102260) - (num(d_102259) * 0.6))), TX(974)})})); f5320(t_102257, t257716, t257717, made(SHAPE(868), {d_102259, Value(1.0)})); });
}
// function 162245
Value w19216(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102343 = c[0]; 
return ({ const Value t257869[] = {p2_102343}; call(G.creeper_1508, undefined, t257869, uint32_t(1)); });
}
// at 162424
Value w19275(const Call& c) { (void)c;   const Value h4_102502 = c.fn->held_()[0]; const Value k_102501 = c.fn->held_()[1];  Value t_102505 = c[0]; 
return made(SHAPE(2585), {({ const Value t258278 = h4_102502; ({ const Value t258279[] = {t_102505}; invoke(t258278, NM(53), SITE(170044), t258279, uint32_t(1)); }); }), listed({({ const Value t258280 = k_102501; ({ const Value t258281[] = {t_102505}; invoke(t258280, NM(53), SITE(170045), t258281, uint32_t(1)); }); })})});
}
// function 162522
Value w19302(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102589 = c[0]; 
const Value t258497 = c2_102589; needObject(t258497); Value P14_102590 = get(t258497, NM(630), SITE(170221)); double x_102591 = (num(get(get(get(P14_102590, NM(53), SITE(170222)), NM(629), SITE(170223)), NM(7), SITE(170224))) - 0.22); Value k_102592 = ({ const Value t258498[] = {TX(944), Value((num(get(P14_102590, NM(12), SITE(170225))) - 0.5)), made(SHAPE(887), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258498, uint32_t(3)); }); Value h4_102593 = ({ const Value t258499[] = {TX(2879), get(P14_102590, NM(447), SITE(170226))}; construct(G.Way2_4924, t258499, uint32_t(2)); });
(void)({ const Value t258502 = ({ const Value t258500 = k_102592; ({ const Value t258501[] = {Value(x_102591), Value(1.1)}; invoke(t258500, NM(916), SITE(170227), t258501, uint32_t(2)); }); }); ({ const Value t258503[] = {Value(1.0)}; invoke(t258502, NM(641), SITE(170228), t258503, uint32_t(1)); }); });
Value t0_102594 = get(k_102592, NM(122), SITE(170229));
(void)({ const Value t258510 = ({ const Value t258508 = ({ const Value t258506 = ({ const Value t258504 = k_102592; ({ const Value t258505[] = {TX(4075), Value(4.6), made(SHAPE(104), {TX(3925)})}; invoke(t258504, NM(920), SITE(170230), t258505, uint32_t(3)); }); }); ({ const Value t258507[] = {TX(816), Value(2.6)}; invoke(t258506, NM(920), SITE(170231), t258507, uint32_t(2)); }); }); ({ const Value t258509[] = {Value((num(get(P14_102590, NM(12), SITE(170232))) - 0.5)), Value(1.2)}; invoke(t258508, NM(916), SITE(170233), t258509, uint32_t(2)); }); }); ({ const Value t258511[] = {Value(1.0)}; invoke(t258510, NM(75), SITE(170234), t258511, uint32_t(1)); }); });
return made(SHAPE(2574), {get(k_102592, NM(122), SITE(170235)), listed({listed({Value(((((x_102591 - num(get(P14_102590, NM(12), SITE(170236)))) + 0.5) / 1.1) + 4.8)), TX(944), TX(16702)})}), ({ const Value t258515 = ({ const Value t258513 = ({ const Value t258512[] = {add(t0_102594, Value(0.1)), add(t0_102594, Value(4.5))}; call(G.backs2_4919, undefined, t258512, uint32_t(2)); }); ({ const Value t258514[] = {Value(function(w19303, "", 2, {}, 2))}; invoke(t258513, NM(52), SITE(170237), t258514, uint32_t(1)); }); }); ({ const Value t258516[] = {Value(function(w19304, "", 1, {}, 2))}; invoke(t258515, NM(16), SITE(170238), t258516, uint32_t(1)); }); }), Value(function(w19305, "at", 1, {k_102592, Value(x_102591), t0_102594}, 2))});
}
// seeded 162568
Value w19328(const Call& c) { (void)c;     Value n3_102616 = c[0]; 
Box* s2_102617 = box(Value(({ const double t258529 = Jmod(((num(n3_102616) * 48271.0) + 11.0), 2147483647.0); truthy(t258529) ? t258529 : 1.0; })));
{ double i_102618 = 0.0;
for (; (i_102618 < 5.0); (i_102618 = (i_102618 + 1.0))) {
(void)(s2_102617->v = Value(Jmod((num(s2_102617->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w19329, "", 0, {Value(reinterpret_cast<uint64_t>(s2_102617), 0)}, 2));
}
// function 162982
Value w19362(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(5), SITE(170557)), NM(950), SITE(170558)))) {
(void)({ const Value t258872 = self; invoke(t258872, NM(3960), SITE(170559), nullptr, uint32_t(0)); });
}
return undefined;
}
// still 163798
Value w19487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103087 = c[0]; Value w_103088 = c[1]; Value h4_103089 = c[2]; Value d_103090 = c[3]; Value z_103091 = c[4]; Value ox_103092 = c[5]; Value oy_103093 = c[6]; Value s2_103094 = c[7]; Value a2_103095 = c[8]; 
Value key7_103096 = ({ const Value t260348 = listed({get(self, NM(419), SITE(171998)), get(s2_103094, NM(2167), SITE(171999)), get(s2_103094, NM(2171), SITE(172000)), get(s2_103094, NM(82), SITE(172001)), get(s2_103094, NM(2170), SITE(172002)), get(s2_103094, NM(2180), SITE(172003)), get(s2_103094, NM(2179), SITE(172004)), get(s2_103094, NM(2165), SITE(172005)), get(s2_103094, NM(2168), SITE(172006)), ({ Value t260337; t260337 = ({ const Value t260338 = get(s2_103094, NM(2166), SITE(172007)); if (t260338.none()) goto L260336; get(t260338, NM(2254), SITE(172008)); }); L260336: t260337; }), ({ Value t260340; t260340 = ({ const Value t260341 = get(s2_103094, NM(2166), SITE(172009)); if (t260341.none()) goto L260339; get(t260341, NM(290), SITE(172010)); }); L260339: t260340; }), ({ Value t260343; t260343 = ({ const Value t260345 = ({ Value t260344 = G.PLACE5_5124; element(t260344, get(self, NM(419), SITE(172011))); }); if (t260345.none()) goto L260342; const Value t260346 = get(t260345, NM(193), SITE(172012)); if (t260346.none()) goto L260342; ({ const Value t260347[] = {s2_103094}; call(t260346, t260345, t260347, uint32_t(1)); }); }); L260342: t260343; })}); invoke(t260348, NM(17), SITE(172013), nullptr, uint32_t(0)); }); Value make6_103097 = Value(function(w19488, "make6", 3, {w_103088, d_103090, h4_103089, s2_103094, self}, 2));
if (!equal(get(get(self, NM(3966), SITE(172014)), NM(193), SITE(172015)), key7_103096)) {
(void)({ const Value t260349 = made(SHAPE(2669), {key7_103096}); set(self, NM(3966), t260349, SITE(172016)); t260349; });
}
if (!truthy(get(get(self, NM(3966), SITE(172017)), NM(107), SITE(172018)))) {
(void)({ Value t260352 = get(self, NM(3966), SITE(172019)); ({ const Value t260351 = ({ const Value t260350[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_103097, undefined, t260350, uint32_t(3)); }); set(t260352, NM(107), t260351, SITE(172020)); t260351; }); });
}
if (equal(z_103091, Value(1.0))) {
{
(void)({ const Value t260353 = x_103087; ({ const Value t260354[] = {get(get(self, NM(3966), SITE(172021)), NM(107), SITE(172022)), Value(0.0), Value(0.0), w_103088, h4_103089}; invoke(t260353, NM(46), SITE(172023), t260354, uint32_t(5)); }); });
return undefined;
}
}
Value at14_103098 = ({ const Value t260355 = listed({z_103091, ox_103092, oy_103093}); invoke(t260355, NM(17), SITE(172024), nullptr, uint32_t(0)); });
if (truthy(({ const Value t260356 = get(get(self, NM(1341), SITE(172025)), NM(523), SITE(172026)); !truthy(t260356) ? t260356 : Value(!equal(get(get(self, NM(3966), SITE(172027)), NM(53), SITE(172028)), at14_103098)); }))) {
{
(void)({ Value t260359 = get(self, NM(3966), SITE(172029)); ({ const Value t260358 = ({ const Value t260357[] = {z_103091, ox_103092, oy_103093}; call(make6_103097, undefined, t260357, uint32_t(3)); }); set(t260359, NM(197), t260358, SITE(172030)); t260358; }); });
(void)({ const Value t260360 = at14_103098; set(get(self, NM(3966), SITE(172031)), NM(53), t260360, SITE(172032)); t260360; });
}
}
if (truthy(({ const bool t260361 = equal(get(get(self, NM(3966), SITE(172033)), NM(53), SITE(172034)), at14_103098); !t260361 ? Value(t260361) : get(get(self, NM(1341), SITE(172035)), NM(523), SITE(172036)); }))) {
(void)({ const Value t260362 = x_103087; ({ const Value t260363[] = {get(get(self, NM(3966), SITE(172037)), NM(197), SITE(172038)), Value(0.0), Value(0.0), w_103088, h4_103089}; invoke(t260362, NM(46), SITE(172039), t260363, uint32_t(5)); }); });
} else {
(void)({ const Value t260364 = x_103087; ({ const Value t260365[] = {get(get(self, NM(3966), SITE(172040)), NM(107), SITE(172041)), ox_103092, oy_103093, Value((num(w_103088) * num(z_103091))), Value((num(h4_103089) * num(z_103091)))}; invoke(t260364, NM(46), SITE(172042), t260365, uint32_t(5)); }); });
}
return undefined;
}
// back 164201
Value w19568(const Call& c) { Globals& G = *now_; (void)c;     Value p_103311 = c[0]; Value P14_103312 = c[1]; Value t_103313 = c[2]; 
(void)({ const Value t260959[] = {p_103311, Value((num(get(P14_103312, NM(128), SITE(172626))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4557), TX(4558)}), Value(0.03)}; call(G.card_5233, undefined, t260959, uint32_t(6)); });
(void)({ const Value t260960[] = {p_103311, Value((num(get(P14_103312, NM(128), SITE(172627))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4557), TX(4558)}), Value((-0.02))}; call(G.card_5233, undefined, t260960, uint32_t(6)); });
return undefined;
}
// on11 164421
Value w19611(const Call& c) { (void)c;     Value t_103405 = c[0]; Value a2_103406 = c[1]; Value b_103407 = c[2]; 
return Value((less(t_103405, a2_103406, 3) && less(t_103405, b_103407, 0)));
}
// car 164766
Value w19658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103524 = c[0]; 
return ({ const Value t261446 = ({ const Value t261440 = get(get(self, NM(3520), SITE(172994)), NM(1389), SITE(172995)); ({ const Value t261441[] = {Value(function(w19659, "", 1, {q2_103524}, 2))}; invoke(t261440, NM(355), SITE(172996), t261441, uint32_t(1)); }); }); truthy(t261446) ? t261446 : ({ Value t261443; t261443 = ({ const Value t261444 = get(get(self, NM(3520), SITE(172997)), NM(3988), SITE(172998)); if (t261444.none()) goto L261442; ({ const Value t261445[] = {Value(function(w19660, "", 1, {q2_103524}, 2))}; invoke(t261444, NM(355), SITE(172999), t261445, uint32_t(1)); }); }); L261442: t261443; }); });
}
// function 164767
Value w19659(const Call& c) { (void)c;   const Value q2_103524 = c.fn->held_()[0];  Value c2_103525 = c[0]; 
return Value(({ Value t261447 = get(c2_103525, NM(110), SITE(173000)); equal(t261447, get(q2_103524, NM(110), SITE(173001))); }));
}
// box 165061
Value w19702(const Call& c) { (void)c;     Value v_103708 = c[0]; 
return listed({Value(((0.62 - (num(v_103708) / 2.0)) - 0.4)), Value(((0.62 + (num(v_103708) / 2.0)) + 0.4))});
}
// lit 165307
Value w19737(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103875 = c[0]; 
return ({ const Value t262215[] = {get(c2_103875, NM(122), SITE(173414)), Value(G.SIGN3_5318), Value((G.SIGN3_5318 + 0.3))}; call(G.st_5283, undefined, t262215, uint32_t(3)); });
}
// function 166430
Value w19867(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_104442 = num(c.fn->held_()[0]); const double mouth2_104445 = num(c.fn->held_()[1]); const double rot_104443 = num(c.fn->held_()[2]);  Value p_104471 = c[0]; 
return ({ const Value t263947 = p_104471; ({ const Value t263948[] = {Value(0.0), Value(0.0), Value(function(w19868, "", 1, {Value(h4_104442), Value(mouth2_104445), self}, 2)), Value(rot_104443)}; invoke(t263947, NM(431), SITE(174851), t263948, uint32_t(4)); }); });
}
// f3 167261
Value f19985(Value s2_104924, Value a2_104912, double e_104919, double v_104920, Value b_104913) { 
double z_104925 = (1.0 - std::exp(((-3.1) * num(s2_104924))));
return listed({add(a2_104912, Value(((std::cos(e_104919) * v_104920) * z_104925))), Value(({ Value t265055 = add(b_104913, Value(((std::sin(e_104919) * v_104920) * z_104925))); (num(t265055) - ((0.34 * num(s2_104924)) * num(s2_104924))); }))});
}
// back 167769
Value w20052(const Call& c) { Globals& G = *now_; (void)c;     Value p_105210 = c[0]; 
for (Walk t265738(listed({Value(1.35), Value(3.05)})); t265738.next();) { Value a2_105211 = t265738.now();
(void)({ const Value t265739 = p_105210; ({ const Value t265740[] = {a2_105211, Value(0.0), Value(0.09), Value(1.7), TX(3828)}; invoke(t265739, NM(126), SITE(175931), t265740, uint32_t(5)); }); });
}
(void)({ const Value t265741 = p_105210; ({ const Value t265742[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(3725), G.INK20_5408, Value(0.02)}; invoke(t265741, NM(126), SITE(175932), t265742, uint32_t(7)); }); });
(void)({ const Value t265743 = p_105210; ({ const Value t265744[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(17350), G.INK20_5408, Value(0.01)}; invoke(t265743, NM(126), SITE(175933), t265744, uint32_t(7)); }); });
for (Walk t265745(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1738), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(4221), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(17351), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(17352), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1738), Value((-0.05))})})); t265745.next();) { const Value t265746 = listOf(t265745.now()); Value a2_105212 = element(t265746, 0.0); Value y_105213 = element(t265746, 1.0); Value w_105214 = element(t265746, 2.0); Value h4_105215 = element(t265746, 3.0); Value c2_105216 = element(t265746, 4.0); Value r_105217 = element(t265746, 5.0);
(void)({ const Value t265747 = p_105210; ({ const Value t265748[] = {a2_105212, y_105213, Value(function(w20053, "", 1, {w_105214, h4_105215, c2_105216}, 2)), r_105217}; invoke(t265747, NM(431), SITE(175934), t265748, uint32_t(4)); }); });
}
return undefined;
}
// function 168253
Value w20137(const Call& c) { Globals& G = *now_; (void)c;   const Value u_105426 = c.fn->held_()[0];  Value p2_105429 = c[0]; 
(void)({ const Value t266294 = p2_105429; ({ const Value t266295[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t266294, NM(315), SITE(176159), t266295, uint32_t(3)); }); });
(void)({ const Value t266296[] = {p2_105429, Value(3.0)}; call(G.lying_1502, undefined, t266296, uint32_t(2)); });
(void)({ const Value t266297 = p2_105429; ({ const Value t266298[] = {Value(0.72), Value(0.0), Value(function(w20138, "", 1, {}, 2))}; invoke(t266297, NM(431), SITE(176160), t266298, uint32_t(3)); }); });
if (less(u_105426, Value(1.0), 0)) {
(void)({ const Value t266299 = p2_105429; ({ const Value t266300[] = {Value(1.0), Value(function(w20139, "", 0, {}, 2))}; invoke(t266299, NM(982), SITE(176161), t266300, uint32_t(2)); }); });
}
Value a2_105430 = ({ const Value t266301[] = {Value((-0.4)), Value(0.6), u_105426}; call(G.mix38_5410, undefined, t266301, uint32_t(3)); });
(void)({ const Value t266302 = p2_105429; ({ const Value t266303[] = {glue({TX(1643), a2_105430, TX(4427), add(a2_105430, Value(0.03)), TX(197), ({ const Value t266304[] = {Value(0.64), Value(0.6), u_105426}; call(G.mix38_5410, undefined, t266304, uint32_t(3)); }), TX(197), add(a2_105430, ({ const Value t266305[] = {Value(0.35), Value(0.22), u_105426}; call(G.mix38_5410, undefined, t266305, uint32_t(3)); })), TX(17410), ({ const Value t266306[] = {Value(0.75), Value(1.0), u_105426}; call(G.mix38_5410, undefined, t266306, uint32_t(3)); }), TX(17411), ({ const Value t266307[] = {Value(1.1), Value(1.2), u_105426}; call(G.mix38_5410, undefined, t266307, uint32_t(3)); }), TX(197), ({ const Value t266308[] = {Value(0.68), Value(0.74), u_105426}; call(G.mix38_5410, undefined, t266308, uint32_t(3)); }), TX(197), ({ const Value t266309[] = {Value(1.12), Value(1.52), u_105426}; call(G.mix38_5410, undefined, t266309, uint32_t(3)); }), TX(197), ({ const Value t266310[] = {Value(0.4), Value(0.86), u_105426}; call(G.mix38_5410, undefined, t266310, uint32_t(3)); }), TX(1894), ({ const Value t266311[] = {Value(1.14), Value(1.5), u_105426}; call(G.mix38_5410, undefined, t266311, uint32_t(3)); }), TX(197), ({ const Value t266312[] = {Value(0.2), Value(0.7), u_105426}; call(G.mix38_5410, undefined, t266312, uint32_t(3)); }), TX(17412), ({ const Value t266313[] = {Value(0.1), Value(0.4), u_105426}; call(G.mix38_5410, undefined, t266313, uint32_t(3)); }), TX(17413), ({ const Value t266314[] = {Value(0.7), Value(0.9), u_105426}; call(G.mix38_5410, undefined, t266314, uint32_t(3)); }), TX(4427), ({ const Value t266315[] = {Value(0.4), Value(0.8), u_105426}; call(G.mix38_5410, undefined, t266315, uint32_t(3)); }), TX(1716), ({ const Value t266316[] = {Value(0.2), Value(0.72), u_105426}; call(G.mix38_5410, undefined, t266316, uint32_t(3)); }), TX(4427), ({ const Value t266317[] = {Value((-0.1)), Value(0.66), u_105426}; call(G.mix38_5410, undefined, t266317, uint32_t(3)); }), TX(17414), a2_105430, TX(17415)}), TX(17416), G.INK20_5408, Value(0.02)}; invoke(t266302, NM(217), SITE(176162), t266303, uint32_t(4)); }); });
for (Walk t266318(listed({Value(0.8), Value(0.95), Value(1.05)})); t266318.next();) { Value b_105432 = t266318.now();
(void)({ const Value t266319 = p2_105429; ({ const Value t266320[] = {listed({listed({b_105432, Value(0.08)}), listed({Value((num(b_105432) - 0.03)), Value(0.5)})}), TX(17417), Value(0.015)}; invoke(t266319, NM(183), SITE(176163), t266320, uint32_t(3)); }); });
}
return undefined;
}
// now 168707
Value w20217(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_105621 = get(get(self, NM(426), SITE(176396)), NM(75), SITE(176397)); Value u_105622 = ({ const Value t266925[] = {Value(((num(get(self, NM(122), SITE(176398))) - num(e_105621)) + 0.5))}; call(G.clamp50_5409, undefined, t266925, uint32_t(1)); });
return (({ Value t266927 = get(self, NM(122), SITE(176400)); less(t266927, Value((num(e_105621) - 0.5)), 0); }) ? get(self, NM(122), SITE(176399)) : Value(({ Value t266926 = add(Value((num(e_105621) - 0.5)), u_105622); (num(t266926) - ((num(u_105622) * num(u_105622)) / 2.0)); })));
}
// over 169680
Value w20350(const Call& c) { (void)c;     Value p_106071 = c[0]; 
return ({ const Value t268013 = p_106071; ({ const Value t268014[] = {Value(4.25), Value(2.3), Value(1.0), listed({Value(255.0), Value(170.0), Value(60.0)}), Value(0.25)}; invoke(t268013, NM(314), SITE(176984), t268014, uint32_t(5)); }); });
}
// launch 170077
Value w20420(const Call& c) { (void)c;      
return f6003(1.0);
}
// over 170151
Value w20429(const Call& c) { (void)c;     Value p_106253 = c[0]; 
for (Walk t268641(listed({Value(4.4), Value(6.6)})); t268641.next();) { Value a2_106254 = t268641.now();
(void)({ const Value t268642 = p_106253; ({ const Value t268643[] = {add(a2_106254, Value(0.53)), Value(2.95), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.6)}; invoke(t268642, NM(314), SITE(177243), t268643, uint32_t(5)); }); });
}
(void)({ const Value t268644 = p_106253; ({ const Value t268645[] = {Value(1.75), Value(2.8), Value(1.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.35)}; invoke(t268644, NM(314), SITE(177244), t268645, uint32_t(5)); }); });
return undefined;
}
// live 170591
Value w20508(const Call& c) { Globals& G = *now_; (void)c;     Value p_106512 = c[0]; Value t_106513 = c[1]; Value q3_106514 = c[2]; 
bool go4_106515 = (equal(get(q3_106514, NM(917), SITE(177534)), TX(13970)) && less(({ const Value t269268[] = {q3_106514, t_106513}; call(G.now3_5512, undefined, t269268, uint32_t(2)); }), Value(0.6), 1));
(void)({ double t269274 = (num(({ const Value t269269[] = {q3_106514, Value(1.3)}; call(G.pit2_5510, undefined, t269269, uint32_t(2)); })) - (go4_106515 ? 0.13 : 0.0)); f5983(p_106512, TX(3159), 0.66, Value(t269274), 1.3, made(SHAPE(2831), {t_106513, (go4_106515 ? TX(2111) : TX(919)), listed({Value(0.2), Value((-0.34))}), listed({Value((-0.1)), Value((-0.44))}), TX(4673), (go4_106515 ? Value(0.0) : Value(function(w20509, "", 2, {}, 2))), ({ const Value t269270 = q3_106514; ({ const Value t269271[] = {TX(3159), t_106513}; invoke(t269270, NM(2281), SITE(177535), t269271, uint32_t(2)); }); }), (truthy(({ const Value t269272 = q3_106514; ({ const Value t269273[] = {TX(3159), t_106513}; invoke(t269272, NM(2281), SITE(177536), t269273, uint32_t(2)); }); })) ? TX(2) : ((Jmod(num(t_106513), 12.0) > 8.0) ? TX(2717) : TX(2))), TX(4645)})); });
if (go4_106515) {
(void)({ const Value t269275 = p_106512; ({ const Value t269276[] = {Value((0.66 + 0.05)), Value(((num(({ const Value t269277[] = {q3_106514, Value(1.3)}; call(G.pit2_5510, undefined, t269277, uint32_t(2)); })) - 0.13) + 0.305)), Value(function(w20511, "", 1, {}, 2)), Value((-0.07))}; invoke(t269275, NM(431), SITE(177537), t269276, uint32_t(4)); }); });
}
return undefined;
}
// live 171028
Value w20604(const Call& c) { Globals& G = *now_; (void)c;     Value p_106808 = c[0]; Value t_106809 = c[1]; Value q3_106810 = c[2]; 
double y_106811 = ((num(get(q3_106810, NM(200), SITE(177860))) / 2.0) - 0.14);
(void)({ const Value t269974 = p_106808; ({ const Value t269975[] = {Value(0.42), Value((y_106811 + 0.01)), Value(0.17), Value(0.03), TX(18024), Value(0.0)}; invoke(t269974, NM(216), SITE(177861), t269975, uint32_t(6)); }); });
(void)({ const Value t269976[] = {p_106808, Value(0.4), Value(y_106811), TX(4066), Value(2.2)}; call(G.MUG_5523, undefined, t269976, uint32_t(5)); });
Value u_106812 = ({ const Value t269977[] = {q3_106810, t_106809, Value(0.4), Value(0.7)}; call(G.since_5511, undefined, t269977, uint32_t(4)); });
(void)({ const Value t269978 = p_106808; ({ const Value t269979[] = {Value(0.42), Value(((y_106811 + 0.36) - (0.13 * num(u_106812)))), Value(function(w20605, "", 1, {u_106812}, 2)), Value(0.5)}; invoke(t269978, NM(431), SITE(177862), t269979, uint32_t(4)); }); });
if (less(u_106812, Value(1.0), 3)) {
{ double i_106814 = 0.0;
for (; (i_106814 < 3.0); (i_106814 = (i_106814 + 1.0))) {
(void)({ const Value t269981 = p_106808; ({ const Value t269982[] = {Value(0.4), Value((y_106811 + 0.215)), Value((0.02 + (0.02 * i_106814))), Value(0.2), Value(2.9), TX(18025), Value(0.002)}; invoke(t269981, NM(175), SITE(177863), t269982, uint32_t(7)); }); });
} }
}
for (Walk t269983(listed({Value(0.62), Value(0.67)})); t269983.next();) { Value a2_106815 = t269983.now();
(void)({ const Value t269984 = p_106808; ({ const Value t269985[] = {a2_106815, Value(y_106811), Value(0.04), Value(0.04), TX(18026), G.INK21_5463, Value(0.004), Value(0.002)}; invoke(t269984, NM(126), SITE(177864), t269985, uint32_t(8)); }); });
}
(void)({ const Value t269986[] = {p_106808, t_106809, Value(0.4), Value((y_106811 + 0.24)), Value(5.0)}; call(G.steam3_5426, undefined, t269986, uint32_t(5)); });
return undefined;
}
// function 171407
Value w20666(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_107000 = c[0]; 
(void)({ const Value t270499 = e_107000; invoke(t270499, NM(3566), SITE(178264), nullptr, uint32_t(0)); });
Value q2_107001 = ({ const Value t270500 = get(e_107000, NM(3542), SITE(178265)); ({ const Value t270501[] = {TX(13830)}; invoke(t270500, NM(3543), SITE(178266), t270501, uint32_t(1)); }); });
if (equal(q2_107001, get(self, NM(7), SITE(178267)))) {
return ({ const Value t270502 = self; invoke(t270502, NM(831), SITE(178268), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t270504; t270504 = get(({ const Value t270505 = q2_107001; if (t270505.none()) goto L270503; get(t270505, NM(2359), SITE(178269)); }), NM(135), SITE(178270)); L270503: t270504; }))) {
return ((({ Value t270509 = ({ const Value t270508 = global(NM(1026), SITE(178274)); invoke(t270508, NM(937), SITE(178275), nullptr, uint32_t(0)); }); (num(t270509) - num(get(self, NM(1958), SITE(178276)))); }) < 350.0) ? Value(0.0) : ({ const Value t270506 = self; ({ const Value t270507[] = {get(get(q2_107001, NM(2359), SITE(178271)), NM(135), SITE(178272))}; invoke(t270506, NM(1896), SITE(178273), t270507, uint32_t(1)); }); }));
}
if (truthy(({ Value t270511; t270511 = get(({ const Value t270512 = q2_107001; if (t270512.none()) goto L270510; get(t270512, NM(2359), SITE(178277)); }), NM(270), SITE(178278)); L270510: t270511; }))) {
return ({ const Value t270513 = self; invoke(t270513, NM(270), SITE(178279), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t270515; t270515 = get(({ const Value t270516 = q2_107001; if (t270516.none()) goto L270514; get(t270516, NM(2359), SITE(178280)); }), NM(75), SITE(178281)); L270514: t270515; }))) {
return ({ const Value t270517 = self; invoke(t270517, NM(831), SITE(178282), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t270524 = ({ const bool t270521 = equal(q2_107001, get(get(self, NM(1391), SITE(178283)), NM(82), SITE(178284))); t270521 ? Value(t270521) : ({ Value t270519; t270519 = get(({ const Value t270520 = q2_107001; if (t270520.none()) goto L270518; get(t270520, NM(2359), SITE(178285)); }), NM(2107), SITE(178286)); L270518: t270519; }); }); truthy(t270524) ? t270524 : ({ const Value t270522 = get(e_107000, NM(3542), SITE(178287)); ({ const Value t270523[] = {TX(18057)}; invoke(t270522, NM(3543), SITE(178288), t270523, uint32_t(1)); }); }); }))) {
(void)({ const Value t270525 = self; invoke(t270525, NM(494), SITE(178289), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 172147
Value w20818(const Call& c) { (void)c;     Value g_107289 = c[0]; 
return get(g_107289, NM(1947), SITE(179779));
}
// function 172251
Value w20871(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_107409 = c[0]; 
return glue({TX(18341), Value((num(({ const Value t272153 = get(self, NM(4026), SITE(180061)); ({ const Value t272154[] = {f3_107409}; invoke(t272153, NM(2), SITE(180062), t272154, uint32_t(1)); }); })) - 1.0)), TX(18342)});
}
// say 172344
Value w20902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_107466 = c[0]; Value who4_107467 = c[1]; Value text2_107468 = c[2]; Value t272416 = c[3]; if (t272416.undef()) t272416 = TX(2); Value set7_107469 = t272416; 
(void)({ const Value t272417 = self; invoke(t272417, NM(942), SITE(180301), nullptr, uint32_t(0)); });
Value x_107470 = ({ const Value t272418 = self; invoke(t272418, NM(100), SITE(180302), nullptr, uint32_t(0)); });
if ((!truthy(x_107470) || !truthy(who4_107467))) {
return Value(0.0);
}
(void)({ const Value t272419 = get(self, NM(167), SITE(180303)); ({ const Value t272420[] = {x_107470, listed({who4_107467})}; invoke(t272419, NM(567), SITE(180304), t272420, uint32_t(2)); }); });
return ({ const Value t272421 = get(self, NM(167), SITE(180305)); ({ const Value t272422[] = {({ const Value t272423[] = {scene3_107466, who4_107467, text2_107468}; call(G.lineId_4591, undefined, t272423, uint32_t(3)); }), made(SHAPE(2885), {(truthy(({ const Value t272426 = element(G.ROOM13_5547, set7_107469); !truthy(t272426) ? t272426 : Value(!truthy(({ const Value t272424 = G.PHONE2_5548; ({ const Value t272425[] = {scene3_107466}; invoke(t272424, NM(57), SITE(180306), t272425, uint32_t(1)); }); }))); })) ? element(G.ROOM13_5547, set7_107469) : TX(2841)), (truthy(({ const Value t272429 = G.PHONE2_5548; ({ const Value t272430[] = {scene3_107466}; invoke(t272429, NM(57), SITE(180308), t272430, uint32_t(1)); }); })) ? Value(0.0) : ({ const Value t272427 = self; ({ const Value t272428[] = {who4_107467}; invoke(t272427, NM(84), SITE(180307), t272428, uint32_t(1)); }); })), Value(0.08)})}; invoke(t272421, NM(965), SITE(180309), t272422, uint32_t(2)); }); });
}
// freshTune 172494
Value w20926(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107512 = c[0]; 
return made(SHAPE(2888), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_107512, NM(2341), SITE(180417))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t272541[] = {get(c2_107512, NM(1167), SITE(180418))}; call(G.tankOf_27, undefined, t272541, uint32_t(1)); }), NM(2438), SITE(180419)), ({ const Value t272542 = get(get(c2_107512, NM(1167), SITE(180420)), NM(1859), SITE(180421)); ({ const Value t272543[] = {Value(function(w20927, "", 0, {}, 2))}; invoke(t272542, NM(16), SITE(180422), t272543, uint32_t(1)); }); })});
}
// aUp 173672
Value w21040(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_5714 == 1.0)) {
(void)({ const Value t273364 = G.host3_5560; ({ const Value t273365[] = {TX(2725), made(SHAPE(1048), {Value(6.0), Value(0.0)})}; invoke(t273364, NM(2313), SITE(181211), t273365, uint32_t(2)); }); });
}
if ((G.holdA_5714 == 5.0)) {
(void)call(G.handUp_5683, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_5714 = 0.0);
return undefined;
}
// function 174138
Value w21150(const Call& c) { Globals& G = *now_; (void)c;     Value k_107764 = c[0]; 
return ({ const Value t273884[] = {add(TX(18706), k_107764), (equal(k_107764, TX(1111)) ? TX(18707) : TX(18708)), listed({listed({Value(0.0), TX(18620)}), listed({Value((truthy(call(G.calmer_268, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(18666)})}), Value((truthy(({ const Value t273885[] = {k_107764}; call(G.lively_269, undefined, t273885, uint32_t(1)); })) ? (truthy(call(G.calmer_268, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_107764, TX(1111)) ? TX(18709) : TX(18710))}; call(G.ask_5786, undefined, t273884, uint32_t(5)); });
}
// function 174144
Value w21154(const Call& c) { (void)c;     Value a2_107768 = c[0]; 
return listed({element(a2_107768, 0.0), element(a2_107768, 1.0)});
}
// function 174249
Value w21206(const Call& c) { Globals& G = *now_; (void)c;     Value k_107835 = c[0]; 
return Value(({ Value t274158 = element(get(G.S36_5579, NM(1032), SITE(181987)), k_107835); equal(t274158, element(G.SPEED2_265, k_107835)); }));
}
// function 174266
Value w21212(const Call& c) { Globals& G = *now_; (void)c;     Value i_107839 = c[0]; 
(void)({ Value t274197 = ({ const Value t274194 = G.shEl_5777; ({ const Value t274195[] = {glue({TX(13955), get(get(i_107839, NM(2359), SITE(182022)), NM(77), SITE(182023)), TX(13956)})}; invoke(t274194, NM(2366), SITE(182024), t274195, uint32_t(1)); }); }); ({ const Value t274196 = (equal(get(get(i_107839, NM(2359), SITE(182020)), NM(77), SITE(182021)), TX(40)) ? ({ const Value t274185 = G.U_21; ({ const Value t274186[] = {TX(4981), Value(num(get(i_107839, NM(495), SITE(182010)))), Value(1.0)}; invoke(t274185, NM(77), SITE(182011), t274186, uint32_t(3)); }); }) : (equal(get(get(i_107839, NM(2359), SITE(182018)), NM(77), SITE(182019)), TX(18626)) ? glue({Value(std::floor(num(get(i_107839, NM(495), SITE(182012))))), TX(115), ({ const Value t274187 = Value(toStr(Value(std::floor(((Jmod(num(get(i_107839, NM(495), SITE(182013))), 1.0) * 60.0) + 0.01))))); ({ const Value t274188[] = {Value(2.0), TX(10)}; invoke(t274187, NM(985), SITE(182014), t274188, uint32_t(2)); }); })}) : (equal(get(get(i_107839, NM(2359), SITE(182016)), NM(77), SITE(182017)), TX(18636)) ? ({ const Value t274189 = G.U_21; ({ const Value t274190[] = {TX(5072), Value((108.0 * Jpow(num(({ const Value t274191[] = {i_107839}; call(G.worth2_5820, undefined, t274191, uint32_t(1)); })), 1.4)))}; invoke(t274189, NM(77), SITE(182015), t274190, uint32_t(2)); }); }) : (truthy(({ const Value t274193[] = {i_107839}; call(G.worth2_5820, undefined, t274193, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t274192[] = {i_107839}; call(G.worth2_5820, undefined, t274192, uint32_t(1)); })) * 100.0))), TX(4808)) : TX(3228))))); set(t274197, NM(2312), t274196, SITE(182025)); t274196; }); });
return undefined;
}
// function 174888
Value w21330(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_5754, undefined, nullptr, uint32_t(0));
}
// higher 175095
Value w21349(const Call& c) { Globals& G = *now_; (void)c;     Value t_107951 = c[0]; Value am_107952 = c[1]; 
return (less(get(t_107951, NM(35), SITE(182493)), Value(0.0), 0) ? TX(18937) : (truthy(am_107952) ? TX(15896) : (equal(get(t_107951, NM(35), SITE(182492)), Value(0.0)) ? TX(18939) : (truthy(call(G.pro_5653, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.starts_5656, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t274759 = G.footOnly_5654; !truthy(t274759) ? t274759 : Value(less(get(G.S36_5579, NM(1913), SITE(182491)), Value(0.5), 1)); })) ? TX(18940) : TX(4840)) : TX(18941)) : TX(18827)))));
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)w40, "townfolk.js:46 function"},
{(const void*)w177, "waterface.js:22 function"},
{(const void*)f305, "road.js:63 up6"},
{(const void*)w336, "road.js:138 function"},
{(const void*)f412, "road.js:179 tops2"}, {(const void*)w412, "road.js:179 tops2"},
{(const void*)w475, "roadcars.js:75 function"},
{(const void*)f526, "figure.js:153 hand7"},
{(const void*)w597, "figure.js:211 cash"},
{(const void*)w623, "figure.js:213 guitar"},
{(const void*)f692, "fauna.js:273 fowl"},
{(const void*)f732, "wildkin.js:118 run9"},
{(const void*)f746, "nature.js:20 tame"}, {(const void*)w746, "nature.js:20 tame"},
{(const void*)w848, "restplace.js:23 function"},
{(const void*)w999, "stationlocal.js:113 stop"},
{(const void*)g1031, "stationlocal.js:125 function"}, {(const void*)w1031, "stationlocal.js:125 function"},
{(const void*)w1084, "stationlocal.js:161 function"},
{(const void*)w1149, "stationwild.js:33 function"},
{(const void*)w1152, "stationwild.js:33 function"},
{(const void*)g1211, "stationwild.js:59 function"}, {(const void*)w1211, "stationwild.js:59 function"},
{(const void*)w1313, "stationrest.js:71 function"},
{(const void*)g1353, "stationmoonrest.js:37 function"}, {(const void*)w1353, "stationmoonrest.js:37 function"},
{(const void*)w1355, "stationmoonrest.js:38 function"},
{(const void*)g1369, "stationmoonrest.js:42 function"}, {(const void*)w1369, "stationmoonrest.js:42 function"},
{(const void*)g1370, "stationmoonrest.js:44 function"}, {(const void*)w1370, "stationmoonrest.js:44 function"},
{(const void*)w1382, "stationplays.js:36 function"},
{(const void*)f1553, "carvents.js:45 ink"},
{(const void*)f1761, "weatherview.js:22 edge2"},
{(const void*)w1798, "roadcut.js:19 function"},
{(const void*)f1853, "roadpaint.js:36 lane3"},
{(const void*)f1876, "roadpaint.js:61 solid3"},
{(const void*)f1927, "roadpaint.js:103 lights"},
{(const void*)w1942, "light.js:111 function"},
{(const void*)w2014, "roadview.js:354 function"},
{(const void*)w2048, "roadview.js:425 function"},
{(const void*)w2057, "roadview.js:427 function"},
{(const void*)f2107, "roadview.js:521 blinkOn"}, {(const void*)w2107, "roadview.js:521 blinkOn"},
{(const void*)w2113, "roadview.js:531 function"},
{(const void*)w2144, "roadview.js:605 function"},
{(const void*)f2303, "roadview.js:550 low9"},
{(const void*)w2319, "roadview.js:689 function"},
{(const void*)w2351, "roadview.js:801 function"},
{(const void*)f2426, "nevadaview.js:129 wash2"},
{(const void*)f2435, "nevadaview.js:141 googie"},
{(const void*)f2498, "nevadaland.js:126 great"},
{(const void*)w2508, "nevadaland.js:131 function"},
{(const void*)f2572, "nevadacity.js:153 on13"},
{(const void*)w2617, "africalittles.js:104 function"},
{(const void*)w2705, "asiaview.js:83 function"},
{(const void*)f2760, "asiaview.js:166 tar"}, {(const void*)w2760, "asiaview.js:166 tar"},
{(const void*)f2780, "asiaplaces.js:32 plume"},
{(const void*)f2838, "africaplaces.js:36 ring6"},
{(const void*)w2933, "floridaview.js:332 function"},
{(const void*)w2965, "floridaplaces.js:96 function"},
{(const void*)f2991, "floridacity.js:38 r"},
{(const void*)w3016, "moonlock.js:62 function"},
{(const void*)w3038, "moontown.js:148 function"},
{(const void*)w3106, "mooncity.js:110 function"},
{(const void*)f3378, "japankit.js:127 rim4"},
{(const void*)f3421, "japantokyo.js:46 plan2"},
{(const void*)f3529, "japantokyo.js:226 H6"},
{(const void*)w3550, "japantowns.js:23 function"},
{(const void*)w3662, "coarse.js:40 function"},
{(const void*)f3695, "gallery.js:15 F6"},
{(const void*)f3724, "portal.js:49 slab2"},
{(const void*)w3754, "borewall.js:39 function"},
{(const void*)w4003, "form3.js:122 function"},
{(const void*)w4016, "form3.js:127 function"},
{(const void*)f4107, "houses.js:52 U2"},
{(const void*)f4113, "lineup.js:10 lamps"},
{(const void*)w4163, "meet.js:10 made"},
{(const void*)w4177, "meet.js:44 function"},
{(const void*)w4568, "traffic.js:50 rear"},
{(const void*)w4579, "traffic.js:152 rear"},
{(const void*)f4646, "moonview.js:27 moonFolk"},
{(const void*)f4935, "story.js:562 cheese2"},
{(const void*)f4982, "career.js:196 q2"},
{(const void*)f4989, "career.js:266 dnf"},
{(const void*)w5100, "career.js:719 function"},
{(const void*)w5156, "career.js:876 function"},
{(const void*)w5264, "shoprudy.js:36 function"},
{(const void*)w5340, "shopunder.js:33 function"},
{(const void*)w5465, "shopdrive.js:42 function"},
{(const void*)f5562, "shopshed.js:29 blanket"},
{(const void*)w5626, "shopshed.js:199 view"},
{(const void*)w5760, "shopacts.js:18 function"},
{(const void*)w6000, "storyart.js:152 live"},
{(const void*)f6017, "main.js:68 loadCar"},
{(const void*)w6018, "main.js:70 function"},
{(const void*)w6143, "draw.js:44 constructor"},
{(const void*)w6160, "draw.js:100 metric"},
{(const void*)w6170, "draw.js:115 function"},
{(const void*)w6370, "dials2.js:303 live"},
{(const void*)w6450, "dials.js:27 cell"},
{(const void*)w6486, "dials.js:88 bowl"},
{(const void*)w6718, "dials.js:500 place"},
{(const void*)f6744, "dials.js:575 put6"},
{(const void*)f6801, "clocks.js:152 a2"},
{(const void*)w6887, "report.js:7 function"},
{(const void*)w6909, "report.js:25 push"},
{(const void*)w7047, "puff.js:11 vent"},
{(const void*)w7072, "mould.js:8 function"},
{(const void*)w7133, "water.js:83 at"},
{(const void*)w7141, "germanyview.js:5 function"},
{(const void*)w7247, "germanydom.js:43 over2"},
{(const void*)f7342, "alpsview.js:96 high4"},
{(const void*)w7368, "alpsview.js:142 wedding"},
{(const void*)w7459, "germanysights.js:131 interchange"},
{(const void*)w7471, "germanysights.js:152 function"},
{(const void*)w7523, "germanyland.js:59 quay"},
{(const void*)w7614, "germanylittles.js:48 maytree"},
{(const void*)w7706, "roadcars.js:10 function"},
{(const void*)w7712, "roadcars.js:23 PANES"},
{(const void*)w7738, "roadhorn.js:15 constructor"},
{(const void*)w7797, "roadfast.js:62 function"},
{(const void*)w7836, "roadclose.js:50 function"},
{(const void*)w7863, "roadsolid.js:28 tailOf"},
{(const void*)w8015, "traffic.js:122 function"},
{(const void*)w8092, "figure.js:68 clap"},
{(const void*)w8171, "fauna.js:14 P5"},
{(const void*)w8207, "wildkin.js:139 macaqueWalk"},
{(const void*)w8271, "roadside.js:98 verge_"},
{(const void*)w8280, "roadyard.js:21 width"},
{(const void*)w8307, "stationroom.js:22 path"},
{(const void*)f8388, "roadstop.js:159 past"},
{(const void*)f8394, "roadstop.js:174 on13"},
{(const void*)g8510, "stationplays.js:91 function"}, {(const void*)w8510, "stationplays.js:91 function"},
{(const void*)g8532, "stationplays.js:103 function"}, {(const void*)w8532, "stationplays.js:103 function"},
{(const void*)w8537, "stationplays.js:106 function"},
{(const void*)w8640, "stationlife.js:107 snd"},
{(const void*)w8678, "stationlife.js:164 cap"},
{(const void*)w8766, "stationlife.js:259 dirt"},
{(const void*)w8878, "carlines.js:69 moveTo"},
{(const void*)w8882, "carlines.js:70 quadraticCurveTo"},
{(const void*)w9236, "cloudpaint.js:165 function"},
{(const void*)w9268, "clouds.js:115 function"},
{(const void*)w9334, "wild.js:16 when"},
{(const void*)w9430, "weatherview.js:57 held"},
{(const void*)w9457, "weatherview.js:108 function"},
{(const void*)w9462, "weatherview.js:115 sign"},
{(const void*)w9478, "weatherview.js:179 grit"},
{(const void*)w9489, "shopthings.js:24 ink"},
{(const void*)w9546, "shopthings.js:108 television"},
{(const void*)w9625, "shopwrecks.js:88 function"},
{(const void*)w9660, "roaddust.js:28 put6"},
{(const void*)w9733, "roadview.js:20 hexOf2"},
{(const void*)w9761, "roadview.js:105 boulder"},
{(const void*)w9765, "roadview.js:108 pine"},
{(const void*)w9861, "alpssights.js:102 function"},
{(const void*)w9870, "alpsvillage.js:6 r"},
{(const void*)f9954, "alpsland.js:37 up6"},
{(const void*)w10031, "alpslittles.js:53 carver"},
{(const void*)w10032, "alpslittles.js:56 iceposts"},
{(const void*)w10040, "alpslittles.js:68 postbus"},
{(const void*)w10071, "alps.js:65 function"},
{(const void*)w10113, "nevadaview.js:34 yucca"},
{(const void*)w10181, "nevadaview.js:251 rider4"},
{(const void*)f10184, "nevadaview.js:254 d"},
{(const void*)w10204, "nevadaview.js:273 cowboy"},
{(const void*)w10267, "nevadaland.js:26 blob"},
{(const void*)w10355, "nevadathird.js:4 day5"},
{(const void*)w10544, "nevadalittles.js:32 sailcart"},
{(const void*)w10555, "nevadalittles.js:51 campfire"},
{(const void*)w10727, "nevadacity.js:115 function"},
{(const void*)w10791, "africaplants.js:32 camel"},
{(const void*)w10835, "africalittles.js:18 sackOf"},
{(const void*)w10852, "africalittles.js:36 each"},
{(const void*)w10905, "africalittles.js:73 fireside"},
{(const void*)w10923, "africalittles.js:91 camp"},
{(const void*)w10928, "africalittles.js:95 nestpole"},
{(const void*)w10977, "africaview.js:44 function"},
{(const void*)w11021, "africaview.js:156 room"},
{(const void*)w11043, "stalls.js:18 function"},
{(const void*)w11178, "asiaview.js:53 banyan"},
{(const void*)w11186, "asiaview.js:106 towering"},
{(const void*)w11196, "asiaview.js:199 mirrorOf"},
{(const void*)w11282, "asiaview.js:363 netmenders"},
{(const void*)w11322, "asiaplaces.js:83 bougain"},
{(const void*)w11782, "floridaview.js:152 raceboats"},
{(const void*)f11830, "floridaview.js:211 R3"},
{(const void*)w11848, "floridaview.js:233 surfers"},
{(const void*)w11849, "floridaview.js:234 beachcart"},
{(const void*)w12164, "florida.js:58 species"},
{(const void*)w12501, "moonlockview.js:60 function"},
{(const void*)w12502, "moonlockview.js:62 nextAir"},
{(const void*)w12609, "dreamview.js:105 lander"},
{(const void*)w12689, "japankit.js:16 ginkgo"},
{(const void*)f12737, "japankit.js:96 go4"},
{(const void*)w12747, "japankit.js:105 function"},
{(const void*)w12761, "japankit.js:181 seasonHue"},
{(const void*)w12812, "japantokyo.js:190 function"},
{(const void*)w12827, "japantowns.js:37 function"},
{(const void*)w12828, "japantowns.js:43 storehouse"},
{(const void*)w12875, "japanplaces.js:42 function"},
{(const void*)w13102, "japan.js:8 ribs2"},
{(const void*)w13160, "stamps.js:15 function"},
{(const void*)w13170, "stamps.js:24 function"},
{(const void*)w13174, "stamps.js:27 function"},
{(const void*)w13308, "sites.js:49 trolley"},
{(const void*)w13414, "sites.js:206 build"},
{(const void*)w13418, "sites.js:214 h4"},
{(const void*)f13435, "sites.js:234 hut8"},
{(const void*)w13439, "sites.js:254 function"},
{(const void*)w13474, "backs.js:10 europe"},
{(const void*)w13511, "moon.js:4 mixc9"},
{(const void*)w13555, "moon.js:65 ARC"},
{(const void*)f13621, "moon.js:119 bar3"},
{(const void*)w13630, "moon.js:128 function"},
{(const void*)w13669, "moon.js:152 function"},
{(const void*)w13680, "moon.js:157 belt"},
{(const void*)w13787, "moon.js:244 u"},
{(const void*)w13855, "meet.js:1 wall"},
{(const void*)w13957, "scene.js:53 calm"},
{(const void*)w13980, "scene.js:95 frost"},
{(const void*)f14005, "scene.js:113 lo"},
{(const void*)w14007, "scene.js:114 function"},
{(const void*)w14314, "traffic.js:14 sec"},
{(const void*)w14359, "traffic.js:129 face"},
{(const void*)w14372, "traffic.js:148 pane4"},
{(const void*)w14416, "traffic.js:248 face"},
{(const void*)w14529, "traffic.js:430 back"},
{(const void*)w14592, "traffic.js:537 trunk2"},
{(const void*)w14593, "traffic.js:539 lid2"},
{(const void*)w14645, "traffic.js:632 regolith"},
{(const void*)w14731, "eight.js:297 rear"},
{(const void*)w14740, "eight.js:387 rear"},
{(const void*)w14808, "young.js:42 CHROME"},
{(const void*)w14869, "young.js:650 rear"},
{(const void*)w14870, "young.js:662 front"},
{(const void*)w14890, "street.js:7 box7"},
{(const void*)w14909, "street.js:157 draw"},
{(const void*)w14937, "street.js:416 function"},
{(const void*)w14962, "icons.js:9 shell3"},
{(const void*)w15008, "icons.js:441 draw"},
{(const void*)w15074, "cars3.js:275 draw"},
{(const void*)w15096, "cars3.js:459 function"},
{(const void*)w15173, "hoods.js:11 fold"},
{(const void*)w15235, "hoods.js:98 draw"},
{(const void*)w15282, "out.js:31 function"},
{(const void*)w15321, "maker.js:15 function"},
{(const void*)w15333, "maker.js:38 car"},
{(const void*)w15363, "rules.js:38 changed"},
{(const void*)w15460, "yard.js:20 round"},
{(const void*)w15527, "rear.js:6 tall"},
{(const void*)w15630, "view.js:134 function"},
{(const void*)w15678, "room.js:45 function"},
{(const void*)w15724, "eight.js:8 also"},
{(const void*)w15738, "eight.js:75 function"},
{(const void*)w16042, "scene.js:622 function"},
{(const void*)w16057, "scene.js:674 function"},
{(const void*)w16196, "order.js:4 function"},
{(const void*)w16387, "crowd.js:268 ctxOk"},
{(const void*)w16406, "crowd.js:310 function"},
{(const void*)w16417, "surroundlife.js:13 function"},
{(const void*)w16443, "surroundlife.js:39 function"},
{(const void*)w16539, "surroundlife.js:141 function"},
{(const void*)w16561, "surroundlife.js:164 function"},
{(const void*)w16626, "surroundlife.js:210 function"},
{(const void*)w16696, "surround.js:95 function"},
{(const void*)w16703, "surround.js:102 function"},
{(const void*)w16747, "surround.js:149 function"},
{(const void*)w16796, "surround.js:190 home"},
{(const void*)w16823, "surround.js:235 function"},
{(const void*)w16862, "station.js:13 landOf2"},
{(const void*)w16880, "station.js:62 function"},
{(const void*)w16937, "station.js:160 chain"},
{(const void*)w16977, "radio.js:18 lim6"},
{(const void*)w17112, "announcer.js:128 function"},
{(const void*)f17154, "stage.js:117 nm"},
{(const void*)w17280, "venue.js:155 skin"},
{(const void*)f17298, "venue.js:168 P14"},
{(const void*)w17394, "tour.js:80 cut"},
{(const void*)w17423, "tour.js:172 draw"},
{(const void*)f17447, "tour.js:219 put6"},
{(const void*)w17525, "rumble.js:17 beat3"},
{(const void*)w17533, "yearday.js:4 monthOf"},
{(const void*)w17642, "story.js:221 then"},
{(const void*)w17703, "story.js:318 ask"},
{(const void*)w17738, "story.js:370 act"},
{(const void*)w17748, "story.js:387 none"},
{(const void*)w17783, "story.js:442 none"},
{(const void*)w17930, "career.js:287 function"},
{(const void*)w18019, "career.js:489 title"},
{(const void*)w18176, "career.js:632 next"},
{(const void*)w18218, "career.js:705 partsText"},
{(const void*)w18306, "career.js:1001 function"},
{(const void*)w18345, "career.js:1018 function"},
{(const void*)w18376, "career.js:1040 function"},
{(const void*)w18660, "shopollie.js:13 rest3"},
{(const void*)w18673, "shopollie.js:39 function"},
{(const void*)w18692, "shopollie.js:85 function"},
{(const void*)w18756, "shopollie.js:174 rings2"},
{(const void*)w18781, "shopollie.js:183 function"},
{(const void*)w18782, "shopollie.js:183 function"},
{(const void*)w18802, "shopollie.js:191 function"},
{(const void*)w18827, "shophome.js:1 key"},
{(const void*)w18876, "shopdrive.js:64 function"},
{(const void*)w18899, "shophome.js:12 has8"},
{(const void*)w18947, "shophome.js:91 function"},
{(const void*)w19054, "shopshed.js:52 function"},
{(const void*)w19068, "shopshed.js:59 function"},
{(const void*)w19176, "shopacts.js:167 onlooker"},
{(const void*)w19216, "shoplife.js:23 function"},
{(const void*)w19275, "shoplife.js:39 at"},
{(const void*)w19302, "shoplife.js:49 function"},
{(const void*)w19328, "shoplife.js:70 seeded"},
{(const void*)w19362, "shopsound.js:20 function"},
{(const void*)w19487, "shop.js:101 still"},
{(const void*)w19568, "shopdeal.js:41 back"},
{(const void*)w19611, "shopbig.js:4 on11"},
{(const void*)w19658, "shopfilm.js:43 car"},
{(const void*)w19659, "shopfilm.js:43 function"},
{(const void*)w19702, "firstplaces.js:61 box"},
{(const void*)w19737, "firstplaces.js:118 lit"},
{(const void*)w19867, "firstevening.js:179 function"},
{(const void*)f19985, "lastweek.js:77 f3"},
{(const void*)w20052, "weekcard.js:94 back"},
{(const void*)w20137, "weekcard.js:147 function"},
{(const void*)w20217, "weekcard.js:203 now"},
{(const void*)w20350, "storyart.js:104 over"},
{(const void*)w20420, "storyart.js:137 launch"},
{(const void*)w20429, "storyart.js:141 over"},
{(const void*)w20508, "storyart.js:188 live"},
{(const void*)w20604, "storyart.js:219 live"},
{(const void*)w20666, "storyview.js:29 function"},
{(const void*)w20818, "careerview.js:197 function"},
{(const void*)w20871, "careerview.js:251 function"},
{(const void*)w20902, "storyvoice.js:20 say"},
{(const void*)w20926, "main.js:42 freshTune"},
{(const void*)w21040, "main.js:285 aUp"},
{(const void*)w21150, "main.js:374 function"},
{(const void*)w21154, "main.js:378 function"},
{(const void*)w21206, "main.js:411 function"},
{(const void*)w21212, "main.js:421 function"},
{(const void*)w21330, "main.js:502 function"},
{(const void*)w21349, "main.js:540 higher"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
