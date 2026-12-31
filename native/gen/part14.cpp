#include "game.hpp"
// function 8982
Value w13(const Call& c) { (void)c;   const Value i_7701 = c.fn->held_()[0];  Value e_7702 = c[0]; 
return Value((({ Value t168 = get(i_7701, NM(7), SITE(106)); less(t168, add(e_7702, Value(260.0)), 0); }) && ({ Value t171 = ({ Value t170 = get(i_7701, NM(7), SITE(107)); add(t170, ({ const Value t169 = get(i_7701, NM(59), SITE(108)); truthy(t169) ? t169 : Value(0.0); })); }); less(t171, Value((num(e_7702) - 260.0)), 1); })));
}
// strip5 16292
Value f273(double z1_9733, double h1_9734, double z2_9735, double h22_9736, Value col_9737, Value line9_9738, Value c2_9714, double n3_9726, Value XS_9725, Value PX_9719, Value PY_9720, Value css12_9715, Value K_9711, Value world_9718) { if (missing(line9_9738)) line9_9738 = Value(true); 
(void)({ const Value t3786 = c2_9714; invoke(t3786, NM(180), SITE(2480), nullptr, uint32_t(0)); });
{ double i_9739 = 0.0;
for (; (i_9739 <= n3_9726); (i_9739 = (i_9739 + 1.0))) {
{
Value X_9740 = element(XS_9725, i_9739);
(void)({ const Value t3788 = c2_9714; ({ const Value t3789[] = {({ const Value t3790[] = {X_9740, Value(z1_9733)}; call(PX_9719, undefined, t3790, uint32_t(2)); }), ({ const Value t3791[] = {add(f272(X_9740, world_9718), Value(h1_9734)), Value(z1_9733)}; call(PY_9720, undefined, t3791, uint32_t(2)); })}; invoke(t3788, NM(186), SITE(2481), t3789, uint32_t(2)); }); });
}
} }
{ double i_9741 = n3_9726;
for (; (i_9741 >= 0.0); (i_9741 = (i_9741 - 1.0))) {
{
Value X_9742 = element(XS_9725, i_9741);
(void)({ const Value t3793 = c2_9714; ({ const Value t3794[] = {({ const Value t3795[] = {X_9742, Value(z2_9735)}; call(PX_9719, undefined, t3795, uint32_t(2)); }), ({ const Value t3796[] = {add(f272(X_9742, world_9718), Value(h22_9736)), Value(z2_9735)}; call(PY_9720, undefined, t3796, uint32_t(2)); })}; invoke(t3793, NM(186), SITE(2482), t3794, uint32_t(2)); }); });
}
} }
(void)({ const Value t3797 = c2_9714; invoke(t3797, NM(185), SITE(2483), nullptr, uint32_t(0)); });
(void)({ const Value t3799 = ({ const Value t3798[] = {col_9737}; call(css12_9715, undefined, t3798, uint32_t(1)); }); set(c2_9714, NM(27), t3799, SITE(2484)); t3799; });
(void)({ const Value t3800 = c2_9714; invoke(t3800, NM(182), SITE(2485), nullptr, uint32_t(0)); });
if (truthy(line9_9738)) {
{
(void)({ const Value t3801 = get(K_9711, NM(269), SITE(2486)); set(c2_9714, NM(179), t3801, SITE(2487)); t3801; });
(void)({ const double t3802 = 0.9; set(c2_9714, NM(183), Value(t3802), SITE(2488)); t3802; });
(void)({ const Value t3803 = c2_9714; invoke(t3803, NM(184), SITE(2489), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// step4 20956
Value f464(Value s2_10731, Value t_10732, Value at15_10166, Box* find2_10146, Box* sky2_10161, Box* windAt_10164, Box* land2_10107, Box* self2_10172, Box* here3_10145, Box* seed2_10105, Box* of3_10160, Box* day0_10113, Box* journeys9_10115, Box* JOURNEYS_10109, Box* N8_10123, Box* chapters_10117, Box* build9_10141, Box* blend4_10150, Box* REG_10108, Box* EDGE6_10149) { if (missing(t_10732)) t_10732 = Value(12.0); 
Value a2_10733 = f392(s2_10731, t_10732, find2_10146, sky2_10161, windAt_10164, land2_10107, self2_10172, here3_10145, seed2_10105, of3_10160, day0_10113, journeys9_10115, JOURNEYS_10109, N8_10123, chapters_10117, build9_10141, blend4_10150, REG_10108, EDGE6_10149);
return listed({get(a2_10733, NM(418), SITE(3640)), get(a2_10733, NM(42), SITE(3641)), get(a2_10733, NM(135), SITE(3642)), ({ const Value t5609 = get(a2_10733, NM(539), SITE(3643)); !t5609.none() ? t5609 : get(a2_10733, NM(520), SITE(3644)); }), get(a2_10733, NM(302), SITE(3645))});
}
Value w464(const Call& c) { (void)c; const Value at15_10166 = c.fn->held_()[0]; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky2_10161 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_10164 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_10107 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_10172 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of3_10160 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_10113 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend4_10150 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE6_10149 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f464(c[0], c[1], at15_10166, find2_10146, sky2_10161, windAt_10164, land2_10107, self2_10172, here3_10145, seed2_10105, of3_10160, day0_10113, journeys9_10115, JOURNEYS_10109, N8_10123, chapters_10117, build9_10141, blend4_10150, REG_10108, EDGE6_10149)); }
// z 20990
Value w473(const Call& c) { Globals& G = *now_; (void)c;   const Value across3_10153 = c.fn->held_()[0]; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_10107 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_10762 = c[0]; Value at16_10763 = c[1]; Value t5634 = c[2]; if (t5634.undef()) t5634 = Value(1.0); Value dir_10764 = t5634; 
return ({ const Value t5635[] = {f442(s2_10762, find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141, land2_10107, REG_10108), at16_10763, dir_10764}; call(G.zOf_272, undefined, t5635, uint32_t(3)); });
}
// m3 26227
Value f607(Value s2_11960, Value ax2_11952) { Globals& G = *now_; 
return ({ const Value t7662[] = {s2_11960, ax2_11952}; call(G.make3_954, undefined, t7662, uint32_t(2)); });
}
// driver 29132
Value f734(Value o_12831, Value k_12832, Value T5_12833, Value rnd5_12834) { Globals& G = *now_; 
Value c2_12835 = ({ const Value t10387 = ({ const Value t10386 = element(G.CAN_1067, k_12832); truthy(t10386) ? t10386 : ({ Value t10385 = G.CAN_1067; element(t10385, get(o_12831, NM(164), SITE(7001))); }); }); truthy(t10387) ? t10387 : get(G.CAN_1067, NM(754), SITE(7002)); }); Value heavy_12836 = ({ const Value t10388 = G.HEAVY_1068; ({ const Value t10389[] = {k_12832}; invoke(t10388, NM(58), SITE(7003), t10389, uint32_t(1)); }); }); Value O2_12837 = (truthy(heavy_12836) ? get(T5_12833, NM(755), SITE(7004)) : get(T5_12833, NM(511), SITE(7005))); double q2_12838 = Jmax((-2.2), num(({ const Value t10390[] = {rnd5_12834}; call(G.bell_1076, undefined, t10390, uint32_t(1)); })));
(void)({ const Value t10391 = element(c2_12835, 0.0); set(o_12831, NM(756), t10391, SITE(7006)); t10391; });
(void)({ const double t10392 = (num(element(c2_12835, 1.0)) / 3.6); set(o_12831, NM(13), Value(t10392), SITE(7007)); t10392; });
(void)({ const double t10398 = (num(({ const Value t10397 = ({ const Value t10396 = ({ Value t10394; t10394 = ({ const Value t10395 = get(T5_12833, NM(757), SITE(7008)); if (t10395.none()) goto L10393; element(t10395, k_12832); }); L10393: t10394; }); truthy(t10396) ? t10396 : element(G.CAP_1069, k_12832); }); truthy(t10397) ? t10397 : Value((num(element(c2_12835, 1.0)) * 0.97)); })) / 3.6); set(o_12831, NM(109), Value(t10398), SITE(7009)); t10398; });
(void)({ const Value t10399 = heavy_12836; set(o_12831, NM(755), t10399, SITE(7010)); t10399; });
(void)({ const double t10402 = ({ Value t10401 = get(o_12831, NM(109), SITE(7011)); Jmin(num(t10401), (num(({ Value t10400 = element(c2_12835, 2.0); add(t10400, Value(((num(element(c2_12835, 3.0)) * ((q2_12838 > 0.0) ? 1.12 : 0.9)) * q2_12838))); })) / 3.6)); }); set(o_12831, NM(499), Value(t10402), SITE(7012)); t10402; });
if (truthy(({ const Value t10403 = get(T5_12833, NM(758), SITE(7013)); !truthy(t10403) ? t10403 : Value(!truthy(heavy_12836)); }))) {
(void)({ const double t10406 = ({ Value t10405 = get(o_12831, NM(499), SITE(7014)); Jmax(num(t10405), ({ Value t10404 = get(o_12831, NM(109), SITE(7015)); Jmin(num(t10404), (num(get(T5_12833, NM(758), SITE(7016))) / 3.6)); })); }); set(o_12831, NM(499), Value(t10406), SITE(7017)); t10406; });
}
(void)({ const Value t10411 = ({ const Value t10407[] = {({ Value t10410 = element(O2_12837, 0.0); add(t10410, Value(({ Value t10409 = element(O2_12837, 1.0); (num(t10409) * num(({ const Value t10408[] = {rnd5_12834}; call(G.bell_1076, undefined, t10408, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_12837, 2.0)}; call(G.clamp4_256, undefined, t10407, uint32_t(3)); }); set(o_12831, NM(511), t10411, SITE(7018)); t10411; });
(void)({ const double t10413 = (truthy(heavy_12836) ? 1.0 : ({ double t10412 = (1.1 + Jmin(1.2, (num(get(o_12831, NM(756), SITE(7019))) / 220.0))); (t10412 + (0.3 * num(call(rnd5_12834, undefined, nullptr, uint32_t(0))))); })); set(o_12831, NM(759), Value(t10413), SITE(7020)); t10413; });
(void)({ const double t10414 = (truthy(heavy_12836) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_12834, undefined, nullptr, uint32_t(0)))))); set(o_12831, NM(760), Value(t10414), SITE(7021)); t10414; });
(void)({ const double t10415 = (truthy(heavy_12836) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_12834, undefined, nullptr, uint32_t(0)))))); set(o_12831, NM(761), Value(t10415), SITE(7022)); t10415; });
(void)({ const double t10416 = (truthy(heavy_12836) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_12834, undefined, nullptr, uint32_t(0)))))); set(o_12831, NM(330), Value(t10416), SITE(7023)); t10416; });
(void)({ const double t10417 = 4.6; set(o_12831, NM(115), Value(t10417), SITE(7024)); t10417; });
return o_12831;
}
// straw3 33802
Value f798(Value a2_13353, Value b_13354, Value S37_13332, Value tint4_13327, Value c2_13324, Value w_13325, Value line9_13328) { Globals& G = *now_; 
Value p_13355 = listed({add(element(S37_13332, 0.0), Value(0.13)), add(element(S37_13332, 1.0), Value(0.1))}); Value d_13356 = ({ const Value t11719[] = {Value((num(element(p_13355, 0.0)) - num(a2_13353))), Value((num(element(p_13355, 1.0)) - num(b_13354)))}; call(G.hypot2_1198, undefined, t11719, uint32_t(2)); });
if (less(d_13356, Value(0.36), 1)) {
{
(void)({ Value t11721 = listed({listed({a2_13353, b_13354}), listed({add(a2_13353, Value(0.02)), add(b_13354, Value(0.1))})}); f796(t11721, 0.014, ({ const Value t11720[] = {TX(672)}; call(tint4_13327, undefined, t11720, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
}
(void)({ const Value t11723 = ({ const Value t11722[] = {TX(672)}; call(tint4_13327, undefined, t11722, uint32_t(1)); }); set(c2_13324, NM(179), t11723, SITE(8020)); t11723; });
(void)({ const Value t11725 = ({ const Value t11724[] = {Value(0.014), Value((0.9 * num(w_13325)))}; call(G.max2_1195, undefined, t11724, uint32_t(2)); }); set(c2_13324, NM(183), t11725, SITE(8021)); t11725; });
(void)({ const Value t11726 = c2_13324; invoke(t11726, NM(180), SITE(8022), nullptr, uint32_t(0)); });
(void)({ const Value t11727 = c2_13324; ({ const Value t11728[] = {a2_13353, b_13354}; invoke(t11727, NM(187), SITE(8023), t11728, uint32_t(2)); }); });
(void)({ const Value t11729 = c2_13324; ({ const Value t11730[] = {add(a2_13353, Value(0.01)), add(b_13354, Value(0.09)), element(p_13355, 0.0), element(p_13355, 1.0)}; invoke(t11729, NM(243), SITE(8024), t11730, uint32_t(4)); }); });
(void)({ const Value t11731 = c2_13324; invoke(t11731, NM(184), SITE(8025), nullptr, uint32_t(0)); });
return undefined;
}
// club 33995
Value w844(const Call& c) { (void)c;   const Value K_13319 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6];   
double a2_13379 = (less(element(get(get(K_13319, NM(794), SITE(8074)), NM(121), SITE(8075)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t11939 = listed({listed({x_13335, y_13336}), listed({add(x_13335, Value(((a2_13379 > 0.0) ? (-0.4) : 0.3))), ((a2_13379 > 0.0) ? add(y_13336, Value(0.7)) : Value(0.03))})}); f796(t11939, 0.022, ({ const Value t11938[] = {TX(716)}; call(tint4_13327, undefined, t11938, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// fowl 35626
Value f932(Value c2_13776, Value name_13777, Value x_13778, Value y_13779, Value m0_13780, Value o_13781) { Globals& G = *now_; if (missing(o_13781)) o_13781 = Value(object()); 
Value q2_13782 = element(G.FOWL_1263, name_13777); double m3_13783 = (num(m0_13780) * num(({ const Value t13771 = get(o_13781, NM(164), SITE(9132)); truthy(t13771) ? t13771 : Value(1.0); }))); Value chick_13784 = ({ const bool t13773 = less(({ const Value t13772 = get(o_13781, NM(164), SITE(9133)); truthy(t13772) ? t13772 : Value(1.0); }), Value(0.5), 0); !t13773 ? Value(t13773) : get(q2_13782, NM(961), SITE(9134)); }); Value H6_13785 = ({ Value t13774 = element(get(q2_13782, NM(203), SITE(9135)), 1.0); add(t13774, element(get(q2_13782, NM(203), SITE(9136)), 2.0)); }); double px3_13786 = (num(H6_13785) * m3_13783); Value id_13787 = ({ const Value t13775[] = {o_13781}; call(G.seedOf_1254, undefined, t13775, uint32_t(1)); }); Value T5_13788 = ({ const Value t13776 = get(o_13781, NM(154), SITE(9137)); !t13776.none() ? t13776 : Value(0.0); }); bool fine_13789 = (px3_13786 > 9.0); bool near13_13790 = (px3_13786 > 17.0); bool close3_13791 = (px3_13786 > 34.0); double lw_13792 = (num(({ const Value t13777 = get(o_13781, NM(4), SITE(9138)); truthy(t13777) ? t13777 : Value(0.8); })) / m3_13783); Value line9_13793 = ({ const Value t13778 = get(o_13781, NM(49), SITE(9139)); truthy(t13778) ? t13778 : G.INK3_1260; }); Value w_13794 = ({ const Value t13779[] = {({ const Value t13780 = get(o_13781, NM(662), SITE(9140)); truthy(t13780) ? t13780 : Value(0.0); })}; call(G.clamp4_256, undefined, t13779, uint32_t(1)); }); Value fly3_13795 = ({ const Value t13781[] = {w_13794, Value(0.15), Value(0.8)}; call(G.ease_259, undefined, t13781, uint32_t(3)); }); bool step4_13796 = (({ Value t13782 = get(o_13781, NM(142), SITE(9141)); !equal(t13782, ({ 0.0; undefined; })); }) && less(w_13794, Value(0.3), 0)); Value sexy_13797 = ({ const Value t13783[] = {id_13787, Value(71.0)}; call(G.hash_260, undefined, t13783, uint32_t(2)); });
Value suit2_13798 = get(o_13781, NM(798), SITE(9142)); Value coat3_13799 = ({ const Value t13791 = ({ const Value t13786 = ({ const Value t13785 = ({ const bool t13784 = !truthy(suit2_13798); !t13784 ? Value(t13784) : get(o_13781, NM(318), SITE(9143)); }); !truthy(t13785) ? t13785 : Value(!truthy(chick_13784)); }); !truthy(t13786) ? t13786 : Value(!truthy(get(o_13781, NM(911), SITE(9144)))); }); !truthy(t13791) ? t13791 : ({ Value t13790 = get(q2_13782, NM(962), SITE(9145)); element(t13790, ({ const Value t13787[] = {Value(({ Value t13789 = ({ const Value t13788[] = {id_13787, Value(41.0)}; call(G.hash_260, undefined, t13788, uint32_t(2)); }); (num(t13789) * num(lengthOf(get(q2_13782, NM(962), SITE(9146)), SITE(9147)))); }))}; call(G.floor_1222, undefined, t13787, uint32_t(1)); })); }); }); Value C6_13800 = (truthy(chick_13784) ? listed({({ const Value t13792 = get(o_13781, NM(182), SITE(9148)); truthy(t13792) ? t13792 : TX(862); }), TX(863), TX(864), ({ const Value t13793 = get(o_13781, NM(182), SITE(9149)); truthy(t13793) ? t13793 : TX(862); })}) : (truthy(coat3_13799) ? ({ const Value t13794 = coat3_13799; ({ const Value t13795[] = {Value(function(w933, "", 1, {o_13781}, 2))}; invoke(t13794, NM(16), SITE(9150), t13795, uint32_t(1)); }); }) : (truthy(({ const Value t13802 = suit2_13798; truthy(t13802) ? t13802 : ({ const bool t13801 = less(lengthOf(get(q2_13782, NM(962), SITE(9158)), SITE(9159)), Value(1.0), 1); !t13801 ? Value(t13801) : get(o_13781, NM(182), SITE(9160)); }); })) ? listed({get(o_13781, NM(182), SITE(9151)), ({ const Value t13796[] = {get(o_13781, NM(182), SITE(9152)), TX(865), Value(0.22)}; call(G.blend3_1228, undefined, t13796, uint32_t(3)); }), ({ const Value t13797[] = {get(o_13781, NM(182), SITE(9153)), TX(865), Value(0.6)}; call(G.blend3_1228, undefined, t13797, uint32_t(3)); }), ({ const Value t13798 = get(o_13781, NM(667), SITE(9154)); truthy(t13798) ? t13798 : get(o_13781, NM(182), SITE(9155)); })}) : ({ const Value t13799 = element(get(q2_13782, NM(962), SITE(9156)), 0.0); ({ const Value t13800[] = {Value(function(w934, "", 1, {o_13781}, 2))}; invoke(t13799, NM(16), SITE(9157), t13800, uint32_t(1)); }); })))); Value base10_13802 = element(C6_13800, 0.0); Value back5_13803 = element(C6_13800, 1.0); Value tipc_13804 = element(C6_13800, 2.0); Value headc_13805 = element(C6_13800, 3.0); Value breast_13806 = ({ const Value t13803 = element(C6_13800, 4.0); truthy(t13803) ? t13803 : element(C6_13800, 0.0); }); Value out10_13807 = ({ const Value t13804[] = {base10_13802, TX(775), Value(0.8)}; call(G.blend3_1228, undefined, t13804, uint32_t(3)); });
const Value t13805 = listOf(get(q2_13782, NM(127), SITE(9161))); Value bx3_13808 = element(t13805, 0.0); Value by0_13809 = element(t13805, 1.0); Value a2_13810 = element(t13805, 2.0); Value b_13811 = element(t13805, 3.0); Value tilt0_13812 = element(t13805, 4.0); double crouch_13813 = (({ Value t13807 = ({ const Value t13806 = get(o_13781, NM(795), SITE(9162)); truthy(t13806) ? t13806 : Value(0.0); }); (num(t13807) * num(element(get(q2_13782, NM(679), SITE(9163)), 1.0))); }) * 0.5); Value flare_13814 = ({ const Value t13808 = get(o_13781, NM(963), SITE(9164)); truthy(t13808) ? t13808 : Value(0.0); }); double by3_13815 = ({ double t13811 = (num(by0_13809) - crouch_13813); (t13811 + (step4_13796 ? ((num(({ const Value t13809[] = {({ const Value t13810[] = {get(o_13781, NM(142), SITE(9165))}; call(G.sin3_1214, undefined, t13810, uint32_t(1)); })}; call(G.abs2_1218, undefined, t13809, uint32_t(1)); })) * 0.012) * num(H6_13785)) : 0.0)); }); Value tilt2_13816 = ({ Value t13817 = ({ Value t13814 = ({ const Value t13812[] = {tilt0_13812, Value((0.04 + (num(({ const Value t13813 = get(o_13781, NM(964), SITE(9166)); truthy(t13813) ? t13813 : Value(0.0); })) * 0.35))), fly3_13795}; call(G.mix3_257, undefined, t13812, uint32_t(3)); }); add(t13814, Value((num(flare_13814) * 0.85))); }); add(t13817, Value((truthy(({ const bool t13816 = step4_13796; !t13816 ? Value(t13816) : get(q2_13782, NM(965), SITE(9168)); })) ? (0.05 * num(({ const Value t13815[] = {get(o_13781, NM(142), SITE(9167))}; call(G.sin3_1214, undefined, t13815, uint32_t(1)); }))) : 0.0))); }); Value ct_13817 = ({ const Value t13818[] = {tilt2_13816}; call(G.cos3_1215, undefined, t13818, uint32_t(1)); }); Value st4_13818 = ({ const Value t13819[] = {tilt2_13816}; call(G.sin3_1214, undefined, t13819, uint32_t(1)); }); Value legs_13820 = ({ const Value t13820 = get(o_13781, NM(98), SITE(9169)); !t13820.none() ? t13820 : Value((less(w_13794, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_13821 = ({ const Value t13821[] = {({ const Value t13822 = get(o_13781, NM(916), SITE(9170)); truthy(t13822) ? t13822 : Value(0.0); })}; call(G.clamp4_256, undefined, t13821, uint32_t(1)); }); Value jerk_13822 = ((((near13_13790 && !step4_13796) && !truthy(eat_13821)) && !truthy(w_13794)) ? ({ const Value t13823[] = {id_13787, ({ const Value t13824[] = {Value(({ double t13825 = (num(T5_13788) * 0.9); (t13825 + (num(id_13787) * 0.3)); }))}; call(G.floor_1222, undefined, t13824, uint32_t(1)); }), Value(72.0)}; call(G.hash_260, undefined, t13823, uint32_t(3)); }) : Value(0.5)); double bob_13823 = (truthy(({ const bool t13830 = step4_13796; !t13830 ? Value(t13830) : get(q2_13782, NM(173), SITE(9172)); })) ? ({ double t13829 = (0.035 * num(H6_13785)); (t13829 * num(({ const Value t13826 = Value(function(w937, "", 1, {}, 2)); ({ const Value t13827[] = {Value(Jmod(({ Value t13828 = get(o_13781, NM(142), SITE(9171)); (num(t13828) / num(G.PI4_1223)); }), 1.0))}; call(t13826, undefined, t13827, uint32_t(1)); }); }))); }) : 0.0); double pick6_13824 = (truthy(eat_13821) ? (0.5 + (0.5 * num(({ const Value t13831[] = {add(Value((num(T5_13788) * 9.0)), id_13787)}; call(G.sin3_1214, undefined, t13831, uint32_t(1)); })))) : 0.0); Value preen_13825 = ((((near13_13790 && !step4_13796) && !truthy(eat_13821)) && !truthy(w_13794)) ? ({ const Value t13832[] = {T5_13788, id_13787, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_1253, undefined, t13832, uint32_t(8)); }) : Value(0.0));
Value hx7_13826 = add(element(get(q2_13782, NM(203), SITE(9173)), 0.0), Value(bob_13823)); Value hy2_13827 = Value((num(element(get(q2_13782, NM(203), SITE(9174)), 1.0)) - crouch_13813)); Value ha_13828 = Value(((num(jerk_13822) - 0.5) * 0.3));
const Value t13834 = listOf(({ Value t13833 = element(get(q2_13782, NM(966), SITE(9175)), 0.0); f936(t13833, element(get(q2_13782, NM(966), SITE(9176)), 1.0), bx3_13808, ct_13817, st4_13818, by3_13815); })); Value fx2_13829 = element(t13834, 0.0); Value fy2_13830 = element(t13834, 1.0);
(void)(hx7_13826 = ({ const Value t13835[] = {hx7_13826, fx2_13829, fly3_13795}; call(G.mix3_257, undefined, t13835, uint32_t(3)); }));
(void)(hy2_13827 = ({ const Value t13836[] = {hy2_13827, fy2_13830, fly3_13795}; call(G.mix3_257, undefined, t13836, uint32_t(3)); }));
(void)(ha_13828 = ({ const Value t13837[] = {ha_13828, Value(({ double t13838 = (num(tilt2_13816) * 0.3); (t13838 + (truthy(flare_13814) ? ((-0.35) * num(flare_13814)) : 0.0)); })), fly3_13795}; call(G.mix3_257, undefined, t13837, uint32_t(3)); }));
if (truthy(eat_13821)) {
{
(void)(hx7_13826 = ({ const Value t13839[] = {hx7_13826, ({ Value t13841 = ({ Value t13840 = add(bx3_13808, Value((num(a2_13810) * 0.75))); add(t13840, Value((num(element(get(q2_13782, NM(967), SITE(9177)), 0.0)) * 0.4))); }); add(t13841, Value((0.1 * num(H6_13785)))); }), eat_13821}; call(G.mix3_257, undefined, t13839, uint32_t(3)); }));
(void)(hy2_13827 = ({ const Value t13842[] = {hy2_13827, Value(({ double t13844 = ({ double t13843 = (num(element(get(q2_13782, NM(967), SITE(9178)), 0.0)) * 0.8); (t13843 + (num(element(get(q2_13782, NM(203), SITE(9179)), 2.0)) * 0.6)); }); (t13844 + ((0.1 * num(H6_13785)) * (1.0 - pick6_13824))); })), eat_13821}; call(G.mix3_257, undefined, t13842, uint32_t(3)); }));
(void)(ha_13828 = ({ const Value t13845[] = {ha_13828, Value((-1.15)), eat_13821}; call(G.mix3_257, undefined, t13845, uint32_t(3)); }));
}
}
if (truthy(preen_13825)) {
{
(void)(hx7_13826 = ({ const Value t13846[] = {hx7_13826, add(bx3_13808, Value((num(a2_13810) * 0.15))), preen_13825}; call(G.mix3_257, undefined, t13846, uint32_t(3)); }));
(void)(hy2_13827 = ({ const Value t13847[] = {hy2_13827, Value((by3_13815 + (num(b_13811) * 1.35))), preen_13825}; call(G.mix3_257, undefined, t13847, uint32_t(3)); }));
(void)(ha_13828 = ({ const Value t13848[] = {ha_13828, Value((-0.7)), preen_13825}; call(G.mix3_257, undefined, t13848, uint32_t(3)); }));
}
}
double turned3_13831 = (less(preen_13825, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t13849 = c2_13776; invoke(t13849, NM(35), SITE(9180), nullptr, uint32_t(0)); });
(void)({ const Value t13850 = c2_13776; ({ const Value t13851[] = {x_13778, y_13779}; invoke(t13850, NM(201), SITE(9181), t13851, uint32_t(2)); }); });
if (truthy(get(o_13781, NM(190), SITE(9182)))) {
(void)({ const Value t13852 = c2_13776; ({ const Value t13853[] = {Value((-num(get(o_13781, NM(190), SITE(9183)))))}; invoke(t13852, NM(650), SITE(9184), t13853, uint32_t(1)); }); });
}
(void)({ const Value t13854 = c2_13776; ({ const Value t13855[] = {Value((num(({ const Value t13856 = get(o_13781, NM(145), SITE(9185)); truthy(t13856) ? t13856 : Value(1.0); })) * m3_13783)), Value((-m3_13783))}; invoke(t13854, NM(176), SITE(9186), t13855, uint32_t(2)); }); });
(void)({ const Value t13858 = ({ const Value t13857 = TX(91); set(c2_13776, NM(178), t13857, SITE(9187)); t13857; }); set(c2_13776, NM(177), t13858, SITE(9188)); t13858; });
Value al_13832 = get(c2_13776, NM(30), SITE(9189));
if (truthy(({ const bool t13859 = step4_13796; !t13859 ? Value(t13859) : get(q2_13782, NM(968), SITE(9190)); }))) {
(void)({ const Value t13860 = c2_13776; ({ const Value t13861[] = {Value(0.0), Value((0.035 * num(({ const Value t13862[] = {({ const Value t13863[] = {get(o_13781, NM(142), SITE(9191))}; call(G.sin3_1214, undefined, t13863, uint32_t(1)); })}; call(G.abs2_1218, undefined, t13862, uint32_t(1)); }))))}; invoke(t13860, NM(201), SITE(9192), t13861, uint32_t(2)); }); });
}
const Value t13864 = listOf(get(q2_13782, NM(679), SITE(9193))); Value lx2_13834 = element(t13864, 0.0); Value heel_13835 = element(t13864, 1.0); Value lt_13836 = element(t13864, 2.0); Value lcol_13837 = element(t13864, 3.0); double hipY_13838 = (num(by0_13809) - (num(b_13811) * 0.55)); Value LEG_13839 = (truthy(suit2_13798) ? get(suit2_13798, NM(677), SITE(9194)) : (truthy(chick_13784) ? TX(866) : f935(lcol_13837, o_13781)));
double L3_13841 = ((num(get(q2_13782, NM(189), SITE(9195))) / 2.0) * 0.9); Value f3_13842 = ({ const Value t13865 = get(o_13781, NM(969), SITE(9196)); truthy(t13865) ? t13865 : Value(0.0); }); Value amp_13843 = ({ const Value t13866 = get(o_13781, NM(504), SITE(9197)); !t13866.none() ? t13866 : Value(0.9); }); double rise_13844 = (less(({ const Value t13868[] = {f3_13842}; call(G.cos3_1215, undefined, t13868, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t13867[] = {f3_13842}; call(G.cos3_1215, undefined, t13867, uint32_t(1)); }))) * num(amp_13843))) : 1.0); Value ph1_13845 = ({ const Value t13869[] = {({ Value t13872 = ({ const Value t13870 = get(q2_13782, NM(970), SITE(9198)); truthy(t13870) ? t13870 : Value(0.1); }); add(t13872, Value((num(amp_13843) * (0.12 + (0.85 * num(({ const Value t13871[] = {f3_13842}; call(G.sin3_1214, undefined, t13871, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t13873[] = {f3_13842}; call(G.sin3_1214, undefined, t13873, uint32_t(1)); }))))), flare_13814}; call(G.mix3_257, undefined, t13869, uint32_t(3)); }); Value ph2_13846 = ({ const Value t13874[] = {Value(({ double t13877 = (num(({ const Value t13875 = get(q2_13782, NM(970), SITE(9199)); truthy(t13875) ? t13875 : Value(0.05); })) * 1.2); (t13877 + (num(amp_13843) * (0.05 + (0.95 * num(({ const Value t13876[] = {Value((num(f3_13842) - 0.75))}; call(G.sin3_1214, undefined, t13876, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t13878[] = {Value((num(f3_13842) - 0.9))}; call(G.sin3_1214, undefined, t13878, uint32_t(1)); }))))), flare_13814}; call(G.mix3_257, undefined, t13874, uint32_t(3)); }); Value S110_13847 = ({ double t13879 = (num(a2_13810) * 0.5); f936(Value(t13879), Value((num(b_13811) * 0.45)), bx3_13808, ct_13817, st4_13818, by3_13815); }); Value S210_13848 = ({ double t13880 = ((-num(a2_13810)) * 0.5); f936(Value(t13880), Value((num(b_13811) * 0.3)), bx3_13808, ct_13817, st4_13818, by3_13815); }); Value F7_13849 = ({ double t13881 = ((-num(a2_13810)) * 1.12); f936(Value(t13881), Value((num(b_13811) * 0.1)), bx3_13808, ct_13817, st4_13818, by3_13815); });


if (less(w_13794, Value(0.02), 1)) {
(void)f940(true, L3_13841, rise_13844, S110_13847, a2_13810, flare_13814, ph1_13845, ph2_13846, w_13794, b_13811, F7_13849, q2_13782, S210_13848, c2_13776, near13_13790, back5_13803, fine_13789, tipc_13804, lw_13792, al_13832, line9_13793, o_13781);
}
(void)f939(true, lx2_13834, bx3_13808, b_13811, H6_13785, legs_13820, q2_13782, a2_13810, heel_13835, by3_13815, hipY_13838, step4_13796, o_13781, crouch_13813, LEG_13839, c2_13776, lt_13836, chick_13784, m3_13783, fine_13789, ct_13817, st4_13818);
(void)f941(q2_13782, flare_13814, fly3_13795, a2_13810, b_13811, w_13794, tilt2_13816, c2_13776, name_13777, base10_13802, tipc_13804, back5_13803, near13_13790, lw_13792, bx3_13808, ct_13817, st4_13818, by3_13815, fine_13789, al_13832, line9_13793);
(void)f939(false, lx2_13834, bx3_13808, b_13811, H6_13785, legs_13820, q2_13782, a2_13810, heel_13835, by3_13815, hipY_13838, step4_13796, o_13781, crouch_13813, LEG_13839, c2_13776, lt_13836, chick_13784, m3_13783, fine_13789, ct_13817, st4_13818);
Value N1_13852 = ({ double t13882 = (num(a2_13810) * 0.62); f936(Value(t13882), Value((num(b_13811) * 0.28)), bx3_13808, ct_13817, st4_13818, by3_13815); }); double hr_13853 = ({ Value t13883 = element(get(q2_13782, NM(203), SITE(9200)), 2.0); (num(t13883) * (truthy(chick_13784) ? 1.25 : 1.0)); }); Value ends4_13854 = listed({Value((num(hx7_13826) - ((hr_13853 * 0.3) * turned3_13831))), Value((num(hy2_13827) - (hr_13853 * 0.35)))});
(void)({ const Value t13884 = c2_13776; invoke(t13884, NM(180), SITE(9201), nullptr, uint32_t(0)); });
(void)f944(a2_13810, b_13811, c2_13776, bx3_13808, ct_13817, st4_13818, by3_13815);
(void)f942(q2_13782, eat_13821, fly3_13795, N1_13852, ends4_13854, H6_13785, c2_13776, a2_13810, b_13811, bx3_13808, ct_13817, st4_13818, by3_13815);
(void)({ const Value t13885 = c2_13776; ({ const Value t13886[] = {add(hx7_13826, Value(hr_13853)), hy2_13827}; invoke(t13885, NM(187), SITE(9202), t13886, uint32_t(2)); }); });
(void)({ const Value t13887 = c2_13776; ({ const Value t13888[] = {hx7_13826, hy2_13827, Value(hr_13853), Value(0.0), Value(G.TAU17_1213)}; invoke(t13887, NM(196), SITE(9203), t13888, uint32_t(5)); }); });
(void)f938(2.0, fine_13789, al_13832, c2_13776, line9_13793, lw_13792);
(void)({ const Value t13889 = c2_13776; invoke(t13889, NM(180), SITE(9204), nullptr, uint32_t(0)); });
(void)f944(a2_13810, b_13811, c2_13776, bx3_13808, ct_13817, st4_13818, by3_13815);
(void)({ const Value t13890 = breast_13806; set(c2_13776, NM(27), t13890, SITE(9205)); t13890; });
(void)({ const Value t13891 = c2_13776; invoke(t13891, NM(182), SITE(9206), nullptr, uint32_t(0)); });
(void)({ const Value t13892 = c2_13776; invoke(t13892, NM(180), SITE(9207), nullptr, uint32_t(0)); });
(void)f942(q2_13782, eat_13821, fly3_13795, N1_13852, ends4_13854, H6_13785, c2_13776, a2_13810, b_13811, bx3_13808, ct_13817, st4_13818, by3_13815);
(void)({ const Value t13894 = (truthy(get(q2_13782, NM(822), SITE(9209))) ? headc_13805 : (truthy(({ const Value t13893 = get(q2_13782, NM(971), SITE(9208)); truthy(t13893) ? t13893 : element(C6_13800, 4.0); })) ? headc_13805 : base10_13802)); set(c2_13776, NM(27), t13894, SITE(9210)); t13894; });
(void)({ const Value t13895 = c2_13776; invoke(t13895, NM(182), SITE(9211), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13896 = get(q2_13782, NM(822), SITE(9212)); !truthy(t13896) ? t13896 : Value(fine_13789); }))) {
{
(void)({ const Value t13897 = c2_13776; invoke(t13897, NM(180), SITE(9213), nullptr, uint32_t(0)); });
Value p_13927 = ({ double t13898 = (num(a2_13810) * 0.72); f936(Value(t13898), Value((num(b_13811) * 0.5)), bx3_13808, ct_13817, st4_13818, by3_13815); });
(void)({ const Value t13899 = c2_13776; ({ const Value t13900[] = {element(p_13927, 0.0), element(p_13927, 1.0), Value((num(b_13811) * 0.42)), Value((num(b_13811) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU17_1213)}; invoke(t13899, NM(181), SITE(9214), t13900, uint32_t(7)); }); });
(void)({ const Value t13902 = (truthy(get(q2_13782, NM(903), SITE(9215))) ? base10_13802 : ({ const Value t13901[] = {back5_13803, TX(867), Value(0.15)}; call(G.blend3_1228, undefined, t13901, uint32_t(3)); })); set(c2_13776, NM(27), t13902, SITE(9216)); t13902; });
(void)({ const Value t13903 = c2_13776; invoke(t13903, NM(182), SITE(9217), nullptr, uint32_t(0)); });
}
}
if (fine_13789) {
{
Value G17_13928 = ({ const Value t13904 = c2_13776; ({ const Value t13905[] = {Value(0.0), add(Value(by3_13815), b_13811), Value(0.0), Value((by3_13815 - num(b_13811)))}; invoke(t13904, NM(295), SITE(9218), t13905, uint32_t(4)); }); });
(void)({ const Value t13906 = G17_13928; ({ const Value t13907[] = {Value(0.0), TX(859)}; invoke(t13906, NM(45), SITE(9219), t13907, uint32_t(2)); }); });
(void)({ const Value t13908 = G17_13928; ({ const Value t13909[] = {Value(0.5), TX(792)}; invoke(t13908, NM(45), SITE(9220), t13909, uint32_t(2)); }); });
(void)({ const Value t13910 = G17_13928; ({ const Value t13911[] = {Value(1.0), TX(793)}; invoke(t13910, NM(45), SITE(9221), t13911, uint32_t(2)); }); });
(void)({ const Value t13912 = c2_13776; invoke(t13912, NM(180), SITE(9222), nullptr, uint32_t(0)); });
(void)f944(a2_13810, b_13811, c2_13776, bx3_13808, ct_13817, st4_13818, by3_13815);
(void)({ const Value t13913 = G17_13928; set(c2_13776, NM(27), t13913, SITE(9223)); t13913; });
(void)({ const Value t13914 = c2_13776; invoke(t13914, NM(182), SITE(9224), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13915 = get(q2_13782, NM(903), SITE(9225)); !truthy(t13915) ? t13915 : Value(!truthy(w_13794)); }))) {
{
(void)({ const Value t13916 = c2_13776; invoke(t13916, NM(180), SITE(9226), nullptr, uint32_t(0)); });
(void)({ const Value t13917 = c2_13776; ({ const Value t13918[] = {add(element(N1_13852, 0.0), Value(0.05)), add(element(N1_13852, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU17_1213)}; invoke(t13917, NM(181), SITE(9227), t13918, uint32_t(7)); }); });
(void)({ const Value t13919 = f935(TX(868), o_13781); set(c2_13776, NM(27), t13919, SITE(9228)); t13919; });
(void)({ const Value t13920 = c2_13776; invoke(t13920, NM(182), SITE(9229), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_13794, Value(0.45), 0)) {
{
double k_13929 = (1.0 - (num(w_13794) / 0.45)); Value s1_13930 = ({ double t13921 = (num(a2_13810) * 0.55); f936(Value(t13921), Value((num(b_13811) * 0.35)), bx3_13808, ct_13817, st4_13818, by3_13815); }); Value e_13931 = ({ double t13922 = ((-num(a2_13810)) * 1.18); f936(Value(t13922), Value(((-num(b_13811)) * 0.02)), bx3_13808, ct_13817, st4_13818, by3_13815); }); Value lo_13932 = ({ double t13923 = ((-num(a2_13810)) * 0.1); f936(Value(t13923), Value(((-num(b_13811)) * 0.62)), bx3_13808, ct_13817, st4_13818, by3_13815); }); Value hi_13933 = ({ double t13924 = ((-num(a2_13810)) * 0.1); f936(Value(t13924), Value((num(b_13811) * 0.98)), bx3_13808, ct_13817, st4_13818, by3_13815); });
(void)({ const double t13925 = (num(al_13832) * k_13929); set(c2_13776, NM(30), Value(t13925), SITE(9230)); t13925; });
(void)({ const Value t13926 = c2_13776; invoke(t13926, NM(180), SITE(9231), nullptr, uint32_t(0)); });
(void)({ const Value t13927 = c2_13776; ({ Arr* t13928 = array(1); spread(t13928, s1_13930); const Value t13928r = invoke(t13927, NM(187), SITE(9232), t13928->a, uint32_t(t13928->n)); keep(t13928); t13928r; }); });
(void)({ const Value t13929[] = {c2_13776, element(hi_13933, 0.0), element(hi_13933, 1.0), e_13931}; call(G.curveTo_1264, undefined, t13929, uint32_t(4)); });
(void)({ const Value t13930[] = {c2_13776, element(lo_13932, 0.0), element(lo_13932, 1.0), s1_13930}; call(G.curveTo_1264, undefined, t13930, uint32_t(4)); });
(void)({ const Value t13931 = c2_13776; invoke(t13931, NM(185), SITE(9233), nullptr, uint32_t(0)); });
(void)({ const Value t13932 = back5_13803; set(c2_13776, NM(27), t13932, SITE(9234)); t13932; });
(void)({ const Value t13933 = c2_13776; invoke(t13933, NM(182), SITE(9235), nullptr, uint32_t(0)); });
if (fine_13789) {
{
(void)({ const Value t13934 = c2_13776; invoke(t13934, NM(35), SITE(9236), nullptr, uint32_t(0)); });
(void)({ const Value t13935 = c2_13776; invoke(t13935, NM(317), SITE(9237), nullptr, uint32_t(0)); });
Value d_13934 = f936(Value(((-num(a2_13810)) * 0.55)), Value(0.0), bx3_13808, ct_13817, st4_13818, by3_13815);
(void)({ const Value t13936 = c2_13776; invoke(t13936, NM(180), SITE(9238), nullptr, uint32_t(0)); });
(void)({ const Value t13937 = c2_13776; ({ Arr* t13938 = array(1); spread(t13938, d_13934); const Value t13938r = invoke(t13937, NM(187), SITE(9239), t13938->a, uint32_t(t13938->n)); keep(t13938); t13938r; }); });
(void)({ const Value t13939 = c2_13776; ({ Arr* t13940 = array(1); spread(t13940, ({ double t13941 = ((-num(a2_13810)) * 1.3); f936(Value(t13941), Value((num(b_13811) * 0.7)), bx3_13808, ct_13817, st4_13818, by3_13815); })); const Value t13940r = invoke(t13939, NM(186), SITE(9240), t13940->a, uint32_t(t13940->n)); keep(t13940); t13940r; }); });
(void)({ const Value t13942 = c2_13776; ({ Arr* t13943 = array(1); spread(t13943, ({ double t13944 = ((-num(a2_13810)) * 1.3); f936(Value(t13944), Value(((-num(b_13811)) * 0.7)), bx3_13808, ct_13817, st4_13818, by3_13815); })); const Value t13943r = invoke(t13942, NM(186), SITE(9241), t13943->a, uint32_t(t13943->n)); keep(t13943); t13943r; }); });
(void)({ const Value t13945 = c2_13776; invoke(t13945, NM(185), SITE(9242), nullptr, uint32_t(0)); });
(void)({ const Value t13946 = tipc_13804; set(c2_13776, NM(27), t13946, SITE(9243)); t13946; });
(void)({ const Value t13947 = c2_13776; invoke(t13947, NM(182), SITE(9244), nullptr, uint32_t(0)); });
if (near13_13790) {
{
(void)({ const Value t13948 = TX(869); set(c2_13776, NM(179), t13948, SITE(9245)); t13948; });
(void)({ const double t13949 = lw_13792; set(c2_13776, NM(183), Value(t13949), SITE(9246)); t13949; });
(void)({ const Value t13950 = c2_13776; invoke(t13950, NM(180), SITE(9247), nullptr, uint32_t(0)); });
for (Walk t13951(listed({Value(0.42), Value(0.12), Value((-0.16))})); t13951.next();) { Value v_13935 = t13951.now();
{
Value p_13936 = ({ double t13952 = (num(a2_13810) * 0.3); f936(Value(t13952), Value((num(b_13811) * num(v_13935))), bx3_13808, ct_13817, st4_13818, by3_13815); }); Value r_13937 = ({ double t13953 = ((-num(a2_13810)) * 0.3); f936(Value(t13953), Value((num(b_13811) * (num(v_13935) - 0.12))), bx3_13808, ct_13817, st4_13818, by3_13815); }); Value z_13938 = ({ double t13954 = ((-num(a2_13810)) * 1.05); f936(Value(t13954), Value((num(b_13811) * ((num(v_13935) * 0.25) - 0.02))), bx3_13808, ct_13817, st4_13818, by3_13815); });
(void)({ const Value t13955 = c2_13776; ({ Arr* t13956 = array(1); spread(t13956, p_13936); const Value t13956r = invoke(t13955, NM(187), SITE(9248), t13956->a, uint32_t(t13956->n)); keep(t13956); t13956r; }); });
(void)({ const Value t13957[] = {c2_13776, element(r_13937, 0.0), element(r_13937, 1.0), z_13938}; call(G.curveTo_1264, undefined, t13957, uint32_t(4)); });
}
}
(void)({ const Value t13958 = c2_13776; invoke(t13958, NM(184), SITE(9249), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13959 = c2_13776; invoke(t13959, NM(40), SITE(9250), nullptr, uint32_t(0)); });
(void)f938(0.9, fine_13789, al_13832, c2_13776, line9_13793, lw_13792);
}
}
(void)({ const Value t13960 = al_13832; set(c2_13776, NM(30), t13960, SITE(9251)); t13960; });
}
}
if (truthy(({ const Value t13961 = get(q2_13782, NM(972), SITE(9252)); !truthy(t13961) ? t13961 : Value(near13_13790); }))) {
{
(void)({ const Value t13962 = TX(870); set(c2_13776, NM(27), t13962, SITE(9253)); t13962; });
(void)({ const Value t13963 = c2_13776; invoke(t13963, NM(180), SITE(9254), nullptr, uint32_t(0)); });
{ double i_13939 = 0.0;
for (; (i_13939 < 34.0); (i_13939 = (i_13939 + 1.0))) {
{
Value p_13940 = ({ double t13967 = (num(a2_13810) * ((-0.85) + (1.5 * num(({ const Value t13965[] = {Value(3.0), Value(i_13939)}; call(G.hash_260, undefined, t13965, uint32_t(2)); }))))); f936(Value(t13967), Value((num(b_13811) * ((-0.7) + (1.4 * num(({ const Value t13966[] = {Value(4.0), Value(i_13939)}; call(G.hash_260, undefined, t13966, uint32_t(2)); })))))), bx3_13808, ct_13817, st4_13818, by3_13815); });
(void)({ const Value t13968 = c2_13776; ({ const Value t13969[] = {add(element(p_13940, 0.0), Value(0.007)), element(p_13940, 1.0)}; invoke(t13968, NM(187), SITE(9255), t13969, uint32_t(2)); }); });
(void)({ const Value t13970 = c2_13776; ({ const Value t13971[] = {element(p_13940, 0.0), element(p_13940, 1.0), Value(0.007), Value(0.0), Value(G.TAU17_1213)}; invoke(t13970, NM(196), SITE(9256), t13971, uint32_t(5)); }); });
}
} }
(void)({ const Value t13972 = c2_13776; invoke(t13972, NM(182), SITE(9257), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13974 = ({ const Value t13973 = get(q2_13782, NM(973), SITE(9258)); truthy(t13973) ? t13973 : get(q2_13782, NM(951), SITE(9259)); }); !truthy(t13974) ? t13974 : Value(near13_13790); }))) {
{
(void)({ const Value t13975 = TX(871); set(c2_13776, NM(179), t13975, SITE(9260)); t13975; });
(void)({ const double t13976 = 0.008; set(c2_13776, NM(183), Value(t13976), SITE(9261)); t13976; });
(void)({ const Value t13977 = c2_13776; invoke(t13977, NM(180), SITE(9262), nullptr, uint32_t(0)); });
{ double i_13941 = 0.0;
for (; (i_13941 < 12.0); (i_13941 = (i_13941 + 1.0))) {
{
Value p_13942 = ({ double t13981 = (num(a2_13810) * ((-0.6) + (1.1 * num(({ const Value t13979[] = {Value(3.0), Value(i_13941)}; call(G.hash_260, undefined, t13979, uint32_t(2)); }))))); f936(Value(t13981), Value((num(b_13811) * ((-0.3) + (0.8 * num(({ const Value t13980[] = {Value(4.0), Value(i_13941)}; call(G.hash_260, undefined, t13980, uint32_t(2)); })))))), bx3_13808, ct_13817, st4_13818, by3_13815); });
(void)({ const Value t13982 = c2_13776; ({ const Value t13983[] = {element(p_13942, 0.0), element(p_13942, 1.0)}; invoke(t13982, NM(187), SITE(9263), t13983, uint32_t(2)); }); });
(void)({ const Value t13984 = c2_13776; ({ const Value t13985[] = {Value((num(element(p_13942, 0.0)) - 0.02)), Value((num(element(p_13942, 1.0)) - 0.004))}; invoke(t13984, NM(186), SITE(9264), t13985, uint32_t(2)); }); });
}
} }
(void)({ const Value t13986 = c2_13776; invoke(t13986, NM(184), SITE(9265), nullptr, uint32_t(0)); });
}
}
Value hd_13857 = ha_13828;
(void)({ const Value t13987 = c2_13776; invoke(t13987, NM(35), SITE(9266), nullptr, uint32_t(0)); });
(void)({ const Value t13988 = c2_13776; ({ const Value t13989[] = {hx7_13826, hy2_13827}; invoke(t13988, NM(201), SITE(9267), t13989, uint32_t(2)); }); });
(void)({ const Value t13990 = c2_13776; ({ const Value t13991[] = {Value(turned3_13831), Value(1.0)}; invoke(t13990, NM(176), SITE(9268), t13991, uint32_t(2)); }); });
(void)({ const Value t13992 = c2_13776; ({ const Value t13993[] = {hd_13857}; invoke(t13992, NM(650), SITE(9269), t13993, uint32_t(1)); }); });
const Value t13994 = listOf(get(q2_13782, NM(967), SITE(9270))); Value bl0_13858 = element(t13994, 0.0); Value bh_13859 = element(t13994, 1.0); Value bk_13860 = element(t13994, 2.0); Value bc_13861 = element(t13994, 3.0); Value bl_13862 = (truthy(chick_13784) ? Value((num(bl0_13858) * 1.4)) : bl0_13858); Value BC_13863 = (truthy(suit2_13798) ? ({ const Value t13995[] = {f935(bc_13861, o_13781), TX(386), Value(0.1)}; call(G.blend3_1228, undefined, t13995, uint32_t(3)); }) : (truthy(chick_13784) ? TX(872) : f935(bc_13861, o_13781))); double X02_13864 = (hr_13853 * 0.72);
(void)({ const Value t13996 = c2_13776; invoke(t13996, NM(180), SITE(9271), nullptr, uint32_t(0)); });
if (equal(bk_13860, TX(873))) {
{
(void)({ const Value t13997 = c2_13776; ({ const Value t13998[] = {Value(X02_13864), Value((num(bh_13859) * 0.7))}; invoke(t13997, NM(187), SITE(9272), t13998, uint32_t(2)); }); });
(void)({ const Value t13999 = c2_13776; ({ const Value t14000[] = {add(Value(X02_13864), bl_13862), Value(((-num(bh_13859)) * 0.15))}; invoke(t13999, NM(186), SITE(9273), t14000, uint32_t(2)); }); });
(void)({ const Value t14001 = c2_13776; ({ const Value t14002[] = {Value(X02_13864), Value(((-num(bh_13859)) * 0.7))}; invoke(t14001, NM(186), SITE(9274), t14002, uint32_t(2)); }); });
}
}
if (equal(bk_13860, TX(874))) {
{
(void)({ const Value t14003 = c2_13776; ({ const Value t14004[] = {Value(X02_13864), Value((num(bh_13859) * 0.5))}; invoke(t14003, NM(187), SITE(9275), t14004, uint32_t(2)); }); });
(void)({ const Value t14005 = c2_13776; ({ const Value t14006[] = {Value((X02_13864 + (num(bl_13862) * 0.8))), Value((num(bh_13859) * 0.55)), add(Value(X02_13864), bl_13862), Value(((-num(bh_13859)) * 0.35))}; invoke(t14005, NM(243), SITE(9276), t14006, uint32_t(4)); }); });
(void)({ const Value t14007 = c2_13776; ({ const Value t14008[] = {Value((X02_13864 + (num(bl_13862) * 0.8))), Value(((-num(bh_13859)) * 0.4))}; invoke(t14007, NM(186), SITE(9277), t14008, uint32_t(2)); }); });
(void)({ const Value t14009 = c2_13776; ({ const Value t14010[] = {Value((X02_13864 + (num(bl_13862) * 0.7))), Value(((-num(bh_13859)) * 0.7))}; invoke(t14009, NM(186), SITE(9278), t14010, uint32_t(2)); }); });
(void)({ const Value t14011 = c2_13776; ({ const Value t14012[] = {Value(X02_13864), Value(((-num(bh_13859)) * 0.5))}; invoke(t14011, NM(186), SITE(9279), t14012, uint32_t(2)); }); });
}
}
if (equal(bk_13860, TX(808))) {
{
(void)({ const Value t14013 = c2_13776; ({ const Value t14014[] = {Value((X02_13864 * 0.8)), Value((num(bh_13859) * 0.75))}; invoke(t14013, NM(187), SITE(9280), t14014, uint32_t(2)); }); });
(void)({ const Value t14015 = c2_13776; ({ const Value t14016[] = {Value((X02_13864 + (num(bl_13862) * 1.1))), Value((num(bh_13859) * 0.8)), Value((X02_13864 + (num(bl_13862) * 0.85))), Value(((-num(bh_13859)) * 0.95))}; invoke(t14015, NM(243), SITE(9281), t14016, uint32_t(4)); }); });
(void)({ const Value t14017 = c2_13776; ({ const Value t14018[] = {Value((X02_13864 + (num(bl_13862) * 0.5))), Value(((-num(bh_13859)) * 0.3))}; invoke(t14017, NM(186), SITE(9282), t14018, uint32_t(2)); }); });
(void)({ const Value t14019 = c2_13776; ({ const Value t14020[] = {Value((X02_13864 * 0.8)), Value(((-num(bh_13859)) * 0.6))}; invoke(t14019, NM(186), SITE(9283), t14020, uint32_t(2)); }); });
}
}
if (equal(bk_13860, TX(875))) {
{
(void)({ const Value t14021 = c2_13776; ({ const Value t14022[] = {Value(X02_13864), Value((num(bh_13859) * 0.6))}; invoke(t14021, NM(187), SITE(9284), t14022, uint32_t(2)); }); });
(void)({ const Value t14023 = c2_13776; ({ const Value t14024[] = {add(Value(X02_13864), bl_13862), Value(((-num(bh_13859)) * 0.3))}; invoke(t14023, NM(186), SITE(9285), t14024, uint32_t(2)); }); });
(void)({ const Value t14025 = c2_13776; ({ const Value t14026[] = {Value(X02_13864), Value(((-num(bh_13859)) * 0.6))}; invoke(t14025, NM(186), SITE(9286), t14026, uint32_t(2)); }); });
}
}
if (equal(bk_13860, TX(876))) {
{
(void)({ const Value t14027 = c2_13776; ({ const Value t14028[] = {Value((X02_13864 * 0.9)), Value((num(bh_13859) * 0.7))}; invoke(t14027, NM(187), SITE(9287), t14028, uint32_t(2)); }); });
(void)({ const Value t14029 = c2_13776; ({ const Value t14030[] = {Value((X02_13864 + (num(bl_13862) * 0.7))), Value((num(bh_13859) * 0.8)), add(Value(X02_13864), bl_13862), Value(((-num(bl_13862)) * 0.42))}; invoke(t14029, NM(243), SITE(9288), t14030, uint32_t(4)); }); });
(void)({ const Value t14031 = c2_13776; ({ const Value t14032[] = {Value((X02_13864 + (num(bl_13862) * 0.5))), Value(((-num(bh_13859)) * 0.4)), Value((X02_13864 * 0.9)), Value(((-num(bh_13859)) * 0.7))}; invoke(t14031, NM(243), SITE(9289), t14032, uint32_t(4)); }); });
}
}
if (equal(bk_13860, TX(194))) {
{
(void)({ const Value t14033 = c2_13776; ({ const Value t14034[] = {Value((X02_13864 * 0.85)), Value((num(bh_13859) * 0.75))}; invoke(t14033, NM(187), SITE(9290), t14034, uint32_t(2)); }); });
(void)({ const Value t14035 = c2_13776; ({ const Value t14036[] = {Value((X02_13864 + (num(bl_13862) * 0.4))), Value(((-num(bh_13859)) * 0.05)), add(Value(X02_13864), bl_13862), Value((num(bh_13859) * 0.02))}; invoke(t14035, NM(243), SITE(9291), t14036, uint32_t(4)); }); });
(void)({ const Value t14037 = c2_13776; ({ const Value t14038[] = {Value((X02_13864 + (num(bl_13862) * 1.12))), Value(((-num(bh_13859)) * 0.4)), Value((X02_13864 + (num(bl_13862) * 0.9))), Value(((-num(bh_13859)) * 0.5))}; invoke(t14037, NM(243), SITE(9292), t14038, uint32_t(4)); }); });
(void)({ const Value t14039 = c2_13776; ({ const Value t14040[] = {Value((X02_13864 * 0.85)), Value(((-num(bh_13859)) * 0.65))}; invoke(t14039, NM(186), SITE(9293), t14040, uint32_t(2)); }); });
}
}
if (equal(bk_13860, TX(877))) {
{
double d_13943 = (((-0.62) * (1.0 - num(fly3_13795))) - 0.18);
(void)({ const Value t14041 = c2_13776; ({ const Value t14042[] = {Value((d_13943 * (truthy(eat_13821) ? 0.3 : 1.0)))}; invoke(t14041, NM(650), SITE(9294), t14042, uint32_t(1)); }); });
(void)({ const Value t14043 = c2_13776; ({ const Value t14044[] = {Value((X02_13864 * 0.6)), Value((num(bh_13859) * 0.5))}; invoke(t14043, NM(187), SITE(9295), t14044, uint32_t(2)); }); });
(void)({ const Value t14045 = c2_13776; ({ const Value t14046[] = {add(Value(X02_13864), bl_13862), Value((num(bh_13859) * 0.1))}; invoke(t14045, NM(186), SITE(9296), t14046, uint32_t(2)); }); });
(void)({ const Value t14047 = c2_13776; ({ const Value t14048[] = {Value((X02_13864 + (num(bl_13862) * 1.02))), Value(((-num(bh_13859)) * 0.3))}; invoke(t14047, NM(186), SITE(9297), t14048, uint32_t(2)); }); });
(void)({ const Value t14049 = c2_13776; ({ const Value t14050[] = {Value((X02_13864 + (num(bl_13862) * 0.35))), Value(((-num(bh_13859)) * 1.5)), Value((X02_13864 * 0.4)), Value(((-num(bh_13859)) * 0.9))}; invoke(t14049, NM(243), SITE(9298), t14050, uint32_t(4)); }); });
}
}
(void)({ const Value t14051 = c2_13776; invoke(t14051, NM(185), SITE(9299), nullptr, uint32_t(0)); });
(void)f938(1.7, fine_13789, al_13832, c2_13776, line9_13793, lw_13792);
(void)({ const Value t14052 = BC_13863; set(c2_13776, NM(27), t14052, SITE(9300)); t14052; });
(void)({ const Value t14053 = c2_13776; invoke(t14053, NM(182), SITE(9301), nullptr, uint32_t(0)); });
if ((near13_13790 && !equal(bk_13860, TX(873)))) {
{
(void)({ const Value t14054 = c2_13776; invoke(t14054, NM(180), SITE(9302), nullptr, uint32_t(0)); });
(void)({ const Value t14055 = c2_13776; ({ const Value t14056[] = {Value(X02_13864), Value(((-num(bh_13859)) * 0.05))}; invoke(t14055, NM(187), SITE(9303), t14056, uint32_t(2)); }); });
if (equal(bk_13860, TX(876))) {
(void)({ const Value t14057 = c2_13776; ({ const Value t14058[] = {Value((X02_13864 + (num(bl_13862) * 0.6))), Value((num(bh_13859) * 0.15)), Value((X02_13864 + (num(bl_13862) * 0.95))), Value(((-num(bl_13862)) * 0.36))}; invoke(t14057, NM(243), SITE(9304), t14058, uint32_t(4)); }); });
} else {
(void)({ const Value t14059 = c2_13776; ({ const Value t14060[] = {Value((X02_13864 + (num(bl_13862) * 0.9))), Value(((-num(bh_13859)) * 0.2))}; invoke(t14059, NM(186), SITE(9305), t14060, uint32_t(2)); }); });
}
(void)({ const Value t14061 = TX(878); set(c2_13776, NM(179), t14061, SITE(9306)); t14061; });
(void)({ const double t14062 = (lw_13792 * 0.9); set(c2_13776, NM(183), Value(t14062), SITE(9307)); t14062; });
(void)({ const Value t14063 = c2_13776; invoke(t14063, NM(184), SITE(9308), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_13860, TX(874)) && near13_13790)) {
{
(void)({ const Value t14064 = c2_13776; invoke(t14064, NM(180), SITE(9309), nullptr, uint32_t(0)); });
(void)({ const Value t14065 = c2_13776; ({ const Value t14066[] = {Value((X02_13864 + (num(bl_13862) * 0.74))), Value(((-num(bh_13859)) * 0.4)), Value((num(bh_13859) * 0.22)), Value(0.0), Value(G.TAU17_1213)}; invoke(t14065, NM(196), SITE(9310), t14066, uint32_t(5)); }); });
(void)({ const Value t14067 = f935(TX(879), o_13781); set(c2_13776, NM(27), t14067, SITE(9311)); t14067; });
(void)({ const Value t14068 = c2_13776; invoke(t14068, NM(182), SITE(9312), nullptr, uint32_t(0)); });
}
}
if (equal(bk_13860, TX(877))) {
(void)({ const Value t14069 = c2_13776; ({ const Value t14070[] = {Value(({ double t14071 = (-(((-0.62) * (1.0 - num(fly3_13795))) - 0.18)); (t14071 * (truthy(eat_13821) ? 0.3 : 1.0)); }))}; invoke(t14069, NM(650), SITE(9313), t14070, uint32_t(1)); }); });
}
(void)({ const Value t14072 = c2_13776; invoke(t14072, NM(180), SITE(9314), nullptr, uint32_t(0)); });
(void)({ const Value t14073 = c2_13776; ({ const Value t14074[] = {Value(((-hr_13853) * 0.05)), Value(0.0), Value((hr_13853 * 1.06)), Value((hr_13853 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t14073, NM(181), SITE(9315), t14074, uint32_t(7)); }); });
(void)({ const Value t14075 = headc_13805; set(c2_13776, NM(27), t14075, SITE(9316)); t14075; });
(void)({ const Value t14076 = c2_13776; invoke(t14076, NM(182), SITE(9317), nullptr, uint32_t(0)); });
if (truthy(({ const Value t14077 = get(q2_13782, NM(801), SITE(9318)); !truthy(t14077) ? t14077 : Value(near13_13790); }))) {
{
(void)({ const Value t14078 = c2_13776; invoke(t14078, NM(180), SITE(9319), nullptr, uint32_t(0)); });
(void)({ const Value t14079 = c2_13776; ({ const Value t14080[] = {Value((hr_13853 * 0.35)), Value(((-hr_13853) * 0.05)), Value((hr_13853 * 0.5)), Value((hr_13853 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t14079, NM(181), SITE(9320), t14080, uint32_t(7)); }); });
(void)({ const Value t14081 = f935(TX(880), o_13781); set(c2_13776, NM(27), t14081, SITE(9321)); t14081; });
(void)({ const Value t14082 = c2_13776; invoke(t14082, NM(182), SITE(9322), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13782, NM(109), SITE(9323)))) {
{
(void)({ const Value t14083 = c2_13776; invoke(t14083, NM(180), SITE(9324), nullptr, uint32_t(0)); });
(void)({ const Value t14084 = c2_13776; ({ const Value t14085[] = {Value((hr_13853 * 0.25)), Value((hr_13853 * 0.5)), Value((hr_13853 * 0.75)), Value((hr_13853 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU17_1213)}; invoke(t14084, NM(181), SITE(9325), t14085, uint32_t(7)); }); });
(void)({ const Value t14086 = f935(get(q2_13782, NM(109), SITE(9326)), o_13781); set(c2_13776, NM(27), t14086, SITE(9327)); t14086; });
(void)({ const Value t14087 = c2_13776; invoke(t14087, NM(182), SITE(9328), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14089 = ({ const Value t14088 = get(q2_13782, NM(961), SITE(9329)); !truthy(t14088) ? t14088 : Value(!truthy(chick_13784)); }); !truthy(t14089) ? t14089 : Value(fine_13789); }))) {
{
bool rooster2_13944 = less(sexy_13797, Value(0.25), 0); double z_13945 = (rooster2_13944 ? 1.5 : 0.85);
(void)({ const Value t14090 = f935(TX(881), o_13781); set(c2_13776, NM(27), t14090, SITE(9330)); t14090; });
(void)({ const Value t14091 = c2_13776; invoke(t14091, NM(180), SITE(9331), nullptr, uint32_t(0)); });
for (Walk t14092(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t14092.next();) { const Value t14093 = listOf(t14092.now()); Value X_13946 = element(t14093, 0.0); Value Y_13947 = element(t14093, 1.0); Value r_13948 = element(t14093, 2.0);
{
(void)({ const Value t14094 = c2_13776; ({ const Value t14095[] = {Value(({ double t14096 = (num(X_13946) * hr_13853); (t14096 + ((num(r_13948) * hr_13853) * z_13945)); })), Value(((num(Y_13947) * hr_13853) * (0.9 + (z_13945 * 0.1))))}; invoke(t14094, NM(187), SITE(9332), t14095, uint32_t(2)); }); });
(void)({ const Value t14097 = c2_13776; ({ const Value t14098[] = {Value((num(X_13946) * hr_13853)), Value(((num(Y_13947) * hr_13853) * (0.9 + (z_13945 * 0.1)))), Value(((num(r_13948) * hr_13853) * z_13945)), Value(0.0), Value(G.TAU17_1213)}; invoke(t14097, NM(196), SITE(9333), t14098, uint32_t(5)); }); });
}
}
(void)({ const Value t14099 = c2_13776; ({ const Value t14100[] = {Value((hr_13853 * 0.85)), Value(((-hr_13853) * 0.85)), Value(((hr_13853 * 0.28) * z_13945)), Value(((hr_13853 * 0.45) * z_13945)), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t14099, NM(181), SITE(9334), t14100, uint32_t(7)); }); });
(void)({ const Value t14101 = c2_13776; invoke(t14101, NM(182), SITE(9335), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14102 = get(q2_13782, NM(974), SITE(9336)); !truthy(t14102) ? t14102 : Value(fine_13789); }))) {
{
(void)({ const Value t14103 = f935(TX(882), o_13781); set(c2_13776, NM(27), t14103, SITE(9337)); t14103; });
(void)({ const Value t14104 = c2_13776; invoke(t14104, NM(180), SITE(9338), nullptr, uint32_t(0)); });
(void)({ const Value t14105 = c2_13776; ({ const Value t14106[] = {Value((hr_13853 * 0.5)), Value(((-hr_13853) * 1.1)), Value((hr_13853 * 0.3)), Value((hr_13853 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t14105, NM(181), SITE(9339), t14106, uint32_t(7)); }); });
(void)({ const Value t14107 = c2_13776; invoke(t14107, NM(182), SITE(9340), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14108 = get(q2_13782, NM(732), SITE(9341)); !truthy(t14108) ? t14108 : Value(fine_13789); }))) {
{
(void)({ const Value t14109 = c2_13776; invoke(t14109, NM(180), SITE(9342), nullptr, uint32_t(0)); });
(void)({ const Value t14110 = c2_13776; ({ const Value t14111[] = {Value((hr_13853 * 0.3)), Value((hr_13853 * 0.85))}; invoke(t14110, NM(187), SITE(9343), t14111, uint32_t(2)); }); });
(void)({ const Value t14112 = c2_13776; ({ const Value t14113[] = {Value((-hr_13853)), Value((hr_13853 * 1.3)), Value(((-hr_13853) * 2.4)), Value((hr_13853 * (truthy(get(q2_13782, NM(973), SITE(9344))) ? 1.3 : 0.35)))}; invoke(t14112, NM(243), SITE(9345), t14113, uint32_t(4)); }); });
(void)({ const Value t14114 = c2_13776; ({ const Value t14115[] = {Value(((-hr_13853) * 1.2)), Value((hr_13853 * 0.5)), Value(((-hr_13853) * 0.6)), Value((hr_13853 * 0.3))}; invoke(t14114, NM(243), SITE(9346), t14115, uint32_t(4)); }); });
(void)({ const Value t14116 = c2_13776; invoke(t14116, NM(185), SITE(9347), nullptr, uint32_t(0)); });
(void)({ const Value t14117 = (truthy(get(q2_13782, NM(973), SITE(9348))) ? back5_13803 : tipc_13804); set(c2_13776, NM(27), t14117, SITE(9349)); t14117; });
(void)({ const Value t14118 = c2_13776; invoke(t14118, NM(182), SITE(9350), nullptr, uint32_t(0)); });
}
}
if (fine_13789) {
{
double X_13949 = (hr_13853 * 0.32); double Y_13950 = (hr_13853 * 0.18); Value r_13951 = ({ const Value t14119[] = {Value((hr_13853 * (truthy(chick_13784) ? 0.22 : 0.17))), Value((0.55 / m3_13783))}; call(G.max3_1217, undefined, t14119, uint32_t(2)); });
if (((Jmod(({ double t14120 = (num(T5_13788) * 0.31); (t14120 + (num(id_13787) * 0.211)); }), 1.0) < 0.025) && near13_13790)) {
{
(void)({ const Value t14121 = c2_13776; invoke(t14121, NM(180), SITE(9351), nullptr, uint32_t(0)); });
(void)({ const Value t14122 = c2_13776; ({ const Value t14123[] = {Value((X_13949 - num(r_13951))), Value(Y_13950)}; invoke(t14122, NM(187), SITE(9352), t14123, uint32_t(2)); }); });
(void)({ const Value t14124 = c2_13776; ({ const Value t14125[] = {add(Value(X_13949), r_13951), Value(Y_13950)}; invoke(t14124, NM(186), SITE(9353), t14125, uint32_t(2)); }); });
(void)({ const Value t14126 = out10_13807; set(c2_13776, NM(179), t14126, SITE(9354)); t14126; });
(void)({ const double t14127 = (num(r_13951) * 0.6); set(c2_13776, NM(183), Value(t14127), SITE(9355)); t14127; });
(void)({ const Value t14128 = c2_13776; invoke(t14128, NM(184), SITE(9356), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_13791) {
{
(void)({ const Value t14129 = c2_13776; invoke(t14129, NM(180), SITE(9357), nullptr, uint32_t(0)); });
(void)({ const Value t14130 = c2_13776; ({ const Value t14131[] = {Value(X_13949), Value(Y_13950), Value((num(r_13951) * 1.45)), Value(0.0), Value(G.TAU17_1213)}; invoke(t14130, NM(196), SITE(9358), t14131, uint32_t(5)); }); });
(void)({ const Value t14133 = (truthy(({ const Value t14132 = get(q2_13782, NM(975), SITE(9359)); truthy(t14132) ? t14132 : get(q2_13782, NM(971), SITE(9360)); })) ? f935(TX(883), o_13781) : TX(884)); set(c2_13776, NM(27), t14133, SITE(9361)); t14133; });
(void)({ const Value t14134 = c2_13776; invoke(t14134, NM(182), SITE(9362), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14135 = c2_13776; invoke(t14135, NM(180), SITE(9363), nullptr, uint32_t(0)); });
(void)({ const Value t14136 = c2_13776; ({ const Value t14137[] = {Value(X_13949), Value(Y_13950), r_13951, Value(0.0), Value(G.TAU17_1213)}; invoke(t14136, NM(196), SITE(9364), t14137, uint32_t(5)); }); });
(void)({ const Value t14138 = TX(885); set(c2_13776, NM(27), t14138, SITE(9365)); t14138; });
(void)({ const Value t14139 = c2_13776; invoke(t14139, NM(182), SITE(9366), nullptr, uint32_t(0)); });
if (close3_13791) {
{
(void)({ const Value t14140 = c2_13776; invoke(t14140, NM(180), SITE(9367), nullptr, uint32_t(0)); });
(void)({ const Value t14141 = c2_13776; ({ const Value t14142[] = {Value((X_13949 + (num(r_13951) * 0.35))), Value((Y_13950 + (num(r_13951) * 0.35))), Value((num(r_13951) * 0.32)), Value(0.0), Value(G.TAU17_1213)}; invoke(t14141, NM(196), SITE(9368), t14142, uint32_t(5)); }); });
(void)({ const Value t14143 = TX(886); set(c2_13776, NM(27), t14143, SITE(9369)); t14143; });
(void)({ const Value t14144 = c2_13776; invoke(t14144, NM(182), SITE(9370), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_13798)) {
{
Value r_13952 = ({ const Value t14145[] = {Value((hr_13853 * 1.6)), Value((num(add(Value(X02_13864), bl_13862)) * 0.8))}; call(G.max3_1217, undefined, t14145, uint32_t(2)); });
(void)({ const Value t14146 = c2_13776; invoke(t14146, NM(180), SITE(9371), nullptr, uint32_t(0)); });
(void)({ const Value t14147 = c2_13776; ({ const Value t14148[] = {Value((num(bl_13862) * 0.3)), Value(0.0), r_13952, Value(0.0), Value(G.TAU17_1213)}; invoke(t14147, NM(196), SITE(9372), t14148, uint32_t(5)); }); });
(void)({ const Value t14149 = TX(848); set(c2_13776, NM(27), t14149, SITE(9373)); t14149; });
(void)({ const Value t14150 = c2_13776; invoke(t14150, NM(182), SITE(9374), nullptr, uint32_t(0)); });
(void)({ const Value t14151 = TX(656); set(c2_13776, NM(179), t14151, SITE(9375)); t14151; });
(void)({ const Value t14153 = ({ const Value t14152[] = {Value(0.01), Value((0.8 / m3_13783))}; call(G.max3_1217, undefined, t14152, uint32_t(2)); }); set(c2_13776, NM(183), t14153, SITE(9376)); t14153; });
(void)({ const Value t14154 = c2_13776; invoke(t14154, NM(184), SITE(9377), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14155 = c2_13776; invoke(t14155, NM(40), SITE(9378), nullptr, uint32_t(0)); });
if (truthy(({ const Value t14156 = suit2_13798; !truthy(t14156) ? t14156 : Value(!truthy(w_13794)); }))) {
{
Value p_13953 = ({ double t14157 = ((-num(a2_13810)) * 0.4); f936(Value(t14157), Value((num(b_13811) * 0.9)), bx3_13808, ct_13817, st4_13818, by3_13815); }); Value r_13954 = ({ double t14158 = (num(a2_13810) * 0.15); f936(Value(t14158), Value((num(b_13811) * 1.0)), bx3_13808, ct_13817, st4_13818, by3_13815); });
(void)({ const Value t14159 = c2_13776; invoke(t14159, NM(180), SITE(9379), nullptr, uint32_t(0)); });
(void)({ const Value t14160 = c2_13776; ({ Arr* t14161 = array(1); spread(t14161, p_13953); const Value t14161r = invoke(t14160, NM(187), SITE(9380), t14161->a, uint32_t(t14161->n)); keep(t14161); t14161r; }); });
(void)({ const Value t14162 = c2_13776; ({ Arr* t14163 = array(1); spread(t14163, r_13954); const Value t14163r = invoke(t14162, NM(186), SITE(9381), t14163->a, uint32_t(t14163->n)); keep(t14163); t14163r; }); });
(void)({ const Value t14164 = get(suit2_13798, NM(169), SITE(9382)); set(c2_13776, NM(179), t14164, SITE(9383)); t14164; });
(void)({ const double t14165 = ((0.05 * num(H6_13785)) + 0.01); set(c2_13776, NM(183), Value(t14165), SITE(9384)); t14165; });
(void)({ const Value t14166 = c2_13776; invoke(t14166, NM(184), SITE(9385), nullptr, uint32_t(0)); });
}
}
if (less(w_13794, Value(0.02), 1)) {
(void)f940(false, L3_13841, rise_13844, S110_13847, a2_13810, flare_13814, ph1_13845, ph2_13846, w_13794, b_13811, F7_13849, q2_13782, S210_13848, c2_13776, near13_13790, back5_13803, fine_13789, tipc_13804, lw_13792, al_13832, line9_13793, o_13781);
}
(void)({ const Value t14167 = c2_13776; invoke(t14167, NM(40), SITE(9386), nullptr, uint32_t(0)); });
return undefined;
}
// g 36807
Value w976(const Call& c) { (void)c;   const Value c2_14158 = c.fn->held_()[0];  Value i_14234 = c[0]; Value p_14235 = restArgs(c, 1); 
return ({ const Value t15435 = c2_14158; const Value t15436 = element(t15435, i_14234); ({ Arr* t15437 = array(1); spread(t15437, ({ const Value t15438 = p_14235; invoke(t15438, NM(573), SITE(9998), nullptr, uint32_t(0)); })); const Value t15437r = call(t15436, t15435, t15437->a, uint32_t(t15437->n)); keep(t15437); t15437r; }); });
}
// function 38945
Value w1067(const Call& c) { (void)c;   const Value f3_14876 = c.fn->held_()[0]; const Value dz_14877 = c.fn->held_()[1]; const Value PX_14874 = c.fn->held_()[2]; const Value i_14867 = c.fn->held_()[3]; const Value PY_14875 = c.fn->held_()[4]; const Value K_14866 = c.fn->held_()[5]; const Value c2_14870 = c.fn->held_()[6]; const Value css12_14872 = c.fn->held_()[7]; const Value ink2_14868 = c.fn->held_()[8]; const Value mixc17_14873 = c.fn->held_()[9]; const Value line9_14878 = c.fn->held_()[10]; const Value level2_14869 = c.fn->held_()[11]; const Value world_14871 = c.fn->held_()[12];  Value z_14881 = c[0]; 
double m3_14882 = (num(f3_14876) / num(add(z_14881, dz_14877)));
return made(SHAPE(132), {Value(m3_14882), z_14881, Value(function(w1068, "X", 1, {PX_14874, i_14867, z_14881}, 2)), Value(function(w1069, "Y", 1, {PY_14875, i_14867, z_14881, Value(m3_14882), level2_14869, world_14871}, 2)), Value(function(w1070, "see", 2, {PX_14874, i_14867, z_14881, K_14866}, 2)), Value(function(w1071, "rect", 5, {c2_14870, Value(m3_14882), css12_14872, ink2_14868}, 0)), Value(function(w1072, "poly", 2, {c2_14870, css12_14872, ink2_14868}, 0)), Value(function(w1074, "lines", 1, {c2_14870, css12_14872, mixc17_14873, line9_14878}, 0)), Value(function(w1076, "disc", 4, {c2_14870, Value(m3_14882), css12_14872}, 0)), Value(function(w1077, "text", 5, {K_14866, Value(m3_14882), c2_14870}, 0))});
}
// function 40432
Value w1185(const Call& c) { (void)c;     Value a2_15402 = c[0]; 
return Value(({ const double t18649 = (-1.0); set(a2_15402, NM(145), Value(t18649), SITE(12070)); t18649; }));
}
// function 42314
static Sleeper g1456(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15982 = c[0]; 
(void)({ const bool t22725 = true; set(S37_15982, NM(326), Value(t22725), SITE(14851)); t22725; });
Value e_15983 = ({ const Value t22726 = S37_15982; ({ const Value t22727[] = {TX(1482), null, made(SHAPE(289), {Value((num(element(get(S37_15982, NM(348), SITE(14852)), 0.0)) - 5.0)), get(S37_15982, NM(139), SITE(14853)), Value(5.0)})}; invoke(t22726, NM(1065), SITE(14854), t22727, uint32_t(3)); }); }); Value k_15984 = ({ const Value t22728 = S37_15982; ({ const Value t22729[] = {TX(1483), null, made(SHAPE(289), {Value((num(element(get(S37_15982, NM(348), SITE(14855)), 0.0)) - 8.0)), Value((num(get(S37_15982, NM(139), SITE(14856))) - 0.3)), Value(3.0)})}; invoke(t22728, NM(1065), SITE(14857), t22729, uint32_t(3)); }); }); Value l_15985 = ({ const Value t22730[] = {S37_15982, TX(1008), Value(3.0), TX(9)}; call(G.group3_1478, undefined, t22730, uint32_t(4)); });
(void)({ const Value t22731 = S37_15982; ({ const Value t22732[] = {({ const Value t22733 = S37_15982; ({ Arr* t22734 = array(1); spread(t22734, ({ const Value t22735 = l_15985; ({ const Value t22736[] = {Value(function(w1457, "", 2, {S37_15982}, 2))}; invoke(t22735, NM(16), SITE(14858), t22736, uint32_t(1)); }); })); const Value t22734r = invoke(t22733, NM(300), SITE(14859), t22734->a, uint32_t(t22734->n)); keep(t22734); t22734r; }); })}; invoke(t22731, NM(343), SITE(14860), t22732, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22737 = S37_15982; ({ const Value t22738[] = {({ const Value t22739 = e_15983; ({ const Value t22740[] = {Value((num(get(S37_15982, NM(7), SITE(14861))) - 1.0)), get(S37_15982, NM(139), SITE(14862)), made(SHAPE(229), {Value(1.1)})}; invoke(t22739, NM(1062), SITE(14863), t22740, uint32_t(3)); }); }), ({ const Value t22741 = k_15984; ({ const Value t22742[] = {Value((num(get(S37_15982, NM(7), SITE(14864))) - 4.4)), Value((num(get(S37_15982, NM(139), SITE(14865))) - 0.3)), made(SHAPE(229), {Value(1.1)})}; invoke(t22741, NM(1062), SITE(14866), t22742, uint32_t(3)); }); })}; invoke(t22737, NM(300), SITE(14867), t22738, uint32_t(2)); }); })});
(void)({ const Value t22743 = S37_15982; ({ const Value t22744[] = {TX(1482), Value((-6.0)), e_15983}; invoke(t22743, NM(1048), SITE(14868), t22744, uint32_t(3)); }); });
(void)({ const double t22745 = 0.7; set(e_15983, NM(916), Value(t22745), SITE(14869)); t22745; });
(void)({ const Value t22746 = S37_15982; ({ const Value t22747[] = {TX(1315), Value((-16.0)), e_15983}; invoke(t22746, NM(1048), SITE(14870), t22747, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22748 = S37_15982; ({ const Value t22749[] = {Value(6.0)}; invoke(t22748, NM(1001), SITE(14871), t22749, uint32_t(1)); }); })});
(void)({ const double t22750 = 0.8; set(k_15984, NM(916), Value(t22750), SITE(14872)); t22750; });
(void)(co_await Each{({ const Value t22751 = S37_15982; ({ const Value t22752[] = {Value(5.0)}; invoke(t22751, NM(1001), SITE(14873), t22752, uint32_t(1)); }); })});
(void)({ const double t22754 = ({ const double t22753 = 0.0; set(k_15984, NM(916), Value(t22753), SITE(14874)); t22753; }); set(e_15983, NM(916), Value(t22754), SITE(14875)); t22754; });
(void)({ const Value t22755 = S37_15982; ({ const Value t22756[] = {TX(1482), Value((-8.0)), e_15983}; invoke(t22755, NM(1048), SITE(14876), t22756, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22757 = S37_15982; ({ Arr* t22758 = array(3); t22758->push(({ const Value t22759 = Value(function(w1459, "", 0, {e_15983, S37_15982}, 0)); call(t22759, undefined, nullptr, uint32_t(0)); })); t22758->push(({ const Value t22760 = Value(function(w1460, "", 0, {k_15984, S37_15982}, 0)); call(t22760, undefined, nullptr, uint32_t(0)); })); spread(t22758, ({ const Value t22761 = l_15985; ({ const Value t22762[] = {Value(function(w1461, "", 1, {S37_15982}, 2))}; invoke(t22761, NM(16), SITE(14877), t22762, uint32_t(1)); }); })); const Value t22758r = invoke(t22757, NM(300), SITE(14878), t22758->a, uint32_t(t22758->n)); keep(t22758); t22758r; }); })});
co_return undefined;
}
Value w1456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42352
Value w1464(const Call& c) { (void)c;   const Value g_15991 = c.fn->held_()[0];   
return Value(({ Value t22865 = get(g_15991, NM(142), SITE(14952)); equal(t22865, ({ 0.0; undefined; })); }));
}
// function 42542
static Sleeper g1486(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16036 = c[0]; 
Value b_16037 = ({ const Value t23172 = S37_16036; ({ const Value t23173[] = {TX(1437), null, made(SHAPE(289), {Value((num(element(get(S37_16036, NM(348), SITE(15178)), 0.0)) - 3.0)), get(S37_16036, NM(139), SITE(15179)), Value(3.0)})}; invoke(t23172, NM(1065), SITE(15180), t23173, uint32_t(3)); }); }); Value k_16038 = ({ const Value t23174 = S37_16036; ({ const Value t23175[] = {TX(1276), TX(13)}; invoke(t23174, NM(1064), SITE(15181), t23175, uint32_t(2)); }); });
(void)({ const Value t23176 = k_16038; const Value t23178 = get(t23176, NM(7), SITE(15182)); const double t23179 = (num(t23178) - 5.0); set(t23176, NM(7), Value(t23179), SITE(15183)); t23179; });
(void)({ const Value t23180 = TX(1266); set(k_16038, NM(58), t23180, SITE(15184)); t23180; });
(void)({ const Value t23181 = S37_16036; ({ const Value t23182[] = {TX(781), Value((-12.0)), b_16037}; invoke(t23181, NM(1048), SITE(15185), t23182, uint32_t(3)); }); });
(void)({ const Value t23183 = S37_16036; ({ const Value t23184[] = {({ const Value t23185 = k_16038; ({ const Value t23186[] = {Value((num(get(S37_16036, NM(7), SITE(15186))) - 3.0)), get(S37_16036, NM(139), SITE(15187)), made(SHAPE(240), {Value(true)})}; invoke(t23185, NM(1062), SITE(15188), t23186, uint32_t(3)); }); })}; invoke(t23183, NM(343), SITE(15189), t23184, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23187 = b_16037; ({ const Value t23188[] = {get(S37_16036, NM(7), SITE(15190)), get(S37_16036, NM(139), SITE(15191)), made(SHAPE(229), {Value(1.6)})}; invoke(t23187, NM(1062), SITE(15192), t23188, uint32_t(3)); }); })});
(void)({ const double t23189 = 1.0; set(b_16037, NM(916), Value(t23189), SITE(15193)); t23189; });
Value a2_16039 = ({ const Value t23190 = S37_16036; ({ const Value t23191[] = {TX(1240), TX(9)}; invoke(t23190, NM(1064), SITE(15194), t23191, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23192 = a2_16039; ({ const Value t23193[] = {add(get(S37_16036, NM(7), SITE(15195)), Value(3.0)), get(S37_16036, NM(139), SITE(15196))}; invoke(t23192, NM(1062), SITE(15197), t23193, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23194 = a2_16039; ({ const Value t23195[] = {TX(1259), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t23194, NM(1066), SITE(15198), t23195, uint32_t(3)); }); })});
(void)({ const double t23196 = 0.0; set(b_16037, NM(916), Value(t23196), SITE(15199)); t23196; });
Value p_16040 = ({ const Value t23197 = S37_16036; ({ const Value t23198[] = {TX(29), Value((num(get(b_16037, NM(7), SITE(15200))) - 1.2)), get(S37_16036, NM(139), SITE(15201)), Value(200.0), made(SHAPE(245), {Value(2.6)})}; invoke(t23197, NM(1075), SITE(15202), t23198, uint32_t(5)); }); });
(void)({ p_16040; undefined; });
(void)({ const Value t23199 = S37_16036; ({ const Value t23200[] = {TX(1290), Value((-14.0)), k_16038}; invoke(t23199, NM(1048), SITE(15203), t23200, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23201 = S37_16036; ({ const Value t23202[] = {({ const Value t23203 = a2_16039; ({ const Value t23204[] = {TX(1256), Value(3.0)}; invoke(t23203, NM(1066), SITE(15204), t23204, uint32_t(2)); }); }), ({ const Value t23205 = k_16038; ({ const Value t23206[] = {TX(1114), Value(3.0)}; invoke(t23205, NM(1066), SITE(15205), t23206, uint32_t(2)); }); })}; invoke(t23201, NM(300), SITE(15206), t23202, uint32_t(2)); }); })});
(void)({ const Value t23207 = S37_16036; ({ const Value t23208[] = {({ const Value t23209 = a2_16039; ({ const Value t23210[] = {Value(1.0)}; invoke(t23209, NM(581), SITE(15207), t23210, uint32_t(1)); }); })}; invoke(t23207, NM(343), SITE(15208), t23208, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23211 = S37_16036; ({ const Value t23212[] = {({ const Value t23213 = Value(function(w1487, "", 0, {b_16037, S37_16036}, 0)); call(t23213, undefined, nullptr, uint32_t(0)); }), ({ const Value t23214 = Value(function(w1488, "", 0, {S37_16036, k_16038}, 0)); call(t23214, undefined, nullptr, uint32_t(0)); })}; invoke(t23211, NM(300), SITE(15209), t23212, uint32_t(2)); }); })});
co_return undefined;
}
Value w1486(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1486(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back5 42637
Value f1501(Value S37_16065) { 
return get(S37_16065, NM(653), SITE(15356));
}
Value w1501(const Call& c) { (void)c; const Value S37_16065 = c.fn->held_()[0]; return Value(f1501(S37_16065)); }
// pose3 42641
Value f1502(Value p_16077, Value secs2_16078, Value o_16079, Value S37_16065, Value a2_16070) { if (missing(o_16079)) o_16079 = Value(object()); 
Value t0_16080 = get(S37_16065, NM(153), SITE(15357));
return ({ const Value t23428 = a2_16070; ({ const Value t23429[] = {p_16077, Value(function(w1503, "", 0, {S37_16065, t0_16080, secs2_16078}, 2)), ({ Obj* t23430 = object(2); t23430->put(NM(3), Value(60.0)); copyInto(t23430, o_16079); Value{t23430}; })}; invoke(t23428, NM(1066), SITE(15358), t23429, uint32_t(3)); }); });
}
// function 43260
Value w1568(const Call& c) { (void)c;     Value a2_16270 = c[0]; Value i_16271 = c[1]; 
(void)({ const double t24658 = 1.0; set(a2_16270, NM(145), Value(t24658), SITE(16120)); t24658; });
(void)({ const Value t24660 = ({ const Value t24659 = (equal(i_16271, Value(2.0)) ? TX(1072) : TX(1061)); set(a2_16270, NM(144), t24659, SITE(16121)); t24659; }); set(a2_16270, NM(487), t24660, SITE(16122)); t24660; });
return undefined;
}
// function 45543
static Sleeper g1714(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16719 = c.fn->held_()[0]; const Value b_16721 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t27367 = S37_16719; ({ const Value t27368[] = {Value(1.6)}; invoke(t27367, NM(1001), SITE(17880), t27368, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27369 = b_16721; ({ const Value t27370[] = {Value((-1.0))}; invoke(t27369, NM(581), SITE(17881), t27370, uint32_t(1)); }); })});
co_return undefined;
}
Value w1714(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1714(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 45631
Value f1725(Value n3_16754, Value P15_16739) { Globals& G = *now_; 
return ({ const Value t27445[] = {({ const Value t27446 = get(P15_16739, NM(137), SITE(17935)); truthy(t27446) ? t27446 : Value(1.0); }), n3_16754}; call(G.hash_260, undefined, t27445, uint32_t(2)); });
}
// fly 47494
Value f1753(Value K_16934, Value g_16935) { Globals& G = *now_; 
const Value t27860 = K_16934; needObject(t27860); Value c2_16936 = get(t27860, NM(160), SITE(18279)); Value PX_16937 = get(t27860, NM(323), SITE(18280)); Value PY_16938 = get(t27860, NM(324), SITE(18281)); Value css12_16939 = get(t27860, NM(263), SITE(18282)); Value mixc17_16940 = get(t27860, NM(264), SITE(18283)); Value L3_16941 = get(t27860, NM(192), SITE(18284)); Value f3_16942 = get(t27860, NM(202), SITE(18285)); Value dz_16943 = get(t27860, NM(314), SITE(18286)); Value time_16944 = get(t27860, NM(154), SITE(18287)); Value q2_16945 = get(g_16935, NM(1130), SITE(18288)); double m3_16946 = (num(f3_16942) / num(add(get(g_16935, NM(139), SITE(18289)), dz_16943))); double air_16947 = (1.0 - std::exp(({ double t27861 = ((-3.912) * num(get(g_16935, NM(139), SITE(18290)))); (t27861 / num(get(get(K_16934, NM(151), SITE(18291)), NM(205), SITE(18292)))); }))); Value col_16948 = Value(function(w1754, "col", 1, {css12_16939, mixc17_16940, L3_16941, Value(air_16947)}, 2));
if (truthy(get(q2_16945, NM(1131), SITE(18293)))) {
{
{ double i_16953 = 0.0;
for (; ({ double t27863 = i_16953; less(Value(t27863), get(g_16935, NM(146), SITE(18294)), 0); }); (i_16953 = (i_16953 + 1.0))) {
{
Value a2_16954 = ({ Value t27864 = get(g_16935, NM(126), SITE(18295)); add(t27864, Value((i_16953 * 2.1))); }); Value x_16955 = ({ const Value t27865[] = {({ Value t27867 = f1755(i_16953, g_16935, q2_16945); add(t27867, Value(({ double t27866 = (std::cos(num(a2_16954)) * num(get(g_16935, NM(121), SITE(18296)))); (t27866 * num(get(g_16935, NM(160), SITE(18297)))); }))); }), get(g_16935, NM(139), SITE(18298))}; call(PX_16937, undefined, t27865, uint32_t(2)); }); Value y_16956 = ({ const Value t27868[] = {({ Value t27872 = get(g_16935, NM(221), SITE(18299)); add(t27872, Value((({ double t27871 = (num(({ const Value t27869[] = {get(g_16935, NM(50), SITE(18300)), Value(i_16953), Value(2.0)}; call(G.hash_260, undefined, t27869, uint32_t(3)); })) - 0.5); (t27871 * num(({ const Value t27870 = get(q2_16945, NM(485), SITE(18301)); truthy(t27870) ? t27870 : Value(0.0); }))); }) * 0.3))); }), get(g_16935, NM(139), SITE(18302))}; call(PY_16938, undefined, t27868, uint32_t(2)); }); Value dir_16957 = (less(get(g_16935, NM(160), SITE(18306)), Value(0.5), 1) ? Value(({ double t27873 = ((((-std::sin(num(a2_16954))) * num(get(g_16935, NM(685), SITE(18303)))) >= 0.0) ? 1.0 : (-1.0)); (t27873 * (less(get(g_16935, NM(145), SITE(18304)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_16935, NM(145), SITE(18305)));
(void)({ const Value t27874 = G.CRAFT_1562; const Value t27875 = element(t27874, get(q2_16945, NM(1131), SITE(18307))); ({ const Value t27876[] = {c2_16936, x_16955, y_16956, Value(m3_16946), dir_16957, made(SHAPE(331), {add(time_16944, Value(i_16953)), col_16948, ({ const Value t27877[] = {({ const Value t27878[] = {({ const Value t27879[] = {get(K_16934, NM(49), SITE(18308)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_16940, undefined, t27879, uint32_t(3)); }), get(L3_16941, NM(303), SITE(18309)), Value((air_16947 * 0.8))}; call(mixc17_16940, undefined, t27878, uint32_t(3)); }), Value(0.9)}; call(css12_16939, undefined, t27877, uint32_t(2)); }), get(L3_16941, NM(224), SITE(18310)), Value((num(get(g_16935, NM(160), SITE(18311))) * std::fabs(std::cos(num(a2_16954))))), ({ const Value t27880[] = {get(g_16935, NM(50), SITE(18312)), Value(i_16953), Value(3.0)}; call(G.hash_260, undefined, t27880, uint32_t(3)); }), css12_16939})}; call(t27875, t27874, t27876, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t27881 = c2_16936; invoke(t27881, NM(180), SITE(18313), nullptr, uint32_t(0)); });
double R5_16950 = ({ double t27882 = (num(get(q2_16945, NM(158), SITE(18314))) * m3_16946); (t27882 * (less(get(g_16935, NM(139), SITE(18315)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_16958 = 0.0;
for (; ({ double t27884 = i_16958; less(Value(t27884), get(g_16935, NM(146), SITE(18316)), 0); }); (i_16958 = (i_16958 + 1.0))) {
{
Value x_16959 = undefined; Value y_16960 = undefined; double bank7_16961 = 0.0; Value way3_16962 = get(g_16935, NM(145), SITE(18317));
Value h1_16963 = ({ const Value t27885[] = {get(g_16935, NM(50), SITE(18318)), Value(i_16958)}; call(G.hash_260, undefined, t27885, uint32_t(2)); }); Value h22_16964 = ({ const Value t27886[] = {get(g_16935, NM(50), SITE(18319)), Value(i_16958), Value(2.0)}; call(G.hash_260, undefined, t27886, uint32_t(3)); }); Value t_16965 = ({ Value t27887 = get(g_16935, NM(153), SITE(18320)); add(t27887, Value((num(h22_16964) * 9.0))); });
if (truthy(({ const Value t27888 = get(q2_16945, NM(970), SITE(18321)); truthy(t27888) ? t27888 : get(q2_16945, NM(49), SITE(18322)); }))) {
{
double e_16968 = double(i32((i_16958 + 1.0)) >> (u32(1.0) & 31)); double s2_16969 = (truthy(double(i32(i_16958) & i32(1.0))) ? 1.0 : (-1.0)); double far7_16970 = (truthy(get(q2_16945, NM(49), SITE(18323))) ? i_16958 : e_16968);
(void)(x_16959 = ({ const Value t27889[] = {Value(({ Value t27892 = get(g_16935, NM(114), SITE(18324)); (num(t27892) - ({ double t27891 = ({ double t27890 = ((num(get(g_16935, NM(145), SITE(18325))) * far7_16970) * 2.1); (t27890 * num(get(q2_16945, NM(158), SITE(18326)))); }); (t27891 * (truthy(get(q2_16945, NM(49), SITE(18327))) ? 1.3 : 1.25)); })); })), get(g_16935, NM(139), SITE(18328))}; call(PX_16937, undefined, t27889, uint32_t(2)); }));
(void)(y_16960 = ({ const Value t27893[] = {({ Value t27897 = get(g_16935, NM(221), SITE(18329)); add(t27897, Value((truthy(get(q2_16945, NM(49), SITE(18331))) ? (0.5 * std::sin(({ double t27894 = (num(time_16944) * 0.9); (t27894 - (i_16958 * 0.5)); }))) : ({ double t27896 = ((((s2_16969 * e_16968) * 0.42) * num(get(q2_16945, NM(158), SITE(18330)))) * 1.6); (t27896 + (0.25 * std::sin(({ double t27895 = (num(time_16944) * 0.8); (t27895 + i_16958); })))); })))); }), get(g_16935, NM(139), SITE(18332))}; call(PY_16938, undefined, t27893, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_16945, NM(1133), SITE(18333)))) {
{
Value a2_16971 = ({ Value t27898 = get(g_16935, NM(126), SITE(18334)); add(t27898, Value((num(h1_16963) * 6.0))); });
(void)(x_16959 = ({ const Value t27899[] = {({ Value t27903 = ({ double t27901 = ({ Value t27900 = f1755(i_16958, g_16935, q2_16945); (num(t27900) * (less(get(g_16935, NM(146), SITE(18335)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t27901), (less(get(g_16935, NM(146), SITE(18337)), Value(1.0), 1) ? Value(0.0) : get(g_16935, NM(114), SITE(18336)))); }); add(t27903, Value(({ double t27902 = (std::cos(num(a2_16971)) * num(get(g_16935, NM(121), SITE(18338)))); (t27902 * num(get(g_16935, NM(160), SITE(18339)))); }))); }), get(g_16935, NM(139), SITE(18340))}; call(PX_16937, undefined, t27899, uint32_t(2)); }));
(void)(y_16960 = ({ const Value t27904[] = {({ Value t27907 = ({ Value t27905 = get(g_16935, NM(221), SITE(18341)); add(t27905, Value((i_16958 * 5.0))); }); add(t27907, Value(({ double t27906 = ((std::sin(num(a2_16971)) * num(get(g_16935, NM(121), SITE(18342)))) * 0.16); (t27906 * num(get(g_16935, NM(160), SITE(18343)))); }))); }), get(g_16935, NM(139), SITE(18344))}; call(PY_16938, undefined, t27904, uint32_t(2)); }));
(void)(bank7_16961 = (((-std::sin(num(a2_16971))) * num(get(g_16935, NM(160), SITE(18345)))) * 0.9));
(void)(way3_16962 = ({ const Value t27908[] = {get(g_16935, NM(145), SITE(18346)), Value(({ const double t27909 = ((-std::sin(num(a2_16971))) * num(get(g_16935, NM(685), SITE(18347)))); truthy(t27909) ? t27909 : 0.01; })), get(g_16935, NM(160), SITE(18348))}; call(G.mix3_257, undefined, t27908, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_16945, NM(207), SITE(18349)))) {
{
double a2_16972 = (num(h1_16963) * 6.28); double r_16973 = ({ double t27910 = (std::sqrt(num(h22_16964)) * num(get(q2_16945, NM(485), SITE(18350)))); (t27910 * (1.0 + (0.3 * std::sin((num(get(g_16935, NM(153), SITE(18351))) * 0.5))))); });
(void)(x_16959 = ({ const Value t27911[] = {({ Value t27912 = get(g_16935, NM(114), SITE(18352)); add(t27912, Value(((std::cos((a2_16972 + (num(get(g_16935, NM(153), SITE(18353))) * 0.15))) * r_16973) * 1.5))); }), get(g_16935, NM(139), SITE(18354))}; call(PX_16937, undefined, t27911, uint32_t(2)); }));
(void)(y_16960 = ({ const Value t27913[] = {({ Value t27917 = ({ Value t27914 = get(g_16935, NM(221), SITE(18355)); add(t27914, Value(((std::sin((a2_16972 + (num(get(g_16935, NM(153), SITE(18356))) * 0.15))) * r_16973) * 0.35))); }); add(t27917, Value(({ Value t27916 = get(q2_16945, NM(173), SITE(18357)); (num(t27916) * std::sin(({ double t27915 = (num(get(g_16935, NM(153), SITE(18358))) * 0.6); (t27915 + ((std::cos((a2_16972 + (num(get(g_16935, NM(153), SITE(18359))) * 0.15))) * r_16973) * 0.05)); }))); }))); }), get(g_16935, NM(139), SITE(18360))}; call(PY_16938, undefined, t27913, uint32_t(2)); }));
}
} else {
{
(void)(x_16959 = ({ const Value t27918[] = {({ Value t27919 = f1755(i_16958, g_16935, q2_16945); add(t27919, Value((3.0 * std::sin((num(t_16965) * 0.7))))); }), get(g_16935, NM(139), SITE(18361))}; call(PX_16937, undefined, t27918, uint32_t(2)); }));
(void)(y_16960 = ({ const Value t27920[] = {({ Value t27926 = ({ Value t27923 = get(g_16935, NM(221), SITE(18362)); add(t27923, Value((({ double t27922 = (num(({ const Value t27921[] = {get(g_16935, NM(50), SITE(18363)), Value(i_16958), Value(3.0)}; call(G.hash_260, undefined, t27921, uint32_t(3)); })) - 0.5); (t27922 * num(get(q2_16945, NM(485), SITE(18364)))); }) * 0.35))); }); add(t27926, Value(({ Value t27925 = get(q2_16945, NM(173), SITE(18365)); (num(t27925) * std::sin(((num(t_16965) * num(({ const Value t27924 = get(q2_16945, NM(391), SITE(18366)); truthy(t27924) ? t27924 : Value(0.5); }))) * 1.7))); }))); }), get(g_16935, NM(139), SITE(18367))}; call(PY_16938, undefined, t27920, uint32_t(2)); }));
(void)(bank7_16961 = (truthy(get(q2_16945, NM(391), SITE(18369))) ? (0.5 * std::cos(((num(t_16965) * num(get(q2_16945, NM(391), SITE(18368)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_16966 = (less(get(q2_16945, NM(1134), SITE(18373)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_16945, NM(1134), SITE(18372)), Value(0.0), 2) ? Value(1.0) : ({ const Value t27927[] = {Value(std::sin(({ double t27928 = (num(t_16965) * 0.8); (t27928 + (num(h1_16963) * 6.0)); }))), Value(((num(get(q2_16945, NM(1134), SITE(18370))) * 2.0) - 1.18)), Value(((num(get(q2_16945, NM(1134), SITE(18371))) * 2.0) - 0.82))}; call(G.ease_259, undefined, t27927, uint32_t(3)); }))); bool glide_16967 = less(beats2_16966, Value(0.5), 0);
if ((R5_16950 < 1.6)) {
{
(void)({ const Value t27929 = c2_16936; ({ const Value t27930[] = {Value((num(x_16959) - R5_16950)), Value(({ Value t27931 = y_16960; (num(t27931) - (glide_16967 ? 0.0 : ((std::sin((num(t_16965) * num(get(q2_16945, NM(969), SITE(18374))))) * R5_16950) * 0.5))); }))}; invoke(t27929, NM(187), SITE(18375), t27930, uint32_t(2)); }); });
(void)({ const Value t27932 = c2_16936; ({ const Value t27933[] = {x_16959, y_16960}; invoke(t27932, NM(186), SITE(18376), t27933, uint32_t(2)); }); });
(void)({ const Value t27934 = c2_16936; ({ const Value t27935[] = {add(x_16959, Value(R5_16950)), Value(({ Value t27936 = y_16960; (num(t27936) - (glide_16967 ? 0.0 : ((std::sin((num(t_16965) * num(get(q2_16945, NM(969), SITE(18377))))) * R5_16950) * 0.5))); }))}; invoke(t27934, NM(186), SITE(18378), t27935, uint32_t(2)); }); });
}
} else {
(void)({ Value t27938 = x_16959; Value t27939 = y_16960; double t27940 = (num(t_16965) * num(({ const Value t27937 = get(q2_16945, NM(969), SITE(18379)); truthy(t27937) ? t27937 : Value(16.0); }))); double t27941 = bank7_16961; Value t27942 = get(q2_16945, NM(662), SITE(18380)); Value t27943 = way3_16962; f981(c2_16936, t27938, t27939, Value(R5_16950), Value(t27940), beats2_16966, Value(t27941), t27942, t27943, get(q2_16945, NM(1135), SITE(18381))); });
}
}
} }
(void)({ const Value t27945 = ({ const Value t27944 = f1754(get(q2_16945, NM(194), SITE(18382)), css12_16939, mixc17_16940, L3_16941, air_16947); set(c2_16936, NM(27), t27944, SITE(18383)); t27944; }); set(c2_16936, NM(179), t27945, SITE(18384)); t27945; });
if ((R5_16950 > 3.0)) {
(void)({ const Value t27946 = c2_16936; invoke(t27946, NM(182), SITE(18385), nullptr, uint32_t(0)); });
}
(void)({ const Value t27949 = ((R5_16950 > 3.0) ? ({ const Value t27947[] = {Value((R5_16950 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp4_256, undefined, t27947, uint32_t(3)); }) : ({ const Value t27948[] = {Value((R5_16950 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp4_256, undefined, t27948, uint32_t(3)); })); set(c2_16936, NM(183), t27949, SITE(18386)); t27949; });
(void)({ const Value t27951 = ({ const Value t27950 = TX(91); set(c2_16936, NM(177), t27950, SITE(18387)); t27950; }); set(c2_16936, NM(178), t27951, SITE(18388)); t27951; });
(void)({ const Value t27952 = c2_16936; invoke(t27952, NM(184), SITE(18389), nullptr, uint32_t(0)); });
(void)({ const Value t27953 = TX(320); set(c2_16936, NM(178), t27953, SITE(18390)); t27953; });
(void)({ const Value t27954 = TX(1669); set(c2_16936, NM(177), t27954, SITE(18391)); t27954; });
return undefined;
}
// function 48374
Value w1772(const Call& c) { (void)c;   const Value C6_16983 = c.fn->held_()[0]; const Value c2_16974 = c.fn->held_()[1]; const Value q2_16980 = c.fn->held_()[2];   
(void)({ const Value t28211 = get(C6_16983, NM(202), SITE(18624)); set(c2_16974, NM(27), t28211, SITE(18625)); t28211; });
(void)({ const Value t28212 = c2_16974; ({ const Value t28213[] = {get(q2_16980, NM(127), SITE(18626))}; invoke(t28212, NM(182), SITE(18627), t28213, uint32_t(1)); }); });
return undefined;
}
// tint3 50300
Value w1804(const Call& c) { Globals& G = *now_; (void)c;     Value a2_17533 = c[0]; Value b_17534 = c[1]; Value u_17535 = c[2]; Value dst_17536 = c[3]; Value lut_17537 = c[4]; const Value t29073 = c[5]; needObject(t29073); Value lx2_17538 = get(t29073, NM(1178), SITE(19100)); Value ly2_17539 = get(t29073, NM(1179), SITE(19101)); Value lz_17540 = get(t29073, NM(1180), SITE(19102)); Value t29074 = get(t29073, NM(125), SITE(19103)); if (t29074.undef()) t29074 = Value(1.0); Value own9_17541 = t29074; Value t29075 = get(t29073, NM(227), SITE(19104)); if (t29075.undef()) t29075 = Value(0.0); Value rim4_17542 = t29075; Value t29076 = get(t29073, NM(1181), SITE(19105)); if (t29076.undef()) t29076 = Value(0.5); Value amb_17543 = t29076; Value t29077 = get(t29073, NM(790), SITE(19106)); if (t29077.undef()) t29077 = Value(0.5); Value gain2_17544 = t29077; Value t29078 = get(t29073, NM(370), SITE(19107)); if (t29078.undef()) t29078 = Value(1.0); Value thin2_17545 = t29078; Value from3_17546 = c[6]; Value to2_17547 = c[7]; 
double amp_17548 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin2_17545)))); double U2_17549 = (truthy(b_17534) ? double(i32((num(u_17535) * 256.0)) | i32(0.0)) : 0.0); double V5_17550 = (256.0 - U2_17549); double kx2_17551 = ((num(lx2_17538) * num(gain2_17544)) * 2.0); double ky2_17552 = ((num(ly2_17539) * num(gain2_17544)) * 2.0); double kz_17553 = ((num(lz_17540) * num(gain2_17544)) * 2.0); double k0_17554 = (num(amb_17543) * 256.0); Value ko_17555 = own9_17541; Value kr_17556 = rim4_17542;
{ double i_17557 = (num(from3_17546) * 4.0); double e_17558 = (num(to2_17547) * 4.0);
for (; (i_17557 < e_17558); (void)(i_17557 = (i_17557 + 4.0))) {
{
Value A3_17559 = element(a2_17533, i_17557); Value x_17560 = element(a2_17533, (i_17557 + 1.0)); Value y_17561 = element(a2_17533, (i_17557 + 2.0)); Value o_17562 = element(a2_17533, (i_17557 + 3.0));
if (truthy(U2_17549)) {
{
(void)(A3_17559 = Value(double(i32(({ double t29080 = (num(A3_17559) * V5_17550); (t29080 + (num(element(b_17534, i_17557)) * U2_17549)); })) >> (u32(8.0) & 31))));
(void)(x_17560 = Value(double(i32(({ double t29081 = (num(x_17560) * V5_17550); (t29081 + (num(element(b_17534, (i_17557 + 1.0))) * U2_17549)); })) >> (u32(8.0) & 31))));
(void)(y_17561 = Value(double(i32(({ double t29082 = (num(y_17561) * V5_17550); (t29082 + (num(element(b_17534, (i_17557 + 2.0))) * U2_17549)); })) >> (u32(8.0) & 31))));
(void)(o_17562 = Value(double(i32(({ double t29083 = (num(o_17562) * V5_17550); (t29083 + (num(element(b_17534, (i_17557 + 3.0))) * U2_17549)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_17559)) {
{
(void)({ const double t29084 = 0.0; put(dst_17536, Value((i_17557 + 3.0)), Value(t29084)); t29084; });
continue;
}
}
(void)({ double t29092 = (i_17557 + 3.0); ({ const Value t29091 = (less(A3_17559, Value(250.0), 1) ? A3_17559 : ({ Value t29090 = A3_17559; add(t29090, Value(({ double t29089 = (num(({ Value t29086 = G.GRAIN_263; element(t29086, double(i32(({ double t29085 = (double(i32(i_17557) >> (u32(2.0) & 31)) * 5.0); (t29085 + (double(i32(i_17557) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t29089 * num((less(({ Value t29088 = A3_17559; add(t29088, A3_17559); }), Value(amp_17548), 0) ? ({ Value t29087 = A3_17559; add(t29087, A3_17559); }) : Value(amp_17548)))); }))); })); put(dst_17536, Value(t29092), t29091); t29091; }); });
(void)(x_17560 = Value((num(x_17560) - 128.0)));
(void)(y_17561 = Value((num(y_17561) - 128.0)));
Value n3_17563 = ({ Value t29094 = G.NZ_1647; element(t29094, ({ double t29093 = (num((less(y_17561, Value(0.0), 0) ? Value((-num(y_17561))) : y_17561)) * 129.0); add(Value(t29093), (less(x_17560, Value(0.0), 0) ? Value((-num(x_17560))) : x_17560)); })); });
double v_17564 = double(i32(({ double t29098 = ({ double t29097 = ({ double t29096 = ({ double t29095 = (k0_17554 + (num(x_17560) * kx2_17551)); (t29095 + (num(y_17561) * ky2_17552)); }); (t29096 + (num(n3_17563) * kz_17553)); }); (t29097 - (num(o_17562) * num(ko_17555))); }); (t29098 + ((255.0 - num(A3_17559)) * num(kr_17556))); })) | i32(0.0));
(void)(v_17564 = ((v_17564 < 0.0) ? 0.0 : ((v_17564 > 255.0) ? 255.0 : v_17564)));
(void)(v_17564 = (v_17564 * 3.0));
(void)({ double t29100 = i_17557; ({ const Value t29099 = element(lut_17537, v_17564); put(dst_17536, Value(t29100), t29099); t29099; }); });
(void)({ double t29102 = (i_17557 + 1.0); ({ const Value t29101 = element(lut_17537, (v_17564 + 1.0)); put(dst_17536, Value(t29102), t29101); t29101; }); });
(void)({ double t29104 = (i_17557 + 2.0); ({ const Value t29103 = element(lut_17537, (v_17564 + 2.0)); put(dst_17536, Value(t29104), t29103); t29103; }); });
}
} }
return undefined;
}
// function 56400
Value w1988(const Call& c) { (void)c;     Value q2_19141 = c[0]; 
return Value(less(get(q2_19141, NM(208), SITE(20904)), Value(0.3), 1));
}
// function 60087
Value w2187(const Call& c) { Globals& G = *now_; (void)c;   const Value l_21009 = c.fn->held_()[0]; Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_21010 = c.fn->held_()[2]; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_21031 = c[0]; 
if (truthy(get(element(l_21009, i_21031), NM(273), SITE(23596)))) {
{
if (truthy(WX_19958->v)) {
(void)(G.BEND_2011 = ({ const Value t36744 = WX_19958->v; ({ const Value t36745[] = {element(l_21009, add(i_21031, Value(1.0))), element(l_21009, add(i_21031, Value(4.0))), name_21010}; invoke(t36744, NM(465), SITE(23597), t36745, uint32_t(3)); }); }));
}
for (Walk t36746(get(element(l_21009, i_21031), NM(273), SITE(23598))); t36746.next();) { Value q2_21032 = t36746.now();
(void)({ const Value t36747[] = {c2_19900->v, q2_21032, element(l_21009, add(i_21031, Value(1.0))), element(l_21009, add(i_21031, Value(2.0))), element(l_21009, add(i_21031, Value(3.0)))}; call(G.poly_2012, undefined, t36747, uint32_t(5)); });
}
}
}
return undefined;
}
// function 60398
Value w2222(const Call& c) { (void)c;   const Value lit7_21195 = c.fn->held_()[0]; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_21186 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_21185 = num(c.fn->held_()[3]); Box* y_21187 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_21188 = c.fn->held_()[6]; Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_21189 = num(c.fn->held_()[8]); const Value i_21184 = c.fn->held_()[9];  const Value t37643 = listOf(c[0]); Value a2_21234 = element(t37643, 0.0); Value b_21235 = element(t37643, 1.0); Value j_21236 = c[1]; 
(void)({ Value t37645 = c2_19900->v; ({ const Value t37644 = f2217(Value(0.9), j_21236, L3_19957, r_21188, win3_19979, haze2_21189, i_21184); set(t37645, NM(27), t37644, SITE(24109)); t37644; }); });
(void)({ const Value t37646 = c2_19900->v; ({ const Value t37647[] = {({ Value t37648 = X_21186->v; add(t37648, Value(((num(a2_21234) * 1.2) * m3_21185))); }), Value(({ Value t37649 = y_21187->v; (num(t37649) - ((num(b_21235) * 1.2) * m3_21185)); })), Value(1.3), Value(1.6)}; invoke(t37646, NM(46), SITE(24110), t37647, uint32_t(4)); }); });
return undefined;
}
// ok2 61420
bool f2266(double X_21638, Box* near13_20044, Box* blocked_20050, Value bridges_20045, Box* stop2_20048, Box* tunnels_20046, Box* stations_20047) { Globals& G = *now_; 
return ((((!truthy(({ const Value t38477 = near13_20044->v; ({ const Value t38478[] = {Value(function(w2267, "", 1, {Value(X_21638)}, 2))}; invoke(t38477, NM(56), SITE(24598), t38478, uint32_t(1)); }); })) && !f2416(Value(X_21638), tunnels_20046, stations_20047)) && !truthy(({ const Value t38479 = bridges_20045; ({ const Value t38480[] = {Value(function(w2268, "", 1, {Value(X_21638)}, 2))}; invoke(t38479, NM(56), SITE(24599), t38480, uint32_t(1)); }); }))) && !truthy(({ const Value t38482 = stop2_20048->v; !truthy(t38482) ? t38482 : Value(({ double t38481 = std::fabs((X_21638 - num(get(stop2_20048->v, NM(78), SITE(24600))))); less(Value(t38481), add(get(G.STOP_813, NM(131), SITE(24601)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t38483 = near13_20044->v; ({ const Value t38484[] = {Value(function(w2269, "", 1, {Value(X_21638)}, 2))}; invoke(t38483, NM(56), SITE(24602), t38484, uint32_t(1)); }); })));
}
// txt 61851
Value f2314(Value t_21909, Value x_21910, Value y_21911, Value col_21912, Value size2_21913, Value w2_21914, Box* c2_19900) { Globals& G = *now_; if (missing(size2_21913)) size2_21913 = Value(11.0); if (missing(w2_21914)) w2_21914 = Value(600.0); 
(void)({ Value t39315 = c2_19900->v; ({ const Value t39314 = ({ const Value t39313[] = {size2_21913, w2_21914}; call(G.F_31, undefined, t39313, uint32_t(2)); }); set(t39315, NM(26), t39314, SITE(25095)); t39314; }); });
(void)({ const Value t39316 = TX(11); set(c2_19900->v, NM(31), t39316, SITE(25096)); t39316; });
(void)({ const Value t39317 = col_21912; set(c2_19900->v, NM(27), t39317, SITE(25097)); t39317; });
(void)({ const Value t39318 = c2_19900->v; ({ const Value t39319[] = {t_21909, x_21910, y_21911}; invoke(t39318, NM(33), SITE(25098), t39319, uint32_t(3)); }); });
(void)({ const Value t39320 = TX(13); set(c2_19900->v, NM(31), t39320, SITE(25099)); t39320; });
return undefined;
}
Value w2314(const Call& c) { (void)c; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2314(c[0], c[1], c[2], c[3], c[4], c[5], c2_19900)); }
// function 58316
Value w2370(const Call& c) { Globals& G = *now_; (void)c;     Value d_22340 = c[0]; 
return Value((num(d_22340) - ({ double t40295 = G.TAU34_1959; (t40295 * Jround((num(d_22340) / G.TAU34_1959))); })));
}
// function 58318
Value w2372(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_22343 = c[0]; Value i_22344 = c[1]; 
return Value(Jmax(num(q2_22343), ({ Value t40307 = ({ const Value t40305[] = {Value((num(own9_19908->v) - num(get(i_22344, NM(78), SITE(25674))))), Value((-3.0)), Value(12.0)}; call(G.ease_259, undefined, t40305, uint32_t(3)); }); (num(t40307) * (1.0 - num(({ const Value t40306[] = {Value((num(own9_19908->v) - num(get(i_22344, NM(76), SITE(25675))))), Value(0.0), Value(30.0)}; call(G.ease_259, undefined, t40306, uint32_t(3)); })))); })));
}
// function 58355
Value w2394(const Call& c) { (void)c;   const Value hold4_22372 = c.fn->held_()[0]; const Value q2_22384 = c.fn->held_()[1];  Value a2_22385 = restArgs(c, 0); 
(void)({ const Value t40350 = hold4_22372; ({ const Value t40351[] = {Value(function(w2395, "", 1, {q2_22384, a2_22385}, 2))}; invoke(t40350, NM(2), SITE(25704), t40351, uint32_t(1)); }); });
return undefined;
}
// r 64463
Value w2529(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23091 = c.fn->held_()[0]; const Value q2_23093 = c.fn->held_()[1];  Value n3_23096 = c[0]; 
return ({ const Value t41478[] = {get(get(K_23091, NM(150), SITE(26529)), NM(137), SITE(26530)), add(Value(1750.0), n3_23096), ({ const Value t41479 = get(q2_23093, NM(266), SITE(26531)); truthy(t41479) ? t41479 : Value(0.0); })}; call(G.hash_260, undefined, t41478, uint32_t(3)); });
}
// h4 64481
Value f2537(double n3_23129, Value sd_23104, Box* g_23115) { Globals& G = *now_; 
return ({ const Value t41574[] = {sd_23104, Value((1740.0 + n3_23129)), g_23115->v}; call(G.hash_260, undefined, t41574, uint32_t(3)); });
}
// function 67866
Value w2631(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_23823 = c.fn->held_()[0]; const Value x02_23819 = c.fn->held_()[1]; const Value SP_23821 = c.fn->held_()[2]; const Value Y_23822 = c.fn->held_()[3]; const Value d_23829 = c.fn->held_()[4]; const Value sd_23826 = c.fn->held_()[5]; const Value i0_23817 = c.fn->held_()[6]; const double m3_23827 = num(c.fn->held_()[7]); const Value K_23814 = c.fn->held_()[8]; const Value z_23816 = c.fn->held_()[9];  Value a2_23833 = c[0]; Value b_23834 = c[1]; 
{ Value e_23835 = a2_23833;
for (; less(e_23835, b_23834, 2); (e_23835 = Value((num(e_23835) + 1.0)))) {
(void)({ const Value t42938 = c2_23823; const Value t42939 = element(t42938, (equal(e_23835, a2_23833) ? TX(117) : TX(116))); ({ const Value t42940[] = {add(x02_23819, Value((num(e_23835) * num(SP_23821)))), Value(({ Value t42943 = element(Y_23822, e_23835); (num(t42943) - (({ double t42942 = Jmin(1.0, (num(element(d_23829, e_23835)) * 5.0)); (t42942 * (9.0 + (17.0 * num(({ const Value t42941[] = {sd_23826, Value(1826.0), add(i0_23817, e_23835)}; call(G.hash_260, undefined, t42941, uint32_t(3)); }))))); }) * m3_23827)); }))}; call(t42939, t42938, t42940, uint32_t(2)); }); });
} }
{ Value e_23836 = b_23834;
for (; less(e_23836, a2_23833, 3); (e_23836 = Value((num(e_23836) - 1.0)))) {
(void)({ const Value t42945 = c2_23823; ({ const Value t42946[] = {add(x02_23819, Value((num(e_23836) * num(SP_23821)))), Value(({ Value t42950 = ({ const Value t42947 = K_23814; ({ const Value t42948[] = {add(get(G.LEVEL5_2220, NM(1566), SITE(27437)), Value(1.5)), z_23816}; invoke(t42947, NM(324), SITE(27438), t42948, uint32_t(2)); }); }); Jmin(num(t42950), num(({ Value t42949 = element(Y_23822, e_23836); add(t42949, Value((((Jmin(1.0, (num(element(d_23829, e_23836)) * 2.0)) * num(z_23816)) * 0.1) * m3_23827))); }))); }))}; invoke(t42945, NM(186), SITE(27439), t42946, uint32_t(2)); }); });
} }
(void)({ const Value t42951 = c2_23823; invoke(t42951, NM(185), SITE(27440), nullptr, uint32_t(0)); });
return undefined;
}
// haul2 70861
Value f2703(Value P15_24302, Value x_24303, double y_24304, double d_24305, bool full_24306) { 
Value q2_24307 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_24306) {
(void)({ const Value t43984 = P15_24302; ({ const Value t43985[] = {f2704(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_24303, d_24305, y_24304), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t43984, NM(275), SITE(28046), t43985, uint32_t(2)); }); });
}
(void)({ const Value t43986 = P15_24302; ({ const Value t43987[] = {f2704(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_24303, d_24305, y_24304), q2_24307}; invoke(t43986, NM(275), SITE(28047), t43987, uint32_t(2)); }); });
(void)({ const Value t43988 = P15_24302; ({ const Value t43989[] = {f2704(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_24303, d_24305, y_24304), q2_24307}; invoke(t43988, NM(275), SITE(28048), t43989, uint32_t(2)); }); });
(void)({ const Value t43990 = P15_24302; ({ const Value t43991[] = {f2704(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_24303, d_24305, y_24304), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t43990, NM(275), SITE(28049), t43991, uint32_t(2)); }); });
(void)({ const Value t43992 = P15_24302; ({ const Value t43993[] = {f2704(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_24303, d_24305, y_24304), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t43992, NM(275), SITE(28050), t43993, uint32_t(3)); }); });
for (Walk t43994(listed({Value((-3.6)), Value(3.8)})); t43994.next();) { Value a2_24312 = t43994.now();
{
(void)({ const Value t43995 = P15_24302; ({ const Value t43996[] = {add(x_24303, Value((num(a2_24312) * d_24305))), Value((y_24304 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t43995, NM(262), SITE(28051), t43996, uint32_t(4)); }); });
(void)({ const Value t43997 = P15_24302; ({ const Value t43998[] = {add(x_24303, Value((num(a2_24312) * d_24305))), Value((y_24304 + 1.75)), Value(0.8), q2_24307}; invoke(t43997, NM(262), SITE(28052), t43998, uint32_t(4)); }); });
}
}
(void)({ const Value t43999 = P15_24302; ({ const Value t44000[] = {add(x_24303, Value((6.4 * d_24305))), Value((y_24304 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t43999, NM(287), SITE(28053), t44000, uint32_t(4)); }); });
(void)({ const Value t44001 = P15_24302; ({ const Value t44002[] = {add(x_24303, Value((7.4 * d_24305))), Value((y_24304 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t44001, NM(289), SITE(28054), t44002, uint32_t(5)); }); });
return undefined;
}
// function 74548
Value w2771(const Call& c) { (void)c;   const Value T5_24743 = c.fn->held_()[0];  Value o_24750 = c[0]; 
return ({ const Value t44999 = T5_24743; ({ const Value t45000[] = {o_24750}; invoke(t44999, NM(182), SITE(28671), t45000, uint32_t(1)); }); });
}
// paint_ 75612
Value f2810(Value a3_25028, Value b_25029, Value dX_25004, Value c2_25006, Value X02_25003, Value M7_25002, Value PX_25010, Value A3_25000, Value K_24999, Value css12_25007, Value mixc17_25008, Value base10_25015, Value L3_25009, Value sd_25017, Value PY_25011, Value world_25012) { Globals& G = *now_; 
double n3_25030 = Jmax(2.0, std::ceil(((num(b_25029) - num(a3_25028)) / num(dX_25004))));
(void)({ const Value t45660 = c2_25006; invoke(t45660, NM(180), SITE(29093), nullptr, uint32_t(0)); });
{ double i_25031 = 0.0;
for (; (i_25031 <= n3_25030); (i_25031 = (i_25031 + 1.0))) {
{
Value X_25032 = ({ const Value t45662[] = {a3_25028, b_25029, Value((i_25031 / n3_25030))}; call(G.mix3_257, undefined, t45662, uint32_t(3)); }); double k_25033 = double(i32(num(({ const Value t45663[] = {Value(((num(X_25032) - num(X02_25003)) / num(dX_25004))), Value(0.0), M7_25002}; call(G.clamp4_256, undefined, t45663, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t45664 = c2_25006; ({ const Value t45665[] = {({ const Value t45666[] = {X_25032, element(A3_25000, k_25033)}; call(PX_25010, undefined, t45666, uint32_t(2)); }), f2809(X_25032, element(A3_25000, k_25033), PY_25011, world_25012)}; invoke(t45664, NM(186), SITE(29094), t45665, uint32_t(2)); }); });
}
} }
{ double i_25034 = n3_25030;
for (; (i_25034 >= 0.0); (i_25034 = (i_25034 - 1.0))) {
{
Value X_25035 = ({ const Value t45668[] = {a3_25028, b_25029, Value((i_25034 / n3_25030))}; call(G.mix3_257, undefined, t45668, uint32_t(3)); });
(void)({ const Value t45669 = c2_25006; ({ const Value t45670[] = {({ const Value t45671[] = {X_25035, Value((truthy(get(K_24999, NM(1510), SITE(29095))) ? 24.6 : 24.6))}; call(PX_25010, undefined, t45671, uint32_t(2)); }), f2809(X_25035, Value(24.6), PY_25011, world_25012)}; invoke(t45669, NM(186), SITE(29096), t45670, uint32_t(2)); }); });
}
} }
(void)({ const Value t45672 = c2_25006; invoke(t45672, NM(185), SITE(29097), nullptr, uint32_t(0)); });
(void)({ const Value t45677 = ({ const Value t45673[] = {({ const Value t45674[] = {base10_25015, ({ const Value t45675 = L3_25009; ({ const Value t45676[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t45675, NM(297), SITE(29098), t45676, uint32_t(1)); }); }), Value(0.34)}; call(mixc17_25008, undefined, t45674, uint32_t(3)); })}; call(css12_25007, undefined, t45673, uint32_t(1)); }); set(c2_25006, NM(27), t45677, SITE(29099)); t45677; });
(void)({ const Value t45678 = c2_25006; invoke(t45678, NM(182), SITE(29100), nullptr, uint32_t(0)); });
for (Walk t45679(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t45679.next();) { Value z_25036 = t45679.now();
{
(void)({ const Value t45680 = c2_25006; invoke(t45680, NM(180), SITE(29101), nullptr, uint32_t(0)); });
{ double i_25037 = 0.0;
for (; (i_25037 <= n3_25030); (i_25037 = (i_25037 + 1.0))) {
{
Value X_25038 = ({ const Value t45682[] = {a3_25028, b_25029, Value((i_25037 / n3_25030))}; call(G.mix3_257, undefined, t45682, uint32_t(3)); });
(void)({ const Value t45683 = c2_25006; ({ const Value t45684[] = {({ const Value t45685[] = {X_25038, add(z_25036, Value((0.25 * num(({ const Value t45686[] = {sd_25017, Value(1830.0), Value((num(X_25038) / 40.0))}; call(G.noise_261, undefined, t45686, uint32_t(3)); })))))}; call(PX_25010, undefined, t45685, uint32_t(2)); }), f2809(X_25038, z_25036, PY_25011, world_25012)}; invoke(t45683, NM(186), SITE(29102), t45684, uint32_t(2)); }); });
}
} }
(void)({ const Value t45689 = ({ const Value t45687[] = {({ const Value t45688[] = {base10_25015, G.BLACK9_2426, Value(0.3)}; call(mixc17_25008, undefined, t45688, uint32_t(3)); }), Value(0.3)}; call(css12_25007, undefined, t45687, uint32_t(2)); }); set(c2_25006, NM(179), t45689, SITE(29103)); t45689; });
(void)({ const double t45690 = (less(z_25036, Value(30.0), 0) ? 5.0 : 3.5); set(c2_25006, NM(183), Value(t45690), SITE(29104)); t45690; });
(void)({ const Value t45691 = c2_25006; invoke(t45691, NM(184), SITE(29105), nullptr, uint32_t(0)); });
}
}
if (((num(get(K_24999, NM(398), SITE(29106))) * 8.0) < 9.0)) {
{
(void)({ const Value t45694 = ({ const Value t45692[] = {({ const Value t45693[] = {base10_25015, G.WHITE11_2424, Value(0.35)}; call(mixc17_25008, undefined, t45693, uint32_t(3)); }), Value(0.5)}; call(css12_25007, undefined, t45692, uint32_t(2)); }); set(c2_25006, NM(27), t45694, SITE(29107)); t45694; });
{ double X_25039 = (std::ceil((num(a3_25028) / 1.5)) * 1.5);
for (; less(Value(X_25039), b_25029, 0); (void)(X_25039 = (X_25039 + 1.5))) {
{
Value h4_25040 = ({ const Value t45696[] = {sd_25017, Value(1831.0), Value(Jround((X_25039 / 1.5)))}; call(G.hash_260, undefined, t45696, uint32_t(3)); }); double z_25041 = (25.0 + (11.0 * num(h4_25040)));
(void)({ const Value t45697 = c2_25006; ({ const Value t45698[] = {({ const Value t45699[] = {Value(X_25039), Value(z_25041)}; call(PX_25010, undefined, t45699, uint32_t(2)); }), Value((num(f2809(Value(X_25039), Value(z_25041), PY_25011, world_25012)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t45697, NM(46), SITE(29108), t45698, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// water3 77169
Value f2880(Value K_25531) { Globals& G = *now_; 
const Value t46586 = K_25531; needObject(t46586); Value c2_25532 = get(t46586, NM(160), SITE(29637)); Value L3_25533 = get(t46586, NM(192), SITE(29638)); Value world_25534 = get(t46586, NM(150), SITE(29639)); Value PX_25535 = get(t46586, NM(323), SITE(29640)); Value PY_25536 = get(t46586, NM(324), SITE(29641)); Value css12_25537 = get(t46586, NM(263), SITE(29642)); Value mixc17_25538 = get(t46586, NM(264), SITE(29643)); Value tone3_25539 = get(t46586, NM(313), SITE(29644)); Value box10_25540 = get(t46586, NM(113), SITE(29645)); Value right_25541 = get(t46586, NM(327), SITE(29646)); Value f3_25542 = get(t46586, NM(202), SITE(29647)); Value dz_25543 = get(t46586, NM(314), SITE(29648)); Value R5_25544 = get((less(({ Value t46590; t46590 = ({ const Value t46592 = get(({ Value t46591 = get(K_25531, NM(400), SITE(29653)); element(t46591, get(K_25531, NM(401), SITE(29654))); }), NM(448), SITE(29655)); if (t46592.none()) goto L46589; get(t46592, NM(449), SITE(29656)); }); L46589: t46590; }), Value(1.0), 1) ? ({ Value t46587 = get(K_25531, NM(400), SITE(29649)); element(t46587, get(K_25531, NM(401), SITE(29650))); }) : ({ Value t46588 = get(K_25531, NM(400), SITE(29651)); element(t46588, get(K_25531, NM(403), SITE(29652))); })), NM(448), SITE(29657)); Value top3_25545 = Value(array()); double step4_25546 = 8.0;
bool any2_25547 = false;
{ double i_25556 = std::floor((num(({ Value t46597 = get(K_25531, NM(78), SITE(29658)); add(t46597, Value((({ double t46596 = ({ double t46595 = (num(get(box10_25540, NM(7), SITE(29659))) - 20.0); (t46595 - num(({ const Value t46594[] = {get(K_25531, NM(78), SITE(29660)), Value(300.0)}; call(PX_25535, undefined, t46594, uint32_t(2)); }))); }); (t46596 * num(add(Value(300.0), dz_25543))); }) / num(f3_25542)))); })) / step4_25546)); Value x_25557 = Value((-9000000000.0));
for (; ({ Value t46598 = x_25557; less(t46598, add(right_25541, Value(20.0)), 2); }); (i_25556 = (i_25556 + 1.0))) {
{
(void)(x_25557 = ({ const Value t46599[] = {Value((i_25556 * step4_25546)), Value(300.0)}; call(PX_25535, undefined, t46599, uint32_t(2)); }));
Value zf_25558 = Value(300.0);
{ double e_25559 = 0.0;
for (; (e_25559 < 2.0); (e_25559 = (e_25559 + 1.0))) {
(void)(zf_25558 = ({ const Value t46601[] = {world_25534, ({ Value t46605 = get(K_25531, NM(78), SITE(29661)); add(t46605, Value((({ double t46604 = ({ Value t46603 = x_25557; (num(t46603) - num(({ const Value t46602[] = {get(K_25531, NM(78), SITE(29662)), Value(30.0)}; call(PX_25535, undefined, t46602, uint32_t(2)); }))); }); (t46604 * num(add(zf_25558, dz_25543))); }) / num(f3_25542)))); })}; call(G.far2_543, undefined, t46601, uint32_t(2)); }));
} }
if (less(({ const Value t46606 = world_25534; ({ const Value t46607[] = {({ Value t46611 = get(K_25531, NM(78), SITE(29663)); add(t46611, Value((({ double t46610 = ({ Value t46609 = x_25557; (num(t46609) - num(({ const Value t46608[] = {get(K_25531, NM(78), SITE(29664)), Value(30.0)}; call(PX_25535, undefined, t46608, uint32_t(2)); }))); }); (t46610 * num(add(Value(120.0), dz_25543))); }) / num(f3_25542)))); })}; invoke(t46606, NM(42), SITE(29665), t46607, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_25558 = Value(78.0));
}
if (less(zf_25558, Value(84.0), 1)) {
(void)(any2_25547 = true);
}
(void)({ const Value t46612 = top3_25545; ({ const Value t46613[] = {listed({x_25557, ({ const Value t46614[] = {get(R5_25544, NM(449), SITE(29666)), zf_25558}; call(PY_25536, undefined, t46614, uint32_t(2)); })})}; invoke(t46612, NM(2), SITE(29667), t46613, uint32_t(1)); }); });
}
} }
if (!any2_25547) {
return undefined;
}
Value y12_25548 = ({ const Value t46615[] = {get(R5_25544, NM(449), SITE(29668)), Value(78.0)}; call(PY_25536, undefined, t46615, uint32_t(2)); }); double y02_25549 = num(({ const Value t46616 = global(NM(14), SITE(29669)); ({ Arr* t46617 = array(1); spread(t46617, ({ const Value t46618 = top3_25545; ({ const Value t46619[] = {Value(function(w2881, "", 1, {}, 2))}; invoke(t46618, NM(16), SITE(29670), t46619, uint32_t(1)); }); })); const Value t46617r = invoke(t46616, NM(252), SITE(29671), t46617->a, uint32_t(t46617->n)); keep(t46617); t46617r; }); })); Value g_25550 = ({ const Value t46620 = c2_25532; ({ const Value t46621[] = {Value(0.0), Value(y02_25549), Value(0.0), Value(Jmax(num(y12_25548), (y02_25549 + 4.0)))}; invoke(t46620, NM(295), SITE(29672), t46621, uint32_t(4)); }); }); Value wood4_25551 = ({ const Value t46622[] = {({ const Value t46623[] = {Value(500.0), ({ const Value t46624 = L3_25533; ({ const Value t46625[] = {listed({Value(75.0), Value(89.0), Value(57.0)})}; invoke(t46624, NM(297), SITE(29673), t46625, uint32_t(1)); }); })}; call(tone3_25539, undefined, t46623, uint32_t(2)); }), get(L3_25533, NM(79), SITE(29674)), Value(0.3)}; call(mixc17_25538, undefined, t46622, uint32_t(3)); }); Value sky2_25552 = ({ const Value t46626[] = {get(L3_25533, NM(13), SITE(29675)), get(L3_25533, NM(303), SITE(29676)), Value(0.7)}; call(mixc17_25538, undefined, t46626, uint32_t(3)); }); Value deep4_25553 = ({ const Value t46627[] = {sky2_25552, ({ const Value t46628 = L3_25533; ({ const Value t46629[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t46628, NM(297), SITE(29677), t46629, uint32_t(1)); }); }), Value(0.42)}; call(mixc17_25538, undefined, t46627, uint32_t(3)); });
(void)({ const Value t46630 = g_25550; ({ const Value t46631[] = {Value(0.0), ({ const Value t46632[] = {({ const Value t46633[] = {wood4_25551, deep4_25553, Value(0.3)}; call(mixc17_25538, undefined, t46633, uint32_t(3)); })}; call(css12_25537, undefined, t46632, uint32_t(1)); })}; invoke(t46630, NM(45), SITE(29678), t46631, uint32_t(2)); }); });
(void)({ const Value t46634 = g_25550; ({ const Value t46635[] = {Value(0.28), ({ const Value t46636[] = {({ const Value t46637[] = {wood4_25551, deep4_25553, Value(0.75)}; call(mixc17_25538, undefined, t46637, uint32_t(3)); })}; call(css12_25537, undefined, t46636, uint32_t(1)); })}; invoke(t46634, NM(45), SITE(29679), t46635, uint32_t(2)); }); });
(void)({ const Value t46638 = g_25550; ({ const Value t46639[] = {Value(0.7), ({ const Value t46640[] = {deep4_25553}; call(css12_25537, undefined, t46640, uint32_t(1)); })}; invoke(t46638, NM(45), SITE(29680), t46639, uint32_t(2)); }); });
(void)({ const Value t46641 = g_25550; ({ const Value t46642[] = {Value(1.0), ({ const Value t46643[] = {({ const Value t46644[] = {deep4_25553, get(L3_25533, NM(79), SITE(29681)), Value(0.3)}; call(mixc17_25538, undefined, t46644, uint32_t(3)); })}; call(css12_25537, undefined, t46643, uint32_t(1)); })}; invoke(t46641, NM(45), SITE(29682), t46642, uint32_t(2)); }); });
(void)f2882(c2_25532, top3_25545, y12_25548);
(void)({ const Value t46645 = g_25550; set(c2_25532, NM(27), t46645, SITE(29683)); t46645; });
(void)({ const Value t46646 = c2_25532; invoke(t46646, NM(182), SITE(29684), nullptr, uint32_t(0)); });
(void)f191(K_25531, 0.7);
(void)({ const Value t46647 = c2_25532; invoke(t46647, NM(180), SITE(29685), nullptr, uint32_t(0)); });
(void)({ const Value t46648 = top3_25545; ({ const Value t46649[] = {Value(function(w2883, "", 2, {c2_25532}, 2))}; invoke(t46648, NM(21), SITE(29686), t46649, uint32_t(1)); }); });
(void)({ const Value t46652 = ({ const Value t46650[] = {({ const Value t46651[] = {get(K_25531, NM(49), SITE(29687)), wood4_25551, Value(0.3)}; call(mixc17_25538, undefined, t46651, uint32_t(3)); }), Value(0.6)}; call(css12_25537, undefined, t46650, uint32_t(2)); }); set(c2_25532, NM(179), t46652, SITE(29688)); t46652; });
(void)({ const double t46653 = 0.9; set(c2_25532, NM(183), Value(t46653), SITE(29689)); t46653; });
(void)({ const Value t46654 = c2_25532; invoke(t46654, NM(184), SITE(29690), nullptr, uint32_t(0)); });
(void)({ const Value t46655 = c2_25532; invoke(t46655, NM(35), SITE(29691), nullptr, uint32_t(0)); });
(void)f2882(c2_25532, top3_25545, y12_25548);
(void)({ const Value t46656 = c2_25532; invoke(t46656, NM(317), SITE(29692), nullptr, uint32_t(0)); });
(void)({ const Value t46657[] = {K_25531, made(SHAPE(466), {get(R5_25544, NM(449), SITE(29693)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_6457, undefined, t46657, uint32_t(2)); });
(void)({ const Value t46658 = c2_25532; invoke(t46658, NM(180), SITE(29694), nullptr, uint32_t(0)); });
double T5_25555 = (num(get(K_25531, NM(154), SITE(29695))) * 0.5);
for (Walk t46659(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t46659.next();) { Value zz_25566 = t46659.now();
{
double G17_25567 = (46.0 + (num(zz_25566) * 0.2)); double m3_25568 = (num(f3_25542) / num(add(zz_25566, dz_25543))); Value y_25569 = ({ const Value t46660[] = {get(R5_25544, NM(449), SITE(29696)), zz_25566}; call(PY_25536, undefined, t46660, uint32_t(2)); });
{ double i_25570 = (std::floor(((({ Value t46662 = get(K_25531, NM(78), SITE(29697)); (num(t46662) - ((40.0 * num(zz_25566)) / 30.0)); }) - T5_25555) / G17_25567)) - 1.0);
for (; ({ double t46664 = i_25570; (t46664 <= (std::ceil(((num(({ Value t46663 = get(K_25531, NM(78), SITE(29698)); add(t46663, Value(((60.0 * num(zz_25566)) / 30.0))); })) - T5_25555) / G17_25567)) + 1.0)); }); (i_25570 = (i_25570 + 1.0))) {
{
if (less(({ const Value t46665[] = {get(world_25534, NM(137), SITE(29699)), Value(1460.0), Value(i_25570), zz_25566}; call(G.hash_260, undefined, t46665, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_25571 = ((num(({ double t46667 = i_25570; add(Value(t46667), ({ const Value t46666[] = {get(world_25534, NM(137), SITE(29700)), Value(1461.0), Value(i_25570), zz_25566}; call(G.hash_260, undefined, t46666, uint32_t(4)); })); })) * G17_25567) + T5_25555); Value x_25572 = ({ const Value t46668[] = {Value(X_25571), zz_25566}; call(PX_25535, undefined, t46668, uint32_t(2)); }); double w_25573 = ((1.6 + (5.0 * num(({ const Value t46669[] = {get(world_25534, NM(137), SITE(29701)), Value(1462.0), Value(i_25570), zz_25566}; call(G.hash_260, undefined, t46669, uint32_t(4)); })))) * m3_25568);
if ((less(x_25572, Value((num(get(box10_25540, NM(7), SITE(29702))) - 60.0)), 0) || less(x_25572, add(right_25541, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t46670 = c2_25532; ({ const Value t46671[] = {add(x_25572, Value(w_25573)), y_25569}; invoke(t46670, NM(187), SITE(29703), t46671, uint32_t(2)); }); });
(void)({ const Value t46672 = c2_25532; ({ const Value t46673[] = {x_25572, y_25569, Value(w_25573), Value(Jmax(0.9, (0.2 * m3_25568))), Value(0.0), Value(0.0), Value(G.TAU40_2502)}; invoke(t46672, NM(181), SITE(29704), t46673, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t46678 = ({ const Value t46674[] = {({ const Value t46675[] = {({ const Value t46676 = L3_25533; ({ const Value t46677[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t46676, NM(297), SITE(29705), t46677, uint32_t(1)); }); }), get(L3_25533, NM(79), SITE(29706)), Value(0.25)}; call(mixc17_25538, undefined, t46675, uint32_t(3)); }), Value(0.9)}; call(css12_25537, undefined, t46674, uint32_t(2)); }); set(c2_25532, NM(27), t46678, SITE(29707)); t46678; });
(void)({ const Value t46679 = c2_25532; invoke(t46679, NM(182), SITE(29708), nullptr, uint32_t(0)); });
(void)({ const Value t46680 = c2_25532; invoke(t46680, NM(40), SITE(29709), nullptr, uint32_t(0)); });
return undefined;
}
// over12 81185
Value f3001(Value K_26655, Value n3_26656, Value z_26657, Value i0_26658, Value N8_26659, Value x02_26660, Value dx_26661, Value SP_26662, Value Y_26663) { Globals& G = *now_; 
(void)({ const Value t49001 = G.view4_2471; ({ const Value t49002[] = {K_26655, n3_26656, z_26657, i0_26658, N8_26659, x02_26660, dx_26661, SP_26662, Y_26663}; invoke(t49001, NM(511), SITE(31008), t49002, uint32_t(9)); }); });
(void)f2845(K_26655, z_26657, i0_26658, N8_26659, dx_26661, G.backhouse_2658);
Value A3_26664 = ({ Value t49003 = get(K_26655, NM(400), SITE(31009)); element(t49003, get(K_26655, NM(401), SITE(31010))); }); Value B13_26665 = ({ Value t49004 = get(K_26655, NM(400), SITE(31011)); element(t49004, get(K_26655, NM(403), SITE(31012))); });
if (truthy(({ const bool t49005 = less(z_26657, Value(7000.0), 3); !t49005 ? Value(t49005) : f3002(TX(2096), A3_26664, B13_26665); }))) {
(void)f2990(K_26655, n3_26656, z_26657, i0_26658, N8_26659, x02_26660, dx_26661, SP_26662, Y_26663);
}
if (truthy(({ const bool t49006 = equal(z_26657, Value(1800.0)); !t49006 ? Value(t49006) : f3002(TX(2097), A3_26664, B13_26665); }))) {
(void)f2986(K_26655);
}
if (truthy(({ const bool t49007 = less(z_26657, Value(260.0), 2); !t49007 ? Value(t49007) : f3002(TX(2098), A3_26664, B13_26665); }))) {
(void)f2997(K_26655, z_26657, i0_26658, N8_26659, x02_26660, dx_26661, SP_26662, Y_26663);
}
if (truthy(({ const bool t49008 = (equal(z_26657, Value(95.0)) || equal(z_26657, Value(68.0))); !t49008 ? Value(t49008) : f3002(TX(2099), A3_26664, B13_26665); }))) {
(void)f2898(K_26655, z_26657, i0_26658, N8_26659, x02_26660, dx_26661, SP_26662, Y_26663, undefined);
}
if (truthy(({ const bool t49009 = (((equal(z_26657, Value(1800.0)) || equal(z_26657, Value(900.0))) || equal(z_26657, Value(480.0))) || equal(z_26657, Value(260.0))); !t49009 ? Value(t49009) : f3002(TX(1867), A3_26664, B13_26665); }))) {
(void)({ const Value t49010[] = {K_26655, z_26657, i0_26658, N8_26659, x02_26660, dx_26661, SP_26662, Y_26663}; call(G.skyline3_6832, undefined, t49010, uint32_t(8)); });
}
return undefined;
}
Value w3001(const Call& c) { (void)c;  return Value(f3001(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 81426
Value w3030(const Call& c) { (void)c;   const Value K_26872 = c.fn->held_()[0];  Value q2_26875 = c[0]; 
return Value(((equal(get(q2_26875, NM(57), SITE(31242)), TX(61)) && ({ double t49538 = (num(get(q2_26875, NM(78), SITE(31243))) - 700.0); less(Value(t49538), get(K_26872, NM(78), SITE(31244)), 0); })) && ({ Value t49539 = add(get(q2_26875, NM(76), SITE(31245)), Value(700.0)); less(t49539, get(K_26872, NM(78), SITE(31246)), 1); })));
}
// airboat 86480
Value f3065(Value K_27300, Value P15_27301, Value mat5_27302, Value seed2_27303, Value run9_27304, bool on13_27305) { Globals& G = *now_; 
const Value t50340 = K_27300; needObject(t50340); Value c2_27306 = get(t50340, NM(160), SITE(31769)); Value css12_27307 = get(t50340, NM(263), SITE(31770)); Value time_27308 = get(t50340, NM(154), SITE(31771));
(void)({ const Value t50341 = P15_27301; ({ const Value t50342[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t50343[] = {({ Value t50344 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t50344, Jmod(num(seed2_27303), 3.0)); })}; call(mat5_27302, undefined, t50343, uint32_t(1)); })}; invoke(t50341, NM(513), SITE(31772), t50342, uint32_t(2)); }); });
(void)({ const Value t50345 = P15_27301; ({ const Value t50346[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t50347[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_27302, undefined, t50347, uint32_t(1)); }), Value(1.2)}; invoke(t50345, NM(276), SITE(31773), t50346, uint32_t(3)); }); });
(void)({ const Value t50348 = P15_27301; ({ const Value t50349[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t50350[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_27302, undefined, t50350, uint32_t(1)); })}; invoke(t50348, NM(113), SITE(31774), t50349, uint32_t(5)); }); });
(void)({ const Value t50351 = c2_27306; invoke(t50351, NM(180), SITE(31775), nullptr, uint32_t(0)); });
(void)({ const Value t50352 = c2_27306; ({ const Value t50353[] = {({ const Value t50354 = P15_27301; ({ const Value t50355[] = {Value((-2.3))}; invoke(t50354, NM(114), SITE(31776), t50355, uint32_t(1)); }); }), ({ const Value t50356 = P15_27301; ({ const Value t50357[] = {Value(1.7)}; invoke(t50356, NM(271), SITE(31777), t50357, uint32_t(1)); }); }), Value((0.26 * num(get(P15_27301, NM(265), SITE(31778))))), Value((1.12 * num(get(P15_27301, NM(265), SITE(31779))))), Value(0.0), Value(0.0), Value(G.TAU43_2746)}; invoke(t50352, NM(181), SITE(31780), t50353, uint32_t(7)); }); });
(void)({ const Value t50358 = get(P15_27301, NM(269), SITE(31781)); set(c2_27306, NM(179), t50358, SITE(31782)); t50358; });
(void)({ const Value t50364 = ({ const Value t50359[] = {({ const Value t50360 = K_27300; ({ const Value t50361[] = {({ const Value t50362 = get(K_27300, NM(192), SITE(31783)); ({ const Value t50363[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t50362, NM(297), SITE(31784), t50363, uint32_t(1)); }); }), get(get(K_27300, NM(192), SITE(31785)), NM(79), SITE(31786)), Value(0.1)}; invoke(t50360, NM(264), SITE(31787), t50361, uint32_t(3)); }); }), Value((on13_27305 ? 0.5 : 0.18))}; call(css12_27307, undefined, t50359, uint32_t(2)); }); set(c2_27306, NM(27), t50364, SITE(31788)); t50364; });
(void)({ const Value t50365 = c2_27306; invoke(t50365, NM(182), SITE(31789), nullptr, uint32_t(0)); });
(void)({ const Value t50366 = c2_27306; invoke(t50366, NM(184), SITE(31790), nullptr, uint32_t(0)); });
if (!on13_27305) {
(void)({ const Value t50367 = P15_27301; ({ const Value t50368[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t50369[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_27302, undefined, t50369, uint32_t(1)); }), Value(1.4)}; invoke(t50367, NM(276), SITE(31791), t50368, uint32_t(3)); }); });
}
(void)({ const Value t50370 = P15_27301; ({ const Value t50371[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t50372[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_27302, undefined, t50372, uint32_t(1)); })}; invoke(t50370, NM(275), SITE(31792), t50371, uint32_t(2)); }); });
if (on13_27305) {
{
(void)({ const Value t50373 = P15_27301; ({ const Value t50374[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t50375[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_27302, undefined, t50375, uint32_t(1)); }), Value(false)}; invoke(t50373, NM(262), SITE(31793), t50374, uint32_t(5)); }); });
(void)({ const Value t50376 = P15_27301; ({ const Value t50377[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t50378[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_27302, undefined, t50378, uint32_t(1)); }), Value(false)}; invoke(t50376, NM(113), SITE(31794), t50377, uint32_t(6)); }); });
for (Walk t50379(listed({Value(0.55), Value(0.95)})); t50379.next();) { Value x_27309 = t50379.now();
{
(void)({ const Value t50380 = P15_27301; ({ const Value t50381[] = {x_27309, Value(1.85), Value(0.14), ({ const Value t50382[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_27302, undefined, t50382, uint32_t(1)); }), Value(false)}; invoke(t50380, NM(262), SITE(31795), t50381, uint32_t(5)); }); });
(void)({ const Value t50383 = P15_27301; ({ const Value t50384[] = {Value((num(x_27309) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t50385[] = {({ Value t50386 = G.SHADE_2754; element(t50386, Jmod(num(add(seed2_27303, Value((less(x_27309, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_27302, undefined, t50385, uint32_t(1)); }), Value(false)}; invoke(t50383, NM(113), SITE(31796), t50384, uint32_t(6)); }); });
}
}
(void)({ const Value t50387 = P15_27301; ({ const Value t50388[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t50389[] = {({ const Value t50390 = K_27300; ({ const Value t50391[] = {get(get(K_27300, NM(192), SITE(31797)), NM(303), SITE(31798)), G.WHITE16_2747, Value((0.5 * num(get(get(K_27300, NM(192), SITE(31799)), NM(293), SITE(31800)))))}; invoke(t50390, NM(264), SITE(31801), t50391, uint32_t(3)); }); }), Value(0.5)}; call(css12_27307, undefined, t50389, uint32_t(2)); }), Value(false)}; invoke(t50387, NM(275), SITE(31802), t50388, uint32_t(3)); }); });
}
}
(void)({ run9_27304; undefined; });
(void)({ time_27308; undefined; });
return undefined;
}
// function 87287
Value w3092(const Call& c) { (void)c;   const double a2_27458 = num(c.fn->held_()[0]); const double w_27459 = num(c.fn->held_()[1]); const double y_27478 = num(c.fn->held_()[2]);  Value __27480 = c[0]; Value v_27481 = c[1]; 
return listed({listed({Value(((a2_27458 - 0.5) + ((num(v_27481) * (w_27459 + 1.0)) / 16.0))), Value((y_27478 + 0.1))}), listed({Value(((a2_27458 - 0.5) + ((num(v_27481) * (w_27459 + 1.0)) / 16.0))), Value((y_27478 + 0.95))})});
}
// function 87889
Value w3116(const Call& c) { (void)c;   const double a2_27756 = num(c.fn->held_()[0]); const double b_27757 = num(c.fn->held_()[1]);  const Value t51351 = listOf(c[0]); Value x_27762 = element(t51351, 0.0); Value y_27763 = element(t51351, 1.0); 
return listed({Value(Jmin(num(x_27762), (a2_27756 + b_27757))), y_27763});
}
// scene 92533
Value f3176(Value K_28255, Value Q6_28256, Value U2_28257, Value what_28258, double X_28259, double z_28260, Value r_28261, Value i_28262, Value kiosk2_28263) { Globals& G = *now_; 
double m3_28264 = ({ Value t52643 = get(K_28255, NM(202), SITE(33068)); (num(t52643) / num(add(Value(z_28260), get(K_28255, NM(314), SITE(33069))))); }); Value P15_28265 = ({ const Value t52644[] = {K_28255, ({ const Value t52645 = K_28255; ({ const Value t52646[] = {Value(X_28259), Value(z_28260)}; invoke(t52645, NM(323), SITE(33070), t52646, uint32_t(2)); }); }), ({ const Value t52647 = K_28255; ({ const Value t52648[] = {add(({ const Value t52649 = Q6_28256; ({ const Value t52650[] = {Value(X_28259)}; invoke(t52649, NM(392), SITE(33071), t52650, uint32_t(1)); }); }), Value(0.3)), Value(z_28260)}; invoke(t52647, NM(324), SITE(33072), t52648, uint32_t(2)); }); }), Value(m3_28264), ({ const Value t52651 = K_28255; ({ const Value t52652[] = {({ const Value t52653 = K_28255; ({ const Value t52654[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_28255, NM(192), SITE(33073)), NM(224), SITE(33074))}; invoke(t52653, NM(264), SITE(33075), t52654, uint32_t(3)); }); }), Value(0.6)}; invoke(t52651, NM(263), SITE(33076), t52652, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t52644, uint32_t(5)); });
(void)({ const double t52655 = 0.8; set(get(K_28255, NM(160), SITE(33077)), NM(183), Value(t52655), SITE(33078)); t52655; });
Value col_28267 = Value(function(w3178, "col", 1, {K_28255}, 2));
Value E2_28268 = made(SHAPE(490), {K_28255, Q6_28256, U2_28257, Value(X_28259), Value(z_28260), r_28261, i_28262, get(K_28255, NM(154), SITE(33079)), get(U2_28257, NM(1067), SITE(33080)), Value((less(get(K_28255, NM(133), SITE(33081)), Value(6.8), 1) && less(get(K_28255, NM(133), SITE(33082)), Value(21.2), 0))), Value(m3_28264), P15_28265, col_28267, Value(function(w3180, "who", 2, {K_28255, Value(X_28259), Value(z_28260), Q6_28256, i_28262}, 2)), Value(function(w3181, "fig", 3, {K_28255, Value(z_28260), Q6_28256, i_28262}, 2)), Value(function(w3182, "put", 5, {U2_28257, Value(X_28259), Value(z_28260)}, 2)), Value(function(w3184, "tree", 5, {U2_28257, Value(X_28259), Value(z_28260)}, 2)), Value(function(w3185, "kiosk", 1, {U2_28257, Value(X_28259), Value(z_28260), kiosk2_28263}, 2))});
(void)({ const Value t52656 = G.ITEMS_3009; const Value t52657 = element(t52656, what_28258); ({ const Value t52658[] = {E2_28268}; call(t52657, t52656, t52658, uint32_t(1)); }); });
return undefined;
}
// function 93236
Value w3248(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28678 = c.fn->held_()[0]; const Value Q6_28679 = c.fn->held_()[1]; const Value U2_28693 = c.fn->held_()[2]; const Value it_28773 = c.fn->held_()[3]; const double C6_28771 = num(c.fn->held_()[4]); const double z_28768 = num(c.fn->held_()[5]); const Value r_28765 = c.fn->held_()[6]; const Value i_28764 = c.fn->held_()[7];   
return f3176(K_28678, Q6_28679, U2_28693, it_28773, C6_28771, z_28768, r_28765, i_28764, G.KIOSK_3043);
}
// function 93304
Value w3269(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28794 = c.fn->held_()[0]; const double n3_28808 = num(c.fn->held_()[1]);  Value q2_28811 = c[0]; 
Value h4_28812 = ({ const Value t53871[] = {q2_28811}; call(G.hx5_3018, undefined, t53871, uint32_t(1)); });
return ({ const Value t53872 = K_28794; ({ const Value t53873[] = {({ const Value t53874 = K_28794; ({ const Value t53875[] = {({ const Value t53876 = K_28794; ({ const Value t53877[] = {({ const Value t53878 = get(K_28794, NM(192), SITE(33871)); ({ const Value t53879[] = {h4_28812}; invoke(t53878, NM(297), SITE(33872), t53879, uint32_t(1)); }); }), listed({Value(((num(element(h4_28812, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_28812, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_28812, 2.0)) * 0.68) + 3.0))}), Value(n3_28808)}; invoke(t53876, NM(264), SITE(33873), t53877, uint32_t(3)); }); }), get(get(K_28794, NM(192), SITE(33874)), NM(79), SITE(33875)), Value(0.06)}; invoke(t53874, NM(264), SITE(33876), t53875, uint32_t(3)); }); })}; invoke(t53872, NM(263), SITE(33877), t53873, uint32_t(1)); }); });
}
// F7 93584
Value f3304(double z_29022, Value q2_29023, double u_29024, Value mixc17_29002, Value fog_29014, Value L3_29000) { 
return ({ const Value t54523[] = {f3303(q2_29023, mixc17_29002, L3_29000), fog_29014, Value(u_29024)}; call(mixc17_29002, undefined, t54523, uint32_t(3)); });
}
// P15 94228
Value f3359(Value q2_29452, Value K_29445, Value L3_29450) { 
return ({ const Value t55534 = K_29445; ({ const Value t55535[] = {({ const Value t55536 = L3_29450; ({ const Value t55537[] = {q2_29452}; invoke(t55536, NM(297), SITE(34848), t55537, uint32_t(1)); }); }), get(L3_29450, NM(79), SITE(34849)), Value(0.12)}; invoke(t55534, NM(264), SITE(34850), t55535, uint32_t(3)); }); });
}
Value w3359(const Call& c) { (void)c; const Value K_29445 = c.fn->held_()[0]; const Value L3_29450 = c.fn->held_()[1]; return Value(f3359(c[0], K_29445, L3_29450)); }
// function 94283
Value w3373(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29496 = c.fn->held_()[0]; Box* X_29504 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q6_29503 = c.fn->held_()[2];   
return ({ const Value t55649[] = {K_29496, X_29504->v, Value(37.3), made(SHAPE(521), {({ const Value t55651 = ({ Value t55650 = made(SHAPE(522), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t55650, get(Q6_29503, NM(57), SITE(34953))); }); truthy(t55651) ? t55651 : G.WARM20_2962; })})}; call(G.lampPost_3048, undefined, t55649, uint32_t(4)); });
}
// tea 98293
Value f3537(Value K_30785, Value n3_30786, Value z_30787, Value i0_30788, Value N8_30789, Value x02_30790, Value dx_30791, Value SP_30792, Value Y_30793) { Globals& G = *now_; 
const Value t58315 = K_30785; needObject(t58315); Value c2_30794 = get(t58315, NM(160), SITE(36585)); Value L3_30795 = get(t58315, NM(192), SITE(36586)); Value css12_30796 = get(t58315, NM(263), SITE(36587)); Value mixc17_30797 = get(t58315, NM(264), SITE(36588)); Value world_30798 = get(t58315, NM(150), SITE(36589)); Value land2_30799 = get(t58315, NM(79), SITE(36590)); Value PY_30800 = get(t58315, NM(324), SITE(36591)); Value tone3_30801 = get(t58315, NM(313), SITE(36592)); Value z2_30802 = ({ Value t58316 = G.ROWS5_3228; element(t58316, add(n3_30786, Value(1.0))); }); Value sd_30803 = get(world_30798, NM(137), SITE(36593)); double dx2_30804 = ({ double t58317 = (num(get(K_30785, NM(1506), SITE(36594))) * num(z2_30802)); (t58317 / num(get(K_30785, NM(202), SITE(36595)))); }); Value flush2_30805 = ({ const Value t58318[] = {({ const Value t58319[] = {K_30785}; call(G.dayOf2_3230, undefined, t58319, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_3234, undefined, t58318, uint32_t(5)); }); Value H22_30806 = Value(array()); Value ok2_30807 = Value(array()); Value here3_30808 = Value(array());
bool any2_30809 = false;
{ double i_30817 = 0.0;
for (; less(Value(i_30817), N8_30789, 0); (i_30817 = (i_30817 + 1.0))) {
{
double X_30818 = (num(add(i0_30788, Value(i_30817))) * num(dx_30791)); Value x_30819 = add(x02_30790, Value((i_30817 * num(SP_30792)))); Value X2_30820 = ({ Value t58325 = get(K_30785, NM(78), SITE(36596)); add(t58325, Value(({ double t58324 = ({ double t58323 = (num(x_30819) - num(({ const Value t58321 = K_30785; ({ const Value t58322[] = {get(K_30785, NM(78), SITE(36597)), z2_30802}; invoke(t58321, NM(323), SITE(36598), t58322, uint32_t(2)); }); }))); (t58323 * num(add(z2_30802, get(K_30785, NM(314), SITE(36599))))); }); (t58324 / num(get(K_30785, NM(202), SITE(36600)))); }))); });
(void)({ double t58330 = i_30817; ({ const Value t58329 = ({ const Value t58326[] = {({ const Value t58327 = land2_30799; ({ const Value t58328[] = {add(n3_30786, Value(1.0)), get(K_30785, NM(202), SITE(36601)), Value((num(X2_30820) / dx2_30804))}; invoke(t58327, NM(1414), SITE(36602), t58328, uint32_t(3)); }); }), z2_30802}; call(PY_30800, undefined, t58326, uint32_t(2)); }); put(H22_30806, Value(t58330), t58329); t58329; }); });
Value a2_30821 = ({ const Value t58331 = world_30798; ({ const Value t58332[] = {Value(X_30818), Value(function(w3538, "", 1, {}, 2))}; invoke(t58331, NM(329), SITE(36603), t58332, uint32_t(2)); }); });
(void)({ double t58337 = i_30817; ({ const Value t58336 = (less(a2_30821, Value(0.5), 1) ? ({ const Value t58333[] = {({ Value t58335 = ({ const Value t58334[] = {sd_30803, add(Value(3500.0), n3_30786), Value((X_30818 / (90.0 + (num(z_30787) * 0.5))))}; call(G.noise_261, undefined, t58334, uint32_t(3)); }); add(t58335, Value((num(a2_30821) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_259, undefined, t58333, uint32_t(3)); }) : Value(0.0)); put(here3_30808, Value(t58337), t58336); t58336; }); });
(void)({ double t58340 = i_30817; ({ const Value t58339 = (({ Value t58338 = element(H22_30806, i_30817); less(t58338, add(element(Y_30793, i_30817), Value(2.5)), 1); }) ? element(here3_30808, i_30817) : Value(0.0)); put(ok2_30807, Value(t58340), t58339); t58339; }); });
if (less(element(ok2_30807, i_30817), Value(0.0), 1)) {
(void)(any2_30809 = true);
}
}
} }
if (!any2_30809) {
return undefined;
}
Value col_30811 = ({ const Value t58341[] = {z_30787, ({ const Value t58342 = K_30785; ({ const Value t58343[] = {({ const Value t58344 = L3_30795; ({ const Value t58345[] = {({ const Value t58346[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_30805)))}; call(G.rgb7_3237, undefined, t58346, uint32_t(3)); })}; invoke(t58344, NM(297), SITE(36604), t58345, uint32_t(1)); }); }), Value(1.0)}; invoke(t58342, NM(310), SITE(36605), t58343, uint32_t(2)); }); })}; call(tone3_30801, undefined, t58341, uint32_t(2)); }); Value dk_30812 = ({ const Value t58347[] = {({ const Value t58348[] = {({ const Value t58349[] = {z_30787, ({ const Value t58350 = L3_30795; ({ const Value t58351[] = {listed({Value(52.0), Value(64.0), Value(40.0)})}; invoke(t58350, NM(297), SITE(36606), t58351, uint32_t(1)); }); })}; call(tone3_30801, undefined, t58349, uint32_t(2)); }), get(L3_30795, NM(79), SITE(36607)), Value(0.2)}; call(mixc17_30797, undefined, t58348, uint32_t(3)); })}; call(css12_30796, undefined, t58347, uint32_t(1)); }); Value top3_30813 = ({ const Value t58352[] = {({ const Value t58353[] = {col_30811, ({ const Value t58354 = L3_30795; ({ const Value t58355[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t58354, NM(225), SITE(36608), t58355, uint32_t(1)); }); }), Value((0.28 * num(get(L3_30795, NM(293), SITE(36609)))))}; call(mixc17_30797, undefined, t58353, uint32_t(3)); })}; call(css12_30796, undefined, t58352, uint32_t(1)); });

(void)f3539(Value(function(w3541, "", 1, {N8_30789, c2_30794, x02_30790, SP_30792, Y_30793, H22_30806, css12_30796, col_30811, here3_30808}, 2)), N8_30789, ok2_30807);
Value G17_30815 = ({ const Value t58356[] = {Value(Jround((({ double t58357 = (less(z2_30802, Value(60.0), 0) ? 9.0 : 7.0); (t58357 * ((num(z_30787) / num(z2_30802)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp4_256, undefined, t58356, uint32_t(3)); });
for (Walk t58358(listed({listed({Value(0.0), dk_30812, Value(1.0)}), listed({Value((-0.32)), top3_30813, Value(0.55)})})); t58358.next();) { const Value t58359 = listOf(t58358.now()); Value o_30840 = element(t58359, 0.0); Value st4_30841 = element(t58359, 1.0); Value w_30842 = element(t58359, 2.0);
{
(void)({ const Value t58360 = c2_30794; invoke(t58360, NM(180), SITE(36610), nullptr, uint32_t(0)); });
(void)f3539(Value(function(w3543, "", 1, {G17_30815, o_30840, H22_30806, Y_30793, c2_30794, x02_30790, SP_30792, sd_30803, n3_30786, i0_30788, dx_30791, z_30787, here3_30808}, 2)), N8_30789, ok2_30807);
(void)({ const Value t58361 = st4_30841; set(c2_30794, NM(179), t58361, SITE(36611)); t58361; });
(void)({ const double t58362 = (truthy(o_30840) ? 0.5 : 0.75); set(c2_30794, NM(30), Value(t58362), SITE(36612)); t58362; });
(void)({ const double t58366 = (num(({ const Value t58363[] = {Value((({ double t58365 = ({ double t58364 = (truthy(o_30840) ? 0.34 : 0.5); (t58364 * num(get(K_30785, NM(202), SITE(36613)))); }); (t58365 / num(add(z2_30802, get(K_30785, NM(314), SITE(36614))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp4_256, undefined, t58363, uint32_t(3)); })) * num(w_30842)); set(c2_30794, NM(183), Value(t58366), SITE(36615)); t58366; });
(void)({ const Value t58367 = c2_30794; invoke(t58367, NM(184), SITE(36616), nullptr, uint32_t(0)); });
(void)({ const double t58368 = 1.0; set(c2_30794, NM(30), Value(t58368), SITE(36617)); t58368; });
}
}
if (less(z_30787, Value(480.0), 2)) {
{
double m3_30853 = ({ Value t58369 = get(K_30785, NM(202), SITE(36618)); (num(t58369) / num(add(z_30787, get(K_30785, NM(314), SITE(36619))))); }); double Q6_30854 = 46.0;
{ double j_30855 = std::floor(((num(i0_30788) * num(dx_30791)) / Q6_30854));
for (; ({ double t58371 = j_30855; (t58371 <= (((num(add(i0_30788, N8_30789)) * num(dx_30791)) / Q6_30854) + 1.0)); }); (j_30855 = (j_30855 + 1.0))) {
{
double X_30856 = (({ double t58373 = j_30855; (t58373 + (0.6 * num(({ const Value t58372[] = {sd_30803, add(Value(3520.0), n3_30786), Value(j_30855)}; call(G.hash_260, undefined, t58372, uint32_t(3)); })))); }) * Q6_30854); double i_30857 = (Jround((X_30856 / num(dx_30791))) - num(i0_30788));
if ((((i_30857 < 1.0) || (i_30857 >= (num(N8_30789) - 1.0))) || less(element(ok2_30807, i_30857), Value(0.5), 0))) {
continue;
}
Value P15_30858 = ({ const Value t58374[] = {K_30785, add(x02_30790, Value((i_30857 * num(SP_30792)))), add(element(Y_30793, i_30857), Value(2.0)), Value((m3_30853 * num(({ const Value t58375[] = {Value(((({ Value t58376 = element(H22_30806, i_30857); (num(t58376) - num(element(Y_30793, i_30857))); }) - 2.5) / 3.0))}; call(G.clamp4_256, undefined, t58375, uint32_t(1)); })))), ({ const Value t58377[] = {get(K_30785, NM(49), SITE(36620)), Value(0.5)}; call(css12_30796, undefined, t58377, uint32_t(2)); })}; call(G.pen6_3233, undefined, t58374, uint32_t(5)); }); Value q2_30859 = ({ const Value t58378[] = {({ const Value t58379[] = {z_30787, ({ const Value t58380 = L3_30795; ({ const Value t58381[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t58380, NM(297), SITE(36621), t58381, uint32_t(1)); }); })}; call(tone3_30801, undefined, t58379, uint32_t(2)); })}; call(css12_30796, undefined, t58378, uint32_t(1)); }); Value a2_30860 = ({ const Value t58382 = K_30785; ({ const Value t58383[] = {add(add(add(TX(1166), Value(j_30855)), TX(129)), n3_30786), Value((1.4 * (less(get(get(K_30785, NM(151), SITE(36622)), NM(135), SITE(36623)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t58382, NM(391), SITE(36624), t58383, uint32_t(2)); }); });
(void)({ const Value t58384 = P15_30858; ({ const Value t58385[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_30859, Value(Jmax(1.0, (0.16 * m3_30853)))}; invoke(t58384, NM(276), SITE(36625), t58385, uint32_t(3)); }); });
if ((m3_30853 > 1.2)) {
(void)({ const Value t58386 = P15_30858; ({ const Value t58387[] = {({ const Value t58388 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t58389[] = {Value(function(w3544, "", 1, {a2_30860}, 2))}; invoke(t58388, NM(16), SITE(36626), t58389, uint32_t(1)); }); }), q2_30859, Value(Jmax(0.8, (0.1 * m3_30853)))}; invoke(t58386, NM(276), SITE(36627), t58387, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// zn 99332
double f3642(Value X_31584, double Zn_31546, double H6_31548, Value a0_31571, Value b0_31572) { Globals& G = *now_; 
return (Zn_31546 + (5.5 * (1.0 - num(({ const Value t60245[] = {Value(f3641(X_31584, H6_31548, a0_31571, b0_31572)), Value(1.0), Value(9.0)}; call(G.ease_259, undefined, t60245, uint32_t(3)); })))));
}
Value w3642(const Call& c) { (void)c; const double Zn_31546 = num(c.fn->held_()[0]); const double H6_31548 = num(c.fn->held_()[1]); const Value a0_31571 = c.fn->held_()[2]; const Value b0_31572 = c.fn->held_()[3]; return Value(f3642(c[0], Zn_31546, H6_31548, a0_31571, b0_31572)); }
// ok2 99570
Value f3665(double X_31748, Value K_31733) { Globals& G = *now_; 
Value q2_31749 = ({ const Value t60638[] = {K_31733, Value(X_31748)}; call(G.lookAt2_3299, undefined, t60638, uint32_t(2)); });
return ({ const Value t60644 = ({ const Value t60641 = q2_31749; !truthy(t60641) ? t60641 : ({ const Value t60639 = listed({TX(2281), TX(1985), TX(2280)}); ({ const Value t60640[] = {get(q2_31749, NM(122), SITE(37721))}; invoke(t60639, NM(306), SITE(37722), t60640, uint32_t(1)); }); }); }); !truthy(t60644) ? t60644 : ({ const Value t60642 = K_31733; ({ const Value t60643[] = {Value(X_31748), Value(14.0)}; invoke(t60642, NM(332), SITE(37723), t60643, uint32_t(2)); }); }); });
}
// function 100245
Value w3722(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_32133 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_32121 = c.fn->held_()[1]; const Value P15_32124 = c.fn->held_()[2]; const Value d_32136 = c.fn->held_()[3]; const double k_32134 = num(c.fn->held_()[4]); const double y_32135 = num(c.fn->held_()[5]); const Value s2_32128 = c.fn->held_()[6];   
if (!truthy(q2_32133->v)) {
return undefined;
}
(void)({ const Value t61680[] = {K_32121, P15_32124, Value((((num(d_32136) * 4.5) * k_32134) - (0.8 * k_32134))), Value(((3.4 * k_32134) + y_32135)), Value((1.6 * k_32134)), Value((1.0 * k_32134)), ({ const Value t61681[] = {({ const Value t61682 = get(G.WORD_3239, NM(1005), SITE(38245)); ({ const Value t61683[] = {Value(function(w3723, "", 1, {}, 2))}; invoke(t61682, NM(53), SITE(38246), t61683, uint32_t(1)); }); }), ({ const Value t61684[] = {s2_32128, q2_32133->v, add(d_32136, Value(2.0))}; call(G.hash_260, undefined, t61684, uint32_t(3)); })}; call(G.pickOf3_3297, undefined, t61681, uint32_t(2)); }), ({ Value t61686 = G.BAND_3229; element(t61686, ({ const Value t61685[] = {add(add(s2_32128, Value((num(q2_32133->v) * 2.0))), d_32136), Value(8.0)}; call(G.mod2_3296, undefined, t61685, uint32_t(2)); })); }), made(SHAPE(555), {Value(0.8)})}; call(G.plate4_3248, undefined, t61680, uint32_t(9)); });
if (less(q2_32133->v, Value(5.0), 0)) {
(void)({ const Value t61687[] = {K_32121, P15_32124, Value(((num(d_32136) * 2.4) * k_32134)), Value(((6.0 * k_32134) + y_32135)), Value((0.7 * k_32134)), Value((0.9 * k_32134)), TX(2)}; call(G.chochin_3255, undefined, t61687, uint32_t(7)); });
}
return undefined;
}
// function 100697
Value w3755(const Call& c) { (void)c;   const Value a2_32471 = c.fn->held_()[0];  Value __32472 = c[0]; Value e_32473 = c[1]; 
return listed({listed({Value(({ double t62757 = (num(a2_32471) - 15.0); (t62757 + (num(e_32473) * 5.0)); })), Value(0.7)}), listed({Value(({ double t62758 = (num(a2_32471) - 15.0); (t62758 + (num(e_32473) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_32473) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// X 100756
double f3767(double u_32523, double a2_32506, Value L__32514, Value w_32510) { Globals& G = *now_; 
return ((a2_32506 + 0.15) + ({ double t62884 = (num(L__32514) * u_32523); (t62884 * num(({ const Value t62883[] = {Value(0.42), Value(1.0), w_32510}; call(G.mix3_257, undefined, t62883, uint32_t(3)); }))); }));
}
// steephouse 101605
Value f3769(Value K_32528, Value P15_32529, Value x_32530, Value k_32531, Value s2_32532) { Globals& G = *now_; 
Value f3_32533 = ({ const Value t62885[] = {K_32528}; call(G.near6_2510, undefined, t62885, uint32_t(1)); }); bool end_32534 = less(({ const Value t62886[] = {s2_32532, Value(3.0)}; call(G.hash_260, undefined, t62886, uint32_t(2)); }), Value(0.5), 0); bool white2_32535 = less(get(K_32528, NM(358), SITE(38824)), Value(0.45), 1); Value thatch_32536 = ({ const Value t62887[] = {(white2_32535 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH4_3364)}; call(f3_32533, undefined, t62887, uint32_t(1)); }); Value wood4_32537 = ({ const Value t62888[] = {element(G.WOOD4_3338, 1.0)}; call(f3_32533, undefined, t62888, uint32_t(1)); }); double w_32538 = ((end_32534 ? 10.0 : 18.0) * num(k_32531)); double h4_32539 = (3.0 * num(k_32531)); double R5_32540 = (10.5 * num(k_32531));
(void)({ const Value t62889 = P15_32529; ({ const Value t62890[] = {Value((num(x_32530) - (w_32538 / 2.0))), Value(0.0), Value(w_32538), Value(h4_32539), ({ const Value t62891[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_32533, undefined, t62891, uint32_t(1)); })}; invoke(t62889, NM(113), SITE(38825), t62890, uint32_t(5)); }); });
(void)({ const Value t62892[] = {K_32528, P15_32529, Value((num(x_32530) - (w_32538 * 0.42))), Value((0.5 * num(k_32531))), Value((w_32538 * 0.36)), Value((1.9 * num(k_32531))), wood4_32537, s2_32532}; call(G.lattice2_3342, undefined, t62892, uint32_t(8)); });
(void)({ const Value t62893[] = {K_32528, P15_32529, add(x_32530, Value((w_32538 * 0.04))), Value((0.5 * num(k_32531))), Value((w_32538 * 0.36)), Value((1.9 * num(k_32531))), Value(5.0), add(s2_32532, Value(1.0)), wood4_32537}; call(G.shoji_3341, undefined, t62893, uint32_t(9)); });
if (end_32534) {
{
double e_32541 = ((w_32538 / 2.0) + (1.1 * num(k_32531)));
(void)({ const Value t62894 = P15_32529; ({ const Value t62895[] = {listed({listed({Value((num(x_32530) - e_32541)), Value((h4_32539 - (0.5 * num(k_32531))))}), listed({x_32530, Value(((h4_32539 + R5_32540) + (0.6 * num(k_32531))))}), listed({add(x_32530, Value(e_32541)), Value((h4_32539 - (0.5 * num(k_32531))))})}), thatch_32536}; invoke(t62894, NM(275), SITE(38826), t62895, uint32_t(2)); }); });
(void)({ const Value t62896 = P15_32529; ({ const Value t62897[] = {listed({listed({Value(({ double t62898 = (num(x_32530) - e_32541); (t62898 + (1.5 * num(k_32531))); })), Value((h4_32539 - (0.2 * num(k_32531))))}), listed({x_32530, Value(((h4_32539 + R5_32540) - (1.8 * num(k_32531))))}), listed({Value(({ Value t62899 = add(x_32530, Value(e_32541)); (num(t62899) - (1.5 * num(k_32531))); })), Value((h4_32539 - (0.2 * num(k_32531))))})}), ({ const Value t62900[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_32533, undefined, t62900, uint32_t(1)); })}; invoke(t62896, NM(275), SITE(38827), t62897, uint32_t(2)); }); });
for (Walk t62901(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t62901.next();) { const Value t62902 = listOf(t62901.now()); Value y_32542 = element(t62902, 0.0); Value n3_32543 = element(t62902, 1.0);
{ double q2_32544 = 0.0;
for (; less(Value(q2_32544), n3_32543, 0); (q2_32544 = (q2_32544 + 1.0))) {
(void)({ const Value t62904[] = {K_32528, P15_32529, ({ Value t62906 = add(x_32530, Value(((({ double t62905 = q2_32544; (t62905 - (num(n3_32543) / 2.0)); }) * 1.9) * num(k_32531)))); add(t62906, Value((0.15 * num(k_32531)))); }), Value((h4_32539 + (num(y_32542) * num(k_32531)))), Value((1.6 * num(k_32531))), Value((1.5 * num(k_32531))), Value(3.0), ({ Value t62907 = add(s2_32532, y_32542); add(t62907, Value(q2_32544)); }), wood4_32537}; call(G.shoji_3341, undefined, t62904, uint32_t(9)); });
} }
}
}
} else {
{
double e_32545 = ((w_32538 / 2.0) + (0.9 * num(k_32531)));
(void)({ const Value t62908 = P15_32529; ({ const Value t62909[] = {listed({listed({Value((num(x_32530) - e_32545)), Value((h4_32539 - (0.5 * num(k_32531))))}), listed({Value(({ double t62910 = (num(x_32530) - e_32545); (t62910 + (0.7 * num(k_32531))); })), Value((h4_32539 + R5_32540))}), listed({Value(({ Value t62911 = add(x_32530, Value(e_32545)); (num(t62911) - (0.7 * num(k_32531))); })), Value((h4_32539 + R5_32540))}), listed({add(x_32530, Value(e_32545)), Value((h4_32539 - (0.5 * num(k_32531))))})}), thatch_32536}; invoke(t62908, NM(275), SITE(38828), t62909, uint32_t(2)); }); });
if (!white2_32535) {
(void)({ const Value t62912 = P15_32529; ({ const Value t62913[] = {({ const Value t62914 = global(NM(175), SITE(38829)); ({ const Value t62915[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3770, "", 2, {x_32530, Value(e_32545), Value(h4_32539), Value(R5_32540)}, 2))}; invoke(t62914, NM(131), SITE(38830), t62915, uint32_t(2)); }); }), ({ const Value t62916[] = {K_32528, Value(0.1)}; call(G.shade7_3250, undefined, t62916, uint32_t(2)); }), Value(0.8)}; invoke(t62912, NM(276), SITE(38831), t62913, uint32_t(3)); }); });
}
(void)({ const Value t62917 = P15_32529; ({ const Value t62918[] = {Value(({ double t62919 = (num(x_32530) - e_32545); (t62919 + (0.5 * num(k_32531))); })), Value(((h4_32539 + R5_32540) - (0.2 * num(k_32531)))), Value(((2.0 * e_32545) - num(k_32531))), Value((0.7 * num(k_32531))), ({ const Value t62920[] = {(white2_32535 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_32533, undefined, t62920, uint32_t(1)); })}; invoke(t62917, NM(113), SITE(38832), t62918, uint32_t(5)); }); });
}
}
if (less(({ const Value t62921[] = {K_32528}; call(G.eve3_3242, undefined, t62921, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t62922[] = {K_32528, ({ const Value t62923 = P15_32529; ({ const Value t62924[] = {x_32530}; invoke(t62923, NM(114), SITE(38833), t62924, uint32_t(1)); }); }), ({ const Value t62925 = P15_32529; ({ const Value t62926[] = {Value(1.6)}; invoke(t62925, NM(271), SITE(38834), t62926, uint32_t(1)); }); }), Value(({ double t62927 = (6.0 * num(k_32531)); (t62927 * num(get(P15_32529, NM(265), SITE(38835)))); })), G.WARM24_3223, Value((0.4 * num(({ const Value t62928[] = {K_32528}; call(G.eve3_3242, undefined, t62928, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t62922, uint32_t(6)); });
}
return undefined;
}
// function 101785
Value w3776(const Call& c) { Globals& G = *now_; (void)c;   const Value K_32593 = c.fn->held_()[0];  Value X_32600 = c[0]; 
return ({ const Value t63101[] = {K_32593, X_32600}; call(G.deckAt2_3380, undefined, t63101, uint32_t(2)); });
}
// land2 104936
Value f3834(Value a2_33091, Value b_33092, Value sc_33040, Value out10_33042, Value q2_33065, Value v_33077, Value side7_33056, double X_33061) { 
return ({ const Value t63845 = sc_33040; ({ const Value t63846[] = {out10_33042, ({ Value t63849 = ({ Value t63848 = get(q2_33065, NM(7), SITE(39336)); add(t63848, Value(({ Value t63847 = get(q2_33065, NM(160), SITE(39337)); (num(t63847) * num(add(v_33077, Value((num(side7_33056) * num(b_33092)))))); }))); }); add(t63849, Value((num(get(q2_33065, NM(146), SITE(39338))) * num(a2_33091)))); }), Value(({ Value t63852 = ({ Value t63851 = get(q2_33065, NM(139), SITE(39339)); add(t63851, Value(({ Value t63850 = get(q2_33065, NM(146), SITE(39340)); (num(t63850) * num(add(v_33077, Value((num(side7_33056) * num(b_33092)))))); }))); }); (num(t63852) - (num(get(q2_33065, NM(160), SITE(39341))) * num(a2_33091))); })), add(Value(X_33061), a2_33091)}; invoke(t63845, NM(450), SITE(39342), t63846, uint32_t(4)); }); });
}
// stream4 105377
Value f3899(Value sc_33689, Value L3_33690, Value out10_33691, Value col_33692, Value bank7_33693) { Globals& G = *now_; 
Value w_33694 = get(sc_33689, NM(4), SITE(39858));
for (Walk t64775(({ const Value t64776 = w_33694; ({ const Value t64777[] = {Value((num(get(out10_33691, NM(78), SITE(39859))) - 700.0)), add(({ Value t64778 = get(out10_33691, NM(78), SITE(39860)); add(t64778, get(out10_33691, NM(59), SITE(39861))); }), Value(700.0)), TX(65)}; invoke(t64776, NM(75), SITE(39862), t64777, uint32_t(3)); }); })); t64775.next();) { Value b_33695 = t64775.now();
{
if (truthy(({ const Value t64780 = ({ const bool t64779 = less(get(b_33695, NM(480), SITE(39863)), Value(15.0), 0); t64779 ? Value(t64779) : get(b_33695, NM(399), SITE(39864)); }); truthy(t64780) ? t64780 : get(get(w_33694, NM(79), SITE(39865)), NM(996), SITE(39866)); }))) {
continue;
}
bool dry6_33696 = (equal(get(get(w_33694, NM(79), SITE(39867)), NM(50), SITE(39868)), TX(62)) || equal(get(get(w_33694, NM(79), SITE(39869)), NM(50), SITE(39870)), TX(35))); bool alp2_33697 = equal(get(get(w_33694, NM(79), SITE(39871)), NM(50), SITE(39872)), TX(43)); Value bed3_33698 = (alp2_33697 ? ({ const Value t64781 = sc_33689; ({ const Value t64782[] = {listed({Value(158.0), Value(196.0), Value(150.0)}), Value(0.5)}; invoke(t64781, NM(310), SITE(39873), t64782, uint32_t(2)); }); }) : (dry6_33696 ? ({ const Value t64785 = ({ const Value t64783[] = {Value((num(({ Value t64784 = get(b_33695, NM(78), SITE(39874)); add(t64784, get(b_33695, NM(76), SITE(39875))); })) / 2.0))}; call(bank7_33693, undefined, t64783, uint32_t(1)); }); ({ const Value t64786[] = {Value(function(w3900, "", 2, {}, 2))}; invoke(t64785, NM(16), SITE(39876), t64786, uint32_t(1)); }); }) : col_33692)); double c0_33699 = (num(({ Value t64787 = get(b_33695, NM(78), SITE(39877)); add(t64787, get(b_33695, NM(76), SITE(39878))); })) / 2.0); Value bend3_33700 = ({ const Value t64788[] = {b_33695}; call(G.winds_3534, undefined, t64788, uint32_t(1)); });
Value Z6_33703 = listed({Value(38.0)});
while (less(element(Z6_33703, (num(lengthOf(Z6_33703, SITE(39879))) - 1.0)), Value(900.0), 0)) {
(void)({ const Value t64789 = Z6_33703; ({ const Value t64790[] = {Value((num(element(Z6_33703, (num(lengthOf(Z6_33703, SITE(39880))) - 1.0))) * 1.09))}; invoke(t64789, NM(2), SITE(39881), t64790, uint32_t(1)); }); });
}
for (Walk t64791(listed({Value((-1.0)), Value(1.0)})); t64791.next();) { Value side7_33715 = t64791.now();
{
Box* last4_33716 = box(null);
{ Box* i_33717 = box(Value(0.0));
for (bool t64792 = false;; t64792 = true) { if (t64792) { i_33717 = box(i_33717->v); (i_33717->v = Value((num(i_33717->v) + 1.0)));
 } if (!({ Value t64793 = i_33717->v; less(t64793, lengthOf(Z6_33703, SITE(39882)), 0); })) break;
{
Value z_33718 = element(Z6_33703, i_33717->v); Value X_33719 = f3901(z_33718, side7_33715, c0_33699, sc_33689, b_33695, bend3_33700);
if (({ Value t64796 = ({ const Value t64794 = get(sc_33689, NM(79), SITE(39883)); ({ const Value t64795[] = {X_33719, z_33718, side7_33715}; invoke(t64794, NM(333), SITE(39884), t64795, uint32_t(3)); }); }); less(t64796, Value((num(get(b_33695, NM(480), SITE(39885))) * 0.45)), 0); })) {
break;
}
if (({ double t64798 = std::fabs(({ double t64797 = (num(X_33719) - num(get(out10_33691, NM(78), SITE(39886)))); (t64797 - (num(get(out10_33691, NM(59), SITE(39887))) / 2.0)); })); (t64798 > ((num(get(out10_33691, NM(59), SITE(39888))) / 2.0) + 60.0)); })) {
{
(void)(last4_33716->v = null);
continue;
}
}
double wild3_33720 = (alp2_33697 ? 2.1 : 1.5); double bar3_33721 = (alp2_33697 ? 17.0 : 4.6); double wl_33722 = (3.8 + (wild3_33720 * num(({ const Value t64799[] = {Value(double(i32(num(get(b_33695, NM(78), SITE(39889)))) | i32(0.0))), Value(1741.0), Value((num(i_33717->v) / 2.3))}; call(G.noise_261, undefined, t64799, uint32_t(3)); })))); double wr_33723 = (3.8 + (wild3_33720 * num(({ const Value t64800[] = {Value(double(i32(num(get(b_33695, NM(78), SITE(39890)))) | i32(0.0))), Value(1742.0), Value((num(i_33717->v) / 2.7))}; call(G.noise_261, undefined, t64800, uint32_t(3)); })))); Value q2_33724 = ({ const Value t64803 = listed({Value(((-wl_33722) - (bar3_33721 * (1.0 + (0.45 * num(({ const Value t64801[] = {Value(double(i32(num(get(b_33695, NM(78), SITE(39891)))) | i32(0.0))), Value(1743.0), Value((num(i_33717->v) / 1.7))}; call(G.noise_261, undefined, t64801, uint32_t(3)); }))))))), Value((-wl_33722)), Value(wr_33723), Value((wr_33723 + (bar3_33721 * (1.0 + (0.45 * num(({ const Value t64802[] = {Value(double(i32(num(get(b_33695, NM(78), SITE(39892)))) | i32(0.0))), Value(1744.0), Value((num(i_33717->v) / 1.9))}; call(G.noise_261, undefined, t64802, uint32_t(3)); })))))))}); ({ const Value t64804[] = {Value(function(w3903, "", 1, {X_33719, z_33718, side7_33715, sc_33689, out10_33691}, 2))}; invoke(t64803, NM(16), SITE(39893), t64804, uint32_t(1)); }); });
for (Walk t64805(listed({listed({Value(0.0), Value(1.0), Value(wl_33722)}), listed({Value(3.0), Value(2.0), Value(wr_33723)})})); t64805.next();) { const Value t64806 = listOf(t64805.now()); Value a2_33732 = element(t64806, 0.0); Value b__33733 = element(t64806, 1.0); Value w0_33734 = element(t64806, 2.0);
{
double e_33735 = bar3_33721;
while (((e_33735 > 1.2) && (std::fabs(({ Value t64807 = get(element(q2_33724, a2_33732), NM(203), SITE(39894)); (num(t64807) - num(get(element(q2_33724, b__33733), NM(203), SITE(39895)))); })) > 2.2))) {
{
(void)(e_33735 = (e_33735 * 0.5));
(void)({ const Value t64809 = f3902(add(X_33719, Value(({ double t64808 = (truthy(a2_33732) ? 1.0 : (-1.0)); (t64808 * num(add(w0_33734, Value(e_33735)))); }))), z_33718, side7_33715, sc_33689, out10_33691); put(q2_33724, a2_33732, t64809); t64809; });
}
}
}
}
Value n3_33725 = (({ Value t64812 = add(i_33717->v, Value(1.0)); less(t64812, lengthOf(Z6_33703, SITE(39897)), 0); }) ? ({ const Value t64810 = listed({Value((-4.0)), Value(4.0)}); ({ const Value t64811[] = {Value(function(w3904, "", 1, {z_33718, Z6_33703, Value(reinterpret_cast<uint64_t>(i_33717), 0), side7_33715, Value(c0_33699), sc_33689, b_33695, bend3_33700, out10_33691}, 2))}; invoke(t64810, NM(16), SITE(39896), t64811, uint32_t(1)); }); }) : Value(array()));
if (!equal(({ const Value t64813 = sc_33689; ({ const Value t64814[] = {X_33719, z_33718, get(element(q2_33724, 1.0), NM(203), SITE(39898))}; invoke(t64813, NM(1509), SITE(39899), t64814, uint32_t(3)); }); }), null)) {
{
(void)(last4_33716->v = null);
continue;
}
}
Value g_33726 = ({ const Value t64815[] = {X_33719}; call(bank7_33693, undefined, t64815, uint32_t(1)); });
double y_33728 = (({ Value t64826 = ({ const Value t64816 = global(NM(14), SITE(39900)); ({ Arr* t64817 = array(2); spread(t64817, ({ const Value t64818 = q2_33724; ({ const Value t64819[] = {Value(function(w3906, "", 1, {}, 2))}; invoke(t64818, NM(16), SITE(39901), t64819, uint32_t(1)); }); })); spread(t64817, ({ const Value t64820 = n3_33725; ({ const Value t64821[] = {Value(function(w3907, "", 1, {}, 2))}; invoke(t64820, NM(16), SITE(39902), t64821, uint32_t(1)); }); })); const Value t64817r = invoke(t64816, NM(251), SITE(39903), t64817->a, uint32_t(t64817->n)); keep(t64817); t64817r; }); }); Jmin(num(t64826), num(add(({ const Value t64822 = global(NM(14), SITE(39904)); ({ Arr* t64823 = array(1); spread(t64823, ({ const Value t64824 = q2_33724; ({ const Value t64825[] = {Value(function(w3908, "", 1, {}, 2))}; invoke(t64824, NM(16), SITE(39905), t64825, uint32_t(1)); }); })); const Value t64823r = invoke(t64822, NM(252), SITE(39906), t64823->a, uint32_t(t64823->n)); keep(t64823); t64823r; }); }), Value(3.0)))); }) + 0.2); Value now4_33730 = made(SHAPE(602), {X_33719, Value(y_33728), f3909(element(q2_33724, 1.0), y_33728, out10_33691), f3909(element(q2_33724, 2.0), y_33728, out10_33691), ({ Value t64827 = element(q2_33724, 0.0); f3909(t64827, (num(get(element(q2_33724, 0.0), NM(203), SITE(39907))) - 0.6), out10_33691); }), ({ Value t64828 = element(q2_33724, 3.0); f3909(t64828, (num(get(element(q2_33724, 3.0), NM(203), SITE(39908))) - 0.6), out10_33691); }), z_33718, q2_33724, f3905(element(q2_33724, 0.0), sc_33689, X_33719, z_33718, side7_33715), f3905(element(q2_33724, 3.0), sc_33689, X_33719, z_33718, side7_33715)});
if (truthy(({ const Value t64831 = ({ const Value t64829 = last4_33716->v; !truthy(t64829) ? t64829 : Value(less(X_33719, get(out10_33691, NM(78), SITE(39909)), 3)); }); !truthy(t64831) ? t64831 : Value(less(X_33719, ({ Value t64830 = get(out10_33691, NM(78), SITE(39910)); add(t64830, get(out10_33691, NM(59), SITE(39911))); }), 0)); }))) {
{

(void)({ const Value t64832 = L3_33690; ({ const Value t64833[] = {get(last4_33716->v, NM(204), SITE(39912)), get(last4_33716->v, NM(158), SITE(39913)), get(now4_33730, NM(158), SITE(39914)), get(now4_33730, NM(204), SITE(39915)), bed3_33698, Value((dry6_33696 ? 0.0 : 1.0)), f3910(0.0, X_33719, z_33718), f3910(8.0, X_33719, z_33718), listed({Value((Jmod(num(X_33719), 4000.0) + 8.0)), add(z_33718, Value(9.0))}), listed({Value(Jmod(num(X_33719), 4000.0)), add(z_33718, Value(9.0))})}; invoke(t64832, NM(1663), SITE(39916), t64833, uint32_t(10)); }); });
Value m3_33745 = (dry6_33696 ? bed3_33698 : g_33726);
(void)f3912(TX(351), TX(2450), last4_33716, now4_33730, L3_33690, m3_33745);
(void)f3912(TX(325), TX(2451), last4_33716, now4_33730, L3_33690, m3_33745);
}
}
(void)(last4_33716->v = now4_33730);
}
} }
}
}
}
}
return undefined;
}
// build4 106555
Value f4038(Value sc_34514, Value L3_34515, Value out10_34516, Value step4_34517, Value fine_34518) { Globals& G = *now_; 
Value w_34519 = get(sc_34514, NM(4), SITE(41033)); Value S03_34520 = get(out10_34516, NM(78), SITE(41034)); Value S110_34521 = add(S03_34520, get(out10_34516, NM(59), SITE(41035)));
for (Walk t66219(get(out10_34516, NM(75), SITE(41036))); t66219.next();) { Value g_34522 = t66219.now();
{
if (((!equal(get(g_34522, NM(57), SITE(41037)), TX(49)) || less(get(g_34522, NM(76), SITE(41038)), S03_34520, 2)) || less(get(g_34522, NM(78), SITE(41039)), S110_34521, 3))) {
continue;
}
double a2_34523 = Jmax(num(get(g_34522, NM(78), SITE(41040))), num(S03_34520)); double b_34524 = Jmin(num(get(g_34522, NM(76), SITE(41041))), num(S110_34521)); Value l_34525 = listed({Value(a2_34523)});
{ Value s2_34534 = add(S03_34520, step4_34517);
for (; less(s2_34534, Value(b_34524), 0); (void)(s2_34534 = add(s2_34534, step4_34517))) {
if (less(s2_34534, Value((a2_34523 + 0.5)), 1)) {
(void)({ const Value t66221 = l_34525; ({ const Value t66222[] = {s2_34534}; invoke(t66221, NM(2), SITE(41042), t66222, uint32_t(1)); }); });
}
} }
(void)({ const Value t66223 = l_34525; ({ const Value t66224[] = {Value(b_34524)}; invoke(t66223, NM(2), SITE(41043), t66224, uint32_t(1)); }); });
Value C6_34526 = construct(global(NM(423), SITE(41044)), nullptr, uint32_t(0)); Value lo_34529 = Value(function(w4041, "lo", 1, {}, 2)); Value ro_34530 = Value(function(w4042, "ro", 1, {}, 2)); Value roof5_34532 = (less(get(sc_34514, NM(358), SITE(41045)), Value(0.2), 1) ? f4043(({ const Value t66225[] = {G.CON_3601, Value(0.9)}; call(G.dim5_3602, undefined, t66225, uint32_t(2)); }), sc_34514) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade8_34533 = ({ const Value t66226[] = {G.CON_3601, Value(0.42)}; call(G.dim5_3602, undefined, t66226, uint32_t(2)); });
{ double i_34543 = 0.0;
for (; ({ double t66228 = (i_34543 + 1.0); less(Value(t66228), lengthOf(l_34525, SITE(41046)), 0); }); (i_34543 = (i_34543 + 1.0))) {
{
Value p_34544 = f4039(element(l_34525, i_34543), C6_34526, sc_34514, out10_34516); Value q2_34545 = f4039(element(l_34525, (i_34543 + 1.0)), C6_34526, sc_34514, out10_34516);
(void)f4044(lo_34529, (-0.4), lo_34529, G.ROOF4_3598, shade8_34533, MISSING, L3_34515, p_34544, q2_34545, out10_34516);
(void)({ double t66230 = G.ROOF4_3598; double t66231 = G.ROOF4_3598; f4044(lo_34529, t66230, ro_34530, t66231, ({ const Value t66229[] = {G.CON_3601, Value(0.32)}; call(G.dim5_3602, undefined, t66229, uint32_t(2)); }), MISSING, L3_34515, p_34544, q2_34545, out10_34516); });
(void)({ double t66233 = G.ROOF4_3598; double t66234 = (G.ROOF4_3598 + 1.0); f4044(ro_34530, t66233, ro_34530, t66234, ({ const Value t66232[] = {G.CON_3601, Value(0.8)}; call(G.dim5_3602, undefined, t66232, uint32_t(2)); }), MISSING, L3_34515, p_34544, q2_34545, out10_34516); });
(void)({ Value t66235 = Value(function(w4045, "", 1, {ro_34530}, 2)); double t66236 = G.ROOF4_3598; Value t66237 = Value(function(w4046, "", 1, {ro_34530}, 2)); double t66238 = (G.ROOF4_3598 + 1.0); f4044(t66235, t66236, t66237, t66238, G.CON_3601, MISSING, L3_34515, p_34544, q2_34545, out10_34516); });
(void)({ double t66240 = G.ROOF4_3598; Value t66241 = Value(function(w4047, "", 1, {ro_34530}, 2)); double t66242 = G.ROOF4_3598; f4044(ro_34530, t66240, t66241, t66242, ({ const Value t66239[] = {G.CON_3601, Value(0.3)}; call(G.dim5_3602, undefined, t66239, uint32_t(2)); }), MISSING, L3_34515, p_34544, q2_34545, out10_34516); });
(void)({ Value t66243 = Value(function(w4048, "", 1, {ro_34530}, 2)); double t66244 = (G.ROOF4_3598 + 1.0); Value t66245 = Value(function(w4049, "", 1, {lo_34529}, 2)); double t66246 = (G.TOP4_3599 + 0.3); f4044(t66243, t66244, t66245, t66246, roof5_34532, (less(get(sc_34514, NM(358), SITE(41047)), Value(0.2), 1) ? 3.0 : 0.0), L3_34515, p_34544, q2_34545, out10_34516); });
(void)({ Value t66248 = Value(function(w4050, "", 1, {lo_34529}, 2)); f4044(lo_34529, 0.0, t66248, 0.16, ({ const Value t66247[] = {G.CON_3601, Value(0.5)}; call(G.dim5_3602, undefined, t66247, uint32_t(2)); }), MISSING, L3_34515, p_34544, q2_34545, out10_34516); });
}
} }
for (Walk t66249(listed({get(g_34522, NM(78), SITE(41048)), get(g_34522, NM(76), SITE(41049))})); t66249.next();) { Value s2_34559 = t66249.now();
if ((less(s2_34559, S03_34520, 3) && less(s2_34559, S110_34521, 0))) {
{
Value p_34560 = f4039(s2_34559, C6_34526, sc_34514, out10_34516); Value r_34562 = add(f4042(p_34560), Value(0.4)); double k_34563 = f4041(p_34560);
(void)({ double t66250 = G.ROOF4_3598; double t66251 = G.ROOF4_3598; double t66252 = (G.ROOF4_3598 + 1.0); double t66253 = (G.TOP4_3599 + 0.1); f4051((k_34563 - 0.5), t66250, r_34562, t66251, t66252, t66253, G.CON_3601, L3_34515, p_34560, out10_34516); });
(void)({ double t66254 = G.ROOF4_3598; double t66255 = G.ROOF4_3598; f4051((k_34563 - 0.5), (-1.0), Value(k_34563), (-1.0), t66254, t66255, G.CON_3601, L3_34515, p_34560, out10_34516); });
(void)({ double t66257 = (G.TOP4_3599 + 0.5); double t66258 = (G.TOP4_3599 + 3.6); f4051((k_34563 - 7.0), (-1.0), Value((k_34563 - 0.5)), (-1.0), t66257, t66258, ({ const Value t66256[] = {G.CON_3601, Value(0.94)}; call(G.dim5_3602, undefined, t66256, uint32_t(2)); }), L3_34515, p_34560, out10_34516); });
(void)({ double t66259 = (num(r_34562) - 0.6); double t66260 = G.ROOF4_3598; double t66261 = G.ROOF4_3598; f4051(t66259, 0.0, r_34562, 0.0, t66260, t66261, G.CON_3601, L3_34515, p_34560, out10_34516); });
}
}
}
if (!truthy(fine_34518)) {
continue;
}
{ double s2_34571 = ({ double t66264 = std::ceil((a2_34523 / G.BAY2_3600)); (t66264 * G.BAY2_3600); });
for (; (s2_34571 < b_34524); (void)(s2_34571 = ({ double t66262 = s2_34571; (t66262 + G.BAY2_3600); }))) {
{
Value p_34572 = f4039(Value(s2_34571), C6_34526, sc_34514, out10_34516);
(void)({ const Value t66265 = sc_34514; ({ const Value t66266[] = {L3_34515, p_34572, Value(function(w4052, "", 3, {out10_34516}, 2)), add(f4042(p_34572), Value(0.2)), Value(0.44), Value(G.ROOF4_3598), Value(0.55), G.CON_3601}; invoke(t66265, NM(1031), SITE(41050), t66266, uint32_t(8)); }); });
(void)({ const Value t66267 = L3_34515; ({ const Value t66268[] = {f4040(p_34572, Value((f4041(p_34572) + 0.03)), 0.0, out10_34516), ({ Value t66269 = f4039(Value(Jmin(b_34524, (s2_34571 + 0.5))), C6_34526, sc_34514, out10_34516); f4040(t66269, Value((f4041(p_34572) + 0.03)), 0.0, out10_34516); }), ({ Value t66270 = f4039(Value(Jmin(b_34524, (s2_34571 + 0.5))), C6_34526, sc_34514, out10_34516); double t66271 = (f4041(p_34572) + 0.03); f4040(t66270, Value(t66271), G.ROOF4_3598, out10_34516); }), ({ double t66272 = (f4041(p_34572) + 0.03); f4040(p_34572, Value(t66272), G.ROOF4_3598, out10_34516); }), ({ const Value t66273[] = {G.CON_3601, Value(0.54)}; call(G.dim5_3602, undefined, t66273, uint32_t(2)); }), Value(3.0)}; invoke(t66267, NM(1663), SITE(41051), t66268, uint32_t(6)); }); });
double y_34573 = (G.ROOF4_3598 - 0.05);
for (Walk t66274(listed({listed({Value(f4041(p_34572)), f4042(p_34572)})})); t66274.next();) { const Value t66275 = listOf(t66274.now()); Value o_34577 = element(t66275, 0.0); Value e_34578 = element(t66275, 1.0);
(void)({ const Value t66276 = L3_34515; ({ const Value t66277[] = {f4040(p_34572, o_34577, (y_34573 - 0.28), out10_34516), f4040(p_34572, e_34578, (y_34573 - 0.28), out10_34516), f4040(p_34572, e_34578, y_34573, out10_34516), f4040(p_34572, o_34577, y_34573, out10_34516), ({ const Value t66278[] = {G.CON_3601, Value(0.46)}; call(G.dim5_3602, undefined, t66278, uint32_t(2)); }), Value(3.0)}; invoke(t66276, NM(1663), SITE(41052), t66277, uint32_t(6)); }); });
}
}
} }
{ double s2_34579 = (std::ceil((a2_34523 / 14.0)) * 14.0);
for (; (s2_34579 < b_34524); (void)(s2_34579 = (s2_34579 + 14.0))) {
{
Value p_34580 = f4039(Value(s2_34579), C6_34526, sc_34514, out10_34516); double o_34581 = ((-num(get(p_34580, NM(1698), SITE(41053)))) + 1.4);
(void)({ const Value t66280 = L3_34515; ({ const Value t66281[] = {f4040(p_34580, Value((o_34581 - 0.3)), (G.ROOF4_3598 - 0.3), out10_34516), f4040(p_34580, Value((o_34581 + 0.3)), (G.ROOF4_3598 - 0.3), out10_34516), ({ Value t66282 = f4039(Value(Jmin(b_34524, (s2_34579 + 1.4))), C6_34526, sc_34514, out10_34516); f4040(t66282, Value((o_34581 + 0.3)), (G.ROOF4_3598 - 0.3), out10_34516); }), ({ Value t66283 = f4039(Value(Jmin(b_34524, (s2_34579 + 1.4))), C6_34526, sc_34514, out10_34516); f4040(t66283, Value((o_34581 - 0.3)), (G.ROOF4_3598 - 0.3), out10_34516); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t66280, NM(1663), SITE(41054), t66281, uint32_t(6)); }); });
(void)({ const Value t66284 = get(out10_34516, NM(288), SITE(41055)); ({ const Value t66285[] = {made(SHAPE(608), {f4040(p_34580, Value(o_34581), (G.ROOF4_3598 - 0.4), out10_34516), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f4040(p_34580, Value((o_34581 + 1.5)), 0.05, out10_34516)})}; invoke(t66284, NM(2), SITE(41056), t66285, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// at15 107064
Value w4059(const Call& c) { (void)c;   const Value P15_34630 = c.fn->held_()[0]; const Value out10_34622 = c.fn->held_()[1]; const Value C6_34628 = c.fn->held_()[2]; const Value sc_34620 = c.fn->held_()[3]; const Value m3_34624 = c.fn->held_()[4]; const Value dir_34625 = c.fn->held_()[5];  Value o_34657 = c[0]; Value y_34658 = c[1]; Value t66519 = c[2]; if (t66519.undef()) t66519 = Value((-0.45)); Value e_34659 = t66519; 
Value p_34660 = f4058(e_34659, C6_34628, sc_34620, m3_34624, dir_34625, out10_34622);
return listed({({ Value t66520 = get(p_34660, NM(7), SITE(41170)); add(t66520, Value((num(get(p_34660, NM(160), SITE(41171))) * num(o_34657)))); }), add(Value(({ Value t66521 = get(P15_34630, NM(221), SITE(41172)); (num(t66521) - num(get(out10_34622, NM(8), SITE(41173)))); })), y_34658), ({ Value t66522 = get(p_34660, NM(139), SITE(41174)); add(t66522, Value((num(get(p_34660, NM(146), SITE(41175))) * num(o_34657)))); })});
}
// rag 109774
double f4150(Value k_35412, double j_35413, bool whole3_35403, Value h4_35401, double w_35399) { 
return (whole3_35403 ? 0.0 : ((0.34 * (num(({ const Value t67676[] = {Value((92.0 + j_35413)), k_35412}; call(h4_35401, undefined, t67676, uint32_t(2)); })) - 0.5)) * Jmin(1.0, (w_35399 / 1.4))));
}
// a2 110208
double f4208(double n3_35777, Value sd_35771) { Globals& G = *now_; 
return ({ double t68111 = (n3_35777 + (0.34 * num(({ const Value t68110[] = {sd_35771, Value(2006.0), Value(n3_35777)}; call(G.hash_260, undefined, t68110, uint32_t(3)); })))); (t68111 * G.WIDE9_3723); });
}
// clip2 112787
Value f4305(Value p_36515, Value cut3_36507, Value c0_36508, Value c1_36509) { Globals& G = *now_; 
if (!truthy(cut3_36507)) {
return p_36515;
}
double x02_36516 = num(({ const Value t69761 = global(NM(14), SITE(43250)); ({ Arr* t69762 = array(1); spread(t69762, ({ const Value t69763 = p_36515; ({ const Value t69764[] = {Value(function(w4306, "", 1, {}, 2))}; invoke(t69763, NM(16), SITE(43251), t69764, uint32_t(1)); }); })); const Value t69762r = invoke(t69761, NM(252), SITE(43252), t69762->a, uint32_t(t69762->n)); keep(t69762); t69762r; }); })); double x12_36517 = num(({ const Value t69765 = global(NM(14), SITE(43253)); ({ Arr* t69766 = array(1); spread(t69766, ({ const Value t69767 = p_36515; ({ const Value t69768[] = {Value(function(w4307, "", 1, {}, 2))}; invoke(t69767, NM(16), SITE(43254), t69768, uint32_t(1)); }); })); const Value t69766r = invoke(t69765, NM(251), SITE(43255), t69766->a, uint32_t(t69766->n)); keep(t69766); t69766r; }); }));
if ((less(Value(x02_36516), c0_36508, 3) && less(Value(x12_36517), c1_36509, 2))) {
return p_36515;
}
if ((less(Value(x02_36516), c1_36509, 3) || less(Value(x12_36517), c0_36508, 2))) {
return null;
}
(void)(p_36515 = ({ const Value t69769[] = {({ const Value t69770[] = {p_36515}; call(G.ccw_3803, undefined, t69770, uint32_t(1)); }), listed({c0_36508, Value(0.0)}), listed({c0_36508, Value(1.0)}), Value((-1.0))}; call(G.half_3805, undefined, t69769, uint32_t(4)); }));
return ({ const Value t69772 = p_36515; !truthy(t69772) ? t69772 : ({ const Value t69771[] = {p_36515, listed({c1_36509, Value(0.0)}), listed({c1_36509, Value(1.0)}), Value(1.0)}; call(G.half_3805, undefined, t69771, uint32_t(4)); }); });
}
// wall5 112964
Value f4352(Value q2_36776, Value x_36777, Value sx_36778, Value side7_36539, Value mute_36753, Box* blind_36757, Box* D10_36537, Box* ex_36531, Box* eb_36532, bool tall2_36748, Box* B13_36536, Value s2_36524, Value U2_36514, Value c0_36508, Value c1_36509, Value win3_36749, Value nc_36752, Value y02_36750, Value dy_36751, Value V5_36506, Box* at15_36530, Value f3_36502, Value tone3_36505, Value card4_36503, double W9_36512, double T5_36513) { Globals& G = *now_; 
Value n3_36779 = f4339(sx_36778, 0.0, 0.0, ex_36531, eb_36532); Value col2_36780 = side7_36539;
if (truthy(lengthOf(mute_36753, SITE(43416)))) {
{
Value rest5_36781 = q2_36776;
for (Walk t70012(mute_36753); t70012.next();) { const Value t70013 = listOf(t70012.now()); Value a2_36782 = element(t70013, 0.0); Value b_36783 = element(t70013, 1.0);
{
if (!truthy(rest5_36781)) {
return undefined;
}
Value low9_36784 = f4351(rest5_36781, a2_36782, (-1.0)); Value mid5_36785 = f4351(rest5_36781, a2_36782, 1.0); Value high4_36786 = ({ const Value t70014 = mid5_36785; !truthy(t70014) ? t70014 : f4351(mid5_36785, b_36783, 1.0); }); Value bare6_36787 = ({ const Value t70015 = mid5_36785; !truthy(t70015) ? t70015 : f4351(mid5_36785, b_36783, (-1.0)); });
if (truthy(low9_36784)) {
(void)f4356(low9_36784, x_36777, sx_36778, n3_36779, col2_36780, tall2_36748, B13_36536, s2_36524, U2_36514, c0_36508, c1_36509, D10_36537, win3_36749, nc_36752, y02_36750, dy_36751, V5_36506, at15_36530, card4_36503, W9_36512, T5_36513);
}
if (truthy(bare6_36787)) {
(void)f4342(bare6_36787, G.PLAIN5_3817, col2_36780, n3_36779, undefined, undefined, V5_36506, at15_36530);
}
(void)(rest5_36781 = high4_36786);
}
}
if (truthy(rest5_36781)) {
(void)f4356(rest5_36781, x_36777, sx_36778, n3_36779, col2_36780, tall2_36748, B13_36536, s2_36524, U2_36514, c0_36508, c1_36509, D10_36537, win3_36749, nc_36752, y02_36750, dy_36751, V5_36506, at15_36530, card4_36503, W9_36512, T5_36513);
}
}
} else {
(void)f4356(q2_36776, x_36777, sx_36778, n3_36779, col2_36780, tall2_36748, B13_36536, s2_36524, U2_36514, c0_36508, c1_36509, D10_36537, win3_36749, nc_36752, y02_36750, dy_36751, V5_36506, at15_36530, card4_36503, W9_36512, T5_36513);
}
if (truthy(({ const Value t70026 = blind_36757->v; !truthy(t70026) ? t70026 : Value(({ double t70025 = ({ Value t70024 = ({ const Value t70016 = global(NM(14), SITE(43417)); ({ Arr* t70017 = array(1); spread(t70017, ({ const Value t70018 = q2_36776; ({ const Value t70019[] = {Value(function(w4353, "", 1, {}, 2))}; invoke(t70018, NM(16), SITE(43418), t70019, uint32_t(1)); }); })); const Value t70017r = invoke(t70016, NM(251), SITE(43419), t70017->a, uint32_t(t70017->n)); keep(t70017); t70017r; }); }); (num(t70024) - num(({ const Value t70020 = global(NM(14), SITE(43420)); ({ Arr* t70021 = array(1); spread(t70021, ({ const Value t70022 = q2_36776; ({ const Value t70023[] = {Value(function(w4354, "", 1, {}, 2))}; invoke(t70022, NM(16), SITE(43421), t70023, uint32_t(1)); }); })); const Value t70021r = invoke(t70020, NM(252), SITE(43422), t70021->a, uint32_t(t70021->n)); keep(t70021); t70021r; }); }))); }); (t70025 > (num(D10_36537->v) - 0.1)); })); }))) {
(void)f4361(x_36777, sx_36778, n3_36779, side7_36539, num(({ const Value t70027 = global(NM(14), SITE(43423)); ({ Arr* t70028 = array(1); spread(t70028, ({ const Value t70029 = q2_36776; ({ const Value t70030[] = {Value(function(w4355, "", 1, {}, 2))}; invoke(t70029, NM(16), SITE(43424), t70030, uint32_t(1)); }); })); const Value t70028r = invoke(t70027, NM(251), SITE(43425), t70028->a, uint32_t(t70028->n)); keep(t70028); t70028r; }); })), s2_36524, f3_36502, B13_36536, D10_36537, tone3_36505, V5_36506, at15_36530);
}
return undefined;
}
Value w4352(const Call& c) { (void)c; const Value side7_36539 = c.fn->held_()[0]; const Value mute_36753 = c.fn->held_()[1]; Box* blind_36757 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* D10_36537 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* ex_36531 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* eb_36532 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool tall2_36748 = truthy(c.fn->held_()[6]); Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value s2_36524 = c.fn->held_()[8]; const Value U2_36514 = c.fn->held_()[9]; const Value c0_36508 = c.fn->held_()[10]; const Value c1_36509 = c.fn->held_()[11]; const Value win3_36749 = c.fn->held_()[12]; const Value nc_36752 = c.fn->held_()[13]; const Value y02_36750 = c.fn->held_()[14]; const Value dy_36751 = c.fn->held_()[15]; const Value V5_36506 = c.fn->held_()[16]; Box* at15_36530 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value f3_36502 = c.fn->held_()[18]; const Value tone3_36505 = c.fn->held_()[19]; const Value card4_36503 = c.fn->held_()[20]; const double W9_36512 = num(c.fn->held_()[21]); const double T5_36513 = num(c.fn->held_()[22]); return Value(f4352(c[0], c[1], c[2], side7_36539, mute_36753, blind_36757, D10_36537, ex_36531, eb_36532, tall2_36748, B13_36536, s2_36524, U2_36514, c0_36508, c1_36509, win3_36749, nc_36752, y02_36750, dy_36751, V5_36506, at15_36530, f3_36502, tone3_36505, card4_36503, W9_36512, T5_36513)); }
// col 113448
Value f4430(Value x_37237, Value cols3_37226, Value sc_37216, Value M7_37225, Value sg_37224, Value out10_37218) { 
double k_37238 = Jround((num(x_37237) * 50.0));
Value p_37239 = ({ const Value t70658 = cols3_37226; ({ const Value t70659[] = {Value(k_37238)}; invoke(t70658, NM(197), SITE(43957), t70659, uint32_t(1)); }); });
if (!truthy(p_37239)) {
(void)({ const Value t70660 = cols3_37226; ({ const Value t70661[] = {Value(k_37238), (p_37239 = ({ const Value t70662 = sc_37216; ({ const Value t70663[] = {Value((num(M7_37225) - (num(sg_37224) * num(x_37237)))), out10_37218}; invoke(t70662, NM(194), SITE(43958), t70663, uint32_t(2)); }); }))}; invoke(t70660, NM(200), SITE(43959), t70661, uint32_t(2)); }); });
}
return p_37239;
}
// function 118780
Value w4704(const Call& c) { (void)c;   const Value q2_38952 = c.fn->held_()[0];  Value x_38955 = c[0]; 
return Value((Jround((num(x_38955) - num(element(get(q2_38952, NM(7), SITE(45758)), 0.0)))) * 4.0));
}
// function 119185
Value w4774(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_39069 = c.fn->held_()[0]; const Value len2_39081 = c.fn->held_()[1];  Value a2_39353 = c[0]; 
return Value(less(({ const Value t74653[] = {get(E2_39069, NM(474), SITE(46458)), Value((num(get(a2_39353, NM(7), SITE(46459))) / num(len2_39081)))}; call(G.line4_4018, undefined, t74653, uint32_t(2)); }), Value(0.8), 0));
}
// out_ 119596
Value w4863(const Call& c) { (void)c;     Value a2_39853 = c[0]; Value b_39854 = c[1]; Value d_39855 = c[2]; Value n4_39856 = c[3]; 
Value e_39857 = ({ const Value t75065 = b_39854; ({ const Value t75066[] = {Value(function(w4864, "", 2, {a2_39853}, 2))}; invoke(t75065, NM(16), SITE(46640), t75066, uint32_t(1)); }); }); Value f3_39858 = ({ const Value t75067 = d_39855; ({ const Value t75068[] = {Value(function(w4865, "", 2, {a2_39853}, 2))}; invoke(t75067, NM(16), SITE(46641), t75068, uint32_t(1)); }); });
return Value((({ double t75082 = ({ double t75077 = ({ double t75072 = ({ double t75071 = ({ Value t75069 = element(e_39857, 1.0); (num(t75069) * num(element(f3_39858, 2.0))); }); (t75071 - ({ Value t75070 = element(e_39857, 2.0); (num(t75070) * num(element(f3_39858, 1.0))); })); }); (t75072 * num(element(n4_39856, 0.0))); }); (t75077 + ({ double t75076 = ({ double t75075 = ({ Value t75073 = element(e_39857, 2.0); (num(t75073) * num(element(f3_39858, 0.0))); }); (t75075 - ({ Value t75074 = element(e_39857, 0.0); (num(t75074) * num(element(f3_39858, 2.0))); })); }); (t75076 * num(element(n4_39856, 1.0))); })); }); (t75082 + ({ double t75081 = ({ double t75080 = ({ Value t75078 = element(e_39857, 0.0); (num(t75078) * num(element(f3_39858, 1.0))); }); (t75080 - ({ Value t75079 = element(e_39857, 1.0); (num(t75079) * num(element(f3_39858, 0.0))); })); }); (t75081 * num(element(n4_39856, 2.0))); })); }) >= 0.0));
}
// function 119724
Value w4896(const Call& c) { (void)c;     Value v_40036 = c[0]; 
return Value((num(v_40036) / 255.0));
}
// suited 123902
Value f4957(Value P15_40331, Value x_40332, double y_40333, double front6_40334, double s2_40335, Value col_40336) { Globals& G = *now_; if (missing(s2_40335)) s2_40335 = 1.0; if (missing(col_40336)) col_40336 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P15_40331, NM(143), SITE(47087)), NM(720), SITE(47088)))) {
return undefined;
}
Value b_40338 = glue({TX(260), ({ const Value t76097[] = {Value((num(x_40332) - f4958(25.0, s2_40335)))}; call(G.N4_4022, undefined, t76097, uint32_t(1)); }), TX(1), ({ const Value t76098[] = {Value((y_40333 - f4958(64.0, s2_40335)))}; call(G.N4_4022, undefined, t76098, uint32_t(1)); }), TX(2599), ({ const Value t76099[] = {Value((num(x_40332) - f4958(30.0, s2_40335)))}; call(G.N4_4022, undefined, t76099, uint32_t(1)); }), TX(1), ({ const Value t76100[] = {Value((y_40333 - f4958(28.0, s2_40335)))}; call(G.N4_4022, undefined, t76100, uint32_t(1)); }), TX(231), ({ const Value t76101[] = {Value((num(x_40332) - f4958(22.0, s2_40335)))}; call(G.N4_4022, undefined, t76101, uint32_t(1)); }), TX(1), ({ const Value t76102[] = {Value((y_40333 - f4958(14.0, s2_40335)))}; call(G.N4_4022, undefined, t76102, uint32_t(1)); }), TX(231), x_40332, TX(1), ({ const Value t76103[] = {Value((y_40333 - f4958(13.0, s2_40335)))}; call(G.N4_4022, undefined, t76103, uint32_t(1)); }), TX(2599), ({ const Value t76104[] = {add(x_40332, Value(f4958(22.0, s2_40335)))}; call(G.N4_4022, undefined, t76104, uint32_t(1)); }), TX(1), ({ const Value t76105[] = {Value((y_40333 - f4958(14.0, s2_40335)))}; call(G.N4_4022, undefined, t76105, uint32_t(1)); }), TX(231), ({ const Value t76106[] = {add(x_40332, Value(f4958(30.0, s2_40335)))}; call(G.N4_4022, undefined, t76106, uint32_t(1)); }), TX(1), ({ const Value t76107[] = {Value((y_40333 - f4958(28.0, s2_40335)))}; call(G.N4_4022, undefined, t76107, uint32_t(1)); }), TX(231), ({ const Value t76108[] = {add(x_40332, Value(f4958(25.0, s2_40335)))}; call(G.N4_4022, undefined, t76108, uint32_t(1)); }), TX(1), ({ const Value t76109[] = {Value((y_40333 - f4958(64.0, s2_40335)))}; call(G.N4_4022, undefined, t76109, uint32_t(1)); }), TX(262)});
(void)({ const Value t76110 = P15_40331; ({ const Value t76111[] = {b_40338, col_40336}; invoke(t76110, NM(202), SITE(47089), t76111, uint32_t(2)); }); });
(void)({ const Value t76112 = P15_40331; ({ const Value t76113[] = {b_40338, Value((y_40333 - f4958(64.0, s2_40335))), Value((y_40333 - f4958(13.0, s2_40335))), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t76112, NM(266), SITE(47090), t76113, uint32_t(4)); }); });
(void)({ const Value t76114 = P15_40331; ({ const Value t76115[] = {b_40338, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t76114, NM(204), SITE(47091), t76115, uint32_t(4)); }); });
if (!truthy(front6_40334)) {
{
Value k_40341 = ({ const Value t76116[] = {Value((num(x_40332) - f4958(18.0, s2_40335))), Value((y_40333 - f4958(58.0, s2_40335))), add(x_40332, Value(f4958(18.0, s2_40335))), Value((y_40333 - f4958(6.0, s2_40335))), Value(f4958(5.0, s2_40335))}; call(G.bx2_4025, undefined, t76116, uint32_t(5)); });
(void)({ const Value t76117 = P15_40331; ({ const Value t76118[] = {k_40341, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t76117, NM(202), SITE(47092), t76118, uint32_t(2)); }); });
(void)({ const Value t76119 = P15_40331; ({ const Value t76120[] = {k_40341, Value((y_40333 - f4958(58.0, s2_40335))), Value((y_40333 - f4958(6.0, s2_40335))), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t76119, NM(266), SITE(47093), t76120, uint32_t(4)); }); });
(void)({ const Value t76121 = P15_40331; ({ const Value t76122[] = {k_40341, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t76121, NM(204), SITE(47094), t76122, uint32_t(4)); }); });
(void)({ const Value t76123 = P15_40331; ({ const Value t76124[] = {({ const Value t76125[] = {Value((num(x_40332) - f4958(12.0, s2_40335))), Value((y_40333 - f4958(20.0, s2_40335))), add(x_40332, Value(f4958(12.0, s2_40335))), Value((y_40333 - f4958(14.0, s2_40335))), Value(1.0)}; call(G.bx2_4025, undefined, t76125, uint32_t(5)); }), TX(2632), Value(0.8)}; invoke(t76123, NM(202), SITE(47095), t76124, uint32_t(3)); }); });
}
}
Value h4_40339 = ({ const Value t76126[] = {x_40332, Value(y_40333), Value(f4958(14.0, s2_40335)), Value(f4958(15.0, s2_40335))}; call(G.ov2_4026, undefined, t76126, uint32_t(4)); });
if (!truthy(front6_40334)) {
(void)({ const Value t76127 = get(P15_40331, NM(160), SITE(47096)); invoke(t76127, NM(35), SITE(47097), nullptr, uint32_t(0)); });
}
(void)({ const Value t76128 = P15_40331; ({ const Value t76129[] = {h4_40339, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t76128, NM(202), SITE(47098), t76129, uint32_t(2)); }); });
if (truthy(front6_40334)) {
{
(void)({ const Value t76130 = P15_40331; ({ const Value t76131[] = {({ const Value t76132[] = {x_40332, Value((y_40333 - f4958(0.6, s2_40335))), Value(f4958(11.0, s2_40335)), Value(f4958(10.6, s2_40335))}; call(G.ov2_4026, undefined, t76132, uint32_t(4)); }), G.VISOR2_4141}; invoke(t76130, NM(202), SITE(47099), t76131, uint32_t(2)); }); });
(void)({ const Value t76133 = P15_40331; ({ const Value t76134[] = {({ const Value t76135[] = {x_40332, Value((y_40333 - f4958(0.6, s2_40335))), Value(f4958(11.0, s2_40335)), Value(f4958(10.6, s2_40335))}; call(G.ov2_4026, undefined, t76135, uint32_t(4)); }), Value((y_40333 - f4958(11.0, s2_40335))), Value((y_40333 + f4958(10.0, s2_40335))), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.5), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.45)})})}; invoke(t76133, NM(266), SITE(47100), t76134, uint32_t(4)); }); });
(void)({ const Value t76136 = P15_40331; ({ const Value t76137[] = {({ const Value t76138[] = {x_40332, Value((y_40333 - f4958(0.6, s2_40335))), Value(f4958(11.0, s2_40335)), Value(f4958(10.6, s2_40335))}; call(G.ov2_4026, undefined, t76138, uint32_t(4)); }), Value(0.7), TX(2581), Value(0.8)}; invoke(t76136, NM(204), SITE(47101), t76137, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t76139 = get(P15_40331, NM(160), SITE(47102)); invoke(t76139, NM(40), SITE(47103), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t76140 = P15_40331; ({ const Value t76141[] = {h4_40339, Value((y_40333 - f4958(15.0, s2_40335))), Value((y_40333 + f4958(15.0, s2_40335))), (truthy(front6_40334) ? listed({listed({Value(0.0), TX(242), Value(0.12)}), listed({Value(1.0), TX(242), Value(0.0)})}) : listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.1)})}))}; invoke(t76140, NM(266), SITE(47104), t76141, uint32_t(4)); }); });
(void)({ const Value t76142 = P15_40331; ({ const Value t76143[] = {h4_40339, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t76142, NM(204), SITE(47105), t76143, uint32_t(4)); }); });
return undefined;
}
// brush2 124710
Value f4962(Value P15_40354) { Globals& G = *now_; 
double x_40355 = 82.0;
{ double i_40356 = 0.0;
for (; (i_40356 < 15.0); (i_40356 = (i_40356 + 1.0))) {
{
double a2_40357 = (((i_40356 / 14.0) - 0.5) * 2.0);
(void)({ const Value t76219 = P15_40354; ({ const Value t76220[] = {glue({TX(260), ({ const Value t76221[] = {Value((x_40355 + (a2_40357 * 9.0)))}; call(G.N4_4022, undefined, t76221, uint32_t(1)); }), TX(2641), ({ const Value t76222[] = {Value((x_40355 + (a2_40357 * 22.0)))}; call(G.N4_4022, undefined, t76222, uint32_t(1)); }), TX(1), ({ const Value t76223[] = {Value((2.0 + ((2.0 * a2_40357) * a2_40357)))}; call(G.N4_4022, undefined, t76223, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_40356) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t76219, NM(570), SITE(47137), t76220, uint32_t(4)); }); });
}
} }
(void)({ const Value t76224 = P15_40354; ({ const Value t76225[] = {({ const Value t76226[] = {Value(x_40355), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov2_4026, undefined, t76226, uint32_t(4)); }), TX(2603)}; invoke(t76224, NM(127), SITE(47138), t76225, uint32_t(2)); }); });
(void)({ const Value t76227 = P15_40354; ({ const Value t76228[] = {({ const Value t76229[] = {Value(x_40355), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov2_4026, undefined, t76229, uint32_t(4)); }), Value(0.6), TX(242), Value(0.7)}; invoke(t76227, NM(570), SITE(47139), t76228, uint32_t(4)); }); });
return undefined;
}
// over19 136950
Value f4969(Value P15_40406, Value place9_40407) { Globals& G = *now_; 
Value w_40408 = ({ Value t76312; t76312 = ({ const Value t76313 = element(G.OUT2_1851, place9_40407); if (t76313.none()) goto L76311; element(t76313, 0.0); }); L76311: t76312; });
if (equal(w_40408, TX(2118))) {
{
Value top3_40409 = TX(2652);
(void)({ const Value t76314 = P15_40406; ({ const Value t76315[] = {add(top3_40409, TX(2653)), Value((-21.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(27.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(80.0)})})})}; invoke(t76314, NM(266), SITE(47196), t76315, uint32_t(4)); }); });
(void)({ const Value t76316 = P15_40406; ({ const Value t76317[] = {top3_40409, Value(0.35), TX(242), Value(0.9)}; invoke(t76316, NM(204), SITE(47197), t76317, uint32_t(4)); }); });
(void)({ const Value t76318 = P15_40406; ({ const Value t76319[] = {TX(2654), Value(0.3), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.5)}; invoke(t76318, NM(204), SITE(47198), t76319, uint32_t(4)); }); });
}
}
if (equal(w_40408, TX(2655))) {
{
(void)({ const Value t76320 = P15_40406; ({ const Value t76321[] = {TX(2656), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t76320, NM(202), SITE(47199), t76321, uint32_t(2)); }); });
{ double q2_40411 = (-2.0);
for (; (q2_40411 <= 2.0); (q2_40411 = (q2_40411 + 1.0))) {
{
double a2_40412 = (q2_40411 * 0.7); double X_40413 = (30.0 + (std::sin(a2_40412) * 34.0)); double Y_40414 = ((-13.0) + (std::cos(a2_40412) * 34.0)); double S37_40415 = std::sin(a2_40412); double C6_40416 = std::cos(a2_40412);
(void)({ const Value t76323 = P15_40406; ({ const Value t76324[] = {glue({TX(260), f4970(12.0, (-6.4), S37_40415, C6_40416), TX(241), f4970(34.0, (-6.4), S37_40415, C6_40416), TX(241), f4970(34.0, 6.4, S37_40415, C6_40416), TX(241), f4970(12.0, 6.4, S37_40415, C6_40416), TX(262)}), TX(2602)}; invoke(t76323, NM(202), SITE(47200), t76324, uint32_t(2)); }); });
{ double e_40420 = 14.0;
for (; (e_40420 < 34.0); (void)(e_40420 = (e_40420 + 2.4))) {
(void)({ const Value t76326 = P15_40406; ({ const Value t76327[] = {glue({TX(260), f4970(e_40420, (-6.6), S37_40415, C6_40416), TX(241), f4970(e_40420, 6.6, S37_40415, C6_40416)}), Value(0.8), TX(242), Value(0.6)}; invoke(t76326, NM(204), SITE(47201), t76327, uint32_t(4)); }); });
} }
(void)({ const Value t76328 = P15_40406; ({ const Value t76329[] = {glue({TX(260), f4970(33.0, (-6.0), S37_40415, C6_40416), TX(241), f4970(43.0, (-7.6), S37_40415, C6_40416), TX(241), f4970(43.0, 7.6, S37_40415, C6_40416), TX(241), f4970(33.0, 6.0, S37_40415, C6_40416), TX(262)}), TX(2603)}; invoke(t76328, NM(202), SITE(47202), t76329, uint32_t(2)); }); });
(void)({ const Value t76330 = P15_40406; ({ const Value t76331[] = {glue({TX(260), f4970(33.0, (-6.0), S37_40415, C6_40416), TX(241), f4970(43.0, (-7.6), S37_40415, C6_40416), TX(241), f4970(43.0, 7.6, S37_40415, C6_40416), TX(241), f4970(33.0, 6.0, S37_40415, C6_40416), TX(262)}), Value(0.4), TX(242), Value(0.8)}; invoke(t76330, NM(204), SITE(47203), t76331, uint32_t(4)); }); });
(void)({ X_40413; undefined; });
(void)({ Y_40414; undefined; });
}
} }

(void)f4971(14.6, TX(242), P15_40406);
(void)f4971(13.8, listed({Value(92.0), Value(101.0), Value(107.0)}), P15_40406);
(void)f4971(9.0, listed({Value(70.0), Value(78.0), Value(83.0)}), P15_40406);
{ double q2_40423 = 0.0;
for (; (q2_40423 < 12.0); (q2_40423 = (q2_40423 + 1.0))) {
{
double a2_40424 = (({ double t76333 = q2_40423; (t76333 * G.TAU58_4373); }) / 12.0); double u_40425 = (30.0 + (std::sin(a2_40424) * 11.4)); double v_40426 = ((-13.0) + (std::cos(a2_40424) * 11.4));
(void)({ const Value t76334 = P15_40406; ({ const Value t76335[] = {glue({TX(260), Value((u_40425 - 0.6)), TX(1), Value(v_40426), TX(2657), Value((u_40425 + 0.6)), TX(1), Value(v_40426), TX(2657), Value((u_40425 - 0.6)), TX(1), Value(v_40426), TX(262)}), TX(2619)}; invoke(t76334, NM(202), SITE(47204), t76335, uint32_t(2)); }); });
}
} }
}
}
if (equal(w_40408, TX(2658))) {
{
(void)({ const Value t76336 = P15_40406; ({ const Value t76337[] = {TX(2659), TX(242), Value(0.9)}; invoke(t76336, NM(202), SITE(47205), t76337, uint32_t(3)); }); });
(void)({ const Value t76338 = P15_40406; ({ const Value t76339[] = {TX(2660), Value((-9.0)), Value((-5.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(46.0), Value(49.0)})}), listed({Value(1.0), listed({Value(104.0), Value(113.0), Value(118.0)})})})}; invoke(t76338, NM(266), SITE(47206), t76339, uint32_t(4)); }); });
double far7_40427 = 0.46; Value ring7_40428 = listed({listed({Value((-7.0)), Value((-7.0))}), listed({Value((-7.2)), Value(1.0)}), listed({Value((-5.8)), Value(3.6)}), listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)}), listed({Value(5.8), Value(3.6)}), listed({Value(7.2), Value(1.0)}), listed({Value(7.0), Value((-7.0))})});
for (Walk t76340(listed({listed({Value(41.0), Value(1.0)}), listed({Value(11.0), Value((-1.0))})})); t76340.next();) { const Value t76341 = listOf(t76340.now()); Value x_40429 = element(t76341, 0.0); Value d_40430 = element(t76341, 1.0);
{
Value at15_40431 = Value(function(w4972, "at15", 2, {x_40429, d_40430}, 2));
{ double n3_40438 = (less(d_40430, Value(0.0), 0) ? 5.0 : 0.0);
for (; (n3_40438 >= 0.0); (n3_40438 = (n3_40438 - 1.0))) {
{
double k_40439 = (1.0 / (1.0 + ((n3_40438 + 0.4) * 0.2))); double X_40440 = (num(add(x_40429, Value((num(d_40430) * 8.6)))) * k_40439); double Y_40441 = ((-9.6) * k_40439);
(void)({ const Value t76343 = P15_40406; ({ const Value t76344[] = {glue({TX(260), Value((X_40440 - ((num(d_40430) * 2.8) * k_40439))), TX(1), Value((Y_40441 - (2.8 * k_40439))), TX(241), Value(X_40440), TX(1), Value(Y_40441), TX(241), Value((X_40440 + ((num(d_40430) * 1.4) * k_40439))), TX(1), Value((Y_40441 + (2.2 * k_40439)))}), Value((2.6 * k_40439)), listed({Value(92.0), Value(72.0), Value(58.0)}), Value(1.0)}; invoke(t76343, NM(204), SITE(47207), t76344, uint32_t(4)); }); });
(void)({ const Value t76345 = P15_40406; ({ const Value t76346[] = {glue({TX(260), Value((X_40440 + ((num(d_40430) * 0.2) * k_40439))), TX(1), Value((Y_40441 + (2.3 * k_40439))), TX(241), Value((X_40440 + ((num(d_40430) * 2.7) * k_40439))), TX(1), Value((Y_40441 + (1.7 * k_40439))), TX(241), Value((X_40440 + ((num(d_40430) * 2.4) * k_40439))), TX(1), Value((Y_40441 + (2.9 * k_40439))), TX(241), Value((X_40440 + ((num(d_40430) * 0.5) * k_40439))), TX(1), Value((Y_40441 + (3.1 * k_40439))), TX(262)}), TX(242)}; invoke(t76345, NM(202), SITE(47208), t76346, uint32_t(2)); }); });
}
} }
{
Value l_40442 = listed({({ const Value t76347[] = {Value((-7.0)), Value((-7.0)), Value(far7_40427)}; call(at15_40431, undefined, t76347, uint32_t(3)); }), ({ const Value t76348[] = {Value(7.0), Value((-7.0)), Value(far7_40427)}; call(at15_40431, undefined, t76348, uint32_t(3)); }), ({ const Value t76349[] = {Value((-7.0)), Value((-7.0))}; call(at15_40431, undefined, t76349, uint32_t(2)); }), ({ const Value t76350[] = {Value(7.0), Value((-7.0))}; call(at15_40431, undefined, t76350, uint32_t(2)); })}); Value xs_40443 = ({ const Value t76351 = l_40442; ({ const Value t76352[] = {Value(function(w4974, "", 1, {}, 2))}; invoke(t76351, NM(16), SITE(47209), t76352, uint32_t(1)); }); }); double a2_40444 = num(({ const Value t76353 = global(NM(14), SITE(47210)); ({ Arr* t76354 = array(1); spread(t76354, xs_40443); const Value t76354r = invoke(t76353, NM(252), SITE(47211), t76354->a, uint32_t(t76354->n)); keep(t76354); t76354r; }); })); double b_40445 = num(({ const Value t76355 = global(NM(14), SITE(47212)); ({ Arr* t76356 = array(1); spread(t76356, xs_40443); const Value t76356r = invoke(t76355, NM(251), SITE(47213), t76356->a, uint32_t(t76356->n)); keep(t76356); t76356r; }); })); Value hi_40446 = (({ Value t76357 = element(element(l_40442, 0.0), 0.0); less(t76357, element(element(l_40442, 1.0), 0.0), 0); }) ? listed({element(l_40442, 0.0), element(l_40442, 1.0)}) : listed({element(l_40442, 1.0), element(l_40442, 0.0)}));
(void)({ const Value t76358 = P15_40406; ({ const Value t76359[] = {glue({TX(260), Value(a2_40444), TX(2661), f4973((less(element(element(hi_40446, 0.0), 0.0), Value((a2_40444 + 0.01)), 2) ? element(hi_40446, 0.0) : listed({Value(a2_40444), Value((-9.0))}))), TX(241), f4973(element(hi_40446, 0.0)), TX(241), f4973(element(hi_40446, 1.0)), TX(241), f4973((less(element(element(hi_40446, 1.0), 0.0), Value((b_40445 - 0.01)), 3) ? element(hi_40446, 1.0) : listed({Value(b_40445), Value((-9.0))}))), TX(241), Value(b_40445), TX(2662)}), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t76358, NM(202), SITE(47214), t76359, uint32_t(2)); }); });
}
{ double j_40448 = 0.0;
for (; (j_40448 < 7.0); (j_40448 = (j_40448 + 1.0))) {
{
const Value t76361 = listOf(listed({element(ring7_40428, j_40448), element(ring7_40428, (j_40448 + 1.0))})); Value a2_40449 = element(t76361, 0.0); Value b_40450 = element(t76361, 1.0); double top3_40451 = ({ double t76364 = (num(({ Value t76362 = element(a2_40449, 1.0); add(t76362, element(b_40450, 1.0)); })) / 2.0); (t76364 - (num(({ Value t76363 = element(a2_40449, 0.0); add(t76363, element(b_40450, 0.0)); })) * 0.18)); });
(void)({ const Value t76365 = P15_40406; ({ const Value t76366[] = {glue({TX(260), f4973(({ Arr* t76367 = array(1); spread(t76367, a2_40449); const Value t76367r = call(at15_40431, undefined, t76367->a, uint32_t(t76367->n)); keep(t76367); t76367r; })), TX(241), f4973(({ Arr* t76368 = array(1); spread(t76368, b_40450); const Value t76368r = call(at15_40431, undefined, t76368->a, uint32_t(t76368->n)); keep(t76368); t76368r; })), TX(241), f4973(({ Arr* t76369 = array(2); spread(t76369, b_40450); t76369->push(Value(far7_40427)); const Value t76369r = call(at15_40431, undefined, t76369->a, uint32_t(t76369->n)); keep(t76369); t76369r; })), TX(241), f4973(({ Arr* t76370 = array(2); spread(t76370, a2_40449); t76370->push(Value(far7_40427)); const Value t76370r = call(at15_40431, undefined, t76370->a, uint32_t(t76370->n)); keep(t76370); t76370r; })), TX(262)}), ({ const Value t76371 = listed({Value(22.0), Value(25.0), Value(27.0)}); ({ const Value t76372[] = {Value(function(w4975, "", 1, {Value(top3_40451)}, 2))}; invoke(t76371, NM(16), SITE(47215), t76372, uint32_t(1)); }); })}; invoke(t76365, NM(202), SITE(47216), t76366, uint32_t(2)); }); });
}
} }
Value f3_40433 = add(add(TX(260), ({ const Value t76375 = ({ const Value t76373 = ring7_40428; ({ const Value t76374[] = {Value(function(w4976, "", 1, {at15_40431}, 2))}; invoke(t76373, NM(16), SITE(47217), t76374, uint32_t(1)); }); }); ({ const Value t76376[] = {TX(241)}; invoke(t76375, NM(17), SITE(47218), t76376, uint32_t(1)); }); })), TX(262));
(void)({ const Value t76377 = P15_40406; ({ const Value t76378[] = {f3_40433, Value((-12.0)), Value((-1.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(36.0), Value(40.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(73.0), Value(77.0)})})})}; invoke(t76377, NM(266), SITE(47219), t76378, uint32_t(4)); }); });
(void)({ const Value t76379 = P15_40406; ({ const Value t76380[] = {f3_40433, Value(0.35), TX(242), Value(0.9)}; invoke(t76379, NM(204), SITE(47220), t76380, uint32_t(4)); }); });
for (Walk t76381(listed({listed({Value((-5.4)), Value(1.6)}), listed({Value(0.0), Value(3.0)}), listed({Value(5.4), Value(1.6)}), listed({Value((-5.6)), Value((-2.6))}), listed({Value(5.6), Value((-2.6))})})); t76381.next();) { Value q2_40454 = t76381.now();
{
const Value t76383 = listOf(({ Arr* t76382 = array(1); spread(t76382, q2_40454); const Value t76382r = call(at15_40431, undefined, t76382->a, uint32_t(t76382->n)); keep(t76382); t76382r; })); Value X_40455 = element(t76383, 0.0); Value Y_40456 = element(t76383, 1.0);
(void)({ const Value t76384 = P15_40406; ({ const Value t76385[] = {glue({TX(260), Value((num(X_40455) - 0.4)), TX(1), Y_40456, TX(2663), add(X_40455, Value(0.4)), TX(1), Y_40456, TX(2663), Value((num(X_40455) - 0.4)), TX(1), Y_40456, TX(262)}), TX(2619)}; invoke(t76384, NM(202), SITE(47221), t76385, uint32_t(2)); }); });
}
}
}
}
}
}
return undefined;
}
// outline4 141452
Value f5037(Value form2_40956, Value w_40957, Value h4_40958, Value turn6_40959) { Globals& G = *now_; 
Value f3_40960 = element(G.FORM3_4570, form2_40956); Value q2_40961 = Value(array()); double cs2_40962 = std::cos(num(turn6_40959)); double sn_40963 = std::sin(num(turn6_40959));
{ double i_40964 = 0.0;
for (; (i_40964 < 56.0); (i_40964 = (i_40964 + 1.0))) {
{
double a2_40965 = (((i_40964 / 56.0) * 2.0) * M_PI); double x_40966 = std::cos(a2_40965); double y_40967 = std::sin(a2_40965); Value n3_40968 = element(f3_40960, ((y_40967 >= 0.0) ? ((x_40966 >= 0.0) ? 0.0 : 1.0) : ((x_40966 < 0.0) ? 2.0 : 3.0))); double r_40969 = Jpow((Jpow(std::fabs(x_40966), num(n3_40968)) + Jpow(std::fabs(y_40967), num(n3_40968))), ((-1.0) / num(n3_40968))); double X_40970 = (((x_40966 * r_40969) * num(w_40957)) / 2.0); double Y_40971 = ((({ double t77397 = ((y_40967 * r_40969) * ({ double t77396 = (1.0 - num(element(f3_40960, 4.0))); (t77396 + ((num(element(f3_40960, 4.0)) * x_40966) * r_40969)); })); (t77397 + ((num(element(f3_40960, 5.0)) * x_40966) * r_40969)); }) * num(h4_40958)) / 2.0);
(void)({ const Value t77398 = q2_40961; ({ const Value t77399[] = {listed({Value(((X_40970 * cs2_40962) - (Y_40971 * sn_40963))), Value(((X_40970 * sn_40963) + (Y_40971 * cs2_40962)))})}; invoke(t77398, NM(2), SITE(47982), t77399, uint32_t(1)); }); });
}
} }
return q2_40961;
}
// function 152419
Value w5149(const Call& c) { (void)c;   const Value said_41657 = c.fn->held_()[0];  Value b_41683 = c[0]; Value i_41684 = c[1]; 
return ({ Arr* t78820 = array(2); spread(t78820, b_41683); t78820->push(made(SHAPE(727), {element(said_41657, i_41684), Value(true)})); Value{t78820}; });
}
// function 159910
Value w5300(const Call& c) { (void)c;     Value __42275 = c[0]; Value k2_42276 = c[1]; 
return k2_42276;
}
// function 159828
Value w5317(const Call& c) { (void)c;     const Value t80222 = listOf(c[0]); Value k_42317 = element(t80222, 0.0); Value label2_42318 = element(t80222, 1.0); Value note2_42319 = element(t80222, 2.0); Value off3_42320 = element(t80222, 3.0); 
return made(SHAPE(786), {k_42317, label2_42318, note2_42319, ({ const Value t80223 = off3_42320; truthy(t80223) ? t80223 : TX(2); })});
}
// function 160072
Value w5334(const Call& c) { (void)c;     Value c2_42359 = c[0]; 
return get(c2_42359, NM(141), SITE(50359));
}
// function 160203
Value w5336(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42372 = c.fn->held_()[0]; Box* n3_42369 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_42367 = c.fn->held_()[2]; const Value l_42368 = c.fn->held_()[3]; const Value s2_42366 = c.fn->held_()[4];  Value __42373 = c[0]; Value k_42374 = c[1]; 
Value w_42375 = get(element(G.CLASSES_5106, c2_42372), NM(696), SITE(50383)); double m3_42376 = ({ const double t80358 = num(n3_42369->v); n3_42369->v = Value((t80358 + 1.0)); t80358; });
return made(SHAPE(798), {glue({element(f3_42367, Jmod(m3_42376, 30.0)), TX(231), element(l_42368, Jmod((m3_42376 + (11.0 * std::floor((m3_42376 / 30.0)))), 30.0))}), ({ Value t80359 = element(G.LOCALCARS_5128, c2_42372); element(t80359, Jmod(num(k_42374), num(lengthOf(element(G.LOCALCARS_5128, c2_42372), SITE(50384))))); }), ({ const Value t80360[] = {Value(({ Value t80362 = get(w_42375, NM(1508), SITE(50385)); (num(t80362) * num(({ const Value t80361[] = {s2_42366, Value(0.6), Value(1.5)}; call(G.between5_5065, undefined, t80361, uint32_t(3)); }))); }))}; call(G.r3_5057, undefined, t80360, uint32_t(1)); }), ({ const Value t80363[] = {Value(({ Value t80365 = get(w_42375, NM(2124), SITE(50386)); (num(t80365) * num(({ const Value t80364[] = {s2_42366, Value(0.8), Value(1.3)}; call(G.between5_5065, undefined, t80364, uint32_t(3)); }))); }))}; call(G.r3_5057, undefined, t80363, uint32_t(1)); }), ({ const Value t80366[] = {Value(({ Value t80368 = get(w_42375, NM(217), SITE(50387)); (num(t80368) * num(({ const Value t80367[] = {s2_42366, Value(0.75), Value(1.4)}; call(G.between5_5065, undefined, t80367, uint32_t(3)); }))); }))}; call(G.r3_5057, undefined, t80366, uint32_t(1)); }), ({ const Value t80369[] = {({ const Value t80370[] = {s2_42366, Value(0.99), Value(1.04)}; call(G.between5_5065, undefined, t80370, uint32_t(3)); })}; call(G.r3_5057, undefined, t80369, uint32_t(1)); }), Value(0.01)});
}
// function 160778
Value w5402(const Call& c) { (void)c;   const Value s2_42598 = c.fn->held_()[0];  Value l_42610 = c[0]; 
return Value(({ Value t81207 = get(l_42610, NM(547), SITE(51078)); less(t81207, Value(Jmax(1200.0, num(get(s2_42598, NM(1966), SITE(51079))))), 2); }));
}
// clear2 160977
Value f5427(Value p_42715, Value car3_42703) { 
return ({ const Value t81488 = ({ const Value t81486 = get(car3_42703, NM(1992), SITE(51331)); ({ const Value t81487[] = {Value(function(w5428, "", 1, {p_42715}, 2))}; invoke(t81486, NM(53), SITE(51332), t81487, uint32_t(1)); }); }); set(car3_42703, NM(1992), t81488, SITE(51333)); t81488; });
}
// nextRound 162101
Value f5460(Value s2_42809) { Globals& G = *now_; 
Value e_42810 = get(s2_42809, NM(2113), SITE(51730));
if (truthy(({ const Value t81903 = ({ const Value t81902 = get(e_42810, NM(15), SITE(51731)); !truthy(t81902) ? t81902 : Value(!equal(get(e_42810, NM(57), SITE(51732)), TX(3300))); }); !truthy(t81903) ? t81903 : Value(!equal(get(e_42810, NM(57), SITE(51733)), TX(3243))); }))) {
{
(void)({ const Value t81904 = f5465(s2_42809, e_42810, (truthy(get(e_42810, NM(2187), SITE(51735))) ? get(e_42810, NM(2178), SITE(51734)) : TX(2952))); set(e_42810, NM(2179), t81904, SITE(51736)); t81904; });
if (truthy(get(e_42810, NM(2187), SITE(51737)))) {
{
Value k2_42812 = ({ const Value t81910 = ({ const Value t81908 = ({ const Value t81905[] = {s2_42809, ({ const Value t81906 = get(e_42810, NM(2179), SITE(51738)); ({ const Value t81907[] = {Value(function(w5461, "", 2, {}, 2))}; invoke(t81906, NM(16), SITE(51739), t81907, uint32_t(1)); }); })}; call(G.shuffle_5067, undefined, t81905, uint32_t(2)); }); ({ const Value t81909[] = {Value(function(w5462, "", 2, {e_42810}, 2))}; invoke(t81908, NM(68), SITE(51740), t81909, uint32_t(1)); }); }); ({ const Value t81911[] = {Value(function(w5463, "", 1, {e_42810}, 2))}; invoke(t81910, NM(53), SITE(51741), t81911, uint32_t(1)); }); }); Value at15_42813 = ({ const Value t81914 = ({ const Value t81912 = k2_42812; ({ const Value t81913[] = {Value(function(w5464, "", 1, {e_42810}, 2))}; invoke(t81912, NM(381), SITE(51742), t81913, uint32_t(1)); }); }); !t81914.none() ? t81914 : element(k2_42812, 0.0); });
(void)({ const Value t81915 = TX(2952); put(get(e_42810, NM(2179), SITE(51743)), at15_42813, t81915); t81915; });
(void)({ const bool t81916 = false; set(e_42810, NM(2187), Value(t81916), SITE(51744)); t81916; });
}
}
}
}
({ const Value t81917 = e_42810; const Value t81919 = get(t81917, NM(15), SITE(51745)); const double t81920 = (num(t81919) + 1.0); set(t81917, NM(15), Value(t81920), SITE(51746)); t81920; });
Value k_42811 = ({ const Value t81921 = get(e_42810, NM(2179), SITE(51747)); ({ const Value t81922[] = {TX(2952)}; invoke(t81921, NM(383), SITE(51748), t81922, uint32_t(1)); }); });
if (!equal(get(e_42810, NM(57), SITE(51749)), TX(3300))) {
(void)({ const Value t81925 = ({ const Value t81924 = ({ Value t81923 = get(e_42810, NM(2179), SITE(51750)); element(t81923, double(i32(num(k_42811)) ^ i32(1.0))); }); !t81924.none() ? t81924 : null; }); set(e_42810, NM(2178), t81925, SITE(51751)); t81925; });
}
(void)({ const Value t81926 = TX(3387); set(e_42810, NM(1820), t81926, SITE(51752)); t81926; });
(void)({ const Value t81927 = TX(2); set(e_42810, NM(1158), t81927, SITE(51753)); t81927; });
(void)({ const Value t81928 = null; set(e_42810, NM(1983), t81928, SITE(51754)); t81928; });
(void)({ const Value t81932 = ({ const Value t81931 = ({ const Value t81930 = ({ const Value t81929 = null; set(e_42810, NM(2126), t81929, SITE(51755)); t81929; }); set(e_42810, NM(2188), t81930, SITE(51756)); t81930; }); set(e_42810, NM(2189), t81931, SITE(51757)); t81931; }); set(e_42810, NM(2190), t81932, SITE(51758)); t81932; });
(void)({ const Value t81933 = (truthy(get(e_42810, NM(2178), SITE(51759))) ? f5468(s2_42809, e_42810, undefined) : null); set(e_42810, NM(2061), t81933, SITE(51760)); t81933; });
(void)({ const Value t81940 = (truthy(({ const Value t81939 = ({ const Value t81938[] = {get(e_42810, NM(2178), SITE(51766))}; call(G.isRival_5177, undefined, t81938, uint32_t(1)); }); !truthy(t81939) ? t81939 : Value(!truthy(get(e_42810, NM(2186), SITE(51767)))); })) ? ({ const Value t81934 = G.TALE_5326; ({ const Value t81935[] = {s2_42809, get(e_42810, NM(2178), SITE(51761)), TX(246), ({ Obj* t81936 = object(2); copyInto(t81936, ({ Value t81937 = get(s2_42809, NM(2029), SITE(51762)); element(t81937, get(e_42810, NM(2178), SITE(51763))); })); t81936->put(NM(1374), get(e_42810, NM(1374), SITE(51764))); Value{t81936}; })}; invoke(t81934, NM(228), SITE(51765), t81935, uint32_t(4)); }); }) : TX(2)); set(e_42810, NM(2191), t81940, SITE(51768)); t81940; });
(void)({ const Value t81941 = TX(2); set(e_42810, NM(2192), t81941, SITE(51769)); t81941; });
return undefined;
}
// function 162618
Value w5500(const Call& c) { (void)c;     Value x_42995 = c[0]; 
return ({ const Value t82819 = regex(TX(3572), ""); ({ const Value t82820[] = {x_42995}; invoke(t82819, NM(231), SITE(52754), t82820, uint32_t(1)); }); });
}
// function 162747
Value w5514(const Call& c) { Globals& G = *now_; (void)c;     Value p_43054 = c[0]; 
return (equal(get(p_43054, NM(1071), SITE(53002)), Value(1.0)) ? glue({get(({ Value t83053 = G.CLASSES_5106; element(t83053, get(p_43054, NM(2136), SITE(52994))); }), NM(65), SITE(52995)), TX(3660), get(p_43054, NM(2109), SITE(52996)), TX(3661)}) : glue({({ const Value t83054[] = {({ const Value t83055[] = {get(p_43054, NM(1071), SITE(52997))}; call(G.nth_5291, undefined, t83055, uint32_t(1)); })}; call(G.cap3_5133, undefined, t83054, uint32_t(1)); }), TX(3544), get(({ Value t83056 = G.CLASSES_5106; element(t83056, get(p_43054, NM(2136), SITE(52998))); }), NM(65), SITE(52999)), TX(3662), get(p_43054, NM(2109), SITE(53000)), TX(3663), get(p_43054, NM(486), SITE(53001)), TX(3664)}));
}
// function 162916
Value w5543(const Call& c) { (void)c;     Value x_43125 = c[0]; 
return get(x_43125, NM(706), SITE(53311));
}
// function 164012
Value w5632(const Call& c) { (void)c;     Value p2_43416 = c[0]; 
(void)({ const Value t84091 = p2_43416; ({ const Value t84092[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t84091, NM(341), SITE(53771), t84092, uint32_t(3)); }); });
(void)({ const Value t84093 = p2_43416; ({ const Value t84094[] = {Value(0.32), Value(0.0), Value(function(w5633, "", 1, {}, 2))}; invoke(t84093, NM(458), SITE(53772), t84094, uint32_t(3)); }); });
return undefined;
}
// function 165776
Value w5779(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43908 = c.fn->held_()[0];  Value p4_43926 = c[0]; 
return ({ const Value t85228[] = {p4_43926, made(SHAPE(908), {t_43908, Value(1.0)})}; call(G.mouse_1816, undefined, t85228, uint32_t(2)); });
}
// function 166276
Value w5822(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p3_44117 = c[0]; 
(void)({ const Value t85757 = p3_44117; ({ const Value t85758[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t85759[] = {TX(4206)}; call(dim15_44032, undefined, t85759, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t85757, NM(158), SITE(54726), t85758, uint32_t(7)); }); });
(void)({ const Value t85760 = p3_44117; ({ const Value t85761[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t85762[] = {TX(4207)}; call(dim15_44032, undefined, t85762, uint32_t(1)); })}; invoke(t85760, NM(158), SITE(54727), t85761, uint32_t(5)); }); });
return undefined;
}
// function 166400
Value w5836(const Call& c) { (void)c;   const double L3_44035 = num(c.fn->held_()[0]); const Value R5_44029 = c.fn->held_()[1]; const Value dim15_44032 = c.fn->held_()[2]; const bool sn_44036 = truthy(c.fn->held_()[3]);  Value p2_44148 = c[0]; 
{ double a2_44149 = 0.0;
for (; (a2_44149 < L3_44035); (void)(a2_44149 = (a2_44149 + 0.05))) {
if (less(call(R5_44029, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t85970 = p2_44148; ({ const Value t85971[] = {listed({listed({Value(a2_44149), Value((-0.01))}), listed({Value(({ double t85972 = a2_44149; (t85972 + (0.02 * (num(call(R5_44029, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R5_44029, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t85973[] = {(sn_44036 ? TX(4174) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim15_44032, undefined, t85973, uint32_t(1)); }), Value(0.008)}; invoke(t85970, NM(204), SITE(54804), t85971, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 166976
Value w5860(const Call& c) { (void)c;     Value p2_44244 = c[0]; 
(void)({ const Value t86276 = p2_44244; ({ const Value t86277[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(1793), Value(0.0)}; invoke(t86276, NM(158), SITE(54990), t86277, uint32_t(6)); }); });
(void)({ const Value t86278 = p2_44244; ({ const Value t86279[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(4186), Value(1.0), Value(0.004)}; invoke(t86278, NM(158), SITE(54991), t86279, uint32_t(7)); }); });
(void)({ const Value t86280 = p2_44244; ({ const Value t86281[] = {TX(4311), Value(0.05), Value(0.055), Value(0.06), TX(4312)}; invoke(t86280, NM(153), SITE(54992), t86281, uint32_t(5)); }); });
(void)({ const Value t86282 = p2_44244; ({ const Value t86283[] = {TX(4313), Value(0.05), Value(0.015), Value(0.04), TX(4312)}; invoke(t86282, NM(153), SITE(54993), t86283, uint32_t(5)); }); });
return undefined;
}
// fx 168437
Value w6016(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_44664 = truthy(c.fn->held_()[0]); const Value G17_44655 = c.fn->held_()[1]; const Value d_44653 = c.fn->held_()[2]; const Value t_44663 = c.fn->held_()[3]; const double t1_44658 = num(c.fn->held_()[4]); const double x02_44660 = num(c.fn->held_()[5]);  Value x_44674 = c[0]; Value V5_44675 = c[1]; 
if (run9_44664) {
(void)({ const Value t87299[] = {x_44674, V5_44675, G17_44655, get(d_44653, NM(141), SITE(55567)), t_44663, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_5559, undefined, t87299, uint32_t(8)); });
}
if (truthy(({ const Value t87300[] = {t_44663, Value(t1_44658), Value((t1_44658 + 0.4))}; call(G.on6_5544, undefined, t87300, uint32_t(3)); }))) {
(void)({ const Value t87301[] = {x_44674, ({ const Value t87302 = V5_44675; ({ const Value t87303[] = {Value(x02_44660)}; invoke(t87302, NM(114), SITE(55568), t87303, uint32_t(1)); }); }), Value(({ Value t87304 = get(V5_44675, NM(8), SITE(55569)); (num(t87304) - (0.05 * num(get(V5_44675, NM(164), SITE(55570))))); })), get(V5_44675, NM(164), SITE(55571)), t_44663, Value(12.0), Value(0.5)}; call(G.sparks2_5363, undefined, t87301, uint32_t(7)); });
}
if (truthy(({ const Value t87305[] = {t_44663, Value((t1_44658 - 0.05)), Value((t1_44658 + 1.1))}; call(G.on6_5544, undefined, t87305, uint32_t(3)); }))) {
{
double q2_44676 = (((num(t_44663) - t1_44658) + 0.05) / 1.15);
(void)({ Value t87309 = ({ const Value t87306 = V5_44675; ({ const Value t87307[] = {Value(x02_44660)}; invoke(t87306, NM(114), SITE(55572), t87307, uint32_t(1)); }); }); double t87310 = ({ Value t87308 = get(V5_44675, NM(8), SITE(55573)); (num(t87308) - (0.1 * num(get(V5_44675, NM(164), SITE(55574))))); }); double t87311 = ((0.5 + q2_44676) * num(get(V5_44675, NM(164), SITE(55575)))); double t87312 = ((0.12 + (0.2 * q2_44676)) * num(get(V5_44675, NM(164), SITE(55576)))); f1856(x_44674, t87309, Value(t87310), Value(t87311), Value(t87312), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_44676)))); });
}
}
return undefined;
}
// view 168539
Value w6054(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44772 = c.fn->held_()[0]; const Value G17_44773 = c.fn->held_()[1];  Value t_44781 = c[0]; 
return (less(t_44781, Value(9.6), 0) ? listed({({ const Value t87499[] = {Value((num(get(P15_44772, NM(160), SITE(55723))) - 0.4)), Value((num(get(P15_44772, NM(160), SITE(55724))) - 0.1)), ({ const Value t87500[] = {t_44781, Value(1.0), Value(3.0)}; call(G.S19_5543, undefined, t87500, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87499, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G17_44773, NM(665), SITE(55725)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// function 168542
Value w6056(const Call& c) { (void)c;   const Value P15_44772 = c.fn->held_()[0];  Value m3_44789 = c[0]; 
return ({ const Value t87513 = ({ const Value t87511 = m3_44789; !truthy(t87511) ? t87511 : Value(({ Value t87510 = get(m3_44789, NM(7), SITE(55738)); less(t87510, Value((num(get(P15_44772, NM(12), SITE(55739))) - 0.5)), 1); })); }); !truthy(t87513) ? t87513 : Value(({ Value t87512 = get(m3_44789, NM(7), SITE(55740)); less(t87512, add(get(P15_44772, NM(327), SITE(55741)), Value(0.4)), 0); })); });
}
// function 168949
Value w6134(const Call& c) { Globals& G = *now_; (void)c;   const double R5_45106 = num(c.fn->held_()[0]);  Value p2_45119 = c[0]; 
return ({ const Value t88158[] = {p2_45119, made(SHAPE(1009), {Value(R5_45106), null})}; call(G.hub_1776, undefined, t88158, uint32_t(2)); });
}
// function 171809
Value w6274(const Call& c) { (void)c;   const Value n3_45704 = c.fn->held_()[0];  Value l2_45709 = c[0]; 
return Value(!truthy(({ const Value t89224 = get(n3_45704, NM(1793), SITE(56858)); ({ const Value t89225[] = {Value(function(w6275, "", 1, {l2_45709}, 2))}; invoke(t89224, NM(56), SITE(56859), t89225, uint32_t(1)); }); })));
}
// function 182229
Value w6424(const Call& c) { Globals& G = *now_; (void)c;     Value b_46268 = c[0]; 
return ({ const bool t90865 = !equal(b_46268, G.body2_6013); !t90865 ? Value(t90865) : ({ const Value t90862 = get(b_46268, NM(18), SITE(58426)); ({ const Value t90863[] = {TX(2490), Value(({ Value t90864 = get(get(b_46268, NM(80), SITE(58427)), NM(2440), SITE(58428)); equal(t90864, get(G.S36_6039, NM(2440), SITE(58429))); }))}; invoke(t90862, NM(19), SITE(58430), t90863, uint32_t(2)); }); }); });
}
// frame4 183250
Value f6449(Value now4_46386) { Globals& G = *now_; 
(void)({ const Value t91650[] = {G.frame4_7597}; call(global(NM(2480), SITE(59340)), undefined, t91650, uint32_t(1)); });
if ((((num(now4_46386) - num(G.drawnAt_6389)) < 11.5) && less(now4_46386, G.drawnAt_6389, 3))) {
return undefined;
}
(void)(G.drawnAt_6389 = now4_46386);
if (truthy(({ const Value t91652 = G.sheet9_6243; !truthy(t91652) ? t91652 : Value(({ Value t91651 = G.laid2_6244; !equal(t91651, call(G.flatWay_6257, undefined, nullptr, uint32_t(0))); })); }))) {
(void)f6419(G.sheet9_6243, Value(true));
}
(void)({ const Value t91653 = G.report_239; ({ const Value t91654[] = {now4_46386}; invoke(t91653, NM(1074), SITE(59341), t91654, uint32_t(1)); }); });
{ Finally fin_91655([&] {
(void)({ const Value t91656 = G.report_239; invoke(t91656, NM(1085), SITE(59342), nullptr, uint32_t(0)); });
});
{
(void)f6450(now4_46386);
}
}
return undefined;
}
Value w6449(const Call& c) { (void)c;  return Value(f6449(c[0])); }
// function 705
Value w6563(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46657 = c[0]; 
Value o_46658 = ({ Arr* t92621 = array(1); spread(t92621, c2_46657); Value{t92621}; });
(void)({ const Value t92626 = ({ const Value t92625 = ({ const Value t92624 = ({ Value t92622 = G.NAMES_80; element(t92622, element(c2_46657, 0.0)); }); truthy(t92624) ? t92624 : ({ Value t92623 = G.SIDE_108; element(t92623, element(c2_46657, 0.0)); }); }); truthy(t92625) ? t92625 : element(c2_46657, 1.0); }); put(o_46658, Value(1.0), t92626); t92626; });
return o_46658;
}
// worn4 975
Value w6619(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value worn__46858 = c.fn->held_()[0]; const Value x_46862 = c.fn->held_()[1]; const Value grey2_46849 = c.fn->held_()[2]; const Value G17_46845 = c.fn->held_()[3];  Value l_46872 = c[0]; Value y_46873 = c[1]; 
Value X_46874 = l_46872;
for (Walk t93115(worn__46858); t93115.next();) { const Value t93116 = listOf(t93115.now()); Value n3_46875 = element(t93116, 0.0); Value q2_46876 = element(t93116, 1.0);
{
(void)({ const Value t93117 = self; ({ const Value t93118[] = {x_46862, n3_46875, X_46874, y_46873, q2_46876, grey2_46849, get(G17_46845, NM(2543), SITE(60808))}; invoke(t93117, NM(2409), SITE(60809), t93118, uint32_t(7)); }); });
(void)(X_46874 = ({ Value t93119 = X_46874; add(t93119, Value((truthy(get(G17_46845, NM(2543), SITE(60810))) ? 40.0 : 50.0))); }));
}
}
return undefined;
}
// function 1284
Value w6654(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_47095 = c.fn->held_()[0]; const Value w_47082 = c.fn->held_()[1]; const Value h4_47083 = c.fn->held_()[2];  Value n4_47097 = c[0]; Value i_47098 = c[1]; 
return ({ const Value t93573[] = {q2_47095, n4_47097, Value(((num(add(i_47098, Value(0.5))) / 4.0) * num(w_47082))), Value((num(h4_47083) - 5.0)), Value(11.0), get(G.C_30, NM(280), SITE(61187)), TX(11)}; call(G.label_55, undefined, t93573, uint32_t(7)); });
}
// X 1404
double f6676(double v_47183, double vmax_47176, Value w_47170) { 
return ((v_47183 / vmax_47176) * num(w_47170));
}
// live 1913
Value w6724(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1]; const Value water5_47197 = c.fn->held_()[2]; const Value fuel2_47198 = c.fn->held_()[3]; const Value oilP2_47195 = c.fn->held_()[4]; const Value oilT2_47196 = c.fn->held_()[5]; const Value volt2_47200 = c.fn->held_()[6]; const Value SANS3_47206 = c.fn->held_()[7]; const Value SOFT9_47210 = c.fn->held_()[8]; const Value TOP13_47214 = c.fn->held_()[9]; const Value bodyOf3_47204 = c.fn->held_()[10]; const Value U2_47203 = c.fn->held_()[11];  Value p_47484 = c[0]; Value S37_47485 = c[1]; Value D10_47486 = c[2]; Value v_47487 = c[3]; 
Value t_47488 = get(v_47487, NM(153), SITE(61748)); Value R5_47489 = TX(5444);
(void)f6725((-90.0), ({ const Value t94430[] = {t_47488}; call(water5_47197, undefined, t94430, uint32_t(1)); }), clk2_47192, clamp54_47194, p_47484, R5_47489);
(void)f6725(0.0, ({ const Value t94431[] = {t_47488, D10_47486}; call(fuel2_47198, undefined, t94431, uint32_t(2)); }), clk2_47192, clamp54_47194, p_47484, R5_47489);
(void)f6725(90.0, Value((1.0 - num(({ const Value t94432[] = {t_47488}; call(oilP2_47195, undefined, t94432, uint32_t(1)); })))), clk2_47192, clamp54_47194, p_47484, R5_47489);
(void)({ const Value t94433 = p_47484; ({ const Value t94434[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t94435[] = {t_47488}; call(oilT2_47196, undefined, t94435, uint32_t(1)); }), R5_47489}; invoke(t94433, NM(2588), SITE(61749), t94434, uint32_t(7)); }); });
if (less(get(v_47487, NM(1907), SITE(61750)), Value(0.5), 1)) {
{
if (!truthy(get(D10_47486, NM(1102), SITE(61751)))) {
(void)({ const double t94436 = 0.0; set(D10_47486, NM(2593), Value(t94436), SITE(61752)); t94436; });
}
(void)({ const Value t94437 = D10_47486; const Value t94439 = get(t94437, NM(2593), SITE(61753)); const Value t94440 = add(t94439, get(v_47487, NM(2481), SITE(61754))); set(t94437, NM(2593), t94440, SITE(61755)); t94440; });
}
}
(void)({ const bool t94441 = less(get(v_47487, NM(1907), SITE(61756)), Value(0.5), 1); set(D10_47486, NM(1102), Value(t94441), SITE(61757)); t94441; });
(void)({ const Value t94442 = p_47484; ({ const Value t94443[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t94444 = get(D10_47486, NM(2593), SITE(61758)); truthy(t94444) ? t94444 : Value(0.0); })) / 60.0), 1.0)), R5_47489}; invoke(t94442, NM(2588), SITE(61759), t94443, uint32_t(7)); }); });
(void)({ const Value t94445 = p_47484; ({ const Value t94446[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t94447[] = {t_47488}; call(volt2_47200, undefined, t94447, uint32_t(1)); }), R5_47489}; invoke(t94445, NM(2588), SITE(61760), t94446, uint32_t(7)); }); });
(void)f6680(p_47484, get(v_47487, NM(1045), SITE(61761)), Value((-11.0)), Value((-4.0)), 14.0, 3.0, TX(5431), undefined, SOFT9_47210);
(void)({ const Value t94448 = p_47484; ({ const Value t94449[] = {get(v_47487, NM(38), SITE(61762)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t94450 = v_47487; ({ const Value t94451[] = {TX(5431), TX(5445)}; invoke(t94450, NM(269), SITE(61763), t94451, uint32_t(2)); }); }), ({ Obj* t94452 = object(2); copyInto(t94452, SANS3_47206); t94452->put(NM(2433), Value(20.0)); Value{t94452}; })}; invoke(t94448, NM(2582), SITE(61764), t94449, uint32_t(6)); }); });
for (Walk t94453(listed({listed({Value((-11.0)), ({ const Value t94455[] = {Value(((-124.0) + (248.0 * num(f6685(v_47487, f6681(D10_47486, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t94455, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t94456 = p_47484; ({ const Value t94457[] = {S37_47485, get(v_47487, NM(0), SITE(61765))}; invoke(t94456, NM(1425), SITE(61766), t94457, uint32_t(2)); }); }), Value(49.0)})})); t94453.next();) { const Value t94454 = listOf(t94453.now()); Value x_47494 = element(t94454, 0.0); Value w_47495 = element(t94454, 1.0); Value L3_47496 = element(t94454, 2.0);
{
(void)({ const Value t94458 = p_47484; ({ const Value t94459[] = {x_47494, Value((-38.0)), w_47495, TX(5273), L3_47496, Value(4.0), R5_47489, Value(0.0)}; invoke(t94458, NM(681), SITE(61767), t94459, uint32_t(8)); }); });
(void)({ const Value t94460 = p_47484; ({ const Value t94461[] = {x_47494, Value((-38.0)), Value(9.0), TX(5350)}; invoke(t94460, NM(262), SITE(61768), t94461, uint32_t(4)); }); });
(void)({ const Value t94462 = p_47484; ({ const Value t94463[] = {x_47494, Value((-38.0)), Value(9.0), Value(1.0), TX(4178)}; invoke(t94462, NM(48), SITE(61769), t94463, uint32_t(5)); }); });
}
}
return undefined;
}
// cut3 2185
Value f6741(Value X_47613, double y_47614, double w_47615, double h4_47616, double c2_47617) { 
return listed({Value(((num(X_47613) - (w_47615 / 2.0)) + c2_47617)), Value((y_47614 - (h4_47616 / 2.0))), Value((num(add(X_47613, Value((w_47615 / 2.0)))) - c2_47617)), Value((y_47614 - (h4_47616 / 2.0))), add(X_47613, Value((w_47615 / 2.0))), Value(((y_47614 - (h4_47616 / 2.0)) + c2_47617)), add(X_47613, Value((w_47615 / 2.0))), Value(((y_47614 + (h4_47616 / 2.0)) - c2_47617)), Value((num(add(X_47613, Value((w_47615 / 2.0)))) - c2_47617)), Value((y_47614 + (h4_47616 / 2.0))), Value(((num(X_47613) - (w_47615 / 2.0)) + c2_47617)), Value((y_47614 + (h4_47616 / 2.0))), Value((num(X_47613) - (w_47615 / 2.0))), Value(((y_47614 + (h4_47616 / 2.0)) - c2_47617)), Value((num(X_47613) - (w_47615 / 2.0))), Value(((y_47614 - (h4_47616 / 2.0)) + c2_47617))});
}
// function 2323
Value w6752(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47687 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value N8_47692 = c.fn->held_()[3]; const Value hub2_47693 = c.fn->held_()[4];  Value f3_47694 = c[0]; Value i_47695 = c[1]; 
const Value t95025 = listOf(element(get(self, NM(1191), SITE(62101)), i_47695)); Value X_47696 = element(t95025, 0.0); Value y_47697 = element(t95025, 1.0);
(void)({ const Value t95026 = p_47687; ({ const Value t95027[] = {X_47696, add(y_47697, Value(4.0)), ({ const Value t95028[] = {Value(((-60.0) + (120.0 * num(({ const Value t95029[] = {f3_47694, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t95029, uint32_t(3)); })))))}; call(clk2_47192, undefined, t95028, uint32_t(1)); }), TX(5273), Value(23.0), Value(2.6), N8_47692, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t95026, NM(681), SITE(62102), t95027, uint32_t(9)); }); });
(void)({ const Value t95030 = p_47687; ({ const Value t95031[] = {X_47696, add(y_47697, Value(4.0)), Value(5.4), hub2_47693}; invoke(t95030, NM(262), SITE(62103), t95031, uint32_t(4)); }); });
return undefined;
}
// seg 4361
Value w6891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_48571 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_48649 = box(c[0]); Value px3_48650 = c[1]; Value py2_48651 = c[2]; Value h4_48652 = c[3]; Value on13_48653 = c[4]; Value ghost2_48654 = c[5]; Value t97171 = c[6]; if (t97171.undef()) t97171 = Value(object()); Value o_48655 = t97171; 
if (truthy(({ const Value t97172 = get(self, NM(2181), SITE(63354)); !truthy(t97172) ? t97172 : Value(equal(s2_48649->v, TX(2))); }))) {
return undefined;
}
if (truthy(get(self, NM(547), SITE(63355)))) {
(void)({ const Value t97173 = self; ({ const Value t97174[] = {s2_48649->v, px3_48650, py2_48651}; invoke(t97173, NM(2047), SITE(63356), t97174, uint32_t(3)); }); });
}
if (truthy(({ const Value t97176 = get(self, NM(125), SITE(63357)); !truthy(t97176) ? t97176 : ({ const Value t97175[] = {on13_48653}; call(G.bright_142, undefined, t97175, uint32_t(1)); }); }))) {
(void)({ const Value t97177 = get(self, NM(125), SITE(63358)); ({ const Value t97178[] = {Value(function(w6892, "", 0, {Value(reinterpret_cast<uint64_t>(s2_48649), 0), px3_48650, py2_48651, h4_48652, on13_48653, o_48655, self}, 2))}; invoke(t97177, NM(2), SITE(63359), t97178, uint32_t(1)); }); });
}
Value x_48656 = get(self, NM(7), SITE(63360)); Value n3_48657 = ({ const Value t97179 = get(o_48655, NM(1648), SITE(63361)); truthy(t97179) ? t97179 : Value(0.0); }); Value sl_48658 = ({ const Value t97180 = get(o_48655, NM(2559), SITE(63362)); !t97180.none() ? t97180 : Value(0.1); });
(void)(s2_48649->v = Value(toStr(s2_48649->v)));
if (truthy(n3_48657)) {
(void)(s2_48649->v = ({ const Value t97181 = s2_48649->v; ({ const Value t97182[] = {n3_48657, TX(231)}; invoke(t97181, NM(1129), SITE(63363), t97182, uint32_t(2)); }); }));
}
double w_48659 = (num(h4_48652) * num(({ const Value t97183 = get(o_48655, NM(4), SITE(63364)); truthy(t97183) ? t97183 : Value(0.54); }))); double g_48660 = (num(h4_48652) * 0.2); double th2_48661 = (num(h4_48652) * num(({ const Value t97184 = get(o_48655, NM(153), SITE(63365)); truthy(t97184) ? t97184 : Value(0.13); }))); double W9_48662 = ((num(lengthOf(s2_48649->v, SITE(63366))) * (w_48659 + g_48660)) - g_48660); double sx_48663 = (truthy(get(o_48655, NM(2433), SITE(63368))) ? Jmin(1.0, ({ Value t97185 = get(o_48655, NM(2433), SITE(63367)); (num(t97185) / (W9_48662 + (num(h4_48652) * num(sl_48658)))); })) : 1.0); Value al_48664 = ({ const Value t97186 = get(o_48655, NM(301), SITE(63369)); truthy(t97186) ? t97186 : Value(0.0); });
(void)({ const Value t97187 = x_48656; invoke(t97187, NM(35), SITE(63370), nullptr, uint32_t(0)); });
(void)({ const Value t97188 = x_48656; ({ const Value t97189[] = {px3_48650, py2_48651}; invoke(t97188, NM(201), SITE(63371), t97189, uint32_t(2)); }); });
(void)({ const Value t97190 = x_48656; ({ const Value t97191[] = {Value(sx_48663), Value(1.0)}; invoke(t97190, NM(176), SITE(63372), t97191, uint32_t(2)); }); });
(void)({ const Value t97192 = x_48656; ({ const Value t97193[] = {Value(1.0), Value(0.0), Value((-num(sl_48658))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t97192, NM(1536), SITE(63373), t97193, uint32_t(6)); }); });
double p0_48665 = (truthy(al_48664) ? (less(al_48664, Value(0.0), 1) ? (-W9_48662) : 0.0) : ((-W9_48662) / 2.0));
(void)({ const Value t97194 = TX(320); set(x_48656, NM(178), t97194, SITE(63374)); t97194; });
(void)({ const double t97195 = th2_48661; set(x_48656, NM(183), Value(t97195), SITE(63375)); t97195; });
for (Walk t97196(listed({Value(0.0), Value(1.0)})); t97196.next();) { Value lit7_48666 = t97196.now();
{
Value col_48667 = (truthy(lit7_48666) ? on13_48653 : ghost2_48654);
if (!truthy(col_48667)) {
continue;
}
(void)({ const Value t97197 = col_48667; set(x_48656, NM(179), t97197, SITE(63376)); t97197; });
(void)({ const Value t97198 = x_48656; invoke(t97198, NM(180), SITE(63377), nullptr, uint32_t(0)); });
double p_48668 = p0_48665;
for (Walk t97199(s2_48649->v); t97199.next();) { Value ch2_48669 = t97199.now();
{
Value m3_48670 = ({ const Value t97200 = element(G.SEG_134, ch2_48669); !t97200.none() ? t97200 : Value(0.0); }); double t_48671 = (((-num(h4_48652)) / 2.0) + (th2_48661 / 2.0)); double b_48672 = ((num(h4_48652) / 2.0) - (th2_48661 / 2.0)); double l_48673 = (p_48668 + (th2_48661 / 2.0)); double r_48674 = ((p_48668 + w_48659) - (th2_48661 / 2.0)); double e_48675 = (th2_48661 * 0.58); Value z_48676 = listed({listed({Value(l_48673), Value(t_48671), Value(r_48674), Value(t_48671)}), listed({Value(r_48674), Value(t_48671), Value(r_48674), Value(0.0)}), listed({Value(r_48674), Value(0.0), Value(r_48674), Value(b_48672)}), listed({Value(l_48673), Value(b_48672), Value(r_48674), Value(b_48672)}), listed({Value(l_48673), Value(0.0), Value(l_48673), Value(b_48672)}), listed({Value(l_48673), Value(t_48671), Value(l_48673), Value(0.0)}), listed({Value(l_48673), Value(0.0), Value(r_48674), Value(0.0)})});
{ double i_48677 = 0.0;
for (; (i_48677 < 7.0); (i_48677 = (i_48677 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_48670)) >> (u32(i_48677) & 31))) & i32(1.0))), lit7_48666)) {
{
const Value t97202 = listOf(element(z_48676, i_48677)); Value ax2_48678 = element(t97202, 0.0); Value ay2_48679 = element(t97202, 1.0); Value bx3_48680 = element(t97202, 2.0); Value by3_48681 = element(t97202, 3.0); double dx_48682 = (equal(ax2_48678, bx3_48680) ? 0.0 : e_48675); double dy_48683 = (equal(ay2_48679, by3_48681) ? 0.0 : e_48675);
(void)({ const Value t97203 = x_48656; ({ const Value t97204[] = {add(ax2_48678, Value(dx_48682)), add(ay2_48679, Value(dy_48683))}; invoke(t97203, NM(187), SITE(63378), t97204, uint32_t(2)); }); });
(void)({ const Value t97205 = x_48656; ({ const Value t97206[] = {Value((num(bx3_48680) - dx_48682)), Value((num(by3_48681) - dy_48683))}; invoke(t97205, NM(186), SITE(63379), t97206, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t97207 = lit7_48666; !truthy(t97207) ? t97207 : Value(equal(ch2_48669, TX(17))); }))) {
{
(void)({ const Value t97208 = x_48656; ({ const Value t97209[] = {Value(((l_48673 + r_48674) / 2.0)), Value((e_48675 * 0.6))}; invoke(t97208, NM(187), SITE(63380), t97209, uint32_t(2)); }); });
(void)({ const Value t97210 = x_48656; ({ const Value t97211[] = {Value((r_48674 - (th2_48661 * 0.1))), Value((b_48672 + (th2_48661 / 2.0)))}; invoke(t97210, NM(186), SITE(63381), t97211, uint32_t(2)); }); });
}
}
(void)(p_48668 = (p_48668 + (w_48659 + g_48660)));
}
}
(void)({ const Value t97212 = x_48656; invoke(t97212, NM(184), SITE(63382), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_48655, NM(2603), SITE(63383)))) {
(void)({ Value t97214; t97214 = ({ const Value t97215 = _Pen_48571->v; const Value t97216 = get(t97215, NM(507), SITE(63384)); if (t97216.none()) goto L97213; ({ const Value t97217[] = {x_48656, ({ const Value t97218 = s2_48649->v; invoke(t97218, NM(611), SITE(63385), nullptr, uint32_t(0)); }), Value((p0_48665 + (({ Value t97220 = lengthOf(s2_48649->v, SITE(63386)); (num(t97220) - num(lengthOf(({ const Value t97219 = s2_48649->v; invoke(t97219, NM(2604), SITE(63387), nullptr, uint32_t(0)); }), SITE(63388)))); }) * (w_48659 + g_48660)))), Value(((-num(h4_48652)) / 2.0)), Value(((num(lengthOf(({ const Value t97221 = s2_48649->v; invoke(t97221, NM(611), SITE(63389), nullptr, uint32_t(0)); }), SITE(63390))) * (w_48659 + g_48660)) - g_48660)), h4_48652}; call(t97216, t97215, t97217, uint32_t(6)); }); }); L97213: t97214; });
}
(void)({ const Value t97222 = x_48656; invoke(t97222, NM(40), SITE(63391), nullptr, uint32_t(0)); });
return undefined;
}
// disc 4468
Value w6899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48735 = c[0]; Value py2_48736 = c[1]; Value r_48737 = c[2]; Value c2_48738 = c[3]; 
if (truthy(({ const Value t97305 = self; ({ const Value t97306[] = {px3_48735, py2_48736}; invoke(t97305, NM(1070), SITE(63444), t97306, uint32_t(2)); }); }))) {
return undefined;
}
Value x_48739 = get(self, NM(7), SITE(63445));
(void)({ const Value t97307 = c2_48738; set(x_48739, NM(27), t97307, SITE(63446)); t97307; });
(void)({ const Value t97308 = x_48739; invoke(t97308, NM(180), SITE(63447), nullptr, uint32_t(0)); });
(void)({ const Value t97309 = x_48739; ({ const Value t97310[] = {px3_48735, py2_48736, r_48737, Value(0.0), Value(G.TAU2_127)}; invoke(t97309, NM(196), SITE(63448), t97310, uint32_t(5)); }); });
(void)({ const Value t97311 = x_48739; invoke(t97311, NM(182), SITE(63449), nullptr, uint32_t(0)); });
return undefined;
}
// live 5561
Value w7014(const Call& c) { (void)c; Value self = c.self;    Value p_49323 = c[0]; Value S37_49324 = c[1]; Value D10_49325 = c[2]; Value v_49326 = c[3]; 
(void)({ const Value t98950 = TX(6105); set(get(p_49323, NM(7), SITE(64516)), NM(27), t98950, SITE(64517)); t98950; });
{ double i_49327 = 0.0;
for (; (i_49327 < 40.0); (i_49327 = (i_49327 + 1.0))) {
if (truthy(({ const Value t98952 = v_49326; ({ const Value t98953[] = {Value(({ double t98954 = ((i_49327 + 0.5) / 40.0); (t98954 * num(get(S37_49324, NM(251), SITE(64518)))); }))}; invoke(t98952, NM(225), SITE(64519), t98953, uint32_t(1)); }); }))) {
{
Value u_49328 = ({ const Value t98955 = self; ({ const Value t98956[] = {Value((i_49327 / 40.0))}; invoke(t98955, NM(664), SITE(64520), t98956, uint32_t(1)); }); });
(void)({ const Value t98957 = get(p_49323, NM(7), SITE(64521)); ({ const Value t98958[] = {({ const Value t98959 = self; ({ const Value t98960[] = {Value((i_49327 / 40.0))}; invoke(t98959, NM(114), SITE(64522), t98960, uint32_t(1)); }); }), add(Value(10.0), u_49328), Value(3.4), Value((36.0 - num(u_49328)))}; invoke(t98957, NM(46), SITE(64523), t98958, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t98961 = p_49323; ({ const Value t98962[] = {get(v_49326, NM(38), SITE(64524)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t98963 = v_49326; ({ const Value t98964[] = {TX(6105), TX(6106)}; invoke(t98963, NM(269), SITE(64525), t98964, uint32_t(2)); }); }), TX(6107), made(SHAPE(1166), {Value(20.0)})}; invoke(t98961, NM(2589), SITE(64526), t98962, uint32_t(7)); }); });
(void)({ const Value t98965 = p_49323; ({ const Value t98966[] = {get(v_49326, NM(1045), SITE(64527)), Value(4.0), Value((-32.0)), Value(24.0), TX(6105), TX(6107), made(SHAPE(1167), {Value(3.0), Value(50.0)})}; invoke(t98965, NM(2589), SITE(64528), t98966, uint32_t(7)); }); });
return undefined;
}
// live 6232
Value w7072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49628 = c[0]; Value S37_49629 = c[1]; Value D10_49630 = c[2]; Value v_49631 = c[3]; 
(void)({ const Value t99899 = p_49628; ({ const Value t99900[] = {get(v_49631, NM(1045), SITE(65116)), Value(78.0), Value(30.5), Value(13.0), TX(6277), ({ Obj* t99901 = object(2); copyInto(t99901, G.SANS_158); t99901->put(NM(2433), Value(37.0)); Value{t99901}; })}; invoke(t99899, NM(2582), SITE(65117), t99900, uint32_t(6)); }); });
(void)({ const Value t99902 = p_49628; ({ const Value t99903[] = {get(v_49631, NM(2590), SITE(65118)), Value(78.0), Value(48.0), Value(7.6), TX(6279), made(SHAPE(1166), {Value(30.0)})}; invoke(t99902, NM(39), SITE(65119), t99903, uint32_t(6)); }); });
(void)({ const Value t99904 = p_49628; ({ const Value t99905[] = {get(v_49631, NM(38), SITE(65120)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t99906 = v_49631; ({ const Value t99907[] = {TX(6277), TX(6281)}; invoke(t99906, NM(269), SITE(65121), t99907, uint32_t(2)); }); }), ({ Obj* t99908 = object(2); copyInto(t99908, G.SANS_158); t99908->put(NM(2433), Value(24.0)); Value{t99908}; })}; invoke(t99904, NM(2582), SITE(65122), t99905, uint32_t(6)); }); });
(void)({ const Value t99909 = p_49628; ({ const Value t99910[] = {Value(78.0), Value(0.0), ({ const Value t99911 = p_49628; ({ const Value t99912[] = {get(self, NM(561), SITE(65123)), Value(({ Value t99913 = get(v_49631, NM(1907), SITE(65124)); (num(t99913) * num(get(G.U_21, NM(164), SITE(65125)))); }))}; invoke(t99911, NM(1425), SITE(65126), t99912, uint32_t(2)); }); }), TX(5273), Value(61.0), Value(5.0), TX(5298), Value(10.0)}; invoke(t99909, NM(681), SITE(65127), t99910, uint32_t(8)); }); });
(void)({ const Value t99914 = p_49628; ({ const Value t99915[] = {Value(78.0), Value(0.0), Value(11.0), TX(5314)}; invoke(t99914, NM(262), SITE(65128), t99915, uint32_t(4)); }); });
(void)({ const Value t99916 = p_49628; ({ const Value t99917[] = {Value((-78.0)), Value(0.0), ({ const Value t99918 = p_49628; ({ const Value t99919[] = {S37_49629, get(v_49631, NM(0), SITE(65129))}; invoke(t99918, NM(1425), SITE(65130), t99919, uint32_t(2)); }); }), TX(5273), Value(61.0), Value(5.0), TX(5298), Value(10.0)}; invoke(t99916, NM(681), SITE(65131), t99917, uint32_t(8)); }); });
(void)({ const Value t99920 = p_49628; ({ const Value t99921[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(5314)}; invoke(t99920, NM(262), SITE(65132), t99921, uint32_t(4)); }); });
return undefined;
}
// function 7016
Value w7159(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value x_49977 = c.fn->held_()[0]; const Value quiet4_49986 = c.fn->held_()[1]; const Value none2_49988 = c.fn->held_()[2]; const Value D10_49978 = c.fn->held_()[3]; const Value S37_49979 = c.fn->held_()[4]; const Value t_49974 = c.fn->held_()[5]; const Value o_49975 = c.fn->held_()[6]; const double rpm_50005 = num(c.fn->held_()[7]); const bool on13_49991 = truthy(c.fn->held_()[8]); const Value L3_49990 = c.fn->held_()[9]; const Value v_50012 = c.fn->held_()[10]; const double first3_50000 = num(c.fn->held_()[11]); const Value last4_49999 = c.fn->held_()[12]; const Value said_50014 = c.fn->held_()[13]; const Value lit7_50013 = c.fn->held_()[14];  Value k_50036 = c[0]; Value i_50037 = c[1]; 
Value p_50038 = ({ const Value t101086[] = {x_49977, k_50036}; construct(G.Pen_139, t101086, uint32_t(2)); });
(void)({ const Value t101087 = get(self, NM(577), SITE(66123)); set(p_50038, NM(322), t101087, SITE(66124)); t101087; });
(void)({ const Value t101088 = quiet4_49986; set(p_50038, NM(2181), t101088, SITE(66125)); t101088; });
(void)({ const Value t101089 = none2_49988; set(p_50038, NM(1798), t101089, SITE(66126)); t101089; });
if (!truthy(i_50037)) {
(void)({ const Value t101090 = self; ({ const Value t101091[] = {p_50038, D10_49978, S37_49979, t_49974, o_49975, Value(rpm_50005), Value(on13_49991), Value((truthy(get(element(get(L3_49990, NM(2616), SITE(66129)), 0.0), NM(158), SITE(66130))) ? (num(get(element(get(L3_49990, NM(2616), SITE(66127)), 0.0), NM(158), SITE(66128))) / num(k_50036)) : 0.0))}; invoke(t101090, NM(1151), SITE(66131), t101091, uint32_t(8)); }); });
} else {
(void)({ const double t101092 = 0.0; set(v_50012, NM(2481), Value(t101092), SITE(66132)); t101092; });
}
(void)({ const bool t101093 = (first3_50000 < 0.5); set(p_50038, NM(352), Value(t101093), SITE(66133)); t101093; });
(void)({ const Value t101094 = (((less(last4_49999, Value(0.97), 0) && !truthy(get(D10_49978, NM(2033), SITE(66134)))) && !truthy(get(D10_49978, NM(2607), SITE(66135)))) ? Value(array()) : null); set(p_50038, NM(125), t101094, SITE(66136)); t101094; });
Value f3_50039 = element(get(L3_49990, NM(2616), SITE(66137)), i_50037);
if (truthy(said_50014)) {
{
(void)({ const double t101096 = (truthy(get(f3_50039, NM(158), SITE(66140))) ? (({ Value t101095 = get(f3_50039, NM(265), SITE(66138)); (num(t101095) - num(get(f3_50039, NM(7), SITE(66139)))); }) / num(k_50036)) : 0.0); set(said_50014, NM(7), Value(t101096), SITE(66141)); t101096; });
(void)({ const double t101098 = (truthy(get(f3_50039, NM(158), SITE(66144))) ? (({ Value t101097 = get(f3_50039, NM(160), SITE(66142)); (num(t101097) - num(get(f3_50039, NM(8), SITE(66143)))); }) / num(k_50036)) : 0.0); set(said_50014, NM(8), Value(t101098), SITE(66145)); t101098; });
(void)({ const double t101099 = (truthy(get(f3_50039, NM(158), SITE(66147))) ? (num(get(f3_50039, NM(158), SITE(66146))) / num(k_50036)) : 999.0); set(said_50014, NM(158), Value(t101099), SITE(66148)); t101099; });
}
}
(void)({ const Value t101100 = said_50014; set(p_50038, NM(547), t101100, SITE(66149)); t101100; });
(void)({ const Value t101101 = get(D10_49978, NM(942), SITE(66150)); ({ const Value t101102[] = {D10_49978, p_50038, S37_49979, self, v_50012}; invoke(t101101, NM(237), SITE(66151), t101102, uint32_t(5)); }); });
(void)({ const Value t101103 = null; set(p_50038, NM(547), t101103, SITE(66152)); t101103; });
(void)({ Value t101105; t101105 = ({ const Value t101106 = get(D10_49978, NM(387), SITE(66153)); if (t101106.none()) goto L101104; ({ const Value t101107[] = {D10_49978, p_50038, S37_49979, self}; invoke(t101106, NM(237), SITE(66154), t101107, uint32_t(4)); }); }); L101104: t101105; });
(void)({ const Value t101108 = get(p_50038, NM(125), SITE(66155)); put(lit7_50013, i_50037, t101108); t101108; });
(void)({ const Value t101109 = null; set(p_50038, NM(125), t101109, SITE(66156)); t101109; });
return undefined;
}
// function 7853
Value w7247(const Call& c) { (void)c;     Value c2_50433 = c[0]; 
return ({ Value t101818 = get(c2_50433, NM(7), SITE(66813)); add(t101818, f7245(c2_50433)); });
}
// function 7926
Value w7268(const Call& c) { (void)c;   const Value gone2_50500 = c.fn->held_()[0];  Value c2_50502 = c[0]; 
return Value((equal(get(c2_50502, NM(164), SITE(66982)), TX(5199)) && !equal(c2_50502, gone2_50500)));
}
// nearOf 8936
Value w7401(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51061 = c[0]; 
return Value(({ double t103449 = ({ double t103448 = G.OURS_265; (t103448 - G.HALF_266); }); (t103449 - num(get(q2_51061, NM(1344), SITE(68340)))); }));
}
// smear 9272
Value w7428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_51178 = c[0]; 
return Value((truthy(({ const Value t103774 = get(self, NM(132), SITE(68597)); !truthy(t103774) ? t103774 : ({ const Value t103773[] = {TX(6550)}; call(G.lively_303, undefined, t103773, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(188), SITE(68596)))) * 0.02) * num(k_51178)) : 0.0));
}
// draw 13179
Value w7684(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52523 = c[0]; Value r_52524 = c[1]; Value s2_52525 = c[2]; 
Value q2_52526 = (less(({ const Value t106386[] = {Value(1.0)}; call(r_52524, undefined, t106386, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_550 : G.SAND_547);
(void)({ const Value t106387 = P15_52523; ({ const Value t106388[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_52526}; invoke(t106387, NM(113), SITE(70429), t106388, uint32_t(5)); }); });
(void)({ const Value t106389 = P15_52523; ({ const Value t106390[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t106391 = P15_52523; ({ const Value t106392[] = {G.TILE2_554}; invoke(t106391, NM(279), SITE(70430), t106392, uint32_t(1)); }); })}; invoke(t106389, NM(275), SITE(70431), t106390, uint32_t(2)); }); });
(void)({ const Value t106393[] = {P15_52523, ({ const Value t106394 = global(NM(175), SITE(70432)); ({ const Value t106395[] = {made(SHAPE(12), {Value(4.0)}), Value(function(w7685, "", 2, {}, 2))}; invoke(t106394, NM(131), SITE(70433), t106395, uint32_t(2)); }); }), G.DARK2_563}; call(G.gothic_562, undefined, t106393, uint32_t(3)); });
(void)({ const Value t106396[] = {P15_52523, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_52525, Value(0.3)}; call(G.win_557, undefined, t106396, uint32_t(9)); });
(void)({ const Value t106397 = P15_52523; ({ const Value t106398[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_52526}; invoke(t106397, NM(275), SITE(70434), t106398, uint32_t(2)); }); });
(void)({ const Value t106399 = P15_52523; ({ const Value t106400[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t106401 = P15_52523; ({ const Value t106402[] = {G.TILE2_554}; invoke(t106401, NM(279), SITE(70435), t106402, uint32_t(1)); }); })}; invoke(t106399, NM(275), SITE(70436), t106400, uint32_t(2)); }); });
(void)({ const Value t106403 = P15_52523; ({ const Value t106404[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t106403, NM(113), SITE(70437), t106404, uint32_t(5)); }); });
(void)({ const Value t106405 = P15_52523; ({ const Value t106406[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t106405, NM(113), SITE(70438), t106406, uint32_t(5)); }); });
(void)({ const Value t106407[] = {P15_52523, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_553, Value(0.3)}; call(G.tri_556, undefined, t106407, uint32_t(7)); });
(void)({ const Value t106408[] = {P15_52523, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross_558, undefined, t106408, uint32_t(4)); });
return undefined;
}
// dep 13702
double f7740(Value e_52834) { 
return (1.0 - (1.0 / (1.0 + (num(e_52834) * 0.34))));
}
// function 14035
Value w7792(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t107500 = ({ const Value t107498 = G.FLYING_626; ({ const Value t107499[] = {Value(7.2)}; invoke(t107498, NM(203), SITE(71179), t107499, uint32_t(1)); }); }); add(t107500, get(G.FLYING_626, NM(153), SITE(71180))); });
}
// farm 14806
Value w7874(const Call& c) { Globals& G = *now_; (void)c;     Value K_53381 = c[0]; Value i_53382 = c[1]; Value T5_53383 = c[2]; 
const Value t108562 = T5_53383; needObject(t108562); Value m3_53384 = get(t108562, NM(265), SITE(71820)); Value r_53385 = get(t108562, NM(158), SITE(71821));
(void)({ Value t108564 = get(T5_53383, NM(114), SITE(71822)); Value t108565 = add(get(T5_53383, NM(8), SITE(71823)), Value(1.0)); f250(K_53381, t108564, t108565, m3_53384, made(SHAPE(1308), {Value((14.0 + (4.0 * num(({ const Value t108563[] = {Value(1.0)}; call(r_53385, undefined, t108563, uint32_t(1)); }))))), Value(2.0), get(i_53382, NM(137), SITE(71824)), Value(true), get(T5_53383, NM(270), SITE(71825)), get(T5_53383, NM(49), SITE(71826))})); });
(void)({ const Value t108566[] = {K_53381, ({ Value t108567 = get(T5_53383, NM(114), SITE(71827)); add(t108567, Value((24.0 * num(m3_53384)))); }), add(get(T5_53383, NM(8), SITE(71828)), Value(1.0)), Value((num(m3_53384) * 1.5)), add(get(i_53382, NM(137), SITE(71829)), Value(1.0)), get(T5_53383, NM(270), SITE(71830))}; call(G.hut_688, undefined, t108566, uint32_t(6)); });
if (less(({ const Value t108568[] = {Value(2.0)}; call(r_53385, undefined, t108568, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t108569 = K_53381; needObject(t108569); Value c2_53386 = get(t108569, NM(160), SITE(71831));
(void)({ const Value t108572 = ({ const Value t108570 = T5_53383; ({ const Value t108571[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t108570, NM(270), SITE(71832), t108571, uint32_t(1)); }); }); set(c2_53386, NM(27), t108572, SITE(71833)); t108572; });
(void)({ const Value t108573 = get(T5_53383, NM(49), SITE(71834)); set(c2_53386, NM(179), t108573, SITE(71835)); t108573; });
(void)({ const Value t108574 = c2_53386; invoke(t108574, NM(180), SITE(71836), nullptr, uint32_t(0)); });
(void)({ const Value t108575 = c2_53386; ({ const Value t108576[] = {Value(({ Value t108577 = get(T5_53383, NM(114), SITE(71837)); (num(t108577) - (6.0 * num(m3_53384))); })), Value(({ Value t108578 = get(T5_53383, NM(8), SITE(71838)); (num(t108578) - (9.0 * num(m3_53384))); })), Value((3.6 * num(m3_53384))), Value((9.4 * num(m3_53384)))}; invoke(t108575, NM(245), SITE(71839), t108576, uint32_t(4)); }); });
(void)({ const Value t108579 = c2_53386; ({ const Value t108580[] = {Value(({ Value t108581 = get(T5_53383, NM(114), SITE(71840)); (num(t108581) - (4.2 * num(m3_53384))); })), Value(({ Value t108582 = get(T5_53383, NM(8), SITE(71841)); (num(t108582) - (9.0 * num(m3_53384))); })), Value((1.8 * num(m3_53384))), Value(M_PI), Value(0.0)}; invoke(t108579, NM(196), SITE(71842), t108580, uint32_t(5)); }); });
(void)({ const Value t108583 = c2_53386; invoke(t108583, NM(182), SITE(71843), nullptr, uint32_t(0)); });
(void)({ const Value t108584 = c2_53386; invoke(t108584, NM(184), SITE(71844), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// H6 14898
Value f7884(Value X_53458, Value i_53441, Value K_53440, Value z_53448, Value deck4_53454) { Globals& G = *now_; 
double q2_53459 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_53458) - num(get(i_53441, NM(78), SITE(72061))))) - 75.0)) / 150.0)));
return ({ const Value t108868[] = {add(({ const Value t108869 = get(K_53440, NM(79), SITE(72062)); ({ const Value t108870[] = {X_53458, z_53448}; invoke(t108869, NM(54), SITE(72063), t108870, uint32_t(2)); }); }), Value(1.0)), deck4_53454, Value(((q2_53459 * q2_53459) * (3.0 - (2.0 * q2_53459))))}; call(G.mix3_257, undefined, t108868, uint32_t(3)); });
}
// river2 16503
Value w7979(const Call& c) { (void)c;     Value K_54120 = c[0]; 
return ({ const Value t110946 = get(({ Value t110944 = get(K_54120, NM(400), SITE(73603)); element(t110944, get(K_54120, NM(401), SITE(73604))); }), NM(448), SITE(73605)); truthy(t110946) ? t110946 : get(({ Value t110945 = get(K_54120, NM(400), SITE(73606)); element(t110945, get(K_54120, NM(403), SITE(73607))); }), NM(448), SITE(73608)); });
}
// port 17778
Value w8074(const Call& c) { Globals& G = *now_; (void)c;     Value X_54892 = c[0]; Value z_54893 = c[1]; Value base10_54894 = c[2]; Value k_54895 = c[3]; Value sd_54896 = c[4]; Value w_54897 = c[5]; 
Value V5_54898 = get(G.LEVEL2_723, NM(417), SITE(74998)); Value B13_54899 = ({ const Value t113303[] = {w_54897, X_54892}; call(G.far2_543, undefined, t113303, uint32_t(2)); }); Value q2_54900 = ({ const Value t113304[] = {sd_54896, add(Value(1440.0), k_54895), Value((num(X_54892) / ((num(z_54893) * 0.22) + 90.0)))}; call(G.noise_261, undefined, t113304, uint32_t(3)); });
if (less(z_54893, Value(62.0), 0)) {
return Value((num(base10_54894) - 0.8));
}
if (less(z_54893, Value(80.0), 0)) {
return Value(({ Value t113305 = add(V5_54898, Value(2.6)); Jmax(num(t113305), (num(base10_54894) - 5.0)); }));
}
if (((less(z_54893, Value(262.0), 0) && less(z_54893, B13_54899, 0)) || (less(z_54893, Value(300.0), 0) && less(B13_54899, Value(262.0), 1)))) {
return Value((num(V5_54898) - 4.0));
}
if (less(z_54893, Value(1000.0), 0)) {
return ({ Value t113306 = add(V5_54898, Value(5.6)); add(t113306, Value((0.5 * num(q2_54900)))); });
}
return ({ Value t113310 = ({ Value t113309 = add(V5_54898, Value(8.0)); add(t113309, Value(({ double t113308 = (less(z_54893, Value(3000.0), 1) ? 26.0 : 9.0); (t113308 * num(add(Value(0.5), ({ const Value t113307[] = {sd_54896, add(Value(1441.0), k_54895), Value((num(X_54892) / ((num(z_54893) * 0.8) + 300.0)))}; call(G.noise_261, undefined, t113307, uint32_t(3)); })))); }))); }); add(t113310, Value((2.0 * num(q2_54900)))); });
}
// slab 18016
Value w8092(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55072 = c[0]; Value r_55073 = c[1]; Value s2_55074 = c[2]; 
{ double e_55075 = 0.0;
for (; ({ double t113686 = e_55075; (t113686 < (1.0 + double(i32((num(({ const Value t113685[] = {Value(2.0)}; call(r_55073, undefined, t113685, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_55075 = (e_55075 + 1.0))) {
{
double a2_55076 = ((-22.0) + (e_55075 * 24.0)); double f3_55077 = (6.0 + double(i32((num(({ const Value t113687[] = {s2_55074, Value(e_55075)}; call(G.hash_260, undefined, t113687, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_55078 = (16.0 + (5.0 * num(({ const Value t113688[] = {s2_55074, Value(e_55075), Value(1.0)}; call(G.hash_260, undefined, t113688, uint32_t(3)); }))));
(void)({ const Value t113689 = P15_55072; ({ const Value t113690[] = {Value(a2_55076), Value((-1.0)), Value(w_55078), Value(((f3_55077 * 2.9) + 2.0)), ({ Value t113692 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t113692, double(i32((num(({ const Value t113691[] = {s2_55074, Value(e_55075), Value(2.0)}; call(G.hash_260, undefined, t113691, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t113689, NM(113), SITE(75231), t113690, uint32_t(5)); }); });
(void)({ const Value t113693 = P15_55072; ({ const Value t113694[] = {Value((a2_55076 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_55078 / 3.4)) | i32(0.0)))), Value(f3_55077), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_55074, Value((e_55075 * 3.0)))}; invoke(t113693, NM(284), SITE(75232), t113694, uint32_t(9)); }); });
(void)({ const Value t113695 = P15_55072; ({ const Value t113696[] = {Value((a2_55076 + (w_55078 * 0.4))), Value(((f3_55077 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t113695, NM(113), SITE(75233), t113696, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 18141
Value w8119(const Call& c) { (void)c;     Value R5_55194 = c[0]; 
return Value((truthy(get(R5_55194, NM(402), SITE(75393))) ? 1.0 : 0.0));
}
// function 20310
Value w8268(const Call& c) { (void)c;     Value p_55911 = c[0]; 
return add(({ const Value t115646 = ({ const Value t115644 = Value((std::floor((num(p_55911) * 100.0)) / 100.0)); ({ const Value t115645[] = {Value(2.0)}; invoke(t115644, NM(195), SITE(76456), t115645, uint32_t(1)); }); }); ({ const Value t115647[] = {TX(2873), TX(1)}; invoke(t115646, NM(1573), SITE(76457), t115647, uint32_t(2)); }); }), TX(14));
}
// two2 21117
Value w8290(const Call& c) { (void)c;     Value o_55986 = c[0]; 
return Value((truthy(get(o_55986, NM(1433), SITE(76486))) ? (((equal(get(o_55986, NM(164), SITE(76479)), Value(12.0)) || equal(get(o_55986, NM(164), SITE(76480)), Value(13.0))) || equal(get(o_55986, NM(164), SITE(76481)), Value(14.0))) || equal(get(o_55986, NM(164), SITE(76482)), Value(20.0))) : ((equal(get(o_55986, NM(164), SITE(76483)), TX(336)) || equal(get(o_55986, NM(164), SITE(76484)), TX(1492))) || equal(get(o_55986, NM(164), SITE(76485)), TX(2048)))));
}
// function 21312
Value w8313(const Call& c) { (void)c;   const double k_56069 = num(c.fn->held_()[0]);  Value v_56070 = c[0]; 
return Value((num(v_56070) * k_56069));
}
// ours 30286
Value w8644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_57326 = c[0]; 
Value T5_57327 = get(self, NM(562), SITE(78946)); Value H6_57328 = get(T5_57327, NM(681), SITE(78947));
if (truthy(get(H6_57328, NM(132), SITE(78948)))) {
{
Value a2_57329 = get(H6_57328, NM(1471), SITE(78949));
return Value(({ double t118796 = (-G.LANE3_1128); (t118796 * num(element(a2_57329, ({ double t118795 = (num(lengthOf(a2_57329, SITE(78950))) - 1.0); Jmin(t118795, Jmax(0.0, Jround((num(t_57326) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t118797[] = {get(T5_57327, NM(496), SITE(78951)), ({ Value t118799 = get(T5_57327, NM(581), SITE(78952)); add(t118799, ({ const Value t118798[] = {Value((num(get(T5_57327, NM(1500), SITE(78953))) * num(t_57326))), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t118798, uint32_t(3)); })); })}; call(G.oursAt_273, undefined, t118797, uint32_t(2)); }))));
}
// isMassif 32774
Value w8828(const Call& c) { (void)c;     Value land2_58547 = c[0]; Value z_58548 = c[1]; 
return ({ Value t122539; t122539 = element(({ const Value t122540 = get(land2_58547, NM(774), SITE(83098)); if (t122540.none()) goto L122538; get(t122540, NM(775), SITE(83099)); }), z_58548); L122538: t122539; });
}
// pray 33260
Value w8945(const Call& c) { Globals& G = *now_; (void)c;     Value t_58703 = c[0]; 
return made(SHAPE(1481), {Value(0.3), Value((0.9 * num(({ const Value t122799[] = {t_58703, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_1203, undefined, t122799, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// joint 33284
Value w8961(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58721 = c[0]; Value b_58722 = c[1]; Value p_58723 = c[2]; Value q2_58724 = c[3]; Value s2_58725 = c[4]; 
double dx_58726 = ({ Value t122812 = element(b_58722, 0.0); (num(t122812) - num(element(a2_58721, 0.0))); }); double dy_58727 = ({ Value t122813 = element(b_58722, 1.0); (num(t122813) - num(element(a2_58721, 1.0))); }); Value d_58728 = ({ const Value t122815 = ({ const Value t122814[] = {Value(dx_58726), Value(dy_58727)}; call(G.hypot2_1198, undefined, t122814, uint32_t(2)); }); truthy(t122815) ? t122815 : Value(0.000001); });
double top3_58729 = (num(add(p_58723, q2_58724)) * 0.999);
if (less(d_58728, Value(top3_58729), 1)) {
{
(void)(dx_58726 = ({ double t122816 = dx_58726; (t122816 * (top3_58729 / num(d_58728))); }));
(void)(dy_58727 = ({ double t122817 = dy_58727; (t122817 * (top3_58729 / num(d_58728))); }));
(void)(d_58728 = Value(top3_58729));
(void)(b_58722 = listed({({ Value t122818 = element(a2_58721, 0.0); add(t122818, Value(dx_58726)); }), ({ Value t122819 = element(a2_58721, 1.0); add(t122819, Value(dy_58727)); })}));
}
}
double u_58730 = ({ double t122823 = ({ double t122822 = ({ double t122820 = (num(p_58723) * num(p_58723)); (t122820 - (num(q2_58724) * num(q2_58724))); }); (t122822 + ({ Value t122821 = d_58728; (num(t122821) * num(d_58728)); })); }); (t122823 / (2.0 * num(d_58728))); }); Value v_58731 = ({ const Value t122824[] = {({ const Value t122825[] = {Value(0.0), Value(((num(p_58723) * num(p_58723)) - (u_58730 * u_58730)))}; call(G.max2_1195, undefined, t122825, uint32_t(2)); })}; call(G.sqrt2_1199, undefined, t122824, uint32_t(1)); });
return listed({listed({Value(({ Value t122829 = ({ Value t122827 = element(a2_58721, 0.0); add(t122827, Value((({ double t122826 = dx_58726; (t122826 / num(d_58728)); }) * u_58730))); }); (num(t122829) - ((({ double t122828 = dy_58727; (t122828 / num(d_58728)); }) * num(v_58731)) * num(s2_58725))); })), ({ Value t122833 = ({ Value t122831 = element(a2_58721, 1.0); add(t122831, Value((({ double t122830 = dy_58727; (t122830 / num(d_58728)); }) * u_58730))); }); add(t122833, Value(((({ double t122832 = dx_58726; (t122832 / num(d_58728)); }) * num(v_58731)) * num(s2_58725)))); })}), b_58722});
}
// grow3 37389
Value f9040(Value v2_59076, double r_59077, bool on13_59078) { 
return ({ const Value t123414 = v2_59076; ({ const Value t123415[] = {Value(function(w9041, "", 2, {Value(r_59077), v2_59076, Value(on13_59078)}, 2))}; invoke(t123414, NM(16), SITE(83445), t123415, uint32_t(1)); }); });
}
// open 37465
Value w9053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59150 = c[0]; Value side7_59151 = c[1]; 
for (Walk t123569(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t123569.next();) { Value d_59152 = t123569.now();
if (truthy(({ const Value t123570 = self; ({ const Value t123571[] = {Value(std::floor(({ Value t123572 = add(X_59150, d_59152); (num(t123572) / G.STEP3_1321); }))), side7_59151}; invoke(t123570, NM(132), SITE(83558), t123571, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t123573 = self; ({ const Value t123574[] = {X_59150, side7_59151, Value(10.0)}; invoke(t123573, NM(410), SITE(83559), t123574, uint32_t(3)); }); })) || equal(({ const Value t123575 = self; ({ const Value t123576[] = {X_59150, side7_59151, Value(10.0)}; invoke(t123575, NM(410), SITE(83560), t123576, uint32_t(3)); }); }), TX(61))));
}
// inLane 37611
Value w9081(const Call& c) { Globals& G = *now_; (void)c;     Value du_59237 = c[0]; Value yaw_59238 = c[1]; 
return Value((less(({ const Value t123758[] = {du_59237}; call(G.abs4_1340, undefined, t123758, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t123759[] = {yaw_59238}; call(G.abs4_1340, undefined, t123759, uint32_t(1)); }), Value(0.06), 0)));
}
// most2 37959
double f9126(bool wide4_59372, Value S37_59368) { 
return (f9127(S37_59368) ? 1.0 : (wide4_59372 ? 3.0 : 2.0));
}
// function 37960
Value w9129(const Call& c) { (void)c;   const Value k_59371 = c.fn->held_()[0];  Value a2_59376 = c[0]; 
return Value((!equal(a2_59376, k_59371) && !truthy(get(a2_59376, NM(1070), SITE(84041)))));
}
// part2 38484
Value f9152(double a2_59509, double b_59510, double y02_59511, double y12_59512, Value c2_59513, Value B13_59481, Value x_59503, double w_59497, Value P15_59483, double t_59498, Value n3_59505) { 
return ({ const Value t124640 = B13_59481; ({ const Value t124641[] = {listed({listed({add(x_59503, Value((w_59497 * a2_59509))), Value((y02_59511 + f9151(a2_59509, t_59498, n3_59505)))}), listed({add(x_59503, Value((w_59497 * b_59510))), Value((y02_59511 + f9151(b_59510, t_59498, n3_59505)))}), listed({add(x_59503, Value((w_59497 * b_59510))), Value((y12_59512 + f9151(b_59510, t_59498, n3_59505)))}), listed({add(x_59503, Value((w_59497 * a2_59509))), Value((y12_59512 + f9151(a2_59509, t_59498, n3_59505)))})}), ({ const Value t124642[] = {c2_59513}; call(P15_59483, undefined, t124642, uint32_t(1)); }), Value(false)}; invoke(t124640, NM(307), SITE(84318), t124641, uint32_t(3)); }); });
}
// function 39351
Value w9225(const Call& c) { (void)c;   const Value i_59839 = c.fn->held_()[0];  Value g2_59850 = c[0]; 
return Value((equal(get(g2_59850, NM(549), SITE(84978)), TX(1439)) && (std::fabs(({ Value t125740 = get(g2_59850, NM(78), SITE(84979)); (num(t125740) - num(get(i_59839, NM(78), SITE(84980)))); })) < 60.0)));
}
// function 44167
static Sleeper g9325(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60187 = c[0]; 
Value a2_60188 = ({ const Value t127088 = S37_60187; ({ const Value t127089[] = {TX(1008)}; invoke(t127088, NM(1064), SITE(86166), t127089, uint32_t(1)); }); }); Value x_60189 = get(S37_60187, NM(7), SITE(86167));
(void)({ const Value t127090 = TX(68); set(a2_60188, NM(58), t127090, SITE(86168)); t127090; });
(void)({ const Value t127091 = TX(1060); set(a2_60188, NM(487), t127091, SITE(86169)); t127091; });
(void)(co_await Each{({ const Value t127092 = a2_60188; ({ const Value t127093[] = {x_60189, get(S37_60187, NM(139), SITE(86170))}; invoke(t127092, NM(1062), SITE(86171), t127093, uint32_t(2)); }); })});
{ double i_60190 = 0.0;
for (; ({ double t127097 = i_60190; less(Value(t127097), ({ const Value t127095 = S37_60187; ({ const Value t127096[] = {Value(3.0), Value(8.0)}; invoke(t127095, NM(146), SITE(86172), t127096, uint32_t(2)); }); }), 0); }); (i_60190 = (i_60190 + 1.0))) {
{
(void)({ const bool t127098 = true; set(a2_60188, NM(673), Value(t127098), SITE(86173)); t127098; });
(void)(co_await Each{({ const Value t127099 = a2_60188; ({ const Value t127100[] = {add(x_60189, ({ const Value t127101 = S37_60187; ({ const Value t127102[] = {Value((-1.8)), Value(1.8)}; invoke(t127101, NM(146), SITE(86174), t127102, uint32_t(2)); }); })), get(S37_60187, NM(139), SITE(86175)), made(SHAPE(251), {Value(0.7), Value(true)})}; invoke(t127099, NM(1062), SITE(86176), t127100, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127103 = a2_60188; ({ const Value t127104[] = {({ const Value t127105 = S37_60187; ({ const Value t127106[] = {TX(1060), TX(1060), TX(67)}; invoke(t127105, NM(1063), SITE(86177), t127106, uint32_t(3)); }); }), ({ const Value t127107 = S37_60187; ({ const Value t127108[] = {Value(2.0), Value(6.0)}; invoke(t127107, NM(146), SITE(86178), t127108, uint32_t(2)); }); })}; invoke(t127103, NM(1066), SITE(86179), t127104, uint32_t(2)); }); })});
if (truthy(({ const Value t127109 = S37_60187; ({ const Value t127110[] = {Value(0.15)}; invoke(t127109, NM(254), SITE(86180), t127110, uint32_t(1)); }); }))) {
{
(void)({ const Value t127111 = a2_60188; ({ const Value t127112[] = {(truthy(get(a2_60188, NM(85), SITE(86181))) ? TX(1366) : TX(1057)), Value((-20.0))}; invoke(t127111, NM(1108), SITE(86182), t127112, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t127113 = S37_60187; ({ const Value t127114[] = {Value(0.3)}; invoke(t127113, NM(254), SITE(86183), t127114, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t127115 = a2_60188; ({ const Value t127116[] = {TX(1256), Value(4.0)}; invoke(t127115, NM(1066), SITE(86184), t127116, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127117 = a2_60188; ({ const Value t127118[] = {TX(1259), Value(2.0)}; invoke(t127117, NM(1066), SITE(86185), t127118, uint32_t(2)); }); })});
}
}
(void)({ const Value t127119 = ({ 0.0; undefined; }); set(a2_60188, NM(58), t127119, SITE(86186)); t127119; });
(void)({ const double t127120 = 0.0; set(a2_60188, NM(487), Value(t127120), SITE(86187)); t127120; });
(void)(co_await Each{({ const Value t127121 = a2_60188; invoke(t127121, NM(581), SITE(86188), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9325(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9325(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44631
Value w9356(const Call& c) { (void)c;   const Value S37_60291 = c.fn->held_()[0];  Value a2_60293 = c[0]; Value i_60294 = c[1]; 
return ({ const Value t127992 = a2_60293; ({ const Value t127993[] = {Value(({ double t127994 = (num(get(S37_60291, NM(7), SITE(86815))) - 0.8); (t127994 + (num(i_60294) * 1.6)); })), get(S37_60291, NM(139), SITE(86816))}; invoke(t127992, NM(1062), SITE(86817), t127993, uint32_t(2)); }); });
}
// function 45078
Value w9407(const Call& c) { (void)c;     Value a2_60432 = c[0]; 
return Value(({ const double t128943 = 1.0; set(a2_60432, NM(145), Value(t128943), SITE(87470)); t128943; }));
}
// oval 46990
Value w9599(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_61037 = c.fn->held_()[0]; const Value X_61039 = c.fn->held_()[1]; const Value Y_61040 = c.fn->held_()[2]; const Value m3_61035 = c.fn->held_()[3]; const Value x_61033 = c.fn->held_()[4]; const Value d_61038 = c.fn->held_()[5]; const Value y_61034 = c.fn->held_()[6];  Value u_61066 = c[0]; Value v_61067 = c[1]; Value w_61068 = c[2]; Value h4_61069 = c[3]; Value col_61070 = c[4]; 
(void)({ const Value t130871 = c2_61037; invoke(t130871, NM(180), SITE(89197), nullptr, uint32_t(0)); });
(void)({ const Value t130872 = c2_61037; ({ const Value t130873[] = {f9591(u_61066, x_61033, m3_61035, d_61038), Value(f9592(v_61067, y_61034, m3_61035)), Value((num(w_61068) * num(m3_61035))), Value((num(h4_61069) * num(m3_61035))), Value(0.0), Value(0.0), Value(G.TAU20_1535)}; invoke(t130872, NM(181), SITE(89198), t130873, uint32_t(7)); }); });
(void)({ const Value t130874 = col_61070; set(c2_61037, NM(27), t130874, SITE(89199)); t130874; });
(void)({ const Value t130875 = c2_61037; invoke(t130875, NM(182), SITE(89200), nullptr, uint32_t(0)); });
return undefined;
}
// basin 47148
Value w9629(const Call& c) { Globals& G = *now_; (void)c;     Value K_61313 = c[0]; Value a2_61314 = c[1]; Value x_61315 = c[2]; Value y_61316 = c[3]; Value m3_61317 = c[4]; Value t_61318 = c[5]; Value line9_61319 = c[6]; 
return ({ const Value t131152 = ({ const Value t131151[] = {K_61313, a2_61314, x_61315, y_61316, m3_61317, line9_61319}; call(G.pen2_1554, undefined, t131151, uint32_t(6)); }); ({ const Value t131153[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t131154[] = {TX(1572)}; call(t_61318, undefined, t131154, uint32_t(1)); })}; invoke(t131152, NM(307), SITE(89314), t131153, uint32_t(2)); }); });
}
// step 48616
Value w9704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t132337 = c[0]; needObject(t132337); Value s2_61794 = get(t132337, NM(78), SITE(90150)); Value v_61795 = get(t132337, NM(188), SITE(90151)); Value time_61796 = get(t132337, NM(154), SITE(90152)); Value t132338 = get(t132337, NM(59), SITE(90153)); if (t132338.undef()) t132338 = Value(4.6); Value len2_61797 = t132338; Value t132339 = get(t132337, NM(224), SITE(90154)); if (t132339.undef()) t132339 = Value(0.0); Value dark5_61798 = t132339; Value here3_61799 = get(t132337, NM(151), SITE(90155)); Value doy_61800 = get(t132337, NM(359), SITE(90156)); Value t132340 = get(t132337, NM(1431), SITE(90157)); if (t132340.undef()) t132340 = Value(array()); Value cars6_61801 = t132340; Value t132341 = get(t132337, NM(1371), SITE(90158)); if (t132341.undef()) t132341 = Value((-99.0)); Value alarm_61802 = t132341; Value t132342 = get(t132337, NM(511), SITE(90159)); if (t132342.undef()) t132342 = Value(false); Value over23_61803 = t132342; 
(void)({ const Value t132343 = over23_61803; set(self, NM(511), t132343, SITE(90160)); t132343; });
Value dt_61804 = (looseEqual(get(self, NM(153), SITE(90162)), null) ? Value(0.0) : ({ const Value t132344[] = {Value((num(time_61796) - num(get(self, NM(153), SITE(90161))))), Value(0.0), Value(0.25)}; call(G.clamp4_256, undefined, t132344, uint32_t(3)); })); bool jump_61805 = (looseEqual(get(self, NM(153), SITE(90163)), null) || (std::fabs((num(s2_61794) - num(get(self, NM(78), SITE(90164))))) > 400.0));
(void)({ const Value t132345 = time_61796; set(self, NM(153), t132345, SITE(90165)); t132345; });
(void)({ const Value t132346 = s2_61794; set(self, NM(78), t132346, SITE(90166)); t132346; });
(void)({ const Value t132347 = v_61795; set(self, NM(188), t132347, SITE(90167)); t132347; });
(void)({ const Value t132348 = dark5_61798; set(self, NM(224), t132348, SITE(90168)); t132348; });
(void)({ const Value t132349 = here3_61799; set(self, NM(151), t132349, SITE(90169)); t132349; });
(void)({ const Value t132350 = doy_61800; set(self, NM(359), t132350, SITE(90170)); t132350; });
if (!truthy(get(get(get(self, NM(4), SITE(90171)), NM(79), SITE(90172)), NM(2803), SITE(90173)))) {
return undefined;
}
Value R5_61806 = get(self, NM(219), SITE(90174)); double a2_61807 = std::floor(({ double t132351 = (num(s2_61794) - 900.0); (t132351 / G.CELL6_1579); })); double b_61808 = std::floor(({ Value t132352 = add(s2_61794, R5_61806); (num(t132352) / G.CELL6_1579); }));
{ double n3_61809 = a2_61807;
for (; (n3_61809 <= b_61808); (n3_61809 = (n3_61809 + 1.0))) {
{
Value p_61810 = ({ const Value t132354 = self; ({ const Value t132355[] = {Value(n3_61809)}; invoke(t132354, NM(975), SITE(90175), t132355, uint32_t(1)); }); });
if (truthy(({ const Value t132361 = ({ const bool t132358 = !truthy(p_61810); t132358 ? Value(t132358) : ({ const Value t132356 = get(self, NM(942), SITE(90176)); ({ const Value t132357[] = {Value(n3_61809)}; invoke(t132356, NM(58), SITE(90177), t132357, uint32_t(1)); }); }); }); truthy(t132361) ? t132361 : ({ const Value t132359 = get(self, NM(1004), SITE(90178)); ({ const Value t132360[] = {Value(n3_61809)}; invoke(t132359, NM(58), SITE(90179), t132360, uint32_t(1)); }); }); }))) {
continue;
}
double d_61811 = (num(get(p_61810, NM(78), SITE(90180))) - num(s2_61794));
if ((less(Value(d_61811), R5_61806, 1) || ((d_61811 < (-60.0)) && !jump_61805))) {
continue;
}
if ((d_61811 < Jmin(400.0, (num(R5_61806) * 0.6)))) {
{
(void)({ const Value t132362 = get(self, NM(1004), SITE(90181)); ({ const Value t132363[] = {Value(n3_61809), Value(1.0)}; invoke(t132362, NM(200), SITE(90182), t132363, uint32_t(2)); }); });
continue;
}
}
Value g_61812 = ({ const Value t132364 = self; ({ const Value t132365[] = {p_61810}; invoke(t132364, NM(1224), SITE(90183), t132365, uint32_t(1)); }); });
if (truthy(g_61812)) {
(void)({ const Value t132366 = get(self, NM(942), SITE(90184)); ({ const Value t132367[] = {Value(n3_61809), g_61812}; invoke(t132366, NM(200), SITE(90185), t132367, uint32_t(2)); }); });
} else {
(void)({ const Value t132368 = get(self, NM(1004), SITE(90186)); ({ const Value t132369[] = {Value(n3_61809), Value(1.0)}; invoke(t132368, NM(200), SITE(90187), t132369, uint32_t(2)); }); });
}
}
} }
for (Walk t132370(({ const Value t132371 = get(self, NM(1004), SITE(90188)); invoke(t132371, NM(469), SITE(90189), nullptr, uint32_t(0)); })); t132370.next();) { Value n3_61813 = t132370.now();
if (({ double t132373 = std::fabs((({ Value t132372 = add(n3_61813, Value(0.5)); (num(t132372) * G.CELL6_1579); }) - num(s2_61794))); (t132373 > (G.CELL6_1579 * 1.5)); })) {
(void)({ const Value t132374 = get(self, NM(1004), SITE(90190)); ({ const Value t132375[] = {n3_61813}; invoke(t132374, NM(528), SITE(90191), t132375, uint32_t(1)); }); });
}
}
for (Walk t132376(get(self, NM(942), SITE(90192))); t132376.next();) { const Value t132377 = listOf(t132376.now()); Value n3_61814 = element(t132377, 0.0); Value g_61815 = element(t132377, 1.0);
{
if (({ double t132378 = std::fabs((num(get(g_61815, NM(78), SITE(90193))) - num(s2_61794))); less(Value(t132378), add(R5_61806, Value(900.0)), 1); })) {
{
(void)({ const Value t132379 = get(self, NM(942), SITE(90194)); ({ const Value t132380[] = {n3_61814}; invoke(t132379, NM(528), SITE(90195), t132380, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t132381 = self; ({ const Value t132382[] = {g_61815, dt_61804, s2_61794, v_61795, len2_61797, cars6_61801, Value(((num(time_61796) - num(alarm_61802)) < 4.0))}; invoke(t132381, NM(1485), SITE(90196), t132382, uint32_t(7)); }); });
}
}
return undefined;
}
// cost 48685
double f9708(Value z_61852, Value q2_61839, Value a2_61844, Value b_61845, Value K_61823, double T5_61850) { Globals& G = *now_; 
return ({ double t132509 = ({ double t132507 = ({ double t132504 = ({ double t132501 = std::fabs((num(z_61852) - num(get(q2_61839, NM(139), SITE(90324))))); (t132501 + (equal(z_61852, Value(G.MID_1584)) ? 1.2 : 0.0)); }); (t132504 + ((less(a2_61844, Value(2.4), 0) && (({ double t132503 = (num(z_61852) - G.OURS2_1580); (t132503 * ({ Value t132502 = get(q2_61839, NM(139), SITE(90325)); (num(t132502) - G.OURS2_1580); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t132507 + ((less(b_61845, Value(2.4), 0) && (({ double t132506 = (num(z_61852) - G.THEIRS2_1581); (t132506 * ({ Value t132505 = get(q2_61839, NM(139), SITE(90326)); (num(t132505) - G.THEIRS2_1581); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t132509 + (({ double t132508 = std::fabs((num(z_61852) - num(get(q2_61839, NM(139), SITE(90327))))); (t132508 > (num(get(K_61823, NM(362), SITE(90328))) * (T5_61850 - 0.15))); }) ? 9.0 : 0.0)); });
}
// pizza 49012
Value w9778(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_1802;
}
// function 49359
Value w9865(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_62019 = num(c.fn->held_()[0]); const Value on13_62045 = c.fn->held_()[1]; const Value w_62017 = c.fn->held_()[2]; const Value far7_62029 = c.fn->held_()[3]; const Value near13_62028 = c.fn->held_()[4]; const Value j_62015 = c.fn->held_()[5]; const Value line9_62026 = c.fn->held_()[6]; const double wide4_62137 = num(c.fn->held_()[7]); const Value free4_62027 = c.fn->held_()[8]; const Value N8_62020 = c.fn->held_()[9]; const Value out10_62016 = c.fn->held_()[10];  Value h4_62188 = c[0]; 
double X_62189 = (S03_62019 + ({ Value t133131 = ({ const Value t133130[] = {Value(0.0)}; call(h4_62188, undefined, t133130, uint32_t(1)); }); (num(t133131) * G.CELL7_1594); }));
if (!truthy(({ double t133132 = (X_62189 - 3.0); f9854(Value(t133132), Value((X_62189 + 3.0)), free4_62027, N8_62020); }))) {
return undefined;
}
Value Q6_62190 = ({ const Value t133133 = w_62017; ({ const Value t133134[] = {Value(X_62189)}; invoke(t133133, NM(147), SITE(90690), t133134, uint32_t(1)); }); }); double e_62191 = (less(get(Q6_62190, NM(535), SITE(90692)), Value(0.5), 1) ? ({ double t133135 = G.LANE_264; (t133135 * (num(get(Q6_62190, NM(146), SITE(90691))) - 0.5)); }) : f9841(Value(X_62189), w_62017)); Value p_62192 = Value(array());
double o_62193 = (less(({ const Value t133136[] = {Value(1.0)}; call(h4_62188, undefined, t133136, uint32_t(1)); }), Value(0.7), 0) ? (f9840(Value(X_62189), w_62017) + 0.05) : (G.LANE_264 * 0.5));
double end_62194 = (less(({ const Value t133140[] = {Value(2.0)}; call(h4_62188, undefined, t133140, uint32_t(1)); }), Value(0.5), 0) ? (e_62191 - 0.05) : ({ double t133139 = o_62193; (t133139 + ({ double t133138 = (e_62191 - o_62193); (t133138 * (0.35 + (0.5 * num(({ const Value t133137[] = {Value(3.0)}; call(h4_62188, undefined, t133137, uint32_t(1)); }))))); })); }));
{ double k_62195 = 0.0;
for (; ((k_62195 < 14.0) && (o_62193 < end_62194)); (k_62195 = (k_62195 + 1.0))) {
{
(void)({ const Value t133142 = p_62192; ({ const Value t133143[] = {listed({Value(X_62189), ({ const Value t133144[] = {Value(o_62193), Value((f9841(Value(X_62189), w_62017) - 0.05))}; call(G.min9_1601, undefined, t133144, uint32_t(2)); })})}; invoke(t133142, NM(2), SITE(90693), t133143, uint32_t(1)); }); });
(void)(X_62189 = ({ double t133150 = X_62189; (t133150 + ((num(({ const Value t133145 = self; ({ const Value t133146[] = {Value(200.0), Value(({ double t133147 = (num(j_62015) * 16.0); (t133147 + k_62195); })), ({ const Value t133148[] = {Value((num(({ const Value t133149[] = {Value(4.0)}; call(h4_62188, undefined, t133149, uint32_t(1)); })) * 999.0))}; call(G.floor4_1599, undefined, t133148, uint32_t(1)); })}; invoke(t133145, NM(203), SITE(90694), t133146, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_62193 = ({ double t133156 = o_62193; (t133156 + (0.45 + (0.6 * num(({ const Value t133151 = self; ({ const Value t133152[] = {Value(201.0), Value(({ double t133153 = (num(j_62015) * 16.0); (t133153 + k_62195); })), ({ const Value t133154[] = {Value((num(({ const Value t133155[] = {Value(4.0)}; call(h4_62188, undefined, t133155, uint32_t(1)); })) * 999.0))}; call(G.floor4_1599, undefined, t133154, uint32_t(1)); })}; invoke(t133151, NM(203), SITE(90695), t133152, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t133157 = p_62192; ({ const Value t133158[] = {listed({Value(X_62189), ({ const Value t133159[] = {Value(o_62193), Value(end_62194), Value((f9841(Value(X_62189), w_62017) - 0.05))}; call(G.min9_1601, undefined, t133159, uint32_t(3)); })})}; invoke(t133157, NM(2), SITE(90696), t133158, uint32_t(1)); }); });
(void)({ double t133161 = (wide4_62137 * (0.8 + (0.5 * num(({ const Value t133160[] = {Value(5.0)}; call(h4_62188, undefined, t133160, uint32_t(1)); }))))); f9838(p_62192, Value(t133161), Value(0.46), made(SHAPE(1572), {Value(1.0)}), out10_62016); });
return undefined;
}
// function 49392
Value w9868(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const double S03_62019 = num(c.fn->held_()[0]); const Value on13_62045 = c.fn->held_()[1]; const double dry6_62210 = num(c.fn->held_()[2]); const Value free4_62027 = c.fn->held_()[3]; const Value N8_62020 = c.fn->held_()[4]; const Value near13_62028 = c.fn->held_()[5]; const Value far7_62029 = c.fn->held_()[6]; const Value pit3_62034 = c.fn->held_()[7];  Value h4_62211 = c[0]; 
double X_62212 = (S03_62019 + ({ Value t133195 = ({ const Value t133194[] = {Value(0.0)}; call(h4_62211, undefined, t133194, uint32_t(1)); }); (num(t133195) * G.CELL7_1594); })); double l_62213 = (6.0 + (20.0 * Jpow(num(({ const Value t133196[] = {Value(1.0)}; call(h4_62211, undefined, t133196, uint32_t(1)); })), 1.4))); double side7_62214 = (less(({ const Value t133197[] = {Value(2.0)}; call(h4_62211, undefined, t133197, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t133200 = f9854(Value(X_62212), Value((X_62212 + l_62213)), free4_62027, N8_62020); !truthy(t133200) ? t133200 : Value(!truthy(({ const Value t133198 = self; ({ const Value t133199[] = {Value(X_62212), Value((X_62212 + l_62213)), Value(side7_62214)}; invoke(t133198, NM(111), SITE(90703), t133199, uint32_t(3)); }); }))); }))) {
(void)({ double t133203 = (0.4 + (0.9 * num(({ const Value t133201[] = {Value(3.0)}; call(h4_62211, undefined, t133201, uint32_t(1)); })))); f9852(4.0, X_62212, l_62213, t133203, side7_62214, h4_62211, made(SHAPE(1573), {Value((0.75 + ((0.25 * num(({ const Value t133202[] = {Value(5.0)}; call(h4_62211, undefined, t133202, uint32_t(1)); }))) * dry6_62210)))}), near13_62028, far7_62029, pit3_62034); });
}
return undefined;
}
// function 49553
Value w9899(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_62396 = c.fn->held_()[0]; const Value G17_62397 = c.fn->held_()[1];  Value v_62405 = c[0]; Value i_62406 = c[1]; 
return ({ const Value t133495[] = {Value((({ double t133497 = ({ double t133496 = (num(element(listed({Value(214.0), Value(196.0), Value(160.0)}), i_62406)) * 0.5); (t133496 + (num(element(S37_62396, i_62406)) * 0.2)); }); (t133497 + (num(element(G17_62397, i_62406)) * 0.3)); }) / num(v_62405))), Value(0.6), Value(1.65)}; call(G.clamp4_256, undefined, t133495, uint32_t(3)); });
}
// ground 52310
Value w10077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63541 = c[0]; Value X_63542 = c[1]; Value z_63543 = c[2]; 
return (less(z_63543, Value(52.0), 0) ? ({ const Value t135999 = get(self, NM(4), SITE(92509)); ({ const Value t136000[] = {X_63542}; invoke(t135999, NM(42), SITE(92510), t136000, uint32_t(1)); }); }) : ({ const Value t136001 = get(K_63541, NM(79), SITE(92511)); ({ const Value t136002[] = {X_63542, z_63543}; invoke(t136001, NM(54), SITE(92512), t136002, uint32_t(2)); }); }));
}
// pegboard 54684
Value w10269(const Call& c) { Globals& G = *now_; (void)c;     Value p_65053 = c[0]; Value t139437 = c[1]; if (t139437.undef()) t139437 = Value(object()); Value s2_65054 = t139437; 
(void)({ const Value t139438 = p_65053; ({ const Value t139439[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(7175)}; invoke(t139438, NM(158), SITE(95177), t139439, uint32_t(5)); }); });
if (less(get(p_65053, NM(164), SITE(95178)), Value(40.0), 1)) {
{ double a2_65055 = 0.06;
for (; (a2_65055 < 1.24); (void)(a2_65055 = (a2_65055 + 0.08))) {
{ double b_65056 = 0.06;
for (; (b_65056 < 0.76); (void)(b_65056 = (b_65056 + 0.08))) {
(void)({ const Value t139442 = p_65053; ({ const Value t139443[] = {Value(a2_65055), Value(b_65056), Value(0.012), Value(0.012), TX(7176), Value(0.0)}; invoke(t139442, NM(158), SITE(95179), t139443, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t139444 = G.SPAN_1797; ({ const Value t139445[] = {Value(function(w10270, "", 2, {s2_65054, p_65053}, 2))}; invoke(t139444, NM(21), SITE(95180), t139445, uint32_t(1)); }); });
(void)({ const Value t139446 = p_65053; ({ const Value t139447[] = {TX(7177), TX(7178), TX(1723), Value(0.02)}; invoke(t139446, NM(248), SITE(95181), t139447, uint32_t(4)); }); });
(void)({ const Value t139448 = p_65053; ({ const Value t139449[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD3_1767, Value(0.03)}; invoke(t139448, NM(204), SITE(95182), t139449, uint32_t(3)); }); });
(void)({ const Value t139450 = p_65053; ({ const Value t139451[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(4142), Value(0.035)}; invoke(t139450, NM(204), SITE(95183), t139451, uint32_t(3)); }); });
(void)({ const Value t139452 = p_65053; ({ const Value t139453[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL3_1765, Value(0.014)}; invoke(t139452, NM(204), SITE(95184), t139453, uint32_t(3)); }); });
(void)({ const Value t139454 = p_65053; ({ const Value t139455[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(4045), Value(0.035)}; invoke(t139454, NM(204), SITE(95185), t139455, uint32_t(3)); }); });
(void)({ const Value t139456 = p_65053; ({ const Value t139457[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL3_1765, Value(0.014)}; invoke(t139456, NM(204), SITE(95186), t139457, uint32_t(3)); }); });
(void)({ const Value t139458 = p_65053; ({ const Value t139459[] = {TX(7179), Value(0.0), G.BLACK5_1770, Value(0.02)}; invoke(t139458, NM(248), SITE(95187), t139459, uint32_t(4)); }); });
(void)({ const Value t139460 = p_65053; ({ const Value t139461[] = {TX(7180), Value(0.0), G.STEEL3_1765, Value(0.018)}; invoke(t139460, NM(248), SITE(95188), t139461, uint32_t(4)); }); });
return undefined;
}
// function 55197
Value w10341(const Call& c) { (void)c;   const Value G17_65259 = c.fn->held_()[0]; const Value j_65261 = c.fn->held_()[1]; const Value o_65262 = c.fn->held_()[2];  Value p2_65263 = c[0]; 
(void)({ const Value t140048 = p2_65263; ({ const Value t140049[] = {Value((num(get(G17_65259, NM(716), SITE(95512))) - 0.06)), add(Value((0.79 - num(get(G17_65259, NM(158), SITE(95513))))), j_65261), Value(function(w10342, "", 1, {o_65262}, 2))}; invoke(t140048, NM(458), SITE(95514), t140049, uint32_t(3)); }); });
(void)({ const Value t140050 = p2_65263; ({ const Value t140051[] = {Value(0.66), Value((1.45 - num(get(G17_65259, NM(158), SITE(95515))))), Value(function(w10343, "", 1, {o_65262}, 2))}; invoke(t140050, NM(458), SITE(95516), t140051, uint32_t(3)); }); });
return undefined;
}
// open 57790
Value w10486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65961 = c[0]; Value z_65962 = c[1]; 
Value seen2_65963 = ({ const Value t141423 = get(self, NM(360), SITE(96395)); ({ const Value t141424[] = {X_65961, z_65962}; invoke(t141423, NM(348), SITE(96396), t141424, uint32_t(2)); }); });
if (less(seen2_65963, Value(1.0), 0)) {
return seen2_65963;
}
(void)({ const Value t141425 = self; ({ const Value t141426[] = {X_65961, Value(1000000000.0), Value(0.0)}; invoke(t141425, NM(368), SITE(96397), t141426, uint32_t(3)); }); });
for (Walk t141427(get(self, NM(199), SITE(96398))); t141427.next();) { Value i_65964 = t141427.now();
if ((less(z_65962, ({ Value t141428 = get(i_65964, NM(139), SITE(96399)); add(t141428, Value((truthy(get(i_65964, NM(218), SITE(96400))) ? 25.0 : 0.0))); }), 0) && ({ double t141430 = std::fabs((num(X_65961) - num(get(i_65964, NM(78), SITE(96401))))); (t141430 < ({ double t141429 = (equal(get(i_65964, NM(116), SITE(96402)), TX(213)) ? 230.0 : 45.0); (t141429 + (num(z_65962) * 0.42)); })); }))) {
return Value((((equal(get(i_65964, NM(116), SITE(96404)), TX(213)) || equal(get(i_65964, NM(116), SITE(96405)), TX(7384))) || equal(get(i_65964, NM(116), SITE(96406)), TX(7385))) ? 0.12 : (truthy(get(i_65964, NM(218), SITE(96403))) ? 0.0 : 0.3)));
}
}
return Value(1.0);
}
// dodges 58278
Value w10541(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t142093 = G.fine__2026; !equal(t142093, ({ 0.0; undefined; })); })) {
return G.fine__2026;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return (G.fine__2026 = Value(true));
}
{ try {
Value e_66295 = ({ const Value t142095 = global(NM(5), SITE(96792)); ({ const Value t142096[] = {TX(19)}; invoke(t142095, NM(41), SITE(96793), t142096, uint32_t(1)); }); });
(void)({ const double t142098 = ({ const double t142097 = 512.0; set(e_66295, NM(42), Value(t142097), SITE(96794)); t142097; }); set(e_66295, NM(29), Value(t142098), SITE(96795)); t142098; });
Value x_66296 = ({ const Value t142099 = e_66295; ({ const Value t142100[] = {TX(20)}; invoke(t142099, NM(43), SITE(96796), t142100, uint32_t(1)); }); }); Value g_66297 = ({ const Value t142101 = x_66296; ({ const Value t142102[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t142101, NM(295), SITE(96797), t142102, uint32_t(4)); }); });
(void)({ const Value t142103 = g_66297; ({ const Value t142104[] = {Value(0.0), TX(386)}; invoke(t142103, NM(45), SITE(96798), t142104, uint32_t(2)); }); });
(void)({ const Value t142105 = g_66297; ({ const Value t142106[] = {Value(0.5), TX(386)}; invoke(t142105, NM(45), SITE(96799), t142106, uint32_t(2)); }); });
(void)({ const Value t142107 = g_66297; ({ const Value t142108[] = {Value(0.5), TX(15)}; invoke(t142107, NM(45), SITE(96800), t142108, uint32_t(2)); }); });
(void)({ const Value t142109 = g_66297; ({ const Value t142110[] = {Value(1.0), TX(15)}; invoke(t142109, NM(45), SITE(96801), t142110, uint32_t(2)); }); });
(void)({ const Value t142111 = TX(7387); set(x_66296, NM(27), t142111, SITE(96802)); t142111; });
(void)({ const Value t142112 = x_66296; ({ const Value t142113[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t142112, NM(46), SITE(96803), t142113, uint32_t(4)); }); });
(void)({ const Value t142114 = TX(1947); set(x_66296, NM(238), t142114, SITE(96804)); t142114; });
(void)({ const Value t142115 = g_66297; set(x_66296, NM(27), t142115, SITE(96805)); t142115; });
(void)({ const Value t142116 = x_66296; ({ const Value t142117[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t142116, NM(46), SITE(96806), t142117, uint32_t(4)); }); });
Value a2_66298 = element(get(({ const Value t142118 = x_66296; ({ const Value t142119[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t142118, NM(592), SITE(96807), t142119, uint32_t(4)); }); }), NM(587), SITE(96808)), 0.0); Value b_66299 = element(get(({ const Value t142120 = x_66296; ({ const Value t142121[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t142120, NM(592), SITE(96809), t142121, uint32_t(4)); }); }), NM(587), SITE(96810)), 0.0);
(void)(G.fine__2026 = Value(((std::fabs((num(a2_66298) - 120.0)) < 5.0) && (std::fabs((num(b_66299) - 60.0)) < 3.0))));
(void)({ const double t142123 = ({ const double t142122 = 0.0; set(e_66295, NM(42), Value(t142122), SITE(96811)); t142122; }); set(e_66295, NM(29), Value(t142123), SITE(96812)); t142123; });
}
 catch (Thrown& t142094) { (void)t142094; 
(void)(G.fine__2026 = Value(false));
} }
return G.fine__2026;
}
// r 63106
Value w10564(const Call& c) { (void)c;   const Value T5_66477 = c.fn->held_()[0]; const Value e_66478 = c.fn->held_()[1];  Value n3_66480 = c[0]; 
return (equal(n3_66480, Value(3.0)) ? ({ Value t142523 = ({ const Value t142521 = T5_66477; ({ const Value t142522[] = {Value(3.0)}; invoke(t142521, NM(158), SITE(97028), t142522, uint32_t(1)); }); }); add(t142523, Value((num(e_66478) * 0.5))); }) : ({ const Value t142524 = T5_66477; ({ const Value t142525[] = {n3_66480}; invoke(t142524, NM(158), SITE(97029), t142525, uint32_t(1)); }); }));
}
// function 63353
Value w10581(const Call& c) { (void)c;   const Value T5_66615 = c.fn->held_()[0];  Value q2_66618 = c[0]; 
return Value(({ double t142936 = (num(element(q2_66618, 1.0)) - 0.8); (t142936 - (1.4 * num(({ const Value t142934 = T5_66615; ({ const Value t142935[] = {Value(5.0), add(element(q2_66618, 0.0), Value(50.0))}; invoke(t142934, NM(158), SITE(97280), t142935, uint32_t(2)); }); })))); }));
}
// icefall 63361
Value w10582(const Call& c) { Globals& G = *now_; (void)c;     Value K_66620 = c[0]; Value i_66621 = c[1]; Value T5_66622 = c[2]; 
Value g_66623 = ({ const Value t142937 = K_66620; ({ const Value t142938[] = {Value(0.34), get(T5_66622, NM(265), SITE(97281))}; invoke(t142937, NM(34), SITE(97282), t142938, uint32_t(2)); }); }); Value P15_66624 = f139(K_66620, T5_66622, made(SHAPE(1332), {g_66623, Value((less(({ const Value t142939 = T5_66622; ({ const Value t142940[] = {Value(1.0)}; invoke(t142939, NM(158), SITE(97283), t142940, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t142941 = K_66620; needObject(t142941); Value c2_66625 = get(t142941, NM(160), SITE(97284)); Value css12_66626 = get(t142941, NM(263), SITE(97285)); Value mixc17_66627 = get(t142941, NM(264), SITE(97286)); Value L3_66628 = get(t142941, NM(192), SITE(97287)); double w_66629 = 330.0; double h4_66630 = 190.0; Value ice_66631 = ({ const Value t142942 = L3_66628; ({ const Value t142943[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t142942, NM(297), SITE(97288), t142943, uint32_t(1)); }); }); Value snow2_66632 = ({ const Value t142944[] = {({ const Value t142945 = K_66620; ({ const Value t142946[] = {get(i_66621, NM(139), SITE(97289)), ({ const Value t142947 = K_66620; ({ const Value t142948[] = {({ const Value t142949 = L3_66628; ({ const Value t142950[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t142949, NM(297), SITE(97290), t142950, uint32_t(1)); }); }), Value(1.0)}; invoke(t142947, NM(310), SITE(97291), t142948, uint32_t(2)); }); })}; invoke(t142945, NM(313), SITE(97292), t142946, uint32_t(2)); }); })}; call(css12_66626, undefined, t142944, uint32_t(1)); }); Value firn_66633 = listed({listed({Value((-250.0)), Value((h4_66630 - 60.0))}), listed({Value((-196.0)), Value((h4_66630 + 40.0))}), listed({Value((-150.0)), Value((h4_66630 + 66.0))}), listed({Value((-104.0)), Value((h4_66630 + 118.0))}), listed({Value((-64.0)), Value((h4_66630 + 128.0))}), listed({Value((-22.0)), Value((h4_66630 + 172.0))}), listed({Value(16.0), Value((h4_66630 + 146.0))}), listed({Value(58.0), Value((h4_66630 + 134.0))}), listed({Value(104.0), Value((h4_66630 + 92.0))}), listed({Value(160.0), Value((h4_66630 + 70.0))}), listed({Value(214.0), Value((h4_66630 + 22.0))}), listed({Value(250.0), Value((h4_66630 - 60.0))})});
(void)({ const Value t142951 = P15_66624; ({ const Value t142952[] = {firn_66633, snow2_66632}; invoke(t142951, NM(275), SITE(97293), t142952, uint32_t(2)); }); });
(void)({ const Value t142953 = P15_66624; ({ const Value t142954[] = {listed({listed({Value((-22.0)), Value((h4_66630 + 172.0))}), listed({Value(16.0), Value((h4_66630 + 146.0))}), listed({Value(58.0), Value((h4_66630 + 134.0))}), listed({Value(104.0), Value((h4_66630 + 92.0))}), listed({Value(160.0), Value((h4_66630 + 70.0))}), listed({Value(214.0), Value((h4_66630 + 22.0))}), listed({Value(250.0), Value((h4_66630 - 60.0))}), listed({Value(60.0), Value((h4_66630 - 40.0))}), listed({Value(34.0), Value((h4_66630 + 60.0))}), listed({Value((-4.0)), Value((h4_66630 + 108.0))})}), Value(0.1)}; invoke(t142953, NM(280), SITE(97294), t142954, uint32_t(2)); }); });
for (Walk t142955(listed({Value((-1.0)), Value(1.0)})); t142955.next();) { Value d_66636 = t142955.now();
{
Value at15_66637 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_66630 + 4.0))}), listed({Value(150.0), Value(((h4_66630 + 46.0) + (30.0 * num(({ const Value t142956 = T5_66622; ({ const Value t142957[] = {Value(3.0), d_66636}; invoke(t142956, NM(158), SITE(97295), t142957, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_66630 + 14.0))}), listed({Value(236.0), Value((h4_66630 + (34.0 * num(({ const Value t142958 = T5_66622; ({ const Value t142959[] = {Value(4.0), d_66636}; invoke(t142958, NM(158), SITE(97296), t142959, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_66630 * 0.74))}), listed({Value(360.0), Value((h4_66630 * 0.56))}), listed({Value(430.0), Value((h4_66630 * 0.3))}), listed({Value(520.0), Value((h4_66630 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_66638 = Value(array());
(void)({ const Value t142960 = at15_66637; ({ const Value t142961[] = {Value(function(w10583, "", 2, {at15_66637, l_66638, d_66636, i_66621}, 2))}; invoke(t142960, NM(21), SITE(97297), t142961, uint32_t(1)); }); });
(void)({ const Value t142962 = P15_66624; ({ const Value t142963[] = {l_66638, ({ const Value t142964 = K_66620; ({ const Value t142965[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t142964, NM(310), SITE(97298), t142965, uint32_t(2)); }); })}; invoke(t142962, NM(275), SITE(97299), t142963, uint32_t(2)); }); });
Value top3_66639 = ({ const Value t142966 = l_66638; ({ const Value t142967[] = {Value(14.0), Value(34.0)}; invoke(t142966, NM(232), SITE(97300), t142967, uint32_t(2)); }); });
(void)({ const Value t142968 = P15_66624; ({ const Value t142969[] = {({ Arr* t142970 = array(4); spread(t142970, ({ const Value t142971 = top3_66639; ({ const Value t142972[] = {Value(function(w10584, "", 1, {}, 2))}; invoke(t142971, NM(16), SITE(97301), t142972, uint32_t(1)); }); })); t142970->push(listed({Value((num(d_66636) * 470.0)), Value((-30.0))})); t142970->push(listed({Value((num(d_66636) * (less(d_66636, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t142970->push(listed({Value((num(d_66636) * 176.0)), Value(100.0)})); Value{t142970}; }), Value(0.13)}; invoke(t142968, NM(280), SITE(97302), t142969, uint32_t(2)); }); });
Value cap4_66640 = ({ const Value t142973 = l_66638; ({ const Value t142974[] = {Value(16.0), Value(48.0)}; invoke(t142973, NM(232), SITE(97303), t142974, uint32_t(2)); }); }); double deep4_66641 = (12.0 + (52.0 * num(get(K_66620, NM(358), SITE(97304)))));
(void)({ const Value t142975 = P15_66624; ({ const Value t142976[] = {({ Arr* t142977 = array(2); spread(t142977, cap4_66640); spread(t142977, ({ const Value t142980 = ({ const Value t142979 = ({ const Value t142978 = cap4_66640; invoke(t142978, NM(232), SITE(97305), nullptr, uint32_t(0)); }); invoke(t142979, NM(222), SITE(97306), nullptr, uint32_t(0)); }); ({ const Value t142981[] = {Value(function(w10585, "", 2, {d_66636, i_66621, Value(deep4_66641), Value(h4_66630)}, 2))}; invoke(t142980, NM(16), SITE(97307), t142981, uint32_t(1)); }); })); Value{t142977}; }), snow2_66632, Value(false)}; invoke(t142975, NM(275), SITE(97308), t142976, uint32_t(3)); }); });
Value v_66642 = Value(array()); Value s__66643 = Value(array());
{ double e_66656 = 0.0;
for (; (e_66656 < 16.0); (e_66656 = (e_66656 + 1.0))) {
{
double x_66657 = (130.0 + (330.0 * num(({ const Value t142983[] = {get(i_66621, NM(137), SITE(97309)), Value(e_66656), add(d_66636, Value(3.0))}; call(G.hash_260, undefined, t142983, uint32_t(3)); })))); double y_66658 = ({ Value t142986 = ({ const Value t142984[] = {Value((h4_66630 * 0.95)), Value(26.0), Value(((x_66657 - 130.0) / 370.0))}; call(G.mix3_257, undefined, t142984, uint32_t(3)); }); (num(t142986) * (0.4 + (0.55 * num(({ const Value t142985[] = {get(i_66621, NM(137), SITE(97310)), Value(e_66656), add(d_66636, Value(4.0))}; call(G.hash_260, undefined, t142985, uint32_t(3)); }))))); });
(void)({ const Value t142987 = v_66642; ({ const Value t142988[] = {listed({listed({Value((num(d_66636) * x_66657)), Value(y_66658)}), listed({Value((num(d_66636) * (x_66657 + 7.0))), Value((y_66658 - 22.0))})})}; invoke(t142987, NM(2), SITE(97311), t142988, uint32_t(1)); }); });
if ((e_66656 < 11.0)) {
(void)({ const Value t142989 = s__66643; ({ const Value t142990[] = {listed({Value((num(d_66636) * x_66657)), Value(y_66658)})}; invoke(t142989, NM(2), SITE(97312), t142990, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t142991 = P15_66624; ({ const Value t142992[] = {v_66642, ({ const Value t142993[] = {G.BLACK2_461, Value(0.3)}; call(css12_66626, undefined, t142993, uint32_t(2)); }), Value(0.8)}; invoke(t142991, NM(276), SITE(97313), t142992, uint32_t(3)); }); });
for (Walk t142994(s__66643); t142994.next();) { const Value t142995 = listOf(t142994.now()); Value x_66659 = element(t142995, 0.0); Value y_66660 = element(t142995, 1.0);
{
double k_66661 = ({ double t142997 = (0.7 + (0.9 * num(({ const Value t142996[] = {get(i_66621, NM(137), SITE(97314)), Value(double(i32(num(x_66659)) | i32(0.0)))}; call(G.hash_260, undefined, t142996, uint32_t(2)); })))); (t142997 * (1.0 + (0.8 * num(get(K_66620, NM(358), SITE(97315)))))); });
(void)({ const Value t142998 = P15_66624; ({ const Value t142999[] = {listed({listed({Value((num(x_66659) - ((num(d_66636) * 15.0) * k_66661))), add(y_66660, Value((11.0 * k_66661)))}), listed({Value((num(x_66659) - ((num(d_66636) * 2.0) * k_66661))), add(y_66660, Value((9.0 * k_66661)))}), listed({add(x_66659, Value(((num(d_66636) * 13.0) * k_66661))), Value((num(y_66660) - (3.0 * k_66661)))}), listed({add(x_66659, Value(((num(d_66636) * 7.0) * k_66661))), Value((num(y_66660) - (3.5 * k_66661)))}), listed({Value((num(x_66659) - ((num(d_66636) * 4.0) * k_66661))), add(y_66660, Value((4.0 * k_66661)))})}), snow2_66632, Value(false)}; invoke(t142998, NM(275), SITE(97316), t142999, uint32_t(3)); }); });
}
}
}
}
Value I2_66634 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_66630 + 6.0))}), listed({Value((-96.0)), Value((h4_66630 + 20.0))}), listed({Value((-50.0)), Value((h4_66630 + 31.0))}), listed({Value(10.0), Value((h4_66630 + 27.0))}), listed({Value(64.0), Value((h4_66630 + 33.0))}), listed({Value(104.0), Value((h4_66630 + 18.0))}), listed({Value(130.0), Value((h4_66630 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t143000 = P15_66624; ({ const Value t143001[] = {I2_66634}; invoke(t143000, NM(274), SITE(97317), t143001, uint32_t(1)); }); });
Value G17_66635 = ({ const Value t143002 = c2_66625; ({ const Value t143003[] = {Value(0.0), ({ const Value t143004 = P15_66624; ({ const Value t143005[] = {Value((h4_66630 + 20.0))}; invoke(t143004, NM(271), SITE(97318), t143005, uint32_t(1)); }); }), Value(0.0), ({ const Value t143006 = P15_66624; ({ const Value t143007[] = {Value((-8.0))}; invoke(t143006, NM(271), SITE(97319), t143007, uint32_t(1)); }); })}; invoke(t143002, NM(295), SITE(97320), t143003, uint32_t(4)); }); });
(void)({ const Value t143008 = G17_66635; ({ const Value t143009[] = {Value(0.0), ({ const Value t143010[] = {({ const Value t143011 = K_66620; ({ const Value t143012[] = {({ const Value t143013[] = {ice_66631, ({ const Value t143014 = get(L3_66628, NM(363), SITE(97321)); truthy(t143014) ? t143014 : get(L3_66628, NM(303), SITE(97322)); }), Value(0.28)}; call(mixc17_66627, undefined, t143013, uint32_t(3)); }), Value(0.8)}; invoke(t143011, NM(310), SITE(97323), t143012, uint32_t(2)); }); })}; call(css12_66626, undefined, t143010, uint32_t(1)); })}; invoke(t143008, NM(45), SITE(97324), t143009, uint32_t(2)); }); });
(void)({ const Value t143015 = G17_66635; ({ const Value t143016[] = {Value(0.6), ({ const Value t143017[] = {({ const Value t143018 = K_66620; ({ const Value t143019[] = {({ const Value t143020[] = {({ const Value t143021 = L3_66628; ({ const Value t143022[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t143021, NM(297), SITE(97325), t143022, uint32_t(1)); }); }), get(L3_66628, NM(303), SITE(97326)), Value(0.16)}; call(mixc17_66627, undefined, t143020, uint32_t(3)); }), Value(0.75)}; invoke(t143018, NM(310), SITE(97327), t143019, uint32_t(2)); }); })}; call(css12_66626, undefined, t143017, uint32_t(1)); })}; invoke(t143015, NM(45), SITE(97328), t143016, uint32_t(2)); }); });
(void)({ const Value t143023 = G17_66635; ({ const Value t143024[] = {Value(1.0), ({ const Value t143025[] = {({ const Value t143026 = K_66620; ({ const Value t143027[] = {({ const Value t143028 = L3_66628; ({ const Value t143029[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t143028, NM(297), SITE(97329), t143029, uint32_t(1)); }); }), Value(0.65)}; invoke(t143026, NM(310), SITE(97330), t143027, uint32_t(2)); }); })}; call(css12_66626, undefined, t143025, uint32_t(1)); })}; invoke(t143023, NM(45), SITE(97331), t143024, uint32_t(2)); }); });
(void)({ const Value t143030 = G17_66635; set(c2_66625, NM(27), t143030, SITE(97332)); t143030; });
(void)({ const Value t143031 = c2_66625; invoke(t143031, NM(182), SITE(97333), nullptr, uint32_t(0)); });
(void)({ const Value t143032 = get(P15_66624, NM(269), SITE(97334)); set(c2_66625, NM(179), t143032, SITE(97335)); t143032; });
(void)({ const double t143033 = 0.8; set(c2_66625, NM(183), Value(t143033), SITE(97336)); t143033; });
(void)({ const Value t143034 = c2_66625; invoke(t143034, NM(184), SITE(97337), nullptr, uint32_t(0)); });
{
Value l_66662 = Value(array()); double al_66663 = (1.0 - (0.75 * num(get(K_66620, NM(358), SITE(97338)))));
{ double e_66665 = 0.0;
for (; (e_66665 < 15.0); (e_66665 = (e_66665 + 1.0))) {
{
double b_66666 = (6.0 + (e_66665 * 13.4)); double u_66667 = (b_66666 / h4_66630); double W9_66668 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_66667) * M_PI) * 0.5)))) + 6.0);
{ double q2_66669 = 0.0;
for (; (q2_66669 < 4.0); (q2_66669 = (q2_66669 + 1.0))) {
{
double a2_66670 = ((-W9_66668) + (((2.0 * W9_66668) * ({ double t143038 = (q2_66669 + 0.2); (t143038 + (0.6 * num(({ const Value t143037[] = {get(i_66621, NM(137), SITE(97339)), Value(e_66665), Value(q2_66669)}; call(G.hash_260, undefined, t143037, uint32_t(3)); })))); })) / 4.0)); double s2_66671 = (W9_66668 * 0.2);
(void)({ const Value t143039 = l_66662; ({ const Value t143040[] = {listed({listed({Value((a2_66670 - s2_66671)), Value((b_66666 - 3.0))}), listed({Value(a2_66670), Value(((b_66666 + 3.0) + (3.0 * num(({ const Value t143041[] = {Value(e_66665), Value(q2_66669)}; call(G.hash_260, undefined, t143041, uint32_t(2)); })))))}), listed({Value((a2_66670 + s2_66671)), Value((b_66666 - 2.0))})})}; invoke(t143039, NM(2), SITE(97340), t143040, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t143042 = P15_66624; ({ const Value t143043[] = {l_66662, ({ const Value t143044[] = {({ const Value t143045 = L3_66628; ({ const Value t143046[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t143045, NM(297), SITE(97341), t143046, uint32_t(1)); }); }), Value((0.75 * al_66663))}; call(css12_66626, undefined, t143044, uint32_t(2)); }), Value(0.9)}; invoke(t143042, NM(276), SITE(97342), t143043, uint32_t(3)); }); });
Value m22_66664 = Value(array());
for (Walk t143047(listed({Value((-0.32)), Value(0.3)})); t143047.next();) { Value d_66672 = t143047.now();
(void)({ const Value t143048 = m22_66664; ({ const Value t143049[] = {listed({listed({Value((num(d_66672) * 60.0)), Value((h4_66630 + 20.0))}), listed({Value((num(d_66672) * 150.0)), Value(120.0)}), listed({Value((num(d_66672) * 170.0)), Value(60.0)}), listed({Value((num(d_66672) * 260.0)), Value(4.0)})})}; invoke(t143048, NM(2), SITE(97343), t143049, uint32_t(1)); }); });
}
(void)({ const Value t143050 = P15_66624; ({ const Value t143051[] = {m22_66664, ({ const Value t143052[] = {({ const Value t143053 = L3_66628; ({ const Value t143054[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t143053, NM(297), SITE(97344), t143054, uint32_t(1)); }); }), Value((0.7 * al_66663))}; call(css12_66626, undefined, t143052, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P15_66624, NM(265), SITE(97345))))))}; invoke(t143050, NM(276), SITE(97346), t143051, uint32_t(3)); }); });
}
(void)({ const Value t143055 = P15_66624; ({ const Value t143056[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t143057[] = {({ const Value t143058 = L3_66628; ({ const Value t143059[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t143058, NM(297), SITE(97347), t143059, uint32_t(1)); }); })}; call(css12_66626, undefined, t143057, uint32_t(1)); })}; invoke(t143055, NM(275), SITE(97348), t143056, uint32_t(2)); }); });
(void)({ const Value t143060[] = {K_66620, P15_66624, Value((w_66629 + 60.0)), Value(12.0), add(get(i_66621, NM(137), SITE(97349)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_2048, undefined, t143060, uint32_t(6)); });
(void)({ const Value t143061 = P15_66624; ({ const Value t143062[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t143063[] = {({ const Value t143064[] = {get(L3_66628, NM(303), SITE(97350)), G.WHITE2_459, Value(0.4)}; call(mixc17_66627, undefined, t143064, uint32_t(3)); }), Value(0.8)}; call(css12_66626, undefined, t143063, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P15_66624, NM(265), SITE(97351))))))}; invoke(t143061, NM(276), SITE(97352), t143062, uint32_t(3)); }); });
return undefined;
}
// out4 64812
Value w10745(const Call& c) { (void)c;     Value K_67404 = c[0]; 
return Value((less(get(get(K_67404, NM(192), SITE(98478)), NM(378), SITE(98479)), Value((-4.0)), 1) && less(get(get(K_67404, NM(151), SITE(98480)), NM(134), SITE(98481)), Value(0.3), 0)));
}
// one3 64815
Value w10748(const Call& c) { (void)c;     Value K_67407 = c[0]; Value q2_67408 = c[1]; Value d_67409 = c[2]; Value o_67410 = c[3]; Value t144800 = c[4]; if (t144800.undef()) t144800 = Value(0.0); Value i_67411 = t144800; 
return ({ const Value t144801 = K_67407; ({ const Value t144802[] = {add(get(q2_67408, NM(78), SITE(98485)), d_67409), get(q2_67408, NM(139), SITE(98486)), ({ Obj* t144803 = object(2); copyInto(t144803, ({ const Value t144804 = K_67407; ({ const Value t144805[] = {add(Value((num(get(q2_67408, NM(141), SITE(98487))) * 3.0)), i_67411)}; invoke(t144804, NM(379), SITE(98488), t144805, uint32_t(1)); }); })); copyInto(t144803, o_67410); Value{t144803}; })}; invoke(t144801, NM(157), SITE(98489), t144802, uint32_t(3)); }); });
}
// function 64916
Value w10761(const Call& c) { (void)c;     Value __67484 = c[0]; Value e_67485 = c[1]; 
return listed({add(Value((-4.0)), e_67485), Value((2.1 - (0.3 * std::sin(((num(e_67485) / 8.0) * M_PI)))))});
}
// skischool 65243
Value w10794(const Call& c) { Globals& G = *now_; (void)c;     Value K_67672 = c[0]; Value q2_67673 = c[1]; Value T5_67674 = c[2]; 
if ((!truthy(({ const Value t145370[] = {K_67672}; call(G.snowy3_2131, undefined, t145370, uint32_t(1)); })) || !truthy(({ const Value t145371[] = {K_67672}; call(G.out4_2129, undefined, t145371, uint32_t(1)); })))) {
return undefined;
}
Value g_67675 = ({ const Value t145372[] = {K_67672, Value(16.0), Value(0.7), Value((num(({ const Value t145373 = T5_67674; ({ const Value t145374[] = {Value(1.0)}; invoke(t145373, NM(158), SITE(98818), t145374, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t145372, uint32_t(4)); });
{ double e_67676 = 0.0;
for (; (e_67676 < 7.0); (e_67676 = (e_67676 + 1.0))) {
{
double X_67677 = ({ Value t145378 = ({ Value t145376 = get(q2_67673, NM(78), SITE(98819)); add(t145376, get(g_67675, NM(7), SITE(98820))); }); (num(t145378) - (({ Value t145377 = get(g_67675, NM(145), SITE(98821)); (num(t145377) * e_67676); }) * 1.5)); }); const Value t145381 = listOf(({ const Value t145379 = T5_67674; ({ const Value t145380[] = {Value(X_67677)}; invoke(t145379, NM(54), SITE(98822), t145380, uint32_t(1)); }); })); Value x_67678 = element(t145381, 0.0); Value y_67679 = element(t145381, 1.0); const Value t145382 = K_67672; needObject(t145382); Value c2_67680 = get(t145382, NM(160), SITE(98823));
(void)({ const Value t145383 = c2_67680; invoke(t145383, NM(180), SITE(98824), nullptr, uint32_t(0)); });
(void)({ const Value t145384 = c2_67680; ({ const Value t145385[] = {Value((num(x_67678) - (0.6 * num(get(T5_67674, NM(265), SITE(98825)))))), y_67679}; invoke(t145384, NM(187), SITE(98826), t145385, uint32_t(2)); }); });
(void)({ const Value t145386 = c2_67680; ({ const Value t145387[] = {add(x_67678, Value((0.65 * num(get(T5_67674, NM(265), SITE(98827)))))), y_67679}; invoke(t145386, NM(186), SITE(98828), t145387, uint32_t(2)); }); });
(void)({ const Value t145390 = ({ const Value t145388 = T5_67674; ({ const Value t145389[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t145388, NM(182), SITE(98829), t145389, uint32_t(1)); }); }); set(c2_67680, NM(179), t145390, SITE(98830)); t145390; });
(void)({ const double t145391 = 1.4; set(c2_67680, NM(183), Value(t145391), SITE(98831)); t145391; });
(void)({ const Value t145392 = c2_67680; invoke(t145392, NM(184), SITE(98832), nullptr, uint32_t(0)); });
(void)({ const Value t145393 = K_67672; ({ const Value t145394[] = {Value(X_67677), get(q2_67673, NM(139), SITE(98833)), (truthy(e_67676) ? ({ Obj* t145395 = object(7); copyInto(t145395, ({ const Value t145396 = K_67672; ({ const Value t145397[] = {({ Value t145398 = get(q2_67673, NM(141), SITE(98834)); add(t145398, Value(e_67676)); })}; invoke(t145396, NM(379), SITE(98835), t145397, uint32_t(1)); }); })); t145395->put(NM(164), Value(0.6)); t145395->put(NM(104), Value(1.0)); t145395->put(NM(105), ({ Value t145399 = listed({TX(7535), TX(7536), TX(7544)}); element(t145399, Jmod(e_67676, 3.0)); })); t145395->put(NM(92), TX(7545)); t145395->put(NM(145), get(g_67675, NM(145), SITE(98836))); t145395->put(NM(144), TX(1291)); Value{t145395}; }) : ({ Obj* t145400 = object(5); copyInto(t145400, ({ const Value t145401 = K_67672; ({ const Value t145402[] = {get(q2_67673, NM(141), SITE(98837))}; invoke(t145401, NM(379), SITE(98838), t145402, uint32_t(1)); }); })); t145400->put(NM(92), TX(7546)); t145400->put(NM(145), get(g_67675, NM(145), SITE(98839))); t145400->put(NM(104), Value(3.0)); t145400->put(NM(105), TX(7546)); Value{t145400}; }))}; invoke(t145393, NM(157), SITE(98840), t145394, uint32_t(3)); }); });
}
} }
return undefined;
}
// snowbar 65258
Value w10795(const Call& c) { Globals& G = *now_; (void)c;     Value K_67681 = c[0]; Value q2_67682 = c[1]; Value T5_67683 = c[2]; 
Value P15_67684 = f139(K_67681, T5_67683, undefined);
(void)({ const Value t145403 = P15_67684; ({ const Value t145404[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t145403, NM(275), SITE(98841), t145404, uint32_t(2)); }); });
(void)({ const Value t145405 = P15_67684; ({ const Value t145406[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P15_67684, NM(269), SITE(98842)), Value(1.2)}; invoke(t145405, NM(276), SITE(98843), t145406, uint32_t(3)); }); });
(void)({ const Value t145407 = P15_67684; ({ const Value t145408[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t145407, NM(113), SITE(98844), t145408, uint32_t(5)); }); });
if ((less(get(get(K_67681, NM(151), SITE(98845)), NM(134), SITE(98846)), Value(0.4), 0) && less(get(get(K_67681, NM(192), SITE(98847)), NM(378), SITE(98848)), Value((-16.0)), 1))) {
{ double e_67685 = 0.0;
for (; (e_67685 < 7.0); (e_67685 = (e_67685 + 1.0))) {
(void)({ const Value t145410[] = {K_67681, q2_67682, Value(((-5.0) + (e_67685 * 1.6))), made(SHAPE(1673), {Value((truthy(double(i32(e_67685) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t145411 = (num(get(K_67681, NM(154), SITE(98849))) * 3.0); (t145411 + (e_67685 * 2.0)); })) > 0.7) ? TX(1291) : TX(70)), (truthy(double(i32(e_67685) & i32(1.0))) ? TX(949) : ({ 0.0; undefined; })), Value((truthy(({ const Value t145412[] = {K_67681}; call(G.snowy3_2131, undefined, t145412, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t145413 = listed({TX(6706), TX(7517), TX(6746)}); element(t145413, Jmod(e_67685, 3.0)); })}), Value(e_67685)}; call(G.one3_2132, undefined, t145410, uint32_t(5)); });
} }
}
{ double e_67686 = 0.0;
for (; (e_67686 <= 8.0); (e_67686 = (e_67686 + 1.0))) {
(void)({ const Value t145415 = P15_67684; ({ const Value t145416[] = {Value(((-4.0) + e_67686)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t145415, NM(287), SITE(98850), t145416, uint32_t(6)); }); });
} }
(void)({ const Value t145417 = P15_67684; ({ const Value t145418[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM4_460, Value(0.25), Value(0.5)}; invoke(t145417, NM(289), SITE(98851), t145418, uint32_t(6)); }); });
return undefined;
}
// skull 66979
Value w10939(const Call& c) { Globals& G = *now_; (void)c;     Value K_68413 = c[0]; Value q2_68414 = c[1]; Value T5_68415 = c[2]; 
Value P15_68416 = ({ const Value t147512[] = {K_68413, q2_68414, T5_68415}; call(G.at5_2201, undefined, t147512, uint32_t(3)); }); Value bone2_68417 = ({ const Value t147513 = K_68413; ({ const Value t147514[] = {({ const Value t147515 = K_68413; ({ const Value t147516[] = {({ const Value t147517 = get(K_68413, NM(192), SITE(100122)); ({ const Value t147518[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t147517, NM(297), SITE(100123), t147518, uint32_t(1)); }); }), get(get(K_68413, NM(192), SITE(100124)), NM(79), SITE(100125)), Value(0.08)}; invoke(t147515, NM(264), SITE(100126), t147516, uint32_t(3)); }); })}; invoke(t147513, NM(263), SITE(100127), t147514, uint32_t(1)); }); });
(void)({ const Value t147519 = T5_68415; ({ const Value t147520[] = {get(T5_68415, NM(7), SITE(100128)), get(T5_68415, NM(8), SITE(100129)), Value(0.8)}; invoke(t147519, NM(341), SITE(100130), t147520, uint32_t(3)); }); });
(void)({ const Value t147521 = P15_68416; ({ const Value t147522[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t147523 = T5_68415; ({ const Value t147524[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t147523, NM(182), SITE(100131), t147524, uint32_t(1)); }); })}; invoke(t147521, NM(275), SITE(100132), t147522, uint32_t(2)); }); });
(void)({ const Value t147525 = P15_68416; ({ const Value t147526[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T5_68415, NM(269), SITE(100133)), Value(Jmax(2.6, (0.11 * num(get(T5_68415, NM(265), SITE(100134))))))}; invoke(t147525, NM(276), SITE(100135), t147526, uint32_t(3)); }); });
(void)({ const Value t147527 = P15_68416; ({ const Value t147528[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_68417, Value(Jmax(1.5, (0.075 * num(get(T5_68415, NM(265), SITE(100136))))))}; invoke(t147527, NM(276), SITE(100137), t147528, uint32_t(3)); }); });
(void)({ const Value t147529 = P15_68416; ({ const Value t147530[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_68417}; invoke(t147529, NM(275), SITE(100138), t147530, uint32_t(2)); }); });
(void)({ const Value t147531 = P15_68416; ({ const Value t147532[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t147533 = K_68413; ({ const Value t147534[] = {G.BLACK8_2160, Value(0.8)}; invoke(t147533, NM(263), SITE(100139), t147534, uint32_t(2)); }); })}; invoke(t147531, NM(262), SITE(100140), t147532, uint32_t(4)); }); });
(void)({ const Value t147535 = P15_68416; ({ const Value t147536[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t147537 = K_68413; ({ const Value t147538[] = {G.BLACK8_2160, Value(0.8)}; invoke(t147537, NM(263), SITE(100141), t147538, uint32_t(2)); }); })}; invoke(t147535, NM(262), SITE(100142), t147536, uint32_t(4)); }); });
if (less(({ const Value t147539 = T5_68415; ({ const Value t147540[] = {Value(3.0)}; invoke(t147539, NM(158), SITE(100143), t147540, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t147541(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t147541.next();) { const Value t147542 = listOf(t147541.now()); Value a2_68418 = element(t147542, 0.0); Value b_68419 = element(t147542, 1.0);
{
(void)({ const Value t147543 = P15_68416; ({ const Value t147544[] = {a2_68418, b_68419, Value(0.1), ({ const Value t147545 = T5_68415; ({ const Value t147546[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t147545, NM(182), SITE(100144), t147546, uint32_t(1)); }); }), Value(true)}; invoke(t147543, NM(262), SITE(100145), t147544, uint32_t(5)); }); });
(void)({ const Value t147547 = P15_68416; ({ const Value t147548[] = {a2_68418, add(b_68419, Value(0.1)), Value(0.05), ({ const Value t147549 = T5_68415; ({ const Value t147550[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t147549, NM(182), SITE(100146), t147550, uint32_t(1)); }); })}; invoke(t147547, NM(262), SITE(100147), t147548, uint32_t(4)); }); });
}
}
}
return undefined;
}
// ponderosa 67650
Value w11027(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148533[] = {Value(6.0), G.jeffrey_2237}; call(G.set5_2232, undefined, t148533, uint32_t(2)); });
}
// species 68814
Value w11093(const Call& c) { (void)c;     Value r_69053 = c[0]; 
return (less(r_69053, Value(0.5), 0) ? listed({TX(7865), Value(2.0), Value(4.6)}) : (less(r_69053, Value(0.74), 0) ? listed({TX(7687), Value(0.8), Value(1.8)}) : (less(r_69053, Value(0.88), 0) ? listed({TX(7688), Value(0.8), Value(1.6)}) : listed({TX(124), Value(0.7), Value(2.4)}))));
}
// tradepost 69789
Value w11171(const Call& c) { Globals& G = *now_; (void)c;     Value K_69463 = c[0]; Value i_69464 = c[1]; Value T5_69465 = c[2]; 
Value P15_69466 = ({ const Value t149696[] = {K_69463, T5_69465}; call(G.kit3_2317, undefined, t149696, uint32_t(2)); }); Value Q6_69467 = ({ const Value t149697[] = {K_69463, get(T5_69465, NM(114), SITE(101399)), get(T5_69465, NM(8), SITE(101400)), get(T5_69465, NM(265), SITE(101401)), get(T5_69465, NM(49), SITE(101402))}; call(G.pen4_2165, undefined, t149697, uint32_t(5)); }); Value log_69468 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t149698 = P15_69466; ({ const Value t149699[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_69468}; invoke(t149698, NM(113), SITE(101403), t149699, uint32_t(5)); }); });
(void)({ const Value t149700 = P15_69466; ({ const Value t149701[] = {({ const Value t149702 = global(NM(175), SITE(101404)); ({ const Value t149703[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w11172, "", 2, {}, 2))}; invoke(t149702, NM(131), SITE(101405), t149703, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t149700, NM(276), SITE(101406), t149701, uint32_t(3)); }); });
(void)({ const Value t149704 = P15_69466; ({ const Value t149705[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t149704, NM(113), SITE(101407), t149705, uint32_t(5)); }); });
(void)({ const Value t149706 = P15_69466; ({ const Value t149707[] = {({ Value t149708 = listed({TX(6944), TX(7898), TX(7899)}); element(t149708, Jmod(num(get(i_69464, NM(137), SITE(101408))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t149706, NM(39), SITE(101409), t149707, uint32_t(5)); }); });
(void)({ const Value t149709 = P15_69466; ({ const Value t149710[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_69464, NM(137), SITE(101410)), made(SHAPE(455), {Value(1.0)})}; invoke(t149709, NM(284), SITE(101411), t149710, uint32_t(10)); }); });
(void)({ const Value t149711 = P15_69466; ({ const Value t149712[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_69464, NM(137), SITE(101412)), Value(1.0)), made(SHAPE(455), {Value(1.0)})}; invoke(t149711, NM(284), SITE(101413), t149712, uint32_t(10)); }); });
(void)({ const Value t149713 = P15_69466; ({ const Value t149714[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t149713, NM(113), SITE(101414), t149714, uint32_t(5)); }); });
(void)({ const Value t149715 = P15_69466; ({ const Value t149716[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t149715, NM(275), SITE(101415), t149716, uint32_t(2)); }); });
(void)({ const Value t149717 = P15_69466; ({ const Value t149718[] = {({ const Value t149719 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t149720[] = {Value(function(w11173, "", 1, {}, 2))}; invoke(t149719, NM(16), SITE(101416), t149720, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P15_69466, NM(265), SITE(101417))))))}; invoke(t149717, NM(276), SITE(101418), t149718, uint32_t(3)); }); });
(void)({ const Value t149721 = P15_69466; ({ const Value t149722[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t149721, NM(276), SITE(101419), t149722, uint32_t(3)); }); });
if (less(get(get(K_69463, NM(151), SITE(101420)), NM(134), SITE(101421)), Value(0.2), 0)) {
{ double e_69472 = 0.0;
for (; (e_69472 < 4.0); (e_69472 = (e_69472 + 1.0))) {
{
double a2_69473 = ((-11.6) + (e_69472 * 2.5));
(void)({ const Value t149724 = P15_69466; ({ const Value t149725[] = {Value(a2_69473), Value(0.3), Value(1.8), Value(0.9), ({ Value t149726 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t149726, e_69472); })}; invoke(t149724, NM(113), SITE(101422), t149725, uint32_t(5)); }); });
(void)({ const Value t149727 = P15_69466; ({ const Value t149728[] = {Value(a2_69473), Value(0.65), Value(1.8), Value(0.2), ({ Value t149729 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t149729, e_69472); }), Value(false)}; invoke(t149727, NM(113), SITE(101423), t149728, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t149730 = P15_69466; ({ const Value t149731[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P15_69466, NM(269), SITE(101424)), Value(1.8)}; invoke(t149730, NM(276), SITE(101425), t149731, uint32_t(3)); }); });
(void)({ const Value t149732 = P15_69466; ({ const Value t149733[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t149732, NM(275), SITE(101426), t149733, uint32_t(2)); }); });
(void)({ const Value t149734[] = {K_69463, Q6_69467, TX(7900), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_2162, NM(1042), SITE(101427)), ({ const Value t149735[] = {K_69463, get(i_69464, NM(137), SITE(101428))}; call(G.flick_2169, undefined, t149735, uint32_t(2)); })}; call(G.neonText_2168, undefined, t149734, uint32_t(8)); });
(void)({ const Value t149736 = P15_69466; ({ const Value t149737[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t149736, NM(275), SITE(101429), t149737, uint32_t(2)); }); });
(void)({ const Value t149738 = P15_69466; ({ const Value t149739[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t149738, NM(276), SITE(101430), t149739, uint32_t(3)); }); });
(void)({ const Value t149740[] = {K_69463, i_69464, Value((num(get(i_69464, NM(139), SITE(101431))) - 1.0)), listed({listed({Value((-22.0)), TX(2133), element(G.PAINT_2327, 4.0)}), listed({Value(9.0), TX(639), TX(7901), Value(1.0), Value(7.0)})})}; call(G.cars2_2324, undefined, t149740, uint32_t(4)); });
(void)({ const Value t149741[] = {K_69463, i_69464, Value((num(get(i_69464, NM(139), SITE(101432))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1359), {Value(2.0), TX(7558), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(235), {Value(1.0), TX(949)})})})}; call(G.people3_2323, undefined, t149741, uint32_t(4)); });
return undefined;
}
// controltower 70493
Value w11230(const Call& c) { Globals& G = *now_; (void)c;     Value K_69860 = c[0]; Value i_69861 = c[1]; Value T5_69862 = c[2]; 
(void)({ const Value t150907[] = {K_69860, i_69861, Value(function(w11231, "", 0, {K_69860, T5_69862, i_69861}, 2))}; call(G.rooted_2326, undefined, t150907, uint32_t(3)); });
(void)({ const Value t150908[] = {K_69860, i_69861, Value(Jmax(53.0, (num(get(i_69861, NM(139), SITE(102168))) - 5.0))), listed({listed({Value((-22.0)), TX(1614), TX(6685)}), listed({Value(4.0), TX(1278), TX(7926)})})}; call(G.cars2_2324, undefined, t150908, uint32_t(4)); });
return undefined;
}
// function 70499
Value w11232(const Call& c) { (void)c;     Value a2_69866 = c[0]; 
return listed({listed({Value((num(a2_69866) * 0.8)), Value(21.0)}), listed({Value((num(a2_69866) * 1.2)), Value(27.0)})});
}
// function 70755
Value w11258(const Call& c) { (void)c;   const Value K_70022 = c.fn->held_()[0]; const Value i_70023 = c.fn->held_()[1];  Value X_70037 = c[0]; 
return ({ const Value t151392 = get(K_70022, NM(79), SITE(102432)); ({ const Value t151393[] = {X_70037, Value((num(get(i_70023, NM(139), SITE(102433))) - 1.0))}; invoke(t151392, NM(54), SITE(102434), t151393, uint32_t(2)); }); });
}
// function 70773
Value w11260(const Call& c) { (void)c;     Value a2_70045 = c[0]; 
return listed({listed({a2_70045, Value(0.0)}), listed({a2_70045, Value(11.0)})});
}
// sailcart 71002
Value w11297(const Call& c) { Globals& G = *now_; (void)c;     Value K_70234 = c[0]; Value q2_70235 = c[1]; Value T5_70236 = c[2]; 
Value g_70237 = ({ const Value t151845[] = {K_70234, Value(240.0), Value((9.0 + (num(({ const Value t151846 = get(get(K_70234, NM(151), SITE(102752)), NM(345), SITE(102753)); truthy(t151846) ? t151846 : Value(3.0); })) * 0.6))), Value((num(({ const Value t151847 = T5_70236; ({ const Value t151848[] = {Value(1.0)}; invoke(t151847, NM(158), SITE(102754), t151848, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t151845, uint32_t(4)); }); const Value t151852 = listOf(({ const Value t151849 = T5_70236; ({ const Value t151850[] = {({ Value t151851 = get(q2_70235, NM(78), SITE(102755)); add(t151851, get(g_70237, NM(7), SITE(102756))); })}; invoke(t151849, NM(54), SITE(102757), t151850, uint32_t(1)); }); })); Value x_70238 = element(t151852, 0.0); Value y_70239 = element(t151852, 1.0); Value P15_70240 = ({ Value t151855 = ({ Obj* t151853 = object(3); copyInto(t151853, T5_70236); t151853->put(NM(7), x_70238); t151853->put(NM(8), y_70239); Value{t151853}; }); f139(K_70234, t151855, made(SHAPE(231), {({ const Value t151854 = get(g_70237, NM(145), SITE(102758)); truthy(t151854) ? t151854 : Value(1.0); })})); });
(void)({ const Value t151856 = T5_70236; ({ const Value t151857[] = {x_70238, y_70239, Value(1.8)}; invoke(t151856, NM(341), SITE(102759), t151857, uint32_t(3)); }); });
(void)({ const Value t151858 = P15_70240; ({ const Value t151859[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P15_70240, NM(269), SITE(102760)), Value(1.3)}; invoke(t151858, NM(276), SITE(102761), t151859, uint32_t(3)); }); });
(void)({ const Value t151860 = P15_70240; ({ const Value t151861[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t151862 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t151862, Jmod(std::fabs(num(get(q2_70235, NM(141), SITE(102762)))), 3.0)); })}; invoke(t151860, NM(275), SITE(102763), t151861, uint32_t(2)); }); });
(void)({ const Value t151863 = P15_70240; ({ const Value t151864[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t151863, NM(262), SITE(102764), t151864, uint32_t(4)); }); });
(void)({ const Value t151865 = P15_70240; ({ const Value t151866[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t151865, NM(262), SITE(102765), t151866, uint32_t(4)); }); });
(void)({ const Value t151867 = K_70234; ({ const Value t151868[] = {({ Value t151869 = get(q2_70235, NM(78), SITE(102766)); add(t151869, get(g_70237, NM(7), SITE(102767))); }), get(q2_70235, NM(139), SITE(102768)), ({ Obj* t151870 = object(5); copyInto(t151870, ({ const Value t151871 = K_70234; ({ const Value t151872[] = {get(q2_70235, NM(141), SITE(102769))}; invoke(t151871, NM(379), SITE(102770), t151872, uint32_t(1)); }); })); t151870->put(NM(144), TX(1197)); t151870->put(NM(145), ({ const Value t151873 = get(g_70237, NM(145), SITE(102771)); truthy(t151873) ? t151873 : Value(1.0); })); t151870->put(NM(104), Value(4.0)); t151870->put(NM(105), TX(6661)); Value{t151870}; })}; invoke(t151867, NM(157), SITE(102772), t151868, uint32_t(3)); }); });
return undefined;
}
// function 71194
Value w11318(const Call& c) { (void)c;   const Value K_70336 = c.fn->held_()[0]; const Value q2_70337 = c.fn->held_()[1];  Value X_70343 = c[0]; 
return ({ const Value t152124 = get(K_70336, NM(79), SITE(102944)); ({ const Value t152125[] = {X_70343, get(q2_70337, NM(139), SITE(102945))}; invoke(t152124, NM(54), SITE(102946), t152125, uint32_t(2)); }); });
}
// movieset 71234
Value w11323(const Call& c) { Globals& G = *now_; (void)c;     Value K_70373 = c[0]; Value q2_70374 = c[1]; Value T5_70375 = c[2]; 
Value P15_70376 = f139(K_70373, T5_70375, undefined);
(void)({ const Value t152176 = P15_70376; ({ const Value t152177[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t152176, NM(276), SITE(102973), t152177, uint32_t(3)); }); });
double u_70377 = ((-3.6) + (1.8 * std::sin((num(get(K_70373, NM(154), SITE(102974))) * 0.25))));
(void)({ const Value t152178 = P15_70376; ({ const Value t152179[] = {Value((u_70377 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t152178, NM(113), SITE(102975), t152179, uint32_t(5)); }); });
(void)({ const Value t152180 = P15_70376; ({ const Value t152181[] = {listed({listed({listed({Value(u_70377), Value(0.4)}), listed({Value(u_70377), Value(1.3)})})}), get(P15_70376, NM(269), SITE(102976)), Value(1.4)}; invoke(t152180, NM(276), SITE(102977), t152181, uint32_t(3)); }); });
(void)({ const Value t152182 = P15_70376; ({ const Value t152183[] = {Value((u_70377 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t152182, NM(113), SITE(102978), t152183, uint32_t(5)); }); });
(void)({ const Value t152184 = P15_70376; ({ const Value t152185[] = {Value((u_70377 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t152184, NM(262), SITE(102979), t152185, uint32_t(4)); }); });
(void)({ const Value t152186 = P15_70376; ({ const Value t152187[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P15_70376, NM(269), SITE(102980)), Value(1.0)}; invoke(t152186, NM(276), SITE(102981), t152187, uint32_t(3)); }); });
(void)({ const Value t152188 = P15_70376; ({ const Value t152189[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t152188, NM(275), SITE(102982), t152189, uint32_t(2)); }); });
(void)({ const Value t152190 = P15_70376; ({ const Value t152191[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t152190, NM(113), SITE(102983), t152191, uint32_t(5)); }); });
(void)({ const Value t152192[] = {K_70373, q2_70374, Value((u_70377 - 0.8)), made(SHAPE(1704), {TX(951), Value(1.0), Value(1.0)})}; call(G.one4_2343, undefined, t152192, uint32_t(4)); });
(void)({ const Value t152193[] = {K_70373, q2_70374, Value((-7.4)), made(SHAPE(1704), {TX(1197), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2343, undefined, t152193, uint32_t(5)); });
(void)({ const Value t152194[] = {K_70373, q2_70374, Value(4.4), made(SHAPE(1728), {TX(70), Value((-1.0)), Value(2.0), TX(7953), TX(1313)}), Value(2.0)}; call(G.one4_2343, undefined, t152194, uint32_t(5)); });
(void)({ const Value t152195[] = {K_70373, q2_70374, Value(1.6), made(SHAPE(4), {TX(1291), Value(1.0)}), Value(3.0)}; call(G.one4_2343, undefined, t152195, uint32_t(5)); });
(void)({ const Value t152196 = K_70373; ({ const Value t152197[] = {TX(2021), add(get(q2_70374, NM(78), SITE(102984)), Value(8.6)), get(q2_70374, NM(139), SITE(102985)), made(SHAPE(1729), {Value((-1.0)), TX(1489), TX(2024), Value((num(get(K_70373, NM(154), SITE(102986))) * 2.0))})}; invoke(t152196, NM(1087), SITE(102987), t152197, uint32_t(4)); }); });
return undefined;
}
// atRoad 72137
Value w11424(const Call& c) { (void)c;     Value K_70922 = c[0]; Value i_70923 = c[1]; Value T5_70924 = c[2]; 
return ({ Obj* t153583 = object(2); copyInto(t153583, T5_70924); t153583->put(NM(8), ({ const Value t153584 = K_70922; ({ const Value t153585[] = {({ const Value t153586 = get(K_70922, NM(150), SITE(103843)); ({ const Value t153587[] = {get(i_70923, NM(78), SITE(103844))}; invoke(t153586, NM(42), SITE(103845), t153587, uint32_t(1)); }); }), get(i_70923, NM(139), SITE(103846))}; invoke(t153584, NM(324), SITE(103847), t153585, uint32_t(2)); }); })); Value{t153583}; });
}
// vulturetree 74054
Value w11613(const Call& c) { Globals& G = *now_; (void)c;     Value K_71855 = c[0]; Value q2_71856 = c[1]; Value T5_71857 = c[2]; 
Value P15_71858 = ({ const Value t155414[] = {K_71855, q2_71856, T5_71857}; call(G.straight2_2436, undefined, t155414, uint32_t(3)); }); Value wood4_71859 = ({ const Value t155415 = T5_71857; ({ const Value t155416[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t155415, NM(182), SITE(104817), t155416, uint32_t(1)); }); }); double h4_71860 = 5.4;
(void)({ const Value t155417 = P15_71858; ({ const Value t155418[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_71860)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood4_71859, Value(Jmax(1.8, (0.16 * num(get(P15_71858, NM(265), SITE(104818))))))}; invoke(t155417, NM(276), SITE(104819), t155418, uint32_t(3)); }); });
(void)({ const Value t155419 = listed({listed({Value((-0.6)), Value(h4_71860)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t155420[] = {Value(function(w11614, "", 2, {T5_71857, K_71855, q2_71856, P15_71858}, 2))}; invoke(t155419, NM(21), SITE(104820), t155420, uint32_t(1)); }); });
if ((std::fabs(({ Value t155421 = get(q2_71856, NM(78), SITE(104821)); (num(t155421) - num(get(K_71855, NM(78), SITE(104822)))); })) < 90.0)) {
{
double u_71864 = Jmod(num(({ double t155424 = (num(get(K_71855, NM(154), SITE(104823))) * 0.06); add(Value(t155424), ({ const Value t155422 = T5_71857; ({ const Value t155423[] = {Value(2.0)}; invoke(t155422, NM(158), SITE(104824), t155423, uint32_t(1)); }); })); })), 1.0); double a2_71865 = (u_71864 * G.TAU38_2423);
(void)({ const Value t155425 = get(K_71855, NM(160), SITE(104825)); invoke(t155425, NM(180), SITE(104826), nullptr, uint32_t(0)); });
(void)({ const Value t155426 = K_71855; ({ const Value t155427[] = {get(K_71855, NM(160), SITE(104827)), ({ const Value t155428 = P15_71858; ({ const Value t155429[] = {Value((9.0 * std::cos(a2_71865)))}; invoke(t155428, NM(114), SITE(104828), t155429, uint32_t(1)); }); }), ({ const Value t155430 = P15_71858; ({ const Value t155431[] = {Value((11.0 + (1.5 * std::sin(a2_71865))))}; invoke(t155430, NM(271), SITE(104829), t155431, uint32_t(1)); }); }), Value((1.1 * num(get(P15_71858, NM(265), SITE(104830))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_71865))), Value(2.0)}; invoke(t155426, NM(1521), SITE(104831), t155427, uint32_t(8)); }); });
(void)({ Value t155435 = get(K_71855, NM(160), SITE(104833)); ({ const Value t155434 = ({ const Value t155432 = K_71855; ({ const Value t155433[] = {G.BLACK9_2426, Value(0.85)}; invoke(t155432, NM(263), SITE(104832), t155433, uint32_t(2)); }); }); set(t155435, NM(179), t155434, SITE(104834)); t155434; }); });
(void)({ Value t155437 = get(K_71855, NM(160), SITE(104836)); ({ const double t155436 = Jmax(1.6, (0.16 * num(get(P15_71858, NM(265), SITE(104835))))); set(t155437, NM(183), Value(t155436), SITE(104837)); t155436; }); });
(void)({ const Value t155438 = get(K_71855, NM(160), SITE(104838)); invoke(t155438, NM(184), SITE(104839), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// each 74092
Value w11621(const Call& c) { (void)c;     Value j_71893 = c[0]; 
return made(SHAPE(1786), {Value(!(Jmod(num(j_71893), 3.0) == 0.0))});
}
// function 74189
Value w11642(const Call& c) { Globals& G = *now_; (void)c;   const Value k_71992 = c.fn->held_()[0]; const Value T5_71986 = c.fn->held_()[1];  Value P15_71993 = c[0]; 
if (less(k_71992, Value(0.3), 0)) {
{
(void)({ const Value t155685[] = {P15_71993, ({ const Value t155686 = T5_71986; ({ const Value t155687[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t155686, NM(182), SITE(104988), t155687, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_2442, undefined, t155685, uint32_t(3)); });
(void)({ const Value t155688 = P15_71993; ({ const Value t155689[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t155690 = T5_71986; ({ const Value t155691[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t155690, NM(182), SITE(104989), t155691, uint32_t(1)); }); })}; invoke(t155688, NM(113), SITE(104990), t155689, uint32_t(5)); }); });
}
} else {
if (less(k_71992, Value(0.55), 0)) {
{
{ double e_71994 = 0.0;
for (; (e_71994 < 3.0); (e_71994 = (e_71994 + 1.0))) {
(void)({ const Value t155693 = P15_71993; ({ const Value t155694[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_71994 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_71994 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_71994 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_71994 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_71994 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_71994 * 0.2)))})}), ({ const Value t155695 = T5_71986; ({ const Value t155696[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t155695, NM(182), SITE(104991), t155696, uint32_t(1)); }); })}; invoke(t155693, NM(275), SITE(104992), t155694, uint32_t(2)); }); });
} }
}
} else {
if (less(k_71992, Value(0.75), 0)) {
(void)({ const Value t155697 = P15_71993; ({ const Value t155698[] = {({ const Value t155699 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t155700[] = {Value(function(w11643, "", 1, {}, 2))}; invoke(t155699, NM(16), SITE(104993), t155700, uint32_t(1)); }); }), ({ const Value t155701 = T5_71986; ({ const Value t155702[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t155701, NM(182), SITE(104994), t155702, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P15_71993, NM(265), SITE(104995))))))}; invoke(t155697, NM(276), SITE(104996), t155698, uint32_t(3)); }); });
}
}
}
return undefined;
}
// barber 74402
Value w11672(const Call& c) { Globals& G = *now_; (void)c;     Value K_72143 = c[0]; Value q2_72144 = c[1]; Value T5_72145 = c[2]; 
Value P15_72146 = ({ const Value t156258[] = {K_72143, q2_72144, T5_72145}; call(G.straight2_2436, undefined, t156258, uint32_t(3)); });
(void)({ const Value t156259 = P15_72146; ({ const Value t156260[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t156261 = T5_72145; ({ const Value t156262[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t156261, NM(182), SITE(105350), t156262, uint32_t(1)); }); })}; invoke(t156259, NM(113), SITE(105351), t156260, uint32_t(5)); }); });
(void)({ const Value t156263 = P15_72146; ({ const Value t156264[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t156265 = T5_72145; ({ const Value t156266[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t156265, NM(182), SITE(105352), t156266, uint32_t(1)); }); })}; invoke(t156263, NM(275), SITE(105353), t156264, uint32_t(2)); }); });
(void)({ const Value t156267 = P15_72146; ({ const Value t156268[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t156269 = T5_72145; ({ const Value t156270[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t156269, NM(182), SITE(105354), t156270, uint32_t(1)); }); })}; invoke(t156267, NM(113), SITE(105355), t156268, uint32_t(5)); }); });
(void)({ const Value t156271 = P15_72146; ({ const Value t156272[] = {TX(8125), Value(0.0), Value(2.08), Value(0.34), ({ const Value t156273 = K_72143; ({ const Value t156274[] = {G.WHITE11_2424, Value(0.9)}; invoke(t156273, NM(263), SITE(105356), t156274, uint32_t(2)); }); })}; invoke(t156271, NM(39), SITE(105357), t156272, uint32_t(5)); }); });
(void)({ const Value t156275 = K_72143; ({ const Value t156276[] = {Value((num(get(q2_72144, NM(78), SITE(105358))) - 0.2)), get(q2_72144, NM(139), SITE(105359)), ({ Obj* t156277 = object(4); copyInto(t156277, ({ const Value t156278 = K_72143; ({ const Value t156279[] = {get(q2_72144, NM(141), SITE(105360))}; invoke(t156278, NM(379), SITE(105361), t156279, uint32_t(1)); }); })); t156277->put(NM(144), TX(1197)); t156277->put(NM(718), TX(1375)); t156277->put(NM(92), TX(8126)); Value{t156277}; })}; invoke(t156275, NM(157), SITE(105362), t156276, uint32_t(3)); }); });
(void)({ const Value t156280 = K_72143; ({ const Value t156281[] = {add(get(q2_72144, NM(78), SITE(105363)), Value(0.5)), Value((num(get(q2_72144, NM(139), SITE(105364))) - 0.1)), ({ Obj* t156282 = object(3); copyInto(t156282, ({ const Value t156283 = K_72143; ({ const Value t156284[] = {add(get(q2_72144, NM(141), SITE(105365)), Value(1.0))}; invoke(t156283, NM(379), SITE(105366), t156284, uint32_t(1)); }); })); t156282->put(NM(144), TX(951)); t156282->put(NM(145), Value((-1.0))); Value{t156282}; })}; invoke(t156280, NM(157), SITE(105367), t156281, uint32_t(3)); }); });
(void)({ const Value t156285 = P15_72146; ({ const Value t156286[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t156287 = T5_72145; ({ const Value t156288[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t156287, NM(182), SITE(105368), t156288, uint32_t(1)); }); }), Value(true)}; invoke(t156285, NM(262), SITE(105369), t156286, uint32_t(5)); }); });
(void)({ const Value t156289 = P15_72146; ({ const Value t156290[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t156291 = T5_72145; ({ const Value t156292[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t156291, NM(182), SITE(105370), t156292, uint32_t(1)); }); })}; invoke(t156289, NM(275), SITE(105371), t156290, uint32_t(2)); }); });
return undefined;
}
// look2 75682
Value w11773(const Call& c) { Globals& G = *now_; (void)c;     Value i_72755 = c[0]; 
return ({ const Value t158169[] = {TX(62), i_72755}; call(G.kindOf_641, undefined, t158169, uint32_t(2)); });
}
// function 76477
Value w11884(const Call& c) { (void)c;   const Value K_73120 = c.fn->held_()[0]; const Value z_73123 = c.fn->held_()[1];  Value X_73127 = c[0]; 
return ({ const Value t159336 = get(K_73120, NM(79), SITE(107359)); ({ const Value t159337[] = {X_73127, Value((num(z_73123) - 0.8))}; invoke(t159336, NM(54), SITE(107360), t159337, uint32_t(2)); }); });
}
// factory 78165
Value w12011(const Call& c) { Globals& G = *now_; (void)c;     Value K_73979 = c[0]; Value i_73980 = c[1]; Value T5_73981 = c[2]; 
const Value t161524 = T5_73981; needObject(t161524); Value r_73982 = get(t161524, NM(158), SITE(108673)); Value P15_73983 = ({ const Value t161525[] = {K_73979, get(T5_73981, NM(114), SITE(108674)), add(get(T5_73981, NM(8), SITE(108675)), Value(1.0)), get(T5_73981, NM(265), SITE(108676)), get(T5_73981, NM(49), SITE(108677))}; call(G.pen5_2513, undefined, t161525, uint32_t(5)); }); Value q2_73984 = ({ const Value t161526 = T5_73981; ({ const Value t161527[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t161526, NM(270), SITE(108678), t161527, uint32_t(1)); }); }); const Value t161528 = K_73979; needObject(t161528); Value c2_73985 = get(t161528, NM(160), SITE(108679)); Value L3_73986 = get(t161528, NM(192), SITE(108680));
(void)({ const double t161529 = 0.9; set(c2_73985, NM(183), Value(t161529), SITE(108681)); t161529; });
(void)({ const Value t161530 = P15_73983; ({ const Value t161531[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_73984}; invoke(t161530, NM(113), SITE(108682), t161531, uint32_t(5)); }); });
Value l_73987 = Value(array());
{ double e_73988 = 0.0;
for (; (e_73988 < 12.0); (e_73988 = (e_73988 + 1.0))) {
(void)({ const Value t161533 = l_73987; ({ const Value t161534[] = {listed({Value(((-48.0) + (e_73988 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_73988 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_73988 * 8.0))), Value(8.0)})}; invoke(t161533, NM(2), SITE(108683), t161534, uint32_t(3)); }); });
} }
(void)({ const Value t161535 = P15_73983; ({ const Value t161536[] = {({ Arr* t161537 = array(2); spread(t161537, l_73987); t161537->push(listed({Value(48.0), Value(8.0)})); Value{t161537}; }), ({ const Value t161538 = T5_73981; ({ const Value t161539[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t161538, NM(270), SITE(108684), t161539, uint32_t(1)); }); })}; invoke(t161535, NM(275), SITE(108685), t161536, uint32_t(2)); }); });
{ double e_73989 = 0.0;
for (; (e_73989 < 14.0); (e_73989 = (e_73989 + 1.0))) {
(void)({ const Value t161541 = P15_73983; ({ const Value t161542[] = {Value(((-45.0) + (e_73989 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t161543[] = {K_73979, ({ const Value t161544[] = {Value(e_73989)}; call(r_73982, undefined, t161544, uint32_t(1)); })}; call(G.pane3_2512, undefined, t161543, uint32_t(2)); }), Value(false)}; invoke(t161541, NM(113), SITE(108686), t161542, uint32_t(6)); }); });
} }
(void)({ const Value t161545 = P15_73983; ({ const Value t161546[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t161547 = T5_73981; ({ const Value t161548[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t161547, NM(270), SITE(108687), t161548, uint32_t(1)); }); })}; invoke(t161545, NM(113), SITE(108688), t161546, uint32_t(5)); }); });
(void)({ const Value t161549 = P15_73983; ({ const Value t161550[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t161551 = T5_73981; ({ const Value t161552[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t161551, NM(270), SITE(108689), t161552, uint32_t(1)); }); })}; invoke(t161549, NM(113), SITE(108690), t161550, uint32_t(5)); }); });
if (equal(({ const Value t161553[] = {get(K_73979, NM(150), SITE(108691)), get(i_73980, NM(78), SITE(108692))}; call(G.peopleAt_338, undefined, t161553, uint32_t(2)); }), TX(1150))) {
(void)({ const Value t161554 = P15_73983; ({ const Value t161555[] = {TX(8185), Value(7.0), Value(9.3), Value(2.6), ({ const Value t161556 = K_73979; ({ const Value t161557[] = {G.WHITE13_2503, Value((0.5 + (0.5 * num(get(L3_73986, NM(224), SITE(108693))))))}; invoke(t161556, NM(263), SITE(108694), t161557, uint32_t(2)); }); })}; invoke(t161554, NM(39), SITE(108695), t161555, uint32_t(5)); }); });
}
if (less(get(L3_73986, NM(224), SITE(108696)), Value(0.01), 1)) {
(void)({ const Value t161558[] = {K_73979, P15_73983, ({ const Value t161559 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t161560[] = {Value(function(w12012, "", 1, {}, 2))}; invoke(t161559, NM(16), SITE(108697), t161560, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_2569, undefined, t161558, uint32_t(6)); });
}
return undefined;
}
// glow 78538
Value w12041(const Call& c) { Globals& G = *now_; (void)c;     Value K_74259 = c[0]; Value q2_74260 = c[1]; Value T5_74261 = c[2]; 
const Value t162346 = K_74259; needObject(t162346); Value c2_74262 = get(t162346, NM(160), SITE(109242)); Value css12_74263 = get(t162346, NM(263), SITE(109243)); Value L3_74264 = get(t162346, NM(192), SITE(109244)); Value time_74265 = get(t162346, NM(154), SITE(109245));
if (less(get(get(K_74259, NM(151), SITE(109246)), NM(134), SITE(109247)), Value(0.3), 1)) {
return undefined;
}
{ double j_74266 = 0.0;
for (; (j_74266 < 26.0); (j_74266 = (j_74266 + 1.0))) {
{
double p_74267 = Jpow(Jmax(0.0, std::sin(({ double t162351 = ({ double t162348 = (num(time_74265) * 1.9); (t162348 + (truthy(Jmod(j_74266, 5.0)) ? 0.0 : 1.6)); }); (t162351 + (0.3 * num(({ const Value t162349 = T5_74261; ({ const Value t162350[] = {Value((60.0 + j_74266))}; invoke(t162349, NM(158), SITE(109248), t162350, uint32_t(1)); }); })))); }))), 3.0);
if ((p_74267 < 0.05)) {
continue;
}
const Value t162359 = listOf(({ const Value t162352 = T5_74261; ({ const Value t162353[] = {({ Value t162358 = ({ Value t162356 = get(q2_74260, NM(78), SITE(109249)); add(t162356, Value(((num(({ const Value t162354 = T5_74261; ({ const Value t162355[] = {Value((3.0 + j_74266))}; invoke(t162354, NM(158), SITE(109250), t162355, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t162358, Value((0.8 * std::sin(({ double t162357 = (num(time_74265) * 0.3); (t162357 + j_74266); }))))); })}; invoke(t162352, NM(54), SITE(109251), t162353, uint32_t(1)); }); })); Value x_74268 = element(t162359, 0.0); Value y_74269 = element(t162359, 1.0); double h4_74270 = ({ double t162364 = ({ double t162362 = (0.6 + (5.5 * num(({ const Value t162360 = T5_74261; ({ const Value t162361[] = {Value((30.0 + j_74266))}; invoke(t162360, NM(158), SITE(109252), t162361, uint32_t(1)); }); })))); (t162362 * num(get(T5_74261, NM(265), SITE(109253)))); }); (t162364 + (std::sin(({ double t162363 = (num(time_74265) * 0.5); (t162363 + (j_74266 * 2.0)); })) * 2.0)); });
(void)({ const Value t162366 = ({ const Value t162365[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_74267) * num(get(L3_74264, NM(224), SITE(109254)))))}; call(css12_74263, undefined, t162365, uint32_t(2)); }); set(c2_74262, NM(27), t162366, SITE(109255)); t162366; });
(void)({ const Value t162367 = c2_74262; invoke(t162367, NM(180), SITE(109256), nullptr, uint32_t(0)); });
(void)({ const Value t162368 = c2_74262; ({ const Value t162369[] = {x_74268, Value((num(y_74269) - h4_74270)), Value(2.8), Value(0.0), Value(G.TAU40_2502)}; invoke(t162368, NM(196), SITE(109257), t162369, uint32_t(5)); }); });
(void)({ const Value t162370 = c2_74262; invoke(t162370, NM(182), SITE(109258), nullptr, uint32_t(0)); });
(void)({ const Value t162372 = ({ const Value t162371[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_74267) * num(get(L3_74264, NM(224), SITE(109259)))))}; call(css12_74263, undefined, t162371, uint32_t(2)); }); set(c2_74262, NM(27), t162372, SITE(109260)); t162372; });
(void)({ const Value t162373 = c2_74262; ({ const Value t162374[] = {Value((num(x_74268) - 0.7)), Value(((num(y_74269) - h4_74270) - 0.7)), Value(1.4), Value(1.4)}; invoke(t162373, NM(46), SITE(109261), t162374, uint32_t(4)); }); });
}
} }
return undefined;
}
// walkers 78719
Value w12056(const Call& c) { Globals& G = *now_; (void)c;     Value K_74404 = c[0]; Value q2_74405 = c[1]; Value T5_74406 = c[2]; 
const Value t162692 = T5_74406; needObject(t162692); Value r_74407 = get(t162692, NM(158), SITE(109522)); double dir_74408 = (less(({ const Value t162693[] = {Value(1.0)}; call(r_74407, undefined, t162693, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74409 = (Jmod(({ double t162695 = (num(get(K_74404, NM(154), SITE(109523))) * 1.1); (t162695 + (num(({ const Value t162694[] = {Value(2.0)}; call(r_74407, undefined, t162694, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_74410 = add(get(q2_74405, NM(78), SITE(109524)), Value((dir_74408 * u_74409))); const Value t162697 = listOf(({ const Value t162696[] = {K_74404, X_74410, get(q2_74405, NM(139), SITE(109525))}; call(G.foot4_2560, undefined, t162696, uint32_t(3)); })); Value x_74411 = element(t162697, 0.0); Value y_74412 = element(t162697, 1.0); Value m3_74413 = element(t162697, 2.0); Value P15_74414 = ({ const Value t162698[] = {K_74404, x_74411, y_74412, m3_74413, get(T5_74406, NM(269), SITE(109526)), Value(dir_74408)}; call(G.pen5_2513, undefined, t162698, uint32_t(6)); }); Value f3_74415 = get(T5_74406, NM(182), SITE(109527)); double k_74416 = double(i32((num(({ const Value t162699[] = {Value(6.0)}; call(r_74407, undefined, t162699, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t162700[] = {Value(3.0)}; call(r_74407, undefined, t162700, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t162701[] = {K_74404, X_74410, get(q2_74405, NM(139), SITE(109528)), get(q2_74405, NM(141), SITE(109529)), made(SHAPE(1315), {Value((u_74409 * 4.2)), Value(dir_74408)})}; call(G.farmer_2562, undefined, t162701, uint32_t(5)); });
if (less(m3_74413, Value(3.0), 1)) {
{
double b_74417 = (0.05 * std::sin((u_74409 * 8.4)));
(void)({ const Value t162702 = P15_74414; ({ const Value t162703[] = {listed({listed({Value((-1.1)), Value((1.34 + b_74417))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_74417))})}), null, ({ const Value t162704[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_74415, undefined, t162704, uint32_t(1)); })}; invoke(t162702, NM(513), SITE(109530), t162703, uint32_t(3)); }); });
for (Walk t162705(listed({Value((-1.1)), Value(1.1)})); t162705.next();) { Value a2_74418 = t162705.now();
{
(void)({ const Value t162706 = P15_74414; ({ const Value t162707[] = {listed({listed({listed({a2_74418, Value((1.34 + b_74417))}), listed({Value((num(a2_74418) - 0.26)), Value((0.5 + b_74417))})}), listed({listed({a2_74418, Value((1.34 + b_74417))}), listed({add(a2_74418, Value(0.26)), Value((0.5 + b_74417))})})}), get(T5_74406, NM(269), SITE(109531)), Value(0.7)}; invoke(t162706, NM(276), SITE(109532), t162707, uint32_t(3)); }); });
(void)({ const Value t162708 = P15_74414; ({ const Value t162709[] = {listed({listed({Value((num(a2_74418) - 0.34)), Value((0.5 + b_74417))}), listed({a2_74418, Value((0.2 + b_74417)), add(a2_74418, Value(0.34)), Value((0.5 + b_74417))})}), ({ const Value t162710[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_74415, undefined, t162710, uint32_t(1)); })}; invoke(t162708, NM(513), SITE(109533), t162709, uint32_t(2)); }); });
(void)({ const Value t162711 = P15_74414; ({ const Value t162712[] = {({ const Value t162713[] = {Value(k_74416), a2_74418, Value((0.56 + b_74417)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t162713, uint32_t(7)); }), ({ const Value t162714[] = {({ Value t162715 = G.FRUIT3_2571; element(t162715, Jmod((k_74416 + (less(a2_74418, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_74415, undefined, t162714, uint32_t(1)); })}; invoke(t162711, NM(275), SITE(109534), t162712, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t162716 = K_74404; ({ const Value t162717[] = {X_74410, get(q2_74405, NM(139), SITE(109535)), ({ Obj* t162718 = object(4); copyInto(t162718, ({ const Value t162719 = K_74404; ({ const Value t162720[] = {get(q2_74405, NM(141), SITE(109536))}; invoke(t162719, NM(379), SITE(109537), t162720, uint32_t(1)); }); })); t162718->put(NM(142), Value((u_74409 * 4.2))); t162718->put(NM(145), Value(dir_74408)); t162718->put(NM(58), (less(({ const Value t162721[] = {Value(4.0)}; call(r_74407, undefined, t162721, uint32_t(1)); }), Value(0.3), 0) ? TX(81) : ({ 0.0; undefined; }))); Value{t162718}; })}; invoke(t162716, NM(157), SITE(109538), t162717, uint32_t(3)); }); });
if (less(({ const Value t162722[] = {Value(5.0)}; call(r_74407, undefined, t162722, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t162723 = K_74404; ({ const Value t162724[] = {Value((num(X_74410) - (dir_74408 * 0.7))), get(q2_74405, NM(139), SITE(109539)), ({ Obj* t162725 = object(4); copyInto(t162725, ({ const Value t162726 = K_74404; ({ const Value t162727[] = {add(get(q2_74405, NM(141), SITE(109540)), Value(3.0))}; invoke(t162726, NM(379), SITE(109541), t162727, uint32_t(1)); }); })); t162725->put(NM(142), Value((u_74409 * 6.0))); t162725->put(NM(145), Value(dir_74408)); t162725->put(NM(164), Value(0.62)); Value{t162725}; })}; invoke(t162723, NM(157), SITE(109542), t162724, uint32_t(3)); }); });
}
if (less(get(get(K_74404, NM(151), SITE(109543)), NM(134), SITE(109544)), Value(0.15), 1)) {
{
(void)({ const Value t162728 = P15_74414; ({ const Value t162729[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t162730[] = {element(G.FRUIT3_2571, k_74416)}; call(f3_74415, undefined, t162730, uint32_t(1)); })}; invoke(t162728, NM(513), SITE(109545), t162729, uint32_t(2)); }); });
(void)({ const Value t162731 = P15_74414; ({ const Value t162732[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t162731, NM(276), SITE(109546), t162732, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// tukrank 80826
Value w12184(const Call& c) { Globals& G = *now_; (void)c;     Value K_75355 = c[0]; Value q2_75356 = c[1]; Value T5_75357 = c[2]; 
double n3_75358 = (3.0 + double(i32((num(({ const Value t165515 = T5_75357; ({ const Value t165516[] = {Value(1.0)}; invoke(t165515, NM(158), SITE(111220), t165516, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_75359 = 0.0;
for (; (e_75359 < n3_75358); (e_75359 = (e_75359 + 1.0))) {
(void)({ const Value t165518 = K_75355; ({ const Value t165519[] = {made(SHAPE(504), {TX(2077), ({ Value t165520 = get(q2_75356, NM(141), SITE(111221)); add(t165520, Value(e_75359)); }), ({ Value t165521 = get(q2_75356, NM(78), SITE(111222)); add(t165521, Value(((e_75359 - (n3_75358 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(3.6), ({ Value t165523 = listed({TX(8180), TX(8192), TX(8193), TX(8191), TX(8246)}); element(t165523, Jmod(double(i32(num(({ Value t165522 = get(q2_75356, NM(141), SITE(111223)); add(t165522, Value(e_75359)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_75356, NM(139), SITE(111224)), ({ const Value t165524[] = {K_75355, q2_75356}; call(G.verge3_2615, undefined, t165524, uint32_t(2)); })}; invoke(t165518, NM(1513), SITE(111225), t165519, uint32_t(3)); }); });
} }
(void)({ const Value t165525 = K_75355; ({ const Value t165526[] = {Value(((num(get(q2_75356, NM(78), SITE(111226))) - (n3_75358 * 2.4)) - 1.0)), get(q2_75356, NM(139), SITE(111227)), ({ Obj* t165527 = object(4); copyInto(t165527, ({ const Value t165528 = K_75355; ({ const Value t165529[] = {get(q2_75356, NM(141), SITE(111228))}; invoke(t165528, NM(379), SITE(111229), t165529, uint32_t(1)); }); })); t165527->put(NM(144), TX(1197)); t165527->put(NM(718), TX(1375)); t165527->put(NM(145), Value(1.0)); Value{t165527}; })}; invoke(t165525, NM(157), SITE(111230), t165526, uint32_t(3)); }); });
(void)({ const Value t165530 = K_75355; ({ const Value t165531[] = {Value(((num(get(q2_75356, NM(78), SITE(111231))) - (n3_75358 * 2.4)) - 2.6)), get(q2_75356, NM(139), SITE(111232)), ({ Obj* t165532 = object(3); copyInto(t165532, ({ const Value t165533 = K_75355; ({ const Value t165534[] = {add(get(q2_75356, NM(141), SITE(111233)), Value(1.0))}; invoke(t165533, NM(379), SITE(111234), t165534, uint32_t(1)); }); })); t165532->put(NM(144), TX(68)); t165532->put(NM(145), Value(1.0)); Value{t165532}; })}; invoke(t165530, NM(157), SITE(111235), t165531, uint32_t(3)); }); });
return undefined;
}
// minaret 81798
Value w12252(const Call& c) { Globals& G = *now_; (void)c;     Value K_75809 = c[0]; Value i_75810 = c[1]; Value T5_75811 = c[2]; 
Value P15_75812 = ({ const Value t166663[] = {K_75809, i_75810, T5_75811}; call(G.PT2_2628, undefined, t166663, uint32_t(3)); }); Value col_75813 = ({ const Value t166664 = T5_75811; ({ const Value t166665[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t166664, NM(270), SITE(111852), t166665, uint32_t(1)); }); }); Value g_75814 = ({ const Value t166666 = T5_75811; ({ const Value t166667[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t166666, NM(270), SITE(111853), t166667, uint32_t(1)); }); }); Value pale2_75815 = ({ const Value t166668 = T5_75811; ({ const Value t166669[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t166668, NM(270), SITE(111854), t166669, uint32_t(1)); }); });
(void)({ const Value t166670 = P15_75812; ({ const Value t166671[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t166672 = T5_75811; ({ const Value t166673[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t166672, NM(270), SITE(111855), t166673, uint32_t(1)); }); })}; invoke(t166670, NM(113), SITE(111856), t166671, uint32_t(5)); }); });
(void)({ const Value t166674 = P15_75812; ({ const Value t166675[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_75814}; invoke(t166674, NM(113), SITE(111857), t166675, uint32_t(5)); }); });
{ double e_75816 = 0.0;
for (; (e_75816 < 4.0); (e_75816 = (e_75816 + 1.0))) {
(void)({ const Value t166677 = P15_75812; ({ const Value t166678[] = {listed({listed({Value(((-8.8) + (e_75816 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_75816 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_75816 * 3.3))), Value(4.0), Value(((-7.8) + (e_75816 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_75816 * 3.3))), Value(4.0), Value(((-6.8) + (e_75816 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_75816 * 3.3))), Value(0.0)})}), ((e_75816 == 2.0) ? ({ const Value t166679 = T5_75811; ({ const Value t166680[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t166679, NM(270), SITE(111858), t166680, uint32_t(1)); }); }) : ({ const Value t166681[] = {K_75809, Value((0.1 + (0.15 * e_75816))), G.OIL_2626}; call(G.pane3_2512, undefined, t166681, uint32_t(3)); }))}; invoke(t166677, NM(513), SITE(111859), t166678, uint32_t(2)); }); });
} }
(void)({ const Value t166682 = P15_75812; ({ const Value t166683[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_75813}; invoke(t166682, NM(113), SITE(111860), t166683, uint32_t(5)); }); });
{ double y_75817 = 0.0;
for (; (y_75817 < 3.0); (y_75817 = (y_75817 + 1.0))) {
for (Walk t166685(listed({Value(0.0), Value(1.0)})); t166685.next();) { Value d_75818 = t166685.now();
(void)({ const Value t166686 = P15_75812; ({ const Value t166687[] = {listed({listed({Value((5.0 + (num(d_75818) * 2.5))), Value((8.0 + (y_75817 * 6.0)))}), listed({Value((5.0 + (num(d_75818) * 2.5))), Value((9.6 + (y_75817 * 6.0)))}), listed({Value((4.8 + (num(d_75818) * 2.5))), Value((10.8 + (y_75817 * 6.0))), Value((5.9 + (num(d_75818) * 2.5))), Value((11.0 + (y_75817 * 6.0)))}), listed({Value((7.0 + (num(d_75818) * 2.5))), Value((10.8 + (y_75817 * 6.0))), Value((6.8 + (num(d_75818) * 2.5))), Value((9.6 + (y_75817 * 6.0)))}), listed({Value((6.8 + (num(d_75818) * 2.5))), Value((8.0 + (y_75817 * 6.0)))})}), ({ const Value t166688[] = {K_75809, Value((0.2 + (0.1 * y_75817))), G.OIL_2626}; call(G.pane3_2512, undefined, t166688, uint32_t(3)); })}; invoke(t166686, NM(513), SITE(111861), t166687, uint32_t(2)); }); });
}
} }
(void)({ const Value t166689 = P15_75812; ({ const Value t166690[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_75814}; invoke(t166689, NM(113), SITE(111862), t166690, uint32_t(5)); }); });
{ double e_75819 = 0.0;
for (; (e_75819 < 5.0); (e_75819 = (e_75819 + 1.0))) {
(void)({ const Value t166692 = P15_75812; ({ const Value t166693[] = {Value((4.1 + (e_75819 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_75813}; invoke(t166692, NM(113), SITE(111863), t166693, uint32_t(5)); }); });
} }
(void)({ const Value t166694 = P15_75812; ({ const Value t166695[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_75813}; invoke(t166694, NM(113), SITE(111864), t166695, uint32_t(5)); }); });
(void)({ const Value t166696 = P15_75812; ({ const Value t166697[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_75814}; invoke(t166696, NM(113), SITE(111865), t166697, uint32_t(5)); }); });
(void)({ const Value t166698 = P15_75812; ({ const Value t166699[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_75815}; invoke(t166698, NM(513), SITE(111866), t166699, uint32_t(2)); }); });
(void)({ const Value t166700 = P15_75812; ({ const Value t166701[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t166702 = T5_75811; ({ const Value t166703[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t166702, NM(270), SITE(111867), t166703, uint32_t(1)); }); }), Value(1.2)}; invoke(t166700, NM(276), SITE(111868), t166701, uint32_t(3)); }); });
for (Walk t166704(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t166704.next();) { const Value t166705 = listOf(t166704.now()); Value y_75820 = element(t166705, 0.0); Value s2_75821 = element(t166705, 1.0);
(void)({ const Value t166706 = P15_75812; ({ const Value t166707[] = {Value(7.2), y_75820, s2_75821, ({ const Value t166708 = T5_75811; ({ const Value t166709[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t166708, NM(270), SITE(111869), t166709, uint32_t(1)); }); })}; invoke(t166706, NM(262), SITE(111870), t166707, uint32_t(4)); }); });
}
if (less(get(get(K_75809, NM(192), SITE(111871)), NM(224), SITE(111872)), Value(0.01), 1)) {
(void)({ const Value t166710[] = {K_75809, ({ const Value t166711 = P15_75812; ({ const Value t166712[] = {Value(7.2)}; invoke(t166711, NM(114), SITE(111873), t166712, uint32_t(1)); }); }), ({ const Value t166713 = P15_75812; ({ const Value t166714[] = {Value(26.0)}; invoke(t166713, NM(271), SITE(111874), t166714, uint32_t(1)); }); }), Value((11.0 * num(get(T5_75811, NM(265), SITE(111875))))), G.OIL_2626, Value((0.34 * num(get(get(K_75809, NM(192), SITE(111876)), NM(224), SITE(111877)))))}; call(G.glow3_2514, undefined, t166710, uint32_t(6)); });
}
return undefined;
}
// function 81919
Value w12263(const Call& c) { (void)c;     Value __75905 = c[0]; Value e_75906 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_75906) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_75906) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_75906), 3.0))))})});
}
// snow 82524
Value w12343(const Call& c) { (void)c;     Value d_76368 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_76368) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// function 83877
Value w12409(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76487 = c.fn->held_()[0]; const Value P15_76488 = c.fn->held_()[1]; const Value mat5_76489 = c.fn->held_()[2];   
{ double k_76491 = 0.0;
for (; (k_76491 < 3.0); (k_76491 = (k_76491 + 1.0))) {
{ double e_76492 = 0.0;
for (; (e_76492 < 7.0); (e_76492 = (e_76492 + 1.0))) {
{
double x_76493 = ((-1.5) + (e_76492 * 0.5)); double y_76494 = (0.52 + (k_76491 * 0.6)); Value q2_76495 = ({ Value t168463 = G.PLASTIC_2476; element(t168463, Jmod(double(i32(num(({ double t168462 = ({ double t168461 = (e_76492 * 3.0); (t168461 + (k_76491 * 2.0)); }); add(Value(t168462), get(S37_76487, NM(141), SITE(112920))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t168464 = P15_76488; ({ const Value t168465[] = {listed({listed({Value((x_76493 - 0.19)), Value(y_76494)}), listed({Value((x_76493 - 0.2)), Value((y_76494 + 0.16))}), listed({Value((x_76493 - 0.1)), Value((y_76494 + 0.3))}), listed({Value((x_76493 + 0.08)), Value((y_76494 + 0.31))}), listed({Value((x_76493 + 0.19)), Value((y_76494 + 0.18))}), listed({Value((x_76493 + 0.2)), Value((y_76494 + 0.06))})}), ({ const Value t168466[] = {q2_76495}; call(mat5_76489, undefined, t168466, uint32_t(1)); })}; invoke(t168464, NM(275), SITE(112921), t168465, uint32_t(2)); }); });
(void)({ const Value t168467 = P15_76488; ({ const Value t168468[] = {Value((x_76493 + 0.02)), Value((y_76494 + 0.1)), Value(0.17), Value(0.09), ({ const Value t168469 = get(S37_76487, NM(1130), SITE(112922)); ({ const Value t168470[] = {G.BLACK10_2475, Value(0.5)}; invoke(t168469, NM(263), SITE(112923), t168470, uint32_t(2)); }); }), Value(false)}; invoke(t168467, NM(113), SITE(112924), t168468, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// tree2 84052
Value w12438(const Call& c) { Globals& G = *now_; (void)c;     Value K_76580 = c[0]; Value X_76581 = c[1]; Value m3_76582 = c[2]; Value i_76583 = c[3]; 
Value P15_76584 = ({ const Value t168666[] = {K_76580, ({ const Value t168667 = K_76580; ({ const Value t168668[] = {X_76581, Value(60.0)}; invoke(t168667, NM(323), SITE(113052), t168668, uint32_t(2)); }); }), add(({ const Value t168669 = K_76580; ({ const Value t168670[] = {({ const Value t168671 = get(K_76580, NM(150), SITE(113053)); ({ const Value t168672[] = {X_76581}; invoke(t168671, NM(42), SITE(113054), t168672, uint32_t(1)); }); }), Value(60.0)}; invoke(t168669, NM(324), SITE(113055), t168670, uint32_t(2)); }); }), Value(1.0)), m3_76582, ({ const Value t168673 = K_76580; ({ const Value t168674[] = {get(K_76580, NM(49), SITE(113056)), Value(0.6)}; invoke(t168673, NM(263), SITE(113057), t168674, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t168666, uint32_t(5)); }); Value mat5_76585 = ({ const Value t168675[] = {K_76580}; call(G.near6_2510, undefined, t168675, uint32_t(1)); }); double s2_76586 = double(i32(num(i_76583)) & i32(255.0)); double h4_76587 = (5.4 + (2.0 * num(({ const Value t168676[] = {i_76583, Value(3.0)}; call(G.hash_260, undefined, t168676, uint32_t(2)); })))); double sw_76588 = (0.1 * std::sin(num(add(Value((num(get(K_76580, NM(154), SITE(113058))) * 0.9)), i_76583))));
(void)({ const Value t168677 = P15_76584; ({ const Value t168678[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_76587 * 0.5))}), listed({Value((-0.1)), Value((h4_76587 * 0.8))})}), listed({listed({Value(0.15), Value((h4_76587 * 0.45))}), listed({Value(1.2), Value((h4_76587 * 0.8))})}), listed({listed({Value(0.1), Value((h4_76587 * 0.5))}), listed({Value((-1.3)), Value((h4_76587 * 0.85))})})}), ({ const Value t168679[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_76585, undefined, t168679, uint32_t(1)); }), Value((0.3 * num(m3_76582)))}; invoke(t168677, NM(276), SITE(113059), t168678, uint32_t(3)); }); });
(void)({ const Value t168680 = P15_76584; ({ const Value t168681[] = {({ const Value t168682[] = {Value(s2_76586), Value(sw_76588), Value(h4_76587), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_2527, undefined, t168682, uint32_t(7)); }), ({ const Value t168683[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_76585, undefined, t168683, uint32_t(1)); })}; invoke(t168680, NM(275), SITE(113060), t168681, uint32_t(2)); }); });
bool red_76589 = less(({ const Value t168684[] = {i_76583, Value(5.0)}; call(G.hash_260, undefined, t168684, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t168685[] = {P15_76584, Value((s2_76586 + 3.0)), Value((sw_76588 - 0.2)), Value((h4_76587 + 0.3)), Value(2.5), Value(1.0), ({ const Value t168686[] = {(red_76589 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_76585, undefined, t168686, uint32_t(1)); }), ({ const Value t168687[] = {(red_76589 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_76585, undefined, t168687, uint32_t(1)); })}; call(G.bloom_2526, undefined, t168685, uint32_t(8)); });
return undefined;
}
// blimp 86154
Value w12595(const Call& c) { Globals& G = *now_; (void)c;     Value K_77359 = c[0]; Value i_77360 = c[1]; Value T5_77361 = c[2]; 
const Value t170644 = K_77359; needObject(t170644); Value c2_77362 = get(t170644, NM(160), SITE(114138)); Value css12_77363 = get(t170644, NM(263), SITE(114139)); Value L3_77364 = get(t170644, NM(192), SITE(114140)); Value time_77365 = get(t170644, NM(154), SITE(114141)); Value z_77366 = get(i_77360, NM(139), SITE(114142)); const Value t170648 = listOf(({ const Value t170645[] = {add(time_77365, Value((num(({ const Value t170646 = T5_77361; ({ const Value t170647[] = {Value(2.0)}; invoke(t170646, NM(158), SITE(114143), t170647, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_2311, undefined, t170645, uint32_t(4)); })); Value u_77367 = element(t170648, 0.0); Value off3_77368 = element(t170648, 1.0); Value h4_77369 = element(t170648, 2.0); double dir_77370 = (less(h4_77369, Value(0.0), 0) ? (-1.0) : 1.0); double m3_77371 = ({ Value t170650 = get(K_77359, NM(202), SITE(114144)); (num(t170650) / num(({ Value t170649 = add(z_77366, off3_77368); add(t170649, get(K_77359, NM(314), SITE(114145))); }))); }); Value x_77372 = ({ const Value t170651 = K_77359; ({ const Value t170652[] = {add(get(i_77360, NM(78), SITE(114146)), u_77367), add(z_77366, off3_77368)}; invoke(t170651, NM(323), SITE(114147), t170652, uint32_t(2)); }); }); double calm2_77373 = (1.0 - num(({ const Value t170653[] = {get(get(K_77359, NM(151), SITE(114148)), NM(345), SITE(114149)), Value(13.0), Value(15.0)}; call(G.ease_259, undefined, t170653, uint32_t(3)); }))); double y_77374 = ({ Value t170659 = add(get(get(K_77359, NM(113), SITE(114150)), NM(8), SITE(114151)), Value(104.0)); Jmax(num(t170659), ({ Value t170658 = ({ const Value t170654 = K_77359; ({ const Value t170655[] = {add(({ const Value t170656 = get(K_77359, NM(150), SITE(114152)); ({ const Value t170657[] = {get(i_77360, NM(78), SITE(114153))}; invoke(t170656, NM(42), SITE(114154), t170657, uint32_t(1)); }); }), Value(10.0)), z_77366}; invoke(t170654, NM(324), SITE(114155), t170655, uint32_t(2)); }); }); (num(t170658) - ((0.062 * num(z_77366)) * m3_77371)); })); }); Value P15_77375 = ({ const Value t170660[] = {K_77359, Value(0.0), Value(0.0), Value(Jmax((m3_77371 * 1.5), 1.0)), get(T5_77361, NM(49), SITE(114156)), Value(dir_77370)}; call(G.pen5_2513, undefined, t170660, uint32_t(6)); });
if (((less(x_77372, Value(({ Value t170661 = get(get(K_77359, NM(113), SITE(114157)), NM(7), SITE(114158)); (num(t170661) - (40.0 * num(get(P15_77375, NM(265), SITE(114159))))); })), 0) || less(x_77372, ({ Value t170662 = get(K_77359, NM(327), SITE(114160)); add(t170662, Value((40.0 * num(get(P15_77375, NM(265), SITE(114161)))))); }), 1)) || (calm2_77373 < 0.02))) {
return undefined;
}
(void)({ const Value t170663 = c2_77362; invoke(t170663, NM(35), SITE(114162), nullptr, uint32_t(0)); });
(void)({ const Value t170664 = c2_77362; ({ const Value t170665[] = {x_77372, Value((y_77374 + (2.0 * std::sin((num(time_77365) * 0.3)))))}; invoke(t170664, NM(201), SITE(114163), t170665, uint32_t(2)); }); });
(void)({ const Value t170666 = c2_77362; ({ const Value t170667[] = {Value(Jmax(0.3, std::fabs(num(h4_77369)))), Value(1.0)}; invoke(t170666, NM(176), SITE(114164), t170667, uint32_t(2)); }); });
(void)({ const double t170668 = calm2_77373; set(c2_77362, NM(30), Value(t170668), SITE(114165)); t170668; });
(void)({ const double t170669 = 0.9; set(c2_77362, NM(183), Value(t170669), SITE(114166)); t170669; });
for (Walk t170670(listed({Value((-1.0)), Value(1.0)})); t170670.next();) { Value d_77377 = t170670.now();
(void)({ const Value t170671 = P15_77375; ({ const Value t170672[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_77377)))}), listed({Value((-27.0)), Value((10.6 * num(d_77377)))}), listed({Value((-33.0)), Value((10.6 * num(d_77377)))}), listed({Value((-30.5)), Value((2.0 * num(d_77377)))}), listed({Value((-22.0)), Value((2.0 * num(d_77377)))})}), ({ const Value t170673 = T5_77361; ({ const Value t170674[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t170673, NM(270), SITE(114167), t170674, uint32_t(1)); }); })}; invoke(t170671, NM(275), SITE(114168), t170672, uint32_t(2)); }); });
}
(void)({ const Value t170675 = c2_77362; invoke(t170675, NM(180), SITE(114169), nullptr, uint32_t(0)); });
(void)({ const Value t170676 = c2_77362; ({ const Value t170677[] = {({ const Value t170678 = P15_77375; ({ const Value t170679[] = {Value(0.0)}; invoke(t170678, NM(114), SITE(114170), t170679, uint32_t(1)); }); }), ({ const Value t170680 = P15_77375; ({ const Value t170681[] = {Value(0.0)}; invoke(t170680, NM(271), SITE(114171), t170681, uint32_t(1)); }); }), Value((30.0 * num(get(P15_77375, NM(265), SITE(114172))))), Value((8.4 * num(get(P15_77375, NM(265), SITE(114173))))), Value(0.0), Value(0.0), Value(G.TAU43_2746)}; invoke(t170676, NM(181), SITE(114174), t170677, uint32_t(7)); }); });
Value g_77376 = ({ const Value t170682 = c2_77362; ({ const Value t170683[] = {Value(0.0), ({ const Value t170684 = P15_77375; ({ const Value t170685[] = {Value(8.0)}; invoke(t170684, NM(271), SITE(114175), t170685, uint32_t(1)); }); }), Value(0.0), ({ const Value t170686 = P15_77375; ({ const Value t170687[] = {Value((-8.0))}; invoke(t170686, NM(271), SITE(114176), t170687, uint32_t(1)); }); })}; invoke(t170682, NM(295), SITE(114177), t170683, uint32_t(4)); }); });
(void)({ const Value t170688 = g_77376; ({ const Value t170689[] = {Value(0.0), ({ const Value t170690 = T5_77361; ({ const Value t170691[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t170690, NM(270), SITE(114178), t170691, uint32_t(1)); }); })}; invoke(t170688, NM(45), SITE(114179), t170689, uint32_t(2)); }); });
(void)({ const Value t170692 = g_77376; ({ const Value t170693[] = {Value(1.0), ({ const Value t170694[] = {({ const Value t170695 = K_77359; ({ const Value t170696[] = {({ const Value t170697 = L3_77364; ({ const Value t170698[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t170697, NM(297), SITE(114180), t170698, uint32_t(1)); }); }), get(L3_77364, NM(79), SITE(114181)), Value(0.25)}; invoke(t170695, NM(264), SITE(114182), t170696, uint32_t(3)); }); })}; call(css12_77363, undefined, t170694, uint32_t(1)); })}; invoke(t170692, NM(45), SITE(114183), t170693, uint32_t(2)); }); });
(void)({ const Value t170699 = g_77376; set(c2_77362, NM(27), t170699, SITE(114184)); t170699; });
(void)({ const Value t170700 = c2_77362; invoke(t170700, NM(182), SITE(114185), nullptr, uint32_t(0)); });
(void)({ const Value t170701 = get(P15_77375, NM(269), SITE(114186)); set(c2_77362, NM(179), t170701, SITE(114187)); t170701; });
(void)({ const Value t170702 = c2_77362; invoke(t170702, NM(184), SITE(114188), nullptr, uint32_t(0)); });
(void)({ const Value t170703 = P15_77375; ({ const Value t170704[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t170705 = T5_77361; ({ const Value t170706[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t170705, NM(270), SITE(114189), t170706, uint32_t(1)); }); })}; invoke(t170703, NM(113), SITE(114190), t170704, uint32_t(5)); }); });
(void)({ const Value t170707 = P15_77375; ({ const Value t170708[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t170709[] = {get(K_77359, NM(49), SITE(114191)), Value(0.25)}; call(css12_77363, undefined, t170709, uint32_t(2)); }), Value(0.7)}; invoke(t170707, NM(276), SITE(114192), t170708, uint32_t(3)); }); });
if (less(get(L3_77364, NM(224), SITE(114193)), Value(0.1), 1)) {
(void)({ const Value t170710[] = {K_77359, P15_77375, ({ Value t170712 = listed({TX(8427), TX(8428), TX(8429)}); element(t170712, Jmod(std::floor(num(({ double t170711 = (num(time_77365) / 6.0); add(Value(t170711), get(i_77360, NM(137), SITE(114194))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_2508, NM(1042), SITE(114195))}; call(G.neonText2_2516, undefined, t170710, uint32_t(7)); });
}
(void)({ const Value t170713[] = {K_77359, P15_77375, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2569, undefined, t170713, uint32_t(4)); });
(void)({ const Value t170714 = c2_77362; invoke(t170714, NM(40), SITE(114196), nullptr, uint32_t(0)); });
return undefined;
}
// function 86570
Value w12624(const Call& c) { (void)c;     Value __77624 = c[0]; Value e_77625 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_77625) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_77625) * 0.18)))})});
}
// faded2 89280
Value w12845(const Call& c) { (void)c;     Value K_79087 = c[0]; Value a2_79088 = c[1]; Value f3_79089 = c[2]; 
Value g_79090 = get(get(K_79087, NM(160), SITE(117257)), NM(30), SITE(117258));
(void)({ Value t175993 = get(K_79087, NM(160), SITE(117259)); ({ const double t175992 = (num(g_79090) * num(a2_79088)); set(t175993, NM(30), Value(t175992), SITE(117260)); t175992; }); });
(void)call(f3_79089, undefined, nullptr, uint32_t(0));
(void)({ const Value t175994 = g_79090; set(get(K_79087, NM(160), SITE(117261)), NM(30), t175994, SITE(117262)); t175994; });
return undefined;
}
// function 90464
Value w12955(const Call& c) { Globals& G = *now_; (void)c;     Value e_79538 = c[0]; 
return ({ const Value t177067 = ({ const Value t177066[] = {e_79538}; call(G.day15_2897, undefined, t177066, uint32_t(1)); }); !truthy(t177067) ? t177067 : Value(less(get(get(e_79538, NM(151), SITE(117881)), NM(135), SITE(117882)), Value(14.0), 1)); });
}
// function 90588
Value w12965(const Call& c) { Globals& G = *now_; (void)c;     Value e_79548 = c[0]; 
return ({ const Value t177077 = ({ const Value t177076 = ({ const Value t177075[] = {e_79548}; call(G.night6_2898, undefined, t177075, uint32_t(1)); }); !truthy(t177076) ? t177076 : Value(less(get(e_79548, NM(359), SITE(117893)), Value(80.0), 1)); }); !truthy(t177077) ? t177077 : Value(less(get(e_79548, NM(359), SITE(117894)), Value(170.0), 0)); });
}
// function 90677
Value w12970(const Call& c) { (void)c;     Value e_79553 = c[0]; 
return Value(less(get(get(e_79553, NM(151), SITE(117898)), NM(134), SITE(117899)), Value(0.3), 0));
}
// spot3 93430
Value w13227(const Call& c) { Globals& G = *now_; (void)c;     Value K_80620 = c[0]; Value Q6_80621 = c[1]; Value U2_80622 = c[2]; Value X_80623 = c[3]; Value z_80624 = c[4]; 
double m3_80625 = ({ Value t179206 = get(K_80620, NM(202), SITE(119144)); (num(t179206) / num(add(z_80624, get(K_80620, NM(314), SITE(119145))))); });
return listed({({ const Value t179207[] = {K_80620, ({ const Value t179208 = K_80620; ({ const Value t179209[] = {X_80623, z_80624}; invoke(t179208, NM(323), SITE(119146), t179209, uint32_t(2)); }); }), ({ const Value t179210 = K_80620; ({ const Value t179211[] = {add(({ const Value t179212 = Q6_80621; ({ const Value t179213[] = {X_80623}; invoke(t179212, NM(392), SITE(119147), t179213, uint32_t(1)); }); }), Value(0.3)), z_80624}; invoke(t179210, NM(324), SITE(119148), t179211, uint32_t(2)); }); }), Value(m3_80625), ({ const Value t179214 = K_80620; ({ const Value t179215[] = {get(K_80620, NM(49), SITE(119149)), Value(0.7)}; invoke(t179214, NM(263), SITE(119150), t179215, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t179207, uint32_t(5)); }), Value(m3_80625), Value(function(w13228, "", 1, {K_80620, U2_80622}, 2))});
}
// cablelayer 95809
Value w13327(const Call& c) { Globals& G = *now_; (void)c;     Value K_81074 = c[0]; Value q2_81075 = c[1]; Value T5_81076 = c[2]; 
Value P15_81077 = ({ const Value t180358[] = {K_81074, T5_81076}; call(G.small8_3177, undefined, t180358, uint32_t(2)); }); Value f3_81078 = get(T5_81076, NM(182), SITE(119814));
(void)({ const Value t180359 = T5_81076; ({ const Value t180360[] = {get(T5_81076, NM(7), SITE(119815)), get(T5_81076, NM(8), SITE(119816)), Value(2.0)}; invoke(t180359, NM(341), SITE(119817), t180360, uint32_t(3)); }); });
(void)({ const Value t180361 = P15_81077; ({ const Value t180362[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t180361, NM(276), SITE(119818), t180362, uint32_t(3)); }); });
(void)({ const Value t180363 = P15_81077; ({ const Value t180364[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t180365[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_81078, undefined, t180365, uint32_t(1)); }), Value(true)}; invoke(t180363, NM(262), SITE(119819), t180364, uint32_t(5)); }); });
(void)({ const Value t180366 = P15_81077; ({ const Value t180367[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t180368[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_81078, undefined, t180368, uint32_t(1)); }), Value(true)}; invoke(t180366, NM(262), SITE(119820), t180367, uint32_t(5)); }); });
(void)({ const Value t180369 = P15_81077; ({ const Value t180370[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t180369, NM(276), SITE(119821), t180370, uint32_t(3)); }); });
(void)({ const Value t180371[] = {K_81074, Value(({ double t180373 = (num(get(q2_81075, NM(78), SITE(119822))) - 3.4); (t180373 - (0.8 * std::sin(num(({ double t180372 = (num(get(K_81074, NM(154), SITE(119823))) * 0.2); add(Value(t180372), get(q2_81075, NM(141), SITE(119824))); }))))); })), get(q2_81075, NM(139), SITE(119825)), made(SHAPE(1940), {Value((-1.0)), TX(951), ({ Value t180374 = G.HUE2_3185; element(t180374, double(i32(num(get(q2_81075, NM(141), SITE(119826)))) & i32(3.0))); })})}; call(G.who_3186, undefined, t180371, uint32_t(4)); });
(void)({ const Value t180375[] = {K_81074, add(get(q2_81075, NM(78), SITE(119827)), Value(2.2)), get(q2_81075, NM(139), SITE(119828)), made(SHAPE(1941), {Value((-1.0)), element(G.HUE2_3185, 2.0)})}; call(G.who_3186, undefined, t180375, uint32_t(4)); });
return undefined;
}
// picnic 95830
Value w13329(const Call& c) { Globals& G = *now_; (void)c;     Value K_81085 = c[0]; Value q2_81086 = c[1]; Value T5_81087 = c[2]; 
Value P15_81088 = ({ const Value t180403[] = {K_81085, T5_81087}; call(G.small8_3177, undefined, t180403, uint32_t(2)); }); Value f3_81089 = get(T5_81087, NM(182), SITE(119849));
(void)({ const Value t180404 = P15_81088; ({ const Value t180405[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t180406[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_81089, undefined, t180406, uint32_t(1)); })}; invoke(t180404, NM(275), SITE(119850), t180405, uint32_t(2)); }); });
(void)({ const Value t180407 = P15_81088; ({ const Value t180408[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t180409[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_81089, undefined, t180409, uint32_t(1)); })}; invoke(t180407, NM(113), SITE(119851), t180408, uint32_t(5)); }); });
for (Walk t180410(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t180410.next();) { const Value t180411 = listOf(t180410.now()); Value x_81090 = element(t180411, 0.0); Value b_81091 = element(t180411, 1.0);
{
(void)({ const Value t180412 = P15_81088; ({ const Value t180413[] = {listed({listed({listed({Value((num(x_81090) - 0.4)), Value(0.0)}), listed({add(x_81090, Value(0.3)), Value(0.5)})}), listed({listed({add(x_81090, Value(0.4)), Value(0.0)}), listed({Value((num(x_81090) - 0.3)), Value(0.5)}), listed({Value((num(x_81090) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_81090) - 0.3)), Value(0.5)}), listed({add(x_81090, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t180412, NM(276), SITE(119852), t180413, uint32_t(3)); }); });
(void)({ const Value t180414[] = {K_81085, add(get(q2_81086, NM(78), SITE(119853)), x_81090), Value((num(get(q2_81086, NM(139), SITE(119854))) - 0.1)), made(SHAPE(1943), {Value(1.0), TX(1197), Value(0.0), element(G.HUE2_3185, b_81091)})}; call(G.who_3186, undefined, t180414, uint32_t(4)); });
}
}
return undefined;
}
// function 96033
Value w13343(const Call& c) { (void)c;     Value v_81181 = c[0]; 
return Value(Jmin(255.0, (num(v_81181) * 1.25)));
}
// massdriver 96844
Value w13396(const Call& c) { Globals& G = *now_; (void)c;     Value K_81440 = c[0]; Value i_81441 = c[1]; Value T5_81442 = c[2]; 
Value P15_81443 = ({ const Value t181411[] = {K_81440, i_81441, T5_81442}; call(G.begin2_3176, undefined, t181411, uint32_t(3)); }); Value mat5_81444 = ({ const Value t181412[] = {K_81440, T5_81442}; call(G.matOf_3193, undefined, t181412, uint32_t(2)); }); const Value t181413 = K_81440; needObject(t181413); Value L3_81445 = get(t181413, NM(192), SITE(120423)); Value c2_81446 = get(t181413, NM(160), SITE(120424)); double W9_81447 = 360.0; Value l_81449 = ({ const Value t181414 = global(NM(175), SITE(120425)); ({ const Value t181415[] = {made(SHAPE(12), {Value(31.0)}), Value(function(w13398, "", 2, {Value(W9_81447)}, 2))}; invoke(t181414, NM(131), SITE(120426), t181415, uint32_t(2)); }); });
(void)({ const Value t181416 = P15_81443; ({ const Value t181417[] = {({ const Value t181420 = ({ const Value t181418 = l_81449; ({ const Value t181419[] = {Value(function(w13399, "", 2, {}, 2))}; invoke(t181418, NM(53), SITE(120427), t181419, uint32_t(1)); }); }); ({ const Value t181421[] = {Value(function(w13400, "", 1, {}, 2))}; invoke(t181420, NM(501), SITE(120428), t181421, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t181416, NM(276), SITE(120429), t181417, uint32_t(3)); }); });
(void)({ const Value t181422 = P15_81443; ({ const Value t181423[] = {listed({l_81449}), ({ const Value t181424 = T5_81442; ({ const Value t181425[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t181424, NM(270), SITE(120430), t181425, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P15_81443, NM(265), SITE(120431))))))}; invoke(t181422, NM(276), SITE(120432), t181423, uint32_t(3)); }); });
(void)({ const Value t181426 = P15_81443; ({ const Value t181427[] = {listed({l_81449}), null, Value(0.8)}; invoke(t181426, NM(276), SITE(120433), t181427, uint32_t(3)); }); });
for (Walk t181428(l_81449); t181428.next();) { const Value t181429 = listOf(t181428.now()); Value x_81459 = element(t181429, 0.0); Value y_81460 = element(t181429, 1.0);
{
(void)({ const Value t181430 = P15_81443; ({ const Value t181431[] = {Value((num(x_81459) - 1.4)), Value((num(y_81460) - 4.6)), Value(2.8), Value(9.2), ({ const Value t181432[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_81444, undefined, t181432, uint32_t(1)); })}; invoke(t181430, NM(113), SITE(120434), t181431, uint32_t(5)); }); });
}
}
double u_81450 = (truthy(get(K_81440, NM(553), SITE(120437))) ? 9.0 : (Jmod(num(({ Value t181433 = get(K_81440, NM(154), SITE(120435)); add(t181433, Value(Jmod(num(get(i_81441, NM(137), SITE(120436))), 17.0))); })), 17.0) / 2.4));
if ((u_81450 < 1.0)) {
{
double x_81461 = ((-W9_81447) + (((2.0 * W9_81447) * u_81450) * u_81450)); double y_81462 = f13397(x_81461, W9_81447);
(void)({ const Value t181436 = ({ const Value t181434 = K_81440; ({ const Value t181435[] = {G.CYAN2_3168, Value(0.95)}; invoke(t181434, NM(263), SITE(120438), t181435, uint32_t(2)); }); }); set(c2_81446, NM(27), t181436, SITE(120439)); t181436; });
(void)({ const Value t181437 = c2_81446; ({ const Value t181438[] = {Value((num(({ const Value t181439 = P15_81443; ({ const Value t181440[] = {Value(x_81461)}; invoke(t181439, NM(114), SITE(120440), t181440, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t181441 = P15_81443; ({ const Value t181442[] = {Value(y_81462)}; invoke(t181441, NM(271), SITE(120441), t181442, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t181437, NM(46), SITE(120442), t181438, uint32_t(4)); }); });
(void)({ const Value t181443[] = {K_81440, ({ const Value t181444 = P15_81443; ({ const Value t181445[] = {Value(x_81461)}; invoke(t181444, NM(114), SITE(120443), t181445, uint32_t(1)); }); }), ({ const Value t181446 = P15_81443; ({ const Value t181447[] = {Value(y_81462)}; invoke(t181446, NM(271), SITE(120444), t181447, uint32_t(1)); }); }), Value(16.0), G.CYAN2_3168, Value(0.7)}; call(G.glow3_2514, undefined, t181443, uint32_t(6)); });
}
} else {
if ((u_81450 < 1.9)) {
{
double q2_81463 = (u_81450 - 1.0); double x_81464 = (W9_81447 + (q2_81463 * 900.0)); double y_81465 = (f13397(W9_81447, W9_81447) + (q2_81463 * 420.0));
(void)({ const Value t181450 = ({ const Value t181448 = K_81440; ({ const Value t181449[] = {G.WHITE23_3166, Value((1.0 - q2_81463))}; invoke(t181448, NM(263), SITE(120445), t181449, uint32_t(2)); }); }); set(c2_81446, NM(27), t181450, SITE(120446)); t181450; });
(void)({ const Value t181451 = c2_81446; ({ const Value t181452[] = {Value((num(({ const Value t181453 = P15_81443; ({ const Value t181454[] = {Value(x_81464)}; invoke(t181453, NM(114), SITE(120447), t181454, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t181455 = P15_81443; ({ const Value t181456[] = {Value(y_81465)}; invoke(t181455, NM(271), SITE(120448), t181456, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t181451, NM(46), SITE(120449), t181452, uint32_t(4)); }); });
}
}
}
(void)({ const Value t181457 = P15_81443; ({ const Value t181458[] = {Value(((-W9_81447) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t181459[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_81444, undefined, t181459, uint32_t(1)); })}; invoke(t181457, NM(113), SITE(120450), t181458, uint32_t(5)); }); });
(void)({ L3_81445; undefined; });
return undefined;
}
// greenhouse 97011
Value w13412(const Call& c) { Globals& G = *now_; (void)c;     Value K_81574 = c[0]; Value i_81575 = c[1]; Value T5_81576 = c[2]; 
Value P15_81577 = ({ const Value t181759[] = {K_81574, i_81575, T5_81576}; call(G.begin2_3176, undefined, t181759, uint32_t(3)); }); Value mat5_81578 = ({ const Value t181760[] = {K_81574, T5_81576}; call(G.matOf_3193, undefined, t181760, uint32_t(2)); }); Value k_81579 = get(get(K_81574, NM(192), SITE(120605)), NM(224), SITE(120606));
for (Walk t181761(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t181761.next();) { const Value t181762 = listOf(t181761.now()); Value x_81580 = element(t181762, 0.0); Value R5_81581 = element(t181762, 1.0);
(void)f3495(K_81574, P15_81577, x_81580, R5_81581, made(SHAPE(1953), {mat5_81578, add(get(i_81575, NM(137), SITE(120607)), x_81580), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t181763 = P15_81577; ({ const Value t181764[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t181765[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_81578, undefined, t181765, uint32_t(1)); })}; invoke(t181763, NM(113), SITE(120608), t181764, uint32_t(5)); }); });
(void)({ const Value t181766 = P15_81577; ({ const Value t181767[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t181768[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_81578, undefined, t181768, uint32_t(1)); }), Value(true)}; invoke(t181766, NM(262), SITE(120609), t181767, uint32_t(5)); }); });
(void)({ const Value t181769 = P15_81577; ({ const Value t181770[] = {TX(8722), Value(30.0), Value(1.6), Value(1.3), ({ const Value t181771 = K_81574; ({ const Value t181772[] = {({ const Value t181773 = K_81574; ({ const Value t181774[] = {({ const Value t181775 = mat5_81578; ({ const Value t181776[] = {G.WHITE23_3166}; invoke(t181775, NM(1664), SITE(120610), t181776, uint32_t(1)); }); }), G.MINT2_3172, Value((0.7 * num(k_81579)))}; invoke(t181773, NM(264), SITE(120611), t181774, uint32_t(3)); }); }), Value(0.95)}; invoke(t181771, NM(263), SITE(120612), t181772, uint32_t(2)); }); })}; invoke(t181769, NM(39), SITE(120613), t181770, uint32_t(5)); }); });
(void)({ const Value t181777[] = {K_81574, add(get(i_81575, NM(78), SITE(120614)), Value(24.0)), Value((num(get(i_81575, NM(139), SITE(120615))) - 2.0)), made(SHAPE(1940), {Value((-1.0)), TX(951), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_3186, undefined, t181777, uint32_t(4)); });
return undefined;
}
// function 97133
Value w13422(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81652 = c.fn->held_()[0];  Value v_81657 = c[0]; 
return ({ const Value t181967 = ({ const Value t181966[] = {K_81652}; call(G.near6_2510, undefined, t181966, uint32_t(1)); }); ({ const Value t181968[] = {v_81657}; call(t181967, undefined, t181968, uint32_t(1)); }); });
}
// ajisai 97675
Value w13465(const Call& c) { Globals& G = *now_; (void)c;     Value d_81847 = c[0]; 
return ({ const Value t182360[] = {d_81847, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_3234, undefined, t182360, uint32_t(5)); });
}
// chaRow 97982
Value w13523(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82152 = c[0]; 
Value l_82153 = listed({listed({Value((-0.54)), Value(0.0)})}); double n3_82154 = (5.0 + Jmod(num(s2_82152), 3.0)); double p_82155 = (3.0 * num(({ const Value t182892[] = {s2_82152, Value(7.0)}; call(G.hash_260, undefined, t182892, uint32_t(2)); })));
{ double i_82156 = 0.0;
for (; (i_82156 <= 44.0); (i_82156 = (i_82156 + 1.0))) {
{
double a2_82157 = (M_PI * (1.0 - (i_82156 / 44.0))); double k_82158 = ({ double t182895 = ((0.92 + (0.08 * std::fabs(std::sin(((n3_82154 * a2_82157) + p_82155))))) + (0.035 * (num(({ const Value t182894[] = {s2_82152, Value(i_82156)}; call(G.hash_260, undefined, t182894, uint32_t(2)); })) - 0.5))); (t182895 + (truthy(double(i32(i_82156) & i32(1.0))) ? 0.012 : (-0.012))); }); double q2_82159 = std::cos(a2_82157);
(void)({ const Value t182896 = l_82153; ({ const Value t182897[] = {listed({Value((((Jsign(q2_82159) * Jpow(std::fabs(q2_82159), 0.85)) * 0.72) * k_82158)), Value((0.02 + ((0.84 * Jpow(std::sin(a2_82157), 0.72)) * k_82158)))})}; invoke(t182896, NM(2), SITE(121224), t182897, uint32_t(1)); }); });
}
} }
(void)({ const Value t182898 = l_82153; ({ const Value t182899[] = {listed({Value(0.54), Value(0.0)})}; invoke(t182898, NM(2), SITE(121225), t182899, uint32_t(1)); }); });
return l_82153;
}
// flats2 99083
Value w13574(const Call& c) { Globals& G = *now_; (void)c;     Value l_82448 = restArgs(c, 0); 
return ({ Arr* t183380 = array(3); t183380->push(TX(2285)); t183380->push(G.flats__7030); spread(t183380, l_82448); const Value t183380r = call(G.whole_3300, undefined, t183380->a, uint32_t(t183380->n)); keep(t183380); t183380r; });
}
// at15 100058
Value f13615(double e_82614, Value z_82615, Value i_82605, Value x02_82606, Value x12_82607, double n3_82612, Value K_82604) { Globals& G = *now_; 
Value X_82616 = ({ Value t183623 = get(i_82605, NM(78), SITE(121550)); add(t183623, ({ const Value t183622[] = {x02_82606, x12_82607, Value((e_82614 / n3_82612))}; call(G.mix3_257, undefined, t183622, uint32_t(3)); })); });
return listed({({ const Value t183624 = K_82604; ({ const Value t183625[] = {X_82616, z_82615}; invoke(t183624, NM(323), SITE(121551), t183625, uint32_t(2)); }); }), add(({ const Value t183626 = K_82604; ({ const Value t183627[] = {(less(z_82615, Value(52.0), 0) ? ({ const Value t183628 = get(K_82604, NM(150), SITE(121552)); ({ const Value t183629[] = {X_82616}; invoke(t183628, NM(42), SITE(121553), t183629, uint32_t(1)); }); }) : ({ const Value t183630 = get(K_82604, NM(79), SITE(121554)); ({ const Value t183631[] = {X_82616, z_82615}; invoke(t183630, NM(54), SITE(121555), t183631, uint32_t(2)); }); })), z_82615}; invoke(t183626, NM(324), SITE(121556), t183627, uint32_t(2)); }); }), Value(1.0))});
}
// mikan 101161
Value w13665(const Call& c) { Globals& G = *now_; (void)c;     Value K_83010 = c[0]; Value i_83011 = c[1]; Value T5_83012 = c[2]; 
Value P15_83013 = ({ const Value t184676[] = {K_83010, T5_83012}; call(G.at7_3349, undefined, t184676, uint32_t(2)); }); Value f3_83014 = ({ const Value t184677[] = {K_83010}; call(G.near6_2510, undefined, t184677, uint32_t(1)); }); Value s2_83015 = get(i_83011, NM(137), SITE(122097)); Value d_83016 = ({ const Value t184678[] = {K_83010}; call(G.dayOf2_3230, undefined, t184678, uint32_t(1)); }); double ripe_83017 = ({ double t184682 = ({ Value t184681 = ({ const Value t184679[] = {d_83016, Value(285.0), Value(320.0)}; call(G.ease_259, undefined, t184679, uint32_t(3)); }); (num(t184681) * (1.0 - num(({ const Value t184680[] = {d_83016, Value(350.0), Value(364.0)}; call(G.ease_259, undefined, t184680, uint32_t(3)); })))); }); (t184682 + (less(d_83016, Value(25.0), 0) ? (1.0 - (num(d_83016) / 25.0)) : 0.0)); });
{ double y2_83023 = 2.0;
for (; (y2_83023 >= 0.0); (y2_83023 = (y2_83023 - 1.0))) {
{
(void)({ const Value t184684 = P15_83013; ({ const Value t184685[] = {Value(((-22.0) + (y2_83023 * 2.0))), Value(((y2_83023 * 3.0) - 0.9)), Value((44.0 - (y2_83023 * 4.0))), Value(1.1), ({ const Value t184686[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_83014, undefined, t184686, uint32_t(1)); })}; invoke(t184684, NM(113), SITE(122098), t184685, uint32_t(5)); }); });
{ double e_83024 = 0.0;
for (; ({ double t184688 = e_83024; (t184688 < (10.0 - y2_83023)); }); (e_83024 = (e_83024 + 1.0))) {
{
Value a3_83025 = ({ double t184691 = ({ double t184689 = ((-20.0) + (y2_83023 * 2.0)); (t184689 + (e_83024 * 4.4)); }); add(Value(t184691), ({ const Value t184690[] = {s2_83015, Value(e_83024), Value(y2_83023)}; call(G.hash_260, undefined, t184690, uint32_t(3)); })); });
(void)({ const Value t184692 = P15_83013; ({ const Value t184693[] = {({ const Value t184694[] = {({ Value t184695 = add(s2_83015, Value((e_83024 * 3.0))); add(t184695, Value(y2_83023)); }), a3_83025, Value(((y2_83023 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_2527, undefined, t184694, uint32_t(7)); }), ({ const Value t184696[] = {listed({Value(74.0), Value(91.0), Value(55.0)})}; call(f3_83014, undefined, t184696, uint32_t(1)); })}; invoke(t184692, NM(275), SITE(122099), t184693, uint32_t(2)); }); });
if ((ripe_83017 > 0.05)) {
{
{ double k_83026 = 0.0;
for (; (k_83026 < 9.0); (k_83026 = (k_83026 + 1.0))) {
if (less(({ const Value t184698[] = {s2_83015, Value(({ double t184699 = (e_83024 * 9.0); (t184699 + k_83026); })), Value(y2_83023)}; call(G.hash_260, undefined, t184698, uint32_t(3)); }), Value(ripe_83017), 0)) {
(void)({ const Value t184700 = P15_83013; ({ const Value t184701[] = {add(a3_83025, Value((2.6 * (num(({ const Value t184702[] = {s2_83015, Value(k_83026), Value(e_83024)}; call(G.hash_260, undefined, t184702, uint32_t(3)); })) - 0.5)))), Value(({ double t184704 = ((y2_83023 * 3.0) + 0.9); (t184704 + (1.7 * num(({ const Value t184703[] = {s2_83015, Value((k_83026 + 9.0)), Value(e_83024)}; call(G.hash_260, undefined, t184703, uint32_t(3)); })))); })), Value(0.17), ({ const Value t184705[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_83014, undefined, t184705, uint32_t(1)); }), Value(false)}; invoke(t184700, NM(262), SITE(122100), t184701, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t184706 = P15_83013; ({ const Value t184707[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t184708[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_83014, undefined, t184708, uint32_t(1)); }), Value(1.4)}; invoke(t184706, NM(276), SITE(122101), t184707, uint32_t(3)); }); });
double u_83018 = Jmod(num(({ double t184711 = (num(get(K_83010, NM(154), SITE(122102))) * 0.02); add(Value(t184711), ({ const Value t184709 = T5_83012; ({ const Value t184710[] = {Value(2.0)}; invoke(t184709, NM(158), SITE(122103), t184710, uint32_t(1)); }); })); })), 1.0); double a2_83019 = Jmin(Jmin(1.0, (u_83018 * 9.0)), ((1.0 - u_83018) * 9.0)); Value g_83020 = get(get(K_83010, NM(160), SITE(122104)), NM(30), SITE(122105));
(void)({ Value t184713 = get(K_83010, NM(160), SITE(122106)); ({ const double t184712 = (num(g_83020) * a2_83019); set(t184713, NM(30), Value(t184712), SITE(122107)); t184712; }); });
double x_83021 = ((-23.0) + (46.0 * u_83018)); double y_83022 = (0.4 + ((8.2 * (x_83021 + 24.0)) / 48.0));
(void)({ const Value t184714 = P15_83013; ({ const Value t184715[] = {Value((x_83021 - 1.0)), Value((y_83022 + 0.15)), Value(2.0), Value(0.8), ({ const Value t184716[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_83014, undefined, t184716, uint32_t(1)); })}; invoke(t184714, NM(113), SITE(122108), t184715, uint32_t(5)); }); });
(void)({ const Value t184717 = P15_83013; ({ const Value t184718[] = {Value((x_83021 - 3.4)), Value((y_83022 - 0.25)), Value(2.0), Value(0.7), ({ const Value t184719[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_83014, undefined, t184719, uint32_t(1)); })}; invoke(t184717, NM(113), SITE(122109), t184718, uint32_t(5)); }); });
(void)({ const Value t184720 = g_83020; set(get(K_83010, NM(160), SITE(122110)), NM(30), t184720, SITE(122111)); t184720; });
return undefined;
}
// steamfield 101474
Value w13694(const Call& c) { Globals& G = *now_; (void)c;     Value K_83235 = c[0]; Value i_83236 = c[1]; Value T5_83237 = c[2]; 
Value P15_83238 = ({ const Value t185445[] = {K_83235, T5_83237}; call(G.at7_3349, undefined, t185445, uint32_t(2)); }); Value f3_83239 = ({ const Value t185446[] = {K_83235}; call(G.near6_2510, undefined, t185446, uint32_t(1)); }); Value s2_83240 = get(i_83236, NM(137), SITE(122504));
(void)({ const Value t185447 = P15_83238; ({ const Value t185448[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t185449[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_83239, undefined, t185449, uint32_t(1)); })}; invoke(t185447, NM(275), SITE(122505), t185448, uint32_t(2)); }); });
{ double e_83241 = 0.0;
for (; (e_83241 < 8.0); (e_83241 = (e_83241 + 1.0))) {
{
double a2_83242 = ((-18.0) + (e_83241 * 5.0));
(void)({ const Value t185451 = P15_83238; ({ const Value t185452[] = {Value(a2_83242), Value(0.5), Value(4.2), Value(0.5), ({ const Value t185453[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_83239, undefined, t185453, uint32_t(1)); })}; invoke(t185451, NM(113), SITE(122506), t185452, uint32_t(5)); }); });
(void)({ const Value t185454 = P15_83238; ({ const Value t185455[] = {Value((a2_83242 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t185456 = K_83235; ({ const Value t185457[] = {({ const Value t185458 = K_83235; ({ const Value t185459[] = {get(get(K_83235, NM(192), SITE(122507)), NM(303), SITE(122508)), ({ const Value t185460 = get(K_83235, NM(192), SITE(122509)); ({ const Value t185461[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t185460, NM(297), SITE(122510), t185461, uint32_t(1)); }); }), Value(0.5)}; invoke(t185458, NM(264), SITE(122511), t185459, uint32_t(3)); }); })}; invoke(t185456, NM(263), SITE(122512), t185457, uint32_t(1)); }); }), Value(false)}; invoke(t185454, NM(113), SITE(122513), t185455, uint32_t(6)); }); });
}
} }
{ double e_83243 = 0.0;
for (; (e_83243 < 6.0); (e_83243 = (e_83243 + 1.0))) {
(void)({ const Value t185463[] = {K_83235, P15_83238, Value(((-17.0) + (e_83243 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_83240, Value((e_83243 * 3.0)))}; call(G.steam_3291, undefined, t185463, uint32_t(8)); });
} }
(void)({ const Value t185464 = P15_83238; ({ const Value t185465[] = {({ Arr* t185466 = array(3); t185466->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t185466->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t185466, ({ const Value t185467 = global(NM(175), SITE(122514)); ({ const Value t185468[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w13695, "", 2, {}, 2))}; invoke(t185467, NM(131), SITE(122515), t185468, uint32_t(2)); }); })); Value{t185466}; }), ({ const Value t185469[] = {element(G.WOOD4_3338, 0.0)}; call(f3_83239, undefined, t185469, uint32_t(1)); }), Value(1.3)}; invoke(t185464, NM(276), SITE(122516), t185465, uint32_t(3)); }); });
for (Walk t185470(listed({Value((-23.0)), Value(23.0)})); t185470.next();) { Value a2_83246 = t185470.now();
(void)({ const Value t185471[] = {K_83235, P15_83238, a2_83246, Value(2.2)}; call(G.lantern_3343, undefined, t185471, uint32_t(4)); });
}
(void)({ const Value t185472[] = {K_83235, P15_83238, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(8790), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(556), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate4_3248, undefined, t185472, uint32_t(9)); });
(void)({ const Value t185473 = P15_83238; ({ const Value t185474[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t185475[] = {element(G.WOOD4_3338, 1.0)}; call(f3_83239, undefined, t185475, uint32_t(1)); }), Value(1.6)}; invoke(t185473, NM(276), SITE(122517), t185474, uint32_t(3)); }); });
if (less(({ const Value t185476[] = {K_83235}; call(G.eve3_3242, undefined, t185476, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t185477[] = {K_83235, P15_83238, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_3247, undefined, t185477, uint32_t(8)); });
}
(void)({ const Value t185478[] = {K_83235, get(i_83236, NM(78), SITE(122518)), Value((num(get(i_83236, NM(139), SITE(122519))) - 1.0)), Value(5.0), s2_83240, Value(34.0), made(SHAPE(207), {TX(8791), TX(8791)})}; call(G.crowd_3351, undefined, t185478, uint32_t(7)); });
return undefined;
}
// mast3 101925
Value w13734(const Call& c) { Globals& G = *now_; (void)c;     Value K_83496 = c[0]; Value P15_83497 = c[1]; Value a2_83498 = c[2]; Value h4_83499 = c[3]; 
return ({ const Value t186045 = P15_83497; ({ const Value t186046[] = {listed({listed({listed({a2_83498, Value(0.0)}), listed({a2_83498, h4_83499})})}), ({ const Value t186048 = ({ const Value t186047[] = {K_83496}; call(G.near6_2510, undefined, t186047, uint32_t(1)); }); ({ const Value t186049[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t186048, undefined, t186049, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_83497, NM(265), SITE(122813))))))}; invoke(t186045, NM(276), SITE(122814), t186046, uint32_t(3)); }); });
}
// mikoshi 102265
Value w13772(const Call& c) { Globals& G = *now_; (void)c;     Value K_83737 = c[0]; Value q2_83738 = c[1]; Value T5_83739 = c[2]; 
double dir_83740 = (less(({ const Value t186772 = T5_83739; ({ const Value t186773[] = {Value(1.0)}; invoke(t186772, NM(158), SITE(123221), t186773, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t186777 = listOf(({ const Value t186774[] = {get(K_83737, NM(154), SITE(123222)), Value(0.55), Value(60.0), Value((num(({ const Value t186775 = T5_83739; ({ const Value t186776[] = {Value(2.0)}; invoke(t186775, NM(158), SITE(123223), t186776, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_3293, undefined, t186774, uint32_t(5)); })); Value u_83741 = element(t186777, 0.0); Value a2_83742 = element(t186777, 1.0); Value g_83743 = get(get(K_83737, NM(160), SITE(123224)), NM(30), SITE(123225)); double bob_83744 = (0.07 * std::sin((num(get(K_83737, NM(154), SITE(123226))) * 6.2))); Value X_83745 = ({ Value t186778 = get(q2_83738, NM(78), SITE(123227)); add(t186778, Value((dir_83740 * num(u_83741)))); }); Value x_83746 = ({ const Value t186779 = K_83737; ({ const Value t186780[] = {X_83745, get(q2_83738, NM(139), SITE(123228))}; invoke(t186779, NM(323), SITE(123229), t186780, uint32_t(2)); }); }); Value y_83747 = ({ const Value t186781 = K_83737; ({ const Value t186782[] = {({ const Value t186783 = get(K_83737, NM(150), SITE(123230)); ({ const Value t186784[] = {X_83745}; invoke(t186783, NM(42), SITE(123231), t186784, uint32_t(1)); }); }), get(q2_83738, NM(139), SITE(123232))}; invoke(t186781, NM(324), SITE(123233), t186782, uint32_t(2)); }); }); Value P15_83748 = ({ const Value t186785[] = {K_83737, x_83746, Value((num(y_83747) - (bob_83744 * num(get(T5_83739, NM(265), SITE(123234)))))), get(T5_83739, NM(265), SITE(123235)), get(T5_83739, NM(269), SITE(123236)), Value(dir_83740)}; call(G.pen6_3233, undefined, t186785, uint32_t(6)); }); Value f3_83749 = ({ const Value t186786[] = {K_83737}; call(G.near6_2510, undefined, t186786, uint32_t(1)); }); Value gold2_83750 = ({ const Value t186787[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_83749, undefined, t186787, uint32_t(1)); });
if (less(a2_83742, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t186789 = get(K_83737, NM(160), SITE(123237)); ({ const double t186788 = (num(g_83743) * num(a2_83742)); set(t186789, NM(30), Value(t186788), SITE(123238)); t186788; }); });
(void)({ const double t186790 = 0.9; set(get(K_83737, NM(160), SITE(123239)), NM(183), Value(t186790), SITE(123240)); t186790; });
Value coat3_83751 = ({ Value t186792 = listed({listed({TX(8825), TX(672)}), listed({TX(8826), TX(672)}), listed({TX(8827), TX(672)})}); element(t186792, ({ const Value t186791[] = {get(q2_83738, NM(141), SITE(123241)), Value(3.0)}; call(G.mod2_3296, undefined, t186791, uint32_t(2)); })); });
{ double j_83752 = 0.0;
for (; (j_83752 < 12.0); (j_83752 = (j_83752 + 1.0))) {
{
double e_83753 = ((-3.6) + (j_83752 * 0.62));
(void)({ const Value t186794 = K_83737; ({ const Value t186795[] = {add(X_83745, Value(e_83753)), add(get(q2_83738, NM(139), SITE(123242)), Value(0.5)), ({ Obj* t186796 = object(6); copyInto(t186796, ({ const Value t186797 = K_83737; ({ const Value t186798[] = {({ Value t186799 = get(q2_83738, NM(141), SITE(123243)); add(t186799, Value(j_83752)); })}; invoke(t186797, NM(379), SITE(123244), t186798, uint32_t(1)); }); })); t186796->put(NM(92), element(coat3_83751, 0.0)); t186796->put(NM(98), element(coat3_83751, 1.0)); t186796->put(NM(145), Value(dir_83740)); t186796->put(NM(142), Value(({ double t186800 = (num(get(K_83737, NM(154), SITE(123245))) * 3.1); (t186800 + (j_83752 * 0.9)); }))); t186796->put(NM(162), TX(89)); Value{t186796}; })}; invoke(t186794, NM(157), SITE(123246), t186795, uint32_t(3)); }); });
}
} }
(void)({ const Value t186801 = P15_83748; ({ const Value t186802[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t186803[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_83749, undefined, t186803, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P15_83748, NM(265), SITE(123247))))))}; invoke(t186801, NM(276), SITE(123248), t186802, uint32_t(3)); }); });
(void)({ const Value t186804 = P15_83748; ({ const Value t186805[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t186806[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_83749, undefined, t186806, uint32_t(1)); })}; invoke(t186804, NM(113), SITE(123249), t186805, uint32_t(5)); }); });
(void)({ const Value t186807 = P15_83748; ({ const Value t186808[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold2_83750}; invoke(t186807, NM(113), SITE(123250), t186808, uint32_t(5)); }); });
(void)({ const Value t186809 = P15_83748; ({ const Value t186810[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t186811[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_83749, undefined, t186811, uint32_t(1)); }), Value(1.2)}; invoke(t186809, NM(276), SITE(123251), t186810, uint32_t(3)); }); });
(void)({ const Value t186812 = P15_83748; ({ const Value t186813[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t186814[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_83749, undefined, t186814, uint32_t(1)); })}; invoke(t186812, NM(513), SITE(123252), t186813, uint32_t(2)); }); });
(void)({ const Value t186815 = P15_83748; ({ const Value t186816[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold2_83750}; invoke(t186815, NM(513), SITE(123253), t186816, uint32_t(2)); }); });
(void)({ const Value t186817 = P15_83748; ({ const Value t186818[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t186819[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_83749, undefined, t186819, uint32_t(1)); }), Value(1.4)}; invoke(t186817, NM(276), SITE(123254), t186818, uint32_t(3)); }); });
{ double j_83754 = 0.0;
for (; (j_83754 < 12.0); (j_83754 = (j_83754 + 1.0))) {
{
double e_83755 = ((-3.4) + (j_83754 * 0.62));
(void)({ const Value t186821 = K_83737; ({ const Value t186822[] = {add(X_83745, Value(e_83755)), Value((num(get(q2_83738, NM(139), SITE(123255))) - 0.3)), ({ Obj* t186823 = object(6); copyInto(t186823, ({ const Value t186824 = K_83737; ({ const Value t186825[] = {({ Value t186826 = add(get(q2_83738, NM(141), SITE(123256)), Value(30.0)); add(t186826, Value(j_83754)); })}; invoke(t186824, NM(379), SITE(123257), t186825, uint32_t(1)); }); })); t186823->put(NM(92), element(coat3_83751, 0.0)); t186823->put(NM(98), element(coat3_83751, 1.0)); t186823->put(NM(145), Value(dir_83740)); t186823->put(NM(142), Value(({ double t186827 = (num(get(K_83737, NM(154), SITE(123258))) * 3.1); (t186827 + (j_83754 * 1.1)); }))); t186823->put(NM(162), TX(89)); Value{t186823}; })}; invoke(t186821, NM(157), SITE(123259), t186822, uint32_t(3)); }); });
}
} }
(void)({ const Value t186828 = K_83737; ({ const Value t186829[] = {add(X_83745, Value((dir_83740 * 5.0))), get(q2_83738, NM(139), SITE(123260)), ({ Obj* t186830 = object(6); copyInto(t186830, ({ const Value t186831 = K_83737; ({ const Value t186832[] = {add(get(q2_83738, NM(141), SITE(123261)), Value(60.0))}; invoke(t186831, NM(379), SITE(123262), t186832, uint32_t(1)); }); })); t186830->put(NM(92), element(coat3_83751, 0.0)); t186830->put(NM(98), element(coat3_83751, 1.0)); t186830->put(NM(145), Value((-dir_83740))); t186830->put(NM(144), TX(1291)); t186830->put(NM(154), Value((num(get(K_83737, NM(154), SITE(123263))) * 0.7))); Value{t186830}; })}; invoke(t186828, NM(157), SITE(123264), t186829, uint32_t(3)); }); });
for (Walk t186833(listed({Value((-3.9)), Value(3.9)})); t186833.next();) { Value a3_83756 = t186833.now();
{
(void)({ const Value t186834 = P15_83748; ({ const Value t186835[] = {listed({listed({listed({a3_83756, Value(1.5)}), listed({a3_83756, Value(2.7)})})}), ({ const Value t186836[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_83749, undefined, t186836, uint32_t(1)); }), Value(1.2)}; invoke(t186834, NM(276), SITE(123265), t186835, uint32_t(3)); }); });
(void)({ const Value t186837[] = {K_83737, P15_83748, a3_83756, Value(2.0), Value(0.42), Value(0.66), TX(2320)}; call(G.chochin_3255, undefined, t186837, uint32_t(7)); });
}
}
if (less(({ const Value t186838[] = {K_83737}; call(G.eve3_3242, undefined, t186838, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t186839[] = {K_83737, ({ const Value t186840 = P15_83748; ({ const Value t186841[] = {Value(0.0)}; invoke(t186840, NM(114), SITE(123266), t186841, uint32_t(1)); }); }), ({ const Value t186842 = P15_83748; ({ const Value t186843[] = {Value(1.9)}; invoke(t186842, NM(271), SITE(123267), t186843, uint32_t(1)); }); }), Value((6.0 * num(get(P15_83748, NM(265), SITE(123268))))), G.WARM24_3223, Value((0.7 * num(({ const Value t186844[] = {K_83737}; call(G.eve3_3242, undefined, t186844, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t186839, uint32_t(6)); });
}
(void)({ const Value t186845[] = {K_83737, P15_83748, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2320)}; call(G.chochin_3255, undefined, t186845, uint32_t(7)); });
(void)({ const Value t186846 = P15_83748; ({ const Value t186847[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t186848[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_83749, undefined, t186848, uint32_t(1)); }), Value(1.2)}; invoke(t186846, NM(276), SITE(123269), t186847, uint32_t(3)); }); });
(void)({ const Value t186849 = g_83743; set(get(K_83737, NM(160), SITE(123270)), NM(30), t186849, SITE(123271)); t186849; });
return undefined;
}
// bloom2 102936
Value w13851(const Call& c) { Globals& G = *now_; (void)c;     Value K_84243 = c[0]; Value q2_84244 = c[1]; Value T5_84245 = c[2]; Value col_84246 = c[3]; Value a2_84247 = c[4]; Value h4_84248 = c[5]; 
Value P15_84249 = ({ const Value t188272[] = {K_84243, T5_84245}; call(G.at8_3388, undefined, t188272, uint32_t(2)); }); Value f3_84250 = ({ const Value t188273[] = {K_84243}; call(G.near6_2510, undefined, t188273, uint32_t(1)); }); double n3_84251 = 60.0; Value l_84252 = Value(array());
{ double e_84253 = 0.0;
for (; (e_84253 < n3_84251); (e_84253 = (e_84253 + 1.0))) {
{
double x_84254 = ((-10.0) + ((20.0 * num(({ double t188276 = e_84253; add(Value(t188276), ({ const Value t188275[] = {get(q2_84244, NM(141), SITE(124083)), Value(e_84253)}; call(G.hash_260, undefined, t188275, uint32_t(2)); })); }))) / n3_84251));
(void)({ const Value t188277 = l_84252; ({ const Value t188278[] = {listed({listed({Value(x_84254), Value(0.0)}), listed({Value((x_84254 + (0.05 * std::sin(({ double t188279 = (num(get(K_84243, NM(154), SITE(124084))) * 1.4); (t188279 + e_84253); }))))), Value((num(h4_84248) * (0.6 + (0.4 * num(({ const Value t188280[] = {get(q2_84244, NM(141), SITE(124085)), Value(e_84253), Value(2.0)}; call(G.hash_260, undefined, t188280, uint32_t(3)); }))))))})})}; invoke(t188277, NM(2), SITE(124086), t188278, uint32_t(1)); }); });
}
} }
(void)({ const Value t188281 = P15_84249; ({ const Value t188282[] = {l_84252, ({ const Value t188283[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_84250, undefined, t188283, uint32_t(1)); }), Value(1.0)}; invoke(t188281, NM(276), SITE(124087), t188282, uint32_t(3)); }); });
if (less(a2_84247, Value(0.05), 1)) {
{
const Value t188284 = K_84243; needObject(t188284); Value c2_84255 = get(t188284, NM(160), SITE(124088));
(void)({ const Value t188291 = ({ const Value t188285 = K_84243; ({ const Value t188286[] = {({ const Value t188287 = K_84243; ({ const Value t188288[] = {({ const Value t188289 = get(K_84243, NM(192), SITE(124089)); ({ const Value t188290[] = {col_84246}; invoke(t188289, NM(297), SITE(124090), t188290, uint32_t(1)); }); }), get(get(K_84243, NM(192), SITE(124091)), NM(79), SITE(124092)), Value(0.12)}; invoke(t188287, NM(264), SITE(124093), t188288, uint32_t(3)); }); }), a2_84247}; invoke(t188285, NM(263), SITE(124094), t188286, uint32_t(2)); }); }); set(c2_84255, NM(27), t188291, SITE(124095)); t188291; });
(void)({ const Value t188292 = c2_84255; invoke(t188292, NM(180), SITE(124096), nullptr, uint32_t(0)); });
for (Walk t188293(l_84252); t188293.next();) { const Value t188294 = listOf(t188293.now()); const Value t188295 = listOf(element(t188294, 1.0)); Value x_84256 = element(t188295, 0.0); Value y_84257 = element(t188295, 1.0);
{
double d_84258 = Jmax(0.8, (0.055 * num(get(P15_84249, NM(265), SITE(124097))))); Value v_84259 = ({ const Value t188296[] = {Value(double(i32((num(x_84256) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_3296, undefined, t188296, uint32_t(2)); });
{ double e_84260 = 0.0;
for (; (e_84260 < 4.0); (e_84260 = (e_84260 + 1.0))) {
{
Value X_84261 = ({ const Value t188298 = P15_84249; ({ const Value t188299[] = {add(x_84256, Value((0.1 * ((num(({ const Value t188300[] = {add(Value((e_84260 * 3.0)), v_84259), Value(5.0)}; call(G.mod2_3296, undefined, t188300, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t188298, NM(114), SITE(124098), t188299, uint32_t(1)); }); }); Value Y_84262 = ({ const Value t188301 = P15_84249; ({ const Value t188302[] = {Value((num(y_84257) - (e_84260 * 0.07)))}; invoke(t188301, NM(271), SITE(124099), t188302, uint32_t(1)); }); });
(void)({ const Value t188303 = c2_84255; ({ const Value t188304[] = {add(X_84261, Value(d_84258)), Y_84262}; invoke(t188303, NM(187), SITE(124100), t188304, uint32_t(2)); }); });
(void)({ const Value t188305 = c2_84255; ({ const Value t188306[] = {X_84261, Y_84262, Value(d_84258), Value(0.0), Value(7.0)}; invoke(t188305, NM(196), SITE(124101), t188306, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t188307 = c2_84255; invoke(t188307, NM(182), SITE(124102), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// valley3 103420
Value w13900(const Call& c) { Globals& G = *now_; (void)c;     Value X_84457 = c[0]; Value z_84458 = c[1]; Value base10_84459 = c[2]; Value k_84460 = c[3]; Value sd_84461 = c[4]; 
Value n3_84462 = ({ const Value t188634[] = {sd_84461, k_84460, X_84457, Value(((num(z_84458) * 0.42) + 200.0)), Value(((num(z_84458) * 0.15) + 60.0)), Value(((num(z_84458) * 0.05) + 20.0))}; call(G.N34_3437, undefined, t188634, uint32_t(6)); }); double edge5_84463 = (210.0 + (90.0 * num(({ const Value t188635[] = {sd_84461, Value(611.0), Value((num(X_84457) / 1100.0))}; call(G.noise_261, undefined, t188635, uint32_t(3)); })))); double off3_84464 = Jmax(0.0, (num(z_84458) - edge5_84463)); Value r_84465 = ({ const Value t188636[] = {sd_84461, add(k_84460, Value(100.0)), X_84457, Value(((num(z_84458) * 0.24) + 260.0))}; call(G.ribs2_3439, undefined, t188636, uint32_t(4)); });
return Value(({ double t188641 = ({ double t188640 = ({ double t188639 = ({ double t188638 = ({ double t188637 = (num(base10_84459) - 0.5); (t188637 + ((Jmin(num(z_84458), 260.0) * 0.006) * num(n3_84462))); }); (t188638 + ((Jmin(off3_84464, 900.0) * 0.5) * (0.3 + (1.0 * num(r_84465))))); }); (t188639 + (less(z_84458, Value(1500.0), 1) ? (200.0 * num(r_84465)) : 0.0)); }); (t188640 + (less(z_84458, Value(5000.0), 1) ? (460.0 * num(r_84465)) : 0.0)); }); (t188641 + (less(z_84458, Value(12000.0), 1) ? (700.0 * num(r_84465)) : 0.0)); }));
}
// function 106105
Value w14084(const Call& c) { (void)c;   const Value y_85278 = c.fn->held_()[0];   
return Value((num(y_85278) - 0.11));
}
// family 106254
Value w14099(const Call& c) { Globals& G = *now_; (void)c;     Value l_85380 = c[0]; Value i_85381 = c[1]; 
const Value t190108 = ({ const Value t190107[] = {i_85381}; call(G.familyOf_627, undefined, t190107, uint32_t(1)); }); needObject(t190108); Value alp2_85382 = get(t190108, NM(780), SITE(125222)); Value c2_85383 = get(t190108, NM(367), SITE(125223)); Value ridge8_85384 = get(t190108, NM(624), SITE(125224)); double s2_85385 = (-5.12); double f3_85386 = 27.4; double D10_85387 = (truthy(alp2_85382) ? 6.95 : 10.5); Value glass3_85388 = listed({Value(74.0), Value(86.0), Value(94.0)});
(void)({ const Value t190109[] = {l_85380, Value(s2_85385), Value(f3_85386), Value(0.0), Value(D10_85387), Value(5.95), c2_85383, Value(0.0)}; call(G.onEnd_3577, undefined, t190109, uint32_t(8)); });
(void)({ const Value t190110 = l_85380; ({ const Value t190111[] = {made(SHAPE(2002), {Value(s2_85385), Value(f3_85386), Value(5.95), Value(D10_85387), Value((num(ridge8_85384) - 6.15)), c2_85383, Value(0.0), Value(1.0)})}; invoke(t190110, NM(2), SITE(125225), t190111, uint32_t(1)); }); });
for (Walk t190112((truthy(alp2_85382) ? listed({Value(28.6), Value(31.6)}) : listed({Value(29.4), Value(34.3)}))); t190112.next();) { Value o_85389 = t190112.now();
{
(void)({ const Value t190113[] = {l_85380, Value(s2_85385), Value((num(o_85389) - 0.5)), Value(4.75), Value(2.3), Value(1.0), listed({Value(70.0), Value(99.0), Value(122.0)}), Value(0.02)}; call(G.onEnd_3577, undefined, t190113, uint32_t(8)); });
(void)({ const Value t190114[] = {l_85380, Value(s2_85385), o_85389, Value(4.75), Value(1.3), Value(1.0), glass3_85388, Value(0.04)}; call(G.onEnd_3577, undefined, t190114, uint32_t(8)); });
}
}
if (!truthy(alp2_85382)) {
(void)({ const Value t190115[] = {l_85380, Value(s2_85385), Value(((f3_85386 + (D10_85387 / 2.0)) - 0.35)), Value(7.3), Value(0.7), Value(0.7), glass3_85388, Value(0.02)}; call(G.onEnd_3577, undefined, t190115, uint32_t(8)); });
}
return undefined;
}
// at 106683
Value w14128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_85495 = c[0]; Value X_85496 = c[1]; Value t190303 = c[2]; if (t190303.undef()) t190303 = TX(1970); Value what_85497 = t190303; 
Value u_85498 = ({ const Value t190304[] = {({ double t190306 = ({ double t190305 = (num(X_85496) - num(get(l_85495, NM(78), SITE(125355)))); (t190305 / G.GAP2_3615); }); add(Value(t190306), get(l_85495, NM(146), SITE(125356))); }), Value(0.0), Value((num(lengthOf(get(l_85495, NM(221), SITE(125357)), SITE(125358))) - 1.001))}; call(G.clamp4_256, undefined, t190304, uint32_t(3)); }); double i_85499 = std::floor(num(u_85498));
return ({ const Value t190307[] = {element(element(l_85495, what_85497), i_85499), element(element(l_85495, what_85497), (i_85499 + 1.0)), Value((num(u_85498) - i_85499))}; call(G.mix3_257, undefined, t190307, uint32_t(3)); });
}
// styleOf 107048
Value w14170(const Call& c) { Globals& G = *now_; (void)c;     Value w_85798 = c[0]; Value t_85799 = c[1]; 
Value id_85800 = get(get(w_85798, NM(79), SITE(125583)), NM(50), SITE(125584)); bool big3_85801 = less(get(({ const Value t190650 = w_85798; ({ const Value t190651[] = {get(t_85799, NM(78), SITE(125585))}; invoke(t190650, NM(147), SITE(125586), t190651, uint32_t(1)); }); }), NM(535), SITE(125587)), Value(0.5), 1);
return (equal(id_85800, TX(146)) ? get(G.BUILD2_3638, NM(1348), SITE(125588)) : (equal(id_85800, TX(35)) ? get(G.BUILD2_3638, NM(3178), SITE(125589)) : (equal(id_85800, TX(62)) ? get(G.BUILD2_3638, NM(2895), SITE(125590)) : (equal(id_85800, TX(79)) ? get(G.BUILD2_3638, NM(3179), SITE(125591)) : (big3_85801 ? get(G.BUILD2_3638, NM(3179), SITE(125592)) : (equal(id_85800, TX(43)) ? (less(({ const Value t190652[] = {get(w_85798, NM(137), SITE(125595)), Value(1210.0), Value(double(i32(num(get(t_85799, NM(78), SITE(125596)))) | i32(0.0)))}; call(G.hash_260, undefined, t190652, uint32_t(3)); }), Value(0.72), 0) ? get(G.BUILD2_3638, NM(3084), SITE(125593)) : get(G.BUILD2_3638, NM(3179), SITE(125594))) : (less(({ const Value t190653[] = {get(w_85798, NM(137), SITE(125599)), Value(1210.0), Value(double(i32(num(get(t_85799, NM(78), SITE(125600)))) | i32(0.0)))}; call(G.hash_260, undefined, t190653, uint32_t(3)); }), Value(0.6), 0) ? get(G.BUILD2_3638, NM(2734), SITE(125597)) : get(G.BUILD2_3638, NM(3179), SITE(125598)))))))));
}
// container 108478
Value w14250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86351 = c[0]; Value d_86352 = c[1]; Value y_86353 = c[2]; Value c2_86354 = c[3]; Value t191731 = c[4]; if (t191731.undef()) t191731 = Value(12.2); Value long4_86355 = t191731; 
(void)({ const Value t191732 = self; ({ const Value t191733[] = {X_86351, add(X_86351, long4_86355), d_86352, add(d_86352, Value(2.44)), y_86353, add(y_86353, Value(2.59)), c2_86354}; invoke(t191732, NM(113), SITE(126118), t191733, uint32_t(7)); }); });
double m3_86356 = Jround((num(long4_86355) / 0.6));
{ double i_86357 = 0.0;
for (; (i_86357 < m3_86356); (i_86357 = (i_86357 + 1.0))) {
(void)({ const Value t191735 = self; ({ const Value t191736[] = {add(X_86351, Value((((i_86357 + 0.3) * num(long4_86355)) / m3_86356))), add(X_86351, Value((((i_86357 + 0.62) * num(long4_86355)) / m3_86356))), add(y_86353, Value(0.18)), add(y_86353, Value(2.42)), Value((num(d_86352) - 0.015)), ({ const Value t191737[] = {c2_86354, Value(0.8)}; call(G.dim8_3669, undefined, t191737, uint32_t(2)); })}; invoke(t191735, NM(367), SITE(126119), t191736, uint32_t(6)); }); });
} }
(void)({ const Value t191738 = self; ({ const Value t191739[] = {X_86351, add(X_86351, long4_86355), y_86353, add(y_86353, Value(0.13)), Value((num(d_86352) - 0.02)), ({ const Value t191740[] = {c2_86354, Value(0.7)}; call(G.dim8_3669, undefined, t191740, uint32_t(2)); })}; invoke(t191738, NM(367), SITE(126120), t191739, uint32_t(6)); }); });
(void)({ const Value t191741 = self; ({ const Value t191742[] = {X_86351, add(X_86351, long4_86355), add(y_86353, Value(2.46)), add(y_86353, Value(2.59)), Value((num(d_86352) - 0.02)), ({ const Value t191743[] = {c2_86354, Value(1.02)}; call(G.dim8_3669, undefined, t191743, uint32_t(2)); })}; invoke(t191741, NM(367), SITE(126121), t191742, uint32_t(6)); }); });
return undefined;
}
// function 110902
Value w14408(const Call& c) { (void)c;   const Value s2_87148 = c.fn->held_()[0];  Value i_87149 = c[0]; 
return Value((less(s2_87148, Value((num(get(i_87149, NM(78), SITE(127345))) - 6.0)), 1) && less(s2_87148, add(get(i_87149, NM(76), SITE(127346)), Value(6.0)), 0)));
}
// ARC 111206
Value w14462(const Call& c) { (void)c;     Value f3_87430 = c[0]; Value u_87431 = c[1]; Value t194299 = c[2]; if (t194299.undef()) t194299 = Value(0.0); Value d_87432 = t194299; 
double a2_87433 = (-8.3); Value b_87434 = add(get(f3_87430, NM(1714), SITE(127651)), Value(1.4)); double r_87435 = ((num(b_87434) - a2_87433) / 2.0); double t_87436 = (M_PI * num(u_87431));
return listed({Value(({ double t194300 = (num(add(Value(a2_87433), b_87434)) / 2.0); (t194300 - ((r_87435 - num(d_87432)) * std::cos(t_87436))); })), Value((3.2 + ((3.7 - num(d_87432)) * Jpow(Jmax(0.0, std::sin(t_87436)), 0.92))))});
}
// function 111245
Value w14472(const Call& c) { (void)c;     Value f3_87485 = c[0]; 
return Value(((-num(get(f3_87485, NM(1698), SITE(127705)))) - 0.5));
}
// function 111424
Value w14518(const Call& c) { (void)c;     Value f3_87738 = c[0]; 
return add(get(f3_87738, NM(1714), SITE(127870)), Value(0.5));
}
// function 111519
Value w14536(const Call& c) { (void)c;     Value z_87865 = c[0]; Value i_87866 = c[1]; 
return listed({add(z_87865, Value(24.0)), ((Jmod(num(i_87866), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_87866), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// spark 114064
Value w14794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88905 = c[0]; Value y_88906 = c[1]; Value vx_88907 = c[2]; Value vy_88908 = c[3]; Value life_88909 = c[4]; 
Value s2_88910 = get(self, NM(1130), SITE(129186)); double i_88911 = (num(get(self, NM(3233), SITE(129187))) * 6.0);
(void)({ const double t196476 = ({ Value t196475 = add(get(self, NM(3233), SITE(129188)), Value(1.0)); Jmod(num(t196475), G.NK_3859); }); set(self, NM(3233), Value(t196476), SITE(129189)); t196476; });
(void)({ const Value t196477 = x_88905; put(s2_88910, Value(i_88911), t196477); t196477; });
(void)({ const Value t196478 = y_88906; put(s2_88910, Value((i_88911 + 1.0)), t196478); t196478; });
(void)({ const Value t196479 = vx_88907; put(s2_88910, Value((i_88911 + 2.0)), t196479); t196479; });
(void)({ const Value t196480 = vy_88908; put(s2_88910, Value((i_88911 + 3.0)), t196480); t196480; });
(void)({ const Value t196481 = life_88909; put(s2_88910, Value((i_88911 + 4.0)), t196481); t196481; });
(void)({ const Value t196482 = life_88909; put(s2_88910, Value((i_88911 + 5.0)), t196482); t196482; });
return undefined;
}
// japan 115468
Value w14832(const Call& c) { (void)c;     Value c2_89085 = c[0]; 
double mid5_89086 = (num(({ Value t196996 = get(c2_89085, NM(129), SITE(129507)); add(t196996, get(c2_89085, NM(76), SITE(129508))); })) / 2.0); Value l_89087 = Value(array());
if (truthy(get(get(c2_89085, NM(121), SITE(129509)), NM(1673), SITE(129510)))) {
(void)({ const Value t196997 = l_89087; ({ const Value t196998[] = {listed({Value(mid5_89086), Value(800.0), listed({Value(150.0), Value(350.0), Value(1.4)}), Value(function(w14833, "", 1, {Value(mid5_89086)}, 2))})}; invoke(t196997, NM(2), SITE(129511), t196998, uint32_t(1)); }); });
}
if (truthy(get(get(c2_89085, NM(121), SITE(129512)), NM(1683), SITE(129513)))) {
(void)({ const Value t196999 = l_89087; ({ const Value t197000[] = {listed({Value(mid5_89086), Value(1700.0), listed({Value(120.0), Value(660.0), Value(0.8)}), Value(function(w14834, "", 1, {Value(mid5_89086)}, 2))})}; invoke(t196999, NM(2), SITE(129514), t197000, uint32_t(1)); }); });
}
if (truthy(get(get(c2_89085, NM(121), SITE(129515)), NM(1684), SITE(129516)))) {
{
Value X_89090 = ({ Value t197002 = get(c2_89085, NM(129), SITE(129517)); add(t197002, Value((({ Value t197001 = get(c2_89085, NM(76), SITE(129518)); (num(t197001) - num(get(c2_89085, NM(129), SITE(129519)))); }) * 0.46))); });
(void)({ const Value t197003 = l_89087; ({ const Value t197004[] = {listed({X_89090, Value(880.0), listed({Value(1540.0), Value(140.0), Value(0.75)}), Value(function(w14835, "", 1, {X_89090}, 2)), Value(0.0)})}; invoke(t197003, NM(2), SITE(129520), t197004, uint32_t(1)); }); });
}
}
return l_89087;
}
// free 115805
Value w14860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89158 = c[0]; 
(void)({ const Value t197226 = get(self, NM(339), SITE(129706)); ({ const Value t197227[] = {get(q2_89158, NM(79), SITE(129707))}; invoke(t197226, NM(499), SITE(129708), t197227, uint32_t(1)); }); });
if (truthy(get(q2_89158, NM(3249), SITE(129709)))) {
(void)({ const Value t197228 = get(self, NM(339), SITE(129710)); ({ const Value t197229[] = {get(q2_89158, NM(3249), SITE(129711))}; invoke(t197228, NM(499), SITE(129712), t197229, uint32_t(1)); }); });
}
(void)({ const Value t197230 = get(self, NM(339), SITE(129713)); ({ const Value t197231[] = {get(q2_89158, NM(439), SITE(129714))}; invoke(t197230, NM(499), SITE(129715), t197231, uint32_t(1)); }); });
(void)({ const Value t197232 = get(self, NM(339), SITE(129716)); ({ const Value t197233[] = {get(q2_89158, NM(2463), SITE(129717))}; invoke(t197232, NM(499), SITE(129718), t197233, uint32_t(1)); }); });
(void)({ const Value t197234 = get(self, NM(339), SITE(129719)); ({ const Value t197235[] = {get(q2_89158, NM(250), SITE(129720))}; invoke(t197234, NM(499), SITE(129721), t197235, uint32_t(1)); }); });
(void)({ const Value t197236 = get(self, NM(339), SITE(129722)); ({ const Value t197237[] = {get(q2_89158, NM(981), SITE(129723))}; invoke(t197236, NM(499), SITE(129724), t197237, uint32_t(1)); }); });
(void)({ const Value t197238 = get(self, NM(339), SITE(129725)); ({ const Value t197239[] = {get(q2_89158, NM(1492), SITE(129726))}; invoke(t197238, NM(499), SITE(129727), t197239, uint32_t(1)); }); });
for (Walk t197240(get(q2_89158, NM(467), SITE(129728))); t197240.next();) { Value i_89159 = t197240.now();
{
(void)({ const Value t197241 = get(self, NM(339), SITE(129729)); ({ const Value t197242[] = {get(i_89159, NM(265), SITE(129730))}; invoke(t197241, NM(499), SITE(129731), t197242, uint32_t(1)); }); });
(void)({ const Value t197243 = get(self, NM(339), SITE(129732)); ({ const Value t197244[] = {get(i_89159, NM(473), SITE(129733))}; invoke(t197243, NM(499), SITE(129734), t197244, uint32_t(1)); }); });
(void)({ const Value t197245 = get(self, NM(339), SITE(129735)); ({ const Value t197246[] = {get(i_89159, NM(283), SITE(129736))}; invoke(t197245, NM(499), SITE(129737), t197246, uint32_t(1)); }); });
(void)({ const Value t197247 = get(self, NM(339), SITE(129738)); ({ const Value t197248[] = {get(i_89159, NM(586), SITE(129739))}; invoke(t197247, NM(499), SITE(129740), t197248, uint32_t(1)); }); });
(void)({ Value t197250; t197250 = ({ const Value t197251 = get(i_89159, NM(1730), SITE(129741)); if (t197251.none()) goto L197249; invoke(t197251, NM(499), SITE(129742), nullptr, uint32_t(0)); }); L197249: t197250; });
}
}
(void)({ Value t197253; t197253 = ({ const Value t197254 = get(self, NM(351), SITE(129743)); if (t197254.none()) goto L197252; ({ const Value t197255[] = {q2_89158}; invoke(t197254, NM(1075), SITE(129744), t197255, uint32_t(1)); }); }); L197252: t197253; });
(void)({ const bool t197256 = true; set(q2_89158, NM(1070), Value(t197256), SITE(129745)); t197256; });
return undefined;
}
// f0 116031
Value w14892(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_89332 = c.fn->held_()[0]; const Value z_89334 = c.fn->held_()[1];  Value X_89348 = c[0]; 
return (less(side7_89332, Value(0.0), 0) ? ({ const Value t197620 = self; ({ const Value t197621[] = {X_89348, z_89334}; invoke(t197620, NM(12), SITE(129986), t197621, uint32_t(2)); }); }) : ({ const Value t197622 = self; ({ const Value t197623[] = {X_89348, z_89334}; invoke(t197622, NM(327), SITE(129987), t197623, uint32_t(2)); }); }));
}
// function 116653
Value w14991(const Call& c) { (void)c;   const Value X2_89924 = c.fn->held_()[0]; const Value r_89925 = c.fn->held_()[1];  Value q2_89927 = c[0]; 
return Value((less(X2_89924, Value((num(get(q2_89927, NM(78), SITE(131072))) - num(r_89925))), 1) && less(X2_89924, add(get(q2_89927, NM(76), SITE(131073)), r_89925), 0)));
}
// function 117492
Value w15138(const Call& c) { (void)c;   const Value i_90627 = c.fn->held_()[0];  Value t_90720 = c[0]; 
return Value((((equal(get(t_90720, NM(57), SITE(132791)), TX(61)) && !truthy(get(t_90720, NM(125), SITE(132792)))) && ({ Value t200548 = get(i_90627, NM(114), SITE(132793)); less(t200548, add(get(t_90720, NM(78), SITE(132794)), Value(70.0)), 1); })) && ({ Value t200549 = get(i_90627, NM(114), SITE(132795)); less(t200549, Value((num(get(t_90720, NM(76), SITE(132796))) - 120.0)), 0); })));
}
// nose 120707
Value w15357(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91784 = c[0]; 
Value d_91785 = ({ const Value t203077[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx2_4025, undefined, t203077, uint32_t(5)); });
(void)({ const Value t203078[] = {P15_91784, d_91785, Value(68.0), Value(88.0)}; call(G.hole2_4050, undefined, t203078, uint32_t(4)); });
(void)({ const Value t203079[] = {P15_91784, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(2603), Value(0.7), Value(1.2)}; call(G.slats_4049, undefined, t203079, uint32_t(9)); });
(void)({ Value t203081 = ({ const Value t203080[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx2_4025, undefined, t203080, uint32_t(5)); }); f4912(P15_91784, t203081, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t203082 = P15_91784; ({ const Value t203083[] = {TX(1937), ({ const Value t203084[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx2_4025, undefined, t203084, uint32_t(5)); })}; invoke(t203082, NM(287), SITE(134733), t203083, uint32_t(2)); }); });
(void)({ const Value t203085 = P15_91784; ({ const Value t203086[] = {d_91785, Value(0.7), TX(2581), Value(1.0)}; invoke(t203085, NM(204), SITE(134734), t203086, uint32_t(4)); }); });
(void)({ const Value t203087 = P15_91784; ({ const Value t203088[] = {({ const Value t203089[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx2_4025, undefined, t203089, uint32_t(5)); }), TX(242)}; invoke(t203087, NM(127), SITE(134735), t203088, uint32_t(2)); }); });
(void)({ const Value t203090[] = {P15_91784, ({ const Value t203091[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan2_4027, undefined, t203091, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole2_4050, undefined, t203090, uint32_t(4)); });
return undefined;
}
// lid 120955
Value w15373(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91834 = c[0]; 
(void)({ const Value t203382 = P15_91834; ({ const Value t203383[] = {({ const Value t203384[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx2_4025, undefined, t203384, uint32_t(4)); }), TX(2632), Value(0.8)}; invoke(t203382, NM(202), SITE(134813), t203383, uint32_t(3)); }); });
return undefined;
}
// lid 121262
Value w15393(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91869 = c[0]; 
(void)({ const Value t203741 = P15_91869; ({ const Value t203742[] = {({ const Value t203743[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx2_4025, undefined, t203743, uint32_t(4)); }), TX(2632)}; invoke(t203741, NM(202), SITE(134911), t203742, uint32_t(2)); }); });
(void)({ const Value t203744 = P15_91869; ({ const Value t203745[] = {({ const Value t203746[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx2_4025, undefined, t203746, uint32_t(4)); }), TX(2632), Value(0.8)}; invoke(t203744, NM(202), SITE(134912), t203745, uint32_t(3)); }); });
return undefined;
}
// function 121782
Value w15437(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91955 = c.fn->held_()[0];   
(void)({ const Value t204416 = P15_91955; ({ const Value t204417[] = {({ const Value t204418[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx2_4025, undefined, t204418, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(242), Value(0.65)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t204416, NM(266), SITE(135105), t204417, uint32_t(4)); }); });
return undefined;
}
// trailer 121952
Value w15447(const Call& c) { Globals& G = *now_; (void)c;     Value q2_91986 = c[0]; 
return f4924(({ Obj* t204523 = object(8); t204523->put(NM(164), Value(0.2)); t204523->put(NM(474), G.BOX5_4047); t204523->put(NM(153), G.ART2_4105); t204523->put(NM(812), Value(260.0)); t204523->put(NM(450), Value(80.0)); t204523->put(NM(1019), Value(26.0)); t204523->put(NM(716), Value(function(w15448, "nose", 1, {q2_91986}, 0))); copyInto(t204523, q2_91986); Value{t204523}; }));
}
// lamps 122367
Value w15477(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92050 = c[0]; 
(void)({ Value t204841 = ({ const Value t204840[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_4024, undefined, t204840, uint32_t(4)); }); f4912(P16_92050, t204841, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t204842 = P16_92050; ({ const Value t204843[] = {TX(1937), ({ const Value t204844[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_4024, undefined, t204844, uint32_t(4)); })}; invoke(t204842, NM(287), SITE(135225), t204843, uint32_t(2)); }); });
(void)({ const Value t204845 = P16_92050; ({ const Value t204846[] = {({ const Value t204847[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov2_4026, undefined, t204847, uint32_t(3)); }), TX(242)}; invoke(t204845, NM(127), SITE(135226), t204846, uint32_t(2)); }); });
(void)f4922(P16_92050, 76.0, 60.0, 4.0);
return undefined;
}
// first 122895
Value w15518(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92162 = c[0]; 
(void)({ const Value t205373[] = {P15_92162, Value(118.0), Value(118.0), TX(2603)}; call(G.deck3_4109, undefined, t205373, uint32_t(4)); });
Value O2_92163 = TX(9197);
(void)({ const Value t205374 = P15_92162; ({ const Value t205375[] = {O2_92163, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t205374, NM(202), SITE(135398), t205375, uint32_t(2)); }); });
(void)({ const Value t205376[] = {P15_92162, O2_92163, Value(function(w15519, "", 0, {P15_92162, O2_92163}, 2))}; call(G.inside9_4032, undefined, t205376, uint32_t(3)); });
return undefined;
}
// back 124138
Value w15603(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92410 = c[0]; 
(void)({ const Value t206977[] = {P15_92410, ({ const Value t206978[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_4027, undefined, t206978, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one6_4068, undefined, t206977, uint32_t(5)); });
(void)({ const Value t206979 = P15_92410; ({ const Value t206980[] = {({ const Value t206981[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan2_4027, undefined, t206981, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t206979, NM(202), SITE(135985), t206980, uint32_t(2)); }); });
for (Walk t206982(listed({Value(26.0)})); t206982.next();) { Value x_92411 = t206982.now();
{
(void)({ const Value t206983 = P15_92410; ({ const Value t206984[] = {({ const Value t206985[] = {x_92411, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov2_4026, undefined, t206985, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t206983, NM(127), SITE(135986), t206984, uint32_t(2)); }); });
(void)({ const Value t206986 = P15_92410; ({ const Value t206987[] = {({ const Value t206988[] = {x_92411, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov2_4026, undefined, t206988, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t206986, NM(127), SITE(135987), t206987, uint32_t(3)); }); });
}
}
(void)({ const Value t206989[] = {P15_92410, TX(47), ({ const Value t206990[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx2_4025, undefined, t206990, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206989, uint32_t(3)); });
(void)({ const Value t206991[] = {P15_92410, TX(1937), ({ const Value t206992[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx2_4025, undefined, t206992, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206991, uint32_t(3)); });
(void)({ const Value t206993 = P15_92410; ({ const Value t206994[] = {TX(362), ({ const Value t206995[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx2_4025, undefined, t206995, uint32_t(5)); })}; invoke(t206993, NM(287), SITE(135988), t206994, uint32_t(2)); }); });
return undefined;
}
// beacon2 124214
Value w15608(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92424 = c[0]; Value x_92425 = c[1]; Value y_92426 = c[2]; 
(void)({ const Value t207035 = P15_92424; ({ const Value t207036[] = {({ const Value t207037[] = {Value((num(x_92425) - 6.0)), y_92426, add(x_92425, Value(6.0)), add(y_92426, Value(4.0)), Value(1.0)}; call(G.bx2_4025, undefined, t207037, uint32_t(5)); }), TX(2581)}; invoke(t207035, NM(202), SITE(135998), t207036, uint32_t(2)); }); });
Value d_92427 = ({ const Value t207038[] = {Value((num(x_92425) - 5.0)), add(y_92426, Value(3.0)), add(x_92425, Value(5.0)), add(y_92426, Value(14.0)), Value(4.0)}; call(G.bx2_4025, undefined, t207038, uint32_t(5)); });
(void)({ const Value t207039 = P15_92424; ({ const Value t207040[] = {d_92427, TX(365)}; invoke(t207039, NM(202), SITE(135999), t207040, uint32_t(2)); }); });
(void)({ const Value t207041 = P15_92424; ({ const Value t207042[] = {d_92427, add(y_92426, Value(3.0)), add(y_92426, Value(14.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t207041, NM(266), SITE(136000), t207042, uint32_t(4)); }); });
return undefined;
}
// first 124680
Value w15653(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92519 = c[0]; 
(void)({ const Value t207537[] = {P15_92519, Value(108.0), Value(108.0)}; call(G.deck3_4109, undefined, t207537, uint32_t(3)); });
(void)({ const Value t207538[] = {P15_92519, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_4150, undefined, t207538, uint32_t(4)); });
return undefined;
}
// draw 129677
Value w15873(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93778 = c[0]; 
Value o_93779 = ({ const Value t217387[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4234, undefined, t217387, uint32_t(3)); });
(void)({ const Value t217388 = P15_93778; ({ const Value t217389[] = {o_93779, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t217388, NM(204), SITE(139522), t217389, uint32_t(4)); }); });
(void)({ const Value t217390 = P15_93778; ({ const Value t217391[] = {({ const Value t217392[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4234, undefined, t217392, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t217390, NM(204), SITE(139523), t217391, uint32_t(4)); }); });
(void)({ const Value t217393 = P15_93778; ({ const Value t217394[] = {({ const Value t217395[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_4234, undefined, t217395, uint32_t(3)); }), Value(0.3), TX(46), Value(0.8)}; invoke(t217393, NM(204), SITE(139524), t217394, uint32_t(4)); }); });
(void)({ const Value t217396 = P15_93778; ({ const Value t217397[] = {TX(11226), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t217396, NM(127), SITE(139525), t217397, uint32_t(2)); }); });
(void)({ const Value t217398 = P15_93778; ({ const Value t217399[] = {TX(11227), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t217398, NM(202), SITE(139526), t217399, uint32_t(2)); }); });
Value H6_93780 = TX(11228);
(void)({ const Value t217400 = P15_93778; ({ const Value t217401[] = {H6_93780, TX(2581)}; invoke(t217400, NM(202), SITE(139527), t217401, uint32_t(2)); }); });
(void)({ const Value t217402 = P15_93778; ({ const Value t217403[] = {H6_93780, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t217402, NM(266), SITE(139528), t217403, uint32_t(4)); }); });
(void)({ const Value t217404 = P15_93778; ({ const Value t217405[] = {H6_93780, Value(0.4), TX(242), Value(0.8)}; invoke(t217404, NM(204), SITE(139529), t217405, uint32_t(4)); }); });
(void)({ const Value t217406 = P15_93778; ({ const Value t217407[] = {({ const Value t217408[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_4234, undefined, t217408, uint32_t(3)); }), TX(242)}; invoke(t217406, NM(202), SITE(139530), t217407, uint32_t(2)); }); });
(void)({ const Value t217409 = P15_93778; ({ const Value t217410[] = {({ const Value t217411[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_4234, undefined, t217411, uint32_t(3)); }), Value(0.35), TX(2603), Value(0.7)}; invoke(t217409, NM(204), SITE(139531), t217410, uint32_t(4)); }); });
return undefined;
}
// f3 130047
Value f15885(double d_93846, Value x_93844) { 
return glue({TX(260), Value((num(add(x_93844, Value(0.2))) - d_93846)), TX(1), Value((66.6 - d_93846)), TX(241), add(add(x_93844, Value(6.2)), Value(d_93846)), TX(1), Value((66.6 - d_93846)), TX(2599), add(add(x_93844, Value(6.8)), Value(d_93846)), TX(1), Value((66.6 - d_93846)), TX(231), add(add(x_93844, Value(7.0)), Value(d_93846)), TX(1), Value((67.0 - d_93846)), TX(231), add(add(x_93844, Value(7.0)), Value(d_93846)), TX(1), Value(67.6), TX(2599), add(add(x_93844, Value(6.8)), Value(d_93846)), TX(11382), add(add(x_93844, Value(7.6)), Value(d_93846)), TX(11383), add(add(x_93844, Value(8.6)), Value(d_93846)), TX(1), Value(78.6), TX(2599), add(add(x_93844, Value(8.8)), Value(d_93846)), TX(1), Value((79.4 + d_93846)), TX(231), add(add(x_93844, Value(8.4)), Value(d_93846)), TX(1), Value((79.8 + d_93846)), TX(231), add(add(x_93844, Value(7.6)), Value(d_93846)), TX(1), Value((79.8 + d_93846)), TX(241), Value((num(add(x_93844, Value(2.6))) - d_93846)), TX(1), Value((79.8 + d_93846)), TX(2599), Value((num(add(x_93844, Value(1.8))) - d_93846)), TX(1), Value((79.8 + d_93846)), TX(231), Value((num(add(x_93844, Value(1.4))) - d_93846)), TX(1), Value((79.4 + d_93846)), TX(231), Value((num(add(x_93844, Value(1.2))) - d_93846)), TX(11384), Value((num(add(x_93844, Value(0.2))) - d_93846)), TX(11383), Value(((num(x_93844) - 0.6) - d_93846)), TX(11382), Value(((num(x_93844) - 0.6) - d_93846)), TX(11385), Value(((num(x_93844) - 0.6) - d_93846)), TX(1), Value((67.0 - d_93846)), TX(231), Value(((num(x_93844) - 0.4) - d_93846)), TX(1), Value((66.6 - d_93846)), TX(231), Value((num(add(x_93844, Value(0.2))) - d_93846)), TX(1), Value((66.6 - d_93846)), TX(262)});
}
// draw 133327
Value w16032(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94722 = c[0]; 
(void)({ const Value t223633 = P15_94722; ({ const Value t223634[] = {({ const Value t223635[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_4234, undefined, t223635, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t223633, NM(204), SITE(141979), t223634, uint32_t(4)); }); });
(void)({ const Value t223636 = P15_94722; ({ const Value t223637[] = {({ const Value t223638[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_4234, undefined, t223638, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t223636, NM(204), SITE(141980), t223637, uint32_t(4)); }); });
(void)({ const Value t223639 = P15_94722; ({ const Value t223640[] = {({ const Value t223641[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_4234, undefined, t223641, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t223639, NM(204), SITE(141981), t223640, uint32_t(4)); }); });
(void)({ const Value t223642 = P15_94722; ({ const Value t223643[] = {({ const Value t223644[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_4234, undefined, t223644, uint32_t(3)); }), Value(0.2), TX(2576), Value(0.6)}; invoke(t223642, NM(204), SITE(141982), t223643, uint32_t(4)); }); });
{ double i_94723 = 0.0;
for (; (i_94723 < 48.0); (i_94723 = (i_94723 + 1.0))) {
{
double a2_94724 = (i_94723 * 0.131); double r_94725 = (18.9 + (Jmod(i_94723, 3.0) * 0.4));
(void)({ const Value t223646 = P15_94722; ({ const Value t223647[] = {glue({TX(260), ({ const Value t223648 = Value((r_94725 * std::cos(a2_94724))); ({ const Value t223649[] = {Value(2.0)}; invoke(t223648, NM(195), SITE(141983), t223649, uint32_t(1)); }); }), TX(1), ({ const Value t223650 = Value((r_94725 * std::sin(a2_94724))); ({ const Value t223651[] = {Value(2.0)}; invoke(t223650, NM(195), SITE(141984), t223651, uint32_t(1)); }); }), TX(241), ({ const Value t223652 = Value((r_94725 * std::cos((a2_94724 + 0.1)))); ({ const Value t223653[] = {Value(2.0)}; invoke(t223652, NM(195), SITE(141985), t223653, uint32_t(1)); }); }), TX(1), ({ const Value t223654 = Value((r_94725 * std::sin((a2_94724 + 0.1)))); ({ const Value t223655[] = {Value(2.0)}; invoke(t223654, NM(195), SITE(141986), t223655, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t223646, NM(204), SITE(141987), t223647, uint32_t(4)); }); });
}
} }
for (Walk t223656(listed({Value(3.0), Value(177.0), Value(270.0)})); t223656.next();) { Value a2_94726 = t223656.now();
{
double c2_94727 = std::cos(((num(a2_94726) * M_PI) / 180.0)); double s2_94728 = std::sin(((num(a2_94726) * M_PI) / 180.0)); Value S37_94730 = glue({TX(260), f16033(Value(4.0), 3.4, c2_94727, s2_94728), TX(241), f16033(Value(12.0), 2.0, c2_94727, s2_94728), TX(241), f16033(Value(16.4), 1.7, c2_94727, s2_94728), TX(241), f16033(Value(18.3), 3.0, c2_94727, s2_94728), TX(241), f16033(Value(18.3), (-3.0), c2_94727, s2_94728), TX(241), f16033(Value(16.4), (-1.7), c2_94727, s2_94728), TX(241), f16033(Value(12.0), (-2.0), c2_94727, s2_94728), TX(241), f16033(Value(4.0), (-3.4), c2_94727, s2_94728), TX(262)});
(void)({ const Value t223657 = P15_94722; ({ const Value t223658[] = {S37_94730, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t223657, NM(202), SITE(141988), t223658, uint32_t(2)); }); });
(void)({ const Value t223659 = P15_94722; ({ const Value t223660[] = {S37_94730, Value(0.3), TX(2576), Value(0.6)}; invoke(t223659, NM(204), SITE(141989), t223660, uint32_t(4)); }); });
(void)({ const Value t223661 = P15_94722; ({ const Value t223662[] = {glue({TX(260), f16033(Value(6.0), 2.7, c2_94727, s2_94728), TX(241), f16033(Value(12.0), 1.65, c2_94727, s2_94728), TX(241), f16033(Value(16.4), 1.35, c2_94727, s2_94728)}), Value(0.3), TX(263), Value(0.8)}; invoke(t223661, NM(204), SITE(141990), t223662, uint32_t(4)); }); });
for (Walk t223663(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t223663.next();) { const Value t223664 = listOf(t223663.now()); Value r_94733 = element(t223664, 0.0); Value q2_94734 = element(t223664, 1.0);
{
const Value t223669 = listOf(({ const Value t223667 = ({ const Value t223665 = f16033(r_94733, 0.0, c2_94727, s2_94728); ({ const Value t223666[] = {TX(1)}; invoke(t223665, NM(20), SITE(141991), t223666, uint32_t(1)); }); }); ({ const Value t223668[] = {global(NM(597), SITE(141992))}; invoke(t223667, NM(16), SITE(141993), t223668, uint32_t(1)); }); })); Value x_94735 = element(t223669, 0.0); Value y_94736 = element(t223669, 1.0);
(void)({ const Value t223670 = P15_94722; ({ const Value t223671[] = {({ const Value t223672[] = {x_94735, y_94736, q2_94734}; call(G.ell_4234, undefined, t223672, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t223670, NM(202), SITE(141994), t223671, uint32_t(2)); }); });
(void)({ const Value t223673 = P15_94722; ({ const Value t223674[] = {({ const Value t223675[] = {x_94735, y_94736, q2_94734}; call(G.ell_4234, undefined, t223675, uint32_t(3)); }), Value(0.2), TX(2576), Value(0.8)}; invoke(t223673, NM(204), SITE(141995), t223674, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t223676 = P15_94722; ({ const Value t223677[] = {({ const Value t223678[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_4234, undefined, t223678, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t223676, NM(202), SITE(141996), t223677, uint32_t(2)); }); });
(void)({ const Value t223679 = P15_94722; ({ const Value t223680[] = {({ const Value t223681[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_4234, undefined, t223681, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t223679, NM(266), SITE(141997), t223680, uint32_t(4)); }); });
(void)({ const Value t223682 = P15_94722; ({ const Value t223683[] = {({ const Value t223684[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_4234, undefined, t223684, uint32_t(3)); }), Value(0.3), TX(242), Value(0.9)}; invoke(t223682, NM(204), SITE(141998), t223683, uint32_t(4)); }); });
(void)({ const Value t223685 = P15_94722; ({ const Value t223686[] = {({ const Value t223687[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_4234, undefined, t223687, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t223685, NM(202), SITE(141999), t223686, uint32_t(2)); }); });
(void)({ const Value t223688 = P15_94722; ({ const Value t223689[] = {({ const Value t223690[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_4234, undefined, t223690, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t223688, NM(202), SITE(142000), t223689, uint32_t(2)); }); });
{ double i_94737 = (-2.0);
for (; (i_94737 < 2.0); (i_94737 = (i_94737 + 1.0))) {
{ double k_94738 = (-2.0);
for (; (k_94738 < 2.0); (k_94738 = (k_94738 + 1.0))) {
if (truthy(Jmod(({ double t223693 = i_94737; (t223693 + k_94738); }), 2.0))) {
(void)({ const Value t223694 = P15_94722; ({ const Value t223695[] = {glue({TX(260), Value(i_94737), TX(1), Value(k_94738), TX(12514)}), TX(263), Value(0.9)}; invoke(t223694, NM(202), SITE(142001), t223695, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t223696 = P15_94722; ({ const Value t223697[] = {({ const Value t223698[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_4234, undefined, t223698, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t223696, NM(204), SITE(142002), t223697, uint32_t(4)); }); });
return undefined;
}
// function 136867
Value w16251(const Call& c) { Globals& G = *now_; (void)c;   const Value tail3_95986 = c.fn->held_()[0];  Value x_95990 = c[0]; 
return ({ const Value t230053[] = {x_95990, tail3_95986}; call(G.at10_4381, undefined, t230053, uint32_t(2)); });
}
// constructor 138407
Value w16423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232087 = construct(global(NM(423), SITE(145903)), nullptr, uint32_t(0)); set(self, NM(204), t232087, SITE(145904)); t232087; });
(void)({ const Value t232088 = null; set(self, NM(54), t232088, SITE(145905)); t232088; });
(void)({ const double t232089 = 0.0; set(self, NM(154), Value(t232089), SITE(145906)); t232089; });
return self;
}
// FS 138577
Value w16435(const Call& c) { Globals& G = *now_; (void)c;     Value out10_96954 = c[0]; Value body3_96955 = c[1]; 
return glue({TX(13529), G.COMMON_4449, TX(231), ({ const Value t232352 = out10_96954; ({ const Value t232353[] = {regex(TX(13531), "g"), TX(1170)}; invoke(t232352, NM(1573), SITE(146181), t232353, uint32_t(2)); }); }), TX(13534), body3_96955});
}
// function 140569
Value w16574(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_97648 = c.fn->held_()[0];   
return f4568(self, st4_97648);
}
// door 142275
Value w16746(const Call& c) { (void)c;     Value D10_98631 = c[0]; 
(void)({ const Value t237382 = D10_98631; ({ const Value t237383[] = {TX(13727), Value(0.45), TX(242), Value(0.75)}; invoke(t237382, NM(204), SITE(150021), t237383, uint32_t(4)); }); });
for (Walk t237384(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t237384.next();) { Value h4_98632 = t237384.now();
{
(void)({ const Value t237385 = D10_98631; ({ const Value t237386[] = {listed({listed({Value(8.0), h4_98632}), listed({Value(60.0), h4_98632})}), Value(0.4), TX(242), Value(0.6)}; invoke(t237385, NM(204), SITE(150022), t237386, uint32_t(4)); }); });
(void)({ const Value t237387 = D10_98631; ({ const Value t237388[] = {listed({listed({Value(8.0), add(h4_98632, Value(0.5))}), listed({Value(60.0), add(h4_98632, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t237387, NM(204), SITE(150023), t237388, uint32_t(4)); }); });
}
}
(void)({ const Value t237389 = D10_98631; ({ const Value t237390[] = {({ const Value t237391 = D10_98631; ({ const Value t237392[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t237391, NM(113), SITE(150024), t237392, uint32_t(5)); }); }), TX(242)}; invoke(t237389, NM(202), SITE(150025), t237390, uint32_t(2)); }); });
(void)({ const Value t237393 = D10_98631; ({ const Value t237394[] = {({ const Value t237395 = D10_98631; ({ const Value t237396[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t237395, NM(113), SITE(150026), t237396, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t237393, NM(202), SITE(150027), t237394, uint32_t(4)); }); });
(void)({ const Value t237397 = D10_98631; ({ const Value t237398[] = {TX(13728), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t237397, NM(202), SITE(150028), t237398, uint32_t(4)); }); });
(void)({ const Value t237399 = D10_98631; ({ const Value t237400[] = {TX(13729), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t237399, NM(204), SITE(150029), t237400, uint32_t(5)); }); });
(void)({ const Value t237401 = D10_98631; ({ const Value t237402[] = {TX(13730), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t237401, NM(202), SITE(150030), t237402, uint32_t(4)); }); });
(void)({ const Value t237403 = D10_98631; ({ const Value t237404[] = {TX(13731), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t237403, NM(204), SITE(150031), t237404, uint32_t(5)); }); });
return undefined;
}
// lamps 143033
Value w16798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// wheelAt 143170
Value w16816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_98871 = c[0]; 
Value C6_98872 = get(element(G.ENDS2_4370, i_98871), NM(1489), SITE(150593)); Value w_98873 = get(C6_98872, NM(719), SITE(150594));
if (truthy(get(element(G.ENDS2_4370, i_98871), NM(573), SITE(150595)))) {
return get(w_98873, NM(8), SITE(150596));
}
Value D10_98874 = ({ const Value t238411[] = {i_98871, C6_98872}; call(G.chief_228, undefined, t238411, uint32_t(2)); });
if (truthy(get(D10_98874, NM(719), SITE(150597)))) {
return Value(({ Value t238414 = get(w_98873, NM(8), SITE(150598)); Jmin(num(t238414), num(({ const Value t238412[] = {i_98871, get(w_98873, NM(7), SITE(150599)), add(get(w_98873, NM(158), SITE(150600)), Value(1.4)), ({ const Value t238413 = get(w_98873, NM(1165), SITE(150601)); truthy(t238413) ? t238413 : Value(1.0); })}; call(G.under_226, undefined, t238412, uint32_t(4)); }))); }));
}
double off3_98875 = std::fabs(({ Value t238415 = get(D10_98874, NM(7), SITE(150602)); (num(t238415) - num(get(w_98873, NM(7), SITE(150603)))); })); double dip2_98876 = ({ Value t238417 = get(w_98873, NM(158), SITE(150604)); (num(t238417) - std::sqrt(Jmax(0.0, (({ Value t238416 = get(w_98873, NM(158), SITE(150605)); (num(t238416) * num(get(w_98873, NM(158), SITE(150606)))); }) - (off3_98875 * off3_98875))))); });
return Value(({ Value t238424 = get(w_98873, NM(8), SITE(150607)); Value t238425 = ({ const Value t238418[] = {i_98871, get(w_98873, NM(7), SITE(150608)), add(get(w_98873, NM(158), SITE(150609)), Value(1.4)), ({ const Value t238419 = get(w_98873, NM(1165), SITE(150610)); truthy(t238419) ? t238419 : Value(1.0); })}; call(G.under_226, undefined, t238418, uint32_t(4)); }); Jmin(Jmin(num(t238424), num(t238425)), num((less(Value(off3_98875), get(w_98873, NM(158), SITE(150616)), 0) ? Value(({ double t238423 = ({ Value t238420 = get(D10_98874, NM(8), SITE(150611)); (num(t238420) - (num(get(D10_98874, NM(158), SITE(150612))) * 1.12)); }); (t238423 + ({ double t238422 = (dip2_98876 - num(get(w_98873, NM(158), SITE(150613)))); (t238422 * num(({ const Value t238421 = get(w_98873, NM(1165), SITE(150614)); truthy(t238421) ? t238421 : Value(1.0); }))); })); })) : get(w_98873, NM(8), SITE(150615))))); }));
}
// blades 143384
Value w16837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_98981 = c[0]; 
return (equal(side7_98981, TX(362)) ? listed({listed({Value(0.0), Value((-30.0)), Value(12.0), Value(62.0), Value(1.0), Value(4.0), Value(172.0)})}) : (equal(side7_98981, TX(9)) ? listed({listed({Value(47.0), Value((-27.0)), Value(9.0), Value(63.0), Value((-1.0)), Value(3.0), Value(99.0)}), listed({Value((-19.0)), Value((-27.0)), Value(8.0), Value(58.0), Value((-1.0)), Value(3.0), Value(99.0)})}) : listed({listed({Value((-47.0)), Value((-27.0)), Value(9.0), Value(63.0), Value(1.0), Value(3.0), Value(99.0)}), listed({Value(19.0), Value((-27.0)), Value(8.0), Value(58.0), Value(1.0), Value(3.0), Value(99.0)})})));
}
// shrug 144068
Value w16886(const Call& c) { Globals& G = *now_; (void)c;     Value o_99227 = c[0]; Value u_99228 = c[1]; 
double s2_99229 = ({ Value t239258 = ({ const Value t239256[] = {Value((num(u_99228) * 4.0))}; call(G.ease9_4649, undefined, t239256, uint32_t(1)); }); (num(t239258) * (1.0 - num(({ const Value t239257[] = {Value(((num(u_99228) * 4.0) - 4.4))}; call(G.ease9_4649, undefined, t239257, uint32_t(1)); })))); });
(void)({ const Value t239259[] = {o_99227, Value(G.STAND2_4666), Value((-2.0)), Value((6.0 - (10.0 * s2_99229))), TX(2186), TX(2186)}; call(G.pose2_4682, undefined, t239259, uint32_t(6)); });
{ double h4_99230 = 9.0;
for (; (h4_99230 < 13.0); (void)(h4_99230 = (h4_99230 + 2.0))) {
{
(void)({ double t239263 = h4_99230; ({ const Value t239262 = ({ const Value t239261[] = {element(o_99227, h4_99230), element(get(G.SPOTS_4680, NM(581), SITE(151364)), 0.0), Value(s2_99229)}; call(G.mix13_4648, undefined, t239261, uint32_t(3)); }); put(o_99227, Value(t239263), t239262); t239262; }); });
(void)({ double t239266 = (h4_99230 + 1.0); ({ const Value t239265 = ({ const Value t239264[] = {element(o_99227, (h4_99230 + 1.0)), Value((num(element(get(G.SPOTS_4680, NM(581), SITE(151365)), 1.0)) - 0.06)), Value(s2_99229)}; call(G.mix13_4648, undefined, t239264, uint32_t(3)); }); put(o_99227, Value(t239266), t239265); t239265; }); });
}
} }
(void)({ const double t239267 = (1.0 + s2_99229); put(o_99227, Value(13.0), Value(t239267)); t239267; });
return undefined;
}
// stroll 144693
Value w16922(const Call& c) { (void)c;     Value by3_99365 = c[0]; 
return made(SHAPE(2258), {TX(71), by3_99365});
}
// turn5 144695
Value w16924(const Call& c) { (void)c;     Value to2_99368 = c[0]; Value t239658 = c[1]; if (t239658.undef()) t239658 = Value(0.45); Value d_99369 = t239658; 
return made(SHAPE(2260), {TX(1937), to2_99368, d_99369});
}
// camera 145532
Value w16991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99775 = c[0]; Value dt_99776 = c[1]; 
Value c2_99777 = get(self, NM(1380), SITE(152918)); Value g_99778 = get(self, NM(3236), SITE(152919)); Value k_99779 = get(self, NM(57), SITE(152920)); bool big3_99780 = (equal(k_99779, TX(1615)) || equal(k_99779, TX(144))); bool small11_99781 = (equal(k_99779, TX(1555)) || equal(k_99779, TX(3958))); Value d_99782 = get(self, NM(267), SITE(152921)); Value v_99783 = get(self, NM(188), SITE(152922)); Value ph_99784 = ({ const Value t241305 = get(t_99775, NM(1820), SITE(152923)); truthy(t241305) ? t241305 : Value(0.0); }); double m3_99785 = (truthy(({ const Value t241307 = get(self, NM(1692), SITE(152927)); !truthy(t241307) ? t241307 : Value(!truthy(get(get(self, NM(1692), SITE(152928)), NM(1004), SITE(152929)))); })) ? ({ Value t241306 = get(get(self, NM(1692), SITE(152924)), NM(7), SITE(152925)); (num(t241306) - num(get(self, NM(716), SITE(152926)))); }) : 0.0);
Value zoom_99786 = Value(1.0); Value off3_99787 = Value(0.0); Value at15_99788 = Value(0.36); double fast_99789 = 2.6;
if (less(get(self, NM(449), SITE(152930)), Value(1.0), 1)) {
{
if (truthy(({ const Value t241309 = ({ const Value t241308 = get(self, NM(76), SITE(152931)); !truthy(t241308) ? t241308 : Value(less(ph_99784, Value(2.0), 0)); }); !truthy(t241309) ? t241309 : Value(less(get(self, NM(716), SITE(152932)), Value(3.0), 0)); }))) {
{
(void)(zoom_99786 = Value((big3_99780 ? 1.0 : (small11_99781 ? 1.8 : 1.35))));
(void)(at15_99788 = Value(0.6));
}
} else {
if ((equal(ph_99784, Value(2.0)) && less(get(self, NM(716), SITE(152933)), Value(14.0), 0))) {
{
Value f4_99791 = ({ const Value t241310[] = {Value((num(get(self, NM(716), SITE(152934))) / 14.0))}; call(G.clamp19_4647, undefined, t241310, uint32_t(1)); });
(void)(zoom_99786 = ({ const Value t241311[] = {Value((small11_99781 ? 1.8 : 1.35)), Value(1.0), f4_99791}; call(G.mix13_4648, undefined, t241311, uint32_t(3)); }));
(void)(at15_99788 = ({ const Value t241312[] = {Value(0.5), Value(0.36), f4_99791}; call(G.mix13_4648, undefined, t241312, uint32_t(3)); }));
(void)(fast_99789 = 4.0);
}
} else {
if (truthy(({ const Value t241314 = ({ const Value t241313 = get(self, NM(1837), SITE(152935)); !truthy(t241313) ? t241313 : Value(!truthy(get(get(self, NM(1837), SITE(152936)), NM(2167), SITE(152937)))); }); !truthy(t241314) ? t241314 : Value(less(v_99783, Value(3.0), 1)); }))) {
(void)(at15_99788 = Value(0.52));
} else {
if (truthy(({ const Value t241316 = get(self, NM(2060), SITE(152938)); !truthy(t241316) ? t241316 : ({ const double t241315 = m3_99785; truthy(t241315) ? Value(t241315) : Value(less(get(get(self, NM(2060), SITE(152939)), NM(153), SITE(152940)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_99786 = Value((big3_99780 ? 1.4 : 1.75)));
(void)(at15_99788 = Value(0.56));
(void)(off3_99787 = (truthy(m3_99785) ? ({ const Value t241317[] = {({ const Value t241318[] = {Value((num(d_99782) - 1.2)), Value(m3_99785), Value(0.55)}; call(G.mix13_4648, undefined, t241318, uint32_t(3)); }), Value((num(d_99782) - 14.0)), d_99782}; call(G.clamp19_4647, undefined, t241317, uint32_t(3)); }) : Value((num(d_99782) - 0.6))));
(void)(fast_99789 = (less(get(get(self, NM(2060), SITE(152941)), NM(153), SITE(152942)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_99785 < (num(d_99782) - 14.0))) {
(void)(zoom_99786 = Value(1.0));
}
if ((equal(k_99779, TX(1555)) && less(get(get(self, NM(2060), SITE(152943)), NM(153), SITE(152944)), Value(4.0), 0))) {
(void)(off3_99787 = Value((num(d_99782) - 0.3)));
}
}
} else {
if (truthy(m3_99785)) {
{
(void)(zoom_99786 = Value(((m3_99785 < (-14.0)) ? 1.0 : (big3_99780 ? 1.4 : 1.75))));
(void)(off3_99787 = ({ const Value t241319[] = {({ const Value t241320[] = {Value((({ Value t241321 = get(g_99778, NM(665), SITE(152945)); (num(t241321) - num(get(g_99778, NM(716), SITE(152946)))); }) / 2.0)), Value(m3_99785), Value(0.55)}; call(G.mix13_4648, undefined, t241320, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp19_4647, undefined, t241319, uint32_t(3)); }));
(void)(at15_99788 = Value(0.5));
}
} else {
if (truthy(get(self, NM(2748), SITE(152947)))) {
{
(void)(zoom_99786 = Value((big3_99780 ? 1.4 : 1.7)));
(void)(off3_99787 = Value((({ Value t241322 = get(g_99778, NM(665), SITE(152948)); (num(t241322) - num(get(g_99778, NM(716), SITE(152949)))); }) / 2.0)));
(void)(at15_99788 = Value(0.5));
}
} else {
if (truthy(({ const Value t241323 = get(self, NM(2173), SITE(152950)); !truthy(t241323) ? t241323 : Value(less(get(get(self, NM(2173), SITE(152951)), NM(153), SITE(152952)), Value(40.0), 0)); }))) {
{
(void)(zoom_99786 = Value(1.0));
(void)(off3_99787 = ({ double t241325 = ({ Value t241324 = get(g_99778, NM(665), SITE(152953)); (num(t241324) - num(get(g_99778, NM(716), SITE(152954)))); }); add(Value(t241325), get(get(self, NM(2173), SITE(152955)), NM(1486), SITE(152956))); }));
(void)(at15_99788 = Value(0.5));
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
double f3_99790 = (1.0 - std::exp(({ double t241326 = (-num(dt_99776)); (t241326 * fast_99789); })));
(void)({ const Value t241328 = ({ const Value t241327[] = {get(c2_99777, NM(1377), SITE(152957)), zoom_99786, Value(f3_99790)}; call(G.mix13_4648, undefined, t241327, uint32_t(3)); }); set(c2_99777, NM(1377), t241328, SITE(152958)); t241328; });
(void)({ const Value t241330 = ({ const Value t241329[] = {get(c2_99777, NM(54), SITE(152959)), at15_99788, Value(f3_99790)}; call(G.mix13_4648, undefined, t241329, uint32_t(3)); }); set(c2_99777, NM(54), t241330, SITE(152960)); t241330; });
(void)({ const Value t241332 = ({ const Value t241331[] = {get(c2_99777, NM(706), SITE(152961)), off3_99787, Value(f3_99790)}; call(G.mix13_4648, undefined, t241331, uint32_t(3)); }); set(c2_99777, NM(706), t241332, SITE(152962)); t241332; });
(void)({ const Value t241334 = ({ Value t241333 = get(self, NM(716), SITE(152963)); add(t241333, get(c2_99777, NM(706), SITE(152964))); }); set(c2_99777, NM(3521), t241334, SITE(152965)); t241334; });
(void)({ const double t241335 = Jmax(num(add(get(g_99778, NM(455), SITE(152966)), Value(0.5))), 2.2); set(c2_99777, NM(580), Value(t241335), SITE(152967)); t241335; });
return undefined;
}
// extras 145950
Value w17007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99990 = c[0]; Value v_99991 = c[1]; Value ox_99992 = c[2]; Value y_99993 = c[3]; Value k_99994 = c[4]; 
Value g_99995 = get(self, NM(3236), SITE(153440)); Value p_99996 = get(self, NM(2476), SITE(153441)); Value c2_99997 = get(self, NM(2060), SITE(153442)); Value d_99998 = get(self, NM(1005), SITE(153443)); Value t_99999 = get(self, NM(577), SITE(153444)); Value kind3_100000 = get(self, NM(57), SITE(153445));
(void)({ const Value t241808 = ({ const Value t241807 = TX(91); set(x_99990, NM(178), t241807, SITE(153446)); t241807; }); set(x_99990, NM(177), t241808, SITE(153447)); t241808; });
if (truthy(({ const bool t241809 = less(get(self, NM(3534), SITE(153448)), Value(0.02), 1); !t241809 ? Value(t241809) : get(self, NM(999), SITE(153449)); }))) {
(void)({ const Value t241810 = self; ({ const Value t241811[] = {x_99990, ox_99992, y_99993, k_99994}; invoke(t241810, NM(3594), SITE(153450), t241811, uint32_t(4)); }); });
}
if (truthy(({ const bool t241812 = less(get(self, NM(1318), SITE(153451)), Value(0.02), 1); !t241812 ? Value(t241812) : get(self, NM(999), SITE(153452)); }))) {
(void)({ const Value t241813 = self; ({ const Value t241814[] = {x_99990, ox_99992, y_99993, k_99994}; invoke(t241813, NM(826), SITE(153453), t241814, uint32_t(4)); }); });
}
if (truthy(({ const Value t241818 = ({ const Value t241817 = ({ const Value t241816 = ({ const Value t241815 = c2_99997; !truthy(t241815) ? t241815 : Value(less(get(c2_99997, NM(1907), SITE(153454)), Value(45.0), 1)); }); !truthy(t241816) ? t241816 : get(c2_99997, NM(3031), SITE(153455)); }); !truthy(t241817) ? t241817 : d_99998; }); !truthy(t241818) ? t241818 : Value(!equal(kind3_100000, TX(144))); }))) {
{
Value s2_100003 = get(c2_99997, NM(137), SITE(153456)); Value X_100004 = add(ox_99992, Value(((num(element(d_99998, 1.0)) - 0.02) * num(k_99994)))); double Y_100005 = (num(y_99993) - ((num(get(g_99995, NM(455), SITE(153457))) * 0.8) * num(k_99994))); double r_100006 = (0.3 * num(k_99994));
(void)({ const Value t241819 = get(G.C_30, NM(572), SITE(153458)); set(x_99990, NM(179), t241819, SITE(153459)); t241819; });
(void)({ const double t241820 = 0.7; set(x_99990, NM(30), Value(t241820), SITE(153460)); t241820; });
(void)({ const double t241821 = 0.7; set(x_99990, NM(183), Value(t241821), SITE(153461)); t241821; });
(void)({ const Value t241822 = x_99990; invoke(t241822, NM(180), SITE(153462), nullptr, uint32_t(0)); });
{ double i_100007 = 0.0;
for (; (i_100007 < 6.0); (i_100007 = (i_100007 + 1.0))) {
{
double a2_100008 = ({ double t241824 = (i_100007 * 1.05); (t241824 + (num(element(s2_100003, i_100007)) * 0.4)); }); double q2_100009 = (r_100006 * (0.55 + (0.45 * std::fabs(num(element(s2_100003, Jmod((i_100007 + 2.0), 6.0)))))));
(void)({ const Value t241825 = x_99990; ({ const Value t241826[] = {X_100004, Value(Y_100005)}; invoke(t241825, NM(187), SITE(153463), t241826, uint32_t(2)); }); });
(void)({ const Value t241827 = x_99990; ({ const Value t241828[] = {add(X_100004, Value(((std::cos(a2_100008) * q2_100009) * 0.5))), Value((Y_100005 + ((std::sin(a2_100008) * q2_100009) * 0.32)))}; invoke(t241827, NM(186), SITE(153464), t241828, uint32_t(2)); }); });
(void)({ const Value t241829 = x_99990; ({ const Value t241830[] = {add(X_100004, Value((std::cos((a2_100008 + 0.25)) * q2_100009))), Value((Y_100005 + ((std::sin((a2_100008 + 0.25)) * q2_100009) * 0.55)))}; invoke(t241829, NM(186), SITE(153465), t241830, uint32_t(2)); }); });
}
} }
(void)({ const Value t241831 = x_99990; invoke(t241831, NM(184), SITE(153466), nullptr, uint32_t(0)); });
(void)({ const double t241832 = 1.0; set(x_99990, NM(30), Value(t241832), SITE(153467)); t241832; });
}
}
if (truthy(({ const Value t241834 = ({ const Value t241833 = get(self, NM(113), SITE(153468)); !truthy(t241833) ? t241833 : Value(equal(get(get(self, NM(113), SITE(153469)), NM(1158), SITE(153470)), Value(2.0))); }); !truthy(t241834) ? t241834 : Value(!truthy(get(get(self, NM(113), SITE(153471)), NM(3555), SITE(153472)))); }))) {
{
Value b_100010 = get(self, NM(113), SITE(153473)); Value drop4_100011 = ({ const Value t241835[] = {Value((num(get(b_100010, NM(153), SITE(153474))) / 0.15))}; call(G.clamp19_4647, undefined, t241835, uint32_t(1)); }); double a0_100012 = ({ Value t241836 = get(self, NM(701), SITE(153475)); (num(t241836) * (equal(get(self, NM(1925), SITE(153476)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_100013 = add(ox_99992, Value(((num(get(self, NM(701), SITE(153477))) * 0.12) * num(k_99994)))); double y12_100014 = (num(y_99993) - (0.28 * num(k_99994))); Value x2_100015 = add(ox_99992, Value(((a0_100012 - 0.15) * num(k_99994)))); double y2_100016 = (num(y_99993) - (num(({ const Value t241837[] = {Value(0.3), get(b_100010, NM(8), SITE(153478)), drop4_100011}; call(G.mix13_4648, undefined, t241837, uint32_t(3)); })) * num(k_99994)));
(void)({ const Value t241838 = TX(320); set(x_99990, NM(178), t241838, SITE(153479)); t241838; });
for (Walk t241839(listed({listed({TX(13872), Value(0.1)}), listed({TX(13873), Value(0.07)})})); t241839.next();) { const Value t241840 = listOf(t241839.now()); Value col_100017 = element(t241840, 0.0); Value w_100018 = element(t241840, 1.0);
{
(void)({ const Value t241841 = col_100017; set(x_99990, NM(179), t241841, SITE(153480)); t241841; });
(void)({ const double t241843 = ({ double t241842 = (less(w_100018, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t241842, (num(w_100018) * num(k_99994))); }); set(x_99990, NM(183), Value(t241843), SITE(153481)); t241843; });
(void)({ const Value t241844 = x_99990; invoke(t241844, NM(180), SITE(153482), nullptr, uint32_t(0)); });
(void)({ const Value t241845 = x_99990; ({ const Value t241846[] = {x12_100013, Value(y12_100014)}; invoke(t241845, NM(187), SITE(153483), t241846, uint32_t(2)); }); });
(void)({ const Value t241847 = x_99990; ({ const Value t241848[] = {x2_100015, Value(y2_100016)}; invoke(t241847, NM(186), SITE(153484), t241848, uint32_t(2)); }); });
(void)({ const Value t241849 = x_99990; invoke(t241849, NM(184), SITE(153485), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t241850 = TX(13874); set(x_99990, NM(179), t241850, SITE(153486)); t241850; });
(void)({ const double t241851 = Jmax(1.0, (0.02 * num(k_99994))); set(x_99990, NM(183), Value(t241851), SITE(153487)); t241851; });
(void)({ const Value t241852 = x_99990; invoke(t241852, NM(180), SITE(153488), nullptr, uint32_t(0)); });
(void)({ const Value t241853 = x_99990; ({ const Value t241854[] = {x12_100013, Value((y12_100014 - (0.015 * num(k_99994))))}; invoke(t241853, NM(187), SITE(153489), t241854, uint32_t(2)); }); });
(void)({ const Value t241855 = x_99990; ({ const Value t241856[] = {x2_100015, Value((y2_100016 - (0.015 * num(k_99994))))}; invoke(t241855, NM(186), SITE(153490), t241856, uint32_t(2)); }); });
(void)({ const Value t241857 = x_99990; invoke(t241857, NM(184), SITE(153491), nullptr, uint32_t(0)); });
(void)({ const Value t241858 = TX(6986); set(x_99990, NM(27), t241858, SITE(153492)); t241858; });
(void)({ const Value t241859 = x_99990; invoke(t241859, NM(180), SITE(153493), nullptr, uint32_t(0)); });
(void)({ const Value t241860 = x_99990; ({ const Value t241861[] = {x2_100015, Value(y2_100016), Value(Jmax(1.6, (0.06 * num(k_99994)))), Value(0.0), Value(G.TAU62_4642)}; invoke(t241860, NM(196), SITE(153494), t241861, uint32_t(5)); }); });
(void)({ const Value t241862 = x_99990; invoke(t241862, NM(182), SITE(153495), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t241868 = ({ const Value t241865 = ({ const bool t241863 = ((less(get(self, NM(449), SITE(153496)), Value(1.0), 1) && !truthy(c2_99997)) && !equal(kind3_100000, TX(144))); !t241863 ? Value(t241863) : get(self, NM(76), SITE(153497)); }); !truthy(t241865) ? t241865 : Value(less(({ const Value t241864 = get(t_99999, NM(1820), SITE(153498)); truthy(t241864) ? t241864 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t241868) ? t241868 : Value(less(({ Value t241867 = get(self, NM(188), SITE(153499)); add(t241867, Value(std::fabs(num(({ const Value t241866 = get(t_99999, NM(266), SITE(153500)); truthy(t241866) ? t241866 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_100019 = ({ const Value t241869[] = {Value(({ double t241874 = ({ Value t241873 = ({ const Value t241870 = get(t_99999, NM(266), SITE(153501)); truthy(t241870) ? t241870 : Value(0.0); }); (num(t241873) * num(({ const Value t241872 = ({ const Value t241871 = get(get(self, NM(160), SITE(153502)), NM(3580), SITE(153503)); truthy(t241871) ? t241871 : element(G.CG_4716, kind3_100000); }); truthy(t241872) ? t241872 : Value(0.52); }))); }); (t241874 / num(get(self, NM(701), SITE(153504)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp19_4647, undefined, t241869, uint32_t(3)); }); double st4_100020 = (truthy(get(get(self, NM(160), SITE(153511)), NM(127), SITE(153512))) ? (1.0 - ({ Value t241875 = get(get(self, NM(160), SITE(153505)), NM(127), SITE(153506)); (num(t241875) / num(get(self, NM(701), SITE(153507)))); })) : (equal(kind3_100000, TX(8976)) ? 0.64 : (equal(get(self, NM(1925), SITE(153510)), Value(1.0)) ? 0.39 : (truthy(({ const Value t241876 = G.REAR_4657; ({ const Value t241877[] = {get(self, NM(141), SITE(153508))}; invoke(t241876, NM(58), SITE(153509), t241877, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R5_100021 = ({ const Value t241878[] = {add(Value(st4_100020), move3_100019)}; call(G.clamp19_4647, undefined, t241878, uint32_t(1)); });
(void)({ const double t241879 = 2.0; set(x_99990, NM(183), Value(t241879), SITE(153513)); t241879; });
(void)({ const Value t241880 = TX(320); set(x_99990, NM(178), t241880, SITE(153514)); t241880; });
{ double i_100022 = 0.0;
for (; (i_100022 < 2.0); (i_100022 = (i_100022 + 1.0))) {
{
Value q2_100023 = (truthy(i_100022) ? Value((1.0 - num(R5_100021))) : R5_100021); Value s2_100024 = ({ Value t241882 = get(self, NM(760), SITE(153515)); element(t241882, i_100022); }); Value m3_100025 = add(ox_99992, Value((num((truthy(i_100022) ? get(g_99995, NM(387), SITE(153516)) : get(g_99995, NM(727), SITE(153517)))) * num(k_99994)))); double L3_100026 = ((num(q2_100023) * 0.8) * Jmax(num(k_99994), 11.0));
if (less(q2_100023, Value(0.02), 0)) {
continue;
}
(void)({ const Value t241883 = (equal(s2_100024, Value(2.0)) ? get(G.C_30, NM(24), SITE(153518)) : (equal(s2_100024, Value(1.0)) ? get(G.C_30, NM(32), SITE(153519)) : TX(13875))); set(x_99990, NM(179), t241883, SITE(153520)); t241883; });
(void)({ const Value t241884 = x_99990; invoke(t241884, NM(180), SITE(153521), nullptr, uint32_t(0)); });
(void)({ const Value t241885 = x_99990; ({ const Value t241886[] = {Value((num(m3_100025) - (L3_100026 * 0.5))), add(y_99993, Value(1.0))}; invoke(t241885, NM(187), SITE(153522), t241886, uint32_t(2)); }); });
(void)({ const Value t241887 = x_99990; ({ const Value t241888[] = {add(m3_100025, Value((L3_100026 * 0.5))), add(y_99993, Value(1.0))}; invoke(t241887, NM(186), SITE(153523), t241888, uint32_t(2)); }); });
(void)({ const Value t241889 = x_99990; invoke(t241889, NM(184), SITE(153524), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t241890 = TX(91); set(x_99990, NM(178), t241890, SITE(153525)); t241890; });
}
}
double f3_100001 = ({ Value t241891 = get(self, NM(223), SITE(153526)); Jmax(num(t241891), num(get(self, NM(3537), SITE(153527)))); }); Value n3_100002 = (less(get(t_99999, NM(2129), SITE(153529)), Value(0.05), 1) ? get(t_99999, NM(2129), SITE(153528)) : Value(0.0));
if (truthy(({ const bool t241892 = (f3_100001 > 0.05); t241892 ? Value(t241892) : n3_100002; }))) {
{ double j_100027 = 0.0;
for (; ({ double t241894 = j_100027; less(Value(t241894), lengthOf(get(g_99995, NM(1787), SITE(153530)), SITE(153531)), 0); }); (j_100027 = (j_100027 + 1.0))) {
{
if ((less(lengthOf(get(g_99995, NM(1787), SITE(153532)), SITE(153533)), Value(4.0), 1) && less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_100028 = ({ Value t241895 = get(g_99995, NM(1787), SITE(153534)); element(t241895, j_100027); }); double L3_100029 = ({ double t241897 = (({ double t241896 = ((f3_100001 * 0.55) + (num(n3_100002) * 0.7)); (t241896 * (0.7 + (0.5 * num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_99994), 12.0)); (t241897 * (less(lengthOf(get(g_99995, NM(1787), SITE(153535)), SITE(153536)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W9_100030 = Jmax(1.2, (0.05 * num(k_99994)));
(void)({ const Value t241898 = x_99990; invoke(t241898, NM(35), SITE(153537), nullptr, uint32_t(0)); });
(void)({ const Value t241899 = self; ({ const Value t241900[] = {get(q2_100028, NM(7), SITE(153538)), get(q2_100028, NM(8), SITE(153539))}; invoke(t241899, NM(1071), SITE(153540), t241900, uint32_t(2)); }); });
(void)({ const Value t241901 = x_99990; ({ const Value t241902[] = {add(ox_99992, Value((num(get(self, NM(1881), SITE(153541))) * num(k_99994)))), Value((num(y_99993) - (num(get(self, NM(3511), SITE(153542))) * num(k_99994))))}; invoke(t241901, NM(201), SITE(153543), t241902, uint32_t(2)); }); });
if (equal(kind3_100000, TX(1615))) {
(void)({ const Value t241903 = x_99990; ({ const Value t241904[] = {Value((M_PI / 2.0))}; invoke(t241903, NM(650), SITE(153544), t241904, uint32_t(1)); }); });
}
{ double i_100031 = 0.0;
for (; (i_100031 < 2.0); (i_100031 = (i_100031 + 1.0))) {
{
double l_100032 = (L3_100029 * (truthy(i_100031) ? 0.55 : 1.0));
(void)({ const Value t241906 = (truthy(n3_100002) ? (truthy(i_100031) ? TX(13876) : get(G.C_30, NM(1045), SITE(153545))) : (truthy(i_100031) ? TX(402) : ((f3_100001 > 0.6) ? get(G.C_30, NM(1545), SITE(153546)) : get(G.C_30, NM(32), SITE(153547))))); set(x_99990, NM(179), t241906, SITE(153548)); t241906; });
(void)({ const double t241907 = (truthy(i_100031) ? 1.0 : 1.3); set(x_99990, NM(183), Value(t241907), SITE(153549)); t241907; });
(void)({ const Value t241908 = x_99990; invoke(t241908, NM(180), SITE(153550), nullptr, uint32_t(0)); });
(void)({ const Value t241909 = x_99990; ({ const Value t241910[] = {Value((-1.0)), Value((-W9_100030))}; invoke(t241909, NM(187), SITE(153551), t241910, uint32_t(2)); }); });
(void)({ const Value t241911 = x_99990; ({ const Value t241912[] = {Value(((-l_100032) * 0.55)), Value(((-W9_100030) * 1.8)), Value((-l_100032)), Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * W9_100030))}; invoke(t241911, NM(243), SITE(153552), t241912, uint32_t(4)); }); });
(void)({ const Value t241913 = x_99990; ({ const Value t241914[] = {Value(((-l_100032) * 0.55)), Value((W9_100030 * 1.8)), Value((-1.0)), Value(W9_100030)}; invoke(t241913, NM(243), SITE(153553), t241914, uint32_t(4)); }); });
(void)({ const Value t241915 = x_99990; invoke(t241915, NM(184), SITE(153554), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t241916 = x_99990; invoke(t241916, NM(40), SITE(153555), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(449), SITE(153556)), Value(1.0), 1) && !truthy(c2_99997)) && !truthy(get(self, NM(1014), SITE(153557))))) {
(void)({ const Value t241917 = self; ({ const Value t241918[] = {x_99990, ox_99992, y_99993, k_99994}; invoke(t241917, NM(538), SITE(153558), t241918, uint32_t(4)); }); });
}
return undefined;
}
// helm 146252
Value w17035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_100177 = ({ Value t242233 = G.ART_971; element(t242233, get(self, NM(141), SITE(153810))); });
return ({ const Value t242235 = ({ const Value t242234 = get(a2_100177, NM(724), SITE(153811)); truthy(t242234) ? t242234 : get(a2_100177, NM(1692), SITE(153812)); }); truthy(t242235) ? t242235 : listed({element(get(self, NM(718), SITE(153813)), 0.0), get(get(self, NM(3236), SITE(153814)), NM(455), SITE(153815))}); });
}
// setCar 147592
Value w17143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100905 = c[0]; Value car3_100906 = c[1]; Value track3_100907 = c[2]; 
if (truthy(get(self, NM(3628), SITE(155601)))) {
(void)({ const double t244160 = 0.0; set(get(self, NM(3628), SITE(155602)), NM(146), Value(t244160), SITE(155603)); t244160; });
}
(void)({ const Value t244161 = i_100905; set(self, NM(141), t244161, SITE(155604)); t244161; });
(void)({ const Value t244162 = car3_100906; set(self, NM(1072), t244162, SITE(155605)); t244162; });
(void)({ const Value t244163 = track3_100907; set(self, NM(1471), t244163, SITE(155606)); t244163; });
(void)({ const Value t244165 = ({ const Value t244164[] = {i_100905}; call(G.shape10_4746, undefined, t244164, uint32_t(1)); }); set(self, NM(57), t244165, SITE(155607)); t244165; });
(void)({ const double t244166 = 0.0; set(self, NM(2291), Value(t244166), SITE(155608)); t244166; });
(void)({ const Value t244167 = get(self, NM(2067), SITE(155609)); ({ const Value t244168[] = {i_100905, ({ Obj* t244169 = object(2); copyInto(t244169, car3_100906); t244169->put(NM(1471), track3_100907); Value{t244169}; })}; invoke(t244167, NM(2385), SITE(155610), t244168, uint32_t(2)); }); });
return undefined;
}
// function 147828
Value w17167(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_101011 = c.fn->held_()[0]; const Value x_100973 = c.fn->held_()[1]; const Value plain11_101051 = c.fn->held_()[2]; const Value X_101007 = c.fn->held_()[3]; const Value w_100974 = c.fn->held_()[4]; const Value end_100978 = c.fn->held_()[5]; const double k_101005 = num(c.fn->held_()[6]); const double m0_101050 = num(c.fn->held_()[7]); const double eye4_101006 = num(c.fn->held_()[8]); const double thin2_101048 = num(c.fn->held_()[9]); const Value smear_101047 = c.fn->held_()[10]; const Value FIN_100977 = c.fn->held_()[11];  Value y_101056 = c[0]; Value l_101057 = c[1]; 
(void)({ const Value t244958 = (truthy(ve_101011) ? ({ const Value t244957[] = {get(get(ve_101011, NM(1130), SITE(156436)), NM(36), SITE(156437)), Value((truthy(l_101057) ? 0.45 : 0.7))}; call(G.css2_1896, undefined, t244957, uint32_t(2)); }) : (truthy(l_101057) ? TX(666) : TX(5172))); set(x_100973, NM(27), t244958, SITE(156438)); t244958; });
if (!truthy(plain11_101051)) {
(void)({ const Value t244959 = x_100973; ({ const Value t244960[] = {Value(Jmax(0.0, f17165(Value((-G.BACK4_4747)), eye4_101006, k_101005))), y_101056, Value(({ double t244961 = Jmin(num(w_100974), f17165(end_100978, eye4_101006, k_101005)); (t244961 - Jmax(0.0, f17165(Value((-G.BACK4_4747)), eye4_101006, k_101005))); })), Value(1.0)}; invoke(t244959, NM(46), SITE(156439), t244960, uint32_t(4)); }); });
}
if ((((f17165(Value((-7.0)), eye4_101006, k_101005) > 0.0) && !truthy(({ const Value t244968 = ({ Value t244963; t244963 = get(({ const Value t244964 = ve_101011; if (t244964.none()) goto L244962; get(t244964, NM(392), SITE(156440)); }), NM(1936), SITE(156441)); L244962: t244963; }); truthy(t244968) ? t244968 : Value(equal(({ Value t244966; t244966 = get(({ const Value t244967 = ve_101011; if (t244967.none()) goto L244965; get(t244967, NM(392), SITE(156442)); }), NM(1937), SITE(156443)); L244965: t244966; }), Value(0.0))); }))) && !less(({ Value t244970; t244970 = ({ const Value t244972 = ({ const Value t244971 = ve_101011; if (t244971.none()) goto L244969; get(t244971, NM(151), SITE(156444)); }); if (t244972.none()) goto L244969; get(t244972, NM(1307), SITE(156445)); }); L244969: t244970; }), Value(0.15), 1))) {
{
(void)({ const Value t244973 = TX(13925); set(x_100973, NM(27), t244973, SITE(156446)); t244973; });
(void)({ const Value t244974 = x_100973; ({ const Value t244975[] = {Value(f17165(Value((-13.0)), eye4_101006, k_101005)), add(y_101056, Value(1.0)), Value((6.0 * k_101005)), Value(3.0)}; invoke(t244974, NM(46), SITE(156447), t244975, uint32_t(4)); }); });
{ double q2_101058 = 0.0;
for (; (q2_101058 < 4.0); (q2_101058 = (q2_101058 + 1.0))) {
{
(void)({ const Value t244977 = TX(13926); set(x_100973, NM(27), t244977, SITE(156448)); t244977; });
(void)({ const Value t244978 = x_100973; ({ const Value t244979[] = {Value(f17165(Value(((-12.6) + (q2_101058 * 1.5))), eye4_101006, k_101005)), add(y_101056, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_101058) & i32(1.0)))) * k_101005)), Value(1.0)}; invoke(t244978, NM(46), SITE(156449), t244979, uint32_t(4)); }); });
}
} }
}
}
{ double m3_101059 = m0_101050;
for (; ({ double t244981 = m3_101059; (t244981 < ((eye4_101006 + (num(w_100974) / k_101005)) + 5.0)); }); (void)(m3_101059 = (m3_101059 + 5.0))) {
if ((({ double t244982 = m3_101059; (t244982 >= (-G.BACK4_4747)); }) && less(Value(m3_101059), end_100978, 2))) {
{
bool big3_101060 = (Jmod(m3_101059, 20.0) == 0.0);
(void)({ const Value t244984 = (truthy(ve_101011) ? ({ const Value t244983[] = {get(get(ve_101011, NM(1130), SITE(156450)), NM(36), SITE(156451)), Value((big3_101060 ? 0.9 : 0.4))}; call(G.css2_1896, undefined, t244983, uint32_t(2)); }) : (big3_101060 ? TX(2692) : TX(666))); set(x_100973, NM(27), t244984, SITE(156452)); t244984; });
(void)({ const double t244985 = thin2_101048; set(x_100973, NM(30), Value(t244985), SITE(156453)); t244985; });
if (!truthy(plain11_101051)) {
(void)({ const Value t244986 = x_100973; ({ const Value t244987[] = {Value(({ double t244988 = f17165(Value(m3_101059), eye4_101006, k_101005); (t244988 - (num(smear_101047) / 2.0)); })), add(y_101056, Value(1.0)), add(Value(1.0), smear_101047), Value((big3_101060 ? 7.0 : 4.0))}; invoke(t244986, NM(46), SITE(156454), t244987, uint32_t(4)); }); });
}
(void)({ const double t244989 = 1.0; set(x_100973, NM(30), Value(t244989), SITE(156455)); t244989; });
if (truthy(({ const bool t244991 = (((big3_101060 && (Jmod(m3_101059, 100.0) == 0.0)) && (m3_101059 > 0.0)) && ({ double t244990 = m3_101059; (t244990 < (num(FIN_100977) - 4.0)); })); !t244991 ? Value(t244991) : l_101057; }))) {
{
(void)({ const Value t244993 = ({ const Value t244992[] = {Value(11.0)}; call(G.F_31, undefined, t244992, uint32_t(1)); }); set(x_100973, NM(26), t244993, SITE(156456)); t244993; });
if (truthy(ve_101011)) {
(void)({ const Value t244994 = ve_101011; ({ const Value t244995[] = {x_100973, add(Value(m3_101059), TX(1843)), Value((f17165(Value(m3_101059), eye4_101006, k_101005) + 4.0)), Value((num(y_101056) - 4.0)), get(G.C_30, NM(572), SITE(156457))}; invoke(t244994, NM(39), SITE(156458), t244995, uint32_t(5)); }); });
} else {
{
(void)({ const Value t244996 = get(G.C_30, NM(280), SITE(156459)); set(x_100973, NM(27), t244996, SITE(156460)); t244996; });
(void)({ const Value t244997 = x_100973; ({ const Value t244998[] = {add(Value(m3_101059), TX(1843)), Value((f17165(Value(m3_101059), eye4_101006, k_101005) + 4.0)), Value((num(y_101056) - 4.0))}; invoke(t244997, NM(33), SITE(156461), t244998, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// function 148393
Value w17217(const Call& c) { Globals& G = *now_; (void)c;     Value p_101253 = c[0]; 
return ({ Obj* t245389 = object(4); copyInto(t245389, p_101253); t245389->put(NM(577), Value(({ Value t245390 = get(p_101253, NM(50), SITE(156826)); equal(t245390, get(G.D8_4777, NM(577), SITE(156827))); }))); t245389->put(NM(3652), ({ const Value t245391[] = {add(({ const Value t245392[] = {get(p_101253, NM(50), SITE(156828))}; call(G.pre_4773, undefined, t245392, uint32_t(1)); }), TX(13956)), Value(object())}; call(G.read4_4770, undefined, t245391, uint32_t(2)); })); t245389->put(NM(3653), ({ const Value t245393[] = {add(({ const Value t245394[] = {get(p_101253, NM(50), SITE(156829))}; call(G.pre_4773, undefined, t245394, uint32_t(1)); }), TX(4868)), null}; call(G.read4_4770, undefined, t245393, uint32_t(2)); })); Value{t245389}; });
}
// copy 148432
Value w17227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t245445 = global(NM(2668), SITE(156879)); ({ const Value t245446[] = {made(SHAPE(2329), {TX(13958), Value(1.0), get(get(self, NM(577), SITE(156880)), NM(65), SITE(156881)), ({ const Value t245447 = global(NM(51), SITE(156882)); ({ const Value t245448[] = {({ const Value t245450 = ({ const Value t245449[] = {get(G.D8_4777, NM(577), SITE(156883))}; call(G.keys3_4775, undefined, t245449, uint32_t(1)); }); ({ const Value t245451[] = {Value(function(w17228, "", 1, {}, 2))}; invoke(t245450, NM(16), SITE(156884), t245451, uint32_t(1)); }); })}; invoke(t245447, NM(642), SITE(156885), t245448, uint32_t(1)); }); })})}; invoke(t245445, NM(2669), SITE(156886), t245446, uint32_t(1)); }); });
}
// function 148701
Value w17262(const Call& c) { (void)c;     const Value t245790 = listOf(c[0]); Value n3_101360 = element(t245790, 0.0); Value k_101361 = c[1]; 
return listed({k_101361, n3_101360});
}
// setup 148835
Value w17279(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_101409 = ({ const Value t245950 = ({ const Value t245946 = get(self, NM(113), SITE(157399)); ({ const Value t245947[] = {TX(14087)}; invoke(t245946, NM(2437), SITE(157400), t245947, uint32_t(1)); }); }); truthy(t245950) ? t245950 : ({ const Value t245948 = get(self, NM(113), SITE(157401)); ({ const Value t245949[] = {TX(14088)}; invoke(t245948, NM(2437), SITE(157402), t245949, uint32_t(1)); }); }); }); Value b_101410 = ({ const Value t245951 = global(NM(5), SITE(157403)); ({ const Value t245952[] = {TX(14089)}; invoke(t245951, NM(41), SITE(157404), t245952, uint32_t(1)); }); });
(void)({ const Value t245953 = TX(14090); set(b_101410, NM(2416), t245953, SITE(157405)); t245953; });
(void)({ const Value t245954 = TX(14091); set(b_101410, NM(83), t245954, SITE(157406)); t245954; });
(void)({ const Value t245955 = e_101409; ({ const Value t245956[] = {b_101410}; invoke(t245955, NM(1353), SITE(157407), t245956, uint32_t(1)); }); });
(void)({ const Value t245957 = b_101410; ({ const Value t245958[] = {made(SHAPE(2336), {TX(2822)})}; invoke(t245957, NM(3667), SITE(157408), t245958, uint32_t(1)); }); });
return undefined;
}
// crossing 149030
Value w17299(const Call& c) { (void)c;     Value g_101466 = c[0]; Value finish2_101467 = c[1]; 
{ double k_101468 = 1.0;
for (; ({ double t246073 = k_101468; less(Value(t246073), lengthOf(g_101466, SITE(157546)), 0); }); (k_101468 = (k_101468 + 1.0))) {
if (less(element(g_101466, k_101468), finish2_101467, 3)) {
return Value((({ double t246076 = (k_101468 - 1.0); (t246076 + ({ double t246075 = (num(finish2_101467) - num(element(g_101466, (k_101468 - 1.0)))); (t246075 / ({ Value t246074 = element(g_101466, k_101468); (num(t246074) - num(element(g_101466, (k_101468 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// ease26 149711
Value f17342(Value v_101583, double to2_101584, double s2_101585, Value dt_101580) { 
return add(v_101583, Value(({ double t246838 = (to2_101584 - num(v_101583)); (t246838 * Jmin(1.0, (num(dt_101580) / s2_101585))); })));
}
// function 149747
Value w17348(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S37_101603 = c.fn->held_()[0];  Value e_101615 = c[0]; 
return Value((((({ Value t246938 = get(e_101615, NM(595), SITE(158316)); less(t246938, Value((0.36 + (0.7 * num(get(self, NM(595), SITE(158317)))))), 2); }) && less(get(e_101615, NM(198), SITE(158318)), Value(0.0), 1)) && ({ Value t246939 = get(e_101615, NM(198), SITE(158319)); less(t246939, add(S37_101603, Value(1.0)), 2); })) && ({ double t246943 = ({ Value t246942 = get(self, NM(362), SITE(158320)); (num(t246942) - num(({ const Value t246941 = ({ Value t246940 = get(self, NM(2956), SITE(158321)); element(t246940, get(e_101615, NM(50), SITE(158322))); }); !t246941.none() ? t246941 : Value((-99.0)); }))); }); (t246943 > (G.AGAIN_4821 / 2.0)); })));
}
// function 150220
Value w17468(const Call& c) { Globals& G = *now_; (void)c;     Value e_101866 = c[0]; 
return Value((({ double t248072 = ({ Value t248069 = ({ const Value t248066[] = {e_101866, TX(14152), TX(1846), TX(8607), TX(14154), TX(4252), TX(6938)}; call(G.at13_4830, undefined, t248066, uint32_t(7)); }); (num(t248069) * num(({ const Value t248067 = e_101866; ({ const Value t248068[] = {Value(2.0), Value(8.0)}; invoke(t248067, NM(405), SITE(159246), t248068, uint32_t(2)); }); }))); }); (t248072 * num(add(Value(0.2), ({ const Value t248070 = e_101866; ({ const Value t248071[] = {Value(275.0), Value(140.0)}; invoke(t248070, NM(422), SITE(159247), t248071, uint32_t(2)); }); })))); }) * 0.5));
}
// function 150405
Value w17631(const Call& c) { Globals& G = *now_; (void)c;     Value e_102032 = c[0]; 
return ({ const Value t249058 = ({ const Value t249057[] = {Value(18.0), Value(22.0)}; call(G.run6_4847, undefined, t249057, uint32_t(2)); }); ({ const Value t249059[] = {e_102032}; call(t249058, undefined, t249059, uint32_t(1)); }); });
}
// function 150482
Value w17663(const Call& c) { (void)c;     Value e_102069 = c[0]; 
return Value((({ double t249294 = ({ double t249291 = ({ Value t249288 = ({ const Value t249286 = e_102069; ({ const Value t249287[] = {TX(1934), TX(14144)}; invoke(t249286, NM(54), SITE(159810), t249287, uint32_t(2)); }); }); (num(t249288) * (equal(get(e_102069, NM(79), SITE(159811)), TX(43)) ? 1.0 : 0.5)); }); (t249291 * num(({ Value t249290 = ({ Value t249289 = get(e_102069, NM(352), SITE(159812)); add(t249289, get(e_102069, NM(3774), SITE(159813))); }); add(t249290, get(e_102069, NM(3773), SITE(159814))); }))); }); (t249294 * num(({ const Value t249292 = e_102069; ({ const Value t249293[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t249292, NM(422), SITE(159815), t249293, uint32_t(3)); }); }))); }) * 2.0));
}
// year 150683
Value w17789(const Call& c) { Globals& G = *now_; (void)c;   const double doy_102202 = num(c.fn->held_()[0]);  Value a3_102216 = c[0]; Value b_102217 = c[1]; Value t250266 = c[2]; if (t250266.undef()) t250266 = Value(14.0); Value f3_102218 = t250266; 
double n3_102219 = 365.0; double d_102220 = Jmod(((doy_102202 - num(a3_102216)) + n3_102219), n3_102219); double L3_102221 = Jmod(((num(b_102217) - num(a3_102216)) + n3_102219), n3_102219);
return ((d_102220 <= L3_102221) ? Value(1.0) : ({ const Value t250267[] = {Value((1.0 - (Jmin((d_102220 - L3_102221), (n3_102219 - d_102220)) / num(f3_102218))))}; call(G.lim4_4849, undefined, t250267, uint32_t(1)); }));
}
// function 150838
Value w17809(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_102286 = c.fn->held_()[0];  Value i_102299 = c[0]; 
return Value(({ double t250591 = ({ double t250590 = ({ Value t250589 = get(i_102299, NM(78), SITE(160704)); (num(t250589) - num(get(self, NM(1819), SITE(160705)))); }); Jhypot(t250590, num(get(i_102299, NM(139), SITE(160706)))); }); (t250591 < (num(b_102286) * 1.6)); }));
}
// function 151043
Value w17841(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_102422 = c[0]; 
return Value((equal(get(i_102422, NM(116), SITE(161076)), TX(2461)) && (({ double t250971 = ({ Value t250970 = get(i_102422, NM(78), SITE(161077)); (num(t250970) - num(get(self, NM(1819), SITE(161078)))); }); Jhypot(t250971, num(get(i_102422, NM(139), SITE(161079)))); }) < 1500.0)));
}
// function 151415
Value w17880(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_102574 = c.fn->held_()[0];  Value k_102576 = c[0]; 
return ({ const Value t251583 = ({ const bool t251575 = equal(k_102576, name_102574); t251575 ? Value(t251575) : ({ const Value t251574 = ({ const Value t251568 = k_102576; ({ const Value t251569[] = {name_102574}; invoke(t251568, NM(380), SITE(161644), t251569, uint32_t(1)); }); }); !truthy(t251574) ? t251574 : ({ const Value t251570 = regex(TX(14231), ""); ({ const Value t251571[] = {({ const Value t251572 = k_102576; ({ const Value t251573[] = {lengthOf(name_102574, SITE(161645))}; invoke(t251572, NM(232), SITE(161646), t251573, uint32_t(1)); }); })}; invoke(t251570, NM(231), SITE(161647), t251571, uint32_t(1)); }); }); }); }); !truthy(t251583) ? t251583 : ({ const Value t251582 = ({ const Value t251577 = ({ const Value t251576 = get(element(get(self, NM(3687), SITE(161648)), k_102576), NM(1046), SITE(161649)); truthy(t251576) ? t251576 : listed({get(self, NM(79), SITE(161650))}); }); ({ const Value t251578[] = {get(self, NM(79), SITE(161651))}; invoke(t251577, NM(306), SITE(161652), t251578, uint32_t(1)); }); }); truthy(t251582) ? t251582 : ({ const bool t251581 = equal(get(self, NM(79), SITE(161653)), TX(518)); !t251581 ? Value(t251581) : ({ const Value t251579 = G.UNDER_GLASS_4874; ({ const Value t251580[] = {name_102574}; invoke(t251579, NM(58), SITE(161654), t251580, uint32_t(1)); }); }); }); }); });
}
// sound 151977
static Sleeper g17944(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_102793 = c[0]; 
if (!truthy(({ const Value t252418 = self; invoke(t252418, NM(942), SITE(162513), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t252419 = self; invoke(t252419, NM(3555), SITE(162514), nullptr, uint32_t(0)); });
Value c2_102794 = get(self, NM(2070), SITE(162515)); Value p_102795 = get(v_102793, NM(254), SITE(162516)); Value t0_102796 = get(self, NM(153), SITE(162517)); Value buf2_102797 = (co_await Wait{({ const Value t252420 = self; ({ const Value t252421[] = {get(v_102793, NM(164), SITE(162518))}; invoke(t252420, NM(3757), SITE(162519), t252421, uint32_t(1)); }); })});
if (truthy(({ const Value t252425 = ({ const Value t252423 = ({ const bool t252422 = (!truthy(buf2_102797) || !equal(c2_102794, get(self, NM(2070), SITE(162520)))); t252422 ? Value(t252422) : get(v_102793, NM(2210), SITE(162521)); }); truthy(t252423) ? t252423 : Value(((num(get(self, NM(153), SITE(162522))) - num(t0_102796)) > 0.8)); }); truthy(t252425) ? t252425 : Value(!truthy(({ const Value t252424 = self; invoke(t252424, NM(942), SITE(162523), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_102798 = ({ const Value t252426 = c2_102794; invoke(t252426, NM(3758), SITE(162524), nullptr, uint32_t(0)); }); Value f3_102799 = ({ const Value t252427 = c2_102794; invoke(t252427, NM(3754), SITE(162525), nullptr, uint32_t(0)); }); Value g_102800 = ({ const Value t252428 = c2_102794; invoke(t252428, NM(3753), SITE(162526), nullptr, uint32_t(0)); }); Value a2_102801 = add(get(c2_102794, NM(3735), SITE(162527)), Value(0.005));
(void)({ const Value t252429 = buf2_102797; set(s2_102798, NM(1695), t252429, SITE(162528)); t252429; });
(void)({ const Value t252430 = TX(14135); set(f3_102799, NM(120), t252430, SITE(162529)); t252430; });
(void)({ const Value t252431 = s2_102798; ({ const Value t252432[] = {f3_102799}; invoke(t252431, NM(3745), SITE(162530), t252432, uint32_t(1)); }); });
(void)({ const Value t252433 = s2_102798; set(v_102793, NM(993), t252433, SITE(162531)); t252433; });
(void)({ const Value t252434 = g_102800; set(v_102793, NM(790), t252434, SITE(162532)); t252434; });
Value last4_102802 = f3_102799; Box* extra2_102803 = box(Value(array()));
if (truthy(get(p_102795, NM(54), SITE(162533)))) {
{
Value w_102804 = ({ const Value t252435 = self; ({ const Value t252436[] = {v_102793}; invoke(t252435, NM(3850), SITE(162534), t252436, uint32_t(1)); }); }); Value f22_102805 = ({ const Value t252437 = c2_102794; invoke(t252437, NM(3754), SITE(162535), nullptr, uint32_t(0)); }); Value n3_102806 = ({ Value t252439; t252439 = ({ const Value t252440 = c2_102794; const Value t252441 = get(t252440, NM(3763), SITE(162536)); if (t252441.none()) goto L252438; call(t252441, t252440, nullptr, uint32_t(0)); }); L252438: t252439; }); Value e_102807 = ({ const Value t252442 = c2_102794; invoke(t252442, NM(3753), SITE(162537), nullptr, uint32_t(0)); }); Value i_102808 = ({ const Value t252443 = get(p_102795, NM(496), SITE(162538)); truthy(t252443) ? t252443 : Value(0.004); }); Value gr_102809 = ({ const Value t252444 = c2_102794; invoke(t252444, NM(3754), SITE(162539), nullptr, uint32_t(0)); });
(void)({ const Value t252445 = TX(14135); set(f22_102805, NM(120), t252445, SITE(162540)); t252445; });
(void)({ const Value t252446 = TX(14244); set(gr_102809, NM(120), t252446, SITE(162541)); t252446; });
(void)({ Value t252451 = get(gr_102809, NM(3755), SITE(162545)); ({ const double t252450 = (truthy(({ Value t252448; t252448 = ({ const Value t252449 = get(get(self, NM(3820), SITE(162542)), NM(247), SITE(162543)); if (t252449.none()) goto L252447; get(t252449, NM(3786), SITE(162544)); }); L252447: t252448; })) ? 260.0 : 420.0); set(t252451, NM(527), Value(t252450), SITE(162546)); t252450; }); });
(void)({ const double t252452 = 0.8; set(get(gr_102809, NM(1191), SITE(162547)), NM(527), Value(t252452), SITE(162548)); t252452; });
(void)({ Value t252454 = get(gr_102809, NM(790), SITE(162550)); ({ const Value t252453 = get(w_102804, NM(3847), SITE(162549)); set(t252454, NM(527), t252453, SITE(162551)); t252453; }); });
(void)({ Value t252457 = get(f3_102799, NM(1191), SITE(162554)); ({ const double t252456 = ({ const double t252455 = (-6.02); set(get(f22_102805, NM(1191), SITE(162552)), NM(527), Value(t252455), SITE(162553)); t252455; }); set(t252457, NM(527), Value(t252456), SITE(162555)); t252456; }); });
(void)({ Value t252461 = get(f3_102799, NM(3755), SITE(162559)); ({ const Value t252460 = ({ Value t252459 = get(f22_102805, NM(3755), SITE(162557)); ({ const Value t252458 = get(w_102804, NM(202), SITE(162556)); set(t252459, NM(527), t252458, SITE(162558)); t252458; }); }); set(t252461, NM(527), t252460, SITE(162560)); t252460; }); });
(void)({ const Value t252462 = f3_102799; ({ const Value t252463[] = {f22_102805}; invoke(t252462, NM(3745), SITE(162561), t252463, uint32_t(1)); }); });
(void)({ const Value t252464 = f22_102805; ({ const Value t252465[] = {gr_102809}; invoke(t252464, NM(3745), SITE(162562), t252465, uint32_t(1)); }); });
(void)({ const Value t252466 = gr_102809; ({ const Value t252467[] = {g_102800}; invoke(t252466, NM(3745), SITE(162563), t252467, uint32_t(1)); }); });
(void)({ Value t252469 = get(s2_102798, NM(3759), SITE(162565)); ({ const Value t252468 = get(w_102804, NM(1627), SITE(162564)); set(t252469, NM(527), t252468, SITE(162566)); t252468; }); });
(void)({ const Value t252470 = get(g_102800, NM(790), SITE(162567)); ({ const Value t252471[] = {Value(0.0), a2_102801}; invoke(t252470, NM(3760), SITE(162568), t252471, uint32_t(2)); }); });
(void)({ const Value t252472 = get(g_102800, NM(790), SITE(162569)); ({ const Value t252473[] = {({ const Value t252474[] = {get(w_102804, NM(1049), SITE(162570))}; call(G.db2_4863, undefined, t252474, uint32_t(1)); }), add(a2_102801, i_102808)}; invoke(t252472, NM(3761), SITE(162571), t252473, uint32_t(2)); }); });
if (truthy(get(p_102795, NM(496), SITE(162572)))) {
{
Value end_102810 = add(a2_102801, Value(({ Value t252475 = get(buf2_102797, NM(3762), SITE(162573)); (num(t252475) / num(get(w_102804, NM(1627), SITE(162574)))); })));
(void)({ const Value t252476 = get(g_102800, NM(790), SITE(162575)); ({ const Value t252477[] = {Value(0.0), Value((num(end_102810) - num(i_102808))), Value((num(i_102808) / 3.0))}; invoke(t252476, NM(3737), SITE(162576), t252477, uint32_t(3)); }); });
(void)({ const double t252478 = (num(end_102810) - num(i_102808)); set(v_102793, NM(3851), Value(t252478), SITE(162577)); t252478; });
}
}
if (truthy(n3_102806)) {
(void)({ Value t252480 = get(n3_102806, NM(896), SITE(162579)); ({ const Value t252479 = get(w_102804, NM(896), SITE(162578)); set(t252480, NM(527), t252479, SITE(162580)); t252479; }); });
}
(void)({ Value t252483 = get(e_102807, NM(790), SITE(162582)); ({ const Value t252482 = ({ const Value t252481[] = {get(w_102804, NM(520), SITE(162581))}; call(G.db2_4863, undefined, t252481, uint32_t(1)); }); set(t252483, NM(527), t252482, SITE(162583)); t252482; }); });
if (truthy(n3_102806)) {
(void)({ const Value t252484 = g_102800; ({ const Value t252485[] = {n3_102806}; invoke(t252484, NM(3745), SITE(162584), t252485, uint32_t(1)); }); });
}
(void)({ const Value t252487 = ({ const Value t252486 = n3_102806; truthy(t252486) ? t252486 : g_102800; }); ({ const Value t252488[] = {get(self, NM(2230), SITE(162585))}; invoke(t252487, NM(3745), SITE(162586), t252488, uint32_t(1)); }); });
(void)({ const Value t252489 = g_102800; ({ const Value t252490[] = {e_102807}; invoke(t252489, NM(3745), SITE(162587), t252490, uint32_t(1)); }); });
(void)({ const Value t252491 = e_102807; ({ const Value t252492[] = {({ const Value t252493 = self; invoke(t252493, NM(1621), SITE(162588), nullptr, uint32_t(0)); })}; invoke(t252491, NM(3745), SITE(162589), t252492, uint32_t(1)); }); });
(void)({ const Value t252494 = made(SHAPE(2416), {f3_102799, f22_102805, n3_102806, e_102807}); set(v_102793, NM(3853), t252494, SITE(162590)); t252494; });
(void)({ const Value t252495 = add(add(get(self, NM(153), SITE(162591)), i_102808), Value(0.05)); set(v_102793, NM(1958), t252495, SITE(162592)); t252495; });
(void)(extra2_102803->v = listed({f22_102805, gr_102809, n3_102806, e_102807}));
}
} else {
{
(void)({ Value t252497 = get(s2_102798, NM(3759), SITE(162594)); ({ const Value t252496 = get(p_102795, NM(1627), SITE(162593)); set(t252497, NM(527), t252496, SITE(162595)); t252496; }); });
if (truthy(get(p_102795, NM(465), SITE(162596)))) {
{
(void)({ const Value t252498 = get(s2_102798, NM(3759), SITE(162597)); ({ const Value t252499[] = {Value((num(get(p_102795, NM(1627), SITE(162598))) * 1.12)), a2_102801}; invoke(t252498, NM(3760), SITE(162599), t252499, uint32_t(2)); }); });
(void)({ const Value t252500 = get(s2_102798, NM(3759), SITE(162600)); ({ const Value t252501[] = {Value((num(get(p_102795, NM(1627), SITE(162601))) * 0.84)), add(a2_102801, Value((num(get(buf2_102797, NM(3762), SITE(162602))) * 0.8)))}; invoke(t252500, NM(3761), SITE(162603), t252501, uint32_t(2)); }); });
}
}
(void)({ Value t252504 = get(f3_102799, NM(3755), SITE(162610)); ({ const double t252503 = (truthy(get(self, NM(1061), SITE(162609))) ? (truthy(({ const Value t252502 = get(p_102795, NM(2401), SITE(162604)); truthy(t252502) ? t252502 : Value(equal(get(p_102795, NM(164), SITE(162605)), TX(1461))); })) ? 2700.0 : 420.0) : (truthy(get(p_102795, NM(248), SITE(162608))) ? f5138(get(p_102795, NM(248), SITE(162606)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_102795, NM(363), SITE(162607)))), 1.7)) + 900.0))); set(t252504, NM(527), Value(t252503), SITE(162611)); t252503; }); });
(void)({ const Value t252505 = get(g_102800, NM(790), SITE(162612)); ({ const Value t252506[] = {Value(0.0), a2_102801}; invoke(t252505, NM(3760), SITE(162613), t252506, uint32_t(2)); }); });
(void)({ const Value t252507 = get(g_102800, NM(790), SITE(162614)); ({ const Value t252508[] = {({ const Value t252509[] = {get(p_102795, NM(1049), SITE(162615))}; call(G.db2_4863, undefined, t252509, uint32_t(1)); }), add(a2_102801, Value(0.004))}; invoke(t252507, NM(3761), SITE(162616), t252508, uint32_t(2)); }); });
(void)({ const Value t252510 = f3_102799; ({ const Value t252511[] = {g_102800}; invoke(t252510, NM(3745), SITE(162617), t252511, uint32_t(1)); }); });
Value end_102811 = g_102800;
if (truthy(({ const Value t252512 = get(c2_102794, NM(3763), SITE(162618)); !truthy(t252512) ? t252512 : Value((std::fabs(num(get(p_102795, NM(896), SITE(162619)))) > 0.04)); }))) {
{
(void)(end_102811 = ({ const Value t252513 = c2_102794; invoke(t252513, NM(3763), SITE(162620), nullptr, uint32_t(0)); }));
(void)({ Value t252515 = get(end_102811, NM(896), SITE(162622)); ({ const Value t252514 = get(p_102795, NM(896), SITE(162621)); set(t252515, NM(527), t252514, SITE(162623)); t252514; }); });
(void)({ const Value t252516 = g_102800; ({ const Value t252517[] = {end_102811}; invoke(t252516, NM(3745), SITE(162624), t252517, uint32_t(1)); }); });
(void)(extra2_102803->v = listed({end_102811}));
}
}
(void)({ const Value t252518 = end_102811; ({ const Value t252519[] = {get(self, NM(2230), SITE(162625))}; invoke(t252518, NM(3745), SITE(162626), t252519, uint32_t(1)); }); });
Value hall5_102812 = ({ const Value t252520 = regex(TX(14246), ""); ({ const Value t252521[] = {({ Value t252523; t252523 = ({ const Value t252524 = get(get(self, NM(3820), SITE(162627)), NM(247), SITE(162628)); if (t252524.none()) goto L252522; get(t252524, NM(3787), SITE(162629)); }); L252522: t252523; })}; invoke(t252520, NM(231), SITE(162630), t252521, uint32_t(1)); }); });
if (truthy(({ const Value t252526 = ({ const bool t252525 = less(get(p_102795, NM(248), SITE(162631)), Value(40.0), 1); t252525 ? Value(t252525) : hall5_102812; }); !truthy(t252526) ? t252526 : Value(!truthy(get(self, NM(1061), SITE(162632)))); }))) {
{
Value e_102813 = ({ const Value t252527 = c2_102794; invoke(t252527, NM(3753), SITE(162633), nullptr, uint32_t(0)); });
(void)({ Value t252537 = get(e_102813, NM(790), SITE(162639)); ({ const Value t252536 = ({ const Value t252528[] = {({ Value t252535 = get(({ Value t252533 = G.ECHO_4854; element(t252533, ({ const Value t252532 = ({ Value t252530; t252530 = ({ const Value t252531 = get(get(self, NM(3820), SITE(162634)), NM(247), SITE(162635)); if (t252531.none()) goto L252529; get(t252531, NM(3787), SITE(162636)); }); L252529: t252530; }); truthy(t252532) ? t252532 : TX(239); })); }), NM(520), SITE(162637)); add(t252535, Value((7.0 * std::log10((({ double t252534 = (truthy(hall5_102812) ? 14.0 : 1.0); Jmax(t252534, num(get(p_102795, NM(248), SITE(162638)))); }) / 300.0))))); })}; call(G.db2_4863, undefined, t252528, uint32_t(1)); }); set(t252537, NM(527), t252536, SITE(162640)); t252536; }); });
(void)({ const Value t252538 = g_102800; ({ const Value t252539[] = {e_102813}; invoke(t252538, NM(3745), SITE(162641), t252539, uint32_t(1)); }); });
(void)({ const Value t252540 = e_102813; ({ const Value t252541[] = {({ const Value t252542 = self; invoke(t252542, NM(1621), SITE(162642), nullptr, uint32_t(0)); })}; invoke(t252540, NM(3745), SITE(162643), t252541, uint32_t(1)); }); });
(void)({ const Value t252543 = extra2_102803->v; ({ const Value t252544[] = {e_102813}; invoke(t252543, NM(2), SITE(162644), t252544, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t252545 = Value(function(w17945, "", 0, {s2_102798, f3_102799, g_102800, Value(reinterpret_cast<uint64_t>(extra2_102803), 0)}, 2)); set(s2_102798, NM(3765), t252545, SITE(162645)); t252545; });
(void)({ const Value t252546 = s2_102798; ({ const Value t252547[] = {a2_102801}; invoke(t252546, NM(1074), SITE(162646), t252547, uint32_t(1)); }); });
co_return undefined;
}
Value w17944(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17944(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wide 152175
Value w17955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_102877 = c[0]; Value buf2_102878 = c[1]; const Value t252705 = listOf(c[2]); Value i_102879 = element(t252705, 0.0); Value o_102880 = element(t252705, 1.0); Value dr_102881 = c[3]; 
Value c2_102882 = get(self, NM(2070), SITE(162778)); Value g_102883 = ({ const Value t252706 = c2_102882; invoke(t252706, NM(3753), SITE(162779), nullptr, uint32_t(0)); }); Value f3_102884 = ({ const Value t252707 = c2_102882; invoke(t252707, NM(3754), SITE(162780), nullptr, uint32_t(0)); }); Value f22_102885 = ({ const Value t252708 = c2_102882; invoke(t252708, NM(3754), SITE(162781), nullptr, uint32_t(0)); }); double L3_102886 = (num(o_102880) - num(i_102879)); Value S37_102887 = Value(array()); Value a2_102888 = add(i_102879, Value((num(({ const Value t252709 = self; invoke(t252709, NM(1305), SITE(162782), nullptr, uint32_t(0)); })) * L3_102886)));
(void)({ const double t252710 = 0.0; set(get(g_102883, NM(790), SITE(162783)), NM(527), Value(t252710), SITE(162784)); t252710; });
(void)({ const Value t252712 = ({ const Value t252711 = TX(14135); set(f22_102885, NM(120), t252711, SITE(162785)); t252711; }); set(f3_102884, NM(120), t252712, SITE(162786)); t252712; });
(void)({ Value t252715 = get(f3_102884, NM(1191), SITE(162789)); ({ const double t252714 = ({ const double t252713 = (-6.02); set(get(f22_102885, NM(1191), SITE(162787)), NM(527), Value(t252713), SITE(162788)); t252713; }); set(t252715, NM(527), Value(t252714), SITE(162790)); t252714; }); });
(void)({ Value t252718 = get(f3_102884, NM(3755), SITE(162793)); ({ const double t252717 = ({ const double t252716 = 16000.0; set(get(f22_102885, NM(3755), SITE(162791)), NM(527), Value(t252716), SITE(162792)); t252716; }); set(t252718, NM(527), Value(t252717), SITE(162794)); t252717; }); });
(void)({ const Value t252719 = f3_102884; ({ const Value t252720[] = {f22_102885}; invoke(t252719, NM(3745), SITE(162795), t252720, uint32_t(1)); }); });
(void)({ const Value t252721 = f22_102885; ({ const Value t252722[] = {g_102883}; invoke(t252721, NM(3745), SITE(162796), t252722, uint32_t(1)); }); });
Value n3_102889 = ({ const Value t252727 = dr_102881; !truthy(t252727) ? t252727 : ({ Value t252724; t252724 = ({ const Value t252725 = c2_102882; const Value t252726 = get(t252725, NM(3763), SITE(162797)); if (t252726.none()) goto L252723; call(t252726, t252725, nullptr, uint32_t(0)); }); L252723: t252724; }); });
if (truthy(n3_102889)) {
{
(void)({ const Value t252728 = g_102883; ({ const Value t252729[] = {n3_102889}; invoke(t252728, NM(3745), SITE(162798), t252729, uint32_t(1)); }); });
(void)({ const Value t252730 = n3_102889; ({ const Value t252731[] = {get(self, NM(2230), SITE(162799))}; invoke(t252730, NM(3745), SITE(162800), t252731, uint32_t(1)); }); });
}
} else {
(void)({ const Value t252732 = g_102883; ({ const Value t252733[] = {get(self, NM(2230), SITE(162801))}; invoke(t252732, NM(3745), SITE(162802), t252733, uint32_t(1)); }); });
}
Box* h4_102890 = box(null);
if (equal(({ Value t252735; t252735 = ({ const Value t252736 = dr_102881; if (t252736.none()) goto L252734; get(t252736, NM(164), SITE(162803)); }); L252734: t252735; }), TX(3852))) {
{
(void)(h4_102890->v = ({ const Value t252737 = c2_102882; invoke(t252737, NM(3754), SITE(162804), nullptr, uint32_t(0)); }));
(void)({ const Value t252738 = TX(14245); set(h4_102890->v, NM(120), t252738, SITE(162805)); t252738; });
(void)({ const double t252739 = 1250.0; set(get(h4_102890->v, NM(3755), SITE(162806)), NM(527), Value(t252739), SITE(162807)); t252739; });
(void)({ const double t252740 = 0.9; set(get(h4_102890->v, NM(1191), SITE(162808)), NM(527), Value(t252740), SITE(162809)); t252740; });
(void)({ const Value t252741 = h4_102890->v; ({ const Value t252742[] = {f3_102884}; invoke(t252741, NM(3745), SITE(162810), t252742, uint32_t(1)); }); });
}
}
for (Walk t252743((truthy(dr_102881) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t252743.next();) { Value side7_102891 = t252743.now();
{
Value s2_102892 = ({ const Value t252744 = c2_102882; invoke(t252744, NM(3758), SITE(162811), nullptr, uint32_t(0)); });
(void)({ const Value t252745 = buf2_102878; set(s2_102892, NM(1695), t252745, SITE(162812)); t252745; });
(void)({ const bool t252746 = true; set(s2_102892, NM(1079), Value(t252746), SITE(162813)); t252746; });
(void)({ const Value t252747 = i_102879; set(s2_102892, NM(3767), t252747, SITE(162814)); t252747; });
(void)({ const Value t252748 = o_102880; set(s2_102892, NM(3768), t252748, SITE(162815)); t252748; });
(void)({ Value t252754 = get(s2_102892, NM(3759), SITE(162821)); ({ const Value t252753 = (truthy(dr_102881) ? get(dr_102881, NM(1627), SITE(162816)) : Value(({ double t252752 = (1.0 + (num(side7_102891) * 0.02)); (t252752 * num((equal(get(b_102877, NM(164), SITE(162820)), TX(1139)) ? Value(1.0) : ({ const Value t252750 = b_102877; Value t252749 = get(t252750, NM(2195), SITE(162817)); if (t252749.none()) { t252749 = Value((0.94 + (0.12 * num(({ const Value t252751 = self; invoke(t252751, NM(1305), SITE(162819), nullptr, uint32_t(0)); }))))); set(t252750, NM(2195), t252749, SITE(162818)); } t252749; })))); }))); set(t252754, NM(527), t252753, SITE(162822)); t252753; }); });
if (truthy(({ const Value t252755 = dr_102881; truthy(t252755) ? t252755 : Value(!truthy(get(c2_102882, NM(3763), SITE(162823)))); }))) {
(void)({ const Value t252756 = s2_102892; ({ const Value t252757[] = {({ const Value t252758 = h4_102890->v; truthy(t252758) ? t252758 : f3_102884; })}; invoke(t252756, NM(3745), SITE(162824), t252757, uint32_t(1)); }); });
} else {
{
Value p_102893 = ({ const Value t252759 = c2_102882; invoke(t252759, NM(3763), SITE(162825), nullptr, uint32_t(0)); });
(void)({ const Value t252760 = side7_102891; set(get(p_102893, NM(896), SITE(162826)), NM(527), t252760, SITE(162827)); t252760; });
Value w_102894 = ({ const Value t252761 = c2_102882; invoke(t252761, NM(3753), SITE(162828), nullptr, uint32_t(0)); });
(void)({ const double t252762 = 0.7; set(get(w_102894, NM(790), SITE(162829)), NM(527), Value(t252762), SITE(162830)); t252762; });
(void)({ const Value t252763 = s2_102892; ({ const Value t252764[] = {p_102893}; invoke(t252763, NM(3745), SITE(162831), t252764, uint32_t(1)); }); });
(void)({ const Value t252765 = p_102893; ({ const Value t252766[] = {w_102894}; invoke(t252765, NM(3745), SITE(162832), t252766, uint32_t(1)); }); });
(void)({ const Value t252767 = w_102894; ({ const Value t252768[] = {f3_102884}; invoke(t252767, NM(3745), SITE(162833), t252768, uint32_t(1)); }); });
(void)({ const Value t252771 = ({ const Value t252770 = b_102877; Value t252769 = get(t252770, NM(1451), SITE(162834)); if (!truthy(t252769)) { t252769 = Value(array()); set(t252770, NM(1451), t252769, SITE(162835)); } t252769; }); ({ const Value t252772[] = {w_102894}; invoke(t252771, NM(2), SITE(162836), t252772, uint32_t(1)); }); });
}
}
(void)({ const Value t252773 = s2_102892; ({ const Value t252774[] = {Value(0.0), add(i_102879, Value(Jmod(({ double t252775 = (num(a2_102888) - num(i_102879)); (t252775 + (less(side7_102891, Value(0.0), 1) ? (L3_102886 * 0.47) : 0.0)); }), L3_102886)))}; invoke(t252773, NM(1074), SITE(162837), t252774, uint32_t(2)); }); });
(void)({ const Value t252776 = S37_102887; ({ const Value t252777[] = {s2_102892}; invoke(t252776, NM(2), SITE(162838), t252777, uint32_t(1)); }); });
}
}
(void)({ const Value t252778 = made(SHAPE(293), {Value(function(w17956, "stop", 1, {S37_102887}, 2))}); set(b_102877, NM(993), t252778, SITE(162839)); t252778; });
(void)({ Value t252780 = element(S37_102887, 0.0); ({ const Value t252779 = Value(function(w17958, "", 0, {g_102883, f3_102884, f22_102885, n3_102889, Value(reinterpret_cast<uint64_t>(h4_102890), 0)}, 2)); set(t252780, NM(3765), t252779, SITE(162840)); t252779; }); });
(void)({ const Value t252781 = g_102883; set(b_102877, NM(790), t252781, SITE(162841)); t252781; });
(void)({ const Value t252782 = made(SHAPE(2419), {f3_102884, f22_102885, n3_102889, element(S37_102887, 0.0)}); set(b_102877, NM(3853), t252782, SITE(162842)); t252782; });
return undefined;
}
// function 152842
Value w18059(const Call& c) { (void)c;   const Value ago_103227 = c.fn->held_()[0]; const Value old3_103228 = c.fn->held_()[1]; const Value past_103225 = c.fn->held_()[2]; const double rare4_103226 = num(c.fn->held_()[3]);  Value c2_103248 = c[0]; 
return Value(less(Value(f18057(c2_103248, past_103225, rare4_103226)), old3_103228, 3));
}
// function 152853
Value w18063(const Call& c) { (void)c;   const Value g_103252 = c.fn->held_()[0];  Value v_103253 = c[0]; 
return element(v_103253, g_103252);
}
// function 152896
Value w18076(const Call& c) { (void)c;     Value c2_103284 = c[0]; 
return Value(!equal(Value(kindOf(c2_103284)), TX(1839)));
}
// say6 153189
Value f18124(Value s3_103423) { 
return made(SHAPE(2447), {s3_103423});
}
// function 154214
Value w18184(const Call& c) { (void)c;     Value h4_103855 = c[0]; 
return ({ const Value t255666 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t255667[] = {Value(function(w18185, "", 1, {h4_103855}, 2))}; invoke(t255666, NM(16), SITE(165252), t255667, uint32_t(1)); }); });
}
// site 154353
Value w18202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t255904 = c[0]; if (t255904.undef()) t255904 = null; Value id_103901 = t255904; 
if (equal(({ const Value t255905 = get(self, NM(3884), SITE(165456)); !t255905.none() ? t255905 : null; }), id_103901)) {
return undefined;
}
(void)({ const Value t255906 = id_103901; set(self, NM(3884), t255906, SITE(165457)); t255906; });
(void)({ const Value t255907 = null; set(self, NM(150), t255907, SITE(165458)); t255907; });
return undefined;
}
// back 154437
Value w18222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_103940 = c[0]; Value b_103941 = c[1]; const Value t256009 = c[2]; needObject(t256009); Value ground5_103942 = get(t256009, NM(392), SITE(165554)); Box* yh_103943 = box(get(t256009, NM(776), SITE(165555))); Value k_103944 = get(t256009, NM(164), SITE(165556)); Value eye4_103945 = get(t256009, NM(954), SITE(165557)); Value t256010 = get(t256009, NM(54), SITE(165558)); if (t256010.undef()) t256010 = Value(0.36); Value at15_103946 = t256010; Value t256011 = get(t256009, NM(119), SITE(165559)); if (t256011.undef()) t256011 = k_103944; Value base10_103947 = t256011; 
Value h4_103948 = get(self, NM(151), SITE(165560)); Value w_103949 = get(self, NM(709), SITE(165561));
if (!truthy(h4_103948)) {
return Value(false);
}
Value S37_103950 = ({ const Value t256012[] = {w_103949}; call(G.siteOf_3693, undefined, t256012, uint32_t(1)); }); bool strip5_103951 = !equal(get(self, NM(1205), SITE(165562)), Value(false)); Value foot8_103952 = ({ Value t256013 = yh_103943->v; add(t256013, Value((0.25 * num(k_103944)))); });
if (strip5_103951) {
(void)(yh_103943->v = Value(({ Value t256015 = ({ Value t256014 = get(b_103941, NM(8), SITE(165563)); add(t256014, Value(((num(foot8_103952) - num(get(b_103941, NM(8), SITE(165564)))) * 0.55))); }); Jmax(num(t256015), (num(foot8_103952) - ((equal(S37_103950, get(G.SITES_3684, NM(476), SITE(165565))) ? 0.9 : 1.2) * num(k_103944)))); })));
}
Value t_103953 = get(get(self, NM(3629), SITE(165566)), NM(133), SITE(165567)); Value sky2_103954 = ({ const Value t256016 = w_103949; ({ const Value t256017[] = {t_103953}; invoke(t256016, NM(347), SITE(165568), t256017, uint32_t(1)); }); }); double f3_103955 = (num(base10_103947) * G.D9_4923); double dz_103956 = Jmax((-8.0), ({ double t256018 = (f3_103955 / num(k_103944)); (t256018 - G.D9_4923); })); Value right_103957 = ({ Value t256019 = get(b_103941, NM(7), SITE(165569)); add(t256019, get(b_103941, NM(4), SITE(165570))); }); Value own9_103958 = add(eye4_103945, Value(((num(get(b_103941, NM(4), SITE(165571))) * num(at15_103946)) / num(k_103944)))); double up6_103959 = ((num(ground5_103942) - num(yh_103943->v)) / num(k_103944)); double wide4_103960 = ((num(get(b_103941, NM(4), SITE(165572))) / 2.0) / f3_103955); double lift6_103961 = (({ Value t256020 = yh_103943->v; (num(t256020) - num(get(b_103941, NM(8), SITE(165573)))); }) / f3_103955); double az_103962 = ({ Value t256023 = get(get(sky2_103954, NM(292), SITE(165574)), NM(353), SITE(165575)); (num(t256023) - (num(({ const Value t256021 = w_103949; ({ const Value t256022[] = {get(self, NM(78), SITE(165576))}; invoke(t256021, NM(438), SITE(165577), t256022, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L3_103963 = ({ const Value t256024 = get(self, NM(287), SITE(165578)); ({ const Value t256025[] = {made(SHAPE(2460), {Value(({ Value t256026 = get(get(sky2_103954, NM(292), SITE(165579)), NM(350), SITE(165580)); (num(t256026) / G.RAD10_4918); })), Value((az_103962 - ({ double t256027 = G.TAU66_4919; (t256027 * Jround((az_103962 / G.TAU66_4919))); }))), Value((-std::sin(num(get(get(sky2_103954, NM(292), SITE(165581)), NM(353), SITE(165582)))))), Value((less(get(get(sky2_103954, NM(351), SITE(165587)), NM(350), SITE(165588)), Value(0.0), 1) ? ({ Value t256029 = get(get(sky2_103954, NM(351), SITE(165583)), NM(225), SITE(165584)); (num(t256029) * num(({ const Value t256028[] = {get(get(sky2_103954, NM(351), SITE(165585)), NM(350), SITE(165586)), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t256028, uint32_t(3)); }))); }) : 0.0)), t_103953, get(w_103949, NM(137), SITE(165589)), get(h4_103948, NM(207), SITE(165590)), get(h4_103948, NM(393), SITE(165591)), get(h4_103948, NM(134), SITE(165592)), get(h4_103948, NM(210), SITE(165593)), get(h4_103948, NM(520), SITE(165594)), get(h4_103948, NM(205), SITE(165595)), get(h4_103948, NM(206), SITE(165596)), get(h4_103948, NM(330), SITE(165597)), ({ const Value t256030[] = {h4_103948}; call(G.heavyOf_1754, undefined, t256030, uint32_t(1)); }), get(h4_103948, NM(1036), SITE(165598)), ({ const Value t256031 = get(h4_103948, NM(995), SITE(165599)); truthy(t256031) ? t256031 : Value(0.0); }), Value(wide4_103960), Value(lift6_103961), get(get(w_103949, NM(79), SITE(165600)), NM(242), SITE(165601))})}; invoke(t256024, NM(197), SITE(165602), t256025, uint32_t(1)); }); });
(void)({ const Value t256034 = ({ const Value t256033 = self; Value t256032 = get(t256033, NM(1070), SITE(165603)); if (!truthy(t256032)) { t256032 = construct(G.Gone_399, nullptr, uint32_t(0)); set(t256033, NM(1070), t256032, SITE(165604)); } t256032; }); ({ const Value t256035[] = {get(self, NM(154), SITE(165605))}; invoke(t256034, NM(534), SITE(165606), t256035, uint32_t(1)); }); });
Value V5_103964 = get(self, NM(348), SITE(165607));
(void)({ const Value t256036 = V5_103964; ({ const Value t256037[] = {h4_103948, L3_103963, get(self, NM(154), SITE(165608)), own9_103958}; invoke(t256036, NM(1224), SITE(165609), t256037, uint32_t(4)); }); });
Value PX_103965 = Value(function(w18223, "PX", 2, {b_103941, at15_103946, own9_103958, Value(f3_103955), Value(dz_103956)}, 2)); Value PY_103966 = Value(function(w18224, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_103943), 0), Value(up6_103959), Value(f3_103955), Value(dz_103956)}, 2)); Value cover3_103967 = ({ const Value t256038[] = {({ const Value t256039 = get(h4_103948, NM(995), SITE(165610)); truthy(t256039) ? t256039 : Value(0.0); })}; call(G.clamp4_256, undefined, t256038, uint32_t(1)); }); Value snow2_103968 = ({ const Value t256040[] = {get(L3_103963, NM(79), SITE(165611)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t256041 = (0.22 + (0.16 * num(get(L3_103963, NM(351), SITE(165612))))); (t256041 + (0.62 * num(get(L3_103963, NM(293), SITE(165613))))); }))}; call(G.mixc2_1897, undefined, t256040, uint32_t(3)); }); Value day17_103970 = get(L3_103963, NM(293), SITE(165614)); double lit7_103971 = ({ Value t256046 = ({ const Value t256042[] = {get(L3_103963, NM(378), SITE(165615)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1932, undefined, t256042, uint32_t(5)); }); Jmax(num(t256046), (truthy(({ const bool t256045 = strip5_103951; !t256045 ? Value(t256045) : get(S37_103950, NM(352), SITE(165618)); })) ? ({ Value t256044 = ({ const Value t256043[] = {Value((9.0 - num(get(L3_103963, NM(378), SITE(165616))))), Value(0.0), Value(8.0)}; call(G.ease_259, undefined, t256043, uint32_t(3)); }); (num(t256044) * (1.0 - (0.5 * num(get(L3_103963, NM(293), SITE(165617)))))); }) : 0.0)); }); double need3_103972 = ({ double t256049 = (num(({ const Value t256047[] = {get(h4_103948, NM(134), SITE(165619)), Value(0.3), Value(0.6)}; call(G.ease_259, undefined, t256047, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit7_103971, t256049), (num(({ const Value t256048[] = {get(h4_103948, NM(1184), SITE(165620)), Value(0.3), Value(0.7)}; call(G.ease_259, undefined, t256048, uint32_t(3)); })) * 0.6)); });
Value R5_103973 = ({ const Value t256053 = ({ Value t256051; t256051 = ({ const Value t256052 = get(get(w_103949, NM(79), SITE(165621)), NM(419), SITE(165622)); if (t256052.none()) goto L256050; element(t256052, get(h4_103948, NM(404), SITE(165623))); }); L256050: t256051; }); truthy(t256053) ? t256053 : Value(object()); }); Value g0_103974 = (equal(Value(kindOf(get(R5_103973, NM(392), SITE(165627)))), TX(125)) ? ({ const Value t256054 = R5_103973; ({ const Value t256055[] = {Value(Jmod(num(({ Value t256056 = get(w_103949, NM(377), SITE(165624)); add(t256056, Value((num(t_103953) / 24.0))); })), 365.0))}; invoke(t256054, NM(392), SITE(165625), t256055, uint32_t(1)); }); }) : get(R5_103973, NM(392), SITE(165626))); Value soil_103975 = f18225(({ const Value t256057 = L3_103963; ({ const Value t256058[] = {(truthy(({ const Value t256059 = global(NM(175), SITE(165628)); ({ const Value t256060[] = {g0_103974}; invoke(t256059, NM(1504), SITE(165629), t256060, uint32_t(1)); }); })) ? g0_103974 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t256057, NM(297), SITE(165630), t256058, uint32_t(1)); }); }), cover3_103967, snow2_103968); Value pale2_103976 = ({ const Value t256061[] = {get(L3_103963, NM(49), SITE(165631)), G.WHITE32_4920, Value((0.12 * num(day17_103970)))}; call(G.mixc2_1897, undefined, t256061, uint32_t(3)); }); Value line9_103977 = ({ const Value t256062[] = {({ const Value t256063[] = {soil_103975, ({ const Value t256064 = L3_103963; ({ const Value t256065[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t256064, NM(297), SITE(165632), t256065, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_1897, undefined, t256063, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc2_1897, undefined, t256062, uint32_t(3)); }); Value K_103978 = ({ const Value t256072 = made(SHAPE(2461), {c2_103940, b_103941, right_103957, ({ Value t256066 = get(b_103941, NM(8), SITE(165633)); add(t256066, get(b_103941, NM(203), SITE(165634))); }), get(self, NM(573), SITE(165635)), get(w_103949, NM(79), SITE(165636)), made(SHAPE(2462), {({ const Value t256067 = get(self, NM(188), SITE(165637)); truthy(t256067) ? t256067 : Value(0.0); }), t_103953, own9_103958}), own9_103958, Value(std::fabs(num(({ const Value t256068 = get(self, NM(188), SITE(165638)); truthy(t256068) ? t256068 : Value(0.0); })))), ({ const Value t256069 = get(self, NM(188), SITE(165639)); truthy(t256069) ? t256069 : Value(0.0); }), Value(f3_103955), k_103944, Value(dz_103956), PX_103965, PY_103966, Value(up6_103959), yh_103943->v, Value((num(own9_103958) - ((num(get(b_103941, NM(4), SITE(165640))) * num(at15_103946)) / num(k_103944)))), add(own9_103958, Value((({ Value t256070 = get(b_103941, NM(4), SITE(165641)); (num(t256070) * (1.0 - num(at15_103946))); }) / num(k_103944)))), L3_103963, line9_103977, pale2_103976, cover3_103967, h4_103948, get(self, NM(154), SITE(165642)), G.css2_1896, G.mixc2_1897, G.WHITE32_4920, G.LAMP7_4921, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t256071 = get(self, NM(188), SITE(165643)); truthy(t256071) ? t256071 : Value(0.0); }))) * 0.03)), own9_103958, get(get(w_103949, NM(79), SITE(165644)), NM(419), SITE(165645)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_103948, NM(205), SITE(165646))))) * 55.0)))), Value(need3_103972), Value(need3_103972)}); set(self, NM(1130), t256072, SITE(165647)); t256072; });
(void)({ const Value t256073 = global(NM(51), SITE(165648)); ({ const Value t256074[] = {K_103978, made(SHAPE(2463), {at15_103946, foot8_103952, S37_103950, snow2_103968, k_103944})}; invoke(t256073, NM(454), SITE(165649), t256074, uint32_t(2)); }); });
if (truthy(({ const bool t256075 = strip5_103951; !t256075 ? Value(t256075) : get(S37_103950, NM(279), SITE(165650)); }))) {
{
(void)({ const Value t256077 = ({ const Value t256076[] = {get(L3_103963, NM(13), SITE(165651))}; call(G.css2_1896, undefined, t256076, uint32_t(1)); }); set(c2_103940, NM(27), t256077, SITE(165652)); t256077; });
(void)({ const Value t256078 = c2_103940; ({ const Value t256079[] = {get(b_103941, NM(7), SITE(165653)), get(b_103941, NM(8), SITE(165654)), get(b_103941, NM(4), SITE(165655)), get(b_103941, NM(203), SITE(165656))}; invoke(t256078, NM(46), SITE(165657), t256079, uint32_t(4)); }); });
(void)({ const Value t256080 = self; ({ const Value t256081[] = {K_103978, ({ const Value t256082 = L3_103963; ({ const Value t256083[] = {get(S37_103950, NM(1471), SITE(165658))}; invoke(t256082, NM(297), SITE(165659), t256083, uint32_t(1)); }); }), Value(need3_103972), snow2_103968, soil_103975}; invoke(t256080, NM(1427), SITE(165660), t256081, uint32_t(5)); }); });
return K_103978;
}
}
if (strip5_103951) {
{
Value e_103986 = ({ const Value t256087 = ({ Value t256085; t256085 = ({ const Value t256086 = get(get(w_103949, NM(79), SITE(165661)), NM(1380), SITE(165662)); if (t256086.none()) goto L256084; get(t256086, NM(954), SITE(165663)); }); L256084: t256085; }); truthy(t256087) ? t256087 : Value(1.9); });
(void)({ Value t256089 = get(self, NM(573), SITE(165665)); ({ const Value t256088 = get(self, NM(154), SITE(165664)); set(t256089, NM(154), t256088, SITE(165666)); t256088; }); });
Value B13_103987 = ({ Obj* t256090 = object(2); copyInto(t256090, b_103941); t256090->put(NM(203), Value(((num(foot8_103952) - num(get(b_103941, NM(8), SITE(165667)))) + 3.0))); Value{t256090}; });
(void)({ Value t256095 = get(self, NM(573), SITE(165668)); f2082(c2_103940, B13_103987, t256095, made(SHAPE(2464), {add(get(self, NM(78), SITE(165669)), own9_103958), ({ const Value t256091 = get(self, NM(188), SITE(165670)); truthy(t256091) ? t256091 : Value(0.0); }), t_103953, get(self, NM(154), SITE(165671)), at15_103946, base10_103947, Value((-dz_103956)), Value(({ double t256094 = ({ Value t256093 = ({ Value t256092 = yh_103943->v; add(t256092, Value((num(base10_103947) * num(e_103986)))); }); (num(t256093) - num(get(b_103941, NM(8), SITE(165672)))); }); (t256094 / num(get(B13_103987, NM(203), SITE(165673)))); })), TX(1847), Value(0.0), Value((truthy(get(S37_103950, NM(681), SITE(165674))) ? 200.0 : 0.0))})); });
(void)({ const Value t256096 = V5_103964; ({ const Value t256097[] = {K_103978}; invoke(t256096, NM(347), SITE(165675), t256097, uint32_t(1)); }); });
Value as_103988 = ({ const Value t256098 = L3_103963; ({ const Value t256099[] = {({ const Value t256100 = get(S37_103950, NM(1471), SITE(165676)); truthy(t256100) ? t256100 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t256098, NM(297), SITE(165677), t256099, uint32_t(1)); }); });
(void)({ const Value t256101 = self; ({ const Value t256102[] = {K_103978, as_103988, Value(need3_103972), snow2_103968, soil_103975}; invoke(t256101, NM(1427), SITE(165678), t256102, uint32_t(5)); }); });
return K_103978;
}
}
(void)({ const Value t256104 = ({ const Value t256103[] = {get(L3_103963, NM(303), SITE(165679))}; call(G.css2_1896, undefined, t256103, uint32_t(1)); }); set(c2_103940, NM(27), t256104, SITE(165680)); t256104; });
(void)({ const Value t256105 = c2_103940; ({ const Value t256106[] = {get(b_103941, NM(7), SITE(165681)), Value((num(yh_103943->v) - 1.0)), get(b_103941, NM(4), SITE(165682)), Value((({ Value t256108 = ({ Value t256107 = get(b_103941, NM(8), SITE(165683)); add(t256107, get(b_103941, NM(203), SITE(165684))); }); (num(t256108) - num(yh_103943->v)); }) + 1.0))}; invoke(t256105, NM(46), SITE(165685), t256106, uint32_t(4)); }); });
(void)({ Value t256110 = get(b_103941, NM(7), SITE(165686)); Value t256111 = get(b_103941, NM(8), SITE(165687)); Value t256112 = get(b_103941, NM(4), SITE(165688)); f2067(c2_103940, L3_103963, t256110, t256111, t256112, (({ Value t256109 = yh_103943->v; (num(t256109) - num(get(b_103941, NM(8), SITE(165689)))); }) + 1.0), undefined); });
(void)({ const Value t256113 = self; ({ const Value t256114[] = {K_103978}; invoke(t256113, NM(2954), SITE(165690), t256114, uint32_t(1)); }); });
(void)({ const Value t256115 = V5_103964; ({ const Value t256116[] = {K_103978}; invoke(t256115, NM(347), SITE(165691), t256116, uint32_t(1)); }); });
Value tall2_103979 = ({ const Value t256118 = ({ Value t256117 = made(SHAPE(2465), {Value(3.4), Value(1.6)}); element(t256117, get(get(w_103949, NM(79), SITE(165692)), NM(50), SITE(165693))); }); truthy(t256118) ? t256118 : Value(1.0); }); double H6_103980 = ({ Value t256119 = yh_103943->v; (num(t256119) - num(get(b_103941, NM(8), SITE(165694)))); });
for (Walk t256120(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t256120.next();) { const Value t256121 = listOf(t256120.now()); Value e_103989 = element(t256121, 0.0); Value a2_103990 = element(t256121, 1.0); Value sp_103991 = element(t256121, 2.0); Value far7_103992 = element(t256121, 3.0);
{
double veil4_103993 = (1.0 - std::exp(({ double t256122 = ((-3.912) * (truthy(e_103989) ? 1500.0 : 9000.0)); (t256122 / num(get(h4_103948, NM(205), SITE(165695)))); }))); Value col_103994 = ({ const Value t256123[] = {soil_103975, get(L3_103963, NM(303), SITE(165696)), Value(Jmax(num(far7_103992), veil4_103993))}; call(G.mixc2_1897, undefined, t256123, uint32_t(3)); }); double seen2_103995 = (1.0 - num(({ const Value t256124[] = {Value(veil4_103993), Value(0.75), Value(1.0)}; call(G.ease_259, undefined, t256124, uint32_t(3)); })));
if ((seen2_103995 < 0.02)) {
continue;
}
(void)({ const Value t256126 = ({ const Value t256125[] = {col_103994, Value(seen2_103995)}; call(G.css2_1896, undefined, t256125, uint32_t(2)); }); set(c2_103940, NM(27), t256126, SITE(165697)); t256126; });
(void)({ const Value t256127 = c2_103940; invoke(t256127, NM(180), SITE(165698), nullptr, uint32_t(0)); });
(void)({ const Value t256128 = c2_103940; ({ const Value t256129[] = {get(b_103941, NM(7), SITE(165699)), add(yh_103943->v, Value(1.0))}; invoke(t256128, NM(187), SITE(165700), t256129, uint32_t(2)); }); });
double sc_103996 = (60.0 * (truthy(e_103989) ? 0.8 : 1.0)); double off3_103997 = ((num(own9_103958) * num(sp_103991)) * sc_103996);
{ double x_103998 = ({ double t256131 = (num(get(b_103941, NM(7), SITE(165701))) - 8.0); (t256131 - Jmod((Jmod(num(add(get(b_103941, NM(7), SITE(165702)), Value(off3_103997))), 8.0) + 8.0), 8.0)); });
for (; ({ double t256132 = x_103998; less(Value(t256132), add(right_103957, Value(8.0)), 2); }); (void)(x_103998 = (x_103998 + 8.0))) {
{
double u_103999 = ((x_103998 + off3_103997) / sc_103996);
(void)({ const Value t256133 = c2_103940; ({ const Value t256134[] = {Value(x_103998), Value(({ Value t256140 = yh_103943->v; (num(t256140) - Jmin((H6_103980 * 0.7), ({ double t256139 = ({ double t256135 = (H6_103980 * num(a2_103990)); (t256135 * num((truthy(e_103989) ? Value(1.0) : tall2_103979))); }); (t256139 * ({ double t256138 = (0.75 + (0.5 * num(({ const Value t256136[] = {get(w_103949, NM(137), SITE(165703)), add(Value(1501.0), e_103989), Value((u_103999 * 0.5))}; call(G.noise_261, undefined, t256136, uint32_t(3)); })))); (t256138 + (0.25 * num(({ const Value t256137[] = {get(w_103949, NM(137), SITE(165704)), add(Value(1503.0), e_103989), Value((u_103999 * 1.7))}; call(G.noise_261, undefined, t256137, uint32_t(3)); })))); })); }))); }))}; invoke(t256133, NM(186), SITE(165705), t256134, uint32_t(2)); }); });
}
} }
(void)({ const Value t256141 = c2_103940; ({ const Value t256142[] = {right_103957, add(yh_103943->v, Value(1.0))}; invoke(t256141, NM(186), SITE(165706), t256142, uint32_t(2)); }); });
(void)({ const Value t256143 = c2_103940; invoke(t256143, NM(182), SITE(165707), nullptr, uint32_t(0)); });
}
}
{
Value q2_104000 = ({ const Value t256144 = c2_103940; ({ const Value t256145[] = {Value(0.0), yh_103943->v, Value(0.0), ground5_103942}; invoke(t256144, NM(295), SITE(165708), t256145, uint32_t(4)); }); });
(void)({ const Value t256146 = q2_104000; ({ const Value t256147[] = {Value(0.0), ({ const Value t256148[] = {({ const Value t256149[] = {soil_103975, get(L3_103963, NM(303), SITE(165709)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_103948, NM(205), SITE(165710)))))))))}; call(G.mixc2_1897, undefined, t256149, uint32_t(3)); })}; call(G.css2_1896, undefined, t256148, uint32_t(1)); })}; invoke(t256146, NM(45), SITE(165711), t256147, uint32_t(2)); }); });
(void)({ const Value t256150 = q2_104000; ({ const Value t256151[] = {Value(1.0), ({ const Value t256152[] = {soil_103975}; call(G.css2_1896, undefined, t256152, uint32_t(1)); })}; invoke(t256150, NM(45), SITE(165712), t256151, uint32_t(2)); }); });
(void)({ const Value t256153 = q2_104000; set(c2_103940, NM(27), t256153, SITE(165713)); t256153; });
(void)({ const Value t256154 = c2_103940; ({ const Value t256155[] = {get(b_103941, NM(7), SITE(165714)), yh_103943->v, get(b_103941, NM(4), SITE(165715)), Value(({ Value t256157 = ({ Value t256156 = get(b_103941, NM(8), SITE(165716)); add(t256156, get(b_103941, NM(203), SITE(165717))); }); (num(t256157) - num(yh_103943->v)); }))}; invoke(t256154, NM(46), SITE(165718), t256155, uint32_t(4)); }); });
}
(void)({ const Value t256158 = self; ({ const Value t256159[] = {K_103978, ({ const Value t256160 = L3_103963; ({ const Value t256161[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t256160, NM(297), SITE(165719), t256161, uint32_t(1)); }); }), Value(need3_103972), snow2_103968, soil_103975}; invoke(t256158, NM(1427), SITE(165720), t256159, uint32_t(5)); }); });
return K_103978;
}
// function 154845
Value w18272(const Call& c) { (void)c;   const double k_104324 = num(c.fn->held_()[0]);  Value v_104335 = c[0]; 
return Value((num(v_104335) * (0.62 + (0.38 * k_104324))));
}
// seen2 154957
bool f18293(Value a2_104448, Value b_104449, Value box10_104426, Value right_104427, Value K_104424, Value s2_104428, Value k_104423) { 
return (({ Value t257091 = f18290(b_104449, box10_104426, K_104424, s2_104428, k_104423); less(t257091, get(box10_104426, NM(7), SITE(166478)), 1); }) && less(f18290(a2_104448, box10_104426, K_104424, s2_104428, k_104423), right_104427, 0));
}
// function 155179
Value w18321(const Call& c) { (void)c;     Value p_104588 = c[0]; Value q2_104589 = c[1]; 
return Value(({ Value t257440 = get(p_104588, NM(78), SITE(166837)); (num(t257440) - num(get(q2_104589, NM(78), SITE(166838)))); }));
}
// arrow 156371
Value w18415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104963 = c[0]; Value w_104964 = c[1]; Value y_104965 = c[2]; 
if (!equal(({ const Value t258905 = ({ Value t258902; t258902 = ({ const Value t258904 = get(({ const Value t258903 = get(self, NM(3636), SITE(168475)); invoke(t258903, NM(3921), SITE(168476), nullptr, uint32_t(0)); }), NM(2396), SITE(168477)); if (t258904.none()) goto L258901; get(t258904, NM(110), SITE(168478)); }); L258901: t258902; }); !t258905.none() ? t258905 : Value(1.0); }), Value(2.0))) {
return undefined;
}
Value D10_104966 = get(self, NM(1032), SITE(168479)); Value f3_104967 = get(self, NM(468), SITE(168480)); Value on13_104968 = ({ const Value t258907 = ({ const Value t258906 = get(D10_104966, NM(391), SITE(168481)); !truthy(t258906) ? t258906 : Value(!truthy(get(D10_104966, NM(458), SITE(168482)))); }); !truthy(t258907) ? t258907 : get(f3_104967, NM(552), SITE(168483)); });
(void)({ const Value t258912 = ({ Value t258911 = ({ const Value t258908 = get(self, NM(3935), SITE(168484)); truthy(t258908) ? t258908 : Value(0.0); }); add(t258911, Value((({ double t258910 = (truthy(on13_104968) ? 1.0 : 0.0); (t258910 - num(({ const Value t258909 = get(self, NM(3935), SITE(168485)); truthy(t258909) ? t258909 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(3935), t258912, SITE(168486)); t258912; });
if (less(get(self, NM(3935), SITE(168487)), Value(0.03), 0)) {
return undefined;
}
bool lit7_104969 = (Jmod((num(get(self, NM(154), SITE(168488))) * 1.45), 1.0) < 0.55); double X_104970 = Jround((num(w_104964) / 2.0)); double Y_104971 = Jround(num(y_104965));
(void)({ const Value t258913 = x_104963; invoke(t258913, NM(35), SITE(168489), nullptr, uint32_t(0)); });
(void)({ const double t258914 = (num(get(self, NM(3935), SITE(168490))) * 0.6); set(x_104963, NM(30), Value(t258914), SITE(168491)); t258914; });
(void)({ const Value t258915 = TX(14379); set(x_104963, NM(27), t258915, SITE(168492)); t258915; });
(void)({ const Value t258916 = x_104963; invoke(t258916, NM(180), SITE(168493), nullptr, uint32_t(0)); });
(void)({ const Value t258917 = x_104963; ({ const Value t258918[] = {Value((X_104970 + 4.0)), Value(Y_104971), Value(14.0), Value(0.0), Value(7.0)}; invoke(t258917, NM(196), SITE(168494), t258918, uint32_t(5)); }); });
(void)({ const Value t258919 = x_104963; invoke(t258919, NM(182), SITE(168495), nullptr, uint32_t(0)); });
(void)({ const double t258920 = (num(get(self, NM(3935), SITE(168496))) * (lit7_104969 ? 1.0 : 0.25)); set(x_104963, NM(30), Value(t258920), SITE(168497)); t258920; });
(void)({ const Value t258921 = TX(14380); set(x_104963, NM(27), t258921, SITE(168498)); t258921; });
(void)({ const Value t258922 = x_104963; invoke(t258922, NM(180), SITE(168499), nullptr, uint32_t(0)); });
(void)({ const Value t258923 = x_104963; ({ const Value t258924[] = {Value((X_104970 + 13.0)), Value(Y_104971)}; invoke(t258923, NM(187), SITE(168500), t258924, uint32_t(2)); }); });
(void)({ const Value t258925 = x_104963; ({ const Value t258926[] = {Value((X_104970 + 4.0)), Value((Y_104971 - 7.0))}; invoke(t258925, NM(186), SITE(168501), t258926, uint32_t(2)); }); });
(void)({ const Value t258927 = x_104963; ({ const Value t258928[] = {Value((X_104970 + 4.0)), Value((Y_104971 - 3.0))}; invoke(t258927, NM(186), SITE(168502), t258928, uint32_t(2)); }); });
(void)({ const Value t258929 = x_104963; ({ const Value t258930[] = {Value((X_104970 - 5.0)), Value((Y_104971 - 3.0))}; invoke(t258929, NM(186), SITE(168503), t258930, uint32_t(2)); }); });
(void)({ const Value t258931 = x_104963; ({ const Value t258932[] = {Value((X_104970 - 5.0)), Value((Y_104971 + 3.0))}; invoke(t258931, NM(186), SITE(168504), t258932, uint32_t(2)); }); });
(void)({ const Value t258933 = x_104963; ({ const Value t258934[] = {Value((X_104970 + 4.0)), Value((Y_104971 + 3.0))}; invoke(t258933, NM(186), SITE(168505), t258934, uint32_t(2)); }); });
(void)({ const Value t258935 = x_104963; ({ const Value t258936[] = {Value((X_104970 + 4.0)), Value((Y_104971 + 7.0))}; invoke(t258935, NM(186), SITE(168506), t258936, uint32_t(2)); }); });
(void)({ const Value t258937 = x_104963; invoke(t258937, NM(185), SITE(168507), nullptr, uint32_t(0)); });
(void)({ const Value t258938 = x_104963; invoke(t258938, NM(182), SITE(168508), nullptr, uint32_t(0)); });
(void)({ const Value t258939 = x_104963; invoke(t258939, NM(40), SITE(168509), nullptr, uint32_t(0)); });
return undefined;
}
// function 156650
Value w18446(const Call& c) { (void)c;   const Value x_105038 = c.fn->held_()[0];  Value s2_105177 = c[0]; Value q2_105178 = c[1]; 
return add(add(s2_105177, f18445(q2_105178, x_105038)), Value(9.0));
}
// function 156654
Value w18449(const Call& c) { (void)c;     Value a2_105183 = c[0]; Value b_105184 = c[1]; 
return add(a2_105183, b_105184);
}
// only 159193
Value w18732(const Call& c) { Globals& G = *now_; (void)c;     Value x_105951 = c[0]; 
return ({ const Value t261460 = ({ const Value t261459[] = {x_105951}; call(G.know_5037, undefined, t261459, uint32_t(1)); }); !truthy(t261460) ? t261460 : Value(equal(get(get(x_105951, NM(248), SITE(171144)), NM(3993), SITE(171145)), TX(2528))); });
}
// with 159350
Value w18787(const Call& c) { (void)c;      
return made(SHAPE(2529), {TX(15178)});
}
// tyreName 160095
Value w18940(const Call& c) { Globals& G = *now_; (void)c;     Value i_106189 = c[0]; Value t_106190 = c[1]; 
return ((equal(i_106189, Value(14.0)) && equal(t_106190, TX(3099))) ? TX(15558) : get(element(G.TYRES2_5089, t_106190), NM(65), SITE(171448)));
}
// has8 160270
Value w18966(const Call& c) { (void)c;     Value car3_106230 = c[0]; Value f3_106231 = c[1]; 
return ({ const Value t261762 = get(car3_106230, NM(1992), SITE(171499)); ({ const Value t261763[] = {Value(function(w18967, "", 1, {f3_106231}, 2))}; invoke(t261762, NM(56), SITE(171500), t261763, uint32_t(1)); }); });
}
// lastRuns 160338
Value w18990(const Call& c) { (void)c;     Value car3_106283 = c[0]; Value t261847 = c[1]; if (t261847.undef()) t261847 = Value(2.0); Value dist_106284 = t261847; Value t261848 = c[2]; if (t261848.undef()) t261848 = TX(2); Value ground5_106285 = t261848; 
return ({ const Value t261853 = ({ const Value t261851 = ({ const Value t261849 = get(car3_106283, NM(1993), SITE(171569)); ({ const Value t261850[] = {Value(function(w18991, "", 1, {dist_106284, ground5_106285, car3_106283}, 2))}; invoke(t261849, NM(53), SITE(171570), t261850, uint32_t(1)); }); }); ({ const Value t261852[] = {Value((-5.0))}; invoke(t261851, NM(232), SITE(171571), t261852, uint32_t(1)); }); }); ({ const Value t261854[] = {Value(function(w18992, "", 1, {}, 2))}; invoke(t261853, NM(16), SITE(171572), t261854, uint32_t(1)); }); });
}
// thirst2 160519
Value w19047(const Call& c) { Globals& G = *now_; (void)c;     Value i_106391 = c[0]; 
return ({ const Value t262084 = element(made(SHAPE(2547), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8)}), i_106391); !t262084.none() ? t262084 : ({ const Value t262068[] = {Value((equal(({ Value t262082; t262082 = ({ const Value t262083 = element(G.CARS4_5070, i_106391); if (t262083.none()) goto L262081; get(t262083, NM(57), SITE(171719)); }); L262081: t262082; }), TX(1555)) ? (2.8 + (2.4 * num(({ const Value t262072 = ({ Value t262070; t262070 = ({ const Value t262071 = element(G.T4_5075, i_106391); if (t262071.none()) goto L262069; get(t262071, NM(551), SITE(171716)); }); L262069: t262070; }); truthy(t262072) ? t262072 : Value(0.6); })))) : ({ double t262080 = (3.4 + (1.7 * num(({ const Value t262076 = ({ Value t262074; t262074 = ({ const Value t262075 = element(G.T4_5075, i_106391); if (t262075.none()) goto L262073; get(t262075, NM(551), SITE(171717)); }); L262073: t262074; }); truthy(t262076) ? t262076 : Value(2.0); })))); (t262080 * (truthy(({ Value t262078; t262078 = ({ const Value t262079 = element(G.T4_5075, i_106391); if (t262079.none()) goto L262077; get(t262079, NM(2100), SITE(171718)); }); L262077: t262078; })) ? 0.82 : 1.0)); })))}; call(G.r2_5056, undefined, t262068, uint32_t(1)); }); });
}
// function 160915
Value w19121(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106476 = c.fn->held_()[0];  Value c2_106477 = c[0]; 
return ({ const Value t262219 = ({ const Value t262218 = ({ const Value t262217 = ({ const Value t262215[] = {s2_106476, c2_106477}; call(G.fit2_5238, undefined, t262215, uint32_t(2)); }); !truthy(t262217) ? t262217 : Value(!equal(get(({ Value t262216 = G.CARS4_5070; element(t262216, get(c2_106477, NM(141), SITE(171839))); }), NM(57), SITE(171840)), TX(1491))); }); !truthy(t262218) ? t262218 : Value(less(get(get(c2_106477, NM(1755), SITE(171841)), NM(12), SITE(171842)), Value(35.0), 1)); }); !truthy(t262219) ? t262219 : Value(less(get(c2_106477, NM(1999), SITE(171843)), Value(30.0), 1)); });
}
// ok 160919
Value w19135(const Call& c) { (void)c;     Value s2_106485 = c[0]; 
return ({ const Value t262232 = get(s2_106485, NM(1431), SITE(171851)); ({ const Value t262233[] = {Value(function(w19136, "", 1, {s2_106485}, 2))}; invoke(t262232, NM(56), SITE(171852), t262233, uint32_t(1)); }); });
}
// text 160920
Value w19141(const Call& c) { (void)c;      
return TX(15633);
}
// loan 161428
Value w19226(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106689 = c[0]; Value v_106690 = c[1]; 
(void)({ const Value t262945[] = {s2_106689}; call(G.free2_5247, undefined, t262945, uint32_t(1)); });
(void)(v_106690 = Value(num(v_106690)));
(void)({ const Value t262946[] = {Value(!truthy(get(s2_106689, NM(2038), SITE(172350)))), TX(15739)}; call(G.need2_5246, undefined, t262946, uint32_t(2)); });
(void)({ const Value t262947[] = {Value((!truthy(get(get(s2_106689, NM(2006), SITE(172351)), NM(4020), SITE(172352))) || ({ Value t262949 = get(get(s2_106689, NM(2006), SITE(172353)), NM(4020), SITE(172354)); less(t262949, ({ const Value t262948[] = {s2_106689}; call(G.stamp2_5173, undefined, t262948, uint32_t(1)); }), 2); }))), TX(15740)}; call(G.need2_5246, undefined, t262947, uint32_t(2)); });
(void)({ const Value t262950[] = {({ const Value t262952 = ({ const Value t262951[] = {s2_106689}; call(G.loanSizes_5262, undefined, t262951, uint32_t(1)); }); ({ const Value t262953[] = {v_106690}; invoke(t262952, NM(306), SITE(172355), t262953, uint32_t(1)); }); }), TX(15741)}; call(G.need2_5246, undefined, t262950, uint32_t(2)); });
(void)({ const Value t262954 = made(SHAPE(797), {Value(Jround((num(v_106690) * 1.12))), v_106690}); set(s2_106689, NM(2038), t262954, SITE(172356)); t262954; });
(void)f5338(s2_106689, v_106690, TX(3095));
(void)({ const Value t262955[] = {s2_106689, glue({TX(15742), ({ const Value t262956[] = {v_106690}; call(G.money_5059, undefined, t262956, uint32_t(1)); }), TX(15743)})}; call(G.note_5136, undefined, t262955, uint32_t(2)); });
return undefined;
}
// between 161778
Value w19261(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106779 = c[0]; Value k_106780 = c[1]; 
Value e_106781 = get(s2_106779, NM(2113), SITE(172742));
Value c2_106782 = ({ const Value t263419[] = {s2_106779}; call(G.carOf_5270, undefined, t263419, uint32_t(1)); }); Value p_106783 = ({ const Value t263420[] = {s2_106779, get(e_106781, NM(2178), SITE(172743))}; call(G.person5_5178, undefined, t263420, uint32_t(2)); }); bool ear_106784 = (equal(k_106780, TX(2458)) && less(({ const Value t263421 = get(c2_106782, NM(2051), SITE(172744)); truthy(t263421) ? t263421 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t263422[] = {({ const Value t263425 = ({ const Value t263424 = ({ const Value t263423 = e_106781; !truthy(t263423) ? t263423 : Value(equal(get(e_106781, NM(1820), SITE(172745)), TX(3387))); }); !truthy(t263424) ? t263424 : get(e_106781, NM(1361), SITE(172746)); }); !truthy(t263425) ? t263425 : Value(!truthy((ear_106784 ? get(e_106781, NM(2126), SITE(172747)) : get(e_106781, NM(1983), SITE(172748))))); }), TX(15846)}; call(G.need2_5246, undefined, t263422, uint32_t(2)); });
if (!ear_106784) {
(void)({ const Value t263426 = k_106780; set(e_106781, NM(1983), t263426, SITE(172749)); t263426; });
}
if (equal(k_106780, TX(15847))) {
(void)({ const bool t263427 = true; set(e_106781, NM(2189), Value(t263427), SITE(172750)); t263427; });
}
if (equal(k_106780, TX(2458))) {
{
for (Walk t263428(get(c2_106782, NM(1992), SITE(172751))); t263428.next();) { Value x_106785 = t263428.now();
{
(void)({ const bool t263429 = true; set(x_106785, NM(1976), Value(t263429), SITE(172752)); t263429; });
if (less(({ const Value t263430 = get(c2_106782, NM(2051), SITE(172753)); truthy(t263430) ? t263430 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t263431 = true; set(x_106785, NM(1956), Value(t263431), SITE(172754)); t263431; });
}
}
}
(void)({ const bool t263432 = true; set(e_106781, NM(2126), Value(t263432), SITE(172755)); t263432; });
}
}
if (equal(k_106780, TX(5121))) {
(void)({ const bool t263433 = true; set(e_106781, NM(2188), Value(t263433), SITE(172756)); t263433; });
}
if (equal(k_106780, TX(13859))) {
(void)({ const Value t263439 = glue({({ const Value t263434[] = {s2_106779, get(e_106781, NM(2178), SITE(172757))}; call(G.nameOf_5179, undefined, t263434, uint32_t(2)); }), TX(15848), ({ const Value t263435[] = {Value(({ Value t263438 = ({ Value t263437 = get(({ Value t263436 = G.T4_5075; element(t263436, get(p_106783, NM(141), SITE(172758))); }), NM(1938), SITE(172759)); element(t263437, get(e_106781, NM(1374), SITE(172760))); }); (num(t263438) * num(get(p_106783, NM(706), SITE(172761)))); }))}; call(G.sec5_5061, undefined, t263435, uint32_t(1)); }), TX(15849), (less(get(p_106783, NM(1508), SITE(172763)), Value(0.06), 0) ? TX(4866) : (less(get(p_106783, NM(1508), SITE(172762)), Value(0.1), 0) ? TX(15850) : TX(3302))), TX(2873)}); set(e_106781, NM(2190), t263439, SITE(172764)); t263439; });
}
return undefined;
}
// function 163065
Value w19385(const Call& c) { (void)c;   const Value id_107044 = c.fn->held_()[0];  Value c3_107054 = c[0]; 
return Value(({ Value t264366 = get(c3_107054, NM(50), SITE(173709)); equal(t264366, Value(num(id_107044))); }));
}
// ctx 163220
Value w19500(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107250 = c[0]; 
return ({ const Value t265159 = G.TALE_5326; ({ const Value t265160[] = {s2_107250}; invoke(t265159, NM(2070), SITE(174511), t265160, uint32_t(1)); }); });
}
// function 164156
Value w19601(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107480 = c[0]; 
return ({ const Value t265838[] = {p2_107480, made(SHAPE(921), {TX(16419)})}; call(G.mug_1800, undefined, t265838, uint32_t(2)); });
}
// function 164207
Value w19616(const Call& c) { (void)c;     Value c2_107514 = c[0]; 
double u_107515 = Jmod(num(get(c2_107514, NM(153), SITE(175454))), 3.4); Value a2_107516 = add(element(get(get(c2_107514, NM(794), SITE(175455)), NM(402), SITE(175456)), 0.0), Value((3.3 * 0.28))); Value k_107517 = get(get(c2_107514, NM(561), SITE(175457)), NM(164), SITE(175458));
if (!truthy(({ Value t265905; t265905 = ({ const Value t265906 = get(get(c2_107514, NM(78), SITE(175459)), NM(1072), SITE(175460)); if (t265906.none()) goto L265904; get(t265906, NM(4047), SITE(175461)); }); L265904: t265905; }))) {
(void)({ const Value t265907 = get(c2_107514, NM(254), SITE(175462)); ({ const Value t265908[] = {({ const Value t265909 = c2_107514; ({ const Value t265910[] = {a2_107516}; invoke(t265909, NM(114), SITE(175463), t265910, uint32_t(1)); }); }), get(get(c2_107514, NM(561), SITE(175464)), NM(8), SITE(175465)), Value(function(w19617, "", 1, {Value(u_107515)}, 2))}; invoke(t265907, NM(54), SITE(175466), t265908, uint32_t(3)); }); });
}
return undefined;
}
// function 164424
Value w19644(const Call& c) { (void)c;     Value p_107624 = c[0]; 
return element(p_107624, 0.0);
}
// function 164627
Value w19656(const Call& c) { (void)c;     Value c2_107667 = c[0]; 
return ({ const Value t266326 = c2_107667; ({ const Value t266327[] = {TX(3852), Value(function(w19657, "", 1, {c2_107667}, 2))}; invoke(t266326, NM(2286), SITE(175836), t266327, uint32_t(2)); }); });
}
// do 164762
Value w19688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose3_107737 = c[0]; Value s2_107738 = c[1]; Value t266468 = c[2]; if (t266468.undef()) t266468 = Value(object()); Value o_107739 = t266468; 
(void)({ const Value t266469 = get(self, NM(164), SITE(175990)); ({ const Value t266470[] = {listed({get(self, NM(153), SITE(175991)), get(self, NM(7), SITE(175992)), pose3_107737, ({ Obj* t266471 = object(2); t266471->put(NM(145), get(self, NM(145), SITE(175993))); copyInto(t266471, o_107739); Value{t266471}; })})}; invoke(t266469, NM(2), SITE(175994), t266470, uint32_t(1)); }); });
(void)({ const Value t266472 = self; const Value t266474 = get(t266472, NM(153), SITE(175995)); const Value t266475 = add(t266474, s2_107738); set(t266472, NM(153), t266475, SITE(175996)); t266475; });
return self;
}
// PARK 164808
Value w19704(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_5415);
}
// under 164831
Value w19727(const Call& c) { Globals& G = *now_; (void)c;      
return G.under10_5431;
}
// function 165878
Value w19844(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108099 = c[0]; 
const Value t267316 = c2_108099; needObject(t267316); Value P15_108100 = get(t267316, NM(794), SITE(176587)); Value w_108101 = ({ const Value t267317[] = {TX(2957), get(P15_108100, NM(476), SITE(176588))}; construct(G.Way2_5384, t267317, uint32_t(2)); }); Value x_108102 = add(get(P15_108100, NM(158), SITE(176589)), Value(0.02));
(void)({ const Value t267322 = ({ const Value t267320 = ({ const Value t267318 = w_108101; ({ const Value t267319[] = {x_108102, Value(1.0)}; invoke(t267318, NM(1062), SITE(176590), t267319, uint32_t(2)); }); }); ({ const Value t267321[] = {Value(1.0)}; invoke(t267320, NM(801), SITE(176591), t267321, uint32_t(1)); }); }); ({ const Value t267323[] = {TX(4152), Value(1.2), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t267322, NM(1066), SITE(176592), t267323, uint32_t(3)); }); });
Value t0_108103 = get(w_108101, NM(153), SITE(176593));
(void)({ const Value t267334 = ({ const Value t267332 = ({ const Value t267330 = ({ const Value t267328 = ({ const Value t267326 = ({ const Value t267324 = w_108101; ({ const Value t267325[] = {TX(678), Value(2.4)}; invoke(t267324, NM(1066), SITE(176594), t267325, uint32_t(2)); }); }); ({ const Value t267327[] = {TX(998), Value(2.4), made(SHAPE(143), {TX(949), TX(4143)})}; invoke(t267326, NM(1066), SITE(176595), t267327, uint32_t(3)); }); }); ({ const Value t267329[] = {get(P15_108100, NM(476), SITE(176596)), Value(0.95), made(SHAPE(143), {TX(949), TX(4143)})}; invoke(t267328, NM(1062), SITE(176597), t267329, uint32_t(3)); }); }); ({ const Value t267331[] = {Value(1.0)}; invoke(t267330, NM(801), SITE(176598), t267331, uint32_t(1)); }); }); ({ const Value t267333[] = {TX(1086), Value(1.0)}; invoke(t267332, NM(1066), SITE(176599), t267333, uint32_t(2)); }); }); invoke(t267334, NM(76), SITE(176600), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108101, NM(153), SITE(176601)), listed({listed({add(t0_108103, Value(2.6)), TX(2957), TX(16584)})}), listed({listed({t0_108103, TX(1535), Value(3.0), Value(0.8), add(t0_108103, Value(2.4))})}), Value(function(w19845, "at", 1, {w_108101, t0_108103, x_108102}, 2))});
}
// function 165967
Value w19878(const Call& c) { (void)c;     Value p3_108169 = c[0]; 
return ({ const Value t267552 = p3_108169; ({ const Value t267553[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1783), Value(0.0)}; invoke(t267552, NM(158), SITE(176749), t267553, uint32_t(6)); }); });
}
// LOW 166055
Value w19925(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_5475);
}
// function 166468
Value w19956(const Call& c) { Globals& G = *now_; (void)c;   const Value u_108241 = c.fn->held_()[0]; Box* n3_108240 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_108243 = c[0]; 
(void)({ const Value t267772 = get(p_108243, NM(7), SITE(176932)); invoke(t267772, NM(35), SITE(176933), nullptr, uint32_t(0)); });
(void)({ const Value t267773 = get(p_108243, NM(7), SITE(176934)); invoke(t267773, NM(180), SITE(176935), nullptr, uint32_t(0)); });
(void)({ const Value t267774 = get(p_108243, NM(7), SITE(176936)); ({ const Value t267775[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_108241)))), Value(0.6), Value(1.0)}; invoke(t267774, NM(245), SITE(176937), t267775, uint32_t(4)); }); });
(void)({ const Value t267776 = get(p_108243, NM(7), SITE(176938)); invoke(t267776, NM(317), SITE(176939), nullptr, uint32_t(0)); });
(void)({ const Value t267777 = p_108243; ({ const Value t267778[] = {TX(16617), ({ Value t267779 = listed({TX(16618), TX(3922), TX(4210)}); element(t267779, n3_108240->v); }), G.INK12_5472, Value(0.01)}; invoke(t267777, NM(248), SITE(176940), t267778, uint32_t(4)); }); });
(void)({ const Value t267780 = p_108243; ({ const Value t267781[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t267782 = listed({TX(16619), TX(4212), TX(3904)}); element(t267782, n3_108240->v); }), G.INK12_5472, Value(0.01)}; invoke(t267780, NM(143), SITE(176941), t267781, uint32_t(6)); }); });
(void)({ const Value t267783 = p_108243; ({ const Value t267784[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t267785 = listed({TX(16620), TX(16621), TX(4538)}); element(t267785, n3_108240->v); }), Value(0.05)}; invoke(t267783, NM(196), SITE(176942), t267784, uint32_t(7)); }); });
(void)({ const Value t267786 = get(p_108243, NM(7), SITE(176943)); invoke(t267786, NM(40), SITE(176944), nullptr, uint32_t(0)); });
return undefined;
}
// function 166519
Value w19964(const Call& c) { (void)c;     Value c2_108275 = c[0]; 
if (!equal(get(get(c2_108275, NM(794), SITE(177009)), NM(1071), SITE(177010)), TX(1882))) {
return undefined;
}
for (Walk t267838(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t267838.next();) { const Value t267839 = listOf(t267838.now()); Value n3_108276 = element(t267839, 0.0); Value z_108277 = element(t267839, 1.0);
{
double u_108278 = ({ double t267840 = (num(get(c2_108275, NM(153), SITE(177011))) * 0.11); (t267840 + (num(n3_108276) * 2.1)); }); Value a2_108279 = add(get(get(c2_108275, NM(794), SITE(177012)), NM(160), SITE(177013)), Value((std::sin(u_108278) * 2.4))); double pk_108280 = ((Jmod(num(({ Value t267841 = get(c2_108275, NM(153), SITE(177015)); add(t267841, Value((num(n3_108276) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_108275, NM(153), SITE(177014))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t267842 = get(c2_108275, NM(254), SITE(177016)); ({ const Value t267843[] = {({ const Value t267844 = c2_108275; ({ const Value t267845[] = {a2_108279}; invoke(t267844, NM(114), SITE(177017), t267845, uint32_t(1)); }); }), Value(({ Value t267846 = get(get(c2_108275, NM(561), SITE(177018)), NM(8), SITE(177019)); (num(t267846) - (0.3 * num(get(get(c2_108275, NM(561), SITE(177020)), NM(164), SITE(177021))))); })), Value(function(w19965, "", 1, {n3_108276, Value(pk_108280), Value(u_108278), z_108277}, 2))}; invoke(t267842, NM(54), SITE(177022), t267843, uint32_t(3)); }); });
}
}
return undefined;
}
// lift5 166578
Value w19973(const Call& c) { (void)c;      
return undefined;
}
// function 166589
Value w19980(const Call& c) { (void)c;   Box* s2_108320 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_108320->v = Value(Jmod((num(s2_108320->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 167159
Value w20019(const Call& c) { (void)c;   const Value q2_108424 = c.fn->held_()[0]; const Value c2_108423 = c.fn->held_()[1]; const Value d_108408 = c.fn->held_()[2];  Value p3_108425 = c[0]; 
return ({ const Value t268356 = p3_108425; ({ const Value t268357[] = {q2_108424, f20015(c2_108423, d_108408), Value(0.0)}; invoke(t268356, NM(248), SITE(177323), t268357, uint32_t(3)); }); });
}
// weeks2 167285
Value w20055(const Call& c) { (void)c;     Value q2_108503 = c[0]; Value s2_108504 = c[1]; Value L3_108505 = c[2]; 
return made(SHAPE(2677), {Value(Jmod((std::floor((((num(({ const Value t268530 = get(q2_108503, NM(1981), SITE(177502)); truthy(t268530) ? t268530 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_108504), 4.0)), Value(!(Jmod(num(s2_108504), 3.0) == 1.0))});
}
// function 167742
Value w20134(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_108665 = c.fn->held_()[0]; const bool truck3_108677 = truthy(c.fn->held_()[1]);  Value p3_108699 = c[0]; 
(void)({ const Value t269136 = p3_108699; ({ const Value t269137[] = {Value(0.0), Value(0.06), Value(0.012), TX(1783)}; invoke(t269136, NM(143), SITE(177882), t269137, uint32_t(4)); }); });
Value D10_108700 = get(get(shop2_108665, NM(726), SITE(177883)), NM(2009), SITE(177884));
if (truck3_108677) {
{
(void)({ const Value t269138 = p3_108699; ({ const Value t269139[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(3893), G.INK14_5542, Value(0.01)}; invoke(t269138, NM(158), SITE(177885), t269139, uint32_t(7)); }); });
(void)({ const Value t269140 = p3_108699; ({ const Value t269141[] = {TX(16788), Value(0.0), Value((-0.07)), Value(0.045), TX(16789)}; invoke(t269140, NM(153), SITE(177886), t269141, uint32_t(5)); }); });
}
} else {
if (equal(D10_108700, TX(2655))) {
{
(void)({ const Value t269142 = p3_108699; ({ const Value t269143[] = {TX(16790), TX(16791), G.INK14_5542, Value(0.008)}; invoke(t269142, NM(248), SITE(177887), t269143, uint32_t(4)); }); });
(void)({ const Value t269144 = p3_108699; ({ const Value t269145[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1810), G.INK14_5542, Value(0.02)}; invoke(t269144, NM(158), SITE(177888), t269145, uint32_t(7)); }); });
(void)({ const Value t269146 = p3_108699; ({ const Value t269147[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1810), G.INK14_5542, Value(0.02)}; invoke(t269146, NM(158), SITE(177889), t269147, uint32_t(7)); }); });
}
} else {
if (equal(D10_108700, TX(4461))) {
{
(void)({ const Value t269148 = p3_108699; ({ const Value t269149[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1747), Value(0.014)}; invoke(t269148, NM(204), SITE(177890), t269149, uint32_t(3)); }); });
(void)({ const Value t269150 = p3_108699; ({ const Value t269151[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(16792), G.INK14_5542, Value(0.012)}; invoke(t269150, NM(158), SITE(177891), t269151, uint32_t(7)); }); });
(void)({ const Value t269152 = p3_108699; ({ const Value t269153[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1820), G.INK14_5542, Value(0.004)}; invoke(t269152, NM(158), SITE(177892), t269153, uint32_t(7)); }); });
(void)({ const Value t269154 = p3_108699; ({ const Value t269155[] = {TX(16793), Value(0.0), Value((-0.238)), Value(0.045), TX(1796)}; invoke(t269154, NM(153), SITE(177893), t269155, uint32_t(5)); }); });
}
} else {
(void)({ const Value t269156[] = {p3_108699}; call(G.shadesOn_5550, undefined, t269156, uint32_t(1)); });
}
}
}
return undefined;
}
// arch3 169015
Value w20260(const Call& c) { Globals& G = *now_; (void)c;     Value G17_109056 = c[0]; 
Value d_109057 = ({ const Value t269946[] = {G17_109056}; call(G.side6_5608, undefined, t269946, uint32_t(1)); }); double post2_109058 = (truthy(get(G17_109056, NM(727), SITE(178376))) ? ({ double t269947 = (num(get(G17_109056, NM(1996), SITE(178372))) - 1.32); Jmin(t269947, (num(get(G17_109056, NM(665), SITE(178373))) - 0.14)); }) : ({ Value t269948 = add(get(G17_109056, NM(1996), SITE(178374)), Value(1.32)); Jmax(num(t269948), num(add(get(G17_109056, NM(716), SITE(178375)), Value(0.14)))); })); double out10_109059 = std::fabs((post2_109058 - num(get(G17_109056, NM(1996), SITE(178377)))));
return made(SHAPE(2698), {d_109057, Value(post2_109058), Value(out10_109059)});
}
// function 169707
Value w20323(const Call& c) { (void)c;     Value p2_109214 = c[0]; 
return ({ const Value t270231 = p2_109214; ({ const Value t270232[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t270231, NM(341), SITE(178593), t270232, uint32_t(3)); }); });
}
// function 169902
Value w20382(const Call& c) { (void)c;     Value p2_109390 = c[0]; 
(void)({ const Value t270707 = p2_109390; ({ const Value t270708[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1821), Value(1.0), Value(0.02)}; invoke(t270707, NM(158), SITE(178976), t270708, uint32_t(7)); }); });
(void)({ const Value t270709 = p2_109390; ({ const Value t270710[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1821), Value(0.02)}; invoke(t270709, NM(285), SITE(178977), t270710, uint32_t(3)); }); });
return undefined;
}
// function 169913
Value w20383(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109393 = c[0]; 
Value w_109394 = ({ const Value t270711[] = {TX(2958), get(get(c2_109393, NM(794), SITE(178978)), NM(476), SITE(178979))}; construct(G.Way2_5384, t270711, uint32_t(2)); });
(void)({ const Value t270718 = ({ const Value t270716 = ({ const Value t270714 = ({ const Value t270712 = w_109394; ({ const Value t270713[] = {Value((-1.0))}; invoke(t270712, NM(801), SITE(178980), t270713, uint32_t(1)); }); }); ({ const Value t270715[] = {TX(1060), Value(5.4), made(SHAPE(140), {TX(68)})}; invoke(t270714, NM(1066), SITE(178981), t270715, uint32_t(3)); }); }); ({ const Value t270717[] = {TX(1253), Value(2.0), made(SHAPE(143), {TX(4382), TX(751)})}; invoke(t270716, NM(1066), SITE(178982), t270717, uint32_t(3)); }); }); invoke(t270718, NM(76), SITE(178983), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109394, NM(153), SITE(178984)), listed({listed({Value(1.4), TX(2958), TX(16925)})}), Value(array()), Value(function(w20384, "at", 1, {w_109394}, 2))});
}
// function 169941
Value w20394(const Call& c) { Globals& G = *now_; (void)c;     Value k_109424 = c[0]; 
return Value(equal(element(element(G.STORIES3_5632, k_109424), 0.0), TX(2958)));
}
// function 169943
Value w20396(const Call& c) { (void)c;      
return Value(1.0);
}
// function 170226
Value w20437(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_109514 = c.fn->held_()[0]; Box* kind3_109513 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_109516 = ({ const Value t271051 = x_109514; invoke(t271051, NM(3857), SITE(179280), nullptr, uint32_t(0)); }); Value h4_109517 = ({ Value t271052 = kind3_109513->v; f6227(t271052, get(x_109514, NM(3854), SITE(179281)), undefined); }); Value b_109518 = ({ const Value t271053 = x_109514; ({ const Value t271054[] = {Value(2.0), lengthOf(element(h4_109517, 0.0), SITE(179282)), get(x_109514, NM(3854), SITE(179283))}; invoke(t271053, NM(3855), SITE(179284), t271054, uint32_t(3)); }); });
(void)({ const Value t271055 = h4_109517; ({ const Value t271056[] = {Value(function(w20438, "", 2, {b_109518}, 2))}; invoke(t271055, NM(21), SITE(179285), t271056, uint32_t(1)); }); });
(void)({ const bool t271057 = false; set(c2_109516, NM(3858), Value(t271057), SITE(179286)); t271057; });
(void)({ const Value t271058 = b_109518; set(c2_109516, NM(1695), t271058, SITE(179287)); t271058; });
Value l_109519 = ({ const Value t271059 = x_109514; invoke(t271059, NM(3754), SITE(179288), nullptr, uint32_t(0)); });
(void)({ const Value t271060 = TX(14136); set(l_109519, NM(120), t271060, SITE(179289)); t271060; });
(void)({ const double t271061 = 160.0; set(get(l_109519, NM(3755), SITE(179290)), NM(527), Value(t271061), SITE(179291)); t271061; });
(void)({ const Value t271062 = l_109519; ({ const Value t271063[] = {c2_109516}; invoke(t271062, NM(3745), SITE(179292), t271063, uint32_t(1)); }); });
(void)({ const Value t271064 = c2_109516; ({ const Value t271065[] = {get(self, NM(750), SITE(179293))}; invoke(t271064, NM(3745), SITE(179294), t271065, uint32_t(1)); }); });
return l_109519;
}
// function 170388
Value w20449(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(5), SITE(179345)), NM(1093), SITE(179346)))) {
(void)({ const Value t271123 = self; invoke(t271123, NM(4091), SITE(179347), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 170938
Value w20529(const Call& c) { (void)c;   const Value V5_109747 = c.fn->held_()[0];  Value q2_109750 = c[0]; 
return made(SHAPE(2659), {get(q2_109750, NM(50), SITE(180245)), ({ const Value t272031 = V5_109747; ({ const Value t272032[] = {get(q2_109750, NM(7), SITE(180246))}; invoke(t272031, NM(114), SITE(180247), t272032, uint32_t(1)); }); }), Value(({ Value t272035 = get(V5_109747, NM(119), SITE(180248)); (num(t272035) - ({ Value t272034 = ({ Value t272033 = get(q2_109750, NM(8), SITE(180249)); add(t272033, get(q2_109750, NM(203), SITE(180250))); }); (num(t272034) * num(get(V5_109747, NM(164), SITE(180251)))); })); })), Value(({ Value t272036 = get(q2_109750, NM(4), SITE(180252)); (num(t272036) * num(get(V5_109747, NM(164), SITE(180253)))); })), Value(({ Value t272037 = get(q2_109750, NM(203), SITE(180254)); (num(t272037) * num(get(V5_109747, NM(164), SITE(180255)))); }))});
}
// function 171375
Value w20613(const Call& c) { (void)c;   const Value id_110015 = c.fn->held_()[0];  Value q2_110022 = c[0]; 
return Value(({ Value t272928 = get(q2_110022, NM(50), SITE(181135)); equal(t272928, ({ const Value t272927[] = {id_110015}; call(global(NM(687), SITE(181136)), undefined, t272927, uint32_t(1)); })); }));
}
// function 171673
Value w20674(const Call& c) { (void)c;   const Value t_110159 = c.fn->held_()[0]; const Value kick_110160 = c.fn->held_()[1];  Value p3_110181 = c[0]; 
(void)({ const Value t273297 = p3_110181; ({ const Value t273298[] = {TX(17018), TX(4242)}; invoke(t273297, NM(248), SITE(181478), t273298, uint32_t(2)); }); });
(void)({ const Value t273299 = p3_110181; ({ const Value t273300[] = {TX(17019), TX(1717)}; invoke(t273299, NM(248), SITE(181479), t273300, uint32_t(2)); }); });
(void)({ const Value t273301 = p3_110181; ({ const Value t273302[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(535), Value(0.02)}; invoke(t273301, NM(204), SITE(181480), t273302, uint32_t(3)); }); });
if ((less(t_110159, kick_110160, 1) && less(t_110159, add(kick_110160, Value(3.4)), 0))) {
{ double n3_110182 = 0.0;
for (; (n3_110182 < 3.0); (n3_110182 = (n3_110182 + 1.0))) {
(void)({ const Value t273304 = p3_110181; ({ const Value t273305[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_110182 * 0.07))), Value(0.2), Value(1.5), glue({TX(17020), Value((0.8 - (n3_110182 * 0.2))), TX(22)}), Value(0.018)}; invoke(t273304, NM(196), SITE(181481), t273305, uint32_t(7)); }); });
} }
}
return undefined;
}
// scene2 171688
Value w20677(const Call& c) { Globals& G = *now_; (void)c;     Value d_110189 = c[0]; Value play_110190 = c[1]; Value t273311 = c[2]; if (t273311.undef()) t273311 = Value(15.4); Value hour_110191 = t273311; 
return made(SHAPE(2766), {TX(2273), (equal(get(d_110189, NM(76), SITE(181490)), TX(4624)) ? TX(2045) : get(({ Value t273312 = G.SELLERS_5695; element(t273312, get(d_110189, NM(131), SITE(181488))); }), NM(1071), SITE(181489))), get(d_110189, NM(141), SITE(181491)), get(d_110189, NM(1160), SITE(181492)), get(d_110189, NM(1981), SITE(181493)), get(d_110189, NM(1379), SITE(181494)), Value(0.0), hour_110191, play_110190});
}
// engine 172093
Value w20730(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on13_110317 = c[0]; 
return ({ Value t273539; t273539 = ({ const Value t273540 = get(self, NM(3732), SITE(181674)); const Value t273541 = get(t273540, NM(1917), SITE(181675)); if (t273541.none()) goto L273538; ({ const Value t273542[] = {on13_110317}; call(t273541, t273540, t273542, uint32_t(1)); }); }); L273538: t273539; });
}
// wake 173106
Value w20878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110873 = c[0]; 
(void)({ const Value t275024 = self; invoke(t275024, NM(2181), SITE(182578), nullptr, uint32_t(0)); });
(void)({ const Value t275026 = ({ const Value t275025 = id_110873; set(self, NM(1311), t275025, SITE(182579)); t275025; }); set(self, NM(132), t275026, SITE(182580)); t275026; });
(void)({ const Value t275032 = (truthy(get(self, NM(553), SITE(182583))) ? element(G.END_5805, id_110873) : (equal(({ const Value t275031 = ({ Value t275028; t275028 = ({ const Value t275029 = get(self, NM(3636), SITE(182581)); const Value t275030 = get(t275029, NM(2435), SITE(182582)); if (t275030.none()) goto L275027; call(t275030, t275029, nullptr, uint32_t(0)); }); L275027: t275028; }); !t275031.none() ? t275031 : Value(2.0); }), Value(1.0)) ? element(G.SHORT7_5806, id_110873) : Value(0.0))); set(self, NM(153), t275032, SITE(182584)); t275032; });
(void)({ const Value t275035 = ({ const Value t275033 = element(G.CUES_5810, id_110873); ({ const Value t275034[] = {Value(function(w20879, "", 1, {self}, 2))}; invoke(t275033, NM(471), SITE(182585), t275034, uint32_t(1)); }); }); set(self, NM(3732), t275035, SITE(182586)); t275035; });
if (less(get(self, NM(3732), SITE(182587)), Value(0.0), 0)) {
(void)({ const double t275036 = 99.0; set(self, NM(3732), Value(t275036), SITE(182588)); t275036; });
}
(void)({ const Value t275038 = ({ const Value t275037 = get(self, NM(553), SITE(182589)); !truthy(t275037) ? t275037 : Value(equal(id_110873, TX(3086))); }); set(self, NM(362), t275038, SITE(182590)); t275038; });
(void)({ const Value t275039 = (truthy(get(self, NM(362), SITE(182591))) ? Value((G.START4_5767 + 0.4)) : null); set(self, NM(4123), t275039, SITE(182592)); t275039; });
(void)({ const double t275040 = (truthy(get(self, NM(362), SITE(182593))) ? 9.0 : 0.0); set(self, NM(2214), Value(t275040), SITE(182594)); t275040; });
(void)({ const double t275041 = 0.0; set(self, NM(1482), Value(t275041), SITE(182595)); t275041; });
(void)({ const bool t275042 = true; set(self, NM(1313), Value(t275042), SITE(182596)); t275042; });
if (equal(id_110873, TX(3086))) {
{
(void)({ const Value t275047 = (truthy(({ Value t275044; t275044 = ({ const Value t275045 = get(get(self, NM(3636), SITE(182597)), NM(1074), SITE(182598)); if (t275045.none()) goto L275043; ({ const Value t275046[] = {get(get(get(self, NM(248), SITE(182599)), NM(2101), SITE(182600)), NM(2353), SITE(182601))}; invoke(t275045, NM(399), SITE(182602), t275046, uint32_t(1)); }); }); L275043: t275044; })) ? made(SHAPE(555), {Value(false)}) : null); set(self, NM(1996), t275047, SITE(182603)); t275047; });
}
}
(void)({ const Value t275048 = self; ({ const Value t275049[] = {id_110873}; invoke(t275048, NM(585), SITE(182604), t275049, uint32_t(1)); }); });
(void)({ const Value t275050 = self; invoke(t275050, NM(2032), SITE(182605), nullptr, uint32_t(0)); });
return undefined;
}
// function 173172
Value w20886(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_110879 = c[0]; 
return Value(({ Value t275122 = get(q2_110879, NM(50), SITE(182688)); equal(t275122, get(self, NM(132), SITE(182689))); }));
}
// function 173845
Value w20960(const Call& c) { Globals& G = *now_; (void)c;   const Value b_111273 = c.fn->held_()[0]; const double h4_111269 = num(c.fn->held_()[1]); Box* z_111303 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_111267 = num(c.fn->held_()[3]);  Value p2_111305 = c[0]; 
Value u_111306 = ({ const Value t276220[] = {Value(0.052), Value((-0.098)), b_111273}; call(G.mix35_5797, undefined, t276220, uint32_t(3)); });
(void)({ const Value t276221 = p2_111305; ({ const Value t276222[] = {listed({listed({u_111306, Value((((-h4_111269) / 2.0) - 0.0015))}), listed({add(u_111306, Value(0.002)), Value((less(z_111303->v, Value((th2_111267 - 0.004)), 1) ? ((h4_111269 / 2.0) + 0.001) : ((-h4_111269) / 2.0)))})}), (less(z_111303->v, Value((th2_111267 - 0.004)), 1) ? TX(17355) : TX(17356)), Value(0.0062)}; invoke(t276221, NM(204), SITE(183658), t276222, uint32_t(3)); }); });
return undefined;
}
// frame 174052
Value w20995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_111407 = c[0]; 
if (truthy(({ const Value t276384 = ({ const Value t276383 = ({ const bool t276378 = !truthy(get(get(self, NM(113), SITE(183760)), NM(1933), SITE(183761))); t276378 ? Value(t276378) : get(global(NM(5), SITE(183762)), NM(1093), SITE(183763)); }); truthy(t276383) ? t276383 : ({ Value t276380; t276380 = ({ const Value t276381 = get(self, NM(3636), SITE(183764)); const Value t276382 = get(t276381, NM(2937), SITE(183765)); if (t276382.none()) goto L276379; call(t276382, t276381, nullptr, uint32_t(0)); }); L276379: t276380; }); }); truthy(t276384) ? t276384 : Value(!truthy(get(self, NM(248), SITE(183766)))); }))) {
return undefined;
}
Value w_111408 = get(get(self, NM(160), SITE(183767)), NM(3625), SITE(183768));
if (!truthy(w_111408)) {
return undefined;
}
if ((!equal(w_111408, get(self, NM(4), SITE(183769))) || ({ Value t276385 = get(self, NM(2661), SITE(183770)); !equal(t276385, global(NM(694), SITE(183771))); }))) {
{
(void)({ const Value t276386 = w_111408; set(self, NM(4), t276386, SITE(183772)); t276386; });
(void)({ const Value t276387 = global(NM(694), SITE(183773)); set(self, NM(2661), t276387, SITE(183774)); t276387; });
(void)({ const Value t276388 = null; set(self, NM(119), t276388, SITE(183775)); t276388; });
(void)({ const bool t276389 = true; set(self, NM(1313), Value(t276389), SITE(183776)); t276389; });
}
}
if (truthy(({ const Value t276390 = get(self, NM(1067), SITE(183777)); !truthy(t276390) ? t276390 : get(self, NM(553), SITE(183778)); }))) {
(void)({ const Value t276391 = self; invoke(t276391, NM(1671), SITE(183779), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1067), SITE(183780)))) {
{
if (truthy(get(self, NM(1313), SITE(183781)))) {
{
(void)({ const bool t276392 = false; set(self, NM(1313), Value(t276392), SITE(183782)); t276392; });
(void)({ const Value t276393 = self; invoke(t276393, NM(334), SITE(183783), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(48), SITE(183784)), Value(0.0), 1)) {
{
(void)({ const Value t276394 = self; const Value t276396 = get(t276394, NM(48), SITE(183785)); const double t276397 = (num(t276396) - num(dt_111407)); set(t276394, NM(48), Value(t276397), SITE(183786)); t276397; });
(void)({ Value t276399; t276399 = ({ const Value t276400 = get(get(self, NM(3636), SITE(183787)), NM(1048), SITE(183788)); if (t276400.none()) goto L276398; ({ const Value t276401[] = {Value(array())}; invoke(t276400, NM(2478), SITE(183789), t276401, uint32_t(1)); }); }); L276398: t276399; });
}
}
return undefined;
}
}
Value wait_111409 = ({ const Value t276403 = add(({ const Value t276402 = get(self, NM(1001), SITE(183790)); truthy(t276402) ? t276402 : Value(0.0); }), dt_111407); set(self, NM(1001), t276403, SITE(183791)); t276403; });
if (less(wait_111409, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t276404 = 0.0; set(self, NM(1001), Value(t276404), SITE(183792)); t276404; });
Value snd_111410 = get(get(self, NM(3636), SITE(183793)), NM(1048), SITE(183794));
(void)({ Value t276406; t276406 = ({ const Value t276407 = snd_111410; if (t276407.none()) goto L276405; ({ const Value t276408[] = {TX(4156), get(self, NM(1976), SITE(183795))}; invoke(t276407, NM(399), SITE(183796), t276408, uint32_t(2)); }); }); L276405: t276406; });
(void)({ const Value t276409 = self; const Value t276411 = get(t276409, NM(153), SITE(183797)); const Value t276412 = add(t276411, Value(Jmin(num(wait_111409), 0.1))); set(t276409, NM(153), t276412, SITE(183798)); t276412; });
(void)({ const bool t276413 = true; set(self, NM(1313), Value(t276413), SITE(183799)); t276413; });
(void)({ const double t276414 = 2.0; set(self, NM(48), Value(t276414), SITE(183800)); t276414; });
while ((({ Value t276415 = get(self, NM(3732), SITE(183801)); less(t276415, lengthOf(get(get(self, NM(794), SITE(183802)), NM(2194), SITE(183803)), SITE(183804)), 0); }) && ({ Value t276418 = element(({ Value t276416 = get(get(self, NM(794), SITE(183805)), NM(2194), SITE(183806)); element(t276416, get(self, NM(3732), SITE(183807))); }), 0.0); less(t276418, ({ Value t276417 = get(self, NM(153), SITE(183808)); add(t276417, Value(G.AHEAD2_5656)); }), 2); }))) {
{
const Value t276424 = listOf(({ Value t276423 = get(get(self, NM(794), SITE(183809)), NM(2194), SITE(183810)); element(t276423, ({ const Value t276419 = self; const double t276421 = num(get(t276419, NM(3732), SITE(183811))); const double t276422 = (t276421 + 1.0); set(t276419, NM(3732), Value(t276422), SITE(183812)); t276421; })); })); Value at15_111411 = element(t276424, 0.0); Value k_111412 = element(t276424, 1.0); Value dB_111413 = element(t276424, 2.0); Value side7_111414 = element(t276424, 3.0); Value t276425 = element(t276424, 4.0); if (t276425.undef()) t276425 = Value(0.0); Value behind6_111415 = t276425; Value till2_111416 = element(t276424, 5.0);
if (truthy(snd_111410)) {
{
(void)({ const Value t276426 = (truthy(behind6_111415) ? TX(2920) : TX(4156)); set(snd_111410, NM(446), t276426, SITE(183813)); t276426; });
(void)({ const Value t276427 = snd_111410; ({ const Value t276428[] = {k_111412, dB_111413, side7_111414, Value(function(w20996, "", 0, {at15_111411, self}, 2)), (truthy(till2_111416) ? Value(function(w20997, "", 0, {till2_111416, self}, 2)) : null), made(SHAPE(2790), {behind6_111415})}; invoke(t276427, NM(1037), SITE(183814), t276428, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t276430; t276430 = ({ const Value t276431 = snd_111410; if (t276431.none()) goto L276429; ({ const Value t276432[] = {Value(array())}; invoke(t276431, NM(2478), SITE(183815), t276432, uint32_t(1)); }); }); L276429: t276430; });
(void)({ const Value t276433 = self; invoke(t276433, NM(1888), SITE(183816), nullptr, uint32_t(0)); });
(void)({ const Value t276434 = self; invoke(t276434, NM(334), SITE(183817), nullptr, uint32_t(0)); });
return undefined;
}
// function 175759
Value w21244(const Call& c) { (void)c;   const double u_112292 = num(c.fn->held_()[0]); const Value k_112291 = c.fn->held_()[1];  Value x_112293 = c[0]; Value m3_112294 = c[1]; 
{ double i_112295 = 0.0;
for (; (i_112295 < 5.0); (i_112295 = (i_112295 + 1.0))) {
{
double v_112296 = (u_112292 - (i_112295 * 0.05));
if ((v_112296 > 0.0)) {
(void)({ double t278714 = ((-(0.12 + ((v_112296 * 1.0) * num(k_112291)))) * num(m3_112294)); double t278715 = ((-((0.1 * i_112295) + ((0.7 * v_112296) * v_112296))) * num(m3_112294)); double t278716 = (((0.06 + (0.24 * v_112296)) * num(k_112291)) * num(m3_112294)); Value t278717 = listed({Value(222.0), Value(224.0), Value(222.0)}); f69(x_112293, Value(t278714), Value(t278715), t278716, t278717, Value(((0.7 * (1.0 - u_112292)) * Jmin(1.0, (v_112296 * 9.0)))), Value(i_112295)); });
}
}
} }
return undefined;
}
// function 175997
Value w21282(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112396 = c.fn->held_()[0];  Value p2_112399 = c[0]; 
double a2_112400 = ({ double t279037 = (0.16 * num(({ const Value t279036[] = {Value((num(t_112396) * 5.0))}; call(G.sin9_5873, undefined, t279036, uint32_t(1)); }))); (t279037 * (less(t_112396, Value(7.0), 0) ? std::exp(((-(num(t_112396) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t279038 = p2_112399; ({ const Value t279039[] = {Value(0.0), Value(0.0), Value(function(w21283, "", 1, {}, 2)), Value(a2_112400)}; invoke(t279038, NM(458), SITE(185122), t279039, uint32_t(4)); }); });
return undefined;
}
// now 176109
Value w21304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_112448 = get(get(self, NM(453), SITE(185193)), NM(76), SITE(185194)); Value u_112449 = ({ const Value t279177[] = {Value(((num(get(self, NM(153), SITE(185195))) - num(e_112448)) + 0.5))}; call(G.clamp52_5869, undefined, t279177, uint32_t(1)); });
return (({ Value t279179 = get(self, NM(153), SITE(185197)); less(t279179, Value((num(e_112448) - 0.5)), 0); }) ? get(self, NM(153), SITE(185196)) : Value(({ Value t279178 = add(Value((num(e_112448) - 0.5)), u_112449); (num(t279178) - ((num(u_112449) * num(u_112449)) / 2.0)); })));
}
// bunting 176562
Value w21343(const Call& c) { Globals& G = *now_; (void)c;     Value p_112634 = c[0]; Value x02_112635 = c[1]; Value y02_112636 = c[2]; Value x12_112637 = c[3]; Value y12_112638 = c[4]; Value sag_112639 = c[5]; Value t279499 = c[6]; if (t279499.undef()) t279499 = Value(0.0); Value t_112640 = t279499; 
double n3_112641 = Jround((std::fabs((num(x12_112637) - num(x02_112635))) / 0.34));
(void)({ const Value t279500 = p_112634; ({ const Value t279501[] = {({ const Value t279502 = global(NM(175), SITE(185415)); ({ const Value t279503[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w21345, "", 2, {x02_112635, x12_112637, y02_112636, y12_112638, sag_112639}, 2))}; invoke(t279502, NM(131), SITE(185416), t279503, uint32_t(2)); }); }), TX(17781), Value(0.012)}; invoke(t279500, NM(204), SITE(185417), t279501, uint32_t(3)); }); });
{ double i_112646 = 0.0;
for (; (i_112646 < n3_112641); (i_112646 = (i_112646 + 1.0))) {
{
const Value t279505 = listOf(f21344(((i_112646 + 0.5) / n3_112641), x02_112635, x12_112637, y02_112636, y12_112638, sag_112639)); Value a2_112647 = element(t279505, 0.0); Value b_112648 = element(t279505, 1.0); double w_112649 = (0.03 * num(({ const Value t279506[] = {Value(({ double t279507 = (num(t_112640) * 2.4); (t279507 + i_112646); }))}; call(G.sin11_5926, undefined, t279506, uint32_t(1)); })));
(void)({ const Value t279508 = p_112634; ({ const Value t279509[] = {listed({listed({Value((num(a2_112647) - 0.08)), b_112648}), listed({add(a2_112647, Value(0.08)), b_112648}), listed({add(a2_112647, Value(w_112649)), Value((num(b_112648) - 0.2))})}), ({ Value t279510 = listed({TX(670), TX(17782), TX(17783), TX(17486), TX(1824)}); element(t279510, Jmod(i_112646, 5.0)); }), G.INK22_5923, Value(0.006)}; invoke(t279508, NM(254), SITE(185418), t279509, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 176923
Value w21408(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112835 = c[0]; 
(void)({ const Value t280032 = p2_112835; ({ const Value t280033[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.15), TX(17873), G.INK22_5923, Value(0.002), Value(0.0015)}; invoke(t280032, NM(158), SITE(185686), t280033, uint32_t(8)); }); });
{ double i_112836 = 0.0;
for (; (i_112836 < 11.0); (i_112836 = (i_112836 + 1.0))) {
(void)({ const Value t280035 = p2_112835; ({ const Value t280036[] = {Value((0.2 + (Jmod(i_112836, 4.0) * 0.031))), Value((0.112 - (double(i32((i_112836 / 4.0)) | i32(0.0)) * 0.036))), Value(0.027), Value(0.031), ({ Value t280037 = listed({TX(17070), TX(17783), TX(17811), TX(17486)}); element(t280037, Jmod(i_112836, 4.0)); }), TX(17804), Value(0.0), Value(0.002)}; invoke(t280035, NM(158), SITE(185687), t280036, uint32_t(8)); }); });
} }
(void)({ const Value t280038 = p2_112835; ({ const Value t280039[] = {TX(17874), Value(0.1), Value(0.05), Value(0.024), TX(3893)}; invoke(t280038, NM(153), SITE(185688), t280039, uint32_t(5)); }); });
(void)({ const Value t280040[] = {p2_112835, Value(0.17), Value(0.14), TX(17782)}; call(G.magnet_5968, undefined, t280040, uint32_t(4)); });
return undefined;
}
// function 177655
Value w21534(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_113130 = c.fn->held_()[0]; const Value dir_113131 = c.fn->held_()[1]; const Value c2_113132 = c.fn->held_()[2];  Value p2_113134 = c[0]; 
return ({ const Value t281053[] = {p2_113134, a2_113130, dir_113131, c2_113132}; call(G.chair2_5948, undefined, t281053, uint32_t(4)); });
}
// function 177995
Value w21597(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113345 = c[0]; 
(void)({ const Value t281532 = p3_113345; ({ const Value t281533[] = {Value(0.0), Value(0.0), Value(0.15), Value(0.035), TX(17391), G.INK22_5923, Value(0.003)}; invoke(t281532, NM(247), SITE(186336), t281533, uint32_t(7)); }); });
(void)({ const Value t281534 = p3_113345; ({ const Value t281535[] = {TX(18141), TX(17391), G.INK22_5923, Value(0.003)}; invoke(t281534, NM(248), SITE(186337), t281535, uint32_t(4)); }); });
(void)({ const Value t281536 = p3_113345; ({ const Value t281537[] = {Value((-0.084)), Value(0.008), Value(0.168), Value(0.024), TX(3792), Value(0.0)}; invoke(t281536, NM(158), SITE(186338), t281537, uint32_t(6)); }); });
return undefined;
}
// over 178212
Value w21647(const Call& c) { (void)c;     Value p_113493 = c[0]; Value t_113494 = c[1]; Value q3_113495 = c[2]; 
return ({ const Value t281890 = p_113493; ({ const Value t281891[] = {Value(0.94), add(get(q3_113495, NM(221), SITE(186509)), Value(0.02)), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.55)}; invoke(t281890, NM(240), SITE(186510), t281891, uint32_t(5)); }); });
}
// teonear 178272
Value w21659(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113535 = c[0]; 
return ({ const Value t281980[] = {Value(1.7), Value(0.0), Value(function(w21660, "", 3, {}, 2)), made(SHAPE(2915), {listed({Value(86.0), Value(90.0), Value(108.0)}), listed({listed({Value(0.6), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.85)})}), listed({listed({Value(0.8), TX(4471), Value((-18.0)), Value(0.5)}), listed({Value(2.4), TX(17999), Value((-18.0)), Value(0.9), Value(0.9)})}), Value(function(w21661, "live", 3, {}, 2)), Value(function(w21663, "over", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281980, uint32_t(4)); });
}
// function 178983
Value w21783(const Call& c) { Globals& G = *now_; (void)c;     Value __113878 = c[0]; Value n3_113879 = c[1]; 
return glue({Value(Jround(({ Value t283028 = ({ const Value t283027[] = {n3_113879}; call(G.num4_5996, undefined, t283027, uint32_t(1)); }); (num(t283028) * num(element(get(get(G.U_21, NM(726), SITE(187383)), NM(1045), SITE(187384)), 0.0))); }))), TX(18315)});
}
// after 179076
Value w21803(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_113904 = c[0]; Value k_113905 = c[1]; 
return ({ const Value t283132 = G.tale_5327; ({ const Value t283133[] = {get(self, NM(78), SITE(187472)), id_113904, k_113905}; invoke(t283132, NM(1365), SITE(187473), t283133, uint32_t(3)); }); });
}
// began 179352
Value w21839(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(78), SITE(187879)), NM(2113), SITE(187880)))) {
(void)({ const bool t283506 = true; set(get(get(self, NM(78), SITE(187881)), NM(2113), SITE(187882)), NM(1019), Value(t283506), SITE(187883)); t283506; });
}
(void)({ const Value t283507 = self; invoke(t283507, NM(35), SITE(187884), nullptr, uint32_t(0)); });
return undefined;
}
// box 179473
Value w21865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_114024 = c[0]; Value t283759 = c[1]; if (t283759.undef()) t283759 = get(g_114024, NM(2031), SITE(188200)); Value rows4_114025 = t283759; 
if (equal(get(g_114024, NM(57), SITE(188201)), TX(3021))) {
return ({ const Value t283760 = self; ({ const Value t283761[] = {g_114024}; invoke(t283760, NM(4161), SITE(188202), t283761, uint32_t(1)); }); });
}
return glue({TX(18381), (truthy(get(g_114024, NM(1375), SITE(188203))) ? TX(18382) : TX(2)), TX(4865), (truthy(get(g_114024, NM(82), SITE(188205))) ? glue({TX(18383), ({ const Value t283762[] = {get(g_114024, NM(82), SITE(188204))}; call(G.h3_5999, undefined, t283762, uint32_t(1)); }), TX(18384)}) : TX(2)), (truthy(get(g_114024, NM(39), SITE(188207))) ? glue({TX(2780), ({ const Value t283763[] = {get(g_114024, NM(39), SITE(188206))}; call(G.h3_5999, undefined, t283763, uint32_t(1)); }), TX(2722)}) : TX(2)), ({ const Value t283766 = ({ const Value t283764 = rows4_114025; ({ const Value t283765[] = {Value(function(w21866, "", 1, {self}, 2))}; invoke(t283764, NM(16), SITE(188208), t283765, uint32_t(1)); }); }); ({ const Value t283767[] = {TX(2)}; invoke(t283766, NM(17), SITE(188209), t283767, uint32_t(1)); }); }), TX(2767)});
}
// function 180056
Value w22027(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284864 = G.fresh3_6058; invoke(t284864, NM(2478), SITE(189301), nullptr, uint32_t(0)); });
}
// function 181005
Value w22114(const Call& c) { Globals& G = *now_; (void)c;     Value m3_114478 = c[0]; 
(void)(G.panels_6159 = get(m3_114478, NM(4177), SITE(189938)));
return undefined;
}
// function 181250
Value w22170(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_114508 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_114509 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_114510 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_114511 = c[0]; 
(void)(x02_114508->v = get(e_114511, NM(2420), SITE(190131)));
(void)(y02_114509->v = get(e_114511, NM(2421), SITE(190132)));
(void)(t0_114510->v = ({ const Value t285750[] = {e_114511}; call(G.fingerTime_46, undefined, t285750, uint32_t(1)); }));
return undefined;
}
// raceLine 181587
Value w22211(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(get(G.S36_6039, NM(1847), SITE(190340)), NM(439), SITE(190341))) ? TX(18730) : glue({get(({ Value t285946 = G.DIST2_24; element(t285946, get(G.S36_6039, NM(1374), SITE(190338))); }), NM(65), SITE(190339)), TX(18731)}));
}
// function 181741
Value w22304(const Call& c) { Globals& G = *now_; (void)c;     Value p_114710 = c[0]; Value i_114711 = c[1]; 
return ({ const Value t286505[] = {p_114710, i_114711, TX(13)}; call(G.padPart_6284, undefined, t286505, uint32_t(3)); });
}
// function 181742
Value w22309(const Call& c) { Globals& G = *now_; (void)c;     const Value t286518 = listOf(c[0]); Value w2_114720 = element(t286518, 0.0); Value q2_114721 = element(t286518, 1.0); 
return glue({TX(14482), element(({ const Value t286519 = q2_114721; ({ const Value t286520[] = {regex(TX(19017), "")}; invoke(t286519, NM(20), SITE(190817), t286520, uint32_t(1)); }); }), 0.0), TX(231), ({ const Value t286521[] = {w2_114720}; call(G.way2_6293, undefined, t286521, uint32_t(1)); }), TX(2767)});
}
// function 181814
Value w22325(const Call& c) { (void)c;     Value k_114747 = c[0]; 
return Value((!equal(k_114747, TX(14344)) && !equal(k_114747, TX(14346))));
}
// alive 182422
Value w22428(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t287137; t287137 = ({ const Value t287138 = get(G.host3_6020, NM(2070), SITE(191344)); if (t287138.none()) goto L287136; get(t287138, NM(550), SITE(191345)); }); L287136: t287137; }), TX(14137)));
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)w13, "roadshape.js:46 function"},
{(const void*)f273, "alpsview.js:184 strip5"},
{(const void*)f464, "road.js:215 step4"}, {(const void*)w464, "road.js:215 step4"},
{(const void*)w473, "road.js:220 z"},
{(const void*)f607, "carart.js:1297 m3"},
{(const void*)f734, "roaddrivers.js:72 driver"},
{(const void*)f798, "figure.js:201 straw3"},
{(const void*)w844, "figure.js:211 club"},
{(const void*)f932, "fauna.js:273 fowl"},
{(const void*)w976, "wildkin.js:132 g"},
{(const void*)w1067, "roadstop.js:34 function"},
{(const void*)w1185, "stationlocal.js:65 function"},
{(const void*)g1456, "stationwild.js:56 function"}, {(const void*)w1456, "stationwild.js:56 function"},
{(const void*)w1464, "stationwild.js:57 function"},
{(const void*)g1486, "stationwild.js:63 function"}, {(const void*)w1486, "stationwild.js:63 function"},
{(const void*)f1501, "stationrest.js:14 back5"}, {(const void*)w1501, "stationrest.js:14 back5"},
{(const void*)f1502, "stationrest.js:16 pose3"},
{(const void*)w1568, "stationrest.js:71 function"},
{(const void*)g1714, "stationmoon.js:34 function"}, {(const void*)w1714, "stationmoon.js:34 function"},
{(const void*)f1725, "stationway.js:22 r"},
{(const void*)f1753, "roadsky.js:53 fly"},
{(const void*)w1772, "africabeasts.js:107 function"},
{(const void*)w1804, "cloudpaint.js:202 tint3"},
{(const void*)w1988, "roadpaint.js:70 function"},
{(const void*)w2187, "roadview.js:492 function"},
{(const void*)w2222, "roadview.js:533 function"},
{(const void*)f2266, "roadview.js:662 ok2"},
{(const void*)f2314, "roadview.js:725 txt"}, {(const void*)w2314, "roadview.js:725 txt"},
{(const void*)w2370, "roadview.js:198 function"},
{(const void*)w2372, "roadview.js:201 function"},
{(const void*)w2394, "roadview.js:215 function"},
{(const void*)w2529, "alpsland.js:76 r"},
{(const void*)f2537, "alpsland.js:81 h4"},
{(const void*)w2631, "nevadaland.js:69 function"},
{(const void*)f2703, "nevadasights.js:168 haul2"},
{(const void*)w2771, "africalittles.js:106 function"},
{(const void*)f2810, "africaview.js:144 paint_"},
{(const void*)f2880, "asiaview.js:132 water3"},
{(const void*)f3001, "africaplaces.js:61 over12"}, {(const void*)w3001, "africaplaces.js:61 over12"},
{(const void*)w3030, "africaplaces.js:115 function"},
{(const void*)f3065, "floridaview.js:219 airboat"},
{(const void*)w3092, "floridaview.js:346 function"},
{(const void*)w3116, "floridaplaces.js:96 function"},
{(const void*)f3176, "moontown.js:137 scene"},
{(const void*)w3248, "mooncity.js:107 function"},
{(const void*)w3269, "mooncity.js:115 function"},
{(const void*)f3304, "mooncity.js:147 F7"},
{(const void*)f3359, "mooncity.js:224 P15"}, {(const void*)w3359, "mooncity.js:224 P15"},
{(const void*)w3373, "mooncity.js:234 function"},
{(const void*)f3537, "japankit.js:152 tea"},
{(const void*)f3642, "japantokyo.js:174 zn"}, {(const void*)w3642, "japantokyo.js:174 zn"},
{(const void*)f3665, "japantokyo.js:206 ok2"},
{(const void*)w3722, "japansights.js:39 function"},
{(const void*)w3755, "japansights.js:90 function"},
{(const void*)f3767, "japanplaces.js:11 X"},
{(const void*)f3769, "japanplaces.js:91 steephouse"},
{(const void*)w3776, "japanroad.js:21 function"},
{(const void*)f3834, "coarse.js:86 land2"},
{(const void*)f3899, "bridges.js:41 stream4"},
{(const void*)f4038, "gallery.js:13 build4"},
{(const void*)w4059, "portal.js:33 at15"},
{(const void*)f4150, "sites.js:318 rag"},
{(const void*)f4208, "canyon.js:12 a2"},
{(const void*)f4305, "form3.js:113 clip2"},
{(const void*)f4352, "form3.js:133 wall5"}, {(const void*)w4352, "form3.js:133 wall5"},
{(const void*)f4430, "houses.js:32 col"},
{(const void*)w4704, "skin.js:39 function"},
{(const void*)w4774, "solid.js:62 function"},
{(const void*)w4863, "solid.js:131 out_"},
{(const void*)w4896, "solid.js:153 function"},
{(const void*)f4957, "traffic.js:591 suited"},
{(const void*)f4962, "traffic.js:679 brush2"},
{(const void*)f4969, "out.js:73 over19"},
{(const void*)f5037, "room.js:79 outline4"},
{(const void*)w5149, "radio.js:25 function"},
{(const void*)w5300, "story.js:573 function"},
{(const void*)w5317, "story.js:550 function"},
{(const void*)w5334, "career.js:76 function"},
{(const void*)w5336, "career.js:179 function"},
{(const void*)w5402, "career.js:423 function"},
{(const void*)f5427, "career.js:533 clear2"},
{(const void*)f5460, "career.js:726 nextRound"},
{(const void*)w5500, "career.js:841 function"},
{(const void*)w5514, "career.js:875 function"},
{(const void*)w5543, "career.js:923 function"},
{(const void*)w5632, "shoprudy.js:39 function"},
{(const void*)w5779, "shopollie.js:132 function"},
{(const void*)w5822, "shopdrive.js:42 function"},
{(const void*)w5836, "shopdrive.js:53 function"},
{(const void*)w5860, "shophome.js:56 function"},
{(const void*)w6016, "shopshed.js:233 fx"},
{(const void*)w6054, "shopshed.js:269 view"},
{(const void*)w6056, "shopshed.js:272 function"},
{(const void*)w6134, "shopacts.js:39 function"},
{(const void*)w6274, "shopdeal.js:112 function"},
{(const void*)w6424, "main.js:503 function"},
{(const void*)f6449, "main.js:684 frame4"}, {(const void*)w6449, "main.js:684 frame4"},
{(const void*)w6563, "draw.js:187 function"},
{(const void*)w6619, "draw.js:261 worn4"},
{(const void*)w6654, "draw.js:332 function"},
{(const void*)f6676, "draw.js:370 X"},
{(const void*)w6724, "dials2.js:100 live"},
{(const void*)f6741, "dials2.js:152 cut3"},
{(const void*)w6752, "dials2.js:182 function"},
{(const void*)w6891, "dials.js:57 seg"},
{(const void*)w6899, "dials.js:77 disc"},
{(const void*)w7014, "dials.js:289 live"},
{(const void*)w7072, "dials.js:402 live"},
{(const void*)w7159, "dials.js:550 function"},
{(const void*)w7247, "clocks.js:209 function"},
{(const void*)w7268, "clocks.js:229 function"},
{(const void*)w7401, "roadshape.js:21 nearOf"},
{(const void*)w7428, "motion.js:76 smear"},
{(const void*)w7684, "germanchurches.js:40 draw"},
{(const void*)f7740, "germanydom.js:81 dep"},
{(const void*)w7792, "pumproofs.js:40 function"},
{(const void*)w7874, "alpsview.js:39 farm"},
{(const void*)f7884, "alpsview.js:51 H6"},
{(const void*)w7979, "germanysights.js:4 river2"},
{(const void*)w8074, "germanyland.js:15 port"},
{(const void*)w8092, "germanyland.js:43 slab"},
{(const void*)w8119, "germanyland.js:70 function"},
{(const void*)w8268, "europe.js:99 function"},
{(const void*)w8290, "roadlean.js:8 two2"},
{(const void*)w8313, "loads.js:24 function"},
{(const void*)w8644, "roadsolid.js:39 ours"},
{(const void*)w8828, "massif.js:17 isMassif"},
{(const void*)w8945, "figure.js:123 pray"},
{(const void*)w8961, "figure.js:141 joint"},
{(const void*)f9040, "roadside.js:48 grow3"},
{(const void*)w9053, "roadside.js:77 open"},
{(const void*)w9081, "roadyard.js:41 inLane"},
{(const void*)f9126, "stationroom.js:46 most2"},
{(const void*)w9129, "stationroom.js:47 function"},
{(const void*)f9152, "stationkinds.js:57 part2"},
{(const void*)w9225, "roadstop.js:136 function"},
{(const void*)g9325, "stationplays.js:77 function"}, {(const void*)w9325, "stationplays.js:77 function"},
{(const void*)w9356, "stationplays.js:98 function"},
{(const void*)w9407, "stationplays.js:127 function"},
{(const void*)w9599, "stationlife.js:248 oval"},
{(const void*)w9629, "stationlife.js:263 basin"},
{(const void*)w9704, "roadherd.js:29 step"},
{(const void*)f9708, "roadherd.js:47 cost"},
{(const void*)w9778, "shopthings.js:1 pizza"},
{(const void*)w9865, "roadage.js:121 function"},
{(const void*)w9868, "roadage.js:128 function"},
{(const void*)w9899, "roadage.js:168 function"},
{(const void*)w10077, "wild.js:44 ground"},
{(const void*)w10269, "shopthings.js:103 pegboard"},
{(const void*)w10341, "shopwrecks.js:77 function"},
{(const void*)w10486, "roadview.js:82 open"},
{(const void*)w10541, "roadview.js:185 dodges"},
{(const void*)w10564, "alpssights.js:35 r"},
{(const void*)w10581, "alpssights.js:59 function"},
{(const void*)w10582, "alpssights.js:62 icefall"},
{(const void*)w10745, "alpslittles.js:4 out4"},
{(const void*)w10748, "alpslittles.js:4 one3"},
{(const void*)w10761, "alpslittles.js:25 function"},
{(const void*)w10794, "alpslittles.js:79 skischool"},
{(const void*)w10795, "alpslittles.js:81 snowbar"},
{(const void*)w10939, "nevadaview.js:263 skull"},
{(const void*)w11027, "nevadaland.js:31 ponderosa"},
{(const void*)w11093, "nevadaregions.js:55 species"},
{(const void*)w11171, "nevadasights.js:57 tradepost"},
{(const void*)w11230, "nevadasights.js:128 controltower"},
{(const void*)w11232, "nevadasights.js:128 function"},
{(const void*)w11258, "nevadasights.js:155 function"},
{(const void*)w11260, "nevadasights.js:157 function"},
{(const void*)w11297, "nevadalittles.js:32 sailcart"},
{(const void*)w11318, "nevadalittles.js:63 function"},
{(const void*)w11323, "nevadalittles.js:72 movieset"},
{(const void*)w11424, "nevadacity.js:6 atRoad"},
{(const void*)w11613, "africalittles.js:41 vulturetree"},
{(const void*)w11621, "africalittles.js:44 each"},
{(const void*)w11642, "africalittles.js:60 function"},
{(const void*)w11672, "africalittles.js:84 barber"},
{(const void*)w11773, "africaview.js:149 look2"},
{(const void*)w11884, "africamarket.js:82 function"},
{(const void*)w12011, "asiaview.js:297 factory"},
{(const void*)w12041, "asiaview.js:345 glow"},
{(const void*)w12056, "asiaview.js:370 walkers"},
{(const void*)w12184, "asiaplaces.js:248 tukrank"},
{(const void*)w12252, "africaplaces.js:160 minaret"},
{(const void*)w12263, "africaplaces.js:172 function"},
{(const void*)w12343, "africa.js:47 snow"},
{(const void*)w12409, "asiabazaar.js:28 function"},
{(const void*)w12438, "asiabazaar.js:61 tree2"},
{(const void*)w12595, "floridaview.js:191 blimp"},
{(const void*)w12624, "floridaview.js:229 function"},
{(const void*)w12845, "floridaplaces.js:251 faded2"},
{(const void*)w12955, "florida.js:76 function"},
{(const void*)w12965, "florida.js:89 function"},
{(const void*)w12970, "florida.js:99 function"},
{(const void*)w13227, "mooncity.js:134 spot3"},
{(const void*)w13327, "moonsights.js:52 cablelayer"},
{(const void*)w13329, "moonsights.js:56 picnic"},
{(const void*)w13343, "moonstation.js:41 function"},
{(const void*)w13396, "dreamview.js:111 massdriver"},
{(const void*)w13412, "dreamview.js:125 greenhouse"},
{(const void*)w13422, "dreamview.js:145 function"},
{(const void*)w13465, "japankit.js:15 ajisai"},
{(const void*)w13523, "japankit.js:98 chaRow"},
{(const void*)w13574, "japantokyo.js:134 flats2"},
{(const void*)f13615, "japansights.js:7 at15"},
{(const void*)w13665, "japanplaces.js:50 mikan"},
{(const void*)w13694, "japanplaces.js:79 steamfield"},
{(const void*)w13734, "japanlittles.js:30 mast3"},
{(const void*)w13772, "japanlittles.js:78 mikoshi"},
{(const void*)w13851, "japanlittles.js:154 bloom2"},
{(const void*)w13900, "japan.js:28 valley3"},
{(const void*)w14084, "roofs.js:71 function"},
{(const void*)w14099, "roofs.js:116 family"},
{(const void*)w14128, "rails.js:23 at"},
{(const void*)w14170, "portal.js:28 styleOf"},
{(const void*)w14250, "sites.js:115 container"},
{(const void*)w14408, "close.js:23 function"},
{(const void*)w14462, "moon.js:65 ARC"},
{(const void*)w14472, "moon.js:74 function"},
{(const void*)w14518, "moon.js:112 function"},
{(const void*)w14536, "moon.js:127 function"},
{(const void*)w14794, "loose.js:44 spark"},
{(const void*)w14832, "skyline.js:10 japan"},
{(const void*)w14860, "scene.js:41 free"},
{(const void*)w14892, "scene.js:98 f0"},
{(const void*)w14991, "scene.js:213 function"},
{(const void*)w15138, "scene.js:370 function"},
{(const void*)w15357, "traffic.js:181 nose"},
{(const void*)w15373, "traffic.js:220 lid"},
{(const void*)w15393, "traffic.js:257 lid"},
{(const void*)w15437, "traffic.js:315 function"},
{(const void*)w15447, "traffic.js:344 trailer"},
{(const void*)w15477, "traffic.js:405 lamps"},
{(const void*)w15518, "traffic.js:469 first"},
{(const void*)w15603, "traffic.js:620 back"},
{(const void*)w15608, "traffic.js:631 beacon2"},
{(const void*)w15653, "traffic.js:676 first"},
{(const void*)w15873, "street.js:157 draw"},
{(const void*)f15885, "street.js:277 f3"},
{(const void*)w16032, "cars3.js:214 draw"},
{(const void*)w16251, "out.js:40 function"},
{(const void*)w16423, "yard.js:6 constructor"},
{(const void*)w16435, "gl.js:55 FS"},
{(const void*)w16574, "view.js:66 function"},
{(const void*)w16746, "icons.js:16 door"},
{(const void*)w16798, "cab.js:26 lamps"},
{(const void*)w16816, "cab.js:57 wheelAt"},
{(const void*)w16837, "glass.js:7 blades"},
{(const void*)w16886, "scene.js:130 shrug"},
{(const void*)w16922, "scene.js:250 stroll"},
{(const void*)w16924, "scene.js:250 turn5"},
{(const void*)w16991, "scene.js:504 camera"},
{(const void*)w17007, "scene.js:583 extras"},
{(const void*)w17035, "scene.js:629 helm"},
{(const void*)w17143, "strip.js:14 setCar"},
{(const void*)w17167, "strip.js:54 function"},
{(const void*)w17217, "profile.js:11 function"},
{(const void*)w17227, "profile.js:18 copy"},
{(const void*)w17262, "garage.js:57 function"},
{(const void*)w17279, "garage.js:80 setup"},
{(const void*)w17299, "rival.js:19 crossing"},
{(const void*)f17342, "crowd.js:203 ease26"},
{(const void*)w17348, "crowd.js:217 function"},
{(const void*)w17468, "surroundlife.js:68 function"},
{(const void*)w17631, "surroundlife.js:212 function"},
{(const void*)w17663, "surround.js:62 function"},
{(const void*)w17789, "surround.js:186 year"},
{(const void*)w17809, "surround.js:222 function"},
{(const void*)w17841, "surround.js:262 function"},
{(const void*)w17880, "station.js:67 function"},
{(const void*)g17944, "station.js:182 sound"}, {(const void*)w17944, "station.js:182 sound"},
{(const void*)w17955, "station.js:210 wide"},
{(const void*)w18059, "announcer.js:82 function"},
{(const void*)w18063, "announcer.js:85 function"},
{(const void*)w18076, "announcer.js:98 function"},
{(const void*)f18124, "stage.js:45 say6"},
{(const void*)w18184, "venue.js:7 function"},
{(const void*)w18202, "venue.js:45 site"},
{(const void*)w18222, "venue.js:73 back"},
{(const void*)w18272, "venue.js:147 function"},
{(const void*)f18293, "venue.js:164 seen2"},
{(const void*)w18321, "roaddock.js:26 function"},
{(const void*)w18415, "tour.js:136 arrow"},
{(const void*)w18446, "tour.js:207 function"},
{(const void*)w18449, "tour.js:207 function"},
{(const void*)w18732, "story.js:228 only"},
{(const void*)w18787, "story.js:312 with"},
{(const void*)w18940, "career.js:91 tyreName"},
{(const void*)w18966, "career.js:202 has8"},
{(const void*)w18990, "career.js:238 lastRuns"},
{(const void*)w19047, "career.js:342 thirst2"},
{(const void*)w19121, "career.js:493 function"},
{(const void*)w19135, "career.js:497 ok"},
{(const void*)w19141, "career.js:498 text"},
{(const void*)w19226, "career.js:588 loan"},
{(const void*)w19261, "career.js:630 between"},
{(const void*)w19385, "career.js:999 function"},
{(const void*)w19500, "career.js:1065 ctx"},
{(const void*)w19601, "shoprudy.js:68 function"},
{(const void*)w19616, "shoprudy.js:74 function"},
{(const void*)w19644, "shopcar.js:40 function"},
{(const void*)w19656, "shopmarta.js:36 function"},
{(const void*)w19688, "shopway.js:22 do"},
{(const void*)w19704, "shopollie.js:1 PARK"},
{(const void*)w19727, "shopollie.js:1 under"},
{(const void*)w19844, "shopollie.js:177 function"},
{(const void*)w19878, "shopollie.js:184 function"},
{(const void*)w19925, "shopdrive.js:1 LOW"},
{(const void*)w19956, "shopdrive.js:61 function"},
{(const void*)w19964, "shopdrive.js:65 function"},
{(const void*)w19973, "shopdrive.js:70 lift5"},
{(const void*)w19980, "shophome.js:5 function"},
{(const void*)w20019, "shophome.js:80 function"},
{(const void*)w20055, "shophome.js:102 weeks2"},
{(const void*)w20134, "shopshed.js:50 function"},
{(const void*)w20260, "shopacts.js:60 arch3"},
{(const void*)w20323, "shoplife.js:28 function"},
{(const void*)w20382, "shoplife.js:46 function"},
{(const void*)w20383, "shoplife.js:47 function"},
{(const void*)w20394, "shoplife.js:52 function"},
{(const void*)w20396, "shoplife.js:55 function"},
{(const void*)w20437, "shopvoice.js:68 function"},
{(const void*)w20449, "shopsound.js:20 function"},
{(const void*)w20529, "shop.js:57 function"},
{(const void*)w20613, "shopview.js:25 function"},
{(const void*)w20674, "shopdeal.js:55 function"},
{(const void*)w20677, "shopdeal.js:59 scene2"},
{(const void*)w20730, "shopfilm.js:26 engine"},
{(const void*)w20878, "firstevening.js:47 wake"},
{(const void*)w20886, "firstevening.js:57 function"},
{(const void*)w20960, "firstevening.js:181 function"},
{(const void*)w20995, "tin.js:47 frame"},
{(const void*)w21244, "weekcard.js:161 function"},
{(const void*)w21282, "weekcard.js:186 function"},
{(const void*)w21304, "weekcard.js:203 now"},
{(const void*)w21343, "storyart.js:37 bunting"},
{(const void*)w21408, "storyart.js:92 function"},
{(const void*)w21534, "storyart.js:149 function"},
{(const void*)w21597, "storyart.js:188 function"},
{(const void*)w21647, "storyart.js:204 over"},
{(const void*)w21659, "storyart.js:209 teonear"},
{(const void*)w21783, "careerview.js:12 function"},
{(const void*)w21803, "careerview.js:71 after"},
{(const void*)w21839, "careerview.js:124 began"},
{(const void*)w21865, "careerview.js:157 box"},
{(const void*)w22027, "main.js:85 function"},
{(const void*)w22114, "main.js:272 function"},
{(const void*)w22170, "main.js:301 function"},
{(const void*)w22211, "main.js:359 raceLine"},
{(const void*)w22304, "main.js:425 function"},
{(const void*)w22309, "main.js:426 function"},
{(const void*)w22325, "main.js:443 function"},
{(const void*)w22428, "main.js:529 alive"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
